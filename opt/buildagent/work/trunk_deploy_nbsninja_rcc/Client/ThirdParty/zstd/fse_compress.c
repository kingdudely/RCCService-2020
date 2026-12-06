// Address: 0x1378f60 | Name: FSE_buildCTable_wksp
size_t __fastcall FSE_buildCTable_wksp(
        FSE_CTable *ct,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  __int64 v6; // r14
  unsigned int v7; // ebp
  unsigned int v8; // r12d
  size_t result; // rax
  unsigned int v10; // r11d
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r13d
  int v14; // ebx
  int v15; // r9d
  int v16; // r10d
  int v17; // r15d
  __int64 v18; // rbp
  bool v19; // cc
  FSE_CTable *v20; // r9
  FSE_CTable *v21; // rdi
  unsigned int v22; // r14d
  unsigned int v23; // ebp
  int v24; // r15d
  unsigned __int64 v25; // rcx
  __int64 v26; // rbp
  __int64 v27; // rax
  int v28; // ebx
  int v29; // r11d
  int v30; // edi
  FSE_CTable v31; // ecx
  unsigned int v32; // r10d
  unsigned int v34; // [rsp+4h] [rbp-440h]
  _DWORD v35[270]; // [rsp+Ch] [rbp-438h]

  v6 = 1;
  v7 = 1 << tableLog;
  v8 = (unsigned int)(1 << tableLog) >> 1;
  if ( tableLog )
    v6 = v8;
  result = -44;
  if ( 1LL << tableLog <= wkspSize )
  {
    v10 = v7 - 1;
    v34 = 1 << tableLog;
    v11 = v7 >> 3;
    *(_WORD *)ct = tableLog;
    *((_WORD *)ct + 1) = maxSymbolValue;
    v35[0] = 0;
    v12 = v7 - 1;
    v13 = maxSymbolValue + 1;
    if ( maxSymbolValue != -1 )
    {
      v14 = 0;
      v15 = 0;
      v12 = v7 - 1;
      do
      {
        v16 = v14 + 1;
        v17 = normalizedCounter[v14];
        if ( v17 == -1 )
        {
          v35[v16] = ++v15;
          v18 = v12--;
          *((_BYTE *)workSpace + v18) = v14;
        }
        else
        {
          v15 += v17;
          v35[v16] = v15;
        }
        v19 = v14 + 2 <= v13;
        ++v14;
      }
      while ( v19 );
    }
    v20 = &ct[v6 + 1];
    v21 = ct + 1;
    v35[v13] = v34 + 1;
    v22 = 0;
    v23 = 0;
    do
    {
      if ( normalizedCounter[v22] > 0 )
      {
        v24 = 0;
        do
        {
          *((_BYTE *)workSpace + v23) = v22;
          do
            v23 = v10 & (v11 + v8 + 3 + v23);
          while ( v23 > v12 );
          ++v24;
        }
        while ( v24 < normalizedCounter[v22] );
      }
      ++v22;
    }
    while ( v22 <= maxSymbolValue );
    result = -1;
    if ( !v23 )
    {
      v25 = 0;
      do
      {
        v26 = *((unsigned __int8 *)workSpace + v25);
        v27 = (unsigned int)v35[v26];
        v35[v26] = v27 + 1;
        *((_WORD *)v21 + v27) = v34 + v25++;
      }
      while ( v25 < v34 );
      result = 0;
      v28 = 0;
      v29 = 0;
      while ( 1 )
      {
        v30 = normalizedCounter[v28];
        if ( v30 == 1 )
          goto LABEL_24;
        if ( normalizedCounter[v28] )
          break;
LABEL_27:
        if ( ++v28 > maxSymbolValue )
          return result;
      }
      if ( v30 == -1 )
      {
LABEL_24:
        v20[2 * v28 + 1] = (tableLog << 16) - v34;
        v31 = v29 - 1;
        v30 = 1;
      }
      else
      {
        _BitScanReverse(&v32, v30 - 1);
        v20[2 * v28 + 1] = ((tableLog - v32) << 16) - (v30 << (tableLog - v32));
        v31 = v29 - v30;
      }
      v20[2 * v28] = v31;
      v29 += v30;
      goto LABEL_27;
    }
  }
  return result;
}


// Address: 0x1379160 | Name: FSE_buildCTable
size_t __fastcall FSE_buildCTable(
        FSE_CTable *ct,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  _QWORD v5[513]; // [rsp+0h] [rbp-1008h] BYREF

  v5[512] = __readfsqword(0x28u);
  return FSE_buildCTable_wksp(ct, normalizedCounter, maxSymbolValue, tableLog, v5, 0x1000u);
}


// Address: 0x13791b0 | Name: FSE_NCountWriteBound
size_t __fastcall FSE_NCountWriteBound(unsigned int maxSymbolValue, unsigned int tableLog)
{
  size_t result; // rax

  result = 512;
  if ( maxSymbolValue )
    return ((tableLog * (maxSymbolValue + 1)) >> 3) + 3;
  return result;
}


// Address: 0x13791d0 | Name: FSE_writeNCount
size_t __fastcall FSE_writeNCount(
        void *buffer,
        size_t bufferSize,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  size_t result; // rax
  size_t v6; // rax

  result = -44;
  if ( tableLog <= 0xC )
  {
    result = -1;
    if ( tableLog >= 5 )
    {
      v6 = 512;
      if ( maxSymbolValue )
        v6 = ((tableLog * (maxSymbolValue + 1)) >> 3) + 3;
      if ( v6 <= bufferSize )
        return FSE_writeNCount_generic(buffer, bufferSize, normalizedCounter, maxSymbolValue, tableLog, 1u);
      else
        return FSE_writeNCount_generic(buffer, bufferSize, normalizedCounter, maxSymbolValue, tableLog, 0);
    }
  }
  return result;
}


// Address: 0x1379220 | Name: _ZL23FSE_writeNCount_genericPvmPKsjjj
size_t __fastcall FSE_writeNCount_generic(
        void *header,
        size_t headerBufferSize,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        unsigned int writeIsSafe)
{
  unsigned int v6; // r10d
  unsigned int v7; // ebp
  char *v8; // r15
  int v9; // r11d
  char *v10; // r15
  unsigned int v11; // r14d
  int v12; // ecx
  unsigned int v13; // ebx
  _WORD *v14; // rsi
  size_t result; // rax
  int v16; // r9d
  unsigned int v17; // r8d
  int v18; // r12d
  __int64 v19; // rdi
  unsigned int v20; // ebp
  __int64 v21; // rdi
  const short *v22; // rax
  unsigned int v23; // ebx
  bool v24; // cf
  int v25; // eax
  int v26; // r13d
  int v27; // ebp
  int v28; // edx
  int v29; // ebp
  int v30; // r10d
  bool v31; // r15
  bool v32; // di
  bool v33; // cc
  unsigned int v34; // [rsp+0h] [rbp-50h]
  const short *v36; // [rsp+8h] [rbp-48h]
  char *v37; // [rsp+10h] [rbp-40h]

  v6 = writeIsSafe;
  v7 = maxSymbolValue;
  v8 = (char *)header + headerBufferSize;
  v9 = 1 << tableLog;
  if ( tableLog == 31 )
  {
    v10 = v8 - 2;
    v11 = 0;
    v12 = 4;
    LOWORD(v13) = 26;
    v14 = header;
    if ( !writeIsSafe )
    {
LABEL_3:
      result = -70;
      if ( v14 > (_WORD *)v10 )
        return result;
    }
  }
  else
  {
    v13 = tableLog - 5;
    v16 = v9 + 1;
    v17 = tableLog + 1;
    v10 = v8 - 2;
    v12 = 4;
    v18 = 0;
    v11 = 0;
    v14 = header;
    v37 = v10;
    v34 = v6;
    v36 = normalizedCounter;
    do
    {
      if ( v18 )
      {
        LODWORD(v19) = v11 - 1;
        do
          v19 = (unsigned int)(v19 + 1);
        while ( !normalizedCounter[v19] );
        if ( (unsigned int)v19 >= v11 + 24 )
        {
          while ( v6 || v14 <= (_WORD *)v10 )
          {
            v23 = (0xFFFF << v12) + v13;
            *v14++ = v23;
            v13 = HIWORD(v23);
            v20 = v11 + 24;
            v24 = (unsigned int)v19 < v11 + 48;
            v11 += 24;
            if ( v24 )
              goto LABEL_16;
          }
          return -70;
        }
        v20 = v11;
LABEL_16:
        if ( (unsigned int)v19 >= v20 + 3 )
        {
          do
          {
            v13 += 3 << v12;
            v12 += 2;
            v24 = (unsigned int)v19 < v20 + 6;
            v20 += 3;
          }
          while ( !v24 );
        }
        v11 = v19 + 1;
        v22 = &normalizedCounter[(unsigned int)v19];
        v13 += ((_DWORD)v19 - v20) << v12;
        if ( v12 < 15 )
        {
          v12 += 2;
        }
        else
        {
          if ( !v6 && v14 > (_WORD *)v10 )
            return -70;
          *v14++ = v13;
          v13 >>= 16;
          v12 -= 14;
        }
      }
      else
      {
        v21 = v11++;
        v22 = &normalizedCounter[v21];
      }
      v25 = *v22;
      v26 = -v25;
      if ( -v25 < 1 )
        v26 = v25;
      v27 = ~v16 + 2 * v9;
      if ( v25 + 1 < v9 )
        v27 = 0;
      v28 = v25 + v27 + 1;
      v29 = v28 << v12;
      v30 = 0;
      v31 = v28 < ~v16 + 2 * v9;
      v18 = 0;
      v32 = v28 == 1;
      v33 = v16 <= v26;
      v16 -= v26;
      if ( v33 )
        return -1;
      LOBYTE(v30) = v31;
      v12 = v17 + v12 - v30;
      if ( v16 >= v9 )
      {
        v10 = v37;
        v6 = v34;
        normalizedCounter = v36;
      }
      else
      {
        v10 = v37;
        v6 = v34;
        normalizedCounter = v36;
        do
        {
          --v17;
          v9 >>= 1;
        }
        while ( v16 < v9 );
      }
      v13 += v29;
      if ( v12 >= 17 )
      {
        if ( !v6 && v14 > (_WORD *)v10 )
          return -70;
        *v14++ = v13;
        v13 >>= 16;
        v12 -= 16;
      }
      LOBYTE(v18) = v32;
    }
    while ( v16 > 1 );
    v7 = maxSymbolValue;
    if ( !v6 )
      goto LABEL_3;
  }
  *v14 = v13;
  result = -1;
  if ( v11 <= v7 + 1 )
    return (char *)v14 + ((int)(v12 + ((unsigned int)((v12 + 7) >> 31) >> 29) + 7) >> 3) - (_BYTE *)header;
  return result;
}


// Address: 0x13794b0 | Name: FSE_count_simple
size_t __fastcall FSE_count_simple(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *src,
        size_t srcSize)
{
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // rbp
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // ecx

  v5 = (unsigned __int8 *)src;
  v6 = (unsigned __int8 *)src + srcSize;
  v7 = *maxSymbolValuePtr;
  memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
  if ( srcSize )
  {
    if ( (__int64)srcSize > 0 )
    {
      do
      {
        v8 = *v5++;
        ++count[v8];
      }
      while ( v5 < v6 );
    }
    do
      v9 = v7--;
    while ( !count[v9] );
    v10 = v7 + 1;
    *maxSymbolValuePtr = v10;
    v11 = 0;
    v12 = 0;
    do
    {
      if ( count[v11] > v12 )
        v12 = count[v11];
      ++v11;
    }
    while ( v11 <= v10 );
    return v12;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}


// Address: 0x1379560 | Name: FSE_countFast_wksp
size_t __fastcall FSE_countFast_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        unsigned int *workSpace)
{
  unsigned __int8 *v6; // rbx
  unsigned int v7; // r13d
  unsigned __int8 *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r13d
  unsigned int v12; // eax
  unsigned int v13; // ecx

  v6 = (unsigned __int8 *)source;
  if ( sourceSize > 0x5DB )
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, 0, workSpace);
  v7 = *maxSymbolValuePtr;
  memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
  if ( sourceSize )
  {
    v8 = &v6[sourceSize];
    do
    {
      v9 = *v6++;
      ++count[v9];
    }
    while ( v6 < v8 );
    do
      v10 = v7--;
    while ( !count[v10] );
    v11 = v7 + 1;
    *maxSymbolValuePtr = v11;
    v12 = 0;
    v13 = 0;
    do
    {
      if ( count[v12] > v13 )
        v13 = count[v12];
      ++v12;
    }
    while ( v12 <= v11 );
    return v13;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}


// Address: 0x1379630 | Name: _ZL23FSE_count_parallel_wkspPjS_PKvmjS_
size_t __fastcall FSE_count_parallel_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        unsigned int checkMax,
        unsigned int *const workSpace)
{
  unsigned int v10; // r13d
  unsigned __int8 *v11; // r8
  unsigned int v12; // eax
  char *v13; // rdi
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  unsigned int *v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int8 *v20; // rdx
  bool v21; // cf
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // edx
  bool v25; // zf
  unsigned int v26; // edx
  unsigned int v27; // ecx
  unsigned int v28; // esi
  __int64 v29; // rdx
  size_t v30; // rbx

  v10 = *maxSymbolValuePtr;
  memset(workSpace, 0, 0x1000u);
  if ( !sourceSize )
  {
    v30 = 0;
    memset(count, 0, v10 + 1);
    *maxSymbolValuePtr = 0;
    return v30;
  }
  v11 = (unsigned __int8 *)source + sourceSize;
  v12 = 255;
  if ( v10 )
    v12 = v10;
  if ( (__int64)sourceSize < 20 )
  {
    v20 = (unsigned __int8 *)source;
    v15 = checkMax;
    v16 = maxSymbolValuePtr;
    if ( source >= v11 )
      goto LABEL_9;
    goto LABEL_8;
  }
  v13 = (char *)source + sourceSize - 15;
  v14 = *(_DWORD *)source;
  v15 = checkMax;
  v16 = maxSymbolValuePtr;
  do
  {
    v17 = *((unsigned int *)source + 1);
    ++workSpace[(unsigned __int8)v14];
    ++workSpace[BYTE1(v14) + 256];
    ++workSpace[BYTE2(v14) + 512];
    ++workSpace[HIBYTE(v14) + 768];
    v18 = *((unsigned int *)source + 2);
    ++workSpace[(unsigned __int8)v17];
    ++workSpace[BYTE1(v17) + 256];
    ++*(unsigned int *const)((char *)workSpace + ((v17 >> 14) & 0x3FC) + 2048);
    ++workSpace[(v17 >> 24) + 768];
    v19 = *((unsigned int *)source + 3);
    ++workSpace[(unsigned __int8)v18];
    ++workSpace[BYTE1(v18) + 256];
    ++*(unsigned int *const)((char *)workSpace + ((v18 >> 14) & 0x3FC) + 2048);
    ++workSpace[(v18 >> 24) + 768];
    v14 = *((_DWORD *)source + 4);
    ++workSpace[(unsigned __int8)v19];
    ++workSpace[BYTE1(v19) + 256];
    ++*(unsigned int *const)((char *)workSpace + ((v19 >> 14) & 0x3FC) + 2048);
    ++workSpace[(v19 >> 24) + 768];
    v20 = (unsigned __int8 *)source + 16;
    v21 = (char *)source + 20 < v13;
    source = (char *)source + 16;
  }
  while ( v21 );
  if ( v20 < v11 )
  {
    do
    {
LABEL_8:
      v22 = *v20++;
      ++workSpace[v22];
    }
    while ( v11 != v20 );
  }
LABEL_9:
  if ( v15 && v12 <= 0xFE )
  {
    v23 = 255;
    while ( 1 )
    {
      v24 = workSpace[v23 + 768] + workSpace[v23 + 256] + workSpace[v23 + 512];
      v25 = workSpace[v23] + v24 == 0;
      workSpace[v23] += v24;
      if ( !v25 )
        return -48;
      if ( (unsigned int)--v23 <= v12 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    v26 = 0;
    v27 = 0;
    do
    {
      v28 = v27;
      v27 = workSpace[v26 + 768] + workSpace[v26 + 512] + workSpace[v26] + workSpace[v26 + 256];
      count[v26] = v27;
      if ( v27 <= v28 )
        v27 = v28;
      ++v26;
    }
    while ( v26 <= v12 );
    do
      v29 = v12--;
    while ( !count[v29] );
    *v16 = v12 + 1;
    return v27;
  }
}


// Address: 0x1379890 | Name: FSE_countFast
size_t __fastcall FSE_countFast(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize)
{
  unsigned __int8 *v5; // rbx
  unsigned int v6; // r13d
  unsigned __int8 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // r13d
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v14[1034]; // [rsp+0h] [rbp-1028h] BYREF

  v5 = (unsigned __int8 *)source;
  if ( sourceSize > 0x5DB )
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, 0, v14);
  v6 = *maxSymbolValuePtr;
  memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
  if ( sourceSize )
  {
    v7 = &v5[sourceSize];
    do
    {
      v8 = *v5++;
      ++count[v8];
    }
    while ( v5 < v7 );
    do
      v9 = v6--;
    while ( !count[v9] );
    v10 = v6 + 1;
    *maxSymbolValuePtr = v10;
    v11 = 0;
    v12 = 0;
    do
    {
      if ( count[v11] > v12 )
        v12 = count[v11];
      ++v11;
    }
    while ( v11 <= v10 );
    return v12;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}


// Address: 0x1379970 | Name: FSE_count_wksp
size_t __fastcall FSE_count_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        unsigned int *workSpace)
{
  unsigned __int8 *v7; // rbx
  unsigned int v8; // r8d
  unsigned __int8 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // edx

  v7 = (unsigned __int8 *)source;
  if ( *maxSymbolValuePtr <= 0xFE )
  {
    v8 = 1;
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, v8, workSpace);
  }
  *maxSymbolValuePtr = 255;
  if ( sourceSize > 0x5DB )
  {
    v8 = 0;
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, v8, workSpace);
  }
  memset(count, 0, 0x400u);
  if ( sourceSize )
  {
    v9 = &v7[sourceSize];
    do
    {
      v10 = *v7++;
      ++count[v10];
    }
    while ( v7 < v9 );
    LODWORD(v11) = 256;
    do
      v11 = (unsigned int)(v11 - 1);
    while ( !count[v11] );
    *maxSymbolValuePtr = v11;
    v12 = 0;
    v13 = 0;
    do
    {
      if ( count[v12] > v13 )
        v13 = count[v12];
      ++v12;
    }
    while ( v12 <= (unsigned int)v11 );
    return v13;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}


// Address: 0x1379a60 | Name: FSE_count
size_t __fastcall FSE_count(unsigned int *count, unsigned int *maxSymbolValuePtr, const void *src, size_t srcSize)
{
  unsigned __int8 *v5; // rbx
  unsigned int v6; // r8d
  unsigned __int8 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v13[1034]; // [rsp+0h] [rbp-1028h] BYREF

  v5 = (unsigned __int8 *)src;
  if ( *maxSymbolValuePtr <= 0xFE )
  {
    v6 = 1;
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, src, srcSize, v6, v13);
  }
  *maxSymbolValuePtr = 255;
  if ( srcSize > 0x5DB )
  {
    v6 = 0;
    return FSE_count_parallel_wksp(count, maxSymbolValuePtr, src, srcSize, v6, v13);
  }
  memset(count, 0, 0x400u);
  if ( srcSize )
  {
    v7 = &v5[srcSize];
    do
    {
      v8 = *v5++;
      ++count[v8];
    }
    while ( v5 < v7 );
    LODWORD(v9) = 256;
    do
      v9 = (unsigned int)(v9 - 1);
    while ( !count[v9] );
    *maxSymbolValuePtr = v9;
    v10 = 0;
    v11 = 0;
    do
    {
      if ( count[v10] > v11 )
        v11 = count[v10];
      ++v10;
    }
    while ( v10 <= (unsigned int)v9 );
    return v11;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}


// Address: 0x1379b50 | Name: _Z17FSE_sizeof_CTablejj
size_t __fastcall FSE_sizeof_CTable(unsigned int maxSymbolValue, unsigned int tableLog)
{
  size_t result; // rax

  result = -44;
  if ( tableLog <= 0xC )
    return 4LL * ((1 << (tableLog - 1)) + 2 * maxSymbolValue + 3);
  return result;
}


// Address: 0x1379b80 | Name: FSE_createCTable
FSE_CTable *__fastcall FSE_createCTable(unsigned int maxSymbolValue, unsigned int tableLog)
{
  char v2; // cl

  v2 = 15;
  if ( tableLog < 0xF )
    v2 = tableLog;
  return (FSE_CTable *)malloc(4LL * ((1 << (v2 - 1)) + 2 * maxSymbolValue + 3));
}


// Address: 0x1379bb0 | Name: FSE_freeCTable
// Alternative name is 'j_.free_0'
// attributes: thunk
void __fastcall FSE_freeCTable(FSE_CTable *ct)
{
  free(ct);
}


// Address: 0x1379bc0 | Name: FSE_optimalTableLog_internal
unsigned int __fastcall FSE_optimalTableLog_internal(
        unsigned int maxTableLog,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int minus)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int result; // eax

  _BitScanReverse(&v4, srcSize - 1);
  v5 = v4 ^ 0xFFFFFFE0;
  v6 = v4 - minus;
  v7 = v5 + 33;
  _BitScanReverse(&v8, maxSymbolValue);
  v9 = (v8 ^ 0xFFFFFFE0) + 34;
  if ( v7 < v9 )
    v9 = v7;
  v10 = 11;
  if ( maxTableLog )
    v10 = maxTableLog;
  if ( v6 < v10 )
    v10 = v6;
  if ( v9 > v10 )
    v10 = v9;
  v11 = 5;
  if ( v10 > 5 )
    v11 = v10;
  result = 12;
  if ( v11 < 0xC )
    return v11;
  return result;
}


// Address: 0x1379c10 | Name: FSE_optimalTableLog
unsigned int __fastcall FSE_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int result; // eax

  _BitScanReverse(&v3, srcSize - 1);
  v3 ^= 0x1Fu;
  v4 = 29 - v3;
  v5 = 32 - v3;
  _BitScanReverse(&v3, maxSymbolValue);
  v6 = (v3 ^ 0xFFFFFFE0) + 34;
  if ( v5 < v6 )
    v6 = v5;
  v7 = 11;
  if ( maxTableLog )
    v7 = maxTableLog;
  if ( v4 < v7 )
    v7 = v4;
  if ( v6 > v7 )
    v7 = v6;
  v8 = 5;
  if ( v7 > 5 )
    v8 = v7;
  result = 12;
  if ( v8 < 0xC )
    return v8;
  return result;
}


// Address: 0x1379c60 | Name: FSE_normalizeCount
size_t __fastcall FSE_normalizeCount(
        short *normalizedCounter,
        unsigned int tableLog,
        const unsigned int *count,
        size_t total,
        unsigned int maxSymbolValue)
{
  unsigned int v5; // ebx
  size_t result; // rax
  size_t v7; // r13
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v13; // edx
  size_t v14; // rbp
  __int16 v15; // ax
  unsigned int v16; // esi
  unsigned int v17; // r14d
  __int64 v18; // r15
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rsi
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // rdx
  unsigned int v25; // ebx
  unsigned int v26; // esi
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rax
  int v34; // ebx
  size_t v35; // rax
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // rsi
  unsigned int v38; // edx
  __int16 v39; // cx
  size_t v40; // [rsp+0h] [rbp-58h]
  char v41; // [rsp+8h] [rbp-50h]
  int v42; // [rsp+14h] [rbp-44h]

  v5 = 11;
  if ( tableLog )
    v5 = tableLog;
  result = -1;
  if ( v5 < 5 )
    return result;
  result = -44;
  if ( v5 > 0xC )
    return result;
  v7 = total;
  _BitScanReverse(&v8, total - 1);
  v9 = (v8 ^ 0xFFFFFFE0) + 33;
  _BitScanReverse(&v10, maxSymbolValue);
  v11 = (v10 ^ 0xFFFFFFE0) + 34;
  if ( v9 < v11 )
    v11 = v9;
  result = -1;
  if ( v5 < v11 )
    return result;
  v41 = 62 - v5;
  v13 = 1 << v5;
  v40 = v5;
  v14 = v7 >> v5;
  v42 = 1 << v5;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  do
  {
    v18 = count[v17];
    if ( v18 == v7 )
      return 0;
    if ( (_DWORD)v18 )
    {
      if ( (unsigned int)v18 <= (unsigned int)v14 )
      {
        normalizedCounter[v17] = -1;
        --v13;
      }
      else
      {
        v19 = 0x4000000000000000LL / v7 * v18;
        v20 = v19 >> v41;
        if ( (__int16)(v19 >> v41) <= 7 )
          LOWORD(v20) = v20
                      + ((unsigned __int64)dword_4E6EA0[(__int16)v20] << (62 - (unsigned __int8)v5 - 20) < v19 - ((__int64)(__int16)v20 << v41));
        if ( (__int16)v20 > v15 )
          v16 = v17;
        if ( (__int16)v20 >= v15 )
          v15 = v20;
        normalizedCounter[v17] = v20;
        v13 -= (__int16)v20;
        LODWORD(v14) = v7 >> v5;
      }
    }
    else
    {
      normalizedCounter[v17] = 0;
    }
    ++v17;
  }
  while ( v17 <= maxSymbolValue );
  if ( normalizedCounter[v16] >> 1 > -v13 )
  {
    normalizedCounter[v16] += v13;
    return v40;
  }
  v21 = (3 * v7) >> ((unsigned __int8)v5 + 1);
  v22 = 0;
  v23 = 0;
  do
  {
    v24 = count[v22];
    if ( count[v22] )
    {
      if ( (unsigned int)v24 <= (unsigned int)v14 )
      {
        normalizedCounter[v22] = -1;
      }
      else
      {
        if ( (unsigned int)v24 > (unsigned int)v21 )
        {
          normalizedCounter[v22] = -2;
          goto LABEL_34;
        }
        normalizedCounter[v22] = 1;
      }
      ++v23;
      v7 -= v24;
    }
    else
    {
      normalizedCounter[v22] = 0;
    }
LABEL_34:
    ++v22;
  }
  while ( v22 <= maxSymbolValue );
  v25 = v42 - v23;
  if ( v7 / (unsigned int)(v42 - v23) > (unsigned int)v21 )
  {
    v26 = 0;
    v27 = 3 * v7 / (2 * v25);
    do
    {
      if ( (unsigned __int16)normalizedCounter[v26] == 65534 )
      {
        v28 = count[v26];
        if ( (unsigned int)v28 <= (unsigned int)v27 )
        {
          normalizedCounter[v26] = 1;
          ++v23;
          v7 -= v28;
        }
      }
      ++v26;
    }
    while ( v26 <= maxSymbolValue );
    v25 = v42 - v23;
  }
  if ( v23 == maxSymbolValue + 1 )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    do
    {
      if ( count[v29] > v31 )
      {
        v31 = count[v29];
        v30 = v29;
      }
      ++v29;
    }
    while ( v29 <= maxSymbolValue );
    normalizedCounter[v30] += v25;
  }
  else
  {
    if ( v7 )
    {
      v32 = ~(-1LL << (v41 - 1));
      v33 = v32 + ((unsigned __int64)v25 << v41);
      v34 = 0;
      v35 = v33 / v7;
      while ( 1 )
      {
        if ( (unsigned __int16)normalizedCounter[v34] == 65534 )
        {
          v36 = v32 + v35 * count[v34];
          v37 = v32 >> v41;
          if ( (unsigned int)(v36 >> v41) == (_DWORD)v37 )
            return -1;
          normalizedCounter[v34] = (v36 >> v41) - v37;
          v32 = v36;
        }
        if ( ++v34 > maxSymbolValue )
          return v40;
      }
    }
    if ( v25 )
    {
      v38 = 0;
      do
      {
        v39 = normalizedCounter[v38];
        if ( v39 > 0 )
        {
          --v25;
          normalizedCounter[v38] = v39 + 1;
        }
        v38 = (v38 + 1) % (maxSymbolValue + 1);
      }
      while ( v25 );
    }
  }
  return v40;
}


// Address: 0x1379fb0 | Name: FSE_buildCTable_raw
size_t __fastcall FSE_buildCTable_raw(FSE_CTable *ct, unsigned int nbBits)
{
  unsigned int v2; // r9d
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rax
  size_t result; // rax
  __m128i v6; // xmm5
  __int64 v7; // rcx
  __m128i si128; // xmm1
  __m128i v9; // xmm2
  __int64 v10; // rbx
  __int64 v11; // rdx
  __m128i v12; // xmm8
  __m128i v13; // xmm9
  __m128i v14; // xmm10
  __m128i v15; // xmm6
  __m128i v16; // xmm4
  __m128i v17; // xmm3
  __m128i *v18; // rdx
  __int64 v19; // rcx
  __m128i v20; // xmm0
  FSE_CTable *v21; // rcx
  unsigned int v22; // esi
  unsigned int v23; // edx

  v2 = 1 << nbBits;
  if ( !nbBits )
    return -1;
  *(_WORD *)ct = nbBits;
  *((_WORD *)ct + 1) = v2 - 1;
  v3 = 1;
  if ( v2 > 1 )
    v3 = v2;
  if ( v3 < 8 )
  {
    v4 = 0;
    goto LABEL_16;
  }
  v4 = (unsigned int)v3 & 0xFFFFFFF8;
  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v2), 0);
  v7 = ((unsigned __int8)((v4 - 8) >> 3) + 1) & 3;
  if ( v4 - 8 < 0x18 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
    v9 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    v10 = 0;
    if ( (((unsigned __int8)((v4 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_15;
    goto LABEL_13;
  }
  v11 = v7 - (((v4 - 8) >> 3) + 1);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
  v9 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
  v10 = 0;
  v12 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
  v13 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
  v14 = _mm_load_si128((const __m128i *)&xmmword_3E6220);
  v15 = _mm_load_si128((const __m128i *)&xmmword_3E9970);
  do
  {
    v16 = _mm_add_epi32(v6, si128);
    v17 = _mm_add_epi32(v6, v9);
    *(__m128i *)&ct[v10 + 1] = _mm_packs_epi32(
                                 _mm_srai_epi32(_mm_slli_epi32(v17, 0x10u), 0x10u),
                                 _mm_srai_epi32(_mm_slli_epi32(v16, 0x10u), 0x10u));
    *(__m128i *)&ct[v10 + 5] = _mm_packs_epi32(
                                 _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v17, v12), 0x10u), 0x10u),
                                 _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v16, v12), 0x10u), 0x10u));
    *(__m128i *)&ct[v10 + 9] = _mm_packs_epi32(
                                 _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v17, v13), 0x10u), 0x10u),
                                 _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v16, v13), 0x10u), 0x10u));
    *(__m128i *)&ct[v10 + 13] = _mm_packs_epi32(
                                  _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v17, v14), 0x10u), 0x10u),
                                  _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v16, v14), 0x10u), 0x10u));
    v10 += 16;
    v9 = _mm_add_epi32(v9, v15);
    si128 = _mm_add_epi32(si128, v15);
    v11 += 4;
  }
  while ( v11 );
  if ( (((unsigned __int8)((v4 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_13:
    v18 = (__m128i *)&ct[v10 + 1];
    v19 = -v7;
    v20 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    do
    {
      *v18 = _mm_packs_epi32(
               _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v6, v9), 0x10u), 0x10u),
               _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v6, si128), 0x10u), 0x10u));
      v9 = _mm_add_epi32(v9, v20);
      si128 = _mm_add_epi32(si128, v20);
      ++v18;
      ++v19;
    }
    while ( v19 );
  }
LABEL_15:
  if ( v3 != v4 )
  {
    do
    {
LABEL_16:
      *((_WORD *)ct + v4 + 2) = v2 + v4;
      ++v4;
    }
    while ( v4 < v2 );
  }
  v21 = &ct[(v2 >> 1) + 1];
  v22 = (nbBits << 16) - v2;
  result = 0;
  v23 = 0;
  do
  {
    v21[2 * v23 + 1] = v22;
    v21[2 * v23] = v23 - 1;
    ++v23;
  }
  while ( v23 <= v2 - 1 );
  return result;
}


// Address: 0x137a220 | Name: FSE_buildCTable_rle
size_t __fastcall FSE_buildCTable_rle(FSE_CTable *ct, BYTE symbolValue)
{
  *(_WORD *)ct = 0;
  *((_WORD *)ct + 1) = symbolValue;
  ct[1] = 0;
  *(_QWORD *)&ct[2 * symbolValue + 2] = 0;
  return 0;
}


// Address: 0x137a240 | Name: FSE_compress_usingCTable
size_t __fastcall FSE_compress_usingCTable(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const FSE_CTable *ct)
{
  return FSE_compress_usingCTable_generic(dst, dstSize, src, srcSize, ct, srcSize + (srcSize >> 7) <= dstSize);
}


// Address: 0x137a260 | Name: _ZL32FSE_compress_usingCTable_genericPvmPKvmPKjj
size_t __fastcall FSE_compress_usingCTable_generic(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const FSE_CTable *ct,
        const unsigned int fast)
{
  char v7; // r14
  char *v8; // rcx
  __int64 v9; // rsi
  char *v10; // r13
  __int16 v11; // ax
  const FSE_CTable *v12; // r12
  unsigned __int64 *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  const FSE_CTable *v16; // rbx
  unsigned __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rcx
  const FSE_CTable *v20; // r15
  unsigned __int64 v21; // rsi
  __int64 v22; // rbp
  char *v23; // r13
  __int64 v24; // rcx
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r11
  int v28; // esi
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r11
  __int64 v33; // rax
  __int64 v34; // rdi
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  int v37; // esi
  __int64 v38; // rdi
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r11
  unsigned int v41; // ecx
  const FSE_CTable *v42; // rax
  unsigned __int64 *v43; // rdx
  unsigned __int64 *v44; // r9
  __int64 v45; // rax
  __int64 v46; // r9
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  int v50; // r8d
  unsigned __int64 v51; // r14
  __int64 v52; // rax
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // r15
  __int64 v56; // rbx
  unsigned __int64 v57; // rdi
  __int64 v58; // rdx
  unsigned __int64 v59; // rax
  int v60; // r8d
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // rbp
  __int64 v63; // rdi
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // r11
  unsigned int v66; // eax
  unsigned int v67; // r8d
  unsigned __int64 v68; // r10
  unsigned int v69; // esi
  unsigned __int64 *v70; // rbp
  __int64 v71; // rax
  unsigned __int64 v72; // r15
  char v73; // cl
  __int64 *v74; // rax
  int v75; // edx
  __int64 v76; // r15
  unsigned int v77; // edx
  unsigned __int64 *v78; // rcx
  unsigned __int64 *v79; // [rsp+0h] [rbp-78h]
  void *v81; // [rsp+10h] [rbp-68h]
  const FSE_CTable *v82; // [rsp+18h] [rbp-60h]
  const FSE_CTable *v83; // [rsp+20h] [rbp-58h]
  __int64 v84; // [rsp+28h] [rbp-50h]
  const FSE_CTable *v86; // [rsp+38h] [rbp-40h]
  unsigned __int64 *v87; // [rsp+40h] [rbp-38h]

  if ( srcSize < 3 )
    return 0;
  if ( dstSize < 9 )
    return 0;
  v7 = srcSize;
  v8 = (char *)src + srcSize;
  v79 = (unsigned __int64 *)((char *)dst + dstSize - 8);
  v9 = (unsigned __int8)*(v8 - 1);
  v10 = v8 - 1;
  v11 = *(_WORD *)ct;
  v12 = ct + 1;
  v84 = *(unsigned __int16 *)ct;
  if ( (v7 & 1) != 0 )
  {
    if ( v11 )
      v15 = 1 << (v11 - 1);
    else
      v15 = 1;
    v20 = &v12[v15];
    v21 = *((unsigned __int16 *)v12
          + (int)v20[2 * v9]
          + ((unsigned __int64)(((v20[2 * v9 + 1] + 0x8000) & 0xFFFF0000) - v20[2 * v9 + 1]) >> ((v20[2 * v9 + 1]
                                                                                                + 0x8000) >> 16)));
    v22 = (unsigned __int8)*(v10 - 1);
    v23 = v10 - 1;
    if ( v11 )
      v24 = 1 << (v11 - 1);
    else
      v24 = 1;
    v83 = &v12[v24];
    v17 = *((unsigned __int16 *)v12
          + (int)v83[2 * v22]
          + ((unsigned __int64)(((v83[2 * v22 + 1] + 0x8000) & 0xFFFF0000) - v83[2 * v22 + 1]) >> ((v83[2 * v22 + 1]
                                                                                                  + 0x8000) >> 16)));
    v29 = (unsigned __int8)*(v23 - 1);
    v30 = v21 + v20[2 * v29 + 1];
    v31 = v30 >> 16;
    v32 = (unsigned int)v21 & BIT_mask[v30 >> 16];
    v25 = (unsigned __int64)(v23 - 1);
    v82 = v20;
    v26 = *((unsigned __int16 *)v12 + (int)v20[2 * v29] + (v21 >> ((unsigned int)(v21 + v20[2 * v29 + 1]) >> 16)));
    v13 = (unsigned __int64 *)((char *)dst + (v30 >> 19));
    *(_QWORD *)dst = v32;
    if ( !fast && v13 > v79 )
      v13 = v79;
    v28 = v31 & 7;
    v27 = v32 >> (v31 & 0xF8);
  }
  else
  {
    v13 = (unsigned __int64 *)dst;
    if ( v11 )
      v14 = 1 << (v11 - 1);
    else
      v14 = 1;
    v16 = &v12[v14];
    v17 = *((unsigned __int16 *)v12
          + (int)v16[2 * v9]
          + ((unsigned __int64)(((v16[2 * v9 + 1] + 0x8000) & 0xFFFF0000) - v16[2 * v9 + 1]) >> ((v16[2 * v9 + 1]
                                                                                                + 0x8000) >> 16)));
    v18 = (unsigned __int8)*(v10 - 1);
    v83 = v16;
    if ( v11 )
      v19 = 1 << (v11 - 1);
    else
      v19 = 1;
    v25 = (unsigned __int64)(v10 - 1);
    v82 = &v12[v19];
    v26 = *((unsigned __int16 *)v12
          + (int)v82[2 * v18]
          + ((unsigned __int64)(((v82[2 * v18 + 1] + 0x8000) & 0xFFFF0000) - v82[2 * v18 + 1]) >> ((v82[2 * v18 + 1]
                                                                                                  + 0x8000) >> 16)));
    v27 = 0;
    v28 = 0;
  }
  v81 = dst;
  if ( (v7 & 2) == 0 )
  {
    v33 = *(unsigned __int8 *)(v25 - 1);
    v34 = (int)v83[2 * v33];
    v35 = (v17 + v83[2 * v33 + 1]) >> 16;
    v36 = v27 | ((unsigned __int64)((unsigned int)v17 & BIT_mask[v35]) << v28);
    v37 = v35 + v28;
    v17 = *((unsigned __int16 *)v12 + v34 + (v17 >> v35));
    v38 = *(unsigned __int8 *)(v25 - 2);
    v25 -= 2LL;
    v39 = (v26 + v82[2 * v38 + 1]) >> 16;
    v40 = v36 | ((unsigned __int64)((unsigned int)v26 & BIT_mask[v39]) << v37);
    v41 = v39 + v37;
    v42 = v12;
    v26 = *((unsigned __int16 *)v12 + (int)v82[2 * v38] + (v26 >> ((unsigned int)(v26 + v82[2 * v38 + 1]) >> 16)));
    v43 = (unsigned __int64 *)((char *)v13 + (v41 >> 3));
    *v13 = v40;
    if ( fast )
    {
      v28 = v41 & 7;
      v27 = v40 >> (v41 & 0xF8);
      v44 = v79;
    }
    else
    {
      v44 = v79;
      if ( v43 > v79 )
        v43 = v79;
      v28 = v41 & 7;
      v27 = v40 >> (v41 & 0xF8);
    }
    dst = v81;
    if ( v25 <= (unsigned __int64)src )
      goto LABEL_39;
    goto LABEL_32;
  }
  v42 = v12;
  v43 = v13;
  v44 = v79;
  if ( v25 > (unsigned __int64)src )
  {
LABEL_32:
    v86 = v42;
    do
    {
      v87 = v43;
      v45 = *(unsigned __int8 *)(v25 - 1);
      v46 = (int)v83[2 * v45];
      v47 = v17 + v83[2 * v45 + 1];
      v48 = v47 >> 14;
      v47 >>= 16;
      v49 = v27
          | ((unsigned __int64)((unsigned int)v17 & *(const unsigned int *)((char *)BIT_mask + (v48 & 0x3FFFFFFFCLL))) << v28);
      v50 = v47 + v28;
      v51 = *((unsigned __int16 *)v86 + v46 + (v17 >> v47));
      v52 = *(unsigned __int8 *)(v25 - 2);
      v53 = (unsigned __int64)((unsigned int)v26
                             & *(const unsigned int *)((char *)BIT_mask
                                                     + (((v26 + v82[2 * v52 + 1]) >> 14) & 0x3FFFFFFFCLL))) << v50;
      v54 = (v26 + v82[2 * v52 + 1]) >> 16;
      v55 = v26 >> ((unsigned int)(v26 + v82[2 * v52 + 1]) >> 16);
      v56 = (int)v82[2 * v52];
      v57 = v49 | v53;
      v58 = *(unsigned __int8 *)(v25 - 3);
      v59 = (v51 + v83[2 * v58 + 1]) >> 16;
      v60 = v54 + v50;
      v61 = *((unsigned __int16 *)v86 + v56 + v55);
      v62 = v57 | ((unsigned __int64)(BIT_mask[v59] & (unsigned int)v51) << v60);
      v63 = *(unsigned __int8 *)(v25 - 4);
      v64 = (v61 + v82[2 * v63 + 1]) >> 16;
      v65 = v62
          | ((unsigned __int64)(BIT_mask[v64] & (unsigned int)v61) << ((unsigned __int8)((unsigned int)(v51 + v83[2 * v58 + 1]) >> 16)
                                                                     + (unsigned __int8)v60));
      v25 -= 4LL;
      v66 = v64 + v59 + v60;
      v17 = *((unsigned __int16 *)v86 + (int)v83[2 * v58] + (v51 >> ((unsigned int)(v51 + v83[2 * v58 + 1]) >> 16)));
      v26 = *((unsigned __int16 *)v86 + (int)v82[2 * v63] + (v61 >> ((unsigned int)(v61 + v82[2 * v63 + 1]) >> 16)));
      *v87 = v65;
      v43 = (unsigned __int64 *)((char *)v87 + (v66 >> 3));
      if ( v43 > v79 )
        v43 = v79;
      if ( fast )
        v43 = (unsigned __int64 *)((char *)v87 + (v66 >> 3));
      v28 = v66 & 7;
      v27 = v65 >> (v66 & 0xF8);
    }
    while ( v25 > (unsigned __int64)src );
    dst = v81;
    v44 = v79;
  }
LABEL_39:
  v67 = BIT_mask[(unsigned int)v84];
  v68 = v27 | ((unsigned __int64)(v67 & (unsigned int)v17) << v28);
  v69 = v84 + v28;
  v70 = (unsigned __int64 *)((char *)v43 + (v69 >> 3));
  if ( v70 > v44 )
    v70 = v44;
  *v43 = v68;
  v71 = v69 & 7;
  v72 = (v68 >> (v69 & 0xF8)) | ((unsigned __int64)(v67 & (unsigned int)v26) << v71);
  v73 = v84 + v71;
  *v70 = v72;
  v74 = (__int64 *)((char *)v70 + ((unsigned __int64)(v84 + v71) >> 3));
  if ( v74 > (__int64 *)v44 )
    v74 = (__int64 *)v44;
  v75 = v73 & 7;
  v76 = (v72 >> (v73 & 0xF8)) | (1LL << v75);
  v77 = v75 + 1;
  *v74 = v76;
  v78 = (unsigned __int64 *)((char *)v74 + (v77 >> 3));
  if ( v44 <= v78 )
    return 0;
  else
    return (size_t)v78 + ((v77 & 7) != 0) - (_QWORD)dst;
}


// Address: 0x137a760 | Name: FSE_compressBound
size_t __fastcall FSE_compressBound(size_t size)
{
  return size + (size >> 7) + 512;
}


// Address: 0x137a780 | Name: FSE_compress_wksp
size_t __fastcall FSE_compress_wksp(
        char *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        FSE_CTable *workSpace,
        size_t wkspSize)
{
  int v10; // edx
  int v11; // ecx
  size_t result; // rax
  size_t v13; // r12
  FSE_CTable *v14; // rax
  unsigned int v15; // ebp
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  size_t v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // esi
  unsigned int v29; // ebp
  unsigned __int64 v30; // rdx
  unsigned int *v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned int maxSymbolValuePtr; // [rsp+4h] [rbp-664h] BYREF
  unsigned int *v34; // [rsp+8h] [rbp-660h]
  size_t headerBufferSize; // [rsp+10h] [rbp-658h]
  size_t v36; // [rsp+18h] [rbp-650h]
  __int64 v37; // [rsp+20h] [rbp-648h]
  void *v38; // [rsp+28h] [rbp-640h]
  short normalizedCounter[256]; // [rsp+30h] [rbp-638h] BYREF
  unsigned int s[270]; // [rsp+230h] [rbp-438h] BYREF

  maxSymbolValuePtr = maxSymbolValue;
  v10 = 1 << (tableLog - 1);
  v11 = 1024;
  if ( tableLog > 0xC )
    v11 = 1 << (tableLog - 2);
  result = -44;
  if ( v11 + v10 + 2 * maxSymbolValue + 3 > wkspSize )
    return result;
  if ( srcSize < 2 )
    return 0;
  v13 = dstSize;
  v14 = &workSpace[2 * maxSymbolValue + 3 + v10];
  v38 = v14;
  v37 = v10 + 2 * maxSymbolValue + 3;
  if ( maxSymbolValue )
  {
    v15 = 11;
    if ( tableLog )
      v15 = tableLog;
    if ( maxSymbolValue <= 0xFE )
    {
      v16 = 1;
      v34 = s;
      goto LABEL_48;
    }
  }
  else
  {
    maxSymbolValuePtr = 255;
    v15 = 11;
    if ( tableLog )
      v15 = tableLog;
  }
  maxSymbolValuePtr = 255;
  v34 = s;
  if ( srcSize <= 0x5DB )
  {
    headerBufferSize = dstSize;
    memset(s, 0, 0x400u);
    v17 = src;
    do
    {
      v18 = *v17++;
      ++s[v18];
    }
    while ( v17 < &src[srcSize] );
    LODWORD(v19) = 256;
    do
      v19 = (unsigned int)(v19 - 1);
    while ( !s[v19] );
    maxSymbolValuePtr = v19;
    v20 = 0;
    v21 = 0;
    v13 = headerBufferSize;
    do
    {
      if ( s[v20] > v21 )
        v21 = s[v20];
      ++v20;
    }
    while ( v20 <= (unsigned int)v19 );
    v22 = v21;
    if ( v21 == srcSize )
      return 1;
    goto LABEL_23;
  }
  v16 = 0;
LABEL_48:
  result = FSE_count_parallel_wksp(s, &maxSymbolValuePtr, src, srcSize, v16, v14);
  v22 = result;
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    return result;
  if ( result == srcSize )
    return 1;
LABEL_23:
  result = 0;
  if ( v22 != 1 )
  {
    v36 = srcSize >> 7;
    if ( v22 >= srcSize >> 7 )
    {
      _BitScanReverse(&v23, srcSize - 1);
      v23 ^= 0x1Fu;
      v24 = 29 - v23;
      v25 = 32 - v23;
      _BitScanReverse(&v23, maxSymbolValuePtr);
      v26 = (v23 ^ 0xFFFFFFE0) + 34;
      if ( v25 < v26 )
        v26 = v25;
      if ( v24 >= v15 )
        v24 = v15;
      if ( v26 > v24 )
        v24 = v26;
      v27 = 5;
      if ( v24 > 5 )
        v27 = v24;
      v28 = 12;
      if ( v27 < 0xC )
        v28 = v27;
      LODWORD(headerBufferSize) = v28;
      v29 = maxSymbolValuePtr;
      result = FSE_normalizeCount(normalizedCounter, v28, v34, srcSize, maxSymbolValuePtr);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
      {
        v30 = 512;
        if ( v29 )
          v30 = (((unsigned int)headerBufferSize * (v29 + 1)) >> 3) + 3;
        result = FSE_writeNCount_generic(dst, v13, normalizedCounter, v29, headerBufferSize, v30 <= v13);
        v31 = (unsigned int *)&dst[result];
        if ( result >= 0xFFFFFFFFFFFFFF89LL )
          v31 = (unsigned int *)dst;
        v34 = v31;
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          result = FSE_buildCTable_wksp(workSpace, normalizedCounter, v29, headerBufferSize, v38, wkspSize - 4 * v37);
          if ( result <= 0xFFFFFFFFFFFFFF88LL )
          {
            result = FSE_compress_usingCTable_generic(
                       v34,
                       &dst[v13] - (char *)v34,
                       src,
                       srcSize,
                       workSpace,
                       srcSize + v36 <= &dst[v13] - (char *)v34);
            if ( result <= 0xFFFFFFFFFFFFFF88LL )
            {
              if ( !result )
                return 0;
              v32 = (char *)v34 + result - dst;
              result = 0;
              if ( v32 < srcSize - 1 )
                return v32;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x137aac0 | Name: FSE_compress2
size_t __fastcall FSE_compress2(
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  size_t result; // rax
  FSE_CTable workSpace[3586]; // [rsp+8h] [rbp-3810h] BYREF
  unsigned __int64 v8; // [rsp+3810h] [rbp-8h]

  v8 = __readfsqword(0x28u);
  result = -44;
  if ( tableLog <= 0xC )
    return FSE_compress_wksp(
             (char *)dst,
             dstCapacity,
             (unsigned __int8 *)src,
             srcSize,
             maxSymbolValue,
             tableLog,
             workSpace,
             0x3804u);
  return result;
}


// Address: 0x137ab20 | Name: FSE_compress
size_t __fastcall FSE_compress(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  FSE_CTable workSpace[3586]; // [rsp+8h] [rbp-3810h] BYREF
  unsigned __int64 v6; // [rsp+3810h] [rbp-8h]

  v6 = __readfsqword(0x28u);
  return FSE_compress_wksp((char *)dst, dstCapacity, (unsigned __int8 *)src, srcSize, 0xFFu, 0xBu, workSpace, 0x3804u);
}


// Address: 0x137b870 | Name: HUF_optimalTableLog
unsigned int __fastcall HUF_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  unsigned int result; // eax

  _BitScanReverse(&v3, srcSize - 1);
  v3 ^= 0x1Fu;
  v4 = 30 - v3;
  v5 = 32 - v3;
  _BitScanReverse(&v3, maxSymbolValue);
  v6 = (v3 ^ 0xFFFFFFE0) + 34;
  if ( v5 < v6 )
    v6 = v5;
  v7 = 11;
  if ( maxTableLog )
    v7 = maxTableLog;
  if ( v4 < v7 )
    v7 = v4;
  if ( v6 > v7 )
    v7 = v6;
  v8 = 5;
  if ( v7 > 5 )
    v8 = v7;
  result = 12;
  if ( v8 < 0xC )
    return v8;
  return result;
}


