// Address: 0x1384890 | Name: ZSTD_ldm_initializeParameters
size_t __fastcall ZSTD_ldm_initializeParameters(ldmParams_t *params, U32 enableLdm)
{
  params->enableLdm = enableLdm != 0;
  *(_OWORD *)&params->hashLog = xmmword_3EA4E0;
  return 0;
}


// Address: 0x13855f0 | Name: ZSTD_ldm_getTableSize
size_t __fastcall ZSTD_ldm_getTableSize(U32 hashLog, U32 bucketSizeLog)
{
  if ( bucketSizeLog >= hashLog )
    LOBYTE(bucketSizeLog) = hashLog;
  return (1LL << ((unsigned __int8)hashLog - (unsigned __int8)bucketSizeLog)) + (8LL << hashLog);
}


// Address: 0x13b38e0 | Name: ZSTD_ldm_adjustParameters
void __fastcall ZSTD_ldm_adjustParameters(ldmParams_t *params, U32 windowLog)
{
  U32 hashLog; // eax

  hashLog = params->hashLog;
  if ( hashLog )
  {
    if ( params->hashEveryLog != 9999 )
      goto LABEL_6;
    goto LABEL_3;
  }
  hashLog = 6;
  if ( windowLog - 7 > 6 )
    hashLog = windowLog - 7;
  params->hashLog = hashLog;
  if ( params->hashEveryLog == 9999 )
  {
LABEL_3:
    if ( hashLog > windowLog )
      windowLog = hashLog;
    params->hashEveryLog = windowLog - hashLog;
  }
LABEL_6:
  if ( params->bucketSizeLog < hashLog )
    hashLog = params->bucketSizeLog;
  params->bucketSizeLog = hashLog;
}


// Address: 0x13b3930 | Name: ZSTD_ldm_getHashPower
U64 __fastcall ZSTD_ldm_getHashPower(U32 minMatchLength)
{
  U32 v1; // edi
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  U64 result; // rax
  __int64 v5; // rsi

  v1 = minMatchLength - 1;
  if ( !v1 )
    return 1;
  v2 = v1;
  v3 = 0xCF1BBCDCB7A56463LL;
  result = 1;
  do
  {
    v5 = 1;
    if ( (v2 & 1) != 0 )
      v5 = v3;
    result *= v5;
    v2 >>= 1;
    v3 *= v3;
  }
  while ( v2 );
  return result;
}


// Address: 0x13b3980 | Name: ZSTD_compressBlock_ldm
size_t __fastcall ZSTD_compressBlock_ldm(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  unsigned __int8 *v3; // rbp
  ZSTD_CCtx *v4; // r11
  U32 hashLog; // r10d
  U32 bucketSizeLog; // r9d
  unsigned __int64 minMatchLength; // r14
  U32 hashEveryLog; // r15d
  const BYTE *base; // r8
  __int64 dictLimit; // r13
  U64 hashPower; // r12
  __int64 v12; // rcx
  char *v13; // rbx
  char *v14; // rdx
  U32 v15; // r10d
  char v16; // al
  unsigned int v17; // edx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rbx
  unsigned __int8 *v21; // r15
  unsigned __int64 v22; // r12
  unsigned __int8 *v23; // rax
  BYTE *lit; // rcx
  unsigned __int64 v25; // r14
  __int64 v26; // rbx
  unsigned __int8 *v27; // r9
  __int64 v28; // rcx
  ldmEntry_t *v29; // r9
  ldmEntry_t *v30; // r10
  unsigned __int64 v31; // r11
  ldmEntry_t *v32; // rax
  unsigned int v33; // edx
  __int64 offset; // rcx
  const BYTE *v35; // rbx
  unsigned __int8 *v36; // rbp
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rbp
  const BYTE *v39; // rcx
  unsigned __int8 *v40; // rdi
  __int64 v41; // rbx
  bool v42; // cc
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned __int8 *v45; // r14
  int v46; // eax
  ZSTD_CCtx *v47; // rdi
  const BYTE *v48; // r8
  int v49; // ebx
  U32 nextToUpdate; // ecx
  unsigned int v51; // edx
  U32 v52; // ebp
  unsigned int searchLength; // r10d
  ZSTD_strategy strategy; // eax
  char *v55; // rbp
  U32 *v56; // rdx
  unsigned int v57; // eax
  char v58; // r11
  char v59; // r9
  __int64 v60; // rax
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rax
  BYTE *v63; // rcx
  unsigned __int8 *v64; // rax
  __int64 i; // rcx
  char *v66; // rbp
  U32 *chainTable; // r9
  unsigned int chainLog; // ecx
  unsigned int v69; // edx
  unsigned __int64 v70; // rdi
  int v71; // ebx
  unsigned __int64 v72; // rdi
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // r10
  BYTE *v75; // rsi
  BYTE *v76; // rdx
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rsi
  __int64 v79; // r9
  BYTE *v80; // rsi
  unsigned __int64 v81; // rsi
  __int64 v82; // rbx
  __int64 v83; // rbp
  __int64 v84; // rsi
  unsigned __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rdi
  unsigned __int64 v88; // rbp
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  unsigned __int64 v92; // rcx
  seqDef *sequences; // rdx
  int v94; // esi
  BYTE *bucketOffsets; // rcx
  unsigned __int8 *v96; // r15
  __int64 v97; // rbx
  __int64 v98; // rdx
  BYTE *v99; // rsi
  unsigned int v100; // edx
  __int64 v101; // rdi
  char *v102; // rsi
  char *v103; // rcx
  unsigned __int8 *v104; // rdi
  unsigned __int64 v105; // rax
  char *v106; // rcx
  BYTE *v107; // r10
  BYTE *v108; // rdi
  BYTE *v109; // rbp
  unsigned __int64 v110; // rbp
  BYTE *v111; // rsi
  unsigned __int8 *v112; // rax
  unsigned __int64 v113; // rdi
  __int64 v114; // r8
  unsigned __int64 v115; // rax
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  BYTE *v119; // r8
  unsigned __int64 v120; // r8
  __int64 v121; // rbx
  __int64 v122; // rbp
  __int64 v123; // rdi
  unsigned __int64 v124; // rdx
  __int64 v125; // rdx
  unsigned __int64 v126; // rcx
  seqDef *v127; // rax
  __int64 v128; // rax
  __int64 v129; // rbx
  BYTE *v130; // rbp
  bool v131; // cf
  const BYTE *v132; // r13
  U32 *v133; // rsi
  U32 v134; // r9d
  unsigned __int64 v135; // rcx
  int v136; // edx
  unsigned int v137; // eax
  ZSTD_strategy v138; // edx
  const BYTE *v139; // rbp
  U32 *v140; // rsi
  unsigned int v141; // ecx
  unsigned int v142; // r14d
  unsigned int v143; // eax
  unsigned __int64 v144; // rdi
  unsigned __int64 v145; // rdi
  const BYTE *v146; // rbx
  unsigned __int8 *v147; // rbp
  U32 *v148; // r11
  U32 *v149; // r12
  unsigned int v150; // ecx
  unsigned int v151; // edx
  char v152; // r10
  unsigned int v153; // eax
  U32 v154; // esi
  unsigned __int64 v155; // rdi
  unsigned __int64 v156; // rdi
  ZSTD_CCtx *v157; // rbp
  size_t result; // rax
  int v159; // [rsp+Ch] [rbp-16Ch]
  U32 v161; // [rsp+18h] [rbp-160h]
  char v162; // [rsp+1Ch] [rbp-15Ch]
  const BYTE *v163; // [rsp+20h] [rbp-158h]
  U32 *p_nextToUpdate; // [rsp+28h] [rbp-150h]
  U32 *v165; // [rsp+28h] [rbp-150h]
  unsigned __int8 *v166; // [rsp+30h] [rbp-148h]
  char *v167; // [rsp+30h] [rbp-148h]
  __int64 v168; // [rsp+38h] [rbp-140h]
  U32 v169; // [rsp+40h] [rbp-138h]
  U32 v170; // [rsp+44h] [rbp-134h]
  __int64 v171; // [rsp+48h] [rbp-130h]
  char *v172; // [rsp+58h] [rbp-120h]
  unsigned int v173; // [rsp+60h] [rbp-118h]
  U32 *rep; // [rsp+68h] [rbp-110h]
  unsigned int v175; // [rsp+70h] [rbp-108h]
  unsigned __int8 *v176; // [rsp+78h] [rbp-100h]
  __int64 v177; // [rsp+80h] [rbp-F8h]
  char v178; // [rsp+88h] [rbp-F0h]
  char v179; // [rsp+90h] [rbp-E8h]
  char v180; // [rsp+98h] [rbp-E0h]
  unsigned __int64 v181; // [rsp+A0h] [rbp-D8h]
  char v182; // [rsp+A8h] [rbp-D0h]
  U32 *repToConfirm; // [rsp+B8h] [rbp-C0h]
  ZSTD_blockCompressor v184; // [rsp+C0h] [rbp-B8h]
  __int64 v185; // [rsp+C8h] [rbp-B0h]
  char *v186; // [rsp+D0h] [rbp-A8h]
  char *v187; // [rsp+D8h] [rbp-A0h]
  unsigned __int64 v188; // [rsp+E0h] [rbp-98h]
  __int64 v189; // [rsp+E8h] [rbp-90h]
  const BYTE *v190; // [rsp+F0h] [rbp-88h]
  __int64 v191; // [rsp+F8h] [rbp-80h]
  U32 v192; // [rsp+100h] [rbp-78h]
  unsigned __int64 v193; // [rsp+108h] [rbp-70h]
  __int64 v194; // [rsp+118h] [rbp-60h]
  U64 v195; // [rsp+120h] [rbp-58h]
  unsigned __int64 v196; // [rsp+128h] [rbp-50h]
  unsigned __int64 v197; // [rsp+130h] [rbp-48h]
  U32 *hashTable; // [rsp+138h] [rbp-40h]
  const BYTE *v199; // [rsp+140h] [rbp-38h]

  v3 = (unsigned __int8 *)src;
  v4 = ctx;
  hashLog = ctx->appliedParams.ldmParams.hashLog;
  bucketSizeLog = ctx->appliedParams.ldmParams.bucketSizeLog;
  minMatchLength = ctx->appliedParams.ldmParams.minMatchLength;
  hashEveryLog = ctx->appliedParams.ldmParams.hashEveryLog;
  base = ctx->base;
  dictLimit = ctx->dictLimit;
  hashPower = ctx->ldmState.hashPower;
  v12 = 8;
  if ( minMatchLength > 8 )
    v12 = (unsigned int)minMatchLength;
  v184 = off_28AF470[0][ctx->appliedParams.cParams.strategy];
  v192 = ctx->seqStore.rep[2];
  v191 = *(_QWORD *)ctx->seqStore.rep;
  *(_QWORD *)ctx->seqStore.repToConfirm = v191;
  ctx->seqStore.repToConfirm[2] = ctx->seqStore.rep[2];
  v13 = (char *)src + srcSize;
  v14 = (char *)src + srcSize - v12;
  repToConfirm = ctx->seqStore.repToConfirm;
  rep = ctx->seqStore.rep;
  v172 = v13;
  v163 = base;
  if ( v14 > src )
  {
    v176 = (unsigned __int8 *)v14;
    v195 = hashPower;
    v15 = hashLog - bucketSizeLog;
    v190 = &base[dictLimit];
    v159 = ~(-1 << hashEveryLog);
    v194 = (unsigned int)(1 << bucketSizeLog);
    v16 = 32 - v15;
    v178 = 64 - v15;
    v17 = dictLimit;
    v18 = (unsigned __int64)(v13 - 7);
    v187 = v13 - 3;
    v186 = v13 - 1;
    v180 = bucketSizeLog;
    v162 = ~(unsigned __int8)(-1 << bucketSizeLog);
    p_nextToUpdate = &ctx->nextToUpdate;
    v179 = 32 - v15;
    if ( 32 - v15 < hashEveryLog )
      v16 = hashEveryLog;
    v189 = (unsigned int)(minMatchLength - 1);
    v182 = v16 - hashEveryLog;
    v193 = minMatchLength - 1;
    v19 = minMatchLength & 3;
    v20 = minMatchLength - v19;
    v199 = base - 1;
    v21 = (unsigned __int8 *)src;
    v22 = 0;
    v23 = 0;
    v166 = (unsigned __int8 *)src;
    v188 = minMatchLength;
    v173 = v17;
    v197 = v19;
    v196 = minMatchLength - v19;
    v161 = v15;
    while ( 1 )
    {
      if ( v21 != v3 )
      {
        v22 = v23[minMatchLength] - 0x30E44323485A9B9DLL * (v22 - v195 * (*v23 + 10LL)) + 10;
        goto LABEL_13;
      }
      if ( !(_DWORD)minMatchLength )
      {
        v22 = 0;
        goto LABEL_13;
      }
      if ( v193 < 3 )
        break;
      v60 = 0;
      v22 = 0;
      do
      {
        v22 = 0xCF1BBCDCB7A56463LL
            * (v3[v60 + 2]
             - 0x30E44323485A9B9DLL
             * (v3[v60 + 1] - 0x30E44323485A9B9DLL * (0xCF1BBCDCB7A56463LL * v22 + v3[v60] + 10) + 10)
             + 10)
            + v3[v60 + 3]
            + 10;
        v60 += 4;
      }
      while ( v20 != v60 );
      if ( v19 )
        goto LABEL_80;
LABEL_13:
      if ( (v159 & (unsigned int)(v22 >> v182)) == v159 )
      {
        v175 = (_DWORD)v21 - (_DWORD)base;
        v28 = (unsigned int)(v22 >> v178);
        if ( !v15 )
          v28 = 0;
        v171 = v28;
        v181 = v22 >> v179;
        v185 = v28 << v180;
        v29 = &v4->ldmState.hashTable[v185];
        v177 = 0;
        v168 = 0;
        v30 = 0;
        v31 = 0;
        v32 = v29;
        v33 = v173;
        do
        {
          offset = v32->offset;
          if ( (unsigned int)offset > v33 && v32->checksum == (_DWORD)v181 )
          {
            v35 = &v163[offset];
            v36 = v21;
            if ( v18 <= (unsigned __int64)v21 )
            {
              v33 = v173;
              if ( v21 < (unsigned __int8 *)v187 )
              {
LABEL_26:
                if ( *(_DWORD *)v35 == *(_DWORD *)v36 )
                {
                  v36 += 4;
                  v35 += 4;
                }
              }
            }
            else
            {
              v33 = v173;
              do
              {
                if ( *(_QWORD *)v35 != *(_QWORD *)v36 )
                {
                  _BitScanForward64(&v37, *(_QWORD *)v35 ^ *(_QWORD *)v36);
                  v36 += v37 >> 3;
                  goto LABEL_36;
                }
                v36 += 8;
                v35 += 8;
              }
              while ( (unsigned __int64)v36 < v18 );
              if ( v36 < (unsigned __int8 *)v187 )
                goto LABEL_26;
            }
            if ( v36 < (unsigned __int8 *)v186 && *(_WORD *)v35 == *(_WORD *)v36 )
            {
              v36 += 2;
              v35 += 2;
            }
            if ( v36 < (unsigned __int8 *)v172 && *v35 == *v36 )
              ++v36;
LABEL_36:
            v38 = v36 - v21;
            if ( v38 >= v188 )
            {
              if ( v21 <= src )
              {
                v41 = 0;
              }
              else
              {
                v39 = &v199[offset];
                v40 = v21 - 1;
                v41 = 0;
                do
                {
                  if ( *v40 != *v39 )
                    break;
                  ++v41;
                  if ( v40 <= src )
                    break;
                  --v40;
                  v42 = v39-- <= v190;
                }
                while ( !v42 );
              }
              v42 = v41 + v38 <= v31;
              if ( v41 + v38 > v31 )
              {
                v31 = v41 + v38;
                v30 = v32;
              }
              v43 = v168;
              if ( !v42 )
                v43 = v41;
              v168 = v43;
              v44 = v177;
              if ( !v42 )
                v44 = v38;
              v177 = v44;
              v33 = v173;
            }
          }
          ++v32;
        }
        while ( v32 < &v29[v194] );
        if ( v30 )
        {
          v45 = &v21[-v168];
          v46 = (_DWORD)v163 + v30->offset - v168;
          rep[2] = repToConfirm[2];
          *(_QWORD *)rep = *(_QWORD *)repToConfirm;
          v47 = ctx;
          v48 = ctx->base;
          v49 = (_DWORD)src - (_DWORD)v48;
          nextToUpdate = ctx->nextToUpdate;
          if ( nextToUpdate + 1024 < (int)src - (int)v48 )
          {
            v51 = v49 - nextToUpdate - 1024;
            if ( v51 >= 0x200 )
              v51 = 512;
            nextToUpdate = v49 - v51;
            *p_nextToUpdate = v49 - v51;
          }
          v52 = (_DWORD)v21 - v168 - v46;
          searchLength = ctx->appliedParams.cParams.searchLength;
          strategy = ctx->appliedParams.cParams.strategy;
          v170 = v52;
          if ( strategy == ZSTD_dfast )
          {
            v169 = (_DWORD)src - (_DWORD)v48;
            v66 = (char *)&v48[nextToUpdate];
            if ( v66 <= (char *)src - 8 )
            {
              hashTable = ctx->hashTable;
              chainTable = ctx->chainTable;
              chainLog = ctx->appliedParams.cParams.chainLog;
              v69 = 64 - ctx->appliedParams.cParams.hashLog;
              do
              {
                v71 = (_DWORD)v66 - (_DWORD)v48;
                switch ( searchLength )
                {
                  case 5u:
                    v72 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v66;
                    goto LABEL_91;
                  case 6u:
                    v72 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v66;
                    goto LABEL_91;
                  case 7u:
                    v72 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v66;
                    goto LABEL_91;
                  case 8u:
                    v72 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v66;
LABEL_91:
                    v70 = v72 >> (64 - (unsigned __int8)chainLog);
                    break;
                  default:
                    v70 = (unsigned int)(-1640531535 * *(_DWORD *)v66) >> (32 - chainLog);
                    break;
                }
                chainTable[v70] = v71;
                hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v66) >> v69] = v71;
                v66 += 3;
              }
              while ( v66 <= (char *)src - 8 );
            }
LABEL_93:
            *p_nextToUpdate = v169;
            v47 = ctx;
            v52 = v170;
          }
          else if ( strategy == ZSTD_fast )
          {
            v169 = (_DWORD)src - (_DWORD)v48;
            v55 = (char *)&v48[nextToUpdate];
            if ( v55 <= (char *)src - 8 )
            {
              v56 = ctx->hashTable;
              v57 = ctx->appliedParams.cParams.hashLog;
              v58 = 32 - v57;
              v59 = 64 - v57;
              do
              {
                switch ( searchLength )
                {
                  case 5u:
                    v62 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v55;
                    goto LABEL_72;
                  case 6u:
                    v62 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v55;
                    goto LABEL_72;
                  case 7u:
                    v62 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v55;
                    goto LABEL_72;
                  case 8u:
                    v62 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v55;
LABEL_72:
                    v61 = v62 >> v59;
                    break;
                  default:
                    v61 = (unsigned int)(-1640531535 * *(_DWORD *)v55) >> v58;
                    break;
                }
                v56[v61] = (_DWORD)v55 - (_DWORD)v48;
                v55 += 3;
              }
              while ( v55 <= (char *)src - 8 );
            }
            goto LABEL_93;
          }
          v73 = v184(v47, src, v45 - (_BYTE *)src);
          v4 = ctx;
          ctx->nextToUpdate = (_DWORD)v45 - (_DWORD)v163;
          ctx->seqStore.repToConfirm[2] = ctx->seqStore.repToConfirm[1];
          ctx->seqStore.repToConfirm[1] = ctx->seqStore.repToConfirm[0];
          ctx->seqStore.repToConfirm[0] = v52;
          v25 = (unsigned __int64)&v45[-v73];
          lit = ctx->seqStore.lit;
          v74 = (unsigned __int64)&lit[v73];
          v75 = lit + 8;
          v76 = lit + 8;
          if ( &lit[v73] > lit + 8 )
            v76 = &lit[v73];
          v77 = ((unsigned __int64)(v76 - lit - 1) >> 3) + 1;
          if ( v77 < 4 )
            goto LABEL_101;
          if ( v74 > (unsigned __int64)v75 )
            v75 = &lit[v73];
          v78 = (v75 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( lit < &v21[v78 - v73 - v168 + 8] && v25 < (unsigned __int64)&lit[v78 + 8] )
          {
LABEL_101:
            v79 = v171;
LABEL_102:
            v80 = lit + 8;
            if ( v74 > (unsigned __int64)(lit + 8) )
              v80 = (BYTE *)v74;
            v81 = v80 - lit - 1;
            if ( (((unsigned __int8)((unsigned int)v81 >> 3) + 1) & 7) != 0 )
            {
              v82 = 0;
              v83 = 0;
              do
              {
                *(_QWORD *)&lit[8 * v82] = *(_QWORD *)(v25 + 8 * v82);
                v83 -= 8;
                ++v82;
              }
              while ( (((unsigned __int8)((unsigned int)v81 >> 3) + 1) & 7) != v82 );
              lit -= v83;
              v25 -= v83;
            }
            if ( v81 >= 0x38 )
            {
              v84 = 0;
              do
              {
                *(_QWORD *)&lit[v84] = *(_QWORD *)(v25 + v84);
                *(_QWORD *)&lit[v84 + 8] = *(_QWORD *)(v25 + v84 + 8);
                *(_QWORD *)&lit[v84 + 16] = *(_QWORD *)(v25 + v84 + 16);
                *(_QWORD *)&lit[v84 + 24] = *(_QWORD *)(v25 + v84 + 24);
                *(_QWORD *)&lit[v84 + 32] = *(_QWORD *)(v25 + v84 + 32);
                *(_QWORD *)&lit[v84 + 40] = *(_QWORD *)(v25 + v84 + 40);
                *(_QWORD *)&lit[v84 + 48] = *(_QWORD *)(v25 + v84 + 48);
                *(_QWORD *)&lit[v84 + 56] = *(_QWORD *)(v25 + v84 + 56);
                v85 = (unsigned __int64)&lit[v84 + 64];
                v84 += 64;
              }
              while ( v85 < v74 );
            }
            goto LABEL_118;
          }
          v86 = v77 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v77 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v26 = 0;
            if ( (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_116;
          }
          else
          {
            v87 = (__int64)&v21[-v73 - v168 + 48];
            v88 = (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v26 = 0;
            do
            {
              v89 = *(_OWORD *)(v87 + 8 * v26 - 32);
              *(_OWORD *)&lit[8 * v26] = *(_OWORD *)&v21[8 * v26 + -v73 - v168];
              *(_OWORD *)&lit[8 * v26 + 16] = v89;
              v90 = *(_OWORD *)(v87 + 8 * v26);
              *(_OWORD *)&lit[8 * v26 + 32] = *(_OWORD *)(v87 + 8 * v26 - 16);
              *(_OWORD *)&lit[8 * v26 + 48] = v90;
              v26 += 8;
              v88 += 2LL;
            }
            while ( v88 );
            if ( (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_116:
              v91 = *(_OWORD *)(v25 + 8 * v26 + 16);
              *(_OWORD *)&lit[8 * v26] = *(_OWORD *)(v25 + 8 * v26);
              *(_OWORD *)&lit[8 * v26 + 16] = v91;
            }
          }
          v79 = v171;
          if ( v77 != v86 )
          {
            lit += 8 * v86;
            v25 += 8 * v86;
            goto LABEL_102;
          }
LABEL_118:
          v92 = v177 + v168 - 3;
          ctx->seqStore.lit += v73;
          if ( v73 <= 0xFFFF )
          {
            sequences = ctx->seqStore.sequences;
          }
          else
          {
            ctx->seqStore.longLengthID = 1;
            sequences = ctx->seqStore.sequences;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
          }
          base = v163;
          v15 = v161;
          v94 = v159;
          sequences->litLength = v73;
          sequences->offset = v170 + 3;
          if ( v92 >= 0x10000 )
          {
            ctx->seqStore.longLengthID = 2;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
          }
          sequences->matchLength = v92;
          ctx->seqStore.sequences = sequences + 1;
          bucketOffsets = ctx->ldmState.bucketOffsets;
          ctx->ldmState.hashTable[v185 + bucketOffsets[v79]] = (ldmEntry_t)((v181 << 32) | v175);
          bucketOffsets[v79] = v162 & (bucketOffsets[v79] + 1);
          v27 = &v21[v177];
          if ( &v21[v177] >= v176 )
            goto LABEL_188;
          if ( v177 >= 2 )
          {
            v96 = v21 + 1;
            v97 = v177 - 1;
            do
            {
              v22 = v96[v189] - 0x30E44323485A9B9DLL * (v22 - ctx->ldmState.hashPower * (*(v96 - 1) + 10LL)) + 10;
              if ( (v94 & (unsigned int)(v22 >> v182)) == v94 )
              {
                v98 = 0;
                if ( v161 )
                  v98 = (unsigned int)(v22 >> v178);
                v99 = ctx->ldmState.bucketOffsets;
                ctx->ldmState.hashTable[(v98 << v180) + v99[v98]] = (ldmEntry_t)((v22 >> v179 << 32)
                                                                               | (unsigned int)((_DWORD)v96
                                                                                              - (_DWORD)v163));
                v99[v98] = v162 & (v99[v98] + 1);
                v94 = v159;
              }
              ++v96;
              --v97;
            }
            while ( v97 );
          }
          v21 = v27 - 1;
          v100 = ctx->seqStore.repToConfirm[1];
          if ( !v100 )
          {
LABEL_188:
            src = v27;
            goto LABEL_189;
          }
          while ( 2 )
          {
            if ( v100 > (int)v27 - (int)v190 || *(_DWORD *)v27 != *(_DWORD *)&v27[-v100] )
              goto LABEL_188;
            v102 = (char *)(v27 + 4);
            if ( v18 <= (unsigned __int64)(v27 + 4) )
            {
              v104 = &v27[-v100 + 4];
              v103 = (char *)(v27 + 4);
              if ( v102 < v187 )
              {
LABEL_144:
                if ( *(_DWORD *)v104 == *(_DWORD *)v103 )
                {
                  v103 += 4;
                  v104 += 4;
                }
              }
            }
            else
            {
              v103 = (char *)(v27 + 4);
              do
              {
                if ( *(_QWORD *)&v103[-v100] != *(_QWORD *)v103 )
                {
                  _BitScanForward64(&v105, *(_QWORD *)&v103[-v100] ^ *(_QWORD *)v103);
                  v103 += v105 >> 3;
                  goto LABEL_154;
                }
                v103 += 8;
              }
              while ( (unsigned __int64)v103 < v18 );
              v104 = (unsigned __int8 *)&v103[-v100];
              if ( v103 < v187 )
                goto LABEL_144;
            }
            if ( v103 < v186 && *(_WORD *)v104 == *(_WORD *)v103 )
            {
              v103 += 2;
              v104 += 2;
            }
            if ( v103 < v172 && *v104 == *v103 )
              ++v103;
LABEL_154:
            v106 = (char *)(v103 - v102);
            ctx->seqStore.repToConfirm[1] = ctx->seqStore.repToConfirm[0];
            ctx->seqStore.repToConfirm[0] = v100;
            v107 = ctx->seqStore.lit;
            v108 = v107 + 8;
            v109 = v107 + 8;
            if ( v107 >= v107 + 8 )
              v109 = ctx->seqStore.lit;
            v110 = ((unsigned __int64)(v109 - v107 - 1) >> 3) + 1;
            v111 = ctx->seqStore.lit;
            v112 = v27;
            if ( v110 < 4 )
              goto LABEL_168;
            if ( v107 > v108 )
              v108 = ctx->seqStore.lit;
            v113 = (v108 - v107 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v107 < &v27[v113 + 8] && (v111 = ctx->seqStore.lit, v112 = v27, v27 < &v107[v113 + 8]) )
            {
LABEL_168:
              v119 = v111 + 8;
              if ( v107 > v111 + 8 )
                v119 = v107;
              v120 = v119 - v111 - 1;
              if ( (((unsigned __int8)((unsigned int)v120 >> 3) + 1) & 7) != 0 )
              {
                v121 = 0;
                v122 = 0;
                do
                {
                  *(_QWORD *)&v111[8 * v121] = *(_QWORD *)&v112[8 * v121];
                  v122 -= 8;
                  ++v121;
                }
                while ( (((unsigned __int8)((unsigned int)v120 >> 3) + 1) & 7) != v121 );
                v111 -= v122;
                v112 -= v122;
              }
              if ( v120 >= 0x38 )
              {
                v123 = 0;
                do
                {
                  *(_QWORD *)&v111[v123] = *(_QWORD *)&v112[v123];
                  *(_QWORD *)&v111[v123 + 8] = *(_QWORD *)&v112[v123 + 8];
                  *(_QWORD *)&v111[v123 + 16] = *(_QWORD *)&v112[v123 + 16];
                  *(_QWORD *)&v111[v123 + 24] = *(_QWORD *)&v112[v123 + 24];
                  *(_QWORD *)&v111[v123 + 32] = *(_QWORD *)&v112[v123 + 32];
                  *(_QWORD *)&v111[v123 + 40] = *(_QWORD *)&v112[v123 + 40];
                  *(_QWORD *)&v111[v123 + 48] = *(_QWORD *)&v112[v123 + 48];
                  *(_QWORD *)&v111[v123 + 56] = *(_QWORD *)&v112[v123 + 56];
                  v124 = (unsigned __int64)&v111[v123 + 64];
                  v123 += 64;
                }
                while ( v124 < (unsigned __int64)v107 );
              }
            }
            else
            {
              v114 = v110 & 0x3FFFFFFFFFFFFFFCLL;
              if ( (v110 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v101 = 0;
                if ( (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_165;
              }
              else
              {
                v115 = (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v101 = 0;
                do
                {
                  v116 = *(_OWORD *)&v27[8 * v101 + 16];
                  *(_OWORD *)&v107[8 * v101] = *(_OWORD *)&v27[8 * v101];
                  *(_OWORD *)&v107[8 * v101 + 16] = v116;
                  v117 = *(_OWORD *)&v27[8 * v101 + 48];
                  *(_OWORD *)&v107[8 * v101 + 32] = *(_OWORD *)&v27[8 * v101 + 32];
                  *(_OWORD *)&v107[8 * v101 + 48] = v117;
                  v101 += 8;
                  v115 += 2LL;
                }
                while ( v115 );
                if ( (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_165:
                  v118 = *(_OWORD *)&v27[8 * v101 + 16];
                  *(_OWORD *)&v107[8 * v101] = *(_OWORD *)&v27[8 * v101];
                  *(_OWORD *)&v107[8 * v101 + 16] = v118;
                }
              }
              if ( v110 != v114 )
              {
                v111 = &v107[8 * v114];
                v112 = &v27[8 * v114];
                goto LABEL_168;
              }
            }
            v125 = (__int64)(v106 + 4);
            v126 = (unsigned __int64)(v106 + 1);
            v127 = ctx->seqStore.sequences;
            v127->litLength = 0;
            v127->offset = 1;
            if ( v126 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v127 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v127->matchLength = v126;
            ctx->seqStore.sequences = v127 + 1;
            src = &v27[v125];
            base = v163;
            v15 = v161;
            if ( &v27[v125] >= v176 )
            {
              v27 += v125;
              goto LABEL_189;
            }
            if ( v125 > 0 )
            {
              do
              {
                v128 = *v21;
                v21 = v27;
                v22 = v27[v189] - 0x30E44323485A9B9DLL * (v22 - ctx->ldmState.hashPower * (v128 + 10)) + 10;
                if ( (v159 & (unsigned int)(v22 >> v182)) == v159 )
                {
                  v129 = 0;
                  if ( v161 )
                    v129 = (unsigned int)(v22 >> v178);
                  v130 = ctx->ldmState.bucketOffsets;
                  ctx->ldmState.hashTable[(v129 << v180) + v130[v129]] = (ldmEntry_t)((v22 >> v179 << 32)
                                                                                    | (unsigned int)((_DWORD)v27 - (_DWORD)v163));
                  v130[v129] = v162 & (v130[v129] + 1);
                }
                ++v27;
                --v125;
              }
              while ( v125 );
            }
            v21 = (unsigned __int8 *)src - 1;
            v100 = ctx->seqStore.repToConfirm[1];
            v27 = (unsigned __int8 *)src;
            if ( !v100 )
              goto LABEL_189;
            continue;
          }
        }
        v4 = ctx;
        v63 = ctx->ldmState.bucketOffsets;
        v29[v63[v171]] = (ldmEntry_t)((v181 << 32) | v175);
        v63[v171] = v162 & (v63[v171] + 1);
        v27 = v21 + 1;
        base = v163;
        v15 = v161;
      }
      else
      {
        v27 = v21 + 1;
      }
LABEL_189:
      v23 = v21;
      v21 = v27;
      v131 = v27 < v176;
      v3 = v166;
      minMatchLength = v188;
      v19 = v197;
      v20 = v196;
      if ( !v131 )
      {
        v132 = v4->base;
        v3 = (unsigned __int8 *)src;
        v133 = p_nextToUpdate;
        v13 = v172;
        goto LABEL_192;
      }
    }
    v60 = 0;
    v22 = 0;
    if ( !v19 )
      goto LABEL_13;
LABEL_80:
    v64 = &v3[v60];
    for ( i = 0; i != v19; ++i )
      v22 = v64[i] - 0x30E44323485A9B9DLL * v22 + 10;
    goto LABEL_13;
  }
  v133 = &ctx->nextToUpdate;
  v132 = base;
LABEL_192:
  rep[2] = repToConfirm[2];
  *(_QWORD *)rep = *(_QWORD *)repToConfirm;
  v167 = (char *)v3;
  v134 = (_DWORD)v3 - (_DWORD)v132;
  v135 = *v133;
  if ( (int)v135 + 1024 < (unsigned int)((_DWORD)v3 - (_DWORD)v132) )
  {
    v136 = 512;
    if ( v134 - (unsigned int)v135 - 1024 < 0x200 )
      v136 = v134 - v135 - 1024;
    v135 = v134 - v136;
    *v133 = v135;
  }
  v137 = v4->appliedParams.cParams.searchLength;
  v138 = v4->appliedParams.cParams.strategy;
  if ( v138 == ZSTD_dfast )
  {
    v165 = v133;
    v146 = &v132[(unsigned int)v135];
    v135 = (unsigned __int64)v3;
    v147 = v3 - 8;
    if ( v146 <= (const BYTE *)v167 - 8 )
    {
      v148 = ctx->hashTable;
      v149 = ctx->chainTable;
      v150 = ctx->appliedParams.cParams.chainLog;
      base = (const BYTE *)(32 - v150);
      v151 = 64 - ctx->appliedParams.cParams.hashLog;
      v152 = 64 - v150;
      v153 = v137 - 5;
      do
      {
        v154 = (_DWORD)v146 - (_DWORD)v132;
        switch ( v153 )
        {
          case 0u:
            v155 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v146;
            goto LABEL_217;
          case 1u:
            v155 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v146;
            goto LABEL_217;
          case 2u:
            v155 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v146;
            goto LABEL_217;
          case 3u:
            v155 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v146;
LABEL_217:
            v156 = v155 >> v152;
            break;
          default:
            v156 = (unsigned int)(-1640531535 * *(_DWORD *)v146) >> (char)base;
            break;
        }
        v149[v156] = v154;
        v135 = v151;
        v148[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v146) >> v151] = v154;
        v146 += 3;
      }
      while ( v146 <= v147 );
    }
    goto LABEL_219;
  }
  if ( v138 == ZSTD_fast )
  {
    v165 = v133;
    v139 = &v132[(unsigned int)v135];
    v135 = (unsigned __int64)v167;
    if ( v139 <= (const BYTE *)v167 - 8 )
    {
      v140 = ctx->hashTable;
      v141 = ctx->appliedParams.cParams.hashLog;
      base = (const BYTE *)(32 - v141);
      v142 = 64 - v141;
      v143 = v137 - 5;
      do
      {
        switch ( v143 )
        {
          case 0u:
            v144 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v139;
            goto LABEL_206;
          case 1u:
            v144 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v139;
            goto LABEL_206;
          case 2u:
            v144 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v139;
            goto LABEL_206;
          case 3u:
            v144 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v139;
LABEL_206:
            v135 = v142;
            v145 = v144 >> v142;
            break;
          default:
            v135 = (unsigned int)base;
            v145 = (unsigned int)(-1640531535 * *(_DWORD *)v139) >> (char)base;
            break;
        }
        v140[v145] = (_DWORD)v139 - (_DWORD)v132;
        v139 += 3;
      }
      while ( v139 <= (const BYTE *)v167 - 8 );
    }
LABEL_219:
    *v165 = v134;
    v13 = v172;
    v4 = ctx;
  }
  v157 = v4;
  result = ((__int64 (__fastcall *)(ZSTD_CCtx *, char *, signed __int64, unsigned __int64, const BYTE *))v184)(
             v4,
             v167,
             v13 - v167,
             v135,
             base);
  v157->nextToUpdate = (_DWORD)v13 - (_DWORD)v163;
  rep[2] = v192;
  *(_QWORD *)rep = v191;
  return result;
}


// Address: 0x13b4d80 | Name: ZSTD_compressBlock_ldm_extDict
size_t __fastcall ZSTD_compressBlock_ldm_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r15
  U32 hashLog; // edi
  U32 bucketSizeLog; // r13d
  unsigned int hashEveryLog; // r11d
  unsigned __int64 minMatchLength; // rbx
  const BYTE *base; // r12
  unsigned __int64 dictBase; // r8
  unsigned __int64 dictLimit; // r14
  U64 hashPower; // rax
  __int64 v12; // rcx
  unsigned __int8 *v13; // r10
  char *v14; // rdx
  U32 v15; // edi
  int v16; // r9d
  char v17; // al
  unsigned __int64 v18; // rcx
  unsigned __int8 *v19; // rdi
  unsigned __int64 v20; // r13
  unsigned __int8 *v21; // rax
  char *v22; // r11
  unsigned __int64 lit; // rcx
  unsigned __int64 v24; // r15
  __int64 v25; // rbp
  unsigned __int64 v26; // rbx
  __int64 v27; // rcx
  ldmEntry_t *v28; // rcx
  unsigned __int64 v29; // r15
  ldmEntry_t *v30; // rax
  unsigned int v31; // edx
  __int64 offset; // rcx
  const BYTE *v33; // rdi
  char *v34; // r9
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // r12
  unsigned __int8 *v37; // r8
  unsigned __int64 v38; // rdx
  unsigned __int8 *v39; // r14
  char *v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rbx
  __int64 v43; // rbp
  const BYTE *v44; // rcx
  _BYTE *v45; // rdi
  char *v46; // rdi
  bool v47; // cc
  ldmEntry_t *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  U32 v51; // r14d
  const BYTE *v52; // r12
  int v53; // edx
  U32 nextToUpdate; // eax
  unsigned int v55; // ecx
  unsigned __int8 *v56; // r15
  __int64 searchLength; // r9
  __int64 strategy; // rcx
  char *v59; // rdi
  U32 *v60; // r11
  unsigned int v61; // eax
  char v62; // r10
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rax
  BYTE *v66; // rcx
  unsigned __int8 *v67; // rax
  __int64 i; // rcx
  char *v69; // rdi
  U32 *hashTable; // r14
  unsigned int chainLog; // eax
  int v72; // edx
  char v73; // r10
  unsigned __int64 v74; // rbx
  int v75; // eax
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // r10
  unsigned __int64 v79; // rsi
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // rsi
  unsigned __int64 v83; // rsi
  unsigned __int64 v84; // rsi
  __int64 v85; // rbx
  __int64 v86; // rbp
  __int64 v87; // rsi
  unsigned __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // rdi
  unsigned __int64 v91; // rbx
  __int128 v92; // xmm1
  __int128 v93; // xmm1
  __int128 v94; // xmm1
  unsigned __int64 v95; // rcx
  seqDef *sequences; // rdx
  BYTE *bucketOffsets; // rcx
  unsigned int v98; // edx
  unsigned __int64 v99; // rbx
  __int64 v100; // rbp
  __int64 v101; // rdx
  BYTE *v102; // rsi
  U32 v103; // r8d
  unsigned int v104; // ecx
  bool v105; // al
  const BYTE *v106; // rsi
  const BYTE *v107; // rdx
  __int64 v108; // rdi
  char *v109; // r11
  unsigned __int64 v110; // r9
  char *v111; // rdx
  unsigned __int64 v112; // rcx
  _DWORD *v113; // rdi
  _DWORD *v114; // rsi
  unsigned __int64 v115; // rax
  char *v116; // r10
  unsigned __int64 v117; // rax
  char *v118; // rdx
  unsigned __int64 v119; // rdx
  unsigned __int64 v120; // rdi
  unsigned __int64 v121; // rbp
  unsigned __int64 v122; // rbp
  unsigned __int64 v123; // rsi
  unsigned __int64 v124; // rax
  unsigned __int64 v125; // rdi
  __int64 v126; // r8
  unsigned __int64 v127; // rax
  __int128 v128; // xmm1
  __int128 v129; // xmm1
  __int128 v130; // xmm1
  unsigned __int64 v131; // r8
  unsigned __int64 v132; // r8
  __int64 v133; // rbp
  __int64 v134; // rcx
  __int64 v135; // rdi
  unsigned __int64 v136; // rcx
  __int64 v137; // rdx
  unsigned __int64 v138; // r10
  seqDef *v139; // rax
  __int64 v140; // rax
  __int64 v141; // rbx
  BYTE *v142; // rbp
  __int64 v143; // rcx
  const BYTE *v144; // rdx
  bool v145; // cf
  const BYTE *v146; // r13
  U32 *v147; // rdi
  int v148; // r9d
  U32 v149; // eax
  int v150; // edx
  unsigned int v151; // ebx
  unsigned __int64 v152; // rcx
  const BYTE *v153; // rsi
  const BYTE *v154; // rbp
  U32 *v155; // rax
  unsigned int v156; // ecx
  unsigned int v157; // r14d
  unsigned int v158; // ebx
  unsigned __int64 v159; // rdi
  unsigned __int64 v160; // rdi
  char *v161; // rax
  char *v162; // rbp
  U32 *v163; // r11
  U32 *chainTable; // r12
  unsigned int v165; // ecx
  unsigned int v166; // edx
  char v167; // r10
  unsigned int v168; // ebx
  int v169; // esi
  unsigned __int64 v170; // rdi
  unsigned __int64 v171; // rdi
  int v172; // ebx
  size_t result; // rax
  int v174; // [rsp+Ch] [rbp-19Ch]
  char *v175; // [rsp+10h] [rbp-198h]
  char *v176; // [rsp+18h] [rbp-190h]
  unsigned __int64 v177; // [rsp+20h] [rbp-188h]
  ZSTD_CCtx *v178; // [rsp+28h] [rbp-180h]
  char v179; // [rsp+30h] [rbp-178h]
  int v180; // [rsp+34h] [rbp-174h]
  U32 v181; // [rsp+34h] [rbp-174h]
  __int64 lowLimit; // [rsp+38h] [rbp-170h]
  U32 v183; // [rsp+44h] [rbp-164h]
  unsigned __int8 *v184; // [rsp+48h] [rbp-160h]
  const void *v185; // [rsp+48h] [rbp-160h]
  ldmEntry_t *v186; // [rsp+50h] [rbp-158h]
  U32 v187; // [rsp+50h] [rbp-158h]
  __int64 v188; // [rsp+58h] [rbp-150h]
  const BYTE *v189; // [rsp+60h] [rbp-148h]
  unsigned int v190; // [rsp+68h] [rbp-140h]
  U32 *p_nextToUpdate; // [rsp+70h] [rbp-138h]
  U32 *v192; // [rsp+70h] [rbp-138h]
  const BYTE *v193; // [rsp+78h] [rbp-130h]
  const BYTE *v194; // [rsp+80h] [rbp-128h]
  char *v195; // [rsp+88h] [rbp-120h]
  char v196; // [rsp+88h] [rbp-120h]
  unsigned __int64 v197; // [rsp+90h] [rbp-118h]
  U32 *rep; // [rsp+98h] [rbp-110h]
  __int64 v199; // [rsp+A0h] [rbp-108h]
  unsigned __int64 v200; // [rsp+A8h] [rbp-100h]
  __int64 v201; // [rsp+B0h] [rbp-F8h]
  char v202; // [rsp+B8h] [rbp-F0h]
  char v203; // [rsp+C0h] [rbp-E8h]
  char v204; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 v205; // [rsp+D0h] [rbp-D8h]
  char v206; // [rsp+D8h] [rbp-D0h]
  U32 *repToConfirm; // [rsp+E0h] [rbp-C8h]
  ZSTD_blockCompressor v208; // [rsp+E8h] [rbp-C0h]
  unsigned int v209; // [rsp+F0h] [rbp-B8h]
  char *v210; // [rsp+F8h] [rbp-B0h]
  char *v211; // [rsp+100h] [rbp-A8h]
  unsigned __int64 v212; // [rsp+108h] [rbp-A0h]
  char *v213; // [rsp+110h] [rbp-98h]
  const BYTE *v214; // [rsp+118h] [rbp-90h]
  __int64 v215; // [rsp+120h] [rbp-88h]
  __int64 v216; // [rsp+128h] [rbp-80h]
  U32 v217; // [rsp+130h] [rbp-78h]
  unsigned __int64 v218; // [rsp+138h] [rbp-70h]
  __int64 v219; // [rsp+140h] [rbp-68h]
  U64 v220; // [rsp+148h] [rbp-60h]
  ldmEntry_t *v221; // [rsp+150h] [rbp-58h]
  __int64 v222; // [rsp+158h] [rbp-50h]
  unsigned __int64 v223; // [rsp+160h] [rbp-48h]
  const BYTE *v224; // [rsp+170h] [rbp-38h]

  v3 = ctx;
  hashLog = ctx->appliedParams.ldmParams.hashLog;
  bucketSizeLog = v3->appliedParams.ldmParams.bucketSizeLog;
  hashEveryLog = v3->appliedParams.ldmParams.hashEveryLog;
  minMatchLength = v3->appliedParams.ldmParams.minMatchLength;
  base = v3->base;
  dictBase = (unsigned __int64)v3->dictBase;
  dictLimit = v3->dictLimit;
  hashPower = v3->ldmState.hashPower;
  lowLimit = v3->lowLimit;
  v208 = off_28AF470[1][v3->appliedParams.cParams.strategy];
  v217 = v3->seqStore.rep[2];
  v216 = *(_QWORD *)v3->seqStore.rep;
  *(_QWORD *)v3->seqStore.repToConfirm = v216;
  v12 = 8;
  if ( minMatchLength > 8 )
    v12 = (unsigned int)minMatchLength;
  v3->seqStore.repToConfirm[2] = v3->seqStore.rep[2];
  v13 = (unsigned __int8 *)src + srcSize;
  v14 = (char *)src + srcSize - v12;
  repToConfirm = v3->seqStore.repToConfirm;
  rep = v3->seqStore.rep;
  v176 = (char *)v13;
  v178 = v3;
  v193 = base;
  if ( &v13[-v12] > src )
  {
    v220 = hashPower;
    v15 = hashLog - bucketSizeLog;
    v214 = (const BYTE *)(dictBase + dictLimit);
    v16 = ~(-1 << hashEveryLog);
    v224 = (const BYTE *)(dictBase + lowLimit);
    v194 = &base[dictLimit];
    v219 = (unsigned int)(1 << bucketSizeLog);
    v17 = 32 - v15;
    v183 = v15;
    v202 = 64 - v15;
    v213 = (char *)(v13 - 7);
    v211 = (char *)(v13 - 3);
    v210 = (char *)(v13 - 1);
    v204 = bucketSizeLog;
    v179 = ~(unsigned __int8)(-1 << bucketSizeLog);
    v203 = 32 - v15;
    if ( 32 - v15 < hashEveryLog )
      v17 = hashEveryLog;
    p_nextToUpdate = &v3->nextToUpdate;
    v206 = v17 - hashEveryLog;
    v212 = minMatchLength & 3;
    v18 = minMatchLength - v212;
    v215 = (unsigned int)(minMatchLength - 1);
    v218 = minMatchLength - 1;
    v19 = (unsigned __int8 *)src;
    v184 = (unsigned __int8 *)src;
    v20 = 0;
    v21 = 0;
    v197 = minMatchLength;
    v189 = (const BYTE *)dictBase;
    v190 = dictLimit;
    v22 = v14;
    v223 = minMatchLength - v212;
    v174 = v16;
    v175 = v14;
    while ( 1 )
    {
      v177 = (unsigned __int64)v19;
      if ( v19 == v184 )
      {
        if ( (_DWORD)minMatchLength )
        {
          if ( v218 >= 3 )
          {
            v63 = 0;
            v20 = 0;
            do
            {
              v20 = 0xCF1BBCDCB7A56463LL
                  * (v184[v63 + 2]
                   - 0x30E44323485A9B9DLL
                   * (v184[v63 + 1] - 0x30E44323485A9B9DLL * (0xCF1BBCDCB7A56463LL * v20 + v184[v63] + 10) + 10)
                   + 10)
                  + v184[v63 + 3]
                  + 10;
              v63 += 4;
            }
            while ( v18 != v63 );
            if ( !v212 )
              goto LABEL_14;
LABEL_111:
            v67 = &v184[v63];
            for ( i = 0; i != v212; ++i )
              v20 = v67[i] - 0x30E44323485A9B9DLL * v20 + 10;
            goto LABEL_14;
          }
          v63 = 0;
          v20 = 0;
          if ( v212 )
            goto LABEL_111;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        v20 = v21[minMatchLength] - 0x30E44323485A9B9DLL * (v20 - v220 * (*v21 + 10LL)) + 10;
      }
LABEL_14:
      if ( (v16 & (unsigned int)(v20 >> v206)) != v16 )
      {
        v26 = (unsigned __int64)v19;
        dictLimit = (unsigned __int64)(v19 + 1);
        goto LABEL_248;
      }
      v26 = (unsigned __int64)v19;
      v27 = (unsigned int)(v20 >> v202);
      if ( !v183 )
        v27 = 0;
      v209 = (_DWORD)v19 - (_DWORD)base;
      v180 = (_DWORD)v19 - (_DWORD)base;
      v199 = v27;
      v205 = v20 >> v203;
      v222 = v27 << v204;
      v28 = &v3->ldmState.hashTable[v222];
      v29 = (unsigned __int64)&v28[v219];
      v201 = 0;
      v188 = 0;
      v186 = 0;
      v221 = v28;
      v30 = v28;
      v195 = 0;
      v31 = lowLimit;
      v200 = v29;
      do
      {
        offset = v30->offset;
        v33 = base;
        if ( (unsigned int)offset < (unsigned int)dictLimit )
          v33 = (const BYTE *)dictBase;
        v34 = (char *)v13;
        if ( (unsigned int)offset < (unsigned int)dictLimit )
          v34 = (char *)v214;
        v35 = (unsigned __int64)v194;
        if ( (unsigned int)offset < (unsigned int)dictLimit )
          v35 = (unsigned __int64)v224;
        if ( (unsigned int)offset > v31 && v30->checksum == (_DWORD)v205 )
        {
          v36 = (unsigned __int64)&v33[offset];
          v37 = (unsigned __int8 *)(v26 + v34 - (char *)&v33[offset]);
          if ( v37 >= v13 )
            v37 = v13;
          v38 = (unsigned __int64)&v33[offset];
          v39 = (unsigned __int8 *)v26;
          if ( (unsigned __int64)(v37 - 7) <= v26 )
          {
LABEL_32:
            if ( v39 < v37 - 3 && *(_DWORD *)v38 == *(_DWORD *)v39 )
            {
              v39 += 4;
              v38 += 4LL;
            }
            if ( v39 < v37 - 1 && *(_WORD *)v38 == *(_WORD *)v39 )
            {
              v39 += 2;
              v38 += 2LL;
            }
            v13 = (unsigned __int8 *)v176;
            if ( v39 < v37 && *(_BYTE *)v38 == *v39 )
              ++v39;
          }
          else
          {
            v39 = (unsigned __int8 *)v26;
            v38 = (unsigned __int64)&v33[offset];
            while ( *(_QWORD *)v38 == *(_QWORD *)v39 )
            {
              v39 += 8;
              v38 += 8LL;
              if ( v39 >= v37 - 7 )
                goto LABEL_32;
            }
            _BitScanForward64(&v38, *(_QWORD *)v38 ^ *(_QWORD *)v39);
            v39 += v38 >> 3;
            v13 = (unsigned __int8 *)v176;
          }
          dictBase = (unsigned __int64)v189;
          v40 = (char *)&v39[-v26];
          if ( &v39[v36 - v26] != (unsigned __int8 *)v34 )
          {
            if ( (unsigned __int64)v40 < v197 )
              goto LABEL_45;
LABEL_65:
            if ( v177 <= (unsigned __int64)src )
            {
              v43 = 0;
              base = v193;
              LODWORD(dictLimit) = v190;
              v29 = v200;
            }
            else
            {
              v43 = 0;
              v47 = v36 <= v35;
              base = v193;
              LODWORD(dictLimit) = v190;
              v29 = v200;
              if ( !v47 )
              {
                v44 = &v33[offset - 1];
                v45 = (_BYTE *)(v177 - 1);
                v43 = 0;
                do
                {
                  if ( *v45 != *v44 )
                    break;
                  ++v43;
                  if ( v45 <= src )
                    break;
                  --v45;
                  v47 = (unsigned __int64)v44-- <= v35;
                }
                while ( !v47 );
              }
            }
            v46 = v195;
            v47 = &v40[v43] <= v195;
            if ( &v40[v43] > v195 )
              v46 = &v40[v43];
            v195 = v46;
            v48 = v186;
            if ( !v47 )
              v48 = v30;
            v186 = v48;
            v49 = v188;
            if ( !v47 )
              v49 = v43;
            v188 = v49;
            v50 = v201;
            if ( !v47 )
              v50 = (__int64)v40;
            v201 = v50;
            v31 = lowLimit;
            v26 = v177;
            goto LABEL_82;
          }
          if ( v213 <= (char *)v39 )
          {
            v41 = (unsigned __int64)v194;
            if ( v39 < (unsigned __int8 *)v211 )
              goto LABEL_51;
LABEL_55:
            v42 = v177;
          }
          else
          {
            v41 = (unsigned __int64)v194;
            do
            {
              if ( *(_QWORD *)v41 != *(_QWORD *)v39 )
              {
                _BitScanForward64(&v41, *(_QWORD *)v41 ^ *(_QWORD *)v39);
                v39 += v41 >> 3;
                v42 = v177;
                goto LABEL_64;
              }
              v39 += 8;
              v41 += 8LL;
            }
            while ( v39 < (unsigned __int8 *)v213 );
            if ( v39 >= (unsigned __int8 *)v211 )
              goto LABEL_55;
LABEL_51:
            v42 = v177;
            if ( *(_DWORD *)v41 == *(_DWORD *)v39 )
            {
              v39 += 4;
              v41 += 4LL;
              if ( v39 >= (unsigned __int8 *)v210 )
                goto LABEL_59;
              goto LABEL_57;
            }
          }
          if ( v39 >= (unsigned __int8 *)v210 )
          {
LABEL_59:
            if ( v39 < v13 && *(_BYTE *)v41 == *v39 )
              ++v39;
LABEL_64:
            v40 = (char *)&v39[-v42];
            if ( (unsigned __int64)&v39[-v42] < v197 )
            {
LABEL_45:
              base = v193;
              LODWORD(dictLimit) = v190;
              v31 = lowLimit;
              v26 = v177;
              v29 = v200;
              goto LABEL_82;
            }
            goto LABEL_65;
          }
LABEL_57:
          if ( *(_WORD *)v41 == *(_WORD *)v39 )
          {
            v39 += 2;
            v41 += 2LL;
          }
          goto LABEL_59;
        }
LABEL_82:
        ++v30;
      }
      while ( (unsigned __int64)v30 < v29 );
      if ( v186 )
      {
        v51 = v180 - v186->offset;
        rep[2] = repToConfirm[2];
        *(_QWORD *)rep = *(_QWORD *)repToConfirm;
        v52 = v178->base;
        v53 = (_DWORD)src - (_DWORD)v52;
        nextToUpdate = v178->nextToUpdate;
        if ( nextToUpdate + 1024 < (int)src - (int)v52 )
        {
          v55 = v53 - nextToUpdate - 1024;
          if ( v55 >= 0x200 )
            v55 = 512;
          nextToUpdate = v53 - v55;
          *p_nextToUpdate = v53 - v55;
        }
        v56 = (unsigned __int8 *)(v26 - v188);
        searchLength = v178->appliedParams.cParams.searchLength;
        strategy = (unsigned int)v178->appliedParams.cParams.strategy;
        if ( (_DWORD)strategy == 2 )
        {
          v187 = (_DWORD)src - (_DWORD)v52;
          v181 = v51;
          v69 = (char *)&v52[nextToUpdate];
          if ( v69 <= (char *)src - 8 )
          {
            hashTable = v178->hashTable;
            dictBase = (unsigned __int64)v178->chainTable;
            chainLog = v178->appliedParams.cParams.chainLog;
            v196 = 32 - chainLog;
            v72 = 64 - v178->appliedParams.cParams.hashLog;
            v73 = 64 - chainLog;
            do
            {
              v75 = (_DWORD)v69 - (_DWORD)v52;
              switch ( (int)searchLength )
              {
                case 5:
                  v76 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v69;
                  goto LABEL_122;
                case 6:
                  v76 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v69;
                  goto LABEL_122;
                case 7:
                  v76 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v69;
                  goto LABEL_122;
                case 8:
                  v76 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v69;
LABEL_122:
                  v74 = v76 >> v73;
                  break;
                default:
                  v74 = (unsigned int)(-1640531535 * *(_DWORD *)v69) >> v196;
                  break;
              }
              *(_DWORD *)(dictBase + 4 * v74) = v75;
              hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v69) >> v72] = v75;
              v69 += 3;
            }
            while ( v69 <= (char *)src - 8 );
          }
LABEL_124:
          strategy = v187;
          *p_nextToUpdate = v187;
          v51 = v181;
        }
        else if ( (_DWORD)strategy == 1 )
        {
          v187 = (_DWORD)src - (_DWORD)v52;
          v181 = v51;
          v59 = (char *)&v52[nextToUpdate];
          if ( v59 <= (char *)src - 8 )
          {
            v60 = v178->hashTable;
            v61 = v178->appliedParams.cParams.hashLog;
            dictBase = 32 - v61;
            v62 = 64 - v61;
            do
            {
              switch ( (int)searchLength )
              {
                case 5:
                  v65 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v59;
                  goto LABEL_103;
                case 6:
                  v65 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v59;
                  goto LABEL_103;
                case 7:
                  v65 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v59;
                  goto LABEL_103;
                case 8:
                  v65 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v59;
LABEL_103:
                  v64 = v65 >> v62;
                  break;
                default:
                  v64 = (unsigned int)(-1640531535 * *(_DWORD *)v59) >> dictBase;
                  break;
              }
              v60[v64] = (_DWORD)v59 - (_DWORD)v52;
              v59 += 3;
            }
            while ( v59 <= (char *)src - 8 );
          }
          goto LABEL_124;
        }
        v77 = ((__int64 (__fastcall *)(ZSTD_CCtx *, const void *, signed __int64, __int64, unsigned __int64, __int64))v208)(
                v178,
                src,
                v56 - (_BYTE *)src,
                strategy,
                dictBase,
                searchLength);
        base = v193;
        v178->nextToUpdate = (_DWORD)v56 - (_DWORD)v193;
        v178->seqStore.repToConfirm[2] = v178->seqStore.repToConfirm[1];
        v178->seqStore.repToConfirm[1] = v178->seqStore.repToConfirm[0];
        v178->seqStore.repToConfirm[0] = v51;
        v24 = (unsigned __int64)&v56[-v77];
        lit = (unsigned __int64)v178->seqStore.lit;
        v78 = lit + v77;
        v79 = lit + 8;
        v80 = lit + 8;
        if ( lit + v77 > lit + 8 )
          v80 = lit + v77;
        v81 = ((v80 - lit - 1) >> 3) + 1;
        if ( v81 < 4 )
          goto LABEL_132;
        if ( v78 > v79 )
          v79 = lit + v77;
        v82 = (v79 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( lit < v177 + v82 - v77 - v188 + 8 && v24 < lit + v82 + 8 )
        {
LABEL_132:
          v16 = v174;
          v22 = v175;
LABEL_133:
          v83 = lit + 8;
          if ( v78 > lit + 8 )
            v83 = v78;
          v84 = v83 - lit - 1;
          if ( (((unsigned __int8)((unsigned int)v84 >> 3) + 1) & 7) != 0 )
          {
            v85 = 0;
            v86 = 0;
            do
            {
              *(_QWORD *)(lit + 8 * v85) = *(_QWORD *)(v24 + 8 * v85);
              v86 -= 8;
              ++v85;
            }
            while ( (((unsigned __int8)((unsigned int)v84 >> 3) + 1) & 7) != v85 );
            lit -= v86;
            v24 -= v86;
          }
          if ( v84 >= 0x38 )
          {
            v87 = 0;
            do
            {
              *(_QWORD *)(lit + v87) = *(_QWORD *)(v24 + v87);
              *(_QWORD *)(lit + v87 + 8) = *(_QWORD *)(v24 + v87 + 8);
              *(_QWORD *)(lit + v87 + 16) = *(_QWORD *)(v24 + v87 + 16);
              *(_QWORD *)(lit + v87 + 24) = *(_QWORD *)(v24 + v87 + 24);
              *(_QWORD *)(lit + v87 + 32) = *(_QWORD *)(v24 + v87 + 32);
              *(_QWORD *)(lit + v87 + 40) = *(_QWORD *)(v24 + v87 + 40);
              *(_QWORD *)(lit + v87 + 48) = *(_QWORD *)(v24 + v87 + 48);
              *(_QWORD *)(lit + v87 + 56) = *(_QWORD *)(v24 + v87 + 56);
              v88 = lit + v87 + 64;
              v87 += 64;
            }
            while ( v88 < v78 );
          }
          goto LABEL_149;
        }
        v89 = v81 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v81 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v25 = 0;
          v22 = v175;
          if ( (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_147;
        }
        else
        {
          v90 = v177 - v77 - v188 + 48;
          v91 = (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v25 = 0;
          v22 = v175;
          do
          {
            v92 = *(_OWORD *)(v90 + 8 * v25 - 32);
            *(_OWORD *)(lit + 8 * v25) = *(_OWORD *)(v177 - v77 - v188 + 8 * v25);
            *(_OWORD *)(lit + 8 * v25 + 16) = v92;
            v93 = *(_OWORD *)(v90 + 8 * v25);
            *(_OWORD *)(lit + 8 * v25 + 32) = *(_OWORD *)(v90 + 8 * v25 - 16);
            *(_OWORD *)(lit + 8 * v25 + 48) = v93;
            v25 += 8;
            v91 += 2LL;
          }
          while ( v91 );
          if ( (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_147:
            v94 = *(_OWORD *)(v24 + 8 * v25 + 16);
            *(_OWORD *)(lit + 8 * v25) = *(_OWORD *)(v24 + 8 * v25);
            *(_OWORD *)(lit + 8 * v25 + 16) = v94;
          }
        }
        v16 = v174;
        if ( v81 != v89 )
        {
          lit += 8 * v89;
          v24 += 8 * v89;
          goto LABEL_133;
        }
LABEL_149:
        v95 = v201 + v188 - 3;
        v3 = v178;
        v178->seqStore.lit += v77;
        if ( v77 <= 0xFFFF )
        {
          sequences = v178->seqStore.sequences;
        }
        else
        {
          v178->seqStore.longLengthID = 1;
          sequences = v178->seqStore.sequences;
          v178->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v178->seqStore.sequencesStart) >> 3;
        }
        v13 = (unsigned __int8 *)v176;
        v26 = v177;
        sequences->litLength = v77;
        sequences->offset = v51 + 3;
        if ( v95 >= 0x10000 )
        {
          v178->seqStore.longLengthID = 2;
          v178->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v178->seqStore.sequencesStart) >> 3;
        }
        sequences->matchLength = v95;
        v178->seqStore.sequences = sequences + 1;
        bucketOffsets = v178->ldmState.bucketOffsets;
        v178->ldmState.hashTable[v222 + bucketOffsets[v199]] = (ldmEntry_t)((v205 << 32) | v209);
        bucketOffsets[v199] = v179 & (bucketOffsets[v199] + 1);
        dictLimit = v177 + v201;
        if ( v177 + v201 < (unsigned __int64)v22 )
        {
          v98 = lowLimit;
          if ( v201 >= 2 )
          {
            v99 = v177 + 1;
            v100 = v201 - 1;
            do
            {
              v20 = *(unsigned __int8 *)(v99 + v215)
                  - 0x30E44323485A9B9DLL * (v20 - v178->ldmState.hashPower * (*(unsigned __int8 *)(v99 - 1) + 10LL))
                  + 10;
              if ( (v16 & (unsigned int)(v20 >> v206)) == v16 )
              {
                v101 = 0;
                if ( v183 )
                  v101 = (unsigned int)(v20 >> v202);
                v102 = v178->ldmState.bucketOffsets;
                v178->ldmState.hashTable[(v101 << v204) + v102[v101]] = (ldmEntry_t)((v20 >> v203 << 32)
                                                                                   | (unsigned int)(v99 - (_DWORD)v193));
                v102[v101] = v179 & (v102[v101] + 1);
                v98 = lowLimit;
              }
              ++v99;
              --v100;
            }
            while ( v100 );
          }
          v26 = dictLimit - 1;
          v103 = v178->seqStore.repToConfirm[1];
          v104 = dictLimit - (_DWORD)v193 - v103;
          v105 = v104 < v190;
          if ( v104 > v98 && v190 + ~v104 >= 3 )
          {
            v106 = v193;
            if ( v104 < v190 )
              v106 = v189;
            v107 = &v106[v104];
            while ( *(_DWORD *)v107 == *(_DWORD *)dictLimit )
            {
              v109 = (char *)v13;
              if ( v105 )
                v109 = (char *)v214;
              v110 = dictLimit + 4;
              v111 = (char *)(v107 + 4);
              v112 = dictLimit + v109 - v111 + 4;
              if ( v112 >= (unsigned __int64)v13 )
                v112 = (unsigned __int64)v13;
              v113 = v111;
              v114 = (_DWORD *)(dictLimit + 4);
              if ( v112 - 7 <= v110 )
              {
LABEL_178:
                if ( (unsigned __int64)v114 < v112 - 3 && *v113 == *v114 )
                {
                  ++v114;
                  ++v113;
                }
                if ( (unsigned __int64)v114 < v112 - 1 && *(_WORD *)v113 == *(_WORD *)v114 )
                {
                  v114 = (_DWORD *)((char *)v114 + 2);
                  v113 = (_DWORD *)((char *)v113 + 2);
                }
                if ( (unsigned __int64)v114 < v112 && *(_BYTE *)v113 == *(_BYTE *)v114 )
                  v114 = (_DWORD *)((char *)v114 + 1);
              }
              else
              {
                v114 = (_DWORD *)(dictLimit + 4);
                v113 = v111;
                while ( *(_QWORD *)v113 == *(_QWORD *)v114 )
                {
                  v114 += 2;
                  v113 += 2;
                  if ( (unsigned __int64)v114 >= v112 - 7 )
                    goto LABEL_178;
                }
                _BitScanForward64(&v115, *(_QWORD *)v113 ^ *(_QWORD *)v114);
                v114 = (_DWORD *)((char *)v114 + (v115 >> 3));
              }
              v116 = (char *)v114 - v110;
              if ( &v111[(_QWORD)v114 - v110] == v109 )
              {
                v117 = (unsigned __int64)v194;
                v118 = (char *)v114;
                if ( v213 <= (char *)v114 )
                {
LABEL_195:
                  if ( v118 < v211 && *(_DWORD *)v117 == *(_DWORD *)v118 )
                  {
                    v118 += 4;
                    v117 += 4LL;
                  }
                  v16 = v174;
                  v22 = v175;
                  if ( v118 < v210 && *(_WORD *)v117 == *(_WORD *)v118 )
                  {
                    v118 += 2;
                    v117 += 2LL;
                  }
                  if ( v118 < v176 && *(_BYTE *)v117 == *v118 )
                    ++v118;
                }
                else
                {
                  v118 = (char *)v114;
                  v117 = (unsigned __int64)v194;
                  while ( *(_QWORD *)v117 == *(_QWORD *)v118 )
                  {
                    v118 += 8;
                    v117 += 8LL;
                    if ( v118 >= v213 )
                      goto LABEL_195;
                  }
                  _BitScanForward64(&v117, *(_QWORD *)v117 ^ *(_QWORD *)v118);
                  v118 += v117 >> 3;
                  v16 = v174;
                  v22 = v175;
                }
                v116 += v118 - (char *)v114;
              }
              else
              {
                v16 = v174;
                v22 = v175;
              }
              v178->seqStore.repToConfirm[1] = v178->seqStore.repToConfirm[0];
              v178->seqStore.repToConfirm[0] = v103;
              v119 = (unsigned __int64)v178->seqStore.lit;
              v120 = v119 + 8;
              v121 = v119 + 8;
              if ( v119 >= v119 + 8 )
                v121 = (unsigned __int64)v178->seqStore.lit;
              v122 = ((v121 - v119 - 1) >> 3) + 1;
              v123 = (unsigned __int64)v178->seqStore.lit;
              v124 = dictLimit;
              if ( v122 < 4 )
                goto LABEL_221;
              if ( v119 > v120 )
                v120 = (unsigned __int64)v178->seqStore.lit;
              v125 = (v120 - v119 - 1) & 0xFFFFFFFFFFFFFFF8LL;
              if ( v119 < dictLimit + v125 + 8 )
              {
                v123 = (unsigned __int64)v178->seqStore.lit;
                v124 = dictLimit;
                if ( dictLimit < v119 + v125 + 8 )
                  goto LABEL_221;
              }
              v126 = v122 & 0x3FFFFFFFFFFFFFFCLL;
              if ( (v122 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v108 = 0;
                if ( (((unsigned __int8)(((v122 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_218;
              }
              else
              {
                v127 = (((unsigned __int8)(((v122 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v122 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v108 = 0;
                do
                {
                  v128 = *(_OWORD *)(dictLimit + 8 * v108 + 16);
                  *(_OWORD *)(v119 + 8 * v108) = *(_OWORD *)(dictLimit + 8 * v108);
                  *(_OWORD *)(v119 + 8 * v108 + 16) = v128;
                  v129 = *(_OWORD *)(dictLimit + 8 * v108 + 48);
                  *(_OWORD *)(v119 + 8 * v108 + 32) = *(_OWORD *)(dictLimit + 8 * v108 + 32);
                  *(_OWORD *)(v119 + 8 * v108 + 48) = v129;
                  v108 += 8;
                  v127 += 2LL;
                }
                while ( v127 );
                if ( (((unsigned __int8)(((v122 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_218:
                  v130 = *(_OWORD *)(dictLimit + 8 * v108 + 16);
                  *(_OWORD *)(v119 + 8 * v108) = *(_OWORD *)(dictLimit + 8 * v108);
                  *(_OWORD *)(v119 + 8 * v108 + 16) = v130;
                }
              }
              if ( v122 == v126 )
                goto LABEL_230;
              v123 = v119 + 8 * v126;
              v124 = dictLimit + 8 * v126;
LABEL_221:
              v131 = v123 + 8;
              if ( v119 > v123 + 8 )
                v131 = v119;
              v132 = v131 - v123 - 1;
              if ( (((unsigned __int8)((unsigned int)v132 >> 3) + 1) & 7) != 0 )
              {
                v133 = 0;
                v134 = 0;
                do
                {
                  *(_QWORD *)(v123 + 8 * v133) = *(_QWORD *)(v124 + 8 * v133);
                  v134 -= 8;
                  ++v133;
                }
                while ( (((unsigned __int8)((unsigned int)v132 >> 3) + 1) & 7) != v133 );
                v123 -= v134;
                v124 -= v134;
                v22 = v175;
              }
              if ( v132 >= 0x38 )
              {
                v135 = 0;
                do
                {
                  *(_QWORD *)(v123 + v135) = *(_QWORD *)(v124 + v135);
                  *(_QWORD *)(v123 + v135 + 8) = *(_QWORD *)(v124 + v135 + 8);
                  *(_QWORD *)(v123 + v135 + 16) = *(_QWORD *)(v124 + v135 + 16);
                  *(_QWORD *)(v123 + v135 + 24) = *(_QWORD *)(v124 + v135 + 24);
                  *(_QWORD *)(v123 + v135 + 32) = *(_QWORD *)(v124 + v135 + 32);
                  *(_QWORD *)(v123 + v135 + 40) = *(_QWORD *)(v124 + v135 + 40);
                  *(_QWORD *)(v123 + v135 + 48) = *(_QWORD *)(v124 + v135 + 48);
                  *(_QWORD *)(v123 + v135 + 56) = *(_QWORD *)(v124 + v135 + 56);
                  v136 = v123 + v135 + 64;
                  v135 += 64;
                }
                while ( v136 < v119 );
              }
LABEL_230:
              v137 = (__int64)(v116 + 4);
              v138 = (unsigned __int64)(v116 + 1);
              v139 = v178->seqStore.sequences;
              v139->litLength = 0;
              v139->offset = 1;
              if ( v138 >= 0x10000 )
              {
                v178->seqStore.longLengthID = 2;
                v178->seqStore.longLengthPos = (unsigned __int64)((char *)v139 - (char *)v178->seqStore.sequencesStart) >> 3;
              }
              v139->matchLength = v138;
              v178->seqStore.sequences = v139 + 1;
              src = (const void *)(dictLimit + v137);
              if ( dictLimit + v137 >= (unsigned __int64)v22 )
              {
                dictLimit += v137;
                v13 = (unsigned __int8 *)v176;
                goto LABEL_248;
              }
              if ( v137 <= 0 )
              {
                v13 = (unsigned __int8 *)v176;
              }
              else
              {
                v13 = (unsigned __int8 *)v176;
                do
                {
                  v140 = *(unsigned __int8 *)v26;
                  v26 = dictLimit;
                  v20 = *(unsigned __int8 *)(dictLimit + v215)
                      - 0x30E44323485A9B9DLL * (v20 - v178->ldmState.hashPower * (v140 + 10))
                      + 10;
                  if ( (v16 & (unsigned int)(v20 >> v206)) == v16 )
                  {
                    v141 = 0;
                    if ( v183 )
                      v141 = (unsigned int)(v20 >> v202);
                    v142 = v178->ldmState.bucketOffsets;
                    v178->ldmState.hashTable[(v141 << v204) + v142[v141]] = (ldmEntry_t)((v20 >> v203 << 32)
                                                                                       | (unsigned int)(dictLimit - (_DWORD)v193));
                    v142[v141] = v179 & (v142[v141] + 1);
                    v26 = dictLimit;
                  }
                  dictLimit = v26 + 1;
                  --v137;
                }
                while ( v137 );
              }
              v26 = (unsigned __int64)src - 1;
              v103 = v178->seqStore.repToConfirm[1];
              v143 = (_DWORD)src - (_DWORD)v193 - v103;
              v105 = (unsigned int)v143 < v190;
              v144 = v193;
              if ( (unsigned int)v143 < v190 )
                v144 = v189;
              if ( (unsigned int)v143 <= (unsigned int)lowLimit )
              {
                dictLimit = (unsigned __int64)src;
                goto LABEL_248;
              }
              v107 = &v144[v143];
              dictLimit = (unsigned __int64)src;
              if ( v190 + ~(_DWORD)v143 <= 2 )
                goto LABEL_248;
              continue;
            }
          }
        }
        src = (const void *)dictLimit;
      }
      else
      {
        v3 = v178;
        v66 = v178->ldmState.bucketOffsets;
        v221[v66[v199]] = (ldmEntry_t)((v205 << 32) | v209);
        v66[v199] = v179 & (v66[v199] + 1);
        dictLimit = v26 + 1;
        v16 = v174;
        v22 = v175;
      }
LABEL_248:
      v21 = (unsigned __int8 *)v26;
      v19 = (unsigned __int8 *)dictLimit;
      v145 = dictLimit < (unsigned __int64)v22;
      minMatchLength = v197;
      dictBase = (unsigned __int64)v189;
      LODWORD(dictLimit) = v190;
      v18 = v223;
      if ( !v145 )
      {
        v146 = v3->base;
        v147 = p_nextToUpdate;
        goto LABEL_251;
      }
    }
  }
  v147 = &v3->nextToUpdate;
  v146 = base;
LABEL_251:
  rep[2] = repToConfirm[2];
  *(_QWORD *)rep = *(_QWORD *)repToConfirm;
  v148 = (_DWORD)src - (_DWORD)v146;
  v149 = *v147;
  v192 = v147;
  if ( *v147 + 1024 < (int)src - (int)v146 )
  {
    v150 = 512;
    if ( v148 - v149 - 1024 < 0x200 )
      v150 = v148 - v149 - 1024;
    v149 = v148 - v150;
    *v147 = v148 - v150;
  }
  v151 = v3->appliedParams.cParams.searchLength;
  v152 = (unsigned int)v3->appliedParams.cParams.strategy;
  if ( (_DWORD)v152 == 2 )
  {
    v161 = (char *)&v146[v149];
    v185 = src;
    v162 = (char *)src - 8;
    if ( v161 <= (char *)src - 8 )
    {
      v163 = v178->hashTable;
      chainTable = v178->chainTable;
      v165 = v178->appliedParams.cParams.chainLog;
      dictBase = 32 - v165;
      v166 = 64 - v178->appliedParams.cParams.hashLog;
      v167 = 64 - v165;
      v168 = v151 - 5;
      do
      {
        v169 = (_DWORD)v161 - (_DWORD)v146;
        switch ( v168 )
        {
          case 0u:
            v170 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v161;
            goto LABEL_276;
          case 1u:
            v170 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v161;
            goto LABEL_276;
          case 2u:
            v170 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v161;
            goto LABEL_276;
          case 3u:
            v170 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v161;
LABEL_276:
            v171 = v170 >> v167;
            break;
          default:
            v171 = (unsigned int)(-1640531535 * *(_DWORD *)v161) >> dictBase;
            break;
        }
        chainTable[v171] = v169;
        v152 = v166;
        v163[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v161) >> v166] = v169;
        v161 += 3;
      }
      while ( v161 <= v162 );
    }
    goto LABEL_278;
  }
  if ( (_DWORD)v152 == 1 )
  {
    v152 = (unsigned __int64)src;
    v153 = &v146[v149];
    v185 = (const void *)v152;
    v154 = (const BYTE *)(v152 - 8);
    if ( (unsigned __int64)v153 <= v152 - 8 )
    {
      v155 = v178->hashTable;
      v156 = v178->appliedParams.cParams.hashLog;
      dictBase = 32 - v156;
      v157 = 64 - v156;
      v158 = v151 - 5;
      do
      {
        switch ( v158 )
        {
          case 0u:
            v159 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v153;
            goto LABEL_265;
          case 1u:
            v159 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v153;
            goto LABEL_265;
          case 2u:
            v159 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v153;
            goto LABEL_265;
          case 3u:
            v159 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v153;
LABEL_265:
            v152 = v157;
            v160 = v159 >> v157;
            break;
          default:
            v152 = (unsigned int)dictBase;
            v160 = (unsigned int)(-1640531535 * *(_DWORD *)v153) >> dictBase;
            break;
        }
        v155[v160] = (_DWORD)v153 - (_DWORD)v146;
        v153 += 3;
      }
      while ( v153 <= v154 );
    }
LABEL_278:
    *v192 = v148;
    v13 = (unsigned __int8 *)v176;
    v3 = v178;
    LODWORD(base) = (_DWORD)v193;
    src = v185;
  }
  v172 = (int)v13;
  result = ((__int64 (__fastcall *)(ZSTD_CCtx *, const void *, signed __int64, unsigned __int64, unsigned __int64))v208)(
             v3,
             src,
             v13 - (_BYTE *)src,
             v152,
             dictBase);
  v3->nextToUpdate = v172 - (_DWORD)base;
  rep[2] = v217;
  *(_QWORD *)rep = v216;
  return result;
}


