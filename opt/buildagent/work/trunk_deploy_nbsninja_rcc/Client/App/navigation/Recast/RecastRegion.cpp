// Address: 0x1f045c0 | Name: _Z20rcBuildDistanceFieldP9rcContextR20rcCompactHeightfield
bool __fastcall rcBuildDistanceField(rcContext *ctx, rcCompactHeightfield *chf)
{
  void *v3; // rdi
  unsigned __int16 *v4; // rbx
  __int64 v5; // rcx
  unsigned __int16 *v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdx
  rcCompactHeightfield *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned int v14; // edx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rbp
  char v20; // r11
  unsigned int v21; // r14d
  __int64 v22; // r9
  int v23; // r10d
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r14
  __int64 v27; // rbp
  __int64 v28; // r11
  unsigned int v29; // ecx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rsi
  __int64 v35; // r10
  unsigned int v36; // esi
  unsigned int v37; // r9d
  __int64 v38; // rsi
  unsigned int v39; // esi
  __int64 v40; // rdx
  __int64 v41; // rsi
  unsigned int v42; // edx
  unsigned int v43; // edi
  __int64 v44; // rsi
  unsigned int v45; // edx
  __int64 v46; // rbp
  __int64 v47; // r11
  unsigned int v48; // eax
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rsi
  __int64 v52; // r10
  __int64 v53; // rdx
  __int64 v54; // r13
  unsigned int v55; // edx
  unsigned int v56; // r14d
  __int64 v57; // rdx
  unsigned int v58; // edx
  __int64 v59; // rcx
  __int64 v60; // rdx
  unsigned int v61; // ecx
  unsigned int v62; // edi
  __int64 v63; // rdx
  unsigned int v64; // ecx
  rcCompactHeightfield *v65; // rdi
  unsigned __int16 *v66; // r14
  unsigned __int16 j; // cx
  __int64 v68; // rax
  bool v69; // bl
  unsigned __int64 v70; // rsi
  __m128i v71; // xmm4
  __int64 v72; // rdx
  __m128i v73; // xmm2
  __m128i v74; // xmm3
  __m128i v75; // xmm5
  __m128i v76; // xmm0
  __m128i v77; // xmm1
  __m128i si128; // xmm4
  __m128i v79; // xmm2
  __m128i v80; // xmm0
  __m128i v81; // xmm1
  __m128i v82; // xmm0
  rcCompactHeightfield *v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rsi
  __int64 v87; // rbp
  __int64 v88; // rax
  __int64 v89; // rsi
  unsigned int v90; // ecx
  unsigned __int64 v91; // r12
  unsigned __int64 v92; // rcx
  unsigned __int64 v93; // r12
  __int64 v94; // rdi
  __int64 v95; // r8
  __int64 v96; // r10
  __int64 v97; // r11
  __int64 v98; // r13
  unsigned int v99; // ebp
  unsigned int v100; // r15d
  __int64 v101; // rsi
  int v102; // r9d
  __int64 v103; // rdx
  unsigned int v104; // r9d
  __int64 v105; // rsi
  int v106; // edx
  int v107; // r14d
  __int64 v108; // rsi
  int v109; // r9d
  __int64 v110; // rdx
  int v111; // r9d
  __int64 v112; // rsi
  int v113; // edx
  __int64 v114; // rsi
  int v115; // r9d
  __int64 v116; // rdx
  int v117; // r9d
  __int64 v118; // rsi
  int v119; // edx
  __int64 v120; // r15
  int v121; // r9d
  __int64 v122; // rdx
  int v123; // r9d
  __int64 v124; // rsi
  unsigned __int16 *v125; // r13
  __int64 v128; // [rsp+8h] [rbp-A0h]
  __int64 v129; // [rsp+8h] [rbp-A0h]
  __int64 v130; // [rsp+8h] [rbp-A0h]
  __int64 v131; // [rsp+8h] [rbp-A0h]
  __int64 v132; // [rsp+10h] [rbp-98h]
  __int64 v133; // [rsp+10h] [rbp-98h]
  __int64 v134; // [rsp+10h] [rbp-98h]
  __int64 v135; // [rsp+18h] [rbp-90h]
  __int64 i; // [rsp+18h] [rbp-90h]
  __int64 v137; // [rsp+18h] [rbp-90h]
  __int64 v138; // [rsp+18h] [rbp-90h]
  rcContext *v139; // [rsp+20h] [rbp-88h]
  __int64 v140; // [rsp+28h] [rbp-80h]
  __int64 v141; // [rsp+28h] [rbp-80h]
  __int64 v142; // [rsp+28h] [rbp-80h]
  __int64 v143; // [rsp+28h] [rbp-80h]
  __int64 v144; // [rsp+30h] [rbp-78h]
  __int64 v145; // [rsp+30h] [rbp-78h]
  __int64 v146; // [rsp+30h] [rbp-78h]
  __int64 v147; // [rsp+38h] [rbp-70h]
  __int64 v148; // [rsp+38h] [rbp-70h]
  __int64 v149; // [rsp+40h] [rbp-68h]
  unsigned __int16 *ptr; // [rsp+48h] [rbp-60h]
  __int64 v151; // [rsp+50h] [rbp-58h]
  __int64 v152; // [rsp+50h] [rbp-58h]
  __int64 v153; // [rsp+58h] [rbp-50h]
  __int64 v154; // [rsp+58h] [rbp-50h]
  __int64 v155; // [rsp+60h] [rbp-48h]
  __int64 v156; // [rsp+68h] [rbp-40h]
  __int64 v157; // [rsp+70h] [rbp-38h]

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 17);
  v3 = (void *)*((_QWORD *)chf + 10);
  v139 = ctx;
  if ( v3 )
  {
    rcFree(v3);
    *((_QWORD *)chf + 10) = 0;
  }
  v4 = (unsigned __int16 *)rcAlloc(2LL * *((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  v5 = *((int *)chf + 2);
  if ( !v4 )
  {
    v69 = 0;
    rcContext::log(v139, rcLogCategory::RC_LOG_ERROR, "rcBuildDistanceField: Out of memory 'src' (%d).", v5);
    goto LABEL_130;
  }
  v6 = (unsigned __int16 *)rcAlloc(2 * v5, rcAllocHint::RC_ALLOC_TEMP);
  if ( !v6 )
  {
    rcContext::log(
      v139,
      rcLogCategory::RC_LOG_ERROR,
      "rcBuildDistanceField: Out of memory 'dst' (%d).",
      *((_DWORD *)chf + 2));
    rcFree(v4);
    v69 = 0;
    goto LABEL_130;
  }
  if ( v139->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v139->_vptr$rcContext + 5))(v139, 18);
  ptr = v6;
  v147 = *(int *)chf;
  v132 = *((unsigned int *)chf + 1);
  v7 = *((unsigned int *)chf + 2);
  if ( (int)v7 > 0 )
    memset(v4, 255, 2 * v7);
  v151 = v7;
  if ( (int)v132 > 0 )
  {
    v8 = v147;
    v9 = 0;
    v10 = chf;
    do
    {
      while ( (int)v8 <= 0 )
      {
        if ( ++v9 == v132 )
          goto LABEL_32;
      }
      v140 = v8 * v9;
      v11 = *((_QWORD *)v10 + 8);
      v153 = v9 + 1;
      v144 = v8 * (v9 + 1);
      v135 = v8 * (v9 - 1);
      v12 = 0;
      do
      {
        v128 = v12;
        v13 = v12 + v140;
        v14 = *(_DWORD *)(v11 + 8 * (v12 + v140));
        v15 = (unsigned __int64)v14 >> 24;
        if ( (_DWORD)v15 )
        {
          v16 = v14 & 0xFFFFFF;
          v17 = v16 + v15;
          v18 = *((_QWORD *)chf + 9);
          v19 = *((_QWORD *)chf + 11);
          do
          {
            v20 = *(_BYTE *)(v19 + v16);
            v21 = *(_DWORD *)(v18 + 8 * v16 + 4);
            v22 = v21 & 0x3F;
            v23 = 0;
            if ( (_DWORD)v22 != 63 )
              v23 = v20 == *(_BYTE *)(v19 + v22 + (*(_DWORD *)(v11 + 8 * v13 - 8) & 0xFFFFFF));
            v24 = (v21 >> 6) & 0x3F;
            if ( (_DWORD)v24 != 63 )
              v23 += v20 == *(_BYTE *)(v19 + v24 + (*(_DWORD *)(v11 + 8 * (v128 + v144)) & 0xFFFFFF));
            v25 = (v21 >> 12) & 0x3F;
            if ( (_DWORD)v25 != 63 )
              v23 += v20 == *(_BYTE *)(v19 + v25 + (*(_DWORD *)(v11 + 8 * v13 + 8) & 0xFFFFFF));
            v26 = (v21 >> 18) & 0x3F;
            if ( (_DWORD)v26 != 63 )
              v23 += v20 == *(_BYTE *)(v19 + v26 + (*(_DWORD *)(v11 + 8 * (v128 + v135)) & 0xFFFFFF));
            if ( v23 != 4 )
              v4[v16] = 0;
            ++v16;
          }
          while ( v16 < v17 );
        }
        v12 = v128 + 1;
      }
      while ( v128 + 1 != (unsigned int)v147 );
      v9 = v153;
      v10 = chf;
      v8 = v147;
    }
    while ( v153 != v132 );
LABEL_32:
    for ( i = 0; i != v132; ++i )
    {
      if ( (int)v147 > 0 )
      {
        v129 = v147 * i;
        v141 = v147 * (i - 1);
        v27 = *((_QWORD *)chf + 8);
        v28 = 0;
        do
        {
          v29 = *(_DWORD *)(v27 + 8 * (v28 + v129));
          v30 = (unsigned __int64)v29 >> 24;
          if ( (_DWORD)v30 )
          {
            v31 = v29 & 0xFFFFFF;
            v32 = v31 + v30;
            v33 = *((_QWORD *)chf + 9);
            do
            {
              v34 = *(_DWORD *)(v33 + 8 * v31 + 4) & 0x3F;
              if ( (_DWORD)v34 != 63 )
              {
                v35 = v34 + (*(_DWORD *)(v27 + 8 * (v28 + v129 - 1)) & 0xFFFFFF);
                v36 = v4[v35] + 2;
                v37 = v4[v31];
                if ( v36 < v37 )
                {
                  v4[v31] = v36;
                  LOWORD(v37) = v36;
                }
                v38 = (*(_DWORD *)(v33 + 8 * v35 + 4) >> 18) & 0x3F;
                if ( (_DWORD)v38 != 63 )
                {
                  v39 = v4[v38 + (*(_DWORD *)(v27 + 8 * (v28 + v141 - 1)) & 0xFFFFFF)] + 3;
                  if ( v39 < (unsigned __int16)v37 )
                    v4[v31] = v39;
                }
              }
              v40 = (*(_DWORD *)(v33 + 8 * v31 + 4) >> 18) & 0x3F;
              if ( (_DWORD)v40 != 63 )
              {
                v41 = v40 + (*(_DWORD *)(v27 + 8 * (v28 + v141)) & 0xFFFFFF);
                v42 = v4[v41] + 2;
                v43 = v4[v31];
                if ( v42 < v43 )
                {
                  v4[v31] = v42;
                  LOWORD(v43) = v42;
                }
                v44 = (*(_DWORD *)(v33 + 8 * v41 + 4) >> 12) & 0x3F;
                if ( (_DWORD)v44 != 63 )
                {
                  v45 = v4[v44 + (*(_DWORD *)(v27 + 8 * ((((v28 + v141) << 32) + 0x100000000LL) >> 32)) & 0xFFFFFF)] + 3;
                  if ( v45 < (unsigned __int16)v43 )
                    v4[v31] = v45;
                }
              }
              ++v31;
            }
            while ( v31 < v32 );
          }
          ++v28;
        }
        while ( v28 != (unsigned int)v147 );
      }
    }
    v145 = (int)v132;
    do
    {
      v133 = v145--;
      if ( (int)v147 > 0 )
      {
        v142 = v147 * v145;
        v137 = v147 * v133;
        v46 = *((_QWORD *)chf + 8);
        v130 = v147;
        do
        {
          v47 = v130--;
          v48 = *(_DWORD *)(v46 + 8 * (v47 + v142 - 1));
          v49 = (unsigned __int64)v48 >> 24;
          if ( (_DWORD)v49 )
          {
            v50 = v48 & 0xFFFFFF;
            v51 = v50 + v49;
            v52 = *((_QWORD *)chf + 9);
            do
            {
              v53 = (*(_DWORD *)(v52 + 8 * v50 + 4) >> 12) & 0x3F;
              if ( (_DWORD)v53 != 63 )
              {
                v54 = v53 + (*(_DWORD *)(v46 + 8 * (v47 + v142)) & 0xFFFFFF);
                v55 = v4[v54] + 2;
                v56 = v4[v50];
                if ( v55 < v56 )
                {
                  v4[v50] = v55;
                  LOWORD(v56) = v55;
                }
                v57 = (*(_DWORD *)(v52 + 8 * v54 + 4) >> 6) & 0x3F;
                if ( (_DWORD)v57 != 63 )
                {
                  v58 = v4[v57 + (*(_DWORD *)(v46 + 8 * (v47 + v137)) & 0xFFFFFF)] + 3;
                  if ( v58 < (unsigned __int16)v56 )
                    v4[v50] = v58;
                }
              }
              v59 = (*(_DWORD *)(v52 + 8 * v50 + 4) >> 6) & 0x3F;
              if ( (_DWORD)v59 != 63 )
              {
                v60 = v59 + (*(_DWORD *)(v46 + 8 * (v130 + v137)) & 0xFFFFFF);
                v61 = v4[v60] + 2;
                v62 = v4[v50];
                if ( v61 < v62 )
                {
                  v4[v50] = v61;
                  LOWORD(v62) = v61;
                }
                v63 = *(_DWORD *)(v52 + 8 * v60 + 4) & 0x3F;
                if ( (_DWORD)v63 != 63 )
                {
                  v64 = v4[v63 + (*(_DWORD *)(v46 + 8 * ((((v47 + v137) << 32) - 0x200000000LL) >> 32)) & 0xFFFFFF)] + 3;
                  if ( v64 < (unsigned __int16)v62 )
                    v4[v50] = v64;
                }
              }
              ++v50;
            }
            while ( v50 < v51 );
          }
        }
        while ( v47 >= 2 );
      }
    }
    while ( v133 >= 2 );
  }
  if ( (int)v151 <= 0 )
  {
    j = 0;
    v65 = chf;
    v66 = ptr;
    goto LABEL_87;
  }
  v65 = chf;
  v66 = ptr;
  if ( (unsigned int)v151 <= 0xF )
  {
    j = 0;
    v68 = 0;
    goto LABEL_84;
  }
  v68 = (unsigned int)v151 & 0xFFFFFFF0;
  if ( v68 == 16 )
  {
    v76 = 0;
    v72 = 0;
    v77 = 0;
LABEL_82:
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
    v76 = _mm_xor_si128(
            _mm_max_epi16(_mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72]), si128), _mm_xor_si128(v76, si128)),
            si128);
    v77 = _mm_xor_si128(
            _mm_max_epi16(
              _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72 + 8]), si128),
              _mm_xor_si128(v77, si128)),
            si128);
    goto LABEL_83;
  }
  v70 = (((unsigned __int8)((unsigned __int64)(v68 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v68 - 16) >> 4) + 1);
  v71 = 0;
  v72 = 0;
  v73 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
  v74 = _mm_xor_si128(v73, v73);
  v75 = 0;
  do
  {
    v76 = _mm_xor_si128(
            _mm_max_epi16(
              _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72 + 16]), v73),
              _mm_xor_si128(
                _mm_max_epi16(_mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72]), v73), _mm_xor_si128(v71, v73)),
                v74)),
            v73);
    v77 = _mm_xor_si128(
            _mm_max_epi16(
              _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72 + 24]), v73),
              _mm_xor_si128(
                _mm_max_epi16(
                  _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v4[v72 + 8]), v73),
                  _mm_xor_si128(v75, v73)),
                v74)),
            v73);
    v72 += 32;
    v71 = v76;
    v75 = v77;
    v70 += 2LL;
  }
  while ( v70 );
  if ( (((unsigned __int8)((unsigned __int64)(v68 - 16) >> 4) + 1) & 1) != 0 )
    goto LABEL_82;
LABEL_83:
  v79 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
  v80 = _mm_xor_si128(_mm_max_epi16(_mm_xor_si128(v76, v79), _mm_xor_si128(v77, v79)), v79);
  v81 = _mm_xor_si128(_mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v80, 78), v79), _mm_xor_si128(v80, v79)), v79);
  v82 = _mm_xor_si128(_mm_max_epi16(_mm_xor_si128(_mm_shuffle_epi32(v81, 229), v79), _mm_xor_si128(v81, v79)), v79);
  for ( j = _mm_cvtsi128_si32(_mm_xor_si128(_mm_max_epi16(_mm_xor_si128(_mm_srli_epi32(v82, 0x10u), v79), _mm_xor_si128(v82, v79)), v79));
        v151 != v68;
        ++v68 )
  {
LABEL_84:
    if ( v4[v68] > j )
      j = v4[v68];
  }
LABEL_87:
  *((_WORD *)v65 + 12) = j;
  if ( v139->m_timerEnabled )
  {
    (*((void (__fastcall **)(rcContext *, __int64))v139->_vptr$rcContext + 6))(v139, 18);
    if ( v139->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))v139->_vptr$rcContext + 5))(v139, 19);
  }
  v83 = chf;
  v156 = *((unsigned int *)chf + 1);
  if ( (int)v156 > 0 )
  {
    v84 = *(int *)chf;
    v134 = *(unsigned int *)chf;
    v85 = 0;
    v155 = v84;
    do
    {
      while ( (int)v84 <= 0 )
      {
        if ( ++v85 == v156 )
          goto LABEL_125;
      }
      v86 = v85;
      v87 = v84 * v85;
      v88 = *((_QWORD *)v83 + 8);
      v157 = v86 + 1;
      v152 = v84 * (v86 + 1);
      v148 = v84 * (v86 - 1);
      v89 = 0;
      v154 = v87;
      do
      {
        while ( 1 )
        {
          v90 = *(_DWORD *)(v88 + 8 * (v89 + v87));
          v91 = (unsigned __int64)v90 >> 24;
          if ( (_DWORD)v91 )
            break;
          if ( ++v89 == v134 )
            goto LABEL_122;
        }
        v92 = v90 & 0xFFFFFF;
        v93 = v92 + v91;
        v94 = *((_QWORD *)v83 + 9);
        v95 = v89 + v87 - 1;
        v131 = v89 + v152 - 1;
        v146 = v89 + 1;
        v96 = v89 + v87 + 1;
        v149 = v89 + v152 + 1;
        v97 = v89 + v148;
        v143 = v89 + v148 + 1;
        v138 = v89 + v148 - 1;
        v98 = v89 + v152;
        do
        {
          v99 = v4[v92];
          if ( v99 >= 3 )
          {
            v100 = *(_DWORD *)(v94 + 8 * v92 + 4);
            v101 = v100 & 0x3F;
            if ( (_DWORD)v101 == 63 )
            {
              v102 = 3 * v99;
            }
            else
            {
              v103 = v101 + (*(_DWORD *)(v88 + 8 * v95) & 0xFFFFFF);
              v104 = v99 + v4[v103];
              v105 = (*(_DWORD *)(v94 + 8 * v103 + 4) >> 6) & 0x3F;
              v106 = v4[v92];
              if ( (_DWORD)v105 != 63 )
                v106 = v4[v105 + (*(_DWORD *)(v88 + 8 * v131) & 0xFFFFFF)];
              v102 = v106 + v104;
            }
            v107 = 2 * v99;
            v108 = (v100 >> 6) & 0x3F;
            if ( (_DWORD)v108 == 63 )
            {
              v109 = v107 + v102;
            }
            else
            {
              v110 = v108 + (*(_DWORD *)(v88 + 8 * v98) & 0xFFFFFF);
              v111 = v4[v110] + v102;
              v112 = (*(_DWORD *)(v94 + 8 * v110 + 4) >> 12) & 0x3F;
              v113 = v4[v92];
              if ( (_DWORD)v112 != 63 )
                v113 = v4[v112 + (*(_DWORD *)(v88 + 8 * v149) & 0xFFFFFF)];
              v109 = v113 + v111;
            }
            v114 = (v100 >> 12) & 0x3F;
            if ( (_DWORD)v114 == 63 )
            {
              v115 = v107 + v109;
            }
            else
            {
              v116 = v114 + (*(_DWORD *)(v88 + 8 * v96) & 0xFFFFFF);
              v117 = v4[v116] + v109;
              v118 = (*(_DWORD *)(v94 + 8 * v116 + 4) >> 18) & 0x3F;
              v119 = v4[v92];
              if ( (_DWORD)v118 != 63 )
                v119 = v4[v118 + (*(_DWORD *)(v88 + 8 * v143) & 0xFFFFFF)];
              v115 = v119 + v117;
            }
            v120 = (v100 >> 18) & 0x3F;
            if ( (_DWORD)v120 == 63 )
            {
              v121 = v107 + v115;
            }
            else
            {
              v122 = v120 + (*(_DWORD *)(v88 + 8 * v97) & 0xFFFFFF);
              v123 = v4[v122] + v115;
              v124 = *(_DWORD *)(v94 + 8 * v122 + 4) & 0x3F;
              if ( (_DWORD)v124 != 63 )
                v99 = v4[v124 + (*(_DWORD *)(v88 + 8 * v138) & 0xFFFFFF)];
              v121 = v99 + v123;
            }
            v66 = ptr;
            LOWORD(v99) = ((unsigned __int64)(954437177LL * (v121 + 5)) >> 63)
                        + ((unsigned __int64)(954437177LL * (v121 + 5)) >> 33);
          }
          v66[v92++] = v99;
        }
        while ( v92 < v93 );
        v89 = v146;
        v83 = chf;
        v87 = v154;
      }
      while ( v146 != v134 );
LABEL_122:
      v85 = v157;
      v84 = v155;
    }
    while ( v157 != v156 );
  }
LABEL_125:
  v125 = v4;
  if ( v66 == v4 )
  {
    v125 = v66;
    v66 = v4;
  }
  *((_QWORD *)v83 + 10) = v66;
  if ( v139->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v139->_vptr$rcContext + 6))(v139, 19);
  v69 = 1;
  rcFree(v125);
LABEL_130:
  if ( v139->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v139->_vptr$rcContext + 6))(v139, 17);
  return v69;
}


// Address: 0x1f051d0 | Name: _Z22rcBuildRegionsMonotoneP9rcContextR20rcCompactHeightfieldiii
bool __fastcall rcBuildRegionsMonotone(
        rcContext *ctx,
        rcCompactHeightfield *chf,
        const int borderSize,
        const int minRegionArea,
        const int mergeRegionArea)
{
  unsigned __int64 v5; // r13
  rcCompactHeightfield *v7; // rax
  void *v8; // rbp
  rcCompactHeightfield *v9; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r15
  __int64 v12; // rcx
  int v13; // ebp
  int v14; // ebp
  int v15; // ecx
  int v16; // ebx
  __m128i si128; // xmm0
  __int64 v18; // r8
  __int64 i; // rcx
  unsigned int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // r11
  __int64 v25; // rdi
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r10
  __int64 v29; // rbx
  unsigned __int64 v30; // r8
  unsigned __int16 *v31; // r14
  __m128i v32; // xmm3
  int v33; // edx
  bool v34; // zf
  unsigned __int64 v35; // rax
  void *j; // r12
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned int v39; // edi
  unsigned __int64 v40; // r11
  __int64 v41; // rdi
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r10
  __int64 v44; // rbp
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // rsi
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rax
  unsigned __int16 *v49; // r14
  __m128i v50; // xmm3
  int v51; // ebx
  unsigned __int64 v52; // rdi
  __int64 v53; // r12
  __m128i v54; // xmm0
  __int64 v55; // r8
  __int64 k; // rdx
  unsigned int v57; // ecx
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  unsigned __int64 v60; // rbp
  unsigned __int64 v61; // r10
  __int64 v62; // rdi
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // r9
  unsigned __int64 v66; // rbp
  unsigned __int16 *v67; // r11
  __int64 v68; // r14
  __m128i v69; // xmm3
  int v70; // ebx
  unsigned __int64 v71; // rcx
  void *v72; // r12
  __int64 v73; // r10
  __int64 m; // rbp
  unsigned int v75; // ecx
  unsigned __int64 v76; // r11
  __int64 v77; // rcx
  unsigned __int64 v78; // rsi
  unsigned __int64 v79; // r8
  __int64 v80; // rdx
  unsigned __int64 v81; // r8
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rdi
  unsigned __int16 *v84; // rsi
  __int64 v85; // r9
  __m128i v86; // xmm3
  int v87; // ebx
  unsigned __int64 v88; // rcx
  bool v89; // r14
  unsigned __int64 v90; // r14
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r9
  int v95; // ebx
  unsigned __int64 v96; // r8
  __int64 v97; // rbx
  __int64 v98; // rax
  unsigned __int64 v99; // rax
  __int64 v100; // rbp
  _DWORD *v101; // rax
  __int64 v102; // rbp
  __int64 v103; // rbp
  unsigned __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rsi
  __int64 v109; // rdi
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __m128i v113; // xmm1
  __int64 v114; // rdi
  __int64 v115; // rsi
  __int64 v116; // rcx
  __int64 v117; // rbx
  __m128i v118; // xmm1
  unsigned __int64 v119; // rbx
  rcCompactHeightfield *v120; // r10
  __int64 v121; // r11
  unsigned __int16 v122; // si
  __int64 v123; // rbp
  unsigned int v124; // eax
  unsigned __int64 v125; // r12
  unsigned __int64 v126; // rax
  unsigned __int64 v127; // r12
  __int64 v128; // r13
  char v129; // bl
  __int64 v130; // r9
  unsigned int v131; // r8d
  __int64 v132; // rdi
  __int64 v133; // rbp
  unsigned __int16 v134; // r14
  __int64 v135; // rbp
  __int64 v136; // r8
  __int64 v137; // rbx
  __int16 v138; // bp
  __int16 v139; // di
  unsigned __int16 v140; // ax
  unsigned __int16 v141; // ax
  unsigned __int16 v142; // ax
  __int64 v143; // rax
  unsigned __int64 v144; // rdi
  char *v145; // rdi
  __int64 v146; // rbp
  void *v147; // rbp
  bool v148; // r13
  __int64 v149; // rsi
  void *v150; // rdi
  __int64 v151; // rax
  __int64 v152; // rcx
  __int64 v153; // rbp
  __int64 v154; // rsi
  __int64 v155; // rax
  __int64 v156; // rsi
  _WORD *ptr; // [rsp+10h] [rbp-E8h]
  void *v160; // [rsp+18h] [rbp-E0h]
  __int64 v161; // [rsp+18h] [rbp-E0h]
  void *v162; // [rsp+20h] [rbp-D8h]
  __int64 v163; // [rsp+20h] [rbp-D8h]
  __int64 v164; // [rsp+20h] [rbp-D8h]
  __int64 v166; // [rsp+30h] [rbp-C8h]
  unsigned __int16 *v167; // [rsp+38h] [rbp-C0h]
  unsigned __int16 *v168; // [rsp+38h] [rbp-C0h]
  int v169; // [rsp+44h] [rbp-B4h]
  int v170; // [rsp+48h] [rbp-B0h]
  __int64 v171; // [rsp+48h] [rbp-B0h]
  __int64 v172; // [rsp+50h] [rbp-A8h]
  __int64 v173; // [rsp+50h] [rbp-A8h]
  __int64 v174; // [rsp+58h] [rbp-A0h]
  int v175; // [rsp+60h] [rbp-98h]
  unsigned __int64 v176; // [rsp+68h] [rbp-90h]
  __int64 v177; // [rsp+70h] [rbp-88h]
  unsigned __int64 v178; // [rsp+78h] [rbp-80h]
  int v181; // [rsp+8Ch] [rbp-6Ch]
  __int64 v182; // [rsp+90h] [rbp-68h]
  unsigned __int64 v183; // [rsp+98h] [rbp-60h]
  __int64 v184; // [rsp+A0h] [rbp-58h]
  rcIntArray overlaps; // [rsp+B0h] [rbp-48h] BYREF

  v7 = chf;
  if ( ctx->m_timerEnabled )
  {
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 20);
    v7 = chf;
  }
  v166 = *(int *)v7;
  v8 = (void *)*((int *)v7 + 1);
  v9 = v7;
  v10 = (unsigned __int16 *)rcAlloc(2LL * *((int *)v7 + 2), rcAllocHint::RC_ALLOC_TEMP);
  v11 = v10;
  v12 = *((int *)v9 + 2);
  if ( !v10 )
  {
    v89 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildRegionsMonotone: Out of memory 'src' (%d).", v12);
    goto LABEL_265;
  }
  v160 = v8;
  memset(v10, 0, 2 * v12);
  v13 = *((_DWORD *)v9 + 1);
  if ( *(_DWORD *)v9 >= v13 )
    v13 = *(_DWORD *)v9;
  v14 = *((_DWORD *)v9 + 28) * v13;
  ptr = rcAlloc(8LL * v14, rcAllocHint::RC_ALLOC_TEMP);
  if ( ptr )
  {
    v169 = borderSize;
    if ( borderSize <= 0 )
    {
      LOWORD(v5) = 1;
      v16 = (int)v160;
    }
    else
    {
      v15 = borderSize;
      if ( (int)v166 <= borderSize )
        v15 = v166;
      v170 = v15;
      v16 = (int)v160;
      if ( (int)v160 < borderSize )
        borderSize = (int)v160;
      v175 = borderSize;
      if ( (int)v160 > 0 )
      {
        v172 = *(int *)chf;
        v167 = v11 + 7;
        v162 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        do
        {
          if ( v170 > 0 )
          {
            v18 = *((_QWORD *)chf + 8);
            for ( i = 0; i != v170; ++i )
            {
              v20 = *(_DWORD *)(v18 + 8 * (i + v172 * (_QWORD)v162));
              v21 = (unsigned __int64)v20 >> 24;
              if ( (_DWORD)v21 )
              {
                v22 = v20 & 0xFFFFFF;
                v23 = (unsigned int)(v21 + v22);
                v24 = v23;
                if ( v22 + 1 > v23 )
                  v24 = v22 + 1;
                v25 = *((_QWORD *)chf + 11);
                v26 = v24 - v22;
                v27 = v22;
                if ( v26 <= 7 )
                  goto LABEL_43;
                if ( v22 + 1 > v23 )
                  v23 = v22 + 1;
                v28 = v25 + v22;
                if ( (unsigned __int64)v11 + (unsigned int)(2 * v22) < v25 + v23 )
                {
                  v27 = v22;
                  if ( v28 < (unsigned __int64)&v11[v23] )
                    goto LABEL_43;
                }
                v29 = v18;
                v30 = v26 & 0xFFFFFFFFFFFFFFF8LL;
                v27 = (v26 & 0xFFFFFFFFFFFFFFF8LL) + v22;
                v31 = &v167[v22];
                v5 = 0;
                do
                {
                  v32 = _mm_xor_si128(
                          _mm_cmpeq_epi16(
                            _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v28 + v5)), si128), si128),
                            (__m128i)0LL),
                          (__m128i)-1LL);
                  v33 = _mm_cvtsi128_si32(v32);
                  if ( (v33 & 1) != 0 )
                    v31[v5 - 7] = -32767;
                  if ( (v33 & 0x10000) != 0 )
                    v31[v5 - 6] = -32767;
                  if ( (_mm_extract_epi16(v32, 2) & 1) != 0 )
                    v31[v5 - 5] = -32767;
                  if ( (_mm_extract_epi16(v32, 3) & 1) != 0 )
                    v31[v5 - 4] = -32767;
                  if ( (_mm_extract_epi16(v32, 4) & 1) != 0 )
                    v31[v5 - 3] = -32767;
                  if ( (_mm_extract_epi16(v32, 5) & 1) != 0 )
                    v31[v5 - 2] = -32767;
                  if ( (_mm_extract_epi16(v32, 6) & 1) != 0 )
                    v31[v5 - 1] = -32767;
                  if ( (_mm_extract_epi16(v32, 7) & 1) != 0 )
                    v31[v5] = -32767;
                  v5 += 8LL;
                }
                while ( v30 != v5 );
                v34 = v26 == v30;
                v18 = v29;
                if ( !v34 )
                {
LABEL_43:
                  v35 = v21 + v22;
                  do
                  {
                    if ( *(_BYTE *)(v25 + v27) )
                      v11[v27] = -32767;
                    ++v27;
                  }
                  while ( v27 < v35 );
                }
              }
            }
          }
          v162 = (char *)v162 + 1;
        }
        while ( v162 != v160 );
        for ( j = 0; j != v160; j = (char *)j + 1 )
        {
          if ( v170 > 0 )
          {
            v37 = *((_QWORD *)chf + 8);
            v38 = (int)v166 - v170;
            do
            {
              v39 = *(_DWORD *)(v37 + 8 * (v38 + v172 * (_QWORD)j));
              v40 = (unsigned __int64)v39 >> 24;
              if ( (_DWORD)v40 )
              {
                v41 = v39 & 0xFFFFFF;
                v42 = (unsigned int)(v40 + v41);
                v43 = v42;
                if ( v41 + 1 > v42 )
                  v43 = v41 + 1;
                v44 = *((_QWORD *)chf + 11);
                v45 = v43 - v41;
                v46 = v41;
                if ( v45 <= 7 )
                  goto LABEL_79;
                if ( v41 + 1 > v42 )
                  v42 = v41 + 1;
                v47 = v41 + v44;
                if ( (unsigned __int64)v11 + (unsigned int)(2 * v41) < v42 + v44 )
                {
                  v46 = v41;
                  if ( v47 < (unsigned __int64)&v11[v42] )
                    goto LABEL_79;
                }
                v48 = v45 & 0xFFFFFFFFFFFFFFF8LL;
                v46 = (v45 & 0xFFFFFFFFFFFFFFF8LL) + v41;
                v49 = &v167[v41];
                v5 = 0;
                do
                {
                  v50 = _mm_xor_si128(
                          _mm_cmpeq_epi16(
                            _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v47 + v5)), si128), si128),
                            (__m128i)0LL),
                          (__m128i)-1LL);
                  v51 = _mm_cvtsi128_si32(v50);
                  if ( (v51 & 1) != 0 )
                    v49[v5 - 7] = -32766;
                  if ( (v51 & 0x10000) != 0 )
                    v49[v5 - 6] = -32766;
                  if ( (_mm_extract_epi16(v50, 2) & 1) != 0 )
                    v49[v5 - 5] = -32766;
                  if ( (_mm_extract_epi16(v50, 3) & 1) != 0 )
                    v49[v5 - 4] = -32766;
                  if ( (_mm_extract_epi16(v50, 4) & 1) != 0 )
                    v49[v5 - 3] = -32766;
                  if ( (_mm_extract_epi16(v50, 5) & 1) != 0 )
                    v49[v5 - 2] = -32766;
                  if ( (_mm_extract_epi16(v50, 6) & 1) != 0 )
                    v49[v5 - 1] = -32766;
                  if ( (_mm_extract_epi16(v50, 7) & 1) != 0 )
                    v49[v5] = -32766;
                  v5 += 8LL;
                }
                while ( v48 != v5 );
                if ( v45 != v48 )
                {
LABEL_79:
                  v52 = v40 + v41;
                  do
                  {
                    if ( *(_BYTE *)(v44 + v46) )
                      v11[v46] = -32766;
                    ++v46;
                  }
                  while ( v46 < v52 );
                }
              }
              ++v38;
            }
            while ( v38 != v166 );
          }
          v16 = (int)v160;
        }
      }
      if ( v175 > 0 )
      {
        v171 = *(int *)chf;
        v168 = v11 + 7;
        v53 = 0;
        v54 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        do
        {
          if ( (int)v166 > 0 )
          {
            v5 = v171 * v53;
            v55 = *((_QWORD *)chf + 8);
            for ( k = 0; k != v166; ++k )
            {
              v57 = *(_DWORD *)(v55 + 8 * (k + v5));
              v58 = (unsigned __int64)v57 >> 24;
              if ( (_DWORD)v58 )
              {
                v59 = v57 & 0xFFFFFF;
                v60 = (unsigned int)(v58 + v59);
                v61 = v60;
                if ( v59 + 1 > v60 )
                  v61 = v59 + 1;
                v62 = *((_QWORD *)chf + 11);
                v63 = v61 - v59;
                v64 = v59;
                if ( v63 <= 7 )
                  goto LABEL_116;
                if ( v59 + 1 > v60 )
                  v60 = v59 + 1;
                v65 = v62 + v59;
                if ( (unsigned __int64)v11 + (unsigned int)(2 * v59) < v62 + v60 )
                {
                  v64 = v59;
                  if ( v65 < (unsigned __int64)&v11[v60] )
                    goto LABEL_116;
                }
                v66 = v63 & 0xFFFFFFFFFFFFFFF8LL;
                v64 = v59 + (v63 & 0xFFFFFFFFFFFFFFF8LL);
                v67 = &v168[v59];
                v68 = 0;
                do
                {
                  v69 = _mm_xor_si128(
                          _mm_cmpeq_epi16(
                            _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v65 + v68)), v54), v54),
                            (__m128i)0LL),
                          (__m128i)-1LL);
                  v70 = _mm_cvtsi128_si32(v69);
                  if ( (v70 & 1) != 0 )
                    v67[v68 - 7] = -32765;
                  if ( (v70 & 0x10000) != 0 )
                    v67[v68 - 6] = -32765;
                  if ( (_mm_extract_epi16(v69, 2) & 1) != 0 )
                    v67[v68 - 5] = -32765;
                  if ( (_mm_extract_epi16(v69, 3) & 1) != 0 )
                    v67[v68 - 4] = -32765;
                  if ( (_mm_extract_epi16(v69, 4) & 1) != 0 )
                    v67[v68 - 3] = -32765;
                  if ( (_mm_extract_epi16(v69, 5) & 1) != 0 )
                    v67[v68 - 2] = -32765;
                  if ( (_mm_extract_epi16(v69, 6) & 1) != 0 )
                    v67[v68 - 1] = -32765;
                  if ( (_mm_extract_epi16(v69, 7) & 1) != 0 )
                    v67[v68] = -32765;
                  v68 += 8;
                }
                while ( v66 != v68 );
                if ( v63 != v66 )
                {
LABEL_116:
                  v71 = v58 + v59;
                  do
                  {
                    if ( *(_BYTE *)(v62 + v64) )
                      v11[v64] = -32765;
                    ++v64;
                  }
                  while ( v64 < v71 );
                }
              }
            }
          }
          ++v53;
        }
        while ( v53 != v175 );
        v163 = *(int *)chf;
        v72 = (void *)((int)v160 - v175);
        do
        {
          if ( (int)v166 > 0 )
          {
            v73 = *((_QWORD *)chf + 8);
            for ( m = 0; m != v166; ++m )
            {
              v75 = *(_DWORD *)(v73 + 8 * (v163 * (_QWORD)v72 + m));
              v76 = (unsigned __int64)v75 >> 24;
              if ( (_DWORD)v76 )
              {
                v77 = v75 & 0xFFFFFF;
                v78 = (unsigned int)(v76 + v77);
                v79 = v78;
                if ( v77 + 1 > v78 )
                  v79 = v77 + 1;
                v80 = *((_QWORD *)chf + 11);
                v81 = v79 - v77;
                v82 = v77;
                if ( v81 <= 7 )
                  goto LABEL_152;
                if ( v77 + 1 > v78 )
                  v78 = v77 + 1;
                v83 = v80 + v77;
                if ( (unsigned __int64)v11 + (unsigned int)(2 * v77) < v80 + v78 )
                {
                  v82 = v77;
                  if ( v83 < (unsigned __int64)&v11[v78] )
                    goto LABEL_152;
                }
                v5 = v81 & 0xFFFFFFFFFFFFFFF8LL;
                v82 = v77 + (v81 & 0xFFFFFFFFFFFFFFF8LL);
                v84 = &v168[v77];
                v85 = 0;
                do
                {
                  v86 = _mm_xor_si128(
                          _mm_cmpeq_epi16(
                            _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v83 + v85)), v54), v54),
                            (__m128i)0LL),
                          (__m128i)-1LL);
                  v87 = _mm_cvtsi128_si32(v86);
                  if ( (v87 & 1) != 0 )
                    v84[v85 - 7] = -32764;
                  if ( (v87 & 0x10000) != 0 )
                    v84[v85 - 6] = -32764;
                  if ( (_mm_extract_epi16(v86, 2) & 1) != 0 )
                    v84[v85 - 5] = -32764;
                  if ( (_mm_extract_epi16(v86, 3) & 1) != 0 )
                    v84[v85 - 4] = -32764;
                  if ( (_mm_extract_epi16(v86, 4) & 1) != 0 )
                    v84[v85 - 3] = -32764;
                  if ( (_mm_extract_epi16(v86, 5) & 1) != 0 )
                    v84[v85 - 2] = -32764;
                  if ( (_mm_extract_epi16(v86, 6) & 1) != 0 )
                    v84[v85 - 1] = -32764;
                  if ( (_mm_extract_epi16(v86, 7) & 1) != 0 )
                    v84[v85] = -32764;
                  v85 += 8;
                }
                while ( v5 != v85 );
                if ( v81 != v5 )
                {
LABEL_152:
                  v88 = v76 + v77;
                  do
                  {
                    if ( *(_BYTE *)(v80 + v82) )
                      v11[v82] = -32764;
                    ++v82;
                  }
                  while ( v82 < v88 );
                }
              }
            }
          }
          v16 = (int)v160;
          v72 = (char *)v72 + 1;
        }
        while ( v72 != v160 );
      }
      borderSize = v169;
      *((_DWORD *)chf + 5) = v169;
      LOWORD(v5) = 5;
    }
    v90 = (unsigned __int64)rcAlloc(0x400u, rcAllocHint::RC_ALLOC_TEMP);
    v91 = v90 + 1024;
    if ( v90 + 4 > v90 + 1024 )
      v91 = v90 + 4;
    memset((void *)v90, 0, (v91 + ~v90 + 4) & 0xFFFFFFFFFFFFFFFCLL);
    rcFree(0);
    v95 = v16 - borderSize;
    if ( v95 > borderSize )
    {
      v184 = v95;
      v181 = v166 - borderSize;
      v173 = (int)v166 - borderSize;
      v94 = 256;
      v182 = borderSize;
      v177 = borderSize;
      v96 = v90;
      while ( 1 )
      {
        v97 = (unsigned __int16)v5;
        v98 = (unsigned __int16)v5 + 1LL;
        if ( v94 > v98 )
        {
          v174 = (unsigned __int16)v5 + 1LL;
          v99 = v96;
          goto LABEL_193;
        }
        v100 = v94;
        if ( v94 > (unsigned __int16)v5 )
        {
          v174 = v94;
          v99 = v96;
          goto LABEL_193;
        }
        v174 = (unsigned __int16)v5 + 1LL;
        v101 = rcAlloc(4 * v98, rcAllocHint::RC_ALLOC_TEMP);
        v102 = 4 * v100;
        if ( v102 <= 0 )
          goto LABEL_192;
        v103 = v102 >> 2;
        v104 = 1;
        if ( v103 > 0 )
          v104 = v103;
        if ( v104 < 8 )
        {
          v105 = 0;
          goto LABEL_191;
        }
        v106 = 1;
        if ( v103 > 0 )
          v106 = v103;
        if ( (unsigned __int64)v101 < v90 + 4 * v106 && v90 < (unsigned __int64)&v101[v106] )
        {
          v105 = 0;
          do
          {
LABEL_191:
            v101[v105] = *(_DWORD *)(v90 + 4 * v105);
            ++v105;
          }
          while ( v105 < v103 );
          goto LABEL_192;
        }
        v105 = v104 & 0x7FFFFFFFFFFFFFF8LL;
        v107 = ((unsigned __int8)(((v104 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v104 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
          break;
        v109 = v107 - ((((v104 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v108 = 0;
        do
        {
          v110 = *(_OWORD *)(v90 + 4 * v108 + 16);
          *(_OWORD *)&v101[v108] = *(_OWORD *)(v90 + 4 * v108);
          *(_OWORD *)&v101[v108 + 4] = v110;
          v111 = *(_OWORD *)(v90 + 4 * v108 + 48);
          *(_OWORD *)&v101[v108 + 8] = *(_OWORD *)(v90 + 4 * v108 + 32);
          *(_OWORD *)&v101[v108 + 12] = v111;
          v112 = *(_OWORD *)(v90 + 4 * v108 + 80);
          *(_OWORD *)&v101[v108 + 16] = *(_OWORD *)(v90 + 4 * v108 + 64);
          *(_OWORD *)&v101[v108 + 20] = v112;
          v113 = _mm_loadu_si128((const __m128i *)(v90 + 4 * v108 + 112));
          *(__m128i *)&v101[v108 + 24] = _mm_loadu_si128((const __m128i *)(v90 + 4 * v108 + 96));
          *(__m128i *)&v101[v108 + 28] = v113;
          v108 += 32;
          v109 += 4;
        }
        while ( v109 );
        if ( (((unsigned __int8)(((v104 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_188;
LABEL_190:
        if ( v104 != v105 )
          goto LABEL_191;
LABEL_192:
        v119 = (unsigned __int64)v101;
        rcFree((void *)v90);
        v99 = v119;
        v90 = v119;
        v97 = (unsigned __int16)v5;
LABEL_193:
        v176 = v99;
        memset((void *)v90, 0, 4 * v97);
        if ( (int)v173 <= borderSize )
        {
          v120 = chf;
          v96 = v176;
          v94 = v174;
        }
        else
        {
          v183 = v5;
          v178 = v90;
          v92 = v166 * v177;
          v120 = chf;
          v121 = *((_QWORD *)chf + 8);
          v122 = 1;
          v123 = v182;
          LODWORD(v93) = borderSize;
          do
          {
            v124 = *(_DWORD *)(v121 + 8 * (v92 + v123));
            v125 = (unsigned __int64)v124 >> 24;
            v164 = v123;
            if ( (_DWORD)v125 )
            {
              v126 = v124 & 0xFFFFFF;
              v127 = v126 + v125;
              v161 = v123 + v166 * (v177 - 1);
              v128 = *((_QWORD *)v120 + 11);
              do
              {
                v129 = *(_BYTE *)(v128 + v126);
                if ( v129 )
                {
                  v130 = *((_QWORD *)v120 + 9);
                  v131 = *(_DWORD *)(v130 + 8 * v126 + 4);
                  v132 = v131 & 0x3F;
                  if ( (_DWORD)v132 == 63
                    || (v133 = v132 + (*(_DWORD *)(v121 + 8LL * ((int)v93 + (int)v92 - 1)) & 0xFFFFFF),
                        v134 = v11[v133],
                        (v134 & 0x8000u) != 0)
                    || v129 != *(_BYTE *)(v128 + v133)
                    || !v134
                    || *(_BYTE *)(*((_QWORD *)v120 + 12) + v126) != *(_BYTE *)(*((_QWORD *)v120 + 12) + v133) )
                  {
                    v135 = v122;
                    v134 = v122++;
                    ptr[4 * v135] = v135;
                    *(_DWORD *)&ptr[4 * v135 + 2] = 0;
                    v131 = *(_DWORD *)(v130 + 8 * v126 + 4);
                  }
                  v136 = (v131 >> 18) & 0x3F;
                  if ( (_DWORD)v136 != 63 )
                  {
                    v137 = v136 + (*(_DWORD *)(v121 + 8 * v161) & 0xFFFFFF);
                    v138 = v11[v137];
                    if ( v138 > 0 )
                    {
                      v120 = chf;
                      if ( *(_BYTE *)(v128 + v126) == *(_BYTE *)(v128 + v137) )
                      {
                        v120 = chf;
                        if ( *(_BYTE *)(*((_QWORD *)chf + 12) + v126) == *(_BYTE *)(*((_QWORD *)chf + 12) + v137) )
                        {
                          v139 = ptr[4 * v134 + 3];
                          if ( !v139 || v139 == v138 )
                          {
                            ptr[4 * v134 + 3] = v138;
                            ++ptr[4 * v134 + 2];
                            ++*(_DWORD *)(v178 + 4LL * (unsigned __int16)v138);
                          }
                          else
                          {
                            ptr[4 * v134 + 3] = -1;
                          }
                        }
                      }
                    }
                  }
                  v11[v126] = v134;
                }
                ++v126;
              }
              while ( v126 < v127 );
            }
            v123 = v164 + 1;
            v93 = (unsigned int)(v93 + 1);
            v92 = v166 * v177;
          }
          while ( v164 + 1 != v173 );
          if ( v122 >= 2u )
          {
            v90 = v178;
            v5 = v183;
            v96 = v176;
            v94 = v174;
            if ( v122 == 2 )
            {
              v93 = 1;
              borderSize = v169;
            }
            else
            {
              v93 = 1;
              borderSize = v169;
              do
              {
                v140 = ptr[4 * v93 + 3];
                if ( (unsigned __int16)(v140 + 1) < 2u
                  || *(_DWORD *)(v178 + 4LL * v140) != (unsigned __int16)ptr[4 * v93 + 2] )
                {
                  v140 = v5;
                  v5 = (unsigned int)(v5 + 1);
                }
                ptr[4 * v93 + 1] = v140;
                v141 = ptr[4 * v93 + 7];
                if ( (unsigned __int16)(v141 + 1) < 2u
                  || *(_DWORD *)(v178 + 4LL * v141) != (unsigned __int16)ptr[4 * v93 + 6] )
                {
                  v141 = v5;
                  v5 = (unsigned int)(v5 + 1);
                }
                v92 = (unsigned __int64)ptr;
                ptr[4 * v93 + 5] = v141;
                v93 += 2;
              }
              while ( v122 - (unsigned __int64)((v122 & 1) == 0) != v93 );
            }
            v120 = chf;
            if ( (v122 & 1) == 0 )
            {
              v142 = ptr[4 * v93 + 3];
              if ( (unsigned __int16)(v142 + 1) < 2u
                || *(_DWORD *)(v178 + 4LL * v142) != (unsigned __int16)ptr[4 * v93 + 2] )
              {
                v142 = v5;
                v5 = (unsigned int)(v5 + 1);
              }
              v92 = (unsigned __int64)ptr;
              ptr[4 * v93 + 1] = v142;
              v120 = chf;
            }
            if ( v181 <= borderSize )
              goto LABEL_245;
LABEL_236:
            v143 = *((_QWORD *)v120 + 8);
            v93 = v182;
            do
            {
              v92 = *(unsigned int *)(v143 + 8 * (v93 + v166 * v177));
              v144 = v92 >> 24;
              if ( (unsigned int)(v92 >> 24) )
              {
                v92 &= 0xFFFFFFu;
                v145 = (char *)(v92 + v144);
                do
                {
                  v146 = v11[v92];
                  if ( v11[v92] && (unsigned __int16)v146 < v122 )
                    v11[v92] = ptr[4 * v146 + 1];
                  ++v92;
                }
                while ( v92 < (unsigned __int64)v145 );
              }
              ++v93;
            }
            while ( v93 != v173 );
            v120 = chf;
            goto LABEL_245;
          }
          borderSize = v169;
          v90 = v178;
          v5 = v183;
          v96 = v176;
          v94 = v174;
          if ( v181 > v169 )
            goto LABEL_236;
        }
LABEL_245:
        if ( ++v177 >= v184 )
          goto LABEL_248;
      }
      v108 = 0;
      if ( (((unsigned __int8)(((v104 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_190;
LABEL_188:
      v114 = v90 + 4 * v108 + 16;
      v115 = (__int64)&v101[v108 + 4];
      v116 = 32 * v107;
      v117 = 0;
      do
      {
        v118 = _mm_loadu_si128((const __m128i *)(v114 + v117));
        *(__m128i *)(v115 + v117 - 16) = _mm_loadu_si128((const __m128i *)(v114 + v117 - 16));
        *(__m128i *)(v115 + v117) = v118;
        v117 += 32;
      }
      while ( v116 != v117 );
      goto LABEL_190;
    }
    v96 = v90;
    v120 = chf;
LABEL_248:
    v147 = (void *)v90;
    if ( ctx->m_timerEnabled )
    {
      (*((void (__fastcall **)(rcContext *, __int64, unsigned __int64, __int64, unsigned __int64, __int64))ctx->_vptr$rcContext
       + 5))(
        ctx,
        24,
        v92,
        v93,
        v96,
        v94);
      v120 = chf;
    }
    memset(&overlaps, 0, sizeof(overlaps));
    *((_WORD *)v120 + 13) = v5;
    v148 = mergeAndFilterRegions(
             ctx,
             minRegionArea,
             mergeRegionArea,
             (unsigned __int16 *)v120 + 13,
             v120,
             v11,
             &overlaps);
    rcFree(overlaps.m_impl.m_data);
    if ( ctx->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 24);
    if ( v148 )
    {
      v149 = *((int *)chf + 2);
      v89 = 1;
      v150 = v147;
      if ( v149 > 0 )
      {
        v151 = *((_QWORD *)chf + 9);
        v152 = v149 & 3;
        if ( (unsigned __int64)(v149 - 1) >= 3 )
        {
          v154 = v149 - v152;
          v153 = 0;
          do
          {
            *(_WORD *)(v151 + 8 * v153 + 2) = v11[v153];
            *(_WORD *)(v151 + 8 * v153 + 10) = v11[v153 + 1];
            *(_WORD *)(v151 + 8 * v153 + 18) = v11[v153 + 2];
            *(_WORD *)(v151 + 8 * v153 + 26) = v11[v153 + 3];
            v153 += 4;
          }
          while ( v154 != v153 );
          if ( !v152 )
            goto LABEL_263;
        }
        else
        {
          v153 = 0;
          if ( (v149 & 3) == 0 )
            goto LABEL_263;
        }
        v155 = v151 + 8 * v153 + 2;
        v156 = 0;
        do
        {
          *(_WORD *)(v155 + 8 * v156) = v11[v153 + v156];
          ++v156;
        }
        while ( v152 != v156 );
      }
    }
    else
    {
      v89 = 0;
      v150 = v147;
    }
LABEL_263:
    rcFree(v150);
    goto LABEL_264;
  }
  v89 = 0;
  rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildRegionsMonotone: Out of memory 'sweeps' (%d).", v14);
LABEL_264:
  rcFree(ptr);
LABEL_265:
  rcFree(v11);
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 20);
  return v89;
}


// Address: 0x1f06460 | Name: _ZL21mergeAndFilterRegionsP9rcContextiiRtR20rcCompactHeightfieldPtR10rcIntArray
__int64 __fastcall mergeAndFilterRegions(
        rcContext *ctx,
        int minRegionArea,
        int mergeRegionSize,
        unsigned __int16 *maxRegionId,
        rcCompactHeightfield *chf,
        unsigned __int16 *srcReg,
        rcIntArray *overlaps)
{
  void *v7; // rbx
  int v8; // ebp
  char *v9; // rax
  char *v10; // rcx
  __int64 v11; // rax
  unsigned __int16 v12; // r11
  unsigned __int16 *v13; // r10
  rcCompactHeightfield *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r13d
  unsigned __int64 v17; // rax
  void *v18; // rcx
  unsigned __int64 v19; // r13
  unsigned int v20; // ebp
  int v21; // ecx
  __int64 v22; // r8
  int v23; // esi
  __int64 v24; // rdx
  int v25; // ebx
  int v26; // edx
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rdx
  int v30; // ebx
  __int64 v31; // rdx
  int v32; // ebx
  unsigned __int64 v33; // rbp
  unsigned __int16 v34; // di
  int v35; // r12d
  rcCompactHeightfield *v36; // rbp
  char *v37; // rsi
  char v38; // al
  int v39; // r15d
  int v40; // r14d
  unsigned int v41; // r12d
  __int64 v42; // rcx
  char *v43; // rbp
  char *v44; // rdi
  __int64 v45; // r9
  __int64 v46; // r11
  __int64 v47; // r11
  unsigned __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r10
  __int64 v52; // rax
  __int64 v53; // rsi
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __m128i v57; // xmm1
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // r10
  __int64 v61; // rcx
  __m128i v62; // xmm1
  char v63; // dl
  unsigned __int64 v64; // rax
  int v65; // ecx
  __int64 v66; // rcx
  int v67; // esi
  __int64 v68; // rax
  __int64 v69; // rsi
  int v70; // ebx
  int v71; // ebp
  __int64 v72; // rdx
  unsigned __int64 v73; // rdi
  int v74; // ebp
  __int64 v75; // rax
  unsigned __int64 v76; // r14
  unsigned __int64 v77; // r10
  __int64 v78; // rbp
  unsigned __int64 v79; // rcx
  __m128i v80; // xmm1
  __m128i v81; // xmm2
  __m128i v82; // xmm3
  __int64 v83; // rdx
  __m128i v84; // xmm1
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 *v87; // rbp
  __int64 v88; // rcx
  char *v89; // r14
  char *v90; // rdi
  __int64 v91; // r9
  __int64 v92; // rcx
  char v93; // bl
  __int64 v94; // rcx
  unsigned __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // rax
  __int64 v98; // r10
  __int64 v99; // rsi
  __int64 v100; // rax
  __int128 v101; // xmm1
  __int128 v102; // xmm1
  __int128 v103; // xmm1
  __m128i v104; // xmm1
  __int64 v105; // rax
  __int64 v106; // rsi
  __int64 v107; // r10
  __int64 v108; // rbx
  __m128i v109; // xmm1
  __int64 v110; // rbx
  __int64 v111; // r15
  int v112; // ebp
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // rbp
  int v115; // esi
  __int64 v116; // rax
  unsigned __int64 v117; // rax
  char *v118; // rcx
  _DWORD *v119; // rbp
  unsigned __int64 v120; // rax
  char *v121; // rcx
  __int64 v122; // rdi
  unsigned __int64 v123; // r12
  char *v124; // r14
  __int64 v125; // r8
  __int64 v126; // r13
  _DWORD *v127; // r11
  _DWORD *v128; // r9
  rcIntArray *v129; // r10
  __int64 v130; // rbx
  unsigned __int64 v131; // r13
  _DWORD *v132; // rdi
  __int64 v133; // rdx
  unsigned __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rsi
  __int64 v139; // rdi
  __int128 v140; // xmm1
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  __m128i v143; // xmm1
  unsigned __int64 v144; // rdi
  __int64 v145; // rsi
  __int64 v146; // rdx
  __int64 v147; // rbp
  __m128i v148; // xmm1
  _DWORD *v149; // r13
  __int64 v150; // rdx
  char *v151; // rdi
  __int64 v152; // rdx
  unsigned __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // r8
  __int64 v157; // rdx
  __int64 v158; // rsi
  __int64 v159; // rdi
  __int128 v160; // xmm1
  __int128 v161; // xmm1
  __int128 v162; // xmm1
  __m128i v163; // xmm1
  __int64 v164; // rdi
  __int64 v165; // rsi
  __int64 v166; // rdx
  __int64 v167; // rbp
  __m128i v168; // xmm1
  __int64 v169; // rax
  int v170; // ecx
  __int64 v171; // rsi
  __int64 v172; // r13
  __int64 v173; // r15
  unsigned __int64 v174; // r12
  int v175; // r14d
  __int64 v176; // rbx
  char *v177; // rax
  __int64 v178; // rcx
  __int64 *v179; // r12
  __int64 v180; // rbp
  __int64 v181; // rdi
  unsigned __int64 v182; // r15
  __int64 v183; // rcx
  __int64 v184; // r13
  _DWORD *v185; // rax
  void *v186; // rdi
  __int64 v187; // r10
  unsigned __int64 v188; // r8
  __int64 v189; // rcx
  __int64 v190; // rcx
  __int64 v191; // r9
  __int64 v192; // rdi
  __int64 v193; // rdx
  __int128 v194; // xmm1
  __int128 v195; // xmm1
  __int128 v196; // xmm1
  __m128i v197; // xmm1
  __int64 v198; // rdx
  __int64 v199; // rdi
  __int64 v200; // r9
  __int64 v201; // rsi
  __m128i v202; // xmm1
  __int64 v203; // r15
  __int64 v204; // rbx
  __int64 v205; // rbx
  int v206; // r14d
  __int64 v207; // rcx
  char *v208; // rax
  char *v209; // rdx
  char *v210; // r8
  __int64 v211; // rax
  unsigned __int64 v212; // r13
  __int64 v213; // rcx
  unsigned __int64 v214; // rdx
  __int64 v215; // rsi
  unsigned __int64 v216; // rdi
  __int128 v217; // xmm1
  __int128 v218; // xmm1
  __int128 v219; // xmm1
  __m128i v220; // xmm1
  __int64 v221; // rcx
  __int64 v222; // rdx
  __int64 v223; // rsi
  __int64 v224; // rdi
  __m128i v225; // xmm1
  char *v226; // rbp
  __int64 v227; // rax
  unsigned __int64 v228; // rcx
  _DWORD *v229; // rbx
  unsigned __int64 v230; // r15
  bool v231; // cf
  unsigned __int64 v232; // rcx
  int v233; // ebp
  unsigned __int64 v234; // r8
  __int64 v235; // r15
  int v236; // eax
  __int64 v237; // r11
  __int64 v238; // rsi
  __int64 v239; // r13
  __int64 v240; // rax
  unsigned __int64 v241; // rcx
  unsigned __int64 v242; // r11
  unsigned __int64 v243; // r9
  __m128i v244; // xmm7
  int v245; // r14d
  __int64 v246; // rbp
  unsigned __int16 v247; // r8
  __int64 v248; // rdx
  __int64 v249; // rdx
  unsigned __int16 v250; // r12
  int v251; // r15d
  unsigned __int64 v252; // rdi
  unsigned int v253; // esi
  __m128i v254; // xmm1
  __m128i v255; // xmm0
  unsigned __int64 v256; // rsi
  __int64 v257; // rdi
  __m128i v258; // xmm2
  __m128i v259; // xmm0
  __m128i v260; // xmm1
  unsigned __int16 v261; // di
  __int64 v262; // rsi
  __int64 v263; // rdi
  __int64 v264; // rsi
  _DWORD *v265; // rdi
  __int64 v266; // rbx
  __int64 v267; // r9
  unsigned __int64 v268; // rdi
  unsigned int v269; // esi
  int v270; // r13d
  unsigned __int64 v271; // rsi
  unsigned __int64 v272; // r8
  unsigned __int64 v273; // rsi
  unsigned __int64 v274; // r8
  __m128i v275; // xmm0
  __int64 v276; // r13
  __m128i v277; // xmm1
  __m128i v278; // xmm0
  __m128i v279; // xmm1
  __int64 v280; // rsi
  __int64 v281; // rdx
  __int64 v282; // rdi
  int v283; // r14d
  unsigned __int64 v284; // rbp
  __int64 v285; // rcx
  int v286; // r15d
  _DWORD *v287; // r12
  __int64 *v288; // r10
  __int64 v289; // r9
  unsigned __int64 v290; // rax
  unsigned __int64 v291; // rdx
  int v292; // r8d
  unsigned __int64 v293; // rsi
  __int64 v294; // rdi
  unsigned __int64 v295; // rsi
  __int64 v296; // rdi
  __int64 v297; // rax
  __int64 v298; // rdx
  char v299; // bl
  __int64 v300; // rdi
  __int64 v301; // rbp
  __int64 v302; // rsi
  __int128 v303; // xmm1
  __int128 v304; // xmm1
  __int128 v305; // xmm1
  __m128i v306; // xmm1
  __int64 v307; // rsi
  __int64 v308; // rbp
  __int64 v309; // rdi
  __int64 v310; // rcx
  __m128i v311; // xmm1
  int v312; // r11d
  int v313; // r13d
  __int64 v314; // rdx
  _QWORD *v315; // r8
  int v316; // ebp
  __int64 v317; // rsi
  __int64 v318; // r8
  __m128i v319; // xmm4
  __int64 v320; // r10
  __int16 v321; // cx
  __int64 v322; // r12
  __int64 v323; // rdx
  __int64 v324; // rsi
  __int64 v325; // rbp
  char v326; // cl
  __int64 v327; // rbp
  __int64 v328; // rdx
  unsigned __int64 v329; // rsi
  __int64 v330; // rbx
  __m128i v331; // xmm0
  __m128i v332; // xmm1
  __m128i v333; // xmm0
  __int64 v334; // rsi
  int v335; // ebp
  int v336; // edi
  __int64 v337; // rdx
  int v338; // ecx
  unsigned __int64 v339; // rbx
  int v340; // edi
  __int64 v341; // rax
  unsigned __int64 v342; // rcx
  unsigned __int64 v343; // r15
  __int64 v344; // r9
  unsigned __int64 v345; // rdi
  __m128i v346; // xmm1
  __m128i v347; // xmm2
  __m128i v348; // xmm3
  __int64 v349; // rdx
  __m128i v350; // xmm1
  __int64 v351; // rax
  __int64 v352; // rdx
  char *v353; // r15
  char *v354; // rdi
  __int64 v355; // rax
  __int64 v356; // rax
  unsigned __int64 v357; // r8
  __int64 v358; // rcx
  __int64 v359; // rcx
  __int64 v360; // r9
  __int64 v361; // rbx
  __int64 v362; // rdx
  __int128 v363; // xmm1
  __int128 v364; // xmm1
  __int128 v365; // xmm1
  __m128i v366; // xmm1
  __int64 v367; // rdx
  __int64 v368; // rbx
  __int64 v369; // r9
  __int64 v370; // rsi
  __m128i v371; // xmm1
  int v372; // esi
  __int64 *v373; // rbx
  __int64 v374; // rcx
  int v375; // r15d
  __int64 v376; // rdx
  int v377; // edi
  __int64 v378; // rax
  bool v379; // zf
  __int64 v380; // rcx
  char *v381; // rcx
  char *v382; // rdi
  __int64 *v383; // rsi
  __int64 v384; // r9
  __int64 v385; // r11
  __int64 v386; // r11
  unsigned __int64 v387; // r8
  __int64 v388; // rdx
  __int64 v389; // rax
  __int64 v390; // r10
  __int64 v391; // rax
  __int64 v392; // rsi
  __int128 v393; // xmm1
  __int128 v394; // xmm1
  __int128 v395; // xmm1
  __m128i v396; // xmm1
  __int64 v397; // rsi
  __int64 v398; // rax
  __int64 v399; // r10
  __int64 v400; // rcx
  __m128i v401; // xmm1
  __int64 v402; // rsi
  _DWORD *v403; // r11
  int v404; // edi
  __int64 *v405; // rbx
  int v406; // r15d
  __int64 v407; // rcx
  char *v408; // rax
  char *v409; // rdi
  __int64 *v410; // rsi
  __int64 v411; // r9
  __int64 v412; // r11
  __int64 v413; // r11
  unsigned __int64 v414; // r8
  __int64 v415; // rdx
  __int64 v416; // rdx
  __int64 v417; // r10
  __int64 v418; // rax
  __int64 v419; // rsi
  __int128 v420; // xmm1
  __int128 v421; // xmm1
  __int128 v422; // xmm1
  __m128i v423; // xmm1
  __int64 v424; // rsi
  __int64 v425; // rax
  __int64 v426; // r10
  __int64 v427; // rcx
  __m128i v428; // xmm1
  __int64 v429; // rdx
  int v430; // r13d
  __int64 v431; // rax
  __int64 v432; // rcx
  __int64 v433; // rsi
  __int64 v434; // r15
  int v435; // ebx
  int v436; // edi
  __int64 v437; // rdx
  int v438; // ecx
  unsigned __int64 v439; // rbp
  int v440; // edi
  __int64 v441; // rax
  unsigned __int64 v442; // r12
  unsigned __int64 v443; // r10
  __int64 v444; // rdi
  unsigned __int64 v445; // rcx
  __m128i v446; // xmm1
  __m128i v447; // xmm2
  __m128i v448; // xmm3
  __int64 v449; // rdx
  __m128i v450; // xmm1
  __int64 v451; // rax
  __int64 v452; // rdx
  rcRegion *v453; // rbp
  __int64 v454; // rbx
  char *v455; // r15
  char *v456; // rdi
  __int64 v457; // rax
  __int64 v458; // rax
  unsigned __int64 v459; // r8
  __int64 v460; // rcx
  __int64 v461; // rcx
  __int64 v462; // r9
  __int64 v463; // rbp
  __int64 v464; // rdx
  __int128 v465; // xmm1
  __int128 v466; // xmm1
  __int128 v467; // xmm1
  __m128i v468; // xmm1
  __int64 v469; // rdx
  __int64 v470; // rbp
  __int64 v471; // r9
  __int64 v472; // rsi
  __m128i v473; // xmm1
  __int64 v474; // rbx
  bool v475; // cc
  __int64 v476; // rax
  void **v477; // rbx
  bool *v478; // rcx
  _DWORD *v479; // rax
  unsigned __int64 v480; // rbp
  unsigned __int16 v481; // dx
  __int16 v482; // bx
  _DWORD *v483; // rdi
  unsigned __int64 v484; // rcx
  __int16 v485; // si
  __int64 v486; // rdx
  __int64 v487; // rcx
  __int64 v488; // rax
  __int64 v489; // rdx
  __int64 v490; // rsi
  __int64 v491; // rsi
  __int64 v492; // rcx
  unsigned __int64 v493; // rbp
  rcSizeType v494; // r12
  rcIntArray *v495; // r13
  int *v496; // r15
  rcSizeType v497; // r9
  int *v498; // rdi
  __int64 v499; // r11
  __int64 v500; // r11
  unsigned __int64 v501; // r8
  __int64 v502; // rdx
  __int64 v503; // rax
  __int64 v504; // r10
  __int64 v505; // rax
  __int64 v506; // rsi
  __int128 v507; // xmm1
  __int128 v508; // xmm1
  __int128 v509; // xmm1
  __m128i v510; // xmm1
  __int64 v511; // rsi
  __int64 v512; // rax
  __int64 v513; // r10
  __int64 v514; // rcx
  __m128i v515; // xmm1
  int v516; // ebx
  rcSizeType m_size; // rax
  int *m_data; // rcx
  unsigned __int64 v519; // rbp
  int v521; // [rsp+0h] [rbp-128h]
  unsigned __int16 v522; // [rsp+0h] [rbp-128h]
  __int64 v523; // [rsp+0h] [rbp-128h]
  __int64 v524; // [rsp+0h] [rbp-128h]
  __int64 v525; // [rsp+0h] [rbp-128h]
  __int64 v526; // [rsp+0h] [rbp-128h]
  char *v527; // [rsp+0h] [rbp-128h]
  _DWORD *v528; // [rsp+8h] [rbp-120h]
  int v529; // [rsp+10h] [rbp-118h]
  __int64 v530; // [rsp+10h] [rbp-118h]
  __int64 v531; // [rsp+10h] [rbp-118h]
  __int64 v532; // [rsp+10h] [rbp-118h]
  int v533; // [rsp+10h] [rbp-118h]
  __int64 *v534; // [rsp+18h] [rbp-110h]
  __int64 v535; // [rsp+18h] [rbp-110h]
  __int64 v536; // [rsp+18h] [rbp-110h]
  unsigned __int16 v537; // [rsp+18h] [rbp-110h]
  _DWORD *v538; // [rsp+20h] [rbp-108h]
  void *v539; // [rsp+20h] [rbp-108h]
  unsigned int *v540; // [rsp+20h] [rbp-108h]
  void *v541; // [rsp+28h] [rbp-100h]
  char *v542; // [rsp+28h] [rbp-100h]
  _DWORD *v543; // [rsp+28h] [rbp-100h]
  char *ptr; // [rsp+30h] [rbp-F8h]
  char *ptra; // [rsp+30h] [rbp-F8h]
  __int64 v546; // [rsp+38h] [rbp-F0h]
  __int64 v547; // [rsp+38h] [rbp-F0h]
  __int64 *v548; // [rsp+38h] [rbp-F0h]
  __int64 v549; // [rsp+40h] [rbp-E8h]
  __int64 v550; // [rsp+40h] [rbp-E8h]
  __int64 v551; // [rsp+40h] [rbp-E8h]
  int v552; // [rsp+48h] [rbp-E0h]
  __int64 v553; // [rsp+48h] [rbp-E0h]
  unsigned __int16 v554; // [rsp+48h] [rbp-E0h]
  unsigned __int16 v555; // [rsp+48h] [rbp-E0h]
  char *v556; // [rsp+50h] [rbp-D8h]
  int v557; // [rsp+50h] [rbp-D8h]
  __int64 v558; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v559; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v560; // [rsp+58h] [rbp-D0h]
  char *v562; // [rsp+60h] [rbp-C8h]
  __int64 v563; // [rsp+60h] [rbp-C8h]
  void *v564; // [rsp+68h] [rbp-C0h]
  _DWORD *v565; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v566; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v567; // [rsp+70h] [rbp-B8h]
  void *v568; // [rsp+78h] [rbp-B0h]
  void **v569; // [rsp+78h] [rbp-B0h]
  void *v572; // [rsp+90h] [rbp-98h]
  char *v573; // [rsp+90h] [rbp-98h]
  __int64 v574; // [rsp+98h] [rbp-90h]
  int v575; // [rsp+98h] [rbp-90h]
  int v576; // [rsp+98h] [rbp-90h]
  __m128i v577; // [rsp+A0h] [rbp-88h] BYREF
  _DWORD *v578; // [rsp+B0h] [rbp-78h]
  __int64 v579; // [rsp+B8h] [rbp-70h]
  __int64 v580; // [rsp+C0h] [rbp-68h]
  rcRegion *v581; // [rsp+C8h] [rbp-60h]
  void *v582; // [rsp+D0h] [rbp-58h]
  __int64 v583; // [rsp+D8h] [rbp-50h]
  int v584; // [rsp+E0h] [rbp-48h]
  int v585; // [rsp+E4h] [rbp-44h]
  __int64 *v586; // [rsp+E8h] [rbp-40h]
  unsigned __int16 *v587; // [rsp+F0h] [rbp-38h]

  v585 = mergeRegionSize;
  v7 = (void *)*(int *)chf;
  v568 = (void *)*((unsigned int *)chf + 1);
  v587 = maxRegionId;
  v560 = *maxRegionId;
  v8 = v560 + 1;
  v9 = (char *)rcAlloc((v560 + 1) << 6, rcAllocHint::RC_ALLOC_TEMP);
  if ( !v9 )
  {
    LODWORD(v477) = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "mergeAndFilterRegions: Out of memory 'regions' (%d).", v8);
    return (unsigned int)v477;
  }
  v546 = (unsigned int)v7;
  v528 = v9;
  v10 = v9 + 14;
  v11 = 0;
  do
  {
    *(_DWORD *)(v10 - 14) = 0;
    *((_WORD *)v10 - 5) = v11;
    *(v10 - 8) = 0;
    *(_DWORD *)(v10 - 6) = 0;
    *((_WORD *)v10 - 1) = -1;
    *((_OWORD *)v10 + 2) = 0;
    *((_OWORD *)v10 + 1) = 0;
    *(_OWORD *)v10 = 0;
    *((_WORD *)v10 + 24) = 0;
    ++v11;
    v10 += 64;
  }
  while ( v11 != v8 );
  v583 = v11;
  v12 = v560;
  v13 = srcReg;
  v14 = chf;
  if ( (int)v568 > 0 )
  {
    v541 = 0;
    v564 = v7;
    while ( (int)v7 <= 0 )
    {
LABEL_120:
      v541 = (char *)v541 + 1;
      LODWORD(v7) = (_DWORD)v564;
      if ( v541 == v568 )
        goto LABEL_121;
    }
    v582 = (void *)((_QWORD)v564 * (_QWORD)v541);
    LODWORD(v581) = (_DWORD)v541 + 1;
    v15 = 0;
    while ( 1 )
    {
      v549 = v15;
      v574 = *((_QWORD *)v14 + 8);
      ptr = (char *)v582 + v15;
      v16 = *(_DWORD *)(v574 + 8 * ((_QWORD)v582 + v15));
      v17 = (unsigned __int64)v16 >> 24;
      if ( (_DWORD)v17 )
        break;
LABEL_119:
      v15 = v549 + 1;
      v14 = chf;
      if ( v549 + 1 == v546 )
        goto LABEL_120;
    }
    v18 = (void *)(v17 + (v16 & 0xFFFFFF));
    v19 = v16 & 0xFFFFFF;
    LODWORD(v578) = v549 + 1;
    v572 = v18;
    while ( 1 )
    {
      v110 = v13[v19];
      if ( (unsigned __int16)(v110 - 1) >= v12 )
        goto LABEL_118;
      v111 = v110 << 6;
      ++v528[16 * v110];
      v112 = *(_DWORD *)(v574 + 8LL * (_QWORD)ptr);
      v113 = (unsigned __int64)v572;
      if ( (v112 & 0xFFFFFFu) < (unsigned int)v572 )
      {
        v114 = v112 & 0xFFFFFF;
        do
        {
          if ( v19 != v114 )
          {
            v115 = v13[v114];
            if ( (unsigned __int16)(v115 - 1) < v12 )
            {
              if ( (_WORD)v115 == (_WORD)v110 )
                *((_BYTE *)v528 + v111 + 10) = 1;
              addUniqueFloorRegion((rcRegion *)((char *)v528 + v111), v115);
              v12 = v560;
              v13 = srcReg;
              v113 = (unsigned __int64)v572;
            }
          }
          ++v114;
        }
        while ( v113 != v114 );
      }
      v116 = *(_QWORD *)((char *)v528 + v111 + 16);
      if ( (int)v116 > 0 )
        goto LABEL_118;
      *((_BYTE *)v528 + v111 + 6) = *(_BYTE *)(*((_QWORD *)chf + 11) + v19);
      *((_BYTE *)v528 + v111 + 7) = *(_BYTE *)(*((_QWORD *)chf + 12) + v19);
      v20 = *(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v19 + 4);
      v21 = v13[v19];
      v22 = *((_QWORD *)chf + 8);
      v23 = *(_DWORD *)chf;
      v24 = v20 & 0x3F;
      v25 = 0;
      if ( (_DWORD)v24 != 63 )
        v25 = v13[v24 + (*(_DWORD *)(v22 + 8LL * ((int)v549 - 1 + (int)v541 * v23)) & 0xFFFFFF)];
      v26 = 0;
      if ( v25 == v21 )
      {
        v27 = (v20 >> 6) & 0x3F;
        v28 = 0;
        if ( (_DWORD)v27 != 63 )
          v28 = v13[v27 + (*(_DWORD *)(v22 + 8LL * ((int)v549 + (int)v581 * v23)) & 0xFFFFFF)];
        v26 = 1;
        if ( v28 == v21 )
        {
          v29 = (v20 >> 12) & 0x3F;
          v30 = 0;
          if ( (_DWORD)v29 != 63 )
            v30 = v13[v29 + (*(_DWORD *)(v22 + 8LL * ((int)v578 + (int)v541 * v23)) & 0xFFFFFF)];
          v26 = 2;
          if ( v30 == v21 )
          {
            v31 = (v20 >> 18) & 0x3F;
            v32 = 0;
            if ( (_DWORD)v31 != 63 )
              v32 = v13[v31 + (*(_DWORD *)(v22 + 8LL * ((int)v549 + ((int)v541 - 1) * v23)) & 0xFFFFFF)];
            v26 = 3;
            if ( v32 == v21 )
              goto LABEL_118;
          }
        }
      }
      v33 = ((unsigned __int64)(v20 & 0xFFFFFF) >> (6 * (unsigned __int8)v26)) & 0x3F;
      v552 = v26;
      v34 = (_DWORD)v33 == 63
          ? 0
          : v13[v33
              + (*(_DWORD *)(v22 + 8LL * ((int)v549 + dword_587420[v26] + ((int)v541 + dword_587430[v26]) * v23))
               & 0xFFFFFF)];
      v35 = v34;
      v36 = chf;
      v534 = (__int64 *)((char *)v528 + v111 + 16);
      if ( v116 >= *(_QWORD *)((char *)v528 + v111 + 24) )
        break;
      v577.m128i_i64[0] = (__int64)v528 + v111 + 32;
      v37 = *(char **)v577.m128i_i64[0];
      *(_QWORD *)((char *)v528 + v111 + 16) = v116 + 1;
      v556 = v37;
      *(_DWORD *)&v37[4 * v116] = v34;
      v38 = v26;
LABEL_27:
      v39 = 0;
      LOBYTE(v40) = v38;
      v41 = v19;
      v521 = (int)v541;
      v529 = v549;
      do
      {
        if ( (unsigned int)++v39 > 0x9C3F )
          break;
        v64 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v36 + 9) + 8LL * (int)v41 + 4) & 0xFFFFFF) >> (6 * (unsigned __int8)v40))
            & 0x3F;
        v65 = 0;
        if ( (_DWORD)v64 != 63 )
          v65 = v13[v64
                  + (*(_DWORD *)(*((_QWORD *)v36 + 8)
                               + 8LL * (v529 + dword_587420[v40 & 3] + *(_DWORD *)v36 * (v521 + dword_587430[v40 & 3])))
                   & 0xFFFFFF)];
        if ( v65 == v13[v41] )
        {
          if ( (_DWORD)v64 == 63 )
            goto LABEL_118;
          v66 = v40 & 3;
          v36 = chf;
          v521 += dword_587430[v66];
          v529 += dword_587420[v66];
          v41 = v64 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8LL * (v529 + v521 * *(_DWORD *)chf)) & 0xFFFFFF);
          v63 = 3;
          goto LABEL_63;
        }
        if ( (_DWORD)v64 == 63 )
          v67 = 0;
        else
          v67 = v13[(*(_DWORD *)(*((_QWORD *)v36 + 8)
                               + 8LL * (v529 + dword_587420[v40 & 3] + *(_DWORD *)v36 * (v521 + dword_587430[v40 & 3])))
                   & 0xFFFFFF)
                  + (((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v36 + 9) + 8LL * (int)v41 + 4) & 0xFFFFFF) >> (6 * (unsigned __int8)v40))
                   & 0x3F)];
        v63 = 1;
        if ( (_WORD)v67 != v34 )
        {
          v68 = *v534;
          if ( *v534 >= v534[1] )
          {
            v557 = (unsigned __int16)v67;
            LODWORD(v580) = v67;
            v42 = 2 * v68;
            if ( !v68 )
              v42 = 1;
            v579 = v42;
            v43 = (char *)rcAlloc(4 * v42, rcAllocHint::RC_ALLOC_TEMP);
            v44 = *(char **)v577.m128i_i64[0];
            v45 = *v534;
            v46 = 4 * *v534;
            if ( v46 <= 0 )
              goto LABEL_50;
            v47 = v46 >> 2;
            v48 = 1;
            if ( v47 > 0 )
              v48 = v47;
            if ( v48 < 8 )
            {
              v49 = 0;
              do
              {
LABEL_49:
                *(_DWORD *)&v43[4 * v49] = *(_DWORD *)&v44[4 * v49];
                ++v49;
              }
              while ( v49 < v47 );
LABEL_50:
              *(_DWORD *)&v43[4 * v45] = v557;
              *v534 = v45 + 1;
              v534[1] = v579;
              rcFree(v44);
              v556 = v43;
              *(_QWORD *)v577.m128i_i64[0] = v43;
              v34 = v580;
              v12 = v560;
              v13 = srcReg;
              v36 = chf;
              v63 = 1;
              goto LABEL_63;
            }
            v50 = 1;
            if ( v47 > 0 )
              v50 = v47;
            if ( v43 < &v44[4 * v50] && &v43[4 * v50] > v44 )
            {
              v49 = 0;
              goto LABEL_49;
            }
            v49 = v48 & 0x7FFFFFFFFFFFFFF8LL;
            v51 = ((unsigned __int8)(((v48 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v48 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v53 = v51 - ((((v48 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v52 = 0;
              do
              {
                v54 = *(_OWORD *)&v44[4 * v52 + 16];
                *(_OWORD *)&v43[4 * v52] = *(_OWORD *)&v44[4 * v52];
                *(_OWORD *)&v43[4 * v52 + 16] = v54;
                v55 = *(_OWORD *)&v44[4 * v52 + 48];
                *(_OWORD *)&v43[4 * v52 + 32] = *(_OWORD *)&v44[4 * v52 + 32];
                *(_OWORD *)&v43[4 * v52 + 48] = v55;
                v56 = *(_OWORD *)&v44[4 * v52 + 80];
                *(_OWORD *)&v43[4 * v52 + 64] = *(_OWORD *)&v44[4 * v52 + 64];
                *(_OWORD *)&v43[4 * v52 + 80] = v56;
                v57 = _mm_loadu_si128((const __m128i *)&v44[4 * v52 + 112]);
                *(__m128i *)&v43[4 * v52 + 96] = _mm_loadu_si128((const __m128i *)&v44[4 * v52 + 96]);
                *(__m128i *)&v43[4 * v52 + 112] = v57;
                v52 += 32;
                v53 += 4;
              }
              while ( v53 );
              if ( (((unsigned __int8)(((v48 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_46;
            }
            else
            {
              v52 = 0;
              if ( (((unsigned __int8)(((v48 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_48;
LABEL_46:
              v58 = (__int64)&v44[4 * v52 + 16];
              v59 = (__int64)&v43[4 * v52 + 16];
              v60 = 32 * v51;
              v61 = 0;
              do
              {
                v62 = _mm_loadu_si128((const __m128i *)(v58 + v61));
                *(__m128i *)(v59 + v61 - 16) = _mm_loadu_si128((const __m128i *)(v58 + v61 - 16));
                *(__m128i *)(v59 + v61) = v62;
                v61 += 32;
              }
              while ( v60 != v61 );
            }
LABEL_48:
            if ( v48 != v49 )
              goto LABEL_49;
            goto LABEL_50;
          }
          *v534 = v68 + 1;
          *(_DWORD *)&v556[4 * v68] = (unsigned __int16)v67;
          v34 = v67;
        }
LABEL_63:
        v40 = (v63 + (_BYTE)v40) & 3;
      }
      while ( v19 != v41 || v40 != v552 );
      v69 = *v534;
      if ( (int)*v534 >= 2 )
      {
        v70 = 0;
        v71 = *v534;
        while ( 2 )
        {
          v73 = v70;
          if ( *(_DWORD *)&v556[4 * v70] != *(_DWORD *)&v556[4 * ((v70 + 1) % v71)] )
          {
            ++v70;
            goto LABEL_83;
          }
          v74 = v71 - 1;
          if ( v70 >= v74 )
            goto LABEL_81;
          v75 = v74;
          v76 = v74 - (__int64)v70;
          if ( v76 <= 7 )
            goto LABEL_79;
          v77 = v76 & 0xFFFFFFFFFFFFFFF8LL;
          if ( (v76 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
          {
            v72 = 0;
            if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
              goto LABEL_76;
          }
          else
          {
            v78 = (__int64)&v556[4 * v70 + 52];
            v79 = (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                - ((((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                 + 1);
            v72 = 0;
            do
            {
              v80 = _mm_loadu_si128((const __m128i *)(v78 + 4 * v72 - 32));
              v81 = _mm_loadu_si128((const __m128i *)(v78 + 4 * v72 - 16));
              v82 = _mm_loadu_si128((const __m128i *)(v78 + 4 * v72));
              *(__m128i *)&v556[4 * v70 + 4 * v72] = _mm_loadu_si128((const __m128i *)&v556[4 * v70 + 4 + 4 * v72]);
              *(__m128i *)(v78 + 4 * v72 - 36) = v80;
              *(__m128i *)(v78 + 4 * v72 - 20) = v81;
              *(__m128i *)(v78 + 4 * v72 - 4) = v82;
              v72 += 16;
              v79 += 2LL;
            }
            while ( v79 );
            if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
            {
LABEL_76:
              v83 = v70 + v72;
              v84 = _mm_loadu_si128((const __m128i *)&v556[4 * v83 + 20]);
              *(__m128i *)&v556[4 * v83] = _mm_loadu_si128((const __m128i *)&v556[4 * v83 + 4]);
              *(__m128i *)&v556[4 * v83 + 16] = v84;
            }
          }
          v12 = v560;
          if ( v76 != v77 )
          {
            v73 = v77 + v70;
LABEL_79:
            v85 = v75 - v73;
            v86 = 0;
            do
            {
              *(_DWORD *)&v556[4 * v73 + 4 * v86] = *(_DWORD *)&v556[4 * v73 + 4 + 4 * v86];
              ++v86;
            }
            while ( v85 != v86 );
          }
LABEL_81:
          *v534 = --v69;
          v13 = srcReg;
LABEL_83:
          v71 = v69;
          if ( v70 >= (int)v69 )
            break;
          continue;
        }
      }
LABEL_118:
      if ( ++v19 >= (unsigned __int64)v572 )
        goto LABEL_119;
    }
    v522 = v34;
    v87 = (__int64 *)((char *)v528 + v111 + 16);
    v88 = 2 * v116;
    if ( !v116 )
      v88 = 1;
    v530 = v88;
    v89 = (char *)rcAlloc(4 * v88, rcAllocHint::RC_ALLOC_TEMP);
    v577.m128i_i64[0] = (__int64)v528 + v111 + 32;
    v90 = *(char **)v577.m128i_i64[0];
    v91 = *v87;
    v92 = 4 * *v87;
    v93 = v552;
    if ( v92 <= 0 )
      goto LABEL_107;
    v94 = v92 >> 2;
    v95 = 1;
    if ( v94 > 0 )
      v95 = v94;
    if ( v95 < 8 )
    {
      v96 = 0;
      goto LABEL_106;
    }
    v97 = 1;
    if ( v94 > 0 )
      v97 = v94;
    if ( v89 < &v90[4 * v97] && &v89[4 * v97] > v90 )
    {
      v96 = 0;
      goto LABEL_106;
    }
    v96 = v95 & 0x7FFFFFFFFFFFFFF8LL;
    v98 = ((unsigned __int8)(((v95 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v95 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v100 = v98 - ((((v95 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v99 = 0;
      do
      {
        v101 = *(_OWORD *)&v90[4 * v99 + 16];
        *(_OWORD *)&v89[4 * v99] = *(_OWORD *)&v90[4 * v99];
        *(_OWORD *)&v89[4 * v99 + 16] = v101;
        v102 = *(_OWORD *)&v90[4 * v99 + 48];
        *(_OWORD *)&v89[4 * v99 + 32] = *(_OWORD *)&v90[4 * v99 + 32];
        *(_OWORD *)&v89[4 * v99 + 48] = v102;
        v103 = *(_OWORD *)&v90[4 * v99 + 80];
        *(_OWORD *)&v89[4 * v99 + 64] = *(_OWORD *)&v90[4 * v99 + 64];
        *(_OWORD *)&v89[4 * v99 + 80] = v103;
        v104 = _mm_loadu_si128((const __m128i *)&v90[4 * v99 + 112]);
        *(__m128i *)&v89[4 * v99 + 96] = _mm_loadu_si128((const __m128i *)&v90[4 * v99 + 96]);
        *(__m128i *)&v89[4 * v99 + 112] = v104;
        v99 += 32;
        v100 += 4;
      }
      while ( v100 );
      if ( (((unsigned __int8)(((v95 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_105:
        v93 = v552;
        if ( v95 != v96 )
        {
          do
          {
LABEL_106:
            *(_DWORD *)&v89[4 * v96] = *(_DWORD *)&v90[4 * v96];
            ++v96;
          }
          while ( v96 < v94 );
        }
LABEL_107:
        *(_DWORD *)&v89[4 * v91] = v35;
        *v534 = v91 + 1;
        *(_QWORD *)((char *)v528 + v111 + 24) = v530;
        rcFree(v90);
        v556 = v89;
        *(_QWORD *)v577.m128i_i64[0] = v89;
        v12 = v560;
        v13 = srcReg;
        v36 = chf;
        v34 = v522;
        v38 = v93;
        goto LABEL_27;
      }
    }
    else
    {
      v99 = 0;
      if ( (((unsigned __int8)(((v95 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_105;
    }
    v105 = (__int64)&v90[4 * v99 + 16];
    v106 = (__int64)&v89[4 * v99 + 16];
    v107 = 32 * v98;
    v108 = 0;
    do
    {
      v109 = _mm_loadu_si128((const __m128i *)(v105 + v108));
      *(__m128i *)(v106 + v108 - 16) = _mm_loadu_si128((const __m128i *)(v105 + v108 - 16));
      *(__m128i *)(v106 + v108) = v109;
      v108 += 32;
    }
    while ( v107 != v108 );
    goto LABEL_105;
  }
LABEL_121:
  v117 = (unsigned __int64)rcAlloc(0x80u, rcAllocHint::RC_ALLOC_TEMP);
  v118 = (char *)(v117 + 128);
  if ( v117 + 4 > v117 + 128 )
    v118 = (char *)(v117 + 4);
  v119 = (_DWORD *)v117;
  memset((void *)v117, 0, (unsigned __int64)&v118[~v117 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v120 = (unsigned __int64)rcAlloc(0x80u, rcAllocHint::RC_ALLOC_TEMP);
  v121 = (char *)(v120 + 128);
  if ( v120 + 4 > v120 + 128 )
    v121 = (char *)(v120 + 4);
  ptra = (char *)v120;
  memset((void *)v120, 0, (unsigned __int64)&v121[~v120 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v122 = 32;
  v123 = 0;
  v550 = 32;
  v124 = ptra;
  v573 = ptra;
  v125 = 32;
  v126 = 32;
  v127 = v119;
  v538 = v119;
  v578 = v119;
  v128 = v528;
  v129 = overlaps;
  do
  {
    v230 = v123 << 6;
    if ( SLOWORD(v128[16 * v123 + 1]) <= 0 || !v128[16 * v123] || *((_BYTE *)v128 + v230 + 9) )
      goto LABEL_249;
    if ( v125 < 0 )
    {
      v130 = v125;
      v531 = v122;
      v131 = (unsigned __int64)v127;
      v538 = rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
      v132 = (_DWORD *)v131;
      if ( 4 * v130 <= 0 )
        goto LABEL_149;
      v133 = (4 * v130) >> 2;
      v134 = 1;
      if ( v133 > 0 )
        v134 = (4 * v130) >> 2;
      if ( v134 < 8 )
      {
        v135 = 0;
        goto LABEL_148;
      }
      v136 = 1;
      if ( v133 > 0 )
        v136 = (4 * v130) >> 2;
      if ( (unsigned __int64)v538 < v131 + 4 * v136 )
      {
        v132 = (_DWORD *)v131;
        if ( v131 < (unsigned __int64)&v538[v136] )
        {
          v135 = 0;
          do
          {
LABEL_148:
            v538[v135] = v132[v135];
            ++v135;
          }
          while ( v135 < v133 );
LABEL_149:
          rcFree(v132);
          v127 = v538;
          v578 = v538;
          v126 = 0;
          v128 = v528;
          v129 = overlaps;
          v122 = v531;
          if ( v531 >= 0 )
            goto LABEL_171;
LABEL_150:
          v523 = v126;
          v149 = v127;
          v124 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
          v150 = 4 * v122;
          v151 = ptra;
          if ( v150 <= 0 )
            goto LABEL_170;
          v152 = v150 >> 2;
          v153 = 1;
          if ( v152 > 0 )
            v153 = v152;
          if ( v153 < 8 )
          {
            v154 = 0;
            goto LABEL_169;
          }
          v155 = 1;
          v156 = v152;
          if ( v152 > 0 )
            v155 = v152;
          if ( v124 < &ptra[4 * v155] && ptra < &v124[4 * v155] )
          {
            v154 = 0;
            goto LABEL_169;
          }
          v154 = v153 & 0x7FFFFFFFFFFFFFF8LL;
          v157 = ((unsigned __int8)(((v153 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v153 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v159 = v157 - ((((v153 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v158 = 0;
            do
            {
              v160 = *(_OWORD *)&ptra[4 * v158 + 16];
              *(_OWORD *)&v124[4 * v158] = *(_OWORD *)&ptra[4 * v158];
              *(_OWORD *)&v124[4 * v158 + 16] = v160;
              v161 = *(_OWORD *)&ptra[4 * v158 + 48];
              *(_OWORD *)&v124[4 * v158 + 32] = *(_OWORD *)&ptra[4 * v158 + 32];
              *(_OWORD *)&v124[4 * v158 + 48] = v161;
              v162 = *(_OWORD *)&ptra[4 * v158 + 80];
              *(_OWORD *)&v124[4 * v158 + 64] = *(_OWORD *)&ptra[4 * v158 + 64];
              *(_OWORD *)&v124[4 * v158 + 80] = v162;
              v163 = _mm_loadu_si128((const __m128i *)&ptra[4 * v158 + 112]);
              *(__m128i *)&v124[4 * v158 + 96] = _mm_loadu_si128((const __m128i *)&ptra[4 * v158 + 96]);
              *(__m128i *)&v124[4 * v158 + 112] = v163;
              v158 += 32;
              v159 += 4;
            }
            while ( v159 );
            if ( (((unsigned __int8)(((v153 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_168:
              v151 = ptra;
              v152 = v156;
              if ( v153 != v154 )
              {
                do
                {
LABEL_169:
                  *(_DWORD *)&v124[4 * v154] = *(_DWORD *)&v151[4 * v154];
                  ++v154;
                }
                while ( v154 < v152 );
              }
LABEL_170:
              rcFree(v151);
              v573 = v124;
              ptra = v124;
              v550 = 0;
              v128 = v528;
              v129 = overlaps;
              v127 = v149;
              v126 = v523;
              goto LABEL_171;
            }
          }
          else
          {
            v158 = 0;
            if ( (((unsigned __int8)(((v153 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_168;
          }
          v164 = (__int64)&ptra[4 * v158 + 16];
          v165 = (__int64)&v124[4 * v158 + 16];
          v166 = 32 * v157;
          v167 = 0;
          do
          {
            v168 = _mm_loadu_si128((const __m128i *)(v164 + v167));
            *(__m128i *)(v165 + v167 - 16) = _mm_loadu_si128((const __m128i *)(v164 + v167 - 16));
            *(__m128i *)(v165 + v167) = v168;
            v167 += 32;
          }
          while ( v166 != v167 );
          goto LABEL_168;
        }
      }
      v135 = v134 & 0x7FFFFFFFFFFFFFF8LL;
      v137 = ((unsigned __int8)(((v134 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v134 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v139 = v137 - ((((v134 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v138 = 0;
        do
        {
          v140 = *(_OWORD *)(v131 + 4 * v138 + 16);
          *(_OWORD *)&v538[v138] = *(_OWORD *)(v131 + 4 * v138);
          *(_OWORD *)&v538[v138 + 4] = v140;
          v141 = *(_OWORD *)(v131 + 4 * v138 + 48);
          *(_OWORD *)&v538[v138 + 8] = *(_OWORD *)(v131 + 4 * v138 + 32);
          *(_OWORD *)&v538[v138 + 12] = v141;
          v142 = *(_OWORD *)(v131 + 4 * v138 + 80);
          *(_OWORD *)&v538[v138 + 16] = *(_OWORD *)(v131 + 4 * v138 + 64);
          *(_OWORD *)&v538[v138 + 20] = v142;
          v143 = _mm_loadu_si128((const __m128i *)(v131 + 4 * v138 + 112));
          *(__m128i *)&v538[v138 + 24] = _mm_loadu_si128((const __m128i *)(v131 + 4 * v138 + 96));
          *(__m128i *)&v538[v138 + 28] = v143;
          v138 += 32;
          v139 += 4;
        }
        while ( v139 );
        if ( (((unsigned __int8)(((v134 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_147:
          v132 = (_DWORD *)v131;
          v133 = (4 * v130) >> 2;
          if ( v134 == v135 )
            goto LABEL_149;
          goto LABEL_148;
        }
      }
      else
      {
        v138 = 0;
        if ( (((unsigned __int8)(((v134 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_147;
      }
      v144 = v131 + 4 * v138 + 16;
      v145 = (__int64)&v538[v138 + 4];
      v146 = 32 * v137;
      v147 = 0;
      do
      {
        v148 = _mm_loadu_si128((const __m128i *)(v144 + v147));
        *(__m128i *)(v145 + v147 - 16) = _mm_loadu_si128((const __m128i *)(v144 + v147 - 16));
        *(__m128i *)(v145 + v147) = v148;
        v147 += 32;
      }
      while ( v146 != v147 );
      goto LABEL_147;
    }
    if ( v122 < 0 )
      goto LABEL_150;
LABEL_171:
    *((_BYTE *)v128 + v230 + 9) = 1;
    v577.m128i_i64[0] = v123;
    v542 = v124;
    if ( v126 <= 0 )
    {
      v229 = rcAlloc(4u, rcAllocHint::RC_ALLOC_TEMP);
      *v229 = v123;
      rcFree(v538);
      v126 = 1;
      v127 = v229;
      v538 = v229;
      v578 = v229;
      v128 = v528;
      v129 = overlaps;
    }
    else
    {
      *v127 = v123;
    }
    v169 = 0;
    v170 = 0;
    v171 = 0;
    v122 = 0;
    v125 = 1;
    do
    {
      v535 = v171;
      v524 = v126;
      v558 = v169;
      v172 = (4 * v169) >> 2;
      if ( v172 <= 0 )
        v172 = 1;
      v173 = (4 * v122) >> 2;
      v174 = 1;
      if ( v173 > 0 )
        v174 = (4 * v122) >> 2;
      v553 = v125;
      v175 = v127[v125 - 1];
      v176 = (__int64)v175 << 6;
      v575 = *(_DWORD *)((char *)v128 + v176) + v170;
      v532 = v122;
      if ( v122 < v550 )
      {
        *(_DWORD *)&ptra[4 * v122] = v175;
        v177 = v573;
        goto LABEL_180;
      }
      v207 = 1;
      if ( v122 )
        v207 = 2 * v122;
      v550 = v207;
      v582 = v127;
      v208 = (char *)rcAlloc(4 * v207, rcAllocHint::RC_ALLOC_TEMP);
      v209 = ptra;
      v210 = v208;
      if ( 4 * v122 <= 0 )
        goto LABEL_234;
      if ( v174 < 8 )
      {
        v211 = 0;
        goto LABEL_233;
      }
      if ( v208 < &ptra[4 * v174] && ptra < &v208[4 * v174] )
      {
        v211 = 0;
        do
        {
LABEL_233:
          *(_DWORD *)&v210[4 * v211] = *(_DWORD *)&v209[4 * v211];
          ++v211;
        }
        while ( v211 < v173 );
        goto LABEL_234;
      }
      v212 = ((v172 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3;
      v213 = ((_BYTE)v212 + 1) & 3;
      v211 = v174 & 0x7FFFFFFFFFFFFFF8LL;
      v214 = (((v174 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1;
      if ( (v174 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
      {
        v215 = 0;
        if ( (v214 & 3) == 0 )
          goto LABEL_232;
LABEL_230:
        v221 = 32 * v213;
        v222 = (__int64)&ptra[4 * v215 + 16];
        v223 = (__int64)&v210[4 * v215 + 16];
        v224 = 0;
        do
        {
          v225 = _mm_loadu_si128((const __m128i *)(v222 + v224));
          *(__m128i *)(v223 + v224 - 16) = _mm_loadu_si128((const __m128i *)(v222 + v224 - 16));
          *(__m128i *)(v223 + v224) = v225;
          v224 += 32;
        }
        while ( v221 != v224 );
        goto LABEL_232;
      }
      v216 = v213 - 1 - v212;
      v215 = 0;
      do
      {
        v217 = *(_OWORD *)&ptra[4 * v215 + 16];
        *(_OWORD *)&v210[4 * v215] = *(_OWORD *)&ptra[4 * v215];
        *(_OWORD *)&v210[4 * v215 + 16] = v217;
        v218 = *(_OWORD *)&ptra[4 * v215 + 48];
        *(_OWORD *)&v210[4 * v215 + 32] = *(_OWORD *)&ptra[4 * v215 + 32];
        *(_OWORD *)&v210[4 * v215 + 48] = v218;
        v219 = *(_OWORD *)&ptra[4 * v215 + 80];
        *(_OWORD *)&v210[4 * v215 + 64] = *(_OWORD *)&ptra[4 * v215 + 64];
        *(_OWORD *)&v210[4 * v215 + 80] = v219;
        v220 = _mm_loadu_si128((const __m128i *)&ptra[4 * v215 + 112]);
        *(__m128i *)&v210[4 * v215 + 96] = _mm_loadu_si128((const __m128i *)&ptra[4 * v215 + 96]);
        *(__m128i *)&v210[4 * v215 + 112] = v220;
        v215 += 32;
        v216 += 4LL;
      }
      while ( v216 );
      if ( (v214 & 3) != 0 )
        goto LABEL_230;
LABEL_232:
      v209 = ptra;
      if ( v174 != v211 )
        goto LABEL_233;
LABEL_234:
      *(_DWORD *)&v210[4 * v532] = v175;
      v226 = v210;
      rcFree(v542);
      v177 = v226;
      v542 = v226;
      ptra = v226;
      v128 = v528;
      v129 = overlaps;
      v127 = v582;
LABEL_180:
      v573 = v177;
      v125 = v553 - 1;
      v178 = *(_QWORD *)((char *)v128 + v176 + 16);
      if ( (int)v178 > 0 )
      {
        v179 = (__int64 *)((char *)v128 + v176 + 16);
        v180 = 0;
        v181 = v532;
        v126 = v524;
        v171 = v535;
        while ( 1 )
        {
          v204 = *(int *)(v179[2] + 4 * v180);
          if ( (v204 & 0x8000u) != 0LL )
          {
            LOBYTE(v171) = 1;
            goto LABEL_213;
          }
          v205 = v204 << 6;
          if ( *((_BYTE *)v128 + v205 + 9) )
            goto LABEL_213;
          v206 = *(unsigned __int16 *)((char *)v128 + v205 + 4);
          if ( (__int16)v206 <= 0 )
            goto LABEL_213;
          if ( v125 < v126 )
          {
            v127[v125] = v206;
            goto LABEL_211;
          }
          v536 = v171;
          v182 = (unsigned __int64)v127;
          v183 = 1;
          if ( v125 )
            v183 = 2 * v125;
          v525 = v183;
          v184 = v125;
          v185 = rcAlloc(4 * v183, rcAllocHint::RC_ALLOC_TEMP);
          v186 = (void *)v182;
          if ( 4 * v184 <= 0 )
            goto LABEL_205;
          v187 = (4 * v184) >> 2;
          v188 = 1;
          if ( v187 > 0 )
            v188 = (4 * v184) >> 2;
          if ( v188 < 8 )
          {
            v189 = 0;
            goto LABEL_204;
          }
          v190 = 1;
          if ( v187 > 0 )
            v190 = (4 * v184) >> 2;
          if ( (unsigned __int64)v185 < v182 + 4 * v190 && v182 < (unsigned __int64)&v185[v190] )
          {
            v189 = 0;
            do
            {
LABEL_204:
              v185[v189] = *(_DWORD *)(v182 + 4 * v189);
              v186 = (void *)v182;
              ++v189;
            }
            while ( v189 < v187 );
            goto LABEL_205;
          }
          v189 = v188 & 0x7FFFFFFFFFFFFFF8LL;
          v191 = ((unsigned __int8)(((v188 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v188 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
            break;
          v193 = v191 - ((((v188 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v192 = 0;
          do
          {
            v194 = *(_OWORD *)(v182 + 4 * v192 + 16);
            *(_OWORD *)&v185[v192] = *(_OWORD *)(v182 + 4 * v192);
            *(_OWORD *)&v185[v192 + 4] = v194;
            v195 = *(_OWORD *)(v182 + 4 * v192 + 48);
            *(_OWORD *)&v185[v192 + 8] = *(_OWORD *)(v182 + 4 * v192 + 32);
            *(_OWORD *)&v185[v192 + 12] = v195;
            v196 = *(_OWORD *)(v182 + 4 * v192 + 80);
            *(_OWORD *)&v185[v192 + 16] = *(_OWORD *)(v182 + 4 * v192 + 64);
            *(_OWORD *)&v185[v192 + 20] = v196;
            v197 = _mm_loadu_si128((const __m128i *)(v182 + 4 * v192 + 112));
            *(__m128i *)&v185[v192 + 24] = _mm_loadu_si128((const __m128i *)(v182 + 4 * v192 + 96));
            *(__m128i *)&v185[v192 + 28] = v197;
            v192 += 32;
            v193 += 4;
          }
          while ( v193 );
          if ( (((unsigned __int8)(((v188 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_201;
LABEL_203:
          v186 = (void *)v182;
          if ( v188 != v189 )
            goto LABEL_204;
LABEL_205:
          v203 = v184;
          v185[v184] = v206;
          v538 = v185;
          rcFree(v186);
          v127 = v538;
          v178 = *v179;
          v578 = v538;
          v128 = v528;
          v129 = overlaps;
          v181 = v532;
          v126 = v525;
          v125 = v203;
          v171 = v536;
LABEL_211:
          ++v125;
          *((_BYTE *)v128 + v205 + 9) = 1;
LABEL_213:
          if ( ++v180 >= (int)v178 )
            goto LABEL_214;
        }
        v192 = 0;
        if ( (((unsigned __int8)(((v188 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_203;
LABEL_201:
        v198 = v182 + 4 * v192 + 16;
        v199 = (__int64)&v185[v192 + 4];
        v200 = 32 * v191;
        v201 = 0;
        do
        {
          v202 = _mm_loadu_si128((const __m128i *)(v198 + v201));
          *(__m128i *)(v199 + v201 - 16) = _mm_loadu_si128((const __m128i *)(v198 + v201 - 16));
          *(__m128i *)(v199 + v201) = v202;
          v201 += 32;
        }
        while ( v200 != v201 );
        goto LABEL_203;
      }
      v181 = v532;
      v126 = v524;
      v171 = v535;
LABEL_214:
      v122 = v181 + 1;
      v169 = v558 + 1;
      v170 = v575;
    }
    while ( (_DWORD)v125 );
    if ( v575 >= minRegionArea )
    {
      v123 = v577.m128i_i64[0];
      v124 = v542;
    }
    else
    {
      v123 = v577.m128i_i64[0];
      v124 = v542;
      if ( (v171 & 1) == 0 && (int)v122 > 0 )
      {
        if ( (_DWORD)v122 == 1 )
        {
          v227 = 0;
        }
        else
        {
          v228 = (unsigned int)v169 - (unsigned __int64)(v169 & 1);
          v227 = 0;
          do
          {
            v128[16 * (__int64)*(int *)&ptra[4 * v227]] = 0;
            LOWORD(v128[16 * (__int64)*(int *)&ptra[4 * v227] + 1]) = 0;
            v128[16 * (__int64)*(int *)&ptra[4 * v227 + 4]] = 0;
            LOWORD(v128[16 * (__int64)*(int *)&ptra[4 * v227 + 4] + 1]) = 0;
            v227 += 2;
          }
          while ( v228 != v227 );
        }
        if ( (v122 & 1) != 0 )
        {
          v128[16 * (__int64)*(int *)&ptra[4 * v227]] = 0;
          LOWORD(v128[16 * (__int64)*(int *)&ptra[4 * v227] + 1]) = 0;
        }
      }
    }
LABEL_249:
    v231 = v123++ < v560;
  }
  while ( v231 );
  v232 = 0;
  v233 = 0;
  v582 = v127;
  v234 = v560;
  v235 = v583;
  while ( 2 )
  {
    while ( 2 )
    {
      v474 = v232 << 6;
      v261 = v128[16 * v232 + 1];
      if ( (__int16)v261 > 0 && !*((_BYTE *)v128 + v474 + 10) )
      {
        v236 = v128[16 * v232];
        if ( v236 )
        {
          v237 = *(_QWORD *)((char *)v128 + v474 + 16);
          if ( v236 > v585 )
          {
            if ( (int)v237 > 0 )
            {
              v238 = 0;
              while ( *(_DWORD *)(*(_QWORD *)((char *)v128 + v474 + 32) + 4 * v238) )
              {
                if ( ++v238 >= (int)v237 )
                  goto LABEL_257;
              }
            }
            goto LABEL_538;
          }
LABEL_257:
          if ( (int)v237 <= 0 )
            goto LABEL_538;
          v576 = v233;
          v559 = v232;
          v543 = (_DWORD *)((char *)v128 + v474);
          v239 = (__int64)v128 + v474 + 16;
          v551 = v232 << 6;
          v240 = *(_QWORD *)((char *)v128 + v474 + 32);
          v241 = (int)v237;
          v242 = (unsigned __int64)((int)v237 - 8LL) >> 3;
          v243 = v241 & 0xFFFFFFFFFFFFFFF8LL;
          v533 = v261;
          v244 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v261), 0);
          v245 = 0xFFFFFFF;
          v246 = 0;
          v247 = v261;
          v537 = v261;
          while ( 2 )
          {
            v248 = *(int *)(v240 + 4 * v246);
            if ( (v248 & 0x8000u) != 0LL )
              goto LABEL_301;
            v249 = v248 << 6;
            v250 = *(_WORD *)((char *)v528 + v249 + 4);
            if ( (__int16)v250 <= 0 )
              goto LABEL_301;
            if ( *((_BYTE *)v528 + v249 + 10) )
              goto LABEL_301;
            v251 = *(_DWORD *)((char *)v528 + v249);
            if ( v251 >= v245
              || *(_BYTE *)(v239 - 10) != *((_BYTE *)v528 + v249 + 6)
              || *(_BYTE *)(v239 - 9) != *((_BYTE *)v528 + v249 + 7) )
            {
              goto LABEL_301;
            }
            v554 = v247;
            if ( v241 <= 7 )
            {
              v252 = 0;
              v253 = 0;
              do
LABEL_273:
                v253 += *(_DWORD *)(v240 + 4 * v252++) == v250;
              while ( v241 != v252 );
LABEL_274:
              if ( v253 > 1 )
              {
                v261 = v537;
                goto LABEL_301;
              }
              v577.m128i_i64[0] = v243;
              v262 = *(_QWORD *)(v239 + 24);
              if ( (int)v262 > 0 )
              {
                v263 = (int)v262;
                v264 = 0;
                while ( *(_DWORD *)(*(_QWORD *)(v239 + 40) + 4 * v264) != v250 )
                {
                  if ( ++v264 >= v263 )
                    goto LABEL_280;
                }
LABEL_294:
                v261 = v537;
                v247 = v554;
                v243 = v577.m128i_i64[0];
LABEL_301:
                if ( ++v246 < (__int64)v241 )
                  continue;
                if ( v247 == v261 )
                {
                  v234 = v560;
                  v128 = v528;
                  v129 = overlaps;
                  v235 = v583;
                  goto LABEL_404;
                }
                v577 = v244;
                v555 = v247;
                v283 = v247;
                v284 = (unsigned __int64)v247 << 6;
                v285 = *(_QWORD *)((char *)v528 + v284 + 16);
                if ( (int)v285 <= 0 )
                {
                  v287 = 0;
                  v299 = 0;
                  goto LABEL_337;
                }
                v286 = *(unsigned __int16 *)((char *)v528 + v284 + 4);
                v526 = *(_QWORD *)((char *)v528 + v284 + 16);
                v287 = rcAlloc((4 * v285) & 0x3FFFFFFFCLL, rcAllocHint::RC_ALLOC_TEMP);
                rcFree(0);
                v288 = (__int64 *)((char *)v528 + v284 + 16);
                v289 = *v288;
                if ( (int)*v288 > 0 )
                {
                  v290 = *(_QWORD *)((char *)v528 + v284 + 32);
                  if ( (unsigned __int64)(int)v289 <= 7
                    || (unsigned __int64)v287 < v290 + 4LL * (int)v289 && (unsigned __int64)&v287[(int)v289] > v290 )
                  {
                    v291 = 0;
                    v292 = v526;
                    goto LABEL_310;
                  }
                  v566 = v284;
                  v291 = (int)v289 & 0xFFFFFFFFFFFFFFF8LL;
                  v300 = ((unsigned __int8)((v291 - 8) >> 3) + 1) & 3;
                  if ( v291 - 8 >= 0x18 )
                  {
                    v302 = v300 - (((((int)v289 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v301 = 0;
                    do
                    {
                      v303 = *(_OWORD *)(v290 + 4 * v301 + 16);
                      *(_OWORD *)&v287[v301] = *(_OWORD *)(v290 + 4 * v301);
                      *(_OWORD *)&v287[v301 + 4] = v303;
                      v304 = *(_OWORD *)(v290 + 4 * v301 + 48);
                      *(_OWORD *)&v287[v301 + 8] = *(_OWORD *)(v290 + 4 * v301 + 32);
                      *(_OWORD *)&v287[v301 + 12] = v304;
                      v305 = *(_OWORD *)(v290 + 4 * v301 + 80);
                      *(_OWORD *)&v287[v301 + 16] = *(_OWORD *)(v290 + 4 * v301 + 64);
                      *(_OWORD *)&v287[v301 + 20] = v305;
                      v306 = _mm_loadu_si128((const __m128i *)(v290 + 4 * v301 + 112));
                      *(__m128i *)&v287[v301 + 24] = _mm_loadu_si128((const __m128i *)(v290 + 4 * v301 + 96));
                      *(__m128i *)&v287[v301 + 28] = v306;
                      v301 += 32;
                      v302 += 4;
                    }
                    while ( v302 );
                    if ( (((unsigned __int8)((((int)v289 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_324;
                  }
                  else
                  {
                    v301 = 0;
                    if ( (((unsigned __int8)((((int)v289 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_326;
LABEL_324:
                    v307 = (__int64)&v287[v301 + 4];
                    v308 = v290 + 4 * v301 + 16;
                    v309 = 32 * v300;
                    v310 = 0;
                    do
                    {
                      v311 = _mm_loadu_si128((const __m128i *)(v308 + v310));
                      *(__m128i *)(v307 + v310 - 16) = _mm_loadu_si128((const __m128i *)(v308 + v310 - 16));
                      *(__m128i *)(v307 + v310) = v311;
                      v310 += 32;
                    }
                    while ( v309 != v310 );
                  }
LABEL_326:
                  v284 = v566;
                  v292 = v526;
                  if ( (int)v289 != v291 )
                  {
LABEL_310:
                    v293 = (int)v289 + ~v291;
                    if ( (v289 & 3) != 0 )
                    {
                      v294 = -(v289 & 3);
                      do
                      {
                        v287[v291] = *(_DWORD *)(v290 + 4 * v291);
                        ++v291;
                        ++v294;
                      }
                      while ( v294 );
                    }
                    if ( v293 >= 3 )
                    {
                      v295 = (int)v289 - v291;
                      v296 = (__int64)&v287[v291 + 3];
                      v297 = v290 + 4 * v291 + 12;
                      v298 = 0;
                      do
                      {
                        *(_DWORD *)(v296 + 4 * v298 - 12) = *(_DWORD *)(v297 + 4 * v298 - 12);
                        *(_DWORD *)(v296 + 4 * v298 - 8) = *(_DWORD *)(v297 + 4 * v298 - 8);
                        *(_DWORD *)(v296 + 4 * v298 - 4) = *(_DWORD *)(v297 + 4 * v298 - 4);
                        *(_DWORD *)(v296 + 4 * v298) = *(_DWORD *)(v297 + 4 * v298);
                        v298 += 4;
                      }
                      while ( v295 != v298 );
                    }
                  }
                  if ( v292 <= 0 )
                    goto LABEL_336;
                }
                v540 = (unsigned int *)v239;
                v581 = (rcRegion *)((char *)v528 + v284);
                v312 = v526;
                v313 = 1;
                v314 = 0;
                while ( v287[v314] != v533 )
                {
                  ++v314;
                  ++v313;
                  if ( v314 >= (int)v526 )
                    goto LABEL_336;
                }
                if ( (int)*(_QWORD *)v540 <= 0 )
                {
LABEL_336:
                  v299 = 0;
                  goto LABEL_337;
                }
                v567 = v284;
                v315 = (_QWORD *)((char *)v528 + v551 + 32);
                v316 = 1;
                v317 = 0;
                while ( *(_DWORD *)(*(_QWORD *)((char *)v528 + v551 + 32) + 4 * v317) != v286 )
                {
                  ++v317;
                  ++v316;
                  if ( v317 >= (int)*(_QWORD *)v540 )
                    goto LABEL_336;
                }
                v565 = v287;
                v548 = v288;
                v569 = (void **)((char *)v528 + v551 + 32);
                if ( v289 > 0 )
                {
                  *v288 = 0;
                  if ( (int)v526 >= 2 )
                    goto LABEL_431;
LABEL_460:
                  v402 = *v540;
                  v403 = v528;
                  if ( (int)v402 >= 2 )
                  {
                    v404 = v402 - 1;
                    v405 = (__int64 *)((char *)v528 + v567 + 24);
                    v406 = 0;
                    while ( 2 )
                    {
                      v429 = (unsigned int)((v406 + v316) >> 31);
                      LODWORD(v429) = (v406 + v316) % (int)v402;
                      v430 = *(_DWORD *)(*v315 + 4 * v429);
                      v431 = *v288;
                      if ( *v288 < *v405 )
                      {
                        v432 = *(_QWORD *)((char *)v528 + v567 + 32);
                        *v288 = v431 + 1;
                        *(_DWORD *)(v432 + 4 * v431) = v430;
                        goto LABEL_487;
                      }
                      LODWORD(v579) = v404;
                      v580 = v402;
                      v407 = 2 * v431;
                      if ( !v431 )
                        v407 = 1;
                      v563 = v407;
                      v408 = (char *)rcAlloc(4 * v407, rcAllocHint::RC_ALLOC_TEMP);
                      v409 = *(char **)((char *)v528 + v567 + 32);
                      v410 = v548;
                      v411 = *v548;
                      v412 = 4 * *v548;
                      v527 = v408;
                      if ( v412 <= 0 )
                        goto LABEL_484;
                      v413 = v412 >> 2;
                      v414 = 1;
                      if ( v413 > 0 )
                        v414 = v413;
                      if ( v414 < 8 )
                      {
                        v415 = 0;
                        goto LABEL_483;
                      }
                      v416 = 1;
                      if ( v413 > 0 )
                        v416 = v413;
                      if ( v408 < &v409[4 * v416] && &v408[4 * v416] > v409 )
                      {
                        v415 = 0;
                        do
                        {
LABEL_483:
                          *(_DWORD *)&v408[4 * v415] = *(_DWORD *)&v409[4 * v415];
                          ++v415;
                        }
                        while ( v415 < v413 );
                        goto LABEL_484;
                      }
                      v415 = v414 & 0x7FFFFFFFFFFFFFF8LL;
                      v417 = ((unsigned __int8)(((v414 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                      if ( (v414 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                      {
                        v419 = v417 - ((((v414 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                        v418 = 0;
                        do
                        {
                          v420 = *(_OWORD *)&v409[4 * v418 + 16];
                          *(_OWORD *)&v527[4 * v418] = *(_OWORD *)&v409[4 * v418];
                          *(_OWORD *)&v527[4 * v418 + 16] = v420;
                          v421 = *(_OWORD *)&v409[4 * v418 + 48];
                          *(_OWORD *)&v527[4 * v418 + 32] = *(_OWORD *)&v409[4 * v418 + 32];
                          *(_OWORD *)&v527[4 * v418 + 48] = v421;
                          v422 = *(_OWORD *)&v409[4 * v418 + 80];
                          *(_OWORD *)&v527[4 * v418 + 64] = *(_OWORD *)&v409[4 * v418 + 64];
                          *(_OWORD *)&v527[4 * v418 + 80] = v422;
                          v423 = _mm_loadu_si128((const __m128i *)&v409[4 * v418 + 112]);
                          *(__m128i *)&v527[4 * v418 + 96] = _mm_loadu_si128((const __m128i *)&v409[4 * v418 + 96]);
                          *(__m128i *)&v527[4 * v418 + 112] = v423;
                          v418 += 32;
                          v419 += 4;
                        }
                        while ( v419 );
                        if ( (((unsigned __int8)(((v414 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                          goto LABEL_482;
                      }
                      else
                      {
                        v418 = 0;
                        if ( (((unsigned __int8)(((v414 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                        {
LABEL_482:
                          v287 = v565;
                          v410 = v548;
                          v408 = v527;
                          if ( v414 != v415 )
                            goto LABEL_483;
LABEL_484:
                          *(_DWORD *)&v408[4 * v411] = v430;
                          *v410 = v411 + 1;
                          *v405 = v563;
                          rcFree(v409);
                          *(_QWORD *)((char *)v528 + v567 + 32) = v527;
                          v403 = v528;
                          v288 = v548;
                          v315 = (_QWORD *)((char *)v528 + v551 + 32);
                          v402 = v580;
                          v404 = v579;
LABEL_487:
                          if ( ++v406 >= v404 )
                            goto LABEL_488;
                          continue;
                        }
                      }
                      break;
                    }
                    v424 = (__int64)&v409[4 * v418 + 16];
                    v425 = (__int64)&v527[4 * v418 + 16];
                    v426 = 32 * v417;
                    v427 = 0;
                    do
                    {
                      v428 = _mm_loadu_si128((const __m128i *)(v424 + v427));
                      *(__m128i *)(v425 + v427 - 16) = _mm_loadu_si128((const __m128i *)(v424 + v427 - 16));
                      *(__m128i *)(v425 + v427) = v428;
                      v427 += 32;
                    }
                    while ( v426 != v427 );
                    goto LABEL_482;
                  }
LABEL_488:
                  v433 = *v288;
                  if ( (int)*v288 >= 2 )
                  {
                    v434 = *(_QWORD *)((char *)v403 + v567 + 32);
                    v435 = 0;
                    v436 = *v288;
                    while ( 1 )
                    {
                      v438 = v435 + 1;
                      v439 = v435;
                      if ( *(_DWORD *)(v434 + 4LL * v435) == *(_DWORD *)(v434 + 4LL * ((v435 + 1) % v436)) )
                        break;
                      ++v435;
                      if ( v438 >= (int)v433 )
                        goto LABEL_509;
LABEL_508:
                      v436 = v433;
                      if ( (int)v433 <= 1 )
                        goto LABEL_509;
                    }
                    v440 = v436 - 1;
                    if ( v435 >= v440 )
                      goto LABEL_507;
                    v441 = v440;
                    v442 = v440 - (__int64)v435;
                    if ( v442 <= 7 )
                    {
                      v287 = v565;
LABEL_505:
                      v451 = v441 - v439;
                      v452 = 0;
                      do
                      {
                        *(_DWORD *)(v434 + 4 * v439 + 4 * v452) = *(_DWORD *)(v434 + 4 + 4 * v439 + 4 * v452);
                        ++v452;
                      }
                      while ( v451 != v452 );
                      goto LABEL_507;
                    }
                    v443 = v442 & 0xFFFFFFFFFFFFFFF8LL;
                    if ( (v442 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                    {
                      v437 = 0;
                      if ( (((unsigned __int8)(((v442 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                        goto LABEL_502;
                    }
                    else
                    {
                      v444 = v434 + 52 + 4LL * v435;
                      v445 = (((unsigned __int8)(((v442 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                           - ((((v442 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                            + 1);
                      v437 = 0;
                      do
                      {
                        v446 = _mm_loadu_si128((const __m128i *)(v444 + 4 * v437 - 32));
                        v447 = _mm_loadu_si128((const __m128i *)(v444 + 4 * v437 - 16));
                        v448 = _mm_loadu_si128((const __m128i *)(v444 + 4 * v437));
                        *(__m128i *)(v434 + 4LL * v435 + 4 * v437) = _mm_loadu_si128((const __m128i *)(v434 + 52 + 4LL * v435 + 4 * v437 - 48));
                        *(__m128i *)(v444 + 4 * v437 - 36) = v446;
                        *(__m128i *)(v444 + 4 * v437 - 20) = v447;
                        *(__m128i *)(v444 + 4 * v437 - 4) = v448;
                        v437 += 16;
                        v445 += 2LL;
                      }
                      while ( v445 );
                      if ( (((unsigned __int8)(((v442 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                      {
LABEL_502:
                        v449 = v435 + v437;
                        v450 = _mm_loadu_si128((const __m128i *)(v434 + 4 * v449 + 20));
                        *(__m128i *)(v434 + 4 * v449) = _mm_loadu_si128((const __m128i *)(v434 + 4 * v449 + 4));
                        *(__m128i *)(v434 + 4 * v449 + 16) = v450;
                      }
                    }
                    v379 = v442 == v443;
                    v403 = v528;
                    v287 = v565;
                    if ( !v379 )
                    {
                      v439 = v443 + v435;
                      goto LABEL_505;
                    }
LABEL_507:
                    *v548 = --v433;
                    if ( v435 >= (int)v433 )
                      goto LABEL_509;
                    goto LABEL_508;
                  }
LABEL_509:
                  v453 = v581;
                  if ( *(int *)((char *)v403 + v551 + 40) > 0 )
                  {
                    v454 = 0;
                    do
                      addUniqueFloorRegion(v453, *(_DWORD *)(*((_QWORD *)v540 + 5) + 4 * v454++));
                    while ( v454 < (int)v540[6] );
                  }
                  v453->spanCount += *v543;
                  *v543 = 0;
                  if ( *(__int64 *)v540 > 0 )
                  {
                    *(_QWORD *)v540 = 0;
                    v299 = 1;
                    goto LABEL_337;
                  }
                  v299 = 1;
                  if ( *(__int64 *)v540 >= 0 )
                    goto LABEL_337;
                  v455 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
                  v456 = (char *)*v569;
                  v457 = 4LL * *(_QWORD *)v540;
                  if ( v457 <= 0 )
                    goto LABEL_535;
                  v458 = v457 >> 2;
                  v459 = 1;
                  if ( v458 > 0 )
                    v459 = v458;
                  if ( v459 < 8 )
                  {
                    v460 = 0;
                    do
                    {
LABEL_534:
                      *(_DWORD *)&v455[4 * v460] = *(_DWORD *)&v456[4 * v460];
                      ++v460;
                    }
                    while ( v460 < v458 );
LABEL_535:
                    rcFree(v456);
                    *v569 = v455;
                    *(_OWORD *)v540 = 0;
LABEL_337:
                    rcFree(v287);
                    v128 = v528;
                    v235 = v583;
                    if ( !v299 )
                    {
                      v234 = v560;
                      v129 = overlaps;
LABEL_404:
                      v232 = v559;
                      v233 = v576;
                      goto LABEL_538;
                    }
                    v318 = 0;
                    v319 = _mm_load_si128(&v577);
                    while ( 2 )
                    {
                      v320 = v318 << 6;
                      v321 = v128[16 * v318 + 1];
                      if ( v321 <= 0 )
                        goto LABEL_401;
                      if ( v321 == v537 )
                        *(_WORD *)((char *)v528 + v320 + 4) = v555;
                      v322 = *(_QWORD *)((char *)v528 + v320 + 16);
                      if ( (int)v322 <= 0 )
                      {
                        v326 = 0;
                      }
                      else
                      {
                        v323 = *(_QWORD *)((char *)v528 + v320 + 32);
                        v324 = *(_QWORD *)((_BYTE *)v528 + v320 + 16) & 1LL;
                        if ( v322 << 32 == 0x100000000LL )
                        {
                          v325 = 0;
                          v326 = 0;
                          if ( (v322 & 1) != 0 )
                            goto LABEL_345;
                        }
                        else
                        {
                          v325 = 0;
                          v326 = 0;
                          do
                          {
                            if ( *(_DWORD *)(v323 + 4 * v325) == v533 )
                            {
                              *(_DWORD *)(v323 + 4 * v325) = v283;
                              v326 = 1;
                            }
                            if ( *(_DWORD *)(v323 + 4 * v325 + 4) == v533 )
                            {
                              *(_DWORD *)(v323 + 4 * v325 + 4) = v283;
                              v326 = 1;
                            }
                            v325 += 2;
                          }
                          while ( (int)v322 - v324 != v325 );
                          if ( (v322 & 1) != 0 )
                          {
LABEL_345:
                            if ( *(_DWORD *)(v323 + 4 * v325) == v533 )
                            {
                              *(_DWORD *)(v323 + 4 * v325) = v283;
                              v326 = 1;
                            }
                          }
                        }
                      }
                      v327 = *(_QWORD *)((char *)v528 + v320 + 40);
                      if ( (int)v327 > 0 )
                      {
                        v328 = *(_QWORD *)((char *)v528 + v320 + 56);
                        if ( (unsigned __int64)(int)v327 <= 7 )
                        {
                          v329 = 0;
                          goto LABEL_377;
                        }
                        v329 = (int)v327 & 0xFFFFFFFFFFFFFFF8LL;
                        v330 = 0;
                        do
                        {
                          v331 = _mm_loadu_si128((const __m128i *)(v328 + 4 * v330 + 16));
                          v332 = _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v328 + 4 * v330)), v319);
                          if ( (_mm_cvtsi128_si32(v332) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330) = v283;
                          if ( (_mm_extract_epi16(v332, 2) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 4) = v283;
                          if ( (_mm_extract_epi16(v332, 4) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 8) = v283;
                          if ( (_mm_extract_epi16(v332, 6) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 12) = v283;
                          v333 = _mm_cmpeq_epi32(v331, v319);
                          if ( (_mm_cvtsi128_si32(v333) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 16) = v283;
                          if ( (_mm_extract_epi16(v333, 2) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 20) = v283;
                          if ( (_mm_extract_epi16(v333, 4) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 24) = v283;
                          if ( (_mm_extract_epi16(v333, 6) & 1) != 0 )
                            *(_DWORD *)(v328 + 4 * v330 + 28) = v283;
                          v330 += 8;
                        }
                        while ( v329 != v330 );
                        for ( ; (int)v327 != v329; ++v329 )
                        {
LABEL_377:
                          if ( *(_DWORD *)(v328 + 4 * v329) == v533 )
                            *(_DWORD *)(v328 + 4 * v329) = v283;
                        }
                      }
                      if ( (int)v322 < 2 || (v326 & 1) == 0 )
                      {
LABEL_401:
                        ++v318;
                        v235 = v583;
                        v128 = v528;
                        if ( v583 == v318 )
                        {
                          v233 = v576 + 1;
                          v234 = v560;
                          v129 = overlaps;
                          v232 = v559;
                          goto LABEL_538;
                        }
                        continue;
                      }
                      break;
                    }
                    v334 = *(_QWORD *)((char *)v528 + v320 + 32);
                    v335 = 0;
                    v336 = v322;
                    while ( 2 )
                    {
                      v338 = v335 + 1;
                      v339 = v335;
                      if ( *(_DWORD *)(v334 + 4LL * v335) == *(_DWORD *)(v334 + 4LL * ((v335 + 1) % v336)) )
                      {
                        v340 = v336 - 1;
                        if ( v335 < v340 )
                        {
                          v341 = v340;
                          v342 = v340 - (__int64)v335;
                          if ( v342 <= 7 )
                          {
LABEL_395:
                            v351 = v341 - v339;
                            v352 = 0;
                            do
                            {
                              *(_DWORD *)(v334 + 4 * v339 + 4 * v352) = *(_DWORD *)(v334 + 4 + 4 * v339 + 4 * v352);
                              ++v352;
                            }
                            while ( v351 != v352 );
                          }
                          else
                          {
                            v343 = v342 & 0xFFFFFFFFFFFFFFF8LL;
                            if ( (v342 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                            {
                              v337 = 0;
                              if ( (((unsigned __int8)(((v342 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                                goto LABEL_392;
                            }
                            else
                            {
                              v344 = v334 + 52 + 4LL * v335;
                              v345 = (((unsigned __int8)(((v342 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                                   - ((((v342 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                                    + 1);
                              v337 = 0;
                              do
                              {
                                v346 = _mm_loadu_si128((const __m128i *)(v344 + 4 * v337 - 32));
                                v347 = _mm_loadu_si128((const __m128i *)(v344 + 4 * v337 - 16));
                                v348 = _mm_loadu_si128((const __m128i *)(v344 + 4 * v337));
                                *(__m128i *)(v334 + 4LL * v335 + 4 * v337) = _mm_loadu_si128((const __m128i *)(v334 + 52 + 4LL * v335 + 4 * v337 - 48));
                                *(__m128i *)(v344 + 4 * v337 - 36) = v346;
                                *(__m128i *)(v344 + 4 * v337 - 20) = v347;
                                *(__m128i *)(v344 + 4 * v337 - 4) = v348;
                                v337 += 16;
                                v345 += 2LL;
                              }
                              while ( v345 );
                              if ( (((unsigned __int8)(((v342 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                              {
LABEL_392:
                                v349 = v335 + v337;
                                v350 = _mm_loadu_si128((const __m128i *)(v334 + 4 * v349 + 20));
                                *(__m128i *)(v334 + 4 * v349) = _mm_loadu_si128((const __m128i *)(v334 + 4 * v349 + 4));
                                *(__m128i *)(v334 + 4 * v349 + 16) = v350;
                              }
                            }
                            if ( v342 != v343 )
                            {
                              v339 = v343 + v335;
                              goto LABEL_395;
                            }
                          }
                        }
                        *(_QWORD *)((char *)v528 + v320 + 16) = --v322;
                        if ( v335 >= (int)v322 )
                          goto LABEL_401;
                      }
                      else
                      {
                        ++v335;
                        if ( v338 >= (int)v322 )
                          goto LABEL_401;
                      }
                      v336 = v322;
                      if ( (int)v322 <= 1 )
                        goto LABEL_401;
                      continue;
                    }
                  }
                  v461 = 1;
                  if ( v458 > 0 )
                    v461 = v458;
                  if ( v455 < &v456[4 * v461] && &v455[4 * v461] > v456 )
                  {
                    v460 = 0;
                    goto LABEL_534;
                  }
                  v460 = v459 & 0x7FFFFFFFFFFFFFF8LL;
                  v462 = ((unsigned __int8)(((v459 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v459 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v464 = v462 - ((((v459 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v463 = 0;
                    do
                    {
                      v465 = *(_OWORD *)&v456[4 * v463 + 16];
                      *(_OWORD *)&v455[4 * v463] = *(_OWORD *)&v456[4 * v463];
                      *(_OWORD *)&v455[4 * v463 + 16] = v465;
                      v466 = *(_OWORD *)&v456[4 * v463 + 48];
                      *(_OWORD *)&v455[4 * v463 + 32] = *(_OWORD *)&v456[4 * v463 + 32];
                      *(_OWORD *)&v455[4 * v463 + 48] = v466;
                      v467 = *(_OWORD *)&v456[4 * v463 + 80];
                      *(_OWORD *)&v455[4 * v463 + 64] = *(_OWORD *)&v456[4 * v463 + 64];
                      *(_OWORD *)&v455[4 * v463 + 80] = v467;
                      v468 = _mm_loadu_si128((const __m128i *)&v456[4 * v463 + 112]);
                      *(__m128i *)&v455[4 * v463 + 96] = _mm_loadu_si128((const __m128i *)&v456[4 * v463 + 96]);
                      *(__m128i *)&v455[4 * v463 + 112] = v468;
                      v463 += 32;
                      v464 += 4;
                    }
                    while ( v464 );
                    if ( (((unsigned __int8)(((v459 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_531;
                  }
                  else
                  {
                    v463 = 0;
                    if ( (((unsigned __int8)(((v459 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_533;
LABEL_531:
                    v469 = (__int64)&v456[4 * v463 + 16];
                    v470 = (__int64)&v455[4 * v463 + 16];
                    v471 = 32 * v462;
                    v472 = 0;
                    do
                    {
                      v473 = _mm_loadu_si128((const __m128i *)(v469 + v472));
                      *(__m128i *)(v470 + v472 - 16) = _mm_loadu_si128((const __m128i *)(v469 + v472 - 16));
                      *(__m128i *)(v470 + v472) = v473;
                      v472 += 32;
                    }
                    while ( v471 != v472 );
                  }
LABEL_533:
                  if ( v459 != v460 )
                    goto LABEL_534;
                  goto LABEL_535;
                }
                if ( v289 >= 0 )
                  goto LABEL_430;
                v353 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
                v354 = *(char **)((char *)v528 + v567 + 32);
                v355 = 4 * *v548;
                if ( v355 <= 0 )
                  goto LABEL_429;
                v356 = v355 >> 2;
                v357 = 1;
                if ( v356 > 0 )
                  v357 = v356;
                if ( v357 < 8 )
                {
                  v358 = 0;
                  do
                  {
LABEL_428:
                    *(_DWORD *)&v353[4 * v358] = *(_DWORD *)&v354[4 * v358];
                    ++v358;
                  }
                  while ( v358 < v356 );
LABEL_429:
                  rcFree(v354);
                  *(_QWORD *)((char *)v528 + v567 + 32) = v353;
                  v288 = v548;
                  *(_OWORD *)v548 = 0;
                  v315 = (_QWORD *)((char *)v528 + v551 + 32);
                  v312 = v526;
LABEL_430:
                  if ( v312 < 2 )
                    goto LABEL_460;
LABEL_431:
                  v372 = v312 - 1;
                  v373 = (__int64 *)((char *)v528 + v567 + 24);
                  v374 = 0;
                  v375 = 0;
                  while ( 2 )
                  {
                    v376 = (unsigned int)((v375 + v313) >> 31);
                    LODWORD(v376) = (v375 + v313) % v312;
                    v377 = v287[v376];
                    if ( v374 < *v373 )
                    {
                      v378 = v373[1];
                      *v288 = v374 + 1;
                      *(_DWORD *)(v378 + 4 * v374) = v377;
LABEL_435:
                      if ( ++v375 >= v372 )
                        goto LABEL_460;
                      v374 = *v288;
                      continue;
                    }
                    break;
                  }
                  LODWORD(v580) = v287[v376];
                  v584 = v372;
                  v379 = v374 == 0;
                  v380 = 2 * v374;
                  if ( v379 )
                    v380 = 1;
                  v579 = v380;
                  v381 = (char *)rcAlloc(4 * v380, rcAllocHint::RC_ALLOC_TEMP);
                  v586 = v373;
                  v382 = (char *)v373[1];
                  v383 = v548;
                  v384 = *v548;
                  v385 = 4 * *v548;
                  v562 = v381;
                  if ( v385 <= 0 )
                    goto LABEL_459;
                  v386 = v385 >> 2;
                  v387 = 1;
                  if ( v386 > 0 )
                    v387 = v386;
                  if ( v387 < 8 )
                  {
                    v388 = 0;
                    do
                    {
LABEL_458:
                      *(_DWORD *)&v381[4 * v388] = *(_DWORD *)&v382[4 * v388];
                      ++v388;
                    }
                    while ( v388 < v386 );
LABEL_459:
                    *(_DWORD *)&v381[4 * v384] = v580;
                    *v383 = v384 + 1;
                    v373 = v586;
                    *v586 = v579;
                    rcFree(v382);
                    v373[1] = (__int64)v562;
                    v288 = v548;
                    v315 = (_QWORD *)((char *)v528 + v551 + 32);
                    v312 = v526;
                    v372 = v584;
                    goto LABEL_435;
                  }
                  v389 = 1;
                  if ( v386 > 0 )
                    v389 = v386;
                  if ( v381 < &v382[4 * v389] && &v381[4 * v389] > v382 )
                  {
                    v388 = 0;
                    goto LABEL_458;
                  }
                  v388 = v387 & 0x7FFFFFFFFFFFFFF8LL;
                  v390 = ((unsigned __int8)(((v387 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v387 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v392 = v390 - ((((v387 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v391 = 0;
                    do
                    {
                      v393 = *(_OWORD *)&v382[4 * v391 + 16];
                      *(_OWORD *)&v381[4 * v391] = *(_OWORD *)&v382[4 * v391];
                      *(_OWORD *)&v381[4 * v391 + 16] = v393;
                      v394 = *(_OWORD *)&v382[4 * v391 + 48];
                      *(_OWORD *)&v381[4 * v391 + 32] = *(_OWORD *)&v382[4 * v391 + 32];
                      *(_OWORD *)&v381[4 * v391 + 48] = v394;
                      v395 = *(_OWORD *)&v382[4 * v391 + 80];
                      *(_OWORD *)&v381[4 * v391 + 64] = *(_OWORD *)&v382[4 * v391 + 64];
                      *(_OWORD *)&v381[4 * v391 + 80] = v395;
                      v396 = _mm_loadu_si128((const __m128i *)&v382[4 * v391 + 112]);
                      *(__m128i *)&v381[4 * v391 + 96] = _mm_loadu_si128((const __m128i *)&v382[4 * v391 + 96]);
                      *(__m128i *)&v381[4 * v391 + 112] = v396;
                      v391 += 32;
                      v392 += 4;
                    }
                    while ( v392 );
                    if ( (((unsigned __int8)(((v387 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_455;
                  }
                  else
                  {
                    v391 = 0;
                    if ( (((unsigned __int8)(((v387 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_457;
LABEL_455:
                    v397 = (__int64)&v382[4 * v391 + 16];
                    v398 = (__int64)&v381[4 * v391 + 16];
                    v399 = 32 * v390;
                    v400 = 0;
                    do
                    {
                      v401 = _mm_loadu_si128((const __m128i *)(v397 + v400));
                      *(__m128i *)(v398 + v400 - 16) = _mm_loadu_si128((const __m128i *)(v397 + v400 - 16));
                      *(__m128i *)(v398 + v400) = v401;
                      v400 += 32;
                    }
                    while ( v399 != v400 );
                  }
LABEL_457:
                  v287 = v565;
                  v383 = v548;
                  v381 = v562;
                  if ( v387 != v388 )
                    goto LABEL_458;
                  goto LABEL_459;
                }
                v359 = 1;
                if ( v356 > 0 )
                  v359 = v356;
                if ( v353 < &v354[4 * v359] && &v353[4 * v359] > v354 )
                {
                  v358 = 0;
                  goto LABEL_428;
                }
                v358 = v357 & 0x7FFFFFFFFFFFFFF8LL;
                v360 = ((unsigned __int8)(((v357 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (v357 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v362 = v360 - ((((v357 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v361 = 0;
                  do
                  {
                    v363 = *(_OWORD *)&v354[4 * v361 + 16];
                    *(_OWORD *)&v353[4 * v361] = *(_OWORD *)&v354[4 * v361];
                    *(_OWORD *)&v353[4 * v361 + 16] = v363;
                    v364 = *(_OWORD *)&v354[4 * v361 + 48];
                    *(_OWORD *)&v353[4 * v361 + 32] = *(_OWORD *)&v354[4 * v361 + 32];
                    *(_OWORD *)&v353[4 * v361 + 48] = v364;
                    v365 = *(_OWORD *)&v354[4 * v361 + 80];
                    *(_OWORD *)&v353[4 * v361 + 64] = *(_OWORD *)&v354[4 * v361 + 64];
                    *(_OWORD *)&v353[4 * v361 + 80] = v365;
                    v366 = _mm_loadu_si128((const __m128i *)&v354[4 * v361 + 112]);
                    *(__m128i *)&v353[4 * v361 + 96] = _mm_loadu_si128((const __m128i *)&v354[4 * v361 + 96]);
                    *(__m128i *)&v353[4 * v361 + 112] = v366;
                    v361 += 32;
                    v362 += 4;
                  }
                  while ( v362 );
                  if ( (((unsigned __int8)(((v357 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_425;
                }
                else
                {
                  v361 = 0;
                  if ( (((unsigned __int8)(((v357 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_427;
LABEL_425:
                  v367 = (__int64)&v354[4 * v361 + 16];
                  v368 = (__int64)&v353[4 * v361 + 16];
                  v369 = 32 * v360;
                  v370 = 0;
                  do
                  {
                    v371 = _mm_loadu_si128((const __m128i *)(v367 + v370));
                    *(__m128i *)(v368 + v370 - 16) = _mm_loadu_si128((const __m128i *)(v367 + v370 - 16));
                    *(__m128i *)(v368 + v370) = v371;
                    v370 += 32;
                  }
                  while ( v369 != v370 );
                }
LABEL_427:
                if ( v357 != v358 )
                  goto LABEL_428;
                goto LABEL_429;
              }
LABEL_280:
              v265 = v528;
              v266 = *(_QWORD *)((char *)v528 + v249 + 16);
              if ( (int)v266 > 0 )
              {
                v267 = *(_QWORD *)((char *)v528 + v249 + 32);
                v539 = (void *)v239;
                if ( (unsigned __int64)(int)v266 <= 7 )
                {
                  v268 = 0;
                  v269 = 0;
                  v270 = v533;
                  goto LABEL_292;
                }
                v547 = *(_QWORD *)((char *)v528 + v249 + 16);
                v581 = (rcRegion *)(int)v266;
                v268 = (int)v266 & 0xFFFFFFFFFFFFFFF8LL;
                v271 = ((v268 - 8) >> 3) + 1;
                v272 = v271 & 1;
                if ( v268 == 8 )
                {
                  v275 = 0;
                  v276 = 0;
                  v277 = 0;
                  v273 = v271 & 1;
                }
                else
                {
                  v273 = v271 & 1;
                  v274 = v272 - ((((int)v266 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) - 1;
                  v275 = 0;
                  v276 = 0;
                  v277 = 0;
                  do
                  {
                    v275 = _mm_sub_epi32(
                             _mm_sub_epi32(
                               v275,
                               _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276)), v244)),
                             _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276 + 32)), v244));
                    v277 = _mm_sub_epi32(
                             _mm_sub_epi32(
                               v277,
                               _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276 + 16)), v244)),
                             _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276 + 48)), v244));
                    v276 += 16;
                    v274 += 2LL;
                  }
                  while ( v274 );
                }
                LODWORD(v266) = v547;
                if ( v273 )
                {
                  v277 = _mm_sub_epi32(
                           v277,
                           _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276 + 16)), v244));
                  v275 = _mm_sub_epi32(v275, _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v267 + 4 * v276)), v244));
                }
                v278 = _mm_add_epi32(v275, v277);
                v279 = _mm_add_epi32(_mm_shuffle_epi32(v278, 78), v278);
                v269 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v279, 229), v279));
                v270 = v533;
                if ( v581 != (rcRegion *)v268 )
                {
                  do
LABEL_292:
                    v269 += *(_DWORD *)(v267 + 4 * v268++) == v270;
                  while ( (int)v266 != v268 );
                }
                v265 = v528;
                v239 = (__int64)v539;
                if ( v269 > 1 )
                  goto LABEL_294;
              }
              v280 = *(_QWORD *)((char *)v265 + v249 + 40);
              v247 = v554;
              v243 = v577.m128i_i64[0];
              if ( (int)v280 <= 0 )
              {
LABEL_299:
                v245 = v251;
                v247 = v250;
              }
              else
              {
                v281 = *(_QWORD *)((char *)v265 + v249 + 56);
                v282 = 0;
                while ( *(_DWORD *)(v281 + 4 * v282) != v533 )
                {
                  if ( ++v282 >= (int)v280 )
                    goto LABEL_299;
                }
              }
              v261 = v537;
              goto LABEL_301;
            }
            break;
          }
          v254 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v250), 0);
          v255 = 0;
          if ( v242 )
          {
            v256 = (((_BYTE)v242 + 1) & 1) - 1LL - v242;
            v257 = 0;
            v258 = 0;
            do
            {
              v255 = _mm_sub_epi32(
                       _mm_sub_epi32(v255, _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257)), v254)),
                       _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257 + 32)), v254));
              v258 = _mm_sub_epi32(
                       _mm_sub_epi32(
                         v258,
                         _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257 + 16)), v254)),
                       _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257 + 48)), v254));
              v257 += 16;
              v256 += 2LL;
            }
            while ( v256 );
            if ( (((_BYTE)v242 + 1) & 1) != 0 )
            {
LABEL_271:
              v258 = _mm_sub_epi32(
                       v258,
                       _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257 + 16)), v254));
              v255 = _mm_sub_epi32(v255, _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(v240 + 4 * v257)), v254));
            }
            v259 = _mm_add_epi32(v255, v258);
            v260 = _mm_add_epi32(_mm_shuffle_epi32(v259, 78), v259);
            v253 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v260, 229), v260));
            v252 = v243;
            if ( v241 != v243 )
              goto LABEL_273;
            goto LABEL_274;
          }
          v257 = 0;
          v258 = 0;
          goto LABEL_271;
        }
      }
LABEL_538:
      v231 = v232++ < v234;
      if ( v231 )
        continue;
      break;
    }
    v232 = 0;
    v475 = v233 <= 0;
    v233 = 0;
    if ( !v475 )
      continue;
    break;
  }
  if ( v235 == 1 )
  {
    v476 = 0;
    goto LABEL_546;
  }
  v478 = (bool *)(v128 + 18);
  v476 = 0;
  do
  {
    *(v478 - 64) = *((_WORD *)v478 - 34) > 0;
    *v478 = *((_WORD *)v478 - 2) > 0;
    v476 += 2;
    v478 += 128;
  }
  while ( v235 - (v235 & 1) != v476 );
  if ( (v235 & 1) != 0 )
LABEL_546:
    LOBYTE(v128[16 * v476 + 2]) = SLOWORD(v128[16 * v476 + 1]) > 0;
  v479 = v128 + 1;
  v480 = 0;
  v481 = 0;
  do
  {
    if ( LOBYTE(v128[16 * v480 + 2]) )
    {
      v482 = v128[16 * v480 + 1];
      ++v481;
      v483 = v479;
      v484 = v480;
      while ( 1 )
      {
        *(_WORD *)v483 = v481;
        *((_BYTE *)v483 + 4) = 0;
        if ( v484 >= v234 )
          break;
        while ( 1 )
        {
          ++v484;
          v485 = *((_WORD *)v483 + 32);
          v483 += 16;
          if ( v485 == v482 )
            break;
          if ( v484 >= v234 )
            goto LABEL_553;
        }
      }
    }
LABEL_553:
    ++v480;
    v479 += 16;
  }
  while ( v235 != v480 );
  *v587 = v481;
  v486 = *((int *)chf + 2);
  if ( v486 > 0 )
  {
    v487 = v486 & 1;
    if ( (_DWORD)v486 == 1 )
    {
      v488 = 0;
      goto LABEL_564;
    }
    v489 = v486 - v487;
    v488 = 0;
    do
    {
      v490 = srcReg[v488];
      if ( (v490 & 0x8000u) == 0LL )
        srcReg[v488] = v128[16 * v490 + 1];
      v491 = srcReg[v488 + 1];
      if ( (v491 & 0x8000u) == 0LL )
        srcReg[v488 + 1] = v128[16 * v491 + 1];
      v488 += 2;
    }
    while ( v489 != v488 );
    if ( v487 )
    {
LABEL_564:
      v492 = srcReg[v488];
      if ( (v492 & 0x8000u) == 0LL )
        srcReg[v488] = v128[16 * v492 + 1];
    }
  }
  v493 = 0;
  while ( 2 )
  {
    if ( BYTE2(v128[16 * v493 + 2]) )
    {
      v516 = LOWORD(v128[16 * v493 + 1]);
      m_size = v129->m_impl.m_size;
      if ( v129->m_impl.m_size < v129->m_impl.m_cap )
      {
        m_data = v129->m_impl.m_data;
        v129->m_impl.m_size = m_size + 1;
        m_data[m_size] = v516;
        goto LABEL_593;
      }
      v494 = 2 * m_size;
      if ( !m_size )
        v494 = 1;
      v495 = v129;
      v496 = (int *)rcAlloc(4 * v494, rcAllocHint::RC_ALLOC_TEMP);
      v497 = v495->m_impl.m_size;
      v498 = v495->m_impl.m_data;
      v499 = 4 * v495->m_impl.m_size;
      if ( v499 <= 0 )
        goto LABEL_589;
      v500 = v499 >> 2;
      v501 = 1;
      if ( v500 > 0 )
        v501 = v500;
      if ( v501 < 8 )
      {
        v502 = 0;
        do
        {
LABEL_588:
          v496[v502] = v498[v502];
          ++v502;
        }
        while ( v502 < v500 );
LABEL_589:
        v496[v497] = v516;
        overlaps->m_impl.m_size = v497 + 1;
        overlaps->m_impl.m_cap = v494;
        rcFree(v498);
        overlaps->m_impl.m_data = v496;
        v234 = v560;
        v128 = v528;
        v129 = overlaps;
        goto LABEL_593;
      }
      v503 = 1;
      if ( v500 > 0 )
        v503 = v500;
      if ( v496 < &v498[v503] && &v496[v503] > v498 )
      {
        v502 = 0;
        goto LABEL_588;
      }
      v502 = v501 & 0x7FFFFFFFFFFFFFF8LL;
      v504 = ((unsigned __int8)(((v501 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v501 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v506 = v504 - ((((v501 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v505 = 0;
        do
        {
          v507 = *(_OWORD *)&v498[v505 + 4];
          *(_OWORD *)&v496[v505] = *(_OWORD *)&v498[v505];
          *(_OWORD *)&v496[v505 + 4] = v507;
          v508 = *(_OWORD *)&v498[v505 + 12];
          *(_OWORD *)&v496[v505 + 8] = *(_OWORD *)&v498[v505 + 8];
          *(_OWORD *)&v496[v505 + 12] = v508;
          v509 = *(_OWORD *)&v498[v505 + 20];
          *(_OWORD *)&v496[v505 + 16] = *(_OWORD *)&v498[v505 + 16];
          *(_OWORD *)&v496[v505 + 20] = v509;
          v510 = _mm_loadu_si128((const __m128i *)&v498[v505 + 28]);
          *(__m128i *)&v496[v505 + 24] = _mm_loadu_si128((const __m128i *)&v498[v505 + 24]);
          *(__m128i *)&v496[v505 + 28] = v510;
          v505 += 32;
          v506 += 4;
        }
        while ( v506 );
        if ( (((unsigned __int8)(((v501 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_585;
      }
      else
      {
        v505 = 0;
        if ( (((unsigned __int8)(((v501 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_587;
LABEL_585:
        v511 = (__int64)&v498[v505 + 4];
        v512 = (__int64)&v496[v505 + 4];
        v513 = 32 * v504;
        v514 = 0;
        do
        {
          v515 = _mm_loadu_si128((const __m128i *)(v511 + v514));
          *(__m128i *)(v512 + v514 - 16) = _mm_loadu_si128((const __m128i *)(v511 + v514 - 16));
          *(__m128i *)(v512 + v514) = v515;
          v514 += 32;
        }
        while ( v513 != v514 );
      }
LABEL_587:
      if ( v501 != v502 )
        goto LABEL_588;
      goto LABEL_589;
    }
LABEL_593:
    v231 = v493++ < v234;
    if ( v231 )
      continue;
    break;
  }
  v477 = (void **)(v128 + 8);
  v519 = -1;
  do
  {
    rcFree(v477[3]);
    rcFree(*v477);
    ++v519;
    v477 += 8;
  }
  while ( v519 < v560 );
  rcFree(v528);
  rcFree(ptra);
  LOBYTE(v477) = 1;
  rcFree(v582);
  return (unsigned int)v477;
}


// Address: 0x1f09560 | Name: _Z14rcBuildRegionsP9rcContextR20rcCompactHeightfieldiii
bool __fastcall rcBuildRegions(
        rcContext *ctx,
        rcCompactHeightfield *chf,
        const int borderSize,
        const int minRegionArea,
        const int mergeRegionArea)
{
  unsigned __int64 v5; // r13
  unsigned __int64 i; // rbx
  void **v8; // r15
  char *v9; // rbp
  char *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __m128i v22; // xmm1
  __int64 v23; // r10
  char *v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rsi
  __m128i v27; // xmm1
  unsigned __int64 v28; // r12
  bool v29; // bp
  char *v30; // rdx
  unsigned __int64 v31; // rbx
  char *v32; // rcx
  __int64 v33; // rdx
  unsigned __int16 *v34; // rbp
  size_t v35; // rdx
  int v36; // edx
  int v37; // ecx
  int v38; // r14d
  rcCompactHeightfield *v39; // r10
  __int64 v40; // r12
  char *v41; // rbp
  __m128i si128; // xmm0
  __int64 v43; // r14
  __int64 v44; // r15
  __int64 v45; // rdx
  unsigned int v46; // esi
  unsigned __int64 v47; // r8
  __int64 v48; // rsi
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r9
  __int64 v51; // rbx
  unsigned __int64 v52; // r9
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdi
  char *v55; // r10
  __int64 v56; // r11
  __m128i v57; // xmm3
  int v58; // eax
  unsigned __int64 v59; // rsi
  __int64 v60; // r8
  void **v61; // r11
  unsigned int v62; // esi
  unsigned __int64 v63; // r10
  __int64 v64; // rsi
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r9
  __int64 v67; // rdi
  unsigned __int64 v68; // r9
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // r12
  unsigned __int64 v71; // rbx
  char *v72; // rax
  __int64 v73; // rdx
  __m128i v74; // xmm3
  int v75; // r15d
  unsigned __int64 v76; // rsi
  __int64 v77; // r8
  rcCompactHeightfield *v78; // r9
  char *v79; // rbx
  __m128i v80; // xmm0
  __int64 v81; // r12
  __int64 v82; // r8
  void **v83; // r14
  unsigned int v84; // esi
  unsigned __int64 v85; // r15
  __int64 v86; // rsi
  unsigned __int64 v87; // rbp
  unsigned __int64 v88; // r13
  __int64 v89; // rcx
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rdi
  unsigned __int64 v92; // rbp
  char *v93; // r9
  __int64 v94; // r10
  __m128i v95; // xmm3
  int v96; // r11d
  unsigned __int64 v97; // rsi
  __int64 v98; // r9
  __int64 v99; // r15
  __int64 v100; // r10
  void **v101; // r11
  unsigned int v102; // eax
  __int64 v103; // rax
  unsigned __int64 v104; // rdx
  unsigned __int64 v105; // r12
  __int64 v106; // rcx
  unsigned __int64 v107; // r12
  unsigned __int64 v108; // rbx
  unsigned __int64 v109; // r14
  unsigned __int64 v110; // rdx
  char *v111; // rdi
  __int64 v112; // r8
  __m128i v113; // xmm3
  int v114; // ebp
  unsigned __int64 v115; // rax
  rcCompactHeightfield *v116; // rbp
  _DWORD *v117; // rax
  rcContext *v118; // r14
  unsigned __int16 *v119; // r10
  __int64 v120; // rcx
  bool v121; // zf
  __int64 v122; // rdx
  char *v123; // r13
  void **v124; // rbx
  __int64 v125; // r14
  __int64 j; // r12
  void **v127; // r14
  char *v128; // rbx
  char *v129; // rdi
  __int64 v130; // rax
  __int64 v131; // rax
  unsigned __int64 v132; // r8
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // r9
  __int64 v136; // rdx
  __int64 v137; // rsi
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int128 v140; // xmm1
  __m128i v141; // xmm1
  __int64 v142; // r10
  __int64 v143; // rdx
  __int64 v144; // r9
  __int64 v145; // rsi
  __m128i v146; // xmm1
  int v147; // ebx
  void *v148; // rdi
  __int64 v149; // rsi
  unsigned __int64 v150; // r13
  unsigned __int64 v151; // r15
  __int64 v152; // r13
  unsigned __int64 v153; // r15
  __int64 v154; // rbp
  __int64 v155; // rcx
  char *v156; // r12
  char *v157; // rdi
  void *v158; // r9
  __int64 v159; // r11
  __int64 v160; // r11
  unsigned __int64 v161; // r8
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // r12
  char *v165; // rbp
  char *v166; // rdi
  void *v167; // r9
  __int64 v168; // r11
  __int64 v169; // r11
  unsigned __int64 v170; // r8
  __int64 v171; // rdx
  __int64 v172; // rax
  __int64 v173; // rax
  __int64 v174; // r10
  __int64 v175; // rax
  __int64 v176; // r10
  __int64 v177; // rax
  __int64 v178; // rsi
  __int128 v179; // xmm1
  __int128 v180; // xmm1
  __int128 v181; // xmm1
  __m128i v182; // xmm1
  __int64 v183; // rsi
  __int64 v184; // rax
  __int64 v185; // r10
  __int64 v186; // rcx
  __m128i v187; // xmm1
  void **v188; // rbx
  char *v189; // rax
  void *v190; // rbp
  __int64 v191; // rcx
  char *v192; // rdi
  void *v193; // r9
  __int64 v194; // r11
  __int64 v195; // r11
  unsigned __int64 v196; // r8
  __int64 v197; // rdx
  __int64 v198; // rax
  __int64 v199; // r10
  __int64 v200; // rax
  __int64 v201; // rsi
  __int128 v202; // xmm1
  __int128 v203; // xmm1
  __int128 v204; // xmm1
  __m128i v205; // xmm1
  __int64 v206; // rsi
  __int64 v207; // rax
  __int64 v208; // r10
  __int64 v209; // rcx
  __m128i v210; // xmm1
  __int64 v211; // rsi
  __int128 v212; // xmm1
  __int128 v213; // xmm1
  __int128 v214; // xmm1
  __m128i v215; // xmm1
  __int64 v216; // rsi
  char *v217; // rax
  __int64 v218; // r10
  __int64 v219; // rcx
  __m128i v220; // xmm1
  void **v221; // rax
  __int64 v222; // rax
  __int64 v223; // r14
  void *v224; // rcx
  __int64 v225; // rbp
  char *v226; // r15
  char *v227; // rdi
  void *v228; // r9
  __int64 v229; // r11
  __int64 v230; // r11
  unsigned __int64 v231; // r8
  __int64 v232; // rdx
  __int64 v233; // rbp
  char *v234; // rdi
  void *v235; // r9
  __int64 v236; // r11
  __int64 v237; // r11
  unsigned __int64 v238; // r8
  __int64 v239; // rdx
  __int64 v240; // rbp
  char *v241; // r15
  char *v242; // rdi
  void *v243; // r9
  __int64 v244; // r11
  __int64 v245; // r11
  unsigned __int64 v246; // r8
  __int64 v247; // rdx
  __int64 v248; // rax
  __int64 v249; // rax
  __int64 v250; // rax
  __int64 v251; // r10
  __int64 v252; // rax
  __int64 v253; // r10
  __int64 v254; // rax
  __int64 v255; // r10
  __int64 v256; // rax
  __int64 v257; // rsi
  __int128 v258; // xmm1
  __int128 v259; // xmm1
  __int128 v260; // xmm1
  __m128i v261; // xmm1
  __int64 v262; // rsi
  __int64 v263; // rax
  __int64 v264; // r10
  __int64 v265; // rcx
  __m128i v266; // xmm1
  __int64 v267; // rax
  __int64 v268; // rsi
  __int128 v269; // xmm1
  __int128 v270; // xmm1
  __int128 v271; // xmm1
  __m128i v272; // xmm1
  __int64 v273; // rsi
  __int64 v274; // rax
  __int64 v275; // r10
  __int64 v276; // rcx
  __m128i v277; // xmm1
  __int64 v278; // rsi
  __int64 v279; // rsi
  __int128 v280; // xmm1
  __int128 v281; // xmm1
  __int128 v282; // xmm1
  __m128i v283; // xmm1
  __int64 v284; // rsi
  __int64 v285; // rax
  __int64 v286; // r10
  __int64 v287; // rcx
  __m128i v288; // xmm1
  int v289; // r12d
  void *v290; // rsi
  int v291; // r12d
  int v292; // r12d
  void **v293; // rdx
  int *v294; // r9
  rcIntArray *v295; // rcx
  int v296; // eax
  __int64 v297; // rbp
  rcCompactHeightfield *v298; // rdi
  int v299; // r15d
  int v300; // r14d
  int *v301; // rbp
  int *m_data; // rdi
  rcSizeType v303; // rax
  unsigned __int64 v304; // r8
  __int64 v305; // rcx
  rcSizeType v306; // rcx
  __int64 v307; // r9
  __int64 v308; // rdx
  __int64 v309; // rsi
  __int128 v310; // xmm1
  __int128 v311; // xmm1
  __int128 v312; // xmm1
  __m128i v313; // xmm1
  __int64 v314; // rsi
  int *v315; // rdx
  __int64 v316; // r9
  unsigned __int64 v317; // rbx
  __m128i v318; // xmm1
  rcSizeType m_cap; // rax
  rcSizeType v320; // rdx
  rcSizeType v321; // rcx
  rcSizeType v322; // r8
  __int64 v323; // rax
  __int64 v324; // r9
  __int64 v325; // r14
  int v326; // esi
  __int64 v327; // r10
  int v328; // eax
  __int64 v329; // rbx
  unsigned __int64 k; // rdi
  unsigned __int64 v331; // rbp
  int v332; // r12d
  unsigned __int64 v333; // rdx
  __int16 v334; // cx
  unsigned __int64 v335; // r15
  unsigned __int64 v336; // rcx
  __int16 v337; // cx
  __int64 v338; // r13
  unsigned __int16 v339; // r8
  __int64 v340; // rbx
  unsigned __int64 v341; // rsi
  int v342; // r15d
  int v343; // ebp
  unsigned __int64 v344; // r12
  rcSizeType v345; // rdx
  rcSizeType v346; // rax
  rcSizeType v347; // rcx
  rcSizeType v348; // rdx
  rcSizeType v349; // rbx
  int *v350; // rcx
  rcSizeType v351; // r9
  int *v352; // rdi
  rcSizeType v353; // r11
  unsigned __int64 v354; // r8
  __int64 v355; // rdx
  rcSizeType v356; // r15
  int *v357; // rbp
  rcSizeType v358; // r9
  int *v359; // rdi
  rcSizeType v360; // rcx
  unsigned __int64 v361; // r8
  __int64 v362; // rdx
  rcSizeType v363; // rax
  rcSizeType v364; // rax
  __int64 v365; // r10
  __int64 v366; // rsi
  __int64 v367; // r10
  __int64 v368; // rsi
  __int64 v369; // rax
  __int128 v370; // xmm1
  __int128 v371; // xmm1
  __int128 v372; // xmm1
  __m128i v373; // xmm1
  __int64 v374; // rax
  __int64 v375; // rsi
  __int64 v376; // r10
  __int64 v377; // rbx
  __m128i v378; // xmm1
  int *v379; // rbx
  rcSizeType v380; // r15
  int *v381; // rcx
  rcSizeType v382; // r9
  int *v383; // rdi
  rcSizeType v384; // r11
  unsigned __int64 v385; // r8
  __int64 v386; // rdx
  rcSizeType v387; // rax
  __int64 v388; // r10
  __int64 v389; // rsi
  __int64 v390; // rax
  __int128 v391; // xmm1
  __int128 v392; // xmm1
  __int128 v393; // xmm1
  __m128i v394; // xmm1
  __int64 v395; // rax
  __int64 v396; // rsi
  __int64 v397; // r10
  __int64 v398; // rbx
  __m128i v399; // xmm1
  int *v400; // rbx
  __int64 v401; // rax
  __int128 v402; // xmm1
  __int128 v403; // xmm1
  __int128 v404; // xmm1
  __m128i v405; // xmm1
  __int64 v406; // rax
  int *v407; // rsi
  __int64 v408; // r10
  unsigned __int64 v409; // rbx
  __m128i v410; // xmm1
  int *v411; // rbp
  rcSizeType m_size; // r9
  int *v413; // rdi
  rcSizeType v414; // rcx
  unsigned __int64 v415; // r8
  __int64 v416; // rdx
  rcSizeType v417; // r14
  int *v418; // rbp
  rcSizeType v419; // r9
  int *v420; // rdi
  rcSizeType v421; // rcx
  unsigned __int64 v422; // r8
  __int64 v423; // rdx
  rcSizeType v424; // rax
  rcSizeType v425; // rax
  __int64 v426; // r10
  __int64 v427; // rsi
  __int64 v428; // r10
  __int64 v429; // rax
  __int64 v430; // rax
  __int128 v431; // xmm1
  __int128 v432; // xmm1
  __int128 v433; // xmm1
  __m128i v434; // xmm1
  __int64 v435; // rax
  int *v436; // rsi
  __int64 v437; // r10
  unsigned __int64 v438; // rbx
  __m128i v439; // xmm1
  rcSizeType v440; // r15
  int *v441; // rbp
  rcSizeType v442; // r9
  int *v443; // rdi
  rcSizeType v444; // rcx
  unsigned __int64 v445; // r8
  __int64 v446; // rdx
  rcSizeType v447; // rax
  __int64 v448; // r10
  __int64 v449; // rax
  __int64 v450; // rsi
  __int128 v451; // xmm1
  __int128 v452; // xmm1
  __int128 v453; // xmm1
  __m128i v454; // xmm1
  __int64 v455; // rsi
  int *v456; // rax
  __int64 v457; // r10
  unsigned __int64 v458; // rbx
  __m128i v459; // xmm1
  __int64 v460; // rsi
  __int128 v461; // xmm1
  __int128 v462; // xmm1
  __int128 v463; // xmm1
  __m128i v464; // xmm1
  __int64 v465; // rsi
  int *v466; // rax
  __int64 v467; // r10
  unsigned __int64 v468; // rbx
  __m128i v469; // xmm1
  __int64 v470; // r12
  __int64 v471; // rdx
  __int64 v472; // rcx
  __int64 v473; // rax
  __int64 v474; // rsi
  char *v475; // rbx
  __int64 v477; // rdx
  __int64 v478; // rcx
  char *v479; // rdx
  __int64 v480; // rsi
  rcIntArray *overlaps; // [rsp+0h] [rbp-1E8h]
  char *s; // [rsp+10h] [rbp-1D8h]
  rcIntArray stack; // [rsp+20h] [rbp-1C8h] BYREF
  __int64 v485; // [rsp+38h] [rbp-1B0h]
  rcContext *v486; // [rsp+40h] [rbp-1A8h]
  void **v487; // [rsp+48h] [rbp-1A0h]
  void *v488; // [rsp+50h] [rbp-198h]
  __int64 v489; // [rsp+58h] [rbp-190h]
  __int64 v490; // [rsp+60h] [rbp-188h]
  void **v491; // [rsp+68h] [rbp-180h]
  __int64 v492; // [rsp+70h] [rbp-178h]
  __int64 v493; // [rsp+78h] [rbp-170h]
  __int64 v494; // [rsp+80h] [rbp-168h]
  __int64 v495; // [rsp+88h] [rbp-160h]
  int v496; // [rsp+94h] [rbp-154h]
  bool fillStack[8]; // [rsp+98h] [rbp-150h]
  unsigned __int16 *v498; // [rsp+A0h] [rbp-148h]
  rcIntArray *v499; // [rsp+A8h] [rbp-140h]
  int v500; // [rsp+B0h] [rbp-138h]
  int mergeRegionSize; // [rsp+B4h] [rbp-134h]
  void *v502; // [rsp+B8h] [rbp-130h]
  void **v503; // [rsp+C0h] [rbp-128h]
  __int64 v504; // [rsp+C8h] [rbp-120h]
  rcIntArray v505; // [rsp+D0h] [rbp-118h] BYREF
  __int128 v506; // [rsp+F0h] [rbp-F8h] BYREF
  void *ptr[2]; // [rsp+100h] [rbp-E8h] BYREF
  void *v508[2]; // [rsp+110h] [rbp-D8h]
  __int128 v509; // [rsp+120h] [rbp-C8h]
  void *v510[2]; // [rsp+130h] [rbp-B8h]
  void *v511[2]; // [rsp+140h] [rbp-A8h]
  __int128 v512; // [rsp+150h] [rbp-98h]
  void *v513[2]; // [rsp+160h] [rbp-88h]
  void *v514[2]; // [rsp+170h] [rbp-78h]
  __int128 v515; // [rsp+180h] [rbp-68h]
  void *v516[2]; // [rsp+190h] [rbp-58h]
  void *v517[2]; // [rsp+1A0h] [rbp-48h]

  mergeRegionSize = mergeRegionArea;
  v500 = minRegionArea;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 20);
  v486 = ctx;
  v487 = (void **)*(int *)chf;
  v494 = *((int *)chf + 1);
  s = (char *)rcAlloc(4LL * *((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  if ( !s )
  {
    v29 = 0;
    rcContext::log(
      v486,
      rcLogCategory::RC_LOG_ERROR,
      "rcBuildRegions: Out of memory 'tmp' (%d).",
      4 * *((_DWORD *)chf + 2));
    goto LABEL_627;
  }
  if ( v486->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v486->_vptr$rcContext + 5))(v486, 21);
  *(_OWORD *)v517 = 0;
  *(_OWORD *)v516 = 0;
  v515 = 0;
  *(_OWORD *)v514 = 0;
  *(_OWORD *)v513 = 0;
  v512 = 0;
  *(_OWORD *)v511 = 0;
  *(_OWORD *)v510 = 0;
  v509 = 0;
  *(_OWORD *)v508 = 0;
  *(_OWORD *)ptr = 0;
  v506 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v8 = &ptr[3 * i - 2];
    if ( (__int64)*v8 <= 1024 )
    {
      if ( ptr[3 * i - 2] == &inputbuff.encodingTable[61].bitLength )
        continue;
      v9 = (char *)rcAlloc(0x1000u, rcAllocHint::RC_ALLOC_TEMP);
      v10 = (char *)ptr[3 * i];
      v11 = 4LL * (_QWORD)*v8;
      if ( v11 <= 0 )
        goto LABEL_29;
      v12 = v11 >> 2;
      v13 = 1;
      if ( v12 > 0 )
        v13 = v12;
      if ( v13 < 8 )
      {
        v14 = 0;
        goto LABEL_28;
      }
      v15 = 1;
      if ( v12 > 0 )
        v15 = v12;
      if ( v9 < &v10[4 * v15] && &v9[4 * v15] > v10 )
      {
        v14 = 0;
        goto LABEL_28;
      }
      v14 = v13 & 0x7FFFFFFFFFFFFFF8LL;
      v16 = ((unsigned __int8)(((v13 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v13 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v18 = v16 - ((((v13 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v17 = 0;
        do
        {
          v19 = *(_OWORD *)&v10[4 * v17 + 16];
          *(_OWORD *)&v9[4 * v17] = *(_OWORD *)&v10[4 * v17];
          *(_OWORD *)&v9[4 * v17 + 16] = v19;
          v20 = *(_OWORD *)&v10[4 * v17 + 48];
          *(_OWORD *)&v9[4 * v17 + 32] = *(_OWORD *)&v10[4 * v17 + 32];
          *(_OWORD *)&v9[4 * v17 + 48] = v20;
          v21 = *(_OWORD *)&v10[4 * v17 + 80];
          *(_OWORD *)&v9[4 * v17 + 64] = *(_OWORD *)&v10[4 * v17 + 64];
          *(_OWORD *)&v9[4 * v17 + 80] = v21;
          v22 = _mm_loadu_si128((const __m128i *)&v10[4 * v17 + 112]);
          *(__m128i *)&v9[4 * v17 + 96] = _mm_loadu_si128((const __m128i *)&v10[4 * v17 + 96]);
          *(__m128i *)&v9[4 * v17 + 112] = v22;
          v17 += 32;
          v18 += 4;
        }
        while ( v18 );
        if ( (((unsigned __int8)(((v13 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_27:
          if ( v13 == v14 )
          {
LABEL_29:
            rcFree(v10);
            ptr[3 * i] = v9;
            ptr[3 * i - 1] = (void *)(&inputbuff + 992);
            goto LABEL_30;
          }
          do
          {
LABEL_28:
            *(_DWORD *)&v9[4 * v14] = *(_DWORD *)&v10[4 * v14];
            ++v14;
          }
          while ( v14 < v12 );
          goto LABEL_29;
        }
      }
      else
      {
        v17 = 0;
        if ( (((unsigned __int8)(((v13 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_27;
      }
      v23 = (__int64)&v10[4 * v17 + 16];
      v24 = &v9[4 * v17 + 16];
      v25 = 32 * v16;
      v26 = 0;
      do
      {
        v27 = _mm_loadu_si128((const __m128i *)(v23 + v26));
        *(__m128i *)&v24[v26 - 16] = _mm_loadu_si128((const __m128i *)(v23 + v26 - 16));
        *(__m128i *)&v24[v26] = v27;
        v26 += 32;
      }
      while ( v25 != v26 );
      goto LABEL_27;
    }
LABEL_30:
    *v8 = (void *)(&inputbuff + 992);
  }
  stack.m_impl.m_data = 0;
  v28 = (unsigned __int64)rcAlloc(0x1000u, rcAllocHint::RC_ALLOC_TEMP);
  v30 = (char *)(v28 + 4096);
  if ( v28 + 4 > v28 + 4096 )
    v30 = (char *)(v28 + 4);
  memset((void *)v28, 0, (unsigned __int64)&v30[~v28 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  stack.m_impl.m_data = (int *)v28;
  *(__m128i *)&stack.m_impl.m_size = _mm_load_si128((const __m128i *)&xmmword_3E7750);
  v31 = (unsigned __int64)rcAlloc(0x1000u, rcAllocHint::RC_ALLOC_TEMP);
  v32 = (char *)(v31 + 4096);
  if ( v31 + 4 > v31 + 4096 )
    v32 = (char *)(v31 + 4);
  memset((void *)v31, 0, (unsigned __int64)&v32[~v31 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v502 = (void *)v31;
  v33 = *((int *)chf + 2);
  v34 = (unsigned __int16 *)&s[2 * v33];
  memset(s, 0, 2 * v33);
  v35 = 2LL * *((int *)chf + 2);
  v498 = v34;
  memset(v34, 0, v35);
  v495 = (unsigned __int16)(*((_DWORD *)chf + 6) + 1) & 0xFFFE;
  if ( borderSize <= 0 )
  {
    v116 = chf;
    LOWORD(v5) = 1;
    v77 = 0;
  }
  else
  {
    v36 = (int)v487;
    if ( (int)v487 >= borderSize )
      v36 = borderSize;
    v37 = v494;
    LODWORD(v490) = borderSize;
    if ( (int)v494 >= borderSize )
      v37 = borderSize;
    LODWORD(v488) = v37;
    if ( (int)v494 > 0 )
    {
      v38 = v36;
      v39 = chf;
      v489 = *(int *)chf;
      v40 = v36;
      v41 = s;
      v493 = (__int64)(s + 14);
      v485 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      LODWORD(v492) = v36;
      do
      {
        if ( v38 > 0 )
        {
          v43 = v489 * v485;
          v44 = *((_QWORD *)v39 + 8);
          v45 = 0;
          do
          {
            v46 = *(_DWORD *)(v44 + 8 * (v45 + v43));
            v47 = (unsigned __int64)v46 >> 24;
            if ( (_DWORD)v47 )
            {
              v48 = v46 & 0xFFFFFF;
              v49 = (unsigned int)(v47 + v48);
              v50 = v49;
              if ( v48 + 1 > v49 )
                v50 = v48 + 1;
              v51 = *((_QWORD *)v39 + 11);
              v52 = v50 - v48;
              v53 = v48;
              if ( v52 <= 7 )
                goto LABEL_74;
              if ( v48 + 1 > v49 )
                v49 = v48 + 1;
              v5 = v51 + v48;
              if ( (unsigned __int64)&v41[(unsigned int)(2 * v48)] < v51 + v49 )
              {
                v53 = v48;
                if ( v5 < (unsigned __int64)&v41[2 * v49] )
                  goto LABEL_74;
              }
              v54 = v52 & 0xFFFFFFFFFFFFFFF8LL;
              v53 = (v52 & 0xFFFFFFFFFFFFFFF8LL) + v48;
              v55 = (char *)(v493 + 2 * v48);
              v56 = 0;
              do
              {
                v57 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v5 + v56)), si128), si128),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v58 = _mm_cvtsi128_si32(v57);
                if ( (v58 & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 14] = -32767;
                if ( (v58 & 0x10000) != 0 )
                  *(_WORD *)&v55[2 * v56 - 12] = -32767;
                if ( (_mm_extract_epi16(v57, 2) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 10] = -32767;
                if ( (_mm_extract_epi16(v57, 3) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 8] = -32767;
                if ( (_mm_extract_epi16(v57, 4) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 6] = -32767;
                if ( (_mm_extract_epi16(v57, 5) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 4] = -32767;
                if ( (_mm_extract_epi16(v57, 6) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56 - 2] = -32767;
                if ( (_mm_extract_epi16(v57, 7) & 1) != 0 )
                  *(_WORD *)&v55[2 * v56] = -32767;
                v56 += 8;
              }
              while ( v54 != v56 );
              v41 = s;
              v39 = chf;
              if ( v52 != v54 )
              {
LABEL_74:
                v59 = v47 + v48;
                do
                {
                  if ( *(_BYTE *)(v51 + v53) )
                    *(_WORD *)&v41[2 * v53] = -32767;
                  ++v53;
                }
                while ( v53 < v59 );
              }
            }
            ++v45;
          }
          while ( v45 != v40 );
        }
        ++v485;
        v38 = v492;
      }
      while ( v485 != v494 );
      v491 = (void **)((int)v487 - (int)v492);
      v485 = 0;
      do
      {
        if ( v38 > 0 )
        {
          v5 = v489 * v485;
          v60 = *((_QWORD *)chf + 8);
          v61 = v491;
          do
          {
            v62 = *(_DWORD *)(v60 + 8 * ((_QWORD)v61 + v5));
            v63 = (unsigned __int64)v62 >> 24;
            if ( (_DWORD)v63 )
            {
              v64 = v62 & 0xFFFFFF;
              v65 = (unsigned int)(v63 + v64);
              v66 = v65;
              if ( v64 + 1 > v65 )
                v66 = v64 + 1;
              v67 = *((_QWORD *)chf + 11);
              v68 = v66 - v64;
              v69 = v64;
              if ( v68 <= 7 )
                goto LABEL_110;
              if ( v64 + 1 > v65 )
                v65 = v64 + 1;
              v70 = v67 + v64;
              if ( (unsigned __int64)&s[(unsigned int)(2 * v64)] < v67 + v65 )
              {
                v69 = v64;
                if ( v70 < (unsigned __int64)&s[2 * v65] )
                  goto LABEL_110;
              }
              v71 = v68 & 0xFFFFFFFFFFFFFFF8LL;
              v69 = (v68 & 0xFFFFFFFFFFFFFFF8LL) + v64;
              v72 = (char *)(v493 + 2 * v64);
              v73 = 0;
              do
              {
                v74 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v70 + v73)), si128), si128),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v75 = _mm_cvtsi128_si32(v74);
                if ( (v75 & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 14] = -32766;
                if ( (v75 & 0x10000) != 0 )
                  *(_WORD *)&v72[2 * v73 - 12] = -32766;
                if ( (_mm_extract_epi16(v74, 2) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 10] = -32766;
                if ( (_mm_extract_epi16(v74, 3) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 8] = -32766;
                if ( (_mm_extract_epi16(v74, 4) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 6] = -32766;
                if ( (_mm_extract_epi16(v74, 5) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 4] = -32766;
                if ( (_mm_extract_epi16(v74, 6) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73 - 2] = -32766;
                if ( (_mm_extract_epi16(v74, 7) & 1) != 0 )
                  *(_WORD *)&v72[2 * v73] = -32766;
                v73 += 8;
              }
              while ( v71 != v73 );
              if ( v68 != v71 )
              {
LABEL_110:
                v76 = v63 + v64;
                do
                {
                  if ( *(_BYTE *)(v67 + v69) )
                    *(_WORD *)&s[2 * v69] = -32766;
                  ++v69;
                }
                while ( v69 < v76 );
              }
            }
            v61 = (void **)((char *)v61 + 1);
          }
          while ( v61 != v487 );
        }
        ++v485;
      }
      while ( v485 != v494 );
    }
    v77 = 0;
    if ( (int)v488 > 0 )
    {
      v78 = chf;
      v492 = *(int *)chf;
      v489 = (int)v488;
      v79 = s;
      v493 = (__int64)(s + 14);
      v485 = 0;
      v80 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      do
      {
        if ( (int)v487 > 0 )
        {
          v81 = v492 * v485;
          v82 = *((_QWORD *)v78 + 8);
          v83 = 0;
          do
          {
            v84 = *(_DWORD *)(v82 + 8 * ((_QWORD)v83 + v81));
            v85 = (unsigned __int64)v84 >> 24;
            if ( (_DWORD)v85 )
            {
              v86 = v84 & 0xFFFFFF;
              v87 = (unsigned int)(v85 + v86);
              v88 = v87;
              if ( v86 + 1 > v87 )
                v88 = v86 + 1;
              v89 = *((_QWORD *)v78 + 11);
              v5 = v88 - v86;
              v90 = v86;
              if ( v5 <= 7 )
                goto LABEL_147;
              if ( v86 + 1 > v87 )
                v87 = v86 + 1;
              v91 = v89 + v86;
              if ( (unsigned __int64)&v79[(unsigned int)(2 * v86)] < v89 + v87 )
              {
                v90 = v86;
                if ( v91 < (unsigned __int64)&v79[2 * v87] )
                  goto LABEL_147;
              }
              v92 = v5 & 0xFFFFFFFFFFFFFFF8LL;
              v90 = v86 + (v5 & 0xFFFFFFFFFFFFFFF8LL);
              v93 = (char *)(v493 + 2 * v86);
              v94 = 0;
              do
              {
                v95 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v91 + v94)), v80), v80),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v96 = _mm_cvtsi128_si32(v95);
                if ( (v96 & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 14] = -32765;
                if ( (v96 & 0x10000) != 0 )
                  *(_WORD *)&v93[2 * v94 - 12] = -32765;
                if ( (_mm_extract_epi16(v95, 2) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 10] = -32765;
                if ( (_mm_extract_epi16(v95, 3) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 8] = -32765;
                if ( (_mm_extract_epi16(v95, 4) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 6] = -32765;
                if ( (_mm_extract_epi16(v95, 5) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 4] = -32765;
                if ( (_mm_extract_epi16(v95, 6) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94 - 2] = -32765;
                if ( (_mm_extract_epi16(v95, 7) & 1) != 0 )
                  *(_WORD *)&v93[2 * v94] = -32765;
                v94 += 8;
              }
              while ( v92 != v94 );
              v79 = s;
              v78 = chf;
              if ( v5 != v92 )
              {
LABEL_147:
                v97 = v85 + v86;
                do
                {
                  if ( *(_BYTE *)(v89 + v90) )
                    *(_WORD *)&v79[2 * v90] = -32765;
                  ++v90;
                }
                while ( v90 < v97 );
              }
            }
            v83 = (void **)((char *)v83 + 1);
          }
          while ( v83 != v487 );
        }
        ++v485;
      }
      while ( v485 != v489 );
      v77 = 0;
      if ( (int)v488 > 0 )
      {
        v485 = *(int *)chf;
        v98 = (int)v494 - (int)v488;
        do
        {
          if ( (int)v487 > 0 )
          {
            v99 = v485 * v98;
            v100 = *((_QWORD *)chf + 8);
            v101 = 0;
            do
            {
              v102 = *(_DWORD *)(v100 + 8 * ((_QWORD)v101 + v99));
              v5 = (unsigned __int64)v102 >> 24;
              if ( (_DWORD)v5 )
              {
                v103 = v102 & 0xFFFFFF;
                v104 = (unsigned int)(v103 + v5);
                v105 = v104;
                if ( v103 + 1 > v104 )
                  v105 = v103 + 1;
                v106 = *((_QWORD *)chf + 11);
                v107 = v105 - v103;
                v108 = v103;
                if ( v107 <= 7 )
                  goto LABEL_184;
                if ( v103 + 1 > v104 )
                  v104 = v103 + 1;
                v109 = v106 + v103;
                if ( (unsigned __int64)&s[(unsigned int)(2 * v103)] < v106 + v104 )
                {
                  v108 = v103;
                  if ( v109 < (unsigned __int64)&s[2 * v104] )
                    goto LABEL_184;
                }
                v110 = v107 & 0xFFFFFFFFFFFFFFF8LL;
                v108 = (v107 & 0xFFFFFFFFFFFFFFF8LL) + v103;
                v111 = (char *)(v493 + 2 * v103);
                v112 = 0;
                do
                {
                  v113 = _mm_xor_si128(
                           _mm_cmpeq_epi16(
                             _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v109 + v112)), v80), v80),
                             (__m128i)0LL),
                           (__m128i)-1LL);
                  v114 = _mm_cvtsi128_si32(v113);
                  if ( (v114 & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 14] = -32764;
                  if ( (v114 & 0x10000) != 0 )
                    *(_WORD *)&v111[2 * v112 - 12] = -32764;
                  if ( (_mm_extract_epi16(v113, 2) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 10] = -32764;
                  if ( (_mm_extract_epi16(v113, 3) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 8] = -32764;
                  if ( (_mm_extract_epi16(v113, 4) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 6] = -32764;
                  if ( (_mm_extract_epi16(v113, 5) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 4] = -32764;
                  if ( (_mm_extract_epi16(v113, 6) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112 - 2] = -32764;
                  if ( (_mm_extract_epi16(v113, 7) & 1) != 0 )
                    *(_WORD *)&v111[2 * v112] = -32764;
                  v112 += 8;
                }
                while ( v110 != v112 );
                v77 = 0;
                if ( v107 != v110 )
                {
LABEL_184:
                  v115 = v5 + v103;
                  do
                  {
                    if ( *(_BYTE *)(v106 + v108) )
                      *(_WORD *)&s[2 * v108] = -32764;
                    ++v108;
                  }
                  while ( v108 < v115 );
                }
              }
              v101 = (void **)((char *)v101 + 1);
            }
            while ( v101 != v487 );
          }
          ++v98;
        }
        while ( v98 != v494 );
      }
    }
    v116 = chf;
    *((_DWORD *)chf + 5) = v490;
    LOWORD(v5) = 5;
  }
  LOBYTE(v117) = -1;
  *(_QWORD *)fillStack = 0xFFFFFFFFLL;
  v118 = v486;
  v119 = (unsigned __int16 *)s;
  while ( (_WORD)v495 )
  {
    v120 = (unsigned int)(v495 - 2);
    if ( (unsigned __int16)v495 == 1 )
      v120 = 0;
    v121 = ((fillStack[0] + 1) & 7) == 0;
    v122 = (fillStack[0] + 1) & 7;
    v495 = v120;
    LODWORD(v489) = v5;
    *(_QWORD *)fillStack = v122;
    if ( !v121 )
    {
      if ( *((int *)&v506 + 6 * (int)v122 - 6) <= 0 )
        goto LABEL_393;
      v123 = (char *)&v506 + 24 * (int)v122 - 24;
      v124 = &ptr[3 * *(unsigned int *)fillStack - 2];
      v125 = 0;
      while ( 2 )
      {
        v267 = *((_QWORD *)v123 + 2);
        v120 = *(int *)(v267 + 4 * v125 + 8);
        if ( v120 < 0 || v119[v120] )
        {
LABEL_392:
          v125 += 3;
          if ( (int)v125 >= *(_DWORD *)v123 )
            goto LABEL_393;
          continue;
        }
        break;
      }
      v289 = *(_DWORD *)(v267 + 4 * v125);
      v290 = *v124;
      v120 = (__int64)v124[1];
      if ( (__int64)*v124 < v120 )
      {
        v226 = (char *)v124[2];
        v122 = (__int64)v290 + 1;
        *v124 = (char *)v290 + 1;
        *(_DWORD *)&v226[4 * (_QWORD)v290] = v289;
LABEL_388:
        v291 = *(_DWORD *)(v267 + 4 * v125 + 4);
        if ( v122 < v120 )
        {
          v278 = v122 + 1;
          *v124 = (void *)(v122 + 1);
          *(_DWORD *)&v226[4 * v122] = v291;
LABEL_390:
          v292 = *(_DWORD *)(v267 + 4 * v125 + 8);
          v119 = (unsigned __int16 *)s;
          v116 = chf;
          if ( v278 < v120 )
          {
            *v124 = (void *)(v278 + 1);
            *(_DWORD *)&v226[4 * v278] = v292;
            goto LABEL_392;
          }
          v240 = 2 * v278;
          if ( !v278 )
            v240 = 1;
          v241 = (char *)rcAlloc(4 * v240, rcAllocHint::RC_ALLOC_TEMP);
          v242 = (char *)v124[2];
          v243 = *v124;
          v244 = 4LL * (_QWORD)*v124;
          if ( v244 <= 0 )
            goto LABEL_383;
          v245 = v244 >> 2;
          v246 = 1;
          if ( v245 > 0 )
            v246 = v245;
          if ( v246 < 8 )
          {
            v247 = 0;
            do
            {
LABEL_382:
              *(_DWORD *)&v241[4 * v247] = *(_DWORD *)&v242[4 * v247];
              ++v247;
            }
            while ( v247 < v245 );
LABEL_383:
            *(_DWORD *)&v241[4 * (_QWORD)v243] = v292;
            *v124 = (char *)v243 + 1;
            v124[1] = (void *)v240;
            rcFree(v242);
            v124[2] = v241;
            v119 = (unsigned __int16 *)s;
            v116 = chf;
            goto LABEL_392;
          }
          v250 = 1;
          if ( v245 > 0 )
            v250 = v245;
          if ( v241 < &v242[4 * v250] && &v241[4 * v250] > v242 )
          {
            v247 = 0;
            goto LABEL_382;
          }
          v247 = v246 & 0x7FFFFFFFFFFFFFF8LL;
          v255 = ((unsigned __int8)(((v246 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v246 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v279 = v255 - ((((v246 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v256 = 0;
            do
            {
              v280 = *(_OWORD *)&v242[4 * v256 + 16];
              *(_OWORD *)&v241[4 * v256] = *(_OWORD *)&v242[4 * v256];
              *(_OWORD *)&v241[4 * v256 + 16] = v280;
              v281 = *(_OWORD *)&v242[4 * v256 + 48];
              *(_OWORD *)&v241[4 * v256 + 32] = *(_OWORD *)&v242[4 * v256 + 32];
              *(_OWORD *)&v241[4 * v256 + 48] = v281;
              v282 = *(_OWORD *)&v242[4 * v256 + 80];
              *(_OWORD *)&v241[4 * v256 + 64] = *(_OWORD *)&v242[4 * v256 + 64];
              *(_OWORD *)&v241[4 * v256 + 80] = v282;
              v283 = _mm_loadu_si128((const __m128i *)&v242[4 * v256 + 112]);
              *(__m128i *)&v241[4 * v256 + 96] = _mm_loadu_si128((const __m128i *)&v242[4 * v256 + 96]);
              *(__m128i *)&v241[4 * v256 + 112] = v283;
              v256 += 32;
              v279 += 4;
            }
            while ( v279 );
            if ( (((unsigned __int8)(((v246 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_379;
          }
          else
          {
            v256 = 0;
            if ( (((unsigned __int8)(((v246 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_381;
LABEL_379:
            v284 = (__int64)&v242[4 * v256 + 16];
            v285 = (__int64)&v241[4 * v256 + 16];
            v286 = 32 * v255;
            v287 = 0;
            do
            {
              v288 = _mm_loadu_si128((const __m128i *)(v284 + v287));
              *(__m128i *)(v285 + v287 - 16) = _mm_loadu_si128((const __m128i *)(v284 + v287 - 16));
              *(__m128i *)(v285 + v287) = v288;
              v287 += 32;
            }
            while ( v286 != v287 );
          }
LABEL_381:
          if ( v246 != v247 )
            goto LABEL_382;
          goto LABEL_383;
        }
        v233 = 2 * v122;
        if ( !v122 )
          v233 = 1;
        v226 = (char *)rcAlloc(4 * v233, rcAllocHint::RC_ALLOC_TEMP);
        v234 = (char *)v124[2];
        v235 = *v124;
        v236 = 4LL * (_QWORD)*v124;
        if ( v236 <= 0 )
          goto LABEL_375;
        v237 = v236 >> 2;
        v238 = 1;
        if ( v237 > 0 )
          v238 = v237;
        if ( v238 < 8 )
        {
          v239 = 0;
          do
          {
LABEL_374:
            *(_DWORD *)&v226[4 * v239] = *(_DWORD *)&v234[4 * v239];
            ++v239;
          }
          while ( v239 < v237 );
LABEL_375:
          *(_DWORD *)&v226[4 * (_QWORD)v235] = v291;
          *v124 = (char *)v235 + 1;
          v124[1] = (void *)v233;
          rcFree(v234);
          v124[2] = v226;
          v267 = *((_QWORD *)v123 + 2);
          v278 = (__int64)*v124;
          v120 = (__int64)v124[1];
          goto LABEL_390;
        }
        v249 = 1;
        if ( v237 > 0 )
          v249 = v237;
        if ( v226 < &v234[4 * v249] && &v226[4 * v249] > v234 )
        {
          v239 = 0;
          goto LABEL_374;
        }
        v239 = v238 & 0x7FFFFFFFFFFFFFF8LL;
        v253 = ((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v238 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v268 = v253 - ((((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v254 = 0;
          do
          {
            v269 = *(_OWORD *)&v234[4 * v254 + 16];
            *(_OWORD *)&v226[4 * v254] = *(_OWORD *)&v234[4 * v254];
            *(_OWORD *)&v226[4 * v254 + 16] = v269;
            v270 = *(_OWORD *)&v234[4 * v254 + 48];
            *(_OWORD *)&v226[4 * v254 + 32] = *(_OWORD *)&v234[4 * v254 + 32];
            *(_OWORD *)&v226[4 * v254 + 48] = v270;
            v271 = *(_OWORD *)&v234[4 * v254 + 80];
            *(_OWORD *)&v226[4 * v254 + 64] = *(_OWORD *)&v234[4 * v254 + 64];
            *(_OWORD *)&v226[4 * v254 + 80] = v271;
            v272 = _mm_loadu_si128((const __m128i *)&v234[4 * v254 + 112]);
            *(__m128i *)&v226[4 * v254 + 96] = _mm_loadu_si128((const __m128i *)&v234[4 * v254 + 96]);
            *(__m128i *)&v226[4 * v254 + 112] = v272;
            v254 += 32;
            v268 += 4;
          }
          while ( v268 );
          if ( (((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_371;
        }
        else
        {
          v254 = 0;
          if ( (((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_373;
LABEL_371:
          v273 = (__int64)&v234[4 * v254 + 16];
          v274 = (__int64)&v226[4 * v254 + 16];
          v275 = 32 * v253;
          v276 = 0;
          do
          {
            v277 = _mm_loadu_si128((const __m128i *)(v273 + v276));
            *(__m128i *)(v274 + v276 - 16) = _mm_loadu_si128((const __m128i *)(v273 + v276 - 16));
            *(__m128i *)(v274 + v276) = v277;
            v276 += 32;
          }
          while ( v275 != v276 );
        }
LABEL_373:
        if ( v238 != v239 )
          goto LABEL_374;
        goto LABEL_375;
      }
      v225 = 2LL * (_QWORD)v290;
      if ( !v290 )
        v225 = 1;
      v226 = (char *)rcAlloc(4 * v225, rcAllocHint::RC_ALLOC_TEMP);
      v227 = (char *)v124[2];
      v228 = *v124;
      v229 = 4LL * (_QWORD)*v124;
      if ( v229 <= 0 )
        goto LABEL_367;
      v230 = v229 >> 2;
      v231 = 1;
      if ( v230 > 0 )
        v231 = v230;
      if ( v231 < 8 )
      {
        v232 = 0;
        do
        {
LABEL_366:
          *(_DWORD *)&v226[4 * v232] = *(_DWORD *)&v227[4 * v232];
          ++v232;
        }
        while ( v232 < v230 );
LABEL_367:
        *(_DWORD *)&v226[4 * (_QWORD)v228] = v289;
        *v124 = (char *)v228 + 1;
        v124[1] = (void *)v225;
        rcFree(v227);
        v124[2] = v226;
        v267 = *((_QWORD *)v123 + 2);
        v122 = (__int64)*v124;
        v120 = (__int64)v124[1];
        goto LABEL_388;
      }
      v248 = 1;
      if ( v230 > 0 )
        v248 = v230;
      if ( v226 < &v227[4 * v248] && &v226[4 * v248] > v227 )
      {
        v232 = 0;
        goto LABEL_366;
      }
      v232 = v231 & 0x7FFFFFFFFFFFFFF8LL;
      v251 = ((unsigned __int8)(((v231 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v231 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v257 = v251 - ((((v231 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v252 = 0;
        do
        {
          v258 = *(_OWORD *)&v227[4 * v252 + 16];
          *(_OWORD *)&v226[4 * v252] = *(_OWORD *)&v227[4 * v252];
          *(_OWORD *)&v226[4 * v252 + 16] = v258;
          v259 = *(_OWORD *)&v227[4 * v252 + 48];
          *(_OWORD *)&v226[4 * v252 + 32] = *(_OWORD *)&v227[4 * v252 + 32];
          *(_OWORD *)&v226[4 * v252 + 48] = v259;
          v260 = *(_OWORD *)&v227[4 * v252 + 80];
          *(_OWORD *)&v226[4 * v252 + 64] = *(_OWORD *)&v227[4 * v252 + 64];
          *(_OWORD *)&v226[4 * v252 + 80] = v260;
          v261 = _mm_loadu_si128((const __m128i *)&v227[4 * v252 + 112]);
          *(__m128i *)&v226[4 * v252 + 96] = _mm_loadu_si128((const __m128i *)&v227[4 * v252 + 96]);
          *(__m128i *)&v226[4 * v252 + 112] = v261;
          v252 += 32;
          v257 += 4;
        }
        while ( v257 );
        if ( (((unsigned __int8)(((v231 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_363;
      }
      else
      {
        v252 = 0;
        if ( (((unsigned __int8)(((v231 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_365;
LABEL_363:
        v262 = (__int64)&v227[4 * v252 + 16];
        v263 = (__int64)&v226[4 * v252 + 16];
        v264 = 32 * v251;
        v265 = 0;
        do
        {
          v266 = _mm_loadu_si128((const __m128i *)(v262 + v265));
          *(__m128i *)(v263 + v265 - 16) = _mm_loadu_si128((const __m128i *)(v262 + v265 - 16));
          *(__m128i *)(v263 + v265) = v266;
          v265 += 32;
        }
        while ( v264 != v265 );
      }
LABEL_365:
      if ( v231 != v232 )
        goto LABEL_366;
      goto LABEL_367;
    }
    v485 = *(int *)v116;
    v494 = (unsigned int)v485;
    v492 = *((unsigned int *)v116 + 1);
    for ( j = 0; j != 8; ++j )
    {
      v127 = &ptr[3 * j - 2];
      if ( (__int64)*v127 > 0 )
      {
        *v127 = 0;
        continue;
      }
      if ( (__int64)*v127 < 0 )
      {
        v128 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
        v129 = (char *)ptr[3 * j];
        v130 = 4LL * (_QWORD)*v127;
        if ( v130 <= 0 )
          goto LABEL_223;
        v131 = v130 >> 2;
        v132 = 1;
        if ( v131 > 0 )
          v132 = v131;
        if ( v132 < 8 )
        {
          v133 = 0;
          do
          {
LABEL_222:
            *(_DWORD *)&v128[4 * v133] = *(_DWORD *)&v129[4 * v133];
            ++v133;
          }
          while ( v133 < v131 );
LABEL_223:
          rcFree(v129);
          ptr[3 * j] = v128;
          *(_OWORD *)v127 = 0;
          v119 = (unsigned __int16 *)s;
          v116 = chf;
          v77 = 0;
          continue;
        }
        v134 = 1;
        if ( v131 > 0 )
          v134 = v131;
        if ( v128 < &v129[4 * v134] && &v128[4 * v134] > v129 )
        {
          v133 = 0;
          goto LABEL_222;
        }
        v133 = v132 & 0x7FFFFFFFFFFFFFF8LL;
        v135 = ((unsigned __int8)(((v132 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v132 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v137 = v135 - ((((v132 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v136 = 0;
          do
          {
            v138 = *(_OWORD *)&v129[4 * v136 + 16];
            *(_OWORD *)&v128[4 * v136] = *(_OWORD *)&v129[4 * v136];
            *(_OWORD *)&v128[4 * v136 + 16] = v138;
            v139 = *(_OWORD *)&v129[4 * v136 + 48];
            *(_OWORD *)&v128[4 * v136 + 32] = *(_OWORD *)&v129[4 * v136 + 32];
            *(_OWORD *)&v128[4 * v136 + 48] = v139;
            v140 = *(_OWORD *)&v129[4 * v136 + 80];
            *(_OWORD *)&v128[4 * v136 + 64] = *(_OWORD *)&v129[4 * v136 + 64];
            *(_OWORD *)&v128[4 * v136 + 80] = v140;
            v141 = _mm_loadu_si128((const __m128i *)&v129[4 * v136 + 112]);
            *(__m128i *)&v128[4 * v136 + 96] = _mm_loadu_si128((const __m128i *)&v129[4 * v136 + 96]);
            *(__m128i *)&v128[4 * v136 + 112] = v141;
            v136 += 32;
            v137 += 4;
          }
          while ( v137 );
          if ( (((unsigned __int8)(((v132 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_219;
        }
        else
        {
          v136 = 0;
          if ( (((unsigned __int8)(((v132 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_221;
LABEL_219:
          v142 = (__int64)&v129[4 * v136 + 16];
          v143 = (__int64)&v128[4 * v136 + 16];
          v144 = 32 * v135;
          v145 = 0;
          do
          {
            v146 = _mm_loadu_si128((const __m128i *)(v142 + v145));
            *(__m128i *)(v143 + v145 - 16) = _mm_loadu_si128((const __m128i *)(v142 + v145 - 16));
            *(__m128i *)(v143 + v145) = v146;
            v145 += 32;
          }
          while ( v144 != v145 );
        }
LABEL_221:
        if ( v132 != v133 )
          goto LABEL_222;
        goto LABEL_223;
      }
    }
    if ( (int)v492 > 0 )
    {
      v147 = (unsigned __int16)v495 >> 1;
      v148 = 0;
      LODWORD(v487) = v147;
      while ( (int)v485 <= 0 )
      {
LABEL_313:
        v148 = (char *)v148 + 1;
        if ( v148 == (void *)v492 )
          goto LABEL_393;
      }
      v493 = v485 * (_QWORD)v148;
      v149 = 0;
      while ( 1 )
      {
        v120 = v149 + v493;
        v150 = *(unsigned int *)(*((_QWORD *)v116 + 8) + 8 * (v149 + v493));
        v151 = v150 >> 24;
        if ( HIBYTE(*(_DWORD *)(*((_QWORD *)v116 + 8) + 8 * (v149 + v493))) )
          break;
LABEL_312:
        if ( ++v149 == v494 )
          goto LABEL_313;
      }
      v152 = v150 & 0xFFFFFF;
      v153 = v152 + v151;
      while ( 2 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v116 + 11) + v152) )
          goto LABEL_311;
        if ( v119[v152] )
          goto LABEL_311;
        v120 = *(unsigned __int16 *)(*((_QWORD *)v116 + 10) + 2 * v152) >> 1;
        v222 = (unsigned int)(v147 - v120);
        if ( (int)v222 > 7 )
          goto LABEL_311;
        if ( (int)v222 < 0 )
          v222 = 0;
        v223 = 3 * v222;
        v188 = &ptr[3 * v222 - 2];
        v224 = *v188;
        v189 = (char *)ptr[3 * v222 - 1];
        if ( (__int64)*v188 < (__int64)v189 )
        {
          v156 = (char *)ptr[v223];
          v122 = (__int64)v224 + 1;
          *v188 = (char *)v224 + 1;
          *(_DWORD *)&v156[4 * (_QWORD)v224] = v149;
          if ( (__int64)((char *)v224 + 1) < (__int64)v189 )
          {
LABEL_307:
            v120 = v122 + 1;
            *v188 = (void *)(v122 + 1);
            *(_DWORD *)&v156[4 * v122] = (_DWORD)v148;
LABEL_308:
            v119 = (unsigned __int16 *)s;
            v116 = chf;
            if ( v120 < (__int64)v189 )
            {
              *v188 = (void *)(v120 + 1);
              *(_DWORD *)&v156[4 * v120] = v152;
LABEL_310:
              v147 = (int)v487;
LABEL_311:
              if ( ++v152 >= v153 )
                goto LABEL_312;
              continue;
            }
            v490 = v149;
            v488 = v148;
            v121 = v120 == 0;
            v163 = 2 * v120;
            if ( v121 )
              v163 = 1;
            v164 = v163;
            v165 = (char *)rcAlloc(4 * v163, rcAllocHint::RC_ALLOC_TEMP);
            v166 = (char *)ptr[v223];
            v491 = v188;
            v167 = *v188;
            v168 = 4LL * (_QWORD)*v188;
            if ( v168 <= 0 )
              goto LABEL_299;
            v169 = v168 >> 2;
            v170 = 1;
            if ( v169 > 0 )
              v170 = v169;
            if ( v170 < 8 )
            {
              v171 = 0;
              do
              {
LABEL_298:
                *(_DWORD *)&v165[4 * v171] = *(_DWORD *)&v166[4 * v171];
                ++v171;
              }
              while ( v171 < v169 );
LABEL_299:
              *(_DWORD *)&v165[4 * (_QWORD)v167] = v152;
              v221 = v491;
              *v491 = (char *)v167 + 1;
              v221[1] = (void *)v164;
              rcFree(v166);
              ptr[v223] = v165;
              v119 = (unsigned __int16 *)s;
              v116 = chf;
              v77 = 0;
              v148 = v488;
              v149 = v490;
              goto LABEL_310;
            }
            v173 = 1;
            if ( v169 > 0 )
              v173 = v169;
            if ( v165 < &v166[4 * v173] && &v165[4 * v173] > v166 )
            {
              v171 = 0;
              goto LABEL_298;
            }
            v171 = v170 & 0x7FFFFFFFFFFFFFF8LL;
            v176 = ((unsigned __int8)(((v170 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v170 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v211 = v176 - ((((v170 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v177 = 0;
              do
              {
                v212 = *(_OWORD *)&v166[4 * v177 + 16];
                *(_OWORD *)&v165[4 * v177] = *(_OWORD *)&v166[4 * v177];
                *(_OWORD *)&v165[4 * v177 + 16] = v212;
                v213 = *(_OWORD *)&v166[4 * v177 + 48];
                *(_OWORD *)&v165[4 * v177 + 32] = *(_OWORD *)&v166[4 * v177 + 32];
                *(_OWORD *)&v165[4 * v177 + 48] = v213;
                v214 = *(_OWORD *)&v166[4 * v177 + 80];
                *(_OWORD *)&v165[4 * v177 + 64] = *(_OWORD *)&v166[4 * v177 + 64];
                *(_OWORD *)&v165[4 * v177 + 80] = v214;
                v215 = _mm_loadu_si128((const __m128i *)&v166[4 * v177 + 112]);
                *(__m128i *)&v165[4 * v177 + 96] = _mm_loadu_si128((const __m128i *)&v166[4 * v177 + 96]);
                *(__m128i *)&v165[4 * v177 + 112] = v215;
                v177 += 32;
                v211 += 4;
              }
              while ( v211 );
              if ( (((unsigned __int8)(((v170 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_295;
            }
            else
            {
              v177 = 0;
              if ( (((unsigned __int8)(((v170 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_297;
LABEL_295:
              v216 = (__int64)&v166[4 * v177 + 16];
              v217 = &v165[4 * v177 + 16];
              v218 = 32 * v176;
              v219 = 0;
              do
              {
                v220 = _mm_loadu_si128((const __m128i *)(v216 + v219));
                *(__m128i *)&v217[v219 - 16] = _mm_loadu_si128((const __m128i *)(v216 + v219 - 16));
                *(__m128i *)&v217[v219] = v220;
                v219 += 32;
              }
              while ( v218 != v219 );
            }
LABEL_297:
            if ( v170 != v171 )
              goto LABEL_298;
            goto LABEL_299;
          }
LABEL_269:
          v490 = v149;
          v190 = v148;
          v191 = 2 * v122;
          if ( !v122 )
            v191 = 1;
          v488 = (void *)v191;
          v156 = (char *)rcAlloc(4 * v191, rcAllocHint::RC_ALLOC_TEMP);
          v192 = (char *)ptr[v223];
          v491 = v188;
          v193 = *v188;
          v194 = 4LL * (_QWORD)*v188;
          if ( v194 <= 0 )
            goto LABEL_291;
          v195 = v194 >> 2;
          v196 = 1;
          if ( v195 > 0 )
            v196 = v195;
          if ( v196 < 8 )
          {
            v197 = 0;
            do
            {
LABEL_290:
              *(_DWORD *)&v156[4 * v197] = *(_DWORD *)&v192[4 * v197];
              ++v197;
            }
            while ( v197 < v195 );
LABEL_291:
            *(_DWORD *)&v156[4 * (_QWORD)v193] = (_DWORD)v190;
            v188 = v491;
            *v491 = (char *)v193 + 1;
            v188[1] = v488;
            rcFree(v192);
            ptr[v223] = v156;
            v120 = (__int64)*v188;
            v189 = (char *)v188[1];
            v77 = 0;
            v148 = v190;
            v149 = v490;
            goto LABEL_308;
          }
          v198 = 1;
          if ( v195 > 0 )
            v198 = v195;
          if ( v156 < &v192[4 * v198] && &v156[4 * v198] > v192 )
          {
            v197 = 0;
            goto LABEL_290;
          }
          v197 = v196 & 0x7FFFFFFFFFFFFFF8LL;
          v199 = ((unsigned __int8)(((v196 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v196 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v201 = v199 - ((((v196 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v200 = 0;
            do
            {
              v202 = *(_OWORD *)&v192[4 * v200 + 16];
              *(_OWORD *)&v156[4 * v200] = *(_OWORD *)&v192[4 * v200];
              *(_OWORD *)&v156[4 * v200 + 16] = v202;
              v203 = *(_OWORD *)&v192[4 * v200 + 48];
              *(_OWORD *)&v156[4 * v200 + 32] = *(_OWORD *)&v192[4 * v200 + 32];
              *(_OWORD *)&v156[4 * v200 + 48] = v203;
              v204 = *(_OWORD *)&v192[4 * v200 + 80];
              *(_OWORD *)&v156[4 * v200 + 64] = *(_OWORD *)&v192[4 * v200 + 64];
              *(_OWORD *)&v156[4 * v200 + 80] = v204;
              v205 = _mm_loadu_si128((const __m128i *)&v192[4 * v200 + 112]);
              *(__m128i *)&v156[4 * v200 + 96] = _mm_loadu_si128((const __m128i *)&v192[4 * v200 + 96]);
              *(__m128i *)&v156[4 * v200 + 112] = v205;
              v200 += 32;
              v201 += 4;
            }
            while ( v201 );
            if ( (((unsigned __int8)(((v196 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_287;
          }
          else
          {
            v200 = 0;
            if ( (((unsigned __int8)(((v196 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_289;
LABEL_287:
            v206 = (__int64)&v192[4 * v200 + 16];
            v207 = (__int64)&v156[4 * v200 + 16];
            v208 = 32 * v199;
            v209 = 0;
            do
            {
              v210 = _mm_loadu_si128((const __m128i *)(v206 + v209));
              *(__m128i *)(v207 + v209 - 16) = _mm_loadu_si128((const __m128i *)(v206 + v209 - 16));
              *(__m128i *)(v207 + v209) = v210;
              v209 += 32;
            }
            while ( v208 != v209 );
          }
LABEL_289:
          if ( v196 != v197 )
            goto LABEL_290;
          goto LABEL_291;
        }
        break;
      }
      v154 = v149;
      v488 = v148;
      v121 = v224 == 0;
      v155 = 2LL * (_QWORD)v224;
      if ( v121 )
        v155 = 1;
      v490 = v155;
      v156 = (char *)rcAlloc(4 * v155, rcAllocHint::RC_ALLOC_TEMP);
      v157 = (char *)ptr[v223];
      v491 = v188;
      v158 = *v188;
      v159 = 4LL * (_QWORD)*v188;
      if ( v159 <= 0 )
        goto LABEL_268;
      v160 = v159 >> 2;
      v161 = 1;
      if ( v160 > 0 )
        v161 = v160;
      if ( v161 < 8 )
      {
        v162 = 0;
        do
        {
LABEL_267:
          *(_DWORD *)&v156[4 * v162] = *(_DWORD *)&v157[4 * v162];
          ++v162;
        }
        while ( v162 < v160 );
LABEL_268:
        *(_DWORD *)&v156[4 * (_QWORD)v158] = v154;
        v188 = v491;
        *v491 = (char *)v158 + 1;
        v188[1] = (void *)v490;
        rcFree(v157);
        ptr[v223] = v156;
        v122 = (__int64)*v188;
        v189 = (char *)v188[1];
        v77 = 0;
        v148 = v488;
        v149 = v154;
        if ( (__int64)*v188 < (__int64)v189 )
          goto LABEL_307;
        goto LABEL_269;
      }
      v172 = 1;
      if ( v160 > 0 )
        v172 = v160;
      if ( v156 < &v157[4 * v172] && &v156[4 * v172] > v157 )
      {
        v162 = 0;
        goto LABEL_267;
      }
      v162 = v161 & 0x7FFFFFFFFFFFFFF8LL;
      v174 = ((unsigned __int8)(((v161 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v161 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v178 = v174 - ((((v161 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v175 = 0;
        do
        {
          v179 = *(_OWORD *)&v157[4 * v175 + 16];
          *(_OWORD *)&v156[4 * v175] = *(_OWORD *)&v157[4 * v175];
          *(_OWORD *)&v156[4 * v175 + 16] = v179;
          v180 = *(_OWORD *)&v157[4 * v175 + 48];
          *(_OWORD *)&v156[4 * v175 + 32] = *(_OWORD *)&v157[4 * v175 + 32];
          *(_OWORD *)&v156[4 * v175 + 48] = v180;
          v181 = *(_OWORD *)&v157[4 * v175 + 80];
          *(_OWORD *)&v156[4 * v175 + 64] = *(_OWORD *)&v157[4 * v175 + 64];
          *(_OWORD *)&v156[4 * v175 + 80] = v181;
          v182 = _mm_loadu_si128((const __m128i *)&v157[4 * v175 + 112]);
          *(__m128i *)&v156[4 * v175 + 96] = _mm_loadu_si128((const __m128i *)&v157[4 * v175 + 96]);
          *(__m128i *)&v156[4 * v175 + 112] = v182;
          v175 += 32;
          v178 += 4;
        }
        while ( v178 );
        if ( (((unsigned __int8)(((v161 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_264;
      }
      else
      {
        v175 = 0;
        if ( (((unsigned __int8)(((v161 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_266;
LABEL_264:
        v183 = (__int64)&v157[4 * v175 + 16];
        v184 = (__int64)&v156[4 * v175 + 16];
        v185 = 32 * v174;
        v186 = 0;
        do
        {
          v187 = _mm_loadu_si128((const __m128i *)(v183 + v186));
          *(__m128i *)(v184 + v186 - 16) = _mm_loadu_si128((const __m128i *)(v183 + v186 - 16));
          *(__m128i *)(v184 + v186) = v187;
          v186 += 32;
        }
        while ( v185 != v186 );
      }
LABEL_266:
      if ( v161 != v162 )
        goto LABEL_267;
      goto LABEL_268;
    }
LABEL_393:
    v118 = v486;
    if ( v486->m_timerEnabled )
    {
      (*((void (__fastcall **)(rcContext *, __int64, __int64, __int64, __int64))v486->_vptr$rcContext + 5))(
        v486,
        22,
        v122,
        v120,
        v77);
      v116 = chf;
    }
    LODWORD(overlaps) = 0;
    v499 = (rcIntArray *)&ptr[3 * *(unsigned int *)fillStack - 2];
    expandRegions(8, v495, v116, (unsigned __int16 *)s, v498, v499, fillStack[0]);
    LODWORD(v5) = v489;
    if ( v486->m_timerEnabled )
    {
      LOBYTE(v117) = (*((__int64 (__fastcall **)(rcContext *, __int64))v486->_vptr$rcContext + 6))(v486, 22);
      if ( v486->m_timerEnabled )
        LOBYTE(v117) = (*((__int64 (__fastcall **)(rcContext *, __int64))v486->_vptr$rcContext + 5))(v486, 23);
    }
    v496 = 0;
    v295 = v499;
    if ( SLODWORD(v499->m_impl.m_size) <= 0 )
      goto LABEL_607;
    v293 = &ptr[3 * *(unsigned int *)fillStack];
    v296 = v495 - 2;
    v77 = 0;
    if ( (unsigned __int16)v495 <= 1u )
      v296 = 0;
    LODWORD(v491) = v296;
    v297 = 0;
    v119 = (unsigned __int16 *)s;
    v298 = chf;
    v503 = &ptr[3 * *(unsigned int *)fillStack];
    while ( 2 )
    {
      v117 = *v293;
      v470 = *((int *)*v293 + v297 + 2);
      if ( v470 < 0 || v119[v470] )
      {
LABEL_603:
        v297 += 3;
        if ( (int)v297 >= SLODWORD(v295->m_impl.m_size) )
        {
          if ( v118->m_timerEnabled )
            goto LABEL_608;
          goto LABEL_609;
        }
        continue;
      }
      break;
    }
    v299 = v117[v297];
    v300 = v117[v297 + 1];
    LODWORD(v487) = *(_DWORD *)v298;
    LOBYTE(v493) = *(_BYTE *)(*((_QWORD *)v298 + 11) + v470);
    v504 = v297;
    if ( stack.m_impl.m_size > 0 )
    {
      stack.m_impl.m_size = 0;
      goto LABEL_426;
    }
    if ( stack.m_impl.m_size >= 0 )
      goto LABEL_426;
    v301 = (int *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
    m_data = stack.m_impl.m_data;
    if ( 4 * stack.m_impl.m_size <= 0 )
      goto LABEL_425;
    v303 = (4 * stack.m_impl.m_size) >> 2;
    v304 = 1;
    if ( v303 > 0 )
      v304 = (4 * stack.m_impl.m_size) >> 2;
    if ( v304 >= 8 )
    {
      v306 = 1;
      if ( v303 > 0 )
        v306 = (4 * stack.m_impl.m_size) >> 2;
      if ( v301 < &stack.m_impl.m_data[v306] && &v301[v306] > stack.m_impl.m_data )
      {
        v305 = 0;
        goto LABEL_424;
      }
      v305 = v304 & 0x7FFFFFFFFFFFFFF8LL;
      v307 = ((unsigned __int8)(((v304 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v304 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v309 = v307 - ((((v304 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v308 = 0;
        do
        {
          v310 = *(_OWORD *)&m_data[v308 + 4];
          *(_OWORD *)&v301[v308] = *(_OWORD *)&m_data[v308];
          *(_OWORD *)&v301[v308 + 4] = v310;
          v311 = *(_OWORD *)&m_data[v308 + 12];
          *(_OWORD *)&v301[v308 + 8] = *(_OWORD *)&m_data[v308 + 8];
          *(_OWORD *)&v301[v308 + 12] = v311;
          v312 = *(_OWORD *)&m_data[v308 + 20];
          *(_OWORD *)&v301[v308 + 16] = *(_OWORD *)&m_data[v308 + 16];
          *(_OWORD *)&v301[v308 + 20] = v312;
          v313 = _mm_loadu_si128((const __m128i *)&m_data[v308 + 28]);
          *(__m128i *)&v301[v308 + 24] = _mm_loadu_si128((const __m128i *)&m_data[v308 + 24]);
          *(__m128i *)&v301[v308 + 28] = v313;
          v308 += 32;
          v309 += 4;
        }
        while ( v309 );
        if ( (((unsigned __int8)(((v304 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_421;
      }
      else
      {
        v308 = 0;
        if ( (((unsigned __int8)(((v304 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_423;
LABEL_421:
        v314 = (__int64)&m_data[v308 + 4];
        v315 = &v301[v308 + 4];
        v316 = 32 * v307;
        v317 = 0;
        do
        {
          v318 = _mm_loadu_si128((const __m128i *)(v314 + v317));
          *(__m128i *)&v315[v317 / 4 - 4] = _mm_loadu_si128((const __m128i *)(v314 + v317 - 16));
          *(__m128i *)&v315[v317 / 4] = v318;
          v317 += 32LL;
        }
        while ( v316 != v317 );
      }
LABEL_423:
      if ( v304 != v305 )
        goto LABEL_424;
      goto LABEL_425;
    }
    v305 = 0;
    do
    {
LABEL_424:
      v301[v305] = m_data[v305];
      ++v305;
    }
    while ( v305 < v303 );
LABEL_425:
    rcFree(m_data);
    stack.m_impl.m_data = v301;
    *(_OWORD *)&stack.m_impl.m_size = 0;
    v298 = chf;
LABEL_426:
    m_cap = stack.m_impl.m_cap;
    if ( stack.m_impl.m_cap <= 0 )
    {
      v411 = (int *)rcAlloc(4u, rcAllocHint::RC_ALLOC_TEMP);
      m_size = stack.m_impl.m_size;
      v413 = stack.m_impl.m_data;
      if ( 4 * stack.m_impl.m_size <= 0 )
        goto LABEL_569;
      v414 = (4 * stack.m_impl.m_size) >> 2;
      v415 = 1;
      if ( v414 > 0 )
        v415 = (4 * stack.m_impl.m_size) >> 2;
      if ( v415 < 8 )
      {
        v416 = 0;
        do
        {
LABEL_568:
          v411[v416] = v413[v416];
          ++v416;
        }
        while ( v416 < v414 );
LABEL_569:
        v411[m_size] = v299;
        stack.m_impl.m_size = m_size + 1;
        stack.m_impl.m_cap = 1;
        rcFree(v413);
        v294 = v411;
        stack.m_impl.m_data = v411;
        v320 = stack.m_impl.m_size;
        m_cap = 1;
        v298 = chf;
        if ( stack.m_impl.m_size >= 1 )
          goto LABEL_570;
LABEL_428:
        v321 = v320 + 1;
        stack.m_impl.m_size = v320 + 1;
        v294[v320] = v300;
        goto LABEL_429;
      }
      v424 = 1;
      if ( v414 > 0 )
        v424 = (4 * stack.m_impl.m_size) >> 2;
      if ( v411 < &stack.m_impl.m_data[v424] && &v411[v424] > stack.m_impl.m_data )
      {
        v416 = 0;
        goto LABEL_568;
      }
      v416 = v415 & 0x7FFFFFFFFFFFFFF8LL;
      v426 = ((unsigned __int8)(((v415 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v415 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v430 = v426 - ((((v415 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v427 = 0;
        do
        {
          v431 = *(_OWORD *)&v413[v427 + 4];
          *(_OWORD *)&v411[v427] = *(_OWORD *)&v413[v427];
          *(_OWORD *)&v411[v427 + 4] = v431;
          v432 = *(_OWORD *)&v413[v427 + 12];
          *(_OWORD *)&v411[v427 + 8] = *(_OWORD *)&v413[v427 + 8];
          *(_OWORD *)&v411[v427 + 12] = v432;
          v433 = *(_OWORD *)&v413[v427 + 20];
          *(_OWORD *)&v411[v427 + 16] = *(_OWORD *)&v413[v427 + 16];
          *(_OWORD *)&v411[v427 + 20] = v433;
          v434 = _mm_loadu_si128((const __m128i *)&v413[v427 + 28]);
          *(__m128i *)&v411[v427 + 24] = _mm_loadu_si128((const __m128i *)&v413[v427 + 24]);
          *(__m128i *)&v411[v427 + 28] = v434;
          v427 += 32;
          v430 += 4;
        }
        while ( v430 );
        if ( (((unsigned __int8)(((v415 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_565;
      }
      else
      {
        v427 = 0;
        if ( (((unsigned __int8)(((v415 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_567;
LABEL_565:
        v435 = (__int64)&v413[v427 + 4];
        v436 = &v411[v427 + 4];
        v437 = 32 * v426;
        v438 = 0;
        do
        {
          v439 = _mm_loadu_si128((const __m128i *)(v435 + v438));
          *(__m128i *)&v436[v438 / 4 - 4] = _mm_loadu_si128((const __m128i *)(v435 + v438 - 16));
          *(__m128i *)&v436[v438 / 4] = v439;
          v438 += 32LL;
        }
        while ( v437 != v438 );
      }
LABEL_567:
      if ( v415 != v416 )
        goto LABEL_568;
      goto LABEL_569;
    }
    v294 = stack.m_impl.m_data;
    stack.m_impl.m_size = 1;
    *stack.m_impl.m_data = v299;
    v320 = 1;
    if ( m_cap > 1 )
      goto LABEL_428;
LABEL_570:
    v440 = 2 * v320;
    if ( !v320 )
      v440 = 1;
    v441 = (int *)rcAlloc(4 * v440, rcAllocHint::RC_ALLOC_TEMP);
    v442 = stack.m_impl.m_size;
    v443 = stack.m_impl.m_data;
    if ( 4 * stack.m_impl.m_size <= 0 )
      goto LABEL_592;
    v444 = (4 * stack.m_impl.m_size) >> 2;
    v445 = 1;
    if ( v444 > 0 )
      v445 = (4 * stack.m_impl.m_size) >> 2;
    if ( v445 >= 8 )
    {
      v447 = 1;
      if ( v444 > 0 )
        v447 = (4 * stack.m_impl.m_size) >> 2;
      if ( v441 < &stack.m_impl.m_data[v447] && &v441[v447] > stack.m_impl.m_data )
      {
        v446 = 0;
        goto LABEL_591;
      }
      v446 = v445 & 0x7FFFFFFFFFFFFFF8LL;
      v448 = ((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v445 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v450 = v448 - ((((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v449 = 0;
        do
        {
          v451 = *(_OWORD *)&v443[v449 + 4];
          *(_OWORD *)&v441[v449] = *(_OWORD *)&v443[v449];
          *(_OWORD *)&v441[v449 + 4] = v451;
          v452 = *(_OWORD *)&v443[v449 + 12];
          *(_OWORD *)&v441[v449 + 8] = *(_OWORD *)&v443[v449 + 8];
          *(_OWORD *)&v441[v449 + 12] = v452;
          v453 = *(_OWORD *)&v443[v449 + 20];
          *(_OWORD *)&v441[v449 + 16] = *(_OWORD *)&v443[v449 + 16];
          *(_OWORD *)&v441[v449 + 20] = v453;
          v454 = _mm_loadu_si128((const __m128i *)&v443[v449 + 28]);
          *(__m128i *)&v441[v449 + 24] = _mm_loadu_si128((const __m128i *)&v443[v449 + 24]);
          *(__m128i *)&v441[v449 + 28] = v454;
          v449 += 32;
          v450 += 4;
        }
        while ( v450 );
        if ( (((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_588;
      }
      else
      {
        v449 = 0;
        if ( (((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_590;
LABEL_588:
        v455 = (__int64)&v443[v449 + 4];
        v456 = &v441[v449 + 4];
        v457 = 32 * v448;
        v458 = 0;
        do
        {
          v459 = _mm_loadu_si128((const __m128i *)(v455 + v458));
          *(__m128i *)&v456[v458 / 4 - 4] = _mm_loadu_si128((const __m128i *)(v455 + v458 - 16));
          *(__m128i *)&v456[v458 / 4] = v459;
          v458 += 32LL;
        }
        while ( v457 != v458 );
      }
LABEL_590:
      if ( v445 != v446 )
        goto LABEL_591;
      goto LABEL_592;
    }
    v446 = 0;
    do
    {
LABEL_591:
      v441[v446] = v443[v446];
      ++v446;
    }
    while ( v446 < v444 );
LABEL_592:
    v441[v442] = v300;
    stack.m_impl.m_size = v442 + 1;
    stack.m_impl.m_cap = v440;
    rcFree(v443);
    v294 = v441;
    stack.m_impl.m_data = v441;
    v321 = stack.m_impl.m_size;
    m_cap = v440;
    v298 = chf;
LABEL_429:
    v118 = v486;
    v119 = (unsigned __int16 *)s;
    if ( v321 < m_cap )
    {
      v322 = v321 + 1;
      stack.m_impl.m_size = v321 + 1;
      v294[v321] = v470;
      goto LABEL_431;
    }
    v417 = 2 * v321;
    if ( !v321 )
      v417 = 1;
    v418 = (int *)rcAlloc(4 * v417, rcAllocHint::RC_ALLOC_TEMP);
    v419 = stack.m_impl.m_size;
    v420 = stack.m_impl.m_data;
    if ( 4 * stack.m_impl.m_size <= 0 )
      goto LABEL_600;
    v421 = (4 * stack.m_impl.m_size) >> 2;
    v422 = 1;
    if ( v421 > 0 )
      v422 = (4 * stack.m_impl.m_size) >> 2;
    if ( v422 >= 8 )
    {
      v425 = 1;
      if ( v421 > 0 )
        v425 = (4 * stack.m_impl.m_size) >> 2;
      if ( v418 < &stack.m_impl.m_data[v425] && &v418[v425] > stack.m_impl.m_data )
      {
        v423 = 0;
        goto LABEL_599;
      }
      v423 = v422 & 0x7FFFFFFFFFFFFFF8LL;
      v428 = ((unsigned __int8)(((v422 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v422 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v460 = v428 - ((((v422 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v429 = 0;
        do
        {
          v461 = *(_OWORD *)&v420[v429 + 4];
          *(_OWORD *)&v418[v429] = *(_OWORD *)&v420[v429];
          *(_OWORD *)&v418[v429 + 4] = v461;
          v462 = *(_OWORD *)&v420[v429 + 12];
          *(_OWORD *)&v418[v429 + 8] = *(_OWORD *)&v420[v429 + 8];
          *(_OWORD *)&v418[v429 + 12] = v462;
          v463 = *(_OWORD *)&v420[v429 + 20];
          *(_OWORD *)&v418[v429 + 16] = *(_OWORD *)&v420[v429 + 16];
          *(_OWORD *)&v418[v429 + 20] = v463;
          v464 = _mm_loadu_si128((const __m128i *)&v420[v429 + 28]);
          *(__m128i *)&v418[v429 + 24] = _mm_loadu_si128((const __m128i *)&v420[v429 + 24]);
          *(__m128i *)&v418[v429 + 28] = v464;
          v429 += 32;
          v460 += 4;
        }
        while ( v460 );
        if ( (((unsigned __int8)(((v422 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_596;
      }
      else
      {
        v429 = 0;
        if ( (((unsigned __int8)(((v422 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_598;
LABEL_596:
        v465 = (__int64)&v420[v429 + 4];
        v466 = &v418[v429 + 4];
        v467 = 32 * v428;
        v468 = 0;
        do
        {
          v469 = _mm_loadu_si128((const __m128i *)(v465 + v468));
          *(__m128i *)&v466[v468 / 4 - 4] = _mm_loadu_si128((const __m128i *)(v465 + v468 - 16));
          *(__m128i *)&v466[v468 / 4] = v469;
          v468 += 32LL;
        }
        while ( v467 != v468 );
      }
LABEL_598:
      if ( v422 != v423 )
        goto LABEL_599;
      goto LABEL_600;
    }
    v423 = 0;
    do
    {
LABEL_599:
      v418[v423] = v420[v423];
      ++v423;
    }
    while ( v423 < v421 );
LABEL_600:
    v418[v419] = v470;
    stack.m_impl.m_size = v419 + 1;
    stack.m_impl.m_cap = v417;
    rcFree(v420);
    v294 = v418;
    stack.m_impl.m_data = v418;
    v322 = stack.m_impl.m_size;
    v118 = v486;
    v119 = (unsigned __int16 *)s;
    v298 = chf;
LABEL_431:
    v119[v470] = v5;
    LOBYTE(v117) = (_BYTE)v498;
    v498[v470] = 0;
    if ( (int)v322 <= 0 )
    {
      v77 = 0;
      v295 = v499;
      v293 = v503;
      v297 = v504;
      goto LABEL_603;
    }
    LODWORD(v489) = v5;
    v490 = 0;
LABEL_433:
    while ( 2 )
    {
      v323 = v294[v322 - 1];
      LODWORD(v494) = v294[v322 - 3];
      v488 = v294;
      LODWORD(v485) = v294[v322 - 2];
      v322 -= 3LL;
      stack.m_impl.m_size = v322;
      v324 = *((_QWORD *)v298 + 8);
      v325 = *((_QWORD *)v298 + 9);
      v492 = v323;
      v326 = *(_DWORD *)(v325 + 8 * v323 + 4);
      v327 = *((_QWORD *)v298 + 11);
      v328 = 0;
      v329 = 0;
      for ( k = 0; k < 4; ++k )
      {
        v331 = ((unsigned __int64)(v326 & 0xFFFFFF) >> v328) & 0x3F;
        if ( (_DWORD)v331 != 63 )
        {
          v332 = v494 + dword_587420[v329];
          v333 = v331 + (*(_DWORD *)(v324 + 8LL * (v332 + (int)v487 * ((int)v485 + dword_587430[v329]))) & 0xFFFFFF);
          if ( *(_BYTE *)(v327 + v333) == (_BYTE)v493 )
          {
            v334 = *(_WORD *)&s[2 * v333];
            if ( v334 >= 0 )
            {
              if ( v334 && v334 != (_WORD)v489
                || (v335 = ((unsigned __int64)(*(_DWORD *)(v325 + 8 * v333 + 4) & 0xFFFFFF) >> (6 * ((k + 1) & 3)))
                         & 0x3F,
                    (_DWORD)v335 != 63)
                && (v336 = v335
                         + (*(_DWORD *)(v324
                                      + 8LL
                                      * (dword_587420[((_BYTE)k + 1) & 3]
                                       + v332
                                       + (int)v487 * (dword_587430[((_BYTE)k + 1) & 3] + (int)v485 + dword_587430[v329])))
                          & 0xFFFFFF),
                    *(_BYTE *)(v327 + v336) == (_BYTE)v493)
                && (v337 = *(_WORD *)&s[2 * v336]) != 0
                && v337 != (_WORD)v489 )
              {
                v119 = (unsigned __int16 *)s;
                LOBYTE(v117) = v492;
                *(_WORD *)&s[2 * v492] = 0;
                v298 = chf;
                v294 = (int *)v488;
                if ( (int)v322 <= 0 )
                  goto LABEL_529;
                goto LABEL_433;
              }
            }
          }
        }
        ++v329;
        v328 += 6;
      }
      v338 = 0;
      v119 = (unsigned __int16 *)s;
      v298 = chf;
      v339 = (unsigned __int16)v491;
      v294 = (int *)v488;
      v340 = v492;
      while ( 2 )
      {
        v341 = ((unsigned __int64)(v326 & 0xFFFFFF) >> (6 * (unsigned __int8)v338)) & 0x3F;
        if ( (_DWORD)v341 == 63 )
          goto LABEL_455;
        v342 = v494 + dword_587420[v338];
        v343 = v485 + dword_587430[v338];
        v344 = v341 + (*(_DWORD *)(*((_QWORD *)v298 + 8) + 8LL * (v342 + (int)v487 * v343)) & 0xFFFFFF);
        if ( *(_BYTE *)(*((_QWORD *)v298 + 11) + v344) != (_BYTE)v493
          || *(_WORD *)(*((_QWORD *)v298 + 10) + 2 * v344) < v339
          || v119[v344] )
        {
          goto LABEL_455;
        }
        v119[v344] = v489;
        v498[v344] = 0;
        v345 = stack.m_impl.m_size;
        v346 = stack.m_impl.m_cap;
        if ( stack.m_impl.m_size >= stack.m_impl.m_cap )
        {
          v349 = 2 * stack.m_impl.m_size;
          if ( !stack.m_impl.m_size )
            v349 = 1;
          v350 = (int *)rcAlloc(4 * v349, rcAllocHint::RC_ALLOC_TEMP);
          v351 = stack.m_impl.m_size;
          v352 = stack.m_impl.m_data;
          if ( 4 * stack.m_impl.m_size <= 0 )
            goto LABEL_494;
          v353 = (4 * stack.m_impl.m_size) >> 2;
          v354 = 1;
          if ( v353 > 0 )
            v354 = (4 * stack.m_impl.m_size) >> 2;
          if ( v354 < 8 )
          {
            v355 = 0;
            do
            {
LABEL_493:
              v350[v355] = v352[v355];
              ++v355;
            }
            while ( v355 < v353 );
LABEL_494:
            v350[v351] = v342;
            stack.m_impl.m_size = v351 + 1;
            stack.m_impl.m_cap = v349;
            v379 = v350;
            rcFree(v352);
            v294 = v379;
            stack.m_impl.m_data = v379;
            v347 = stack.m_impl.m_size;
            v346 = stack.m_impl.m_cap;
            v119 = (unsigned __int16 *)s;
            if ( stack.m_impl.m_size >= stack.m_impl.m_cap )
              goto LABEL_495;
LABEL_452:
            v348 = v347 + 1;
            stack.m_impl.m_size = v347 + 1;
            v294[v347] = v343;
            goto LABEL_453;
          }
          v363 = 1;
          if ( v353 > 0 )
            v363 = (4 * stack.m_impl.m_size) >> 2;
          if ( v350 < &stack.m_impl.m_data[v363] && &v350[v363] > stack.m_impl.m_data )
          {
            v355 = 0;
            goto LABEL_493;
          }
          v355 = v354 & 0x7FFFFFFFFFFFFFF8LL;
          v365 = ((unsigned __int8)(((v354 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          v488 = (void *)v349;
          if ( (v354 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v369 = v365 - ((((v354 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v366 = 0;
            do
            {
              v370 = *(_OWORD *)&v352[v366 + 4];
              *(_OWORD *)&v350[v366] = *(_OWORD *)&v352[v366];
              *(_OWORD *)&v350[v366 + 4] = v370;
              v371 = *(_OWORD *)&v352[v366 + 12];
              *(_OWORD *)&v350[v366 + 8] = *(_OWORD *)&v352[v366 + 8];
              *(_OWORD *)&v350[v366 + 12] = v371;
              v372 = *(_OWORD *)&v352[v366 + 20];
              *(_OWORD *)&v350[v366 + 16] = *(_OWORD *)&v352[v366 + 16];
              *(_OWORD *)&v350[v366 + 20] = v372;
              v373 = _mm_loadu_si128((const __m128i *)&v352[v366 + 28]);
              *(__m128i *)&v350[v366 + 24] = _mm_loadu_si128((const __m128i *)&v352[v366 + 24]);
              *(__m128i *)&v350[v366 + 28] = v373;
              v366 += 32;
              v369 += 4;
            }
            while ( v369 );
            if ( (((unsigned __int8)(((v354 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_490;
          }
          else
          {
            v366 = 0;
            if ( (((unsigned __int8)(((v354 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_492;
LABEL_490:
            v374 = (__int64)&v352[v366 + 4];
            v375 = (__int64)&v350[v366 + 4];
            v376 = 32 * v365;
            v377 = 0;
            do
            {
              v378 = _mm_loadu_si128((const __m128i *)(v374 + v377));
              *(__m128i *)(v375 + v377 - 16) = _mm_loadu_si128((const __m128i *)(v374 + v377 - 16));
              *(__m128i *)(v375 + v377) = v378;
              v377 += 32;
            }
            while ( v376 != v377 );
          }
LABEL_492:
          v349 = (rcSizeType)v488;
          if ( v354 != v355 )
            goto LABEL_493;
          goto LABEL_494;
        }
        v347 = ++stack.m_impl.m_size;
        v294[v345] = v342;
        if ( v345 + 1 < v346 )
          goto LABEL_452;
LABEL_495:
        v380 = 2 * v347;
        if ( !v347 )
          v380 = 1;
        v381 = (int *)rcAlloc(4 * v380, rcAllocHint::RC_ALLOC_TEMP);
        v382 = stack.m_impl.m_size;
        v383 = stack.m_impl.m_data;
        if ( 4 * stack.m_impl.m_size <= 0 )
          goto LABEL_517;
        v384 = (4 * stack.m_impl.m_size) >> 2;
        v385 = 1;
        if ( v384 > 0 )
          v385 = (4 * stack.m_impl.m_size) >> 2;
        if ( v385 >= 8 )
        {
          v387 = 1;
          if ( v384 > 0 )
            v387 = (4 * stack.m_impl.m_size) >> 2;
          if ( v381 < &stack.m_impl.m_data[v387] && &v381[v387] > stack.m_impl.m_data )
          {
            v386 = 0;
            goto LABEL_516;
          }
          v386 = v385 & 0x7FFFFFFFFFFFFFF8LL;
          v388 = ((unsigned __int8)(((v385 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v385 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v390 = v388 - ((((v385 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v389 = 0;
            do
            {
              v391 = *(_OWORD *)&v383[v389 + 4];
              *(_OWORD *)&v381[v389] = *(_OWORD *)&v383[v389];
              *(_OWORD *)&v381[v389 + 4] = v391;
              v392 = *(_OWORD *)&v383[v389 + 12];
              *(_OWORD *)&v381[v389 + 8] = *(_OWORD *)&v383[v389 + 8];
              *(_OWORD *)&v381[v389 + 12] = v392;
              v393 = *(_OWORD *)&v383[v389 + 20];
              *(_OWORD *)&v381[v389 + 16] = *(_OWORD *)&v383[v389 + 16];
              *(_OWORD *)&v381[v389 + 20] = v393;
              v394 = _mm_loadu_si128((const __m128i *)&v383[v389 + 28]);
              *(__m128i *)&v381[v389 + 24] = _mm_loadu_si128((const __m128i *)&v383[v389 + 24]);
              *(__m128i *)&v381[v389 + 28] = v394;
              v389 += 32;
              v390 += 4;
            }
            while ( v390 );
            if ( (((unsigned __int8)(((v385 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_513;
          }
          else
          {
            v389 = 0;
            if ( (((unsigned __int8)(((v385 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_515;
LABEL_513:
            v395 = (__int64)&v383[v389 + 4];
            v396 = (__int64)&v381[v389 + 4];
            v397 = 32 * v388;
            v398 = 0;
            do
            {
              v399 = _mm_loadu_si128((const __m128i *)(v395 + v398));
              *(__m128i *)(v396 + v398 - 16) = _mm_loadu_si128((const __m128i *)(v395 + v398 - 16));
              *(__m128i *)(v396 + v398) = v399;
              v398 += 32;
            }
            while ( v397 != v398 );
          }
LABEL_515:
          if ( v385 != v386 )
            goto LABEL_516;
          goto LABEL_517;
        }
        v386 = 0;
        do
        {
LABEL_516:
          v381[v386] = v383[v386];
          ++v386;
        }
        while ( v386 < v384 );
LABEL_517:
        v381[v382] = v343;
        stack.m_impl.m_size = v382 + 1;
        stack.m_impl.m_cap = v380;
        v400 = v381;
        rcFree(v383);
        v294 = v400;
        stack.m_impl.m_data = v400;
        v348 = stack.m_impl.m_size;
        v346 = v380;
        v119 = (unsigned __int16 *)s;
LABEL_453:
        v298 = chf;
        v339 = (unsigned __int16)v491;
        v340 = v492;
        if ( v348 < v346 )
        {
          stack.m_impl.m_size = v348 + 1;
          v294[v348] = v344;
          goto LABEL_455;
        }
        v356 = 2 * v348;
        if ( !v348 )
          v356 = 1;
        v357 = (int *)rcAlloc(4 * v356, rcAllocHint::RC_ALLOC_TEMP);
        v358 = stack.m_impl.m_size;
        v359 = stack.m_impl.m_data;
        if ( 4 * stack.m_impl.m_size <= 0 )
          goto LABEL_525;
        v360 = (4 * stack.m_impl.m_size) >> 2;
        v361 = 1;
        if ( v360 > 0 )
          v361 = (4 * stack.m_impl.m_size) >> 2;
        if ( v361 >= 8 )
        {
          v364 = 1;
          if ( v360 > 0 )
            v364 = (4 * stack.m_impl.m_size) >> 2;
          if ( v357 < &stack.m_impl.m_data[v364] && &v357[v364] > stack.m_impl.m_data )
          {
            v362 = 0;
            goto LABEL_524;
          }
          v362 = v361 & 0x7FFFFFFFFFFFFFF8LL;
          v367 = ((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v361 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v401 = v367 - ((((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v368 = 0;
            do
            {
              v402 = *(_OWORD *)&v359[v368 + 4];
              *(_OWORD *)&v357[v368] = *(_OWORD *)&v359[v368];
              *(_OWORD *)&v357[v368 + 4] = v402;
              v403 = *(_OWORD *)&v359[v368 + 12];
              *(_OWORD *)&v357[v368 + 8] = *(_OWORD *)&v359[v368 + 8];
              *(_OWORD *)&v357[v368 + 12] = v403;
              v404 = *(_OWORD *)&v359[v368 + 20];
              *(_OWORD *)&v357[v368 + 16] = *(_OWORD *)&v359[v368 + 16];
              *(_OWORD *)&v357[v368 + 20] = v404;
              v405 = _mm_loadu_si128((const __m128i *)&v359[v368 + 28]);
              *(__m128i *)&v357[v368 + 24] = _mm_loadu_si128((const __m128i *)&v359[v368 + 24]);
              *(__m128i *)&v357[v368 + 28] = v405;
              v368 += 32;
              v401 += 4;
            }
            while ( v401 );
            if ( (((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_521;
          }
          else
          {
            v368 = 0;
            if ( (((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_523;
LABEL_521:
            v406 = (__int64)&v359[v368 + 4];
            v407 = &v357[v368 + 4];
            v408 = 32 * v367;
            v409 = 0;
            do
            {
              v410 = _mm_loadu_si128((const __m128i *)(v406 + v409));
              *(__m128i *)&v407[v409 / 4 - 4] = _mm_loadu_si128((const __m128i *)(v406 + v409 - 16));
              *(__m128i *)&v407[v409 / 4] = v410;
              v409 += 32LL;
            }
            while ( v408 != v409 );
          }
LABEL_523:
          if ( v361 != v362 )
            goto LABEL_524;
          goto LABEL_525;
        }
        v362 = 0;
        do
        {
LABEL_524:
          v357[v362] = v359[v362];
          ++v362;
        }
        while ( v362 < v360 );
LABEL_525:
        v357[v358] = v344;
        stack.m_impl.m_size = v358 + 1;
        stack.m_impl.m_cap = v356;
        rcFree(v359);
        v294 = v357;
        stack.m_impl.m_data = v357;
        v119 = (unsigned __int16 *)s;
        v298 = chf;
        v339 = (unsigned __int16)v491;
        v340 = v492;
LABEL_455:
        if ( ++v338 != 4 )
        {
          v326 = *(_DWORD *)(v325 + 8 * v340 + 4);
          continue;
        }
        break;
      }
      LOBYTE(v117) = v490 + 1;
      v490 = (unsigned int)(v490 + 1);
      v322 = stack.m_impl.m_size;
      if ( SLODWORD(stack.m_impl.m_size) > 0 )
        continue;
      break;
    }
LABEL_529:
    v77 = 0;
    v295 = v499;
    v293 = v503;
    v297 = v504;
    if ( (int)v490 <= 0 )
    {
      v118 = v486;
      LODWORD(v5) = v489;
      goto LABEL_603;
    }
    WORD1(v5) = WORD1(v489);
    LOBYTE(v117) = v489;
    v118 = v486;
    if ( (unsigned __int16)v489 != 0xFFFF )
    {
      LODWORD(v5) = v489 + 1;
      goto LABEL_603;
    }
    rcContext::log(v486, rcLogCategory::RC_LOG_ERROR, "rcBuildRegions: Region ID overflow", v499, 0, v294, overlaps);
    v496 = 1;
    LOWORD(v5) = -1;
LABEL_607:
    v119 = (unsigned __int16 *)s;
    v77 = 0;
    if ( v118->m_timerEnabled )
    {
LABEL_608:
      LOBYTE(v117) = (*((__int64 (__fastcall **)(rcContext *, __int64, void **, rcIntArray *, _QWORD, int *))v118->_vptr$rcContext
                      + 6))(
                       v118,
                       23,
                       v293,
                       v295,
                       0,
                       v294);
      v77 = 0;
      v119 = (unsigned __int16 *)s;
    }
LABEL_609:
    v116 = chf;
    if ( v496 )
    {
LABEL_625:
      v29 = 0;
      goto LABEL_626;
    }
  }
  expandRegions(64, 0, v116, v119, v498, &stack, (bool)v117);
  if ( v118->m_timerEnabled )
  {
    (*((void (__fastcall **)(rcContext *, __int64))v118->_vptr$rcContext + 6))(v118, 21);
    if ( v118->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))v118->_vptr$rcContext + 5))(v118, 24);
  }
  memset(&v505, 0, sizeof(v505));
  *((_WORD *)chf + 13) = v5;
  if ( !(unsigned __int8)mergeAndFilterRegions(
                           v118,
                           v500,
                           mergeRegionSize,
                           (unsigned __int16 *)chf + 13,
                           chf,
                           (unsigned __int16 *)s,
                           &v505) )
  {
    rcFree(v505.m_impl.m_data);
    if ( v118->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))v118->_vptr$rcContext + 6))(v118, 24);
    goto LABEL_625;
  }
  if ( SLODWORD(v505.m_impl.m_size) > 0 )
    rcContext::log(
      v118,
      rcLogCategory::RC_LOG_ERROR,
      "rcBuildRegions: %d overlapping regions.",
      LODWORD(v505.m_impl.m_size));
  rcFree(v505.m_impl.m_data);
  if ( v118->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v118->_vptr$rcContext + 6))(v118, 24);
  v471 = *((int *)chf + 2);
  v29 = 1;
  if ( v471 > 0 )
  {
    v472 = *((_QWORD *)chf + 9);
    v473 = v471 & 3;
    if ( (unsigned __int64)(v471 - 1) >= 3 )
    {
      v477 = v471 - v473;
      v474 = 0;
      v475 = s;
      do
      {
        *(_WORD *)(v472 + 8 * v474 + 2) = *(_WORD *)&s[2 * v474];
        *(_WORD *)(v472 + 8 * v474 + 10) = *(_WORD *)&s[2 * v474 + 2];
        *(_WORD *)(v472 + 8 * v474 + 18) = *(_WORD *)&s[2 * v474 + 4];
        *(_WORD *)(v472 + 8 * v474 + 26) = *(_WORD *)&s[2 * v474 + 6];
        v474 += 4;
      }
      while ( v477 != v474 );
      if ( v473 )
        goto LABEL_633;
    }
    else
    {
      v474 = 0;
      v475 = s;
      if ( (v471 & 3) == 0 )
        goto LABEL_626;
LABEL_633:
      v478 = v472 + 8 * v474 + 2;
      v479 = &v475[2 * v474];
      v480 = 0;
      do
      {
        *(_WORD *)(v478 + 8 * v480) = *(_WORD *)&v479[2 * v480];
        ++v480;
      }
      while ( v473 != v480 );
    }
  }
LABEL_626:
  rcFree(v502);
  rcFree(stack.m_impl.m_data);
  rcFree(v517[1]);
  rcFree(v516[0]);
  rcFree(v514[1]);
  rcFree(v513[0]);
  rcFree(v511[1]);
  rcFree(v510[0]);
  rcFree(v508[1]);
  rcFree(ptr[0]);
LABEL_627:
  rcFree(s);
  if ( v486->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v486->_vptr$rcContext + 6))(v486, 20);
  return v29;
}


// Address: 0x1f0c9d0 | Name: _ZL13expandRegionsitR20rcCompactHeightfieldPtS1_R10rcIntArrayb
void __fastcall expandRegions(
        int maxIter,
        unsigned __int16 level,
        rcCompactHeightfield *chf,
        unsigned __int16 *srcReg,
        unsigned __int16 *srcDist,
        rcIntArray *stack,
        char a7)
{
  unsigned __int16 v10; // bx
  rcSizeType m_size; // rcx
  __int64 v12; // r10
  int *m_data; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // r14
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r12
  __int64 v20; // r15
  unsigned __int64 v21; // r12
  __int64 v22; // rbx
  rcIntArray *v23; // rsi
  char *v24; // rbp
  rcSizeType v25; // r9
  int *v26; // rdi
  __int64 v27; // r11
  __int64 v28; // r11
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r10
  __int64 v33; // rax
  __int64 v34; // rsi
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rsi
  char *v40; // rax
  __int64 v41; // r10
  __int64 v42; // rcx
  __int128 v43; // xmm1
  rcSizeType v44; // rdx
  rcSizeType m_cap; // rax
  __int64 v46; // rbx
  __int64 v47; // rcx
  rcIntArray *v48; // rsi
  rcSizeType v49; // r9
  int *v50; // rdi
  __int64 v51; // r11
  __int64 v52; // r11
  unsigned __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // r10
  __int64 v57; // rax
  __int64 v58; // rsi
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int64 v63; // rsi
  char *v64; // rax
  __int64 v65; // r10
  __int64 v66; // rcx
  __int128 v67; // xmm1
  rcSizeType v68; // rcx
  __int64 v69; // rbx
  rcIntArray *v70; // rsi
  int *v71; // rbp
  rcSizeType v72; // r9
  int *v73; // rdi
  __int64 v74; // r11
  __int64 v75; // r11
  unsigned __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // r10
  __int64 v80; // rax
  __int64 v81; // rsi
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int64 v86; // rsi
  char *v87; // rax
  __int64 v88; // r10
  __int64 v89; // rcx
  __int128 v90; // xmm1
  rcSizeType v91; // rcx
  __int64 v92; // r14
  __int64 v93; // r11
  _DWORD *v94; // r10
  __int64 v95; // rbp
  _DWORD *v96; // r12
  __int64 v97; // rbp
  _DWORD *v98; // rbx
  __int64 v99; // r8
  unsigned __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rsi
  __int64 v105; // rdi
  __int128 v106; // xmm1
  __int128 v107; // xmm1
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int64 v110; // rdi
  __int64 v111; // rsi
  __int64 v112; // rdx
  __int64 v113; // rbp
  __int128 v114; // xmm1
  rcSizeType v115; // rcx
  int v116; // ebp
  __int64 v117; // rbx
  char *v118; // rax
  _DWORD *v119; // rbx
  __int64 v120; // r11
  unsigned __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // rbx
  _DWORD *v124; // r12
  __int64 v125; // r14
  __int64 v126; // rax
  unsigned __int64 v127; // r8
  __int64 v128; // rax
  __int64 v129; // r14
  __int64 v130; // r11
  _DWORD *v131; // rax
  __int64 v132; // rcx
  unsigned int v133; // esi
  __int64 v134; // rbx
  _DWORD *v135; // r12
  __int64 v136; // r15
  __int64 v137; // rax
  unsigned __int64 v138; // r8
  __int64 v139; // rax
  __int64 v140; // r15
  __int64 v141; // rcx
  __int64 v142; // r10
  __int64 v143; // rdi
  __int64 v144; // r10
  __int64 v145; // rsi
  __int64 v146; // r10
  __int64 v147; // rsi
  __int64 v148; // rdx
  __int128 v149; // xmm1
  __int128 v150; // xmm1
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  __int64 v153; // rax
  __int64 v154; // rdi
  __int64 v155; // r10
  __int64 v156; // rdx
  __int128 v157; // xmm1
  __int64 v158; // rdi
  __int128 v159; // xmm1
  __int128 v160; // xmm1
  __int128 v161; // xmm1
  __int128 v162; // xmm1
  __int64 v163; // rdi
  __int64 v164; // rsi
  __int64 v165; // r10
  __int64 v166; // rcx
  __int128 v167; // xmm1
  __int64 v168; // rdi
  __int128 v169; // xmm1
  __int128 v170; // xmm1
  __int128 v171; // xmm1
  __int128 v172; // xmm1
  __int64 v173; // rdi
  __int64 v174; // rsi
  __int64 v175; // r10
  __int64 v176; // rcx
  __int128 v177; // xmm1
  int *v178; // rax
  __int64 v179; // rsi
  int v180; // r15d
  int v181; // ebp
  __int64 v182; // r11
  char v183; // r10
  unsigned int v184; // esi
  __int64 v185; // rdi
  unsigned int v186; // r14d
  __int64 v187; // r12
  char v188; // r9
  __int64 v189; // rcx
  __int16 v190; // di
  unsigned __int16 v191; // cx
  __int64 v192; // rdi
  __int64 v193; // rcx
  __int16 v194; // r10
  unsigned int v195; // ecx
  unsigned __int16 v196; // di
  __int64 v197; // rdi
  __int64 v198; // rcx
  __int16 v199; // r8
  unsigned int v200; // ecx
  unsigned __int16 v201; // di
  __int64 v202; // rsi
  __int64 v203; // rcx
  unsigned __int16 v204; // r15
  __int64 v205; // r14
  __int64 v206; // r15
  int v207; // r14d
  __int64 v208; // rdx
  __int64 v209; // rsi
  rcIntArray *v210; // r14
  int *v211; // rbp
  int *v212; // rdi
  __int64 v213; // r9
  __int64 v214; // r9
  unsigned __int64 v215; // r8
  __int64 v216; // rcx
  __int64 v217; // rax
  __int64 v218; // rsi
  __int64 v219; // rdx
  __int64 v220; // rax
  __int128 v221; // xmm1
  __int128 v222; // xmm1
  __int128 v223; // xmm1
  __int128 v224; // xmm1
  __int64 v225; // rax
  __int64 v226; // rsi
  __int128 v227; // xmm1
  __int64 v229; // [rsp+8h] [rbp-F0h]
  __int64 v230; // [rsp+8h] [rbp-F0h]
  __int64 v231; // [rsp+8h] [rbp-F0h]
  __int16 v232; // [rsp+8h] [rbp-F0h]
  unsigned __int16 v233; // [rsp+8h] [rbp-F0h]
  rcIntArray *v234; // [rsp+10h] [rbp-E8h]
  __int64 v235; // [rsp+18h] [rbp-E0h]
  __int64 v236; // [rsp+18h] [rbp-E0h]
  _DWORD *v237; // [rsp+20h] [rbp-D8h]
  unsigned __int16 *v238; // [rsp+28h] [rbp-D0h]
  __int64 v239; // [rsp+30h] [rbp-C8h]
  __int64 v240; // [rsp+30h] [rbp-C8h]
  __int64 v241; // [rsp+30h] [rbp-C8h]
  __int64 v242; // [rsp+38h] [rbp-C0h]
  __int64 v243; // [rsp+38h] [rbp-C0h]
  __int64 v244; // [rsp+38h] [rbp-C0h]
  __int64 v245; // [rsp+38h] [rbp-C0h]
  unsigned __int16 *v246; // [rsp+40h] [rbp-B8h]
  unsigned __int16 *v247; // [rsp+40h] [rbp-B8h]
  _DWORD *v248; // [rsp+48h] [rbp-B0h]
  int v249; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v250; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v251; // [rsp+60h] [rbp-98h]
  unsigned __int64 v252; // [rsp+68h] [rbp-90h]
  void *v253; // [rsp+70h] [rbp-88h]
  void *v254; // [rsp+78h] [rbp-80h]
  void *v255; // [rsp+80h] [rbp-78h]
  unsigned __int64 v256; // [rsp+88h] [rbp-70h]
  void *ptr; // [rsp+90h] [rbp-68h]
  int v258; // [rsp+98h] [rbp-60h]
  __int64 v259; // [rsp+A0h] [rbp-58h]
  _DWORD *v260; // [rsp+A8h] [rbp-50h]
  __int64 v262; // [rsp+B8h] [rbp-40h]
  int v263; // [rsp+C0h] [rbp-38h]

  v10 = level;
  v259 = *(int *)chf;
  v258 = *(_DWORD *)chf;
  m_size = stack->m_impl.m_size;
  v234 = stack;
  v238 = srcReg;
  if ( !a7 )
  {
    if ( (int)m_size > 0 )
    {
      m_data = stack->m_impl.m_data;
      v14 = 0;
      do
      {
        if ( srcReg[m_data[v14 + 2]] )
          m_data[v14 + 2] = -1;
        v14 += 3;
      }
      while ( v14 < (int)m_size );
    }
LABEL_98:
    v92 = 0;
    if ( (int)m_size <= 0 )
      goto LABEL_264;
    v93 = 0;
    v239 = 0;
    v256 = 0;
    v252 = 0;
    v251 = 0;
    v250 = 0;
    v94 = 0;
    ptr = 0;
    v253 = 0;
    v255 = 0;
    v254 = 0;
    v248 = 0;
    v237 = 0;
    v247 = srcDist;
    while ( 1 )
    {
      if ( v93 >= 0 )
      {
LABEL_101:
        v262 = v92;
        v95 = 0;
        v249 = 0;
        v93 = 0;
        while ( 1 )
        {
          v178 = stack->m_impl.m_data;
          v179 = v178[v95 + 2];
          if ( v179 < 0 )
          {
            ++v249;
            goto LABEL_232;
          }
          v260 = v94;
          v236 = v93;
          v180 = v178[v95];
          v245 = v95;
          v181 = v178[v95 + 1];
          v233 = srcReg[v179];
          v182 = *((_QWORD *)chf + 11);
          v183 = *(_BYTE *)(v182 + v179);
          v263 = v179;
          v184 = *(_DWORD *)(*((_QWORD *)chf + 9) + 8 * v179 + 4);
          v185 = v184 & 0x3F;
          LOWORD(v186) = -1;
          if ( (_DWORD)v185 == 63 )
          {
            v187 = *((_QWORD *)chf + 8);
            v188 = v183;
          }
          else
          {
            v187 = *((_QWORD *)chf + 8);
            v189 = v185 + (*(_DWORD *)(v187 + 8LL * (v180 + v258 * v181 - 1)) & 0xFFFFFF);
            v188 = v183;
            if ( *(_BYTE *)(v182 + v189) == v183 )
            {
              v190 = srcReg[v189];
              if ( v190 > 0 )
              {
                v186 = v247[v189] + 2;
                v191 = v233;
                if ( v186 < 0xFFFF )
                  v191 = v190;
                v233 = v191;
                if ( v186 >= 0xFFFF )
                  LOWORD(v186) = -1;
              }
            }
          }
          v192 = (v184 >> 6) & 0x3F;
          if ( (_DWORD)v192 != 63 )
          {
            v193 = v192 + (*(_DWORD *)(v187 + 8LL * (v180 + (int)v259 * (v181 + 1))) & 0xFFFFFF);
            if ( *(_BYTE *)(v182 + v193) == v188 )
            {
              v194 = srcReg[v193];
              if ( v194 > 0 )
              {
                v10 = level;
                srcReg = v238;
                v195 = v247[v193] + 2;
                v196 = v233;
                if ( v195 < (unsigned __int16)v186 )
                  v196 = v194;
                v233 = v196;
                if ( v195 < (unsigned __int16)v186 )
                  LOWORD(v186) = v195;
              }
            }
          }
          v197 = (v184 >> 12) & 0x3F;
          if ( (_DWORD)v197 == 63 )
            goto LABEL_219;
          v198 = v197 + (*(_DWORD *)(v187 + 8LL * (v180 + v258 * v181 + 1)) & 0xFFFFFF);
          if ( *(_BYTE *)(v182 + v198) != v188 )
            goto LABEL_219;
          v199 = srcReg[v198];
          if ( v199 <= 0 )
            break;
          v200 = v247[v198] + 2;
          v201 = v233;
          if ( v200 < (unsigned __int16)v186 )
          {
            v201 = v199;
            LOWORD(v186) = v200;
          }
          srcReg = v238;
          v10 = level;
LABEL_220:
          v202 = (v184 >> 18) & 0x3F;
          if ( (_DWORD)v202 == 63
            || (v203 = v202 + (*(_DWORD *)(v187 + 8LL * (v258 * (v181 - 1) + v180)) & 0xFFFFFF),
                *(_BYTE *)(v182 + v203) != v188)
            || (v204 = srcReg[v203], (__int16)v204 <= 0)
            || (v133 = v247[v203] + 2, v133 >= (unsigned __int16)v186) )
          {
            LOWORD(v133) = v186;
            v204 = v201;
            if ( !v201 )
            {
              ++v249;
              stack = v234;
              v93 = v236;
              v94 = v260;
              v95 = v245;
              goto LABEL_232;
            }
          }
          v95 = v245;
          v178[v245 + 2] = -1;
          v130 = v236;
          v132 = v239;
          if ( v236 >= v239 )
          {
            v117 = 1;
            if ( v236 )
              v117 = 2 * v236;
            v118 = (char *)rcAlloc(4 * v117, rcAllocHint::RC_ALLOC_TEMP);
            v237 = v118;
            v240 = v117;
            v119 = v118;
            if ( 4 * v236 <= 0 )
              goto LABEL_180;
            v120 = (4 * v236) >> 2;
            v121 = 1;
            if ( v120 > 0 )
              v121 = (4 * v236) >> 2;
            if ( v121 < 8 )
            {
              v122 = 0;
              do
              {
LABEL_179:
                v119[v122] = v260[v122];
                ++v122;
              }
              while ( v122 < v120 );
LABEL_180:
              v119[v236] = v263;
              rcFree(v254);
              v130 = v236;
              v131 = v119;
              v254 = v119;
              v255 = v119;
              v253 = v119;
              ptr = v119;
              v256 = (unsigned __int64)v119;
              v252 = (unsigned __int64)v119;
              v251 = (unsigned __int64)v119;
              v250 = (unsigned __int64)v119;
              v94 = v119;
              stack = v234;
              srcReg = v238;
              v10 = level;
              v132 = v240;
              goto LABEL_227;
            }
            v141 = 1;
            if ( v120 > 0 )
              v141 = (4 * v236) >> 2;
            if ( v118 < (char *)&v260[v141] && v252 < (unsigned __int64)&v118[4 * v141] )
            {
              v122 = 0;
              goto LABEL_179;
            }
            v122 = v121 & 0x7FFFFFFFFFFFFFF8LL;
            v142 = ((unsigned __int8)(((v121 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v121 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v148 = v142 - ((((v121 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v143 = 0;
              do
              {
                v149 = *(_OWORD *)&v260[v143 + 4];
                *(_OWORD *)&v118[4 * v143] = *(_OWORD *)&v260[v143];
                *(_OWORD *)&v118[4 * v143 + 16] = v149;
                v150 = *(_OWORD *)&v260[v143 + 12];
                *(_OWORD *)&v118[4 * v143 + 32] = *(_OWORD *)&v260[v143 + 8];
                *(_OWORD *)&v118[4 * v143 + 48] = v150;
                v151 = *(_OWORD *)&v260[v143 + 20];
                *(_OWORD *)&v118[4 * v143 + 64] = *(_OWORD *)&v260[v143 + 16];
                *(_OWORD *)&v118[4 * v143 + 80] = v151;
                v152 = *(_OWORD *)&v260[v143 + 28];
                *(_OWORD *)&v118[4 * v143 + 96] = *(_OWORD *)&v260[v143 + 24];
                *(_OWORD *)&v118[4 * v143 + 112] = v152;
                v143 += 32;
                v148 += 4;
              }
              while ( v148 );
              if ( (((unsigned __int8)(((v121 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_176;
            }
            else
            {
              v143 = 0;
              if ( (((unsigned __int8)(((v121 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_178;
LABEL_176:
              v153 = (__int64)&v260[v143 + 4];
              v154 = (__int64)&v119[v143 + 4];
              v155 = 32 * v142;
              v156 = 0;
              do
              {
                v157 = *(_OWORD *)(v153 + v156);
                *(_OWORD *)(v154 + v156 - 16) = *(_OWORD *)(v153 + v156 - 16);
                *(_OWORD *)(v154 + v156) = v157;
                v156 += 32;
              }
              while ( v155 != v156 );
            }
LABEL_178:
            if ( v121 != v122 )
              goto LABEL_179;
            goto LABEL_180;
          }
          v94 = v260;
          v260[v236] = v263;
          v131 = v248;
          stack = v234;
LABEL_227:
          v205 = v130 + 1;
          if ( v130 + 1 >= v132 )
          {
            v123 = 1;
            if ( v130 != -1 )
              v123 = 2 * v205;
            v232 = v133;
            v124 = v94;
            v237 = rcAlloc(4 * v123, rcAllocHint::RC_ALLOC_TEMP);
            v241 = v123;
            v125 = 4 * v205;
            if ( v125 <= 0 )
              goto LABEL_144;
            v126 = (4 * v236 + 4) >> 2;
            v127 = 1;
            if ( v126 > 0 )
              v127 = (4 * v236 + 4) >> 2;
            if ( v127 < 8 )
              goto LABEL_141;
            if ( v126 <= 0 )
              v126 = 1;
            if ( v237 < &v124[v126] && v251 < (unsigned __int64)&v237[v126] )
            {
LABEL_141:
              v128 = 0;
LABEL_142:
              v129 = v125 >> 2;
              do
              {
                v237[v128] = v124[v128];
                ++v128;
              }
              while ( v128 < v129 );
LABEL_144:
              v237[v236 + 1] = v204;
              rcFree(v255);
              v130 = v236;
              v131 = v237;
              v254 = v237;
              v255 = v237;
              v253 = v237;
              ptr = v237;
              v256 = (unsigned __int64)v237;
              v252 = (unsigned __int64)v237;
              v251 = (unsigned __int64)v237;
              v250 = (unsigned __int64)v237;
              v94 = v237;
              stack = v234;
              srcReg = v238;
              v10 = level;
              v132 = v241;
              LOWORD(v133) = v232;
              goto LABEL_229;
            }
            v128 = v127 & 0x7FFFFFFFFFFFFFF8LL;
            v144 = ((unsigned __int8)(((v127 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v127 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v158 = v144 - ((((v127 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v145 = 0;
              do
              {
                v159 = *(_OWORD *)&v124[v145 + 4];
                *(_OWORD *)&v237[v145] = *(_OWORD *)&v124[v145];
                *(_OWORD *)&v237[v145 + 4] = v159;
                v160 = *(_OWORD *)&v124[v145 + 12];
                *(_OWORD *)&v237[v145 + 8] = *(_OWORD *)&v124[v145 + 8];
                *(_OWORD *)&v237[v145 + 12] = v160;
                v161 = *(_OWORD *)&v124[v145 + 20];
                *(_OWORD *)&v237[v145 + 16] = *(_OWORD *)&v124[v145 + 16];
                *(_OWORD *)&v237[v145 + 20] = v161;
                v162 = *(_OWORD *)&v124[v145 + 28];
                *(_OWORD *)&v237[v145 + 24] = *(_OWORD *)&v124[v145 + 24];
                *(_OWORD *)&v237[v145 + 28] = v162;
                v145 += 32;
                v158 += 4;
              }
              while ( v158 );
              if ( (((unsigned __int8)(((v127 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_184;
            }
            else
            {
              v145 = 0;
              if ( (((unsigned __int8)(((v127 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_186;
LABEL_184:
              v163 = (__int64)&v124[v145 + 4];
              v164 = (__int64)&v237[v145 + 4];
              v165 = 32 * v144;
              v166 = 0;
              do
              {
                v167 = *(_OWORD *)(v163 + v166);
                *(_OWORD *)(v164 + v166 - 16) = *(_OWORD *)(v163 + v166 - 16);
                *(_OWORD *)(v164 + v166) = v167;
                v166 += 32;
              }
              while ( v165 != v166 );
            }
LABEL_186:
            if ( v127 != v128 )
              goto LABEL_142;
            goto LABEL_144;
          }
          v94[v130 + 1] = v204;
LABEL_229:
          v206 = v130 + 2;
          v207 = (unsigned __int16)v133;
          v248 = v131;
          if ( v130 + 2 < v132 )
          {
            v239 = v132;
            v94[v130 + 2] = (unsigned __int16)v133;
            v93 = v130 + 3;
            goto LABEL_232;
          }
          v134 = 1;
          if ( v130 != -2 )
            v134 = 2 * v206;
          v135 = v94;
          v237 = rcAlloc(4 * v134, rcAllocHint::RC_ALLOC_TEMP);
          v239 = v134;
          v136 = 4 * v206;
          if ( v136 <= 0 )
            goto LABEL_158;
          v137 = (4 * v236 + 8) >> 2;
          v138 = 1;
          if ( v137 > 0 )
            v138 = (4 * v236 + 8) >> 2;
          if ( v138 < 8 )
            goto LABEL_155;
          if ( v137 <= 0 )
            v137 = 1;
          if ( v237 < &v135[v137] && v250 < (unsigned __int64)&v237[v137] )
          {
LABEL_155:
            v139 = 0;
LABEL_156:
            v140 = v136 >> 2;
            do
            {
              v237[v139] = v135[v139];
              ++v139;
            }
            while ( v139 < v140 );
            goto LABEL_158;
          }
          v139 = v138 & 0x7FFFFFFFFFFFFFF8LL;
          v146 = ((unsigned __int8)(((v138 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v138 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
          {
            v147 = 0;
            if ( (((unsigned __int8)(((v138 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_193;
LABEL_191:
            v173 = (__int64)&v135[v147 + 4];
            v174 = (__int64)&v237[v147 + 4];
            v175 = 32 * v146;
            v176 = 0;
            do
            {
              v177 = *(_OWORD *)(v173 + v176);
              *(_OWORD *)(v174 + v176 - 16) = *(_OWORD *)(v173 + v176 - 16);
              *(_OWORD *)(v174 + v176) = v177;
              v176 += 32;
            }
            while ( v175 != v176 );
            goto LABEL_193;
          }
          v168 = v146 - ((((v138 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v147 = 0;
          do
          {
            v169 = *(_OWORD *)&v135[v147 + 4];
            *(_OWORD *)&v237[v147] = *(_OWORD *)&v135[v147];
            *(_OWORD *)&v237[v147 + 4] = v169;
            v170 = *(_OWORD *)&v135[v147 + 12];
            *(_OWORD *)&v237[v147 + 8] = *(_OWORD *)&v135[v147 + 8];
            *(_OWORD *)&v237[v147 + 12] = v170;
            v171 = *(_OWORD *)&v135[v147 + 20];
            *(_OWORD *)&v237[v147 + 16] = *(_OWORD *)&v135[v147 + 16];
            *(_OWORD *)&v237[v147 + 20] = v171;
            v172 = *(_OWORD *)&v135[v147 + 28];
            *(_OWORD *)&v237[v147 + 24] = *(_OWORD *)&v135[v147 + 24];
            *(_OWORD *)&v237[v147 + 28] = v172;
            v147 += 32;
            v168 += 4;
          }
          while ( v168 );
          if ( (((unsigned __int8)(((v138 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_191;
LABEL_193:
          if ( v138 != v139 )
            goto LABEL_156;
LABEL_158:
          v237[v236 + 2] = v207;
          rcFree(v253);
          stack = v234;
          srcReg = v238;
          v10 = level;
          v93 = v236 + 3;
          v248 = v237;
          v254 = v237;
          v255 = v237;
          v253 = v237;
          ptr = v237;
          v256 = (unsigned __int64)v237;
          v252 = (unsigned __int64)v237;
          v251 = (unsigned __int64)v237;
          v250 = (unsigned __int64)v237;
          v94 = v237;
LABEL_232:
          v95 += 3;
          v115 = stack->m_impl.m_size;
          if ( (int)v95 >= (int)stack->m_impl.m_size )
          {
            if ( (int)v93 <= 0 )
            {
              v92 = v262;
              v116 = v249;
            }
            else
            {
              v208 = 0;
              v92 = v262;
              v116 = v249;
              do
              {
                v209 = (int)v94[v208];
                srcReg[v209] = v94[v208 + 1];
                v247[v209] = v94[v208 + 2];
                v208 += 3;
              }
              while ( v208 < (int)v93 );
            }
            goto LABEL_238;
          }
        }
        srcReg = v238;
        v10 = level;
LABEL_219:
        v201 = v233;
        goto LABEL_220;
      }
      v96 = v94;
      v97 = v93;
      v98 = rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
      if ( 4 * v97 <= 0 )
        goto LABEL_122;
      v99 = (4 * v97) >> 2;
      v100 = 1;
      if ( v99 > 0 )
        v100 = (4 * v97) >> 2;
      if ( v100 < 8 )
      {
        v101 = 0;
        goto LABEL_121;
      }
      v102 = 1;
      if ( v99 > 0 )
        v102 = (4 * v97) >> 2;
      if ( v98 < &v96[v102] && v256 < (unsigned __int64)&v98[v102] )
      {
        v101 = 0;
        do
        {
LABEL_121:
          v98[v101] = v96[v101];
          ++v101;
        }
        while ( v101 < v99 );
        goto LABEL_122;
      }
      v101 = v100 & 0x7FFFFFFFFFFFFFF8LL;
      v103 = ((unsigned __int8)(((v100 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v100 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
        break;
      v105 = v103 - ((((v100 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v104 = 0;
      do
      {
        v106 = *(_OWORD *)&v96[v104 + 4];
        *(_OWORD *)&v98[v104] = *(_OWORD *)&v96[v104];
        *(_OWORD *)&v98[v104 + 4] = v106;
        v107 = *(_OWORD *)&v96[v104 + 12];
        *(_OWORD *)&v98[v104 + 8] = *(_OWORD *)&v96[v104 + 8];
        *(_OWORD *)&v98[v104 + 12] = v107;
        v108 = *(_OWORD *)&v96[v104 + 20];
        *(_OWORD *)&v98[v104 + 16] = *(_OWORD *)&v96[v104 + 16];
        *(_OWORD *)&v98[v104 + 20] = v108;
        v109 = *(_OWORD *)&v96[v104 + 28];
        *(_OWORD *)&v98[v104 + 24] = *(_OWORD *)&v96[v104 + 24];
        *(_OWORD *)&v98[v104 + 28] = v109;
        v104 += 32;
        v105 += 4;
      }
      while ( v105 );
      if ( (((unsigned __int8)(((v100 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        goto LABEL_118;
LABEL_120:
      if ( v100 != v101 )
        goto LABEL_121;
LABEL_122:
      rcFree(ptr);
      stack = v234;
      v115 = v234->m_impl.m_size;
      v248 = v98;
      v254 = v98;
      v255 = v98;
      v253 = v98;
      ptr = v98;
      v256 = (unsigned __int64)v98;
      v252 = (unsigned __int64)v98;
      v251 = (unsigned __int64)v98;
      v250 = (unsigned __int64)v98;
      v237 = v98;
      v94 = v98;
      v239 = 0;
      srcReg = v238;
      v10 = level;
      if ( (int)v234->m_impl.m_size > 0 )
        goto LABEL_101;
      v116 = 0;
      v93 = 0;
LABEL_238:
      if ( 3 * v116 == (_DWORD)v115 )
        goto LABEL_265;
      if ( v10 )
      {
        v92 = (unsigned int)(v92 + 1);
        if ( (int)v92 >= maxIter )
          goto LABEL_265;
      }
      if ( (int)v115 <= 0 )
        goto LABEL_265;
    }
    v104 = 0;
    if ( (((unsigned __int8)(((v100 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_120;
LABEL_118:
    v110 = (__int64)&v96[v104 + 4];
    v111 = (__int64)&v98[v104 + 4];
    v112 = 32 * v103;
    v113 = 0;
    do
    {
      v114 = *(_OWORD *)(v110 + v113);
      *(_OWORD *)(v111 + v113 - 16) = *(_OWORD *)(v110 + v113 - 16);
      *(_OWORD *)(v111 + v113) = v114;
      v113 += 32;
    }
    while ( v112 != v113 );
    goto LABEL_120;
  }
  v12 = *((unsigned int *)chf + 1);
  v235 = v12;
  if ( m_size > 0 )
  {
    stack->m_impl.m_size = 0;
    if ( (int)v12 <= 0 )
      goto LABEL_264;
    goto LABEL_13;
  }
  if ( m_size >= 0 )
  {
    if ( (int)v12 > 0 )
      goto LABEL_13;
    goto LABEL_264;
  }
  v210 = stack;
  v211 = (int *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
  v212 = v210->m_impl.m_data;
  v213 = 4 * v210->m_impl.m_size;
  if ( v213 > 0 )
  {
    v214 = v213 >> 2;
    v215 = 1;
    if ( v214 > 0 )
      v215 = v214;
    if ( v215 < 8 )
    {
      v216 = 0;
      goto LABEL_262;
    }
    v217 = 1;
    if ( v214 > 0 )
      v217 = v214;
    if ( v211 < &v212[v217] && &v211[v217] > v212 )
    {
      v216 = 0;
      do
      {
LABEL_262:
        v211[v216] = v212[v216];
        ++v216;
      }
      while ( v216 < v214 );
      goto LABEL_263;
    }
    v216 = v215 & 0x7FFFFFFFFFFFFFF8LL;
    v218 = ((unsigned __int8)(((v215 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v215 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v220 = v218 - ((((v215 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v219 = 0;
      do
      {
        v221 = *(_OWORD *)&v212[v219 + 4];
        *(_OWORD *)&v211[v219] = *(_OWORD *)&v212[v219];
        *(_OWORD *)&v211[v219 + 4] = v221;
        v222 = *(_OWORD *)&v212[v219 + 12];
        *(_OWORD *)&v211[v219 + 8] = *(_OWORD *)&v212[v219 + 8];
        *(_OWORD *)&v211[v219 + 12] = v222;
        v223 = *(_OWORD *)&v212[v219 + 20];
        *(_OWORD *)&v211[v219 + 16] = *(_OWORD *)&v212[v219 + 16];
        *(_OWORD *)&v211[v219 + 20] = v223;
        v224 = *(_OWORD *)&v212[v219 + 28];
        *(_OWORD *)&v211[v219 + 24] = *(_OWORD *)&v212[v219 + 24];
        *(_OWORD *)&v211[v219 + 28] = v224;
        v219 += 32;
        v220 += 4;
      }
      while ( v220 );
      if ( (((unsigned __int8)(((v215 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_261:
        if ( v215 == v216 )
          goto LABEL_263;
        goto LABEL_262;
      }
    }
    else
    {
      v219 = 0;
      if ( (((unsigned __int8)(((v215 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_261;
    }
    v225 = 4 * v219 + 16;
    v226 = -v218;
    do
    {
      v227 = *(_OWORD *)((char *)v212 + v225);
      *(_OWORD *)((char *)v211 + v225 - 16) = *(_OWORD *)((char *)v212 + v225 - 16);
      *(_OWORD *)((char *)v211 + v225) = v227;
      v225 += 32;
      ++v226;
    }
    while ( v226 );
    goto LABEL_261;
  }
LABEL_263:
  rcFree(v212);
  stack = v234;
  v234->m_impl.m_data = v211;
  *(_OWORD *)&v234->m_impl.m_size = 0;
  srcReg = v238;
  v10 = level;
  v12 = v235;
  if ( (int)v235 > 0 )
  {
LABEL_13:
    v246 = srcDist;
    v15 = 0;
    while ( (int)v259 <= 0 )
    {
LABEL_96:
      if ( ++v15 == v12 )
      {
        m_size = stack->m_impl.m_size;
        srcDist = v246;
        goto LABEL_98;
      }
    }
    v16 = v259 * v15;
    v17 = 0;
    while ( 1 )
    {
      v18 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (v17 + v16));
      v19 = v18 >> 24;
      if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v17 + v16))) )
        break;
LABEL_95:
      if ( ++v17 == (unsigned int)v259 )
        goto LABEL_96;
    }
    v20 = v18 & 0xFFFFFF;
    v21 = v20 + v19;
    while ( 1 )
    {
      if ( *(_WORD *)(*((_QWORD *)chf + 10) + 2 * v20) < v10 || srcReg[v20] || !*(_BYTE *)(*((_QWORD *)chf + 11) + v20) )
        goto LABEL_94;
      v91 = stack->m_impl.m_size;
      m_cap = stack->m_impl.m_cap;
      if ( stack->m_impl.m_size >= m_cap )
        break;
      v24 = (char *)stack->m_impl.m_data;
      v44 = v91 + 1;
      stack->m_impl.m_size = v91 + 1;
      *(_DWORD *)&v24[4 * v91] = v17;
      if ( v91 + 1 >= m_cap )
      {
LABEL_41:
        v230 = v16;
        v46 = v15;
        v47 = 2 * v44;
        if ( !v44 )
          v47 = 1;
        v243 = v47;
        v48 = v234;
        v24 = (char *)rcAlloc(4 * v47, rcAllocHint::RC_ALLOC_TEMP);
        v49 = v234->m_impl.m_size;
        v50 = v234->m_impl.m_data;
        v51 = 4 * v234->m_impl.m_size;
        if ( v51 <= 0 )
          goto LABEL_63;
        v52 = v51 >> 2;
        v53 = 1;
        if ( v52 > 0 )
          v53 = v52;
        if ( v53 < 8 )
        {
          v54 = 0;
          do
          {
LABEL_62:
            *(_DWORD *)&v24[4 * v54] = v50[v54];
            ++v54;
          }
          while ( v54 < v52 );
LABEL_63:
          *(_DWORD *)&v24[4 * v49] = v46;
          v48->m_impl.m_size = v49 + 1;
          v48->m_impl.m_cap = v243;
          rcFree(v50);
          v15 = v46;
          stack = v234;
          v234->m_impl.m_data = (int *)v24;
          v68 = v234->m_impl.m_size;
          srcReg = v238;
          v10 = level;
          v12 = v235;
          v16 = v230;
          if ( v234->m_impl.m_size < v234->m_impl.m_cap )
            goto LABEL_93;
          goto LABEL_64;
        }
        v55 = 1;
        if ( v52 > 0 )
          v55 = v52;
        if ( v24 < (char *)&v50[v55] && &v24[4 * v55] > (char *)v50 )
        {
          v54 = 0;
          goto LABEL_62;
        }
        v54 = v53 & 0x7FFFFFFFFFFFFFF8LL;
        v56 = ((unsigned __int8)(((v53 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v53 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v58 = v56 - ((((v53 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v57 = 0;
          do
          {
            v59 = *(_OWORD *)&v50[v57 + 4];
            *(_OWORD *)&v24[4 * v57] = *(_OWORD *)&v50[v57];
            *(_OWORD *)&v24[4 * v57 + 16] = v59;
            v60 = *(_OWORD *)&v50[v57 + 12];
            *(_OWORD *)&v24[4 * v57 + 32] = *(_OWORD *)&v50[v57 + 8];
            *(_OWORD *)&v24[4 * v57 + 48] = v60;
            v61 = *(_OWORD *)&v50[v57 + 20];
            *(_OWORD *)&v24[4 * v57 + 64] = *(_OWORD *)&v50[v57 + 16];
            *(_OWORD *)&v24[4 * v57 + 80] = v61;
            v62 = *(_OWORD *)&v50[v57 + 28];
            *(_OWORD *)&v24[4 * v57 + 96] = *(_OWORD *)&v50[v57 + 24];
            *(_OWORD *)&v24[4 * v57 + 112] = v62;
            v57 += 32;
            v58 += 4;
          }
          while ( v58 );
          if ( (((unsigned __int8)(((v53 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_59;
        }
        else
        {
          v57 = 0;
          if ( (((unsigned __int8)(((v53 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_61;
LABEL_59:
          v63 = (__int64)&v50[v57 + 4];
          v64 = &v24[4 * v57 + 16];
          v65 = 32 * v56;
          v66 = 0;
          do
          {
            v67 = *(_OWORD *)(v63 + v66);
            *(_OWORD *)&v64[v66 - 16] = *(_OWORD *)(v63 + v66 - 16);
            *(_OWORD *)&v64[v66] = v67;
            v66 += 32;
          }
          while ( v65 != v66 );
        }
LABEL_61:
        v48 = v234;
        if ( v53 != v54 )
          goto LABEL_62;
        goto LABEL_63;
      }
LABEL_92:
      v68 = v44 + 1;
      stack->m_impl.m_size = v44 + 1;
      *(_DWORD *)&v24[4 * v44] = v15;
      if ( v44 + 1 < m_cap )
      {
LABEL_93:
        stack->m_impl.m_size = v68 + 1;
        *(_DWORD *)&v24[4 * v68] = v20;
        goto LABEL_94;
      }
LABEL_64:
      v231 = v16;
      v244 = v15;
      v69 = 2 * v68;
      if ( !v68 )
        v69 = 1;
      v70 = v234;
      v71 = (int *)rcAlloc(4 * v69, rcAllocHint::RC_ALLOC_TEMP);
      v72 = v234->m_impl.m_size;
      v73 = v234->m_impl.m_data;
      v74 = 4 * v234->m_impl.m_size;
      if ( v74 <= 0 )
        goto LABEL_86;
      v75 = v74 >> 2;
      v76 = 1;
      if ( v75 > 0 )
        v76 = v75;
      if ( v76 < 8 )
      {
        v77 = 0;
        goto LABEL_85;
      }
      v78 = 1;
      if ( v75 > 0 )
        v78 = v75;
      if ( v71 < &v73[v78] && &v71[v78] > v73 )
      {
        v77 = 0;
        do
        {
LABEL_85:
          v71[v77] = v73[v77];
          ++v77;
        }
        while ( v77 < v75 );
        goto LABEL_86;
      }
      v77 = v76 & 0x7FFFFFFFFFFFFFF8LL;
      v79 = ((unsigned __int8)(((v76 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v76 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
      {
        v80 = 0;
        if ( (((unsigned __int8)(((v76 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_84;
LABEL_82:
        v86 = (__int64)&v73[v80 + 4];
        v87 = (char *)&v71[v80 + 4];
        v88 = 32 * v79;
        v89 = 0;
        do
        {
          v90 = *(_OWORD *)(v86 + v89);
          *(_OWORD *)&v87[v89 - 16] = *(_OWORD *)(v86 + v89 - 16);
          *(_OWORD *)&v87[v89] = v90;
          v89 += 32;
        }
        while ( v88 != v89 );
        goto LABEL_84;
      }
      v81 = v79 - ((((v76 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v80 = 0;
      do
      {
        v82 = *(_OWORD *)&v73[v80 + 4];
        *(_OWORD *)&v71[v80] = *(_OWORD *)&v73[v80];
        *(_OWORD *)&v71[v80 + 4] = v82;
        v83 = *(_OWORD *)&v73[v80 + 12];
        *(_OWORD *)&v71[v80 + 8] = *(_OWORD *)&v73[v80 + 8];
        *(_OWORD *)&v71[v80 + 12] = v83;
        v84 = *(_OWORD *)&v73[v80 + 20];
        *(_OWORD *)&v71[v80 + 16] = *(_OWORD *)&v73[v80 + 16];
        *(_OWORD *)&v71[v80 + 20] = v84;
        v85 = *(_OWORD *)&v73[v80 + 28];
        *(_OWORD *)&v71[v80 + 24] = *(_OWORD *)&v73[v80 + 24];
        *(_OWORD *)&v71[v80 + 28] = v85;
        v80 += 32;
        v81 += 4;
      }
      while ( v81 );
      if ( (((unsigned __int8)(((v76 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        goto LABEL_82;
LABEL_84:
      v70 = v234;
      if ( v76 != v77 )
        goto LABEL_85;
LABEL_86:
      v71[v72] = v20;
      v70->m_impl.m_size = v72 + 1;
      v70->m_impl.m_cap = v69;
      rcFree(v73);
      stack = v234;
      v234->m_impl.m_data = v71;
      srcReg = v238;
      v10 = level;
      v12 = v235;
      v15 = v244;
      v16 = v231;
LABEL_94:
      if ( ++v20 >= v21 )
        goto LABEL_95;
    }
    v229 = v16;
    v242 = v15;
    v22 = 2 * v91;
    if ( !v91 )
      v22 = 1;
    v23 = v234;
    v24 = (char *)rcAlloc(4 * v22, rcAllocHint::RC_ALLOC_TEMP);
    v25 = v234->m_impl.m_size;
    v26 = v234->m_impl.m_data;
    v27 = 4 * v234->m_impl.m_size;
    if ( v27 <= 0 )
    {
LABEL_40:
      *(_DWORD *)&v24[4 * v25] = v17;
      v23->m_impl.m_size = v25 + 1;
      v23->m_impl.m_cap = v22;
      rcFree(v26);
      stack = v234;
      v234->m_impl.m_data = (int *)v24;
      v44 = v234->m_impl.m_size;
      m_cap = v234->m_impl.m_cap;
      srcReg = v238;
      v10 = level;
      v12 = v235;
      v15 = v242;
      v16 = v229;
      if ( v234->m_impl.m_size >= m_cap )
        goto LABEL_41;
      goto LABEL_92;
    }
    v28 = v27 >> 2;
    v29 = 1;
    if ( v28 > 0 )
      v29 = v28;
    if ( v29 < 8 )
    {
      v30 = 0;
      goto LABEL_39;
    }
    v31 = 1;
    if ( v28 > 0 )
      v31 = v28;
    if ( v24 < (char *)&v26[v31] && &v24[4 * v31] > (char *)v26 )
    {
      v30 = 0;
      do
      {
LABEL_39:
        *(_DWORD *)&v24[4 * v30] = v26[v30];
        ++v30;
      }
      while ( v30 < v28 );
      goto LABEL_40;
    }
    v30 = v29 & 0x7FFFFFFFFFFFFFF8LL;
    v32 = ((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v29 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v34 = v32 - ((((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v33 = 0;
      do
      {
        v35 = *(_OWORD *)&v26[v33 + 4];
        *(_OWORD *)&v24[4 * v33] = *(_OWORD *)&v26[v33];
        *(_OWORD *)&v24[4 * v33 + 16] = v35;
        v36 = *(_OWORD *)&v26[v33 + 12];
        *(_OWORD *)&v24[4 * v33 + 32] = *(_OWORD *)&v26[v33 + 8];
        *(_OWORD *)&v24[4 * v33 + 48] = v36;
        v37 = *(_OWORD *)&v26[v33 + 20];
        *(_OWORD *)&v24[4 * v33 + 64] = *(_OWORD *)&v26[v33 + 16];
        *(_OWORD *)&v24[4 * v33 + 80] = v37;
        v38 = *(_OWORD *)&v26[v33 + 28];
        *(_OWORD *)&v24[4 * v33 + 96] = *(_OWORD *)&v26[v33 + 24];
        *(_OWORD *)&v24[4 * v33 + 112] = v38;
        v33 += 32;
        v34 += 4;
      }
      while ( v34 );
      if ( (((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_38:
        v23 = v234;
        if ( v29 == v30 )
          goto LABEL_40;
        goto LABEL_39;
      }
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((v29 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_38;
    }
    v39 = (__int64)&v26[v33 + 4];
    v40 = &v24[4 * v33 + 16];
    v41 = 32 * v32;
    v42 = 0;
    do
    {
      v43 = *(_OWORD *)(v39 + v42);
      *(_OWORD *)&v40[v42 - 16] = *(_OWORD *)(v39 + v42 - 16);
      *(_OWORD *)&v40[v42] = v43;
      v42 += 32;
    }
    while ( v41 != v42 );
    goto LABEL_38;
  }
LABEL_264:
  v237 = 0;
LABEL_265:
  rcFree(v237);
}


// Address: 0x1f0df90 | Name: _Z19rcBuildLayerRegionsP9rcContextR20rcCompactHeightfieldii
bool __fastcall rcBuildLayerRegions(
        rcContext *ctx,
        rcCompactHeightfield *chf,
        const int borderSize,
        const int minRegionArea)
{
  rcCompactHeightfield *v4; // rax
  rcContext *v5; // r15
  __int64 v6; // rbp
  rcCompactHeightfield *v7; // rbx
  _WORD *v8; // rax
  __int64 v9; // rcx
  rcCompactHeightfield *v10; // r14
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  _WORD *v14; // rax
  bool v15; // zf
  int v16; // eax
  int v17; // edx
  __int64 v18; // r12
  __m128i si128; // xmm0
  __int64 v20; // r15
  __int64 i; // rcx
  unsigned int v22; // ebp
  unsigned __int64 v23; // r8
  __int64 v24; // rbp
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // r14
  __int64 v27; // rdx
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // rdi
  char *v32; // r10
  __int64 v33; // r11
  __m128i v34; // xmm3
  int v35; // ebx
  unsigned __int64 v36; // rbp
  __int64 v37; // r13
  __int64 v38; // r8
  void *v39; // r11
  unsigned int v40; // ebp
  unsigned __int64 v41; // r10
  __int64 v42; // rbp
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // r14
  __int64 v45; // rax
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rdi
  char *v50; // rbx
  __int64 v51; // rcx
  __m128i v52; // xmm3
  int v53; // edx
  unsigned __int64 v54; // rbp
  rcCompactHeightfield *v55; // rbx
  _WORD *v56; // rdx
  __int64 v57; // r12
  __m128i v58; // xmm0
  __int64 v59; // r8
  char *j; // r11
  unsigned int v61; // ebp
  unsigned __int64 v62; // r15
  __int64 v63; // rbp
  unsigned __int64 v64; // rdi
  unsigned __int64 v65; // r14
  __int64 v66; // rcx
  unsigned __int64 v67; // r14
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rdi
  char *v71; // r9
  __int64 v72; // r10
  __m128i v73; // xmm3
  int v74; // ebx
  unsigned __int64 v75; // rbp
  __int64 v76; // r11
  __int64 v77; // r9
  __int64 v78; // r10
  char *k; // r15
  unsigned int v80; // ebp
  unsigned __int64 v81; // r13
  __int64 v82; // rbp
  unsigned __int64 v83; // rdx
  unsigned __int64 v84; // r14
  __int64 v85; // rcx
  unsigned __int64 v86; // r14
  unsigned __int64 v87; // rax
  unsigned __int64 v88; // rsi
  unsigned __int64 v89; // rdx
  char *v90; // rdi
  __int64 v91; // r8
  __m128i v92; // xmm3
  int v93; // ebx
  unsigned __int64 v94; // rbp
  int v95; // eax
  bool v96; // r14
  unsigned __int64 v97; // rax
  char *v98; // rcx
  char *v99; // rbx
  unsigned __int64 v100; // rdx
  char *v101; // r9
  int v102; // ebp
  __int64 v103; // r11
  char *v104; // rbp
  __int64 v105; // rax
  __int64 v106; // rbx
  char *v107; // rdi
  __int64 v108; // rbx
  __int64 v109; // rbx
  unsigned __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 v113; // rdx
  __int64 v114; // rsi
  __int64 v115; // rcx
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __m128i v119; // xmm1
  char *v120; // r9
  __int64 v121; // rbp
  __int64 v122; // rsi
  __int64 v123; // rdx
  __int64 v124; // rcx
  __m128i v125; // xmm1
  __int64 v126; // r9
  unsigned __int16 v127; // r10
  __int64 v128; // r13
  unsigned int v129; // ebp
  unsigned __int64 v130; // r11
  unsigned __int64 v131; // rbp
  unsigned __int64 v132; // r11
  __int64 v133; // rcx
  char v134; // r12
  __int64 v135; // r15
  unsigned int v136; // r14d
  __int64 v137; // rdx
  __int64 v138; // rbx
  unsigned __int16 v139; // di
  __int64 v140; // r14
  __int64 v141; // rdx
  __int16 v142; // bx
  __int16 v143; // si
  _WORD *v144; // rbx
  _WORD *v145; // r8
  __int64 v146; // rcx
  rcCompactHeightfield *v147; // rcx
  unsigned __int16 v148; // ax
  unsigned __int16 v149; // ax
  unsigned __int16 v150; // ax
  __int64 v151; // rax
  __int64 v152; // rcx
  unsigned __int64 v153; // rdi
  unsigned __int64 v154; // rdi
  __int64 v155; // rbp
  unsigned __int64 v156; // r12
  unsigned int v157; // ebp
  char *v158; // rax
  char *v159; // rax
  __int64 v160; // rcx
  unsigned __int64 v161; // rax
  char *v162; // rcx
  unsigned __int64 v163; // rbx
  rcRegion *v164; // r9
  char *v165; // r10
  __int64 v166; // rdx
  char *v167; // r14
  _WORD *v168; // r8
  rcCompactHeightfield *v169; // rdi
  __int64 v170; // rbp
  __int64 v171; // rax
  __int64 v172; // r15
  char *v173; // r13
  __int64 v174; // rbx
  unsigned __int64 v175; // rbp
  __int64 v176; // rbx
  _DWORD *v177; // rdi
  __int64 v178; // rbx
  unsigned __int64 v179; // r8
  __int64 v180; // rdx
  __int64 v181; // rax
  __int64 v182; // rax
  __int64 v183; // rdx
  __int64 v184; // rsi
  __int64 v185; // rcx
  __int128 v186; // xmm1
  __int128 v187; // xmm1
  __int128 v188; // xmm1
  __m128i v189; // xmm1
  __int64 v190; // rbp
  char *v191; // rsi
  __int64 v192; // rdx
  __int64 v193; // rcx
  __m128i v194; // xmm1
  unsigned int v195; // r14d
  unsigned __int64 v196; // r11
  unsigned __int64 v197; // r14
  unsigned __int64 v198; // r11
  __int64 v199; // rdx
  __int64 v200; // r15
  __int64 v201; // rbx
  int v202; // eax
  int v203; // ecx
  __int64 v204; // rax
  char *v205; // r12
  _QWORD *v206; // r12
  unsigned __int64 v207; // r13
  __int64 v208; // rbp
  char *v209; // rax
  char *v210; // rdi
  __int64 v211; // r9
  __int64 v212; // r11
  __int64 v213; // r11
  unsigned __int64 v214; // r8
  __int64 v215; // rdx
  __int64 v216; // rdx
  __int64 v217; // r10
  __int64 v218; // rax
  __int64 v219; // rsi
  __int128 v220; // xmm1
  __int128 v221; // xmm1
  __int128 v222; // xmm1
  __m128i v223; // xmm1
  __int64 v224; // rsi
  __int64 v225; // rax
  __int64 v226; // r10
  __int64 v227; // rcx
  __m128i v228; // xmm1
  unsigned __int64 v229; // rax
  int v230; // ebx
  __int64 v231; // rax
  __int64 v232; // rsi
  __int64 v233; // rcx
  __int64 v234; // rcx
  char *v235; // rdi
  __int64 v236; // rax
  __int64 v237; // r10
  unsigned __int64 v238; // r8
  __int64 v239; // rcx
  __int64 v240; // rcx
  __int64 v241; // r9
  __int64 v242; // rsi
  __int64 v243; // rdx
  __int128 v244; // xmm1
  __int128 v245; // xmm1
  __int128 v246; // xmm1
  __m128i v247; // xmm1
  __int64 v248; // rdx
  __int64 v249; // rax
  __int64 v250; // r9
  __int64 v251; // rsi
  __m128i v252; // xmm1
  __int64 v253; // rax
  __int64 v254; // r14
  __int64 v255; // rbx
  __int64 v256; // r15
  __int64 v257; // rdi
  __int64 v258; // rbp
  char *v259; // r12
  char v260; // bl
  __int64 v261; // rax
  __int64 v262; // rcx
  unsigned __int16 *p_id; // rdx
  unsigned __int16 *v264; // rcx
  __int64 v265; // rax
  unsigned __int64 v266; // rax
  char *v267; // rcx
  int *v268; // rbx
  int *v269; // r10
  _WORD *v270; // r8
  __int64 v271; // rbp
  unsigned __int64 v272; // rbx
  int *v273; // r11
  rcRegion *v274; // r9
  char *v275; // r15
  unsigned __int64 v276; // r14
  __int64 v277; // r15
  char *v278; // rdi
  char *v279; // rbp
  __int64 v280; // rdx
  unsigned __int64 v281; // r8
  __int64 v282; // rax
  __int64 v283; // rax
  __int64 v284; // r9
  __int64 v285; // rsi
  __int64 v286; // rcx
  __int128 v287; // xmm1
  __int128 v288; // xmm1
  __int128 v289; // xmm1
  __m128i v290; // xmm1
  __int64 v291; // rdx
  char *v292; // rsi
  __int64 v293; // r9
  __int64 v294; // rcx
  __m128i v295; // xmm1
  int *v296; // rax
  int *v297; // rbp
  rcRegion *v298; // r13
  int v299; // ecx
  __int64 v300; // r14
  signed int v301; // eax
  __int64 v302; // rsi
  __int64 v303; // r8
  __int64 v304; // rdx
  __int64 v305; // rdi
  __int64 v306; // rbx
  __int128 v307; // xmm1
  __m128i v308; // xmm2
  __m128i v309; // xmm3
  __int128 v310; // xmm1
  __m128i v311; // xmm1
  __int64 v312; // rdx
  __int64 v313; // rbp
  __m128i v314; // xmm1
  __int64 v315; // rdx
  __int64 v316; // rcx
  __int64 v317; // rsi
  __int64 v318; // r12
  int *v319; // r15
  unsigned __int64 v320; // rbx
  _DWORD *v321; // rdi
  __int64 v322; // rbp
  __int64 v323; // rbp
  unsigned __int64 v324; // rcx
  __int64 v325; // rax
  __int64 v326; // rax
  __int64 v327; // r8
  __int64 v328; // rdx
  __int64 v329; // rsi
  __int64 v330; // rbp
  __int128 v331; // xmm1
  __int128 v332; // xmm1
  __int128 v333; // xmm1
  __m128i v334; // xmm1
  __int64 v335; // rbx
  __int64 v336; // rsi
  __int64 v337; // rdx
  __int64 v338; // rbp
  __m128i v339; // xmm1
  __int64 v340; // r14
  __int64 v341; // rax
  _QWORD *v342; // rdi
  __int64 v343; // rcx
  __int64 v344; // r14
  _QWORD *v345; // rsi
  int v346; // ebx
  __int64 v347; // r12
  __int64 v348; // rdx
  int *v349; // rax
  __int64 v350; // rbp
  int v351; // ecx
  unsigned __int16 v352; // cx
  bool v353; // al
  __int64 v354; // rcx
  unsigned __int64 v355; // rbp
  __int64 v356; // rax
  __int64 v357; // rcx
  int *v358; // rax
  _DWORD *v359; // rdi
  __int64 v360; // r10
  unsigned __int64 v361; // r8
  __int64 v362; // rcx
  __int64 v363; // rcx
  __int64 v364; // r9
  __int64 v365; // rbp
  __int64 v366; // rdx
  __int128 v367; // xmm1
  __int128 v368; // xmm1
  __int128 v369; // xmm1
  __m128i v370; // xmm1
  __int64 v371; // rdx
  __int64 v372; // rsi
  __int64 v373; // r9
  __int64 v374; // rbp
  __m128i v375; // xmm1
  int *v376; // rbx
  __int64 v378; // rdx
  __int64 v379; // rax
  int spanCount; // edi
  __int16 v381; // di
  unsigned __int16 *v382; // rax
  __int64 v383; // rbp
  __int64 v384; // rbp
  bool *p_remap; // rdx
  __int64 v386; // rcx
  unsigned __int16 *v387; // rax
  unsigned __int64 v388; // rbp
  int v389; // edx
  unsigned __int16 id; // bx
  unsigned __int16 *v391; // rdi
  unsigned __int64 v392; // rcx
  unsigned __int16 v393; // si
  __int64 v394; // rdx
  __int64 v395; // rcx
  __int64 v396; // rax
  __int64 v397; // rdx
  __int64 v398; // rsi
  __int64 v399; // rsi
  __int64 v400; // rcx
  void *v401; // r15
  void **p_m_data; // rbx
  unsigned __int64 v403; // rbp
  __int64 v404; // rsi
  char *v405; // rdi
  __int64 v406; // rax
  __int64 v407; // rcx
  __int64 v408; // rbp
  _WORD *v409; // rbx
  __int64 v410; // rsi
  __int64 v411; // rax
  __int64 v412; // rsi
  _WORD *v414; // [rsp+0h] [rbp-E8h]
  char *ptr; // [rsp+10h] [rbp-D8h]
  rcRegion *ptra; // [rsp+10h] [rbp-D8h]
  char *v418; // [rsp+18h] [rbp-D0h]
  char *v419; // [rsp+18h] [rbp-D0h]
  void *v420; // [rsp+18h] [rbp-D0h]
  int v421; // [rsp+18h] [rbp-D0h]
  __int64 v422; // [rsp+18h] [rbp-D0h]
  int *v423; // [rsp+18h] [rbp-D0h]
  int v424; // [rsp+20h] [rbp-C8h]
  __int64 v425; // [rsp+20h] [rbp-C8h]
  __int64 v426; // [rsp+20h] [rbp-C8h]
  int *v427; // [rsp+20h] [rbp-C8h]
  int v428; // [rsp+28h] [rbp-C0h]
  int v429; // [rsp+28h] [rbp-C0h]
  __int64 v431; // [rsp+38h] [rbp-B0h]
  __int64 v432; // [rsp+38h] [rbp-B0h]
  __int64 v433; // [rsp+38h] [rbp-B0h]
  __int64 v434; // [rsp+40h] [rbp-A8h]
  __int64 v435; // [rsp+40h] [rbp-A8h]
  __int64 v436; // [rsp+40h] [rbp-A8h]
  __int64 v437; // [rsp+40h] [rbp-A8h]
  __int64 v438; // [rsp+40h] [rbp-A8h]
  __int64 v439; // [rsp+48h] [rbp-A0h]
  int v440; // [rsp+48h] [rbp-A0h]
  __int64 v441; // [rsp+48h] [rbp-A0h]
  __int64 v442; // [rsp+48h] [rbp-A0h]
  char *v443; // [rsp+50h] [rbp-98h]
  __int64 v444; // [rsp+58h] [rbp-90h]
  __int64 v445; // [rsp+58h] [rbp-90h]
  char *v446; // [rsp+60h] [rbp-88h]
  __int64 v448; // [rsp+68h] [rbp-80h]
  __int16 v449; // [rsp+68h] [rbp-80h]
  __int64 v450; // [rsp+70h] [rbp-78h]
  char *v451; // [rsp+70h] [rbp-78h]
  _QWORD *v452; // [rsp+70h] [rbp-78h]
  __int64 v453; // [rsp+78h] [rbp-70h]
  char *v454; // [rsp+80h] [rbp-68h]
  char *v455; // [rsp+80h] [rbp-68h]
  _WORD *v456; // [rsp+88h] [rbp-60h]
  unsigned __int64 v457; // [rsp+90h] [rbp-58h]
  unsigned __int64 v458; // [rsp+90h] [rbp-58h]
  unsigned __int64 v459; // [rsp+90h] [rbp-58h]
  __int64 v460; // [rsp+98h] [rbp-50h]
  char *v461; // [rsp+A0h] [rbp-48h]
  char *v462; // [rsp+A0h] [rbp-48h]
  __int64 v464; // [rsp+B0h] [rbp-38h]

  v4 = chf;
  v5 = ctx;
  if ( ctx->m_timerEnabled )
  {
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 20);
    v4 = chf;
  }
  ptr = (char *)*(int *)v4;
  v6 = *((int *)v4 + 1);
  v7 = v4;
  v8 = rcAlloc(2LL * *((int *)v4 + 2), rcAllocHint::RC_ALLOC_TEMP);
  v9 = *((int *)v7 + 2);
  v414 = v8;
  if ( !v8 )
  {
    v96 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildLayerRegions: Out of memory 'src' (%d).", v9);
    goto LABEL_558;
  }
  v10 = v7;
  memset(v8, 0, 2 * v9);
  v11 = *(_DWORD *)v7;
  v12 = *((_DWORD *)v7 + 1);
  if ( v11 >= v12 )
    v12 = v11;
  v13 = *((_DWORD *)v10 + 28) * v12;
  v14 = rcAlloc(8LL * v13, rcAllocHint::RC_ALLOC_TEMP);
  v15 = v14 == 0;
  v456 = v14;
  v16 = borderSize;
  if ( v15 )
  {
    v96 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildLayerRegions: Out of memory 'sweeps' (%d).", v13);
    goto LABEL_557;
  }
  if ( borderSize <= 0 )
  {
    LOWORD(v16) = 1;
    v429 = v16;
  }
  else
  {
    v17 = borderSize;
    if ( (int)ptr <= borderSize )
      v17 = (int)ptr;
    v424 = v17;
    if ( (int)v6 < borderSize )
      v16 = v6;
    v428 = v16;
    v439 = v6;
    if ( (int)v6 > 0 )
    {
      v434 = *(int *)chf;
      v418 = (char *)(v414 + 7);
      v18 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      do
      {
        if ( v424 > 0 )
        {
          v20 = *((_QWORD *)chf + 8);
          for ( i = 0; i != v424; ++i )
          {
            v22 = *(_DWORD *)(v20 + 8 * (i + v434 * v18));
            v23 = (unsigned __int64)v22 >> 24;
            if ( (_DWORD)v23 )
            {
              v24 = v22 & 0xFFFFFF;
              v25 = (unsigned int)(v23 + v24);
              v26 = v25;
              if ( v24 + 1 > v25 )
                v26 = v24 + 1;
              v27 = *((_QWORD *)chf + 11);
              v28 = v26 - v24;
              v29 = v24;
              if ( v28 <= 7 )
                goto LABEL_43;
              if ( v24 + 1 > v25 )
                v25 = v24 + 1;
              v30 = v27 + v24;
              if ( (unsigned __int64)v414 + (unsigned int)(2 * v24) < v27 + v25 )
              {
                v29 = v24;
                if ( v30 < (unsigned __int64)&v414[v25] )
                  goto LABEL_43;
              }
              v31 = v28 & 0xFFFFFFFFFFFFFFF8LL;
              v29 = (v28 & 0xFFFFFFFFFFFFFFF8LL) + v24;
              v32 = &v418[2 * v24];
              v33 = 0;
              do
              {
                v34 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v30 + v33)), si128), si128),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v35 = _mm_cvtsi128_si32(v34);
                if ( (v35 & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 14] = -32767;
                if ( (v35 & 0x10000) != 0 )
                  *(_WORD *)&v32[2 * v33 - 12] = -32767;
                if ( (_mm_extract_epi16(v34, 2) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 10] = -32767;
                if ( (_mm_extract_epi16(v34, 3) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 8] = -32767;
                if ( (_mm_extract_epi16(v34, 4) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 6] = -32767;
                if ( (_mm_extract_epi16(v34, 5) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 4] = -32767;
                if ( (_mm_extract_epi16(v34, 6) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33 - 2] = -32767;
                if ( (_mm_extract_epi16(v34, 7) & 1) != 0 )
                  *(_WORD *)&v32[2 * v33] = -32767;
                v33 += 8;
              }
              while ( v31 != v33 );
              if ( v28 != v31 )
              {
LABEL_43:
                v36 = v23 + v24;
                do
                {
                  if ( *(_BYTE *)(v27 + v29) )
                    v414[v29] = -32767;
                  ++v29;
                }
                while ( v29 < v36 );
              }
            }
          }
        }
        ++v18;
      }
      while ( v18 != v439 );
      v37 = 0;
      do
      {
        if ( v424 > 0 )
        {
          v38 = *((_QWORD *)chf + 8);
          v39 = (void *)((int)ptr - v424);
          do
          {
            v40 = *(_DWORD *)(v38 + 8 * ((_QWORD)v39 + v434 * v37));
            v41 = (unsigned __int64)v40 >> 24;
            if ( (_DWORD)v41 )
            {
              v42 = v40 & 0xFFFFFF;
              v43 = (unsigned int)(v41 + v42);
              v44 = v43;
              if ( v42 + 1 > v43 )
                v44 = v42 + 1;
              v45 = *((_QWORD *)chf + 11);
              v46 = v44 - v42;
              v47 = v42;
              if ( v46 <= 7 )
                goto LABEL_79;
              if ( v42 + 1 > v43 )
                v43 = v42 + 1;
              v48 = v45 + v42;
              if ( (unsigned __int64)v414 + (unsigned int)(2 * v42) < v45 + v43 )
              {
                v47 = v42;
                if ( v48 < (unsigned __int64)&v414[v43] )
                  goto LABEL_79;
              }
              v49 = v46 & 0xFFFFFFFFFFFFFFF8LL;
              v47 = (v46 & 0xFFFFFFFFFFFFFFF8LL) + v42;
              v50 = &v418[2 * v42];
              v51 = 0;
              do
              {
                v52 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v48 + v51)), si128), si128),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v53 = _mm_cvtsi128_si32(v52);
                if ( (v53 & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 14] = -32766;
                if ( (v53 & 0x10000) != 0 )
                  *(_WORD *)&v50[2 * v51 - 12] = -32766;
                if ( (_mm_extract_epi16(v52, 2) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 10] = -32766;
                if ( (_mm_extract_epi16(v52, 3) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 8] = -32766;
                if ( (_mm_extract_epi16(v52, 4) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 6] = -32766;
                if ( (_mm_extract_epi16(v52, 5) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 4] = -32766;
                if ( (_mm_extract_epi16(v52, 6) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51 - 2] = -32766;
                if ( (_mm_extract_epi16(v52, 7) & 1) != 0 )
                  *(_WORD *)&v50[2 * v51] = -32766;
                v51 += 8;
              }
              while ( v49 != v51 );
              if ( v46 != v49 )
              {
LABEL_79:
                v54 = v41 + v42;
                do
                {
                  if ( *(_BYTE *)(v45 + v47) )
                    v414[v47] = -32766;
                  ++v47;
                }
                while ( v47 < v54 );
              }
            }
            v39 = (char *)v39 + 1;
          }
          while ( v39 != ptr );
        }
        ++v37;
        LODWORD(v6) = v439;
      }
      while ( v37 != v439 );
    }
    v55 = chf;
    if ( v428 > 0 )
    {
      v435 = *(int *)chf;
      v56 = v414;
      v419 = (char *)(v414 + 7);
      v57 = 0;
      v58 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      do
      {
        if ( (int)ptr > 0 )
        {
          v59 = *((_QWORD *)chf + 8);
          for ( j = 0; j != ptr; ++j )
          {
            v61 = *(_DWORD *)(v59 + 8LL * (_QWORD)&j[v435 * v57]);
            v62 = (unsigned __int64)v61 >> 24;
            if ( (_DWORD)v62 )
            {
              v63 = v61 & 0xFFFFFF;
              v64 = (unsigned int)(v62 + v63);
              v65 = v64;
              if ( v63 + 1 > v64 )
                v65 = v63 + 1;
              v66 = *((_QWORD *)chf + 11);
              v67 = v65 - v63;
              v68 = v63;
              if ( v67 <= 7 )
                goto LABEL_116;
              if ( v63 + 1 > v64 )
                v64 = v63 + 1;
              v69 = v66 + v63;
              if ( (unsigned __int64)v56 + (unsigned int)(2 * v63) < v66 + v64 )
              {
                v68 = v63;
                if ( v69 < (unsigned __int64)&v56[v64] )
                  goto LABEL_116;
              }
              v70 = v67 & 0xFFFFFFFFFFFFFFF8LL;
              v68 = (v67 & 0xFFFFFFFFFFFFFFF8LL) + v63;
              v71 = &v419[2 * v63];
              v72 = 0;
              do
              {
                v73 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v69 + v72)), v58), v58),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v74 = _mm_cvtsi128_si32(v73);
                if ( (v74 & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 14] = -32765;
                if ( (v74 & 0x10000) != 0 )
                  *(_WORD *)&v71[2 * v72 - 12] = -32765;
                if ( (_mm_extract_epi16(v73, 2) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 10] = -32765;
                if ( (_mm_extract_epi16(v73, 3) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 8] = -32765;
                if ( (_mm_extract_epi16(v73, 4) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 6] = -32765;
                if ( (_mm_extract_epi16(v73, 5) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 4] = -32765;
                if ( (_mm_extract_epi16(v73, 6) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72 - 2] = -32765;
                if ( (_mm_extract_epi16(v73, 7) & 1) != 0 )
                  *(_WORD *)&v71[2 * v72] = -32765;
                v72 += 8;
              }
              while ( v70 != v72 );
              v56 = v414;
              if ( v67 != v70 )
              {
LABEL_116:
                v75 = v62 + v63;
                do
                {
                  if ( *(_BYTE *)(v66 + v68) )
                    v56[v68] = -32765;
                  ++v68;
                }
                while ( v68 < v75 );
              }
            }
          }
        }
        ++v57;
      }
      while ( v57 != v428 );
      v55 = chf;
      v76 = *(int *)chf;
      v77 = (int)v439 - v428;
      do
      {
        if ( (int)ptr > 0 )
        {
          v78 = *((_QWORD *)v55 + 8);
          for ( k = 0; k != ptr; ++k )
          {
            v80 = *(_DWORD *)(v78 + 8LL * (_QWORD)&k[v76 * v77]);
            v81 = (unsigned __int64)v80 >> 24;
            if ( (_DWORD)v81 )
            {
              v82 = v80 & 0xFFFFFF;
              v83 = (unsigned int)(v81 + v82);
              v84 = v83;
              if ( v82 + 1 > v83 )
                v84 = v82 + 1;
              v85 = *((_QWORD *)v55 + 11);
              v86 = v84 - v82;
              v87 = v82;
              if ( v86 <= 7 )
                goto LABEL_152;
              if ( v82 + 1 > v83 )
                v83 = v82 + 1;
              v88 = v85 + v82;
              if ( (unsigned __int64)v414 + (unsigned int)(2 * v82) < v85 + v83 )
              {
                v87 = v82;
                if ( v88 < (unsigned __int64)&v414[v83] )
                  goto LABEL_152;
              }
              v89 = v86 & 0xFFFFFFFFFFFFFFF8LL;
              v87 = (v86 & 0xFFFFFFFFFFFFFFF8LL) + v82;
              v90 = &v419[2 * v82];
              v91 = 0;
              do
              {
                v92 = _mm_xor_si128(
                        _mm_cmpeq_epi16(
                          _mm_and_si128(_mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(v88 + v91)), v58), v58),
                          (__m128i)0LL),
                        (__m128i)-1LL);
                v93 = _mm_cvtsi128_si32(v92);
                if ( (v93 & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 14] = -32764;
                if ( (v93 & 0x10000) != 0 )
                  *(_WORD *)&v90[2 * v91 - 12] = -32764;
                if ( (_mm_extract_epi16(v92, 2) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 10] = -32764;
                if ( (_mm_extract_epi16(v92, 3) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 8] = -32764;
                if ( (_mm_extract_epi16(v92, 4) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 6] = -32764;
                if ( (_mm_extract_epi16(v92, 5) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 4] = -32764;
                if ( (_mm_extract_epi16(v92, 6) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91 - 2] = -32764;
                if ( (_mm_extract_epi16(v92, 7) & 1) != 0 )
                  *(_WORD *)&v90[2 * v91] = -32764;
                v91 += 8;
              }
              while ( v89 != v91 );
              v55 = chf;
              if ( v86 != v89 )
              {
LABEL_152:
                v94 = v81 + v82;
                do
                {
                  if ( *(_BYTE *)(v85 + v87) )
                    v414[v87] = -32764;
                  ++v87;
                }
                while ( v87 < v94 );
              }
            }
          }
        }
        ++v77;
        LODWORD(v6) = v439;
      }
      while ( v77 != v439 );
    }
    HIWORD(v95) = HIWORD(borderSize);
    *((_DWORD *)v55 + 5) = borderSize;
    LOWORD(v95) = 5;
    v429 = v95;
    v5 = ctx;
  }
  v97 = (unsigned __int64)rcAlloc(0x400u, rcAllocHint::RC_ALLOC_TEMP);
  v98 = (char *)(v97 + 1024);
  if ( v97 + 4 > v97 + 1024 )
    v98 = (char *)(v97 + 4);
  v99 = (char *)v97;
  memset((void *)v97, 0, (unsigned __int64)&v98[~v97 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v101 = v99;
  v102 = v6 - borderSize;
  if ( v102 > borderSize )
  {
    v460 = v102;
    v425 = (int)ptr - borderSize;
    v103 = 256;
    v450 = borderSize;
    v104 = v99;
    while ( 1 )
    {
      v105 = (unsigned __int16)v429 + 1LL;
      if ( v103 <= v105 )
      {
        v106 = v103;
        if ( v103 <= (unsigned __int16)v429 )
        {
          v431 = (unsigned __int16)v429 + 1LL;
          v107 = v101;
          v104 = (char *)rcAlloc(4 * v105, rcAllocHint::RC_ALLOC_TEMP);
          v108 = 4 * v106;
          if ( v108 > 0 )
          {
            v109 = v108 >> 2;
            v110 = 1;
            if ( v109 > 0 )
              v110 = v109;
            if ( v110 < 8 )
            {
              v111 = 0;
              goto LABEL_190;
            }
            v112 = 1;
            if ( v109 > 0 )
              v112 = v109;
            if ( v104 < &v107[4 * v112] && v107 < &v104[4 * v112] )
            {
              v111 = 0;
              goto LABEL_190;
            }
            v111 = v110 & 0x7FFFFFFFFFFFFFF8LL;
            v113 = ((unsigned __int8)(((v110 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v110 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v115 = v113 - ((((v110 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v114 = 0;
              do
              {
                v116 = *(_OWORD *)&v107[4 * v114 + 16];
                *(_OWORD *)&v104[4 * v114] = *(_OWORD *)&v107[4 * v114];
                *(_OWORD *)&v104[4 * v114 + 16] = v116;
                v117 = *(_OWORD *)&v107[4 * v114 + 48];
                *(_OWORD *)&v104[4 * v114 + 32] = *(_OWORD *)&v107[4 * v114 + 32];
                *(_OWORD *)&v104[4 * v114 + 48] = v117;
                v118 = *(_OWORD *)&v107[4 * v114 + 80];
                *(_OWORD *)&v104[4 * v114 + 64] = *(_OWORD *)&v107[4 * v114 + 64];
                *(_OWORD *)&v104[4 * v114 + 80] = v118;
                v119 = _mm_loadu_si128((const __m128i *)&v107[4 * v114 + 112]);
                *(__m128i *)&v104[4 * v114 + 96] = _mm_loadu_si128((const __m128i *)&v107[4 * v114 + 96]);
                *(__m128i *)&v104[4 * v114 + 112] = v119;
                v114 += 32;
                v115 += 4;
              }
              while ( v115 );
            }
            else
            {
              v114 = 0;
            }
            v120 = v104;
            if ( (((unsigned __int8)(((v110 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            {
              v121 = (__int64)&v107[4 * v114 + 16];
              v122 = (__int64)&v120[4 * v114 + 16];
              v123 = 32 * v113;
              v124 = 0;
              do
              {
                v125 = _mm_loadu_si128((const __m128i *)(v121 + v124));
                *(__m128i *)(v122 + v124 - 16) = _mm_loadu_si128((const __m128i *)(v121 + v124 - 16));
                *(__m128i *)(v122 + v124) = v125;
                v124 += 32;
              }
              while ( v123 != v124 );
            }
            v104 = v120;
            if ( v110 != v111 )
            {
              do
              {
LABEL_190:
                *(_DWORD *)&v104[4 * v111] = *(_DWORD *)&v107[4 * v111];
                ++v111;
              }
              while ( v111 < v109 );
            }
          }
          rcFree(v107);
          v101 = v104;
          goto LABEL_192;
        }
        v431 = v103;
      }
      else
      {
        v431 = (unsigned __int16)v429 + 1LL;
      }
LABEL_192:
      v454 = v101;
      memset(v101, 0, 4LL * (unsigned __int16)v429);
      if ( (int)v425 <= borderSize )
      {
        v5 = ctx;
        v147 = chf;
        v101 = v454;
        v103 = v431;
      }
      else
      {
        v446 = v104;
        v436 = (_QWORD)ptr * v450;
        v126 = *((_QWORD *)chf + 8);
        v127 = 1;
        v128 = borderSize;
        LODWORD(v100) = borderSize;
        do
        {
          v129 = *(_DWORD *)(v126 + 8 * (v436 + v128));
          v130 = (unsigned __int64)v129 >> 24;
          v440 = v100;
          if ( (_DWORD)v130 )
          {
            v131 = v129 & 0xFFFFFF;
            v132 = v131 + v130;
            v420 = (void *)((int)v100 + (int)v436 - 1);
            v133 = *((_QWORD *)chf + 11);
            do
            {
              v134 = *(_BYTE *)(v133 + v131);
              if ( v134 )
              {
                v135 = *((_QWORD *)chf + 9);
                v136 = *(_DWORD *)(v135 + 8 * v131 + 4);
                v137 = v136 & 0x3F;
                if ( (_DWORD)v137 == 63
                  || (v138 = v137 + (*(_DWORD *)(v126 + 8LL * (_QWORD)v420) & 0xFFFFFF),
                      v139 = v414[v138],
                      (__int16)v139 <= 0)
                  || v134 != *(_BYTE *)(v133 + v138) )
                {
                  v139 = v127;
                  v456[4 * v127] = v127;
                  *(_DWORD *)&v456[4 * v127 + 2] = 0;
                  v136 = *(_DWORD *)(v135 + 8 * v131 + 4);
                  ++v127;
                }
                v140 = (v136 >> 18) & 0x3F;
                if ( (_DWORD)v140 != 63 )
                {
                  v141 = v140 + (*(_DWORD *)(v126 + 8 * ((_QWORD)ptr * (v450 - 1) + v128)) & 0xFFFFFF);
                  v142 = v414[v141];
                  if ( v142 > 0 && *(_BYTE *)(v133 + v131) == *(_BYTE *)(v133 + v141) )
                  {
                    v143 = v456[4 * v139 + 3];
                    if ( !v143 || v143 == v142 )
                    {
                      v456[4 * v139 + 3] = v142;
                      ++v456[4 * v139 + 2];
                      ++*(_DWORD *)&v454[4 * (unsigned __int16)v142];
                    }
                    else
                    {
                      v456[4 * v139 + 3] = -1;
                    }
                  }
                }
                v414[v131] = v139;
              }
              ++v131;
            }
            while ( v131 < v132 );
          }
          ++v128;
          v100 = (unsigned int)(v440 + 1);
        }
        while ( v128 != v425 );
        if ( v127 < 2u )
        {
          v5 = ctx;
          v144 = v414;
          v145 = v456;
          v101 = v454;
          v104 = v446;
          v103 = v431;
        }
        else
        {
          v144 = v414;
          v145 = v456;
          v101 = v454;
          v103 = v431;
          if ( v127 == 2 )
          {
            v146 = 1;
          }
          else
          {
            v146 = 1;
            do
            {
              v148 = v456[4 * v146 + 3];
              if ( (unsigned __int16)(v148 + 1) < 2u
                || *(_DWORD *)&v454[4 * v148] != (unsigned __int16)v456[4 * v146 + 2] )
              {
                v148 = v429++;
              }
              v456[4 * v146 + 1] = v148;
              v149 = v456[4 * v146 + 7];
              if ( (unsigned __int16)(v149 + 1) < 2u
                || (v100 = v149, *(_DWORD *)&v454[4 * v149] != (unsigned __int16)v456[4 * v146 + 6]) )
              {
                v149 = v429;
                v100 = (unsigned int)++v429;
              }
              v456[4 * v146 + 5] = v149;
              v146 += 2;
            }
            while ( v127 - (unsigned __int64)((v127 & 1) == 0) != v146 );
          }
          v5 = ctx;
          v104 = v446;
          if ( (v127 & 1) == 0 )
          {
            v150 = v456[4 * v146 + 3];
            if ( (unsigned __int16)(v150 + 1) < 2u
              || (v100 = v150, *(_DWORD *)&v454[4 * v150] != (unsigned __int16)v456[4 * v146 + 2]) )
            {
              v150 = v429;
              v100 = (unsigned int)++v429;
            }
            v456[4 * v146 + 1] = v150;
          }
        }
        if ( (int)ptr - borderSize <= borderSize )
        {
          v147 = chf;
        }
        else
        {
          v151 = *((_QWORD *)chf + 8);
          v152 = borderSize;
          do
          {
            v100 = *(unsigned int *)(v151 + 8 * (v152 + v436));
            v153 = v100 >> 24;
            if ( (unsigned int)(v100 >> 24) )
            {
              v100 &= 0xFFFFFFu;
              v154 = v100 + v153;
              do
              {
                v155 = (unsigned __int16)v144[v100];
                if ( v144[v100] && (unsigned __int16)v155 < v127 )
                  v144[v100] = v145[4 * v155 + 1];
                ++v100;
              }
              while ( v100 < v154 );
            }
            ++v152;
          }
          while ( v152 != v425 );
          v5 = ctx;
          v147 = chf;
          v104 = v446;
        }
      }
      if ( ++v450 >= v460 )
        goto LABEL_244;
    }
  }
  v147 = chf;
LABEL_244:
  v455 = v101;
  if ( v5->m_timerEnabled )
  {
    (*((void (__fastcall **)(rcContext *, __int64, unsigned __int64, rcCompactHeightfield *))v5->_vptr$rcContext + 5))(
      v5,
      24,
      v100,
      v147);
    v147 = chf;
  }
  v156 = (unsigned __int16)v429;
  *((_WORD *)v147 + 13) = v429;
  v426 = *(int *)v147;
  v464 = *((int *)v147 + 1);
  v157 = (unsigned __int16)v429 + 1;
  v158 = (char *)rcAlloc(v157 << 6, rcAllocHint::RC_ALLOC_TEMP);
  if ( !v158 )
  {
    v260 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "mergeAndFilterLayerRegions: Out of memory 'regions' (%d).", v157);
    goto LABEL_543;
  }
  ptra = (rcRegion *)v158;
  v159 = v158 + 14;
  v160 = 0;
  do
  {
    *(_DWORD *)(v159 - 14) = 0;
    *((_WORD *)v159 - 5) = v160;
    *(v159 - 8) = 0;
    *(_DWORD *)(v159 - 6) = 0;
    *((_WORD *)v159 - 1) = -1;
    *((_OWORD *)v159 + 2) = 0;
    *((_OWORD *)v159 + 1) = 0;
    *(_OWORD *)v159 = 0;
    *((_WORD *)v159 + 24) = 0;
    ++v160;
    v159 += 64;
  }
  while ( v157 != v160 );
  v453 = v157;
  v161 = (unsigned __int64)rcAlloc(0x80u, rcAllocHint::RC_ALLOC_TEMP);
  v162 = (char *)(v161 + 128);
  if ( v161 + 4 > v161 + 128 )
    v162 = (char *)(v161 + 4);
  v163 = v161;
  memset((void *)v161, 0, (unsigned __int64)&v162[~v161 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v164 = ptra;
  v165 = (char *)v163;
  if ( (int)v464 > 0 )
  {
    v166 = 32;
    v437 = 0;
    v432 = 32;
    v167 = (char *)v163;
    v168 = v414;
    v169 = chf;
    v170 = v426;
    do
    {
      if ( (int)v170 <= 0 )
      {
        v173 = v167;
        v171 = v166;
        goto LABEL_364;
      }
      v448 = v170 * v437;
      v441 = 0;
      v171 = v166;
      do
      {
        v172 = *((_QWORD *)v169 + 8);
        if ( v171 < 0 )
        {
          v174 = v171;
          v175 = (unsigned __int64)v165;
          v173 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
          v176 = 4 * v174;
          v177 = (_DWORD *)v175;
          if ( v176 <= 0 )
            goto LABEL_277;
          v178 = v176 >> 2;
          v179 = 1;
          if ( v178 > 0 )
            v179 = v178;
          if ( v179 < 8 )
          {
            v180 = v178;
            v181 = 0;
            do
            {
LABEL_276:
              *(_DWORD *)&v173[4 * v181] = v177[v181];
              ++v181;
            }
            while ( v181 < v180 );
LABEL_277:
            rcFree(v177);
            v165 = v173;
            v432 = 0;
            v168 = v414;
            v169 = chf;
            v164 = ptra;
            v170 = v426;
            goto LABEL_278;
          }
          v182 = 1;
          if ( v178 > 0 )
            v182 = v178;
          if ( (unsigned __int64)v173 < v175 + 4 * v182 && v175 < (unsigned __int64)&v173[4 * v182] )
          {
            v181 = 0;
            v180 = v178;
            goto LABEL_276;
          }
          v181 = v179 & 0x7FFFFFFFFFFFFFF8LL;
          v183 = ((unsigned __int8)(((v179 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v179 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v185 = v183 - ((((v179 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v184 = 0;
            do
            {
              v186 = *(_OWORD *)(v175 + 4 * v184 + 16);
              *(_OWORD *)&v173[4 * v184] = *(_OWORD *)(v175 + 4 * v184);
              *(_OWORD *)&v173[4 * v184 + 16] = v186;
              v187 = *(_OWORD *)(v175 + 4 * v184 + 48);
              *(_OWORD *)&v173[4 * v184 + 32] = *(_OWORD *)(v175 + 4 * v184 + 32);
              *(_OWORD *)&v173[4 * v184 + 48] = v187;
              v188 = *(_OWORD *)(v175 + 4 * v184 + 80);
              *(_OWORD *)&v173[4 * v184 + 64] = *(_OWORD *)(v175 + 4 * v184 + 64);
              *(_OWORD *)&v173[4 * v184 + 80] = v188;
              v189 = _mm_loadu_si128((const __m128i *)(v175 + 4 * v184 + 112));
              *(__m128i *)&v173[4 * v184 + 96] = _mm_loadu_si128((const __m128i *)(v175 + 4 * v184 + 96));
              *(__m128i *)&v173[4 * v184 + 112] = v189;
              v184 += 32;
              v185 += 4;
            }
            while ( v185 );
            if ( (((unsigned __int8)(((v179 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_273;
          }
          else
          {
            v184 = 0;
            if ( (((unsigned __int8)(((v179 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_275;
LABEL_273:
            v190 = v175 + 4 * v184 + 16;
            v191 = &v173[4 * v184 + 16];
            v192 = 32 * v183;
            v193 = 0;
            do
            {
              v194 = _mm_loadu_si128((const __m128i *)(v190 + v193));
              *(__m128i *)&v191[v193 - 16] = _mm_loadu_si128((const __m128i *)(v190 + v193 - 16));
              *(__m128i *)&v191[v193] = v194;
              v193 += 32;
            }
            while ( v192 != v193 );
          }
LABEL_275:
          v180 = v178;
          if ( v179 != v181 )
            goto LABEL_276;
          goto LABEL_277;
        }
        v173 = v167;
LABEL_278:
        v195 = *(_DWORD *)(v172 + 8 * (v441 + v448));
        v196 = (unsigned __int64)v195 >> 24;
        if ( !(_DWORD)v196 )
        {
          v171 = 0;
          goto LABEL_361;
        }
        v197 = v195 & 0xFFFFFF;
        v198 = v197 + v196;
        v444 = 0;
        do
        {
          v199 = (unsigned __int16)v168[v197];
          if ( (unsigned __int16)(v199 - 1) >= (unsigned __int16)v429 )
            goto LABEL_325;
          v200 = *((_QWORD *)v169 + 9);
          v201 = v199 << 6;
          ++v164[v199].spanCount;
          v202 = *(_DWORD *)&v164[v199].ymin;
          v203 = *(_DWORD *)(v200 + 8 * v197);
          if ( (unsigned __int16)v202 >= (unsigned __int16)v203 )
            LOWORD(v202) = *(_DWORD *)(v200 + 8 * v197);
          *(unsigned __int16 *)((char *)&v164->ymin + v201) = v202;
          if ( *(unsigned __int16 *)((char *)&v164->ymax + v201) > (unsigned __int16)v203 )
            LOWORD(v203) = *(unsigned __int16 *)((char *)&v164->ymax + v201);
          *(unsigned __int16 *)((char *)&v164->ymax + v201) = v203;
          v204 = v444;
          v421 = v199;
          if ( v444 >= v432 )
          {
            v234 = 1;
            if ( v444 )
              v234 = 2 * v444;
            v432 = v234;
            v458 = v198;
            v235 = v165;
            v205 = (char *)rcAlloc(4 * v234, rcAllocHint::RC_ALLOC_TEMP);
            v236 = v444;
            if ( 4 * v444 <= 0 )
              goto LABEL_349;
            v237 = (4 * v444) >> 2;
            v238 = 1;
            if ( v237 > 0 )
              v238 = (4 * v444) >> 2;
            if ( v238 < 8 )
            {
              v239 = 0;
              do
              {
LABEL_348:
                *(_DWORD *)&v205[4 * v239] = *(_DWORD *)&v235[4 * v239];
                ++v239;
              }
              while ( v239 < v237 );
LABEL_349:
              *(_DWORD *)&v205[4 * v236] = v421;
              rcFree(v235);
              v204 = v444;
              v165 = v205;
              v169 = chf;
              v164 = ptra;
              v170 = v426;
              v198 = v458;
              goto LABEL_287;
            }
            v240 = 1;
            if ( v237 > 0 )
              v240 = (4 * v444) >> 2;
            if ( v205 < &v235[4 * v240] && v235 < &v205[4 * v240] )
            {
              v239 = 0;
              goto LABEL_348;
            }
            v239 = v238 & 0x7FFFFFFFFFFFFFF8LL;
            v241 = ((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v238 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v243 = v241 - ((((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v242 = 0;
              do
              {
                v244 = *(_OWORD *)&v235[4 * v242 + 16];
                *(_OWORD *)&v205[4 * v242] = *(_OWORD *)&v235[4 * v242];
                *(_OWORD *)&v205[4 * v242 + 16] = v244;
                v245 = *(_OWORD *)&v235[4 * v242 + 48];
                *(_OWORD *)&v205[4 * v242 + 32] = *(_OWORD *)&v235[4 * v242 + 32];
                *(_OWORD *)&v205[4 * v242 + 48] = v245;
                v246 = *(_OWORD *)&v235[4 * v242 + 80];
                *(_OWORD *)&v205[4 * v242 + 64] = *(_OWORD *)&v235[4 * v242 + 64];
                *(_OWORD *)&v205[4 * v242 + 80] = v246;
                v247 = _mm_loadu_si128((const __m128i *)&v235[4 * v242 + 112]);
                *(__m128i *)&v205[4 * v242 + 96] = _mm_loadu_si128((const __m128i *)&v235[4 * v242 + 96]);
                *(__m128i *)&v205[4 * v242 + 112] = v247;
                v242 += 32;
                v243 += 4;
              }
              while ( v243 );
              if ( (((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_345;
            }
            else
            {
              v242 = 0;
              if ( (((unsigned __int8)(((v238 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_347;
LABEL_345:
              v248 = (__int64)&v235[4 * v242 + 16];
              v249 = (__int64)&v205[4 * v242 + 16];
              v250 = 32 * v241;
              v251 = 0;
              do
              {
                v252 = _mm_loadu_si128((const __m128i *)(v248 + v251));
                *(__m128i *)(v249 + v251 - 16) = _mm_loadu_si128((const __m128i *)(v248 + v251 - 16));
                *(__m128i *)(v249 + v251) = v252;
                v251 += 32;
              }
              while ( v250 != v251 );
            }
LABEL_347:
            v236 = v444;
            if ( v238 != v239 )
              goto LABEL_348;
            goto LABEL_349;
          }
          *(_DWORD *)&v165[4 * v444] = v199;
          v205 = v173;
LABEL_287:
          v451 = v205;
          v444 = v204 + 1;
          v206 = (rcSizeType *)((char *)&v164->connections.m_impl.m_size + v201);
          v207 = 0;
          v168 = v414;
          do
          {
            v229 = ((unsigned __int64)(*(_DWORD *)(v200 + 8 * v197 + 4) & 0xFFFFFF) >> (6 * (unsigned __int8)v207))
                 & 0x3F;
            if ( (_DWORD)v229 == 63 )
              goto LABEL_323;
            v230 = (unsigned __int16)v168[v229
                                        + (*(_DWORD *)(*((_QWORD *)v169 + 8)
                                                     + 8LL
                                                     * ((int)v441
                                                      + dword_587420[v207]
                                                      + (int)v170 * ((int)v437 + dword_587430[v207])))
                                         & 0xFFFFFF)];
            if ( (_WORD)v230 == (_WORD)v421 || (unsigned __int16)(v230 - 1) >= (unsigned __int16)v429 )
              goto LABEL_321;
            v231 = *v206;
            if ( (int)*v206 > 0 )
            {
              v232 = 0;
              while ( *(_DWORD *)(v206[2] + 4 * v232) != v230 )
              {
                if ( ++v232 >= (int)v231 )
                  goto LABEL_319;
              }
LABEL_321:
              if ( (v230 & 0x8000u) == 0 )
                goto LABEL_323;
              goto LABEL_322;
            }
LABEL_319:
            if ( v231 < v206[1] )
            {
              v233 = v206[2];
              *v206 = v231 + 1;
              *(_DWORD *)(v233 + 4 * v231) = v230;
              goto LABEL_321;
            }
            v457 = v198;
            v461 = v165;
            v208 = 2 * v231;
            if ( !v231 )
              v208 = 1;
            v209 = (char *)rcAlloc(4 * v208, rcAllocHint::RC_ALLOC_TEMP);
            v210 = (char *)v206[2];
            v211 = *v206;
            v212 = 4LL * *v206;
            v443 = v209;
            if ( v212 > 0 )
            {
              v213 = v212 >> 2;
              v214 = 1;
              if ( v213 > 0 )
                v214 = v213;
              if ( v214 < 8 )
              {
                v215 = 0;
                goto LABEL_309;
              }
              v216 = 1;
              if ( v213 > 0 )
                v216 = v213;
              if ( v209 < &v210[4 * v216] && &v209[4 * v216] > v210 )
              {
                v215 = 0;
                do
                {
LABEL_309:
                  *(_DWORD *)&v209[4 * v215] = *(_DWORD *)&v210[4 * v215];
                  ++v215;
                }
                while ( v215 < v213 );
                goto LABEL_310;
              }
              v215 = v214 & 0x7FFFFFFFFFFFFFF8LL;
              v217 = ((unsigned __int8)(((v214 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v214 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v219 = v217 - ((((v214 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v218 = 0;
                do
                {
                  v220 = *(_OWORD *)&v210[4 * v218 + 16];
                  *(_OWORD *)&v443[4 * v218] = *(_OWORD *)&v210[4 * v218];
                  *(_OWORD *)&v443[4 * v218 + 16] = v220;
                  v221 = *(_OWORD *)&v210[4 * v218 + 48];
                  *(_OWORD *)&v443[4 * v218 + 32] = *(_OWORD *)&v210[4 * v218 + 32];
                  *(_OWORD *)&v443[4 * v218 + 48] = v221;
                  v222 = *(_OWORD *)&v210[4 * v218 + 80];
                  *(_OWORD *)&v443[4 * v218 + 64] = *(_OWORD *)&v210[4 * v218 + 64];
                  *(_OWORD *)&v443[4 * v218 + 80] = v222;
                  v223 = _mm_loadu_si128((const __m128i *)&v210[4 * v218 + 112]);
                  *(__m128i *)&v443[4 * v218 + 96] = _mm_loadu_si128((const __m128i *)&v210[4 * v218 + 96]);
                  *(__m128i *)&v443[4 * v218 + 112] = v223;
                  v218 += 32;
                  v219 += 4;
                }
                while ( v219 );
                if ( (((unsigned __int8)(((v214 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_306;
              }
              else
              {
                v218 = 0;
                if ( (((unsigned __int8)(((v214 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_308;
LABEL_306:
                v224 = (__int64)&v210[4 * v218 + 16];
                v225 = (__int64)&v443[4 * v218 + 16];
                v226 = 32 * v217;
                v227 = 0;
                do
                {
                  v228 = _mm_loadu_si128((const __m128i *)(v224 + v227));
                  *(__m128i *)(v225 + v227 - 16) = _mm_loadu_si128((const __m128i *)(v224 + v227 - 16));
                  *(__m128i *)(v225 + v227) = v228;
                  v227 += 32;
                }
                while ( v226 != v227 );
              }
LABEL_308:
              v209 = v443;
              if ( v214 == v215 )
                goto LABEL_310;
              goto LABEL_309;
            }
LABEL_310:
            *(_DWORD *)&v209[4 * v211] = v230;
            *v206 = v211 + 1;
            v206[1] = v208;
            rcFree(v210);
            v206[2] = v443;
            v168 = v414;
            v169 = chf;
            v164 = ptra;
            v165 = v461;
            v170 = v426;
            v198 = v457;
            if ( (v230 & 0x8000u) == 0 )
              goto LABEL_323;
LABEL_322:
            *((_BYTE *)v206 - 5) = 1;
LABEL_323:
            ++v207;
          }
          while ( v207 < 4 );
          v173 = v451;
LABEL_325:
          ++v197;
        }
        while ( v197 < v198 );
        v171 = v444;
        if ( (int)v444 < 2 )
        {
          v156 = (unsigned __int16)v429;
        }
        else
        {
          v253 = 0;
          v254 = 1;
          do
          {
            v255 = v253;
            v422 = v253 + 1;
            if ( v253 + 1 < (int)v444 )
            {
              v256 = v254;
              do
              {
                v257 = *(int *)&v165[4 * v255];
                v258 = *(int *)&v165[4 * v256];
                if ( (_DWORD)v257 != (_DWORD)v258 )
                {
                  v259 = v165;
                  addUniqueFloorRegion(&v164[v257], v258);
                  addUniqueFloorRegion(&ptra[v258], *(_DWORD *)&v259[4 * v255]);
                  v165 = v259;
                  v164 = ptra;
                }
                ++v256;
                v169 = chf;
                v170 = v426;
              }
              while ( v256 < (int)v444 );
            }
            ++v254;
            v253 = v422;
          }
          while ( v422 < ((v444 << 32) - 0x100000000LL) >> 32 );
          v168 = v414;
          v156 = (unsigned __int16)v429;
          v171 = v444;
        }
LABEL_361:
        v167 = v173;
        ++v441;
      }
      while ( v441 < v170 );
LABEL_364:
      v166 = v171;
      v167 = v173;
      ++v437;
    }
    while ( v437 < v464 );
  }
  v261 = v453 & 3;
  if ( (unsigned __int64)(v453 - 1) >= 3 )
  {
    p_id = &v164[3].id;
    v262 = 0;
    do
    {
      *(p_id - 96) = 0;
      *(p_id - 64) = 0;
      *(p_id - 32) = 0;
      *p_id = 0;
      v262 += 4;
      p_id += 128;
    }
    while ( v453 - v261 != v262 );
  }
  else
  {
    v262 = 0;
  }
  v462 = v165;
  if ( (v453 & 3) != 0 )
  {
    v264 = &v164[v262].id;
    v265 = -v261;
    do
    {
      *v264 = 0;
      v264 += 32;
      ++v265;
    }
    while ( v265 );
  }
  v266 = (unsigned __int64)rcAlloc(0x80u, rcAllocHint::RC_ALLOC_TEMP);
  v267 = (char *)(v266 + 128);
  if ( v266 + 4 > v266 + 128 )
    v267 = (char *)(v266 + 4);
  v268 = (int *)v266;
  memset((void *)v266, 0, (unsigned __int64)&v267[~v266 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v269 = v268;
  v270 = v414;
  if ( !(_WORD)v429 )
  {
    v274 = ptra;
    goto LABEL_497;
  }
  v449 = 1;
  v271 = 32;
  v272 = 1;
  v433 = 32;
  v273 = v269;
  v274 = ptra;
  do
  {
    v276 = v272 << 6;
    if ( v274[v272].id )
      continue;
    *(unsigned __int16 *)((char *)&v274->id + v276) = v449;
    v459 = v272;
    if ( v271 < 0 )
    {
      v277 = v271;
      v278 = (char *)v269;
      v279 = (char *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
      if ( 4 * v277 <= 0 )
        goto LABEL_404;
      v280 = (4 * v277) >> 2;
      v281 = 1;
      if ( v280 > 0 )
        v281 = (4 * v277) >> 2;
      if ( v281 < 8 )
      {
        v282 = 0;
        goto LABEL_403;
      }
      v283 = 1;
      if ( v280 > 0 )
        v283 = (4 * v277) >> 2;
      if ( v279 < &v278[4 * v283] && v278 < &v279[4 * v283] )
      {
        v282 = 0;
        goto LABEL_403;
      }
      v282 = v281 & 0x7FFFFFFFFFFFFFF8LL;
      v284 = ((unsigned __int8)(((v281 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v281 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v286 = v284 - ((((v281 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v285 = 0;
        do
        {
          v287 = *(_OWORD *)&v278[4 * v285 + 16];
          *(_OWORD *)&v279[4 * v285] = *(_OWORD *)&v278[4 * v285];
          *(_OWORD *)&v279[4 * v285 + 16] = v287;
          v288 = *(_OWORD *)&v278[4 * v285 + 48];
          *(_OWORD *)&v279[4 * v285 + 32] = *(_OWORD *)&v278[4 * v285 + 32];
          *(_OWORD *)&v279[4 * v285 + 48] = v288;
          v289 = *(_OWORD *)&v278[4 * v285 + 80];
          *(_OWORD *)&v279[4 * v285 + 64] = *(_OWORD *)&v278[4 * v285 + 64];
          *(_OWORD *)&v279[4 * v285 + 80] = v289;
          v290 = _mm_loadu_si128((const __m128i *)&v278[4 * v285 + 112]);
          *(__m128i *)&v279[4 * v285 + 96] = _mm_loadu_si128((const __m128i *)&v278[4 * v285 + 96]);
          *(__m128i *)&v279[4 * v285 + 112] = v290;
          v285 += 32;
          v286 += 4;
        }
        while ( v286 );
        if ( (((unsigned __int8)(((v281 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_402:
          v280 = (4 * v277) >> 2;
          if ( v281 != v282 )
          {
            do
            {
LABEL_403:
              *(_DWORD *)&v279[4 * v282] = *(_DWORD *)&v278[4 * v282];
              ++v282;
            }
            while ( v282 < v280 );
          }
LABEL_404:
          rcFree(v278);
          v275 = v279;
          goto LABEL_405;
        }
      }
      else
      {
        v285 = 0;
        if ( (((unsigned __int8)(((v281 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_402;
      }
      v291 = (__int64)&v278[4 * v285 + 16];
      v292 = &v279[4 * v285 + 16];
      v293 = 32 * v284;
      v294 = 0;
      do
      {
        v295 = _mm_loadu_si128((const __m128i *)(v291 + v294));
        *(__m128i *)&v292[v294 - 16] = _mm_loadu_si128((const __m128i *)(v291 + v294 - 16));
        *(__m128i *)&v292[v294] = v295;
        v294 += 32;
      }
      while ( v293 != v294 );
      goto LABEL_402;
    }
    if ( v433 <= 0 )
    {
      v275 = (char *)v269;
LABEL_405:
      v296 = (int *)rcAlloc(4u, rcAllocHint::RC_ALLOC_TEMP);
      *v296 = v272;
      v297 = v296;
      rcFree(v275);
      v269 = v297;
      v273 = v297;
      v433 = 1;
      v274 = ptra;
      goto LABEL_406;
    }
    *v269 = v272;
LABEL_406:
    v298 = (rcRegion *)((char *)v274 + v276);
    v299 = 1;
    v271 = 1;
    v445 = (__int64)&v274->floors + v276;
    do
    {
      v300 = *v269;
      v301 = v299 - 1;
      if ( v299 < 2 )
        goto LABEL_421;
      if ( (unsigned int)v301 > 7 )
      {
        v303 = v271;
        v302 = v301 & 0xFFFFFFF8;
        v304 = ((unsigned __int8)((unsigned __int64)(v302 - 8) >> 3) + 1) & 3;
        if ( (unsigned __int64)(v302 - 8) >= 0x18 )
        {
          v306 = v304 - (((unsigned __int64)(v302 - 8) >> 3) + 1);
          v305 = 0;
          do
          {
            v307 = *(_OWORD *)&v269[v305 + 5];
            v308 = _mm_loadu_si128((const __m128i *)&v269[v305 + 9]);
            v309 = _mm_loadu_si128((const __m128i *)&v269[v305 + 13]);
            *(_OWORD *)&v269[v305] = *(_OWORD *)&v269[v305 + 1];
            *(_OWORD *)&v269[v305 + 4] = v307;
            *(__m128i *)&v269[v305 + 8] = v308;
            *(__m128i *)&v269[v305 + 12] = v309;
            v310 = *(_OWORD *)&v269[v305 + 21];
            *(_OWORD *)&v269[v305 + 16] = *(_OWORD *)&v269[v305 + 17];
            *(_OWORD *)&v269[v305 + 20] = v310;
            v311 = _mm_loadu_si128((const __m128i *)&v269[v305 + 29]);
            *(__m128i *)&v269[v305 + 24] = _mm_loadu_si128((const __m128i *)&v269[v305 + 25]);
            *(__m128i *)&v269[v305 + 28] = v311;
            v305 += 32;
            v306 += 4;
          }
          while ( v306 );
          if ( (((unsigned __int8)((unsigned __int64)(v302 - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_416;
        }
        else
        {
          v305 = 0;
          if ( (((unsigned __int8)((unsigned __int64)(v302 - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_418;
LABEL_416:
          v312 = -v304;
          do
          {
            v313 = (4 * v305) | 4;
            v314 = _mm_loadu_si128((const __m128i *)((char *)v269 + v313 + 16));
            *(__m128i *)&v269[v305] = _mm_loadu_si128((const __m128i *)((char *)v269 + v313));
            *(__m128i *)&v269[v305 + 4] = v314;
            v305 += 8;
            ++v312;
          }
          while ( v312 );
        }
LABEL_418:
        v271 = v303;
        if ( v302 == v301 )
          goto LABEL_421;
        goto LABEL_419;
      }
      v302 = 0;
LABEL_419:
      v315 = (__int64)&v269[v302 + 1];
      v316 = (unsigned int)v301 - v302;
      v317 = 0;
      do
      {
        *(_DWORD *)(v315 + 4 * v317 - 4) = *(_DWORD *)(v315 + 4 * v317);
        ++v317;
      }
      while ( v316 != v317 );
LABEL_421:
      v318 = v301;
      if ( v271 > v301 )
      {
        v319 = v273;
        goto LABEL_446;
      }
      if ( v271 >= v301 )
      {
        v319 = v273;
        v318 = v271;
        goto LABEL_446;
      }
      v320 = (unsigned __int64)v269;
      v321 = v269;
      v319 = (int *)rcAlloc(4LL * v301, rcAllocHint::RC_ALLOC_TEMP);
      v322 = 4 * v271;
      if ( v322 <= 0 )
        goto LABEL_445;
      v323 = v322 >> 2;
      v324 = 1;
      if ( v323 > 0 )
        v324 = v323;
      if ( v324 < 8 )
      {
        v325 = 0;
        goto LABEL_444;
      }
      v326 = 1;
      if ( v323 > 0 )
        v326 = v323;
      if ( (unsigned __int64)v319 < v320 + 4 * v326 && v320 < (unsigned __int64)&v319[v326] )
      {
        v325 = 0;
        do
        {
LABEL_444:
          v319[v325] = v321[v325];
          ++v325;
        }
        while ( v325 < v323 );
        goto LABEL_445;
      }
      v327 = v323;
      v325 = v324 & 0x7FFFFFFFFFFFFFF8LL;
      v328 = ((unsigned __int8)(((v324 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v324 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
      {
        v329 = 0;
        if ( (((unsigned __int8)(((v324 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_443;
LABEL_441:
        v335 = v320 + 4 * v329 + 16;
        v336 = (__int64)&v319[v329 + 4];
        v337 = 32 * v328;
        v338 = 0;
        do
        {
          v339 = _mm_loadu_si128((const __m128i *)(v335 + v338));
          *(__m128i *)(v336 + v338 - 16) = _mm_loadu_si128((const __m128i *)(v335 + v338 - 16));
          *(__m128i *)(v336 + v338) = v339;
          v338 += 32;
        }
        while ( v337 != v338 );
        goto LABEL_443;
      }
      v330 = v328 - ((((v324 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v329 = 0;
      do
      {
        v331 = *(_OWORD *)(v320 + 4 * v329 + 16);
        *(_OWORD *)&v319[v329] = *(_OWORD *)(v320 + 4 * v329);
        *(_OWORD *)&v319[v329 + 4] = v331;
        v332 = *(_OWORD *)(v320 + 4 * v329 + 48);
        *(_OWORD *)&v319[v329 + 8] = *(_OWORD *)(v320 + 4 * v329 + 32);
        *(_OWORD *)&v319[v329 + 12] = v332;
        v333 = *(_OWORD *)(v320 + 4 * v329 + 80);
        *(_OWORD *)&v319[v329 + 16] = *(_OWORD *)(v320 + 4 * v329 + 64);
        *(_OWORD *)&v319[v329 + 20] = v333;
        v334 = _mm_loadu_si128((const __m128i *)(v320 + 4 * v329 + 112));
        *(__m128i *)&v319[v329 + 24] = _mm_loadu_si128((const __m128i *)(v320 + 4 * v329 + 96));
        *(__m128i *)&v319[v329 + 28] = v334;
        v329 += 32;
        v330 += 4;
      }
      while ( v330 );
      if ( (((unsigned __int8)(((v324 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        goto LABEL_441;
LABEL_443:
      v323 = v327;
      if ( v324 != v325 )
        goto LABEL_444;
LABEL_445:
      rcFree(v321);
      v269 = v319;
      v433 = v318;
      v274 = ptra;
LABEL_446:
      v340 = v300 << 6;
      v341 = *(rcSizeType *)((char *)&v274->connections.m_impl.m_size + v340);
      if ( (int)v341 > 0 )
      {
        v342 = (int **)((char *)&v274->connections.m_impl.m_data + v340);
        v343 = (int)v341;
        v344 = 0;
        v271 = v318;
        v270 = v414;
        v345 = (_QWORD *)v445;
        v452 = v342;
        v438 = (int)v341;
        while ( 1 )
        {
          v346 = *(_DWORD *)(*v342 + 4 * v344);
          v347 = (__int64)v346 << 6;
          if ( !*(unsigned __int16 *)((char *)&v274->id + v347) )
            break;
          v273 = v319;
LABEL_468:
          ++v344;
          v319 = v273;
          if ( v344 >= v343 )
            goto LABEL_494;
        }
        if ( (int)*v345 > 0 )
        {
          v348 = 0;
          while ( *(_DWORD *)(v345[2] + 4 * v348) != v346 )
          {
            if ( ++v348 >= (int)*v345 )
              goto LABEL_454;
          }
          v273 = v319;
          goto LABEL_467;
        }
LABEL_454:
        v442 = v271;
        if ( v271 < v433 )
        {
          v427 = v269;
          v269[v271] = v346;
          v349 = v319;
LABEL_456:
          v423 = v349;
          *(unsigned __int16 *)((char *)&v274->id + v347) = v449;
          if ( *(int *)((char *)&v274->floors.m_impl.m_size + v347) > 0 )
          {
            v350 = 0;
            do
              addUniqueFloorRegion(v298, (*(int **)((char *)&ptra->floors.m_impl.m_data + v347))[v350++]);
            while ( v350 < *(int *)((char *)&ptra->floors.m_impl.m_size + v347) );
          }
          v345 = (_QWORD *)v445;
          v274 = ptra;
          v351 = *(_DWORD *)((char *)&ptra->ymin + v347);
          if ( (unsigned __int16)*(_DWORD *)(v445 - 28) < (unsigned __int16)v351 )
            LOWORD(v351) = *(_DWORD *)(v445 - 28);
          *(_WORD *)(v445 - 28) = v351;
          v352 = *(unsigned __int16 *)((char *)&ptra->ymax + v347);
          if ( *(_WORD *)(v445 - 26) > v352 )
            v352 = *(_WORD *)(v445 - 26);
          *(_WORD *)(v445 - 26) = v352;
          v298->spanCount += *(int *)((char *)&ptra->spanCount + v347);
          *(int *)((char *)&ptra->spanCount + v347) = 0;
          v353 = 1;
          if ( !*(_BYTE *)(v445 - 29) )
            v353 = *(&ptra->connectsToBorder + v347);
          v271 = v442 + 1;
          *(_BYTE *)(v445 - 29) = v353;
          v270 = v414;
          v269 = v427;
          v273 = v423;
          v342 = v452;
LABEL_467:
          v343 = v438;
          goto LABEL_468;
        }
        v354 = v271;
        v355 = (unsigned __int64)v269;
        v356 = 2 * v354;
        v15 = v354 == 0;
        v357 = 1;
        if ( !v15 )
          v357 = v356;
        v433 = v357;
        v358 = (int *)rcAlloc(4 * v357, rcAllocHint::RC_ALLOC_TEMP);
        v359 = (_DWORD *)v355;
        if ( 4 * v442 <= 0 )
          goto LABEL_492;
        v360 = (4 * v442) >> 2;
        v361 = 1;
        if ( v360 > 0 )
          v361 = (4 * v442) >> 2;
        if ( v361 < 8 )
        {
          v362 = 0;
          goto LABEL_491;
        }
        v363 = 1;
        if ( v360 > 0 )
          v363 = (4 * v442) >> 2;
        if ( (unsigned __int64)v358 < v355 + 4 * v363 && v355 < (unsigned __int64)&v358[v363] )
        {
          v362 = 0;
          goto LABEL_491;
        }
        v362 = v361 & 0x7FFFFFFFFFFFFFF8LL;
        v364 = ((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v361 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v366 = v364 - ((((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v365 = 0;
          do
          {
            v367 = *(_OWORD *)&v359[v365 + 4];
            *(_OWORD *)&v358[v365] = *(_OWORD *)&v359[v365];
            *(_OWORD *)&v358[v365 + 4] = v367;
            v368 = *(_OWORD *)&v359[v365 + 12];
            *(_OWORD *)&v358[v365 + 8] = *(_OWORD *)&v359[v365 + 8];
            *(_OWORD *)&v358[v365 + 12] = v368;
            v369 = *(_OWORD *)&v359[v365 + 20];
            *(_OWORD *)&v358[v365 + 16] = *(_OWORD *)&v359[v365 + 16];
            *(_OWORD *)&v358[v365 + 20] = v369;
            v370 = _mm_loadu_si128((const __m128i *)&v359[v365 + 28]);
            *(__m128i *)&v358[v365 + 24] = _mm_loadu_si128((const __m128i *)&v359[v365 + 24]);
            *(__m128i *)&v358[v365 + 28] = v370;
            v365 += 32;
            v366 += 4;
          }
          while ( v366 );
          if ( (((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_490:
            if ( v361 != v362 )
            {
              do
              {
LABEL_491:
                v358[v362] = v359[v362];
                ++v362;
              }
              while ( v362 < v360 );
            }
LABEL_492:
            v358[v442] = v346;
            v376 = v358;
            rcFree(v359);
            v349 = v376;
            v427 = v376;
            v274 = ptra;
            goto LABEL_456;
          }
        }
        else
        {
          v365 = 0;
          if ( (((unsigned __int8)(((v361 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_490;
        }
        v371 = (__int64)&v359[v365 + 4];
        v372 = (__int64)&v358[v365 + 4];
        v373 = 32 * v364;
        v374 = 0;
        do
        {
          v375 = _mm_loadu_si128((const __m128i *)(v371 + v374));
          *(__m128i *)(v372 + v374 - 16) = _mm_loadu_si128((const __m128i *)(v371 + v374 - 16));
          *(__m128i *)(v372 + v374) = v375;
          v374 += 32;
        }
        while ( v373 != v374 );
        goto LABEL_490;
      }
      v273 = v319;
      v271 = v318;
      v270 = v414;
LABEL_494:
      v299 = v271;
    }
    while ( (int)v271 > 0 );
    ++v449;
    v156 = (unsigned __int16)v429;
    v272 = v459;
  }
  while ( v272++ < v156 );
LABEL_497:
  v378 = 0;
  while ( 2 )
  {
    v379 = v378 << 6;
    spanCount = v274[v378].spanCount;
    if ( spanCount > 0 && spanCount < minRegionArea && !*(&v274->connectsToBorder + v379) )
    {
      v381 = *(unsigned __int16 *)((char *)&v274->id + v379);
      if ( (_WORD)v156 )
      {
        v382 = &v274[1].id;
        v383 = 0;
        do
        {
          if ( *(v382 - 32) == v381 )
            *(v382 - 32) = 0;
          if ( *v382 == v381 )
            *v382 = 0;
          v383 += 2;
          v382 += 64;
        }
        while ( v453 - (v453 & 1) != v383 );
        if ( (v453 & 1) == 0 )
          goto LABEL_513;
      }
      else
      {
        v383 = 0;
        if ( (v453 & 1) == 0 )
          goto LABEL_513;
      }
      v384 = v383 << 6;
      if ( *(unsigned __int16 *)((char *)&v274->id + v384) == v381 )
        *(unsigned __int16 *)((char *)&v274->id + v384) = 0;
    }
LABEL_513:
    if ( ++v378 != v453 )
      continue;
    break;
  }
  if ( (_WORD)v429 )
  {
    p_remap = &v274[1].remap;
    v386 = 0;
    do
    {
      *(p_remap - 64) = *((_WORD *)p_remap - 34) > 0;
      *p_remap = *((_WORD *)p_remap - 2) > 0;
      v386 += 2;
      p_remap += 128;
    }
    while ( v453 - (v453 & 1) != v386 );
    if ( (v453 & 1) != 0 )
LABEL_518:
      v274[v386].remap = v274[v386].id > 0;
  }
  else
  {
    v386 = 0;
    if ( (v453 & 1) != 0 )
      goto LABEL_518;
  }
  v387 = &v274->id;
  v388 = 0;
  v389 = 0;
  do
  {
    if ( v274[v388].remap )
    {
      id = v274[v388].id;
      ++v389;
      v391 = v387;
      v392 = v388;
      while ( 1 )
      {
        *v391 = v389;
        *((_BYTE *)v391 + 4) = 0;
        if ( v392 >= v156 )
          break;
        while ( 1 )
        {
          ++v392;
          v393 = v391[32];
          v391 += 32;
          if ( v393 == id )
            break;
          if ( v392 >= v156 )
            goto LABEL_525;
        }
      }
    }
LABEL_525:
    ++v388;
    v387 += 32;
  }
  while ( v388 != v453 );
  *((_WORD *)chf + 13) = v389;
  v394 = *((int *)chf + 2);
  if ( v394 > 0 )
  {
    v395 = v394 & 1;
    if ( (_DWORD)v394 == 1 )
    {
      v396 = 0;
      goto LABEL_538;
    }
    v397 = v394 - v395;
    v396 = 0;
    do
    {
      v398 = (unsigned __int16)v270[v396];
      if ( (v398 & 0x8000u) == 0LL )
        v270[v396] = v274[v398].id;
      v399 = (unsigned __int16)v270[v396 + 1];
      if ( (v399 & 0x8000u) == 0LL )
        v270[v396 + 1] = v274[v399].id;
      v396 += 2;
    }
    while ( v397 != v396 );
    if ( v395 )
    {
LABEL_538:
      v400 = (unsigned __int16)v270[v396];
      if ( (v400 & 0x8000u) == 0LL )
        v270[v396] = v274[v400].id;
    }
  }
  v401 = v269;
  p_m_data = (void **)&v274->connections.m_impl.m_data;
  v403 = -1;
  do
  {
    rcFree(p_m_data[3]);
    rcFree(*p_m_data);
    ++v403;
    p_m_data += 8;
  }
  while ( v403 < v156 );
  rcFree(ptra);
  rcFree(v401);
  v260 = 1;
  rcFree(v462);
LABEL_543:
  rcFree(0);
  v5 = ctx;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 24);
  if ( !v260 )
  {
    v96 = 0;
    v405 = v455;
    goto LABEL_556;
  }
  v404 = *((int *)chf + 2);
  v96 = 1;
  v405 = v455;
  if ( v404 <= 0 )
    goto LABEL_556;
  v406 = *((_QWORD *)chf + 9);
  v407 = v404 & 3;
  if ( (unsigned __int64)(v404 - 1) >= 3 )
  {
    v410 = v404 - v407;
    v408 = 0;
    v409 = v414;
    do
    {
      *(_WORD *)(v406 + 8 * v408 + 2) = v414[v408];
      *(_WORD *)(v406 + 8 * v408 + 10) = v414[v408 + 1];
      *(_WORD *)(v406 + 8 * v408 + 18) = v414[v408 + 2];
      *(_WORD *)(v406 + 8 * v408 + 26) = v414[v408 + 3];
      v408 += 4;
    }
    while ( v410 != v408 );
    if ( v407 )
      goto LABEL_554;
  }
  else
  {
    v408 = 0;
    v409 = v414;
    if ( (v404 & 3) == 0 )
      goto LABEL_556;
LABEL_554:
    v411 = v406 + 8 * v408 + 2;
    v412 = 0;
    do
    {
      *(_WORD *)(v411 + 8 * v412) = v409[v408 + v412];
      ++v412;
    }
    while ( v407 != v412 );
  }
LABEL_556:
  rcFree(v405);
LABEL_557:
  rcFree(v456);
LABEL_558:
  rcFree(v414);
  if ( v5->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v5->_vptr$rcContext + 6))(v5, 20);
  return v96;
}


// Address: 0x1f10850 | Name: _ZL20addUniqueFloorRegionR8rcRegioni
void __fastcall addUniqueFloorRegion(rcRegion *reg, int n)
{
  rcSizeType m_size; // rax
  __int64 v5; // rsi
  int *m_data; // rcx
  rcSizeType v7; // r15
  int *v8; // r14
  rcSizeType v9; // r9
  int *v10; // rdi
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int64 v23; // rsi
  __int128 v24; // xmm1

  m_size = reg->floors.m_impl.m_size;
  if ( (int)m_size <= 0 )
  {
LABEL_5:
    if ( m_size < reg->floors.m_impl.m_cap )
    {
      m_data = reg->floors.m_impl.m_data;
      reg->floors.m_impl.m_size = m_size + 1;
      m_data[m_size] = n;
      return;
    }
    v7 = 2 * m_size;
    if ( !m_size )
      v7 = 1;
    v8 = (int *)rcAlloc(4 * v7, rcAllocHint::RC_ALLOC_TEMP);
    v9 = reg->floors.m_impl.m_size;
    v10 = reg->floors.m_impl.m_data;
    if ( 4 * v9 <= 0 )
      goto LABEL_30;
    v11 = (4 * v9) >> 2;
    v12 = 1;
    if ( v11 > 0 )
      v12 = (4 * v9) >> 2;
    if ( v12 < 8 )
    {
      v13 = 0;
      goto LABEL_29;
    }
    v14 = 1;
    if ( v11 > 0 )
      v14 = (4 * v9) >> 2;
    if ( v8 < &v10[v14] && &v8[v14] > v10 )
    {
      v13 = 0;
      goto LABEL_29;
    }
    v13 = v12 & 0x7FFFFFFFFFFFFFF8LL;
    v15 = ((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v12 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v17 = v15 - ((((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v16 = 0;
      do
      {
        v18 = *(_OWORD *)&v10[v16 + 4];
        *(_OWORD *)&v8[v16] = *(_OWORD *)&v10[v16];
        *(_OWORD *)&v8[v16 + 4] = v18;
        v19 = *(_OWORD *)&v10[v16 + 12];
        *(_OWORD *)&v8[v16 + 8] = *(_OWORD *)&v10[v16 + 8];
        *(_OWORD *)&v8[v16 + 12] = v19;
        v20 = *(_OWORD *)&v10[v16 + 20];
        *(_OWORD *)&v8[v16 + 16] = *(_OWORD *)&v10[v16 + 16];
        *(_OWORD *)&v8[v16 + 20] = v20;
        v21 = *(_OWORD *)&v10[v16 + 28];
        *(_OWORD *)&v8[v16 + 24] = *(_OWORD *)&v10[v16 + 24];
        *(_OWORD *)&v8[v16 + 28] = v21;
        v16 += 32;
        v17 += 4;
      }
      while ( v17 );
      if ( (((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_28:
        if ( v12 != v13 )
        {
          do
          {
LABEL_29:
            v8[v13] = v10[v13];
            ++v13;
          }
          while ( v13 < v11 );
        }
LABEL_30:
        v8[v9] = n;
        reg->floors.m_impl.m_size = v9 + 1;
        reg->floors.m_impl.m_cap = v7;
        rcFree(v10);
        reg->floors.m_impl.m_data = v8;
        return;
      }
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_28;
    }
    v22 = 4 * v16 + 16;
    v23 = -v15;
    do
    {
      v24 = *(_OWORD *)((char *)v10 + v22);
      *(_OWORD *)((char *)v8 + v22 - 16) = *(_OWORD *)((char *)v10 + v22 - 16);
      *(_OWORD *)((char *)v8 + v22) = v24;
      v22 += 32;
      ++v23;
    }
    while ( v23 );
    goto LABEL_28;
  }
  v5 = 0;
  while ( reg->floors.m_impl.m_data[v5] != n )
  {
    if ( ++v5 >= (int)m_size )
      goto LABEL_5;
  }
}


// Address: 0x1f10a30 | Name: _GLOBAL__sub_I_RecastRegion.cpp
void __cdecl GLOBAL__sub_I_RecastRegion_cpp()
{
  qword_2AB73B8 = (__int64)boost::system::generic_category();
  qword_2AB73C0 = (__int64)boost::system::generic_category();
  qword_2AB73C8 = (__int64)boost::system::system_category();
}


