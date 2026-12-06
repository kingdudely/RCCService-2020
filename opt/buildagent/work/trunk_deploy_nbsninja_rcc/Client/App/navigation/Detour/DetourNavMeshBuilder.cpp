// Address: 0x1edf050 | Name: _Z19dtCreateNavMeshDataP9dtNavMeshP21dtNavMeshCreateParamsPPhPi
bool __fastcall dtCreateNavMeshData(
        dtNavMesh *navMesh,
        dtNavMeshCreateParams *params,
        unsigned __int8 **outData,
        int *outDataSize)
{
  __int64 v4; // r15
  int v5; // r13d
  dtNavMeshCreateParams *v7; // r11
  int v8; // eax
  __int64 v10; // rax
  _BYTE *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r8
  float v15; // xmm0_4
  float v16; // xmm1_4
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rbx
  float v20; // xmm2_4
  float v21; // xmm3_4
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rdi
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  __int64 v29; // rsi
  __int64 v30; // rcx
  float v31; // xmm2_4
  float v32; // xmm1_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  __int64 v35; // r10
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm5_4
  __int64 v43; // rax
  unsigned __int64 v44; // r14
  float v45; // xmm6_4
  float v46; // xmm7_4
  _BOOL8 v47; // rdi
  char v48; // r11
  char v49; // cl
  float v50; // xmm6_4
  float v51; // xmm7_4
  _BOOL8 v52; // rdi
  _BOOL8 v53; // rsi
  float v54; // xmm6_4
  __int64 v55; // rbx
  __int64 v56; // r10
  __int64 v57; // r9
  int v58; // edi
  int v59; // esi
  __int64 v60; // rcx
  int v61; // r11d
  int v62; // eax
  __int64 i; // rdx
  __int64 j; // rdx
  __int64 k; // rcx
  int v66; // r9d
  __int64 v67; // r10
  int v68; // r14d
  int v69; // esi
  __int64 v70; // rdi
  int v71; // r12d
  __int64 m; // rax
  __int32 v73; // r8d
  int v74; // edx
  __int64 v75; // rsi
  __int64 n; // rdi
  BVItem *v77; // rdx
  __int64 v78; // rbx
  dtNavMeshCreateParams *v79; // rbp
  char *v80; // rax
  char *v81; // rbx
  char *v82; // rdi
  __int64 v83; // r9
  __int64 v84; // rcx
  float v85; // xmm0_4
  int v86; // eax
  __int64 v87; // r8
  __int64 v88; // r13
  dtNavMeshCreateParams *v89; // r10
  __int64 v90; // rax
  __int64 v91; // rdx
  unsigned int ii; // esi
  __int64 v93; // r9
  __int64 v94; // rbp
  unsigned __int64 v95; // r12
  _DWORD *v96; // rsi
  unsigned __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rbx
  __int64 v100; // rdi
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // rsi
  __int64 v104; // rdx
  char v105; // dl
  __int64 v106; // rdx
  char v107; // dl
  __int64 v108; // r11
  __int64 v109; // rsi
  int v110; // edx
  __int16 v111; // dx
  __int16 v112; // dx
  unsigned __int8 v113; // dl
  int v114; // r14d
  __int64 v115; // r15
  __int64 v116; // r8
  __int16 v117; // si
  unsigned __int8 *v118; // rbp
  __int64 v119; // rdi
  __int64 v120; // rbx
  __int64 v121; // rax
  __int64 v122; // r12
  __int64 v123; // rdx
  unsigned __int8 *v124; // r15
  unsigned __int8 *v125; // r13
  unsigned int v126; // ebp
  unsigned __int16 v127; // r8
  __int64 v128; // r12
  int v129; // ecx
  __int64 v130; // rsi
  __int64 v131; // r14
  __int64 v132; // rax
  unsigned __int16 v133; // bx
  __int64 v134; // r14
  __int64 v135; // rax
  __int64 v136; // r11
  __int64 v137; // r15
  __int64 v138; // r13
  __m128i si128; // xmm7
  __m128i v140; // xmm8
  int v141; // ecx
  int v142; // r14d
  unsigned int v143; // r10d
  char v144; // al
  __int64 v145; // rdx
  __int64 v146; // rsi
  int v147; // edx
  int v148; // r8d
  int v149; // esi
  __int64 v150; // rbx
  unsigned __int8 v151; // al
  int v152; // ecx
  __m128i v153; // xmm15
  __m128i v154; // xmm10
  __m128i v155; // xmm11
  __m128i v156; // xmm12
  __m128i v157; // xmm2
  __m128i v158; // xmm14
  __m128i v159; // xmm1
  __m128i v160; // xmm0
  __m128i v161; // xmm1
  __m128i v162; // xmm5
  __m128i v163; // xmm9
  __m128i v164; // xmm0
  __m128i v165; // xmm9
  __m128i v166; // xmm1
  __m128i v167; // xmm6
  __m128i v168; // xmm13
  __m128i v169; // xmm0
  __m128i v170; // xmm4
  __m128i v171; // xmm1
  __m128i v172; // xmm13
  __m128i v173; // xmm9
  __m128i v174; // xmm4
  __m128i v175; // xmm1
  __m128i v176; // xmm14
  __m128i v177; // xmm6
  __m128i v178; // xmm14
  __m128i v179; // xmm1
  __m128i v180; // xmm0
  int v181; // ecx
  unsigned int v182; // edx
  __int64 v183; // rsi
  __int64 v184; // rbp
  bool v185; // bl
  char v186; // bl
  int *v187; // r12
  dtNavMeshCreateParams *v188; // rbx
  _BYTE *v189; // r15
  BVItem *v190; // rax
  unsigned __int64 v191; // r9
  dtNavMeshCreateParams *v192; // rcx
  BVItem *v193; // r14
  __int64 v194; // rdx
  __int64 v195; // rdi
  int v196; // ebp
  __int64 v197; // rsi
  __int64 v198; // r8
  BVItem *v199; // r12
  __int64 v200; // rbx
  __int64 v201; // rax
  float v202; // r11d
  float v203; // r10d
  float *v204; // r13
  __int64 v205; // rbx
  __int64 v206; // rbp
  float v207; // edi
  float v208; // esi
  float v209; // eax
  __m128i v210; // xmm0
  float v211; // xmm1_4
  float v212; // xmm2_4
  __m128i v213; // xmm0
  __m128i v214; // xmm0
  float v215; // xmm3_4
  __m128i v216; // xmm0
  __m128i v217; // xmm0
  __m128i v218; // xmm0
  __int64 v219; // rdx
  __int64 v220; // rbx
  __int64 v221; // r10
  __int64 v222; // rax
  __int64 v223; // rdi
  unsigned __int16 v224; // r12
  unsigned __int16 v225; // ax
  unsigned __int16 *bmax; // r11
  __int64 v227; // r9
  unsigned __int16 v228; // r13
  unsigned __int16 v229; // r14
  unsigned __int16 v230; // r15
  __int64 v231; // rcx
  __int64 v232; // rsi
  __int64 v233; // rsi
  unsigned __int16 v234; // r8
  unsigned __int16 v235; // bx
  unsigned __int16 v236; // si
  float v237; // xmm0_4
  float v238; // xmm4_4
  int v239; // ecx
  float v240; // xmm1_4
  int v241; // ecx
  float v242; // xmm2_4
  int v243; // eax
  int v244; // ecx
  int v245; // eax
  int v246; // ecx
  float v247; // xmm0_4
  _WORD *v248; // rbx
  __int64 v249; // rcx
  __int64 v250; // rbp
  int *v251; // r14
  __int64 v252; // rax
  unsigned __int64 v253; // rdx
  __int64 v254; // rsi
  __int64 v255; // rdi
  __int128 v256; // xmm0
  int v258; // [rsp+8h] [rbp-C0h]
  __int64 v259; // [rsp+8h] [rbp-C0h]
  int dest; // [rsp+10h] [rbp-B8h]
  char *desta; // [rsp+10h] [rbp-B8h]
  int *destb; // [rsp+10h] [rbp-B8h]
  char *destc; // [rsp+10h] [rbp-B8h]
  _BYTE *ptr; // [rsp+18h] [rbp-B0h]
  __m128i v265; // [rsp+20h] [rbp-A8h] BYREF
  BVItem *v266; // [rsp+30h] [rbp-98h]
  __int64 v267; // [rsp+38h] [rbp-90h]
  __int64 v268; // [rsp+40h] [rbp-88h]
  float v269; // [rsp+4Ch] [rbp-7Ch]
  __int64 v270; // [rsp+50h] [rbp-78h]
  unsigned __int8 *v271; // [rsp+58h] [rbp-70h]
  BVItem *v272; // [rsp+60h] [rbp-68h]
  __int64 v273; // [rsp+68h] [rbp-60h]
  __int64 v274; // [rsp+70h] [rbp-58h]
  int imin[2]; // [rsp+78h] [rbp-50h]
  int v276; // [rsp+80h] [rbp-48h]
  int imax; // [rsp+84h] [rbp-44h] BYREF
  int *v278; // [rsp+88h] [rbp-40h]
  unsigned __int8 **v279; // [rsp+90h] [rbp-38h]

  v4 = *((int *)params + 15);
  if ( v4 > 6 )
    goto LABEL_2;
  v7 = params;
  v8 = *((_DWORD *)params + 2);
  LOBYTE(v5) = 0;
  if ( v8 > 65534 || !v8 )
    return v5;
  if ( !*(_QWORD *)params || !*((_DWORD *)params + 14) )
    goto LABEL_2;
  v5 = 0;
  if ( !*((_QWORD *)params + 2) )
    return v5;
  v10 = *((_QWORD *)params + 14) - *((_QWORD *)params + 13);
  v279 = outData;
  if ( !v10 )
  {
    ptr = 0;
    goto LABEL_41;
  }
  v11 = dtAlloc(0x1C71C71C71C71C72LL * (v10 >> 2), dtAllocHint::DT_ALLOC_TEMP);
  if ( !v11 )
  {
LABEL_2:
    LOBYTE(v5) = 0;
    return v5;
  }
  v7 = params;
  v12 = *((_QWORD *)params + 9);
  ptr = v11;
  if ( !v12 || (v13 = *((unsigned int *)params + 20), !*((_DWORD *)params + 20)) )
  {
    v18 = *((int *)params + 2);
    if ( v18 > 0 )
    {
      v19 = *(_QWORD *)params;
      v20 = *((float *)params + 37);
      v21 = *((float *)params + 46);
      v22 = v18 & 1;
      if ( (_DWORD)v18 == 1 )
      {
        v15 = -3.4028235e38;
        v16 = 3.4028235e38;
        LODWORD(v23) = 0;
      }
      else
      {
        v24 = v18 - v22;
        v15 = -3.4028235e38;
        v16 = 3.4028235e38;
        v23 = 0;
        v25 = 3;
        do
        {
          v26 = (float)((float)*(unsigned __int16 *)(v19 + 2LL * (((_DWORD)v25 - 3) & 0xFFFFFFFE) + 2) * v21) + v20;
          v27 = (float)((float)*(unsigned __int16 *)(v19 + 2LL * (unsigned int)v25 + 2) * v21) + v20;
          v16 = fminf(fminf(v16, v26), v27);
          v15 = fmaxf(fmaxf(v15, v26), v27);
          v23 += 2;
          v25 += 6;
        }
        while ( v24 != v23 );
        if ( !v22 )
          goto LABEL_30;
      }
      v28 = v20 + (float)(v21 * (float)*(unsigned __int16 *)(v19 + 2LL * (unsigned int)(3 * v23) + 2));
LABEL_29:
      v15 = fmaxf(v15, v28);
      v16 = fminf(v16, v28);
      goto LABEL_30;
    }
LABEL_20:
    v16 = 3.4028235e38;
    v15 = -3.4028235e38;
    goto LABEL_30;
  }
  if ( (int)v13 <= 0 )
    goto LABEL_20;
  v14 = v13 & 1;
  if ( (_DWORD)v13 == 1 )
  {
    v15 = -3.4028235e38;
    v16 = 3.4028235e38;
    LODWORD(v17) = 0;
LABEL_28:
    v28 = *(float *)(v12 + 4LL * (unsigned int)(3 * v17 + 1));
    goto LABEL_29;
  }
  v29 = v13 - v14;
  v15 = -3.4028235e38;
  v16 = 3.4028235e38;
  v17 = 0;
  v30 = 4;
  do
  {
    v31 = *(float *)(v12 + ((4LL * (unsigned int)(v30 - 4)) | 4));
    v32 = fminf(v16, v31);
    v33 = fmaxf(v15, v31);
    v34 = *(float *)(v12 + 4LL * ((unsigned int)v30 & 0xFFFFFFFE));
    v16 = fminf(v32, v34);
    v15 = fmaxf(v33, v34);
    v17 += 2;
    v30 += 6;
  }
  while ( v29 != v17 );
  if ( v14 )
    goto LABEL_28;
LABEL_30:
  v35 = *((_QWORD *)params + 13);
  v5 = 0;
  if ( *((_QWORD *)params + 14) != v35 )
  {
    v36 = *((float *)params + 44);
    v37 = v16 - v36;
    v38 = v15 + v36;
    v39 = *((float *)params + 36);
    v40 = *((float *)params + 38);
    v41 = *((float *)params + 39);
    v42 = *((float *)params + 41);
    v43 = 0;
    v5 = 0;
    v44 = 0;
    do
    {
      v45 = *(float *)(v35 + v43);
      v46 = *(float *)(v35 + v43 + 8);
      v47 = v40 > v46;
      v48 = -1;
      v49 = -1;
      if ( ((((v45 >= v41) + 4 * (v39 > v45) + 2 * (v46 >= v42) + 8 * v47) ^ 8) & 0xF) != 0xF )
        v49 = byte_587390[((v45 >= v41) + 4 * (v39 > v45) + 2 * (unsigned int)(v46 >= v42) + 8 * v47) ^ 8];
      ptr[2 * v44] = v49;
      v50 = *(float *)(v35 + v43 + 12);
      v51 = *(float *)(v35 + v43 + 20);
      v52 = v39 > v50;
      v53 = v40 > v51;
      if ( ((((v50 >= v41) + 4 * v52 + 2 * (v51 >= v42) + 8 * (unsigned __int8)v53) ^ 8) & 0xF) != 0xF )
        v48 = byte_587390[((v50 >= v41) + 4 * v52 + 2 * (unsigned int)(v51 >= v42) + 8 * (int)v53) ^ 8];
      ptr[2 * v44 + 1] = v48;
      if ( v49 == -1 )
      {
        v54 = *(float *)(v35 + v43 + 4);
        if ( v37 > v54 || (v49 = -1, v54 > v38) )
        {
          ptr[2 * v44] = 0;
          v49 = 0;
        }
      }
      v5 += v49 == -1;
      ++v44;
      v7 = params;
      v35 = *((_QWORD *)params + 13);
      v43 += 36;
    }
    while ( v44 < 0x8E38E38E38E38E39LL * ((*((_QWORD *)params + 14) - v35) >> 2) );
  }
LABEL_41:
  v55 = *((unsigned int *)v7 + 14);
  v265.m128i_i64[0] = (unsigned int)(*((_DWORD *)v7 + 2) + 2 * v5);
  v267 = v55;
  if ( (int)v55 > 0 )
  {
    v56 = *((_QWORD *)v7 + 2);
    v57 = v55 & 1;
    v58 = 0;
    if ( (_DWORD)v55 == 1 )
    {
      v59 = 0;
    }
    else
    {
      v60 = v55 - v57;
      v61 = 4 * v4;
      v62 = 2 * v4;
      v59 = 0;
      do
      {
        if ( (int)v4 > 0 )
        {
          for ( i = 0; i < v4; ++i )
          {
            if ( *(unsigned __int16 *)(v56 + 2LL * v58 + 2 * i) == 0xFFFF )
              break;
          }
        }
        if ( (int)v4 > 0 )
        {
          for ( j = 0; j < v4; ++j )
          {
            if ( *(unsigned __int16 *)(v56 + 2LL * v62 + 2 * j) == 0xFFFF )
              break;
          }
        }
        v59 += 2;
        v58 += v61;
        v62 += v61;
        v60 -= 2;
      }
      while ( v60 );
    }
    v7 = params;
    v55 = v267;
    if ( v57 && (int)v4 > 0 )
    {
      for ( k = 0; k < v4; ++k )
      {
        if ( *(unsigned __int16 *)(v56 + 2LL * v59 * 2 * (int)v4 + 2 * k) == 0xFFFF )
          break;
      }
    }
  }
  v66 = v55 + v5;
  v67 = *((_QWORD *)v7 + 8);
  v278 = outDataSize;
  v258 = v55 + v5;
  if ( v67 )
  {
    v68 = *((_DWORD *)v7 + 24);
    if ( (int)v55 <= 0 )
    {
      v71 = 0;
      v73 = v265.m128i_i32[0];
    }
    else
    {
      v69 = 0;
      v70 = 0;
      v71 = 0;
      do
      {
        LODWORD(m) = 0;
        if ( (int)v4 > 0 )
        {
          for ( m = 0; m < v4; ++m )
          {
            if ( *(unsigned __int16 *)(*((_QWORD *)v7 + 2) + 2LL * v69 + 2 * m) == 0xFFFF )
              break;
          }
          v55 = v267;
        }
        v71 = *(_DWORD *)(v67 + ((16 * v70++) & 0x3FFFFFFF0LL | 4)) + v71 - m;
        v69 += 2 * v4;
      }
      while ( v70 != v55 );
      v73 = v265.m128i_i32[0];
      v66 = v258;
    }
  }
  else
  {
    v73 = v265.m128i_i32[0];
    if ( (int)v55 <= 0 )
    {
      v68 = 0;
    }
    else
    {
      v74 = 0;
      v75 = 0;
      v68 = 0;
      do
      {
        LODWORD(n) = 0;
        if ( (int)v4 > 0 )
        {
          for ( n = 0; n < v4; ++n )
          {
            if ( *(unsigned __int16 *)(*((_QWORD *)v7 + 2) + 2LL * v74 + 2 * n) == 0xFFFF )
              break;
          }
          v55 = v267;
        }
        v68 = v68 + n - 2;
        ++v75;
        v74 += 2 * v4;
      }
      while ( v75 != v55 );
    }
    v71 = 0;
  }
  v77 = (BVItem *)(unsigned int)(12 * v55);
  v78 = (unsigned int)(32 * v55);
  if ( !*((_BYTE *)v7 + 188) )
    v78 = 0;
  v266 = v77;
  LODWORD(v270) = 40 * v66;
  LODWORD(v268) = 12 * v73;
  dest = 12 * v71;
  v267 = v78;
  v276 = v78 + 12 * v71 + 12 * v73 + 40 * v66 + (_DWORD)v77 + 36 * v5 + 4 * v68 + 100;
  v79 = v7;
  v80 = (char *)dtAlloc(v276, dtAllocHint::DT_ALLOC_PERM);
  if ( !v80 )
  {
    dtFree(ptr);
    LOBYTE(v5) = 0;
    return v5;
  }
  v81 = v80;
  memset(v80, 0, v276);
  v82 = v81 + 100;
  v83 = (int)v268;
  *(_QWORD *)v81 = 0x7444E4156LL;
  *(__m128i *)(v81 + 8) = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)v79 + 8), 57);
  *((_DWORD *)v81 + 6) = v258;
  *((_DWORD *)v81 + 7) = v265.m128i_i32[0];
  *((_DWORD *)v81 + 8) = 0;
  *((_DWORD *)v81 + 18) = *((_DWORD *)v79 + 36);
  *((_DWORD *)v81 + 19) = *((_DWORD *)v79 + 37);
  *((_DWORD *)v81 + 20) = *((_DWORD *)v79 + 38);
  *((_DWORD *)v81 + 21) = *((_DWORD *)v79 + 39);
  *((_DWORD *)v81 + 22) = *((_DWORD *)v79 + 40);
  *((_DWORD *)v81 + 23) = *((_DWORD *)v79 + 41);
  v84 = *((unsigned int *)v79 + 14);
  *((_DWORD *)v81 + 9) = v84;
  *((_DWORD *)v81 + 10) = v71;
  *((_DWORD *)v81 + 11) = v68;
  v85 = *((float *)v79 + 45);
  v269 = 1.0;
  *((float *)v81 + 24) = 1.0 / v85;
  *((_DWORD *)v81 + 14) = v84;
  *((_DWORD *)v81 + 15) = *((_DWORD *)v79 + 42);
  *((_DWORD *)v81 + 16) = *((_DWORD *)v79 + 43);
  *((_DWORD *)v81 + 17) = *((_DWORD *)v79 + 44);
  *((_DWORD *)v81 + 13) = v5;
  v259 = v84;
  v86 = 2 * v84;
  if ( !*((_BYTE *)v79 + 188) )
    v86 = 0;
  v271 = (unsigned __int8 *)v81;
  *((_DWORD *)v81 + 12) = v86;
  v87 = *((int *)v79 + 2);
  v88 = *((unsigned int *)v79 + 2);
  v89 = v79;
  if ( v87 > 0 )
  {
    v90 = *(_QWORD *)v79;
    v91 = v88 - 1;
    for ( ii = 0; ; ii += 3 )
    {
      *(float *)&v82[4 * ii] = (float)((float)*(unsigned __int16 *)(v90 + 2LL * ii) * v85) + *((float *)v79 + 36);
      *(float *)&v82[4 * ii + 4] = (float)((float)*(unsigned __int16 *)(v90 + 2LL * ii + 2) * *((float *)v79 + 46))
                                 + *((float *)v79 + 37);
      *(float *)&v82[4 * ii + 8] = (float)((float)*(unsigned __int16 *)(v90 + 2LL * ii + 4) * *((float *)v79 + 45))
                                 + *((float *)v79 + 38);
      if ( !v91 )
        break;
      v85 = *((float *)v79 + 45);
      --v91;
    }
  }
  v274 = v83;
  v93 = (__int64)&v271[v83 + 100];
  v268 = (int)v270;
  v94 = *((_QWORD *)v79 + 13);
  v95 = 0x8E38E38E38E38E39LL * ((*((_QWORD *)v89 + 14) - v94) >> 2);
  v272 = (BVItem *)(*((_QWORD *)v89 + 14) - v94);
  if ( v272 )
  {
    v96 = (_DWORD *)(v94 + 20);
    v97 = 0;
    v98 = 0;
    do
    {
      if ( ptr[2 * v97] == 0xFF )
      {
        v99 = 3 * (v87 + 2 * v98);
        *(_DWORD *)&v82[4 * v99] = *(v96 - 5);
        *(_DWORD *)&v82[4 * v99 + 4] = *(v96 - 4);
        *(_DWORD *)&v82[4 * v99 + 8] = *(v96 - 3);
        *(_DWORD *)&v82[4 * v99 + 12] = *(v96 - 2);
        *(_DWORD *)&v82[4 * v99 + 16] = *(v96 - 1);
        *(_DWORD *)&v82[4 * v99 + 20] = *v96;
        ++v98;
      }
      ++v97;
      v96 += 9;
    }
    while ( v97 < v95 );
  }
  v273 = v88;
  v270 = v93 + v268;
  *(_QWORD *)imin = (int)v266;
  if ( (int)v259 > 0 )
  {
    v100 = *((_QWORD *)v89 + 2);
    v101 = (__int64)&v271[v274 + 120];
    v265.m128i_i64[0] = 2 * v4;
    v102 = 0;
    while ( 1 )
    {
      v103 = 5 * v102;
      *(_BYTE *)(v93 + 8 * v103 + 34) = 0;
      *(_WORD *)(v93 + 8 * v103 + 32) = *(_WORD *)(*((_QWORD *)v89 + 3) + 2 * v102);
      v104 = *((_QWORD *)v89 + 5);
      v105 = v104 ? *(_BYTE *)(v104 + v102) : 127;
      *(_BYTE *)(v93 + 40 * v102 + 36) = v105;
      v106 = *((_QWORD *)v89 + 6);
      v107 = v106 ? *(_BYTE *)(v106 + v102) : 0;
      *(_BYTE *)(v93 + 40 * v102 + 37) = v107;
      *(_BYTE *)(v93 + 40 * v102 + 35) = *(_BYTE *)(*((_QWORD *)v89 + 4) + v102) & 0x3F;
      if ( (int)v4 > 0 )
        break;
LABEL_112:
      ++v102;
      v101 += 40;
      v100 += 4 * v4;
      v89 = params;
      if ( v102 == v259 )
        goto LABEL_113;
    }
    v108 = v100 + v265.m128i_i64[0];
    v109 = 0;
    while ( 1 )
    {
      v110 = *(unsigned __int16 *)(v100 + 2 * v109);
      if ( v110 == 0xFFFF )
        goto LABEL_112;
      *(_WORD *)(v101 + 2 * v109 - 12) = v110;
      v111 = *(_WORD *)(v108 + 2 * v109);
      if ( v111 >= 0 )
        break;
      v113 = v111 + 1;
      if ( (v113 & 0xFu) < 5 )
      {
        v112 = word_5873A0[(__int64)((unsigned __int64)v113 << 60) >> 60];
        goto LABEL_110;
      }
LABEL_111:
      *(_BYTE *)(v93 + 40 * v102 + 34) = ++v109;
      if ( v109 >= v4 )
        goto LABEL_112;
    }
    v112 = v111 + 1;
LABEL_110:
    *(_WORD *)(v101 + 2 * v109) = v112;
    goto LABEL_111;
  }
LABEL_113:
  v114 = 4 * v68;
  v115 = *(_QWORD *)imin;
  v265.m128i_i64[0] = v270 + *(_QWORD *)imin;
  v116 = dest;
  v117 = v273;
  if ( v272 )
  {
    v118 = (unsigned __int8 *)(v94 + 30);
    v119 = 0;
    v120 = 0;
    do
    {
      if ( ptr[2 * v119] == 0xFF )
      {
        v121 = 5 * (v120 + (int)v259);
        *(_BYTE *)(v93 + 8 * v121 + 34) = 2;
        *(_WORD *)(v93 + 8 * v121 + 8) = v117 + 2 * v120;
        *(_WORD *)(v93 + 8 * v121 + 10) = v117 + 2 * v120 + 1;
        *(_WORD *)(v93 + 8 * v121 + 36) = 127;
        *(_WORD *)(v93 + 8 * v121 + 32) = *v118;
        *(_BYTE *)(v93 + 8 * v121 + 35) = 65;
        ++v120;
      }
      ++v119;
      v118 += 36;
    }
    while ( v95 != v119 );
  }
  v122 = v265.m128i_i64[0] + dest;
  v272 = (BVItem *)v114;
  v123 = *((_QWORD *)v89 + 8);
  desta = (char *)v122;
  if ( v123 )
  {
    if ( (int)v259 > 0 )
    {
      v124 = &v271[v274 + 134];
      v125 = &v271[v274 + 109 + v268];
      v126 = 3;
      v127 = 0;
      v128 = 1;
      v129 = v259;
      while ( 1 )
      {
        v130 = *(int *)(v123 + 4LL * (v126 - 3));
        v131 = *(int *)(v123 + 4LL * (v126 - 2));
        v132 = *v124;
        v133 = v127;
        *(_DWORD *)(v125 - 9) = v127;
        v134 = v131 - v132;
        *(v125 - 1) = v134;
        *(_DWORD *)(v125 - 5) = *(_DWORD *)(v123 + 4LL * (v126 - 1));
        *v125 = *(_BYTE *)(v123 + 4LL * v126);
        if ( (_DWORD)v134 )
        {
          memcpy(
            (void *)(v265.m128i_i64[0] + 12LL * v127),
            (const void *)(*((_QWORD *)v89 + 9) + 12 * (v132 + v130)),
            12 * v134);
          v89 = params;
          v129 = *((_DWORD *)params + 14);
          v127 = v134 + v133;
        }
        if ( v128 >= v129 )
          break;
        v123 = *((_QWORD *)v89 + 8);
        v124 += 40;
        v125 += 12;
        v126 += 4;
        ++v128;
      }
    }
    v122 = (__int64)desta;
    memcpy(desta, *((const void **)v89 + 11), 4LL * *((int *)v89 + 24));
    goto LABEL_144;
  }
  if ( (int)v259 > 0 )
  {
    v135 = v274 + v115 + v268 + v116;
    v266 = (BVItem *)&v271[v135 + 100];
    v136 = (__int64)&v271[v135 + 101];
    v273 = (__int64)&v271[v135 + 104];
    v137 = (__int64)&v271[v274 + 103 + v116 + v115 + v268];
    v138 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v140 = _mm_load_si128((const __m128i *)&xmmword_3EB2D0);
    v141 = v259;
    v142 = 0;
    while ( 1 )
    {
      v143 = *(unsigned __int8 *)(v93 + 40 * v138 + 34);
      v144 = *(_BYTE *)(v93 + 40 * v138 + 34) - 2;
      v145 = 3 * v138;
      v146 = v270;
      *(_DWORD *)(v270 + 4 * v145) = 0;
      *(_BYTE *)(v146 + 4 * v145 + 8) = 0;
      *(_DWORD *)(v146 + 4 * v145 + 4) = v142;
      *(_BYTE *)(v146 + 4 * v145 + 9) = v144;
      if ( v143 >= 3 )
        break;
LABEL_143:
      if ( ++v138 >= v141 )
        goto LABEL_144;
    }
    v147 = 2;
    if ( v143 - 2 > 0xF )
    {
      v149 = 4 * v142;
      v150 = 4 * v142 + ((4LL * v143 + 0x3FFFFFFF4LL) & 0x3FFFFFFFCLL);
      if ( (unsigned __int64)&v266->bmin[2 * v142] >= v273 + v150
        || (v148 = v142, v136 + v149 >= (unsigned __int64)(v136 + v150)) )
      {
        v151 = (v143 + 14) & 0xF;
        v152 = v143 - 2 - v151;
        v147 = v143 - v151;
        v148 = v142 + v152;
        v265 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v143 - 1), 0);
        v153 = _mm_load_si128((const __m128i *)&xmmword_3E5FE0);
        v154 = _mm_load_si128((const __m128i *)&xmmword_3E8D50);
        v155 = _mm_load_si128((const __m128i *)&xmmword_3E8D40);
        v156 = _mm_load_si128((const __m128i *)&xmmword_3E9670);
        v157 = _mm_load_si128((const __m128i *)&xmmword_3E62F0);
        do
        {
          v158 = _mm_add_epi8(v157, (__m128i)xmmword_3E7740);
          v159 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
          v160 = _mm_and_si128(
                   _mm_packs_epi16(
                     _mm_packs_epi32(_mm_cmpeq_epi32(v153, v159), _mm_cmpeq_epi32(v154, v159)),
                     _mm_packs_epi32(_mm_cmpeq_epi32(v155, v159), _mm_cmpeq_epi32(v156, v159))),
                   (__m128i)xmmword_3E5B60);
          v161 = _mm_or_si128(v160, (__m128i)xmmword_3EB2C0);
          v162 = _mm_load_si128(&v265);
          v163 = _mm_packus_epi16(
                   _mm_packus_epi16(
                     _mm_and_si128(_mm_cmpeq_epi32(v153, v162), si128),
                     _mm_and_si128(_mm_cmpeq_epi32(v154, v162), si128)),
                   _mm_packus_epi16(
                     _mm_and_si128(_mm_cmpeq_epi32(v155, v162), si128),
                     _mm_and_si128(_mm_cmpeq_epi32(v156, v162), si128)));
          v164 = _mm_and_si128(_mm_or_si128(v160, (__m128i)xmmword_3E65E0), v163);
          v165 = _mm_or_si128(_mm_andnot_si128(v163, v161), v164);
          v166 = _mm_unpacklo_epi8(v165, v165);
          v167 = _mm_unpacklo_epi8(v157, v157);
          v168 = _mm_unpacklo_epi8(v158, v158);
          v169 = _mm_or_si128(
                   _mm_and_si128(
                     _mm_or_si128(_mm_unpacklo_epi16(v168, (__m128i)0LL), _mm_unpacklo_epi16((__m128i)0LL, v167)),
                     v140),
                   _mm_andnot_si128(v140, _mm_unpacklo_epi16(v164, v166)));
          v170 = _mm_andnot_si128(v140, _mm_unpackhi_epi16(v166, v166));
          v171 = _mm_unpackhi_epi16((__m128i)0LL, v167);
          v172 = _mm_or_si128(_mm_and_si128(_mm_or_si128(_mm_unpackhi_epi16(v168, (__m128i)0LL), v171), v140), v170);
          v173 = _mm_unpackhi_epi8(v165, v165);
          v174 = _mm_andnot_si128(v140, _mm_unpacklo_epi16(v171, v173));
          v175 = _mm_unpackhi_epi8(v157, v157);
          v176 = _mm_unpackhi_epi8(v158, v158);
          v177 = _mm_or_si128(
                   _mm_and_si128(
                     _mm_or_si128(_mm_unpacklo_epi16(v176, (__m128i)0LL), _mm_unpacklo_epi16((__m128i)0LL, v175)),
                     v140),
                   v174);
          v178 = _mm_or_si128(
                   _mm_and_si128(
                     _mm_or_si128(_mm_unpackhi_epi16(v176, (__m128i)0LL), _mm_unpackhi_epi16((__m128i)0LL, v175)),
                     v140),
                   _mm_andnot_si128(v140, _mm_unpackhi_epi16(v174, v173)));
          v179 = _mm_load_si128((const __m128i *)&xmmword_3E7B10);
          *(__m128i *)&desta[v149 + 48] = _mm_and_si128(v178, v179);
          *(__m128i *)&desta[v149 + 32] = _mm_and_si128(v177, v179);
          *(__m128i *)&desta[v149 + 16] = _mm_and_si128(v172, v179);
          *(__m128i *)&desta[v149] = _mm_and_si128(v169, v179);
          v180 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
          v153 = _mm_add_epi32(v153, v180);
          v154 = _mm_add_epi32(v154, v180);
          v155 = _mm_add_epi32(v155, v180);
          v156 = _mm_add_epi32(v156, v180);
          v157 = _mm_add_epi8(v157, (__m128i)xmmword_3E9680);
          v149 += 64;
          v152 -= 16;
        }
        while ( v152 );
        if ( !v151 )
        {
LABEL_142:
          v142 = v142 + v143 - 2;
          v141 = *((_DWORD *)params + 14);
          v122 = (__int64)desta;
          goto LABEL_143;
        }
      }
    }
    else
    {
      v148 = v142;
    }
    v181 = v147;
    v182 = v147 - v143;
    v183 = v137 + 4 * v148;
    v184 = 0;
    do
    {
      *(_BYTE *)(v183 + 4 * v184 - 3) = 0;
      *(_BYTE *)(v183 + 4 * v184 - 2) = v181 + v184 - 1;
      *(_BYTE *)(v183 + 4 * v184 - 1) = v181 + v184;
      v185 = v181 + (_DWORD)v184 == 2;
      if ( v182 + (_DWORD)v184 == -1 )
        v186 = v185 | 0x14;
      else
        v186 = v185 | 4;
      *(_BYTE *)(v183 + 4 * v184++) = v186;
    }
    while ( (_DWORD)v184 + v182 );
    goto LABEL_142;
  }
LABEL_144:
  v187 = (int *)((char *)v272 + v122);
  v188 = params;
  v189 = ptr;
  destb = v187;
  if ( *((_BYTE *)params + 188) )
  {
    v269 = v269 / *((float *)params + 45);
    v190 = (BVItem *)dtAlloc(16LL * *((int *)params + 14), dtAllocHint::DT_ALLOC_TEMP);
    v192 = params;
    v193 = v190;
    v194 = *((int *)params + 14);
    if ( v194 > 0 )
    {
      v195 = *((_QWORD *)params + 8);
      v196 = 0;
      v197 = 0;
      v272 = v190;
      v274 = v195;
      *(_QWORD *)imin = v194;
      while ( 1 )
      {
        v198 = v197;
        v199 = &v193[v198];
        v193[v198].i = v197;
        LODWORD(v270) = v196;
        v268 = v197;
        if ( !v195 )
          break;
        v200 = *(unsigned int *)(v195 + 4LL * (unsigned int)(4 * v197 + 1));
        v201 = *((_QWORD *)v192 + 9);
        v202 = *(float *)(v201 + 12LL * *(int *)(v195 + 4LL * (unsigned int)(4 * v197)));
        v203 = *(float *)(v201 + 12LL * *(int *)(v195 + 4LL * (unsigned int)(4 * v197)) + 4);
        v191 = *(unsigned int *)(v201 + 12LL * *(int *)(v195 + 4LL * (unsigned int)(4 * v197)) + 8);
        if ( (int)v200 < 2 )
        {
          v209 = *(float *)(v201 + 12LL * *(int *)(v195 + 4LL * (unsigned int)(4 * v197)) + 8);
          v208 = v203;
          v207 = v202;
        }
        else
        {
          v204 = (float *)(v201 + 12LL * *(int *)(v195 + 4LL * (unsigned int)(4 * v197)));
          v205 = v200 - 1;
          v206 = 3;
          v207 = *v204;
          v208 = v203;
          v209 = *(float *)&v191;
          do
          {
            v210 = _mm_cvtsi32_si128(LODWORD(v207));
            v211 = v204[(unsigned int)v206];
            v212 = v204[(unsigned int)v206 + 1];
            *(float *)v210.m128i_i32 = fminf(*(float *)v210.m128i_i32, v211);
            v207 = COERCE_FLOAT(_mm_cvtsi128_si32(v210));
            v213 = _mm_cvtsi32_si128(LODWORD(v208));
            *(float *)v213.m128i_i32 = fminf(*(float *)v213.m128i_i32, v212);
            v208 = COERCE_FLOAT(_mm_cvtsi128_si32(v213));
            v214 = _mm_cvtsi32_si128(LODWORD(v209));
            v215 = v204[(unsigned int)v206 + 2];
            *(float *)v214.m128i_i32 = fminf(*(float *)v214.m128i_i32, v215);
            v209 = COERCE_FLOAT(_mm_cvtsi128_si32(v214));
            v216 = _mm_cvtsi32_si128(LODWORD(v202));
            *(float *)v216.m128i_i32 = fmaxf(*(float *)v216.m128i_i32, v211);
            v202 = COERCE_FLOAT(_mm_cvtsi128_si32(v216));
            v217 = _mm_cvtsi32_si128(LODWORD(v203));
            *(float *)v217.m128i_i32 = fmaxf(*(float *)v217.m128i_i32, v212);
            v203 = COERCE_FLOAT(_mm_cvtsi128_si32(v217));
            v218 = _mm_cvtsi32_si128(v191);
            *(float *)v218.m128i_i32 = fmaxf(*(float *)v218.m128i_i32, v215);
            v191 = (unsigned int)_mm_cvtsi128_si32(v218);
            v206 += 3;
            --v205;
          }
          while ( v205 );
        }
        v237 = *((float *)params + 36);
        v238 = v269;
        v239 = (int)(float)((float)(v207 - v237) * v269);
        if ( v239 >= 0x10000 )
          v239 = 0xFFFF;
        if ( v239 <= 0 )
          LOWORD(v239) = 0;
        v199->bmin[0] = v239;
        v240 = *((float *)params + 37);
        v241 = (int)(float)((float)(v208 - v240) * v238);
        if ( v241 >= 0x10000 )
          v241 = 0xFFFF;
        if ( v241 <= 0 )
          LOWORD(v241) = 0;
        v193[v198].bmin[1] = v241;
        v242 = *((float *)params + 38);
        v243 = (int)(float)((float)(v209 - v242) * v238);
        if ( v243 >= 0x10000 )
          v243 = 0xFFFF;
        if ( v243 <= 0 )
          LOWORD(v243) = 0;
        v244 = (int)(float)((float)(v202 - v237) * v238);
        v193[v198].bmin[2] = v243;
        if ( v244 >= 0x10000 )
          v244 = 0xFFFF;
        if ( v244 <= 0 )
          LOWORD(v244) = 0;
        v245 = (int)(float)((float)(v203 - v240) * v238);
        v193[v198].bmax[0] = v244;
        if ( v245 >= 0x10000 )
          v245 = 0xFFFF;
        if ( v245 <= 0 )
          LOWORD(v245) = 0;
        v246 = (int)(float)((float)(*(float *)&v191 - v242) * v238);
        v193[v198].bmax[1] = v245;
        if ( v246 >= 0x10000 )
          v246 = 0xFFFF;
        if ( v246 <= 0 )
          LOWORD(v246) = 0;
        v193[v198].bmax[2] = v246;
LABEL_198:
        v197 = v268 + 1;
        v196 = v270 + 2;
        v192 = params;
        v187 = destb;
        v195 = v274;
        if ( v268 + 1 == v194 )
          goto LABEL_199;
      }
      v219 = *(_QWORD *)v192;
      v220 = *((_QWORD *)v192 + 2);
      v221 = *((int *)v192 + 15);
      v222 = 2 * (int)v221 * (int)v197;
      v223 = *(unsigned __int16 *)(*(_QWORD *)v192 + 6LL * *(unsigned __int16 *)(v220 + 2 * v222));
      v193[v198].bmax[0] = v223;
      v266 = &v193[v198];
      v199->bmin[0] = v223;
      v224 = *(_WORD *)(v219 + 6LL * *(unsigned __int16 *)(v220 + 2 * v222) + 2);
      v265.m128i_i64[0] = (__int64)&v193[v198].bmax[1];
      *(_WORD *)v265.m128i_i64[0] = v224;
      v193[v198].bmin[1] = v224;
      v225 = *(_WORD *)(v219 + 6LL * *(unsigned __int16 *)(v220 + 2 * v222) + 4);
      v193[v198].bmax[2] = v225;
      v193[v198].bmin[2] = v225;
      if ( v221 < 2 )
      {
        v229 = v224;
LABEL_197:
        LODWORD(v266) = *((_DWORD *)params + 45);
        LODWORD(v273) = *((_DWORD *)params + 46);
        v247 = floorf((float)((float)v229 * *(float *)&v273) / *(float *)&v266);
        v248 = (_WORD *)v265.m128i_i64[0];
        *(_WORD *)(v265.m128i_i64[0] - 6) = (int)v247;
        *v248 = (int)ceilf((float)((float)v224 * *(float *)&v273) / *(float *)&v266);
        v189 = ptr;
        v193 = v272;
        v194 = *(_QWORD *)imin;
        goto LABEL_198;
      }
      bmax = v193[v198].bmax;
      v227 = v220 + 2LL * v196 * (int)v221;
      v228 = v225;
      v229 = v224;
      v230 = v223;
      v231 = 1;
      while ( 1 )
      {
        v232 = *(unsigned __int16 *)(v227 + 2 * v231);
        if ( v232 == 0xFFFF )
          goto LABEL_197;
        v233 = 3 * v232;
        v234 = *(_WORD *)(v219 + 2 * v233);
        v235 = *(_WORD *)(v219 + 2 * v233 + 2);
        v236 = *(_WORD *)(v219 + 2 * v233 + 4);
        if ( v234 >= v230 )
        {
          if ( v235 >= v229 )
          {
LABEL_157:
            if ( v236 < v228 )
              goto LABEL_158;
            goto LABEL_164;
          }
        }
        else
        {
          v266->bmin[0] = v234;
          v230 = v234;
          if ( v235 >= v229 )
            goto LABEL_157;
        }
        *(_WORD *)(v265.m128i_i64[0] - 6) = v235;
        v229 = v235;
        if ( v236 < v228 )
        {
LABEL_158:
          *(bmax - 1) = v236;
          v228 = v236;
          if ( v234 <= (unsigned __int16)v223 )
            goto LABEL_159;
          goto LABEL_165;
        }
LABEL_164:
        if ( v234 <= (unsigned __int16)v223 )
        {
LABEL_159:
          if ( v235 > v224 )
            goto LABEL_160;
          goto LABEL_166;
        }
LABEL_165:
        *bmax = v234;
        LOWORD(v223) = v234;
        if ( v235 > v224 )
        {
LABEL_160:
          *(_WORD *)v265.m128i_i64[0] = v235;
          v224 = v235;
          if ( v236 <= v225 )
            goto LABEL_168;
LABEL_167:
          bmax[2] = v236;
          v225 = v236;
          goto LABEL_168;
        }
LABEL_166:
        if ( v236 > v225 )
          goto LABEL_167;
LABEL_168:
        if ( ++v231 >= v221 )
          goto LABEL_197;
      }
    }
LABEL_199:
    imax = 0;
    subdivide(v193, 0, v194, (int)&imax, v187, (dtBVNode *)v191);
    dtFree(v193);
    v188 = params;
  }
  v249 = *((_QWORD *)v188 + 13);
  v250 = *((_QWORD *)v188 + 14);
  v251 = v278;
  if ( v250 != v249 )
  {
    destc = (char *)destb + (int)v267;
    v252 = 0;
    v253 = 0;
    v254 = 0;
    do
    {
      if ( v189[2 * v253] == 0xFF )
      {
        v255 = 9 * v254;
        v256 = *(_OWORD *)(v249 + v252);
        *(_OWORD *)&destc[4 * v255 + 16] = *(_OWORD *)(v249 + v252 + 16);
        *(_DWORD *)&destc[4 * v255 + 32] = *(_DWORD *)(v249 + v252 + 32);
        *(_OWORD *)&destc[4 * v255] = v256;
        *(_WORD *)&destc[4 * v255 + 28] = v254 + v259;
        destc[4 * v255 + 31] = v189[2 * v253 + 1];
        ++v254;
        v249 = *((_QWORD *)v188 + 13);
        v250 = *((_QWORD *)v188 + 14);
      }
      ++v253;
      v252 += 36;
    }
    while ( v253 < 0x8E38E38E38E38E39LL * ((v250 - v249) >> 2) );
  }
  dtFree(v189);
  *v279 = v271;
  *v251 = v276;
  LOBYTE(v5) = 1;
  return v5;
}


// Address: 0x1ee0580 | Name: _Z25dtNavMeshHeaderSwapEndianPhi
bool __fastcall dtNavMeshHeaderSwapEndian(unsigned __int8 *data, const int a2)
{
  int v2; // ecx
  bool result; // al
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  unsigned __int8 v23; // al
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  unsigned __int8 v29; // al
  unsigned __int8 v30; // al
  unsigned __int8 v31; // al
  unsigned __int8 v32; // al
  unsigned __int8 v33; // al
  unsigned __int8 v34; // al
  unsigned __int8 v35; // al
  unsigned __int8 v36; // al
  unsigned __int8 v37; // al
  unsigned __int8 v38; // al
  unsigned __int8 v39; // al
  unsigned __int8 v40; // al
  unsigned __int8 v41; // al
  unsigned __int8 v42; // al
  unsigned __int8 v43; // al
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  unsigned __int8 v47; // al
  unsigned __int8 v48; // al
  unsigned __int8 v49; // al
  unsigned __int8 v50; // al
  unsigned __int8 v51; // al

  v2 = *(_DWORD *)data;
  if ( *(_DWORD *)data == 1447120452 )
  {
    result = 0;
    if ( *((_DWORD *)data + 1) != 117440512 )
      return result;
  }
  else
  {
    if ( v2 != 1145979222 )
      return 0;
    result = 7;
    if ( *((_DWORD *)data + 1) != 7 )
      return 0;
  }
  *data = data[3];
  data[3] = v2;
  v4 = data[1];
  data[1] = data[2];
  data[2] = v4;
  data[4] = data[7];
  data[7] = result;
  v5 = data[5];
  data[5] = data[6];
  data[6] = v5;
  v6 = data[8];
  data[8] = data[11];
  data[11] = v6;
  v7 = data[9];
  data[9] = data[10];
  data[10] = v7;
  v8 = data[12];
  data[12] = data[15];
  data[15] = v8;
  v9 = data[13];
  data[13] = data[14];
  data[14] = v9;
  v10 = data[16];
  data[16] = data[19];
  data[19] = v10;
  v11 = data[17];
  data[17] = data[18];
  data[18] = v11;
  v12 = data[20];
  data[20] = data[23];
  data[23] = v12;
  v13 = data[21];
  data[21] = data[22];
  data[22] = v13;
  v14 = data[24];
  data[24] = data[27];
  data[27] = v14;
  v15 = data[25];
  data[25] = data[26];
  data[26] = v15;
  v16 = data[28];
  data[28] = data[31];
  data[31] = v16;
  v17 = data[29];
  data[29] = data[30];
  data[30] = v17;
  v18 = data[32];
  data[32] = data[35];
  data[35] = v18;
  v19 = data[33];
  data[33] = data[34];
  data[34] = v19;
  v20 = data[36];
  data[36] = data[39];
  data[39] = v20;
  v21 = data[37];
  data[37] = data[38];
  data[38] = v21;
  v22 = data[40];
  data[40] = data[43];
  data[43] = v22;
  v23 = data[41];
  data[41] = data[42];
  data[42] = v23;
  v24 = data[44];
  data[44] = data[47];
  data[47] = v24;
  v25 = data[45];
  data[45] = data[46];
  data[46] = v25;
  v26 = data[48];
  data[48] = data[51];
  data[51] = v26;
  v27 = data[49];
  data[49] = data[50];
  data[50] = v27;
  v28 = data[52];
  data[52] = data[55];
  data[55] = v28;
  v29 = data[53];
  data[53] = data[54];
  data[54] = v29;
  v30 = data[56];
  data[56] = data[59];
  data[59] = v30;
  v31 = data[57];
  data[57] = data[58];
  data[58] = v31;
  v32 = data[60];
  data[60] = data[63];
  data[63] = v32;
  v33 = data[61];
  data[61] = data[62];
  data[62] = v33;
  v34 = data[64];
  data[64] = data[67];
  data[67] = v34;
  v35 = data[65];
  data[65] = data[66];
  data[66] = v35;
  v36 = data[68];
  data[68] = data[71];
  data[71] = v36;
  v37 = data[69];
  data[69] = data[70];
  data[70] = v37;
  v38 = data[72];
  data[72] = data[75];
  data[75] = v38;
  v39 = data[73];
  data[73] = data[74];
  data[74] = v39;
  v40 = data[76];
  data[76] = data[79];
  data[79] = v40;
  v41 = data[77];
  data[77] = data[78];
  data[78] = v41;
  v42 = data[80];
  data[80] = data[83];
  data[83] = v42;
  v43 = data[81];
  data[81] = data[82];
  data[82] = v43;
  v44 = data[84];
  data[84] = data[87];
  data[87] = v44;
  v45 = data[85];
  data[85] = data[86];
  data[86] = v45;
  v46 = data[88];
  data[88] = data[91];
  data[91] = v46;
  v47 = data[89];
  data[89] = data[90];
  data[90] = v47;
  v48 = data[92];
  data[92] = data[95];
  data[95] = v48;
  v49 = data[93];
  data[93] = data[94];
  data[94] = v49;
  v50 = data[96];
  data[96] = data[99];
  data[99] = v50;
  v51 = data[97];
  data[97] = data[98];
  data[98] = v51;
  return 1;
}


// Address: 0x1ee0810 | Name: _Z23dtNavMeshDataSwapEndianPhi
bool __fastcall dtNavMeshDataSwapEndian(unsigned __int8 *data, const int a2)
{
  __int64 v2; // rsi
  int v3; // r13d
  int v4; // r15d
  int v5; // r14d
  int v6; // r10d
  int v7; // r11d
  int v8; // r12d
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // al
  int v13; // r11d
  int v14; // r15d
  int v15; // r8d
  __int64 v16; // r9
  unsigned __int8 *v17; // rax
  __int64 v18; // rbx
  unsigned __int8 v19; // dl
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // cl
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // cl
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // cl
  unsigned __int8 v29; // cl
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // cl
  int v32; // esi
  __int64 v33; // r12
  unsigned __int8 *v34; // rax
  __int64 v35; // rdx
  unsigned __int8 v36; // cl
  unsigned __int8 v37; // r8
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // cl
  int v40; // ebp
  int v41; // r8d
  __int64 v42; // r11
  unsigned __int8 *v43; // rdx
  __int64 v44; // rsi
  unsigned __int8 v45; // bl
  unsigned __int8 v46; // al
  unsigned __int8 *v47; // rax
  __int64 v48; // rbx
  unsigned __int8 v49; // cl
  unsigned __int8 v50; // cl
  unsigned __int8 v51; // cl
  unsigned __int8 v52; // cl
  unsigned __int8 v53; // cl
  unsigned __int8 v54; // cl
  unsigned __int8 v55; // cl
  unsigned __int8 v56; // cl
  bool result; // al
  unsigned __int8 *v58; // rcx
  __int64 v59; // rsi
  unsigned __int8 v60; // dl
  unsigned __int8 v61; // r8
  unsigned __int8 v62; // dl
  unsigned __int8 v63; // dl
  unsigned __int8 v64; // dl
  unsigned __int8 v65; // dl
  unsigned __int8 v66; // dl
  unsigned __int8 v67; // dl
  unsigned __int8 v68; // dl
  unsigned __int8 v69; // dl
  unsigned __int8 v70; // dl
  unsigned __int8 v71; // dl
  unsigned __int8 v72; // dl
  unsigned __int8 v73; // dl
  unsigned __int8 v74; // dl
  int v75; // [rsp+0h] [rbp-38h]
  int v76; // [rsp+4h] [rbp-34h]

  if ( *(_DWORD *)data != 1145979222 || *((_DWORD *)data + 1) != 7 )
    return 0;
  v2 = *((int *)data + 7);
  v3 = *((_DWORD *)data + 6);
  v4 = *((_DWORD *)data + 8);
  v5 = *((_DWORD *)data + 9);
  v6 = 4 * v5;
  v7 = *((_DWORD *)data + 10);
  v76 = *((_DWORD *)data + 11);
  v75 = *((_DWORD *)data + 12);
  v8 = 12 * v2;
  if ( v2 > 0 )
  {
    v9 = 3 * v2;
    v10 = 0;
    do
    {
      v11 = data[4 * v10 + 100];
      v12 = data[4 * v10 + 101];
      data[4 * v10 + 100] = data[4 * v10 + 103];
      data[4 * v10 + 103] = v11;
      data[4 * v10 + 101] = data[4 * v10 + 102];
      data[4 * v10++ + 102] = v12;
    }
    while ( v10 < v9 );
  }
  v13 = 4 * v7;
  v14 = 32 * v4;
  v15 = 40 * v3;
  v16 = v8;
  if ( v3 > 0 )
  {
    v17 = &data[v8 + 133];
    v18 = 0;
    do
    {
      v19 = *(v17 - 25);
      *(v17 - 25) = *(v17 - 24);
      *(v17 - 24) = v19;
      v20 = *(v17 - 13);
      *(v17 - 13) = *(v17 - 12);
      *(v17 - 12) = v20;
      v21 = *(v17 - 23);
      *(v17 - 23) = *(v17 - 22);
      *(v17 - 22) = v21;
      v22 = *(v17 - 11);
      *(v17 - 11) = *(v17 - 10);
      *(v17 - 10) = v22;
      v23 = *(v17 - 21);
      *(v17 - 21) = *(v17 - 20);
      *(v17 - 20) = v23;
      v24 = *(v17 - 9);
      *(v17 - 9) = *(v17 - 8);
      *(v17 - 8) = v24;
      v25 = *(v17 - 19);
      *(v17 - 19) = *(v17 - 18);
      *(v17 - 18) = v25;
      v26 = *(v17 - 7);
      *(v17 - 7) = *(v17 - 6);
      *(v17 - 6) = v26;
      v27 = *(v17 - 17);
      *(v17 - 17) = *(v17 - 16);
      *(v17 - 16) = v27;
      v28 = *(v17 - 5);
      *(v17 - 5) = *(v17 - 4);
      *(v17 - 4) = v28;
      v29 = *(v17 - 15);
      *(v17 - 15) = *(v17 - 14);
      *(v17 - 14) = v29;
      v30 = *(v17 - 3);
      *(v17 - 3) = *(v17 - 2);
      *(v17 - 2) = v30;
      v31 = *(v17 - 1);
      *(v17 - 1) = *v17;
      *v17 = v31;
      ++v18;
      v17 += 40;
    }
    while ( v18 < *((int *)data + 6) );
    v5 = *((_DWORD *)data + 9);
  }
  v32 = 3 * v6;
  v33 = v15;
  if ( v5 > 0 )
  {
    v34 = &data[v16 + 107 + v15 + v14];
    v35 = 0;
    do
    {
      v36 = *(v34 - 7);
      v37 = *(v34 - 6);
      *(v34 - 7) = *(v34 - 4);
      *(v34 - 4) = v36;
      *(v34 - 6) = *(v34 - 5);
      *(v34 - 5) = v37;
      v38 = *(v34 - 3);
      *(v34 - 3) = *v34;
      *v34 = v38;
      v39 = *(v34 - 2);
      *(v34 - 2) = *(v34 - 1);
      *(v34 - 1) = v39;
      ++v35;
      v34 += 12;
    }
    while ( v35 < *((int *)data + 9) );
  }
  v40 = 4 * v76;
  v41 = 3 * v13;
  v42 = v32;
  if ( *((int *)data + 10) > 0 )
  {
    v43 = &data[v32 + 103 + v16 + v33 + v14];
    v44 = 0;
    do
    {
      v45 = v43[4 * v44 - 3];
      v46 = v43[4 * v44 - 2];
      v43[4 * v44 - 3] = v43[4 * v44];
      v43[4 * v44] = v45;
      v43[4 * v44 - 2] = v43[4 * v44 - 1];
      v43[4 * v44++ - 1] = v46;
    }
    while ( v44 < 3LL * *((int *)data + 10) );
  }
  if ( *((int *)data + 12) > 0 )
  {
    v47 = &data[v40 + 115 + v16 + v42 + v41 + v33 + v14];
    v48 = 0;
    do
    {
      v49 = *(v47 - 15);
      *(v47 - 15) = *(v47 - 14);
      *(v47 - 14) = v49;
      v50 = *(v47 - 9);
      *(v47 - 9) = *(v47 - 8);
      *(v47 - 8) = v50;
      v51 = *(v47 - 13);
      *(v47 - 13) = *(v47 - 12);
      *(v47 - 12) = v51;
      v52 = *(v47 - 7);
      *(v47 - 7) = *(v47 - 6);
      *(v47 - 6) = v52;
      v53 = *(v47 - 11);
      *(v47 - 11) = *(v47 - 10);
      *(v47 - 10) = v53;
      v54 = *(v47 - 5);
      *(v47 - 5) = *(v47 - 4);
      *(v47 - 4) = v54;
      v55 = *(v47 - 3);
      *(v47 - 3) = *v47;
      *v47 = v55;
      v56 = *(v47 - 2);
      *(v47 - 2) = *(v47 - 1);
      *(v47 - 1) = v56;
      ++v48;
      v47 += 16;
    }
    while ( v48 < *((int *)data + 12) );
  }
  result = 1;
  if ( *((int *)data + 13) > 0 )
  {
    v58 = &data[16 * v75 + 129 + v40 + v16 + v42 + v41 + v14 + v33];
    v59 = 0;
    do
    {
      v60 = *(v58 - 29);
      v61 = *(v58 - 28);
      *(v58 - 29) = *(v58 - 26);
      *(v58 - 26) = v60;
      *(v58 - 28) = *(v58 - 27);
      *(v58 - 27) = v61;
      v62 = *(v58 - 25);
      *(v58 - 25) = *(v58 - 22);
      *(v58 - 22) = v62;
      v63 = *(v58 - 24);
      *(v58 - 24) = *(v58 - 23);
      *(v58 - 23) = v63;
      v64 = *(v58 - 21);
      *(v58 - 21) = *(v58 - 18);
      *(v58 - 18) = v64;
      v65 = *(v58 - 20);
      *(v58 - 20) = *(v58 - 19);
      *(v58 - 19) = v65;
      v66 = *(v58 - 17);
      *(v58 - 17) = *(v58 - 14);
      *(v58 - 14) = v66;
      v67 = *(v58 - 16);
      *(v58 - 16) = *(v58 - 15);
      *(v58 - 15) = v67;
      v68 = *(v58 - 13);
      *(v58 - 13) = *(v58 - 10);
      *(v58 - 10) = v68;
      v69 = *(v58 - 12);
      *(v58 - 12) = *(v58 - 11);
      *(v58 - 11) = v69;
      v70 = *(v58 - 9);
      *(v58 - 9) = *(v58 - 6);
      *(v58 - 6) = v70;
      v71 = *(v58 - 8);
      *(v58 - 8) = *(v58 - 7);
      *(v58 - 7) = v71;
      v72 = *(v58 - 5);
      *(v58 - 5) = *(v58 - 2);
      *(v58 - 2) = v72;
      v73 = *(v58 - 4);
      *(v58 - 4) = *(v58 - 3);
      *(v58 - 3) = v73;
      v74 = *(v58 - 1);
      *(v58 - 1) = *v58;
      *v58 = v74;
      ++v59;
      v58 += 36;
    }
    while ( v59 < *((int *)data + 13) );
  }
  return result;
}


// Address: 0x1ee0c60 | Name: _ZL9subdivideP6BVItemiiiRiP8dtBVNode
void __fastcall subdivide(BVItem *items, int nitems, int imin, int *imax, int *curNode, dtBVNode *nodes)
{
  __int64 v7; // r15
  __int64 v8; // r13
  int *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // r12
  unsigned __int16 v17; // r14
  int v18; // ebp
  unsigned __int16 *v19; // rbx
  __int64 v20; // rdi
  unsigned __int16 v21; // r15
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // r12
  unsigned __int16 v29; // r14
  _BOOL4 v30; // edx
  int v31; // eax
  BVItem *v32; // r14
  BVItem *v33; // rdi
  int v34; // ebx
  int *v35; // r15
  int (*v36)(const void *, const void *); // rcx
  dtBVNode *v37; // r9
  dtBVNode *v38; // r9
  int v39; // [rsp+Ch] [rbp-7Ch]
  BVItem *v40; // [rsp+18h] [rbp-70h]
  int *v42; // [rsp+28h] [rbp-60h]
  int v44; // [rsp+40h] [rbp-48h]
  __int64 v45; // [rsp+48h] [rbp-40h]

  v7 = *imax;
  *imax = v7 + 1;
  v8 = 4 * v7;
  v9 = &curNode[4 * v7];
  if ( imin - nitems == 1 )
  {
    v10 = nitems;
    *(_WORD *)v9 = items[v10].bmin[0];
    HIWORD(curNode[v8]) = items[v10].bmin[1];
    LOWORD(curNode[v8 + 1]) = items[v10].bmin[2];
    HIWORD(curNode[v8 + 1]) = items[v10].bmax[0];
    LOWORD(curNode[v8 + 2]) = items[v10].bmax[1];
    HIWORD(curNode[v8 + 2]) = items[v10].bmax[2];
    curNode[v8 + 3] = items[v10].i;
  }
  else
  {
    v39 = imin - nitems;
    v11 = nitems;
    v12 = items[v11].bmin[0];
    v42 = &curNode[4 * v7];
    *(_WORD *)v9 = v12;
    v13 = items[v11].bmin[1];
    HIWORD(curNode[v8]) = v13;
    v14 = items[v11].bmin[2];
    LOWORD(curNode[v8 + 1]) = v14;
    v15 = items[v11].bmax[0];
    HIWORD(curNode[v8 + 1]) = v15;
    v16 = items[v11].bmax[1];
    LOWORD(curNode[v8 + 2]) = v16;
    v17 = items[v11].bmax[2];
    HIWORD(curNode[v8 + 2]) = v17;
    v40 = items;
    v45 = 4 * v7;
    v44 = v7;
    if ( nitems + 1 >= imin )
    {
      v20 = nitems;
    }
    else
    {
      v18 = imin - 1 - nitems;
      v19 = &items[nitems + 1].bmax[2];
      v20 = nitems;
      do
      {
        v21 = *(v19 - 5);
        if ( v21 < v12 )
        {
          *(_WORD *)v42 = v21;
          v12 = v21;
        }
        v22 = *(v19 - 4);
        if ( v22 < v13 )
        {
          HIWORD(curNode[v8]) = v22;
          v13 = v22;
        }
        v23 = *(v19 - 3);
        if ( v23 < v14 )
        {
          LOWORD(curNode[v8 + 1]) = v23;
          v14 = v23;
        }
        v24 = *(v19 - 2);
        if ( v24 > v15 )
        {
          HIWORD(curNode[v8 + 1]) = v24;
          v15 = v24;
        }
        v25 = *(v19 - 1);
        if ( v25 > v16 )
        {
          LOWORD(curNode[v8 + 2]) = v25;
          v16 = v25;
        }
        v26 = *v19;
        if ( *v19 > v17 )
        {
          HIWORD(curNode[v8 + 2]) = v26;
          v17 = v26;
        }
        v19 += 8;
        --v18;
      }
      while ( v18 );
    }
    v27 = v15 - v12;
    v28 = v16 - v13;
    v29 = v17 - v14;
    v30 = v28 > v27;
    if ( v28 <= v27 )
      v28 = v27;
    v31 = 2;
    if ( v28 >= v29 )
      v31 = v30;
    if ( v31 )
    {
      v32 = v40;
      v33 = &v40[v20];
      v34 = v39;
      v35 = curNode;
      if ( v31 == 1 )
        v36 = compareItemY;
      else
        v36 = compareItemZ;
      qsort(v33, v39, 0x10u, v36);
    }
    else
    {
      v32 = v40;
      v34 = v39;
      qsort(&v40[v20], v39, 0x10u, compareItemX);
      v35 = curNode;
    }
    subdivide(v32, nitems, nitems + v34 / 2, (int)imax, v35, v37);
    subdivide(v32, nitems + v34 / 2, imin, (int)imax, v35, v38);
    v35[v45 + 3] = v44 - *imax;
  }
}


// Address: 0x1ee0ef0 | Name: _ZL12compareItemXPKvS0_
int __fastcall compareItemX(const void *va, const void *vb)
{
  int result; // eax

  result = -1;
  if ( *(_WORD *)va >= *(_WORD *)vb )
    return *(_WORD *)va > *(_WORD *)vb;
  return result;
}


// Address: 0x1ee0f10 | Name: _ZL12compareItemYPKvS0_
int __fastcall compareItemY(const void *va, const void *vb)
{
  unsigned __int16 v2; // ax
  bool v3; // cf
  _BOOL8 v4; // rcx
  int result; // eax

  v2 = *((_WORD *)va + 1);
  v3 = v2 < *((_WORD *)vb + 1);
  v4 = v2 > *((_WORD *)vb + 1);
  result = -1;
  if ( !v3 )
    return v4;
  return result;
}


// Address: 0x1ee0f30 | Name: _ZL12compareItemZPKvS0_
int __fastcall compareItemZ(const void *va, const void *vb)
{
  unsigned __int16 v2; // ax
  bool v3; // cf
  _BOOL8 v4; // rcx
  int result; // eax

  v2 = *((_WORD *)va + 2);
  v3 = v2 < *((_WORD *)vb + 2);
  v4 = v2 > *((_WORD *)vb + 2);
  result = -1;
  if ( !v3 )
    return v4;
  return result;
}


// Address: 0x1ee0f50 | Name: _GLOBAL__sub_I_DetourNavMeshBuilder.cpp
void __cdecl GLOBAL__sub_I_DetourNavMeshBuilder_cpp()
{
  qword_2AB72C0 = (__int64)boost::system::generic_category();
  qword_2AB72C8 = (__int64)boost::system::generic_category();
  qword_2AB72D0 = (__int64)boost::system::system_category();
}


