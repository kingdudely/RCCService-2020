// Address: 0x20f0ce0 | Name: meshopt_optimizeOverdraw
void __fastcall meshopt_optimizeOverdraw(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        const float *vertex_positions,
        size_t vertex_count,
        size_t vertex_positions_stride,
        float threshold)
{
  __int64 v7; // r14
  __int64 v12; // rax
  size_t v13; // rdi
  size_t v14; // rdi
  size_t v15; // r14
  void *v16; // r13
  _DWORD *v17; // rax
  unsigned int *v18; // rax
  int v19; // edi
  size_t v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int64 v23; // r8
  int v24; // esi
  size_t v25; // rdi
  _DWORD *v26; // rax
  size_t v27; // r14
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  unsigned __int64 v31; // r10
  size_t v32; // r11
  int v33; // r14d
  int v34; // eax
  __int64 v35; // r8
  const unsigned int *v36; // rdx
  size_t v37; // rsi
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rbp
  int v41; // edi
  float v42; // xmm1_4
  unsigned __int64 v43; // rdi
  float v44; // xmm0_4
  const unsigned int *v45; // rax
  int v46; // ecx
  unsigned __int64 v47; // rdx
  int v48; // ebp
  __int64 v49; // rsi
  __int64 v50; // r9
  __int64 v51; // r8
  int v52; // esi
  int v53; // esi
  float *v54; // rax
  size_t v55; // r15
  float v56; // xmm1_4
  __int64 v57; // rcx
  float v58; // xmm2_4
  float v59; // xmm3_4
  _DWORD *v60; // r9
  __int64 v61; // r10
  size_t v62; // rsi
  size_t v63; // rdi
  size_t v64; // rcx
  float v65; // xmm0_4
  __int64 v66; // r8
  __int128 v67; // xmm13
  size_t v68; // rdx
  __int64 v69; // rcx
  size_t v70; // rsi
  float v71; // xmm2_4
  float v72; // xmm10_4
  __int128 v73; // xmm6
  __int128 v74; // xmm5
  float v75; // xmm12_4
  size_t v76; // rdi
  size_t v77; // rbp
  __m128 v78; // xmm1
  size_t v79; // rbx
  __m128 v80; // xmm3
  __int128 v81; // xmm0
  __m128 v82; // xmm13
  __m128 v83; // xmm11
  __m128 v84; // xmm9
  __m128 v85; // xmm14
  __m128 v86; // xmm8
  float v87; // xmm15_4
  __int128 v88; // xmm4
  __int128 v89; // xmm7
  __m128 v90; // xmm6
  float v91; // xmm5_4
  __m128 v92; // xmm0
  __m128 v93; // xmm9
  float v94; // xmm5_4
  __m128 v95; // xmm3
  __m128 v96; // xmm0
  __m128 v97; // xmm0
  float v98; // xmm0_4
  float v99; // xmm10_4
  float v100; // xmm6_4
  float v101; // xmm5_4
  float v102; // xmm7_4
  float v103; // xmm1_4
  __m128 v104; // xmm2
  float v105; // xmm2_4
  float v106; // xmm1_4
  size_t v107; // rdi
  _WORD *v108; // r12
  _DWORD *v109; // r15
  unsigned __int64 v110; // rax
  __m128 v111; // xmm1
  __int64 v112; // rcx
  unsigned __int64 v113; // r9
  _DWORD *v114; // r8
  float v115; // xmm2_4
  __m128 v116; // xmm0
  float *v117; // rcx
  __int64 v118; // rdx
  unsigned __int64 i; // rax
  __m128 v120; // xmm1
  __int64 v121; // rcx
  __m128i si128; // xmm5
  __m128 v123; // xmm7
  __m128 v124; // xmm6
  __m128 v125; // xmm7
  __m128 v126; // xmm5
  __int64 v127; // rbx
  unsigned __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rdx
  __int64 v131; // rdx
  __int64 v132; // rdx
  __int64 v133; // rsi
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rsi
  __int64 v138; // rdx
  __int64 v139; // rsi
  __int64 v140; // rdx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rsi
  __int64 v145; // rdi
  __int64 v146; // rsi
  __int64 v147; // rdi
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rbx
  __int64 v151; // r12
  __int64 v152; // rcx
  __int64 v153; // rax
  unsigned __int64 v154; // rcx
  size_t v155; // rbp
  size_t v156; // rbp
  void *v157; // rdi
  __int64 v158; // [rsp+0h] [rbp-2148h]
  _DWORD *v159; // [rsp+8h] [rbp-2140h]
  unsigned __int64 v160; // [rsp+10h] [rbp-2138h]
  float v162; // [rsp+1Ch] [rbp-212Ch]
  size_t n; // [rsp+20h] [rbp-2128h]
  __int64 na; // [rsp+20h] [rbp-2128h]
  __m128 nb; // [rsp+20h] [rbp-2128h]
  float *nc; // [rsp+20h] [rbp-2128h]
  const unsigned int *v167; // [rsp+38h] [rbp-2110h]
  unsigned __int64 v168; // [rsp+40h] [rbp-2108h]
  __m128 v169; // [rsp+40h] [rbp-2108h]
  const unsigned int *v170; // [rsp+58h] [rbp-20F0h]
  float v171; // [rsp+58h] [rbp-20F0h]
  _DWORD *v172; // [rsp+60h] [rbp-20E8h]
  float v173; // [rsp+60h] [rbp-20E8h]
  float v174; // [rsp+68h] [rbp-20E0h]
  void *src; // [rsp+78h] [rbp-20D0h]
  _OWORD v177[8]; // [rsp+80h] [rbp-20C8h] BYREF
  __int64 v178; // [rsp+100h] [rbp-2048h]
  _DWORD s[2062]; // [rsp+110h] [rbp-2038h] BYREF

  src = destination;
  memset(v177, 0, sizeof(v177));
  v178 = 0;
  v7 = 0;
  if ( !index_count || !vertex_count )
    goto LABEL_122;
  if ( src == indices )
  {
    v13 = -1;
    if ( index_count <= 0x3FFFFFFFFFFFFFFFLL )
      v13 = 4 * index_count;
    v178 = 1;
    *(_QWORD *)&v177[0] = meshopt_Allocator::StorageT<void>::allocate(v13);
    v167 = *(const unsigned int **)&v177[0];
    memcpy(*(void **)&v177[0], src, 4 * index_count);
    v12 = 1;
  }
  else
  {
    v167 = indices;
    v12 = 0;
  }
  v158 = v12;
  v14 = 4 * vertex_count;
  v15 = -1;
  n = 4 * vertex_count;
  if ( vertex_count > 0x3FFFFFFFFFFFFFFFLL )
    v14 = -1;
  v16 = meshopt_Allocator::StorageT<void>::allocate(v14);
  v178 = v158 + 1;
  *((_QWORD *)v177 + v158) = v16;
  if ( index_count <= 0xBFFFFFFFFFFFFFFFLL )
    v15 = 4 * (index_count / 3);
  v17 = meshopt_Allocator::StorageT<void>::allocate(v15);
  v178 = v158 + 2;
  v172 = v17;
  *((_QWORD *)v177 + v158 + 1) = v17;
  v168 = 0;
  memset(v16, 0, n);
  if ( index_count >= 3 )
  {
    v18 = (unsigned int *)(v167 + 2);
    v19 = 17;
    v168 = 0;
    v20 = 0;
    do
    {
      v21 = *(v18 - 2);
      v22 = *(v18 - 1);
      v23 = *v18;
      if ( (unsigned int)(v19 - *((_DWORD *)v16 + v21)) < 0x11 )
      {
        v24 = 0;
      }
      else
      {
        *((_DWORD *)v16 + v21) = v19++;
        v24 = 1;
      }
      if ( (unsigned int)(v19 - *((_DWORD *)v16 + v22)) >= 0x11 )
      {
        *((_DWORD *)v16 + v22) = v19++;
        ++v24;
      }
      if ( (unsigned int)(v19 - *((_DWORD *)v16 + v23)) >= 0x11 )
      {
        *((_DWORD *)v16 + v23) = v19++;
        ++v24;
      }
      if ( !v20 || v24 == 3 )
        v172[v168++] = v20;
      ++v20;
      v18 += 3;
    }
    while ( v20 < index_count / 3 );
  }
  v25 = -1;
  if ( index_count <= 0xBFFFFFFFFFFFFFFCLL )
    v25 = 4 * (index_count / 3) + 4;
  v26 = meshopt_Allocator::StorageT<void>::allocate(v25);
  v178 = v158 + 3;
  v159 = v26;
  *((_QWORD *)&v177[1] + v158) = v26;
  v27 = 0;
  memset(v16, 0, n);
  v28 = v168;
  if ( v168 )
  {
    v170 = v167 + 2;
    v29 = 0;
    v30 = 0;
    do
    {
      v31 = (unsigned int)v172[v30];
      v32 = index_count / 3;
      na = v30 + 1;
      if ( v30 + 1 < v28 )
        v32 = (unsigned int)v172[v30 + 1];
      v33 = v27 + 17;
      v34 = 0;
      v35 = v32 - v31;
      if ( v32 > v31 )
      {
        v36 = &v170[3 * v31];
        v34 = 0;
        v37 = v32 - v31;
        do
        {
          v38 = *(v36 - 2);
          v39 = *(v36 - 1);
          v40 = *v36;
          if ( (unsigned int)(v33 - *((_DWORD *)v16 + v38)) < 0x11 )
          {
            v41 = 0;
          }
          else
          {
            *((_DWORD *)v16 + v38) = v33++;
            v41 = 1;
          }
          if ( (unsigned int)(v33 - *((_DWORD *)v16 + v39)) >= 0x11 )
          {
            *((_DWORD *)v16 + v39) = v33++;
            ++v41;
          }
          if ( (unsigned int)(v33 - *((_DWORD *)v16 + v40)) >= 0x11 )
          {
            *((_DWORD *)v16 + v40) = v33++;
            ++v41;
          }
          v34 += v41;
          v36 += 3;
          --v37;
        }
        while ( v37 );
      }
      if ( v35 < 0 )
        v42 = (float)(int)(((unsigned __int64)v35 >> 1) | v35 & 1)
            + (float)(int)(((unsigned __int64)v35 >> 1) | v35 & 1);
      else
        v42 = (float)(int)v35;
      LODWORD(v27) = v33 + 17;
      v159[v29] = v31;
      v43 = v29 + 1;
      if ( v32 > v31 )
      {
        v44 = (float)((float)v34 / v42) * threshold;
        v45 = &v170[3 * v31];
        v46 = 0;
        v47 = v31;
        v48 = 0;
        do
        {
          v49 = *(v45 - 2);
          v50 = *(v45 - 1);
          v51 = *v45;
          if ( (unsigned int)(v27 - *((_DWORD *)v16 + v49)) < 0x11 )
          {
            v52 = 0;
          }
          else
          {
            *((_DWORD *)v16 + v49) = v27;
            LODWORD(v27) = v27 + 1;
            v52 = 1;
          }
          if ( (unsigned int)(v27 - *((_DWORD *)v16 + v50)) >= 0x11 )
          {
            *((_DWORD *)v16 + v50) = v27;
            LODWORD(v27) = v27 + 1;
            ++v52;
          }
          if ( (unsigned int)(v27 - *((_DWORD *)v16 + v51)) >= 0x11 )
          {
            *((_DWORD *)v16 + v51) = v27;
            LODWORD(v27) = v27 + 1;
            ++v52;
          }
          v53 = v48 + v52;
          if ( v44 >= (float)((float)v53 / (float)++v46) )
          {
            v159[v43++] = v47 + 1;
            LODWORD(v27) = v27 + 17;
            v53 = 0;
            v46 = 0;
          }
          ++v47;
          v45 += 3;
          v48 = v53;
        }
        while ( v32 != v47 );
      }
      v29 = v43 - 1;
      if ( v159[v43 - 1] == (_DWORD)v31 )
        v29 = v43;
      v30 = na;
      v28 = v168;
    }
    while ( na != v168 );
    v160 = v29;
    v27 = -1;
    if ( v29 <= 0x3FFFFFFFFFFFFFFFLL )
      v27 = 4 * v29;
  }
  else
  {
    v160 = 0;
  }
  v54 = (float *)meshopt_Allocator::StorageT<void>::allocate(v27);
  v178 = v158 + 4;
  *((_QWORD *)&v177[1] + v158 + 1) = v54;
  v55 = vertex_positions_stride >> 2;
  if ( index_count == 1 )
  {
    v56 = 0.0;
    v57 = 0;
    v58 = 0.0;
    v59 = 0.0;
    v60 = v159;
    v61 = v160;
LABEL_68:
    v64 = v55 * v167[v57];
    v56 = v56 + vertex_positions[v64 + 2];
    v58 = v58 + vertex_positions[v64 + 1];
    v59 = v59 + vertex_positions[v64];
    goto LABEL_69;
  }
  v56 = 0.0;
  v57 = 0;
  v58 = 0.0;
  v59 = 0.0;
  v60 = v159;
  v61 = v160;
  do
  {
    v62 = v55 * v167[v57];
    v63 = v55 * v167[v57 + 1];
    v59 = (float)(v59 + vertex_positions[v62]) + vertex_positions[v63];
    v58 = (float)(v58 + vertex_positions[v62 + 1]) + vertex_positions[v63 + 1];
    v56 = (float)(v56 + vertex_positions[v62 + 2]) + vertex_positions[v63 + 2];
    v57 += 2;
  }
  while ( index_count - (index_count & 1) != v57 );
  if ( (index_count & 1) != 0 )
    goto LABEL_68;
LABEL_69:
  if ( (index_count & 0x8000000000000000LL) != 0LL )
  {
    v65 = (float)(int)((index_count >> 1) | index_count & 1) + (float)(int)((index_count >> 1) | index_count & 1);
    if ( !v61 )
      goto LABEL_84;
  }
  else
  {
    v65 = (float)(int)index_count;
    if ( !v61 )
      goto LABEL_84;
  }
  v66 = 0;
  v67 = 0x40400000u;
  v173 = v56 / v65;
  v171 = v58 / v65;
  v162 = v59 / v65;
  do
  {
    v68 = (unsigned int)(3 * v60[v66]);
    v69 = v66 + 1;
    v70 = index_count;
    if ( v66 + 1 < (unsigned __int64)v61 )
      v70 = (unsigned int)(3 * v60[v66 + 1]);
    nb = 0;
    v71 = 0.0;
    v72 = 0.0;
    LODWORD(v73) = 0;
    LODWORD(v74) = 0;
    v75 = 0.0;
    if ( v70 > v68 )
    {
      nb = 0;
      v75 = 0.0;
      v74 = 0;
      v73 = 0;
      v72 = 0.0;
      v71 = 0.0;
      do
      {
        v76 = v55 * v167[v68];
        v77 = v55 * v167[v68 + 1];
        v169 = (__m128)*(unsigned __int64 *)&vertex_positions[v77];
        v78 = (__m128)*(unsigned __int64 *)&vertex_positions[v76];
        v79 = v55 * v167[v68 + 2];
        v80 = _mm_sub_ps(v169, v78);
        v81 = v67;
        v82 = (__m128)LODWORD(vertex_positions[v76 + 2]);
        v83 = (__m128)LODWORD(vertex_positions[v77 + 2]);
        v83.m128_f32[0] = v83.m128_f32[0] - v82.m128_f32[0];
        v84 = (__m128)LODWORD(vertex_positions[v79]);
        v174 = v84.m128_f32[0];
        v84.m128_f32[0] = v84.m128_f32[0] - v78.m128_f32[0];
        v85 = (__m128)*(unsigned __int64 *)&vertex_positions[v79 + 1];
        v86 = (__m128)_mm_shuffle_epi32((__m128i)v78, 229);
        v87 = vertex_positions[v77 + 2] + v82.m128_f32[0];
        v88 = v73;
        v89 = v74;
        v90 = _mm_sub_ps(v85, _mm_shuffle_ps(_mm_shuffle_ps(v82, v86, 0), v86, 226));
        v67 = v81;
        v91 = v83.m128_f32[0] * v84.m128_f32[0];
        v92 = _mm_mul_ps(v80, v90);
        v93 = _mm_unpacklo_ps(v84, v90);
        v94 = v91 - (float)(_mm_shuffle_ps(v90, v90, 229).m128_f32[0] * v80.m128_f32[0]);
        v73 = v88;
        v95 = _mm_shuffle_ps(v80, v80, 229);
        v96 = _mm_sub_ps(v92, _mm_mul_ps(v93, _mm_shuffle_ps(_mm_shuffle_ps(v83, v95, 0), v95, 226)));
        v71 = v71 + v94;
        nb = _mm_add_ps(nb, v96);
        v97 = _mm_mul_ps(v96, v96);
        v95.m128_f32[0] = _mm_shuffle_ps(v97, v97, 229).m128_f32[0] + (float)(v94 * v94);
        v74 = v89;
        v97.m128_f32[0] = fsqrt(v95.m128_f32[0] + v97.m128_f32[0]);
        v75 = v75 + v97.m128_f32[0];
        v97.m128_f32[0] = v97.m128_f32[0] / *(float *)&v67;
        v72 = v72 + (float)((float)((float)(v78.m128_f32[0] + v169.m128_f32[0]) + v174) * v97.m128_f32[0]);
        *(float *)&v73 = *(float *)&v88
                       + (float)((float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v169, 229).m128i_i32
                                               + v86.m128_f32[0])
                                       + v85.m128_f32[0])
                               * v97.m128_f32[0]);
        *(float *)&v74 = *(float *)&v89
                       + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v85, 229).m128i_i32 + v87)
                               * v97.m128_f32[0]);
        v68 += 3LL;
      }
      while ( v68 < v70 );
    }
    v98 = 0.0;
    if ( v75 != 0.0 )
      v98 = 1.0 / v75;
    v99 = v72 * v98;
    v100 = *(float *)&v73 * v98;
    v101 = *(float *)&v74 * v98;
    v102 = v71;
    v103 = v71 * v71;
    v104 = _mm_mul_ps(nb, nb);
    v105 = fsqrt((float)(_mm_shuffle_ps(v104, v104, 229).m128_f32[0] + v103) + v104.m128_f32[0]);
    v106 = 0.0;
    if ( v105 != 0.0 )
      v106 = 1.0 / v105;
    v54[v66++] = (float)((float)(v101 - v173) * (float)(nb.m128_f32[0] * v106))
               + (float)((float)((float)(v100 - v171) * (float)(v102 * v106))
                       + (float)((float)(v99 - v162) * (float)(_mm_shuffle_ps(nb, nb, 229).m128_f32[0] * v106)));
  }
  while ( v69 != v61 );
LABEL_84:
  nc = v54;
  v107 = -1;
  if ( v61 >= 0 )
    v107 = 2 * v61;
  v108 = meshopt_Allocator::StorageT<void>::allocate(v107);
  v178 = v158 + 5;
  *((_QWORD *)&v177[2] + v158) = v108;
  v109 = meshopt_Allocator::StorageT<void>::allocate(v27);
  v7 = v158 + 6;
  v178 = v158 + 6;
  *((_QWORD *)&v177[2] + v158 + 1) = v109;
  if ( !v160 )
  {
    memset(s, 0, 0x2000u);
    v113 = 0;
    v114 = v159;
    goto LABEL_109;
  }
  v110 = v160 & 3;
  if ( v160 - 1 >= 3 )
  {
    v111.m128_i32[0] = 981668463;
    v112 = 0;
    do
    {
      v115 = fmaxf(fabs(nc[v112 + 2]), fmaxf(fabs(nc[v112 + 1]), fmaxf(fabs(nc[v112]), v111.m128_f32[0])));
      v111 = _mm_and_ps((__m128)LODWORD(nc[v112 + 3]), (__m128)xmmword_3E5B40);
      v111.m128_f32[0] = fmaxf(v111.m128_f32[0], v115);
      v112 += 4;
    }
    while ( v160 - v110 != v112 );
  }
  else
  {
    v111 = (__m128)0x3A83126Fu;
    v112 = 0;
  }
  v116 = v111;
  if ( (v160 & 3) != 0 )
  {
    v117 = &nc[v112];
    v118 = 0;
    do
    {
      v116 = _mm_and_ps((__m128)LODWORD(v117[v118]), (__m128)xmmword_3E5B40);
      v116.m128_f32[0] = fmaxf(v116.m128_f32[0], v111.m128_f32[0]);
      ++v118;
      v111.m128_i32[0] = v116.m128_i32[0];
    }
    while ( v110 != v118 );
  }
  if ( v160 <= 3 )
  {
    for ( i = 0; i != v160; ++i )
    {
LABEL_100:
      v126.m128_f32[0] = 0.5 - (float)((float)(nc[i] / v116.m128_f32[0]) * 0.5);
      v108[i] = (int)(float)((float)(fminf(
                                       COERCE_FLOAT(_mm_cmple_ss((__m128)0LL, v126).m128_u32[0] & v126.m128_i32[0]),
                                       1.0)
                                   * 2047.0)
                           + 0.5)
              & 0x7FF;
    }
    goto LABEL_101;
  }
  i = v160 & 0xFFFFFFFFFFFFFFFCLL;
  v120 = _mm_shuffle_ps(v116, v116, 0);
  v121 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E78D0);
  do
  {
    v123 = _mm_sub_ps(
             (__m128)xmmword_3E72A0,
             _mm_mul_ps(_mm_div_ps(*(__m128 *)&nc[v121], v120), (__m128)xmmword_3E72A0));
    v124 = _mm_and_ps(_mm_cmple_ps((__m128)0LL, v123), v123);
    v125 = _mm_cmple_ps(v124, (__m128)stru_3E5460);
    *(_QWORD *)&v108[v121] = _mm_packs_epi32(
                               _mm_and_si128(
                                 _mm_cvttps_epi32(
                                   _mm_add_ps(
                                     _mm_mul_ps(
                                       _mm_or_ps(_mm_andnot_ps(v125, (__m128)stru_3E5460), _mm_and_ps(v124, v125)),
                                       (__m128)xmmword_3E78C0),
                                     (__m128)xmmword_3E72A0)),
                                 si128),
                               (__m128i)v116).m128i_u64[0];
    v121 += 4;
  }
  while ( i != v121 );
  if ( v160 != i )
    goto LABEL_100;
LABEL_101:
  v127 = 0;
  memset(s, 0, 0x2000u);
  v113 = v160;
  v128 = v160 & 3;
  if ( v160 - 1 < 3 )
  {
    v114 = v159;
    if ( (v160 & 3) == 0 )
      goto LABEL_109;
    goto LABEL_107;
  }
  v127 = 0;
  v114 = v159;
  do
  {
    ++s[(unsigned __int16)v108[v127]];
    v129 = (unsigned __int16)v108[v127 + 1];
    ++s[v129];
    v130 = (unsigned __int16)v108[v127 + 2];
    ++s[v130];
    v131 = (unsigned __int16)v108[v127 + 3];
    ++s[v131];
    v127 += 4;
  }
  while ( v160 - v128 != v127 );
  if ( (v160 & 3) != 0 )
  {
LABEL_107:
    v132 = 0;
    do
    {
      v133 = (unsigned __int16)v108[v127 + v132];
      ++s[v133];
      ++v132;
    }
    while ( v128 != v132 );
  }
LABEL_109:
  v134 = 0;
  v135 = 0;
  do
  {
    v136 = (unsigned int)s[v134];
    v137 = (unsigned int)s[v134 + 1];
    s[v134] = v135;
    v138 = v135 + v136;
    s[v134 + 1] = v138;
    v139 = v138 + v137;
    v140 = (unsigned int)s[v134 + 2];
    s[v134 + 2] = v139;
    v141 = v139 + v140;
    v142 = (unsigned int)s[v134 + 3];
    s[v134 + 3] = v141;
    v135 = v141 + v142;
    v134 += 4;
  }
  while ( v134 != 2048 );
  if ( !v113 )
    goto LABEL_122;
  if ( v113 == 1 )
  {
    v143 = 0;
LABEL_117:
    v148 = (unsigned __int16)v108[v143];
    v149 = (unsigned int)s[v148];
    s[v148] = v149 + 1;
    v109[v149] = v143;
    goto LABEL_118;
  }
  v143 = 0;
  do
  {
    v144 = (unsigned __int16)v108[v143];
    v145 = (unsigned int)s[v144];
    s[v144] = v145 + 1;
    v109[v145] = v143;
    v146 = (unsigned __int16)v108[v143 + 1];
    v147 = (unsigned int)s[v146];
    s[v146] = v147 + 1;
    v109[v147] = v143 + 1;
    v143 += 2;
  }
  while ( v113 - (v113 & 1) != v143 );
  if ( (v113 & 1) != 0 )
    goto LABEL_117;
LABEL_118:
  v150 = 0;
  v151 = 0;
  do
  {
    v152 = (unsigned int)v109[v150];
    v153 = (unsigned int)(3 * v114[v152]);
    v154 = (unsigned int)(v152 + 1);
    v155 = index_count;
    if ( v113 > v154 )
      v155 = (unsigned int)(3 * v114[v154]);
    v156 = v155 - v153;
    memcpy((char *)src + 4 * v151, &v167[v153], 4 * v156);
    v114 = v159;
    v151 += v156;
    ++v150;
    v113 = v160;
  }
  while ( v160 != v150 );
LABEL_122:
  while ( v7 )
  {
    v157 = *(&src + v7--);
    meshopt_Allocator::StorageT<void>::deallocate(v157);
  }
}


