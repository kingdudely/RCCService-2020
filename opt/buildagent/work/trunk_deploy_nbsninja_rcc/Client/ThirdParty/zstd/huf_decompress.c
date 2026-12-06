// Address: 0x137d570 | Name: HUF_readDTableX2_wksp
size_t __fastcall HUF_readDTableX2_wksp(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t v5; // r15
  size_t v8; // rax
  HUF_DTable v9; // ecx
  U32 v10; // r9d
  U32 v11; // ecx
  int v12; // esi
  __int64 v13; // rdx
  int v14; // edi
  int v15; // esi
  int v16; // ebx
  unsigned __int64 v17; // r8
  char v18; // r9
  unsigned __int64 v19; // r10
  __int64 v20; // rcx
  int v21; // esi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdi
  U32 nbSymbolsPtr; // [rsp+10h] [rbp-28h] BYREF
  U32 tableLogPtr[9]; // [rsp+14h] [rbp-24h] BYREF

  tableLogPtr[0] = 0;
  nbSymbolsPtr = 0;
  v5 = -44;
  if ( wkspSize >= 0x140 )
  {
    v8 = HUF_readStats((BYTE *)workSpace + 64, 0x100u, (U32 *)workSpace, &nbSymbolsPtr, tableLogPtr, src, srcSize);
    if ( v8 > 0xFFFFFFFFFFFFFF88LL )
      return v8;
    v9 = *DTable;
    v10 = tableLogPtr[0];
    if ( tableLogPtr[0] <= (unsigned int)(unsigned __int8)*DTable + 1 )
    {
      *(_WORD *)DTable = (unsigned __int8)v9;
      *((_BYTE *)DTable + 2) = v10;
      *((_BYTE *)DTable + 3) = HIBYTE(v9);
      v11 = v10 + 1;
      if ( v10 + 1 < 2 )
        goto LABEL_12;
      if ( v10 == 1 )
      {
        v12 = 0;
        v13 = 1;
        if ( (v11 & 1) != 0 )
          goto LABEL_12;
      }
      else
      {
        v14 = 0;
        v13 = 1;
        do
        {
          v15 = *((_DWORD *)workSpace + v13 + 1);
          v16 = v14 + (*((_DWORD *)workSpace + v13) << (v13 - 1));
          *((_DWORD *)workSpace + v13) = v14;
          v12 = v16 + (v15 << v13);
          *((_DWORD *)workSpace + v13 + 1) = v16;
          v13 += 2;
          v14 = v12;
        }
        while ( v11 - (unsigned __int64)((v11 & 1) == 0) != v13 );
        if ( (v11 & 1) != 0 )
        {
LABEL_12:
          v17 = nbSymbolsPtr;
          if ( nbSymbolsPtr )
          {
            v18 = v10 + 1;
            v19 = 0;
            do
            {
              v20 = *((unsigned __int8 *)workSpace + v19 + 64);
              v21 = 1 << v20 >> 1;
              v22 = *((unsigned int *)workSpace + v20);
              LODWORD(v23) = v22 + v21;
              if ( (unsigned int)v22 < (int)v22 + v21 )
              {
                do
                {
                  *((_BYTE *)DTable + 2 * v22 + 4) = v19;
                  *((_BYTE *)DTable + 2 * v22++ + 5) = v18 - v20;
                  v23 = (unsigned int)(v21 + *((_DWORD *)workSpace + v20));
                }
                while ( v22 < v23 );
              }
              *((_DWORD *)workSpace + v20) = v23;
              ++v19;
            }
            while ( v19 < v17 );
          }
          return v8;
        }
      }
      *((_DWORD *)workSpace + v13) = v12;
      goto LABEL_12;
    }
  }
  return v5;
}


// Address: 0x137d6f0 | Name: HUF_readDTableX2
size_t __fastcall HUF_readDTableX2(HUF_DTable *DTable, const void *src, size_t srcSize)
{
  __int64 v4; // [rsp+0h] [rbp-808h] BYREF

  return HUF_readDTableX2_wksp(DTable, src, srcSize, &v4, 0x800u);
}


// Address: 0x137d710 | Name: HUF_decompress1X2_usingDTable
size_t __fastcall HUF_decompress1X2_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( *((_BYTE *)DTable + 1) )
    return -1;
  else
    return HUF_decompress1X2_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable);
}


// Address: 0x137d730 | Name: _ZL38HUF_decompress1X2_usingDTable_internalPvmPKvmPKj
size_t __fastcall HUF_decompress1X2_usingDTable_internal(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  size_t v5; // r10
  __int64 v6; // r12
  signed __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned int v9; // r11d
  unsigned int v11; // eax
  char *v12; // r14
  int v13; // r9d
  __int64 v14; // rbx
  _BOOL4 v15; // eax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rbx
  unsigned int v18; // ebp
  unsigned __int64 v19; // rax
  unsigned int v20; // r11d
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbp
  char *v23; // r15
  char *v24; // rax
  _BOOL4 v25; // ecx
  unsigned int v26; // ebx
  int v27; // r11d
  unsigned int v28; // eax
  unsigned __int64 v29; // rbp
  unsigned int v30; // r10d
  unsigned __int64 v31; // rax
  char v32; // cl

  if ( !cSrcSize )
    return -72;
  v5 = cSrcSize;
  if ( cSrcSize >= 8 )
  {
    if ( !*((char *)cSrc + cSrcSize - 1) )
      return -1;
    if ( cSrcSize <= 0xFFFFFFFFFFFFFF88LL )
    {
      v6 = *(_QWORD *)((char *)cSrc + cSrcSize - 8);
      v7 = cSrcSize - 8;
      _BitScanReverse(&v8, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
      v9 = 8 - v8;
      goto LABEL_17;
    }
    return v5;
  }
  v6 = *(unsigned __int8 *)cSrc;
  switch ( cSrcSize )
  {
    case 2uLL:
      goto LABEL_14;
    case 3uLL:
      goto LABEL_13;
    case 4uLL:
      goto LABEL_12;
    case 5uLL:
      goto LABEL_11;
    case 6uLL:
      goto LABEL_10;
    case 7uLL:
      v6 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 6) << 48;
LABEL_10:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 5) << 40;
LABEL_11:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 4) << 32;
LABEL_12:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 3) << 24;
LABEL_13:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 2) << 16;
LABEL_14:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 1) << 8;
      break;
    default:
      break;
  }
  if ( !*((char *)cSrc + cSrcSize - 1) )
    return -20;
  _BitScanReverse(&v11, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
  v9 = 72 - 8 * cSrcSize - v11;
  v7 = 0;
LABEL_17:
  v12 = (char *)dst + dstSize;
  v13 = -*((unsigned __int16 *)DTable + 1) & 0x3F;
  if ( v9 > 0x40 )
  {
LABEL_27:
    v23 = (char *)cSrc + v7;
  }
  else
  {
    while ( 1 )
    {
      if ( v7 >= 8 )
      {
        v16 = v9 >> 3;
        v9 &= 7u;
        v15 = 0;
      }
      else
      {
        if ( !v7 )
        {
          v7 = 0;
          v23 = (char *)cSrc;
          goto LABEL_34;
        }
        v14 = v9 >> 3;
        v15 = (char *)cSrc + v7 - v14 < cSrc;
        v16 = v7;
        if ( (char *)cSrc + v7 - v14 >= cSrc )
          v16 = v9 >> 3;
        v9 -= 8 * v16;
      }
      v7 -= v16;
      v6 = *(_QWORD *)((char *)cSrc + v7);
      if ( dst > v12 - 4 || v15 )
        break;
      v17 = (unsigned __int64)(v6 << v9) >> v13;
      v18 = v9 + *((unsigned __int8 *)DTable + 2 * v17 + 5);
      v19 = (unsigned __int64)(v6 << ((unsigned __int8)v9 + *((_BYTE *)DTable + 2 * v17 + 5))) >> v13;
      *(_BYTE *)dst = *((_BYTE *)DTable + 2 * v17 + 4);
      v20 = v18 + *((unsigned __int8 *)DTable + 2 * v19 + 5);
      *((_BYTE *)dst + 1) = *((_BYTE *)DTable + 2 * v19 + 4);
      v21 = (unsigned __int64)(v6 << v20) >> v13;
      LODWORD(v19) = v20 + *((unsigned __int8 *)DTable + 2 * v21 + 5);
      v22 = (unsigned __int64)(v6 << ((unsigned __int8)v20 + *((_BYTE *)DTable + 2 * v21 + 5))) >> v13;
      *((_BYTE *)dst + 2) = *((_BYTE *)DTable + 2 * v21 + 4);
      v9 = v19 + *((unsigned __int8 *)DTable + 2 * v22 + 5);
      *((_BYTE *)dst + 3) = *((_BYTE *)DTable + 2 * v22 + 4);
      dst = (char *)dst + 4;
      if ( v9 > 0x40 )
        goto LABEL_27;
    }
    v23 = (char *)cSrc + v7;
    while ( v9 <= 0x40 )
    {
      if ( v7 >= 8 )
      {
        v26 = v9 >> 3;
        v27 = v9 & 7;
        v25 = 0;
      }
      else
      {
LABEL_34:
        if ( !v7 )
          break;
        v24 = (char *)cSrc + v7 - (v9 >> 3);
        v25 = v24 < cSrc;
        v26 = v7;
        if ( v24 >= cSrc )
          v26 = v9 >> 3;
        v27 = v9 - 8 * v26;
      }
      v28 = v27;
      v7 -= v26;
      v23 = (char *)cSrc + v7;
      v6 = *(_QWORD *)((char *)cSrc + v7);
      if ( dst >= v12 || v25 )
        goto LABEL_43;
      v29 = (unsigned __int64)(v6 << v27) >> v13;
      v9 = v27 + *((unsigned __int8 *)DTable + 2 * v29 + 5);
      *(_BYTE *)dst = *((_BYTE *)DTable + 2 * v29 + 4);
      dst = (char *)dst + 1;
    }
  }
  v28 = v9;
LABEL_43:
  if ( dst < v12 )
  {
    do
    {
      v30 = v28;
      v31 = (unsigned __int64)(v6 << v28) >> v13;
      v32 = *((_BYTE *)DTable + 2 * v31 + 4);
      v28 = v30 + *((unsigned __int8 *)DTable + 2 * v31 + 5);
      *(_BYTE *)dst = v32;
      dst = (char *)dst + 1;
    }
    while ( v12 != dst );
  }
  if ( v28 != 64 )
    dstSize = -20;
  if ( v23 != cSrc )
    return -20;
  return dstSize;
}


// Address: 0x137da40 | Name: HUF_decompress1X2_DCtx_wksp
size_t __fastcall HUF_decompress1X2_DCtx_wksp(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t DTableX2_wksp; // rax
  __int64 v11; // rcx

  DTableX2_wksp = HUF_readDTableX2_wksp(DCtx, cSrc, cSrcSize, workSpace, wkspSize);
  v11 = DTableX2_wksp;
  if ( DTableX2_wksp > 0xFFFFFFFFFFFFFF88LL )
    return v11;
  v11 = -72;
  if ( DTableX2_wksp >= cSrcSize )
    return v11;
  else
    return HUF_decompress1X2_usingDTable_internal(dst, dstSize, &cSrc[DTableX2_wksp], cSrcSize - DTableX2_wksp, DCtx);
}


// Address: 0x137dab0 | Name: HUF_decompress1X2_DCtx
size_t __fastcall HUF_decompress1X2_DCtx(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t v8; // rax
  size_t v9; // rcx
  __int64 v11; // [rsp+0h] [rbp-828h] BYREF

  v8 = HUF_readDTableX2_wksp(DCtx, cSrc, cSrcSize, &v11, 0x800u);
  v9 = v8;
  if ( v8 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v9 = -72;
    if ( v8 < cSrcSize )
      return HUF_decompress1X2_usingDTable_internal(dst, dstSize, (char *)cSrc + v8, cSrcSize - v8, DCtx);
  }
  return v9;
}


// Address: 0x137db30 | Name: HUF_decompress1X2
size_t __fastcall HUF_decompress1X2(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t v6; // rax
  size_t v7; // rcx
  __int64 v9; // [rsp+0h] [rbp-2838h] BYREF
  HUF_DTable s[2062]; // [rsp+800h] [rbp-2038h] BYREF

  memset(s, 0, 0x2004u);
  s[0] = 184549387;
  v6 = HUF_readDTableX2_wksp(s, cSrc, cSrcSize, &v9, 0x800u);
  v7 = v6;
  if ( v6 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v7 = -72;
    if ( v6 < cSrcSize )
      return HUF_decompress1X2_usingDTable_internal(dst, dstSize, (char *)cSrc + v6, cSrcSize - v6, s);
  }
  return v7;
}


// Address: 0x137dbd0 | Name: HUF_decompress4X2_usingDTable
size_t __fastcall HUF_decompress4X2_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( *((_BYTE *)DTable + 1) )
    return -1;
  else
    return HUF_decompress4X2_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable);
}


// Address: 0x137dbf0 | Name: _ZL38HUF_decompress4X2_usingDTable_internalPvmPKvmPKj
size_t __fastcall HUF_decompress4X2_usingDTable_internal(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  __int64 v5; // rbp
  __int64 v6; // r11
  size_t v7; // r15
  size_t result; // rax
  __int64 v10; // r12
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  __int64 v13; // r14
  unsigned int v14; // esi
  unsigned __int8 *v15; // rbx
  unsigned int v16; // esi
  __int64 v17; // rbp
  __int64 v18; // rbx
  unsigned int v19; // r10d
  unsigned int v20; // r10d
  __int64 v21; // r10
  unsigned int v22; // esi
  __int64 v23; // rbx
  unsigned int v24; // edx
  size_t v25; // rcx
  unsigned __int64 v26; // rbx
  unsigned int v27; // esi
  unsigned int v28; // r11d
  unsigned __int8 *v29; // rbx
  size_t v30; // rdx
  unsigned int v31; // r15d
  int v32; // ebp
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rbx
  unsigned __int8 *v36; // rcx
  unsigned __int64 v37; // rsi
  unsigned int v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // r9
  __int64 v43; // rbx
  int v44; // r12d
  __int64 v45; // rbp
  __int64 v46; // r11
  __int64 v47; // rbx
  __int64 v48; // rsi
  int v49; // eax
  int v50; // r9d
  int v51; // ebx
  int v52; // r12d
  __int64 v53; // rbp
  __int64 v54; // rsi
  int v55; // eax
  char *v56; // r15
  __int64 v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rsi
  char *v60; // rcx
  const HUF_DTable *v61; // r8
  unsigned __int64 v62; // rsi
  unsigned int v63; // r10d
  unsigned int v64; // r15d
  __int64 v65; // rbp
  unsigned __int64 v66; // rax
  _BYTE *v67; // r12
  unsigned int v68; // edi
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rsi
  unsigned int v71; // ebp
  unsigned int v72; // ebx
  unsigned __int64 v73; // rsi
  char v74; // r10
  unsigned __int64 v75; // r11
  char v76; // r10
  unsigned __int64 v77; // r9
  unsigned __int64 v78; // rdi
  char v79; // dl
  unsigned int v80; // r10d
  unsigned __int64 v81; // rdi
  unsigned __int64 v82; // r9
  int v83; // r14d
  unsigned __int64 v84; // rbx
  unsigned __int64 v85; // rdi
  int v86; // edx
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // rbp
  char v89; // cl
  int v90; // r11d
  unsigned __int64 v91; // rax
  int v92; // r10d
  unsigned __int64 v93; // rsi
  unsigned int v94; // ebp
  int v95; // edi
  unsigned __int64 v96; // rax
  char v97; // cl
  int v98; // r8d
  int v99; // eax
  int v100; // r13d
  __int64 v101; // r11
  __int64 v102; // r9
  int v103; // r15d
  unsigned int v104; // ebx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rsi
  __int64 v108; // rsi
  __int64 v109; // rcx
  int v110; // eax
  unsigned int v111; // r13d
  int v112; // edi
  __int64 v113; // r11
  __int64 v114; // rbp
  __int64 v115; // rsi
  __int64 v116; // rdx
  int v117; // eax
  __int64 v118; // rdi
  __int64 v119; // rsi
  char *v120; // r12
  char *v121; // r13
  char *v122; // rcx
  char *v123; // rax
  char *v124; // r9
  __int64 v125; // rbx
  unsigned __int64 v126; // r10
  __int64 v127; // rdx
  unsigned int v128; // ecx
  _BOOL8 v129; // rax
  unsigned __int64 v130; // rdx
  unsigned int v131; // eax
  unsigned __int64 v132; // rsi
  __int64 v133; // rbp
  unsigned int v134; // ebx
  unsigned __int64 v135; // rdx
  unsigned int v136; // eax
  unsigned __int64 v137; // rsi
  unsigned int v138; // ecx
  int v139; // r14d
  _BOOL8 v140; // rax
  unsigned int v141; // edx
  unsigned __int64 v142; // r12
  unsigned int v143; // eax
  unsigned __int64 v144; // rdx
  char v145; // cl
  __int64 v146; // rdi
  __int64 v147; // rbx
  unsigned __int64 v148; // rdi
  __int64 v149; // rdx
  _BOOL4 v150; // eax
  unsigned int v151; // ecx
  unsigned __int64 v152; // rdx
  unsigned int v153; // eax
  unsigned __int64 v154; // rdi
  unsigned __int64 v155; // rdi
  int v156; // eax
  unsigned __int64 v157; // rdx
  int v158; // r9d
  size_t v159; // r10
  unsigned __int64 v160; // rdx
  char v161; // r14
  char *v162; // r15
  char *v163; // rdx
  bool v164; // cf
  _BOOL4 v165; // eax
  unsigned int v166; // ecx
  __int64 v167; // rdi
  __int64 v168; // r10
  unsigned __int64 v169; // rdi
  unsigned int v170; // eax
  unsigned __int64 v171; // rsi
  unsigned __int64 v172; // rsi
  int v173; // eax
  unsigned __int64 v174; // rdi
  char v175; // cl
  const HUF_DTable *v176; // rbx
  int v177; // eax
  int v178; // edi
  unsigned __int64 v179; // rax
  char v180; // cl
  char *v181; // r12
  unsigned __int64 v182; // r15
  __int64 v183; // rbp
  _BOOL4 v184; // ecx
  unsigned int v185; // edi
  unsigned __int64 v186; // rbp
  unsigned int v187; // edi
  unsigned __int64 v188; // rsi
  unsigned __int64 v189; // rsi
  int v190; // edi
  unsigned __int64 v191; // rbp
  unsigned __int8 *v192; // r8
  const HUF_DTable *v193; // rbx
  unsigned __int64 v194; // rsi
  int v195; // edi
  char *v196; // r10
  int v197; // ebp
  unsigned __int64 v198; // rdi
  char v199; // cl
  unsigned __int8 *v200; // rbp
  unsigned __int64 v201; // rbp
  __int64 v202; // rdx
  _BOOL4 v203; // eax
  unsigned int v204; // ecx
  __int64 v205; // rax
  unsigned __int8 *v206; // rax
  _BOOL4 v207; // ecx
  unsigned int v208; // esi
  unsigned __int64 v209; // rsi
  int v210; // ecx
  __int64 v211; // rdi
  _BOOL4 v212; // r12d
  unsigned int v213; // esi
  unsigned __int64 v214; // rbp
  char v215; // cl
  __int64 v216; // rdx
  __int64 v217; // rax
  unsigned int v218; // [rsp+0h] [rbp-F0h]
  unsigned int v219; // [rsp+0h] [rbp-F0h]
  unsigned int v220; // [rsp+4h] [rbp-ECh]
  __int64 v221; // [rsp+8h] [rbp-E8h]
  unsigned __int8 *v222; // [rsp+8h] [rbp-E8h]
  __int64 v223; // [rsp+10h] [rbp-E0h]
  unsigned __int8 *v224; // [rsp+10h] [rbp-E0h]
  __int64 v225; // [rsp+18h] [rbp-D8h]
  unsigned __int64 v226; // [rsp+18h] [rbp-D8h]
  __int64 v227; // [rsp+20h] [rbp-D0h]
  char *v228; // [rsp+20h] [rbp-D0h]
  unsigned __int64 v229; // [rsp+28h] [rbp-C8h]
  unsigned int v230; // [rsp+28h] [rbp-C8h]
  unsigned __int64 v231; // [rsp+30h] [rbp-C0h]
  __int64 v232; // [rsp+38h] [rbp-B8h]
  __int64 v233; // [rsp+38h] [rbp-B8h]
  __int64 v234; // [rsp+38h] [rbp-B8h]
  __int64 v235; // [rsp+40h] [rbp-B0h]
  unsigned __int64 v236; // [rsp+48h] [rbp-A8h]
  __int64 v237; // [rsp+50h] [rbp-A0h]
  int v238; // [rsp+58h] [rbp-98h]
  int v239; // [rsp+58h] [rbp-98h]
  unsigned __int64 v240; // [rsp+60h] [rbp-90h]
  char *v241; // [rsp+60h] [rbp-90h]
  const HUF_DTable *v242; // [rsp+68h] [rbp-88h]
  unsigned __int8 *v243; // [rsp+70h] [rbp-80h]
  __int64 v244; // [rsp+78h] [rbp-78h]
  __int64 v245; // [rsp+78h] [rbp-78h]
  size_t v246; // [rsp+80h] [rbp-70h]
  char *v247; // [rsp+88h] [rbp-68h]
  char *v248; // [rsp+90h] [rbp-60h]
  char *v249; // [rsp+98h] [rbp-58h]
  unsigned __int64 v250; // [rsp+A0h] [rbp-50h]
  char *v251; // [rsp+A8h] [rbp-48h]
  unsigned __int64 v252; // [rsp+B0h] [rbp-40h]
  int v253; // [rsp+B8h] [rbp-38h]

  if ( cSrcSize < 0xA )
    return -20;
  v5 = *(unsigned __int16 *)cSrc;
  v6 = *((unsigned __int16 *)cSrc + 2);
  v221 = *((unsigned __int16 *)cSrc + 1);
  v7 = v6 + v221 + v5 + 6;
  if ( v7 > cSrcSize )
    return -20;
  result = -72;
  if ( !(_WORD)v5 )
    return result;
  if ( (unsigned int)v5 < 8 )
  {
    v13 = *((unsigned __int8 *)cSrc + 6);
    switch ( (__int16)v5 )
    {
      case 2:
        goto LABEL_16;
      case 3:
        goto LABEL_15;
      case 4:
        goto LABEL_14;
      case 5:
        goto LABEL_13;
      case 6:
        goto LABEL_12;
      case 7:
        v13 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 12) << 48;
LABEL_12:
        v13 += (unsigned __int64)*((unsigned __int8 *)cSrc + 11) << 40;
LABEL_13:
        v13 += (unsigned __int64)*((unsigned __int8 *)cSrc + 10) << 32;
LABEL_14:
        v13 += (unsigned __int64)*((unsigned __int8 *)cSrc + 9) << 24;
LABEL_15:
        v13 += (unsigned __int64)*((unsigned __int8 *)cSrc + 8) << 16;
LABEL_16:
        v13 += (unsigned __int64)*((unsigned __int8 *)cSrc + 7) << 8;
        break;
      default:
        break;
    }
    if ( !*((_BYTE *)cSrc + v5 + 5) )
      return -20;
    v225 = v13;
    _BitScanReverse(&v14, *((unsigned __int8 *)cSrc + v5 + 5));
    v12 = 72 - 8 * v5 - v14;
    v10 = 6;
    if ( !(_WORD)v221 )
      return result;
  }
  else
  {
    if ( !*((_BYTE *)cSrc + v5 + 5) )
      return -1;
    v10 = v5 - 2;
    v225 = *(_QWORD *)((char *)cSrc + v5 - 2);
    _BitScanReverse(&v11, *((unsigned __int8 *)cSrc + v5 + 5));
    v12 = 8 - v11;
    if ( !(_WORD)v221 )
      return result;
  }
  v15 = (unsigned __int8 *)cSrc + v5 + 6;
  v236 = (unsigned __int64)v15;
  if ( (unsigned int)v221 < 8 )
  {
    v246 = dstSize;
    v247 = (char *)cSrc;
    v21 = *v15;
    switch ( (__int16)v221 )
    {
      case 2:
        goto LABEL_29;
      case 3:
        goto LABEL_28;
      case 4:
        goto LABEL_27;
      case 5:
        goto LABEL_26;
      case 6:
        goto LABEL_25;
      case 7:
        v21 |= (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 12) << 48;
LABEL_25:
        v21 += (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 11) << 40;
LABEL_26:
        v21 += (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 10) << 32;
LABEL_27:
        v21 += (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 9) << 24;
LABEL_28:
        v21 += (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 8) << 16;
LABEL_29:
        v21 += (unsigned __int64)*((unsigned __int8 *)cSrc + v5 + 7) << 8;
        break;
      default:
        break;
    }
    if ( !v15[v221 - 1] )
      return -20;
    v223 = v21;
    _BitScanReverse(&v22, v15[v221 - 1]);
    v20 = 72 - 8 * v221 - v22;
    v18 = 0;
    if ( !(_WORD)v6 )
      return result;
  }
  else
  {
    v16 = v15[v221 - 1];
    if ( !v15[v221 - 1] )
      return -1;
    v246 = dstSize;
    v247 = (char *)cSrc;
    v17 = *(_QWORD *)&v15[v221 - 8];
    v18 = v221 - 8;
    v223 = v17;
    _BitScanReverse(&v19, v16);
    v20 = 8 - v19;
    if ( !(_WORD)v6 )
      return result;
  }
  v222 = (unsigned __int8 *)(v236 + v221);
  if ( (unsigned int)v6 < 8 )
  {
    v229 = *v222;
    v232 = v18;
    v26 = v229;
    switch ( (__int16)v6 )
    {
      case 2:
        goto LABEL_42;
      case 3:
        goto LABEL_41;
      case 4:
        goto LABEL_40;
      case 5:
        goto LABEL_39;
      case 6:
        goto LABEL_38;
      case 7:
        v26 = ((unsigned __int64)v222[6] << 48) | v229;
LABEL_38:
        v26 += (unsigned __int64)v222[5] << 40;
LABEL_39:
        v26 += (unsigned __int64)v222[4] << 32;
LABEL_40:
        v26 += (unsigned __int64)v222[3] << 24;
LABEL_41:
        v26 += (unsigned __int64)v222[2] << 16;
LABEL_42:
        v229 = ((unsigned __int64)v222[1] << 8) + v26;
        break;
      default:
        break;
    }
    if ( !v222[v6 - 1] )
      return -20;
    _BitScanReverse(&v27, v222[v6 - 1]);
    v23 = *((unsigned __int16 *)cSrc + 2);
    v220 = 72 - 8 * v6 - v27;
    v235 = 0;
    v25 = cSrcSize - v7;
    if ( !v25 )
      return result;
  }
  else
  {
    if ( !v222[v6 - 1] )
      return -1;
    v232 = v18;
    v23 = *((unsigned __int16 *)cSrc + 2);
    v235 = v6 - 8;
    v229 = *(_QWORD *)&v222[v6 - 8];
    _BitScanReverse(&v24, v222[v6 - 1]);
    v220 = 8 - v24;
    v25 = cSrcSize - v7;
    if ( !v25 )
      return result;
  }
  v28 = v20;
  v29 = &v222[v23];
  v243 = v29;
  v30 = v25;
  if ( v25 < 8 )
  {
    v231 = *v29;
    v32 = *((unsigned __int16 *)DTable + 1);
    v31 = v220;
    v36 = v29;
    v35 = v10;
    v37 = v231;
    switch ( v30 )
    {
      case 2uLL:
        goto LABEL_56;
      case 3uLL:
        goto LABEL_55;
      case 4uLL:
        goto LABEL_54;
      case 5uLL:
        goto LABEL_53;
      case 6uLL:
        goto LABEL_52;
      case 7uLL:
        v37 = ((unsigned __int64)v243[6] << 48) | v231;
LABEL_52:
        v37 += (unsigned __int64)v243[5] << 40;
LABEL_53:
        v37 += (unsigned __int64)v243[4] << 32;
LABEL_54:
        v37 += (unsigned __int64)v243[3] << 24;
LABEL_55:
        v37 += (unsigned __int64)v243[2] << 16;
LABEL_56:
        v231 = ((unsigned __int64)v243[1] << 8) + v37;
        break;
      default:
        v36 = v243;
        v35 = v10;
        break;
    }
    if ( !v36[v30 - 1] )
      return -20;
    _BitScanReverse(&v38, v36[v30 - 1]);
    v218 = 72 - 8 * v30 - v38;
    v33 = 0;
    goto LABEL_59;
  }
  v31 = v220;
  if ( !v29[v25 - 1] )
    return -1;
  if ( v25 > 0xFFFFFFFFFFFFFF88LL )
    return v25;
  v32 = *((unsigned __int16 *)DTable + 1);
  v231 = *(_QWORD *)&v29[v25 - 8];
  v33 = v25 - 8;
  _BitScanReverse(&v34, v29[v25 - 1]);
  v218 = 8 - v34;
  v35 = v10;
LABEL_59:
  v39 = 3;
  if ( v12 <= 0x40 )
  {
    if ( v35 >= 14 )
    {
      v35 -= v12 >> 3;
      v12 &= 7u;
      v225 = *(_QWORD *)&v247[v35];
      LODWORD(v40) = 0;
    }
    else if ( v35 == 6 )
    {
      LODWORD(v40) = ((v12 | 0x200000000uLL) - 64) >> 32;
      v35 = 6;
    }
    else
    {
      v41 = v12 >> 3;
      v42 = v35;
      v43 = v35 - v41;
      v44 = v32;
      v45 = (unsigned int)(v42 - 6);
      v40 = v43 < 6;
      if ( v43 >= 6 )
        v45 = (unsigned int)v41;
      v35 = v42 - v45;
      v12 -= 8 * v45;
      v32 = v44;
      v225 = *(_QWORD *)&v247[v35];
    }
  }
  else
  {
    LODWORD(v40) = 3;
  }
  v240 = (v246 + 3) >> 2;
  if ( v20 <= 0x40 )
  {
    if ( v232 >= 8 )
    {
      v28 = v20 & 7;
      v232 -= v20 >> 3;
      v223 = *(_QWORD *)(v236 + v232);
      v39 = 0;
    }
    else if ( v232 )
    {
      v46 = v35;
      v47 = v20 >> 3;
      v39 = v236 + v232 - v47 < v236;
      v48 = (unsigned int)v232;
      if ( v236 + v232 - v47 >= v236 )
        v48 = (unsigned int)v47;
      v35 = v46;
      v28 = v20 - 8 * v48;
      v232 -= v48;
      v223 = *(_QWORD *)(v236 + v232);
    }
    else
    {
      v39 = ((v20 | 0x200000000uLL) - 64) >> 32;
      v232 = 0;
    }
  }
  v49 = v40 | v39;
  v249 = (char *)dst + v240;
  v50 = 3;
  v244 = v35;
  if ( v31 <= 0x40 )
  {
    if ( v235 >= 8 )
    {
      v220 = v31 & 7;
      v235 -= v31 >> 3;
      v229 = *(_QWORD *)&v222[v235];
      v51 = 0;
    }
    else if ( v235 )
    {
      v52 = v32;
      v53 = v31 >> 3;
      v51 = &v222[v235 - v53] < v222;
      v54 = (unsigned int)v235;
      if ( &v222[v235 - v53] >= v222 )
        v54 = (unsigned int)v53;
      v32 = v52;
      v220 = v31 - 8 * v54;
      v235 -= v54;
      v229 = *(_QWORD *)&v222[v235];
    }
    else
    {
      v51 = ((v31 | 0x200000000uLL) - 64) >> 32;
      v235 = 0;
    }
  }
  else
  {
    v51 = 3;
  }
  v55 = v51 | v49;
  v56 = &v249[v240];
  if ( v218 <= 0x40 )
  {
    v57 = v232;
    if ( v33 >= 8 )
    {
      v33 -= v218 >> 3;
      v218 &= 7u;
      v231 = *(_QWORD *)&v243[v33];
      v50 = 0;
    }
    else if ( v33 )
    {
      v58 = v218 >> 3;
      v50 = &v243[v33 - v58] < v243;
      v59 = (unsigned int)v33;
      if ( &v243[v33 - v58] >= v243 )
        v59 = (unsigned int)v58;
      v57 = v232;
      v33 -= v59;
      v218 -= 8 * v59;
      v231 = *(_QWORD *)&v243[v33];
    }
    else
    {
      v50 = ((v218 | 0x200000000uLL) - 64) >> 32;
      v33 = 0;
    }
  }
  else
  {
    v57 = v232;
  }
  v60 = (char *)dst + v246;
  v61 = DTable + 1;
  v62 = (unsigned __int64)&v56[v240];
  v242 = v61;
  v248 = (char *)dst + v246;
  v251 = &v249[v240];
  v238 = v32;
  v237 = v33;
  v250 = (unsigned __int64)&v56[v240];
  if ( v50 | v55 || (v252 = (unsigned __int64)(v60 - 7), v62 >= (unsigned __int64)(v60 - 7)) )
  {
    v123 = &v56[v240];
    v122 = &v249[v240];
    v124 = (char *)dst + v240;
    v121 = (char *)dst + v240;
    v65 = v57;
    goto LABEL_141;
  }
  v63 = v28;
  v253 = -v32 & 0x3F;
  v227 = 3 * v240;
  v64 = v220;
  v65 = v57;
  do
  {
    v233 = v65;
    v66 = (unsigned __int64)(v225 << v12) >> v253;
    v67 = dst;
    v68 = v12 + *((unsigned __int8 *)v61 + 2 * v66 + 1);
    *v67 = *((_BYTE *)v61 + 2 * v66);
    v69 = (unsigned __int64)(v223 << v63) >> v253;
    v70 = v229 << v64 >> v253;
    v71 = v63 + *((unsigned __int8 *)v61 + 2 * v69 + 1);
    v67[v240] = *((_BYTE *)v61 + 2 * v69);
    v72 = v64 + *((unsigned __int8 *)v61 + 2 * v70 + 1);
    v67[2 * v240] = *((_BYTE *)v61 + 2 * v70);
    v73 = v231 << v218 >> v253;
    v74 = *((_BYTE *)v61 + 2 * v73);
    v75 = (unsigned __int64)(v225 << v68) >> v253;
    LODWORD(v73) = v218 + *((unsigned __int8 *)v61 + 2 * v73 + 1);
    v67[3 * v240] = v74;
    v76 = *((_BYTE *)v61 + 2 * v75);
    LODWORD(v75) = v68 + *((unsigned __int8 *)v61 + 2 * v75 + 1);
    v67[1] = v76;
    v77 = (unsigned __int64)(v223 << v71) >> v253;
    v78 = v229 << v72 >> v253;
    v219 = v71 + *((unsigned __int8 *)v61 + 2 * v77 + 1);
    v79 = v71 + *((_BYTE *)v61 + 2 * v77 + 1);
    v67[v240 + 1] = *((_BYTE *)v61 + 2 * v77);
    v80 = v72 + *((unsigned __int8 *)v61 + 2 * v78 + 1);
    v67[2 * v240 + 1] = *((_BYTE *)v61 + 2 * v78);
    v81 = v231 << v73 >> v253;
    v82 = (unsigned __int64)(v225 << v75) >> v253;
    v83 = v73 + *((unsigned __int8 *)v61 + 2 * v81 + 1);
    v67[v227 + 1] = *((_BYTE *)v61 + 2 * v81);
    v84 = (unsigned __int64)(v223 << v79) >> v253;
    v85 = v229 << v80 >> v253;
    v86 = v75 + *((unsigned __int8 *)v61 + 2 * v82 + 1);
    v67[2] = *((_BYTE *)v61 + 2 * v82);
    v87 = v231 << v83 >> v253;
    LOBYTE(v82) = *((_BYTE *)v61 + 2 * v84);
    v88 = (unsigned __int64)(v225 << v86) >> v253;
    LODWORD(v84) = v219 + *((unsigned __int8 *)v61 + 2 * v84 + 1);
    v67[v240 + 2] = v82;
    v89 = *((_BYTE *)v61 + 2 * v85);
    LODWORD(v85) = v80 + *((unsigned __int8 *)v61 + 2 * v85 + 1);
    v67[2 * v240 + 2] = v89;
    v90 = v83 + *((unsigned __int8 *)v61 + 2 * v87 + 1);
    v67[v227 + 2] = *((_BYTE *)v61 + 2 * v87);
    v91 = (unsigned __int64)(v223 << v84) >> v253;
    v92 = v85;
    v12 = v86 + *((unsigned __int8 *)v61 + 2 * v88 + 1);
    v93 = v229 << v85 >> v253;
    v67[3] = *((_BYTE *)v61 + 2 * v88);
    v94 = v84 + *((unsigned __int8 *)v61 + 2 * v91 + 1);
    v67[v240 + 3] = *((_BYTE *)v61 + 2 * v91);
    v95 = *((unsigned __int8 *)v61 + 2 * v93 + 1);
    v67[2 * v240 + 3] = *((_BYTE *)v61 + 2 * v93);
    v96 = v231 << v90 >> v253;
    v97 = *((_BYTE *)v61 + 2 * v96);
    v98 = *((unsigned __int8 *)v61 + 2 * v96 + 1);
    v67[v227 + 3] = v97;
    v99 = 3;
    if ( v12 <= 0x40 )
    {
      v102 = v237;
      v103 = v92;
      v100 = v90;
      if ( v244 >= 14 )
      {
        v105 = v244 - (v12 >> 3);
        v12 &= 7u;
        v244 = v105;
        v225 = *(_QWORD *)&v247[v105];
        LODWORD(v101) = 0;
        v104 = v94;
      }
      else
      {
        v104 = v94;
        if ( v244 == 6 )
        {
          LODWORD(v101) = ((v12 | 0x200000000uLL) - 64) >> 32;
          v244 = 6;
        }
        else
        {
          v106 = v12 >> 3;
          v107 = (unsigned int)(v244 - 6);
          v101 = v244 - v106 < 6;
          if ( v244 - v106 >= 6 )
            v107 = (unsigned int)v106;
          v12 -= 8 * v107;
          v244 -= v107;
          v225 = *(_QWORD *)&v247[v244];
        }
      }
    }
    else
    {
      v100 = v90;
      LODWORD(v101) = 3;
      v102 = v237;
      v103 = v92;
      v104 = v94;
    }
    v64 = v95 + v103;
    if ( v104 <= 0x40 )
    {
      if ( v233 >= 8 )
      {
        v65 = v233 - (v104 >> 3);
        v104 &= 7u;
        v223 = *(_QWORD *)(v236 + v65);
        v99 = 0;
      }
      else if ( v233 )
      {
        v108 = v104 >> 3;
        v99 = v236 + v233 - v108 < v236;
        v109 = (unsigned int)v233;
        if ( v236 + v233 - v108 >= v236 )
          v109 = (unsigned int)v108;
        v65 = v233 - v109;
        v104 -= 8 * v109;
        v223 = *(_QWORD *)(v236 + v233 - v109);
      }
      else
      {
        v99 = ((v104 | 0x200000000uLL) - 64) >> 32;
        v65 = 0;
      }
    }
    else
    {
      v65 = v233;
    }
    v110 = v101 | v99;
    v111 = v98 + v100;
    if ( v64 <= 0x40 )
    {
      v61 = v242;
      if ( v235 >= 8 )
      {
        v116 = v235 - (v64 >> 3);
        v64 &= 7u;
        v235 = v116;
        v229 = *(_QWORD *)&v222[v116];
        v112 = 0;
      }
      else if ( v235 )
      {
        v113 = v65;
        v114 = v64 >> 3;
        v112 = &v222[v235 - v114] < v222;
        v115 = (unsigned int)v235;
        if ( &v222[v235 - v114] >= v222 )
          v115 = (unsigned int)v114;
        v65 = v113;
        v64 -= 8 * v115;
        v235 -= v115;
        v229 = *(_QWORD *)&v222[v235];
      }
      else
      {
        v112 = ((v64 | 0x200000000uLL) - 64) >> 32;
        v235 = 0;
      }
    }
    else
    {
      v112 = 3;
      v61 = v242;
    }
    v117 = v112 | v110;
    if ( v111 > 0x40 )
    {
      v218 = v111;
      v63 = v104;
      if ( v117 | 3 )
        break;
      goto LABEL_138;
    }
    v63 = v104;
    if ( v102 >= 8 )
    {
      v218 = v111 & 7;
      v237 = v102 - (v111 >> 3);
      v231 = *(_QWORD *)&v243[v237];
      if ( v117 )
        break;
      goto LABEL_138;
    }
    if ( !v102 )
    {
      v218 = v111;
      v237 = 0;
      if ( (((v111 | 0x200000000uLL) - 64) >> 32) | (unsigned int)v117 )
        break;
      goto LABEL_138;
    }
    v118 = v111 >> 3;
    v119 = (unsigned int)v102;
    if ( &v243[v102 - v118] >= v243 )
      v119 = (unsigned int)v118;
    v218 = v111 - 8 * v119;
    v237 = v102 - v119;
    v231 = *(_QWORD *)&v243[v102 - v119];
    if ( (&v243[v102 - v118] < v243) | v117 )
      break;
LABEL_138:
    dst = v67 + 4;
  }
  while ( (unsigned __int64)&v67[v227 + 4] < v252 );
  v220 = v64;
  v120 = v67 + 4;
  v121 = &v120[v240];
  v122 = &v120[2 * v240];
  dst = v120;
  v123 = &v120[v227];
  v62 = v250;
  v56 = &v249[v240];
  v124 = v249;
  v28 = v63;
LABEL_141:
  v241 = v122;
  if ( (unsigned __int64)v122 > v62 || v121 > v56 )
    return -20;
  v234 = v65;
  v228 = v123;
  result = -20;
  if ( dst <= v124 )
  {
    v239 = -v238 & 0x3F;
    if ( v12 <= 0x40 )
    {
      v126 = (unsigned __int64)(v124 - 4);
      v125 = v244;
      while ( 1 )
      {
        if ( v125 >= 14 )
        {
          v128 = v12 >> 3;
          v12 &= 7u;
          LODWORD(v129) = 0;
        }
        else
        {
          if ( v125 == 6 )
          {
            v125 = 6;
            goto LABEL_274;
          }
          v127 = v12 >> 3;
          v128 = v125 - 6;
          v129 = v125 - v127 < 6;
          if ( v125 - v127 >= 6 )
            v128 = v12 >> 3;
          v12 -= 8 * v128;
        }
        v125 -= v128;
        v225 = *(_QWORD *)&v247[v125];
        if ( (unsigned __int64)dst > v126 || v129 )
          break;
        v130 = (unsigned __int64)(v225 << v12) >> v239;
        v131 = v12 + *((unsigned __int8 *)v61 + 2 * v130 + 1);
        v132 = (unsigned __int64)(v225 << ((unsigned __int8)v12 + *((_BYTE *)v61 + 2 * v130 + 1))) >> v239;
        *(_BYTE *)dst = *((_BYTE *)v61 + 2 * v130);
        v133 = v125;
        v134 = v131 + *((unsigned __int8 *)v61 + 2 * v132 + 1);
        *((_BYTE *)dst + 1) = *((_BYTE *)v61 + 2 * v132);
        v135 = (unsigned __int64)(v225 << v134) >> v239;
        v136 = v134 + *((unsigned __int8 *)v61 + 2 * v135 + 1);
        v125 = v133;
        v56 = v251;
        v124 = v249;
        v137 = (unsigned __int64)(v225 << v136) >> v239;
        *((_BYTE *)dst + 2) = *((_BYTE *)v61 + 2 * v135);
        v12 = v136 + *((unsigned __int8 *)v61 + 2 * v137 + 1);
        *((_BYTE *)dst + 3) = *((_BYTE *)v61 + 2 * v137);
        dst = (char *)dst + 4;
        if ( v12 > 0x40 )
          goto LABEL_159;
      }
      while ( v12 <= 0x40 )
      {
        if ( v125 >= 14 )
        {
          v138 = v12 >> 3;
          v139 = v12 & 7;
          LODWORD(v140) = 0;
        }
        else
        {
LABEL_274:
          if ( v125 == 6 )
          {
            v125 = 6;
            break;
          }
          v216 = v12 >> 3;
          v138 = v125 - 6;
          v140 = v125 - v216 < 6;
          if ( v125 - v216 >= 6 )
            v138 = v12 >> 3;
          v139 = v12 - 8 * v138;
        }
        v141 = v139;
        v125 -= v138;
        v225 = *(_QWORD *)&v247[v125];
        if ( dst >= v124 || v140 )
          goto LABEL_160;
        v217 = *(_QWORD *)&v247[v125] << v139 >> v239;
        v12 = v139 + *((unsigned __int8 *)v61 + 2 * v217 + 1);
        *(_BYTE *)dst = *((_BYTE *)v61 + 2 * v217);
        dst = (char *)dst + 1;
      }
    }
    else
    {
      v125 = v244;
    }
LABEL_159:
    v141 = v12;
LABEL_160:
    v142 = v229;
    if ( dst < v124 )
    {
      do
      {
        v143 = v141;
        v144 = (unsigned __int64)(v225 << v141) >> v239;
        v145 = *((_BYTE *)v61 + 2 * v144);
        v141 = v143 + *((unsigned __int8 *)v61 + 2 * v144 + 1);
        *(_BYTE *)dst = v145;
        dst = (char *)dst + 1;
      }
      while ( v124 != dst );
    }
    v230 = v141;
    v245 = v125;
    if ( v28 <= 0x40 )
    {
      v146 = v235;
      v147 = v234;
      while ( 1 )
      {
        if ( v147 >= 8 )
        {
          v151 = v28 >> 3;
          v28 &= 7u;
          v150 = 0;
          v148 = v236;
        }
        else
        {
          if ( !v147 )
          {
            v147 = 0;
            v226 = v236;
            while ( 1 )
            {
LABEL_235:
              if ( v147 >= 8 )
              {
                v204 = v28 >> 3;
                v203 = 0;
                v158 = v28 & 7;
                v201 = v236;
              }
              else
              {
                if ( !v147 )
                  goto LABEL_175;
                v201 = v236;
                v202 = v28 >> 3;
                v203 = v147 + v236 - v202 < v236;
                v204 = v147;
                if ( v147 + v236 - v202 >= v236 )
                  v204 = v28 >> 3;
                v158 = v28 - 8 * v204;
              }
              v147 -= v204;
              v226 = v147 + v201;
              v223 = *(_QWORD *)(v201 + v147);
              if ( v121 >= v56 || v203 )
                goto LABEL_176;
              v205 = *(_QWORD *)(v201 + v147) << v158 >> v239;
              v28 = v158 + *((unsigned __int8 *)v61 + 2 * v205 + 1);
              *v121++ = *((_BYTE *)v61 + 2 * v205);
              if ( v28 > 0x40 )
                goto LABEL_175;
            }
          }
          v148 = v236;
          v149 = v28 >> 3;
          v150 = v236 + v147 - v149 < v236;
          v151 = v147;
          if ( v236 + v147 - v149 >= v236 )
            v151 = v28 >> 3;
          v28 -= 8 * v151;
        }
        v147 -= v151;
        v223 = *(_QWORD *)(v148 + v147);
        if ( v121 > v56 - 4 || v150 )
        {
          v226 = v236 + v147;
          v146 = v235;
          if ( v28 <= 0x40 )
            goto LABEL_235;
          goto LABEL_175;
        }
        v152 = (unsigned __int64)(v223 << v28) >> v239;
        v153 = v28 + *((unsigned __int8 *)v61 + 2 * v152 + 1);
        v154 = (unsigned __int64)(v223 << ((unsigned __int8)v28 + *((_BYTE *)v61 + 2 * v152 + 1))) >> v239;
        *v121 = *((_BYTE *)v61 + 2 * v152);
        LODWORD(v152) = v153 + *((unsigned __int8 *)v61 + 2 * v154 + 1);
        v121[1] = *((_BYTE *)v61 + 2 * v154);
        v155 = (unsigned __int64)(v223 << v152) >> v239;
        v156 = v152 + *((unsigned __int8 *)v61 + 2 * v155 + 1);
        v157 = (unsigned __int64)(v223 << ((unsigned __int8)v152 + *((_BYTE *)v61 + 2 * v155 + 1))) >> v239;
        v121[2] = *((_BYTE *)v61 + 2 * v155);
        v28 = v156 + *((unsigned __int8 *)v61 + 2 * v157 + 1);
        v121[3] = *((_BYTE *)v61 + 2 * v157);
        v121 += 4;
        v146 = v235;
        if ( v28 > 0x40 )
          goto LABEL_174;
      }
    }
    v146 = v235;
    v147 = v234;
LABEL_174:
    v226 = v236 + v147;
LABEL_175:
    v158 = v28;
LABEL_176:
    v159 = v246;
    if ( v121 < v56 )
    {
      do
      {
        v160 = (unsigned __int64)(v223 << v158) >> v239;
        v158 += *((unsigned __int8 *)v61 + 2 * v160 + 1);
        *v121++ = *((_BYTE *)v61 + 2 * v160);
      }
      while ( v56 != v121 );
    }
    if ( v220 <= 0x40 )
    {
      v162 = (char *)v250;
      v161 = v239;
      v163 = v241;
      while ( 1 )
      {
        if ( v146 >= 8 )
        {
          v166 = v220 >> 3;
          v220 &= 7u;
          v165 = 0;
        }
        else
        {
          if ( !v146 )
          {
            v167 = 0;
            v200 = v222;
            goto LABEL_246;
          }
          v164 = &v222[v146 - (v220 >> 3)] < v222;
          v165 = v164;
          v166 = v146;
          if ( !v164 )
            v166 = v220 >> 3;
          v220 -= 8 * v166;
        }
        v167 = v146 - v166;
        v142 = *(_QWORD *)&v222[v167];
        if ( (unsigned __int64)v163 > v250 - 4 || v165 )
          break;
        v168 = v167;
        v169 = v142 << v220 >> v239;
        v170 = v220 + *((unsigned __int8 *)v242 + 2 * v169 + 1);
        v171 = v142 << v170 >> v239;
        *v163 = *((_BYTE *)v242 + 2 * v169);
        LODWORD(v169) = v170 + *((unsigned __int8 *)v242 + 2 * v171 + 1);
        v163[1] = *((_BYTE *)v242 + 2 * v171);
        v172 = v142 << v169 >> v239;
        v173 = v169 + *((unsigned __int8 *)v242 + 2 * v172 + 1);
        v174 = v142 << ((unsigned __int8)v169 + *((_BYTE *)v242 + 2 * v172 + 1)) >> v239;
        v163[2] = *((_BYTE *)v242 + 2 * v172);
        v175 = *((_BYTE *)v242 + 2 * v174);
        LODWORD(v172) = *((unsigned __int8 *)v242 + 2 * v174 + 1);
        v146 = v168;
        v159 = v246;
        v163[3] = v175;
        v163 += 4;
        v220 = v173 + v172;
        if ( (unsigned int)(v173 + v172) > 0x40 )
          goto LABEL_190;
      }
      v200 = &v222[v167];
      if ( v220 > 0x40 )
      {
        v224 = &v222[v167];
        goto LABEL_191;
      }
LABEL_246:
      v176 = v242;
      while ( 1 )
      {
        if ( v167 >= 8 )
        {
          v208 = v220 >> 3;
          v177 = v220 & 7;
          v207 = 0;
        }
        else
        {
          if ( !v167 )
            goto LABEL_256;
          v206 = &v222[v167 - (v220 >> 3)];
          v207 = v206 < v222;
          v208 = v167;
          if ( v206 >= v222 )
            v208 = v220 >> 3;
          v177 = v220 - 8 * v208;
        }
        v167 -= v208;
        v200 = &v222[v167];
        v142 = *(_QWORD *)&v222[v167];
        if ( (unsigned __int64)v163 >= v250 || v207 )
          break;
        v209 = v142 << v177 >> v239;
        v210 = *((unsigned __int8 *)v242 + 2 * v209);
        LODWORD(v209) = v177 + *((unsigned __int8 *)v242 + 2 * v209 + 1);
        *v163++ = v210;
        v220 = v209;
        if ( (unsigned int)v209 > 0x40 )
        {
LABEL_256:
          v224 = v200;
          goto LABEL_192;
        }
      }
      v224 = &v222[v167];
    }
    else
    {
      v161 = v239;
      v162 = (char *)v250;
      v163 = v241;
LABEL_190:
      v224 = &v222[v146];
LABEL_191:
      v176 = v242;
LABEL_192:
      v177 = v220;
    }
    if ( v163 < v162 )
    {
      do
      {
        v178 = v177;
        v179 = v142 << v177 >> v161;
        v180 = *((_BYTE *)v176 + 2 * v179);
        v177 = v178 + *((unsigned __int8 *)v176 + 2 * v179 + 1);
        *v163++ = v180;
      }
      while ( v162 != v163 );
    }
    if ( v218 <= 0x40 )
    {
      v181 = v248;
      v182 = v226;
      while ( 1 )
      {
        if ( v237 >= 8 )
        {
          v185 = v218 >> 3;
          v218 &= 7u;
          v184 = 0;
        }
        else
        {
          if ( !v237 )
          {
            v237 = 0;
            v192 = v243;
            goto LABEL_258;
          }
          v183 = v218 >> 3;
          v184 = &v243[v237 - v183] < v243;
          v185 = v237;
          if ( &v243[v237 - v183] >= v243 )
            v185 = v218 >> 3;
          v218 -= 8 * v185;
        }
        v237 -= v185;
        v231 = *(_QWORD *)&v243[v237];
        if ( v228 > v248 - 4 || v184 )
          break;
        v186 = v231 << v218 >> v161;
        v187 = v218 + *((unsigned __int8 *)v242 + 2 * v186 + 1);
        v188 = v231 << v187 >> v161;
        *v228 = *((_BYTE *)v242 + 2 * v186);
        LODWORD(v186) = v187 + *((unsigned __int8 *)v242 + 2 * v188 + 1);
        v228[1] = *((_BYTE *)v242 + 2 * v188);
        v189 = v231 << v186 >> v161;
        v190 = v186 + *((unsigned __int8 *)v242 + 2 * v189 + 1);
        v181 = v248;
        v191 = v231 << ((unsigned __int8)v186 + *((_BYTE *)v242 + 2 * v189 + 1)) >> v161;
        v228[2] = *((_BYTE *)v242 + 2 * v189);
        LODWORD(v189) = v190 + *((unsigned __int8 *)v242 + 2 * v191 + 1);
        v228[3] = *((_BYTE *)v242 + 2 * v191);
        v228 += 4;
        v218 = v189;
        if ( (unsigned int)v189 > 0x40 )
          goto LABEL_207;
      }
      v192 = &v243[v237];
      if ( v218 > 0x40 )
        goto LABEL_208;
LABEL_258:
      v193 = v242;
      v194 = v231;
      while ( 1 )
      {
        if ( v237 >= 8 )
        {
          v213 = v218 >> 3;
          v195 = v218 & 7;
          v212 = 0;
        }
        else
        {
          if ( !v237 )
            goto LABEL_209;
          v211 = v218 >> 3;
          v212 = &v243[v237 - v211] < v243;
          v213 = v237;
          if ( &v243[v237 - v211] >= v243 )
            v213 = v218 >> 3;
          v195 = v218 - 8 * v213;
        }
        v192 = &v243[v237 - v213];
        v237 -= v213;
        v194 = *(_QWORD *)v192;
        if ( v228 >= v248 || v212 )
          break;
        v214 = v194 << v195 >> v161;
        v215 = *((_BYTE *)v242 + 2 * v214);
        LODWORD(v214) = v195 + *((unsigned __int8 *)v242 + 2 * v214 + 1);
        *v228++ = v215;
        v218 = v214;
        v181 = v248;
        if ( (unsigned int)v214 > 0x40 )
          goto LABEL_209;
      }
      v181 = v248;
      if ( v228 < v248 )
      {
LABEL_210:
        v196 = v228;
        do
        {
          v197 = v195;
          v198 = v194 << v195 >> v161;
          v199 = *((_BYTE *)v193 + 2 * v198);
          v195 = v197 + *((unsigned __int8 *)v193 + 2 * v198 + 1);
          *v196++ = v199;
        }
        while ( v181 != v196 );
        v159 = v246;
      }
    }
    else
    {
      v181 = v248;
      v182 = v226;
LABEL_207:
      v192 = &v243[v237];
LABEL_208:
      v193 = v242;
      v194 = v231;
LABEL_209:
      v195 = v218;
      if ( v228 < v181 )
        goto LABEL_210;
    }
    if ( v195 != 64 )
      v159 = -20;
    if ( v243 != v192 )
      v159 = -20;
    if ( v177 != 64 )
      v159 = -20;
    if ( v222 != v224 )
      v159 = -20;
    if ( v158 != 64 )
      v159 = -20;
    if ( v245 ^ 6 | v182 ^ v236 )
      v159 = -20;
    if ( v230 != 64 )
      return -20;
    return v159;
  }
  return result;
}


// Address: 0x137f310 | Name: HUF_decompress4X2_DCtx_wksp
size_t __fastcall HUF_decompress4X2_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t DTableX2_wksp; // rax
  __int64 v11; // rcx

  DTableX2_wksp = HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
  v11 = DTableX2_wksp;
  if ( DTableX2_wksp > 0xFFFFFFFFFFFFFF88LL )
    return v11;
  v11 = -72;
  if ( DTableX2_wksp >= cSrcSize )
    return v11;
  else
    return HUF_decompress4X2_usingDTable_internal(dst, dstSize, &cSrc[DTableX2_wksp], cSrcSize - DTableX2_wksp, dctx);
}


// Address: 0x137f380 | Name: HUF_decompress4X2_DCtx
size_t __fastcall HUF_decompress4X2_DCtx(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t v8; // rax
  size_t v9; // rcx
  __int64 v11; // [rsp+0h] [rbp-828h] BYREF

  v8 = HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, &v11, 0x800u);
  v9 = v8;
  if ( v8 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v9 = -72;
    if ( v8 < cSrcSize )
      return HUF_decompress4X2_usingDTable_internal(dst, dstSize, (char *)cSrc + v8, cSrcSize - v8, dctx);
  }
  return v9;
}


// Address: 0x137f400 | Name: HUF_decompress4X2
size_t __fastcall HUF_decompress4X2(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t v6; // rax
  size_t v7; // rcx
  __int64 v9; // [rsp+0h] [rbp-2838h] BYREF
  HUF_DTable s[2062]; // [rsp+800h] [rbp-2038h] BYREF

  memset(s, 0, 0x2004u);
  s[0] = 184549387;
  v6 = HUF_readDTableX2_wksp(s, cSrc, cSrcSize, &v9, 0x800u);
  v7 = v6;
  if ( v6 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v7 = -72;
    if ( v6 < cSrcSize )
      return HUF_decompress4X2_usingDTable_internal(dst, dstSize, (char *)cSrc + v6, cSrcSize - v6, s);
  }
  return v7;
}


// Address: 0x137f4a0 | Name: HUF_readDTableX4_wksp
size_t __fastcall HUF_readDTableX4_wksp(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t v5; // r12
  HUF_DTable *v7; // r13
  HUF_DTable v8; // esi
  __int64 v9; // r14
  U32 *v10; // rbx
  size_t v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  U32 v14; // r15d
  unsigned int v15; // esi
  char v16; // r10
  const __m128i *v17; // rbx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // edi
  unsigned int v22; // ecx
  unsigned int v23; // edi
  char *v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdi
  __int64 v30; // rbp
  __int64 v31; // rdi
  __int64 v32; // rbp
  __int64 v33; // rdx
  __int64 v34; // rbp
  int v35; // edx
  __int32 v36; // ebp
  __int64 v37; // rdi
  int v38; // esi
  int v39; // ebx
  __int32 v40; // esi
  unsigned int v41; // ebp
  float v42; // ecx
  __int64 v43; // rax
  char v44; // si
  __int64 v45; // r10
  __int8 *v46; // r11
  __int64 v47; // r12
  __int64 v48; // r8
  unsigned __int64 v49; // rsi
  const __m128i *v50; // rdi
  __m128i v51; // xmm1
  __m128i v52; // xmm3
  __int64 v53; // rdi
  unsigned __int64 v54; // r9
  __int64 v55; // rsi
  __m128i v56; // xmm0
  __m128i v57; // xmm1
  unsigned int v58; // r11d
  char v59; // r9
  int v60; // r10d
  U32 v61; // r8d
  __int64 v62; // r14
  __int64 v63; // r12
  __int64 v64; // rdi
  unsigned int v65; // r15d
  __int64 v66; // rsi
  char v67; // cl
  unsigned int v68; // ebp
  unsigned int v69; // eax
  __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  __int64 v72; // r13
  unsigned __int64 v73; // r15
  __m128i v74; // xmm0
  __int64 v75; // rdi
  __int64 v76; // rbp
  int v77; // ebp
  __int64 v78; // rax
  __int64 v79; // r13
  __int64 v80; // rdx
  unsigned int v81; // r9d
  HUF_DTable *v82; // r10
  __m128i v83; // xmm0
  __int128 v84; // xmm1
  bool v85; // cc
  int v86; // r11d
  int v87; // ebp
  char v88; // r15
  __int64 v89; // rbx
  unsigned int v90; // r14d
  __int64 v91; // rax
  __m128i v92; // xmm0
  __int64 v93; // r11
  __int64 v94; // rdx
  HUF_DTable *v95; // rbx
  __int64 v96; // rsi
  HUF_DTable *v97; // rsi
  __int64 v98; // rdi
  unsigned __int64 v99; // rbp
  HUF_DTable *v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rsi
  HUF_DTable *v103; // rdi
  __int64 v104; // rcx
  HUF_DTable *v105; // rcx
  __int64 v106; // r11
  unsigned __int64 v107; // rdx
  char *v108; // r13
  __int64 v109; // rdi
  __int64 v110; // rbx
  unsigned int v111; // ecx
  unsigned int v112; // r12d
  unsigned int v113; // edx
  unsigned int v114; // r14d
  unsigned int v115; // eax
  unsigned int v116; // r14d
  unsigned int v117; // r9d
  __m128i v118; // xmm0
  int v119; // r8d
  int v120; // r11d
  unsigned int v121; // edx
  int v122; // r15d
  __int64 v123; // rsi
  __int64 v124; // rsi
  __int64 v125; // rsi
  int v126; // r11d
  int v127; // r8d
  __int64 v128; // rdx
  char v131; // [rsp+18h] [rbp-160h]
  unsigned int v132; // [rsp+1Ch] [rbp-15Ch]
  unsigned int v133; // [rsp+20h] [rbp-158h]
  int v134; // [rsp+20h] [rbp-158h]
  __int64 v135; // [rsp+28h] [rbp-150h]
  __int64 v136; // [rsp+28h] [rbp-150h]
  __int64 v137; // [rsp+28h] [rbp-150h]
  unsigned __int64 v138; // [rsp+30h] [rbp-148h]
  int v139; // [rsp+30h] [rbp-148h]
  const __m128i *v140; // [rsp+38h] [rbp-140h]
  int v141; // [rsp+38h] [rbp-140h]
  int v142; // [rsp+40h] [rbp-138h]
  unsigned int v143; // [rsp+4Ch] [rbp-12Ch]
  U32 v144; // [rsp+50h] [rbp-128h]
  U32 v145; // [rsp+50h] [rbp-128h]
  HUF_DTable *v146; // [rsp+58h] [rbp-120h]
  unsigned __int64 v147; // [rsp+60h] [rbp-118h]
  __int64 v148; // [rsp+60h] [rbp-118h]
  __int8 *v149; // [rsp+68h] [rbp-110h]
  char v150; // [rsp+68h] [rbp-110h]
  __int64 v151; // [rsp+70h] [rbp-108h]
  HUF_DTable v152; // [rsp+7Ch] [rbp-FCh]
  U32 nbSymbolsPtr; // [rsp+80h] [rbp-F8h] BYREF
  U32 tableLogPtr; // [rsp+84h] [rbp-F4h] BYREF
  HUF_DTable *v155; // [rsp+88h] [rbp-F0h]
  __int64 v156; // [rsp+90h] [rbp-E8h]
  HUF_DTable *v157; // [rsp+98h] [rbp-E0h]
  char *v158; // [rsp+A0h] [rbp-D8h]
  HUF_DTable *v159; // [rsp+A8h] [rbp-D0h]
  HUF_DTable *v160; // [rsp+B0h] [rbp-C8h]
  size_t v161; // [rsp+B8h] [rbp-C0h]
  __int64 v162; // [rsp+C0h] [rbp-B8h]
  __int64 v163; // [rsp+C8h] [rbp-B0h]
  _OWORD v164[3]; // [rsp+D0h] [rbp-A8h]
  __int32 v165; // [rsp+100h] [rbp-78h]
  _OWORD v166[3]; // [rsp+110h] [rbp-68h]
  __int32 v167; // [rsp+140h] [rbp-38h]

  v5 = -44;
  if ( wkspSize >= 0x5DC )
  {
    v7 = DTable;
    v8 = *DTable;
    v9 = (unsigned __int8)v8;
    v10 = (U32 *)((char *)workSpace + 624);
    *(_OWORD *)((char *)workSpace + 716) = 0;
    *((_OWORD *)workSpace + 44) = 0;
    *((_OWORD *)workSpace + 43) = 0;
    *((_OWORD *)workSpace + 42) = 0;
    *((_OWORD *)workSpace + 41) = 0;
    *((_OWORD *)workSpace + 40) = 0;
    *((_OWORD *)workSpace + 39) = 0;
    if ( (unsigned __int8)v8 <= 0xCu )
    {
      v131 = v8;
      v11 = HUF_readStats((BYTE *)workSpace + 1244, 0x100u, v10, &nbSymbolsPtr, &tableLogPtr, src, srcSize);
      if ( v11 > 0xFFFFFFFFFFFFFF88LL )
        return v11;
      if ( tableLogPtr <= (unsigned __int8)v8 )
      {
        v161 = v11;
        v152 = HIBYTE(v8);
        v157 = DTable + 1;
        v158 = (char *)workSpace + 732;
        v12 = 0;
        do
          v13 = tableLogPtr + v12--;
        while ( !v10[v13] );
        v14 = tableLogPtr + v12 + 2;
        v15 = 0;
        v144 = tableLogPtr;
        v16 = tableLogPtr + v12 + 1;
        v17 = (const __m128i *)workSpace;
        if ( tableLogPtr + v12 < 0xFFFFFFFE )
        {
          if ( (unsigned __int64)v14 - 2 >= 3 )
          {
            v20 = 0;
            v18 = 0;
            do
            {
              v21 = v18 + *((_DWORD *)workSpace + v20 + 157);
              *((_DWORD *)workSpace + v20 + 171) = v18;
              v22 = v21 + *((_DWORD *)workSpace + v20 + 158);
              *((_DWORD *)workSpace + v20 + 172) = v21;
              v23 = v22 + *((_DWORD *)workSpace + v20 + 159);
              *((_DWORD *)workSpace + v20 + 173) = v22;
              v18 = v23 + *((_DWORD *)workSpace + v20 + 160);
              *((_DWORD *)workSpace + v20 + 174) = v23;
              v20 += 4;
            }
            while ( v14 - 1LL - (v16 & 3) != v20 );
            v19 = v20 + 1;
          }
          else
          {
            v18 = 0;
            v19 = 1;
          }
          v15 = v18;
          if ( (v16 & 3) != 0 )
          {
            v24 = (char *)workSpace + 4 * v19 + 680;
            v25 = 0;
            do
            {
              v15 = v18 + *(_DWORD *)&v24[4 * v25 - 56];
              *(_DWORD *)&v24[4 * v25++] = v18;
              v18 = v15;
            }
            while ( (v16 & 3) != v25 );
          }
        }
        *((_DWORD *)workSpace + 170) = v15;
        if ( !nbSymbolsPtr )
          goto LABEL_24;
        v26 = nbSymbolsPtr & 1;
        if ( nbSymbolsPtr == 1 )
        {
          v27 = 0;
        }
        else
        {
          v28 = nbSymbolsPtr - v26;
          v27 = 0;
          do
          {
            v29 = v17[77].m128i_u8[v27 + 12];
            v30 = v17[42].m128i_u32[v29 + 2];
            *((_DWORD *)workSpace + v29 + 170) = v30 + 1;
            *((_BYTE *)workSpace + 2 * v30 + 732) = v27;
            *((_BYTE *)workSpace + 2 * v30 + 733) = v29;
            v31 = *((unsigned __int8 *)workSpace + v27 + 1245);
            v32 = *((unsigned int *)workSpace + v31 + 170);
            *((_DWORD *)workSpace + v31 + 170) = v32 + 1;
            *((_BYTE *)workSpace + 2 * v32 + 732) = v27 + 1;
            v17 = (const __m128i *)workSpace;
            *((_BYTE *)workSpace + 2 * v32 + 733) = v31;
            v27 += 2;
          }
          while ( v28 != v27 );
          if ( !v26 )
          {
LABEL_24:
            v143 = v15;
            v132 = -v12;
            v17[42].m128i_i32[2] = 0;
            if ( v14 >= 2 )
            {
              if ( v144 + v12 )
              {
                v35 = v9 - v144;
                v36 = 0;
                v37 = 1;
                do
                {
                  v38 = *((_DWORD *)workSpace + v37 + 157);
                  v39 = v36 + (*((_DWORD *)workSpace + v37 + 156) << v35);
                  *((_DWORD *)workSpace + v37) = v36;
                  v40 = v39 + (v38 << (v35 + 1));
                  *((_DWORD *)workSpace + v37 + 1) = v39;
                  v17 = (const __m128i *)workSpace;
                  v37 += 2;
                  v35 += 2;
                  v36 = v40;
                }
                while ( v14 - (unsigned __int64)(v16 & 1) != v37 );
              }
              else
              {
                v40 = 0;
                v37 = 1;
              }
              if ( (v14 & 1) == 0 )
                v17->m128i_i32[v37] = v40;
            }
            v156 = v9;
            v41 = v9 + v12 + 1;
            if ( v132 < v41 )
            {
              LODWORD(v42) = -v12;
              v43 = 52LL * v132;
              v149 = &v17->m128i_i8[4];
              v138 = (unsigned __int64)v17 + 4 * v14;
              v44 = v16;
              v135 = v16 & 7;
              v140 = (const __m128i *)((char *)v17 + 20);
              v45 = v43;
              v147 = v14 - (unsigned __int64)(v44 & 7) - 1;
              v46 = &v17->m128i_i8[v43];
              v47 = (__int64)&v17->m128i_i64[1] + v43;
              v48 = 0;
              do
              {
                if ( v14 >= 2 )
                {
                  if ( (unsigned __int64)v14 - 1 >= 8
                    && ((unsigned __int64)v17->m128i_u64 + 52 * v48 + v43 + 4 >= v138
                     || v149 >= &v17->m128i_i8[52 * v48 + 4 * v14 + v43]) )
                  {
                    v49 = v147;
                    v50 = v140;
                    do
                    {
                      v51 = 0;
                      *(float *)v51.m128i_i32 = v42;
                      v52 = _mm_srl_epi32(_mm_loadu_si128(v50), v51);
                      *(const __m128i *)((char *)&v50[-1] + v45) = _mm_srl_epi32(_mm_loadu_si128(v50 - 1), v51);
                      *(__m128i *)((char *)v50 + v45) = v52;
                      v50 += 2;
                      v49 -= 8LL;
                    }
                    while ( v49 );
                    v53 = v14 - v135;
                    if ( !(_DWORD)v135 )
                      goto LABEL_50;
                  }
                  else
                  {
                    v53 = 1;
                  }
                  v54 = v14 + ~v53;
                  if ( (((_BYTE)v14 - (_BYTE)v53) & 3) != 0 )
                  {
                    v55 = -(__int64)(((_BYTE)v14 - (_BYTE)v53) & 3);
                    v17 = (const __m128i *)workSpace;
                    do
                    {
                      *(_DWORD *)&v46[4 * v53] = *((_DWORD *)workSpace + v53) >> SLOBYTE(v42);
                      ++v53;
                      ++v55;
                    }
                    while ( v55 );
                    if ( v54 < 3 )
                      goto LABEL_50;
                    do
                    {
LABEL_49:
                      *(_DWORD *)(v47 + 4 * v53 - 8) = (unsigned __int32)v17->m128i_i32[v53] >> SLOBYTE(v42);
                      *(_DWORD *)(v47 + 4 * v53 - 4) = (unsigned __int32)v17->m128i_i32[v53 + 1] >> SLOBYTE(v42);
                      *(_DWORD *)(v47 + 4 * v53) = (unsigned __int32)v17->m128i_i32[v53 + 2] >> SLOBYTE(v42);
                      *(_DWORD *)(v47 + 4 * v53 + 4) = (unsigned __int32)v17->m128i_i32[v53 + 3] >> SLOBYTE(v42);
                      v53 += 4;
                    }
                    while ( v14 != v53 );
                    goto LABEL_50;
                  }
                  v17 = (const __m128i *)workSpace;
                  if ( v54 >= 3 )
                    goto LABEL_49;
                }
LABEL_50:
                ++LODWORD(v42);
                ++v48;
                v45 += 52;
                v46 += 52;
                v47 += 52;
              }
              while ( v41 != LODWORD(v42) );
            }
            v167 = v17[3].m128i_i32[0];
            v56 = _mm_loadu_si128(v17);
            v57 = v17[1];
            v166[2] = v17[2];
            v166[1] = v57;
            v166[0] = v56;
            v58 = v143;
            v59 = v131;
            v60 = v156;
            if ( v143 )
            {
              v61 = v144 + 1;
              v163 = v144 + 1 - (unsigned int)v156;
              v62 = v143;
              v159 = v7 + 61;
              v155 = v7 + 5;
              v160 = v7 + 29;
              v63 = 0;
              v146 = v7;
              v145 = v144 + 1;
              v162 = v143;
              while ( 1 )
              {
                v139 = (unsigned __int8)v158[2 * v63];
                v64 = (unsigned __int8)v158[2 * v63 + 1];
                v65 = v61 - v64;
                v66 = *((unsigned int *)v166 + v64);
                v67 = v60 - (v61 - v64);
                v142 = v61 - v64;
                if ( v60 - (v61 - (unsigned int)v64) >= v132 )
                  break;
                v68 = v66 + (1 << (v60 - (v61 - v64)));
                if ( (unsigned int)v66 < v68 )
                {
                  v69 = ((v142 << 16) & 0xFF0000) + v139 + 0x1000000;
                  v70 = v68;
                  v71 = v68 - v66;
                  if ( v71 < 8 )
                    goto LABEL_75;
                  v72 = *((unsigned int *)v166 + v64);
                  v133 = v66 + (1 << (v60 - (v61 - v64)));
                  v136 = (unsigned __int8)v158[2 * v63 + 1];
                  v73 = v71 & 0xFFFFFFFFFFFFFFF8LL;
                  v74 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v69), 0);
                  v75 = ((unsigned __int8)(((v71 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v71 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v95 = &v160[v66];
                    v96 = v75 - ((((v71 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v76 = 0;
                    do
                    {
                      *(__m128i *)&v95[v76 - 28] = v74;
                      *(__m128i *)&v95[v76 - 24] = v74;
                      *(__m128i *)&v95[v76 - 20] = v74;
                      *(__m128i *)&v95[v76 - 16] = v74;
                      *(__m128i *)&v95[v76 - 12] = v74;
                      *(__m128i *)&v95[v76 - 8] = v74;
                      *(__m128i *)&v95[v76 - 4] = v74;
                      *(__m128i *)&v95[v76] = v74;
                      v76 += 32;
                      v96 += 4;
                    }
                    while ( v96 );
                  }
                  else
                  {
                    v76 = 0;
                  }
                  v17 = (const __m128i *)workSpace;
                  if ( (((unsigned __int8)(((v71 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  {
                    v97 = &v155[v72 + v76];
                    v98 = 32 * v75;
                    v99 = 0;
                    do
                    {
                      *(__m128i *)&v97[v99 / 4 - 4] = v74;
                      *(__m128i *)&v97[v99 / 4] = v74;
                      v99 += 32LL;
                    }
                    while ( v98 != v99 );
                  }
                  if ( v71 != v73 )
                  {
                    v66 = v73 + v72;
                    v64 = v136;
                    v68 = v133;
                    v7 = v146;
LABEL_75:
                    v100 = &v157[v66];
                    v101 = v70 - v66;
                    v102 = 0;
                    do
                      v100[v102++] = v69;
                    while ( v101 != v102 );
                    goto LABEL_104;
                  }
                  v64 = v136;
                  v68 = v133;
                  v7 = v146;
                }
LABEL_104:
                *((_DWORD *)v166 + v64) = v68;
                if ( ++v63 == v62 )
                  goto LABEL_105;
              }
              v134 = 1 << (v60 - (v61 - v64));
              v137 = (unsigned __int8)v158[2 * v63 + 1];
              v77 = v65 + v163;
              v78 = 1;
              if ( (int)(v65 + v163) > 0 )
                v78 = (unsigned int)v77;
              v79 = v17[42].m128i_u32[v78 + 1];
              v80 = 52LL * v65;
              v81 = v58 - v79;
              v165 = v17[3].m128i_i32[(unsigned __int64)v80 / 4];
              v141 = v66;
              v82 = &v157[v66];
              v83 = _mm_loadu_si128((const __m128i *)((char *)v17 + v80));
              v84 = *(__int128 *)((char *)&v17[1] + v80);
              v164[2] = *(const __m128i *)((char *)v17 + v80 + 32);
              v164[1] = v84;
              v164[0] = v83;
              v85 = v77 < 2;
              v86 = v139;
              v87 = v61 - v64;
              v88 = v67;
              if ( v85 )
                goto LABEL_85;
              v89 = *((unsigned int *)v164 + v78);
              if ( !*((_DWORD *)v164 + v78) )
                goto LABEL_85;
              v90 = ((v87 << 16) & 0xFF0000) + v139 + 0x1000000;
              if ( (unsigned int)v89 < 8 )
              {
                v91 = 0;
                goto LABEL_84;
              }
              v91 = (unsigned int)v89 & 0xFFFFFFF8;
              v92 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v90), 0);
              v93 = ((unsigned __int8)((unsigned __int64)(v91 - 8) >> 3) + 1) & 7;
              if ( (unsigned __int64)(v91 - 8) >= 0x38 )
              {
                v103 = &v159[v66];
                v104 = v93 - (((unsigned __int64)(v91 - 8) >> 3) + 1);
                v94 = 0;
                do
                {
                  *(__m128i *)&v103[v94 - 60] = v92;
                  *(__m128i *)&v103[v94 - 56] = v92;
                  *(__m128i *)&v103[v94 - 52] = v92;
                  *(__m128i *)&v103[v94 - 48] = v92;
                  *(__m128i *)&v103[v94 - 44] = v92;
                  *(__m128i *)&v103[v94 - 40] = v92;
                  *(__m128i *)&v103[v94 - 36] = v92;
                  *(__m128i *)&v103[v94 - 32] = v92;
                  *(__m128i *)&v103[v94 - 28] = v92;
                  *(__m128i *)&v103[v94 - 24] = v92;
                  *(__m128i *)&v103[v94 - 20] = v92;
                  *(__m128i *)&v103[v94 - 16] = v92;
                  *(__m128i *)&v103[v94 - 12] = v92;
                  *(__m128i *)&v103[v94 - 8] = v92;
                  *(__m128i *)&v103[v94 - 4] = v92;
                  *(__m128i *)&v103[v94] = v92;
                  v94 += 64;
                  v104 += 8;
                }
                while ( v104 );
                if ( (((unsigned __int8)((unsigned __int64)(v91 - 8) >> 3) + 1) & 7) == 0 )
                {
LABEL_83:
                  v86 = v139;
                  v87 = v142;
                  if ( v91 == v89 )
                  {
LABEL_85:
                    v148 = v63;
                    if ( !v81 )
                    {
LABEL_103:
                      v68 = v141 + v134;
                      v7 = v146;
                      v17 = (const __m128i *)workSpace;
                      v59 = v131;
                      v60 = v156;
                      v58 = v143;
                      v62 = v162;
                      v63 = v148;
                      v64 = v137;
                      goto LABEL_104;
                    }
                    v108 = &v158[2 * v79];
                    v151 = v81;
                    v109 = 0;
                    v150 = v88;
                    while ( 1 )
                    {
                      v110 = (unsigned __int8)v108[2 * v109 + 1];
                      v111 = *((_DWORD *)v164 + v110);
                      v112 = v111 + (1 << (v88 - (v61 - v110)));
                      v113 = v111 + 1;
                      v114 = v111 + 1;
                      if ( v112 > v111 + 1 )
                        v114 = v111 + (1 << (v88 - (v61 - v110)));
                      v115 = (((v87 + v61 - (_DWORD)v110) << 16) & 0xFF0000)
                           + (v86 | ((unsigned __int8)v108[2 * v109] << 8))
                           + 0x2000000;
                      v116 = v114 - v111;
                      if ( v116 >= 8 )
                      {
                        if ( v112 > v113 )
                          v113 = v111 + (1 << (v88 - (v61 - v110)));
                        if ( v113 - 1 >= v111 )
                        {
                          v117 = v116 & 0xFFFFFFF8;
                          v118 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v115), 0);
                          v119 = ((unsigned __int8)(((v116 & 0xFFFFFFF8) - 8) >> 3) + 1) & 3;
                          v120 = 0;
                          if ( (v116 & 0xFFFFFFF8) - 8 >= 0x18 )
                          {
                            v121 = v119 - ((((v116 & 0xFFFFFFF8) - 8) >> 3) + 1);
                            v120 = 0;
                            v122 = *((_DWORD *)v164 + v110);
                            do
                            {
                              *(__m128i *)&v82[v122] = v118;
                              *(__m128i *)&v82[v122 + 4] = v118;
                              v123 = (unsigned int)(v122 + 8);
                              *(__m128i *)&v82[v123] = v118;
                              *(__m128i *)&v82[v123 + 4] = v118;
                              v124 = (unsigned int)(v122 + 16);
                              *(__m128i *)&v82[v124] = v118;
                              *(__m128i *)&v82[v124 + 4] = v118;
                              v125 = (unsigned int)(v122 + 24);
                              *(__m128i *)&v82[v125] = v118;
                              *(__m128i *)&v82[v125 + 4] = v118;
                              v120 += 32;
                              v122 += 32;
                              v121 += 4;
                            }
                            while ( v121 );
                          }
                          if ( (((unsigned __int8)(((v116 & 0xFFFFFFF8) - 8) >> 3) + 1) & 3) != 0 )
                          {
                            v126 = v111 + v120;
                            v127 = -v119;
                            do
                            {
                              *(__m128i *)&v82[v126] = v118;
                              *(__m128i *)&v82[v126 + 4] = v118;
                              v126 += 8;
                              ++v127;
                            }
                            while ( v127 );
                          }
                          v61 = v145;
                          v86 = v139;
                          v87 = v142;
                          v88 = v150;
                          if ( v116 == v117 )
                            goto LABEL_102;
                          v111 += v117;
                        }
                      }
                      do
                      {
                        v128 = v111++;
                        v82[v128] = v115;
                      }
                      while ( v111 < v112 );
LABEL_102:
                      *((_DWORD *)v164 + v110) = v112;
                      if ( ++v109 == v151 )
                        goto LABEL_103;
                    }
                  }
                  do
LABEL_84:
                    v82[v91++] = v90;
                  while ( v89 != v91 );
                  goto LABEL_85;
                }
              }
              else
              {
                v94 = 0;
                if ( (((unsigned __int8)((unsigned __int64)(v91 - 8) >> 3) + 1) & 7) == 0 )
                  goto LABEL_83;
              }
              v105 = &v155[v66 + v94];
              v106 = 32 * v93;
              v107 = 0;
              do
              {
                *(__m128i *)&v105[v107 / 4 - 4] = v92;
                *(__m128i *)&v105[v107 / 4] = v92;
                v107 += 32LL;
              }
              while ( v106 != v107 );
              goto LABEL_83;
            }
LABEL_105:
            *(_BYTE *)v7 = v59;
            *((_BYTE *)v7 + 1) = 1;
            *((_BYTE *)v7 + 2) = v59;
            *((_BYTE *)v7 + 3) = v152;
            return v161;
          }
        }
        v33 = v17[77].m128i_u8[v27 + 12];
        v34 = v17[42].m128i_u32[v33 + 2];
        v17[42].m128i_i32[v33 + 2] = v34 + 1;
        v17[45].m128i_i8[2 * v34 + 12] = v27;
        v17[45].m128i_i8[2 * v34 + 13] = v33;
        goto LABEL_24;
      }
    }
  }
  return v5;
}


// Address: 0x1380090 | Name: HUF_readDTableX4
size_t __fastcall HUF_readDTableX4(HUF_DTable *DTable, const void *src, size_t srcSize)
{
  __int64 v4; // [rsp+0h] [rbp-808h] BYREF

  return HUF_readDTableX4_wksp(DTable, src, srcSize, &v4, 0x800u);
}


// Address: 0x13800b0 | Name: HUF_decompress1X4_usingDTable
size_t __fastcall HUF_decompress1X4_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( (*DTable & 0xFF00) == 0x100 )
    return HUF_decompress1X4_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable);
  else
    return -1;
}


// Address: 0x13800d0 | Name: _ZL38HUF_decompress1X4_usingDTable_internalPvmPKvmPKj
size_t __fastcall HUF_decompress1X4_usingDTable_internal(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  size_t v5; // r10
  __int64 v6; // r13
  signed __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned int v9; // r11d
  unsigned int v11; // eax
  int v12; // r9d
  char *v13; // r15
  __int64 v14; // rbx
  _BOOL4 v15; // eax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned __int64 v19; // rbp
  _WORD *v20; // r11
  unsigned int v21; // edi
  unsigned __int64 v22; // rbx
  _WORD *v23; // rbp
  unsigned int v24; // eax
  unsigned __int64 v25; // rdi
  _WORD *v26; // r12
  unsigned __int64 v27; // r12
  char *v28; // r15
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r13
  unsigned int v31; // ecx
  char *v32; // rbp
  _BOOL4 v33; // r14d
  unsigned int v34; // ebx
  int v35; // ecx
  unsigned __int64 v36; // rax
  char *v37; // [rsp+0h] [rbp-38h]

  if ( !cSrcSize )
    return -72;
  v5 = cSrcSize;
  if ( cSrcSize >= 8 )
  {
    if ( !*((char *)cSrc + cSrcSize - 1) )
      return -1;
    if ( cSrcSize <= 0xFFFFFFFFFFFFFF88LL )
    {
      v6 = *(_QWORD *)((char *)cSrc + cSrcSize - 8);
      v7 = cSrcSize - 8;
      _BitScanReverse(&v8, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
      v9 = 8 - v8;
      goto LABEL_17;
    }
    return v5;
  }
  v6 = *(unsigned __int8 *)cSrc;
  switch ( cSrcSize )
  {
    case 2uLL:
      goto LABEL_14;
    case 3uLL:
      goto LABEL_13;
    case 4uLL:
      goto LABEL_12;
    case 5uLL:
      goto LABEL_11;
    case 6uLL:
      goto LABEL_10;
    case 7uLL:
      v6 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 6) << 48;
LABEL_10:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 5) << 40;
LABEL_11:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 4) << 32;
LABEL_12:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 3) << 24;
LABEL_13:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 2) << 16;
LABEL_14:
      v6 += (unsigned __int64)*((unsigned __int8 *)cSrc + 1) << 8;
      break;
    default:
      break;
  }
  if ( !*((char *)cSrc + cSrcSize - 1) )
    return -20;
  _BitScanReverse(&v11, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
  v9 = 72 - 8 * cSrcSize - v11;
  v7 = 0;
LABEL_17:
  v37 = (char *)dst + dstSize;
  v12 = -*((unsigned __int16 *)DTable + 1) & 0x3F;
  if ( v9 <= 0x40 )
  {
    v13 = (char *)dst + dstSize - 7;
    while ( 1 )
    {
      if ( v7 >= 8 )
      {
        v16 = v9 >> 3;
        v9 &= 7u;
        v15 = 0;
      }
      else
      {
        if ( !v7 )
        {
          v27 = (unsigned __int64)(v37 - 2);
          v7 = 0;
          v28 = (char *)cSrc;
          goto LABEL_47;
        }
        v14 = v9 >> 3;
        v15 = (char *)cSrc + v7 - v14 < cSrc;
        v16 = v7;
        if ( (char *)cSrc + v7 - v14 >= cSrc )
          v16 = v9 >> 3;
        v9 -= 8 * v16;
      }
      v7 -= v16;
      v6 = *(_QWORD *)((char *)cSrc + v7);
      if ( dst >= v13 || v15 )
        break;
      v17 = (unsigned __int64)(v6 << v9) >> v12;
      *(_WORD *)dst = DTable[v17 + 1];
      v18 = v9 + BYTE2(DTable[v17 + 1]);
      v19 = (unsigned __int64)(v6 << ((unsigned __int8)v9 + BYTE2(DTable[v17 + 1]))) >> v12;
      v20 = (char *)dst + HIBYTE(DTable[v17 + 1]);
      *v20 = DTable[v19 + 1];
      v21 = v18 + BYTE2(DTable[v19 + 1]);
      v22 = (unsigned __int64)(v6 << ((unsigned __int8)v18 + BYTE2(DTable[v19 + 1]))) >> v12;
      v23 = (_WORD *)((char *)v20 + HIBYTE(DTable[v19 + 1]));
      *v23 = DTable[v22 + 1];
      v24 = v21 + BYTE2(DTable[v22 + 1]);
      v25 = (unsigned __int64)(v6 << ((unsigned __int8)v21 + BYTE2(DTable[v22 + 1]))) >> v12;
      v26 = (_WORD *)((char *)v23 + HIBYTE(DTable[v22 + 1]));
      *v26 = DTable[v25 + 1];
      v9 = v24 + BYTE2(DTable[v25 + 1]);
      dst = (char *)v26 + HIBYTE(DTable[v25 + 1]);
      if ( v9 > 0x40 )
        goto LABEL_28;
    }
    v27 = (unsigned __int64)(v37 - 2);
    v28 = (char *)cSrc + v7;
    if ( v9 > 0x40 )
      goto LABEL_30;
LABEL_47:
    v31 = v9;
    do
    {
      if ( v7 >= 8 )
      {
        v34 = v31 >> 3;
        v35 = v31 & 7;
        v33 = 0;
      }
      else
      {
        if ( !v7 )
          break;
        v32 = (char *)cSrc + v7 - (v31 >> 3);
        v33 = v32 < cSrc;
        v34 = v7;
        if ( v32 >= cSrc )
          v34 = v31 >> 3;
        v35 = v31 - 8 * v34;
      }
      v9 = v35;
      v7 -= v34;
      v28 = (char *)cSrc + v7;
      v6 = *(_QWORD *)((char *)cSrc + v7);
      if ( (unsigned __int64)dst > v27 || v33 )
        goto LABEL_30;
      v36 = (unsigned __int64)(v6 << v35) >> v12;
      *(_WORD *)dst = DTable[v36 + 1];
      v31 = v35 + BYTE2(DTable[v36 + 1]);
      dst = (char *)dst + HIBYTE(DTable[v36 + 1]);
    }
    while ( v31 <= 0x40 );
    v9 = v31;
    if ( (unsigned __int64)dst > v27 )
      goto LABEL_31;
    goto LABEL_29;
  }
LABEL_28:
  v27 = (unsigned __int64)(v37 - 2);
  v28 = (char *)cSrc + v7;
  if ( dst <= v37 - 2 )
  {
    do
    {
LABEL_29:
      v29 = (unsigned __int64)(v6 << v9) >> v12;
      *(_WORD *)dst = DTable[v29 + 1];
      v9 += BYTE2(DTable[v29 + 1]);
      dst = (char *)dst + HIBYTE(DTable[v29 + 1]);
LABEL_30:
      ;
    }
    while ( (unsigned __int64)dst <= v27 );
  }
LABEL_31:
  if ( dst < v37 )
  {
    v30 = (unsigned __int64)(v6 << v9) >> v12;
    *(_BYTE *)dst = DTable[v30 + 1];
    if ( HIBYTE(DTable[v30 + 1]) == 1 )
    {
      v9 += BYTE2(DTable[v30 + 1]);
    }
    else if ( v9 <= 0x3F )
    {
      v9 += BYTE2(DTable[v30 + 1]);
      if ( v9 >= 0x40 )
        v9 = 64;
    }
  }
  if ( v9 != 64 )
    dstSize = -20;
  if ( v28 != cSrc )
    return -20;
  return dstSize;
}


// Address: 0x13804a0 | Name: HUF_decompress1X4_DCtx_wksp
size_t __fastcall HUF_decompress1X4_DCtx_wksp(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t DTableX4_wksp; // rax
  __int64 v11; // rcx

  DTableX4_wksp = HUF_readDTableX4_wksp(DCtx, cSrc, cSrcSize, workSpace, wkspSize);
  v11 = DTableX4_wksp;
  if ( DTableX4_wksp > 0xFFFFFFFFFFFFFF88LL )
    return v11;
  v11 = -72;
  if ( DTableX4_wksp >= cSrcSize )
    return v11;
  else
    return HUF_decompress1X4_usingDTable_internal(dst, dstSize, &cSrc[DTableX4_wksp], cSrcSize - DTableX4_wksp, DCtx);
}


// Address: 0x1380510 | Name: HUF_decompress1X4_DCtx
size_t __fastcall HUF_decompress1X4_DCtx(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t v8; // rax
  size_t v9; // rcx
  __int64 v11; // [rsp+0h] [rbp-828h] BYREF

  v8 = HUF_readDTableX4_wksp(DCtx, cSrc, cSrcSize, &v11, 0x800u);
  v9 = v8;
  if ( v8 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v9 = -72;
    if ( v8 < cSrcSize )
      return HUF_decompress1X4_usingDTable_internal(dst, dstSize, (char *)cSrc + v8, cSrcSize - v8, DCtx);
  }
  return v9;
}


// Address: 0x1380590 | Name: HUF_decompress1X4
size_t __fastcall HUF_decompress1X4(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t v6; // rax
  size_t v7; // rcx
  __int64 v9; // [rsp+0h] [rbp-4838h] BYREF
  HUF_DTable s[4110]; // [rsp+800h] [rbp-4038h] BYREF

  memset(s, 0, 0x4004u);
  s[0] = 201326604;
  v6 = HUF_readDTableX4_wksp(s, cSrc, cSrcSize, &v9, 0x800u);
  v7 = v6;
  if ( v6 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v7 = -72;
    if ( v6 < cSrcSize )
      return HUF_decompress1X4_usingDTable_internal(dst, dstSize, (char *)cSrc + v6, cSrcSize - v6, s);
  }
  return v7;
}


// Address: 0x1380630 | Name: HUF_decompress4X4_usingDTable
size_t __fastcall HUF_decompress4X4_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( (*DTable & 0xFF00) == 0x100 )
    return HUF_decompress4X4_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable);
  else
    return -1;
}


// Address: 0x1380650 | Name: _ZL38HUF_decompress4X4_usingDTable_internalPvmPKvmPKj
size_t __fastcall HUF_decompress4X4_usingDTable_internal(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // r15
  size_t v11; // rcx
  size_t result; // rax
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // r10
  unsigned int v16; // edx
  unsigned __int8 *v17; // rbp
  unsigned int v18; // r10d
  unsigned int v19; // r10d
  __int64 v20; // rdi
  unsigned int v21; // edx
  unsigned __int8 *v22; // r14
  unsigned int v23; // r11d
  unsigned int v24; // r11d
  __int64 v25; // rbp
  unsigned int v26; // edx
  size_t v27; // r12
  char *v28; // rdx
  unsigned __int8 *v29; // r15
  unsigned int v30; // eax
  __int64 v31; // r12
  char *v32; // rbp
  unsigned __int64 v33; // rcx
  unsigned int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rbp
  __int64 v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rdx
  __int64 v42; // rdi
  int v43; // eax
  size_t v44; // rbp
  int v45; // ecx
  int v46; // edx
  __int64 v47; // rbp
  __int64 v48; // rsi
  __int64 v49; // rdi
  int v50; // eax
  char *v51; // rbp
  __int64 v52; // rsi
  __int64 v53; // rdx
  const HUF_DTable *v54; // r8
  unsigned __int64 v55; // rdx
  char *v56; // rdi
  char *v57; // rbx
  __int64 v58; // r13
  char *v59; // rdx
  unsigned __int64 v60; // rax
  _WORD *v61; // r12
  char v62; // si
  unsigned __int64 v63; // rdx
  __int64 v64; // r11
  unsigned __int64 v65; // r13
  unsigned __int64 v66; // rbp
  __int64 v67; // rdx
  int v68; // r15d
  unsigned __int64 v69; // rbp
  unsigned __int64 v70; // rsi
  __int64 v71; // rbp
  unsigned __int64 v72; // rax
  int v73; // r15d
  unsigned __int64 v74; // rdi
  unsigned __int64 v75; // rdi
  int v76; // ebx
  unsigned __int64 v77; // rdi
  __int64 v78; // r11
  unsigned __int64 v79; // rdi
  int v80; // ebx
  int v81; // r10d
  __int64 v82; // r13
  unsigned __int64 v83; // r14
  unsigned __int64 v84; // rdx
  __int64 v85; // r12
  unsigned int v86; // r15d
  unsigned __int64 v87; // rdi
  unsigned int v88; // ebx
  int v89; // r14d
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rdi
  int v92; // r9d
  int v93; // r10d
  int v94; // ebp
  int v95; // r11d
  __int64 v96; // rcx
  char *v97; // rdi
  __int64 v98; // rsi
  __int64 v99; // r8
  __int64 v100; // rdx
  unsigned int v101; // r8d
  __int64 v102; // rbx
  __int64 v103; // rsi
  unsigned int v104; // r14d
  __int64 v105; // rdi
  __int64 v106; // rdx
  __int64 v107; // rax
  int v108; // ebp
  int v109; // r15d
  int v110; // edx
  char *v111; // rbx
  __int64 v112; // r14
  __int64 v113; // r10
  __int64 v114; // r13
  __int64 v115; // rsi
  __int64 v116; // rdi
  __int64 v117; // rax
  __int64 v118; // rax
  int v119; // ebp
  char *v120; // rdx
  char *v121; // rdi
  char *v122; // rbx
  unsigned __int8 *v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rax
  unsigned int v126; // r10d
  __int64 v127; // rbp
  __int64 v128; // rdi
  unsigned __int8 *v129; // r13
  int v130; // r14d
  char *v131; // rsi
  __int64 v132; // rdx
  unsigned int v133; // ecx
  _BOOL8 v134; // rax
  _WORD *v135; // rdi
  unsigned __int64 v136; // rdx
  unsigned int v137; // eax
  __int64 v138; // rsi
  unsigned __int64 v139; // rbp
  _WORD *v140; // rbx
  unsigned __int64 v141; // rdx
  _WORD *v142; // rbp
  int v143; // eax
  unsigned __int64 v144; // r9
  _WORD *v145; // rcx
  unsigned __int64 v146; // rsi
  unsigned int v147; // r9d
  unsigned __int64 v148; // rax
  unsigned __int64 v149; // rsi
  char *v150; // rdi
  _WORD *v151; // r12
  char *v152; // rbx
  __int64 v153; // rbp
  __int64 v154; // rdx
  _BOOL4 v155; // eax
  unsigned int v156; // ecx
  __int64 v157; // rbp
  _WORD *v158; // rbx
  unsigned __int64 v159; // rdx
  unsigned int v160; // eax
  unsigned __int64 v161; // rdi
  __int64 v162; // r10
  _WORD *v163; // rbp
  unsigned __int64 v164; // rbx
  _WORD *v165; // rdi
  int v166; // eax
  unsigned __int64 v167; // rdx
  _WORD *v168; // rcx
  unsigned __int64 v169; // r11
  unsigned int v170; // ebx
  unsigned int v171; // r9d
  __int64 i; // r10
  unsigned __int64 v173; // rdx
  unsigned __int64 v174; // rdx
  unsigned __int8 *v175; // r11
  __int64 v176; // rdx
  _BOOL4 v177; // eax
  unsigned int v178; // ecx
  __int64 v179; // rdi
  unsigned __int64 v180; // rdx
  unsigned int v181; // eax
  __int64 v182; // rsi
  unsigned __int64 v183; // rbp
  _WORD *v184; // rbx
  unsigned __int64 v185; // rdi
  _WORD *v186; // rbp
  int v187; // eax
  unsigned __int64 v188; // rdx
  _WORD *v189; // rcx
  unsigned __int64 v190; // rax
  unsigned __int8 *v191; // rbp
  unsigned __int64 v192; // r10
  unsigned __int64 v193; // rdx
  unsigned __int64 v194; // rdi
  unsigned int v195; // ecx
  unsigned int v196; // ebp
  __int64 v197; // rdx
  _BOOL4 v198; // eax
  unsigned int v199; // ecx
  unsigned __int64 v200; // rdx
  unsigned int v201; // eax
  unsigned __int64 v202; // rsi
  char *v203; // rdi
  unsigned __int64 v204; // rbx
  char *v205; // rsi
  int v206; // eax
  unsigned __int64 v207; // rdx
  char *v208; // rcx
  char *v209; // rdx
  unsigned __int64 *v210; // r10
  __int64 v211; // rsi
  char *v212; // r15
  __int64 v213; // rax
  unsigned int v214; // edx
  _BOOL8 v215; // rcx
  int v216; // eax
  unsigned __int64 v217; // rdx
  unsigned int v218; // ecx
  __int64 v219; // r12
  unsigned int v220; // ecx
  char *v221; // rbp
  __int64 v222; // rdi
  _BOOL4 v223; // edx
  unsigned int v224; // esi
  int v225; // ecx
  unsigned __int64 v226; // rdx
  unsigned int v227; // ecx
  __int64 v228; // r10
  __int64 v229; // rdi
  _BOOL4 v230; // edx
  int v231; // ecx
  unsigned __int64 v232; // rdx
  unsigned int v233; // ecx
  __int64 v234; // rdi
  _BOOL4 v235; // esi
  unsigned int v236; // eax
  int v237; // ecx
  unsigned __int64 v238; // rsi
  char *j; // rax
  unsigned __int64 v240; // rsi
  unsigned __int64 v241; // rdi
  char *v242; // rdx
  unsigned int v243; // [rsp+0h] [rbp-148h]
  int v244; // [rsp+0h] [rbp-148h]
  int v245; // [rsp+0h] [rbp-148h]
  __int64 v246; // [rsp+0h] [rbp-148h]
  char *v248; // [rsp+8h] [rbp-140h]
  char *v249; // [rsp+8h] [rbp-140h]
  char *v250; // [rsp+8h] [rbp-140h]
  unsigned int v251; // [rsp+10h] [rbp-138h]
  __int64 v252; // [rsp+10h] [rbp-138h]
  int v253; // [rsp+10h] [rbp-138h]
  __int64 v254; // [rsp+18h] [rbp-130h]
  __int64 v255; // [rsp+18h] [rbp-130h]
  __int64 v256; // [rsp+18h] [rbp-130h]
  unsigned int v257; // [rsp+20h] [rbp-128h]
  char *v258; // [rsp+20h] [rbp-128h]
  __int64 v259; // [rsp+20h] [rbp-128h]
  __int64 v260; // [rsp+28h] [rbp-120h]
  char *v261; // [rsp+28h] [rbp-120h]
  char *v262; // [rsp+28h] [rbp-120h]
  char *v263; // [rsp+28h] [rbp-120h]
  __int64 v264; // [rsp+30h] [rbp-118h]
  unsigned __int8 *v265; // [rsp+30h] [rbp-118h]
  unsigned __int64 v266; // [rsp+38h] [rbp-110h]
  char *v267; // [rsp+40h] [rbp-108h]
  char *v268; // [rsp+40h] [rbp-108h]
  char *v269; // [rsp+40h] [rbp-108h]
  __int64 v270; // [rsp+48h] [rbp-100h]
  char *v271; // [rsp+50h] [rbp-F8h]
  char *v272; // [rsp+50h] [rbp-F8h]
  __int64 v273; // [rsp+58h] [rbp-F0h]
  unsigned int v274; // [rsp+60h] [rbp-E8h]
  __int64 v275; // [rsp+60h] [rbp-E8h]
  unsigned int v276; // [rsp+60h] [rbp-E8h]
  size_t v277; // [rsp+68h] [rbp-E0h]
  unsigned __int64 v278; // [rsp+68h] [rbp-E0h]
  __int64 v279; // [rsp+70h] [rbp-D8h]
  char *v280; // [rsp+78h] [rbp-D0h]
  char *v281; // [rsp+80h] [rbp-C8h]
  char *v282; // [rsp+88h] [rbp-C0h]
  __int64 v283; // [rsp+90h] [rbp-B8h]
  __int64 v284; // [rsp+90h] [rbp-B8h]
  __int64 v285; // [rsp+98h] [rbp-B0h]
  __int64 v286; // [rsp+98h] [rbp-B0h]
  __int64 v287; // [rsp+98h] [rbp-B0h]
  char *v288; // [rsp+A0h] [rbp-A8h]
  char *v289; // [rsp+A8h] [rbp-A0h]
  __int64 v290; // [rsp+B0h] [rbp-98h]
  __int64 v291; // [rsp+B0h] [rbp-98h]
  __int64 v292; // [rsp+B0h] [rbp-98h]
  int v293; // [rsp+B8h] [rbp-90h]
  int v294; // [rsp+B8h] [rbp-90h]
  __int64 v295; // [rsp+B8h] [rbp-90h]
  char *v296; // [rsp+C0h] [rbp-88h]
  unsigned __int8 *v297; // [rsp+C8h] [rbp-80h]
  size_t v298; // [rsp+D0h] [rbp-78h]
  int v299; // [rsp+D8h] [rbp-70h]
  unsigned int v300; // [rsp+E0h] [rbp-68h]
  __int64 v301; // [rsp+E0h] [rbp-68h]
  const HUF_DTable *v302; // [rsp+E8h] [rbp-60h]
  unsigned __int8 *v303; // [rsp+F0h] [rbp-58h]
  __int64 v304; // [rsp+F8h] [rbp-50h]
  __int64 v305; // [rsp+100h] [rbp-48h]
  int v306; // [rsp+108h] [rbp-40h]
  __int64 v307; // [rsp+110h] [rbp-38h]

  if ( cSrcSize < 0xA )
    return -20;
  v8 = *(unsigned __int16 *)cSrc;
  v9 = *((unsigned __int16 *)cSrc + 1);
  v10 = *((unsigned __int16 *)cSrc + 2);
  v11 = v10 + v8 + v9 + 6;
  if ( v11 > cSrcSize )
    return -20;
  result = -72;
  if ( !(_WORD)v8 )
    return result;
  if ( (unsigned int)v8 < 8 )
  {
    v15 = *((unsigned __int8 *)cSrc + 6);
    switch ( (__int16)v8 )
    {
      case 2:
        goto LABEL_16;
      case 3:
        goto LABEL_15;
      case 4:
        goto LABEL_14;
      case 5:
        goto LABEL_13;
      case 6:
        goto LABEL_12;
      case 7:
        v15 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 12) << 48;
LABEL_12:
        v15 += (unsigned __int64)*((unsigned __int8 *)cSrc + 11) << 40;
LABEL_13:
        v15 += (unsigned __int64)*((unsigned __int8 *)cSrc + 10) << 32;
LABEL_14:
        v15 += (unsigned __int64)*((unsigned __int8 *)cSrc + 9) << 24;
LABEL_15:
        v15 += (unsigned __int64)*((unsigned __int8 *)cSrc + 8) << 16;
LABEL_16:
        v15 += (unsigned __int64)*((unsigned __int8 *)cSrc + 7) << 8;
        break;
      default:
        break;
    }
    v16 = *((unsigned __int8 *)cSrc + v8 + 5);
    if ( !*((_BYTE *)cSrc + v8 + 5) )
      return -20;
    _BitScanReverse(&v16, v16);
    v243 = 72 - 8 * v8 - v16;
    v14 = 6;
    if ( !(_WORD)v9 )
      return result;
  }
  else
  {
    v13 = *((unsigned __int8 *)cSrc + v8 + 5);
    if ( !*((_BYTE *)cSrc + v8 + 5) )
      return -1;
    v14 = v8 - 2;
    v15 = *(_QWORD *)((char *)cSrc + v8 - 2);
    _BitScanReverse(&v13, v13);
    v243 = 8 - v13;
    if ( !(_WORD)v9 )
      return result;
  }
  v17 = (unsigned __int8 *)cSrc + v8 + 6;
  if ( (unsigned int)v9 < 8 )
  {
    v285 = v14;
    v20 = *v17;
    switch ( (__int16)v9 )
    {
      case 2:
        goto LABEL_29;
      case 3:
        goto LABEL_28;
      case 4:
        goto LABEL_27;
      case 5:
        goto LABEL_26;
      case 6:
        goto LABEL_25;
      case 7:
        v20 |= (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 12) << 48;
LABEL_25:
        v20 += (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 11) << 40;
LABEL_26:
        v20 += (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 10) << 32;
LABEL_27:
        v20 += (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 9) << 24;
LABEL_28:
        v20 += (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 8) << 16;
LABEL_29:
        v20 += (unsigned __int64)*((unsigned __int8 *)cSrc + v8 + 7) << 8;
        break;
      default:
        break;
    }
    if ( !v17[v9 - 1] )
      return -20;
    v270 = v15;
    v264 = v20;
    _BitScanReverse(&v21, v17[v9 - 1]);
    v19 = 72 - 8 * v9 - v21;
    v279 = 0;
    v14 = v285;
    if ( !(_WORD)v10 )
      return result;
  }
  else
  {
    if ( !v17[v9 - 1] )
      return -1;
    v270 = v15;
    v279 = v9 - 8;
    v264 = *(_QWORD *)&v17[v9 - 8];
    _BitScanReverse(&v18, v17[v9 - 1]);
    v19 = 8 - v18;
    if ( !(_WORD)v10 )
      return result;
  }
  v22 = &v17[v9];
  v282 = (char *)cSrc + v8 + 6;
  if ( (unsigned int)v10 < 8 )
  {
    v25 = *v22;
    switch ( (__int16)v10 )
    {
      case 2:
        goto LABEL_41;
      case 3:
        goto LABEL_40;
      case 4:
        goto LABEL_39;
      case 5:
        goto LABEL_38;
      case 6:
        goto LABEL_37;
      case 7:
        v25 |= (unsigned __int64)v22[6] << 48;
LABEL_37:
        v25 += (unsigned __int64)v22[5] << 40;
LABEL_38:
        v25 += (unsigned __int64)v22[4] << 32;
LABEL_39:
        v25 += (unsigned __int64)v22[3] << 24;
LABEL_40:
        v25 += (unsigned __int64)v22[2] << 16;
LABEL_41:
        v25 += (unsigned __int64)v22[1] << 8;
        break;
      default:
        break;
    }
    if ( !v22[v10 - 1] )
      return -20;
    v299 = *((unsigned __int16 *)DTable + 1);
    v288 = (char *)cSrc;
    v254 = v25;
    _BitScanReverse(&v26, v22[v10 - 1]);
    v24 = 72 - 8 * v10 - v26;
    v273 = 0;
  }
  else
  {
    if ( !v22[v10 - 1] )
      return -1;
    v299 = *((unsigned __int16 *)DTable + 1);
    v288 = (char *)cSrc;
    v273 = v10 - 8;
    v254 = *(_QWORD *)&v22[v10 - 8];
    _BitScanReverse(&v23, v22[v10 - 1]);
    v24 = 8 - v23;
  }
  v27 = cSrcSize - v11;
  v28 = (char *)dst;
  if ( !v27 )
    return result;
  v29 = &v22[v10];
  if ( v27 >= 8 )
  {
    v30 = v29[v27 - 1];
    if ( v29[v27 - 1] )
    {
      if ( v27 > 0xFFFFFFFFFFFFFF88LL )
        return v27;
      v266 = *(_QWORD *)&v29[v27 - 8];
      v31 = v27 - 8;
      _BitScanReverse(&v30, v30);
      v251 = 8 - v30;
      v32 = (char *)cSrc + v8 + 6;
      goto LABEL_59;
    }
    return -1;
  }
  v266 = *v29;
  v33 = v266;
  switch ( v27 )
  {
    case 2uLL:
      goto LABEL_56;
    case 3uLL:
      goto LABEL_55;
    case 4uLL:
      goto LABEL_54;
    case 5uLL:
      goto LABEL_53;
    case 6uLL:
      goto LABEL_52;
    case 7uLL:
      v33 = ((unsigned __int64)v29[6] << 48) | v266;
LABEL_52:
      v33 += (unsigned __int64)v29[5] << 40;
LABEL_53:
      v33 += (unsigned __int64)v29[4] << 32;
LABEL_54:
      v33 += (unsigned __int64)v29[3] << 24;
LABEL_55:
      v33 += (unsigned __int64)v29[2] << 16;
LABEL_56:
      v266 = ((unsigned __int64)v29[1] << 8) + v33;
      break;
    default:
      break;
  }
  v32 = (char *)cSrc + v8 + 6;
  if ( !v29[v27 - 1] )
    return -20;
  _BitScanReverse(&v34, v29[v27 - 1]);
  v251 = 72 - 8 * v27 - v34;
  v31 = 0;
LABEL_59:
  v35 = 3;
  if ( v243 <= 0x40 )
  {
    if ( v14 >= 14 )
    {
      v14 -= v243 >> 3;
      v243 &= 7u;
      v270 = *(_QWORD *)&v288[v14];
      LODWORD(v36) = 0;
    }
    else if ( v14 == 6 )
    {
      LODWORD(v36) = ((v243 | 0x200000000uLL) - 64) >> 32;
      v14 = 6;
    }
    else
    {
      v37 = v243 >> 3;
      v38 = (unsigned int)(v14 - 6);
      v36 = v14 - v37 < 6;
      if ( v14 - v37 >= 6 )
        v38 = (unsigned int)v37;
      v28 = (char *)dst;
      v14 -= v38;
      v243 -= 8 * v38;
      v32 = (char *)cSrc + v8 + 6;
      v270 = *(_QWORD *)&v288[v14];
    }
  }
  else
  {
    LODWORD(v36) = 3;
  }
  v277 = (dstSize + 3) >> 2;
  if ( v19 <= 0x40 )
  {
    v39 = v14;
    if ( v279 >= 8 )
    {
      v42 = v279 - (v19 >> 3);
      v19 &= 7u;
      v279 = v42;
      v264 = *(_QWORD *)&v32[v42];
      v35 = 0;
    }
    else
    {
      if ( v279 )
      {
        v40 = v19 >> 3;
        v35 = &v32[v279 - v40] < v32;
        v41 = (unsigned int)v279;
        if ( &v32[v279 - v40] >= v32 )
          v41 = (unsigned int)v40;
        v19 -= 8 * v41;
        v279 -= v41;
        v264 = *(_QWORD *)&v32[v279];
      }
      else
      {
        v35 = ((v19 | 0x200000000uLL) - 64) >> 32;
        v279 = 0;
      }
      v28 = (char *)dst;
    }
    v14 = v39;
  }
  v43 = v36 | v35;
  v44 = (dstSize + 3) >> 2;
  v280 = &v28[v277];
  v45 = 3;
  v286 = v14;
  if ( v24 <= 0x40 )
  {
    if ( v273 >= 8 )
    {
      v49 = v273 - (v24 >> 3);
      v24 &= 7u;
      v273 = v49;
      v254 = *(_QWORD *)&v22[v49];
      v46 = 0;
    }
    else if ( v273 )
    {
      v47 = v24 >> 3;
      v46 = &v22[v273 - v47] < v22;
      v48 = (unsigned int)v273;
      if ( &v22[v273 - v47] >= v22 )
        v48 = (unsigned int)v47;
      v44 = (dstSize + 3) >> 2;
      v24 -= 8 * v48;
      v273 -= v48;
      v254 = *(_QWORD *)&v22[v273];
    }
    else
    {
      v46 = ((v24 | 0x200000000uLL) - 64) >> 32;
      v273 = 0;
    }
  }
  else
  {
    v46 = 3;
  }
  v50 = v46 | v43;
  v281 = &v280[v44];
  v51 = (char *)dst + dstSize;
  if ( v251 <= 0x40 )
  {
    if ( v31 >= 8 )
    {
      v31 -= v251 >> 3;
      v251 &= 7u;
      v266 = *(_QWORD *)&v29[v31];
      v45 = 0;
    }
    else if ( v31 )
    {
      v52 = v251 >> 3;
      v45 = &v29[v31 - v52] < v29;
      v53 = (unsigned int)v31;
      if ( &v29[v31 - v52] >= v29 )
        v53 = (unsigned int)v52;
      v31 -= v53;
      v251 -= 8 * v53;
      v266 = *(_QWORD *)&v29[v31];
    }
    else
    {
      v45 = ((v251 | 0x200000000uLL) - 64) >> 32;
      v31 = 0;
    }
  }
  v54 = DTable + 1;
  v55 = (unsigned __int64)&v281[v277];
  v297 = v22;
  v278 = (unsigned __int64)&v281[v277];
  v289 = v51 - 7;
  v298 = dstSize;
  v296 = (char *)dst + dstSize;
  v274 = v19;
  v257 = v24;
  if ( v45 | v50 )
  {
    v57 = (char *)v55;
  }
  else
  {
    if ( v55 < (unsigned __int64)(v51 - 7) )
    {
      v306 = -v299 & 0x3F;
      v56 = v280;
      v267 = v281;
      v57 = (char *)v55;
      v58 = v254;
      v59 = (char *)dst;
      v303 = v29;
      v302 = v54;
      while ( 1 )
      {
        v255 = v58;
        v283 = v31;
        v60 = (unsigned __int64)(v270 << v243) >> v306;
        *(_WORD *)v59 = v54[v60];
        v61 = v59;
        v62 = v243 + BYTE2(v54[v60]);
        v300 = v243 + BYTE2(v54[v60]);
        v63 = (unsigned __int64)(v264 << v274) >> v306;
        v64 = HIBYTE(v54[v60]);
        *(_WORD *)v56 = v54[v63];
        v244 = BYTE2(v54[v63]);
        v260 = HIBYTE(v54[v63]);
        v65 = (unsigned __int64)(v58 << v257) >> v306;
        *(_WORD *)v267 = v54[v65];
        v293 = BYTE2(v54[v65]);
        v66 = v266 << v251 >> v306;
        v67 = HIBYTE(v54[v65]);
        *(_WORD *)v57 = v54[v66];
        v68 = BYTE2(v54[v66]);
        v290 = HIBYTE(v54[v66]);
        v69 = (unsigned __int64)(v270 << v62) >> v306;
        *(_WORD *)((char *)v61 + v64) = v54[v69];
        v248 = (char *)v61 + v64;
        v245 = v274 + v244;
        LODWORD(v65) = BYTE2(v54[v69]);
        v275 = HIBYTE(v54[v69]);
        v70 = (unsigned __int64)(v264 << v245) >> v306;
        *(_WORD *)&v56[v260] = v54[v70];
        v261 = &v56[v260];
        v294 = v257 + v293;
        LODWORD(v61) = BYTE2(v54[v70]);
        v71 = HIBYTE(v54[v70]);
        v72 = (unsigned __int64)(v255 << v294) >> v306;
        *(_WORD *)&v267[v67] = v54[v72];
        v73 = v251 + v68;
        LODWORD(v70) = BYTE2(v54[v72]);
        v252 = HIBYTE(v54[v72]);
        v74 = v266 << v73 >> v306;
        *(_WORD *)&v57[v290] = v54[v74];
        v258 = &v57[v290];
        LODWORD(v65) = v300 + v65;
        LODWORD(v72) = BYTE2(v54[v74]);
        v291 = HIBYTE(v54[v74]);
        v75 = (unsigned __int64)(v270 << v65) >> v306;
        *(_WORD *)&v248[v275] = v54[v75];
        v249 = &v248[v275];
        LODWORD(v61) = v245 + (_DWORD)v61;
        v76 = BYTE2(v54[v75]);
        v246 = HIBYTE(v54[v75]);
        v77 = (unsigned __int64)(v264 << (char)v61) >> v306;
        *(_WORD *)&v261[v71] = v54[v77];
        v262 = &v261[v71];
        LODWORD(v70) = v294 + v70;
        LODWORD(v71) = BYTE2(v54[v77]);
        v78 = HIBYTE(v54[v77]);
        v79 = (unsigned __int64)(v255 << v70) >> v306;
        *(_WORD *)&v267[v67 + v252] = v54[v79];
        v268 = &v267[v67 + v252];
        LODWORD(v72) = v73 + v72;
        v271 = &v258[v291];
        v80 = v65 + v76;
        LODWORD(v71) = (_DWORD)v61 + v71;
        v81 = v70 + BYTE2(v54[v79]);
        v82 = HIBYTE(v54[v79]);
        v83 = v266 << v72 >> v306;
        *(_WORD *)&v258[v291] = v54[v83];
        v84 = (unsigned __int64)(v270 << v80) >> v306;
        LODWORD(v70) = v72 + BYTE2(v54[v83]);
        v85 = HIBYTE(v54[v83]);
        *(_WORD *)&v249[v246] = v54[v84];
        v86 = v80 + BYTE2(v54[v84]);
        v87 = (unsigned __int64)(v264 << v71) >> v306;
        v305 = HIBYTE(v54[v84]);
        v259 = v78;
        *(_WORD *)&v262[v78] = v54[v87];
        v88 = v71 + BYTE2(v54[v87]);
        v89 = v81;
        v295 = HIBYTE(v54[v87]);
        v90 = (unsigned __int64)(v255 << v81) >> v306;
        v253 = v70;
        v307 = v82;
        *(_WORD *)&v268[v82] = v54[v90];
        v91 = v266 << v70 >> v306;
        v92 = BYTE2(v54[v90]);
        v292 = HIBYTE(v54[v90]);
        v304 = v85;
        *(_WORD *)&v271[v85] = v54[v91];
        v93 = BYTE2(v54[v91]);
        v94 = 3;
        v95 = v86;
        v301 = HIBYTE(v54[v91]);
        if ( v86 <= 0x40 )
        {
          if ( v286 >= 14 )
          {
            v95 = v86 & 7;
            v286 -= v86 >> 3;
            v270 = *(_QWORD *)&v288[v286];
            LODWORD(v96) = 0;
          }
          else if ( v286 == 6 )
          {
            LODWORD(v96) = ((v86 | 0x200000000uLL) - 64) >> 32;
            v286 = 6;
          }
          else
          {
            v100 = v86 >> 3;
            v101 = v88;
            v102 = (unsigned int)(v286 - 6);
            v96 = v286 - v100 < 6;
            if ( v286 - v100 >= 6 )
              v102 = (unsigned int)v100;
            v103 = v286 - v102;
            v95 = v86 - 8 * v102;
            v88 = v101;
            v286 = v103;
            v270 = *(_QWORD *)&v288[v103];
          }
          v97 = v262;
          v99 = v259;
          v98 = v246;
        }
        else
        {
          LODWORD(v96) = 3;
          v97 = v262;
          v98 = v246;
          v99 = v259;
        }
        v104 = v92 + v89;
        if ( v88 <= 0x40 )
        {
          v31 = v283;
          if ( v279 >= 8 )
          {
            v107 = v279 - (v88 >> 3);
            v88 &= 7u;
            v279 = v107;
            v264 = *(_QWORD *)&v282[v107];
            v94 = 0;
          }
          else if ( v279 )
          {
            v105 = v88 >> 3;
            v94 = &v282[v279 - v105] < v282;
            v106 = (unsigned int)v279;
            if ( &v282[v279 - v105] >= v282 )
              v106 = (unsigned int)v105;
            v97 = v262;
            v88 -= 8 * v106;
            v279 -= v106;
            v264 = *(_QWORD *)&v282[v279];
          }
          else
          {
            v94 = ((v88 | 0x200000000uLL) - 64) >> 32;
            v279 = 0;
          }
        }
        else
        {
          v31 = v283;
        }
        v274 = v88;
        v108 = v96 | v94;
        v251 = v93 + v253;
        v109 = 3;
        v257 = v104;
        if ( v104 <= 0x40 )
        {
          v111 = v271;
          v112 = v305;
          v113 = v304;
          if ( v273 >= 8 )
          {
            v118 = v273 - (v257 >> 3);
            v257 &= 7u;
            v273 = v118;
            v255 = *(_QWORD *)&v297[v118];
            v110 = 0;
          }
          else if ( v273 )
          {
            v114 = v98;
            v115 = v257 >> 3;
            v110 = &v297[v273 - v115] < v297;
            v116 = (unsigned int)v273;
            if ( &v297[v273 - v115] >= v297 )
              v116 = (unsigned int)v115;
            v117 = v273 - v116;
            v257 -= 8 * v116;
            v97 = v262;
            v273 = v117;
            v255 = *(_QWORD *)&v297[v117];
            v98 = v114;
          }
          else
          {
            v110 = ((v257 | 0x200000000uLL) - 64) >> 32;
            v273 = 0;
          }
        }
        else
        {
          v110 = 3;
          v111 = v271;
          v112 = v305;
          v113 = v304;
        }
        v119 = v110 | v108;
        v120 = &v249[v98];
        v121 = &v97[v99];
        v269 = &v268[v307];
        v122 = &v111[v113];
        v243 = v95;
        if ( v251 <= 0x40 )
        {
          v54 = v302;
          if ( v31 >= 8 )
          {
            v31 -= v251 >> 3;
            v251 &= 7u;
            v123 = v303;
            v266 = *(_QWORD *)&v303[v31];
            v109 = 0;
            v58 = v255;
          }
          else
          {
            v58 = v255;
            if ( v31 )
            {
              v124 = v251 >> 3;
              v109 = &v303[v31 - v124] < v303;
              v125 = (unsigned int)v31;
              if ( &v303[v31 - v124] >= v303 )
                v125 = (unsigned int)v124;
              v120 = &v249[v98];
              v31 -= v125;
              v251 -= 8 * v125;
              v123 = v303;
              v266 = *(_QWORD *)&v303[v31];
            }
            else
            {
              v123 = v303;
              v109 = ((v251 | 0x200000000uLL) - 64) >> 32;
              v31 = 0;
            }
          }
        }
        else
        {
          v123 = v303;
          v54 = v302;
          v58 = v255;
        }
        v59 = &v120[v112];
        v56 = &v121[v295];
        v267 = &v269[v292];
        v57 = &v122[v301];
        if ( v109 | v119 )
          break;
        v29 = v123;
        if ( v57 >= v289 )
          goto LABEL_143;
      }
      v29 = v123;
      goto LABEL_143;
    }
    v57 = (char *)v55;
  }
  v267 = v281;
  v56 = v280;
  v58 = v254;
  v59 = (char *)dst;
LABEL_143:
  if ( (unsigned __int64)v267 > v278 || v56 > v281 )
    return -20;
  v263 = v56;
  v126 = v274;
  result = -20;
  v127 = v286;
  if ( v59 > v280 )
    return result;
  v128 = v58;
  v129 = v29;
  v272 = v57;
  v130 = -v299 & 0x3F;
  v256 = v128;
  if ( v243 > 0x40 )
  {
LABEL_156:
    v146 = (unsigned __int64)(v280 - 2);
    v147 = v274;
LABEL_157:
    if ( (unsigned __int64)v59 > v146 )
      goto LABEL_159;
    do
    {
LABEL_158:
      v148 = (unsigned __int64)(v270 << v243) >> v130;
      *(_WORD *)v59 = v54[v148];
      v243 += BYTE2(v54[v148]);
      v59 += HIBYTE(v54[v148]);
    }
    while ( (unsigned __int64)v59 <= v146 );
    goto LABEL_159;
  }
  while ( 1 )
  {
    if ( v127 >= 14 )
    {
      v133 = v243 >> 3;
      v243 &= 7u;
      LODWORD(v134) = 0;
    }
    else
    {
      if ( v127 == 6 )
      {
        v146 = (unsigned __int64)(v280 - 2);
        v127 = 6;
        goto LABEL_230;
      }
      v131 = v59;
      v132 = v243 >> 3;
      v133 = v127 - 6;
      v134 = v127 - v132 < 6;
      if ( v127 - v132 >= 6 )
        v133 = v243 >> 3;
      v243 -= 8 * v133;
      v59 = v131;
    }
    v127 -= v133;
    v270 = *(_QWORD *)&v288[v127];
    if ( v59 >= v280 - 7 || v134 )
      break;
    v135 = v59;
    v136 = (unsigned __int64)(v270 << v243) >> v130;
    *v135 = v54[v136];
    v137 = v243 + BYTE2(v54[v136]);
    v138 = v127;
    v139 = (unsigned __int64)(v270 << v137) >> v130;
    v140 = (_WORD *)((char *)v135 + HIBYTE(v54[v136]));
    *v140 = v54[v139];
    LODWORD(v135) = v137 + BYTE2(v54[v139]);
    v141 = (unsigned __int64)(v270 << ((unsigned __int8)v137 + BYTE2(v54[v139]))) >> v130;
    v142 = (_WORD *)((char *)v140 + HIBYTE(v54[v139]));
    *v142 = v54[v141];
    v143 = (_DWORD)v135 + BYTE2(v54[v141]);
    v144 = (unsigned __int64)(v270 << ((unsigned __int8)v135 + BYTE2(v54[v141]))) >> v130;
    v145 = (_WORD *)((char *)v142 + HIBYTE(v54[v141]));
    *v145 = v54[v144];
    v127 = v138;
    v59 = (char *)v145 + HIBYTE(v54[v144]);
    v243 = v143 + BYTE2(v54[v144]);
    if ( v243 > 0x40 )
      goto LABEL_156;
  }
  v146 = (unsigned __int64)(v280 - 2);
  if ( v243 > 0x40 )
  {
    v147 = v274;
    if ( (unsigned __int64)v59 > v146 )
      goto LABEL_159;
    goto LABEL_158;
  }
LABEL_230:
  v147 = v274;
  while ( 1 )
  {
    if ( v127 >= 14 )
    {
      v212 = v59;
      v214 = v243 >> 3;
      v216 = v243 & 7;
      LODWORD(v215) = 0;
      goto LABEL_237;
    }
    if ( v127 == 6 )
      break;
    v212 = v59;
    v213 = v243 >> 3;
    v214 = v127 - 6;
    v215 = v127 - v213 < 6;
    if ( v127 - v213 >= 6 )
      v214 = v243 >> 3;
    v216 = v243 - 8 * v214;
LABEL_237:
    v127 -= v214;
    v270 = *(_QWORD *)&v288[v127];
    v59 = v212;
    if ( (unsigned __int64)v212 > v146 || v215 )
    {
      v243 = v216;
      if ( (unsigned __int64)v212 <= v146 )
        goto LABEL_158;
      goto LABEL_159;
    }
    v217 = (unsigned __int64)(v270 << v216) >> v130;
    *(_WORD *)v212 = v54[v217];
    v218 = v216 + BYTE2(v54[v217]);
    v59 = &v212[HIBYTE(v54[v217])];
    v243 = v218;
    if ( v218 > 0x40 )
      goto LABEL_157;
  }
  v127 = 6;
  if ( (unsigned __int64)v59 <= v146 )
    goto LABEL_158;
LABEL_159:
  v284 = v31;
  if ( v59 >= v280 )
  {
    v150 = v263;
  }
  else
  {
    v149 = (unsigned __int64)(v270 << v243) >> v130;
    *v59 = v54[v149];
    v150 = v263;
    if ( HIBYTE(v54[v149]) == 1 )
    {
      v243 += BYTE2(v54[v149]);
    }
    else if ( v243 <= 0x3F )
    {
      v195 = BYTE2(v54[v149]) + v243;
      if ( v195 >= 0x40 )
        v195 = 64;
      v243 = v195;
    }
  }
  v287 = v127;
  v151 = v267;
  if ( v147 <= 0x40 )
  {
    v152 = v282;
    v153 = v279;
    while ( 1 )
    {
      if ( v153 >= 8 )
      {
        v156 = v126 >> 3;
        v126 &= 7u;
        v155 = 0;
      }
      else
      {
        if ( !v153 )
        {
          v169 = (unsigned __int64)(v281 - 2);
          v157 = 0;
          v250 = v152;
          goto LABEL_242;
        }
        v154 = v126 >> 3;
        v155 = &v152[v153 - v154] < v152;
        v156 = v153;
        if ( &v152[v153 - v154] >= v152 )
          v156 = v126 >> 3;
        v126 -= 8 * v156;
      }
      v157 = v153 - v156;
      v264 = *(_QWORD *)&v152[v157];
      if ( v150 >= v281 - 7 || v155 )
        break;
      v158 = v150;
      v159 = (unsigned __int64)(v264 << v126) >> v130;
      *(_WORD *)v150 = v54[v159];
      v160 = v126 + BYTE2(v54[v159]);
      v161 = (unsigned __int64)(v264 << ((unsigned __int8)v126 + BYTE2(v54[v159]))) >> v130;
      v162 = v157;
      v163 = (_WORD *)((char *)v158 + HIBYTE(v54[v159]));
      *v163 = v54[v161];
      LODWORD(v159) = v160 + BYTE2(v54[v161]);
      v164 = (unsigned __int64)(v264 << ((unsigned __int8)v160 + BYTE2(v54[v161]))) >> v130;
      v165 = (_WORD *)((char *)v163 + HIBYTE(v54[v161]));
      *v165 = v54[v164];
      v166 = v159 + BYTE2(v54[v164]);
      v167 = (unsigned __int64)(v264 << v166) >> v130;
      v168 = (_WORD *)((char *)v165 + HIBYTE(v54[v164]));
      *v168 = v54[v167];
      v153 = v162;
      v152 = v282;
      v126 = v166 + BYTE2(v54[v167]);
      v150 = (char *)v168 + HIBYTE(v54[v167]);
      if ( v126 > 0x40 )
        goto LABEL_175;
    }
    v169 = (unsigned __int64)(v281 - 2);
    v250 = &v152[v157];
    if ( v126 > 0x40 )
      goto LABEL_176;
LABEL_242:
    v219 = v157;
    v220 = v126;
    v171 = v257;
    i = v273;
    while ( 1 )
    {
      if ( v219 >= 8 )
      {
        v221 = v150;
        v224 = v220 >> 3;
        v225 = v220 & 7;
        v223 = 0;
      }
      else
      {
        if ( !v219 )
          goto LABEL_252;
        v221 = v150;
        v222 = v220 >> 3;
        v223 = &v152[v219 - v222] < v152;
        v224 = v219;
        if ( &v152[v219 - v222] >= v152 )
          v224 = v220 >> 3;
        v225 = v220 - 8 * v224;
      }
      v250 = &v152[v219 - v224];
      v264 = *(_QWORD *)v250;
      if ( (unsigned __int64)v221 > v169 || v223 )
        break;
      v219 -= v224;
      v226 = (unsigned __int64)(v264 << v225) >> v130;
      *(_WORD *)v221 = v54[v226];
      v220 = v225 + BYTE2(v54[v226]);
      v150 = &v221[HIBYTE(v54[v226])];
      if ( v220 > 0x40 )
      {
LABEL_252:
        v170 = v220;
        v151 = v267;
        if ( (unsigned __int64)v150 <= v169 )
          goto LABEL_177;
        goto LABEL_178;
      }
    }
    v170 = v225;
    v151 = v267;
    v150 = v221;
    if ( (unsigned __int64)v221 <= v169 )
      goto LABEL_177;
  }
  else
  {
    v152 = v282;
    v153 = v279;
LABEL_175:
    v169 = (unsigned __int64)(v281 - 2);
    v250 = &v152[v153];
LABEL_176:
    v170 = v126;
    v171 = v257;
    for ( i = v273; (unsigned __int64)v150 <= v169; v150 += HIBYTE(v54[v173]) )
    {
LABEL_177:
      v173 = (unsigned __int64)(v264 << v170) >> v130;
      *(_WORD *)v150 = v54[v173];
      v170 += BYTE2(v54[v173]);
    }
  }
LABEL_178:
  if ( v150 >= v281 )
  {
    v175 = v297;
  }
  else
  {
    v174 = (unsigned __int64)(v264 << v170) >> v130;
    *v150 = v54[v174];
    v175 = v297;
    if ( HIBYTE(v54[v174]) == 1 )
    {
      v170 += BYTE2(v54[v174]);
    }
    else if ( v170 <= 0x3F )
    {
      v170 += BYTE2(v54[v174]);
      if ( v170 >= 0x40 )
        v170 = 64;
    }
  }
  v276 = v170;
  if ( v171 > 0x40 )
  {
LABEL_192:
    v190 = v278 - 2;
    v191 = &v175[i];
    v192 = (unsigned __int64)v289;
    v179 = v256;
    if ( (unsigned __int64)v151 > v278 - 2 )
      goto LABEL_195;
    goto LABEL_193;
  }
  while ( 1 )
  {
    if ( i >= 8 )
    {
      v178 = v171 >> 3;
      v171 &= 7u;
      v177 = 0;
    }
    else
    {
      if ( !i )
      {
        v190 = v278 - 2;
        v211 = 0;
        v191 = v175;
        v179 = v256;
        goto LABEL_255;
      }
      v176 = v171 >> 3;
      v177 = &v175[i - v176] < v175;
      v178 = i;
      if ( &v175[i - v176] >= v175 )
        v178 = v171 >> 3;
      v171 -= 8 * v178;
    }
    i -= v178;
    v179 = *(_QWORD *)&v175[i];
    if ( (unsigned __int64)v151 >= v278 - 7 || v177 )
      break;
    v180 = (unsigned __int64)(v179 << v171) >> v130;
    *v151 = v54[v180];
    v181 = v171 + BYTE2(v54[v180]);
    v182 = v179;
    v183 = (unsigned __int64)(v179 << ((unsigned __int8)v171 + BYTE2(v54[v180]))) >> v130;
    v184 = (_WORD *)((char *)v151 + HIBYTE(v54[v180]));
    *v184 = v54[v183];
    LODWORD(v180) = v181 + BYTE2(v54[v183]);
    v185 = (unsigned __int64)(v179 << ((unsigned __int8)v181 + BYTE2(v54[v183]))) >> v130;
    v186 = (_WORD *)((char *)v184 + HIBYTE(v54[v183]));
    *v186 = v54[v185];
    v187 = v180 + BYTE2(v54[v185]);
    v256 = v182;
    v188 = (unsigned __int64)(v182 << ((unsigned __int8)v180 + BYTE2(v54[v185]))) >> v130;
    v189 = (_WORD *)((char *)v186 + HIBYTE(v54[v185]));
    *v189 = v54[v188];
    v170 = v276;
    v171 = v187 + BYTE2(v54[v188]);
    v151 = (_WORD *)((char *)v189 + HIBYTE(v54[v188]));
    if ( v171 > 0x40 )
      goto LABEL_192;
  }
  v190 = v278 - 2;
  v211 = i;
  v191 = &v175[i];
  if ( v171 > 0x40 )
    goto LABEL_266;
LABEL_255:
  v227 = v171;
  do
  {
    v228 = v211;
    if ( v211 >= 8 )
    {
      LODWORD(v211) = v227 >> 3;
      v231 = v227 & 7;
      v230 = 0;
    }
    else
    {
      if ( !v211 )
        break;
      v229 = v227 >> 3;
      v230 = &v175[v211 - v229] < v175;
      if ( &v175[v211 - v229] >= v175 )
        LODWORD(v211) = v227 >> 3;
      v231 = v227 - 8 * v211;
    }
    v171 = v231;
    v191 = &v175[v228 - (unsigned int)v211];
    v211 = v228 - (unsigned int)v211;
    v179 = *(_QWORD *)v191;
    v192 = (unsigned __int64)v289;
    if ( (unsigned __int64)v151 > v190 || v230 )
      goto LABEL_194;
    v232 = (unsigned __int64)(v179 << v231) >> v130;
    *v151 = v54[v232];
    v227 = v231 + BYTE2(v54[v232]);
    v151 = (_WORD *)((char *)v151 + HIBYTE(v54[v232]));
  }
  while ( v227 <= 0x40 );
  v171 = v227;
LABEL_266:
  v192 = (unsigned __int64)v289;
  while ( (unsigned __int64)v151 <= v190 )
  {
LABEL_193:
    v193 = (unsigned __int64)(v179 << v171) >> v130;
    *v151 = v54[v193];
    v171 += BYTE2(v54[v193]);
    v151 = (_WORD *)((char *)v151 + HIBYTE(v54[v193]));
LABEL_194:
    ;
  }
LABEL_195:
  v265 = v191;
  if ( (unsigned __int64)v151 < v278 )
  {
    v194 = (unsigned __int64)(v179 << v171) >> v130;
    *(_BYTE *)v151 = v54[v194];
    if ( HIBYTE(v54[v194]) == 1 )
    {
      v171 += BYTE2(v54[v194]);
    }
    else if ( v171 <= 0x3F )
    {
      v171 += BYTE2(v54[v194]);
      if ( v171 >= 0x40 )
        v171 = 64;
    }
  }
  v196 = v251;
  if ( v251 > 0x40 )
  {
LABEL_219:
    v209 = v296 - 2;
    v210 = (unsigned __int64 *)&v129[v284];
  }
  else
  {
    while ( 1 )
    {
      if ( v284 >= 8 )
      {
        v199 = v196 >> 3;
        v196 &= 7u;
        v198 = 0;
      }
      else
      {
        if ( !v284 )
        {
          v209 = v296 - 2;
          v284 = 0;
          v210 = (unsigned __int64 *)v129;
          goto LABEL_269;
        }
        v197 = v196 >> 3;
        v198 = &v129[v284 - v197] < v129;
        v199 = v284;
        if ( &v129[v284 - v197] >= v129 )
          v199 = v196 >> 3;
        v196 -= 8 * v199;
      }
      v284 -= v199;
      v266 = *(_QWORD *)&v129[v284];
      if ( (unsigned __int64)v272 >= v192 || v198 )
        break;
      v200 = v266 << v196 >> v130;
      *(_WORD *)v272 = v54[v200];
      v201 = v196 + BYTE2(v54[v200]);
      v202 = v266 << v201 >> v130;
      v203 = &v272[HIBYTE(v54[v200])];
      *(_WORD *)v203 = v54[v202];
      LODWORD(v200) = v201 + BYTE2(v54[v202]);
      v204 = v266 << ((unsigned __int8)v201 + BYTE2(v54[v202])) >> v130;
      v205 = &v203[HIBYTE(v54[v202])];
      *(_WORD *)v205 = v54[v204];
      v206 = v200 + BYTE2(v54[v204]);
      v207 = v266 << v206 >> v130;
      v208 = &v205[HIBYTE(v54[v204])];
      *(_WORD *)v208 = v54[v207];
      v196 = v206 + BYTE2(v54[v207]);
      v272 = &v208[HIBYTE(v54[v207])];
      v170 = v276;
      if ( v196 > 0x40 )
        goto LABEL_219;
    }
    v209 = v296 - 2;
    v210 = (unsigned __int64 *)&v129[v284];
    if ( v196 > 0x40 )
      goto LABEL_280;
LABEL_269:
    v233 = v196;
    do
    {
      if ( v284 >= 8 )
      {
        v236 = v233 >> 3;
        v237 = v233 & 7;
        v235 = 0;
      }
      else
      {
        if ( !v284 )
          break;
        v234 = v233 >> 3;
        v235 = &v129[v284 - v234] < v129;
        v236 = v284;
        if ( &v129[v284 - v234] >= v129 )
          v236 = v233 >> 3;
        v237 = v233 - 8 * v236;
      }
      v196 = v237;
      v210 = (unsigned __int64 *)&v129[v284 - v236];
      v284 -= v236;
      v266 = *v210;
      if ( v272 > v209 || v235 )
        goto LABEL_280;
      v238 = v266 << v237 >> v130;
      *(_WORD *)v272 = v54[v238];
      v233 = v237 + BYTE2(v54[v238]);
      v272 += HIBYTE(v54[v238]);
    }
    while ( v233 <= 0x40 );
    v196 = v233;
LABEL_280:
    v170 = v276;
  }
  for ( j = v272; j <= v209; j += HIBYTE(v54[v240]) )
  {
    v240 = v266 << v196 >> v130;
    *(_WORD *)j = v54[v240];
    v196 += BYTE2(v54[v240]);
  }
  if ( j >= v296 )
  {
LABEL_286:
    result = v298;
    v242 = v250;
  }
  else
  {
    v241 = v266 << v196 >> v130;
    *j = v54[v241];
    if ( HIBYTE(v54[v241]) == 1 )
    {
      v196 += BYTE2(v54[v241]);
      goto LABEL_286;
    }
    result = v298;
    v242 = v250;
    if ( v196 <= 0x3F )
    {
      v196 += BYTE2(v54[v241]);
      if ( v196 >= 0x40 )
        v196 = 64;
    }
  }
  if ( v196 != 64 )
    result = -20;
  if ( v129 != (unsigned __int8 *)v210 )
    result = -20;
  if ( v171 != 64 )
    result = -20;
  if ( v175 != v265 )
    result = -20;
  if ( v170 != 64 )
    result = -20;
  if ( v282 != v242 )
    result = -20;
  if ( v243 != 64 )
    result = -20;
  if ( v287 != 6 )
    return -20;
  return result;
}


// Address: 0x13820e0 | Name: HUF_decompress4X4_DCtx_wksp
size_t __fastcall HUF_decompress4X4_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t DTableX4_wksp; // rax
  __int64 v11; // rcx

  DTableX4_wksp = HUF_readDTableX4_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
  v11 = DTableX4_wksp;
  if ( DTableX4_wksp > 0xFFFFFFFFFFFFFF88LL )
    return v11;
  v11 = -72;
  if ( DTableX4_wksp >= cSrcSize )
    return v11;
  else
    return HUF_decompress4X4_usingDTable_internal(dst, dstSize, &cSrc[DTableX4_wksp], cSrcSize - DTableX4_wksp, dctx);
}


// Address: 0x1382150 | Name: HUF_decompress4X4_DCtx
size_t __fastcall HUF_decompress4X4_DCtx(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t v8; // rax
  size_t v9; // rcx
  __int64 v11; // [rsp+0h] [rbp-828h] BYREF

  v8 = HUF_readDTableX4_wksp(dctx, cSrc, cSrcSize, &v11, 0x800u);
  v9 = v8;
  if ( v8 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v9 = -72;
    if ( v8 < cSrcSize )
      return HUF_decompress4X4_usingDTable_internal(dst, dstSize, (char *)cSrc + v8, cSrcSize - v8, dctx);
  }
  return v9;
}


// Address: 0x13821d0 | Name: HUF_decompress4X4
size_t __fastcall HUF_decompress4X4(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t v6; // rax
  size_t v7; // rcx
  __int64 v9; // [rsp+0h] [rbp-4838h] BYREF
  HUF_DTable s[4110]; // [rsp+800h] [rbp-4038h] BYREF

  memset(s, 0, 0x4004u);
  s[0] = 201326604;
  v6 = HUF_readDTableX4_wksp(s, cSrc, cSrcSize, &v9, 0x800u);
  v7 = v6;
  if ( v6 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v7 = -72;
    if ( v6 < cSrcSize )
      return HUF_decompress4X4_usingDTable_internal(dst, dstSize, (char *)cSrc + v6, cSrcSize - v6, s);
  }
  return v7;
}


// Address: 0x1382270 | Name: HUF_decompress1X_usingDTable
size_t __fastcall HUF_decompress1X_usingDTable(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( *((_BYTE *)DTable + 1) )
    return HUF_decompress1X4_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable);
  else
    return HUF_decompress1X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable);
}


// Address: 0x1382290 | Name: HUF_decompress4X_usingDTable
size_t __fastcall HUF_decompress4X_usingDTable(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  if ( *((_BYTE *)DTable + 1) )
    return HUF_decompress4X4_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable);
  else
    return HUF_decompress4X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable);
}


// Address: 0x13822b0 | Name: HUF_selectDecoder
U32 __fastcall HUF_selectDecoder(size_t dstSize, size_t cSrcSize)
{
  __int64 v2; // rax
  size_t v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // edx

  if ( cSrcSize >= dstSize )
    v2 = 15;
  else
    v2 = (unsigned int)(16 * cSrcSize / dstSize);
  v3 = dstSize >> 8;
  v4 = v2;
  v5 = algoTime[v4][0].tableTime + v3 * algoTime[v4][0].decode256Time;
  LODWORD(v3) = algoTime[v4][1].tableTime + algoTime[v4][1].decode256Time * v3;
  return (unsigned int)v3 + ((unsigned int)v3 >> 3) < v5;
}


// Address: 0x1382300 | Name: HUF_decompress
size_t __fastcall HUF_decompress(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t result; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  if ( !dstSize )
    return -70;
  result = -20;
  if ( cSrcSize <= dstSize )
  {
    if ( cSrcSize == dstSize )
    {
      memcpy(dst, cSrc, dstSize);
      return dstSize;
    }
    if ( cSrcSize == 1 )
    {
      memset(dst, *(unsigned __int8 *)cSrc, dstSize);
      return dstSize;
    }
    if ( cSrcSize >= dstSize )
      v5 = 15;
    else
      v5 = (unsigned int)(16 * cSrcSize / dstSize);
    v6 = v5;
    return funcs_13823A8[algoTime[v6][1].tableTime
                       + algoTime[v6][1].decode256Time * (unsigned int)(dstSize >> 8)
                       + ((algoTime[v6][1].tableTime + algoTime[v6][1].decode256Time * (unsigned int)(dstSize >> 8)) >> 3) < algoTime[v6][0].tableTime + (unsigned int)(dstSize >> 8) * algoTime[v6][0].decode256Time](
             dst,
             dstSize,
             cSrc,
             cSrcSize);
  }
  return result;
}


// Address: 0x13823b0 | Name: HUF_decompress4X_DCtx
size_t __fastcall HUF_decompress4X_DCtx(HUF_DTable *dctx, void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t result; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  size_t v11; // rcx
  size_t v12; // rcx
  _BYTE v13[2088]; // [rsp+0h] [rbp-828h] BYREF

  if ( !dstSize )
    return -70;
  result = -20;
  if ( cSrcSize <= dstSize )
  {
    if ( cSrcSize == dstSize )
    {
      memcpy(dst, cSrc, dstSize);
      return dstSize;
    }
    else if ( cSrcSize == 1 )
    {
      memset(dst, *(unsigned __int8 *)cSrc, dstSize);
      return dstSize;
    }
    else
    {
      if ( cSrcSize >= dstSize )
        v9 = 15;
      else
        v9 = (unsigned int)(16 * cSrcSize / dstSize);
      v10 = v9;
      if ( algoTime[v10][1].tableTime
         + algoTime[v10][1].decode256Time * (unsigned int)(dstSize >> 8)
         + ((algoTime[v10][1].tableTime + algoTime[v10][1].decode256Time * (unsigned int)(dstSize >> 8)) >> 3) >= algoTime[v10][0].tableTime + (unsigned int)(dstSize >> 8) * algoTime[v10][0].decode256Time )
      {
        result = HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, v13, 0x800u);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          v12 = result;
          result = -72;
          if ( v12 < cSrcSize )
            return HUF_decompress4X2_usingDTable_internal(dst, dstSize, (char *)cSrc + v12, cSrcSize - v12, dctx);
        }
      }
      else
      {
        result = HUF_readDTableX4_wksp(dctx, cSrc, cSrcSize, v13, 0x800u);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          v11 = result;
          result = -72;
          if ( v11 < cSrcSize )
            return HUF_decompress4X4_usingDTable_internal(dst, dstSize, (char *)cSrc + v11, cSrcSize - v11, dctx);
        }
      }
    }
  }
  return result;
}


// Address: 0x1382510 | Name: HUF_decompress4X_hufOnly
size_t __fastcall HUF_decompress4X_hufOnly(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  _BYTE v6[2056]; // [rsp+10h] [rbp-808h] BYREF

  return HUF_decompress4X_hufOnly_wksp(dctx, dst, dstSize, cSrc, cSrcSize, v6, 0x800u);
}


// Address: 0x1382540 | Name: HUF_decompress4X_hufOnly_wksp
size_t __fastcall HUF_decompress4X_hufOnly_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        char *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  __int64 v10; // rax
  size_t result; // rax
  __int64 v12; // rax
  size_t v13; // rcx
  size_t v14; // rcx

  if ( !dstSize )
    return -70;
  if ( !cSrcSize )
    return -20;
  if ( cSrcSize >= dstSize )
    v10 = 15;
  else
    v10 = (unsigned int)(16 * cSrcSize / dstSize);
  v12 = v10;
  if ( algoTime[v12][1].tableTime
     + algoTime[v12][1].decode256Time * (unsigned int)(dstSize >> 8)
     + ((algoTime[v12][1].tableTime + algoTime[v12][1].decode256Time * (unsigned int)(dstSize >> 8)) >> 3) >= algoTime[v12][0].tableTime + (unsigned int)(dstSize >> 8) * algoTime[v12][0].decode256Time )
  {
    result = HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      v14 = result;
      result = -72;
      if ( v14 < cSrcSize )
        return HUF_decompress4X2_usingDTable_internal(dst, dstSize, &cSrc[v14], cSrcSize - v14, dctx);
    }
  }
  else
  {
    result = HUF_readDTableX4_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      v13 = result;
      result = -72;
      if ( v13 < cSrcSize )
        return HUF_decompress4X4_usingDTable_internal(dst, dstSize, &cSrc[v13], cSrcSize - v13, dctx);
    }
  }
  return result;
}


// Address: 0x1382670 | Name: HUF_decompress1X_DCtx_wksp
size_t __fastcall HUF_decompress1X_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        unsigned __int8 *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t result; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  size_t v13; // rcx
  size_t v14; // rcx

  if ( !dstSize )
    return -70;
  result = -20;
  if ( cSrcSize <= dstSize )
  {
    if ( cSrcSize == dstSize )
    {
      memcpy(dst, cSrc, dstSize);
      return dstSize;
    }
    else if ( cSrcSize == 1 )
    {
      memset(dst, *cSrc, dstSize);
      return dstSize;
    }
    else
    {
      if ( cSrcSize >= dstSize )
        v11 = 15;
      else
        v11 = (unsigned int)(16 * cSrcSize / dstSize);
      v12 = v11;
      if ( algoTime[v12][1].tableTime
         + algoTime[v12][1].decode256Time * (unsigned int)(dstSize >> 8)
         + ((algoTime[v12][1].tableTime + algoTime[v12][1].decode256Time * (unsigned int)(dstSize >> 8)) >> 3) >= algoTime[v12][0].tableTime + (unsigned int)(dstSize >> 8) * algoTime[v12][0].decode256Time )
      {
        result = HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          v14 = result;
          result = -72;
          if ( v14 < cSrcSize )
            return HUF_decompress1X2_usingDTable_internal(dst, dstSize, &cSrc[v14], cSrcSize - v14, dctx);
        }
      }
      else
      {
        result = HUF_readDTableX4_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          v13 = result;
          result = -72;
          if ( v13 < cSrcSize )
            return HUF_decompress1X4_usingDTable_internal(dst, dstSize, &cSrc[v13], cSrcSize - v13, dctx);
        }
      }
    }
  }
  return result;
}


// Address: 0x13827d0 | Name: HUF_decompress1X_DCtx
size_t __fastcall HUF_decompress1X_DCtx(HUF_DTable *dctx, void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  _BYTE v6[2056]; // [rsp+10h] [rbp-808h] BYREF

  return HUF_decompress1X_DCtx_wksp(dctx, dst, dstSize, (unsigned __int8 *)cSrc, cSrcSize, v6, 0x800u);
}


