// Address: 0x24da8c0 | Name: floor1_fit
int *__fastcall floor1_fit(vorbis_block *vb, vorbis_look_floor1 *look, const float *logmdct, const float *logmask)
{
  __int64 n; // r12
  __int64 posts; // rbp
  __int64 i; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __m128i v10; // xmm0
  __m128i *v11; // rdx
  __int64 v12; // rcx
  __m128i v13; // xmm0
  __int64 j; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  __m128i v18; // xmm0
  __m128i *v19; // rdx
  __int64 v20; // rcx
  __m128i v21; // xmm0
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __m128i si128; // xmm0
  __m128i *v27; // rcx
  __int64 v28; // rax
  __m128i v29; // xmm0
  vorbis_look_floor1 *v30; // r14
  __int64 v31; // rsi
  __int64 v32; // r11
  __int64 v33; // r12
  int v34; // r15d
  __int64 v35; // r13
  __m128i v36; // xmm2
  int v37; // edi
  int v38; // edx
  int v39; // ecx
  int v40; // ebp
  int v41; // r9d
  __m128i v42; // xmm3
  signed int v43; // ebx
  __m128i v44; // xmm4
  char v45; // cc
  int v46; // ebx
  int v47; // r15d
  __int64 v48; // r12
  __int64 v49; // rsi
  __int64 v50; // r13
  __int64 v51; // rcx
  int v52; // edx
  __int64 v53; // rbx
  int v54; // ebp
  __int64 v55; // r10
  __int64 v56; // r9
  int v57; // eax
  int v58; // edi
  int v59; // eax
  int v60; // ebx
  int v61; // esi
  int v62; // r15d
  int v63; // r8d
  int v64; // eax
  int v65; // edi
  int v66; // edx
  float twofitatten; // xmm0_4
  int v68; // r14d
  int v69; // ecx
  int v70; // r10d
  int v71; // ebp
  int v72; // r15d
  __int64 v73; // rsi
  int v74; // edx
  int v75; // edx
  int v76; // r11d
  int v77; // r10d
  int v78; // edi
  int v79; // r14d
  float maxerr; // xmm0_4
  int v81; // r15d
  int v82; // eax
  int v83; // eax
  __int64 v84; // rdi
  int v85; // eax
  int v86; // ecx
  int v87; // edx
  __int64 v88; // rbp
  int v89; // ecx
  __int64 v90; // rax
  __int64 v91; // r13
  int *v92; // rax
  int *v93; // r10
  __m128i v94; // xmm0
  int v95; // edx
  int v96; // r9d
  int v97; // r8d
  __m128i v98; // xmm1
  __int64 v99; // rbp
  signed int v100; // ebx
  __m128i v101; // xmm5
  int v102; // eax
  __int64 v103; // rsi
  __int64 v104; // rsi
  __int64 v105; // r11
  __int64 v106; // rdi
  __int64 v107; // r15
  __int64 v108; // rdx
  __int64 v109; // rbx
  int v110; // ebp
  int v111; // ecx
  int v112; // esi
  int v113; // ebx
  int v114; // edx
  int v115; // eax
  int v116; // edx
  int v117; // edx
  int v118; // ebx
  int v119; // eax
  int v120; // ecx
  bool v121; // zf
  int v122; // edx
  vorbis_info_floor1 *info; // [rsp+0h] [rbp-1408h]
  int v125; // [rsp+Ch] [rbp-13FCh] BYREF
  int v126; // [rsp+10h] [rbp-13F8h] BYREF
  int v127; // [rsp+14h] [rbp-13F4h]
  int v128; // [rsp+18h] [rbp-13F0h] BYREF
  int v129; // [rsp+1Ch] [rbp-13ECh] BYREF
  __int64 v130; // [rsp+20h] [rbp-13E8h]
  vorbis_look_floor1 *v131; // [rsp+28h] [rbp-13E0h]
  __int64 v132; // [rsp+30h] [rbp-13D8h]
  int v133; // [rsp+38h] [rbp-13D0h] BYREF
  int v134; // [rsp+3Ch] [rbp-13CCh] BYREF
  const float *v135; // [rsp+40h] [rbp-13C8h]
  const float *v136; // [rsp+48h] [rbp-13C0h]
  __int64 v137; // [rsp+50h] [rbp-13B8h]
  int v138; // [rsp+58h] [rbp-13B0h]
  int v139; // [rsp+5Ch] [rbp-13ACh]
  vorbis_block *v140; // [rsp+60h] [rbp-13A8h]
  __int64 v141; // [rsp+68h] [rbp-13A0h]
  __int64 v142; // [rsp+70h] [rbp-1398h]
  __int64 v143; // [rsp+78h] [rbp-1390h]
  int v144; // [rsp+80h] [rbp-1388h]
  int v145; // [rsp+84h] [rbp-1384h]
  _OWORD v146[16]; // [rsp+90h] [rbp-1378h] BYREF
  int v147; // [rsp+190h] [rbp-1278h]
  int v148; // [rsp+194h] [rbp-1274h]
  _OWORD v149[33]; // [rsp+1A0h] [rbp-1268h] BYREF
  _DWORD s[68]; // [rsp+3B0h] [rbp-1058h] BYREF
  _DWORD v151[68]; // [rsp+4C0h] [rbp-F48h] BYREF
  lsfit_acc a[65]; // [rsp+5D0h] [rbp-E38h] BYREF

  v136 = logmask;
  v135 = logmdct;
  info = look->vi;
  n = (unsigned int)look->n;
  v131 = look;
  posts = look->posts;
  v130 = posts;
  if ( posts > 0 )
  {
    if ( (unsigned int)posts <= 7 )
    {
      for ( i = 0; i != posts; ++i )
LABEL_13:
        *(&v147 + i) = -200;
LABEL_14:
      if ( (unsigned int)posts <= 7 )
      {
        for ( j = 0; j != posts; ++j )
LABEL_25:
          *(&v144 + j) = -200;
LABEL_26:
        v22 = 0;
        memset(s, 0, 4 * posts);
        if ( (unsigned int)posts <= 7 )
        {
          do
LABEL_36:
            *((_DWORD *)&v149[16] + v22++) = 1;
          while ( posts != v22 );
LABEL_37:
          memset(v151, 255, 4 * posts);
          if ( (_DWORD)posts == 1 )
            return 0;
          v140 = vb;
          v132 = posts - 1;
          v137 = n;
          v127 = n - 1;
          v30 = v131;
          LODWORD(v31) = v131->sorted_index[0];
          v32 = 0;
          v33 = 0;
          while ( 1 )
          {
            v34 = v30->sorted_index[v32 + 1];
            v35 = v32++;
            v36 = 0;
            *(_OWORD *)&a[v35].x2b = 0;
            *(_OWORD *)&a[v35].xya = 0;
            *(_OWORD *)&a[v35].xa = 0;
            a[v35].x0 = v31;
            a[v35].x1 = v34;
            v37 = v127;
            if ( v34 < (int)v137 )
              v37 = v34;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            if ( v37 >= (int)v31 )
              break;
LABEL_53:
            *(__m128i *)&a[v35].xa = v36;
            a[v35].xya = v38;
            a[v35].an = v39;
            *(__m128i *)&a[v35].xb = v42;
            a[v35].xyb = v40;
            a[v35].bn = v41;
            v33 += v39;
            LODWORD(v31) = v34;
            v30 = v131;
            if ( v32 == v132 )
            {
              if ( v33 )
                goto LABEL_55;
              return 0;
            }
          }
          v31 = (int)v31;
          v36 = 0;
          v41 = 0;
          v40 = 0;
          v39 = 0;
          v38 = 0;
          v42 = 0;
          while ( 1 )
          {
            v43 = (int)(float)((float)(v136[v31] * 7.3142858) + 1023.5);
            if ( v43 >= 0 )
            {
              if ( v43 >= 1024 )
              {
                v43 = 1023;
LABEL_49:
                v44 = _mm_unpacklo_epi64(
                        _mm_unpacklo_epi32(_mm_cvtsi32_si128(v31), _mm_cvtsi32_si128(v43)),
                        _mm_unpacklo_epi32(_mm_cvtsi32_si128((int)v31 * (int)v31), _mm_cvtsi32_si128(v43 * v43)));
                if ( (float)(v135[v31] + info->twofitatten) >= v136[v31] )
                {
                  v36 = _mm_add_epi32(v36, v44);
                  v38 += v31 * v43;
                  ++v39;
                }
                else
                {
                  v42 = _mm_add_epi32(v42, v44);
                  v40 += v31 * v43;
                  ++v41;
                }
                goto LABEL_52;
              }
            }
            else
            {
              v43 = 0;
            }
            if ( v43 )
              goto LABEL_49;
LABEL_52:
            v45 = v31++ < v37;
            if ( !v45 )
              goto LABEL_53;
          }
        }
        v22 = posts & 0x7FFFFFF8;
        v23 = ((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (posts & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v25 = v23 - ((((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v24 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
          do
          {
            v149[v24 + 16] = si128;
            v149[v24 + 17] = si128;
            v149[v24 + 18] = si128;
            v149[v24 + 19] = si128;
            v149[v24 + 20] = si128;
            v149[v24 + 21] = si128;
            v149[v24 + 22] = si128;
            v149[v24 + 23] = si128;
            v149[v24 + 24] = si128;
            v149[v24 + 25] = si128;
            v149[v24 + 26] = si128;
            v149[v24 + 27] = si128;
            v149[v24 + 28] = si128;
            v149[v24 + 29] = si128;
            v149[v24 + 30] = si128;
            v149[v24 + 31] = si128;
            v24 += 16;
            v25 += 8;
          }
          while ( v25 );
          if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          {
LABEL_35:
            if ( v22 == posts )
              goto LABEL_37;
            goto LABEL_36;
          }
        }
        else
        {
          v24 = 0;
          if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_35;
        }
        v27 = (__m128i *)&v149[v24 + 17];
        v28 = -v23;
        v29 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
        do
        {
          v27[-1] = v29;
          *v27 = v29;
          v27 += 2;
          ++v28;
        }
        while ( v28 );
        goto LABEL_35;
      }
      j = posts & 0x7FFFFFF8;
      v15 = ((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
      if ( (posts & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
      {
        v17 = v15 - ((((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v16 = 0;
        v18 = _mm_load_si128((const __m128i *)&xmmword_3E53A0);
        do
        {
          *(__m128i *)(&v144 + v16 * 4) = v18;
          v146[v16] = v18;
          v146[v16 + 1] = v18;
          v146[v16 + 2] = v18;
          v146[v16 + 3] = v18;
          v146[v16 + 4] = v18;
          v146[v16 + 5] = v18;
          v146[v16 + 6] = v18;
          v146[v16 + 7] = v18;
          v146[v16 + 8] = v18;
          v146[v16 + 9] = v18;
          v146[v16 + 10] = v18;
          v146[v16 + 11] = v18;
          v146[v16 + 12] = v18;
          v146[v16 + 13] = v18;
          v146[v16 + 14] = v18;
          v16 += 16;
          v17 += 8;
        }
        while ( v17 );
        if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        {
LABEL_24:
          if ( j == posts )
            goto LABEL_26;
          goto LABEL_25;
        }
      }
      else
      {
        v16 = 0;
        if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
          goto LABEL_24;
      }
      v19 = (__m128i *)&v146[v16];
      v20 = -v15;
      v21 = _mm_load_si128((const __m128i *)&xmmword_3E53A0);
      do
      {
        v19[-1] = v21;
        *v19 = v21;
        v19 += 2;
        ++v20;
      }
      while ( v20 );
      goto LABEL_24;
    }
    i = posts & 0x7FFFFFF8;
    v7 = ((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
    if ( (posts & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
    {
      v9 = v7 - ((((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v8 = 0;
      v10 = _mm_load_si128((const __m128i *)&xmmword_3E53A0);
      do
      {
        *(__m128i *)(&v147 + v8 * 4) = v10;
        v149[v8] = v10;
        v149[v8 + 1] = v10;
        v149[v8 + 2] = v10;
        v149[v8 + 3] = v10;
        v149[v8 + 4] = v10;
        v149[v8 + 5] = v10;
        v149[v8 + 6] = v10;
        v149[v8 + 7] = v10;
        v149[v8 + 8] = v10;
        v149[v8 + 9] = v10;
        v149[v8 + 10] = v10;
        v149[v8 + 11] = v10;
        v149[v8 + 12] = v10;
        v149[v8 + 13] = v10;
        v149[v8 + 14] = v10;
        v8 += 16;
        v9 += 8;
      }
      while ( v9 );
      if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_12:
        if ( i == posts )
          goto LABEL_14;
        goto LABEL_13;
      }
    }
    else
    {
      v8 = 0;
      if ( (((unsigned __int8)(((posts & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_12;
    }
    v11 = (__m128i *)&v149[v8];
    v12 = -v7;
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E53A0);
    do
    {
      v11[-1] = v13;
      *v11 = v13;
      v11 += 2;
      ++v12;
    }
    while ( v12 );
    goto LABEL_12;
  }
  v93 = 0;
  if ( (_DWORD)posts )
    return v93;
  v140 = vb;
  v94 = 0;
  memset(&a[0].xa, 0, 48);
  a[0].x0 = 0;
  a[0].x1 = n;
  v95 = 0;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  v30 = v131;
  if ( (int)n > 0 )
  {
    v94 = 0;
    v97 = 0;
    v96 = 0;
    v95 = 0;
    LODWORD(v93) = 0;
    v99 = 0;
    v98 = 0;
    do
    {
      v100 = (int)(float)((float)(v136[v99] * 7.3142858) + 1023.5);
      if ( v100 >= 0 )
      {
        if ( v100 >= 1024 )
        {
          v100 = 1023;
LABEL_127:
          v101 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(_mm_cvtsi32_si128(v99), _mm_cvtsi32_si128(v100)),
                   _mm_unpacklo_epi32(_mm_cvtsi32_si128((int)v99 * (int)v99), _mm_cvtsi32_si128(v100 * v100)));
          if ( (float)(v135[v99] + info->twofitatten) >= v136[v99] )
          {
            v94 = _mm_add_epi32(v94, v101);
            LODWORD(v93) = v99 * v100 + (_DWORD)v93;
            ++v95;
          }
          else
          {
            v98 = _mm_add_epi32(v98, v101);
            v96 += v99 * v100;
            ++v97;
          }
          goto LABEL_130;
        }
      }
      else
      {
        v100 = 0;
      }
      if ( v100 )
        goto LABEL_127;
LABEL_130:
      v45 = v99++ < (int)n - 1LL;
    }
    while ( v45 );
  }
  *(__m128i *)&a[0].xa = v94;
  a[0].xya = (int)v93;
  a[0].an = v95;
  *(__m128i *)&a[0].xb = v98;
  a[0].xyb = v96;
  a[0].bn = v97;
  if ( !v95 )
    return 0;
LABEL_55:
  v134 = -200;
  v133 = -200;
  fit_line(a, v130 - 1, &v134, &v133, info);
  v46 = v134;
  v147 = v134;
  v144 = v134;
  v145 = v133;
  v148 = v133;
  v47 = v134;
  if ( (int)v130 < 3 )
    goto LABEL_115;
  v48 = 2;
  v49 = v130;
  do
  {
    v50 = v30->reverse_index[v48];
    v51 = (int)s[v50];
    v52 = *((_DWORD *)&v149[16] + v50);
    if ( v151[v51] == v52 )
      goto LABEL_113;
    v53 = v30->reverse_index[v51];
    v54 = v30->reverse_index[v52];
    v151[v51] = v52;
    v55 = info->postlist[v51];
    v56 = info->postlist[v52];
    v57 = *(&v147 + v51);
    v58 = *(&v144 + v51);
    v143 = v53;
    if ( v57 >= 0 )
    {
      if ( v58 < 0 )
        v58 = v57;
      else
        v58 = (v57 + v58) >> 1;
    }
    v59 = *(&v147 + v52);
    v60 = *(&v144 + v52);
    v127 = v54;
    if ( v59 >= 0 )
    {
      if ( v60 < 0 )
        v60 = v59;
      else
        v60 = (v59 + v60) >> 1;
    }
    v141 = v52;
    v138 = v52;
    v142 = v51;
    if ( v58 == -1 || v60 == -1 )
      exit(1);
    v139 = v60;
    LODWORD(v132) = v58;
    v61 = v60 - v58;
    v62 = v58 - v60;
    if ( v58 - v60 < 1 )
      v62 = v60 - v58;
    v63 = v56 - v55;
    v64 = v61 / ((int)v56 - (int)v55);
    v65 = (int)(float)((float)(v136[v55] * 7.3142858) + 1023.5);
    if ( v65 < 0 )
      v65 = 0;
    if ( v65 >= 1024 )
      v65 = 1023;
    v66 = -(v63 * v64);
    if ( v66 < 1 )
      v66 = v63 * v64;
    twofitatten = info->twofitatten;
    if ( (float)(v135[v55] + twofitatten) < v136[v55]
      || (float)v65 <= (float)(info->maxover + (float)(int)v132)
      && (float)((float)(int)v132 - info->maxunder) <= (float)v65 )
    {
      v68 = v132;
      v69 = (v132 - v65) * (v132 - v65);
      v70 = v55 + 1;
      v71 = 1;
      if ( v70 >= (int)v56 )
      {
LABEL_90:
        maxerr = info->maxerr;
        if ( (float)((float)(info->maxover * info->maxover) / (float)v71) > maxerr
          || (float)((float)(info->maxunder * info->maxunder) / (float)v71) > maxerr
          || (float)(v69 / v71) <= maxerr )
        {
          *(&v147 + v48) = -200;
          *(&v144 + v48) = -200;
          v30 = v131;
          v49 = v130;
          goto LABEL_113;
        }
      }
      else
      {
        LODWORD(v137) = 2 * (v61 >= 0) - 1;
        v72 = v62 - v66;
        v73 = v70;
        v74 = 0;
        v71 = 1;
        while ( 1 )
        {
          v75 = v72 + v74;
          v76 = 0;
          v77 = 0;
          if ( v75 >= v63 )
          {
            v76 = v137;
            v77 = v63;
          }
          v78 = (int)(float)((float)(v136[v73] * 7.3142858) + 1023.5);
          if ( v78 < 0 )
            v78 = 0;
          v79 = v64 + v68;
          if ( v78 >= 1024 )
            v78 = 1023;
          v68 = v76 + v79;
          if ( (float)(v135[v73] + twofitatten) >= v136[v73]
            && v78
            && ((float)v78 > (float)(info->maxover + (float)v68) || (float)((float)v68 - info->maxunder) > (float)v78) )
          {
            break;
          }
          v74 = v75 - v77;
          v69 += (v68 - v78) * (v68 - v78);
          ++v71;
          if ( ++v73 >= v56 )
            goto LABEL_90;
        }
      }
    }
    v129 = -200;
    v126 = -200;
    v125 = -200;
    v128 = -200;
    v81 = fit_line(&a[v143], v50 - v143, &v129, &v126, info);
    v82 = fit_line(&a[v50], v127 - v50, &v125, &v128, info);
    if ( v81 )
    {
      v129 = v132;
      v126 = v125;
    }
    v49 = v130;
    if ( v82 && (v125 = v126, v128 = v139, v81) )
    {
      *(&v147 + v48) = -200;
      *(&v144 + v48) = -200;
      v30 = v131;
    }
    else
    {
      v83 = v129;
      v84 = v142;
      *(&v144 + v142) = v129;
      if ( !(_DWORD)v84 )
        *(&v147 + v84) = v83;
      v85 = v126;
      *(&v147 + v48) = v126;
      v86 = v125;
      *(&v144 + v48) = v125;
      v87 = v128;
      v88 = v141;
      *(&v147 + v141) = v128;
      v30 = v131;
      if ( (_DWORD)v88 == 1 )
        *(&v144 + v88) = v87;
      if ( (v85 & v86) >= 0 )
      {
        v89 = v138;
        if ( (int)v50 > 0 )
        {
          v90 = v50;
          do
          {
            if ( *((_DWORD *)&v149[15] + v90 + 3) != v89 )
              break;
            *((_DWORD *)&v149[15] + v90 + 3) = v48;
            v45 = (v90 - 1 < 0) ^ __OFADD__(-1, v90) | (v90 == 1);
            --v90;
          }
          while ( !v45 );
        }
        v91 = v50 + 1;
        if ( (int)v91 < (int)v49 )
        {
          do
          {
            if ( s[v91] != (_DWORD)v84 )
              break;
            s[v91++] = v48;
          }
          while ( v91 < v49 );
        }
      }
    }
LABEL_113:
    ++v48;
  }
  while ( v48 < v49 );
  v47 = v147;
  v46 = v144;
LABEL_115:
  v92 = (int *)vorbis_block_alloc(v140, 4 * v130);
  v93 = v92;
  if ( v47 >= 0 )
  {
    if ( v46 < 0 )
      v46 = v47;
    else
      v46 = (v47 + v46) >> 1;
  }
  *v92 = v46;
  v102 = v145;
  v103 = v130;
  if ( v148 >= 0 )
  {
    if ( v145 < 0 )
      v102 = v148;
    else
      v102 = (v148 + v145) >> 1;
  }
  v93[1] = v102;
  if ( (int)v103 >= 3 )
  {
    v104 = v103 - 2;
    v105 = 0x200000000LL;
    v106 = 0;
    do
    {
      v107 = v104;
      v108 = v30->loneighbor[v106];
      v109 = v30->hineighbor[v106];
      v110 = info->postlist[v108];
      v111 = info->postlist[v109];
      v112 = v93[v108] & 0x7FFF;
      v113 = (v93[v109] & 0x7FFF) - v112;
      v114 = -v113;
      if ( -v113 < 1 )
        v114 = v113;
      v115 = v114 * (info->postlist[v106 + 2] - v110) / (v111 - v110);
      v116 = -v115;
      if ( v113 >= 0 )
        v116 = v115;
      v117 = v112 + v116;
      v118 = *(int *)((char *)&v147 + (v105 >> 30));
      v119 = *(int *)((char *)&v144 + (v105 >> 30));
      if ( v118 >= 0 )
      {
        if ( v119 < 0 )
          v119 = *(int *)((char *)&v147 + (v105 >> 30));
        else
          v119 = (v118 + v119) >> 1;
      }
      v104 = v107;
      v120 = v117 | 0x8000;
      v121 = v117 == v119;
      v122 = v119;
      if ( v121 )
        v122 = v120;
      if ( v119 < 0 )
        v122 = v120;
      v93[v106++ + 2] = v122;
      v105 += 0x100000000LL;
    }
    while ( v107 != v106 );
  }
  return v93;
}


// Address: 0x24db770 | Name: fit_line
int __fastcall fit_line(lsfit_acc *a, int fits, int *y0, int *y1, vorbis_info_floor1 *info)
{
  int x0; // eax
  int x1; // r15d
  __int64 v9; // rcx
  int *p_bn; // rdi
  double v11; // xmm0_8
  double v12; // xmm10_8
  double v13; // xmm11_8
  double v14; // xmm2_8
  double v15; // xmm12_8
  int v16; // esi
  double v17; // xmm5_8
  int v18; // ecx
  int v19; // ecx
  double v20; // xmm3_8
  int v21; // ecx
  int v22; // eax
  int result; // eax
  double v24; // [rsp+8h] [rbp-30h]
  double v25; // [rsp+10h] [rbp-28h]

  x0 = a->x0;
  x1 = a[fits - 1].x1;
  if ( fits <= 0 )
  {
    v15 = 0.0;
    v14 = 0.0;
    v13 = 0.0;
    v12 = 0.0;
    v11 = 0.0;
  }
  else
  {
    v9 = (unsigned int)fits;
    p_bn = &a->bn;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 0.0;
    v14 = 0.0;
    v15 = 0.0;
    do
    {
      v16 = *(p_bn - 6);
      v17 = (float)((float)((float)(v16 + *p_bn) * info->twofitweight) / (float)(v16 + 1)) + 1.0;
      v11 = v11 + (double)*(p_bn - 11) * v17 + (double)*(p_bn - 5);
      v12 = v12 + (double)*(p_bn - 10) * v17 + (double)*(p_bn - 4);
      v13 = v13 + (double)*(p_bn - 9) * v17 + (double)*(p_bn - 3);
      v14 = v14 + (double)*(p_bn - 7) * v17 + (double)*(p_bn - 1);
      v15 = v15 + (double)v16 * v17 + (double)*p_bn;
      p_bn += 14;
      --v9;
    }
    while ( v9 );
  }
  v18 = *y0;
  if ( *y0 >= 0 )
  {
    v11 = v11 + (double)x0;
    v12 = v12 + (double)v18;
    v13 = v13 + (double)(x0 * x0);
    v14 = v14 + (double)(x0 * v18);
    v15 = v15 + 1.0;
  }
  v19 = *y1;
  if ( *y1 >= 0 )
  {
    v11 = v11 + (double)x1;
    v12 = v12 + (double)v19;
    v13 = v13 + (double)(x1 * x1);
    v14 = v14 + (double)(x1 * v19);
    v15 = v15 + 1.0;
  }
  v20 = v15 * v13 - v11 * v11;
  if ( v20 > 0.0 )
  {
    v25 = (v13 * v12 - v14 * v11) / v20;
    v24 = (v15 * v14 - v12 * v11) / v20;
    *y0 = (int)rint((double)x0 * v24 + v25);
    v21 = (int)rint((double)x1 * v24 + v25);
    *y1 = v21;
    v22 = *y0;
    if ( *y0 >= 1024 )
    {
      *y0 = 1023;
      v21 = *y1;
      v22 = 1023;
      if ( *y1 < 1024 )
      {
LABEL_13:
        if ( v22 >= 0 )
          goto LABEL_14;
LABEL_21:
        *y0 = 0;
        v21 = *y1;
LABEL_14:
        result = 0;
        if ( v21 >= 0 )
          return result;
        goto LABEL_17;
      }
    }
    else if ( v21 < 1024 )
    {
      goto LABEL_13;
    }
    *y1 = 1023;
    v21 = 1023;
    if ( *y0 >= 0 )
      goto LABEL_14;
    goto LABEL_21;
  }
  *y0 = 0;
  result = 1;
LABEL_17:
  *y1 = 0;
  return result;
}


// Address: 0x24dba40 | Name: floor1_interpolate_fit
int *__fastcall floor1_interpolate_fit(vorbis_block *vb, vorbis_look_floor1 *look, int *A, int *B, int del)
{
  int *result; // rax
  __int64 posts; // r15
  unsigned int v10; // r10d
  __int64 i; // rdx
  int *v12; // rdx
  bool v13; // r9
  bool v14; // di
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __int64 v17; // rsi
  __m128i si128; // xmm9
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm8
  __m128i v22; // xmm6
  __m128i v23; // xmm5
  __m128i v24; // xmm6
  __m128i v25; // xmm6
  __m128i v26; // xmm7
  int v27; // edi

  result = 0;
  if ( !A )
    return result;
  if ( !B )
    return result;
  posts = look->posts;
  result = (int *)vorbis_block_alloc(vb, 4 * posts);
  if ( (int)posts <= 0 )
    return result;
  v10 = 0x10000 - del;
  if ( (unsigned int)posts < 4 )
  {
    for ( i = 0; i != posts; ++i )
    {
LABEL_19:
      v27 = (int)(v10 * (A[i] & 0x7FFF) + del * (B[i] & 0x7FFF) + 0x8000) >> 16;
      result[i] = v27;
      if ( SLOWORD(A[i]) < 0 && SLOWORD(B[i]) < 0 )
        result[i] = v27 | 0x8000;
    }
    return result;
  }
  v12 = &result[posts];
  v13 = v12 > A;
  v14 = v12 > B;
  i = 0;
  if ( v13 && result < &A[posts] || v14 && result < &B[posts] )
    goto LABEL_19;
  i = posts & 0x7FFFFFFC;
  v15 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 0);
  v16 = _mm_shuffle_epi32(_mm_cvtsi32_si128(del), 0);
  v17 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
  v19 = _mm_shuffle_epi32(v15, 245);
  v20 = _mm_shuffle_epi32(v16, 245);
  v21 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
  do
  {
    v22 = _mm_and_si128(_mm_loadu_si128((const __m128i *)&A[v17]), si128);
    v23 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v22, v15), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v22, 245), v19), 232));
    v24 = _mm_and_si128(_mm_loadu_si128((const __m128i *)&B[v17]), si128);
    v25 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_add_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v24, v16), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v24, 245), v20), 232)),
                v23),
              v21),
            0x10u);
    *(__m128i *)&result[v17] = v25;
    v26 = _mm_cmpgt_epi32(
            (__m128i)0LL,
            _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_and_si128(_mm_loadu_si128((const __m128i *)&B[v17]), _mm_loadu_si128((const __m128i *)&A[v17])),
                0x10u),
              0x10u));
    if ( (_mm_cvtsi128_si32(v26) & 1) != 0 )
      result[v17] = _mm_cvtsi128_si32(v25) | 0x8000;
    if ( (_mm_extract_epi16(v26, 2) & 1) != 0 )
      result[v17 + 1] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 229)) | 0x8000;
    if ( (_mm_extract_epi16(v26, 4) & 1) != 0 )
      result[v17 + 2] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 78)) | 0x8000;
    if ( (_mm_extract_epi16(v26, 6) & 1) != 0 )
      result[v17 + 3] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 231)) | 0x8000;
    v17 += 4;
  }
  while ( i != v17 );
  if ( i != posts )
    goto LABEL_19;
  return result;
}


// Address: 0x24dbc90 | Name: floor1_encode
int __fastcall floor1_encode(oggpack_buffer *opb, vorbis_block *vb, vorbis_look_floor1 *look, int *post, int *ilogmask)
{
  vorbis_info_floor1 *vi; // rbx
  __int64 posts; // r9
  __int64 i; // rax
  int v11; // esi
  unsigned int v12; // edi
  int v13; // ebp
  int v14; // r12d
  __int64 v15; // r9
  __int64 v16; // rsi
  vorbis_look_floor1 *v17; // rax
  __int64 v18; // r11
  __int64 v19; // r10
  int v20; // r12d
  int v21; // edx
  int v22; // ebx
  int v23; // ebx
  int v24; // eax
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // edx
  vorbis_look_floor1 *v29; // rbx
  int v30; // eax
  int v31; // eax
  int *v32; // r8
  __int64 v33; // r9
  __int64 v34; // r12
  __int64 v35; // rcx
  __int64 v36; // r13
  int v37; // eax
  int v38; // edx
  __int64 v39; // r14
  __int64 v40; // rdi
  __int64 v41; // rbp
  int v42; // ebp
  __int64 v43; // rdi
  int v44; // ecx
  int v45; // esi
  __int64 v46; // rbp
  int v47; // eax
  __int64 j; // r15
  __int64 v49; // rax
  __int64 v50; // rsi
  int v51; // eax
  int v52; // esi
  int v53; // ebp
  __int64 v54; // r14
  __int64 v55; // r13
  int v56; // r12d
  __int64 v57; // rax
  int v58; // r11d
  int v59; // ecx
  int v60; // r10d
  int v61; // r9d
  int v62; // eax
  int v63; // edx
  int v64; // r15d
  int v65; // r12d
  int v66; // r14d
  int v67; // r10d
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r15
  int v71; // ebp
  int *v72; // rbx
  __int64 v73; // r8
  int v74; // ebp
  int v75; // ecx
  int v76; // edi
  int v77; // esi
  int v78; // ebp
  int v79; // ecx
  int v80; // edi
  int v81; // ebx
  __int64 v82; // rax
  __int64 v85; // [rsp+10h] [rbp-1C8h]
  int v86; // [rsp+10h] [rbp-1C8h]
  int *p_partitions; // [rsp+18h] [rbp-1C0h]
  oggpack_buffer *b; // [rsp+20h] [rbp-1B8h]
  int ba; // [rsp+20h] [rbp-1B8h]
  vorbis_block *v91; // [rsp+30h] [rbp-1A8h]
  _QWORD *codec_setup; // [rsp+38h] [rbp-1A0h]
  __int64 v94; // [rsp+58h] [rbp-180h]
  _OWORD v95[2]; // [rsp+60h] [rbp-178h] BYREF
  _OWORD v96[2]; // [rsp+80h] [rbp-158h] BYREF
  int v97; // [rsp+A0h] [rbp-138h] BYREF
  int v98; // [rsp+A4h] [rbp-134h]
  _DWORD v99[76]; // [rsp+A8h] [rbp-130h]

  if ( post )
  {
    vi = look->vi;
    posts = look->posts;
    codec_setup = vb->vd->vi->codec_setup;
    v85 = codec_setup[613];
    if ( (int)posts > 0 )
    {
      for ( i = 0; i != posts; ++i )
      {
        v11 = post[i];
        v12 = v11 & 0x7FFF;
        switch ( vi->mult )
        {
          case 1:
            v12 >>= 2;
            break;
          case 2:
            v12 >>= 3;
            break;
          case 3:
            v12 = (v11 & 0x7FFFu) / 0xC;
            break;
          case 4:
            v12 >>= 4;
            break;
          default:
            break;
        }
        post[i] = v12 | v11 & 0x8000;
      }
    }
    p_partitions = &vi->partitions;
    v13 = *post;
    v97 = *post;
    v14 = post[1];
    v98 = v14;
    if ( (int)posts >= 3 )
    {
      v15 = posts - 2;
      v16 = 0;
      v17 = look;
      while ( 1 )
      {
        v18 = v17->loneighbor[v16];
        v19 = v17->hineighbor[v16];
        v20 = post[v18] & 0x7FFF;
        v21 = v20 - (post[v19] & 0x7FFF);
        if ( v21 < 1 )
          v21 = (post[v19] & 0x7FFF) - v20;
        v22 = -(v21
              * (p_partitions[v16 + 211] - p_partitions[v18 + 209])
              / (p_partitions[v19 + 209] - p_partitions[v18 + 209]));
        if ( (post[v19] & 0x7FFF) - v20 >= 0 )
          v22 = v21
              * (p_partitions[v16 + 211] - p_partitions[v18 + 209])
              / (p_partitions[v19 + 209] - p_partitions[v18 + 209]);
        v23 = v20 + v22;
        v24 = post[v16 + 2];
        if ( (v24 & 0x8000u) == 0 && v24 != v23 )
          break;
        post[v16 + 2] = v23 | 0x8000;
        v99[v16] = 0;
        v17 = look;
LABEL_30:
        if ( v15 == ++v16 )
        {
          v13 = v97;
          v14 = v98;
          goto LABEL_32;
        }
      }
      v25 = look->quant_q - v23;
      if ( v25 > v23 )
        v25 = v23;
      v26 = v24 - v23;
      if ( v26 < 0 )
      {
        if ( v26 >= -v25 )
        {
          v27 = ~(2 * v26);
          goto LABEL_28;
        }
        v26 = ~v26;
      }
      else if ( v25 > v26 )
      {
        v27 = 2 * v26;
LABEL_28:
        v28 = v27;
        goto LABEL_29;
      }
      v28 = v26 + v25;
LABEL_29:
      v17 = look;
      v99[v16] = v28;
      post[v18] = v20;
      post[v19] &= 0x7FFFu;
      goto LABEL_30;
    }
LABEL_32:
    v91 = vb;
    oggpack_write(opb, 1u, 1);
    v29 = look;
    ++look->frames;
    look->postbits += 2 * ov_ilog(look->quant_q - 1);
    v30 = ov_ilog(look->quant_q - 1);
    oggpack_write(opb, v13, v30);
    v31 = ov_ilog(look->quant_q - 1);
    b = opb;
    oggpack_write(opb, v14, v31);
    v32 = p_partitions;
    v33 = v85;
    if ( *p_partitions > 0 )
    {
      v34 = 2;
      v35 = 0;
      do
      {
        v94 = v35;
        v36 = v32[v35 + 1];
        v37 = v32[v36 + 48];
        v38 = 1 << v37;
        v39 = (unsigned int)v32[v36 + 32];
        memset(v95, 0, sizeof(v95));
        if ( v37 )
        {
          memset(v96, 0, sizeof(v96));
          if ( v37 != 31 )
          {
            v40 = 0;
            do
            {
              v41 = p_partitions[8 * v36 + 80 + v40];
              if ( v41 < 0 )
                v42 = 1;
              else
                v42 = *(_DWORD *)(codec_setup[v41 + 357] + 8LL);
              *((_DWORD *)v96 + v40++) = v42;
            }
            while ( v40 < v38 );
          }
          if ( (int)v39 <= 0 )
          {
            v45 = 0;
          }
          else
          {
            v43 = 0;
            v44 = 0;
            v45 = 0;
            do
            {
              if ( v37 != 31 )
              {
                v46 = 0;
                while ( *(&v97 + v34 + v43) >= *((_DWORD *)v96 + v46) )
                {
                  if ( ++v46 >= v38 )
                    goto LABEL_49;
                }
                *((_DWORD *)v95 + v43) = v46;
              }
LABEL_49:
              v45 |= *((_DWORD *)v95 + v43) << v44;
              v44 += v37;
              ++v43;
            }
            while ( v43 != v39 );
          }
          v47 = vorbis_book_encode((codebook *)(v33 + 96LL * v32[v36 + 64]), v45, b);
          v33 = v85;
          v32 = p_partitions;
          v29 = look;
          look->phrasebits += v47;
        }
        if ( (int)v39 > 0 )
        {
          for ( j = 0; j != v39; ++j )
          {
            v49 = v32[8 * v36 + 80 + *((int *)v95 + j)];
            if ( v49 >= 0 )
            {
              v50 = *(&v97 + v34 + j);
              if ( *(_QWORD *)(v33 + 96 * v49 + 8) > v50 )
              {
                v51 = vorbis_book_encode((codebook *)(v33 + 96 * v49), v50, b);
                v33 = v85;
                v32 = p_partitions;
                v29->postbits += v51;
              }
            }
          }
        }
        v34 += (int)v39;
        v35 = v94 + 1;
      }
      while ( v94 + 1 < *v32 );
    }
    v52 = *post * v32[208];
    v53 = 0;
    if ( v29->posts >= 2 )
    {
      v54 = (codec_setup[v91->W] + (codec_setup[v91->W] >> 63)) >> 1;
      v55 = 1;
      v56 = 0;
      v53 = 0;
      v86 = v54;
      while ( 1 )
      {
        v57 = v29->forward_index[v55];
        if ( (unsigned int)post[v57] > 0x7FFF )
        {
          v58 = v52;
        }
        else
        {
          v58 = v32[208] * (post[v57] & 0x7FFF);
          v59 = v58 - v52;
          v60 = v52 - v58;
          if ( v52 - v58 < 1 )
            v60 = v58 - v52;
          v53 = v32[v57 + 209];
          v61 = v53 - v56;
          v62 = v59 / (v53 - v56);
          v63 = -(v61 * (v59 / v61));
          if ( v63 < 1 )
            v63 = v61 * (v59 / v61);
          v64 = v54;
          if ( v53 <= (int)v54 )
            v64 = v53;
          if ( v64 > v56 )
          {
            ilogmask[v56] = v52;
            LODWORD(v54) = v86;
          }
          v65 = v56 + 1;
          if ( v65 < v64 )
          {
            ba = v53;
            v66 = 2 * (v59 >= 0) - 1;
            v67 = v60 - v63;
            v68 = v65;
            v69 = v64;
            v70 = ((_BYTE)v64 - (_BYTE)v65) & 1;
            v71 = 0;
            if ( v69 + ~(__int64)v65 )
            {
              v73 = v69 - v70;
              v71 = 0;
              v72 = ilogmask;
              do
              {
                v74 = v67 + v71;
                v75 = 0;
                v76 = 0;
                if ( v74 >= v61 )
                {
                  v75 = v66;
                  v76 = v61;
                }
                v77 = v75 + v62 + v52;
                ilogmask[v68] = v77;
                v78 = v67 + v74 - v76;
                v79 = 0;
                v80 = 0;
                if ( v78 >= v61 )
                {
                  v79 = v66;
                  v80 = v61;
                }
                v71 = v78 - v80;
                v52 = v79 + v62 + v77;
                ilogmask[v68 + 1] = v52;
                v68 += 2;
              }
              while ( v73 != v68 );
              if ( !v70 )
                goto LABEL_87;
            }
            else
            {
              v72 = ilogmask;
              if ( !v70 )
              {
LABEL_87:
                v53 = ba;
                v56 = ba;
                v29 = look;
                v32 = p_partitions;
                LODWORD(v54) = v86;
                goto LABEL_88;
              }
            }
            if ( v67 + v71 < v61 )
              v66 = 0;
            v72[v68] = v66 + v62 + v52;
            goto LABEL_87;
          }
          v56 = v53;
        }
LABEL_88:
        ++v55;
        v52 = v58;
        if ( v55 >= v29->posts )
          goto LABEL_92;
      }
    }
    v58 = *post * v32[208];
LABEL_92:
    v81 = 1;
    if ( v53 < v91->pcmend / 2 )
    {
      v82 = v53;
      do
        ilogmask[v82++] = v58;
      while ( v82 < v91->pcmend / 2 );
    }
  }
  else
  {
    v81 = 0;
    oggpack_write(opb, 0, 1);
    memset(ilogmask, 0, 4LL * (vb->pcmend / 2));
  }
  return v81;
}


// Address: 0x24dc3b0 | Name: floor1_pack
void __fastcall floor1_pack(vorbis_info_floor *i, oggpack_buffer *opb)
{
  int *v2; // r14
  int v3; // r12d
  __int64 v4; // rbx
  char *v5; // rbp
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // eax
  int v10; // ebp
  int v11; // eax
  __int64 v12; // rbx
  int v13; // ecx
  int v14; // edx
  int v15; // r15d
  int v16; // edi
  char *v17; // r12
  int v18; // r15d
  __int64 v19; // r14
  int v20; // [rsp+4h] [rbp-44h]
  char *v21; // [rsp+8h] [rbp-40h]

  v2 = (int *)i;
  v20 = *((_DWORD *)i + 210);
  oggpack_write(opb, *(int *)i, 5);
  if ( *(int *)i > 0 )
  {
    v3 = -1;
    v4 = 0;
    do
    {
      oggpack_write(opb, *((int *)i + v4 + 1), 4);
      if ( v3 < *((_DWORD *)i + v4 + 1) )
        v3 = *((_DWORD *)i + v4 + 1);
      ++v4;
    }
    while ( v4 < *(int *)i );
    if ( v3 >= 0 )
    {
      v5 = (char *)i + 320;
      v6 = (unsigned int)(v3 + 1);
      v7 = 0;
      do
      {
        oggpack_write(opb, *((int *)i + v7 + 32) - 1LL, 3);
        oggpack_write(opb, *((int *)i + v7 + 48), 2);
        if ( !*((_DWORD *)i + v7 + 48) || (oggpack_write(opb, *((int *)i + v7 + 64), 8), *((_DWORD *)i + v7 + 48) != 31) )
        {
          v8 = 0;
          do
            oggpack_write(opb, *(int *)&v5[4 * v8++] + 1LL, 8);
          while ( v8 < 1 << *((_BYTE *)i + 4 * v7 + 192) );
        }
        ++v7;
        v5 += 32;
      }
      while ( v7 != v6 );
    }
  }
  oggpack_write(opb, *((int *)i + 208) - 1LL, 2);
  v9 = ov_ilog(v20 - 1);
  oggpack_write(opb, v9, 4);
  v10 = ov_ilog(v20 - 1);
  v11 = *(_DWORD *)i;
  if ( *(int *)i > 0 )
  {
    v21 = (char *)i + 844;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = v2[v2[v12 + 1] + 32];
      v16 = v15 + v14;
      if ( v13 < v15 + v14 )
      {
        v17 = &v21[4 * v13];
        v18 = v14 + v15 - v13;
        v19 = 0;
        do
          oggpack_write(opb, *(int *)&v17[4 * v19++], v10);
        while ( v18 != (_DWORD)v19 );
        v2 = (int *)i;
        v11 = *(_DWORD *)i;
        v13 = v16;
      }
      ++v12;
      v14 = v16;
    }
    while ( v12 < v11 );
  }
}


// Address: 0x24dc5b0 | Name: floor1_unpack
vorbis_info_floor *__fastcall floor1_unpack(vorbis_info *vi, oggpack_buffer *opb)
{
  _DWORD *codec_setup; // r15
  int *v3; // r14
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rbx
  int v7; // eax
  int *v8; // rbx
  __int64 v9; // rbp
  int v10; // eax
  int v11; // eax
  __int64 v12; // r13
  int v13; // eax
  int v15; // r15d
  int v16; // eax
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rbx
  int v21; // eax
  _DWORD *v22; // r8
  int v23; // eax
  signed __int64 v24; // rbp
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __m128i v28; // xmm4
  __int64 v29; // rsi
  __int64 v30; // rdi
  __m128i v31; // xmm1
  __m128i si128; // xmm8
  __m128i v33; // xmm3
  __m128i v34; // xmm9
  __m128i v35; // xmm10
  __m128i v36; // xmm11
  __m128i v37; // xmm7
  __m128i v38; // xmm2
  __m128i v39; // xmm0
  __m128i *v40; // rsi
  __int64 v41; // rdx
  __m128i v42; // xmm1
  __m128i v43; // xmm2
  __m128i v44; // xmm3
  __m128i v45; // xmm0
  _DWORD *v46; // rcx
  int v47; // ecx
  __int64 v48; // rax
  int v49; // edx
  __int64 v51; // [rsp+0h] [rbp-248h]
  __int64 v52; // [rsp+0h] [rbp-248h]
  _OWORD base[35]; // [rsp+10h] [rbp-238h] BYREF

  codec_setup = vi->codec_setup;
  v3 = (int *)calloc(1u, 0x460u);
  v4 = oggpack_read(opb, 5);
  *v3 = v4;
  if ( v4 > 0 )
  {
    v5 = -1;
    v6 = 0;
    while ( 1 )
    {
      v7 = oggpack_read(opb, 4);
      v3[v6 + 1] = v7;
      if ( v7 < 0 )
        goto LABEL_58;
      if ( v5 < v7 )
        v5 = v7;
      if ( ++v6 >= *v3 )
      {
        if ( v5 < 0 )
          break;
        v8 = v3 + 80;
        v51 = v5;
        v9 = 0;
        while ( 1 )
        {
          v3[v9 + 32] = oggpack_read(opb, 3) + 1;
          v10 = oggpack_read(opb, 2);
          v3[v9 + 48] = v10;
          if ( v10 < 0 )
            goto LABEL_58;
          if ( v10 )
          {
            v11 = oggpack_read(opb, 8);
            v3[v9 + 64] = v11;
            if ( v11 < 0 )
              goto LABEL_58;
          }
          else
          {
            v11 = v3[v9 + 64];
            if ( v11 < 0 )
              goto LABEL_58;
          }
          if ( v11 >= codec_setup[8] )
            goto LABEL_58;
          if ( v3[v9 + 48] != 31 )
          {
            v12 = 0;
            do
            {
              v13 = oggpack_read(opb, 8) - 1;
              v8[v12] = v13;
              if ( v13 < -1 || v13 >= codec_setup[8] )
                goto LABEL_58;
            }
            while ( ++v12 < 1 << LOBYTE(v3[v9 + 48]) );
          }
          v8 += 8;
          if ( v9++ >= v51 )
            goto LABEL_22;
        }
      }
    }
  }
LABEL_22:
  v3[208] = oggpack_read(opb, 2) + 1;
  v15 = oggpack_read(opb, 4);
  if ( v15 < 0 )
  {
LABEL_58:
    free(v3);
    return 0;
  }
  v16 = *v3;
  if ( *v3 > 0 )
  {
    v17 = 1 << v15;
    v18 = 0;
    LODWORD(v19) = 0;
    LODWORD(v20) = 0;
    while ( 1 )
    {
      v52 = v18;
      v20 = v3[v3[v18 + 1] + 32] + (__int64)(int)v20;
      if ( (int)v20 > 63 )
        goto LABEL_58;
      if ( (int)v19 < (int)v20 )
      {
        v19 = (int)v19;
        while ( 1 )
        {
          v21 = oggpack_read(opb, v15);
          v3[v19 + 211] = v21;
          if ( v21 < 0 || v17 <= v21 )
            goto LABEL_58;
          if ( ++v19 >= v20 )
          {
            v16 = *v3;
            break;
          }
        }
      }
      v18 = v52 + 1;
      if ( v52 + 1 >= v16 )
      {
        v22 = v3 + 209;
        goto LABEL_35;
      }
    }
  }
  v22 = v3 + 209;
  v17 = 1 << v15;
  LODWORD(v20) = 0;
LABEL_35:
  *v22 = 0;
  v3[210] = v17;
  v23 = v20 + 2;
  v24 = (int)v20 + 2;
  if ( (int)v20 < -1 )
  {
    qsort(base, v23, 8u, icomp_0);
    return v3;
  }
  v25 = 1;
  if ( v23 > 0LL )
    v25 = v23;
  if ( v25 > 3 )
  {
    v26 = v25 & 0x7FFFFFFFFFFFFFFCLL;
    v27 = ((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v25 & 0x7FFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v30 = v27 - ((((v25 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v28 = _mm_slli_si128((__m128i)1uLL, 8);
      v29 = 0;
      v31 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v22, 68);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
      v33 = _mm_load_si128((const __m128i *)&xmmword_3E5800);
      v34 = _mm_load_si128((const __m128i *)&xmmword_3E6D50);
      v35 = _mm_load_si128((const __m128i *)&xmmword_3EADD0);
      v36 = _mm_load_si128((const __m128i *)&xmmword_3E5490);
      v37 = _mm_load_si128((const __m128i *)&xmmword_3EA3D0);
      v38 = _mm_load_si128((const __m128i *)&xmmword_3E7960);
      do
      {
        v39 = _mm_add_epi64(_mm_slli_epi64(v28, 2u), v31);
        base[v29] = v39;
        base[v29 + 1] = _mm_add_epi64(v39, si128);
        base[v29 + 2] = _mm_add_epi64(v39, v33);
        base[v29 + 3] = _mm_add_epi64(v39, v34);
        base[v29 + 4] = _mm_add_epi64(v39, v35);
        base[v29 + 5] = _mm_add_epi64(v39, v36);
        base[v29 + 6] = _mm_add_epi64(v39, v37);
        base[v29 + 7] = _mm_add_epi64(v39, v38);
        v29 += 8;
        v28 = _mm_add_epi64(v28, v33);
        v30 += 4;
      }
      while ( v30 );
      if ( (((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_49:
        if ( v25 == v26 )
          goto LABEL_52;
        goto LABEL_50;
      }
    }
    else
    {
      v28 = _mm_slli_si128((__m128i)1uLL, 8);
      v29 = 0;
      if ( (((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_49;
    }
    v40 = (__m128i *)&base[v29 + 1];
    v41 = -v27;
    v42 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v22, 68);
    v43 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
    v44 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
    do
    {
      v45 = _mm_add_epi64(_mm_slli_epi64(v28, 2u), v42);
      v40[-1] = v45;
      *v40 = _mm_add_epi64(v45, v43);
      v28 = _mm_add_epi64(v28, v44);
      v40 += 2;
      ++v41;
    }
    while ( v41 );
    goto LABEL_49;
  }
  v26 = 0;
LABEL_50:
  v46 = &v22[v26];
  do
    *((_QWORD *)base + v26++) = v46++;
  while ( v26 < v24 );
LABEL_52:
  qsort(base, v24, 8u, icomp_0);
  if ( (int)v20 >= 0 )
  {
    v47 = **(_DWORD **)&base[0];
    v48 = 1;
    while ( 1 )
    {
      v49 = v47;
      v47 = **((_DWORD **)base + v48);
      if ( v49 == v47 )
        break;
      if ( ++v48 >= v24 )
        return v3;
    }
    if ( !v3 )
      return 0;
    goto LABEL_58;
  }
  return v3;
}


// Address: 0x24dca80 | Name: floor1_look
vorbis_look_floor *__fastcall floor1_look(vorbis_dsp_state *vd, vorbis_info_floor *in)
{
  _QWORD *v3; // r12
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // r13d
  int v9; // eax
  __int64 v10; // rcx
  char *v11; // rcx
  __int64 v12; // rdx
  signed __int64 v13; // r15
  unsigned __int64 v14; // rcx
  signed __int64 v15; // rax
  __int64 v16; // rdx
  __m128i v17; // xmm4
  __int64 v18; // rsi
  __int64 v19; // rdi
  __m128i v20; // xmm1
  __m128i si128; // xmm8
  __m128i v22; // xmm3
  __m128i v23; // xmm9
  __m128i v24; // xmm10
  __m128i v25; // xmm11
  __m128i v26; // xmm7
  __m128i v27; // xmm2
  __m128i v28; // xmm0
  __m128i *v29; // rsi
  __int64 v30; // rdx
  __m128i v31; // xmm1
  __m128i v32; // xmm2
  __m128i v33; // xmm3
  __m128i v34; // xmm0
  char *v35; // rcx
  unsigned __int64 v36; // rax
  signed __int64 v37; // rbp
  __m128i v38; // xmm0
  unsigned __int64 v39; // rsi
  __int64 v40; // rcx
  signed __int64 v41; // rax
  signed __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // edi
  int v47; // r13d
  int v48; // r8d
  __int64 v49; // rdx
  int v50; // r11d
  int v51; // r14d
  __int64 v52; // rcx
  int v53; // edx
  int v54; // ebp
  int v55; // r12d
  int v56; // r9d
  int v57; // esi
  int v58; // eax
  int v59; // ecx
  _QWORD *v61; // [rsp+0h] [rbp-268h]
  __int64 v62; // [rsp+8h] [rbp-260h]
  __int64 v63; // [rsp+10h] [rbp-258h]
  __int64 v64; // [rsp+18h] [rbp-250h]
  char v65; // [rsp+20h] [rbp-248h]
  __int64 v66; // [rsp+28h] [rbp-240h]
  _OWORD base[35]; // [rsp+30h] [rbp-238h] BYREF

  v3 = calloc(1u, 0x530u);
  v3[162] = in;
  v4 = (char *)in + 836;
  *((_DWORD *)v3 + 322) = *((_DWORD *)in + 210);
  v5 = *(int *)in;
  if ( v5 <= 0 )
  {
    *((_DWORD *)v3 + 321) = 2;
    v8 = 0;
    v9 = 2;
    goto LABEL_12;
  }
  v6 = v5 & 3;
  if ( (unsigned __int64)(v5 - 1) < 3 )
  {
    v7 = 0;
    v8 = 0;
    if ( (v5 & 3) == 0 )
      goto LABEL_11;
    goto LABEL_9;
  }
  v10 = v5 - v6;
  v7 = 0;
  v8 = 0;
  do
  {
    v8 += *((_DWORD *)in + *((int *)in + v7 + 4) + 32)
        + *((_DWORD *)in + *((int *)in + v7 + 3) + 32)
        + *((_DWORD *)in + *((int *)in + v7 + 2) + 32)
        + *((_DWORD *)in + *((int *)in + v7 + 1) + 32);
    v7 += 4;
  }
  while ( v10 != v7 );
  if ( v6 )
  {
LABEL_9:
    v11 = (char *)in + 4 * v7 + 4;
    v12 = 0;
    do
      v8 += *((_DWORD *)in + *(int *)&v11[4 * v12++] + 32);
    while ( v6 != v12 );
  }
LABEL_11:
  v9 = v8 + 2;
  *((_DWORD *)v3 + 321) = v8 + 2;
  if ( v8 <= -2 )
  {
    qsort(base, v9, 8u, icomp_0);
    goto LABEL_43;
  }
LABEL_12:
  v13 = v9;
  v14 = 1;
  if ( v9 > 0 )
    v14 = v9;
  if ( v14 >= 4 )
  {
    v15 = v14 & 0x7FFFFFFC;
    v16 = ((unsigned __int8)(((v14 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v14 & 0x7FFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v19 = v16 - ((((v14 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v17 = _mm_slli_si128((__m128i)1uLL, 8);
      v18 = 0;
      v20 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v4, 68);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
      v22 = _mm_load_si128((const __m128i *)&xmmword_3E5800);
      v23 = _mm_load_si128((const __m128i *)&xmmword_3E6D50);
      v24 = _mm_load_si128((const __m128i *)&xmmword_3EADD0);
      v25 = _mm_load_si128((const __m128i *)&xmmword_3E5490);
      v26 = _mm_load_si128((const __m128i *)&xmmword_3EA3D0);
      v27 = _mm_load_si128((const __m128i *)&xmmword_3E7960);
      do
      {
        v28 = _mm_add_epi64(_mm_slli_epi64(v17, 2u), v20);
        base[v18] = v28;
        base[v18 + 1] = _mm_add_epi64(v28, si128);
        base[v18 + 2] = _mm_add_epi64(v28, v22);
        base[v18 + 3] = _mm_add_epi64(v28, v23);
        base[v18 + 4] = _mm_add_epi64(v28, v24);
        base[v18 + 5] = _mm_add_epi64(v28, v25);
        base[v18 + 6] = _mm_add_epi64(v28, v26);
        base[v18 + 7] = _mm_add_epi64(v28, v27);
        v18 += 8;
        v17 = _mm_add_epi64(v17, v22);
        v19 += 4;
      }
      while ( v19 );
      if ( (((unsigned __int8)(((v14 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_25:
        if ( v14 == v15 )
          goto LABEL_28;
        goto LABEL_26;
      }
    }
    else
    {
      v17 = _mm_slli_si128((__m128i)1uLL, 8);
      v18 = 0;
      if ( (((unsigned __int8)(((v14 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_25;
    }
    v29 = (__m128i *)&base[v18 + 1];
    v30 = -v16;
    v31 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v4, 68);
    v32 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
    v33 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
    do
    {
      v34 = _mm_add_epi64(_mm_slli_epi64(v17, 2u), v31);
      v29[-1] = v34;
      *v29 = _mm_add_epi64(v34, v32);
      v17 = _mm_add_epi64(v17, v33);
      v29 += 2;
      ++v30;
    }
    while ( v30 );
    goto LABEL_25;
  }
  v15 = 0;
LABEL_26:
  v35 = (char *)in + 4 * v15 + 836;
  do
  {
    *((_QWORD *)base + v15++) = v35;
    v35 += 4;
  }
  while ( v15 < v13 );
LABEL_28:
  qsort(base, v13, 8u, icomp_0);
  v36 = 1;
  if ( v13 > 0 )
    v36 = v13;
  if ( v36 <= 3 )
  {
    v37 = 0;
    goto LABEL_38;
  }
  v37 = v36 & 0x7FFFFFFC;
  v38 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v4, 68);
  if ( (v36 & 0x7FFFFFFFFFFFFFFCLL) == 4 )
  {
    v40 = 0;
    if ( (((unsigned __int8)(((v36 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
LABEL_36:
      *(__m128i *)((char *)&v3[v40 + 32] + 4) = _mm_unpacklo_epi64(
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(_mm_load_si128((const __m128i *)&base[v40]), v38),
                                                      2u),
                                                    232),
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(
                                                        _mm_load_si128((const __m128i *)&base[v40 + 1]),
                                                        v38),
                                                      2u),
                                                    232));
  }
  else
  {
    v39 = (((unsigned __int8)(((v36 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
        - (((unsigned __int64)(v37 - 4) >> 2)
         + 1);
    v40 = 0;
    do
    {
      *(__m128i *)((char *)&v3[v40 + 32] + 4) = _mm_unpacklo_epi64(
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(_mm_load_si128((const __m128i *)&base[v40]), v38),
                                                      2u),
                                                    232),
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(
                                                        _mm_load_si128((const __m128i *)&base[v40 + 1]),
                                                        v38),
                                                      2u),
                                                    232));
      *(__m128i *)((char *)&v3[v40 + 34] + 4) = _mm_unpacklo_epi64(
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(
                                                        _mm_load_si128((const __m128i *)&base[v40 + 2]),
                                                        v38),
                                                      2u),
                                                    232),
                                                  _mm_shuffle_epi32(
                                                    _mm_srli_epi64(
                                                      _mm_sub_epi64(
                                                        _mm_load_si128((const __m128i *)&base[v40 + 3]),
                                                        v38),
                                                      2u),
                                                    232));
      v40 += 4;
      v39 += 2LL;
    }
    while ( v39 );
    if ( (((unsigned __int8)((unsigned __int64)(v37 - 4) >> 2) + 1) & 1) != 0 )
      goto LABEL_36;
  }
  if ( v36 != v37 )
  {
    do
    {
LABEL_38:
      *((_DWORD *)v3 + v37 + 65) = (*((_QWORD *)base + v37) - (_QWORD)v4) >> 2;
      ++v37;
    }
    while ( v37 < v13 );
  }
  v41 = 0;
  do
  {
    *((_DWORD *)v3 + *((int *)v3 + v41 + 65) + 130) = v41;
    ++v41;
  }
  while ( v41 < v13 );
  v42 = 0;
  do
  {
    *((_DWORD *)v3 + v42) = *(_DWORD *)&v4[4 * *((int *)v3 + v42 + 65)];
    ++v42;
  }
  while ( v42 < v13 );
LABEL_43:
  v43 = *((_DWORD *)in + 208) - 1;
  if ( (unsigned int)v43 <= 3 )
    *((_DWORD *)v3 + 323) = dword_3EA3E0[v43];
  if ( v8 > 0 )
  {
    v64 = (unsigned int)v8;
    v44 = 0;
    v45 = 2;
    v61 = v3;
    do
    {
      v62 = v45;
      v66 = v45 - (v44 & 1);
      v65 = v44 + 2;
      v46 = *((_DWORD *)v3 + 322);
      v63 = v44;
      v47 = *(_DWORD *)&v4[4 * v44 + 8];
      v48 = 1;
      v49 = 0;
      v50 = 0;
      v51 = 0;
      do
      {
        v52 = v49;
        v53 = *(_DWORD *)&v4[4 * v49];
        v54 = *(_DWORD *)&v4[4 * v52 + 4];
        v55 = v52;
        v56 = v53;
        if ( v53 >= v47 || v53 <= v50 )
        {
          v55 = v51;
          v56 = v50;
        }
        v57 = v52;
        if ( v53 <= v47 || v53 >= v46 )
        {
          v57 = v48;
          v53 = v46;
        }
        v48 = v52 + 1;
        v51 = v52 + 1;
        v50 = *(_DWORD *)&v4[4 * v52 + 4];
        if ( v54 >= v47 || v54 <= v56 )
        {
          v51 = v55;
          v50 = v56;
        }
        if ( v54 <= v47 || v54 >= v53 )
        {
          v48 = v57;
          v54 = v53;
        }
        v49 = v52 + 2;
        v46 = v54;
      }
      while ( v66 != v52 + 2 );
      if ( (v65 & 1) != 0 )
      {
        v58 = *(_DWORD *)&v4[4 * v52 + 8];
        v59 = v48;
        if ( v58 > v47 )
          v59 = v49;
        if ( v58 >= v47 )
          LODWORD(v49) = v51;
        if ( v58 < v54 )
          v48 = v59;
        if ( v58 <= v50 )
          LODWORD(v49) = v51;
        v51 = v49;
      }
      v3 = v61;
      *((_DWORD *)v61 + v63 + 258) = v51;
      *((_DWORD *)v61 + v63 + 195) = v48;
      v44 = v63 + 1;
      v45 = v62 + 1;
    }
    while ( v63 + 1 != v64 );
  }
  return v3;
}


// Address: 0x24dd0a0 | Name: floor1_free_info
void __fastcall floor1_free_info(vorbis_info_floor *i)
{
  if ( i )
    free(i);
}


// Address: 0x24dd0b0 | Name: floor1_free_look
void __fastcall floor1_free_look(vorbis_look_floor *i)
{
  if ( i )
    free(i);
}


// Address: 0x24dd0c0 | Name: floor1_inverse1
void *__fastcall floor1_inverse1(vorbis_block *vb, vorbis_look_floor *in)
{
  int *v2; // r14
  oggpack_buffer *p_opb; // r15
  char *v4; // rbx
  int v5; // eax
  int v6; // eax
  int *v7; // r10
  int v8; // r14d
  __int64 v9; // rbp
  __int64 v10; // r15
  int v11; // ebx
  int v12; // eax
  int v13; // ebp
  char *v14; // r13
  __int64 i; // r14
  __int64 v16; // rax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rcx
  void *v20; // r11
  __int64 v21; // rdx
  int v22; // edi
  __int64 v23; // rbp
  int v24; // ebx
  int v25; // esi
  int v26; // ebp
  int v27; // edx
  int v28; // eax
  int v29; // edx
  int v30; // edx
  int v31; // eax
  int v32; // edi
  int v33; // esi
  __int64 v34; // rax
  __int64 v35; // rax
  bool v36; // cc
  int v38; // [rsp+Ch] [rbp-6Ch]
  char *v39; // [rsp+10h] [rbp-68h]
  __int64 v40; // [rsp+18h] [rbp-60h]
  int *v41; // [rsp+20h] [rbp-58h]
  oggpack_buffer *b; // [rsp+28h] [rbp-50h]
  __int64 v43; // [rsp+30h] [rbp-48h]
  __int64 v45; // [rsp+40h] [rbp-38h]

  v2 = (int *)*((_QWORD *)in + 162);
  v43 = *((_QWORD *)vb->vd->vi->codec_setup + 613);
  p_opb = &vb->opb;
  if ( oggpack_read(&vb->opb, 1) != 1 )
    return 0;
  v4 = (char *)vorbis_block_alloc(vb, 4LL * *((int *)in + 321));
  v5 = ov_ilog(*((_DWORD *)in + 323) - 1);
  *(_DWORD *)v4 = oggpack_read(p_opb, v5);
  v6 = ov_ilog(*((_DWORD *)in + 323) - 1);
  b = &vb->opb;
  v39 = v4;
  *((_DWORD *)v4 + 1) = oggpack_read(p_opb, v6);
  v7 = v2;
  if ( *v2 > 0 )
  {
    v8 = 2;
    v9 = 0;
    v41 = v7;
    do
    {
      v10 = v7[v9 + 1];
      v40 = v7[v10 + 32];
      v11 = 0;
      v38 = v7[v10 + 48];
      if ( v38 )
      {
        v12 = vorbis_book_decode((codebook *)(v43 + 96LL * v7[v10 + 64]), b);
        v7 = v41;
        v11 = v12;
        if ( v12 == -1 )
          return 0;
      }
      v45 = v9;
      v13 = v8;
      if ( (int)v40 > 0 )
      {
        v14 = &v39[4 * v8];
        for ( i = 0; i < v40; ++i )
        {
          v16 = v7[8 * v10 + 80 + (~(-1 << v38) & v11)];
          v11 >>= v38;
          if ( v16 < 0 )
          {
            *(_DWORD *)&v14[4 * i] = 0;
          }
          else
          {
            v17 = vorbis_book_decode((codebook *)(v43 + 96 * v16), b);
            v7 = v41;
            *(_DWORD *)&v14[4 * i] = v17;
            if ( v17 == -1 )
              return 0;
          }
        }
      }
      v18 = v13 + v40;
      v9 = v45 + 1;
      v8 = v18;
    }
    while ( v45 + 1 < *v7 );
  }
  if ( *((int *)in + 321) < 3 )
    return v39;
  v19 = 0;
  v20 = v39;
  do
  {
    v21 = *((int *)in + v19 + 258);
    v22 = v7[v21 + 209];
    v23 = *((int *)in + v19 + 195);
    v24 = v7[v23 + 209];
    v25 = *(_DWORD *)&v39[4 * v21] & 0x7FFF;
    v26 = (*(_DWORD *)&v39[4 * v23] & 0x7FFF) - v25;
    v27 = -v26;
    if ( -v26 < 1 )
      v27 = v26;
    v28 = v27 * (v7[v19 + 211] - v22) / (v24 - v22);
    v29 = -v28;
    if ( v26 >= 0 )
      v29 = v28;
    v30 = v25 + v29;
    v31 = *(_DWORD *)&v39[4 * v19 + 8];
    if ( v31 )
    {
      v32 = *((_DWORD *)in + 323) - v30;
      v33 = v30;
      if ( v32 <= v30 )
        v33 = *((_DWORD *)in + 323) - v30;
      if ( v31 >= 2 * v33 )
      {
        if ( v32 <= v30 )
          LOWORD(v31) = v32 + ~(_WORD)v31;
        else
          LOWORD(v31) = v31 - v30;
      }
      else if ( (v31 & 1) != 0 )
      {
        v31 = -((v31 + 1) >> 1);
      }
      else
      {
        v31 >>= 1;
      }
      *(_DWORD *)&v39[4 * v19 + 8] = ((_WORD)v30 + (_WORD)v31) & 0x7FFF;
      v34 = *((int *)in + v19 + 258);
      *(_DWORD *)&v39[4 * v34] &= 0x7FFFu;
      v35 = *((int *)in + v19 + 195);
      *(_DWORD *)&v39[4 * v35] &= 0x7FFFu;
    }
    else
    {
      *(_DWORD *)&v39[4 * v19 + 8] = v30 | 0x8000;
    }
    v36 = v19 + 3 < *((int *)in + 321);
    ++v19;
  }
  while ( v36 );
  return v20;
}


// Address: 0x24dd3d0 | Name: floor1_inverse2
int __fastcall floor1_inverse2(vorbis_block *vb, vorbis_look_floor *in, void *memo, float *out)
{
  __int64 v4; // rax
  _DWORD *v5; // r9
  __int64 v6; // rbp
  int v7; // edi
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // r12
  int v12; // r13d
  __int64 v13; // rax
  int v14; // r10d
  int v15; // edi
  int v16; // r11d
  int v17; // esi
  int v18; // r15d
  int v19; // eax
  int v20; // ebx
  int v21; // ebp
  int v22; // r13d
  int v23; // r9d
  int v24; // r11d
  __int64 v25; // rdi
  int v26; // ebx
  int v27; // ebx
  int v28; // edx
  int v29; // esi
  int v30; // r14d
  int v31; // esi
  __m128 v32; // xmm0
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r8
  __m128 v36; // xmm1
  float *v37; // rsi
  unsigned __int64 v38; // rdi
  __int64 v39; // rbx
  __m128 v40; // xmm4
  __m128 v41; // xmm5
  __m128 v42; // xmm3
  __int64 v43; // rbx
  __m128 v44; // xmm3
  int v46; // [rsp+8h] [rbp-60h]
  int v47; // [rsp+Ch] [rbp-5Ch]
  int v48; // [rsp+10h] [rbp-58h]
  __int64 v49; // [rsp+18h] [rbp-50h]
  __int64 v50; // [rsp+20h] [rbp-48h]
  vorbis_look_floor *v51; // [rsp+28h] [rbp-40h]

  v4 = *((_QWORD *)vb->vd->vi->codec_setup + vb->W) / 2LL;
  if ( !memo )
  {
    v30 = 0;
    memset(out, 0, 4LL * (int)v4);
    return v30;
  }
  v5 = memo;
  v6 = *((_QWORD *)in + 162);
  v7 = *(_DWORD *)(v6 + 832);
  v8 = v7 * *(_DWORD *)memo;
  if ( v8 >= 256 )
    v8 = 255;
  v9 = 0;
  if ( v8 < 0 )
    v8 = 0;
  v10 = *((int *)in + 321);
  v48 = v4;
  if ( v10 < 2 )
  {
    v14 = v8;
  }
  else
  {
    v11 = 1;
    v12 = 0;
    v9 = 0;
    v51 = in;
    v50 = *((_QWORD *)in + 162);
    v46 = *(_DWORD *)(v6 + 832);
    v49 = *((int *)in + 321);
    do
    {
      v13 = *((int *)in + v11 + 65);
      if ( v5[v13] > 0x7FFFu )
      {
        v14 = v8;
      }
      else
      {
        v14 = v7 * (v5[v13] & 0x7FFF);
        if ( v14 >= 256 )
          v14 = 255;
        if ( v14 < 0 )
          v14 = 0;
        v15 = v14 - v8;
        v16 = v8 - v14;
        if ( v8 - v14 < 1 )
          v16 = v14 - v8;
        v17 = *(_DWORD *)(v6 + 4 * v13 + 836);
        v18 = v17 - v12;
        v19 = v15 / (v17 - v12);
        v20 = -(v18 * (v15 / v18));
        if ( v20 < 1 )
          v20 = v18 * (v15 / v18);
        v21 = v48;
        v47 = v17;
        if ( v17 <= v48 )
          v21 = v17;
        if ( v21 > v12 )
          out[v12] = FLOOR1_fromdB_LOOKUP_1[v8] * out[v12];
        v22 = v12 + 1;
        if ( v22 >= v21 )
        {
          v9 = v17;
          v12 = v17;
        }
        else
        {
          v23 = 2 * (v15 >= 0) - 1;
          v24 = v16 - v20;
          v25 = v22;
          v26 = 0;
          do
          {
            v27 = v24 + v26;
            v28 = 0;
            v29 = 0;
            if ( v27 >= v18 )
            {
              v28 = v23;
              v29 = v18;
            }
            v8 += v28 + v19;
            v26 = v27 - v29;
            out[v25] = FLOOR1_fromdB_LOOKUP_1[v8] * out[v25];
            ++v25;
          }
          while ( v25 < v21 );
          v9 = v47;
          v12 = v47;
          v5 = memo;
        }
        in = v51;
        v6 = v50;
        v7 = v46;
        v10 = v49;
      }
      ++v11;
      v8 = v14;
    }
    while ( v11 < v10 );
  }
  v30 = 1;
  v31 = v48;
  if ( v9 < v48 )
  {
    v32 = (__m128)LODWORD(FLOOR1_fromdB_LOOKUP_1[v14]);
    v33 = v9;
    v34 = v48 - (__int64)v9;
    if ( v34 <= 7 )
    {
      do
      {
LABEL_43:
        out[v33] = out[v33] * v32.m128_f32[0];
        ++v33;
      }
      while ( v31 != v33 );
      return v30;
    }
    v35 = v34 & 0xFFFFFFFFFFFFFFF8LL;
    v36 = _mm_shuffle_ps(v32, v32, 0);
    if ( (v34 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v39 = 0;
      if ( (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_41;
    }
    else
    {
      v37 = &out[v9 + 12];
      v38 = (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v39 = 0;
      do
      {
        v40 = *(__m128 *)&v37[v39 - 4];
        v41 = *(__m128 *)&v37[v39];
        v42 = _mm_mul_ps(*(__m128 *)&v37[v39 - 8], v36);
        *(__m128 *)&out[v9 + v39] = _mm_mul_ps(*(__m128 *)&out[v9 + v39], v36);
        *(__m128 *)&v37[v39 - 8] = v42;
        *(__m128 *)&v37[v39 - 4] = _mm_mul_ps(v40, v36);
        *(__m128 *)&v37[v39] = _mm_mul_ps(v41, v36);
        v39 += 16;
        v38 += 2LL;
      }
      while ( v38 );
      if ( (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_41;
    }
    v43 = v9 + v39;
    v44 = _mm_mul_ps(*(__m128 *)&out[v43 + 4], v36);
    *(__m128 *)&out[v43] = _mm_mul_ps(*(__m128 *)&out[v43], v36);
    *(__m128 *)&out[v43 + 4] = v44;
LABEL_41:
    v31 = v48;
    if ( v34 == v35 )
      return v30;
    v33 = v35 + v9;
    goto LABEL_43;
  }
  return v30;
}


// Address: 0x24dd720 | Name: icomp_0
int __fastcall icomp_0(const void *a, const void *b)
{
  return **(_DWORD **)a - **(_DWORD **)b;
}


