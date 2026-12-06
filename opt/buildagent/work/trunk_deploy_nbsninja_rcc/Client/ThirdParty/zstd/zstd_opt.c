// Address: 0x13929e0 | Name: ZSTD_compressBlock_btopt
size_t __fastcall ZSTD_compressBlock_btopt(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  BYTE *v4; // rbx
  const BYTE *v5; // r13
  int v6; // r15d
  ZSTD_CCtx *v7; // r10
  bool v8; // zf
  const BYTE *v9; // r13
  __int64 v10; // rax
  BYTE *v11; // rbp
  ZSTD_optimal_t *v12; // r9
  unsigned __int64 v13; // r12
  unsigned int v14; // r15d
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // edx
  int v18; // edi
  unsigned __int64 v19; // rax
  BYTE *v20; // rdi
  BYTE *v21; // rdx
  BYTE *v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  int v25; // r15d
  int v26; // ecx
  U32 v27; // ebx
  U32 LiteralPrice; // eax
  U32 v29; // ecx
  U32 v30; // eax
  unsigned int v31; // ecx
  int v32; // eax
  unsigned int v33; // edx
  BYTE v34; // cl
  unsigned int v35; // r13d
  U32 v36; // ebp
  U32 v37; // eax
  __int64 v38; // rdx
  unsigned __int64 v39; // rsi
  ZSTD_optimal_t *v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // rsi
  ZSTD_optimal_t *v43; // rdi
  ZSTD_optimal_t *v44; // rdx
  __int64 v45; // rcx
  BYTE *v46; // rbp
  U32 AllMatches_selectMLS; // eax
  __int64 v48; // rcx
  unsigned int len; // esi
  U32 v50; // ecx
  __int64 v51; // r12
  unsigned int v52; // ecx
  ZSTD_match_t *v53; // rbx
  int v54; // r15d
  U32 v55; // r13d
  unsigned int v56; // ebp
  U32 v57; // eax
  unsigned int v58; // ecx
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // ecx
  int v62; // r12d
  unsigned int v63; // ecx
  BYTE v64; // al
  unsigned int v65; // ebx
  U32 v66; // r12d
  U32 v67; // eax
  __int64 v68; // rdx
  ZSTD_optimal_t *v69; // rdi
  __int64 v70; // rbx
  __int64 v71; // rsi
  ZSTD_optimal_t *v72; // rdi
  ZSTD_optimal_t *v73; // rdx
  __int64 v74; // rsi
  __int64 v75; // r11
  U32 *v76; // rcx
  int v77; // eax
  __int64 v78; // r11
  __int64 v79; // rbx
  BYTE *v80; // r12
  __int64 v81; // rcx
  U32 v82; // ebp
  U32 price; // r14d
  U32 v84; // eax
  U32 v85; // eax
  BYTE *v86; // r14
  U32 v87; // r11d
  int v88; // eax
  ZSTD_CCtx *v89; // rsi
  BYTE *v90; // r10
  unsigned int v91; // ecx
  U32 v92; // eax
  __int64 cachedLitLength; // r8
  unsigned int v94; // edx
  U32 *litFreq; // rdi
  __int64 v96; // rbp
  __int64 v97; // r9
  BYTE *v98; // rdx
  __int64 v99; // rbp
  __int64 v100; // rsi
  unsigned int v101; // ecx
  U32 v102; // eax
  unsigned int v103; // ecx
  unsigned int v104; // ecx
  __int64 v105; // r15
  __int64 v106; // r8
  unsigned __int64 v107; // rdx
  ZSTD_optimal_t *v108; // rsi
  __int64 v109; // rcx
  __int64 v110; // rbx
  ZSTD_optimal_t *v111; // rdx
  ZSTD_match_t *v112; // rbp
  unsigned __int64 off; // rcx
  U32 v114; // eax
  __int64 v115; // rsi
  U32 v116; // edx
  __int64 v117; // rdx
  U32 *v118; // rdi
  U32 *v119; // rbp
  U32 v120; // ebp
  int v121; // ecx
  U32 *p_mlen; // r8
  __int64 v123; // rdx
  unsigned __int64 v124; // rbx
  int v125; // r15d
  BYTE *v126; // r12
  int v127; // eax
  int v128; // edx
  int v129; // edi
  unsigned __int64 v130; // rax
  BYTE *v131; // rdi
  BYTE *v132; // rax
  int v133; // edi
  __int64 v134; // rdx
  ZSTD_match_t *v135; // r12
  U32 v136; // eax
  __int64 v137; // rcx
  __int64 v138; // rdi
  int v139; // ebx
  unsigned int v140; // ebp
  U32 v141; // r15d
  __int64 v142; // r13
  __int64 v143; // r14
  __int64 v144; // rax
  U32 v145; // ebx
  const BYTE *v146; // rdx
  U32 v147; // eax
  U32 v148; // ecx
  U32 v149; // eax
  unsigned int v150; // eax
  U32 v151; // eax
  U32 v152; // eax
  U32 v153; // ecx
  unsigned int v154; // esi
  int v155; // edx
  int v156; // ebx
  U32 v157; // r12d
  unsigned int v158; // ecx
  U32 log2offCodeSum; // ebx
  unsigned int v160; // esi
  BYTE v161; // cl
  unsigned int v162; // ecx
  int v163; // eax
  unsigned int v164; // edx
  BYTE v165; // cl
  __int64 v166; // rsi
  unsigned int v167; // edi
  unsigned int v168; // esi
  int v169; // ebx
  U32 v170; // eax
  unsigned int v171; // r12d
  U32 v172; // ebx
  U32 v173; // eax
  unsigned int v174; // ecx
  __int64 v175; // rdx
  unsigned __int64 v176; // rsi
  ZSTD_optimal_t *v177; // rdi
  __int64 v178; // rbx
  __int64 v179; // rbp
  __int64 v180; // rsi
  ZSTD_optimal_t *v181; // rdi
  __int64 v182; // rdx
  ZSTD_optimal_t *v183; // rsi
  __int64 v184; // rsi
  __int64 v185; // rcx
  U32 v186; // eax
  U32 v187; // eax
  __int64 v188; // rcx
  __int64 v189; // rdi
  U32 *v190; // rcx
  unsigned int v191; // r15d
  unsigned int v192; // r12d
  int v193; // r13d
  __int64 v194; // rbx
  __int64 v195; // rsi
  const BYTE *v196; // rdx
  unsigned int v197; // eax
  unsigned int v198; // ebp
  U32 v199; // eax
  U32 v200; // r8d
  unsigned int v201; // ecx
  unsigned int v202; // eax
  unsigned int v203; // edx
  unsigned int v204; // eax
  unsigned int v205; // eax
  unsigned int v206; // ebx
  U32 v207; // eax
  unsigned int v208; // ecx
  unsigned int v209; // esi
  unsigned int v210; // edi
  int v211; // eax
  BYTE v212; // dl
  unsigned int v213; // ebp
  unsigned int v214; // ecx
  int v215; // ebx
  unsigned int v216; // ecx
  BYTE v217; // al
  unsigned int v218; // eax
  unsigned int v219; // ecx
  int v220; // r14d
  unsigned int v221; // ecx
  BYTE v222; // al
  unsigned int v223; // edi
  unsigned int v224; // esi
  unsigned int v225; // ecx
  U32 v226; // ebx
  U32 v227; // eax
  unsigned int v228; // ebx
  U32 v229; // r14d
  U32 v230; // eax
  unsigned int v231; // ecx
  __int64 v232; // rdx
  unsigned __int64 v233; // rsi
  U32 v234; // r10d
  __int64 v235; // r8
  __int64 v236; // r11
  ZSTD_optimal_t *v237; // rdi
  __int64 v238; // rbx
  __int64 v239; // rsi
  ZSTD_optimal_t *v240; // rdi
  __int64 v241; // rdx
  unsigned int *v242; // rsi
  __int64 v243; // rsi
  __int64 v244; // rcx
  int mlen; // edx
  __int64 v246; // rcx
  U32 v247; // eax
  unsigned int v248; // edx
  bool v249; // cf
  unsigned int v250; // eax
  unsigned int v251; // r12d
  BYTE *v252; // rax
  __int64 v253; // rax
  int v254; // ebx
  __int64 v255; // r13
  unsigned __int64 v256; // rcx
  U32 v257; // r14d
  int v258; // eax
  int v259; // eax
  BYTE *lit; // rcx
  unsigned __int64 v261; // r11
  BYTE *v262; // rax
  BYTE *v263; // rsi
  unsigned __int64 v264; // rsi
  unsigned __int64 v265; // rax
  unsigned __int64 v266; // r8
  unsigned __int64 v267; // rdi
  __int128 v268; // xmm1
  __int128 v269; // xmm1
  __int128 v270; // xmm1
  BYTE *v271; // r8
  unsigned __int64 v272; // r8
  __int64 v273; // rdx
  __int64 v274; // rdi
  __int64 v275; // rax
  unsigned __int64 v276; // rdx
  int v277; // r12d
  seqDef *sequences; // rax
  char litLengthe; // [rsp+8h] [rbp-170h]
  U32 litLength; // [rsp+8h] [rbp-170h]
  unsigned int litLengtha; // [rsp+8h] [rbp-170h]
  U32 litLengthb; // [rsp+8h] [rbp-170h]
  unsigned int litLengthc; // [rsp+8h] [rbp-170h]
  int litLengthd; // [rsp+8h] [rbp-170h]
  BYTE *literals; // [rsp+18h] [rbp-160h]
  ZSTD_optimal_t *priceTable; // [rsp+20h] [rbp-158h]
  BYTE *v289; // [rsp+28h] [rbp-150h]
  U32 v290; // [rsp+28h] [rbp-150h]
  __int64 v291; // [rsp+28h] [rbp-150h]
  U32 v292; // [rsp+34h] [rbp-144h]
  U32 v293; // [rsp+34h] [rbp-144h]
  optState_t *optPtr; // [rsp+38h] [rbp-140h]
  int v295; // [rsp+40h] [rbp-138h]
  __int64 v296; // [rsp+40h] [rbp-138h]
  ZSTD_match_t *matches; // [rsp+48h] [rbp-130h]
  int v298; // [rsp+50h] [rbp-128h]
  unsigned int v299; // [rsp+50h] [rbp-128h]
  U32 *v300; // [rsp+50h] [rbp-128h]
  unsigned int v301; // [rsp+50h] [rbp-128h]
  unsigned int v302[4]; // [rsp+58h] [rbp-120h]
  __int64 v303; // [rsp+68h] [rbp-110h]
  BYTE *iHighLimit; // [rsp+70h] [rbp-108h]
  U32 minMatchLen[2]; // [rsp+78h] [rbp-100h]
  unsigned int targetLength; // [rsp+80h] [rbp-F8h]
  U32 matchLengthSearch; // [rsp+84h] [rbp-F4h]
  __int64 v308; // [rsp+88h] [rbp-F0h]
  BYTE *ip_0; // [rsp+90h] [rbp-E8h]
  BYTE *v310; // [rsp+98h] [rbp-E0h]
  int v311; // [rsp+A4h] [rbp-D4h]
  BYTE *v312; // [rsp+A8h] [rbp-D0h]
  U32 *p_price; // [rsp+B0h] [rbp-C8h]
  ZSTD_optimal_t *v314; // [rsp+B8h] [rbp-C0h]
  ZSTD_optimal_t *v315; // [rsp+C0h] [rbp-B8h]
  U32 maxNbAttempts; // [rsp+C8h] [rbp-B0h]
  U32 v317; // [rsp+CCh] [rbp-ACh]
  __int64 v318; // [rsp+D0h] [rbp-A8h]
  BYTE *v319; // [rsp+D8h] [rbp-A0h]
  __int64 v320; // [rsp+E0h] [rbp-98h]
  __int64 v321; // [rsp+E8h] [rbp-90h]
  int v322; // [rsp+F0h] [rbp-88h]
  unsigned int v323; // [rsp+F4h] [rbp-84h]
  __int64 v324; // [rsp+F8h] [rbp-80h]
  const BYTE *v325; // [rsp+100h] [rbp-78h]
  BYTE *v326; // [rsp+108h] [rbp-70h]
  int *v327; // [rsp+110h] [rbp-68h]
  BYTE *v328; // [rsp+118h] [rbp-60h]
  BYTE *v329; // [rsp+120h] [rbp-58h]
  U32 *rep; // [rsp+128h] [rbp-50h]
  __int64 v331; // [rsp+130h] [rbp-48h]
  BYTE *v332; // [rsp+138h] [rbp-40h]
  unsigned __int64 v333; // [rsp+140h] [rbp-38h]

  v4 = (BYTE *)src + srcSize;
  v5 = &ctx->base[ctx->dictLimit];
  litLengthe = ctx->appliedParams.cParams.searchLog;
  targetLength = ctx->appliedParams.cParams.targetLength;
  v6 = 0;
  matchLengthSearch = ctx->appliedParams.cParams.searchLength;
  LOBYTE(minMatchLen[0]) = matchLengthSearch == 3;
  priceTable = ctx->optState.priceTable;
  matches = ctx->optState.matchTable;
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  optPtr = &ctx->optState;
  ZSTD_rescaleFreqs(&ctx->optState, (const BYTE *)src, srcSize);
  v7 = ctx;
  v325 = v5;
  v8 = v5 == src;
  v9 = (const BYTE *)src;
  v302[2] = ctx->seqStore.rep[2];
  v10 = *(_QWORD *)ctx->seqStore.rep;
  maxNbAttempts = 1 << litLengthe;
  *(_QWORD *)v302 = v10;
  v11 = (BYTE *)src + v8;
  v326 = (BYTE *)src + srcSize - 8;
  if ( v11 >= v326 )
    goto LABEL_328;
  LOBYTE(v6) = minMatchLen[0];
  *(_QWORD *)minMatchLen = (unsigned int)(4 - v6);
  v324 = minMatchLen[0];
  v319 = v4 - 7;
  v329 = v4 - 3;
  v328 = v4 - 1;
  rep = priceTable->rep;
  v315 = priceTable + 1;
  v314 = priceTable + 4;
  v12 = priceTable;
  iHighLimit = v4;
LABEL_4:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          *(_OWORD *)&v12->litlen = 0;
          *(_OWORD *)&v12->price = 0;
          litLength = (_DWORD)v11 - (_DWORD)v9;
          v13 = v11 == v9;
          v295 = (_DWORD)v11 - (_DWORD)v325;
          ip_0 = v11;
          v310 = &v11[v324];
          p_price = (U32 *)(v13 + 3);
          v312 = (BYTE *)v13;
          v15 = 0;
          literals = (BYTE *)v9;
          do
          {
            if ( v13 == 3 )
            {
              v16 = v302[0] - 1;
              if ( (signed int)(v302[0] - 1) <= 0 )
                goto LABEL_54;
            }
            else
            {
              v16 = v302[v13];
              if ( v16 <= 0 )
                goto LABEL_54;
            }
            if ( v16 < v295 )
            {
              v17 = *(_DWORD *)ip_0 << 8;
              v18 = *(_DWORD *)&ip_0[-v16] << 8;
              if ( matchLengthSearch != 3 )
              {
                v17 = *(_DWORD *)ip_0;
                v18 = *(_DWORD *)&ip_0[-v16];
              }
              if ( v17 == v18 )
              {
                v19 = -(__int64)v16;
                if ( v319 <= v310 )
                {
                  v22 = &v310[v19];
                  v20 = v310;
                  v21 = iHighLimit;
                  if ( v310 < v329 )
                    goto LABEL_20;
                  goto LABEL_22;
                }
                v20 = v310;
                v21 = iHighLimit;
                do
                {
                  if ( *(_QWORD *)&v20[v19] != *(_QWORD *)v20 )
                  {
                    _BitScanForward64(&v19, *(_QWORD *)&v20[v19] ^ *(_QWORD *)v20);
                    LODWORD(v20) = (v19 >> 3) + (_DWORD)v20;
                    goto LABEL_30;
                  }
                  v20 += 8;
                }
                while ( v20 < v319 );
                v22 = &v20[v19];
                if ( v20 >= v329 )
                  goto LABEL_22;
LABEL_20:
                if ( *(_DWORD *)v22 == *(_DWORD *)v20 )
                {
                  v20 += 4;
                  v22 += 4;
                }
LABEL_22:
                if ( v20 < v328 && *(_WORD *)v22 == *(_WORD *)v20 )
                {
                  v20 += 2;
                  v22 += 2;
                }
                if ( v20 < v21 && *v22 == *v20 )
                  LODWORD(v20) = (_DWORD)v20 + 1;
LABEL_30:
                v23 = minMatchLen[0] + (_DWORD)v20 - (_DWORD)v310;
                if ( (unsigned int)v23 > targetLength || (unsigned int)v23 > 0xFFF )
                {
                  len = v23;
                  LODWORD(v75) = 0;
                  v14 = 1;
                  goto LABEL_273;
                }
                _BitScanReverse((unsigned int *)&v24, v13 - (_DWORD)v312 + 1);
                v298 = v24 + 16;
                v25 = 0;
                v26 = 2 * v24 - 38;
                if ( (unsigned int)v24 <= 0x13 )
                  v26 = 0;
                v308 = v24;
                v292 = v24 + v26;
                v303 = v23;
                v27 = v23;
                v289 = (BYTE *)v13;
                while ( 2 )
                {
                  if ( v7->optState.staticPrices )
                  {
                    LiteralPrice = ZSTD_getLiteralPrice(optPtr, litLength, v9);
                    v12 = priceTable;
                    v7 = ctx;
                    v29 = LiteralPrice;
                    _BitScanReverse(&LiteralPrice, v27 - 2);
                    v30 = v29 + v298 + LiteralPrice;
                  }
                  else
                  {
                    v31 = v27 - 3;
                    _BitScanReverse((unsigned int *)&v32, v7->optState.offCodeFreq[v308] + 1);
                    if ( v27 - 3 < 0x80 )
                    {
                      v34 = ML_Code[v31];
                    }
                    else
                    {
                      _BitScanReverse(&v33, v31);
                      v34 = 67 - (v33 ^ 0x1F);
                    }
                    _BitScanReverse(&v35, v7->optState.matchLengthFreq[v34] + 1);
                    v36 = v7->optState.log2matchLengthSum + ML_bits[v34] + v292 + v7->optState.log2offCodeSum - v32;
                    v37 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
                    v7 = ctx;
                    v30 = ctx->optState.factor + v36 + v37 - v35;
                    v9 = literals;
                    v12 = priceTable;
                    v13 = (unsigned __int64)v289;
                  }
                  if ( v27 <= v15 )
                  {
                    if ( v30 < v12[v27].price )
                    {
                      v44 = &v12[v27];
                      goto LABEL_52;
                    }
                  }
                  else
                  {
                    v38 = v15;
                    v39 = (unsigned int)(v303 - v25) + ~(unsigned __int64)v15;
                    if ( (((_BYTE)v303 - (_BYTE)v25 - (_BYTE)v15) & 3) != 0 )
                    {
                      v40 = &v315[v15];
                      v41 = 0;
                      do
                      {
                        v40->price = 0x40000000;
                        --v41;
                        ++v40;
                      }
                      while ( -(__int64)(((_BYTE)v27 - (_BYTE)v15) & 3) != v41 );
                      v38 = v15 - v41;
                    }
                    if ( v39 >= 3 )
                    {
                      v42 = v27 - v38;
                      v43 = &v314[v38];
                      do
                      {
                        v43[-3].price = 0x40000000;
                        v43[-2].price = 0x40000000;
                        v43[-1].price = 0x40000000;
                        v43->price = 0x40000000;
                        v43 += 4;
                        v42 -= 4;
                      }
                      while ( v42 );
                    }
                    v44 = &v12[v27];
                    v15 = v27;
LABEL_52:
                    v45 = v27;
                    v12[v45].mlen = v27;
                    v12[v45].off = v13;
                    v12[v45].litlen = litLength;
                    v44->price = v30;
                  }
                  --v27;
                  ++v25;
                  if ( v27 < minMatchLen[0] )
                    break;
                  continue;
                }
              }
            }
LABEL_54:
            ++v13;
            v4 = iHighLimit;
          }
          while ( v13 < (unsigned __int64)p_price );
          v46 = ip_0;
          AllMatches_selectMLS = ZSTD_BtGetAllMatches_selectMLS(
                                   v7,
                                   ip_0,
                                   iHighLimit,
                                   maxNbAttempts,
                                   matchLengthSearch,
                                   matches,
                                   minMatchLen[0]);
          if ( !(v15 | AllMatches_selectMLS) )
          {
            v11 = v46 + 1;
            v7 = ctx;
            v12 = priceTable;
            if ( v11 >= v326 )
              goto LABEL_328;
            continue;
          }
          break;
        }
        if ( !AllMatches_selectMLS )
        {
          v7 = ctx;
          v12 = priceTable;
          if ( v15 < minMatchLen[0] )
            goto LABEL_89;
          break;
        }
        v48 = AllMatches_selectMLS - 1;
        len = matches[v48].len;
        if ( len > targetLength || len >= 0x1000 )
        {
          LODWORD(v13) = matches[v48].off;
          LODWORD(v75) = 0;
          v14 = 1;
          v7 = ctx;
          v12 = priceTable;
          goto LABEL_273;
        }
        v50 = v15;
        if ( !v15 )
          v50 = minMatchLen[0];
        v290 = v50;
        v308 = AllMatches_selectMLS;
        v51 = 0;
        v7 = ctx;
        v12 = priceTable;
        while ( 2 )
        {
          v52 = v290;
          v53 = matches;
          if ( v51 )
            v52 = matches[(unsigned int)(v51 - 1)].len + 1;
          v290 = matches[v51].len;
          if ( v52 <= v290 )
          {
            v54 = 0;
            v299 = v52;
            v55 = v52;
            v303 = v51;
            while ( 1 )
            {
              _BitScanReverse(&v56, v53[v51].off);
              if ( v7->optState.staticPrices )
              {
                v57 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
                v7 = ctx;
                _BitScanReverse(&v58, v55 - 2);
                v59 = v57 + v56 + (v58 ^ 0xFFFFFFE0) + 48;
              }
              else
              {
                v60 = v55 - 3;
                _BitScanReverse(&v61, v7->optState.offCodeFreq[v56] + 1);
                v62 = v56 + v7->optState.log2offCodeSum - v61;
                if ( v56 >= 0x14 )
                  v62 = v62 + 2 * v56 - 38;
                if ( v60 < 0x80 )
                {
                  v64 = ML_Code[v60];
                }
                else
                {
                  _BitScanReverse(&v63, v60);
                  v64 = 67 - (v63 ^ 0x1F);
                }
                _BitScanReverse(&v65, v7->optState.matchLengthFreq[v64] + 1);
                v66 = v7->optState.log2matchLengthSum + ML_bits[v64] + v62;
                v67 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
                v7 = ctx;
                v59 = ctx->optState.factor + v66 + v67 - v65;
                v53 = matches;
                v51 = v303;
              }
              v12 = priceTable;
              if ( v55 > v15 )
                break;
              if ( v59 < priceTable[v55].price )
              {
                v73 = &priceTable[v55];
LABEL_85:
                v74 = v55;
                priceTable[v74].mlen = v55;
                priceTable[v74].off = v53[v51].off;
                priceTable[v74].litlen = litLength;
                v73->price = v59;
              }
              ++v55;
              ++v54;
              if ( v55 > v290 )
                goto LABEL_87;
            }
            v68 = v15;
            if ( (((_BYTE)v299 + (_BYTE)v54 - (_BYTE)v15) & 3) != 0 )
            {
              v69 = &v315[v15];
              v70 = 0;
              do
              {
                v69->price = 0x40000000;
                --v70;
                ++v69;
              }
              while ( -(__int64)(((_BYTE)v55 - (_BYTE)v15) & 3) != v70 );
              v68 = v15 - v70;
              v53 = matches;
            }
            if ( v299 + v54 + ~(unsigned __int64)v15 >= 3 )
            {
              v71 = v55 - v68;
              v72 = &v314[v68];
              do
              {
                v72[-3].price = 0x40000000;
                v72[-2].price = 0x40000000;
                v72[-1].price = 0x40000000;
                v72->price = 0x40000000;
                v72 += 4;
                v71 -= 4;
              }
              while ( v71 );
            }
            v73 = &priceTable[v55];
            v15 = v55;
            goto LABEL_85;
          }
LABEL_87:
          ++v51;
          v4 = iHighLimit;
          v9 = literals;
          if ( v51 != v308 )
            continue;
          break;
        }
        if ( v15 < minMatchLen[0] )
        {
LABEL_89:
          v11 = ip_0 + 1;
          if ( ip_0 + 1 >= v326 )
            goto LABEL_328;
          continue;
        }
        break;
      }
      v76 = rep;
      rep[2] = v302[2];
      *(_QWORD *)v76 = *(_QWORD *)v302;
      v12->mlen = 1;
      v12->litlen = litLength;
      if ( !v15 )
      {
        LODWORD(v75) = 0;
        mlen = 1;
        goto LABEL_271;
      }
      v77 = 1;
      v318 = 0;
      v317 = minMatchLen[0];
      v78 = 1;
      while ( 2 )
      {
        v79 = (unsigned int)v78;
        v80 = &ip_0[(unsigned int)v78];
        v81 = (unsigned int)(v78 - 1);
        v296 = v78;
        litLengtha = v15;
        if ( v77 == 1 )
        {
          v82 = v12[v81].litlen + 1;
          if ( (unsigned int)v78 <= v82 )
          {
            v85 = ZSTD_getLiteralPrice(optPtr, v82, v9);
            LODWORD(v75) = v296;
            v12 = priceTable;
            v7 = ctx;
          }
          else
          {
            price = v12[(unsigned int)v78 - v82].price;
            v84 = ZSTD_getLiteralPrice(optPtr, v82, &v80[-v82]);
            LODWORD(v75) = v296;
            v12 = priceTable;
            v7 = ctx;
            v85 = price + v84;
          }
          v86 = iHighLimit;
        }
        else
        {
          v87 = v12[v81].price;
          v88 = 7;
          v86 = iHighLimit;
          if ( !v7->optState.staticPrices )
          {
            v89 = v7;
            v90 = v80 - 1;
            if ( v89->optState.cachedLiterals == v80 - 1 )
            {
              cachedLitLength = v89->optState.cachedLitLength;
              v94 = 1 - cachedLitLength;
              v92 = v89->optState.cachedPrice + (1 - cachedLitLength) * v89->optState.log2litSum;
              if ( (_DWORD)cachedLitLength != 1 )
              {
                litFreq = optPtr->litFreq;
                v96 = v94;
                v97 = v94 & 1;
                if ( (_DWORD)cachedLitLength )
                {
                  v98 = &ip_0[cachedLitLength + v79];
                  v99 = v96 - v97;
                  v100 = 0;
                  do
                  {
                    _BitScanReverse(&v101, litFreq[v98[v100 - 1]] + 1);
                    v102 = v92 - v101;
                    _BitScanReverse(&v101, litFreq[v98[v100]] + 1);
                    v92 = v102 - v101;
                    v100 += 2;
                  }
                  while ( v99 != v100 );
                }
                else
                {
                  v100 = 0;
                }
                v8 = v97 == 0;
                v12 = priceTable;
                if ( !v8 )
                {
                  _BitScanReverse(&v103, litFreq[v90[cachedLitLength + v100]] + 1);
                  v92 -= v103;
                }
              }
              v7 = ctx;
              ctx->optState.cachedPrice = v92;
              ctx->optState.cachedLitLength = 1;
            }
            else
            {
              _BitScanReverse(&v91, v89->optState.litFreq[*v90] + 1);
              v92 = v89->optState.log2litSum - v91;
              v7 = v89;
            }
            _BitScanReverse(&v104, v7->optState.litLengthFreq[1] + 1);
            v88 = v7->optState.log2litLengthSum + v92 - v104;
          }
          v85 = v87 + v88;
          v82 = 1;
          LODWORD(v75) = v296;
        }
        v318 = (unsigned int)(v318 + 1);
        v105 = v79;
        p_price = &v12[v79].price;
        if ( v85 <= *p_price )
        {
          if ( litLengtha < (unsigned int)v75 )
          {
            v106 = litLengtha;
            v107 = v318 + ~(unsigned __int64)litLengtha;
            if ( (((_BYTE)v318 - (_BYTE)litLengtha) & 3) != 0 )
            {
              v108 = &v315[litLengtha];
              v109 = 0;
              do
              {
                v108->price = 0x40000000;
                --v109;
                ++v108;
              }
              while ( -(__int64)(((_BYTE)v75 - (_BYTE)litLengtha) & 3) != v109 );
              v106 = litLengtha - v109;
            }
            litLengtha = v75;
            if ( v107 >= 3 )
            {
              v110 = v79 - v106;
              v111 = &v314[v106];
              do
              {
                v111[-3].price = 0x40000000;
                v111[-2].price = 0x40000000;
                v111[-1].price = 0x40000000;
                v111->price = 0x40000000;
                v111 += 4;
                v110 -= 4;
              }
              while ( v110 );
              litLengtha = v75;
            }
          }
          *(_QWORD *)&v12[v105].off = 0x100000000LL;
          v12[v105].litlen = v82;
          *p_price = v85;
        }
        v112 = matches;
        if ( (_DWORD)v75 == litLengtha )
          goto LABEL_268;
        ++v317;
        v331 = v105 * 28;
        if ( v80 > v326 )
        {
          v15 = litLengtha;
LABEL_266:
          v78 = (unsigned int)(v75 + 1);
          if ( (unsigned int)v78 > v15 )
          {
            LODWORD(v75) = v15;
LABEL_268:
            mlen = v12[(unsigned int)v75].mlen;
LABEL_271:
            LODWORD(v13) = v12[(unsigned int)v75].off;
            v14 = v75;
            len = mlen;
            LODWORD(v75) = v75 - mlen;
            goto LABEL_273;
          }
          v77 = *(U32 *)((char *)&v12->mlen + v331);
          continue;
        }
        break;
      }
      off = v12[v105].off;
      v114 = v12[v105].mlen;
      if ( off < 4 )
      {
        v117 = (unsigned int)v75 - v114;
        v118 = &v12[v117].rep[1];
        v119 = &v12[v117].rep[2];
        if ( (unsigned int)off > 1 )
          v119 = &v12[v117].rep[1];
        v120 = *v119;
        if ( (_DWORD)off )
          v118 = v12[v117].rep;
        v12[v105].rep[2] = v120;
        v12[v105].rep[1] = *v118;
        if ( (_DWORD)off == 3 )
          v121 = v12[v117].rep[0] - 1;
        else
          v121 = v12[v117].rep[off];
        v112 = matches;
        v327 = (int *)v12[v105].rep;
        *v327 = v121;
      }
      else
      {
        v115 = (unsigned int)v75 - v114;
        v116 = v12[v115].rep[1];
        v327 = (int *)v12[v105].rep;
        v12[v105].rep[2] = v116;
        v12[v105].rep[1] = v12[v115].rep[0];
        v12[v105].rep[0] = off - 3;
      }
      p_mlen = &v12[v105].mlen;
      v123 = v114 != 1;
      v124 = 4LL - (v114 == 1);
      v125 = (_DWORD)v80 - (_DWORD)v325;
      v312 = v80;
      v126 = &v80[v324];
      v293 = minMatchLen[0];
      v300 = p_mlen;
      v333 = v124;
      v322 = v125;
      v332 = v126;
      do
      {
        v291 = v123;
        if ( v123 == 3 )
        {
          v127 = *v327 - 1;
          if ( v127 <= 0 )
            goto LABEL_211;
        }
        else
        {
          v127 = p_price[v123 + 4];
          if ( v127 <= 0 )
            goto LABEL_211;
        }
        if ( v127 < v125 )
        {
          v128 = *(_DWORD *)v312 << 8;
          v129 = *(_DWORD *)&v312[-v127] << 8;
          if ( matchLengthSearch != 3 )
          {
            v128 = *(_DWORD *)v312;
            v129 = *(_DWORD *)&v312[-v127];
          }
          if ( v128 == v129 )
          {
            v130 = -(__int64)v127;
            if ( v319 <= v126 )
            {
              v132 = &v126[v130];
              v131 = v126;
              if ( v126 < v329 )
              {
LABEL_157:
                if ( *(_DWORD *)v132 == *(_DWORD *)v131 )
                {
                  v131 += 4;
                  v132 += 4;
                }
              }
            }
            else
            {
              v131 = v126;
              do
              {
                if ( *(_QWORD *)&v131[v130] != *(_QWORD *)v131 )
                {
                  _BitScanForward64(&v130, *(_QWORD *)&v131[v130] ^ *(_QWORD *)v131);
                  LODWORD(v131) = (v130 >> 3) + (_DWORD)v131;
                  goto LABEL_167;
                }
                v131 += 8;
              }
              while ( v131 < v319 );
              v132 = &v131[v130];
              if ( v131 < v329 )
                goto LABEL_157;
            }
            if ( v131 < v328 && *(_WORD *)v132 == *(_WORD *)v131 )
            {
              v131 += 2;
              v132 += 2;
            }
            if ( v131 < v86 && *v132 == *v131 )
              LODWORD(v131) = (_DWORD)v131 + 1;
LABEL_167:
            v133 = (_DWORD)v131 - (_DWORD)v126;
            v134 = minMatchLen[0] + v133;
            if ( (unsigned int)v134 > targetLength || (unsigned int)(v134 + v75) > 0xFFF )
            {
              len = minMatchLen[0] + v133;
              v14 = v75 + 1;
              LODWORD(v13) = v291;
              goto LABEL_273;
            }
            v135 = v112;
            v136 = *p_mlen;
            _BitScanReverse((unsigned int *)&v137, v291 - (*p_mlen != 1) + 1);
            LODWORD(v310) = v137 + 16;
            v138 = v317 + v133;
            v139 = 2 * v137 - 38;
            LODWORD(v308) = 0;
            if ( (unsigned int)v137 <= 0x13 )
              v139 = 0;
            v320 = v137;
            v311 = v137 + v139;
            v321 = v138;
            v140 = v138;
            v303 = v134;
            v141 = v134;
            while ( 2 )
            {
              v142 = v140;
              if ( v136 == 1 )
              {
                v143 = p_mlen[1];
                if ( (unsigned int)v75 <= (unsigned int)v143 )
                {
                  if ( !v7->optState.staticPrices )
                  {
                    v162 = v141 - 3;
                    _BitScanReverse((unsigned int *)&v163, v7->optState.offCodeFreq[v320] + 1);
                    if ( v141 - 3 < 0x80 )
                    {
                      v165 = ML_Code[v162];
                    }
                    else
                    {
                      _BitScanReverse(&v164, v162);
                      v165 = 67 - (v164 ^ 0x1F);
                    }
                    _BitScanReverse(&v171, v7->optState.matchLengthFreq[v165] + 1);
                    v172 = v7->optState.log2matchLengthSum + ML_bits[v165] + v311 + v7->optState.log2offCodeSum - v163;
                    v173 = ZSTD_getLiteralPrice(optPtr, v143, literals);
                    v7 = ctx;
                    v149 = ctx->optState.factor + v172 + v173 - v171;
                    goto LABEL_194;
                  }
                  v152 = ZSTD_getLiteralPrice(optPtr, v143, literals);
                  p_mlen = v300;
                  LODWORD(v75) = v296;
                  v12 = priceTable;
                  v7 = ctx;
                  v153 = v152;
                  _BitScanReverse(&v152, v141 - 2);
                  v149 = v153 + (_DWORD)v310 + v152;
                }
                else
                {
                  v144 = (unsigned int)(v75 - v143);
                  v145 = v12[v144].price;
                  v146 = &v312[-v143];
                  if ( v7->optState.staticPrices )
                  {
                    v147 = ZSTD_getLiteralPrice(optPtr, v143, v146);
                    p_mlen = v300;
                    LODWORD(v75) = v296;
                    v12 = priceTable;
                    v7 = ctx;
                    v148 = v147;
                    _BitScanReverse(&v147, v141 - 2);
                    v149 = v145 + v148 + (_DWORD)v310 + v147;
                    goto LABEL_195;
                  }
                  v157 = v12[v144].price;
                  v158 = v141 - 3;
                  log2offCodeSum = v7->optState.log2offCodeSum;
                  _BitScanReverse((unsigned int *)&v144, v7->optState.offCodeFreq[v320] + 1);
                  if ( v141 - 3 < 0x80 )
                  {
                    v161 = ML_Code[v158];
                  }
                  else
                  {
                    _BitScanReverse(&v160, v158);
                    v161 = 67 - (v160 ^ 0x1F);
                  }
                  _BitScanReverse(&v168, v7->optState.matchLengthFreq[v161] + 1);
                  v323 = v168;
                  v169 = v7->optState.log2matchLengthSum + ML_bits[v161] + v311 + log2offCodeSum - v144;
                  v170 = ZSTD_getLiteralPrice(optPtr, v143, v146);
                  v7 = ctx;
                  v149 = v157 + ctx->optState.factor + v169 + v170 - v323;
LABEL_194:
                  v12 = priceTable;
                  v135 = matches;
                  LODWORD(v75) = v296;
                  p_mlen = v300;
                }
              }
              else
              {
                if ( v7->optState.staticPrices )
                {
                  _BitScanReverse(&v150, v141 - 2);
                  v151 = (_DWORD)v310 + v150;
                }
                else
                {
                  v154 = v141 - 3;
                  _BitScanReverse((unsigned int *)&v155, v7->optState.offCodeFreq[v320] + 1);
                  if ( v141 - 3 < 0x80 )
                  {
                    LOBYTE(v156) = ML_Code[v154];
                  }
                  else
                  {
                    _BitScanReverse(&v154, v154);
                    LOBYTE(v156) = 67 - (v154 ^ 0x1F);
                  }
                  v166 = (unsigned __int8)v156;
                  _BitScanReverse((unsigned int *)&v156, v7->optState.matchLengthFreq[(unsigned __int8)v156] + 1);
                  _BitScanReverse(&v167, *v7->optState.litLengthFreq + 1);
                  v151 = v7->optState.factor
                       + v7->optState.log2litLengthSum
                       + v7->optState.log2matchLengthSum
                       + ML_bits[v166]
                       + v311
                       + v7->optState.log2offCodeSum
                       - v155
                       - v156
                       - v167;
                  v135 = matches;
                }
                v149 = *p_price + v151;
                LODWORD(v143) = 0;
              }
LABEL_195:
              v174 = v141 + v75;
              if ( v141 + (unsigned int)v75 <= litLengtha )
              {
                v182 = v174;
                v184 = v174;
                if ( v149 <= v12[v184].price )
                {
                  v183 = &v12[v184];
                  goto LABEL_206;
                }
              }
              else
              {
                v175 = litLengtha;
                v176 = (unsigned int)(v321 - v308) + ~(unsigned __int64)litLengtha;
                if ( (((_BYTE)v321 - (_BYTE)v308 - (_BYTE)litLengtha) & 3) != 0 )
                {
                  v177 = &v315[litLengtha];
                  v178 = -(__int64)(((_BYTE)v140 - (_BYTE)litLengtha) & 3);
                  v179 = 0;
                  do
                  {
                    v177->price = 0x40000000;
                    --v179;
                    ++v177;
                  }
                  while ( v178 != v179 );
                  v175 = litLengtha - v179;
                  v135 = matches;
                }
                if ( v176 >= 3 )
                {
                  v180 = v142 - v175;
                  v181 = &v314[v175];
                  do
                  {
                    v181[-3].price = 0x40000000;
                    v181[-2].price = 0x40000000;
                    v181[-1].price = 0x40000000;
                    v181->price = 0x40000000;
                    v181 += 4;
                    v180 -= 4;
                  }
                  while ( v180 );
                }
                v182 = v174;
                v183 = &v12[v174];
                litLengtha = v141 + v75;
LABEL_206:
                v185 = v182;
                v12[v185].mlen = v141;
                v12[v185].off = v291;
                v12[v185].litlen = v143;
                v183->price = v149;
              }
              if ( --v141 < minMatchLen[0] )
              {
                v186 = v293;
                if ( (unsigned int)v303 > v293 )
                  v186 = v303;
                v293 = v186;
                v86 = iHighLimit;
                v9 = literals;
                v112 = v135;
                v124 = v333;
                v125 = v322;
                v126 = v332;
                break;
              }
              v136 = *p_mlen;
              LODWORD(v308) = v308 + 1;
              v140 = v142 - 1;
              continue;
            }
          }
        }
LABEL_211:
        v123 = v291 + 1;
      }
      while ( v291 + 1 < v124 );
      v187 = ZSTD_BtGetAllMatches_selectMLS(v7, v312, v86, maxNbAttempts, matchLengthSearch, v112, v293);
      if ( !v187 )
      {
        v7 = ctx;
        v12 = priceTable;
        v15 = litLengtha;
        LODWORD(v75) = v296;
        goto LABEL_266;
      }
      v188 = v187 - 1;
      len = v112[v188].len;
      v12 = priceTable;
      v15 = litLengtha;
      v75 = v296;
      if ( len <= targetLength && len + (unsigned int)v296 < 0x1000 )
      {
        v321 = v187;
        v189 = 0;
        v7 = ctx;
        v190 = v300;
        while ( 1 )
        {
          v191 = v293;
          if ( v189 )
            v191 = v112[(unsigned int)(v189 - 1)].len + 1;
          v293 = v112[v189].len;
          if ( v191 <= v293 )
            break;
LABEL_263:
          ++v189;
          v9 = literals;
          if ( v189 == v321 )
            goto LABEL_266;
        }
        v192 = v191 + v75;
        v308 = (unsigned int)v318 + v191;
        v193 = 0;
        v303 = v189;
        while ( 2 )
        {
          v194 = v192;
          if ( *v190 == 1 )
          {
            v195 = v190[1];
            if ( (unsigned int)v75 <= (unsigned int)v195 )
            {
              _BitScanReverse(&v206, v112[v189].off);
              if ( !v7->optState.staticPrices )
              {
                litLengthc = v15;
                v218 = v191 - 3;
                _BitScanReverse(&v219, v7->optState.offCodeFreq[v206] + 1);
                v220 = v206 + v7->optState.log2offCodeSum - v219;
                if ( v206 >= 0x14 )
                  v220 = v220 + 2 * v206 - 38;
                if ( v218 < 0x80 )
                {
                  v222 = ML_Code[v218];
                }
                else
                {
                  _BitScanReverse(&v221, v218);
                  v222 = 67 - (v221 ^ 0x1F);
                }
                _BitScanReverse(&v228, v7->optState.matchLengthFreq[v222] + 1);
                v229 = v7->optState.log2matchLengthSum + ML_bits[v222] + v220;
                v230 = ZSTD_getLiteralPrice(optPtr, v195, literals);
                v200 = v195;
                v7 = ctx;
                v202 = ctx->optState.factor + v229 + v230 - v228;
                v12 = priceTable;
                v112 = matches;
                v15 = litLengthc;
                goto LABEL_248;
              }
              v207 = ZSTD_getLiteralPrice(optPtr, v195, literals);
              v200 = v195;
              v189 = v303;
              v75 = v296;
              v12 = priceTable;
              v7 = ctx;
              _BitScanReverse(&v208, v191 - 2);
              v202 = v207 + v206 + (v208 ^ 0xFFFFFFE0) + 48;
LABEL_228:
              v112 = matches;
            }
            else
            {
              v196 = &v312[-v195];
              _BitScanReverse(&v197, v112[v189].off);
              litLengthb = v12[(unsigned int)(v75 - v195)].price;
              if ( v7->optState.staticPrices )
              {
                v198 = v197;
                v199 = ZSTD_getLiteralPrice(optPtr, v195, v196);
                v200 = v195;
                v189 = v303;
                v75 = v296;
                v12 = priceTable;
                v7 = ctx;
                _BitScanReverse(&v201, v191 - 2);
                v202 = litLengthb + v199 + v198 + (v201 ^ 0xFFFFFFE0) + 48;
                goto LABEL_228;
              }
              v213 = v191 - 3;
              _BitScanReverse(&v214, v7->optState.offCodeFreq[v197] + 1);
              v215 = v197 + v7->optState.log2offCodeSum - v214;
              if ( v197 >= 0x14 )
                v215 = v215 + 2 * v197 - 38;
              if ( v213 < 0x80 )
              {
                v217 = ML_Code[v213];
              }
              else
              {
                _BitScanReverse(&v216, v213);
                v217 = 67 - (v216 ^ 0x1F);
              }
              _BitScanReverse(&v225, v7->optState.matchLengthFreq[v217] + 1);
              LODWORD(v310) = v225;
              v226 = v7->optState.log2matchLengthSum + ML_bits[v217] + v215;
              v227 = ZSTD_getLiteralPrice(optPtr, v195, v196);
              v200 = v195;
              v7 = ctx;
              v202 = litLengthb + ctx->optState.factor + v226 + v227 - (_DWORD)v310;
              v12 = priceTable;
              v112 = matches;
LABEL_248:
              v75 = v296;
              v189 = v303;
            }
            v194 = v192;
          }
          else
          {
            _BitScanReverse(&v203, v112[v189].off);
            if ( v7->optState.staticPrices )
            {
              _BitScanReverse(&v204, v191 - 2);
              v205 = (v204 ^ 0xFFFFFFE0) + v203 + 48;
            }
            else
            {
              v209 = v191 - 3;
              _BitScanReverse(&v210, v7->optState.offCodeFreq[v203] + 1);
              v211 = v203 + v7->optState.log2offCodeSum - v210;
              if ( v203 >= 0x14 )
                v211 = v211 + 2 * v203 - 38;
              if ( v209 < 0x80 )
              {
                v212 = ML_Code[v209];
              }
              else
              {
                _BitScanReverse(&v209, v209);
                v212 = 67 - (v209 ^ 0x1F);
              }
              _BitScanReverse(&v223, v7->optState.matchLengthFreq[v212] + 1);
              _BitScanReverse(&v224, *v7->optState.litLengthFreq + 1);
              v205 = v7->optState.factor
                   + v7->optState.log2litLengthSum
                   + v7->optState.log2matchLengthSum
                   + ML_bits[v212]
                   + v211
                   - v223
                   - v224;
              v189 = v303;
              v194 = v192;
            }
            v202 = *p_price + v205;
            v200 = 0;
          }
          v231 = v191 + v75;
          if ( v191 + (unsigned int)v75 <= v15 )
          {
            v241 = v231;
            v243 = v231;
            if ( v202 < v12[v243].price )
            {
              v242 = &v12[v243].price;
              goto LABEL_261;
            }
          }
          else
          {
            v232 = v15;
            v233 = (unsigned int)(v308 + v193) + ~(unsigned __int64)v15;
            if ( (((_BYTE)v308 + (_BYTE)v193 - (_BYTE)v15) & 3) != 0 )
            {
              v234 = v200;
              v235 = v75;
              v236 = v194;
              v237 = &v315[v15];
              v238 = 0;
              do
              {
                v237->price = 0x40000000;
                --v238;
                ++v237;
              }
              while ( -(__int64)(((_BYTE)v192 - (_BYTE)v15) & 3) != v238 );
              v232 = v15 - v238;
              v112 = matches;
              v194 = v236;
              v75 = v235;
              v200 = v234;
              v7 = ctx;
            }
            if ( v233 >= 3 )
            {
              v239 = v194 - v232;
              v240 = &v314[v232];
              do
              {
                v240[-3].price = 0x40000000;
                v240[-2].price = 0x40000000;
                v240[-1].price = 0x40000000;
                v240->price = 0x40000000;
                v240 += 4;
                v239 -= 4;
              }
              while ( v239 );
            }
            v241 = v231;
            v242 = &v12[v231].price;
            v15 = v231;
            v189 = v303;
LABEL_261:
            v244 = v241;
            v12[v244].mlen = v191;
            v12[v244].off = v112[v189].off;
            v12[v244].litlen = v200;
            *v242 = v202;
          }
          ++v191;
          ++v193;
          v192 = v194 + 1;
          v190 = v300;
          if ( v191 > v293 )
            goto LABEL_263;
          continue;
        }
      }
      LODWORD(v13) = v112[(unsigned int)v188].off;
      v14 = v296 + 1;
      v7 = ctx;
LABEL_273:
      v12->mlen = 1;
      do
      {
        v246 = (unsigned int)v75;
        v247 = v12[v246].off;
        v248 = v12[v246].mlen;
        v12[v246].mlen = len;
        v12[v246].off = v13;
        len = v248;
        LODWORD(v13) = v247;
        v249 = (unsigned int)v75 < v248;
        LODWORD(v75) = v75 - v248;
      }
      while ( !v249 );
      v250 = 0;
      do
        v250 += v12[v250].mlen;
      while ( v250 <= v14 );
      if ( !v14 )
      {
        v4 = iHighLimit;
        v9 = literals;
        v11 = ip_0;
        if ( ip_0 >= v326 )
          goto LABEL_328;
        continue;
      }
      break;
    }
    v251 = 0;
    v252 = ip_0;
    while ( 2 )
    {
      v254 = 0;
      v11 = v252;
      while ( 1 )
      {
        v255 = v12[v251 + v254].mlen;
        if ( v255 != 1 )
          break;
        ++v11;
        if ( ++v254 + v251 >= v14 )
        {
          v4 = iHighLimit;
          v9 = literals;
          if ( v11 < v326 )
            goto LABEL_4;
          goto LABEL_328;
        }
      }
      v256 = v12[v254 + v251].off;
      v257 = (_DWORD)v11 - (_DWORD)literals;
      if ( v256 >= 4 )
      {
        *(_QWORD *)&v302[1] = *(_QWORD *)v302;
        v302[0] = v256 - 3;
        v258 = -1;
        goto LABEL_296;
      }
      if ( (_DWORD)v256 )
      {
        if ( (_DWORD)v256 == 3 )
        {
          v259 = v302[0] - 1;
          goto LABEL_293;
        }
        v259 = v302[v256];
        if ( (_DWORD)v256 != 1 )
LABEL_293:
          v302[2] = v302[1];
        *(_QWORD *)v302 = __PAIR64__(v302[0], v259);
      }
      v258 = -((_DWORD)v11 == (_DWORD)literals);
LABEL_296:
      litLengthd = v258 + v256;
      v301 = v255 - 3;
      ZSTD_updatePrice(optPtr, v257, literals, v258 + v256, v255 - 3);
      v7 = ctx;
      lit = ctx->seqStore.lit;
      v261 = (unsigned __int64)&lit[v257];
      v262 = lit + 8;
      v263 = lit + 8;
      if ( v261 > (unsigned __int64)(lit + 8) )
        v263 = &lit[v257];
      v264 = ((unsigned __int64)(v263 - lit - 1) >> 3) + 1;
      if ( v264 < 4 )
        goto LABEL_310;
      if ( v261 > (unsigned __int64)v262 )
        v262 = &lit[v257];
      v265 = (v262 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( lit < &literals[v265 + 8] && literals < &lit[v265 + 8] )
      {
LABEL_310:
        v271 = lit + 8;
        if ( v261 > (unsigned __int64)(lit + 8) )
          v271 = (BYTE *)v261;
        v272 = v271 - lit - 1;
        if ( (((unsigned __int8)((unsigned int)v272 >> 3) + 1) & 7) != 0 )
        {
          v273 = 0;
          v274 = 0;
          do
          {
            *(_QWORD *)&lit[8 * v273] = *(_QWORD *)&literals[8 * v273];
            v274 -= 8;
            ++v273;
          }
          while ( (((unsigned __int8)((unsigned int)v272 >> 3) + 1) & 7) != v273 );
          lit -= v274;
          literals -= v274;
        }
        if ( v272 >= 0x38 )
        {
          v275 = 0;
          do
          {
            *(_QWORD *)&lit[v275] = *(_QWORD *)&literals[v275];
            *(_QWORD *)&lit[v275 + 8] = *(_QWORD *)&literals[v275 + 8];
            *(_QWORD *)&lit[v275 + 16] = *(_QWORD *)&literals[v275 + 16];
            *(_QWORD *)&lit[v275 + 24] = *(_QWORD *)&literals[v275 + 24];
            *(_QWORD *)&lit[v275 + 32] = *(_QWORD *)&literals[v275 + 32];
            *(_QWORD *)&lit[v275 + 40] = *(_QWORD *)&literals[v275 + 40];
            *(_QWORD *)&lit[v275 + 48] = *(_QWORD *)&literals[v275 + 48];
            *(_QWORD *)&lit[v275 + 56] = *(_QWORD *)&literals[v275 + 56];
            v276 = (unsigned __int64)&lit[v275 + 64];
            v275 += 64;
          }
          while ( v276 < v261 );
        }
      }
      else
      {
        v266 = v264 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v264 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v253 = 0;
          if ( (((unsigned __int8)(((v264 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_307;
        }
        else
        {
          v267 = (((unsigned __int8)(((v264 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v264 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v253 = 0;
          do
          {
            v268 = *(_OWORD *)&literals[8 * v253 + 16];
            *(_OWORD *)&lit[8 * v253] = *(_OWORD *)&literals[8 * v253];
            *(_OWORD *)&lit[8 * v253 + 16] = v268;
            v269 = *(_OWORD *)&literals[8 * v253 + 48];
            *(_OWORD *)&lit[8 * v253 + 32] = *(_OWORD *)&literals[8 * v253 + 32];
            *(_OWORD *)&lit[8 * v253 + 48] = v269;
            v253 += 8;
            v267 += 2LL;
          }
          while ( v267 );
          if ( (((unsigned __int8)(((v264 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_307:
            v270 = *(_OWORD *)&literals[8 * v253 + 16];
            *(_OWORD *)&lit[8 * v253] = *(_OWORD *)&literals[8 * v253];
            *(_OWORD *)&lit[8 * v253 + 16] = v270;
          }
        }
        v7 = ctx;
        if ( v264 != v266 )
        {
          lit += 8 * v266;
          literals += 8 * v266;
          goto LABEL_310;
        }
      }
      v277 = v255 + v251;
      v7->seqStore.lit += v257;
      if ( v257 <= 0xFFFFuLL )
      {
        sequences = v7->seqStore.sequences;
      }
      else
      {
        v7->seqStore.longLengthID = 1;
        sequences = v7->seqStore.sequences;
        v7->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v7->seqStore.sequencesStart) >> 3;
      }
      v12 = priceTable;
      v251 = v254 + v277;
      sequences->litLength = v257;
      sequences->offset = litLengthd + 1;
      if ( v301 >= 0x10000 )
      {
        v7->seqStore.longLengthID = 2;
        v7->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v7->seqStore.sequencesStart) >> 3;
      }
      sequences->matchLength = v301;
      v7->seqStore.sequences = sequences + 1;
      v252 = &v11[v255];
      literals = &v11[v255];
      if ( v251 < v14 )
        continue;
      break;
    }
    v11 += v255;
    v9 = v11;
    v4 = iHighLimit;
    if ( v11 < v326 )
      continue;
    break;
  }
LABEL_328:
  v7->seqStore.repToConfirm[2] = v302[2];
  *(_QWORD *)v7->seqStore.repToConfirm = *(_QWORD *)v302;
  return v4 - v9;
}


// Address: 0x1394880 | Name: ZSTD_compressBlock_btultra
size_t __fastcall ZSTD_compressBlock_btultra(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  const BYTE *v4; // rbp
  int v5; // r15d
  ZSTD_optimal_t *priceTable; // r13
  ZSTD_CCtx *v7; // r10
  __int64 v8; // rax
  BYTE *v9; // r15
  BYTE *v10; // r12
  ZSTD_optimal_t *v11; // r11
  BYTE *v12; // r13
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  unsigned int v15; // r15d
  U32 v16; // ebp
  int v17; // eax
  int v18; // edx
  int v19; // edi
  unsigned __int64 v20; // rax
  BYTE *v21; // rdx
  BYTE *v22; // rax
  __int64 v23; // rax
  int v24; // r15d
  U32 v25; // r14d
  ZSTD_optimal_t *v26; // rbx
  U32 LiteralPrice; // eax
  U32 v28; // ecx
  U32 v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // ecx
  U32 v32; // r13d
  U32 v33; // ebx
  unsigned int v34; // ecx
  BYTE v35; // al
  unsigned int v36; // ebp
  U32 v37; // r13d
  U32 v38; // eax
  U32 v39; // eax
  __int64 v40; // rdx
  unsigned __int64 v41; // rsi
  ZSTD_optimal_t *v42; // rdi
  __int64 v43; // rbp
  __int64 v44; // rcx
  __int64 v45; // rsi
  ZSTD_optimal_t *v46; // rdi
  ZSTD_optimal_t *v47; // rdx
  __int64 v48; // rcx
  ZSTD_match_t *v49; // rbx
  BYTE *v50; // r12
  U32 AllMatches_selectMLS; // eax
  unsigned int v52; // r9d
  __int64 v53; // rcx
  U32 v54; // ecx
  __int64 v55; // rdi
  __int64 v56; // rcx
  int v57; // r15d
  unsigned int v58; // r13d
  __int64 v59; // r14
  unsigned int v60; // r12d
  ZSTD_optimal_t *v61; // rbp
  U32 v62; // eax
  unsigned int v63; // ecx
  U32 v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // ecx
  U32 v67; // ebx
  unsigned int v68; // ecx
  BYTE v69; // al
  unsigned int v70; // ebp
  U32 v71; // ebx
  U32 v72; // eax
  __int64 v73; // rdx
  unsigned __int64 v74; // rsi
  ZSTD_optimal_t *v75; // rdi
  __int64 v76; // rbp
  __int64 v77; // rsi
  ZSTD_optimal_t *v78; // rdi
  ZSTD_optimal_t *v79; // rdx
  __int64 v80; // rsi
  U32 *v81; // rcx
  int v82; // eax
  __int64 v83; // rcx
  U32 v84; // ebp
  U32 price; // r14d
  unsigned int v86; // r12d
  U32 v87; // eax
  U32 v88; // eax
  U32 v89; // r11d
  int v90; // eax
  ZSTD_CCtx *v91; // rsi
  BYTE *v92; // r10
  unsigned int v93; // ecx
  U32 v94; // eax
  unsigned int v95; // r14d
  __int64 cachedLitLength; // r8
  unsigned int v97; // edx
  unsigned int v98; // r14d
  U32 *litFreq; // rdi
  __int64 v100; // rbp
  __int64 v101; // r9
  BYTE *v102; // rdx
  __int64 v103; // rbp
  __int64 v104; // rsi
  unsigned int v105; // ecx
  U32 v106; // eax
  bool v107; // zf
  unsigned int v108; // ecx
  unsigned int v109; // ecx
  __int64 v110; // r12
  __int64 v111; // r8
  unsigned __int64 v112; // rdx
  ZSTD_optimal_t *v113; // rsi
  __int64 v114; // rcx
  __int64 v115; // rbx
  ZSTD_optimal_t *v116; // rdx
  ZSTD_match_t *v117; // rbx
  unsigned __int64 v118; // rcx
  int v119; // eax
  __int64 v120; // rsi
  U32 v121; // edx
  __int64 v122; // rdx
  U32 *v123; // rsi
  U32 *v124; // rdi
  U32 *v125; // rbp
  U32 v126; // ebp
  int v127; // ecx
  _DWORD *v128; // r8
  __int64 v129; // rdx
  int v130; // eax
  int v131; // edx
  int v132; // edi
  unsigned __int64 v133; // rax
  BYTE *v134; // rsi
  BYTE *v135; // rax
  int v136; // esi
  U32 v137; // r15d
  int v138; // eax
  __int64 v139; // rcx
  int v140; // ebp
  U32 v141; // ecx
  __int64 v142; // r13
  ZSTD_match_t *v143; // r14
  U32 v144; // eax
  const BYTE *v145; // rdx
  U32 v146; // esi
  unsigned int v147; // ebx
  U32 v148; // r13d
  U32 v149; // eax
  U32 v150; // ecx
  U32 v151; // eax
  unsigned int v152; // eax
  U32 v153; // eax
  int v154; // r12d
  ZSTD_match_t *v155; // rbp
  unsigned int v156; // ebx
  U32 v157; // eax
  U32 v158; // ecx
  unsigned int v159; // edx
  unsigned int v160; // esi
  int v161; // eax
  unsigned int v162; // esi
  BYTE v163; // dl
  U32 v164; // r12d
  unsigned int v165; // eax
  unsigned int v166; // ecx
  int v167; // ebx
  unsigned int v168; // r14d
  unsigned int v169; // ecx
  BYTE v170; // al
  unsigned int v171; // eax
  unsigned int v172; // ecx
  int v173; // ebx
  unsigned int v174; // ecx
  BYTE v175; // al
  unsigned int v176; // edi
  unsigned int v177; // esi
  unsigned int v178; // ecx
  U32 v179; // ebx
  U32 v180; // eax
  unsigned int v181; // ecx
  U32 v182; // ebx
  U32 v183; // eax
  U32 v184; // ecx
  __int64 v185; // rdx
  unsigned __int64 v186; // rsi
  _DWORD *v187; // r12
  int v188; // r8d
  ZSTD_optimal_t *v189; // rdi
  __int64 v190; // rbx
  __int64 v191; // rbp
  __int64 v192; // rdx
  __int64 v193; // rsi
  ZSTD_optimal_t *v194; // rsi
  __int64 v195; // rsi
  ZSTD_optimal_t *v196; // rdi
  __int64 v197; // rcx
  U32 v198; // eax
  ZSTD_optimal_t *v199; // r15
  ZSTD_match_t *v200; // rbp
  unsigned int v201; // ebx
  U32 v202; // eax
  __int64 v203; // rcx
  ZSTD_match_t *v204; // r14
  U32 v205; // esi
  __int64 v206; // rbp
  _DWORD *v207; // r8
  unsigned int v208; // r15d
  unsigned int v209; // r12d
  int v210; // r13d
  __int64 v211; // rsi
  U32 v212; // eax
  const BYTE *v213; // rdx
  unsigned int v214; // ebx
  U32 v215; // eax
  unsigned int v216; // ecx
  unsigned int v217; // eax
  int v218; // eax
  unsigned int v219; // edx
  unsigned int v220; // eax
  unsigned int v221; // ebx
  U32 v222; // eax
  unsigned int v223; // ecx
  unsigned int v224; // edx
  unsigned int v225; // esi
  U32 v226; // eax
  unsigned int v227; // esi
  BYTE v228; // dl
  unsigned int v229; // ebx
  unsigned int v230; // ecx
  int v231; // ebp
  U32 v232; // r14d
  unsigned int v233; // ecx
  BYTE v234; // al
  unsigned int v235; // eax
  unsigned int v236; // ecx
  int v237; // ebp
  unsigned int v238; // ecx
  BYTE v239; // al
  unsigned int v240; // edi
  unsigned int v241; // esi
  unsigned int v242; // ebx
  U32 v243; // ebp
  U32 v244; // eax
  unsigned int v245; // ebx
  U32 v246; // ebp
  U32 v247; // eax
  unsigned int v248; // ecx
  __int64 v249; // rdx
  unsigned __int64 v250; // rsi
  ZSTD_optimal_t *v251; // rdi
  __int64 v252; // rbx
  unsigned int v253; // ebx
  __int64 v254; // rsi
  ZSTD_optimal_t *v255; // rdi
  __int64 v256; // rdx
  ZSTD_optimal_t *v257; // rsi
  __int64 v258; // rsi
  __int64 v259; // rcx
  int mlen; // esi
  U32 v261; // esi
  __int64 v262; // rcx
  U32 off; // eax
  unsigned int v264; // edx
  bool v265; // cf
  unsigned int v266; // eax
  unsigned int v267; // r13d
  BYTE *v268; // rax
  __int64 v269; // rax
  int v270; // r14d
  BYTE *v271; // rbp
  __int64 v272; // r12
  unsigned __int64 v273; // rcx
  U32 v274; // ebx
  int v275; // eax
  int v276; // eax
  BYTE *lit; // rcx
  unsigned __int64 v278; // r11
  BYTE *v279; // rax
  BYTE *v280; // rsi
  unsigned __int64 v281; // rsi
  unsigned __int64 v282; // rax
  unsigned __int64 v283; // r8
  unsigned __int64 v284; // rdi
  __int128 v285; // xmm1
  __int128 v286; // xmm1
  __int128 v287; // xmm1
  BYTE *v288; // r8
  unsigned __int64 v289; // r8
  __int64 v290; // rdx
  __int64 v291; // rdi
  __int64 v292; // rax
  unsigned __int64 v293; // rdx
  int v294; // r13d
  seqDef *sequences; // rax
  unsigned int v296; // esi
  char litLengthc; // [rsp+10h] [rbp-168h]
  U32 litLength; // [rsp+10h] [rbp-168h]
  unsigned int litLengtha; // [rsp+10h] [rbp-168h]
  int litLengthb; // [rsp+10h] [rbp-168h]
  ZSTD_optimal_t *v302; // [rsp+18h] [rbp-160h]
  bool zc; // [rsp+20h] [rbp-158h]
  BYTE *literals; // [rsp+28h] [rbp-150h]
  unsigned __int64 v306; // [rsp+30h] [rbp-148h]
  unsigned int len; // [rsp+30h] [rbp-148h]
  __int64 v308; // [rsp+30h] [rbp-148h]
  optState_t *optPtr; // [rsp+38h] [rbp-140h]
  unsigned int v310[4]; // [rsp+40h] [rbp-138h]
  __int64 v311; // [rsp+50h] [rbp-128h]
  ZSTD_match_t *matches; // [rsp+58h] [rbp-120h]
  _DWORD *v313; // [rsp+60h] [rbp-118h]
  __int64 v314; // [rsp+68h] [rbp-110h]
  U32 minMatchLen[2]; // [rsp+70h] [rbp-108h]
  unsigned int targetLength; // [rsp+78h] [rbp-100h]
  U32 matchLengthSearch; // [rsp+7Ch] [rbp-FCh]
  BYTE *v318; // [rsp+80h] [rbp-F8h]
  U32 v319[2]; // [rsp+88h] [rbp-F0h]
  BYTE *ip_0; // [rsp+90h] [rbp-E8h]
  __int64 v321; // [rsp+98h] [rbp-E0h]
  BYTE *v322; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v323; // [rsp+A8h] [rbp-D0h]
  BYTE *iHighLimit; // [rsp+B0h] [rbp-C8h]
  U32 *v325; // [rsp+B8h] [rbp-C0h]
  __int64 v326; // [rsp+C0h] [rbp-B8h]
  __int64 v327; // [rsp+C8h] [rbp-B0h]
  ZSTD_optimal_t *v328; // [rsp+D0h] [rbp-A8h]
  ZSTD_optimal_t *v329; // [rsp+D8h] [rbp-A0h]
  U32 maxNbAttempts; // [rsp+E0h] [rbp-98h]
  U32 v331; // [rsp+E4h] [rbp-94h]
  __int64 v332; // [rsp+E8h] [rbp-90h]
  unsigned __int64 v333; // [rsp+F0h] [rbp-88h]
  int v334; // [rsp+F8h] [rbp-80h]
  unsigned int v335; // [rsp+FCh] [rbp-7Ch]
  __int64 v336; // [rsp+100h] [rbp-78h]
  const BYTE *v337; // [rsp+108h] [rbp-70h]
  BYTE *v338; // [rsp+110h] [rbp-68h]
  int *v339; // [rsp+118h] [rbp-60h]
  BYTE *v340; // [rsp+120h] [rbp-58h]
  BYTE *v341; // [rsp+128h] [rbp-50h]
  U32 *rep; // [rsp+130h] [rbp-48h]
  BYTE *v343; // [rsp+138h] [rbp-40h]
  unsigned __int64 v344; // [rsp+140h] [rbp-38h]

  iHighLimit = (BYTE *)src + srcSize;
  v4 = &ctx->base[ctx->dictLimit];
  litLengthc = ctx->appliedParams.cParams.searchLog;
  targetLength = ctx->appliedParams.cParams.targetLength;
  v5 = 0;
  matchLengthSearch = ctx->appliedParams.cParams.searchLength;
  zc = matchLengthSearch == 3;
  priceTable = ctx->optState.priceTable;
  matches = ctx->optState.matchTable;
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  optPtr = &ctx->optState;
  ZSTD_rescaleFreqs(&ctx->optState, (const BYTE *)src, srcSize);
  v7 = ctx;
  v337 = v4;
  v310[2] = ctx->seqStore.rep[2];
  v8 = *(_QWORD *)ctx->seqStore.rep;
  maxNbAttempts = 1 << litLengthc;
  *(_QWORD *)v310 = v8;
  v338 = (BYTE *)src + srcSize - 8;
  if ( (char *)src + (v4 == src) >= (char *)v338 )
  {
    v12 = (BYTE *)src;
    goto LABEL_319;
  }
  LOBYTE(v5) = zc;
  *(_QWORD *)minMatchLen = (unsigned int)(4 - v5);
  v336 = minMatchLen[0];
  v9 = iHighLimit - 7;
  v341 = iHighLimit - 3;
  v340 = iHighLimit - 1;
  rep = priceTable->rep;
  v329 = priceTable + 1;
  v328 = priceTable + 4;
  v10 = (BYTE *)src + (v4 == src);
  v11 = priceTable;
  v302 = priceTable;
  v12 = (BYTE *)src;
  v322 = iHighLimit - 7;
  do
  {
LABEL_5:
    *(_OWORD *)&v11->litlen = 0;
    *(_OWORD *)&v11->price = 0;
    litLength = (_DWORD)v10 - (_DWORD)v12;
    LODWORD(v313) = (_DWORD)v10 - (_DWORD)v337;
    ip_0 = v10;
    v333 = (unsigned __int64)&v10[v336];
    v325 = (U32 *)((v10 == v12) + 3LL);
    v323 = v10 == v12;
    v14 = v323;
    v16 = 0;
    literals = v12;
    do
    {
      if ( v14 == 3 )
      {
        v17 = v310[0] - 1;
        if ( (signed int)(v310[0] - 1) <= 0 )
          goto LABEL_53;
      }
      else
      {
        v17 = v310[v14];
        if ( v17 <= 0 )
          goto LABEL_53;
      }
      if ( v17 < (int)v313 )
      {
        v18 = *(_DWORD *)ip_0 << 8;
        v19 = *(_DWORD *)&ip_0[-v17] << 8;
        if ( matchLengthSearch != 3 )
        {
          v18 = *(_DWORD *)ip_0;
          v19 = *(_DWORD *)&ip_0[-v17];
        }
        if ( v18 == v19 )
        {
          v20 = -(__int64)v17;
          if ( (unsigned __int64)v9 <= v333 )
          {
            v22 = (BYTE *)(v333 + v20);
            v21 = (BYTE *)v333;
            if ( v333 < (unsigned __int64)v341 )
              goto LABEL_21;
            goto LABEL_23;
          }
          v21 = (BYTE *)v333;
          do
          {
            if ( *(_QWORD *)&v21[v20] != *(_QWORD *)v21 )
            {
              _BitScanForward64(&v20, *(_QWORD *)&v21[v20] ^ *(_QWORD *)v21);
              LODWORD(v21) = (v20 >> 3) + (_DWORD)v21;
              goto LABEL_31;
            }
            v21 += 8;
          }
          while ( v21 < v9 );
          v22 = &v21[v20];
          if ( v21 >= v341 )
            goto LABEL_23;
LABEL_21:
          if ( *(_DWORD *)v22 == *(_DWORD *)v21 )
          {
            v21 += 4;
            v22 += 4;
          }
LABEL_23:
          if ( v21 < v340 && *(_WORD *)v22 == *(_WORD *)v21 )
          {
            v21 += 2;
            v22 += 2;
          }
          if ( v21 < iHighLimit && *v22 == *v21 )
            LODWORD(v21) = (_DWORD)v21 + 1;
LABEL_31:
          v13 = minMatchLen[0] + (_DWORD)v21 - (_DWORD)v333;
          if ( (unsigned int)v13 > targetLength || (unsigned int)v13 > 0xFFF )
          {
            litLengtha = 0;
            v15 = 1;
            goto LABEL_265;
          }
          _BitScanReverse((unsigned int *)&v23, v14 - v323 + 1);
          *(_QWORD *)v319 = v23;
          LODWORD(v314) = v23 + 16;
          v24 = 0;
          v311 = v13;
          v25 = v13;
          v306 = v14;
          while ( 2 )
          {
            if ( v7->optState.staticPrices )
            {
              v26 = v11;
              LiteralPrice = ZSTD_getLiteralPrice(optPtr, litLength, v12);
              v11 = v26;
              v7 = ctx;
              v28 = LiteralPrice;
              _BitScanReverse(&LiteralPrice, v25 - 2);
              v29 = v28 + v314 + LiteralPrice;
            }
            else
            {
              v30 = v25 - 3;
              _BitScanReverse(&v31, v7->optState.offCodeFreq[*(_QWORD *)v319] + 1);
              v32 = v319[0] + v7->optState.log2offCodeSum - v31;
              v33 = v16;
              if ( v25 - 3 < 0x80 )
              {
                v35 = ML_Code[v30];
              }
              else
              {
                _BitScanReverse(&v34, v30);
                v35 = 67 - (v34 ^ 0x1F);
              }
              _BitScanReverse(&v36, v7->optState.matchLengthFreq[v35] + 1);
              v37 = v7->optState.log2matchLengthSum + ML_bits[v35] + v32;
              v38 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
              v7 = ctx;
              v39 = v37 + v38;
              v12 = literals;
              v29 = ctx->optState.factor + v39 - v36;
              v11 = v302;
              v16 = v33;
              v14 = v306;
            }
            if ( v25 <= v16 )
            {
              if ( v29 < v11[v25].price )
              {
                v47 = &v11[v25];
                goto LABEL_51;
              }
            }
            else
            {
              v40 = v16;
              v41 = (unsigned int)(v311 - v24) + ~(unsigned __int64)v16;
              if ( (((_BYTE)v311 - (_BYTE)v24 - (_BYTE)v16) & 3) != 0 )
              {
                v42 = &v329[v16];
                v43 = -(__int64)(((_BYTE)v25 - (_BYTE)v16) & 3);
                v44 = 0;
                do
                {
                  v42->price = 0x40000000;
                  --v44;
                  ++v42;
                }
                while ( v43 != v44 );
                v40 -= v44;
                v11 = v302;
              }
              if ( v41 >= 3 )
              {
                v45 = v25 - v40;
                v46 = &v328[v40];
                do
                {
                  v46[-3].price = 0x40000000;
                  v46[-2].price = 0x40000000;
                  v46[-1].price = 0x40000000;
                  v46->price = 0x40000000;
                  v46 += 4;
                  v45 -= 4;
                }
                while ( v45 );
              }
              v47 = &v11[v25];
              v16 = v25;
LABEL_51:
              v48 = v25;
              v11[v48].mlen = v25;
              v11[v48].off = v14;
              v11[v48].litlen = litLength;
              v47->price = v29;
            }
            --v25;
            ++v24;
            if ( v25 < minMatchLen[0] )
              break;
            continue;
          }
        }
      }
LABEL_53:
      ++v14;
      v49 = matches;
      v9 = v322;
    }
    while ( v14 < (unsigned __int64)v325 );
    v50 = ip_0;
    AllMatches_selectMLS = ZSTD_BtGetAllMatches_selectMLS(
                             v7,
                             ip_0,
                             iHighLimit,
                             maxNbAttempts,
                             matchLengthSearch,
                             matches,
                             minMatchLen[0]);
    if ( !(v16 | AllMatches_selectMLS) )
    {
      v10 = v50 + 1;
      v7 = ctx;
      v11 = v302;
      if ( v10 >= v338 )
        break;
      goto LABEL_5;
    }
    v52 = v16;
    if ( !AllMatches_selectMLS )
    {
      v7 = ctx;
      v11 = v302;
      if ( v16 < minMatchLen[0] )
        goto LABEL_87;
      goto LABEL_93;
    }
    v53 = AllMatches_selectMLS - 1;
    LODWORD(v13) = v49[v53].len;
    if ( (unsigned int)v13 > targetLength || (unsigned int)v13 >= 0x1000 )
    {
      LODWORD(v14) = v49[v53].off;
      litLengtha = 0;
      v15 = 1;
      v7 = ctx;
      goto LABEL_264;
    }
    v54 = v16;
    if ( !v16 )
      v54 = minMatchLen[0];
    len = v54;
    v311 = AllMatches_selectMLS;
    v55 = 0;
    v7 = ctx;
    v11 = v302;
    while ( 2 )
    {
      v56 = len;
      if ( v55 )
        v56 = v49[(unsigned int)(v55 - 1)].len + 1;
      len = v49[v55].len;
      if ( (unsigned int)v56 <= len )
      {
        v57 = 0;
        v314 = v56;
        v58 = v56;
        v59 = v55;
        do
        {
          _BitScanReverse((unsigned int *)&v49, v49[v55].off);
          if ( v7->optState.staticPrices )
          {
            v60 = v52;
            v61 = v11;
            v62 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
            v11 = v61;
            v7 = ctx;
            _BitScanReverse(&v63, v58 - 2);
            v64 = v62 + (_DWORD)v49 + (v63 ^ 0xFFFFFFE0) + 48;
          }
          else
          {
            v65 = v58 - 3;
            _BitScanReverse(&v66, v7->optState.offCodeFreq[(unsigned int)v49] + 1);
            v67 = v7->optState.log2offCodeSum + (_DWORD)v49 - v66;
            v60 = v52;
            if ( v58 - 3 < 0x80 )
            {
              v69 = ML_Code[v65];
            }
            else
            {
              _BitScanReverse(&v68, v65);
              v69 = 67 - (v68 ^ 0x1F);
            }
            _BitScanReverse(&v70, v7->optState.matchLengthFreq[v69] + 1);
            v71 = v7->optState.log2matchLengthSum + ML_bits[v69] + v67;
            v72 = ZSTD_getLiteralPrice(optPtr, litLength, literals);
            v7 = ctx;
            v64 = ctx->optState.factor + v71 + v72 - v70;
            v11 = v302;
          }
          v52 = v60;
          v49 = matches;
          if ( v58 <= v60 )
          {
            if ( v64 >= v11[v58].price )
            {
              v55 = v59;
              goto LABEL_84;
            }
            v79 = &v11[v58];
          }
          else
          {
            v73 = v60;
            v74 = (unsigned int)(v314 + v57) + ~(unsigned __int64)v60;
            if ( (((_BYTE)v314 + (_BYTE)v57 - (_BYTE)v60) & 3) != 0 )
            {
              v75 = &v329[v60];
              v76 = 0;
              do
              {
                v75->price = 0x40000000;
                --v76;
                ++v75;
              }
              while ( -(__int64)(((_BYTE)v58 - (_BYTE)v60) & 3) != v76 );
              v73 = v60 - v76;
              v11 = v302;
              v49 = matches;
            }
            if ( v74 >= 3 )
            {
              v77 = v58 - v73;
              v78 = &v328[v73];
              do
              {
                v78[-3].price = 0x40000000;
                v78[-2].price = 0x40000000;
                v78[-1].price = 0x40000000;
                v78->price = 0x40000000;
                v78 += 4;
                v77 -= 4;
              }
              while ( v77 );
            }
            v79 = &v11[v58];
            v52 = v58;
          }
          v55 = v59;
          v80 = v58;
          v11[v80].mlen = v58;
          v11[v80].off = v49[v59].off;
          v11[v80].litlen = litLength;
          v79->price = v64;
LABEL_84:
          ++v58;
          ++v57;
        }
        while ( v58 <= len );
      }
      ++v55;
      v12 = literals;
      v9 = v322;
      if ( v55 != v311 )
        continue;
      break;
    }
    if ( v52 < minMatchLen[0] )
    {
LABEL_87:
      v10 = ip_0 + 1;
      if ( ip_0 + 1 >= v338 )
        break;
      goto LABEL_5;
    }
LABEL_93:
    v81 = rep;
    rep[2] = v310[2];
    *(_QWORD *)v81 = *(_QWORD *)v310;
    v11->mlen = 1;
    v11->litlen = litLength;
    if ( !v52 )
    {
      litLengtha = 0;
      mlen = 1;
      goto LABEL_262;
    }
    v82 = 1;
    v332 = 0;
    v331 = minMatchLen[0];
    litLengtha = 1;
    while ( 2 )
    {
      v318 = &ip_0[litLengtha];
      v83 = litLengtha - 1;
      if ( v82 == 1 )
      {
        v84 = v11[v83].litlen + 1;
        if ( litLengtha <= v84 )
        {
          v95 = v52;
          v88 = ZSTD_getLiteralPrice(optPtr, v84, v12);
          v52 = v95;
          v7 = ctx;
        }
        else
        {
          price = v11[litLengtha - v84].price;
          v86 = v52;
          v87 = ZSTD_getLiteralPrice(optPtr, v84, &v318[-v84]);
          v52 = v86;
          v7 = ctx;
          v88 = price + v87;
        }
      }
      else
      {
        v89 = v11[v83].price;
        v90 = 7;
        if ( !v7->optState.staticPrices )
        {
          v91 = v7;
          v92 = v318 - 1;
          if ( v91->optState.cachedLiterals == v318 - 1 )
          {
            cachedLitLength = v91->optState.cachedLitLength;
            v97 = 1 - cachedLitLength;
            v94 = v91->optState.cachedPrice + (1 - cachedLitLength) * v91->optState.log2litSum;
            if ( (_DWORD)cachedLitLength != 1 )
            {
              v98 = v52;
              litFreq = optPtr->litFreq;
              v100 = v97;
              v101 = v97 & 1;
              if ( (_DWORD)cachedLitLength )
              {
                v102 = &ip_0[cachedLitLength + litLengtha];
                v103 = v100 - v101;
                v104 = 0;
                do
                {
                  _BitScanReverse(&v105, litFreq[v102[v104 - 1]] + 1);
                  v106 = v94 - v105;
                  _BitScanReverse(&v105, litFreq[v102[v104]] + 1);
                  v94 = v106 - v105;
                  v104 += 2;
                }
                while ( v103 != v104 );
              }
              else
              {
                v104 = 0;
              }
              v107 = v101 == 0;
              v52 = v98;
              if ( !v107 )
              {
                _BitScanReverse(&v108, litFreq[v92[cachedLitLength + v104]] + 1);
                v94 -= v108;
              }
            }
            v7 = ctx;
            ctx->optState.cachedPrice = v94;
            ctx->optState.cachedLitLength = 1;
          }
          else
          {
            _BitScanReverse(&v93, v91->optState.litFreq[*v92] + 1);
            v94 = v91->optState.log2litSum - v93;
            v7 = v91;
          }
          _BitScanReverse(&v109, v7->optState.litLengthFreq[1] + 1);
          v90 = v7->optState.log2litLengthSum + v94 - v109;
        }
        v88 = v89 + v90;
        v84 = 1;
      }
      v332 = (unsigned int)(v332 + 1);
      v110 = 28LL * litLengtha;
      v325 = (U32 *)((char *)&v302->price + v110);
      if ( v88 <= *(U32 *)((char *)&v302->price + v110) )
      {
        if ( v52 < litLengtha )
        {
          v111 = v52;
          v112 = v332 + ~(unsigned __int64)v52;
          if ( (((_BYTE)v332 - (_BYTE)v52) & 3) != 0 )
          {
            v113 = &v329[v52];
            v114 = 0;
            do
            {
              v113->price = 0x40000000;
              --v114;
              ++v113;
            }
            while ( -(__int64)(((_BYTE)litLengtha - (_BYTE)v52) & 3) != v114 );
            v111 = v52 - v114;
          }
          v52 = litLengtha;
          if ( v112 >= 3 )
          {
            v115 = litLengtha - v111;
            v116 = &v328[v111];
            do
            {
              v116[-3].price = 0x40000000;
              v116[-2].price = 0x40000000;
              v116[-1].price = 0x40000000;
              v116->price = 0x40000000;
              v116 += 4;
              v115 -= 4;
            }
            while ( v115 );
            v52 = litLengtha;
          }
        }
        *(_QWORD *)((char *)&v302->off + v110) = 0x100000000LL;
        *(U32 *)((char *)&v302->litlen + v110) = v84;
        v11 = v302;
        *v325 = v88;
      }
      else
      {
        v11 = v302;
      }
      v117 = matches;
      if ( litLengtha == v52 )
        goto LABEL_259;
      ++v331;
      if ( v318 > v338 )
        goto LABEL_257;
      v118 = *(unsigned int *)((char *)&v11->off + v110);
      v119 = *(U32 *)((char *)&v11->mlen + v110);
      if ( v118 < 4 )
      {
        v122 = litLengtha - v119;
        v123 = v11[v122].rep;
        v124 = &v11[v122].rep[1];
        v125 = &v302[v122].rep[2];
        if ( (unsigned int)v118 > 1 )
          v125 = &v11[v122].rep[1];
        v126 = *v125;
        if ( (_DWORD)v118 )
          v124 = v11[v122].rep;
        *(U32 *)((char *)&v302->rep[2] + v110) = v126;
        v11 = v302;
        *(U32 *)((char *)&v302->rep[1] + v110) = *v124;
        if ( (_DWORD)v118 == 3 )
          v127 = *v123 - 1;
        else
          v127 = v302[v122].rep[v118];
        v117 = matches;
        v339 = (int *)((char *)v302->rep + v110);
        *v339 = v127;
      }
      else
      {
        v120 = litLengtha - v119;
        v121 = v11[v120].rep[1];
        v339 = (int *)((char *)v11->rep + v110);
        *(U32 *)((char *)&v11->rep[2] + v110) = v121;
        *(U32 *)((char *)&v11->rep[1] + v110) = v11[v120].rep[0];
        *(U32 *)((char *)v11->rep + v110) = v118 - 3;
      }
      v128 = (U32 *)((char *)&v11->mlen + v110);
      v129 = v119 != 1;
      v344 = 4LL - (v119 == 1);
      v334 = (_DWORD)v318 - (_DWORD)v337;
      v343 = &v318[v336];
      v319[0] = minMatchLen[0];
      v333 = 28LL * litLengtha;
      v313 = v128;
      while ( 2 )
      {
        v308 = v129;
        if ( v129 == 3 )
        {
          v130 = *v339 - 1;
          if ( v130 <= 0 )
            goto LABEL_207;
        }
        else
        {
          v130 = v325[v129 + 4];
          if ( v130 <= 0 )
            goto LABEL_207;
        }
        if ( v130 < v334 )
        {
          v131 = *(_DWORD *)v318 << 8;
          v132 = *(_DWORD *)&v318[-v130] << 8;
          if ( matchLengthSearch != 3 )
          {
            v131 = *(_DWORD *)v318;
            v132 = *(_DWORD *)&v318[-v130];
          }
          if ( v131 == v132 )
          {
            v133 = -(__int64)v130;
            if ( v9 <= v343 )
            {
              v135 = &v343[v133];
              v134 = v343;
              LODWORD(v14) = v308;
              if ( v343 < v341 )
              {
LABEL_154:
                if ( *(_DWORD *)v135 == *(_DWORD *)v134 )
                {
                  v134 += 4;
                  v135 += 4;
                }
              }
            }
            else
            {
              v134 = v343;
              LODWORD(v14) = v308;
              do
              {
                if ( *(_QWORD *)&v134[v133] != *(_QWORD *)v134 )
                {
                  _BitScanForward64(&v133, *(_QWORD *)&v134[v133] ^ *(_QWORD *)v134);
                  LODWORD(v134) = (v133 >> 3) + (_DWORD)v134;
                  goto LABEL_164;
                }
                v134 += 8;
              }
              while ( v134 < v9 );
              v135 = &v134[v133];
              if ( v134 < v341 )
                goto LABEL_154;
            }
            if ( v134 < v340 && *(_WORD *)v135 == *(_WORD *)v134 )
            {
              v134 += 2;
              v135 += 2;
            }
            if ( v134 < iHighLimit && *v135 == *v134 )
              LODWORD(v134) = (_DWORD)v134 + 1;
LABEL_164:
            v136 = (_DWORD)v134 - (_DWORD)v343;
            v137 = minMatchLen[0] + v136;
            if ( minMatchLen[0] + v136 <= targetLength && v137 + litLengtha <= 0xFFF )
            {
              v138 = *v128;
              _BitScanReverse((unsigned int *)&v139, v14 - (*v128 != 1) + 1);
              v326 = v139;
              LODWORD(v323) = v139 + 16;
              v140 = 0;
              v327 = v331 + v136;
              v141 = v331 + v136;
              v311 = minMatchLen[0] + v136;
              while ( 1 )
              {
                v142 = v141;
                LODWORD(v314) = v141;
                if ( v138 == 1 )
                {
                  v143 = (ZSTD_match_t *)(unsigned int)v128[1];
                  if ( litLengtha <= (unsigned int)v143 )
                  {
                    if ( v7->optState.staticPrices )
                    {
                      v154 = v140;
                      v155 = v117;
                      v156 = v52;
                      v157 = ZSTD_getLiteralPrice(optPtr, (U32)v143, literals);
                      v128 = v313;
                      v52 = v156;
                      v117 = v155;
                      v140 = v154;
                      v7 = ctx;
                      v158 = v157;
                      _BitScanReverse(&v157, v137 - 2);
                      v151 = v158 + v323 + v157;
                      goto LABEL_190;
                    }
                    v164 = v128[1];
                    v171 = v137 - 3;
                    _BitScanReverse(&v172, v7->optState.offCodeFreq[v326] + 1);
                    v173 = v326 + v7->optState.log2offCodeSum - v172;
                    v168 = v52;
                    if ( v137 - 3 < 0x80 )
                    {
                      v175 = ML_Code[v171];
                    }
                    else
                    {
                      _BitScanReverse(&v174, v171);
                      v175 = 67 - (v174 ^ 0x1F);
                    }
                    _BitScanReverse(&v181, v7->optState.matchLengthFreq[v175] + 1);
                    LODWORD(v321) = v181;
                    v182 = v7->optState.log2matchLengthSum + ML_bits[v175] + v173;
                    v183 = ZSTD_getLiteralPrice(optPtr, v164, literals);
                    v7 = ctx;
                    v151 = ctx->optState.factor + v182 + v183 - v321;
                  }
                  else
                  {
                    v144 = v302[litLengtha - (unsigned int)v143].price;
                    v145 = (const BYTE *)(v318 - (BYTE *)v143);
                    if ( v7->optState.staticPrices )
                    {
                      v146 = v128[1];
                      v143 = v117;
                      v147 = v52;
                      v321 = v141;
                      v148 = v144;
                      v149 = ZSTD_getLiteralPrice(optPtr, v146, v145);
                      v128 = v313;
                      v52 = v147;
                      v117 = v143;
                      LODWORD(v143) = v146;
                      v7 = ctx;
                      v150 = v149;
                      _BitScanReverse(&v149, v137 - 2);
                      v151 = v148 + v150 + v323 + v149;
                      v142 = v321;
                      goto LABEL_190;
                    }
                    LODWORD(v321) = v302[litLengtha - (unsigned int)v143].price;
                    v164 = (unsigned int)v143;
                    v165 = v137 - 3;
                    _BitScanReverse(&v166, v7->optState.offCodeFreq[v326] + 1);
                    v167 = v326 + v7->optState.log2offCodeSum - v166;
                    v168 = v52;
                    if ( v137 - 3 < 0x80 )
                    {
                      v170 = ML_Code[v165];
                    }
                    else
                    {
                      _BitScanReverse(&v169, v165);
                      v170 = 67 - (v169 ^ 0x1F);
                    }
                    _BitScanReverse(&v178, v7->optState.matchLengthFreq[v170] + 1);
                    v335 = v178;
                    v179 = v7->optState.log2matchLengthSum + ML_bits[v170] + v167;
                    v180 = ZSTD_getLiteralPrice(optPtr, v164, v145);
                    v7 = ctx;
                    v151 = v321 + ctx->optState.factor + v179 + v180 - v335;
                  }
                  v117 = matches;
                  v52 = v168;
                  LODWORD(v143) = v164;
                  v128 = v313;
                }
                else
                {
                  if ( v7->optState.staticPrices )
                  {
                    _BitScanReverse(&v152, v137 - 2);
                    v153 = v323 + v152;
                  }
                  else
                  {
                    v159 = v137 - 3;
                    _BitScanReverse(&v160, v7->optState.offCodeFreq[v326] + 1);
                    v161 = v326 + v7->optState.log2offCodeSum - v160;
                    if ( v137 - 3 < 0x80 )
                    {
                      v163 = ML_Code[v159];
                    }
                    else
                    {
                      _BitScanReverse(&v162, v159);
                      v163 = 67 - (v162 ^ 0x1F);
                    }
                    _BitScanReverse(&v176, v7->optState.matchLengthFreq[v163] + 1);
                    _BitScanReverse(&v177, *v7->optState.litLengthFreq + 1);
                    v153 = v7->optState.factor
                         + v7->optState.log2litLengthSum
                         + v7->optState.log2matchLengthSum
                         + ML_bits[v163]
                         + v161
                         - v176
                         - v177;
                  }
                  v151 = *v325 + v153;
                  LODWORD(v143) = 0;
                }
LABEL_190:
                v184 = v137 + litLengtha;
                if ( v137 + litLengtha > v52 )
                {
                  v185 = v52;
                  v186 = (unsigned int)(v327 - v140) + ~(unsigned __int64)v52;
                  if ( (((_BYTE)v327 - (_BYTE)v140 - (_BYTE)v52) & 3) != 0 )
                  {
                    v187 = v128;
                    v188 = v140;
                    v189 = &v329[v52];
                    v190 = -(__int64)(((_BYTE)v314 - (_BYTE)v52) & 3);
                    v191 = 0;
                    do
                    {
                      v189->price = 0x40000000;
                      --v191;
                      ++v189;
                    }
                    while ( v190 != v191 );
                    v185 = v52 - v191;
                    v11 = v302;
                    v117 = matches;
                    v140 = v188;
                    v128 = v187;
                    if ( v186 < 3 )
                      goto LABEL_201;
LABEL_199:
                    v195 = v142 - v185;
                    v196 = &v328[v185];
                    do
                    {
                      v196[-3].price = 0x40000000;
                      v196[-2].price = 0x40000000;
                      v196[-1].price = 0x40000000;
                      v196->price = 0x40000000;
                      v196 += 4;
                      v195 -= 4;
                    }
                    while ( v195 );
                  }
                  else
                  {
                    v11 = v302;
                    if ( v186 >= 3 )
                      goto LABEL_199;
                  }
LABEL_201:
                  v192 = v184;
                  v194 = &v11[v184];
                  v52 = v137 + litLengtha;
                  goto LABEL_202;
                }
                v192 = v184;
                v193 = v184;
                v11 = v302;
                if ( v151 > v302[v193].price )
                  goto LABEL_203;
                v194 = &v302[v193];
LABEL_202:
                v197 = v192;
                v11[v197].mlen = v137;
                v11[v197].off = v308;
                v11[v197].litlen = (unsigned int)v143;
                v194->price = v151;
LABEL_203:
                --v137;
                v110 = v333;
                if ( v137 < minMatchLen[0] )
                {
                  v198 = v319[0];
                  if ( (unsigned int)v311 > v319[0] )
                    v198 = v311;
                  v319[0] = v198;
                  v12 = literals;
                  v9 = v322;
                  goto LABEL_207;
                }
                v138 = *v128;
                ++v140;
                v141 = v142 - 1;
              }
            }
            LODWORD(v13) = minMatchLen[0] + v136;
            v15 = litLengtha + 1;
LABEL_264:
            v11 = v302;
            goto LABEL_265;
          }
        }
LABEL_207:
        v129 = v308 + 1;
        if ( v308 + 1 < v344 )
          continue;
        break;
      }
      v199 = v11;
      v200 = v117;
      v201 = v52;
      v202 = ZSTD_BtGetAllMatches_selectMLS(v7, v318, iHighLimit, maxNbAttempts, matchLengthSearch, v200, v319[0]);
      if ( !v202 )
      {
        v7 = ctx;
        v52 = v201;
        v11 = v199;
LABEL_257:
        if ( ++litLengtha > v52 )
        {
          litLengtha = v52;
LABEL_259:
          mlen = v11[litLengtha].mlen;
LABEL_262:
          LODWORD(v14) = v11[litLengtha].off;
          v15 = litLengtha;
          LODWORD(v13) = mlen;
          litLengtha -= mlen;
          goto LABEL_265;
        }
        v82 = *(U32 *)((char *)&v11->mlen + v110);
        v9 = v322;
        continue;
      }
      break;
    }
    v203 = v202 - 1;
    v204 = v200;
    v205 = v200[v203].len;
    v11 = v199;
    if ( v205 <= targetLength && v205 + litLengtha < 0x1000 )
    {
      v52 = v201;
      v321 = v202;
      v206 = 0;
      v7 = ctx;
      v207 = v313;
      while ( 1 )
      {
        v208 = v319[0];
        if ( v206 )
          v208 = v204[(unsigned int)(v206 - 1)].len + 1;
        v319[0] = v204[v206].len;
        if ( v208 <= v319[0] )
          break;
LABEL_254:
        ++v206;
        v12 = literals;
        v110 = v333;
        if ( v206 == v321 )
          goto LABEL_257;
      }
      v209 = v208 + litLengtha;
      v323 = (unsigned int)v332 + v208;
      v210 = 0;
      v311 = v206;
      while ( 2 )
      {
        if ( *v207 == 1 )
        {
          v211 = (unsigned int)v207[1];
          v314 = v211;
          if ( litLengtha <= (unsigned int)v211 )
          {
            _BitScanReverse((unsigned int *)&v206, v204[v206].off);
            if ( !v7->optState.staticPrices )
            {
              v235 = v208 - 3;
              _BitScanReverse(&v236, v7->optState.offCodeFreq[(unsigned int)v206] + 1);
              v237 = v7->optState.log2offCodeSum + v206 - v236;
              LODWORD(v327) = v52;
              if ( v208 - 3 < 0x80 )
              {
                v239 = ML_Code[v235];
              }
              else
              {
                _BitScanReverse(&v238, v235);
                v239 = 67 - (v238 ^ 0x1F);
              }
              _BitScanReverse(&v245, v7->optState.matchLengthFreq[v239] + 1);
              v246 = v7->optState.log2matchLengthSum + ML_bits[v239] + v237;
              v247 = ZSTD_getLiteralPrice(optPtr, v211, literals);
              v7 = ctx;
              v217 = ctx->optState.factor + v246 + v247 - v245;
              goto LABEL_238;
            }
            v221 = v52;
            v222 = ZSTD_getLiteralPrice(optPtr, v211, literals);
            v207 = v313;
            v52 = v221;
            v7 = ctx;
            _BitScanReverse(&v223, v208 - 2);
            v217 = v222 + v206 + (v223 ^ 0xFFFFFFE0) + 48;
LABEL_224:
            v11 = v302;
          }
          else
          {
            v212 = v11[litLengtha - (unsigned int)v211].price;
            v213 = &v318[-v211];
            _BitScanReverse((unsigned int *)&v206, v204[v206].off);
            if ( v7->optState.staticPrices )
            {
              v214 = v52;
              LODWORD(v326) = v11[litLengtha - (unsigned int)v211].price;
              v215 = ZSTD_getLiteralPrice(optPtr, v211, v213);
              v207 = v313;
              v52 = v214;
              v7 = ctx;
              _BitScanReverse(&v216, v208 - 2);
              v217 = v326 + v215 + v206 + (v216 ^ 0xFFFFFFE0) + 48;
              goto LABEL_224;
            }
            v229 = v208 - 3;
            _BitScanReverse(&v230, v7->optState.offCodeFreq[(unsigned int)v206] + 1);
            v231 = v7->optState.log2offCodeSum + v206 - v230;
            LODWORD(v327) = v52;
            v232 = v212;
            if ( v208 - 3 < 0x80 )
            {
              v234 = ML_Code[v229];
            }
            else
            {
              _BitScanReverse(&v233, v229);
              v234 = 67 - (v233 ^ 0x1F);
            }
            _BitScanReverse(&v242, v7->optState.matchLengthFreq[v234] + 1);
            v243 = v7->optState.log2matchLengthSum + ML_bits[v234] + v231;
            v244 = ZSTD_getLiteralPrice(optPtr, v211, v213);
            v7 = ctx;
            v217 = v232 + ctx->optState.factor + v243 + v244 - v242;
LABEL_238:
            v11 = v302;
            v204 = matches;
            v52 = v327;
            v207 = v313;
          }
          v206 = v311;
        }
        else
        {
          _BitScanReverse((unsigned int *)&v218, v204[v206].off);
          if ( v7->optState.staticPrices )
          {
            _BitScanReverse(&v219, v208 - 2);
            v220 = (v219 ^ 0xFFFFFFE0) + v218 + 48;
          }
          else
          {
            v224 = v208 - 3;
            _BitScanReverse(&v225, v7->optState.offCodeFreq[v218] + 1);
            v226 = v7->optState.log2offCodeSum + v218 - v225;
            if ( v208 - 3 < 0x80 )
            {
              v228 = ML_Code[v224];
            }
            else
            {
              _BitScanReverse(&v227, v224);
              v228 = 67 - (v227 ^ 0x1F);
            }
            _BitScanReverse(&v240, v7->optState.matchLengthFreq[v228] + 1);
            _BitScanReverse(&v241, *v7->optState.litLengthFreq + 1);
            v220 = v7->optState.factor
                 + v7->optState.log2litLengthSum
                 + v7->optState.log2matchLengthSum
                 + ML_bits[v228]
                 + v226
                 - v240
                 - v241;
            v206 = v311;
          }
          v217 = *v325 + v220;
          v314 = 0;
        }
        v248 = v208 + litLengtha;
        if ( v208 + litLengtha <= v52 )
        {
          v256 = v248;
          v258 = v248;
          if ( v217 < v11[v258].price )
          {
            v257 = &v11[v258];
            v253 = v209;
            goto LABEL_251;
          }
          v253 = v209;
        }
        else
        {
          v249 = v52;
          v250 = (unsigned int)(v323 + v210) + ~(unsigned __int64)v52;
          if ( (((_BYTE)v323 + (_BYTE)v210 - (_BYTE)v52) & 3) != 0 )
          {
            v251 = &v329[v52];
            v252 = 0;
            do
            {
              v251->price = 0x40000000;
              --v252;
              ++v251;
            }
            while ( -(__int64)(((_BYTE)v209 - (_BYTE)v52) & 3) != v252 );
            v249 = v52 - v252;
            v11 = v302;
            v204 = matches;
            v206 = v311;
          }
          v253 = v209;
          if ( v250 >= 3 )
          {
            v254 = v209 - v249;
            v255 = &v328[v249];
            do
            {
              v255[-3].price = 0x40000000;
              v255[-2].price = 0x40000000;
              v255[-1].price = 0x40000000;
              v255->price = 0x40000000;
              v255 += 4;
              v254 -= 4;
            }
            while ( v254 );
          }
          v256 = v248;
          v257 = &v11[v248];
          v52 = v208 + litLengtha;
LABEL_251:
          v259 = v256;
          v11[v259].mlen = v208;
          v11[v259].off = v204[v206].off;
          v11[v259].litlen = v314;
          v257->price = v217;
        }
        ++v208;
        ++v210;
        v209 = v253 + 1;
        if ( v208 > v319[0] )
          goto LABEL_254;
        continue;
      }
    }
    LODWORD(v13) = v200[v203].len;
    LODWORD(v14) = v200[(unsigned int)v203].off;
    v15 = litLengtha + 1;
    v7 = ctx;
LABEL_265:
    v11->mlen = 1;
    v261 = v13;
    do
    {
      v262 = litLengtha;
      off = v11[v262].off;
      v264 = v11[v262].mlen;
      v11[v262].mlen = v261;
      v11[v262].off = v14;
      v261 = v264;
      LODWORD(v14) = off;
      v265 = litLengtha < v264;
      litLengtha -= v264;
    }
    while ( !v265 );
    v266 = 0;
    do
      v266 += v11[v266].mlen;
    while ( v266 <= v15 );
    if ( !v15 )
    {
      v12 = literals;
      v9 = v322;
      v10 = ip_0;
      if ( ip_0 >= v338 )
        break;
      goto LABEL_5;
    }
    v267 = 0;
    v268 = ip_0;
    while ( 2 )
    {
      v270 = 0;
      v271 = v268;
      while ( 1 )
      {
        v272 = v302[v270 + v267].mlen;
        if ( v272 != 1 )
          break;
        ++v271;
        if ( ++v270 + v267 >= v15 )
        {
          v10 = v271;
          v11 = v302;
          v12 = literals;
          goto LABEL_318;
        }
      }
      v273 = v302[v270 + v267].off;
      v274 = (_DWORD)v271 - (_DWORD)literals;
      if ( v273 >= 4 )
      {
        *(_QWORD *)&v310[1] = *(_QWORD *)v310;
        v310[0] = v273 - 3;
        v275 = -1;
        goto LABEL_288;
      }
      if ( (_DWORD)v273 )
      {
        if ( (_DWORD)v273 == 3 )
        {
          v276 = v310[0] - 1;
          goto LABEL_285;
        }
        v276 = v310[v273];
        if ( (_DWORD)v273 != 1 )
LABEL_285:
          v310[2] = v310[1];
        *(_QWORD *)v310 = __PAIR64__(v310[0], v276);
      }
      v275 = -((_DWORD)v271 == (_DWORD)literals);
LABEL_288:
      litLengthb = v275 + v273;
      LODWORD(v314) = v272 - 3;
      ZSTD_updatePrice(optPtr, v274, literals, v275 + v273, v272 - 3);
      v7 = ctx;
      lit = ctx->seqStore.lit;
      v278 = (unsigned __int64)&lit[v274];
      v279 = lit + 8;
      v280 = lit + 8;
      if ( v278 > (unsigned __int64)(lit + 8) )
        v280 = &lit[v274];
      v281 = ((unsigned __int64)(v280 - lit - 1) >> 3) + 1;
      if ( v281 < 4 )
        goto LABEL_302;
      if ( v278 > (unsigned __int64)v279 )
        v279 = &lit[v274];
      v282 = (v279 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( lit < &literals[v282 + 8] && literals < &lit[v282 + 8] )
      {
LABEL_302:
        v288 = lit + 8;
        if ( v278 > (unsigned __int64)(lit + 8) )
          v288 = (BYTE *)v278;
        v289 = v288 - lit - 1;
        if ( (((unsigned __int8)((unsigned int)v289 >> 3) + 1) & 7) != 0 )
        {
          v290 = 0;
          v291 = 0;
          do
          {
            *(_QWORD *)&lit[8 * v290] = *(_QWORD *)&literals[8 * v290];
            v291 -= 8;
            ++v290;
          }
          while ( (((unsigned __int8)((unsigned int)v289 >> 3) + 1) & 7) != v290 );
          lit -= v291;
          literals -= v291;
        }
        if ( v289 >= 0x38 )
        {
          v292 = 0;
          do
          {
            *(_QWORD *)&lit[v292] = *(_QWORD *)&literals[v292];
            *(_QWORD *)&lit[v292 + 8] = *(_QWORD *)&literals[v292 + 8];
            *(_QWORD *)&lit[v292 + 16] = *(_QWORD *)&literals[v292 + 16];
            *(_QWORD *)&lit[v292 + 24] = *(_QWORD *)&literals[v292 + 24];
            *(_QWORD *)&lit[v292 + 32] = *(_QWORD *)&literals[v292 + 32];
            *(_QWORD *)&lit[v292 + 40] = *(_QWORD *)&literals[v292 + 40];
            *(_QWORD *)&lit[v292 + 48] = *(_QWORD *)&literals[v292 + 48];
            *(_QWORD *)&lit[v292 + 56] = *(_QWORD *)&literals[v292 + 56];
            v293 = (unsigned __int64)&lit[v292 + 64];
            v292 += 64;
          }
          while ( v293 < v278 );
        }
      }
      else
      {
        v283 = v281 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v281 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v269 = 0;
          if ( (((unsigned __int8)(((v281 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_299;
        }
        else
        {
          v284 = (((unsigned __int8)(((v281 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v281 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v269 = 0;
          do
          {
            v285 = *(_OWORD *)&literals[8 * v269 + 16];
            *(_OWORD *)&lit[8 * v269] = *(_OWORD *)&literals[8 * v269];
            *(_OWORD *)&lit[8 * v269 + 16] = v285;
            v286 = *(_OWORD *)&literals[8 * v269 + 48];
            *(_OWORD *)&lit[8 * v269 + 32] = *(_OWORD *)&literals[8 * v269 + 32];
            *(_OWORD *)&lit[8 * v269 + 48] = v286;
            v269 += 8;
            v284 += 2LL;
          }
          while ( v284 );
          if ( (((unsigned __int8)(((v281 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_299:
            v287 = *(_OWORD *)&literals[8 * v269 + 16];
            *(_OWORD *)&lit[8 * v269] = *(_OWORD *)&literals[8 * v269];
            *(_OWORD *)&lit[8 * v269 + 16] = v287;
          }
        }
        v7 = ctx;
        if ( v281 != v283 )
        {
          lit += 8 * v283;
          literals += 8 * v283;
          goto LABEL_302;
        }
      }
      v294 = v272 + v267;
      v7->seqStore.lit += v274;
      if ( v274 <= 0xFFFFuLL )
      {
        sequences = v7->seqStore.sequences;
      }
      else
      {
        v7->seqStore.longLengthID = 1;
        sequences = v7->seqStore.sequences;
        v7->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v7->seqStore.sequencesStart) >> 3;
      }
      v296 = v314;
      v267 = v270 + v294;
      sequences->litLength = v274;
      sequences->offset = litLengthb + 1;
      if ( v296 >= 0x10000 )
      {
        v7->seqStore.longLengthID = 2;
        v7->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v7->seqStore.sequencesStart) >> 3;
      }
      sequences->matchLength = v296;
      v7->seqStore.sequences = sequences + 1;
      v268 = &v271[v272];
      literals = &v271[v272];
      if ( v267 < v15 )
        continue;
      break;
    }
    v12 = &v271[v272];
    v10 = &v271[v272];
    v11 = v302;
LABEL_318:
    v9 = v322;
  }
  while ( v10 < v338 );
LABEL_319:
  v7->seqStore.repToConfirm[2] = v310[2];
  *(_QWORD *)v7->seqStore.repToConfirm = *(_QWORD *)v310;
  return iHighLimit - v12;
}


// Address: 0x139fcc0 | Name: ZSTD_compressBlock_btopt_extDict
size_t __fastcall ZSTD_compressBlock_btopt_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  const BYTE *base; // rsi
  const BYTE *dictBase; // r13
  __int64 dictLimit; // r12
  char searchLog; // cl
  BYTE *v8; // rbp
  char *v9; // r15
  BYTE *v10; // r9
  BYTE *v11; // r14
  BYTE *v12; // rbp
  ZSTD_optimal_t *v13; // r8
  const BYTE *v14; // rdi
  ZSTD_match_t *v15; // rbx
  __int64 v16; // r11
  unsigned int v17; // ebp
  unsigned __int64 v18; // rbp
  U32 v19; // r13d
  ZSTD_CCtx *v20; // r9
  int v21; // edx
  __int64 v22; // rax
  const BYTE *v23; // rcx
  const BYTE *v24; // rcx
  int v25; // esi
  int v26; // edi
  BYTE *v27; // rdx
  BYTE *v28; // rcx
  BYTE *v29; // rsi
  BYTE *v30; // rdi
  BYTE *v31; // rax
  ZSTD_CCtx *v32; // r11
  ZSTD_optimal_t *v33; // rsi
  unsigned __int64 v34; // rsi
  int v35; // edi
  unsigned __int64 v36; // rcx
  __int64 v37; // rdi
  ZSTD_optimal_t *v38; // r8
  U32 litlen; // r12d
  __int64 v40; // rax
  int v41; // r15d
  int v42; // ecx
  U32 v43; // r14d
  ZSTD_CCtx *v44; // rbx
  ZSTD_optimal_t *v45; // rbp
  U32 LiteralPrice; // eax
  U32 v47; // ecx
  U32 v48; // eax
  U32 v49; // esi
  unsigned int v50; // ecx
  int v51; // eax
  unsigned int v52; // edx
  BYTE v53; // cl
  unsigned int v54; // ebp
  U32 v55; // r12d
  ZSTD_CCtx *v56; // rbx
  U32 v57; // eax
  U32 v58; // eax
  __int64 v59; // rdx
  unsigned __int64 v60; // rsi
  ZSTD_optimal_t *v61; // rdi
  __int64 v62; // rbx
  __int64 v63; // rsi
  ZSTD_optimal_t *v64; // rdi
  ZSTD_optimal_t *v65; // rdx
  __int64 v66; // rsi
  BYTE *v67; // rbp
  U32 AllMatches_selectMLS_extDict; // eax
  ZSTD_match_t *v69; // r10
  U32 *v70; // rdx
  __int64 v71; // rcx
  U32 v72; // ecx
  __int64 v73; // rbx
  ZSTD_CCtx *v74; // r9
  __int64 v75; // rcx
  int v76; // r11d
  __int64 v77; // r12
  unsigned int v78; // r15d
  ZSTD_match_t *v79; // r13
  ZSTD_CCtx *v80; // rbx
  unsigned int v81; // r14d
  ZSTD_optimal_t *v82; // rbp
  int v83; // r12d
  U32 v84; // eax
  int v85; // r11d
  unsigned int v86; // ecx
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // ecx
  int v90; // r14d
  int v91; // r13d
  unsigned int v92; // r15d
  unsigned int v93; // ecx
  BYTE v94; // al
  unsigned int v95; // ebx
  U32 v96; // r14d
  ZSTD_CCtx *v97; // rbp
  U32 v98; // eax
  __int64 v99; // rdx
  unsigned __int64 v100; // rsi
  ZSTD_optimal_t *v101; // rdi
  __int64 v102; // rbx
  __int64 v103; // rbp
  __int64 v104; // rsi
  ZSTD_optimal_t *v105; // rdi
  unsigned int *p_price; // rdx
  __int64 v107; // rsi
  __int64 v108; // r14
  __int64 v109; // rsi
  ZSTD_match_t *v110; // r14
  __int64 v111; // rbx
  __int64 v112; // rcx
  const BYTE *v113; // r13
  U32 v114; // r15d
  U32 price; // r14d
  U32 v116; // eax
  U32 v117; // eax
  U32 v118; // r11d
  int v119; // eax
  BYTE *v120; // r10
  unsigned int v121; // ecx
  U32 v122; // eax
  __int64 cachedLitLength; // r8
  unsigned int v124; // edx
  unsigned int v125; // r15d
  U32 *litFreq; // r13
  __int64 v127; // rbp
  __int64 v128; // r9
  BYTE *v129; // rdx
  __int64 v130; // rbp
  __int64 v131; // rsi
  unsigned int v132; // ecx
  U32 v133; // eax
  bool v134; // zf
  unsigned int v135; // ecx
  unsigned int v136; // ecx
  __int64 v137; // rcx
  __int64 v138; // r8
  unsigned __int64 v139; // r9
  ZSTD_optimal_t *v140; // rdi
  __int64 v141; // rsi
  __int64 v142; // rbx
  ZSTD_optimal_t *v143; // rdx
  const BYTE *v144; // r15
  unsigned int v145; // r14d
  unsigned __int64 off; // rdx
  U32 mlen; // eax
  int v148; // r13d
  __int64 v149; // rdi
  _DWORD *v150; // r14
  unsigned int v151; // r9d
  __int64 v152; // rsi
  ZSTD_optimal_t *v153; // rdi
  U32 *v154; // r8
  U32 *v155; // rbp
  U32 *v156; // rbx
  U32 v157; // ebx
  int v158; // edx
  int v159; // edx
  __int64 v160; // rax
  const BYTE *v161; // rcx
  const BYTE *v162; // rcx
  int v163; // esi
  int v164; // edi
  BYTE *v165; // rdx
  BYTE *v166; // rcx
  BYTE *v167; // rsi
  BYTE *v168; // rdi
  BYTE *v169; // rax
  ZSTD_optimal_t *v170; // r10
  unsigned __int64 v171; // rsi
  int v172; // edi
  unsigned __int64 v173; // rcx
  __int64 v174; // rdx
  U32 v175; // eax
  __int64 v176; // rcx
  ZSTD_match_t *v177; // rsi
  unsigned __int64 v178; // rdi
  int v179; // r9d
  int v180; // ebx
  unsigned int v181; // ecx
  U32 v182; // r14d
  __int64 v183; // r15
  __int64 v184; // r13
  U32 v185; // edi
  const BYTE *v186; // rdx
  ZSTD_optimal_t *v187; // r12
  int v188; // ebx
  U32 v189; // eax
  __int64 v190; // rdx
  U32 v191; // ecx
  U32 v192; // eax
  unsigned int v193; // eax
  int v194; // eax
  ZSTD_optimal_t *v195; // r12
  int v196; // ebx
  U32 v197; // eax
  U32 v198; // ecx
  ZSTD_match_t *v199; // r10
  unsigned int v200; // esi
  int v201; // r8d
  int v202; // ebx
  unsigned int v203; // ecx
  U32 v204; // ebx
  int v205; // eax
  unsigned int v206; // esi
  BYTE v207; // cl
  unsigned int v208; // ecx
  U32 log2offCodeSum; // r12d
  int v210; // eax
  unsigned int v211; // edx
  BYTE v212; // cl
  __int64 v213; // rsi
  unsigned int v214; // edi
  unsigned int v215; // esi
  U32 v216; // ebx
  U32 v217; // eax
  unsigned int v218; // edx
  U32 v219; // r12d
  unsigned int v220; // ecx
  __int64 v221; // rdx
  unsigned __int64 v222; // rsi
  ZSTD_match_t *v223; // r10
  ZSTD_optimal_t *v224; // rdi
  __int64 v225; // rbx
  __int64 v226; // rbp
  __int64 v227; // rsi
  ZSTD_optimal_t *v228; // rdi
  __int64 v229; // rdx
  ZSTD_optimal_t *v230; // rsi
  __int64 v231; // rsi
  __int64 v232; // rcx
  int v233; // ecx
  unsigned int v234; // r15d
  ZSTD_optimal_t *v235; // rbp
  ZSTD_CCtx *v236; // r13
  U32 v237; // eax
  __int64 v238; // rcx
  __int64 v239; // rdi
  U32 *v240; // rbx
  unsigned int v241; // r12d
  unsigned int v242; // r13d
  int v243; // r15d
  __int64 v244; // rsi
  const BYTE *v245; // rdx
  unsigned int v246; // eax
  ZSTD_CCtx *v247; // rbx
  unsigned int v248; // r14d
  ZSTD_optimal_t *v249; // rbp
  U32 v250; // eax
  unsigned int v251; // ecx
  unsigned int v252; // eax
  unsigned int v253; // edx
  unsigned int v254; // eax
  unsigned int v255; // eax
  ZSTD_CCtx *v256; // rbx
  unsigned int v257; // r14d
  ZSTD_optimal_t *v258; // rbp
  U32 v259; // eax
  unsigned int v260; // ecx
  unsigned int v261; // esi
  unsigned int v262; // edi
  int v263; // eax
  BYTE v264; // dl
  unsigned int v265; // ebx
  unsigned int v266; // ecx
  int v267; // ebp
  unsigned int v268; // ecx
  BYTE v269; // al
  unsigned int v270; // eax
  unsigned int v271; // ecx
  int v272; // ebp
  unsigned int v273; // ecx
  BYTE v274; // al
  unsigned int v275; // edi
  unsigned int v276; // esi
  unsigned int v277; // r14d
  U32 v278; // ebp
  U32 v279; // eax
  unsigned int v280; // r14d
  U32 v281; // ebp
  U32 v282; // eax
  unsigned int v283; // ecx
  __int64 v284; // rdx
  unsigned __int64 v285; // rsi
  U32 *v286; // r14
  ZSTD_optimal_t *v287; // rdi
  __int64 v288; // rbp
  __int64 v289; // rbx
  __int64 v290; // rbp
  unsigned int v291; // r11d
  __int64 v292; // rdx
  __int64 v293; // rsi
  unsigned int *v294; // rsi
  __int64 v295; // rsi
  ZSTD_optimal_t *v296; // rdi
  __int64 v297; // rcx
  __int64 v298; // rcx
  __int64 v299; // rcx
  U32 v300; // eax
  unsigned int v301; // edx
  bool v302; // cf
  unsigned int v303; // eax
  unsigned int v304; // r15d
  unsigned int v305; // r12d
  BYTE *v306; // rax
  __int64 v307; // rax
  int v308; // ebx
  __int64 v309; // r13
  unsigned __int64 v310; // rcx
  signed __int64 v311; // r14
  int v312; // eax
  int v313; // eax
  BYTE *lit; // rcx
  unsigned __int64 v315; // r11
  BYTE *v316; // rax
  BYTE *v317; // rsi
  unsigned __int64 v318; // rsi
  unsigned __int64 v319; // rax
  unsigned __int64 v320; // r8
  unsigned __int64 v321; // rdi
  __int128 v322; // xmm1
  __int128 v323; // xmm1
  __int128 v324; // xmm1
  BYTE *v325; // r8
  unsigned __int64 v326; // r8
  __int64 v327; // rdx
  __int64 v328; // rdi
  __int64 v329; // rax
  unsigned __int64 v330; // rdx
  int v331; // r12d
  seqDef *sequences; // rax
  bool litLength; // [rsp+10h] [rbp-198h]
  U32 litLengtha[2]; // [rsp+10h] [rbp-198h]
  U32 litLengthb; // [rsp+10h] [rbp-198h]
  U32 litLengthc[2]; // [rsp+10h] [rbp-198h]
  int litLengthd; // [rsp+10h] [rbp-198h]
  ZSTD_optimal_t *priceTable; // [rsp+20h] [rbp-188h]
  BYTE *literals; // [rsp+28h] [rbp-180h]
  BYTE *literalsa; // [rsp+28h] [rbp-180h]
  int v343; // [rsp+30h] [rbp-178h]
  __int64 v344; // [rsp+30h] [rbp-178h]
  __int64 v345; // [rsp+30h] [rbp-178h]
  __int64 v346; // [rsp+38h] [rbp-170h]
  unsigned int len; // [rsp+38h] [rbp-170h]
  U32 *p_mlen; // [rsp+38h] [rbp-170h]
  unsigned int v349; // [rsp+38h] [rbp-170h]
  optState_t *optPtr; // [rsp+40h] [rbp-168h]
  U32 v351; // [rsp+4Ch] [rbp-15Ch]
  int v352; // [rsp+50h] [rbp-158h]
  unsigned int v353; // [rsp+50h] [rbp-158h]
  int v354; // [rsp+50h] [rbp-158h]
  unsigned int v355; // [rsp+50h] [rbp-158h]
  unsigned int v356[4]; // [rsp+58h] [rbp-150h]
  __int64 v357; // [rsp+68h] [rbp-140h]
  signed __int64 v358; // [rsp+70h] [rbp-138h]
  U32 minMatchLen[2]; // [rsp+78h] [rbp-130h]
  const BYTE *v360; // [rsp+80h] [rbp-128h]
  ZSTD_optimal_t *v361; // [rsp+88h] [rbp-120h]
  unsigned __int64 v362; // [rsp+90h] [rbp-118h]
  unsigned int targetLength; // [rsp+98h] [rbp-110h]
  U32 matchLengthSearch; // [rsp+9Ch] [rbp-10Ch]
  BYTE *v365; // [rsp+A0h] [rbp-108h]
  ZSTD_match_t *matches; // [rsp+A8h] [rbp-100h]
  BYTE *ip_0; // [rsp+B0h] [rbp-F8h]
  __int64 v368; // [rsp+B8h] [rbp-F0h]
  int v369; // [rsp+C0h] [rbp-E8h]
  int v370; // [rsp+C4h] [rbp-E4h]
  BYTE *iHighLimit; // [rsp+C8h] [rbp-E0h]
  __int64 v372; // [rsp+D0h] [rbp-D8h]
  unsigned __int64 v373; // [rsp+D8h] [rbp-D0h]
  ZSTD_optimal_t *v374; // [rsp+E0h] [rbp-C8h]
  ZSTD_optimal_t *v375; // [rsp+E8h] [rbp-C0h]
  U32 maxNbAttempts; // [rsp+F0h] [rbp-B8h]
  U32 v377; // [rsp+F4h] [rbp-B4h]
  int v378; // [rsp+F8h] [rbp-B0h]
  U32 lowLimit; // [rsp+FCh] [rbp-ACh]
  const BYTE *v380; // [rsp+100h] [rbp-A8h]
  BYTE *v381; // [rsp+108h] [rbp-A0h]
  __int64 v382; // [rsp+110h] [rbp-98h]
  __int64 v383; // [rsp+118h] [rbp-90h]
  __int64 v384; // [rsp+120h] [rbp-88h]
  const BYTE *v385; // [rsp+128h] [rbp-80h]
  unsigned int v386; // [rsp+134h] [rbp-74h]
  BYTE *v387; // [rsp+138h] [rbp-70h]
  BYTE *v388; // [rsp+140h] [rbp-68h]
  unsigned __int64 v389; // [rsp+148h] [rbp-60h]
  unsigned __int64 v390; // [rsp+150h] [rbp-58h]
  BYTE *v391; // [rsp+158h] [rbp-50h]
  U32 *rep; // [rsp+160h] [rbp-48h]
  _DWORD *v393; // [rsp+168h] [rbp-40h]
  ZSTD_match_t *v394; // [rsp+170h] [rbp-38h]

  base = ctx->base;
  dictBase = ctx->dictBase;
  lowLimit = ctx->lowLimit;
  dictLimit = ctx->dictLimit;
  searchLog = ctx->appliedParams.cParams.searchLog;
  targetLength = ctx->appliedParams.cParams.targetLength;
  matchLengthSearch = ctx->appliedParams.cParams.searchLength;
  litLength = matchLengthSearch == 3;
  priceTable = ctx->optState.priceTable;
  matches = ctx->optState.matchTable;
  v356[2] = ctx->seqStore.rep[2];
  maxNbAttempts = 1 << searchLog;
  *(_QWORD *)v356 = *(_QWORD *)ctx->seqStore.rep;
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v8 = (BYTE *)src + srcSize;
  v9 = (char *)src + srcSize - 8;
  v385 = base;
  optPtr = &ctx->optState;
  ZSTD_rescaleFreqs(&ctx->optState, (const BYTE *)src, srcSize);
  v380 = &base[dictLimit];
  v10 = (BYTE *)src;
  v389 = (unsigned __int64)v9;
  iHighLimit = v8;
  if ( (char *)src + (&base[dictLimit] == src) >= v9 )
    goto LABEL_381;
  v391 = (BYTE *)&dictBase[dictLimit];
  *(_QWORD *)minMatchLen = 4 - (unsigned int)litLength;
  v383 = minMatchLen[0];
  v11 = v8 - 7;
  v388 = v8 - 3;
  v387 = v8 - 1;
  rep = priceTable->rep;
  v375 = priceTable + 1;
  v374 = priceTable + 4;
  v360 = dictBase;
  v368 = dictLimit;
  v12 = (BYTE *)src + (&base[dictLimit] == src);
  v13 = priceTable;
  v14 = dictBase;
  v390 = (unsigned __int64)v11;
  do
  {
LABEL_4:
    v384 = (unsigned int)((_DWORD)v12 - (_DWORD)v385);
    *(_OWORD *)&v13->litlen = 0;
    *(_OWORD *)&v13->price = 0;
    v13->litlen = (_DWORD)v12 - (_DWORD)v10;
    literals = v10;
    ip_0 = v12;
    v361 = (ZSTD_optimal_t *)&v12[v383];
    v362 = (v12 == v10) + 3LL;
    v373 = v12 == v10;
    v18 = v373;
    v19 = 0;
    v20 = ctx;
    do
    {
      if ( v18 == 3 )
        v21 = v356[0] - 1;
      else
        v21 = v356[v18];
      v22 = (unsigned int)(v384 - v21);
      v23 = v385;
      if ( (unsigned int)v22 < (unsigned int)dictLimit )
        v23 = v14;
      if ( v21 > 0 && v21 <= (int)v384 && (unsigned int)v22 > lowLimit && (unsigned int)(dictLimit + ~(_DWORD)v22) >= 3 )
      {
        *(_QWORD *)litLengtha = v18;
        v24 = &v23[v22];
        v25 = *(_DWORD *)ip_0 << 8;
        v26 = *(_DWORD *)v24 << 8;
        if ( matchLengthSearch != 3 )
        {
          v25 = *(_DWORD *)ip_0;
          v26 = *(_DWORD *)v24;
        }
        if ( v25 == v26 )
        {
          v27 = iHighLimit;
          if ( (unsigned int)v22 < (unsigned int)dictLimit )
            v27 = v391;
          v28 = (BYTE *)&v24[v383];
          v29 = (BYTE *)v361 + v27 - v28;
          if ( v29 >= iHighLimit )
            v29 = iHighLimit;
          v30 = v28;
          v31 = (BYTE *)v361;
          v10 = literals;
          if ( v29 - 7 <= (BYTE *)v361 )
          {
LABEL_25:
            if ( v31 < v29 - 3 && *(_DWORD *)v30 == *(_DWORD *)v31 )
            {
              v31 += 4;
              v30 += 4;
            }
            if ( v31 < v29 - 1 && *(_WORD *)v30 == *(_WORD *)v31 )
            {
              v31 += 2;
              v30 += 2;
            }
            v32 = ctx;
            LODWORD(v15) = v18;
            if ( v31 < v29 && *v30 == *v31 )
              ++v31;
            v33 = priceTable;
          }
          else
          {
            v31 = (BYTE *)v361;
            v30 = v28;
            while ( *(_QWORD *)v30 == *(_QWORD *)v31 )
            {
              v31 += 8;
              v30 += 8;
              if ( v31 >= v29 - 7 )
                goto LABEL_25;
            }
            _BitScanForward64(&v34, *(_QWORD *)v30 ^ *(_QWORD *)v31);
            v31 += v34 >> 3;
            v32 = ctx;
            v33 = priceTable;
            LODWORD(v15) = v18;
          }
          v35 = (_DWORD)v31 - (_DWORD)v361;
          if ( &v28[v31 - (BYTE *)v361] == v27 )
          {
            if ( v390 <= (unsigned __int64)v31 )
            {
              v36 = (unsigned __int64)v380;
              if ( v31 < v388 )
                goto LABEL_45;
              goto LABEL_47;
            }
            v36 = (unsigned __int64)v380;
            do
            {
              if ( *(_QWORD *)v36 != *(_QWORD *)v31 )
              {
                _BitScanForward64(&v36, *(_QWORD *)v36 ^ *(_QWORD *)v31);
                v31 += v36 >> 3;
                goto LABEL_55;
              }
              v31 += 8;
              v36 += 8LL;
            }
            while ( (unsigned __int64)v31 < v390 );
            if ( v31 >= v388 )
              goto LABEL_47;
LABEL_45:
            if ( *(_DWORD *)v36 == *(_DWORD *)v31 )
            {
              v31 += 4;
              v36 += 4LL;
            }
LABEL_47:
            if ( v31 < v387 && *(_WORD *)v36 == *(_WORD *)v31 )
            {
              v31 += 2;
              v36 += 2LL;
            }
            if ( v31 < iHighLimit && *(_BYTE *)v36 == *v31 )
              LODWORD(v31) = (_DWORD)v31 + 1;
LABEL_55:
            v35 = (_DWORD)v31 - (_DWORD)v361;
          }
          v37 = minMatchLen[0] + v35;
          if ( (unsigned int)v37 > targetLength || (unsigned int)v37 > 0xFFF )
          {
            LODWORD(v16) = 0;
            v17 = 1;
            v13 = v33;
            goto LABEL_326;
          }
          v38 = v33;
          litlen = v33->litlen;
          _BitScanReverse((unsigned int *)&v40, (_DWORD)v15 - v373 + 1);
          LODWORD(v358) = v40 + 16;
          v41 = 0;
          v42 = 2 * v40 - 38;
          if ( (unsigned int)v40 <= 0x13 )
            v42 = 0;
          v346 = v40;
          v343 = v40 + v42;
          v357 = v37;
          v43 = v37;
          v20 = v32;
          while ( 2 )
          {
            if ( v20->optState.staticPrices )
            {
              v44 = v20;
              v45 = v38;
              LiteralPrice = ZSTD_getLiteralPrice(optPtr, litlen, literals);
              v38 = v45;
              v20 = v44;
              v47 = LiteralPrice;
              _BitScanReverse(&LiteralPrice, v43 - 2);
              v48 = v47 + v358 + LiteralPrice;
            }
            else
            {
              v49 = litlen;
              v50 = v43 - 3;
              _BitScanReverse((unsigned int *)&v51, v20->optState.offCodeFreq[v346] + 1);
              if ( v43 - 3 < 0x80 )
              {
                v53 = ML_Code[v50];
              }
              else
              {
                _BitScanReverse(&v52, v50);
                v53 = 67 - (v52 ^ 0x1F);
              }
              _BitScanReverse(&v54, v20->optState.matchLengthFreq[v53] + 1);
              v55 = v20->optState.log2matchLengthSum + ML_bits[v53] + v343 + v20->optState.log2offCodeSum - v51;
              v56 = v20;
              v57 = ZSTD_getLiteralPrice(optPtr, v49, literals);
              v20 = v56;
              v58 = v55 + v57;
              litlen = v49;
              v48 = v56->optState.factor + v58 - v54;
              v38 = priceTable;
            }
            if ( v43 <= v19 )
            {
              if ( v48 < v38[v43].price )
              {
                v65 = &v38[v43];
                v18 = *(_QWORD *)litLengtha;
                goto LABEL_78;
              }
              v18 = *(_QWORD *)litLengtha;
            }
            else
            {
              v59 = v19;
              v60 = (unsigned int)(v357 - v41) + ~(unsigned __int64)v19;
              if ( (((_BYTE)v357 - (_BYTE)v41 - (_BYTE)v19) & 3) != 0 )
              {
                v61 = &v375[v19];
                v62 = 0;
                do
                {
                  v61->price = 0x40000000;
                  --v62;
                  ++v61;
                }
                while ( -(__int64)(((_BYTE)v43 - (_BYTE)v19) & 3) != v62 );
                v59 = v19 - v62;
                v20 = ctx;
                v38 = priceTable;
              }
              v18 = *(_QWORD *)litLengtha;
              if ( v60 >= 3 )
              {
                v63 = v43 - v59;
                v64 = &v374[v59];
                do
                {
                  v64[-3].price = 0x40000000;
                  v64[-2].price = 0x40000000;
                  v64[-1].price = 0x40000000;
                  v64->price = 0x40000000;
                  v64 += 4;
                  v63 -= 4;
                }
                while ( v63 );
              }
              v65 = &v38[v43];
              v19 = v43;
LABEL_78:
              v66 = v43;
              v38[v66].mlen = v43;
              v38[v66].off = v18;
              v38[v66].litlen = litlen;
              v65->price = v48;
            }
            --v43;
            ++v41;
            if ( v43 < minMatchLen[0] )
              goto LABEL_81;
            continue;
          }
        }
        v20 = ctx;
      }
LABEL_81:
      ++v18;
      LODWORD(dictLimit) = v368;
      v15 = matches;
      v14 = v360;
    }
    while ( v18 < v362 );
    v67 = ip_0;
    AllMatches_selectMLS_extDict = ZSTD_BtGetAllMatches_selectMLS_extDict(
                                     v20,
                                     ip_0,
                                     iHighLimit,
                                     maxNbAttempts,
                                     matchLengthSearch,
                                     matches,
                                     minMatchLen[0]);
    if ( !(v19 | AllMatches_selectMLS_extDict) )
    {
      v12 = v67 + 1;
      v10 = literals;
      v14 = v360;
      goto LABEL_380;
    }
    v69 = v15;
    v70 = rep;
    rep[2] = v356[2];
    *(_QWORD *)v70 = *(_QWORD *)v356;
    v13 = priceTable;
    priceTable->mlen = 1;
    v14 = v360;
    if ( !AllMatches_selectMLS_extDict )
    {
      v17 = v19;
      v74 = ctx;
      if ( v19 < minMatchLen[0] )
        goto LABEL_116;
      goto LABEL_120;
    }
    v71 = AllMatches_selectMLS_extDict - 1;
    LODWORD(v37) = v15[v71].len;
    if ( (unsigned int)v37 > targetLength || (unsigned int)v37 >= 0x1000 )
    {
      LODWORD(v15) = v15[v71].off;
      LODWORD(v16) = 0;
      v17 = 1;
      goto LABEL_325;
    }
    v17 = v19;
    v72 = v19;
    if ( !v19 )
      v72 = minMatchLen[0];
    len = v72;
    v362 = AllMatches_selectMLS_extDict;
    v73 = 0;
    v74 = ctx;
    do
    {
      v75 = len;
      if ( v73 )
        v75 = v69[(unsigned int)(v73 - 1)].len + 1;
      len = v69[v73].len;
      if ( (unsigned int)v75 <= len )
      {
        litLengthb = v13->litlen;
        v76 = 0;
        v357 = v75;
        v77 = (unsigned int)v75;
        v344 = v73;
        while ( 1 )
        {
          _BitScanReverse(&v78, v69[v73].off);
          if ( v74->optState.staticPrices )
          {
            v358 = v77;
            v79 = v69;
            v80 = v74;
            v81 = v17;
            v82 = v13;
            v83 = v76;
            v84 = ZSTD_getLiteralPrice(optPtr, litLengthb, literals);
            v85 = v83;
            v13 = v82;
            v17 = v81;
            v74 = v80;
            v69 = v79;
            LODWORD(v77) = v358;
            _BitScanReverse(&v86, v358 - 2);
            v87 = v84 + v78 + (v86 ^ 0xFFFFFFE0) + 48;
          }
          else
          {
            v88 = v77 - 3;
            _BitScanReverse(&v89, v74->optState.offCodeFreq[v78] + 1);
            v90 = v78 + v74->optState.log2offCodeSum - v89;
            if ( v78 >= 0x14 )
              v90 = v90 + 2 * v78 - 38;
            v91 = v76;
            v92 = v17;
            if ( v88 < 0x80 )
            {
              v94 = ML_Code[v88];
            }
            else
            {
              _BitScanReverse(&v93, v88);
              v94 = 67 - (v93 ^ 0x1F);
            }
            _BitScanReverse(&v95, v74->optState.matchLengthFreq[v94] + 1);
            v96 = v74->optState.log2matchLengthSum + ML_bits[v94] + v90;
            v97 = v74;
            v98 = ZSTD_getLiteralPrice(optPtr, litLengthb, literals);
            v74 = v97;
            v87 = v97->optState.factor + v96 + v98 - v95;
            v13 = priceTable;
            v69 = matches;
            v17 = v92;
            v85 = v91;
          }
          if ( (unsigned int)v77 > v17 )
            break;
          v73 = v344;
          if ( v87 < v13[(unsigned int)v77].price )
          {
            p_price = &v13[(unsigned int)v77].price;
LABEL_112:
            v107 = (unsigned int)v77;
            v13[v107].mlen = v77;
            v13[v107].off = v69[v73].off;
            v13[v107].litlen = litLengthb;
            *p_price = v87;
          }
          v77 = (unsigned int)(v77 + 1);
          v76 = v85 + 1;
          if ( (unsigned int)v77 > len )
            goto LABEL_114;
        }
        v99 = v17;
        v100 = (unsigned int)(v357 + v85) + ~(unsigned __int64)v17;
        if ( (((_BYTE)v357 + (_BYTE)v85 - (_BYTE)v17) & 3) != 0 )
        {
          v101 = &v375[v17];
          v102 = -(__int64)(((_BYTE)v77 - (_BYTE)v17) & 3);
          v103 = 0;
          do
          {
            v101->price = 0x40000000;
            --v103;
            ++v101;
          }
          while ( v102 != v103 );
          v99 -= v103;
          v74 = ctx;
          v13 = priceTable;
        }
        v73 = v344;
        if ( v100 >= 3 )
        {
          v104 = (unsigned int)v77 - v99;
          v105 = &v374[v99];
          do
          {
            v105[-3].price = 0x40000000;
            v105[-2].price = 0x40000000;
            v105[-1].price = 0x40000000;
            v105->price = 0x40000000;
            v105 += 4;
            v104 -= 4;
          }
          while ( v104 );
        }
        p_price = &v13[(unsigned int)v77].price;
        v17 = v77;
        goto LABEL_112;
      }
LABEL_114:
      ++v73;
      v14 = v360;
      LODWORD(dictLimit) = v368;
    }
    while ( v73 != v362 );
    if ( v17 < minMatchLen[0] )
    {
LABEL_116:
      v12 = ip_0 + 1;
      v10 = literals;
      if ( (unsigned __int64)(ip_0 + 1) >= v389 )
        break;
      goto LABEL_4;
    }
LABEL_120:
    if ( !v17 )
    {
      v17 = 0;
LABEL_324:
      v298 = v17;
      LODWORD(v15) = v13[v298].off;
      LODWORD(v37) = v13[v298].mlen;
      LODWORD(v16) = v17 - v37;
      goto LABEL_325;
    }
    v108 = 1;
    v382 = 0;
    v377 = minMatchLen[0];
    while ( 2 )
    {
      v109 = v108;
      v110 = v69;
      v111 = (unsigned int)v109;
      v365 = &ip_0[(unsigned int)v109];
      v112 = (unsigned int)(v109 - 1);
      v345 = v109;
      if ( v13[v112].mlen == 1 )
      {
        v113 = v14;
        v114 = v13[v112].litlen + 1;
        if ( (unsigned int)v109 > v114 )
        {
          price = v13[(unsigned int)v109 - v114].price;
          v116 = ZSTD_getLiteralPrice(optPtr, v114, &v365[-v114]);
          v16 = v109;
          v117 = price + v116;
          v110 = matches;
          goto LABEL_141;
        }
        v117 = ZSTD_getLiteralPrice(optPtr, v114, literals);
      }
      else
      {
        v118 = v13[v112].price;
        v119 = 7;
        if ( !v74->optState.staticPrices )
        {
          v120 = v365 - 1;
          if ( v74->optState.cachedLiterals == v365 - 1 )
          {
            cachedLitLength = v74->optState.cachedLitLength;
            v124 = 1 - cachedLitLength;
            v122 = v74->optState.cachedPrice + (1 - cachedLitLength) * v74->optState.log2litSum;
            if ( (_DWORD)cachedLitLength != 1 )
            {
              v125 = v17;
              litFreq = optPtr->litFreq;
              v127 = v124;
              v128 = v124 & 1;
              if ( (_DWORD)cachedLitLength )
              {
                v129 = &ip_0[cachedLitLength + (unsigned int)v109];
                v130 = v127 - v128;
                v131 = 0;
                do
                {
                  _BitScanReverse(&v132, litFreq[v129[v131 - 1]] + 1);
                  v133 = v122 - v132;
                  _BitScanReverse(&v132, litFreq[v129[v131]] + 1);
                  v122 = v133 - v132;
                  v131 += 2;
                }
                while ( v130 != v131 );
              }
              else
              {
                v131 = 0;
              }
              v134 = v128 == 0;
              v74 = ctx;
              v17 = v125;
              if ( !v134 )
              {
                _BitScanReverse(&v135, litFreq[v120[cachedLitLength + v131]] + 1);
                v122 -= v135;
              }
            }
            v74->optState.cachedPrice = v122;
            v74->optState.cachedLitLength = 1;
          }
          else
          {
            _BitScanReverse(&v121, v74->optState.litFreq[*v120] + 1);
            v122 = v74->optState.log2litSum - v121;
          }
          _BitScanReverse(&v136, v74->optState.litLengthFreq[1] + 1);
          v119 = v74->optState.log2litLengthSum + v122 - v136;
        }
        v113 = v14;
        v117 = v118 + v119;
        v114 = 1;
      }
      v16 = v345;
LABEL_141:
      v382 = (unsigned int)(v382 + 1);
      v137 = v111;
      v361 = &priceTable[v111];
      if ( v117 <= v361->price )
      {
        if ( v17 < (unsigned int)v16 )
        {
          v138 = v17;
          v139 = v382 + ~(unsigned __int64)v17;
          if ( (((_BYTE)v382 - (_BYTE)v17) & 3) != 0 )
          {
            v140 = &v375[v17];
            v141 = 0;
            do
            {
              v140->price = 0x40000000;
              --v141;
              ++v140;
            }
            while ( -(__int64)(((_BYTE)v16 - (_BYTE)v17) & 3) != v141 );
            v138 = v17 - v141;
          }
          v17 = v16;
          if ( v139 >= 3 )
          {
            v142 = v111 - v138;
            v143 = &v374[v138];
            do
            {
              v143[-3].price = 0x40000000;
              v143[-2].price = 0x40000000;
              v143[-1].price = 0x40000000;
              v143->price = 0x40000000;
              v143 += 4;
              v142 -= 4;
            }
            while ( v142 );
            v17 = v16;
          }
        }
        v13 = priceTable;
        *(_QWORD *)&priceTable[v137].off = 0x100000000LL;
        priceTable[v137].litlen = v114;
        v361->price = v117;
        v74 = ctx;
      }
      else
      {
        v74 = ctx;
        v13 = priceTable;
      }
      v144 = v113;
      v69 = v110;
      if ( (_DWORD)v16 == v17 )
      {
        v17 = v16;
        goto LABEL_324;
      }
      ++v377;
      if ( (unsigned __int64)v365 > v389 )
      {
        v145 = v16;
        goto LABEL_317;
      }
      off = v13[v137].off;
      mlen = v13[v137].mlen;
      if ( off < 4 )
      {
        v151 = v17;
        v152 = (unsigned int)v16 - mlen;
        v153 = v13;
        v154 = v13[v152].rep;
        v155 = &v153[v152].rep[1];
        v156 = &priceTable[v152].rep[2];
        if ( (unsigned int)off > 1 )
          v156 = &v153[v152].rep[1];
        v157 = *v156;
        if ( (_DWORD)off )
          v155 = v154;
        priceTable[v137].rep[2] = v157;
        priceTable[v137].rep[1] = *v155;
        if ( (_DWORD)off == 3 )
          v158 = *v154 - 1;
        else
          v158 = priceTable[v152].rep[off];
        v13 = priceTable;
        v69 = v110;
        v150 = priceTable[v137].rep;
        *v150 = v158;
        v17 = v151;
        v74 = ctx;
        v148 = v16;
      }
      else
      {
        v148 = v16;
        v149 = (unsigned int)v16 - mlen;
        v150 = v13[v137].rep;
        v13[v137].rep[2] = v13[v149].rep[1];
        v13[v137].rep[1] = v13[v149].rep[0];
        *v150 = off - 3;
      }
      p_mlen = &v13[v137].mlen;
      v15 = (ZSTD_match_t *)(mlen != 1);
      v378 = v148 + v384;
      v381 = &v365[v383];
      v394 = (ZSTD_match_t *)((char *)v15 + 3);
      LODWORD(v362) = minMatchLen[0];
      v393 = v150;
      do
      {
        if ( v15 == (ZSTD_match_t *)((char *)&dword_0 + 3) )
          v159 = *v150 - 1;
        else
          v159 = v361->rep[(_QWORD)v15];
        v160 = (unsigned int)(v378 - v159);
        v161 = v385;
        if ( (unsigned int)v160 < (unsigned int)dictLimit )
          v161 = v144;
        if ( v159 > 0 && v378 >= v159 && (unsigned int)v160 > lowLimit && (unsigned int)(dictLimit + ~(_DWORD)v160) >= 3 )
        {
          *(_QWORD *)litLengthc = v15;
          v162 = &v161[v160];
          v163 = *(_DWORD *)v365 << 8;
          v164 = *(_DWORD *)v162 << 8;
          if ( matchLengthSearch != 3 )
          {
            v163 = *(_DWORD *)v365;
            v164 = *(_DWORD *)v162;
          }
          if ( v163 != v164 )
          {
            v74 = ctx;
            goto LABEL_262;
          }
          v165 = iHighLimit;
          if ( (unsigned int)v160 < (unsigned int)dictLimit )
            v165 = v391;
          v166 = (BYTE *)&v162[v383];
          v167 = &v381[v165 - v166];
          if ( v167 >= iHighLimit )
            v167 = iHighLimit;
          v168 = v166;
          v169 = v381;
          v10 = literals;
          if ( v167 - 7 <= v381 )
          {
LABEL_187:
            if ( v169 < v167 - 3 && *(_DWORD *)v168 == *(_DWORD *)v169 )
            {
              v169 += 4;
              v168 += 4;
            }
            if ( v169 < v167 - 1 && *(_WORD *)v168 == *(_WORD *)v169 )
            {
              v169 += 2;
              v168 += 2;
            }
            if ( v169 < v167 && *v168 == *v169 )
              ++v169;
            v170 = priceTable;
          }
          else
          {
            v169 = v381;
            v168 = v166;
            while ( *(_QWORD *)v168 == *(_QWORD *)v169 )
            {
              v169 += 8;
              v168 += 8;
              if ( v169 >= v167 - 7 )
                goto LABEL_187;
            }
            _BitScanForward64(&v171, *(_QWORD *)v168 ^ *(_QWORD *)v169);
            v169 += v171 >> 3;
            v170 = priceTable;
          }
          v172 = (_DWORD)v169 - (_DWORD)v381;
          if ( &v166[v169 - v381] == v165 )
          {
            if ( v390 <= (unsigned __int64)v169 )
            {
              v173 = (unsigned __int64)v380;
              if ( v169 < v388 )
              {
LABEL_207:
                if ( *(_DWORD *)v173 == *(_DWORD *)v169 )
                {
                  v169 += 4;
                  v173 += 4LL;
                }
              }
            }
            else
            {
              v173 = (unsigned __int64)v380;
              do
              {
                if ( *(_QWORD *)v173 != *(_QWORD *)v169 )
                {
                  _BitScanForward64(&v173, *(_QWORD *)v173 ^ *(_QWORD *)v169);
                  v169 += v173 >> 3;
                  goto LABEL_217;
                }
                v169 += 8;
                v173 += 8LL;
              }
              while ( (unsigned __int64)v169 < v390 );
              if ( v169 < v388 )
                goto LABEL_207;
            }
            if ( v169 < v387 && *(_WORD *)v173 == *(_WORD *)v169 )
            {
              v169 += 2;
              v173 += 2LL;
            }
            if ( v169 < iHighLimit && *(_BYTE *)v173 == *v169 )
              LODWORD(v169) = (_DWORD)v169 + 1;
LABEL_217:
            v172 = (_DWORD)v169 - (_DWORD)v381;
          }
          v174 = minMatchLen[0] + v172;
          if ( (unsigned int)v174 > targetLength || (unsigned int)(v174 + v16) > 0xFFF )
          {
            v17 = v16 + 1;
            v13 = v170;
            LODWORD(v37) = minMatchLen[0] + v172;
            goto LABEL_326;
          }
          v175 = *p_mlen;
          _BitScanReverse((unsigned int *)&v176, (_DWORD)v15 - (*p_mlen != 1) + 1);
          v177 = v15;
          v352 = v176 + 16;
          v178 = v377 + v172;
          v179 = 0;
          v180 = 2 * v176 - 38;
          if ( (unsigned int)v176 <= 0x13 )
            v180 = 0;
          v372 = v176;
          v370 = v176 + v180;
          v15 = v177;
          v373 = v178;
          v181 = v178;
          v357 = v174;
          v182 = v174;
          v13 = v170;
          while ( 2 )
          {
            v183 = v181;
            LODWORD(v358) = v181;
            if ( v175 == 1 )
            {
              v184 = p_mlen[1];
              if ( (unsigned int)v16 <= (unsigned int)v184 )
              {
                if ( !ctx->optState.staticPrices )
                {
                  v208 = v182 - 3;
                  log2offCodeSum = ctx->optState.log2offCodeSum;
                  _BitScanReverse((unsigned int *)&v210, ctx->optState.offCodeFreq[v372] + 1);
                  v369 = v179;
                  if ( v182 - 3 < 0x80 )
                  {
                    v212 = ML_Code[v208];
                  }
                  else
                  {
                    _BitScanReverse(&v211, v208);
                    v212 = 67 - (v211 ^ 0x1F);
                  }
                  _BitScanReverse(&v218, ctx->optState.matchLengthFreq[v212] + 1);
                  v219 = ctx->optState.log2matchLengthSum + ML_bits[v212] + v370 + log2offCodeSum - v210;
                  v192 = ctx->optState.factor + v219 + ZSTD_getLiteralPrice(optPtr, v184, literals) - v218;
                  goto LABEL_245;
                }
                v195 = v13;
                v196 = v179;
                v197 = ZSTD_getLiteralPrice(optPtr, v184, literals);
                v179 = v196;
                v13 = v195;
                v15 = *(ZSTD_match_t **)litLengthc;
                v190 = v345;
                v198 = v197;
                _BitScanReverse(&v197, v182 - 2);
                v192 = v198 + v352 + v197;
              }
              else
              {
                v185 = v13[(unsigned int)(v16 - v184)].price;
                v186 = &v365[-v184];
                if ( ctx->optState.staticPrices )
                {
                  v187 = v13;
                  v188 = v179;
                  v189 = ZSTD_getLiteralPrice(optPtr, v184, v186);
                  v179 = v188;
                  v13 = v187;
                  v15 = *(ZSTD_match_t **)litLengthc;
                  v190 = v345;
                  v191 = v189;
                  _BitScanReverse(&v189, v182 - 2);
                  v192 = v185 + v191 + v352 + v189;
                  goto LABEL_246;
                }
                v203 = v182 - 3;
                v204 = ctx->optState.log2offCodeSum;
                _BitScanReverse((unsigned int *)&v205, ctx->optState.offCodeFreq[v372] + 1);
                v369 = v179;
                if ( v182 - 3 < 0x80 )
                {
                  v207 = ML_Code[v203];
                }
                else
                {
                  _BitScanReverse(&v206, v203);
                  v207 = 67 - (v206 ^ 0x1F);
                }
                _BitScanReverse(&v215, ctx->optState.matchLengthFreq[v207] + 1);
                v386 = v215;
                v216 = ctx->optState.log2matchLengthSum + ML_bits[v207] + v370 + v204 - v205;
                v217 = ZSTD_getLiteralPrice(optPtr, v184, v186);
                v192 = v185 + ctx->optState.factor + v216 + v217 - v386;
LABEL_245:
                v13 = priceTable;
                v190 = v345;
                v15 = *(ZSTD_match_t **)litLengthc;
                v179 = v369;
              }
            }
            else
            {
              if ( ctx->optState.staticPrices )
              {
                _BitScanReverse(&v193, v182 - 2);
                v194 = v352 + v193;
              }
              else
              {
                v199 = v15;
                v200 = v182 - 3;
                _BitScanReverse((unsigned int *)&v201, ctx->optState.offCodeFreq[v372] + 1);
                if ( v182 - 3 < 0x80 )
                {
                  LOBYTE(v202) = ML_Code[v200];
                }
                else
                {
                  _BitScanReverse(&v200, v200);
                  LOBYTE(v202) = 67 - (v200 ^ 0x1F);
                }
                v213 = (unsigned __int8)v202;
                _BitScanReverse((unsigned int *)&v202, ctx->optState.matchLengthFreq[(unsigned __int8)v202] + 1);
                _BitScanReverse(&v214, *ctx->optState.litLengthFreq + 1);
                v194 = ctx->optState.factor
                     + ctx->optState.log2litLengthSum
                     + ctx->optState.log2matchLengthSum
                     + ML_bits[v213]
                     + v370
                     + ctx->optState.log2offCodeSum
                     - v201
                     - v202
                     - v214;
                v13 = priceTable;
                v15 = v199;
              }
              v192 = v361->price + v194;
              LODWORD(v184) = 0;
              v190 = v16;
            }
LABEL_246:
            v16 = v190;
            v220 = v182 + v190;
            if ( v182 + (unsigned int)v190 <= v17 )
            {
              v229 = v220;
              v231 = v220;
              if ( v192 <= v13[v231].price )
              {
                v230 = &v13[v231];
                goto LABEL_257;
              }
            }
            else
            {
              v221 = v17;
              v222 = (unsigned int)(v373 - v179) + ~(unsigned __int64)v17;
              if ( (((_BYTE)v373 - (_BYTE)v179 - (_BYTE)v17) & 3) != 0 )
              {
                v223 = v15;
                v224 = &v375[v17];
                v225 = -(__int64)(((_BYTE)v358 - (_BYTE)v17) & 3);
                v226 = 0;
                do
                {
                  v224->price = 0x40000000;
                  --v226;
                  ++v224;
                }
                while ( v225 != v226 );
                v221 -= v226;
                v13 = priceTable;
                v15 = v223;
              }
              if ( v222 >= 3 )
              {
                v227 = v183 - v221;
                v228 = &v374[v221];
                do
                {
                  v228[-3].price = 0x40000000;
                  v228[-2].price = 0x40000000;
                  v228[-1].price = 0x40000000;
                  v228->price = 0x40000000;
                  v228 += 4;
                  v227 -= 4;
                }
                while ( v227 );
              }
              v229 = v220;
              v230 = &v13[v220];
              v17 = v220;
LABEL_257:
              v232 = v229;
              v13[v232].mlen = v182;
              v13[v232].off = (unsigned int)v15;
              v13[v232].litlen = v184;
              v230->price = v192;
            }
            --v182;
            LODWORD(dictLimit) = v368;
            if ( v182 < minMatchLen[0] )
            {
              v233 = v362;
              if ( (unsigned int)v357 > (unsigned int)v362 )
                v233 = v357;
              LODWORD(v362) = v233;
              v74 = ctx;
              v69 = matches;
              v144 = v360;
              v150 = v393;
              break;
            }
            v175 = *p_mlen;
            ++v179;
            v181 = v183 - 1;
            continue;
          }
        }
LABEL_262:
        v15 = (ZSTD_match_t *)((char *)v15 + 1);
      }
      while ( v15 < v394 );
      v234 = v17;
      v235 = v13;
      v15 = v69;
      v236 = v74;
      v237 = ZSTD_BtGetAllMatches_selectMLS_extDict(
               v74,
               v365,
               iHighLimit,
               maxNbAttempts,
               matchLengthSearch,
               v69,
               minMatchLen[0]);
      if ( !v237 )
      {
        v145 = v345;
        v74 = v236;
        v13 = v235;
        v17 = v234;
        v69 = v15;
LABEL_317:
        v108 = v145 + 1;
        v14 = v360;
        if ( (unsigned int)v108 > v17 )
          goto LABEL_324;
        continue;
      }
      break;
    }
    v238 = v237 - 1;
    v69 = v15;
    LODWORD(v37) = v15[v238].len;
    v145 = v345;
    v13 = v235;
    if ( (unsigned int)v37 <= targetLength && (unsigned int)(v37 + v345) < 0x1000 )
    {
      v372 = v237;
      v239 = 0;
      v74 = v236;
      v240 = p_mlen;
      v17 = v234;
      while ( 1 )
      {
        v241 = v362;
        if ( v239 )
          v241 = v69[(unsigned int)(v239 - 1)].len + 1;
        LODWORD(v362) = v69[v239].len;
        if ( v241 <= (unsigned int)v362 )
          break;
LABEL_314:
        ++v239;
        LODWORD(dictLimit) = v368;
        if ( v239 == v372 )
          goto LABEL_317;
      }
      v242 = v241 + v145;
      v373 = (unsigned int)v382 + v241;
      v243 = 0;
      v357 = v239;
      while ( 2 )
      {
        if ( *v240 == 1 )
        {
          v244 = v240[1];
          v358 = v244;
          if ( v145 <= (unsigned int)v244 )
          {
            _BitScanReverse((unsigned int *)&v239, v69[v239].off);
            if ( !v74->optState.staticPrices )
            {
              v355 = v17;
              v270 = v241 - 3;
              _BitScanReverse(&v271, v74->optState.offCodeFreq[(unsigned int)v239] + 1);
              v272 = v239 + v74->optState.log2offCodeSum - v271;
              if ( (unsigned int)v239 >= 0x14 )
                v272 = v272 + 2 * v239 - 38;
              if ( v270 < 0x80 )
              {
                v274 = ML_Code[v270];
              }
              else
              {
                _BitScanReverse(&v273, v270);
                v274 = 67 - (v273 ^ 0x1F);
              }
              _BitScanReverse(&v280, ctx->optState.matchLengthFreq[v274] + 1);
              v281 = ctx->optState.log2matchLengthSum + ML_bits[v274] + v272;
              v282 = ZSTD_getLiteralPrice(optPtr, v244, literals);
              v74 = ctx;
              v252 = ctx->optState.factor + v281 + v282 - v280;
              goto LABEL_298;
            }
            v354 = v239;
            v256 = v74;
            v257 = v17;
            v258 = v13;
            v259 = ZSTD_getLiteralPrice(optPtr, v244, literals);
            v239 = v357;
            v13 = v258;
            v17 = v257;
            v74 = v256;
            v240 = p_mlen;
            v145 = v345;
            _BitScanReverse(&v260, v241 - 2);
            v252 = v259 + v354 + (v260 ^ 0xFFFFFFE0) + 48;
            v69 = matches;
          }
          else
          {
            v245 = &v365[-v244];
            _BitScanReverse(&v246, v69[v239].off);
            v351 = v13[v145 - (unsigned int)v244].price;
            if ( v74->optState.staticPrices )
            {
              v247 = v74;
              v248 = v17;
              v249 = v13;
              v353 = v246;
              v250 = ZSTD_getLiteralPrice(optPtr, v244, v245);
              v239 = v357;
              v13 = v249;
              v17 = v248;
              v74 = v247;
              v240 = p_mlen;
              v145 = v345;
              _BitScanReverse(&v251, v241 - 2);
              v252 = v351 + v250 + v353 + (v251 ^ 0xFFFFFFE0) + 48;
              v69 = matches;
              goto LABEL_299;
            }
            v355 = v17;
            v265 = v241 - 3;
            _BitScanReverse(&v266, v74->optState.offCodeFreq[v246] + 1);
            v267 = v246 + v74->optState.log2offCodeSum - v266;
            if ( v246 >= 0x14 )
              v267 = v267 + 2 * v246 - 38;
            if ( v265 < 0x80 )
            {
              v269 = ML_Code[v265];
            }
            else
            {
              _BitScanReverse(&v268, v265);
              v269 = 67 - (v268 ^ 0x1F);
            }
            _BitScanReverse(&v277, ctx->optState.matchLengthFreq[v269] + 1);
            v278 = ctx->optState.log2matchLengthSum + ML_bits[v269] + v267;
            v279 = ZSTD_getLiteralPrice(optPtr, v244, v245);
            v74 = ctx;
            v252 = v351 + ctx->optState.factor + v278 + v279 - v277;
LABEL_298:
            v13 = priceTable;
            v69 = matches;
            v17 = v355;
            v145 = v345;
            v240 = p_mlen;
            v239 = v357;
          }
        }
        else
        {
          _BitScanReverse(&v253, v69[v239].off);
          if ( v74->optState.staticPrices )
          {
            _BitScanReverse(&v254, v241 - 2);
            v255 = (v254 ^ 0xFFFFFFE0) + v253 + 48;
          }
          else
          {
            v261 = v241 - 3;
            _BitScanReverse(&v262, v74->optState.offCodeFreq[v253] + 1);
            v263 = v253 + v74->optState.log2offCodeSum - v262;
            if ( v253 >= 0x14 )
              v263 = v263 + 2 * v253 - 38;
            v74 = ctx;
            if ( v261 < 0x80 )
            {
              v264 = ML_Code[v261];
            }
            else
            {
              _BitScanReverse(&v261, v261);
              v264 = 67 - (v261 ^ 0x1F);
            }
            _BitScanReverse(&v275, ctx->optState.matchLengthFreq[v264] + 1);
            _BitScanReverse(&v276, *ctx->optState.litLengthFreq + 1);
            v255 = ctx->optState.factor
                 + ctx->optState.log2litLengthSum
                 + ctx->optState.log2matchLengthSum
                 + ML_bits[v264]
                 + v263
                 - v275
                 - v276;
            v239 = v357;
            v240 = p_mlen;
          }
          v252 = v361->price + v255;
          v358 = 0;
        }
LABEL_299:
        v283 = v241 + v145;
        if ( v241 + v145 > v17 )
        {
          v284 = v17;
          v285 = (unsigned int)(v373 + v243) + ~(unsigned __int64)v17;
          if ( (((_BYTE)v373 + (_BYTE)v243 - (_BYTE)v17) & 3) != 0 )
          {
            v286 = v240;
            v287 = &v375[v17];
            v288 = -(__int64)(((_BYTE)v242 - (_BYTE)v17) & 3);
            v289 = 0;
            do
            {
              v287->price = 0x40000000;
              --v289;
              ++v287;
            }
            while ( v288 != v289 );
            v284 -= v289;
            v74 = ctx;
            v13 = priceTable;
            v290 = v242;
            v240 = v286;
            if ( v285 < 3 )
            {
LABEL_311:
              v292 = v283;
              v294 = &v13[v283].price;
              v291 = v283;
              v145 = v345;
              v239 = v357;
LABEL_312:
              v297 = v292;
              v13[v297].mlen = v241;
              v13[v297].off = v69[v239].off;
              v13[v297].litlen = v358;
              *v294 = v252;
              goto LABEL_313;
            }
          }
          else
          {
            v290 = v242;
            if ( v285 < 3 )
              goto LABEL_311;
          }
          v295 = v290 - v284;
          v296 = &v374[v284];
          do
          {
            v296[-3].price = 0x40000000;
            v296[-2].price = 0x40000000;
            v296[-1].price = 0x40000000;
            v296->price = 0x40000000;
            v296 += 4;
            v295 -= 4;
          }
          while ( v295 );
          goto LABEL_311;
        }
        v291 = v17;
        v292 = v283;
        v293 = v283;
        if ( v252 < v13[v293].price )
        {
          v294 = &v13[v293].price;
          LODWORD(v290) = v242;
          goto LABEL_312;
        }
        LODWORD(v290) = v242;
LABEL_313:
        ++v241;
        ++v243;
        v242 = v290 + 1;
        v17 = v291;
        if ( v241 > (unsigned int)v362 )
          goto LABEL_314;
        continue;
      }
    }
    LODWORD(v15) = v15[(unsigned int)v238].off;
    LODWORD(v16) = v345;
    v17 = v345 + 1;
LABEL_325:
    v10 = literals;
LABEL_326:
    v13->mlen = 1;
    do
    {
      v299 = (unsigned int)v16;
      v300 = v13[v299].off;
      v301 = v13[v299].mlen;
      v13[v299].mlen = v37;
      v13[v299].off = (unsigned int)v15;
      LODWORD(v15) = v300;
      LODWORD(v37) = v301;
      v302 = (unsigned int)v16 < v301;
      LODWORD(v16) = v16 - v301;
    }
    while ( !v302 );
    v303 = 0;
    do
      v303 += v13[v303].mlen;
    while ( v303 <= v17 );
    if ( !v17 )
    {
      v14 = v360;
      LODWORD(dictLimit) = v368;
      v12 = ip_0;
      if ( (unsigned __int64)ip_0 >= v389 )
        break;
      goto LABEL_4;
    }
    v304 = v17;
    v305 = 0;
    v306 = ip_0;
    while ( 2 )
    {
      v308 = 0;
      v12 = v306;
      while ( 1 )
      {
        v309 = priceTable[v305 + v308].mlen;
        if ( v309 != 1 )
          break;
        ++v12;
        if ( ++v308 + v305 >= v304 )
          goto LABEL_379;
      }
      v310 = priceTable[v308 + v305].off;
      literalsa = v10;
      v311 = v12 - v10;
      if ( v310 >= 4 )
      {
        *(_QWORD *)&v356[1] = *(_QWORD *)v356;
        v356[0] = v310 - 3;
        v312 = -1;
        goto LABEL_349;
      }
      if ( (_DWORD)v310 )
      {
        if ( (_DWORD)v310 == 3 )
        {
          v313 = v356[0] - 1;
          goto LABEL_346;
        }
        v313 = v356[v310];
        if ( (_DWORD)v310 != 1 )
LABEL_346:
          v356[2] = v356[1];
        *(_QWORD *)v356 = __PAIR64__(v356[0], v313);
      }
      v312 = -((_DWORD)v12 == (_DWORD)v10);
LABEL_349:
      litLengthd = v312 + v310;
      v349 = v309 - 3;
      ZSTD_updatePrice(optPtr, v311, v10, v312 + v310, v309 - 3);
      v358 = v311;
      lit = ctx->seqStore.lit;
      v315 = (unsigned __int64)&lit[(unsigned int)v311];
      v316 = lit + 8;
      v317 = lit + 8;
      if ( v315 > (unsigned __int64)(lit + 8) )
        v317 = &lit[(unsigned int)v311];
      v318 = ((unsigned __int64)(v317 - lit - 1) >> 3) + 1;
      if ( v318 < 4 )
        goto LABEL_363;
      if ( v315 > (unsigned __int64)v316 )
        v316 = &lit[(unsigned int)v311];
      v319 = (v316 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( lit < &literalsa[v319 + 8] && literalsa < &lit[v319 + 8] )
      {
LABEL_363:
        v325 = lit + 8;
        if ( v315 > (unsigned __int64)(lit + 8) )
          v325 = (BYTE *)v315;
        v326 = v325 - lit - 1;
        if ( (((unsigned __int8)((unsigned int)v326 >> 3) + 1) & 7) != 0 )
        {
          v327 = 0;
          v328 = 0;
          do
          {
            *(_QWORD *)&lit[8 * v327] = *(_QWORD *)&literalsa[8 * v327];
            v328 -= 8;
            ++v327;
          }
          while ( (((unsigned __int8)((unsigned int)v326 >> 3) + 1) & 7) != v327 );
          lit -= v328;
          literalsa -= v328;
        }
        if ( v326 >= 0x38 )
        {
          v329 = 0;
          do
          {
            *(_QWORD *)&lit[v329] = *(_QWORD *)&literalsa[v329];
            *(_QWORD *)&lit[v329 + 8] = *(_QWORD *)&literalsa[v329 + 8];
            *(_QWORD *)&lit[v329 + 16] = *(_QWORD *)&literalsa[v329 + 16];
            *(_QWORD *)&lit[v329 + 24] = *(_QWORD *)&literalsa[v329 + 24];
            *(_QWORD *)&lit[v329 + 32] = *(_QWORD *)&literalsa[v329 + 32];
            *(_QWORD *)&lit[v329 + 40] = *(_QWORD *)&literalsa[v329 + 40];
            *(_QWORD *)&lit[v329 + 48] = *(_QWORD *)&literalsa[v329 + 48];
            *(_QWORD *)&lit[v329 + 56] = *(_QWORD *)&literalsa[v329 + 56];
            v330 = (unsigned __int64)&lit[v329 + 64];
            v329 += 64;
          }
          while ( v330 < v315 );
        }
      }
      else
      {
        v320 = v318 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v318 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v307 = 0;
          if ( (((unsigned __int8)(((v318 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_360;
        }
        else
        {
          v321 = (((unsigned __int8)(((v318 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v318 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v307 = 0;
          do
          {
            v322 = *(_OWORD *)&literalsa[8 * v307 + 16];
            *(_OWORD *)&lit[8 * v307] = *(_OWORD *)&literalsa[8 * v307];
            *(_OWORD *)&lit[8 * v307 + 16] = v322;
            v323 = *(_OWORD *)&literalsa[8 * v307 + 48];
            *(_OWORD *)&lit[8 * v307 + 32] = *(_OWORD *)&literalsa[8 * v307 + 32];
            *(_OWORD *)&lit[8 * v307 + 48] = v323;
            v307 += 8;
            v321 += 2LL;
          }
          while ( v321 );
          if ( (((unsigned __int8)(((v318 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_360:
            v324 = *(_OWORD *)&literalsa[8 * v307 + 16];
            *(_OWORD *)&lit[8 * v307] = *(_OWORD *)&literalsa[8 * v307];
            *(_OWORD *)&lit[8 * v307 + 16] = v324;
          }
        }
        if ( v318 != v320 )
        {
          lit += 8 * v320;
          literalsa += 8 * v320;
          goto LABEL_363;
        }
      }
      v331 = v309 + v305;
      ctx->seqStore.lit += (unsigned int)v311;
      if ( (unsigned int)v311 <= 0xFFFFuLL )
      {
        sequences = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        sequences = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v305 = v308 + v331;
      sequences->litLength = v358;
      sequences->offset = litLengthd + 1;
      if ( v349 >= 0x10000 )
      {
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      sequences->matchLength = v349;
      ctx->seqStore.sequences = sequences + 1;
      v306 = &v12[v309];
      v10 = &v12[v309];
      if ( v305 < v304 )
        continue;
      break;
    }
    v12 += v309;
    v10 = v12;
LABEL_379:
    v14 = v360;
    LODWORD(dictLimit) = v368;
LABEL_380:
    v13 = priceTable;
  }
  while ( (unsigned __int64)v12 < v389 );
LABEL_381:
  ctx->seqStore.repToConfirm[2] = v356[2];
  *(_QWORD *)ctx->seqStore.repToConfirm = *(_QWORD *)v356;
  return iHighLimit - v10;
}


// Address: 0x13a1f50 | Name: ZSTD_compressBlock_btultra_extDict
size_t __fastcall ZSTD_compressBlock_btultra_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  const BYTE *base; // r8
  const BYTE *dictBase; // r13
  __int64 dictLimit; // rsi
  char searchLog; // cl
  ZSTD_optimal_t *priceTable; // r15
  BYTE *v9; // rbp
  char *v10; // r14
  const BYTE *v11; // r12
  ZSTD_CCtx *v12; // r10
  BYTE *v13; // r14
  unsigned __int64 v14; // r14
  U32 v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  const BYTE *v18; // rcx
  const BYTE *v19; // rcx
  int v20; // esi
  int v21; // edi
  BYTE *v22; // rdx
  BYTE *v23; // rcx
  BYTE *v24; // rsi
  BYTE *v25; // rdi
  BYTE *v26; // rax
  unsigned __int64 v27; // rsi
  int v28; // esi
  unsigned __int64 v29; // rcx
  __int64 v30; // rsi
  U32 litlen; // ebp
  __int64 v32; // rax
  int v33; // r12d
  U32 v34; // r13d
  int v35; // r15d
  U32 v36; // ebx
  U32 LiteralPrice; // eax
  U32 v38; // ecx
  U32 v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // ecx
  int v42; // r14d
  U32 v43; // r15d
  unsigned int v44; // ecx
  BYTE v45; // al
  unsigned int v46; // ebx
  U32 v47; // r14d
  U32 v48; // eax
  __int64 v49; // rdx
  ZSTD_optimal_t *v50; // rdi
  __int64 v51; // rcx
  __int64 v52; // rsi
  ZSTD_optimal_t *v53; // rdi
  ZSTD_optimal_t *v54; // rdx
  __int64 v55; // rcx
  ZSTD_match_t *v56; // rbp
  BYTE *v57; // r14
  U32 v58; // r12d
  U32 AllMatches_selectMLS_extDict; // eax
  unsigned int v60; // ebx
  U32 *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  U32 v64; // ecx
  U32 *v65; // r15
  __int64 v66; // rcx
  int v67; // r13d
  unsigned int v68; // r12d
  int v69; // r14d
  U32 v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // ecx
  U32 v75; // r14d
  unsigned int v76; // r15d
  unsigned int v77; // ecx
  BYTE v78; // al
  unsigned int v79; // ebx
  U32 v80; // r14d
  U32 v81; // eax
  __int64 v82; // rdx
  unsigned __int64 v83; // rsi
  ZSTD_optimal_t *v84; // rdi
  __int64 v85; // rbx
  __int64 v86; // rbp
  __int64 v87; // rsi
  ZSTD_optimal_t *v88; // rdi
  unsigned int *p_price; // rdx
  __int64 v90; // rsi
  __int64 v91; // r11
  unsigned int v92; // r9d
  __int64 v93; // rbx
  __int64 v94; // rcx
  U32 v95; // ebp
  U32 price; // r14d
  unsigned int v97; // r12d
  U32 v98; // eax
  __int64 v99; // r11
  U32 v100; // eax
  U32 v101; // r11d
  int v102; // eax
  ZSTD_CCtx *v103; // rsi
  BYTE *v104; // r10
  unsigned int v105; // ecx
  U32 v106; // eax
  unsigned int v107; // r14d
  __int64 cachedLitLength; // r8
  unsigned int v109; // edx
  unsigned int v110; // r14d
  U32 *litFreq; // rdi
  __int64 v112; // rbp
  __int64 v113; // r9
  BYTE *v114; // rdx
  __int64 v115; // rbp
  __int64 v116; // rsi
  unsigned int v117; // ecx
  U32 v118; // eax
  bool v119; // zf
  unsigned int v120; // ecx
  unsigned int v121; // ecx
  __int64 v122; // rcx
  char v123; // si
  __int64 v124; // r8
  char v125; // dl
  unsigned __int64 v126; // r9
  ZSTD_optimal_t *v127; // rdi
  __int64 v128; // rdx
  __int64 v129; // rsi
  bool v130; // cf
  __int64 v131; // rbx
  ZSTD_optimal_t *v132; // rdx
  ZSTD_match_t *v133; // rbp
  unsigned __int64 off; // rdx
  U32 mlen; // r12d
  __int64 v136; // rdi
  U32 v137; // esi
  __int64 v138; // rdi
  U32 *v139; // rbp
  U32 *v140; // rbx
  U32 v141; // ebx
  int v142; // edx
  U32 *p_mlen; // r8
  int v144; // edx
  __int64 v145; // rax
  const BYTE *v146; // rcx
  const BYTE *v147; // rcx
  int v148; // esi
  int v149; // edi
  BYTE *v150; // rdx
  BYTE *v151; // rcx
  BYTE *v152; // rsi
  BYTE *v153; // rdi
  BYTE *v154; // rax
  unsigned __int64 v155; // rsi
  int v156; // ecx
  unsigned __int64 v157; // rcx
  int v158; // esi
  U32 v159; // eax
  __int64 v160; // rcx
  U32 v161; // ebx
  U32 v162; // r14d
  __int64 v163; // r13
  ZSTD_match_t *v164; // r12
  const BYTE *v165; // rdx
  ZSTD_match_t *v166; // r15
  unsigned int v167; // ebp
  U32 v168; // eax
  unsigned int v169; // ecx
  U32 v170; // ecx
  U32 v171; // eax
  unsigned int v172; // eax
  U32 v173; // eax
  U32 v174; // r15d
  unsigned int v175; // ebp
  U32 v176; // eax
  unsigned int v177; // ecx
  U32 v178; // ecx
  unsigned int v179; // edx
  unsigned int v180; // esi
  int v181; // eax
  unsigned int v182; // esi
  BYTE v183; // dl
  unsigned int v184; // eax
  unsigned int v185; // ecx
  int v186; // r15d
  unsigned int v187; // ecx
  BYTE v188; // al
  unsigned int v189; // eax
  unsigned int v190; // ecx
  int v191; // ebp
  unsigned int v192; // ecx
  BYTE v193; // al
  unsigned int v194; // edi
  unsigned int v195; // esi
  unsigned int v196; // ebp
  U32 v197; // r15d
  U32 v198; // eax
  unsigned int v199; // r15d
  U32 v200; // ebp
  U32 v201; // eax
  unsigned int v202; // ecx
  __int64 v203; // rdx
  ZSTD_optimal_t *v204; // rdi
  __int64 v205; // rbp
  __int64 v206; // rbx
  __int64 v207; // rsi
  ZSTD_optimal_t *v208; // rdi
  __int64 v209; // rdx
  ZSTD_optimal_t *v210; // rsi
  __int64 v211; // rsi
  __int64 v212; // rcx
  int v213; // eax
  unsigned int v214; // r14d
  U32 v215; // eax
  __int64 v216; // rcx
  U32 v217; // edi
  __int64 v218; // rdi
  U32 *v219; // r9
  unsigned int v220; // r14d
  unsigned int v221; // r8d
  unsigned int v222; // r13d
  int v223; // r15d
  __int64 v224; // rsi
  U32 v225; // r12d
  const BYTE *v226; // rdx
  unsigned int v227; // ebx
  U32 v228; // eax
  unsigned int v229; // ecx
  unsigned int v230; // eax
  int v231; // eax
  unsigned int v232; // edx
  unsigned int v233; // eax
  unsigned int v234; // ebx
  U32 v235; // eax
  unsigned int v236; // ecx
  unsigned int v237; // edx
  unsigned int v238; // esi
  U32 v239; // eax
  unsigned int v240; // esi
  BYTE v241; // dl
  unsigned int v242; // eax
  unsigned int v243; // ecx
  U32 v244; // ebp
  unsigned int v245; // ecx
  BYTE v246; // al
  unsigned int v247; // eax
  unsigned int v248; // ecx
  U32 v249; // ebp
  unsigned int v250; // ecx
  BYTE v251; // al
  unsigned int v252; // edi
  unsigned int v253; // esi
  unsigned int v254; // ebx
  U32 v255; // ebp
  U32 v256; // eax
  unsigned int v257; // ebx
  U32 v258; // ebp
  U32 v259; // eax
  unsigned int v260; // ecx
  U32 *v261; // r12
  ZSTD_CCtx *v262; // r9
  __int64 v263; // r10
  __int64 v264; // r11
  __int64 v265; // rdx
  unsigned __int64 v266; // rsi
  ZSTD_optimal_t *v267; // rdi
  __int64 v268; // rbx
  unsigned int v269; // ebx
  __int64 v270; // rsi
  ZSTD_optimal_t *v271; // rdi
  __int64 v272; // rdx
  ZSTD_optimal_t *v273; // rsi
  __int64 v274; // rsi
  __int64 v275; // rcx
  __int64 v276; // rcx
  unsigned int v277; // esi
  __int64 v278; // rcx
  U32 v279; // eax
  unsigned int v280; // edx
  unsigned int v281; // eax
  unsigned int v282; // esi
  unsigned int v283; // ebx
  BYTE *v284; // rax
  __int64 v285; // rax
  int v286; // r14d
  BYTE *v287; // rbp
  __int64 v288; // r12
  unsigned __int64 v289; // rcx
  U32 v290; // r15d
  int v291; // eax
  int v292; // eax
  BYTE *lit; // rcx
  unsigned __int64 v294; // r11
  BYTE *v295; // rax
  BYTE *v296; // rsi
  unsigned __int64 v297; // rsi
  unsigned __int64 v298; // rax
  unsigned __int64 v299; // r8
  unsigned __int64 v300; // rdi
  __int128 v301; // xmm1
  __int128 v302; // xmm1
  __int128 v303; // xmm1
  BYTE *v304; // r8
  unsigned __int64 v305; // r8
  __int64 v306; // rdx
  __int64 v307; // rdi
  __int64 v308; // rax
  unsigned __int64 v309; // rdx
  int v310; // ebx
  seqDef *sequences; // rax
  unsigned int v312; // edi
  ZSTD_optimal_t *v314; // [rsp+8h] [rbp-190h]
  BYTE *literals; // [rsp+18h] [rbp-180h]
  unsigned int v317; // [rsp+24h] [rbp-174h]
  unsigned int v318; // [rsp+24h] [rbp-174h]
  unsigned int v319; // [rsp+24h] [rbp-174h]
  ZSTD_match_t *matches; // [rsp+28h] [rbp-170h]
  bool litLength; // [rsp+30h] [rbp-168h]
  U32 litLengtha[2]; // [rsp+30h] [rbp-168h]
  U32 litLengthb; // [rsp+30h] [rbp-168h]
  U32 litLengthc[2]; // [rsp+30h] [rbp-168h]
  int litLengthd; // [rsp+30h] [rbp-168h]
  unsigned __int64 v326; // [rsp+38h] [rbp-160h]
  U32 *v327; // [rsp+38h] [rbp-160h]
  __int64 v328; // [rsp+38h] [rbp-160h]
  optState_t *optPtr; // [rsp+40h] [rbp-158h]
  int v330; // [rsp+48h] [rbp-150h]
  unsigned int len; // [rsp+48h] [rbp-150h]
  int v332; // [rsp+48h] [rbp-150h]
  U32 v333; // [rsp+48h] [rbp-150h]
  U16 v334; // [rsp+48h] [rbp-150h]
  _BOOL4 v335; // [rsp+50h] [rbp-148h]
  U32 v336; // [rsp+50h] [rbp-148h]
  __int64 v337; // [rsp+50h] [rbp-148h]
  unsigned int v338[4]; // [rsp+58h] [rbp-140h]
  __int64 v339; // [rsp+68h] [rbp-130h]
  U32 minMatchLen[2]; // [rsp+70h] [rbp-128h]
  U32 *v341; // [rsp+78h] [rbp-120h]
  unsigned int targetLength; // [rsp+80h] [rbp-118h]
  U32 matchLengthSearch; // [rsp+84h] [rbp-114h]
  BYTE *v344; // [rsp+88h] [rbp-110h]
  U32 *v345; // [rsp+90h] [rbp-108h]
  BYTE *ip_0; // [rsp+98h] [rbp-100h]
  __int64 v347; // [rsp+A0h] [rbp-F8h]
  BYTE *iHighLimit; // [rsp+A8h] [rbp-F0h]
  __int64 v349; // [rsp+B0h] [rbp-E8h]
  const BYTE *v350; // [rsp+B8h] [rbp-E0h]
  __int64 v351; // [rsp+C0h] [rbp-D8h]
  ZSTD_optimal_t *v352; // [rsp+C8h] [rbp-D0h]
  ZSTD_optimal_t *v353; // [rsp+D0h] [rbp-C8h]
  U32 maxNbAttempts; // [rsp+DCh] [rbp-BCh]
  U32 v355; // [rsp+E0h] [rbp-B8h]
  int v356; // [rsp+E4h] [rbp-B4h]
  U32 lowLimit; // [rsp+E8h] [rbp-B0h]
  U32 v358; // [rsp+ECh] [rbp-ACh]
  const BYTE *v359; // [rsp+F0h] [rbp-A8h]
  BYTE *v360; // [rsp+F8h] [rbp-A0h]
  __int64 v361; // [rsp+100h] [rbp-98h]
  __int64 v362; // [rsp+108h] [rbp-90h]
  BYTE *v363; // [rsp+110h] [rbp-88h]
  __int64 v364; // [rsp+118h] [rbp-80h]
  __int64 v365; // [rsp+120h] [rbp-78h]
  const BYTE *v366; // [rsp+128h] [rbp-70h]
  BYTE *v367; // [rsp+130h] [rbp-68h]
  BYTE *v368; // [rsp+138h] [rbp-60h]
  unsigned __int64 v369; // [rsp+140h] [rbp-58h]
  BYTE *v370; // [rsp+148h] [rbp-50h]
  int *v371; // [rsp+150h] [rbp-48h]
  U32 *rep; // [rsp+158h] [rbp-40h]
  unsigned __int64 v373; // [rsp+160h] [rbp-38h]

  base = ctx->base;
  dictBase = ctx->dictBase;
  lowLimit = ctx->lowLimit;
  dictLimit = ctx->dictLimit;
  searchLog = ctx->appliedParams.cParams.searchLog;
  targetLength = ctx->appliedParams.cParams.targetLength;
  matchLengthSearch = ctx->appliedParams.cParams.searchLength;
  litLength = matchLengthSearch == 3;
  priceTable = ctx->optState.priceTable;
  matches = ctx->optState.matchTable;
  v338[2] = ctx->seqStore.rep[2];
  maxNbAttempts = 1 << searchLog;
  *(_QWORD *)v338 = *(_QWORD *)ctx->seqStore.rep;
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v9 = (BYTE *)src + srcSize;
  v10 = (char *)src + srcSize - 8;
  v366 = base;
  v347 = dictLimit;
  v11 = &base[dictLimit];
  optPtr = &ctx->optState;
  ZSTD_rescaleFreqs(&ctx->optState, (const BYTE *)src, srcSize);
  v359 = v11;
  literals = (BYTE *)src;
  v369 = (unsigned __int64)v10;
  iHighLimit = v9;
  if ( (char *)src + (v11 == src) >= v10 )
  {
    v12 = ctx;
    goto LABEL_364;
  }
  v370 = (BYTE *)&dictBase[v347];
  *(_QWORD *)minMatchLen = 4 - (unsigned int)litLength;
  v362 = minMatchLen[0];
  v363 = v9 - 7;
  v368 = v9 - 3;
  v367 = v9 - 1;
  rep = priceTable->rep;
  v353 = priceTable + 1;
  v352 = priceTable + 4;
  v12 = ctx;
  v350 = dictBase;
  v13 = (BYTE *)src + (v11 == src);
  v314 = priceTable;
  do
  {
LABEL_3:
    v365 = (unsigned int)((_DWORD)v13 - (_DWORD)v366);
    *(_OWORD *)&v314->litlen = 0;
    *(_OWORD *)&v314->price = 0;
    v314->litlen = (_DWORD)v13 - (_DWORD)literals;
    ip_0 = v13;
    v326 = (unsigned __int64)&v13[v362];
    v345 = (U32 *)((v13 == literals) + 3LL);
    v335 = v13 == literals;
    v14 = v13 == literals;
    v15 = 0;
    do
    {
      if ( v14 == 3 )
        v16 = v338[0] - 1;
      else
        v16 = v338[v14];
      v17 = (unsigned int)(v365 - v16);
      v18 = v366;
      if ( (unsigned int)v17 < (unsigned int)v347 )
        v18 = dictBase;
      if ( v16 > 0 && v16 <= (int)v365 && (unsigned int)v17 > lowLimit && (unsigned int)(v347 + ~(_DWORD)v17) >= 3 )
      {
        v19 = &v18[v17];
        v20 = *(_DWORD *)ip_0 << 8;
        v21 = *(_DWORD *)v19 << 8;
        if ( matchLengthSearch != 3 )
        {
          v20 = *(_DWORD *)ip_0;
          v21 = *(_DWORD *)v19;
        }
        if ( v20 == v21 )
        {
          v22 = iHighLimit;
          if ( (unsigned int)v17 < (unsigned int)v347 )
            v22 = v370;
          v23 = (BYTE *)&v19[v362];
          v24 = (BYTE *)(v326 + v22 - v23);
          if ( v24 >= iHighLimit )
            v24 = iHighLimit;
          v25 = v23;
          v26 = (BYTE *)v326;
          if ( (unsigned __int64)(v24 - 7) <= v326 )
          {
LABEL_24:
            if ( v26 < v24 - 3 && *(_DWORD *)v25 == *(_DWORD *)v26 )
            {
              v26 += 4;
              v25 += 4;
            }
            if ( v26 < v24 - 1 && *(_WORD *)v25 == *(_WORD *)v26 )
            {
              v26 += 2;
              v25 += 2;
            }
            if ( v26 < v24 && *v25 == *v26 )
              ++v26;
          }
          else
          {
            v26 = (BYTE *)v326;
            v25 = v23;
            while ( *(_QWORD *)v25 == *(_QWORD *)v26 )
            {
              v26 += 8;
              v25 += 8;
              if ( v26 >= v24 - 7 )
                goto LABEL_24;
            }
            _BitScanForward64(&v27, *(_QWORD *)v25 ^ *(_QWORD *)v26);
            v26 += v27 >> 3;
          }
          v28 = (_DWORD)v26 - v326;
          if ( &v26[(_QWORD)v23 - v326] == v22 )
          {
            if ( v363 <= v26 )
            {
              v29 = (unsigned __int64)v359;
              if ( v26 < v368 )
                goto LABEL_43;
              goto LABEL_45;
            }
            v29 = (unsigned __int64)v359;
            do
            {
              if ( *(_QWORD *)v29 != *(_QWORD *)v26 )
              {
                _BitScanForward64(&v29, *(_QWORD *)v29 ^ *(_QWORD *)v26);
                v26 += v29 >> 3;
                goto LABEL_53;
              }
              v26 += 8;
              v29 += 8LL;
            }
            while ( v26 < v363 );
            if ( v26 >= v368 )
              goto LABEL_45;
LABEL_43:
            if ( *(_DWORD *)v29 == *(_DWORD *)v26 )
            {
              v26 += 4;
              v29 += 4LL;
            }
LABEL_45:
            if ( v26 < v367 && *(_WORD *)v29 == *(_WORD *)v26 )
            {
              v26 += 2;
              v29 += 2LL;
            }
            if ( v26 < iHighLimit && *(_BYTE *)v29 == *v26 )
              LODWORD(v26) = (_DWORD)v26 + 1;
LABEL_53:
            v28 = (_DWORD)v26 - v326;
          }
          v30 = minMatchLen[0] + v28;
          if ( (unsigned int)v30 > targetLength || (unsigned int)v30 > 0xFFF )
          {
            LODWORD(v63) = v30;
            LODWORD(v99) = 0;
            v60 = 1;
            dictBase = v350;
            goto LABEL_307;
          }
          litlen = v314->litlen;
          _BitScanReverse((unsigned int *)&v32, v14 - v335 + 1);
          v339 = v32;
          v330 = v32 + 16;
          v33 = 0;
          v34 = v30;
          v35 = v30;
          v351 = v30;
          *(_QWORD *)litLengtha = v14;
          while ( 1 )
          {
            if ( v12->optState.staticPrices )
            {
              v36 = v15;
              LiteralPrice = ZSTD_getLiteralPrice(optPtr, litlen, literals);
              v15 = v36;
              v12 = ctx;
              v38 = LiteralPrice;
              _BitScanReverse(&LiteralPrice, v34 - 2);
              v39 = v38 + v330 + LiteralPrice;
            }
            else
            {
              v40 = v34 - 3;
              _BitScanReverse(&v41, v12->optState.offCodeFreq[v339] + 1);
              v42 = v339 + v12->optState.log2offCodeSum - v41;
              v43 = v15;
              if ( v34 - 3 < 0x80 )
              {
                v45 = ML_Code[v40];
              }
              else
              {
                _BitScanReverse(&v44, v40);
                v45 = 67 - (v44 ^ 0x1F);
              }
              _BitScanReverse(&v46, v12->optState.matchLengthFreq[v45] + 1);
              v47 = v12->optState.log2matchLengthSum + ML_bits[v45] + v42;
              v48 = ZSTD_getLiteralPrice(optPtr, litlen, literals);
              v12 = ctx;
              v39 = ctx->optState.factor + v47 + v48 - v46;
              v15 = v43;
              v14 = *(_QWORD *)litLengtha;
              v35 = v351;
            }
            if ( v34 > v15 )
              break;
            if ( v39 < v314[v34].price )
            {
              v54 = &v314[v34];
LABEL_74:
              v55 = v34;
              v314[v55].mlen = v34;
              v314[v55].off = v14;
              v314[v55].litlen = litlen;
              v54->price = v39;
            }
            --v34;
            ++v33;
            if ( v34 < minMatchLen[0] )
              goto LABEL_76;
          }
          v49 = v15;
          if ( (((_BYTE)v35 - (_BYTE)v33 - (_BYTE)v15) & 3) != 0 )
          {
            v50 = &v353[v15];
            v51 = 0;
            do
            {
              v50->price = 0x40000000;
              --v51;
              ++v50;
            }
            while ( -(__int64)(((_BYTE)v34 - (_BYTE)v15) & 3) != v51 );
            v49 = v15 - v51;
          }
          if ( (unsigned int)(v35 - v33) + ~(unsigned __int64)v15 >= 3 )
          {
            v52 = v34 - v49;
            v53 = &v352[v49];
            do
            {
              v53[-3].price = 0x40000000;
              v53[-2].price = 0x40000000;
              v53[-1].price = 0x40000000;
              v53->price = 0x40000000;
              v53 += 4;
              v52 -= 4;
            }
            while ( v52 );
          }
          v54 = &v314[v34];
          v15 = v34;
          goto LABEL_74;
        }
      }
LABEL_76:
      ++v14;
      dictBase = v350;
      v56 = matches;
    }
    while ( v14 < (unsigned __int64)v345 );
    v57 = ip_0;
    v58 = v15;
    AllMatches_selectMLS_extDict = ZSTD_BtGetAllMatches_selectMLS_extDict(
                                     v12,
                                     ip_0,
                                     iHighLimit,
                                     maxNbAttempts,
                                     matchLengthSearch,
                                     matches,
                                     minMatchLen[0]);
    if ( !(v58 | AllMatches_selectMLS_extDict) )
    {
      v13 = v57 + 1;
      v12 = ctx;
      if ( (unsigned __int64)v13 >= v369 )
        break;
      goto LABEL_3;
    }
    v60 = v58;
    v61 = rep;
    rep[2] = v338[2];
    *(_QWORD *)v61 = *(_QWORD *)v338;
    v314->mlen = 1;
    if ( !AllMatches_selectMLS_extDict )
    {
      v12 = ctx;
      if ( v58 < minMatchLen[0] )
        goto LABEL_109;
      goto LABEL_114;
    }
    v62 = AllMatches_selectMLS_extDict - 1;
    LODWORD(v63) = matches[v62].len;
    if ( (unsigned int)v63 > targetLength || (unsigned int)v63 >= 0x1000 )
    {
      LODWORD(v14) = matches[v62].off;
      LODWORD(v99) = 0;
      v60 = 1;
      v12 = ctx;
      goto LABEL_307;
    }
    v64 = v58;
    if ( !v58 )
      v64 = minMatchLen[0];
    len = v64;
    v327 = (U32 *)AllMatches_selectMLS_extDict;
    v65 = 0;
    v12 = ctx;
    while ( 2 )
    {
      v66 = len;
      if ( v65 )
        v66 = v56[(int)v65 - 1].len + 1;
      len = v56[(_QWORD)v65].len;
      if ( (unsigned int)v66 <= len )
      {
        litLengthb = v314->litlen;
        v67 = 0;
        v339 = v66;
        v68 = v66;
        v345 = v65;
        while ( 1 )
        {
          _BitScanReverse((unsigned int *)&v69, v56[(_QWORD)v65].off);
          if ( v12->optState.staticPrices )
          {
            v70 = ZSTD_getLiteralPrice(optPtr, litLengthb, literals);
            v12 = ctx;
            _BitScanReverse(&v71, v68 - 2);
            v72 = v70 + v69 + (v71 ^ 0xFFFFFFE0) + 48;
          }
          else
          {
            v73 = v68 - 3;
            _BitScanReverse(&v74, v12->optState.offCodeFreq[v69] + 1);
            v75 = v12->optState.log2offCodeSum + v69 - v74;
            v76 = v60;
            if ( v68 - 3 < 0x80 )
            {
              v78 = ML_Code[v73];
            }
            else
            {
              _BitScanReverse(&v77, v73);
              v78 = 67 - (v77 ^ 0x1F);
            }
            _BitScanReverse(&v79, v12->optState.matchLengthFreq[v78] + 1);
            v80 = v12->optState.log2matchLengthSum + ML_bits[v78] + v75;
            v81 = ZSTD_getLiteralPrice(optPtr, litLengthb, literals);
            v12 = ctx;
            v72 = ctx->optState.factor + v80 + v81 - v79;
            v60 = v76;
            v65 = v345;
          }
          if ( v68 > v60 )
            break;
          if ( v72 < v314[v68].price )
          {
            p_price = &v314[v68].price;
LABEL_105:
            v90 = v68;
            v314[v90].mlen = v68;
            v314[v90].off = v56[(_QWORD)v65].off;
            v314[v90].litlen = litLengthb;
            *p_price = v72;
          }
          ++v68;
          ++v67;
          if ( v68 > len )
            goto LABEL_107;
        }
        v82 = v60;
        v83 = (unsigned int)(v339 + v67) + ~(unsigned __int64)v60;
        if ( (((_BYTE)v339 + (_BYTE)v67 - (_BYTE)v60) & 3) != 0 )
        {
          v84 = &v353[v60];
          v85 = -(__int64)(((_BYTE)v68 - (_BYTE)v60) & 3);
          v86 = 0;
          do
          {
            v84->price = 0x40000000;
            --v86;
            ++v84;
          }
          while ( v85 != v86 );
          v82 -= v86;
          v56 = matches;
        }
        if ( v83 >= 3 )
        {
          v87 = v68 - v82;
          v88 = &v352[v82];
          do
          {
            v88[-3].price = 0x40000000;
            v88[-2].price = 0x40000000;
            v88[-1].price = 0x40000000;
            v88->price = 0x40000000;
            v88 += 4;
            v87 -= 4;
          }
          while ( v87 );
        }
        p_price = &v314[v68].price;
        v60 = v68;
        goto LABEL_105;
      }
LABEL_107:
      v65 = (U32 *)((char *)v65 + 1);
      dictBase = v350;
      if ( v65 != v327 )
        continue;
      break;
    }
    if ( v60 < minMatchLen[0] )
    {
LABEL_109:
      v13 = ip_0 + 1;
      if ( (unsigned __int64)(ip_0 + 1) >= v369 )
        break;
      goto LABEL_3;
    }
LABEL_114:
    if ( !v60 )
    {
      v60 = 0;
LABEL_306:
      v276 = v60;
      LODWORD(v14) = v314[v276].off;
      LODWORD(v63) = v314[v276].mlen;
      LODWORD(v99) = v60 - v63;
      goto LABEL_307;
    }
    v91 = 1;
    v361 = 0;
    v355 = minMatchLen[0];
    while ( 1 )
    {
      v92 = v60;
      v93 = (unsigned int)v91;
      v344 = &ip_0[(unsigned int)v91];
      v94 = (unsigned int)(v91 - 1);
      v328 = v91;
      if ( v314[v94].mlen == 1 )
      {
        v95 = v314[v94].litlen + 1;
        if ( (unsigned int)v91 <= v95 )
        {
          v107 = v92;
          v100 = ZSTD_getLiteralPrice(optPtr, v95, literals);
          LODWORD(v99) = v328;
          v92 = v107;
          v12 = ctx;
        }
        else
        {
          price = v314[(unsigned int)v91 - v95].price;
          v97 = v92;
          v98 = ZSTD_getLiteralPrice(optPtr, v95, &v344[-v95]);
          LODWORD(v99) = v328;
          v92 = v97;
          v12 = ctx;
          v100 = price + v98;
        }
      }
      else
      {
        v101 = v314[v94].price;
        v102 = 7;
        if ( !v12->optState.staticPrices )
        {
          v103 = v12;
          v104 = v344 - 1;
          if ( v103->optState.cachedLiterals == v344 - 1 )
          {
            cachedLitLength = v103->optState.cachedLitLength;
            v109 = 1 - cachedLitLength;
            v106 = v103->optState.cachedPrice + (1 - cachedLitLength) * v103->optState.log2litSum;
            if ( (_DWORD)cachedLitLength != 1 )
            {
              v110 = v92;
              litFreq = optPtr->litFreq;
              v112 = v109;
              v113 = v109 & 1;
              if ( (_DWORD)cachedLitLength )
              {
                v114 = &ip_0[cachedLitLength + v93];
                v115 = v112 - v113;
                v116 = 0;
                do
                {
                  _BitScanReverse(&v117, litFreq[v114[v116 - 1]] + 1);
                  v118 = v106 - v117;
                  _BitScanReverse(&v117, litFreq[v114[v116]] + 1);
                  v106 = v118 - v117;
                  v116 += 2;
                }
                while ( v115 != v116 );
              }
              else
              {
                v116 = 0;
              }
              v119 = v113 == 0;
              v92 = v110;
              if ( !v119 )
              {
                _BitScanReverse(&v120, litFreq[v104[cachedLitLength + v116]] + 1);
                v106 -= v120;
              }
            }
            v12 = ctx;
            ctx->optState.cachedPrice = v106;
            ctx->optState.cachedLitLength = 1;
          }
          else
          {
            _BitScanReverse(&v105, v103->optState.litFreq[*v104] + 1);
            v106 = v103->optState.log2litSum - v105;
            v12 = v103;
          }
          _BitScanReverse(&v121, v12->optState.litLengthFreq[1] + 1);
          v102 = v12->optState.log2litLengthSum + v106 - v121;
        }
        v100 = v101 + v102;
        v95 = 1;
        LODWORD(v99) = v328;
      }
      v361 = (unsigned int)(v361 + 1);
      v122 = v93;
      v345 = &v314[v93].price;
      if ( v100 <= *v345 )
      {
        if ( v92 < (unsigned int)v99 )
        {
          v123 = v92;
          v124 = v92;
          v125 = v361 - v92;
          v126 = v361 + ~(unsigned __int64)v92;
          if ( (v125 & 3) != 0 )
          {
            v127 = &v353[v124];
            v128 = -(__int64)(((_BYTE)v99 - v123) & 3);
            v129 = 0;
            do
            {
              v127->price = 0x40000000;
              --v129;
              ++v127;
            }
            while ( v128 != v129 );
            v124 -= v129;
          }
          v130 = v126 < 3;
          v92 = v99;
          if ( !v130 )
          {
            v131 = v93 - v124;
            v132 = &v352[v124];
            do
            {
              v132[-3].price = 0x40000000;
              v132[-2].price = 0x40000000;
              v132[-1].price = 0x40000000;
              v132->price = 0x40000000;
              v132 += 4;
              v131 -= 4;
            }
            while ( v131 );
            v92 = v99;
          }
        }
        *(_QWORD *)&v314[v122].off = 0x100000000LL;
        v314[v122].litlen = v95;
        *v345 = v100;
      }
      v133 = matches;
      v60 = v92;
      if ( (_DWORD)v99 == v92 )
      {
        v60 = v99;
        goto LABEL_306;
      }
      ++v355;
      if ( (unsigned __int64)v344 <= v369 )
        break;
LABEL_299:
      v91 = (unsigned int)(v99 + 1);
      if ( (unsigned int)v91 > v60 )
        goto LABEL_306;
    }
    off = v314[v122].off;
    mlen = v314[v122].mlen;
    if ( off < 4 )
    {
      v138 = (unsigned int)v99 - mlen;
      v139 = &v314[v138].rep[1];
      v140 = &v314[v138].rep[2];
      if ( (unsigned int)off > 1 )
        v140 = &v314[v138].rep[1];
      v141 = *v140;
      if ( (_DWORD)off )
        v139 = v314[v138].rep;
      v314[v122].rep[2] = v141;
      v314[v122].rep[1] = *v139;
      if ( (_DWORD)off == 3 )
        v142 = v314[v138].rep[0] - 1;
      else
        v142 = v314[v138].rep[off];
      v133 = matches;
      v371 = (int *)v314[v122].rep;
      *v371 = v142;
    }
    else
    {
      v136 = (unsigned int)v99 - mlen;
      v137 = v314[v136].rep[1];
      v371 = (int *)v314[v122].rep;
      v314[v122].rep[2] = v137;
      v314[v122].rep[1] = v314[v136].rep[0];
      v314[v122].rep[0] = off - 3;
    }
    p_mlen = &v314[v122].mlen;
    v14 = mlen != 1;
    v356 = v99 + v365;
    v360 = &v344[v362];
    v373 = v14 + 3;
    LODWORD(v339) = minMatchLen[0];
    v341 = p_mlen;
    do
    {
      if ( v14 == 3 )
        v144 = *v371 - 1;
      else
        v144 = v345[v14 + 4];
      v145 = (unsigned int)(v356 - v144);
      v146 = v366;
      if ( (unsigned int)v145 < (unsigned int)v347 )
        v146 = dictBase;
      if ( v144 > 0 && v356 >= v144 && (unsigned int)v145 > lowLimit && (unsigned int)(v347 + ~(_DWORD)v145) >= 3 )
      {
        v147 = &v146[v145];
        v148 = *(_DWORD *)v344 << 8;
        v149 = *(_DWORD *)v147 << 8;
        if ( matchLengthSearch != 3 )
        {
          v148 = *(_DWORD *)v344;
          v149 = *(_DWORD *)v147;
        }
        if ( v148 != v149 )
        {
          v133 = matches;
          goto LABEL_251;
        }
        v150 = iHighLimit;
        if ( (unsigned int)v145 < (unsigned int)v347 )
          v150 = v370;
        v151 = (BYTE *)&v147[v362];
        v152 = &v360[v150 - v151];
        if ( v152 >= iHighLimit )
          v152 = iHighLimit;
        v153 = v151;
        v154 = v360;
        if ( v152 - 7 <= v360 )
        {
LABEL_178:
          if ( v154 < v152 - 3 && *(_DWORD *)v153 == *(_DWORD *)v154 )
          {
            v154 += 4;
            v153 += 4;
          }
          if ( v154 < v152 - 1 && *(_WORD *)v153 == *(_WORD *)v154 )
          {
            v154 += 2;
            v153 += 2;
          }
          v133 = matches;
          if ( v154 < v152 && *v153 == *v154 )
            ++v154;
        }
        else
        {
          v154 = v360;
          v153 = v151;
          while ( *(_QWORD *)v153 == *(_QWORD *)v154 )
          {
            v154 += 8;
            v153 += 8;
            if ( v154 >= v152 - 7 )
              goto LABEL_178;
          }
          _BitScanForward64(&v155, *(_QWORD *)v153 ^ *(_QWORD *)v154);
          v154 += v155 >> 3;
          v133 = matches;
        }
        v119 = &v151[v154 - v360] == v150;
        v156 = (_DWORD)v154 - (_DWORD)v360;
        if ( v119 )
        {
          if ( v363 <= v154 )
          {
            v157 = (unsigned __int64)v359;
            if ( v154 < v368 )
            {
LABEL_198:
              if ( *(_DWORD *)v157 == *(_DWORD *)v154 )
              {
                v154 += 4;
                v157 += 4LL;
              }
            }
          }
          else
          {
            v157 = (unsigned __int64)v359;
            do
            {
              if ( *(_QWORD *)v157 != *(_QWORD *)v154 )
              {
                _BitScanForward64(&v157, *(_QWORD *)v157 ^ *(_QWORD *)v154);
                v154 += v157 >> 3;
                goto LABEL_208;
              }
              v154 += 8;
              v157 += 8LL;
            }
            while ( v154 < v363 );
            if ( v154 < v368 )
              goto LABEL_198;
          }
          if ( v154 < v367 && *(_WORD *)v157 == *(_WORD *)v154 )
          {
            v154 += 2;
            v157 += 2LL;
          }
          if ( v154 < iHighLimit && *(_BYTE *)v157 == *v154 )
            LODWORD(v154) = (_DWORD)v154 + 1;
LABEL_208:
          v156 = (_DWORD)v154 - (_DWORD)v360;
        }
        v63 = minMatchLen[0] + v156;
        if ( (unsigned int)v63 > targetLength || (unsigned int)(v63 + v99) > 0xFFF )
        {
          v60 = v99 + 1;
          goto LABEL_307;
        }
        v158 = v156;
        v159 = *p_mlen;
        *(_QWORD *)litLengthc = v14;
        _BitScanReverse((unsigned int *)&v160, v14 - (*p_mlen != 1) + 1);
        v364 = v160;
        LODWORD(v349) = v160 + 16;
        v332 = 0;
        v336 = v355 + v158;
        v161 = v355 + v158;
        v351 = v63;
        v162 = v63;
        while ( 2 )
        {
          v163 = v161;
          if ( v159 == 1 )
          {
            v164 = (ZSTD_match_t *)p_mlen[1];
            if ( (unsigned int)v99 <= (unsigned int)v164 )
            {
              if ( !v12->optState.staticPrices )
              {
                v189 = v162 - 3;
                _BitScanReverse(&v190, v12->optState.offCodeFreq[v364] + 1);
                v191 = v364 + v12->optState.log2offCodeSum - v190;
                v317 = v92;
                if ( v162 - 3 < 0x80 )
                {
                  v193 = ML_Code[v189];
                }
                else
                {
                  _BitScanReverse(&v192, v189);
                  v193 = 67 - (v192 ^ 0x1F);
                }
                _BitScanReverse(&v199, v12->optState.matchLengthFreq[v193] + 1);
                v200 = v12->optState.log2matchLengthSum + ML_bits[v193] + v191;
                v201 = ZSTD_getLiteralPrice(optPtr, (U32)v164, literals);
                v12 = ctx;
                v171 = ctx->optState.factor + v200 + v201 - v199;
                goto LABEL_234;
              }
              v174 = p_mlen[1];
              v164 = v133;
              v175 = v92;
              v176 = ZSTD_getLiteralPrice(optPtr, v174, literals);
              p_mlen = v341;
              LODWORD(v99) = v328;
              v177 = v175;
              v133 = v164;
              LODWORD(v164) = v174;
              v92 = v177;
              v12 = ctx;
              v178 = v176;
              _BitScanReverse(&v176, v162 - 2);
              v171 = v178 + v349 + v176;
            }
            else
            {
              v165 = (const BYTE *)(v344 - (BYTE *)v164);
              v119 = v12->optState.staticPrices == 0;
              v358 = v314[(unsigned int)(v99 - (_DWORD)v164)].price;
              if ( !v119 )
              {
                v166 = v133;
                v167 = v92;
                v168 = ZSTD_getLiteralPrice(optPtr, (U32)v164, v165);
                p_mlen = v341;
                LODWORD(v99) = v328;
                v169 = v167;
                v133 = v166;
                v92 = v169;
                v12 = ctx;
                v170 = v168;
                _BitScanReverse(&v168, v162 - 2);
                v171 = v358 + v170 + v349 + v168;
                goto LABEL_235;
              }
              v184 = v162 - 3;
              _BitScanReverse(&v185, v12->optState.offCodeFreq[v364] + 1);
              v186 = v364 + v12->optState.log2offCodeSum - v185;
              v317 = v92;
              if ( v162 - 3 < 0x80 )
              {
                v188 = ML_Code[v184];
              }
              else
              {
                _BitScanReverse(&v187, v184);
                v188 = 67 - (v187 ^ 0x1F);
              }
              _BitScanReverse(&v196, v12->optState.matchLengthFreq[v188] + 1);
              v197 = v12->optState.log2matchLengthSum + ML_bits[v188] + v186;
              v198 = ZSTD_getLiteralPrice(optPtr, (U32)v164, v165);
              v12 = ctx;
              v171 = v358 + ctx->optState.factor + v197 + v198 - v196;
LABEL_234:
              v133 = matches;
              v92 = v317;
              LODWORD(v99) = v328;
              p_mlen = v341;
            }
          }
          else
          {
            if ( v12->optState.staticPrices )
            {
              _BitScanReverse(&v172, v162 - 2);
              v173 = v349 + v172;
            }
            else
            {
              v179 = v162 - 3;
              _BitScanReverse(&v180, v12->optState.offCodeFreq[v364] + 1);
              v181 = v364 + v12->optState.log2offCodeSum - v180;
              if ( v162 - 3 < 0x80 )
              {
                v183 = ML_Code[v179];
              }
              else
              {
                _BitScanReverse(&v182, v179);
                v183 = 67 - (v182 ^ 0x1F);
              }
              _BitScanReverse(&v194, v12->optState.matchLengthFreq[v183] + 1);
              _BitScanReverse(&v195, *v12->optState.litLengthFreq + 1);
              v173 = v12->optState.factor
                   + v12->optState.log2litLengthSum
                   + v12->optState.log2matchLengthSum
                   + ML_bits[v183]
                   + v181
                   - v194
                   - v195;
            }
            v171 = *v345 + v173;
            LODWORD(v164) = 0;
          }
LABEL_235:
          v202 = v162 + v99;
          if ( v162 + (unsigned int)v99 <= v92 )
          {
            v209 = v202;
            v211 = v202;
            if ( v171 <= v314[v211].price )
            {
              v210 = &v314[v211];
              goto LABEL_246;
            }
          }
          else
          {
            v203 = v92;
            if ( (((_BYTE)v336 - (_BYTE)v332 - (_BYTE)v92) & 3) != 0 )
            {
              v204 = &v353[v92];
              v205 = -(__int64)(((_BYTE)v161 - (_BYTE)v92) & 3);
              v206 = 0;
              do
              {
                v204->price = 0x40000000;
                --v206;
                ++v204;
              }
              while ( v205 != v206 );
              v203 = v92 - v206;
              v133 = matches;
            }
            if ( v336 - v332 + ~(unsigned __int64)v92 >= 3 )
            {
              v207 = v163 - v203;
              v208 = &v352[v203];
              do
              {
                v208[-3].price = 0x40000000;
                v208[-2].price = 0x40000000;
                v208[-1].price = 0x40000000;
                v208->price = 0x40000000;
                v208 += 4;
                v207 -= 4;
              }
              while ( v207 );
            }
            v209 = v202;
            v210 = &v314[v202];
            v92 = v162 + v99;
LABEL_246:
            v212 = v209;
            v314[v212].mlen = v162;
            v314[v212].off = litLengthc[0];
            v314[v212].litlen = (unsigned int)v164;
            v210->price = v171;
          }
          if ( --v162 < minMatchLen[0] )
          {
            v213 = v339;
            if ( (unsigned int)v351 > (unsigned int)v339 )
              v213 = v351;
            LODWORD(v339) = v213;
            dictBase = v350;
            v14 = *(_QWORD *)litLengthc;
            break;
          }
          v159 = *p_mlen;
          ++v332;
          v161 = v163 - 1;
          continue;
        }
      }
LABEL_251:
      ++v14;
    }
    while ( v14 < v373 );
    v214 = v92;
    v215 = ZSTD_BtGetAllMatches_selectMLS_extDict(
             v12,
             v344,
             iHighLimit,
             maxNbAttempts,
             matchLengthSearch,
             v133,
             minMatchLen[0]);
    if ( !v215 )
    {
      v12 = ctx;
      v60 = v214;
      LODWORD(v99) = v328;
      goto LABEL_299;
    }
    v216 = v215 - 1;
    v217 = v133[v216].len;
    v99 = v328;
    if ( v217 <= targetLength && v217 + (unsigned int)v328 < 0x1000 )
    {
      v60 = v214;
      v349 = v215;
      v218 = 0;
      v12 = ctx;
      v219 = v341;
      while ( 1 )
      {
        v220 = v339;
        if ( v218 )
          v220 = v133[(unsigned int)(v218 - 1)].len + 1;
        v221 = v60;
        LODWORD(v339) = v133[v218].len;
        if ( v220 <= (unsigned int)v339 )
          break;
LABEL_296:
        ++v218;
        dictBase = v350;
        v60 = v221;
        if ( v218 == v349 )
          goto LABEL_299;
      }
      v222 = v220 + v99;
      v351 = (unsigned int)v361 + v220;
      v223 = 0;
      v337 = v218;
      while ( 2 )
      {
        if ( *v219 == 1 )
        {
          v224 = v219[1];
          v333 = v219[1];
          if ( (unsigned int)v99 <= (unsigned int)v224 )
          {
            _BitScanReverse((unsigned int *)&v133, v133[v218].off);
            if ( !v12->optState.staticPrices )
            {
              v247 = v220 - 3;
              _BitScanReverse(&v248, v12->optState.offCodeFreq[(unsigned int)v133] + 1);
              v249 = v12->optState.log2offCodeSum + (_DWORD)v133 - v248;
              v318 = v221;
              if ( v220 - 3 < 0x80 )
              {
                v251 = ML_Code[v247];
              }
              else
              {
                _BitScanReverse(&v250, v247);
                v251 = 67 - (v250 ^ 0x1F);
              }
              _BitScanReverse(&v257, v12->optState.matchLengthFreq[v251] + 1);
              v258 = v12->optState.log2matchLengthSum + ML_bits[v251] + v249;
              v259 = ZSTD_getLiteralPrice(optPtr, v224, literals);
              v12 = ctx;
              v230 = ctx->optState.factor + v258 + v259 - v257;
              goto LABEL_281;
            }
            v234 = v221;
            v235 = ZSTD_getLiteralPrice(optPtr, v224, literals);
            v219 = v341;
            v99 = v328;
            v221 = v234;
            v218 = v337;
            v12 = ctx;
            _BitScanReverse(&v236, v220 - 2);
            v230 = v235 + (_DWORD)v133 + (v236 ^ 0xFFFFFFE0) + 48;
            v133 = matches;
          }
          else
          {
            v225 = v314[(unsigned int)(v99 - v224)].price;
            v226 = &v344[-v224];
            _BitScanReverse((unsigned int *)&v133, v133[v218].off);
            if ( v12->optState.staticPrices )
            {
              v227 = v221;
              v228 = ZSTD_getLiteralPrice(optPtr, v224, v226);
              v219 = v341;
              v99 = v328;
              v221 = v227;
              v218 = v337;
              v12 = ctx;
              _BitScanReverse(&v229, v220 - 2);
              v230 = v225 + v228 + (_DWORD)v133 + (v229 ^ 0xFFFFFFE0) + 48;
              v133 = matches;
              goto LABEL_282;
            }
            v242 = v220 - 3;
            _BitScanReverse(&v243, v12->optState.offCodeFreq[(unsigned int)v133] + 1);
            v244 = v12->optState.log2offCodeSum + (_DWORD)v133 - v243;
            v318 = v221;
            if ( v220 - 3 < 0x80 )
            {
              v246 = ML_Code[v242];
            }
            else
            {
              _BitScanReverse(&v245, v242);
              v246 = 67 - (v245 ^ 0x1F);
            }
            _BitScanReverse(&v254, v12->optState.matchLengthFreq[v246] + 1);
            v255 = v12->optState.log2matchLengthSum + ML_bits[v246] + v244;
            v256 = ZSTD_getLiteralPrice(optPtr, v224, v226);
            v12 = ctx;
            v230 = v225 + ctx->optState.factor + v255 + v256 - v254;
LABEL_281:
            v133 = matches;
            v221 = v318;
            v99 = v328;
            v219 = v341;
            v218 = v337;
          }
        }
        else
        {
          _BitScanReverse((unsigned int *)&v231, v133[v218].off);
          if ( v12->optState.staticPrices )
          {
            _BitScanReverse(&v232, v220 - 2);
            v233 = (v232 ^ 0xFFFFFFE0) + v231 + 48;
          }
          else
          {
            v237 = v220 - 3;
            _BitScanReverse(&v238, v12->optState.offCodeFreq[v231] + 1);
            v239 = v12->optState.log2offCodeSum + v231 - v238;
            if ( v220 - 3 < 0x80 )
            {
              v241 = ML_Code[v237];
            }
            else
            {
              _BitScanReverse(&v240, v237);
              v241 = 67 - (v240 ^ 0x1F);
            }
            _BitScanReverse(&v252, v12->optState.matchLengthFreq[v241] + 1);
            _BitScanReverse(&v253, *v12->optState.litLengthFreq + 1);
            v233 = v12->optState.factor
                 + v12->optState.log2litLengthSum
                 + v12->optState.log2matchLengthSum
                 + ML_bits[v241]
                 + v239
                 - v252
                 - v253;
            v218 = v337;
          }
          v230 = *v345 + v233;
          v333 = 0;
        }
LABEL_282:
        v260 = v220 + v99;
        if ( v220 + (unsigned int)v99 <= v221 )
        {
          v272 = v260;
          v274 = v260;
          if ( v230 < v314[v274].price )
          {
            v261 = v219;
            v262 = v12;
            v263 = v99;
            v264 = v218;
            v273 = &v314[v274];
            v269 = v222;
            goto LABEL_293;
          }
          v269 = v222;
        }
        else
        {
          v261 = v219;
          v262 = v12;
          v263 = v99;
          v264 = v218;
          v265 = v221;
          v266 = (unsigned int)(v351 + v223) + ~(unsigned __int64)v221;
          if ( (((_BYTE)v351 + (_BYTE)v223 - (_BYTE)v221) & 3) != 0 )
          {
            v267 = &v353[v221];
            v268 = 0;
            do
            {
              v267->price = 0x40000000;
              --v268;
              ++v267;
            }
            while ( -(__int64)(((_BYTE)v222 - (_BYTE)v221) & 3) != v268 );
            v265 = v221 - v268;
            v133 = matches;
          }
          v269 = v222;
          if ( v266 >= 3 )
          {
            v270 = v222 - v265;
            v271 = &v352[v265];
            do
            {
              v271[-3].price = 0x40000000;
              v271[-2].price = 0x40000000;
              v271[-1].price = 0x40000000;
              v271->price = 0x40000000;
              v271 += 4;
              v270 -= 4;
            }
            while ( v270 );
          }
          v272 = v260;
          v273 = &v314[v260];
          v221 = v260;
LABEL_293:
          v275 = v272;
          v314[v275].mlen = v220;
          v314[v275].off = v133[v264].off;
          v314[v275].litlen = v333;
          v218 = v264;
          v273->price = v230;
          v99 = v263;
          v12 = v262;
          v219 = v261;
        }
        ++v220;
        ++v223;
        v222 = v269 + 1;
        if ( v220 > (unsigned int)v339 )
          goto LABEL_296;
        continue;
      }
    }
    LODWORD(v63) = v133[v216].len;
    LODWORD(v14) = v133[(unsigned int)v216].off;
    v60 = v328 + 1;
    v12 = ctx;
LABEL_307:
    v314->mlen = 1;
    v277 = v63;
    do
    {
      v278 = (unsigned int)v99;
      v279 = v314[v278].off;
      v280 = v314[v278].mlen;
      v314[v278].mlen = v277;
      v314[v278].off = v14;
      LODWORD(v14) = v279;
      v277 = v280;
      v130 = (unsigned int)v99 < v280;
      LODWORD(v99) = v99 - v280;
    }
    while ( !v130 );
    v281 = 0;
    do
      v281 += v314[v281].mlen;
    while ( v281 <= v60 );
    if ( !v60 )
    {
      v13 = ip_0;
      if ( (unsigned __int64)ip_0 >= v369 )
        break;
      goto LABEL_3;
    }
    v282 = v60;
    v283 = 0;
    v284 = ip_0;
    while ( 2 )
    {
      v286 = 0;
      v287 = v284;
      while ( 1 )
      {
        v288 = v314[v283 + v286].mlen;
        if ( v288 != 1 )
          break;
        ++v287;
        if ( ++v286 + v283 >= v282 )
          goto LABEL_360;
      }
      v289 = v314[v286 + v283].off;
      v290 = (_DWORD)v287 - (_DWORD)literals;
      v319 = v282;
      if ( v289 >= 4 )
      {
        *(_QWORD *)&v338[1] = *(_QWORD *)v338;
        v338[0] = v289 - 3;
        v291 = -1;
        goto LABEL_330;
      }
      if ( (_DWORD)v289 )
      {
        if ( (_DWORD)v289 == 3 )
        {
          v292 = v338[0] - 1;
          goto LABEL_327;
        }
        v292 = v338[v289];
        if ( (_DWORD)v289 != 1 )
LABEL_327:
          v338[2] = v338[1];
        *(_QWORD *)v338 = __PAIR64__(v338[0], v292);
      }
      v291 = -((_DWORD)v287 == (_DWORD)literals);
LABEL_330:
      litLengthd = v291 + v289;
      LODWORD(v339) = v288 - 3;
      ZSTD_updatePrice(optPtr, v290, literals, v291 + v289, v288 - 3);
      v334 = (_WORD)v287 - (_WORD)literals;
      v12 = ctx;
      lit = ctx->seqStore.lit;
      v294 = (unsigned __int64)&lit[v290];
      v295 = lit + 8;
      v296 = lit + 8;
      if ( v294 > (unsigned __int64)(lit + 8) )
        v296 = &lit[v290];
      v297 = ((unsigned __int64)(v296 - lit - 1) >> 3) + 1;
      if ( v297 < 4 )
        goto LABEL_344;
      if ( v294 > (unsigned __int64)v295 )
        v295 = &lit[v290];
      v298 = (v295 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( lit < &literals[v298 + 8] && literals < &lit[v298 + 8] )
      {
LABEL_344:
        v304 = lit + 8;
        if ( v294 > (unsigned __int64)(lit + 8) )
          v304 = (BYTE *)v294;
        v305 = v304 - lit - 1;
        if ( (((unsigned __int8)((unsigned int)v305 >> 3) + 1) & 7) != 0 )
        {
          v306 = 0;
          v307 = 0;
          do
          {
            *(_QWORD *)&lit[8 * v306] = *(_QWORD *)&literals[8 * v306];
            v307 -= 8;
            ++v306;
          }
          while ( (((unsigned __int8)((unsigned int)v305 >> 3) + 1) & 7) != v306 );
          lit -= v307;
          literals -= v307;
        }
        if ( v305 >= 0x38 )
        {
          v308 = 0;
          do
          {
            *(_QWORD *)&lit[v308] = *(_QWORD *)&literals[v308];
            *(_QWORD *)&lit[v308 + 8] = *(_QWORD *)&literals[v308 + 8];
            *(_QWORD *)&lit[v308 + 16] = *(_QWORD *)&literals[v308 + 16];
            *(_QWORD *)&lit[v308 + 24] = *(_QWORD *)&literals[v308 + 24];
            *(_QWORD *)&lit[v308 + 32] = *(_QWORD *)&literals[v308 + 32];
            *(_QWORD *)&lit[v308 + 40] = *(_QWORD *)&literals[v308 + 40];
            *(_QWORD *)&lit[v308 + 48] = *(_QWORD *)&literals[v308 + 48];
            *(_QWORD *)&lit[v308 + 56] = *(_QWORD *)&literals[v308 + 56];
            v309 = (unsigned __int64)&lit[v308 + 64];
            v308 += 64;
          }
          while ( v309 < v294 );
        }
      }
      else
      {
        v299 = v297 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v297 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v285 = 0;
          if ( (((unsigned __int8)(((v297 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_341;
        }
        else
        {
          v300 = (((unsigned __int8)(((v297 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v297 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v285 = 0;
          do
          {
            v301 = *(_OWORD *)&literals[8 * v285 + 16];
            *(_OWORD *)&lit[8 * v285] = *(_OWORD *)&literals[8 * v285];
            *(_OWORD *)&lit[8 * v285 + 16] = v301;
            v302 = *(_OWORD *)&literals[8 * v285 + 48];
            *(_OWORD *)&lit[8 * v285 + 32] = *(_OWORD *)&literals[8 * v285 + 32];
            *(_OWORD *)&lit[8 * v285 + 48] = v302;
            v285 += 8;
            v300 += 2LL;
          }
          while ( v300 );
          if ( (((unsigned __int8)(((v297 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_341:
            v303 = *(_OWORD *)&literals[8 * v285 + 16];
            *(_OWORD *)&lit[8 * v285] = *(_OWORD *)&literals[8 * v285];
            *(_OWORD *)&lit[8 * v285 + 16] = v303;
          }
        }
        v12 = ctx;
        if ( v297 != v299 )
        {
          lit += 8 * v299;
          literals += 8 * v299;
          goto LABEL_344;
        }
      }
      v310 = v288 + v283;
      v12->seqStore.lit += v290;
      if ( v290 <= 0xFFFFuLL )
      {
        sequences = v12->seqStore.sequences;
      }
      else
      {
        v12->seqStore.longLengthID = 1;
        sequences = v12->seqStore.sequences;
        v12->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v12->seqStore.sequencesStart) >> 3;
      }
      v282 = v319;
      v312 = v339;
      v283 = v286 + v310;
      sequences->litLength = v334;
      sequences->offset = litLengthd + 1;
      if ( v312 >= 0x10000 )
      {
        v12->seqStore.longLengthID = 2;
        v12->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v12->seqStore.sequencesStart) >> 3;
      }
      sequences->matchLength = v312;
      v12->seqStore.sequences = sequences + 1;
      v284 = &v287[v288];
      literals = &v287[v288];
      if ( v283 < v319 )
        continue;
      break;
    }
    v287 += v288;
    literals = v287;
LABEL_360:
    v13 = v287;
  }
  while ( (unsigned __int64)v287 < v369 );
LABEL_364:
  v12->seqStore.repToConfirm[2] = v338[2];
  *(_QWORD *)v12->seqStore.repToConfirm = *(_QWORD *)v338;
  return iHighLimit - literals;
}


// Address: 0x13b91e0 | Name: _ZL17ZSTD_rescaleFreqsP10optState_tPKhm
void __fastcall ZSTD_rescaleFreqs(optState_t *optPtr, const BYTE *src, size_t srcSize)
{
  U32 *litFreq; // rax
  __int64 i; // rcx
  int v6; // edx
  int v7; // edx
  U32 *litLengthFreq; // rax
  __int64 j; // rcx
  int v10; // edx
  int v11; // edx
  U32 *matchLengthFreq; // rax
  __int64 k; // rcx
  int v14; // edx
  U32 v15; // edx
  U32 *offCodeFreq; // rcx
  __int64 m; // rdx
  int v18; // eax
  int v19; // eax
  U32 offCodeSum; // eax
  U32 *v22; // rax
  unsigned int v23; // ecx
  size_t v24; // rdx
  __int64 n; // rcx
  int v26; // edx
  int v27; // edx
  U32 *v28; // rax
  U32 *v29; // rax
  U32 *v30; // rax
  U32 litLengthSum; // esi
  U32 v32; // ecx
  U32 litSum; // edi

  *(_OWORD *)&optPtr->staticPrices = 0;
  HIDWORD(optPtr->cachedLiterals) = 0;
  if ( optPtr->litLengthSum )
  {
    *(_OWORD *)&optPtr->matchLengthSum = 0;
    optPtr->offCodeSum = 0;
    litFreq = optPtr->litFreq;
    for ( i = 0; i != 256; i += 2 )
    {
      v6 = (litFreq[i] >> 5) + 1;
      litFreq[i] = v6;
      optPtr->litSum += v6;
      v7 = (litFreq[i + 1] >> 5) + 1;
      litFreq[i + 1] = v7;
      optPtr->litSum += v7;
    }
    litLengthFreq = optPtr->litLengthFreq;
    for ( j = 1; j != 37; j += 2 )
    {
      v10 = (litLengthFreq[j - 1] >> 5) + 1;
      litLengthFreq[j - 1] = v10;
      optPtr->litLengthSum += v10;
      v11 = (litLengthFreq[j] >> 5) + 1;
      litLengthFreq[j] = v11;
      optPtr->litLengthSum += v11;
    }
    matchLengthFreq = optPtr->matchLengthFreq;
    for ( k = 0; k != 53; ++k )
    {
      v14 = (matchLengthFreq[k] >> 4) + 1;
      matchLengthFreq[k] = v14;
      optPtr->matchLengthSum += v14;
      v15 = optPtr->matchSum + matchLengthFreq[k] * (k + 3);
      optPtr->matchSum = v15;
    }
    optPtr->matchSum = 2 * v15;
    offCodeFreq = optPtr->offCodeFreq;
    for ( m = 0; m != 32; m += 2 )
    {
      v18 = (offCodeFreq[m] >> 4) + 1;
      offCodeFreq[m] = v18;
      optPtr->offCodeSum += v18;
      v19 = (offCodeFreq[m + 1] >> 4) + 1;
      offCodeFreq[m + 1] = v19;
      offCodeSum = optPtr->offCodeSum + v19;
      optPtr->offCodeSum = offCodeSum;
    }
    goto LABEL_20;
  }
  if ( srcSize >= 0x401 )
  {
    memset(optPtr->litFreq, 0, 0x400u);
LABEL_15:
    v22 = optPtr->litFreq;
    v23 = 1;
    v24 = 0;
    do
    {
      ++v22[src[v24]];
      v24 = v23++;
    }
    while ( v24 < srcSize );
    goto LABEL_17;
  }
  optPtr->staticPrices = 1;
  memset(optPtr->litFreq, 0, 0x400u);
  if ( srcSize )
    goto LABEL_15;
  v22 = optPtr->litFreq;
LABEL_17:
  optPtr->offCodeSum = 32;
  *(_OWORD *)&optPtr->matchLengthSum = xmmword_3E9CB0;
  for ( n = 0; n != 256; n += 2 )
  {
    v26 = (v22[n] >> 4) + 1;
    v22[n] = v26;
    optPtr->litSum += v26;
    v27 = (v22[n + 1] >> 4) + 1;
    v22[n + 1] = v27;
    optPtr->litSum += v27;
  }
  v28 = optPtr->litLengthFreq;
  *(_OWORD *)v28 = xmmword_3EA800;
  *((_OWORD *)v28 + 1) = xmmword_3EA800;
  *((_OWORD *)v28 + 2) = xmmword_3EA800;
  *((_OWORD *)v28 + 3) = xmmword_3EA800;
  *((_OWORD *)v28 + 4) = xmmword_3EA800;
  *((_OWORD *)v28 + 5) = xmmword_3EA800;
  *((_OWORD *)v28 + 6) = xmmword_3EA800;
  *((_OWORD *)v28 + 7) = xmmword_3EA800;
  *((_OWORD *)v28 + 8) = xmmword_3EA800;
  v29 = optPtr->matchLengthFreq;
  *(_OWORD *)v29 = xmmword_3EA800;
  *((_OWORD *)v29 + 1) = xmmword_3EA800;
  *((_OWORD *)v29 + 2) = xmmword_3EA800;
  *((_OWORD *)v29 + 3) = xmmword_3EA800;
  *((_OWORD *)v29 + 4) = xmmword_3EA800;
  *((_OWORD *)v29 + 5) = xmmword_3EA800;
  *((_OWORD *)v29 + 6) = xmmword_3EA800;
  *((_OWORD *)v29 + 7) = xmmword_3EA800;
  *((_OWORD *)v29 + 8) = xmmword_3EA800;
  *((_OWORD *)v29 + 9) = xmmword_3EA800;
  *((_OWORD *)v29 + 10) = xmmword_3EA800;
  *((_OWORD *)v29 + 11) = xmmword_3EA800;
  *((_OWORD *)v29 + 12) = xmmword_3EA800;
  v29[52] = 1;
  v30 = optPtr->offCodeFreq;
  *(_OWORD *)v30 = xmmword_3EA800;
  *((_OWORD *)v30 + 1) = xmmword_3EA800;
  *((_OWORD *)v30 + 2) = xmmword_3EA800;
  *((_OWORD *)v30 + 3) = xmmword_3EA800;
  *((_OWORD *)v30 + 4) = xmmword_3EA800;
  *((_OWORD *)v30 + 5) = xmmword_3EA800;
  *((_OWORD *)v30 + 6) = xmmword_3EA800;
  *((_OWORD *)v30 + 7) = xmmword_3EA800;
  offCodeSum = optPtr->offCodeSum;
LABEL_20:
  litLengthSum = optPtr->litLengthSum;
  _BitScanReverse(&v32, optPtr->matchLengthSum + 1);
  optPtr->log2matchLengthSum = v32;
  _BitScanReverse(&v32, litLengthSum + 1);
  optPtr->log2litLengthSum = v32;
  litSum = optPtr->litSum;
  _BitScanReverse(&v32, litSum + 1);
  optPtr->log2litSum = v32;
  _BitScanReverse(&offCodeSum, offCodeSum + 1);
  optPtr->log2offCodeSum = offCodeSum;
  optPtr->factor = (litSum >> 5) / litLengthSum + 2 * litSum / (optPtr->matchSum + litSum) + 1;
}


// Address: 0x13b94a0 | Name: _ZL30ZSTD_BtGetAllMatches_selectMLSP11ZSTD_CCtx_sPKhS2_jjP12ZSTD_match_tj
U32 __fastcall ZSTD_BtGetAllMatches_selectMLS(
        ZSTD_CCtx *zc,
        BYTE *ip_0,
        const BYTE *iHighLimit,
        U32 maxNbAttempts,
        const U32 matchLengthSearch,
        ZSTD_match_t *matches,
        U32 minMatchLen)
{
  const BYTE *v9; // r13
  __int64 v10; // rbx
  U32 v11; // r8d
  const BYTE *base; // r13
  __int64 nextToUpdate; // rbp
  const BYTE *v14; // r13
  __int64 v15; // rbx
  const BYTE *v16; // r13
  __int64 v17; // rbx
  BYTE *i; // [rsp+8h] [rbp-40h]
  ZSTD_match_t *v20; // [rsp+10h] [rbp-38h]

  if ( matchLengthSearch - 6 < 2 )
  {
    base = zc->base;
    nextToUpdate = zc->nextToUpdate;
    if ( &base[nextToUpdate] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)nextToUpdate < (int)ip_0 - (int)base;
            LODWORD(nextToUpdate) = ZSTD_insertBt1(
                                      zc,
                                      &base[(unsigned int)nextToUpdate],
                                      6u,
                                      iHighLimit,
                                      maxNbAttempts,
                                      0)
                                  + nextToUpdate )
      {
        ;
      }
      v11 = 6;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 0, v20, minMatchLen);
    }
    return 0;
  }
  if ( matchLengthSearch == 5 )
  {
    v14 = zc->base;
    v15 = zc->nextToUpdate;
    if ( &v14[v15] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)v15 < (int)ip_0 - (int)v14;
            LODWORD(v15) = ZSTD_insertBt1(zc, &v14[(unsigned int)v15], 5u, iHighLimit, maxNbAttempts, 0) + v15 )
      {
        ;
      }
      v11 = 5;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 0, v20, minMatchLen);
    }
    return 0;
  }
  if ( matchLengthSearch != 3 )
  {
    v16 = zc->base;
    v17 = zc->nextToUpdate;
    if ( &v16[v17] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)v17 < (int)ip_0 - (int)v16;
            LODWORD(v17) = ZSTD_insertBt1(zc, &v16[(unsigned int)v17], 4u, iHighLimit, maxNbAttempts, 0) + v17 )
      {
        ;
      }
      v11 = 4;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 0, v20, minMatchLen);
    }
    return 0;
  }
  v9 = zc->base;
  v10 = zc->nextToUpdate;
  if ( &v9[v10] > ip_0 )
    return 0;
  v20 = matches;
  for ( i = ip_0;
        (unsigned int)v10 < (int)ip_0 - (int)v9;
        LODWORD(v10) = ZSTD_insertBt1(zc, &v9[(unsigned int)v10], 3u, iHighLimit, maxNbAttempts, 0) + v10 )
  {
    ;
  }
  v11 = 3;
  return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 0, v20, minMatchLen);
}


// Address: 0x13b9670 | Name: _ZL20ZSTD_getLiteralPriceP10optState_tjPKh
U32 __fastcall ZSTD_getLiteralPrice(optState_t *optPtr, U32 litLength, const BYTE *literals)
{
  unsigned int v3; // eax
  U32 v5; // eax
  U32 *v6; // r9
  __int64 v7; // rcx
  unsigned int v8; // ecx
  __int64 cachedLitLength; // r8
  unsigned int v10; // ecx
  U32 *litFreq; // r10
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int v14; // ebx
  U32 v15; // eax
  U32 *p_cachedLitLength; // rcx
  __int64 v17; // r11
  unsigned int v18; // ebx
  U32 v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  U32 v22; // eax

  if ( optPtr->staticPrices )
  {
    _BitScanReverse(&v3, litLength + 1);
    return v3 + 6 * litLength;
  }
  if ( !litLength )
  {
    _BitScanReverse(&v8, *optPtr->litLengthFreq + 1);
    return optPtr->log2litLengthSum - v8;
  }
  if ( optPtr->cachedLiterals == literals )
  {
    cachedLitLength = optPtr->cachedLitLength;
    v10 = litLength - cachedLitLength;
    v5 = optPtr->cachedPrice + (litLength - cachedLitLength) * optPtr->log2litSum;
    if ( litLength != (_DWORD)cachedLitLength )
    {
      litFreq = optPtr->litFreq;
      v12 = v10 & 1;
      if ( v10 == 1 )
      {
        v13 = 0;
        if ( !v12 )
          goto LABEL_22;
      }
      else
      {
        v17 = v10 - v12;
        v13 = 0;
        do
        {
          _BitScanReverse(&v18, litFreq[literals[cachedLitLength + v13]] + 1);
          v19 = v5 - v18;
          _BitScanReverse(&v18, litFreq[literals[cachedLitLength + 1 + v13]] + 1);
          v5 = v19 - v18;
          v13 += 2;
        }
        while ( v17 != v13 );
        if ( !v12 )
          goto LABEL_22;
      }
      _BitScanReverse((unsigned int *)&v13, litFreq[literals[cachedLitLength + v13]] + 1);
      v5 -= v13;
    }
LABEL_22:
    p_cachedLitLength = &optPtr->cachedLitLength;
    optPtr->cachedPrice = v5;
    goto LABEL_23;
  }
  v5 = litLength * optPtr->log2litSum;
  v6 = optPtr->litFreq;
  if ( litLength == 1 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 0;
    do
    {
      _BitScanReverse(&v14, v6[literals[v7]] + 1);
      v15 = v5 - v14;
      _BitScanReverse(&v14, v6[literals[v7 + 1]] + 1);
      v5 = v15 - v14;
      v7 += 2;
    }
    while ( litLength - (unsigned __int64)(litLength & 1) != v7 );
    if ( (litLength & 1) == 0 )
      goto LABEL_16;
  }
  _BitScanReverse((unsigned int *)&v7, v6[literals[v7]] + 1);
  v5 -= v7;
LABEL_16:
  if ( litLength < 0xC )
  {
LABEL_25:
    LOBYTE(v21) = LL_Code[litLength];
    goto LABEL_26;
  }
  optPtr->cachedLiterals = literals;
  optPtr->cachedPrice = v5;
  p_cachedLitLength = &optPtr->cachedLitLength;
LABEL_23:
  *p_cachedLitLength = litLength;
  if ( litLength < 0x40 )
    goto LABEL_25;
  _BitScanReverse(&v20, litLength);
  LOBYTE(v21) = 50 - (v20 ^ 0x1F);
LABEL_26:
  v22 = LL_bits[(unsigned __int8)v21] + v5;
  _BitScanReverse((unsigned int *)&v21, optPtr->litLengthFreq[(unsigned __int8)v21] + 1);
  return optPtr->log2litLengthSum + v22 - v21;
}


// Address: 0x13b9800 | Name: _ZL16ZSTD_updatePriceP10optState_tjPKhjj
void __fastcall ZSTD_updatePrice(optState_t *optPtr, U32 litLength, const BYTE *literals, U32 offset, U32 matchLength)
{
  U32 *litFreq; // r11
  __int64 v6; // r9
  __int64 v7; // rax
  const BYTE *v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // edx
  BYTE v11; // al
  __int64 v12; // rax
  unsigned int v13; // ecx
  BYTE v14; // al
  U32 matchLengthSum; // eax
  U32 litLengthSum; // ecx
  U32 litSum; // esi

  optPtr->litSum += 2 * litLength;
  if ( !litLength )
    goto LABEL_12;
  litFreq = optPtr->litFreq;
  v6 = litLength & 3;
  if ( (unsigned __int64)litLength - 1 < 3 )
  {
    v7 = 0;
    if ( (litLength & 3) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v7 = 0;
  do
  {
    litFreq[literals[v7]] += 2;
    litFreq[literals[v7 + 1]] += 2;
    litFreq[literals[v7 + 2]] += 2;
    litFreq[literals[v7 + 3]] += 2;
    v7 += 4;
  }
  while ( litLength - v6 != v7 );
  if ( (litLength & 3) != 0 )
  {
LABEL_8:
    v8 = &literals[v7];
    v9 = 0;
    do
      litFreq[v8[v9++]] += 2;
    while ( v6 != v9 );
  }
LABEL_10:
  if ( litLength >= 0x40 )
  {
    _BitScanReverse(&v10, litLength);
    v11 = 50 - (v10 ^ 0x1F);
    goto LABEL_13;
  }
LABEL_12:
  v11 = LL_Code[litLength];
LABEL_13:
  ++optPtr->litLengthFreq[v11];
  ++optPtr->litLengthSum;
  _BitScanReverse((unsigned int *)&v12, offset + 1);
  ++optPtr->offCodeSum;
  ++optPtr->offCodeFreq[v12];
  if ( matchLength < 0x80 )
  {
    v14 = ML_Code[matchLength];
  }
  else
  {
    _BitScanReverse(&v13, matchLength);
    v14 = 67 - (v13 ^ 0x1F);
  }
  ++optPtr->matchLengthFreq[v14];
  matchLengthSum = optPtr->matchLengthSum;
  litLengthSum = optPtr->litLengthSum;
  optPtr->matchLengthSum = matchLengthSum + 1;
  _BitScanReverse(&matchLengthSum, matchLengthSum + 2);
  optPtr->log2matchLengthSum = matchLengthSum;
  _BitScanReverse(&matchLengthSum, litLengthSum + 1);
  optPtr->log2litLengthSum = matchLengthSum;
  litSum = optPtr->litSum;
  _BitScanReverse(&matchLengthSum, litSum + 1);
  optPtr->log2litSum = matchLengthSum;
  _BitScanReverse(&matchLengthSum, optPtr->offCodeSum + 1);
  optPtr->log2offCodeSum = matchLengthSum;
  optPtr->factor = (litSum >> 5) / litLengthSum + 2 * litSum / (optPtr->matchSum + litSum) + 1;
}


// Address: 0x13b9960 | Name: _ZL29ZSTD_insertBtAndGetAllMatchesP11ZSTD_CCtx_sPKhS2_jjjP12ZSTD_match_tj
U32 __fastcall ZSTD_insertBtAndGetAllMatches(
        ZSTD_CCtx *zc,
        const BYTE *const ip_0,
        const BYTE *const iLimit,
        U32 nbCompares,
        const U32 mls,
        U32 extDict,
        ZSTD_match_t *matches,
        const U32 minMatchLen)
{
  const BYTE *v9; // r11
  unsigned int hashLog; // eax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r13
  int v13; // ebx
  U32 v14; // r12d
  unsigned int v15; // ebx
  const BYTE *dictBase; // r15
  unsigned __int64 dictLimit; // rcx
  unsigned int v18; // ebx
  unsigned __int64 v19; // r14
  U32 v20; // r15d
  U32 v21; // r14d
  U32 *hashTable3; // r9
  __int64 nextToUpdate3; // rdx
  U32 v24; // ecx
  __int64 v25; // r8
  unsigned __int64 v26; // rbp
  __int64 v27; // rbx
  __int64 v28; // r10
  U32 *v29; // rdx
  U32 *v30; // rcx
  const BYTE *v31; // r8
  const BYTE *v32; // r10
  unsigned __int64 v33; // rsi
  unsigned int v34; // r15d
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rbx
  const BYTE *v39; // rax
  const BYTE *v40; // rcx
  const BYTE *v41; // r14
  U32 v42; // r8d
  unsigned __int64 v43; // rdx
  const BYTE *v44; // r10
  const BYTE *v45; // rcx
  unsigned __int64 v46; // rbp
  const BYTE *v47; // rdi
  unsigned __int64 v48; // rax
  const BYTE *v49; // rsi
  const BYTE *v50; // rdx
  unsigned __int64 v51; // rax
  const BYTE *v52; // rax
  const BYTE *v53; // rcx
  const BYTE *v54; // rbx
  const BYTE *v55; // rsi
  unsigned __int64 v56; // rcx
  unsigned int v57; // edx
  const BYTE *v58; // rcx
  unsigned __int64 v59; // rcx
  U32 *v60; // rax
  U32 *v61; // rcx
  U32 v62; // ecx
  unsigned __int64 v64; // rax
  const BYTE *v65; // rcx
  const BYTE *v66; // r8
  const BYTE *v67; // rcx
  unsigned __int64 v68; // rax
  const BYTE *v69; // rdx
  unsigned __int64 v70; // rcx
  signed __int64 v71; // rcx
  unsigned __int64 v72; // rsi
  const BYTE *v73; // rax
  int v74; // [rsp+0h] [rbp-F4h]
  const BYTE *v76; // [rsp+Ch] [rbp-E8h]
  unsigned __int64 v77; // [rsp+14h] [rbp-E0h]
  unsigned __int64 v78; // [rsp+14h] [rbp-E0h]
  unsigned int v79; // [rsp+1Ch] [rbp-D8h]
  U32 v80; // [rsp+1Ch] [rbp-D8h]
  U32 v81; // [rsp+20h] [rbp-D4h]
  U32 lowLimit; // [rsp+2Ch] [rbp-C8h]
  unsigned int v84; // [rsp+30h] [rbp-C4h]
  U32 *hashTable; // [rsp+34h] [rbp-C0h]
  const BYTE *v86; // [rsp+34h] [rbp-C0h]
  unsigned __int64 v87; // [rsp+3Ch] [rbp-B8h]
  const BYTE *base; // [rsp+44h] [rbp-B0h]
  U32 *v89; // [rsp+4Ch] [rbp-A8h]
  const BYTE *v90; // [rsp+54h] [rbp-A0h]
  const BYTE *v91; // [rsp+64h] [rbp-90h]
  U32 *v92; // [rsp+6Ch] [rbp-88h]
  int v93; // [rsp+74h] [rbp-80h]
  _BYTE v94[4]; // [rsp+78h] [rbp-7Ch] BYREF
  const BYTE *v95; // [rsp+7Ch] [rbp-78h]
  const BYTE *v96; // [rsp+84h] [rbp-70h]
  U32 *chainTable; // [rsp+8Ch] [rbp-68h]
  const BYTE *v98; // [rsp+94h] [rbp-60h]
  ZSTD_CCtx *v99; // [rsp+9Ch] [rbp-58h]
  const BYTE *v100; // [rsp+A4h] [rbp-50h]
  const BYTE *v101; // [rsp+ACh] [rbp-48h]
  unsigned __int64 v102; // [rsp+B4h] [rbp-40h]
  unsigned __int64 v103; // [rsp+BCh] [rbp-38h]

  base = zc->base;
  v9 = (const BYTE *)(ip_0 - base);
  hashLog = zc->appliedParams.cParams.hashLog;
  switch ( mls )
  {
    case 5u:
      v11 = 0xCF1BBCDCBB000000LL;
      goto LABEL_7;
    case 6u:
      v11 = 0xCF1BBCDCBF9B0000LL;
      goto LABEL_7;
    case 7u:
      v11 = 0xCF1BBCDCBFA56300LL;
      goto LABEL_7;
    case 8u:
      v11 = 0xCF1BBCDCB7A56463LL;
LABEL_7:
      v12 = (*(_QWORD *)ip_0 * v11) >> (64 - (unsigned __int8)hashLog);
      break;
    default:
      v12 = (unsigned int)(-1640531535 * *(_DWORD *)ip_0) >> (32 - hashLog);
      break;
  }
  v13 = -1 << (zc->appliedParams.cParams.chainLog - 1);
  hashTable = zc->hashTable;
  v14 = hashTable[v12];
  chainTable = zc->chainTable;
  v15 = ~v13;
  dictBase = zc->dictBase;
  dictLimit = zc->dictLimit;
  v91 = &dictBase[dictLimit];
  v87 = dictLimit;
  v90 = &base[dictLimit];
  v84 = v15;
  if ( (unsigned int)v9 > v15 )
    v15 = (_DWORD)ip_0 - (_DWORD)base;
  v79 = v15;
  lowLimit = zc->lowLimit;
  v18 = (_DWORD)v9 + 8;
  v19 = minMatchLen - 1;
  v81 = 0;
  v74 = (_DWORD)v9 + 8;
  v76 = zc->dictBase;
  if ( mls != 3 )
    goto LABEL_26;
  v77 = minMatchLen - 1;
  v20 = nbCompares;
  v21 = extDict;
  hashTable3 = zc->hashTable3;
  nextToUpdate3 = zc->nextToUpdate3;
  zc->nextToUpdate3 = (unsigned int)v9;
  v24 = 32 - zc->hashLog3;
  v25 = (unsigned int)(900185344 * *(_DWORD *)ip_0) >> (32 - LOBYTE(zc->hashLog3));
  if ( (unsigned int)nextToUpdate3 < (unsigned int)v9 )
  {
    v26 = (unsigned int)v9 + ~nextToUpdate3;
    if ( (((_BYTE)v9 - (_BYTE)nextToUpdate3) & 3) != 0 )
    {
      v27 = -(__int64)(((_BYTE)v9 - (_BYTE)nextToUpdate3) & 3);
      do
      {
        hashTable3[(unsigned int)(900185344 * *(_DWORD *)&base[nextToUpdate3]) >> v24] = nextToUpdate3;
        ++nextToUpdate3;
        ++v27;
      }
      while ( v27 );
    }
    if ( v26 >= 3 )
    {
      do
      {
        hashTable3[(unsigned int)(900185344 * *(_DWORD *)&base[nextToUpdate3]) >> v24] = nextToUpdate3;
        hashTable3[(unsigned int)(900185344 * *(_DWORD *)&base[nextToUpdate3 + 1]) >> v24] = nextToUpdate3 + 1;
        hashTable3[(unsigned int)(900185344 * *(_DWORD *)&base[nextToUpdate3 + 2]) >> v24] = nextToUpdate3 + 2;
        hashTable3[(unsigned int)(900185344 * *(_DWORD *)&base[nextToUpdate3 + 3]) >> v24] = nextToUpdate3 + 3;
        nextToUpdate3 += 4;
      }
      while ( nextToUpdate3 != (unsigned int)v9 );
    }
  }
  v28 = hashTable3[v25];
  if ( (unsigned int)v28 <= lowLimit )
  {
    extDict = v21;
    nbCompares = v20;
    goto LABEL_24;
  }
  extDict = v21;
  nbCompares = v20;
  if ( (unsigned int)((_DWORD)v9 - v28) > 0x3FFFF )
  {
LABEL_24:
    v19 = minMatchLen - 1;
    v18 = (_DWORD)v9 + 8;
    goto LABEL_25;
  }
  if ( v21 && (unsigned int)v28 < (unsigned int)v87 )
  {
    if ( ((*(_DWORD *)&v76[v28] ^ *(_DWORD *)ip_0) & 0xFFFFFF) != 0 )
    {
      v19 = minMatchLen - 1;
      v18 = (_DWORD)v9 + 8;
      dictBase = v76;
      goto LABEL_26;
    }
    v66 = ip_0 + 3;
    v67 = &ip_0[v91 - &v76[v28]];
    if ( v67 >= iLimit )
      v67 = iLimit;
    v68 = (unsigned __int64)&v76[v28 + 3];
    v69 = ip_0 + 3;
    if ( v67 - 7 <= v66 )
    {
LABEL_126:
      if ( v69 < v67 - 3 && *(_DWORD *)v68 == *(_DWORD *)v69 )
      {
        v69 += 4;
        v68 += 4LL;
      }
      if ( v69 < v67 - 1 && *(_WORD *)v68 == *(_WORD *)v69 )
      {
        v69 += 2;
        v68 += 2LL;
      }
      if ( v69 < v67 && *(_BYTE *)v68 == *v69 )
        ++v69;
    }
    else
    {
      v69 = ip_0 + 3;
      v68 = (unsigned __int64)&v76[v28 + 3];
      while ( *(_QWORD *)v68 == *(_QWORD *)v69 )
      {
        v69 += 8;
        v68 += 8LL;
        if ( v69 >= v67 - 7 )
          goto LABEL_126;
      }
      _BitScanForward64(&v68, *(_QWORD *)v68 ^ *(_QWORD *)v69);
      v69 += v68 >> 3;
    }
    v71 = v69 - v66;
    if ( &v76[v28 + v69 - ip_0] != v91 )
    {
      extDict = v21;
      nbCompares = v20;
      v19 = minMatchLen - 1;
      v18 = (_DWORD)v9 + 8;
      dictBase = v76;
      goto LABEL_171;
    }
    v72 = (unsigned __int64)v90;
    v73 = v69;
    if ( iLimit - 7 > v69 )
    {
      v73 = v69;
      v72 = (unsigned __int64)v90;
      while ( *(_QWORD *)v72 == *(_QWORD *)v73 )
      {
        v73 += 8;
        v72 += 8LL;
        if ( v73 >= iLimit - 7 )
          goto LABEL_157;
      }
      _BitScanForward64(&v72, *(_QWORD *)v72 ^ *(_QWORD *)v73);
      v73 += v72 >> 3;
      extDict = v21;
      nbCompares = v20;
      v19 = minMatchLen - 1;
      v18 = (_DWORD)v9 + 8;
      dictBase = v76;
      goto LABEL_170;
    }
LABEL_157:
    if ( v73 < iLimit - 3 && *(_DWORD *)v72 == *(_DWORD *)v73 )
    {
      v73 += 4;
      v72 += 4LL;
    }
    if ( v73 >= iLimit - 1 )
    {
      extDict = v21;
      nbCompares = v20;
      v19 = minMatchLen - 1;
      v18 = (_DWORD)v9 + 8;
      dictBase = v76;
    }
    else
    {
      extDict = v21;
      nbCompares = v20;
      v19 = minMatchLen - 1;
      v18 = (_DWORD)v9 + 8;
      dictBase = v76;
      if ( *(_WORD *)v72 == *(_WORD *)v73 )
      {
        v73 += 2;
        v72 += 2LL;
        if ( v73 >= iLimit )
          goto LABEL_170;
        goto LABEL_166;
      }
    }
    if ( v73 >= iLimit )
    {
LABEL_170:
      v71 = v73 - v66;
LABEL_171:
      v70 = v71 + 3;
      if ( v70 > v19 )
        goto LABEL_172;
LABEL_26:
      v29 = &chainTable[2 * ((unsigned int)v9 & v84)];
      v30 = v29 + 1;
      hashTable[v12] = (unsigned int)v9;
      v99 = zc;
      v98 = v9;
      v92 = v29;
      if ( v14 <= lowLimit || !nbCompares )
      {
        v60 = v29 + 1;
        v57 = v18;
        goto LABEL_107;
      }
      v80 = v79 - v84;
      v31 = iLimit;
      v86 = iLimit - 7;
      v93 = (_DWORD)v9 + 3;
      v96 = iLimit - 3;
      v95 = iLimit - 1;
      v32 = ip_0;
      v101 = ip_0 - 1;
      v100 = dictBase - 1;
      v33 = 0;
      v34 = v18;
      v35 = 0;
      v36 = v87;
      while ( 1 )
      {
        v102 = v35;
        v37 = v35;
        v103 = v33;
        if ( v33 < v35 )
          v37 = v33;
        v89 = v30;
        if ( extDict && v37 + v14 < v36 )
        {
          v78 = v19;
          v38 = (unsigned __int64)&v32[v37];
          v39 = &v32[v91 - &v76[v14]];
          if ( v39 >= v31 )
            v39 = v31;
          v40 = &v76[v14 + v37];
          v41 = &v32[v37];
          if ( (unsigned __int64)(v39 - 7) <= v38 )
          {
LABEL_40:
            if ( v41 >= v39 - 3 )
            {
              v36 = v87;
            }
            else
            {
              v36 = v87;
              if ( *(_DWORD *)v40 == *(_DWORD *)v41 )
              {
                v41 += 4;
                v40 += 4;
              }
            }
            if ( v41 < v39 - 1 && *(_WORD *)v40 == *(_WORD *)v41 )
            {
              v41 += 2;
              v40 += 2;
            }
            if ( v41 < v39 && *v40 == *v41 )
              ++v41;
          }
          else
          {
            v42 = nbCompares;
            v43 = v37 + 1;
            v44 = &v100[v14];
            v45 = v101;
            while ( *(_QWORD *)&v44[v43] == *(_QWORD *)&v45[v43] )
            {
              v46 = (unsigned __int64)&v45[v43 + 8];
              v45 += 8;
              v44 += 8;
              if ( v46 >= (unsigned __int64)(v39 - 7) )
              {
                v41 = &v45[v37 + 1];
                v40 = &v44[v37 + 1];
                nbCompares = v42;
                v31 = iLimit;
                v32 = ip_0;
                goto LABEL_40;
              }
            }
            _BitScanForward64(&v51, *(_QWORD *)&v44[v43] ^ *(_QWORD *)&v45[v43]);
            v41 = &v45[v37 + 1 + (v51 >> 3)];
            nbCompares = v42;
            v31 = iLimit;
            v32 = ip_0;
            v36 = v87;
          }
          v52 = &v41[-v38];
          if ( &v41[(_QWORD)&v76[v14 + v37] - v38] == v91 )
          {
            v54 = v90;
            v55 = v41;
            if ( v86 <= v41 )
            {
LABEL_65:
              if ( v55 < v96 && *(_DWORD *)v54 == *(_DWORD *)v55 )
              {
                v55 += 4;
                v54 += 4;
              }
              if ( v55 < v95 && *(_WORD *)v54 == *(_WORD *)v55 )
              {
                v55 += 2;
                v54 += 2;
              }
              if ( v55 < v31 && *v54 == *v55 )
                ++v55;
            }
            else
            {
              v55 = v41;
              v54 = v90;
              while ( *(_QWORD *)v54 == *(_QWORD *)v55 )
              {
                v55 += 8;
                v54 += 8;
                if ( v55 >= v86 )
                  goto LABEL_65;
              }
              _BitScanForward64(&v59, *(_QWORD *)v54 ^ *(_QWORD *)v55);
              v55 += v59 >> 3;
            }
            v53 = &v76[v14];
            v52 += v55 - v41;
            v19 = v78;
          }
          else
          {
            v19 = v78;
            v53 = &v76[v14];
          }
          v37 += (unsigned __int64)v52;
          v47 = &base[v14];
          if ( v37 + v14 < v36 )
            v47 = v53;
          if ( v37 <= v19 )
            goto LABEL_98;
        }
        else
        {
          v47 = &base[v14];
          if ( v47[v37] == v32[v37] )
          {
            v48 = (unsigned __int64)&v32[v37 + 1];
            v49 = &v47[v37 + 1];
            if ( (unsigned __int64)v86 <= v48 )
            {
              v50 = &v32[v37 + 1];
              if ( v48 < (unsigned __int64)v96 )
              {
LABEL_76:
                if ( *(_DWORD *)v49 == *(_DWORD *)v50 )
                {
                  v50 += 4;
                  v49 += 4;
                }
              }
            }
            else
            {
              v50 = &v32[v37 + 1];
              do
              {
                if ( *(_QWORD *)v49 != *(_QWORD *)v50 )
                {
                  _BitScanForward64(&v56, *(_QWORD *)v49 ^ *(_QWORD *)v50);
                  v50 += v56 >> 3;
                  goto LABEL_86;
                }
                v50 += 8;
                v49 += 8;
              }
              while ( v50 < v86 );
              if ( v50 < v96 )
                goto LABEL_76;
            }
            if ( v50 < v95 && *(_WORD *)v49 == *(_WORD *)v50 )
            {
              v50 += 2;
              v49 += 2;
            }
            if ( v50 < v31 && *v49 == *v50 )
              ++v50;
LABEL_86:
            v37 = v50 - v32;
          }
          if ( v37 <= v19 )
          {
LABEL_98:
            v58 = &v32[v37];
            v57 = v34;
            goto LABEL_99;
          }
        }
        v57 = v14 + v37;
        if ( v37 <= v34 - v14 )
          v57 = v34;
        matches[v81].off = v93 - v14;
        matches[v81++].len = v37;
        if ( v37 > 0x1000 || (v58 = &v32[v37], v19 = v37, &v32[v37] == v31) )
        {
          v60 = v89;
          goto LABEL_107;
        }
LABEL_99:
        v60 = &chainTable[2 * (v84 & v14)];
        if ( v47[v37] >= *v58 )
        {
          *v89 = v14;
          v35 = v37;
          v61 = v60;
          v33 = v103;
          if ( v14 <= v80 )
          {
            v60 = (U32 *)v94;
LABEL_107:
            *v60 = 0;
            *v92 = 0;
            zc = v99;
            LODWORD(v9) = (_DWORD)v98;
            v18 = v74;
            goto LABEL_108;
          }
        }
        else
        {
          *v92 = v14;
          if ( v14 <= v80 )
          {
            v92 = (U32 *)v94;
            v60 = v89;
            goto LABEL_107;
          }
          v61 = v60 + 1;
          v33 = v37;
          v60 = v89;
          v92 = v61;
          v35 = v102;
        }
        v14 = *v61;
        if ( *v61 > lowLimit )
        {
          v34 = v57;
          v30 = v60;
          if ( --nbCompares )
            continue;
        }
        goto LABEL_107;
      }
    }
LABEL_166:
    if ( *(_BYTE *)v72 == *v73 )
      ++v73;
    goto LABEL_170;
  }
  v64 = (unsigned __int64)&base[v28];
  v19 = minMatchLen - 1;
  v18 = (_DWORD)v9 + 8;
  if ( base[v28 + v77] != ip_0[v77] )
  {
LABEL_25:
    dictBase = v76;
    goto LABEL_26;
  }
  v65 = ip_0;
  if ( iLimit - 7 <= ip_0 )
  {
    dictBase = v76;
LABEL_137:
    if ( v65 < iLimit - 3 && *(_DWORD *)v64 == *(_DWORD *)v65 )
    {
      v65 += 4;
      v64 += 4LL;
    }
    if ( v65 < iLimit - 1 && *(_WORD *)v64 == *(_WORD *)v65 )
    {
      v65 += 2;
      v64 += 2LL;
    }
    if ( v65 < iLimit && *(_BYTE *)v64 == *v65 )
      ++v65;
  }
  else
  {
    dictBase = v76;
    while ( *(_QWORD *)v64 == *(_QWORD *)v65 )
    {
      v65 += 8;
      v64 += 8LL;
      if ( v65 >= iLimit - 7 )
        goto LABEL_137;
    }
    _BitScanForward64(&v64, *(_QWORD *)v64 ^ *(_QWORD *)v65);
    v65 += v64 >> 3;
  }
  v70 = v65 - ip_0;
  if ( v70 <= v77 )
    goto LABEL_26;
LABEL_172:
  matches->off = (_DWORD)v9 + 3 - v28;
  matches->len = v70;
  v81 = 1;
  if ( v70 > 0x1000 )
  {
    v57 = v18;
    goto LABEL_108;
  }
  v19 = v70;
  v57 = v18;
  if ( &ip_0[v70] != iLimit )
    goto LABEL_26;
LABEL_108:
  v62 = (_DWORD)v9 + 1;
  if ( v57 > v18 )
    v62 = v57 - 8;
  zc->nextToUpdate = v62;
  return v81;
}


// Address: 0x13ba3b0 | Name: _ZL38ZSTD_BtGetAllMatches_selectMLS_extDictP11ZSTD_CCtx_sPKhS2_jjP12ZSTD_match_tj
U32 __fastcall ZSTD_BtGetAllMatches_selectMLS_extDict(
        ZSTD_CCtx *zc,
        BYTE *ip_0,
        const BYTE *iHighLimit,
        U32 maxNbAttempts,
        const U32 matchLengthSearch,
        ZSTD_match_t *matches,
        U32 minMatchLen)
{
  const BYTE *v9; // r13
  __int64 v10; // rbx
  U32 v11; // r8d
  const BYTE *base; // r13
  __int64 nextToUpdate; // rbp
  const BYTE *v14; // r13
  __int64 v15; // rbx
  const BYTE *v16; // r13
  __int64 v17; // rbx
  BYTE *i; // [rsp+8h] [rbp-40h]
  ZSTD_match_t *v20; // [rsp+10h] [rbp-38h]

  if ( matchLengthSearch - 6 < 2 )
  {
    base = zc->base;
    nextToUpdate = zc->nextToUpdate;
    if ( &base[nextToUpdate] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)nextToUpdate < (int)ip_0 - (int)base;
            LODWORD(nextToUpdate) = ZSTD_insertBt1(
                                      zc,
                                      &base[(unsigned int)nextToUpdate],
                                      6u,
                                      iHighLimit,
                                      maxNbAttempts,
                                      1u)
                                  + nextToUpdate )
      {
        ;
      }
      v11 = 6;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 1u, v20, minMatchLen);
    }
    return 0;
  }
  if ( matchLengthSearch == 5 )
  {
    v14 = zc->base;
    v15 = zc->nextToUpdate;
    if ( &v14[v15] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)v15 < (int)ip_0 - (int)v14;
            LODWORD(v15) = ZSTD_insertBt1(zc, &v14[(unsigned int)v15], 5u, iHighLimit, maxNbAttempts, 1u) + v15 )
      {
        ;
      }
      v11 = 5;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 1u, v20, minMatchLen);
    }
    return 0;
  }
  if ( matchLengthSearch != 3 )
  {
    v16 = zc->base;
    v17 = zc->nextToUpdate;
    if ( &v16[v17] <= ip_0 )
    {
      v20 = matches;
      for ( i = ip_0;
            (unsigned int)v17 < (int)ip_0 - (int)v16;
            LODWORD(v17) = ZSTD_insertBt1(zc, &v16[(unsigned int)v17], 4u, iHighLimit, maxNbAttempts, 1u) + v17 )
      {
        ;
      }
      v11 = 4;
      return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 1u, v20, minMatchLen);
    }
    return 0;
  }
  v9 = zc->base;
  v10 = zc->nextToUpdate;
  if ( &v9[v10] > ip_0 )
    return 0;
  v20 = matches;
  for ( i = ip_0;
        (unsigned int)v10 < (int)ip_0 - (int)v9;
        LODWORD(v10) = ZSTD_insertBt1(zc, &v9[(unsigned int)v10], 3u, iHighLimit, maxNbAttempts, 1u) + v10 )
  {
    ;
  }
  v11 = 3;
  return ZSTD_insertBtAndGetAllMatches(zc, i, iHighLimit, maxNbAttempts, v11, 1u, v20, minMatchLen);
}


