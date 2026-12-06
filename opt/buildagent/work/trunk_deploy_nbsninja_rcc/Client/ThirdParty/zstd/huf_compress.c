// Address: 0x137b8c0 | Name: _Z19HUF_compressWeightsPvmPKvm
size_t __fastcall HUF_compressWeights(void *dst, size_t dstSize, const void *weightTable, size_t wtSize)
{
  size_t result; // rax
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rcx
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rax
  unsigned int v13; // ebp
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // esi
  size_t v23; // rcx
  char *v24; // r13
  char *v25; // [rsp+8h] [rbp-1D0h]
  unsigned int v26[4]; // [rsp+10h] [rbp-1C8h] BYREF
  __int128 v27; // [rsp+20h] [rbp-1B8h]
  __int128 v28; // [rsp+30h] [rbp-1A8h]
  int v29; // [rsp+40h] [rbp-198h]
  short normalizedCounter[16]; // [rsp+50h] [rbp-188h] BYREF
  FSE_CTable ct[60]; // [rsp+70h] [rbp-168h] BYREF
  _BYTE workSpace[64]; // [rsp+160h] [rbp-78h] BYREF
  unsigned __int64 v33; // [rsp+1A0h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  if ( wtSize < 2 )
    return 0;
  v28 = 0;
  v27 = 0;
  *(_OWORD *)v26 = 0;
  v29 = 0;
  if ( (__int64)wtSize > 0 )
  {
    v8 = (unsigned __int8 *)weightTable + wtSize;
    v9 = (unsigned __int8 *)weightTable;
    do
    {
      v10 = *v9++;
      ++v26[v10];
    }
    while ( v9 < v8 );
  }
  v11 = 14;
  do
  {
    v12 = (unsigned int)(v11 - 2);
    --v11;
  }
  while ( !v26[v12] );
  v13 = v11 - 1;
  v14 = 0;
  v15 = 0;
  do
  {
    if ( v26[v14] > v15 )
      v15 = v26[v14];
    ++v14;
  }
  while ( v14 <= v13 );
  if ( v15 == wtSize )
    return 1;
  if ( v15 == 1 )
    return 0;
  v25 = (char *)dst + dstSize;
  _BitScanReverse(&v16, wtSize - 1);
  v16 ^= 0x1Fu;
  v17 = 29 - v16;
  v18 = 32 - v16;
  _BitScanReverse(&v16, v13);
  v19 = (v16 ^ 0xFFFFFFE0) + 34;
  if ( v18 < v19 )
    v19 = v18;
  v20 = 6;
  if ( v17 < 6 )
    v20 = v17;
  if ( v19 > v20 )
    v20 = v19;
  v21 = 5;
  if ( v20 > 5 )
    v21 = v20;
  v22 = 12;
  if ( v21 < 0xC )
    v22 = v21;
  result = FSE_normalizeCount(normalizedCounter, v22, v26, wtSize, v13);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v23 = 512;
    if ( v11 != 1 )
      v23 = ((v11 * v22) >> 3) + 3;
    result = FSE_writeNCount_generic(dst, dstSize, normalizedCounter, v13, v22, v23 <= dstSize);
    v24 = (char *)dst + result;
    if ( result >= 0xFFFFFFFFFFFFFF89LL )
      v24 = (char *)dst;
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      result = FSE_buildCTable_wksp(ct, normalizedCounter, v13, v22, workSpace, 0x40u);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
      {
        result = FSE_compress_usingCTable_generic(
                   v24,
                   v25 - v24,
                   weightTable,
                   wtSize,
                   ct,
                   wtSize + (wtSize >> 7) <= v25 - v24);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          if ( result )
            return &v24[result] - (_BYTE *)dst;
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x137bb10 | Name: HUF_writeCTable
size_t __fastcall HUF_writeCTable(
        void *dst,
        size_t maxDstSize,
        const HUF_CElt *CTable,
        U32 maxSymbolValue,
        U32 huffLog)
{
  size_t result; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __m128i v11; // xmm10
  __m128i si128; // xmm1
  __m128i v13; // xmm2
  __m128i v14; // xmm3
  __m128i v15; // xmm4
  __int64 v16; // rsi
  __m128i v17; // xmm8
  __m128i v18; // xmm9
  char v19; // r8
  size_t v20; // r12
  __int64 v21; // rax
  __int64 v22; // rcx
  _BYTE *v23; // rsi
  BYTE *p_nbBits; // rcx
  __int64 v25; // rdx
  U32 v26; // eax
  _BYTE v27[267]; // [rsp+0h] [rbp-148h] BYREF
  _BYTE v28[61]; // [rsp+10Bh] [rbp-3Dh]

  *(_QWORD *)&v28[13] = __readfsqword(0x28u);
  result = -46;
  if ( maxSymbolValue > 0xFF )
    return result;
  v28[0] = 0;
  v8 = huffLog + 1;
  if ( huffLog + 1 >= 2 )
  {
    v9 = v8;
    if ( (unsigned __int64)v8 - 1 <= 0xF )
    {
      v10 = 1;
LABEL_8:
      v19 = huffLog + 1 - v10;
      do
        v28[v10++] = v19--;
      while ( v9 != v10 );
      goto LABEL_10;
    }
    v10 = v8 - (unsigned __int64)(huffLog & 0xF);
    v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v8), 0);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E4D90);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E7650);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3E7260);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E7660);
    v16 = 1;
    v17 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v18 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
    do
    {
      *(__m128i *)&v28[v16] = _mm_packus_epi16(
                                _mm_packus_epi16(
                                  _mm_and_si128(_mm_sub_epi32(v11, v15), v17),
                                  _mm_and_si128(_mm_sub_epi32(v11, v14), v17)),
                                _mm_packus_epi16(
                                  _mm_and_si128(_mm_sub_epi32(v11, v13), v17),
                                  _mm_and_si128(_mm_sub_epi32(v11, si128), v17)));
      v15 = _mm_add_epi32(v15, v18);
      v14 = _mm_add_epi32(v14, v18);
      v13 = _mm_add_epi32(v13, v18);
      si128 = _mm_add_epi32(si128, v18);
      v16 += 16;
    }
    while ( v10 != v16 );
    if ( (huffLog & 0xF) != 0 )
      goto LABEL_8;
  }
LABEL_10:
  if ( !maxSymbolValue )
  {
    v20 = 0;
    goto LABEL_20;
  }
  v20 = maxSymbolValue;
  v21 = maxSymbolValue & 3;
  if ( (unsigned __int64)maxSymbolValue - 1 < 3 )
  {
    v22 = 0;
    if ( (maxSymbolValue & 3) == 0 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v22 = 0;
  do
  {
    v27[v22] = v28[CTable[v22].nbBits];
    v27[v22 + 1] = v28[CTable[v22 + 1].nbBits];
    v27[v22 + 2] = v28[CTable[v22 + 2].nbBits];
    v27[v22 + 3] = v28[CTable[v22 + 3].nbBits];
    v22 += 4;
  }
  while ( maxSymbolValue - v21 != v22 );
  if ( (maxSymbolValue & 3) != 0 )
  {
LABEL_18:
    v23 = &v27[v22];
    p_nbBits = &CTable[v22].nbBits;
    v25 = 0;
    do
    {
      v23[v25] = v28[p_nbBits[4 * v25]];
      ++v25;
    }
    while ( v21 != v25 );
  }
LABEL_20:
  result = HUF_compressWeights((char *)dst + 1, maxDstSize - 1, v27, v20);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result < 2 || result >= maxSymbolValue >> 1 )
    {
      result = -1;
      if ( maxSymbolValue <= 0x80 )
      {
        result = -70;
        if ( ((maxSymbolValue + 1) >> 1) + 1 <= maxDstSize )
        {
          *(_BYTE *)dst = maxSymbolValue + 127;
          v27[v20] = 0;
          if ( maxSymbolValue )
          {
            v26 = 0;
            do
            {
              *((_BYTE *)dst + ((unsigned __int64)v26 >> 1) + 1) = v27[v26 + 1] + 16 * v27[v26];
              v26 += 2;
            }
            while ( v26 < maxSymbolValue );
          }
          return ((maxSymbolValue + 1) >> 1) + 1;
        }
      }
    }
    else
    {
      *(_BYTE *)dst = result++;
    }
  }
  return result;
}


// Address: 0x137bde0 | Name: HUF_readCTable
size_t __fastcall HUF_readCTable(HUF_CElt *CTable, U32 *maxSymbolValuePtr, const void *src, size_t srcSize)
{
  size_t v6; // rax
  __int64 v7; // r10
  size_t v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  U32 v11; // esi
  U32 v12; // edi
  char v13; // si
  __int64 v14; // r9
  __int64 v15; // rdx
  BYTE *p_nbBits; // rdi
  BYTE *v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 nbBits; // rsi
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rsi
  BYTE *v25; // rdx
  __int64 v26; // rdi
  int v27; // r9d
  int v28; // edi
  int v29; // edx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdi
  U16 v37; // dx
  __int64 v38; // rdx
  U16 v39; // bx
  __int64 v40; // rdx
  U16 v41; // si
  U32 nbSymbolsPtr; // [rsp+8h] [rbp-1B0h] BYREF
  U32 tableLogPtr; // [rsp+Ch] [rbp-1ACh] BYREF
  _DWORD v45[8]; // [rsp+10h] [rbp-1A8h] BYREF
  U32 v46[8]; // [rsp+30h] [rbp-188h] BYREF
  U32 rankStats[16]; // [rsp+50h] [rbp-168h] BYREF
  BYTE v48[264]; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int64 v49; // [rsp+198h] [rbp-20h]

  v49 = __readfsqword(0x28u);
  tableLogPtr = 0;
  nbSymbolsPtr = 0;
  v6 = HUF_readStats(v48, 0x100u, rankStats, &nbSymbolsPtr, &tableLogPtr, src, srcSize);
  if ( v6 > 0xFFFFFFFFFFFFFF88LL )
    return v6;
  v7 = tableLogPtr;
  v8 = -44;
  if ( tableLogPtr <= 0xCuLL )
  {
    v9 = nbSymbolsPtr;
    v8 = -48;
    if ( nbSymbolsPtr <= *maxSymbolValuePtr + 1 )
    {
      if ( tableLogPtr )
      {
        v10 = 1;
        v11 = 0;
        do
        {
          v12 = v11 + (rankStats[v10] << (v10 - 1));
          rankStats[v10++] = v11;
          v11 = v12;
        }
        while ( v10 <= (unsigned int)v7 );
      }
      if ( (_DWORD)v9 )
      {
        v13 = v7 + 1;
        v14 = v9 & 3;
        if ( (unsigned __int64)(v9 - 1) < 3 )
        {
          v15 = 0;
          if ( (v9 & 3) == 0 )
            goto LABEL_16;
          goto LABEL_14;
        }
        v15 = 0;
        do
        {
          CTable[v15].nbBits = v13 - v48[v15];
          CTable[v15 + 1].nbBits = v13 - v48[v15 + 1];
          CTable[v15 + 2].nbBits = v13 - v48[v15 + 2];
          CTable[v15 + 3].nbBits = v13 - v48[v15 + 3];
          v15 += 4;
        }
        while ( v9 - v14 != v15 );
        if ( (v9 & 3) != 0 )
        {
LABEL_14:
          p_nbBits = &CTable[v15].nbBits;
          v17 = &v48[v15];
          v18 = 0;
          do
          {
            p_nbBits[4 * v18] = v13 - v17[v18];
            ++v18;
          }
          while ( v14 != v18 );
        }
      }
LABEL_16:
      memset(v46, 0, 28);
      memset(v45, 0, 28);
      if ( !(_DWORD)v9 )
        goto LABEL_25;
      v19 = v9 & 3;
      if ( (unsigned __int64)(v9 - 1) >= 3 )
      {
        v20 = 0;
        do
        {
          nbBits = CTable[v20].nbBits;
          ++*((_WORD *)v46 + nbBits);
          v22 = CTable[v20 + 1].nbBits;
          ++*((_WORD *)v46 + v22);
          v23 = CTable[v20 + 2].nbBits;
          ++*((_WORD *)v46 + v23);
          v24 = CTable[v20 + 3].nbBits;
          ++*((_WORD *)v46 + v24);
          v20 += 4;
        }
        while ( v9 - v19 != v20 );
        if ( (v9 & 3) == 0 )
        {
LABEL_25:
          *((_WORD *)v45 + (unsigned int)(v7 + 1)) = 0;
          if ( !(_DWORD)v7 )
            goto LABEL_34;
          v27 = v7 & 3;
          if ( (unsigned int)(v7 - 1) >= 3 )
          {
            v29 = v7 & 3;
            LOWORD(v28) = 0;
            do
            {
              *((_WORD *)v45 + v7) = v28;
              v30 = (unsigned __int16)(*((_WORD *)v46 + v7) + v28) >> 1;
              *((_WORD *)&tableLogPtr + v7 + 1) = v30;
              v31 = (unsigned __int16)(*((_WORD *)&v45[7] + v7 + 1) + v30) >> 1;
              *((_WORD *)&v45[-1] + v7) = v31;
              v32 = (unsigned __int16)(*((_WORD *)&v45[7] + v7) + v31) >> 1;
              *((_WORD *)&nbSymbolsPtr + v7 + 1) = v32;
              v28 = (unsigned __int16)(*((_WORD *)&v45[6] + v7 + 1) + v32) >> 1;
              v7 -= 4;
            }
            while ( v29 != (_DWORD)v7 );
            if ( !v27 )
            {
LABEL_34:
              if ( (_DWORD)v9 )
              {
                if ( (_DWORD)v9 == 1 )
                {
                  v35 = 0;
                }
                else
                {
                  v35 = 0;
                  do
                  {
                    v36 = CTable[v35].nbBits;
                    v37 = *((_WORD *)v45 + v36);
                    *((_WORD *)v45 + v36) = v37 + 1;
                    CTable[v35].val = v37;
                    v38 = CTable[v35 + 1].nbBits;
                    v39 = *((_WORD *)v45 + v38);
                    *((_WORD *)v45 + v38) = v39 + 1;
                    CTable[v35 + 1].val = v39;
                    v35 += 2;
                  }
                  while ( v9 - (v9 & 1) != v35 );
                  if ( (v9 & 1) == 0 )
                    goto LABEL_41;
                }
                v40 = CTable[v35].nbBits;
                v41 = *((_WORD *)v45 + v40);
                *((_WORD *)v45 + v40) = v41 + 1;
                CTable[v35].val = v41;
              }
LABEL_41:
              *maxSymbolValuePtr = v9 - 1;
              return v6;
            }
          }
          else
          {
            LOWORD(v28) = 0;
            if ( (v7 & 3) == 0 )
              goto LABEL_34;
          }
          v33 = -v27;
          v34 = 0;
          do
          {
            *((_WORD *)v45 + v7 + v34) = v28;
            v28 = (unsigned __int16)(*((_WORD *)v46 + v7 + v34--) + v28) >> 1;
          }
          while ( v33 != (_DWORD)v34 );
          goto LABEL_34;
        }
      }
      else
      {
        v20 = 0;
        if ( (v9 & 3) == 0 )
          goto LABEL_25;
      }
      v25 = &CTable[v20].nbBits;
      v26 = 0;
      do
        ++*((_WORD *)v46 + v25[4 * v26++]);
      while ( v19 != v26 );
      goto LABEL_25;
    }
  }
  return v8;
}


// Address: 0x137c180 | Name: HUF_buildCTable_wksp
size_t __fastcall HUF_buildCTable_wksp(
        HUF_CElt *tree,
        const U32 *count,
        U32 maxSymbolValue,
        U32 maxNbBits,
        void *workSpace,
        size_t wkspSize)
{
  size_t result; // rax
  __int64 v8; // rdx
  char *v11; // rbp
  U32 v12; // r14d
  int v13; // r9d
  __int64 v14; // rax
  int v15; // eax
  __int64 i; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  U32 v21; // eax
  U32 v22; // ecx
  unsigned int v23; // edi
  __int64 v24; // rdi
  unsigned int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // rdi
  int v28; // esi
  int v29; // eax
  int v30; // ecx
  int v31; // edi
  int v32; // edx
  __int64 v33; // rbx
  unsigned int v34; // r8d
  __int64 v35; // rdx
  signed int v36; // r10d
  unsigned int v37; // edx
  int v38; // edx
  __int64 v39; // r15
  unsigned int v40; // r11d
  unsigned int v41; // r14d
  unsigned int v42; // edi
  _BOOL8 v43; // rsi
  __int64 v44; // rbx
  unsigned int v45; // r11d
  __int64 v46; // r14
  unsigned int v47; // esi
  int v48; // edx
  U32 v49; // edx
  HUF_CElt *v50; // r14
  unsigned int v51; // r15d
  __int64 v52; // r11
  __int64 v53; // rcx
  unsigned int v54; // eax
  unsigned int v55; // r9d
  char *v56; // rbx
  int v57; // edi
  unsigned int v58; // eax
  __int64 v59; // rdx
  signed int v60; // edi
  __int64 v61; // rax
  int v62; // ecx
  unsigned int v63; // ebx
  unsigned int v64; // esi
  char v65; // cc
  unsigned int v66; // eax
  unsigned int v67; // eax
  __int64 v68; // rsi
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // rbx
  int v73; // eax
  bool v74; // zf
  __int64 v75; // rcx
  __int64 v76; // rsi
  __int64 v77; // rsi
  __int64 v78; // rax
  int v79; // ecx
  int v80; // ebx
  int v81; // esi
  int v82; // ebx
  int v83; // esi
  int v84; // eax
  int v85; // eax
  unsigned int v86; // ecx
  __int64 v87; // rdx
  unsigned int v88; // esi
  __int64 v89; // rdx
  int v90; // ecx
  int v91; // esi
  unsigned int v92; // r9d
  unsigned int v93; // r15d
  int v94; // edi
  int v95; // esi
  int v96; // esi
  int v97; // esi
  char *v98; // rdi
  char *v99; // rdx
  int v100; // ecx
  __int64 v101; // rbx
  U32 v102; // ecx
  U32 v103; // ecx
  __int64 nbBits; // rsi
  U16 v105; // bp
  _WORD v106[3]; // [rsp+0h] [rbp-16Eh]
  _OWORD v107[4]; // [rsp+6h] [rbp-168h] BYREF
  __int128 v108; // [rsp+46h] [rbp-128h]
  __int128 v109; // [rsp+56h] [rbp-118h]
  __int128 v110; // [rsp+66h] [rbp-108h]
  __int128 v111; // [rsp+76h] [rbp-F8h]
  __int128 v112; // [rsp+86h] [rbp-E8h]
  __int128 v113; // [rsp+96h] [rbp-D8h]
  __int128 v114; // [rsp+A6h] [rbp-C8h]
  __int128 v115; // [rsp+B6h] [rbp-B8h]
  __int128 v116; // [rsp+C6h] [rbp-A8h]
  __int128 v117; // [rsp+D6h] [rbp-98h]
  __int128 v118; // [rsp+E6h] [rbp-88h]
  __int128 v119; // [rsp+F6h] [rbp-78h]
  _WORD v120[16]; // [rsp+106h] [rbp-68h] BYREF
  __int64 v121; // [rsp+126h] [rbp-48h]
  HUF_CElt *v122; // [rsp+12Eh] [rbp-40h]
  __int64 v123; // [rsp+136h] [rbp-38h]

  result = -1;
  if ( wkspSize >= 0x1000 )
  {
    v8 = 11;
    if ( maxNbBits )
      v8 = maxNbBits;
    v123 = v8;
    if ( maxSymbolValue <= 0xFF )
    {
      v122 = tree;
      v11 = (char *)workSpace + 8;
      v12 = 0;
      memset(workSpace, 0, 0x1000u);
      v119 = 0;
      v118 = 0;
      v117 = 0;
      v116 = 0;
      v115 = 0;
      v114 = 0;
      v113 = 0;
      v112 = 0;
      v111 = 0;
      v110 = 0;
      v109 = 0;
      v108 = 0;
      memset(v107, 0, sizeof(v107));
      do
      {
        _BitScanReverse((unsigned int *)&v14, count[v12] + 1);
        ++*((_DWORD *)v107 + 2 * v14);
        ++v12;
      }
      while ( v12 <= maxSymbolValue );
      v15 = v119;
      for ( i = 0; i != -30; i -= 5 )
      {
        v17 = *((_DWORD *)&v118 + 2 * i + 2) + v15;
        *((_DWORD *)&v118 + 2 * i + 2) = v17;
        v18 = *((_DWORD *)&v118 + 2 * i) + v17;
        *((_DWORD *)&v118 + 2 * i) = v18;
        v19 = *((_DWORD *)&v117 + 2 * i + 2) + v18;
        *((_DWORD *)&v117 + 2 * i + 2) = v19;
        v20 = *((_DWORD *)&v117 + 2 * i) + v19;
        *((_DWORD *)&v117 + 2 * i) = v20;
        v15 = *((_DWORD *)&v116 + 2 * i + 2) + v20;
        *((_DWORD *)&v116 + 2 * i + 2) = v15;
      }
      DWORD1(v107[0]) = v107[0];
      HIDWORD(v107[0]) = DWORD2(v107[0]);
      DWORD1(v107[1]) = v107[1];
      HIDWORD(v107[1]) = DWORD2(v107[1]);
      DWORD1(v107[2]) = v107[2];
      HIDWORD(v107[2]) = DWORD2(v107[2]);
      DWORD1(v107[3]) = v107[3];
      HIDWORD(v107[3]) = DWORD2(v107[3]);
      DWORD1(v108) = v108;
      HIDWORD(v108) = DWORD2(v108);
      DWORD1(v109) = v109;
      HIDWORD(v109) = DWORD2(v109);
      DWORD1(v110) = v110;
      HIDWORD(v110) = DWORD2(v110);
      DWORD1(v111) = v111;
      HIDWORD(v111) = DWORD2(v111);
      DWORD1(v112) = v112;
      HIDWORD(v112) = DWORD2(v112);
      DWORD1(v113) = v113;
      HIDWORD(v113) = DWORD2(v113);
      DWORD1(v114) = v114;
      HIDWORD(v114) = DWORD2(v114);
      DWORD1(v115) = v115;
      HIDWORD(v115) = DWORD2(v115);
      DWORD1(v116) = v116;
      HIDWORD(v116) = DWORD2(v116);
      DWORD1(v117) = v117;
      HIDWORD(v117) = DWORD2(v117);
      DWORD1(v118) = v118;
      HIDWORD(v118) = DWORD2(v118);
      DWORD1(v119) = v119;
      HIDWORD(v119) = DWORD2(v119);
      v21 = 0;
      do
      {
        v22 = count[v21];
        _BitScanReverse(&v23, v22 + 1);
        v24 = (v23 ^ 0xFFFFFFE0) + 33;
        v25 = *((_DWORD *)v107 + 2 * v24);
        v26 = *((unsigned int *)v107 + 2 * v24 + 1);
        for ( *((_DWORD *)v107 + 2 * v24 + 1) = v26 + 1;
              (unsigned int)v26 > v25;
              *(_QWORD *)&v11[8 * v26--] = *(_QWORD *)&v11[8 * v27] )
        {
          v27 = (unsigned int)(v26 - 1);
          if ( v22 <= *(_DWORD *)&v11[8 * v27] )
            break;
        }
        *(_DWORD *)&v11[8 * (unsigned int)v26] = v22;
        v11[8 * (unsigned int)v26 + 6] = v21++;
      }
      while ( v21 <= maxSymbolValue );
      v28 = -1;
      v29 = 1;
      v30 = -255;
      v31 = -256;
      v32 = 0;
      do
      {
        v33 = v32 + maxSymbolValue;
        ++v28;
        ++v29;
        ++v30;
        ++v31;
        --v32;
      }
      while ( !*(_DWORD *)&v11[8 * v33] );
      v34 = maxSymbolValue - v31;
      v35 = (int)(maxSymbolValue + v32);
      *((_DWORD *)workSpace + 514) = *((_DWORD *)workSpace + 2 * (int)(maxSymbolValue - v28) + 2)
                                   + *((_DWORD *)workSpace + 2 * v35 + 2);
      *((_WORD *)workSpace + 4 * v35 + 6) = 256;
      *((_WORD *)workSpace + 4 * (int)(maxSymbolValue - v28) + 6) = 256;
      v121 = maxSymbolValue - v28;
      if ( maxSymbolValue - v31 >= 0x101 )
      {
        v36 = maxSymbolValue - v29;
        v37 = 257;
        do
          *(_DWORD *)&v11[8 * v37++] = 0x40000000;
        while ( v37 <= v34 );
        *(_DWORD *)workSpace = 0x80000000;
        if ( v34 >= 0x101 )
        {
          v38 = 256;
          LOWORD(v13) = 257;
          do
          {
            v39 = v36;
            v40 = *(_DWORD *)&v11[8 * v36];
            v41 = *(_DWORD *)&v11[8 * v38];
            v42 = (__PAIR64__(v36, v40) - v41) >> 32;
            v43 = v40 >= v41;
            if ( v40 >= v41 )
              v39 = (unsigned int)v38;
            v44 = (int)v42;
            v45 = *(_DWORD *)&v11[8 * v42];
            v46 = v38 + (int)v43;
            v47 = *(_DWORD *)&v11[8 * v46];
            v36 = (__PAIR64__(v42, v45) - v47) >> 32;
            v48 = 0;
            if ( v45 >= v47 )
              v44 = (unsigned int)v46;
            LOBYTE(v48) = v45 >= v47;
            v38 = v46 + v48;
            *(_DWORD *)&v11[8 * (unsigned __int16)v13] = *(_DWORD *)&v11[8 * v39] + *(_DWORD *)&v11[8 * v44];
            *(_WORD *)&v11[8 * v44 + 4] = v13;
            *(_WORD *)&v11[8 * v39 + 4] = v13++;
          }
          while ( v34 >= (unsigned __int16)v13 );
        }
      }
      else
      {
        *(_DWORD *)workSpace = 0x80000000;
      }
      v11[8 * v34 + 7] = 0;
      v49 = maxSymbolValue - v30;
      v50 = v122;
      v51 = v123;
      v52 = v121;
      if ( maxSymbolValue - v30 >= 0x100 )
      {
        v53 = v49;
        if ( (v121 & 1) == 0 )
        {
          v11[8 * v49 + 7] = v11[8 * *(unsigned __int16 *)&v11[8 * v49 + 4] + 7] + 1;
          v53 = v49 - 1LL;
        }
        if ( maxSymbolValue != v29 )
        {
          do
          {
            *((_BYTE *)workSpace + 8 * v53 + 15) = *((_BYTE *)workSpace
                                                   + 8 * *((unsigned __int16 *)workSpace + 4 * v53 + 6)
                                                   + 15)
                                                 + 1;
            *((_BYTE *)workSpace + 8 * v53 + 7) = *((_BYTE *)workSpace
                                                  + 8 * *((unsigned __int16 *)workSpace + 4 * v53 + 2)
                                                  + 15)
                                                + 1;
            v53 -= 2;
          }
          while ( (unsigned int)v53 > 0xFF );
        }
      }
      v54 = 0;
      do
      {
        v11[8 * v54 + 7] = v11[8 * *(unsigned __int16 *)&v11[8 * v54 + 4] + 7] + 1;
        ++v54;
      }
      while ( v54 <= (unsigned int)v52 );
      v55 = (unsigned __int8)v11[8 * v52 + 7];
      LODWORD(result) = v55;
      if ( v51 < v55 )
      {
        v56 = &v11[8 * v52 + 7];
        v57 = 0;
        LOBYTE(v58) = v55;
        LODWORD(v59) = v52;
        do
        {
          v57 += (1 << (v55 - v51)) + (-1 << (v55 - v58));
          *v56 = v51;
          v59 = (unsigned int)(v59 - 1);
          v56 = &v11[8 * v59 + 7];
          v58 = (unsigned __int8)v11[8 * v59 + 7];
        }
        while ( v51 < v58 );
        if ( v51 == v58 )
        {
          do
            v59 = (unsigned int)(v59 - 1);
          while ( v51 == (unsigned __int8)v11[8 * v59 + 7] );
        }
        v60 = v57 >> (v55 - v51);
        memset(v107, 240, 56);
        if ( (int)v59 >= 0 )
        {
          v61 = (int)v59 + 1LL;
          v62 = v59;
          v63 = v51;
          do
          {
            v64 = *((unsigned __int8 *)workSpace + 8 * v61 + 7);
            if ( v63 > v64 )
            {
              *((_DWORD *)v107 + v51 - v64) = v62;
              v63 = v64;
            }
            --v62;
            v65 = (v61 - 1 < 0) ^ __OFADD__(-1, v61) | (v61 == 1);
            --v61;
          }
          while ( !v65 );
        }
        for ( ; v60 > 0; *((_DWORD *)v107 + v75) = v77 )
        {
          _BitScanReverse(&v66, v60);
          v67 = v66 ^ 0x1F;
          LODWORD(v68) = 32 - v67;
          if ( 32 - v67 < 2 )
            goto LABEL_101;
          v68 = (unsigned int)v68;
          v69 = 31 - v67;
          while ( 1 )
          {
            v70 = *((unsigned int *)v107 + v68);
            if ( v70 != 4042322160LL )
            {
              v71 = *((unsigned int *)v107 + v69);
              if ( (_DWORD)v71 == -252645136 || *(_DWORD *)&v11[8 * v70] <= (unsigned int)(2 * *(_DWORD *)&v11[8 * v71]) )
                break;
            }
            --v68;
            --v69;
            if ( (unsigned int)v68 <= 1 )
              goto LABEL_54;
          }
          if ( (unsigned int)v68 < 0xD )
          {
LABEL_101:
            do
            {
LABEL_54:
              if ( *((_DWORD *)v107 + (unsigned int)v68) != -252645136 )
                break;
              LODWORD(v68) = v68 + 1;
            }
            while ( (unsigned int)v68 < 0xD );
            LODWORD(v69) = v68 - 1;
          }
          v72 = (unsigned int)v69;
          v73 = 1 << v69;
          v74 = *((_DWORD *)v107 + (unsigned int)v69) == -252645136;
          v75 = (unsigned int)v68;
          v76 = *((unsigned int *)v107 + (unsigned int)v68);
          if ( v74 )
            *((_DWORD *)v107 + v72) = v76;
          v60 -= v73;
          ++v11[8 * v76 + 7];
          if ( (_DWORD)v76 )
          {
            v77 = (unsigned int)(v76 - 1);
            *((_DWORD *)v107 + v75) = v77;
            if ( v51 - (_DWORD)v75 != (unsigned __int8)v11[8 * v77 + 7] )
              LODWORD(v77) = -252645136;
          }
          else
          {
            LODWORD(v77) = -252645136;
          }
        }
        if ( v60 < 0 )
        {
          LODWORD(v78) = DWORD1(v107[0]);
          do
          {
            v79 = 0;
            while ( (_DWORD)v78 + v79 != -252645136 )
            {
              --v11[8 * (unsigned int)(v78 + v79 + 1) + 7];
              v80 = v79 + 1;
              v81 = v60 + v79++;
              if ( v81 >= -1 )
              {
                v85 = v80 + v78;
                goto LABEL_75;
              }
            }
            v82 = v60 + v79;
            v83 = v59;
            do
              v84 = (unsigned __int8)v11[8 * v83-- + 7];
            while ( v51 == v84 );
            v78 = (unsigned int)(v83 + 2);
            --v11[8 * v78 + 7];
            v60 += v79 + 1;
            LODWORD(v59) = v83 + 1;
          }
          while ( v82 <= -2 );
          v85 = v83 + 2;
LABEL_75:
          DWORD1(v107[0]) = v85;
        }
        LODWORD(result) = v51;
      }
      memset(v107, 0, 26);
      memset(v120, 0, 26);
      if ( (unsigned int)result > 0xC )
        return -1;
      v86 = 0;
      do
      {
        v87 = (unsigned __int8)v11[8 * v86 + 7];
        ++*((_WORD *)v107 + v87);
        ++v86;
      }
      while ( v86 <= (unsigned int)v52 );
      if ( !(_DWORD)result )
        goto LABEL_94;
      v88 = v51;
      if ( v51 > v55 )
        v88 = v55;
      v89 = (unsigned int)result;
      v90 = result & 3;
      if ( v88 - 1 >= 3 )
      {
        v92 = ~v55;
        v93 = ~v51;
        if ( v92 > v93 )
          v93 = v92;
        v94 = v93 + v90 + 1;
        LOWORD(v91) = 0;
        do
        {
          v120[v89] = v91;
          v95 = (unsigned __int16)(*((_WORD *)v107 + v89) + v91) >> 1;
          v120[v89 - 1] = v95;
          v96 = (unsigned __int16)(v106[v89 + 2] + v95) >> 1;
          v120[v89 - 2] = v96;
          v97 = (unsigned __int16)(v106[v89 + 1] + v96) >> 1;
          v120[v89 - 3] = v97;
          v91 = (unsigned __int16)(v106[v89] + v97) >> 1;
          v89 -= 4;
          v94 += 4;
        }
        while ( v94 );
        if ( (result & 3) == 0 )
          goto LABEL_94;
      }
      else
      {
        LOWORD(v91) = 0;
        if ( (result & 3) == 0 )
        {
LABEL_94:
          v102 = 0;
          do
          {
            v50[(unsigned __int8)v11[8 * v102 + 6]].nbBits = v11[8 * v102 + 7];
            ++v102;
          }
          while ( v102 <= maxSymbolValue );
          v103 = 0;
          do
          {
            nbBits = v50[v103].nbBits;
            v105 = v120[nbBits];
            v120[nbBits] = v105 + 1;
            v50[v103++].val = v105;
          }
          while ( v103 <= maxSymbolValue );
          return (unsigned int)result;
        }
      }
      v98 = (char *)v107 + 2 * v89;
      v99 = (char *)&v120[v89];
      v100 = -v90;
      v101 = 0;
      do
      {
        *(_WORD *)&v99[2 * v101] = v91;
        v91 = (unsigned __int16)(*(_WORD *)&v98[2 * v101--] + v91) >> 1;
      }
      while ( v100 != (_DWORD)v101 );
      goto LABEL_94;
    }
  }
  return result;
}


// Address: 0x137caa0 | Name: HUF_buildCTable
size_t __fastcall HUF_buildCTable(HUF_CElt *tree, const U32 *count, U32 maxSymbolValue, U32 maxNbBits)
{
  __int64 v5; // [rsp+0h] [rbp-1008h] BYREF

  return HUF_buildCTable_wksp(tree, count, maxSymbolValue, maxNbBits, &v5, 0x1000u);
}


// Address: 0x137cac0 | Name: HUF_compressBound
size_t __fastcall HUF_compressBound(size_t size)
{
  return size + (size >> 8) + 137;
}


// Address: 0x137cae0 | Name: HUF_compress1X_usingCTable
size_t __fastcall HUF_compress1X_usingCTable(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const HUF_CElt *CTable)
{
  size_t v5; // r9
  __int64 *v6; // r10
  size_t v7; // r11
  char v8; // cl
  __int64 val; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  __int64 *v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // rsi
  unsigned __int64 v16; // r15
  char v17; // cl
  __int64 v18; // r14
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int64 v27; // r15
  unsigned int v28; // eax
  __int64 *v29; // rsi
  __int64 v30; // r15
  unsigned int v31; // r9d
  __int64 *v32; // rax

  v5 = 0;
  if ( dstSize <= 8 )
    return v5;
  v6 = (__int64 *)((char *)dst + dstSize - 8);
  v7 = srcSize & 0xFFFFFFFFFFFFFFFCLL;
  v8 = srcSize & 3;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v12 = 0;
    }
    else
    {
      val = 0;
      if ( v8 != 2 )
      {
        v10 = *((unsigned __int8 *)src + (v7 | 2));
        val = CTable[v10].val;
        LODWORD(v5) = CTable[v10].nbBits;
      }
      v11 = *((unsigned __int8 *)src + (v7 | 1));
      v12 = val | ((unsigned __int64)CTable[v11].val << v5);
      LODWORD(v5) = v5 + CTable[v11].nbBits;
    }
    v15 = *((unsigned __int8 *)src + v7);
    v16 = v12 | ((unsigned __int64)CTable[v15].val << v5);
    v17 = v5 + CTable[v15].nbBits;
    v18 = ((unsigned int)v5 + CTable[v15].nbBits) >> 3;
    *(_QWORD *)dst = v16;
    v13 = (__int64 *)((char *)dst + v18);
    if ( v13 > v6 )
      v13 = v6;
    LODWORD(v5) = v17 & 7;
    v14 = v16 >> (v17 & 0xF8);
    if ( v7 )
      goto LABEL_13;
LABEL_17:
    v29 = v13;
    goto LABEL_18;
  }
  v13 = (__int64 *)dst;
  v14 = 0;
  if ( !v7 )
    goto LABEL_17;
  do
  {
LABEL_13:
    v19 = (unsigned __int8)*((char *)src + v7 - 1);
    v20 = v5 + CTable[v19].nbBits;
    v21 = (unsigned __int8)*((char *)src + v7 - 2);
    v22 = v14 | ((unsigned __int64)CTable[v19].val << v5) | ((unsigned __int64)CTable[v21].val << v20);
    v23 = v20 + CTable[v21].nbBits;
    v24 = (unsigned __int8)*((char *)src + v7 - 3);
    v25 = v22 | ((unsigned __int64)CTable[v24].val << v23);
    v26 = (unsigned __int8)*((char *)src + v7 - 4);
    LODWORD(v24) = v23 + CTable[v24].nbBits;
    v27 = v25 | ((unsigned __int64)CTable[v26].val << v24);
    v28 = v24 + CTable[v26].nbBits;
    v29 = (__int64 *)((char *)v13 + (v28 >> 3));
    if ( v29 > v6 )
      v29 = v6;
    LODWORD(v5) = v28 & 7;
    *v13 = v27;
    v14 = v27 >> (v28 & 0xF8);
    v13 = v29;
    v7 -= 4LL;
  }
  while ( v7 );
LABEL_18:
  v30 = v14 | (1LL << v5);
  v31 = v5 + 1;
  *v29 = v30;
  v32 = (__int64 *)((char *)v29 + (v31 >> 3));
  if ( v6 > v32 )
    return (size_t)v32 + ((v31 & 7) != 0) - (_QWORD)dst;
  return 0;
}


// Address: 0x137cca0 | Name: HUF_compress4X_usingCTable
size_t __fastcall HUF_compress4X_usingCTable(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const HUF_CElt *CTable)
{
  size_t result; // rax
  size_t v9; // r14
  char *v10; // rbx
  char *v11; // r13
  char *v12; // r13
  char *v13; // r13

  result = 0;
  if ( dstSize >= 0x11 && srcSize >= 0xC )
  {
    v9 = (srcSize + 3) >> 2;
    result = HUF_compress1X_usingCTable((char *)dst + 6, dstSize - 6, src, v9, CTable);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      if ( !result )
        return 0;
      v10 = (char *)dst + dstSize;
      *(_WORD *)dst = result;
      v11 = (char *)dst + result + 6;
      result = HUF_compress1X_usingCTable(v11, dstSize - (result + 6), (char *)src + v9, (srcSize + 3) >> 2, CTable);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
        return result;
      if ( !result )
        return 0;
      *((_WORD *)dst + 1) = result;
      v12 = &v11[result];
      result = HUF_compress1X_usingCTable(v12, v10 - v12, (char *)src + v9 + v9, (srcSize + 3) >> 2, CTable);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
        return result;
      if ( !result )
        return 0;
      *((_WORD *)dst + 2) = result;
      v13 = &v12[result];
      result = HUF_compress1X_usingCTable(v13, v10 - v13, (char *)src + v9 + v9 + v9, srcSize - 3 * v9, CTable);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
        return result;
      if ( result )
        return &v13[result] - (_BYTE *)dst;
      else
        return 0;
    }
  }
  return result;
}


// Address: 0x137cdd0 | Name: HUF_compress1X_wksp
size_t __fastcall HUF_compress1X_wksp(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        void *workSpace,
        size_t wkspSize)
{
  return HUF_compress_internal(dst, dstSize, src, srcSize, maxSymbolValue, huffLog, 1u, workSpace, wkspSize, 0, 0, 0);
}


// Address: 0x137ce00 | Name: _ZL21HUF_compress_internalPvmPKvmjjjS_mP10HUF_CElt_sP10HUF_repeati
size_t __fastcall HUF_compress_internal(
        unsigned __int8 *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        unsigned int singleStream,
        HUF_CElt *workSpace,
        size_t wkspSize,
        HUF_CElt *oldHufTable,
        HUF_repeat *repeat,
        int preferRepeat)
{
  size_t v12; // rbp
  size_t v14; // rbx
  size_t v15; // r12
  unsigned __int8 *v17; // r14
  int v18; // edx
  char *v19; // rdx
  const HUF_CElt *v20; // r8
  size_t v21; // rax
  unsigned int v22; // eax
  unsigned __int8 *v23; // rbp
  unsigned __int8 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // ecx
  HUF_CElt v28; // edx
  void *v29; // r8
  int v30; // r10d
  __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // ebp
  HUF_CElt *v34; // rdi
  size_t v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __m128i si128; // xmm8
  __m128i v39; // xmm4
  __m128i v40; // xmm3
  __m128i v41; // xmm1
  __m128i v42; // xmm1
  __m128i v43; // xmm0
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // ebp
  unsigned int v47; // eax
  unsigned int v48; // eax
  U32 v49; // ecx
  U32 v50; // r13d
  size_t v51; // rax
  HUF_repeat *v52; // rdx
  __int64 v53; // r9
  _BYTE *v54; // rsi
  unsigned __int64 v55; // r10
  HUF_CElt *v56; // r11
  HUF_CElt *v57; // rdi
  BYTE *v58; // rsi
  __int64 v59; // rbp
  __int64 v60; // r9
  _BYTE *v61; // rsi
  unsigned __int64 v62; // rcx
  __int64 p_nbBits; // rsi
  __int64 v64; // rdi
  HUF_CElt *v65; // rbp
  char *v66; // rbx
  char *v67; // rax
  char *v68; // r13
  char *v69; // r13
  size_t v70; // rsi
  size_t v71; // rax
  unsigned __int64 v72; // r13
  unsigned int maxSymbolValuePtr; // [rsp+Ch] [rbp-4Ch] BYREF
  U32 v74[2]; // [rsp+10h] [rbp-48h]
  HUF_CElt *v75; // [rsp+18h] [rbp-40h]
  void *v76; // [rsp+20h] [rbp-38h]

  maxSymbolValuePtr = maxSymbolValue;
  v12 = -1;
  if ( wkspSize < 0x1800 )
    return v12;
  v14 = dstSize;
  v12 = 0;
  if ( !dstSize )
    return v12;
  v15 = srcSize;
  if ( !srcSize )
    return v12;
  v12 = -72;
  if ( srcSize > 0x20000 )
    return v12;
  v12 = -44;
  if ( huffLog > 0xC )
    return v12;
  v17 = dst;
  if ( !maxSymbolValue )
  {
    maxSymbolValuePtr = 255;
    maxSymbolValue = 255;
  }
  v18 = 11;
  if ( huffLog )
    v18 = huffLog;
  if ( preferRepeat != 0 && repeat != 0 && *repeat == HUF_repeat_valid )
  {
    v19 = (char *)src;
    v20 = oldHufTable;
    if ( singleStream )
    {
LABEL_14:
      v21 = HUF_compress1X_usingCTable(dst, dstSize, v19, srcSize, v20);
      goto LABEL_47;
    }
LABEL_46:
    v21 = HUF_compress4X_usingCTable(dst, dstSize, v19, srcSize, v20);
LABEL_47:
    v12 = v21;
    if ( v21 > 0xFFFFFFFFFFFFFF88LL )
      return v12;
    if ( v21 )
    {
      if ( v21 >= v15 - 1 )
        return 0;
      return v12;
    }
    return 0;
  }
  LOBYTE(v74[0]) = preferRepeat != 0 && repeat != 0;
  LODWORD(v75) = v18;
  v22 = 1;
  v76 = &workSpace[512];
  if ( maxSymbolValue >= 0xFF )
  {
    maxSymbolValuePtr = 255;
    v22 = 0;
    if ( srcSize <= 0x5DB )
    {
      v23 = &src[srcSize];
      memset(workSpace, 0, 0x400u);
      v24 = src;
      do
      {
        v25 = *v24++;
        ++*(_DWORD *)&workSpace[v25];
      }
      while ( v24 < v23 );
      LODWORD(v26) = 256;
      do
        v26 = (unsigned int)(v26 - 1);
      while ( !*(_DWORD *)&workSpace[v26] );
      maxSymbolValuePtr = v26;
      v27 = 0;
      v28 = 0;
      do
      {
        if ( *(_DWORD *)&workSpace[v27] > *(unsigned int *)&v28 )
          v28 = workSpace[v27];
        ++v27;
      }
      while ( v27 <= (unsigned int)v26 );
      v12 = (unsigned int)v28;
      if ( *(_DWORD *)&v28 != v15 )
        goto LABEL_26;
LABEL_34:
      *dst = *src;
      return 1;
    }
  }
  v35 = FSE_count_parallel_wksp(
          (unsigned int *)&workSpace->val,
          &maxSymbolValuePtr,
          src,
          srcSize,
          v22,
          (unsigned int *const)&workSpace[512].val);
  v12 = v35;
  if ( v35 > 0xFFFFFFFFFFFFFF88LL )
    return v12;
  if ( v35 == v15 )
    goto LABEL_34;
LABEL_26:
  if ( v12 <= (v15 >> 7) + 1 )
    return 0;
  v29 = v76;
  if ( repeat )
  {
    v30 = *repeat;
    if ( *repeat == HUF_repeat_check )
    {
      v30 = 1;
      if ( (maxSymbolValuePtr & 0x80000000) == 0 )
      {
        v31 = maxSymbolValuePtr + 1;
        if ( (unsigned int)v31 >= 9 )
        {
          v36 = 8;
          if ( (((_BYTE)maxSymbolValuePtr + 1) & 7) != 0 )
            v36 = ((_BYTE)maxSymbolValuePtr + 1) & 7;
          v32 = v31 - v36;
          v37 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v39 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
          v40 = 0;
          v41 = 0;
          v34 = oldHufTable;
          do
          {
            v40 = _mm_or_si128(
                    v40,
                    _mm_and_si128(
                      _mm_andnot_si128(
                        _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&workSpace[v37]), (__m128i)0LL),
                        _mm_cmpeq_epi32(
                          _mm_and_si128(_mm_loadu_si128((const __m128i *)&oldHufTable[v37].nbBits), si128),
                          (__m128i)0LL)),
                      v39));
            v41 = _mm_or_si128(
                    v41,
                    _mm_and_si128(
                      _mm_andnot_si128(
                        _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&workSpace[v37 + 4]), (__m128i)0LL),
                        _mm_cmpeq_epi32(
                          _mm_and_si128(_mm_loadu_si128((const __m128i *)&oldHufTable[v37 + 4].nbBits), si128),
                          (__m128i)0LL)),
                      v39));
            v37 += 8;
          }
          while ( v32 != v37 );
          v42 = _mm_or_si128(v41, v40);
          v43 = _mm_or_si128(_mm_shuffle_epi32(v42, 78), v42);
          v33 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v43, 229), v43));
        }
        else
        {
          v32 = 0;
          v33 = 0;
          v34 = oldHufTable;
        }
        do
        {
          v33 |= *(_DWORD *)&workSpace[v32] != 0 && v34[v32].nbBits == 0;
          ++v32;
        }
        while ( v31 != v32 );
        if ( v33 )
        {
          *repeat = HUF_repeat_none;
          v30 = 0;
        }
      }
    }
    if ( v30 )
    {
      LOBYTE(v74[0]) ^= 1u;
      if ( !LOBYTE(v74[0]) )
      {
        dst = v17;
        v19 = (char *)src;
        srcSize = v15;
        v20 = oldHufTable;
        if ( singleStream )
          goto LABEL_14;
        goto LABEL_46;
      }
    }
  }
  _BitScanReverse(&v44, v15 - 1);
  v44 ^= 0x1Fu;
  v45 = 30 - v44;
  v46 = 32 - v44;
  _BitScanReverse(&v44, maxSymbolValuePtr);
  v47 = (v44 ^ 0xFFFFFFE0) + 34;
  if ( v46 < v47 )
    v47 = v46;
  if ( v45 >= (unsigned int)v75 )
    v45 = (unsigned int)v75;
  if ( v47 > v45 )
    v45 = v47;
  v48 = 5;
  if ( v45 > 5 )
    v48 = v45;
  v49 = 12;
  if ( v48 < 0xC )
    v49 = v48;
  v75 = workSpace + 256;
  *(_QWORD *)v74 = maxSymbolValuePtr;
  v12 = HUF_buildCTable_wksp(
          workSpace + 256,
          (const U32 *)&workSpace->val,
          maxSymbolValuePtr,
          v49,
          v29,
          wkspSize - 2048);
  if ( v12 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v50 = v74[0];
    v76 = (void *)(v74[0] + 1);
    memset(&v75[*(_QWORD *)v74 + 1], 0, 1024 - 4LL * (_QWORD)v76);
    v51 = HUF_writeCTable(v17, dstSize, v75, v50, v12);
    v12 = v51;
    if ( v51 <= 0xFFFFFFFFFFFFFF88LL )
    {
      v52 = repeat;
      v20 = oldHufTable;
      if ( !repeat || *repeat == HUF_repeat_none )
        goto LABEL_85;
      if ( (v74[0] & 0x80000000) != 0 )
      {
LABEL_92:
        dst = v17;
        dstSize = v14;
        v19 = (char *)src;
        srcSize = v15;
        if ( singleStream )
          goto LABEL_14;
        goto LABEL_46;
      }
      *(_QWORD *)v74 = v51;
      v53 = (unsigned __int8)v76 & 3;
      if ( (char *)v76 - 1 >= (_BYTE *)&dword_0 + 3 )
      {
        v54 = 0;
        v55 = 0;
        v56 = workSpace;
        do
        {
          v55 += *(_DWORD *)&workSpace[(_QWORD)v54] * (unsigned int)oldHufTable[(_QWORD)v54].nbBits
               + (unsigned __int64)(*(_DWORD *)&workSpace[(_QWORD)v54 + 1]
                                  * (unsigned int)oldHufTable[(_QWORD)v54 + 1].nbBits)
               + *(_DWORD *)&workSpace[(_QWORD)v54 + 2] * (unsigned int)oldHufTable[(_QWORD)v54 + 2].nbBits
               + *(_DWORD *)&workSpace[(_QWORD)v54 + 3] * (unsigned int)oldHufTable[(_QWORD)v54 + 3].nbBits;
          v54 += 4;
        }
        while ( (char *)v76 - v53 != v54 );
        if ( ((unsigned __int8)v76 & 3) == 0 )
        {
LABEL_75:
          v60 = (unsigned __int8)v76 & 3;
          if ( (char *)v76 - 1 >= (_BYTE *)&dword_0 + 3 )
          {
            v61 = 0;
            v62 = 0;
            do
            {
              v62 += *(_DWORD *)&v56[(_QWORD)v61] * (unsigned int)v56[(_QWORD)v61 + 256].nbBits
                   + (unsigned __int64)(*(_DWORD *)&v56[(_QWORD)v61 + 1] * (unsigned int)v56[(_QWORD)v61 + 257].nbBits)
                   + *(_DWORD *)&v56[(_QWORD)v61 + 2] * (unsigned int)v56[(_QWORD)v61 + 258].nbBits
                   + *(_DWORD *)&v56[(_QWORD)v61 + 3] * (unsigned int)v56[(_QWORD)v61 + 259].nbBits;
              v61 += 4;
            }
            while ( (char *)v76 - v60 != v61 );
            if ( ((unsigned __int8)v76 & 3) == 0 )
            {
LABEL_83:
              v51 = *(_QWORD *)v74;
              v52 = repeat;
              if ( *(_QWORD *)v74 + 12LL < v15 && v55 >> 3 > *(_QWORD *)v74 + (v62 >> 3) )
              {
LABEL_85:
                v65 = v75;
                if ( v51 + 12 >= v15 )
                  return 0;
                if ( v52 )
                  *v52 = HUF_repeat_none;
                v66 = (char *)&v17[v14];
                v67 = (char *)&v17[v51];
                if ( oldHufTable )
                {
                  v68 = v67;
                  memcpy(oldHufTable, v65, 0x400u);
                  v67 = v68;
                }
                v69 = v67;
                v70 = v66 - v67;
                if ( singleStream )
                  v71 = HUF_compress1X_usingCTable(v67, v70, src, v15, v65);
                else
                  v71 = HUF_compress4X_usingCTable(v67, v70, src, v15, v65);
                v12 = v71;
                if ( v71 <= 0xFFFFFFFFFFFFFF88LL )
                {
                  if ( !v71 )
                    return 0;
                  v72 = &v69[v71] - (char *)v17;
                  v12 = 0;
                  if ( v72 < v15 - 1 )
                    return v72;
                }
                return v12;
              }
              goto LABEL_92;
            }
          }
          else
          {
            v61 = 0;
            v62 = 0;
            if ( ((unsigned __int8)v76 & 3) == 0 )
              goto LABEL_83;
          }
          p_nbBits = (__int64)&v56[(_QWORD)v61 + 256].nbBits;
          v64 = 0;
          do
          {
            v62 += *(_DWORD *)(p_nbBits + 4 * v64 - 1026) * (unsigned int)*(unsigned __int8 *)(p_nbBits + 4 * v64);
            ++v64;
          }
          while ( v60 != v64 );
          goto LABEL_83;
        }
      }
      else
      {
        v54 = 0;
        v55 = 0;
        v56 = workSpace;
        if ( ((unsigned __int8)v76 & 3) == 0 )
          goto LABEL_75;
      }
      v57 = &v56[(_QWORD)v54];
      v58 = &oldHufTable[(_QWORD)v54].nbBits;
      v59 = 0;
      do
      {
        v55 += *(_DWORD *)&v57[v59] * (unsigned int)v58[4 * v59];
        ++v59;
      }
      while ( v53 != v59 );
      goto LABEL_75;
    }
  }
  return v12;
}


// Address: 0x137d490 | Name: HUF_compress1X_repeat
size_t __fastcall HUF_compress1X_repeat(
        unsigned __int8 *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        HUF_CElt *workSpace,
        size_t wkspSize,
        HUF_CElt *hufTable,
        HUF_repeat *repeat,
        int preferRepeat)
{
  return HUF_compress_internal(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           1u,
           workSpace,
           wkspSize,
           hufTable,
           repeat,
           preferRepeat);
}


// Address: 0x137d4d0 | Name: HUF_compress1X
size_t __fastcall HUF_compress1X(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog)
{
  return -1;
}


// Address: 0x137d4e0 | Name: HUF_compress4X_wksp
size_t __fastcall HUF_compress4X_wksp(
        unsigned __int8 *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        HUF_CElt *workSpace,
        size_t wkspSize)
{
  return HUF_compress_internal(dst, dstSize, src, srcSize, maxSymbolValue, huffLog, 0, workSpace, wkspSize, 0, 0, 0);
}


// Address: 0x137d510 | Name: HUF_compress4X_repeat
size_t __fastcall HUF_compress4X_repeat(
        unsigned __int8 *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        HUF_CElt *workSpace,
        size_t wkspSize,
        HUF_CElt *hufTable,
        HUF_repeat *repeat,
        int preferRepeat)
{
  return HUF_compress_internal(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           0,
           workSpace,
           wkspSize,
           hufTable,
           repeat,
           preferRepeat);
}


// Address: 0x137d550 | Name: HUF_compress2
size_t __fastcall HUF_compress2(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog)
{
  return -1;
}


// Address: 0x137d560 | Name: HUF_compress
size_t __fastcall HUF_compress(void *dst, size_t maxDstSize, const void *src, size_t srcSize)
{
  return -1;
}


