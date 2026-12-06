// Address: 0x1385e80 | Name: ZSTD_compressBlock_fast
size_t __fastcall ZSTD_compressBlock_fast(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r13
  unsigned int searchLength; // eax
  const BYTE *v5; // r8
  char *v6; // rdi
  char *v7; // rdx
  U32 v8; // r12d
  char *v9; // r15
  U32 v10; // eax
  U32 v11; // ebp
  U32 v12; // r14d
  int v13; // ecx
  unsigned __int64 v14; // r11
  __int64 v15; // rbp
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // r9
  char *v19; // rax
  char *v20; // r10
  char *v21; // rdi
  const BYTE *v22; // rbx
  char *v23; // r10
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rdx
  char *v26; // r10
  unsigned __int64 v27; // r15
  BYTE *v28; // rbp
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rbx
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // r13
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  char *v47; // rdi
  seqDef *v48; // rbp
  char *v49; // r10
  unsigned __int64 v50; // rdi
  char *v51; // rdx
  const BYTE *v52; // rax
  char *v53; // r9
  bool v54; // cc
  char *v55; // r9
  unsigned __int64 v56; // r9
  BYTE *v57; // rax
  unsigned __int64 v58; // r12
  unsigned __int64 v59; // rbx
  BYTE *v60; // r13
  unsigned __int64 v61; // r13
  unsigned __int64 v62; // rbx
  __int64 v63; // rbx
  unsigned __int64 v64; // rdx
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  bool v68; // zf
  unsigned __int64 v69; // r8
  unsigned __int64 v70; // r8
  __int64 v71; // rbp
  __int64 v72; // rdi
  __int64 v73; // rdx
  unsigned __int64 v74; // rdi
  U32 v75; // r15d
  U32 v76; // eax
  U32 v77; // r10d
  __int64 v78; // rbp
  char *v79; // rax
  char *v80; // r12
  char *v81; // rbx
  unsigned __int64 v82; // rdx
  signed __int64 v83; // r12
  unsigned __int64 v84; // r9
  BYTE *v85; // r8
  BYTE *v86; // r15
  unsigned __int64 v87; // r15
  BYTE *v88; // rax
  char *v89; // rbp
  unsigned __int64 v90; // r8
  __int64 v91; // r8
  unsigned __int64 v92; // rdi
  __int128 v93; // xmm1
  __int128 v94; // xmm1
  __int128 v95; // xmm1
  unsigned __int64 v96; // r8
  unsigned __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rbx
  __int64 v100; // rdi
  unsigned __int64 v101; // rdx
  __int64 v102; // rax
  unsigned __int64 v103; // r12
  seqDef *v104; // rdi
  const BYTE *base; // r11
  char *v106; // rdi
  char *v107; // rdx
  char *v108; // r14
  U32 v109; // eax
  U32 v110; // ebp
  U32 v111; // r9d
  int v112; // ecx
  unsigned __int64 v113; // r15
  unsigned __int64 v114; // rbp
  char *v115; // r10
  const BYTE *v116; // rbx
  __int64 v117; // r12
  unsigned __int64 v118; // rdi
  char *v119; // r10
  char *v120; // rdx
  const BYTE *v121; // rax
  char *v122; // r13
  char *v123; // r13
  unsigned __int64 v124; // r13
  BYTE *v125; // rax
  unsigned __int64 v126; // r8
  BYTE *v127; // rbx
  BYTE *v128; // r12
  unsigned __int64 v129; // r12
  unsigned __int64 v130; // rbx
  __int64 v131; // rbx
  unsigned __int64 v132; // rdx
  __int64 v133; // rbp
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  BYTE *v137; // r11
  unsigned __int64 v138; // r11
  __int64 v139; // rbp
  __int64 v140; // rdi
  bool v141; // cf
  __int64 v142; // rdx
  unsigned __int64 v143; // rdi
  U32 v144; // r14d
  unsigned __int64 v145; // rax
  seqDef *sequences; // rbp
  char *v147; // rdi
  unsigned __int64 v148; // rdx
  __int64 v149; // rax
  char *v150; // r8
  char *v151; // rax
  char *v152; // r10
  char *v153; // rdi
  unsigned __int64 v154; // rdx
  char *v155; // r10
  unsigned __int64 v156; // r14
  BYTE *lit; // rax
  unsigned __int64 v158; // r11
  unsigned __int64 v159; // rbx
  BYTE *v160; // r13
  unsigned __int64 v161; // r13
  unsigned __int64 v162; // rbx
  __int64 v163; // rdi
  U32 v164; // ebp
  unsigned __int64 v165; // rdx
  __int128 v166; // xmm1
  __int128 v167; // xmm1
  __int128 v168; // xmm1
  unsigned __int64 v169; // r8
  unsigned __int64 v170; // r8
  __int64 v171; // rbp
  __int64 v172; // rdi
  __int64 v173; // rdx
  unsigned __int64 v174; // rdi
  U32 v175; // eax
  U32 v176; // r10d
  __int64 v177; // rbp
  char *v178; // rax
  char *v179; // r13
  char *v180; // rbx
  unsigned __int64 v181; // rdx
  signed __int64 v182; // r13
  BYTE *v183; // r12
  BYTE *v184; // r8
  BYTE *v185; // r14
  unsigned __int64 v186; // r14
  BYTE *v187; // rax
  char *v188; // rbp
  unsigned __int64 v189; // r8
  __int64 v190; // r8
  unsigned __int64 v191; // rdi
  __int128 v192; // xmm1
  __int128 v193; // xmm1
  __int128 v194; // xmm1
  BYTE *v195; // r11
  unsigned __int64 v196; // r11
  __int64 v197; // rdx
  __int64 v198; // rbx
  __int64 v199; // rdi
  unsigned __int64 v200; // rdx
  __int64 v201; // rax
  unsigned __int64 v202; // r13
  seqDef *v203; // rdi
  U32 v204; // eax
  const BYTE *v205; // r8
  char *v206; // rdi
  char *v207; // rdx
  char *v208; // r15
  U32 v209; // eax
  U32 v210; // ebp
  int v211; // ecx
  unsigned __int64 v212; // r11
  __int64 v213; // rax
  unsigned __int64 v214; // rdx
  __int64 v215; // rax
  char *v216; // r9
  char *v217; // rax
  char *v218; // r10
  char *v219; // rdi
  const BYTE *v220; // rbx
  char *v221; // r10
  unsigned __int64 v222; // rbp
  unsigned __int64 v223; // rdx
  char *v224; // r10
  unsigned __int64 v225; // r15
  BYTE *v226; // rax
  unsigned __int64 v227; // r8
  unsigned __int64 v228; // rbx
  unsigned __int64 v229; // r9
  unsigned __int64 v230; // r9
  unsigned __int64 v231; // rbx
  __int64 v232; // rdi
  unsigned __int64 v233; // rdx
  __int64 v234; // r13
  __int128 v235; // xmm1
  __int128 v236; // xmm1
  __int128 v237; // xmm1
  unsigned __int64 v238; // r9
  unsigned __int64 v239; // r9
  __int64 v240; // rbp
  __int64 v241; // rdi
  __int64 v242; // rdx
  unsigned __int64 v243; // rdi
  unsigned __int64 v244; // rax
  char *v245; // rdi
  seqDef *v246; // rbp
  char *v247; // r10
  unsigned __int64 v248; // rdi
  char *v249; // rdx
  const BYTE *v250; // rax
  char *v251; // r9
  char *v252; // r9
  unsigned __int64 v253; // r9
  BYTE *v254; // rbp
  unsigned __int64 v255; // r12
  unsigned __int64 v256; // rax
  BYTE *v257; // rdx
  unsigned __int64 v258; // rdx
  unsigned __int64 v259; // rax
  __int64 v260; // rbx
  unsigned __int64 v261; // rdi
  __int128 v262; // xmm1
  __int128 v263; // xmm1
  __int128 v264; // xmm1
  unsigned __int64 v265; // r8
  unsigned __int64 v266; // r8
  __int64 v267; // rax
  __int64 v268; // rdi
  __int64 v269; // rax
  unsigned __int64 v270; // rdx
  U32 v271; // r15d
  U32 v272; // eax
  U32 v273; // r10d
  __int64 v274; // rbp
  char *v275; // rax
  char *v276; // r12
  char *v277; // rbx
  unsigned __int64 v278; // rdx
  signed __int64 v279; // r12
  unsigned __int64 v280; // r9
  BYTE *v281; // r8
  BYTE *v282; // r15
  unsigned __int64 v283; // r15
  BYTE *v284; // rax
  char *v285; // rbp
  unsigned __int64 v286; // r8
  __int64 v287; // r8
  unsigned __int64 v288; // rdi
  __int128 v289; // xmm1
  __int128 v290; // xmm1
  __int128 v291; // xmm1
  unsigned __int64 v292; // r8
  unsigned __int64 v293; // r8
  __int64 v294; // rdx
  __int64 v295; // rbx
  __int64 v296; // rdi
  unsigned __int64 v297; // rdx
  __int64 v298; // rax
  unsigned __int64 v299; // r12
  seqDef *v300; // rdi
  const BYTE *v301; // r14
  char *v302; // rdi
  char *v303; // rbp
  ZSTD_CCtx *v304; // rdx
  char *v305; // r13
  U32 v306; // eax
  U32 v307; // ebx
  U32 v308; // r11d
  unsigned __int64 v309; // r9
  __int64 v310; // rbp
  __int64 v311; // rdx
  __int64 v312; // rax
  char *v313; // r8
  char *v314; // rax
  char *v315; // r15
  char *v316; // rbx
  const BYTE *v317; // rbx
  char *v318; // r15
  unsigned __int64 v319; // rcx
  unsigned __int64 v320; // rdx
  char *v321; // r15
  unsigned __int64 v322; // r13
  BYTE *v323; // rax
  unsigned __int64 v324; // r10
  BYTE *v325; // rbx
  BYTE *v326; // r12
  unsigned __int64 v327; // r12
  unsigned __int64 v328; // rbx
  _DWORD *v329; // rcx
  BYTE *v330; // r8
  unsigned __int64 v331; // r8
  __int64 v332; // rbp
  __int64 v333; // rdi
  __int64 v334; // rdx
  unsigned __int64 v335; // rdi
  __int64 v336; // rdi
  unsigned __int64 v337; // rdx
  __int64 v338; // r8
  __int128 v339; // xmm1
  __int128 v340; // xmm1
  __int128 v341; // xmm1
  unsigned __int64 v342; // rax
  seqDef *v343; // rbp
  signed __int64 v344; // r15
  ZSTD_CCtx *v345; // rdi
  unsigned __int64 v346; // rdi
  char *v347; // rdx
  const BYTE *v348; // rax
  char *v349; // r12
  char *v350; // r12
  unsigned __int64 v351; // r12
  BYTE *v352; // rax
  unsigned __int64 v353; // r8
  BYTE *v354; // rbx
  BYTE *v355; // r14
  unsigned __int64 v356; // r14
  unsigned __int64 v357; // rbx
  __int64 v358; // rbx
  unsigned __int64 v359; // rdx
  __int128 v360; // xmm1
  __int128 v361; // xmm1
  __int128 v362; // xmm1
  BYTE *v363; // r10
  unsigned __int64 v364; // r10
  __int64 v365; // rbp
  __int64 v366; // rdi
  __int64 v367; // rdx
  unsigned __int64 v368; // rdi
  U32 v369; // r13d
  U32 v370; // eax
  U32 v371; // r8d
  __int64 v372; // rbp
  char *v373; // r10
  char *v374; // r12
  ZSTD_CCtx *v375; // r13
  char *v376; // rbp
  unsigned __int64 v377; // rdx
  signed __int64 v378; // r12
  unsigned __int64 v379; // r14
  BYTE *v380; // r10
  BYTE *v381; // r15
  unsigned __int64 v382; // r15
  BYTE *v383; // rax
  char *v384; // rbp
  unsigned __int64 v385; // r10
  __int64 v386; // r10
  unsigned __int64 v387; // rdi
  __int128 v388; // xmm1
  __int128 v389; // xmm1
  __int128 v390; // xmm1
  unsigned __int64 v391; // r10
  unsigned __int64 v392; // r10
  __int64 v393; // rdx
  __int64 v394; // rbx
  __int64 v395; // rdi
  unsigned __int64 v396; // rdx
  __int64 v397; // rax
  unsigned __int64 v398; // r12
  seqDef *v399; // rdi
  char *v402; // [rsp+8h] [rbp-A0h]
  char *v403; // [rsp+8h] [rbp-A0h]
  int v404; // [rsp+8h] [rbp-A0h]
  char *v405; // [rsp+8h] [rbp-A0h]
  char *v406; // [rsp+8h] [rbp-A0h]
  U32 v407; // [rsp+8h] [rbp-A0h]
  char *v408; // [rsp+8h] [rbp-A0h]
  const BYTE *v409; // [rsp+10h] [rbp-98h]
  char *v410; // [rsp+10h] [rbp-98h]
  const BYTE *v411; // [rsp+10h] [rbp-98h]
  const BYTE *v412; // [rsp+10h] [rbp-98h]
  char *v413; // [rsp+18h] [rbp-90h]
  char *v414; // [rsp+20h] [rbp-88h]
  char *v415; // [rsp+20h] [rbp-88h]
  char *v416; // [rsp+20h] [rbp-88h]
  char *v417; // [rsp+20h] [rbp-88h]
  char *v418; // [rsp+20h] [rbp-88h]
  char *v419; // [rsp+28h] [rbp-80h]
  char *v420; // [rsp+28h] [rbp-80h]
  char *v421; // [rsp+28h] [rbp-80h]
  char *v422; // [rsp+28h] [rbp-80h]
  const BYTE *v423; // [rsp+30h] [rbp-78h]
  int v424; // [rsp+30h] [rbp-78h]
  U32 *v425; // [rsp+38h] [rbp-70h]
  U32 *hashTable; // [rsp+38h] [rbp-70h]
  U32 *v427; // [rsp+38h] [rbp-70h]
  U32 *v428; // [rsp+38h] [rbp-70h]
  unsigned __int64 v429; // [rsp+40h] [rbp-68h]
  unsigned __int64 v430; // [rsp+40h] [rbp-68h]
  unsigned __int64 v431; // [rsp+40h] [rbp-68h]
  unsigned __int64 v432; // [rsp+40h] [rbp-68h]
  const BYTE *v433; // [rsp+48h] [rbp-60h]
  U32 v434; // [rsp+48h] [rbp-60h]
  const BYTE *v435; // [rsp+48h] [rbp-60h]
  const BYTE *v436; // [rsp+48h] [rbp-60h]
  int v437; // [rsp+50h] [rbp-58h]
  __int64 dictLimit; // [rsp+50h] [rbp-58h]
  int v439; // [rsp+50h] [rbp-58h]
  int v440; // [rsp+50h] [rbp-58h]
  int v441; // [rsp+58h] [rbp-50h]
  const BYTE *v442; // [rsp+58h] [rbp-50h]
  int v443; // [rsp+58h] [rbp-50h]
  int v444; // [rsp+58h] [rbp-50h]
  U32 v445; // [rsp+60h] [rbp-48h]
  const BYTE *v446; // [rsp+60h] [rbp-48h]
  U32 v447; // [rsp+60h] [rbp-48h]
  __int64 v448; // [rsp+68h] [rbp-40h]
  int v449; // [rsp+68h] [rbp-40h]
  __int64 v450; // [rsp+68h] [rbp-40h]
  __int64 v451; // [rsp+68h] [rbp-40h]
  const BYTE *v452; // [rsp+70h] [rbp-38h]
  const BYTE *v453; // [rsp+70h] [rbp-38h]
  const BYTE *v454; // [rsp+70h] [rbp-38h]

  v3 = ctx;
  searchLength = ctx->appliedParams.cParams.searchLength;
  if ( searchLength == 5 )
  {
    base = ctx->base;
    dictLimit = ctx->dictLimit;
    v106 = (char *)src + srcSize;
    v107 = (char *)src + srcSize - 8;
    v8 = v3->seqStore.rep[1];
    v108 = (char *)src + (&base[dictLimit] == src);
    v442 = &base[dictLimit];
    v109 = (_DWORD)src + (&base[dictLimit] == src) - ((_DWORD)base + dictLimit);
    v110 = 0;
    if ( v8 > v109 )
      v110 = v3->seqStore.rep[1];
    v111 = v3->seqStore.rep[0];
    if ( v8 > v109 )
      v8 = 0;
    if ( v111 > v109 )
      v110 = v3->seqStore.rep[0];
    v434 = v110;
    if ( v111 > v109 )
      v111 = 0;
    v430 = (unsigned __int64)v107;
    v413 = v106;
    if ( v108 >= v107 )
      goto LABEL_353;
    hashTable = v3->hashTable;
    v112 = 64 - v3->appliedParams.cParams.hashLog;
    v113 = (unsigned __int64)(v106 - 7);
    v410 = v106 - 3;
    v420 = v106 - 1;
    v446 = base - 1;
    v423 = base;
    while ( 1 )
    {
      while ( 1 )
      {
        v148 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v108) >> v112;
        v149 = hashTable[v148];
        hashTable[v148] = (_DWORD)v108 - (_DWORD)base;
        if ( v111 )
        {
          v150 = v108 + 1;
          if ( *(_DWORD *)&v108[-v111 + 1] == *(_DWORD *)(v108 + 1) )
          {
            v151 = v108 + 5;
            v404 = (_DWORD)v108 - (_DWORD)base;
            if ( v113 <= (unsigned __int64)(v108 + 5) )
            {
              v153 = &v108[-v111 + 5];
              v152 = v108 + 5;
              if ( v151 < v410 )
                goto LABEL_263;
              goto LABEL_265;
            }
            v152 = v108 + 5;
            do
            {
              if ( *(_QWORD *)&v152[-v111] != *(_QWORD *)v152 )
              {
                _BitScanForward64(&v154, *(_QWORD *)&v152[-v111] ^ *(_QWORD *)v152);
                v152 += v154 >> 3;
                goto LABEL_273;
              }
              v152 += 8;
            }
            while ( (unsigned __int64)v152 < v113 );
            v153 = &v152[-v111];
            if ( v152 >= v410 )
              goto LABEL_265;
LABEL_263:
            if ( *(_DWORD *)v153 == *(_DWORD *)v152 )
            {
              v152 += 4;
              v153 += 4;
            }
LABEL_265:
            if ( v152 < v420 && *(_WORD *)v153 == *(_WORD *)v152 )
            {
              v152 += 2;
              v153 += 2;
            }
            if ( v152 < v413 && *v153 == *v152 )
              ++v152;
LABEL_273:
            v155 = (char *)(v152 - v151);
            v156 = v150 - (_BYTE *)src;
            lit = v3->seqStore.lit;
            v158 = (unsigned __int64)&lit[v150 - (_BYTE *)src];
            v159 = (unsigned __int64)(lit + 8);
            v160 = lit + 8;
            if ( v158 > (unsigned __int64)(lit + 8) )
              v160 = &lit[v150 - (_BYTE *)src];
            v161 = ((unsigned __int64)(v160 - lit - 1) >> 3) + 1;
            v416 = v150;
            if ( v161 < 4 )
              goto LABEL_287;
            if ( v158 > v159 )
              v159 = (unsigned __int64)&lit[v150 - (_BYTE *)src];
            v162 = (v159 - (_QWORD)lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( lit < (BYTE *)((char *)src + v162 + 8) && src < &lit[v162 + 8] )
            {
LABEL_287:
              v169 = (unsigned __int64)(lit + 8);
              if ( v158 > (unsigned __int64)(lit + 8) )
                v169 = v158;
              v170 = v169 - (_QWORD)lit - 1;
              if ( (((unsigned __int8)((unsigned int)v170 >> 3) + 1) & 7) != 0 )
              {
                v171 = 0;
                v172 = 0;
                do
                {
                  *(_QWORD *)&lit[8 * v171] = *((_QWORD *)src + v171);
                  v172 -= 8;
                  ++v171;
                }
                while ( (((unsigned __int8)((unsigned int)v170 >> 3) + 1) & 7) != v171 );
                lit -= v172;
                src = (char *)src - v172;
              }
              v3 = ctx;
              if ( v170 >= 0x38 )
              {
                v173 = 0;
                do
                {
                  *(_QWORD *)&lit[v173] = *(_QWORD *)((char *)src + v173);
                  *(_QWORD *)&lit[v173 + 8] = *(_QWORD *)((char *)src + v173 + 8);
                  *(_QWORD *)&lit[v173 + 16] = *(_QWORD *)((char *)src + v173 + 16);
                  *(_QWORD *)&lit[v173 + 24] = *(_QWORD *)((char *)src + v173 + 24);
                  *(_QWORD *)&lit[v173 + 32] = *(_QWORD *)((char *)src + v173 + 32);
                  *(_QWORD *)&lit[v173 + 40] = *(_QWORD *)((char *)src + v173 + 40);
                  *(_QWORD *)&lit[v173 + 48] = *(_QWORD *)((char *)src + v173 + 48);
                  *(_QWORD *)&lit[v173 + 56] = *(_QWORD *)((char *)src + v173 + 56);
                  v174 = (unsigned __int64)&lit[v173 + 64];
                  v173 += 64;
                }
                while ( v174 < v158 );
              }
            }
            else
            {
              v163 = v161 & 0x3FFFFFFFFFFFFFFCLL;
              v164 = v8;
              if ( (v161 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v117 = 0;
                if ( (((unsigned __int8)(((v161 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_284;
              }
              else
              {
                v165 = (((unsigned __int8)(((v161 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v161 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v117 = 0;
                do
                {
                  v166 = *(_OWORD *)((char *)src + 8 * v117 + 16);
                  *(_OWORD *)&lit[8 * v117] = *(_OWORD *)((char *)src + 8 * v117);
                  *(_OWORD *)&lit[8 * v117 + 16] = v166;
                  v167 = *(_OWORD *)((char *)src + 8 * v117 + 48);
                  *(_OWORD *)&lit[8 * v117 + 32] = *(_OWORD *)((char *)src + 8 * v117 + 32);
                  *(_OWORD *)&lit[8 * v117 + 48] = v167;
                  v117 += 8;
                  v165 += 2LL;
                }
                while ( v165 );
                if ( (((unsigned __int8)(((v161 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_284:
                  v168 = *(_OWORD *)((char *)src + 8 * v117 + 16);
                  *(_OWORD *)&lit[8 * v117] = *(_OWORD *)((char *)src + 8 * v117);
                  *(_OWORD *)&lit[8 * v117 + 16] = v168;
                }
              }
              v68 = v161 == v163;
              v3 = ctx;
              v8 = v164;
              if ( !v68 )
              {
                lit += 8 * v163;
                src = (char *)src + 8 * v163;
                goto LABEL_287;
              }
            }
            v145 = (unsigned __int64)(v155 + 1);
            v3->seqStore.lit += v156;
            if ( v156 <= 0xFFFF )
            {
              sequences = v3->seqStore.sequences;
            }
            else
            {
              v3->seqStore.longLengthID = 1;
              sequences = v3->seqStore.sequences;
              v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
            }
            base = v423;
            v147 = v416;
            v119 = v155 + 4;
            sequences->litLength = v156;
            sequences->offset = 1;
            if ( v145 >= 0x10000 )
            {
              v3->seqStore.longLengthID = 2;
              v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
            }
            goto LABEL_301;
          }
        }
        if ( (unsigned int)v149 > (unsigned int)dictLimit && *(_DWORD *)&base[v149] == *(_DWORD *)v108 )
          break;
        v108 += ((v108 - (_BYTE *)src) >> 8) + 1;
        if ( (unsigned __int64)v108 >= v430 )
          goto LABEL_353;
      }
      v116 = &base[v149 + 4];
      v404 = (_DWORD)v108 - (_DWORD)base;
      v115 = v108 + 4;
      if ( v113 <= (unsigned __int64)(v108 + 4) )
      {
        v114 = (unsigned __int64)v442;
        if ( v115 < v410 )
          goto LABEL_192;
        goto LABEL_194;
      }
      v114 = (unsigned __int64)v442;
      do
      {
        if ( *(_QWORD *)v116 != *(_QWORD *)v115 )
        {
          _BitScanForward64(&v118, *(_QWORD *)v116 ^ *(_QWORD *)v115);
          v115 += v118 >> 3;
          goto LABEL_204;
        }
        v115 += 8;
        v116 += 8;
      }
      while ( (unsigned __int64)v115 < v113 );
      if ( v115 >= v410 )
        goto LABEL_194;
LABEL_192:
      if ( *(_DWORD *)v116 == *(_DWORD *)v115 )
      {
        v115 += 4;
        v116 += 4;
      }
LABEL_194:
      if ( v115 < v420 && *(_WORD *)v116 == *(_WORD *)v115 )
      {
        v115 += 2;
        v116 += 2;
      }
      if ( v115 < v413 && *v116 == *v115 )
        ++v115;
LABEL_204:
      v119 = (char *)(v115 - v108);
      v449 = (_DWORD)base + v149;
      if ( v108 <= src )
      {
        v123 = v108;
        v415 = v108;
      }
      else
      {
        v120 = v108 - 1;
        v121 = &v446[v149];
        while ( *v120 == *v121 )
        {
          ++v119;
          v122 = v120 - 1;
          if ( v120 > src )
          {
            --v120;
            v54 = (unsigned __int64)v121-- <= v114;
            if ( !v54 )
              continue;
          }
          v123 = v122 + 1;
          goto LABEL_212;
        }
        v123 = v120 + 1;
LABEL_212:
        v415 = v123;
      }
      v124 = v123 - (_BYTE *)src;
      v125 = ctx->seqStore.lit;
      v126 = (unsigned __int64)&v125[v124];
      v127 = v125 + 8;
      v128 = v125 + 8;
      if ( &v125[v124] > v125 + 8 )
        v128 = &v125[v124];
      v129 = ((unsigned __int64)(v128 - v125 - 1) >> 3) + 1;
      if ( v129 < 4 )
        goto LABEL_227;
      if ( v126 > (unsigned __int64)v127 )
        v127 = &v125[v124];
      v130 = (v127 - v125 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v125 < (BYTE *)((char *)src + v130 + 8) && src < &v125[v130 + 8] )
        goto LABEL_227;
      v131 = v129 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v129 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v133 = 0;
        if ( (((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_224;
      }
      else
      {
        v132 = (((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v129 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v133 = 0;
        do
        {
          v134 = *(_OWORD *)((char *)src + 8 * v133 + 16);
          *(_OWORD *)&v125[8 * v133] = *(_OWORD *)((char *)src + 8 * v133);
          *(_OWORD *)&v125[8 * v133 + 16] = v134;
          v135 = *(_OWORD *)((char *)src + 8 * v133 + 48);
          *(_OWORD *)&v125[8 * v133 + 32] = *(_OWORD *)((char *)src + 8 * v133 + 32);
          *(_OWORD *)&v125[8 * v133 + 48] = v135;
          v133 += 8;
          v132 += 2LL;
        }
        while ( v132 );
        if ( (((unsigned __int8)(((v129 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_224:
          v136 = *(_OWORD *)((char *)src + 8 * v133 + 16);
          *(_OWORD *)&v125[8 * v133] = *(_OWORD *)((char *)src + 8 * v133);
          *(_OWORD *)&v125[8 * v133 + 16] = v136;
        }
      }
      base = v423;
      if ( v129 != v131 )
      {
        v125 += 8 * v131;
        src = (char *)src + 8 * v131;
LABEL_227:
        v137 = v125 + 8;
        if ( v126 > (unsigned __int64)(v125 + 8) )
          v137 = (BYTE *)v126;
        v138 = v137 - v125 - 1;
        if ( (((unsigned __int8)((unsigned int)v138 >> 3) + 1) & 7) != 0 )
        {
          v139 = 0;
          v140 = 0;
          do
          {
            *(_QWORD *)&v125[8 * v139] = *((_QWORD *)src + v139);
            v140 -= 8;
            ++v139;
          }
          while ( (((unsigned __int8)((unsigned int)v138 >> 3) + 1) & 7) != v139 );
          v125 -= v140;
          src = (char *)src - v140;
        }
        v141 = v138 < 0x38;
        base = v423;
        if ( !v141 )
        {
          v142 = 0;
          do
          {
            *(_QWORD *)&v125[v142] = *(_QWORD *)((char *)src + v142);
            *(_QWORD *)&v125[v142 + 8] = *(_QWORD *)((char *)src + v142 + 8);
            *(_QWORD *)&v125[v142 + 16] = *(_QWORD *)((char *)src + v142 + 16);
            *(_QWORD *)&v125[v142 + 24] = *(_QWORD *)((char *)src + v142 + 24);
            *(_QWORD *)&v125[v142 + 32] = *(_QWORD *)((char *)src + v142 + 32);
            *(_QWORD *)&v125[v142 + 40] = *(_QWORD *)((char *)src + v142 + 40);
            *(_QWORD *)&v125[v142 + 48] = *(_QWORD *)((char *)src + v142 + 48);
            *(_QWORD *)&v125[v142 + 56] = *(_QWORD *)((char *)src + v142 + 56);
            v143 = (unsigned __int64)&v125[v142 + 64];
            v142 += 64;
          }
          while ( v143 < v126 );
        }
      }
      v144 = (_DWORD)v108 - v449;
      v145 = (unsigned __int64)(v119 - 3);
      ctx->seqStore.lit += v124;
      if ( v124 <= 0xFFFF )
      {
        sequences = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        sequences = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v147 = v415;
      sequences->litLength = v124;
      sequences->offset = v144 + 3;
      if ( v145 < 0x10000 )
      {
        v8 = v111;
        v111 = v144;
        v3 = ctx;
      }
      else
      {
        v3 = ctx;
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
        v8 = v111;
        v111 = v144;
      }
LABEL_301:
      src = &v119[(_QWORD)v147];
      sequences->matchLength = v145;
      v3->seqStore.sequences = sequences + 1;
      if ( &v119[(_QWORD)v147] <= (char *)v430 )
      {
        hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v404 + 2]) >> v112] = v404 + 2;
        hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)((char *)src - 2)) >> v112] = (_DWORD)src - 2 - (_DWORD)base;
        v175 = v111;
        v176 = v8;
        while ( 2 )
        {
          v111 = v176;
          v176 = v175;
          if ( v111 && *(_DWORD *)src == *(_DWORD *)((char *)src - v111) )
          {
            v178 = (char *)src + 4;
            if ( v113 <= (unsigned __int64)src + 4 )
            {
              v180 = (char *)src - v111 + 4;
              v179 = (char *)src + 4;
              if ( v178 < v410 )
                goto LABEL_316;
              goto LABEL_318;
            }
            v179 = (char *)src + 4;
            do
            {
              if ( *(_QWORD *)&v179[-v111] != *(_QWORD *)v179 )
              {
                _BitScanForward64(&v181, *(_QWORD *)&v179[-v111] ^ *(_QWORD *)v179);
                v179 += v181 >> 3;
                goto LABEL_326;
              }
              v179 += 8;
            }
            while ( (unsigned __int64)v179 < v113 );
            v180 = &v179[-v111];
            if ( v179 >= v410 )
              goto LABEL_318;
LABEL_316:
            if ( *(_DWORD *)v180 == *(_DWORD *)v179 )
            {
              v179 += 4;
              v180 += 4;
            }
LABEL_318:
            if ( v179 < v420 && *(_WORD *)v180 == *(_WORD *)v179 )
            {
              v179 += 2;
              v180 += 2;
            }
            if ( v179 < v413 && *v180 == *v179 )
              ++v179;
LABEL_326:
            v182 = v179 - v178;
            hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> v112] = (_DWORD)src - (_DWORD)base;
            v183 = ctx->seqStore.lit;
            v184 = v183 + 8;
            v185 = v183 + 8;
            if ( v183 >= v183 + 8 )
              v185 = ctx->seqStore.lit;
            v186 = ((unsigned __int64)(v185 - v183 - 1) >> 3) + 1;
            v187 = ctx->seqStore.lit;
            v188 = (char *)src;
            if ( v186 < 4 )
              goto LABEL_340;
            if ( v183 > v184 )
              v184 = ctx->seqStore.lit;
            v189 = (v184 - v183 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v183 < (BYTE *)((char *)src + v189 + 8) )
            {
              v187 = ctx->seqStore.lit;
              v188 = (char *)src;
              if ( src < &v183[v189 + 8] )
                goto LABEL_340;
            }
            v190 = v186 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v186 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v177 = 0;
              if ( (((unsigned __int8)(((v186 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_338;
            }
            else
            {
              v191 = (((unsigned __int8)(((v186 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v186 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v177 = 0;
              do
              {
                v192 = *(_OWORD *)((char *)src + 8 * v177 + 16);
                *(_OWORD *)&v183[8 * v177] = *(_OWORD *)((char *)src + 8 * v177);
                *(_OWORD *)&v183[8 * v177 + 16] = v192;
                v193 = *(_OWORD *)((char *)src + 8 * v177 + 48);
                *(_OWORD *)&v183[8 * v177 + 32] = *(_OWORD *)((char *)src + 8 * v177 + 32);
                *(_OWORD *)&v183[8 * v177 + 48] = v193;
                v177 += 8;
                v191 += 2LL;
              }
              while ( v191 );
              if ( (((unsigned __int8)(((v186 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_338;
            }
            v194 = *(_OWORD *)((char *)src + 8 * v177 + 16);
            *(_OWORD *)&v183[8 * v177] = *(_OWORD *)((char *)src + 8 * v177);
            *(_OWORD *)&v183[8 * v177 + 16] = v194;
LABEL_338:
            if ( v186 == v190 )
              goto LABEL_349;
            v187 = &v183[8 * v190];
            v188 = (char *)src + 8 * v190;
LABEL_340:
            v195 = v187 + 8;
            if ( v183 > v187 + 8 )
              v195 = v183;
            v196 = v195 - v187 - 1;
            if ( (((unsigned __int8)((unsigned int)v196 >> 3) + 1) & 7) != 0 )
            {
              v197 = 0;
              v198 = 0;
              do
              {
                *(_QWORD *)&v187[8 * v197] = *(_QWORD *)&v188[8 * v197];
                v198 -= 8;
                ++v197;
              }
              while ( (((unsigned __int8)((unsigned int)v196 >> 3) + 1) & 7) != v197 );
              v187 -= v198;
              v188 -= v198;
            }
            v141 = v196 < 0x38;
            base = v423;
            if ( !v141 )
            {
              v199 = 0;
              do
              {
                *(_QWORD *)&v187[v199] = *(_QWORD *)&v188[v199];
                *(_QWORD *)&v187[v199 + 8] = *(_QWORD *)&v188[v199 + 8];
                *(_QWORD *)&v187[v199 + 16] = *(_QWORD *)&v188[v199 + 16];
                *(_QWORD *)&v187[v199 + 24] = *(_QWORD *)&v188[v199 + 24];
                *(_QWORD *)&v187[v199 + 32] = *(_QWORD *)&v188[v199 + 32];
                *(_QWORD *)&v187[v199 + 40] = *(_QWORD *)&v188[v199 + 40];
                *(_QWORD *)&v187[v199 + 48] = *(_QWORD *)&v188[v199 + 48];
                *(_QWORD *)&v187[v199 + 56] = *(_QWORD *)&v188[v199 + 56];
                v200 = (unsigned __int64)&v187[v199 + 64];
                v199 += 64;
              }
              while ( v200 < (unsigned __int64)v183 );
            }
LABEL_349:
            v201 = v182 + 4;
            v202 = v182 + 1;
            v203 = ctx->seqStore.sequences;
            v203->litLength = 0;
            v203->offset = 1;
            if ( v202 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v203 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v203->matchLength = v202;
            ctx->seqStore.sequences = v203 + 1;
            src = (char *)src + v201;
            v175 = v111;
            v8 = v176;
            v108 = (char *)src;
            v3 = ctx;
            if ( (unsigned __int64)src <= v430 )
              continue;
            if ( (unsigned __int64)src >= v430 )
            {
LABEL_353:
              v204 = v434;
              if ( !v111 )
                v111 = v434;
              v3->seqStore.repToConfirm[0] = v111;
              goto LABEL_712;
            }
          }
          else
          {
            v8 = v111;
            v111 = v175;
            v108 = (char *)src;
            if ( (unsigned __int64)src >= v430 )
              goto LABEL_353;
          }
          break;
        }
      }
      else
      {
        v108 = &v119[(_QWORD)v147];
        if ( (unsigned __int64)src >= v430 )
          goto LABEL_353;
      }
    }
  }
  if ( searchLength == 6 )
  {
    v205 = ctx->base;
    v450 = ctx->dictLimit;
    v206 = (char *)src + srcSize;
    v207 = (char *)src + srcSize - 8;
    v8 = v3->seqStore.rep[1];
    v208 = (char *)src + (&v205[v450] == src);
    v435 = &v205[v450];
    v209 = (_DWORD)src + (&v205[v450] == src) - ((_DWORD)v205 + v450);
    v210 = 0;
    if ( v8 > v209 )
      v210 = v3->seqStore.rep[1];
    v12 = v3->seqStore.rep[0];
    if ( v8 > v209 )
      v8 = 0;
    if ( v12 > v209 )
      v210 = v3->seqStore.rep[0];
    v445 = v210;
    if ( v12 > v209 )
      v12 = 0;
    v431 = (unsigned __int64)v207;
    v413 = v206;
    if ( v208 >= v207 )
      goto LABEL_529;
    v427 = v3->hashTable;
    v211 = 64 - v3->appliedParams.cParams.hashLog;
    v212 = (unsigned __int64)(v206 - 7);
    v421 = v206 - 3;
    v417 = v206 - 1;
    v453 = v205 - 1;
    v411 = v205;
    while ( 1 )
    {
LABEL_371:
      v214 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)v208) >> v211;
      v215 = v427[v214];
      v427[v214] = (_DWORD)v208 - (_DWORD)v205;
      if ( !v12 || (v216 = v208 + 1, *(_DWORD *)&v208[-v12 + 1] != *(_DWORD *)(v208 + 1)) )
      {
        if ( (unsigned int)v215 <= (unsigned int)v450 || *(_DWORD *)&v205[v215] != *(_DWORD *)v208 )
        {
          v208 += ((v208 - (_BYTE *)src) >> 8) + 1;
          if ( (unsigned __int64)v208 >= v431 )
            goto LABEL_529;
          continue;
        }
        v220 = &v205[v215 + 4];
        v439 = (_DWORD)v208 - (_DWORD)v205;
        v221 = v208 + 4;
        if ( v212 <= (unsigned __int64)(v208 + 4) )
        {
          v222 = (unsigned __int64)v435;
          if ( v221 < v421 )
            goto LABEL_429;
          goto LABEL_431;
        }
        v222 = (unsigned __int64)v435;
        do
        {
          if ( *(_QWORD *)v220 != *(_QWORD *)v221 )
          {
            _BitScanForward64(&v248, *(_QWORD *)v220 ^ *(_QWORD *)v221);
            v221 += v248 >> 3;
            goto LABEL_441;
          }
          v221 += 8;
          v220 += 8;
        }
        while ( (unsigned __int64)v221 < v212 );
        if ( v221 >= v421 )
          goto LABEL_431;
LABEL_429:
        if ( *(_DWORD *)v220 == *(_DWORD *)v221 )
        {
          v221 += 4;
          v220 += 4;
        }
LABEL_431:
        if ( v221 < v417 && *(_WORD *)v220 == *(_WORD *)v221 )
        {
          v221 += 2;
          v220 += 2;
        }
        if ( v221 < v413 && *v220 == *v221 )
          ++v221;
LABEL_441:
        v247 = (char *)(v221 - v208);
        v443 = (_DWORD)v205 + v215;
        if ( v208 <= src )
        {
          v252 = v208;
          v406 = v208;
        }
        else
        {
          v249 = v208 - 1;
          v250 = &v453[v215];
          while ( *v249 == *v250 )
          {
            ++v247;
            v251 = v249 - 1;
            if ( v249 > src )
            {
              --v249;
              v54 = (unsigned __int64)v250-- <= v222;
              if ( !v54 )
                continue;
            }
            v252 = v251 + 1;
            goto LABEL_449;
          }
          v252 = v249 + 1;
LABEL_449:
          v406 = v252;
        }
        v253 = v252 - (_BYTE *)src;
        v254 = v3->seqStore.lit;
        v255 = (unsigned __int64)&v254[v253];
        v256 = (unsigned __int64)(v254 + 8);
        v257 = v254 + 8;
        if ( &v254[v253] > v254 + 8 )
          v257 = &v254[v253];
        v258 = ((unsigned __int64)(v257 - v254 - 1) >> 3) + 1;
        if ( v258 < 4 )
          goto LABEL_464;
        if ( v255 > v256 )
          v256 = (unsigned __int64)&v254[v253];
        v259 = (v256 - (_QWORD)v254 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v254 < (BYTE *)((char *)src + v259 + 8) && src < &v254[v259 + 8] )
        {
LABEL_464:
          v265 = (unsigned __int64)(v254 + 8);
          if ( v255 > (unsigned __int64)(v254 + 8) )
            v265 = v255;
          v266 = v265 - (_QWORD)v254 - 1;
          if ( (((unsigned __int8)((unsigned int)v266 >> 3) + 1) & 7) != 0 )
          {
            v267 = 0;
            v268 = 0;
            do
            {
              *(_QWORD *)&v254[8 * v267] = *((_QWORD *)src + v267);
              v268 -= 8;
              ++v267;
            }
            while ( (((unsigned __int8)((unsigned int)v266 >> 3) + 1) & 7) != v267 );
            v254 -= v268;
            src = (char *)src - v268;
          }
          if ( v266 >= 0x38 )
          {
            v269 = 0;
            do
            {
              *(_QWORD *)&v254[v269] = *(_QWORD *)((char *)src + v269);
              *(_QWORD *)&v254[v269 + 8] = *(_QWORD *)((char *)src + v269 + 8);
              *(_QWORD *)&v254[v269 + 16] = *(_QWORD *)((char *)src + v269 + 16);
              *(_QWORD *)&v254[v269 + 24] = *(_QWORD *)((char *)src + v269 + 24);
              *(_QWORD *)&v254[v269 + 32] = *(_QWORD *)((char *)src + v269 + 32);
              *(_QWORD *)&v254[v269 + 40] = *(_QWORD *)((char *)src + v269 + 40);
              *(_QWORD *)&v254[v269 + 48] = *(_QWORD *)((char *)src + v269 + 48);
              *(_QWORD *)&v254[v269 + 56] = *(_QWORD *)((char *)src + v269 + 56);
              v270 = (unsigned __int64)&v254[v269 + 64];
              v269 += 64;
            }
            while ( v270 < v255 );
          }
        }
        else
        {
          v260 = v258 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v258 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v213 = 0;
            if ( (((unsigned __int8)(((v258 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_461;
          }
          else
          {
            v261 = (((unsigned __int8)(((v258 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v258 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v213 = 0;
            do
            {
              v262 = *(_OWORD *)((char *)src + 8 * v213 + 16);
              *(_OWORD *)&v254[8 * v213] = *(_OWORD *)((char *)src + 8 * v213);
              *(_OWORD *)&v254[8 * v213 + 16] = v262;
              v263 = *(_OWORD *)((char *)src + 8 * v213 + 48);
              *(_OWORD *)&v254[8 * v213 + 32] = *(_OWORD *)((char *)src + 8 * v213 + 32);
              *(_OWORD *)&v254[8 * v213 + 48] = v263;
              v213 += 8;
              v261 += 2LL;
            }
            while ( v261 );
            if ( (((unsigned __int8)(((v258 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_461:
              v264 = *(_OWORD *)((char *)src + 8 * v213 + 16);
              *(_OWORD *)&v254[8 * v213] = *(_OWORD *)((char *)src + 8 * v213);
              *(_OWORD *)&v254[8 * v213 + 16] = v264;
            }
          }
          if ( v258 != v260 )
          {
            v254 += 8 * v260;
            src = (char *)src + 8 * v260;
            goto LABEL_464;
          }
        }
        v271 = (_DWORD)v208 - v443;
        v244 = (unsigned __int64)(v247 - 3);
        v3->seqStore.lit += v253;
        if ( v253 <= 0xFFFF )
        {
          v246 = v3->seqStore.sequences;
        }
        else
        {
          v3->seqStore.longLengthID = 1;
          v246 = v3->seqStore.sequences;
          v3->seqStore.longLengthPos = (unsigned __int64)((char *)v246 - (char *)v3->seqStore.sequencesStart) >> 3;
        }
        v246->litLength = v253;
        v246->offset = v271 + 3;
        if ( v244 >= 0x10000 )
        {
          v3->seqStore.longLengthID = 2;
          v3->seqStore.longLengthPos = (unsigned __int64)((char *)v246 - (char *)v3->seqStore.sequencesStart) >> 3;
        }
        v8 = v12;
        v12 = v271;
        v205 = v411;
        v245 = v406;
        goto LABEL_479;
      }
      v217 = v208 + 5;
      v439 = (_DWORD)v208 - (_DWORD)v205;
      if ( v212 <= (unsigned __int64)(v208 + 5) )
      {
        v219 = &v208[-v12 + 5];
        v218 = v208 + 5;
        if ( v217 < v421 )
          goto LABEL_390;
        goto LABEL_392;
      }
      v218 = v208 + 5;
      do
      {
        if ( *(_QWORD *)&v218[-v12] != *(_QWORD *)v218 )
        {
          _BitScanForward64(&v223, *(_QWORD *)&v218[-v12] ^ *(_QWORD *)v218);
          v218 += v223 >> 3;
          goto LABEL_400;
        }
        v218 += 8;
      }
      while ( (unsigned __int64)v218 < v212 );
      v219 = &v218[-v12];
      if ( v218 >= v421 )
        goto LABEL_392;
LABEL_390:
      if ( *(_DWORD *)v219 == *(_DWORD *)v218 )
      {
        v218 += 4;
        v219 += 4;
      }
LABEL_392:
      if ( v218 < v417 && *(_WORD *)v219 == *(_WORD *)v218 )
      {
        v218 += 2;
        v219 += 2;
      }
      if ( v218 < v413 && *v219 == *v218 )
        ++v218;
LABEL_400:
      v224 = (char *)(v218 - v217);
      v405 = v208 + 1;
      v225 = v216 - (_BYTE *)src;
      v226 = v3->seqStore.lit;
      v227 = (unsigned __int64)&v226[v216 - (_BYTE *)src];
      v228 = (unsigned __int64)(v226 + 8);
      v229 = (unsigned __int64)(v226 + 8);
      if ( v227 > (unsigned __int64)(v226 + 8) )
        v229 = v227;
      v230 = ((v229 - (unsigned __int64)v226 - 1) >> 3) + 1;
      if ( v230 < 4 )
        goto LABEL_414;
      if ( v227 > v228 )
        v228 = v227;
      v231 = (v228 - (_QWORD)v226 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v226 < (BYTE *)((char *)src + v231 + 8) && src < &v226[v231 + 8] )
        goto LABEL_414;
      v232 = v230 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v230 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v234 = 0;
        if ( (((unsigned __int8)(((v230 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_411;
      }
      else
      {
        v233 = (((unsigned __int8)(((v230 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v230 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v234 = 0;
        do
        {
          v235 = *(_OWORD *)((char *)src + 8 * v234 + 16);
          *(_OWORD *)&v226[8 * v234] = *(_OWORD *)((char *)src + 8 * v234);
          *(_OWORD *)&v226[8 * v234 + 16] = v235;
          v236 = *(_OWORD *)((char *)src + 8 * v234 + 48);
          *(_OWORD *)&v226[8 * v234 + 32] = *(_OWORD *)((char *)src + 8 * v234 + 32);
          *(_OWORD *)&v226[8 * v234 + 48] = v236;
          v234 += 8;
          v233 += 2LL;
        }
        while ( v233 );
        if ( (((unsigned __int8)(((v230 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_411:
          v237 = *(_OWORD *)((char *)src + 8 * v234 + 16);
          *(_OWORD *)&v226[8 * v234] = *(_OWORD *)((char *)src + 8 * v234);
          *(_OWORD *)&v226[8 * v234 + 16] = v237;
        }
      }
      v3 = ctx;
      if ( v230 != v232 )
      {
        v226 += 8 * v232;
        src = (char *)src + 8 * v232;
LABEL_414:
        v238 = (unsigned __int64)(v226 + 8);
        if ( v227 > (unsigned __int64)(v226 + 8) )
          v238 = v227;
        v239 = v238 - (_QWORD)v226 - 1;
        if ( (((unsigned __int8)((unsigned int)v239 >> 3) + 1) & 7) != 0 )
        {
          v240 = 0;
          v241 = 0;
          do
          {
            *(_QWORD *)&v226[8 * v240] = *((_QWORD *)src + v240);
            v241 -= 8;
            ++v240;
          }
          while ( (((unsigned __int8)((unsigned int)v239 >> 3) + 1) & 7) != v240 );
          v226 -= v241;
          src = (char *)src - v241;
        }
        if ( v239 >= 0x38 )
        {
          v242 = 0;
          do
          {
            *(_QWORD *)&v226[v242] = *(_QWORD *)((char *)src + v242);
            *(_QWORD *)&v226[v242 + 8] = *(_QWORD *)((char *)src + v242 + 8);
            *(_QWORD *)&v226[v242 + 16] = *(_QWORD *)((char *)src + v242 + 16);
            *(_QWORD *)&v226[v242 + 24] = *(_QWORD *)((char *)src + v242 + 24);
            *(_QWORD *)&v226[v242 + 32] = *(_QWORD *)((char *)src + v242 + 32);
            *(_QWORD *)&v226[v242 + 40] = *(_QWORD *)((char *)src + v242 + 40);
            *(_QWORD *)&v226[v242 + 48] = *(_QWORD *)((char *)src + v242 + 48);
            *(_QWORD *)&v226[v242 + 56] = *(_QWORD *)((char *)src + v242 + 56);
            v243 = (unsigned __int64)&v226[v242 + 64];
            v242 += 64;
          }
          while ( v243 < v227 );
        }
      }
      v244 = (unsigned __int64)(v224 + 1);
      v3->seqStore.lit += v225;
      v205 = v411;
      v245 = v405;
      if ( v225 <= 0xFFFF )
      {
        v246 = v3->seqStore.sequences;
      }
      else
      {
        v3->seqStore.longLengthID = 1;
        v246 = v3->seqStore.sequences;
        v3->seqStore.longLengthPos = (unsigned __int64)((char *)v246 - (char *)v3->seqStore.sequencesStart) >> 3;
      }
      v247 = v224 + 4;
      v246->litLength = v225;
      v246->offset = 1;
      if ( v244 >= 0x10000 )
      {
        v3->seqStore.longLengthID = 2;
        v3->seqStore.longLengthPos = (unsigned __int64)((char *)v246 - (char *)v3->seqStore.sequencesStart) >> 3;
      }
LABEL_479:
      src = &v247[(_QWORD)v245];
      v246->matchLength = v244;
      v3->seqStore.sequences = v246 + 1;
      if ( &v247[(_QWORD)v245] > (char *)v431 )
        goto LABEL_367;
      v427[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v205[v439 + 2]) >> v211] = v439 + 2;
      v427[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)((char *)src - 2)) >> v211] = (_DWORD)src - 2 - (_DWORD)v205;
      v272 = v12;
      v273 = v8;
      while ( 1 )
      {
        v12 = v273;
        v273 = v272;
        if ( !v12 || *(_DWORD *)src != *(_DWORD *)((char *)src - v12) )
          break;
        v275 = (char *)src + 4;
        if ( v212 <= (unsigned __int64)src + 4 )
        {
          v277 = (char *)src - v12 + 4;
          v276 = (char *)src + 4;
          if ( v275 < v421 )
            goto LABEL_492;
          goto LABEL_494;
        }
        v276 = (char *)src + 4;
        do
        {
          if ( *(_QWORD *)&v276[-v12] != *(_QWORD *)v276 )
          {
            _BitScanForward64(&v278, *(_QWORD *)&v276[-v12] ^ *(_QWORD *)v276);
            v276 += v278 >> 3;
            goto LABEL_502;
          }
          v276 += 8;
        }
        while ( (unsigned __int64)v276 < v212 );
        v277 = &v276[-v12];
        if ( v276 >= v421 )
          goto LABEL_494;
LABEL_492:
        if ( *(_DWORD *)v277 == *(_DWORD *)v276 )
        {
          v276 += 4;
          v277 += 4;
        }
LABEL_494:
        if ( v276 < v417 && *(_WORD *)v277 == *(_WORD *)v276 )
        {
          v276 += 2;
          v277 += 2;
        }
        if ( v276 < v413 && *v277 == *v276 )
          ++v276;
LABEL_502:
        v279 = v276 - v275;
        v427[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)src) >> v211] = (_DWORD)src - (_DWORD)v205;
        v280 = (unsigned __int64)v3->seqStore.lit;
        v281 = (BYTE *)(v280 + 8);
        v282 = (BYTE *)(v280 + 8);
        if ( v280 >= v280 + 8 )
          v282 = v3->seqStore.lit;
        v283 = ((unsigned __int64)&v282[-v280 - 1] >> 3) + 1;
        v284 = v3->seqStore.lit;
        v285 = (char *)src;
        if ( v283 < 4 )
          goto LABEL_516;
        if ( v280 > (unsigned __int64)v281 )
          v281 = v3->seqStore.lit;
        v286 = (unsigned __int64)&v281[-v280 - 1] & 0xFFFFFFFFFFFFFFF8LL;
        if ( v280 < (unsigned __int64)src + v286 + 8 )
        {
          v284 = v3->seqStore.lit;
          v285 = (char *)src;
          if ( (unsigned __int64)src < v280 + v286 + 8 )
            goto LABEL_516;
        }
        v287 = v283 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v283 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v274 = 0;
          if ( (((unsigned __int8)(((v283 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_513;
        }
        else
        {
          v288 = (((unsigned __int8)(((v283 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v283 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v274 = 0;
          do
          {
            v289 = *(_OWORD *)((char *)src + 8 * v274 + 16);
            *(_OWORD *)(v280 + 8 * v274) = *(_OWORD *)((char *)src + 8 * v274);
            *(_OWORD *)(v280 + 8 * v274 + 16) = v289;
            v290 = *(_OWORD *)((char *)src + 8 * v274 + 48);
            *(_OWORD *)(v280 + 8 * v274 + 32) = *(_OWORD *)((char *)src + 8 * v274 + 32);
            *(_OWORD *)(v280 + 8 * v274 + 48) = v290;
            v274 += 8;
            v288 += 2LL;
          }
          while ( v288 );
          if ( (((unsigned __int8)(((v283 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_513:
            v291 = *(_OWORD *)((char *)src + 8 * v274 + 16);
            *(_OWORD *)(v280 + 8 * v274) = *(_OWORD *)((char *)src + 8 * v274);
            *(_OWORD *)(v280 + 8 * v274 + 16) = v291;
          }
        }
        if ( v283 != v287 )
        {
          v284 = (BYTE *)(v280 + 8 * v287);
          v285 = (char *)src + 8 * v287;
LABEL_516:
          v292 = (unsigned __int64)(v284 + 8);
          if ( v280 > (unsigned __int64)(v284 + 8) )
            v292 = v280;
          v293 = v292 - (_QWORD)v284 - 1;
          if ( (((unsigned __int8)((unsigned int)v293 >> 3) + 1) & 7) != 0 )
          {
            v294 = 0;
            v295 = 0;
            do
            {
              *(_QWORD *)&v284[8 * v294] = *(_QWORD *)&v285[8 * v294];
              v295 -= 8;
              ++v294;
            }
            while ( (((unsigned __int8)((unsigned int)v293 >> 3) + 1) & 7) != v294 );
            v284 -= v295;
            v285 -= v295;
          }
          if ( v293 >= 0x38 )
          {
            v296 = 0;
            do
            {
              *(_QWORD *)&v284[v296] = *(_QWORD *)&v285[v296];
              *(_QWORD *)&v284[v296 + 8] = *(_QWORD *)&v285[v296 + 8];
              *(_QWORD *)&v284[v296 + 16] = *(_QWORD *)&v285[v296 + 16];
              *(_QWORD *)&v284[v296 + 24] = *(_QWORD *)&v285[v296 + 24];
              *(_QWORD *)&v284[v296 + 32] = *(_QWORD *)&v285[v296 + 32];
              *(_QWORD *)&v284[v296 + 40] = *(_QWORD *)&v285[v296 + 40];
              *(_QWORD *)&v284[v296 + 48] = *(_QWORD *)&v285[v296 + 48];
              *(_QWORD *)&v284[v296 + 56] = *(_QWORD *)&v285[v296 + 56];
              v297 = (unsigned __int64)&v284[v296 + 64];
              v296 += 64;
            }
            while ( v297 < v280 );
          }
        }
        v298 = v279 + 4;
        v299 = v279 + 1;
        v300 = v3->seqStore.sequences;
        v300->litLength = 0;
        v300->offset = 1;
        if ( v299 >= 0x10000 )
        {
          v3->seqStore.longLengthID = 2;
          v3->seqStore.longLengthPos = (unsigned __int64)((char *)v300 - (char *)v3->seqStore.sequencesStart) >> 3;
        }
        v300->matchLength = v299;
        v3->seqStore.sequences = v300 + 1;
        src = (char *)src + v298;
        v272 = v12;
        v8 = v273;
        v208 = (char *)src;
        v205 = v411;
        if ( (unsigned __int64)src > v431 )
        {
          if ( (unsigned __int64)src >= v431 )
            goto LABEL_529;
          goto LABEL_371;
        }
      }
      v8 = v12;
      v12 = v272;
LABEL_367:
      v208 = (char *)src;
      if ( (unsigned __int64)src >= v431 )
        goto LABEL_529;
    }
  }
  if ( searchLength != 7 )
  {
    v301 = ctx->base;
    v451 = ctx->dictLimit;
    v302 = (char *)src + srcSize;
    v303 = (char *)src + srcSize - 8;
    v8 = v3->seqStore.rep[1];
    v304 = v3;
    v305 = (char *)src + (&v301[v451] == src);
    v436 = &v301[v451];
    v306 = (_DWORD)src + (&v301[v451] == src) - ((_DWORD)v301 + v451);
    v307 = 0;
    if ( v8 > v306 )
      v307 = v8;
    v308 = v304->seqStore.rep[0];
    if ( v8 > v306 )
      v8 = 0;
    if ( v308 > v306 )
      v307 = v304->seqStore.rep[0];
    v447 = v307;
    if ( v308 > v306 )
      v308 = 0;
    v432 = (unsigned __int64)v303;
    v413 = v302;
    if ( v305 >= v303 )
      goto LABEL_709;
    v428 = v304->hashTable;
    v424 = 32 - v304->appliedParams.cParams.hashLog;
    v309 = (unsigned __int64)(v302 - 7);
    v422 = v302 - 3;
    v418 = v302 - 1;
    v454 = v301 - 1;
    v412 = v301;
    while ( 1 )
    {
      while ( 1 )
      {
        v311 = (unsigned int)(-1640531535 * *(_DWORD *)v305) >> v424;
        v312 = v428[v311];
        v428[v311] = (_DWORD)v305 - (_DWORD)v301;
        if ( v308 )
        {
          v313 = v305 + 1;
          if ( *(_DWORD *)&v305[-v308 + 1] == *(_DWORD *)(v305 + 1) )
          {
            v314 = v305 + 5;
            v440 = (_DWORD)v305 - (_DWORD)v301;
            v407 = v8;
            if ( v309 <= (unsigned __int64)(v305 + 5) )
            {
              v316 = &v305[-v308 + 5];
              v315 = v305 + 5;
              if ( v314 < v422 )
                goto LABEL_565;
              goto LABEL_567;
            }
            v315 = v305 + 5;
            do
            {
              if ( *(_QWORD *)&v315[-v308] != *(_QWORD *)v315 )
              {
                _BitScanForward64(&v320, *(_QWORD *)&v315[-v308] ^ *(_QWORD *)v315);
                v315 += v320 >> 3;
                goto LABEL_575;
              }
              v315 += 8;
            }
            while ( (unsigned __int64)v315 < v309 );
            v316 = &v315[-v308];
            if ( v315 >= v422 )
              goto LABEL_567;
LABEL_565:
            if ( *(_DWORD *)v316 == *(_DWORD *)v315 )
            {
              v315 += 4;
              v316 += 4;
            }
LABEL_567:
            if ( v315 < v418 && *(_WORD *)v316 == *(_WORD *)v315 )
            {
              v315 += 2;
              v316 += 2;
            }
            if ( v315 < v413 && *v316 == *v315 )
              ++v315;
LABEL_575:
            v321 = (char *)(v315 - v314);
            v322 = v313 - (_BYTE *)src;
            v323 = ctx->seqStore.lit;
            v324 = (unsigned __int64)&v323[v313 - (_BYTE *)src];
            v325 = v323 + 8;
            v326 = v323 + 8;
            if ( v324 > (unsigned __int64)(v323 + 8) )
              v326 = &v323[v313 - (_BYTE *)src];
            v327 = ((unsigned __int64)(v326 - v323 - 1) >> 3) + 1;
            if ( v327 < 4 )
              goto LABEL_582;
            if ( v324 > (unsigned __int64)v325 )
              v325 = &v323[v313 - (_BYTE *)src];
            v328 = (v325 - v323 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v323 < (BYTE *)((char *)src + v328 + 8) && src < &v323[v328 + 8] )
            {
LABEL_582:
              v329 = v313;
              goto LABEL_583;
            }
            v336 = v327 & 0x3FFFFFFFFFFFFFFCLL;
            v329 = v313;
            if ( (v327 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v338 = 0;
              if ( (((unsigned __int8)(((v327 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_597;
            }
            else
            {
              v337 = (((unsigned __int8)(((v327 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v327 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v338 = 0;
              do
              {
                v339 = *(_OWORD *)((char *)src + 8 * v338 + 16);
                *(_OWORD *)&v323[8 * v338] = *(_OWORD *)((char *)src + 8 * v338);
                *(_OWORD *)&v323[8 * v338 + 16] = v339;
                v340 = *(_OWORD *)((char *)src + 8 * v338 + 48);
                *(_OWORD *)&v323[8 * v338 + 32] = *(_OWORD *)((char *)src + 8 * v338 + 32);
                *(_OWORD *)&v323[8 * v338 + 48] = v340;
                v338 += 8;
                v337 += 2LL;
              }
              while ( v337 );
              if ( (((unsigned __int8)(((v327 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_597:
                v341 = *(_OWORD *)((char *)src + 8 * v338 + 16);
                *(_OWORD *)&v323[8 * v338] = *(_OWORD *)((char *)src + 8 * v338);
                *(_OWORD *)&v323[8 * v338 + 16] = v341;
              }
            }
            v68 = v327 == v336;
            v8 = v407;
            v301 = v412;
            if ( !v68 )
            {
              v323 += 8 * v336;
              src = (char *)src + 8 * v336;
LABEL_583:
              v330 = v323 + 8;
              if ( v324 > (unsigned __int64)(v323 + 8) )
                v330 = (BYTE *)v324;
              v331 = v330 - v323 - 1;
              if ( (((unsigned __int8)((unsigned int)v331 >> 3) + 1) & 7) != 0 )
              {
                v332 = 0;
                v333 = 0;
                do
                {
                  *(_QWORD *)&v323[8 * v332] = *((_QWORD *)src + v332);
                  v333 -= 8;
                  ++v332;
                }
                while ( (((unsigned __int8)((unsigned int)v331 >> 3) + 1) & 7) != v332 );
                v323 -= v333;
                src = (char *)src - v333;
              }
              v8 = v407;
              if ( v331 >= 0x38 )
              {
                v334 = 0;
                do
                {
                  *(_QWORD *)&v323[v334] = *(_QWORD *)((char *)src + v334);
                  *(_QWORD *)&v323[v334 + 8] = *(_QWORD *)((char *)src + v334 + 8);
                  *(_QWORD *)&v323[v334 + 16] = *(_QWORD *)((char *)src + v334 + 16);
                  *(_QWORD *)&v323[v334 + 24] = *(_QWORD *)((char *)src + v334 + 24);
                  *(_QWORD *)&v323[v334 + 32] = *(_QWORD *)((char *)src + v334 + 32);
                  *(_QWORD *)&v323[v334 + 40] = *(_QWORD *)((char *)src + v334 + 40);
                  *(_QWORD *)&v323[v334 + 48] = *(_QWORD *)((char *)src + v334 + 48);
                  *(_QWORD *)&v323[v334 + 56] = *(_QWORD *)((char *)src + v334 + 56);
                  v335 = (unsigned __int64)&v323[v334 + 64];
                  v334 += 64;
                }
                while ( v335 < v324 );
              }
            }
            v342 = (unsigned __int64)(v321 + 1);
            ctx->seqStore.lit += v322;
            if ( v322 <= 0xFFFF )
            {
              v343 = ctx->seqStore.sequences;
            }
            else
            {
              ctx->seqStore.longLengthID = 1;
              v343 = ctx->seqStore.sequences;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v343 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v344 = (signed __int64)(v321 + 4);
            v343->litLength = v322;
            v343->offset = 1;
            if ( v342 < 0x10000 )
              goto LABEL_656;
            v345 = ctx;
            ctx->seqStore.longLengthID = 2;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v343 - (char *)ctx->seqStore.sequencesStart) >> 3;
            goto LABEL_657;
          }
        }
        if ( (unsigned int)v312 > (unsigned int)v451 && *(_DWORD *)&v301[v312] == *(_DWORD *)v305 )
          break;
        v305 += ((v305 - (_BYTE *)src) >> 8) + 1;
        if ( (unsigned __int64)v305 >= v432 )
          goto LABEL_709;
      }
      v317 = &v301[v312 + 4];
      v440 = (_DWORD)v305 - (_DWORD)v301;
      v318 = v305 + 4;
      if ( v309 <= (unsigned __int64)(v305 + 4) )
      {
        v319 = (unsigned __int64)v436;
        if ( v318 < v422 )
          goto LABEL_605;
        goto LABEL_607;
      }
      v319 = (unsigned __int64)v436;
      do
      {
        if ( *(_QWORD *)v317 != *(_QWORD *)v318 )
        {
          _BitScanForward64(&v346, *(_QWORD *)v317 ^ *(_QWORD *)v318);
          v318 += v346 >> 3;
          goto LABEL_618;
        }
        v318 += 8;
        v317 += 8;
      }
      while ( (unsigned __int64)v318 < v309 );
      if ( v318 >= v422 )
        goto LABEL_607;
LABEL_605:
      if ( *(_DWORD *)v317 == *(_DWORD *)v318 )
      {
        v318 += 4;
        v317 += 4;
      }
LABEL_607:
      if ( v318 < v418 && *(_WORD *)v317 == *(_WORD *)v318 )
      {
        v318 += 2;
        v317 += 2;
      }
      if ( v318 < v413 && *v317 == *v318 )
        ++v318;
LABEL_618:
      v344 = v318 - v305;
      v444 = (_DWORD)v301 + v312;
      if ( v305 <= src )
      {
        v350 = v305;
        v408 = v305;
      }
      else
      {
        v347 = v305 - 1;
        v348 = &v454[v312];
        while ( *v347 == *v348 )
        {
          ++v344;
          v349 = v347 - 1;
          if ( v347 > src )
          {
            --v347;
            v54 = (unsigned __int64)v348-- <= v319;
            if ( !v54 )
              continue;
          }
          v350 = v349 + 1;
          goto LABEL_626;
        }
        v350 = v347 + 1;
LABEL_626:
        v408 = v350;
      }
      v351 = v350 - (_BYTE *)src;
      v352 = ctx->seqStore.lit;
      v353 = (unsigned __int64)&v352[v351];
      v354 = v352 + 8;
      v355 = v352 + 8;
      if ( &v352[v351] > v352 + 8 )
        v355 = &v352[v351];
      v356 = ((unsigned __int64)(v355 - v352 - 1) >> 3) + 1;
      if ( v356 < 4 )
        goto LABEL_641;
      if ( v353 > (unsigned __int64)v354 )
        v354 = &v352[v351];
      v357 = (v354 - v352 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v352 < (BYTE *)((char *)src + v357 + 8) && src < &v352[v357 + 8] )
        goto LABEL_641;
      v358 = v356 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v356 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v310 = 0;
        if ( (((unsigned __int8)(((v356 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_638;
      }
      else
      {
        v359 = (((unsigned __int8)(((v356 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v356 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v310 = 0;
        do
        {
          v360 = *(_OWORD *)((char *)src + 8 * v310 + 16);
          *(_OWORD *)&v352[8 * v310] = *(_OWORD *)((char *)src + 8 * v310);
          *(_OWORD *)&v352[8 * v310 + 16] = v360;
          v361 = *(_OWORD *)((char *)src + 8 * v310 + 48);
          *(_OWORD *)&v352[8 * v310 + 32] = *(_OWORD *)((char *)src + 8 * v310 + 32);
          *(_OWORD *)&v352[8 * v310 + 48] = v361;
          v310 += 8;
          v359 += 2LL;
        }
        while ( v359 );
        if ( (((unsigned __int8)(((v356 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_638:
          v362 = *(_OWORD *)((char *)src + 8 * v310 + 16);
          *(_OWORD *)&v352[8 * v310] = *(_OWORD *)((char *)src + 8 * v310);
          *(_OWORD *)&v352[8 * v310 + 16] = v362;
        }
      }
      v68 = v356 == v358;
      v301 = v412;
      if ( !v68 )
      {
        v352 += 8 * v358;
        src = (char *)src + 8 * v358;
LABEL_641:
        v363 = v352 + 8;
        if ( v353 > (unsigned __int64)(v352 + 8) )
          v363 = (BYTE *)v353;
        v364 = v363 - v352 - 1;
        if ( (((unsigned __int8)((unsigned int)v364 >> 3) + 1) & 7) != 0 )
        {
          v365 = 0;
          v366 = 0;
          do
          {
            *(_QWORD *)&v352[8 * v365] = *((_QWORD *)src + v365);
            v366 -= 8;
            ++v365;
          }
          while ( (((unsigned __int8)((unsigned int)v364 >> 3) + 1) & 7) != v365 );
          v352 -= v366;
          src = (char *)src - v366;
        }
        v301 = v412;
        if ( v364 >= 0x38 )
        {
          v367 = 0;
          do
          {
            *(_QWORD *)&v352[v367] = *(_QWORD *)((char *)src + v367);
            *(_QWORD *)&v352[v367 + 8] = *(_QWORD *)((char *)src + v367 + 8);
            *(_QWORD *)&v352[v367 + 16] = *(_QWORD *)((char *)src + v367 + 16);
            *(_QWORD *)&v352[v367 + 24] = *(_QWORD *)((char *)src + v367 + 24);
            *(_QWORD *)&v352[v367 + 32] = *(_QWORD *)((char *)src + v367 + 32);
            *(_QWORD *)&v352[v367 + 40] = *(_QWORD *)((char *)src + v367 + 40);
            *(_QWORD *)&v352[v367 + 48] = *(_QWORD *)((char *)src + v367 + 48);
            *(_QWORD *)&v352[v367 + 56] = *(_QWORD *)((char *)src + v367 + 56);
            v368 = (unsigned __int64)&v352[v367 + 64];
            v367 += 64;
          }
          while ( v368 < v353 );
        }
      }
      v369 = (_DWORD)v305 - v444;
      v342 = v344 - 3;
      ctx->seqStore.lit += v351;
      if ( v351 <= 0xFFFF )
      {
        v343 = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        v343 = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v343 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v329 = v408;
      v343->litLength = v351;
      v343->offset = v369 + 3;
      if ( v342 < 0x10000 )
      {
        v8 = v308;
        v308 = v369;
LABEL_656:
        v345 = ctx;
        goto LABEL_657;
      }
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v343 - (char *)ctx->seqStore.sequencesStart) >> 3;
      v8 = v308;
      v308 = v369;
      v345 = ctx;
LABEL_657:
      src = (char *)v329 + v344;
      v343->matchLength = v342;
      v345->seqStore.sequences = v343 + 1;
      if ( (unsigned __int64)v329 + v344 <= v432 )
      {
        v428[(unsigned int)(-1640531535 * *(_DWORD *)&v301[v440 + 2]) >> v424] = v440 + 2;
        v428[(unsigned int)(-1640531535 * *(_DWORD *)((char *)src - 2)) >> v424] = (_DWORD)src - 2 - (_DWORD)v301;
        v370 = v308;
        v371 = v8;
        while ( 2 )
        {
          v308 = v371;
          v371 = v370;
          if ( v308 && *(_DWORD *)src == *(_DWORD *)((char *)src - v308) )
          {
            v373 = (char *)src + 4;
            if ( v309 <= (unsigned __int64)src + 4 )
            {
              v376 = (char *)src - v308 + 4;
              v374 = (char *)src + 4;
              v375 = ctx;
              if ( v373 < v422 )
                goto LABEL_672;
              goto LABEL_674;
            }
            v374 = (char *)src + 4;
            v375 = ctx;
            do
            {
              if ( *(_QWORD *)&v374[-v308] != *(_QWORD *)v374 )
              {
                _BitScanForward64(&v377, *(_QWORD *)&v374[-v308] ^ *(_QWORD *)v374);
                v374 += v377 >> 3;
                goto LABEL_682;
              }
              v374 += 8;
            }
            while ( (unsigned __int64)v374 < v309 );
            v376 = &v374[-v308];
            if ( v374 >= v422 )
              goto LABEL_674;
LABEL_672:
            if ( *(_DWORD *)v376 == *(_DWORD *)v374 )
            {
              v374 += 4;
              v376 += 4;
            }
LABEL_674:
            if ( v374 < v418 && *(_WORD *)v376 == *(_WORD *)v374 )
            {
              v374 += 2;
              v376 += 2;
            }
            if ( v374 < v413 && *v376 == *v374 )
              ++v374;
LABEL_682:
            v378 = v374 - v373;
            v428[(unsigned int)(-1640531535 * *(_DWORD *)src) >> v424] = (_DWORD)src - (_DWORD)v301;
            v379 = (unsigned __int64)v375->seqStore.lit;
            v380 = (BYTE *)(v379 + 8);
            v381 = (BYTE *)(v379 + 8);
            if ( v379 >= v379 + 8 )
              v381 = v375->seqStore.lit;
            v382 = ((unsigned __int64)&v381[-v379 - 1] >> 3) + 1;
            v383 = v375->seqStore.lit;
            v384 = (char *)src;
            if ( v382 < 4 )
              goto LABEL_696;
            if ( v379 > (unsigned __int64)v380 )
              v380 = v375->seqStore.lit;
            v385 = (unsigned __int64)&v380[-v379 - 1] & 0xFFFFFFFFFFFFFFF8LL;
            if ( v379 < (unsigned __int64)src + v385 + 8 )
            {
              v383 = v375->seqStore.lit;
              v384 = (char *)src;
              if ( (unsigned __int64)src < v379 + v385 + 8 )
                goto LABEL_696;
            }
            v386 = v382 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v382 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v372 = 0;
              if ( (((unsigned __int8)(((v382 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_694;
            }
            else
            {
              v387 = (((unsigned __int8)(((v382 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v382 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v372 = 0;
              do
              {
                v388 = *(_OWORD *)((char *)src + 8 * v372 + 16);
                *(_OWORD *)(v379 + 8 * v372) = *(_OWORD *)((char *)src + 8 * v372);
                *(_OWORD *)(v379 + 8 * v372 + 16) = v388;
                v389 = *(_OWORD *)((char *)src + 8 * v372 + 48);
                *(_OWORD *)(v379 + 8 * v372 + 32) = *(_OWORD *)((char *)src + 8 * v372 + 32);
                *(_OWORD *)(v379 + 8 * v372 + 48) = v389;
                v372 += 8;
                v387 += 2LL;
              }
              while ( v387 );
              if ( (((unsigned __int8)(((v382 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_694;
            }
            v390 = *(_OWORD *)((char *)src + 8 * v372 + 16);
            *(_OWORD *)(v379 + 8 * v372) = *(_OWORD *)((char *)src + 8 * v372);
            *(_OWORD *)(v379 + 8 * v372 + 16) = v390;
LABEL_694:
            if ( v382 == v386 )
              goto LABEL_705;
            v383 = (BYTE *)(v379 + 8 * v386);
            v384 = (char *)src + 8 * v386;
LABEL_696:
            v391 = (unsigned __int64)(v383 + 8);
            if ( v379 > (unsigned __int64)(v383 + 8) )
              v391 = v379;
            v392 = v391 - (_QWORD)v383 - 1;
            if ( (((unsigned __int8)((unsigned int)v392 >> 3) + 1) & 7) != 0 )
            {
              v393 = 0;
              v394 = 0;
              do
              {
                *(_QWORD *)&v383[8 * v393] = *(_QWORD *)&v384[8 * v393];
                v394 -= 8;
                ++v393;
              }
              while ( (((unsigned __int8)((unsigned int)v392 >> 3) + 1) & 7) != v393 );
              v383 -= v394;
              v384 -= v394;
            }
            if ( v392 >= 0x38 )
            {
              v395 = 0;
              do
              {
                *(_QWORD *)&v383[v395] = *(_QWORD *)&v384[v395];
                *(_QWORD *)&v383[v395 + 8] = *(_QWORD *)&v384[v395 + 8];
                *(_QWORD *)&v383[v395 + 16] = *(_QWORD *)&v384[v395 + 16];
                *(_QWORD *)&v383[v395 + 24] = *(_QWORD *)&v384[v395 + 24];
                *(_QWORD *)&v383[v395 + 32] = *(_QWORD *)&v384[v395 + 32];
                *(_QWORD *)&v383[v395 + 40] = *(_QWORD *)&v384[v395 + 40];
                *(_QWORD *)&v383[v395 + 48] = *(_QWORD *)&v384[v395 + 48];
                *(_QWORD *)&v383[v395 + 56] = *(_QWORD *)&v384[v395 + 56];
                v396 = (unsigned __int64)&v383[v395 + 64];
                v395 += 64;
              }
              while ( v396 < v379 );
            }
LABEL_705:
            v397 = v378 + 4;
            v398 = v378 + 1;
            v399 = v375->seqStore.sequences;
            v399->litLength = 0;
            v399->offset = 1;
            if ( v398 >= 0x10000 )
            {
              v375->seqStore.longLengthID = 2;
              v375->seqStore.longLengthPos = (unsigned __int64)((char *)v399 - (char *)v375->seqStore.sequencesStart) >> 3;
            }
            v399->matchLength = v398;
            v375->seqStore.sequences = v399 + 1;
            src = (char *)src + v397;
            v370 = v308;
            v8 = v371;
            v305 = (char *)src;
            v301 = v412;
            if ( (unsigned __int64)src <= v432 )
              continue;
            if ( (unsigned __int64)src >= v432 )
            {
LABEL_709:
              v204 = v447;
              if ( !v308 )
                v308 = v447;
              v3 = ctx;
              ctx->seqStore.repToConfirm[0] = v308;
              goto LABEL_712;
            }
          }
          else
          {
            v8 = v308;
            v308 = v370;
            v305 = (char *)src;
            if ( (unsigned __int64)src >= v432 )
              goto LABEL_709;
          }
          break;
        }
      }
      else
      {
        v305 = (char *)v329 + v344;
        if ( (unsigned __int64)src >= v432 )
          goto LABEL_709;
      }
    }
  }
  v5 = ctx->base;
  v448 = ctx->dictLimit;
  v6 = (char *)src + srcSize;
  v7 = (char *)src + srcSize - 8;
  v8 = v3->seqStore.rep[1];
  v9 = (char *)src + (&v5[v448] == src);
  v433 = &v5[v448];
  v10 = (_DWORD)src + (&v5[v448] == src) - ((_DWORD)v5 + v448);
  v11 = 0;
  if ( v8 > v10 )
    v11 = v3->seqStore.rep[1];
  v12 = v3->seqStore.rep[0];
  if ( v8 > v10 )
    v8 = 0;
  if ( v12 > v10 )
    v11 = v3->seqStore.rep[0];
  v445 = v11;
  if ( v12 > v10 )
    v12 = 0;
  v429 = (unsigned __int64)v7;
  v413 = v6;
  if ( v9 >= v7 )
    goto LABEL_529;
  v425 = v3->hashTable;
  v13 = 64 - v3->appliedParams.cParams.hashLog;
  v14 = (unsigned __int64)(v6 - 7);
  v419 = v6 - 3;
  v414 = v6 - 1;
  v452 = v5 - 1;
  v409 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_18:
      v16 = (0xCF1BBCDCBFA56300LL * *(_QWORD *)v9) >> v13;
      v17 = v425[v16];
      v425[v16] = (_DWORD)v9 - (_DWORD)v5;
      if ( v12 )
      {
        v18 = v9 + 1;
        if ( *(_DWORD *)&v9[-v12 + 1] == *(_DWORD *)(v9 + 1) )
        {
          v19 = v9 + 5;
          v437 = (_DWORD)v9 - (_DWORD)v5;
          if ( v14 <= (unsigned __int64)(v9 + 5) )
          {
            v21 = &v9[-v12 + 5];
            v20 = v9 + 5;
            if ( v19 < v419 )
            {
LABEL_37:
              if ( *(_DWORD *)v21 == *(_DWORD *)v20 )
              {
                v20 += 4;
                v21 += 4;
              }
            }
          }
          else
          {
            v20 = v9 + 5;
            do
            {
              if ( *(_QWORD *)&v20[-v12] != *(_QWORD *)v20 )
              {
                _BitScanForward64(&v25, *(_QWORD *)&v20[-v12] ^ *(_QWORD *)v20);
                v20 += v25 >> 3;
                goto LABEL_47;
              }
              v20 += 8;
            }
            while ( (unsigned __int64)v20 < v14 );
            v21 = &v20[-v12];
            if ( v20 < v419 )
              goto LABEL_37;
          }
          if ( v20 < v414 && *(_WORD *)v21 == *(_WORD *)v20 )
          {
            v20 += 2;
            v21 += 2;
          }
          if ( v20 < v413 && *v21 == *v20 )
            ++v20;
LABEL_47:
          v26 = (char *)(v20 - v19);
          v402 = v9 + 1;
          v27 = v18 - (_BYTE *)src;
          v28 = v3->seqStore.lit;
          v29 = (unsigned __int64)&v28[v18 - (_BYTE *)src];
          v30 = (unsigned __int64)(v28 + 8);
          v31 = (unsigned __int64)(v28 + 8);
          if ( v29 > (unsigned __int64)(v28 + 8) )
            v31 = v29;
          v32 = ((v31 - (unsigned __int64)v28 - 1) >> 3) + 1;
          if ( v32 < 4 )
            goto LABEL_61;
          if ( v29 > v30 )
            v30 = v29;
          v33 = (v30 - (_QWORD)v28 - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v28 < (BYTE *)((char *)src + v33 + 8) && src < &v28[v33 + 8] )
            goto LABEL_61;
          v34 = v32 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v32 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v36 = 0;
            if ( (((unsigned __int8)(((v32 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_59;
          }
          else
          {
            v35 = (((unsigned __int8)(((v32 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v32 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v36 = 0;
            do
            {
              v37 = *(_OWORD *)((char *)src + 8 * v36 + 16);
              *(_OWORD *)&v28[8 * v36] = *(_OWORD *)((char *)src + 8 * v36);
              *(_OWORD *)&v28[8 * v36 + 16] = v37;
              v38 = *(_OWORD *)((char *)src + 8 * v36 + 48);
              *(_OWORD *)&v28[8 * v36 + 32] = *(_OWORD *)((char *)src + 8 * v36 + 32);
              *(_OWORD *)&v28[8 * v36 + 48] = v38;
              v36 += 8;
              v35 += 2LL;
            }
            while ( v35 );
            if ( (((unsigned __int8)(((v32 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_59;
          }
          v39 = *(_OWORD *)((char *)src + 8 * v36 + 16);
          *(_OWORD *)&v28[8 * v36] = *(_OWORD *)((char *)src + 8 * v36);
          *(_OWORD *)&v28[8 * v36 + 16] = v39;
LABEL_59:
          v3 = ctx;
          if ( v32 == v34 )
          {
LABEL_70:
            v46 = (unsigned __int64)(v26 + 1);
            v3->seqStore.lit += v27;
            v5 = v409;
            v47 = v402;
            if ( v27 <= 0xFFFF )
            {
              v48 = v3->seqStore.sequences;
            }
            else
            {
              v3->seqStore.longLengthID = 1;
              v48 = v3->seqStore.sequences;
              v3->seqStore.longLengthPos = (unsigned __int64)((char *)v48 - (char *)v3->seqStore.sequencesStart) >> 3;
            }
            v49 = v26 + 4;
            v48->litLength = v27;
            v48->offset = 1;
            if ( v46 >= 0x10000 )
            {
              v3->seqStore.longLengthID = 2;
              v3->seqStore.longLengthPos = (unsigned __int64)((char *)v48 - (char *)v3->seqStore.sequencesStart) >> 3;
            }
            goto LABEL_126;
          }
          v28 += 8 * v34;
          src = (char *)src + 8 * v34;
LABEL_61:
          v40 = (unsigned __int64)(v28 + 8);
          if ( v29 > (unsigned __int64)(v28 + 8) )
            v40 = v29;
          v41 = v40 - (_QWORD)v28 - 1;
          if ( (((unsigned __int8)((unsigned int)v41 >> 3) + 1) & 7) != 0 )
          {
            v42 = 0;
            v43 = 0;
            do
            {
              *(_QWORD *)&v28[8 * v42] = *((_QWORD *)src + v42);
              v43 -= 8;
              ++v42;
            }
            while ( (((unsigned __int8)((unsigned int)v41 >> 3) + 1) & 7) != v42 );
            v28 -= v43;
            src = (char *)src - v43;
          }
          if ( v41 >= 0x38 )
          {
            v44 = 0;
            do
            {
              *(_QWORD *)&v28[v44] = *(_QWORD *)((char *)src + v44);
              *(_QWORD *)&v28[v44 + 8] = *(_QWORD *)((char *)src + v44 + 8);
              *(_QWORD *)&v28[v44 + 16] = *(_QWORD *)((char *)src + v44 + 16);
              *(_QWORD *)&v28[v44 + 24] = *(_QWORD *)((char *)src + v44 + 24);
              *(_QWORD *)&v28[v44 + 32] = *(_QWORD *)((char *)src + v44 + 32);
              *(_QWORD *)&v28[v44 + 40] = *(_QWORD *)((char *)src + v44 + 40);
              *(_QWORD *)&v28[v44 + 48] = *(_QWORD *)((char *)src + v44 + 48);
              *(_QWORD *)&v28[v44 + 56] = *(_QWORD *)((char *)src + v44 + 56);
              v45 = (unsigned __int64)&v28[v44 + 64];
              v44 += 64;
            }
            while ( v45 < v29 );
          }
          goto LABEL_70;
        }
      }
      if ( (unsigned int)v17 > (unsigned int)v448 && *(_DWORD *)&v5[v17] == *(_DWORD *)v9 )
        break;
      v9 += ((v9 - (_BYTE *)src) >> 8) + 1;
      if ( (unsigned __int64)v9 >= v429 )
        goto LABEL_529;
    }
    v22 = &v5[v17 + 4];
    v437 = (_DWORD)v9 - (_DWORD)v5;
    v441 = (_DWORD)v5 + v17;
    v23 = v9 + 4;
    if ( v14 <= (unsigned __int64)(v9 + 4) )
    {
      v24 = (unsigned __int64)v433;
      if ( v23 < v419 )
      {
LABEL_76:
        if ( *(_DWORD *)v22 == *(_DWORD *)v23 )
        {
          v23 += 4;
          v22 += 4;
        }
      }
    }
    else
    {
      v24 = (unsigned __int64)v433;
      do
      {
        if ( *(_QWORD *)v22 != *(_QWORD *)v23 )
        {
          _BitScanForward64(&v50, *(_QWORD *)v22 ^ *(_QWORD *)v23);
          v23 += v50 >> 3;
          goto LABEL_88;
        }
        v23 += 8;
        v22 += 8;
      }
      while ( (unsigned __int64)v23 < v14 );
      if ( v23 < v419 )
        goto LABEL_76;
    }
    if ( v23 < v414 && *(_WORD *)v22 == *(_WORD *)v23 )
    {
      v23 += 2;
      v22 += 2;
    }
    if ( v23 < v413 && *v22 == *v23 )
      ++v23;
LABEL_88:
    v49 = (char *)(v23 - v9);
    if ( v9 <= src )
    {
      v55 = v9;
      v403 = v9;
    }
    else
    {
      v51 = v9 - 1;
      v52 = &v452[v17];
      while ( *v51 == *v52 )
      {
        ++v49;
        v53 = v51 - 1;
        if ( v51 > src )
        {
          --v51;
          v54 = (unsigned __int64)v52-- <= v24;
          if ( !v54 )
            continue;
        }
        v55 = v53 + 1;
        goto LABEL_96;
      }
      v55 = v51 + 1;
LABEL_96:
      v403 = v55;
    }
    v56 = v55 - (_BYTE *)src;
    v57 = v3->seqStore.lit;
    v58 = (unsigned __int64)&v57[v56];
    v59 = (unsigned __int64)(v57 + 8);
    v60 = v57 + 8;
    if ( &v57[v56] > v57 + 8 )
      v60 = &v57[v56];
    v61 = ((unsigned __int64)(v60 - v57 - 1) >> 3) + 1;
    if ( v61 < 4 )
      goto LABEL_111;
    if ( v58 > v59 )
      v59 = (unsigned __int64)&v57[v56];
    v62 = (v59 - (_QWORD)v57 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v57 < (BYTE *)((char *)src + v62 + 8) && src < &v57[v62 + 8] )
      goto LABEL_111;
    v63 = v61 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v61 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v15 = 0;
      if ( (((unsigned __int8)(((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_108;
    }
    else
    {
      v64 = (((unsigned __int8)(((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v15 = 0;
      do
      {
        v65 = *(_OWORD *)((char *)src + 8 * v15 + 16);
        *(_OWORD *)&v57[8 * v15] = *(_OWORD *)((char *)src + 8 * v15);
        *(_OWORD *)&v57[8 * v15 + 16] = v65;
        v66 = *(_OWORD *)((char *)src + 8 * v15 + 48);
        *(_OWORD *)&v57[8 * v15 + 32] = *(_OWORD *)((char *)src + 8 * v15 + 32);
        *(_OWORD *)&v57[8 * v15 + 48] = v66;
        v15 += 8;
        v64 += 2LL;
      }
      while ( v64 );
      if ( (((unsigned __int8)(((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_108:
        v67 = *(_OWORD *)((char *)src + 8 * v15 + 16);
        *(_OWORD *)&v57[8 * v15] = *(_OWORD *)((char *)src + 8 * v15);
        *(_OWORD *)&v57[8 * v15 + 16] = v67;
      }
    }
    v68 = v61 == v63;
    v3 = ctx;
    if ( !v68 )
    {
      v57 += 8 * v63;
      src = (char *)src + 8 * v63;
LABEL_111:
      v69 = (unsigned __int64)(v57 + 8);
      if ( v58 > (unsigned __int64)(v57 + 8) )
        v69 = v58;
      v70 = v69 - (_QWORD)v57 - 1;
      if ( (((unsigned __int8)((unsigned int)v70 >> 3) + 1) & 7) != 0 )
      {
        v71 = 0;
        v72 = 0;
        do
        {
          *(_QWORD *)&v57[8 * v71] = *((_QWORD *)src + v71);
          v72 -= 8;
          ++v71;
        }
        while ( (((unsigned __int8)((unsigned int)v70 >> 3) + 1) & 7) != v71 );
        v57 -= v72;
        src = (char *)src - v72;
      }
      v3 = ctx;
      if ( v70 >= 0x38 )
      {
        v73 = 0;
        do
        {
          *(_QWORD *)&v57[v73] = *(_QWORD *)((char *)src + v73);
          *(_QWORD *)&v57[v73 + 8] = *(_QWORD *)((char *)src + v73 + 8);
          *(_QWORD *)&v57[v73 + 16] = *(_QWORD *)((char *)src + v73 + 16);
          *(_QWORD *)&v57[v73 + 24] = *(_QWORD *)((char *)src + v73 + 24);
          *(_QWORD *)&v57[v73 + 32] = *(_QWORD *)((char *)src + v73 + 32);
          *(_QWORD *)&v57[v73 + 40] = *(_QWORD *)((char *)src + v73 + 40);
          *(_QWORD *)&v57[v73 + 48] = *(_QWORD *)((char *)src + v73 + 48);
          *(_QWORD *)&v57[v73 + 56] = *(_QWORD *)((char *)src + v73 + 56);
          v74 = (unsigned __int64)&v57[v73 + 64];
          v73 += 64;
        }
        while ( v74 < v58 );
      }
    }
    v75 = (_DWORD)v9 - v441;
    v46 = (unsigned __int64)(v49 - 3);
    v3->seqStore.lit += v56;
    if ( v56 <= 0xFFFF )
    {
      v48 = v3->seqStore.sequences;
    }
    else
    {
      v3->seqStore.longLengthID = 1;
      v48 = v3->seqStore.sequences;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)v48 - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    v48->litLength = v56;
    v48->offset = v75 + 3;
    if ( v46 >= 0x10000 )
    {
      v3->seqStore.longLengthID = 2;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)v48 - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    v8 = v12;
    v12 = v75;
    v5 = v409;
    v47 = v403;
LABEL_126:
    src = &v49[(_QWORD)v47];
    v48->matchLength = v46;
    v3->seqStore.sequences = v48 + 1;
    if ( &v49[(_QWORD)v47] <= (char *)v429 )
      break;
    v9 = &v49[(_QWORD)v47];
    if ( (unsigned __int64)src >= v429 )
      goto LABEL_529;
  }
  v425[(0xCF1BBCDCBFA56300LL * *(_QWORD *)&v5[v437 + 2]) >> v13] = v437 + 2;
  v425[(0xCF1BBCDCBFA56300LL * *(_QWORD *)((char *)src - 2)) >> v13] = (_DWORD)src - 2 - (_DWORD)v5;
  v76 = v12;
  v77 = v8;
  while ( 2 )
  {
    v12 = v77;
    v77 = v76;
    if ( !v12 || *(_DWORD *)src != *(_DWORD *)((char *)src - v12) )
    {
      v8 = v12;
      v12 = v76;
      v9 = (char *)src;
      if ( (unsigned __int64)src < v429 )
        goto LABEL_18;
      goto LABEL_529;
    }
    v79 = (char *)src + 4;
    if ( v14 <= (unsigned __int64)src + 4 )
    {
      v81 = (char *)src - v12 + 4;
      v80 = (char *)src + 4;
      if ( v79 < v419 )
      {
LABEL_141:
        if ( *(_DWORD *)v81 == *(_DWORD *)v80 )
        {
          v80 += 4;
          v81 += 4;
        }
      }
    }
    else
    {
      v80 = (char *)src + 4;
      do
      {
        if ( *(_QWORD *)&v80[-v12] != *(_QWORD *)v80 )
        {
          _BitScanForward64(&v82, *(_QWORD *)&v80[-v12] ^ *(_QWORD *)v80);
          v80 += v82 >> 3;
          goto LABEL_151;
        }
        v80 += 8;
      }
      while ( (unsigned __int64)v80 < v14 );
      v81 = &v80[-v12];
      if ( v80 < v419 )
        goto LABEL_141;
    }
    if ( v80 < v414 && *(_WORD *)v81 == *(_WORD *)v80 )
    {
      v80 += 2;
      v81 += 2;
    }
    if ( v80 < v413 && *v81 == *v80 )
      ++v80;
LABEL_151:
    v83 = v80 - v79;
    v425[(0xCF1BBCDCBFA56300LL * *(_QWORD *)src) >> v13] = (_DWORD)src - (_DWORD)v5;
    v84 = (unsigned __int64)v3->seqStore.lit;
    v85 = (BYTE *)(v84 + 8);
    v86 = (BYTE *)(v84 + 8);
    if ( v84 >= v84 + 8 )
      v86 = v3->seqStore.lit;
    v87 = ((unsigned __int64)&v86[-v84 - 1] >> 3) + 1;
    v88 = v3->seqStore.lit;
    v89 = (char *)src;
    if ( v87 < 4 )
      goto LABEL_165;
    if ( v84 > (unsigned __int64)v85 )
      v85 = v3->seqStore.lit;
    v90 = (unsigned __int64)&v85[-v84 - 1] & 0xFFFFFFFFFFFFFFF8LL;
    if ( v84 < (unsigned __int64)src + v90 + 8 )
    {
      v88 = v3->seqStore.lit;
      v89 = (char *)src;
      if ( (unsigned __int64)src < v84 + v90 + 8 )
        goto LABEL_165;
    }
    v91 = v87 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v87 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v78 = 0;
      if ( (((unsigned __int8)(((v87 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_162;
    }
    else
    {
      v92 = (((unsigned __int8)(((v87 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v87 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v78 = 0;
      do
      {
        v93 = *(_OWORD *)((char *)src + 8 * v78 + 16);
        *(_OWORD *)(v84 + 8 * v78) = *(_OWORD *)((char *)src + 8 * v78);
        *(_OWORD *)(v84 + 8 * v78 + 16) = v93;
        v94 = *(_OWORD *)((char *)src + 8 * v78 + 48);
        *(_OWORD *)(v84 + 8 * v78 + 32) = *(_OWORD *)((char *)src + 8 * v78 + 32);
        *(_OWORD *)(v84 + 8 * v78 + 48) = v94;
        v78 += 8;
        v92 += 2LL;
      }
      while ( v92 );
      if ( (((unsigned __int8)(((v87 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_162:
        v95 = *(_OWORD *)((char *)src + 8 * v78 + 16);
        *(_OWORD *)(v84 + 8 * v78) = *(_OWORD *)((char *)src + 8 * v78);
        *(_OWORD *)(v84 + 8 * v78 + 16) = v95;
      }
    }
    if ( v87 == v91 )
      goto LABEL_174;
    v88 = (BYTE *)(v84 + 8 * v91);
    v89 = (char *)src + 8 * v91;
LABEL_165:
    v96 = (unsigned __int64)(v88 + 8);
    if ( v84 > (unsigned __int64)(v88 + 8) )
      v96 = v84;
    v97 = v96 - (_QWORD)v88 - 1;
    if ( (((unsigned __int8)((unsigned int)v97 >> 3) + 1) & 7) != 0 )
    {
      v98 = 0;
      v99 = 0;
      do
      {
        *(_QWORD *)&v88[8 * v98] = *(_QWORD *)&v89[8 * v98];
        v99 -= 8;
        ++v98;
      }
      while ( (((unsigned __int8)((unsigned int)v97 >> 3) + 1) & 7) != v98 );
      v88 -= v99;
      v89 -= v99;
    }
    if ( v97 >= 0x38 )
    {
      v100 = 0;
      do
      {
        *(_QWORD *)&v88[v100] = *(_QWORD *)&v89[v100];
        *(_QWORD *)&v88[v100 + 8] = *(_QWORD *)&v89[v100 + 8];
        *(_QWORD *)&v88[v100 + 16] = *(_QWORD *)&v89[v100 + 16];
        *(_QWORD *)&v88[v100 + 24] = *(_QWORD *)&v89[v100 + 24];
        *(_QWORD *)&v88[v100 + 32] = *(_QWORD *)&v89[v100 + 32];
        *(_QWORD *)&v88[v100 + 40] = *(_QWORD *)&v89[v100 + 40];
        *(_QWORD *)&v88[v100 + 48] = *(_QWORD *)&v89[v100 + 48];
        *(_QWORD *)&v88[v100 + 56] = *(_QWORD *)&v89[v100 + 56];
        v101 = (unsigned __int64)&v88[v100 + 64];
        v100 += 64;
      }
      while ( v101 < v84 );
    }
LABEL_174:
    v102 = v83 + 4;
    v103 = v83 + 1;
    v104 = v3->seqStore.sequences;
    v104->litLength = 0;
    v104->offset = 1;
    if ( v103 >= 0x10000 )
    {
      v3->seqStore.longLengthID = 2;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)v104 - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    v104->matchLength = v103;
    v3->seqStore.sequences = v104 + 1;
    src = (char *)src + v102;
    v76 = v12;
    v8 = v77;
    v9 = (char *)src;
    v5 = v409;
    if ( (unsigned __int64)src <= v429 )
      continue;
    break;
  }
  if ( (unsigned __int64)src < v429 )
    goto LABEL_18;
LABEL_529:
  v204 = v445;
  if ( !v12 )
    v12 = v445;
  v3->seqStore.repToConfirm[0] = v12;
LABEL_712:
  if ( !v8 )
    v8 = v204;
  v3->seqStore.repToConfirm[1] = v8;
  return v413 - (_BYTE *)src;
}


// Address: 0x13967c0 | Name: ZSTD_compressBlock_fast_extDict
size_t __fastcall ZSTD_compressBlock_fast_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  U32 searchLength; // ecx

  searchLength = 4;
  if ( ctx->appliedParams.cParams.searchLength - 5 < 3 )
    searchLength = ctx->appliedParams.cParams.searchLength;
  return ZSTD_compressBlock_fast_extDict_generic(ctx, src, srcSize, searchLength);
}


// Address: 0x13b2050 | Name: ZSTD_fillHashTable
void __fastcall ZSTD_fillHashTable(ZSTD_CCtx *zc, const void *end, const U32 mls)
{
  const BYTE *base; // r9
  const BYTE *v4; // rax
  const BYTE *v5; // rsi
  U32 *hashTable; // r10
  unsigned int hashLog; // ecx
  U32 v8; // edx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx

  base = zc->base;
  v4 = &base[zc->nextToUpdate];
  v5 = (const BYTE *)end - 8;
  if ( v4 <= v5 )
  {
    hashTable = zc->hashTable;
    hashLog = zc->appliedParams.cParams.hashLog;
    v8 = mls - 5;
    do
    {
      switch ( v8 )
      {
        case 0u:
          v9 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 1u:
          v9 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 2u:
          v9 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 3u:
          v9 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v4;
LABEL_9:
          v10 = v9 >> (64 - (unsigned __int8)hashLog);
          break;
        default:
          v10 = (unsigned int)(-1640531535 * *(_DWORD *)v4) >> (32 - hashLog);
          break;
      }
      hashTable[v10] = (_DWORD)v4 - (_DWORD)base;
      v4 += 3;
    }
    while ( v4 <= v5 );
  }
}


// Address: 0x13b2110 | Name: _ZL39ZSTD_compressBlock_fast_extDict_genericP11ZSTD_CCtx_sPKvmj
size_t __fastcall ZSTD_compressBlock_fast_extDict_generic(
        ZSTD_CCtx *ctx,
        const void *src,
        size_t srcSize,
        const U32 mls)
{
  char *v4; // r13
  U32 v5; // r11d
  U32 v6; // r15d
  U32 *hashTable; // r9
  unsigned int hashLog; // eax
  const BYTE *base; // rbx
  const BYTE *dictBase; // rcx
  __int64 dictLimit; // rdx
  BYTE *v12; // r10
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  __int64 v16; // r12
  const BYTE *v17; // r14
  int v18; // r8d
  __int64 v19; // rax
  const BYTE *v20; // rbx
  const BYTE *v21; // r9
  char *v22; // r12
  char *v23; // rbx
  char *v24; // r8
  _DWORD *v25; // rcx
  char *v26; // rdx
  const BYTE *v27; // rdx
  const BYTE *v28; // r15
  unsigned __int64 v29; // r9
  char *v30; // rcx
  _DWORD *v31; // r13
  char *v32; // rbp
  _DWORD *v33; // rdx
  char *v34; // rcx
  const BYTE *v35; // rbx
  unsigned __int64 v36; // rax
  signed __int64 v37; // r8
  const BYTE *v38; // rbp
  _DWORD *v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // r8
  const BYTE *v42; // rbx
  char *v43; // rdx
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r12
  BYTE *lit; // rcx
  char *v47; // r13
  BYTE *v48; // rax
  BYTE *v49; // rbp
  unsigned __int64 v50; // rbp
  unsigned __int64 v51; // rax
  __int64 v52; // r9
  unsigned __int64 v53; // rdx
  __int64 v54; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  BYTE *v58; // r9
  unsigned __int64 v59; // r9
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rax
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  seqDef *sequences; // rbx
  signed __int64 v66; // r8
  U32 v67; // r12d
  U32 v68; // ebp
  unsigned __int64 v69; // rax
  const BYTE *v70; // rcx
  char *v71; // rax
  char *v72; // rsi
  unsigned __int64 v74; // r15
  BYTE *v75; // rcx
  char *v76; // r13
  BYTE *v77; // rax
  BYTE *v78; // rbx
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // rax
  __int64 v81; // r9
  unsigned __int64 v82; // rdx
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  BYTE *v86; // r9
  unsigned __int64 v87; // r9
  __int64 v88; // rbp
  __int64 v89; // rdx
  __int64 v90; // rax
  unsigned __int64 v91; // rdx
  U32 v92; // r8d
  unsigned __int64 v93; // rax
  int v94; // edx
  unsigned __int64 v95; // rax
  char v96; // cl
  unsigned __int64 v97; // rax
  __int64 v98; // rbp
  int v99; // r8d
  __int64 v100; // rax
  const BYTE *v101; // rbp
  const BYTE *v102; // rbp
  char *v103; // r15
  unsigned __int64 v104; // r9
  char *v105; // rbp
  unsigned __int64 v106; // rsi
  unsigned __int64 v107; // rax
  _DWORD *v108; // rcx
  char *v109; // r14
  unsigned __int64 v110; // rax
  _DWORD *v111; // rdx
  BYTE *v112; // r15
  BYTE *v113; // rax
  BYTE *v114; // rbx
  unsigned __int64 v115; // rbx
  BYTE *v116; // rdx
  BYTE *v117; // rbp
  unsigned __int64 v118; // rax
  __int64 v119; // r9
  unsigned __int64 v120; // rax
  __int128 v121; // xmm1
  __int128 v122; // xmm1
  __int128 v123; // xmm1
  bool v124; // zf
  BYTE *v125; // r9
  unsigned __int64 v126; // r9
  __int64 v127; // rbx
  __int64 v128; // rsi
  __int64 v129; // rax
  unsigned __int64 v130; // rcx
  U16 v131; // cx
  seqDef *v132; // rax
  char *v133; // r14
  unsigned __int64 v134; // rax
  unsigned __int64 v135; // rax
  char v137; // [rsp+0h] [rbp-D8h]
  const BYTE *v138; // [rsp+10h] [rbp-C8h]
  char v139; // [rsp+1Ch] [rbp-BCh]
  const BYTE *v140; // [rsp+20h] [rbp-B8h]
  char *v141; // [rsp+28h] [rbp-B0h]
  U32 *v142; // [rsp+30h] [rbp-A8h]
  U32 v143; // [rsp+38h] [rbp-A0h]
  int v144; // [rsp+44h] [rbp-94h]
  char *v145; // [rsp+48h] [rbp-90h]
  char *v146; // [rsp+50h] [rbp-88h]
  char *v147; // [rsp+58h] [rbp-80h]
  int v148; // [rsp+60h] [rbp-78h]
  const BYTE *v149; // [rsp+68h] [rbp-70h]
  BYTE *v150; // [rsp+70h] [rbp-68h]
  __int64 lowLimit; // [rsp+78h] [rbp-60h]
  char *v152; // [rsp+80h] [rbp-58h]
  const BYTE *v153; // [rsp+88h] [rbp-50h]
  const BYTE *v154; // [rsp+98h] [rbp-40h]

  v4 = (char *)src + srcSize;
  v5 = ctx->seqStore.rep[0];
  v6 = ctx->seqStore.rep[1];
  v150 = (BYTE *)src + srcSize - 8;
  if ( v150 <= src )
  {
    v12 = (BYTE *)src;
    goto LABEL_258;
  }
  hashTable = ctx->hashTable;
  hashLog = ctx->appliedParams.cParams.hashLog;
  base = ctx->base;
  dictBase = ctx->dictBase;
  lowLimit = ctx->lowLimit;
  v154 = &dictBase[lowLimit];
  dictLimit = ctx->dictLimit;
  v138 = &base[dictLimit];
  v153 = dictBase;
  v149 = &dictBase[dictLimit];
  v139 = 32 - hashLog;
  v143 = ctx->dictLimit;
  v144 = dictLimit - 1;
  v137 = 64 - hashLog;
  v145 = v4 - 7;
  v147 = v4 - 3;
  v146 = v4 - 1;
  v12 = (BYTE *)src;
  v141 = v4;
  v142 = hashTable;
  v140 = base;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_7:
      switch ( mls )
      {
        case 5u:
          v14 = 0xCF1BBCDCBB000000LL * *(_QWORD *)src;
          goto LABEL_13;
        case 6u:
          v14 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)src;
          goto LABEL_13;
        case 7u:
          v14 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)src;
          goto LABEL_13;
        case 8u:
          v14 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)src;
LABEL_13:
          v15 = v14 >> v137;
          break;
        default:
          v15 = (unsigned int)(-1640531535 * *(_DWORD *)src) >> v139;
          break;
      }
      v16 = hashTable[v15];
      v17 = base;
      if ( (unsigned int)v16 < v143 )
        v17 = v153;
      v18 = (_DWORD)src - (_DWORD)base;
      v19 = (_DWORD)src - (_DWORD)base + 1 - v5;
      if ( (unsigned int)v19 < v143 )
        base = v153;
      hashTable[v15] = v18;
      if ( (unsigned int)v19 > (unsigned int)lowLimit && (unsigned int)(v144 - v19) >= 3 )
      {
        v20 = &base[v19];
        if ( *(_DWORD *)v20 == *(_DWORD *)((char *)src + 1) )
        {
          v148 = v18;
          v21 = (const BYTE *)v4;
          if ( (unsigned int)v19 < v143 )
            v21 = v149;
          v22 = (char *)src + 5;
          v23 = (char *)(v20 + 4);
          v24 = (char *)src + v21 - (const BYTE *)v23 + 5;
          if ( v24 >= v4 )
            v24 = v4;
          v25 = v23;
          v26 = (char *)src + 5;
          if ( v24 - 7 <= v22 )
          {
LABEL_29:
            if ( v26 < v24 - 3 && *v25 == *(_DWORD *)v26 )
            {
              v26 += 4;
              ++v25;
            }
            if ( v26 < v24 - 1 && *(_WORD *)v25 == *(_WORD *)v26 )
            {
              v26 += 2;
              v25 = (_DWORD *)((char *)v25 + 2);
            }
            if ( v26 < v24 && *(_BYTE *)v25 == *v26 )
              ++v26;
          }
          else
          {
            v26 = (char *)src + 5;
            v25 = v23;
            while ( *(_QWORD *)v25 == *(_QWORD *)v26 )
            {
              v26 += 8;
              v25 += 2;
              if ( v26 >= v24 - 7 )
                goto LABEL_29;
            }
            _BitScanForward64(&v36, *(_QWORD *)v25 ^ *(_QWORD *)v26);
            v26 += v36 >> 3;
          }
          src = (char *)src + 1;
          v37 = v26 - v22;
          if ( &v23[v26 - v22] == (char *)v21 )
          {
            v38 = v138;
            v39 = v26;
            if ( v145 <= v26 )
            {
LABEL_69:
              if ( v39 < (_DWORD *)v147 && *(_DWORD *)v38 == *v39 )
              {
                ++v39;
                v38 += 4;
              }
              if ( v39 < (_DWORD *)v146 && *(_WORD *)v38 == *(_WORD *)v39 )
              {
                v39 = (_DWORD *)((char *)v39 + 2);
                v38 += 2;
              }
              if ( v39 < (_DWORD *)v4 && *v38 == *(_BYTE *)v39 )
                v39 = (_DWORD *)((char *)v39 + 1);
            }
            else
            {
              v39 = v26;
              v38 = v138;
              while ( *(_QWORD *)v38 == *(_QWORD *)v39 )
              {
                v39 += 2;
                v38 += 8;
                if ( v39 >= (_DWORD *)v145 )
                  goto LABEL_69;
              }
              _BitScanForward64(&v44, *(_QWORD *)v38 ^ *(_QWORD *)v39);
              v39 = (_DWORD *)((char *)v39 + (v44 >> 3));
            }
            v37 = (char *)v39 - v22;
          }
          v45 = (_BYTE *)src - v12;
          lit = ctx->seqStore.lit;
          v47 = (char *)&lit[(_BYTE *)src - v12];
          v48 = lit + 8;
          v49 = lit + 8;
          if ( v47 > (char *)lit + 8 )
            v49 = &lit[(_BYTE *)src - v12];
          v50 = ((unsigned __int64)(v49 - lit - 1) >> 3) + 1;
          if ( v50 < 4 )
            goto LABEL_111;
          if ( v47 > (char *)v48 )
            v48 = &lit[(_BYTE *)src - v12];
          v51 = (v48 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( lit < &v12[v51 + 8] && v12 < &lit[v51 + 8] )
            goto LABEL_111;
          v52 = v50 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v50 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v54 = 0;
            if ( (((unsigned __int8)(((v50 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_109;
          }
          else
          {
            v53 = (((unsigned __int8)(((v50 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v50 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v54 = 0;
            do
            {
              v55 = *(_OWORD *)&v12[8 * v54 + 16];
              *(_OWORD *)&lit[8 * v54] = *(_OWORD *)&v12[8 * v54];
              *(_OWORD *)&lit[8 * v54 + 16] = v55;
              v56 = *(_OWORD *)&v12[8 * v54 + 48];
              *(_OWORD *)&lit[8 * v54 + 32] = *(_OWORD *)&v12[8 * v54 + 32];
              *(_OWORD *)&lit[8 * v54 + 48] = v56;
              v54 += 8;
              v53 += 2LL;
            }
            while ( v53 );
            if ( (((unsigned __int8)(((v50 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_109;
          }
          v57 = *(_OWORD *)&v12[8 * v54 + 16];
          *(_OWORD *)&lit[8 * v54] = *(_OWORD *)&v12[8 * v54];
          *(_OWORD *)&lit[8 * v54 + 16] = v57;
LABEL_109:
          if ( v50 == v52 )
          {
LABEL_120:
            v64 = v37 + 1;
            ctx->seqStore.lit += v45;
            if ( v45 <= 0xFFFF )
            {
              sequences = ctx->seqStore.sequences;
            }
            else
            {
              ctx->seqStore.longLengthID = 1;
              sequences = ctx->seqStore.sequences;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v4 = v141;
            hashTable = v142;
            v66 = v37 + 4;
            sequences->litLength = v45;
            sequences->offset = 1;
            if ( v64 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v67 = v6;
            v68 = v5;
            goto LABEL_167;
          }
          lit += 8 * v52;
          v12 += 8 * v52;
LABEL_111:
          v58 = lit + 8;
          if ( v47 > (char *)lit + 8 )
            v58 = (BYTE *)v47;
          v59 = v58 - lit - 1;
          if ( (((unsigned __int8)((unsigned int)v59 >> 3) + 1) & 7) != 0 )
          {
            v60 = 0;
            v61 = 0;
            do
            {
              *(_QWORD *)&lit[8 * v60] = *(_QWORD *)&v12[8 * v60];
              v61 -= 8;
              ++v60;
            }
            while ( (((unsigned __int8)((unsigned int)v59 >> 3) + 1) & 7) != v60 );
            lit -= v61;
            v12 -= v61;
          }
          if ( v59 >= 0x38 )
          {
            v62 = 0;
            do
            {
              *(_QWORD *)&lit[v62] = *(_QWORD *)&v12[v62];
              *(_QWORD *)&lit[v62 + 8] = *(_QWORD *)&v12[v62 + 8];
              *(_QWORD *)&lit[v62 + 16] = *(_QWORD *)&v12[v62 + 16];
              *(_QWORD *)&lit[v62 + 24] = *(_QWORD *)&v12[v62 + 24];
              *(_QWORD *)&lit[v62 + 32] = *(_QWORD *)&v12[v62 + 32];
              *(_QWORD *)&lit[v62 + 40] = *(_QWORD *)&v12[v62 + 40];
              *(_QWORD *)&lit[v62 + 48] = *(_QWORD *)&v12[v62 + 48];
              *(_QWORD *)&lit[v62 + 56] = *(_QWORD *)&v12[v62 + 56];
              v63 = (unsigned __int64)&lit[v62 + 64];
              v62 += 64;
            }
            while ( v63 < (unsigned __int64)v47 );
          }
          goto LABEL_120;
        }
      }
      if ( (unsigned int)v16 >= (unsigned int)lowLimit )
      {
        v27 = &v17[v16];
        if ( *(_DWORD *)&v17[v16] == *(_DWORD *)src )
          break;
      }
      src = (char *)src + (((_BYTE *)src - v12) >> 8) + 1;
      base = v140;
      if ( src >= v150 )
        goto LABEL_258;
    }
    v28 = (const BYTE *)v4;
    if ( (unsigned int)v16 < v143 )
      v28 = v149;
    v29 = (unsigned __int64)v138;
    if ( (unsigned int)v16 < v143 )
      v29 = (unsigned __int64)v154;
    v30 = v4;
    v31 = v27 + 4;
    v32 = (char *)src + v28 - v27;
    if ( v32 >= v30 )
      v32 = v30;
    v33 = v27 + 4;
    v34 = (char *)src + 4;
    v152 = (char *)src + 4;
    v148 = v18;
    if ( v32 - 7 <= (char *)src + 4 )
    {
LABEL_51:
      if ( v34 < v32 - 3 && *v33 == *(_DWORD *)v34 )
      {
        v34 += 4;
        ++v33;
      }
      if ( v34 < v32 - 1 && *(_WORD *)v33 == *(_WORD *)v34 )
      {
        v34 += 2;
        v33 = (_DWORD *)((char *)v33 + 2);
      }
      v35 = &v17[v16];
      if ( v34 < v32 && *(_BYTE *)v33 == *v34 )
        ++v34;
    }
    else
    {
      v34 = (char *)src + 4;
      v33 = v31;
      while ( *(_QWORD *)v33 == *(_QWORD *)v34 )
      {
        v34 += 8;
        v33 += 2;
        if ( v34 >= v32 - 7 )
          goto LABEL_51;
      }
      _BitScanForward64(&v40, *(_QWORD *)v33 ^ *(_QWORD *)v34);
      v34 += v40 >> 3;
      v35 = &v17[v16];
    }
    v41 = v34 - v152;
    if ( (const BYTE *)((char *)v31 + v34 - v152) == v28 )
    {
      v42 = v138;
      v43 = v34;
      if ( v145 <= v34 )
      {
LABEL_85:
        if ( v43 < v147 && *(_DWORD *)v42 == *(_DWORD *)v43 )
        {
          v43 += 4;
          v42 += 4;
        }
        if ( v43 < v146 && *(_WORD *)v42 == *(_WORD *)v43 )
        {
          v43 += 2;
          v42 += 2;
        }
        if ( v43 < v141 && *v42 == *v43 )
          ++v43;
      }
      else
      {
        v43 = v34;
        v42 = v138;
        while ( *(_QWORD *)v42 == *(_QWORD *)v43 )
        {
          v43 += 8;
          v42 += 8;
          if ( v43 >= v145 )
            goto LABEL_85;
        }
        _BitScanForward64(&v69, *(_QWORD *)v42 ^ *(_QWORD *)v43);
        v43 += v69 >> 3;
      }
      v35 = &v17[v16];
      v41 = v43 - v152;
    }
    v66 = v41 + 4;
    if ( (unsigned __int64)v35 > v29 && src > v12 )
    {
      v70 = &v17[v16 - 1];
      v71 = (char *)src - 1;
      while ( *v71 == *v70 )
      {
        ++v66;
        v72 = v71 - 1;
        if ( (unsigned __int64)v70 > v29 )
        {
          --v70;
          if ( v71-- > (char *)v12 )
            continue;
        }
        src = v72 + 1;
        goto LABEL_138;
      }
      src = v71 + 1;
    }
LABEL_138:
    v74 = (_BYTE *)src - v12;
    v75 = ctx->seqStore.lit;
    v76 = (char *)&v75[(_BYTE *)src - v12];
    v77 = v75 + 8;
    v78 = v75 + 8;
    if ( v76 > (char *)v75 + 8 )
      v78 = &v75[(_BYTE *)src - v12];
    v79 = ((unsigned __int64)(v78 - v75 - 1) >> 3) + 1;
    if ( v79 < 4 )
      goto LABEL_152;
    if ( v76 > (char *)v77 )
      v77 = &v75[(_BYTE *)src - v12];
    v80 = (v77 - v75 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v75 < &v12[v80 + 8] && v12 < &v75[v80 + 8] )
      goto LABEL_152;
    v81 = v79 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v79 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v13 = 0;
      if ( (((unsigned __int8)(((v79 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_149;
    }
    else
    {
      v82 = (((unsigned __int8)(((v79 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v79 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v13 = 0;
      do
      {
        v83 = *(_OWORD *)&v12[8 * v13 + 16];
        *(_OWORD *)&v75[8 * v13] = *(_OWORD *)&v12[8 * v13];
        *(_OWORD *)&v75[8 * v13 + 16] = v83;
        v84 = *(_OWORD *)&v12[8 * v13 + 48];
        *(_OWORD *)&v75[8 * v13 + 32] = *(_OWORD *)&v12[8 * v13 + 32];
        *(_OWORD *)&v75[8 * v13 + 48] = v84;
        v13 += 8;
        v82 += 2LL;
      }
      while ( v82 );
      if ( (((unsigned __int8)(((v79 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_149:
        v85 = *(_OWORD *)&v12[8 * v13 + 16];
        *(_OWORD *)&v75[8 * v13] = *(_OWORD *)&v12[8 * v13];
        *(_OWORD *)&v75[8 * v13 + 16] = v85;
      }
    }
    if ( v79 != v81 )
    {
      v75 += 8 * v81;
      v12 += 8 * v81;
LABEL_152:
      v86 = v75 + 8;
      if ( v76 > (char *)v75 + 8 )
        v86 = (BYTE *)v76;
      v87 = v86 - v75 - 1;
      if ( (((unsigned __int8)((unsigned int)v87 >> 3) + 1) & 7) != 0 )
      {
        v88 = 0;
        v89 = 0;
        do
        {
          *(_QWORD *)&v75[8 * v88] = *(_QWORD *)&v12[8 * v88];
          v89 -= 8;
          ++v88;
        }
        while ( (((unsigned __int8)((unsigned int)v87 >> 3) + 1) & 7) != v88 );
        v75 -= v89;
        v12 -= v89;
      }
      if ( v87 >= 0x38 )
      {
        v90 = 0;
        do
        {
          *(_QWORD *)&v75[v90] = *(_QWORD *)&v12[v90];
          *(_QWORD *)&v75[v90 + 8] = *(_QWORD *)&v12[v90 + 8];
          *(_QWORD *)&v75[v90 + 16] = *(_QWORD *)&v12[v90 + 16];
          *(_QWORD *)&v75[v90 + 24] = *(_QWORD *)&v12[v90 + 24];
          *(_QWORD *)&v75[v90 + 32] = *(_QWORD *)&v12[v90 + 32];
          *(_QWORD *)&v75[v90 + 40] = *(_QWORD *)&v12[v90 + 40];
          *(_QWORD *)&v75[v90 + 48] = *(_QWORD *)&v12[v90 + 48];
          *(_QWORD *)&v75[v90 + 56] = *(_QWORD *)&v12[v90 + 56];
          v91 = (unsigned __int64)&v75[v90 + 64];
          v90 += 64;
        }
        while ( v91 < (unsigned __int64)v76 );
      }
    }
    v68 = v148 - v16;
    v64 = v66 - 3;
    ctx->seqStore.lit += v74;
    if ( v74 <= 0xFFFF )
    {
      sequences = ctx->seqStore.sequences;
    }
    else
    {
      ctx->seqStore.longLengthID = 1;
      sequences = ctx->seqStore.sequences;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v4 = v141;
    hashTable = v142;
    sequences->litLength = v74;
    sequences->offset = v68 + 3;
    if ( v64 >= 0x10000 )
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v67 = v5;
LABEL_167:
    v12 = (BYTE *)src + v66;
    sequences->matchLength = v64;
    ctx->seqStore.sequences = sequences + 1;
    if ( (char *)src + v66 <= (char *)v150 )
      break;
    v6 = v67;
    v5 = v68;
    src = (char *)src + v66;
    base = v140;
    if ( v12 >= v150 )
      goto LABEL_258;
  }
  v92 = v148 + 2;
  base = v140;
  switch ( mls )
  {
    case 5u:
      v93 = 0xCF1BBCDCBB000000LL;
      goto LABEL_175;
    case 6u:
      v93 = 0xCF1BBCDCBF9B0000LL;
      goto LABEL_175;
    case 7u:
      v93 = 0xCF1BBCDCBFA56300LL;
LABEL_175:
      v96 = v137;
      hashTable[(v93 * *(_QWORD *)&v140[v148 + 2]) >> v137] = v92;
      v97 = *(_QWORD *)(v12 - 2) * v93;
      v94 = (_DWORD)v12 - 2;
      goto LABEL_177;
    case 8u:
      v96 = v137;
      hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&v140[v148 + 2]) >> v137] = v92;
      v94 = (_DWORD)v12 - 2;
      v97 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)(v12 - 2);
LABEL_177:
      v95 = v97 >> v96;
      break;
    default:
      hashTable[(unsigned int)(-1640531535 * *(_DWORD *)&v140[v148 + 2]) >> v139] = v92;
      v94 = (_DWORD)v12 - 2;
      v95 = (unsigned int)(-1640531535 * *(_DWORD *)(v12 - 2)) >> v139;
      break;
  }
  hashTable[v95] = v94 - (_DWORD)v140;
  while ( 2 )
  {
    v5 = v67;
    v67 = v68;
    v99 = (_DWORD)v12 - (_DWORD)base;
    v100 = (_DWORD)v12 - (_DWORD)base - v5;
    v101 = base;
    if ( (unsigned int)v100 < v143 )
      v101 = v153;
    if ( (unsigned int)v100 <= (unsigned int)lowLimit
      || (unsigned int)(v144 - v100) < 3
      || (v102 = &v101[v100], *(_DWORD *)v102 != *(_DWORD *)v12) )
    {
      v6 = v5;
      v5 = v67;
      src = v12;
      if ( v12 < v150 )
        goto LABEL_7;
      goto LABEL_258;
    }
    v103 = v4;
    if ( (unsigned int)v100 < v143 )
      v103 = (char *)v149;
    v104 = (unsigned __int64)(v12 + 4);
    v105 = (char *)(v102 + 4);
    v106 = (unsigned __int64)&v12[v103 - v105 + 4];
    if ( v106 >= (unsigned __int64)v4 )
      v106 = (unsigned __int64)v4;
    v107 = (unsigned __int64)v105;
    v108 = v12 + 4;
    if ( v106 - 7 <= v104 )
    {
LABEL_194:
      if ( (unsigned __int64)v108 < v106 - 3 && *(_DWORD *)v107 == *v108 )
      {
        ++v108;
        v107 += 4LL;
      }
      if ( (unsigned __int64)v108 < v106 - 1 && *(_WORD *)v107 == *(_WORD *)v108 )
      {
        v108 = (_DWORD *)((char *)v108 + 2);
        v107 += 2LL;
      }
      if ( (unsigned __int64)v108 < v106 && *(_BYTE *)v107 == *(_BYTE *)v108 )
        v108 = (_DWORD *)((char *)v108 + 1);
    }
    else
    {
      v108 = v12 + 4;
      v107 = (unsigned __int64)v105;
      while ( *(_QWORD *)v107 == *(_QWORD *)v108 )
      {
        v108 += 2;
        v107 += 8LL;
        if ( (unsigned __int64)v108 >= v106 - 7 )
          goto LABEL_194;
      }
      _BitScanForward64(&v107, *(_QWORD *)v107 ^ *(_QWORD *)v108);
      v108 = (_DWORD *)((char *)v108 + (v107 >> 3));
    }
    v109 = (char *)v108 - v104;
    if ( &v105[(_QWORD)v108 - v104] == v103 )
    {
      v110 = (unsigned __int64)v138;
      v111 = v108;
      if ( v145 <= (char *)v108 )
      {
LABEL_210:
        if ( v111 < (_DWORD *)v147 && *(_DWORD *)v110 == *v111 )
        {
          ++v111;
          v110 += 4LL;
        }
        if ( v111 < (_DWORD *)v146 && *(_WORD *)v110 == *(_WORD *)v111 )
        {
          v111 = (_DWORD *)((char *)v111 + 2);
          v110 += 2LL;
        }
        if ( v111 < (_DWORD *)v4 && *(_BYTE *)v110 == *(_BYTE *)v111 )
          v111 = (_DWORD *)((char *)v111 + 1);
      }
      else
      {
        v111 = v108;
        v110 = (unsigned __int64)v138;
        while ( *(_QWORD *)v110 == *(_QWORD *)v111 )
        {
          v111 += 2;
          v110 += 8LL;
          if ( v111 >= (_DWORD *)v145 )
            goto LABEL_210;
        }
        _BitScanForward64(&v110, *(_QWORD *)v110 ^ *(_QWORD *)v111);
        v111 = (_DWORD *)((char *)v111 + (v110 >> 3));
      }
      v109 = (char *)v111 - v104;
    }
    v112 = ctx->seqStore.lit;
    v113 = v112 + 8;
    v114 = v112 + 8;
    if ( v112 >= v112 + 8 )
      v114 = ctx->seqStore.lit;
    v115 = ((unsigned __int64)(v114 - v112 - 1) >> 3) + 1;
    v116 = ctx->seqStore.lit;
    v117 = v12;
    if ( v115 < 4 )
      goto LABEL_236;
    if ( v112 > v113 )
      v113 = ctx->seqStore.lit;
    v118 = (v113 - v112 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v112 < &v12[v118 + 8] && (v116 = ctx->seqStore.lit, v117 = v12, v12 < &v112[v118 + 8]) )
    {
LABEL_236:
      v125 = v116 + 8;
      if ( v112 > v116 + 8 )
        v125 = v112;
      v126 = v125 - v116 - 1;
      if ( (((unsigned __int8)((unsigned int)v126 >> 3) + 1) & 7) != 0 )
      {
        v127 = 0;
        v128 = 0;
        do
        {
          *(_QWORD *)&v116[8 * v127] = *(_QWORD *)&v117[8 * v127];
          v128 -= 8;
          ++v127;
        }
        while ( (((unsigned __int8)((unsigned int)v126 >> 3) + 1) & 7) != v127 );
        v116 -= v128;
        v117 -= v128;
      }
      base = v140;
      if ( v126 >= 0x38 )
      {
        v129 = 0;
        do
        {
          *(_QWORD *)&v116[v129] = *(_QWORD *)&v117[v129];
          *(_QWORD *)&v116[v129 + 8] = *(_QWORD *)&v117[v129 + 8];
          *(_QWORD *)&v116[v129 + 16] = *(_QWORD *)&v117[v129 + 16];
          *(_QWORD *)&v116[v129 + 24] = *(_QWORD *)&v117[v129 + 24];
          *(_QWORD *)&v116[v129 + 32] = *(_QWORD *)&v117[v129 + 32];
          *(_QWORD *)&v116[v129 + 40] = *(_QWORD *)&v117[v129 + 40];
          *(_QWORD *)&v116[v129 + 48] = *(_QWORD *)&v117[v129 + 48];
          *(_QWORD *)&v116[v129 + 56] = *(_QWORD *)&v117[v129 + 56];
          v130 = (unsigned __int64)&v116[v129 + 64];
          v129 += 64;
        }
        while ( v130 < (unsigned __int64)v112 );
      }
    }
    else
    {
      v119 = v115 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v115 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v98 = 0;
        if ( (((unsigned __int8)(((v115 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_233;
      }
      else
      {
        v120 = (((unsigned __int8)(((v115 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v115 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v98 = 0;
        do
        {
          v121 = *(_OWORD *)&v12[8 * v98 + 16];
          *(_OWORD *)&v112[8 * v98] = *(_OWORD *)&v12[8 * v98];
          *(_OWORD *)&v112[8 * v98 + 16] = v121;
          v122 = *(_OWORD *)&v12[8 * v98 + 48];
          *(_OWORD *)&v112[8 * v98 + 32] = *(_OWORD *)&v12[8 * v98 + 32];
          *(_OWORD *)&v112[8 * v98 + 48] = v122;
          v98 += 8;
          v120 += 2LL;
        }
        while ( v120 );
        if ( (((unsigned __int8)(((v115 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_233:
          v123 = *(_OWORD *)&v12[8 * v98 + 16];
          *(_OWORD *)&v112[8 * v98] = *(_OWORD *)&v12[8 * v98];
          *(_OWORD *)&v112[8 * v98 + 16] = v123;
        }
      }
      v124 = v115 == v119;
      base = v140;
      if ( !v124 )
      {
        v116 = &v112[8 * v119];
        v117 = &v12[8 * v119];
        goto LABEL_236;
      }
    }
    v131 = (_WORD)v109 + 1;
    v132 = ctx->seqStore.sequences;
    v132->litLength = 0;
    v132->offset = 1;
    if ( (unsigned __int64)(v109 + 1) >= 0x10000 )
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v132 - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v133 = v109 + 4;
    v132->matchLength = v131;
    ctx->seqStore.sequences = v132 + 1;
    hashTable = v142;
    switch ( mls )
    {
      case 5u:
        v134 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v12;
        goto LABEL_253;
      case 6u:
        v134 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v12;
        goto LABEL_253;
      case 7u:
        v134 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v12;
        goto LABEL_253;
      case 8u:
        v134 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v12;
LABEL_253:
        v135 = v134 >> v137;
        break;
      default:
        v135 = (unsigned int)(-1640531535 * *(_DWORD *)v12) >> v139;
        break;
    }
    v142[v135] = v99;
    v12 = &v12[(_QWORD)v133];
    v68 = v5;
    v6 = v67;
    src = v12;
    if ( v12 <= v150 )
      continue;
    break;
  }
  if ( v12 < v150 )
    goto LABEL_7;
LABEL_258:
  ctx->seqStore.repToConfirm[0] = v5;
  ctx->seqStore.repToConfirm[1] = v6;
  return v4 - (char *)v12;
}


