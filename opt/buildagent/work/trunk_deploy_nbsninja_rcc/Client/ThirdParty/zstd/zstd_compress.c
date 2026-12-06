// Address: 0x1383570 | Name: ZSTD_compressBound
size_t __fastcall ZSTD_compressBound(size_t srcSize)
{
  size_t v1; // rax

  v1 = 0;
  if ( srcSize < 0x20000 )
    v1 = (0x20000 - srcSize) >> 11;
  return (srcSize >> 8) + srcSize + v1;
}


// Address: 0x13835a0 | Name: ZSTD_createCCtx
ZSTD_CCtx *__cdecl ZSTD_createCCtx()
{
  ZSTD_CCtx *result; // rax

  result = (ZSTD_CCtx *)calloc(1u, 0x330u);
  if ( !result )
    return 0;
  *(_OWORD *)&result->customMem.customAlloc = 0;
  result->customMem.opaque = 0;
  result->requestedParams.compressionLevel = 3;
  return result;
}


// Address: 0x13835e0 | Name: ZSTD_createCCtx_advanced
ZSTD_CCtx *__cdecl ZSTD_createCCtx_advanced(ZSTD_customMem customMem)
{
  ZSTD_CCtx *v1; // rbx

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  if ( customMem.customAlloc )
  {
    v1 = (ZSTD_CCtx *)customMem.customAlloc(customMem.opaque, 816);
    memset(v1, 0, sizeof(ZSTD_CCtx));
    if ( !v1 )
      return 0;
LABEL_7:
    v1->customMem = customMem;
    v1->requestedParams.compressionLevel = 3;
    return v1;
  }
  v1 = (ZSTD_CCtx *)calloc(1u, 0x330u);
  if ( v1 )
    goto LABEL_7;
  return 0;
}


// Address: 0x1383670 | Name: ZSTD_initStaticCCtx
ZSTD_CCtx *__fastcall ZSTD_initStaticCCtx(void *workspace, size_t workspaceSize)
{
  ZSTD_CCtx *v2; // r14

  if ( workspaceSize < 0x331 || ((unsigned __int8)workspace & 7) != 0 )
    return 0;
  v2 = 0;
  memset(workspace, 0, workspaceSize);
  *((_QWORD *)workspace + 54) = workspaceSize;
  *((_QWORD *)workspace + 35) = (char *)workspace + 816;
  *((_QWORD *)workspace + 36) = workspaceSize - 816;
  if ( workspaceSize - 816 >= 0x29E4 )
  {
    *((_QWORD *)workspace + 86) = (char *)workspace + 816;
    return (ZSTD_CCtx *)workspace;
  }
  return v2;
}


// Address: 0x13836e0 | Name: ZSTD_freeCCtx
size_t __fastcall ZSTD_freeCCtx(ZSTD_CCtx *cctx)
{
  size_t result; // rax
  ZSTD_freeFunction customFree; // rax
  ZSTD_freeFunction v3; // rax

  if ( cctx )
  {
    result = -64;
    if ( cctx->staticSize )
      return result;
    if ( cctx->workSpace )
    {
      customFree = cctx->customMem.customFree;
      if ( customFree )
        ((void (__fastcall *)(void *))customFree)(cctx->customMem.opaque);
      else
        free(cctx->workSpace);
    }
    cctx->workSpace = 0;
    ZSTD_freeCDict(cctx->cdictLocal);
    cctx->cdictLocal = 0;
    v3 = cctx->customMem.customFree;
    if ( v3 )
      v3(cctx->customMem.opaque, cctx);
    else
      free(cctx);
  }
  return 0;
}


// Address: 0x1383780 | Name: ZSTD_freeCDict
size_t __fastcall ZSTD_freeCDict(ZSTD_CDict *cdict)
{
  ZSTD_CCtx *refContext; // rdi
  void (__fastcall *customFree)(void *); // r15
  void *opaque; // r14

  if ( cdict )
  {
    refContext = cdict->refContext;
    customFree = (void (__fastcall *)(void *))refContext->customMem.customFree;
    opaque = refContext->customMem.opaque;
    ZSTD_freeCCtx(refContext);
    if ( cdict->dictBuffer )
    {
      if ( customFree )
      {
        customFree(opaque);
LABEL_6:
        ((void (__fastcall *)(void *, ZSTD_CDict *))customFree)(opaque, cdict);
        return 0;
      }
      free(cdict->dictBuffer);
    }
    else if ( customFree )
    {
      goto LABEL_6;
    }
    free(cdict);
  }
  return 0;
}


// Address: 0x13837f0 | Name: ZSTD_sizeof_CCtx
size_t __fastcall ZSTD_sizeof_CCtx(const ZSTD_CCtx *cctx)
{
  size_t v1; // rbx
  ZSTD_CDict *cdictLocal; // r14
  size_t v3; // rax
  size_t dictContentSize; // rcx
  __int64 v6; // rax

  if ( !cctx )
    return 0;
  v1 = cctx->workSpaceSize + 816;
  cdictLocal = cctx->cdictLocal;
  if ( cdictLocal )
  {
    v3 = ZSTD_sizeof_CCtx(cdictLocal->refContext);
    if ( cdictLocal->dictBuffer )
      dictContentSize = cdictLocal->dictContentSize;
    else
      dictContentSize = 0;
    v6 = dictContentSize + v3 + 32;
  }
  else
  {
    v6 = 0;
  }
  return v6 + v1;
}


// Address: 0x1383850 | Name: ZSTD_sizeof_CDict
size_t __fastcall ZSTD_sizeof_CDict(const ZSTD_CDict *cdict)
{
  size_t v1; // rax
  size_t dictContentSize; // rcx

  if ( !cdict )
    return 0;
  v1 = ZSTD_sizeof_CCtx(cdict->refContext);
  if ( cdict->dictBuffer )
    dictContentSize = cdict->dictContentSize;
  else
    dictContentSize = 0;
  return dictContentSize + v1 + 32;
}


// Address: 0x1383880 | Name: ZSTD_sizeof_CStream
// Alternative name is 'j_ZSTD_sizeof_CCtx'
// attributes: thunk
size_t __fastcall ZSTD_sizeof_CStream(const ZSTD_CStream *zcs)
{
  return ZSTD_sizeof_CCtx(zcs);
}


// Address: 0x1383890 | Name: ZSTD_getSeqStore
const seqStore_t *__fastcall ZSTD_getSeqStore(const ZSTD_CCtx *ctx)
{
  return &ctx->seqStore;
}


// Address: 0x13838a0 | Name: ZSTD_createCCtxParams
ZSTD_CCtx_params *__cdecl ZSTD_createCCtxParams()
{
  ZSTD_CCtx_params *result; // rax

  result = (ZSTD_CCtx_params *)calloc(1u, 0x70u);
  if ( !result )
    return 0;
  *(_OWORD *)&result->customMem.customAlloc = 0;
  result->customMem.opaque = 0;
  result->compressionLevel = 3;
  return result;
}


// Address: 0x13838e0 | Name: ZSTD_freeCCtxParams
size_t __fastcall ZSTD_freeCCtxParams(ZSTD_CCtx_params *params)
{
  ZSTD_freeFunction customFree; // rcx

  if ( params )
  {
    customFree = params->customMem.customFree;
    if ( customFree )
      customFree(params->customMem.opaque, params);
    else
      free(params);
  }
  return 0;
}


// Address: 0x1383910 | Name: ZSTD_resetCCtxParams
size_t __fastcall ZSTD_resetCCtxParams(ZSTD_CCtx_params *params)
{
  if ( !params )
    return -1;
  *(_OWORD *)&params->fParams.contentSizeFlag = 0;
  *(_OWORD *)&params->customMem.customFree = 0;
  *(_OWORD *)&params->ldmParams.hashEveryLog = 0;
  *(_OWORD *)&params->ldmParams.enableLdm = 0;
  *(_OWORD *)&params->forceWindow = 0;
  *(_OWORD *)&params->cParams.searchLog = 0;
  *(_OWORD *)&params->format = 0;
  params->compressionLevel = 3;
  return 0;
}


// Address: 0x1383950 | Name: ZSTD_initCCtxParams
size_t __fastcall ZSTD_initCCtxParams(ZSTD_CCtx_params *cctxParams, int compressionLevel)
{
  if ( !cctxParams )
    return -1;
  *(_OWORD *)&cctxParams->fParams.contentSizeFlag = 0;
  *(_OWORD *)&cctxParams->customMem.customFree = 0;
  *(_OWORD *)&cctxParams->ldmParams.hashEveryLog = 0;
  *(_OWORD *)&cctxParams->ldmParams.enableLdm = 0;
  *(_OWORD *)&cctxParams->forceWindow = 0;
  *(_OWORD *)&cctxParams->cParams.searchLog = 0;
  *(_OWORD *)&cctxParams->format = 0;
  cctxParams->compressionLevel = compressionLevel;
  return 0;
}


// Address: 0x1383990 | Name: ZSTD_initCCtxParams_advanced
size_t __fastcall ZSTD_initCCtxParams_advanced(ZSTD_CCtx_params *cctxParams, ZSTD_parameters params)
{
  size_t result; // rax

  if ( !cctxParams )
    return -1;
  result = -42;
  if ( params.cParams.windowLog - 10 <= 0x15
    && params.cParams.chainLog - 6 <= 0x18
    && params.cParams.hashLog - 6 <= 0x18
    && params.cParams.searchLog - 1 <= 0x1D
    && params.cParams.searchLength - 3 <= 4
    && params.cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( params.cParams.strategy <= (unsigned int)ZSTD_btultra )
    {
      *(_OWORD *)&cctxParams->customMem.customFree = 0;
      *(_OWORD *)&cctxParams->ldmParams.hashEveryLog = 0;
      *(_OWORD *)&cctxParams->ldmParams.enableLdm = 0;
      *(_OWORD *)&cctxParams->forceWindow = 0;
      *(_OWORD *)&cctxParams->fParams.contentSizeFlag = 0;
      *(_OWORD *)&cctxParams->cParams.searchLog = 0;
      *(_OWORD *)&cctxParams->format = 0;
      cctxParams->cParams = params.cParams;
      cctxParams->fParams = params.fParams;
      cctxParams->compressionLevel = 999;
      return 0;
    }
  }
  return result;
}


// Address: 0x1383a50 | Name: ZSTD_checkCParams
size_t __cdecl ZSTD_checkCParams(ZSTD_compressionParameters cParams)
{
  size_t result; // rax

  result = -42;
  if ( cParams.windowLog - 10 <= 0x15
    && cParams.chainLog - 6 <= 0x18
    && cParams.hashLog - 6 <= 0x18
    && cParams.searchLog - 1 <= 0x1D
    && cParams.searchLength - 3 <= 4
    && cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( cParams.strategy <= (unsigned int)ZSTD_btultra )
      return 0;
  }
  return result;
}


// Address: 0x1383ac0 | Name: ZSTD_CCtx_setParameter
size_t __fastcall ZSTD_CCtx_setParameter(ZSTD_CCtx *cctx, ZSTD_cParameter param, unsigned int value)
{
  size_t result; // rax
  int compressionLevel; // r9d
  int windowLog; // r11d
  unsigned int chainLog; // ecx
  unsigned int hashLog; // r10d
  ZSTD_strategy strategy; // r9d
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // esi
  unsigned int v13; // r11d
  ZSTD_strategy v14; // r9d
  __int64 v15; // rax
  ZSTD_CCtx_params *p_requestedParams; // rdi
  U64 v17; // r14
  int v18; // ebx
  int v19; // ecx
  __int64 v20; // rcx
  const ZSTD_compressionParameters *v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // r11d
  unsigned int v24; // eax
  unsigned int v25; // eax
  _BOOL4 v26; // ecx
  unsigned int v27; // eax
  U64 v28; // rsi
  int v29; // ebp
  int v30; // eax
  __int64 v31; // rbx
  const ZSTD_compressionParameters *v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // r10d
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  _BOOL4 v37; // esi
  unsigned int v38; // ecx
  unsigned int targetLength; // [rsp+8h] [rbp-40h]
  unsigned int v40; // [rsp+8h] [rbp-40h]
  __int64 v41; // [rsp+20h] [rbp-28h]
  __int64 v42; // [rsp+20h] [rbp-28h]
  unsigned int v43; // [rsp+28h] [rbp-20h]
  unsigned int v44; // [rsp+28h] [rbp-20h]

  result = -60;
  if ( cctx->streamStage == zcss_init )
  {
    result = -40;
    if ( param <= 199 )
    {
      if ( (unsigned int)(param - 101) >= 7 )
      {
        if ( param == ZSTD_p_format )
        {
          p_requestedParams = &cctx->requestedParams;
          param = ZSTD_p_format;
          return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
        }
        if ( param != ZSTD_p_compressionLevel )
          return result;
        if ( value )
        {
          result = -60;
          if ( cctx->cdict )
            return result;
          p_requestedParams = &cctx->requestedParams;
          param = ZSTD_p_compressionLevel;
          return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
        }
        return 0;
      }
      if ( !value )
        return 0;
      result = -60;
      if ( cctx->cdict )
        return result;
      compressionLevel = cctx->requestedParams.compressionLevel;
      windowLog = cctx->requestedParams.cParams.windowLog;
      chainLog = cctx->requestedParams.cParams.chainLog;
      hashLog = cctx->requestedParams.cParams.hashLog;
      if ( compressionLevel == 999 )
      {
        strategy = cctx->requestedParams.cParams.strategy;
        targetLength = cctx->requestedParams.cParams.targetLength;
        v9 = *(_QWORD *)&cctx->requestedParams.cParams.searchLog;
      }
      else
      {
        v17 = (cctx->pledgedSrcSizePlusOne - 1) | -(__int64)(cctx->pledgedSrcSizePlusOne == 1);
        v18 = 3;
        if ( compressionLevel > 0 )
          v18 = cctx->requestedParams.compressionLevel;
        v19 = 22;
        if ( v18 < 23 )
          v19 = v18;
        v20 = v19;
        v21 = &ZSTD_defaultCParameters[v17 < 0x4001][23 * (v17 < 0x20001) + 23 * (unsigned __int64)(v17 < 0x40001)];
        v22 = v21[v20].windowLog;
        v23 = v21[v20].chainLog;
        hashLog = v21[v20].hashLog;
        strategy = v21[v20].strategy;
        v43 = v21[v20].targetLength;
        v41 = *(_QWORD *)&v21[v20].searchLog;
        if ( v17 <= 0x3FFFFFFF )
        {
          v24 = 6;
          if ( (unsigned int)v17 >= 0x40 )
          {
            _BitScanReverse(&v25, v17 - 1);
            v24 = (v25 ^ 0xFFFFFFE0) + 33;
          }
          if ( v22 > v24 )
            v22 = v24;
        }
        if ( hashLog > v22 )
          hashLog = v22;
        v26 = (unsigned int)strategy > ZSTD_lazy2;
        v27 = v23 - v26;
        chainLog = v22 + v26;
        if ( v22 >= v27 )
          chainLog = v23;
        windowLog = 10;
        if ( v22 > 0xA )
          windowLog = v22;
        targetLength = v43;
        v9 = v41;
      }
      cctx->requestedParams.cParams.windowLog = windowLog;
      cctx->requestedParams.cParams.chainLog = chainLog;
      cctx->requestedParams.cParams.hashLog = hashLog;
      cctx->requestedParams.cParams.targetLength = targetLength;
      *(_QWORD *)&cctx->requestedParams.cParams.searchLog = v9;
      cctx->requestedParams.cParams.strategy = strategy;
      cctx->requestedParams.compressionLevel = 999;
    }
    else
    {
      if ( param <= 1099 )
      {
        if ( param <= 399 )
        {
          if ( (unsigned int)(param - 200) >= 3 )
            return result;
          goto LABEL_60;
        }
        if ( param != ZSTD_p_nbThreads )
        {
          if ( param == ZSTD_p_jobSize )
          {
            p_requestedParams = &cctx->requestedParams;
            param = ZSTD_p_jobSize;
          }
          else
          {
            if ( param != ZSTD_p_overlapSizeLog )
              return result;
            p_requestedParams = &cctx->requestedParams;
            param = ZSTD_p_overlapSizeLog;
          }
          return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
        }
        if ( value )
        {
          if ( value != 1 && cctx->staticSize )
            return result;
          p_requestedParams = &cctx->requestedParams;
          param = ZSTD_p_nbThreads;
          return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
        }
        return 0;
      }
      if ( param > ZSTD_p_ldmMinMatch )
      {
        if ( (unsigned int)(param - 1203) >= 2 )
          return result;
      }
      else
      {
        if ( (unsigned int)(param - 1201) >= 2 )
        {
          if ( param == ZSTD_p_forceMaxWindow )
          {
            cctx->loadedDictEnd = 0;
            p_requestedParams = &cctx->requestedParams;
            param = ZSTD_p_forceMaxWindow;
          }
          else
          {
            if ( param != ZSTD_p_enableLongDistanceMatching )
              return result;
            result = -60;
            if ( cctx->cdict )
              return result;
            if ( value )
            {
              v10 = cctx->requestedParams.compressionLevel;
              v11 = cctx->requestedParams.cParams.windowLog;
              v12 = cctx->requestedParams.cParams.chainLog;
              v13 = cctx->requestedParams.cParams.hashLog;
              if ( v10 == 999 )
              {
                v14 = cctx->requestedParams.cParams.strategy;
                v40 = cctx->requestedParams.cParams.targetLength;
                v15 = *(_QWORD *)&cctx->requestedParams.cParams.searchLog;
              }
              else
              {
                v28 = (cctx->pledgedSrcSizePlusOne - 1) | -(__int64)(cctx->pledgedSrcSizePlusOne == 1);
                v29 = 3;
                if ( v10 > 0 )
                  v29 = cctx->requestedParams.compressionLevel;
                v30 = 22;
                if ( v29 < 23 )
                  v30 = v29;
                v31 = v30;
                v32 = &ZSTD_defaultCParameters[v28 < 0x4001][23 * (v28 < 0x20001)
                                                           + 23 * (unsigned __int64)(v28 < 0x40001)];
                v33 = v32[v31].windowLog;
                v34 = v32[v31].chainLog;
                v13 = v32[v31].hashLog;
                v14 = v32[v31].strategy;
                v44 = v32[v31].targetLength;
                v42 = *(_QWORD *)&v32[v31].searchLog;
                if ( v28 <= 0x3FFFFFFF )
                {
                  v35 = 6;
                  if ( (unsigned int)v28 >= 0x40 )
                  {
                    _BitScanReverse(&v36, v28 - 1);
                    v35 = (v36 ^ 0xFFFFFFE0) + 33;
                  }
                  if ( v33 > v35 )
                    v33 = v35;
                }
                if ( v13 > v33 )
                  v13 = v33;
                v37 = (unsigned int)v14 > ZSTD_lazy2;
                v38 = v34 - v37;
                v12 = v33 + v37;
                if ( v33 >= v38 )
                  v12 = v34;
                v11 = 10;
                if ( v33 > 0xA )
                  v11 = v33;
                v40 = v44;
                v15 = v42;
              }
              cctx->requestedParams.cParams.windowLog = v11;
              cctx->requestedParams.cParams.chainLog = v12;
              cctx->requestedParams.cParams.hashLog = v13;
              cctx->requestedParams.cParams.targetLength = v40;
              *(_QWORD *)&cctx->requestedParams.cParams.searchLog = v15;
              cctx->requestedParams.cParams.strategy = v14;
              cctx->requestedParams.compressionLevel = 999;
            }
            p_requestedParams = &cctx->requestedParams;
            param = ZSTD_p_enableLongDistanceMatching;
          }
          return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
        }
        if ( !value )
          return 0;
      }
      result = -60;
      if ( cctx->cdict )
        return result;
    }
LABEL_60:
    p_requestedParams = &cctx->requestedParams;
    return ZSTD_CCtxParam_setParameter(p_requestedParams, param, value);
  }
  return result;
}


// Address: 0x1383f60 | Name: ZSTD_CCtxParam_setParameter
size_t __fastcall ZSTD_CCtxParam_setParameter(ZSTD_CCtx_params *params, ZSTD_cParameter param, unsigned int value)
{
  size_t result; // rax
  unsigned int v4; // eax
  int compressionLevel; // esi
  unsigned int chainLog; // eax
  unsigned int hashLog; // ecx
  ZSTD_strategy strategy; // r9d
  int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // r9d
  ZSTD_strategy v12; // r10d
  int v13; // esi
  int v14; // eax
  unsigned int v15; // ecx
  ZSTD_strategy v16; // r10d
  int v17; // eax
  int v18; // esi
  unsigned int v19; // ecx
  ZSTD_strategy v20; // r8d
  int v21; // ecx
  int v22; // esi
  unsigned int v23; // eax
  unsigned int v24; // r10d
  ZSTD_strategy v25; // r9d
  int v26; // ecx
  int v27; // esi
  unsigned int v28; // eax
  unsigned int v29; // r10d
  ZSTD_strategy v30; // r9d
  int v31; // eax
  int v32; // ecx
  unsigned int v33; // esi
  unsigned int v34; // r9d
  ZSTD_strategy v35; // r8d
  int v36; // ecx
  int v37; // eax
  unsigned int v38; // esi
  unsigned int v39; // r9d
  int v40; // eax
  int v41; // ecx
  __int64 v42; // rbx
  unsigned int windowLog; // esi
  unsigned int v44; // r10d
  _BOOL4 v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  int v48; // ecx
  __int64 v49; // rcx
  unsigned int v50; // esi
  unsigned int v51; // r11d
  _BOOL4 v52; // eax
  unsigned int v53; // ecx
  int v54; // eax
  int v55; // ecx
  __int64 v56; // rcx
  unsigned int v57; // ebx
  unsigned int v58; // r9d
  unsigned int v59; // eax
  int v60; // ecx
  int v61; // eax
  __int64 v62; // rsi
  unsigned int v63; // ebx
  int v64; // eax
  int v65; // ecx
  __int64 v66; // rcx
  unsigned int v67; // ebx
  unsigned int v68; // r11d
  _BOOL4 v69; // eax
  unsigned int v70; // ecx
  int v71; // eax
  int v72; // ecx
  __int64 v73; // rcx
  unsigned int v74; // ebx
  unsigned int v75; // r11d
  _BOOL4 v76; // eax
  unsigned int v77; // ecx
  int v78; // ecx
  int v79; // eax
  __int64 v80; // rcx
  unsigned int v81; // ebx
  _BOOL4 v82; // esi
  unsigned int v83; // eax
  int v84; // eax
  int v85; // ecx
  __int64 v86; // rcx
  unsigned int v87; // ebx
  _BOOL4 v88; // esi
  unsigned int v89; // eax
  __int64 v90; // [rsp+0h] [rbp-28h]
  __int64 v91; // [rsp+0h] [rbp-28h]
  __int64 v92; // [rsp+0h] [rbp-28h]
  __int64 v93; // [rsp+0h] [rbp-28h]
  __int64 v94; // [rsp+0h] [rbp-28h]
  __int64 v95; // [rsp+0h] [rbp-28h]
  __int64 v96; // [rsp+0h] [rbp-28h]
  __int64 v97; // [rsp+0h] [rbp-28h]
  unsigned int targetLength; // [rsp+8h] [rbp-20h]
  unsigned int v99; // [rsp+8h] [rbp-20h]
  unsigned int v100; // [rsp+8h] [rbp-20h]
  unsigned int v101; // [rsp+8h] [rbp-20h]
  unsigned int v102; // [rsp+8h] [rbp-20h]
  unsigned int v103; // [rsp+8h] [rbp-20h]
  unsigned int v104; // [rsp+8h] [rbp-20h]

  result = -40;
  if ( param > 399 )
  {
    switch ( param )
    {
      case ZSTD_p_enableLongDistanceMatching:
        if ( value )
        {
          compressionLevel = params->compressionLevel;
          chainLog = params->cParams.chainLog;
          hashLog = params->cParams.hashLog;
          if ( compressionLevel == 999 )
          {
            strategy = params->cParams.strategy;
            targetLength = params->cParams.targetLength;
            v90 = *(_QWORD *)&params->cParams.searchLog;
          }
          else
          {
            v40 = 3;
            if ( compressionLevel > 0 )
              v40 = params->compressionLevel;
            v41 = 22;
            if ( v40 < 23 )
              v41 = v40;
            v42 = v41;
            windowLog = ZSTD_defaultCParameters[0][v42].windowLog;
            v44 = ZSTD_defaultCParameters[0][v42].chainLog;
            hashLog = ZSTD_defaultCParameters[0][v42].hashLog;
            strategy = ZSTD_defaultCParameters[0][v42].strategy;
            targetLength = ZSTD_defaultCParameters[0][v42].targetLength;
            v90 = *(_QWORD *)&ZSTD_defaultCParameters[0][v42].searchLog;
            if ( hashLog > windowLog )
              hashLog = ZSTD_defaultCParameters[0][v42].windowLog;
            v45 = (unsigned int)strategy > ZSTD_lazy2;
            v46 = v44 - v45;
            chainLog = windowLog + v45;
            if ( windowLog >= v46 )
              chainLog = v44;
          }
          params->cParams.chainLog = chainLog;
          params->cParams.hashLog = hashLog;
          params->cParams.targetLength = targetLength;
          *(_QWORD *)&params->cParams.searchLog = v90;
          params->cParams.strategy = strategy;
          params->compressionLevel = 999;
          params->cParams.windowLog = 27;
        }
        params->ldmParams.enableLdm = value != 0;
        *(_OWORD *)&params->ldmParams.hashLog = xmmword_3EA4E0;
        return 0;
      case ZSTD_p_ldmHashLog:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 6 > 0x18 )
          return result;
        params->ldmParams.hashLog = value;
        return 0;
      case ZSTD_p_ldmMinMatch:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 4 > 0xFFC )
          return result;
        params->ldmParams.minMatchLength = value;
        return 0;
      case ZSTD_p_ldmBucketSizeLog:
        result = -42;
        if ( value > 8 )
          return result;
        params->ldmParams.bucketSizeLog = value;
        return 0;
      case ZSTD_p_ldmHashEveryLog:
        result = -42;
        if ( value > 0x19 )
          return result;
        params->ldmParams.hashEveryLog = value;
        return 0;
      default:
        if ( param == ZSTD_p_nbThreads )
        {
          result = -40;
          if ( value < 2 )
            return 0;
          return result;
        }
        if ( param != ZSTD_p_forceMaxWindow )
          return result;
        params->forceWindow = value != 0;
        break;
    }
  }
  else
  {
    switch ( param )
    {
      case 100:
        v4 = 22;
        if ( (int)value > 22 || (v4 = value) != 0 )
          params->compressionLevel = v4;
        return 0;
      case 101:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 10 > 0x15 )
          return result;
        v9 = params->compressionLevel;
        v10 = params->cParams.chainLog;
        v11 = params->cParams.hashLog;
        if ( v9 == 999 )
        {
          v12 = params->cParams.strategy;
          v99 = params->cParams.targetLength;
          v91 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v47 = 3;
          if ( v9 > 0 )
            v47 = params->compressionLevel;
          v48 = 22;
          if ( v47 < 23 )
            v48 = v47;
          v49 = v48;
          v50 = ZSTD_defaultCParameters[0][v49].windowLog;
          v51 = ZSTD_defaultCParameters[0][v49].chainLog;
          v11 = ZSTD_defaultCParameters[0][v49].hashLog;
          v12 = ZSTD_defaultCParameters[0][v49].strategy;
          v99 = ZSTD_defaultCParameters[0][v49].targetLength;
          v91 = *(_QWORD *)&ZSTD_defaultCParameters[0][v49].searchLog;
          if ( v11 > v50 )
            v11 = ZSTD_defaultCParameters[0][v49].windowLog;
          v52 = (unsigned int)v12 > ZSTD_lazy2;
          v53 = v51 - v52;
          v10 = v50 + v52;
          if ( v50 >= v53 )
            v10 = v51;
        }
        params->cParams.chainLog = v10;
        params->cParams.hashLog = v11;
        params->cParams.targetLength = v99;
        *(_QWORD *)&params->cParams.searchLog = v91;
        params->cParams.strategy = v12;
        params->compressionLevel = 999;
        params->cParams.windowLog = value;
        break;
      case 102:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 6 > 0x18 )
          return result;
        v13 = params->compressionLevel;
        v14 = params->cParams.windowLog;
        v15 = params->cParams.chainLog;
        if ( v13 == 999 )
        {
          v16 = params->cParams.strategy;
          v100 = params->cParams.targetLength;
          v92 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v54 = 3;
          if ( v13 > 0 )
            v54 = params->compressionLevel;
          v55 = 22;
          if ( v54 < 23 )
            v55 = v54;
          v56 = 28LL * v55;
          v57 = *(unsigned int *)((char *)&ZSTD_defaultCParameters[0][0].windowLog + v56);
          v58 = *(unsigned int *)((char *)&ZSTD_defaultCParameters[0][0].chainLog + v56);
          v16 = *(ZSTD_strategy *)((char *)&ZSTD_defaultCParameters[0][0].strategy + v56);
          v100 = *(unsigned int *)((char *)&ZSTD_defaultCParameters[0][0].targetLength + v56);
          v92 = *(_QWORD *)((char *)&ZSTD_defaultCParameters[0][0].searchLog + v56);
          LODWORD(v56) = (unsigned int)v16 > ZSTD_lazy2;
          v59 = v58 - v56;
          v15 = v57 + v56;
          if ( v57 >= v59 )
            v15 = v58;
          v14 = 10;
          if ( v57 > 0xA )
            v14 = v57;
        }
        params->cParams.windowLog = v14;
        params->cParams.chainLog = v15;
        params->cParams.targetLength = v100;
        *(_QWORD *)&params->cParams.searchLog = v92;
        params->cParams.strategy = v16;
        params->compressionLevel = 999;
        params->cParams.hashLog = value;
        break;
      case 103:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 6 > 0x18 )
          return result;
        v17 = params->compressionLevel;
        v18 = params->cParams.windowLog;
        v19 = params->cParams.hashLog;
        if ( v17 == 999 )
        {
          v20 = params->cParams.strategy;
          v101 = params->cParams.targetLength;
          v93 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v60 = 3;
          if ( v17 > 0 )
            v60 = params->compressionLevel;
          v61 = 22;
          if ( v60 < 23 )
            v61 = v60;
          v62 = v61;
          v63 = ZSTD_defaultCParameters[0][v62].windowLog;
          v19 = ZSTD_defaultCParameters[0][v62].hashLog;
          v20 = ZSTD_defaultCParameters[0][v62].strategy;
          v101 = ZSTD_defaultCParameters[0][v62].targetLength;
          v93 = *(_QWORD *)&ZSTD_defaultCParameters[0][v62].searchLog;
          if ( v19 > v63 )
            v19 = ZSTD_defaultCParameters[0][v61].windowLog;
          v18 = 10;
          if ( v63 > 0xA )
            v18 = v63;
        }
        params->cParams.windowLog = v18;
        params->cParams.hashLog = v19;
        params->cParams.targetLength = v101;
        *(_QWORD *)&params->cParams.searchLog = v93;
        params->cParams.strategy = v20;
        params->compressionLevel = 999;
        params->cParams.chainLog = value;
        break;
      case 104:
        if ( !value )
          return 0;
        result = -42;
        if ( value > 0x1E )
          return result;
        v21 = params->compressionLevel;
        v22 = params->cParams.windowLog;
        v23 = params->cParams.chainLog;
        v24 = params->cParams.hashLog;
        if ( v21 == 999 )
        {
          v25 = params->cParams.strategy;
          v102 = params->cParams.targetLength;
          v94 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v64 = 3;
          if ( v21 > 0 )
            v64 = params->compressionLevel;
          v65 = 22;
          if ( v64 < 23 )
            v65 = v64;
          v66 = v65;
          v67 = ZSTD_defaultCParameters[0][v66].windowLog;
          v68 = ZSTD_defaultCParameters[0][v66].chainLog;
          v24 = ZSTD_defaultCParameters[0][v66].hashLog;
          v25 = ZSTD_defaultCParameters[0][v66].strategy;
          v102 = ZSTD_defaultCParameters[0][v66].targetLength;
          if ( v24 > v67 )
            v24 = ZSTD_defaultCParameters[0][v66].windowLog;
          v94 = *(_QWORD *)&ZSTD_defaultCParameters[0][v66].searchLog;
          v69 = (unsigned int)v25 > ZSTD_lazy2;
          v70 = v68 - v69;
          v23 = v67 + v69;
          if ( v67 >= v70 )
            v23 = v68;
          v22 = 10;
          if ( v67 > 0xA )
            v22 = v67;
        }
        params->cParams.windowLog = v22;
        params->cParams.chainLog = v23;
        params->cParams.hashLog = v24;
        params->cParams.targetLength = v102;
        *(_QWORD *)&params->cParams.searchLog = v94;
        params->cParams.strategy = v25;
        params->compressionLevel = 999;
        params->cParams.searchLog = value;
        break;
      case 105:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 3 > 4 )
          return result;
        v26 = params->compressionLevel;
        v27 = params->cParams.windowLog;
        v28 = params->cParams.chainLog;
        v29 = params->cParams.hashLog;
        if ( v26 == 999 )
        {
          v30 = params->cParams.strategy;
          v103 = params->cParams.targetLength;
          v95 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v71 = 3;
          if ( v26 > 0 )
            v71 = params->compressionLevel;
          v72 = 22;
          if ( v71 < 23 )
            v72 = v71;
          v73 = v72;
          v74 = ZSTD_defaultCParameters[0][v73].windowLog;
          v75 = ZSTD_defaultCParameters[0][v73].chainLog;
          v29 = ZSTD_defaultCParameters[0][v73].hashLog;
          v30 = ZSTD_defaultCParameters[0][v73].strategy;
          v103 = ZSTD_defaultCParameters[0][v73].targetLength;
          if ( v29 > v74 )
            v29 = ZSTD_defaultCParameters[0][v73].windowLog;
          v95 = *(_QWORD *)&ZSTD_defaultCParameters[0][v73].searchLog;
          v76 = (unsigned int)v30 > ZSTD_lazy2;
          v77 = v75 - v76;
          v28 = v74 + v76;
          if ( v74 >= v77 )
            v28 = v75;
          v27 = 10;
          if ( v74 > 0xA )
            v27 = v74;
        }
        params->cParams.windowLog = v27;
        params->cParams.chainLog = v28;
        params->cParams.hashLog = v29;
        params->cParams.targetLength = v103;
        *(_QWORD *)&params->cParams.searchLog = v95;
        params->cParams.strategy = v30;
        params->compressionLevel = 999;
        params->cParams.searchLength = value;
        break;
      case 106:
        if ( !value )
          return 0;
        result = -42;
        if ( value - 4 > 0x3E3 )
          return result;
        v31 = params->compressionLevel;
        v32 = params->cParams.windowLog;
        v33 = params->cParams.chainLog;
        v34 = params->cParams.hashLog;
        if ( v31 == 999 )
        {
          v35 = params->cParams.strategy;
          v96 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v78 = 3;
          if ( v31 > 0 )
            v78 = params->compressionLevel;
          v79 = 22;
          if ( v78 < 23 )
            v79 = v78;
          v80 = v79;
          v81 = ZSTD_defaultCParameters[0][v80].windowLog;
          v34 = ZSTD_defaultCParameters[0][v80].hashLog;
          v35 = ZSTD_defaultCParameters[0][v80].strategy;
          if ( v34 > v81 )
            v34 = ZSTD_defaultCParameters[0][v79].windowLog;
          v96 = *(_QWORD *)&ZSTD_defaultCParameters[0][v80].searchLog;
          v82 = (unsigned int)v35 > ZSTD_lazy2;
          v83 = ZSTD_defaultCParameters[0][v80].chainLog - v82;
          v33 = v81 + v82;
          if ( v81 >= v83 )
            v33 = ZSTD_defaultCParameters[0][v80].chainLog;
          v32 = 10;
          if ( v81 > 0xA )
            v32 = v81;
        }
        params->cParams.windowLog = v32;
        params->cParams.chainLog = v33;
        params->cParams.hashLog = v34;
        *(_QWORD *)&params->cParams.searchLog = v96;
        params->cParams.strategy = v35;
        params->compressionLevel = 999;
        params->cParams.targetLength = value;
        break;
      case 107:
        if ( !value )
          return 0;
        result = -42;
        if ( value > 8 )
          return result;
        v36 = params->compressionLevel;
        v37 = params->cParams.windowLog;
        v38 = params->cParams.chainLog;
        v39 = params->cParams.hashLog;
        if ( v36 == 999 )
        {
          v104 = params->cParams.targetLength;
          v97 = *(_QWORD *)&params->cParams.searchLog;
        }
        else
        {
          v84 = 3;
          if ( v36 > 0 )
            v84 = params->compressionLevel;
          v85 = 22;
          if ( v84 < 23 )
            v85 = v84;
          v86 = v85;
          v87 = ZSTD_defaultCParameters[0][v86].windowLog;
          v39 = ZSTD_defaultCParameters[0][v86].hashLog;
          v104 = ZSTD_defaultCParameters[0][v86].targetLength;
          if ( v39 > v87 )
            v39 = ZSTD_defaultCParameters[0][v86].windowLog;
          v97 = *(_QWORD *)&ZSTD_defaultCParameters[0][v86].searchLog;
          v88 = ZSTD_defaultCParameters[0][v86].strategy > (unsigned int)ZSTD_lazy2;
          v89 = ZSTD_defaultCParameters[0][v86].chainLog - v88;
          v38 = v87 + v88;
          if ( v87 >= v89 )
            v38 = ZSTD_defaultCParameters[0][v86].chainLog;
          v37 = 10;
          if ( v87 > 0xA )
            v37 = ZSTD_defaultCParameters[0][v86].windowLog;
        }
        params->cParams.windowLog = v37;
        params->cParams.chainLog = v38;
        params->cParams.hashLog = v39;
        params->cParams.targetLength = v104;
        *(_QWORD *)&params->cParams.searchLog = v97;
        params->compressionLevel = 999;
        params->cParams.strategy = value;
        break;
      case 108:
      case 109:
      case 110:
      case 111:
      case 112:
      case 113:
      case 114:
      case 115:
      case 116:
      case 117:
      case 118:
      case 119:
      case 120:
      case 121:
      case 122:
      case 123:
      case 124:
      case 125:
      case 126:
      case 127:
      case 128:
      case 129:
      case 130:
      case 131:
      case 132:
      case 133:
      case 134:
      case 135:
      case 136:
      case 137:
      case 138:
      case 139:
      case 140:
      case 141:
      case 142:
      case 143:
      case 144:
      case 145:
      case 146:
      case 147:
      case 148:
      case 149:
      case 150:
      case 151:
      case 152:
      case 153:
      case 154:
      case 155:
      case 156:
      case 157:
      case 158:
      case 159:
      case 160:
      case 161:
      case 162:
      case 163:
      case 164:
      case 165:
      case 166:
      case 167:
      case 168:
      case 169:
      case 170:
      case 171:
      case 172:
      case 173:
      case 174:
      case 175:
      case 176:
      case 177:
      case 178:
      case 179:
      case 180:
      case 181:
      case 182:
      case 183:
      case 184:
      case 185:
      case 186:
      case 187:
      case 188:
      case 189:
      case 190:
      case 191:
      case 192:
      case 193:
      case 194:
      case 195:
      case 196:
      case 197:
      case 198:
      case 199:
        return result;
      case 200:
        params->fParams.contentSizeFlag = value != 0;
        return 0;
      case 201:
        params->fParams.checksumFlag = value != 0;
        return 0;
      case 202:
        params->fParams.noDictIDFlag = value == 0;
        return 0;
      default:
        if ( param != ZSTD_p_format || value > 1 )
          return result;
        params->format = value;
        break;
    }
  }
  return 0;
}


// Address: 0x1384880 | Name: ZSTD_maxCLevel
int __cdecl ZSTD_maxCLevel()
{
  return 22;
}


// Address: 0x13848b0 | Name: ZSTD_CCtx_setParametersUsingCCtxParams
size_t __fastcall ZSTD_CCtx_setParametersUsingCCtxParams(ZSTD_CCtx *cctx, const ZSTD_CCtx_params *params)
{
  size_t result; // rax
  __int128 v3; // xmm0
  bool v4; // zf

  result = -60;
  if ( cctx->streamStage == zcss_init && !cctx->cdict )
  {
    v3 = *(_OWORD *)&params->cParams.windowLog;
    *(_OWORD *)&cctx->requestedParams.cParams.searchLog = *(_OWORD *)&params->cParams.searchLog;
    *(_OWORD *)&cctx->requestedParams.cParams.windowLog = v3;
    cctx->requestedParams.fParams = params->fParams;
    cctx->requestedParams.compressionLevel = params->compressionLevel;
    v4 = params->forceWindow == 0;
    cctx->loadedDictEnd = 0;
    cctx->requestedParams.forceWindow = !v4;
    result = -40;
    if ( params->nbThreads < 2 )
    {
      cctx->requestedParams.ldmParams = params->ldmParams;
      return 0;
    }
  }
  return result;
}


// Address: 0x1384930 | Name: ZSTD_CCtx_setPledgedSrcSize
size_t __fastcall ZSTD_CCtx_setPledgedSrcSize(ZSTD_CCtx *cctx, unsigned __int64 pledgedSrcSize)
{
  size_t result; // rax

  result = -60;
  if ( cctx->streamStage == zcss_init )
  {
    cctx->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
    return 0;
  }
  return result;
}


// Address: 0x1384950 | Name: ZSTD_CCtx_loadDictionary_advanced
size_t __fastcall ZSTD_CCtx_loadDictionary_advanced(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictMode_e dictMode)
{
  size_t v5; // r14
  ZSTD_dictMode_e v7; // r12d
  ZSTD_dictLoadMethod_e v8; // r13d
  ZSTD_CDict *cdictLocal; // r15
  ZSTD_CCtx *refContext; // r12
  void (__fastcall *customFree)(void *); // rax
  void *opaque; // rdi
  void *workSpace; // rsi
  void (__fastcall *v16)(void *, ZSTD_CCtx *); // rax
  void (__fastcall *v17)(void *, ZSTD_CDict *); // rbp
  unsigned int windowLog; // r9d
  unsigned int chainLog; // edi
  unsigned int hashLog; // r10d
  ZSTD_strategy strategy; // r8d
  int compressionLevel; // esi
  __int64 v23; // rax
  int v24; // eax
  int v25; // esi
  __int64 v26; // rdi
  const ZSTD_compressionParameters *v27; // rsi
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  unsigned int v30; // edi
  unsigned int v31; // edi
  _BOOL4 v32; // edi
  unsigned int v33; // eax
  ZSTD_CDict *CDict_advanced; // rax
  ZSTD_compressionParameters v36; // [rsp+0h] [rbp-E8h]
  void (__fastcall *v38)(void *); // [rsp+50h] [rbp-98h]
  unsigned int targetLength; // [rsp+60h] [rbp-88h]
  const void *v40; // [rsp+68h] [rbp-80h]
  size_t v41; // [rsp+70h] [rbp-78h]
  __int64 v42; // [rsp+88h] [rbp-60h]
  unsigned int v43; // [rsp+90h] [rbp-58h]
  ZSTD_compressionParameters cParams; // [rsp+98h] [rbp-50h]

  v5 = -60;
  if ( cctx->streamStage )
    return v5;
  v5 = -64;
  if ( cctx->staticSize )
    return v5;
  v7 = dictMode;
  v8 = dictLoadMethod;
  cdictLocal = cctx->cdictLocal;
  if ( cdictLocal )
  {
    refContext = cdictLocal->refContext;
    customFree = (void (__fastcall *)(void *))refContext->customMem.customFree;
    opaque = refContext->customMem.opaque;
    v41 = dictSize;
    if ( refContext && !refContext->staticSize )
    {
      v38 = (void (__fastcall *)(void *))refContext->customMem.customFree;
      workSpace = refContext->workSpace;
      if ( workSpace )
      {
        if ( customFree )
          customFree(opaque);
        else
          free(workSpace);
      }
      refContext->workSpace = 0;
      ZSTD_freeCDict(refContext->cdictLocal);
      refContext->cdictLocal = 0;
      v16 = (void (__fastcall *)(void *, ZSTD_CCtx *))refContext->customMem.customFree;
      if ( v16 )
        v16(refContext->customMem.opaque, refContext);
      else
        free(refContext);
      customFree = v38;
    }
    v40 = dict;
    if ( cdictLocal->dictBuffer )
    {
      v7 = dictMode;
      v8 = dictLoadMethod;
      if ( customFree )
      {
        v17 = (void (__fastcall *)(void *, ZSTD_CDict *))customFree;
        customFree(opaque);
        v17(opaque, cdictLocal);
LABEL_22:
        dict = v40;
        dictSize = v41;
        goto LABEL_23;
      }
      free(cdictLocal->dictBuffer);
    }
    else
    {
      v7 = dictMode;
      v8 = dictLoadMethod;
      if ( customFree )
      {
        ((void (__fastcall *)(void *, ZSTD_CDict *))customFree)(opaque, cdictLocal);
        goto LABEL_22;
      }
    }
    free(cdictLocal);
    goto LABEL_22;
  }
LABEL_23:
  if ( !dict || !dictSize )
  {
    *(_OWORD *)&cctx->cdictLocal = 0;
    return 0;
  }
  windowLog = cctx->requestedParams.cParams.windowLog;
  chainLog = cctx->requestedParams.cParams.chainLog;
  hashLog = cctx->requestedParams.cParams.hashLog;
  strategy = cctx->requestedParams.cParams.strategy;
  compressionLevel = cctx->requestedParams.compressionLevel;
  if ( compressionLevel == 999 )
  {
    targetLength = cctx->requestedParams.cParams.targetLength;
    v23 = *(_QWORD *)&cctx->requestedParams.cParams.searchLog;
  }
  else
  {
    v24 = 3;
    if ( compressionLevel > 0 )
      v24 = cctx->requestedParams.compressionLevel;
    v25 = 22;
    if ( v24 < 23 )
      v25 = v24;
    v26 = v25;
    v27 = &ZSTD_defaultCParameters[dictSize + 500 < 0x4001][23 * (dictSize + 500 < 0x20001)
                                                          + 23 * (unsigned __int64)(dictSize + 500 < 0x40001)];
    v28 = v27[v26].windowLog;
    v29 = v27[v26].chainLog;
    hashLog = v27[v26].hashLog;
    strategy = v27[v26].strategy;
    v43 = v27[v26].targetLength;
    v42 = *(_QWORD *)&v27[v26].searchLog;
    if ( dictSize <= 0x3FFFFFFF )
    {
      v30 = 6;
      if ( (unsigned int)(dictSize + 513) >= 0x40 )
      {
        _BitScanReverse(&v31, dictSize + 512);
        v30 = (v31 ^ 0xFFFFFFE0) + 33;
      }
      if ( v28 > v30 )
        v28 = v30;
    }
    if ( hashLog > v28 )
      hashLog = v28;
    v32 = (unsigned int)strategy > ZSTD_lazy2;
    v33 = v29 - v32;
    chainLog = v28 + v32;
    if ( v28 >= v33 )
      chainLog = v29;
    windowLog = 10;
    if ( v28 > 0xA )
      windowLog = v28;
    targetLength = v43;
    v23 = v42;
  }
  *(_QWORD *)&cParams.windowLog = __PAIR64__(chainLog, windowLog);
  cParams.hashLog = hashLog;
  *(_QWORD *)&cParams.searchLog = v23;
  *(_QWORD *)&cParams.targetLength = __PAIR64__(strategy, targetLength);
  *(_OWORD *)&v36.searchLog = *(_OWORD *)&cParams.searchLog;
  *(_OWORD *)&v36.windowLog = *(_OWORD *)&cParams.windowLog;
  CDict_advanced = ZSTD_createCDict_advanced(dict, dictSize, v8, v7, v36, cctx->customMem);
  cctx->cdictLocal = CDict_advanced;
  cctx->cdict = CDict_advanced;
  if ( CDict_advanced )
    return 0;
  return v5;
}


// Address: 0x1384cc0 | Name: ZSTD_createCDict_advanced
ZSTD_CDict *__fastcall ZSTD_createCDict_advanced(
        const void *dictBuffer,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictMode_e dictMode,
        ZSTD_compressionParameters cParams,
        ZSTD_customMem customMem)
{
  void **v7; // r14
  char *v9; // rbx
  const void *v10; // rsi
  __int64 (__fastcall *v11)(_QWORD, size_t); // rax
  void *v12; // rax
  void (__fastcall *v13)(_QWORD); // rax
  void *v14; // rbp
  void (__fastcall *v15)(__int64); // rbx
  __int64 v16; // r15
  __int64 v17; // rbp
  ZSTD_CCtx *v18; // rdi
  void (__fastcall *customFree)(void *); // r15
  void *opaque; // r14
  void (__fastcall *v21)(_QWORD, void *); // rax
  void **v22; // rdi
  void (__fastcall *v23)(_QWORD, char *); // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-158h]
  __int128 v27; // [rsp+9Ch] [rbp-BCh]
  _BYTE v28[20]; // [rsp+B0h] [rbp-A8h]

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  if ( customMem.customAlloc )
  {
    v7 = (void **)customMem.customAlloc(customMem.opaque, 32);
    v9 = (char *)customMem.customAlloc(customMem.opaque, 816);
    memset(v9, 0, 0x330u);
    if ( v9 )
      goto LABEL_6;
LABEL_13:
    if ( v7 )
    {
      if ( !customMem.customFree )
      {
LABEL_47:
        v22 = v7;
LABEL_48:
        free(v22);
        return 0;
      }
      customMem.customFree(customMem.opaque, v7);
    }
    return 0;
  }
  v7 = (void **)malloc(0x20u);
  v9 = (char *)calloc(1u, 0x330u);
  if ( !v9 )
    goto LABEL_13;
LABEL_6:
  *((ZSTD_customMem *)v9 + 17) = customMem;
  *((_DWORD *)v9 + 25) = 3;
  if ( v7 )
  {
    v7[3] = v9;
    v27 = *(_OWORD *)&cParams.searchLog;
    LODWORD(v27) = cParams.searchLog;
    v10 = dictBuffer;
    if ( dictSize && dictBuffer && dictLoadMethod != ZSTD_dlm_byRef )
    {
      v11 = (__int64 (__fastcall *)(_QWORD, size_t))*((_QWORD *)v9 + 51);
      if ( v11 )
        v12 = (void *)v11(*((_QWORD *)v9 + 53), dictSize);
      else
        v12 = malloc(dictSize);
      *v7 = v12;
      v7[1] = v12;
      if ( !v12 )
        goto LABEL_25;
      memcpy(v12, dictBuffer, dictSize);
      v10 = v7[1];
      v9 = (char *)v7[3];
    }
    else
    {
      *v7 = 0;
      v7[1] = (void *)dictBuffer;
    }
    v7[2] = (void *)dictSize;
    *(_DWORD *)v28 = *(_OWORD *)(v9 + 56);
    *(_OWORD *)&v28[4] = *(_OWORD *)&cParams.windowLog;
    *(_OWORD *)&params.customMem.customFree = *(_OWORD *)(v9 + 152);
    *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)(v9 + 136);
    *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)(v9 + 120);
    *(_OWORD *)&params.forceWindow = *(_OWORD *)(v9 + 104);
    *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)(v9 + 88);
    *(_OWORD *)&params.cParams.searchLog = v27;
    *(_OWORD *)&params.format = *(_OWORD *)v28;
    if ( ZSTD_compressBegin_internal(
           (ZSTD_CCtx *)v9,
           v10,
           dictSize,
           dictMode,
           0,
           params,
           0xFFFFFFFFFFFFFFFFLL,
           ZSTDb_not_buffered) < 0xFFFFFFFFFFFFFF89LL )
      return (ZSTD_CDict *)v7;
LABEL_25:
    v14 = v7[3];
    v15 = (void (__fastcall *)(__int64))*((_QWORD *)v14 + 52);
    v16 = *((_QWORD *)v14 + 53);
    if ( v14 && !*((_QWORD *)v14 + 54) )
    {
      if ( *((_QWORD *)v14 + 35) )
      {
        if ( v15 )
          v15(*((_QWORD *)v14 + 53));
        else
          free(*((void **)v14 + 35));
      }
      *((_QWORD *)v14 + 35) = 0;
      ZSTD_freeCDict(*((ZSTD_CDict **)v14 + 97));
      *((_QWORD *)v14 + 97) = 0;
      v21 = (void (__fastcall *)(_QWORD, void *))*((_QWORD *)v14 + 52);
      if ( v21 )
        v21(*((_QWORD *)v14 + 53), v14);
      else
        free(v14);
    }
    if ( *v7 )
    {
      if ( v15 )
      {
        v15(v16);
LABEL_45:
        ((void (__fastcall *)(__int64, void **))v15)(v16, v7);
        return 0;
      }
      free(*v7);
    }
    else if ( v15 )
    {
      goto LABEL_45;
    }
    goto LABEL_47;
  }
  if ( !*((_QWORD *)v9 + 54) )
  {
    if ( *((_QWORD *)v9 + 35) )
    {
      v13 = (void (__fastcall *)(_QWORD))*((_QWORD *)v9 + 52);
      if ( v13 )
        v13(*((_QWORD *)v9 + 53));
      else
        free(*((void **)v9 + 35));
    }
    *((_QWORD *)v9 + 35) = 0;
    v17 = *((_QWORD *)v9 + 97);
    if ( !v17 )
      goto LABEL_51;
    v18 = *(ZSTD_CCtx **)(v17 + 24);
    customFree = (void (__fastcall *)(void *))v18->customMem.customFree;
    opaque = v18->customMem.opaque;
    ZSTD_freeCCtx(v18);
    if ( *(_QWORD *)v17 )
    {
      if ( customFree )
      {
        customFree(opaque);
LABEL_36:
        ((void (__fastcall *)(void *, __int64))customFree)(opaque, v17);
LABEL_51:
        *((_QWORD *)v9 + 97) = 0;
        v23 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)v9 + 52);
        if ( v23 )
        {
          v23(*((_QWORD *)v9 + 53), v9);
          return 0;
        }
        v22 = (void **)v9;
        goto LABEL_48;
      }
      free(*(void **)v17);
    }
    else if ( customFree )
    {
      goto LABEL_36;
    }
    free((void *)v17);
    goto LABEL_51;
  }
  return 0;
}


// Address: 0x1385140 | Name: ZSTD_CCtx_loadDictionary_byReference
size_t __fastcall ZSTD_CCtx_loadDictionary_byReference(ZSTD_CCtx *cctx, const void *dict, size_t dictSize)
{
  return ZSTD_CCtx_loadDictionary_advanced(cctx, dict, dictSize, ZSTD_dlm_byRef, ZSTD_dm_auto);
}


// Address: 0x1385150 | Name: ZSTD_CCtx_loadDictionary
size_t __fastcall ZSTD_CCtx_loadDictionary(ZSTD_CCtx *cctx, const void *dict, size_t dictSize)
{
  return ZSTD_CCtx_loadDictionary_advanced(cctx, dict, dictSize, ZSTD_dlm_byCopy, ZSTD_dm_auto);
}


// Address: 0x1385160 | Name: ZSTD_CCtx_refCDict
size_t __fastcall ZSTD_CCtx_refCDict(ZSTD_CCtx *cctx, const ZSTD_CDict *cdict)
{
  size_t result; // rax

  result = -60;
  if ( cctx->streamStage == zcss_init )
  {
    cctx->cdict = cdict;
    *(_OWORD *)&cctx->prefixDict.dict = 0;
    *(_QWORD *)&cctx->prefixDict.dictMode = 0;
    return 0;
  }
  return result;
}


// Address: 0x1385190 | Name: ZSTD_CCtx_refPrefix
size_t __fastcall ZSTD_CCtx_refPrefix(ZSTD_CCtx *cctx, const void *prefix, size_t prefixSize)
{
  size_t result; // rax

  result = -60;
  if ( cctx->streamStage == zcss_init )
  {
    cctx->cdict = 0;
    cctx->prefixDict.dict = prefix;
    cctx->prefixDict.dictSize = prefixSize;
    cctx->prefixDict.dictMode = ZSTD_dm_rawContent;
    return 0;
  }
  return result;
}


// Address: 0x13851d0 | Name: ZSTD_CCtx_refPrefix_advanced
size_t __fastcall ZSTD_CCtx_refPrefix_advanced(
        ZSTD_CCtx *cctx,
        const void *prefix,
        size_t prefixSize,
        ZSTD_dictMode_e dictMode)
{
  size_t result; // rax

  result = -60;
  if ( cctx->streamStage == zcss_init )
  {
    cctx->cdict = 0;
    cctx->prefixDict.dict = prefix;
    cctx->prefixDict.dictSize = prefixSize;
    cctx->prefixDict.dictMode = dictMode;
    return 0;
  }
  return result;
}


// Address: 0x1385210 | Name: ZSTD_CCtx_reset
void __fastcall ZSTD_CCtx_reset(ZSTD_CCtx *cctx)
{
  cctx->streamStage = zcss_init;
  cctx->pledgedSrcSizePlusOne = 0;
  cctx->cdict = 0;
}


// Address: 0x1385240 | Name: _Z27ZSTD_adjustCParams_internal26ZSTD_compressionParametersym
ZSTD_compressionParameters *__fastcall ZSTD_adjustCParams_internal(
        ZSTD_compressionParameters *a1,
        __int64 a2,
        __int64 a3,
        ZSTD_compressionParameters a4)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int windowLog; // ecx

  v4 = 513;
  if ( (unsigned __int64)(a2 + 1) >= 2 )
    v4 = a2 | -(__int64)(a2 == 0);
  if ( !a3 )
    v4 = a2 | -(__int64)(a2 == 0);
  if ( (a3 | (unsigned __int64)v4) >= 0x40000000 )
  {
    windowLog = a4.windowLog;
    goto LABEL_12;
  }
  v5 = a3 + v4;
  v6 = 6;
  if ( v5 >= 0x40 )
  {
    _BitScanReverse(&v7, v5 - 1);
    v6 = (v7 ^ 0xFFFFFFE0) + 33;
  }
  windowLog = a4.windowLog;
  if ( a4.windowLog <= v6 )
  {
LABEL_12:
    if ( a4.hashLog <= windowLog )
      goto LABEL_14;
    goto LABEL_13;
  }
  a4.windowLog = v6;
  windowLog = v6;
  if ( a4.hashLog > v6 )
LABEL_13:
    a4.hashLog = windowLog;
LABEL_14:
  if ( windowLog < a4.chainLog - (a4.strategy > (unsigned int)ZSTD_lazy2) )
    a4.chainLog = windowLog + (a4.strategy > (unsigned int)ZSTD_lazy2);
  if ( windowLog <= 9 )
    a4.windowLog = 10;
  *a1 = a4;
  return a1;
}


// Address: 0x13852f0 | Name: ZSTD_adjustCParams
__int64 __fastcall ZSTD_adjustCParams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10)
{
  unsigned int v10; // r8d
  unsigned int v11; // r12d
  unsigned int v12; // ecx
  int v13; // r9d
  int v14; // ebx
  unsigned int v15; // r11d
  int v16; // r13d
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // ebp
  unsigned int v21; // r10d
  __int64 v22; // rax
  bool v23; // cf
  __int64 v24; // rsi
  unsigned int v25; // esi
  unsigned int v26; // r11d
  _BOOL4 v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned __int64 v31; // [rsp+0h] [rbp-40h]

  v10 = HIDWORD(a7);
  v11 = a8;
  v12 = 31;
  if ( (unsigned int)a7 < 0x1F )
    v12 = a7;
  v13 = 10;
  if ( v12 <= 0xA )
    v12 = 10;
  v14 = 30;
  if ( HIDWORD(a7) >= 0x1E )
    v10 = 30;
  v15 = 6;
  if ( v10 <= 6 )
    v10 = 6;
  if ( (unsigned int)a8 >= 0x1E )
    v11 = 30;
  if ( v11 <= 6 )
    v11 = 6;
  if ( HIDWORD(a8) < 0x1E )
    v14 = HIDWORD(a8);
  v16 = 1;
  if ( HIDWORD(a8) )
    v16 = v14;
  v17 = 7;
  if ( (unsigned int)a9 < 7 )
    v17 = a9;
  v18 = 3;
  if ( v17 > 3 )
    v18 = v17;
  v19 = 999;
  if ( HIDWORD(a9) < 0x3E7 )
    v19 = HIDWORD(a9);
  v20 = 4;
  if ( v19 > 4 )
    v20 = v19;
  v21 = 8;
  if ( a10 < 8 )
    v21 = a10;
  v31 = __PAIR64__(v18, v16);
  v22 = a2 | -(__int64)(a2 == 0);
  v23 = (unsigned __int64)(a2 + 1) < 2;
  v24 = 513;
  if ( !v23 )
    v24 = v22;
  if ( !a3 )
    v24 = v22;
  if ( (a3 | (unsigned __int64)v24) <= 0x3FFFFFFF )
  {
    v25 = a3 + v24;
    if ( v25 >= 0x40 )
    {
      _BitScanReverse(&v26, v25 - 1);
      v15 = (v26 ^ 0xFFFFFFE0) + 33;
    }
    if ( v12 > v15 )
      v12 = v15;
  }
  if ( v11 > v12 )
    v11 = v12;
  v27 = v21 > 5;
  v28 = v10 - v27;
  v29 = v12 + v27;
  if ( v12 >= v28 )
    v29 = v10;
  if ( v12 > 0xA )
    v13 = v12;
  *(_DWORD *)a1 = v13;
  *(_DWORD *)(a1 + 4) = v29;
  *(_DWORD *)(a1 + 8) = v11;
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 12) = v31;
  *(_DWORD *)(a1 + 24) = v21;
  return a1;
}


// Address: 0x1385480 | Name: ZSTD_estimateCCtxSize_usingCCtxParams
size_t __fastcall ZSTD_estimateCCtxSize_usingCCtxParams(const ZSTD_CCtx_params *params)
{
  size_t result; // rax
  int compressionLevel; // eax
  unsigned int windowLog; // ecx
  unsigned int chainLog; // ebp
  unsigned int hashLog; // r8d
  unsigned int *p_searchLength; // rax
  ZSTD_strategy strategy; // r11d
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rsi
  char v17; // r10
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned int v21; // r11d
  U32 v22; // eax
  U32 bucketSizeLog; // esi
  __int64 v24; // rax

  result = -1;
  if ( params->nbThreads <= 1 )
  {
    compressionLevel = params->compressionLevel;
    if ( compressionLevel == 999 )
    {
      windowLog = params->cParams.windowLog;
      chainLog = params->cParams.chainLog;
      hashLog = params->cParams.hashLog;
      p_searchLength = &params->cParams.searchLength;
      strategy = params->cParams.strategy;
    }
    else
    {
      v8 = 3;
      if ( compressionLevel > 0 )
        v8 = params->compressionLevel;
      v9 = 22;
      if ( v8 < 23 )
        v9 = v8;
      v10 = v9;
      v11 = ZSTD_defaultCParameters[0][v10].windowLog;
      v12 = ZSTD_defaultCParameters[0][v10].chainLog;
      hashLog = ZSTD_defaultCParameters[0][v10].hashLog;
      if ( hashLog > v11 )
        LOBYTE(hashLog) = ZSTD_defaultCParameters[0][v9].windowLog;
      strategy = ZSTD_defaultCParameters[0][v10].strategy;
      p_searchLength = &ZSTD_defaultCParameters[0][v10].searchLength;
      chainLog = (unsigned int)strategy > ZSTD_lazy2;
      v13 = v12 - chainLog;
      LOBYTE(chainLog) = v11 + chainLog;
      if ( v11 >= v13 )
        LOBYTE(chainLog) = v12;
      windowLog = 10;
      if ( v11 > 0xA )
        windowLog = v11;
    }
    v14 = *p_searchLength;
    v15 = 0x20000;
    if ( (unsigned __int64)(1LL << windowLog) < 0x20000 )
      v15 = 1LL << windowLog;
    if ( windowLog >= 0x11 )
      LOBYTE(windowLog) = 17;
    v16 = 0;
    v17 = 0;
    if ( v14 <= 3 )
      v17 = windowLog;
    v18 = 11 * (v15 / (4 - (unsigned __int64)(v14 == 3)));
    v19 = 1LL << chainLog;
    if ( strategy == ZSTD_fast )
      v19 = 0;
    v20 = 4 * (v19 + (1LL << hashLog) + (1LL << v17));
    v21 = strategy - 7;
    if ( params->ldmParams.enableLdm )
    {
      v22 = params->ldmParams.hashLog;
      bucketSizeLog = params->ldmParams.bucketSizeLog;
      if ( bucketSizeLog >= v22 )
        LOBYTE(bucketSizeLog) = params->ldmParams.hashLog;
      v16 = (1LL << ((unsigned __int8)v22 - (unsigned __int8)bucketSizeLog)) + (8LL << v22);
    }
    v24 = 11540;
    if ( v21 < 2 )
      v24 = 160540;
    return v16 + v20 + v15 + v18 + v24;
  }
  return result;
}


// Address: 0x1385610 | Name: ZSTD_estimateCCtxSize_usingCParams
size_t __cdecl ZSTD_estimateCCtxSize_usingCParams(ZSTD_compressionParameters cParams)
{
  ZSTD_CCtx_params v2; // [rsp+0h] [rbp-78h] BYREF

  v2.format = ZSTD_f_zstd1;
  memset(&v2.fParams, 0, 80);
  v2.cParams = cParams;
  v2.compressionLevel = 999;
  return ZSTD_estimateCCtxSize_usingCCtxParams(&v2);
}


// Address: 0x1385670 | Name: ZSTD_estimateCCtxSize
size_t __fastcall ZSTD_estimateCCtxSize(int compressionLevel)
{
  int v1; // eax
  int v2; // ecx
  __int64 v3; // rax
  unsigned int windowLog; // esi
  unsigned int hashLog; // r10d
  ZSTD_strategy strategy; // r8d
  _BOOL4 v7; // edx
  unsigned int v8; // ecx
  unsigned int chainLog; // edx
  int v10; // ecx
  ZSTD_CCtx_params v12; // [rsp+0h] [rbp-78h] BYREF

  v1 = 3;
  if ( compressionLevel > 0 )
    v1 = compressionLevel;
  v2 = 22;
  if ( v1 < 23 )
    v2 = v1;
  v3 = v2;
  windowLog = ZSTD_defaultCParameters[0][v3].windowLog;
  hashLog = ZSTD_defaultCParameters[0][v3].hashLog;
  strategy = ZSTD_defaultCParameters[0][v3].strategy;
  if ( hashLog > windowLog )
    hashLog = ZSTD_defaultCParameters[0][v2].windowLog;
  v7 = (unsigned int)strategy > ZSTD_lazy2;
  v8 = ZSTD_defaultCParameters[0][v3].chainLog - v7;
  chainLog = windowLog + v7;
  if ( windowLog >= v8 )
    chainLog = ZSTD_defaultCParameters[0][v3].chainLog;
  v10 = 10;
  if ( windowLog > 0xA )
    v10 = ZSTD_defaultCParameters[0][v3].windowLog;
  v12.format = ZSTD_f_zstd1;
  memset(&v12.cParams.searchLog, 0, 96);
  v12.cParams.windowLog = v10;
  v12.cParams.chainLog = chainLog;
  v12.cParams.hashLog = hashLog;
  v12.cParams.targetLength = ZSTD_defaultCParameters[0][v3].targetLength;
  *(_QWORD *)&v12.cParams.searchLog = *(_QWORD *)&ZSTD_defaultCParameters[0][v3].searchLog;
  v12.cParams.strategy = strategy;
  v12.compressionLevel = 999;
  return ZSTD_estimateCCtxSize_usingCCtxParams(&v12);
}


// Address: 0x1385740 | Name: ZSTD_getCParams
ZSTD_compressionParameters *__fastcall ZSTD_getCParams(
        ZSTD_compressionParameters *__return_ptr retstr,
        int compressionLevel,
        unsigned __int64 srcSizeHint,
        size_t dictSize)
{
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  int v6; // eax
  int v7; // esi
  __int64 v8; // rsi
  const ZSTD_compressionParameters *v9; // rax
  unsigned int windowLog; // r11d
  unsigned int chainLog; // r9d
  unsigned int hashLog; // r10d
  ZSTD_strategy strategy; // r8d
  unsigned __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rdx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  _BOOL4 v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v25; // [rsp+0h] [rbp-18h]
  unsigned int targetLength; // [rsp+8h] [rbp-10h]

  if ( srcSizeHint + dictSize )
  {
    v4 = 0;
    if ( !srcSizeHint )
      v4 = 500;
    v5 = v4 + srcSizeHint + dictSize;
  }
  else
  {
    v5 = -1;
  }
  v6 = 3;
  if ( compressionLevel > 0 )
    v6 = compressionLevel;
  v7 = 22;
  if ( v6 < 23 )
    v7 = v6;
  v8 = v7;
  v9 = &ZSTD_defaultCParameters[v5 < 0x4001][23 * (v5 < 0x20001) + 23 * (unsigned __int64)(v5 < 0x40001)];
  windowLog = v9[v8].windowLog;
  chainLog = v9[v8].chainLog;
  hashLog = v9[v8].hashLog;
  strategy = v9[v8].strategy;
  targetLength = v9[v8].targetLength;
  v25 = *(_QWORD *)&v9[v8].searchLog;
  v14 = srcSizeHint | -(__int64)(srcSizeHint == 0);
  v15 = srcSizeHint + 1 < 2;
  v16 = 513;
  if ( !v15 )
    v16 = v14;
  if ( !dictSize )
    v16 = v14;
  if ( (dictSize | v16) <= 0x3FFFFFFF )
  {
    v17 = dictSize + v16;
    v18 = 6;
    if ( v17 >= 0x40 )
    {
      _BitScanReverse(&v19, v17 - 1);
      v18 = (v19 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v18 )
      windowLog = v18;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v20 = (unsigned int)strategy > ZSTD_lazy2;
  v21 = chainLog - v20;
  v22 = windowLog + v20;
  if ( windowLog >= v21 )
    v22 = chainLog;
  v23 = 10;
  if ( windowLog > 0xA )
    v23 = windowLog;
  retstr->windowLog = v23;
  retstr->chainLog = v22;
  retstr->hashLog = hashLog;
  retstr->targetLength = targetLength;
  *(_QWORD *)&retstr->searchLog = v25;
  retstr->strategy = strategy;
  return retstr;
}


// Address: 0x1385880 | Name: ZSTD_estimateCStreamSize_usingCCtxParams
size_t __fastcall ZSTD_estimateCStreamSize_usingCCtxParams(const ZSTD_CCtx_params *params)
{
  size_t result; // rax
  size_t v2; // rax
  unsigned int windowLog; // ecx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx

  result = -1;
  if ( params->nbThreads <= 1 )
  {
    v2 = ZSTD_estimateCCtxSize_usingCCtxParams(params);
    windowLog = params->cParams.windowLog;
    v4 = 1LL << windowLog;
    if ( windowLog > 0x11 )
      v4 = 0x20000;
    v5 = 0;
    if ( v4 < 0x20000 )
      v5 = (0x20000 - v4) >> 11;
    return v5 + (v4 >> 8) + v2 + (1LL << windowLog) + 2 * v4 + 1;
  }
  return result;
}


// Address: 0x13858e0 | Name: ZSTD_estimateCStreamSize_usingCParams
size_t __cdecl ZSTD_estimateCStreamSize_usingCParams(ZSTD_compressionParameters cParams)
{
  size_t v1; // rax
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  ZSTD_CCtx_params v5; // [rsp+0h] [rbp-78h] BYREF

  v5.format = ZSTD_f_zstd1;
  memset(&v5.fParams, 0, 80);
  v5.cParams = cParams;
  v5.compressionLevel = 999;
  v1 = ZSTD_estimateCCtxSize_usingCCtxParams(&v5);
  v2 = 1LL << SLOBYTE(v5.cParams.windowLog);
  if ( v5.cParams.windowLog > 0x11 )
    v2 = 0x20000;
  v3 = 0;
  if ( v2 < 0x20000 )
    v3 = (0x20000 - v2) >> 11;
  return v3 + (v2 >> 8) + v1 + (1LL << SLOBYTE(v5.cParams.windowLog)) + 2 * v2 + 1;
}


// Address: 0x1385980 | Name: ZSTD_estimateCStreamSize
size_t __fastcall ZSTD_estimateCStreamSize(int compressionLevel)
{
  int v1; // eax
  int v2; // ecx
  __int64 v3; // rax
  unsigned int windowLog; // esi
  unsigned int hashLog; // edi
  ZSTD_strategy strategy; // r8d
  _BOOL4 v7; // edx
  unsigned int v8; // ebx
  unsigned int chainLog; // edx
  unsigned int v10; // ebx
  size_t v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  ZSTD_CCtx_params v16; // [rsp+0h] [rbp-78h] BYREF

  v1 = 3;
  if ( compressionLevel > 0 )
    v1 = compressionLevel;
  v2 = 22;
  if ( v1 < 23 )
    v2 = v1;
  v3 = v2;
  windowLog = ZSTD_defaultCParameters[0][v3].windowLog;
  hashLog = ZSTD_defaultCParameters[0][v3].hashLog;
  strategy = ZSTD_defaultCParameters[0][v3].strategy;
  if ( hashLog > windowLog )
    hashLog = ZSTD_defaultCParameters[0][v2].windowLog;
  v7 = (unsigned int)strategy > ZSTD_lazy2;
  v8 = ZSTD_defaultCParameters[0][v3].chainLog - v7;
  chainLog = windowLog + v7;
  if ( windowLog >= v8 )
    chainLog = ZSTD_defaultCParameters[0][v3].chainLog;
  v10 = 10;
  if ( windowLog > 0xA )
    v10 = ZSTD_defaultCParameters[0][v2].windowLog;
  v16.format = ZSTD_f_zstd1;
  memset(&v16.cParams.searchLog, 0, 96);
  v16.cParams.windowLog = v10;
  v16.cParams.chainLog = chainLog;
  v16.cParams.hashLog = hashLog;
  v16.cParams.targetLength = ZSTD_defaultCParameters[0][v3].targetLength;
  *(_QWORD *)&v16.cParams.searchLog = *(_QWORD *)&ZSTD_defaultCParameters[0][v3].searchLog;
  v16.cParams.strategy = strategy;
  v16.compressionLevel = 999;
  v11 = ZSTD_estimateCCtxSize_usingCCtxParams(&v16);
  v12 = 1LL << v10;
  v13 = 1LL << v10;
  if ( v10 > 0x11 )
    v13 = 0x20000;
  v14 = 0;
  if ( v13 < 0x20000 )
    v14 = (0x20000 - v13) >> 11;
  return v14 + v12 + (v13 >> 8) + 2 * v13 + v11 + 1;
}


// Address: 0x1385a90 | Name: ZSTD_invalidateRepCodes
void __fastcall ZSTD_invalidateRepCodes(ZSTD_CCtx *cctx)
{
  cctx->seqStore.rep[2] = 0;
  *(_QWORD *)cctx->seqStore.rep = 0;
}


// Address: 0x1385ab0 | Name: ZSTD_copyCCtx
size_t __fastcall ZSTD_copyCCtx(ZSTD_CCtx *dstCCtx, const ZSTD_CCtx *srcCCtx, unsigned __int64 pledgedSrcSize)
{
  ZSTD_frameParameters v5; // 0:rdx.12

  *(_QWORD *)&v5.contentSizeFlag = pledgedSrcSize != 0;
  v5.noDictIDFlag = 0;
  return ZSTD_copyCCtx_internal(
           dstCCtx,
           srcCCtx,
           v5,
           pledgedSrcSize,
           (ZSTD_buffered_policy_e)(srcCCtx->inBuffSize != 0));
}


// Address: 0x1385ae0 | Name: _ZL22ZSTD_copyCCtx_internalP11ZSTD_CCtx_sPKS_20ZSTD_frameParametersy22ZSTD_buffered_policy_e
size_t __fastcall ZSTD_copyCCtx_internal(
        ZSTD_CCtx *dstCCtx,
        const ZSTD_CCtx *srcCCtx,
        ZSTD_frameParameters fParams,
        unsigned __int64 pledgedSrcSize,
        ZSTD_buffered_policy_e zbuff)
{
  size_t result; // rax
  __int64 v7; // rsi
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-168h]
  __m256i v9; // [rsp+70h] [rbp-F8h]
  _BYTE v10[80]; // [rsp+B0h] [rbp-B8h]

  result = -60;
  if ( srcCCtx->stage == ZSTDcs_init )
  {
    dstCCtx->customMem = srcCCtx->customMem;
    v9.m256i_i32[0] = *(_OWORD *)&dstCCtx->requestedParams.format;
    *(ZSTD_compressionParameters *)((char *)v9.m256i_i64 + 4) = srcCCtx->appliedParams.cParams;
    *(ZSTD_frameParameters *)v10 = fParams;
    *(_DWORD *)&v10[76] = HIDWORD(dstCCtx->requestedParams.customMem.opaque);
    *(_OWORD *)&v10[60] = *(_OWORD *)((char *)&dstCCtx->requestedParams.customMem.customAlloc + 4);
    *(_OWORD *)&v10[44] = *(_OWORD *)&dstCCtx->requestedParams.ldmParams.minMatchLength;
    *(_OWORD *)&v10[28] = *(_OWORD *)&dstCCtx->requestedParams.overlapSizeLog;
    *(_OWORD *)&v10[12] = *(_OWORD *)&dstCCtx->requestedParams.compressionLevel;
    *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v10[64];
    *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v10[48];
    *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v10[32];
    *(_OWORD *)&params.forceWindow = *(_OWORD *)&v10[16];
    *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v10;
    *(__m256i *)&params.format = v9;
    ZSTD_resetCCtx_internal(dstCCtx, params, pledgedSrcSize, ZSTDcrp_noMemset, zbuff);
    if ( srcCCtx->appliedParams.cParams.strategy == ZSTD_fast )
      v7 = 0;
    else
      v7 = 1LL << LOBYTE(srcCCtx->appliedParams.cParams.chainLog);
    memcpy(
      dstCCtx->hashTable,
      srcCCtx->hashTable,
      4 * (v7 + (1LL << LOBYTE(srcCCtx->appliedParams.cParams.hashLog)) + (1LL << LOBYTE(srcCCtx->hashLog3))));
    *(_OWORD *)&dstCCtx->nextSrc = *(_OWORD *)&srcCCtx->nextSrc;
    dstCCtx->dictBase = srcCCtx->dictBase;
    *(_OWORD *)&dstCCtx->dictLimit = *(_OWORD *)&srcCCtx->dictLimit;
    dstCCtx->loadedDictEnd = srcCCtx->loadedDictEnd;
    dstCCtx->dictID = srcCCtx->dictID;
    memcpy(dstCCtx->entropy, srcCCtx->entropy, sizeof(ZSTD_entropyCTables_t));
    return 0;
  }
  return result;
}


// Address: 0x1385d40 | Name: _Z20ZSTD_noCompressBlockPvmPKvm
size_t __fastcall ZSTD_noCompressBlock(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  size_t v4; // r15
  size_t result; // rax
  unsigned int v6; // ebx

  v4 = srcSize + 3;
  result = -70;
  if ( srcSize + 3 <= dstCapacity )
  {
    v6 = srcSize;
    memcpy((char *)dst + 3, src, srcSize);
    *(_WORD *)dst = 4 * v6;
    *((_BYTE *)dst + 2) = v6 >> 14;
    return v4;
  }
  return result;
}


// Address: 0x1385d90 | Name: ZSTD_seqToCodes
void __fastcall ZSTD_seqToCodes(const seqStore_t *seqStorePtr)
{
  seqDef *sequencesStart; // rdx
  BYTE *llCode; // r9
  BYTE *mlCode; // r8
  unsigned __int64 v4; // rax
  BYTE *ofCode; // r14
  __int64 v6; // rsi
  __int64 i; // rcx
  unsigned int litLength; // eax
  unsigned int matchLength; // ebx
  unsigned int v10; // ebp
  BYTE v11; // al
  unsigned int v12; // eax
  BYTE v13; // al
  U32 longLengthID; // eax

  sequencesStart = seqStorePtr->sequencesStart;
  llCode = seqStorePtr->llCode;
  mlCode = seqStorePtr->mlCode;
  v4 = (unsigned __int64)((char *)seqStorePtr->sequences - (char *)seqStorePtr->sequencesStart) >> 3;
  if ( (_DWORD)v4 )
  {
    ofCode = seqStorePtr->ofCode;
    v6 = (unsigned int)v4;
    for ( i = 0; i != v6; ++i )
    {
      litLength = sequencesStart[i].litLength;
      matchLength = sequencesStart[i].matchLength;
      if ( litLength < 0x40 )
      {
        v11 = LL_Code[sequencesStart[i].litLength];
      }
      else
      {
        _BitScanReverse(&v10, litLength);
        v11 = 50 - (v10 ^ 0x1F);
      }
      llCode[i] = v11;
      _BitScanReverse(&v12, sequencesStart[i].offset);
      ofCode[i] = v12;
      if ( matchLength < 0x80 )
      {
        v13 = ML_Code[matchLength];
      }
      else
      {
        _BitScanReverse(&matchLength, matchLength);
        v13 = 67 - (matchLength ^ 0x1F);
      }
      mlCode[i] = v13;
    }
  }
  longLengthID = seqStorePtr->longLengthID;
  if ( longLengthID == 1 )
  {
    llCode[seqStorePtr->longLengthPos] = 35;
    longLengthID = seqStorePtr->longLengthID;
  }
  if ( longLengthID == 2 )
    mlCode[seqStorePtr->longLengthPos] = 52;
}


// Address: 0x1385e60 | Name: _Z26ZSTD_selectBlockCompressor13ZSTD_strategyi
ZSTD_blockCompressor __fastcall ZSTD_selectBlockCompressor(ZSTD_strategy strat, int extDict)
{
  return off_28AF470[extDict != 0][strat];
}


// Address: 0x13a4030 | Name: ZSTD_compressContinue
size_t __fastcall ZSTD_compressContinue(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  return ZSTD_compressContinue_internal(cctx, dst, dstCapacity, src, srcSize, 1u, 0);
}


// Address: 0x13a4050 | Name: _ZL30ZSTD_compressContinue_internalP11ZSTD_CCtx_sPvmPKvmjj
size_t __fastcall ZSTD_compressContinue_internal(
        ZSTD_CCtx *cctx,
        char *dst,
        size_t dstCapacity,
        const BYTE *src,
        size_t srcSize,
        U32 frame,
        U32 lastFrameChunk)
{
  ZSTD_compressionStage_e stage; // eax
  const BYTE *v9; // r14
  ZSTD_CCtx *v10; // r12
  U32 dictID; // r14d
  U64 v13; // r12
  char v14; // di
  char v15; // dl
  ZSTD_format_e format; // r8d
  unsigned int windowLog; // ecx
  bool v18; // r11
  bool v19; // r10
  int v20; // r13d
  size_t result; // rax
  char v22; // bp
  __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  const BYTE *nextSrc; // rbp
  U32 lowLimit; // edx
  U32 *p_lowLimit; // r15
  const BYTE *dictBase; // rax
  U32 dictLimit; // ecx
  const BYTE *v31; // rdi
  int v32; // edx
  size_t blockSize; // r8
  size_t v34; // rbp
  __m128i si128; // xmm7
  size_t v36; // rcx
  char *v37; // r11
  unsigned __int64 v38; // rbx
  bool v39; // dl
  U32 v40; // eax
  unsigned int strategy; // r9d
  const BYTE *v42; // r13
  unsigned int hashLog; // ecx
  __int64 v44; // rdi
  unsigned int v45; // ebx
  U32 *hashTable; // rax
  __int64 v47; // rcx
  const BYTE *base; // r13
  __m128i v49; // xmm0
  unsigned __int64 v50; // rbp
  __int64 v51; // rsi
  __m128i v52; // xmm2
  __m128i v53; // xmm4
  __m128i v54; // xmm5
  __m128i v55; // xmm3
  __m128i v56; // xmm1
  __m128i v57; // xmm6
  __m128i v58; // xmm6
  __m128i v59; // xmm4
  __m128i v60; // xmm4
  __m128i v61; // xmm4
  __m128i v62; // xmm3
  __m128i v63; // xmm1
  __m128i v64; // xmm2
  __m128i v65; // xmm3
  __m128i v66; // xmm4
  __m128i v67; // xmm4
  __m128i v68; // xmm1
  unsigned int v69; // esi
  U32 *chainTable; // rsi
  unsigned int chainLog; // ecx
  __int64 v72; // rdi
  __int64 v73; // rax
  __m128i v74; // xmm0
  unsigned __int64 v75; // rbp
  __int64 v76; // rcx
  __m128i v77; // xmm2
  __m128i v78; // xmm4
  __m128i v79; // xmm5
  __m128i v80; // xmm3
  __m128i v81; // xmm1
  __m128i v82; // xmm6
  __m128i v83; // xmm6
  __m128i v84; // xmm4
  __m128i v85; // xmm4
  __m128i v86; // xmm4
  __m128i v87; // xmm3
  __m128i v88; // xmm1
  __m128i v89; // xmm2
  __m128i v90; // xmm3
  __m128i v91; // xmm4
  __m128i v92; // xmm4
  __m128i v93; // xmm1
  unsigned int v94; // ecx
  unsigned int hashLog3; // ecx
  U32 *hashTable3; // rsi
  __int64 v97; // rax
  __int64 v98; // rcx
  __m128i v99; // xmm0
  unsigned __int64 v100; // rbp
  __int64 v101; // rdi
  __m128i v102; // xmm2
  __m128i v103; // xmm4
  __m128i v104; // xmm5
  __m128i v105; // xmm3
  __m128i v106; // xmm1
  __m128i v107; // xmm6
  __m128i v108; // xmm6
  __m128i v109; // xmm4
  __m128i v110; // xmm4
  __m128i v111; // xmm4
  __m128i v112; // xmm3
  __m128i v113; // xmm1
  __m128i v114; // xmm2
  __m128i v115; // xmm3
  __m128i v116; // xmm4
  __m128i v117; // xmm4
  __m128i v118; // xmm1
  unsigned int v119; // edi
  U32 v120; // ecx
  ldmEntry_t *v121; // rax
  __int64 v122; // r9
  __int64 v123; // rdi
  __int64 v124; // rcx
  unsigned int offset; // ebp
  unsigned int v126; // edx
  unsigned int v127; // edx
  unsigned int v128; // edx
  U32 nextToUpdate; // ecx
  unsigned int v130; // ecx
  unsigned int v131; // ecx
  char *v132; // r13
  void *v133; // r15
  ZSTD_CCtx *v134; // rdi
  const BYTE *v135; // r12
  size_t v136; // rbp
  U32 v137; // esi
  char *v138; // r11
  size_t v139; // r14
  size_t v141; // [rsp+8h] [rbp-80h]
  size_t v142; // [rsp+8h] [rbp-80h]
  bool v145; // [rsp+18h] [rbp-70h]
  int v146; // [rsp+24h] [rbp-64h]
  size_t v147; // [rsp+28h] [rbp-60h]
  unsigned __int64 v148; // [rsp+30h] [rbp-58h]
  U32 *p_dictLimit; // [rsp+38h] [rbp-50h]
  char *v150; // [rsp+40h] [rbp-48h]
  U32 *v151; // [rsp+48h] [rbp-40h]
  size_t v152; // [rsp+50h] [rbp-38h]

  stage = cctx->stage;
  if ( stage == ZSTDcs_created )
    return -60;
  v9 = src;
  v10 = cctx;
  v148 = 0;
  if ( frame && stage == ZSTDcs_init )
  {
    dictID = cctx->dictID;
    v13 = cctx->pledgedSrcSizePlusOne - 1;
    v14 = (dictID != 0) + (dictID > 0xFF) + (dictID > 0xFFFF);
    v15 = 0;
    if ( cctx->appliedParams.fParams.noDictIDFlag )
      v14 = 0;
    format = cctx->appliedParams.format;
    windowLog = cctx->appliedParams.cParams.windowLog;
    v18 = cctx->appliedParams.fParams.checksumFlag != 0;
    if ( cctx->appliedParams.fParams.contentSizeFlag )
    {
      v19 = v13 <= (unsigned int)(1 << windowLog);
      v20 = (v13 > 0xFF) + (v13 > 0x100FF) + (v13 > 0xFFFFFFFE);
      v15 = 32 * v19;
    }
    else
    {
      v19 = 0;
      v20 = 0;
    }
    result = -70;
    if ( dstCapacity < 0x12 )
      return result;
    v22 = (v14 + 4 * v18) | v15 | ((_BYTE)v20 << 6);
    if ( format )
    {
      v23 = 0;
    }
    else
    {
      *(_DWORD *)dst = -47205080;
      v23 = 4;
    }
    dst[v23] = v22;
    v24 = v23 | 1;
    if ( !v19 )
      dst[v24++] = 8 * windowLog - 80;
    v25 = v24;
    switch ( v14 )
    {
      case 3:
        *(_DWORD *)&dst[v24] = dictID;
        v25 = v24 + 4;
        break;
      case 2:
        *(_WORD *)&dst[v24] = dictID;
        v25 = v24 + 2;
        break;
      case 1:
        dst[v24] = dictID;
        v25 = v24 + 1;
        break;
    }
    v9 = src;
    switch ( v20 )
    {
      case 1:
        *(_WORD *)&dst[v25] = v13 - 256;
        v25 += 2LL;
        break;
      case 2:
        *(_DWORD *)&dst[v25] = v13;
        v25 += 4LL;
        break;
      case 3:
        *(_QWORD *)&dst[v25] = v13;
        v25 += 8LL;
        break;
      default:
        if ( v19 )
          dst[v25++] = v13;
        break;
    }
    v10 = cctx;
    if ( v25 > 0xFFFFFFFFFFFFFF88LL )
      return v25;
    dstCapacity -= v25;
    v148 = v25;
    dst += v25;
    cctx->stage = ZSTDcs_ongoing;
  }
  nextSrc = v10->nextSrc;
  if ( v10->nextSrc == v9 )
  {
    dictBase = v10->dictBase;
    p_lowLimit = &v10->lowLimit;
    lowLimit = v10->lowLimit;
    p_dictLimit = &v10->dictLimit;
    dictLimit = v10->dictLimit;
  }
  else
  {
    p_dictLimit = &v10->dictLimit;
    lowLimit = v10->dictLimit;
    p_lowLimit = &v10->lowLimit;
    v10->lowLimit = lowLimit;
    dictBase = v10->base;
    dictLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
    v10->dictLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
    v10->dictBase = dictBase;
    v10->base = &dictBase[v9 - nextSrc];
    v10->nextToUpdate = (_DWORD)nextSrc - (_DWORD)dictBase;
    if ( (_DWORD)nextSrc - (_DWORD)dictBase - lowLimit <= 7 )
    {
      *p_lowLimit = dictLimit;
      lowLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
    }
  }
  v31 = &v9[srcSize];
  if ( &v9[srcSize] > &dictBase[lowLimit] && &dictBase[dictLimit] > v9 )
  {
    v32 = (_DWORD)v31 - (_DWORD)dictBase;
    if ( v31 - dictBase > dictLimit )
      v32 = dictLimit;
    *p_lowLimit = v32;
  }
  v10->nextSrc = v31;
  if ( !srcSize )
    return v148;
  if ( frame )
  {
    v150 = dst;
    v146 = 1 << LOBYTE(v10->appliedParams.cParams.windowLog);
    blockSize = v10->blockSize;
    if ( v10->appliedParams.fParams.checksumFlag )
    {
      v34 = v10->blockSize;
      ZSTD_XXH64_update(&v10->xxhState, v9, srcSize);
      blockSize = v34;
    }
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v147 = srcSize;
    v36 = srcSize;
    v37 = dst;
    v38 = dstCapacity;
    v151 = p_lowLimit;
    while ( 1 )
    {
      v39 = blockSize >= v36;
      result = -70;
      if ( v38 < 6 )
        return result;
      v152 = v36;
      if ( v36 < blockSize )
        blockSize = v36;
      v40 = *p_lowLimit;
      v145 = v39;
      if ( *p_lowLimit > 0x60000000 )
        break;
      base = v10->base;
LABEL_101:
      v142 = (size_t)&v9[blockSize];
      v130 = (_DWORD)v9 + blockSize - (_DWORD)base;
      if ( v146 + v10->loadedDictEnd < v130 )
      {
        v131 = v130 - v146;
        if ( v40 < v131 )
        {
          *p_lowLimit = v131;
          v40 = v131;
        }
        if ( *p_dictLimit < v40 )
          *p_dictLimit = v40;
      }
      v132 = v37;
      v133 = v37 + 3;
      v134 = v10;
      v135 = v9;
      v136 = blockSize;
      result = ZSTD_compressBlock_internal(v134, v37 + 3, v38 - 3, v9, blockSize);
      if ( result > 0xFFFFFFFFFFFFFF88LL )
        return result;
      v137 = (unsigned __int8)lastFrameChunk & v145;
      if ( result )
      {
        v138 = v132;
        *(_WORD *)v132 = v137 + 8 * result + 4;
        v132[2] = (unsigned int)result >> 13;
        v139 = result + 3;
        p_lowLimit = v151;
        v10 = cctx;
        blockSize = v136;
      }
      else
      {
        v139 = v136 + 3;
        result = -70;
        if ( v136 + 3 > v38 )
          return result;
        *(_DWORD *)v132 = v137 + 8 * v136;
        memcpy(v133, v135, v136);
        v138 = v132;
        blockSize = v136;
        p_lowLimit = v151;
        v10 = cctx;
      }
      si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v38 -= v139;
      v37 = &v138[v139];
      v9 = (const BYTE *)v142;
      v36 = v152 - blockSize;
      if ( v152 == blockSize )
      {
        if ( lastFrameChunk )
        {
          if ( v37 > v150 )
            v10->stage = ZSTDcs_ending;
        }
        result = v37 - v150;
        srcSize = v147;
        if ( (unsigned __int64)(v37 - v150) > 0xFFFFFFFFFFFFFF88LL )
          return result;
        goto LABEL_127;
      }
    }
    v141 = v38;
    strategy = v10->appliedParams.cParams.strategy;
    v42 = v10->base;
    hashLog = v10->appliedParams.cParams.hashLog;
    v44 = (unsigned int)(1 << hashLog);
    v45 = (_DWORD)v9
        - (_DWORD)v42
        + (-1 << LOBYTE(v10->appliedParams.cParams.windowLog))
        - (((_DWORD)v9 - (_DWORD)v42) & ~(-1 << (v10->appliedParams.cParams.chainLog - (strategy > 5))));
    hashTable = v10->hashTable;
    if ( hashLog < 3 )
    {
      v47 = 0;
      do
      {
LABEL_59:
        v69 = v45;
        if ( hashTable[v47] >= v45 )
          v69 = hashTable[v47];
        hashTable[v47++] = v69 - v45;
      }
      while ( v44 != v47 );
LABEL_62:
      if ( strategy == 1 )
        goto LABEL_74;
      chainTable = v10->chainTable;
      chainLog = v10->appliedParams.cParams.chainLog;
      v72 = (unsigned int)(1 << chainLog);
      if ( chainLog < 3 )
      {
        v73 = 0;
        do
        {
LABEL_71:
          v94 = v45;
          if ( chainTable[v73] >= v45 )
            v94 = chainTable[v73];
          chainTable[v73++] = v94 - v45;
        }
        while ( v72 != v73 );
LABEL_74:
        hashLog3 = v10->hashLog3;
        if ( !hashLog3 )
          goto LABEL_86;
        hashTable3 = v10->hashTable3;
        v97 = (unsigned int)(1 << hashLog3);
        if ( hashLog3 < 3 )
        {
          v98 = 0;
          do
          {
LABEL_83:
            v119 = v45;
            if ( hashTable3[v98] >= v45 )
              v119 = hashTable3[v98];
            hashTable3[v98++] = v119 - v45;
          }
          while ( v97 != v98 );
LABEL_86:
          if ( v10->appliedParams.ldmParams.enableLdm )
          {
            v120 = v10->appliedParams.ldmParams.hashLog;
            v121 = v10->ldmState.hashTable;
            v122 = (1 << v120) & 1;
            if ( v120 )
            {
              v123 = (unsigned int)(1 << v120) - v122;
              v124 = 0;
              do
              {
                offset = v121[v124 + 1].offset;
                v126 = v45;
                if ( v121[v124].offset >= v45 )
                  v126 = v121[v124].offset;
                v121[v124].offset = v126 - v45;
                v127 = v45;
                if ( offset >= v45 )
                  v127 = offset;
                v121[v124 + 1].offset = v127 - v45;
                v124 += 2;
              }
              while ( v123 != v124 );
              if ( !v122 )
                goto LABEL_98;
              goto LABEL_95;
            }
            v124 = 0;
            if ( v122 )
            {
LABEL_95:
              v128 = v121[v124].offset;
              if ( v128 < v45 )
                v128 = v45;
              v121[v124].offset = v128 - v45;
            }
          }
LABEL_98:
          base = &v42[v45];
          v10->base = base;
          v10->dictBase += v45;
          nextToUpdate = v10->nextToUpdate;
          v40 = v10->lowLimit - v45;
          v10->lowLimit = v40;
          v10->dictLimit -= v45;
          if ( nextToUpdate < v45 )
            nextToUpdate = v45;
          v10->nextToUpdate = nextToUpdate - v45;
          v38 = v141;
          goto LABEL_101;
        }
        v98 = (unsigned int)v97 & 0xFFFFFFF8;
        v99 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v45), 0);
        if ( v98 == 8 )
        {
          v101 = 0;
        }
        else
        {
          v100 = (((unsigned __int8)((unsigned __int64)(v98 - 8) >> 3) + 1) & 1)
               - (((unsigned __int64)(v98 - 8) >> 3)
                + 1);
          v101 = 0;
          do
          {
            v102 = _mm_xor_si128(v99, si128);
            v103 = _mm_loadu_si128((const __m128i *)&hashTable3[v101]);
            v104 = _mm_loadu_si128((const __m128i *)&hashTable3[v101 + 4]);
            v105 = _mm_loadu_si128((const __m128i *)&hashTable3[v101 + 8]);
            v106 = _mm_loadu_si128((const __m128i *)&hashTable3[v101 + 12]);
            v107 = _mm_cmpgt_epi32(_mm_xor_si128(v103, si128), v102);
            v108 = _mm_or_si128(_mm_andnot_si128(v107, v99), _mm_and_si128(v103, v107));
            v109 = _mm_cmpgt_epi32(_mm_xor_si128(v104, si128), v102);
            *(__m128i *)&hashTable3[v101] = _mm_sub_epi32(v108, v99);
            *(__m128i *)&hashTable3[v101 + 4] = _mm_sub_epi32(
                                                  _mm_or_si128(_mm_andnot_si128(v109, v99), _mm_and_si128(v104, v109)),
                                                  v99);
            v110 = _mm_cmpgt_epi32(_mm_xor_si128(v105, si128), v102);
            v111 = _mm_or_si128(_mm_andnot_si128(v110, v99), _mm_and_si128(v105, v110));
            v112 = _mm_cmpgt_epi32(_mm_xor_si128(v106, si128), v102);
            *(__m128i *)&hashTable3[v101 + 8] = _mm_sub_epi32(v111, v99);
            *(__m128i *)&hashTable3[v101 + 12] = _mm_sub_epi32(
                                                   _mm_or_si128(_mm_andnot_si128(v112, v99), _mm_and_si128(v106, v112)),
                                                   v99);
            v101 += 16;
            v100 += 2LL;
          }
          while ( v100 );
          if ( (((unsigned __int8)((unsigned __int64)(v98 - 8) >> 3) + 1) & 1) == 0 )
          {
LABEL_82:
            if ( v98 == v97 )
              goto LABEL_86;
            goto LABEL_83;
          }
        }
        v113 = _mm_loadu_si128((const __m128i *)&hashTable3[v101]);
        v114 = _mm_loadu_si128((const __m128i *)&hashTable3[v101 + 4]);
        v115 = _mm_xor_si128(v99, si128);
        v116 = _mm_cmpgt_epi32(_mm_xor_si128(v113, si128), v115);
        v117 = _mm_or_si128(_mm_andnot_si128(v116, v99), _mm_and_si128(v113, v116));
        v118 = _mm_cmpgt_epi32(_mm_xor_si128(v114, si128), v115);
        *(__m128i *)&hashTable3[v101] = _mm_sub_epi32(v117, v99);
        *(__m128i *)&hashTable3[v101 + 4] = _mm_sub_epi32(
                                              _mm_or_si128(_mm_andnot_si128(v118, v99), _mm_and_si128(v114, v118)),
                                              v99);
        goto LABEL_82;
      }
      v73 = (unsigned int)v72 & 0xFFFFFFF8;
      v74 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v45), 0);
      if ( v73 == 8 )
      {
        v76 = 0;
      }
      else
      {
        v75 = (((unsigned __int8)((unsigned __int64)(v73 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v73 - 8) >> 3) + 1);
        v76 = 0;
        do
        {
          v77 = _mm_xor_si128(v74, si128);
          v78 = _mm_loadu_si128((const __m128i *)&chainTable[v76]);
          v79 = _mm_loadu_si128((const __m128i *)&chainTable[v76 + 4]);
          v80 = _mm_loadu_si128((const __m128i *)&chainTable[v76 + 8]);
          v81 = _mm_loadu_si128((const __m128i *)&chainTable[v76 + 12]);
          v82 = _mm_cmpgt_epi32(_mm_xor_si128(v78, si128), v77);
          v83 = _mm_or_si128(_mm_andnot_si128(v82, v74), _mm_and_si128(v78, v82));
          v84 = _mm_cmpgt_epi32(_mm_xor_si128(v79, si128), v77);
          *(__m128i *)&chainTable[v76] = _mm_sub_epi32(v83, v74);
          *(__m128i *)&chainTable[v76 + 4] = _mm_sub_epi32(
                                               _mm_or_si128(_mm_andnot_si128(v84, v74), _mm_and_si128(v79, v84)),
                                               v74);
          v85 = _mm_cmpgt_epi32(_mm_xor_si128(v80, si128), v77);
          v86 = _mm_or_si128(_mm_andnot_si128(v85, v74), _mm_and_si128(v80, v85));
          v87 = _mm_cmpgt_epi32(_mm_xor_si128(v81, si128), v77);
          *(__m128i *)&chainTable[v76 + 8] = _mm_sub_epi32(v86, v74);
          *(__m128i *)&chainTable[v76 + 12] = _mm_sub_epi32(
                                                _mm_or_si128(_mm_andnot_si128(v87, v74), _mm_and_si128(v81, v87)),
                                                v74);
          v76 += 16;
          v75 += 2LL;
        }
        while ( v75 );
        if ( (((unsigned __int8)((unsigned __int64)(v73 - 8) >> 3) + 1) & 1) == 0 )
        {
LABEL_70:
          if ( v73 == v72 )
            goto LABEL_74;
          goto LABEL_71;
        }
      }
      v88 = _mm_loadu_si128((const __m128i *)&chainTable[v76]);
      v89 = _mm_loadu_si128((const __m128i *)&chainTable[v76 + 4]);
      v90 = _mm_xor_si128(v74, si128);
      v91 = _mm_cmpgt_epi32(_mm_xor_si128(v88, si128), v90);
      v92 = _mm_or_si128(_mm_andnot_si128(v91, v74), _mm_and_si128(v88, v91));
      v93 = _mm_cmpgt_epi32(_mm_xor_si128(v89, si128), v90);
      *(__m128i *)&chainTable[v76] = _mm_sub_epi32(v92, v74);
      *(__m128i *)&chainTable[v76 + 4] = _mm_sub_epi32(
                                           _mm_or_si128(_mm_andnot_si128(v93, v74), _mm_and_si128(v89, v93)),
                                           v74);
      goto LABEL_70;
    }
    v47 = (unsigned int)v44 & 0xFFFFFFF8;
    v49 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v45), 0);
    if ( v47 == 8 )
    {
      v51 = 0;
    }
    else
    {
      v50 = (((unsigned __int8)((unsigned __int64)(v47 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v47 - 8) >> 3) + 1);
      v51 = 0;
      do
      {
        v52 = _mm_xor_si128(v49, si128);
        v53 = _mm_loadu_si128((const __m128i *)&hashTable[v51]);
        v54 = _mm_loadu_si128((const __m128i *)&hashTable[v51 + 4]);
        v55 = _mm_loadu_si128((const __m128i *)&hashTable[v51 + 8]);
        v56 = _mm_loadu_si128((const __m128i *)&hashTable[v51 + 12]);
        v57 = _mm_cmpgt_epi32(_mm_xor_si128(v53, si128), v52);
        v58 = _mm_or_si128(_mm_andnot_si128(v57, v49), _mm_and_si128(v53, v57));
        v59 = _mm_cmpgt_epi32(_mm_xor_si128(v54, si128), v52);
        *(__m128i *)&hashTable[v51] = _mm_sub_epi32(v58, v49);
        *(__m128i *)&hashTable[v51 + 4] = _mm_sub_epi32(
                                            _mm_or_si128(_mm_andnot_si128(v59, v49), _mm_and_si128(v54, v59)),
                                            v49);
        v60 = _mm_cmpgt_epi32(_mm_xor_si128(v55, si128), v52);
        v61 = _mm_or_si128(_mm_andnot_si128(v60, v49), _mm_and_si128(v55, v60));
        v62 = _mm_cmpgt_epi32(_mm_xor_si128(v56, si128), v52);
        *(__m128i *)&hashTable[v51 + 8] = _mm_sub_epi32(v61, v49);
        *(__m128i *)&hashTable[v51 + 12] = _mm_sub_epi32(
                                             _mm_or_si128(_mm_andnot_si128(v62, v49), _mm_and_si128(v56, v62)),
                                             v49);
        v51 += 16;
        v50 += 2LL;
      }
      while ( v50 );
      if ( (((unsigned __int8)((unsigned __int64)(v47 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_58:
        if ( v47 == v44 )
          goto LABEL_62;
        goto LABEL_59;
      }
    }
    v63 = _mm_loadu_si128((const __m128i *)&hashTable[v51]);
    v64 = _mm_loadu_si128((const __m128i *)&hashTable[v51 + 4]);
    v65 = _mm_xor_si128(v49, si128);
    v66 = _mm_cmpgt_epi32(_mm_xor_si128(v63, si128), v65);
    v67 = _mm_or_si128(_mm_andnot_si128(v66, v49), _mm_and_si128(v63, v66));
    v68 = _mm_cmpgt_epi32(_mm_xor_si128(v64, si128), v65);
    *(__m128i *)&hashTable[v51] = _mm_sub_epi32(v67, v49);
    *(__m128i *)&hashTable[v51 + 4] = _mm_sub_epi32(
                                        _mm_or_si128(_mm_andnot_si128(v68, v49), _mm_and_si128(v64, v68)),
                                        v49);
    goto LABEL_58;
  }
  result = ZSTD_compressBlock_internal(v10, dst, dstCapacity, v9, srcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
LABEL_127:
    v10->consumedSrcSize += srcSize;
    result += v148;
  }
  return result;
}


// Address: 0x13a4b70 | Name: ZSTD_getBlockSize
size_t __fastcall ZSTD_getBlockSize(const ZSTD_CCtx *cctx)
{
  int compressionLevel; // eax
  unsigned int windowLog; // ecx
  int v3; // ecx
  int v4; // eax
  unsigned int v5; // eax
  size_t result; // rax

  compressionLevel = cctx->appliedParams.compressionLevel;
  if ( compressionLevel == 999 )
  {
    windowLog = cctx->appliedParams.cParams.windowLog;
  }
  else
  {
    v3 = 3;
    if ( compressionLevel > 0 )
      v3 = cctx->appliedParams.compressionLevel;
    v4 = 22;
    if ( v3 < 23 )
      v4 = v3;
    v5 = ZSTD_defaultCParameters[0][v4].windowLog;
    LOBYTE(windowLog) = 10;
    if ( v5 > 0xA )
      LOBYTE(windowLog) = v5;
  }
  result = 0x20000;
  if ( (unsigned int)(1 << windowLog) < 0x20000 )
    return (unsigned int)(1 << windowLog);
  return result;
}


// Address: 0x13a4be0 | Name: ZSTD_compressBlock
size_t __fastcall ZSTD_compressBlock(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  int compressionLevel; // eax
  unsigned int windowLog; // ecx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  size_t v14; // rcx
  size_t result; // rax
  const BYTE *nextSrc; // rax
  U32 lowLimit; // r10d
  U32 *p_lowLimit; // r9
  const BYTE *dictBase; // r11
  U32 dictLimit; // edi
  const BYTE *v21; // rax
  int v22; // ecx

  compressionLevel = cctx->appliedParams.compressionLevel;
  if ( compressionLevel == 999 )
  {
    windowLog = cctx->appliedParams.cParams.windowLog;
  }
  else
  {
    v10 = 3;
    if ( compressionLevel > 0 )
      v10 = cctx->appliedParams.compressionLevel;
    v11 = 22;
    if ( v10 < 23 )
      v11 = v10;
    v12 = ZSTD_defaultCParameters[0][v11].windowLog;
    LOBYTE(windowLog) = 10;
    if ( v12 > 0xA )
      LOBYTE(windowLog) = v12;
  }
  v13 = 1 << windowLog;
  v14 = 0x20000;
  if ( v13 < 0x20000 )
    v14 = v13;
  result = -72;
  if ( v14 >= srcSize )
  {
    if ( cctx->stage )
    {
      nextSrc = cctx->nextSrc;
      if ( cctx->nextSrc == src )
      {
        dictBase = cctx->dictBase;
        p_lowLimit = &cctx->lowLimit;
        lowLimit = cctx->lowLimit;
        dictLimit = cctx->dictLimit;
      }
      else
      {
        lowLimit = cctx->dictLimit;
        p_lowLimit = &cctx->lowLimit;
        cctx->lowLimit = lowLimit;
        dictBase = cctx->base;
        dictLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
        cctx->dictLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
        cctx->dictBase = dictBase;
        cctx->base = &dictBase[(_BYTE *)src - nextSrc];
        cctx->nextToUpdate = (_DWORD)nextSrc - (_DWORD)dictBase;
        if ( (_DWORD)nextSrc - (_DWORD)dictBase - lowLimit <= 7 )
        {
          *p_lowLimit = dictLimit;
          lowLimit = (_DWORD)nextSrc - (_DWORD)dictBase;
        }
      }
      v21 = (const BYTE *)src + srcSize;
      if ( (char *)src + srcSize > (char *)&dictBase[lowLimit] && &dictBase[dictLimit] > src )
      {
        v22 = (_DWORD)v21 - (_DWORD)dictBase;
        if ( v21 - dictBase > dictLimit )
          v22 = dictLimit;
        *p_lowLimit = v22;
      }
      cctx->nextSrc = v21;
      if ( srcSize )
      {
        result = ZSTD_compressBlock_internal(cctx, dst, dstCapacity, src, srcSize);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
          cctx->consumedSrcSize += srcSize;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return -60;
    }
  }
  return result;
}


// Address: 0x13a4d20 | Name: ZSTD_compressBegin_advanced_internal
size_t __fastcall ZSTD_compressBegin_advanced_internal(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictMode_e dictMode,
        U64 pledgedSrcSize,
        ZSTD_CCtx_params params)
{
  size_t result; // rax

  result = -42;
  if ( params.cParams.windowLog - 10 <= 0x15
    && params.cParams.chainLog - 6 <= 0x18
    && params.cParams.hashLog - 6 <= 0x18
    && params.cParams.searchLog - 1 <= 0x1D
    && params.cParams.searchLength - 3 <= 4
    && params.cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( params.cParams.strategy <= (unsigned int)ZSTD_btultra )
      return ZSTD_compressBegin_internal(cctx, dict, dictSize, dictMode, 0, params, pledgedSrcSize, ZSTDb_not_buffered);
  }
  return result;
}


// Address: 0x13a4e20 | Name: _ZL27ZSTD_compressBegin_internalP11ZSTD_CCtx_sPKvm15ZSTD_dictMode_ePK12ZSTD_CDict_s18ZSTD_CCtx_params_sm22ZSTD_buffered_policy_e
size_t __fastcall ZSTD_compressBegin_internal(
        ZSTD_CCtx *cctx,
        char *dict,
        size_t dictSize,
        ZSTD_dictMode_e dictMode,
        const ZSTD_CDict *cdict,
        U64 pledgedSrcSize,
        ZSTD_CCtx_params params,
        ZSTD_buffered_policy_e zbuff)
{
  ZSTD_CCtx *v10; // r15
  size_t v12; // r13
  size_t v13; // rdx
  U32 v14; // eax
  size_t v15; // rax
  char *v16; // r12
  unsigned int *v17; // r14
  size_t v18; // rax
  size_t v19; // rbp
  unsigned int v20; // ebx
  char *v21; // r12
  size_t v22; // rax
  size_t v23; // rbp
  unsigned __int64 v24; // rax
  size_t v25; // rax
  char *v26; // rbp
  size_t v27; // rax
  size_t v28; // r12
  size_t v29; // rax
  unsigned int *v30; // r12
  size_t v31; // rdx
  size_t v32; // rcx
  size_t v33; // rax
  size_t v34; // r14
  unsigned int v35; // edi
  __int64 v36; // rbp
  unsigned int maxSymbolValue; // [rsp+74h] [rbp-F4h] BYREF
  unsigned int tableLogPtr; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int maxSVPtr; // [rsp+7Ch] [rbp-ECh] BYREF
  U32 maxSymbolValuePtr; // [rsp+80h] [rbp-E8h] BYREF
  __int16 v41; // [rsp+84h] [rbp-E4h]
  _WORD v42[53]; // [rsp+86h] [rbp-E2h]
  short normalizedCounter[60]; // [rsp+F0h] [rbp-78h] BYREF

  v10 = cctx;
  if ( cdict && cdict->dictContentSize )
    return ZSTD_copyCCtx_internal(cctx, cdict->refContext, params.fParams, pledgedSrcSize, zbuff);
  v12 = ZSTD_resetCCtx_internal(cctx, params, pledgedSrcSize, ZSTDcrp_continue, zbuff);
  if ( v12 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v12 = 0;
    if ( dict )
    {
      if ( dictSize >= 9 )
      {
        if ( dictMode == ZSTD_dm_rawContent )
          goto LABEL_8;
        if ( *(_DWORD *)dict == -332356553 )
        {
LABEL_13:
          maxSVPtr = 31;
          v14 = 0;
          if ( !cctx->appliedParams.fParams.noDictIDFlag )
            v14 = *((_DWORD *)dict + 1);
          cctx->dictID = v14;
          maxSymbolValuePtr = 255;
          v15 = HUF_readCTable((HUF_CElt *)cctx->entropy, &maxSymbolValuePtr, dict + 8, dictSize - 8);
          v16 = &dict[v15 + 8];
          if ( v15 > 0xFFFFFFFFFFFFFF88LL || maxSymbolValuePtr < 0xFF )
            v16 = dict + 8;
          v12 = -30;
          if ( v15 <= 0xFFFFFFFFFFFFFF88LL && maxSymbolValuePtr >= 0xFF )
          {
            v17 = (unsigned int *)&dict[dictSize];
            v18 = FSE_readNCount(normalizedCounter, &maxSVPtr, &maxSymbolValuePtr, v16, &dict[dictSize] - v16);
            if ( v18 <= 0xFFFFFFFFFFFFFF88LL && maxSymbolValuePtr <= 8 )
            {
              v19 = v18;
              v20 = maxSVPtr;
              if ( FSE_buildCTable_wksp(
                     cctx->entropy->offcodeCTable,
                     normalizedCounter,
                     maxSVPtr,
                     maxSymbolValuePtr,
                     cctx->entropy->workspace,
                     0x1800u) < 0xFFFFFFFFFFFFFF89LL )
              {
                v21 = &v16[v19];
                maxSymbolValue = 52;
                v22 = FSE_readNCount((short *)&maxSymbolValuePtr, &maxSymbolValue, &tableLogPtr, v21, (char *)v17 - v21);
                if ( v22 <= 0xFFFFFFFFFFFFFF88LL && tableLogPtr <= 9 && maxSymbolValue >= 0x34 )
                {
                  v23 = v22;
                  v24 = 0;
                  if ( (_WORD)maxSymbolValuePtr )
                  {
                    while ( v24 <= 0x33 )
                    {
                      if ( *((_WORD *)&maxSymbolValuePtr + v24 + 1) )
                      {
                        if ( v42[v24 - 1] )
                        {
                          if ( v42[v24] )
                          {
                            v24 += 4LL;
                            if ( *((_WORD *)&maxSymbolValuePtr + v24) )
                              continue;
                          }
                        }
                      }
                      return v12;
                    }
                    v25 = FSE_buildCTable_wksp(
                            cctx->entropy->matchlengthCTable,
                            (const short *)&maxSymbolValuePtr,
                            maxSymbolValue,
                            tableLogPtr,
                            cctx->entropy->workspace,
                            0x1800u);
                    v26 = &v21[v23];
                    if ( v25 >= 0xFFFFFFFFFFFFFF89LL )
                      v26 = v21;
                    if ( v25 <= 0xFFFFFFFFFFFFFF88LL )
                    {
                      maxSymbolValue = 35;
                      v27 = FSE_readNCount(
                              (short *)&maxSymbolValuePtr,
                              &maxSymbolValue,
                              &tableLogPtr,
                              v26,
                              (char *)v17 - v26);
                      if ( v27 <= 0xFFFFFFFFFFFFFF88LL && tableLogPtr <= 9 && maxSymbolValue >= 0x23 )
                      {
                        v28 = v27;
                        if ( (_WORD)maxSymbolValuePtr )
                        {
                          if ( HIWORD(maxSymbolValuePtr)
                            && v41
                            && v42[0]
                            && v42[1]
                            && v42[2]
                            && v42[3]
                            && v42[4]
                            && v42[5]
                            && v42[6]
                            && v42[7]
                            && v42[8]
                            && v42[9]
                            && v42[10]
                            && v42[11]
                            && v42[12]
                            && v42[13]
                            && v42[14]
                            && v42[15]
                            && v42[16]
                            && v42[17]
                            && v42[18]
                            && v42[19]
                            && v42[20]
                            && v42[21]
                            && v42[22]
                            && v42[23]
                            && v42[24]
                            && v42[25]
                            && v42[26]
                            && v42[27]
                            && v42[28]
                            && v42[29]
                            && v42[30]
                            && v42[31]
                            && v42[32] )
                          {
                            v29 = FSE_buildCTable_wksp(
                                    cctx->entropy->litlengthCTable,
                                    (const short *)&maxSymbolValuePtr,
                                    maxSymbolValue,
                                    tableLogPtr,
                                    cctx->entropy->workspace,
                                    0x1800u);
                            v30 = (unsigned int *)&v26[v28];
                            if ( v29 >= 0xFFFFFFFFFFFFFF89LL )
                              v30 = (unsigned int *)v26;
                            if ( v29 <= 0xFFFFFFFFFFFFFF88LL )
                            {
                              dict = (char *)(v30 + 3);
                              if ( v30 + 3 <= v17 )
                              {
                                v31 = *v30;
                                cctx->seqStore.rep[0] = v31;
                                v32 = v30[1];
                                cctx->seqStore.rep[1] = v32;
                                v33 = v30[2];
                                cctx->seqStore.rep[2] = v33;
                                v34 = (char *)v17 - dict;
                                v35 = 31;
                                if ( v34 >> 17 <= 0x7FFE )
                                  _BitScanReverse(&v35, v34 + 0x20000);
                                if ( v20 >= v35 )
                                {
                                  v36 = -1;
                                  while ( normalizedCounter[v36 + 1] )
                                  {
                                    if ( ++v36 >= (unsigned __int64)v35 )
                                    {
                                      if ( (_DWORD)v31
                                        && v34 >= v31
                                        && (_DWORD)v32
                                        && v34 >= v32
                                        && (_DWORD)v33
                                        && v34 >= v33 )
                                      {
                                        *(_OWORD *)&v10->entropy->hufCTable_repeatMode = xmmword_3E7270;
                                        cctx = v10;
                                        v13 = v34;
                                        goto LABEL_9;
                                      }
                                      return v12;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          return v12;
        }
        if ( dictMode != ZSTD_dm_fullDict )
        {
          if ( dictMode == ZSTD_dm_auto )
          {
LABEL_8:
            v13 = dictSize;
LABEL_9:
            ZSTD_loadDictionaryContent(cctx, dict, v13);
            return 0;
          }
          goto LABEL_13;
        }
        return -32;
      }
    }
  }
  return v12;
}


// Address: 0x13a5470 | Name: ZSTD_compressBegin_advanced
size_t __fastcall ZSTD_compressBegin_advanced(
        ZSTD_CCtx *cctx,
        char *dict,
        size_t dictSize,
        U64 pledgedSrcSize,
        ZSTD_parameters params)
{
  size_t result; // rax
  ZSTD_CCtx_params v6; // [rsp+0h] [rbp-128h]
  __m256i v7; // [rsp+80h] [rbp-A8h]
  __int128 v8; // [rsp+D0h] [rbp-58h]

  v7.m256i_i32[0] = *(_OWORD *)&cctx->requestedParams.format;
  *(ZSTD_compressionParameters *)((char *)v7.m256i_i64 + 4) = params.cParams;
  *(_QWORD *)&v8 = *(_QWORD *)&params.fParams.contentSizeFlag;
  result = -42;
  if ( params.cParams.windowLog - 10 <= 0x15
    && params.cParams.chainLog - 6 <= 0x18
    && params.cParams.hashLog - 6 <= 0x18
    && params.cParams.searchLog - 1 <= 0x1D
    && params.cParams.searchLength - 3 <= 4
    && params.cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( params.cParams.strategy <= (unsigned int)ZSTD_btultra )
    {
      *(_OWORD *)&v6.customMem.customFree = *(_OWORD *)&cctx->requestedParams.customMem.customFree;
      *(_OWORD *)&v6.ldmParams.hashEveryLog = *(_OWORD *)&cctx->requestedParams.ldmParams.hashEveryLog;
      *(_OWORD *)&v6.ldmParams.enableLdm = *(_OWORD *)&cctx->requestedParams.ldmParams.enableLdm;
      *(_OWORD *)&v6.forceWindow = *(_OWORD *)&cctx->requestedParams.forceWindow;
      *((_QWORD *)&v8 + 1) = params.fParams.noDictIDFlag | 0x3E700000000LL;
      *(_OWORD *)&v6.fParams.contentSizeFlag = v8;
      *(__m256i *)&v6.format = v7;
      return ZSTD_compressBegin_internal(cctx, dict, dictSize, ZSTD_dm_auto, 0, pledgedSrcSize, v6, ZSTDb_not_buffered);
    }
  }
  return result;
}


// Address: 0x13a5690 | Name: ZSTD_compressBegin_usingDict
size_t __fastcall ZSTD_compressBegin_usingDict(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        int compressionLevel)
{
  __int64 v4; // r9
  int v5; // eax
  int v6; // ecx
  __int64 v7; // rcx
  const ZSTD_compressionParameters *v8; // rbx
  unsigned int windowLog; // eax
  unsigned int chainLog; // r10d
  unsigned int hashLog; // r11d
  unsigned int strategy; // r8d
  __int64 v13; // r9
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  _BOOL4 v17; // ecx
  unsigned int v18; // ebp
  unsigned int v19; // ecx
  int v20; // ebp
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-118h]
  __int64 v23; // [rsp+88h] [rbp-90h]
  unsigned int targetLength; // [rsp+90h] [rbp-88h]
  __int128 v25; // [rsp+98h] [rbp-80h]
  __int128 v26; // [rsp+A8h] [rbp-70h]
  __int128 v27; // [rsp+B8h] [rbp-60h]

  v4 = -(__int64)(dictSize == 0);
  v5 = 3;
  if ( compressionLevel > 0 )
    v5 = compressionLevel;
  v6 = 22;
  if ( v5 < 23 )
    v6 = v5;
  v7 = v6;
  v8 = &ZSTD_defaultCParameters[(v4 | (dictSize + 500)) < 0x4001][23 * ((v4 | (dictSize + 500)) < 0x20001)
                                                                + 23
                                                                * (unsigned __int64)((v4 | (dictSize + 500)) < 0x40001)];
  windowLog = v8[v7].windowLog;
  chainLog = v8[v7].chainLog;
  hashLog = v8[v7].hashLog;
  strategy = v8[v7].strategy;
  targetLength = v8[v7].targetLength;
  v23 = *(_QWORD *)&v8[v7].searchLog;
  v13 = v4 | 0x201;
  if ( (dictSize | v13) <= 0x3FFFFFFF )
  {
    v14 = dictSize + v13;
    v15 = 6;
    if ( v14 >= 0x40 )
    {
      _BitScanReverse(&v16, v14 - 1);
      v15 = (v16 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v15 )
      windowLog = v15;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v17 = strategy > 5;
  v18 = chainLog - v17;
  v19 = windowLog + v17;
  if ( windowLog >= v18 )
    v19 = chainLog;
  v20 = 10;
  if ( windowLog > 0xA )
    v20 = windowLog;
  LODWORD(v25) = cctx->requestedParams.format;
  DWORD1(v25) = v20;
  *((_QWORD *)&v25 + 1) = __PAIR64__(hashLog, v19);
  *((_QWORD *)&v26 + 1) = __PAIR64__(strategy, targetLength);
  *(_QWORD *)&v26 = v23;
  *((_QWORD *)&v27 + 1) = 0x3E700000000LL;
  *(_QWORD *)&v27 = 0;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&cctx->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&cctx->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&cctx->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&cctx->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v27;
  *(_OWORD *)&params.cParams.searchLog = v26;
  *(_OWORD *)&params.format = v25;
  return ZSTD_compressBegin_internal(cctx, (char *)dict, dictSize, ZSTD_dm_auto, 0, 0, params, ZSTDb_not_buffered);
}


// Address: 0x13a58c0 | Name: ZSTD_getParams
ZSTD_parameters *__fastcall ZSTD_getParams(
        ZSTD_parameters *__return_ptr retstr,
        int compressionLevel,
        unsigned __int64 srcSizeHint,
        size_t dictSize)
{
  ZSTD_getCParams(&retstr->cParams, compressionLevel, srcSizeHint, dictSize);
  retstr->fParams.noDictIDFlag = 0;
  *(_QWORD *)&retstr->fParams.contentSizeFlag = 0;
  return retstr;
}


// Address: 0x13a58e0 | Name: ZSTD_compressBegin
size_t __fastcall ZSTD_compressBegin(ZSTD_CCtx *cctx, int compressionLevel)
{
  int v2; // eax
  int v3; // ecx
  __int64 v4; // rcx
  unsigned int windowLog; // esi
  unsigned int chainLog; // r9d
  unsigned int hashLog; // r10d
  ZSTD_strategy strategy; // r8d
  __int64 v9; // rax
  _BOOL4 v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  size_t result; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-F8h]
  __int64 v16; // [rsp+70h] [rbp-88h]
  unsigned int targetLength; // [rsp+78h] [rbp-80h]
  __int128 v18; // [rsp+80h] [rbp-78h]
  __int128 v19; // [rsp+90h] [rbp-68h]
  __int128 v20; // [rsp+A0h] [rbp-58h]

  v2 = 3;
  if ( compressionLevel > 0 )
    v2 = compressionLevel;
  v3 = 22;
  if ( v2 < 23 )
    v3 = v2;
  v4 = v3;
  windowLog = ZSTD_defaultCParameters[0][v4].windowLog;
  chainLog = ZSTD_defaultCParameters[0][v4].chainLog;
  hashLog = ZSTD_defaultCParameters[0][v4].hashLog;
  strategy = ZSTD_defaultCParameters[0][v4].strategy;
  targetLength = ZSTD_defaultCParameters[0][v4].targetLength;
  v9 = *(_QWORD *)&ZSTD_defaultCParameters[0][v4].searchLog;
  if ( hashLog > windowLog )
    hashLog = ZSTD_defaultCParameters[0][v4].windowLog;
  v10 = (unsigned int)strategy > ZSTD_lazy2;
  v16 = v9;
  v11 = chainLog - v10;
  v12 = windowLog + v10;
  if ( windowLog >= v11 )
    v12 = chainLog;
  v13 = 10;
  if ( windowLog > 0xA )
    v13 = windowLog;
  LODWORD(v18) = cctx->requestedParams.format;
  DWORD1(v18) = v13;
  *((_QWORD *)&v18 + 1) = __PAIR64__(hashLog, v12);
  *((_QWORD *)&v19 + 1) = __PAIR64__(strategy, targetLength);
  *(_QWORD *)&v19 = v16;
  *((_QWORD *)&v20 + 1) = 0x3E700000000LL;
  *(_QWORD *)&v20 = 0;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&cctx->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&cctx->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&cctx->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&cctx->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v20;
  *(_OWORD *)&params.cParams.searchLog = v19;
  *(_OWORD *)&params.format = v18;
  result = ZSTD_resetCCtx_internal(cctx, params, 0, ZSTDcrp_continue, ZSTDb_not_buffered);
  if ( result < 0xFFFFFFFFFFFFFF89LL )
    return 0;
  return result;
}


// Address: 0x13a5a70 | Name: ZSTD_compressEnd
size_t __fastcall ZSTD_compressEnd(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  size_t result; // rax
  size_t v8; // r12
  ZSTD_compressionStage_e stage; // eax
  _DWORD *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned int contentSizeFlag; // edi
  char windowLog; // al
  char v14; // dl
  __int64 v15; // rcx
  char *v16; // r13
  _DWORD *v17; // r13
  __int64 v18; // rsi
  char v19; // al
  size_t v20; // r13

  result = ZSTD_compressContinue_internal(cctx, (char *)dst, dstCapacity, (const BYTE *)src, srcSize, 1u, 1u);
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    return result;
  v8 = result;
  stage = cctx->stage;
  if ( stage == ZSTDcs_created )
    return -60;
  v10 = (char *)dst + v8;
  v11 = dstCapacity - v8;
  if ( stage == ZSTDcs_ending )
  {
    v16 = (char *)dst + v8;
    if ( cctx->appliedParams.fParams.checksumFlag )
    {
LABEL_19:
      result = -70;
      if ( v11 < 4 )
        return result;
      *(_DWORD *)v16 = ZSTD_XXH64_digest(&cctx->xxhState);
      v16 += 4;
    }
  }
  else
  {
    if ( stage == ZSTDcs_init )
    {
      contentSizeFlag = cctx->appliedParams.fParams.contentSizeFlag;
      result = -70;
      if ( v11 < 0x12 )
        return result;
      windowLog = cctx->appliedParams.cParams.windowLog;
      v14 = (32 * (contentSizeFlag != 0)) | (4 * (cctx->appliedParams.fParams.checksumFlag != 0));
      if ( cctx->appliedParams.format )
      {
        v15 = 0;
      }
      else
      {
        *v10 = -47205080;
        v15 = 1;
      }
      v18 = (v15 * 4) | 1;
      LOBYTE(v10[v15]) = v14;
      if ( contentSizeFlag )
        v19 = 0;
      else
        v19 = 8 * windowLog - 80;
      *((_BYTE *)v10 + v18) = v19;
      v11 -= ((v15 * 4) | 1) + 1;
      v17 = (_DWORD *)((char *)v10 + v18 + 1);
      cctx->stage = ZSTDcs_ongoing;
    }
    else
    {
      v17 = (char *)dst + v8;
    }
    result = -70;
    if ( v11 < 4 )
      return result;
    *v17 = 1;
    v16 = (char *)v17 + 3;
    v11 -= 3LL;
    if ( cctx->appliedParams.fParams.checksumFlag )
      goto LABEL_19;
  }
  cctx->stage = ZSTDcs_created;
  v20 = v16 - (char *)v10;
  if ( v20 > 0xFFFFFFFFFFFFFF88LL )
    return v20;
  if ( !cctx->appliedParams.fParams.contentSizeFlag
    || (result = -72, cctx->pledgedSrcSizePlusOne == cctx->consumedSrcSize + 1) )
  {
    v20 += v8;
    return v20;
  }
  return result;
}


// Address: 0x13a5c00 | Name: ZSTD_compress_advanced
size_t __fastcall ZSTD_compress_advanced(
        ZSTD_CCtx *ctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        char *dict,
        size_t dictSize,
        ZSTD_parameters params)
{
  size_t result; // rax
  ZSTD_CCtx_params v12; // [rsp+0h] [rbp-178h]
  __m256i v13; // [rsp+80h] [rbp-F8h]
  __int128 v14; // [rsp+D0h] [rbp-A8h]
  _BYTE v15[20]; // [rsp+12Ch] [rbp-4Ch]

  result = -42;
  if ( params.cParams.windowLog - 10 <= 0x15
    && params.cParams.chainLog - 6 <= 0x18
    && params.cParams.hashLog - 6 <= 0x18
    && params.cParams.searchLog - 1 <= 0x1D
    && params.cParams.searchLength - 3 <= 4
    && params.cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( params.cParams.strategy <= (unsigned int)ZSTD_btultra )
    {
      *(_OWORD *)&v15[4] = *(_OWORD *)&params.cParams.searchLength;
      *(_DWORD *)v15 = params.cParams.searchLog;
      v13.m256i_i32[0] = *(_OWORD *)&ctx->requestedParams.format;
      *(_OWORD *)&v13.m256i_u64[2] = *(_OWORD *)v15;
      *(_OWORD *)((char *)v13.m256i_i64 + 4) = *(_OWORD *)&params.cParams.windowLog;
      *(_QWORD *)&v14 = *(_QWORD *)&params.fParams.contentSizeFlag;
      *((_QWORD *)&v14 + 1) = params.fParams.noDictIDFlag | 0x3E700000000LL;
      *(_OWORD *)&v12.customMem.customFree = *(_OWORD *)&ctx->requestedParams.customMem.customFree;
      *(_OWORD *)&v12.ldmParams.hashEveryLog = *(_OWORD *)&ctx->requestedParams.ldmParams.hashEveryLog;
      *(_OWORD *)&v12.ldmParams.enableLdm = *(_OWORD *)&ctx->requestedParams.ldmParams.enableLdm;
      *(_OWORD *)&v12.forceWindow = *(_OWORD *)&ctx->requestedParams.forceWindow;
      *(_OWORD *)&v12.fParams.contentSizeFlag = v14;
      *(__m256i *)&v12.format = v13;
      result = ZSTD_compressBegin_internal(ctx, dict, dictSize, ZSTD_dm_auto, 0, srcSize, v12, ZSTDb_not_buffered);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
        return ZSTD_compressEnd(ctx, dst, dstCapacity, src, srcSize);
    }
  }
  return result;
}


// Address: 0x13a5e90 | Name: ZSTD_compress_advanced_internal
size_t __fastcall ZSTD_compress_advanced_internal(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        char *dict,
        size_t dictSize,
        ZSTD_CCtx_params params)
{
  size_t result; // rax

  result = ZSTD_compressBegin_internal(cctx, dict, dictSize, ZSTD_dm_auto, 0, srcSize, params, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    return ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  return result;
}


// Address: 0x13a5f70 | Name: ZSTD_compress_usingDict
size_t __fastcall ZSTD_compress_usingDict(
        ZSTD_CCtx *ctx,
        void *dst,
        size_t dstCapacity,
        void *src,
        size_t srcSize,
        char *dict,
        size_t dictSize,
        int compressionLevel)
{
  size_t v11; // rcx
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  size_t result; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-1A8h]
  ZSTD_compressionParameters v17; // [rsp+78h] [rbp-130h] BYREF
  int v18; // [rsp+94h] [rbp-114h]
  __int64 v19; // [rsp+98h] [rbp-110h]
  __m256i v20; // [rsp+A0h] [rbp-108h]
  __int64 v21; // [rsp+C0h] [rbp-E8h]
  int v22; // [rsp+C8h] [rbp-E0h]
  void *v23; // [rsp+D8h] [rbp-D0h]
  ZSTD_CCtx_params v24; // [rsp+E0h] [rbp-C8h]
  ZSTD_compressionParameters v25; // [rsp+150h] [rbp-58h]
  int v26; // [rsp+16Ch] [rbp-3Ch]
  __int64 v27; // [rsp+170h] [rbp-38h]

  v23 = src;
  v11 = dictSize;
  if ( !dict )
    v11 = 0;
  ZSTD_getCParams(&v17, compressionLevel, srcSize, v11);
  v19 = 0;
  v18 = 1;
  v27 = 0;
  v25 = v17;
  v26 = 1;
  v24.fParams.checksumFlag = 0;
  *(ZSTD_compressionParameters *)&v24.format = v17;
  *(_QWORD *)&v24.cParams.strategy = 1;
  v20.m256i_i32[0] = *(_OWORD *)&ctx->requestedParams.format;
  *(ZSTD_compressionParameters *)((char *)v20.m256i_i64 + 4) = v17;
  v21 = 1;
  v22 = 0;
  *(_QWORD *)&v24.fParams.contentSizeFlag = 1;
  v24.fParams.noDictIDFlag = 0;
  *(__m256i *)&v24.format = v20;
  v24.compressionLevel = 999;
  v12 = *(_OWORD *)&ctx->requestedParams.ldmParams.enableLdm;
  v13 = *(_OWORD *)&ctx->requestedParams.ldmParams.hashEveryLog;
  v14 = *(_OWORD *)&ctx->requestedParams.customMem.customFree;
  *(_OWORD *)&v24.forceWindow = *(_OWORD *)&ctx->requestedParams.forceWindow;
  *(_OWORD *)&v24.ldmParams.enableLdm = v12;
  *(_OWORD *)&v24.ldmParams.hashEveryLog = v13;
  *(_OWORD *)&v24.customMem.customFree = v14;
  *(_OWORD *)&params.customMem.customFree = v14;
  *(_OWORD *)&params.ldmParams.hashEveryLog = v13;
  *(_OWORD *)&params.ldmParams.enableLdm = v12;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&v24.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)&v24.fParams.contentSizeFlag;
  *(__m256i *)&params.format = v20;
  result = ZSTD_compressBegin_internal(ctx, dict, dictSize, ZSTD_dm_auto, 0, srcSize, params, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    return ZSTD_compressEnd(ctx, dst, dstCapacity, v23, srcSize);
  return result;
}


// Address: 0x13a6200 | Name: ZSTD_compressCCtx
size_t __fastcall ZSTD_compressCCtx(
        ZSTD_CCtx *ctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        int compressionLevel)
{
  size_t v7; // rax
  int v11; // ecx
  int v12; // edx
  __int64 v13; // rsi
  const ZSTD_compressionParameters *v14; // rbx
  unsigned int windowLog; // edx
  unsigned int chainLog; // r9d
  unsigned int hashLog; // ecx
  unsigned int strategy; // r8d
  unsigned int v19; // esi
  unsigned int v20; // esi
  _BOOL4 v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // eax
  int v24; // esi
  size_t result; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-128h]
  __int64 v27; // [rsp+78h] [rbp-B0h]
  unsigned int v28; // [rsp+80h] [rbp-A8h]
  __int64 v29; // [rsp+88h] [rbp-A0h]
  __int128 v30; // [rsp+88h] [rbp-A0h]
  unsigned int targetLength; // [rsp+90h] [rbp-98h]
  __int128 v32; // [rsp+98h] [rbp-90h]
  __int128 v33; // [rsp+A8h] [rbp-80h]

  v7 = srcSize | -(__int64)(srcSize == 0);
  v11 = 3;
  if ( compressionLevel > 0 )
    v11 = compressionLevel;
  v12 = 22;
  if ( v11 < 23 )
    v12 = v11;
  v13 = v12;
  v14 = &ZSTD_defaultCParameters[v7 < 0x4001][23 * (v7 < 0x20001) + 23 * (unsigned __int64)(v7 < 0x40001)];
  windowLog = v14[v13].windowLog;
  chainLog = v14[v13].chainLog;
  hashLog = v14[v13].hashLog;
  strategy = v14[v13].strategy;
  targetLength = v14[v13].targetLength;
  v29 = *(_QWORD *)&v14[v13].searchLog;
  if ( v7 <= 0x3FFFFFFF )
  {
    v19 = 6;
    if ( (unsigned int)v7 >= 0x40 )
    {
      _BitScanReverse(&v20, v7 - 1);
      v19 = (v20 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v19 )
      windowLog = v19;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v21 = strategy > 5;
  v22 = chainLog - v21;
  v23 = windowLog + v21;
  if ( windowLog >= v22 )
    v23 = chainLog;
  v24 = 10;
  if ( windowLog > 0xA )
    v24 = windowLog;
  v28 = targetLength;
  v27 = v29;
  LODWORD(v30) = ctx->requestedParams.format;
  DWORD1(v30) = v24;
  *((_QWORD *)&v30 + 1) = __PAIR64__(hashLog, v23);
  *((_QWORD *)&v32 + 1) = __PAIR64__(strategy, v28);
  *(_QWORD *)&v32 = v27;
  LODWORD(v33) = 1;
  *(_QWORD *)((char *)&v33 + 4) = 0;
  HIDWORD(v33) = 999;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&ctx->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&ctx->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&ctx->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&ctx->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v33;
  *(_OWORD *)&params.cParams.searchLog = v32;
  *(_OWORD *)&params.format = v30;
  result = ZSTD_resetCCtx_internal(ctx, params, srcSize, ZSTDcrp_continue, ZSTDb_not_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    return ZSTD_compressEnd(ctx, dst, dstCapacity, src, srcSize);
  return result;
}


// Address: 0x13a6440 | Name: ZSTD_compress
size_t __fastcall ZSTD_compress(void *dst, size_t dstCapacity, const void *src, size_t srcSize, int compressionLevel)
{
  size_t v8; // rbx
  ZSTD_CCtx s; // [rsp+8h] [rbp-360h] BYREF

  memset(&s, 0, sizeof(s));
  v8 = ZSTD_compressCCtx(&s, dst, dstCapacity, src, srcSize, compressionLevel);
  if ( s.workSpace )
    free(s.workSpace);
  return v8;
}


// Address: 0x13a64c0 | Name: ZSTD_estimateCDictSize_advanced
size_t __fastcall ZSTD_estimateCDictSize_advanced(
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_compressionParameters cParams)
{
  size_t v3; // rax
  __int64 v4; // rdx
  ZSTD_CCtx_params v6; // [rsp+0h] [rbp-88h] BYREF

  v6.format = ZSTD_f_zstd1;
  memset(&v6.fParams, 0, 80);
  v6.cParams = cParams;
  v6.compressionLevel = 999;
  v3 = ZSTD_estimateCCtxSize_usingCCtxParams(&v6);
  v4 = 32;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    v4 = dictSize + 32;
  return v4 + v3;
}


// Address: 0x13a6540 | Name: ZSTD_estimateCDictSize
size_t __fastcall ZSTD_estimateCDictSize(size_t dictSize, int compressionLevel)
{
  size_t v3; // rax
  __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rbx
  const ZSTD_compressionParameters *v9; // rsi
  unsigned int windowLog; // edx
  unsigned int chainLog; // r9d
  unsigned int hashLog; // ecx
  ZSTD_strategy strategy; // r8d
  __int64 v14; // rdi
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // eax
  _BOOL4 v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // eax
  unsigned int v21; // esi
  __int64 v23; // [rsp+0h] [rbp-98h]
  unsigned int v24; // [rsp+8h] [rbp-90h]
  ZSTD_CCtx_params params; // [rsp+10h] [rbp-88h] BYREF

  v3 = dictSize + 500;
  v4 = -(__int64)(dictSize == 0);
  v5 = ((v4 | v3) < 0x4001) + ((v4 | v3) < 0x20001) + (unsigned __int64)((v4 | v3) < 0x40001);
  v6 = 3;
  if ( compressionLevel > 0 )
    v6 = compressionLevel;
  v7 = 22;
  if ( v6 < 23 )
    v7 = v6;
  v8 = v7;
  v9 = ZSTD_defaultCParameters[v5];
  windowLog = v9[v8].windowLog;
  chainLog = v9[v8].chainLog;
  hashLog = v9[v8].hashLog;
  strategy = v9[v8].strategy;
  params.cParams.chainLog = v9[v8].targetLength;
  *(_QWORD *)&params.format = *(_QWORD *)&v9[v8].searchLog;
  v14 = v4 | 0x201;
  if ( (dictSize | v14) <= 0x3FFFFFFF )
  {
    v15 = dictSize + v14;
    v16 = 6;
    if ( v15 >= 0x40 )
    {
      _BitScanReverse(&v17, v15 - 1);
      v16 = (v17 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v16 )
      windowLog = v16;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v18 = (unsigned int)strategy > ZSTD_lazy2;
  v19 = chainLog - v18;
  v20 = windowLog + v18;
  if ( windowLog >= v19 )
    v20 = chainLog;
  v21 = 10;
  if ( windowLog > 0xA )
    v21 = windowLog;
  v24 = params.cParams.chainLog;
  v23 = *(_QWORD *)&params.format;
  params.format = ZSTD_f_zstd1;
  memset(&params.fParams, 0, 80);
  params.cParams.windowLog = v21;
  params.cParams.chainLog = v20;
  params.cParams.hashLog = hashLog;
  *(_QWORD *)&params.cParams.searchLog = v23;
  params.cParams.targetLength = v24;
  params.cParams.strategy = strategy;
  params.compressionLevel = 999;
  return dictSize + ZSTD_estimateCCtxSize_usingCCtxParams(&params) + 32;
}


// Address: 0x13a66b0 | Name: ZSTD_createCDict
ZSTD_CDict *__fastcall ZSTD_createCDict(const void *dict, size_t dictSize, int compressionLevel)
{
  __int64 v3; // r11
  int v4; // ecx
  int v5; // edx
  __int64 v6; // rbx
  const ZSTD_compressionParameters *v7; // rcx
  unsigned int windowLog; // edx
  unsigned int chainLog; // r9d
  unsigned int hashLog; // r10d
  unsigned int strategy; // r8d
  __int64 v12; // r11
  unsigned int v13; // r11d
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _BOOL4 v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  ZSTD_customMem customMem; // [rsp+20h] [rbp-68h] BYREF
  __int64 v22; // [rsp+50h] [rbp-38h]
  unsigned int targetLength; // [rsp+58h] [rbp-30h]
  ZSTD_compressionParameters cParams; // [rsp+60h] [rbp-28h]

  v3 = -(__int64)(dictSize == 0);
  v4 = 3;
  if ( compressionLevel > 0 )
    v4 = compressionLevel;
  v5 = 22;
  if ( v4 < 23 )
    v5 = v4;
  v6 = v5;
  v7 = &ZSTD_defaultCParameters[(v3 | (dictSize + 500)) < 0x4001][23 * ((v3 | (dictSize + 500)) < 0x20001)
                                                                + 23
                                                                * (unsigned __int64)((v3 | (dictSize + 500)) < 0x40001)];
  windowLog = v7[v6].windowLog;
  chainLog = v7[v6].chainLog;
  hashLog = v7[v6].hashLog;
  strategy = v7[v6].strategy;
  targetLength = v7[v6].targetLength;
  v22 = *(_QWORD *)&v7[v6].searchLog;
  v12 = v3 | 0x201;
  if ( (dictSize | v12) <= 0x3FFFFFFF )
  {
    v13 = dictSize + v12;
    v14 = 6;
    if ( v13 >= 0x40 )
    {
      _BitScanReverse(&v15, v13 - 1);
      v14 = (v15 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v14 )
      windowLog = v14;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v16 = strategy > 5;
  v17 = chainLog - v16;
  v18 = windowLog + v16;
  if ( windowLog >= v17 )
    v18 = chainLog;
  v19 = 10;
  if ( windowLog > 0xA )
    v19 = windowLog;
  *(_QWORD *)&cParams.windowLog = __PAIR64__(v18, v19);
  cParams.hashLog = hashLog;
  *(_QWORD *)&cParams.searchLog = v22;
  *(_QWORD *)&cParams.targetLength = __PAIR64__(strategy, targetLength);
  memset(&customMem, 0, sizeof(customMem));
  return ZSTD_createCDict_advanced(dict, dictSize, ZSTD_dlm_byCopy, ZSTD_dm_auto, cParams, customMem);
}


// Address: 0x13a6810 | Name: ZSTD_createCDict_byReference
ZSTD_CDict *__fastcall ZSTD_createCDict_byReference(const void *dict, size_t dictSize, int compressionLevel)
{
  __int64 v3; // r11
  int v4; // ecx
  int v5; // edx
  __int64 v6; // rbx
  const ZSTD_compressionParameters *v7; // rcx
  unsigned int windowLog; // edx
  unsigned int chainLog; // r9d
  unsigned int hashLog; // r10d
  unsigned int strategy; // r8d
  __int64 v12; // r11
  unsigned int v13; // r11d
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _BOOL4 v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  ZSTD_customMem customMem; // [rsp+20h] [rbp-68h] BYREF
  __int64 v22; // [rsp+50h] [rbp-38h]
  unsigned int targetLength; // [rsp+58h] [rbp-30h]
  ZSTD_compressionParameters cParams; // [rsp+60h] [rbp-28h]

  v3 = -(__int64)(dictSize == 0);
  v4 = 3;
  if ( compressionLevel > 0 )
    v4 = compressionLevel;
  v5 = 22;
  if ( v4 < 23 )
    v5 = v4;
  v6 = v5;
  v7 = &ZSTD_defaultCParameters[(v3 | (dictSize + 500)) < 0x4001][23 * ((v3 | (dictSize + 500)) < 0x20001)
                                                                + 23
                                                                * (unsigned __int64)((v3 | (dictSize + 500)) < 0x40001)];
  windowLog = v7[v6].windowLog;
  chainLog = v7[v6].chainLog;
  hashLog = v7[v6].hashLog;
  strategy = v7[v6].strategy;
  targetLength = v7[v6].targetLength;
  v22 = *(_QWORD *)&v7[v6].searchLog;
  v12 = v3 | 0x201;
  if ( (dictSize | v12) <= 0x3FFFFFFF )
  {
    v13 = dictSize + v12;
    v14 = 6;
    if ( v13 >= 0x40 )
    {
      _BitScanReverse(&v15, v13 - 1);
      v14 = (v15 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v14 )
      windowLog = v14;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v16 = strategy > 5;
  v17 = chainLog - v16;
  v18 = windowLog + v16;
  if ( windowLog >= v17 )
    v18 = chainLog;
  v19 = 10;
  if ( windowLog > 0xA )
    v19 = windowLog;
  *(_QWORD *)&cParams.windowLog = __PAIR64__(v18, v19);
  cParams.hashLog = hashLog;
  *(_QWORD *)&cParams.searchLog = v22;
  *(_QWORD *)&cParams.targetLength = __PAIR64__(strategy, targetLength);
  memset(&customMem, 0, sizeof(customMem));
  return ZSTD_createCDict_advanced(dict, dictSize, ZSTD_dlm_byRef, ZSTD_dm_auto, cParams, customMem);
}


// Address: 0x13a6970 | Name: ZSTD_initStaticCDict
ZSTD_CDict *__fastcall ZSTD_initStaticCDict(
        void *workspace,
        size_t workspaceSize,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictMode_e dictMode,
        ZSTD_compressionParameters cParams)
{
  size_t v11; // rax
  size_t v12; // rcx
  ZSTD_CDict *v13; // rbx
  char *v15; // rsi
  size_t v16; // r12
  ZSTD_CDict *v17; // r13
  _QWORD *v18; // r14
  char *v19; // rdx
  size_t v20; // rbp
  _QWORD *v21; // rbp
  __int128 v22; // xmm0
  __int128 v23; // xmm2
  size_t v24; // r13
  char *v25; // r12
  unsigned __int64 v26; // rbx
  ZSTD_CCtx_params v27; // [rsp+0h] [rbp-128h]
  ZSTD_CCtx_params params; // [rsp+80h] [rbp-A8h] BYREF

  params.format = ZSTD_f_zstd1;
  memset(&params.fParams, 0, 80);
  params.cParams = cParams;
  params.compressionLevel = 999;
  v11 = ZSTD_estimateCCtxSize_usingCCtxParams(&params);
  if ( ((unsigned __int8)workspace & 7) != 0 )
    return 0;
  v12 = 32;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    v12 = dictSize + 32;
  if ( v11 + v12 > workspaceSize )
    return 0;
  v15 = (char *)dict;
  v16 = dictSize;
  v17 = (ZSTD_CDict *)workspace;
  v18 = (char *)workspace + 32;
  if ( dictLoadMethod )
  {
    v19 = v15;
  }
  else
  {
    v20 = v11;
    memcpy((char *)workspace + 32, v15, v16);
    v11 = v20;
    v19 = (char *)workspace + 32;
    v18 = (_QWORD *)((char *)v18 + v16);
  }
  if ( v11 < 0x331 || ((unsigned __int8)v18 & 7) != 0 )
  {
    v21 = 0;
  }
  else
  {
    v21 = 0;
    v24 = v16;
    v25 = v19;
    v26 = v11;
    memset(v18, 0, v11);
    v19 = v25;
    v16 = v24;
    v17 = (ZSTD_CDict *)workspace;
    v18[54] = v26;
    v18[35] = v18 + 102;
    v26 -= 816LL;
    v18[36] = v26;
    if ( v26 >= 0x29E4 )
    {
      v18[86] = v18 + 102;
      v21 = v18;
    }
  }
  v17->refContext = (ZSTD_CCtx *)v21;
  v17->dictBuffer = 0;
  v17->dictContent = v19;
  v17->dictContentSize = v16;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)(v21 + 19);
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)(v21 + 17);
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)(v21 + 15);
  v22 = *(_OWORD *)(v21 + 7);
  v23 = *(_OWORD *)(v21 + 11);
  *(_OWORD *)&params.forceWindow = *(_OWORD *)(v21 + 13);
  *(_OWORD *)&params.fParams.contentSizeFlag = v23;
  params.format = v22;
  params.cParams = cParams;
  *(_OWORD *)&v27.customMem.customFree = *(_OWORD *)&params.customMem.customFree;
  *(_OWORD *)&v27.ldmParams.hashEveryLog = *(_OWORD *)&params.ldmParams.hashEveryLog;
  *(_OWORD *)&v27.ldmParams.enableLdm = *(_OWORD *)&params.ldmParams.enableLdm;
  *(_OWORD *)&v27.forceWindow = *(_OWORD *)&params.forceWindow;
  *(_OWORD *)&v27.fParams.contentSizeFlag = v23;
  *(_OWORD *)&v27.cParams.searchLog = *(_OWORD *)&cParams.searchLog;
  *(_OWORD *)&v27.format = *(_OWORD *)&params.format;
  v13 = 0;
  if ( ZSTD_compressBegin_internal(
         (ZSTD_CCtx *)v21,
         v19,
         v16,
         dictMode,
         0,
         0xFFFFFFFFFFFFFFFFLL,
         v27,
         ZSTDb_not_buffered) < 0xFFFFFFFFFFFFFF89LL )
    return v17;
  return v13;
}


// Address: 0x13a6c10 | Name: ZSTD_getCParamsFromCDict
ZSTD_compressionParameters *__fastcall ZSTD_getCParamsFromCDict(
        ZSTD_compressionParameters *__return_ptr retstr,
        const ZSTD_CDict *cdict)
{
  ZSTD_CCtx *refContext; // rax
  __int128 v3; // xmm0

  refContext = cdict->refContext;
  v3 = *(_OWORD *)&refContext->appliedParams.cParams.windowLog;
  *(_OWORD *)&retstr->searchLog = *(_OWORD *)&refContext->appliedParams.cParams.searchLog;
  *(_OWORD *)&retstr->windowLog = v3;
  return retstr;
}


// Address: 0x13a6c30 | Name: ZSTD_compressBegin_usingCDict_advanced
size_t __fastcall ZSTD_compressBegin_usingCDict_advanced(
        ZSTD_CCtx *const cctx,
        const ZSTD_CDict *const cdict,
        const ZSTD_frameParameters fParams,
        const unsigned __int64 pledgedSrcSize)
{
  ZSTD_CCtx *refContext; // rax
  size_t v5; // rbx
  size_t v6; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-158h]
  __m256i v9; // [rsp+70h] [rbp-E8h]
  _BYTE v10[80]; // [rsp+B0h] [rbp-A8h]

  if ( !cdict )
    return -32;
  refContext = cdict->refContext;
  *(ZSTD_frameParameters *)v10 = fParams;
  *(_DWORD *)&v10[76] = HIDWORD(cctx->requestedParams.customMem.opaque);
  *(_OWORD *)&v10[60] = *(_OWORD *)((char *)&cctx->requestedParams.customMem.customAlloc + 4);
  *(_OWORD *)&v10[44] = *(_OWORD *)&cctx->requestedParams.ldmParams.minMatchLength;
  *(_OWORD *)&v10[28] = *(_OWORD *)&cctx->requestedParams.overlapSizeLog;
  *(_OWORD *)&v10[12] = *(_OWORD *)&cctx->requestedParams.compressionLevel;
  if ( cdict->dictContentSize )
    return ZSTD_copyCCtx_internal(cctx, refContext, fParams, pledgedSrcSize, ZSTDb_not_buffered);
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v10[64];
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v10[48];
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v10[32];
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&v10[16];
  *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v10;
  *(ZSTD_compressionParameters *)((char *)v9.m256i_i64 + 4) = refContext->appliedParams.cParams;
  v9.m256i_i32[0] = *(_OWORD *)&cctx->requestedParams.format;
  *(__m256i *)&params.format = v9;
  v5 = 0;
  v6 = ZSTD_resetCCtx_internal(cctx, params, pledgedSrcSize, ZSTDcrp_continue, ZSTDb_not_buffered);
  if ( v6 >= 0xFFFFFFFFFFFFFF89LL )
    return v6;
  return v5;
}


// Address: 0x13a6e00 | Name: ZSTD_compressBegin_usingCDict
size_t __fastcall ZSTD_compressBegin_usingCDict(ZSTD_CCtx *cctx, const ZSTD_CDict *cdict)
{
  ZSTD_CCtx *refContext; // rax
  size_t result; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-158h]
  __m256i v5; // [rsp+70h] [rbp-E8h]
  _BYTE v6[80]; // [rsp+B0h] [rbp-A8h]
  ZSTD_frameParameters v7; // 0:rdx.12

  if ( !cdict )
    return -32;
  refContext = cdict->refContext;
  *(_QWORD *)v6 = 0;
  *(_DWORD *)&v6[8] = 0;
  *(_DWORD *)&v6[76] = HIDWORD(cctx->requestedParams.customMem.opaque);
  *(_OWORD *)&v6[60] = *(_OWORD *)((char *)&cctx->requestedParams.customMem.customAlloc + 4);
  *(_OWORD *)&v6[44] = *(_OWORD *)&cctx->requestedParams.ldmParams.minMatchLength;
  *(_OWORD *)&v6[28] = *(_OWORD *)&cctx->requestedParams.overlapSizeLog;
  *(_OWORD *)&v6[12] = *(_OWORD *)&cctx->requestedParams.compressionLevel;
  if ( cdict->dictContentSize )
  {
    *(_QWORD *)&v7.contentSizeFlag = 0;
    v7.noDictIDFlag = 0;
    return ZSTD_copyCCtx_internal(cctx, refContext, v7, 0, ZSTDb_not_buffered);
  }
  else
  {
    *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v6[64];
    *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v6[48];
    *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v6[32];
    *(_OWORD *)&params.forceWindow = *(_OWORD *)&v6[16];
    *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v6;
    *(ZSTD_compressionParameters *)((char *)v5.m256i_i64 + 4) = refContext->appliedParams.cParams;
    v5.m256i_i32[0] = *(_OWORD *)&cctx->requestedParams.format;
    *(__m256i *)&params.format = v5;
    result = ZSTD_resetCCtx_internal(cctx, params, 0, ZSTDcrp_continue, ZSTDb_not_buffered);
    if ( result < 0xFFFFFFFFFFFFFF89LL )
      return 0;
  }
  return result;
}


// Address: 0x13a6fd0 | Name: ZSTD_compress_usingCDict_advanced
size_t __fastcall ZSTD_compress_usingCDict_advanced(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_CDict *cdict,
        ZSTD_frameParameters fParams)
{
  ZSTD_CCtx *refContext; // rsi
  size_t v12; // rbp
  size_t v13; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-188h]
  __m256i v16; // [rsp+70h] [rbp-118h]
  _BYTE v17[80]; // [rsp+B0h] [rbp-D8h]

  if ( cdict )
  {
    refContext = cdict->refContext;
    *(ZSTD_frameParameters *)v17 = fParams;
    *(_DWORD *)&v17[76] = HIDWORD(cctx->requestedParams.customMem.opaque);
    *(_OWORD *)&v17[60] = *(_OWORD *)((char *)&cctx->requestedParams.customMem.customAlloc + 4);
    *(_OWORD *)&v17[44] = *(_OWORD *)&cctx->requestedParams.ldmParams.minMatchLength;
    *(_OWORD *)&v17[28] = *(_OWORD *)&cctx->requestedParams.overlapSizeLog;
    *(_OWORD *)&v17[12] = *(_OWORD *)&cctx->requestedParams.compressionLevel;
    if ( cdict->dictContentSize )
    {
      v12 = ZSTD_copyCCtx_internal(cctx, refContext, fParams, srcSize, ZSTDb_not_buffered);
      if ( v12 > 0xFFFFFFFFFFFFFF88LL )
        return v12;
    }
    else
    {
      *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v17[64];
      *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v17[48];
      *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v17[32];
      *(_OWORD *)&params.forceWindow = *(_OWORD *)&v17[16];
      *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v17;
      *(ZSTD_compressionParameters *)((char *)v16.m256i_i64 + 4) = refContext->appliedParams.cParams;
      v16.m256i_i32[0] = *(_OWORD *)&cctx->requestedParams.format;
      *(__m256i *)&params.format = v16;
      v12 = 0;
      v13 = ZSTD_resetCCtx_internal(cctx, params, srcSize, ZSTDcrp_continue, ZSTDb_not_buffered);
      if ( v13 >= 0xFFFFFFFFFFFFFF89LL )
        v12 = v13;
      if ( v12 > 0xFFFFFFFFFFFFFF88LL )
        return v12;
    }
    return ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  }
  return -32;
}


// Address: 0x13a7210 | Name: ZSTD_compress_usingCDict
size_t __fastcall ZSTD_compress_usingCDict(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_CDict *cdict)
{
  ZSTD_CCtx *refContext; // rsi
  size_t v11; // rbp
  size_t v12; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-188h]
  __m256i v15; // [rsp+70h] [rbp-118h]
  _BYTE v16[80]; // [rsp+B0h] [rbp-D8h]
  ZSTD_frameParameters v17; // 0:rdx.12

  if ( cdict )
  {
    refContext = cdict->refContext;
    *(_QWORD *)v16 = 1;
    *(_DWORD *)&v16[8] = 0;
    *(_DWORD *)&v16[76] = HIDWORD(cctx->requestedParams.customMem.opaque);
    *(_OWORD *)&v16[60] = *(_OWORD *)((char *)&cctx->requestedParams.customMem.customAlloc + 4);
    *(_OWORD *)&v16[44] = *(_OWORD *)&cctx->requestedParams.ldmParams.minMatchLength;
    *(_OWORD *)&v16[28] = *(_OWORD *)&cctx->requestedParams.overlapSizeLog;
    *(_OWORD *)&v16[12] = *(_OWORD *)&cctx->requestedParams.compressionLevel;
    if ( cdict->dictContentSize )
    {
      *(_QWORD *)&v17.contentSizeFlag = 1;
      v17.noDictIDFlag = 0;
      v11 = ZSTD_copyCCtx_internal(cctx, refContext, v17, srcSize, ZSTDb_not_buffered);
      if ( v11 > 0xFFFFFFFFFFFFFF88LL )
        return v11;
    }
    else
    {
      *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v16[64];
      *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v16[48];
      *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v16[32];
      *(_OWORD *)&params.forceWindow = *(_OWORD *)&v16[16];
      *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v16;
      *(ZSTD_compressionParameters *)((char *)v15.m256i_i64 + 4) = refContext->appliedParams.cParams;
      v15.m256i_i32[0] = *(_OWORD *)&cctx->requestedParams.format;
      *(__m256i *)&params.format = v15;
      v11 = 0;
      v12 = ZSTD_resetCCtx_internal(cctx, params, srcSize, ZSTDcrp_continue, ZSTDb_not_buffered);
      if ( v12 >= 0xFFFFFFFFFFFFFF89LL )
        v11 = v12;
      if ( v11 > 0xFFFFFFFFFFFFFF88LL )
        return v11;
    }
    return ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  }
  return -32;
}


// Address: 0x13a7450 | Name: ZSTD_createCStream
ZSTD_CStream *__cdecl ZSTD_createCStream()
{
  ZSTD_CStream *result; // rax

  result = (ZSTD_CStream *)calloc(1u, 0x330u);
  if ( !result )
    return 0;
  *(_OWORD *)&result->customMem.customAlloc = 0;
  result->customMem.opaque = 0;
  result->requestedParams.compressionLevel = 3;
  return result;
}


// Address: 0x13a7490 | Name: ZSTD_createCStream_advanced
ZSTD_CStream *__cdecl ZSTD_createCStream_advanced(ZSTD_customMem customMem)
{
  ZSTD_CStream *v1; // rbx

  if ( (customMem.customAlloc == 0) != (customMem.customFree == 0) )
    return 0;
  if ( customMem.customAlloc )
  {
    v1 = (ZSTD_CStream *)customMem.customAlloc(customMem.opaque, 816);
    memset(v1, 0, sizeof(ZSTD_CStream));
    if ( !v1 )
      return 0;
LABEL_7:
    v1->customMem = customMem;
    v1->requestedParams.compressionLevel = 3;
    return v1;
  }
  v1 = (ZSTD_CStream *)calloc(1u, 0x330u);
  if ( v1 )
    goto LABEL_7;
  return 0;
}


// Address: 0x13a7530 | Name: ZSTD_initStaticCStream
ZSTD_CStream *__fastcall ZSTD_initStaticCStream(void *workspace, size_t workspaceSize)
{
  ZSTD_CStream *v2; // r14

  if ( workspaceSize < 0x331 || ((unsigned __int8)workspace & 7) != 0 )
    return 0;
  v2 = 0;
  memset(workspace, 0, workspaceSize);
  *((_QWORD *)workspace + 54) = workspaceSize;
  *((_QWORD *)workspace + 35) = (char *)workspace + 816;
  *((_QWORD *)workspace + 36) = workspaceSize - 816;
  if ( workspaceSize - 816 >= 0x29E4 )
  {
    *((_QWORD *)workspace + 86) = (char *)workspace + 816;
    return (ZSTD_CStream *)workspace;
  }
  return v2;
}


// Address: 0x13a75a0 | Name: ZSTD_freeCStream
size_t __fastcall ZSTD_freeCStream(ZSTD_CStream *zcs)
{
  size_t result; // rax
  ZSTD_freeFunction customFree; // rax
  ZSTD_CDict *cdictLocal; // r14
  ZSTD_CCtx *refContext; // rdi
  void (__fastcall *v6)(void *); // r12
  void *opaque; // r15
  ZSTD_freeFunction v8; // rax

  if ( !zcs )
    return 0;
  result = -64;
  if ( zcs->staticSize )
    return result;
  if ( zcs->workSpace )
  {
    customFree = zcs->customMem.customFree;
    if ( customFree )
      ((void (__fastcall *)(void *))customFree)(zcs->customMem.opaque);
    else
      free(zcs->workSpace);
  }
  zcs->workSpace = 0;
  cdictLocal = zcs->cdictLocal;
  if ( cdictLocal )
  {
    refContext = cdictLocal->refContext;
    v6 = (void (__fastcall *)(void *))refContext->customMem.customFree;
    opaque = refContext->customMem.opaque;
    ZSTD_freeCCtx(refContext);
    if ( cdictLocal->dictBuffer )
    {
      if ( v6 )
      {
        v6(opaque);
LABEL_12:
        ((void (__fastcall *)(void *, ZSTD_CDict *))v6)(opaque, cdictLocal);
        goto LABEL_15;
      }
      free(cdictLocal->dictBuffer);
    }
    else if ( v6 )
    {
      goto LABEL_12;
    }
    free(cdictLocal);
  }
LABEL_15:
  zcs->cdictLocal = 0;
  v8 = zcs->customMem.customFree;
  if ( v8 )
    v8(zcs->customMem.opaque, zcs);
  else
    free(zcs);
  return 0;
}


// Address: 0x13a76a0 | Name: ZSTD_CStreamInSize
size_t __cdecl ZSTD_CStreamInSize()
{
  return 0x20000;
}


// Address: 0x13a76b0 | Name: ZSTD_CStreamOutSize
size_t __cdecl ZSTD_CStreamOutSize()
{
  return 131591;
}


// Address: 0x13a76c0 | Name: ZSTD_resetCStream
size_t __fastcall ZSTD_resetCStream(ZSTD_CStream *zcs, unsigned __int64 pledgedSrcSize)
{
  ZSTD_format_e format; // r8d
  unsigned int windowLog; // edx
  unsigned int chainLog; // eax
  unsigned int hashLog; // r12d
  ZSTD_strategy strategy; // r9d
  __int64 v9; // rcx
  int compressionLevel; // r11d
  _BOOL8 v11; // r15
  unsigned __int64 v12; // rax
  int v13; // esi
  int v14; // ebp
  __int64 v15; // rdi
  const ZSTD_compressionParameters *v16; // rsi
  unsigned int v17; // ebp
  unsigned int v18; // edx
  unsigned int v19; // edx
  _BOOL4 v20; // eax
  unsigned int v21; // edx
  const ZSTD_CDict *cdict; // rbp
  size_t result; // rax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-188h]
  __int64 v25; // [rsp+70h] [rbp-118h]
  unsigned int targetLength; // [rsp+78h] [rbp-110h]
  __int128 v27; // [rsp+A0h] [rbp-E8h]
  __int128 v28; // [rsp+B0h] [rbp-D8h]
  __int128 v29; // [rsp+C0h] [rbp-C8h]
  __int128 v30; // [rsp+110h] [rbp-78h]
  __int128 v31; // [rsp+120h] [rbp-68h]
  __int128 v32; // [rsp+130h] [rbp-58h]
  __int128 v33; // [rsp+140h] [rbp-48h]
  ZSTD_frameParameters v34; // 0:kr00_12.12

  format = zcs->requestedParams.format;
  windowLog = zcs->requestedParams.cParams.windowLog;
  chainLog = zcs->requestedParams.cParams.chainLog;
  hashLog = zcs->requestedParams.cParams.hashLog;
  strategy = zcs->requestedParams.cParams.strategy;
  v9 = *(_QWORD *)&zcs->requestedParams.fParams.checksumFlag;
  compressionLevel = zcs->requestedParams.compressionLevel;
  v33 = *(_OWORD *)&zcs->requestedParams.customMem.customFree;
  v32 = *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog;
  v31 = *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm;
  v30 = *(_OWORD *)&zcs->requestedParams.forceWindow;
  v11 = pledgedSrcSize != 0;
  if ( compressionLevel == 999 )
  {
    targetLength = zcs->requestedParams.cParams.targetLength;
    v25 = *(_QWORD *)&zcs->requestedParams.cParams.searchLog;
  }
  else
  {
    v12 = pledgedSrcSize | -(__int64)(pledgedSrcSize == 0);
    v13 = 3;
    if ( compressionLevel > 0 )
      v13 = zcs->requestedParams.compressionLevel;
    v14 = 22;
    if ( v13 < 23 )
      v14 = v13;
    v15 = v14;
    v16 = &ZSTD_defaultCParameters[v12 < 0x4001][23 * (v12 < 0x20001) + 23 * (unsigned __int64)(v12 < 0x40001)];
    v17 = v16[v15].windowLog;
    hashLog = v16[v15].hashLog;
    strategy = v16[v15].strategy;
    if ( v12 <= 0x3FFFFFFF )
    {
      v18 = 6;
      if ( (unsigned int)v12 >= 0x40 )
      {
        _BitScanReverse(&v19, v12 - 1);
        v18 = (v19 ^ 0xFFFFFFE0) + 33;
      }
      if ( v17 > v18 )
        v17 = v18;
    }
    if ( hashLog > v17 )
      hashLog = v17;
    v20 = (unsigned int)strategy > ZSTD_lazy2;
    v21 = v16[v15].chainLog - v20;
    chainLog = v17 + v20;
    if ( v17 >= v21 )
      chainLog = v16[v15].chainLog;
    windowLog = 10;
    if ( v17 > 0xA )
      windowLog = v17;
    targetLength = v16[v15].targetLength;
    v25 = *(_QWORD *)&v16[v15].searchLog;
  }
  cdict = zcs->cdict;
  *(_QWORD *)&v27 = __PAIR64__(windowLog, format);
  *((_QWORD *)&v27 + 1) = __PAIR64__(hashLog, chainLog);
  *(_QWORD *)&v28 = v25;
  *((_QWORD *)&v28 + 1) = __PAIR64__(strategy, targetLength);
  LODWORD(v29) = v11;
  *(_QWORD *)((char *)&v29 + 4) = v9;
  HIDWORD(v29) = compressionLevel;
  if ( !cdict || !cdict->dictContentSize )
  {
    *(_OWORD *)&params.customMem.customFree = v33;
    *(_OWORD *)&params.ldmParams.hashEveryLog = v32;
    *(_OWORD *)&params.ldmParams.enableLdm = v31;
    *(_OWORD *)&params.forceWindow = v30;
    *(_OWORD *)&params.fParams.contentSizeFlag = v29;
    *(_OWORD *)&params.cParams.searchLog = v28;
    *(_OWORD *)&params.format = v27;
    result = ZSTD_resetCCtx_internal(zcs, params, pledgedSrcSize, ZSTDcrp_continue, ZSTDb_buffered);
    if ( result >= 0xFFFFFFFFFFFFFF89LL )
      return result;
    goto LABEL_24;
  }
  *(_QWORD *)&v34.contentSizeFlag = v29;
  v34.noDictIDFlag = HIDWORD(v9);
  result = ZSTD_copyCCtx_internal(zcs, cdict->refContext, v34, pledgedSrcSize, ZSTDb_buffered);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
LABEL_24:
    *(_OWORD *)&zcs->inToCompress = 0;
    zcs->inBuffTarget = zcs->blockSize;
    *(_OWORD *)&zcs->outBuffContentSize = 0;
    *(_QWORD *)&zcs->streamStage = 1;
    return 0;
  }
  return result;
}


// Address: 0x13a7a40 | Name: ZSTD_initCStream_internal
size_t __fastcall ZSTD_initCStream_internal(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        ZSTD_CDict *cdict,
        unsigned __int64 pledgedSrcSize,
        ZSTD_CCtx_params params)
{
  ZSTD_CDict *CDict_advanced; // r15
  size_t v9; // r12
  ZSTD_CDict *cdictLocal; // rax
  ZSTD_CCtx *refContext; // r15
  void (__fastcall *customFree)(void *); // rcx
  void *opaque; // rdi
  void *workSpace; // rsi
  ZSTD_CDict *v16; // r14
  ZSTD_CCtx *v17; // rbp
  void (__fastcall *v18)(void *, void *, size_t); // r12
  void *v19; // rsi
  void (__fastcall *v20)(void *, ZSTD_CCtx *); // rax
  unsigned __int64 v21; // rbp
  void (__fastcall *v23)(void *, ZSTD_CCtx *); // rax
  void (__fastcall *v24)(void *, ZSTD_CDict *); // r15
  ZSTD_CDict *v25; // r15
  ZSTD_compressionParameters v26; // [rsp+0h] [rbp-158h]
  void *v27; // [rsp+70h] [rbp-E8h]
  void *v28; // [rsp+70h] [rbp-E8h]
  ZSTD_CDict *v29; // [rsp+78h] [rbp-E0h]
  ZSTD_CDict *v30; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v31; // [rsp+80h] [rbp-D8h]
  unsigned __int64 v32; // [rsp+80h] [rbp-D8h]
  void (__fastcall *v33)(void *); // [rsp+88h] [rbp-D0h]
  __int128 v34; // [rsp+9Ch] [rbp-BCh]

  CDict_advanced = cdict;
  if ( dict && dictSize >= 8 )
  {
    v9 = -64;
    if ( zcs->staticSize )
      return v9;
    v31 = pledgedSrcSize;
    cdictLocal = zcs->cdictLocal;
    if ( !cdictLocal )
      goto LABEL_51;
    refContext = cdictLocal->refContext;
    customFree = (void (__fastcall *)(void *))refContext->customMem.customFree;
    opaque = refContext->customMem.opaque;
    if ( refContext && !refContext->staticSize )
    {
      v27 = refContext->customMem.opaque;
      v33 = (void (__fastcall *)(void *))refContext->customMem.customFree;
      v29 = cdictLocal;
      workSpace = refContext->workSpace;
      if ( workSpace )
      {
        if ( customFree )
          customFree(v27);
        else
          free(workSpace);
      }
      refContext->workSpace = 0;
      ZSTD_freeCDict(refContext->cdictLocal);
      refContext->cdictLocal = 0;
      v23 = (void (__fastcall *)(void *, ZSTD_CCtx *))refContext->customMem.customFree;
      if ( v23 )
        v23(refContext->customMem.opaque, refContext);
      else
        free(refContext);
      cdictLocal = v29;
      customFree = v33;
      opaque = v27;
    }
    if ( cdictLocal->dictBuffer )
    {
      if ( customFree )
      {
        v30 = cdictLocal;
        v24 = (void (__fastcall *)(void *, ZSTD_CDict *))customFree;
        customFree(opaque);
        v24(opaque, v30);
        goto LABEL_51;
      }
      v25 = cdictLocal;
      free(cdictLocal->dictBuffer);
      cdictLocal = v25;
    }
    else if ( customFree )
    {
      ((void (__fastcall *)(void *, ZSTD_CDict *))customFree)(opaque, cdictLocal);
      goto LABEL_51;
    }
    free(cdictLocal);
LABEL_51:
    v34 = *(_OWORD *)&params.cParams.searchLog;
    LODWORD(v34) = params.cParams.searchLog;
    *(_OWORD *)&v26.searchLog = v34;
    *(_OWORD *)&v26.windowLog = *(_OWORD *)&params.cParams.windowLog;
    CDict_advanced = ZSTD_createCDict_advanced(dict, dictSize, ZSTD_dlm_byCopy, ZSTD_dm_auto, v26, zcs->customMem);
    zcs->cdictLocal = CDict_advanced;
    zcs->cdict = CDict_advanced;
    pledgedSrcSize = v31;
    if ( !CDict_advanced )
      return v9;
    goto LABEL_32;
  }
  if ( cdict )
    params.cParams = cdict->refContext->appliedParams.cParams;
  v16 = zcs->cdictLocal;
  if ( v16 )
  {
    v17 = v16->refContext;
    v18 = (void (__fastcall *)(void *, void *, size_t))v17->customMem.customFree;
    v28 = v17->customMem.opaque;
    if ( v17 && !v17->staticSize )
    {
      v32 = pledgedSrcSize;
      v19 = v17->workSpace;
      if ( v19 )
      {
        if ( v18 )
          v18(v28, v19, dictSize);
        else
          free(v17->workSpace);
      }
      v17->workSpace = 0;
      ZSTD_freeCDict(v17->cdictLocal);
      v17->cdictLocal = 0;
      v20 = (void (__fastcall *)(void *, ZSTD_CCtx *))v17->customMem.customFree;
      if ( v20 )
        v20(v17->customMem.opaque, v17);
      else
        free(v17);
      pledgedSrcSize = v32;
    }
    v21 = pledgedSrcSize;
    if ( v16->dictBuffer )
    {
      if ( v18 )
      {
        v18(v28, v16->dictBuffer, dictSize);
LABEL_27:
        ((void (__fastcall *)(void *, ZSTD_CDict *))v18)(v28, v16);
LABEL_30:
        pledgedSrcSize = v21;
        goto LABEL_31;
      }
      free(v16->dictBuffer);
    }
    else if ( v18 )
    {
      goto LABEL_27;
    }
    free(v16);
    goto LABEL_30;
  }
LABEL_31:
  zcs->cdictLocal = 0;
  zcs->cdict = CDict_advanced;
LABEL_32:
  params.compressionLevel = 999;
  *(_OWORD *)&zcs->requestedParams.customMem.customFree = *(_OWORD *)&params.customMem.customFree;
  *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog = *(_OWORD *)&params.ldmParams.hashEveryLog;
  *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm = *(_OWORD *)&params.ldmParams.enableLdm;
  *(_OWORD *)&zcs->requestedParams.forceWindow = *(_OWORD *)&params.forceWindow;
  *(_OWORD *)&zcs->requestedParams.cParams.searchLog = *(_OWORD *)&params.cParams.searchLog;
  *(_OWORD *)&zcs->requestedParams.format = *(_OWORD *)&params.format;
  zcs->requestedParams.fParams = params.fParams;
  zcs->requestedParams.compressionLevel = 999;
  if ( CDict_advanced && CDict_advanced->dictContentSize )
  {
    v9 = ZSTD_copyCCtx_internal(zcs, CDict_advanced->refContext, params.fParams, pledgedSrcSize, ZSTDb_buffered);
    if ( v9 > 0xFFFFFFFFFFFFFF88LL )
      return v9;
    goto LABEL_37;
  }
  v9 = ZSTD_resetCCtx_internal(zcs, params, pledgedSrcSize, ZSTDcrp_continue, ZSTDb_buffered);
  if ( v9 < 0xFFFFFFFFFFFFFF89LL )
  {
LABEL_37:
    *(_OWORD *)&zcs->inToCompress = 0;
    zcs->inBuffTarget = zcs->blockSize;
    *(_OWORD *)&zcs->outBuffContentSize = 0;
    *(_QWORD *)&zcs->streamStage = 1;
    return 0;
  }
  return v9;
}


// Address: 0x13a7f10 | Name: ZSTD_initCStream_usingCDict_advanced
size_t __fastcall ZSTD_initCStream_usingCDict_advanced(
        ZSTD_CStream *zcs,
        const ZSTD_CDict *cdict,
        ZSTD_frameParameters fParams,
        unsigned __int64 pledgedSrcSize)
{
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-158h]
  __m256i v6; // [rsp+70h] [rbp-E8h]
  _BYTE v7[80]; // [rsp+B0h] [rbp-A8h]

  if ( !cdict )
    return -32;
  v6.m256i_i32[0] = *(_OWORD *)&zcs->requestedParams.format;
  *(ZSTD_compressionParameters *)((char *)v6.m256i_i64 + 4) = cdict->refContext->appliedParams.cParams;
  *(ZSTD_frameParameters *)v7 = fParams;
  *(_DWORD *)&v7[76] = HIDWORD(zcs->requestedParams.customMem.opaque);
  *(_OWORD *)&v7[60] = *(_OWORD *)((char *)&zcs->requestedParams.customMem.customAlloc + 4);
  *(_OWORD *)&v7[44] = *(_OWORD *)&zcs->requestedParams.ldmParams.minMatchLength;
  *(_OWORD *)&v7[28] = *(_OWORD *)&zcs->requestedParams.overlapSizeLog;
  *(_OWORD *)&v7[12] = *(_OWORD *)&zcs->requestedParams.compressionLevel;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v7[64];
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v7[48];
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v7[32];
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&v7[16];
  *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v7;
  *(__m256i *)&params.format = v6;
  return ZSTD_initCStream_internal(zcs, 0, 0, (ZSTD_CDict *)cdict, pledgedSrcSize, params);
}


// Address: 0x13a80c0 | Name: ZSTD_initCStream_usingCDict
size_t __fastcall ZSTD_initCStream_usingCDict(ZSTD_CStream *zcs, const ZSTD_CDict *cdict)
{
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-158h]
  __m256i v4; // [rsp+70h] [rbp-E8h]
  _BYTE v5[80]; // [rsp+B0h] [rbp-A8h]

  if ( !cdict )
    return -32;
  v4.m256i_i32[0] = *(_OWORD *)&zcs->requestedParams.format;
  *(ZSTD_compressionParameters *)((char *)v4.m256i_i64 + 4) = cdict->refContext->appliedParams.cParams;
  *(_QWORD *)v5 = 0;
  *(_DWORD *)&v5[8] = 0;
  *(_DWORD *)&v5[76] = HIDWORD(zcs->requestedParams.customMem.opaque);
  *(_OWORD *)&v5[60] = *(_OWORD *)((char *)&zcs->requestedParams.customMem.customAlloc + 4);
  *(_OWORD *)&v5[44] = *(_OWORD *)&zcs->requestedParams.ldmParams.minMatchLength;
  *(_OWORD *)&v5[28] = *(_OWORD *)&zcs->requestedParams.overlapSizeLog;
  *(_OWORD *)&v5[12] = *(_OWORD *)&zcs->requestedParams.compressionLevel;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&v5[64];
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&v5[48];
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&v5[32];
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&v5[16];
  *(_OWORD *)&params.fParams.contentSizeFlag = *(_OWORD *)v5;
  *(__m256i *)&params.format = v4;
  return ZSTD_initCStream_internal(zcs, 0, 0, (ZSTD_CDict *)cdict, 0, params);
}


// Address: 0x13a8270 | Name: ZSTD_initCStream_advanced
size_t __fastcall ZSTD_initCStream_advanced(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        unsigned __int64 pledgedSrcSize,
        ZSTD_parameters params)
{
  size_t result; // rax
  ZSTD_CCtx_params v6; // [rsp+0h] [rbp-178h]
  _BYTE v7[44]; // [rsp+70h] [rbp-108h]
  _BYTE v8[20]; // [rsp+BCh] [rbp-BCh]

  *(_DWORD *)v7 = *(_OWORD *)&zcs->requestedParams.format;
  *(ZSTD_parameters *)&v7[4] = params;
  result = -42;
  if ( params.cParams.windowLog - 10 <= 0x15
    && params.cParams.chainLog - 6 <= 0x18
    && params.cParams.hashLog - 6 <= 0x18
    && params.cParams.searchLog - 1 <= 0x1D
    && params.cParams.searchLength - 3 <= 4
    && params.cParams.targetLength - 4 <= 0x3E3 )
  {
    result = -40;
    if ( params.cParams.strategy <= (unsigned int)ZSTD_btultra )
    {
      *(_OWORD *)v8 = *(_OWORD *)&params.cParams.strategy;
      *(_DWORD *)&v8[16] = 999;
      *(_OWORD *)&v6.customMem.customFree = *(_OWORD *)&zcs->requestedParams.customMem.customFree;
      *(_OWORD *)&v6.ldmParams.hashEveryLog = *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog;
      *(_OWORD *)&v6.ldmParams.enableLdm = *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm;
      *(_OWORD *)&v6.forceWindow = *(_OWORD *)&zcs->requestedParams.forceWindow;
      *(_OWORD *)&v6.fParams.contentSizeFlag = *(_OWORD *)&v8[4];
      *(_OWORD *)&v6.cParams.searchLog = *(_OWORD *)&params.cParams.searchLog;
      *(_OWORD *)&v6.format = *(_OWORD *)v7;
      return ZSTD_initCStream_internal(zcs, dict, dictSize, 0, pledgedSrcSize, v6);
    }
  }
  return result;
}


// Address: 0x13a84c0 | Name: ZSTD_initCStream_usingDict
size_t __fastcall ZSTD_initCStream_usingDict(
        ZSTD_CStream *zcs,
        const void *dict,
        size_t dictSize,
        int compressionLevel)
{
  __int64 v4; // r9
  int v5; // eax
  int v6; // ecx
  __int64 v7; // rcx
  const ZSTD_compressionParameters *v8; // rbx
  unsigned int windowLog; // eax
  unsigned int chainLog; // r10d
  unsigned int hashLog; // r11d
  unsigned int strategy; // r8d
  __int64 v13; // r9
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  _BOOL4 v17; // ecx
  unsigned int v18; // ebp
  unsigned int v19; // ecx
  int v20; // ebp
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-118h]
  __int64 v23; // [rsp+88h] [rbp-90h]
  unsigned int targetLength; // [rsp+90h] [rbp-88h]
  __int128 v25; // [rsp+98h] [rbp-80h]
  __int128 v26; // [rsp+A8h] [rbp-70h]
  __int128 v27; // [rsp+B8h] [rbp-60h]

  v4 = -(__int64)(dictSize == 0);
  v5 = 3;
  if ( compressionLevel > 0 )
    v5 = compressionLevel;
  v6 = 22;
  if ( v5 < 23 )
    v6 = v5;
  v7 = v6;
  v8 = &ZSTD_defaultCParameters[(v4 | (dictSize + 500)) < 0x4001][23 * ((v4 | (dictSize + 500)) < 0x20001)
                                                                + 23
                                                                * (unsigned __int64)((v4 | (dictSize + 500)) < 0x40001)];
  windowLog = v8[v7].windowLog;
  chainLog = v8[v7].chainLog;
  hashLog = v8[v7].hashLog;
  strategy = v8[v7].strategy;
  targetLength = v8[v7].targetLength;
  v23 = *(_QWORD *)&v8[v7].searchLog;
  v13 = v4 | 0x201;
  if ( (dictSize | v13) <= 0x3FFFFFFF )
  {
    v14 = dictSize + v13;
    v15 = 6;
    if ( v14 >= 0x40 )
    {
      _BitScanReverse(&v16, v14 - 1);
      v15 = (v16 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v15 )
      windowLog = v15;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v17 = strategy > 5;
  v18 = chainLog - v17;
  v19 = windowLog + v17;
  if ( windowLog >= v18 )
    v19 = chainLog;
  v20 = 10;
  if ( windowLog > 0xA )
    v20 = windowLog;
  LODWORD(v25) = zcs->requestedParams.format;
  DWORD1(v25) = v20;
  *((_QWORD *)&v25 + 1) = __PAIR64__(hashLog, v19);
  *((_QWORD *)&v26 + 1) = __PAIR64__(strategy, targetLength);
  *(_QWORD *)&v26 = v23;
  *((_QWORD *)&v27 + 1) = 0x3E700000000LL;
  *(_QWORD *)&v27 = 0;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&zcs->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&zcs->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v27;
  *(_OWORD *)&params.cParams.searchLog = v26;
  *(_OWORD *)&params.format = v25;
  return ZSTD_initCStream_internal(zcs, dict, dictSize, 0, 0, params);
}


// Address: 0x13a86e0 | Name: ZSTD_initCStream_srcSize
size_t __fastcall ZSTD_initCStream_srcSize(ZSTD_CStream *zcs, int compressionLevel, unsigned __int64 pledgedSrcSize)
{
  unsigned __int64 v4; // rax
  int v5; // edx
  int v6; // esi
  __int64 v7; // rdx
  const ZSTD_compressionParameters *v8; // rbx
  unsigned int windowLog; // esi
  unsigned int hashLog; // r11d
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  _BOOL4 v13; // eax
  unsigned int v14; // ecx
  unsigned int chainLog; // eax
  int v16; // ecx
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-108h]
  __int128 v19; // [rsp+90h] [rbp-78h]
  __int128 v20; // [rsp+B0h] [rbp-58h]

  v4 = pledgedSrcSize | -(__int64)(pledgedSrcSize == 0);
  v5 = 3;
  if ( compressionLevel > 0 )
    v5 = compressionLevel;
  v6 = 22;
  if ( v5 < 23 )
    v6 = v5;
  v7 = v6;
  v8 = &ZSTD_defaultCParameters[v4 < 0x4001][23 * (v4 < 0x20001) + 23 * (unsigned __int64)(v4 < 0x40001)];
  windowLog = v8[v7].windowLog;
  hashLog = v8[v7].hashLog;
  if ( v4 <= 0x3FFFFFFF )
  {
    v11 = 6;
    if ( (unsigned int)v4 >= 0x40 )
    {
      _BitScanReverse(&v12, v4 - 1);
      v11 = (v12 ^ 0xFFFFFFE0) + 33;
    }
    if ( windowLog > v11 )
      windowLog = v11;
  }
  if ( hashLog > windowLog )
    hashLog = windowLog;
  v13 = v8[v7].strategy > (unsigned int)ZSTD_lazy2;
  v14 = v8[v7].chainLog - v13;
  chainLog = windowLog + v13;
  if ( windowLog >= v14 )
    chainLog = v8[v7].chainLog;
  v16 = 10;
  if ( windowLog > 0xA )
    v16 = windowLog;
  LODWORD(v19) = zcs->requestedParams.format;
  DWORD1(v19) = v16;
  *((_QWORD *)&v19 + 1) = __PAIR64__(hashLog, chainLog);
  LODWORD(v20) = pledgedSrcSize != 0;
  *(_QWORD *)((char *)&v20 + 4) = 0;
  HIDWORD(v20) = 999;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&zcs->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&zcs->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v20;
  *(_OWORD *)&params.cParams.searchLog = *(_OWORD *)&v8[v7].searchLog;
  *(_OWORD *)&params.format = v19;
  return ZSTD_initCStream_internal(zcs, 0, 0, 0, pledgedSrcSize, params);
}


// Address: 0x13a88e0 | Name: ZSTD_initCStream
size_t __fastcall ZSTD_initCStream(ZSTD_CStream *zcs, int compressionLevel)
{
  int v2; // eax
  int v3; // ecx
  __int64 v4; // rcx
  unsigned int windowLog; // edx
  unsigned int chainLog; // r8d
  unsigned int hashLog; // esi
  ZSTD_strategy strategy; // r9d
  unsigned int targetLength; // r10d
  __int64 v10; // r11
  _BOOL4 v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-F8h]
  __int128 v17; // [rsp+78h] [rbp-80h]
  __int128 v18; // [rsp+88h] [rbp-70h]
  __int128 v19; // [rsp+98h] [rbp-60h]

  v2 = 3;
  if ( compressionLevel > 0 )
    v2 = compressionLevel;
  v3 = 22;
  if ( v2 < 23 )
    v3 = v2;
  v4 = v3;
  windowLog = ZSTD_defaultCParameters[0][v4].windowLog;
  chainLog = ZSTD_defaultCParameters[0][v4].chainLog;
  hashLog = ZSTD_defaultCParameters[0][v4].hashLog;
  strategy = ZSTD_defaultCParameters[0][v4].strategy;
  targetLength = ZSTD_defaultCParameters[0][v4].targetLength;
  if ( hashLog > windowLog )
    hashLog = ZSTD_defaultCParameters[0][v4].windowLog;
  v10 = *(_QWORD *)&ZSTD_defaultCParameters[0][v4].searchLog;
  v11 = (unsigned int)strategy > ZSTD_lazy2;
  v12 = chainLog - v11;
  v13 = windowLog + v11;
  if ( windowLog >= v12 )
    v13 = chainLog;
  v14 = 10;
  if ( windowLog > 0xA )
    v14 = windowLog;
  LODWORD(v17) = zcs->requestedParams.format;
  DWORD1(v17) = v14;
  *((_QWORD *)&v17 + 1) = __PAIR64__(hashLog, v13);
  *((_QWORD *)&v18 + 1) = __PAIR64__(strategy, targetLength);
  *(_QWORD *)&v18 = v10;
  LODWORD(v19) = 0;
  *(_QWORD *)((char *)&v19 + 4) = 0;
  HIDWORD(v19) = 999;
  *(_OWORD *)&params.customMem.customFree = *(_OWORD *)&zcs->requestedParams.customMem.customFree;
  *(_OWORD *)&params.ldmParams.hashEveryLog = *(_OWORD *)&zcs->requestedParams.ldmParams.hashEveryLog;
  *(_OWORD *)&params.ldmParams.enableLdm = *(_OWORD *)&zcs->requestedParams.ldmParams.enableLdm;
  *(_OWORD *)&params.forceWindow = *(_OWORD *)&zcs->requestedParams.forceWindow;
  *(_OWORD *)&params.fParams.contentSizeFlag = v19;
  *(_OWORD *)&params.cParams.searchLog = v18;
  *(_OWORD *)&params.format = v17;
  return ZSTD_initCStream_internal(zcs, 0, 0, 0, 0, params);
}


// Address: 0x13a8a60 | Name: ZSTD_compressStream_generic
size_t __fastcall ZSTD_compressStream_generic(
        ZSTD_CStream *zcs,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        const ZSTD_EndDirective flushMode)
{
  ZSTD_EndDirective v4; // r13d
  char *v5; // r15
  char *v6; // r14
  char *v7; // r12
  ZSTD_cStreamStage streamStage; // eax
  size_t outBuffContentSize; // r14
  size_t outBuffFlushedSize; // rsi
  size_t v11; // r13
  size_t v12; // rdx
  size_t v13; // rax
  unsigned __int64 v14; // rsi
  size_t inBuffPos; // r8
  size_t v16; // rbp
  size_t v17; // r8
  bool v18; // al
  size_t inToCompress; // rcx
  size_t v20; // r8
  U32 v21; // ebp
  unsigned __int64 v22; // rsi
  char *outBuff; // r15
  size_t outBuffSize; // rdx
  char *v25; // rcx
  size_t v26; // rax
  size_t blockSize; // rax
  size_t v28; // rcx
  size_t v29; // r14
  size_t v30; // rbp
  size_t v32; // rax
  char *v34; // [rsp+18h] [rbp-70h]
  char *v35; // [rsp+20h] [rbp-68h]
  char *v36; // [rsp+28h] [rbp-60h]
  _BYTE *dst; // [rsp+30h] [rbp-58h]
  _BYTE *src; // [rsp+38h] [rbp-50h]

  v4 = flushMode;
  v5 = (char *)input->src + input->size;
  src = input->src;
  v6 = (char *)input->src + input->pos;
  v35 = (char *)output->dst + output->size;
  dst = output->dst;
  v7 = (char *)output->dst + output->pos;
  while ( 2 )
  {
    streamStage = zcs->streamStage;
    while ( 1 )
    {
      if ( streamStage == zcss_init )
        return -62;
      if ( streamStage == zcss_load )
        break;
      if ( streamStage == zcss_flush )
      {
        v34 = v6;
        outBuffContentSize = zcs->outBuffContentSize;
        outBuffFlushedSize = zcs->outBuffFlushedSize;
        v11 = v35 - v7;
        goto LABEL_36;
      }
    }
    if ( v4 == ZSTD_e_end )
    {
      v12 = v35 - v7;
      v13 = v5 - v6;
      v14 = (unsigned __int64)(0x20000 - (v5 - v6)) >> 11;
      if ( (unsigned __int64)(v5 - v6) >= 0x20000 )
        v14 = 0;
      if ( v12 >= v5 - v6 + ((unsigned __int64)(v5 - v6) >> 8) + v14 && !zcs->inBuffPos )
      {
        v32 = ZSTD_compressEnd(zcs, v7, v12, v6, v5 - v6);
        outBuffContentSize = v32;
        if ( v32 > 0xFFFFFFFFFFFFFF88LL )
          return outBuffContentSize;
        v7 += v32;
        *(_QWORD *)&zcs->streamStage = 0x100000000LL;
        zcs->pledgedSrcSizePlusOne = 0;
        goto LABEL_49;
      }
    }
    else
    {
      v13 = v5 - v6;
    }
    inBuffPos = zcs->inBuffPos;
    v16 = zcs->inBuffTarget - inBuffPos;
    if ( v16 >= v13 )
      v16 = v13;
    if ( v16 )
    {
      memcpy(&zcs->inBuff[inBuffPos], v6, v16);
      inBuffPos = zcs->inBuffPos;
    }
    v17 = v16 + inBuffPos;
    zcs->inBuffPos = v17;
    v6 += v16;
    if ( v4 == ZSTD_e_flush )
    {
      if ( v17 == zcs->inToCompress )
        goto LABEL_48;
    }
    else if ( v4 == ZSTD_e_continue && v17 < zcs->inBuffTarget )
    {
      goto LABEL_48;
    }
    v18 = v4 == ZSTD_e_end;
    inToCompress = zcs->inToCompress;
    v20 = v17 - inToCompress;
    v11 = v35 - v7;
    v36 = v5;
    v21 = v18 && v6 == v5;
    v22 = (0x20000 - v20) >> 11;
    if ( v20 >= 0x20000 )
      v22 = 0;
    outBuff = v7;
    outBuffSize = v35 - v7;
    if ( v11 < v20 + (v20 >> 8) + v22 )
    {
      outBuff = zcs->outBuff;
      outBuffSize = zcs->outBuffSize;
    }
    v25 = &zcs->inBuff[inToCompress];
    v34 = v6;
    if ( v21 )
      v26 = ZSTD_compressEnd(zcs, outBuff, outBuffSize, v25, v20);
    else
      v26 = ZSTD_compressContinue_internal(zcs, outBuff, outBuffSize, (const BYTE *)v25, v20, 1u, 0);
    outBuffContentSize = v26;
    if ( v26 <= 0xFFFFFFFFFFFFFF88LL )
    {
      zcs->frameEnded = v21;
      blockSize = zcs->blockSize;
      v28 = zcs->inBuffPos;
      zcs->inBuffTarget = blockSize + v28;
      if ( blockSize + v28 > zcs->inBuffSize )
      {
        zcs->inBuffPos = 0;
        zcs->inBuffTarget = blockSize;
        v28 = 0;
      }
      zcs->inToCompress = v28;
      if ( outBuff == v7 )
      {
        v7 += outBuffContentSize;
        v5 = v36;
        v6 = v34;
        v4 = flushMode;
        if ( !v21 )
          continue;
        zcs->streamStage = zcss_init;
        zcs->pledgedSrcSizePlusOne = 0;
        goto LABEL_49;
      }
      zcs->outBuffContentSize = outBuffContentSize;
      zcs->outBuffFlushedSize = 0;
      zcs->streamStage = zcss_flush;
      outBuffFlushedSize = 0;
      v5 = v36;
LABEL_36:
      v29 = outBuffContentSize - outBuffFlushedSize;
      v30 = v29;
      if ( v11 < v29 )
        v30 = v11;
      if ( v30 )
      {
        memcpy(v7, &zcs->outBuff[outBuffFlushedSize], v30);
        outBuffFlushedSize = zcs->outBuffFlushedSize;
      }
      v7 += v30;
      zcs->outBuffFlushedSize = v30 + outBuffFlushedSize;
      if ( v11 < v29 )
      {
        v5 = v34;
        goto LABEL_49;
      }
      *(_OWORD *)&zcs->outBuffContentSize = 0;
      v6 = v34;
      if ( !zcs->frameEnded )
      {
        zcs->streamStage = zcss_load;
        v4 = flushMode;
        continue;
      }
      zcs->streamStage = zcss_init;
      zcs->pledgedSrcSizePlusOne = 0;
LABEL_48:
      v5 = v6;
LABEL_49:
      input->pos = v5 - src;
      output->pos = v7 - dst;
      if ( zcs->frameEnded )
      {
        return 0;
      }
      else
      {
        outBuffContentSize = zcs->inBuffTarget - zcs->inBuffPos;
        if ( !outBuffContentSize )
          return zcs->blockSize;
      }
    }
    return outBuffContentSize;
  }
}


// Address: 0x13a8e60 | Name: ZSTD_compressStream
size_t __fastcall ZSTD_compressStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  if ( output->pos <= output->size && input->pos <= input->size )
    return ZSTD_compressStream_generic(zcs, output, input, ZSTD_e_continue);
  else
    return -1;
}


// Address: 0x13a8e90 | Name: ZSTD_compress_generic
size_t __fastcall ZSTD_compress_generic(
        ZSTD_CCtx *cctx,
        ZSTD_outBuffer *output,
        ZSTD_inBuffer *input,
        ZSTD_EndDirective endOp)
{
  size_t result; // rax
  ZSTD_prefixDict *p_prefixDict; // rsi
  char *dict; // r10
  size_t v11; // r8
  ZSTD_format_e format; // edx
  unsigned int windowLog; // r13d
  unsigned int chainLog; // edi
  unsigned int hashLog; // r12d
  ZSTD_strategy strategy; // r11d
  int compressionLevel; // eax
  U64 v18; // r9
  ZSTD_dictMode_e v19; // ecx
  U64 v20; // r13
  int v21; // edi
  int v22; // eax
  __int64 v23; // rdi
  const ZSTD_compressionParameters *v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // esi
  char *v27; // rax
  unsigned int v28; // r10d
  unsigned int v29; // r10d
  _BOOL4 v30; // edi
  unsigned int v31; // ecx
  ZSTD_CCtx_params params; // [rsp+0h] [rbp-1B8h]
  ZSTD_dictMode_e dictMode; // [rsp+7Ch] [rbp-13Ch]
  __int64 v34; // [rsp+80h] [rbp-138h]
  unsigned int targetLength; // [rsp+88h] [rbp-130h]
  size_t dictSize; // [rsp+B8h] [rbp-100h]
  __int64 v37; // [rsp+C0h] [rbp-F8h]
  __int128 v38; // [rsp+C0h] [rbp-F8h]
  unsigned int v39; // [rsp+C8h] [rbp-F0h]
  __int128 v40; // [rsp+D0h] [rbp-E8h]
  __int128 v41; // [rsp+130h] [rbp-88h]
  __int128 v42; // [rsp+140h] [rbp-78h]
  __int128 v43; // [rsp+150h] [rbp-68h]
  __int128 v44; // [rsp+160h] [rbp-58h]
  __int128 v45; // [rsp+170h] [rbp-48h]

  result = -1;
  if ( output->pos <= output->size && input->pos <= input->size )
  {
    if ( cctx->streamStage )
      goto LABEL_26;
    p_prefixDict = &cctx->prefixDict;
    dict = (char *)cctx->prefixDict.dict;
    v11 = cctx->prefixDict.dictSize;
    dictMode = cctx->prefixDict.dictMode;
    format = cctx->requestedParams.format;
    v41 = *(_OWORD *)&cctx->requestedParams.fParams.contentSizeFlag;
    v42 = *(_OWORD *)&cctx->requestedParams.forceWindow;
    v43 = *(_OWORD *)&cctx->requestedParams.ldmParams.enableLdm;
    v44 = *(_OWORD *)&cctx->requestedParams.ldmParams.hashEveryLog;
    v45 = *(_OWORD *)&cctx->requestedParams.customMem.customFree;
    windowLog = cctx->requestedParams.cParams.windowLog;
    chainLog = cctx->requestedParams.cParams.chainLog;
    hashLog = cctx->requestedParams.cParams.hashLog;
    strategy = cctx->requestedParams.cParams.strategy;
    compressionLevel = cctx->requestedParams.compressionLevel;
    v18 = cctx->pledgedSrcSizePlusOne - 1;
    dictSize = v11;
    if ( compressionLevel == 999 )
    {
      targetLength = cctx->requestedParams.cParams.targetLength;
      v34 = *(_QWORD *)&cctx->requestedParams.cParams.searchLog;
      v19 = dictMode;
    }
    else
    {
      v20 = (cctx->pledgedSrcSizePlusOne - 1) | -(__int64)(cctx->pledgedSrcSizePlusOne == 1);
      v21 = 3;
      if ( compressionLevel > 0 )
        v21 = cctx->requestedParams.compressionLevel;
      v22 = 22;
      if ( v21 < 23 )
        v22 = v21;
      v23 = v22;
      v24 = &ZSTD_defaultCParameters[v20 < 0x4001][23 * (v20 < 0x20001) + 23 * (unsigned __int64)(v20 < 0x40001)];
      v25 = v24[v23].windowLog;
      v26 = v24[v23].chainLog;
      hashLog = v24[v23].hashLog;
      strategy = v24[v23].strategy;
      v39 = v24[v23].targetLength;
      v37 = *(_QWORD *)&v24[v23].searchLog;
      if ( v20 <= 0x3FFFFFFF )
      {
        v27 = dict;
        v28 = 6;
        if ( (unsigned int)v20 >= 0x40 )
        {
          _BitScanReverse(&v29, v20 - 1);
          v28 = (v29 ^ 0xFFFFFFE0) + 33;
        }
        if ( v25 > v28 )
          v25 = v28;
        dict = v27;
      }
      if ( hashLog > v25 )
        hashLog = v25;
      v30 = (unsigned int)strategy > ZSTD_lazy2;
      v31 = v26 - v30;
      chainLog = v25 + v30;
      if ( v25 >= v31 )
        chainLog = v26;
      windowLog = 10;
      if ( v25 > 0xA )
        windowLog = v25;
      targetLength = v39;
      v34 = v37;
      v19 = dictMode;
      p_prefixDict = &cctx->prefixDict;
    }
    *(_OWORD *)&p_prefixDict->dict = 0;
    *(_QWORD *)&p_prefixDict->dictMode = 0;
    *(_QWORD *)&v38 = __PAIR64__(windowLog, format);
    *((_QWORD *)&v38 + 1) = __PAIR64__(hashLog, chainLog);
    *(_QWORD *)&v40 = v34;
    *((_QWORD *)&v40 + 1) = __PAIR64__(strategy, targetLength);
    *(_OWORD *)&params.customMem.customFree = v45;
    *(_OWORD *)&params.ldmParams.hashEveryLog = v44;
    *(_OWORD *)&params.ldmParams.enableLdm = v43;
    *(_OWORD *)&params.forceWindow = v42;
    *(_OWORD *)&params.fParams.contentSizeFlag = v41;
    *(_OWORD *)&params.cParams.searchLog = v40;
    *(_OWORD *)&params.format = v38;
    result = ZSTD_compressBegin_internal(cctx, dict, dictSize, v19, cctx->cdict, v18, params, ZSTDb_buffered);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      *(_OWORD *)&cctx->inToCompress = 0;
      cctx->inBuffTarget = cctx->blockSize;
      *(_OWORD *)&cctx->outBuffContentSize = 0;
      *(_QWORD *)&cctx->streamStage = 1;
      result = 0;
    }
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
LABEL_26:
      result = ZSTD_compressStream_generic(cctx, output, input, endOp);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
        return cctx->outBuffContentSize - cctx->outBuffFlushedSize;
    }
  }
  return result;
}


// Address: 0x13a9290 | Name: ZSTD_compress_generic_simpleArgs
size_t __fastcall ZSTD_compress_generic_simpleArgs(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        size_t *dstPos,
        const void *src,
        size_t srcSize,
        size_t *srcPos,
        ZSTD_EndDirective endOp)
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
  result = ZSTD_compress_generic(cctx, &output, &input, endOp);
  *dstPos = output.pos;
  *srcPos = input.pos;
  return result;
}


// Address: 0x13a92f0 | Name: ZSTD_flushStream
size_t __fastcall ZSTD_flushStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output)
{
  size_t result; // rax
  ZSTD_inBuffer v3; // [rsp+0h] [rbp-28h] BYREF

  memset(&v3, 0, sizeof(v3));
  result = -1;
  if ( output->pos <= output->size )
  {
    result = ZSTD_compressStream_generic(zcs, output, &v3, ZSTD_e_flush);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
      return zcs->outBuffContentSize - zcs->outBuffFlushedSize;
  }
  return result;
}


// Address: 0x13a9340 | Name: ZSTD_endStream
size_t __fastcall ZSTD_endStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output)
{
  size_t result; // rax
  __int64 v3; // rax
  ZSTD_inBuffer v4; // [rsp+0h] [rbp-28h] BYREF

  memset(&v4, 0, sizeof(v4));
  result = -1;
  if ( output->pos <= output->size )
  {
    result = ZSTD_compressStream_generic(zcs, output, &v4, ZSTD_e_end);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      if ( zcs->frameEnded )
        v3 = 0;
      else
        v3 = 4 * zcs->appliedParams.fParams.checksumFlag;
      return zcs->outBuffContentSize + 3LL * (zcs->frameEnded == 0) + v3 - zcs->outBuffFlushedSize;
    }
  }
  return result;
}


// Address: 0x13b6480 | Name: _ZL23ZSTD_resetCCtx_internalP11ZSTD_CCtx_s18ZSTD_CCtx_params_sm22ZSTD_compResetPolicy_e22ZSTD_buffered_policy_e
__int64 __fastcall ZSTD_resetCCtx_internal(
        ZSTD_CCtx *zc,
        U64 pledgedSrcSize,
        const ZSTD_compResetPolicy_e crp,
        const ZSTD_buffered_policy_e zbuff,
        ZSTD_CCtx_params params)
{
  U32 enableLdm; // r9d
  unsigned int hashLog; // eax
  unsigned int v8; // ecx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  U64 v11; // rax
  __int64 v12; // rbp
  unsigned int windowLog; // eax
  unsigned int v14; // ebp
  U32 v15; // eax
  size_t v16; // r13
  U32 v17; // r14d
  size_t v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rsi
  size_t v23; // r11
  char bucketSizeLog; // si
  __int64 v25; // rsi
  __int64 v26; // rcx
  size_t v27; // r15
  __int64 v28; // r12
  void *workSpace; // rsi
  __int64 v30; // rbp
  ZSTD_freeFunction customFree; // rax
  ZSTD_allocFunction customAlloc; // rax
  size_t v33; // rbp
  ZSTD_entropyCTables_t *v34; // rax
  ZSTD_entropyCTables_t *entropy; // rax
  ldmEntry_t *v36; // rbp
  size_t v37; // r15
  U32 *v38; // rax
  U32 *v39; // rax
  seqDef *v40; // rax
  BYTE *v41; // rbp
  BYTE *v42; // rbp
  BYTE *v43; // rbp
  BYTE *v44; // rbp
  BYTE *v45; // rbp
  unsigned __int64 v48; // [rsp+10h] [rbp-118h]
  size_t v50; // [rsp+20h] [rbp-108h]
  __int64 v52; // [rsp+38h] [rbp-F0h]
  __int64 v53; // [rsp+78h] [rbp-B0h]
  __int128 v54; // [rsp+A0h] [rbp-88h]

  if ( crp )
  {
    enableLdm = params.ldmParams.enableLdm;
  }
  else
  {
    windowLog = params.cParams.windowLog;
    v14 = 17;
    if ( params.cParams.windowLog >= 0x11 )
      windowLog = 17;
    if ( zc->appliedParams.cParams.windowLog < 0x11 )
      v14 = zc->appliedParams.cParams.windowLog;
    enableLdm = params.ldmParams.enableLdm;
    if ( (params.cParams.searchLength == 3) == (zc->appliedParams.cParams.searchLength == 3)
      && params.cParams.chainLog == zc->appliedParams.cParams.chainLog
      && windowLog == v14
      && params.cParams.hashLog == zc->appliedParams.cParams.hashLog
      && params.cParams.strategy == zc->appliedParams.cParams.strategy
      && (!(params.ldmParams.enableLdm | zc->appliedParams.ldmParams.enableLdm)
       || params.ldmParams.minMatchLength == zc->appliedParams.ldmParams.minMatchLength
       && params.ldmParams.bucketSizeLog == zc->appliedParams.ldmParams.bucketSizeLog
       && params.ldmParams.enableLdm == zc->appliedParams.ldmParams.enableLdm
       && params.ldmParams.hashLog == zc->appliedParams.ldmParams.hashLog
       && params.ldmParams.hashEveryLog == zc->appliedParams.ldmParams.hashEveryLog) )
    {
      *(_OWORD *)&zc->entropy->hufCTable_repeatMode = 0;
      v15 = LODWORD(zc->nextSrc) - LODWORD(zc->base);
      zc->appliedParams = params;
      zc->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
      zc->consumedSrcSize = 0;
      if ( pledgedSrcSize == -1 )
        zc->appliedParams.fParams.contentSizeFlag = 0;
      zc->lowLimit = v15;
      zc->dictLimit = v15;
      zc->nextToUpdate = v15 + 1;
      zc->dictID = 0;
      *(_QWORD *)&zc->loadedDictEnd = 0x100000000LL;
      *(_QWORD *)zc->seqStore.rep = 0x400000001LL;
      zc->seqStore.rep[2] = 8;
      zc->optState.litLengthSum = 0;
      *(__m128i *)&zc->xxhState.total_len = _mm_slli_si128((__m128i)0x60EA27EEADC0B5D6uLL, 8);
      *(_OWORD *)&zc->xxhState.v2 = 0xC2B2AE3D27D4EB4FLL;
      zc->xxhState.v4 = 0x61C8864E7A143579LL;
      *(_QWORD *)&zc->xxhState.memsize = 0;
      *(_QWORD *)&zc->xxhState.reserved[1] = v53;
      *(_OWORD *)&zc->xxhState.mem64[2] = 0;
      *(_OWORD *)zc->xxhState.mem64 = 0;
      return 0;
    }
  }
  if ( enableLdm )
  {
    hashLog = params.ldmParams.hashLog;
    if ( params.ldmParams.hashLog )
    {
      if ( params.ldmParams.hashEveryLog != 9999 )
      {
LABEL_9:
        if ( params.ldmParams.bucketSizeLog < hashLog )
          hashLog = params.ldmParams.bucketSizeLog;
        params.ldmParams.bucketSizeLog = hashLog;
        LODWORD(v9) = params.ldmParams.minMatchLength - 1;
        if ( params.ldmParams.minMatchLength == 1 )
        {
          v11 = 1;
        }
        else
        {
          v9 = (unsigned int)v9;
          v10 = 0xCF1BBCDCB7A56463LL;
          v11 = 1;
          do
          {
            v12 = 1;
            if ( (v9 & 1) != 0 )
              v12 = v10;
            v11 *= v12;
            v9 >>= 1;
            v10 *= v10;
          }
          while ( v9 );
        }
        zc->ldmState.hashPower = v11;
        goto LABEL_41;
      }
    }
    else
    {
      hashLog = 6;
      if ( params.cParams.windowLog - 7 > 6 )
        hashLog = params.cParams.windowLog - 7;
      params.ldmParams.hashLog = hashLog;
      if ( params.ldmParams.hashEveryLog != 9999 )
        goto LABEL_9;
    }
    v8 = params.cParams.windowLog;
    if ( hashLog > params.cParams.windowLog )
      v8 = hashLog;
    params.ldmParams.hashEveryLog = v8 - hashLog;
    goto LABEL_9;
  }
LABEL_41:
  v16 = 0x20000;
  if ( params.cParams.windowLog < 0x11 )
    v16 = 1LL << SLOBYTE(params.cParams.windowLog);
  v17 = 17;
  if ( params.cParams.windowLog < 0x11 )
    v17 = params.cParams.windowLog;
  v18 = 0;
  v19 = 0;
  if ( params.cParams.searchLength > 3 )
    v17 = 0;
  LOBYTE(v19) = params.cParams.searchLength == 3;
  v20 = v16 / (4 - v19);
  v21 = 1LL << SLOBYTE(params.cParams.chainLog);
  if ( params.cParams.strategy == ZSTD_fast )
    v21 = 0;
  v52 = v21;
  v50 = 0;
  if ( zbuff == ZSTDb_buffered )
  {
    v22 = 0;
    if ( params.cParams.windowLog < 0x11 )
      v22 = (0x20000 - v16) >> 11;
    v18 = v22 + v16 + (v16 >> 8) + 1;
    v50 = v16 + (1LL << SLOBYTE(params.cParams.windowLog));
  }
  v48 = v20;
  v23 = 4 * (v21 + (1LL << SLOBYTE(params.cParams.hashLog)) + (1LL << v17));
  if ( enableLdm )
  {
    bucketSizeLog = params.ldmParams.bucketSizeLog;
    if ( params.ldmParams.bucketSizeLog >= params.ldmParams.hashLog )
      bucketSizeLog = params.ldmParams.hashLog;
    v25 = (1LL << (LOBYTE(params.ldmParams.hashLog) - bucketSizeLog)) + (8LL << SLOBYTE(params.ldmParams.hashLog));
  }
  else
  {
    v25 = 0;
  }
  v26 = 10724;
  if ( (unsigned int)(params.cParams.strategy - 7) < 2 )
    v26 = 159724;
  v27 = v25 + v50 + v18 + v23 + v26 + v16 + 11 * v20;
  if ( zc->workSpaceSize >= v27 )
    goto LABEL_72;
  v28 = -64;
  if ( !zc->staticSize )
  {
    zc->workSpaceSize = 0;
    workSpace = zc->workSpace;
    if ( workSpace )
    {
      v30 = 4 * (v21 + (1LL << SLOBYTE(params.cParams.hashLog)) + (1LL << v17));
      customFree = zc->customMem.customFree;
      if ( customFree )
        ((void (__fastcall *)(void *))customFree)(zc->customMem.opaque);
      else
        free(workSpace);
      v23 = v30;
    }
    customAlloc = zc->customMem.customAlloc;
    v33 = v23;
    v34 = customAlloc
        ? (ZSTD_entropyCTables_t *)customAlloc(zc->customMem.opaque, v27)
        : (ZSTD_entropyCTables_t *)malloc(v27);
    v23 = v33;
    zc->workSpace = v34;
    if ( v34 )
    {
      zc->workSpaceSize = v27;
      zc->entropy = v34;
LABEL_72:
      zc->appliedParams = params;
      zc->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
      zc->consumedSrcSize = 0;
      if ( pledgedSrcSize == -1 )
        zc->appliedParams.fParams.contentSizeFlag = 0;
      zc->blockSize = v16;
      *(_QWORD *)&v54 = 0;
      *(__m128i *)&zc->xxhState.total_len = _mm_slli_si128((__m128i)0x60EA27EEADC0B5D6uLL, 8);
      *(_OWORD *)&zc->xxhState.v2 = 0xC2B2AE3D27D4EB4FLL;
      zc->xxhState.v4 = 0x61C8864E7A143579LL;
      *(_OWORD *)&zc->xxhState.memsize = v54;
      *(_OWORD *)&zc->xxhState.mem64[2] = 0;
      *(_OWORD *)zc->xxhState.mem64 = 0;
      zc->dictID = 0;
      *(_QWORD *)&zc->loadedDictEnd = 0x100000000LL;
      entropy = zc->entropy;
      *(_OWORD *)&entropy->hufCTable_repeatMode = 0;
      zc->nextToUpdate = 1;
      *(_OWORD *)&zc->dictBase = 0;
      *(_OWORD *)&zc->nextSrc = 0;
      *(_QWORD *)zc->seqStore.rep = 0x400000001LL;
      zc->seqStore.rep[2] = 8;
      zc->hashLog3 = v17;
      zc->optState.litLengthSum = 0;
      v36 = (ldmEntry_t *)&entropy[1];
      if ( params.cParams.strategy == ZSTD_btopt || params.cParams.strategy == ZSTD_btultra )
      {
        zc->optState.litFreq = (U32 *)v36;
        zc->optState.litLengthFreq = entropy[1].offcodeCTable;
        zc->optState.matchLengthFreq = &entropy[1].offcodeCTable[36];
        zc->optState.offCodeFreq = &entropy[1].offcodeCTable[89];
        zc->optState.matchTable = (ZSTD_match_t *)&entropy[1].offcodeCTable[121];
        zc->optState.priceTable = (ZSTD_optimal_t *)&entropy[4].matchlengthCTable[79];
        v36 = (ldmEntry_t *)&entropy[14].workspace[1256];
      }
      if ( params.ldmParams.enableLdm )
      {
        v37 = v23;
        memset(v36, 0, 8 * (1LL << SLOBYTE(params.ldmParams.hashLog)));
        v23 = v37;
        zc->ldmState.hashTable = v36;
        v36 += 1LL << SLOBYTE(params.ldmParams.hashLog);
      }
      if ( crp != ZSTDcrp_noMemset )
        memset(v36, 0, v23);
      zc->hashTable = (U32 *)v36;
      v38 = (U32 *)v36 + (1LL << SLOBYTE(params.cParams.hashLog));
      zc->chainTable = v38;
      v39 = &v38[v52];
      zc->hashTable3 = v39;
      v40 = (seqDef *)&v39[1LL << v17];
      zc->seqStore.sequencesStart = v40;
      v41 = (BYTE *)&v40[v48];
      zc->seqStore.llCode = v41;
      v42 = &v41[v48];
      zc->seqStore.mlCode = v42;
      v43 = &v42[v48];
      zc->seqStore.ofCode = v43;
      v44 = &v43[v48];
      zc->seqStore.litStart = v44;
      v45 = &v44[v16];
      if ( params.ldmParams.enableLdm )
      {
        memset(v45, 0, 1LL << (LOBYTE(params.ldmParams.hashLog) - LOBYTE(params.ldmParams.bucketSizeLog)));
        zc->ldmState.bucketOffsets = v45;
        v45 += 1LL << (LOBYTE(params.ldmParams.hashLog) - LOBYTE(params.ldmParams.bucketSizeLog));
      }
      zc->inBuffSize = v50;
      zc->inBuff = (char *)v45;
      zc->outBuffSize = v18;
      zc->outBuff = (char *)&v45[v50];
      return 0;
    }
  }
  return v28;
}


// Address: 0x13b6d30 | Name: _ZL27ZSTD_compressBlock_internalP11ZSTD_CCtx_sPvmPKvm
size_t __fastcall ZSTD_compressBlock_internal(
        ZSTD_CCtx *zc,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  size_t v5; // r13
  unsigned int v9; // eax
  U32 dictLimit; // ecx
  U32 lowLimit; // edx
  bool v12; // cf
  size_t (__fastcall *v13)(ZSTD_CCtx *, const void *, size_t); // rcx
  U32 nextToUpdate; // edx
  unsigned int v15; // edi
  int v16; // edx
  size_t v17; // rbp
  BYTE *v18; // rbp
  ZSTD_entropyCTables_t *entropy; // rsi
  seqDef *sequences; // r10
  BYTE *litStart; // r11
  size_t v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rdx
  HUF_repeat hufCTable_repeatMode; // eax
  unsigned __int64 v26; // rdi
  HUF_repeat *p_hufCTable_repeatMode; // r8
  unsigned int *v28; // rdx
  size_t v29; // r15
  ZSTD_strategy strategy; // ecx
  bool v31; // r13
  size_t v32; // rax
  unsigned __int64 v33; // rsi
  int v34; // eax
  seqDef *v35; // rdi
  char *v36; // rbx
  unsigned __int64 v37; // rax
  char *v38; // rdx
  __int64 v39; // rdi
  char *v40; // rcx
  seqDef *v41; // r12
  unsigned __int64 v42; // r15
  HUF_repeat *v43; // rbx
  __int64 v44; // rdi
  void *v45; // rsi
  char *v46; // rcx
  unsigned int *v47; // rbx
  char *v48; // rdx
  int v49; // eax
  unsigned __int64 v50; // rsi
  char *v51; // rcx
  char *v52; // r15
  char *v53; // rsi
  __int64 v54; // rdi
  unsigned __int64 v55; // rdx
  seqDef *v56; // rsi
  seqDef *v57; // rdx
  BYTE *llCode; // r11
  BYTE *v59; // r10
  unsigned __int64 v60; // rdi
  BYTE *ofCode; // rsi
  __int64 v62; // rbp
  unsigned int litLength; // eax
  unsigned int matchLength; // ebx
  unsigned int v65; // ecx
  BYTE v66; // al
  unsigned int v67; // eax
  unsigned int v68; // ecx
  BYTE v69; // al
  U32 longLengthID; // edx
  unsigned int *p_val; // r12
  size_t v72; // r11
  unsigned __int8 *v73; // rcx
  unsigned __int8 *v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rax
  seqDef *v77; // rdi
  unsigned int v78; // ecx
  HUF_repeat v79; // edx
  size_t v80; // rax
  FSE_CTable *v81; // rdx
  char *v82; // rbp
  HUF_CElt v83; // ecx
  int v84; // ebx
  _BOOL4 v85; // eax
  symbolEncodingType_e v86; // r8d
  size_t v87; // rbx
  size_t v88; // rax
  char *v89; // rcx
  char *v90; // r12
  size_t v91; // r10
  BYTE *v92; // rcx
  BYTE *v93; // rax
  _BYTE *v94; // rdi
  __int64 v95; // rdx
  __int64 v96; // rbp
  unsigned int v97; // eax
  HUF_repeat v98; // ecx
  size_t v99; // rax
  FSE_CTable *v100; // rdx
  HUF_CElt v101; // ecx
  __int64 v102; // rbx
  symbolEncodingType_e v103; // r8d
  size_t v104; // rbx
  size_t v105; // rax
  char *v106; // rbp
  BYTE *v107; // rcx
  BYTE *v108; // rax
  _BYTE *v109; // r15
  __int64 v110; // rdx
  __int64 v111; // rax
  unsigned int v112; // ecx
  HUF_repeat v113; // edx
  size_t v114; // rax
  FSE_CTable *v115; // rdx
  HUF_CElt v116; // ecx
  symbolEncodingType_e v117; // r12d
  _BOOL4 v118; // eax
  size_t v119; // rax
  _BYTE *v120; // rcx
  unsigned __int64 *v121; // r9
  __int64 v122; // r8
  __int64 val; // rcx
  __int64 v124; // rcx
  HUF_CElt *v125; // rax
  HUF_CElt v126; // edx
  seqDef *v127; // rbx
  __int64 v128; // r10
  __int64 v129; // rsi
  __int64 v130; // rcx
  HUF_CElt *v131; // rax
  unsigned __int64 v132; // rbp
  __int64 v133; // rdi
  __int64 v134; // rcx
  __int64 v135; // rcx
  HUF_CElt *v136; // rax
  __int64 v137; // rbx
  __int64 v138; // rbp
  size_t v139; // r12
  seqDef *v140; // rbx
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rdi
  __int64 v144; // rdx
  unsigned __int64 v145; // rdx
  int v146; // r11d
  unsigned int *v147; // rdi
  unsigned __int8 v148; // cl
  int v149; // r10d
  unsigned __int64 *v150; // rsi
  unsigned __int64 *v151; // r15
  unsigned __int64 v152; // rbp
  unsigned int v153; // r11d
  unsigned __int64 v154; // r8
  unsigned int v155; // r11d
  unsigned __int64 *v156; // r13
  unsigned __int64 v157; // r8
  unsigned int v158; // r11d
  size_t v159; // rbx
  __int64 v160; // r9
  unsigned __int64 v161; // rsi
  unsigned __int64 v162; // rbp
  int v163; // ecx
  unsigned __int64 v164; // r12
  unsigned __int64 v165; // rsi
  unsigned __int64 v166; // rdx
  int v167; // eax
  unsigned __int64 v168; // rbx
  unsigned __int64 v169; // rsi
  unsigned __int64 v170; // rdi
  __int64 v171; // r10
  __int64 v172; // r8
  seqDef *v173; // rbx
  unsigned int v174; // eax
  unsigned int v175; // edx
  unsigned __int64 *v176; // rsi
  unsigned __int64 *v177; // r15
  seqDef *v178; // r9
  __int64 v179; // rbx
  unsigned __int64 v180; // rsi
  unsigned int v181; // r11d
  unsigned __int64 *v182; // rdx
  size_t v183; // r10
  unsigned __int8 v184; // cl
  unsigned __int64 v185; // rax
  unsigned __int64 v186; // rdx
  unsigned int v187; // r11d
  char v188; // r8
  unsigned __int64 v189; // r8
  unsigned int v190; // r11d
  __int64 v191; // r9
  int v192; // ebp
  __int64 v193; // r10
  unsigned __int64 v194; // rdi
  char v195; // dl
  unsigned __int64 v196; // rsi
  unsigned __int64 *v197; // rsi
  __int64 *v198; // rbx
  unsigned __int64 v199; // rbp
  unsigned __int64 v200; // rcx
  unsigned __int64 *v201; // rdx
  unsigned __int64 v202; // rdi
  unsigned __int64 v203; // rcx
  __int64 *v204; // rsi
  int v205; // eax
  __int64 v206; // rdi
  unsigned int v207; // eax
  __int64 *v208; // rcx
  __int64 v209; // rdx
  bool v210; // zf
  unsigned __int64 v211; // rdx
  bool v212; // al
  size_t v214; // [rsp-8h] [rbp-1F0h]
  size_t v215; // [rsp-8h] [rbp-1F0h]
  size_t v216; // [rsp-8h] [rbp-1F0h]
  unsigned int maxSymbolValuePtr; // [rsp+4h] [rbp-1E4h] BYREF
  HUF_CElt *oldHufTable; // [rsp+8h] [rbp-1E0h]
  void *v219; // [rsp+10h] [rbp-1D8h]
  int preferRepeat[2]; // [rsp+18h] [rbp-1D0h]
  unsigned int *workSpace; // [rsp+20h] [rbp-1C8h]
  seqDef *v222; // [rsp+28h] [rbp-1C0h]
  HUF_repeat *v223; // [rsp+30h] [rbp-1B8h]
  char *v224; // [rsp+38h] [rbp-1B0h]
  size_t v225; // [rsp+40h] [rbp-1A8h]
  unsigned __int64 v226; // [rsp+48h] [rbp-1A0h]
  BYTE *mlCode; // [rsp+50h] [rbp-198h]
  BYTE *codeTable; // [rsp+58h] [rbp-190h]
  seqDef *sequencesStart; // [rsp+60h] [rbp-188h]
  void *source; // [rsp+68h] [rbp-180h]
  unsigned int windowLog; // [rsp+74h] [rbp-174h]
  __int64 v232; // [rsp+78h] [rbp-170h]
  __int64 v233; // [rsp+80h] [rbp-168h]
  size_t v234; // [rsp+88h] [rbp-160h]
  __int64 v235; // [rsp+90h] [rbp-158h]
  __int64 v236; // [rsp+98h] [rbp-150h]
  __int64 v237; // [rsp+A0h] [rbp-148h]
  unsigned __int64 *v238; // [rsp+A8h] [rbp-140h]
  HUF_CElt *v239; // [rsp+B0h] [rbp-138h]
  HUF_CElt *v240; // [rsp+B8h] [rbp-130h]
  HUF_CElt *v241; // [rsp+C0h] [rbp-128h]
  HUF_CElt *v242; // [rsp+C8h] [rbp-120h]
  HUF_CElt *v243; // [rsp+D0h] [rbp-118h]
  __int64 v244; // [rsp+D8h] [rbp-110h]
  HUF_repeat repeat[4]; // [rsp+E0h] [rbp-108h] BYREF
  __int128 v246; // [rsp+F0h] [rbp-F8h]
  __int128 v247; // [rsp+100h] [rbp-E8h]
  __int128 v248; // [rsp+110h] [rbp-D8h]
  __int128 v249; // [rsp+120h] [rbp-C8h]
  __int128 v250; // [rsp+130h] [rbp-B8h]
  __int128 v251; // [rsp+140h] [rbp-A8h]
  __int128 v252; // [rsp+150h] [rbp-98h]
  __int128 v253; // [rsp+160h] [rbp-88h]
  __int128 v254; // [rsp+170h] [rbp-78h]
  __int128 v255; // [rsp+180h] [rbp-68h]
  __int128 v256; // [rsp+190h] [rbp-58h]
  __int128 v257; // [rsp+1A0h] [rbp-48h]
  int v258; // [rsp+1B0h] [rbp-38h]

  v5 = srcSize;
  v9 = (_DWORD)src - LODWORD(zc->base);
  dictLimit = zc->dictLimit;
  lowLimit = zc->lowLimit;
  if ( zc->appliedParams.ldmParams.enableLdm )
  {
    v12 = lowLimit < dictLimit;
    v13 = ZSTD_compressBlock_ldm;
    if ( v12 )
      v13 = ZSTD_compressBlock_ldm_extDict;
    if ( srcSize < 7 )
      return 0;
  }
  else
  {
    v13 = off_28AF470[lowLimit < dictLimit][zc->appliedParams.cParams.strategy];
    if ( srcSize < 7 )
      return 0;
  }
  zc->seqStore.lit = zc->seqStore.litStart;
  zc->seqStore.sequences = zc->seqStore.sequencesStart;
  zc->seqStore.longLengthID = 0;
  nextToUpdate = zc->nextToUpdate;
  if ( nextToUpdate + 384 < v9 )
  {
    v15 = v9 - nextToUpdate - 384;
    v16 = 192;
    if ( v15 < 0xC0 )
      v16 = v15;
    zc->nextToUpdate = v9 - v16;
  }
  v224 = (char *)dst;
  v17 = v13(zc, src, srcSize);
  memcpy(zc->seqStore.lit, (char *)src + v5 - v17, v17);
  v18 = &zc->seqStore.lit[v17];
  zc->seqStore.lit = v18;
  entropy = zc->entropy;
  windowLog = zc->appliedParams.cParams.windowLog;
  sequencesStart = zc->seqStore.sequencesStart;
  codeTable = zc->seqStore.ofCode;
  source = zc->seqStore.llCode;
  mlCode = zc->seqStore.mlCode;
  sequences = zc->seqStore.sequences;
  litStart = zc->seqStore.litStart;
  v22 = v18 - litStart;
  v23 = 0;
  v24 = 0;
  hufCTable_repeatMode = entropy->hufCTable_repeatMode;
  v26 = 63;
  if ( hufCTable_repeatMode == HUF_repeat_valid )
    v26 = 6;
  oldHufTable = (HUF_CElt *)entropy;
  p_hufCTable_repeatMode = &entropy->hufCTable_repeatMode;
  v234 = dstCapacity;
  if ( v26 >= v22 )
  {
    v39 = (v22 > 0x1F) + (unsigned int)(v22 > 0xFFF) + 1;
    v29 = -70;
    if ( v39 + v22 > dstCapacity )
      goto LABEL_196;
    if ( (v22 > 0x1F) + (v22 > 0xFFF) == 2 )
    {
      v41 = sequences;
      v42 = v39 + v22;
      v43 = &entropy->hufCTable_repeatMode;
      v40 = v224;
      *(_DWORD *)v224 = (16 * v22) | 0xC;
    }
    else
    {
      v40 = v224;
      v41 = sequences;
      v42 = v39 + v22;
      v43 = &entropy->hufCTable_repeatMode;
      if ( (v22 > 0x1F) + (v22 > 0xFFF) == 1 )
      {
        *(_WORD *)v224 = (16 * v22) | 4;
      }
      else if ( !((v22 > 0x1F) + (v22 > 0xFFF)) )
      {
        *v224 = 8 * v22;
      }
    }
    memcpy(&v40[v39], litStart, v22);
    p_hufCTable_repeatMode = v43;
    v50 = v42;
    v35 = v41;
  }
  else
  {
    LOBYTE(v23) = v22 > 0x3FF;
    LOBYTE(v24) = v22 > 0x3FFF;
    v28 = (unsigned int *)(v23 + v24 + 3);
    v29 = -70;
    if ( (unsigned __int64)v28 >= dstCapacity )
      goto LABEL_196;
    v222 = sequences;
    v225 = v5;
    strategy = zc->appliedParams.cParams.strategy;
    repeat[0] = hufCTable_repeatMode;
    *(_QWORD *)preferRepeat = (strategy < ZSTD_lazy) & (unsigned __int8)(v22 < 0x401);
    v31 = v22 < 0x100 || hufCTable_repeatMode == HUF_repeat_valid && v28 == (unsigned int *)((char *)&dword_0 + 3);
    workSpace = v28;
    v223 = &entropy->hufCTable_repeatMode;
    v219 = litStart;
    v32 = HUF_compress_internal(
            (unsigned __int8 *)v28 + (_QWORD)v224,
            dstCapacity - (_QWORD)v28,
            litStart,
            v22,
            0xFFu,
            0xBu,
            v31,
            oldHufTable + 1141,
            0x1800u,
            oldHufTable,
            repeat,
            preferRepeat[0]);
    p_hufCTable_repeatMode = &entropy->hufCTable_repeatMode;
    v33 = v32;
    v34 = 3;
    if ( repeat[0] == HUF_repeat_none )
    {
      *v223 = HUF_repeat_check;
      v34 = 2;
    }
    if ( v33 >= v22 - 2 - (v22 >> 6) || v33 - 1 >= 0xFFFFFFFFFFFFFF88LL )
    {
      *p_hufCTable_repeatMode = HUF_repeat_none;
      v44 = (v22 > 0x1F) + (unsigned int)(v22 > 0xFFF) + 1;
      v5 = v225;
      v45 = v219;
      if ( v44 + v22 > v234 )
        goto LABEL_196;
      if ( (v22 > 0x1F) + (v22 > 0xFFF) == 2 )
      {
        v46 = v224;
        *(_DWORD *)v224 = (16 * v22) | 0xC;
      }
      else
      {
        v46 = v224;
        if ( (v22 > 0x1F) + (v22 > 0xFFF) == 1 )
        {
          *(_WORD *)v224 = (16 * v22) | 4;
        }
        else if ( !((v22 > 0x1F) + (v22 > 0xFFF)) )
        {
          *v224 = 8 * v22;
        }
      }
      memcpy(&v46[v44], v45, v22);
      p_hufCTable_repeatMode = v223;
      v50 = v44 + v22;
      v35 = v222;
    }
    else
    {
      v35 = v222;
      v36 = (char *)v219;
      if ( v33 == 1 )
      {
        *p_hufCTable_repeatMode = HUF_repeat_none;
        v37 = (unsigned int)(v22 > 0x1F) + 1 + (unsigned __int64)(v22 > 0xFFF);
        v38 = v224;
        if ( (_BYTE)v37 == 3 )
        {
          *(_DWORD *)v224 = (16 * v22) | 0xD;
          v5 = v225;
        }
        else
        {
          v5 = v225;
          if ( (_BYTE)v37 == 2 )
          {
            *(_WORD *)v224 = (16 * v22) | 5;
          }
          else if ( (_BYTE)v37 == 1 )
          {
            *v224 = (8 * v22) | 1;
          }
        }
        v38[v37] = *v36;
        v50 = (unsigned int)(v37 + 1);
        goto LABEL_46;
      }
      v47 = workSpace;
      v48 = v224;
      switch ( (_BYTE)workSpace )
      {
        case 5:
          *(_DWORD *)v224 = ((_DWORD)v33 << 22) + (v34 | (16 * v22)) + 12;
          v48[4] = v33 >> 10;
          break;
        case 4:
          *(_DWORD *)v224 = ((_DWORD)v33 << 18) + (v34 | (16 * v22)) + 8;
          break;
        case 3:
          v49 = (v34 | (16 * v22 + 4 * !v31)) + ((_DWORD)v33 << 14);
          *(_WORD *)v224 = v49;
          v48[2] = BYTE2(v49);
          break;
      }
      v50 = (unsigned __int64)v47 + v33;
      v5 = v225;
    }
  }
  v29 = v50;
  if ( v50 > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_196;
LABEL_46:
  v51 = v224;
  v52 = &v224[v234];
  v53 = &v224[v50];
  if ( &v224[v234] - v53 < 4 )
  {
LABEL_47:
    v29 = -70;
    goto LABEL_196;
  }
  v54 = (char *)v35 - (char *)sequencesStart;
  v55 = v54 >> 3;
  v223 = p_hufCTable_repeatMode;
  if ( (unsigned __int64)(v54 >> 3) <= 0x7E )
  {
    *v53 = v55;
    v56 = (seqDef *)(v53 + 1);
    if ( v54 )
      goto LABEL_50;
LABEL_97:
    v29 = (char *)v56 - v51;
    p_hufCTable_repeatMode = v223;
    goto LABEL_196;
  }
  if ( v55 > 0x7EFF )
  {
    *v53 = -1;
    *(_WORD *)(v53 + 1) = v55 - 32512;
    v56 = (seqDef *)(v53 + 3);
    if ( !v54 )
      goto LABEL_97;
  }
  else
  {
    *v53 = BYTE1(v55) ^ 0x80;
    v53[1] = v55;
    v56 = (seqDef *)(v53 + 2);
    if ( !v54 )
      goto LABEL_97;
  }
LABEL_50:
  v222 = v56;
  *(_QWORD *)preferRepeat = v54 >> 3;
  v57 = zc->seqStore.sequencesStart;
  llCode = zc->seqStore.llCode;
  v59 = zc->seqStore.mlCode;
  v60 = (unsigned __int64)((char *)zc->seqStore.sequences - (char *)v57) >> 3;
  if ( (_DWORD)v60 )
  {
    ofCode = zc->seqStore.ofCode;
    v62 = 0;
    do
    {
      litLength = v57[v62].litLength;
      matchLength = v57[v62].matchLength;
      if ( litLength < 0x40 )
      {
        v66 = LL_Code[v57[v62].litLength];
      }
      else
      {
        _BitScanReverse(&v65, litLength);
        v66 = 50 - (v65 ^ 0x1F);
      }
      llCode[v62] = v66;
      _BitScanReverse(&v67, v57[v62].offset);
      ofCode[v62] = v67;
      if ( matchLength < 0x80 )
      {
        v69 = ML_Code[matchLength];
      }
      else
      {
        _BitScanReverse(&v68, matchLength);
        v69 = 67 - (v68 ^ 0x1F);
      }
      v59[v62++] = v69;
    }
    while ( (unsigned int)v60 != v62 );
  }
  longLengthID = zc->seqStore.longLengthID;
  if ( longLengthID == 1 )
  {
    llCode[zc->seqStore.longLengthPos] = 35;
    longLengthID = zc->seqStore.longLengthID;
  }
  if ( longLengthID == 2 )
    v59[zc->seqStore.longLengthPos] = 52;
  maxSymbolValuePtr = 35;
  p_val = (unsigned int *)&oldHufTable[1141].val;
  v72 = *(_QWORD *)preferRepeat;
  if ( *(_QWORD *)preferRepeat > 0x5DBu )
  {
    v80 = FSE_count_parallel_wksp(
            (unsigned int *)repeat,
            &maxSymbolValuePtr,
            source,
            *(size_t *)preferRepeat,
            0,
            (unsigned int *const)&oldHufTable[1141].val);
    v72 = *(_QWORD *)preferRepeat;
    v77 = v222;
  }
  else
  {
    v73 = (unsigned __int8 *)source;
    v74 = (unsigned __int8 *)source + *(_QWORD *)preferRepeat;
    v253 = 0;
    v252 = 0;
    v251 = 0;
    v250 = 0;
    v249 = 0;
    v248 = 0;
    v247 = 0;
    v246 = 0;
    *(_OWORD *)repeat = 0;
    do
    {
      v75 = *v73++;
      ++repeat[v75];
    }
    while ( v73 < v74 );
    LODWORD(v76) = 36;
    v77 = v222;
    do
      v76 = (unsigned int)(v76 - 1);
    while ( repeat[v76] == HUF_repeat_none );
    maxSymbolValuePtr = v76;
    v78 = 0;
    v79 = HUF_repeat_none;
    do
    {
      if ( repeat[v78] > (unsigned int)v79 )
        v79 = repeat[v78];
      ++v78;
    }
    while ( v78 <= (unsigned int)v76 );
    v80 = (unsigned int)v79;
  }
  v81 = (FSE_CTable *)&oldHufTable[812].val;
  v82 = (char *)v77 + 1;
  if ( v80 == v72 )
  {
    v83 = (HUF_CElt)1;
    v84 = 1;
    if ( v80 > 2 )
      goto LABEL_82;
  }
  if ( v72 > 0x3E7 || (v84 = 3, *(_DWORD *)&oldHufTable[2680] != 2) )
  {
    v85 = v72 < 0x40 || v72 >> 5 > v80;
    v83 = (HUF_CElt)(v85 + 1);
    v84 = 2 * !v85;
LABEL_82:
    oldHufTable[2680] = v83;
  }
  LODWORD(v226) = v84;
  v86 = v84;
  workSpace = p_val;
  v87 = v72;
  v88 = ZSTD_buildCTable(
          (char *)v77 + 1,
          v52 - v82,
          v81,
          9u,
          v86,
          (U32 *)repeat,
          maxSymbolValuePtr,
          (const BYTE *)source,
          v72,
          LL_defaultNorm,
          6u,
          0x23u,
          p_val,
          v214);
  v89 = v52;
  v29 = v88;
  v90 = &v82[v88];
  if ( v88 >= 0xFFFFFFFFFFFFFF89LL )
    v90 = (char *)v77 + 1;
  p_hufCTable_repeatMode = v223;
  if ( v88 > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_196;
  v219 = v89;
  maxSymbolValuePtr = 31;
  v91 = v87;
  if ( v87 > 0x5DB )
  {
    v99 = FSE_count_parallel_wksp((unsigned int *)repeat, &maxSymbolValuePtr, codeTable, v87, 0, workSpace);
    v91 = *(_QWORD *)preferRepeat;
    LODWORD(v96) = maxSymbolValuePtr;
    v94 = v219;
  }
  else
  {
    v92 = codeTable;
    v93 = &codeTable[v87];
    v252 = 0;
    v251 = 0;
    v250 = 0;
    v249 = 0;
    v248 = 0;
    v247 = 0;
    v246 = 0;
    *(_OWORD *)repeat = 0;
    v94 = v219;
    do
    {
      v95 = *v92++;
      ++repeat[v95];
    }
    while ( v92 < v93 );
    LODWORD(v96) = 32;
    do
      v96 = (unsigned int)(v96 - 1);
    while ( repeat[v96] == HUF_repeat_none );
    maxSymbolValuePtr = v96;
    v97 = 0;
    v98 = HUF_repeat_none;
    do
    {
      if ( repeat[v97] > (unsigned int)v98 )
        v98 = repeat[v97];
      ++v97;
    }
    while ( v97 <= (unsigned int)v96 );
    v99 = (unsigned int)v98;
  }
  v100 = (FSE_CTable *)&oldHufTable[256].val;
  if ( v99 == v91 )
  {
    v101 = (HUF_CElt)1;
    v102 = 1;
    if ( v91 > 2 || (unsigned int)v96 > 0x1C )
      goto LABEL_109;
  }
  else if ( (unsigned int)v96 > 0x1C )
  {
LABEL_108:
    v102 = 2;
    v101 = (HUF_CElt)1;
LABEL_109:
    oldHufTable[2678] = v101;
    goto LABEL_110;
  }
  if ( v91 > 0x3E7 || (v102 = 3, *(_DWORD *)&oldHufTable[2678] != 2) )
  {
    v102 = 0;
    v101 = (HUF_CElt)2;
    if ( v91 < 0x40 || v91 >> 4 > v99 )
      goto LABEL_109;
    goto LABEL_108;
  }
LABEL_110:
  v233 = v102;
  v103 = (int)v102;
  v104 = v91;
  v105 = ZSTD_buildCTable(
           v90,
           v94 - v90,
           v100,
           8u,
           v103,
           (U32 *)repeat,
           v96,
           codeTable,
           v91,
           OF_defaultNorm,
           5u,
           0x1Cu,
           workSpace,
           v215);
  v29 = v105;
  v106 = &v90[v105];
  if ( v105 >= 0xFFFFFFFFFFFFFF89LL )
    v106 = v90;
  p_hufCTable_repeatMode = v223;
  if ( v105 > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_196;
  maxSymbolValuePtr = 52;
  if ( v104 > 0x5DB )
  {
    v114 = FSE_count_parallel_wksp((unsigned int *)repeat, &maxSymbolValuePtr, mlCode, v104, 0, workSpace);
    v104 = *(_QWORD *)preferRepeat;
    v109 = v219;
  }
  else
  {
    v107 = mlCode;
    v108 = &mlCode[v104];
    v257 = 0;
    v256 = 0;
    v255 = 0;
    v254 = 0;
    v253 = 0;
    v252 = 0;
    v251 = 0;
    v250 = 0;
    v249 = 0;
    v248 = 0;
    v247 = 0;
    v246 = 0;
    *(_OWORD *)repeat = 0;
    v258 = 0;
    v109 = v219;
    do
    {
      v110 = *v107++;
      ++repeat[v110];
    }
    while ( v107 < v108 );
    LODWORD(v111) = 53;
    do
      v111 = (unsigned int)(v111 - 1);
    while ( repeat[v111] == HUF_repeat_none );
    maxSymbolValuePtr = v111;
    v112 = 0;
    v113 = HUF_repeat_none;
    do
    {
      if ( repeat[v112] > (unsigned int)v113 )
        v113 = repeat[v112];
      ++v112;
    }
    while ( v112 <= (unsigned int)v111 );
    v114 = (unsigned int)v113;
  }
  v115 = (FSE_CTable *)&oldHufTable[449].val;
  if ( v114 == v104 )
  {
    v116 = (HUF_CElt)1;
    v117 = set_rle;
    if ( v114 > 2 )
      goto LABEL_135;
  }
  if ( v104 > 0x3E7 || (v117 = set_repeat, *(_DWORD *)&oldHufTable[2679] != 2) )
  {
    v118 = v104 < 0x40 || v104 >> 5 > v114;
    v116 = (HUF_CElt)(v118 + 1);
    v117 = 2 * !v118;
LABEL_135:
    oldHufTable[2679] = v116;
  }
  v119 = ZSTD_buildCTable(
           v106,
           v109 - v106,
           v115,
           9u,
           v117,
           (U32 *)repeat,
           maxSymbolValuePtr,
           mlCode,
           v104,
           ML_defaultNorm,
           6u,
           0x34u,
           workSpace,
           v216);
  v120 = v109;
  v29 = v119;
  v121 = (unsigned __int64 *)&v106[v119];
  if ( v119 < 0xFFFFFFFFFFFFFF89LL )
    v106 += v119;
  p_hufCTable_repeatMode = v223;
  if ( v119 <= 0xFFFFFFFFFFFFFF88LL )
  {
    LOBYTE(v222->offset) = (((_BYTE)v226 << 6) | (16 * v233)) + 4 * v117;
    if ( (unsigned __int64)(v120 - v106) < 9 )
      goto LABEL_47;
    v238 = (unsigned __int64 *)v106;
    v122 = mlCode[*(_QWORD *)preferRepeat - 1];
    val = oldHufTable[449].val;
    v240 = oldHufTable + 450;
    v237 = val;
    if ( (_DWORD)val )
      v124 = 1 << (val - 1);
    else
      v124 = 1;
    v125 = &v240[v124];
    v126 = v125[2 * v122 + 1];
    v243 = v125;
    v127 = (seqDef *)*(&oldHufTable[450].val
                     + *(_DWORD *)&v125[2 * v122]
                     + ((unsigned __int64)(((*(_DWORD *)&v126 + 0x8000) & 0xFFFF0000) - *(_DWORD *)&v126) >> ((unsigned int)(*(_DWORD *)&v126 + 0x8000) >> 16)));
    v128 = codeTable[*(_QWORD *)preferRepeat - 1];
    v129 = oldHufTable[256].val;
    v239 = oldHufTable + 257;
    if ( (_DWORD)v129 )
      v130 = 1 << (v129 - 1);
    else
      v130 = 1;
    v131 = &v239[v130];
    v132 = (unsigned __int64)(((*(_DWORD *)&v131[2 * v128 + 1] + 0x8000) & 0xFFFF0000) - *(_DWORD *)&v131[2 * v128 + 1]) >> ((unsigned int)(*(_DWORD *)&v131[2 * v128 + 1] + 0x8000) >> 16);
    v242 = v131;
    v226 = *(&oldHufTable[257].val + *(_DWORD *)&v131[2 * v128] + v132);
    v133 = (unsigned __int8)*((char *)source + *(_QWORD *)preferRepeat - 1);
    v134 = oldHufTable[812].val;
    oldHufTable += 813;
    v222 = v127;
    v236 = v129;
    v235 = v134;
    if ( (_DWORD)v134 )
      v135 = 1 << (v134 - 1);
    else
      v135 = 1;
    v136 = &oldHufTable[v135];
    v137 = (int)v136[2 * v133];
    v241 = v136;
    v138 = v137
         + ((unsigned __int64)(((*(_DWORD *)&v136[2 * v133 + 1] + 0x8000) & 0xFFFF0000) - *(_DWORD *)&v136[2 * v133 + 1]) >> ((unsigned int)(*(_DWORD *)&v136[2 * v133 + 1] + 0x8000) >> 16));
    v139 = *(_QWORD *)preferRepeat;
    v140 = sequencesStart;
    v141 = LL_bits[v133];
    v142 = BIT_mask[v141] & sequencesStart[*(_QWORD *)preferRepeat - 1].litLength;
    v143 = ML_bits[v122];
    v144 = BIT_mask[v143] & sequencesStart[*(_QWORD *)preferRepeat - 1].matchLength;
    v219 = (char *)v219 - 8;
    v145 = v142 | (v144 << v141);
    v146 = v143 + v141;
    v147 = (unsigned int *)*(&oldHufTable->val + v138);
    v225 = v5;
    workSpace = v147;
    if ( windowLog < 0x3A )
    {
      v154 = v145 | ((unsigned __int64)(sequencesStart[*(_QWORD *)preferRepeat - 1].offset & BIT_mask[v128]) << v146);
      v155 = v146 + v128;
      v151 = (unsigned __int64 *)v219;
    }
    else
    {
      v148 = v128;
      if ( (unsigned __int8)v128 >= 0x38u )
        v148 = 56;
      v149 = v128 - v148;
      v150 = v238;
      v151 = (unsigned __int64 *)v219;
      if ( v149 )
      {
        v139 = *(_QWORD *)preferRepeat;
        v152 = v145 | ((unsigned __int64)(sequencesStart[*(_QWORD *)preferRepeat - 1].offset & BIT_mask[v149]) << v146);
        v153 = v149 + v146;
        *v238 = v152;
        v121 = (unsigned __int64 *)((char *)v150 + (v153 >> 3));
        if ( v121 > v151 )
          v121 = v151;
        v145 = v152 >> (v153 & 0xF8);
        v146 = v153 & 7;
      }
      else
      {
        v139 = *(_QWORD *)preferRepeat;
      }
      v154 = v145 | ((BIT_mask[v148] & ((unsigned __int64)v140[v139 - 1].offset >> v149)) << v146);
      v155 = v148 + v146;
    }
    *v121 = v154;
    v156 = (unsigned __int64 *)((char *)v121 + (v155 >> 3));
    if ( v156 > v151 )
      v156 = v151;
    v157 = v154 >> (v155 & 0xF8);
    v158 = v155 & 7;
    if ( v139 >= 2 )
    {
      v159 = v139 - 2;
      v219 = v151;
      do
      {
        v232 = *((unsigned __int8 *)source + v159);
        v160 = codeTable[v159];
        v233 = v159;
        v161 = (v226 + *(_DWORD *)&v242[2 * v160 + 1]) >> 16;
        v162 = v157 | ((unsigned __int64)((unsigned int)v226 & BIT_mask[v161]) << v158);
        v163 = v161 + v158;
        v164 = *(_DWORD *)&v242[2 * v160] + (v226 >> ((unsigned int)(v226 + *(_DWORD *)&v242[2 * v160 + 1]) >> 16));
        v244 = mlCode[v159];
        v165 = ((unsigned __int64)v222 + *(_DWORD *)&v243[2 * v244 + 1]) >> 16;
        v166 = (unsigned __int64)((unsigned int)v222 & BIT_mask[v165]) << v163;
        v167 = v165 + v163;
        v168 = *(_DWORD *)&v243[2 * v244]
             + ((unsigned __int64)v222 >> ((unsigned int)((_DWORD)v222 + *(_DWORD *)&v243[2 * v244 + 1]) >> 16));
        v169 = ((unsigned __int64)workSpace + *(_DWORD *)&v241[2 * v232 + 1]) >> 16;
        v170 = v162 | v166 | ((unsigned __int64)((unsigned int)workSpace & BIT_mask[v169]) << v167);
        v171 = LL_bits[v232];
        v172 = ML_bits[v244];
        v226 = *(&v239->val + v164);
        v173 = (seqDef *)*(&v240->val + v168);
        v174 = v169 + v167;
        workSpace = (unsigned int *)*(&oldHufTable->val
                                    + *(_DWORD *)&v241[2 * v232]
                                    + ((unsigned __int64)workSpace >> v169));
        v232 = v160;
        v175 = v172 + v171 + v160;
        v222 = v173;
        if ( v175 < 0x1F )
        {
          v178 = sequencesStart;
          v177 = (unsigned __int64 *)v219;
        }
        else
        {
          *v156 = v170;
          v176 = (unsigned __int64 *)((char *)v156 + (v174 >> 3));
          v177 = (unsigned __int64 *)v219;
          if ( v176 > v219 )
            v176 = (unsigned __int64 *)v219;
          v170 >>= v174 & 0xF8;
          v174 &= 7u;
          v156 = v176;
          v178 = sequencesStart;
        }
        v179 = v233;
        v180 = ((unsigned __int64)(BIT_mask[v171] & v178[v233].litLength) << v174)
             | v170
             | ((unsigned __int64)(BIT_mask[v172] & v178[v233].matchLength) << ((unsigned __int8)v171
                                                                              + (unsigned __int8)v174));
        v181 = v172 + v171 + v174;
        if ( v175 >= 0x39 )
        {
          *v156 = v180;
          v182 = (unsigned __int64 *)((char *)v156 + (v181 >> 3));
          if ( v182 > v177 )
            v182 = v177;
          v180 >>= v181 & 0xF8;
          v181 &= 7u;
          v156 = v182;
        }
        v183 = *(_QWORD *)preferRepeat;
        if ( windowLog < 0x3A )
        {
          v189 = v180 | ((unsigned __int64)(v178[v179].offset & BIT_mask[v232]) << v181);
          v190 = v232 + v181;
        }
        else
        {
          v184 = v232;
          if ( (unsigned __int8)v232 >= 0x38u )
            v184 = 56;
          LODWORD(v185) = v232 - v184;
          if ( (_DWORD)v185 )
          {
            v186 = v180 | ((unsigned __int64)(v178[v179].offset & BIT_mask[(unsigned int)v185]) << v181);
            v187 = v185 + v181;
            v188 = v232 - v184;
            *v156 = v186;
            v185 = (unsigned __int64)v156 + (v187 >> 3);
            if ( v185 > (unsigned __int64)v177 )
              v185 = (unsigned __int64)v177;
            v180 = v186 >> (v187 & 0xF8);
            v181 = v187 & 7;
            v156 = (unsigned __int64 *)v185;
            LOBYTE(v185) = v188;
          }
          v189 = v180 | ((BIT_mask[v184] & (v178[v179].offset >> v185)) << v181);
          v190 = v184 + v181;
        }
        *v156 = v189;
        v156 = (unsigned __int64 *)((char *)v156 + (v190 >> 3));
        if ( v156 > v177 )
          v156 = v177;
        v157 = v189 >> (v190 & 0xF8);
        v159 = v179 - 1;
        v158 = v190 & 7;
      }
      while ( v159 < v183 );
    }
    v191 = v236;
    v192 = v226;
    v193 = v235;
    v194 = v157 | ((unsigned __int64)(BIT_mask[(unsigned int)v237] & (unsigned int)v222) << v158);
    v195 = v237 + v158;
    v196 = (v237 + (unsigned __int64)v158) >> 3;
    *v156 = v194;
    v197 = (unsigned __int64 *)((char *)v156 + v196);
    v198 = (__int64 *)v219;
    if ( v197 > v219 )
      v197 = (unsigned __int64 *)v219;
    v199 = (v194 >> (v195 & 0xF8)) | ((unsigned __int64)(BIT_mask[(unsigned int)v191] & v192) << (v195 & 7));
    v200 = v191 + (v195 & 7);
    *v197 = v199;
    v201 = (unsigned __int64 *)((char *)v197 + (v200 >> 3));
    if ( v201 > (unsigned __int64 *)v198 )
      v201 = (unsigned __int64 *)v198;
    v202 = (v199 >> (v200 & 0xF8))
         | ((unsigned __int64)(BIT_mask[(unsigned int)v193] & (unsigned int)workSpace) << (v200 & 7));
    v203 = v193 + (v200 & 7);
    *v201 = v202;
    v204 = (__int64 *)((char *)v201 + (v203 >> 3));
    if ( v204 > v198 )
      v204 = v198;
    v205 = v203 & 7;
    v206 = (v202 >> (v203 & 0xF8)) | (1LL << v205);
    v207 = v205 + 1;
    *v204 = v206;
    v208 = (__int64 *)((char *)v204 + (v207 >> 3));
    if ( v198 <= v208 )
    {
      v29 = -70;
      v5 = v225;
      p_hufCTable_repeatMode = v223;
    }
    else
    {
      v209 = ((v207 & 7) != 0) - (_QWORD)v238;
      v29 = -70;
      v210 = (__int64 *)((char *)v208 + v209) == 0;
      v211 = (unsigned __int64)v208 + v209;
      v5 = v225;
      p_hufCTable_repeatMode = v223;
      if ( !v210 )
      {
        if ( v211 > 0xFFFFFFFFFFFFFF88LL )
          v29 = v211;
        else
          v29 = (char *)v238 + v211 - v224;
      }
    }
  }
LABEL_196:
  v212 = v29 == -70 && v5 <= v234;
  if ( v29 < 0xFFFFFFFFFFFFFF89LL || v212 )
  {
    if ( !v212 && v29 < v5 - (v5 >> 6) - 2 )
    {
      zc->seqStore.rep[2] = zc->seqStore.repToConfirm[2];
      *(_QWORD *)zc->seqStore.rep = *(_QWORD *)zc->seqStore.repToConfirm;
      return v29;
    }
    *(_OWORD *)p_hufCTable_repeatMode = 0;
    return 0;
  }
  return v29;
}


// Address: 0x13b8100 | Name: _ZL16ZSTD_buildCTablePvmPjj20symbolEncodingType_eS0_jPKhmPKsjjS_m
size_t __fastcall ZSTD_buildCTable(
        _BYTE *dst,
        size_t dstCapacity,
        FSE_CTable *CTable,
        U32 FSELog,
        symbolEncodingType_e type,
        U32 *count,
        U32 max,
        const BYTE *codeTable,
        size_t nbSeq,
        const S16 *defaultNorm,
        U32 defaultNormLog,
        U32 defaultMax,
        void *workspace)
{
  size_t v17; // r14
  size_t result; // rax
  size_t v19; // rcx
  unsigned int v20; // esi
  U32 v21; // edi
  unsigned int v22; // ebp
  unsigned int v23; // esi
  U32 v24; // ebp
  unsigned int v25; // eax
  unsigned int v26; // ebp
  __int64 v27; // rax
  U32 v28; // edx
  size_t v29; // rcx
  size_t v30; // rax
  short v31[84]; // [rsp+0h] [rbp-A8h] BYREF

  v17 = 0;
  switch ( type )
  {
    case set_basic:
      result = FSE_buildCTable_wksp(CTable, defaultNorm, defaultMax, defaultNormLog, workspace, 0x1800u);
      if ( result < 0xFFFFFFFFFFFFFF89LL )
        return 0;
      return result;
    case set_rle:
      *dst = *codeTable;
      *(_WORD *)CTable = 0;
      *((_WORD *)CTable + 1) = (unsigned __int8)max;
      CTable[1] = 0;
      *(_QWORD *)&CTable[2 * (unsigned __int8)max + 2] = 0;
      return 1;
    case set_compressed:
      v19 = nbSeq;
      _BitScanReverse(&v20, nbSeq - 1);
      v20 ^= 0x1Fu;
      v21 = 29 - v20;
      v22 = 32 - v20;
      _BitScanReverse(&v20, max);
      v23 = (v20 ^ 0xFFFFFFE0) + 34;
      if ( v22 < v23 )
        v23 = v22;
      v24 = 11;
      if ( FSELog )
        v24 = FSELog;
      if ( v21 < v24 )
        v24 = v21;
      if ( v23 > v24 )
        v24 = v23;
      v25 = 5;
      if ( v24 > 5 )
        v25 = v24;
      v26 = 12;
      if ( v25 < 0xC )
        v26 = v25;
      v27 = codeTable[nbSeq - 1];
      v28 = count[v27];
      if ( v28 >= 2 )
      {
        v19 = nbSeq - 1;
        count[v27] = v28 - 1;
      }
      v17 = FSE_normalizeCount(v31, v26, count, v19, max);
      if ( v17 <= 0xFFFFFFFFFFFFFF88LL )
      {
        v29 = 512;
        if ( max )
          v29 = ((v26 * (max + 1)) >> 3) + 3;
        v17 = FSE_writeNCount_generic(dst, dstCapacity, v31, max, v26, v29 <= dstCapacity);
        if ( v17 <= 0xFFFFFFFFFFFFFF88LL )
        {
          v30 = FSE_buildCTable_wksp(CTable, v31, max, v26, workspace, 0x1800u);
          if ( v30 >= 0xFFFFFFFFFFFFFF89LL )
            return v30;
        }
      }
      return v17;
    case set_repeat:
      return v17;
    default:
      return -1;
  }
}


// Address: 0x13b82c0 | Name: _ZL26ZSTD_loadDictionaryContentP11ZSTD_CCtx_sPKvm
size_t __fastcall ZSTD_loadDictionaryContent(ZSTD_CCtx *zc, const void *src, size_t srcSize)
{
  const BYTE *base; // rax
  const BYTE *v5; // rsi
  signed __int64 v6; // r15
  const BYTE *v7; // rbp
  const BYTE *v8; // r15
  size_t result; // rax
  U32 v10; // ecx
  U32 v12; // r13d
  unsigned int v13; // r14d
  U32 searchLength; // ebx
  const BYTE *v15; // rsi
  unsigned int hashLog; // eax
  U32 *hashTable; // rbx
  unsigned int v18; // ebp
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  const BYTE *v21; // rdi
  unsigned int chainLog; // eax
  U32 *v23; // r13
  U32 *chainTable; // r14
  unsigned int v25; // edx
  char v26; // r9
  unsigned int v27; // ebx
  int v28; // eax
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r8
  BYTE *iend; // [rsp+8h] [rbp-40h]
  char v32; // [rsp+14h] [rbp-34h]

  zc->lowLimit = zc->dictLimit;
  base = zc->base;
  v5 = (const BYTE *)src + srcSize;
  v6 = (_BYTE *)src - zc->nextSrc;
  v7 = (const BYTE *)(zc->nextSrc - base);
  zc->dictLimit = (unsigned int)v7;
  zc->dictBase = base;
  v8 = &base[v6];
  zc->base = v8;
  zc->nextToUpdate = (unsigned int)v7;
  result = (unsigned int)((_DWORD)v5 - (_DWORD)v8);
  v10 = 0;
  if ( !zc->appliedParams.forceWindow )
    v10 = (_DWORD)v5 - (_DWORD)v8;
  zc->loadedDictEnd = v10;
  iend = (BYTE *)v5;
  zc->nextSrc = v5;
  if ( srcSize >= 9 )
  {
    switch ( zc->appliedParams.cParams.strategy )
    {
      case ZSTD_fast:
        v15 = &v8[(unsigned int)v7];
        if ( v15 <= iend - 8 )
        {
          hashLog = zc->appliedParams.cParams.hashLog;
          hashTable = zc->hashTable;
          v18 = zc->appliedParams.cParams.searchLength - 5;
          do
          {
            switch ( v18 )
            {
              case 0u:
                v19 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v15;
                goto LABEL_18;
              case 1u:
                v19 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v15;
                goto LABEL_18;
              case 2u:
                v19 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v15;
                goto LABEL_18;
              case 3u:
                v19 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v15;
LABEL_18:
                v20 = v19 >> (64 - (unsigned __int8)hashLog);
                break;
              default:
                v20 = (unsigned int)(-1640531535 * *(_DWORD *)v15) >> (32 - hashLog);
                break;
            }
            hashTable[v20] = (_DWORD)v15 - (_DWORD)v8;
            v15 += 3;
          }
          while ( v15 <= iend - 8 );
        }
        break;
      case ZSTD_dfast:
        v21 = &v8[(unsigned int)v7];
        if ( v21 <= v5 - 8 )
        {
          chainLog = zc->appliedParams.cParams.chainLog;
          v23 = zc->hashTable;
          chainTable = zc->chainTable;
          v32 = 32 - chainLog;
          v25 = 64 - zc->appliedParams.cParams.hashLog;
          v26 = 64 - chainLog;
          v27 = zc->appliedParams.cParams.searchLength - 5;
          do
          {
            v28 = (_DWORD)v21 - (_DWORD)v8;
            switch ( v27 )
            {
              case 0u:
                v29 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v21;
                goto LABEL_29;
              case 1u:
                v29 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v21;
                goto LABEL_29;
              case 2u:
                v29 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v21;
                goto LABEL_29;
              case 3u:
                v29 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v21;
LABEL_29:
                v30 = v29 >> v26;
                break;
              default:
                v30 = (unsigned int)(-1640531535 * *(_DWORD *)v21) >> v32;
                break;
            }
            chainTable[v30] = v28;
            v23[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v21) >> v25] = v28;
            v21 += 3;
          }
          while ( v21 <= v5 - 8 );
        }
        break;
      case ZSTD_greedy:
      case ZSTD_lazy:
      case ZSTD_lazy2:
        ZSTD_insertAndFindFirstIndex(zc, v5 - 8, zc->appliedParams.cParams.searchLength);
        break;
      case ZSTD_btlazy2:
      case ZSTD_btopt:
      case ZSTD_btultra:
        v12 = 1 << LOBYTE(zc->appliedParams.cParams.searchLog);
        v13 = (_DWORD)v5 - 8 - (_DWORD)v8;
        if ( (unsigned int)v7 < v13 )
        {
          searchLength = zc->appliedParams.cParams.searchLength;
          do
            LODWORD(v7) = ZSTD_insertBt1(zc, &v8[(unsigned int)v7], searchLength, v5, v12, 0) + (_DWORD)v7;
          while ( (unsigned int)v7 < v13 );
        }
        break;
      default:
        break;
    }
    result = (unsigned int)((_DWORD)iend - LODWORD(zc->base));
    zc->nextToUpdate = result;
  }
  return result;
}


