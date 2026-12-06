// Address: 0x13a93c0 | Name: ZSTD_sizeof_DCtx
size_t __fastcall ZSTD_sizeof_DCtx(const ZSTD_DCtx *dctx)
{
  ZSTD_DDict *ddictLocal; // rcx
  __int64 v2; // rax

  if ( !dctx )
    return 0;
  ddictLocal = dctx->ddictLocal;
  if ( ddictLocal )
  {
    if ( ddictLocal->dictBuffer )
      v2 = ddictLocal->dictSize + 178736;
    else
      v2 = 178736;
  }
  else
  {
    v2 = 155096;
  }
  return dctx->outBuffSize + dctx->inBuffSize + v2;
}


// Address: 0x13a9400 | Name: ZSTD_sizeof_DDict
size_t __fastcall ZSTD_sizeof_DDict(const ZSTD_DDict *ddict)
{
  if ( !ddict )
    return 0;
  if ( ddict->dictBuffer )
    return ddict->dictSize + 23640;
  return 23640;
}


// Address: 0x13a9420 | Name: ZSTD_estimateDCtxSize
size_t __cdecl ZSTD_estimateDCtxSize()
{
  return 155096;
}


// Address: 0x13a9430 | Name: ZSTD_initStaticDCtx
ZSTD_DCtx *__fastcall ZSTD_initStaticDCtx(void *workspace, size_t workspaceSize)
{
  ZSTD_DCtx *result; // rax

  result = 0;
  if ( workspaceSize >= 0x25DD8 && ((unsigned __int8)workspace & 7) == 0 )
  {
    *((_DWORD *)workspace + 5955) = 0;
    *((_QWORD *)workspace + 2991) = 134217729;
    *((_QWORD *)workspace + 2993) = 0;
    *(_OWORD *)((char *)workspace + 23880) = 0;
    *((_DWORD *)workspace + 5974) = 0;
    *((_QWORD *)workspace + 2989) = 0;
    *((_QWORD *)workspace + 2984) = workspaceSize;
    *((_QWORD *)workspace + 2988) = (char *)workspace + 155096;
    return (ZSTD_DCtx *)workspace;
  }
  return result;
}


// Address: 0x13a94a0 | Name: ZSTD_createDCtx_advanced
ZSTD_DCtx *__cdecl ZSTD_createDCtx_advanced(ZSTD_customMem customMem)
{
  ZSTD_DCtx *result; // rax

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  if ( customMem.customAlloc )
  {
    result = (ZSTD_DCtx *)customMem.customAlloc(customMem.opaque, 155096);
    if ( result )
    {
LABEL_5:
      result->customMem = customMem;
      result->legacyContext = 0;
      result->previousLegacyVersion = 0;
      result->format = ZSTD_f_zstd1;
      result->staticSize = 0;
      result->maxWindowSize = 134217729;
      result->outBuffSize = 0;
      *(_OWORD *)&result->ddictLocal = 0;
      result->streamStage = zdss_init;
      *(_OWORD *)&result->inBuff = 0;
      return result;
    }
  }
  else
  {
    result = (ZSTD_DCtx *)malloc(0x25DD8u);
    if ( result )
      goto LABEL_5;
  }
  return 0;
}


// Address: 0x13a9570 | Name: ZSTD_createDCtx
ZSTD_DCtx *__cdecl ZSTD_createDCtx()
{
  ZSTD_DCtx *result; // rax

  result = (ZSTD_DCtx *)malloc(0x25DD8u);
  if ( !result )
    return 0;
  result->legacyContext = 0;
  result->previousLegacyVersion = 0;
  result->format = ZSTD_f_zstd1;
  result->staticSize = 0;
  *(_OWORD *)&result->customMem.customAlloc = 0;
  result->customMem.opaque = 0;
  result->maxWindowSize = 134217729;
  result->outBuffSize = 0;
  *(_OWORD *)&result->ddictLocal = 0;
  result->streamStage = zdss_init;
  *(_OWORD *)&result->inBuff = 0;
  return result;
}


// Address: 0x13a9600 | Name: ZSTD_freeDCtx
size_t __fastcall ZSTD_freeDCtx(ZSTD_DCtx *dctx)
{
  size_t result; // rax
  ZSTD_freeFunction customFree; // r13
  void *opaque; // r14
  ZSTD_DDict *ddictLocal; // r15
  void (__fastcall *v5)(void *); // rbp
  void *v6; // r12

  if ( !dctx )
    return 0;
  result = -64;
  if ( dctx->staticSize )
    return result;
  customFree = dctx->customMem.customFree;
  opaque = dctx->customMem.opaque;
  ddictLocal = dctx->ddictLocal;
  if ( ddictLocal )
  {
    v5 = (void (__fastcall *)(void *))ddictLocal->cMem.customFree;
    v6 = ddictLocal->cMem.opaque;
    if ( ddictLocal->dictBuffer )
    {
      if ( v5 )
      {
        v5(ddictLocal->cMem.opaque);
LABEL_8:
        ((void (__fastcall *)(void *, ZSTD_DDict *))v5)(v6, ddictLocal);
        goto LABEL_11;
      }
      free(ddictLocal->dictBuffer);
    }
    else if ( v5 )
    {
      goto LABEL_8;
    }
    free(ddictLocal);
  }
LABEL_11:
  dctx->ddictLocal = 0;
  if ( !dctx->inBuff )
  {
    dctx->inBuff = 0;
    if ( customFree )
      goto LABEL_15;
LABEL_17:
    free(dctx);
    return 0;
  }
  if ( !customFree )
  {
    free(dctx->inBuff);
    goto LABEL_17;
  }
  ((void (__fastcall *)(void *))customFree)(opaque);
  dctx->inBuff = 0;
LABEL_15:
  customFree(opaque, dctx);
  return 0;
}


// Address: 0x13a9700 | Name: ZSTD_freeDDict
size_t __fastcall ZSTD_freeDDict(ZSTD_DDict *ddict)
{
  ZSTD_freeFunction customFree; // r15
  void *opaque; // r14

  if ( ddict )
  {
    customFree = ddict->cMem.customFree;
    opaque = ddict->cMem.opaque;
    if ( ddict->dictBuffer )
    {
      if ( customFree )
      {
        ((void (__fastcall *)(void *))customFree)(ddict->cMem.opaque);
LABEL_6:
        customFree(opaque, ddict);
        return 0;
      }
      free(ddict->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(ddict);
  }
  return 0;
}


// Address: 0x13a9760 | Name: ZSTD_copyDCtx
void __fastcall ZSTD_copyDCtx(ZSTD_DCtx *dstDCtx, const ZSTD_DCtx *srcDCtx)
{
  memcpy(dstDCtx, srcDCtx, 0x5D60u);
}


// Address: 0x13a9770 | Name: ZSTD_isFrame
unsigned int __fastcall ZSTD_isFrame(const void *buffer, size_t size)
{
  unsigned int result; // eax

  result = 0;
  if ( size >= 4 )
  {
    result = 1;
    if ( *(_DWORD *)buffer != -47205080 )
      return (*(_DWORD *)buffer & 0xFFFFFFF0) == 407710288;
  }
  return result;
}


// Address: 0x13a97a0 | Name: ZSTD_frameHeaderSize
size_t __fastcall ZSTD_frameHeaderSize(const void *src, size_t srcSize)
{
  size_t result; // rax

  result = -72;
  if ( srcSize >= 5 )
    return ((*((_BYTE *)src + 4) & 0x20) == 0)
         + ZSTD_fcs_fieldSize[(unsigned __int64)*((unsigned __int8 *)src + 4) >> 6]
         + ZSTD_did_fieldSize[*((_BYTE *)src + 4) & 3]
         + ((unsigned __int8)((unsigned __int8)(*((_BYTE *)src + 4) & 0x20) >> 5)
          & ((unsigned __int64)*((unsigned __int8 *)src + 4) >> 6 == 0))
         + 5;
  return result;
}


// Address: 0x13a9800 | Name: ZSTD_getFrameHeader
size_t __fastcall ZSTD_getFrameHeader(ZSTD_frameHeader *zfhPtr, const void *src, size_t srcSize)
{
  return ZSTD_getFrameHeader_internal(zfhPtr, src, srcSize, ZSTD_f_zstd1);
}


// Address: 0x13a9810 | Name: _ZL28ZSTD_getFrameHeader_internalP16ZSTD_frameHeaderPKvm13ZSTD_format_e
size_t __fastcall ZSTD_getFrameHeader_internal(
        ZSTD_frameHeader *zfhPtr,
        const void *src,
        size_t srcSize,
        ZSTD_format_e format)
{
  _BOOL8 v4; // rax
  size_t v5; // r8
  size_t result; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // r9d
  unsigned __int64 v10; // r10
  unsigned __int8 v11; // r10
  unsigned __int64 v12; // rcx
  char v13; // cl
  char v14; // cl
  unsigned __int64 v15; // rcx
  unsigned int v16; // ecx

  v4 = format != ZSTD_f_zstd1_magicless;
  v5 = 4 * v4 + 1;
  if ( v5 > srcSize )
    return 4 * v4 + 1;
  if ( format != ZSTD_f_zstd1_magicless && *(_DWORD *)src != -47205080 )
  {
    result = -10;
    if ( (*(_DWORD *)src & 0xFFFFFFF0) != 0x184D2A50 )
      return result;
    if ( srcSize < 8 )
      return 8;
    *(_OWORD *)&zfhPtr->blockSizeMax = 0;
    *(_OWORD *)&zfhPtr->frameContentSize = 0;
    *(_QWORD *)&zfhPtr->checksumFlag = 0;
    zfhPtr->frameContentSize = *((unsigned int *)src + 1);
    zfhPtr->frameType = ZSTD_skippableFrame;
    return 0;
  }
  v7 = (unsigned __int64)*((unsigned __int8 *)src + 4 * v4) >> 6;
  result = ((unsigned __int8)((unsigned __int8)(*((_BYTE *)src + 4 * v4) & 0x20) >> 5) & ((_DWORD)v7 == 0))
         + ((*((_BYTE *)src + 4 * v4) & 0x20) == 0)
         + ZSTD_fcs_fieldSize[v7]
         + 4 * v4
         + 1
         + ZSTD_did_fieldSize[*((_BYTE *)src + 4 * v4) & 3];
  if ( result <= srcSize )
  {
    zfhPtr->headerSize = result;
    v8 = (unsigned __int8)*((char *)src + v5 - 1);
    result = -14;
    if ( (v8 & 8) == 0 )
    {
      v9 = 0;
      if ( (v8 & 0x20) != 0 )
      {
        v10 = 0;
      }
      else
      {
        v11 = *((_BYTE *)src + v5);
        v12 = ((unsigned __int64)v11 >> 3) + 10;
        result = -16;
        if ( (unsigned int)v12 > 0x1F )
          return result;
        ++v5;
        v10 = (1LL << v12) + ((unsigned __int64)(1LL << v12) >> 3) * (v11 & 7);
      }
      v13 = v8 & 3;
      if ( (v8 & 3) == 3 )
      {
        v9 = *(_DWORD *)((char *)src + v5);
        v5 += 4LL;
      }
      else if ( v13 == 2 )
      {
        v9 = *(unsigned __int16 *)((char *)src + v5);
        v5 += 2LL;
      }
      else if ( v13 == 1 )
      {
        v9 = *((unsigned __int8 *)src + v5++);
      }
      v14 = (unsigned __int8)v8 >> 6;
      if ( (unsigned __int8)v8 >> 6 == 1 )
      {
        v15 = *(unsigned __int16 *)((char *)src + v5) + 256LL;
      }
      else if ( v14 == 2 )
      {
        v15 = *(unsigned int *)((char *)src + v5);
      }
      else if ( v14 == 3 )
      {
        v15 = *(_QWORD *)((char *)src + v5);
      }
      else
      {
        v15 = -1;
        if ( (v8 & 0x20) != 0 )
          v15 = *((unsigned __int8 *)src + v5);
      }
      if ( (v8 & 0x20) != 0 )
        v10 = v15;
      zfhPtr->frameType = ZSTD_frame;
      zfhPtr->frameContentSize = v15;
      zfhPtr->windowSize = v10;
      v16 = 0x20000;
      if ( v10 < 0x20000 )
        v16 = v10;
      zfhPtr->blockSizeMax = v16;
      zfhPtr->dictID = v9;
      zfhPtr->checksumFlag = (v8 >> 2) & 1;
      return 0;
    }
  }
  return result;
}


// Address: 0x13a99f0 | Name: ZSTD_getFrameContentSize
unsigned __int64 __fastcall ZSTD_getFrameContentSize(const void *src, size_t srcSize)
{
  size_t FrameHeader_internal; // rcx
  unsigned __int64 result; // rax
  ZSTD_frameHeader v4; // [rsp+0h] [rbp-28h] BYREF

  FrameHeader_internal = ZSTD_getFrameHeader_internal(&v4, src, srcSize, ZSTD_f_zstd1);
  result = -2;
  if ( !FrameHeader_internal )
  {
    if ( v4.frameType == ZSTD_skippableFrame )
      return 0;
    else
      return v4.frameContentSize;
  }
  return result;
}


// Address: 0x13a9a40 | Name: ZSTD_findDecompressedSize
unsigned __int64 __fastcall ZSTD_findDecompressedSize(const void *src, size_t srcSize)
{
  size_t v2; // r15
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r13
  unsigned __int64 frameContentSize; // r13
  unsigned __int64 v8; // r12
  bool v9; // cf
  char *v10; // rax
  unsigned __int64 v11; // rcx
  __int16 v12; // dx
  char v13; // bl
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  ZSTD_frameHeader v17[2]; // [rsp+0h] [rbp-58h] BYREF

  v2 = srcSize;
  if ( srcSize >= 5 )
  {
    v4 = 0;
    while ( 1 )
    {
      if ( (*(_DWORD *)src & 0xFFFFFFF0) == 0x184D2A50 )
      {
        if ( v2 < 8 )
          return -72;
        v5 = *((unsigned int *)src + 1) + 8LL;
        v6 = v4;
        if ( v2 < v5 )
          return -2;
      }
      else
      {
        if ( ZSTD_getFrameHeader_internal(v17, src, v2, ZSTD_f_zstd1) )
          return -2;
        if ( v17[0].frameType == ZSTD_skippableFrame )
        {
          frameContentSize = 0;
        }
        else
        {
          frameContentSize = v17[0].frameContentSize;
          v8 = v17[0].frameContentSize;
          if ( v17[0].frameContentSize > 0xFFFFFFFFFFFFFFFDLL )
            return v8;
        }
        v8 = -2;
        v9 = __CFADD__(v4, frameContentSize);
        v6 = v4 + frameContentSize;
        if ( v9 )
          return v8;
        if ( v2 < 8 || (*(_DWORD *)src & 0xFFFFFFF0) != 0x184D2A50 )
        {
          if ( !ZSTD_getFrameHeader_internal(v17, src, v2, ZSTD_f_zstd1) )
          {
            v10 = (char *)src + v17[0].headerSize;
            v11 = v2 - v17[0].headerSize;
            while ( v11 >= 3 )
            {
              v12 = *(_WORD *)v10;
              v13 = ((unsigned __int8)*(_WORD *)v10 >> 1) & 3;
              if ( v13 == 1 )
              {
                v14 = 1;
              }
              else
              {
                if ( v13 == 3 )
                  return v8;
                v14 = (((unsigned __int64)(unsigned __int8)v10[2] << 16) | *(unsigned __int16 *)v10) >> 3;
              }
              v15 = v14 + 3;
              v9 = v11 < v15;
              v11 -= v15;
              if ( v9 )
                break;
              v10 += v15;
              if ( (v12 & 1) != 0 )
              {
                if ( v17[0].checksumFlag )
                {
                  if ( v11 < 4 )
                    return v8;
                  v10 += 4;
                }
                v5 = v10 - (_BYTE *)src;
                if ( v5 <= 0xFFFFFFFFFFFFFF88LL )
                  goto LABEL_6;
                return v8;
              }
            }
          }
          return v8;
        }
        v5 = *((unsigned int *)src + 1) + 8LL;
      }
LABEL_6:
      src = (char *)src + v5;
      v2 -= v5;
      v4 = v6;
      if ( v2 <= 4 )
        goto LABEL_31;
    }
  }
  v6 = 0;
LABEL_31:
  v8 = -2;
  if ( !v2 )
    return v6;
  return v8;
}


// Address: 0x13a9bf0 | Name: ZSTD_findFrameCompressedSize
size_t __fastcall ZSTD_findFrameCompressedSize(const void *src, size_t srcSize)
{
  size_t result; // rax
  size_t v4; // rcx
  char *v5; // rcx
  size_t v6; // rbx
  __int16 v7; // di
  char v8; // dl
  unsigned __int64 v9; // rsi
  size_t v10; // rsi
  bool v11; // cf
  ZSTD_frameHeader v12; // [rsp+0h] [rbp-38h] BYREF

  if ( srcSize >= 8 && (*(_DWORD *)src & 0xFFFFFFF0) == 0x184D2A50 )
    return *((unsigned int *)src + 1) + 8LL;
  result = ZSTD_getFrameHeader_internal(&v12, src, srcSize, ZSTD_f_zstd1);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v4 = result;
    result = -72;
    if ( !v4 )
    {
      v5 = (char *)src + v12.headerSize;
      v6 = srcSize - v12.headerSize;
      while ( v6 >= 3 )
      {
        v7 = *(_WORD *)v5;
        v8 = ((unsigned __int8)*(_WORD *)v5 >> 1) & 3;
        if ( v8 == 1 )
        {
          v9 = 1;
        }
        else
        {
          if ( v8 == 3 )
            return -20;
          v9 = (((unsigned __int64)(unsigned __int8)v5[2] << 16) | *(unsigned __int16 *)v5) >> 3;
        }
        v10 = v9 + 3;
        v11 = v6 < v10;
        v6 -= v10;
        if ( v11 )
          return result;
        v5 += v10;
        if ( (v7 & 1) != 0 )
        {
          if ( v12.checksumFlag )
          {
            if ( v6 < 4 )
              return result;
            v5 += 4;
          }
          return v5 - (_BYTE *)src;
        }
      }
    }
  }
  return result;
}


// Address: 0x13a9cd0 | Name: ZSTD_getDecompressedSize
unsigned __int64 __fastcall ZSTD_getDecompressedSize(const void *src, size_t srcSize)
{
  unsigned __int64 result; // rax
  ZSTD_frameHeader v3; // [rsp+0h] [rbp-28h] BYREF

  if ( ZSTD_getFrameHeader_internal(&v3, src, srcSize, ZSTD_f_zstd1) )
    return 0;
  if ( v3.frameType == ZSTD_skippableFrame )
    return 0;
  result = v3.frameContentSize;
  if ( v3.frameContentSize >= 0xFFFFFFFFFFFFFFFELL )
    return 0;
  return result;
}


// Address: 0x13a9d10 | Name: ZSTD_getcBlockSize
size_t __fastcall ZSTD_getcBlockSize(const void *src, size_t srcSize, blockProperties_t *bpPtr)
{
  size_t result; // rax
  __int64 v4; // rcx
  char v5; // cl

  result = -72;
  if ( srcSize >= 3 )
  {
    v4 = *(unsigned __int16 *)src;
    result = (v4 | ((unsigned __int64)*((unsigned __int8 *)src + 2) << 16)) >> 3;
    bpPtr->lastBlock = *(_WORD *)src & 1;
    LODWORD(v4) = (unsigned int)v4 >> 1;
    bpPtr->blockType = v4 & 3;
    bpPtr->origSize = result;
    v5 = v4 & 3;
    if ( v5 == 1 )
    {
      return 1;
    }
    else if ( v5 == 3 )
    {
      return -20;
    }
  }
  return result;
}


// Address: 0x13a9d60 | Name: _Z24ZSTD_decodeLiteralsBlockP11ZSTD_DCtx_sPKvm
size_t __fastcall ZSTD_decodeLiteralsBlock(ZSTD_DCtx *dctx, const void *src, size_t srcSize)
{
  size_t v3; // r15
  unsigned __int64 v7; // rbx
  char v8; // al
  unsigned int v9; // eax
  char v10; // cl
  size_t v11; // rsi
  unsigned int v12; // eax
  unsigned __int64 v13; // rt0
  _BOOL4 v14; // ecx
  __int64 v15; // rbp
  char v16; // al
  size_t v17; // rbx
  __int64 v18; // rax
  char v19; // al
  unsigned __int64 v20; // rbx
  size_t v21; // rbx
  __int64 v22; // r15
  size_t v23; // rbp
  size_t v24; // r13
  size_t v25; // rax
  int v26; // ebx
  BYTE *litBuffer; // rdi
  char *v28; // r12
  const HUF_DTable *HUFptr; // r8
  char v30; // al
  size_t v31; // rbp
  char *v32; // rdx
  size_t v33; // rcx
  HUF_DTable *hufTable; // rdi
  char *v35; // r12
  size_t DTableX2_wksp; // rax
  size_t v37; // [rsp+20h] [rbp-38h]

  v3 = -20;
  if ( srcSize < 3 )
    return v3;
  v7 = *(unsigned __int8 *)src;
  v8 = *(_BYTE *)src & 3;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v19 = ((unsigned __int8)v7 >> 2) & 3;
      if ( v19 == 1 )
      {
        v21 = (unsigned __int64)*(unsigned __int16 *)src >> 4;
        v22 = 2;
      }
      else if ( v19 == 3 )
      {
        if ( srcSize < 4 )
          return v3;
        v20 = *(unsigned __int16 *)src | ((unsigned __int64)*((unsigned __int8 *)src + 2) << 16);
        if ( v20 > 0x20000F )
          return v3;
        v21 = v20 >> 4;
        v22 = 3;
      }
      else
      {
        v21 = v7 >> 3;
        v22 = 1;
      }
      memset(dctx->litBuffer, *((unsigned __int8 *)src + v22), v21 + 8);
      dctx->litPtr = dctx->litBuffer;
      dctx->litSize = v21;
      return v22 + 1;
    }
    if ( v8 != 2 && !dctx->litEntropy )
      return -30;
    if ( srcSize >= 5 )
    {
      v9 = *(_DWORD *)src;
      v10 = ((unsigned __int8)v7 >> 2) & 3;
      if ( v10 == 2 )
      {
        LODWORD(v11) = (v9 >> 4) & 0x3FFF;
        v12 = v9 >> 18;
        v14 = 0;
        v15 = 4;
      }
      else if ( v10 == 3 )
      {
        LODWORD(v11) = (v9 >> 4) & 0x3FFFF;
        if ( (unsigned int)v11 > 0x20000 )
          return v3;
        LODWORD(v13) = v9;
        HIDWORD(v13) = *((unsigned __int8 *)src + 4);
        v12 = v13 >> 22;
        v14 = 0;
        v15 = 5;
      }
      else
      {
        v14 = (v7 & 0xC) == 0;
        LODWORD(v11) = (v9 >> 4) & 0x3FF;
        v12 = (v9 >> 14) & 0x3FF;
        v15 = 3;
      }
      v24 = v12;
      v25 = v12 + v15;
      if ( v25 > srcSize )
        return v3;
      v26 = v7 & 3;
      v37 = v25;
      if ( v26 == 3 )
      {
        litBuffer = dctx->litBuffer;
        v28 = (char *)src + v15;
        HUFptr = dctx->HUFptr;
        v30 = *((_BYTE *)HUFptr + 1);
        v31 = (unsigned int)v11;
        v11 = (unsigned int)v11;
        v32 = v28;
        if ( !v14 )
        {
          if ( v30 )
          {
            if ( HUF_decompress4X4_usingDTable_internal(litBuffer, (unsigned int)v11, v28, v24, HUFptr) > 0xFFFFFFFFFFFFFF88LL )
              return v3;
          }
          else if ( HUF_decompress4X2_usingDTable_internal(litBuffer, (unsigned int)v11, v28, v24, HUFptr) > 0xFFFFFFFFFFFFFF88LL )
          {
            return v3;
          }
          goto LABEL_50;
        }
        v33 = v24;
        if ( v30 )
        {
          if ( HUF_decompress1X4_usingDTable_internal(litBuffer, (unsigned int)v11, v28, v24, HUFptr) > 0xFFFFFFFFFFFFFF88LL )
            return v3;
          goto LABEL_50;
        }
      }
      else
      {
        hufTable = dctx->entropy.hufTable;
        v35 = (char *)src + v15;
        if ( !v14 )
        {
          v31 = (unsigned int)v11;
          if ( HUF_decompress4X_hufOnly_wksp(
                 hufTable,
                 dctx->litBuffer,
                 (unsigned int)v11,
                 v35,
                 v24,
                 dctx->entropy.workspace,
                 0x800u) > 0xFFFFFFFFFFFFFF88LL )
            return v3;
LABEL_50:
          dctx->litPtr = dctx->litBuffer;
          dctx->litSize = v31;
          dctx->litEntropy = 1;
          if ( v26 == 2 )
            dctx->HUFptr = dctx->entropy.hufTable;
          *(_QWORD *)&dctx->litBuffer[v31] = 0;
          return v37;
        }
        v31 = (unsigned int)v11;
        DTableX2_wksp = HUF_readDTableX2_wksp(hufTable, v35, v24, dctx->entropy.workspace, 0x800u);
        if ( DTableX2_wksp > 0xFFFFFFFFFFFFFF88LL || DTableX2_wksp >= v24 )
          return v3;
        litBuffer = dctx->litBuffer;
        v11 = (unsigned int)v11;
        v32 = &v35[DTableX2_wksp];
        v33 = v24 - DTableX2_wksp;
        HUFptr = dctx->entropy.hufTable;
      }
      if ( HUF_decompress1X2_usingDTable_internal(litBuffer, v11, v32, v33, HUFptr) > 0xFFFFFFFFFFFFFF88LL )
        return v3;
      goto LABEL_50;
    }
  }
  else
  {
    v16 = ((unsigned __int8)v7 >> 2) & 3;
    if ( v16 == 1 )
    {
      v17 = (unsigned __int64)*(unsigned __int16 *)src >> 4;
      v18 = 2;
    }
    else if ( v16 == 3 )
    {
      v17 = (*(unsigned __int16 *)src | ((unsigned __int64)*((unsigned __int8 *)src + 2) << 16)) >> 4;
      v18 = 3;
    }
    else
    {
      v17 = v7 >> 3;
      v18 = 1;
    }
    v23 = v18 + v17;
    if ( v18 + v17 + 8 <= srcSize )
    {
      dctx->litPtr = (const BYTE *)src + v18;
      dctx->litSize = v17;
      return v18 + v17;
    }
    else if ( v23 <= srcSize )
    {
      memcpy(dctx->litBuffer, (char *)src + v18, v17);
      dctx->litPtr = dctx->litBuffer;
      dctx->litSize = v17;
      *(_QWORD *)&dctx->litBuffer[v17] = 0;
      return v23;
    }
  }
  return v3;
}


// Address: 0x13aa110 | Name: _Z21ZSTD_decodeSeqHeadersP11ZSTD_DCtx_sPiPKvm
size_t __fastcall ZSTD_decodeSeqHeaders(ZSTD_DCtx *dctx, int *nbSeqPtr, const void *src, size_t srcSize)
{
  size_t v4; // rbx
  int v6; // eax
  unsigned __int8 *v7; // r14
  char *v8; // r13
  unsigned __int8 v9; // bp
  char *v10; // r14
  U32 fseEntropy; // ecx
  char v12; // al
  size_t v13; // r8
  char v14; // al
  unsigned __int64 v15; // rdx
  size_t v16; // rax
  char *v17; // r14
  U32 v18; // ecx
  char v19; // al
  size_t v20; // r8
  char v21; // al
  unsigned __int64 v22; // rdx
  size_t v23; // rax
  char *v24; // r14
  U32 v25; // eax
  char v26; // bp
  size_t v27; // r13
  char v28; // al
  unsigned __int64 v29; // rax
  FSE_DTable *MLTable; // rbp
  size_t v31; // r13
  unsigned int maxSVPtr; // [rsp+8h] [rbp-C0h] BYREF
  unsigned int tableLogPtr; // [rsp+Ch] [rbp-BCh] BYREF
  FSE_DTable *dt; // [rsp+10h] [rbp-B8h]
  size_t v36; // [rsp+18h] [rbp-B0h]
  short normalizedCounter[84]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = -72;
  if ( srcSize )
  {
    v6 = *(unsigned __int8 *)src;
    if ( !*(_BYTE *)src )
    {
      *nbSeqPtr = 0;
      return 1;
    }
    if ( (v6 & 0x80u) != 0 )
    {
      if ( (_BYTE)v6 == 0xFF )
      {
        if ( (__int64)srcSize < 3 )
          return v4;
        v7 = (unsigned __int8 *)src + 3;
        v6 = *(unsigned __int16 *)((char *)src + 1) + 32512;
      }
      else
      {
        if ( (__int64)srcSize < 2 )
          return v4;
        v7 = (unsigned __int8 *)src + 2;
        v6 = (v6 << 8) + *((unsigned __int8 *)src + 1) - 0x8000;
      }
    }
    else
    {
      v7 = (unsigned __int8 *)src + 1;
    }
    v8 = (char *)src + srcSize;
    *nbSeqPtr = v6;
    if ( v7 + 4 <= (unsigned __int8 *)((char *)src + srcSize) )
    {
      v9 = *v7;
      v10 = (char *)(v7 + 1);
      fseEntropy = dctx->fseEntropy;
      maxSVPtr = 35;
      v12 = v9 >> 6;
      if ( v9 >> 6 )
      {
        if ( v12 == 3 )
        {
          if ( !fseEntropy )
            return -20;
          v15 = 0;
        }
        else
        {
          v13 = v8 - v10;
          if ( v12 == 1 )
          {
            if ( !v13 )
              return -20;
            v14 = *v10;
            if ( (unsigned __int8)*v10 > 0x23u )
              return -20;
            dctx->entropy.LLTable[0] = 0;
            LOWORD(dctx->entropy.LLTable[1]) = 0;
            BYTE2(dctx->entropy.LLTable[1]) = v14;
            HIBYTE(dctx->entropy.LLTable[1]) = 0;
            v15 = 1;
            dctx->LLTptr = dctx->entropy.LLTable;
          }
          else
          {
            dt = dctx->entropy.LLTable;
            v16 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v10, v13);
            v4 = -20;
            v15 = -20;
            if ( v16 <= 0xFFFFFFFFFFFFFF88LL )
            {
              v15 = -20;
              if ( tableLogPtr <= 9 )
              {
                v36 = v16;
                FSE_buildDTable(dt, normalizedCounter, maxSVPtr, tableLogPtr);
                dctx->LLTptr = dt;
                v15 = v36;
              }
            }
            if ( v15 > 0xFFFFFFFFFFFFFF88LL )
              return v4;
          }
        }
      }
      else
      {
        v15 = 0;
        dctx->LLTptr = (const FSE_DTable *)LL_defaultDTable;
      }
      v17 = &v10[v15];
      v18 = dctx->fseEntropy;
      maxSVPtr = 31;
      v19 = (v9 >> 4) & 3;
      if ( v19 )
      {
        if ( v19 == 3 )
        {
          if ( !v18 )
            return -20;
          v22 = 0;
        }
        else
        {
          v20 = v8 - v17;
          if ( v19 == 1 )
          {
            if ( !v20 )
              return -20;
            v21 = *v17;
            if ( (unsigned __int8)*v17 > 0x1Fu )
              return -20;
            dctx->entropy.OFTable[0] = 0;
            LOWORD(dctx->entropy.OFTable[1]) = 0;
            BYTE2(dctx->entropy.OFTable[1]) = v21;
            HIBYTE(dctx->entropy.OFTable[1]) = 0;
            v22 = 1;
            dctx->OFTptr = dctx->entropy.OFTable;
          }
          else
          {
            dt = dctx->entropy.OFTable;
            v23 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v17, v20);
            v4 = -20;
            v22 = -20;
            if ( v23 <= 0xFFFFFFFFFFFFFF88LL )
            {
              v22 = -20;
              if ( tableLogPtr <= 8 )
              {
                v36 = v23;
                FSE_buildDTable(dt, normalizedCounter, maxSVPtr, tableLogPtr);
                dctx->OFTptr = dt;
                v22 = v36;
              }
            }
            if ( v22 > 0xFFFFFFFFFFFFFF88LL )
              return v4;
          }
        }
      }
      else
      {
        v22 = 0;
        dctx->OFTptr = (const FSE_DTable *)OF_defaultDTable;
      }
      v24 = &v17[v22];
      v25 = dctx->fseEntropy;
      maxSVPtr = 52;
      v26 = (v9 >> 2) & 3;
      if ( !v26 )
      {
        v29 = 0;
        dctx->MLTptr = (const FSE_DTable *)ML_defaultDTable;
        return &v24[v29] - (_BYTE *)src;
      }
      if ( v26 != 3 )
      {
        v27 = v8 - v24;
        if ( v26 == 1 )
        {
          if ( v27 )
          {
            v28 = *v24;
            if ( (unsigned __int8)*v24 <= 0x34u )
            {
              dctx->entropy.MLTable[0] = 0;
              LOWORD(dctx->entropy.MLTable[1]) = 0;
              BYTE2(dctx->entropy.MLTable[1]) = v28;
              HIBYTE(dctx->entropy.MLTable[1]) = 0;
              v29 = 1;
              dctx->MLTptr = dctx->entropy.MLTable;
              return &v24[v29] - (_BYTE *)src;
            }
          }
          return -20;
        }
        MLTable = dctx->entropy.MLTable;
        v31 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v24, v27);
        v4 = -20;
        v29 = -20;
        if ( v31 <= 0xFFFFFFFFFFFFFF88LL )
        {
          v29 = -20;
          if ( tableLogPtr <= 9 )
          {
            FSE_buildDTable(MLTable, normalizedCounter, maxSVPtr, tableLogPtr);
            dctx->MLTptr = MLTable;
            v29 = v31;
          }
        }
        if ( v29 <= 0xFFFFFFFFFFFFFF88LL )
          return &v24[v29] - (_BYTE *)src;
        return v4;
      }
      if ( v25 )
      {
        v29 = 0;
        return &v24[v29] - (_BYTE *)src;
      }
      return -20;
    }
  }
  return v4;
}


// Address: 0x13aa4d0 | Name: ZSTD_decompressBlock
size_t __fastcall ZSTD_decompressBlock(ZSTD_DCtx *dctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  void *previousDstEnd; // rax
  size_t result; // rax

  previousDstEnd = (void *)dctx->previousDstEnd;
  if ( previousDstEnd != dst )
  {
    dctx->dictEnd = previousDstEnd;
    dctx->vBase = (char *)dst + (char *)dctx->base - (char *)previousDstEnd;
    dctx->base = dst;
    dctx->previousDstEnd = dst;
  }
  result = ZSTD_decompressBlock_internal(dctx, dst, dstCapacity, src, srcSize, 0);
  dctx->previousDstEnd = (char *)dst + result;
  return result;
}


// Address: 0x13aa530 | Name: _ZL29ZSTD_decompressBlock_internalP11ZSTD_DCtx_sPvmPKvmi
size_t __fastcall ZSTD_decompressBlock_internal(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const int frame)
{
  size_t v6; // r13
  BYTE *v10; // r12
  char *v11; // r14
  size_t v12; // rax
  size_t v13; // r15
  BYTE *v14; // rbx
  const BYTE *v15; // rbp
  unsigned __int8 *v16; // r10
  char *v17; // r8
  BYTE *v18; // rsi
  int v19; // eax
  BYTE *v20; // rdi
  unsigned __int8 *v21; // r14
  unsigned __int64 v22; // rdx
  size_t v23; // rdi
  int v24; // esi
  const BYTE *v25; // r9
  unsigned __int64 v26; // rcx
  unsigned __int8 *v27; // r15
  BYTE *v28; // rbp
  unsigned int v29; // eax
  unsigned int v30; // r11d
  int v31; // r11d
  _BYTE *v32; // r12
  BYTE *v33; // rbp
  BYTE *v34; // rbx
  size_t v35; // rax
  char *v36; // r8
  unsigned __int8 *v37; // rsi
  _BYTE *v38; // rax
  BYTE *v39; // rdx
  unsigned __int8 *v40; // r14
  __int128 v41; // xmm0
  unsigned __int64 v42; // rcx
  unsigned __int8 *v43; // r12
  unsigned __int8 *v44; // r11
  __int64 v45; // rdi
  BYTE *v46; // r15
  unsigned int v47; // eax
  int v48; // eax
  unsigned int v49; // ebp
  const FSE_DTable *LLTptr; // r10
  int v51; // ebp
  unsigned __int64 v52; // rbx
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rbp
  unsigned int v56; // eax
  unsigned int v57; // edx
  BYTE *v58; // rsi
  const FSE_DTable *v59; // r14
  int v60; // edi
  unsigned __int64 v61; // rbp
  unsigned int v62; // r11d
  char *v63; // rax
  BYTE *v64; // rdx
  unsigned __int8 *v65; // r14
  const FSE_DTable *OFTptr; // rbx
  int v67; // ebp
  unsigned __int64 v68; // rdx
  unsigned int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rdi
  const FSE_DTable *MLTptr; // rdx
  int v73; // ebp
  unsigned __int64 v74; // rdi
  unsigned int v75; // eax
  BYTE *v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rbp
  unsigned __int8 *v79; // r14
  BYTE *v80; // r14
  __int64 v81; // rdx
  __int64 v82; // rdi
  __int64 v83; // r9
  __int64 v84; // rbx
  __int64 v85; // rdi
  U32 v86; // r8d
  U32 v87; // esi
  size_t v88; // r10
  size_t v89; // rcx
  unsigned int v90; // r13d
  __int64 v91; // rdx
  unsigned __int64 v92; // rdi
  unsigned __int64 v93; // rdi
  const FSE_DTable *v94; // r15
  __int64 v95; // rbx
  __int64 v96; // rdi
  unsigned __int8 *v97; // r11
  const BYTE *v98; // r11
  size_t v99; // r13
  BYTE *v100; // r12
  unsigned __int64 v101; // rbp
  unsigned __int64 v102; // rbp
  int v103; // edi
  unsigned __int64 v104; // rsi
  unsigned __int64 v105; // rdi
  unsigned __int64 v106; // rdx
  unsigned __int64 v107; // r15
  BYTE *v108; // rsi
  size_t v109; // r8
  size_t v110; // r9
  char *v111; // r12
  size_t offset; // rbp
  BYTE *v113; // rdi
  size_t v114; // rdx
  size_t litLength; // rsi
  BYTE *v116; // rbx
  BYTE *v117; // rax
  unsigned __int64 v118; // rax
  unsigned __int64 v119; // rbx
  unsigned __int64 v120; // r11
  unsigned __int64 v121; // rbx
  __int64 v122; // rbp
  __int128 v123; // xmm1
  __int128 v124; // xmm1
  __int128 v125; // xmm1
  BYTE *v126; // rbp
  unsigned __int64 v127; // rbp
  __int64 v128; // rdi
  __int64 v129; // rbx
  __int64 v130; // rax
  unsigned __int64 v131; // rcx
  BYTE *v132; // r14
  signed __int64 v133; // rbx
  BYTE *v134; // rsi
  size_t v135; // rbx
  BYTE *v136; // r10
  BYTE *v137; // r11
  BYTE *v138; // rdi
  __int64 v139; // rax
  __int64 v140; // rcx
  int v141; // edx
  BYTE *v142; // rcx
  unsigned __int64 v143; // rax
  unsigned __int64 v144; // rdi
  BYTE *v145; // rdx
  _BYTE *v146; // rsi
  unsigned __int64 v147; // rbp
  unsigned __int64 v148; // rsi
  unsigned __int64 v149; // rbx
  __int64 v150; // rbp
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  unsigned __int64 v153; // r9
  char *v154; // rdi
  char *v155; // rsi
  unsigned __int64 v156; // rsi
  unsigned __int64 v157; // rdi
  _BYTE *v158; // rsi
  unsigned __int64 v159; // rsi
  __int64 v160; // rbx
  __int64 v161; // rbp
  __int64 v162; // rsi
  unsigned __int64 v163; // rdx
  BYTE *v164; // r8
  unsigned __int64 v165; // rax
  int v166; // ecx
  unsigned int v167; // ecx
  unsigned __int64 v168; // r8
  unsigned __int64 v169; // rdi
  __int64 v170; // rbx
  __int128 v171; // xmm1
  __int128 v172; // xmm1
  BYTE *v173; // rcx
  bool v174; // zf
  __int64 v175; // r9
  __int64 v176; // rdx
  __int128 v177; // xmm1
  __int128 v178; // xmm1
  BYTE *v179; // r8
  unsigned __int64 v180; // r8
  __int64 v181; // rbp
  __int64 v182; // rbx
  __int64 v183; // rdi
  unsigned __int64 v184; // rbp
  BYTE *v185; // rdi
  unsigned __int64 v186; // rdx
  unsigned __int64 v187; // rsi
  BYTE v188; // dl
  unsigned __int64 v189; // r8
  __int64 v190; // rdi
  __int64 v191; // rbp
  __int64 v192; // rbx
  __int128 v193; // xmm1
  __int128 v194; // xmm1
  __int128 v195; // xmm1
  __int128 v196; // xmm1
  __int64 v197; // rbx
  __int64 v198; // rbp
  __int64 v199; // rdi
  __int64 v200; // rsi
  __int128 v201; // xmm1
  BYTE *v202; // r15
  size_t v203; // rsi
  __int128 v204; // xmm1
  __int128 v205; // xmm1
  __int128 v206; // xmm1
  __int128 v207; // xmm1
  BYTE *v208; // rcx
  BYTE *v209; // rdx
  __int64 v210; // r9
  __int64 v211; // rsi
  __int128 v212; // xmm1
  __int64 v213; // rcx
  __int64 v214; // rsi
  int v215; // esi
  unsigned __int64 v216; // rdi
  unsigned int v217; // r11d
  BYTE *v218; // r14
  BYTE *v219; // rsi
  __int64 v220; // rcx
  __int64 v221; // rdx
  const FSE_DTable *v222; // r13
  int v223; // edx
  unsigned __int64 v224; // r8
  unsigned int v225; // r11d
  BYTE *v226; // r14
  __int64 v227; // rcx
  __int64 v228; // rbx
  BYTE *v229; // rax
  FSE_DTable *v230; // r13
  size_t v231; // rbp
  _BYTE *v232; // rbx
  const BYTE **p_match; // rax
  unsigned __int8 *v234; // rbx
  unsigned __int8 *v235; // rbx
  BYTE *v236; // rcx
  BYTE *v237; // rdx
  __int64 v238; // rcx
  __int64 v239; // rsi
  __int64 v240; // r14
  __int64 v241; // rdx
  __int64 v242; // rbx
  U32 v243; // r12d
  unsigned __int64 v244; // r15
  unsigned __int64 v245; // rsi
  unsigned __int64 v246; // rcx
  unsigned int v247; // r13d
  __int64 v248; // rsi
  unsigned __int64 v249; // r10
  unsigned __int64 v250; // r10
  __int64 v251; // rcx
  __int64 v252; // rsi
  const BYTE *v253; // r10
  __int64 v254; // rsi
  BYTE *v255; // r13
  unsigned __int64 v256; // rdx
  unsigned __int64 v257; // rdx
  const BYTE *v258; // rdx
  unsigned __int64 v259; // r9
  const BYTE *v260; // r14
  int v261; // esi
  int v262; // ebx
  int v263; // ebx
  BYTE *v264; // rcx
  const BYTE *v265; // roff
  _QWORD *v266; // r9
  __int64 v267; // rdx
  __int64 v268; // rdi
  int v269; // ecx
  __int64 v270; // r8
  __int64 v271; // rdx
  __int64 v272; // rbp
  U32 v273; // r12d
  U32 v274; // esi
  unsigned __int64 v275; // rdi
  unsigned __int64 v276; // rcx
  unsigned int v277; // r10d
  __int64 v278; // r14
  unsigned __int64 v279; // rbp
  unsigned __int64 v280; // rbp
  __int64 v281; // rdx
  unsigned __int64 v282; // rbx
  __int64 v283; // rdi
  _QWORD *v284; // r9
  size_t v285; // rbp
  __int64 v286; // rdx
  bool v287; // cf
  BYTE *v288; // r8
  unsigned __int64 v289; // r9
  unsigned __int64 v290; // r9
  size_t v291; // r9
  const char *v292; // rbx
  int v293; // edx
  unsigned __int64 v294; // rdi
  int v295; // r15d
  unsigned __int64 v296; // rdx
  unsigned __int64 v297; // rax
  int v298; // r14d
  __int128 v299; // xmm1
  size_t v300; // rcx
  BYTE *v301; // r11
  size_t v302; // r10
  BYTE *v303; // r15
  BYTE *v304; // rdi
  BYTE *v305; // rax
  BYTE *v306; // rdx
  BYTE *v307; // rsi
  unsigned __int64 v308; // rax
  unsigned __int64 v309; // rdi
  unsigned __int64 v310; // rcx
  unsigned __int64 v311; // rbx
  __int64 v312; // rbp
  __int128 v313; // xmm1
  __int128 v314; // xmm1
  __int128 v315; // xmm1
  BYTE *v316; // rbp
  unsigned __int64 v317; // rbp
  __int64 v318; // rax
  __int64 v319; // rbx
  __int64 v320; // rdi
  unsigned __int64 v321; // rax
  size_t v322; // rbx
  size_t v323; // r14
  signed __int64 v324; // rbp
  unsigned __int64 v325; // r8
  BYTE *v326; // r10
  BYTE *v327; // r11
  size_t v328; // rdi
  BYTE *v329; // r8
  __int64 v330; // rax
  __int64 v331; // rcx
  size_t v332; // rdx
  char *v333; // rcx
  BYTE *v334; // rax
  unsigned __int64 v335; // rdi
  char *v336; // rdx
  BYTE *v337; // rsi
  unsigned __int64 v338; // rbp
  unsigned __int64 v339; // rsi
  unsigned __int64 v340; // rbx
  __int64 v341; // rbp
  __int128 v342; // xmm1
  __int128 v343; // xmm1
  unsigned __int64 v344; // r9
  BYTE *v345; // rdi
  BYTE *v346; // rsi
  unsigned __int64 v347; // rsi
  unsigned __int64 v348; // rdi
  _BYTE *v349; // rsi
  unsigned __int64 v350; // rsi
  __int64 v351; // rbx
  __int64 v352; // rbp
  __int64 v353; // rsi
  unsigned __int64 v354; // rdx
  size_t v355; // rbx
  unsigned __int64 v356; // rcx
  int v357; // edx
  unsigned int v358; // edx
  unsigned __int64 v359; // r8
  unsigned __int64 v360; // rdi
  __int64 v361; // rbx
  __int128 v362; // xmm1
  __int128 v363; // xmm1
  __int64 v364; // rdx
  __int64 v365; // rsi
  __int128 v366; // xmm1
  __int128 v367; // xmm1
  signed __int64 v368; // r8
  unsigned __int64 v369; // r8
  __int64 v370; // rbp
  __int64 v371; // rbx
  __int64 v372; // rdi
  unsigned __int64 v373; // rbp
  __int64 v374; // rdx
  BYTE *v375; // r9
  unsigned __int64 v376; // r8
  __int64 v377; // rdi
  __int64 v378; // rbp
  __int64 v379; // rbx
  __int128 v380; // xmm1
  __int128 v381; // xmm1
  __int128 v382; // xmm1
  __int128 v383; // xmm1
  __int64 v384; // rbx
  __int64 v385; // rbp
  __int64 v386; // rdi
  __int64 v387; // rsi
  __int128 v388; // xmm1
  char v389; // dl
  BYTE *v390; // rdi
  __int64 v391; // rbp
  __int128 v392; // xmm1
  __int128 v393; // xmm1
  __int128 v394; // xmm1
  __int128 v395; // xmm1
  BYTE *v396; // rbx
  BYTE *v397; // rsi
  __int64 v398; // rdx
  __int64 v399; // rdi
  __int128 v400; // xmm1
  int v401; // r14d
  BYTE *v402; // rbx
  const BYTE *v403; // r8
  __int128 v404; // xmm1
  size_t v405; // rcx
  BYTE *v406; // r9
  BYTE *v407; // r11
  BYTE *v408; // r15
  ZSTD_DCtx *v409; // r11
  BYTE *v410; // rdx
  BYTE *v411; // rsi
  BYTE *v412; // rdi
  BYTE *v413; // rax
  unsigned __int64 v414; // rax
  unsigned __int64 v415; // rdi
  unsigned __int64 v416; // r12
  unsigned __int64 v417; // rdi
  __int64 v418; // rbx
  __int128 v419; // xmm1
  __int128 v420; // xmm1
  __int128 v421; // xmm1
  BYTE *v422; // rdi
  unsigned __int64 v423; // rdi
  __int64 v424; // rcx
  __int64 v425; // rbx
  __int64 v426; // rax
  unsigned __int64 v427; // rcx
  size_t v428; // r12
  BYTE *v429; // r14
  unsigned __int64 v430; // rax
  BYTE *v431; // rsi
  __int64 v432; // rax
  __int64 v433; // rcx
  size_t v434; // rdx
  BYTE *v435; // rcx
  BYTE *v436; // r8
  BYTE *v437; // rax
  unsigned __int64 v438; // rdi
  BYTE *v439; // rdx
  BYTE *v440; // rsi
  unsigned __int64 v441; // rbx
  unsigned __int64 v442; // r10
  unsigned __int64 v443; // rsi
  __int64 v444; // rbx
  __int128 v445; // xmm1
  __int128 v446; // xmm1
  unsigned __int64 v447; // r10
  char *v448; // rdi
  char *v449; // rsi
  unsigned __int64 v450; // rsi
  unsigned __int64 v451; // rdi
  _BYTE *v452; // rsi
  unsigned __int64 v453; // rsi
  BYTE *v454; // r8
  __int64 v455; // rbx
  __int64 v456; // rbp
  __int64 v457; // rsi
  unsigned __int64 v458; // rdx
  unsigned __int64 v459; // rcx
  unsigned __int64 v460; // rdx
  unsigned __int64 v461; // rbx
  __int64 v462; // rdi
  __int128 v463; // xmm1
  __int128 v464; // xmm1
  BYTE *v465; // rdx
  int v466; // edx
  BYTE *v467; // rsi
  unsigned int v468; // edx
  __int128 v469; // xmm1
  __int128 v470; // xmm1
  BYTE *v471; // r8
  unsigned __int64 v472; // r8
  __int64 v473; // rbp
  __int64 v474; // rbx
  __int64 v475; // rdi
  unsigned __int64 v476; // rbp
  size_t v477; // rdi
  BYTE *v478; // rdx
  unsigned __int64 v479; // r8
  __int64 v480; // rdi
  __int64 v481; // rbp
  __int64 v482; // rbx
  __int128 v483; // xmm1
  __int128 v484; // xmm1
  __int128 v485; // xmm1
  __int128 v486; // xmm1
  __int64 v487; // rbx
  __int64 v488; // rbp
  __int64 v489; // rdi
  __int64 v490; // rsi
  __int128 v491; // xmm1
  BYTE v492; // dl
  __int64 v493; // rdx
  __int64 v494; // rsi
  BYTE *v495; // rdi
  __int64 v496; // rbx
  __int128 v497; // xmm1
  __int128 v498; // xmm1
  __int128 v499; // xmm1
  __int128 v500; // xmm1
  BYTE *v501; // rbx
  BYTE *v502; // rsi
  __int64 v503; // rdx
  __int64 v504; // rdi
  __int128 v505; // xmm1
  size_t v506; // rbp
  BYTE *litLimit; // [rsp+30h] [rbp-258h]
  BYTE *litLimita; // [rsp+30h] [rbp-258h]
  int litLimitb; // [rsp+30h] [rbp-258h]
  int litLimitc; // [rsp+30h] [rbp-258h]
  BYTE *oend; // [rsp+38h] [rbp-250h]
  BYTE *oenda; // [rsp+38h] [rbp-250h]
  BYTE *oendb; // [rsp+38h] [rbp-250h]
  BYTE *oendc; // [rsp+38h] [rbp-250h]
  BYTE *opa; // [rsp+40h] [rbp-248h]
  BYTE *opb; // [rsp+40h] [rbp-248h]
  BYTE *v519; // [rsp+48h] [rbp-240h]
  const FSE_DTable *v520; // [rsp+48h] [rbp-240h]
  BYTE *v521; // [rsp+48h] [rbp-240h]
  size_t v522; // [rsp+48h] [rbp-240h]
  BYTE *v523; // [rsp+48h] [rbp-240h]
  BYTE *dictEnd; // [rsp+50h] [rbp-238h]
  BYTE *v525; // [rsp+50h] [rbp-238h]
  BYTE *v526; // [rsp+50h] [rbp-238h]
  BYTE *v527; // [rsp+50h] [rbp-238h]
  BYTE *v528; // [rsp+50h] [rbp-238h]
  BYTE *v529; // [rsp+58h] [rbp-230h]
  BYTE *v530; // [rsp+58h] [rbp-230h]
  BYTE *base; // [rsp+60h] [rbp-228h]
  BYTE *basea; // [rsp+60h] [rbp-228h]
  BYTE *baseb; // [rsp+60h] [rbp-228h]
  BYTE *basec; // [rsp+60h] [rbp-228h]
  BYTE *vBase; // [rsp+78h] [rbp-210h]
  BYTE *vBasea; // [rsp+78h] [rbp-210h]
  unsigned __int64 v539; // [rsp+80h] [rbp-208h]
  size_t matchLength; // [rsp+80h] [rbp-208h]
  __int64 v541; // [rsp+80h] [rbp-208h]
  const FSE_DTable *v542; // [rsp+80h] [rbp-208h]
  const char *v543; // [rsp+80h] [rbp-208h]
  size_t v544; // [rsp+80h] [rbp-208h]
  unsigned __int64 v545; // [rsp+88h] [rbp-200h]
  BYTE *v546; // [rsp+88h] [rbp-200h]
  size_t v547; // [rsp+88h] [rbp-200h]
  size_t v548; // [rsp+88h] [rbp-200h]
  unsigned __int8 *v549; // [rsp+90h] [rbp-1F8h]
  __int64 v550; // [rsp+90h] [rbp-1F8h]
  BYTE *v551; // [rsp+90h] [rbp-1F8h]
  size_t v552; // [rsp+90h] [rbp-1F8h]
  BYTE *v553; // [rsp+98h] [rbp-1F0h] BYREF
  void *match; // [rsp+A0h] [rbp-1E8h]
  BYTE *v555; // [rsp+A8h] [rbp-1E0h]
  __int128 v556; // [rsp+B0h] [rbp-1D8h]
  __int128 v557; // [rsp+C0h] [rbp-1C8h]
  unsigned __int64 v558; // [rsp+D0h] [rbp-1B8h]
  unsigned __int64 v559; // [rsp+D8h] [rbp-1B0h]
  const FSE_DTable *v560; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v561; // [rsp+E8h] [rbp-1A0h]
  BYTE *v562; // [rsp+F0h] [rbp-198h]
  unsigned __int64 v563; // [rsp+F8h] [rbp-190h]
  const FSE_DTable *v564; // [rsp+100h] [rbp-188h] BYREF
  _BYTE v565[24]; // [rsp+108h] [rbp-180h]
  BYTE *v566; // [rsp+120h] [rbp-168h]
  const BYTE *v567; // [rsp+128h] [rbp-160h]
  BYTE *v568; // [rsp+130h] [rbp-158h]
  size_t v569; // [rsp+140h] [rbp-148h]
  int v570; // [rsp+148h] [rbp-140h]
  int nbSeqPtr; // [rsp+14Ch] [rbp-13Ch] BYREF
  BYTE *v572; // [rsp+150h] [rbp-138h]
  BYTE *v573; // [rsp+158h] [rbp-130h]
  seq_t litPtr; // [rsp+160h] [rbp-128h] BYREF
  size_t v575; // [rsp+180h] [rbp-108h]
  unsigned __int64 v576; // [rsp+188h] [rbp-100h]
  BYTE *v577; // [rsp+190h] [rbp-F8h]
  const FSE_DTable **v578; // [rsp+198h] [rbp-F0h]
  signed __int64 v579; // [rsp+1A0h] [rbp-E8h]
  BYTE *v580; // [rsp+1A8h] [rbp-E0h]
  BYTE *v581; // [rsp+1B0h] [rbp-D8h]
  BYTE *v582; // [rsp+1B8h] [rbp-D0h]
  unsigned __int64 v583; // [rsp+1C0h] [rbp-C8h]
  char *v584; // [rsp+1C8h] [rbp-C0h]
  seq_t sequence[5]; // [rsp+1D0h] [rbp-B8h] BYREF

  v6 = -72;
  if ( srcSize > 0x1FFFF )
    return v6;
  v10 = (BYTE *)dst;
  v6 = ZSTD_decodeLiteralsBlock(dctx, src, srcSize);
  v11 = (char *)src + v6;
  v12 = 0;
  if ( v6 < 0xFFFFFFFFFFFFFF89LL )
    v12 = v6;
  else
    v11 = (char *)src;
  if ( v6 > 0xFFFFFFFFFFFFFF88LL )
    return v6;
  v13 = srcSize - v12;
  if ( !frame || dctx->fParams.windowSize < (unsigned __int64)&unk_800001 )
  {
    v32 = dctx->litPtr;
    litPtr.litLength = (size_t)v32;
    v33 = &v32[dctx->litSize];
    v34 = (BYTE *)dctx->base;
    vBasea = (BYTE *)dctx->vBase;
    dictEnd = (BYTE *)dctx->dictEnd;
    v35 = ZSTD_decodeSeqHeaders(dctx, (int *)&v553, v11, v13);
    v6 = v35;
    v36 = &v11[v35];
    v37 = (unsigned __int8 *)v11;
    if ( v35 < 0xFFFFFFFFFFFFFF89LL )
      v37 = (unsigned __int8 *)&v11[v35];
    if ( v35 > 0xFFFFFFFFFFFFFF88LL )
      return v6;
    v38 = dst;
    v39 = (BYTE *)dst + dstCapacity;
    if ( !(_DWORD)v553 )
    {
LABEL_287:
      v231 = v33 - v32;
      v6 = -70;
      if ( v231 <= v39 - v38 )
      {
        v232 = v38;
        memcpy(v38, v32, v231);
        return &v232[v231] - (_BYTE *)dst;
      }
      return v6;
    }
    v40 = (unsigned __int8 *)&v11[v13];
    dctx->fseEntropy = 1;
    v41 = 0;
    *(__m128 *)v565 = _mm_unpacklo_ps((__m128)*(unsigned __int64 *)dctx->entropy.rep, (__m128)0LL);
    *(_QWORD *)&v565[16] = dctx->entropy.rep[2];
    v42 = v40 - v37;
    if ( v40 == v37 )
      goto LABEL_44;
    *((_QWORD *)&v557 + 1) = v37;
    v43 = v37 + 8;
    v558 = (unsigned __int64)(v37 + 8);
    litLimit = v33;
    oend = (BYTE *)dst + dstCapacity;
    if ( v42 < 8 )
    {
      *(_QWORD *)&v557 = v37;
      v45 = *v37;
      *(_QWORD *)&v556 = v45;
      v46 = (BYTE *)dst;
      switch ( v42 )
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
          v45 |= (unsigned __int64)v37[6] << 48;
          *(_QWORD *)&v556 = v45;
LABEL_30:
          v45 += (unsigned __int64)v37[5] << 40;
          *(_QWORD *)&v556 = v45;
LABEL_31:
          v45 += (unsigned __int64)v37[4] << 32;
          *(_QWORD *)&v556 = v45;
LABEL_32:
          v45 += (unsigned __int64)v37[3] << 24;
          *(_QWORD *)&v556 = v45;
LABEL_33:
          v45 += (unsigned __int64)v37[2] << 16;
          *(_QWORD *)&v556 = v45;
LABEL_34:
          v45 += (unsigned __int64)v37[1] << 8;
          *(_QWORD *)&v556 = v45;
          break;
        default:
          break;
      }
      if ( !*(v40 - 1) )
        goto LABEL_57;
      _BitScanReverse(&v49, *(v40 - 1));
      v48 = 72 - 8 * v42 - v49;
      DWORD2(v556) = v48;
      v44 = (unsigned __int8 *)v36;
    }
    else
    {
      v44 = v40 - 8;
      *(_QWORD *)&v557 = v40 - 8;
      v45 = *((_QWORD *)v40 - 1);
      *(_QWORD *)&v556 = v45;
      v46 = (BYTE *)dst;
      if ( !*(v40 - 1) )
        goto LABEL_57;
      _BitScanReverse(&v47, *(v40 - 1));
      v48 = 8 - v47;
      DWORD2(v556) = v48;
      v6 = -20;
      if ( v42 > 0xFFFFFFFFFFFFFF88LL )
        return v6;
    }
    base = v34;
    LLTptr = dctx->LLTptr;
    v51 = *(unsigned __int16 *)dctx->LLTptr;
    v52 = (unsigned __int64)(v45 << v48) >> 1 >> (63 - (unsigned __int8)v51);
    v53 = v51 + v48;
    DWORD2(v556) = v53;
    v559 = v52;
    if ( v53 <= 0x40 )
    {
      if ( v44 >= v43 )
      {
        v44 -= v53 >> 3;
        *(_QWORD *)&v557 = v44;
        v53 &= 7u;
      }
      else
      {
        if ( v44 == v37 )
        {
          v65 = (unsigned __int8 *)v36;
LABEL_61:
          v560 = LLTptr + 1;
          OFTptr = dctx->OFTptr;
          v67 = *(unsigned __int16 *)OFTptr;
          v68 = (unsigned __int64)(v45 << v53) >> 1 >> (63 - (unsigned __int8)v67);
          v69 = v67 + v53;
          DWORD2(v556) = v69;
          v561 = v68;
          if ( v69 > 0x40 )
            goto LABEL_69;
          if ( v65 >= v43 )
          {
            v65 -= v69 >> 3;
            *(_QWORD *)&v557 = v65;
            v69 &= 7u;
          }
          else
          {
            if ( v65 == v37 )
            {
              v65 = (unsigned __int8 *)v36;
LABEL_69:
              v562 = (BYTE *)(OFTptr + 1);
              MLTptr = dctx->MLTptr;
              v73 = *(unsigned __int16 *)MLTptr;
              v74 = (unsigned __int64)(v45 << v69) >> 1 >> (63 - (unsigned __int8)v73);
              v75 = v73 + v69;
              DWORD2(v556) = v75;
              v563 = v74;
              if ( v75 > 0x40 )
              {
                v33 = litLimit;
                v76 = base;
LABEL_78:
                v564 = MLTptr + 1;
                if ( v75 > 0x40 )
                  return -20;
                v569 = (size_t)(oend - 13);
                v576 = ~(unsigned __int64)v76;
                v572 = &v46[dstCapacity - 17];
                v575 = (size_t)(v76 + 112);
                v530 = v76 + 16;
                v80 = v46;
                match = oend - 8;
                while ( 1 )
                {
                  opa = v80;
                  if ( v44 >= v43 )
                  {
                    v44 -= v75 >> 3;
                    *(_QWORD *)&v557 = v44;
                    v75 &= 7u;
                  }
                  else
                  {
                    if ( v44 == *((unsigned __int8 **)&v557 + 1) )
                      goto LABEL_89;
                    v81 = v75 >> 3;
                    v82 = (unsigned int)((_DWORD)v44 - DWORD2(v557));
                    if ( (unsigned __int64)&v44[-v81] >= *((_QWORD *)&v557 + 1) )
                      v82 = (unsigned int)v81;
                    v44 -= v82;
                    *(_QWORD *)&v557 = v44;
                    v75 -= 8 * v82;
                  }
                  DWORD2(v556) = v75;
                  *(_QWORD *)&v556 = *(_QWORD *)v44;
LABEL_89:
                  if ( !(_DWORD)v553 )
                    goto LABEL_286;
                  LODWORD(v553) = (_DWORD)v553 - 1;
                  v83 = BYTE2(v560[v559]);
                  v84 = BYTE2(v564[v563]);
                  v85 = v562[4 * v561 + 2];
                  v86 = LL_bits[v83];
                  v87 = ML_bits[v84];
                  v555 = v562;
                  if ( (_DWORD)v85 )
                  {
                    v88 = dword_4E6270[v85] + ((_QWORD)v556 << v75 >> -(char)v85);
                    v75 += v85;
                    DWORD2(v556) = v75;
                    if ( (_BYTE)v85 != 1 )
                    {
                      *(_OWORD *)&v565[8] = *(_OWORD *)v565;
                      *(_QWORD *)v565 = v88;
                      v33 = litLimit;
                      goto LABEL_102;
                    }
                    v33 = litLimit;
                  }
                  else
                  {
                    v88 = 0;
                  }
                  v89 = v88 + ((_BYTE)v83 == 0);
                  if ( !v89 )
                  {
                    v88 = *(_QWORD *)v565;
                    goto LABEL_102;
                  }
                  if ( v89 == 3 )
                  {
                    v88 = (*(_QWORD *)v565 == 1) + *(_QWORD *)v565 - 1LL;
LABEL_100:
                    *(_QWORD *)&v565[16] = *(_QWORD *)&v565[8];
                    goto LABEL_101;
                  }
                  v88 = (*(_QWORD *)&v565[8 * v89] == 0) + *(_QWORD *)&v565[8 * v89];
                  if ( v89 != 1 )
                    goto LABEL_100;
LABEL_101:
                  *(_QWORD *)&v565[8] = *(_QWORD *)v565;
                  *(_QWORD *)v565 = v88;
LABEL_102:
                  v90 = v87 + v86 + v85;
                  v91 = dword_4E6190[v84];
                  if ( (unsigned __int8)v84 < 0x20u )
                  {
                    v93 = 0;
                  }
                  else
                  {
                    v92 = (_QWORD)v556 << v75;
                    v75 += v87;
                    v93 = v92 >> -(char)v87;
                    DWORD2(v556) = v75;
                  }
                  v573 = (BYTE *)v93;
                  if ( v90 < 0x1F || v75 > 0x40 )
                  {
                    v94 = v564;
                  }
                  else
                  {
                    if ( v44 >= v43 )
                    {
                      v94 = v564;
                      v97 = &v44[-(v75 >> 3)];
                      *(_QWORD *)&v557 = v97;
                      v75 &= 7u;
                    }
                    else
                    {
                      v94 = v564;
                      if ( v44 == *((unsigned __int8 **)&v557 + 1) )
                        goto LABEL_115;
                      v95 = v75 >> 3;
                      v96 = (unsigned int)((_DWORD)v44 - DWORD2(v557));
                      if ( (unsigned __int64)&v44[-v95] >= *((_QWORD *)&v557 + 1) )
                        v96 = (unsigned int)v95;
                      v97 = &v44[-v96];
                      *(_QWORD *)&v557 = v97;
                      v75 -= 8 * v96;
                      v93 = (unsigned __int64)v573;
                    }
                    DWORD2(v556) = v75;
                    *(_QWORD *)&v556 = *(_QWORD *)v97;
                  }
LABEL_115:
                  v98 = v33;
                  v550 = v91;
                  v99 = v93 + v91;
                  v100 = (BYTE *)dword_4E6100[v83];
                  if ( (unsigned __int8)v83 < 0x10u )
                  {
                    v102 = 0;
                  }
                  else
                  {
                    v101 = (_QWORD)v556 << v75;
                    v75 += v86;
                    v102 = v101 >> -(char)v86;
                    DWORD2(v556) = v75;
                  }
                  v103 = HIBYTE(v560[v559]);
                  v104 = LOWORD(v560[v559]) + ((_QWORD)v556 << v75 >> 1 >> (63 - (unsigned __int8)v103));
                  DWORD2(v556) = v103 + v75;
                  v559 = v104;
                  LODWORD(v104) = HIBYTE(v94[v563]);
                  v105 = LOWORD(v94[v563])
                       + ((_QWORD)v556 << ((unsigned __int8)v103 + (unsigned __int8)v75) >> 1 >> (63
                                                                                                - (unsigned __int8)v104));
                  DWORD2(v556) += v104;
                  v563 = v105;
                  LODWORD(v104) = v555[4 * v561 + 3];
                  v106 = *(unsigned __int16 *)&v555[4 * v561]
                       + ((_QWORD)v556 << SBYTE8(v556) >> 1 >> (63 - (unsigned __int8)v104));
                  DWORD2(v556) += v104;
                  v107 = (unsigned __int64)&v100[v102];
                  v561 = v106;
                  sequence[0].litLength = (size_t)&v100[v102];
                  sequence[0].matchLength = v99;
                  sequence[0].offset = v88;
                  v6 = (size_t)&v100[v102 + v99];
                  v108 = &v80[v6];
                  if ( &v80[v6] > oend )
                    return -70;
                  v545 = v102;
                  v555 = v100;
                  v109 = litPtr.litLength + v107;
                  v110 = -20;
                  if ( litPtr.litLength + v107 > (unsigned __int64)v98 )
                    return v110;
                  v111 = (char *)&v80[v107];
                  if ( &v80[v107] > match )
                  {
                    v33 = (BYTE *)v98;
                    v6 = ZSTD_execSequenceLast7(
                           v80,
                           oend,
                           sequence[0],
                           (const BYTE **)&litPtr,
                           v98,
                           base,
                           vBasea,
                           dictEnd);
                    goto LABEL_122;
                  }
                  *(_QWORD *)v80 = *(_QWORD *)litPtr.litLength;
                  offset = v88;
                  v113 = base;
                  v519 = &v80[v6];
                  if ( v107 >= 9 )
                  {
                    v114 = (size_t)(v80 + 8);
                    litLength = litPtr.litLength;
                    v116 = v80 + 16;
                    v117 = v80 + 16;
                    if ( v111 > (char *)v80 + 16 )
                      v117 = &v80[v107];
                    v118 = ((unsigned __int64)(v117 - v80 - 9) >> 3) + 1;
                    if ( v118 < 4 )
                      goto LABEL_142;
                    if ( v111 > (char *)v116 )
                      v116 = &v80[v107];
                    v119 = (v116 - v80 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                    if ( v114 < litPtr.litLength + v119 + 16 && litPtr.litLength + 8 < (unsigned __int64)&v80[v119 + 16] )
                    {
LABEL_142:
                      v126 = (BYTE *)(v114 + 8);
                      if ( (unsigned __int64)v111 > v114 + 8 )
                        v126 = &v80[v107];
                      v127 = (unsigned __int64)&v126[-v114 - 1];
                      if ( (((unsigned __int8)((unsigned int)v127 >> 3) + 1) & 7) != 0 )
                      {
                        v128 = 0;
                        v129 = 0;
                        do
                        {
                          *(_QWORD *)(v114 + 8 * v128) = *(_QWORD *)(litLength + 8 * v128 + 8);
                          v129 -= 8;
                          ++v128;
                        }
                        while ( (((unsigned __int8)((unsigned int)v127 >> 3) + 1) & 7) != v128 );
                        v114 -= v129;
                        litLength -= v129;
                      }
                      v113 = base;
                      if ( v127 >= 0x38 )
                      {
                        v130 = 0;
                        do
                        {
                          *(_QWORD *)(v114 + v130) = *(_QWORD *)(litLength + v130 + 8);
                          *(_QWORD *)(v114 + v130 + 8) = *(_QWORD *)(litLength + v130 + 16);
                          *(_QWORD *)(v114 + v130 + 16) = *(_QWORD *)(litLength + v130 + 24);
                          *(_QWORD *)(v114 + v130 + 24) = *(_QWORD *)(litLength + v130 + 32);
                          *(_QWORD *)(v114 + v130 + 32) = *(_QWORD *)(litLength + v130 + 40);
                          *(_QWORD *)(v114 + v130 + 40) = *(_QWORD *)(litLength + v130 + 48);
                          *(_QWORD *)(v114 + v130 + 48) = *(_QWORD *)(litLength + v130 + 56);
                          *(_QWORD *)(v114 + v130 + 56) = *(_QWORD *)(litLength + v130 + 64);
                          v131 = v114 + v130 + 64;
                          v130 += 64;
                        }
                        while ( v131 < (unsigned __int64)v111 );
                      }
                    }
                    else
                    {
                      v120 = v118 & 0xFFFFFFFFFFFFFFFCLL;
                      if ( (v118 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                      {
                        v122 = 0;
                      }
                      else
                      {
                        v121 = (((unsigned __int8)(((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                             - ((((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                              + 1);
                        v122 = 0;
                        do
                        {
                          v123 = *(_OWORD *)(litLength + 8 * v122 + 24);
                          *(_OWORD *)&v80[8 * v122 + 8] = *(_OWORD *)(litLength + 8 * v122 + 8);
                          *(_OWORD *)&v80[8 * v122 + 24] = v123;
                          v124 = *(_OWORD *)(litLength + 8 * v122 + 56);
                          *(_OWORD *)&v80[8 * v122 + 40] = *(_OWORD *)(litLength + 8 * v122 + 40);
                          *(_OWORD *)&v80[8 * v122 + 56] = v124;
                          v122 += 8;
                          v121 += 2LL;
                        }
                        while ( v121 );
                      }
                      if ( (((unsigned __int8)(((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                      {
                        v125 = *(_OWORD *)(litLength + 8 * v122 + 24);
                        *(_OWORD *)(v114 + 8 * v122) = *(_OWORD *)(litLength + 8 * v122 + 8);
                        *(_OWORD *)(v114 + 8 * v122 + 16) = v125;
                      }
                      v113 = base;
                      if ( v118 != v120 )
                      {
                        v114 += 8 * v120;
                        litLength += 8 * v120;
                        goto LABEL_142;
                      }
                    }
                    offset = sequence[0].offset;
                    v108 = &v80[v6];
                  }
                  v132 = (BYTE *)&v111[-v88];
                  litPtr.litLength = v109;
                  if ( offset <= v111 - (char *)v113 )
                  {
                    v136 = (BYTE *)match;
                    v137 = v555;
                  }
                  else
                  {
                    if ( offset > v111 - (char *)vBasea )
                      return v110;
                    v133 = v132 - v113;
                    v134 = &dictEnd[v132 - v113];
                    if ( &v134[sequence[0].matchLength] <= dictEnd )
                    {
                      memmove(v111, v134, sequence[0].matchLength);
                      v33 = litLimit;
                      goto LABEL_198;
                    }
                    matchLength = sequence[0].matchLength;
                    memmove(v111, v134, v113 - v132);
                    v111 -= v133;
                    v135 = matchLength + v133;
                    sequence[0].matchLength = v135;
                    v136 = (BYTE *)match;
                    if ( v111 > match || v135 <= 2 )
                    {
                      v33 = litLimit;
                      v164 = v555;
                      if ( !v135 )
                        goto LABEL_198;
                      if ( v135 < 0x20 )
                        goto LABEL_194;
                      v173 = &v132[v576 + matchLength];
                      v165 = 0;
                      if ( (_DWORD)v173 != -1 )
                      {
                        v174 = (unsigned __int64)v173 >> 32 == 0;
                        v166 = 0;
                        if ( !v174 )
                          goto LABEL_196;
                        if ( v111 >= (char *)&v132[matchLength] || base >= &v555[v545 + matchLength + (_QWORD)opa] )
                        {
                          v165 = v135 & 0xFFFFFFFFFFFFFFE0LL;
                          v175 = ((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                          if ( (v135 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                          {
                            v202 = &opa[v575 + v107 - (_QWORD)v132];
                            v203 = v175 - ((((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                            v176 = 0;
                            do
                            {
                              v204 = *(_OWORD *)&base[v176 + 16];
                              *(_OWORD *)&v202[v176 - 112] = *(_OWORD *)&base[v176];
                              *(_OWORD *)&v202[v176 - 96] = v204;
                              v205 = *(_OWORD *)&base[v176 + 48];
                              *(_OWORD *)&v202[v176 - 80] = *(_OWORD *)&base[v176 + 32];
                              *(_OWORD *)&v202[v176 - 64] = v205;
                              v206 = *(_OWORD *)&base[v176 + 80];
                              *(_OWORD *)&v202[v176 - 48] = *(_OWORD *)&base[v176 + 64];
                              *(_OWORD *)&v202[v176 - 32] = v206;
                              v207 = *(_OWORD *)&base[v176 + 112];
                              *(_OWORD *)&v202[v176 - 16] = *(_OWORD *)&base[v176 + 96];
                              *(_OWORD *)&v202[v176] = v207;
                              v176 += 128;
                              v203 += 4LL;
                            }
                            while ( v203 );
                            if ( (((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                              goto LABEL_253;
                          }
                          else
                          {
                            v176 = 0;
                            if ( (((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                              goto LABEL_255;
LABEL_253:
                            v208 = &v530[(_QWORD)opa + &v164[v176 + v545] - v132];
                            v209 = &v530[v176];
                            v210 = 32 * v175;
                            v211 = 0;
                            do
                            {
                              v212 = *(_OWORD *)&v209[v211];
                              *(_OWORD *)&v208[v211 - 16] = *(_OWORD *)&v209[v211 - 16];
                              *(_OWORD *)&v208[v211] = v212;
                              v211 += 32;
                            }
                            while ( v210 != v211 );
                          }
LABEL_255:
                          v166 = v135 & 0xFFFFFFE0;
                          if ( v135 == v165 )
                          {
LABEL_198:
                            v80 = opa;
                            if ( v6 > 0xFFFFFFFFFFFFFF88LL )
                              return v6;
                            goto LABEL_123;
                          }
LABEL_196:
                          v167 = v166 + 1;
                          do
                          {
                            v111[v165] = base[v165];
                            v165 = v167++;
                          }
                          while ( v135 > v165 );
                          goto LABEL_198;
                        }
LABEL_194:
                        v165 = 0;
                      }
                      v166 = 0;
                      goto LABEL_196;
                    }
                    v132 = base;
                    v137 = v555;
                    v108 = v519;
                  }
                  v138 = v573;
                  if ( offset > 7 )
                  {
                    *(_QWORD *)v111 = *(_QWORD *)v132;
                  }
                  else
                  {
                    v139 = dword_4E6660[offset];
                    *v111 = *v132;
                    v111[1] = v132[1];
                    v111[2] = v132[2];
                    v111[3] = v132[3];
                    v140 = dword_4E6BA0[offset];
                    v141 = *(_DWORD *)&v132[v140];
                    v132 = &v132[v140 - v139];
                    *((_DWORD *)v111 + 1) = v141;
                  }
                  v142 = (BYTE *)(v111 + 8);
                  v143 = (unsigned __int64)(v132 + 8);
                  if ( (unsigned __int64)v108 > v569 )
                  {
                    if ( v142 >= v136 )
                    {
                      v33 = litLimit;
                      v80 = opa;
                      if ( v142 >= v108 )
                        goto LABEL_122;
                    }
                    else
                    {
                      v144 = ((unsigned __int64)(v572 - (BYTE *)v111) >> 3) + 1;
                      v145 = (BYTE *)(v111 + 8);
                      v146 = v132 + 8;
                      if ( v144 < 4
                        || (v147 = (v572 - (BYTE *)v111) & 0xFFFFFFFFFFFFFFF8LL, v142 < &v132[v147 + 16])
                        && (v145 = (BYTE *)(v111 + 8), v146 = v132 + 8, v143 < (unsigned __int64)&v111[v147 + 16]) )
                      {
LABEL_221:
                        v179 = v145 + 8;
                        if ( v136 > v145 + 8 )
                          v179 = v136;
                        v180 = v179 - v145 - 1;
                        if ( (((unsigned __int8)((unsigned int)v180 >> 3) + 1) & 7) != 0 )
                        {
                          v181 = 0;
                          v182 = 0;
                          v80 = opa;
                          do
                          {
                            *(_QWORD *)&v145[8 * v181] = *(_QWORD *)&v146[8 * v181];
                            v182 -= 8;
                            ++v181;
                          }
                          while ( (((unsigned __int8)((unsigned int)v180 >> 3) + 1) & 7) != v181 );
                          v145 -= v182;
                          v146 -= v182;
                          if ( v180 < 0x38 )
                            goto LABEL_231;
                        }
                        else
                        {
                          v80 = opa;
                          if ( v180 < 0x38 )
                            goto LABEL_231;
                        }
                        v183 = 0;
                        do
                        {
                          *(_QWORD *)&v145[v183] = *(_QWORD *)&v146[v183];
                          *(_QWORD *)&v145[v183 + 8] = *(_QWORD *)&v146[v183 + 8];
                          *(_QWORD *)&v145[v183 + 16] = *(_QWORD *)&v146[v183 + 16];
                          *(_QWORD *)&v145[v183 + 24] = *(_QWORD *)&v146[v183 + 24];
                          *(_QWORD *)&v145[v183 + 32] = *(_QWORD *)&v146[v183 + 32];
                          *(_QWORD *)&v145[v183 + 40] = *(_QWORD *)&v146[v183 + 40];
                          *(_QWORD *)&v145[v183 + 48] = *(_QWORD *)&v146[v183 + 48];
                          *(_QWORD *)&v145[v183 + 56] = *(_QWORD *)&v146[v183 + 56];
                          v184 = (unsigned __int64)&v145[v183 + 64];
                          v183 += 64;
                        }
                        while ( v184 < (unsigned __int64)v136 );
                        goto LABEL_231;
                      }
                      v148 = v144 & 0xFFFFFFFFFFFFFFFCLL;
                      if ( (v144 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                      {
                        v150 = 0;
                      }
                      else
                      {
                        v149 = (((unsigned __int8)(((v144 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                             - ((((v144 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                              + 1);
                        v150 = 0;
                        do
                        {
                          v151 = *(_OWORD *)&v132[8 * v150 + 24];
                          *(_OWORD *)&v111[8 * v150 + 8] = *(_OWORD *)&v132[8 * v150 + 8];
                          *(_OWORD *)&v111[8 * v150 + 24] = v151;
                          v152 = *(_OWORD *)&v132[8 * v150 + 56];
                          *(_OWORD *)&v111[8 * v150 + 40] = *(_OWORD *)&v132[8 * v150 + 40];
                          *(_OWORD *)&v111[8 * v150 + 56] = v152;
                          v150 += 8;
                          v149 += 2LL;
                        }
                        while ( v149 );
                      }
                      if ( (((unsigned __int8)(((v144 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                      {
                        v178 = *(_OWORD *)(v143 + 8 * v150 + 16);
                        *(_OWORD *)&v142[8 * v150] = *(_OWORD *)(v143 + 8 * v150);
                        *(_OWORD *)&v142[8 * v150 + 16] = v178;
                      }
                      v80 = opa;
                      if ( v144 != v148 )
                      {
                        v145 = &v142[8 * v148];
                        v146 = (_BYTE *)(v143 + 8 * v148);
                        goto LABEL_221;
                      }
LABEL_231:
                      v143 += v136 - v142;
                      v142 = v136;
                      v33 = litLimit;
                      v138 = v573;
                      if ( v136 >= v519 )
                        goto LABEL_122;
                    }
                    v185 = &v138[v545];
                    v186 = (unsigned __int64)&v80[(unsigned __int64)(&v185[v550 + (_QWORD)v137] - v142)];
                    if ( v186 < 0x20 )
                    {
LABEL_233:
                      v187 = (unsigned __int64)v519;
                      do
                      {
LABEL_236:
                        v188 = *(_BYTE *)v143++;
                        *v142++ = v188;
                      }
                      while ( (unsigned __int64)v142 < v187 );
                      goto LABEL_122;
                    }
                    v187 = (unsigned __int64)v519;
                    if ( v142 < &v80[&v185[(_QWORD)v137 + v550] - v142 + v143] && v143 < (unsigned __int64)v519 )
                      goto LABEL_236;
                    v189 = v186 & 0xFFFFFFFFFFFFFFE0LL;
                    v190 = ((unsigned __int8)(((v186 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                    if ( (v186 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                    {
                      v192 = v190 - ((((v186 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                      v191 = 0;
                      do
                      {
                        v193 = *(_OWORD *)(v143 + v191 + 16);
                        *(_OWORD *)&v142[v191] = *(_OWORD *)(v143 + v191);
                        *(_OWORD *)&v142[v191 + 16] = v193;
                        v194 = *(_OWORD *)(v143 + v191 + 48);
                        *(_OWORD *)&v142[v191 + 32] = *(_OWORD *)(v143 + v191 + 32);
                        *(_OWORD *)&v142[v191 + 48] = v194;
                        v195 = *(_OWORD *)(v143 + v191 + 80);
                        *(_OWORD *)&v142[v191 + 64] = *(_OWORD *)(v143 + v191 + 64);
                        *(_OWORD *)&v142[v191 + 80] = v195;
                        v196 = *(_OWORD *)(v143 + v191 + 112);
                        *(_OWORD *)&v142[v191 + 96] = *(_OWORD *)(v143 + v191 + 96);
                        *(_OWORD *)&v142[v191 + 112] = v196;
                        v191 += 128;
                        v192 += 4;
                      }
                      while ( v192 );
                      if ( (((unsigned __int8)(((v186 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                        goto LABEL_246;
                    }
                    else
                    {
                      v191 = 0;
                      if ( (((unsigned __int8)(((v186 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                      {
LABEL_246:
                        if ( v189 == v186 )
                        {
                          v33 = litLimit;
                          if ( v6 > 0xFFFFFFFFFFFFFF88LL )
                            return v6;
                          goto LABEL_123;
                        }
                        v142 += v189;
                        v143 += v189;
                        v33 = litLimit;
                        goto LABEL_233;
                      }
                    }
                    v197 = v143 + v191 + 16;
                    v198 = (__int64)&v142[v191 + 16];
                    v199 = 32 * v190;
                    v200 = 0;
                    do
                    {
                      v201 = *(_OWORD *)(v197 + v200);
                      *(_OWORD *)(v198 + v200 - 16) = *(_OWORD *)(v197 + v200 - 16);
                      *(_OWORD *)(v198 + v200) = v201;
                      v200 += 32;
                    }
                    while ( v199 != v200 );
                    goto LABEL_246;
                  }
                  v153 = (unsigned __int64)&v111[sequence[0].matchLength];
                  v154 = v111 + 16;
                  v155 = v111 + 16;
                  if ( &v111[sequence[0].matchLength] > v111 + 16 )
                    v155 = &v111[sequence[0].matchLength];
                  v156 = ((unsigned __int64)(v155 - v111 - 9) >> 3) + 1;
                  if ( v156 < 4 )
                    goto LABEL_178;
                  if ( v153 > (unsigned __int64)v154 )
                    v154 = &v111[sequence[0].matchLength];
                  v157 = (v154 - v111 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                  if ( v142 < &v132[v157 + 16] && v143 < (unsigned __int64)&v111[v157 + 16] )
                  {
LABEL_178:
                    v33 = litLimit;
                    v80 = opa;
LABEL_179:
                    v158 = v142 + 8;
                    if ( v153 > (unsigned __int64)(v142 + 8) )
                      v158 = (_BYTE *)v153;
                    v159 = v158 - v142 - 1;
                    if ( (((unsigned __int8)((unsigned int)v159 >> 3) + 1) & 7) != 0 )
                    {
                      v160 = 0;
                      v161 = 0;
                      do
                      {
                        *(_QWORD *)&v142[8 * v160] = *(_QWORD *)(v143 + 8 * v160);
                        v161 -= 8;
                        ++v160;
                      }
                      while ( (((unsigned __int8)((unsigned int)v159 >> 3) + 1) & 7) != v160 );
                      v142 -= v161;
                      v143 -= v161;
                      v33 = litLimit;
                    }
                    if ( v159 >= 0x38 )
                    {
                      v162 = 0;
                      do
                      {
                        *(_QWORD *)&v142[v162] = *(_QWORD *)(v143 + v162);
                        *(_QWORD *)&v142[v162 + 8] = *(_QWORD *)(v143 + v162 + 8);
                        *(_QWORD *)&v142[v162 + 16] = *(_QWORD *)(v143 + v162 + 16);
                        *(_QWORD *)&v142[v162 + 24] = *(_QWORD *)(v143 + v162 + 24);
                        *(_QWORD *)&v142[v162 + 32] = *(_QWORD *)(v143 + v162 + 32);
                        *(_QWORD *)&v142[v162 + 40] = *(_QWORD *)(v143 + v162 + 40);
                        *(_QWORD *)&v142[v162 + 48] = *(_QWORD *)(v143 + v162 + 48);
                        *(_QWORD *)&v142[v162 + 56] = *(_QWORD *)(v143 + v162 + 56);
                        v163 = (unsigned __int64)&v142[v162 + 64];
                        v162 += 64;
                      }
                      while ( v163 < v153 );
                    }
                    goto LABEL_122;
                  }
                  v168 = v156 & 0xFFFFFFFFFFFFFFFCLL;
                  if ( (v156 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v170 = 0;
                  }
                  else
                  {
                    v169 = (((unsigned __int8)(((v156 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                         - ((((v156 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                          + 1);
                    v170 = 0;
                    do
                    {
                      v171 = *(_OWORD *)&v132[8 * v170 + 24];
                      *(_OWORD *)&v111[8 * v170 + 8] = *(_OWORD *)&v132[8 * v170 + 8];
                      *(_OWORD *)&v111[8 * v170 + 24] = v171;
                      v172 = *(_OWORD *)&v132[8 * v170 + 56];
                      *(_OWORD *)&v111[8 * v170 + 40] = *(_OWORD *)&v132[8 * v170 + 40];
                      *(_OWORD *)&v111[8 * v170 + 56] = v172;
                      v170 += 8;
                      v169 += 2LL;
                    }
                    while ( v169 );
                  }
                  if ( (((unsigned __int8)(((v156 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v177 = *(_OWORD *)(v143 + 8 * v170 + 16);
                    *(_OWORD *)&v142[8 * v170] = *(_OWORD *)(v143 + 8 * v170);
                    *(_OWORD *)&v142[8 * v170 + 16] = v177;
                  }
                  v33 = litLimit;
                  v80 = opa;
                  if ( v156 != v168 )
                  {
                    v142 += 8 * v168;
                    v143 += 8 * v168;
                    goto LABEL_179;
                  }
LABEL_122:
                  if ( v6 > 0xFFFFFFFFFFFFFF88LL )
                    return v6;
LABEL_123:
                  v80 += v6;
                  v75 = DWORD2(v556);
                  if ( DWORD2(v556) > 0x40 )
                  {
                    opa = v80;
                    if ( !(_DWORD)v553 )
                    {
LABEL_286:
                      dctx->entropy.rep[0] = *(_DWORD *)v565;
                      dctx->entropy.rep[1] = *(_DWORD *)&v565[8];
                      dctx->entropy.rep[2] = *(_DWORD *)&v565[16];
                      v32 = (_BYTE *)litPtr.litLength;
                      v39 = oend;
                      v38 = opa;
                      goto LABEL_287;
                    }
                    return -20;
                  }
                  v44 = (unsigned __int8 *)v557;
                  v43 = (unsigned __int8 *)v558;
                }
              }
              v33 = litLimit;
              v76 = base;
              if ( v65 >= v43 )
              {
                v79 = &v65[-(v75 >> 3)];
                *(_QWORD *)&v557 = v79;
                v75 &= 7u;
              }
              else
              {
                if ( v65 == v37 )
                  goto LABEL_78;
                v77 = v75 >> 3;
                v78 = (unsigned int)((_DWORD)v65 - (_DWORD)v37);
                if ( &v65[-v77] >= v37 )
                  v78 = (unsigned int)v77;
                v79 = &v65[-v78];
                *(_QWORD *)&v557 = v79;
                v75 -= 8 * v78;
                v33 = litLimit;
              }
              DWORD2(v556) = v75;
              *(_QWORD *)&v556 = *(_QWORD *)v79;
              v44 = v79;
              goto LABEL_78;
            }
            v70 = v69 >> 3;
            v71 = (unsigned int)((_DWORD)v65 - (_DWORD)v37);
            if ( &v65[-v70] >= v37 )
              v71 = (unsigned int)v70;
            v65 -= v71;
            *(_QWORD *)&v557 = v65;
            v69 -= 8 * v71;
          }
          DWORD2(v556) = v69;
          v45 = *(_QWORD *)v65;
          *(_QWORD *)&v556 = *(_QWORD *)v65;
          v44 = v65;
          goto LABEL_69;
        }
        v54 = v53 >> 3;
        v55 = (unsigned int)((_DWORD)v44 - (_DWORD)v37);
        if ( &v44[-v54] >= v37 )
          v55 = (unsigned int)v54;
        v44 -= v55;
        *(_QWORD *)&v557 = v44;
        v53 -= 8 * v55;
      }
      DWORD2(v556) = v53;
      v45 = *(_QWORD *)v44;
      *(_QWORD *)&v556 = *(_QWORD *)v44;
    }
    v65 = v44;
    goto LABEL_61;
  }
  v14 = (BYTE *)dctx->litPtr;
  v553 = v14;
  v15 = &v14[dctx->litSize];
  vBase = (BYTE *)dctx->base;
  v573 = (BYTE *)dctx->vBase;
  v555 = (BYTE *)dctx->dictEnd;
  v6 = ZSTD_decodeSeqHeaders(dctx, &nbSeqPtr, v11, v13);
  v16 = (unsigned __int8 *)v11;
  if ( v6 < 0xFFFFFFFFFFFFFF89LL )
    v16 = (unsigned __int8 *)&v11[v6];
  if ( v6 > 0xFFFFFFFFFFFFFF88LL )
    return v6;
  v17 = &v11[v6];
  v18 = (BYTE *)dst + dstCapacity;
  v19 = nbSeqPtr;
  v20 = v10;
  if ( !nbSeqPtr )
    goto LABEL_656;
  v577 = &v10[dstCapacity];
  v21 = (unsigned __int8 *)&v11[v13];
  dctx->fseEntropy = 1;
  v22 = dctx->entropy.rep[0];
  *(_QWORD *)v565 = v22;
  v23 = dctx->entropy.rep[1];
  *(_QWORD *)&v565[8] = v23;
  *(_QWORD *)&v565[16] = dctx->entropy.rep[2];
  v24 = 4;
  if ( v19 < 5 )
    v24 = v19;
  v566 = vBase;
  v25 = (const BYTE *)(v10 - vBase);
  v567 = (const BYTE *)(v10 - vBase);
  v572 = (BYTE *)(v555 - vBase);
  v568 = (BYTE *)(v555 - vBase);
  v26 = v21 - v16;
  if ( v21 == v16 )
  {
    v41 = 0;
LABEL_44:
    v557 = v41;
    v556 = v41;
    v558 = 0;
    return -20;
  }
  v529 = (BYTE *)v15;
  *((_QWORD *)&v557 + 1) = v16;
  v549 = v16 + 8;
  v558 = (unsigned __int64)(v16 + 8);
  v539 = v22;
  if ( v26 < 8 )
  {
    *(_QWORD *)&v557 = v16;
    v28 = (BYTE *)*v16;
    *(_QWORD *)&v556 = v28;
    v27 = (unsigned __int8 *)v17;
    switch ( v26 )
    {
      case 2uLL:
        goto LABEL_51;
      case 3uLL:
        goto LABEL_50;
      case 4uLL:
        goto LABEL_49;
      case 5uLL:
        goto LABEL_48;
      case 6uLL:
        goto LABEL_47;
      case 7uLL:
        v28 = (BYTE *)(((unsigned __int64)v16[6] << 48) | (unsigned __int64)v28);
        *(_QWORD *)&v556 = v28;
LABEL_47:
        v28 += (unsigned __int64)v16[5] << 40;
        *(_QWORD *)&v556 = v28;
LABEL_48:
        v28 += (unsigned __int64)v16[4] << 32;
        *(_QWORD *)&v556 = v28;
LABEL_49:
        v28 += 0x1000000 * (unsigned __int64)v16[3];
        *(_QWORD *)&v556 = v28;
LABEL_50:
        v28 += 0x10000 * (unsigned __int64)v16[2];
        *(_QWORD *)&v556 = v28;
LABEL_51:
        v28 += 256 * (unsigned __int64)v16[1];
        *(_QWORD *)&v556 = v28;
        break;
      default:
        v27 = (unsigned __int8 *)v17;
        break;
    }
    v56 = *(v21 - 1);
    if ( *(v21 - 1) )
    {
      v569 = v23;
      v570 = v24;
      _BitScanReverse(&v57, v56);
      v31 = 72 - 8 * v26 - v57;
      DWORD2(v556) = v31;
      goto LABEL_54;
    }
LABEL_57:
    DWORD2(v556) = 0;
    return -20;
  }
  v570 = v24;
  v27 = v21 - 8;
  *(_QWORD *)&v557 = v21 - 8;
  v28 = (BYTE *)*((_QWORD *)v21 - 1);
  *(_QWORD *)&v556 = v28;
  v29 = *(v21 - 1);
  if ( !*(v21 - 1) )
    goto LABEL_57;
  v569 = v23;
  _BitScanReverse(&v30, v29);
  v31 = 8 - v30;
  DWORD2(v556) = v31;
  v6 = -20;
  if ( v26 > 0xFFFFFFFFFFFFFF88LL )
    return v6;
LABEL_54:
  v58 = v28;
  v59 = dctx->LLTptr;
  v60 = *(unsigned __int16 *)dctx->LLTptr;
  v61 = (_QWORD)v28 << v31 >> 1 >> (63 - (unsigned __int8)v60);
  v62 = v60 + v31;
  DWORD2(v556) = v62;
  v559 = v61;
  if ( v62 > 0x40 )
  {
    v63 = v17;
LABEL_56:
    v64 = v58;
    goto LABEL_263;
  }
  if ( v27 >= v549 )
  {
    v27 -= v62 >> 3;
    *(_QWORD *)&v557 = v27;
    v62 &= 7u;
    DWORD2(v556) = v62;
    v64 = *(BYTE **)v27;
    *(_QWORD *)&v556 = *(_QWORD *)v27;
    v63 = v17;
  }
  else
  {
    if ( v27 == v16 )
    {
      v63 = v17;
      v27 = (unsigned __int8 *)v17;
      goto LABEL_56;
    }
    v63 = v17;
    v213 = v62 >> 3;
    v214 = (unsigned int)((_DWORD)v27 - (_DWORD)v16);
    if ( &v27[-v213] >= v16 )
      v214 = (unsigned int)v213;
    v27 -= v214;
    *(_QWORD *)&v557 = v27;
    v62 -= 8 * v214;
    DWORD2(v556) = v62;
    v64 = *(BYTE **)v27;
    *(_QWORD *)&v556 = *(_QWORD *)v27;
  }
LABEL_263:
  basea = (BYTE *)(v59 + 1);
  v560 = v59 + 1;
  v520 = dctx->OFTptr;
  v215 = *(unsigned __int16 *)v520;
  v216 = (_QWORD)v64 << v62 >> 1 >> (63 - (unsigned __int8)v215);
  v217 = v215 + v62;
  DWORD2(v556) = v217;
  v561 = v216;
  v218 = v64;
  if ( v217 > 0x40 )
  {
    v219 = (BYTE *)v63;
    goto LABEL_272;
  }
  v219 = (BYTE *)v63;
  if ( v27 >= v549 )
  {
    v27 -= v217 >> 3;
    *(_QWORD *)&v557 = v27;
    v217 &= 7u;
LABEL_271:
    DWORD2(v556) = v217;
    v218 = *(BYTE **)v27;
    *(_QWORD *)&v556 = *(_QWORD *)v27;
    goto LABEL_272;
  }
  if ( v27 != v16 )
  {
    v220 = v217 >> 3;
    v221 = (unsigned int)((_DWORD)v27 - (_DWORD)v16);
    if ( &v27[-v220] >= v16 )
      v221 = (unsigned int)v220;
    v27 -= v221;
    *(_QWORD *)&v557 = v27;
    v217 -= 8 * v221;
    goto LABEL_271;
  }
  v27 = (unsigned __int8 *)v63;
LABEL_272:
  v521 = (BYTE *)(v520 + 1);
  v562 = v521;
  v222 = dctx->MLTptr;
  v223 = *(unsigned __int16 *)v222;
  v224 = (_QWORD)v218 << v217 >> 1 >> (63 - (unsigned __int8)v223);
  v225 = v223 + v217;
  DWORD2(v556) = v225;
  v563 = v224;
  if ( v225 < 0x41 )
  {
    if ( v27 >= v549 )
    {
      *(_QWORD *)&v557 = &v27[-(v225 >> 3)];
      v225 &= 7u;
      DWORD2(v556) = v225;
      v229 = *(BYTE **)v557;
      *(_QWORD *)&v556 = *(_QWORD *)v557;
      v219 = (BYTE *)v557;
    }
    else
    {
      if ( v27 != v16 )
      {
        v227 = v225 >> 3;
        v228 = (unsigned int)((_DWORD)v27 - (_DWORD)v16);
        if ( &v27[-v227] >= v16 )
          v228 = (unsigned int)v227;
        *(_QWORD *)&v557 = &v27[-v228];
        v225 -= 8 * v228;
        DWORD2(v556) = v225;
        v229 = *(BYTE **)&v27[-v228];
        *(_QWORD *)&v556 = v229;
        v230 = (FSE_DTable *)(v222 + 1);
        v578 = &v564;
        v564 = v230;
        v219 = &v27[-v228];
        LODWORD(v226) = 0;
        if ( v225 > 0x40 )
          goto LABEL_335;
        goto LABEL_294;
      }
      v229 = v218;
    }
    v230 = (FSE_DTable *)(v222 + 1);
    v578 = &v564;
    v564 = v230;
LABEL_294:
    match = v230;
    oenda = v229;
    v579 = v570;
    p_match = &sequence[0].match;
    v226 = 0;
    v234 = v219;
    v575 = (size_t)v16;
    while ( 1 )
    {
      if ( v234 >= v549 )
      {
        v235 = &v234[-(v225 >> 3)];
        *(_QWORD *)&v557 = v235;
        v225 &= 7u;
      }
      else
      {
        if ( v234 == v16 )
        {
          v235 = v16;
          v236 = oenda;
          if ( (__int64)v226 >= v579 )
            goto LABEL_337;
          goto LABEL_305;
        }
        v238 = v225 >> 3;
        v239 = (unsigned int)((_DWORD)v234 - (_DWORD)v16);
        if ( &v234[-v238] >= v16 )
          v239 = (unsigned int)v238;
        v235 = &v234[-v239];
        *(_QWORD *)&v557 = v235;
        v225 -= 8 * v239;
      }
      v219 = v235;
      DWORD2(v556) = v225;
      v236 = *(BYTE **)v235;
      *(_QWORD *)&v556 = *(_QWORD *)v235;
      if ( (__int64)v226 >= v579 )
      {
LABEL_337:
        v10 = (BYTE *)dst;
        v15 = v529;
        goto LABEL_338;
      }
LABEL_305:
      v546 = v235;
      oenda = v236;
      v525 = v219;
      litLimita = v226;
      v240 = basea[4 * v61 + 2];
      v241 = *((unsigned __int8 *)match + 4 * v224 + 2);
      v242 = v521[4 * v216 + 2];
      v243 = ML_bits[v241];
      v576 = LL_bits[v240];
      if ( (_DWORD)v242 )
      {
        v244 = dword_4E6270[v242] + ((_QWORD)v236 << v225 >> -(char)v242);
        v225 += v242;
        DWORD2(v556) = v225;
        v245 = v539;
        if ( (_BYTE)v242 != 1 )
          goto LABEL_314;
      }
      else
      {
        v244 = 0;
        v245 = v539;
      }
      v246 = v244 + ((_BYTE)v240 == 0);
      if ( !v246 )
      {
        v244 = v245;
        goto LABEL_316;
      }
      if ( v246 == 3 )
      {
        v244 = (v245 == 1) + v245 - 1;
LABEL_314:
        *(_QWORD *)&v565[16] = v569;
        goto LABEL_315;
      }
      v244 = (*(_QWORD *)&v565[8 * v246] == 0) + *(_QWORD *)&v565[8 * v246];
      if ( v246 != 1 )
        goto LABEL_314;
LABEL_315:
      *(_QWORD *)&v565[8] = v245;
      *(_QWORD *)v565 = v244;
      v569 = v245;
LABEL_316:
      v247 = v243 + v576 + v242;
      v248 = dword_4E6190[v241];
      if ( (unsigned __int8)v241 < 0x20u )
      {
        v250 = 0;
      }
      else
      {
        v249 = (_QWORD)oenda << v225;
        v225 += v243;
        v250 = v249 >> -(char)v243;
        DWORD2(v556) = v225;
      }
      v10 = (BYTE *)dst;
      if ( v247 < 0x1F )
      {
        v237 = v525;
      }
      else
      {
        v237 = v525;
        if ( v225 <= 0x40 )
        {
          if ( v525 >= v549 )
          {
            v237 = &v525[-(v225 >> 3)];
            *(_QWORD *)&v557 = v237;
            v225 &= 7u;
LABEL_328:
            DWORD2(v556) = v225;
            oenda = *(BYTE **)v237;
            *(_QWORD *)&v556 = *(_QWORD *)v237;
            v546 = v237;
            goto LABEL_329;
          }
          if ( v525 != (BYTE *)v575 )
          {
            v251 = v225 >> 3;
            v541 = v248;
            v252 = (unsigned int)((_DWORD)v525 - v575);
            if ( (unsigned __int64)&v525[-v251] >= v575 )
              v252 = (unsigned int)v251;
            v237 = &v525[-v252];
            *(_QWORD *)&v557 = &v525[-v252];
            v225 -= 8 * v252;
            v248 = v541;
            goto LABEL_328;
          }
          v237 = (BYTE *)v575;
          v546 = (BYTE *)v575;
        }
      }
LABEL_329:
      v526 = v237;
      v253 = (const BYTE *)(v248 + v250);
      v254 = dword_4E6100[v240];
      if ( (unsigned __int8)v240 < 0x10u )
      {
        v257 = 0;
        v255 = oenda;
      }
      else
      {
        v255 = oenda;
        v256 = (_QWORD)oenda << v225;
        v225 += v576;
        v257 = v256 >> -(char)v576;
        DWORD2(v556) = v225;
      }
      v258 = (const BYTE *)(v254 + v257);
      v259 = (unsigned __int64)&v25[(_QWORD)v258];
      v260 = &vBase[v259 - v244 + (_QWORD)v572];
      if ( v244 <= v259 )
        v260 = &vBase[v259 - v244];
      v25 = &v253[v259];
      v567 = v25;
      v261 = basea[4 * v61 + 3];
      v61 = *(unsigned __int16 *)&basea[4 * v61] + ((_QWORD)v255 << v225 >> 1 >> (63 - (unsigned __int8)v261));
      DWORD2(v556) = v261 + v225;
      v559 = v61;
      v262 = *((unsigned __int8 *)match + 4 * v224 + 3);
      v224 = *((unsigned __int16 *)match + 2 * v224)
           + ((_QWORD)v255 << ((unsigned __int8)v261 + (unsigned __int8)v225) >> 1 >> (63 - (unsigned __int8)v262));
      DWORD2(v556) = v262 + v261 + v225;
      v563 = v224;
      v263 = v521[4 * v216 + 3];
      v216 = *(unsigned __int16 *)&v521[4 * v216] + ((_QWORD)v255 << SBYTE8(v556) >> 1 >> (63 - (unsigned __int8)v263));
      v225 = v263 + DWORD2(v556);
      *(p_match - 3) = v258;
      *(p_match - 2) = v253;
      *(p_match - 1) = (const BYTE *)v244;
      *p_match = v260;
      DWORD2(v556) = v225;
      v561 = v216;
      v226 = litLimita + 1;
      p_match += 4;
      v539 = v244;
      v16 = (unsigned __int8 *)v575;
      v219 = v526;
      v234 = v546;
      if ( v225 > 0x40 )
        goto LABEL_335;
    }
  }
  v578 = &v564;
  v564 = v222 + 1;
  LODWORD(v226) = 0;
LABEL_335:
  v6 = -20;
  v15 = v529;
  if ( (int)v226 < v570 )
    return v6;
LABEL_338:
  v579 = (signed __int64)&v10[dstCapacity - 8];
  v576 = (unsigned __int64)(v577 - 13);
  v575 = dstCapacity - 17;
  v583 = ~(unsigned __int64)v555;
  v580 = v555 + 112;
  v582 = v555 + 16;
  v581 = vBase + 16;
  v264 = v10;
  v551 = v577 - 8;
  while ( 1 )
  {
    v527 = v264;
    if ( v225 >= 0x41 )
    {
      v269 = nbSeqPtr;
      v6 = -20;
      if ( (int)v226 < nbSeqPtr )
        return v6;
LABEL_512:
      v401 = (_DWORD)v226 - v570;
      if ( v401 < v269 )
      {
        v18 = v577;
        v402 = v577 - 8;
        v403 = vBase;
        match = (void *)(vBase - v555);
        v552 = (size_t)&v10[dstCapacity - 17];
        v20 = v527;
        oendc = v577 - 8;
        while ( 1 )
        {
          v404 = *(_OWORD *)&sequence[v401 & 3].offset;
          *(_OWORD *)&litPtr.litLength = *(_OWORD *)&sequence[v401 & 3].litLength;
          *(_OWORD *)&litPtr.offset = v404;
          v405 = litPtr.litLength;
          v6 = litPtr.matchLength + litPtr.litLength;
          v406 = &v20[litPtr.matchLength + litPtr.litLength];
          if ( v406 > v18 )
            return -70;
          v407 = &v553[litPtr.litLength];
          v302 = -20;
          if ( &v553[litPtr.litLength] > v15 )
            return v302;
          v408 = &v20[litPtr.litLength];
          v528 = v20;
          if ( &v20[litPtr.litLength] > v402 )
          {
            v6 = ZSTD_execSequenceLast7(v20, v18, litPtr, (const BYTE **)&v553, v15, v403, v573, v555);
            v409 = dctx;
            goto LABEL_518;
          }
          v548 = litPtr.matchLength;
          opb = (BYTE *)litPtr.match;
          *(_QWORD *)v20 = *(_QWORD *)v553;
          v544 = v405;
          if ( v405 >= 9 )
          {
            v410 = v20 + 8;
            v411 = v553;
            v412 = v20 + 16;
            v413 = v528 + 16;
            if ( v408 > v528 + 16 )
              v413 = v408;
            v414 = ((unsigned __int64)(v413 - v528 - 9) >> 3) + 1;
            if ( v414 < 4 )
              goto LABEL_538;
            if ( v408 > v412 )
              v412 = v408;
            v415 = (v412 - v528 - 9) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v410 < &v553[v415 + 16] && v553 + 8 < &v528[v415 + 16] )
              goto LABEL_538;
            v416 = v414 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v414 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v418 = 0;
            }
            else
            {
              v417 = (((unsigned __int8)(((v414 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v414 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v418 = 0;
              do
              {
                v419 = *(_OWORD *)&v411[8 * v418 + 24];
                *(_OWORD *)&v528[8 * v418 + 8] = *(_OWORD *)&v411[8 * v418 + 8];
                *(_OWORD *)&v528[8 * v418 + 24] = v419;
                v420 = *(_OWORD *)&v411[8 * v418 + 56];
                *(_OWORD *)&v528[8 * v418 + 40] = *(_OWORD *)&v411[8 * v418 + 40];
                *(_OWORD *)&v528[8 * v418 + 56] = v420;
                v418 += 8;
                v417 += 2LL;
              }
              while ( v417 );
            }
            if ( (((unsigned __int8)(((v414 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v421 = *(_OWORD *)&v411[8 * v418 + 24];
              *(_OWORD *)&v410[8 * v418] = *(_OWORD *)&v411[8 * v418 + 8];
              *(_OWORD *)&v410[8 * v418 + 16] = v421;
            }
            v403 = vBase;
            if ( v414 != v416 )
              break;
          }
LABEL_547:
          v553 = v407;
          v428 = litPtr.offset;
          if ( litPtr.offset <= v408 - v403 )
          {
            v409 = dctx;
            if ( litPtr.offset > 7 )
              goto LABEL_553;
          }
          else
          {
            if ( litPtr.offset > v408 - v573 )
              return v302;
            if ( &opb[litPtr.matchLength] <= v555 )
            {
              memmove(v408, opb, litPtr.matchLength);
              v10 = (BYTE *)dst;
              v409 = dctx;
              goto LABEL_603;
            }
            v569 = (size_t)&opb[litPtr.matchLength];
            v523 = v406;
            litLimitc = v401;
            v429 = (BYTE *)(v555 - opb);
            basec = (BYTE *)litPtr.matchLength;
            memmove(v408, opb, v555 - opb);
            v408 = &v408[(_QWORD)v429];
            v430 = basec - v429;
            litPtr.matchLength = basec - v429;
            if ( v408 > oendc || v430 <= 2 )
            {
              if ( v430 )
              {
                if ( v430 < 0x20 )
                {
                  v459 = 0;
                  goto LABEL_599;
                }
                v465 = &opb[v583 + (_QWORD)basec];
                v459 = 0;
                if ( (_DWORD)v465 == -1 )
                {
LABEL_599:
                  v466 = 0;
                  v10 = (BYTE *)dst;
                  v409 = dctx;
                  v467 = vBase;
                  goto LABEL_600;
                }
                v174 = (unsigned __int64)v465 >> 32 == 0;
                v466 = 0;
                v10 = (BYTE *)dst;
                v409 = dctx;
                v467 = vBase;
                if ( !v174 )
                  goto LABEL_600;
                if ( v408 < (BYTE *)((char *)match + v569) && vBase < &basec[v544 + (_QWORD)v528] )
                {
                  v459 = 0;
                  v466 = 0;
                  v10 = (BYTE *)dst;
                  v409 = dctx;
                  v15 = v529;
                  goto LABEL_600;
                }
                v459 = v430 & 0xFFFFFFFFFFFFFFE0LL;
                v493 = ((unsigned __int8)(((v430 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v430 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v495 = &v580[(_QWORD)v528 + v544 - (_QWORD)opb];
                  v496 = v493 - ((((v430 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v494 = 0;
                  do
                  {
                    v497 = *(_OWORD *)&vBase[v494 + 16];
                    *(_OWORD *)&v495[v494 - 112] = *(_OWORD *)&vBase[v494];
                    *(_OWORD *)&v495[v494 - 96] = v497;
                    v498 = *(_OWORD *)&vBase[v494 + 48];
                    *(_OWORD *)&v495[v494 - 80] = *(_OWORD *)&vBase[v494 + 32];
                    *(_OWORD *)&v495[v494 - 64] = v498;
                    v499 = *(_OWORD *)&vBase[v494 + 80];
                    *(_OWORD *)&v495[v494 - 48] = *(_OWORD *)&vBase[v494 + 64];
                    *(_OWORD *)&v495[v494 - 32] = v499;
                    v500 = *(_OWORD *)&vBase[v494 + 112];
                    *(_OWORD *)&v495[v494 - 16] = *(_OWORD *)&vBase[v494 + 96];
                    *(_OWORD *)&v495[v494] = v500;
                    v494 += 128;
                    v496 += 4;
                  }
                  while ( v496 );
                }
                else
                {
                  v494 = 0;
                }
                if ( (((unsigned __int8)(((v430 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                {
                  v501 = &v582[(_QWORD)v528 + v494 + v544 - (_QWORD)opb];
                  v502 = &v581[v494];
                  v503 = 32 * v493;
                  v504 = 0;
                  do
                  {
                    v505 = *(_OWORD *)&v502[v504];
                    *(_OWORD *)&v501[v504 - 16] = *(_OWORD *)&v502[v504 - 16];
                    *(_OWORD *)&v501[v504] = v505;
                    v504 += 32;
                  }
                  while ( v503 != v504 );
                }
                v466 = v430 & 0xFFFFFFE0;
                v10 = (BYTE *)dst;
                v409 = dctx;
                v15 = v529;
                v467 = vBase;
                if ( v430 != v459 )
                {
LABEL_600:
                  v468 = v466 + 1;
                  do
                  {
                    v408[v459] = v467[v459];
                    v459 = v468++;
                  }
                  while ( v430 > v459 );
                }
              }
              else
              {
                v10 = (BYTE *)dst;
                v409 = dctx;
              }
              v401 = litLimitc;
LABEL_603:
              v402 = oendc;
              if ( v6 > 0xFFFFFFFFFFFFFF88LL )
                return v6;
              goto LABEL_519;
            }
            opb = vBase;
            v409 = dctx;
            v401 = litLimitc;
            v406 = v523;
            if ( v428 > 7 )
            {
LABEL_553:
              v431 = opb;
              *(_QWORD *)v408 = *(_QWORD *)opb;
              goto LABEL_556;
            }
          }
          v432 = dword_4E6660[v428];
          *v408 = *opb;
          v408[1] = opb[1];
          v408[2] = opb[2];
          v408[3] = opb[3];
          v433 = dword_4E6BA0[v428];
          *((_DWORD *)v408 + 1) = *(_DWORD *)&opb[v433];
          v431 = &opb[v433 - v432];
LABEL_556:
          v10 = (BYTE *)dst;
          v434 = v548;
          v435 = v408 + 8;
          v436 = v431;
          v437 = v431 + 8;
          if ( (unsigned __int64)v406 > v576 )
          {
            if ( v435 >= oendc )
            {
              v402 = oendc;
              if ( v435 >= v406 )
                goto LABEL_518;
            }
            else
            {
              v438 = ((v552 - (unsigned __int64)v408) >> 3) + 1;
              v439 = v408 + 8;
              v440 = v431 + 8;
              if ( v438 < 4
                || (v441 = (v552 - (_QWORD)v408) & 0xFFFFFFFFFFFFFFF8LL, v435 < &v436[v441 + 16])
                && (v439 = v408 + 8, v440 = v437, v437 < &v408[v441 + 16]) )
              {
LABEL_617:
                v471 = v439 + 8;
                v402 = oendc;
                if ( oendc > v439 + 8 )
                  v471 = oendc;
                v472 = v471 - v439 - 1;
                if ( (((unsigned __int8)((unsigned int)v472 >> 3) + 1) & 7) != 0 )
                {
                  v473 = 0;
                  v474 = 0;
                  do
                  {
                    *(_QWORD *)&v439[8 * v473] = *(_QWORD *)&v440[8 * v473];
                    v474 -= 8;
                    ++v473;
                  }
                  while ( (((unsigned __int8)((unsigned int)v472 >> 3) + 1) & 7) != v473 );
                  v439 -= v474;
                  v440 -= v474;
                  v402 = oendc;
                }
                if ( v472 >= 0x38 )
                {
                  v475 = 0;
                  do
                  {
                    *(_QWORD *)&v439[v475] = *(_QWORD *)&v440[v475];
                    *(_QWORD *)&v439[v475 + 8] = *(_QWORD *)&v440[v475 + 8];
                    *(_QWORD *)&v439[v475 + 16] = *(_QWORD *)&v440[v475 + 16];
                    *(_QWORD *)&v439[v475 + 24] = *(_QWORD *)&v440[v475 + 24];
                    *(_QWORD *)&v439[v475 + 32] = *(_QWORD *)&v440[v475 + 32];
                    *(_QWORD *)&v439[v475 + 40] = *(_QWORD *)&v440[v475 + 40];
                    *(_QWORD *)&v439[v475 + 48] = *(_QWORD *)&v440[v475 + 48];
                    *(_QWORD *)&v439[v475 + 56] = *(_QWORD *)&v440[v475 + 56];
                    v476 = (unsigned __int64)&v439[v475 + 64];
                    v475 += 64;
                  }
                  while ( v476 < (unsigned __int64)v402 );
                }
              }
              else
              {
                v442 = v438 & 0xFFFFFFFFFFFFFFFCLL;
                if ( (v438 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
                {
                  v444 = 0;
                }
                else
                {
                  v443 = (((unsigned __int8)(((v438 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v438 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v444 = 0;
                  do
                  {
                    v445 = *(_OWORD *)&v436[8 * v444 + 24];
                    *(_OWORD *)&v408[8 * v444 + 8] = *(_OWORD *)&v436[8 * v444 + 8];
                    *(_OWORD *)&v408[8 * v444 + 24] = v445;
                    v446 = *(_OWORD *)&v436[8 * v444 + 56];
                    *(_OWORD *)&v408[8 * v444 + 40] = *(_OWORD *)&v436[8 * v444 + 40];
                    *(_OWORD *)&v408[8 * v444 + 56] = v446;
                    v444 += 8;
                    v443 += 2LL;
                  }
                  while ( v443 );
                }
                if ( (((unsigned __int8)(((v438 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
                  v470 = *(_OWORD *)&v437[8 * v444 + 16];
                  *(_OWORD *)&v435[8 * v444] = *(_OWORD *)&v437[8 * v444];
                  *(_OWORD *)&v435[8 * v444 + 16] = v470;
                }
                v10 = (BYTE *)dst;
                v409 = dctx;
                v402 = oendc;
                if ( v438 != v442 )
                {
                  v439 = &v435[8 * v442];
                  v440 = &v437[8 * v442];
                  goto LABEL_617;
                }
              }
              v437 += v402 - v435;
              v435 = v402;
              v15 = v529;
              v434 = v548;
              if ( v402 >= v406 )
                goto LABEL_518;
            }
            v477 = v544 + v434 - (_QWORD)v435;
            v478 = &v528[v477];
            if ( (unsigned __int64)&v528[v477] < 0x20 || v435 < &v437[v477 + (_QWORD)v528] && v437 < v406 )
              goto LABEL_641;
            v479 = (unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL;
            v480 = ((unsigned __int8)((((unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( ((unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v482 = v480 - (((((unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v481 = 0;
              do
              {
                v483 = *(_OWORD *)&v437[v481 + 16];
                *(_OWORD *)&v435[v481] = *(_OWORD *)&v437[v481];
                *(_OWORD *)&v435[v481 + 16] = v483;
                v484 = *(_OWORD *)&v437[v481 + 48];
                *(_OWORD *)&v435[v481 + 32] = *(_OWORD *)&v437[v481 + 32];
                *(_OWORD *)&v435[v481 + 48] = v484;
                v485 = *(_OWORD *)&v437[v481 + 80];
                *(_OWORD *)&v435[v481 + 64] = *(_OWORD *)&v437[v481 + 64];
                *(_OWORD *)&v435[v481 + 80] = v485;
                v486 = *(_OWORD *)&v437[v481 + 112];
                *(_OWORD *)&v435[v481 + 96] = *(_OWORD *)&v437[v481 + 96];
                *(_OWORD *)&v435[v481 + 112] = v486;
                v481 += 128;
                v482 += 4;
              }
              while ( v482 );
              if ( (((unsigned __int8)((((unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                goto LABEL_638;
            }
            else
            {
              v481 = 0;
              if ( (((unsigned __int8)((((unsigned __int64)v478 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              {
LABEL_638:
                if ( (BYTE *)v479 != v478 )
                {
                  v435 += v479;
                  v437 += v479;
                  v10 = (BYTE *)dst;
                  v409 = dctx;
                  v15 = v529;
                  v402 = oendc;
                  do
                  {
LABEL_641:
                    v492 = *v437++;
                    *v435++ = v492;
                  }
                  while ( v435 < v406 );
                  goto LABEL_518;
                }
                v10 = (BYTE *)dst;
                v409 = dctx;
                v15 = v529;
                goto LABEL_603;
              }
            }
            v487 = (__int64)&v437[v481 + 16];
            v488 = (__int64)&v435[v481 + 16];
            v489 = 32 * v480;
            v490 = 0;
            do
            {
              v491 = *(_OWORD *)(v487 + v490);
              *(_OWORD *)(v488 + v490 - 16) = *(_OWORD *)(v487 + v490 - 16);
              *(_OWORD *)(v488 + v490) = v491;
              v490 += 32;
            }
            while ( v489 != v490 );
            goto LABEL_638;
          }
          v447 = (unsigned __int64)&v408[litPtr.matchLength];
          v448 = (char *)(v408 + 16);
          v449 = (char *)(v408 + 16);
          if ( &v408[litPtr.matchLength] > v408 + 16 )
            v449 = (char *)&v408[litPtr.matchLength];
          v450 = ((unsigned __int64)(v449 - (char *)v408 - 9) >> 3) + 1;
          if ( v450 < 4 )
            goto LABEL_572;
          if ( v447 > (unsigned __int64)v448 )
            v448 = (char *)&v408[litPtr.matchLength];
          v451 = (v448 - (char *)v408 - 9) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v435 < &v436[v451 + 16] && v437 < &v408[v451 + 16] )
          {
LABEL_572:
            v402 = oendc;
            goto LABEL_573;
          }
          v460 = v450 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v450 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v462 = 0;
          }
          else
          {
            v461 = (((unsigned __int8)(((v450 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v450 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v462 = 0;
            do
            {
              v463 = *(_OWORD *)&v436[8 * v462 + 24];
              *(_OWORD *)&v408[8 * v462 + 8] = *(_OWORD *)&v436[8 * v462 + 8];
              *(_OWORD *)&v408[8 * v462 + 24] = v463;
              v464 = *(_OWORD *)&v436[8 * v462 + 56];
              *(_OWORD *)&v408[8 * v462 + 40] = *(_OWORD *)&v436[8 * v462 + 40];
              *(_OWORD *)&v408[8 * v462 + 56] = v464;
              v462 += 8;
              v461 += 2LL;
            }
            while ( v461 );
          }
          if ( (((unsigned __int8)(((v450 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v469 = *(_OWORD *)&v437[8 * v462 + 16];
            *(_OWORD *)&v435[8 * v462] = *(_OWORD *)&v437[8 * v462];
            *(_OWORD *)&v435[8 * v462 + 16] = v469;
          }
          v402 = oendc;
          if ( v450 != v460 )
          {
            v435 += 8 * v460;
            v437 += 8 * v460;
LABEL_573:
            v452 = v435 + 8;
            if ( v447 > (unsigned __int64)(v435 + 8) )
              v452 = (_BYTE *)v447;
            v453 = v452 - v435 - 1;
            if ( (((unsigned __int8)((unsigned int)v453 >> 3) + 1) & 7) != 0 )
            {
              v454 = v402;
              v455 = 0;
              v456 = 0;
              do
              {
                *(_QWORD *)&v435[8 * v455] = *(_QWORD *)&v437[8 * v455];
                v456 -= 8;
                ++v455;
              }
              while ( (((unsigned __int8)((unsigned int)v453 >> 3) + 1) & 7) != v455 );
              v435 -= v456;
              v437 -= v456;
              v402 = v454;
            }
            v15 = v529;
            if ( v453 >= 0x38 )
            {
              v457 = 0;
              do
              {
                *(_QWORD *)&v435[v457] = *(_QWORD *)&v437[v457];
                *(_QWORD *)&v435[v457 + 8] = *(_QWORD *)&v437[v457 + 8];
                *(_QWORD *)&v435[v457 + 16] = *(_QWORD *)&v437[v457 + 16];
                *(_QWORD *)&v435[v457 + 24] = *(_QWORD *)&v437[v457 + 24];
                *(_QWORD *)&v435[v457 + 32] = *(_QWORD *)&v437[v457 + 32];
                *(_QWORD *)&v435[v457 + 40] = *(_QWORD *)&v437[v457 + 40];
                *(_QWORD *)&v435[v457 + 48] = *(_QWORD *)&v437[v457 + 48];
                *(_QWORD *)&v435[v457 + 56] = *(_QWORD *)&v437[v457 + 56];
                v458 = (unsigned __int64)&v435[v457 + 64];
                v457 += 64;
              }
              while ( v458 < v447 );
            }
LABEL_518:
            if ( v6 > 0xFFFFFFFFFFFFFF88LL )
              return v6;
            goto LABEL_519;
          }
          v15 = v529;
          if ( v6 > 0xFFFFFFFFFFFFFF88LL )
            return v6;
LABEL_519:
          v20 = &v528[v6];
          ++v401;
          v18 = v577;
          v403 = vBase;
          if ( v401 >= nbSeqPtr )
            goto LABEL_655;
        }
        v410 += 8 * v416;
        v411 += 8 * v416;
LABEL_538:
        v422 = v410 + 8;
        if ( v408 > v410 + 8 )
          v422 = v408;
        v423 = v422 - v410 - 1;
        if ( (((unsigned __int8)((unsigned int)v423 >> 3) + 1) & 7) != 0 )
        {
          v424 = 0;
          v425 = 0;
          do
          {
            *(_QWORD *)&v410[8 * v424] = *(_QWORD *)&v411[8 * v424 + 8];
            v425 -= 8;
            ++v424;
          }
          while ( (((unsigned __int8)((unsigned int)v423 >> 3) + 1) & 7) != v424 );
          v410 -= v425;
          v411 -= v425;
          v15 = v529;
        }
        if ( v423 >= 0x38 )
        {
          v426 = 0;
          do
          {
            *(_QWORD *)&v410[v426] = *(_QWORD *)&v411[v426 + 8];
            *(_QWORD *)&v410[v426 + 8] = *(_QWORD *)&v411[v426 + 16];
            *(_QWORD *)&v410[v426 + 16] = *(_QWORD *)&v411[v426 + 24];
            *(_QWORD *)&v410[v426 + 24] = *(_QWORD *)&v411[v426 + 32];
            *(_QWORD *)&v410[v426 + 32] = *(_QWORD *)&v411[v426 + 40];
            *(_QWORD *)&v410[v426 + 40] = *(_QWORD *)&v411[v426 + 48];
            *(_QWORD *)&v410[v426 + 48] = *(_QWORD *)&v411[v426 + 56];
            *(_QWORD *)&v410[v426 + 56] = *(_QWORD *)&v411[v426 + 64];
            v427 = (unsigned __int64)&v410[v426 + 64];
            v426 += 64;
          }
          while ( v427 < (unsigned __int64)v408 );
        }
        goto LABEL_547;
      }
      v409 = dctx;
      v18 = v577;
      v20 = v527;
LABEL_655:
      v409->entropy.rep[0] = *(_DWORD *)v565;
      v409->entropy.rep[1] = *(_DWORD *)&v565[8];
      v409->entropy.rep[2] = *(_DWORD *)&v565[16];
      v14 = v553;
LABEL_656:
      v506 = v15 - v14;
      v6 = -70;
      if ( v506 <= v18 - v20 )
      {
        memcpy(v20, v14, v506);
        return &v20[v506] - v10;
      }
      return v6;
    }
    v266 = (_QWORD *)v557;
    if ( (unsigned __int64)v557 >= v558 )
    {
      v266 = (_QWORD *)(v557 - (v225 >> 3));
      *(_QWORD *)&v557 = v266;
      v225 &= 7u;
    }
    else
    {
      if ( (_QWORD)v557 == *((_QWORD *)&v557 + 1) )
        goto LABEL_348;
      v267 = v225 >> 3;
      v268 = (unsigned int)(v557 - DWORD2(v557));
      if ( (unsigned __int64)(v557 - v267) >= *((_QWORD *)&v557 + 1) )
        v268 = (unsigned int)v267;
      v266 = (_QWORD *)(v557 - v268);
      *(_QWORD *)&v557 = v557 - v268;
      v225 -= 8 * v268;
    }
    DWORD2(v556) = v225;
    *(_QWORD *)&v556 = *v266;
LABEL_348:
    v269 = nbSeqPtr;
    if ( (int)v226 >= nbSeqPtr )
      goto LABEL_512;
    litLimitb = (int)v226;
    v270 = BYTE2(v560[v559]);
    v542 = *v578;
    v271 = BYTE2((*v578)[v563]);
    v272 = v562[4 * v561 + 2];
    v273 = LL_bits[v270];
    v274 = ML_bits[v271];
    if ( !v562[4 * v561 + 2] )
    {
      v275 = 0;
LABEL_353:
      v276 = v275 + ((_BYTE)v270 == 0);
      if ( !v276 )
      {
        v275 = *(_QWORD *)v565;
        goto LABEL_361;
      }
      if ( v276 == 3 )
      {
        v275 = (*(_QWORD *)v565 == 1) + *(_QWORD *)v565 - 1LL;
      }
      else
      {
        v275 = (*(_QWORD *)&v565[8 * v276] == 0) + *(_QWORD *)&v565[8 * v276];
        if ( v276 == 1 )
        {
LABEL_359:
          *(_QWORD *)&v565[8] = *(_QWORD *)v565;
          goto LABEL_360;
        }
      }
      *(_QWORD *)&v565[16] = *(_QWORD *)&v565[8];
      goto LABEL_359;
    }
    v275 = dword_4E6270[v272] + ((_QWORD)v556 << v225 >> -(char)v272);
    v225 += v272;
    DWORD2(v556) = v225;
    if ( (_BYTE)v272 == 1 )
      goto LABEL_353;
    *(_OWORD *)&v565[8] = *(_OWORD *)v565;
LABEL_360:
    *(_QWORD *)v565 = v275;
LABEL_361:
    v277 = v274 + v273 + v272;
    v278 = dword_4E6190[v271];
    if ( (unsigned __int8)v271 < 0x20u )
    {
      v280 = 0;
      if ( v277 < 0x1F )
        goto LABEL_373;
    }
    else
    {
      v279 = (_QWORD)v556 << v225;
      v225 += v274;
      v280 = v279 >> -(char)v274;
      DWORD2(v556) = v225;
      if ( v277 < 0x1F )
        goto LABEL_373;
    }
    if ( v225 > 0x40 )
      goto LABEL_373;
    if ( (unsigned __int64)v266 >= v558 )
    {
      v284 = (_QWORD *)((char *)v266 - (v225 >> 3));
      *(_QWORD *)&v557 = v284;
      v225 &= 7u;
    }
    else
    {
      if ( v266 == *((_QWORD **)&v557 + 1) )
        goto LABEL_373;
      v281 = v225 >> 3;
      v282 = v275;
      v283 = (unsigned int)((_DWORD)v266 - DWORD2(v557));
      if ( (unsigned __int64)v266 - v281 >= *((_QWORD *)&v557 + 1) )
        v283 = (unsigned int)v281;
      v284 = (_QWORD *)((char *)v266 - v283);
      *(_QWORD *)&v557 = v284;
      v225 -= 8 * v283;
      v275 = v282;
    }
    DWORD2(v556) = v225;
    *(_QWORD *)&v556 = *v284;
LABEL_373:
    v285 = v278 + v280;
    v286 = dword_4E6100[v270];
    v287 = (unsigned __int8)v270 < 0x10u;
    v288 = vBase;
    if ( v287 )
    {
      v290 = 0;
    }
    else
    {
      v289 = (_QWORD)v556 << v225;
      v225 += v273;
      v290 = v289 >> -(char)v273;
      DWORD2(v556) = v225;
    }
    v291 = v286 + v290;
    v292 = (const char *)&v567[v291 + (_QWORD)v566 - v275 + (unsigned __int64)v568];
    oendb = (BYTE *)v275;
    if ( v275 <= (unsigned __int64)&v567[v291] )
      v292 = (const char *)&v567[v291 + (_QWORD)v566 - v275];
    v567 += v285 + v291;
    v293 = HIBYTE(v560[v559]);
    v294 = LOWORD(v560[v559]) + ((_QWORD)v556 << v225 >> 1 >> (63 - (unsigned __int8)v293));
    DWORD2(v556) = v293 + v225;
    v559 = v294;
    v295 = HIBYTE(v542[v563]);
    v296 = LOWORD(v542[v563])
         + ((_QWORD)v556 << ((unsigned __int8)v293 + (unsigned __int8)v225) >> 1 >> (63 - (unsigned __int8)v295));
    DWORD2(v556) += v295;
    v563 = v296;
    LODWORD(v296) = v562[4 * v561 + 3];
    v297 = *(unsigned __int16 *)&v562[4 * v561] + ((_QWORD)v556 << SBYTE8(v556) >> 1 >> (63 - (unsigned __int8)v296));
    DWORD2(v556) += v296;
    v561 = v297;
    v298 = litLimitb;
    v299 = *(_OWORD *)&sequence[litLimitb & 3].offset;
    *(_OWORD *)&litPtr.litLength = *(_OWORD *)&sequence[litLimitb & 3].litLength;
    *(_OWORD *)&litPtr.offset = v299;
    v300 = litPtr.litLength;
    v6 = litPtr.matchLength + litPtr.litLength;
    baseb = &v527[litPtr.matchLength + litPtr.litLength];
    if ( baseb > v577 )
      return -70;
    v543 = v292;
    v522 = v291;
    v547 = v285;
    v301 = &v553[litPtr.litLength];
    v302 = -20;
    v15 = v529;
    if ( &v553[litPtr.litLength] > v529 )
      return v302;
    v303 = &v527[litPtr.litLength];
    if ( &v527[litPtr.litLength] > v551 )
    {
      v6 = ZSTD_execSequenceLast7(v527, v577, litPtr, (const BYTE **)&v553, v529, vBase, v573, v555);
      goto LABEL_446;
    }
    v569 = litPtr.matchLength;
    match = (void *)litPtr.match;
    *(_QWORD *)v527 = *(_QWORD *)v553;
    v572 = (BYTE *)v300;
    if ( v300 >= 9 )
    {
      v304 = v527 + 16;
      v305 = v527 + 16;
      if ( v303 > v527 + 16 )
        v305 = v303;
      v306 = v527 + 8;
      v307 = v553;
      v308 = ((unsigned __int64)&v305[-9LL - (_QWORD)v527] >> 3) + 1;
      if ( v308 < 4 )
        goto LABEL_399;
      if ( v303 > v304 )
        v304 = v303;
      v309 = (unsigned __int64)&v304[-9LL - (_QWORD)v527 + 16] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v306 < &v553[v309] && v553 + 8 < &v527[v309] )
        goto LABEL_399;
      v310 = v308 & 0xFFFFFFFFFFFFFFFCLL;
      if ( (v308 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
      {
        v312 = 0;
      }
      else
      {
        v311 = (((unsigned __int8)(((v308 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v308 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v312 = 0;
        do
        {
          v313 = *(_OWORD *)&v307[8 * v312 + 24];
          *(_OWORD *)&v527[8 * v312 + 8] = *(_OWORD *)&v307[8 * v312 + 8];
          *(_OWORD *)&v527[8 * v312 + 24] = v313;
          v314 = *(_OWORD *)&v307[8 * v312 + 56];
          *(_OWORD *)&v527[8 * v312 + 40] = *(_OWORD *)&v307[8 * v312 + 40];
          *(_OWORD *)&v527[8 * v312 + 56] = v314;
          v312 += 8;
          v311 += 2LL;
        }
        while ( v311 );
      }
      if ( (((unsigned __int8)(((v308 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
        v315 = *(_OWORD *)&v307[8 * v312 + 24];
        *(_OWORD *)&v306[8 * v312] = *(_OWORD *)&v307[8 * v312 + 8];
        *(_OWORD *)&v306[8 * v312 + 16] = v315;
      }
      v15 = v529;
      v288 = vBase;
      if ( v308 != v310 )
      {
        v306 += 8 * v310;
        v307 += 8 * v310;
LABEL_399:
        v316 = v306 + 8;
        if ( v303 > v306 + 8 )
          v316 = v303;
        v317 = v316 - v306 - 1;
        if ( (((unsigned __int8)((unsigned int)v317 >> 3) + 1) & 7) != 0 )
        {
          v318 = 0;
          v319 = 0;
          do
          {
            *(_QWORD *)&v306[8 * v318] = *(_QWORD *)&v307[8 * v318 + 8];
            v319 -= 8;
            ++v318;
          }
          while ( (((unsigned __int8)((unsigned int)v317 >> 3) + 1) & 7) != v318 );
          v306 -= v319;
          v307 -= v319;
        }
        v287 = v317 < 0x38;
        v15 = v529;
        if ( !v287 )
        {
          v320 = 0;
          do
          {
            *(_QWORD *)&v306[v320] = *(_QWORD *)&v307[v320 + 8];
            *(_QWORD *)&v306[v320 + 8] = *(_QWORD *)&v307[v320 + 16];
            *(_QWORD *)&v306[v320 + 16] = *(_QWORD *)&v307[v320 + 24];
            *(_QWORD *)&v306[v320 + 24] = *(_QWORD *)&v307[v320 + 32];
            *(_QWORD *)&v306[v320 + 32] = *(_QWORD *)&v307[v320 + 40];
            *(_QWORD *)&v306[v320 + 40] = *(_QWORD *)&v307[v320 + 48];
            *(_QWORD *)&v306[v320 + 48] = *(_QWORD *)&v307[v320 + 56];
            *(_QWORD *)&v306[v320 + 56] = *(_QWORD *)&v307[v320 + 64];
            v321 = (unsigned __int64)&v306[v320 + 64];
            v320 += 64;
          }
          while ( v321 < (unsigned __int64)v303 );
        }
      }
    }
    v553 = v301;
    v322 = litPtr.offset;
    if ( litPtr.offset <= v303 - v288 )
    {
      v326 = v551;
      v328 = (size_t)oendb;
      v329 = baseb;
      v327 = (BYTE *)match;
      if ( litPtr.offset > 7 )
        goto LABEL_414;
    }
    else
    {
      if ( litPtr.offset > v303 - v573 )
        return v302;
      v323 = litPtr.matchLength;
      if ( (char *)match + litPtr.matchLength <= (char *)v555 )
      {
        memmove(v303, match, litPtr.matchLength);
        goto LABEL_445;
      }
      v584 = (char *)match + litPtr.matchLength;
      v324 = v555 - (_BYTE *)match;
      memmove(v303, match, v555 - (_BYTE *)match);
      v303 += v324;
      v325 = v323 - v324;
      litPtr.matchLength = v323 - v324;
      v326 = v551;
      if ( v303 > v551 || v325 <= 2 )
      {
        v355 = v323;
        v15 = v529;
        v298 = litLimitb;
        v328 = (size_t)oendb;
        if ( !v325 )
          goto LABEL_502;
        if ( v325 < 0x20 )
        {
LABEL_450:
          v356 = 0;
          goto LABEL_451;
        }
        v356 = 0;
        if ( (_DWORD)v583 + (_DWORD)v584 == -1 )
        {
LABEL_451:
          v357 = 0;
        }
        else
        {
          v357 = 0;
          if ( !((unsigned __int64)&v584[v583] >> 32) )
          {
            if ( v303 < &vBase[v325] && vBase < &v572[v355 + (_QWORD)v527] )
              goto LABEL_450;
            v356 = v325 & 0xFFFFFFFFFFFFFFE0LL;
            v364 = ((unsigned __int8)(((v325 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( (v325 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v390 = &v580[(_QWORD)v527 + v572 - (_BYTE *)match];
              v391 = v364 - ((((v325 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v365 = 0;
              do
              {
                v392 = *(_OWORD *)&vBase[v365 + 16];
                *(_OWORD *)&v390[v365 - 112] = *(_OWORD *)&vBase[v365];
                *(_OWORD *)&v390[v365 - 96] = v392;
                v393 = *(_OWORD *)&vBase[v365 + 48];
                *(_OWORD *)&v390[v365 - 80] = *(_OWORD *)&vBase[v365 + 32];
                *(_OWORD *)&v390[v365 - 64] = v393;
                v394 = *(_OWORD *)&vBase[v365 + 80];
                *(_OWORD *)&v390[v365 - 48] = *(_OWORD *)&vBase[v365 + 64];
                *(_OWORD *)&v390[v365 - 32] = v394;
                v395 = *(_OWORD *)&vBase[v365 + 112];
                *(_OWORD *)&v390[v365 - 16] = *(_OWORD *)&vBase[v365 + 96];
                *(_OWORD *)&v390[v365] = v395;
                v365 += 128;
                v391 += 4;
              }
              while ( v391 );
            }
            else
            {
              v365 = 0;
            }
            if ( (((unsigned __int8)(((v325 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
            {
              v396 = &v582[(_QWORD)v527 + &v572[v365] - (_BYTE *)match];
              v397 = &v581[v365];
              v398 = 32 * v364;
              v399 = 0;
              do
              {
                v400 = *(_OWORD *)&v397[v399];
                *(_OWORD *)&v396[v399 - 16] = *(_OWORD *)&v397[v399 - 16];
                *(_OWORD *)&v396[v399] = v400;
                v399 += 32;
              }
              while ( v398 != v399 );
            }
            v357 = v325 & 0xFFFFFFE0;
            v15 = v529;
            v328 = (size_t)oendb;
            if ( v325 == v356 )
            {
LABEL_454:
              v298 = litLimitb;
              if ( v6 > 0xFFFFFFFFFFFFFF88LL )
                return v6;
              goto LABEL_339;
            }
          }
        }
        v358 = v357 + 1;
        do
        {
          v303[v356] = vBase[v356];
          v356 = v358++;
        }
        while ( v325 > v356 );
        goto LABEL_454;
      }
      v327 = vBase;
      v15 = v529;
      v328 = (size_t)oendb;
      v329 = baseb;
      if ( v322 > 7 )
      {
LABEL_414:
        *(_QWORD *)v303 = *(_QWORD *)v327;
        goto LABEL_417;
      }
    }
    v330 = dword_4E6660[v322];
    *v303 = *v327;
    v303[1] = v327[1];
    v303[2] = v327[2];
    v303[3] = v327[3];
    v331 = dword_4E6BA0[v322];
    *((_DWORD *)v303 + 1) = *(_DWORD *)&v327[v331];
    v327 = &v327[v331 - v330];
LABEL_417:
    v298 = litLimitb;
    v332 = v569;
    v333 = (char *)(v303 + 8);
    v334 = v327 + 8;
    if ( (unsigned __int64)v329 <= v576 )
    {
      v344 = (unsigned __int64)&v303[litPtr.matchLength];
      v345 = v303 + 16;
      v346 = v303 + 16;
      if ( &v303[litPtr.matchLength] > v303 + 16 )
        v346 = &v303[litPtr.matchLength];
      v347 = ((unsigned __int64)&v346[-9LL - (_QWORD)v303] >> 3) + 1;
      if ( v347 < 4 )
        goto LABEL_433;
      if ( v344 > (unsigned __int64)v345 )
        v345 = &v303[litPtr.matchLength];
      v348 = (unsigned __int64)&v345[-9LL - (_QWORD)v303 + 16] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v333 >= (char *)&v327[v348] || v334 >= &v303[v348] )
      {
        v359 = v347 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v347 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v361 = 0;
        }
        else
        {
          v360 = (((unsigned __int8)(((v347 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v347 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v361 = 0;
          do
          {
            v362 = *(_OWORD *)&v327[8 * v361 + 24];
            *(_OWORD *)&v303[8 * v361 + 8] = *(_OWORD *)&v327[8 * v361 + 8];
            *(_OWORD *)&v303[8 * v361 + 24] = v362;
            v363 = *(_OWORD *)&v327[8 * v361 + 56];
            *(_OWORD *)&v303[8 * v361 + 40] = *(_OWORD *)&v327[8 * v361 + 40];
            *(_OWORD *)&v303[8 * v361 + 56] = v363;
            v361 += 8;
            v360 += 2LL;
          }
          while ( v360 );
        }
        if ( (((unsigned __int8)(((v347 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v366 = *(_OWORD *)&v334[8 * v361 + 16];
          *(_OWORD *)&v333[8 * v361] = *(_OWORD *)&v334[8 * v361];
          *(_OWORD *)&v333[8 * v361 + 16] = v366;
        }
        v15 = v529;
        if ( v347 == v359 )
          goto LABEL_445;
        v333 += 8 * v359;
        v334 += 8 * v359;
        v298 = litLimitb;
      }
      else
      {
LABEL_433:
        v15 = v529;
      }
      v349 = v333 + 8;
      if ( v344 > (unsigned __int64)(v333 + 8) )
        v349 = (_BYTE *)v344;
      v350 = v349 - v333 - 1;
      if ( (((unsigned __int8)((unsigned int)v350 >> 3) + 1) & 7) != 0 )
      {
        v351 = 0;
        v352 = 0;
        do
        {
          *(_QWORD *)&v333[8 * v351] = *(_QWORD *)&v334[8 * v351];
          v352 -= 8;
          ++v351;
        }
        while ( (((unsigned __int8)((unsigned int)v350 >> 3) + 1) & 7) != v351 );
        v333 -= v352;
        v334 -= v352;
        v15 = v529;
        v298 = litLimitb;
      }
      v328 = (size_t)oendb;
      if ( v350 >= 0x38 )
      {
        v353 = 0;
        do
        {
          *(_QWORD *)&v333[v353] = *(_QWORD *)&v334[v353];
          *(_QWORD *)&v333[v353 + 8] = *(_QWORD *)&v334[v353 + 8];
          *(_QWORD *)&v333[v353 + 16] = *(_QWORD *)&v334[v353 + 16];
          *(_QWORD *)&v333[v353 + 24] = *(_QWORD *)&v334[v353 + 24];
          *(_QWORD *)&v333[v353 + 32] = *(_QWORD *)&v334[v353 + 32];
          *(_QWORD *)&v333[v353 + 40] = *(_QWORD *)&v334[v353 + 40];
          *(_QWORD *)&v333[v353 + 48] = *(_QWORD *)&v334[v353 + 48];
          *(_QWORD *)&v333[v353 + 56] = *(_QWORD *)&v334[v353 + 56];
          v354 = (unsigned __int64)&v333[v353 + 64];
          v353 += 64;
        }
        while ( v354 < v344 );
      }
      goto LABEL_502;
    }
    if ( v333 < (char *)v326 )
    {
      v335 = (((unsigned __int64)dst + v575 - (_QWORD)v303) >> 3) + 1;
      v336 = (char *)(v303 + 8);
      v337 = v327 + 8;
      if ( v335 < 4
        || (v338 = ((unsigned __int64)dst + v575 - (_QWORD)v303 + 16) & 0xFFFFFFFFFFFFFFF8LL, v333 < (char *)&v327[v338])
        && (v336 = (char *)(v303 + 8), v337 = v327 + 8, v334 < &v303[v338]) )
      {
LABEL_476:
        v368 = (signed __int64)(v336 + 8);
        if ( v579 > (unsigned __int64)(v336 + 8) )
          v368 = v579;
        v369 = v368 - (_QWORD)v336 - 1;
        if ( (((unsigned __int8)((unsigned int)v369 >> 3) + 1) & 7) != 0 )
        {
          v370 = 0;
          v371 = 0;
          do
          {
            *(_QWORD *)&v336[8 * v370] = *(_QWORD *)&v337[8 * v370];
            v371 -= 8;
            ++v370;
          }
          while ( (((unsigned __int8)((unsigned int)v369 >> 3) + 1) & 7) != v370 );
          v336 -= v371;
          v337 -= v371;
          v298 = litLimitb;
        }
        v287 = v369 < 0x38;
        v329 = baseb;
        if ( !v287 )
        {
          v372 = 0;
          do
          {
            *(_QWORD *)&v336[v372] = *(_QWORD *)&v337[v372];
            *(_QWORD *)&v336[v372 + 8] = *(_QWORD *)&v337[v372 + 8];
            *(_QWORD *)&v336[v372 + 16] = *(_QWORD *)&v337[v372 + 16];
            *(_QWORD *)&v336[v372 + 24] = *(_QWORD *)&v337[v372 + 24];
            *(_QWORD *)&v336[v372 + 32] = *(_QWORD *)&v337[v372 + 32];
            *(_QWORD *)&v336[v372 + 40] = *(_QWORD *)&v337[v372 + 40];
            *(_QWORD *)&v336[v372 + 48] = *(_QWORD *)&v337[v372 + 48];
            *(_QWORD *)&v336[v372 + 56] = *(_QWORD *)&v337[v372 + 56];
            v373 = (unsigned __int64)&v336[v372 + 64];
            v372 += 64;
          }
          while ( v373 < (unsigned __int64)v326 );
        }
      }
      else
      {
        v339 = v335 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v335 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v341 = 0;
        }
        else
        {
          v340 = (((unsigned __int8)(((v335 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v335 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v341 = 0;
          do
          {
            v342 = *(_OWORD *)&v327[8 * v341 + 24];
            *(_OWORD *)&v303[8 * v341 + 8] = *(_OWORD *)&v327[8 * v341 + 8];
            *(_OWORD *)&v303[8 * v341 + 24] = v342;
            v343 = *(_OWORD *)&v327[8 * v341 + 56];
            *(_OWORD *)&v303[8 * v341 + 40] = *(_OWORD *)&v327[8 * v341 + 40];
            *(_OWORD *)&v303[8 * v341 + 56] = v343;
            v341 += 8;
            v340 += 2LL;
          }
          while ( v340 );
        }
        if ( (((unsigned __int8)(((v335 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v367 = *(_OWORD *)&v334[8 * v341 + 16];
          *(_OWORD *)&v333[8 * v341] = *(_OWORD *)&v334[8 * v341];
          *(_OWORD *)&v333[8 * v341 + 16] = v367;
        }
        v298 = litLimitb;
        if ( v335 != v339 )
        {
          v336 = &v333[8 * v339];
          v337 = &v334[8 * v339];
          goto LABEL_476;
        }
      }
      v334 += v326 - (BYTE *)v333;
      v333 = (char *)v326;
      v15 = v529;
      v328 = (size_t)oendb;
      v332 = v569;
    }
    if ( v333 >= (char *)v329 )
      goto LABEL_502;
    v374 = &v572[v332] - (BYTE *)v333;
    v375 = &v527[v374];
    if ( (unsigned __int64)&v527[v374] >= 0x20 && ((BYTE *)v333 >= &v334[v374 + (_QWORD)v527] || v334 >= v329) )
    {
      v376 = (unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL;
      v377 = ((unsigned __int8)((((unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( ((unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v379 = v377 - (((((unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v378 = 0;
        do
        {
          v380 = *(_OWORD *)&v334[v378 + 16];
          *(_OWORD *)&v333[v378] = *(_OWORD *)&v334[v378];
          *(_OWORD *)&v333[v378 + 16] = v380;
          v381 = *(_OWORD *)&v334[v378 + 48];
          *(_OWORD *)&v333[v378 + 32] = *(_OWORD *)&v334[v378 + 32];
          *(_OWORD *)&v333[v378 + 48] = v381;
          v382 = *(_OWORD *)&v334[v378 + 80];
          *(_OWORD *)&v333[v378 + 64] = *(_OWORD *)&v334[v378 + 64];
          *(_OWORD *)&v333[v378 + 80] = v382;
          v383 = *(_OWORD *)&v334[v378 + 112];
          *(_OWORD *)&v333[v378 + 96] = *(_OWORD *)&v334[v378 + 96];
          *(_OWORD *)&v333[v378 + 112] = v383;
          v378 += 128;
          v379 += 4;
        }
        while ( v379 );
        if ( (((unsigned __int8)((((unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_498;
      }
      else
      {
        v378 = 0;
        if ( (((unsigned __int8)((((unsigned __int64)v375 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_498:
          if ( (BYTE *)v376 == v375 )
          {
            v15 = v529;
LABEL_445:
            v298 = litLimitb;
LABEL_446:
            v328 = (size_t)oendb;
            if ( v6 > 0xFFFFFFFFFFFFFF88LL )
              return v6;
            goto LABEL_339;
          }
          v333 += v376;
          v334 += v376;
          v15 = v529;
          v298 = litLimitb;
          v328 = (size_t)oendb;
          v329 = baseb;
          goto LABEL_501;
        }
      }
      v384 = (__int64)&v334[v378 + 16];
      v385 = (__int64)&v333[v378 + 16];
      v386 = 32 * v377;
      v387 = 0;
      do
      {
        v388 = *(_OWORD *)(v384 + v387);
        *(_OWORD *)(v385 + v387 - 16) = *(_OWORD *)(v384 + v387 - 16);
        *(_OWORD *)(v385 + v387) = v388;
        v387 += 32;
      }
      while ( v386 != v387 );
      goto LABEL_498;
    }
    do
    {
LABEL_501:
      v389 = *v334++;
      *v333++ = v389;
    }
    while ( v333 < (char *)v329 );
LABEL_502:
    if ( v6 > 0xFFFFFFFFFFFFFF88LL )
      return v6;
LABEL_339:
    v265 = (const BYTE *)v543;
    _mm_prefetch(v543, 0);
    sequence[litLimitb & 3].litLength = v522;
    sequence[litLimitb & 3].matchLength = v547;
    sequence[litLimitb & 3].offset = v328;
    sequence[litLimitb & 3].match = v265;
    v264 = &v527[v6];
    LODWORD(v226) = v298 + 1;
    v225 = DWORD2(v556);
    v10 = (BYTE *)dst;
  }
}


// Address: 0x13adf80 | Name: ZSTD_insertBlock
size_t __fastcall ZSTD_insertBlock(ZSTD_DCtx *dctx, const void *blockStart, size_t blockSize)
{
  const void *previousDstEnd; // rax

  previousDstEnd = dctx->previousDstEnd;
  if ( previousDstEnd != blockStart )
  {
    dctx->dictEnd = previousDstEnd;
    dctx->vBase = (char *)blockStart + (char *)dctx->base - (char *)previousDstEnd;
    dctx->base = blockStart;
    dctx->previousDstEnd = blockStart;
  }
  dctx->previousDstEnd = (char *)blockStart + blockSize;
  return blockSize;
}


// Address: 0x13adfd0 | Name: ZSTD_decompress_usingDict
size_t __fastcall ZSTD_decompress_usingDict(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize)
{
  return ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, src, srcSize, dict, dictSize, 0);
}


// Address: 0x13adff0 | Name: _ZL25ZSTD_decompressMultiFrameP11ZSTD_DCtx_sPvmPKvmS3_mPK12ZSTD_DDict_s
signed __int64 __fastcall ZSTD_decompressMultiFrame(
        ZSTD_DCtx *dctx,
        _BYTE *dst,
        size_t dstCapacity,
        unsigned __int8 *src,
        size_t srcSize,
        void *dict,
        size_t dictSize,
        const ZSTD_DDict *ddict)
{
  unsigned __int64 v8; // rbx
  _BYTE *v11; // r13
  ZSTD_DCtx *v12; // rbp
  const ZSTD_DDict *v13; // rcx
  size_t v14; // rax
  char *dictContent; // rax
  char *previousDstEnd; // rax
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rax
  bool v19; // cf
  size_t FrameHeader_internal; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  size_t v23; // rsi
  unsigned int dictID; // eax
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  char *v27; // r13
  __int64 v28; // rbp
  unsigned __int64 v29; // rax
  char v30; // cl
  size_t v31; // r14
  size_t v32; // rbx
  unsigned __int8 *v33; // r12
  unsigned __int64 frameContentSize; // rax
  char *v35; // rdx
  signed __int64 v36; // rax
  char *dest; // [rsp+0h] [rbp-128h]
  ZSTD_DCtx *v39; // [rsp+8h] [rbp-120h]
  char *v40; // [rsp+10h] [rbp-118h]
  XXH64_state_t *state_in; // [rsp+18h] [rbp-110h]
  unsigned __int64 v42; // [rsp+20h] [rbp-108h]
  size_t v43; // [rsp+28h] [rbp-100h]
  _BYTE *v44; // [rsp+30h] [rbp-F8h]
  size_t v45; // [rsp+38h] [rbp-F0h]
  void *v46; // [rsp+40h] [rbp-E8h]
  __m128i v47; // [rsp+A0h] [rbp-88h] BYREF
  __m128i v48; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-68h]
  __int64 v50; // [rsp+C8h] [rbp-60h]
  __int128 v51; // [rsp+D0h] [rbp-58h]
  __m128i v52; // [rsp+E0h] [rbp-48h]

  v8 = srcSize;
  v11 = dst;
  v12 = dctx;
  v13 = ddict;
  if ( ddict )
  {
    dict = (void *)ddict->dictContent;
    v14 = ddict->dictSize;
    if ( srcSize >= 5 )
    {
LABEL_3:
      v45 = v14;
      v46 = dict;
      state_in = &dctx->xxhState;
      v51 = 0xC2B2AE3D27D4EB4FLL;
      v52 = _mm_slli_si128((__m128i)0x60EA27EEADC0B5D6uLL, 8);
      dest = dst;
      while ( *(_DWORD *)src != -47205080 )
      {
        if ( (*(_DWORD *)src & 0xFFFFFFF0) != 0x184D2A50 )
          return -10;
        v17 = -72;
        if ( v8 < 8 )
          return v17;
        v18 = *((unsigned int *)src + 1) + 8LL;
        v19 = v8 < v18;
        v8 -= v18;
        if ( v19 )
          return v17;
        src += v18;
LABEL_12:
        v13 = ddict;
        if ( v8 <= 4 )
          goto LABEL_60;
      }
      if ( v13 )
      {
        v12->expected = 4LL * (v12->format != ZSTD_f_zstd1_magicless) + 1;
        *(_QWORD *)&v12->stage = 0;
        v12->decodedSize = 0;
        v12->entropy.hufTable[0] = 201326604;
        v12->fseEntropy = 0;
        dctx->entropy.rep[2] = repStartValue[2];
        *(_QWORD *)dctx->entropy.rep = *(_QWORD *)repStartValue;
        v12->LLTptr = dctx->entropy.LLTable;
        v12->MLTptr = dctx->entropy.MLTable;
        v12->OFTptr = dctx->entropy.OFTable;
        v12->HUFptr = dctx->entropy.hufTable;
        v12->dictID = v13->dictID;
        dictContent = (char *)v13->dictContent;
        v12->base = dictContent;
        v12->vBase = dictContent;
        previousDstEnd = &dictContent[v13->dictSize];
        v12->dictEnd = previousDstEnd;
        v12->previousDstEnd = previousDstEnd;
        if ( v13->entropyPresent )
        {
          *(_QWORD *)&v12->litEntropy = 0x100000001LL;
          v12->LLTptr = ddict->entropy.LLTable;
          v12->MLTptr = ddict->entropy.MLTable;
          v12->OFTptr = ddict->entropy.OFTable;
          v12->HUFptr = ddict->entropy.hufTable;
          v12->entropy.rep[0] = v13->entropy.rep[0];
          v12->entropy.rep[1] = v13->entropy.rep[1];
          v12->entropy.rep[2] = v13->entropy.rep[2];
        }
        else
        {
          *(_QWORD *)&v12->litEntropy = 0;
        }
      }
      else
      {
        FrameHeader_internal = ZSTD_decompressBegin_usingDict(v12, v46, v45);
        if ( FrameHeader_internal > 0xFFFFFFFFFFFFFF88LL )
          return FrameHeader_internal;
        previousDstEnd = (char *)v12->previousDstEnd;
      }
      if ( previousDstEnd != dest )
      {
        v12->dictEnd = previousDstEnd;
        v12->vBase = &dest[(unsigned __int64)((char *)v12->base - (char *)previousDstEnd)];
        v12->base = dest;
        v12->previousDstEnd = dest;
      }
      if ( v8 < 9 )
        return -72;
      v21 = (unsigned __int64)src[4] >> 6;
      v22 = (unsigned __int8)((unsigned __int8)(src[4] & 0x20) >> 5) & ((_DWORD)v21 == 0);
      v23 = ((src[4] & 0x20) == 0) + ZSTD_fcs_fieldSize[v21] + ZSTD_did_fieldSize[src[4] & 3];
      v17 = v23 + v22 + 5;
      if ( v17 > 0xFFFFFFFFFFFFFF88LL )
        return v17;
      if ( v8 < v23 + v22 + 8 )
        return -72;
      FrameHeader_internal = ZSTD_getFrameHeader_internal(&dctx->fParams, src, v17, v12->format);
      if ( FrameHeader_internal <= 0xFFFFFFFFFFFFFF88LL )
      {
        if ( !FrameHeader_internal )
        {
          dictID = v12->fParams.dictID;
          if ( dictID && v12->dictID != dictID )
            return -32;
          v44 = v11;
          if ( v12->fParams.checksumFlag )
          {
            v48 = 0;
            v47 = 0;
            v49 = 0;
            *(__m128i *)&v12->xxhState.total_len = v52;
            *(_OWORD *)&v12->xxhState.v2 = v51;
            v12->xxhState.v4 = 0x61C8864E7A143579LL;
            v25 = _mm_load_si128(&v47);
            v26 = _mm_load_si128(&v48);
            *(_QWORD *)&dctx->xxhState.memsize = v49;
            *(_QWORD *)&dctx->xxhState.reserved[1] = v50;
            *(__m128i *)&dctx->xxhState.mem64[2] = v26;
            *(__m128i *)dctx->xxhState.mem64 = v25;
          }
          v39 = v12;
          v43 = dstCapacity;
          v27 = dest;
          v40 = &dest[dstCapacity];
          src += v17;
          v8 -= v17;
          while ( v8 >= 3 )
          {
            v28 = *(unsigned __int16 *)src;
            v29 = (v28 | ((unsigned __int64)src[2] << 16)) >> 3;
            v30 = (*(unsigned __int16 *)src >> 1) & 3;
            v17 = -20;
            if ( v30 == 1 )
            {
              v31 = 1;
            }
            else
            {
              if ( v30 == 3 )
                return v17;
              v31 = (v28 | ((unsigned __int64)src[2] << 16)) >> 3;
            }
            v32 = v8 - 3;
            v19 = v32 < v31;
            v8 = v32 - v31;
            if ( v19 )
              break;
            v33 = src + 3;
            if ( v30 == 2 )
            {
              v17 = ZSTD_decompressBlock_internal(v39, v27, v40 - v27, v33, v31, 1);
              if ( v17 > 0xFFFFFFFFFFFFFF88LL )
                return v17;
            }
            else if ( v30 == 1 )
            {
              v17 = (unsigned int)v29;
              if ( v40 - v27 < (unsigned __int64)(unsigned int)v29 )
                return -70;
              memset(v27, *v33, (unsigned int)v29);
            }
            else
            {
              if ( v31 > v40 - v27 )
                return -70;
              memcpy(v27, v33, v31);
              v17 = v31;
            }
            if ( v39->fParams.checksumFlag )
              ZSTD_XXH64_update(state_in, v27, v17);
            v27 += v17;
            src = &v33[v31];
            if ( (v28 & 1) != 0 )
            {
              frameContentSize = v39->fParams.frameContentSize;
              if ( frameContentSize == -1 || (v17 = -20, v27 - dest == frameContentSize) )
              {
                if ( v39->fParams.checksumFlag )
                {
                  v17 = -22;
                  if ( v8 < 4 || *(_DWORD *)src != (unsigned int)ZSTD_XXH64_digest(state_in) )
                    return v17;
                  src += 4;
                  v8 -= 4LL;
                }
                v35 = dest;
                v36 = 0;
                if ( (unsigned __int64)(v27 - dest) < 0xFFFFFFFFFFFFFF89LL )
                {
                  v36 = v27 - dest;
                  v35 = v27;
                }
                v17 = v42;
                if ( (unsigned __int64)(v27 - dest) >= 0xFFFFFFFFFFFFFF89LL )
                  v17 = v27 - dest;
                if ( (unsigned __int64)(v27 - dest) <= 0xFFFFFFFFFFFFFF88LL )
                {
                  v42 = v17;
                  dest = v35;
                  dstCapacity = v43 - v36;
                  v11 = v44;
                  v12 = v39;
                  goto LABEL_12;
                }
              }
              return v17;
            }
          }
        }
        return -72;
      }
      return FrameHeader_internal;
    }
  }
  else
  {
    v14 = dictSize;
    if ( srcSize >= 5 )
      goto LABEL_3;
  }
  dest = dst;
LABEL_60:
  v17 = -72;
  if ( !v8 )
    return dest - v11;
  return v17;
}


// Address: 0x13ae6a0 | Name: ZSTD_decompressDCtx
size_t __fastcall ZSTD_decompressDCtx(ZSTD_DCtx *dctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  return ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, (unsigned __int8 *)src, srcSize, 0, 0, 0);
}


// Address: 0x13ae6c0 | Name: ZSTD_decompress
size_t __fastcall ZSTD_decompress(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  char *v6; // rax
  ZSTD_DCtx *v7; // rbx
  size_t v8; // r14

  v6 = (char *)malloc(0x25DD8u);
  if ( !v6 )
    return -64;
  v7 = (ZSTD_DCtx *)v6;
  *((_QWORD *)v6 + 2997) = 0;
  *((_DWORD *)v6 + 5996) = 0;
  *((_DWORD *)v6 + 5955) = 0;
  *((_QWORD *)v6 + 2984) = 0;
  *(_OWORD *)(v6 + 23832) = 0;
  *((_QWORD *)v6 + 2981) = 0;
  *((_QWORD *)v6 + 2991) = 134217729;
  *((_QWORD *)v6 + 2993) = 0;
  *(_OWORD *)(v6 + 23880) = 0;
  *((_DWORD *)v6 + 5974) = 0;
  *((_OWORD *)v6 + 1494) = 0;
  v8 = ZSTD_decompressMultiFrame((ZSTD_DCtx *)v6, dst, dstCapacity, (unsigned __int8 *)src, srcSize, 0, 0, 0);
  ZSTD_freeDCtx(v7);
  return v8;
}


// Address: 0x13ae7a0 | Name: ZSTD_nextSrcSizeToDecompress
size_t __fastcall ZSTD_nextSrcSizeToDecompress(ZSTD_DCtx *dctx)
{
  return dctx->expected;
}


// Address: 0x13ae7b0 | Name: ZSTD_nextInputType
ZSTD_nextInputType_e __fastcall ZSTD_nextInputType(ZSTD_DCtx *dctx)
{
  __int32 v1; // eax

  v1 = dctx->stage - 2;
  if ( (unsigned int)v1 > 5 )
    return ZSTDnit_frameHeader;
  else
    return dword_4E62F0[v1];
}


// Address: 0x13ae7d0 | Name: ZSTD_decompressContinue
size_t __fastcall ZSTD_decompressContinue(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  size_t v5; // rbx
  size_t rleSize; // r14
  void *previousDstEnd; // rax
  blockType_e bType; // eax
  unsigned __int64 frameContentSize; // rax
  ZSTD_format_e format; // eax
  size_t FrameHeader_internal; // rax
  unsigned int dictID; // eax
  __int64 v15; // rax
  int v16; // ecx
  char v17; // bl
  size_t v18; // rdx
  blockType_e v19; // ecx
  size_t v20; // rsi
  _BOOL8 v21; // rcx
  size_t v22; // rax
  __int64 v23; // rdi
  int v24; // esi
  unsigned __int64 v25; // rcx
  __int64 v27; // [rsp+28h] [rbp-30h]

  v5 = -72;
  if ( dctx->expected != srcSize )
    return v5;
  rleSize = srcSize;
  if ( dstCapacity )
  {
    previousDstEnd = (void *)dctx->previousDstEnd;
    if ( previousDstEnd != dst )
    {
      dctx->dictEnd = previousDstEnd;
      dctx->vBase = (char *)dst + (char *)dctx->base - (char *)previousDstEnd;
      dctx->base = dst;
      dctx->previousDstEnd = dst;
    }
  }
  switch ( dctx->stage )
  {
    case ZSTDds_getFrameHeaderSize:
      format = dctx->format;
      if ( format == ZSTD_f_zstd1 && (*(_DWORD *)src & 0xFFFFFFF0) == 0x184D2A50 )
      {
        memcpy(dctx->headerBuffer, src, srcSize);
        dctx->expected = 8 - rleSize;
        dctx->stage = ZSTDds_decodeSkippableHeader;
        return 0;
      }
      v21 = format != ZSTD_f_zstd1_magicless;
      v22 = 4 * v21 + 1;
      if ( v22 <= srcSize )
      {
        v23 = *((_BYTE *)src + 4 * v21) & 3;
        v24 = *((_BYTE *)src + 4 * v21) & 0x20;
        v25 = (unsigned __int64)*((unsigned __int8 *)src + 4 * v21) >> 6;
        v5 = ((unsigned __int8)((unsigned __int8)(*((char *)src + v22 - 1) & 0x20) >> 5) & ((_DWORD)v25 == 0))
           + (v24 == 0)
           + ZSTD_fcs_fieldSize[v25]
           + ZSTD_did_fieldSize[v23]
           + v22;
        dctx->headerSize = v5;
        if ( v5 <= 0xFFFFFFFFFFFFFF88LL )
        {
          memcpy(dctx->headerBuffer, src, srcSize);
          dctx->expected = v5 - rleSize;
          dctx->stage = ZSTDds_decodeFrameHeader;
          return 0;
        }
      }
      else
      {
        dctx->headerSize = -72;
      }
      return v5;
    case ZSTDds_decodeFrameHeader:
      memcpy(&dctx->headerBuffer[dctx->headerSize - srcSize], src, srcSize);
      FrameHeader_internal = ZSTD_getFrameHeader_internal(
                               &dctx->fParams,
                               dctx->headerBuffer,
                               dctx->headerSize,
                               dctx->format);
      v5 = FrameHeader_internal;
      if ( FrameHeader_internal <= 0xFFFFFFFFFFFFFF88LL )
      {
        v5 = -72;
        if ( !FrameHeader_internal )
        {
          dictID = dctx->fParams.dictID;
          if ( !dictID || (v5 = -32, dctx->dictID == dictID) )
          {
            if ( dctx->fParams.checksumFlag )
            {
              *(__m128i *)&dctx->xxhState.total_len = _mm_slli_si128((__m128i)0x60EA27EEADC0B5D6uLL, 8);
              *(_OWORD *)&dctx->xxhState.v2 = 0xC2B2AE3D27D4EB4FLL;
              dctx->xxhState.v4 = 0x61C8864E7A143579LL;
              *(_QWORD *)&dctx->xxhState.memsize = 0;
              *(_QWORD *)&dctx->xxhState.reserved[1] = v27;
              *(_OWORD *)&dctx->xxhState.mem64[2] = 0;
              *(_OWORD *)dctx->xxhState.mem64 = 0;
            }
            goto LABEL_52;
          }
        }
      }
      return v5;
    case ZSTDds_decodeBlockHeader:
      v15 = *(unsigned __int16 *)src;
      v16 = *(unsigned __int16 *)src >> 1;
      v17 = (*(unsigned __int16 *)src >> 1) & 3;
      if ( v17 == 3 )
        return -20;
      v18 = (v15 | ((unsigned __int64)*((unsigned __int8 *)src + 2) << 16)) >> 3;
      v19 = v16 & 3;
      if ( v17 == 1 )
      {
        v20 = 1;
      }
      else
      {
        v18 = (unsigned int)v18;
        v20 = (unsigned int)v18;
      }
      dctx->expected = v20;
      dctx->bType = v19;
      dctx->rleSize = v18;
      if ( v20 )
      {
        dctx->stage = (v15 & 1) + 3;
        return 0;
      }
      if ( (v15 & 1) != 0 )
      {
        if ( !dctx->fParams.checksumFlag )
          goto LABEL_32;
        dctx->expected = 4;
        dctx->stage = ZSTDds_checkChecksum;
      }
      else
      {
LABEL_52:
        dctx->expected = 3;
        dctx->stage = ZSTDds_decodeBlockHeader;
      }
      return 0;
    case ZSTDds_decompressBlock:
    case ZSTDds_decompressLastBlock:
      bType = dctx->bType;
      if ( bType == bt_raw )
      {
        v5 = -70;
        if ( srcSize > dstCapacity )
          return v5;
        memcpy(dst, src, srcSize);
        if ( rleSize <= 0xFFFFFFFFFFFFFF88LL )
          goto LABEL_10;
        return rleSize;
      }
      if ( bType == bt_rle )
      {
        if ( srcSize != 1 )
          return v5;
        rleSize = dctx->rleSize;
        v5 = -70;
        if ( rleSize > dstCapacity )
          return v5;
        memset(dst, *(unsigned __int8 *)src, dctx->rleSize);
        if ( rleSize <= 0xFFFFFFFFFFFFFF88LL )
          goto LABEL_10;
        return rleSize;
      }
      if ( bType != bt_compressed )
        return -20;
      rleSize = ZSTD_decompressBlock_internal(dctx, dst, dstCapacity, src, srcSize, 1);
      if ( rleSize > 0xFFFFFFFFFFFFFF88LL )
        return rleSize;
LABEL_10:
      dctx->decodedSize += rleSize;
      if ( dctx->fParams.checksumFlag )
        ZSTD_XXH64_update(&dctx->xxhState, dst, rleSize);
      if ( dctx->stage == ZSTDds_decompressLastBlock )
      {
        frameContentSize = dctx->fParams.frameContentSize;
        if ( frameContentSize == -1 || (v5 = -20, dctx->decodedSize == frameContentSize) )
        {
          if ( dctx->fParams.checksumFlag )
          {
            dctx->expected = 4;
            dctx->stage = ZSTDds_checkChecksum;
          }
          else
          {
            dctx->expected = 0;
            dctx->stage = ZSTDds_getFrameHeaderSize;
          }
          return rleSize;
        }
      }
      else
      {
        dctx->stage = ZSTDds_decodeBlockHeader;
        dctx->expected = 3;
        dctx->previousDstEnd = (char *)dst + rleSize;
        return rleSize;
      }
      return v5;
    case ZSTDds_checkChecksum:
      v5 = -22;
      if ( *(_DWORD *)src == (unsigned int)ZSTD_XXH64_digest(&dctx->xxhState) )
        goto LABEL_32;
      return v5;
    case ZSTDds_decodeSkippableHeader:
      memcpy(&dctx->headerBuffer[8 - srcSize], src, srcSize);
      dctx->expected = *(unsigned int *)&dctx->headerBuffer[4];
      dctx->stage = ZSTDds_skipFrame;
      return 0;
    case ZSTDds_skipFrame:
LABEL_32:
      dctx->expected = 0;
      dctx->stage = ZSTDds_getFrameHeaderSize;
      return 0;
    default:
      return -1;
  }
}


// Address: 0x13aed70 | Name: ZSTD_decompressBegin
size_t __fastcall ZSTD_decompressBegin(ZSTD_DCtx *dctx)
{
  dctx->expected = 4LL * (dctx->format != ZSTD_f_zstd1_magicless) + 1;
  dctx->stage = ZSTDds_getFrameHeaderSize;
  dctx->decodedSize = 0;
  *(_OWORD *)&dctx->vBase = 0;
  *(_OWORD *)&dctx->previousDstEnd = 0;
  dctx->entropy.hufTable[0] = 201326604;
  *(_QWORD *)&dctx->litEntropy = 0;
  dctx->dictID = 0;
  dctx->entropy.rep[2] = repStartValue[2];
  *(_QWORD *)dctx->entropy.rep = *(_QWORD *)repStartValue;
  dctx->LLTptr = dctx->entropy.LLTable;
  dctx->MLTptr = dctx->entropy.MLTable;
  dctx->OFTptr = dctx->entropy.OFTable;
  dctx->HUFptr = dctx->entropy.hufTable;
  return 0;
}


// Address: 0x13aee20 | Name: ZSTD_decompressBegin_usingDict
size_t __fastcall ZSTD_decompressBegin_usingDict(ZSTD_DCtx *dctx, const void *dict, size_t dictSize)
{
  HUF_DTable *hufTable; // rax
  ZSTD_entropyDTables_t *p_entropy; // rdi
  size_t result; // rax
  size_t Entropy; // rcx
  char *v9; // rcx
  const void *previousDstEnd; // rax
  _BYTE *base; // rdx

  dctx->expected = 4LL * (dctx->format != ZSTD_f_zstd1_magicless) + 1;
  dctx->stage = ZSTDds_getFrameHeaderSize;
  dctx->decodedSize = 0;
  hufTable = dctx->entropy.hufTable;
  p_entropy = &dctx->entropy;
  *(_OWORD *)&dctx->vBase = 0;
  *(_OWORD *)&dctx->previousDstEnd = 0;
  dctx->entropy.hufTable[0] = 201326604;
  *(_QWORD *)&dctx->litEntropy = 0;
  dctx->dictID = 0;
  dctx->entropy.rep[2] = repStartValue[2];
  *(_QWORD *)dctx->entropy.rep = *(_QWORD *)repStartValue;
  dctx->LLTptr = (const FSE_DTable *)p_entropy;
  dctx->MLTptr = dctx->entropy.MLTable;
  dctx->OFTptr = dctx->entropy.OFTable;
  dctx->HUFptr = hufTable;
  result = 0;
  if ( dict && dictSize )
  {
    if ( dictSize > 7 && *(_DWORD *)dict == -332356553 )
    {
      dctx->dictID = *((_DWORD *)dict + 1);
      Entropy = ZSTD_loadEntropy(p_entropy, dict, dictSize);
      result = -30;
      if ( Entropy > 0xFFFFFFFFFFFFFF88LL )
        return result;
      v9 = (char *)dict + Entropy;
      *(_QWORD *)&dctx->litEntropy = 0x100000001LL;
      previousDstEnd = dctx->previousDstEnd;
      base = dctx->base;
      dctx->dictEnd = previousDstEnd;
      dctx->vBase = &v9[base - (_BYTE *)previousDstEnd];
      dctx->base = v9;
    }
    else
    {
      dctx->dictEnd = 0;
      dctx->vBase = dict;
      dctx->base = dict;
    }
    dctx->previousDstEnd = (char *)dict + dictSize;
    return 0;
  }
  return result;
}


// Address: 0x13aef90 | Name: ZSTD_decompressBegin_usingDDict
size_t __fastcall ZSTD_decompressBegin_usingDDict(ZSTD_DCtx *dstDCtx, const ZSTD_DDict *ddict)
{
  char *dictContent; // rax
  char *v3; // rax

  dstDCtx->expected = 4LL * (dstDCtx->format != ZSTD_f_zstd1_magicless) + 1;
  dstDCtx->stage = ZSTDds_getFrameHeaderSize;
  dstDCtx->decodedSize = 0;
  *(_OWORD *)&dstDCtx->vBase = 0;
  *(_OWORD *)&dstDCtx->previousDstEnd = 0;
  dstDCtx->entropy.hufTable[0] = 201326604;
  *(_QWORD *)&dstDCtx->litEntropy = 0;
  dstDCtx->dictID = 0;
  dstDCtx->entropy.rep[2] = repStartValue[2];
  *(_QWORD *)dstDCtx->entropy.rep = *(_QWORD *)repStartValue;
  dstDCtx->LLTptr = dstDCtx->entropy.LLTable;
  dstDCtx->MLTptr = dstDCtx->entropy.MLTable;
  dstDCtx->OFTptr = dstDCtx->entropy.OFTable;
  dstDCtx->HUFptr = dstDCtx->entropy.hufTable;
  if ( ddict )
  {
    dstDCtx->dictID = ddict->dictID;
    dictContent = (char *)ddict->dictContent;
    dstDCtx->base = dictContent;
    dstDCtx->vBase = dictContent;
    v3 = &dictContent[ddict->dictSize];
    dstDCtx->dictEnd = v3;
    dstDCtx->previousDstEnd = v3;
    if ( ddict->entropyPresent )
    {
      *(_QWORD *)&dstDCtx->litEntropy = 0x100000001LL;
      dstDCtx->LLTptr = ddict->entropy.LLTable;
      dstDCtx->MLTptr = ddict->entropy.MLTable;
      dstDCtx->OFTptr = ddict->entropy.OFTable;
      dstDCtx->HUFptr = ddict->entropy.hufTable;
      dstDCtx->entropy.rep[0] = ddict->entropy.rep[0];
      dstDCtx->entropy.rep[1] = ddict->entropy.rep[1];
      dstDCtx->entropy.rep[2] = ddict->entropy.rep[2];
      return 0;
    }
    *(_QWORD *)&dstDCtx->litEntropy = 0;
  }
  return 0;
}


// Address: 0x13af0f0 | Name: ZSTD_createDDict_advanced
ZSTD_customMem *__fastcall ZSTD_createDDict_advanced(
        void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_customMem customMem)
{
  ZSTD_customMem *v6; // rax
  ZSTD_customMem *v7; // rbx
  __int64 (__fastcall *customAlloc)(void *, size_t); // rax
  void *(*v9)(void *, size_t); // rax
  _DWORD *v10; // rsi
  void (__fastcall *customFree)(void *, ZSTD_customMem *); // rbp
  void *opaque; // r14

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  v6 = customMem.customAlloc
     ? (ZSTD_customMem *)customMem.customAlloc(customMem.opaque, 23640)
     : (ZSTD_customMem *)malloc(0x5C58u);
  v7 = v6;
  if ( !v6 )
    return 0;
  v6[984] = customMem;
  if ( dictSize && dict && dictLoadMethod != ZSTD_dlm_byRef )
  {
    customAlloc = (__int64 (__fastcall *)(void *, size_t))v6[984].customAlloc;
    if ( customAlloc )
      v9 = (void *(*)(void *, size_t))customAlloc(v7[984].opaque, dictSize);
    else
      v9 = (void *(*)(void *, size_t))malloc(dictSize);
    v7->customAlloc = v9;
    v7->customFree = (ZSTD_freeFunction)v9;
    if ( !v9 )
    {
      customFree = (void (__fastcall *)(void *, ZSTD_customMem *))v7[984].customFree;
      if ( customFree )
      {
        opaque = v7[984].opaque;
LABEL_25:
        customFree(opaque, v7);
        return 0;
      }
LABEL_27:
      free(v7);
      return 0;
    }
    memcpy(v9, dict, dictSize);
  }
  else
  {
    v6->customAlloc = 0;
    v6->customFree = (ZSTD_freeFunction)dict;
  }
  v7->opaque = (void *)dictSize;
  HIDWORD(v7[214].opaque) = 201326604;
  *(ZSTD_freeFunction *)((char *)&v7[983].customFree + 4) = 0;
  if ( dictSize >= 8 )
  {
    v10 = v7->customFree;
    if ( *v10 == -332356553 )
    {
      HIDWORD(v7[983].customFree) = v10[1];
      if ( ZSTD_loadEntropy((ZSTD_entropyDTables_t *)&v7[1], v10, dictSize) <= 0xFFFFFFFFFFFFFF88LL )
      {
        LODWORD(v7[983].opaque) = 1;
        return v7;
      }
      customFree = (void (__fastcall *)(void *, ZSTD_customMem *))v7[984].customFree;
      opaque = v7[984].opaque;
      if ( v7->customAlloc )
      {
        if ( customFree )
        {
          ((void (__fastcall *)(void *))customFree)(v7[984].opaque);
          goto LABEL_25;
        }
        free(v7->customAlloc);
      }
      else if ( customFree )
      {
        goto LABEL_25;
      }
      goto LABEL_27;
    }
  }
  return v7;
}


// Address: 0x13af280 | Name: ZSTD_createDDict
ZSTD_DDict *__fastcall ZSTD_createDDict(const void *dict, size_t dictSize)
{
  ZSTD_customMem customMem; // [rsp+0h] [rbp-38h] BYREF

  memset(&customMem, 0, sizeof(customMem));
  return (ZSTD_DDict *)ZSTD_createDDict_advanced((void *)dict, dictSize, ZSTD_dlm_byCopy, customMem);
}


// Address: 0x13af2c0 | Name: ZSTD_createDDict_byReference
ZSTD_DDict *__fastcall ZSTD_createDDict_byReference(const void *dictBuffer, size_t dictSize)
{
  ZSTD_customMem customMem; // [rsp+0h] [rbp-38h] BYREF

  memset(&customMem, 0, sizeof(customMem));
  return (ZSTD_DDict *)ZSTD_createDDict_advanced((void *)dictBuffer, dictSize, ZSTD_dlm_byRef, customMem);
}


// Address: 0x13af300 | Name: ZSTD_initStaticDDict
ZSTD_DDict *__fastcall ZSTD_initStaticDDict(
        void *workspace,
        size_t workspaceSize,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod)
{
  ZSTD_DDict *v5; // rbx
  size_t v7; // rax
  size_t v8; // rcx

  v5 = (ZSTD_DDict *)workspace;
  if ( ((unsigned __int8)workspace & 7) != 0 )
    return 0;
  v7 = dictSize + 23640;
  v8 = 23640;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    v8 = v7;
  if ( v8 > workspaceSize )
    return 0;
  if ( dictLoadMethod == ZSTD_dlm_byCopy )
  {
    memcpy((char *)workspace + 23640, dict, dictSize);
    dict = (char *)workspace + 23640;
  }
  *(_QWORD *)workspace = 0;
  *((_QWORD *)workspace + 1) = dict;
  *((_QWORD *)workspace + 2) = dictSize;
  *((_DWORD *)workspace + 1289) = 201326604;
  *(_QWORD *)((char *)workspace + 23604) = 0;
  if ( dictSize >= 8 && *(_DWORD *)dict == -332356553 )
  {
    *((_DWORD *)workspace + 5901) = *((_DWORD *)dict + 1);
    if ( ZSTD_loadEntropy((ZSTD_entropyDTables_t *)((char *)workspace + 24), dict, dictSize) <= 0xFFFFFFFFFFFFFF88LL )
    {
      *((_DWORD *)workspace + 5902) = 1;
      return v5;
    }
    return 0;
  }
  return v5;
}


// Address: 0x13af3b0 | Name: ZSTD_estimateDDictSize
size_t __fastcall ZSTD_estimateDDictSize(size_t dictSize, ZSTD_dictLoadMethod_e dictLoadMethod)
{
  size_t result; // rax

  result = 23640;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    return dictSize + 23640;
  return result;
}


// Address: 0x13af3d0 | Name: ZSTD_getDictID_fromDict
unsigned int __fastcall ZSTD_getDictID_fromDict(const void *dict, size_t dictSize)
{
  unsigned int result; // eax

  result = 0;
  if ( dictSize >= 8 && *(_DWORD *)dict == -332356553 )
    return *((_DWORD *)dict + 1);
  return result;
}


// Address: 0x13af3f0 | Name: ZSTD_getDictID_fromDDict
unsigned int __fastcall ZSTD_getDictID_fromDDict(const ZSTD_DDict *ddict)
{
  unsigned int result; // eax
  _DWORD *dictContent; // rcx

  result = 0;
  if ( ddict && ddict->dictSize >= 8 )
  {
    dictContent = ddict->dictContent;
    if ( *dictContent == -332356553 )
      return dictContent[1];
  }
  return result;
}


// Address: 0x13af410 | Name: ZSTD_getDictID_fromFrame
unsigned int __fastcall ZSTD_getDictID_fromFrame(const void *src, size_t srcSize)
{
  unsigned int v2; // ebx
  ZSTD_frameHeader v4; // [rsp+0h] [rbp-38h] BYREF

  memset(&v4, 0, sizeof(v4));
  v2 = 0;
  if ( ZSTD_getFrameHeader_internal(&v4, src, srcSize, ZSTD_f_zstd1) < 0xFFFFFFFFFFFFFF89LL )
    return v4.dictID;
  return v2;
}


// Address: 0x13af460 | Name: ZSTD_decompress_usingDDict
size_t __fastcall ZSTD_decompress_usingDDict(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_DDict *ddict)
{
  return ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, (unsigned __int8 *)src, srcSize, 0, 0, ddict);
}


// Address: 0x13af480 | Name: ZSTD_createDStream
ZSTD_DStream *__cdecl ZSTD_createDStream()
{
  ZSTD_DStream *result; // rax

  result = (ZSTD_DStream *)malloc(0x25DD8u);
  if ( !result )
    return 0;
  result->legacyContext = 0;
  result->previousLegacyVersion = 0;
  result->format = ZSTD_f_zstd1;
  result->staticSize = 0;
  *(_OWORD *)&result->customMem.customAlloc = 0;
  result->customMem.opaque = 0;
  result->maxWindowSize = 134217729;
  result->outBuffSize = 0;
  *(_OWORD *)&result->ddictLocal = 0;
  result->streamStage = zdss_init;
  *(_OWORD *)&result->inBuff = 0;
  return result;
}


// Address: 0x13af510 | Name: ZSTD_createDStream_advanced
ZSTD_DStream *__cdecl ZSTD_createDStream_advanced(ZSTD_customMem customMem)
{
  ZSTD_DStream *result; // rax

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  if ( customMem.customAlloc )
  {
    result = (ZSTD_DStream *)customMem.customAlloc(customMem.opaque, 155096);
    if ( !result )
      return 0;
  }
  else
  {
    result = (ZSTD_DStream *)malloc(0x25DD8u);
    if ( !result )
      return 0;
  }
  result->customMem = customMem;
  result->legacyContext = 0;
  result->previousLegacyVersion = 0;
  result->format = ZSTD_f_zstd1;
  result->staticSize = 0;
  result->maxWindowSize = 134217729;
  result->outBuffSize = 0;
  *(_OWORD *)&result->ddictLocal = 0;
  result->streamStage = zdss_init;
  *(_OWORD *)&result->inBuff = 0;
  return result;
}


// Address: 0x13af5e0 | Name: ZSTD_initStaticDStream
ZSTD_DStream *__fastcall ZSTD_initStaticDStream(void *workspace, size_t workspaceSize)
{
  ZSTD_DStream *result; // rax

  result = 0;
  if ( workspaceSize >= 0x25DD8 && ((unsigned __int8)workspace & 7) == 0 )
  {
    *((_DWORD *)workspace + 5955) = 0;
    *((_QWORD *)workspace + 2991) = 134217729;
    *((_QWORD *)workspace + 2993) = 0;
    *(_OWORD *)((char *)workspace + 23880) = 0;
    *((_DWORD *)workspace + 5974) = 0;
    *((_QWORD *)workspace + 2989) = 0;
    *((_QWORD *)workspace + 2984) = workspaceSize;
    *((_QWORD *)workspace + 2988) = (char *)workspace + 155096;
    return (ZSTD_DStream *)workspace;
  }
  return result;
}


// Address: 0x13af650 | Name: ZSTD_freeDStream
// Alternative name is 'j_ZSTD_freeDCtx'
// attributes: thunk
size_t __fastcall ZSTD_freeDStream(ZSTD_DStream *zds)
{
  return ZSTD_freeDCtx(zds);
}


// Address: 0x13af660 | Name: ZSTD_DStreamInSize
size_t __cdecl ZSTD_DStreamInSize()
{
  return 131075;
}


// Address: 0x13af670 | Name: ZSTD_DStreamOutSize
size_t __cdecl ZSTD_DStreamOutSize()
{
  return 0x20000;
}


// Address: 0x13af680 | Name: ZSTD_initDStream_usingDict
size_t __fastcall ZSTD_initDStream_usingDict(ZSTD_DStream *zds, const void *dict, size_t dictSize)
{
  ZSTD_DDict *ddictLocal; // r12
  void (__fastcall *customFree)(void *); // rbp
  void *opaque; // r13
  ZSTD_DDict *DDict_advanced; // rax
  ZSTD_customMem customMem; // [rsp+0h] [rbp-68h] BYREF

  zds->streamStage = zdss_loadHeader;
  zds->inPos = 0;
  *(_OWORD *)&zds->outStart = 0;
  zds->lhSize = 0;
  ddictLocal = zds->ddictLocal;
  if ( ddictLocal )
  {
    customFree = (void (__fastcall *)(void *))ddictLocal->cMem.customFree;
    opaque = ddictLocal->cMem.opaque;
    if ( ddictLocal->dictBuffer )
    {
      if ( customFree )
      {
        customFree(ddictLocal->cMem.opaque);
LABEL_6:
        ((void (__fastcall *)(void *, ZSTD_DDict *))customFree)(opaque, ddictLocal);
        goto LABEL_7;
      }
      free(ddictLocal->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(ddictLocal);
    if ( !dict )
      goto LABEL_13;
    goto LABEL_8;
  }
LABEL_7:
  if ( !dict )
  {
LABEL_13:
    zds->ddictLocal = 0;
    DDict_advanced = 0;
    goto LABEL_14;
  }
LABEL_8:
  if ( dictSize < 8 )
    goto LABEL_13;
  memset(&customMem, 0, sizeof(customMem));
  DDict_advanced = (ZSTD_DDict *)ZSTD_createDDict_advanced((void *)dict, dictSize, ZSTD_dlm_byCopy, customMem);
  zds->ddictLocal = DDict_advanced;
  if ( !DDict_advanced )
    return -64;
LABEL_14:
  zds->ddict = DDict_advanced;
  *(_QWORD *)&zds->legacyVersion = 0;
  return 5;
}


// Address: 0x13af7a0 | Name: ZSTD_initDStream
size_t __fastcall ZSTD_initDStream(ZSTD_DStream *zds)
{
  __int128 v1; // xmm0
  ZSTD_DDict *ddictLocal; // r14
  void (__fastcall *customFree)(void *); // r13
  void *opaque; // r15

  zds->streamStage = zdss_loadHeader;
  zds->inPos = 0;
  v1 = 0;
  *(_OWORD *)&zds->outStart = 0;
  zds->lhSize = 0;
  ddictLocal = zds->ddictLocal;
  if ( ddictLocal )
  {
    customFree = (void (__fastcall *)(void *))ddictLocal->cMem.customFree;
    opaque = ddictLocal->cMem.opaque;
    if ( ddictLocal->dictBuffer )
    {
      if ( customFree )
      {
        customFree(ddictLocal->cMem.opaque);
LABEL_6:
        ((void (__fastcall *)(void *, ZSTD_DDict *))customFree)(opaque, ddictLocal);
LABEL_9:
        v1 = 0;
        goto LABEL_10;
      }
      free(ddictLocal->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(ddictLocal);
    goto LABEL_9;
  }
LABEL_10:
  *(_QWORD *)&zds->legacyVersion = 0;
  *(_OWORD *)&zds->ddictLocal = v1;
  return 5;
}


// Address: 0x13af850 | Name: ZSTD_initDStream_usingDDict
size_t __fastcall ZSTD_initDStream_usingDDict(ZSTD_DStream *zds, const ZSTD_DDict *ddict)
{
  ZSTD_DDict *ddictLocal; // r15
  void (__fastcall *customFree)(void *); // r13
  void *opaque; // r12

  zds->streamStage = zdss_loadHeader;
  zds->inPos = 0;
  *(_OWORD *)&zds->outStart = 0;
  zds->lhSize = 0;
  ddictLocal = zds->ddictLocal;
  if ( ddictLocal )
  {
    customFree = (void (__fastcall *)(void *))ddictLocal->cMem.customFree;
    opaque = ddictLocal->cMem.opaque;
    if ( ddictLocal->dictBuffer )
    {
      if ( customFree )
      {
        customFree(ddictLocal->cMem.opaque);
LABEL_6:
        ((void (__fastcall *)(void *, ZSTD_DDict *))customFree)(opaque, ddictLocal);
        goto LABEL_9;
      }
      free(ddictLocal->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(ddictLocal);
  }
LABEL_9:
  *(_QWORD *)&zds->legacyVersion = 0;
  zds->ddictLocal = 0;
  zds->ddict = ddict;
  return 5;
}


// Address: 0x13af910 | Name: ZSTD_resetDStream
size_t __fastcall ZSTD_resetDStream(ZSTD_DStream *zds)
{
  zds->streamStage = zdss_loadHeader;
  zds->inPos = 0;
  *(_QWORD *)&zds->legacyVersion = 0;
  *(_OWORD *)&zds->outStart = 0;
  zds->lhSize = 0;
  return 5;
}


// Address: 0x13af950 | Name: ZSTD_setDStreamParameter
size_t __fastcall ZSTD_setDStreamParameter(
        ZSTD_DStream *zds,
        ZSTD_DStreamParameter_e paramType,
        unsigned int paramValue)
{
  size_t result; // rax

  result = -60;
  if ( zds->streamStage <= (unsigned int)zdss_loadHeader )
  {
    result = -40;
    if ( paramType == DStream_p_maxWindowSize )
    {
      zds->maxWindowSize = paramValue == 0 ? -1 : paramValue;
      return 0;
    }
  }
  return result;
}


// Address: 0x13af980 | Name: ZSTD_DCtx_setMaxWindowSize
size_t __fastcall ZSTD_DCtx_setMaxWindowSize(ZSTD_DCtx *dctx, size_t maxWindowSize)
{
  size_t result; // rax

  result = -60;
  if ( dctx->streamStage <= (unsigned int)zdss_loadHeader )
  {
    dctx->maxWindowSize = maxWindowSize;
    return 0;
  }
  return result;
}


// Address: 0x13af9a0 | Name: ZSTD_DCtx_setFormat
size_t __fastcall ZSTD_DCtx_setFormat(ZSTD_DCtx *dctx, ZSTD_format_e format)
{
  size_t result; // rax

  result = -60;
  if ( dctx->streamStage <= (unsigned int)zdss_loadHeader )
  {
    dctx->format = format;
    return 0;
  }
  return result;
}


// Address: 0x13af9c0 | Name: ZSTD_sizeof_DStream
size_t __fastcall ZSTD_sizeof_DStream(const ZSTD_DStream *zds)
{
  ZSTD_DDict *ddictLocal; // rcx
  __int64 v2; // rax

  if ( !zds )
    return 0;
  ddictLocal = zds->ddictLocal;
  if ( ddictLocal )
  {
    if ( ddictLocal->dictBuffer )
      v2 = ddictLocal->dictSize + 178736;
    else
      v2 = 178736;
  }
  else
  {
    v2 = 155096;
  }
  return zds->outBuffSize + zds->inBuffSize + v2;
}


// Address: 0x13afa00 | Name: ZSTD_decodingBufferSize_min
size_t __fastcall ZSTD_decodingBufferSize_min(unsigned __int64 windowSize, unsigned __int64 frameContentSize)
{
  unsigned __int64 v2; // rax
  size_t result; // rax

  v2 = 0x20000;
  if ( windowSize < 0x20000 )
    v2 = windowSize;
  result = windowSize + v2 + 16;
  if ( result > frameContentSize )
    return frameContentSize;
  return result;
}


// Address: 0x13afa20 | Name: ZSTD_estimateDStreamSize
size_t __fastcall ZSTD_estimateDStreamSize(size_t windowSize)
{
  size_t v1; // rax

  v1 = 0x20000;
  if ( windowSize < 0x20000 )
    v1 = windowSize;
  return windowSize + 2 * v1 + 155112;
}


// Address: 0x13afa40 | Name: ZSTD_estimateDStreamSize_fromFrame
size_t __fastcall ZSTD_estimateDStreamSize_fromFrame(const void *src, size_t srcSize)
{
  size_t result; // rax
  size_t v3; // rcx
  unsigned __int64 windowSize; // rax
  ZSTD_frameHeader v5; // [rsp+0h] [rbp-28h] BYREF

  result = ZSTD_getFrameHeader_internal(&v5, src, srcSize, ZSTD_f_zstd1);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v3 = result;
    result = -72;
    if ( !v3 )
    {
      result = -16;
      if ( v5.windowSize <= 0x80000000 )
      {
        windowSize = 0x20000;
        if ( v5.windowSize < 0x20000 )
          windowSize = v5.windowSize;
        return v5.windowSize + 2 * windowSize + 155112;
      }
    }
  }
  return result;
}


// Address: 0x13afab0 | Name: ZSTD_decompressStream
size_t __fastcall ZSTD_decompressStream(ZSTD_DStream *zds, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  size_t pos; // r13
  size_t size; // rbx
  size_t v5; // r12
  size_t v7; // rdi
  size_t v8; // rbp
  size_t result; // rax
  char *v10; // r13
  char *v11; // rbx
  char *v12; // rdi
  char *v13; // rbp
  char *v14; // rsi
  char *v15; // rdx
  size_t lhSize; // rdx
  size_t FrameHeader_internal; // rax
  size_t v18; // rax
  size_t v19; // rbp
  signed __int64 v20; // rbx
  size_t expected; // r15
  size_t v22; // r15
  size_t v23; // rax
  const ZSTD_DDict *ddict; // rax
  ZSTD_format_e format; // ecx
  char *dictContent; // rdx
  char *v27; // rdx
  size_t v28; // rcx
  ZSTD_dStage v29; // eax
  size_t v30; // rax
  unsigned int dictID; // eax
  __m128i si128; // xmm0
  __int128 v33; // xmm1
  size_t windowSize; // rax
  size_t blockSizeMax; // rbx
  __int64 v36; // rdx
  size_t frameContentSize; // rbp
  size_t staticSize; // rax
  char *inBuff; // rax
  ZSTD_freeFunction customFree; // rax
  ZSTD_allocFunction customAlloc; // rax
  size_t inPos; // rdi
  size_t v43; // rbp
  char *v44; // rdi
  size_t v45; // r12
  bool v46; // cf
  size_t v47; // rbx
  ZSTD_dStage v48; // ebx
  size_t v49; // rax
  ZSTD_dStage stage; // ebx
  size_t outStart; // rax
  size_t v52; // rdx
  size_t v53; // rax
  bool v54; // zf
  char *v55; // rax
  unsigned __int64 v56; // rcx
  __int16 v57; // dx
  char v58; // bl
  unsigned __int64 v59; // rsi
  unsigned __int64 v60; // rsi
  size_t v61; // rsi
  size_t outEnd; // r12
  size_t v63; // r12
  char *v64; // rsi
  size_t v65; // r15
  size_t v66; // r15
  size_t outBuffSize; // rax
  size_t v68; // rbx
  __int64 v69; // rcx
  ZSTD_inBuffer *v70; // rax
  size_t v71; // r13
  size_t v72; // rax
  size_t v73; // rcx
  size_t v74; // rcx
  U32 hostageByte; // eax
  _DWORD *v77; // [rsp+10h] [rbp-118h]
  char *dest; // [rsp+18h] [rbp-110h]
  char *v79; // [rsp+20h] [rbp-108h]
  size_t srcSize; // [rsp+28h] [rbp-100h]
  size_t n; // [rsp+30h] [rbp-F8h]
  ZSTD_frameHeader *zfhPtr; // [rsp+38h] [rbp-F0h]
  size_t *p_outStart; // [rsp+40h] [rbp-E8h]
  BYTE *src; // [rsp+48h] [rbp-E0h]
  char *v85; // [rsp+50h] [rbp-D8h]
  char *v86; // [rsp+58h] [rbp-D0h]
  ZSTD_frameHeader v88; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-60h]
  __int128 v90; // [rsp+D0h] [rbp-58h]
  __m128i v91; // [rsp+E0h] [rbp-48h]

  pos = input->pos;
  size = input->size;
  if ( pos > size )
    return -72;
  v7 = output->pos;
  v8 = output->size;
  v5 = -70;
  if ( v7 > v8 )
    return v5;
  v10 = (char *)input->src + pos;
  v11 = (char *)input->src + size;
  v12 = (char *)output->dst + v7;
  v13 = (char *)output->dst + v8;
  p_outStart = &zds->outStart;
  zfhPtr = &zds->fParams;
  src = zds->headerBuffer;
  srcSize = v11 - v10;
  v91 = _mm_slli_si128((__m128i)0x60EA27EEADC0B5D6uLL, 8);
  v90 = 0xC2B2AE3D27D4EB4FLL;
  v77 = v10;
  v14 = v13;
  v86 = v12;
  v15 = v12;
  v79 = v11;
  v85 = v13;
LABEL_6:
  dest = v15;
  n = v14 - v15;
  while ( 2 )
  {
    switch ( zds->streamStage )
    {
      case zdss_init:
        zds->streamStage = zdss_loadHeader;
        zds->inPos = 0;
        *(_QWORD *)&zds->legacyVersion = 0;
        *(_OWORD *)p_outStart = 0;
        zds->lhSize = 0;
        lhSize = 0;
        goto LABEL_11;
      case zdss_loadHeader:
        lhSize = zds->lhSize;
LABEL_11:
        FrameHeader_internal = ZSTD_getFrameHeader_internal(zfhPtr, src, lhSize, zds->format);
        v5 = FrameHeader_internal;
        if ( FrameHeader_internal > 0xFFFFFFFFFFFFFF88LL )
          return v5;
        if ( FrameHeader_internal )
        {
          v18 = zds->lhSize;
          v19 = v5 - v18;
          v20 = v11 - v10;
          if ( v5 - v18 > v20 )
          {
            if ( v20 > 0 )
            {
              memcpy(&zds->headerBuffer[v18], v10, v20);
              v68 = zds->lhSize + v20;
              zds->lhSize = v68;
              v18 = v68;
            }
            v69 = 6;
            if ( v5 > 6 )
              v69 = v5;
            input->pos = input->size;
            return v69 + 3 - v18;
          }
          memcpy(&zds->headerBuffer[v18], v10, v5 - v18);
          zds->lhSize = v5;
          v10 += v19;
          v11 = v79;
          continue;
        }
        if ( !zfhPtr->frameContentSize || !zds->fParams.windowSize || n < zfhPtr->frameContentSize )
          goto LABEL_26;
        if ( srcSize >= 8 && (*v77 & 0xFFFFFFF0) == 0x184D2A50 )
        {
          v22 = (unsigned int)v77[1] + 8LL;
          if ( v22 <= srcSize )
            goto LABEL_130;
          goto LABEL_26;
        }
        v23 = ZSTD_getFrameHeader_internal(&v88, v77, srcSize, ZSTD_f_zstd1);
        v22 = v23;
        if ( v23 > 0xFFFFFFFFFFFFFF88LL )
          goto LABEL_25;
        v22 = -72;
        if ( v23 )
          goto LABEL_25;
        v55 = (char *)v77 + v88.headerSize;
        v56 = srcSize - v88.headerSize;
        do
        {
          if ( v56 < 3 )
            goto LABEL_25;
          v57 = *(_WORD *)v55;
          v58 = ((unsigned __int8)*(_WORD *)v55 >> 1) & 3;
          if ( v58 == 1 )
          {
            v59 = 1;
          }
          else
          {
            if ( v58 == 3 )
            {
              v22 = -20;
              if ( srcSize >= 0xFFFFFFFFFFFFFFECLL )
                goto LABEL_130;
              goto LABEL_26;
            }
            v59 = (((unsigned __int64)(unsigned __int8)v55[2] << 16) | *(unsigned __int16 *)v55) >> 3;
          }
          v60 = v59 + 3;
          v46 = v56 < v60;
          v56 -= v60;
          if ( v46 )
            goto LABEL_25;
          v55 += v60;
        }
        while ( (v57 & 1) == 0 );
        if ( !v88.checksumFlag )
          goto LABEL_93;
        if ( v56 < 4 )
        {
LABEL_25:
          if ( v22 <= srcSize )
            goto LABEL_130;
          goto LABEL_26;
        }
        v55 += 4;
LABEL_93:
        v22 = v55 - (char *)v77;
        if ( v55 - (char *)v77 > srcSize )
        {
LABEL_26:
          ddict = zds->ddict;
          format = zds->format;
          zds->expected = 4LL * (format != ZSTD_f_zstd1_magicless) + 1;
          zds->stage = ZSTDds_getFrameHeaderSize;
          zds->decodedSize = 0;
          *(_OWORD *)&zds->vBase = 0;
          *(_OWORD *)&zds->previousDstEnd = 0;
          zds->entropy.hufTable[0] = 201326604;
          *(_QWORD *)&zds->litEntropy = 0;
          zds->dictID = 0;
          zds->entropy.rep[2] = repStartValue[2];
          *(_QWORD *)zds->entropy.rep = *(_QWORD *)repStartValue;
          zds->LLTptr = zds->entropy.LLTable;
          zds->MLTptr = zds->entropy.MLTable;
          zds->OFTptr = zds->entropy.OFTable;
          zds->HUFptr = zds->entropy.hufTable;
          if ( ddict )
          {
            zds->dictID = ddict->dictID;
            dictContent = (char *)ddict->dictContent;
            zds->base = dictContent;
            zds->vBase = dictContent;
            v27 = &dictContent[ddict->dictSize];
            zds->dictEnd = v27;
            zds->previousDstEnd = v27;
            if ( ddict->entropyPresent )
            {
              *(_QWORD *)&zds->litEntropy = 0x100000001LL;
              zds->LLTptr = ddict->entropy.LLTable;
              zds->MLTptr = ddict->entropy.MLTable;
              zds->OFTptr = ddict->entropy.OFTable;
              zds->HUFptr = ddict->entropy.hufTable;
              zds->entropy.rep[0] = ddict->entropy.rep[0];
              zds->entropy.rep[1] = ddict->entropy.rep[1];
              zds->entropy.rep[2] = ddict->entropy.rep[2];
            }
            else
            {
              *(_QWORD *)&zds->litEntropy = 0;
            }
          }
          if ( (*(_DWORD *)src & 0xFFFFFFF0) == 0x184D2A50 )
          {
            v28 = *(unsigned int *)&zds->headerBuffer[4];
            v29 = ZSTDds_skipFrame;
          }
          else
          {
            v30 = ZSTD_getFrameHeader_internal(zfhPtr, src, zds->lhSize, format);
            v5 = v30;
            if ( v30 > 0xFFFFFFFFFFFFFF88LL )
              return v5;
            if ( v30 )
              return -72;
            dictID = zds->fParams.dictID;
            if ( dictID && zds->dictID != dictID )
              return -32;
            v29 = ZSTDds_decodeBlockHeader;
            if ( zds->fParams.checksumFlag )
            {
              memset(&v88, 0, sizeof(v88));
              *(__m128i *)&zds->xxhState.total_len = v91;
              *(_OWORD *)&zds->xxhState.v2 = v90;
              zds->xxhState.v4 = 0x61C8864E7A143579LL;
              si128 = _mm_load_si128((const __m128i *)&v88);
              v33 = *(_OWORD *)&v88.blockSizeMax;
              *(_QWORD *)&zds->xxhState.memsize = *(_QWORD *)&v88.checksumFlag;
              *(_QWORD *)&zds->xxhState.reserved[1] = v89;
              *(_OWORD *)&zds->xxhState.mem64[2] = v33;
              *(__m128i *)zds->xxhState.mem64 = si128;
            }
            v28 = 3;
          }
          zds->expected = v28;
          zds->stage = v29;
          windowSize = zds->fParams.windowSize;
          if ( windowSize <= 0x400 )
            windowSize = 1024;
          zds->fParams.windowSize = windowSize;
          if ( windowSize > zds->maxWindowSize )
            return -16;
          blockSizeMax = zds->fParams.blockSizeMax;
          if ( (unsigned int)blockSizeMax <= 4 )
            blockSizeMax = 4;
          v36 = 0x20000;
          if ( windowSize < 0x20000 )
            v36 = windowSize;
          frameContentSize = windowSize + v36 + 16;
          if ( frameContentSize > zds->fParams.frameContentSize )
            frameContentSize = zds->fParams.frameContentSize;
          if ( zds->inBuffSize < blockSizeMax || zds->outBuffSize < frameContentSize )
          {
            staticSize = zds->staticSize;
            if ( staticSize )
            {
              if ( blockSizeMax + frameContentSize > staticSize - 155096 )
                return -64;
              inBuff = zds->inBuff;
            }
            else
            {
              if ( zds->inBuff )
              {
                customFree = zds->customMem.customFree;
                if ( customFree )
                  ((void (__fastcall *)(void *))customFree)(zds->customMem.opaque);
                else
                  free(zds->inBuff);
              }
              zds->inBuffSize = 0;
              zds->outBuffSize = 0;
              customAlloc = zds->customMem.customAlloc;
              if ( customAlloc )
                inBuff = (char *)customAlloc(zds->customMem.opaque, blockSizeMax + frameContentSize);
              else
                inBuff = (char *)malloc(blockSizeMax + frameContentSize);
              zds->inBuff = inBuff;
              if ( !inBuff )
                return -64;
            }
            zds->inBuffSize = blockSizeMax;
            zds->outBuff = &inBuff[blockSizeMax];
            zds->outBuffSize = frameContentSize;
          }
          zds->streamStage = zdss_read;
          v11 = v79;
LABEL_63:
          expected = zds->expected;
          if ( !expected )
          {
            zds->streamStage = zdss_init;
LABEL_114:
            v70 = input;
            goto LABEL_115;
          }
          if ( v11 - v10 >= expected )
          {
            stage = zds->stage;
            outStart = zds->outStart;
            if ( stage == ZSTDds_skipFrame )
              v52 = 0;
            else
              v52 = zds->outBuffSize - outStart;
            v53 = ZSTD_decompressContinue(zds, &zds->outBuff[outStart], v52, v10, zds->expected);
            v5 = v53;
            if ( v53 > 0xFFFFFFFFFFFFFF88LL )
              return v5;
            v10 += expected;
            v54 = stage == ZSTDds_skipFrame;
            v11 = v79;
            if ( v54 || v53 )
            {
              zds->outEnd = v53 + zds->outStart;
              zds->streamStage = zdss_flush;
            }
          }
          else
          {
            if ( v10 == v11 )
            {
              v10 = v11;
              goto LABEL_114;
            }
            zds->streamStage = zdss_load;
LABEL_67:
            inPos = zds->inPos;
            v43 = expected - inPos;
            if ( expected - inPos > zds->inBuffSize - inPos )
              return -20;
            v44 = &zds->inBuff[inPos];
            v45 = v11 - v10;
            v46 = v43 < v11 - v10;
            v47 = v11 - v10;
            if ( v46 )
              v47 = v43;
            memcpy(v44, v10, v47);
            v10 += v47;
            zds->inPos += v47;
            if ( v43 > v45 )
              goto LABEL_114;
            v48 = zds->stage;
            v49 = ZSTD_decompressContinue(
                    zds,
                    &zds->outBuff[zds->outStart],
                    zds->outBuffSize - zds->outStart,
                    zds->inBuff,
                    expected);
            v5 = v49;
            if ( v49 > 0xFFFFFFFFFFFFFF88LL )
              return v5;
            zds->inPos = 0;
            if ( v48 == ZSTDds_skipFrame || v49 )
            {
              v61 = zds->outStart;
              outEnd = v61 + v49;
              zds->outEnd = v61 + v49;
              zds->streamStage = zdss_flush;
LABEL_99:
              v63 = outEnd - v61;
              v64 = &zds->outBuff[v61];
              v65 = v63;
              if ( n < v63 )
                v65 = n;
              memcpy(dest, v64, v65);
              dest += v65;
              v66 = zds->outStart + v65;
              zds->outStart = v66;
              if ( n < v63 )
                goto LABEL_114;
              zds->streamStage = zdss_read;
              outBuffSize = zds->outBuffSize;
              v15 = dest;
              v11 = v79;
              v14 = v85;
              if ( outBuffSize < zds->fParams.frameContentSize && zds->fParams.blockSizeMax + v66 > outBuffSize )
                *(_OWORD *)p_outStart = 0;
              goto LABEL_6;
            }
            zds->streamStage = zdss_read;
            v11 = v79;
          }
          continue;
        }
LABEL_130:
        v5 = ZSTD_decompressMultiFrame(zds, dest, n, (unsigned __int8 *)v77, v22, 0, 0, zds->ddict);
        v70 = input;
        if ( v5 > 0xFFFFFFFFFFFFFF88LL )
          return v5;
        dest += v5;
        zds->expected = 0;
        zds->streamStage = zdss_init;
        v10 = (char *)v77 + v22;
LABEL_115:
        v71 = v70->pos + v10 - (char *)v77;
        v70->pos = v71;
        output->pos += dest - v86;
        v72 = zds->expected;
        if ( !v72 )
        {
          hostageByte = zds->hostageByte;
          if ( zds->outEnd != zds->outStart )
          {
            if ( !hostageByte )
            {
              input->pos = v71 - 1;
              zds->hostageByte = 1;
            }
            return 1;
          }
          if ( hostageByte )
          {
            if ( v71 >= input->size )
            {
              zds->streamStage = zdss_read;
              return 1;
            }
            input->pos = v71 + 1;
          }
          return 0;
        }
        v73 = v72 + 3LL * (zds->stage == ZSTDds_decompressBlock);
        v46 = v73 < zds->inPos;
        v74 = v73 - zds->inPos;
        result = -1;
        if ( !v46 )
          return v74;
        return result;
      case zdss_read:
        goto LABEL_63;
      case zdss_load:
        expected = zds->expected;
        goto LABEL_67;
      case zdss_flush:
        v61 = zds->outStart;
        outEnd = zds->outEnd;
        goto LABEL_99;
      default:
        return -1;
    }
  }
}


// Address: 0x13b0610 | Name: ZSTD_decompress_generic
// Alternative name is 'j_ZSTD_decompressStream'
// attributes: thunk
size_t __fastcall ZSTD_decompress_generic(ZSTD_DCtx *dctx, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  return ZSTD_decompressStream(dctx, output, input);
}


// Address: 0x13b0620 | Name: ZSTD_decompress_generic_simpleArgs
size_t __fastcall ZSTD_decompress_generic_simpleArgs(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        size_t *dstPos,
        const void *src,
        size_t srcSize,
        size_t *srcPos)
{
  size_t result; // rax
  ZSTD_inBuffer input; // [rsp+8h] [rbp-40h] BYREF
  ZSTD_outBuffer output; // [rsp+20h] [rbp-28h] BYREF

  output.dst = dst;
  output.size = dstCapacity;
  output.pos = *dstPos;
  input.src = src;
  input.size = srcSize;
  input.pos = *srcPos;
  result = ZSTD_decompressStream(dctx, &output, &input);
  *dstPos = output.pos;
  *srcPos = input.pos;
  return result;
}


// Address: 0x13b0680 | Name: ZSTD_DCtx_reset
void __fastcall ZSTD_DCtx_reset(ZSTD_DCtx *dctx)
{
  __int128 v1; // xmm0
  ZSTD_DDict *ddictLocal; // r14
  void (__fastcall *customFree)(void *); // r13
  void *opaque; // r15

  dctx->streamStage = zdss_loadHeader;
  dctx->inPos = 0;
  v1 = 0;
  *(_OWORD *)&dctx->outStart = 0;
  dctx->lhSize = 0;
  ddictLocal = dctx->ddictLocal;
  if ( ddictLocal )
  {
    customFree = (void (__fastcall *)(void *))ddictLocal->cMem.customFree;
    opaque = ddictLocal->cMem.opaque;
    if ( ddictLocal->dictBuffer )
    {
      if ( customFree )
      {
        customFree(ddictLocal->cMem.opaque);
LABEL_6:
        ((void (__fastcall *)(void *, ZSTD_DDict *))customFree)(opaque, ddictLocal);
LABEL_9:
        v1 = 0;
        goto LABEL_10;
      }
      free(ddictLocal->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(ddictLocal);
    goto LABEL_9;
  }
LABEL_10:
  *(_QWORD *)&dctx->legacyVersion = 0;
  *(_OWORD *)&dctx->ddictLocal = v1;
  dctx->format = ZSTD_f_zstd1;
  dctx->maxWindowSize = 134217729;
}


// Address: 0x13b8590 | Name: _ZL22ZSTD_execSequenceLast7PhS_5seq_tPPKhS2_S2_S2_S2_
size_t __fastcall ZSTD_execSequenceLast7(
        BYTE *op,
        BYTE *const oend,
        const BYTE **litPtr,
        const BYTE *litLimit,
        BYTE *base,
        const BYTE *const vBase,
        seq_t sequence,
        const BYTE *dictEnd)
{
  size_t matchLength; // rbx
  size_t v9; // r11
  BYTE *v10; // r10
  size_t result; // rax
  unsigned __int64 v13; // rdi
  BYTE *v14; // r15
  BYTE *v15; // rcx
  const BYTE *v17; // rbp
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  BYTE *v21; // rax
  unsigned __int64 v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rbp
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // rbp
  __int64 v29; // rsi
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  const BYTE *v33; // r8
  BYTE i; // al
  const BYTE *v35; // rax
  __int64 v36; // rbp
  const BYTE *v37; // rsi
  size_t v38; // rbx
  size_t v39; // rbx
  BYTE *v40; // rax
  unsigned __int64 v41; // r8
  __int64 v42; // rsi
  __int64 v43; // rdi
  size_t v44; // rbx
  __int64 v45; // rdx
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rdi
  __int64 v51; // rsi
  __int128 v52; // xmm1
  BYTE *v53; // r12
  BYTE *v54; // rax
  BYTE *v55; // [rsp+18h] [rbp-40h]
  BYTE *v56; // [rsp+18h] [rbp-40h]
  size_t v57; // [rsp+20h] [rbp-38h]

  matchLength = sequence.matchLength;
  v9 = sequence.matchLength + sequence.litLength;
  v10 = &op[sequence.matchLength + sequence.litLength];
  result = -70;
  if ( v10 <= oend )
  {
    v13 = (unsigned __int64)*litPtr;
    result = -20;
    if ( &(*litPtr)[sequence.litLength] <= litLimit )
    {
      v14 = &op[sequence.litLength];
      v15 = oend - 8;
      result = -1;
      if ( &op[sequence.litLength] > oend - 8 )
      {
        v17 = &v14[-sequence.offset];
        if ( v15 <= op )
        {
          v15 = op;
          goto LABEL_29;
        }
        v18 = ((unsigned __int64)&oend[-9LL - (_QWORD)op] >> 3) + 1;
        v55 = v10;
        if ( v18 >= 4
          && ((v19 = (unsigned __int64)&oend[-9LL - (_QWORD)op + 8] & 0xFFFFFFFFFFFFFFF8LL,
               v13 + v19 <= (unsigned __int64)op)
           || v13 >= (unsigned __int64)&op[v19]) )
        {
          v27 = v18 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v18 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v29 = 0;
          }
          else
          {
            v28 = (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v29 = 0;
            do
            {
              v30 = *(_OWORD *)(v13 + 8 * v29 + 16);
              *(_OWORD *)&op[8 * v29] = *(_OWORD *)(v13 + 8 * v29);
              *(_OWORD *)&op[8 * v29 + 16] = v30;
              v31 = *(_OWORD *)(v13 + 8 * v29 + 48);
              *(_OWORD *)&op[8 * v29 + 32] = *(_OWORD *)(v13 + 8 * v29 + 32);
              *(_OWORD *)&op[8 * v29 + 48] = v31;
              v29 += 8;
              v28 += 2LL;
            }
            while ( v28 );
          }
          if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v32 = *(_OWORD *)(v13 + 8 * v29 + 16);
            *(_OWORD *)&op[8 * v29] = *(_OWORD *)(v13 + 8 * v29);
            *(_OWORD *)&op[8 * v29 + 16] = v32;
          }
          v9 = sequence.matchLength + sequence.litLength;
          if ( v18 == v27 )
            goto LABEL_28;
          v20 = (unsigned __int64)&op[8 * v27];
          v13 += 8 * v27;
        }
        else
        {
          v20 = (unsigned __int64)op;
        }
        v21 = (BYTE *)(v20 + 8);
        if ( (unsigned __int64)v15 > v20 + 8 )
          v21 = v15;
        v22 = (unsigned __int64)&v21[~v20];
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v21 + ~(_DWORD)v20) >> 3) + 1) & 7) != 0 )
        {
          v23 = 0;
          v24 = 0;
          do
          {
            *(_QWORD *)(v20 + 8 * v23) = *(_QWORD *)(v13 + 8 * v23);
            v24 -= 8;
            ++v23;
          }
          while ( (((unsigned __int8)((unsigned int)((_DWORD)v21 + ~(_DWORD)v20) >> 3) + 1) & 7) != v23 );
          v20 -= v24;
          v13 -= v24;
        }
        v9 = sequence.matchLength + sequence.litLength;
        if ( v22 >= 0x38 )
        {
          v25 = 0;
          do
          {
            *(_QWORD *)(v20 + v25) = *(_QWORD *)(v13 + v25);
            *(_QWORD *)(v20 + v25 + 8) = *(_QWORD *)(v13 + v25 + 8);
            *(_QWORD *)(v20 + v25 + 16) = *(_QWORD *)(v13 + v25 + 16);
            *(_QWORD *)(v20 + v25 + 24) = *(_QWORD *)(v13 + v25 + 24);
            *(_QWORD *)(v20 + v25 + 32) = *(_QWORD *)(v13 + v25 + 32);
            *(_QWORD *)(v20 + v25 + 40) = *(_QWORD *)(v13 + v25 + 40);
            *(_QWORD *)(v20 + v25 + 48) = *(_QWORD *)(v13 + v25 + 48);
            *(_QWORD *)(v20 + v25 + 56) = *(_QWORD *)(v13 + v25 + 56);
            v26 = v20 + v25 + 64;
            v25 += 64;
          }
          while ( v26 < (unsigned __int64)v15 );
        }
LABEL_28:
        v33 = &(*litPtr)[v15 - op];
        *litPtr = v33;
        v13 = (unsigned __int64)v33;
        matchLength = sequence.matchLength;
        v10 = v55;
        v17 = &v14[-sequence.offset];
LABEL_29:
        if ( v15 < v14 )
        {
          *litPtr = (const BYTE *)(v13 + 1);
          for ( i = *(_BYTE *)v13; ; i = *v35 )
          {
            *v15++ = i;
            if ( v15 >= v14 )
              break;
            v35 = (*litPtr)++;
          }
        }
        if ( sequence.offset <= v14 - base )
        {
          base = (BYTE *)v17;
          if ( v15 >= v10 )
            return v9;
        }
        else
        {
          result = -20;
          if ( sequence.offset > v14 - vBase )
            return result;
          v36 = v17 - base;
          v37 = &dictEnd[v36];
          if ( &dictEnd[v36 + sequence.matchLength] <= dictEnd )
          {
            v44 = v9;
            memmove(&op[sequence.litLength], v37, sequence.matchLength);
            return v44;
          }
          v57 = matchLength;
          v38 = v9;
          v56 = v10;
          memmove(&op[sequence.litLength], v37, -v36);
          v10 = v56;
          v9 = v38;
          matchLength = v57;
          v15 = &v14[-v36];
          if ( &v14[-v36] >= v56 )
            return v9;
        }
        v39 = sequence.litLength + matchLength;
        v40 = &op[v39 - (_QWORD)v15];
        if ( (unsigned __int64)v40 < 0x20 || v15 < &v40[(_QWORD)base] && base < v10 )
          goto LABEL_54;
        v41 = (unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL;
        v42 = ((unsigned __int8)((((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( ((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v45 = v42 - (((((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v43 = 0;
          do
          {
            v46 = *(_OWORD *)&base[v43 + 16];
            *(_OWORD *)&v15[v43] = *(_OWORD *)&base[v43];
            *(_OWORD *)&v15[v43 + 16] = v46;
            v47 = *(_OWORD *)&base[v43 + 48];
            *(_OWORD *)&v15[v43 + 32] = *(_OWORD *)&base[v43 + 32];
            *(_OWORD *)&v15[v43 + 48] = v47;
            v48 = *(_OWORD *)&base[v43 + 80];
            *(_OWORD *)&v15[v43 + 64] = *(_OWORD *)&base[v43 + 64];
            *(_OWORD *)&v15[v43 + 80] = v48;
            v49 = *(_OWORD *)&base[v43 + 112];
            *(_OWORD *)&v15[v43 + 96] = *(_OWORD *)&base[v43 + 96];
            *(_OWORD *)&v15[v43 + 112] = v49;
            v43 += 128;
            v45 += 4;
          }
          while ( v45 );
          if ( (((unsigned __int8)((((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_52:
            if ( (BYTE *)v41 != v40 )
            {
              base += v41;
              v15 += v41;
LABEL_54:
              v53 = &op[v39 - (_QWORD)v15];
              v54 = 0;
              do
              {
                v54[(_QWORD)v15] = v54[(_QWORD)base];
                ++v54;
              }
              while ( v53 != v54 );
            }
            return v9;
          }
        }
        else
        {
          v43 = 0;
          if ( (((unsigned __int8)((((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_52;
        }
        v50 = v43 + 16;
        v51 = -v42;
        do
        {
          v52 = *(_OWORD *)&base[v50];
          *(_OWORD *)&v15[v50 - 16] = *(_OWORD *)&base[v50 - 16];
          *(_OWORD *)&v15[v50] = v52;
          v50 += 32;
          ++v51;
        }
        while ( v51 );
        goto LABEL_52;
      }
    }
  }
  return result;
}


// Address: 0x13b8a10 | Name: _ZL16ZSTD_loadEntropyP21ZSTD_entropyDTables_tPKvm
size_t __fastcall ZSTD_loadEntropy(ZSTD_entropyDTables_t *entropy, const void *const dict, const size_t dictSize)
{
  size_t v3; // r13
  size_t DTableX4_wksp; // rax
  char *v6; // rbp
  unsigned int *v7; // r14
  size_t v8; // rax
  size_t v9; // r13
  size_t v10; // rax
  char *v11; // r13
  size_t v12; // rax
  size_t v13; // rbp
  size_t v14; // rax
  char *v15; // rbp
  size_t v16; // rax
  size_t v17; // r13
  size_t v18; // rax
  char *v19; // r13
  char *v20; // rax
  unsigned __int64 v21; // rcx
  char *v22; // r14
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned int maxSVPtr; // [rsp+8h] [rbp-B0h] BYREF
  unsigned int tableLogPtr; // [rsp+Ch] [rbp-ACh] BYREF
  short normalizedCounter[84]; // [rsp+10h] [rbp-A8h] BYREF

  v3 = -30;
  if ( dictSize >= 9 )
  {
    DTableX4_wksp = HUF_readDTableX4_wksp(entropy->hufTable, (char *)dict + 8, dictSize - 8, entropy->workspace, 0x800u);
    v6 = (char *)dict + DTableX4_wksp + 8;
    if ( DTableX4_wksp >= 0xFFFFFFFFFFFFFF89LL )
      v6 = (char *)dict + 8;
    if ( DTableX4_wksp <= 0xFFFFFFFFFFFFFF88LL )
    {
      v7 = (unsigned int *)((char *)dict + dictSize);
      maxSVPtr = 31;
      v8 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v6, (char *)v7 - v6);
      if ( v8 > 0xFFFFFFFFFFFFFF88LL || tableLogPtr >= 9 )
        return -30;
      v9 = v8;
      v10 = FSE_buildDTable(entropy->OFTable, normalizedCounter, maxSVPtr, tableLogPtr);
      v11 = &v6[v9];
      if ( v10 >= 0xFFFFFFFFFFFFFF89LL )
        v11 = v6;
      if ( v10 > 0xFFFFFFFFFFFFFF88LL )
        return -30;
      maxSVPtr = 52;
      v12 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v11, (char *)v7 - v11);
      if ( v12 > 0xFFFFFFFFFFFFFF88LL || tableLogPtr >= 0xA )
        return -30;
      v13 = v12;
      v14 = FSE_buildDTable(entropy->MLTable, normalizedCounter, maxSVPtr, tableLogPtr);
      v15 = &v11[v13];
      if ( v14 >= 0xFFFFFFFFFFFFFF89LL )
        v15 = v11;
      if ( v14 > 0xFFFFFFFFFFFFFF88LL )
        return -30;
      maxSVPtr = 35;
      v16 = FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, v15, (char *)v7 - v15);
      if ( v16 > 0xFFFFFFFFFFFFFF88LL || tableLogPtr >= 0xA )
        return -30;
      v17 = v16;
      v18 = FSE_buildDTable(entropy->LLTable, normalizedCounter, maxSVPtr, tableLogPtr);
      v19 = &v15[v17];
      if ( v18 >= 0xFFFFFFFFFFFFFF89LL )
        v19 = v15;
      if ( v18 <= 0xFFFFFFFFFFFFFF88LL
        && (v20 = v19 + 12, v19 + 12 <= (char *)v7)
        && (v21 = *(unsigned int *)v19, *(_DWORD *)v19)
        && (v22 = (char *)((char *)v7 - v20), (unsigned __int64)v22 > v21)
        && (entropy->rep[0] = v21, v23 = *((unsigned int *)v19 + 1), *((_DWORD *)v19 + 1))
        && (unsigned __int64)v22 > v23
        && (entropy->rep[1] = v23, v24 = *((unsigned int *)v19 + 2), *((_DWORD *)v19 + 2)) )
      {
        v3 = -30;
        if ( (unsigned __int64)v22 > v24 )
        {
          entropy->rep[2] = v24;
          return v20 - (_BYTE *)dict;
        }
      }
      else
      {
        return -30;
      }
    }
  }
  return v3;
}


