// Address: 0x2294bb0 | Name: LZ4_sizeofStateHC
int __cdecl LZ4_sizeofStateHC()
{
  return (int)&stru_40038;
}


// Address: 0x2294bc0 | Name: LZ4_compress_HC_extStateHC_fastReset
int __fastcall LZ4_compress_HC_extStateHC_fastReset(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int compressionLevel)
{
  int result; // eax
  bool v10; // zf
  unsigned __int64 v11; // r14
  int v12; // eax
  __int16 v13; // cx
  const char *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int srcSizePtr; // [rsp+Ch] [rbp-3Ch] BYREF
  char *v18; // [rsp+10h] [rbp-38h]

  srcSizePtr = srcSize;
  result = 0;
  if ( ((unsigned __int8)state & 7) == 0 )
  {
    v10 = *((_BYTE *)state + 262183) == 0;
    v18 = dst;
    if ( v10 )
    {
      v11 = *((_QWORD *)state + 0x8000) - *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)state);
      *((_QWORD *)state + 0x8000) = v11;
      *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)state) = 0;
      *((_QWORD *)state + 32773) = 0;
    }
    else
    {
      v11 = -1;
      *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
      *((_QWORD *)state + 32773) = 0;
      *((_DWORD *)state + 65545) = 9;
    }
    v12 = 9;
    if ( compressionLevel > 0 )
      v12 = compressionLevel;
    v13 = 12;
    if ( v12 < 12 )
      v13 = v12;
    *((_WORD *)state + 131090) = v13;
    if ( v11 >= 0x40000001 )
    {
      v11 = 0;
      memset(state, 0, 0x20000u);
      memset((char *)state + 0x20000, 255, 0x20000u);
    }
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)state) = v11 + 0x10000;
    v14 = &src[-65536LL - v11];
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)state) = (unsigned __int64)v14;
    *((_QWORD *)state + 0x8000) = src;
    *((_QWORD *)state + 32770) = v14;
    *((_DWORD *)state + 65542) = v11 + 0x10000;
    *((_DWORD *)state + 65543) = v11 + 0x10000;
    v15 = LZ4_compressBound(srcSize);
    v16 = *((_QWORD *)state + 32773);
    if ( v15 <= dstCapacity )
    {
      if ( v16 )
        return LZ4HC_compress_generic_dictCtx(
                 (LZ4HC_CCtx_internal *const)state,
                 src,
                 v18,
                 &srcSizePtr,
                 dstCapacity,
                 compressionLevel,
                 notLimited);
      else
        return LZ4HC_compress_generic_noDictCtx(
                 (LZ4HC_CCtx_internal *const)state,
                 src,
                 v18,
                 &srcSizePtr,
                 dstCapacity,
                 compressionLevel,
                 notLimited);
    }
    else if ( v16 )
    {
      return LZ4HC_compress_generic_dictCtx(
               (LZ4HC_CCtx_internal *const)state,
               src,
               v18,
               &srcSizePtr,
               dstCapacity,
               compressionLevel,
               limitedOutput);
    }
    else
    {
      return LZ4HC_compress_generic_noDictCtx(
               (LZ4HC_CCtx_internal *const)state,
               src,
               v18,
               &srcSizePtr,
               dstCapacity,
               compressionLevel,
               limitedOutput);
    }
  }
  return result;
}


// Address: 0x2294d60 | Name: LZ4_resetStreamHC_fast
void __fastcall LZ4_resetStreamHC_fast(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  int v2; // eax
  short v3; // cx

  if ( LZ4_streamHCPtr->internal_donotuse.dirty )
  {
    if ( ((unsigned __int8)LZ4_streamHCPtr & 7) == 0 )
    {
      *(_OWORD *)&LZ4_streamHCPtr->internal_donotuse.end = 0xFFFFFFFFFFFFFFFFLL;
      LZ4_streamHCPtr->table[32773] = 0;
      *(_DWORD *)&LZ4_streamHCPtr->internal_donotuse.compressionLevel = 9;
    }
  }
  else
  {
    LZ4_streamHCPtr->table[0x8000] -= *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr);
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr) = 0;
    LZ4_streamHCPtr->table[32773] = 0;
  }
  v2 = 9;
  if ( compressionLevel > 0 )
    v2 = compressionLevel;
  v3 = 12;
  if ( v2 < 12 )
    v3 = v2;
  LZ4_streamHCPtr->internal_donotuse.compressionLevel = v3;
}


// Address: 0x2294de0 | Name: LZ4_compress_HC_extStateHC
int __fastcall LZ4_compress_HC_extStateHC(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int compressionLevel)
{
  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
  *((_QWORD *)state + 32773) = 0;
  *((_DWORD *)state + 65545) = 9;
  return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, dstCapacity, compressionLevel);
}


// Address: 0x2294e20 | Name: LZ4_initStreamHC
LZ4_streamHC_t *__fastcall LZ4_initStreamHC(void *buffer, size_t size)
{
  LZ4_streamHC_t *result; // rax

  result = 0;
  if ( buffer && size >= (unsigned __int64)&stru_40038 )
  {
    if ( ((unsigned __int8)buffer & 7) != 0 )
    {
      return 0;
    }
    else
    {
      *((_OWORD *)buffer + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
      *((_QWORD *)buffer + 32773) = 0;
      *((_DWORD *)buffer + 65545) = 9;
      return (LZ4_streamHC_t *)buffer;
    }
  }
  return result;
}


// Address: 0x2294e70 | Name: LZ4_compress_HC
int __fastcall LZ4_compress_HC(const char *src, char *dst, int srcSize, int dstCapacity, int compressionLevel)
{
  void *v7; // rax
  void *v8; // rbx
  int v9; // r14d

  v7 = malloc((size_t)&stru_40038);
  v8 = v7;
  v9 = 0;
  if ( v7 && ((unsigned __int8)v7 & 7) == 0 )
  {
    *((_OWORD *)v7 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
    *((_QWORD *)v7 + 32773) = 0;
    *((_DWORD *)v7 + 65545) = 9;
    v9 = LZ4_compress_HC_extStateHC_fastReset(v7, src, dst, srcSize, dstCapacity, compressionLevel);
  }
  free(v8);
  return v9;
}


// Address: 0x2294f10 | Name: LZ4_compress_HC_destSize
int __fastcall LZ4_compress_HC_destSize(
        void *state,
        const char *source,
        char *dest,
        int *sourceSizePtr,
        int targetDestSize,
        int cLevel)
{
  int v11; // eax
  __int16 v12; // cx

  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_QWORD *)state + 32773) = 0;
  *((_WORD *)state + 131091) = 0;
  memset(state, 0, 0x20000u);
  memset((char *)state + 0x20000, 255, 0x20000u);
  *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)state) = 0x10000;
  *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)state) = (unsigned __int64)(source - 0x10000);
  *((_QWORD *)state + 0x8000) = source;
  *((_QWORD *)state + 32770) = source - 0x10000;
  *((_QWORD *)state + 32771) = 0x1000000010000LL;
  v11 = 9;
  if ( cLevel > 0 )
    v11 = cLevel;
  v12 = 12;
  if ( v11 < 12 )
    v12 = v11;
  *((_WORD *)state + 131090) = v12;
  return LZ4HC_compress_generic_noDictCtx(
           (LZ4HC_CCtx_internal *const)state,
           source,
           dest,
           sourceSizePtr,
           targetDestSize,
           cLevel,
           fillOutput);
}


// Address: 0x2295000 | Name: LZ4_setCompressionLevel
void __fastcall LZ4_setCompressionLevel(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  int v2; // eax
  short v3; // cx

  v2 = 9;
  if ( compressionLevel > 0 )
    v2 = compressionLevel;
  v3 = 12;
  if ( v2 < 12 )
    v3 = v2;
  LZ4_streamHCPtr->internal_donotuse.compressionLevel = v3;
}


// Address: 0x2295020 | Name: LZ4_createStreamHC
LZ4_streamHC_t *__cdecl LZ4_createStreamHC()
{
  LZ4_streamHC_t *result; // rax

  result = (LZ4_streamHC_t *)malloc((size_t)&stru_40038);
  if ( !result )
    return 0;
  if ( ((unsigned __int8)result & 7) == 0 )
  {
    *(_OWORD *)&result->internal_donotuse.end = 0xFFFFFFFFFFFFFFFFLL;
    result->table[32773] = 0;
    *(_DWORD *)&result->internal_donotuse.compressionLevel = 9;
  }
  return result;
}


// Address: 0x2295070 | Name: LZ4_freeStreamHC
int __fastcall LZ4_freeStreamHC(LZ4_streamHC_t *LZ4_streamHCPtr)
{
  if ( LZ4_streamHCPtr )
    free(LZ4_streamHCPtr);
  return 0;
}


// Address: 0x2295090 | Name: LZ4_resetStreamHC
void __fastcall LZ4_resetStreamHC(LZ4_streamHC_t *LZ4_streamHCPtr, int compressionLevel)
{
  int v2; // eax
  short v3; // cx

  if ( LZ4_streamHCPtr && ((unsigned __int8)LZ4_streamHCPtr & 7) == 0 )
  {
    *(_OWORD *)&LZ4_streamHCPtr->internal_donotuse.end = 0xFFFFFFFFFFFFFFFFLL;
    LZ4_streamHCPtr->table[32773] = 0;
    *(_DWORD *)&LZ4_streamHCPtr->internal_donotuse.compressionLevel = 9;
  }
  v2 = 9;
  if ( compressionLevel > 0 )
    v2 = compressionLevel;
  v3 = 12;
  if ( v2 < 12 )
    v3 = v2;
  LZ4_streamHCPtr->internal_donotuse.compressionLevel = v3;
}


// Address: 0x22950f0 | Name: LZ4_favorDecompressionSpeed
void __fastcall LZ4_favorDecompressionSpeed(LZ4_streamHC_t *LZ4_streamHCPtr, int favor)
{
  LZ4_streamHCPtr->internal_donotuse.favorDecSpeed = favor != 0;
}


// Address: 0x2295100 | Name: LZ4_loadDictHC
int __fastcall LZ4_loadDictHC(LZ4_streamHC_t *LZ4_streamHCPtr, const char *dictionary, int dictSize)
{
  __int64 v5; // r12
  const char *v6; // r13
  int v7; // r15d
  short compressionLevel; // ax
  __int16 v9; // cx
  short v10; // ax
  size_t v11; // rbp
  uint32_t v12; // edx
  unsigned __int64 v13; // rsi
  size_t v14; // r13
  uint32_t v15; // r13d
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // esi
  uint16_t v19; // di
  __int64 v20; // rdx
  const char *v21; // r14
  __int64 v22; // rsi
  unsigned int v23; // edi
  uint32_t v24; // esi
  __int64 v25; // rdi
  unsigned int v26; // eax

  v5 = dictSize;
  v6 = &dictionary[dictSize - 0x10000];
  v7 = 0x10000;
  if ( dictSize <= 0x10000 )
  {
    v7 = dictSize;
    v6 = dictionary;
  }
  compressionLevel = LZ4_streamHCPtr->internal_donotuse.compressionLevel;
  if ( LZ4_streamHCPtr && ((unsigned __int8)LZ4_streamHCPtr & 7) == 0 )
  {
    *(_OWORD *)&LZ4_streamHCPtr->internal_donotuse.end = 0xFFFFFFFFFFFFFFFFLL;
    LZ4_streamHCPtr->table[32773] = 0;
    *(_DWORD *)&LZ4_streamHCPtr->internal_donotuse.compressionLevel = 9;
  }
  v9 = 9;
  if ( compressionLevel > 0 )
    v9 = compressionLevel;
  v10 = 12;
  if ( v9 < 13 )
    v10 = v9;
  LZ4_streamHCPtr->internal_donotuse.compressionLevel = v10;
  v11 = LZ4_streamHCPtr->table[0x8000] - *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr);
  if ( v11 >= 0x40000001 )
  {
    v11 = 0;
    memset(LZ4_streamHCPtr, 0, 0x20000u);
    memset(LZ4_streamHCPtr->internal_donotuse.chainTable, 255, sizeof(LZ4_streamHCPtr->internal_donotuse.chainTable));
  }
  v12 = v11 + 0x10000;
  *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = v11 + 0x10000;
  v13 = (unsigned __int64)&v6[-65536LL - v11];
  *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr) = v13;
  LZ4_streamHCPtr->table[32770] = v13;
  LZ4_streamHCPtr->internal_donotuse.dictLimit = v11 + 0x10000;
  LZ4_streamHCPtr->internal_donotuse.lowLimit = v11 + 0x10000;
  v14 = (size_t)&v6[v7];
  LZ4_streamHCPtr->table[0x8000] = v14;
  if ( v7 >= 4 )
  {
    v15 = v14 - 3 - v13;
    if ( v12 < v15 )
    {
      v16 = v12;
      if ( (((_BYTE)v15 - (_BYTE)v11) & 1) != 0 )
      {
        v17 = (unsigned int)(-1640531535 * *(_DWORD *)(v13 + v12)) >> 17;
        v18 = v12 - LZ4_streamHCPtr->internal_donotuse.hashTable[v17];
        v19 = -1;
        if ( v18 < 0xFFFF )
          v19 = v18;
        LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v11] = v19;
        LZ4_streamHCPtr->internal_donotuse.hashTable[v17] = v12;
        v16 = v12 + 1LL;
      }
      if ( v15 != v12 + 1LL )
      {
        v20 = 0x10000;
        if ( v5 > 0xFFFF )
          v20 = v5;
        v21 = &dictionary[v20 - 0x1FFFF - v11];
        do
        {
          v22 = (unsigned int)(-1640531535 * *(_DWORD *)&v21[v16 - 1]) >> 17;
          v23 = v16 - LZ4_streamHCPtr->internal_donotuse.hashTable[v22];
          if ( v23 >= 0xFFFF )
            LOWORD(v23) = -1;
          LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v16] = v23;
          LZ4_streamHCPtr->internal_donotuse.hashTable[v22] = v16;
          v24 = v16 + 1;
          v25 = (unsigned int)(-1640531535 * *(_DWORD *)&v21[v16]) >> 17;
          v26 = v16 - LZ4_streamHCPtr->internal_donotuse.hashTable[v25] + 1;
          if ( v26 >= 0xFFFF )
            LOWORD(v26) = -1;
          LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v24] = v26;
          LZ4_streamHCPtr->internal_donotuse.hashTable[v25] = v24;
          v16 += 2;
        }
        while ( v16 != v15 );
      }
    }
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = v15;
  }
  return v7;
}


// Address: 0x2295320 | Name: LZ4_attach_HC_dictionary
void __fastcall LZ4_attach_HC_dictionary(LZ4_streamHC_t *working_stream, const LZ4_streamHC_t *dictionary_stream)
{
  working_stream->table[32773] = (size_t)dictionary_stream;
}


// Address: 0x2295330 | Name: LZ4_compress_HC_continue
int __fastcall LZ4_compress_HC_continue(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity)
{
  int v7; // eax
  int srcSizePtr[9]; // [rsp+0h] [rbp-24h] BYREF

  srcSizePtr[0] = srcSize;
  v7 = LZ4_compressBound(srcSize);
  return LZ4_compressHC_continue_generic(
           LZ4_streamHCPtr,
           src,
           dst,
           srcSizePtr,
           dstCapacity,
           (limitedOutput_directive)(v7 > dstCapacity));
}


// Address: 0x2295380 | Name: LZ4_compressHC_continue_generic
int __fastcall LZ4_compressHC_continue_generic(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int *srcSizePtr,
        int dstCapacity,
        limitedOutput_directive limit)
{
  limitedOutput_directive v6; // r11d
  int v7; // r13d
  int *v8; // r12
  char *v9; // r10
  const char *v10; // r15
  unsigned __int64 v12; // rax
  size_t v13; // r14
  const char *v17; // rdx
  char *v18; // r14
  limitedOutput_directive v19; // ebp
  size_t v20; // r14
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // r9
  char *v26; // rax
  uint16_t v27; // r10
  __int64 v28; // rbp
  unsigned int v29; // edx
  uint32_t v30; // ecx
  __int64 v31; // rdx
  unsigned int v32; // eax
  uint32_t *p_lowLimit; // r8
  uint32_t dictLimit; // esi
  size_t v35; // rdi
  const char *v36; // rcx
  size_t v37; // r14
  uint32_t v38; // ecx
  int compressionLevel; // r9d

  v6 = limit;
  v7 = dstCapacity;
  v8 = srcSizePtr;
  v9 = dst;
  v10 = src;
  v12 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr);
  if ( v12 )
  {
    src = (const char *)LZ4_streamHCPtr->table[0x8000];
  }
  else
  {
    v13 = LZ4_streamHCPtr->table[0x8000];
    if ( v13 >= 0x40000001 )
    {
      v13 = 0;
      memset(LZ4_streamHCPtr, 0, 0x20000u);
      memset(LZ4_streamHCPtr->internal_donotuse.chainTable, 255, sizeof(LZ4_streamHCPtr->internal_donotuse.chainTable));
      v6 = limit;
      v7 = dstCapacity;
      v9 = dst;
      v8 = srcSizePtr;
    }
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = v13 + 0x10000;
    v12 = (unsigned __int64)&src[-65536LL - v13];
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr) = v12;
    LZ4_streamHCPtr->table[0x8000] = (size_t)src;
    LZ4_streamHCPtr->table[32770] = v12;
    LZ4_streamHCPtr->internal_donotuse.dictLimit = v13 + 0x10000;
    LZ4_streamHCPtr->internal_donotuse.lowLimit = v13 + 0x10000;
  }
  if ( (unsigned __int64)&src[-v12] >= 0x80000001 )
  {
    v17 = (_BYTE *)(&stru_FFF0 + 16);
    if ( (unsigned __int64)&src[-v12 - LZ4_streamHCPtr->internal_donotuse.dictLimit] < 0x10000 )
      v17 = &src[-v12 - LZ4_streamHCPtr->internal_donotuse.dictLimit];
    v18 = v9;
    v19 = v6;
    LZ4_loadDictHC(LZ4_streamHCPtr, (const char *)(src - v17), (int)v17);
    v6 = v19;
    v9 = v18;
    src = (const char *)LZ4_streamHCPtr->table[0x8000];
  }
  if ( src == v10 )
  {
    v35 = LZ4_streamHCPtr->table[32770];
    p_lowLimit = &LZ4_streamHCPtr->internal_donotuse.lowLimit;
    LODWORD(v21) = LZ4_streamHCPtr->internal_donotuse.lowLimit;
    dictLimit = LZ4_streamHCPtr->internal_donotuse.dictLimit;
    v20 = LZ4_streamHCPtr->table[32770];
  }
  else
  {
    v20 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr);
    v21 = LZ4_streamHCPtr->internal_donotuse.dictLimit;
    if ( (unsigned __int64)src >= v20 + v21 + 4 )
    {
      v22 = (_DWORD)src - 3 - v20;
      v23 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr);
      if ( (unsigned int)v23 < v22 )
      {
        v24 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr);
        if ( (((_BYTE)v22 - (_BYTE)v23) & 1) != 0 )
        {
          v25 = (unsigned int)(-1640531535 * *(_DWORD *)(v20 + v23)) >> 17;
          v26 = v9;
          v27 = -1;
          if ( (unsigned int)(v23 - LZ4_streamHCPtr->internal_donotuse.hashTable[v25]) < 0xFFFF )
            v27 = v23 - *((_WORD *)LZ4_streamHCPtr->table + 2 * v25);
          LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v23] = v27;
          v9 = v26;
          LZ4_streamHCPtr->internal_donotuse.hashTable[v25] = v23;
          v24 = v23 + 1;
        }
        if ( v22 != v23 + 1 )
        {
          do
          {
            v28 = (unsigned int)(-1640531535 * *(_DWORD *)(v20 + v24)) >> 17;
            v29 = v24 - LZ4_streamHCPtr->internal_donotuse.hashTable[v28];
            if ( v29 >= 0xFFFF )
              LOWORD(v29) = -1;
            LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v24] = v29;
            LZ4_streamHCPtr->internal_donotuse.hashTable[v28] = v24;
            v30 = v24 + 1;
            v31 = (unsigned int)(-1640531535 * *(_DWORD *)(v20 + v24 + 1)) >> 17;
            v32 = v24 - LZ4_streamHCPtr->internal_donotuse.hashTable[v31] + 1;
            if ( v32 >= 0xFFFF )
              LOWORD(v32) = -1;
            LZ4_streamHCPtr->internal_donotuse.chainTable[(unsigned __int16)v30] = v32;
            LZ4_streamHCPtr->internal_donotuse.hashTable[v31] = v30;
            v24 += 2;
          }
          while ( v24 != v22 );
        }
        LODWORD(v21) = LZ4_streamHCPtr->internal_donotuse.dictLimit;
      }
      *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = v22;
    }
    p_lowLimit = &LZ4_streamHCPtr->internal_donotuse.lowLimit;
    LZ4_streamHCPtr->internal_donotuse.lowLimit = v21;
    dictLimit = (_DWORD)src - v20;
    LZ4_streamHCPtr->internal_donotuse.dictLimit = dictLimit;
    LZ4_streamHCPtr->table[32770] = v20;
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr) = (unsigned __int64)&v10[-dictLimit];
    LZ4_streamHCPtr->table[0x8000] = (size_t)v10;
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = dictLimit;
    LZ4_streamHCPtr->table[32773] = 0;
    LODWORD(v35) = v20;
  }
  v36 = &v10[*v8];
  if ( (unsigned __int64)v36 > v20 + (unsigned int)v21 )
  {
    v37 = dictLimit + v20;
    if ( v37 > (unsigned __int64)v10 )
    {
      if ( (unsigned __int64)v36 > v37 )
        LODWORD(v36) = v37;
      v38 = (_DWORD)v36 - v35;
      if ( dictLimit - v38 < 4 )
        v38 = dictLimit;
      *p_lowLimit = v38;
    }
  }
  compressionLevel = LZ4_streamHCPtr->internal_donotuse.compressionLevel;
  if ( LZ4_streamHCPtr->table[32773] )
    return LZ4HC_compress_generic_dictCtx(
             (LZ4HC_CCtx_internal *const)LZ4_streamHCPtr,
             v10,
             v9,
             v8,
             v7,
             compressionLevel,
             v6);
  else
    return LZ4HC_compress_generic_noDictCtx(
             (LZ4HC_CCtx_internal *const)LZ4_streamHCPtr,
             v10,
             v9,
             v8,
             v7,
             compressionLevel,
             v6);
}


// Address: 0x22956b0 | Name: LZ4_compress_HC_continue_destSize
int __fastcall LZ4_compress_HC_continue_destSize(
        LZ4_streamHC_t *LZ4_streamHCPtr,
        const char *src,
        char *dst,
        int *srcSizePtr,
        int targetDestSize)
{
  return LZ4_compressHC_continue_generic(LZ4_streamHCPtr, src, dst, srcSizePtr, targetDestSize, fillOutput);
}


// Address: 0x22956c0 | Name: LZ4_saveDictHC
int __fastcall LZ4_saveDictHC(LZ4_streamHC_t *LZ4_streamHCPtr, char *safeBuffer, int dictSize)
{
  int v3; // eax
  int v4; // ebp
  size_t v5; // rax
  char *v6; // r14
  uint32_t v7; // eax

  v3 = 0x10000;
  if ( dictSize < 65537 )
    v3 = dictSize;
  v4 = 0;
  if ( v3 >= 4 )
    v4 = v3;
  if ( v4 > (int)(LZ4_streamHCPtr->table[0x8000]
                - (LZ4_streamHCPtr->internal_donotuse.dictLimit
                 + *(_DWORD *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr))) )
    v4 = LZ4_streamHCPtr->table[0x8000]
       - (LZ4_streamHCPtr->internal_donotuse.dictLimit
        + *(_DWORD *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr));
  memmove(safeBuffer, (const void *)(LZ4_streamHCPtr->table[0x8000] - v4), v4);
  v5 = LZ4_streamHCPtr->table[0x8000] - *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr);
  v6 = &safeBuffer[v4];
  LZ4_streamHCPtr->table[0x8000] = (size_t)v6;
  *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4_streamHCPtr) = (unsigned __int64)&v6[-(unsigned int)v5];
  v7 = v5 - v4;
  LZ4_streamHCPtr->internal_donotuse.dictLimit = v7;
  LZ4_streamHCPtr->internal_donotuse.lowLimit = v7;
  if ( *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) < v7 )
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)LZ4_streamHCPtr) = v7;
  return v4;
}


// Address: 0x2295760 | Name: LZ4_compressHC
int __fastcall LZ4_compressHC(const char *src, char *dst, int srcSize)
{
  int v4; // r12d
  void *v5; // rax
  void *v6; // rbx
  int v7; // ebp

  v4 = LZ4_compressBound(srcSize);
  v5 = malloc((size_t)&stru_40038);
  v6 = v5;
  v7 = 0;
  if ( v5 && ((unsigned __int8)v5 & 7) == 0 )
  {
    *((_OWORD *)v5 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
    *((_QWORD *)v5 + 32773) = 0;
    *((_DWORD *)v5 + 65545) = 9;
    v7 = LZ4_compress_HC_extStateHC_fastReset(v5, src, dst, srcSize, v4, 0);
  }
  free(v6);
  return v7;
}


// Address: 0x2295800 | Name: LZ4_compressHC_limitedOutput
int __fastcall LZ4_compressHC_limitedOutput(const char *src, char *dst, int srcSize, int maxDstSize)
{
  void *v6; // rax
  void *v7; // rbx
  int v8; // ebp

  v6 = malloc((size_t)&stru_40038);
  v7 = v6;
  v8 = 0;
  if ( v6 && ((unsigned __int8)v6 & 7) == 0 )
  {
    *((_OWORD *)v6 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
    *((_QWORD *)v6 + 32773) = 0;
    *((_DWORD *)v6 + 65545) = 9;
    v8 = LZ4_compress_HC_extStateHC_fastReset(v6, src, dst, srcSize, maxDstSize, 0);
  }
  free(v7);
  return v8;
}


// Address: 0x2295890 | Name: LZ4_compressHC2
int __fastcall LZ4_compressHC2(const char *src, char *dst, int srcSize, int cLevel)
{
  int v5; // r13d
  void *v6; // rax
  void *v7; // rbx
  int v8; // r14d

  v5 = LZ4_compressBound(srcSize);
  v6 = malloc((size_t)&stru_40038);
  v7 = v6;
  v8 = 0;
  if ( v6 && ((unsigned __int8)v6 & 7) == 0 )
  {
    *((_OWORD *)v6 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
    *((_QWORD *)v6 + 32773) = 0;
    *((_DWORD *)v6 + 65545) = 9;
    v8 = LZ4_compress_HC_extStateHC_fastReset(v6, src, dst, srcSize, v5, cLevel);
  }
  free(v7);
  return v8;
}


// Address: 0x2295930 | Name: LZ4_compressHC2_limitedOutput
int __fastcall LZ4_compressHC2_limitedOutput(const char *src, char *dst, int srcSize, int maxDstSize, int cLevel)
{
  void *v7; // rax
  void *v8; // rbx
  int v9; // r14d

  v7 = malloc((size_t)&stru_40038);
  v8 = v7;
  v9 = 0;
  if ( v7 && ((unsigned __int8)v7 & 7) == 0 )
  {
    *((_OWORD *)v7 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
    *((_QWORD *)v7 + 32773) = 0;
    *((_DWORD *)v7 + 65545) = 9;
    v9 = LZ4_compress_HC_extStateHC_fastReset(v7, src, dst, srcSize, maxDstSize, cLevel);
  }
  free(v8);
  return v9;
}


// Address: 0x22959d0 | Name: LZ4_compressHC_withStateHC
int __fastcall LZ4_compressHC_withStateHC(void *state, const char *src, char *dst, int srcSize)
{
  int v6; // eax

  v6 = LZ4_compressBound(srcSize);
  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
  *((_QWORD *)state + 32773) = 0;
  *((_DWORD *)state + 65545) = 9;
  return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, v6, 0);
}


// Address: 0x2295a50 | Name: LZ4_compressHC_limitedOutput_withStateHC
int __fastcall LZ4_compressHC_limitedOutput_withStateHC(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int maxDstSize)
{
  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
  *((_QWORD *)state + 32773) = 0;
  *((_DWORD *)state + 65545) = 9;
  return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, maxDstSize, 0);
}


// Address: 0x2295a90 | Name: LZ4_compressHC2_withStateHC
int __fastcall LZ4_compressHC2_withStateHC(void *state, const char *src, char *dst, int srcSize, int cLevel)
{
  int v8; // eax

  v8 = LZ4_compressBound(srcSize);
  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
  *((_QWORD *)state + 32773) = 0;
  *((_DWORD *)state + 65545) = 9;
  return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, v8, cLevel);
}


// Address: 0x2295b10 | Name: LZ4_compressHC2_limitedOutput_withStateHC
int __fastcall LZ4_compressHC2_limitedOutput_withStateHC(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int maxDstSize,
        int cLevel)
{
  if ( !state || ((unsigned __int8)state & 7) != 0 )
    return 0;
  *((_OWORD *)state + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
  *((_QWORD *)state + 32773) = 0;
  *((_DWORD *)state + 65545) = 9;
  return LZ4_compress_HC_extStateHC_fastReset(state, src, dst, srcSize, maxDstSize, cLevel);
}


// Address: 0x2295b50 | Name: LZ4_compressHC_continue
int __fastcall LZ4_compressHC_continue(LZ4_streamHC_t *ctx, const char *src, char *dst, int srcSize)
{
  int v6; // ebp
  int v7; // eax
  int srcSizePtr[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  v6 = LZ4_compressBound(srcSize);
  srcSizePtr[0] = srcSize;
  v7 = LZ4_compressBound(srcSize);
  return LZ4_compressHC_continue_generic(ctx, src, dst, srcSizePtr, v6, (limitedOutput_directive)(v7 > v6));
}


// Address: 0x2295bb0 | Name: LZ4_compressHC_limitedOutput_continue
int __fastcall LZ4_compressHC_limitedOutput_continue(
        LZ4_streamHC_t *ctx,
        const char *src,
        char *dst,
        int srcSize,
        int maxDstSize)
{
  int v7; // eax
  int srcSizePtr[9]; // [rsp+0h] [rbp-24h] BYREF

  srcSizePtr[0] = srcSize;
  v7 = LZ4_compressBound(srcSize);
  return LZ4_compressHC_continue_generic(
           ctx,
           src,
           dst,
           srcSizePtr,
           maxDstSize,
           (limitedOutput_directive)(v7 > maxDstSize));
}


// Address: 0x2295c00 | Name: LZ4_sizeofStreamStateHC
int __cdecl LZ4_sizeofStreamStateHC()
{
  return (int)&stru_40038;
}


// Address: 0x2295c10 | Name: LZ4_resetStreamStateHC
int __fastcall LZ4_resetStreamStateHC(void *state, char *inputBuffer)
{
  int v2; // ebp

  v2 = 1;
  if ( state && ((unsigned __int8)state & 7) == 0 )
  {
    *((_QWORD *)state + 32773) = 0;
    *((_DWORD *)state + 65545) = 9;
    v2 = 0;
    memset(state, 0, 0x20000u);
    memset((char *)state + 0x20000, 255, 0x20000u);
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)state) = 0x10000;
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)state) = (unsigned __int64)(inputBuffer - 0x10000);
    *((_QWORD *)state + 0x8000) = inputBuffer;
    *((_QWORD *)state + 32770) = inputBuffer - 0x10000;
    *((_QWORD *)state + 32771) = 0x1000000010000LL;
  }
  return v2;
}


// Address: 0x2295cb0 | Name: LZ4_createHC
void *__fastcall LZ4_createHC(const char *inputBuffer)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx

  v1 = malloc((size_t)&stru_40038);
  v2 = v1;
  if ( v1 )
  {
    if ( ((unsigned __int8)v1 & 7) == 0 )
    {
      *((_OWORD *)v1 + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
      v1[32773] = 0;
      *((_DWORD *)v1 + 65545) = 9;
    }
    memset(v1, 0, 0x20000u);
    memset(v2 + 0x4000, 255, 0x20000u);
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v2) = 0x10000;
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v2) = (unsigned __int64)(inputBuffer - 0x10000);
    v2[0x8000] = inputBuffer;
    v2[32770] = inputBuffer - 0x10000;
    v2[32771] = 0x1000000010000LL;
  }
  return v2;
}


// Address: 0x2295d70 | Name: LZ4_freeHC
int __fastcall LZ4_freeHC(void *LZ4HC_Data)
{
  if ( LZ4HC_Data )
    free(LZ4HC_Data);
  return 0;
}


// Address: 0x2295d90 | Name: LZ4_compressHC2_continue
int __fastcall LZ4_compressHC2_continue(void *LZ4HC_Data, const char *src, char *dst, int srcSize, int cLevel)
{
  int srcSizePtr; // [rsp+14h] [rbp-4h] BYREF

  srcSizePtr = srcSize;
  if ( *((_QWORD *)LZ4HC_Data + 32773) )
    return LZ4HC_compress_generic_dictCtx(
             (LZ4HC_CCtx_internal *const)LZ4HC_Data,
             src,
             dst,
             &srcSizePtr,
             0,
             cLevel,
             notLimited);
  else
    return LZ4HC_compress_generic_noDictCtx(
             (LZ4HC_CCtx_internal *const)LZ4HC_Data,
             src,
             dst,
             &srcSizePtr,
             0,
             cLevel,
             notLimited);
}


// Address: 0x2295de0 | Name: LZ4_compressHC2_limitedOutput_continue
int __fastcall LZ4_compressHC2_limitedOutput_continue(
        void *LZ4HC_Data,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int cLevel)
{
  int srcSizePtr; // [rsp+14h] [rbp-4h] BYREF

  srcSizePtr = srcSize;
  if ( *((_QWORD *)LZ4HC_Data + 32773) )
    return LZ4HC_compress_generic_dictCtx(
             (LZ4HC_CCtx_internal *const)LZ4HC_Data,
             src,
             dst,
             &srcSizePtr,
             dstCapacity,
             cLevel,
             limitedOutput);
  else
    return LZ4HC_compress_generic_noDictCtx(
             (LZ4HC_CCtx_internal *const)LZ4HC_Data,
             src,
             dst,
             &srcSizePtr,
             dstCapacity,
             cLevel,
             limitedOutput);
}


// Address: 0x2295e20 | Name: LZ4_slideInputBufferHC
char *__fastcall LZ4_slideInputBufferHC(void *LZ4HC_Data)
{
  __int64 v1; // rdx
  char *result; // rax
  __int16 v3; // cx
  __int16 v4; // dx
  __int16 v5; // cx

  v1 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4HC_Data);
  result = (char *)(v1 + *((unsigned int *)LZ4HC_Data + 65543));
  v3 = *((_WORD *)LZ4HC_Data + 131090);
  if ( *((_BYTE *)LZ4HC_Data + 262183) )
  {
    if ( ((unsigned __int8)LZ4HC_Data & 7) == 0 )
    {
      *((_OWORD *)LZ4HC_Data + 0x4000) = 0xFFFFFFFFFFFFFFFFLL;
      *((_QWORD *)LZ4HC_Data + 32773) = 0;
      *((_DWORD *)LZ4HC_Data + 65545) = 9;
    }
  }
  else
  {
    *((_QWORD *)LZ4HC_Data + 0x8000) -= v1;
    *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)LZ4HC_Data) = 0;
    *((_QWORD *)LZ4HC_Data + 32773) = 0;
  }
  v4 = 9;
  if ( v3 > 0 )
    v4 = v3;
  v5 = 12;
  if ( v4 < 13 )
    v5 = v4;
  *((_WORD *)LZ4HC_Data + 131090) = v5;
  return result;
}


// Address: 0x2295eb0 | Name: LZ4HC_compress_generic_noDictCtx
__int64 __fastcall LZ4HC_compress_generic_noDictCtx(
        LZ4HC_CCtx_internal *const ctx,
        char *src,
        char *const dst,
        int *const srcSizePtr,
        const int dstCapacity,
        int cLevel,
        limitedOutput_directive limit)
{
  unsigned int v7; // ebp
  unsigned __int64 v8; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rdx
  char *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rbp
  unsigned __int64 v16; // rcx
  char *v17; // r13
  limitedOutput_directive v18; // esi
  char *v19; // rax
  char *v20; // rbx
  char *v21; // r12
  unsigned __int64 v22; // rdx
  uint8_t *v23; // rax
  LZ4HC_CCtx_internal *v24; // r13
  int v25; // r11d
  char *v26; // rcx
  __int64 v27; // rdi
  char *v28; // r8
  char *v29; // rbx
  __int64 v30; // rdi
  unsigned __int64 v31; // rdx
  char *v32; // rdi
  __int64 v33; // rsi
  _BYTE *v34; // r11
  __int64 v35; // rdi
  limitedOutput_directive v36; // esi
  size_t v37; // rdx
  unsigned __int64 v38; // rbx
  LZ4HC_CCtx_internal *v39; // r9
  __int64 v40; // rax
  _DWORD *v41; // rbx
  unsigned __int64 v42; // r8
  unsigned int v43; // r14d
  uint32_t lowLimit; // edx
  _DWORD *v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // esi
  __int64 v50; // rdx
  unsigned int v51; // esi
  uint32_t v52; // edx
  __int64 v53; // rsi
  unsigned int v54; // ebp
  unsigned int v55; // r12d
  int v56; // r13d
  unsigned __int64 v57; // r9
  unsigned int v58; // edi
  __int64 v59; // r10
  int v60; // ecx
  __int64 v61; // r13
  int v62; // r11d
  int v63; // ebx
  unsigned __int64 v64; // r15
  unsigned __int64 v65; // rbp
  unsigned __int64 v66; // rbp
  _BYTE *v67; // rcx
  unsigned __int64 j; // rbp
  unsigned __int64 v69; // r12
  __int64 v70; // rcx
  unsigned __int64 v71; // rdi
  unsigned __int64 v72; // rsi
  const uint8_t *v73; // rax
  unsigned __int64 k; // rcx
  unsigned __int64 v75; // rsi
  _QWORD *v76; // r8
  unsigned int v77; // r8d
  _QWORD *v78; // rsi
  const uint8_t *v79; // rbp
  unsigned __int64 v80; // rdi
  unsigned int v81; // esi
  int v82; // r8d
  _DWORD *v83; // rax
  const uint8_t *v84; // rax
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rax
  __int64 v87; // rdi
  _BYTE *v88; // rsi
  _BYTE *v89; // rcx
  unsigned __int8 *v90; // rdi
  bool v91; // zf
  unsigned int v92; // esi
  unsigned __int64 v93; // rdx
  unsigned int v94; // r9d
  unsigned int v95; // edi
  __int64 v96; // rt0
  _BYTE *v97; // rbx
  _BYTE *v98; // rcx
  _BYTE *v99; // rax
  unsigned __int8 *v100; // rdi
  unsigned int v101; // r12d
  unsigned __int64 v102; // rsi
  unsigned int v103; // r8d
  char *v104; // rsi
  int v105; // r13d
  int v106; // edi
  int v107; // ebp
  unsigned int v108; // edx
  int v109; // ebx
  int v110; // ebp
  unsigned int v111; // esi
  _QWORD *v112; // rbp
  _QWORD *v113; // r9
  const uint8_t *v114; // rbx
  char *v115; // rdi
  unsigned __int64 v116; // rsi
  signed int v117; // esi
  const uint8_t *v118; // rdx
  unsigned __int64 v119; // r8
  unsigned int v120; // r8d
  const uint8_t *v121; // r9
  const uint8_t *v122; // rdx
  unsigned __int64 v123; // rax
  __int64 v124; // rdi
  unsigned __int64 v125; // rbx
  _BYTE *v126; // r15
  unsigned __int64 i; // rdx
  unsigned __int64 v128; // rax
  unsigned __int64 v129; // rdi
  unsigned __int64 v130; // rsi
  unsigned int v131; // eax
  unsigned __int64 v132; // r13
  unsigned __int64 v133; // r15
  int v134; // r13d
  __int16 v135; // r14
  _BYTE *v136; // r12
  char v137; // r13
  char v138; // bl
  unsigned __int64 v139; // r13
  _BYTE *v140; // r12
  int v141; // r8d
  int v142; // ecx
  int v143; // ecx
  _DWORD *v144; // r12
  int v145; // edx
  int v146; // ecx
  __int16 v147; // r9
  _WORD *v148; // r10
  _BYTE *v149; // rsi
  _BYTE *v150; // rbx
  unsigned __int64 v151; // rbx
  char *v152; // rdx
  _BYTE *v153; // rdi
  unsigned __int64 v154; // rsi
  __int64 v155; // r8
  unsigned __int64 v156; // rdi
  __int64 v157; // rsi
  __int128 v158; // xmm1
  __int128 v159; // xmm1
  unsigned int v160; // r8d
  unsigned int v161; // esi
  unsigned int v162; // r8d
  int v163; // edi
  char *v164; // rbp
  unsigned __int64 v165; // rbx
  unsigned int v166; // ecx
  __int64 v167; // r9
  unsigned __int64 v168; // rdx
  __int64 v169; // rax
  int v170; // r11d
  __int128 v171; // xmm1
  _BYTE *v172; // rbx
  unsigned __int64 v173; // rbx
  __int64 v174; // rbp
  __int64 v175; // rcx
  __int64 v176; // rsi
  unsigned __int64 v177; // rax
  unsigned __int64 v178; // rbx
  unsigned __int64 v179; // rcx
  unsigned __int64 v180; // rax
  unsigned __int64 v181; // r14
  char *v182; // r12
  __int64 v183; // r15
  int v184; // edi
  unsigned __int64 v185; // rdx
  char *v186; // rdi
  uint32_t v187; // esi
  __int64 v188; // rcx
  __int64 v189; // rcx
  unsigned int v190; // esi
  __int64 v191; // rdx
  unsigned int v192; // esi
  uint32_t v193; // edx
  __int64 v194; // rsi
  unsigned int v195; // ebp
  unsigned int v196; // r8d
  char *v197; // rax
  int v198; // r12d
  __int64 v199; // rbx
  int v200; // r13d
  int v201; // r10d
  unsigned __int64 v202; // r9
  unsigned __int64 v203; // rbp
  unsigned int m; // r11d
  uint32_t v205; // esi
  __int64 v206; // rcx
  __int64 v207; // rcx
  unsigned int v208; // esi
  __int64 v209; // rdx
  unsigned int v210; // esi
  uint32_t v211; // edx
  __int64 v212; // rsi
  unsigned int v213; // ebp
  unsigned int v214; // r8d
  __int64 v215; // r12
  __int64 v216; // rax
  int v217; // ebx
  unsigned __int64 v218; // rbp
  const uint8_t *v219; // rcx
  const uint8_t *v220; // r12
  __int64 v221; // rcx
  unsigned __int64 v222; // rdx
  const uint8_t *v223; // rbx
  unsigned __int64 v224; // rdi
  const uint8_t *v225; // rax
  unsigned __int64 v226; // rcx
  unsigned __int64 v227; // rax
  __int64 v228; // rbx
  _BYTE *v229; // rsi
  _BYTE *v230; // rcx
  unsigned __int64 v231; // rdx
  _BYTE *v232; // rdi
  unsigned int v233; // esi
  unsigned int v234; // r12d
  unsigned int v235; // r12d
  unsigned int v236; // ebx
  __int64 v237; // rt0
  char *v238; // rdi
  char *v239; // rcx
  char *v240; // rax
  _BYTE *v241; // rdi
  unsigned int v242; // r8d
  unsigned __int64 v243; // rsi
  unsigned int v244; // r10d
  unsigned int v245; // eax
  unsigned int v246; // ecx
  char *v247; // rdi
  unsigned __int64 v248; // rsi
  signed int v249; // edi
  _QWORD *v250; // r15
  int v251; // r15d
  __int64 v252; // r11
  int v253; // ebp
  int v254; // ebx
  unsigned int v255; // edx
  int v256; // esi
  int v257; // ebx
  char *v258; // r14
  char *v259; // rax
  char *v260; // rbp
  unsigned __int64 v261; // rdi
  const uint8_t *v262; // rdx
  unsigned __int64 v263; // rdi
  unsigned __int64 v264; // r15
  unsigned int v265; // r15d
  unsigned __int64 v266; // rcx
  _QWORD *v267; // rbp
  _QWORD *v268; // rdi
  unsigned __int64 v269; // rdi
  unsigned int v270; // edi
  __int64 v271; // rcx
  char *v272; // rax
  const uint8_t *v273; // rax
  unsigned __int64 v274; // rbx
  int v275; // eax
  unsigned int v276; // r10d
  const uint8_t *v277; // rsi
  __int64 v278; // r8
  const uint8_t *v279; // rdx
  const uint8_t *v280; // rax
  unsigned __int64 v281; // r12
  unsigned __int64 v282; // rbx
  _QWORD *v283; // r9
  unsigned __int64 n; // rdx
  unsigned __int64 v285; // rax
  int v286; // r13d
  int v287; // r10d
  unsigned __int64 v288; // r11
  int v289; // r9d
  unsigned __int64 v290; // r15
  unsigned __int64 jj; // rbp
  unsigned __int64 v292; // rsi
  _BYTE *v293; // rcx
  unsigned __int64 v294; // r12
  __int64 v295; // rcx
  unsigned __int64 v296; // r10
  unsigned int v297; // esi
  unsigned int v298; // edx
  const uint8_t *v299; // r8
  unsigned __int64 v300; // rdi
  const uint8_t *v301; // rax
  unsigned __int64 v302; // rdx
  unsigned int v303; // r14d
  unsigned int v304; // eax
  unsigned __int64 v305; // rdi
  int v306; // esi
  int v307; // r14d
  char *v308; // rcx
  __int64 v309; // r13
  unsigned __int64 v310; // rcx
  unsigned __int64 v311; // rax
  __int64 v312; // rbx
  _BYTE *v313; // rsi
  _BYTE *v314; // rcx
  unsigned __int8 *v315; // rdi
  unsigned int v316; // r13d
  unsigned int v317; // ebx
  unsigned int v318; // edi
  __int64 v319; // rt0
  char *v320; // rsi
  char *v321; // rcx
  char *v322; // rax
  unsigned __int8 *v323; // rsi
  unsigned int v324; // r8d
  unsigned int v325; // r14d
  _QWORD *v326; // rdi
  unsigned __int64 v327; // rdx
  unsigned int v328; // edi
  char *v329; // rdi
  _QWORD *v330; // r14
  int v331; // ebx
  char *v332; // r13
  char *v333; // rax
  const uint8_t *v334; // rbx
  char *v335; // rdx
  unsigned __int64 v336; // rdi
  signed int v337; // edi
  const uint8_t *v338; // r12
  _QWORD *v339; // rdi
  unsigned __int64 v340; // r14
  unsigned __int64 v341; // rdx
  unsigned __int64 v342; // rdi
  int v343; // r11d
  int v344; // esi
  int v345; // ebp
  unsigned int v346; // edx
  int v347; // ebx
  int v348; // ebp
  unsigned int v349; // esi
  unsigned int v350; // r14d
  int v351; // r13d
  const uint8_t *v352; // r9
  unsigned __int64 v353; // rax
  __int64 v354; // rdx
  unsigned __int64 v355; // rsi
  char *v356; // r15
  unsigned __int64 ii; // rdx
  unsigned __int64 v358; // rax
  __int64 v359; // rdx
  unsigned int v360; // eax
  __int64 v361; // rdx
  bool v362; // cf
  unsigned int v363; // eax
  __int64 v364; // r11
  __int64 v365; // r12
  unsigned __int64 v366; // r14
  int v367; // ecx
  int v368; // eax
  unsigned int v369; // edx
  int v370; // ebx
  unsigned int v371; // edx
  int v372; // edx
  __int64 v373; // rbp
  int *v374; // rsi
  unsigned int v375; // edx
  int v376; // edx
  __int64 v377; // rsi
  int v378; // eax
  unsigned int v379; // edx
  int v380; // edx
  __int64 v381; // rcx
  unsigned __int64 v382; // rdi
  _DWORD *v383; // r10
  int v384; // esi
  int v385; // ebp
  _DWORD *v386; // rbx
  unsigned __int64 v387; // rdi
  __int64 v388; // r13
  unsigned __int64 v389; // r12
  __int64 v390; // rcx
  int v391; // r8d
  int v392; // edx
  int v393; // edx
  int v394; // edx
  int v395; // edx
  unsigned int v396; // eax
  unsigned __int64 v397; // rax
  int v398; // ecx
  __int64 v399; // r9
  int v400; // eax
  __int64 v401; // rcx
  int v402; // edx
  int v403; // esi
  int v404; // edi
  int v405; // ebp
  int v406; // r8d
  unsigned __int64 v407; // r15
  _BYTE *v408; // r12
  char v409; // r13
  char v410; // bl
  unsigned __int64 v411; // r13
  _BYTE *v412; // r12
  __int16 v413; // bp
  __int16 v414; // r9
  _WORD *v415; // r10
  _BYTE *v416; // rsi
  _BYTE *v417; // rbx
  unsigned __int64 v418; // rbx
  char *v419; // rdx
  _BYTE *v420; // rdi
  unsigned __int64 v421; // rsi
  __int64 v422; // r8
  unsigned __int64 v423; // rdi
  __int64 v424; // rsi
  __int128 v425; // xmm1
  __int128 v426; // xmm1
  __int128 v427; // xmm1
  _BYTE *v428; // rbx
  unsigned __int64 v429; // rbx
  __int64 v430; // rbp
  __int64 v431; // rcx
  __int64 v432; // rsi
  unsigned __int64 v433; // rax
  _DWORD *v434; // rbx
  unsigned __int64 v435; // rcx
  unsigned __int64 v436; // rax
  unsigned __int64 v437; // rbx
  __int64 v438; // rax
  int v439; // ebp
  __int64 v440; // r14
  int v441; // r14d
  char v442; // al
  _BYTE *v443; // rbp
  size_t v444; // r15
  unsigned __int64 v445; // rbx
  _BYTE *v446; // rbp
  void *v447; // rbp
  int v448; // ebx
  int v449; // ebp
  int v450; // ecx
  unsigned __int64 v451; // r9
  char *v452; // r14
  char v453; // r12
  unsigned __int64 v454; // rbp
  __int64 v455; // r10
  char *v456; // r8
  char *v457; // rdi
  char *v458; // rdx
  unsigned __int64 v459; // rdx
  char *v460; // rcx
  char *v461; // rsi
  unsigned __int64 v462; // rdi
  unsigned __int64 v463; // rsi
  unsigned __int64 v464; // rbx
  __int64 v465; // rdi
  __int128 v466; // xmm1
  __int128 v467; // xmm1
  __int128 v468; // xmm1
  char *v469; // rdx
  unsigned __int64 v470; // rdx
  __int64 v471; // rbp
  __int64 v472; // rbx
  __int64 v473; // rdx
  unsigned __int64 v474; // rax
  __int64 v475; // r12
  unsigned __int64 v476; // rcx
  unsigned __int64 v477; // rax
  unsigned __int64 v478; // rbx
  unsigned __int64 v479; // rbp
  unsigned __int64 v480; // r14
  _BYTE *v481; // r9
  char v482; // bp
  __int64 v483; // rbx
  _WORD *v484; // r14
  _BYTE *v485; // rsi
  _BYTE *v486; // rax
  unsigned __int64 v487; // rax
  char *v488; // rcx
  _BYTE *v489; // rdx
  unsigned __int64 v490; // rsi
  unsigned __int64 v491; // rdx
  __int64 v492; // rdi
  unsigned __int64 v493; // rbx
  __int64 v494; // rsi
  __int128 v495; // xmm1
  __int128 v496; // xmm1
  __int128 v497; // xmm1
  char *v498; // rax
  unsigned __int64 v499; // rax
  __int64 v500; // rbx
  __int64 v501; // rdi
  __int64 v502; // rax
  unsigned __int64 v503; // rsi
  unsigned __int64 v504; // rcx
  char *v505; // rdi
  unsigned __int64 v506; // rax
  unsigned __int64 v507; // rbx
  _BYTE *v508; // rbp
  __int64 v509; // r10
  uint32_t v510; // ecx
  char *v511; // r8
  uint32_t v512; // ebx
  uint32_t v513; // esi
  unsigned __int64 v514; // r12
  __int64 v515; // rdx
  __int64 v516; // rdx
  unsigned int v517; // edi
  __int64 v518; // rcx
  unsigned int v519; // esi
  uint32_t v520; // ecx
  __int64 v521; // rsi
  unsigned int v522; // ebp
  unsigned int v523; // eax
  unsigned int v524; // ebp
  unsigned int v525; // edx
  __int64 v526; // r12
  const uint8_t *v527; // r15
  int v528; // r11d
  int v529; // r8d
  int v530; // r9d
  unsigned __int64 v531; // r14
  unsigned __int64 v532; // rbx
  unsigned __int64 v533; // rdx
  _BYTE *v534; // rcx
  unsigned __int64 v535; // r15
  __int64 v536; // rcx
  unsigned __int64 v537; // rbx
  __int64 v538; // rcx
  char *v539; // rax
  unsigned __int64 v540; // rcx
  _QWORD *v541; // rax
  __int64 v542; // rbp
  _BYTE *v543; // rsi
  _BYTE *v544; // rcx
  unsigned __int64 v545; // rdi
  unsigned __int8 *v546; // rbp
  unsigned int v547; // esi
  unsigned int v548; // edx
  unsigned int v549; // ebp
  __int64 v550; // rt0
  _BYTE *v551; // rdi
  _BYTE *v552; // rcx
  _BYTE *v553; // rax
  unsigned __int8 *v554; // rbp
  unsigned int v555; // eax
  unsigned __int64 v556; // rcx
  unsigned int v557; // r13d
  char *v558; // rbx
  char *v559; // rdi
  const uint8_t *v560; // rsi
  LZ4HC_CCtx_internal *v561; // r15
  char *v562; // rbp
  char *v563; // r13
  const uint8_t *v564; // rsi
  char *v565; // rdi
  unsigned __int64 v566; // rbx
  signed int v567; // ebx
  _DWORD *v568; // rsi
  unsigned __int64 v569; // rcx
  unsigned __int64 v570; // rdi
  unsigned int v571; // edi
  unsigned __int64 v572; // rdx
  int v573; // esi
  _QWORD *v574; // rbp
  char *v575; // rdi
  unsigned __int64 v576; // rdi
  unsigned int v577; // edi
  LZ4HC_CCtx_internal *v578; // rcx
  signed int v579; // edi
  unsigned __int64 v580; // rcx
  unsigned __int64 v581; // rdx
  int v582; // edi
  unsigned int v583; // r13d
  char *v584; // r14
  unsigned __int64 kk; // rcx
  const uint8_t *v586; // rsi
  unsigned __int64 v587; // rax
  unsigned __int64 mm; // rdi
  unsigned __int64 v589; // rcx
  unsigned __int64 v590; // rcx
  int v591; // eax
  unsigned __int64 v592; // r14
  unsigned __int64 v593; // rax
  __int64 v594; // rcx
  int v595; // esi
  char *v596; // r8
  char *v597; // r13
  LZ4HC_CCtx_internal *v598; // r9
  uint32_t v599; // r10d
  uint32_t v600; // eax
  __int64 v601; // rsi
  __int64 v602; // rdx
  __int64 v603; // rdx
  unsigned int v604; // edi
  __int64 v605; // rsi
  unsigned int v606; // edi
  uint32_t v607; // esi
  __int64 v608; // rdi
  unsigned int v609; // ebx
  unsigned int v610; // r15d
  __int64 v611; // rdi
  __int64 v612; // r9
  int v613; // r12d
  unsigned __int64 v614; // rbx
  int v615; // r14d
  unsigned __int64 v616; // rdx
  unsigned __int64 v617; // rsi
  _BYTE *v618; // rcx
  unsigned __int64 i1; // rbx
  __int64 v620; // rcx
  unsigned __int64 v621; // r12
  unsigned __int64 v622; // rsi
  const uint8_t *v623; // rax
  unsigned __int64 v624; // rcx
  unsigned __int64 v625; // rcx
  unsigned __int64 v626; // rax
  __int64 v627; // rdi
  _BYTE *v628; // rsi
  _BYTE *v629; // rcx
  _BYTE *v630; // rdi
  int v631; // r15d
  unsigned int v632; // r8d
  unsigned int v633; // edi
  __int64 v634; // rt0
  _BYTE *v635; // rax
  _BYTE *v636; // rsi
  _BYTE *v637; // rcx
  unsigned __int8 *v638; // rdi
  unsigned int v639; // ecx
  unsigned __int64 v640; // rsi
  unsigned int v641; // r10d
  unsigned int v642; // eax
  unsigned int v643; // edi
  char *v644; // rcx
  _QWORD *v645; // rbp
  unsigned __int64 v646; // rbx
  signed int v647; // ecx
  char *v648; // rcx
  const uint8_t *v649; // rdi
  const uint8_t *v650; // rsi
  unsigned int v651; // ecx
  char *v652; // rcx
  unsigned __int64 v653; // r11
  const uint8_t *v654; // rax
  char *v655; // rdi
  char *v656; // r8
  char *v657; // rbx
  unsigned __int64 v658; // rcx
  const uint8_t *v659; // rsi
  int v660; // ecx
  __int64 v661; // rdi
  __int64 v662; // rbx
  unsigned __int64 v663; // rsi
  int v664; // r10d
  unsigned __int64 v665; // rcx
  signed __int64 v666; // r13
  __int64 v667; // rbx
  __int64 v668; // rcx
  _DWORD *v669; // rbp
  unsigned __int64 v670; // rcx
  unsigned int v671; // ecx
  unsigned __int64 v672; // rsi
  int v673; // r10d
  unsigned __int64 v674; // rax
  int v675; // ebp
  int v676; // esi
  unsigned int v677; // r10d
  __int64 v678; // rax
  const uint8_t *v679; // rdi
  const uint8_t *v680; // rsi
  unsigned __int64 v681; // rax
  __int64 v682; // r15
  int v683; // r13d
  unsigned __int64 v684; // rsi
  char *v685; // rdx
  unsigned __int64 nn; // rcx
  unsigned __int64 v687; // rax
  int v688; // edi
  bool v689; // cc
  unsigned __int64 v690; // rax
  unsigned __int64 v691; // rdx
  int v692; // ecx
  int v693; // eax
  unsigned int v694; // ebx
  int v695; // ecx
  int v696; // ecx
  unsigned __int64 v697; // r13
  unsigned __int64 v698; // rax
  __int64 v699; // r11
  unsigned __int64 v700; // rbx
  _DWORD *v701; // r12
  LZ4HC_CCtx_internal *v702; // r9
  uint32_t v703; // r14d
  uint32_t v704; // eax
  __int64 v705; // rsi
  __int64 v706; // rdx
  __int64 v707; // rdx
  unsigned int v708; // edi
  __int64 v709; // rsi
  unsigned int v710; // edi
  uint32_t v711; // esi
  __int64 v712; // rdi
  unsigned int v713; // ebx
  unsigned int v714; // eax
  unsigned int v715; // edi
  unsigned __int64 v716; // rbx
  unsigned __int64 v717; // r13
  __int64 v718; // r10
  const uint8_t *v719; // r11
  __int64 v720; // rbp
  int v721; // r15d
  unsigned __int64 v722; // r9
  unsigned __int64 v723; // rbx
  const uint8_t *v724; // r8
  const uint8_t *v725; // rax
  const uint8_t *v726; // rcx
  unsigned __int64 i3; // rsi
  unsigned __int64 v728; // rsi
  const uint8_t *v729; // r13
  __int64 v730; // rcx
  __int64 v731; // rbp
  unsigned int v732; // esi
  unsigned __int64 v733; // rdi
  const uint8_t *v734; // rax
  const uint8_t *v735; // r12
  unsigned __int64 v736; // r8
  unsigned __int64 v737; // rcx
  unsigned __int64 v738; // rax
  __int64 v739; // rbp
  _BYTE *v740; // rdi
  _BYTE *v741; // rcx
  unsigned __int64 v742; // rbp
  _BYTE *v743; // rsi
  int v744; // r14d
  unsigned int v745; // r11d
  unsigned int v746; // esi
  __int64 v747; // rt0
  const uint8_t *v748; // rbp
  const uint8_t *v749; // rdi
  const uint8_t *v750; // rcx
  unsigned __int8 *v751; // rsi
  unsigned int v752; // ecx
  unsigned __int64 v753; // rsi
  unsigned int v754; // edx
  unsigned int v755; // edx
  _QWORD *v756; // rsi
  char *v757; // rdi
  unsigned __int64 v758; // rcx
  unsigned int v759; // edi
  char *v760; // rdi
  __int64 v761; // r12
  const uint8_t *v762; // rdx
  char *v763; // rdi
  char *v764; // r14
  char *v765; // rcx
  char *v766; // r8
  int v767; // ecx
  __int64 v768; // rsi
  __int64 v769; // rbp
  unsigned __int64 v770; // rcx
  int v771; // r8d
  unsigned __int64 v772; // rdi
  signed __int64 v773; // r11
  __int64 v774; // rbp
  __int64 v775; // rcx
  unsigned __int64 v776; // rdx
  unsigned __int64 v777; // rcx
  unsigned __int64 v778; // rdi
  unsigned int v779; // edi
  int v780; // r8d
  unsigned __int64 v781; // rcx
  int v782; // esi
  char *v783; // r9
  unsigned __int64 i2; // rcx
  unsigned __int64 v785; // rcx
  unsigned int v786; // edx
  int v787; // eax
  int v788; // eax
  int v789; // edx
  int v790; // edi
  int v791; // ecx
  _BYTE *v792; // rbp
  unsigned __int64 v793; // r9
  char *v794; // r11
  char v795; // cl
  char v796; // r12
  unsigned __int64 v797; // rbp
  unsigned __int64 v798; // rbx
  char *v799; // r8
  char *v800; // rdi
  char *v801; // rdx
  unsigned __int64 v802; // rdx
  char *v803; // rcx
  char *v804; // rsi
  unsigned __int64 v805; // rdi
  unsigned __int64 v806; // rsi
  unsigned __int64 v807; // rbp
  __int64 v808; // rdi
  __int128 v809; // xmm1
  __int128 v810; // xmm1
  __int128 v811; // xmm1
  char *v812; // rdx
  unsigned __int64 v813; // rdx
  __int64 v814; // rbx
  __int64 v815; // rbp
  __int64 v816; // rdx
  unsigned __int64 v817; // rax
  __int64 v818; // rbx
  unsigned __int64 v819; // rcx
  unsigned __int64 v820; // rax
  unsigned __int64 v821; // r13
  unsigned __int64 v822; // rbp
  char *v823; // r12
  __int64 v824; // rax
  unsigned __int64 v825; // rdx
  __int64 v826; // rcx
  unsigned __int64 v827; // rdi
  unsigned __int64 v828; // r12
  char *v829; // r9
  char v830; // bp
  char *v831; // r8
  char *v832; // rdi
  char *v833; // rdx
  unsigned __int64 v834; // rdx
  char *v835; // rcx
  char *v836; // rsi
  unsigned __int64 v837; // rdi
  unsigned __int64 v838; // rsi
  unsigned __int64 v839; // rbp
  __int64 v840; // rdi
  __int128 v841; // xmm1
  __int128 v842; // xmm1
  __int128 v843; // xmm1
  char *v844; // rdx
  unsigned __int64 v845; // rdx
  __int64 v846; // rbx
  __int64 v847; // rbp
  __int64 v848; // rdx
  unsigned __int64 v849; // rax
  unsigned __int64 v850; // rcx
  char *v851; // rdi
  unsigned __int64 v852; // rax
  unsigned __int64 v853; // r13
  unsigned __int64 v854; // r9
  char *v855; // r14
  char v856; // bp
  unsigned __int64 v857; // r14
  char *v858; // r8
  char *v859; // rdi
  char *v860; // rdx
  unsigned __int64 v861; // rdx
  char *v862; // rcx
  char *v863; // rsi
  unsigned __int64 v864; // rdi
  unsigned __int64 v865; // rsi
  unsigned __int64 v866; // rbx
  __int64 v867; // rdi
  __int128 v868; // xmm1
  __int128 v869; // xmm1
  __int128 v870; // xmm1
  char *v871; // rdx
  unsigned __int64 v872; // rdx
  __int64 v873; // rbp
  __int64 v874; // rbx
  __int64 v875; // rdx
  unsigned __int64 v876; // rax
  unsigned __int64 v877; // rcx
  unsigned __int64 v878; // rax
  unsigned __int64 v879; // rbx
  unsigned __int64 v880; // rbp
  size_t v881; // rcx
  unsigned __int64 v882; // rbx
  int v883; // r15d
  char v884; // al
  _BYTE *v885; // rbp
  unsigned __int64 v886; // r14
  size_t v887; // rbp
  __int64 v888; // rbx
  void *v889; // rbp
  int v890; // ebx
  unsigned __int64 v892; // [rsp+0h] [rbp-10228h]
  unsigned __int64 v893; // [rsp+0h] [rbp-10228h]
  char *v895; // [rsp+10h] [rbp-10218h]
  unsigned __int64 v896; // [rsp+10h] [rbp-10218h]
  __int64 v897; // [rsp+10h] [rbp-10218h]
  int v898; // [rsp+10h] [rbp-10218h]
  const uint8_t *v899; // [rsp+10h] [rbp-10218h]
  char *v900; // [rsp+18h] [rbp-10210h]
  char *v901; // [rsp+18h] [rbp-10210h]
  char *v902; // [rsp+18h] [rbp-10210h]
  unsigned __int64 v903; // [rsp+18h] [rbp-10210h]
  char *v904; // [rsp+18h] [rbp-10210h]
  _QWORD *v905; // [rsp+20h] [rbp-10208h]
  __int64 v906; // [rsp+20h] [rbp-10208h]
  __int64 v907; // [rsp+20h] [rbp-10208h]
  const uint8_t *v908; // [rsp+20h] [rbp-10208h]
  const uint8_t *v909; // [rsp+20h] [rbp-10208h]
  _QWORD *v910; // [rsp+20h] [rbp-10208h]
  const uint8_t *v911; // [rsp+28h] [rbp-10200h]
  char *v912; // [rsp+28h] [rbp-10200h]
  __int64 v913; // [rsp+28h] [rbp-10200h]
  const uint8_t *v914; // [rsp+28h] [rbp-10200h]
  __int64 dictLimit; // [rsp+30h] [rbp-101F8h]
  __int64 v916; // [rsp+30h] [rbp-101F8h]
  unsigned __int64 v917; // [rsp+30h] [rbp-101F8h]
  __int64 v918; // [rsp+30h] [rbp-101F8h]
  __int64 v919; // [rsp+30h] [rbp-101F8h]
  _QWORD *v920; // [rsp+38h] [rbp-101F0h]
  uint8_t *v921; // [rsp+38h] [rbp-101F0h]
  __int64 v922; // [rsp+38h] [rbp-101F0h]
  const uint8_t *v923; // [rsp+38h] [rbp-101F0h]
  _BYTE *v924; // [rsp+40h] [rbp-101E8h]
  char *v925; // [rsp+40h] [rbp-101E8h]
  unsigned __int64 v926; // [rsp+40h] [rbp-101E8h]
  _DWORD *v927; // [rsp+48h] [rbp-101E0h]
  char *v928; // [rsp+48h] [rbp-101E0h]
  char *v929; // [rsp+48h] [rbp-101E0h]
  char *v930; // [rsp+48h] [rbp-101E0h]
  bool v931; // [rsp+48h] [rbp-101E0h]
  char *v932; // [rsp+48h] [rbp-101E0h]
  char *v933; // [rsp+48h] [rbp-101E0h]
  const uint8_t *dictBase; // [rsp+50h] [rbp-101D8h]
  unsigned int v935; // [rsp+50h] [rbp-101D8h]
  unsigned __int64 v936; // [rsp+50h] [rbp-101D8h]
  char *v937; // [rsp+50h] [rbp-101D8h]
  unsigned __int64 v938; // [rsp+58h] [rbp-101D0h]
  unsigned int v939; // [rsp+58h] [rbp-101D0h]
  char *v940; // [rsp+58h] [rbp-101D0h]
  char *v941; // [rsp+58h] [rbp-101D0h]
  char *v942; // [rsp+58h] [rbp-101D0h]
  int v943; // [rsp+58h] [rbp-101D0h]
  __int64 v944; // [rsp+60h] [rbp-101C8h]
  int v945; // [rsp+60h] [rbp-101C8h]
  const uint8_t *v946; // [rsp+60h] [rbp-101C8h]
  unsigned __int64 v947; // [rsp+60h] [rbp-101C8h]
  unsigned int v948; // [rsp+60h] [rbp-101C8h]
  __int64 v949; // [rsp+60h] [rbp-101C8h]
  const uint8_t *v950; // [rsp+60h] [rbp-101C8h]
  __int64 v951; // [rsp+60h] [rbp-101C8h]
  _DWORD *v952; // [rsp+68h] [rbp-101C0h]
  _DWORD *v953; // [rsp+68h] [rbp-101C0h]
  char *v954; // [rsp+68h] [rbp-101C0h]
  unsigned __int64 v955; // [rsp+68h] [rbp-101C0h]
  unsigned __int64 v956; // [rsp+70h] [rbp-101B8h]
  unsigned __int64 v957; // [rsp+70h] [rbp-101B8h]
  int v958; // [rsp+70h] [rbp-101B8h]
  const uint8_t *v959; // [rsp+70h] [rbp-101B8h]
  char *v960; // [rsp+70h] [rbp-101B8h]
  unsigned __int64 v961; // [rsp+70h] [rbp-101B8h]
  const uint8_t *v962; // [rsp+78h] [rbp-101B0h]
  char *v963; // [rsp+78h] [rbp-101B0h]
  unsigned __int64 v964; // [rsp+78h] [rbp-101B0h]
  __int64 v965; // [rsp+78h] [rbp-101B0h]
  char *v966; // [rsp+78h] [rbp-101B0h]
  signed __int64 v967; // [rsp+78h] [rbp-101B0h]
  const uint8_t *v968; // [rsp+80h] [rbp-101A8h]
  uint32_t v969; // [rsp+80h] [rbp-101A8h]
  __int64 v970; // [rsp+80h] [rbp-101A8h]
  char *v971; // [rsp+80h] [rbp-101A8h]
  int v972; // [rsp+80h] [rbp-101A8h]
  int v973; // [rsp+80h] [rbp-101A8h]
  int8_t favorDecSpeed; // [rsp+88h] [rbp-101A0h]
  unsigned __int64 v975; // [rsp+88h] [rbp-101A0h]
  unsigned __int64 v976; // [rsp+88h] [rbp-101A0h]
  __int64 v977; // [rsp+88h] [rbp-101A0h]
  unsigned int v978; // [rsp+88h] [rbp-101A0h]
  unsigned int v979; // [rsp+88h] [rbp-101A0h]
  unsigned __int64 v980; // [rsp+88h] [rbp-101A0h]
  char *v981; // [rsp+88h] [rbp-101A0h]
  char *v982; // [rsp+88h] [rbp-101A0h]
  _BYTE *v983; // [rsp+90h] [rbp-10198h]
  char *v984; // [rsp+98h] [rbp-10190h]
  const uint8_t *v985; // [rsp+98h] [rbp-10190h]
  char *v986; // [rsp+98h] [rbp-10190h]
  uint32_t v987; // [rsp+98h] [rbp-10190h]
  const uint8_t *v988; // [rsp+98h] [rbp-10190h]
  unsigned __int64 v989; // [rsp+98h] [rbp-10190h]
  int v990; // [rsp+A0h] [rbp-10188h]
  char *v991; // [rsp+A0h] [rbp-10188h]
  char *v992; // [rsp+A0h] [rbp-10188h]
  unsigned __int64 v993; // [rsp+A0h] [rbp-10188h]
  unsigned __int64 v994; // [rsp+A0h] [rbp-10188h]
  int v995; // [rsp+A8h] [rbp-10180h]
  unsigned __int64 v996; // [rsp+A8h] [rbp-10180h]
  int v997; // [rsp+B4h] [rbp-10174h] BYREF
  unsigned __int64 v998; // [rsp+B8h] [rbp-10170h]
  __int64 v999; // [rsp+C0h] [rbp-10168h]
  unsigned __int64 v1000; // [rsp+C8h] [rbp-10160h]
  unsigned __int64 v1001; // [rsp+D0h] [rbp-10158h]
  unsigned __int64 v1002; // [rsp+D8h] [rbp-10150h]
  __int64 v1003; // [rsp+E0h] [rbp-10148h]
  const uint8_t *v1004; // [rsp+E8h] [rbp-10140h]
  __int64 v1005; // [rsp+F0h] [rbp-10138h]
  unsigned __int64 v1006; // [rsp+F8h] [rbp-10130h]
  char *v1007; // [rsp+100h] [rbp-10128h]
  char *v1008; // [rsp+108h] [rbp-10120h]
  unsigned __int64 v1009; // [rsp+110h] [rbp-10118h]
  int v1010; // [rsp+118h] [rbp-10110h]
  int v1011; // [rsp+11Ch] [rbp-1010Ch]
  const uint8_t *v1012; // [rsp+120h] [rbp-10108h]
  const uint8_t *v1013; // [rsp+128h] [rbp-10100h]
  char *v1014; // [rsp+130h] [rbp-100F8h]
  __int64 v1015; // [rsp+138h] [rbp-100F0h]
  unsigned __int64 v1016; // [rsp+140h] [rbp-100E8h]
  unsigned __int64 v1017; // [rsp+148h] [rbp-100E0h]
  unsigned __int64 v1018; // [rsp+150h] [rbp-100D8h]
  unsigned __int64 v1019; // [rsp+158h] [rbp-100D0h]
  char *v1020; // [rsp+160h] [rbp-100C8h]
  __int64 v1021; // [rsp+168h] [rbp-100C0h]
  unsigned __int64 v1022; // [rsp+170h] [rbp-100B8h]
  __int64 v1023; // [rsp+178h] [rbp-100B0h]
  __int64 v1024; // [rsp+180h] [rbp-100A8h]
  unsigned __int64 v1025; // [rsp+188h] [rbp-100A0h]
  void *v1026; // [rsp+190h] [rbp-10098h]
  char *v1027; // [rsp+198h] [rbp-10090h]
  int *v1028; // [rsp+1A0h] [rbp-10088h]
  __int64 v1029; // [rsp+1A8h] [rbp-10080h]
  unsigned __int64 v1030; // [rsp+1B0h] [rbp-10078h]
  unsigned __int64 v1031; // [rsp+1B8h] [rbp-10070h]
  int v1032; // [rsp+1C0h] [rbp-10068h] BYREF
  __int64 v1033; // [rsp+1C4h] [rbp-10064h]
  int v1034; // [rsp+1CCh] [rbp-1005Ch]
  int v1035; // [rsp+1D0h] [rbp-10058h]
  __int64 v1036; // [rsp+1D4h] [rbp-10054h]
  int v1037; // [rsp+1DCh] [rbp-1004Ch]
  int v1038; // [rsp+1E0h] [rbp-10048h]
  __int64 v1039; // [rsp+1E4h] [rbp-10044h]
  int v1040; // [rsp+1ECh] [rbp-1003Ch]
  int v1041; // [rsp+1F0h] [rbp-10038h]
  __int64 v1042; // [rsp+1F4h] [rbp-10034h]
  _DWORD v1043[4]; // [rsp+1FCh] [rbp-1002Ch]
  char v1044; // [rsp+20Ch] [rbp-1001Ch] BYREF
  char v1045; // [rsp+210h] [rbp-10018h] BYREF

  v1027 = dst;
  v1026 = src;
  v7 = 0;
  if ( dstCapacity <= 0 && limit == fillOutput )
    return v7;
  v1028 = srcSizePtr;
  v8 = *srcSizePtr;
  if ( v8 > 0x7E000000 )
    return v7;
  ctx->end += v8;
  v9 = 9;
  if ( cLevel > 0 )
    v9 = cLevel;
  v10 = 12;
  v995 = v9;
  if ( v9 < 13 )
    v10 = v9;
  v11 = 3LL * v10;
  v1011 = *((_DWORD *)&unk_597B70 + 3 * v10 + 1);
  if ( (unsigned int)v10 > 9 )
  {
    v25 = 0;
    favorDecSpeed = ctx->favorDecSpeed;
    v26 = (char *)v1026;
    v1019 = (unsigned __int64)v1026 + v8;
    v27 = dstCapacity;
    v28 = v1027;
    v29 = &v1027[v27];
    v30 = (__int64)&v1027[v27 - 5];
    v1022 = (unsigned __int64)v29;
    if ( limit != fillOutput )
      v30 = (__int64)v29;
    v1009 = v30;
    v31 = *((unsigned int *)&unk_597B70 + v11 + 2);
    v32 = (char *)v1026 + v8 - 12;
    *v1028 = 0;
    v33 = 4095;
    if ( v31 < 0xFFF )
      v33 = v31;
    v1016 = v33;
    v1018 = (unsigned __int64)&v26[v8 - 12];
    if ( v32 < v26 )
    {
      v34 = v26;
      v35 = (__int64)v28;
      v36 = limit;
LABEL_20:
      v37 = v1019 - (_QWORD)v34;
      v38 = v1022;
      if ( v36 == fillOutput )
        v38 = v1009 + 5;
      if ( v36 )
      {
LABEL_852:
        if ( v35 + v37 + (v37 + 240) / 0xFF + 1 > v38 )
        {
          v7 = 0;
          if ( v36 == limitedOutput )
            goto LABEL_1728;
          v37 = ~v35 + v38 - (~v35 + v38 + 240) / 0xFF;
        }
      }
      v441 = (_DWORD)v34 + v37;
      if ( v37 < 0xF )
      {
        *(_BYTE *)v35 = 16 * v37;
        v443 = (_BYTE *)v35;
      }
      else
      {
        v442 = v37 - 15;
        *(_BYTE *)v35 = -16;
        v443 = (_BYTE *)(v35 + 1);
        if ( v37 - 15 >= 0xFF )
        {
          v444 = v37;
          v445 = (v37 - 270) / 0xFF;
          v446 = v34;
          memset((void *)(v35 + 1), 255, v445 + 1);
          v34 = v446;
          v37 = v444;
          v443 = (_BYTE *)(v35 + v445 + 2);
          v442 = v444 + v445 - 14;
        }
        *v443 = v442;
      }
      v447 = v443 + 1;
      v448 = v37;
      memcpy(v447, v34, v37);
      v449 = v448 + (_DWORD)v447;
      *v1028 = v441 - (_DWORD)v1026;
      goto LABEL_1727;
    }
    v39 = ctx;
    LOBYTE(v25) = favorDecSpeed != 0;
    v990 = v25;
    v40 = (__int64)&v26[v8 - 5];
    v1008 = (char *)(v40 - 3);
    v920 = (_QWORD *)v40;
    v1007 = (char *)(v40 - 1);
    v41 = v26;
    v35 = (__int64)v28;
    v34 = v26;
    v893 = v40 - 7;
    while ( 1 )
    {
      v924 = (_BYTE *)v35;
      v911 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v39);
      dictBase = v39->dictBase;
      v43 = (_DWORD)v41 - (_DWORD)v911;
      lowLimit = (_DWORD)v41 - (_DWORD)v911 - 0xFFFF;
      if ( v39->lowLimit + 0x10000 > (int)v41 - (int)v911 )
        lowLimit = v39->lowLimit;
      v939 = lowLimit;
      dictLimit = v39->dictLimit;
      v45 = v41;
      v896 = (unsigned int)*v41;
      v46 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v39);
      if ( (unsigned int)v46 < v43 )
      {
        v47 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v39);
        if ( (((_BYTE)v43 - (_BYTE)v46) & 1) != 0 )
        {
          v48 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v46]) >> 17;
          v49 = v46 - v39->hashTable[v48];
          if ( v49 >= 0xFFFF )
            LOWORD(v49) = -1;
          v39->chainTable[(unsigned __int16)v46] = v49;
          v39->hashTable[v48] = v46;
          v47 = v46 + 1;
        }
        if ( v43 != v46 + 1 )
        {
          do
          {
            v50 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v47]) >> 17;
            v51 = v47 - v39->hashTable[v50];
            if ( v51 >= 0xFFFF )
              LOWORD(v51) = -1;
            v39->chainTable[(unsigned __int16)v47] = v51;
            v39->hashTable[v50] = v47;
            v52 = v47 + 1;
            v53 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v47 + 1]) >> 17;
            v54 = v47 - v39->hashTable[v53] + 1;
            if ( v54 >= 0xFFFF )
              LOWORD(v54) = -1;
            v39->chainTable[(unsigned __int16)v52] = v54;
            v39->hashTable[v53] = v52;
            v47 += 2;
          }
          while ( v47 != v43 );
        }
      }
      *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v39) = v43;
      v55 = v39->hashTable[(unsigned int)(-1640531535 * *v41) >> 17];
      LODWORD(v998) = BYTE3(v896);
      v952 = v41;
      v900 = (char *)((char *)v41 - (char *)v911);
      if ( v55 < v939 )
      {
        v56 = 0;
        v57 = 0;
        v36 = limit;
        goto LABEL_246;
      }
      v1015 = (__int64)v34;
      v58 = dictLimit;
      v905 = v41 + 1;
      v59 = 0x100000001LL * v896;
      v984 = (char *)(v41 + 3);
      v1017 = (unsigned __int64)&dictBase[dictLimit];
      v962 = &v911[dictLimit];
      v1003 = (__int64)&v911[dictLimit + 8];
      v999 = (__int64)&dictBase[dictLimit - 1];
      v60 = 0;
      v61 = 3;
      v62 = v1011;
      v63 = 0;
      v64 = 0;
      v968 = 0;
      v927 = v45;
      v65 = v893;
      while ( 1 )
      {
        if ( favorDecSpeed && v43 - v55 < 8 )
        {
          v82 = 0;
          goto LABEL_151;
        }
        if ( v58 <= v55 )
        {
          v118 = &v911[v55];
          if ( *(_WORD *)((char *)v952 + (int)v61 - 1) != *(_WORD *)&v118[(int)v61 - 1] )
          {
            v82 = 0;
            v65 = v893;
            goto LABEL_209;
          }
          v65 = v893;
          if ( *(_DWORD *)v118 != (_DWORD)v896 )
          {
            v82 = 0;
LABEL_209:
            v58 = dictLimit;
            if ( (_DWORD)v61 )
              goto LABEL_179;
            goto LABEL_152;
          }
          v75 = (unsigned __int64)(v118 + 4);
          if ( v893 <= (unsigned __int64)v905 )
          {
            v76 = v905;
          }
          else
          {
            if ( *(_QWORD *)v75 != *v905 )
            {
              _BitScanForward64(&v119, *(_QWORD *)v75 ^ *v905);
              v77 = (unsigned int)v119 >> 3;
              goto LABEL_77;
            }
            v75 = (unsigned __int64)(v118 + 12);
            v76 = v984;
            if ( (unsigned __int64)v984 < v893 )
            {
              while ( *(_QWORD *)v75 == *v76 )
              {
                ++v76;
                v75 += 8LL;
                if ( (unsigned __int64)v76 >= v893 )
                  goto LABEL_58;
              }
              _BitScanForward64(&v75, *(_QWORD *)v75 ^ *v76);
              v77 = (_DWORD)v76 + (v75 >> 3) - (_DWORD)v905;
LABEL_77:
              v58 = dictLimit;
LABEL_78:
              v82 = v77 + 4;
              v83 = v927;
              if ( v82 > (int)v61 )
                v83 = v952;
              v927 = v83;
              v84 = v968;
              if ( v82 > (int)v61 )
                v84 = &v911[v55];
              v968 = v84;
              if ( v82 >= (int)v61 )
                v61 = (unsigned int)v82;
              if ( v82 != (_DWORD)v61 )
              {
LABEL_179:
                if ( v60 )
                  goto LABEL_234;
                goto LABEL_180;
              }
              goto LABEL_152;
            }
          }
LABEL_58:
          if ( v76 < (_QWORD *)v1008 && *(_DWORD *)v75 == *(_DWORD *)v76 )
          {
            v76 = (_QWORD *)((char *)v76 + 4);
            v75 += 4LL;
          }
          if ( v76 < (_QWORD *)v1007 && *(_WORD *)v75 == *(_WORD *)v76 )
          {
            v76 = (_QWORD *)((char *)v76 + 2);
            v75 += 2LL;
          }
          if ( v76 < v920 && *(_BYTE *)v75 == *(_BYTE *)v76 )
            LODWORD(v76) = (_DWORD)v76 + 1;
          v58 = dictLimit;
          v77 = (_DWORD)v76 - (_DWORD)v905;
          goto LABEL_78;
        }
        if ( *(_DWORD *)&dictBase[v55] == (_DWORD)v896 )
        {
          v945 = v63;
          v112 = (_QWORD *)((char *)v952 + v58 - v55);
          v113 = v112;
          if ( v112 > v920 )
            v113 = v920;
          v114 = &dictBase[v55 + 4];
          v115 = (char *)v113 - 7;
          if ( (_QWORD *)((char *)v113 - 7) <= v905 )
          {
            v104 = (char *)v905;
          }
          else
          {
            if ( *(_QWORD *)v114 != *v905 )
            {
              _BitScanForward64(&v116, *(_QWORD *)v114 ^ *v905);
              v117 = (unsigned int)v116 >> 3;
              goto LABEL_225;
            }
            v114 = &dictBase[v55 + 12];
            v104 = v984;
            if ( v984 < v115 )
            {
              while ( *(_QWORD *)v114 == *(_QWORD *)v104 )
              {
                v104 += 8;
                v114 += 8;
                if ( v104 >= v115 )
                  goto LABEL_214;
              }
              _BitScanForward64(&v129, *(_QWORD *)v114 ^ *(_QWORD *)v104);
              v117 = (_DWORD)v104 + (v129 >> 3) - (_DWORD)v905;
LABEL_225:
              v58 = dictLimit;
              v63 = v945;
LABEL_226:
              v82 = v117 + 4;
              if ( v112 < v920 && (_QWORD *)((char *)v952 + v117 + 4) == v113 )
              {
                v79 = &v911[dictLimit];
                v78 = v113;
                if ( v893 <= (unsigned __int64)v113 )
                  goto LABEL_71;
                if ( *(_QWORD *)v962 != *v113 )
                {
                  _BitScanForward64(&v130, *(_QWORD *)v962 ^ *v113);
                  v81 = (unsigned int)v130 >> 3;
                  v65 = v893;
                }
                else
                {
                  v78 = v113 + 1;
                  v79 = (const uint8_t *)v1003;
                  if ( (unsigned __int64)(v113 + 1) < v893 )
                  {
                    while ( *(_QWORD *)v79 == *v78 )
                    {
                      ++v78;
                      v79 += 8;
LABEL_71:
                      if ( (unsigned __int64)v78 >= v893 )
                        goto LABEL_134;
                    }
                    _BitScanForward64(&v80, *(_QWORD *)v79 ^ *v78);
                    v81 = (_DWORD)v78 + (v80 >> 3) - (_DWORD)v113;
                    v65 = v893;
                    v58 = dictLimit;
                  }
                  else
                  {
LABEL_134:
                    if ( v78 < (_QWORD *)v1008 && *(_DWORD *)v79 == *(_DWORD *)v78 )
                    {
                      v78 = (_QWORD *)((char *)v78 + 4);
                      v79 += 4;
                    }
                    if ( v78 < (_QWORD *)v1007 && *(_WORD *)v79 == *(_WORD *)v78 )
                    {
                      v78 = (_QWORD *)((char *)v78 + 2);
                      v79 += 2;
                    }
                    if ( v78 < v920 && *v79 == *(_BYTE *)v78 )
                      LODWORD(v78) = (_DWORD)v78 + 1;
                    v65 = v893;
                    v58 = dictLimit;
                    v81 = (_DWORD)v78 - (_DWORD)v113;
                  }
                }
                v82 += v81;
                v39 = ctx;
                if ( v82 > (int)v61 )
                  goto LABEL_75;
              }
              else
              {
                v39 = ctx;
                v65 = v893;
                if ( v82 > (int)v61 )
                {
LABEL_75:
                  v927 = v952;
                  v968 = &v911[v55];
                  v61 = (unsigned int)v82;
                  goto LABEL_152;
                }
              }
LABEL_151:
              if ( v82 != (_DWORD)v61 )
                goto LABEL_179;
              goto LABEL_152;
            }
          }
LABEL_214:
          if ( v104 < (char *)v113 - 3 && *(_DWORD *)v114 == *(_DWORD *)v104 )
          {
            v104 += 4;
            v114 += 4;
          }
          if ( v104 < (char *)v113 - 1 && *(_WORD *)v114 == *(_WORD *)v104 )
          {
            v104 += 2;
            v114 += 2;
          }
          if ( v104 < (char *)v113 && *v114 == *v104 )
            LODWORD(v104) = (_DWORD)v104 + 1;
          v58 = dictLimit;
          v63 = v945;
          v117 = (_DWORD)v104 - (_DWORD)v905;
          goto LABEL_226;
        }
        v82 = 0;
        v65 = v893;
        if ( (_DWORD)v61 )
          goto LABEL_179;
LABEL_152:
        if ( v55 + (unsigned int)v61 > v43 || v82 < 4 )
          goto LABEL_179;
        v944 = v61;
        v105 = v63;
        v106 = 0;
        v107 = 16;
        v108 = 1;
        do
        {
          v109 = v107 + 1;
          v110 = v107 >> 4;
          if ( v108 < v39->chainTable[(unsigned __int16)(v106 + v55)] )
          {
            v109 = 16;
            v108 = v39->chainTable[(unsigned __int16)(v106 + v55)];
            v60 = v106;
          }
          v106 += v110;
          v107 = v109;
        }
        while ( v106 < v82 - 3 );
        v65 = v893;
        if ( v108 >= 2 )
          break;
        v43 = (unsigned int)v900;
        v58 = dictLimit;
        v63 = v105;
        v61 = v944;
        if ( v60 )
          goto LABEL_234;
LABEL_180:
        if ( v39->chainTable[(unsigned __int16)v55] != 1 )
          goto LABEL_234;
        if ( !v63 )
        {
          v63 = 1;
          if ( (unsigned __int16)v896 ^ WORD1(v896) | BYTE3(v896) ^ (unsigned __int8)v896 )
            goto LABEL_234;
          v126 = v905;
          if ( v65 <= (unsigned __int64)v905 )
          {
LABEL_201:
            for ( i = 0x100000001LL * v896; v126 < (_BYTE *)v920; i >>= 8 )
            {
              if ( *v126 != (_BYTE)i )
                break;
              ++v126;
            }
          }
          else
          {
            while ( v59 == *(_QWORD *)v126 )
            {
              v126 += 8;
              if ( (unsigned __int64)v126 >= v65 )
                goto LABEL_201;
            }
            _BitScanForward64(&v128, v59 ^ *(_QWORD *)v126);
            LODWORD(v126) = (v128 >> 3) + (_DWORD)v126;
          }
          v64 = (unsigned int)((_DWORD)v126 - (_DWORD)v905) + 4LL;
          v63 = 2;
        }
        v120 = v55 - 1;
        if ( v55 - 1 < v939 )
          goto LABEL_234;
        if ( v63 != 2 )
          goto LABEL_234;
        v63 = 2;
        if ( v58 - v55 < 3 )
          goto LABEL_234;
        v121 = v911;
        if ( v120 < v58 )
          v121 = dictBase;
        if ( *(_DWORD *)&v121[v120] != (_DWORD)v896 )
        {
          v39 = ctx;
LABEL_234:
          v55 -= v39->chainTable[(unsigned __int16)(v60 + v55)];
          if ( !--v62 )
            goto LABEL_238;
          goto LABEL_235;
        }
        v1006 = v120;
        v122 = &v121[v120];
        v123 = (unsigned __int64)v920;
        if ( v120 < v58 )
          v123 = v1017;
        v124 = ctx->lowLimit;
        v946 = &v121[v120];
        v67 = v122 + 4;
        if ( v123 - 7 <= (unsigned __int64)(v122 + 4) )
        {
LABEL_193:
          v125 = 0x100000001LL * v896;
          for ( j = v893; (unsigned __int64)v67 < v123; v125 >>= 8 )
          {
            if ( *v67 != (_BYTE)v125 )
              break;
            ++v67;
          }
        }
        else
        {
          while ( v59 == *(_QWORD *)v67 )
          {
            v67 += 8;
            if ( (unsigned __int64)v67 >= v123 - 7 )
              goto LABEL_193;
          }
          _BitScanForward64(&v66, v59 ^ *(_QWORD *)v67);
          LODWORD(v67) = (v66 >> 3) + (_DWORD)v67;
          j = v893;
        }
        v1001 = ctx->lowLimit;
        v69 = (unsigned __int64)&dictBase[v124];
        v70 = (unsigned int)((_DWORD)v67 - ((_DWORD)v122 + 4));
        v1000 = v70 + 4;
        if ( v120 >= (unsigned int)dictLimit )
        {
          k = (unsigned __int64)&v911[dictLimit];
          v71 = v1006;
        }
        else
        {
          v71 = v1006;
          if ( &v946[v70 + 4] == (const uint8_t *)v123 )
          {
            v72 = 0x100000001LL * v896;
            if ( ((8 * (_BYTE)v1000) & 0x18) != 0 )
              v72 = 0x100000001LL
                  * ((v896 >> (32 - ((8 * v1000) & 0x18))) | (unsigned int)((_DWORD)v896 << ((8 * v1000) & 0x18)));
            v73 = &v911[dictLimit];
            if ( j <= (unsigned __int64)v962 )
            {
LABEL_51:
              for ( k = (unsigned __int64)&v911[dictLimit]; v73 < (const uint8_t *)v920; v72 >>= 8 )
              {
                if ( *v73 != (_BYTE)v72 )
                  break;
                ++v73;
              }
            }
            else
            {
              while ( v72 == *(_QWORD *)v73 )
              {
                v73 += 8;
                if ( (unsigned __int64)v73 >= j )
                  goto LABEL_51;
              }
              _BitScanForward64(&v85, v72 ^ *(_QWORD *)v73);
              LODWORD(v73) = (v85 >> 3) + (_DWORD)v73;
              k = (unsigned __int64)&v911[dictLimit];
            }
            v1000 += (unsigned int)((_DWORD)v73 - k);
          }
          else
          {
            k = (unsigned __int64)&v911[dictLimit];
          }
        }
        v86 = k;
        if ( v120 < (unsigned int)dictLimit )
          v86 = v69;
        HIWORD(v997) = WORD1(v896);
        v87 = (__int64)&v121[v71 - 1];
        do
        {
          v88 = (_BYTE *)v87;
          v89 = (_BYTE *)(v87 + 1);
          if ( v87 + 1 < v86 + 4 )
            break;
          v87 -= 4;
        }
        while ( *(_DWORD *)(v88 - 3) == (_DWORD)v896 );
        v39 = ctx;
        if ( (unsigned __int64)v89 <= v86 )
        {
          v65 = v893;
        }
        else
        {
          v65 = v893;
          if ( *v88 == (_BYTE)v998 )
          {
            v90 = (unsigned __int8 *)&v997 + 2;
            do
            {
              v89 = v88;
              if ( (unsigned __int64)v88 <= v86 )
                break;
              --v88;
              v91 = *(v89 - 1) == *v90--;
            }
            while ( v91 );
          }
        }
        v92 = (_DWORD)v946 - (_DWORD)v89;
        v58 = dictLimit;
        if ( v120 >= (unsigned int)dictLimit && (unsigned int)v1001 < (unsigned int)dictLimit && &v946[-v92] == v962 )
        {
          LOBYTE(v94) = v998;
          v95 = v896;
          if ( ((-8 * v92) & 0x18LL) != 0 )
          {
            HIDWORD(v96) = v896;
            LODWORD(v96) = v896;
            v95 = (unsigned __int64)(v96 << ((-8 * v92) & 0x18)) >> 32;
            v94 = HIBYTE(v95);
          }
          HIWORD(v997) = HIWORD(v95);
          v97 = (_BYTE *)v999;
          do
          {
            v98 = v97;
            v99 = v97 + 1;
            if ( (unsigned __int64)(v97 + 1) < v69 + 4 )
              break;
            v97 -= 4;
          }
          while ( *(_DWORD *)(v98 - 3) == v95 );
          v65 = v893;
          v93 = v1000;
          if ( (unsigned __int64)v99 <= v69 )
          {
            v39 = ctx;
          }
          else
          {
            v91 = *v98 == (unsigned __int8)v94;
            v39 = ctx;
            if ( v91 )
            {
              v100 = (unsigned __int8 *)&v997 + 2;
              do
              {
                v99 = v98;
                if ( (unsigned __int64)v98 <= v69 )
                  break;
                --v98;
                v91 = *(v99 - 1) == *v100--;
              }
              while ( v91 );
            }
          }
          v92 += v1017 - (_DWORD)v99;
          v58 = dictLimit;
        }
        else
        {
          v93 = v1000;
        }
        v101 = v120 - v92;
        if ( v120 - v92 <= v939 )
          v101 = v939;
        v102 = v93 + v120 - v101;
        if ( v93 > v64 || v102 < v64 )
        {
          v60 = 0;
          v63 = 2;
          if ( v58 + ~v101 >= 3 )
          {
            if ( v102 >= v64 )
              v102 = v64;
            if ( v102 > (int)v61 )
            {
              if ( (char *)v952 - (char *)&v911[v101] > 0xFFFF )
                goto LABEL_238;
              v927 = v952;
              v968 = &v911[v101];
              v61 = (unsigned int)v102;
            }
            v60 = 0;
            if ( v101 < v39->chainTable[(unsigned __int16)v101] )
              goto LABEL_238;
            v55 = v101 - v39->chainTable[(unsigned __int16)v101];
            if ( !--v62 )
              goto LABEL_238;
          }
          else
          {
            v55 = v58;
            if ( !--v62 )
              goto LABEL_238;
          }
        }
        else
        {
          v103 = v93 + v120 - v64;
          if ( v58 + ~v103 < 3 )
            v103 = v58;
          v60 = 0;
          v63 = 2;
          v55 = v103;
          if ( !--v62 )
            goto LABEL_238;
        }
LABEL_235:
        if ( v55 < v939 )
          goto LABEL_238;
      }
      v111 = v108;
      if ( v55 < v108 )
        v111 = 0;
      v43 = (unsigned int)v900;
      v58 = dictLimit;
      if ( v55 >= v108 )
      {
        v63 = v105;
        v55 -= v111;
        v61 = (unsigned int)v82;
        if ( !--v62 )
          goto LABEL_238;
        goto LABEL_235;
      }
      v61 = (unsigned int)v82;
LABEL_238:
      v34 = (_BYTE *)v1015;
      if ( (int)v61 < 4 )
      {
        v56 = 0;
        v57 = 0;
      }
      else
      {
        v131 = v61 - 19;
        v132 = v61 << 32;
        v57 = v132;
        if ( v131 < 0x12 )
          v57 = 0x1200000000LL;
        if ( !favorDecSpeed )
          v57 = v132;
        v56 = (_DWORD)v927 - (_DWORD)v968;
      }
      v36 = limit;
      v35 = (__int64)v924;
      v41 = v952;
LABEL_246:
      if ( !HIDWORD(v57) )
      {
        v41 = (_DWORD *)((char *)v41 + 1);
        v39 = ctx;
        if ( v1018 < (unsigned __int64)v41 )
          goto LABEL_20;
        continue;
      }
      v133 = (char *)v41 - v34;
      v134 = v57 | v56;
      v956 = HIDWORD(v57);
      if ( HIDWORD(v57) <= v1016 )
      {
        v141 = v133 + 1;
        if ( (int)v133 <= 14 )
          v142 = (_DWORD)v41 - (_DWORD)v34;
        else
          v142 = v133
               + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 15)) >> 32) + v133 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 15)) >> 32) + v133 - 15) >> 7)
               + 1;
        v1033 = 0x100000000LL;
        v1034 = (_DWORD)v41 - (_DWORD)v34;
        v1032 = v142;
        v143 = v133 + 1;
        if ( v141 > 14 )
          v143 = v133
               + 1
               + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 14)) >> 32) + v133 + 1 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 14)) >> 32) + v133 + 1 - 15) >> 7)
               + 1;
        v1036 = 0x100000000LL;
        v1037 = v133 + 1;
        v1035 = v143;
        v144 = v41;
        if ( (int)v133 >= 13 )
        {
          v145 = v133 + 3;
          v1039 = 0x100000000LL;
          v1040 = v133 + 2;
          v1038 = v133
                + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 13)) >> 32) + v133 - 13) >> 31)
                + ((int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 13)) >> 32) + v133 - 13) >> 7)
                + 3;
          goto LABEL_264;
        }
        v1039 = 0x100000000LL;
        v1040 = v133 + 2;
        v1038 = v133 + 2;
        v145 = 15;
        if ( (_DWORD)v133 == 12 )
        {
LABEL_264:
          v146 = v133
               + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 12)) >> 32) + v133 - 12) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 12)) >> 32) + v133 - 12) >> 7)
               + 4;
        }
        else
        {
          v145 = v133 + 3;
          v146 = v133 + 3;
        }
        v1042 = 0x100000000LL;
        v1043[0] = v145;
        v1041 = v146;
        if ( SHIDWORD(v57) >= 4 )
        {
          v160 = ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 15)) >> 32) + v133 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v133 - 15)) >> 32) + v133 - 15) >> 7)
               + v141;
          if ( (int)v133 <= 14 )
            v160 = (_DWORD)v41 - (_DWORD)v34;
          v161 = v160 + 3;
          v162 = v160 + 4;
          v163 = -15;
          v164 = &v1044;
          v165 = 4;
          do
          {
            v166 = v161;
            if ( v165 >= 0x13 )
              v166 = v162 + v163 / 255;
            *((_DWORD *)v164 - 1) = v165;
            *((_DWORD *)v164 - 2) = v134;
            *(_DWORD *)v164 = v133;
            *((_DWORD *)v164 - 3) = v166;
            ++v165;
            v164 += 16;
            ++v163;
          }
          while ( HIDWORD(v57) + 1 != v165 );
        }
        v1015 = (__int64)v34;
        v42 = HIDWORD(v57);
        v167 = (__int64)v57 >> 32;
        v168 = 16 * v167;
        *(__int64 *)((char *)&v1036 + v168) = 0x100000000LL;
        *(int *)((char *)&v1037 + v168) = 1;
        *(int *)((char *)&v1035 + v168) = *(&v1032 + 4 * v956) + 1;
        *(__int64 *)((char *)&v1039 + v168) = 0x100000000LL;
        *(int *)((char *)&v1040 + v168) = 2;
        *(int *)((char *)&v1038 + v168) = *(&v1032 + 4 * v956) + 2;
        *(_QWORD *)&v1043[v168 / 4 - 2] = 0x100000000LL;
        v1043[v168 / 4] = 3;
        *(int *)((char *)&v1041 + v168) = *(&v1032 + 4 * v956) + 3;
        if ( (int)v956 < 2 )
        {
          v41 = v144;
          goto LABEL_793;
        }
        v1012 = dictBase - 1;
        LODWORD(v1017) = 5;
        v1006 = (unsigned __int64)&v1045;
        v169 = 1;
        v41 = v144;
        v170 = v990;
LABEL_313:
        v182 = (char *)v41 + v169;
        if ( (unsigned __int64)v41 + v169 > v1018 )
        {
          v167 = (int)v42;
          goto LABEL_793;
        }
        v183 = v169++;
        v184 = *(&v1032 + 4 * v169);
        v185 = (unsigned int)*(&v1032 + 4 * v183);
        v916 = v183;
        if ( v995 >= 12 )
        {
          v1000 = v169;
          if ( v184 <= (int)v185 && v1043[4 * v183 + 1] < (int)v185 + 3 )
          {
            v186 = v900;
LABEL_788:
            v169 = v1000;
            goto LABEL_789;
          }
          LODWORD(v999) = v184;
          v1024 = 16 * v169;
          v1001 = v185;
          v998 = 16 * v183;
          v187 = (_DWORD)v182 - (_DWORD)v911 - 0xFFFF;
          if ( ctx->lowLimit + 0x10000 > (int)v182 - (int)v911 )
            v187 = ctx->lowLimit;
          v969 = v187;
          v906 = ctx->dictLimit;
          v947 = *(unsigned int *)v182;
          v940 = (char *)(v182 - (char *)v911);
          if ( (unsigned int)v900 < (int)v182 - (int)v911 )
          {
            v188 = (unsigned int)v900;
            if ( (((_BYTE)v940 - (_BYTE)v900) & 1) != 0 )
            {
              v189 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[(unsigned int)v900]) >> 17;
              v190 = (_DWORD)v900 - ctx->hashTable[v189];
              if ( v190 >= 0xFFFF )
                LOWORD(v190) = -1;
              ctx->chainTable[(unsigned __int16)v900] = v190;
              ctx->hashTable[v189] = (unsigned int)v900;
              v188 = (unsigned int)v900 + 1LL;
            }
            if ( (unsigned int)v940 != (unsigned int)v900 + 1LL )
            {
              do
              {
                v191 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v188]) >> 17;
                v192 = v188 - ctx->hashTable[v191];
                if ( v192 >= 0xFFFF )
                  LOWORD(v192) = -1;
                ctx->chainTable[(unsigned __int16)v188] = v192;
                ctx->hashTable[v191] = v188;
                v193 = v188 + 1;
                v194 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v188 + 1]) >> 17;
                v195 = v188 - ctx->hashTable[v194] + 1;
                if ( v195 >= 0xFFFF )
                  LOWORD(v195) = -1;
                ctx->chainTable[(unsigned __int16)v193] = v195;
                ctx->hashTable[v194] = v193;
                v188 += 2;
              }
              while ( v188 != (unsigned int)v940 );
            }
          }
          v957 = v42;
          v186 = (char *)(v182 - (char *)v911);
          *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)ctx) = (_DWORD)v940;
          v196 = ctx->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v182) >> 17];
          LODWORD(v1005) = BYTE3(v947);
          LOBYTE(v1003) = ((unsigned __int16)v947 ^ WORD1(v947) | BYTE3(v947) ^ (unsigned __int8)v947) == 0;
          if ( v196 < v969 )
          {
LABEL_349:
            v215 = 0;
            v216 = 0;
            v42 = v957;
            v217 = v1001;
            goto LABEL_749;
          }
          v963 = v182 + 4;
          v897 = 0x100000001LL * v947;
          v1014 = v182 + 12;
          v1013 = &v911[v906];
          v1021 = (__int64)&v911[v906 + 8];
          v1020 = (char *)&v1012[v906];
          v197 = v182;
          v198 = 0;
          v199 = 3;
          v200 = v1011;
          v201 = 0;
          v202 = 0;
          v985 = 0;
          v901 = v197;
          v928 = v197;
          v203 = v893;
          m = v969;
          while ( 2 )
          {
            if ( favorDecSpeed && (unsigned int)v186 - v196 < 8 )
            {
              v251 = 0;
              goto LABEL_426;
            }
            if ( (unsigned int)v906 > v196 )
            {
              if ( *(_DWORD *)&dictBase[v196] == (_DWORD)v947 )
              {
                v258 = &v901[(unsigned int)v906 - v196];
                v259 = v258;
                if ( v258 > v920 )
                  v259 = v920;
                v248 = (unsigned __int64)&dictBase[v196 + 4];
                v260 = (char *)v259 - 7;
                if ( (char *)v259 - 7 <= v963 )
                {
                  v247 = v963;
                }
                else
                {
                  if ( *(_QWORD *)v248 != *(_QWORD *)v963 )
                  {
                    _BitScanForward64(&v261, *(_QWORD *)v248 ^ *(_QWORD *)v963);
                    v249 = (unsigned int)v261 >> 3;
                    v203 = v893;
                    goto LABEL_465;
                  }
                  v248 = (unsigned __int64)&dictBase[v196 + 12];
                  v247 = v1014;
                }
                for ( ; v247 < v260; v248 += 8LL )
                {
                  if ( *(_QWORD *)v248 != *(_QWORD *)v247 )
                  {
                    _BitScanForward64(&v248, *(_QWORD *)v248 ^ *(_QWORD *)v247);
                    v249 = (_DWORD)v247 + (v248 >> 3) - (_DWORD)v963;
                    v203 = v893;
                    goto LABEL_465;
                  }
                  v247 += 8;
                }
                if ( v247 >= (char *)v259 - 3 )
                {
                  v203 = v893;
                }
                else
                {
                  v203 = v893;
                  if ( *(_DWORD *)v248 == *(_DWORD *)v247 )
                  {
                    v247 += 4;
                    v248 += 4LL;
                  }
                }
                if ( v247 < (char *)v259 - 1 && *(_WORD *)v248 == *(_WORD *)v247 )
                {
                  v247 += 2;
                  v248 += 2LL;
                }
                if ( v247 < (char *)v259 && *(_BYTE *)v248 == *v247 )
                  LODWORD(v247) = (_DWORD)v247 + 1;
                v249 = (_DWORD)v247 - (_DWORD)v963;
LABEL_465:
                v251 = v249 + 4;
                if ( v258 < v920 && &v901[v249 + 4] == (char *)v259 )
                {
                  v266 = v203;
                  v267 = v1013;
                  v268 = v259;
                  if ( v266 > (unsigned __int64)v259 )
                  {
                    if ( *(_QWORD *)v1013 != *v259 )
                    {
                      _BitScanForward64(&v269, *(_QWORD *)v1013 ^ *v259);
                      v270 = (unsigned int)v269 >> 3;
                      v203 = v893;
                      goto LABEL_509;
                    }
                    v268 = v259 + 1;
                    v267 = (_QWORD *)v1021;
                  }
                  v271 = v199;
                  if ( (unsigned __int64)v268 >= v893 )
                    goto LABEL_489;
                  while ( 2 )
                  {
                    if ( *v267 != *v268 )
                    {
                      _BitScanForward64(&v274, *v267 ^ *v268);
                      v270 = (_DWORD)v268 + (v274 >> 3) - (_DWORD)v259;
                      v203 = v893;
                      v199 = v271;
                    }
                    else
                    {
                      ++v268;
                      ++v267;
                      if ( (unsigned __int64)v268 < v893 )
                        continue;
LABEL_489:
                      if ( v268 < (_QWORD *)v1008 && *(_DWORD *)v267 == *(_DWORD *)v268 )
                      {
                        v268 = (_QWORD *)((char *)v268 + 4);
                        v267 = (_QWORD *)((char *)v267 + 4);
                      }
                      if ( v268 < (_QWORD *)v1007 && *(_WORD *)v267 == *(_WORD *)v268 )
                      {
                        v268 = (_QWORD *)((char *)v268 + 2);
                        v267 = (_QWORD *)((char *)v267 + 2);
                      }
                      if ( v268 < v920 && *(_BYTE *)v267 == *(_BYTE *)v268 )
                        LODWORD(v268) = (_DWORD)v268 + 1;
                      v203 = v893;
                      v270 = (_DWORD)v268 - (_DWORD)v259;
                    }
                    break;
                  }
LABEL_509:
                  v251 += v270;
                }
                v186 = v940;
                if ( v251 > (int)v199 )
                {
                  v928 = v901;
                  v985 = &v911[v196];
                  v199 = (unsigned int)v251;
                  goto LABEL_427;
                }
LABEL_426:
                if ( v251 == (_DWORD)v199 )
                {
LABEL_427:
                  if ( (unsigned int)v199 + v196 <= (unsigned int)v186 && v251 >= 4 )
                  {
                    v252 = v199;
                    v253 = 0;
                    v254 = 16;
                    v255 = 1;
                    do
                    {
                      v256 = v254 + 1;
                      v257 = v254 >> 4;
                      if ( v255 < ctx->chainTable[(unsigned __int16)(v196 + v253)] )
                      {
                        v256 = 16;
                        v255 = ctx->chainTable[(unsigned __int16)(v196 + v253)];
                        v198 = v253;
                      }
                      v253 += v257;
                      v254 = v256;
                    }
                    while ( v253 < v251 - 3 );
                    v203 = v893;
                    if ( v255 >= 2 )
                    {
                      if ( v196 < v255 )
                      {
                        v199 = (unsigned int)v251;
                        v186 = v940;
                        v183 = v916;
                        goto LABEL_732;
                      }
                      v196 -= v255;
                      v199 = (unsigned int)v251;
                      v186 = v940;
                      v183 = v916;
                      m = v969;
                      if ( !--v200 )
                        goto LABEL_732;
LABEL_545:
                      if ( v196 >= m )
                        continue;
LABEL_732:
                      v689 = (int)v199 < 4;
                      v359 = v199;
                      v217 = v1001;
                      if ( v689 )
                      {
                        v215 = 0;
                        v216 = 0;
                      }
                      else
                      {
                        v215 = (unsigned int)((_DWORD)v928 - (_DWORD)v985);
                        v360 = v359 - 19;
                        v361 = v359 << 32;
                        v362 = v360 < 0x12;
                        v216 = v361;
                        if ( v362 )
                          v216 = 0x1200000000LL;
                        if ( !favorDecSpeed )
                          v216 = v361;
                      }
                      v170 = v990;
                      v42 = v957;
                      goto LABEL_749;
                    }
                    v186 = v940;
                    v199 = v252;
                    m = v969;
                  }
                }
              }
              else
              {
                v251 = 0;
                if ( !(_DWORD)v199 )
                  goto LABEL_427;
              }
LABEL_512:
              v183 = v916;
              if ( v198 || ctx->chainTable[(unsigned __int16)v196] != 1 )
                goto LABEL_544;
              if ( v201 )
              {
                v275 = v201;
LABEL_516:
                v276 = v196 - 1;
                if ( v196 - 1 >= m && v275 == 2 )
                {
                  if ( (unsigned int)v906 - v196 >= 3 )
                  {
                    v277 = v911;
                    if ( v276 < (unsigned int)v906 )
                      v277 = dictBase;
                    if ( *(_DWORD *)&v277[v276] == (_DWORD)v947 )
                    {
                      v278 = v199;
                      v279 = &v277[v276];
                      v280 = (const uint8_t *)v920;
                      if ( v276 < (unsigned int)v906 )
                        v280 = &dictBase[v906];
                      v281 = ctx->lowLimit;
                      v1004 = &v277[v276];
                      v219 = v279 + 4;
                      if ( v280 - 7 <= v279 + 4 )
                        goto LABEL_527;
                      while ( 2 )
                      {
                        if ( v897 != *(_QWORD *)v219 )
                        {
                          _BitScanForward64(&v218, v897 ^ *(_QWORD *)v219);
                          LODWORD(v219) = (v218 >> 3) + (_DWORD)v219;
                          v203 = v893;
                          m = v969;
                        }
                        else
                        {
                          v219 += 8;
                          if ( v219 < v280 - 7 )
                            continue;
LABEL_527:
                          v282 = 0x100000001LL * v947;
                          v203 = v893;
                          for ( m = v969; v219 < v280; v282 >>= 8 )
                          {
                            if ( *v219 != (_BYTE)v282 )
                              break;
                            ++v219;
                          }
                        }
                        break;
                      }
                      v1025 = v281;
                      v220 = &dictBase[v281];
                      v221 = (unsigned int)((_DWORD)v219 - ((_DWORD)v279 + 4));
                      v222 = v221 + 4;
                      if ( v276 >= (unsigned int)v906 )
                      {
                        v1002 = v221 + 4;
                        v223 = v1013;
                      }
                      else
                      {
                        v223 = v1013;
                        if ( &v1004[v221 + 4] == v280 )
                        {
                          v224 = 0x100000001LL * v947;
                          if ( ((8 * (_BYTE)v222) & 0x18) != 0 )
                          {
                            v223 = v1013;
                            v203 = v893;
                            v224 = 0x100000001LL
                                 * ((v947 >> (32 - ((8 * v222) & 0x18)))
                                  | (unsigned int)((_DWORD)v947 << ((8 * v222) & 0x18)));
                          }
                          v225 = v223;
                          if ( v203 <= (unsigned __int64)v223 )
                            goto LABEL_408;
                          while ( 2 )
                          {
                            if ( v224 != *(_QWORD *)v225 )
                            {
                              _BitScanForward64(&v226, v224 ^ *(_QWORD *)v225);
                              LODWORD(v225) = (v226 >> 3) + (_DWORD)v225;
                            }
                            else
                            {
                              v225 += 8;
                              if ( (unsigned __int64)v225 < v203 )
                                continue;
LABEL_408:
                              while ( v225 < (const uint8_t *)v920 && *v225 == (_BYTE)v224 )
                              {
                                ++v225;
                                v224 >>= 8;
                              }
                            }
                            break;
                          }
                          v222 += (unsigned int)((_DWORD)v225 - (_DWORD)v223);
                        }
                        v1002 = v222;
                      }
                      v227 = (unsigned __int64)v223;
                      if ( v276 < (unsigned int)v906 )
                        v227 = (unsigned __int64)v220;
                      HIWORD(v997) = WORD1(v947);
                      v228 = (__int64)&v277[v276 - 1];
                      do
                      {
                        v229 = (_BYTE *)v228;
                        v230 = (_BYTE *)(v228 + 1);
                        if ( v228 + 1 < v227 + 4 )
                          break;
                        v228 -= 4;
                      }
                      while ( *(_DWORD *)(v229 - 3) == (_DWORD)v947 );
                      v183 = v916;
                      if ( (unsigned __int64)v230 <= v227 )
                      {
                        v199 = v278;
                        v231 = (unsigned __int64)v220;
                      }
                      else
                      {
                        v199 = v278;
                        v231 = (unsigned __int64)v220;
                        if ( *v229 == (_BYTE)v1005 )
                        {
                          v232 = (char *)&v997 + 2;
                          do
                          {
                            v230 = v229;
                            if ( (unsigned __int64)v229 <= v227 )
                              break;
                            --v229;
                            v91 = *(v230 - 1) == *v232;
                            v199 = v278;
                            --v232;
                          }
                          while ( v91 );
                        }
                      }
                      v233 = (_DWORD)v1004 - (_DWORD)v230;
                      v234 = v906;
                      if ( v276 < (unsigned int)v906 )
                      {
LABEL_387:
                        v186 = v940;
                      }
                      else
                      {
                        v186 = v940;
                        if ( (unsigned int)v1025 < (unsigned int)v906 && &v1004[-v233] == v1013 )
                        {
                          LOBYTE(v235) = v1005;
                          v236 = v947;
                          if ( ((-8 * v233) & 0x18LL) != 0 )
                          {
                            HIDWORD(v237) = v947;
                            LODWORD(v237) = v947;
                            v236 = (unsigned __int64)(v237 << ((-8 * v233) & 0x18)) >> 32;
                            v235 = HIBYTE(v236);
                          }
                          HIWORD(v997) = HIWORD(v236);
                          v238 = v1020;
                          do
                          {
                            v239 = v238;
                            v240 = v238 + 1;
                            if ( (unsigned __int64)(v238 + 1) < v231 + 4 )
                              break;
                            v238 -= 4;
                          }
                          while ( *(_DWORD *)(v239 - 3) == v236 );
                          v203 = v893;
                          if ( (unsigned __int64)v240 <= v231 )
                          {
                            v234 = v906;
                            v199 = v278;
                          }
                          else
                          {
                            v91 = *v239 == (char)v235;
                            v234 = v906;
                            v199 = v278;
                            if ( v91 )
                            {
                              v241 = (char *)&v997 + 2;
                              do
                              {
                                v240 = v239;
                                if ( (unsigned __int64)v239 <= v231 )
                                  break;
                                --v239;
                                v91 = *(v240 - 1) == *v241;
                                v199 = v278;
                                --v241;
                              }
                              while ( v91 );
                            }
                          }
                          v233 += (_DWORD)dictBase + v906 - (_DWORD)v240;
                          goto LABEL_387;
                        }
                      }
                      v242 = v276 - v233;
                      if ( v276 - v233 <= m )
                        v242 = m;
                      v243 = v1002 + v276 - v242;
                      if ( v1002 <= v202 && v243 >= v202 )
                      {
                        v244 = v1002 + v276 - v202;
                        if ( v234 + ~v244 < 3 )
                          v244 = v234;
                        v198 = 0;
                        v196 = v244;
                        v201 = 2;
                        if ( !--v200 )
                          goto LABEL_732;
                        goto LABEL_545;
                      }
                      v245 = v234 + ~v242;
                      v246 = v234;
                      v198 = 0;
                      v201 = 2;
                      if ( v245 < 3 )
                      {
                        v196 = v246;
                        if ( !--v200 )
                          goto LABEL_732;
                        goto LABEL_545;
                      }
                      if ( v243 >= v202 )
                        v243 = v202;
                      if ( v243 > (int)v199 )
                      {
                        if ( v901 - (char *)&v911[v242] > 0xFFFF )
                          goto LABEL_732;
                        v928 = v901;
                        v985 = &v911[v242];
                        v199 = (unsigned int)v243;
                      }
                      v198 = 0;
                      if ( v242 < ctx->chainTable[(unsigned __int16)v242] )
                        goto LABEL_732;
                      v196 = v242 - ctx->chainTable[(unsigned __int16)v242];
                      if ( !--v200 )
                        goto LABEL_732;
                      goto LABEL_545;
                    }
                    v183 = v916;
                  }
                  m = v969;
                  v201 = 2;
                }
                else
                {
                  v201 = v275;
                }
LABEL_544:
                v196 -= ctx->chainTable[(unsigned __int16)(v198 + v196)];
                if ( !--v200 )
                  goto LABEL_732;
                goto LABEL_545;
              }
              v201 = 1;
              if ( !(_BYTE)v1003 )
                goto LABEL_544;
              v283 = v963;
              if ( v203 <= (unsigned __int64)v963 )
                goto LABEL_536;
              while ( 2 )
              {
                if ( v897 != *v283 )
                {
                  _BitScanForward64(&v285, v897 ^ *v283);
                  LODWORD(v283) = (v285 >> 3) + (_DWORD)v283;
                }
                else
                {
                  if ( (unsigned __int64)++v283 < v203 )
                    continue;
LABEL_536:
                  for ( n = 0x100000001LL * v947; v283 < v920; n >>= 8 )
                  {
                    if ( *(_BYTE *)v283 != (_BYTE)n )
                      break;
                    v283 = (_QWORD *)((char *)v283 + 1);
                  }
                }
                break;
              }
              v202 = (unsigned int)((_DWORD)v283 - (_DWORD)v963) + 4LL;
              v275 = 2;
              goto LABEL_516;
            }
            break;
          }
          v262 = &v911[v196];
          if ( *(_WORD *)&v901[(int)v199 - 1] == *(_WORD *)&v262[(int)v199 - 1] )
          {
            if ( *(_DWORD *)v262 == (_DWORD)v947 )
            {
              v263 = (unsigned __int64)(v262 + 4);
              if ( v203 <= (unsigned __int64)v963 )
              {
                v250 = v963;
              }
              else
              {
                if ( *(_QWORD *)v263 != *(_QWORD *)v963 )
                {
                  _BitScanForward64(&v264, *(_QWORD *)v263 ^ *(_QWORD *)v963);
                  v265 = (unsigned int)v264 >> 3;
                  v186 = v940;
                  goto LABEL_500;
                }
                v263 = (unsigned __int64)(v262 + 12);
                v250 = v1014;
              }
              if ( (unsigned __int64)v250 >= v203 )
                goto LABEL_475;
              while ( 2 )
              {
                if ( *(_QWORD *)v263 != *v250 )
                {
                  _BitScanForward64(&v263, *(_QWORD *)v263 ^ *v250);
                  v265 = (_DWORD)v250 + (v263 >> 3) - (_DWORD)v963;
                  v186 = v940;
                }
                else
                {
                  ++v250;
                  v263 += 8LL;
                  if ( (unsigned __int64)v250 < v203 )
                    continue;
LABEL_475:
                  if ( v250 < (_QWORD *)v1008 && *(_DWORD *)v263 == *(_DWORD *)v250 )
                  {
                    v250 = (_QWORD *)((char *)v250 + 4);
                    v263 += 4LL;
                  }
                  if ( v250 < (_QWORD *)v1007 && *(_WORD *)v263 == *(_WORD *)v250 )
                  {
                    v250 = (_QWORD *)((char *)v250 + 2);
                    v263 += 2LL;
                  }
                  if ( v250 < v920 && *(_BYTE *)v263 == *(_BYTE *)v250 )
                    LODWORD(v250) = (_DWORD)v250 + 1;
                  v186 = v940;
                  v265 = (_DWORD)v250 - (_DWORD)v963;
                }
                break;
              }
LABEL_500:
              v251 = v265 + 4;
              v272 = v928;
              if ( v251 > (int)v199 )
                v272 = v901;
              v928 = v272;
              v273 = v985;
              if ( v251 > (int)v199 )
                v273 = &v911[v196];
              v985 = v273;
              if ( v251 >= (int)v199 )
                v199 = (unsigned int)v251;
              if ( v251 == (_DWORD)v199 )
                goto LABEL_427;
              goto LABEL_512;
            }
            v251 = 0;
          }
          else
          {
            v251 = 0;
          }
          v186 = v940;
          if ( !(_DWORD)v199 )
            goto LABEL_427;
          goto LABEL_512;
        }
        if ( v184 <= (int)v185 )
        {
          v186 = v900;
          goto LABEL_790;
        }
        LODWORD(v999) = *(&v1032 + 4 * v169);
        v1024 = 16 * v169;
        v1001 = v185;
        v998 = 16 * v183;
        v1000 = v169;
        v205 = (_DWORD)v182 - (_DWORD)v911 - 0xFFFF;
        if ( ctx->lowLimit + 0x10000 > (int)v182 - (int)v911 )
          v205 = ctx->lowLimit;
        v948 = v205;
        v970 = ctx->dictLimit;
        v964 = *(unsigned int *)v182;
        v941 = (char *)(v182 - (char *)v911);
        if ( (unsigned int)v900 < (int)v182 - (int)v911 )
        {
          v206 = (unsigned int)v900;
          if ( (((_BYTE)v941 - (_BYTE)v900) & 1) != 0 )
          {
            v207 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[(unsigned int)v900]) >> 17;
            v208 = (_DWORD)v900 - ctx->hashTable[v207];
            if ( v208 >= 0xFFFF )
              LOWORD(v208) = -1;
            ctx->chainTable[(unsigned __int16)v900] = v208;
            ctx->hashTable[v207] = (unsigned int)v900;
            v206 = (unsigned int)v900 + 1LL;
          }
          if ( (unsigned int)v941 != (unsigned int)v900 + 1LL )
          {
            do
            {
              v209 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v206]) >> 17;
              v210 = v206 - ctx->hashTable[v209];
              if ( v210 >= 0xFFFF )
                LOWORD(v210) = -1;
              ctx->chainTable[(unsigned __int16)v206] = v210;
              ctx->hashTable[v209] = v206;
              v211 = v206 + 1;
              v212 = (unsigned int)(-1640531535 * *(_DWORD *)&v911[v206 + 1]) >> 17;
              v213 = v206 - ctx->hashTable[v212] + 1;
              if ( v213 >= 0xFFFF )
                LOWORD(v213) = -1;
              ctx->chainTable[(unsigned __int16)v211] = v213;
              ctx->hashTable[v212] = v211;
              v206 += 2;
            }
            while ( v206 != (unsigned int)v941 );
          }
        }
        v957 = v42;
        v186 = (char *)(v182 - (char *)v911);
        *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)ctx) = (_DWORD)v941;
        v214 = ctx->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v182) >> 17];
        LODWORD(v1005) = BYTE3(v964);
        LOBYTE(v1013) = ((unsigned __int16)v964 ^ WORD1(v964) | BYTE3(v964) ^ (unsigned __int8)v964) == 0;
        if ( v214 < v948 )
          goto LABEL_349;
        v286 = v170;
        v986 = v182 + 4;
        v907 = 0x100000001LL * v964;
        v1014 = v182 + 12;
        v1004 = &v911[v970];
        v1021 = (__int64)&v911[v970 + 8];
        v1020 = (char *)&v1012[v970];
        v287 = 0;
        LODWORD(v1002) = v957 - v183;
        v288 = (unsigned int)(v957 - v183);
        v289 = v1011;
        v898 = 0;
        v290 = 0;
        v1003 = 0;
        v902 = v182;
        jj = v893;
LABEL_626:
        v304 = (unsigned int)v941;
        if ( favorDecSpeed && (unsigned int)v941 - v214 < 8 )
        {
          v307 = 0;
          v305 = v288;
          v331 = v286;
          goto LABEL_686;
        }
        v930 = v182;
        v305 = v288;
        if ( (unsigned int)v970 > v214 )
        {
          if ( *(_DWORD *)&dictBase[v214] == (_DWORD)v964 )
          {
            v332 = &v902[(unsigned int)v970 - v214];
            v333 = v332;
            if ( v332 > (char *)v920 )
              v333 = (char *)v920;
            v334 = &dictBase[v214 + 4];
            v335 = v333 - 7;
            if ( v333 - 7 <= v986 )
            {
              v329 = v986;
            }
            else
            {
              if ( *(_QWORD *)v334 != *(_QWORD *)v986 )
              {
                _BitScanForward64(&v336, *(_QWORD *)v334 ^ *(_QWORD *)v986);
                v337 = (unsigned int)v336 >> 3;
                goto LABEL_657;
              }
              v334 = &dictBase[v214 + 12];
              v329 = v1014;
              if ( v1014 < v335 )
              {
                while ( *(_QWORD *)v334 == *(_QWORD *)v329 )
                {
                  v329 += 8;
                  v334 += 8;
                  if ( v329 >= v335 )
                    goto LABEL_646;
                }
                _BitScanForward64(&v341, *(_QWORD *)v334 ^ *(_QWORD *)v329);
                v337 = (_DWORD)v329 + (v341 >> 3) - (_DWORD)v986;
LABEL_657:
                v307 = v337 + 4;
                if ( v332 >= (char *)v920 )
                {
                  v331 = v990;
                }
                else
                {
                  v331 = v990;
                  if ( &v902[v337 + 4] == v333 )
                  {
                    v327 = (unsigned __int64)v1004;
                    v326 = v333;
                    if ( jj <= (unsigned __int64)v333 )
                      goto LABEL_679;
                    if ( *(_QWORD *)v1004 != *(_QWORD *)v333 )
                    {
                      _BitScanForward64(&v342, *(_QWORD *)v1004 ^ *(_QWORD *)v333);
                      v328 = (unsigned int)v342 >> 3;
                    }
                    else
                    {
                      v326 = v333 + 8;
                      v327 = v1021;
                      if ( (unsigned __int64)(v333 + 8) < jj )
                      {
                        while ( *(_QWORD *)v327 == *v326 )
                        {
                          ++v326;
                          v327 += 8LL;
LABEL_679:
                          if ( (unsigned __int64)v326 >= jj )
                            goto LABEL_614;
                        }
                        _BitScanForward64(&v327, *(_QWORD *)v327 ^ *v326);
                        v328 = (_DWORD)v326 + (v327 >> 3) - (_DWORD)v333;
                      }
                      else
                      {
LABEL_614:
                        if ( v326 < (_QWORD *)v1008 && *(_DWORD *)v327 == *(_DWORD *)v326 )
                        {
                          v326 = (_QWORD *)((char *)v326 + 4);
                          v327 += 4LL;
                        }
                        if ( v326 < (_QWORD *)v1007 && *(_WORD *)v327 == *(_WORD *)v326 )
                        {
                          v326 = (_QWORD *)((char *)v326 + 2);
                          v327 += 2LL;
                        }
                        if ( v326 < v920 && *(_BYTE *)v327 == *(_BYTE *)v326 )
                          LODWORD(v326) = (_DWORD)v326 + 1;
                        v328 = (_DWORD)v326 - (_DWORD)v333;
                      }
                    }
                    v307 += v328;
                  }
                }
                v305 = v288;
                v304 = (unsigned int)v941;
                if ( v307 > (int)v288 )
                {
                  v1003 = (__int64)&v911[v214];
                  v182 = v902;
                  v305 = (unsigned int)v307;
                  goto LABEL_686;
                }
LABEL_685:
                v182 = v930;
LABEL_686:
                v306 = v898;
                if ( v307 == (_DWORD)v305 )
                {
LABEL_687:
                  if ( (unsigned int)v305 + v214 <= v304 && v307 >= 4 )
                  {
                    v343 = v331;
                    v344 = 0;
                    v345 = 16;
                    v346 = 1;
                    do
                    {
                      v347 = v345 + 1;
                      v348 = v345 >> 4;
                      if ( v346 < ctx->chainTable[(unsigned __int16)(v344 + v214)] )
                      {
                        v347 = 16;
                        v346 = ctx->chainTable[(unsigned __int16)(v344 + v214)];
                        v287 = v344;
                      }
                      v344 += v348;
                      v345 = v347;
                    }
                    while ( v344 < v307 - 3 );
                    jj = v893;
                    if ( v346 >= 2 )
                    {
                      v349 = v346;
                      if ( v214 < v346 )
                        v349 = 0;
                      v286 = v343;
                      if ( v214 < v346 )
                      {
                        v288 = (unsigned int)v307;
LABEL_741:
                        v217 = v1001;
                        if ( (int)v288 <= (int)v1002 )
                        {
                          v215 = 0;
                          v216 = 0;
                        }
                        else
                        {
                          v215 = (unsigned int)((_DWORD)v182 - v1003);
                          v363 = v288 - 19;
                          v364 = v288 << 32;
                          v362 = v363 < 0x12;
                          v216 = v364;
                          if ( v362 )
                            v216 = 0x1200000000LL;
                          if ( !favorDecSpeed )
                            v216 = v364;
                        }
                        v42 = v957;
                        v186 = v941;
                        v183 = v916;
                        v170 = v286;
LABEL_749:
                        v365 = v216 | v215;
                        v366 = HIDWORD(v365);
                        if ( !HIDWORD(v365) )
                          goto LABEL_788;
                        if ( v365 >> 32 > v1016 || HIDWORD(v365) + (int)v183 > 4095 )
                        {
                          LODWORD(v42) = v1000;
                          v41 = v952;
LABEL_794:
                          v39 = ctx;
                          do
                          {
                            v400 = v183;
                            v401 = 16LL * (int)v183;
                            v402 = *(_DWORD *)((char *)&v1033 + v401);
                            v403 = *(_DWORD *)((char *)&v1033 + v401 + 4);
                            v404 = v403;
                            if ( (int)v183 < v403 )
                              v404 = 0;
                            LODWORD(v183) = v183 - v404;
                            *(_DWORD *)((char *)&v1033 + v401 + 4) = v366;
                            *(_DWORD *)((char *)&v1033 + v401) = v365;
                            LODWORD(v366) = v403;
                            LODWORD(v365) = v402;
                          }
                          while ( v400 >= v403 );
                          if ( (int)v42 <= 0 )
                          {
                            v36 = limit;
                            v34 = (_BYTE *)v1015;
                            v35 = (__int64)v924;
LABEL_847:
                            if ( v1018 < (unsigned __int64)v41 )
                              goto LABEL_20;
                            continue;
                          }
                          v405 = 0;
                          v36 = limit;
                          v34 = (_BYTE *)v1015;
                          v35 = (__int64)v924;
                          v958 = v42;
                          while ( 2 )
                          {
                            while ( 1 )
                            {
                              v440 = *((int *)&v1033 + 4 * v405 + 1);
                              if ( v440 != 1 )
                                break;
                              v41 = (_DWORD *)((char *)v41 + 1);
                              if ( ++v405 >= (int)v42 )
                                goto LABEL_847;
                            }
                            v406 = *((_DWORD *)&v1033 + 4 * v405);
                            v407 = (char *)v41 - v34;
                            if ( v36 && v407 + v35 + v407 / 0xFF + 9 > v1009 )
                              goto LABEL_850;
                            v943 = v405;
                            v408 = (_BYTE *)(v35 + 1);
                            v924 = (_BYTE *)v35;
                            v953 = v41;
                            if ( v407 < 0xF )
                            {
                              *(_BYTE *)v35 = 16 * v407;
                            }
                            else
                            {
                              v409 = v407 - 15;
                              *(_BYTE *)v35 = -16;
                              if ( v407 - 15 >= 0xFF )
                              {
                                v410 = (_BYTE)v41 + -14 - (_BYTE)v34;
                                v411 = ((unsigned __int64)v953 - 270 - (unsigned __int64)v34) / 0xFF;
                                v412 = v34;
                                v413 = v406;
                                memset((void *)(v35 + 1), 255, v411 + 1);
                                LOWORD(v406) = v413;
                                v34 = v412;
                                v408 = (_BYTE *)(v35 + v411 + 2);
                                v409 = v410 + v411;
                              }
                              *v408++ = v409;
                              LOWORD(v41) = (_WORD)v953;
                            }
                            v414 = (_WORD)v41 - v406;
                            v415 = &v408[v407];
                            v416 = v408 + 8;
                            v417 = v408 + 8;
                            if ( &v408[v407] > v408 + 8 )
                              v417 = &v408[v407];
                            v418 = ((unsigned __int64)(v417 - v408 - 1) >> 3) + 1;
                            v419 = v34;
                            v420 = v408;
                            if ( v418 < 4 )
                              goto LABEL_821;
                            if ( v415 > (_WORD *)v416 )
                              v416 = &v408[v407];
                            v421 = (v416 - v408 - 1) & 0xFFFFFFFFFFFFFFF8LL;
                            if ( v408 < &v34[v421 + 8] && (v419 = v34, v420 = v408, &v408[v421 + 8] > v34) )
                            {
LABEL_821:
                              v428 = v420 + 8;
                              if ( v415 > (_WORD *)v420 + 4 )
                                v428 = &v408[v407];
                              v429 = v428 - v420 - 1;
                              if ( (((unsigned __int8)((unsigned int)v429 >> 3) + 1) & 7) != 0 )
                              {
                                v430 = 0;
                                v431 = 0;
                                do
                                {
                                  *(_QWORD *)&v420[8 * v430] = *(_QWORD *)&v419[8 * v430];
                                  v431 -= 8;
                                  ++v430;
                                }
                                while ( (((unsigned __int8)((unsigned int)v429 >> 3) + 1) & 7) != v430 );
                                v419 -= v431;
                                v420 -= v431;
                              }
                              if ( v429 >= 0x38 )
                              {
                                v432 = 0;
                                do
                                {
                                  *(_QWORD *)&v420[v432] = *(_QWORD *)&v419[v432];
                                  *(_QWORD *)&v420[v432 + 8] = *(_QWORD *)&v419[v432 + 8];
                                  *(_QWORD *)&v420[v432 + 16] = *(_QWORD *)&v419[v432 + 16];
                                  *(_QWORD *)&v420[v432 + 24] = *(_QWORD *)&v419[v432 + 24];
                                  *(_QWORD *)&v420[v432 + 32] = *(_QWORD *)&v419[v432 + 32];
                                  *(_QWORD *)&v420[v432 + 40] = *(_QWORD *)&v419[v432 + 40];
                                  *(_QWORD *)&v420[v432 + 48] = *(_QWORD *)&v419[v432 + 48];
                                  *(_QWORD *)&v420[v432 + 56] = *(_QWORD *)&v419[v432 + 56];
                                  v433 = (unsigned __int64)&v420[v432 + 64];
                                  v432 += 64;
                                }
                                while ( v433 < (unsigned __int64)v415 );
                              }
                            }
                            else
                            {
                              v422 = v418 & 0x3FFFFFFFFFFFFFFCLL;
                              if ( (v418 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                              {
                                v424 = 0;
                                if ( (((unsigned __int8)(((v418 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                                  goto LABEL_818;
                              }
                              else
                              {
                                v423 = (((unsigned __int8)(((v418 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                                     - ((((v418 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                                      + 1);
                                v424 = 0;
                                do
                                {
                                  v425 = *(_OWORD *)&v34[8 * v424 + 16];
                                  *(_OWORD *)&v408[8 * v424] = *(_OWORD *)&v34[8 * v424];
                                  *(_OWORD *)&v408[8 * v424 + 16] = v425;
                                  v426 = *(_OWORD *)&v34[8 * v424 + 48];
                                  *(_OWORD *)&v408[8 * v424 + 32] = *(_OWORD *)&v34[8 * v424 + 32];
                                  *(_OWORD *)&v408[8 * v424 + 48] = v426;
                                  v424 += 8;
                                  v423 += 2LL;
                                }
                                while ( v423 );
                                if ( (((unsigned __int8)(((v418 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                                {
LABEL_818:
                                  v427 = *(_OWORD *)&v34[8 * v424 + 16];
                                  *(_OWORD *)&v408[8 * v424] = *(_OWORD *)&v34[8 * v424];
                                  *(_OWORD *)&v408[8 * v424 + 16] = v427;
                                }
                              }
                              if ( v418 != v422 )
                              {
                                v419 = &v34[8 * v422];
                                v420 = &v408[8 * v422];
                                goto LABEL_821;
                              }
                            }
                            v434 = v953;
                            v435 = v440 - 4;
                            *v415 = (_WORD)v953 - v414;
                            v35 = (__int64)(v415 + 1);
                            v36 = limit;
                            if ( limit && v35 + v435 / 0xFF + 6 > v1009 )
                              goto LABEL_849;
                            v39 = ctx;
                            if ( v435 < 0xF )
                            {
                              *v924 += v435;
                              LODWORD(v42) = v958;
                              v439 = v943;
                            }
                            else
                            {
                              *v924 += 15;
                              v436 = v440 - 19;
                              if ( (unsigned __int64)(v440 - 19) >= 0x1FE )
                              {
                                v437 = (v440 - 529) / 0x1FEuLL;
                                memset((void *)v35, 255, 2 * v437 + 2);
                                v36 = limit;
                                v39 = ctx;
                                v35 = (__int64)&v408[2 * v437 + 4 + v407];
                                v438 = -510LL * v437;
                                v434 = v953;
                                v436 = v440 + v438 - 529;
                              }
                              LODWORD(v42) = v958;
                              v439 = v943;
                              if ( v436 >= 0xFF )
                              {
                                LOBYTE(v436) = v436 + 1;
                                *(_BYTE *)v35++ = -1;
                              }
                              *(_BYTE *)v35++ = v436;
                            }
                            v405 = v440 + v439;
                            v41 = (_DWORD *)((char *)v434 + v440);
                            v34 = v41;
                            if ( v405 >= (int)v42 )
                              goto LABEL_847;
                            continue;
                          }
                        }
                        v367 = *(int *)((char *)&v1034 + v998);
                        v368 = v367 + 1;
                        v369 = v367
                             + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v367 - 15)) >> 32) + v367 - 15) >> 31)
                             + ((int)(((unsigned __int64)(-2139062143LL * (v367 - 15)) >> 32) + v367 - 15) >> 7)
                             + 1;
                        if ( v367 <= 14 )
                          v369 = *(int *)((char *)&v1034 + v998);
                        v370 = v217 - v369;
                        v371 = v367 + 1;
                        if ( v368 > 14 )
                          v371 = v367
                               + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v367 - 14)) >> 32) + v367 - 14) >> 31)
                               + ((int)(((unsigned __int64)(-2139062143LL * (v367 - 14)) >> 32) + v367 - 14) >> 7)
                               + 2;
                        v372 = v370 + v371;
                        if ( v372 < (int)v999 )
                        {
                          v373 = v1024;
                          v374 = (int *)((char *)&v1032 + v1024);
                          *(__int64 *)((char *)&v1033 + v1024) = 0x100000000LL;
                          *(int *)((char *)&v1034 + v373) = v368;
                          *v374 = v372;
                        }
                        v375 = v367 + 2;
                        if ( v367 > 12 )
                          v375 = v367
                               + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v367 - 13)) >> 32) + v367 - 13) >> 31)
                               + ((int)(((unsigned __int64)(-2139062143LL * (v367 - 13)) >> 32) + v367 - 13) >> 7)
                               + 3;
                        v376 = v370 + v375;
                        v377 = 16 * (v183 + 2);
                        v942 = v186;
                        if ( v376 < *(int *)((char *)&v1032 + v377) )
                        {
                          *(__int64 *)((char *)&v1033 + v377) = 0x100000000LL;
                          *(int *)((char *)&v1034 + v377) = v367 + 2;
                          *(int *)((char *)&v1032 + v377) = v376;
                        }
                        v378 = v367 + 3;
                        v379 = v367 + 3;
                        if ( v367 >= 12 )
                          v379 = v367
                               + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v367 - 12)) >> 32) + v367 - 12) >> 31)
                               + ((int)(((unsigned __int64)(-2139062143LL * (v367 - 12)) >> 32) + v367 - 12) >> 7)
                               + 4;
                        v380 = v370 + v379;
                        v381 = 16 * (v183 + 3);
                        v382 = v998;
                        if ( v380 < *(int *)((char *)&v1032 + v381) )
                        {
                          *(__int64 *)((char *)&v1033 + v381) = 0x100000000LL;
                          *(int *)((char *)&v1034 + v381) = v378;
                          *(int *)((char *)&v1032 + v381) = v380;
                        }
                        if ( SHIDWORD(v365) >= 4 )
                        {
                          v383 = (int *)((char *)&v1032 + v382);
                          v384 = -15;
                          v385 = v1017;
                          v386 = (_DWORD *)v1006;
                          v387 = 4;
                          do
                          {
                            if ( v383[2] == 1 )
                            {
                              v388 = v365;
                              v389 = v42;
                              v390 = (int)v383[3];
                              v391 = 0;
                              if ( v183 > v390 )
                                v391 = *(&v1032 + 4 * ((int)v183 - (int)v390));
                              v392 = v383[3];
                              if ( (int)v390 >= 15 )
                                v392 = v390
                                     + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v390 - 15)) >> 32)
                                                     + v390
                                                     - 15) >> 31)
                                     + ((int)(((unsigned __int64)(-2139062143LL * ((int)v390 - 15)) >> 32) + v390 - 15) >> 7)
                                     + 1;
                              v393 = v392 + 3;
                              if ( v387 >= 0x13 )
                              {
                                v183 = v916;
                                v393 += v384 / 255 + 1;
                              }
                              v394 = v391 + v393;
                              v42 = v389;
                              v365 = v388;
                            }
                            else
                            {
                              v395 = 3;
                              if ( v387 >= 0x13 )
                                v395 = v384 / 255 + 4;
                              v394 = *v383 + v395;
                              LODWORD(v390) = 0;
                            }
                            if ( (int)v42 + 3 < v385 || v394 <= *v386 - v170 )
                            {
                              v396 = v42;
                              if ( (int)v42 < v385 )
                                v396 = v385;
                              if ( v366 != v387 )
                                v396 = v42;
                              v386[2] = v387;
                              v386[1] = v365;
                              v386[3] = v390;
                              *v386 = v394;
                              v42 = v396;
                            }
                            ++v387;
                            v386 += 4;
                            ++v385;
                            ++v384;
                          }
                          while ( (_DWORD)v366 + 1 != v387 );
                        }
                        v397 = 16LL * (int)v42;
                        *(__int64 *)((char *)&v1036 + v397) = 0x100000000LL;
                        *(int *)((char *)&v1037 + v397) = 1;
                        v398 = *(int *)((char *)&v1032 + v397);
                        *(int *)((char *)&v1035 + v397) = v398 + 1;
                        *(__int64 *)((char *)&v1039 + v397) = 0x100000000LL;
                        *(int *)((char *)&v1040 + v397) = 2;
                        *(int *)((char *)&v1038 + v397) = v398 + 2;
                        *(_QWORD *)&v1043[v397 / 4 - 2] = 0x100000000LL;
                        v1043[v397 / 4] = 3;
                        *(int *)((char *)&v1041 + v397) = v398 + 3;
                        v169 = v1000;
                        v186 = v942;
LABEL_789:
                        v41 = v952;
LABEL_790:
                        v167 = (int)v42;
                        v1006 += 16LL;
                        LODWORD(v1017) = v1017 + 1;
                        v900 = v186;
                        if ( v169 >= (int)v42 )
                        {
LABEL_793:
                          v399 = 16 * v167;
                          LODWORD(v365) = *(_DWORD *)((char *)&v1033 + v399);
                          LODWORD(v366) = *(_DWORD *)((char *)&v1033 + v399 + 4);
                          LODWORD(v183) = v42 - v366;
                          goto LABEL_794;
                        }
                        goto LABEL_313;
                      }
                      v214 -= v349;
                      v305 = (unsigned int)v307;
                      goto LABEL_729;
                    }
                    v331 = v343;
                    v306 = v898;
                  }
                }
LABEL_699:
                if ( !v287 && ctx->chainTable[(unsigned __int16)v214] == 1 )
                {
                  if ( v306 )
                    goto LABEL_702;
                  v306 = 1;
                  if ( (_BYTE)v1013 )
                  {
                    v356 = v986;
                    if ( jj <= (unsigned __int64)v986 )
                    {
LABEL_721:
                      for ( ii = 0x100000001LL * v964; v356 < (char *)v920; ii >>= 8 )
                      {
                        if ( *v356 != (_BYTE)ii )
                          break;
                        ++v356;
                      }
                    }
                    else
                    {
                      while ( v907 == *(_QWORD *)v356 )
                      {
                        v356 += 8;
                        if ( (unsigned __int64)v356 >= jj )
                          goto LABEL_721;
                      }
                      _BitScanForward64(&v358, v907 ^ *(_QWORD *)v356);
                      LODWORD(v356) = (v358 >> 3) + (_DWORD)v356;
                    }
                    v290 = (unsigned int)((_DWORD)v356 - (_DWORD)v986) + 4LL;
                    v306 = 2;
LABEL_702:
                    v350 = v214 - 1;
                    if ( v214 - 1 >= v948 && v306 == 2 )
                    {
                      v306 = 2;
                      if ( (unsigned int)v970 - v214 >= 3 )
                      {
                        v351 = v289;
                        v352 = v911;
                        if ( v350 < (unsigned int)v970 )
                          v352 = dictBase;
                        if ( *(_DWORD *)&v352[v350] == (_DWORD)v964 )
                        {
                          v288 = v305;
                          v353 = (unsigned __int64)v920;
                          if ( v350 < (unsigned int)v970 )
                            v353 = (unsigned __int64)&dictBase[v970];
                          v354 = ctx->lowLimit;
                          v899 = &v352[v350];
                          v293 = v899 + 4;
                          if ( v353 - 7 <= (unsigned __int64)(v899 + 4) )
                          {
LABEL_713:
                            v355 = 0x100000001LL * v964;
                            for ( jj = v893; (unsigned __int64)v293 < v353; v355 >>= 8 )
                            {
                              if ( *v293 != (_BYTE)v355 )
                                break;
                              ++v293;
                            }
                          }
                          else
                          {
                            while ( v907 == *(_QWORD *)v293 )
                            {
                              v293 += 8;
                              if ( (unsigned __int64)v293 >= v353 - 7 )
                                goto LABEL_713;
                            }
                            _BitScanForward64(&v292, v907 ^ *(_QWORD *)v293);
                            LODWORD(v293) = (v292 >> 3) + (_DWORD)v293;
                            jj = v893;
                          }
                          v929 = v182;
                          v1025 = ctx->lowLimit;
                          v294 = (unsigned __int64)&dictBase[v354];
                          v295 = (unsigned int)((_DWORD)v293 - ((_DWORD)v899 + 4));
                          v296 = v295 + 4;
                          v297 = v970;
                          if ( v350 >= (unsigned int)v970 )
                          {
                            v298 = v964;
                            v299 = v1004;
                          }
                          else
                          {
                            v298 = v964;
                            v299 = v1004;
                            if ( &v899[v295 + 4] == (const uint8_t *)v353 )
                            {
                              v300 = 0x100000001LL * v964;
                              if ( ((8 * (_BYTE)v296) & 0x18) != 0 )
                              {
                                v297 = v970;
                                v300 = 0x100000001LL
                                     * ((v964 >> (32 - ((8 * v296) & 0x18)))
                                      | (unsigned int)((_DWORD)v964 << ((8 * v296) & 0x18)));
                              }
                              v301 = v1004;
                              if ( jj <= (unsigned __int64)v1004 )
                              {
LABEL_611:
                                while ( v301 < (const uint8_t *)v920 && *v301 == (_BYTE)v300 )
                                {
                                  ++v301;
                                  v300 >>= 8;
                                }
                              }
                              else
                              {
                                while ( v300 == *(_QWORD *)v301 )
                                {
                                  v301 += 8;
                                  if ( (unsigned __int64)v301 >= jj )
                                    goto LABEL_611;
                                }
                                _BitScanForward64(&v310, v300 ^ *(_QWORD *)v301);
                                LODWORD(v301) = (v310 >> 3) + (_DWORD)v301;
                              }
                              v296 += (unsigned int)((_DWORD)v301 - (_DWORD)v1004);
                            }
                          }
                          v311 = (unsigned __int64)v299;
                          if ( v350 < v297 )
                            v311 = v294;
                          HIWORD(v997) = HIWORD(v298);
                          v312 = (__int64)&v352[v350 - 1];
                          do
                          {
                            v313 = (_BYTE *)v312;
                            v314 = (_BYTE *)(v312 + 1);
                            if ( v312 + 1 < v311 + 4 )
                              break;
                            v312 -= 4;
                          }
                          while ( *(_DWORD *)(v313 - 3) == v298 );
                          v289 = v351;
                          if ( (unsigned __int64)v314 > v311 && *v313 == (_BYTE)v1005 )
                          {
                            v315 = (unsigned __int8 *)&v997 + 2;
                            do
                            {
                              v314 = v313;
                              if ( (unsigned __int64)v313 <= v311 )
                                break;
                              --v313;
                              v91 = *(v314 - 1) == *v315--;
                            }
                            while ( v91 );
                          }
                          v316 = (_DWORD)v899 - (_DWORD)v314;
                          if ( v350 >= (unsigned int)v970
                            && (unsigned int)v1025 < (unsigned int)v970
                            && &v899[-v316] == v299 )
                          {
                            LOBYTE(v317) = v1005;
                            v318 = v298;
                            if ( ((-8 * v316) & 0x18LL) != 0 )
                            {
                              HIDWORD(v319) = v298;
                              LODWORD(v319) = v298;
                              v318 = (unsigned __int64)(v319 << ((-8 * v316) & 0x18)) >> 32;
                              v317 = HIBYTE(v318);
                            }
                            HIWORD(v997) = HIWORD(v318);
                            v320 = v1020;
                            do
                            {
                              v321 = v320;
                              v322 = v320 + 1;
                              if ( (unsigned __int64)(v320 + 1) < v294 + 4 )
                                break;
                              v320 -= 4;
                            }
                            while ( *(_DWORD *)(v321 - 3) == v318 );
                            jj = v893;
                            if ( (unsigned __int64)v322 > v294 && *v321 == (_BYTE)v317 )
                            {
                              v323 = (unsigned __int8 *)&v997 + 2;
                              do
                              {
                                v322 = v321;
                                if ( (unsigned __int64)v321 <= v294 )
                                  break;
                                --v321;
                                v91 = *(v322 - 1) == (char)*v323--;
                              }
                              while ( v91 );
                            }
                            v316 += (_DWORD)dictBase + v970 - (_DWORD)v322;
                          }
                          v324 = v350 - v316;
                          if ( v350 - v316 <= v948 )
                            v324 = v948;
                          v305 = v296 + v350 - v324;
                          v182 = v929;
                          if ( v296 > v290 || v305 < v290 )
                          {
                            v287 = 0;
                            v898 = 2;
                            v286 = v990;
                            if ( (unsigned int)v970 + ~v324 >= 3 )
                            {
                              if ( v305 >= v290 )
                                v305 = v290;
                              if ( v305 <= (int)v288 )
                              {
                                v305 = v288;
                              }
                              else
                              {
                                if ( v902 - (char *)&v911[v324] > 0xFFFF )
                                  goto LABEL_741;
                                v182 = v902;
                                v1003 = (__int64)&v911[v324];
                              }
                              v287 = 0;
                              if ( v324 < ctx->chainTable[(unsigned __int16)v324] )
                              {
                                v288 = v305;
                                goto LABEL_741;
                              }
                              v214 = v324 - ctx->chainTable[(unsigned __int16)v324];
                            }
                            else
                            {
                              v214 = v970;
                              v305 = v288;
                            }
                          }
                          else
                          {
                            v325 = v296 + v350 - v290;
                            if ( (unsigned int)v970 + ~v325 < 3 )
                              v325 = v970;
                            v287 = 0;
                            v898 = 2;
                            v214 = v325;
                            v286 = v990;
                            v305 = v288;
                          }
                          goto LABEL_729;
                        }
                        v289 = v351;
                      }
                    }
                  }
                }
                v898 = v306;
                v286 = v331;
                v214 -= ctx->chainTable[(unsigned __int16)(v287 + v214)];
LABEL_729:
                v288 = v305;
                if ( !--v289 || v214 < v948 )
                  goto LABEL_741;
                goto LABEL_626;
              }
            }
LABEL_646:
            if ( v329 < v333 - 3 && *(_DWORD *)v334 == *(_DWORD *)v329 )
            {
              v329 += 4;
              v334 += 4;
            }
            if ( v329 < v333 - 1 && *(_WORD *)v334 == *(_WORD *)v329 )
            {
              v329 += 2;
              v334 += 2;
            }
            if ( v329 < v333 && *v334 == *v329 )
              LODWORD(v329) = (_DWORD)v329 + 1;
            v337 = (_DWORD)v329 - (_DWORD)v986;
            goto LABEL_657;
          }
LABEL_641:
          v307 = 0;
          v331 = v990;
          goto LABEL_685;
        }
        v338 = &v911[v214];
        if ( *(_WORD *)&v902[(int)v288 - 1] != *(_WORD *)&v338[(int)v288 - 1] )
          goto LABEL_641;
        v331 = v990;
        if ( *(_DWORD *)v338 != (_DWORD)v964 )
        {
          v307 = 0;
          goto LABEL_685;
        }
        v339 = v338 + 4;
        if ( jj <= (unsigned __int64)v986 )
        {
          v330 = v986;
          v309 = v1003;
        }
        else
        {
          v309 = v1003;
          if ( *v339 != *(_QWORD *)v986 )
          {
            _BitScanForward64(&v340, *v339 ^ *(_QWORD *)v986);
            v303 = (unsigned int)v340 >> 3;
            goto LABEL_558;
          }
          v339 = v338 + 12;
          v330 = v1014;
          if ( (unsigned __int64)v1014 < jj )
          {
            while ( *v339 == *v330 )
            {
              ++v330;
              ++v339;
              if ( (unsigned __int64)v330 >= jj )
                goto LABEL_666;
            }
            _BitScanForward64(&v302, *v339 ^ *v330);
            v303 = (_DWORD)v330 + (v302 >> 3) - (_DWORD)v986;
LABEL_558:
            v304 = (unsigned int)v941;
            v305 = v288;
LABEL_559:
            v306 = v898;
            v307 = v303 + 4;
            v308 = v930;
            if ( v307 > (int)v305 )
            {
              v308 = v902;
              v309 = (__int64)&v911[v214];
            }
            v1003 = v309;
            v182 = v308;
            if ( v307 >= (int)v305 )
              v305 = (unsigned int)v307;
            if ( v307 == (_DWORD)v305 )
              goto LABEL_687;
            goto LABEL_699;
          }
        }
LABEL_666:
        if ( v330 < (_QWORD *)v1008 && *(_DWORD *)v339 == *(_DWORD *)v330 )
        {
          v330 = (_QWORD *)((char *)v330 + 4);
          v339 = (_QWORD *)((char *)v339 + 4);
        }
        if ( v330 < (_QWORD *)v1007 && *(_WORD *)v339 == *(_WORD *)v330 )
        {
          v330 = (_QWORD *)((char *)v330 + 2);
          v339 = (_QWORD *)((char *)v339 + 2);
        }
        if ( v330 < v920 && *(_BYTE *)v339 == *(_BYTE *)v330 )
          LODWORD(v330) = (_DWORD)v330 + 1;
        v304 = (unsigned int)v941;
        v305 = v288;
        v303 = (_DWORD)v330 - (_DWORD)v986;
        goto LABEL_559;
      }
      if ( v36 && v133 + v35 + v133 / 0xFF + 9 > v1009 )
        goto LABEL_850;
      v135 = v134;
      v136 = (_BYTE *)(v35 + 1);
      if ( v133 < 0xF )
      {
        *(_BYTE *)v35 = 16 * v133;
      }
      else
      {
        v137 = v133 - 15;
        *(_BYTE *)v35 = -16;
        if ( v133 - 15 >= 0xFF )
        {
          v138 = (_BYTE)v952 + -14 - (_BYTE)v34;
          v139 = ((unsigned __int64)v952 - 270 - (unsigned __int64)v34) / 0xFF;
          v140 = v34;
          memset((void *)(v35 + 1), 255, v139 + 1);
          v34 = v140;
          v136 = &v924[v139 + 2];
          v137 = v138 + v139;
        }
        *v136++ = v137;
        LOWORD(v41) = (_WORD)v952;
      }
      v147 = (_WORD)v41 - v135;
      v148 = &v136[v133];
      v149 = v136 + 8;
      v150 = v136 + 8;
      if ( &v136[v133] > v136 + 8 )
        v150 = &v136[v133];
      v151 = ((unsigned __int64)(v150 - v136 - 1) >> 3) + 1;
      v152 = v34;
      v153 = v136;
      if ( v151 < 4 )
        goto LABEL_293;
      if ( v148 > (_WORD *)v149 )
        v149 = &v136[v133];
      v154 = (v149 - v136 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v136 < &v34[v154 + 8] && (v152 = v34, v153 = v136, &v136[v154 + 8] > v34) )
      {
LABEL_293:
        v172 = v153 + 8;
        if ( v148 > (_WORD *)v153 + 4 )
          v172 = &v136[v133];
        v173 = v172 - v153 - 1;
        if ( (((unsigned __int8)((unsigned int)v173 >> 3) + 1) & 7) != 0 )
        {
          v174 = 0;
          v175 = 0;
          do
          {
            *(_QWORD *)&v153[8 * v174] = *(_QWORD *)&v152[8 * v174];
            v175 -= 8;
            ++v174;
          }
          while ( (((unsigned __int8)((unsigned int)v173 >> 3) + 1) & 7) != v174 );
          v152 -= v175;
          v153 -= v175;
        }
        if ( v173 >= 0x38 )
        {
          v176 = 0;
          do
          {
            *(_QWORD *)&v153[v176] = *(_QWORD *)&v152[v176];
            *(_QWORD *)&v153[v176 + 8] = *(_QWORD *)&v152[v176 + 8];
            *(_QWORD *)&v153[v176 + 16] = *(_QWORD *)&v152[v176 + 16];
            *(_QWORD *)&v153[v176 + 24] = *(_QWORD *)&v152[v176 + 24];
            *(_QWORD *)&v153[v176 + 32] = *(_QWORD *)&v152[v176 + 32];
            *(_QWORD *)&v153[v176 + 40] = *(_QWORD *)&v152[v176 + 40];
            *(_QWORD *)&v153[v176 + 48] = *(_QWORD *)&v152[v176 + 48];
            *(_QWORD *)&v153[v176 + 56] = *(_QWORD *)&v152[v176 + 56];
            v177 = (unsigned __int64)&v153[v176 + 64];
            v176 += 64;
          }
          while ( v177 < (unsigned __int64)v148 );
        }
      }
      else
      {
        v155 = v151 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v151 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v157 = 0;
        }
        else
        {
          v156 = (((unsigned __int8)(((v151 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v151 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v157 = 0;
          do
          {
            v158 = *(_OWORD *)&v34[8 * v157 + 16];
            *(_OWORD *)&v136[8 * v157] = *(_OWORD *)&v34[8 * v157];
            *(_OWORD *)&v136[8 * v157 + 16] = v158;
            v159 = *(_OWORD *)&v34[8 * v157 + 48];
            *(_OWORD *)&v136[8 * v157 + 32] = *(_OWORD *)&v34[8 * v157 + 32];
            *(_OWORD *)&v136[8 * v157 + 48] = v159;
            v157 += 8;
            v156 += 2LL;
          }
          while ( v156 );
        }
        if ( (((unsigned __int8)(((v151 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v171 = *(_OWORD *)&v34[8 * v157 + 16];
          *(_OWORD *)&v136[8 * v157] = *(_OWORD *)&v34[8 * v157];
          *(_OWORD *)&v136[8 * v157 + 16] = v171;
        }
        if ( v151 != v155 )
        {
          v152 = &v34[8 * v155];
          v153 = &v136[8 * v155];
          goto LABEL_293;
        }
      }
      v178 = v956;
      v179 = v956 - 4;
      *v148 = (_WORD)v952 - v147;
      v35 = (__int64)(v148 + 1);
      v36 = limit;
      if ( limit && v35 + v179 / 0xFF + 6 > v1009 )
      {
LABEL_849:
        v35 = (__int64)v924;
LABEL_850:
        v7 = 0;
        if ( v36 != fillOutput )
          goto LABEL_1728;
        v37 = v1019 - (_QWORD)v34;
        v38 = v1009 + 5;
        goto LABEL_852;
      }
      if ( v179 < 0xF )
      {
        *v924 += v179;
        v39 = ctx;
      }
      else
      {
        *v924 += 15;
        v180 = v956 - 19;
        if ( v956 - 19 >= 0x1FE )
        {
          v181 = (v956 - 529) / 0x1FE;
          memset((void *)v35, 255, 2 * v181 + 2);
          v178 = v956;
          v36 = limit;
          v35 = (__int64)&v136[2 * v181 + 4 + v133];
          v180 = v956 - 510 * v181 - 529;
        }
        v39 = ctx;
        if ( v180 >= 0xFF )
        {
          LOBYTE(v180) = v180 + 1;
          *(_BYTE *)v35++ = -1;
        }
        *(_BYTE *)v35++ = v180;
      }
      v41 = (_DWORD *)((char *)v952 + v178);
      v34 = v41;
      if ( v1018 < (unsigned __int64)v41 )
        goto LABEL_20;
    }
  }
  v938 = 0x1A00uLL >> v10;
  v12 = (char *)v1026;
  v1012 = (const uint8_t *)v1026 + v8;
  v13 = dstCapacity;
  v14 = (__int64)v1027;
  v15 = &v1027[v13];
  *v1028 = 0;
  v16 = (unsigned __int64)(v15 - 5);
  v1025 = (unsigned __int64)v15;
  if ( limit != fillOutput )
    v16 = (unsigned __int64)v15;
  v1002 = v16;
  if ( (int)v8 < 13 )
  {
    v17 = v12;
    v18 = limit;
    goto LABEL_1715;
  }
  v17 = v12;
  v1017 = (unsigned __int64)&v12[v8 - 12];
  v18 = limit;
  if ( v1017 < (unsigned __int64)v12 )
    goto LABEL_1715;
  v19 = (char *)v1026 + v8 - 5;
  v20 = v19 - 7;
  v1008 = v19 - 3;
  v895 = v19;
  v1007 = v19 - 1;
  v21 = (char *)v1026;
  v1020 = 0;
  v1021 = 0;
  v999 = 0;
  v996 = 0;
  v22 = 0;
  v983 = v1027;
  v23 = (uint8_t *)v1026;
  v892 = (unsigned __int64)v20;
  v24 = ctx;
  while ( 2 )
  {
    v509 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v24);
    v510 = *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v24);
    v908 = v24->dictBase;
    v1003 = (__int64)(v908 - 1);
    v954 = v21;
    v903 = v22;
    v1004 = v23;
    v511 = (char *)v23;
    v949 = v509;
    while ( 2 )
    {
      v512 = (_DWORD)v511 - v509;
      v513 = (_DWORD)v511 - v509 - 0xFFFF;
      if ( v24->lowLimit + 0x10000 > (unsigned int)((_DWORD)v511 - v509) )
        v513 = v24->lowLimit;
      v935 = v513;
      v977 = v24->dictLimit;
      v514 = *(unsigned int *)v511;
      if ( v510 < v512 )
      {
        v515 = v510;
        if ( (((_BYTE)v512 - (_BYTE)v510) & 1) != 0 )
        {
          v516 = (unsigned int)(-1640531535 * *(_DWORD *)(v509 + v510)) >> 17;
          v517 = v510 - v24->hashTable[v516];
          if ( v517 >= 0xFFFF )
            LOWORD(v517) = -1;
          v24->chainTable[(unsigned __int16)v510] = v517;
          v24->hashTable[v516] = v510;
          v515 = v510 + 1LL;
        }
        if ( v512 != v510 + 1LL )
        {
          do
          {
            v518 = (unsigned int)(-1640531535 * *(_DWORD *)(v509 + v515)) >> 17;
            v519 = v515 - v24->hashTable[v518];
            if ( v519 >= 0xFFFF )
              LOWORD(v519) = -1;
            v24->chainTable[(unsigned __int16)v515] = v519;
            v24->hashTable[v518] = v515;
            v520 = v515 + 1;
            v521 = (unsigned int)(-1640531535 * *(_DWORD *)(v509 + v515 + 1)) >> 17;
            v522 = v515 - v24->hashTable[v521] + 1;
            if ( v522 >= 0xFFFF )
              LOWORD(v522) = -1;
            v24->chainTable[(unsigned __int16)v520] = v522;
            v24->hashTable[v521] = v520;
            v515 += 2;
          }
          while ( v515 != v512 );
        }
      }
      *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v24) = v512;
      v523 = v24->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v511) >> 17];
      LODWORD(v1009) = BYTE3(v514);
      v931 = ((unsigned __int16)v514 ^ WORD1(v514) | BYTE3(v514) ^ (unsigned __int8)v514) == 0;
      v524 = v935;
      if ( v523 < v935 )
        goto LABEL_1132;
      v1006 = (unsigned __int64)&v511[-v509];
      v991 = v511;
      v525 = v977;
      v912 = v954 + 4;
      v917 = v514;
      v526 = 0x100000001LL * v514;
      v971 = v954 + 12;
      v527 = v908;
      v1000 = (unsigned __int64)&v908[v977];
      v921 = (uint8_t *)(v509 + v977);
      v998 = v509 + v977 + 8;
      v1001 = v1003 + v977;
      v528 = 0;
      v529 = 3;
      v530 = v1011;
      v531 = 0;
      v532 = v892;
      v965 = v526;
      while ( 1 )
      {
        if ( v525 <= v523 )
        {
          v568 = (_DWORD *)(v509 + v523);
          if ( *(_WORD *)&v954[v529 - 1] != *(_WORD *)((char *)v568 + v529 - 1) || *v568 != (_DWORD)v917 )
            goto LABEL_1099;
          v569 = (unsigned __int64)(v568 + 1);
          if ( v532 <= (unsigned __int64)v912 )
          {
            v559 = v954 + 4;
          }
          else
          {
            if ( *(_QWORD *)v569 != *(_QWORD *)v912 )
            {
              _BitScanForward64(&v570, *(_QWORD *)v569 ^ *(_QWORD *)v912);
              v571 = (unsigned int)v570 >> 3;
LABEL_1090:
              v579 = v571 + 4;
              v580 = v903;
              if ( v579 > v529 )
                v580 = v509 + v523;
              v903 = v580;
              if ( v579 >= v529 )
                v529 = v579;
              goto LABEL_1099;
            }
            v569 = (unsigned __int64)(v568 + 3);
            v559 = v954 + 12;
            if ( (unsigned __int64)v971 < v532 )
            {
              while ( *(_QWORD *)v569 == *(_QWORD *)v559 )
              {
                v559 += 8;
                v569 += 8LL;
                if ( (unsigned __int64)v559 >= v532 )
                  goto LABEL_1064;
              }
              _BitScanForward64(&v569, *(_QWORD *)v569 ^ *(_QWORD *)v559);
              v571 = (_DWORD)v559 + (v569 >> 3) - (_DWORD)v912;
              v524 = v935;
              goto LABEL_1090;
            }
          }
LABEL_1064:
          if ( v559 < v1008 && *(_DWORD *)v569 == *(_DWORD *)v559 )
          {
            v559 += 4;
            v569 += 4LL;
          }
          v524 = v935;
          if ( v559 < v1007 && *(_WORD *)v569 == *(_WORD *)v559 )
          {
            v559 += 2;
            v569 += 2LL;
          }
          if ( v559 < v895 && *(_BYTE *)v569 == *v559 )
            LODWORD(v559) = (_DWORD)v559 + 1;
          v571 = (_DWORD)v559 - (_DWORD)v912;
          goto LABEL_1090;
        }
        if ( *(_DWORD *)&v527[v523] != (_DWORD)v917 )
          goto LABEL_1099;
        v560 = v527;
        v561 = v24;
        v562 = &v954[v525 - v523];
        v563 = v562;
        if ( v562 > v895 )
          v563 = v895;
        v564 = &v560[v523 + 4];
        v565 = v563 - 7;
        if ( v563 - 7 <= v912 )
        {
          v558 = v954 + 4;
LABEL_1043:
          if ( v558 < v563 - 3 && *(_DWORD *)v564 == *(_DWORD *)v558 )
          {
            v558 += 4;
            v564 += 4;
          }
          if ( v558 < v563 - 1 && *(_WORD *)v564 == *(_WORD *)v558 )
          {
            v558 += 2;
            v564 += 2;
          }
          if ( v558 < v563 && *v564 == *v558 )
            LODWORD(v558) = (_DWORD)v558 + 1;
          v567 = (_DWORD)v558 - (_DWORD)v912;
          goto LABEL_1054;
        }
        if ( *(_QWORD *)v564 != *(_QWORD *)v912 )
        {
          _BitScanForward64(&v566, *(_QWORD *)v564 ^ *(_QWORD *)v912);
          v567 = (unsigned int)v566 >> 3;
          goto LABEL_1054;
        }
        v564 += 8;
        v558 = v954 + 12;
        if ( v971 >= v565 )
          goto LABEL_1043;
        while ( *(_QWORD *)v564 == *(_QWORD *)v558 )
        {
          v558 += 8;
          v564 += 8;
          if ( v558 >= v565 )
            goto LABEL_1043;
        }
        _BitScanForward64(&v572, *(_QWORD *)v564 ^ *(_QWORD *)v558);
        v567 = (_DWORD)v558 + (v572 >> 3) - (_DWORD)v912;
LABEL_1054:
        v573 = v567 + 4;
        if ( v562 >= v895 || &v954[v567 + 4] != v563 )
        {
          v532 = v892;
          v24 = v561;
          v509 = v949;
          v527 = v908;
          v524 = v935;
          if ( v573 <= v529 )
            goto LABEL_1099;
LABEL_1098:
          v903 = v509 + v523;
          v529 = v573;
          goto LABEL_1099;
        }
        v574 = v921;
        v575 = v563;
        v532 = v892;
        v509 = v949;
        if ( v892 > (unsigned __int64)v563 )
        {
          if ( *(_QWORD *)v921 != *(_QWORD *)v563 )
          {
            _BitScanForward64(&v576, *(_QWORD *)v921 ^ *(_QWORD *)v563);
            v577 = (unsigned int)v576 >> 3;
            v24 = v561;
            v527 = v908;
            v524 = v935;
            v526 = v965;
            goto LABEL_1097;
          }
          v575 = v563 + 8;
          v574 = (_QWORD *)v998;
        }
        v578 = v561;
        if ( (unsigned __int64)v575 >= v892 )
        {
          v527 = v908;
          v526 = v965;
          if ( v575 >= v1008 )
            goto LABEL_1082;
        }
        else
        {
          v527 = v908;
          v526 = v965;
          do
          {
            if ( *v574 != *(_QWORD *)v575 )
            {
              _BitScanForward64(&v581, *v574 ^ *(_QWORD *)v575);
              v577 = (_DWORD)v575 + (v581 >> 3) - (_DWORD)v563;
              v524 = v935;
              goto LABEL_1096;
            }
            v575 += 8;
            ++v574;
          }
          while ( (unsigned __int64)v575 < v892 );
          if ( v575 >= v1008 )
            goto LABEL_1082;
        }
        if ( *(_DWORD *)v574 == *(_DWORD *)v575 )
        {
          v575 += 4;
          v574 = (_QWORD *)((char *)v574 + 4);
        }
LABEL_1082:
        if ( v575 < v1007 && *(_WORD *)v574 == *(_WORD *)v575 )
        {
          v575 += 2;
          v574 = (_QWORD *)((char *)v574 + 2);
        }
        if ( v575 < v895 && *(_BYTE *)v574 == *v575 )
          LODWORD(v575) = (_DWORD)v575 + 1;
        v524 = v935;
        v577 = (_DWORD)v575 - (_DWORD)v563;
LABEL_1096:
        v24 = v578;
LABEL_1097:
        v573 += v577;
        if ( v573 > v529 )
          goto LABEL_1098;
LABEL_1099:
        v582 = v24->chainTable[(unsigned __int16)v523];
        if ( (v938 & 1) == 0 || v582 != 1 )
          goto LABEL_1129;
        if ( !v528 )
        {
          v528 = 1;
          if ( !v931 )
            goto LABEL_1129;
          v584 = v954 + 4;
          if ( v532 <= (unsigned __int64)v912 )
          {
LABEL_1110:
            for ( kk = v526; v584 < v895; kk >>= 8 )
            {
              if ( *v584 != (_BYTE)kk )
                break;
              ++v584;
            }
          }
          else
          {
            while ( v526 == *(_QWORD *)v584 )
            {
              v584 += 8;
              if ( (unsigned __int64)v584 >= v532 )
                goto LABEL_1110;
            }
            _BitScanForward64(&v589, v526 ^ *(_QWORD *)v584);
            LODWORD(v584) = (v589 >> 3) + (_DWORD)v584;
          }
          v531 = (unsigned int)((_DWORD)v584 - (_DWORD)v912) + 4LL;
          v528 = 2;
        }
        v583 = v523 - 1;
        if ( v523 - 1 < v524 || v528 != 2 || (v528 = 2, (unsigned int)v977 - v523 < 3) )
        {
          v24 = ctx;
          goto LABEL_1129;
        }
        v586 = (const uint8_t *)v509;
        if ( v583 < (unsigned int)v977 )
          v586 = v527;
        if ( *(_DWORD *)&v586[v583] != (_DWORD)v917 )
        {
          v24 = ctx;
          v524 = v935;
          v528 = 2;
LABEL_1129:
          v523 -= v582;
          if ( !--v530 )
            goto LABEL_1131;
          goto LABEL_1130;
        }
        v587 = (unsigned __int64)v895;
        if ( v583 < (unsigned int)v977 )
          v587 = v1000;
        v959 = &v586[v583];
        v534 = v959 + 4;
        if ( v587 - 7 <= (unsigned __int64)(v959 + 4) )
        {
LABEL_1122:
          for ( mm = v526; (unsigned __int64)v534 < v587; mm >>= 8 )
          {
            if ( *v534 != (_BYTE)mm )
              break;
            ++v534;
          }
        }
        else
        {
          while ( v526 == *(_QWORD *)v534 )
          {
            v534 += 8;
            if ( (unsigned __int64)v534 >= v587 - 7 )
              goto LABEL_1122;
          }
          _BitScanForward64(&v533, v526 ^ *(_QWORD *)v534);
          LODWORD(v534) = (v533 >> 3) + (_DWORD)v534;
        }
        v987 = ctx->lowLimit;
        v535 = (unsigned __int64)&v527[v987];
        v536 = (unsigned int)((_DWORD)v534 - ((_DWORD)v959 + 4));
        v1018 = v536 + 4;
        if ( v583 < (unsigned int)v977 && &v959[v536 + 4] == (const uint8_t *)v587 )
        {
          v537 = v526;
          v538 = (8 * ((_BYTE)v536 + 4)) & 0x18;
          if ( v538 )
            v537 = 0x100000001LL * ((v917 >> (32 - (unsigned __int8)v538)) | (unsigned int)((_DWORD)v917 << v538));
          v539 = (char *)v921;
          if ( v892 <= (unsigned __int64)v921 )
          {
LABEL_1020:
            while ( v539 < v895 && *v539 == (_BYTE)v537 )
            {
              ++v539;
              v537 >>= 8;
            }
          }
          else
          {
            while ( v537 == *(_QWORD *)v539 )
            {
              v539 += 8;
              if ( (unsigned __int64)v539 >= v892 )
                goto LABEL_1020;
            }
            _BitScanForward64(&v540, v537 ^ *(_QWORD *)v539);
            LODWORD(v539) = (v540 >> 3) + (_DWORD)v539;
          }
          v1018 += (unsigned int)((_DWORD)v539 - (_DWORD)v921);
        }
        v541 = v921;
        if ( v583 < (unsigned int)v977 )
          v541 = (_QWORD *)v535;
        v1032 = v917;
        v542 = (__int64)&v586[v583 - 1];
        do
        {
          v543 = (_BYTE *)v542;
          v544 = (_BYTE *)(v542 + 1);
          if ( v542 + 1 < (unsigned __int64)v541 + 4 )
            break;
          v542 -= 4;
        }
        while ( *(_DWORD *)(v543 - 3) == (_DWORD)v917 );
        if ( v544 <= (_BYTE *)v541 )
        {
          v545 = v892;
        }
        else
        {
          v545 = v892;
          if ( *v543 == (_BYTE)v1009 )
          {
            v546 = (unsigned __int8 *)&v1032 + 2;
            do
            {
              v544 = v543;
              if ( v543 <= (_BYTE *)v541 )
                break;
              --v543;
              v91 = *(v544 - 1) == *v546--;
            }
            while ( v91 );
          }
        }
        v547 = (_DWORD)v959 - (_DWORD)v544;
        if ( v583 < (unsigned int)v977 )
          goto LABEL_999;
        v524 = v935;
        if ( v987 < (unsigned int)v977 && &v959[-v547] == v921 )
        {
          LOBYTE(v548) = v1009;
          v549 = v917;
          if ( ((-8 * v547) & 0x18LL) != 0 )
          {
            HIDWORD(v550) = v917;
            LODWORD(v550) = v917;
            v549 = (unsigned __int64)(v550 << ((-8 * v547) & 0x18)) >> 32;
            v548 = HIBYTE(v549);
          }
          v1032 = v549;
          v551 = (_BYTE *)v1001;
          do
          {
            v552 = v551;
            v553 = v551 + 1;
            if ( (unsigned __int64)(v551 + 1) < v535 + 4 )
              break;
            v551 -= 4;
          }
          while ( *(_DWORD *)(v552 - 3) == v549 );
          v545 = v892;
          if ( (unsigned __int64)v553 > v535 && *v552 == (_BYTE)v548 )
          {
            v554 = (unsigned __int8 *)&v1032 + 2;
            do
            {
              v553 = v552;
              if ( (unsigned __int64)v552 <= v535 )
                break;
              --v552;
              v91 = *(v553 - 1) == *v554--;
            }
            while ( v91 );
          }
          v547 += v1000 - (_DWORD)v553;
LABEL_999:
          v524 = v935;
        }
        v555 = v583 - v547;
        if ( v583 - v547 <= v524 )
          v555 = v524;
        v556 = v1018 + v583 - v555;
        v527 = v908;
        if ( v1018 > v531 || v556 < v531 )
          break;
        v557 = v1018 + v583 - v531;
        if ( (unsigned int)v977 + ~v557 < 3 )
          v557 = v977;
        v528 = 2;
        v523 = v557;
        v24 = ctx;
        v509 = v949;
        v532 = v545;
        if ( !--v530 )
          goto LABEL_1131;
LABEL_1130:
        v525 = v977;
        if ( v523 < v524 )
          goto LABEL_1131;
      }
      v509 = v949;
      v532 = v545;
      if ( (unsigned int)v977 + ~v555 < 3 )
      {
        v523 = v977;
        v24 = ctx;
        goto LABEL_1017;
      }
      if ( v556 >= v531 )
        v556 = v531;
      v24 = ctx;
      if ( v556 > v529 )
      {
        if ( (__int64)&v991[-v949 - v555] > 0xFFFF )
          goto LABEL_1131;
        v903 = v949 + v555;
        v529 = v556;
      }
      if ( v555 >= ctx->chainTable[(unsigned __int16)v555] )
      {
        v523 = v555 - ctx->chainTable[(unsigned __int16)v555];
LABEL_1017:
        v528 = 2;
        if ( !--v530 )
          goto LABEL_1131;
        goto LABEL_1130;
      }
LABEL_1131:
      v512 = v1006;
      if ( v529 < 4 )
      {
LABEL_1132:
        v510 = v512;
        v511 = ++v954;
        if ( v1017 < (unsigned __int64)v954 )
        {
          v18 = limit;
          v17 = (char *)v1004;
          v14 = (__int64)v983;
          goto LABEL_1715;
        }
        continue;
      }
      break;
    }
    v590 = v903;
    v1022 = v903;
    v591 = v529;
    v17 = (char *)v1004;
    v592 = (unsigned __int64)v991;
LABEL_1136:
    v1019 = v591;
    v593 = v592;
    v1016 = v590;
    v592 = v996;
    v594 = v999;
    v595 = v529;
    v596 = (char *)v593;
    v1004 = (const uint8_t *)v17;
LABEL_1137:
    v1015 = v595;
    v21 = &v596[v595];
    v960 = v596;
    if ( (unsigned __int64)v21 > v1017 )
    {
      v999 = v594;
      v996 = v592;
      v18 = limit;
      goto LABEL_1671;
    }
    LODWORD(v999) = v595;
    v904 = (char *)v594;
    v597 = v21 - 2;
    v598 = ctx;
    v950 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)ctx);
    v909 = ctx->dictBase;
    v599 = (_DWORD)v21 - 2 - (_DWORD)v950;
    v600 = v599 - 0xFFFF;
    if ( ctx->lowLimit + 0x10000 > v599 )
      v600 = ctx->lowLimit;
    v978 = v600;
    v913 = ctx->dictLimit;
    v1014 = &v596[v595];
    v936 = *(unsigned int *)(v21 - 2);
    v601 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)ctx);
    if ( (unsigned int)v601 < v599 )
    {
      v602 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)ctx);
      if ( (((_BYTE)v599 - (_BYTE)v601) & 1) != 0 )
      {
        v603 = (unsigned int)(-1640531535 * *(_DWORD *)&v950[v601]) >> 17;
        v604 = v601 - ctx->hashTable[v603];
        if ( v604 >= 0xFFFF )
          LOWORD(v604) = -1;
        ctx->chainTable[(unsigned __int16)v601] = v604;
        ctx->hashTable[v603] = v601;
        v602 = v601 + 1;
      }
      v598 = ctx;
      if ( v599 != v601 + 1 )
      {
        do
        {
          v605 = (unsigned int)(-1640531535 * *(_DWORD *)&v950[v602]) >> 17;
          v606 = v602 - ctx->hashTable[v605];
          if ( v606 >= 0xFFFF )
            LOWORD(v606) = -1;
          ctx->chainTable[(unsigned __int16)v602] = v606;
          ctx->hashTable[v605] = v602;
          v607 = v602 + 1;
          v608 = (unsigned int)(-1640531535 * *(_DWORD *)&v950[v602 + 1]) >> 17;
          v609 = v602 - ctx->hashTable[v608] + 1;
          if ( v609 >= 0xFFFF )
            LOWORD(v609) = -1;
          ctx->chainTable[(unsigned __int16)v607] = v609;
          ctx->hashTable[v608] = v607;
          v602 += 2;
        }
        while ( v602 != v599 );
      }
    }
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v598) = v599;
    v610 = v598->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v597) >> 17];
    LOBYTE(v1009) = ((unsigned __int16)v936 ^ WORD1(v936) | BYTE3(v936) ^ (unsigned __int8)v936) == 0;
    if ( v610 < v600 )
    {
      v999 = v594;
      v996 = v592;
      v18 = limit;
      v17 = (char *)v1004;
LABEL_1670:
      v21 = v1014;
LABEL_1671:
      v854 = v596 - v17;
      if ( v18 && (unsigned __int64)&v983[v854 / 0xFF + 9 + v854] > v1002 )
      {
        v14 = (__int64)v983;
        goto LABEL_1733;
      }
      v855 = v983 + 1;
      if ( v854 < 0xF )
      {
        *v983 = 16 * v854;
      }
      else
      {
        v856 = v854 - 15;
        *v983 = -16;
        if ( v854 - 15 >= 0xFF )
        {
          v982 = &v596[-270LL - (_QWORD)v17];
          v857 = v596 - v17;
          memset(v983 + 1, 255, (unsigned __int64)v982 / 0xFF + 1);
          v854 = v857;
          v855 = &v983[(unsigned __int64)v982 / 0xFF + 2];
          v856 = (_BYTE)v982 + (unsigned __int64)v982 / 0xFF;
        }
        *v855++ = v856;
      }
      v858 = &v855[v854];
      v859 = v855 + 8;
      v860 = v855 + 8;
      if ( &v855[v854] > v855 + 8 )
        v860 = &v855[v854];
      v861 = ((unsigned __int64)(v860 - v855 - 1) >> 3) + 1;
      v862 = v17;
      v863 = v855;
      if ( v861 >= 4 )
      {
        if ( v858 > v859 )
          v859 = &v855[v854];
        v864 = (v859 - v855 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v855 >= &v17[v864 + 8] || (v862 = v17, v863 = v855, &v855[v864 + 8] <= v17) )
        {
          v865 = v861 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v861 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v867 = 0;
          }
          else
          {
            v866 = (((unsigned __int8)(((v861 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v861 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v867 = 0;
            do
            {
              v868 = *(_OWORD *)&v17[8 * v867 + 16];
              *(_OWORD *)&v855[8 * v867] = *(_OWORD *)&v17[8 * v867];
              *(_OWORD *)&v855[8 * v867 + 16] = v868;
              v869 = *(_OWORD *)&v17[8 * v867 + 48];
              *(_OWORD *)&v855[8 * v867 + 32] = *(_OWORD *)&v17[8 * v867 + 32];
              *(_OWORD *)&v855[8 * v867 + 48] = v869;
              v867 += 8;
              v866 += 2LL;
            }
            while ( v866 );
          }
          if ( (((unsigned __int8)(((v861 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v870 = *(_OWORD *)&v17[8 * v867 + 16];
            *(_OWORD *)&v855[8 * v867] = *(_OWORD *)&v17[8 * v867];
            *(_OWORD *)&v855[8 * v867 + 16] = v870;
          }
          if ( v861 == v865 )
            goto LABEL_1703;
          v862 = &v17[8 * v865];
          v863 = &v855[8 * v865];
        }
      }
      v871 = v863 + 8;
      if ( v858 > v863 + 8 )
        v871 = &v855[v854];
      v872 = v871 - v863 - 1;
      if ( (((unsigned __int8)((unsigned int)v872 >> 3) + 1) & 7) != 0 )
      {
        v873 = 0;
        v874 = 0;
        do
        {
          *(_QWORD *)&v863[8 * v873] = *(_QWORD *)&v862[8 * v873];
          v874 -= 8;
          ++v873;
        }
        while ( (((unsigned __int8)((unsigned int)v872 >> 3) + 1) & 7) != v873 );
        v862 -= v874;
        v863 -= v874;
      }
      if ( v872 >= 0x38 )
      {
        v875 = 0;
        do
        {
          *(_QWORD *)&v863[v875] = *(_QWORD *)&v862[v875];
          *(_QWORD *)&v863[v875 + 8] = *(_QWORD *)&v862[v875 + 8];
          *(_QWORD *)&v863[v875 + 16] = *(_QWORD *)&v862[v875 + 16];
          *(_QWORD *)&v863[v875 + 24] = *(_QWORD *)&v862[v875 + 24];
          *(_QWORD *)&v863[v875 + 32] = *(_QWORD *)&v862[v875 + 32];
          *(_QWORD *)&v863[v875 + 40] = *(_QWORD *)&v862[v875 + 40];
          *(_QWORD *)&v863[v875 + 48] = *(_QWORD *)&v862[v875 + 48];
          *(_QWORD *)&v863[v875 + 56] = *(_QWORD *)&v862[v875 + 56];
          v876 = (unsigned __int64)&v863[v875 + 64];
          v875 += 64;
        }
        while ( v876 < (unsigned __int64)v858 );
      }
LABEL_1703:
      v22 = v1016;
      v877 = v1015 - 4;
      *(_WORD *)v858 = (_WORD)v960 - v1016;
      v505 = v858 + 2;
      v18 = limit;
      if ( limit )
      {
        v22 = v1016;
        if ( (unsigned __int64)&v505[v877 / 0xFF + 6] > v1002 )
          goto LABEL_1731;
      }
      if ( v877 < 0xF )
      {
        *v983 += v877;
LABEL_1712:
        v24 = ctx;
      }
      else
      {
        *v983 += 15;
        v878 = v1015 - 19;
        v24 = ctx;
        if ( (unsigned __int64)(v1015 - 19) >= 0x1FE )
        {
          v879 = (v1015 - 529) / 0x1FEuLL;
          v880 = v854;
          memset(v505, 255, 2 * v879 + 2);
          v22 = v1016;
          v18 = limit;
          v24 = ctx;
          v505 = &v855[2 * v879 + 4 + v880];
          v878 = v1015 - 510 * v879 - 529;
        }
        if ( v878 >= 0xFF )
        {
          LOBYTE(v878) = v878 + 1;
          *v505++ = -1;
        }
        *v505++ = v878;
      }
LABEL_1713:
      v983 = v505;
      v23 = (uint8_t *)v21;
      if ( v1017 < (unsigned __int64)v21 )
      {
        v17 = v21;
        v14 = (__int64)v505;
LABEL_1715:
        v881 = v1012 - (const uint8_t *)v17;
        v882 = v1025;
        if ( v18 == fillOutput )
          v882 = v1002 + 5;
        if ( v18 )
        {
LABEL_1718:
          if ( v14 + v881 + (v881 + 240) / 0xFF + 1 > v882 )
          {
            v7 = 0;
            if ( v18 == limitedOutput )
              goto LABEL_1729;
            v881 = ~v14 + v882 - (~v14 + v882 + 240) / 0xFF;
          }
        }
        v883 = v881 + (_DWORD)v17;
        if ( v881 < 0xF )
        {
          *(_BYTE *)v14 = 16 * v881;
          v885 = (_BYTE *)v14;
        }
        else
        {
          v884 = v881 - 15;
          *(_BYTE *)v14 = -16;
          v885 = (_BYTE *)(v14 + 1);
          if ( v881 - 15 >= 0xFF )
          {
            v886 = (v881 - 270) / 0xFF;
            v887 = v881;
            v888 = v14;
            memset((void *)(v14 + 1), 255, v886 + 1);
            v881 = v887;
            v885 = (_BYTE *)(v888 + v886 + 2);
            v884 = v881 + v886 - 14;
          }
          *v885 = v884;
        }
        v889 = v885 + 1;
        v890 = v881;
        memcpy(v889, v17, v881);
        v449 = v890 + (_DWORD)v889;
        *v1028 = v883 - (_DWORD)v1026;
LABEL_1727:
        v7 = v449 - (_DWORD)v1027;
LABEL_1728:
        if ( (int)v7 <= 0 )
          goto LABEL_1729;
        return v7;
      }
      continue;
    }
    break;
  }
  v992 = (char *)v592;
  v611 = v913;
  v972 = (_DWORD)v597 - (_DWORD)v596;
  v922 = -(__int64)((int)v597 - (int)v596);
  v932 = v597 + 4;
  v612 = 0x100000001LL * v936;
  v998 = (unsigned __int64)(v597 + 12);
  v1018 = v596 - v597;
  v1003 = (__int64)&v909[v913];
  v966 = (char *)&v950[v913];
  v1013 = &v950[v913 + 8];
  v1001 = (unsigned __int64)(v950 - 1);
  v918 = (__int64)&v596[v1015 - 3];
  v1000 = (unsigned __int64)(v909 - 1);
  v1005 = (__int64)&v909[v913 - 1];
  v613 = 0;
  v614 = (unsigned int)v999;
  v615 = v1011;
  v616 = 0;
  v925 = v597;
  while ( 1 )
  {
    if ( (unsigned int)v611 > v610 )
    {
      v653 = v614;
      if ( *(_DWORD *)&v909[v610] != (_DWORD)v936 )
        goto LABEL_1305;
      v654 = &v909[v610];
      v655 = &v597[(unsigned int)v611 - v610];
      v656 = v655;
      if ( v655 > v895 )
        v656 = v895;
      v645 = v654 + 4;
      v657 = v656 - 7;
      v644 = v932;
      if ( v656 - 7 <= v932 )
        goto LABEL_1258;
      v658 = *v645 ^ *(_QWORD *)v932;
      if ( v658 )
      {
        _BitScanForward64(&v658, v658);
        v647 = (unsigned int)v658 >> 3;
      }
      else
      {
        v645 = v654 + 12;
        v644 = (char *)v998;
        if ( v998 >= (unsigned __int64)v657 )
        {
LABEL_1215:
          if ( v644 < v656 - 3 && *(_DWORD *)v645 == *(_DWORD *)v644 )
          {
            v644 += 4;
            v645 = (_QWORD *)((char *)v645 + 4);
          }
          if ( v644 < v656 - 1 && *(_WORD *)v645 == *(_WORD *)v644 )
          {
            v644 += 2;
            v645 = (_QWORD *)((char *)v645 + 2);
          }
          if ( v644 < v656 && *(_BYTE *)v645 == *v644 )
            LODWORD(v644) = (_DWORD)v644 + 1;
          v646 = v892;
          v647 = (_DWORD)v644 - (_DWORD)v932;
LABEL_1262:
          v664 = v647 + 4;
          if ( v655 >= v895 || &v925[v647 + 4] != v656 )
          {
            v596 = v960;
            v650 = v909;
            if ( !v972 )
            {
LABEL_1286:
              LODWORD(v668) = 0;
LABEL_1287:
              v597 = v925;
              v673 = v664 - v668;
              v611 = v913;
              if ( v673 > (int)v653 )
              {
                v904 = (char *)&v950[v610 + (int)v668];
                v992 = &v925[(int)v668];
                v653 = (unsigned int)v673;
              }
              goto LABEL_1305;
            }
LABEL_1268:
            v666 = &v650[ctx->lowLimit] - v654;
            if ( (__int64)v1018 >= v666 )
              LODWORD(v666) = v1018;
            v667 = 0;
            do
            {
              v668 = v667;
              if ( v667 <= (int)v666 )
                break;
              --v667;
            }
            while ( *(_BYTE *)(v918 + v668) == *(_BYTE *)(v1000 + v610 + v668) );
            goto LABEL_1287;
          }
          v649 = &v950[v913];
          v648 = v656;
          if ( v646 <= (unsigned __int64)v656 )
            goto LABEL_1281;
          if ( *(_QWORD *)v966 != *(_QWORD *)v656 )
          {
            _BitScanForward64(&v665, *(_QWORD *)v966 ^ *(_QWORD *)v656);
            v651 = (unsigned int)v665 >> 3;
          }
          else
          {
            v648 = v656 + 8;
            v649 = v1013;
            if ( (unsigned __int64)(v656 + 8) >= v646 )
            {
LABEL_1225:
              if ( v648 < v1008 && *(_DWORD *)v649 == *(_DWORD *)v648 )
              {
                v648 += 4;
                v649 += 4;
              }
              if ( v648 < v1007 && *(_WORD *)v649 == *(_WORD *)v648 )
              {
                v648 += 2;
                v649 += 2;
              }
              if ( v648 < v895 && *v649 == *v648 )
                LODWORD(v648) = (_DWORD)v648 + 1;
              v650 = v909;
              v651 = (_DWORD)v648 - (_DWORD)v656;
LABEL_1285:
              v664 += v651;
              v596 = v960;
              if ( !v972 )
                goto LABEL_1286;
              goto LABEL_1268;
            }
            while ( *(_QWORD *)v649 == *(_QWORD *)v648 )
            {
              v648 += 8;
              v649 += 8;
LABEL_1281:
              if ( (unsigned __int64)v648 >= v646 )
                goto LABEL_1225;
            }
            _BitScanForward64(&v672, *(_QWORD *)v649 ^ *(_QWORD *)v648);
            v651 = (_DWORD)v648 + (v672 >> 3) - (_DWORD)v656;
          }
          v650 = v909;
          goto LABEL_1285;
        }
        while ( *v645 == *(_QWORD *)v644 )
        {
          v644 += 8;
          ++v645;
LABEL_1258:
          if ( v644 >= v657 )
            goto LABEL_1215;
        }
        _BitScanForward64(&v663, *v645 ^ *(_QWORD *)v644);
        v647 = (_DWORD)v644 + (v663 >> 3) - (_DWORD)v932;
      }
      v646 = v892;
      goto LABEL_1262;
    }
    v659 = &v950[v610];
    if ( *(_WORD *)&v596[(int)v614 - 1] != *(_WORD *)&v659[v922 - 1 + (int)v614] || *(_DWORD *)v659 != (_DWORD)v936 )
    {
      v653 = v614;
      v611 = v913;
      goto LABEL_1305;
    }
    v653 = v614;
    if ( v972 )
    {
      v660 = (_DWORD)v966 - (_DWORD)v659;
      if ( (__int64)v1018 >= v966 - (char *)v659 )
        v660 = v1018;
      v661 = 0;
      do
      {
        v662 = v661;
        if ( v661 <= v660 )
          break;
        --v661;
      }
      while ( *(_BYTE *)(v918 + v662) == *(_BYTE *)(v1001 + v610 + v662) );
    }
    else
    {
      LODWORD(v662) = 0;
    }
    v669 = v659 + 4;
    v611 = v913;
    if ( v892 <= (unsigned __int64)v932 )
    {
      v652 = v932;
LABEL_1292:
      if ( v652 < v1008 && *v669 == *(_DWORD *)v652 )
      {
        v652 += 4;
        ++v669;
      }
      if ( v652 < v1007 && *(_WORD *)v669 == *(_WORD *)v652 )
      {
        v652 += 2;
        v669 = (_DWORD *)((char *)v669 + 2);
      }
      if ( v652 < v895 && *(_BYTE *)v669 == *v652 )
        LODWORD(v652) = (_DWORD)v652 + 1;
      v611 = v913;
      v671 = (_DWORD)v652 - (_DWORD)v932;
      goto LABEL_1303;
    }
    if ( *(_QWORD *)v669 == *(_QWORD *)v932 )
    {
      v669 = v659 + 12;
      v652 = (char *)v998;
      if ( v998 < v892 )
      {
        while ( *(_QWORD *)v669 == *(_QWORD *)v652 )
        {
          v652 += 8;
          v669 += 2;
          if ( (unsigned __int64)v652 >= v892 )
            goto LABEL_1292;
        }
        _BitScanForward64(&v674, *(_QWORD *)v669 ^ *(_QWORD *)v652);
        v671 = (_DWORD)v652 + (v674 >> 3) - (_DWORD)v932;
        v611 = v913;
        goto LABEL_1303;
      }
      goto LABEL_1292;
    }
    _BitScanForward64(&v670, *(_QWORD *)v669 ^ *(_QWORD *)v932);
    v671 = (unsigned int)v670 >> 3;
LABEL_1303:
    v675 = v671 + 4 - v662;
    if ( v675 > (int)v653 )
    {
      v992 = &v597[(int)v662];
      v904 = (char *)&v659[(int)v662];
      v653 = (unsigned int)v675;
    }
LABEL_1305:
    v676 = ctx->chainTable[(unsigned __int16)v610];
    if ( (v938 & 1) == 0 )
    {
      v614 = v653;
      goto LABEL_1335;
    }
    v614 = v653;
    if ( v676 != 1 )
      goto LABEL_1335;
    if ( !v613 )
    {
      v613 = 1;
      if ( !(_BYTE)v1009 )
        goto LABEL_1335;
      v685 = v932;
      if ( v892 <= (unsigned __int64)v932 )
      {
LABEL_1328:
        for ( nn = 0x100000001LL * v936; v685 < v895; nn >>= 8 )
        {
          if ( *v685 != (_BYTE)nn )
            break;
          ++v685;
        }
      }
      else
      {
        while ( v612 == *(_QWORD *)v685 )
        {
          v685 += 8;
          if ( (unsigned __int64)v685 >= v892 )
            goto LABEL_1328;
        }
        _BitScanForward64(&v687, v612 ^ *(_QWORD *)v685);
        LODWORD(v685) = (v687 >> 3) + (_DWORD)v685;
      }
      v616 = (unsigned int)((_DWORD)v685 - (_DWORD)v932) + 4LL;
      v613 = 2;
    }
    v677 = v610 - 1;
    if ( v610 - 1 < v978 )
      goto LABEL_1335;
    if ( v613 != 2 )
      goto LABEL_1335;
    v613 = 2;
    if ( (unsigned int)v611 - v610 < 3 )
      goto LABEL_1335;
    v362 = v677 < (unsigned int)v611;
    v678 = v611;
    v679 = v950;
    if ( v362 )
      v679 = v909;
    if ( *(_DWORD *)&v679[v677] != (_DWORD)v936 )
    {
      v596 = v960;
      v611 = v678;
      v613 = 2;
LABEL_1335:
      v610 -= v676;
      if ( !--v615 )
        goto LABEL_1337;
      goto LABEL_1336;
    }
    v680 = &v679[v677];
    v362 = v677 < (unsigned int)v678;
    v681 = (unsigned __int64)v895;
    if ( v362 )
      v681 = v1003;
    v682 = ctx->lowLimit;
    v988 = &v679[v677];
    v683 = (_DWORD)v680 + 4;
    v618 = v680 + 4;
    if ( v681 - 7 <= (unsigned __int64)(v680 + 4) )
    {
LABEL_1319:
      v684 = 0x100000001LL * v936;
      for ( i1 = v892; (unsigned __int64)v618 < v681; v684 >>= 8 )
      {
        if ( *v618 != (_BYTE)v684 )
          break;
        ++v618;
      }
    }
    else
    {
      while ( v612 == *(_QWORD *)v618 )
      {
        v618 += 8;
        if ( (unsigned __int64)v618 >= v681 - 7 )
          goto LABEL_1319;
      }
      _BitScanForward64(&v617, v612 ^ *(_QWORD *)v618);
      LODWORD(v618) = (v617 >> 3) + (_DWORD)v618;
      i1 = v892;
    }
    v1006 = (unsigned __int64)&v909[v682];
    v620 = (unsigned int)((_DWORD)v618 - v683);
    v621 = v620 + 4;
    if ( v677 >= (unsigned int)v913 )
    {
      v597 = v925;
LABEL_1165:
      v625 = (unsigned __int64)&v950[v913];
      goto LABEL_1166;
    }
    v597 = v925;
    if ( &v988[v620 + 4] != (const uint8_t *)v681 )
      goto LABEL_1165;
    v622 = 0x100000001LL * v936;
    if ( ((8 * (_BYTE)v621) & 0x18) != 0 )
    {
      i1 = v892;
      v622 = 0x100000001LL
           * ((v936 >> (32 - ((8 * v621) & 0x18))) | (unsigned int)((_DWORD)v936 << ((8 * v621) & 0x18)));
    }
    v623 = &v950[v913];
    if ( i1 <= (unsigned __int64)v966 )
    {
LABEL_1212:
      while ( v623 < (const uint8_t *)v895 && *v623 == (_BYTE)v622 )
      {
        ++v623;
        v622 >>= 8;
      }
    }
    else
    {
      while ( v622 == *(_QWORD *)v623 )
      {
        v623 += 8;
        if ( (unsigned __int64)v623 >= i1 )
          goto LABEL_1212;
      }
      _BitScanForward64(&v624, v622 ^ *(_QWORD *)v623);
      LODWORD(v623) = (v624 >> 3) + (_DWORD)v623;
    }
    v625 = (unsigned __int64)&v950[v913];
    v621 += (unsigned int)((_DWORD)v623 - (_DWORD)v966);
LABEL_1166:
    v1024 = v682;
    v626 = v625;
    if ( v677 < (unsigned int)v913 )
      v626 = v1006;
    v1032 = v936;
    v627 = (__int64)&v679[v677 - 1];
    do
    {
      v628 = (_BYTE *)v627;
      v629 = (_BYTE *)(v627 + 1);
      if ( v627 + 1 < v626 + 4 )
        break;
      v627 -= 4;
    }
    while ( *(_DWORD *)(v628 - 3) == (_DWORD)v936 );
    v596 = v960;
    if ( (unsigned __int64)v629 <= v626 )
    {
      v614 = v653;
    }
    else
    {
      v614 = v653;
      if ( *v628 == BYTE3(v936) )
      {
        v630 = (char *)&v1032 + 2;
        do
        {
          v629 = v628;
          if ( (unsigned __int64)v628 <= v626 )
            break;
          --v628;
          v91 = *(v629 - 1) == *v630;
          v614 = v653;
          --v630;
        }
        while ( v91 );
      }
    }
    v631 = (_DWORD)v988 - (_DWORD)v629;
    v611 = v913;
    if ( v677 >= (unsigned int)v913 && (unsigned int)v1024 < (unsigned int)v913 && &v988[-v631] == (const uint8_t *)v966 )
    {
      LOBYTE(v632) = BYTE3(v936);
      v633 = v936;
      if ( ((-8 * v631) & 0x18LL) != 0 )
      {
        HIDWORD(v634) = v936;
        LODWORD(v634) = v936;
        v633 = (unsigned __int64)(v634 << ((-8 * v631) & 0x18)) >> 32;
        v632 = HIBYTE(v633);
      }
      v1032 = v633;
      v635 = (_BYTE *)v1005;
      do
      {
        v636 = v635;
        v637 = v635 + 1;
        if ( (unsigned __int64)(v635 + 1) < v1006 + 4 )
          break;
        v635 -= 4;
      }
      while ( *(_DWORD *)(v636 - 3) == v633 );
      v614 = v653;
      if ( (unsigned __int64)v637 <= v1006 )
      {
        v596 = v960;
      }
      else
      {
        v91 = *v636 == (unsigned __int8)v632;
        v596 = v960;
        if ( v91 )
        {
          v638 = (unsigned __int8 *)&v1032 + 2;
          do
          {
            v637 = v636;
            if ( (unsigned __int64)v636 <= v1006 )
              break;
            --v636;
            v91 = *(v637 - 1) == *v638--;
          }
          while ( v91 );
        }
      }
      v631 += v1003 - (_DWORD)v637;
      v611 = v913;
    }
    v639 = v677 - v631;
    if ( v677 - v631 <= v978 )
      v639 = v978;
    v640 = v621 + v677 - v639;
    if ( v621 > v616 || v640 < v616 )
      break;
    v641 = v621 + v677 - v616;
    if ( (unsigned int)v611 + ~v641 < 3 )
      v641 = v611;
    v613 = 2;
    v610 = v641;
    if ( !--v615 )
      goto LABEL_1337;
LABEL_1336:
    if ( v610 < v978 )
      goto LABEL_1337;
  }
  v642 = v611;
  v643 = v611 + ~v639;
  v610 = v639;
  if ( v643 < 3 )
    v610 = v642;
  if ( v972 || v643 < 3 )
  {
LABEL_1209:
    v611 = v913;
    v613 = 2;
    if ( !--v615 )
      goto LABEL_1337;
    goto LABEL_1336;
  }
  if ( v640 >= v616 )
    v640 = v616;
  if ( v640 > (int)v614 )
  {
    if ( v597 - (char *)&v950[v639] > 0xFFFF )
      goto LABEL_1337;
    v992 = v597;
    v904 = (char *)&v950[v639];
    v614 = (unsigned int)v640;
  }
  if ( v639 >= ctx->chainTable[(unsigned __int16)v639] )
  {
    v610 = v639 - ctx->chainTable[(unsigned __int16)v639];
    goto LABEL_1209;
  }
LABEL_1337:
  v17 = (char *)v1004;
  if ( (_DWORD)v614 == (_DWORD)v999 )
  {
    v999 = (__int64)v904;
    v996 = (unsigned __int64)v992;
    v18 = limit;
    goto LABEL_1670;
  }
  v926 = v614;
  v592 = (unsigned __int64)v992;
  v594 = (__int64)v904;
  if ( v954 >= v596 )
  {
    v455 = (__int64)v596;
    v691 = v1016;
    LODWORD(v998) = v999;
  }
  else
  {
    v688 = v999;
    v689 = &v596[v1019] <= v992;
    if ( &v596[v1019] > v992 )
      v596 = v954;
    v690 = v1016;
    if ( !v689 )
    {
      v690 = v1022;
      v688 = v1019;
    }
    v455 = (__int64)v596;
    v691 = v690;
    LODWORD(v998) = v688;
  }
  v596 = v992;
  v1016 = (unsigned __int64)v904;
  v595 = v614;
  if ( (__int64)&v992[-v455] < 3 )
    goto LABEL_1137;
  v1023 = v691;
  v18 = limit;
  v14 = (__int64)v983;
  while ( 2 )
  {
    v1004 = (const uint8_t *)v17;
    v692 = 18;
    if ( (int)v998 < 19 )
      v692 = v998;
    v1010 = v692;
    v1030 = v455 + v692;
    v1029 = (int)v998;
    v1031 = v455 + (int)v998 + 3;
    v983 = (_BYTE *)v14;
    v1005 = v455;
    v1019 = v455 + (int)v998;
    while ( 2 )
    {
      v693 = v592 - v455;
      if ( (__int64)(v592 - v455) > 17 )
      {
        v697 = v592;
        v999 = (__int64)v904;
        v698 = v926;
      }
      else
      {
        v694 = v926;
        v695 = v693 + v926 - 4;
        if ( v1030 <= v592 + (int)v926 - 4 )
          v695 = v1010;
        v689 = v695 <= v693;
        v696 = v695 - v693;
        if ( v689 )
        {
          v697 = v592;
          v999 = (__int64)v904;
        }
        else
        {
          v694 = v926 - v696;
          v697 = v696 + v592;
          v999 = (__int64)&v904[v696];
        }
        v698 = v694;
      }
      v699 = (int)v698;
      v700 = (int)v698 + v697;
      v996 = v697;
      v1014 = (char *)v700;
      v1022 = (int)v698;
      if ( v700 > v1017 )
      {
        v17 = (char *)v1004;
        goto LABEL_864;
      }
      v1001 = v698;
      v701 = (_DWORD *)(v700 - 3);
      v702 = ctx;
      v923 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)ctx);
      v914 = ctx->dictBase;
      v703 = v700 - 3 - (_DWORD)v923;
      v704 = v703 - 0xFFFF;
      if ( ctx->lowLimit + 0x10000 > v703 )
        v704 = ctx->lowLimit;
      v979 = v704;
      v919 = ctx->dictLimit;
      v955 = *(unsigned int *)(v700 - 3);
      v705 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)ctx);
      if ( (unsigned int)v705 < v703 )
      {
        v706 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)ctx);
        if ( (((_BYTE)v703 - (_BYTE)v705) & 1) != 0 )
        {
          v707 = (unsigned int)(-1640531535 * *(_DWORD *)&v923[v705]) >> 17;
          v708 = v705 - ctx->hashTable[v707];
          if ( v708 >= 0xFFFF )
            LOWORD(v708) = -1;
          ctx->chainTable[(unsigned __int16)v705] = v708;
          ctx->hashTable[v707] = v705;
          v706 = v705 + 1;
        }
        v702 = ctx;
        if ( v703 != v705 + 1 )
        {
          do
          {
            v709 = (unsigned int)(-1640531535 * *(_DWORD *)&v923[v706]) >> 17;
            v710 = v706 - ctx->hashTable[v709];
            if ( v710 >= 0xFFFF )
              LOWORD(v710) = -1;
            ctx->chainTable[(unsigned __int16)v706] = v710;
            ctx->hashTable[v709] = v706;
            v711 = v706 + 1;
            v712 = (unsigned int)(-1640531535 * *(_DWORD *)&v923[v706 + 1]) >> 17;
            v713 = v706 - ctx->hashTable[v712] + 1;
            if ( v713 >= 0xFFFF )
              LOWORD(v713) = -1;
            ctx->chainTable[(unsigned __int16)v711] = v713;
            ctx->hashTable[v712] = v711;
            v706 += 2;
          }
          while ( v706 != v703 );
        }
      }
      *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v702) = v703;
      v714 = v702->hashTable[(unsigned int)(-1640531535 * *v701) >> 17];
      LODWORD(v1003) = BYTE3(v955);
      LOBYTE(v1018) = ((unsigned __int16)v955 ^ WORD1(v955) | BYTE3(v955) ^ (unsigned __int8)v955) == 0;
      if ( v714 < v979 )
      {
        v18 = limit;
        v17 = (char *)v1004;
        goto LABEL_864;
      }
      v715 = v919;
      v933 = (char *)&v923[v919];
      v973 = (_DWORD)v701 - v697;
      v951 = -(__int64)((int)v701 - (int)v697);
      v716 = v697;
      v717 = (unsigned __int64)(v701 + 1);
      v718 = 0x100000001LL * v955;
      v1000 = (unsigned __int64)(v701 + 3);
      v967 = v716 - (_QWORD)v701;
      v1013 = &v914[v919];
      v1024 = (__int64)&v923[v919 + 8];
      v1006 = (unsigned __int64)(v923 - 1);
      v961 = v716 + v699 - 4;
      v719 = v923;
      v1009 = (unsigned __int64)(v914 - 1);
      v1015 = (__int64)&v914[v919 - 1];
      v904 = v1020;
      v592 = v1021;
      v720 = 0;
      v926 = v1001;
      v721 = v1011;
      v722 = 0;
      v723 = v892;
      v937 = (char *)v701;
      v910 = v701 + 1;
      while ( 2 )
      {
        if ( v715 > v714 )
        {
          if ( *(_DWORD *)&v914[v714] == (_DWORD)v955 )
          {
            v761 = v720;
            v994 = v592;
            v762 = &v914[v714];
            v763 = &v937[v715 - v714];
            v764 = v763;
            if ( v763 > v895 )
              v764 = v895;
            v756 = v762 + 4;
            v765 = v764 - 7;
            if ( (unsigned __int64)(v764 - 7) <= v717 )
              goto LABEL_1497;
            if ( *v756 != *(_QWORD *)v717 )
            {
              _BitScanForward64(&v717, *v756 ^ *(_QWORD *)v717);
              LODWORD(v717) = (unsigned int)v717 >> 3;
            }
            else
            {
              v756 = v762 + 12;
              v717 = v1000;
              if ( v1000 < (unsigned __int64)v765 )
              {
                while ( *v756 == *(_QWORD *)v717 )
                {
                  v717 += 8LL;
                  ++v756;
LABEL_1497:
                  if ( v717 >= (unsigned __int64)v765 )
                    goto LABEL_1449;
                }
                _BitScanForward64(&v770, *v756 ^ *(_QWORD *)v717);
                LODWORD(v717) = v717 + (v770 >> 3) - (_DWORD)v910;
              }
              else
              {
LABEL_1449:
                if ( v717 < (unsigned __int64)(v764 - 3) && *(_DWORD *)v756 == *(_DWORD *)v717 )
                {
                  v717 += 4LL;
                  v756 = (_QWORD *)((char *)v756 + 4);
                }
                if ( v717 < (unsigned __int64)(v764 - 1) && *(_WORD *)v756 == *(_WORD *)v717 )
                {
                  v717 += 2LL;
                  v756 = (_QWORD *)((char *)v756 + 2);
                }
                if ( v717 < (unsigned __int64)v764 && *(_BYTE *)v756 == *(_BYTE *)v717 )
                  LODWORD(v717) = v717 + 1;
                LODWORD(v717) = v717 - (_DWORD)v910;
              }
            }
            v771 = v717 + 4;
            if ( v763 < v895 && &v937[(int)v717 + 4] == v764 )
            {
              v758 = (unsigned __int64)&v923[v919];
              v757 = v764;
              v717 = (unsigned __int64)v910;
              if ( v723 <= (unsigned __int64)v764 )
                goto LABEL_1519;
              if ( *(_QWORD *)v933 != *(_QWORD *)v764 )
              {
                _BitScanForward64(&v772, *(_QWORD *)v933 ^ *(_QWORD *)v764);
                v759 = (unsigned int)v772 >> 3;
                goto LABEL_1522;
              }
              v757 = v764 + 8;
              v758 = v1024;
              if ( (unsigned __int64)(v764 + 8) >= v723 )
              {
LABEL_1459:
                if ( v757 >= v1008 )
                {
                  if ( v757 >= v1007 )
                    goto LABEL_1463;
                }
                else
                {
                  if ( *(_DWORD *)v758 == *(_DWORD *)v757 )
                  {
                    v757 += 4;
                    v758 += 4LL;
                  }
                  v723 = v892;
                  if ( v757 >= v1007 )
                  {
LABEL_1463:
                    if ( v757 < v895 )
                      goto LABEL_1464;
                    goto LABEL_1467;
                  }
                }
                if ( *(_WORD *)v758 == *(_WORD *)v757 )
                {
                  v757 += 2;
                  v758 += 2LL;
                }
                v723 = v892;
                if ( v757 < v895 )
                {
LABEL_1464:
                  if ( *(_BYTE *)v758 == *v757 )
                    LODWORD(v757) = (_DWORD)v757 + 1;
                  v723 = v892;
                }
LABEL_1467:
                v759 = (_DWORD)v757 - (_DWORD)v764;
                goto LABEL_1522;
              }
              while ( *(_QWORD *)v758 == *(_QWORD *)v757 )
              {
                v757 += 8;
                v758 += 8LL;
LABEL_1519:
                if ( (unsigned __int64)v757 >= v723 )
                  goto LABEL_1459;
              }
              _BitScanForward64(&v758, *(_QWORD *)v758 ^ *(_QWORD *)v757);
              v759 = (_DWORD)v757 + (v758 >> 3) - (_DWORD)v764;
LABEL_1522:
              v771 += v759;
              v592 = v994;
              if ( !v973 )
              {
LABEL_1523:
                LODWORD(v775) = 0;
                v776 = v926;
                v719 = v923;
                goto LABEL_1524;
              }
            }
            else
            {
              v592 = v994;
              v717 = (unsigned __int64)v910;
              if ( !v973 )
                goto LABEL_1523;
            }
            v773 = ctx->lowLimit - (unsigned __int64)v714;
            if ( v967 >= v773 )
              LODWORD(v773) = v967;
            v774 = 0;
            do
            {
              v775 = v774;
              if ( v774 <= (int)v773 )
                break;
              --v774;
            }
            while ( *(_BYTE *)(v961 + v775) == *(_BYTE *)(v1009 + v714 + v775) );
            v723 = v892;
            v776 = v926;
            v719 = v923;
            v717 = (unsigned __int64)v910;
LABEL_1524:
            v780 = v771 - v775;
            v926 = v776;
            v715 = v919;
            if ( v780 > (int)v776 )
            {
              v904 = (char *)&v719[v714 + (int)v775];
              v592 = (unsigned __int64)&v937[(int)v775];
              v781 = (unsigned int)v780;
              goto LABEL_1542;
            }
          }
          else
          {
            v761 = v720;
          }
          goto LABEL_1543;
        }
        v766 = (char *)&v719[v714];
        if ( *(_WORD *)(v996 + (int)v926 - 1) != *(_WORD *)&v766[v951 - 1 + (int)v926]
          || *(_DWORD *)v766 != (_DWORD)v955 )
        {
          v761 = v720;
          v715 = v919;
          goto LABEL_1543;
        }
        v761 = v720;
        if ( v973 )
        {
          v767 = (_DWORD)v933 - (_DWORD)v766;
          if ( v967 >= v933 - v766 )
            v767 = v967;
          v768 = 0;
          do
          {
            v769 = v768;
            if ( v768 <= v767 )
              break;
            --v768;
          }
          while ( *(_BYTE *)(v961 + v769) == *(_BYTE *)(v1006 + v714 + v769) );
          v723 = v892;
        }
        else
        {
          LODWORD(v769) = 0;
        }
        v777 = (unsigned __int64)(v766 + 4);
        if ( v723 <= v717 )
        {
          v760 = (char *)v717;
LABEL_1529:
          if ( v760 < v1008 && *(_DWORD *)v777 == *(_DWORD *)v760 )
          {
            v760 += 4;
            v777 += 4LL;
          }
          if ( v760 < v1007 && *(_WORD *)v777 == *(_WORD *)v760 )
          {
            v760 += 2;
            v777 += 2LL;
          }
          if ( v760 < v895 && *(_BYTE *)v777 == *v760 )
            LODWORD(v760) = (_DWORD)v760 + 1;
          v779 = (_DWORD)v760 - v717;
          goto LABEL_1540;
        }
        if ( *(_QWORD *)v777 != *(_QWORD *)v717 )
        {
          _BitScanForward64(&v778, *(_QWORD *)v777 ^ *(_QWORD *)v717);
          v779 = (unsigned int)v778 >> 3;
          goto LABEL_1540;
        }
        v777 = (unsigned __int64)(v766 + 12);
        v760 = (char *)v1000;
        if ( v1000 >= v723 )
          goto LABEL_1529;
        while ( *(_QWORD *)v777 == *(_QWORD *)v760 )
        {
          v760 += 8;
          v777 += 8LL;
          if ( (unsigned __int64)v760 >= v723 )
            goto LABEL_1529;
        }
        _BitScanForward64(&v777, *(_QWORD *)v777 ^ *(_QWORD *)v760);
        v779 = (_DWORD)v760 + (v777 >> 3) - v717;
LABEL_1540:
        v781 = v779 + 4 - (_DWORD)v769;
        v715 = v919;
        if ( (int)v781 > (int)v926 )
        {
          v592 = (unsigned __int64)&v937[(int)v769];
          v904 = &v766[(int)v769];
LABEL_1542:
          v926 = v781;
        }
LABEL_1543:
        v782 = ctx->chainTable[(unsigned __int16)v714];
        if ( (v938 & 1) == 0 )
        {
          v720 = v761;
          goto LABEL_1560;
        }
        v720 = v761;
        if ( v782 != 1 )
          goto LABEL_1560;
        if ( (_DWORD)v761 )
          goto LABEL_1557;
        v720 = 1;
        if ( !(_BYTE)v1018 )
          goto LABEL_1560;
        v783 = (char *)v717;
        if ( v723 <= v717 )
        {
LABEL_1550:
          for ( i2 = 0x100000001LL * v955; v783 < v895; i2 >>= 8 )
          {
            if ( *v783 != (_BYTE)i2 )
              break;
            ++v783;
          }
        }
        else
        {
          while ( v718 == *(_QWORD *)v783 )
          {
            v783 += 8;
            if ( (unsigned __int64)v783 >= v723 )
              goto LABEL_1550;
          }
          _BitScanForward64(&v785, v718 ^ *(_QWORD *)v783);
          LODWORD(v783) = (v785 >> 3) + (_DWORD)v783;
        }
        v722 = (unsigned int)((_DWORD)v783 - v717) + 4LL;
        v720 = 2;
LABEL_1557:
        v786 = v714 - 1;
        if ( v714 - 1 < v979 || (_DWORD)v720 != 2 || (v720 = 2, v715 - v714 < 3) )
        {
LABEL_1560:
          v714 -= v782;
LABEL_1561:
          if ( !--v721 )
            break;
          goto LABEL_1562;
        }
        v993 = v592;
        if ( v786 < v715 )
          v719 = v914;
        if ( *(_DWORD *)&v719[v786] != (_DWORD)v955 )
        {
          v719 = v923;
          --v714;
          if ( !--v721 )
            break;
          goto LABEL_1562;
        }
        v724 = &v719[v786];
        v725 = (const uint8_t *)v895;
        if ( v786 < v715 )
          v725 = v1013;
        v726 = v724 + 4;
        if ( v725 - 7 <= v724 + 4 )
        {
LABEL_1383:
          for ( i3 = 0x100000001LL * v955; v726 < v725; i3 >>= 8 )
          {
            if ( *v726 != (_BYTE)i3 )
              break;
            ++v726;
          }
        }
        else
        {
          while ( v718 == *(_QWORD *)v726 )
          {
            v726 += 8;
            if ( v726 >= v725 - 7 )
              goto LABEL_1383;
          }
          _BitScanForward64(&v728, v718 ^ *(_QWORD *)v726);
          LODWORD(v726) = (v728 >> 3) + (_DWORD)v726;
        }
        v729 = &v914[ctx->lowLimit];
        v730 = (unsigned int)((_DWORD)v726 - ((_DWORD)v724 + 4));
        v731 = v730 + 4;
        v732 = v919;
        v1016 = ctx->lowLimit;
        if ( v786 < (unsigned int)v919 && &v724[v730 + 4] == v725 )
        {
          v733 = 0x100000001LL * v955;
          if ( ((8 * (_BYTE)v731) & 0x18) != 0 )
            v733 = 0x100000001LL
                 * ((v955 >> (32 - ((8 * v731) & 0x18))) | (unsigned int)((_DWORD)v955 << ((8 * v731) & 0x18)));
          v734 = &v923[v919];
          if ( v723 <= (unsigned __int64)v933 )
          {
LABEL_1446:
            while ( v734 < (const uint8_t *)v895 && *v734 == (_BYTE)v733 )
            {
              ++v734;
              v733 >>= 8;
            }
          }
          else
          {
            while ( v733 == *(_QWORD *)v734 )
            {
              v734 += 8;
              if ( (unsigned __int64)v734 >= v723 )
                goto LABEL_1446;
            }
            _BitScanForward64(&v737, v733 ^ *(_QWORD *)v734);
            LODWORD(v734) = (v737 >> 3) + (_DWORD)v734;
          }
          v735 = &v719[v786];
          v736 = v723;
          v989 = (unsigned int)((_DWORD)v734 - (_DWORD)v933) + v731;
          v732 = v919;
        }
        else
        {
          v989 = v730 + 4;
          v735 = &v719[v786];
          v736 = v723;
        }
        v738 = (unsigned __int64)&v923[v919];
        if ( v786 < v732 )
          v738 = (unsigned __int64)v729;
        v1032 = v955;
        v739 = (__int64)&v719[v786 - 1];
        do
        {
          v740 = (_BYTE *)v739;
          v741 = (_BYTE *)(v739 + 1);
          if ( v739 + 1 < v738 + 4 )
            break;
          v739 -= 4;
        }
        while ( *(_DWORD *)(v740 - 3) == (_DWORD)v955 );
        v719 = v923;
        if ( (unsigned __int64)v741 <= v738 )
        {
          v723 = v736;
          v742 = v989;
        }
        else
        {
          v723 = v736;
          v742 = v989;
          if ( *v740 == (_BYTE)v1003 )
          {
            v743 = (char *)&v1032 + 2;
            do
            {
              v741 = v740;
              if ( (unsigned __int64)v740 <= v738 )
                break;
              --v740;
              v91 = *(v741 - 1) == *v743;
              v723 = v892;
              --v743;
            }
            while ( v91 );
          }
        }
        v744 = (_DWORD)v735 - (_DWORD)v741;
        v715 = v919;
        if ( v786 >= (unsigned int)v919
          && (unsigned int)v1016 < (unsigned int)v919
          && &v735[-v744] == (const uint8_t *)v933 )
        {
          LOBYTE(v745) = v1003;
          v746 = v955;
          if ( ((-8 * v744) & 0x18LL) != 0 )
          {
            HIDWORD(v747) = v955;
            LODWORD(v747) = v955;
            v746 = (unsigned __int64)(v747 << ((-8 * v744) & 0x18)) >> 32;
            v745 = HIBYTE(v746);
          }
          v1032 = v746;
          v748 = (const uint8_t *)v1015;
          do
          {
            v749 = v748;
            v750 = v748 + 1;
            if ( v748 + 1 < v729 + 4 )
              break;
            v748 -= 4;
          }
          while ( *(_DWORD *)(v749 - 3) == v746 );
          v742 = v989;
          if ( v750 <= v729 )
          {
            v719 = v923;
          }
          else
          {
            v91 = *v749 == (unsigned __int8)v745;
            v719 = v923;
            if ( v91 )
            {
              v751 = (unsigned __int8 *)&v1032 + 2;
              do
              {
                v750 = v749;
                if ( v749 <= v729 )
                  break;
                --v749;
                v91 = *(v750 - 1) == *v751--;
              }
              while ( v91 );
            }
          }
          v744 += (_DWORD)v1013 - (_DWORD)v750;
          v715 = v919;
        }
        v752 = v786 - v744;
        if ( v786 - v744 <= v979 )
          v752 = v979;
        v753 = v742 + v786 - v752;
        v717 = (unsigned __int64)v910;
        if ( v742 <= v722 && v753 >= v722 )
        {
          v754 = v742 + v786 - v722;
          if ( v715 + ~v754 < 3 )
            v754 = v715;
          v720 = 2;
          v714 = v754;
          v592 = v993;
          if ( !--v721 )
            break;
          goto LABEL_1562;
        }
        v755 = v715 + ~v752;
        v714 = v752;
        if ( v755 < 3 )
          v714 = v715;
        v720 = 2;
        v592 = v993;
        if ( v973 || v755 < 3 )
          goto LABEL_1561;
        if ( v753 >= v722 )
          v753 = v722;
        if ( v753 > (int)v926 )
        {
          if ( v937 - (char *)&v719[v752] > 0xFFFF )
            break;
          v592 = (unsigned __int64)v937;
          v904 = (char *)&v719[v752];
          v926 = v753;
        }
        if ( v752 >= ctx->chainTable[(unsigned __int16)v752] )
        {
          v714 = v752 - ctx->chainTable[(unsigned __int16)v752];
          if ( --v721 )
          {
LABEL_1562:
            if ( v714 < v979 )
              break;
            continue;
          }
        }
        break;
      }
      v787 = v1001;
      v17 = (char *)v1004;
      v455 = v1005;
      if ( (_DWORD)v926 == (_DWORD)v1001 )
      {
        v1020 = v904;
        v1021 = v592;
        v18 = limit;
        v14 = (__int64)v983;
LABEL_864:
        v450 = v998;
        if ( v1019 > v996 )
          v450 = v996 - v455;
        LODWORD(v998) = v450;
        v451 = v455 - (_QWORD)v17;
        if ( v18 && v451 + v14 + v451 / 0xFF + 9 > v1002 )
          goto LABEL_1733;
        v452 = (char *)(v14 + 1);
        if ( v451 < 0xF )
        {
          *(_BYTE *)v14 = 16 * v451;
        }
        else
        {
          v453 = v451 - 15;
          *(_BYTE *)v14 = -16;
          if ( v451 - 15 >= 0xFF )
          {
            v975 = v455 - 270 - (_QWORD)v17;
            v454 = v455 - (_QWORD)v17;
            memset((void *)(v14 + 1), 255, v975 / 0xFF + 1);
            v451 = v454;
            v455 = v1005;
            v452 = &v983[v975 / 0xFF + 2];
            v453 = v975 + v975 / 0xFF;
          }
          *v452++ = v453;
        }
        v456 = &v452[v451];
        v457 = v452 + 8;
        v458 = v452 + 8;
        if ( &v452[v451] > v452 + 8 )
          v458 = &v452[v451];
        v459 = ((unsigned __int64)(v458 - v452 - 1) >> 3) + 1;
        v460 = v17;
        v461 = v452;
        if ( v459 >= 4 )
        {
          if ( v456 > v457 )
            v457 = &v452[v451];
          v462 = (v457 - v452 - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v452 >= &v17[v462 + 8] || (v460 = v17, v461 = v452, &v452[v462 + 8] <= v17) )
          {
            v463 = v459 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v459 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v465 = 0;
            }
            else
            {
              v464 = (((unsigned __int8)(((v459 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v459 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v465 = 0;
              do
              {
                v466 = *(_OWORD *)&v17[8 * v465 + 16];
                *(_OWORD *)&v452[8 * v465] = *(_OWORD *)&v17[8 * v465];
                *(_OWORD *)&v452[8 * v465 + 16] = v466;
                v467 = *(_OWORD *)&v17[8 * v465 + 48];
                *(_OWORD *)&v452[8 * v465 + 32] = *(_OWORD *)&v17[8 * v465 + 32];
                *(_OWORD *)&v452[8 * v465 + 48] = v467;
                v465 += 8;
                v464 += 2LL;
              }
              while ( v464 );
            }
            if ( (((unsigned __int8)(((v459 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v468 = *(_OWORD *)&v17[8 * v465 + 16];
              *(_OWORD *)&v452[8 * v465] = *(_OWORD *)&v17[8 * v465];
              *(_OWORD *)&v452[8 * v465 + 16] = v468;
            }
            if ( v459 == v463 )
            {
LABEL_898:
              v475 = (int)v998;
              v476 = (int)v998 - 4LL;
              *(_WORD *)v456 = v455 - v1023;
              v14 = (__int64)(v456 + 2);
              v18 = limit;
              if ( limit && v14 + v476 / 0xFF + 6 > v1002 )
                goto LABEL_1731;
              if ( v476 < 0xF )
              {
                *v983 += v476;
              }
              else
              {
                *v983 += 15;
                v477 = v475 - 19;
                if ( (unsigned __int64)(v475 - 19) >= 0x1FE )
                {
                  v478 = (v475 - 529) / 0x1FEuLL;
                  v479 = v451;
                  memset((void *)v14, 255, 2 * v478 + 2);
                  v455 = v1005;
                  v18 = limit;
                  v14 = (__int64)&v452[2 * v478 + 4 + v479];
                  v477 = v475 - 510 * v478 - 529;
                }
                if ( v477 >= 0xFF )
                {
                  LOBYTE(v477) = v477 + 1;
                  *(_BYTE *)v14++ = -1;
                }
                *(_BYTE *)v14++ = v477;
              }
              v17 = (char *)(v455 + v475);
              v480 = v996 - (v455 + v475);
              if ( v18 && v480 + v14 + v480 / 0xFF + 9 > v1002 )
                goto LABEL_1733;
              v481 = (_BYTE *)(v14 + 1);
              if ( v480 < 0xF )
              {
                *(_BYTE *)v14 = 16 * v480;
              }
              else
              {
                v482 = v480 - 15;
                *(_BYTE *)v14 = -16;
                if ( v480 - 15 >= 0xFF )
                {
                  v976 = v996 - 270 - (_QWORD)v17;
                  v483 = v14;
                  memset((void *)(v14 + 1), 255, v976 / 0xFF + 1);
                  v14 = v483;
                  v455 = v1005;
                  v481 = (_BYTE *)(v483 + v976 / 0xFF + 2);
                  v482 = v976 + v976 / 0xFF;
                }
                *v481++ = v482;
              }
              v484 = &v481[v480];
              v485 = v481 + 8;
              v486 = v481 + 8;
              if ( v484 > (_WORD *)v481 + 4 )
                v486 = v484;
              v487 = ((unsigned __int64)(v486 - v481 - 1) >> 3) + 1;
              v488 = v17;
              v489 = v481;
              if ( v487 >= 4 )
              {
                if ( v484 > (_WORD *)v485 )
                  v485 = v484;
                v490 = (v485 - v481 - 1) & 0xFFFFFFFFFFFFFFF8LL;
                if ( (unsigned __int64)v481 >= v455 + v490 + v475 + 8
                  || (v488 = v17, v489 = v481, v17 >= &v481[v490 + 8]) )
                {
                  v491 = v487 & 0xFFFFFFFFFFFFFFFCLL;
                  if ( (v487 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v494 = 0;
                  }
                  else
                  {
                    v492 = v455 + v475 + 48;
                    v493 = (((unsigned __int8)(((v487 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                         - ((((v487 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                          + 1);
                    v494 = 0;
                    do
                    {
                      v495 = *(_OWORD *)(v492 + 8 * v494 - 32);
                      *(_OWORD *)&v481[8 * v494] = *(_OWORD *)(v455 + v475 + 8 * v494);
                      *(_OWORD *)&v481[8 * v494 + 16] = v495;
                      v496 = *(_OWORD *)(v492 + 8 * v494);
                      *(_OWORD *)&v481[8 * v494 + 32] = *(_OWORD *)(v492 + 8 * v494 - 16);
                      *(_OWORD *)&v481[8 * v494 + 48] = v496;
                      v494 += 8;
                      v493 += 2LL;
                    }
                    while ( v493 );
                  }
                  if ( (((unsigned __int8)(((v487 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v497 = *(_OWORD *)&v17[8 * v494 + 16];
                    *(_OWORD *)&v481[8 * v494] = *(_OWORD *)&v17[8 * v494];
                    *(_OWORD *)&v481[8 * v494 + 16] = v497;
                  }
                  v21 = v1014;
                  if ( v487 == v491 )
                    goto LABEL_939;
                  v488 = &v17[8 * v491];
                  v489 = &v481[8 * v491];
                }
              }
              v498 = v489 + 8;
              if ( v484 > (_WORD *)v489 + 4 )
                v498 = (char *)v484;
              v499 = v498 - v489 - 1;
              if ( (((unsigned __int8)((unsigned int)v499 >> 3) + 1) & 7) != 0 )
              {
                v500 = 0;
                v501 = 0;
                do
                {
                  *(_QWORD *)&v489[8 * v500] = *(_QWORD *)&v488[8 * v500];
                  v501 -= 8;
                  ++v500;
                }
                while ( (((unsigned __int8)((unsigned int)v499 >> 3) + 1) & 7) != v500 );
                v488 -= v501;
                v489 -= v501;
              }
              v21 = v1014;
              if ( v499 >= 0x38 )
              {
                v502 = 0;
                do
                {
                  *(_QWORD *)&v489[v502] = *(_QWORD *)&v488[v502];
                  *(_QWORD *)&v489[v502 + 8] = *(_QWORD *)&v488[v502 + 8];
                  *(_QWORD *)&v489[v502 + 16] = *(_QWORD *)&v488[v502 + 16];
                  *(_QWORD *)&v489[v502 + 24] = *(_QWORD *)&v488[v502 + 24];
                  *(_QWORD *)&v489[v502 + 32] = *(_QWORD *)&v488[v502 + 32];
                  *(_QWORD *)&v489[v502 + 40] = *(_QWORD *)&v488[v502 + 40];
                  *(_QWORD *)&v489[v502 + 48] = *(_QWORD *)&v488[v502 + 48];
                  *(_QWORD *)&v489[v502 + 56] = *(_QWORD *)&v488[v502 + 56];
                  v503 = (unsigned __int64)&v489[v502 + 64];
                  v502 += 64;
                }
                while ( v503 < (unsigned __int64)v484 );
              }
LABEL_939:
              v504 = v1022 - 4;
              *v484 = v996 - v999;
              v505 = (char *)(v484 + 1);
              v18 = limit;
              if ( limit && (unsigned __int64)&v505[v504 / 0xFF + 6] > v1002 )
                goto LABEL_1733;
              if ( v504 < 0xF )
              {
                *(_BYTE *)v14 += v504;
                v22 = v1023;
                goto LABEL_1712;
              }
              *(_BYTE *)v14 += 15;
              v506 = v1022 - 19;
              if ( v1022 - 19 >= 0x1FE )
              {
                v507 = (v1022 - 529) / 0x1FE;
                v508 = v481;
                memset(v505, 255, 2 * v507 + 2);
                v18 = limit;
                v505 = &v508[v996 + 2 * v507 - (_QWORD)v17 + 4];
                v506 = v1022 - 510 * v507 - 529;
              }
              if ( v506 >= 0xFF )
              {
                LOBYTE(v506) = v506 + 1;
                *v505++ = -1;
              }
              v24 = ctx;
              *v505++ = v506;
              v22 = v1023;
              goto LABEL_1713;
            }
            v460 = &v17[8 * v463];
            v461 = &v452[8 * v463];
          }
        }
        v469 = v461 + 8;
        if ( v456 > v461 + 8 )
          v469 = &v452[v451];
        v470 = v469 - v461 - 1;
        if ( (((unsigned __int8)((unsigned int)v470 >> 3) + 1) & 7) != 0 )
        {
          v471 = 0;
          v472 = 0;
          do
          {
            *(_QWORD *)&v461[8 * v471] = *(_QWORD *)&v460[8 * v471];
            v472 -= 8;
            ++v471;
          }
          while ( (((unsigned __int8)((unsigned int)v470 >> 3) + 1) & 7) != v471 );
          v460 -= v472;
          v461 -= v472;
        }
        if ( v470 >= 0x38 )
        {
          v473 = 0;
          do
          {
            *(_QWORD *)&v461[v473] = *(_QWORD *)&v460[v473];
            *(_QWORD *)&v461[v473 + 8] = *(_QWORD *)&v460[v473 + 8];
            *(_QWORD *)&v461[v473 + 16] = *(_QWORD *)&v460[v473 + 16];
            *(_QWORD *)&v461[v473 + 24] = *(_QWORD *)&v460[v473 + 24];
            *(_QWORD *)&v461[v473 + 32] = *(_QWORD *)&v460[v473 + 32];
            *(_QWORD *)&v461[v473 + 40] = *(_QWORD *)&v460[v473 + 40];
            *(_QWORD *)&v461[v473 + 48] = *(_QWORD *)&v460[v473 + 48];
            *(_QWORD *)&v461[v473 + 56] = *(_QWORD *)&v460[v473 + 56];
            v474 = (unsigned __int64)&v461[v473 + 64];
            v473 += 64;
          }
          while ( v474 < (unsigned __int64)v456 );
        }
        goto LABEL_898;
      }
      v18 = limit;
      if ( v1031 > v592 )
      {
        v1021 = v592;
        v1020 = v904;
        v14 = (__int64)v983;
        if ( v1019 > v592 )
          continue;
        if ( v1019 > v996 )
        {
          v824 = (int)v1019 - (int)v996;
          v825 = v824 + v996;
          v826 = v824 + v999;
          v827 = (unsigned int)(v1001 - v824);
          if ( (int)v827 < 4 )
            v825 = v592;
          v996 = v825;
          if ( (int)v827 < 4 )
            v826 = (__int64)v904;
          v999 = v826;
          if ( (int)v827 < 4 )
            v827 = (unsigned int)v926;
          v1001 = v827;
        }
        v828 = v1005 - (_QWORD)v1004;
        if ( limit && (unsigned __int64)&v983[v828 / 0xFF + 9 + v828] > v1002 )
        {
LABEL_1731:
          v14 = (__int64)v983;
          goto LABEL_1733;
        }
        v829 = v983 + 1;
        if ( v828 < 0xF )
        {
          *v983 = 16 * v828;
        }
        else
        {
          v830 = v828 - 15;
          *v983 = -16;
          if ( v828 - 15 >= 0xFF )
          {
            v980 = v455 - 270 - (_QWORD)v17;
            memset(v829, 255, v980 / 0xFF + 1);
            LOWORD(v455) = v1005;
            v829 = &v983[v980 / 0xFF + 2];
            v830 = v980 + v980 / 0xFF;
          }
          *v829++ = v830;
        }
        v831 = &v829[v828];
        v832 = v829 + 8;
        v833 = v829 + 8;
        if ( &v829[v828] > v829 + 8 )
          v833 = &v829[v828];
        v834 = ((unsigned __int64)(v833 - v829 - 1) >> 3) + 1;
        v835 = v17;
        v836 = v829;
        if ( v834 < 4 )
          goto LABEL_1649;
        if ( v831 > v832 )
          v832 = &v829[v828];
        v837 = (v832 - v829 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v829 < &v17[v837 + 8] && (v835 = v17, v836 = v829, &v829[v837 + 8] > v17) )
        {
LABEL_1649:
          v844 = v836 + 8;
          if ( v831 > v836 + 8 )
            v844 = &v829[v828];
          v845 = v844 - v836 - 1;
          if ( (((unsigned __int8)((unsigned int)v845 >> 3) + 1) & 7) != 0 )
          {
            v846 = 0;
            v847 = 0;
            do
            {
              *(_QWORD *)&v836[8 * v846] = *(_QWORD *)&v835[8 * v846];
              v847 -= 8;
              ++v846;
            }
            while ( (((unsigned __int8)((unsigned int)v845 >> 3) + 1) & 7) != v846 );
            v835 -= v847;
            v836 -= v847;
            LOWORD(v455) = v1005;
          }
          if ( v845 >= 0x38 )
          {
            v848 = 0;
            do
            {
              *(_QWORD *)&v836[v848] = *(_QWORD *)&v835[v848];
              *(_QWORD *)&v836[v848 + 8] = *(_QWORD *)&v835[v848 + 8];
              *(_QWORD *)&v836[v848 + 16] = *(_QWORD *)&v835[v848 + 16];
              *(_QWORD *)&v836[v848 + 24] = *(_QWORD *)&v835[v848 + 24];
              *(_QWORD *)&v836[v848 + 32] = *(_QWORD *)&v835[v848 + 32];
              *(_QWORD *)&v836[v848 + 40] = *(_QWORD *)&v835[v848 + 40];
              *(_QWORD *)&v836[v848 + 48] = *(_QWORD *)&v835[v848 + 48];
              *(_QWORD *)&v836[v848 + 56] = *(_QWORD *)&v835[v848 + 56];
              v849 = (unsigned __int64)&v836[v848 + 64];
              v848 += 64;
            }
            while ( v849 < (unsigned __int64)v831 );
          }
        }
        else
        {
          v838 = v834 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v834 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v840 = 0;
          }
          else
          {
            v839 = (((unsigned __int8)(((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v840 = 0;
            do
            {
              v841 = *(_OWORD *)&v17[8 * v840 + 16];
              *(_OWORD *)&v829[8 * v840] = *(_OWORD *)&v17[8 * v840];
              *(_OWORD *)&v829[8 * v840 + 16] = v841;
              v842 = *(_OWORD *)&v17[8 * v840 + 48];
              *(_OWORD *)&v829[8 * v840 + 32] = *(_OWORD *)&v17[8 * v840 + 32];
              *(_OWORD *)&v829[8 * v840 + 48] = v842;
              v840 += 8;
              v839 += 2LL;
            }
            while ( v839 );
          }
          if ( (((unsigned __int8)(((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v843 = *(_OWORD *)&v17[8 * v840 + 16];
            *(_OWORD *)&v829[8 * v840] = *(_OWORD *)&v17[8 * v840];
            *(_OWORD *)&v829[8 * v840 + 16] = v843;
          }
          if ( v834 != v838 )
          {
            v835 = &v17[8 * v838];
            v836 = &v829[8 * v838];
            goto LABEL_1649;
          }
        }
        v850 = v1029 - 4;
        *(_WORD *)v831 = v455 - v1023;
        v851 = v831 + 2;
        v18 = limit;
        if ( limit && (unsigned __int64)&v851[v850 / 0xFF + 6] > v1002 )
          goto LABEL_1731;
        if ( v850 < 0xF )
        {
          *v983 += v850;
          v590 = (unsigned __int64)v904;
          v529 = v926;
        }
        else
        {
          *v983 += 15;
          v852 = v1029 - 19;
          if ( (unsigned __int64)(v1029 - 19) >= 0x1FE )
          {
            v853 = (v1029 - 529) / 0x1FEuLL;
            v981 = v829;
            memset(v851, 255, v853 + v853 + 2);
            v851 = &v981[2 * v853 + 4 + v828];
            v852 = v1029 - 510 * v853 - 529;
          }
          v590 = (unsigned __int64)v904;
          v529 = v926;
          if ( v852 >= 0xFF )
          {
            LOBYTE(v852) = v852 + 1;
            *v851++ = -1;
          }
          *v851++ = v852;
        }
        v17 = (char *)v1019;
        v983 = v851;
        v1021 = v592;
        v1020 = (char *)v590;
        v954 = (char *)v996;
        v1022 = v999;
        v591 = v1001;
        goto LABEL_1136;
      }
      break;
    }
    if ( v1019 <= v996 )
    {
      v1010 = v998;
LABEL_1576:
      LODWORD(v998) = v787;
      goto LABEL_1577;
    }
    v788 = v996 - v1005;
    if ( (__int64)(v996 - v1005) > 17 )
    {
      v1010 = v996 - v1005;
      v787 = v1001;
      goto LABEL_1576;
    }
    v789 = v1001;
    v790 = v1010;
    if ( v1030 > v961 )
      v790 = v788 + v1001 - 4;
    v1010 = v790;
    v791 = v790 - v788;
    if ( v790 > v788 )
    {
      v996 += v791;
      v999 += v791;
      v789 = v1001 - v791;
    }
    LODWORD(v998) = v789;
LABEL_1577:
    v792 = v983;
    v793 = v1005 - (_QWORD)v1004;
    if ( limit == notLimited || (unsigned __int64)&v983[v793 / 0xFF + 9 + v793] <= v1002 )
    {
      v794 = v983 + 1;
      if ( v793 < 0xF )
      {
        *v983 = 16 * v793;
      }
      else
      {
        v795 = v793 - 15;
        *v983 = -16;
        if ( v793 - 15 >= 0xFF )
        {
          v796 = v455 - 14 - (_BYTE)v17;
          v797 = (v455 - 270 - (__int64)v17) / 0xFFuLL;
          v798 = v455 - (_QWORD)v17;
          memset(v794, 255, v797 + 1);
          v793 = v798;
          v455 = v1005;
          v794 = &v983[v797 + 2];
          v795 = v796 + v797;
        }
        *v794++ = v795;
      }
      v799 = &v794[v793];
      v800 = v794 + 8;
      v801 = v794 + 8;
      if ( &v794[v793] > v794 + 8 )
        v801 = &v794[v793];
      v802 = ((unsigned __int64)(v801 - v794 - 1) >> 3) + 1;
      v803 = v17;
      v804 = v794;
      if ( v802 < 4 )
        goto LABEL_1600;
      if ( v799 > v800 )
        v800 = &v794[v793];
      v805 = (v800 - v794 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v794 < &v17[v805 + 8] && (v803 = v17, v804 = v794, &v794[v805 + 8] > v17) )
      {
LABEL_1600:
        v812 = v804 + 8;
        if ( v799 > v804 + 8 )
          v812 = &v794[v793];
        v813 = v812 - v804 - 1;
        if ( (((unsigned __int8)((unsigned int)v813 >> 3) + 1) & 7) != 0 )
        {
          v814 = 0;
          v815 = 0;
          do
          {
            *(_QWORD *)&v804[8 * v814] = *(_QWORD *)&v803[8 * v814];
            v815 -= 8;
            ++v814;
          }
          while ( (((unsigned __int8)((unsigned int)v813 >> 3) + 1) & 7) != v814 );
          v803 -= v815;
          v804 -= v815;
        }
        if ( v813 >= 0x38 )
        {
          v816 = 0;
          do
          {
            *(_QWORD *)&v804[v816] = *(_QWORD *)&v803[v816];
            *(_QWORD *)&v804[v816 + 8] = *(_QWORD *)&v803[v816 + 8];
            *(_QWORD *)&v804[v816 + 16] = *(_QWORD *)&v803[v816 + 16];
            *(_QWORD *)&v804[v816 + 24] = *(_QWORD *)&v803[v816 + 24];
            *(_QWORD *)&v804[v816 + 32] = *(_QWORD *)&v803[v816 + 32];
            *(_QWORD *)&v804[v816 + 40] = *(_QWORD *)&v803[v816 + 40];
            *(_QWORD *)&v804[v816 + 48] = *(_QWORD *)&v803[v816 + 48];
            *(_QWORD *)&v804[v816 + 56] = *(_QWORD *)&v803[v816 + 56];
            v817 = (unsigned __int64)&v804[v816 + 64];
            v816 += 64;
          }
          while ( v817 < (unsigned __int64)v799 );
        }
      }
      else
      {
        v806 = v802 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v802 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v808 = 0;
        }
        else
        {
          v807 = (((unsigned __int8)(((v802 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v802 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v808 = 0;
          do
          {
            v809 = *(_OWORD *)&v17[8 * v808 + 16];
            *(_OWORD *)&v794[8 * v808] = *(_OWORD *)&v17[8 * v808];
            *(_OWORD *)&v794[8 * v808 + 16] = v809;
            v810 = *(_OWORD *)&v17[8 * v808 + 48];
            *(_OWORD *)&v794[8 * v808 + 32] = *(_OWORD *)&v17[8 * v808 + 32];
            *(_OWORD *)&v794[8 * v808 + 48] = v810;
            v808 += 8;
            v807 += 2LL;
          }
          while ( v807 );
        }
        if ( (((unsigned __int8)(((v802 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v811 = *(_OWORD *)&v17[8 * v808 + 16];
          *(_OWORD *)&v794[8 * v808] = *(_OWORD *)&v17[8 * v808];
          *(_OWORD *)&v794[8 * v808 + 16] = v811;
        }
        if ( v802 != v806 )
        {
          v803 = &v17[8 * v806];
          v804 = &v794[8 * v806];
          goto LABEL_1600;
        }
      }
      v818 = v1010;
      v819 = v1010 - 4LL;
      *(_WORD *)v799 = v455 - v1023;
      v14 = (__int64)(v799 + 2);
      v18 = limit;
      v792 = v983;
      if ( limit && v14 + v819 / 0xFF + 6 > v1002 )
        break;
      if ( v819 < 0xF )
      {
        *v983 += v819;
      }
      else
      {
        *v983 += 15;
        v820 = v818 - 19;
        if ( (unsigned __int64)(v818 - 19) >= 0x1FE )
        {
          v821 = (v818 - 529) / 0x1FEuLL;
          v822 = v793;
          v823 = v794;
          memset((void *)v14, 255, v821 + v821 + 2);
          v455 = v1005;
          v18 = limit;
          v14 = (__int64)&v823[2 * v821 + 4 + v822];
          v820 = v818 - 510 * v821 - 529;
        }
        if ( v820 >= 0xFF )
        {
          LOBYTE(v820) = v820 + 1;
          *(_BYTE *)v14++ = -1;
        }
        *(_BYTE *)v14++ = v820;
      }
      v17 = (char *)(v818 + v455);
      v455 = v996;
      v1023 = v999;
      v1021 = v592;
      v1020 = v904;
      continue;
    }
    break;
  }
  v14 = (__int64)v792;
LABEL_1733:
  v7 = 0;
  if ( v18 == fillOutput )
  {
    v881 = v1012 - (const uint8_t *)v17;
    v882 = v1002 + 5;
    goto LABEL_1718;
  }
LABEL_1729:
  ctx->dirty = 1;
  return v7;
}


// Address: 0x229d5b0 | Name: LZ4HC_compress_generic_dictCtx
__int64 __fastcall LZ4HC_compress_generic_dictCtx(
        LZ4HC_CCtx_internal *const ctx,
        char *src,
        char *const dst,
        int *const srcSizePtr,
        int dstCapacity,
        int cLevel,
        limitedOutput_directive limit)
{
  LZ4HC_CCtx_internal *v9; // r10
  limitedOutput_directive v10; // r11d
  const uint8_t *end; // rdi
  const uint8_t *v12; // r15
  unsigned __int64 v13; // rax
  LZ4HC_CCtx_internal *v15; // rdi
  unsigned __int64 v16; // r11
  const uint8_t *v17; // r15
  __int64 v18; // rax
  unsigned int v19; // r8d
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int16 v23; // r9
  __int64 v24; // rdx
  unsigned int v25; // esi
  uint32_t v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // ebx
  char *v29; // rdx
  int *v30; // rcx
  char *v31; // rsi
  uint32_t v32; // r11d
  unsigned int v33; // r13d
  unsigned __int64 v34; // rax
  int v35; // edx
  unsigned int v36; // ecx
  char *v37; // rdi
  char *v38; // rdx
  char *v39; // rbp
  unsigned __int64 v40; // rcx
  char *v41; // rsi
  char *v42; // rax
  char *v43; // rbp
  char *v44; // rbx
  char *v45; // r12
  char *v46; // rax
  int v47; // r9d
  char *v48; // rbx
  char *v49; // rbp
  __int64 v50; // rdi
  unsigned __int64 v51; // rdx
  char *v52; // rcx
  __int64 v53; // rsi
  char *v54; // r15
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rbp
  __int64 v57; // rax
  char *nn; // r9
  char *v59; // r12
  uint32_t v60; // esi
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  unsigned int v64; // esi
  __int64 v65; // rdx
  unsigned int v66; // esi
  uint32_t v67; // edx
  __int64 v68; // rsi
  unsigned int v69; // ebp
  unsigned int v70; // r13d
  unsigned int v71; // edi
  __int64 v72; // rbp
  unsigned int v73; // r9d
  char *v74; // rcx
  int v75; // r10d
  int v76; // ebx
  unsigned __int64 v77; // r11
  unsigned __int64 v78; // rsi
  unsigned __int64 v79; // rdi
  _BYTE *v80; // rcx
  unsigned __int64 i7; // rbx
  unsigned __int64 v82; // r12
  __int64 v83; // rcx
  uint8_t *v84; // rbp
  unsigned int v85; // edi
  unsigned __int64 v86; // rdx
  const uint8_t *v87; // rax
  unsigned __int64 v88; // rcx
  _QWORD *v89; // rax
  __int64 v90; // rbp
  _BYTE *v91; // rdx
  _BYTE *v92; // rcx
  unsigned __int8 *v93; // rdi
  bool v94; // zf
  unsigned int v95; // ebp
  unsigned int v96; // r8d
  unsigned int v97; // edi
  __int64 v98; // rt0
  _BYTE *v99; // rdx
  _BYTE *v100; // rcx
  _BYTE *v101; // rax
  _BYTE *v102; // rdx
  unsigned int v103; // r13d
  unsigned __int64 v104; // rdx
  unsigned int v105; // r14d
  char *v106; // rdx
  _QWORD *v107; // rbp
  unsigned int v108; // edx
  char *v109; // rdx
  char *v110; // r14
  int v111; // r14d
  int v112; // r15d
  char *v113; // rbx
  __int64 v114; // r12
  unsigned __int64 v115; // rbx
  char *v116; // rbp
  char *v117; // rdx
  char *v118; // rcx
  unsigned __int64 v119; // rsi
  unsigned __int64 v120; // r14
  unsigned __int64 v121; // rdx
  signed int v122; // edx
  const uint8_t *v123; // r8
  unsigned __int64 v124; // rdx
  unsigned __int64 v125; // r14
  unsigned int v126; // r14d
  unsigned __int64 v127; // rdx
  unsigned __int64 v128; // rdi
  char *v129; // rax
  const uint8_t *v130; // rax
  int v131; // r15d
  int v132; // ebx
  int v133; // edi
  unsigned int v134; // edx
  int v135; // esi
  int v136; // edi
  char *v137; // r11
  unsigned __int64 i6; // rdx
  unsigned __int64 v139; // rax
  unsigned int v140; // r14d
  const uint8_t *v141; // r8
  const uint8_t *v142; // r10
  unsigned __int64 v143; // rax
  __int64 v144; // rbp
  unsigned __int64 v145; // rdi
  unsigned int v146; // r11d
  __int64 v147; // r12
  const uint8_t *v148; // r8
  uint32_t v149; // edx
  uint32_t v150; // edi
  unsigned int v151; // ecx
  _QWORD *v152; // rsi
  _QWORD *v153; // rbx
  unsigned int v154; // esi
  __int64 v155; // r15
  unsigned __int64 v156; // rax
  unsigned __int64 v157; // rbp
  unsigned __int64 v158; // rsi
  unsigned __int64 v159; // rax
  int v160; // esi
  int v161; // eax
  unsigned int v162; // eax
  __int64 v163; // rbp
  __int64 v164; // r9
  const uint8_t *v165; // r15
  _BYTE *v166; // rcx
  unsigned int v167; // r12d
  unsigned __int64 v168; // r14
  unsigned __int64 v169; // r13
  _BYTE *v170; // r12
  char v171; // r15
  unsigned __int64 v172; // r15
  int v173; // r8d
  int v174; // ecx
  int v175; // ecx
  int v176; // edx
  int v177; // ecx
  _WORD *v178; // r10
  _BYTE *v179; // rsi
  _BYTE *v180; // rbx
  unsigned __int64 v181; // rbx
  unsigned __int64 v182; // rdx
  _BYTE *v183; // rdi
  unsigned __int64 v184; // rsi
  __int64 v185; // r8
  unsigned __int64 v186; // rdi
  __int64 v187; // rsi
  __int128 v188; // xmm1
  __int128 v189; // xmm1
  unsigned int v190; // r8d
  unsigned int v191; // esi
  unsigned int v192; // r8d
  int v193; // edi
  char *v194; // rbp
  unsigned __int64 v195; // rbx
  unsigned int v196; // ecx
  __int64 v197; // r9
  unsigned __int64 v198; // rdx
  __int64 v199; // rax
  unsigned __int64 v200; // rbx
  unsigned __int64 v201; // rbp
  __int128 v202; // xmm1
  _BYTE *v203; // rbx
  unsigned __int64 v204; // rbx
  __int64 v205; // rbp
  __int64 v206; // rcx
  __int64 v207; // rsi
  unsigned __int64 v208; // rax
  unsigned __int64 v209; // rcx
  _BYTE *v210; // rdi
  unsigned __int64 v211; // rax
  unsigned __int64 v212; // rbx
  unsigned int v213; // ecx
  __int64 v214; // r13
  char *v215; // r9
  int v216; // esi
  const uint8_t *v217; // rcx
  uint32_t v218; // esi
  __int64 v219; // rcx
  __int64 v220; // rcx
  unsigned int v221; // esi
  __int64 v222; // rdx
  unsigned int v223; // esi
  uint32_t v224; // edx
  __int64 v225; // rsi
  unsigned int v226; // ebp
  unsigned int v227; // ebp
  char *v228; // rsi
  unsigned int v229; // r12d
  unsigned int v230; // edi
  __int64 v231; // rcx
  unsigned int v232; // r11d
  uint32_t v233; // esi
  __int64 v234; // rcx
  __int64 v235; // rcx
  unsigned int v236; // esi
  __int64 v237; // rdx
  unsigned int v238; // esi
  uint32_t v239; // edx
  __int64 v240; // rsi
  unsigned int v241; // ebp
  unsigned int v242; // esi
  unsigned int v243; // r12d
  unsigned int v244; // r8d
  __int64 v245; // rdi
  unsigned int v246; // r8d
  unsigned __int64 v247; // rdx
  int v248; // r14d
  unsigned __int64 v249; // r9
  int v250; // r14d
  int v251; // esi
  unsigned __int64 v252; // r13
  unsigned __int64 v253; // rdx
  _BYTE *v254; // rcx
  unsigned int i5; // ebp
  unsigned __int64 v256; // r10
  __int64 v257; // rcx
  unsigned __int64 v258; // rdx
  unsigned __int64 v259; // rsi
  char *v260; // rax
  unsigned __int64 v261; // rdx
  unsigned int v262; // r9d
  int v263; // r9d
  char *v264; // rax
  const uint8_t *v265; // rax
  unsigned __int64 v266; // rcx
  unsigned __int64 v267; // rax
  __int64 v268; // rbp
  _BYTE *v269; // rsi
  _BYTE *v270; // rcx
  _BYTE *v271; // rdx
  unsigned int v272; // esi
  unsigned __int64 v273; // rdx
  unsigned int v274; // r14d
  unsigned int v275; // edx
  __int64 v276; // rt0
  _BYTE *v277; // rbp
  _BYTE *v278; // rcx
  _BYTE *v279; // rax
  _BYTE *v280; // rdx
  unsigned int v281; // r12d
  unsigned __int64 v282; // rsi
  unsigned int v283; // r9d
  unsigned int v284; // eax
  unsigned int v285; // edx
  char *v286; // rsi
  const uint8_t *v287; // rdi
  signed int v288; // esi
  char *v289; // rsi
  _QWORD *v290; // rbx
  unsigned int v291; // esi
  char *v292; // r9
  __int64 v293; // r9
  char *v294; // r10
  char *v295; // rax
  char *v296; // rbx
  unsigned __int64 v297; // rsi
  int v298; // r11d
  const uint8_t *v299; // r15
  _DWORD *v300; // rsi
  unsigned __int64 v301; // r9
  unsigned __int64 v302; // rdx
  unsigned __int64 v303; // rdx
  unsigned __int64 v304; // rsi
  unsigned __int64 v305; // rdx
  unsigned int v306; // r11d
  const uint8_t *v307; // r8
  int v308; // r15d
  int v309; // ebp
  int v310; // edx
  unsigned int v311; // esi
  int v312; // edi
  int v313; // edx
  unsigned int v314; // edx
  char *v315; // r13
  unsigned __int64 i4; // rdx
  unsigned __int64 v317; // rax
  unsigned int v318; // r9d
  unsigned __int64 v319; // rax
  __int64 v320; // rbx
  const uint8_t *v321; // r12
  unsigned __int64 v322; // rdx
  unsigned __int64 v323; // rsi
  char *v324; // rdi
  char *v325; // r15
  char *v326; // rsi
  unsigned __int64 v327; // rdi
  int v328; // r15d
  char *v329; // r13
  char *v330; // rax
  const uint8_t *v331; // rbp
  char *v332; // rbx
  unsigned __int64 v333; // rdi
  signed int v334; // edi
  const uint8_t *v335; // r10
  unsigned __int64 v336; // rsi
  unsigned __int64 v337; // r15
  unsigned int v338; // r15d
  unsigned __int64 v339; // rsi
  unsigned __int64 v340; // rsi
  unsigned int v341; // esi
  char *v342; // rax
  const uint8_t *v343; // rax
  int v344; // ebp
  int v345; // ebx
  unsigned int v346; // esi
  int v347; // eax
  int v348; // ebx
  unsigned int v349; // edi
  const uint8_t *v350; // rcx
  int v351; // eax
  char *v352; // r9
  unsigned __int64 i1; // rsi
  unsigned __int64 v354; // rax
  unsigned int v355; // r15d
  const uint8_t *v356; // r10
  unsigned __int64 v357; // rax
  __int64 v358; // r12
  _BYTE *v359; // rcx
  unsigned __int64 v360; // rsi
  unsigned __int64 i2; // rbx
  unsigned __int64 v362; // r12
  __int64 v363; // rcx
  __int64 v364; // rsi
  unsigned __int64 v365; // rdi
  char *v366; // rax
  unsigned __int64 i3; // rcx
  unsigned __int64 v368; // rcx
  unsigned __int64 v369; // rax
  __int64 v370; // rsi
  _BYTE *v371; // rdi
  _BYTE *v372; // rcx
  _BYTE *v373; // rbx
  unsigned int v374; // r14d
  unsigned int v375; // r10d
  unsigned int v376; // ebx
  __int64 v377; // rt0
  char *v378; // rdi
  char *v379; // rcx
  char *v380; // rax
  _BYTE *v381; // rbx
  unsigned int v382; // r12d
  unsigned int v383; // r15d
  __int64 v384; // r8
  __int64 v385; // rcx
  uint32_t v386; // edx
  uint32_t v387; // edi
  __int64 v388; // rdx
  __int64 v389; // rax
  __int64 v390; // r12
  const uint8_t *v391; // r9
  uint32_t v392; // edx
  uint32_t v393; // ecx
  _QWORD *v394; // rdi
  _QWORD *v395; // rbx
  unsigned int v396; // edi
  __int64 v397; // r11
  unsigned __int64 v398; // rsi
  unsigned __int64 v399; // rax
  unsigned __int64 v400; // rdi
  unsigned __int64 v401; // rax
  int v402; // edi
  int v403; // eax
  unsigned int v404; // eax
  __int64 v405; // rdi
  bool v406; // cf
  _QWORD *v407; // rsi
  _QWORD *v408; // rbp
  unsigned int v409; // esi
  uint32_t v410; // r12d
  unsigned __int64 v411; // rdi
  unsigned __int64 v412; // rbx
  unsigned __int64 v413; // rsi
  unsigned __int64 v414; // rax
  int v415; // esi
  int v416; // eax
  unsigned int v417; // eax
  __int64 v418; // r8
  __int64 v419; // r8
  __int64 v420; // rdx
  unsigned __int64 v421; // r11
  int v422; // r12d
  int v423; // ecx
  int v424; // eax
  unsigned int v425; // edx
  unsigned int v426; // edi
  unsigned int v427; // edx
  unsigned int v428; // ebx
  int v429; // edx
  unsigned __int64 v430; // rdi
  int *v431; // rsi
  unsigned int v432; // edx
  int v433; // edx
  __int64 v434; // rsi
  int v435; // eax
  unsigned int v436; // edx
  int v437; // edx
  __int64 v438; // rcx
  _DWORD *v439; // r10
  int v440; // edi
  int v441; // ebp
  int *v442; // rbx
  unsigned __int64 v443; // rsi
  int v444; // r8d
  __int64 v445; // rcx
  int v446; // r8d
  int v447; // edx
  int v448; // edx
  int v449; // edx
  int v450; // edx
  unsigned int v451; // eax
  unsigned __int64 v452; // rax
  int v453; // ecx
  __int64 v454; // r9
  int v455; // eax
  __int64 v456; // rcx
  int v457; // edx
  int v458; // esi
  int v459; // edi
  int v460; // esi
  __int64 v461; // rsi
  __int64 v462; // r14
  int v463; // ebp
  unsigned __int64 v464; // r13
  char *v465; // r12
  char v466; // r15
  char v467; // bl
  unsigned __int64 v468; // r15
  _BYTE *v469; // r12
  __int16 v470; // r9
  char *v471; // r10
  char *v472; // rsi
  char *v473; // rbx
  unsigned __int64 v474; // rbx
  char *v475; // rdx
  char *v476; // rdi
  unsigned __int64 v477; // rsi
  __int64 v478; // r8
  unsigned __int64 v479; // rdi
  __int128 v480; // xmm1
  __int128 v481; // xmm1
  __int128 v482; // xmm1
  char *v483; // rbx
  unsigned __int64 v484; // rbx
  __int64 v485; // rbp
  __int64 v486; // rcx
  __int64 v487; // rsi
  unsigned __int64 v488; // rax
  unsigned __int64 v489; // rcx
  char *v490; // rdi
  unsigned __int64 v491; // rax
  unsigned __int64 v492; // rbx
  int v493; // esi
  _DWORD *v494; // r9
  unsigned int v495; // ecx
  char *v496; // r9
  unsigned int lowLimit; // r12d
  __int64 dictLimit; // r11
  unsigned __int64 v499; // r13
  __int64 v500; // rdx
  __int64 v501; // rdx
  unsigned int v502; // edi
  __int64 v503; // rcx
  unsigned int v504; // esi
  uint32_t v505; // ecx
  __int64 v506; // rsi
  unsigned int v507; // ebp
  unsigned int v508; // eax
  __int64 v509; // r14
  unsigned int v510; // r8d
  __int64 v511; // r9
  int v512; // r10d
  unsigned __int64 v513; // rsi
  unsigned __int64 j; // rbp
  unsigned __int64 v515; // rcx
  unsigned int v516; // ecx
  char *v517; // rdi
  const uint8_t *v518; // rbx
  signed int v519; // edi
  char *v520; // rcx
  _QWORD *v521; // rdi
  unsigned int v522; // ecx
  char *v523; // rdi
  char *v524; // rcx
  char *v525; // r14
  char *v526; // rdx
  unsigned __int64 v527; // rdi
  const uint8_t *v528; // rcx
  _QWORD *v529; // rbx
  unsigned __int64 v530; // rdx
  unsigned __int64 v531; // rdi
  unsigned int v532; // edi
  unsigned __int64 v533; // rdx
  int v534; // ebx
  unsigned __int64 v535; // rcx
  unsigned __int64 v536; // rdx
  unsigned __int64 v537; // rdx
  int v538; // edi
  __int64 v539; // rdx
  unsigned int v540; // r15d
  char *v541; // rsi
  unsigned __int64 i; // rdx
  const uint8_t *v543; // r14
  unsigned __int64 v544; // rax
  _BYTE *v545; // rcx
  unsigned __int64 v546; // rdx
  unsigned __int64 v547; // rdx
  unsigned __int64 v548; // rdx
  unsigned __int64 v549; // r10
  __int64 v550; // rcx
  char v551; // dl
  unsigned __int64 v552; // rdi
  char *v553; // rax
  uint8_t *k; // rcx
  unsigned __int64 v555; // rcx
  unsigned __int64 v556; // rax
  __int64 v557; // rbx
  _BYTE *v558; // rdx
  _BYTE *v559; // rcx
  unsigned __int8 *v560; // rdi
  unsigned int v561; // edi
  unsigned int v562; // r14d
  unsigned int v563; // edx
  __int64 v564; // rt0
  _BYTE *v565; // rbp
  _BYTE *v566; // rcx
  _BYTE *v567; // rax
  unsigned __int8 *v568; // rdx
  unsigned int v569; // r15d
  __int64 v570; // rcx
  const uint8_t *v571; // r9
  uint32_t v572; // edx
  uint32_t v573; // r12d
  _QWORD *v574; // rsi
  unsigned __int64 v575; // rdi
  _QWORD *v576; // rbp
  unsigned __int64 v577; // rbx
  unsigned __int64 v578; // rsi
  unsigned int v579; // esi
  unsigned __int64 v580; // rax
  int v581; // esi
  int v582; // eax
  uint8_t *v583; // r12
  int v584; // eax
  char *v585; // r15
  char *v586; // rcx
  signed int v587; // r15d
  _DWORD *v588; // rdx
  __int64 v589; // r9
  unsigned __int64 v590; // r13
  char *v591; // r14
  const uint8_t *v592; // rbx
  unsigned int v593; // esi
  uint32_t v594; // edi
  __int64 v595; // rdx
  __int64 v596; // rcx
  __int64 v597; // rcx
  unsigned int v598; // esi
  __int64 v599; // rdx
  unsigned int v600; // esi
  uint32_t v601; // edx
  __int64 v602; // rsi
  unsigned int v603; // ebp
  unsigned int v604; // r13d
  int v605; // r15d
  unsigned int v606; // r8d
  __int64 v607; // r14
  __int64 v608; // r11
  unsigned int v609; // ebx
  __int64 v610; // r12
  __int64 v611; // rdi
  unsigned __int64 v612; // r10
  char *v613; // r10
  unsigned __int64 m; // rcx
  unsigned __int64 v615; // rax
  unsigned int v616; // esi
  const uint8_t *v617; // rdx
  const uint8_t *v618; // rdi
  unsigned __int64 v619; // rax
  int v620; // ebx
  _BYTE *v621; // rcx
  unsigned __int64 n; // rbp
  unsigned __int64 v623; // rdi
  unsigned __int64 v624; // r13
  __int64 v625; // rcx
  unsigned __int64 v626; // r9
  unsigned int v627; // edi
  unsigned __int64 v628; // rbx
  char *v629; // rax
  char *ii; // rcx
  unsigned __int64 v631; // rcx
  unsigned __int64 v632; // rdi
  __int64 v633; // rbp
  _BYTE *v634; // rdx
  _BYTE *v635; // rcx
  unsigned __int8 *v636; // rbx
  unsigned int v637; // r15d
  unsigned int v638; // r14d
  unsigned int v639; // ebx
  __int64 v640; // rt0
  _BYTE *v641; // rax
  _BYTE *v642; // rdx
  _BYTE *v643; // rcx
  unsigned __int8 *v644; // rbx
  unsigned int v645; // ecx
  unsigned __int64 v646; // rdx
  unsigned int v647; // esi
  unsigned int v648; // esi
  char *v649; // rcx
  signed int v650; // ecx
  char *v651; // rcx
  _QWORD *v652; // rbx
  unsigned int v653; // ecx
  char *v654; // rcx
  _QWORD *v655; // rbx
  _DWORD *v656; // rcx
  const uint8_t *v657; // rdx
  char *v658; // r14
  char *v659; // rbp
  _QWORD *v660; // rbx
  char *v661; // rsi
  unsigned __int64 v662; // rcx
  int v663; // eax
  const uint8_t *v664; // r14
  int v665; // ecx
  __int64 v666; // rsi
  __int64 v667; // rbp
  unsigned __int64 v668; // rsi
  int v669; // r15d
  int v670; // edi
  unsigned __int64 v671; // rcx
  signed __int64 v672; // r9
  __int64 v673; // rbx
  __int64 v674; // rcx
  unsigned __int64 v675; // rcx
  unsigned int v676; // ecx
  unsigned __int64 v677; // rsi
  unsigned int v678; // r15d
  bool v679; // cc
  __int64 v680; // rax
  unsigned __int64 v681; // rdx
  int v682; // ebx
  int v683; // ebp
  const LZ4HC_CCtx_internal *v684; // rdi
  __int64 v685; // r9
  __int64 v686; // r14
  const uint8_t *v687; // r11
  uint32_t v688; // r13d
  uint32_t v689; // r10d
  char *v690; // rsi
  _QWORD *v691; // rbx
  unsigned int v692; // esi
  char *v693; // rcx
  unsigned __int64 v694; // rax
  unsigned __int64 v695; // rsi
  unsigned __int64 v696; // rax
  unsigned int v697; // esi
  signed __int64 v698; // rax
  __int64 v699; // rcx
  __int64 v700; // rbx
  __int64 v701; // rax
  int v702; // esi
  int v703; // eax
  int v704; // ebx
  char *v705; // rsi
  char *v706; // rax
  char *v707; // r9
  char *v708; // rdx
  int v709; // r13d
  int v710; // eax
  char *v711; // rdx
  int v712; // eax
  int v713; // ecx
  int v714; // ecx
  unsigned __int64 v715; // r13
  __int64 v716; // r12
  unsigned __int64 v717; // rdx
  _DWORD *v718; // r15
  const uint8_t *v719; // rbx
  unsigned int v720; // esi
  unsigned int v721; // r12d
  unsigned __int64 v722; // r14
  __int64 v723; // rdx
  __int64 v724; // rcx
  __int64 v725; // rcx
  unsigned int v726; // esi
  __int64 v727; // rdx
  unsigned int v728; // esi
  uint32_t v729; // edx
  __int64 v730; // rsi
  unsigned int v731; // ebp
  unsigned int v732; // eax
  unsigned int v733; // r11d
  unsigned int v734; // edi
  __int64 v735; // r8
  __int64 v736; // r10
  int v737; // ebx
  unsigned __int64 v738; // r9
  unsigned __int64 v739; // rdi
  uint8_t *v740; // rcx
  unsigned __int64 v741; // r13
  __int64 v742; // rcx
  unsigned __int64 v743; // rsi
  __int64 v744; // rcx
  char *v745; // rax
  char *mm; // rcx
  unsigned __int64 v747; // rcx
  unsigned __int64 v748; // rax
  __int64 v749; // rbx
  _BYTE *v750; // rdx
  _BYTE *v751; // rcx
  unsigned __int8 *v752; // rsi
  unsigned int v753; // eax
  unsigned __int64 v754; // rsi
  unsigned int v755; // r15d
  unsigned int v756; // ebx
  __int64 v757; // rt0
  _BYTE *v758; // rdi
  _BYTE *v759; // rdx
  _BYTE *v760; // rcx
  unsigned __int8 *v761; // rsi
  unsigned int v762; // ecx
  unsigned __int64 v763; // rdx
  unsigned int v764; // ebp
  unsigned int v765; // esi
  unsigned __int64 v766; // rbp
  char *v767; // rcx
  const uint8_t *v768; // rdx
  signed int v769; // ecx
  const uint8_t *v770; // rbp
  char *v771; // rcx
  unsigned __int64 v772; // rsi
  char *v773; // rcx
  unsigned __int64 v774; // rsi
  unsigned int v775; // ecx
  unsigned int v776; // ecx
  const uint8_t *v777; // r13
  char *v778; // rsi
  char *v779; // r15
  char *v780; // rbp
  unsigned __int64 v781; // rcx
  char *v782; // rdx
  int v783; // ecx
  __int64 v784; // rdi
  __int64 v785; // rbp
  int v786; // edx
  unsigned __int64 v787; // rcx
  signed __int64 v788; // rdi
  __int64 v789; // rbp
  __int64 v790; // rcx
  unsigned __int64 v791; // rcx
  int v792; // edx
  unsigned __int64 v793; // rcx
  int v794; // esi
  int v795; // esi
  char *v796; // r9
  unsigned __int64 v797; // rcx
  int jj; // edx
  unsigned __int64 v799; // rcx
  unsigned int v800; // ebp
  const uint8_t *v801; // rdx
  uint8_t *v802; // rax
  __int64 v803; // r13
  unsigned __int64 kk; // rdi
  __int64 v805; // r10
  const uint8_t *v806; // r9
  uint32_t v807; // esi
  uint32_t v808; // r12d
  __int64 v809; // r13
  char *v810; // rdi
  char *v811; // rcx
  unsigned __int64 v812; // rax
  unsigned __int64 v813; // rbx
  unsigned __int64 v814; // rdi
  unsigned int v815; // edi
  unsigned int v816; // edi
  signed __int64 v817; // rax
  __int64 v818; // rcx
  __int64 v819; // rbx
  __int64 v820; // rax
  unsigned __int64 v821; // rdi
  int v822; // eax
  char *v823; // r13
  int v824; // eax
  int v825; // edx
  int v826; // esi
  int v827; // ecx
  unsigned __int64 v828; // rsi
  char *v829; // r14
  char v830; // cl
  char *v831; // r8
  char *v832; // rdi
  char *v833; // rdx
  unsigned __int64 v834; // rdx
  char *v835; // rcx
  char *v836; // rsi
  unsigned __int64 v837; // rdi
  unsigned __int64 v838; // rsi
  unsigned __int64 v839; // rbp
  __int64 v840; // rdi
  __int128 v841; // xmm1
  __int128 v842; // xmm1
  __int128 v843; // xmm1
  char *v844; // rdx
  unsigned __int64 v845; // rdx
  __int64 v846; // rbx
  __int64 v847; // rbp
  __int64 v848; // rdx
  unsigned __int64 v849; // rax
  __int64 v850; // r14
  unsigned __int64 v851; // rcx
  char *v852; // rdi
  unsigned __int64 v853; // rax
  unsigned __int64 v854; // rbx
  __int64 v855; // rax
  unsigned __int64 v856; // rcx
  int v857; // edx
  unsigned __int64 v858; // rbx
  char *v859; // rbp
  unsigned __int64 v860; // rsi
  char v861; // bl
  char *v862; // rbp
  unsigned __int64 v863; // rbp
  _WORD *v864; // r8
  _WORD *v865; // rdi
  unsigned __int64 v866; // rdx
  unsigned __int64 v867; // rdx
  unsigned __int64 v868; // rcx
  unsigned __int64 v869; // rsi
  unsigned __int64 v870; // rdi
  unsigned __int64 v871; // rsi
  unsigned __int64 v872; // rbp
  __int64 v873; // rdi
  char *v874; // rax
  unsigned __int64 v875; // rbx
  __int128 v876; // xmm1
  __int128 v877; // xmm1
  __int128 v878; // xmm1
  _WORD *v879; // rdx
  unsigned __int64 v880; // rdx
  __int64 v881; // rbx
  __int64 v882; // rbp
  __int64 v883; // rdx
  unsigned __int64 v884; // rax
  unsigned __int64 v885; // rcx
  _BYTE *v886; // rdi
  unsigned __int64 v887; // rax
  unsigned __int64 v888; // rbp
  char *v889; // rsi
  unsigned __int64 v890; // r12
  unsigned __int64 v891; // r15
  char *v892; // r14
  unsigned __int64 v893; // rbx
  unsigned __int64 v894; // r15
  char *v895; // r8
  char *v896; // rdi
  char *v897; // rdx
  unsigned __int64 v898; // rdx
  char *v899; // rcx
  char *v900; // rsi
  unsigned __int64 v901; // rdi
  unsigned __int64 v902; // rsi
  unsigned __int64 v903; // rbx
  __int64 v904; // rdi
  __int128 v905; // xmm1
  __int128 v906; // xmm1
  int v907; // ecx
  unsigned __int64 v908; // r15
  char *v909; // r14
  unsigned __int64 v910; // r15
  char *v911; // r8
  char *v912; // rdi
  char *v913; // rdx
  unsigned __int64 v914; // rdx
  char *v915; // rcx
  char *v916; // rsi
  unsigned __int64 v917; // rdi
  unsigned __int64 v918; // rsi
  unsigned __int64 v919; // rbx
  __int64 v920; // rdi
  __int128 v921; // xmm1
  __int128 v922; // xmm1
  __int128 v923; // xmm1
  char *v924; // rdx
  unsigned __int64 v925; // rdx
  __int64 v926; // rbp
  __int64 v927; // rbx
  __int64 v928; // rdx
  unsigned __int64 v929; // rax
  unsigned __int64 v930; // rcx
  char *v931; // rdi
  unsigned __int64 v932; // rax
  unsigned __int64 v933; // r15
  __int128 v934; // xmm1
  char *v935; // rdx
  unsigned __int64 v936; // rdx
  __int64 v937; // rbp
  __int64 v938; // rbx
  __int64 v939; // rdx
  unsigned __int64 v940; // rax
  __int64 v941; // rbx
  unsigned __int64 v942; // rcx
  char *v943; // rdi
  unsigned __int64 v944; // rax
  unsigned __int64 v945; // r15
  unsigned __int64 v946; // r14
  char *v947; // r15
  char v948; // bl
  char *v949; // r14
  char *v950; // rsi
  char *v951; // rax
  unsigned __int64 v952; // rax
  char *v953; // rcx
  char *v954; // rdx
  unsigned __int64 v955; // rsi
  unsigned __int64 v956; // rdx
  __int64 v957; // rdi
  unsigned __int64 v958; // rbx
  __int64 v959; // rsi
  __int128 v960; // xmm1
  __int128 v961; // xmm1
  __int128 v962; // xmm1
  char *v963; // rax
  unsigned __int64 v964; // rax
  __int64 v965; // rbx
  __int64 v966; // rdi
  __int64 v967; // rax
  unsigned __int64 v968; // rsi
  unsigned __int64 v969; // rcx
  unsigned __int64 v970; // rax
  unsigned __int64 v971; // rbp
  char *v972; // rcx
  size_t v973; // rcx
  unsigned __int64 v974; // rbp
  char *v975; // rsi
  int v976; // ebx
  char v977; // al
  char *v978; // r13
  unsigned __int64 v979; // rbp
  size_t v980; // r14
  void *v981; // r13
  int v982; // ebp
  int v983; // r13d
  size_t v984; // rcx
  char v985; // al
  _BYTE *v986; // r13
  unsigned __int64 v987; // rbx
  void *v988; // r13
  int v989; // ebx
  unsigned __int64 v990; // [rsp+10h] [rbp-10238h]
  unsigned __int64 v991; // [rsp+10h] [rbp-10238h]
  __int64 v992; // [rsp+18h] [rbp-10230h]
  unsigned int v993; // [rsp+18h] [rbp-10230h]
  unsigned int v994; // [rsp+18h] [rbp-10230h]
  unsigned int v995; // [rsp+18h] [rbp-10230h]
  char *v996; // [rsp+18h] [rbp-10230h]
  const uint8_t *v997; // [rsp+18h] [rbp-10230h]
  unsigned __int64 v998; // [rsp+18h] [rbp-10230h]
  unsigned __int64 v999; // [rsp+18h] [rbp-10230h]
  unsigned __int64 v1000; // [rsp+18h] [rbp-10230h]
  __int64 v1001; // [rsp+18h] [rbp-10230h]
  unsigned int v1002; // [rsp+20h] [rbp-10228h]
  unsigned __int64 v1003; // [rsp+20h] [rbp-10228h]
  unsigned int v1004; // [rsp+20h] [rbp-10228h]
  char *v1005; // [rsp+20h] [rbp-10228h]
  char *v1006; // [rsp+20h] [rbp-10228h]
  const uint8_t *v1007; // [rsp+28h] [rbp-10220h]
  const uint8_t *v1008; // [rsp+28h] [rbp-10220h]
  unsigned int v1009; // [rsp+28h] [rbp-10220h]
  __int64 v1010; // [rsp+28h] [rbp-10220h]
  unsigned __int64 v1011; // [rsp+28h] [rbp-10220h]
  char *v1012; // [rsp+28h] [rbp-10220h]
  unsigned __int64 v1013; // [rsp+28h] [rbp-10220h]
  unsigned __int64 v1014; // [rsp+28h] [rbp-10220h]
  unsigned __int64 v1015; // [rsp+28h] [rbp-10220h]
  LZ4HC_CCtx_internal *v1016; // [rsp+30h] [rbp-10218h]
  char *v1017; // [rsp+38h] [rbp-10210h]
  char *v1018; // [rsp+38h] [rbp-10210h]
  int v1019; // [rsp+38h] [rbp-10210h]
  int v1020; // [rsp+38h] [rbp-10210h]
  char *v1021; // [rsp+38h] [rbp-10210h]
  char *v1022; // [rsp+38h] [rbp-10210h]
  char *v1023; // [rsp+40h] [rbp-10208h]
  unsigned int v1024; // [rsp+40h] [rbp-10208h]
  char *v1025; // [rsp+40h] [rbp-10208h]
  _DWORD *v1026; // [rsp+40h] [rbp-10208h]
  const LZ4HC_CCtx_internal *v1027; // [rsp+40h] [rbp-10208h]
  const uint8_t *v1028; // [rsp+48h] [rbp-10200h]
  char *v1029; // [rsp+48h] [rbp-10200h]
  unsigned __int64 v1030; // [rsp+48h] [rbp-10200h]
  char *v1031; // [rsp+48h] [rbp-10200h]
  __int64 v1032; // [rsp+50h] [rbp-101F8h]
  __int64 v1033; // [rsp+50h] [rbp-101F8h]
  __int64 v1034; // [rsp+50h] [rbp-101F8h]
  unsigned int v1035; // [rsp+50h] [rbp-101F8h]
  const uint8_t *v1036; // [rsp+50h] [rbp-101F8h]
  _DWORD *v1037; // [rsp+50h] [rbp-101F8h]
  int8_t favorDecSpeed; // [rsp+58h] [rbp-101F0h]
  __int64 v1039; // [rsp+58h] [rbp-101F0h]
  __int64 v1040; // [rsp+58h] [rbp-101F0h]
  __int64 v1041; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1042; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1043; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1044; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1045; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1046; // [rsp+58h] [rbp-101F0h]
  char *v1047; // [rsp+58h] [rbp-101F0h]
  unsigned __int64 v1048; // [rsp+60h] [rbp-101E8h]
  unsigned __int64 v1049; // [rsp+60h] [rbp-101E8h]
  int v1050; // [rsp+60h] [rbp-101E8h]
  const uint8_t *v1051; // [rsp+60h] [rbp-101E8h]
  __int64 v1052; // [rsp+60h] [rbp-101E8h]
  uint8_t *v1053; // [rsp+60h] [rbp-101E8h]
  unsigned __int64 v1054; // [rsp+60h] [rbp-101E8h]
  char *v1055; // [rsp+68h] [rbp-101E0h]
  const uint8_t *dictBase; // [rsp+68h] [rbp-101E0h]
  __int64 v1057; // [rsp+68h] [rbp-101E0h]
  const uint8_t *v1058; // [rsp+68h] [rbp-101E0h]
  unsigned __int64 v1059; // [rsp+78h] [rbp-101D0h]
  char *v1060; // [rsp+78h] [rbp-101D0h]
  char *v1061; // [rsp+80h] [rbp-101C8h]
  const LZ4HC_CCtx_internal *dictCtx; // [rsp+80h] [rbp-101C8h]
  _DWORD *v1063; // [rsp+80h] [rbp-101C8h]
  int v1064; // [rsp+80h] [rbp-101C8h]
  char *v1065; // [rsp+88h] [rbp-101C0h]
  char *v1066; // [rsp+88h] [rbp-101C0h]
  uint8_t *v1067; // [rsp+88h] [rbp-101C0h]
  const uint8_t *v1068; // [rsp+88h] [rbp-101C0h]
  unsigned int v1069; // [rsp+88h] [rbp-101C0h]
  char *v1070; // [rsp+90h] [rbp-101B8h]
  int v1071; // [rsp+90h] [rbp-101B8h]
  char *v1072; // [rsp+98h] [rbp-101B0h]
  char *v1073; // [rsp+98h] [rbp-101B0h]
  char *v1074; // [rsp+98h] [rbp-101B0h]
  unsigned int v1075; // [rsp+98h] [rbp-101B0h]
  __int64 v1076; // [rsp+98h] [rbp-101B0h]
  unsigned __int64 v1077; // [rsp+A0h] [rbp-101A8h]
  __int64 v1078; // [rsp+A0h] [rbp-101A8h]
  __int64 v1079; // [rsp+A0h] [rbp-101A8h]
  const uint8_t *v1080; // [rsp+A0h] [rbp-101A8h]
  int v1081; // [rsp+A0h] [rbp-101A8h]
  char *v1082; // [rsp+A8h] [rbp-101A0h]
  _QWORD *v1083; // [rsp+A8h] [rbp-101A0h]
  __int64 v1084; // [rsp+A8h] [rbp-101A0h]
  const uint8_t *v1085; // [rsp+A8h] [rbp-101A0h]
  __int64 v1086; // [rsp+A8h] [rbp-101A0h]
  bool v1087; // [rsp+A8h] [rbp-101A0h]
  const LZ4HC_CCtx_internal *v1088; // [rsp+B0h] [rbp-10198h]
  char *v1089; // [rsp+B0h] [rbp-10198h]
  char *v1090; // [rsp+B0h] [rbp-10198h]
  const uint8_t *v1091; // [rsp+B0h] [rbp-10198h]
  char *v1092; // [rsp+B8h] [rbp-10190h]
  unsigned __int64 v1093; // [rsp+B8h] [rbp-10190h]
  char *v1094; // [rsp+B8h] [rbp-10190h]
  char *v1095; // [rsp+B8h] [rbp-10190h]
  unsigned __int64 v1096; // [rsp+B8h] [rbp-10190h]
  unsigned __int64 v1097; // [rsp+C0h] [rbp-10188h]
  __int64 v1098; // [rsp+C0h] [rbp-10188h]
  int v1099; // [rsp+C0h] [rbp-10188h]
  char *v1100; // [rsp+C0h] [rbp-10188h]
  const uint8_t *v1101; // [rsp+C8h] [rbp-10180h]
  __int64 v1102; // [rsp+C8h] [rbp-10180h]
  const uint8_t *v1103; // [rsp+C8h] [rbp-10180h]
  int v1104; // [rsp+C8h] [rbp-10180h]
  signed __int64 v1105; // [rsp+C8h] [rbp-10180h]
  __int64 v1106; // [rsp+D0h] [rbp-10178h]
  unsigned __int64 v1107; // [rsp+D0h] [rbp-10178h]
  int v1108; // [rsp+D0h] [rbp-10178h]
  _DWORD *v1109; // [rsp+D0h] [rbp-10178h]
  unsigned __int64 v1110; // [rsp+D0h] [rbp-10178h]
  unsigned int v1111; // [rsp+DCh] [rbp-1016Ch]
  __int64 v1112; // [rsp+E0h] [rbp-10168h]
  unsigned __int64 v1113; // [rsp+E0h] [rbp-10168h]
  unsigned int v1114; // [rsp+E0h] [rbp-10168h]
  unsigned __int64 v1115; // [rsp+E8h] [rbp-10160h]
  const uint8_t *v1116; // [rsp+E8h] [rbp-10160h]
  const uint8_t *v1117; // [rsp+E8h] [rbp-10160h]
  const uint8_t *v1118; // [rsp+E8h] [rbp-10160h]
  int v1119; // [rsp+F4h] [rbp-10154h] BYREF
  unsigned __int64 v1120; // [rsp+F8h] [rbp-10150h]
  unsigned __int64 v1121; // [rsp+100h] [rbp-10148h]
  unsigned __int64 v1122; // [rsp+108h] [rbp-10140h]
  __int64 v1123; // [rsp+110h] [rbp-10138h]
  unsigned __int64 v1124; // [rsp+118h] [rbp-10130h]
  uint8_t *v1125; // [rsp+120h] [rbp-10128h]
  unsigned __int64 v1126; // [rsp+128h] [rbp-10120h]
  const uint8_t *v1127; // [rsp+130h] [rbp-10118h]
  __int64 v1128; // [rsp+138h] [rbp-10110h]
  const LZ4HC_CCtx_internal *v1129; // [rsp+140h] [rbp-10108h]
  __int64 v1130; // [rsp+148h] [rbp-10100h]
  unsigned __int64 v1131; // [rsp+150h] [rbp-100F8h]
  unsigned __int64 v1132; // [rsp+158h] [rbp-100F0h]
  unsigned __int64 v1133; // [rsp+160h] [rbp-100E8h]
  char *v1134; // [rsp+168h] [rbp-100E0h]
  unsigned __int64 v1135; // [rsp+170h] [rbp-100D8h]
  __int64 v1136; // [rsp+178h] [rbp-100D0h]
  char *v1137; // [rsp+180h] [rbp-100C8h]
  __int64 v1138; // [rsp+188h] [rbp-100C0h]
  int *v1139; // [rsp+190h] [rbp-100B8h]
  char *v1140; // [rsp+198h] [rbp-100B0h]
  char *v1141; // [rsp+1A0h] [rbp-100A8h]
  void *v1142; // [rsp+1A8h] [rbp-100A0h]
  char *v1143; // [rsp+1B0h] [rbp-10098h]
  unsigned __int64 v1144; // [rsp+1B8h] [rbp-10090h]
  unsigned __int64 v1145; // [rsp+1C0h] [rbp-10088h]
  __int64 v1146; // [rsp+1C8h] [rbp-10080h]
  const uint8_t *v1147; // [rsp+1D0h] [rbp-10078h]
  const uint8_t *v1148; // [rsp+1D8h] [rbp-10070h]
  int v1149; // [rsp+1E0h] [rbp-10068h] BYREF
  __int64 v1150; // [rsp+1E4h] [rbp-10064h]
  int v1151; // [rsp+1ECh] [rbp-1005Ch]
  int v1152; // [rsp+1F0h] [rbp-10058h]
  __int64 v1153; // [rsp+1F4h] [rbp-10054h]
  int v1154; // [rsp+1FCh] [rbp-1004Ch]
  int v1155; // [rsp+200h] [rbp-10048h]
  __int64 v1156; // [rsp+204h] [rbp-10044h]
  int v1157; // [rsp+20Ch] [rbp-1003Ch]
  int v1158; // [rsp+210h] [rbp-10038h]
  __int64 v1159; // [rsp+214h] [rbp-10034h]
  _DWORD v1160[4]; // [rsp+21Ch] [rbp-1002Ch]
  char v1161; // [rsp+22Ch] [rbp-1001Ch] BYREF
  char v1162; // [rsp+230h] [rbp-10018h] BYREF

  v9 = ctx;
  v10 = limit;
  end = ctx->end;
  v12 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v9);
  v13 = end - v12 - v9->lowLimit;
  if ( v13 >= 0x10000 )
  {
    v9->dictCtx = 0;
    return LZ4HC_compress_generic_noDictCtx(v9, src, dst, srcSizePtr, dstCapacity, cLevel, limit);
  }
  v1142 = src;
  v1139 = srcSizePtr;
  v1143 = dst;
  v1016 = v9;
  if ( v13 || *v1139 < 4097 )
  {
    v33 = 0;
    if ( dstCapacity <= 0 && limit == fillOutput )
      return v33;
    v34 = *v1139;
    if ( v34 > 0x7E000000 )
      return v33;
    v9->end = &end[v34];
    v35 = 9;
    if ( cLevel > 0 )
      v35 = cLevel;
    v36 = 12;
    LODWORD(v1148) = v35;
    if ( v35 < 13 )
      v36 = v35;
    v1111 = dword_597B70[3 * v36 + 1];
    if ( v36 <= 9 )
    {
      v1077 = 0x1A00uLL >> v36;
      v37 = (char *)v1142;
      v1147 = (const uint8_t *)v1142 + v34;
      v38 = v1143;
      v39 = &v1143[dstCapacity];
      *v1139 = 0;
      v40 = (unsigned __int64)(v39 - 5);
      v1146 = (__int64)v39;
      if ( limit != fillOutput )
        v40 = (unsigned __int64)v39;
      v1122 = v40;
      if ( (int)v34 >= 13 )
      {
        v41 = v37;
        v1070 = v38;
        v1115 = (unsigned __int64)&v37[v34 - 12];
        if ( v1115 < (unsigned __int64)v37 )
          goto LABEL_1922;
        v42 = (char *)v1142 + v34 - 5;
        v43 = v42 - 7;
        v1131 = (unsigned __int64)(v42 - 3);
        v1017 = v42;
        v1137 = v42 - 1;
        v44 = (char *)v1142;
        v1121 = 0;
        v1123 = 0;
        v1112 = 0;
        v1092 = 0;
        v45 = 0;
        v1070 = v1143;
        v46 = (char *)v1142;
        v990 = (unsigned __int64)v43;
        while ( 1 )
        {
          dictCtx = v9->dictCtx;
          v495 = *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9);
          dictBase = v9->dictBase;
          v1135 = (unsigned __int64)(dictBase - 1);
          v1052 = (__int64)v45;
          v1060 = v46;
          v496 = v46;
          v1008 = v12;
          while ( 1 )
          {
            lowLimit = (_DWORD)v496 - (_DWORD)v12 - 0xFFFF;
            if ( v9->lowLimit + 0x10000 > (int)v496 - (int)v12 )
              lowLimit = v9->lowLimit;
            dictLimit = v9->dictLimit;
            v499 = *(unsigned int *)v496;
            v1035 = (_DWORD)v496 - (_DWORD)v12;
            if ( v495 < (int)v496 - (int)v12 )
            {
              v500 = v495;
              if ( (((_BYTE)v1035 - (_BYTE)v495) & 1) != 0 )
              {
                v501 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v495]) >> 17;
                v502 = v495 - v9->hashTable[v501];
                if ( v502 >= 0xFFFF )
                  LOWORD(v502) = -1;
                v9->chainTable[(unsigned __int16)v495] = v502;
                v9->hashTable[v501] = v495;
                v500 = v495 + 1LL;
              }
              if ( v1035 != v495 + 1LL )
              {
                do
                {
                  v503 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v500]) >> 17;
                  v504 = v500 - v9->hashTable[v503];
                  if ( v504 >= 0xFFFF )
                    LOWORD(v504) = -1;
                  v9->chainTable[(unsigned __int16)v500] = v504;
                  v9->hashTable[v503] = v500;
                  v505 = v500 + 1;
                  v506 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v500 + 1]) >> 17;
                  v507 = v500 - v9->hashTable[v506] + 1;
                  if ( v507 >= 0xFFFF )
                    LOWORD(v507) = -1;
                  v9->chainTable[(unsigned __int16)v505] = v507;
                  v9->hashTable[v506] = v505;
                  v500 += 2;
                }
                while ( v500 != v1035 );
              }
            }
            *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = v1035;
            v1005 = v496;
            v508 = v9->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v496) >> 17];
            v1029 = v44 + 4;
            v996 = v44;
            v1089 = v44 + 12;
            LODWORD(v509) = 3;
            if ( v508 >= lowLimit )
            {
              v511 = 0x100000001LL * v499;
              v1067 = (uint8_t *)&v12[dictLimit];
              v1136 = (__int64)&v12[dictLimit + 8];
              v512 = 0;
              v509 = 3;
              v510 = v1111;
              v513 = 0;
              j = v990;
              while ( 1 )
              {
                if ( (unsigned int)dictLimit > v508 )
                {
                  if ( *(_DWORD *)&dictBase[v508] != (_DWORD)v499 )
                    goto LABEL_1063;
                  v1039 = v509;
                  v524 = &v996[(unsigned int)dictLimit - v508];
                  v525 = v524;
                  if ( v524 > v1017 )
                    v525 = v1017;
                  v518 = &dictBase[v508 + 4];
                  v526 = v525 - 7;
                  v517 = v1029;
                  if ( v525 - 7 <= v1029 )
                    goto LABEL_1028;
                  v527 = *(_QWORD *)v518 ^ *(_QWORD *)v1029;
                  if ( v527 )
                  {
                    _BitScanForward64(&v527, v527);
                    v519 = (unsigned int)v527 >> 3;
                  }
                  else
                  {
                    v518 = &dictBase[v508 + 12];
                    v517 = v1089;
                    if ( v1089 < v526 )
                    {
                      while ( *(_QWORD *)v518 == *(_QWORD *)v517 )
                      {
                        v517 += 8;
                        v518 += 8;
LABEL_1028:
                        if ( v517 >= v526 )
                          goto LABEL_991;
                      }
                      _BitScanForward64(&v533, *(_QWORD *)v518 ^ *(_QWORD *)v517);
                      v519 = (_DWORD)v517 + (v533 >> 3) - (_DWORD)v1029;
                      j = v990;
                    }
                    else
                    {
LABEL_991:
                      if ( v517 < v525 - 3 && *(_DWORD *)v518 == *(_DWORD *)v517 )
                      {
                        v517 += 4;
                        v518 += 4;
                      }
                      j = v990;
                      if ( v517 < v525 - 1 && *(_WORD *)v518 == *(_WORD *)v517 )
                      {
                        v517 += 2;
                        v518 += 2;
                      }
                      if ( v517 < v525 && *v518 == *v517 )
                        LODWORD(v517) = (_DWORD)v517 + 1;
                      v519 = (_DWORD)v517 - (_DWORD)v1029;
                    }
                  }
                  v534 = v519 + 4;
                  if ( v524 < v1017 && &v996[v519 + 4] == v525 )
                  {
                    v521 = v1067;
                    v520 = v525;
                    if ( j <= (unsigned __int64)v525 )
                      goto LABEL_1052;
                    if ( *(_QWORD *)v1067 != *(_QWORD *)v525 )
                    {
                      _BitScanForward64(&v535, *(_QWORD *)v1067 ^ *(_QWORD *)v525);
                      v522 = (unsigned int)v535 >> 3;
                    }
                    else
                    {
                      v520 = v525 + 8;
                      v521 = (_QWORD *)v1136;
                      if ( (unsigned __int64)(v525 + 8) < j )
                      {
                        while ( *v521 == *(_QWORD *)v520 )
                        {
                          v520 += 8;
                          ++v521;
LABEL_1052:
                          if ( (unsigned __int64)v520 >= j )
                            goto LABEL_1001;
                        }
                        _BitScanForward64(&v536, *v521 ^ *(_QWORD *)v520);
                        v522 = (_DWORD)v520 + (v536 >> 3) - (_DWORD)v525;
                      }
                      else
                      {
LABEL_1001:
                        if ( (unsigned __int64)v520 < v1131 && *(_DWORD *)v521 == *(_DWORD *)v520 )
                        {
                          v520 += 4;
                          v521 = (_QWORD *)((char *)v521 + 4);
                        }
                        if ( v520 < v1137 && *(_WORD *)v521 == *(_WORD *)v520 )
                        {
                          v520 += 2;
                          v521 = (_QWORD *)((char *)v521 + 2);
                        }
                        if ( v520 < v1017 && *(_BYTE *)v521 == *v520 )
                          LODWORD(v520) = (_DWORD)v520 + 1;
                        v522 = (_DWORD)v520 - (_DWORD)v525;
                      }
                    }
                    v534 += v522;
                  }
                  v509 = v1039;
                  if ( v534 > (int)v1039 )
                  {
                    v1052 = (__int64)&v12[v508];
                    v509 = (unsigned int)v534;
                  }
                  goto LABEL_1063;
                }
                v528 = &v12[v508];
                if ( *(_WORD *)&v996[(int)v509 - 1] != *(_WORD *)&v528[(int)v509 - 1] || *(_DWORD *)v528 != (_DWORD)v499 )
                  goto LABEL_1063;
                v529 = v528 + 4;
                if ( j <= (unsigned __int64)v1029 )
                  break;
                v530 = *v529 ^ *(_QWORD *)v1029;
                if ( !v530 )
                {
                  v529 = v528 + 12;
                  v523 = v1089;
                  if ( (unsigned __int64)v1089 < j )
                  {
                    while ( *v529 == *(_QWORD *)v523 )
                    {
                      v523 += 8;
                      ++v529;
                      if ( (unsigned __int64)v523 >= j )
                        goto LABEL_1039;
                    }
                    _BitScanForward64(&v537, *v529 ^ *(_QWORD *)v523);
                    v532 = (_DWORD)v523 + (v537 >> 3) - (_DWORD)v1029;
                    goto LABEL_1059;
                  }
                  goto LABEL_1039;
                }
                _BitScanForward64(&v531, v530);
                v532 = (unsigned int)v531 >> 3;
LABEL_1059:
                v538 = v532 + 4;
                v539 = v1052;
                if ( v538 > (int)v509 )
                  v539 = (__int64)&v12[v508];
                v1052 = v539;
                if ( v538 >= (int)v509 )
                  v509 = (unsigned int)v538;
LABEL_1063:
                --v510;
                v516 = v1016->chainTable[(unsigned __int16)v508];
                if ( (v1077 & 1) == 0 || v516 != 1 )
                  goto LABEL_1093;
                if ( !v512 )
                {
                  v512 = 1;
                  if ( (unsigned __int16)v499 ^ WORD1(v499) | BYTE3(v499) ^ (unsigned __int8)v499 )
                    goto LABEL_1093;
                  v541 = v1029;
                  if ( j <= (unsigned __int64)v1029 )
                  {
LABEL_1074:
                    for ( i = 0x100000001LL * v499; v541 < v1017; i >>= 8 )
                    {
                      if ( *v541 != (_BYTE)i )
                        break;
                      ++v541;
                    }
                  }
                  else
                  {
                    while ( v511 == *(_QWORD *)v541 )
                    {
                      v541 += 8;
                      if ( (unsigned __int64)v541 >= j )
                        goto LABEL_1074;
                    }
                    _BitScanForward64(&v547, v511 ^ *(_QWORD *)v541);
                    LODWORD(v541) = (v547 >> 3) + (_DWORD)v541;
                  }
                  v513 = (unsigned int)((_DWORD)v541 - (_DWORD)v1029) + 4LL;
                  v512 = 2;
                }
                v540 = v508 - 1;
                if ( v508 - 1 < lowLimit || v512 != 2 || (v512 = 2, (unsigned int)dictLimit - v508 < 3) )
                {
                  v12 = v1008;
                  goto LABEL_1093;
                }
                v1040 = v509;
                v543 = v1008;
                if ( v540 < (unsigned int)dictLimit )
                  v543 = dictBase;
                if ( *(_DWORD *)&v543[v540] != (_DWORD)v499 )
                {
                  v12 = v1008;
                  v509 = v1040;
LABEL_1093:
                  v508 -= v516;
                  if ( !v510 )
                    goto LABEL_1145;
                  goto LABEL_1094;
                }
                v544 = (unsigned __int64)v1017;
                if ( v540 < (unsigned int)dictLimit )
                  v544 = (unsigned __int64)&dictBase[dictLimit];
                v1098 = v1016->lowLimit;
                v1103 = &v543[v540];
                v545 = v1103 + 4;
                if ( v544 - 7 <= (unsigned __int64)(v1103 + 4) )
                {
LABEL_1086:
                  v546 = 0x100000001LL * v499;
                  for ( j = v990; (unsigned __int64)v545 < v544; v546 >>= 8 )
                  {
                    if ( *v545 != (_BYTE)v546 )
                      break;
                    ++v545;
                  }
                }
                else
                {
                  while ( v511 == *(_QWORD *)v545 )
                  {
                    v545 += 8;
                    if ( (unsigned __int64)v545 >= v544 - 7 )
                      goto LABEL_1086;
                  }
                  _BitScanForward64(&v548, v511 ^ *(_QWORD *)v545);
                  LODWORD(v545) = (v548 >> 3) + (_DWORD)v545;
                  j = v990;
                }
                v549 = (unsigned __int64)&dictBase[v1098];
                v550 = (unsigned int)((_DWORD)v545 - ((_DWORD)v1103 + 4));
                v551 = v550 + 4;
                v1120 = v550 + 4;
                if ( v540 < (unsigned int)dictLimit && &v1103[v550 + 4] == (const uint8_t *)v544 )
                {
                  v552 = 0x100000001LL * v499;
                  if ( ((8 * v551) & 0x18) != 0 )
                    v552 = 0x100000001LL
                         * ((v499 >> (32 - ((8 * v551) & 0x18u))) | (unsigned int)((_DWORD)v499 << ((8 * v551) & 0x18)));
                  v553 = (char *)v1067;
                  if ( j <= (unsigned __int64)v1067 )
                  {
LABEL_1104:
                    for ( k = v1067; v553 < v1017; v552 >>= 8 )
                    {
                      if ( *v553 != (_BYTE)v552 )
                        break;
                      ++v553;
                    }
                  }
                  else
                  {
                    while ( v552 == *(_QWORD *)v553 )
                    {
                      v553 += 8;
                      if ( (unsigned __int64)v553 >= j )
                        goto LABEL_1104;
                    }
                    _BitScanForward64(&v555, v552 ^ *(_QWORD *)v553);
                    LODWORD(v553) = (v555 >> 3) + (_DWORD)v553;
                    k = v1067;
                  }
                  v1120 += (unsigned int)((_DWORD)v553 - (_DWORD)k);
                }
                else
                {
                  k = v1067;
                }
                v556 = (unsigned __int64)k;
                if ( v540 < (unsigned int)dictLimit )
                  v556 = (unsigned __int64)&dictBase[v1098];
                v1149 = v499;
                v557 = (__int64)&v543[v540 - 1];
                do
                {
                  v558 = (_BYTE *)v557;
                  v559 = (_BYTE *)(v557 + 1);
                  if ( v557 + 1 < v556 + 4 )
                    break;
                  v557 -= 4;
                }
                while ( *(_DWORD *)(v558 - 3) == (_DWORD)v499 );
                v509 = v1040;
                if ( (unsigned __int64)v559 > v556 && *v558 == BYTE3(v499) )
                {
                  v560 = (unsigned __int8 *)&v1149 + 2;
                  do
                  {
                    v559 = v558;
                    if ( (unsigned __int64)v558 <= v556 )
                      break;
                    --v558;
                    v94 = *(v559 - 1) == *v560--;
                  }
                  while ( v94 );
                }
                v561 = (_DWORD)v1103 - (_DWORD)v559;
                if ( v540 >= (unsigned int)dictLimit
                  && (unsigned int)v1098 < (unsigned int)dictLimit
                  && &v1103[-v561] == v1067 )
                {
                  LOBYTE(v562) = BYTE3(v499);
                  v563 = v499;
                  if ( ((-8 * v561) & 0x18LL) != 0 )
                  {
                    HIDWORD(v564) = v499;
                    LODWORD(v564) = v499;
                    v563 = (unsigned __int64)(v564 << ((-8 * v561) & 0x18)) >> 32;
                    v562 = HIBYTE(v563);
                  }
                  v1149 = v563;
                  v565 = (_BYTE *)(v1135 + dictLimit);
                  do
                  {
                    v566 = v565;
                    v567 = v565 + 1;
                    if ( (unsigned __int64)(v565 + 1) < v549 + 4 )
                      break;
                    v565 -= 4;
                  }
                  while ( *(_DWORD *)(v566 - 3) == v563 );
                  j = v990;
                  if ( (unsigned __int64)v567 <= v549 )
                  {
                    v509 = v1040;
                  }
                  else
                  {
                    v94 = *v566 == (unsigned __int8)v562;
                    v509 = v1040;
                    if ( v94 )
                    {
                      v568 = (unsigned __int8 *)&v1149 + 2;
                      do
                      {
                        v567 = v566;
                        if ( (unsigned __int64)v566 <= v549 )
                          break;
                        --v566;
                        v94 = *(v567 - 1) == *v568--;
                      }
                      while ( v94 );
                    }
                  }
                  v561 += (_DWORD)dictBase + dictLimit - (_DWORD)v567;
                }
                v508 = v540 - v561;
                if ( v540 - v561 <= lowLimit )
                  v508 = lowLimit;
                v515 = v1120 + v540 - v508;
                if ( v1120 > v513 || v515 < v513 )
                {
                  v512 = 2;
                  if ( (unsigned int)dictLimit + ~v508 >= 3 )
                  {
                    if ( v515 >= v513 )
                      v515 = v513;
                    v12 = v1008;
                    if ( v515 > (int)v509 )
                    {
                      if ( v1005 - (char *)&v1008[v508] > 0xFFFF )
                        goto LABEL_1145;
                      v1052 = (__int64)&v1008[v508];
                      v509 = (unsigned int)v515;
                    }
                    v516 = v1016->chainTable[(unsigned __int16)v508];
                    if ( v508 < v516 )
                      goto LABEL_1145;
                    goto LABEL_1093;
                  }
                  v508 = dictLimit;
                }
                else
                {
                  v569 = v1120 + v540 - v513;
                  if ( (unsigned int)dictLimit + ~v569 < 3 )
                    v569 = dictLimit;
                  v512 = 2;
                  v508 = v569;
                }
                v12 = v1008;
                if ( !v510 )
                  goto LABEL_1145;
LABEL_1094:
                if ( v508 < lowLimit )
                  goto LABEL_1145;
              }
              v523 = v1029;
LABEL_1039:
              if ( (unsigned __int64)v523 < v1131 && *(_DWORD *)v529 == *(_DWORD *)v523 )
              {
                v523 += 4;
                v529 = (_QWORD *)((char *)v529 + 4);
              }
              if ( v523 < v1137 && *(_WORD *)v529 == *(_WORD *)v523 )
              {
                v523 += 2;
                v529 = (_QWORD *)((char *)v529 + 2);
              }
              if ( v523 < v1017 && *(_BYTE *)v529 == *v523 )
                LODWORD(v523) = (_DWORD)v523 + 1;
              v532 = (_DWORD)v523 - (_DWORD)v1029;
              goto LABEL_1059;
            }
            v510 = v1111;
LABEL_1145:
            if ( v1035 - lowLimit > 0xFFFE )
            {
              v9 = v1016;
              v10 = limit;
              if ( (int)v509 >= 4 )
                break;
              goto LABEL_1177;
            }
            v9 = v1016;
            v10 = limit;
            if ( v510 )
            {
              v570 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)dictCtx);
              v571 = &dictCtx->end[-v570];
              v572 = dictCtx->hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v1005) >> 17];
              v573 = v572 + lowLimit - (_DWORD)v571;
              if ( v1035 - v573 <= 0xFFFF )
              {
                while ( 1 )
                {
                  if ( !v510 )
                    goto LABEL_1176;
                  if ( *(_DWORD *)(v570 + v572) == (_DWORD)v499 )
                    break;
LABEL_1175:
                  --v510;
                  v582 = dictCtx->chainTable[(unsigned __int16)v572];
                  v572 -= v582;
                  v573 -= v582;
                  if ( v1035 - v573 >= 0x10000 )
                    goto LABEL_1176;
                }
                v575 = (unsigned __int64)&v571[(_QWORD)v996 - v572];
                if ( v575 > (unsigned __int64)v1017 )
                  v575 = (unsigned __int64)v1017;
                v576 = (_QWORD *)(v570 + v572 + 4);
                v577 = v575 - 7;
                if ( v575 - 7 <= (unsigned __int64)v1029 )
                {
                  v574 = v1029;
                }
                else
                {
                  if ( *v576 != *(_QWORD *)v1029 )
                  {
                    _BitScanForward64(&v578, *v576 ^ *(_QWORD *)v1029);
                    v579 = (unsigned int)v578 >> 3;
LABEL_1173:
                    v581 = v579 + 4;
                    if ( v581 > (int)v509 )
                    {
                      v1052 = (__int64)&v12[v573];
                      LODWORD(v509) = v581;
                    }
                    goto LABEL_1175;
                  }
                  v576 = (_QWORD *)(v570 + v572 + 12);
                  v574 = v1089;
                  if ( (unsigned __int64)v1089 < v577 )
                  {
                    while ( *v576 == *v574 )
                    {
                      ++v574;
                      ++v576;
                      if ( (unsigned __int64)v574 >= v577 )
                        goto LABEL_1162;
                    }
                    _BitScanForward64(&v580, *v576 ^ *v574);
                    v579 = (_DWORD)v574 + (v580 >> 3) - (_DWORD)v1029;
                    goto LABEL_1173;
                  }
                }
LABEL_1162:
                if ( (unsigned __int64)v574 < v575 - 3 && *(_DWORD *)v576 == *(_DWORD *)v574 )
                {
                  v574 = (_QWORD *)((char *)v574 + 4);
                  v576 = (_QWORD *)((char *)v576 + 4);
                }
                if ( (unsigned __int64)v574 < v575 - 1 && *(_WORD *)v576 == *(_WORD *)v574 )
                {
                  v574 = (_QWORD *)((char *)v574 + 2);
                  v576 = (_QWORD *)((char *)v576 + 2);
                }
                if ( (unsigned __int64)v574 < v575 && *(_BYTE *)v576 == *(_BYTE *)v574 )
                  LODWORD(v574) = (_DWORD)v574 + 1;
                v579 = (_DWORD)v574 - (_DWORD)v1029;
                goto LABEL_1173;
              }
            }
LABEL_1176:
            if ( (int)v509 >= 4 )
              break;
LABEL_1177:
            v44 = v996 + 1;
            v495 = v1035;
            v496 = v996 + 1;
            if ( v1115 < (unsigned __int64)(v996 + 1) )
            {
              v41 = v1060;
              goto LABEL_1922;
            }
          }
          v583 = (uint8_t *)v1052;
          v1138 = v1052;
          v584 = v509;
          v585 = v1092;
          while ( 1 )
          {
            v1132 = v584;
            v586 = v1005;
            v1125 = v583;
            v1005 = v585;
            v583 = (uint8_t *)v1112;
            v587 = v509;
LABEL_1183:
            v589 = v587;
            v590 = (unsigned __int64)&v586[v587];
            v591 = v586;
            v1141 = (char *)v590;
            v1126 = v587;
            v1026 = v586;
            if ( v590 > v1115 )
              break;
            v1129 = v9->dictCtx;
            v592 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v9);
            v1036 = v9->dictBase;
            v1057 = v9->dictLimit;
            v593 = v590 - 2 - (_DWORD)v592;
            v594 = v593 - 0xFFFF;
            if ( v9->lowLimit + 0x10000 > v593 )
              v594 = v9->lowLimit;
            v1009 = v594;
            v1063 = (_DWORD *)(v590 - 2);
            v1104 = v587 - 2;
            v1030 = *(unsigned int *)(v590 - 2);
            v595 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
            v1099 = v590 - 2 - (_DWORD)v592;
            if ( (unsigned int)v595 < v593 )
            {
              v596 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
              if ( (((_BYTE)v1099 - (_BYTE)v595) & 1) != 0 )
              {
                v597 = (unsigned int)(-1640531535 * *(_DWORD *)&v592[v595]) >> 17;
                v598 = v595 - v9->hashTable[v597];
                if ( v598 >= 0xFFFF )
                  LOWORD(v598) = -1;
                v9->chainTable[(unsigned __int16)v595] = v598;
                v9->hashTable[v597] = v595;
                v596 = v595 + 1;
              }
              if ( v1099 != v595 + 1 )
              {
                do
                {
                  v599 = (unsigned int)(-1640531535 * *(_DWORD *)&v592[v596]) >> 17;
                  v600 = v596 - v9->hashTable[v599];
                  if ( v600 >= 0xFFFF )
                    LOWORD(v600) = -1;
                  v9->chainTable[(unsigned __int16)v596] = v600;
                  v9->hashTable[v599] = v596;
                  v601 = v596 + 1;
                  v602 = (unsigned int)(-1640531535 * *(_DWORD *)&v592[v596 + 1]) >> 17;
                  v603 = v596 - v9->hashTable[v602] + 1;
                  if ( v603 >= 0xFFFF )
                    LOWORD(v603) = -1;
                  v9->chainTable[(unsigned __int16)v601] = v603;
                  v9->hashTable[v602] = v601;
                  v596 += 2;
                }
                while ( v596 != v1099 );
              }
            }
            v1114 = v587;
            v1053 = v583;
            *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = v1099;
            v604 = v9->hashTable[(unsigned int)(-1640531535 * *v1063) >> 17];
            v1090 = (char *)(v1063 + 1);
            v605 = v1030;
            LODWORD(v1130) = BYTE3(v1030);
            v588 = v1063;
            LOBYTE(v1135) = ((unsigned __int16)v1030 ^ WORD1(v1030) | BYTE3(v1030) ^ (unsigned __int8)v1030) == 0;
            v1109 = v1063 + 3;
            v1136 = v591 - (char *)v1063;
            v1068 = v592;
            if ( v604 >= v594 )
            {
              v1120 = -(__int64)v1104;
              v608 = 0x100000001LL * v1030;
              v1127 = &v1036[v1057];
              v1095 = (char *)&v592[v1057];
              v1145 = (unsigned __int64)&v592[v1057 + 8];
              v1148 = v592 - 1;
              v609 = v1057;
              v610 = (__int64)&v591[v589 - 3];
              v1128 = (__int64)(v1036 - 1);
              v1124 = (unsigned __int64)&v1036[v1057 - 1];
              v611 = 0;
              v607 = v1114;
              v606 = v1111;
              v612 = 0;
              while ( 1 )
              {
                v1041 = v607;
                if ( v609 > v604 )
                  break;
                v663 = v607;
                v664 = &v1068[v604];
                if ( *(_WORD *)((char *)v1026 + v663 - 1) == *(_WORD *)&v664[v1120 - 1 + v663]
                  && *(_DWORD *)v664 == v605 )
                {
                  if ( v1104 )
                  {
                    v665 = (_DWORD)v1095 - (_DWORD)v664;
                    if ( v1136 >= v1095 - (char *)v664 )
                      v665 = v1136;
                    v666 = 0;
                    do
                    {
                      v667 = v666;
                      if ( v666 <= v665 )
                        break;
                      --v666;
                    }
                    while ( *(_BYTE *)(v610 + v667) == v1148[v604 + v667] );
                    v588 = v1063;
                  }
                  else
                  {
                    LODWORD(v667) = 0;
                  }
                  v655 = v664 + 4;
                  if ( v990 <= (unsigned __int64)v1090 )
                  {
                    v654 = (char *)(v1063 + 1);
                  }
                  else
                  {
                    if ( *v655 != *(_QWORD *)v1090 )
                    {
                      _BitScanForward64(&v675, *v655 ^ *(_QWORD *)v1090);
                      v676 = (unsigned int)v675 >> 3;
                      goto LABEL_1377;
                    }
                    v655 = v664 + 12;
                    v654 = (char *)(v1063 + 3);
                    if ( (unsigned __int64)v1109 < v990 )
                    {
                      while ( *v655 == *(_QWORD *)v654 )
                      {
                        v654 += 8;
                        ++v655;
                        if ( (unsigned __int64)v654 >= v990 )
                          goto LABEL_1368;
                      }
                      _BitScanForward64(&v681, *v655 ^ *(_QWORD *)v654);
                      v676 = (_DWORD)v654 + (v681 >> 3) - (_DWORD)v1090;
                      v588 = v1063;
LABEL_1377:
                      v682 = v676 + 4 - v667;
                      if ( v682 <= (int)v1041 )
                        goto LABEL_1380;
                      v1005 = (char *)v588 + (int)v667;
                      v1053 = (uint8_t *)&v664[(int)v667];
                      v680 = (unsigned int)v682;
LABEL_1379:
                      v1041 = v680;
                      goto LABEL_1380;
                    }
                  }
LABEL_1368:
                  if ( (unsigned __int64)v654 >= v1131 )
                  {
                    if ( v654 >= v1137 )
                      goto LABEL_1372;
                  }
                  else
                  {
                    if ( *(_DWORD *)v655 == *(_DWORD *)v654 )
                    {
                      v654 += 4;
                      v655 = (_QWORD *)((char *)v655 + 4);
                    }
                    v588 = v1063;
                    if ( v654 >= v1137 )
                    {
LABEL_1372:
                      if ( v654 < v1017 )
                        goto LABEL_1373;
                      goto LABEL_1375;
                    }
                  }
                  if ( *(_WORD *)v655 == *(_WORD *)v654 )
                  {
                    v654 += 2;
                    v655 = (_QWORD *)((char *)v655 + 2);
                  }
                  v588 = v1063;
                  if ( v654 < v1017 )
                  {
LABEL_1373:
                    v588 = v1063;
                    if ( *(_BYTE *)v655 == *v654 )
                      LODWORD(v654) = (_DWORD)v654 + 1;
                  }
LABEL_1375:
                  v676 = (_DWORD)v654 - (_DWORD)v1090;
                  goto LABEL_1377;
                }
LABEL_1380:
                --v606;
                v683 = v1016->chainTable[(unsigned __int16)v604];
                if ( (v1077 & 1) == 0 )
                {
                  v607 = v1041;
LABEL_1385:
                  v605 = v1030;
                  v609 = v1057;
LABEL_1386:
                  v604 -= v683;
                  if ( !v606 )
                    goto LABEL_1388;
                  goto LABEL_1387;
                }
                v607 = v1041;
                if ( v683 != 1 )
                  goto LABEL_1385;
                v609 = v1057;
                if ( (_DWORD)v611 )
                {
                  v605 = v1030;
                }
                else
                {
                  v611 = 1;
                  v605 = v1030;
                  if ( !(_BYTE)v1135 )
                    goto LABEL_1386;
                  v613 = (char *)(v1063 + 1);
                  if ( v990 <= (unsigned __int64)v1090 )
                  {
LABEL_1204:
                    for ( m = 0x100000001LL * v1030; v613 < v1017; m >>= 8 )
                    {
                      if ( *v613 != (_BYTE)m )
                        break;
                      ++v613;
                    }
                  }
                  else
                  {
                    while ( v608 == *(_QWORD *)v613 )
                    {
                      v613 += 8;
                      if ( (unsigned __int64)v613 >= v990 )
                        goto LABEL_1204;
                    }
                    _BitScanForward64(&v615, v608 ^ *(_QWORD *)v613);
                    LODWORD(v613) = (v615 >> 3) + (_DWORD)v613;
                  }
                  v612 = (unsigned int)((_DWORD)v613 - (_DWORD)v1090) + 4LL;
                  v611 = 2;
                }
                v616 = v604 - 1;
                if ( v604 - 1 < v1009 )
                  goto LABEL_1386;
                if ( (_DWORD)v611 != 2 )
                  goto LABEL_1386;
                v611 = 2;
                if ( (unsigned int)v1057 - v604 < 3 )
                  goto LABEL_1386;
                v617 = v1068;
                if ( v616 < (unsigned int)v1057 )
                  v617 = v1036;
                if ( *(_DWORD *)&v617[v616] != v605 )
                {
                  v588 = v1063;
                  v605 = v1030;
                  goto LABEL_1386;
                }
                v618 = &v617[v616];
                v619 = (unsigned __int64)v1017;
                if ( v616 < (unsigned int)v1057 )
                  v619 = (unsigned __int64)v1127;
                v1085 = &v617[v616];
                v620 = (_DWORD)v618 + 4;
                v621 = v618 + 4;
                if ( v619 - 7 <= (unsigned __int64)(v618 + 4) )
                {
LABEL_1221:
                  for ( n = 0x100000001LL * v1030; (unsigned __int64)v621 < v619; n >>= 8 )
                  {
                    if ( *v621 != (_BYTE)n )
                      break;
                    ++v621;
                  }
                }
                else
                {
                  while ( v608 == *(_QWORD *)v621 )
                  {
                    v621 += 8;
                    if ( (unsigned __int64)v621 >= v619 - 7 )
                      goto LABEL_1221;
                  }
                  _BitScanForward64(&v623, v608 ^ *(_QWORD *)v621);
                  LODWORD(v621) = (v623 >> 3) + (_DWORD)v621;
                }
                v1075 = v1016->lowLimit;
                v624 = (unsigned __int64)&v1036[v1075];
                v625 = (unsigned int)((_DWORD)v621 - v620);
                v626 = v625 + 4;
                v627 = v1057;
                if ( v616 < (unsigned int)v1057 && &v1085[v625 + 4] == (const uint8_t *)v619 )
                {
                  v628 = 0x100000001LL * v1030;
                  if ( ((8 * (_BYTE)v626) & 0x18) != 0 )
                    v628 = 0x100000001LL
                         * ((v1030 >> (32 - ((8 * v626) & 0x18))) | (unsigned int)((_DWORD)v1030 << ((8 * v626) & 0x18)));
                  v629 = v1095;
                  if ( v990 <= (unsigned __int64)v1095 )
                  {
LABEL_1234:
                    for ( ii = v1095; v629 < v1017; v628 >>= 8 )
                    {
                      if ( *v629 != (_BYTE)v628 )
                        break;
                      ++v629;
                    }
                  }
                  else
                  {
                    while ( v628 == *(_QWORD *)v629 )
                    {
                      v629 += 8;
                      if ( (unsigned __int64)v629 >= v990 )
                        goto LABEL_1234;
                    }
                    _BitScanForward64(&v631, v628 ^ *(_QWORD *)v629);
                    LODWORD(v629) = (v631 >> 3) + (_DWORD)v629;
                    ii = v1095;
                  }
                  v626 += (unsigned int)((_DWORD)v629 - (_DWORD)ii);
                  v627 = v1057;
                }
                else
                {
                  ii = v1095;
                }
                v406 = v616 < v627;
                v632 = (unsigned __int64)ii;
                if ( v406 )
                  v632 = (unsigned __int64)&v1036[v1016->lowLimit];
                v1149 = v1030;
                v633 = (__int64)&v617[v616 - 1];
                do
                {
                  v634 = (_BYTE *)v633;
                  v635 = (_BYTE *)(v633 + 1);
                  if ( v633 + 1 < v632 + 4 )
                    break;
                  v633 -= 4;
                }
                while ( *(_DWORD *)(v634 - 3) == (_DWORD)v1030 );
                if ( (unsigned __int64)v635 > v632 && *v634 == (_BYTE)v1130 )
                {
                  v636 = (unsigned __int8 *)&v1149 + 2;
                  do
                  {
                    v635 = v634;
                    if ( (unsigned __int64)v634 <= v632 )
                      break;
                    --v634;
                    v94 = *(v635 - 1) == *v636--;
                  }
                  while ( v94 );
                }
                v637 = (_DWORD)v1085 - (_DWORD)v635;
                v609 = v1057;
                if ( v616 >= (unsigned int)v1057
                  && v1075 < (unsigned int)v1057
                  && &v1085[-v637] == (const uint8_t *)v1095 )
                {
                  LOBYTE(v638) = v1130;
                  v639 = v1030;
                  if ( ((-8 * v637) & 0x18LL) != 0 )
                  {
                    HIDWORD(v640) = v1030;
                    LODWORD(v640) = v1030;
                    v639 = (unsigned __int64)(v640 << ((-8 * v637) & 0x18)) >> 32;
                    v638 = HIBYTE(v639);
                  }
                  v1149 = v639;
                  v641 = (_BYTE *)v1124;
                  do
                  {
                    v642 = v641;
                    v643 = v641 + 1;
                    if ( (unsigned __int64)(v641 + 1) < v624 + 4 )
                      break;
                    v641 -= 4;
                  }
                  while ( *(_DWORD *)(v642 - 3) == v639 );
                  if ( (unsigned __int64)v643 <= v624 )
                  {
                    v607 = v1041;
                  }
                  else
                  {
                    v94 = *v642 == (unsigned __int8)v638;
                    v607 = v1041;
                    if ( v94 )
                    {
                      v644 = (unsigned __int8 *)&v1149 + 2;
                      do
                      {
                        v643 = v642;
                        if ( (unsigned __int64)v642 <= v624 )
                          break;
                        --v642;
                        v94 = *(v643 - 1) == *v644--;
                      }
                      while ( v94 );
                    }
                  }
                  v637 += (_DWORD)v1127 - (_DWORD)v643;
                  v609 = v1057;
                }
                v645 = v616 - v637;
                if ( v616 - v637 <= v1009 )
                  v645 = v1009;
                v646 = v626 + v616 - v645;
                if ( v626 > v612 || v646 < v612 )
                {
                  v648 = v609 + ~v645;
                  v604 = v645;
                  if ( v648 < 3 )
                    v604 = v609;
                  v611 = 2;
                  v605 = v1030;
                  if ( !v1104 && v648 >= 3 )
                  {
                    if ( v646 >= v612 )
                      v646 = v612;
                    if ( v646 > (int)v607 )
                    {
                      if ( (char *)v1063 - (char *)&v1068[v645] > 0xFFFF )
                      {
                        v588 = v1063;
                        goto LABEL_1388;
                      }
                      v1005 = (char *)v1063;
                      v1053 = (uint8_t *)&v1068[v645];
                      v607 = (unsigned int)v646;
                      v611 = 2;
                    }
                    if ( v645 < v1016->chainTable[(unsigned __int16)v645] )
                    {
                      v588 = v1063;
                      goto LABEL_1388;
                    }
                    v604 = v645 - v1016->chainTable[(unsigned __int16)v645];
                  }
                  v588 = v1063;
                  if ( !v606 )
                    goto LABEL_1388;
                }
                else
                {
                  v647 = v626 + v616 - v612;
                  if ( v609 + ~v647 < 3 )
                    v647 = v609;
                  v611 = 2;
                  v604 = v647;
                  v588 = v1063;
                  v605 = v1030;
                  if ( !v606 )
                    goto LABEL_1388;
                }
LABEL_1387:
                if ( v604 < v1009 )
                  goto LABEL_1388;
              }
              if ( *(_DWORD *)&v1036[v604] != v605 )
                goto LABEL_1380;
              v656 = v588;
              v657 = &v1036[v604];
              v658 = (char *)v656 + v609 - v604;
              v659 = v658;
              if ( v658 > v1017 )
                v659 = v1017;
              v660 = v657 + 4;
              v661 = v659 - 7;
              if ( v659 - 7 <= v1090 )
              {
                v649 = (char *)(v1063 + 1);
              }
              else
              {
                if ( *v660 != *(_QWORD *)v1090 )
                {
                  _BitScanForward64(&v662, *v660 ^ *(_QWORD *)v1090);
                  v650 = (unsigned int)v662 >> 3;
                  goto LABEL_1338;
                }
                v660 = v657 + 12;
                v649 = (char *)(v1063 + 3);
              }
              if ( v649 < v661 )
              {
                while ( *v660 == *(_QWORD *)v649 )
                {
                  v649 += 8;
                  ++v660;
                  if ( v649 >= v661 )
                    goto LABEL_1330;
                }
                _BitScanForward64(&v668, *v660 ^ *(_QWORD *)v649);
                v650 = (_DWORD)v649 + (v668 >> 3) - (_DWORD)v1090;
LABEL_1338:
                v1086 = v611;
                v669 = v650 + 4;
                if ( v658 >= v1017 )
                {
                  v670 = v1041;
                }
                else
                {
                  v670 = v1041;
                  if ( (char *)v1063 + v650 + 4 == v659 )
                  {
                    v652 = v1095;
                    v651 = v659;
                    if ( v990 <= (unsigned __int64)v659 )
                      goto LABEL_1358;
                    if ( *(_QWORD *)v1095 != *(_QWORD *)v659 )
                    {
                      _BitScanForward64(&v671, *(_QWORD *)v1095 ^ *(_QWORD *)v659);
                      v653 = (unsigned int)v671 >> 3;
                    }
                    else
                    {
                      v651 = v659 + 8;
                      v652 = (_QWORD *)v1145;
                      if ( (unsigned __int64)(v659 + 8) < v990 )
                      {
                        while ( *v652 == *(_QWORD *)v651 )
                        {
                          v651 += 8;
                          ++v652;
LABEL_1358:
                          if ( (unsigned __int64)v651 >= v990 )
                            goto LABEL_1291;
                        }
                        _BitScanForward64(&v677, *v652 ^ *(_QWORD *)v651);
                        v653 = (_DWORD)v651 + (v677 >> 3) - (_DWORD)v659;
                      }
                      else
                      {
LABEL_1291:
                        if ( (unsigned __int64)v651 < v1131 && *(_DWORD *)v652 == *(_DWORD *)v651 )
                        {
                          v651 += 4;
                          v652 = (_QWORD *)((char *)v652 + 4);
                        }
                        if ( v651 < v1137 && *(_WORD *)v652 == *(_WORD *)v651 )
                        {
                          v651 += 2;
                          v652 = (_QWORD *)((char *)v652 + 2);
                        }
                        if ( v651 < v1017 && *(_BYTE *)v652 == *v651 )
                          LODWORD(v651) = (_DWORD)v651 + 1;
                        v653 = (_DWORD)v651 - (_DWORD)v659;
                      }
                    }
                    v669 += v653;
                    if ( !v1104 )
                    {
LABEL_1362:
                      LODWORD(v674) = 0;
LABEL_1363:
                      v678 = v669 - v674;
                      v679 = (int)v678 <= v670;
                      v588 = v1063;
                      v611 = v1086;
                      if ( v679 )
                        goto LABEL_1380;
                      v1053 = (uint8_t *)&v1068[v604 + (int)v674];
                      v1005 = (char *)v1063 + (int)v674;
                      v680 = v678;
                      goto LABEL_1379;
                    }
LABEL_1345:
                    v672 = v1016->lowLimit - (unsigned __int64)v604;
                    if ( v1136 >= v672 )
                      LODWORD(v672) = v1136;
                    v673 = 0;
                    do
                    {
                      v674 = v673;
                      if ( v673 <= (int)v672 )
                        break;
                      --v673;
                    }
                    while ( *(_BYTE *)(v610 + v674) == *(_BYTE *)(v1128 + v604 + v674) );
                    goto LABEL_1363;
                  }
                }
                if ( !v1104 )
                  goto LABEL_1362;
                goto LABEL_1345;
              }
LABEL_1330:
              if ( v649 < v659 - 3 && *(_DWORD *)v660 == *(_DWORD *)v649 )
              {
                v649 += 4;
                v660 = (_QWORD *)((char *)v660 + 4);
              }
              if ( v649 < v659 - 1 && *(_WORD *)v660 == *(_WORD *)v649 )
              {
                v649 += 2;
                v660 = (_QWORD *)((char *)v660 + 2);
                if ( v649 >= v659 )
                  goto LABEL_1290;
              }
              else if ( v649 >= v659 )
              {
LABEL_1290:
                v650 = (_DWORD)v649 - (_DWORD)v1090;
                goto LABEL_1338;
              }
              if ( *(_BYTE *)v660 == *v649 )
                LODWORD(v649) = (_DWORD)v649 + 1;
              goto LABEL_1290;
            }
            v606 = v1111;
            v607 = v1114;
LABEL_1388:
            v684 = v1129;
            v685 = v607;
            if ( v1099 - v1009 <= 0xFFFE )
            {
              if ( v606 )
              {
                v686 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v1129);
                v687 = &v1129->end[-v686];
                v688 = v1129->hashTable[(unsigned int)(-1640531535 * *v588) >> 17];
                if ( v1099 - (v688 + v1009 - (unsigned int)v687) <= 0xFFFF )
                {
                  v689 = v688 + v1009 - (_DWORD)v687;
                  while ( 1 )
                  {
                    if ( !v606 )
                      goto LABEL_1426;
                    if ( *(_DWORD *)(v686 + v688) == v605 )
                      break;
LABEL_1425:
                    --v606;
                    v703 = v684->chainTable[(unsigned __int16)v688];
                    v688 -= v703;
                    v689 -= v703;
                    if ( v1099 - v689 >= 0x10000 )
                      goto LABEL_1426;
                  }
                  v693 = (char *)&v687[(_QWORD)v588 - v688];
                  if ( v693 > v1017 )
                    v693 = v1017;
                  v691 = (_QWORD *)(v686 + v688 + 4);
                  v694 = (unsigned __int64)(v693 - 7);
                  v690 = (char *)(v1063 + 1);
                  if ( v693 - 7 <= v1090 )
                    goto LABEL_1412;
                  v695 = *v691 ^ *(_QWORD *)v1090;
                  if ( v695 )
                  {
                    _BitScanForward64(&v695, v695);
                    v692 = (unsigned int)v695 >> 3;
                  }
                  else
                  {
                    v691 = (_QWORD *)(v686 + v688 + 12);
                    v690 = (char *)(v1063 + 3);
                    if ( (unsigned __int64)v1109 < v694 )
                    {
                      while ( *v691 == *(_QWORD *)v690 )
                      {
                        v690 += 8;
                        ++v691;
LABEL_1412:
                        if ( (unsigned __int64)v690 >= v694 )
                          goto LABEL_1392;
                      }
                      _BitScanForward64(&v696, *v691 ^ *(_QWORD *)v690);
                      v692 = (_DWORD)v690 + (v696 >> 3) - (_DWORD)v1090;
                      v684 = v1129;
                    }
                    else
                    {
LABEL_1392:
                      if ( v690 < v693 - 3 && *(_DWORD *)v691 == *(_DWORD *)v690 )
                      {
                        v690 += 4;
                        v691 = (_QWORD *)((char *)v691 + 4);
                      }
                      v684 = v1129;
                      if ( v690 < v693 - 1 && *(_WORD *)v691 == *(_WORD *)v690 )
                      {
                        v690 += 2;
                        v691 = (_QWORD *)((char *)v691 + 2);
                      }
                      if ( v690 < v693 && *(_BYTE *)v691 == *v690 )
                        LODWORD(v690) = (_DWORD)v690 + 1;
                      v692 = (_DWORD)v690 - (_DWORD)v1090;
                    }
                  }
                  v697 = v692 + 4;
                  if ( v1104 )
                  {
                    v698 = v684->dictLimit - (unsigned __int64)v688;
                    if ( v1136 >= v698 )
                      LODWORD(v698) = v1136;
                    v699 = (int)v698;
                    v700 = 0;
                    do
                    {
                      v701 = v700;
                      if ( v700 <= v699 )
                        break;
                      --v700;
                    }
                    while ( *((_BYTE *)v1026 + v1126 + v701 - 3) == *(_BYTE *)(v686 - 1 + v688 + v701) );
                    v588 = v1063;
                  }
                  else
                  {
                    LODWORD(v701) = 0;
                  }
                  v605 = v1030;
                  v702 = v697 - v701;
                  if ( v702 > (int)v685 )
                  {
                    v1053 = (uint8_t *)&v1068[v689 + (int)v701];
                    v1005 = (char *)v588 + (int)v701;
                    v685 = (unsigned int)v702;
                  }
                  goto LABEL_1425;
                }
              }
            }
LABEL_1426:
            v509 = v685;
            v704 = v1114;
            if ( (_DWORD)v685 == v1114 )
            {
              v1112 = (__int64)v1053;
              v889 = v1005;
              v9 = v1016;
              v10 = limit;
              v890 = (unsigned __int64)v1060;
              v591 = (char *)v1026;
              goto LABEL_1791;
            }
            v705 = (char *)v1026;
            v9 = v1016;
            v10 = limit;
            v583 = v1053;
            if ( v996 >= (char *)v1026 )
            {
              v707 = (char *)v1026;
              v708 = (char *)v1125;
              v709 = v1114;
              v586 = v1005;
            }
            else
            {
              v586 = v1005;
              if ( (char *)v1026 + v1132 > v1005 )
                v705 = v996;
              v706 = (char *)v1125;
              if ( (char *)v1026 + v1132 > v1005 )
              {
                v706 = (char *)v1138;
                v704 = v1132;
              }
              v707 = v705;
              v708 = v706;
              v709 = v704;
            }
            v1125 = v1053;
            v587 = v509;
            if ( v586 - v707 < 3 )
              goto LABEL_1183;
            v1134 = v708;
            while ( 1 )
            {
              LODWORD(v1140) = v709;
              v710 = 18;
              if ( v709 < 19 )
                v710 = v709;
              LODWORD(v1124) = v710;
              v1132 = (unsigned __int64)&v707[v710];
              v1126 = (unsigned __int64)&v707[v709];
              v1133 = v709;
              v1145 = v1126 + 3;
              v711 = v1005;
              v1127 = (const uint8_t *)v707;
LABEL_1440:
              v712 = (_DWORD)v711 - (_DWORD)v707;
              if ( v711 - v707 <= 17 )
              {
                v713 = v712 + v509 - 4;
                if ( v1132 <= (unsigned __int64)&v711[(int)v509 - 4] )
                  v713 = v1124;
                v679 = v713 <= v712;
                v714 = v713 - v712;
                if ( !v679 )
                {
                  v711 += v714;
                  v583 += v714;
                  v509 = (unsigned int)(v509 - v714);
                }
              }
              v715 = (unsigned __int64)v711;
              v1112 = (__int64)v583;
              v716 = (int)v509;
              v717 = (unsigned __int64)&v711[(int)v509];
              v1141 = (char *)v717;
              if ( v717 > v1115 )
                goto LABEL_1810;
              v1076 = v509;
              v1128 = (int)v509;
              v718 = (_DWORD *)(v717 - 3);
              v1027 = v9->dictCtx;
              v719 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v9);
              v997 = v9->dictBase;
              v1010 = v9->dictLimit;
              v720 = v717 - 3 - (_DWORD)v719;
              v721 = v720 - 0xFFFF;
              if ( v9->lowLimit + 0x10000 > v720 )
                v721 = v9->lowLimit;
              v1064 = (_DWORD)v718 - v715;
              v722 = *(unsigned int *)(v717 - 3);
              v723 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
              v1069 = v720;
              if ( (unsigned int)v723 < v720 )
              {
                v724 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
                if ( (((_BYTE)v720 - (_BYTE)v723) & 1) != 0 )
                {
                  v725 = (unsigned int)(-1640531535 * *(_DWORD *)&v719[v723]) >> 17;
                  v726 = v723 - v9->hashTable[v725];
                  if ( v726 >= 0xFFFF )
                    LOWORD(v726) = -1;
                  v9->chainTable[(unsigned __int16)v723] = v726;
                  v9->hashTable[v725] = v723;
                  v724 = v723 + 1;
                }
                if ( v1069 != v723 + 1 )
                {
                  do
                  {
                    v727 = (unsigned int)(-1640531535 * *(_DWORD *)&v719[v724]) >> 17;
                    v728 = v724 - v9->hashTable[v727];
                    if ( v728 >= 0xFFFF )
                      LOWORD(v728) = -1;
                    v9->chainTable[(unsigned __int16)v724] = v728;
                    v9->hashTable[v727] = v724;
                    v729 = v724 + 1;
                    v730 = (unsigned int)(-1640531535 * *(_DWORD *)&v719[v724 + 1]) >> 17;
                    v731 = v724 - v9->hashTable[v730] + 1;
                    if ( v731 >= 0xFFFF )
                      LOWORD(v731) = -1;
                    v9->chainTable[(unsigned __int16)v729] = v731;
                    v9->hashTable[v730] = v729;
                    v724 += 2;
                  }
                  while ( v724 != v1069 );
                }
              }
              *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = v1069;
              v732 = v9->hashTable[(unsigned int)(-1640531535 * *v718) >> 17];
              v1031 = (char *)(v718 + 1);
              LODWORD(v1135) = BYTE3(v722);
              v1087 = ((unsigned __int16)v722 ^ WORD1(v722) | BYTE3(v722) ^ (unsigned __int8)v722) == 0;
              v1100 = (char *)(v718 + 3);
              v1105 = v715 - (_QWORD)v718;
              v1096 = v715;
              v1037 = v718;
              v1058 = v719;
              if ( v732 >= v721 )
              {
                v734 = v1010;
                v735 = 0x100000001LL * v722;
                v1125 = (uint8_t *)&v997[v1010];
                v1006 = (char *)&v719[v1010];
                v1130 = (__int64)&v719[v1010 + 8];
                v1129 = (const LZ4HC_CCtx_internal *)(v719 - 1);
                v736 = v715 + v1128 - 4;
                v1136 = (__int64)(v997 - 1);
                v1138 = (__int64)&v997[v1010 - 1];
                v737 = 0;
                v1042 = v1076;
                v733 = v1111;
                v738 = 0;
                v1120 = v722;
                while ( 1 )
                {
                  if ( v734 > v732 )
                  {
                    if ( *(_DWORD *)&v997[v732] != (_DWORD)v722 )
                      goto LABEL_1615;
                    v777 = &v997[v732];
                    v779 = (char *)v718 + v734 - v732;
                    v778 = v779;
                    if ( v779 > v1017 )
                      v779 = v1017;
                    v768 = v777 + 4;
                    v780 = v779 - 7;
                    v767 = v1031;
                    if ( v779 - 7 > v1031 )
                    {
                      v781 = *(_QWORD *)v768 ^ *(_QWORD *)v1031;
                      if ( v781 )
                      {
                        _BitScanForward64(&v781, v781);
                        v769 = (unsigned int)v781 >> 3;
                        v766 = v990;
                        goto LABEL_1579;
                      }
                      v768 = v777 + 12;
                      v767 = v1100;
                    }
                    if ( v767 >= v780 )
                    {
LABEL_1575:
                      if ( v767 >= v779 - 3 )
                      {
                        v766 = v990;
                      }
                      else
                      {
                        v766 = v990;
                        if ( *(_DWORD *)v768 == *(_DWORD *)v767 )
                        {
                          v767 += 4;
                          v768 += 4;
                        }
                      }
                      if ( v767 < v779 - 1 && *(_WORD *)v768 == *(_WORD *)v767 )
                      {
                        v767 += 2;
                        v768 += 2;
                      }
                      if ( v767 < v779 && *v768 == *v767 )
                        LODWORD(v767) = (_DWORD)v767 + 1;
                      v769 = (_DWORD)v767 - (_DWORD)v1031;
                    }
                    else
                    {
                      while ( *(_QWORD *)v768 == *(_QWORD *)v767 )
                      {
                        v767 += 8;
                        v768 += 8;
                        if ( v767 >= v780 )
                          goto LABEL_1575;
                      }
                      _BitScanForward64((unsigned __int64 *)&v768, *(_QWORD *)v768 ^ *(_QWORD *)v767);
                      v769 = (_DWORD)v767 + ((unsigned __int64)v768 >> 3) - (_DWORD)v1031;
                      v766 = v990;
                    }
LABEL_1579:
                    v786 = v769 + 4;
                    if ( v778 < v1017 && (char *)v1037 + v769 + 4 == v779 )
                    {
                      v772 = (unsigned __int64)v1006;
                      v771 = v779;
                      if ( v766 <= (unsigned __int64)v779 )
                        goto LABEL_1598;
                      if ( *(_QWORD *)v1006 != *(_QWORD *)v779 )
                      {
                        _BitScanForward64(&v787, *(_QWORD *)v1006 ^ *(_QWORD *)v779);
                        v776 = (unsigned int)v787 >> 3;
                        goto LABEL_1601;
                      }
                      v771 = v779 + 8;
                      v772 = v1130;
                      if ( (unsigned __int64)(v779 + 8) < v766 )
                      {
                        while ( *(_QWORD *)v772 == *(_QWORD *)v771 )
                        {
                          v771 += 8;
                          v772 += 8LL;
LABEL_1598:
                          if ( (unsigned __int64)v771 >= v766 )
                            goto LABEL_1530;
                        }
                        _BitScanForward64(&v772, *(_QWORD *)v772 ^ *(_QWORD *)v771);
                        v776 = (_DWORD)v771 + (v772 >> 3) - (_DWORD)v779;
LABEL_1601:
                        v770 = v997;
                        goto LABEL_1602;
                      }
LABEL_1530:
                      if ( (unsigned __int64)v771 >= v1131 )
                      {
                        v770 = v997;
                      }
                      else
                      {
                        v770 = v997;
                        if ( *(_DWORD *)v772 == *(_DWORD *)v771 )
                        {
                          v771 += 4;
                          v772 += 4LL;
                          if ( v771 >= v1137 )
                            goto LABEL_1549;
LABEL_1547:
                          if ( *(_WORD *)v772 == *(_WORD *)v771 )
                          {
                            v771 += 2;
                            v772 += 2LL;
                          }
LABEL_1549:
                          if ( v771 < v1017 && *(_BYTE *)v772 == *v771 )
                            LODWORD(v771) = (_DWORD)v771 + 1;
                          v776 = (_DWORD)v771 - (_DWORD)v779;
LABEL_1602:
                          v786 += v776;
                          v718 = v1037;
                          if ( !v1064 )
                          {
LABEL_1603:
                            LODWORD(v790) = 0;
                            v715 = v1096;
LABEL_1604:
                            v792 = v786 - v790;
                            v734 = v1010;
                            if ( v792 <= (int)v1042 )
                              goto LABEL_1615;
                            v1121 = (unsigned __int64)&v1058[v732 + (int)v790];
                            v1123 = (__int64)v718 + (int)v790;
                            v793 = (unsigned int)v792;
                            goto LABEL_1614;
                          }
LABEL_1585:
                          v788 = &v770[v1016->lowLimit] - v777;
                          if ( v1105 >= v788 )
                            LODWORD(v788) = v1105;
                          v789 = 0;
                          do
                          {
                            v790 = v789;
                            if ( v789 <= (int)v788 )
                              break;
                            --v789;
                          }
                          while ( *(_BYTE *)(v736 + v790) == *(_BYTE *)(v1136 + v732 + v790) );
                          v715 = v1096;
                          v722 = v1120;
                          goto LABEL_1604;
                        }
                      }
                      if ( v771 < v1137 )
                        goto LABEL_1547;
                      goto LABEL_1549;
                    }
                    v718 = v1037;
                    v770 = v997;
                    if ( !v1064 )
                      goto LABEL_1603;
                    goto LABEL_1585;
                  }
                  v782 = (char *)&v1058[v732];
                  if ( *(_WORD *)(v715 + (int)v1042 - 1) != *(_WORD *)&v782[(int)v1042 - v1064 - 1]
                    || *(_DWORD *)v782 != (_DWORD)v722 )
                  {
                    v734 = v1010;
                    goto LABEL_1615;
                  }
                  if ( v1064 )
                  {
                    v783 = (_DWORD)v1006 - (_DWORD)v782;
                    if ( v1105 >= v1006 - v782 )
                      v783 = v1105;
                    v784 = 0;
                    do
                    {
                      v785 = v784;
                      if ( v784 <= v783 )
                        break;
                      --v784;
                    }
                    while ( *(_BYTE *)(v736 + v785) == *((_BYTE *)v1129->hashTable + v732 + v785) );
                    v722 = v1120;
                  }
                  else
                  {
                    LODWORD(v785) = 0;
                  }
                  v774 = (unsigned __int64)(v782 + 4);
                  v773 = v1031;
                  v734 = v1010;
                  if ( v990 <= (unsigned __int64)v1031 )
                  {
                    while ( 1 )
                    {
                      if ( (unsigned __int64)v773 >= v990 )
                        goto LABEL_1534;
LABEL_1610:
                      if ( *(_QWORD *)v774 != *(_QWORD *)v773 )
                        break;
                      v773 += 8;
                      v774 += 8LL;
                    }
                    _BitScanForward64(&v774, *(_QWORD *)v774 ^ *(_QWORD *)v773);
                    v775 = (_DWORD)v773 + (v774 >> 3) - (_DWORD)v1031;
                    v734 = v1010;
                  }
                  else
                  {
                    v791 = *(_QWORD *)v774 ^ *(_QWORD *)v1031;
                    if ( !v791 )
                    {
                      v774 = (unsigned __int64)(v782 + 12);
                      v773 = v1100;
                      if ( (unsigned __int64)v1100 < v990 )
                        goto LABEL_1610;
LABEL_1534:
                      if ( (unsigned __int64)v773 < v1131 && *(_DWORD *)v774 == *(_DWORD *)v773 )
                      {
                        v773 += 4;
                        v774 += 4LL;
                      }
                      v734 = v1010;
                      if ( v773 < v1137 )
                      {
                        if ( *(_WORD *)v774 == *(_WORD *)v773 )
                        {
                          v773 += 2;
                          v774 += 2LL;
                        }
                        v734 = v1010;
                      }
                      if ( v773 < v1017 )
                      {
                        v722 = v1120;
                        if ( *(_BYTE *)v774 == *v773 )
                          LODWORD(v773) = (_DWORD)v773 + 1;
                      }
                      v775 = (_DWORD)v773 - (_DWORD)v1031;
                      goto LABEL_1612;
                    }
                    _BitScanForward64(&v791, v791);
                    v775 = (unsigned int)v791 >> 3;
                  }
LABEL_1612:
                  v794 = v775 + 4 - v785;
                  if ( v794 <= (int)v1042 )
                    goto LABEL_1615;
                  v1123 = (__int64)v718 + (int)v785;
                  v1121 = (unsigned __int64)&v782[(int)v785];
                  v793 = (unsigned int)v794;
LABEL_1614:
                  v1042 = v793;
LABEL_1615:
                  --v733;
                  v795 = v1016->chainTable[(unsigned __int16)v732];
                  if ( (v1077 & 1) == 0 || v795 != 1 )
                    goto LABEL_1644;
                  if ( !v737 )
                  {
                    v737 = 1;
                    if ( !v1087 )
                      goto LABEL_1644;
                    v796 = v1031;
                    if ( v990 <= (unsigned __int64)v1031 )
                    {
LABEL_1622:
                      v797 = v735;
                      for ( jj = (int)v1031; v796 < v1017; v797 >>= 8 )
                      {
                        if ( *v796 != (_BYTE)v797 )
                          break;
                        ++v796;
                      }
                    }
                    else
                    {
                      while ( v735 == *(_QWORD *)v796 )
                      {
                        v796 += 8;
                        if ( (unsigned __int64)v796 >= v990 )
                          goto LABEL_1622;
                      }
                      _BitScanForward64(&v799, v735 ^ *(_QWORD *)v796);
                      LODWORD(v796) = (v799 >> 3) + (_DWORD)v796;
                      jj = (int)v1031;
                    }
                    v738 = (unsigned int)((_DWORD)v796 - jj) + 4LL;
                    v737 = 2;
                  }
                  v800 = v732 - 1;
                  if ( v732 - 1 < v721 )
                    goto LABEL_1644;
                  if ( v737 != 2 )
                    goto LABEL_1644;
                  v737 = 2;
                  if ( v734 - v732 < 3 )
                    goto LABEL_1644;
                  v801 = v1058;
                  if ( v800 < v734 )
                    v801 = v997;
                  if ( *(_DWORD *)&v801[v800] != (_DWORD)v722 )
                  {
                    v718 = v1037;
LABEL_1644:
                    v732 -= v795;
LABEL_1645:
                    if ( !v733 )
                      goto LABEL_1647;
                    goto LABEL_1646;
                  }
                  v802 = (uint8_t *)v1017;
                  if ( v800 < v734 )
                    v802 = v1125;
                  v803 = v1016->lowLimit;
                  v1091 = &v801[v800];
                  v740 = (uint8_t *)(v1091 + 4);
                  if ( v802 - 7 <= v1091 + 4 )
                  {
LABEL_1639:
                    for ( kk = v735; v740 < v802; kk >>= 8 )
                    {
                      if ( *v740 != (_BYTE)kk )
                        break;
                      ++v740;
                    }
                  }
                  else
                  {
                    while ( v735 == *(_QWORD *)v740 )
                    {
                      v740 += 8;
                      if ( v740 >= v802 - 7 )
                        goto LABEL_1639;
                    }
                    _BitScanForward64(&v739, v735 ^ *(_QWORD *)v740);
                    LODWORD(v740) = (v739 >> 3) + (_DWORD)v740;
                  }
                  v1148 = (const uint8_t *)v1016->lowLimit;
                  v741 = (unsigned __int64)&v997[v803];
                  v742 = (unsigned int)((_DWORD)v740 - ((_DWORD)v1091 + 4));
                  v734 = v1010;
                  v1110 = v742 + 4;
                  if ( v800 < (unsigned int)v1010 && &v1091[v742 + 4] == v802 )
                  {
                    v743 = v735;
                    v744 = (8 * ((_BYTE)v742 + 4)) & 0x18;
                    if ( v744 )
                    {
                      v734 = v1010;
                      v743 = 0x100000001LL
                           * ((v722 >> (32 - (unsigned __int8)v744)) | (unsigned int)((_DWORD)v722 << v744));
                    }
                    v745 = v1006;
                    if ( v990 <= (unsigned __int64)v1006 )
                    {
LABEL_1470:
                      for ( mm = v1006; v745 < v1017; v743 >>= 8 )
                      {
                        if ( *v745 != (_BYTE)v743 )
                          break;
                        ++v745;
                      }
                    }
                    else
                    {
                      while ( v743 == *(_QWORD *)v745 )
                      {
                        v745 += 8;
                        if ( (unsigned __int64)v745 >= v990 )
                          goto LABEL_1470;
                      }
                      _BitScanForward64(&v747, v743 ^ *(_QWORD *)v745);
                      LODWORD(v745) = (v747 >> 3) + (_DWORD)v745;
                      mm = v1006;
                    }
                    v1110 += (unsigned int)((_DWORD)v745 - (_DWORD)mm);
                  }
                  else
                  {
                    mm = v1006;
                  }
                  v748 = (unsigned __int64)mm;
                  if ( v800 < v734 )
                    v748 = v741;
                  v1149 = v722;
                  v749 = (__int64)&v801[v800 - 1];
                  do
                  {
                    v750 = (_BYTE *)v749;
                    v751 = (_BYTE *)(v749 + 1);
                    if ( v749 + 1 < v748 + 4 )
                      break;
                    v749 -= 4;
                  }
                  while ( *(_DWORD *)(v750 - 3) == (_DWORD)v722 );
                  v718 = v1037;
                  if ( (unsigned __int64)v751 > v748 && *v750 == (_BYTE)v1135 )
                  {
                    v752 = (unsigned __int8 *)&v1149 + 2;
                    do
                    {
                      v751 = v750;
                      if ( (unsigned __int64)v750 <= v748 )
                        break;
                      --v750;
                      v94 = *(v751 - 1) == *v752--;
                    }
                    while ( v94 );
                  }
                  v753 = (_DWORD)v1091 - (_DWORD)v751;
                  if ( v800 < v734 )
                    goto LABEL_1501;
                  v754 = v1110;
                  if ( (unsigned int)v1148 < v734 && &v1091[-v753] == (const uint8_t *)v1006 )
                  {
                    LOBYTE(v755) = v1135;
                    v756 = v722;
                    if ( ((-8 * v753) & 0x18LL) != 0 )
                    {
                      HIDWORD(v757) = v722;
                      LODWORD(v757) = v722;
                      v756 = (unsigned __int64)(v757 << ((-8 * v753) & 0x18)) >> 32;
                      v755 = HIBYTE(v756);
                    }
                    v1149 = v756;
                    v758 = (_BYTE *)v1138;
                    do
                    {
                      v759 = v758;
                      v760 = v758 + 1;
                      if ( (unsigned __int64)(v758 + 1) < v741 + 4 )
                        break;
                      v758 -= 4;
                    }
                    while ( *(_DWORD *)(v759 - 3) == v756 );
                    if ( (unsigned __int64)v760 <= v741 )
                    {
                      v718 = v1037;
                      v734 = v1010;
                    }
                    else
                    {
                      v94 = *v759 == (unsigned __int8)v755;
                      v718 = v1037;
                      v734 = v1010;
                      if ( v94 )
                      {
                        v761 = (unsigned __int8 *)&v1149 + 2;
                        do
                        {
                          v760 = v759;
                          if ( (unsigned __int64)v759 <= v741 )
                            break;
                          --v759;
                          v94 = *(v760 - 1) == *v761--;
                        }
                        while ( v94 );
                      }
                    }
                    v753 += (_DWORD)v1125 - (_DWORD)v760;
LABEL_1501:
                    v754 = v1110;
                  }
                  v762 = v800 - v753;
                  if ( v800 - v753 <= v721 )
                    v762 = v721;
                  v763 = v754 + v800 - v762;
                  v715 = v1096;
                  if ( v754 > v738 || v763 < v738 )
                  {
                    v765 = v734 + ~v762;
                    v732 = v762;
                    if ( v765 < 3 )
                      v732 = v734;
                    v737 = 2;
                    if ( v1064 || v765 < 3 )
                      goto LABEL_1645;
                    if ( v763 >= v738 )
                      v763 = v738;
                    if ( v763 > (int)v1042 )
                    {
                      if ( (char *)v718 - (char *)&v1058[v762] > 0xFFFF )
                        goto LABEL_1647;
                      v1123 = (__int64)v718;
                      v1121 = (unsigned __int64)&v1058[v762];
                      v1042 = v763;
                    }
                    if ( v762 < v1016->chainTable[(unsigned __int16)v762] )
                      goto LABEL_1647;
                    v732 = v762 - v1016->chainTable[(unsigned __int16)v762];
                    if ( !v733 )
                      goto LABEL_1647;
                  }
                  else
                  {
                    v764 = v754 + v800 - v738;
                    if ( v734 + ~v764 < 3 )
                      v764 = v734;
                    v737 = 2;
                    v732 = v764;
                    if ( !v733 )
                      goto LABEL_1647;
                  }
LABEL_1646:
                  if ( v732 < v721 )
                    goto LABEL_1647;
                }
              }
              v733 = v1111;
              v1042 = v1076;
LABEL_1647:
              if ( v1069 - v721 > 0xFFFE )
              {
                v1005 = (char *)v1123;
                v1054 = v1121;
              }
              else
              {
                if ( v733 )
                {
                  v805 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v1027);
                  v806 = &v1027->end[-v805];
                  v807 = v1027->hashTable[(unsigned int)(-1640531535 * *v718) >> 17];
                  v808 = v807 + v721 - (_DWORD)v806;
                  if ( v1069 - v808 <= 0xFFFF )
                  {
                    v809 = v1128 + v715 - 4;
                    v1005 = (char *)v1123;
                    v1054 = v1121;
                    while ( 1 )
                    {
                      if ( !v733 )
                        goto LABEL_1687;
                      if ( *(_DWORD *)(v805 + v807) == (_DWORD)v722 )
                        break;
LABEL_1686:
                      --v733;
                      v822 = v1027->chainTable[(unsigned __int16)v807];
                      v807 -= v822;
                      v808 -= v822;
                      if ( v1069 - v808 >= 0x10000 )
                        goto LABEL_1687;
                    }
                    v811 = (char *)&v806[(_QWORD)v718 - v807];
                    if ( v811 > v1017 )
                      v811 = v1017;
                    v812 = v805 + v807 + 4;
                    v813 = (unsigned __int64)(v811 - 7);
                    if ( v811 - 7 <= v1031 )
                    {
                      v810 = v1031;
                    }
                    else
                    {
                      if ( *(_QWORD *)v812 != *(_QWORD *)v1031 )
                      {
                        _BitScanForward64(&v814, *(_QWORD *)v812 ^ *(_QWORD *)v1031);
                        v815 = (unsigned int)v814 >> 3;
LABEL_1676:
                        v816 = v815 + 4;
                        if ( v1064 )
                        {
                          v817 = v1027->dictLimit - (unsigned __int64)v807;
                          if ( v1105 >= v817 )
                            LODWORD(v817) = v1105;
                          v818 = (int)v817;
                          v819 = 0;
                          do
                          {
                            v820 = v819;
                            if ( v819 <= v818 )
                              break;
                            --v819;
                          }
                          while ( *(_BYTE *)(v809 + v820) == *(_BYTE *)(v805 - 1 + v807 + v820) );
                        }
                        else
                        {
                          LODWORD(v820) = 0;
                        }
                        v718 = v1037;
                        v821 = v816 - (unsigned int)v820;
                        if ( (int)v821 > (int)v1042 )
                        {
                          v1054 = (unsigned __int64)&v1058[v808 + (int)v820];
                          v1005 = (char *)v1037 + (int)v820;
                          v1042 = v821;
                        }
                        goto LABEL_1686;
                      }
                      v812 = v805 + v807 + 12;
                      v810 = v1100;
                      if ( (unsigned __int64)v1100 < v813 )
                      {
                        while ( *(_QWORD *)v812 == *(_QWORD *)v810 )
                        {
                          v810 += 8;
                          v812 += 8LL;
                          if ( (unsigned __int64)v810 >= v813 )
                            goto LABEL_1665;
                        }
                        _BitScanForward64(&v812, *(_QWORD *)v812 ^ *(_QWORD *)v810);
                        v815 = (_DWORD)v810 + (v812 >> 3) - (_DWORD)v1031;
                        goto LABEL_1676;
                      }
                    }
LABEL_1665:
                    if ( v810 < v811 - 3 && *(_DWORD *)v812 == *(_DWORD *)v810 )
                    {
                      v810 += 4;
                      v812 += 4LL;
                    }
                    if ( v810 < v811 - 1 && *(_WORD *)v812 == *(_WORD *)v810 )
                    {
                      v810 += 2;
                      v812 += 2LL;
                    }
                    if ( v810 < v811 && *(_BYTE *)v812 == *v810 )
                      LODWORD(v810) = (_DWORD)v810 + 1;
                    v815 = (_DWORD)v810 - (_DWORD)v1031;
                    goto LABEL_1676;
                  }
                }
                v1005 = (char *)v1123;
                v1054 = v1121;
              }
LABEL_1687:
              v509 = v1042;
              if ( (_DWORD)v1042 == (_DWORD)v1076 )
              {
                v1121 = v1054;
                v1123 = (__int64)v1005;
                v9 = v1016;
                v10 = limit;
                v715 = v1096;
                v707 = (char *)v1127;
                v716 = v1128;
LABEL_1810:
                v907 = (int)v1140;
                if ( v1126 > v715 )
                  v907 = v715 - (_DWORD)v707;
                LODWORD(v1140) = v907;
                v908 = v707 - v1060;
                if ( v10 && (unsigned __int64)&v1070[v908 / 0xFF + 9 + v908] > v1122 )
                {
                  v943 = v1070;
                  goto LABEL_1953;
                }
                v909 = v1070 + 1;
                if ( v908 < 0xF )
                {
                  *v1070 = 16 * v908;
                }
                else
                {
                  v1044 = v707 - v1060;
                  v910 = v908 - 15;
                  *v1070 = -16;
                  if ( v910 >= 0xFF )
                  {
                    v1000 = v707 - 270 - v1060;
                    memset(v1070 + 1, 255, v1000 / 0xFF + 1);
                    v707 = (char *)v1127;
                    v10 = limit;
                    v9 = v1016;
                    v909 = &v1070[v1000 / 0xFF + 2];
                    LOBYTE(v910) = v1000 + v1000 / 0xFF;
                  }
                  *v909++ = v910;
                  v908 = v1044;
                }
                v911 = &v909[v908];
                v912 = v909 + 8;
                v913 = v909 + 8;
                if ( &v909[v908] > v909 + 8 )
                  v913 = &v909[v908];
                v914 = ((unsigned __int64)(v913 - v909 - 1) >> 3) + 1;
                v915 = v1060;
                v916 = v909;
                if ( v914 < 4 )
                  goto LABEL_1860;
                if ( v911 > v912 )
                  v912 = &v909[v908];
                v917 = (v912 - v909 - 1) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v909 < &v1060[v917 + 8] && (v915 = v1060, v916 = v909, &v909[v917 + 8] > v1060) )
                {
LABEL_1860:
                  v935 = v916 + 8;
                  if ( v911 > v916 + 8 )
                    v935 = &v909[v908];
                  v936 = v935 - v916 - 1;
                  if ( (((unsigned __int8)((unsigned int)v936 >> 3) + 1) & 7) != 0 )
                  {
                    v937 = 0;
                    v938 = 0;
                    do
                    {
                      *(_QWORD *)&v916[8 * v937] = *(_QWORD *)&v915[8 * v937];
                      v938 -= 8;
                      ++v937;
                    }
                    while ( (((unsigned __int8)((unsigned int)v936 >> 3) + 1) & 7) != v937 );
                    v915 -= v938;
                    v916 -= v938;
                  }
                  if ( v936 >= 0x38 )
                  {
                    v939 = 0;
                    do
                    {
                      *(_QWORD *)&v916[v939] = *(_QWORD *)&v915[v939];
                      *(_QWORD *)&v916[v939 + 8] = *(_QWORD *)&v915[v939 + 8];
                      *(_QWORD *)&v916[v939 + 16] = *(_QWORD *)&v915[v939 + 16];
                      *(_QWORD *)&v916[v939 + 24] = *(_QWORD *)&v915[v939 + 24];
                      *(_QWORD *)&v916[v939 + 32] = *(_QWORD *)&v915[v939 + 32];
                      *(_QWORD *)&v916[v939 + 40] = *(_QWORD *)&v915[v939 + 40];
                      *(_QWORD *)&v916[v939 + 48] = *(_QWORD *)&v915[v939 + 48];
                      *(_QWORD *)&v916[v939 + 56] = *(_QWORD *)&v915[v939 + 56];
                      v940 = (unsigned __int64)&v916[v939 + 64];
                      v939 += 64;
                    }
                    while ( v940 < (unsigned __int64)v911 );
                  }
                }
                else
                {
                  v918 = v914 & 0xFFFFFFFFFFFFFFFCLL;
                  if ( (v914 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v920 = 0;
                  }
                  else
                  {
                    v919 = (((unsigned __int8)(((v914 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                         - ((((v914 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                          + 1);
                    v920 = 0;
                    do
                    {
                      v921 = *(_OWORD *)&v1060[8 * v920 + 16];
                      *(_OWORD *)&v909[8 * v920] = *(_OWORD *)&v1060[8 * v920];
                      *(_OWORD *)&v909[8 * v920 + 16] = v921;
                      v922 = *(_OWORD *)&v1060[8 * v920 + 48];
                      *(_OWORD *)&v909[8 * v920 + 32] = *(_OWORD *)&v1060[8 * v920 + 32];
                      *(_OWORD *)&v909[8 * v920 + 48] = v922;
                      v920 += 8;
                      v919 += 2LL;
                    }
                    while ( v919 );
                  }
                  if ( (((unsigned __int8)(((v914 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v934 = *(_OWORD *)&v1060[8 * v920 + 16];
                    *(_OWORD *)&v909[8 * v920] = *(_OWORD *)&v1060[8 * v920];
                    *(_OWORD *)&v909[8 * v920 + 16] = v934;
                  }
                  if ( v914 != v918 )
                  {
                    v915 = &v1060[8 * v918];
                    v916 = &v909[8 * v918];
                    goto LABEL_1860;
                  }
                }
                v941 = (int)v1140;
                v942 = (int)v1140 - 4LL;
                *(_WORD *)v911 = (_WORD)v707 - (_WORD)v1134;
                v943 = v911 + 2;
                if ( v10 && (unsigned __int64)&v943[v942 / 0xFF + 6] > v1122 )
                  goto LABEL_1951;
                if ( v942 < 0xF )
                {
                  *v1070 += v942;
                }
                else
                {
                  *v1070 += 15;
                  v944 = v941 - 19;
                  if ( (unsigned __int64)(v941 - 19) >= 0x1FE )
                  {
                    v1046 = v908;
                    v945 = (v941 - 529) / 0x1FEuLL;
                    memset(v943, 255, 2 * v945 + 2);
                    v707 = (char *)v1127;
                    v10 = limit;
                    v9 = v1016;
                    v943 = &v909[2 * v945 + 4 + v1046];
                    v944 = v941 - 510 * v945 - 529;
                  }
                  if ( v944 >= 0xFF )
                  {
                    LOBYTE(v944) = v944 + 1;
                    *v943++ = -1;
                  }
                  *v943++ = v944;
                }
                v1060 = &v707[v941];
                v946 = v715 - (_QWORD)&v707[v941];
                if ( v10 && (unsigned __int64)&v943[v946 / 0xFF + 9 + v946] > v1122 )
                  goto LABEL_1953;
                v947 = v943 + 1;
                v1047 = v943;
                if ( v946 < 0xF )
                {
                  *v943 = 16 * v946;
                }
                else
                {
                  v1001 = v941;
                  v948 = v946 - 15;
                  *v943 = -16;
                  if ( v946 - 15 >= 0xFF )
                  {
                    v1015 = v715 - 270 - (_QWORD)v1060;
                    memset(v943 + 1, 255, v1015 / 0xFF + 1);
                    v707 = (char *)v1127;
                    v10 = limit;
                    v9 = v1016;
                    v947 = &v943[v1015 / 0xFF + 2];
                    v948 = v1015 + v1015 / 0xFF;
                  }
                  *v947++ = v948;
                  v941 = v1001;
                }
                v949 = &v947[v946];
                v950 = v947 + 8;
                v951 = v947 + 8;
                if ( v949 > v947 + 8 )
                  v951 = v949;
                v952 = ((unsigned __int64)(v951 - v947 - 1) >> 3) + 1;
                v953 = v1060;
                v954 = v947;
                if ( v952 < 4 )
                  goto LABEL_1901;
                if ( v949 > v950 )
                  v950 = v949;
                v955 = (v950 - v947 - 1) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v947 < &v707[v955 + 8 + v941] && (v953 = v1060, v954 = v947, v1060 < &v947[v955 + 8]) )
                {
LABEL_1901:
                  v963 = v954 + 8;
                  if ( v949 > v954 + 8 )
                    v963 = v949;
                  v964 = v963 - v954 - 1;
                  if ( (((unsigned __int8)((unsigned int)v964 >> 3) + 1) & 7) != 0 )
                  {
                    v965 = 0;
                    v966 = 0;
                    do
                    {
                      *(_QWORD *)&v954[8 * v965] = *(_QWORD *)&v953[8 * v965];
                      v966 -= 8;
                      ++v965;
                    }
                    while ( (((unsigned __int8)((unsigned int)v964 >> 3) + 1) & 7) != v965 );
                    v953 -= v966;
                    v954 -= v966;
                  }
                  if ( v964 >= 0x38 )
                  {
                    v967 = 0;
                    do
                    {
                      *(_QWORD *)&v954[v967] = *(_QWORD *)&v953[v967];
                      *(_QWORD *)&v954[v967 + 8] = *(_QWORD *)&v953[v967 + 8];
                      *(_QWORD *)&v954[v967 + 16] = *(_QWORD *)&v953[v967 + 16];
                      *(_QWORD *)&v954[v967 + 24] = *(_QWORD *)&v953[v967 + 24];
                      *(_QWORD *)&v954[v967 + 32] = *(_QWORD *)&v953[v967 + 32];
                      *(_QWORD *)&v954[v967 + 40] = *(_QWORD *)&v953[v967 + 40];
                      *(_QWORD *)&v954[v967 + 48] = *(_QWORD *)&v953[v967 + 48];
                      *(_QWORD *)&v954[v967 + 56] = *(_QWORD *)&v953[v967 + 56];
                      v968 = (unsigned __int64)&v954[v967 + 64];
                      v967 += 64;
                    }
                    while ( v968 < (unsigned __int64)v949 );
                  }
                }
                else
                {
                  v956 = v952 & 0xFFFFFFFFFFFFFFFCLL;
                  if ( (v952 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v959 = 0;
                  }
                  else
                  {
                    v957 = (__int64)&v707[v941 + 48];
                    v958 = (((unsigned __int8)(((v952 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                         - ((((v952 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                          + 1);
                    v959 = 0;
                    do
                    {
                      v960 = *(_OWORD *)(v957 + 8 * v959 - 32);
                      *(_OWORD *)&v947[8 * v959] = *(_OWORD *)(v957 + 8 * v959 - 48);
                      *(_OWORD *)&v947[8 * v959 + 16] = v960;
                      v961 = *(_OWORD *)(v957 + 8 * v959);
                      *(_OWORD *)&v947[8 * v959 + 32] = *(_OWORD *)(v957 + 8 * v959 - 16);
                      *(_OWORD *)&v947[8 * v959 + 48] = v961;
                      v959 += 8;
                      v958 += 2LL;
                    }
                    while ( v958 );
                  }
                  if ( (((unsigned __int8)(((v952 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v962 = *(_OWORD *)&v1060[8 * v959 + 16];
                    *(_OWORD *)&v947[8 * v959] = *(_OWORD *)&v1060[8 * v959];
                    *(_OWORD *)&v947[8 * v959 + 16] = v962;
                  }
                  if ( v952 != v956 )
                  {
                    v953 = &v1060[8 * v956];
                    v954 = &v947[8 * v956];
                    goto LABEL_1901;
                  }
                }
                v969 = v716 - 4;
                *(_WORD *)v949 = v715 - v1112;
                v931 = v949 + 2;
                if ( v10 == notLimited || (unsigned __int64)&v931[v969 / 0xFF + 6] <= v1122 )
                {
                  v44 = v1141;
                  if ( v969 < 0xF )
                  {
                    *v1047 += v969;
                    v45 = v1134;
                    if ( v1115 < (unsigned __int64)v44 )
                      goto LABEL_1920;
                  }
                  else
                  {
                    *v1047 += 15;
                    v970 = v716 - 19;
                    if ( (unsigned __int64)(v716 - 19) >= 0x1FE )
                    {
                      v971 = (v716 - 529) / 0x1FEuLL;
                      memset(v931, 255, v971 + v971 + 2);
                      v10 = limit;
                      v9 = v1016;
                      v931 = &v947[v715 + 2 * v971 - (_QWORD)v1060 + 4];
                      v970 = v716 - 510 * v971 - 529;
                    }
                    v972 = v1134;
                    if ( v970 >= 0xFF )
                    {
                      LOBYTE(v970) = v970 + 1;
                      *v931++ = -1;
                    }
                    *v931++ = v970;
                    v45 = v972;
                    if ( v1115 < (unsigned __int64)v44 )
                      goto LABEL_1920;
                  }
                  goto LABEL_966;
                }
                v943 = v1047;
LABEL_1953:
                v33 = 0;
                if ( v10 == fillOutput )
                {
                  v973 = v1147 - (const uint8_t *)v1060;
                  v974 = v1122 + 5;
                  v1070 = v943;
                  goto LABEL_1925;
                }
LABEL_1948:
                v9->dirty = 1;
                return v33;
              }
              v711 = v1005;
              v9 = v1016;
              v10 = limit;
              v585 = (char *)v1096;
              v583 = (uint8_t *)v1054;
              v707 = (char *)v1127;
              if ( v1145 > (unsigned __int64)v1005 )
                break;
              if ( v1126 <= v1096 )
              {
                LODWORD(v1124) = (_DWORD)v1140;
                v709 = v1076;
              }
              else
              {
                v824 = v1096 - (_DWORD)v1127;
                v825 = v1076;
                if ( (__int64)(v1096 - (_QWORD)v1127) > 17 )
                {
                  LODWORD(v1124) = v1096 - (_DWORD)v1127;
                }
                else
                {
                  v826 = v1124;
                  if ( v1132 > v1096 + v1128 - 4 )
                    v826 = v824 + v1076 - 4;
                  LODWORD(v1124) = v826;
                  v827 = v826 - v824;
                  if ( v826 > v824 )
                  {
                    v585 = (char *)(v827 + v1096);
                    v1112 += v827;
                    v825 = v1076 - v827;
                  }
                }
                v709 = v825;
              }
              v828 = v1127 - (const uint8_t *)v1060;
              if ( limit && (unsigned __int64)&v1070[v828 / 0xFF + 9 + v828] > v1122 )
              {
LABEL_1951:
                v943 = v1070;
                goto LABEL_1953;
              }
              v829 = v1070 + 1;
              if ( v828 < 0xF )
              {
                *v1070 = 16 * v828;
              }
              else
              {
                v830 = v828 - 15;
                *v1070 = -16;
                if ( v828 - 15 >= 0xFF )
                {
                  v1011 = v707 - 270 - v1060;
                  memset(v829, 255, v1011 / 0xFF + 1);
                  v707 = (char *)v1127;
                  v10 = limit;
                  v9 = v1016;
                  v829 = &v1070[v1011 / 0xFF + 2];
                  v830 = v1011 + v1011 / 0xFF;
                }
                *v829++ = v830;
              }
              v998 = v828;
              v831 = &v829[v828];
              v832 = v829 + 8;
              v833 = v829 + 8;
              if ( &v829[v828] > v829 + 8 )
                v833 = &v829[v828];
              v834 = ((unsigned __int64)(v833 - v829 - 1) >> 3) + 1;
              v835 = v1060;
              v836 = v829;
              if ( v834 < 4 )
                goto LABEL_1723;
              if ( v831 > v832 )
                v832 = v831;
              v837 = (v832 - v829 - 1) & 0xFFFFFFFFFFFFFFF8LL;
              if ( v829 < &v1060[v837 + 8] && (v835 = v1060, v836 = v829, &v829[v837 + 8] > v1060) )
              {
LABEL_1723:
                v844 = v836 + 8;
                if ( v831 > v836 + 8 )
                  v844 = v831;
                v845 = v844 - v836 - 1;
                if ( (((unsigned __int8)((unsigned int)v845 >> 3) + 1) & 7) != 0 )
                {
                  v846 = 0;
                  v847 = 0;
                  do
                  {
                    *(_QWORD *)&v836[8 * v846] = *(_QWORD *)&v835[8 * v846];
                    v847 -= 8;
                    ++v846;
                  }
                  while ( (((unsigned __int8)((unsigned int)v845 >> 3) + 1) & 7) != v846 );
                  v835 -= v847;
                  v836 -= v847;
                }
                if ( v845 >= 0x38 )
                {
                  v848 = 0;
                  do
                  {
                    *(_QWORD *)&v836[v848] = *(_QWORD *)&v835[v848];
                    *(_QWORD *)&v836[v848 + 8] = *(_QWORD *)&v835[v848 + 8];
                    *(_QWORD *)&v836[v848 + 16] = *(_QWORD *)&v835[v848 + 16];
                    *(_QWORD *)&v836[v848 + 24] = *(_QWORD *)&v835[v848 + 24];
                    *(_QWORD *)&v836[v848 + 32] = *(_QWORD *)&v835[v848 + 32];
                    *(_QWORD *)&v836[v848 + 40] = *(_QWORD *)&v835[v848 + 40];
                    *(_QWORD *)&v836[v848 + 48] = *(_QWORD *)&v835[v848 + 48];
                    *(_QWORD *)&v836[v848 + 56] = *(_QWORD *)&v835[v848 + 56];
                    v849 = (unsigned __int64)&v836[v848 + 64];
                    v848 += 64;
                  }
                  while ( v849 < (unsigned __int64)v831 );
                }
              }
              else
              {
                v838 = v834 & 0xFFFFFFFFFFFFFFFCLL;
                if ( (v834 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                {
                  v840 = 0;
                }
                else
                {
                  v839 = (((unsigned __int8)(((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v840 = 0;
                  do
                  {
                    v841 = *(_OWORD *)&v1060[8 * v840 + 16];
                    *(_OWORD *)&v829[8 * v840] = *(_OWORD *)&v1060[8 * v840];
                    *(_OWORD *)&v829[8 * v840 + 16] = v841;
                    v842 = *(_OWORD *)&v1060[8 * v840 + 48];
                    *(_OWORD *)&v829[8 * v840 + 32] = *(_OWORD *)&v1060[8 * v840 + 32];
                    *(_OWORD *)&v829[8 * v840 + 48] = v842;
                    v840 += 8;
                    v839 += 2LL;
                  }
                  while ( v839 );
                }
                if ( (((unsigned __int8)(((v834 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
                  v843 = *(_OWORD *)&v1060[8 * v840 + 16];
                  *(_OWORD *)&v829[8 * v840] = *(_OWORD *)&v1060[8 * v840];
                  *(_OWORD *)&v829[8 * v840 + 16] = v843;
                }
                if ( v834 != v838 )
                {
                  v835 = &v1060[8 * v838];
                  v836 = &v829[8 * v838];
                  goto LABEL_1723;
                }
              }
              v1012 = v829;
              v850 = (int)v1124;
              v851 = (int)v1124 - 4LL;
              *(_WORD *)v831 = (_WORD)v707 - (_WORD)v1134;
              v852 = v831 + 2;
              if ( v10 && (unsigned __int64)&v852[v851 / 0xFF + 6] > v1122 )
                goto LABEL_1951;
              if ( v851 < 0xF )
              {
                *v1070 += v851;
              }
              else
              {
                *v1070 += 15;
                v853 = v850 - 19;
                if ( (unsigned __int64)(v850 - 19) >= 0x1FE )
                {
                  v854 = (v850 - 529) / 0x1FEuLL;
                  memset(v852, 255, 2 * v854 + 2);
                  v707 = (char *)v1127;
                  v10 = limit;
                  v9 = v1016;
                  v852 = &v1012[2 * v854 + 4 + v998];
                  v853 = v850 - 510 * v854 - 529;
                }
                if ( v853 >= 0xFF )
                {
                  LOBYTE(v853) = v853 + 1;
                  *v852++ = -1;
                }
                *v852++ = v853;
              }
              v1060 = &v707[v850];
              v707 = v585;
              v1070 = v852;
              v1134 = (char *)v1112;
              v1123 = (__int64)v1005;
              v1121 = v1054;
              v509 = v1042;
            }
            v1123 = (__int64)v1005;
            v1121 = v1054;
            v823 = (char *)v1126;
            if ( v1126 > (unsigned __int64)v1005 )
              goto LABEL_1440;
            if ( v1126 > v1096 )
            {
              v855 = (int)v1126 - (int)v1096;
              v585 = (char *)(v855 + v1096);
              v856 = v855 + v1112;
              v857 = v1076 - v855;
              if ( (int)v1076 - (int)v855 < 4 )
              {
                v585 = v1005;
                v856 = v1054;
              }
              v1112 = v856;
              if ( v857 < 4 )
                v857 = v1042;
              LODWORD(v1076) = v857;
            }
            v858 = (unsigned __int64)v1060;
            v859 = v1070;
            v860 = v1127 - (const uint8_t *)v1060;
            if ( limit && (unsigned __int64)&v1070[v860 / 0xFF + 9 + v860] > v1122 )
            {
LABEL_1952:
              v943 = v859;
              goto LABEL_1953;
            }
            v999 = v1127 - (const uint8_t *)v1060;
            if ( v860 < 0xF )
            {
              *v1070 = 16 * v860;
              v863 = (unsigned __int64)(v1070 + 1);
            }
            else
            {
              v861 = v860 - 15;
              *v1070 = -16;
              if ( v860 - 15 < 0xFF )
              {
                v862 = v1070 + 1;
              }
              else
              {
                v1013 = v707 - 270 - v1060;
                memset(v1070 + 1, 255, v1013 / 0xFF + 1);
                v860 = v999;
                LOWORD(v707) = (_WORD)v1127;
                v10 = limit;
                v9 = v1016;
                v862 = &v1070[v1013 / 0xFF + 2];
                v861 = v1013 + v1013 / 0xFF;
              }
              *v862 = v861;
              v863 = (unsigned __int64)(v862 + 1);
              v858 = (unsigned __int64)v1060;
            }
            v864 = (_WORD *)(v860 + v863);
            v865 = (_WORD *)(v863 + 8);
            v866 = v863 + 8;
            if ( v860 + v863 > v863 + 8 )
              v866 = v860 + v863;
            v867 = ((v866 - v863 - 1) >> 3) + 1;
            v868 = v858;
            v869 = v863;
            v1014 = v863;
            if ( v867 < 4 )
              goto LABEL_1771;
            if ( v864 > v865 )
              v865 = v864;
            v870 = ((unsigned __int64)v865 - v863 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v863 < v858 + v870 + 8 )
            {
              v868 = v858;
              v869 = v863;
              if ( v863 + v870 + 8 > v858 )
                goto LABEL_1771;
            }
            v871 = v867 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v867 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v873 = 0;
              v874 = v1060;
              v875 = v863;
            }
            else
            {
              v872 = (((unsigned __int8)(((v867 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v867 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v873 = 0;
              v874 = v1060;
              v875 = v1014;
              do
              {
                v876 = *(_OWORD *)&v1060[8 * v873 + 16];
                *(_OWORD *)(v1014 + 8 * v873) = *(_OWORD *)&v1060[8 * v873];
                *(_OWORD *)(v1014 + 8 * v873 + 16) = v876;
                v877 = *(_OWORD *)&v1060[8 * v873 + 48];
                *(_OWORD *)(v1014 + 8 * v873 + 32) = *(_OWORD *)&v1060[8 * v873 + 32];
                *(_OWORD *)(v1014 + 8 * v873 + 48) = v877;
                v873 += 8;
                v872 += 2LL;
              }
              while ( v872 );
            }
            if ( (((unsigned __int8)(((v867 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v878 = *(_OWORD *)&v874[8 * v873 + 16];
              *(_OWORD *)(v875 + 8 * v873) = *(_OWORD *)&v874[8 * v873];
              *(_OWORD *)(v875 + 8 * v873 + 16) = v878;
            }
            v859 = v1070;
            if ( v867 != v871 )
            {
              v868 = (unsigned __int64)&v874[8 * v871];
              v869 = v875 + 8 * v871;
LABEL_1771:
              v879 = (_WORD *)(v869 + 8);
              if ( (unsigned __int64)v864 > v869 + 8 )
                v879 = v864;
              v880 = (unsigned __int64)v879 - v869 - 1;
              if ( (((unsigned __int8)((unsigned int)v880 >> 3) + 1) & 7) != 0 )
              {
                v881 = 0;
                v882 = 0;
                do
                {
                  *(_QWORD *)(v869 + 8 * v881) = *(_QWORD *)(v868 + 8 * v881);
                  v882 -= 8;
                  ++v881;
                }
                while ( (((unsigned __int8)((unsigned int)v880 >> 3) + 1) & 7) != v881 );
                v868 -= v882;
                v869 -= v882;
              }
              v859 = v1070;
              if ( v880 >= 0x38 )
              {
                v883 = 0;
                do
                {
                  *(_QWORD *)(v869 + v883) = *(_QWORD *)(v868 + v883);
                  *(_QWORD *)(v869 + v883 + 8) = *(_QWORD *)(v868 + v883 + 8);
                  *(_QWORD *)(v869 + v883 + 16) = *(_QWORD *)(v868 + v883 + 16);
                  *(_QWORD *)(v869 + v883 + 24) = *(_QWORD *)(v868 + v883 + 24);
                  *(_QWORD *)(v869 + v883 + 32) = *(_QWORD *)(v868 + v883 + 32);
                  *(_QWORD *)(v869 + v883 + 40) = *(_QWORD *)(v868 + v883 + 40);
                  *(_QWORD *)(v869 + v883 + 48) = *(_QWORD *)(v868 + v883 + 48);
                  *(_QWORD *)(v869 + v883 + 56) = *(_QWORD *)(v868 + v883 + 56);
                  v884 = v869 + v883 + 64;
                  v883 += 64;
                }
                while ( v884 < (unsigned __int64)v864 );
              }
            }
            v885 = v1133 - 4;
            *v864 = (_WORD)v707 - (_WORD)v1134;
            v886 = v864 + 1;
            if ( v10 && (unsigned __int64)&v886[v885 / 0xFF + 6] > v1122 )
              goto LABEL_1952;
            if ( v885 < 0xF )
            {
              *v859 += v885;
            }
            else
            {
              *v859 += 15;
              v887 = v1133 - 19;
              if ( v1133 - 19 >= 0x1FE )
              {
                v888 = (v1133 - 529) / 0x1FE;
                memset(v886, 255, v888 + v888 + 2);
                v10 = limit;
                v9 = v1016;
                v886 = (_BYTE *)(v1014 + v999 + 2 * v888 + 4);
                v887 = v1133 - 510 * v888 - 529;
              }
              if ( v887 >= 0xFF )
              {
                LOBYTE(v887) = v887 + 1;
                *v886++ = -1;
              }
              *v886++ = v887;
            }
            v1060 = v823;
            v1070 = v886;
            v1123 = (__int64)v1005;
            v1121 = v1054;
            v996 = v585;
            v1138 = v1112;
            v584 = v1076;
          }
          v1112 = (__int64)v583;
          v889 = v1005;
          v890 = (unsigned __int64)v1060;
LABEL_1791:
          v891 = (unsigned __int64)&v591[-v890];
          v859 = v1070;
          if ( v10 && (unsigned __int64)&v1070[v891 / 0xFF + 9 + v891] > v1122 )
            goto LABEL_1952;
          v892 = v1070 + 1;
          if ( v891 < 0xF )
          {
            *v1070 = 16 * v891;
            v715 = (unsigned __int64)v889;
          }
          else
          {
            v893 = v891;
            v894 = v891 - 15;
            *v1070 = -16;
            v715 = (unsigned __int64)v889;
            if ( v894 >= 0xFF )
            {
              v1043 = (unsigned __int64)v1026 - 270 - v890;
              memset(v1070 + 1, 255, v1043 / 0xFF + 1);
              v10 = limit;
              v9 = v1016;
              v892 = &v1070[v1043 / 0xFF + 2];
              LOBYTE(v894) = v1043 + v1043 / 0xFF;
            }
            *v892++ = v894;
            v891 = v893;
          }
          v895 = &v892[v891];
          v896 = v892 + 8;
          v897 = v892 + 8;
          if ( &v892[v891] > v892 + 8 )
            v897 = &v892[v891];
          v898 = ((unsigned __int64)(v897 - v892 - 1) >> 3) + 1;
          v899 = (char *)v890;
          v900 = v892;
          if ( v898 < 4 )
            goto LABEL_1835;
          if ( v895 > v896 )
            v896 = &v892[v891];
          v901 = (v896 - v892 - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( (unsigned __int64)v892 < v890 + v901 + 8
            && (v899 = (char *)v890, v900 = v892, (unsigned __int64)&v892[v901 + 8] > v890) )
          {
LABEL_1835:
            v924 = v900 + 8;
            if ( v895 > v900 + 8 )
              v924 = &v892[v891];
            v925 = v924 - v900 - 1;
            if ( (((unsigned __int8)((unsigned int)v925 >> 3) + 1) & 7) != 0 )
            {
              v926 = 0;
              v927 = 0;
              do
              {
                *(_QWORD *)&v900[8 * v926] = *(_QWORD *)&v899[8 * v926];
                v927 -= 8;
                ++v926;
              }
              while ( (((unsigned __int8)((unsigned int)v925 >> 3) + 1) & 7) != v926 );
              v899 -= v927;
              v900 -= v927;
            }
            v45 = (char *)v1125;
            if ( v925 >= 0x38 )
            {
              v928 = 0;
              do
              {
                *(_QWORD *)&v900[v928] = *(_QWORD *)&v899[v928];
                *(_QWORD *)&v900[v928 + 8] = *(_QWORD *)&v899[v928 + 8];
                *(_QWORD *)&v900[v928 + 16] = *(_QWORD *)&v899[v928 + 16];
                *(_QWORD *)&v900[v928 + 24] = *(_QWORD *)&v899[v928 + 24];
                *(_QWORD *)&v900[v928 + 32] = *(_QWORD *)&v899[v928 + 32];
                *(_QWORD *)&v900[v928 + 40] = *(_QWORD *)&v899[v928 + 40];
                *(_QWORD *)&v900[v928 + 48] = *(_QWORD *)&v899[v928 + 48];
                *(_QWORD *)&v900[v928 + 56] = *(_QWORD *)&v899[v928 + 56];
                v929 = (unsigned __int64)&v900[v928 + 64];
                v928 += 64;
              }
              while ( v929 < (unsigned __int64)v895 );
            }
          }
          else
          {
            v902 = v898 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v898 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v904 = 0;
            }
            else
            {
              v903 = (((unsigned __int8)(((v898 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v898 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v904 = 0;
              do
              {
                v905 = *(_OWORD *)&v1060[8 * v904 + 16];
                *(_OWORD *)&v892[8 * v904] = *(_OWORD *)&v1060[8 * v904];
                *(_OWORD *)&v892[8 * v904 + 16] = v905;
                v906 = *(_OWORD *)&v1060[8 * v904 + 48];
                *(_OWORD *)&v892[8 * v904 + 32] = *(_OWORD *)&v1060[8 * v904 + 32];
                *(_OWORD *)&v892[8 * v904 + 48] = v906;
                v904 += 8;
                v903 += 2LL;
              }
              while ( v903 );
            }
            v45 = (char *)v1125;
            if ( (((unsigned __int8)(((v898 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v923 = *(_OWORD *)&v1060[8 * v904 + 16];
              *(_OWORD *)&v892[8 * v904] = *(_OWORD *)&v1060[8 * v904];
              *(_OWORD *)&v892[8 * v904 + 16] = v923;
            }
            if ( v898 != v902 )
            {
              v899 = &v1060[8 * v902];
              v900 = &v892[8 * v902];
              goto LABEL_1835;
            }
          }
          v930 = v1126 - 4;
          *(_WORD *)v895 = (_WORD)v1026 - (_WORD)v45;
          v931 = v895 + 2;
          if ( v10 && (unsigned __int64)&v931[v930 / 0xFF + 6] > v1122 )
            goto LABEL_1951;
          if ( v930 < 0xF )
          {
            *v1070 += v930;
            v44 = v1141;
            if ( v1115 < (unsigned __int64)v1141 )
              goto LABEL_1920;
          }
          else
          {
            *v1070 += 15;
            v932 = v1126 - 19;
            if ( v1126 - 19 >= 0x1FE )
            {
              v1045 = v891;
              v933 = (v1126 - 529) / 0x1FE;
              memset(v931, 255, 2 * v933 + 2);
              v10 = limit;
              v9 = v1016;
              v931 = &v892[2 * v933 + 4 + v1045];
              v932 = v1126 - 510 * v933 - 529;
            }
            v44 = v1141;
            if ( v932 >= 0xFF )
            {
              LOBYTE(v932) = v932 + 1;
              *v931++ = -1;
            }
            *v931++ = v932;
            if ( v1115 < (unsigned __int64)v44 )
            {
LABEL_1920:
              v41 = v44;
              v1070 = v931;
              goto LABEL_1922;
            }
          }
LABEL_966:
          v1092 = (char *)v715;
          v12 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v9);
          v1070 = v931;
          v46 = v44;
        }
      }
      v41 = v37;
      v1070 = v38;
LABEL_1922:
      v1060 = v41;
      v973 = v1147 - (const uint8_t *)v41;
      v974 = v1146;
      if ( v10 == fillOutput )
        v974 = v1122 + 5;
      if ( v10 )
      {
LABEL_1925:
        if ( (unsigned __int64)&v1070[v973 + 1 + (v973 + 240) / 0xFF] > v974 )
        {
          v33 = 0;
          if ( v10 == limitedOutput )
            goto LABEL_1948;
          v973 = ~(unsigned __int64)v1070 + v974 - (~(unsigned __int64)v1070 + v974 + 240) / 0xFF;
        }
      }
      v975 = v1060;
      v976 = (_DWORD)v1060 + v973;
      if ( v973 < 0xF )
      {
        v978 = v1070;
        *v1070 = 16 * v973;
      }
      else
      {
        v977 = v973 - 15;
        *v1070 = -16;
        v978 = v1070 + 1;
        if ( v973 - 15 >= 0xFF )
        {
          v979 = (v973 - 270) / 0xFF;
          v980 = v973;
          memset(v1070 + 1, 255, v979 + 1);
          v973 = v980;
          v978 = &v1070[v979 + 2];
          v977 = v980 + v979 - 14;
          v975 = v1060;
        }
        *v978 = v977;
      }
      v981 = v978 + 1;
      v982 = v973;
      memcpy(v981, v975, v973);
      v983 = v982 + (_DWORD)v981;
      *v1139 = v976 - (_DWORD)v1142;
      goto LABEL_1946;
    }
    v47 = 0;
    favorDecSpeed = v9->favorDecSpeed;
    v48 = (char *)v1142;
    v1140 = (char *)v1142 + v34;
    v49 = v1143;
    v50 = (__int64)&v1143[dstCapacity - 5];
    v1134 = &v1143[dstCapacity];
    if ( limit != fillOutput )
      v50 = (__int64)&v1143[dstCapacity];
    v1113 = v50;
    v51 = dword_597B70[3 * v36 + 2];
    v52 = (char *)v1142 + v34 - 12;
    *v1139 = 0;
    v53 = 4095;
    if ( v51 < 0xFFF )
      v53 = v51;
    v1059 = v53;
    v1135 = (unsigned __int64)&v48[v34 - 12];
    if ( v52 < v48 )
    {
      v54 = v48;
      v1097 = (unsigned __int64)v49;
LABEL_39:
      v55 = v1140 - v54;
      v56 = (unsigned __int64)v1134;
      if ( v10 == fillOutput )
        v56 = v1113 + 5;
      if ( v10 == notLimited )
      {
LABEL_1940:
        v984 = v55;
        if ( v55 < 0xF )
        {
          v986 = (_BYTE *)v1097;
          *(_BYTE *)v1097 = 16 * v55;
        }
        else
        {
          v985 = v55 - 15;
          *(_BYTE *)v1097 = -16;
          v986 = (_BYTE *)(v1097 + 1);
          if ( v55 - 15 >= 0xFF )
          {
            v987 = (v55 - 270) / 0xFF;
            memset((void *)(v1097 + 1), 255, v987 + 1);
            v984 = v55;
            v986 = (_BYTE *)(v1097 + v987 + 2);
            v985 = v55 + v987 - 14;
          }
          *v986 = v985;
        }
        v988 = v986 + 1;
        v989 = v984;
        memcpy(v988, v54, v984);
        v983 = v989 + (_DWORD)v988;
        *v1139 = (_DWORD)v54 + v55 - (_DWORD)v1142;
LABEL_1946:
        v33 = v983 - (_DWORD)v1143;
        v9 = v1016;
LABEL_1947:
        if ( (int)v33 <= 0 )
          goto LABEL_1948;
        return v33;
      }
LABEL_1937:
      if ( v55 + (v55 + 240) / 0xFF + v1097 + 1 > v56 )
      {
        v33 = 0;
        if ( v10 == limitedOutput )
          goto LABEL_1947;
        v55 = ~v1097 + v56 - (~v1097 + v56 + 240) / 0xFF;
      }
      goto LABEL_1940;
    }
    LOBYTE(v47) = favorDecSpeed != 0;
    LODWORD(v1136) = v47;
    v57 = (__int64)&v48[v34 - 5];
    v991 = v57 - 7;
    v1133 = v57 - 3;
    v1055 = (char *)v57;
    v1144 = v57 - 1;
    v1061 = v48;
    v1097 = (unsigned __int64)v49;
    v1093 = (unsigned __int64)v48;
    for ( nn = v48; ; v1061 = nn )
    {
      v1088 = v9->dictCtx;
      v992 = v9->dictLimit;
      v59 = (char *)(nn - (char *)v12);
      v60 = (_DWORD)nn - (_DWORD)v12 - 0xFFFF;
      if ( v9->lowLimit + 0x10000 > (int)nn - (int)v12 )
        v60 = v9->lowLimit;
      v1002 = v60;
      v1028 = v9->dictBase;
      v1048 = *(unsigned int *)nn;
      v61 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
      if ( (unsigned int)v61 < (unsigned int)v59 )
      {
        v62 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v9);
        if ( (((_BYTE)v59 - (_BYTE)v61) & 1) != 0 )
        {
          v63 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v61]) >> 17;
          v64 = v61 - v1016->hashTable[v63];
          if ( v64 >= 0xFFFF )
            LOWORD(v64) = -1;
          v1016->chainTable[(unsigned __int16)v61] = v64;
          v1016->hashTable[v63] = v61;
          v62 = v61 + 1;
        }
        v9 = v1016;
        if ( (unsigned int)v59 != v61 + 1 )
        {
          do
          {
            v65 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v62]) >> 17;
            v66 = v62 - v1016->hashTable[v65];
            if ( v66 >= 0xFFFF )
              LOWORD(v66) = -1;
            v1016->chainTable[(unsigned __int16)v62] = v66;
            v1016->hashTable[v65] = v62;
            v67 = v62 + 1;
            v68 = (unsigned int)(-1640531535 * *(_DWORD *)&v12[v62 + 1]) >> 17;
            v69 = v62 - v1016->hashTable[v68] + 1;
            if ( v69 >= 0xFFFF )
              LOWORD(v69) = -1;
            v1016->chainTable[(unsigned __int16)v67] = v69;
            v1016->hashTable[v68] = v67;
            v62 += 2;
          }
          while ( v62 != (unsigned int)v59 );
        }
      }
      *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = (_DWORD)v59;
      v1128 = (unsigned int)(-1640531535 * *(_DWORD *)nn) >> 17;
      v70 = v9->hashTable[v1128];
      v1023 = v1061 + 4;
      LOBYTE(v1120) = ((unsigned __int16)v1048 ^ WORD1(v1048) | BYTE3(v1048) ^ (unsigned __int8)v1048) == 0;
      v1072 = v1061 + 12;
      v71 = v1002;
      v1007 = v12;
      v1065 = nn;
      if ( v70 >= v1002 )
        break;
      v72 = 3;
      LODWORD(v1018) = (_DWORD)nn;
      LODWORD(v1101) = 0;
      v73 = v1111;
LABEL_245:
      v146 = (unsigned int)v59;
      if ( (unsigned int)v59 - v71 <= 0xFFFE )
      {
        if ( v73 )
        {
          v147 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v1088);
          v148 = &v1088->end[-v147];
          v149 = v1088->hashTable[v1128];
          v150 = v149 + v71 - (_DWORD)v148;
          if ( v146 - v150 <= 0xFFFF )
          {
            v151 = v73;
            while ( 1 )
            {
              if ( !v151 )
                goto LABEL_276;
              if ( *(_DWORD *)(v147 + v149) == (_DWORD)v1048 )
                break;
LABEL_275:
              --v151;
              v161 = v1088->chainTable[(unsigned __int16)v149];
              v149 -= v161;
              v150 -= v161;
              if ( v146 - v150 >= 0x10000 )
                goto LABEL_276;
            }
            v155 = v72;
            v156 = (unsigned __int64)&v148[(_QWORD)v1061 - v149];
            if ( v156 > (unsigned __int64)v1055 )
              v156 = (unsigned __int64)v1055;
            v153 = (_QWORD *)(v147 + v149 + 4);
            v157 = v156 - 7;
            if ( v156 - 7 <= (unsigned __int64)v1023 )
            {
              v152 = v1061 + 4;
            }
            else
            {
              if ( *v153 != *(_QWORD *)v1023 )
              {
                _BitScanForward64(&v158, *v153 ^ *(_QWORD *)v1023);
                v154 = (unsigned int)v158 >> 3;
LABEL_272:
                v72 = v155;
LABEL_273:
                v160 = v154 + 4;
                if ( v160 > (int)v72 )
                {
                  LODWORD(v1101) = (_DWORD)v1007 + v150;
                  LODWORD(v1018) = (_DWORD)v1065;
                  v72 = (unsigned int)v160;
                }
                goto LABEL_275;
              }
              v153 = (_QWORD *)(v147 + v149 + 12);
              v152 = v1061 + 12;
              if ( (unsigned __int64)v1072 < v157 )
              {
                while ( *v153 == *v152 )
                {
                  ++v152;
                  ++v153;
                  if ( (unsigned __int64)v152 >= v157 )
                    goto LABEL_268;
                }
                _BitScanForward64(&v159, *v153 ^ *v152);
                v154 = (_DWORD)v152 + (v159 >> 3) - (_DWORD)v1023;
                goto LABEL_272;
              }
            }
LABEL_268:
            if ( (unsigned __int64)v152 >= v156 - 3 )
            {
              v72 = v155;
            }
            else
            {
              v72 = v155;
              if ( *(_DWORD *)v153 == *(_DWORD *)v152 )
              {
                v152 = (_QWORD *)((char *)v152 + 4);
                v153 = (_QWORD *)((char *)v153 + 4);
              }
            }
            if ( (unsigned __int64)v152 < v156 - 1 && *(_WORD *)v153 == *(_WORD *)v152 )
            {
              v152 = (_QWORD *)((char *)v152 + 2);
              v153 = (_QWORD *)((char *)v153 + 2);
            }
            if ( (unsigned __int64)v152 < v156 && *(_BYTE *)v153 == *(_BYTE *)v152 )
              LODWORD(v152) = (_DWORD)v152 + 1;
            v154 = (_DWORD)v152 - (_DWORD)v1023;
            goto LABEL_273;
          }
        }
      }
LABEL_276:
      if ( (int)v72 < 4 )
      {
        v1019 = 0;
        v164 = 0;
      }
      else
      {
        v1019 = (_DWORD)v1018 - (_DWORD)v1101;
        v162 = v72 - 19;
        v163 = v72 << 32;
        v164 = v163;
        if ( v162 < 0x12 )
          v164 = 0x1200000000LL;
        if ( !favorDecSpeed )
          v164 = v163;
      }
      v9 = v1016;
      v165 = v1007;
      v166 = (_BYTE *)v1097;
      v167 = v146;
      v168 = HIDWORD(v164);
      v10 = limit;
      if ( !HIDWORD(v164) )
      {
        nn = v1061 + 1;
        v54 = (char *)v1093;
        goto LABEL_963;
      }
      v169 = (unsigned __int64)&v1065[-v1093];
      v1020 = v164 | v1019;
      if ( v168 <= v1059 )
      {
        v173 = v169 + 1;
        if ( (int)v169 <= 14 )
          v174 = (_DWORD)v1065 - v1093;
        else
          v174 = ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 15)) >> 32) + v169 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 15)) >> 32) + v169 - 15) >> 7)
               + v169
               + 1;
        v1150 = 0x100000000LL;
        v1151 = (_DWORD)v1065 - v1093;
        v1149 = v174;
        v175 = v169 + 1;
        if ( v173 > 14 )
          v175 = v169
               + 1
               + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 14)) >> 32) + v169 + 1 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 14)) >> 32) + v169 + 1 - 15) >> 7)
               + 1;
        v1153 = 0x100000000LL;
        v1154 = v169 + 1;
        v1152 = v175;
        if ( (int)v169 >= 13 )
        {
          v176 = v169 + 3;
          v1156 = 0x100000000LL;
          v1157 = v169 + 2;
          v1155 = ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 13)) >> 32) + v169 - 13) >> 31)
                + ((int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 13)) >> 32) + v169 - 13) >> 7)
                + v169
                + 3;
          goto LABEL_300;
        }
        v1156 = 0x100000000LL;
        v1157 = v169 + 2;
        v1155 = v169 + 2;
        v176 = 15;
        if ( (_DWORD)v169 == 12 )
        {
LABEL_300:
          v177 = ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 12)) >> 32) + v169 - 12) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 12)) >> 32) + v169 - 12) >> 7)
               + v169
               + 4;
        }
        else
        {
          v176 = v169 + 3;
          v177 = v169 + 3;
        }
        v1159 = 0x100000000LL;
        v1160[0] = v176;
        v1158 = v177;
        if ( SHIDWORD(v164) >= 4 )
        {
          v190 = ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 15)) >> 32) + v169 - 15) >> 31)
               + ((int)(((unsigned __int64)(-2139062143LL * ((int)v169 - 15)) >> 32) + v169 - 15) >> 7)
               + v173;
          if ( (int)v169 <= 14 )
            v190 = (_DWORD)v1065 - v1093;
          v191 = v190 + 3;
          v192 = v190 + 4;
          v193 = -15;
          v194 = &v1161;
          v195 = 4;
          do
          {
            v196 = v191;
            if ( v195 >= 0x13 )
              v196 = v192 + v193 / 255;
            *((_DWORD *)v194 - 1) = v195;
            *((_DWORD *)v194 - 2) = v1020;
            *(_DWORD *)v194 = v169;
            *((_DWORD *)v194 - 3) = v196;
            ++v195;
            v194 += 16;
            ++v193;
          }
          while ( HIDWORD(v164) + 1 != v195 );
        }
        v197 = v164 >> 32;
        v198 = 16 * v197;
        *(__int64 *)((char *)&v1153 + v198) = 0x100000000LL;
        *(int *)((char *)&v1154 + v198) = 1;
        *(int *)((char *)&v1152 + v198) = *(&v1149 + 4 * v168) + 1;
        *(__int64 *)((char *)&v1156 + v198) = 0x100000000LL;
        *(int *)((char *)&v1157 + v198) = 2;
        *(int *)((char *)&v1155 + v198) = *(&v1149 + 4 * v168) + 2;
        *(_QWORD *)&v1160[v198 / 4 - 2] = 0x100000000LL;
        v1160[v198 / 4] = 3;
        *(int *)((char *)&v1158 + v198) = *(&v1149 + 4 * v168) + 3;
        if ( (int)v168 > 1 )
        {
          v1147 = v1028 - 1;
          LODWORD(v1129) = 5;
          v1125 = (uint8_t *)&v1162;
          v199 = 1;
          v200 = v991;
          while ( 1 )
          {
            v214 = v199;
            v215 = &v1061[v199];
            if ( (unsigned __int64)&v1061[v199] > v1135 )
              break;
            ++v199;
            v216 = *(&v1149 + 4 * v214 + 4);
            v217 = (const uint8_t *)(unsigned int)*(&v1149 + 4 * v214);
            v1102 = v214;
            if ( (int)v1148 >= 12 )
            {
              v1128 = v214 + 1;
              if ( v216 <= (int)v217 && v1160[4 * v214 + 1] < (int)v217 + 3 )
              {
                v199 = v1128;
                goto LABEL_906;
              }
              LODWORD(v1141) = v216;
              v1145 = 16 * (v214 + 1);
              v1127 = v217;
              v218 = (_DWORD)v215 - (_DWORD)v165 - 0xFFFF;
              if ( v9->lowLimit + 0x10000 > (int)v215 - (int)v165 )
                v218 = v9->lowLimit;
              v1024 = v218;
              v1106 = v9->dictLimit;
              v1003 = *(unsigned int *)v215;
              v993 = (_DWORD)v215 - (_DWORD)v165;
              if ( v167 < (int)v215 - (int)v165 )
              {
                v219 = v167;
                if ( (((_BYTE)v993 - (_BYTE)v167) & 1) != 0 )
                {
                  v220 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v167]) >> 17;
                  v221 = v167 - v9->hashTable[v220];
                  if ( v221 >= 0xFFFF )
                    LOWORD(v221) = -1;
                  v9->chainTable[(unsigned __int16)v167] = v221;
                  v9->hashTable[v220] = v167;
                  v219 = v167 + 1LL;
                }
                if ( v993 != v167 + 1LL )
                {
                  do
                  {
                    v222 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v219]) >> 17;
                    v223 = v219 - v9->hashTable[v222];
                    if ( v223 >= 0xFFFF )
                      LOWORD(v223) = -1;
                    v9->chainTable[(unsigned __int16)v219] = v223;
                    v9->hashTable[v222] = v219;
                    v224 = v219 + 1;
                    v225 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v219 + 1]) >> 17;
                    v226 = v219 - v9->hashTable[v225] + 1;
                    if ( v226 >= 0xFFFF )
                      LOWORD(v226) = -1;
                    v9->chainTable[(unsigned __int16)v224] = v226;
                    v9->hashTable[v225] = v224;
                    v219 += 2;
                  }
                  while ( v219 != v993 );
                }
              }
              v1130 = 16 * v214;
              v1120 = v168;
              v227 = (_DWORD)v215 - (_DWORD)v165;
              *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = v993;
              v228 = v215;
              v1138 = (unsigned int)(-1640531535 * *(_DWORD *)v215) >> 17;
              v229 = v9->hashTable[v1138];
              v1083 = v215 + 4;
              LOBYTE(v1123) = ((unsigned __int16)v1003 ^ WORD1(v1003) | BYTE3(v1003) ^ (unsigned __int8)v1003) == 0;
              v1121 = (unsigned __int64)(v215 + 12);
              v230 = v1024;
              v1021 = v215;
              if ( v229 < v1024 )
              {
                v231 = 3;
                LODWORD(v1073) = (_DWORD)v215;
                LODWORD(v1117) = 0;
                v232 = v1111;
                goto LABEL_789;
              }
              v246 = v1106;
              v247 = 0x100000001LL * v1003;
              v1132 = (unsigned __int64)&v1028[v1106];
              v1126 = (unsigned __int64)&v165[v1106];
              v1131 = (unsigned __int64)&v165[v1106 + 8];
              v1137 = (char *)&v1147[v1106];
              v248 = 0;
              v231 = 3;
              v232 = v1111;
              v1050 = 0;
              v249 = 0;
              v1117 = 0;
              v1073 = v228;
              while ( 2 )
              {
                if ( favorDecSpeed && v227 - v229 < 8 )
                {
                  v328 = 0;
LABEL_685:
                  --v232;
                  if ( v328 == (_DWORD)v231 && (unsigned int)v231 + v229 <= v227 && v328 >= 4 )
                  {
                    v344 = 0;
                    v345 = 16;
                    v346 = 1;
                    do
                    {
                      v347 = v345 + 1;
                      v348 = v345 >> 4;
                      if ( v346 < v9->chainTable[(unsigned __int16)(v229 + v344)] )
                      {
                        v347 = 16;
                        v346 = v9->chainTable[(unsigned __int16)(v229 + v344)];
                        v248 = v344;
                      }
                      v344 += v348;
                      v345 = v347;
                    }
                    while ( v344 < v328 - 3 );
                    v200 = v991;
                    if ( v346 >= 2 )
                    {
                      v349 = v346;
                      if ( v229 < v346 )
                        v349 = 0;
                      v227 = v993;
                      v247 = 0x100000001LL * v1003;
                      if ( v229 >= v346 )
                      {
                        v229 -= v349;
                        v231 = (unsigned int)v328;
                        v165 = v1007;
                        v230 = v1024;
                        v246 = v1106;
                        if ( !v232 )
                          goto LABEL_789;
                        goto LABEL_721;
                      }
                      v231 = (unsigned int)v328;
                      v165 = v1007;
                      v230 = v1024;
LABEL_789:
                      v384 = v231;
                      if ( v227 - v230 > 0xFFFE )
                      {
                        nn = v1065;
                        v168 = v1120;
                        if ( (int)v231 < 4 )
                          goto LABEL_794;
                      }
                      else
                      {
                        nn = v1065;
                        v168 = v1120;
                        if ( v232 )
                        {
                          v385 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v1088);
                          v386 = v1088->hashTable[v1138];
                          v1080 = &v1088->end[-v385];
                          v387 = v386 + v230 - (_DWORD)v1080;
                          if ( v227 - v387 <= 0xFFFF )
                          {
                            while ( 1 )
                            {
                              if ( !v232 )
                                goto LABEL_861;
                              if ( *(_DWORD *)(v385 + v386) == (_DWORD)v1003 )
                                break;
LABEL_860:
                              --v232;
                              v416 = v1088->chainTable[(unsigned __int16)v386];
                              v386 -= v416;
                              v387 -= v416;
                              if ( v227 - v387 >= 0x10000 )
                                goto LABEL_861;
                            }
                            v410 = v387;
                            v411 = (unsigned __int64)&v1080[(_QWORD)v1021 - v386];
                            if ( v411 > (unsigned __int64)v1055 )
                              v411 = (unsigned __int64)v1055;
                            v408 = (_QWORD *)(v385 + v386 + 4);
                            v412 = v411 - 7;
                            if ( v411 - 7 <= (unsigned __int64)v1083 )
                            {
                              v407 = v1083;
                            }
                            else
                            {
                              if ( *v408 != *v1083 )
                              {
                                _BitScanForward64(&v413, *v408 ^ *v1083);
                                v409 = (unsigned int)v413 >> 3;
                                goto LABEL_857;
                              }
                              v408 = (_QWORD *)(v385 + v386 + 12);
                              v407 = (_QWORD *)v1121;
                              if ( v1121 < v412 )
                              {
                                while ( *v408 == *v407 )
                                {
                                  ++v407;
                                  ++v408;
                                  if ( (unsigned __int64)v407 >= v412 )
                                    goto LABEL_853;
                                }
                                _BitScanForward64(&v414, *v408 ^ *v407);
                                v409 = (_DWORD)v407 + (v414 >> 3) - (_DWORD)v1083;
LABEL_857:
                                v200 = v991;
                                v227 = v993;
                                v387 = v410;
LABEL_858:
                                v415 = v409 + 4;
                                if ( v415 > (int)v384 )
                                {
                                  LODWORD(v1117) = (_DWORD)v165 + v387;
                                  LODWORD(v1073) = (_DWORD)v1021;
                                  v384 = (unsigned int)v415;
                                }
                                goto LABEL_860;
                              }
                            }
LABEL_853:
                            if ( (unsigned __int64)v407 >= v411 - 3 )
                            {
                              v200 = v991;
                            }
                            else
                            {
                              v200 = v991;
                              if ( *(_DWORD *)v408 == *(_DWORD *)v407 )
                              {
                                v407 = (_QWORD *)((char *)v407 + 4);
                                v408 = (_QWORD *)((char *)v408 + 4);
                              }
                            }
                            if ( (unsigned __int64)v407 < v411 - 1 && *(_WORD *)v408 == *(_WORD *)v407 )
                            {
                              v407 = (_QWORD *)((char *)v407 + 2);
                              v408 = (_QWORD *)((char *)v408 + 2);
                            }
                            if ( (unsigned __int64)v407 < v411 && *(_BYTE *)v408 == *(_BYTE *)v407 )
                              LODWORD(v407) = (_DWORD)v407 + 1;
                            v227 = v993;
                            v387 = v410;
                            v409 = (_DWORD)v407 - (_DWORD)v1083;
                            goto LABEL_858;
                          }
                        }
LABEL_861:
                        if ( (int)v384 < 4 )
                        {
LABEL_794:
                          v388 = 0;
                          v389 = 0;
                          goto LABEL_866;
                        }
                      }
                      v388 = (unsigned int)((_DWORD)v1073 - (_DWORD)v1117);
                      v417 = v384 - 19;
                      v418 = v384 << 32;
                      v406 = v417 < 0x12;
                      v389 = v418;
                      if ( v406 )
                        v389 = 0x1200000000LL;
                      if ( !favorDecSpeed )
                        v389 = v418;
                      goto LABEL_866;
                    }
                    v227 = v993;
                    v230 = v1024;
                    v246 = v1106;
                    v247 = 0x100000001LL * v1003;
                  }
                  v165 = v1007;
                  if ( !v248 && v9->chainTable[(unsigned __int16)v229] == 1 )
                  {
                    if ( v1050 )
                    {
                      v1034 = v231;
                      v350 = v1007;
                      v351 = v1050;
                      goto LABEL_713;
                    }
                    v1050 = 1;
                    if ( (_BYTE)v1123 )
                    {
                      v352 = (char *)v1083;
                      if ( v200 <= (unsigned __int64)v1083 )
                      {
LABEL_707:
                        for ( i1 = v247; v352 < v1055; i1 >>= 8 )
                        {
                          if ( *v352 != (_BYTE)i1 )
                            break;
                          ++v352;
                        }
                      }
                      else
                      {
                        while ( v247 == *(_QWORD *)v352 )
                        {
                          v352 += 8;
                          if ( (unsigned __int64)v352 >= v200 )
                            goto LABEL_707;
                        }
                        _BitScanForward64(&v354, v247 ^ *(_QWORD *)v352);
                        LODWORD(v352) = (v354 >> 3) + (_DWORD)v352;
                      }
                      v1034 = v231;
                      v350 = v1007;
                      v249 = (unsigned int)((_DWORD)v352 - (_DWORD)v1083) + 4LL;
                      v351 = 2;
LABEL_713:
                      v355 = v229 - 1;
                      if ( v229 - 1 >= v230 && v351 == 2 )
                      {
                        if ( v246 - v229 < 3 )
                        {
                          v1050 = 2;
                          goto LABEL_718;
                        }
                        v356 = v350;
                        if ( v355 < v246 )
                          v356 = v1028;
                        if ( *(_DWORD *)&v356[v355] == (_DWORD)v1003 )
                        {
                          v1122 = v355;
                          v357 = (unsigned __int64)v1055;
                          if ( v355 < v246 )
                            v357 = v1132;
                          v358 = v1016->lowLimit;
                          v1051 = &v356[v355];
                          v359 = v1051 + 4;
                          if ( v357 - 7 <= (unsigned __int64)(v1051 + 4) )
                          {
LABEL_731:
                            v360 = v247;
                            for ( i2 = v991; (unsigned __int64)v359 < v357; v360 >>= 8 )
                            {
                              if ( *v359 != (_BYTE)v360 )
                                break;
                              ++v359;
                            }
                          }
                          else
                          {
                            while ( v247 == *(_QWORD *)v359 )
                            {
                              v359 += 8;
                              if ( (unsigned __int64)v359 >= v357 - 7 )
                                goto LABEL_731;
                            }
                            _BitScanForward64(&v247, v247 ^ *(_QWORD *)v359);
                            LODWORD(v359) = (v247 >> 3) + (_DWORD)v359;
                            i2 = v991;
                          }
                          v1146 = v1016->lowLimit;
                          v362 = (unsigned __int64)&v1028[v358];
                          v363 = (unsigned int)((_DWORD)v359 - ((_DWORD)v1051 + 4));
                          v364 = v363 + 4;
                          if ( v355 < v246 && &v1051[v363 + 4] == (const uint8_t *)v357 )
                          {
                            v365 = 0x100000001LL * v1003;
                            if ( ((8 * (_BYTE)v364) & 0x18) != 0 )
                              v365 = 0x100000001LL
                                   * ((v1003 >> (32 - ((8 * v364) & 0x18)))
                                    | (unsigned int)((_DWORD)v1003 << ((8 * v364) & 0x18)));
                            v366 = (char *)v1126;
                            if ( i2 <= v1126 )
                            {
LABEL_744:
                              for ( i3 = v1122; v366 < v1055; v365 >>= 8 )
                              {
                                if ( *v366 != (_BYTE)v365 )
                                  break;
                                ++v366;
                              }
                            }
                            else
                            {
                              while ( v365 == *(_QWORD *)v366 )
                              {
                                v366 += 8;
                                if ( (unsigned __int64)v366 >= i2 )
                                  goto LABEL_744;
                              }
                              _BitScanForward64(&v368, v365 ^ *(_QWORD *)v366);
                              LODWORD(v366) = (v368 >> 3) + (_DWORD)v366;
                              i3 = v1122;
                            }
                            v1124 = (unsigned int)((_DWORD)v366 - v1126) + v364;
                          }
                          else
                          {
                            v1124 = v363 + 4;
                            i3 = v1122;
                          }
                          v369 = v1126;
                          if ( v355 < v246 )
                            v369 = v362;
                          HIWORD(v1119) = WORD1(v1003);
                          v370 = (__int64)&v356[i3 - 1];
                          do
                          {
                            v371 = (_BYTE *)v370;
                            v372 = (_BYTE *)(v370 + 1);
                            if ( v370 + 1 < v369 + 4 )
                              break;
                            v370 -= 4;
                          }
                          while ( *(_DWORD *)(v371 - 3) == (_DWORD)v1003 );
                          v9 = v1016;
                          if ( (unsigned __int64)v372 <= v369 )
                          {
                            v247 = 0x100000001LL * v1003;
                          }
                          else
                          {
                            v247 = 0x100000001LL * v1003;
                            if ( *v371 == BYTE3(v1003) )
                            {
                              v373 = (char *)&v1119 + 2;
                              do
                              {
                                v372 = v371;
                                if ( (unsigned __int64)v371 <= v369 )
                                  break;
                                --v371;
                                v94 = *(v372 - 1) == *v373;
                                v247 = 0x100000001LL * v1003;
                                --v373;
                              }
                              while ( v94 );
                            }
                          }
                          v374 = (_DWORD)v1051 - (_DWORD)v372;
                          if ( v355 < v246 )
                          {
                            v200 = v991;
                            v230 = v1024;
                            goto LABEL_776;
                          }
                          v200 = v991;
                          v230 = v1024;
                          v231 = v1034;
                          if ( (unsigned int)v1146 < v246 && &v1051[-v374] == (const uint8_t *)v1126 )
                          {
                            LOBYTE(v375) = BYTE3(v1003);
                            v376 = v1003;
                            if ( ((-8 * v374) & 0x18LL) != 0 )
                            {
                              HIDWORD(v377) = v1003;
                              LODWORD(v377) = v1003;
                              v376 = (unsigned __int64)(v377 << ((-8 * v374) & 0x18)) >> 32;
                              v375 = HIBYTE(v376);
                            }
                            HIWORD(v1119) = HIWORD(v376);
                            v378 = v1137;
                            do
                            {
                              v379 = v378;
                              v380 = v378 + 1;
                              if ( (unsigned __int64)(v378 + 1) < v362 + 4 )
                                break;
                              v378 -= 4;
                            }
                            while ( *(_DWORD *)(v379 - 3) == v376 );
                            v230 = v1024;
                            if ( (unsigned __int64)v380 <= v362 )
                            {
                              v9 = v1016;
                            }
                            else
                            {
                              v94 = *v379 == (char)v375;
                              v9 = v1016;
                              if ( v94 )
                              {
                                v381 = (char *)&v1119 + 2;
                                do
                                {
                                  v380 = v379;
                                  if ( (unsigned __int64)v379 <= v362 )
                                    break;
                                  --v379;
                                  v94 = *(v380 - 1) == *v381;
                                  v247 = 0x100000001LL * v1003;
                                  --v381;
                                }
                                while ( v94 );
                              }
                            }
                            v374 += v1132 - (_DWORD)v380;
                            v200 = v991;
LABEL_776:
                            v231 = v1034;
                          }
                          v382 = v355 - v374;
                          if ( v355 - v374 <= v230 )
                            v382 = v230;
                          v323 = v1124 + v355 - v382;
                          if ( v1124 > v249 || v323 < v249 )
                          {
                            v248 = 0;
                            v1050 = 2;
                            v165 = v1007;
                            if ( v246 + ~v382 >= 3 )
                            {
                              if ( v323 >= v249 )
                                v323 = v249;
                              v227 = v993;
                              if ( v323 > (int)v231 )
                              {
                                if ( v1021 - (char *)&v1007[v382] > 0xFFFF )
                                  goto LABEL_789;
                                v1073 = v1021;
                                v1117 = &v1007[v382];
                                v231 = (unsigned int)v323;
                                v246 = v1106;
                                v247 = 0x100000001LL * v1003;
                              }
                              v248 = 0;
                              if ( v382 < v9->chainTable[(unsigned __int16)v382] )
                                goto LABEL_789;
                              v229 = v382 - v9->chainTable[(unsigned __int16)v382];
                              if ( !v232 )
                                goto LABEL_789;
                              goto LABEL_721;
                            }
                            v229 = v246;
                          }
                          else
                          {
                            v383 = v1124 + v355 - v249;
                            if ( v246 + ~v383 < 3 )
                              v383 = v246;
                            v248 = 0;
                            v1050 = 2;
                            v229 = v383;
                            v165 = v1007;
                          }
                          v227 = v993;
                          if ( !v232 )
                            goto LABEL_789;
LABEL_721:
                          if ( v229 < v230 )
                            goto LABEL_789;
                          continue;
                        }
                        v1050 = 2;
                        v9 = v1016;
                        v165 = v1007;
                        v227 = v993;
                      }
                      else
                      {
                        v1050 = v351;
LABEL_718:
                        v227 = v993;
                        v165 = v350;
                      }
                      v231 = v1034;
                    }
                  }
                  v229 -= v9->chainTable[(unsigned __int16)(v248 + v229)];
                  if ( !v232 )
                    goto LABEL_789;
                  goto LABEL_721;
                }
                break;
              }
              if ( v246 > v229 )
              {
                if ( *(_DWORD *)&v1028[v229] != (_DWORD)v1003 )
                {
                  v328 = 0;
                  v9 = v1016;
                  v214 = v1102;
                  goto LABEL_685;
                }
                v329 = &v1021[v246 - v229];
                v330 = v329;
                if ( v329 > v1055 )
                  v330 = v1055;
                v331 = &v1028[v229 + 4];
                v332 = v330 - 7;
                if ( v330 - 7 <= (char *)v1083 )
                {
                  v324 = (char *)v1083;
                }
                else
                {
                  if ( *(_QWORD *)v331 != *v1083 )
                  {
                    _BitScanForward64(&v333, *(_QWORD *)v331 ^ *v1083);
                    v334 = (unsigned int)v333 >> 3;
                    v200 = v991;
                    v227 = v993;
                    v247 = 0x100000001LL * v1003;
                    goto LABEL_637;
                  }
                  v331 = &v1028[v229 + 12];
                  v324 = (char *)v1121;
                }
                v247 = 0x100000001LL * v1003;
                if ( v324 >= v332 )
                {
LABEL_626:
                  if ( v324 < v330 - 3 && *(_DWORD *)v331 == *(_DWORD *)v324 )
                  {
                    v324 += 4;
                    v331 += 4;
                  }
                  if ( v324 < v330 - 1 && *(_WORD *)v331 == *(_WORD *)v324 )
                  {
                    v324 += 2;
                    v331 += 2;
                  }
                  if ( v324 < v330 && *v331 == *v324 )
                    LODWORD(v324) = (_DWORD)v324 + 1;
                  v200 = v991;
                  v227 = v993;
                  v334 = (_DWORD)v324 - (_DWORD)v1083;
                }
                else
                {
                  while ( *(_QWORD *)v331 == *(_QWORD *)v324 )
                  {
                    v324 += 8;
                    v331 += 8;
                    if ( v324 >= v332 )
                      goto LABEL_626;
                  }
                  _BitScanForward64(&v339, *(_QWORD *)v331 ^ *(_QWORD *)v324);
                  v334 = (_DWORD)v324 + (v339 >> 3) - (_DWORD)v1083;
                  v200 = v991;
                  v227 = v993;
                }
LABEL_637:
                v328 = v334 + 4;
                if ( v329 >= v1055 )
                {
                  v214 = v1102;
                }
                else
                {
                  v214 = v1102;
                  if ( &v1021[v334 + 4] == v330 )
                  {
                    v327 = v1126;
                    v326 = v330;
                    if ( v200 > (unsigned __int64)v330 )
                    {
                      if ( *(_QWORD *)v1126 != *(_QWORD *)v330 )
                      {
                        _BitScanForward64(&v340, *(_QWORD *)v1126 ^ *(_QWORD *)v330);
                        v341 = (unsigned int)v340 >> 3;
                        v230 = v1024;
                        v247 = 0x100000001LL * v1003;
                        goto LABEL_682;
                      }
                      v326 = v330 + 8;
                      v327 = v1131;
                    }
                    if ( (unsigned __int64)v326 < v200 )
                    {
                      v247 = 0x100000001LL * v1003;
                      do
                      {
                        if ( *(_QWORD *)v327 != *(_QWORD *)v326 )
                        {
                          _BitScanForward64(&v327, *(_QWORD *)v327 ^ *(_QWORD *)v326);
                          v341 = (_DWORD)v326 + (v327 >> 3) - (_DWORD)v330;
                          v200 = v991;
                          v230 = v1024;
                          goto LABEL_682;
                        }
                        v326 += 8;
                        v327 += 8LL;
                        v200 = v991;
                      }
                      while ( (unsigned __int64)v326 < v991 );
                      if ( (unsigned __int64)v326 >= v1133 )
                        goto LABEL_598;
LABEL_665:
                      if ( *(_DWORD *)v327 == *(_DWORD *)v326 )
                      {
                        v326 += 4;
                        v327 += 4LL;
                      }
                      v200 = v991;
                      if ( (unsigned __int64)v326 >= v1144 )
                        goto LABEL_668;
LABEL_599:
                      if ( *(_WORD *)v327 == *(_WORD *)v326 )
                      {
                        v326 += 2;
                        v327 += 2LL;
                      }
                      v200 = v991;
                      if ( v326 >= v1055 )
                        goto LABEL_671;
LABEL_669:
                      v200 = v991;
                      if ( *(_BYTE *)v327 == *v326 )
                        LODWORD(v326) = (_DWORD)v326 + 1;
                      goto LABEL_671;
                    }
                    v247 = 0x100000001LL * v1003;
                    if ( (unsigned __int64)v326 < v1133 )
                      goto LABEL_665;
LABEL_598:
                    if ( (unsigned __int64)v326 < v1144 )
                      goto LABEL_599;
LABEL_668:
                    if ( v326 < v1055 )
                      goto LABEL_669;
LABEL_671:
                    v230 = v1024;
                    v341 = (_DWORD)v326 - (_DWORD)v330;
LABEL_682:
                    v328 += v341;
                    if ( v328 > (int)v231 )
                    {
LABEL_683:
                      v1073 = v1021;
                      v1117 = &v1007[v229];
                      v231 = (unsigned int)v328;
                    }
LABEL_684:
                    v9 = v1016;
                    goto LABEL_685;
                  }
                }
                v230 = v1024;
                if ( v328 > (int)v231 )
                  goto LABEL_683;
                goto LABEL_684;
              }
              v335 = &v165[v229];
              if ( *(_WORD *)&v1021[(int)v231 - 1] != *(_WORD *)&v335[(int)v231 - 1] )
              {
                v328 = 0;
                v9 = v1016;
                v214 = v1102;
                v230 = v1024;
                goto LABEL_685;
              }
              v214 = v1102;
              if ( *(_DWORD *)v335 != (_DWORD)v1003 )
              {
                v328 = 0;
                v9 = v1016;
                v230 = v1024;
                goto LABEL_685;
              }
              v336 = (unsigned __int64)(v335 + 4);
              if ( v200 <= (unsigned __int64)v1083 )
              {
                v325 = (char *)v1083;
              }
              else
              {
                if ( *(_QWORD *)v336 != *v1083 )
                {
                  _BitScanForward64(&v337, *(_QWORD *)v336 ^ *v1083);
                  v338 = (unsigned int)v337 >> 3;
                  goto LABEL_673;
                }
                v336 = (unsigned __int64)(v335 + 12);
                v325 = (char *)v1121;
                if ( v1121 < v200 )
                {
                  while ( *(_QWORD *)v336 == *(_QWORD *)v325 )
                  {
                    v325 += 8;
                    v336 += 8LL;
                    if ( (unsigned __int64)v325 >= v200 )
                      goto LABEL_648;
                  }
                  _BitScanForward64(&v336, *(_QWORD *)v336 ^ *(_QWORD *)v325);
                  v338 = (_DWORD)v325 + (v336 >> 3) - (_DWORD)v1083;
LABEL_673:
                  v230 = v1024;
LABEL_674:
                  v328 = v338 + 4;
                  v342 = v1073;
                  if ( v328 > (int)v231 )
                    v342 = v1021;
                  v1073 = v342;
                  v343 = v1117;
                  if ( v328 > (int)v231 )
                    v343 = v335;
                  v1117 = v343;
                  if ( v328 >= (int)v231 )
                    v231 = (unsigned int)v328;
                  goto LABEL_684;
                }
              }
LABEL_648:
              if ( (unsigned __int64)v325 < v1133 && *(_DWORD *)v336 == *(_DWORD *)v325 )
              {
                v325 += 4;
                v336 += 4LL;
              }
              v230 = v1024;
              if ( (unsigned __int64)v325 < v1144 )
              {
                if ( *(_WORD *)v336 == *(_WORD *)v325 )
                {
                  v325 += 2;
                  v336 += 2LL;
                }
                v230 = v1024;
              }
              if ( v325 < v1055 )
              {
                v200 = v991;
                if ( *(_BYTE *)v336 == *v325 )
                  LODWORD(v325) = (_DWORD)v325 + 1;
              }
              v338 = (_DWORD)v325 - (_DWORD)v1083;
              goto LABEL_674;
            }
            if ( v216 <= (int)v217 )
              goto LABEL_906;
            LODWORD(v1141) = *(&v1149 + 4 * v214 + 4);
            v1145 = 16 * (v214 + 1);
            v1127 = v217;
            v1128 = v214 + 1;
            v233 = (_DWORD)v215 - (_DWORD)v165 - 0xFFFF;
            if ( v9->lowLimit + 0x10000 > (int)v215 - (int)v165 )
              v233 = v9->lowLimit;
            v1004 = v233;
            v1033 = v9->dictLimit;
            v1049 = *(unsigned int *)v215;
            v994 = (_DWORD)v215 - (_DWORD)v165;
            if ( v167 < (int)v215 - (int)v165 )
            {
              v234 = v167;
              if ( (((_BYTE)v994 - (_BYTE)v167) & 1) != 0 )
              {
                v235 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v167]) >> 17;
                v236 = v167 - v9->hashTable[v235];
                if ( v236 >= 0xFFFF )
                  LOWORD(v236) = -1;
                v9->chainTable[(unsigned __int16)v167] = v236;
                v9->hashTable[v235] = v167;
                v234 = v167 + 1LL;
              }
              if ( v994 != v167 + 1LL )
              {
                do
                {
                  v237 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v234]) >> 17;
                  v238 = v234 - v9->hashTable[v237];
                  if ( v238 >= 0xFFFF )
                    LOWORD(v238) = -1;
                  v9->chainTable[(unsigned __int16)v234] = v238;
                  v9->hashTable[v237] = v234;
                  v239 = v234 + 1;
                  v240 = (unsigned int)(-1640531535 * *(_DWORD *)&v165[v234 + 1]) >> 17;
                  v241 = v234 - v9->hashTable[v240] + 1;
                  if ( v241 >= 0xFFFF )
                    LOWORD(v241) = -1;
                  v9->chainTable[(unsigned __int16)v239] = v241;
                  v9->hashTable[v240] = v239;
                  v234 += 2;
                }
                while ( v234 != v994 );
              }
            }
            v1130 = 16 * v214;
            v1120 = v168;
            v242 = v168 - v214;
            v227 = (_DWORD)v215 - (_DWORD)v165;
            *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v9) = v994;
            v1138 = (unsigned int)(-1640531535 * *(_DWORD *)v215) >> 17;
            v243 = v9->hashTable[v1138];
            v1025 = v215 + 4;
            LODWORD(v1124) = BYTE3(v1049);
            LOBYTE(v1123) = ((unsigned __int16)v1049 ^ WORD1(v1049) | BYTE3(v1049) ^ (unsigned __int8)v1049) == 0;
            v1121 = (unsigned __int64)(v215 + 12);
            v213 = v1004;
            v1022 = v215;
            v1071 = v168 - v214;
            if ( v243 < v1004 )
            {
              LODWORD(v1074) = (_DWORD)v215;
              LODWORD(v1118) = 0;
              v244 = v1111;
              v245 = v242;
              goto LABEL_796;
            }
            v1079 = 0x100000001LL * v1049;
            v1132 = (unsigned __int64)&v1028[v1033];
            v1126 = (unsigned __int64)&v165[v1033];
            v1146 = (__int64)&v165[v1033 + 8];
            v1131 = (unsigned __int64)&v1147[v1033];
            v250 = 0;
            v245 = v242;
            v244 = v1111;
            v251 = 0;
            v252 = 0;
            v1118 = 0;
            v1074 = v215;
            while ( 1 )
            {
              if ( favorDecSpeed && v227 - v243 < 8 )
              {
                v263 = 0;
                goto LABEL_540;
              }
              if ( (unsigned int)v1033 > v243 )
              {
                if ( *(_DWORD *)&v1028[v243] == (_DWORD)v1049 )
                {
                  v293 = v245;
                  v294 = &v1022[(unsigned int)v1033 - v243];
                  v295 = v294;
                  if ( v294 > v1055 )
                    v295 = v1055;
                  v287 = &v1028[v243 + 4];
                  v296 = v295 - 7;
                  v1108 = v251;
                  if ( v295 - 7 <= v1025 )
                  {
                    v286 = v1025;
                  }
                  else
                  {
                    if ( *(_QWORD *)v287 != *(_QWORD *)v1025 )
                    {
                      _BitScanForward64(&v297, *(_QWORD *)v287 ^ *(_QWORD *)v1025);
                      v288 = (unsigned int)v297 >> 3;
                      goto LABEL_508;
                    }
                    v287 = &v1028[v243 + 12];
                    v286 = (char *)v1121;
                    if ( v1121 < (unsigned __int64)v296 )
                    {
                      while ( *(_QWORD *)v287 == *(_QWORD *)v286 )
                      {
                        v286 += 8;
                        v287 += 8;
                        if ( v286 >= v296 )
                          goto LABEL_504;
                      }
                      _BitScanForward64(&v302, *(_QWORD *)v287 ^ *(_QWORD *)v286);
                      v288 = (_DWORD)v286 + (v302 >> 3) - (_DWORD)v1025;
LABEL_508:
                      v200 = v991;
                      v245 = v293;
LABEL_509:
                      v263 = v288 + 4;
                      if ( v294 >= v1055 )
                      {
                        v9 = v1016;
                      }
                      else
                      {
                        v9 = v1016;
                        if ( &v1022[v288 + 4] == v295 )
                        {
                          v303 = v200;
                          v290 = (_QWORD *)v1126;
                          v289 = v295;
                          if ( v303 <= (unsigned __int64)v295 )
                            goto LABEL_531;
                          if ( *(_QWORD *)v1126 != *(_QWORD *)v295 )
                          {
                            _BitScanForward64(&v304, *(_QWORD *)v1126 ^ *(_QWORD *)v295);
                            v291 = (unsigned int)v304 >> 3;
                            goto LABEL_534;
                          }
                          v289 = v295 + 8;
                          v290 = (_QWORD *)v1146;
                          if ( (unsigned __int64)(v295 + 8) < v991 )
                          {
                            while ( *v290 == *(_QWORD *)v289 )
                            {
                              v289 += 8;
                              ++v290;
LABEL_531:
                              if ( (unsigned __int64)v289 >= v991 )
                                goto LABEL_468;
                            }
                            _BitScanForward64(&v305, *v290 ^ *(_QWORD *)v289);
                            v291 = (_DWORD)v289 + (v305 >> 3) - (_DWORD)v295;
LABEL_534:
                            v200 = v991;
                          }
                          else
                          {
LABEL_468:
                            if ( (unsigned __int64)v289 < v1133 && *(_DWORD *)v290 == *(_DWORD *)v289 )
                            {
                              v289 += 4;
                              v290 = (_QWORD *)((char *)v290 + 4);
                            }
                            if ( (unsigned __int64)v289 < v1144 && *(_WORD *)v290 == *(_WORD *)v289 )
                            {
                              v289 += 2;
                              v290 = (_QWORD *)((char *)v290 + 2);
                            }
                            if ( v289 < v1055 )
                            {
                              if ( *(_BYTE *)v290 == *v289 )
                                LODWORD(v289) = (_DWORD)v289 + 1;
                              v227 = v994;
                            }
                            v200 = v991;
                            v291 = (_DWORD)v289 - (_DWORD)v295;
                          }
                          v263 += v291;
                        }
                      }
                      v251 = v1108;
                      if ( v263 > (int)v245 )
                      {
                        v1074 = v1022;
                        v1118 = &v1007[v243];
                        v165 = v1007;
                        v245 = (unsigned int)v263;
LABEL_539:
                        v213 = v1004;
                        goto LABEL_540;
                      }
LABEL_538:
                      v165 = v1007;
                      goto LABEL_539;
                    }
                  }
LABEL_504:
                  if ( v286 >= v295 - 3 )
                  {
                    v200 = v991;
                  }
                  else
                  {
                    v200 = v991;
                    if ( *(_DWORD *)v287 == *(_DWORD *)v286 )
                    {
                      v286 += 4;
                      v287 += 4;
                    }
                  }
                  if ( v286 < v295 - 1 && *(_WORD *)v287 == *(_WORD *)v286 )
                  {
                    v286 += 2;
                    v287 += 2;
                  }
                  if ( v286 < v295 && *v287 == *v286 )
                    LODWORD(v286) = (_DWORD)v286 + 1;
                  v245 = v293;
                  v288 = (_DWORD)v286 - (_DWORD)v1025;
                  goto LABEL_509;
                }
                v263 = 0;
                v9 = v1016;
                goto LABEL_538;
              }
              v298 = v251;
              v299 = &v1007[v243];
              if ( *(_WORD *)&v1022[(int)v245 - 1] != *(_WORD *)&v299[(int)v245 - 1] )
              {
                v263 = 0;
                v9 = v1016;
LABEL_500:
                v165 = v1007;
                goto LABEL_540;
              }
              v9 = v1016;
              if ( *(_DWORD *)v299 != (_DWORD)v1049 )
              {
                v263 = 0;
                goto LABEL_500;
              }
              v300 = v299 + 4;
              if ( v200 <= (unsigned __int64)v1025 )
              {
                v292 = v1025;
LABEL_518:
                if ( (unsigned __int64)v292 < v1133 && *v300 == *(_DWORD *)v292 )
                {
                  v292 += 4;
                  ++v300;
                }
                if ( (unsigned __int64)v292 < v1144 && *(_WORD *)v300 == *(_WORD *)v292 )
                {
                  v292 += 2;
                  v300 = (_DWORD *)((char *)v300 + 2);
                }
                if ( v292 < v1055 && *(_BYTE *)v300 == *v292 )
                  LODWORD(v292) = (_DWORD)v292 + 1;
                v251 = v298;
                v262 = (_DWORD)v292 - (_DWORD)v1025;
                goto LABEL_400;
              }
              if ( *(_QWORD *)v300 != *(_QWORD *)v1025 )
              {
                _BitScanForward64(&v301, *(_QWORD *)v300 ^ *(_QWORD *)v1025);
                v262 = (unsigned int)v301 >> 3;
              }
              else
              {
                v300 = v299 + 12;
                v292 = (char *)v1121;
                if ( v1121 >= v200 )
                  goto LABEL_518;
                while ( *(_QWORD *)v300 == *(_QWORD *)v292 )
                {
                  v292 += 8;
                  v300 += 2;
                  if ( (unsigned __int64)v292 >= v200 )
                    goto LABEL_518;
                }
                _BitScanForward64(&v261, *(_QWORD *)v300 ^ *(_QWORD *)v292);
                v262 = (_DWORD)v292 + (v261 >> 3) - (_DWORD)v1025;
              }
              v251 = v298;
LABEL_400:
              v263 = v262 + 4;
              v264 = v1074;
              if ( v263 > (int)v245 )
                v264 = v1022;
              v1074 = v264;
              v265 = v1118;
              if ( v263 > (int)v245 )
                v265 = &v1007[v243];
              v1118 = v265;
              if ( v263 >= (int)v245 )
                v245 = (unsigned int)v263;
              v165 = v1007;
LABEL_540:
              --v244;
              if ( v263 != (_DWORD)v245 || (unsigned int)v245 + v243 > v227 || v263 < 4 )
                goto LABEL_554;
              v306 = v244;
              v307 = v165;
              v308 = v251;
              v1084 = v245;
              v309 = 0;
              v310 = 16;
              v311 = 1;
              do
              {
                v312 = v310 + 1;
                v313 = v310 >> 4;
                if ( v311 < v9->chainTable[(unsigned __int16)(v243 + v309)] )
                {
                  v312 = 16;
                  v311 = v9->chainTable[(unsigned __int16)(v243 + v309)];
                  v250 = v309;
                }
                v309 += v313;
                v310 = v312;
              }
              while ( v309 < v263 - 3 );
              v200 = v991;
              if ( v311 >= 2 )
                break;
              v227 = v994;
              v213 = v1004;
              v245 = v1084;
              v251 = v308;
              v165 = v307;
              v244 = v306;
LABEL_554:
              if ( v250 || v9->chainTable[(unsigned __int16)v243] != 1 )
                goto LABEL_583;
              if ( !v251 )
              {
                v251 = 1;
                if ( !(_BYTE)v1123 )
                  goto LABEL_583;
                v315 = v1025;
                if ( v200 <= (unsigned __int64)v1025 )
                {
LABEL_561:
                  for ( i4 = 0x100000001LL * v1049; v315 < v1055; i4 >>= 8 )
                  {
                    if ( *v315 != (_BYTE)i4 )
                      break;
                    ++v315;
                  }
                }
                else
                {
                  while ( v1079 == *(_QWORD *)v315 )
                  {
                    v315 += 8;
                    if ( (unsigned __int64)v315 >= v200 )
                      goto LABEL_561;
                  }
                  _BitScanForward64(&v317, v1079 ^ *(_QWORD *)v315);
                  LODWORD(v315) = (v317 >> 3) + (_DWORD)v315;
                }
                v252 = (unsigned int)((_DWORD)v315 - (_DWORD)v1025) + 4LL;
                v251 = 2;
              }
              v318 = v243 - 1;
              if ( v243 - 1 < v213 )
                goto LABEL_583;
              if ( v251 != 2 )
                goto LABEL_583;
              v251 = 2;
              if ( (unsigned int)v1033 - v243 < 3 )
                goto LABEL_583;
              if ( v318 < (unsigned int)v1033 )
                v165 = v1028;
              if ( *(_DWORD *)&v165[v318] != (_DWORD)v1049 )
              {
                v165 = v1007;
                v200 = v991;
LABEL_583:
                v243 -= v9->chainTable[(unsigned __int16)(v250 + v243)];
                if ( !v244 )
                  goto LABEL_796;
                goto LABEL_584;
              }
              v319 = (unsigned __int64)v1055;
              if ( v318 < (unsigned int)v1033 )
                v319 = v1132;
              v320 = v9->lowLimit;
              v321 = &v165[v318];
              v254 = v321 + 4;
              if ( v319 - 7 <= (unsigned __int64)(v321 + 4) )
              {
LABEL_578:
                v322 = 0x100000001LL * v1049;
                for ( i5 = v1033; (unsigned __int64)v254 < v319; v322 >>= 8 )
                {
                  if ( *v254 != (_BYTE)v322 )
                    break;
                  ++v254;
                }
              }
              else
              {
                while ( v1079 == *(_QWORD *)v254 )
                {
                  v254 += 8;
                  if ( (unsigned __int64)v254 >= v319 - 7 )
                    goto LABEL_578;
                }
                _BitScanForward64(&v253, v1079 ^ *(_QWORD *)v254);
                LODWORD(v254) = (v253 >> 3) + (_DWORD)v254;
                i5 = v1033;
              }
              v1122 = v9->lowLimit;
              v256 = (unsigned __int64)&v1028[v320];
              v257 = (unsigned int)((_DWORD)v254 - ((_DWORD)v321 + 4));
              v258 = v257 + 4;
              if ( v318 < i5 && &v321[v257 + 4] == (const uint8_t *)v319 )
              {
                v259 = 0x100000001LL * v1049;
                if ( ((8 * (_BYTE)v258) & 0x18) != 0 )
                  v259 = 0x100000001LL
                       * ((v1049 >> (32 - ((8 * v258) & 0x18))) | (unsigned int)((_DWORD)v1049 << ((8 * v258) & 0x18)));
                v260 = (char *)v1126;
                if ( v991 <= v1126 )
                {
LABEL_457:
                  while ( v260 < v1055 && *v260 == (_BYTE)v259 )
                  {
                    ++v260;
                    v259 >>= 8;
                  }
                }
                else
                {
                  while ( v259 == *(_QWORD *)v260 )
                  {
                    v260 += 8;
                    if ( (unsigned __int64)v260 >= v991 )
                      goto LABEL_457;
                  }
                  _BitScanForward64(&v266, v259 ^ *(_QWORD *)v260);
                  LODWORD(v260) = (v266 >> 3) + (_DWORD)v260;
                }
                v258 += (unsigned int)((_DWORD)v260 - v1126);
              }
              v1107 = v258;
              v267 = v1126;
              if ( v318 < i5 )
                v267 = (unsigned __int64)&v1028[v320];
              HIWORD(v1119) = WORD1(v1049);
              v268 = (__int64)&v165[v318 - 1];
              do
              {
                v269 = (_BYTE *)v268;
                v270 = (_BYTE *)(v268 + 1);
                if ( v268 + 1 < v267 + 4 )
                  break;
                v268 -= 4;
              }
              while ( *(_DWORD *)(v269 - 3) == (_DWORD)v1049 );
              v165 = v1007;
              v200 = v991;
              if ( (unsigned __int64)v270 <= v267 )
              {
                v227 = v994;
              }
              else
              {
                v227 = v994;
                if ( *v269 == (_BYTE)v1124 )
                {
                  v271 = (char *)&v1119 + 2;
                  do
                  {
                    v270 = v269;
                    if ( (unsigned __int64)v269 <= v267 )
                      break;
                    --v269;
                    v94 = *(v270 - 1) == *v271;
                    v200 = v991;
                    --v271;
                  }
                  while ( v94 );
                }
              }
              v272 = (_DWORD)v321 - (_DWORD)v270;
              if ( v318 < (unsigned int)v1033 )
              {
                v213 = v1004;
LABEL_434:
                v273 = v1107;
                goto LABEL_435;
              }
              v213 = v1004;
              v273 = v1107;
              if ( (unsigned int)v1122 < (unsigned int)v1033 && &v321[-v272] == (const uint8_t *)v1126 )
              {
                LOBYTE(v274) = v1124;
                v275 = v1049;
                if ( ((-8 * v272) & 0x18LL) != 0 )
                {
                  HIDWORD(v276) = v1049;
                  LODWORD(v276) = v1049;
                  v275 = (unsigned __int64)(v276 << ((-8 * v272) & 0x18)) >> 32;
                  v274 = HIBYTE(v275);
                }
                HIWORD(v1119) = HIWORD(v275);
                v277 = (_BYTE *)v1131;
                do
                {
                  v278 = v277;
                  v279 = v277 + 1;
                  if ( (unsigned __int64)(v277 + 1) < v256 + 4 )
                    break;
                  v277 -= 4;
                }
                while ( *(_DWORD *)(v278 - 3) == v275 );
                v200 = v991;
                v227 = v994;
                if ( (unsigned __int64)v279 > v256 && *v278 == (_BYTE)v274 )
                {
                  v280 = (char *)&v1119 + 2;
                  do
                  {
                    v279 = v278;
                    if ( (unsigned __int64)v278 <= v256 )
                      break;
                    --v278;
                    v94 = *(v279 - 1) == *v280;
                    v200 = v991;
                    --v280;
                  }
                  while ( v94 );
                }
                v272 += v1132 - (_DWORD)v279;
                v213 = v1004;
                goto LABEL_434;
              }
LABEL_435:
              v281 = v318 - v272;
              if ( v318 - v272 <= v213 )
                v281 = v213;
              v282 = v273 + v318 - v281;
              v9 = v1016;
              if ( v273 > v252 || v282 < v252 )
              {
                v250 = 0;
                if ( (unsigned int)v1033 + ~v281 >= 3 )
                {
                  if ( v282 >= v252 )
                    v282 = v252;
                  if ( v282 > (int)v245 )
                  {
                    if ( v1022 - (char *)&v1007[v281] > 0xFFFF )
                    {
                      v213 = v1004;
                      goto LABEL_796;
                    }
                    v1074 = v1022;
                    v1118 = &v1007[v281];
                    v245 = (unsigned int)v282;
                    v213 = v1004;
                  }
                  v284 = v1016->chainTable[(unsigned __int16)v281];
                  v250 = 0;
                  v285 = v284;
                  if ( v281 < v284 )
                    v285 = 0;
                  v251 = 2;
                  if ( v281 < v284 )
                    goto LABEL_796;
                  v243 = v281 - v285;
                  if ( !v244 )
                    goto LABEL_796;
                }
                else
                {
                  v243 = v1033;
                  v251 = 2;
                  if ( !v244 )
                    goto LABEL_796;
                }
              }
              else
              {
                v283 = v273 + v318 - v252;
                if ( (unsigned int)v1033 + ~v283 < 3 )
                  v283 = v1033;
                v250 = 0;
                v251 = 2;
                v243 = v283;
                if ( !v244 )
                  goto LABEL_796;
              }
LABEL_584:
              if ( v243 < v213 )
                goto LABEL_796;
            }
            v314 = v311;
            if ( v243 < v311 )
              v314 = 0;
            v227 = v994;
            v213 = v1004;
            if ( v243 >= v311 )
            {
              v243 -= v314;
              v245 = (unsigned int)v263;
              v251 = v308;
              v165 = v307;
              v244 = v306;
              if ( !v306 )
                goto LABEL_796;
              goto LABEL_584;
            }
            v245 = (unsigned int)v263;
            v165 = v307;
            v244 = v306;
LABEL_796:
            if ( v227 - v213 > 0xFFFE )
            {
              v168 = v1120;
              v214 = v1102;
              if ( (int)v245 > v1071 )
                goto LABEL_829;
LABEL_801:
              v388 = 0;
              v389 = 0;
              goto LABEL_833;
            }
            v168 = v1120;
            v214 = v1102;
            if ( v244 )
            {
              v390 = *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v1088);
              v391 = &v1088->end[-v390];
              v392 = v1088->hashTable[v1138];
              if ( v227 - (v392 + v213 - (_DWORD)v391) <= 0xFFFF )
              {
                v393 = v392 + v213 - (_DWORD)v391;
                while ( 1 )
                {
                  if ( !v244 )
                    goto LABEL_828;
                  v397 = v245;
                  if ( *(_DWORD *)(v390 + v392) == (_DWORD)v1049 )
                    break;
LABEL_827:
                  --v244;
                  v403 = v1088->chainTable[(unsigned __int16)v392];
                  v392 -= v403;
                  v393 -= v403;
                  v245 = v397;
                  if ( v227 - v393 >= 0x10000 )
                    goto LABEL_828;
                }
                v398 = (unsigned __int64)&v391[(_QWORD)v1022 - v392];
                if ( v398 > (unsigned __int64)v1055 )
                  v398 = (unsigned __int64)v1055;
                v395 = (_QWORD *)(v390 + v392 + 4);
                v399 = v398 - 7;
                v394 = v1025;
                if ( v398 - 7 <= (unsigned __int64)v1025 )
                  goto LABEL_822;
                v400 = *v395 ^ *(_QWORD *)v1025;
                if ( v400 )
                {
                  _BitScanForward64(&v400, v400);
                  v396 = (unsigned int)v400 >> 3;
                  v200 = v991;
                }
                else
                {
                  v395 = (_QWORD *)(v390 + v392 + 12);
                  v394 = (_QWORD *)v1121;
                  if ( v1121 < v399 )
                  {
                    while ( *v395 == *v394 )
                    {
                      ++v394;
                      ++v395;
LABEL_822:
                      if ( (unsigned __int64)v394 >= v399 )
                        goto LABEL_802;
                    }
                    _BitScanForward64(&v401, *v395 ^ *v394);
                    v396 = (_DWORD)v394 + (v401 >> 3) - (_DWORD)v1025;
                    v200 = v991;
                    v227 = v994;
                  }
                  else
                  {
LABEL_802:
                    if ( (unsigned __int64)v394 < v398 - 3 && *(_DWORD *)v395 == *(_DWORD *)v394 )
                    {
                      v394 = (_QWORD *)((char *)v394 + 4);
                      v395 = (_QWORD *)((char *)v395 + 4);
                    }
                    v227 = v994;
                    if ( (unsigned __int64)v394 < v398 - 1 && *(_WORD *)v395 == *(_WORD *)v394 )
                    {
                      v394 = (_QWORD *)((char *)v394 + 2);
                      v395 = (_QWORD *)((char *)v395 + 2);
                    }
                    if ( (unsigned __int64)v394 < v398 && *(_BYTE *)v395 == *(_BYTE *)v394 )
                      LODWORD(v394) = (_DWORD)v394 + 1;
                    v200 = v991;
                    v396 = (_DWORD)v394 - (_DWORD)v1025;
                  }
                }
                v402 = v396 + 4;
                if ( v402 > (int)v397 )
                {
                  LODWORD(v1118) = (_DWORD)v165 + v393;
                  LODWORD(v1074) = (_DWORD)v1022;
                  v397 = (unsigned int)v402;
                }
                goto LABEL_827;
              }
            }
LABEL_828:
            if ( (int)v245 <= v1071 )
              goto LABEL_801;
LABEL_829:
            v388 = (unsigned int)((_DWORD)v1074 - (_DWORD)v1118);
            v404 = v245 - 19;
            v405 = v245 << 32;
            v406 = v404 < 0x12;
            v389 = v405;
            if ( v406 )
              v389 = 0x1200000000LL;
            if ( !favorDecSpeed )
              v389 = v405;
LABEL_833:
            nn = v1065;
LABEL_866:
            v419 = v1130;
            v420 = v389 | v388;
            v421 = HIDWORD(v420);
            if ( HIDWORD(v420) )
            {
              v422 = v420;
              if ( v420 >> 32 <= v1059 && HIDWORD(v420) + (int)v214 <= 4095 )
              {
                v995 = v227;
                v423 = *(int *)((char *)&v1151 + v1130);
                v424 = v423 + 1;
                v425 = v423
                     + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v423 - 15)) >> 32) + v423 - 15) >> 31)
                     + ((int)(((unsigned __int64)(-2139062143LL * (v423 - 15)) >> 32) + v423 - 15) >> 7)
                     + 1;
                if ( v423 <= 14 )
                  v425 = *(int *)((char *)&v1151 + v1130);
                v426 = (_DWORD)v1127 - v425;
                v427 = v423 + 1;
                if ( v424 > 14 )
                  v427 = v423
                       + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v423 - 14)) >> 32) + v423 - 14) >> 31)
                       + ((int)(((unsigned __int64)(-2139062143LL * (v423 - 14)) >> 32) + v423 - 14) >> 7)
                       + 2;
                v428 = v426;
                v429 = v426 + v427;
                if ( v429 < (int)v1141 )
                {
                  v430 = v1145;
                  v431 = (int *)((char *)&v1149 + v1145);
                  *(__int64 *)((char *)&v1150 + v1145) = 0x100000000LL;
                  *(int *)((char *)&v1151 + v430) = v424;
                  *v431 = v429;
                }
                v432 = v423 + 2;
                if ( v423 > 12 )
                  v432 = v423
                       + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v423 - 13)) >> 32) + v423 - 13) >> 31)
                       + ((int)(((unsigned __int64)(-2139062143LL * (v423 - 13)) >> 32) + v423 - 13) >> 7)
                       + 3;
                v433 = v428 + v432;
                v434 = 16 * (v214 + 2);
                if ( v433 < *(int *)((char *)&v1149 + v434) )
                {
                  *(__int64 *)((char *)&v1150 + v434) = 0x100000000LL;
                  *(int *)((char *)&v1151 + v434) = v423 + 2;
                  *(int *)((char *)&v1149 + v434) = v433;
                }
                v435 = v423 + 3;
                v436 = v423 + 3;
                if ( v423 >= 12 )
                  v436 = v423
                       + ((unsigned int)(((unsigned __int64)(-2139062143LL * (v423 - 12)) >> 32) + v423 - 12) >> 31)
                       + ((int)(((unsigned __int64)(-2139062143LL * (v423 - 12)) >> 32) + v423 - 12) >> 7)
                       + 4;
                v437 = v428 + v436;
                v438 = 16 * (v214 + 3);
                if ( v437 < *(int *)((char *)&v1149 + v438) )
                {
                  *(__int64 *)((char *)&v1150 + v438) = 0x100000000LL;
                  *(int *)((char *)&v1151 + v438) = v435;
                  *(int *)((char *)&v1149 + v438) = v437;
                }
                if ( (int)v421 >= 4 )
                {
                  v439 = (int *)((char *)&v1149 + v419);
                  v440 = -15;
                  v441 = (int)v1129;
                  v442 = (int *)v1125;
                  v443 = 4;
                  v444 = v422;
                  do
                  {
                    if ( v439[2] == 1 )
                    {
                      v445 = (int)v439[3];
                      v446 = 0;
                      if ( v214 > v445 )
                        v446 = *(&v1149 + 4 * ((int)v214 - (int)v445));
                      v447 = v439[3];
                      if ( (int)v445 >= 15 )
                        v447 = v445
                             + ((unsigned int)(((unsigned __int64)(-2139062143LL * ((int)v445 - 15)) >> 32) + v445 - 15) >> 31)
                             + ((int)(((unsigned __int64)(-2139062143LL * ((int)v445 - 15)) >> 32) + v445 - 15) >> 7)
                             + 1;
                      v448 = v447 + 3;
                      if ( v443 >= 0x13 )
                      {
                        v165 = v1007;
                        v448 += v440 / 255 + 1;
                      }
                      v449 = v446 + v448;
                      v444 = v422;
                    }
                    else
                    {
                      v450 = 3;
                      if ( v443 >= 0x13 )
                        v450 = v440 / 255 + 4;
                      v449 = *v439 + v450;
                      LODWORD(v445) = 0;
                    }
                    if ( (int)v168 + 3 < v441 || v449 <= *v442 - (int)v1136 )
                    {
                      v451 = v168;
                      if ( (int)v168 < v441 )
                        v451 = v441;
                      if ( v421 != v443 )
                        v451 = v168;
                      v442[2] = v443;
                      v442[1] = v444;
                      v442[3] = v445;
                      *v442 = v449;
                      v168 = v451;
                    }
                    ++v443;
                    v442 += 4;
                    ++v441;
                    ++v440;
                  }
                  while ( (_DWORD)v421 + 1 != v443 );
                }
                v452 = 16LL * (int)v168;
                *(__int64 *)((char *)&v1153 + v452) = 0x100000000LL;
                *(int *)((char *)&v1154 + v452) = 1;
                v453 = *(int *)((char *)&v1149 + v452);
                *(int *)((char *)&v1152 + v452) = v453 + 1;
                *(__int64 *)((char *)&v1156 + v452) = 0x100000000LL;
                *(int *)((char *)&v1157 + v452) = 2;
                *(int *)((char *)&v1155 + v452) = v453 + 2;
                *(_QWORD *)&v1160[v452 / 4 - 2] = 0x100000000LL;
                v1160[v452 / 4] = 3;
                *(int *)((char *)&v1158 + v452) = v453 + 3;
                v9 = v1016;
                v200 = v991;
                v199 = v1128;
                v167 = v995;
                goto LABEL_906;
              }
              v168 = v1128;
LABEL_910:
              v54 = (char *)v1093;
              do
              {
                v455 = v214;
                v456 = 16LL * (int)v214;
                v457 = *(_DWORD *)((char *)&v1150 + v456);
                v458 = *(_DWORD *)((char *)&v1150 + v456 + 4);
                v459 = v458;
                if ( (int)v214 < v458 )
                  v459 = 0;
                LODWORD(v214) = v214 - v459;
                *(_DWORD *)((char *)&v1150 + v456 + 4) = v421;
                *(_DWORD *)((char *)&v1150 + v456) = v422;
                LODWORD(v421) = v458;
                v422 = v457;
              }
              while ( v455 >= v458 );
              if ( (int)v168 <= 0 )
              {
                v10 = limit;
                v166 = (_BYTE *)v1097;
                goto LABEL_963;
              }
              v460 = 0;
              v10 = limit;
              v166 = (_BYTE *)v1097;
              v1120 = v168;
              while ( 2 )
              {
                v462 = *((int *)&v1150 + 4 * v460 + 1);
                if ( v462 == 1 )
                {
                  ++nn;
                  ++v460;
LABEL_960:
                  if ( v460 >= (int)v1120 )
                    goto LABEL_963;
                  continue;
                }
                break;
              }
              v463 = *((_DWORD *)&v1150 + 4 * v460);
              v464 = nn - v54;
              v1097 = (unsigned __int64)v166;
              if ( v10 && (unsigned __int64)&v166[v464 / 0xFF + 9 + v464] > v1113 )
                goto LABEL_1935;
              v465 = v166 + 1;
              v1066 = nn;
              v1081 = v460;
              if ( v464 < 0xF )
              {
                *v166 = 16 * v464;
              }
              else
              {
                v1094 = v54;
                v466 = v464 - 15;
                *v166 = -16;
                if ( v464 - 15 >= 0xFF )
                {
                  v467 = (_BYTE)nn + -14 - (_BYTE)v1094;
                  v468 = (unsigned __int64)&nn[-270LL - (_QWORD)v1094] / 0xFF;
                  v469 = v166;
                  memset(v166 + 1, 255, v468 + 1);
                  LOWORD(nn) = (_WORD)v1066;
                  v10 = limit;
                  v465 = &v469[v468 + 2];
                  v466 = v467 + v468;
                }
                *v465++ = v466;
                v54 = v1094;
              }
              v470 = (_WORD)nn - v463;
              v471 = &v465[v464];
              v472 = v465 + 8;
              v473 = v465 + 8;
              if ( &v465[v464] > v465 + 8 )
                v473 = &v465[v464];
              v474 = ((unsigned __int64)(v473 - v465 - 1) >> 3) + 1;
              v475 = v54;
              v476 = v465;
              if ( v474 < 4 )
                goto LABEL_941;
              if ( v471 > v472 )
                v472 = &v465[v464];
              v477 = (v472 - v465 - 1) & 0xFFFFFFFFFFFFFFF8LL;
              if ( v465 < &v54[v477 + 8] && (v475 = v54, v476 = v465, &v465[v477 + 8] > v54) )
              {
LABEL_941:
                v483 = v476 + 8;
                if ( v471 > v476 + 8 )
                  v483 = &v465[v464];
                v484 = v483 - v476 - 1;
                if ( (((unsigned __int8)((unsigned int)v484 >> 3) + 1) & 7) != 0 )
                {
                  v485 = 0;
                  v486 = 0;
                  do
                  {
                    *(_QWORD *)&v476[8 * v485] = *(_QWORD *)&v475[8 * v485];
                    v486 -= 8;
                    ++v485;
                  }
                  while ( (((unsigned __int8)((unsigned int)v484 >> 3) + 1) & 7) != v485 );
                  v475 -= v486;
                  v476 -= v486;
                }
                if ( v484 >= 0x38 )
                {
                  v487 = 0;
                  do
                  {
                    *(_QWORD *)&v476[v487] = *(_QWORD *)&v475[v487];
                    *(_QWORD *)&v476[v487 + 8] = *(_QWORD *)&v475[v487 + 8];
                    *(_QWORD *)&v476[v487 + 16] = *(_QWORD *)&v475[v487 + 16];
                    *(_QWORD *)&v476[v487 + 24] = *(_QWORD *)&v475[v487 + 24];
                    *(_QWORD *)&v476[v487 + 32] = *(_QWORD *)&v475[v487 + 32];
                    *(_QWORD *)&v476[v487 + 40] = *(_QWORD *)&v475[v487 + 40];
                    *(_QWORD *)&v476[v487 + 48] = *(_QWORD *)&v475[v487 + 48];
                    *(_QWORD *)&v476[v487 + 56] = *(_QWORD *)&v475[v487 + 56];
                    v488 = (unsigned __int64)&v476[v487 + 64];
                    v487 += 64;
                  }
                  while ( v488 < (unsigned __int64)v471 );
                }
              }
              else
              {
                v478 = v474 & 0x3FFFFFFFFFFFFFFCLL;
                if ( (v474 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                {
                  v461 = 0;
                  if ( (((unsigned __int8)(((v474 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                    goto LABEL_938;
                }
                else
                {
                  v479 = (((unsigned __int8)(((v474 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v474 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v461 = 0;
                  do
                  {
                    v480 = *(_OWORD *)&v54[8 * v461 + 16];
                    *(_OWORD *)&v465[8 * v461] = *(_OWORD *)&v54[8 * v461];
                    *(_OWORD *)&v465[8 * v461 + 16] = v480;
                    v481 = *(_OWORD *)&v54[8 * v461 + 48];
                    *(_OWORD *)&v465[8 * v461 + 32] = *(_OWORD *)&v54[8 * v461 + 32];
                    *(_OWORD *)&v465[8 * v461 + 48] = v481;
                    v461 += 8;
                    v479 += 2LL;
                  }
                  while ( v479 );
                  if ( (((unsigned __int8)(((v474 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
LABEL_938:
                    v482 = *(_OWORD *)&v54[8 * v461 + 16];
                    *(_OWORD *)&v465[8 * v461] = *(_OWORD *)&v54[8 * v461];
                    *(_OWORD *)&v465[8 * v461 + 16] = v482;
                  }
                }
                if ( v474 != v478 )
                {
                  v475 = &v54[8 * v478];
                  v476 = &v465[8 * v478];
                  goto LABEL_941;
                }
              }
              v489 = v462 - 4;
              *(_WORD *)v471 = (_WORD)v1066 - v470;
              v490 = v471 + 2;
              if ( v10 && (unsigned __int64)&v490[v489 / 0xFF + 6] > v1113 )
                goto LABEL_1934;
              v9 = v1016;
              if ( v489 < 0xF )
              {
                *(_BYTE *)v1097 += v489;
                v494 = v1066;
                v493 = v1081;
              }
              else
              {
                *(_BYTE *)v1097 += 15;
                v491 = v462 - 19;
                if ( (unsigned __int64)(v462 - 19) >= 0x1FE )
                {
                  v492 = (v462 - 529) / 0x1FEuLL;
                  memset(v490, 255, 2 * v492 + 2);
                  v10 = limit;
                  v9 = v1016;
                  v490 = &v465[2 * v492 + 4 + v464];
                  v491 = v462 - 510 * v492 - 529;
                }
                v493 = v1081;
                v494 = v1066;
                if ( v491 >= 0xFF )
                {
                  LOBYTE(v491) = v491 + 1;
                  *v490++ = -1;
                }
                *v490++ = v491;
              }
              v460 = v462 + v493;
              nn = (char *)v494 + v462;
              v54 = nn;
              v166 = v490;
              goto LABEL_960;
            }
            v167 = v227;
            v199 = v1128;
LABEL_906:
            v197 = (int)v168;
            v1125 += 16;
            LODWORD(v1129) = (_DWORD)v1129 + 1;
            if ( v199 >= (int)v168 )
              goto LABEL_909;
          }
          v197 = (int)v168;
        }
LABEL_909:
        v454 = 16 * v197;
        v422 = *(_DWORD *)((char *)&v1150 + v454);
        LODWORD(v421) = *(_DWORD *)((char *)&v1150 + v454 + 4);
        LODWORD(v214) = v168 - v421;
        nn = v1065;
        goto LABEL_910;
      }
      if ( limit && v1097 + v169 / 0xFF + v169 + 9 > v1113 )
      {
        v54 = (char *)v1093;
        goto LABEL_1935;
      }
      v1120 = HIDWORD(v164);
      v170 = (_BYTE *)(v1097 + 1);
      if ( v169 < 0xF )
      {
        *(_BYTE *)v1097 = 16 * v169;
      }
      else
      {
        v171 = v169 - 15;
        *(_BYTE *)v1097 = -16;
        if ( v169 - 15 >= 0xFF )
        {
          v172 = (unsigned __int64)&v1065[-270LL - v1093] / 0xFF;
          memset(v170, 255, v172 + 1);
          v10 = limit;
          v170 = (_BYTE *)(v1097 + v172 + 2);
          v171 = (_BYTE)v1065 + -14 - v1093 + v172;
        }
        *v170++ = v171;
      }
      v54 = (char *)v1093;
      v178 = &v170[v169];
      v179 = v170 + 8;
      v180 = v170 + 8;
      if ( &v170[v169] > v170 + 8 )
        v180 = &v170[v169];
      v181 = ((unsigned __int64)(v180 - v170 - 1) >> 3) + 1;
      v182 = v1093;
      v183 = v170;
      if ( v181 < 4 )
        goto LABEL_329;
      if ( v178 > (_WORD *)v179 )
        v179 = &v170[v169];
      v184 = (v179 - v170 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( (unsigned __int64)v170 < v1093 + v184 + 8 )
      {
        v182 = v1093;
        v183 = v170;
        if ( (unsigned __int64)&v170[v184 + 8] > v1093 )
          goto LABEL_329;
      }
      v185 = v181 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v181 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v187 = 0;
      }
      else
      {
        v186 = (((unsigned __int8)(((v181 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v181 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v187 = 0;
        do
        {
          v188 = *(_OWORD *)(v1093 + 8 * v187 + 16);
          *(_OWORD *)&v170[8 * v187] = *(_OWORD *)(v1093 + 8 * v187);
          *(_OWORD *)&v170[8 * v187 + 16] = v188;
          v189 = *(_OWORD *)(v1093 + 8 * v187 + 48);
          *(_OWORD *)&v170[8 * v187 + 32] = *(_OWORD *)(v1093 + 8 * v187 + 32);
          *(_OWORD *)&v170[8 * v187 + 48] = v189;
          v187 += 8;
          v186 += 2LL;
        }
        while ( v186 );
      }
      v201 = v1120;
      if ( (((unsigned __int8)(((v181 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
        v202 = *(_OWORD *)(v1093 + 8 * v187 + 16);
        *(_OWORD *)&v170[8 * v187] = *(_OWORD *)(v1093 + 8 * v187);
        *(_OWORD *)&v170[8 * v187 + 16] = v202;
      }
      if ( v181 != v185 )
      {
        v182 = v1093 + 8 * v185;
        v183 = &v170[8 * v185];
LABEL_329:
        v203 = v183 + 8;
        if ( v178 > (_WORD *)v183 + 4 )
          v203 = &v170[v169];
        v204 = v203 - v183 - 1;
        if ( (((unsigned __int8)((unsigned int)v204 >> 3) + 1) & 7) != 0 )
        {
          v205 = 0;
          v206 = 0;
          do
          {
            *(_QWORD *)&v183[8 * v205] = *(_QWORD *)(v182 + 8 * v205);
            v206 -= 8;
            ++v205;
          }
          while ( (((unsigned __int8)((unsigned int)v204 >> 3) + 1) & 7) != v205 );
          v182 -= v206;
          v183 -= v206;
        }
        v201 = v1120;
        if ( v204 >= 0x38 )
        {
          v207 = 0;
          do
          {
            *(_QWORD *)&v183[v207] = *(_QWORD *)(v182 + v207);
            *(_QWORD *)&v183[v207 + 8] = *(_QWORD *)(v182 + v207 + 8);
            *(_QWORD *)&v183[v207 + 16] = *(_QWORD *)(v182 + v207 + 16);
            *(_QWORD *)&v183[v207 + 24] = *(_QWORD *)(v182 + v207 + 24);
            *(_QWORD *)&v183[v207 + 32] = *(_QWORD *)(v182 + v207 + 32);
            *(_QWORD *)&v183[v207 + 40] = *(_QWORD *)(v182 + v207 + 40);
            *(_QWORD *)&v183[v207 + 48] = *(_QWORD *)(v182 + v207 + 48);
            *(_QWORD *)&v183[v207 + 56] = *(_QWORD *)(v182 + v207 + 56);
            v208 = (unsigned __int64)&v183[v207 + 64];
            v207 += 64;
          }
          while ( v208 < (unsigned __int64)v178 );
        }
      }
      v209 = v201 - 4;
      *v178 = (_WORD)v1065 - ((_WORD)v1061 - v1020);
      v210 = v178 + 1;
      if ( v10 && (unsigned __int64)&v210[v209 / 0xFF + 6] > v1113 )
      {
LABEL_1934:
        v9 = v1016;
LABEL_1935:
        v33 = 0;
        if ( v10 != fillOutput )
          goto LABEL_1947;
        v55 = v1140 - v54;
        v56 = v1113 + 5;
        goto LABEL_1937;
      }
      v9 = v1016;
      if ( v209 < 0xF )
      {
        *(_BYTE *)v1097 += v209;
      }
      else
      {
        *(_BYTE *)v1097 += 15;
        v211 = v201 - 19;
        if ( v201 - 19 >= 0x1FE )
        {
          v212 = (v201 - 529) / 0x1FE;
          memset(v210, 255, 2 * v212 + 2);
          v10 = limit;
          v9 = v1016;
          v210 = &v170[2 * v212 + 4 + v169];
          v211 = v201 - 510 * v212 - 529;
        }
        if ( v211 >= 0xFF )
        {
          LOBYTE(v211) = v211 + 1;
          *v210++ = -1;
        }
        *v210++ = v211;
      }
      v54 = &v1061[v201];
      nn = &v1061[v201];
      v166 = v210;
LABEL_963:
      v1097 = (unsigned __int64)v166;
      if ( v1135 < (unsigned __int64)nn )
        goto LABEL_39;
      v1093 = (unsigned __int64)v54;
      v12 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v9);
    }
    v74 = nn;
    v1078 = 0x100000001LL * v1048;
    v1129 = (const LZ4HC_CCtx_internal *)&v1028[v992];
    v1116 = &v12[v992];
    v1123 = (__int64)&v12[v992 + 8];
    v1121 = (unsigned __int64)&v1028[v992 - 1];
    v75 = 0;
    v72 = 3;
    v73 = v1111;
    v76 = 0;
    v77 = 0;
    v1101 = 0;
    v1018 = v74;
    v78 = v991;
    v1082 = v59;
    while ( 1 )
    {
      if ( favorDecSpeed && (unsigned int)v59 - v70 < 8 )
      {
        v111 = 0;
        goto LABEL_202;
      }
      v112 = v76;
      v113 = v59;
      v114 = v72;
      if ( (unsigned int)v992 <= v70 )
      {
        v123 = &v1007[v70];
        if ( *(_WORD *)&v1061[(int)v72 - 1] != *(_WORD *)&v123[(int)v72 - 1] )
        {
          v111 = 0;
          v59 = v113;
          v76 = v112;
          goto LABEL_202;
        }
        v59 = v113;
        if ( *(_DWORD *)v123 != (_DWORD)v1048 )
        {
          v111 = 0;
          v76 = v112;
          goto LABEL_202;
        }
        v124 = (unsigned __int64)(v123 + 4);
        v76 = v112;
        if ( v78 <= (unsigned __int64)v1023 )
        {
          v110 = v1061 + 4;
        }
        else
        {
          if ( *(_QWORD *)v124 != *(_QWORD *)v1023 )
          {
            _BitScanForward64(&v125, *(_QWORD *)v124 ^ *(_QWORD *)v1023);
            v126 = (unsigned int)v125 >> 3;
LABEL_196:
            v111 = v126 + 4;
            v129 = v1018;
            if ( v111 > (int)v72 )
              v129 = v1065;
            v1018 = v129;
            v130 = v1101;
            if ( v111 > (int)v72 )
              v130 = &v1007[v70];
            v1101 = v130;
            if ( v111 >= (int)v72 )
              v72 = (unsigned int)v111;
            goto LABEL_202;
          }
          v124 = (unsigned __int64)(v123 + 12);
          v110 = v1061 + 12;
          if ( (unsigned __int64)v1072 < v78 )
          {
            while ( *(_QWORD *)v124 == *(_QWORD *)v110 )
            {
              v110 += 8;
              v124 += 8LL;
              if ( (unsigned __int64)v110 >= v78 )
                goto LABEL_176;
            }
            _BitScanForward64(&v124, *(_QWORD *)v124 ^ *(_QWORD *)v110);
            v126 = (_DWORD)v110 + (v124 >> 3) - (_DWORD)v1023;
            v71 = v1002;
            goto LABEL_196;
          }
        }
LABEL_176:
        if ( (unsigned __int64)v110 < v1133 && *(_DWORD *)v124 == *(_DWORD *)v110 )
        {
          v110 += 4;
          v124 += 4LL;
        }
        if ( (unsigned __int64)v110 < v1144 && *(_WORD *)v124 == *(_WORD *)v110 )
        {
          v110 += 2;
          v124 += 2LL;
        }
        if ( v110 < v1055 && *(_BYTE *)v124 == *v110 )
          LODWORD(v110) = (_DWORD)v110 + 1;
        v71 = v1002;
        v126 = (_DWORD)v110 - (_DWORD)v1023;
        goto LABEL_196;
      }
      if ( *(_DWORD *)&v1028[v70] != (_DWORD)v1048 )
      {
        v111 = 0;
        v59 = v113;
        v76 = v112;
        goto LABEL_202;
      }
      v115 = v78;
      v116 = &v1061[(unsigned int)v992 - v70];
      v117 = v116;
      if ( v116 > v1055 )
        v117 = v1055;
      v118 = v117;
      v119 = (unsigned __int64)&v1028[v70 + 4];
      v120 = (unsigned __int64)(v117 - 7);
      if ( v117 - 7 <= v1023 )
        break;
      if ( *(_QWORD *)v119 != *(_QWORD *)v1023 )
      {
        _BitScanForward64(&v121, *(_QWORD *)v119 ^ *(_QWORD *)v1023);
        v122 = (unsigned int)v121 >> 3;
        goto LABEL_166;
      }
      v119 = (unsigned __int64)&v1028[v70 + 12];
      v109 = v1061 + 12;
      if ( (unsigned __int64)v1072 >= v120 )
        goto LABEL_155;
      while ( *(_QWORD *)v119 == *(_QWORD *)v109 )
      {
        v109 += 8;
        v119 += 8LL;
        if ( (unsigned __int64)v109 >= v120 )
          goto LABEL_155;
      }
      _BitScanForward64(&v119, *(_QWORD *)v119 ^ *(_QWORD *)v109);
      v122 = (_DWORD)v109 + (v119 >> 3) - (_DWORD)v1023;
      v71 = v1002;
LABEL_166:
      v78 = v115;
      v111 = v122 + 4;
      v76 = v112;
      if ( v116 >= v1055 || &v1061[v122 + 4] != v118 )
      {
        v72 = v114;
        v59 = v1082;
        if ( v111 <= (int)v72 )
          goto LABEL_202;
LABEL_194:
        v1018 = v1065;
        v1101 = &v1007[v70];
        v72 = (unsigned int)v111;
        goto LABEL_202;
      }
      v107 = v1116;
      v106 = v118;
      if ( v78 <= (unsigned __int64)v118 )
        goto LABEL_189;
      if ( *(_QWORD *)v1116 != *(_QWORD *)v118 )
      {
        _BitScanForward64(&v127, *(_QWORD *)v1116 ^ *(_QWORD *)v118);
        v108 = (unsigned int)v127 >> 3;
LABEL_192:
        v72 = v114;
        goto LABEL_193;
      }
      v106 = v118 + 8;
      v107 = (_QWORD *)v1123;
      while ( (unsigned __int64)v106 < v78 )
      {
        if ( *v107 != *(_QWORD *)v106 )
        {
          _BitScanForward64(&v128, *v107 ^ *(_QWORD *)v106);
          v108 = (_DWORD)v106 + (v128 >> 3) - (_DWORD)v118;
          v71 = v1002;
          goto LABEL_192;
        }
        v106 += 8;
        ++v107;
LABEL_189:
        ;
      }
      if ( (unsigned __int64)v106 < v1133 && *(_DWORD *)v107 == *(_DWORD *)v106 )
      {
        v106 += 4;
        v107 = (_QWORD *)((char *)v107 + 4);
      }
      if ( (unsigned __int64)v106 < v1144 && *(_WORD *)v107 == *(_WORD *)v106 )
      {
        v106 += 2;
        v107 = (_QWORD *)((char *)v107 + 2);
      }
      if ( v106 < v1055 )
      {
        v76 = v112;
        v78 = v991;
        if ( *(_BYTE *)v107 == *v106 )
          LODWORD(v106) = (_DWORD)v106 + 1;
      }
      v71 = v1002;
      v72 = v114;
      v108 = (_DWORD)v106 - (_DWORD)v118;
LABEL_193:
      v111 += v108;
      v59 = v1082;
      if ( v111 > (int)v72 )
        goto LABEL_194;
LABEL_202:
      --v73;
      if ( v111 == (_DWORD)v72 && (unsigned int)v72 + v70 <= (unsigned int)v59 && v111 >= 4 )
      {
        v131 = v76;
        v132 = 0;
        v133 = 16;
        v134 = 1;
        do
        {
          v135 = v133 + 1;
          v136 = v133 >> 4;
          if ( v134 < v1016->chainTable[(unsigned __int16)(v132 + v70)] )
          {
            v135 = 16;
            v134 = v1016->chainTable[(unsigned __int16)(v132 + v70)];
            v75 = v132;
          }
          v132 += v136;
          v133 = v135;
        }
        while ( v132 < v111 - 3 );
        v78 = v991;
        if ( v134 >= 2 )
        {
          if ( v70 < v134 )
          {
            v72 = (unsigned int)v111;
            v71 = v1002;
            goto LABEL_245;
          }
          v76 = v131;
          v70 -= v134;
          v72 = (unsigned int)v111;
          v71 = v1002;
          if ( !v73 )
            goto LABEL_245;
          goto LABEL_244;
        }
        v71 = v1002;
        v76 = v131;
      }
      if ( v75 || v1016->chainTable[(unsigned __int16)v70] != 1 )
        goto LABEL_243;
      if ( !v76 )
      {
        v76 = 1;
        if ( !(_BYTE)v1120 )
          goto LABEL_243;
        v137 = v1061 + 4;
        if ( v78 <= (unsigned __int64)v1023 )
        {
LABEL_222:
          for ( i6 = 0x100000001LL * v1048; v137 < v1055; i6 >>= 8 )
          {
            if ( *v137 != (_BYTE)i6 )
              break;
            ++v137;
          }
        }
        else
        {
          while ( v1078 == *(_QWORD *)v137 )
          {
            v137 += 8;
            if ( (unsigned __int64)v137 >= v78 )
              goto LABEL_222;
          }
          _BitScanForward64(&v139, v1078 ^ *(_QWORD *)v137);
          LODWORD(v137) = (v139 >> 3) + (_DWORD)v137;
        }
        v77 = (unsigned int)((_DWORD)v137 - (_DWORD)v1023) + 4LL;
        v76 = 2;
      }
      v140 = v70 - 1;
      if ( v70 - 1 < v71 )
        goto LABEL_243;
      if ( v76 != 2 )
        goto LABEL_243;
      v76 = 2;
      if ( (unsigned int)v992 - v70 < 3 )
        goto LABEL_243;
      v1032 = v72;
      v141 = v1007;
      if ( v140 < (unsigned int)v992 )
        v141 = v1028;
      if ( *(_DWORD *)&v141[v140] != (_DWORD)v1048 )
      {
LABEL_243:
        v70 -= v1016->chainTable[(unsigned __int16)(v75 + v70)];
        if ( !v73 )
          goto LABEL_245;
        goto LABEL_244;
      }
      v142 = &v141[v140];
      v143 = (unsigned __int64)v1055;
      if ( v140 < (unsigned int)v992 )
        v143 = (unsigned __int64)v1129;
      v144 = v1016->lowLimit;
      v80 = v142 + 4;
      if ( v143 - 7 <= (unsigned __int64)(v142 + 4) )
      {
LABEL_239:
        v145 = 0x100000001LL * v1048;
        for ( i7 = v991; (unsigned __int64)v80 < v143; v145 >>= 8 )
        {
          if ( *v80 != (_BYTE)v145 )
            break;
          ++v80;
        }
      }
      else
      {
        while ( v1078 == *(_QWORD *)v80 )
        {
          v80 += 8;
          if ( (unsigned __int64)v80 >= v143 - 7 )
            goto LABEL_239;
        }
        _BitScanForward64(&v79, v1078 ^ *(_QWORD *)v80);
        LODWORD(v80) = (v79 >> 3) + (_DWORD)v80;
        i7 = v991;
      }
      v1130 = v1016->lowLimit;
      v82 = (unsigned __int64)&v1028[v144];
      v83 = (unsigned int)((_DWORD)v80 - ((_DWORD)v142 + 4));
      v84 = (uint8_t *)(v83 + 4);
      v85 = v992;
      if ( v140 < (unsigned int)v992 && &v142[v83 + 4] == (const uint8_t *)v143 )
      {
        v86 = 0x100000001LL * v1048;
        if ( ((8 * (_BYTE)v84) & 0x18) != 0 )
        {
          v85 = v992;
          v86 = 0x100000001LL
              * ((v1048 >> (32 - ((8 * (_BYTE)v84) & 0x18u)))
               | (unsigned int)((_DWORD)v1048 << ((8 * (_BYTE)v84) & 0x18)));
        }
        v87 = v1116;
        if ( i7 <= (unsigned __int64)v1116 )
        {
LABEL_118:
          while ( v87 < (const uint8_t *)v1055 && *v87 == (_BYTE)v86 )
          {
            ++v87;
            v86 >>= 8;
          }
        }
        else
        {
          while ( v86 == *(_QWORD *)v87 )
          {
            v87 += 8;
            if ( (unsigned __int64)v87 >= i7 )
              goto LABEL_118;
          }
          _BitScanForward64(&v88, v86 ^ *(_QWORD *)v87);
          LODWORD(v87) = (v88 >> 3) + (_DWORD)v87;
        }
        v84 += (unsigned int)((_DWORD)v87 - (_DWORD)v1116);
      }
      v1125 = v84;
      v89 = v1116;
      if ( v140 < v85 )
        v89 = (_QWORD *)v82;
      HIWORD(v1119) = WORD1(v1048);
      v90 = (__int64)&v141[v140 - 1];
      do
      {
        v91 = (_BYTE *)v90;
        v92 = (_BYTE *)(v90 + 1);
        if ( v90 + 1 < (unsigned __int64)v89 + 4 )
          break;
        v90 -= 4;
      }
      while ( *(_DWORD *)(v91 - 3) == (_DWORD)v1048 );
      if ( v92 > (_BYTE *)v89 && *v91 == BYTE3(v1048) )
      {
        v93 = (unsigned __int8 *)&v1119 + 2;
        do
        {
          v92 = v91;
          if ( v91 <= (_BYTE *)v89 )
            break;
          --v91;
          v94 = *(v92 - 1) == *v93--;
        }
        while ( v94 );
      }
      v95 = (_DWORD)v142 - (_DWORD)v92;
      if ( v140 >= (unsigned int)v992 )
      {
        v71 = v1002;
        if ( (unsigned int)v1130 < (unsigned int)v992 && &v142[-v95] == v1116 )
        {
          LOBYTE(v96) = BYTE3(v1048);
          v97 = v1048;
          if ( ((-8 * v95) & 0x18LL) != 0 )
          {
            HIDWORD(v98) = v1048;
            LODWORD(v98) = v1048;
            v97 = (unsigned __int64)(v98 << ((-8 * v95) & 0x18)) >> 32;
            v96 = HIBYTE(v97);
          }
          HIWORD(v1119) = HIWORD(v97);
          v99 = (_BYTE *)v1121;
          do
          {
            v100 = v99;
            v101 = v99 + 1;
            if ( (unsigned __int64)(v99 + 1) < v82 + 4 )
              break;
            v99 -= 4;
          }
          while ( *(_DWORD *)(v100 - 3) == v97 );
          v78 = v991;
          if ( (unsigned __int64)v101 <= v82 )
          {
            v71 = v1002;
          }
          else
          {
            v71 = v1002;
            if ( *v100 == (_BYTE)v96 )
            {
              v102 = (char *)&v1119 + 2;
              do
              {
                v101 = v100;
                if ( (unsigned __int64)v100 <= v82 )
                  break;
                --v100;
                v94 = *(v101 - 1) == *v102;
                v78 = v991;
                --v102;
              }
              while ( v94 );
            }
          }
          v95 += (_DWORD)v1129 - (_DWORD)v101;
        }
        else
        {
          v78 = v991;
        }
      }
      else
      {
        v78 = v991;
        v71 = v1002;
      }
      v103 = v140 - v95;
      if ( v140 - v95 <= v71 )
        v103 = v71;
      v104 = (unsigned __int64)&v1125[v140 - v103];
      v59 = v1082;
      if ( (unsigned __int64)v1125 > v77 || v104 < v77 )
      {
        v75 = 0;
        v76 = 2;
        v72 = v1032;
        if ( (unsigned int)v992 + ~v103 >= 3 )
        {
          if ( v104 >= v77 )
            v104 = v77;
          if ( v104 > (int)v1032 )
          {
            if ( v1065 - (char *)&v1007[v103] > 0xFFFF )
              goto LABEL_245;
            v1018 = v1065;
            v1101 = &v1007[v103];
            v72 = (unsigned int)v104;
            v76 = 2;
          }
          v75 = 0;
          if ( v103 < v1016->chainTable[(unsigned __int16)v103] )
            goto LABEL_245;
          v70 = v103 - v1016->chainTable[(unsigned __int16)v103];
          if ( !v73 )
            goto LABEL_245;
        }
        else
        {
          v70 = v992;
          if ( !v73 )
            goto LABEL_245;
        }
      }
      else
      {
        v105 = (_DWORD)v1125 + v140 - v77;
        if ( (unsigned int)v992 + ~v105 < 3 )
          v105 = v992;
        v75 = 0;
        v76 = 2;
        v70 = v105;
        v72 = v1032;
        if ( !v73 )
          goto LABEL_245;
      }
LABEL_244:
      if ( v70 < v71 )
        goto LABEL_245;
    }
    v109 = v1061 + 4;
LABEL_155:
    if ( v109 < v118 - 3 && *(_DWORD *)v119 == *(_DWORD *)v109 )
    {
      v109 += 4;
      v119 += 4LL;
    }
    if ( v109 < v118 - 1 && *(_WORD *)v119 == *(_WORD *)v109 )
    {
      v109 += 2;
      v119 += 2LL;
    }
    v71 = v1002;
    if ( v109 < v118 )
    {
      v115 = v991;
      if ( *(_BYTE *)v119 == *v109 )
        LODWORD(v109) = (_DWORD)v109 + 1;
    }
    v122 = (_DWORD)v109 - (_DWORD)v1023;
    goto LABEL_166;
  }
  memcpy(v9, v9->dictCtx, sizeof(LZ4HC_CCtx_internal));
  v15 = v1016;
  v16 = (unsigned __int64)v1016->end;
  v17 = *(const uint8_t **)((char *)&stru_40008.r_offset + (_QWORD)v1016);
  v18 = v1016->dictLimit;
  if ( v16 >= (unsigned __int64)&v17[v18 + 4] )
  {
    v19 = v16 - 3 - (_DWORD)v17;
    v20 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v1016);
    if ( (unsigned int)v20 < v19 )
    {
      v21 = *(unsigned int *)((char *)&stru_40020.r_offset + (_QWORD)v1016);
      if ( (((_BYTE)v19 - (_BYTE)v20) & 1) != 0 )
      {
        v22 = (unsigned int)(-1640531535 * *(_DWORD *)&v17[v20]) >> 17;
        v23 = -1;
        if ( (unsigned int)(v20 - v1016->hashTable[v22]) < 0xFFFF )
          v23 = v20 - LOWORD(v1016->hashTable[v22]);
        v1016->chainTable[(unsigned __int16)v20] = v23;
        v1016->hashTable[v22] = v20;
        v21 = v20 + 1;
      }
      if ( v19 != v20 + 1 )
      {
        do
        {
          v24 = (unsigned int)(-1640531535 * *(_DWORD *)&v17[v21]) >> 17;
          v25 = v21 - v1016->hashTable[v24];
          if ( v25 >= 0xFFFF )
            LOWORD(v25) = -1;
          v1016->chainTable[(unsigned __int16)v21] = v25;
          v1016->hashTable[v24] = v21;
          v26 = v21 + 1;
          v27 = (unsigned int)(-1640531535 * *(_DWORD *)&v17[v21 + 1]) >> 17;
          v28 = v21 - v1016->hashTable[v27] + 1;
          if ( v28 >= 0xFFFF )
            LOWORD(v28) = -1;
          v1016->chainTable[(unsigned __int16)v26] = v28;
          v1016->hashTable[v27] = v26;
          v21 += 2;
        }
        while ( v21 != v19 );
      }
      LODWORD(v18) = v1016->dictLimit;
      v15 = v1016;
    }
    *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v15) = v19;
  }
  v29 = v1143;
  v30 = v1139;
  v31 = (char *)v1142;
  v15->lowLimit = v18;
  v32 = v16 - (_DWORD)v17;
  v15->dictLimit = v32;
  v15->dictBase = v17;
  *(unsigned __int64 *)((char *)&stru_40008.r_offset + (_QWORD)v15) = (unsigned __int64)&v31[-v32];
  v15->end = (const uint8_t *)v31;
  *(_DWORD *)((char *)&stru_40020.r_offset + (_QWORD)v15) = v32;
  v15->dictCtx = 0;
  v15->compressionLevel = cLevel;
  return LZ4HC_compress_generic_noDictCtx(v15, v31, v29, v30, dstCapacity, cLevel, limit);
}


