// Address: 0x1378dd0 | Name: FSE_decompress_wksp
size_t __fastcall FSE_decompress_wksp(
        void *dst,
        size_t dstCapacity,
        const void *cSrc,
        size_t cSrcSize,
        FSE_DTable *workSpace,
        unsigned int maxLog)
{
  size_t result; // rax
  size_t v11; // rbp
  unsigned int v12; // [rsp+0h] [rbp-248h] BYREF
  unsigned int tableLogPtr; // [rsp+4h] [rbp-244h] BYREF
  size_t originalSize; // [rsp+8h] [rbp-240h]
  short normalizedCounter[284]; // [rsp+10h] [rbp-238h] BYREF

  originalSize = dstCapacity;
  v12 = 255;
  result = FSE_readNCount(normalizedCounter, &v12, &tableLogPtr, cSrc, cSrcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v11 = result;
    result = -44;
    if ( tableLogPtr <= maxLog )
    {
      result = FSE_buildDTable(workSpace, normalizedCounter, v12, tableLogPtr);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
        return FSE_decompress_usingDTable(dst, originalSize, (char *)cSrc + v11, cSrcSize - v11, workSpace);
    }
  }
  return result;
}


// Address: 0x137ab80 | Name: FSE_createDTable
FSE_DTable *__fastcall FSE_createDTable(unsigned int tableLog)
{
  if ( tableLog >= 0xF )
    LOBYTE(tableLog) = 15;
  return (FSE_DTable *)malloc((unsigned int)((4 << tableLog) + 4));
}


// Address: 0x137aba0 | Name: FSE_freeDTable
// Alternative name is 'j_.free_1'
// attributes: thunk
void __fastcall FSE_freeDTable(FSE_DTable *dt)
{
  free(dt);
}


// Address: 0x137abb0 | Name: FSE_buildDTable
size_t __fastcall FSE_buildDTable(
        FSE_DTable *dt,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  unsigned int v4; // r9d
  size_t result; // rax
  __int16 v6; // r8
  unsigned int v7; // r10d
  unsigned int v8; // eax
  int v9; // r12d
  __int64 v10; // r11
  __int16 v11; // cx
  __int64 v12; // rbx
  unsigned int v13; // edx
  __int64 v14; // rbp
  int v15; // ebp
  __int64 v16; // r14
  __int64 v17; // rbp
  int v18; // ecx
  __int64 v19; // r14
  unsigned int v20; // ebx
  int v21; // r15d
  int v22; // r10d
  int v23; // r15d
  unsigned __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int v26; // ebp
  unsigned int v27; // ebx
  _WORD v28[284]; // [rsp+8h] [rbp-238h]

  v4 = 1 << tableLog;
  result = -46;
  if ( maxSymbolValue > 0xFF )
    return result;
  v6 = tableLog;
  result = -44;
  if ( tableLog > 0xC )
    return result;
  v7 = maxSymbolValue + 1;
  v8 = v4 - 1;
  v9 = 0x10000 << (tableLog - 1) >> 16;
  v10 = maxSymbolValue + 1;
  if ( maxSymbolValue )
  {
    v11 = 1;
    v12 = 0;
    v13 = v4 - 1;
    do
    {
      LODWORD(v14) = normalizedCounter[v12];
      if ( (_DWORD)v14 == -1 )
      {
        v14 = v13--;
        BYTE2(dt[v14 + 1]) = v12;
        LOWORD(v14) = 1;
      }
      else if ( v9 <= (int)v14 )
      {
        v11 = 0;
      }
      v28[v12] = v14;
      v15 = normalizedCounter[v12 + 1];
      if ( v15 == -1 )
      {
        v16 = v13--;
        BYTE2(dt[v16 + 1]) = v12 + 1;
        LOWORD(v15) = 1;
      }
      else if ( v9 <= v15 )
      {
        v11 = 0;
      }
      v28[v12 + 1] = v15;
      v12 += 2;
    }
    while ( v7 - (unsigned __int64)(v7 & 1) != v12 );
    if ( (v7 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_19;
  }
  v11 = 1;
  v12 = 0;
  v13 = v4 - 1;
  if ( (v7 & 1) != 0 )
  {
LABEL_19:
    LODWORD(v17) = normalizedCounter[v12];
    if ( (_DWORD)v17 == -1 )
    {
      v17 = v13--;
      BYTE2(dt[v17 + 1]) = v12;
      LOWORD(v17) = 1;
    }
    else if ( v9 <= (int)v17 )
    {
      v11 = 0;
    }
    v28[v12] = v17;
  }
LABEL_25:
  *(_WORD *)dt = v6;
  *((_WORD *)dt + 1) = v11;
  if ( !v7 )
    goto LABEL_40;
  v18 = (v4 >> 3) + (v4 >> 1) + 3;
  v19 = 0;
  v20 = 0;
  do
  {
    v21 = normalizedCounter[v19];
    if ( v21 > 0 )
    {
      v22 = v21 & 1;
      if ( (unsigned __int16)v21 != 1 )
      {
        v23 = v21 - v22;
        do
        {
          BYTE2(dt[v20 + 1]) = v19;
          do
            v20 = v8 & (v18 + v20);
          while ( v20 > v13 );
          BYTE2(dt[v20 + 1]) = v19;
          do
            v20 = v8 & (v18 + v20);
          while ( v20 > v13 );
          v23 -= 2;
        }
        while ( v23 );
      }
      if ( v22 )
      {
        BYTE2(dt[v20 + 1]) = v19;
        do
          v20 = v8 & (v18 + v20);
        while ( v20 > v13 );
      }
    }
    ++v19;
  }
  while ( v19 != v10 );
  result = -1;
  if ( !v20 )
  {
LABEL_40:
    result = 0;
    v24 = 0;
    do
    {
      v25 = BYTE2(dt[v24 + 1]);
      v26 = (unsigned __int16)v28[v25];
      v28[v25] = v26 + 1;
      _BitScanReverse(&v27, v26);
      HIBYTE(dt[v24 + 1]) = v6 - v27;
      LOWORD(dt[++v24]) = ((_WORD)v26 << (v6 - v27)) - v4;
    }
    while ( v24 < v4 );
  }
  return result;
}


// Address: 0x137ae10 | Name: FSE_buildDTable_rle
size_t __fastcall FSE_buildDTable_rle(FSE_DTable *dt, BYTE symbolValue)
{
  *dt = 0;
  *((_WORD *)dt + 2) = 0;
  *((_BYTE *)dt + 6) = symbolValue;
  *((_BYTE *)dt + 7) = 0;
  return 0;
}


// Address: 0x137ae30 | Name: FSE_buildDTable_raw
size_t __fastcall FSE_buildDTable_raw(FSE_DTable *dt, unsigned int nbBits)
{
  size_t result; // rax
  unsigned __int64 v3; // rcx

  if ( !nbBits )
    return -1;
  *(_WORD *)dt = nbBits;
  *((_WORD *)dt + 1) = 1;
  result = 0;
  v3 = 0;
  do
  {
    LOWORD(dt[v3 + 1]) = 0;
    BYTE2(dt[v3 + 1]) = v3;
    HIBYTE(dt[++v3]) = nbBits;
  }
  while ( v3 < (unsigned int)(1 << nbBits) );
  return result;
}


// Address: 0x137ae80 | Name: FSE_decompress_usingDTable
size_t __fastcall FSE_decompress_usingDTable(
        void *dst,
        size_t originalSize,
        const void *cSrc,
        size_t cSrcSize,
        const FSE_DTable *dt)
{
  size_t v5; // r9
  char *v7; // r10
  char *v8; // r11
  __int64 v9; // r15
  unsigned int v10; // r14d
  int v11; // r14d
  signed __int64 v12; // r12
  char *v13; // rdi
  __int64 v14; // r15
  unsigned int v15; // r14d
  int v16; // r14d
  signed __int64 v17; // r12
  unsigned int v18; // eax
  int v19; // esi
  unsigned __int64 v20; // rbp
  unsigned int v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // eax
  int v25; // r10d
  unsigned __int64 v26; // rax
  unsigned int v27; // r14d
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  const FSE_DTable *v31; // r8
  unsigned int v32; // esi
  char *v33; // r13
  __int64 v34; // rdi
  __int64 v35; // rcx
  unsigned __int64 v36; // rbp
  const FSE_DTable *v37; // r8
  unsigned int v38; // r10d
  char *v39; // r13
  char *v40; // r14
  __int64 v41; // rsi
  __int64 v42; // rcx
  __int64 v43; // rbx
  _BOOL4 v44; // ecx
  unsigned int v45; // edi
  unsigned __int64 v46; // rdi
  unsigned int v47; // esi
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rbx
  unsigned int v50; // esi
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rbp
  int v53; // ecx
  int v54; // esi
  unsigned __int64 v55; // rax
  int v56; // ecx
  char *v57; // r10
  __int64 v58; // r11
  char v59; // bl
  int v60; // edi
  unsigned __int64 v61; // rbp
  unsigned int v62; // esi
  char *v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // r12
  __int64 v67; // r14
  char v68; // bl
  int v69; // edi
  unsigned __int64 v70; // rax
  __int64 v71; // rdi
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v75; // rdi
  _BOOL4 v76; // ecx
  unsigned int v77; // esi
  int v78; // edi
  unsigned __int64 v79; // rsi
  int v80; // r10d
  unsigned __int64 v81; // rsi
  int v82; // edi
  unsigned __int64 v83; // rbx
  int v84; // r10d
  unsigned __int64 v85; // rbx
  __int64 v86; // rdi
  char v87; // r9
  unsigned __int64 v88; // rax
  int v89; // r10d
  unsigned __int64 v90; // r14
  __int64 v91; // r11
  char v92; // bl
  int v93; // esi
  unsigned __int64 v94; // rax
  unsigned int v95; // r10d
  _BYTE *v96; // rcx
  __int64 v97; // rdi
  __int64 v98; // rsi
  __int64 v99; // r12
  unsigned __int64 v100; // rdi
  __int64 v101; // r14
  char v102; // bl
  int v103; // esi
  unsigned __int64 v104; // rbp
  __int64 v105; // rsi
  __int64 v106; // rcx
  __int64 v107; // rdx
  char *v109; // [rsp+0h] [rbp-38h]

  v5 = cSrcSize;
  v7 = (char *)dst + originalSize;
  v8 = (char *)dst + originalSize - 3;
  if ( !*((_WORD *)dt + 1) )
  {
    if ( !cSrcSize )
      return -72;
    if ( cSrcSize < 8 )
    {
      v14 = *(unsigned __int8 *)cSrc;
      switch ( cSrcSize )
      {
        case 2uLL:
          goto LABEL_34;
        case 3uLL:
          goto LABEL_33;
        case 4uLL:
          goto LABEL_32;
        case 5uLL:
          goto LABEL_31;
        case 6uLL:
          goto LABEL_30;
        case 7uLL:
          v14 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 6) << 48;
LABEL_30:
          v14 += (unsigned __int64)*((unsigned __int8 *)cSrc + 5) << 40;
LABEL_31:
          v14 += (unsigned __int64)*((unsigned __int8 *)cSrc + 4) << 32;
LABEL_32:
          v14 += (unsigned __int64)*((unsigned __int8 *)cSrc + 3) << 24;
LABEL_33:
          v14 += (unsigned __int64)*((unsigned __int8 *)cSrc + 2) << 16;
LABEL_34:
          v14 += (unsigned __int64)*((unsigned __int8 *)cSrc + 1) << 8;
          break;
        default:
          break;
      }
      if ( !*((char *)cSrc + cSrcSize - 1) )
        return -20;
      v13 = (char *)dst + originalSize;
      v109 = (char *)dst;
      _BitScanReverse(&v24, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
      v16 = 72 - 8 * cSrcSize - v24;
      v17 = 0;
    }
    else
    {
      if ( !*((char *)cSrc + cSrcSize - 1) )
        return -1;
      if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
        return v5;
      v13 = (char *)dst + originalSize;
      v109 = (char *)dst;
      v14 = *(_QWORD *)((char *)cSrc + cSrcSize - 8);
      _BitScanReverse(&v15, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
      v16 = 8 - v15;
      v17 = cSrcSize - 8;
    }
    v25 = *(unsigned __int16 *)dt;
    v26 = (unsigned __int64)(v14 << v16) >> 1 >> ((63 - v25) & 0x3F);
    v27 = v25 + v16;
    if ( v27 <= 0x40 )
    {
      if ( v17 >= 8 )
      {
        v17 -= v27 >> 3;
        v27 &= 7u;
LABEL_57:
        v14 = *(_QWORD *)((char *)cSrc + v17);
        goto LABEL_58;
      }
      if ( v17 )
      {
        v28 = v27 >> 3;
        v29 = (unsigned int)v17;
        if ( (char *)cSrc + v17 - v28 >= cSrc )
          v29 = (unsigned int)v28;
        v17 -= v29;
        v27 -= 8 * v29;
        goto LABEL_57;
      }
      v17 = 0;
    }
LABEL_58:
    v36 = (unsigned __int64)(v14 << v27) >> 1 >> ((63 - v25) & 0x3F);
    v37 = dt + 1;
    v38 = v27 + v25;
    if ( v38 >= 0x41 )
    {
      v39 = v109;
      v40 = v13;
      goto LABEL_120;
    }
    v40 = v13;
    if ( v17 >= 8 )
    {
      v17 -= v38 >> 3;
      v38 &= 7u;
      v14 = *(_QWORD *)((char *)cSrc + v17);
    }
    else if ( v17 )
    {
      v41 = v38 >> 3;
      v42 = (unsigned int)v17;
      if ( (char *)cSrc + v17 - v41 >= cSrc )
        v42 = (unsigned int)v41;
      v17 -= v42;
      v38 -= 8 * v42;
      v14 = *(_QWORD *)((char *)cSrc + v17);
      if ( v38 > 0x40 )
      {
        v39 = v109;
LABEL_120:
        v90 = (unsigned __int64)(v40 - 2);
        v5 = -70;
        if ( (unsigned __int64)v39 > v90 )
          return v5;
        while ( 1 )
        {
          v91 = LOWORD(v37[v26]);
          v92 = BYTE2(v37[v26]);
          v93 = HIBYTE(v37[v26]);
          v94 = (unsigned __int64)(v14 << v38) >> 1 >> (63 - (unsigned __int8)v93);
          v95 = v93 + v38;
          v96 = v39 + 1;
          *v39 = v92;
          if ( v95 > 0x40 )
          {
            v107 = 2;
LABEL_144:
            *v96 = BYTE2(v37[v36]);
            return &v39[v107] - v109;
          }
          if ( v17 >= 8 )
          {
            v99 = v17 - (v95 >> 3);
            v95 &= 7u;
          }
          else
          {
            if ( !v17 )
            {
              v99 = 0;
              if ( (unsigned __int64)v96 > v90 )
                return v5;
              goto LABEL_129;
            }
            v97 = v95 >> 3;
            v98 = (unsigned int)v17;
            if ( (char *)cSrc + v17 - v97 >= cSrc )
              v98 = (unsigned int)v97;
            v99 = v17 - v98;
            v95 -= 8 * v98;
          }
          v14 = *(_QWORD *)((char *)cSrc + v99);
          if ( (unsigned __int64)v96 > v90 )
            return v5;
LABEL_129:
          v100 = v90;
          v101 = LOWORD(v37[v36]);
          v102 = BYTE2(v37[v36]);
          v103 = HIBYTE(v37[v36]);
          v104 = (unsigned __int64)(v14 << v95) >> 1 >> (63 - (unsigned __int8)v103);
          v26 = v91 + v94;
          v38 = v103 + v95;
          v39[1] = v102;
          if ( v38 > 0x40 )
          {
            v96 = v39 + 2;
            v107 = 3;
            v36 = v26;
            goto LABEL_144;
          }
          v39 += 2;
          if ( v99 >= 8 )
          {
            v17 = v99 - (v38 >> 3);
            v38 &= 7u;
          }
          else
          {
            if ( !v99 )
            {
              v17 = 0;
              goto LABEL_137;
            }
            v105 = v38 >> 3;
            v106 = (unsigned int)v99;
            if ( (char *)cSrc + v99 - v105 >= cSrc )
              v106 = (unsigned int)v105;
            v17 = v99 - v106;
            v38 -= 8 * v106;
          }
          v14 = *(_QWORD *)((char *)cSrc + v17);
LABEL_137:
          v36 = v101 + v104;
          v90 = v100;
          if ( (unsigned __int64)v39 > v100 )
            return v5;
        }
      }
    }
    else
    {
      v17 = 0;
    }
    v39 = v109;
    while ( 1 )
    {
      if ( v17 >= 8 )
      {
        v77 = v38 >> 3;
        v38 &= 7u;
        v76 = 0;
      }
      else
      {
        if ( !v17 )
        {
          v17 = 0;
          goto LABEL_120;
        }
        v75 = v38 >> 3;
        v76 = (char *)cSrc + v17 - v75 < cSrc;
        v77 = v17;
        if ( (char *)cSrc + v17 - v75 >= cSrc )
          v77 = v38 >> 3;
        v38 -= 8 * v77;
      }
      v17 -= v77;
      v14 = *(_QWORD *)((char *)cSrc + v17);
      if ( v39 < v8 && !v76 )
      {
        v78 = HIBYTE(v37[v26]);
        v79 = (unsigned __int64)(v14 << v38) >> 1 >> (63 - (unsigned __int8)v78);
        v80 = v78 + v38;
        v81 = LOWORD(v37[v26]) + v79;
        *v39 = BYTE2(v37[v26]);
        v82 = HIBYTE(v37[v36]);
        v83 = (unsigned __int64)(v14 << v80) >> 1 >> (63 - (unsigned __int8)v82);
        v84 = v82 + v80;
        v85 = LOWORD(v37[v36]) + v83;
        v39[1] = BYTE2(v37[v36]);
        v86 = LOWORD(v37[v81]);
        v87 = BYTE2(v37[v81]);
        LODWORD(v81) = HIBYTE(v37[v81]);
        v88 = (unsigned __int64)(v14 << v84) >> 1 >> (63 - (unsigned __int8)v81);
        v89 = v81 + v84;
        v39[2] = v87;
        LODWORD(v81) = HIBYTE(v37[v85]);
        v26 = v86 + v88;
        v36 = LOWORD(v37[v85]) + ((unsigned __int64)(v14 << v89) >> 1 >> (63 - (unsigned __int8)v81));
        v38 = v81 + v89;
        v39[3] = BYTE2(v37[v85]);
        v39 += 4;
        if ( v38 <= 0x40 )
          continue;
      }
      goto LABEL_120;
    }
  }
  if ( !cSrcSize )
    return -72;
  if ( cSrcSize < 8 )
  {
    v9 = *(unsigned __int8 *)cSrc;
    switch ( cSrcSize )
    {
      case 2uLL:
        goto LABEL_19;
      case 3uLL:
        goto LABEL_18;
      case 4uLL:
        goto LABEL_17;
      case 5uLL:
        goto LABEL_16;
      case 6uLL:
        goto LABEL_15;
      case 7uLL:
        v9 |= (unsigned __int64)*((unsigned __int8 *)cSrc + 6) << 48;
LABEL_15:
        v9 += (unsigned __int64)*((unsigned __int8 *)cSrc + 5) << 40;
LABEL_16:
        v9 += (unsigned __int64)*((unsigned __int8 *)cSrc + 4) << 32;
LABEL_17:
        v9 += (unsigned __int64)*((unsigned __int8 *)cSrc + 3) << 24;
LABEL_18:
        v9 += (unsigned __int64)*((unsigned __int8 *)cSrc + 2) << 16;
LABEL_19:
        v9 += (unsigned __int64)*((unsigned __int8 *)cSrc + 1) << 8;
        break;
      default:
        break;
    }
    if ( *((char *)cSrc + cSrcSize - 1) )
    {
      _BitScanReverse(&v18, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
      v11 = 72 - 8 * cSrcSize - v18;
      v12 = 0;
      goto LABEL_22;
    }
    return -20;
  }
  if ( !*((char *)cSrc + cSrcSize - 1) )
    return -1;
  if ( cSrcSize > 0xFFFFFFFFFFFFFF88LL )
    return v5;
  v9 = *(_QWORD *)((char *)cSrc + cSrcSize - 8);
  _BitScanReverse(&v10, (unsigned __int8)*((char *)cSrc + cSrcSize - 1));
  v11 = 8 - v10;
  v12 = cSrcSize - 8;
LABEL_22:
  v19 = *(unsigned __int16 *)dt;
  v20 = (unsigned __int64)(v9 << v11) >> 1 >> ((63 - v19) & 0x3F);
  v21 = v19 + v11;
  if ( v21 > 0x40 )
    goto LABEL_47;
  if ( v12 >= 8 )
  {
    v12 -= v21 >> 3;
    v21 &= 7u;
LABEL_46:
    v9 = *(_QWORD *)((char *)cSrc + v12);
    goto LABEL_47;
  }
  if ( v12 )
  {
    v22 = v21 >> 3;
    v23 = (unsigned int)v12;
    if ( (char *)cSrc + v12 - v22 >= cSrc )
      v23 = (unsigned int)v22;
    v12 -= v23;
    v21 -= 8 * v23;
    goto LABEL_46;
  }
  v12 = 0;
LABEL_47:
  v30 = (unsigned __int64)(v9 << v21) >> 1 >> ((63 - v19) & 0x3F);
  v31 = dt + 1;
  v32 = v21 + v19;
  if ( v32 >= 0x41 )
    goto LABEL_48;
  if ( v12 >= 8 )
  {
    v12 -= v32 >> 3;
    v32 &= 7u;
    v9 = *(_QWORD *)((char *)cSrc + v12);
LABEL_69:
    v33 = (char *)dst;
    while ( 1 )
    {
      if ( v12 >= 8 )
      {
        v45 = v32 >> 3;
        v32 &= 7u;
        v44 = 0;
      }
      else
      {
        if ( !v12 )
        {
          v12 = 0;
          goto LABEL_81;
        }
        v43 = v32 >> 3;
        v44 = (char *)cSrc + v12 - v43 < cSrc;
        v45 = v12;
        if ( (char *)cSrc + v12 - v43 >= cSrc )
          v45 = v32 >> 3;
        v32 -= 8 * v45;
      }
      v12 -= v45;
      v9 = *(_QWORD *)((char *)cSrc + v12);
      if ( v33 < v8 && !v44 )
      {
        v46 = v9 << v32;
        v47 = HIBYTE(v31[v20]) + v32;
        v48 = LOWORD(v31[v20]) + (v46 >> -HIBYTE(v31[v20]));
        *v33 = BYTE2(v31[v20]);
        v49 = v9 << v47;
        v50 = HIBYTE(v31[v30]) + v47;
        v51 = LOWORD(v31[v30]) + (v49 >> -HIBYTE(v31[v30]));
        v33[1] = BYTE2(v31[v30]);
        v52 = v9 << v50;
        v53 = HIBYTE(v31[v48]);
        v54 = v53 + v50;
        v20 = LOWORD(v31[v48]) + (v52 >> -(char)v53);
        v33[2] = BYTE2(v31[v48]);
        v55 = v9 << v54;
        v56 = HIBYTE(v31[v51]);
        v32 = v56 + v54;
        v30 = LOWORD(v31[v51]) + (v55 >> -(char)v56);
        v33[3] = BYTE2(v31[v51]);
        v33 += 4;
        if ( v32 <= 0x40 )
          continue;
      }
      goto LABEL_81;
    }
  }
  if ( !v12 )
  {
    v12 = 0;
    goto LABEL_69;
  }
  v34 = v32 >> 3;
  v35 = (unsigned int)v12;
  if ( (char *)cSrc + v12 - v34 >= cSrc )
    v35 = (unsigned int)v34;
  v12 -= v35;
  v32 -= 8 * v35;
  v9 = *(_QWORD *)((char *)cSrc + v12);
  if ( v32 <= 0x40 )
    goto LABEL_69;
LABEL_48:
  v33 = (char *)dst;
LABEL_81:
  v57 = v7 - 2;
  v5 = -70;
  if ( v33 > v57 )
    return v5;
  while ( 1 )
  {
    v58 = LOWORD(v31[v20]);
    v59 = BYTE2(v31[v20]);
    v60 = HIBYTE(v31[v20]);
    v61 = (unsigned __int64)(v9 << v32) >> -(char)v60;
    v62 = v60 + v32;
    v63 = v33 + 1;
    *v33 = v59;
    if ( v62 > 0x40 )
    {
      v73 = 2;
      goto LABEL_105;
    }
    if ( v12 >= 8 )
    {
      v66 = v12 - (v62 >> 3);
      v62 &= 7u;
      goto LABEL_89;
    }
    if ( v12 )
    {
      v64 = v62 >> 3;
      v65 = (unsigned int)v12;
      if ( (char *)cSrc + v12 - v64 >= cSrc )
        v65 = (unsigned int)v64;
      v66 = v12 - v65;
      v62 -= 8 * v65;
LABEL_89:
      v9 = *(_QWORD *)((char *)cSrc + v66);
      if ( v63 > v57 )
        return v5;
      goto LABEL_90;
    }
    v66 = 0;
    if ( v63 > v57 )
      return v5;
LABEL_90:
    v67 = LOWORD(v31[v30]);
    v68 = BYTE2(v31[v30]);
    v69 = HIBYTE(v31[v30]);
    v70 = (unsigned __int64)(v9 << v62) >> -(char)v69;
    v32 = v69 + v62;
    v20 = v58 + v61;
    v33[1] = v68;
    if ( v32 > 0x40 )
      break;
    v33 += 2;
    if ( v66 >= 8 )
    {
      v12 = v66 - (v32 >> 3);
      v32 &= 7u;
LABEL_97:
      v9 = *(_QWORD *)((char *)cSrc + v12);
      v30 = v67 + v70;
      if ( v33 > v57 )
        return v5;
    }
    else
    {
      if ( v66 )
      {
        v71 = v32 >> 3;
        v72 = (unsigned int)v66;
        if ( (char *)cSrc + v66 - v71 >= cSrc )
          v72 = (unsigned int)v71;
        v12 = v66 - v72;
        v32 -= 8 * v72;
        goto LABEL_97;
      }
      v12 = 0;
      v30 = v67 + v70;
      if ( v33 > v57 )
        return v5;
    }
  }
  v63 = v33 + 2;
  v73 = 3;
  v30 = v20;
LABEL_105:
  *v63 = BYTE2(v31[v30]);
  return &v33[v73] - (_BYTE *)dst;
}


// Address: 0x137b7c0 | Name: FSE_decompress
size_t __fastcall FSE_decompress(void *dst, size_t dstCapacity, const void *cSrc, size_t cSrcSize)
{
  size_t result; // rax
  size_t v7; // rbx
  unsigned int maxSVPtr; // [rsp+8h] [rbp-4240h] BYREF
  unsigned int tableLogPtr; // [rsp+Ch] [rbp-423Ch] BYREF
  short normalizedCounter[256]; // [rsp+10h] [rbp-4238h] BYREF
  FSE_DTable v11[4110]; // [rsp+210h] [rbp-4038h] BYREF

  maxSVPtr = 255;
  result = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, cSrc, cSrcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v7 = result;
    result = -44;
    if ( tableLogPtr <= 0xC )
    {
      result = FSE_buildDTable(v11, normalizedCounter, maxSVPtr, tableLogPtr);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
        return FSE_decompress_usingDTable(dst, dstCapacity, (char *)cSrc + v7, cSrcSize - v7, v11);
    }
  }
  return result;
}


