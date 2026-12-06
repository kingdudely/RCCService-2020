// Address: 0x1388f00 | Name: ZSTD_compressBlock_doubleFast
size_t __fastcall ZSTD_compressBlock_doubleFast(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  unsigned int searchLength; // eax
  const BYTE *v4; // r14
  char *v5; // rdx
  U32 v6; // r15d
  char *v7; // r12
  U32 v8; // eax
  U32 v9; // ebp
  U32 v10; // r10d
  unsigned __int64 v11; // r11
  __int64 v12; // rbp
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdx
  __int64 v15; // r13
  __int64 v16; // r9
  char *v17; // rax
  char *v18; // rax
  char *v19; // r8
  char *v20; // rbx
  const BYTE *v21; // rbp
  _DWORD *v22; // rdx
  char *v23; // r8
  unsigned __int64 v24; // rcx
  const BYTE *v25; // r13
  unsigned __int64 v26; // rbp
  __int64 v27; // rdx
  const BYTE *v28; // r15
  _DWORD *v29; // rbx
  char *v30; // r8
  unsigned __int64 v31; // rdx
  char *v32; // r8
  unsigned __int64 v33; // r12
  BYTE *v34; // rbx
  unsigned __int64 v35; // r13
  BYTE *v36; // rbp
  BYTE *v37; // r14
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rbp
  __int64 v40; // rcx
  unsigned __int64 v41; // rbp
  __int64 v42; // r9
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  bool v46; // zf
  BYTE *v47; // r9
  unsigned __int64 v48; // r9
  __int64 v49; // rbp
  __int64 v50; // rax
  __int64 v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rbx
  seqDef *v54; // rax
  __int64 v55; // r8
  _DWORD *v56; // rbp
  char *v57; // r8
  unsigned __int64 v58; // rbx
  unsigned __int64 v59; // rax
  const BYTE *v60; // r13
  char *v61; // rax
  bool v62; // cc
  unsigned __int64 v63; // rdx
  const BYTE *v64; // r9
  unsigned __int64 v65; // rcx
  const BYTE *v66; // rdx
  unsigned __int64 v67; // r15
  BYTE *v68; // rdx
  unsigned __int64 v69; // r13
  BYTE *v70; // rax
  BYTE *v71; // rbx
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rax
  __int64 v74; // r12
  unsigned __int64 v75; // rax
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  BYTE *v79; // r9
  unsigned __int64 v80; // r9
  __int64 v81; // rbp
  __int64 v82; // rbx
  __int64 v83; // rax
  unsigned __int64 v84; // rcx
  int v85; // eax
  U32 v86; // eax
  U32 v87; // r8d
  __int64 v88; // rbp
  char *v89; // rbx
  char *v90; // r12
  char *v91; // rax
  unsigned __int64 v92; // rax
  signed __int64 v93; // r12
  BYTE *v94; // r14
  BYTE *v95; // rbp
  BYTE *v96; // r15
  unsigned __int64 v97; // r15
  BYTE *v98; // rcx
  char *v99; // rax
  unsigned __int64 v100; // rbp
  __int64 v101; // r9
  unsigned __int64 v102; // rax
  __int128 v103; // xmm1
  __int128 v104; // xmm1
  __int128 v105; // xmm1
  BYTE *v106; // r9
  unsigned __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // rbx
  __int64 v110; // rbp
  unsigned __int64 v111; // rdx
  __int64 v112; // rax
  unsigned __int64 v113; // r12
  seqDef *v114; // rcx
  const BYTE *base; // r12
  char *v116; // rbp
  char *v117; // rdx
  char *v118; // r8
  U32 v119; // ecx
  U32 v120; // ebx
  U32 v121; // r13d
  unsigned __int64 v122; // r11
  __int64 v123; // rax
  char *v124; // rcx
  unsigned __int64 v125; // rbx
  unsigned __int64 v126; // rdx
  __int64 v127; // r14
  __int64 v128; // r10
  char *v129; // rbp
  char *v130; // rcx
  char *v131; // r12
  char *v132; // rax
  const BYTE *v133; // r9
  _QWORD *v134; // rbx
  char *v135; // r12
  unsigned __int64 v136; // r10
  const BYTE *v137; // r9
  unsigned __int64 v138; // rbx
  __int64 v139; // rdx
  const BYTE *v140; // r15
  _DWORD *v141; // rbp
  char *v142; // r12
  unsigned __int64 v143; // rax
  char *v144; // r12
  unsigned __int64 v145; // r10
  BYTE *v146; // rbx
  unsigned __int64 v147; // r9
  BYTE *v148; // rbp
  BYTE *v149; // r14
  unsigned __int64 v150; // r14
  unsigned __int64 v151; // rbp
  __int64 v152; // rcx
  unsigned __int64 v153; // rdx
  __int64 v154; // r8
  __int128 v155; // xmm1
  __int128 v156; // xmm1
  __int128 v157; // xmm1
  BYTE *v158; // r8
  unsigned __int64 v159; // r8
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rax
  unsigned __int64 v163; // rcx
  unsigned __int64 v164; // rbp
  seqDef *sequences; // rbx
  _QWORD *v166; // rcx
  __int64 v167; // r12
  _DWORD *v168; // rdx
  char *v169; // r12
  unsigned __int64 v170; // rcx
  const BYTE *v171; // r14
  char *v172; // rcx
  unsigned __int64 v173; // rcx
  const BYTE *v174; // r10
  unsigned __int64 v175; // rcx
  const BYTE *v176; // rdx
  unsigned __int64 v177; // r8
  BYTE *lit; // rdx
  unsigned __int64 v179; // r14
  BYTE *v180; // rax
  BYTE *v181; // rbp
  unsigned __int64 v182; // rbp
  char *v183; // r15
  unsigned __int64 v184; // rax
  __int64 v185; // r9
  unsigned __int64 v186; // rbx
  __int128 v187; // xmm1
  __int128 v188; // xmm1
  __int128 v189; // xmm1
  BYTE *v190; // r9
  unsigned __int64 v191; // r9
  __int64 v192; // rbp
  __int64 v193; // rbx
  __int64 v194; // rax
  unsigned __int64 v195; // rcx
  int v196; // eax
  U32 v197; // ecx
  U32 v198; // r9d
  __int64 v199; // rbp
  char *v200; // rdx
  char *v201; // r15
  char *v202; // rcx
  unsigned __int64 v203; // rax
  signed __int64 v204; // r15
  BYTE *v205; // r14
  BYTE *v206; // rbp
  BYTE *v207; // r10
  unsigned __int64 v208; // r10
  BYTE *v209; // rdx
  char *v210; // rbx
  unsigned __int64 v211; // rbp
  __int64 v212; // r8
  unsigned __int64 v213; // rbx
  __int128 v214; // xmm1
  __int128 v215; // xmm1
  __int128 v216; // xmm1
  BYTE *v217; // r8
  unsigned __int64 v218; // r8
  __int64 v219; // rax
  __int64 v220; // rcx
  __int64 v221; // rbp
  unsigned __int64 v222; // rax
  __int64 v223; // rcx
  unsigned __int64 v224; // r15
  seqDef *v225; // rdx
  U32 v226; // eax
  const BYTE *v227; // r14
  char *v228; // rdx
  char *v229; // r12
  U32 v230; // eax
  U32 v231; // ebp
  unsigned __int64 v232; // r11
  __int64 v233; // rbp
  unsigned __int64 v234; // rbp
  unsigned __int64 v235; // rdx
  __int64 v236; // r13
  __int64 v237; // r9
  char *v238; // rax
  char *v239; // rax
  char *v240; // r8
  char *v241; // rbx
  const BYTE *v242; // rbp
  _QWORD *v243; // rdx
  char *v244; // r8
  unsigned __int64 v245; // rcx
  const BYTE *v246; // r13
  unsigned __int64 v247; // rbp
  __int64 v248; // rdx
  const BYTE *v249; // r15
  _DWORD *v250; // rbx
  char *v251; // r8
  unsigned __int64 v252; // rdx
  char *v253; // r8
  unsigned __int64 v254; // r12
  BYTE *v255; // rbx
  unsigned __int64 v256; // r13
  BYTE *v257; // rbp
  BYTE *v258; // r14
  unsigned __int64 v259; // r14
  unsigned __int64 v260; // rbp
  __int64 v261; // rcx
  unsigned __int64 v262; // rbp
  __int64 v263; // r9
  __int128 v264; // xmm1
  __int128 v265; // xmm1
  __int128 v266; // xmm1
  BYTE *v267; // r9
  unsigned __int64 v268; // r9
  __int64 v269; // rdx
  __int64 v270; // rax
  __int64 v271; // rdx
  unsigned __int64 v272; // rax
  unsigned __int64 v273; // rbx
  seqDef *v274; // rax
  __int64 v275; // r8
  _QWORD *v276; // rbp
  char *v277; // r8
  unsigned __int64 v278; // rbx
  unsigned __int64 v279; // rax
  const BYTE *v280; // r13
  char *v281; // rax
  unsigned __int64 v282; // rdx
  const BYTE *v283; // r9
  unsigned __int64 v284; // rcx
  const BYTE *v285; // rdx
  unsigned __int64 v286; // r15
  BYTE *v287; // rdx
  unsigned __int64 v288; // r13
  BYTE *v289; // rax
  BYTE *v290; // rbx
  unsigned __int64 v291; // rbx
  unsigned __int64 v292; // rax
  __int64 v293; // r12
  unsigned __int64 v294; // rax
  __int128 v295; // xmm1
  __int128 v296; // xmm1
  __int128 v297; // xmm1
  BYTE *v298; // r9
  unsigned __int64 v299; // r9
  __int64 v300; // rbp
  __int64 v301; // rbx
  __int64 v302; // rax
  unsigned __int64 v303; // rcx
  int v304; // eax
  U32 v305; // eax
  U32 v306; // r8d
  __int64 v307; // rbp
  char *v308; // rbx
  char *v309; // r12
  char *v310; // rax
  unsigned __int64 v311; // rax
  signed __int64 v312; // r12
  BYTE *v313; // r14
  BYTE *v314; // rbp
  BYTE *v315; // r15
  unsigned __int64 v316; // r15
  BYTE *v317; // rcx
  char *v318; // rax
  unsigned __int64 v319; // rbp
  __int64 v320; // r9
  unsigned __int64 v321; // rax
  __int128 v322; // xmm1
  __int128 v323; // xmm1
  __int128 v324; // xmm1
  BYTE *v325; // r9
  unsigned __int64 v326; // r9
  __int64 v327; // rdx
  __int64 v328; // rbx
  __int64 v329; // rbp
  unsigned __int64 v330; // rdx
  __int64 v331; // rax
  unsigned __int64 v332; // r12
  seqDef *v333; // rcx
  const BYTE *v334; // r14
  char *v335; // r13
  U32 v336; // ecx
  U32 v337; // ebp
  U32 v338; // r9d
  unsigned __int64 v339; // r11
  __int64 v340; // rax
  char *v341; // rcx
  unsigned __int64 v342; // rdx
  __int64 v343; // rbp
  __int64 v344; // r12
  __int64 v345; // r10
  char *v346; // rbx
  char *v347; // rcx
  char *v348; // r14
  char *v349; // rax
  const BYTE *v350; // r8
  _QWORD *v351; // rbp
  char *v352; // r14
  const BYTE *v353; // r15
  const BYTE *v354; // r12
  unsigned __int64 v355; // rbp
  __int64 v356; // rdx
  const BYTE *v357; // rax
  _DWORD *v358; // rbp
  char *v359; // r14
  unsigned __int64 v360; // rax
  char *v361; // r14
  unsigned __int64 v362; // r13
  BYTE *v363; // rbp
  unsigned __int64 v364; // r8
  BYTE *v365; // rbx
  BYTE *v366; // r12
  unsigned __int64 v367; // r12
  unsigned __int64 v368; // rbx
  __int64 v369; // rax
  unsigned __int64 v370; // rcx
  unsigned __int64 v371; // rdx
  __int64 v372; // r13
  __int128 v373; // xmm1
  __int128 v374; // xmm1
  __int128 v375; // xmm1
  BYTE *v376; // r10
  unsigned __int64 v377; // r10
  __int64 v378; // rax
  __int64 v379; // rdx
  __int64 v380; // rax
  unsigned __int64 v381; // rcx
  unsigned __int64 v382; // rbp
  seqDef *v383; // rbx
  _QWORD *v384; // rcx
  __int64 v385; // r14
  _DWORD *v386; // rdx
  char *v387; // r14
  unsigned __int64 v388; // rcx
  U32 v389; // eax
  const BYTE *v390; // r12
  char *v391; // rcx
  unsigned __int64 v392; // rcx
  const BYTE *v393; // r10
  unsigned __int64 v394; // rcx
  const BYTE *v395; // rdx
  U32 v396; // r13d
  unsigned __int64 v397; // r10
  BYTE *v398; // rdx
  unsigned __int64 v399; // r15
  BYTE *v400; // rax
  BYTE *v401; // rbx
  unsigned __int64 v402; // rbx
  char *v403; // r12
  unsigned __int64 v404; // rax
  __int64 v405; // r8
  unsigned __int64 v406; // rbp
  __int128 v407; // xmm1
  __int128 v408; // xmm1
  __int128 v409; // xmm1
  BYTE *v410; // r8
  unsigned __int64 v411; // r8
  __int64 v412; // rbx
  __int64 v413; // rbp
  __int64 v414; // rax
  unsigned __int64 v415; // rcx
  int v416; // edx
  U32 v417; // ecx
  U32 v418; // r8d
  __int64 v419; // rbx
  char *v420; // r10
  char *v421; // r12
  char *v422; // rbx
  unsigned __int64 v423; // rax
  signed __int64 v424; // r12
  BYTE *v425; // r15
  BYTE *v426; // rbx
  BYTE *v427; // r10
  unsigned __int64 v428; // r10
  BYTE *v429; // rdx
  char *v430; // rbp
  unsigned __int64 v431; // rbx
  __int64 v432; // r14
  unsigned __int64 v433; // rbp
  __int128 v434; // xmm1
  __int128 v435; // xmm1
  __int128 v436; // xmm1
  BYTE *v437; // r10
  unsigned __int64 v438; // r10
  __int64 v439; // rax
  __int64 v440; // rcx
  __int64 v441; // rbx
  unsigned __int64 v442; // rax
  __int64 v443; // rcx
  unsigned __int64 v444; // r12
  seqDef *v445; // rdx
  char *v447; // [rsp+0h] [rbp-B8h]
  char *v448; // [rsp+8h] [rbp-B0h]
  char *v449; // [rsp+8h] [rbp-B0h]
  char *v450; // [rsp+8h] [rbp-B0h]
  char *v451; // [rsp+8h] [rbp-B0h]
  char *v452; // [rsp+10h] [rbp-A8h]
  __int64 dictLimit; // [rsp+10h] [rbp-A8h]
  char *v454; // [rsp+10h] [rbp-A8h]
  __int64 v455; // [rsp+10h] [rbp-A8h]
  const BYTE *v456; // [rsp+18h] [rbp-A0h]
  char *v457; // [rsp+18h] [rbp-A0h]
  const BYTE *v458; // [rsp+18h] [rbp-A0h]
  char *v459; // [rsp+18h] [rbp-A0h]
  unsigned int v460; // [rsp+20h] [rbp-98h]
  unsigned int v461; // [rsp+20h] [rbp-98h]
  unsigned int v462; // [rsp+20h] [rbp-98h]
  unsigned int v463; // [rsp+20h] [rbp-98h]
  U32 *v464; // [rsp+28h] [rbp-90h]
  U32 *hashTable; // [rsp+28h] [rbp-90h]
  U32 *v466; // [rsp+28h] [rbp-90h]
  U32 *v467; // [rsp+28h] [rbp-90h]
  U32 v468; // [rsp+30h] [rbp-88h]
  U32 v469; // [rsp+30h] [rbp-88h]
  U32 v470; // [rsp+30h] [rbp-88h]
  const BYTE *v471; // [rsp+30h] [rbp-88h]
  const BYTE *v472; // [rsp+38h] [rbp-80h]
  const BYTE *v473; // [rsp+38h] [rbp-80h]
  const BYTE *v474; // [rsp+38h] [rbp-80h]
  U32 v475; // [rsp+38h] [rbp-80h]
  char *v476; // [rsp+40h] [rbp-78h]
  _QWORD *v477; // [rsp+40h] [rbp-78h]
  char *v478; // [rsp+40h] [rbp-78h]
  _QWORD *v479; // [rsp+40h] [rbp-78h]
  unsigned int v480; // [rsp+48h] [rbp-70h]
  unsigned int v481; // [rsp+48h] [rbp-70h]
  unsigned int v482; // [rsp+48h] [rbp-70h]
  unsigned int v483; // [rsp+48h] [rbp-70h]
  U32 *v484; // [rsp+50h] [rbp-68h]
  U32 *chainTable; // [rsp+50h] [rbp-68h]
  U32 *v486; // [rsp+50h] [rbp-68h]
  U32 *v487; // [rsp+50h] [rbp-68h]
  unsigned __int64 v488; // [rsp+58h] [rbp-60h]
  unsigned __int64 v489; // [rsp+58h] [rbp-60h]
  unsigned __int64 v490; // [rsp+58h] [rbp-60h]
  char *v491; // [rsp+58h] [rbp-60h]
  __int64 v492; // [rsp+60h] [rbp-58h]
  const BYTE *v493; // [rsp+60h] [rbp-58h]
  __int64 v494; // [rsp+60h] [rbp-58h]
  const BYTE *v495; // [rsp+60h] [rbp-58h]
  int v496; // [rsp+68h] [rbp-50h]
  int v497; // [rsp+68h] [rbp-50h]
  int v498; // [rsp+68h] [rbp-50h]
  int v499; // [rsp+68h] [rbp-50h]
  const BYTE *v500; // [rsp+70h] [rbp-48h]
  const BYTE *v501; // [rsp+78h] [rbp-40h]
  const BYTE *v502; // [rsp+78h] [rbp-40h]
  const BYTE *v503; // [rsp+78h] [rbp-40h]
  U32 v504; // [rsp+84h] [rbp-34h]
  U32 v505; // [rsp+84h] [rbp-34h]

  searchLength = ctx->appliedParams.cParams.searchLength;
  if ( searchLength == 5 )
  {
    base = ctx->base;
    dictLimit = ctx->dictLimit;
    v116 = (char *)src + srcSize;
    v117 = (char *)src + srcSize - 8;
    v6 = ctx->seqStore.rep[1];
    v118 = (char *)src + (&base[dictLimit] == src);
    v473 = &base[dictLimit];
    v119 = (_DWORD)src + (&base[dictLimit] == src) - ((_DWORD)base + dictLimit);
    v120 = 0;
    if ( v6 > v119 )
      v120 = ctx->seqStore.rep[1];
    v121 = ctx->seqStore.rep[0];
    if ( v6 > v119 )
      v6 = 0;
    if ( v121 > v119 )
      v120 = ctx->seqStore.rep[0];
    v505 = v120;
    if ( v121 > v119 )
      v121 = 0;
    v489 = (unsigned __int64)v117;
    v447 = v116;
    if ( v118 >= v117 )
      goto LABEL_443;
    hashTable = ctx->hashTable;
    chainTable = ctx->chainTable;
    v461 = 64 - ctx->appliedParams.cParams.hashLog;
    v481 = 64 - ctx->appliedParams.cParams.chainLog;
    v122 = (unsigned __int64)(v116 - 7);
    v457 = v116 - 3;
    v449 = v116 - 1;
    v502 = base - 1;
    v493 = ctx->base;
    while ( 1 )
    {
      while ( 1 )
      {
        v125 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v118) >> v461;
        v126 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v118) >> v481;
        v127 = hashTable[v125];
        v128 = chainTable[v126];
        chainTable[v126] = (_DWORD)v118 - (_DWORD)base;
        v497 = (_DWORD)v118 - (_DWORD)base;
        hashTable[v125] = (_DWORD)v118 - (_DWORD)base;
        v129 = v118 + 1;
        v477 = v118 + 1;
        if ( v121 )
        {
          if ( *(_DWORD *)&v129[-v121] == *(_DWORD *)(v118 + 1) )
            break;
        }
        if ( (unsigned int)v127 > (unsigned int)dictLimit )
        {
          v133 = &base[v127];
          if ( *(_QWORD *)&base[v127] == *(_QWORD *)v118 )
          {
            v134 = v133 + 8;
            v135 = v118 + 8;
            if ( v122 <= (unsigned __int64)(v118 + 8) )
            {
              v136 = (unsigned __int64)v473;
              if ( v135 < v457 )
                goto LABEL_328;
              goto LABEL_330;
            }
            v136 = (unsigned __int64)v473;
            do
            {
              if ( *v134 != *(_QWORD *)v135 )
              {
                _BitScanForward64(&v170, *v134 ^ *(_QWORD *)v135);
                v135 += v170 >> 3;
                goto LABEL_340;
              }
              v135 += 8;
              ++v134;
            }
            while ( (unsigned __int64)v135 < v122 );
            if ( v135 >= v457 )
              goto LABEL_330;
LABEL_328:
            if ( *(_DWORD *)v134 == *(_DWORD *)v135 )
            {
              v135 += 4;
              v134 = (_QWORD *)((char *)v134 + 4);
            }
LABEL_330:
            if ( v135 < v449 && *(_WORD *)v134 == *(_WORD *)v135 )
            {
              v135 += 2;
              v134 = (_QWORD *)((char *)v134 + 2);
            }
            if ( v135 < v447 && *(_BYTE *)v134 == *v135 )
              ++v135;
LABEL_340:
            v167 = v135 - v118;
            v469 = (_DWORD)v118 - (_DWORD)v133;
            if ( v118 > src )
            {
              --v118;
              v171 = &v502[v127];
              while ( *v118 == *v171 )
              {
                ++v167;
                v172 = v118 - 1;
                if ( v118 > src )
                {
                  --v118;
                  v62 = (unsigned __int64)v171-- <= v136;
                  if ( !v62 )
                    continue;
                }
                goto LABEL_359;
              }
              goto LABEL_360;
            }
            goto LABEL_361;
          }
        }
        if ( (unsigned int)v128 > (unsigned int)dictLimit )
        {
          v137 = &base[v128];
          if ( *(_DWORD *)&base[v128] == *(_DWORD *)v118 )
          {
            v138 = (0xCF1BBCDCB7A56463LL * *v477) >> v461;
            v139 = hashTable[v138];
            hashTable[v138] = v497 + 1;
            if ( (unsigned int)v139 > (unsigned int)dictLimit && (v140 = &base[v139], *(_QWORD *)&base[v139] == *v477) )
            {
              v141 = v140 + 8;
              v142 = v118 + 9;
              if ( v122 <= (unsigned __int64)(v118 + 9) )
              {
LABEL_263:
                if ( v142 < v457 && *v141 == *(_DWORD *)v142 )
                {
                  v142 += 4;
                  ++v141;
                }
                if ( v142 < v449 && *(_WORD *)v141 == *(_WORD *)v142 )
                {
                  v142 += 2;
                  v141 = (_DWORD *)((char *)v141 + 2);
                }
                if ( v142 < v447 && *(_BYTE *)v141 == *v142 )
                  ++v142;
              }
              else
              {
                while ( *(_QWORD *)v141 == *(_QWORD *)v142 )
                {
                  v142 += 8;
                  v141 += 2;
                  if ( (unsigned __int64)v142 >= v122 )
                    goto LABEL_263;
                }
                _BitScanForward64(&v175, *(_QWORD *)v141 ^ *(_QWORD *)v142);
                v142 += v175 >> 3;
              }
              v167 = v142 - (v118 + 9) + 8;
              v469 = (_DWORD)v477 - (_DWORD)v140;
              if ( v477 <= src )
              {
                v124 = v118 + 1;
              }
              else
              {
                v176 = &v502[v139];
                while ( *v118 == *v176 )
                {
                  ++v167;
                  v172 = v118 - 1;
                  if ( v118 > src )
                  {
                    --v118;
                    v62 = v176-- <= v473;
                    if ( !v62 )
                      continue;
                  }
                  goto LABEL_359;
                }
LABEL_360:
                ++v118;
LABEL_361:
                v124 = v118;
              }
            }
            else
            {
              v168 = v137 + 4;
              v169 = v118 + 4;
              if ( v122 <= (unsigned __int64)(v118 + 4) )
              {
LABEL_317:
                if ( v169 < v457 && *v168 == *(_DWORD *)v169 )
                {
                  v169 += 4;
                  ++v168;
                }
                if ( v169 < v449 && *(_WORD *)v168 == *(_WORD *)v169 )
                {
                  v169 += 2;
                  v168 = (_DWORD *)((char *)v168 + 2);
                }
                if ( v169 < v447 && *(_BYTE *)v168 == *v169 )
                  ++v169;
              }
              else
              {
                while ( *(_QWORD *)v168 == *(_QWORD *)v169 )
                {
                  v169 += 8;
                  v168 += 2;
                  if ( (unsigned __int64)v169 >= v122 )
                    goto LABEL_317;
                }
                _BitScanForward64(&v173, *(_QWORD *)v168 ^ *(_QWORD *)v169);
                v169 += v173 >> 3;
              }
              v167 = v169 - v118;
              v469 = (_DWORD)v118 - (_DWORD)v137;
              if ( v118 <= src )
                goto LABEL_361;
              --v118;
              v174 = &v502[v128];
              do
              {
                if ( *v118 != *v174 )
                  goto LABEL_360;
                ++v167;
                v172 = v118 - 1;
                if ( v118 <= src )
                  break;
                --v118;
                v62 = v174-- <= v473;
              }
              while ( !v62 );
LABEL_359:
              v124 = v172 + 1;
            }
            v177 = v124 - (_BYTE *)src;
            lit = ctx->seqStore.lit;
            v179 = (unsigned __int64)&lit[v124 - (_BYTE *)src];
            v180 = lit + 8;
            v181 = lit + 8;
            if ( v179 > (unsigned __int64)(lit + 8) )
              v181 = &lit[v124 - (_BYTE *)src];
            v182 = ((unsigned __int64)(v181 - lit - 1) >> 3) + 1;
            v183 = v124;
            if ( v182 < 4 )
              goto LABEL_376;
            if ( v179 > (unsigned __int64)v180 )
              v180 = &lit[v124 - (_BYTE *)src];
            v184 = (v180 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( lit < (BYTE *)((char *)src + v184 + 8) && src < &lit[v184 + 8] )
            {
LABEL_376:
              v190 = lit + 8;
              if ( v179 > (unsigned __int64)(lit + 8) )
                v190 = (BYTE *)v179;
              v191 = v190 - lit - 1;
              if ( (((unsigned __int8)((unsigned int)v191 >> 3) + 1) & 7) != 0 )
              {
                v192 = 0;
                v193 = 0;
                do
                {
                  *(_QWORD *)&lit[8 * v192] = *((_QWORD *)src + v192);
                  v193 -= 8;
                  ++v192;
                }
                while ( (((unsigned __int8)((unsigned int)v191 >> 3) + 1) & 7) != v192 );
                lit -= v193;
                src = (char *)src - v193;
              }
              if ( v191 >= 0x38 )
              {
                v194 = 0;
                do
                {
                  *(_QWORD *)&lit[v194] = *(_QWORD *)((char *)src + v194);
                  *(_QWORD *)&lit[v194 + 8] = *(_QWORD *)((char *)src + v194 + 8);
                  *(_QWORD *)&lit[v194 + 16] = *(_QWORD *)((char *)src + v194 + 16);
                  *(_QWORD *)&lit[v194 + 24] = *(_QWORD *)((char *)src + v194 + 24);
                  *(_QWORD *)&lit[v194 + 32] = *(_QWORD *)((char *)src + v194 + 32);
                  *(_QWORD *)&lit[v194 + 40] = *(_QWORD *)((char *)src + v194 + 40);
                  *(_QWORD *)&lit[v194 + 48] = *(_QWORD *)((char *)src + v194 + 48);
                  *(_QWORD *)&lit[v194 + 56] = *(_QWORD *)((char *)src + v194 + 56);
                  v195 = (unsigned __int64)&lit[v194 + 64];
                  v194 += 64;
                }
                while ( v195 < v179 );
              }
            }
            else
            {
              v185 = v182 & 0x3FFFFFFFFFFFFFFCLL;
              if ( (v182 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v123 = 0;
                if ( (((unsigned __int8)(((v182 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_373;
              }
              else
              {
                v186 = (((unsigned __int8)(((v182 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v182 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v123 = 0;
                do
                {
                  v187 = *(_OWORD *)((char *)src + 8 * v123 + 16);
                  *(_OWORD *)&lit[8 * v123] = *(_OWORD *)((char *)src + 8 * v123);
                  *(_OWORD *)&lit[8 * v123 + 16] = v187;
                  v188 = *(_OWORD *)((char *)src + 8 * v123 + 48);
                  *(_OWORD *)&lit[8 * v123 + 32] = *(_OWORD *)((char *)src + 8 * v123 + 32);
                  *(_OWORD *)&lit[8 * v123 + 48] = v188;
                  v123 += 8;
                  v186 += 2LL;
                }
                while ( v186 );
                if ( (((unsigned __int8)(((v182 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_373:
                  v189 = *(_OWORD *)((char *)src + 8 * v123 + 16);
                  *(_OWORD *)&lit[8 * v123] = *(_OWORD *)((char *)src + 8 * v123);
                  *(_OWORD *)&lit[8 * v123 + 16] = v189;
                }
              }
              if ( v182 != v185 )
              {
                lit += 8 * v185;
                src = (char *)src + 8 * v185;
                goto LABEL_376;
              }
            }
            v164 = v167 - 3;
            ctx->seqStore.lit += v177;
            if ( v177 <= 0xFFFF )
            {
              sequences = ctx->seqStore.sequences;
            }
            else
            {
              ctx->seqStore.longLengthID = 1;
              sequences = ctx->seqStore.sequences;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v166 = v183;
            sequences->litLength = v177;
            sequences->offset = v469 + 3;
            if ( v164 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v6 = v121;
            v121 = v469;
            goto LABEL_391;
          }
        }
        v118 += ((v118 - (_BYTE *)src) >> 8) + 1;
        if ( (unsigned __int64)v118 >= v489 )
          goto LABEL_443;
      }
      v130 = v118 + 5;
      if ( v122 <= (unsigned __int64)(v118 + 5) )
      {
        v132 = &v118[-v121 + 5];
        v131 = v118 + 5;
        if ( v130 < v457 )
          goto LABEL_276;
        goto LABEL_278;
      }
      v131 = v118 + 5;
      do
      {
        if ( *(_QWORD *)&v131[-v121] != *(_QWORD *)v131 )
        {
          _BitScanForward64(&v143, *(_QWORD *)&v131[-v121] ^ *(_QWORD *)v131);
          v131 += v143 >> 3;
          goto LABEL_286;
        }
        v131 += 8;
      }
      while ( (unsigned __int64)v131 < v122 );
      v132 = &v131[-v121];
      if ( v131 >= v457 )
        goto LABEL_278;
LABEL_276:
      if ( *(_DWORD *)v132 == *(_DWORD *)v131 )
      {
        v131 += 4;
        v132 += 4;
      }
LABEL_278:
      if ( v131 < v449 && *(_WORD *)v132 == *(_WORD *)v131 )
      {
        v131 += 2;
        v132 += 2;
      }
      if ( v131 < v447 && *v132 == *v131 )
        ++v131;
LABEL_286:
      v144 = (char *)(v131 - v130);
      v145 = v129 - (_BYTE *)src;
      v146 = ctx->seqStore.lit;
      v147 = (unsigned __int64)&v146[v129 - (_BYTE *)src];
      v148 = v146 + 8;
      v149 = v146 + 8;
      if ( v147 > (unsigned __int64)(v146 + 8) )
        v149 = (BYTE *)v147;
      v150 = ((unsigned __int64)(v149 - v146 - 1) >> 3) + 1;
      if ( v150 < 4 )
        goto LABEL_300;
      if ( v147 > (unsigned __int64)v148 )
        v148 = (BYTE *)v147;
      v151 = (v148 - v146 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v146 < (BYTE *)((char *)src + v151 + 8) && src < &v146[v151 + 8] )
        goto LABEL_300;
      v152 = v150 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v150 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v154 = 0;
        if ( (((unsigned __int8)(((v150 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_297;
      }
      else
      {
        v153 = (((unsigned __int8)(((v150 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v150 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v154 = 0;
        do
        {
          v155 = *(_OWORD *)((char *)src + 8 * v154 + 16);
          *(_OWORD *)&v146[8 * v154] = *(_OWORD *)((char *)src + 8 * v154);
          *(_OWORD *)&v146[8 * v154 + 16] = v155;
          v156 = *(_OWORD *)((char *)src + 8 * v154 + 48);
          *(_OWORD *)&v146[8 * v154 + 32] = *(_OWORD *)((char *)src + 8 * v154 + 32);
          *(_OWORD *)&v146[8 * v154 + 48] = v156;
          v154 += 8;
          v153 += 2LL;
        }
        while ( v153 );
        if ( (((unsigned __int8)(((v150 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_297:
          v157 = *(_OWORD *)((char *)src + 8 * v154 + 16);
          *(_OWORD *)&v146[8 * v154] = *(_OWORD *)((char *)src + 8 * v154);
          *(_OWORD *)&v146[8 * v154 + 16] = v157;
        }
      }
      if ( v150 != v152 )
      {
        v146 += 8 * v152;
        src = (char *)src + 8 * v152;
LABEL_300:
        v158 = v146 + 8;
        if ( v147 > (unsigned __int64)(v146 + 8) )
          v158 = (BYTE *)v147;
        v159 = v158 - v146 - 1;
        if ( (((unsigned __int8)((unsigned int)v159 >> 3) + 1) & 7) != 0 )
        {
          v160 = 0;
          v161 = 0;
          do
          {
            *(_QWORD *)&v146[8 * v160] = *((_QWORD *)src + v160);
            v161 -= 8;
            ++v160;
          }
          while ( (((unsigned __int8)((unsigned int)v159 >> 3) + 1) & 7) != v160 );
          v146 -= v161;
          src = (char *)src - v161;
        }
        if ( v159 >= 0x38 )
        {
          v162 = 0;
          do
          {
            *(_QWORD *)&v146[v162] = *(_QWORD *)((char *)src + v162);
            *(_QWORD *)&v146[v162 + 8] = *(_QWORD *)((char *)src + v162 + 8);
            *(_QWORD *)&v146[v162 + 16] = *(_QWORD *)((char *)src + v162 + 16);
            *(_QWORD *)&v146[v162 + 24] = *(_QWORD *)((char *)src + v162 + 24);
            *(_QWORD *)&v146[v162 + 32] = *(_QWORD *)((char *)src + v162 + 32);
            *(_QWORD *)&v146[v162 + 40] = *(_QWORD *)((char *)src + v162 + 40);
            *(_QWORD *)&v146[v162 + 48] = *(_QWORD *)((char *)src + v162 + 48);
            *(_QWORD *)&v146[v162 + 56] = *(_QWORD *)((char *)src + v162 + 56);
            v163 = (unsigned __int64)&v146[v162 + 64];
            v162 += 64;
          }
          while ( v163 < v147 );
        }
      }
      v164 = (unsigned __int64)(v144 + 1);
      ctx->seqStore.lit += v145;
      if ( v145 <= 0xFFFF )
      {
        sequences = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        sequences = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v166 = v477;
      v167 = (__int64)(v144 + 4);
      sequences->litLength = v145;
      sequences->offset = 1;
      if ( v164 >= 0x10000 )
      {
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
LABEL_391:
      src = (char *)v166 + v167;
      sequences->matchLength = v164;
      ctx->seqStore.sequences = sequences + 1;
      if ( (unsigned __int64)v166 + v167 <= v489 )
      {
        base = v493;
        chainTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)&v493[v497 + 2]) >> v481] = v497 + 2;
        hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&v493[v497 + 2]) >> v461] = v497 + 2;
        v196 = (_DWORD)src - 2 - (_DWORD)v493;
        chainTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)((char *)src - 2)) >> v481] = v196;
        hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)((char *)src - 2)) >> v461] = v196;
        v197 = v121;
        v198 = v6;
        while ( 2 )
        {
          v121 = v198;
          v198 = v197;
          if ( v121 && *(_DWORD *)src == *(_DWORD *)((char *)src - v121) )
          {
            v200 = (char *)src + 4;
            if ( v122 <= (unsigned __int64)src + 4 )
            {
              v202 = (char *)src - v121 + 4;
              v201 = (char *)src + 4;
              if ( v200 < v457 )
                goto LABEL_406;
              goto LABEL_408;
            }
            v201 = (char *)src + 4;
            do
            {
              if ( *(_QWORD *)&v201[-v121] != *(_QWORD *)v201 )
              {
                _BitScanForward64(&v203, *(_QWORD *)&v201[-v121] ^ *(_QWORD *)v201);
                v201 += v203 >> 3;
                goto LABEL_416;
              }
              v201 += 8;
            }
            while ( (unsigned __int64)v201 < v122 );
            v202 = &v201[-v121];
            if ( v201 >= v457 )
              goto LABEL_408;
LABEL_406:
            if ( *(_DWORD *)v202 == *(_DWORD *)v201 )
            {
              v201 += 4;
              v202 += 4;
            }
LABEL_408:
            if ( v201 < v449 && *(_WORD *)v202 == *(_WORD *)v201 )
            {
              v201 += 2;
              v202 += 2;
            }
            if ( v201 < v447 && *v202 == *v201 )
              ++v201;
LABEL_416:
            v204 = v201 - v200;
            chainTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> v481] = (_DWORD)src - (_DWORD)v493;
            hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)src) >> v461] = (_DWORD)src - (_DWORD)v493;
            v205 = ctx->seqStore.lit;
            v206 = v205 + 8;
            v207 = v205 + 8;
            if ( v205 >= v205 + 8 )
              v207 = ctx->seqStore.lit;
            v208 = ((unsigned __int64)(v207 - v205 - 1) >> 3) + 1;
            v209 = ctx->seqStore.lit;
            v210 = (char *)src;
            if ( v208 < 4 )
              goto LABEL_430;
            if ( v205 > v206 )
              v206 = ctx->seqStore.lit;
            v211 = (v206 - v205 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v205 < (BYTE *)((char *)src + v211 + 8) )
            {
              v209 = ctx->seqStore.lit;
              v210 = (char *)src;
              if ( src < &v205[v211 + 8] )
                goto LABEL_430;
            }
            v212 = v208 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v208 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v199 = 0;
              if ( (((unsigned __int8)(((v208 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_428;
            }
            else
            {
              v213 = (((unsigned __int8)(((v208 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v208 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v199 = 0;
              do
              {
                v214 = *(_OWORD *)((char *)src + 8 * v199 + 16);
                *(_OWORD *)&v205[8 * v199] = *(_OWORD *)((char *)src + 8 * v199);
                *(_OWORD *)&v205[8 * v199 + 16] = v214;
                v215 = *(_OWORD *)((char *)src + 8 * v199 + 48);
                *(_OWORD *)&v205[8 * v199 + 32] = *(_OWORD *)((char *)src + 8 * v199 + 32);
                *(_OWORD *)&v205[8 * v199 + 48] = v215;
                v199 += 8;
                v213 += 2LL;
              }
              while ( v213 );
              if ( (((unsigned __int8)(((v208 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_428;
            }
            v216 = *(_OWORD *)((char *)src + 8 * v199 + 16);
            *(_OWORD *)&v205[8 * v199] = *(_OWORD *)((char *)src + 8 * v199);
            *(_OWORD *)&v205[8 * v199 + 16] = v216;
LABEL_428:
            if ( v208 == v212 )
              goto LABEL_439;
            v209 = &v205[8 * v212];
            v210 = (char *)src + 8 * v212;
LABEL_430:
            v217 = v209 + 8;
            if ( v205 > v209 + 8 )
              v217 = v205;
            v218 = v217 - v209 - 1;
            if ( (((unsigned __int8)((unsigned int)v218 >> 3) + 1) & 7) != 0 )
            {
              v219 = 0;
              v220 = 0;
              do
              {
                *(_QWORD *)&v209[8 * v219] = *(_QWORD *)&v210[8 * v219];
                v220 -= 8;
                ++v219;
              }
              while ( (((unsigned __int8)((unsigned int)v218 >> 3) + 1) & 7) != v219 );
              v209 -= v220;
              v210 -= v220;
            }
            if ( v218 >= 0x38 )
            {
              v221 = 0;
              do
              {
                *(_QWORD *)&v209[v221] = *(_QWORD *)&v210[v221];
                *(_QWORD *)&v209[v221 + 8] = *(_QWORD *)&v210[v221 + 8];
                *(_QWORD *)&v209[v221 + 16] = *(_QWORD *)&v210[v221 + 16];
                *(_QWORD *)&v209[v221 + 24] = *(_QWORD *)&v210[v221 + 24];
                *(_QWORD *)&v209[v221 + 32] = *(_QWORD *)&v210[v221 + 32];
                *(_QWORD *)&v209[v221 + 40] = *(_QWORD *)&v210[v221 + 40];
                *(_QWORD *)&v209[v221 + 48] = *(_QWORD *)&v210[v221 + 48];
                *(_QWORD *)&v209[v221 + 56] = *(_QWORD *)&v210[v221 + 56];
                v222 = (unsigned __int64)&v209[v221 + 64];
                v221 += 64;
              }
              while ( v222 < (unsigned __int64)v205 );
            }
LABEL_439:
            v223 = v204 + 4;
            v224 = v204 + 1;
            v225 = ctx->seqStore.sequences;
            v225->litLength = 0;
            v225->offset = 1;
            if ( v224 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v225 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v225->matchLength = v224;
            ctx->seqStore.sequences = v225 + 1;
            src = (char *)src + v223;
            v197 = v121;
            v6 = v198;
            v118 = (char *)src;
            if ( (unsigned __int64)src <= v489 )
              continue;
            if ( (unsigned __int64)src >= v489 )
            {
LABEL_443:
              v226 = v505;
              if ( !v121 )
                v121 = v505;
              ctx->seqStore.repToConfirm[0] = v121;
              goto LABEL_889;
            }
          }
          else
          {
            v6 = v121;
            v121 = v197;
            v118 = (char *)src;
            if ( (unsigned __int64)src >= v489 )
              goto LABEL_443;
          }
          break;
        }
      }
      else
      {
        v118 = (char *)v166 + v167;
        base = v493;
        if ( (unsigned __int64)src >= v489 )
          goto LABEL_443;
      }
    }
  }
  if ( searchLength == 6 )
  {
    v227 = ctx->base;
    v494 = ctx->dictLimit;
    v447 = (char *)src + srcSize;
    v228 = (char *)src + srcSize - 8;
    v6 = ctx->seqStore.rep[1];
    v229 = (char *)src + (&v227[v494] == src);
    v474 = &v227[v494];
    v230 = (_DWORD)src + (&v227[v494] == src) - ((_DWORD)v227 + v494);
    v231 = 0;
    if ( v6 > v230 )
      v231 = ctx->seqStore.rep[1];
    v10 = ctx->seqStore.rep[0];
    if ( v6 > v230 )
      v6 = 0;
    if ( v10 > v230 )
      v231 = ctx->seqStore.rep[0];
    v504 = v231;
    if ( v10 > v230 )
      v10 = 0;
    v490 = (unsigned __int64)v228;
    if ( v229 >= v228 )
      goto LABEL_665;
    v466 = ctx->hashTable;
    v486 = ctx->chainTable;
    v462 = 64 - ctx->appliedParams.cParams.hashLog;
    v482 = 64 - ctx->appliedParams.cParams.chainLog;
    v232 = (unsigned __int64)(v447 - 7);
    v450 = v447 - 1;
    v503 = v227 - 1;
    v458 = ctx->base;
    v454 = v447 - 3;
    while ( 1 )
    {
LABEL_461:
      v234 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v229) >> v462;
      v235 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)v229) >> v482;
      v236 = v466[v234];
      v237 = v486[v235];
      v486[v235] = (_DWORD)v229 - (_DWORD)v227;
      v466[v234] = (_DWORD)v229 - (_DWORD)v227;
      v238 = v229 + 1;
      if ( !v10 || *(_DWORD *)&v238[-v10] != *(_DWORD *)(v229 + 1) )
      {
        if ( (unsigned int)v236 > (unsigned int)v494 )
        {
          v242 = &v227[v236];
          if ( *(_QWORD *)&v227[v236] == *(_QWORD *)v229 )
          {
            v498 = (_DWORD)v229 - (_DWORD)v227;
            v243 = v242 + 8;
            v244 = v229 + 8;
            if ( v232 <= (unsigned __int64)(v229 + 8) )
            {
              v245 = (unsigned __int64)v474;
              if ( v244 < v454 )
                goto LABEL_542;
              goto LABEL_544;
            }
            v245 = (unsigned __int64)v474;
            do
            {
              if ( *v243 != *(_QWORD *)v244 )
              {
                _BitScanForward64(&v279, *v243 ^ *(_QWORD *)v244);
                v244 += v279 >> 3;
                goto LABEL_564;
              }
              v244 += 8;
              ++v243;
            }
            while ( (unsigned __int64)v244 < v232 );
            if ( v244 >= v454 )
              goto LABEL_544;
LABEL_542:
            if ( *(_DWORD *)v243 == *(_DWORD *)v244 )
            {
              v244 += 4;
              v243 = (_QWORD *)((char *)v243 + 4);
            }
LABEL_544:
            if ( v244 < v450 && *(_WORD *)v243 == *(_WORD *)v244 )
            {
              v244 += 2;
              v243 = (_QWORD *)((char *)v243 + 2);
            }
            if ( v244 < v447 && *(_BYTE *)v243 == *v244 )
              ++v244;
LABEL_564:
            v275 = v244 - v229;
            v470 = (_DWORD)v229 - (_DWORD)v242;
            if ( v229 > src )
            {
              --v229;
              v280 = &v503[v236];
              while ( *v229 == *v280 )
              {
                ++v275;
                v281 = v229 - 1;
                if ( v229 > src )
                {
                  --v229;
                  v62 = (unsigned __int64)v280-- <= v245;
                  if ( !v62 )
                    continue;
                }
                goto LABEL_583;
              }
              goto LABEL_584;
            }
            goto LABEL_585;
          }
        }
        if ( (unsigned int)v237 <= (unsigned int)v494 || (v246 = &v227[v237], *(_DWORD *)&v227[v237] != *(_DWORD *)v229) )
        {
          v229 += ((v229 - (_BYTE *)src) >> 8) + 1;
          if ( (unsigned __int64)v229 >= v490 )
            goto LABEL_665;
          continue;
        }
        v247 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v238) >> v462;
        v248 = v466[v247];
        v466[v247] = (_DWORD)v229 - (_DWORD)v227 + 1;
        v498 = (_DWORD)v229 - (_DWORD)v227;
        if ( (unsigned int)v248 > (unsigned int)v494 && (v249 = &v227[v248], *(_QWORD *)&v227[v248] == *(_QWORD *)v238) )
        {
          v250 = v249 + 8;
          v251 = v229 + 9;
          if ( v232 <= (unsigned __int64)(v229 + 9) )
          {
LABEL_484:
            if ( v251 < v454 && *v250 == *(_DWORD *)v251 )
            {
              v251 += 4;
              ++v250;
            }
            if ( v251 < v450 && *(_WORD *)v250 == *(_WORD *)v251 )
            {
              v251 += 2;
              v250 = (_DWORD *)((char *)v250 + 2);
            }
            if ( v251 < v447 && *(_BYTE *)v250 == *v251 )
              ++v251;
          }
          else
          {
            while ( *(_QWORD *)v250 == *(_QWORD *)v251 )
            {
              v251 += 8;
              v250 += 2;
              if ( (unsigned __int64)v251 >= v232 )
                goto LABEL_484;
            }
            _BitScanForward64(&v284, *(_QWORD *)v250 ^ *(_QWORD *)v251);
            v251 += v284 >> 3;
          }
          v275 = v251 - (v229 + 9) + 8;
          v470 = (_DWORD)v238 - (_DWORD)v249;
          if ( v238 > src )
          {
            v285 = &v503[v248];
            while ( *v229 == *v285 )
            {
              ++v275;
              v281 = v229 - 1;
              if ( v229 > src )
              {
                --v229;
                v62 = v285-- <= v474;
                if ( !v62 )
                  continue;
              }
              goto LABEL_583;
            }
LABEL_584:
            ++v229;
LABEL_585:
            v238 = v229;
          }
        }
        else
        {
          v276 = v246 + 4;
          v277 = v229 + 4;
          if ( v232 <= (unsigned __int64)(v229 + 4) )
          {
            v278 = (unsigned __int64)v474;
            if ( v277 < v454 )
              goto LABEL_554;
            goto LABEL_556;
          }
          v278 = (unsigned __int64)v474;
          do
          {
            if ( *v276 != *(_QWORD *)v277 )
            {
              _BitScanForward64(&v282, *v276 ^ *(_QWORD *)v277);
              v277 += v282 >> 3;
              goto LABEL_571;
            }
            v277 += 8;
            ++v276;
          }
          while ( (unsigned __int64)v277 < v232 );
          if ( v277 >= v454 )
            goto LABEL_556;
LABEL_554:
          if ( *(_DWORD *)v276 == *(_DWORD *)v277 )
          {
            v277 += 4;
            v276 = (_QWORD *)((char *)v276 + 4);
          }
LABEL_556:
          if ( v277 < v450 && *(_WORD *)v276 == *(_WORD *)v277 )
          {
            v277 += 2;
            v276 = (_QWORD *)((char *)v276 + 2);
          }
          if ( v277 < v447 && *(_BYTE *)v276 == *v277 )
            ++v277;
LABEL_571:
          v275 = v277 - v229;
          v470 = (_DWORD)v229 - (_DWORD)v246;
          if ( v229 <= src )
            goto LABEL_585;
          --v229;
          v283 = &v503[v237];
          do
          {
            if ( *v229 != *v283 )
              goto LABEL_584;
            ++v275;
            v281 = v229 - 1;
            if ( v229 <= src )
              break;
            --v229;
            v62 = (unsigned __int64)v283-- <= v278;
          }
          while ( !v62 );
LABEL_583:
          v238 = v281 + 1;
        }
        v478 = v238;
        v286 = v238 - (_BYTE *)src;
        v287 = ctx->seqStore.lit;
        v288 = (unsigned __int64)&v287[v238 - (_BYTE *)src];
        v289 = v287 + 8;
        v290 = v287 + 8;
        if ( v288 > (unsigned __int64)(v287 + 8) )
          v290 = (BYTE *)v288;
        v291 = ((unsigned __int64)(v290 - v287 - 1) >> 3) + 1;
        if ( v291 < 4 )
          goto LABEL_600;
        if ( v288 > (unsigned __int64)v289 )
          v289 = (BYTE *)v288;
        v292 = (v289 - v287 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v287 < (BYTE *)((char *)src + v292 + 8) && src < &v287[v292 + 8] )
        {
LABEL_600:
          v298 = v287 + 8;
          if ( v288 > (unsigned __int64)(v287 + 8) )
            v298 = (BYTE *)v288;
          v299 = v298 - v287 - 1;
          if ( (((unsigned __int8)((unsigned int)v299 >> 3) + 1) & 7) != 0 )
          {
            v300 = 0;
            v301 = 0;
            do
            {
              *(_QWORD *)&v287[8 * v300] = *((_QWORD *)src + v300);
              v301 -= 8;
              ++v300;
            }
            while ( (((unsigned __int8)((unsigned int)v299 >> 3) + 1) & 7) != v300 );
            v287 -= v301;
            src = (char *)src - v301;
          }
          if ( v299 >= 0x38 )
          {
            v302 = 0;
            do
            {
              *(_QWORD *)&v287[v302] = *(_QWORD *)((char *)src + v302);
              *(_QWORD *)&v287[v302 + 8] = *(_QWORD *)((char *)src + v302 + 8);
              *(_QWORD *)&v287[v302 + 16] = *(_QWORD *)((char *)src + v302 + 16);
              *(_QWORD *)&v287[v302 + 24] = *(_QWORD *)((char *)src + v302 + 24);
              *(_QWORD *)&v287[v302 + 32] = *(_QWORD *)((char *)src + v302 + 32);
              *(_QWORD *)&v287[v302 + 40] = *(_QWORD *)((char *)src + v302 + 40);
              *(_QWORD *)&v287[v302 + 48] = *(_QWORD *)((char *)src + v302 + 48);
              *(_QWORD *)&v287[v302 + 56] = *(_QWORD *)((char *)src + v302 + 56);
              v303 = (unsigned __int64)&v287[v302 + 64];
              v302 += 64;
            }
            while ( v303 < v288 );
          }
        }
        else
        {
          v293 = v291 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v291 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v233 = 0;
            if ( (((unsigned __int8)(((v291 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_597;
          }
          else
          {
            v294 = (((unsigned __int8)(((v291 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v291 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v233 = 0;
            do
            {
              v295 = *(_OWORD *)((char *)src + 8 * v233 + 16);
              *(_OWORD *)&v287[8 * v233] = *(_OWORD *)((char *)src + 8 * v233);
              *(_OWORD *)&v287[8 * v233 + 16] = v295;
              v296 = *(_OWORD *)((char *)src + 8 * v233 + 48);
              *(_OWORD *)&v287[8 * v233 + 32] = *(_OWORD *)((char *)src + 8 * v233 + 32);
              *(_OWORD *)&v287[8 * v233 + 48] = v296;
              v233 += 8;
              v294 += 2LL;
            }
            while ( v294 );
            if ( (((unsigned __int8)(((v291 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_597:
              v297 = *(_OWORD *)((char *)src + 8 * v233 + 16);
              *(_OWORD *)&v287[8 * v233] = *(_OWORD *)((char *)src + 8 * v233);
              *(_OWORD *)&v287[8 * v233 + 16] = v297;
            }
          }
          if ( v291 != v293 )
          {
            v287 += 8 * v293;
            src = (char *)src + 8 * v293;
            goto LABEL_600;
          }
        }
        v273 = v275 - 3;
        ctx->seqStore.lit += v286;
        if ( v286 <= 0xFFFF )
        {
          v274 = ctx->seqStore.sequences;
        }
        else
        {
          ctx->seqStore.longLengthID = 1;
          v274 = ctx->seqStore.sequences;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v274 - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        v274->litLength = v286;
        v274->offset = v470 + 3;
        if ( v273 >= 0x10000 )
        {
          ctx->seqStore.longLengthID = 2;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v274 - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        v6 = v10;
        v10 = v470;
        goto LABEL_615;
      }
      v478 = v229 + 1;
      v239 = v229 + 5;
      v498 = (_DWORD)v229 - (_DWORD)v227;
      if ( v232 <= (unsigned __int64)(v229 + 5) )
      {
        v241 = &v229[-v10 + 5];
        v240 = v229 + 5;
        if ( v239 < v454 )
          goto LABEL_497;
        goto LABEL_499;
      }
      v240 = v229 + 5;
      do
      {
        if ( *(_QWORD *)&v240[-v10] != *(_QWORD *)v240 )
        {
          _BitScanForward64(&v252, *(_QWORD *)&v240[-v10] ^ *(_QWORD *)v240);
          v240 += v252 >> 3;
          goto LABEL_507;
        }
        v240 += 8;
      }
      while ( (unsigned __int64)v240 < v232 );
      v241 = &v240[-v10];
      if ( v240 >= v454 )
        goto LABEL_499;
LABEL_497:
      if ( *(_DWORD *)v241 == *(_DWORD *)v240 )
      {
        v240 += 4;
        v241 += 4;
      }
LABEL_499:
      if ( v240 < v450 && *(_WORD *)v241 == *(_WORD *)v240 )
      {
        v240 += 2;
        v241 += 2;
      }
      if ( v240 < v447 && *v241 == *v240 )
        ++v240;
LABEL_507:
      v253 = (char *)(v240 - v239);
      v254 = v478 - (_BYTE *)src;
      v255 = ctx->seqStore.lit;
      v256 = (unsigned __int64)&v255[v478 - (_BYTE *)src];
      v257 = v255 + 8;
      v258 = v255 + 8;
      if ( v256 > (unsigned __int64)(v255 + 8) )
        v258 = &v255[v478 - (_BYTE *)src];
      v259 = ((unsigned __int64)(v258 - v255 - 1) >> 3) + 1;
      if ( v259 < 4 )
        goto LABEL_521;
      if ( v256 > (unsigned __int64)v257 )
        v257 = &v255[v478 - (_BYTE *)src];
      v260 = (v257 - v255 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v255 < (BYTE *)((char *)src + v260 + 8) && src < &v255[v260 + 8] )
        goto LABEL_521;
      v261 = v259 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v259 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v263 = 0;
        if ( (((unsigned __int8)(((v259 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_518;
      }
      else
      {
        v262 = (((unsigned __int8)(((v259 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v259 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v263 = 0;
        do
        {
          v264 = *(_OWORD *)((char *)src + 8 * v263 + 16);
          *(_OWORD *)&v255[8 * v263] = *(_OWORD *)((char *)src + 8 * v263);
          *(_OWORD *)&v255[8 * v263 + 16] = v264;
          v265 = *(_OWORD *)((char *)src + 8 * v263 + 48);
          *(_OWORD *)&v255[8 * v263 + 32] = *(_OWORD *)((char *)src + 8 * v263 + 32);
          *(_OWORD *)&v255[8 * v263 + 48] = v265;
          v263 += 8;
          v262 += 2LL;
        }
        while ( v262 );
        if ( (((unsigned __int8)(((v259 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_518:
          v266 = *(_OWORD *)((char *)src + 8 * v263 + 16);
          *(_OWORD *)&v255[8 * v263] = *(_OWORD *)((char *)src + 8 * v263);
          *(_OWORD *)&v255[8 * v263 + 16] = v266;
        }
      }
      v46 = v259 == v261;
      v227 = v458;
      if ( !v46 )
      {
        v255 += 8 * v261;
        src = (char *)src + 8 * v261;
LABEL_521:
        v267 = v255 + 8;
        if ( v256 > (unsigned __int64)(v255 + 8) )
          v267 = (BYTE *)v256;
        v268 = v267 - v255 - 1;
        if ( (((unsigned __int8)((unsigned int)v268 >> 3) + 1) & 7) != 0 )
        {
          v269 = 0;
          v270 = 0;
          do
          {
            *(_QWORD *)&v255[8 * v269] = *((_QWORD *)src + v269);
            v270 -= 8;
            ++v269;
          }
          while ( (((unsigned __int8)((unsigned int)v268 >> 3) + 1) & 7) != v269 );
          v255 -= v270;
          src = (char *)src - v270;
        }
        v227 = v458;
        if ( v268 >= 0x38 )
        {
          v271 = 0;
          do
          {
            *(_QWORD *)&v255[v271] = *(_QWORD *)((char *)src + v271);
            *(_QWORD *)&v255[v271 + 8] = *(_QWORD *)((char *)src + v271 + 8);
            *(_QWORD *)&v255[v271 + 16] = *(_QWORD *)((char *)src + v271 + 16);
            *(_QWORD *)&v255[v271 + 24] = *(_QWORD *)((char *)src + v271 + 24);
            *(_QWORD *)&v255[v271 + 32] = *(_QWORD *)((char *)src + v271 + 32);
            *(_QWORD *)&v255[v271 + 40] = *(_QWORD *)((char *)src + v271 + 40);
            *(_QWORD *)&v255[v271 + 48] = *(_QWORD *)((char *)src + v271 + 48);
            *(_QWORD *)&v255[v271 + 56] = *(_QWORD *)((char *)src + v271 + 56);
            v272 = (unsigned __int64)&v255[v271 + 64];
            v271 += 64;
          }
          while ( v272 < v256 );
        }
      }
      v273 = (unsigned __int64)(v253 + 1);
      ctx->seqStore.lit += v254;
      if ( v254 <= 0xFFFF )
      {
        v274 = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        v274 = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v274 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v275 = (__int64)(v253 + 4);
      v274->litLength = v254;
      v274->offset = 1;
      if ( v273 >= 0x10000 )
      {
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v274 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
LABEL_615:
      src = &v478[v275];
      v274->matchLength = v273;
      ctx->seqStore.sequences = v274 + 1;
      if ( (unsigned __int64)&v478[v275] > v490 )
        goto LABEL_457;
      v486[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v227[v498 + 2]) >> v482] = v498 + 2;
      v466[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&v227[v498 + 2]) >> v462] = v498 + 2;
      v304 = (_DWORD)src - 2 - (_DWORD)v227;
      v486[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)((char *)src - 2)) >> v482] = v304;
      v466[(0xCF1BBCDCB7A56463LL * *(_QWORD *)((char *)src - 2)) >> v462] = v304;
      v305 = v10;
      v306 = v6;
      while ( 1 )
      {
        v10 = v306;
        v306 = v305;
        if ( !v10 || *(_DWORD *)src != *(_DWORD *)((char *)src - v10) )
          break;
        v308 = (char *)src + 4;
        if ( v232 <= (unsigned __int64)src + 4 )
        {
          v310 = (char *)src - v10 + 4;
          v309 = (char *)src + 4;
          if ( v308 < v454 )
            goto LABEL_628;
          goto LABEL_630;
        }
        v309 = (char *)src + 4;
        do
        {
          if ( *(_QWORD *)&v309[-v10] != *(_QWORD *)v309 )
          {
            _BitScanForward64(&v311, *(_QWORD *)&v309[-v10] ^ *(_QWORD *)v309);
            v309 += v311 >> 3;
            goto LABEL_638;
          }
          v309 += 8;
        }
        while ( (unsigned __int64)v309 < v232 );
        v310 = &v309[-v10];
        if ( v309 >= v454 )
          goto LABEL_630;
LABEL_628:
        if ( *(_DWORD *)v310 == *(_DWORD *)v309 )
        {
          v309 += 4;
          v310 += 4;
        }
LABEL_630:
        if ( v309 < v450 && *(_WORD *)v310 == *(_WORD *)v309 )
        {
          v309 += 2;
          v310 += 2;
        }
        if ( v309 < v447 && *v310 == *v309 )
          ++v309;
LABEL_638:
        v312 = v309 - v308;
        v486[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)src) >> v482] = (_DWORD)src - (_DWORD)v227;
        v466[(0xCF1BBCDCB7A56463LL * *(_QWORD *)src) >> v462] = (_DWORD)src - (_DWORD)v227;
        v313 = ctx->seqStore.lit;
        v314 = v313 + 8;
        v315 = v313 + 8;
        if ( v313 >= v313 + 8 )
          v315 = ctx->seqStore.lit;
        v316 = ((unsigned __int64)(v315 - v313 - 1) >> 3) + 1;
        v317 = ctx->seqStore.lit;
        v318 = (char *)src;
        if ( v316 < 4 )
          goto LABEL_652;
        if ( v313 > v314 )
          v314 = ctx->seqStore.lit;
        v319 = (v314 - v313 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v313 < (BYTE *)((char *)src + v319 + 8) )
        {
          v317 = ctx->seqStore.lit;
          v318 = (char *)src;
          if ( src < &v313[v319 + 8] )
            goto LABEL_652;
        }
        v320 = v316 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v316 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v307 = 0;
          if ( (((unsigned __int8)(((v316 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_649;
        }
        else
        {
          v321 = (((unsigned __int8)(((v316 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v316 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v307 = 0;
          do
          {
            v322 = *(_OWORD *)((char *)src + 8 * v307 + 16);
            *(_OWORD *)&v313[8 * v307] = *(_OWORD *)((char *)src + 8 * v307);
            *(_OWORD *)&v313[8 * v307 + 16] = v322;
            v323 = *(_OWORD *)((char *)src + 8 * v307 + 48);
            *(_OWORD *)&v313[8 * v307 + 32] = *(_OWORD *)((char *)src + 8 * v307 + 32);
            *(_OWORD *)&v313[8 * v307 + 48] = v323;
            v307 += 8;
            v321 += 2LL;
          }
          while ( v321 );
          if ( (((unsigned __int8)(((v316 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_649:
            v324 = *(_OWORD *)((char *)src + 8 * v307 + 16);
            *(_OWORD *)&v313[8 * v307] = *(_OWORD *)((char *)src + 8 * v307);
            *(_OWORD *)&v313[8 * v307 + 16] = v324;
          }
        }
        if ( v316 != v320 )
        {
          v317 = &v313[8 * v320];
          v318 = (char *)src + 8 * v320;
LABEL_652:
          v325 = v317 + 8;
          if ( v313 > v317 + 8 )
            v325 = v313;
          v326 = v325 - v317 - 1;
          if ( (((unsigned __int8)((unsigned int)v326 >> 3) + 1) & 7) != 0 )
          {
            v327 = 0;
            v328 = 0;
            do
            {
              *(_QWORD *)&v317[8 * v327] = *(_QWORD *)&v318[8 * v327];
              v328 -= 8;
              ++v327;
            }
            while ( (((unsigned __int8)((unsigned int)v326 >> 3) + 1) & 7) != v327 );
            v317 -= v328;
            v318 -= v328;
          }
          if ( v326 >= 0x38 )
          {
            v329 = 0;
            do
            {
              *(_QWORD *)&v317[v329] = *(_QWORD *)&v318[v329];
              *(_QWORD *)&v317[v329 + 8] = *(_QWORD *)&v318[v329 + 8];
              *(_QWORD *)&v317[v329 + 16] = *(_QWORD *)&v318[v329 + 16];
              *(_QWORD *)&v317[v329 + 24] = *(_QWORD *)&v318[v329 + 24];
              *(_QWORD *)&v317[v329 + 32] = *(_QWORD *)&v318[v329 + 32];
              *(_QWORD *)&v317[v329 + 40] = *(_QWORD *)&v318[v329 + 40];
              *(_QWORD *)&v317[v329 + 48] = *(_QWORD *)&v318[v329 + 48];
              *(_QWORD *)&v317[v329 + 56] = *(_QWORD *)&v318[v329 + 56];
              v330 = (unsigned __int64)&v317[v329 + 64];
              v329 += 64;
            }
            while ( v330 < (unsigned __int64)v313 );
          }
        }
        v331 = v312 + 4;
        v332 = v312 + 1;
        v333 = ctx->seqStore.sequences;
        v333->litLength = 0;
        v333->offset = 1;
        if ( v332 >= 0x10000 )
        {
          ctx->seqStore.longLengthID = 2;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v333 - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        v333->matchLength = v332;
        ctx->seqStore.sequences = v333 + 1;
        src = (char *)src + v331;
        v305 = v10;
        v6 = v306;
        v229 = (char *)src;
        v227 = v458;
        if ( (unsigned __int64)src > v490 )
        {
          if ( (unsigned __int64)src >= v490 )
            goto LABEL_665;
          goto LABEL_461;
        }
      }
      v6 = v10;
      v10 = v305;
LABEL_457:
      v229 = (char *)src;
      if ( (unsigned __int64)src >= v490 )
        goto LABEL_665;
    }
  }
  if ( searchLength != 7 )
  {
    v334 = ctx->base;
    v455 = ctx->dictLimit;
    v447 = (char *)src + srcSize;
    v6 = ctx->seqStore.rep[1];
    v335 = (char *)src + (&v334[v455] == src);
    v495 = &v334[v455];
    v336 = (_DWORD)src + (v495 == src) - (_DWORD)v495;
    v337 = 0;
    if ( v6 > v336 )
      v337 = ctx->seqStore.rep[1];
    v338 = ctx->seqStore.rep[0];
    if ( v6 > v336 )
      v6 = 0;
    if ( v338 > v336 )
      v337 = ctx->seqStore.rep[0];
    v475 = v337;
    if ( v338 > v336 )
      v338 = 0;
    v491 = (char *)src + srcSize - 8;
    if ( v335 >= v491 )
      goto LABEL_886;
    v467 = ctx->hashTable;
    v487 = ctx->chainTable;
    v483 = 32 - ctx->appliedParams.cParams.chainLog;
    v339 = (unsigned __int64)(v447 - 7);
    v459 = v447 - 3;
    v451 = v447 - 1;
    v471 = v334 - 1;
    v500 = ctx->base;
    v463 = 64 - ctx->appliedParams.cParams.hashLog;
    while ( 1 )
    {
      while ( 1 )
      {
        v342 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v335) >> v463;
        v343 = (-1640531535 * (unsigned int)*(_QWORD *)v335) >> v483;
        v344 = v467[v342];
        v345 = v487[v343];
        v487[v343] = (_DWORD)v335 - (_DWORD)v334;
        v499 = (_DWORD)v335 - (_DWORD)v334;
        v467[v342] = (_DWORD)v335 - (_DWORD)v334;
        v346 = v335 + 1;
        v479 = v335 + 1;
        if ( v338 )
        {
          if ( *(_DWORD *)&v346[-v338] == *(_DWORD *)(v335 + 1) )
            break;
        }
        if ( (unsigned int)v344 > (unsigned int)v455 )
        {
          v350 = &v334[v344];
          if ( *(_QWORD *)&v334[v344] == *(_QWORD *)v335 )
          {
            v351 = v350 + 8;
            v352 = v335 + 8;
            if ( v339 <= (unsigned __int64)(v335 + 8) )
            {
              v353 = v495;
              if ( v352 < v459 )
                goto LABEL_771;
              goto LABEL_773;
            }
            v353 = v495;
            do
            {
              if ( *v351 != *(_QWORD *)v352 )
              {
                _BitScanForward64(&v388, *v351 ^ *(_QWORD *)v352);
                v352 += v388 >> 3;
                goto LABEL_783;
              }
              v352 += 8;
              ++v351;
            }
            while ( (unsigned __int64)v352 < v339 );
            if ( v352 >= v459 )
              goto LABEL_773;
LABEL_771:
            if ( *(_DWORD *)v351 == *(_DWORD *)v352 )
            {
              v352 += 4;
              v351 = (_QWORD *)((char *)v351 + 4);
            }
LABEL_773:
            if ( v352 < v451 && *(_WORD *)v351 == *(_WORD *)v352 )
            {
              v352 += 2;
              v351 = (_QWORD *)((char *)v351 + 2);
            }
            if ( v352 < v447 && *(_BYTE *)v351 == *v352 )
              ++v352;
LABEL_783:
            v385 = v352 - v335;
            v389 = (_DWORD)v335 - (_DWORD)v350;
            if ( v335 > src )
            {
              --v335;
              v390 = &v471[v344];
              while ( *v335 == *v390 )
              {
                ++v385;
                v391 = v335 - 1;
                if ( v335 > src )
                {
                  --v335;
                  v62 = v390-- <= v353;
                  if ( !v62 )
                    continue;
                }
                goto LABEL_802;
              }
              goto LABEL_803;
            }
            goto LABEL_804;
          }
        }
        if ( (unsigned int)v345 > (unsigned int)v455 )
        {
          v354 = &v334[v345];
          if ( *(_DWORD *)&v334[v345] == *(_DWORD *)v335 )
          {
            v355 = (0xCF1BBCDCB7A56463LL * *v479) >> v463;
            v356 = v467[v355];
            v467[v355] = v499 + 1;
            if ( (unsigned int)v356 > (unsigned int)v455 && (v357 = &v334[v356], *(_QWORD *)&v334[v356] == *v479) )
            {
              v358 = v357 + 8;
              v359 = v335 + 9;
              if ( v339 <= (unsigned __int64)(v335 + 9) )
              {
LABEL_706:
                if ( v359 < v459 && *v358 == *(_DWORD *)v359 )
                {
                  v359 += 4;
                  ++v358;
                }
                if ( v359 < v451 && *(_WORD *)v358 == *(_WORD *)v359 )
                {
                  v359 += 2;
                  v358 = (_DWORD *)((char *)v358 + 2);
                }
                if ( v359 < v447 && *(_BYTE *)v358 == *v359 )
                  ++v359;
              }
              else
              {
                while ( *(_QWORD *)v358 == *(_QWORD *)v359 )
                {
                  v359 += 8;
                  v358 += 2;
                  if ( (unsigned __int64)v359 >= v339 )
                    goto LABEL_706;
                }
                _BitScanForward64(&v394, *(_QWORD *)v358 ^ *(_QWORD *)v359);
                v359 += v394 >> 3;
              }
              v385 = v359 - (v335 + 9) + 8;
              v389 = (_DWORD)v479 - (_DWORD)v357;
              if ( v479 <= src )
              {
                v341 = v335 + 1;
              }
              else
              {
                v395 = &v471[v356];
                while ( *v335 == *v395 )
                {
                  ++v385;
                  v391 = v335 - 1;
                  if ( v335 > src )
                  {
                    --v335;
                    v62 = v395-- <= v495;
                    if ( !v62 )
                      continue;
                  }
                  goto LABEL_802;
                }
LABEL_803:
                ++v335;
LABEL_804:
                v341 = v335;
              }
            }
            else
            {
              v386 = v354 + 4;
              v387 = v335 + 4;
              if ( v339 <= (unsigned __int64)(v335 + 4) )
              {
LABEL_760:
                if ( v387 < v459 && *v386 == *(_DWORD *)v387 )
                {
                  v387 += 4;
                  ++v386;
                }
                if ( v387 < v451 && *(_WORD *)v386 == *(_WORD *)v387 )
                {
                  v387 += 2;
                  v386 = (_DWORD *)((char *)v386 + 2);
                }
                if ( v387 < v447 && *(_BYTE *)v386 == *v387 )
                  ++v387;
              }
              else
              {
                while ( *(_QWORD *)v386 == *(_QWORD *)v387 )
                {
                  v387 += 8;
                  v386 += 2;
                  if ( (unsigned __int64)v387 >= v339 )
                    goto LABEL_760;
                }
                _BitScanForward64(&v392, *(_QWORD *)v386 ^ *(_QWORD *)v387);
                v387 += v392 >> 3;
              }
              v385 = v387 - v335;
              v389 = (_DWORD)v335 - (_DWORD)v354;
              if ( v335 <= src )
                goto LABEL_804;
              --v335;
              v393 = &v471[v345];
              do
              {
                if ( *v335 != *v393 )
                  goto LABEL_803;
                ++v385;
                v391 = v335 - 1;
                if ( v335 <= src )
                  break;
                --v335;
                v62 = v393-- <= v495;
              }
              while ( !v62 );
LABEL_802:
              v341 = v391 + 1;
            }
            v396 = v389;
            v397 = v341 - (_BYTE *)src;
            v398 = ctx->seqStore.lit;
            v399 = (unsigned __int64)&v398[v341 - (_BYTE *)src];
            v400 = v398 + 8;
            v401 = v398 + 8;
            if ( v399 > (unsigned __int64)(v398 + 8) )
              v401 = &v398[v341 - (_BYTE *)src];
            v402 = ((unsigned __int64)(v401 - v398 - 1) >> 3) + 1;
            v403 = v341;
            if ( v402 < 4 )
              goto LABEL_819;
            if ( v399 > (unsigned __int64)v400 )
              v400 = &v398[v341 - (_BYTE *)src];
            v404 = (v400 - v398 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v398 < (BYTE *)((char *)src + v404 + 8) && src < &v398[v404 + 8] )
            {
LABEL_819:
              v410 = v398 + 8;
              if ( v399 > (unsigned __int64)(v398 + 8) )
                v410 = (BYTE *)v399;
              v411 = v410 - v398 - 1;
              if ( (((unsigned __int8)((unsigned int)v411 >> 3) + 1) & 7) != 0 )
              {
                v412 = 0;
                v413 = 0;
                do
                {
                  *(_QWORD *)&v398[8 * v412] = *((_QWORD *)src + v412);
                  v413 -= 8;
                  ++v412;
                }
                while ( (((unsigned __int8)((unsigned int)v411 >> 3) + 1) & 7) != v412 );
                v398 -= v413;
                src = (char *)src - v413;
              }
              if ( v411 >= 0x38 )
              {
                v414 = 0;
                do
                {
                  *(_QWORD *)&v398[v414] = *(_QWORD *)((char *)src + v414);
                  *(_QWORD *)&v398[v414 + 8] = *(_QWORD *)((char *)src + v414 + 8);
                  *(_QWORD *)&v398[v414 + 16] = *(_QWORD *)((char *)src + v414 + 16);
                  *(_QWORD *)&v398[v414 + 24] = *(_QWORD *)((char *)src + v414 + 24);
                  *(_QWORD *)&v398[v414 + 32] = *(_QWORD *)((char *)src + v414 + 32);
                  *(_QWORD *)&v398[v414 + 40] = *(_QWORD *)((char *)src + v414 + 40);
                  *(_QWORD *)&v398[v414 + 48] = *(_QWORD *)((char *)src + v414 + 48);
                  *(_QWORD *)&v398[v414 + 56] = *(_QWORD *)((char *)src + v414 + 56);
                  v415 = (unsigned __int64)&v398[v414 + 64];
                  v414 += 64;
                }
                while ( v415 < v399 );
              }
            }
            else
            {
              v405 = v402 & 0x3FFFFFFFFFFFFFFCLL;
              if ( (v402 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v340 = 0;
                if ( (((unsigned __int8)(((v402 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_816;
              }
              else
              {
                v406 = (((unsigned __int8)(((v402 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v402 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v340 = 0;
                do
                {
                  v407 = *(_OWORD *)((char *)src + 8 * v340 + 16);
                  *(_OWORD *)&v398[8 * v340] = *(_OWORD *)((char *)src + 8 * v340);
                  *(_OWORD *)&v398[8 * v340 + 16] = v407;
                  v408 = *(_OWORD *)((char *)src + 8 * v340 + 48);
                  *(_OWORD *)&v398[8 * v340 + 32] = *(_OWORD *)((char *)src + 8 * v340 + 32);
                  *(_OWORD *)&v398[8 * v340 + 48] = v408;
                  v340 += 8;
                  v406 += 2LL;
                }
                while ( v406 );
                if ( (((unsigned __int8)(((v402 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_816:
                  v409 = *(_OWORD *)((char *)src + 8 * v340 + 16);
                  *(_OWORD *)&v398[8 * v340] = *(_OWORD *)((char *)src + 8 * v340);
                  *(_OWORD *)&v398[8 * v340 + 16] = v409;
                }
              }
              if ( v402 != v405 )
              {
                v398 += 8 * v405;
                src = (char *)src + 8 * v405;
                goto LABEL_819;
              }
            }
            v382 = v385 - 3;
            ctx->seqStore.lit += v397;
            if ( v397 <= 0xFFFF )
            {
              v383 = ctx->seqStore.sequences;
            }
            else
            {
              ctx->seqStore.longLengthID = 1;
              v383 = ctx->seqStore.sequences;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v383 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v384 = v403;
            v383->litLength = v397;
            v383->offset = v396 + 3;
            if ( v382 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v383 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v6 = v338;
            v338 = v396;
            goto LABEL_834;
          }
        }
        v335 += ((v335 - (_BYTE *)src) >> 8) + 1;
        if ( v335 >= v491 )
          goto LABEL_886;
      }
      v347 = v335 + 5;
      if ( v339 <= (unsigned __int64)(v335 + 5) )
      {
        v349 = &v335[5LL - v338];
        v348 = v335 + 5;
        if ( v347 < v459 )
          goto LABEL_719;
        goto LABEL_721;
      }
      v348 = v335 + 5;
      do
      {
        if ( *(_QWORD *)&v348[-v338] != *(_QWORD *)v348 )
        {
          _BitScanForward64(&v360, *(_QWORD *)&v348[-v338] ^ *(_QWORD *)v348);
          v348 += v360 >> 3;
          goto LABEL_729;
        }
        v348 += 8;
      }
      while ( (unsigned __int64)v348 < v339 );
      v349 = &v348[-v338];
      if ( v348 >= v459 )
        goto LABEL_721;
LABEL_719:
      if ( *(_DWORD *)v349 == *(_DWORD *)v348 )
      {
        v348 += 4;
        v349 += 4;
      }
LABEL_721:
      if ( v348 < v451 && *(_WORD *)v349 == *(_WORD *)v348 )
      {
        v348 += 2;
        v349 += 2;
      }
      if ( v348 < v447 && *v349 == *v348 )
        ++v348;
LABEL_729:
      v361 = (char *)(v348 - v347);
      v362 = v346 - (_BYTE *)src;
      v363 = ctx->seqStore.lit;
      v364 = (unsigned __int64)&v363[v346 - (_BYTE *)src];
      v365 = v363 + 8;
      v366 = v363 + 8;
      if ( v364 > (unsigned __int64)(v363 + 8) )
        v366 = (BYTE *)v364;
      v367 = ((unsigned __int64)(v366 - v363 - 1) >> 3) + 1;
      if ( v367 < 4 )
        goto LABEL_743;
      if ( v364 > (unsigned __int64)v365 )
        v365 = (BYTE *)v364;
      v368 = (v365 - v363 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v363 < (BYTE *)((char *)src + v368 + 8) && src < &v363[v368 + 8] )
        goto LABEL_743;
      v369 = v367 & 0x3FFFFFFFFFFFFFFCLL;
      v370 = v362;
      if ( (v367 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v372 = 0;
        if ( (((unsigned __int8)(((v367 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_740;
      }
      else
      {
        v371 = (((unsigned __int8)(((v367 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v367 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v372 = 0;
        do
        {
          v373 = *(_OWORD *)((char *)src + 8 * v372 + 16);
          *(_OWORD *)&v363[8 * v372] = *(_OWORD *)((char *)src + 8 * v372);
          *(_OWORD *)&v363[8 * v372 + 16] = v373;
          v374 = *(_OWORD *)((char *)src + 8 * v372 + 48);
          *(_OWORD *)&v363[8 * v372 + 32] = *(_OWORD *)((char *)src + 8 * v372 + 32);
          *(_OWORD *)&v363[8 * v372 + 48] = v374;
          v372 += 8;
          v371 += 2LL;
        }
        while ( v371 );
        if ( (((unsigned __int8)(((v367 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_740:
          v375 = *(_OWORD *)((char *)src + 8 * v372 + 16);
          *(_OWORD *)&v363[8 * v372] = *(_OWORD *)((char *)src + 8 * v372);
          *(_OWORD *)&v363[8 * v372 + 16] = v375;
        }
      }
      v362 = v370;
      if ( v367 != v369 )
      {
        v363 += 8 * v369;
        src = (char *)src + 8 * v369;
LABEL_743:
        v376 = v363 + 8;
        if ( v364 > (unsigned __int64)(v363 + 8) )
          v376 = (BYTE *)v364;
        v377 = v376 - v363 - 1;
        if ( (((unsigned __int8)((unsigned int)v377 >> 3) + 1) & 7) != 0 )
        {
          v378 = 0;
          v379 = 0;
          do
          {
            *(_QWORD *)&v363[8 * v378] = *((_QWORD *)src + v378);
            v379 -= 8;
            ++v378;
          }
          while ( (((unsigned __int8)((unsigned int)v377 >> 3) + 1) & 7) != v378 );
          v363 -= v379;
          src = (char *)src - v379;
        }
        if ( v377 >= 0x38 )
        {
          v380 = 0;
          do
          {
            *(_QWORD *)&v363[v380] = *(_QWORD *)((char *)src + v380);
            *(_QWORD *)&v363[v380 + 8] = *(_QWORD *)((char *)src + v380 + 8);
            *(_QWORD *)&v363[v380 + 16] = *(_QWORD *)((char *)src + v380 + 16);
            *(_QWORD *)&v363[v380 + 24] = *(_QWORD *)((char *)src + v380 + 24);
            *(_QWORD *)&v363[v380 + 32] = *(_QWORD *)((char *)src + v380 + 32);
            *(_QWORD *)&v363[v380 + 40] = *(_QWORD *)((char *)src + v380 + 40);
            *(_QWORD *)&v363[v380 + 48] = *(_QWORD *)((char *)src + v380 + 48);
            *(_QWORD *)&v363[v380 + 56] = *(_QWORD *)((char *)src + v380 + 56);
            v381 = (unsigned __int64)&v363[v380 + 64];
            v380 += 64;
          }
          while ( v381 < v364 );
        }
      }
      v382 = (unsigned __int64)(v361 + 1);
      ctx->seqStore.lit += v362;
      if ( v362 <= 0xFFFF )
      {
        v383 = ctx->seqStore.sequences;
      }
      else
      {
        ctx->seqStore.longLengthID = 1;
        v383 = ctx->seqStore.sequences;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v383 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v384 = v479;
      v385 = (__int64)(v361 + 4);
      v383->litLength = v362;
      v383->offset = 1;
      if ( v382 >= 0x10000 )
      {
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v383 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
LABEL_834:
      src = (char *)v384 + v385;
      v383->matchLength = v382;
      ctx->seqStore.sequences = v383 + 1;
      if ( (char *)v384 + v385 <= v491 )
      {
        v334 = v500;
        v487[(unsigned int)(-1640531535 * *(_DWORD *)&v500[v499 + 2]) >> v483] = v499 + 2;
        v467[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&v500[v499 + 2]) >> v463] = v499 + 2;
        v416 = (_DWORD)src - 2 - (_DWORD)v500;
        v487[(unsigned int)(-1640531535 * *(_DWORD *)((char *)src - 2)) >> v483] = v416;
        v467[(0xCF1BBCDCB7A56463LL * *(_QWORD *)((char *)src - 2)) >> v463] = v416;
        v417 = v338;
        v418 = v6;
        while ( 2 )
        {
          v338 = v418;
          v418 = v417;
          if ( v338 && *(_DWORD *)src == *(_DWORD *)((char *)src - v338) )
          {
            v420 = (char *)src + 4;
            if ( v339 <= (unsigned __int64)src + 4 )
            {
              v422 = (char *)src - v338 + 4;
              v421 = (char *)src + 4;
              if ( v420 < v459 )
                goto LABEL_849;
              goto LABEL_851;
            }
            v421 = (char *)src + 4;
            do
            {
              if ( *(_QWORD *)&v421[-v338] != *(_QWORD *)v421 )
              {
                _BitScanForward64(&v423, *(_QWORD *)&v421[-v338] ^ *(_QWORD *)v421);
                v421 += v423 >> 3;
                goto LABEL_859;
              }
              v421 += 8;
            }
            while ( (unsigned __int64)v421 < v339 );
            v422 = &v421[-v338];
            if ( v421 >= v459 )
              goto LABEL_851;
LABEL_849:
            if ( *(_DWORD *)v422 == *(_DWORD *)v421 )
            {
              v421 += 4;
              v422 += 4;
            }
LABEL_851:
            if ( v421 < v451 && *(_WORD *)v422 == *(_WORD *)v421 )
            {
              v421 += 2;
              v422 += 2;
            }
            if ( v421 < v447 && *v422 == *v421 )
              ++v421;
LABEL_859:
            v424 = v421 - v420;
            v487[(unsigned int)(-1640531535 * *(_DWORD *)src) >> v483] = (_DWORD)src - (_DWORD)v334;
            v467[(0xCF1BBCDCB7A56463LL * *(_QWORD *)src) >> v463] = (_DWORD)src - (_DWORD)v334;
            v425 = ctx->seqStore.lit;
            v426 = v425 + 8;
            v427 = v425 + 8;
            if ( v425 >= v425 + 8 )
              v427 = ctx->seqStore.lit;
            v428 = ((unsigned __int64)(v427 - v425 - 1) >> 3) + 1;
            v429 = ctx->seqStore.lit;
            v430 = (char *)src;
            if ( v428 < 4 )
              goto LABEL_873;
            if ( v425 > v426 )
              v426 = ctx->seqStore.lit;
            v431 = (v426 - v425 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v425 < (BYTE *)((char *)src + v431 + 8) )
            {
              v429 = ctx->seqStore.lit;
              v430 = (char *)src;
              if ( src < &v425[v431 + 8] )
                goto LABEL_873;
            }
            v432 = v428 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v428 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v419 = 0;
              if ( (((unsigned __int8)(((v428 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_871;
            }
            else
            {
              v433 = (((unsigned __int8)(((v428 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v428 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v419 = 0;
              do
              {
                v434 = *(_OWORD *)((char *)src + 8 * v419 + 16);
                *(_OWORD *)&v425[8 * v419] = *(_OWORD *)((char *)src + 8 * v419);
                *(_OWORD *)&v425[8 * v419 + 16] = v434;
                v435 = *(_OWORD *)((char *)src + 8 * v419 + 48);
                *(_OWORD *)&v425[8 * v419 + 32] = *(_OWORD *)((char *)src + 8 * v419 + 32);
                *(_OWORD *)&v425[8 * v419 + 48] = v435;
                v419 += 8;
                v433 += 2LL;
              }
              while ( v433 );
              if ( (((unsigned __int8)(((v428 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_871;
            }
            v436 = *(_OWORD *)((char *)src + 8 * v419 + 16);
            *(_OWORD *)&v425[8 * v419] = *(_OWORD *)((char *)src + 8 * v419);
            *(_OWORD *)&v425[8 * v419 + 16] = v436;
LABEL_871:
            if ( v428 == v432 )
              goto LABEL_882;
            v429 = &v425[8 * v432];
            v430 = (char *)src + 8 * v432;
LABEL_873:
            v437 = v429 + 8;
            if ( v425 > v429 + 8 )
              v437 = v425;
            v438 = v437 - v429 - 1;
            if ( (((unsigned __int8)((unsigned int)v438 >> 3) + 1) & 7) != 0 )
            {
              v439 = 0;
              v440 = 0;
              do
              {
                *(_QWORD *)&v429[8 * v439] = *(_QWORD *)&v430[8 * v439];
                v440 -= 8;
                ++v439;
              }
              while ( (((unsigned __int8)((unsigned int)v438 >> 3) + 1) & 7) != v439 );
              v429 -= v440;
              v430 -= v440;
            }
            if ( v438 >= 0x38 )
            {
              v441 = 0;
              do
              {
                *(_QWORD *)&v429[v441] = *(_QWORD *)&v430[v441];
                *(_QWORD *)&v429[v441 + 8] = *(_QWORD *)&v430[v441 + 8];
                *(_QWORD *)&v429[v441 + 16] = *(_QWORD *)&v430[v441 + 16];
                *(_QWORD *)&v429[v441 + 24] = *(_QWORD *)&v430[v441 + 24];
                *(_QWORD *)&v429[v441 + 32] = *(_QWORD *)&v430[v441 + 32];
                *(_QWORD *)&v429[v441 + 40] = *(_QWORD *)&v430[v441 + 40];
                *(_QWORD *)&v429[v441 + 48] = *(_QWORD *)&v430[v441 + 48];
                *(_QWORD *)&v429[v441 + 56] = *(_QWORD *)&v430[v441 + 56];
                v442 = (unsigned __int64)&v429[v441 + 64];
                v441 += 64;
              }
              while ( v442 < (unsigned __int64)v425 );
            }
LABEL_882:
            v443 = v424 + 4;
            v444 = v424 + 1;
            v445 = ctx->seqStore.sequences;
            v445->litLength = 0;
            v445->offset = 1;
            if ( v444 >= 0x10000 )
            {
              ctx->seqStore.longLengthID = 2;
              ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v445 - (char *)ctx->seqStore.sequencesStart) >> 3;
            }
            v445->matchLength = v444;
            ctx->seqStore.sequences = v445 + 1;
            src = (char *)src + v443;
            v417 = v338;
            v6 = v418;
            v335 = (char *)src;
            v334 = v500;
            if ( src <= v491 )
              continue;
            if ( src >= v491 )
            {
LABEL_886:
              v226 = v475;
              if ( !v338 )
                v338 = v475;
              ctx->seqStore.repToConfirm[0] = v338;
              goto LABEL_889;
            }
          }
          else
          {
            v6 = v338;
            v338 = v417;
            v335 = (char *)src;
            if ( src >= v491 )
              goto LABEL_886;
          }
          break;
        }
      }
      else
      {
        v335 = (char *)v384 + v385;
        v334 = v500;
        if ( src >= v491 )
          goto LABEL_886;
      }
    }
  }
  v4 = ctx->base;
  v492 = ctx->dictLimit;
  v447 = (char *)src + srcSize;
  v5 = (char *)src + srcSize - 8;
  v6 = ctx->seqStore.rep[1];
  v7 = (char *)src + (&v4[v492] == src);
  v472 = &v4[v492];
  v8 = (_DWORD)src + (&v4[v492] == src) - ((_DWORD)v4 + v492);
  v9 = 0;
  if ( v6 > v8 )
    v9 = ctx->seqStore.rep[1];
  v10 = ctx->seqStore.rep[0];
  if ( v6 > v8 )
    v6 = 0;
  if ( v10 > v8 )
    v9 = ctx->seqStore.rep[0];
  v504 = v9;
  if ( v10 > v8 )
    v10 = 0;
  v488 = (unsigned __int64)v5;
  if ( v7 >= v5 )
    goto LABEL_665;
  v464 = ctx->hashTable;
  v484 = ctx->chainTable;
  v460 = 64 - ctx->appliedParams.cParams.hashLog;
  v480 = 64 - ctx->appliedParams.cParams.chainLog;
  v11 = (unsigned __int64)(v447 - 7);
  v448 = v447 - 1;
  v501 = v4 - 1;
  v456 = ctx->base;
  v452 = v447 - 3;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_18:
      v13 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v7) >> v460;
      v14 = (0xCF1BBCDCBFA56300LL * *(_QWORD *)v7) >> v480;
      v15 = v464[v13];
      v16 = v484[v14];
      v484[v14] = (_DWORD)v7 - (_DWORD)v4;
      v464[v13] = (_DWORD)v7 - (_DWORD)v4;
      v17 = v7 + 1;
      if ( v10 && *(_DWORD *)&v17[-v10] == *(_DWORD *)(v7 + 1) )
      {
        v476 = v7 + 1;
        v18 = v7 + 5;
        v496 = (_DWORD)v7 - (_DWORD)v4;
        if ( v11 <= (unsigned __int64)(v7 + 5) )
        {
          v20 = &v7[-v10 + 5];
          v19 = v7 + 5;
          if ( v18 < v452 )
          {
LABEL_54:
            if ( *(_DWORD *)v20 == *(_DWORD *)v19 )
            {
              v19 += 4;
              v20 += 4;
            }
          }
        }
        else
        {
          v19 = v7 + 5;
          do
          {
            if ( *(_QWORD *)&v19[-v10] != *(_QWORD *)v19 )
            {
              _BitScanForward64(&v31, *(_QWORD *)&v19[-v10] ^ *(_QWORD *)v19);
              v19 += v31 >> 3;
              goto LABEL_64;
            }
            v19 += 8;
          }
          while ( (unsigned __int64)v19 < v11 );
          v20 = &v19[-v10];
          if ( v19 < v452 )
            goto LABEL_54;
        }
        if ( v19 < v448 && *(_WORD *)v20 == *(_WORD *)v19 )
        {
          v19 += 2;
          v20 += 2;
        }
        if ( v19 < v447 && *v20 == *v19 )
          ++v19;
LABEL_64:
        v32 = (char *)(v19 - v18);
        v33 = v476 - (_BYTE *)src;
        v34 = ctx->seqStore.lit;
        v35 = (unsigned __int64)&v34[v476 - (_BYTE *)src];
        v36 = v34 + 8;
        v37 = v34 + 8;
        if ( v35 > (unsigned __int64)(v34 + 8) )
          v37 = &v34[v476 - (_BYTE *)src];
        v38 = ((unsigned __int64)(v37 - v34 - 1) >> 3) + 1;
        if ( v38 < 4 )
          goto LABEL_78;
        if ( v35 > (unsigned __int64)v36 )
          v36 = &v34[v476 - (_BYTE *)src];
        v39 = (v36 - v34 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v34 < (BYTE *)((char *)src + v39 + 8) && src < &v34[v39 + 8] )
          goto LABEL_78;
        v40 = v38 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v38 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v42 = 0;
          if ( (((unsigned __int8)(((v38 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_76;
        }
        else
        {
          v41 = (((unsigned __int8)(((v38 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v38 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v42 = 0;
          do
          {
            v43 = *(_OWORD *)((char *)src + 8 * v42 + 16);
            *(_OWORD *)&v34[8 * v42] = *(_OWORD *)((char *)src + 8 * v42);
            *(_OWORD *)&v34[8 * v42 + 16] = v43;
            v44 = *(_OWORD *)((char *)src + 8 * v42 + 48);
            *(_OWORD *)&v34[8 * v42 + 32] = *(_OWORD *)((char *)src + 8 * v42 + 32);
            *(_OWORD *)&v34[8 * v42 + 48] = v44;
            v42 += 8;
            v41 += 2LL;
          }
          while ( v41 );
          if ( (((unsigned __int8)(((v38 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_76;
        }
        v45 = *(_OWORD *)((char *)src + 8 * v42 + 16);
        *(_OWORD *)&v34[8 * v42] = *(_OWORD *)((char *)src + 8 * v42);
        *(_OWORD *)&v34[8 * v42 + 16] = v45;
LABEL_76:
        v46 = v38 == v40;
        v4 = v456;
        if ( v46 )
        {
LABEL_87:
          v53 = (unsigned __int64)(v32 + 1);
          ctx->seqStore.lit += v33;
          if ( v33 <= 0xFFFF )
          {
            v54 = ctx->seqStore.sequences;
          }
          else
          {
            ctx->seqStore.longLengthID = 1;
            v54 = ctx->seqStore.sequences;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v54 - (char *)ctx->seqStore.sequencesStart) >> 3;
          }
          v55 = (__int64)(v32 + 4);
          v54->litLength = v33;
          v54->offset = 1;
          if ( v53 >= 0x10000 )
          {
            ctx->seqStore.longLengthID = 2;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v54 - (char *)ctx->seqStore.sequencesStart) >> 3;
          }
          goto LABEL_172;
        }
        v34 += 8 * v40;
        src = (char *)src + 8 * v40;
LABEL_78:
        v47 = v34 + 8;
        if ( v35 > (unsigned __int64)(v34 + 8) )
          v47 = (BYTE *)v35;
        v48 = v47 - v34 - 1;
        if ( (((unsigned __int8)((unsigned int)v48 >> 3) + 1) & 7) != 0 )
        {
          v49 = 0;
          v50 = 0;
          do
          {
            *(_QWORD *)&v34[8 * v49] = *((_QWORD *)src + v49);
            v50 -= 8;
            ++v49;
          }
          while ( (((unsigned __int8)((unsigned int)v48 >> 3) + 1) & 7) != v49 );
          v34 -= v50;
          src = (char *)src - v50;
        }
        v4 = v456;
        if ( v48 >= 0x38 )
        {
          v51 = 0;
          do
          {
            *(_QWORD *)&v34[v51] = *(_QWORD *)((char *)src + v51);
            *(_QWORD *)&v34[v51 + 8] = *(_QWORD *)((char *)src + v51 + 8);
            *(_QWORD *)&v34[v51 + 16] = *(_QWORD *)((char *)src + v51 + 16);
            *(_QWORD *)&v34[v51 + 24] = *(_QWORD *)((char *)src + v51 + 24);
            *(_QWORD *)&v34[v51 + 32] = *(_QWORD *)((char *)src + v51 + 32);
            *(_QWORD *)&v34[v51 + 40] = *(_QWORD *)((char *)src + v51 + 40);
            *(_QWORD *)&v34[v51 + 48] = *(_QWORD *)((char *)src + v51 + 48);
            *(_QWORD *)&v34[v51 + 56] = *(_QWORD *)((char *)src + v51 + 56);
            v52 = (unsigned __int64)&v34[v51 + 64];
            v51 += 64;
          }
          while ( v52 < v35 );
        }
        goto LABEL_87;
      }
      if ( (unsigned int)v15 > (unsigned int)v492 )
      {
        v21 = &v4[v15];
        if ( *(_QWORD *)&v4[v15] == *(_QWORD *)v7 )
        {
          v496 = (_DWORD)v7 - (_DWORD)v4;
          v22 = v21 + 8;
          v23 = v7 + 8;
          if ( v11 <= (unsigned __int64)(v7 + 8) )
          {
            v24 = (unsigned __int64)v472;
            if ( v23 < v452 )
            {
LABEL_99:
              if ( *v22 == *(_DWORD *)v23 )
              {
                v23 += 4;
                ++v22;
              }
            }
          }
          else
          {
            v24 = (unsigned __int64)v472;
            do
            {
              if ( *(_QWORD *)v22 != *(_QWORD *)v23 )
              {
                _BitScanForward64(&v59, *(_QWORD *)v22 ^ *(_QWORD *)v23);
                v23 += v59 >> 3;
                goto LABEL_121;
              }
              v23 += 8;
              v22 += 2;
            }
            while ( (unsigned __int64)v23 < v11 );
            if ( v23 < v452 )
              goto LABEL_99;
          }
          if ( v23 < v448 && *(_WORD *)v22 == *(_WORD *)v23 )
          {
            v23 += 2;
            v22 = (_DWORD *)((char *)v22 + 2);
          }
          if ( v23 < v447 && *(_BYTE *)v22 == *v23 )
            ++v23;
LABEL_121:
          v55 = v23 - v7;
          v468 = (_DWORD)v7 - (_DWORD)v21;
          if ( v7 <= src )
            goto LABEL_142;
          --v7;
          v60 = &v501[v15];
          while ( *v7 == *v60 )
          {
            ++v55;
            v61 = v7 - 1;
            if ( v7 > src )
            {
              --v7;
              v62 = (unsigned __int64)v60-- <= v24;
              if ( !v62 )
                continue;
            }
            goto LABEL_140;
          }
LABEL_141:
          ++v7;
LABEL_142:
          v17 = v7;
          goto LABEL_143;
        }
      }
      if ( (unsigned int)v16 > (unsigned int)v492 )
      {
        v25 = &v4[v16];
        if ( *(_DWORD *)&v4[v16] == *(_DWORD *)v7 )
          break;
      }
      v7 += ((v7 - (_BYTE *)src) >> 8) + 1;
      if ( (unsigned __int64)v7 >= v488 )
        goto LABEL_665;
    }
    v26 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)v17) >> v460;
    v27 = v464[v26];
    v464[v26] = (_DWORD)v7 - (_DWORD)v4 + 1;
    v496 = (_DWORD)v7 - (_DWORD)v4;
    if ( (unsigned int)v27 <= (unsigned int)v492 || (v28 = &v4[v27], *(_QWORD *)&v4[v27] != *(_QWORD *)v17) )
    {
      v56 = v25 + 4;
      v57 = v7 + 4;
      if ( v11 <= (unsigned __int64)(v7 + 4) )
      {
        v58 = (unsigned __int64)v472;
        if ( v57 < v452 )
        {
LABEL_111:
          if ( *v56 == *(_DWORD *)v57 )
          {
            v57 += 4;
            ++v56;
          }
        }
      }
      else
      {
        v58 = (unsigned __int64)v472;
        do
        {
          if ( *(_QWORD *)v56 != *(_QWORD *)v57 )
          {
            _BitScanForward64(&v63, *(_QWORD *)v56 ^ *(_QWORD *)v57);
            v57 += v63 >> 3;
            goto LABEL_128;
          }
          v57 += 8;
          v56 += 2;
        }
        while ( (unsigned __int64)v57 < v11 );
        if ( v57 < v452 )
          goto LABEL_111;
      }
      if ( v57 < v448 && *(_WORD *)v56 == *(_WORD *)v57 )
      {
        v57 += 2;
        v56 = (_DWORD *)((char *)v56 + 2);
      }
      if ( v57 < v447 && *(_BYTE *)v56 == *v57 )
        ++v57;
LABEL_128:
      v55 = v57 - v7;
      v468 = (_DWORD)v7 - (_DWORD)v25;
      if ( v7 <= src )
        goto LABEL_142;
      --v7;
      v64 = &v501[v16];
      while ( *v7 == *v64 )
      {
        ++v55;
        v61 = v7 - 1;
        if ( v7 > src )
        {
          --v7;
          v62 = (unsigned __int64)v64-- <= v58;
          if ( !v62 )
            continue;
        }
LABEL_140:
        v17 = v61 + 1;
        goto LABEL_143;
      }
      goto LABEL_141;
    }
    v29 = v28 + 8;
    v30 = v7 + 9;
    if ( v11 <= (unsigned __int64)(v7 + 9) )
    {
LABEL_41:
      if ( v30 < v452 && *v29 == *(_DWORD *)v30 )
      {
        v30 += 4;
        ++v29;
      }
      if ( v30 < v448 && *(_WORD *)v29 == *(_WORD *)v30 )
      {
        v30 += 2;
        v29 = (_DWORD *)((char *)v29 + 2);
      }
      if ( v30 < v447 && *(_BYTE *)v29 == *v30 )
        ++v30;
    }
    else
    {
      while ( *(_QWORD *)v29 == *(_QWORD *)v30 )
      {
        v30 += 8;
        v29 += 2;
        if ( (unsigned __int64)v30 >= v11 )
          goto LABEL_41;
      }
      _BitScanForward64(&v65, *(_QWORD *)v29 ^ *(_QWORD *)v30);
      v30 += v65 >> 3;
    }
    v55 = v30 - (v7 + 9) + 8;
    v468 = (_DWORD)v17 - (_DWORD)v28;
    if ( v17 > src )
    {
      v66 = &v501[v27];
      while ( *v7 == *v66 )
      {
        ++v55;
        v61 = v7 - 1;
        if ( v7 > src )
        {
          --v7;
          v62 = v66-- <= v472;
          if ( !v62 )
            continue;
        }
        goto LABEL_140;
      }
      goto LABEL_141;
    }
LABEL_143:
    v476 = v17;
    v67 = v17 - (_BYTE *)src;
    v68 = ctx->seqStore.lit;
    v69 = (unsigned __int64)&v68[v17 - (_BYTE *)src];
    v70 = v68 + 8;
    v71 = v68 + 8;
    if ( v69 > (unsigned __int64)(v68 + 8) )
      v71 = (BYTE *)v69;
    v72 = ((unsigned __int64)(v71 - v68 - 1) >> 3) + 1;
    if ( v72 < 4 )
      goto LABEL_157;
    if ( v69 > (unsigned __int64)v70 )
      v70 = (BYTE *)v69;
    v73 = (v70 - v68 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v68 < (BYTE *)((char *)src + v73 + 8) && src < &v68[v73 + 8] )
      goto LABEL_157;
    v74 = v72 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v72 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v12 = 0;
      if ( (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_154;
    }
    else
    {
      v75 = (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v12 = 0;
      do
      {
        v76 = *(_OWORD *)((char *)src + 8 * v12 + 16);
        *(_OWORD *)&v68[8 * v12] = *(_OWORD *)((char *)src + 8 * v12);
        *(_OWORD *)&v68[8 * v12 + 16] = v76;
        v77 = *(_OWORD *)((char *)src + 8 * v12 + 48);
        *(_OWORD *)&v68[8 * v12 + 32] = *(_OWORD *)((char *)src + 8 * v12 + 32);
        *(_OWORD *)&v68[8 * v12 + 48] = v77;
        v12 += 8;
        v75 += 2LL;
      }
      while ( v75 );
      if ( (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_154:
        v78 = *(_OWORD *)((char *)src + 8 * v12 + 16);
        *(_OWORD *)&v68[8 * v12] = *(_OWORD *)((char *)src + 8 * v12);
        *(_OWORD *)&v68[8 * v12 + 16] = v78;
      }
    }
    if ( v72 != v74 )
    {
      v68 += 8 * v74;
      src = (char *)src + 8 * v74;
LABEL_157:
      v79 = v68 + 8;
      if ( v69 > (unsigned __int64)(v68 + 8) )
        v79 = (BYTE *)v69;
      v80 = v79 - v68 - 1;
      if ( (((unsigned __int8)((unsigned int)v80 >> 3) + 1) & 7) != 0 )
      {
        v81 = 0;
        v82 = 0;
        do
        {
          *(_QWORD *)&v68[8 * v81] = *((_QWORD *)src + v81);
          v82 -= 8;
          ++v81;
        }
        while ( (((unsigned __int8)((unsigned int)v80 >> 3) + 1) & 7) != v81 );
        v68 -= v82;
        src = (char *)src - v82;
      }
      if ( v80 >= 0x38 )
      {
        v83 = 0;
        do
        {
          *(_QWORD *)&v68[v83] = *(_QWORD *)((char *)src + v83);
          *(_QWORD *)&v68[v83 + 8] = *(_QWORD *)((char *)src + v83 + 8);
          *(_QWORD *)&v68[v83 + 16] = *(_QWORD *)((char *)src + v83 + 16);
          *(_QWORD *)&v68[v83 + 24] = *(_QWORD *)((char *)src + v83 + 24);
          *(_QWORD *)&v68[v83 + 32] = *(_QWORD *)((char *)src + v83 + 32);
          *(_QWORD *)&v68[v83 + 40] = *(_QWORD *)((char *)src + v83 + 40);
          *(_QWORD *)&v68[v83 + 48] = *(_QWORD *)((char *)src + v83 + 48);
          *(_QWORD *)&v68[v83 + 56] = *(_QWORD *)((char *)src + v83 + 56);
          v84 = (unsigned __int64)&v68[v83 + 64];
          v83 += 64;
        }
        while ( v84 < v69 );
      }
    }
    v53 = v55 - 3;
    ctx->seqStore.lit += v67;
    if ( v67 <= 0xFFFF )
    {
      v54 = ctx->seqStore.sequences;
    }
    else
    {
      ctx->seqStore.longLengthID = 1;
      v54 = ctx->seqStore.sequences;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v54 - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v54->litLength = v67;
    v54->offset = v468 + 3;
    if ( v53 >= 0x10000 )
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v54 - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v6 = v10;
    v10 = v468;
LABEL_172:
    src = &v476[v55];
    v54->matchLength = v53;
    ctx->seqStore.sequences = v54 + 1;
    if ( (unsigned __int64)&v476[v55] <= v488 )
      break;
    v7 = &v476[v55];
    if ( (unsigned __int64)src >= v488 )
      goto LABEL_665;
  }
  v484[(0xCF1BBCDCBFA56300LL * *(_QWORD *)&v4[v496 + 2]) >> v480] = v496 + 2;
  v464[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&v4[v496 + 2]) >> v460] = v496 + 2;
  v85 = (_DWORD)src - 2 - (_DWORD)v4;
  v484[(0xCF1BBCDCBFA56300LL * *(_QWORD *)((char *)src - 2)) >> v480] = v85;
  v464[(0xCF1BBCDCB7A56463LL * *(_QWORD *)((char *)src - 2)) >> v460] = v85;
  v86 = v10;
  v87 = v6;
  while ( 2 )
  {
    v10 = v87;
    v87 = v86;
    if ( !v10 || *(_DWORD *)src != *(_DWORD *)((char *)src - v10) )
    {
      v6 = v10;
      v10 = v86;
      v7 = (char *)src;
      if ( (unsigned __int64)src < v488 )
        goto LABEL_18;
      goto LABEL_665;
    }
    v89 = (char *)src + 4;
    if ( v11 <= (unsigned __int64)src + 4 )
    {
      v91 = (char *)src - v10 + 4;
      v90 = (char *)src + 4;
      if ( v89 < v452 )
      {
LABEL_187:
        if ( *(_DWORD *)v91 == *(_DWORD *)v90 )
        {
          v90 += 4;
          v91 += 4;
        }
      }
    }
    else
    {
      v90 = (char *)src + 4;
      do
      {
        if ( *(_QWORD *)&v90[-v10] != *(_QWORD *)v90 )
        {
          _BitScanForward64(&v92, *(_QWORD *)&v90[-v10] ^ *(_QWORD *)v90);
          v90 += v92 >> 3;
          goto LABEL_197;
        }
        v90 += 8;
      }
      while ( (unsigned __int64)v90 < v11 );
      v91 = &v90[-v10];
      if ( v90 < v452 )
        goto LABEL_187;
    }
    if ( v90 < v448 && *(_WORD *)v91 == *(_WORD *)v90 )
    {
      v90 += 2;
      v91 += 2;
    }
    if ( v90 < v447 && *v91 == *v90 )
      ++v90;
LABEL_197:
    v93 = v90 - v89;
    v484[(0xCF1BBCDCBFA56300LL * *(_QWORD *)src) >> v480] = (_DWORD)src - (_DWORD)v4;
    v464[(0xCF1BBCDCB7A56463LL * *(_QWORD *)src) >> v460] = (_DWORD)src - (_DWORD)v4;
    v94 = ctx->seqStore.lit;
    v95 = v94 + 8;
    v96 = v94 + 8;
    if ( v94 >= v94 + 8 )
      v96 = ctx->seqStore.lit;
    v97 = ((unsigned __int64)(v96 - v94 - 1) >> 3) + 1;
    v98 = ctx->seqStore.lit;
    v99 = (char *)src;
    if ( v97 < 4 )
      goto LABEL_211;
    if ( v94 > v95 )
      v95 = ctx->seqStore.lit;
    v100 = (v95 - v94 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v94 < (BYTE *)((char *)src + v100 + 8) )
    {
      v98 = ctx->seqStore.lit;
      v99 = (char *)src;
      if ( src < &v94[v100 + 8] )
        goto LABEL_211;
    }
    v101 = v97 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v97 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v88 = 0;
      if ( (((unsigned __int8)(((v97 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_208;
    }
    else
    {
      v102 = (((unsigned __int8)(((v97 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v97 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v88 = 0;
      do
      {
        v103 = *(_OWORD *)((char *)src + 8 * v88 + 16);
        *(_OWORD *)&v94[8 * v88] = *(_OWORD *)((char *)src + 8 * v88);
        *(_OWORD *)&v94[8 * v88 + 16] = v103;
        v104 = *(_OWORD *)((char *)src + 8 * v88 + 48);
        *(_OWORD *)&v94[8 * v88 + 32] = *(_OWORD *)((char *)src + 8 * v88 + 32);
        *(_OWORD *)&v94[8 * v88 + 48] = v104;
        v88 += 8;
        v102 += 2LL;
      }
      while ( v102 );
      if ( (((unsigned __int8)(((v97 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_208:
        v105 = *(_OWORD *)((char *)src + 8 * v88 + 16);
        *(_OWORD *)&v94[8 * v88] = *(_OWORD *)((char *)src + 8 * v88);
        *(_OWORD *)&v94[8 * v88 + 16] = v105;
      }
    }
    if ( v97 == v101 )
      goto LABEL_220;
    v98 = &v94[8 * v101];
    v99 = (char *)src + 8 * v101;
LABEL_211:
    v106 = v98 + 8;
    if ( v94 > v98 + 8 )
      v106 = v94;
    v107 = v106 - v98 - 1;
    if ( (((unsigned __int8)((unsigned int)v107 >> 3) + 1) & 7) != 0 )
    {
      v108 = 0;
      v109 = 0;
      do
      {
        *(_QWORD *)&v98[8 * v108] = *(_QWORD *)&v99[8 * v108];
        v109 -= 8;
        ++v108;
      }
      while ( (((unsigned __int8)((unsigned int)v107 >> 3) + 1) & 7) != v108 );
      v98 -= v109;
      v99 -= v109;
    }
    if ( v107 >= 0x38 )
    {
      v110 = 0;
      do
      {
        *(_QWORD *)&v98[v110] = *(_QWORD *)&v99[v110];
        *(_QWORD *)&v98[v110 + 8] = *(_QWORD *)&v99[v110 + 8];
        *(_QWORD *)&v98[v110 + 16] = *(_QWORD *)&v99[v110 + 16];
        *(_QWORD *)&v98[v110 + 24] = *(_QWORD *)&v99[v110 + 24];
        *(_QWORD *)&v98[v110 + 32] = *(_QWORD *)&v99[v110 + 32];
        *(_QWORD *)&v98[v110 + 40] = *(_QWORD *)&v99[v110 + 40];
        *(_QWORD *)&v98[v110 + 48] = *(_QWORD *)&v99[v110 + 48];
        *(_QWORD *)&v98[v110 + 56] = *(_QWORD *)&v99[v110 + 56];
        v111 = (unsigned __int64)&v98[v110 + 64];
        v110 += 64;
      }
      while ( v111 < (unsigned __int64)v94 );
    }
LABEL_220:
    v112 = v93 + 4;
    v113 = v93 + 1;
    v114 = ctx->seqStore.sequences;
    v114->litLength = 0;
    v114->offset = 1;
    if ( v113 >= 0x10000 )
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v114 - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v114->matchLength = v113;
    ctx->seqStore.sequences = v114 + 1;
    src = (char *)src + v112;
    v86 = v10;
    v6 = v87;
    v7 = (char *)src;
    v4 = v456;
    if ( (unsigned __int64)src <= v488 )
      continue;
    break;
  }
  if ( (unsigned __int64)src < v488 )
    goto LABEL_18;
LABEL_665:
  v226 = v504;
  if ( !v10 )
    v10 = v504;
  ctx->seqStore.repToConfirm[0] = v10;
LABEL_889:
  if ( !v6 )
    v6 = v226;
  ctx->seqStore.repToConfirm[1] = v6;
  return v447 - (_BYTE *)src;
}


// Address: 0x13967e0 | Name: ZSTD_compressBlock_doubleFast_extDict
size_t __fastcall ZSTD_compressBlock_doubleFast_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  U32 searchLength; // ecx

  searchLength = 4;
  if ( ctx->appliedParams.cParams.searchLength - 5 < 3 )
    searchLength = ctx->appliedParams.cParams.searchLength;
  return ZSTD_compressBlock_doubleFast_extDict_generic(ctx, src, srcSize, searchLength);
}


// Address: 0x13b0740 | Name: ZSTD_fillDoubleHashTable
void __fastcall ZSTD_fillDoubleHashTable(ZSTD_CCtx *cctx, const void *end, const U32 mls)
{
  const BYTE *base; // r9
  const BYTE *v4; // rax
  const BYTE *v5; // rsi
  U32 *hashTable; // r11
  U32 *chainTable; // rbx
  unsigned int chainLog; // ecx
  unsigned int v9; // r10d
  U32 v10; // edx
  int v11; // ebp
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi

  base = cctx->base;
  v4 = &base[cctx->nextToUpdate];
  v5 = (const BYTE *)end - 8;
  if ( v4 <= v5 )
  {
    hashTable = cctx->hashTable;
    chainTable = cctx->chainTable;
    chainLog = cctx->appliedParams.cParams.chainLog;
    v9 = 64 - cctx->appliedParams.cParams.hashLog;
    v10 = mls - 5;
    do
    {
      v11 = (_DWORD)v4 - (_DWORD)base;
      switch ( v10 )
      {
        case 0u:
          v12 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 1u:
          v12 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 2u:
          v12 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v4;
          goto LABEL_9;
        case 3u:
          v12 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v4;
LABEL_9:
          v13 = v12 >> (64 - (unsigned __int8)chainLog);
          break;
        default:
          v13 = (unsigned int)(-1640531535 * *(_DWORD *)v4) >> (32 - chainLog);
          break;
      }
      chainTable[v13] = v11;
      hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v4) >> v9] = v11;
      v4 += 3;
    }
    while ( v4 <= v5 );
  }
}


// Address: 0x13b0840 | Name: _ZL45ZSTD_compressBlock_doubleFast_extDict_genericP11ZSTD_CCtx_sPKvmj
size_t __fastcall ZSTD_compressBlock_doubleFast_extDict_generic(
        ZSTD_CCtx *ctx,
        const void *src,
        size_t srcSize,
        const U32 mls)
{
  char *v4; // r10
  BYTE *v5; // rdx
  U32 v6; // ebx
  U32 v7; // r12d
  U32 *hashTable; // r13
  unsigned int chainLog; // r8d
  const BYTE *dictBase; // rbx
  __int64 dictLimit; // rax
  BYTE *v12; // r11
  __int64 v13; // rdi
  __int64 v14; // rbp
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  __int64 v17; // r10
  const BYTE *v18; // rax
  unsigned __int64 v19; // rbp
  const BYTE *v20; // r8
  int v21; // r15d
  __int64 v22; // rax
  const BYTE *v23; // r9
  const BYTE *v24; // r9
  const BYTE *v25; // rbx
  char *v26; // r8
  const BYTE *v27; // r9
  char *v28; // rcx
  const BYTE *v29; // rbp
  char *v30; // rdx
  __int64 v31; // rbx
  const BYTE *v32; // r9
  const BYTE *v33; // r14
  unsigned __int64 v34; // r15
  char *v35; // r12
  char *v36; // rcx
  _DWORD *v37; // rdx
  char *v38; // rbp
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // rax
  __int64 v41; // rbx
  const BYTE *v42; // r12
  const BYTE *v43; // rcx
  const BYTE *v44; // r8
  unsigned __int64 v45; // r9
  char *v46; // r14
  _DWORD *v47; // r10
  char *v48; // rcx
  _DWORD *v49; // rdx
  char *v50; // rbp
  char *v51; // rax
  unsigned __int64 v52; // r8
  const BYTE *v53; // r15
  unsigned __int64 v54; // r8
  char *v55; // r12
  char *v56; // rcx
  _DWORD *v57; // rdx
  char *v58; // rbx
  unsigned __int64 v59; // rax
  signed __int64 v60; // r13
  const BYTE *v61; // rbx
  _DWORD *v62; // rbp
  unsigned __int64 v63; // rax
  signed __int64 v64; // r13
  ZSTD_CCtx *v65; // r12
  const BYTE *v66; // rbx
  _DWORD *v67; // rdx
  unsigned __int64 v68; // rax
  signed __int64 v69; // r13
  unsigned __int64 v70; // rax
  _DWORD *v71; // rbp
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // r8
  BYTE *v74; // rbp
  char *v75; // r14
  BYTE *v76; // rax
  BYTE *v77; // rdx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rax
  __int64 v80; // r9
  unsigned __int64 v81; // rdi
  __int64 v82; // rax
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  BYTE *v86; // rax
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdi
  __int64 v90; // rax
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rdx
  seqDef *sequences; // rbx
  signed __int64 v94; // r13
  U32 v95; // r9d
  U32 v96; // r15d
  unsigned __int64 v97; // rax
  const BYTE *v98; // rdx
  char *v99; // rax
  char *v100; // rsi
  bool v101; // cc
  unsigned __int64 v102; // r9
  unsigned __int64 lit; // rbp
  char *v104; // r14
  char *v105; // rax
  char *v106; // rdx
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // rax
  __int64 v109; // r8
  unsigned __int64 v110; // rdi
  __int64 v111; // rax
  __int128 v112; // xmm1
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  char *v115; // rdx
  unsigned __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rdi
  __int64 v119; // rax
  unsigned __int64 v120; // rcx
  const BYTE *v121; // rdx
  char *v122; // rax
  unsigned __int64 v123; // rax
  signed __int64 v124; // r13
  const BYTE *v125; // rdi
  char *v126; // r8
  unsigned __int64 v127; // rax
  _DWORD *v128; // rdx
  const BYTE *v129; // rax
  char *v130; // rdx
  unsigned __int64 v131; // r8
  unsigned __int64 v132; // rbp
  char *v133; // r14
  char *v134; // rax
  char *v135; // rdx
  unsigned __int64 v136; // rdx
  unsigned __int64 v137; // rax
  __int64 v138; // r9
  unsigned __int64 v139; // rax
  __int128 v140; // xmm1
  __int128 v141; // xmm1
  __int128 v142; // xmm1
  char *v143; // rax
  unsigned __int64 v144; // rax
  __int64 v145; // rcx
  __int64 v146; // rdi
  __int64 v147; // rax
  unsigned __int64 v148; // rcx
  U32 v149; // esi
  U32 *v150; // r10
  char v151; // r13
  unsigned __int64 v152; // rdx
  BYTE *v153; // rax
  unsigned __int64 v154; // rdx
  unsigned __int64 v155; // rdx
  char v156; // cl
  __int64 v157; // rsi
  int v158; // r14d
  __int64 v159; // rax
  const BYTE *v160; // rbx
  const BYTE *v161; // rbx
  char *v162; // r13
  unsigned __int64 v163; // r10
  char *v164; // rbx
  unsigned __int64 v165; // rsi
  _DWORD *v166; // rdx
  _DWORD *v167; // rcx
  unsigned __int64 v168; // rax
  char *v169; // r8
  unsigned __int64 v170; // rax
  _DWORD *v171; // rdx
  BYTE *v172; // rcx
  BYTE *v173; // rax
  BYTE *v174; // rbx
  unsigned __int64 v175; // rbx
  BYTE *v176; // rdx
  BYTE *v177; // rbp
  unsigned __int64 v178; // rax
  __int64 v179; // rax
  unsigned __int64 v180; // rdi
  __int128 v181; // xmm1
  __int128 v182; // xmm1
  __int128 v183; // xmm1
  BYTE *v184; // r10
  unsigned __int64 v185; // r10
  __int64 v186; // rbx
  __int64 v187; // rdi
  __int64 v188; // rax
  unsigned __int64 v189; // rsi
  U16 v190; // cx
  seqDef *v191; // rax
  char *v192; // r8
  unsigned __int64 v193; // rax
  unsigned __int64 v194; // rax
  U32 v197; // [rsp+Ch] [rbp-ECh]
  const BYTE *v198; // [rsp+10h] [rbp-E8h]
  char v199; // [rsp+18h] [rbp-E0h]
  char *v200; // [rsp+20h] [rbp-D8h]
  __int64 v201; // [rsp+28h] [rbp-D0h]
  char *v202; // [rsp+30h] [rbp-C8h]
  BYTE *v203; // [rsp+38h] [rbp-C0h]
  U32 *v204; // [rsp+40h] [rbp-B8h]
  char v205; // [rsp+4Ch] [rbp-ACh]
  char *v206; // [rsp+50h] [rbp-A8h]
  char *v207; // [rsp+58h] [rbp-A0h]
  const BYTE *v208; // [rsp+60h] [rbp-98h]
  unsigned int v209; // [rsp+68h] [rbp-90h]
  U32 v210; // [rsp+70h] [rbp-88h]
  __int64 lowLimit; // [rsp+78h] [rbp-80h]
  int v212; // [rsp+84h] [rbp-74h]
  U32 *chainTable; // [rsp+88h] [rbp-70h]
  const BYTE *base; // [rsp+90h] [rbp-68h]
  const BYTE *v215; // [rsp+98h] [rbp-60h]
  int v216; // [rsp+A0h] [rbp-58h]
  const BYTE *v217; // [rsp+A8h] [rbp-50h]
  const BYTE *v218; // [rsp+B0h] [rbp-48h]
  U32 v219; // [rsp+B8h] [rbp-40h]
  U32 v220; // [rsp+C0h] [rbp-38h]

  v4 = (char *)src + srcSize;
  v5 = (BYTE *)src + srcSize - 8;
  v6 = ctx->seqStore.rep[0];
  v7 = ctx->seqStore.rep[1];
  v200 = v4;
  if ( v5 <= src )
  {
    v12 = (BYTE *)src;
    goto LABEL_391;
  }
  hashTable = ctx->hashTable;
  chainTable = ctx->chainTable;
  chainLog = ctx->appliedParams.cParams.chainLog;
  dictBase = ctx->dictBase;
  lowLimit = ctx->lowLimit;
  v215 = &dictBase[lowLimit];
  dictLimit = ctx->dictLimit;
  base = ctx->base;
  v198 = &base[dictLimit];
  v217 = dictBase;
  v208 = &dictBase[dictLimit];
  v205 = 32 - chainLog;
  v209 = 64 - ctx->appliedParams.cParams.hashLog;
  v6 = ctx->seqStore.rep[0];
  v199 = 64 - chainLog;
  v210 = ctx->dictLimit;
  v212 = dictLimit - 1;
  v202 = v4 - 7;
  v207 = v4 - 3;
  v206 = v4 - 1;
  v12 = (BYTE *)src;
  v220 = mls;
  v203 = v5;
  v204 = hashTable;
  do
  {
    v219 = mls - 5;
    v197 = v6;
    switch ( mls )
    {
      case 5u:
        v14 = *(_QWORD *)src;
        v15 = 0xCF1BBCDCBB000000LL * *(_QWORD *)src;
        goto LABEL_12;
      case 6u:
        v14 = *(_QWORD *)src;
        v15 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)src;
        goto LABEL_12;
      case 7u:
        v14 = *(_QWORD *)src;
        v15 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)src;
        goto LABEL_12;
      case 8u:
        v14 = *(_QWORD *)src;
        v15 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)src;
LABEL_12:
        v16 = v15 >> v199;
        break;
      default:
        v16 = (unsigned int)(-1640531535 * *(_DWORD *)src) >> v205;
        v14 = *(_QWORD *)src;
        break;
    }
    v17 = chainTable[v16];
    v18 = base;
    if ( (unsigned int)v17 < v210 )
      v18 = v217;
    v218 = v18;
    v19 = (0xCF1BBCDCB7A56463LL * v14) >> v209;
    v201 = hashTable[v19];
    v20 = base;
    if ( (unsigned int)v201 < v210 )
      v20 = v217;
    v21 = (_DWORD)src - (_DWORD)base + 1;
    hashTable[v19] = (_DWORD)src - (_DWORD)base;
    v22 = v21 - v6;
    v216 = (_DWORD)src - (_DWORD)base;
    chainTable[v16] = (_DWORD)src - (_DWORD)base;
    v23 = base;
    if ( (unsigned int)v22 < v210 )
      v23 = v217;
    if ( (unsigned int)v22 <= (unsigned int)lowLimit
      || (unsigned int)(v212 - v22) < 3
      || (v24 = &v23[v22], *(_DWORD *)v24 != *(_DWORD *)((char *)src + 1)) )
    {
      v31 = v201;
      if ( (unsigned int)v201 > (unsigned int)lowLimit )
      {
        v32 = &v20[v201];
        if ( *(_QWORD *)&v20[v201] == *(_QWORD *)src )
        {
          v33 = (const BYTE *)v200;
          if ( (unsigned int)v201 < v210 )
            v33 = v208;
          v34 = (unsigned __int64)v198;
          if ( (unsigned int)v201 < v210 )
            v34 = (unsigned __int64)v215;
          v35 = (char *)src + 8;
          v36 = (char *)src + v33 - v32;
          if ( v36 >= v200 )
            v36 = v200;
          v37 = v32 + 8;
          v38 = (char *)src + 8;
          if ( v36 - 7 <= v35 )
          {
LABEL_52:
            if ( v38 < v36 - 3 && *v37 == *(_DWORD *)v38 )
            {
              v38 += 4;
              ++v37;
            }
            if ( v38 < v36 - 1 && *(_WORD *)v37 == *(_WORD *)v38 )
            {
              v38 += 2;
              v37 = (_DWORD *)((char *)v37 + 2);
            }
            if ( v38 < v36 && *(_BYTE *)v37 == *v38 )
              ++v38;
          }
          else
          {
            v38 = (char *)src + 8;
            v37 = v32 + 8;
            while ( *(_QWORD *)v37 == *(_QWORD *)v38 )
            {
              v38 += 8;
              v37 += 2;
              if ( v38 >= v36 - 7 )
                goto LABEL_52;
            }
            _BitScanForward64(&v63, *(_QWORD *)v37 ^ *(_QWORD *)v38);
            v38 += v63 >> 3;
          }
          v64 = v38 - v35;
          if ( &v32[v38 - (_BYTE *)src] == v33 )
          {
            v66 = v198;
            v67 = v38;
            if ( v202 <= v38 )
            {
LABEL_132:
              if ( v67 < (_DWORD *)v207 && *(_DWORD *)v66 == *v67 )
              {
                ++v67;
                v66 += 4;
              }
              v65 = ctx;
              if ( v67 < (_DWORD *)v206 && *(_WORD *)v66 == *(_WORD *)v67 )
              {
                v67 = (_DWORD *)((char *)v67 + 2);
                v66 += 2;
              }
              if ( v67 < (_DWORD *)v200 && *v66 == *(_BYTE *)v67 )
                v67 = (_DWORD *)((char *)v67 + 1);
            }
            else
            {
              v67 = v38;
              v66 = v198;
              while ( *(_QWORD *)v66 == *(_QWORD *)v67 )
              {
                v67 += 2;
                v66 += 8;
                if ( v67 >= (_DWORD *)v202 )
                  goto LABEL_132;
              }
              _BitScanForward64(&v97, *(_QWORD *)v66 ^ *(_QWORD *)v67);
              v67 = (_DWORD *)((char *)v67 + (v97 >> 3));
              v65 = ctx;
            }
            v64 += (char *)v67 - v38;
            v31 = v201;
          }
          else
          {
            v65 = ctx;
          }
          v94 = v64 + 8;
          if ( (unsigned __int64)v32 > v34 && src > v12 )
          {
            v98 = &v20[v31 - 1];
            v99 = (char *)src - 1;
            while ( *v99 == *v98 )
            {
              ++v94;
              v100 = v99 - 1;
              if ( (unsigned __int64)v98 > v34 )
              {
                --v98;
                v101 = v99-- <= (char *)v12;
                if ( !v101 )
                  continue;
              }
              src = v100 + 1;
              goto LABEL_202;
            }
            src = v99 + 1;
          }
LABEL_202:
          v102 = (_BYTE *)src - v12;
          lit = (unsigned __int64)v65->seqStore.lit;
          v104 = (char *)((_BYTE *)src - v12 + lit);
          v105 = (char *)(lit + 8);
          v106 = (char *)(lit + 8);
          if ( (unsigned __int64)v104 > lit + 8 )
            v106 = (char *)((_BYTE *)src - v12 + lit);
          v107 = ((unsigned __int64)&v106[-lit - 1] >> 3) + 1;
          if ( v107 < 4 )
            goto LABEL_216;
          if ( v104 > v105 )
            v105 = (char *)((_BYTE *)src - v12 + lit);
          v108 = (unsigned __int64)&v105[-lit - 1] & 0xFFFFFFFFFFFFFFF8LL;
          if ( lit < (unsigned __int64)&v12[v108 + 8] && (unsigned __int64)v12 < lit + v108 + 8 )
            goto LABEL_216;
          v109 = v107 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v107 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v111 = 0;
            if ( (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_214;
          }
          else
          {
            v110 = (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v111 = 0;
            do
            {
              v112 = *(_OWORD *)&v12[8 * v111 + 16];
              *(_OWORD *)(lit + 8 * v111) = *(_OWORD *)&v12[8 * v111];
              *(_OWORD *)(lit + 8 * v111 + 16) = v112;
              v113 = *(_OWORD *)&v12[8 * v111 + 48];
              *(_OWORD *)(lit + 8 * v111 + 32) = *(_OWORD *)&v12[8 * v111 + 32];
              *(_OWORD *)(lit + 8 * v111 + 48) = v113;
              v111 += 8;
              v110 += 2LL;
            }
            while ( v110 );
            if ( (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
              goto LABEL_214;
          }
          v114 = *(_OWORD *)&v12[8 * v111 + 16];
          *(_OWORD *)(lit + 8 * v111) = *(_OWORD *)&v12[8 * v111];
          *(_OWORD *)(lit + 8 * v111 + 16) = v114;
LABEL_214:
          if ( v107 == v109 )
          {
LABEL_225:
            v96 = v216 - v31;
            v92 = v94 - 3;
            v65->seqStore.lit += v102;
            if ( v102 <= 0xFFFF )
            {
              sequences = v65->seqStore.sequences;
            }
            else
            {
              v65->seqStore.longLengthID = 1;
              sequences = v65->seqStore.sequences;
              v65->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v65->seqStore.sequencesStart) >> 3;
            }
            v52 = (unsigned __int64)v203;
            sequences->litLength = v102;
            sequences->offset = v96 + 3;
            if ( v92 >= 0x10000 )
            {
              v65->seqStore.longLengthID = 2;
              v65->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v65->seqStore.sequencesStart) >> 3;
            }
            v95 = v197;
            goto LABEL_301;
          }
          lit += 8 * v109;
          v12 += 8 * v109;
LABEL_216:
          v115 = (char *)(lit + 8);
          if ( (unsigned __int64)v104 > lit + 8 )
            v115 = v104;
          v116 = (unsigned __int64)&v115[-lit - 1];
          if ( (((unsigned __int8)((unsigned int)v116 >> 3) + 1) & 7) != 0 )
          {
            v117 = 0;
            v118 = 0;
            do
            {
              *(_QWORD *)(lit + 8 * v117) = *(_QWORD *)&v12[8 * v117];
              v118 -= 8;
              ++v117;
            }
            while ( (((unsigned __int8)((unsigned int)v116 >> 3) + 1) & 7) != v117 );
            lit -= v118;
            v12 -= v118;
            LODWORD(v31) = v201;
          }
          if ( v116 >= 0x38 )
          {
            v119 = 0;
            do
            {
              *(_QWORD *)(lit + v119) = *(_QWORD *)&v12[v119];
              *(_QWORD *)(lit + v119 + 8) = *(_QWORD *)&v12[v119 + 8];
              *(_QWORD *)(lit + v119 + 16) = *(_QWORD *)&v12[v119 + 16];
              *(_QWORD *)(lit + v119 + 24) = *(_QWORD *)&v12[v119 + 24];
              *(_QWORD *)(lit + v119 + 32) = *(_QWORD *)&v12[v119 + 32];
              *(_QWORD *)(lit + v119 + 40) = *(_QWORD *)&v12[v119 + 40];
              *(_QWORD *)(lit + v119 + 48) = *(_QWORD *)&v12[v119 + 48];
              *(_QWORD *)(lit + v119 + 56) = *(_QWORD *)&v12[v119 + 56];
              v120 = v119 + lit + 64;
              v119 += 64;
            }
            while ( v120 < (unsigned __int64)v104 );
          }
          goto LABEL_225;
        }
      }
      if ( (unsigned int)v17 <= (unsigned int)lowLimit
        || (v39 = (unsigned __int64)&v218[v17], *(_DWORD *)&v218[v17] != *(_DWORD *)src) )
      {
        src = (char *)src + (((_BYTE *)src - v12) >> 8) + 1;
        v52 = (unsigned __int64)v203;
        v6 = v197;
        goto LABEL_390;
      }
      v40 = (0xCF1BBCDCB7A56463LL * *(_QWORD *)((char *)src + 1)) >> v209;
      v41 = hashTable[v40];
      v42 = base;
      if ( (unsigned int)v41 < v210 )
        v42 = v217;
      hashTable[v40] = v21;
      if ( (unsigned int)v41 > (unsigned int)lowLimit
        && (v43 = &v42[v41], *(_QWORD *)&v42[v41] == *(_QWORD *)((char *)src + 1)) )
      {
        v44 = (const BYTE *)v200;
        if ( (unsigned int)v41 < v210 )
          v44 = v208;
        v45 = (unsigned __int64)v198;
        if ( (unsigned int)v41 < v210 )
          v45 = (unsigned __int64)v215;
        v46 = (char *)src + 9;
        v47 = v43 + 8;
        v48 = (char *)src + v44 - (v43 + 8) + 9;
        if ( v48 >= v200 )
          v48 = v200;
        v49 = v47;
        v50 = (char *)src + 9;
        if ( v48 - 7 <= v46 )
        {
LABEL_78:
          if ( v50 < v48 - 3 && *v49 == *(_DWORD *)v50 )
          {
            v50 += 4;
            ++v49;
          }
          if ( v50 < v48 - 1 && *(_WORD *)v49 == *(_WORD *)v50 )
          {
            v50 += 2;
            v49 = (_DWORD *)((char *)v49 + 2);
          }
          v51 = (char *)src + 1;
          if ( v50 < v48 && *(_BYTE *)v49 == *v50 )
            ++v50;
        }
        else
        {
          v50 = (char *)src + 9;
          v49 = v47;
          while ( *(_QWORD *)v49 == *(_QWORD *)v50 )
          {
            v50 += 8;
            v49 += 2;
            if ( v50 >= v48 - 7 )
              goto LABEL_78;
          }
          _BitScanForward64(&v123, *(_QWORD *)v49 ^ *(_QWORD *)v50);
          v50 += v123 >> 3;
          v51 = (char *)src + 1;
        }
        v124 = v50 - v46;
        if ( (const BYTE *)((char *)v47 + v50 - v46) == v44 )
        {
          v126 = v51;
          v127 = (unsigned __int64)v198;
          v128 = v50;
          if ( v202 <= v50 )
          {
LABEL_250:
            if ( v128 < (_DWORD *)v207 && *(_DWORD *)v127 == *v128 )
            {
              ++v128;
              v127 += 4LL;
            }
            v125 = &v42[v41];
            if ( v128 < (_DWORD *)v206 && *(_WORD *)v127 == *(_WORD *)v128 )
            {
              v128 = (_DWORD *)((char *)v128 + 2);
              v127 += 2LL;
            }
            if ( v128 < (_DWORD *)v200 && *(_BYTE *)v127 == *(_BYTE *)v128 )
              v128 = (_DWORD *)((char *)v128 + 1);
          }
          else
          {
            v128 = v50;
            v127 = (unsigned __int64)v198;
            while ( *(_QWORD *)v127 == *(_QWORD *)v128 )
            {
              v128 += 2;
              v127 += 8LL;
              if ( v128 >= (_DWORD *)v202 )
                goto LABEL_250;
            }
            _BitScanForward64(&v127, *(_QWORD *)v127 ^ *(_QWORD *)v128);
            v128 = (_DWORD *)((char *)v128 + (v127 >> 3));
            v125 = &v42[v41];
          }
          v124 = (char *)v128 - v46;
          v51 = v126;
        }
        else
        {
          v125 = &v42[v41];
        }
        v94 = v124 + 8;
        v96 = v21 - v41;
        if ( (unsigned __int64)v125 <= v45 || v51 <= (char *)v12 )
        {
          src = v51;
          v65 = ctx;
        }
        else
        {
          v129 = &v42[v41 - 1];
          v65 = ctx;
          while ( *(_BYTE *)src == *v129 )
          {
            ++v94;
            v130 = (char *)src - 1;
            if ( (unsigned __int64)v129 > v45 )
            {
              --v129;
              v101 = src <= v12;
              src = (char *)src - 1;
              if ( !v101 )
                continue;
            }
            src = v130 + 1;
            goto LABEL_271;
          }
LABEL_269:
          src = (char *)src + 1;
        }
      }
      else
      {
        v53 = (const BYTE *)v200;
        if ( (unsigned int)v17 < v210 )
          v53 = v208;
        v54 = (unsigned __int64)v198;
        if ( (unsigned int)v17 < v210 )
          v54 = (unsigned __int64)v215;
        v55 = (char *)src + 4;
        v56 = (char *)&v53[(_QWORD)src - v39];
        if ( v56 >= v200 )
          v56 = v200;
        v57 = (_DWORD *)(v39 + 4);
        v58 = (char *)src + 4;
        if ( v56 - 7 <= v55 )
        {
LABEL_99:
          if ( v58 < v56 - 3 && *v57 == *(_DWORD *)v58 )
          {
            v58 += 4;
            ++v57;
          }
          if ( v58 < v56 - 1 && *(_WORD *)v57 == *(_WORD *)v58 )
          {
            v58 += 2;
            v57 = (_DWORD *)((char *)v57 + 2);
          }
          if ( v58 < v56 && *(_BYTE *)v57 == *v58 )
            ++v58;
        }
        else
        {
          v58 = (char *)src + 4;
          v57 = (_DWORD *)(v39 + 4);
          while ( *(_QWORD *)v57 == *(_QWORD *)v58 )
          {
            v58 += 8;
            v57 += 2;
            if ( v58 >= v56 - 7 )
              goto LABEL_99;
          }
          _BitScanForward64(&v68, *(_QWORD *)v57 ^ *(_QWORD *)v58);
          v58 += v68 >> 3;
        }
        v69 = v58 - v55;
        if ( (const BYTE *)(v58 - (_BYTE *)src + v39) == v53 )
        {
          v70 = (unsigned __int64)v198;
          v71 = v58;
          if ( v202 <= v58 )
          {
LABEL_149:
            if ( v71 < (_DWORD *)v207 && *(_DWORD *)v70 == *v71 )
            {
              ++v71;
              v70 += 4LL;
            }
            v65 = ctx;
            if ( v71 < (_DWORD *)v206 && *(_WORD *)v70 == *(_WORD *)v71 )
            {
              v71 = (_DWORD *)((char *)v71 + 2);
              v70 += 2LL;
            }
            if ( v71 < (_DWORD *)v200 && *(_BYTE *)v70 == *(_BYTE *)v71 )
              v71 = (_DWORD *)((char *)v71 + 1);
          }
          else
          {
            v71 = v58;
            v70 = (unsigned __int64)v198;
            while ( *(_QWORD *)v70 == *(_QWORD *)v71 )
            {
              v71 += 2;
              v70 += 8LL;
              if ( v71 >= (_DWORD *)v202 )
                goto LABEL_149;
            }
            _BitScanForward64(&v70, *(_QWORD *)v70 ^ *(_QWORD *)v71);
            v71 = (_DWORD *)((char *)v71 + (v70 >> 3));
            v65 = ctx;
          }
          v69 += (char *)v71 - v58;
        }
        else
        {
          v65 = ctx;
        }
        v94 = v69 + 4;
        v96 = v216 - v17;
        if ( v39 > v54 && src > v12 )
        {
          v121 = &v218[v17 - 1];
          v122 = (char *)src - 1;
          while ( *v122 == *v121 )
          {
            ++v94;
            src = v122 - 1;
            if ( (unsigned __int64)v121 > v54 )
            {
              --v121;
              v101 = v122-- <= (char *)v12;
              if ( !v101 )
                continue;
            }
            goto LABEL_269;
          }
          src = v122 + 1;
        }
      }
LABEL_271:
      v131 = (_BYTE *)src - v12;
      v132 = (unsigned __int64)v65->seqStore.lit;
      v133 = (char *)((_BYTE *)src - v12 + v132);
      v134 = (char *)(v132 + 8);
      v135 = (char *)(v132 + 8);
      if ( (unsigned __int64)v133 > v132 + 8 )
        v135 = (char *)((_BYTE *)src - v12 + v132);
      v136 = ((unsigned __int64)&v135[-v132 - 1] >> 3) + 1;
      if ( v136 < 4 )
        goto LABEL_285;
      if ( v133 > v134 )
        v134 = (char *)((_BYTE *)src - v12 + v132);
      v137 = (unsigned __int64)&v134[-v132 - 1] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v132 < (unsigned __int64)&v12[v137 + 8] && (unsigned __int64)v12 < v132 + v137 + 8 )
        goto LABEL_285;
      v138 = v136 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v136 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v13 = 0;
        if ( (((unsigned __int8)(((v136 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
          goto LABEL_283;
      }
      else
      {
        v139 = (((unsigned __int8)(((v136 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v136 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v13 = 0;
        do
        {
          v140 = *(_OWORD *)&v12[8 * v13 + 16];
          *(_OWORD *)(v132 + 8 * v13) = *(_OWORD *)&v12[8 * v13];
          *(_OWORD *)(v132 + 8 * v13 + 16) = v140;
          v141 = *(_OWORD *)&v12[8 * v13 + 48];
          *(_OWORD *)(v132 + 8 * v13 + 32) = *(_OWORD *)&v12[8 * v13 + 32];
          *(_OWORD *)(v132 + 8 * v13 + 48) = v141;
          v13 += 8;
          v139 += 2LL;
        }
        while ( v139 );
        if ( (((unsigned __int8)(((v136 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
          goto LABEL_283;
      }
      v142 = *(_OWORD *)&v12[8 * v13 + 16];
      *(_OWORD *)(v132 + 8 * v13) = *(_OWORD *)&v12[8 * v13];
      *(_OWORD *)(v132 + 8 * v13 + 16) = v142;
LABEL_283:
      if ( v136 == v138 )
      {
LABEL_294:
        v92 = v94 - 3;
        v65->seqStore.lit += v131;
        if ( v131 <= 0xFFFF )
        {
          sequences = v65->seqStore.sequences;
        }
        else
        {
          v65->seqStore.longLengthID = 1;
          sequences = v65->seqStore.sequences;
          v65->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v65->seqStore.sequencesStart) >> 3;
        }
        sequences->litLength = v131;
        sequences->offset = v96 + 3;
        if ( v92 >= 0x10000 )
        {
          v65->seqStore.longLengthID = 2;
          v65->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v65->seqStore.sequencesStart) >> 3;
        }
        v95 = v197;
        goto LABEL_300;
      }
      v132 += 8 * v138;
      v12 += 8 * v138;
LABEL_285:
      v143 = (char *)(v132 + 8);
      if ( (unsigned __int64)v133 > v132 + 8 )
        v143 = v133;
      v144 = (unsigned __int64)&v143[-v132 - 1];
      if ( (((unsigned __int8)((unsigned int)v144 >> 3) + 1) & 7) != 0 )
      {
        v145 = 0;
        v146 = 0;
        do
        {
          *(_QWORD *)(v132 + 8 * v145) = *(_QWORD *)&v12[8 * v145];
          v146 -= 8;
          ++v145;
        }
        while ( (((unsigned __int8)((unsigned int)v144 >> 3) + 1) & 7) != v145 );
        v132 -= v146;
        v12 -= v146;
      }
      if ( v144 >= 0x38 )
      {
        v147 = 0;
        do
        {
          *(_QWORD *)(v132 + v147) = *(_QWORD *)&v12[v147];
          *(_QWORD *)(v132 + v147 + 8) = *(_QWORD *)&v12[v147 + 8];
          *(_QWORD *)(v132 + v147 + 16) = *(_QWORD *)&v12[v147 + 16];
          *(_QWORD *)(v132 + v147 + 24) = *(_QWORD *)&v12[v147 + 24];
          *(_QWORD *)(v132 + v147 + 32) = *(_QWORD *)&v12[v147 + 32];
          *(_QWORD *)(v132 + v147 + 40) = *(_QWORD *)&v12[v147 + 40];
          *(_QWORD *)(v132 + v147 + 48) = *(_QWORD *)&v12[v147 + 48];
          *(_QWORD *)(v132 + v147 + 56) = *(_QWORD *)&v12[v147 + 56];
          v148 = v147 + v132 + 64;
          v147 += 64;
        }
        while ( v148 < (unsigned __int64)v133 );
      }
      goto LABEL_294;
    }
    v25 = (const BYTE *)v200;
    if ( (unsigned int)v22 < v210 )
      v25 = v208;
    v26 = (char *)src + 5;
    v27 = v24 + 4;
    v28 = (char *)src + v25 - v27 + 5;
    if ( v28 >= v200 )
      v28 = v200;
    v29 = v27;
    v30 = (char *)src + 5;
    if ( v28 - 7 <= v26 )
    {
LABEL_30:
      if ( v30 < v28 - 3 && *(_DWORD *)v29 == *(_DWORD *)v30 )
      {
        v30 += 4;
        v29 += 4;
      }
      if ( v30 < v28 - 1 && *(_WORD *)v29 == *(_WORD *)v30 )
      {
        v30 += 2;
        v29 += 2;
      }
      if ( v30 < v28 && *v29 == *v30 )
        ++v30;
    }
    else
    {
      v30 = (char *)src + 5;
      v29 = v27;
      while ( *(_QWORD *)v29 == *(_QWORD *)v30 )
      {
        v30 += 8;
        v29 += 8;
        if ( v30 >= v28 - 7 )
          goto LABEL_30;
      }
      _BitScanForward64(&v59, *(_QWORD *)v29 ^ *(_QWORD *)v30);
      v30 += v59 >> 3;
    }
    src = (char *)src + 1;
    v60 = v30 - v26;
    if ( &v27[v30 - v26] == v25 )
    {
      v61 = v198;
      v62 = v30;
      if ( v202 <= v30 )
      {
LABEL_115:
        if ( v62 < (_DWORD *)v207 && *(_DWORD *)v61 == *v62 )
        {
          ++v62;
          v61 += 4;
        }
        if ( v62 < (_DWORD *)v206 && *(_WORD *)v61 == *(_WORD *)v62 )
        {
          v62 = (_DWORD *)((char *)v62 + 2);
          v61 += 2;
        }
        if ( v62 < (_DWORD *)v200 && *v61 == *(_BYTE *)v62 )
          v62 = (_DWORD *)((char *)v62 + 1);
      }
      else
      {
        v62 = v30;
        v61 = v198;
        while ( *(_QWORD *)v61 == *(_QWORD *)v62 )
        {
          v62 += 2;
          v61 += 8;
          if ( v62 >= (_DWORD *)v202 )
            goto LABEL_115;
        }
        _BitScanForward64(&v72, *(_QWORD *)v61 ^ *(_QWORD *)v62);
        v62 = (_DWORD *)((char *)v62 + (v72 >> 3));
      }
      v60 = (char *)v62 - v26;
    }
    v73 = (_BYTE *)src - v12;
    v74 = ctx->seqStore.lit;
    v75 = (char *)&v74[(_BYTE *)src - v12];
    v76 = v74 + 8;
    v77 = v74 + 8;
    if ( v75 > (char *)v74 + 8 )
      v77 = &v74[(_BYTE *)src - v12];
    v78 = ((unsigned __int64)(v77 - v74 - 1) >> 3) + 1;
    if ( v78 < 4 )
      goto LABEL_175;
    if ( v75 > (char *)v76 )
      v76 = &v74[(_BYTE *)src - v12];
    v79 = (v76 - v74 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v74 < &v12[v79 + 8] && v12 < &v74[v79 + 8] )
      goto LABEL_175;
    v80 = v78 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v78 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v82 = 0;
      if ( (((unsigned __int8)(((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_172;
    }
    else
    {
      v81 = (((unsigned __int8)(((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v82 = 0;
      do
      {
        v83 = *(_OWORD *)&v12[8 * v82 + 16];
        *(_OWORD *)&v74[8 * v82] = *(_OWORD *)&v12[8 * v82];
        *(_OWORD *)&v74[8 * v82 + 16] = v83;
        v84 = *(_OWORD *)&v12[8 * v82 + 48];
        *(_OWORD *)&v74[8 * v82 + 32] = *(_OWORD *)&v12[8 * v82 + 32];
        *(_OWORD *)&v74[8 * v82 + 48] = v84;
        v82 += 8;
        v81 += 2LL;
      }
      while ( v81 );
      if ( (((unsigned __int8)(((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_172:
        v85 = *(_OWORD *)&v12[8 * v82 + 16];
        *(_OWORD *)&v74[8 * v82] = *(_OWORD *)&v12[8 * v82];
        *(_OWORD *)&v74[8 * v82 + 16] = v85;
      }
    }
    if ( v78 != v80 )
    {
      v74 += 8 * v80;
      v12 += 8 * v80;
LABEL_175:
      v86 = v74 + 8;
      if ( v75 > (char *)v74 + 8 )
        v86 = (BYTE *)v75;
      v87 = v86 - v74 - 1;
      if ( (((unsigned __int8)((unsigned int)v87 >> 3) + 1) & 7) != 0 )
      {
        v88 = 0;
        v89 = 0;
        do
        {
          *(_QWORD *)&v74[8 * v88] = *(_QWORD *)&v12[8 * v88];
          v89 -= 8;
          ++v88;
        }
        while ( (((unsigned __int8)((unsigned int)v87 >> 3) + 1) & 7) != v88 );
        v74 -= v89;
        v12 -= v89;
      }
      if ( v87 >= 0x38 )
      {
        v90 = 0;
        do
        {
          *(_QWORD *)&v74[v90] = *(_QWORD *)&v12[v90];
          *(_QWORD *)&v74[v90 + 8] = *(_QWORD *)&v12[v90 + 8];
          *(_QWORD *)&v74[v90 + 16] = *(_QWORD *)&v12[v90 + 16];
          *(_QWORD *)&v74[v90 + 24] = *(_QWORD *)&v12[v90 + 24];
          *(_QWORD *)&v74[v90 + 32] = *(_QWORD *)&v12[v90 + 32];
          *(_QWORD *)&v74[v90 + 40] = *(_QWORD *)&v12[v90 + 40];
          *(_QWORD *)&v74[v90 + 48] = *(_QWORD *)&v12[v90 + 48];
          *(_QWORD *)&v74[v90 + 56] = *(_QWORD *)&v12[v90 + 56];
          v91 = (unsigned __int64)&v74[v90 + 64];
          v90 += 64;
        }
        while ( v91 < (unsigned __int64)v75 );
      }
    }
    v92 = v60 + 1;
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
    v94 = v60 + 4;
    sequences->litLength = v73;
    sequences->offset = 1;
    if ( v92 < 0x10000 )
    {
      v95 = v7;
      v96 = v197;
      v65 = ctx;
    }
    else
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
      v95 = v7;
      v65 = ctx;
      v96 = v197;
    }
LABEL_300:
    v52 = (unsigned __int64)v203;
LABEL_301:
    v12 = (BYTE *)src + v94;
    sequences->matchLength = v92;
    v65->seqStore.sequences = sequences + 1;
    if ( (unsigned __int64)src + v94 > v52 )
    {
      v7 = v95;
      v6 = v96;
      goto LABEL_389;
    }
    v149 = v216 + 2;
    v150 = chainTable;
    v151 = v209;
    switch ( v219 )
    {
      case 0u:
        v152 = 0xCF1BBCDCBB000000LL;
        goto LABEL_308;
      case 1u:
        v152 = 0xCF1BBCDCBF9B0000LL;
        goto LABEL_308;
      case 2u:
        v152 = 0xCF1BBCDCBFA56300LL;
LABEL_308:
        chainTable[(v152 * *(_QWORD *)&base[v216 + 2]) >> v199] = v149;
        v204[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&base[v216 + 2]) >> v209] = v149;
        v155 = *(_QWORD *)(v12 - 2) * v152;
        v153 = v12 - 2;
        v156 = v199;
        goto LABEL_310;
      case 3u:
        chainTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&base[v216 + 2]) >> v199] = v149;
        v204[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&base[v216 + 2]) >> v209] = v149;
        v153 = v12 - 2;
        v155 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)(v12 - 2);
        v156 = v199;
LABEL_310:
        v154 = v155 >> v156;
        break;
      default:
        v150 = chainTable;
        chainTable[(unsigned int)(-1640531535 * *(_DWORD *)&base[v216 + 2]) >> v205] = v149;
        v151 = v209;
        v204[(0xCF1BBCDCB7A56463LL * *(_QWORD *)&base[v216 + 2]) >> v209] = v149;
        v153 = v12 - 2;
        v154 = (unsigned int)(-1640531535 * *(_DWORD *)(v12 - 2)) >> v205;
        break;
    }
    v150[v154] = (_DWORD)v153 - (_DWORD)base;
    v204[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v153) >> v151] = (_DWORD)v153 - (_DWORD)base;
    while ( 1 )
    {
      v7 = v95;
      v95 = v96;
      v158 = (_DWORD)v12 - (_DWORD)base;
      v159 = (_DWORD)v12 - (_DWORD)base - v7;
      v160 = base;
      if ( (unsigned int)v159 < v210 )
        v160 = v217;
      if ( (unsigned int)v159 <= (unsigned int)lowLimit )
        break;
      if ( (unsigned int)(v212 - v159) < 3 )
        break;
      v161 = &v160[v159];
      if ( *(_DWORD *)v161 != *(_DWORD *)v12 )
        break;
      v162 = v200;
      if ( (unsigned int)v159 < v210 )
        v162 = (char *)v208;
      v163 = (unsigned __int64)(v12 + 4);
      v164 = (char *)(v161 + 4);
      v165 = (unsigned __int64)&v12[v162 - v164 + 4];
      if ( v165 >= (unsigned __int64)v200 )
        v165 = (unsigned __int64)v200;
      v166 = v164;
      v167 = v12 + 4;
      if ( v165 - 7 <= v163 )
      {
LABEL_327:
        if ( (unsigned __int64)v167 < v165 - 3 && *v166 == *v167 )
        {
          ++v167;
          ++v166;
        }
        if ( (unsigned __int64)v167 < v165 - 1 && *(_WORD *)v166 == *(_WORD *)v167 )
        {
          v167 = (_DWORD *)((char *)v167 + 2);
          v166 = (_DWORD *)((char *)v166 + 2);
        }
        if ( (unsigned __int64)v167 < v165 && *(_BYTE *)v166 == *(_BYTE *)v167 )
          v167 = (_DWORD *)((char *)v167 + 1);
      }
      else
      {
        v167 = v12 + 4;
        v166 = v164;
        while ( *(_QWORD *)v166 == *(_QWORD *)v167 )
        {
          v167 += 2;
          v166 += 2;
          if ( (unsigned __int64)v167 >= v165 - 7 )
            goto LABEL_327;
        }
        _BitScanForward64(&v168, *(_QWORD *)v166 ^ *(_QWORD *)v167);
        v167 = (_DWORD *)((char *)v167 + (v168 >> 3));
      }
      v169 = (char *)v167 - v163;
      if ( &v164[(_QWORD)v167 - v163] == v162 )
      {
        v170 = (unsigned __int64)v198;
        v171 = v167;
        if ( v202 <= (char *)v167 )
        {
LABEL_343:
          if ( v171 < (_DWORD *)v207 && *(_DWORD *)v170 == *v171 )
          {
            ++v171;
            v170 += 4LL;
          }
          if ( v171 < (_DWORD *)v206 && *(_WORD *)v170 == *(_WORD *)v171 )
          {
            v171 = (_DWORD *)((char *)v171 + 2);
            v170 += 2LL;
          }
          if ( v171 < (_DWORD *)v200 && *(_BYTE *)v170 == *(_BYTE *)v171 )
            v171 = (_DWORD *)((char *)v171 + 1);
        }
        else
        {
          v171 = v167;
          v170 = (unsigned __int64)v198;
          while ( *(_QWORD *)v170 == *(_QWORD *)v171 )
          {
            v171 += 2;
            v170 += 8LL;
            if ( v171 >= (_DWORD *)v202 )
              goto LABEL_343;
          }
          _BitScanForward64(&v170, *(_QWORD *)v170 ^ *(_QWORD *)v171);
          v171 = (_DWORD *)((char *)v171 + (v170 >> 3));
        }
        v169 = (char *)v171 - v163;
      }
      v172 = ctx->seqStore.lit;
      v173 = v172 + 8;
      v174 = v172 + 8;
      if ( v172 >= v172 + 8 )
        v174 = ctx->seqStore.lit;
      v175 = ((unsigned __int64)(v174 - v172 - 1) >> 3) + 1;
      v176 = ctx->seqStore.lit;
      v177 = v12;
      if ( v175 < 4 )
        goto LABEL_369;
      if ( v172 > v173 )
        v173 = ctx->seqStore.lit;
      v178 = (v173 - v172 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v172 < &v12[v178 + 8] )
      {
        v176 = ctx->seqStore.lit;
        v177 = v12;
        if ( v12 < &v172[v178 + 8] )
          goto LABEL_369;
      }
      v179 = v175 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v175 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v157 = 0;
        if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_366;
      }
      else
      {
        v180 = (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v157 = 0;
        do
        {
          v181 = *(_OWORD *)&v12[8 * v157 + 16];
          *(_OWORD *)&v172[8 * v157] = *(_OWORD *)&v12[8 * v157];
          *(_OWORD *)&v172[8 * v157 + 16] = v181;
          v182 = *(_OWORD *)&v12[8 * v157 + 48];
          *(_OWORD *)&v172[8 * v157 + 32] = *(_OWORD *)&v12[8 * v157 + 32];
          *(_OWORD *)&v172[8 * v157 + 48] = v182;
          v157 += 8;
          v180 += 2LL;
        }
        while ( v180 );
        if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_366:
          v183 = *(_OWORD *)&v12[8 * v157 + 16];
          *(_OWORD *)&v172[8 * v157] = *(_OWORD *)&v12[8 * v157];
          *(_OWORD *)&v172[8 * v157 + 16] = v183;
        }
      }
      hashTable = v204;
      if ( v175 != v179 )
      {
        v176 = &v172[8 * v179];
        v177 = &v12[8 * v179];
LABEL_369:
        v184 = v176 + 8;
        if ( v172 > v176 + 8 )
          v184 = v172;
        v185 = v184 - v176 - 1;
        if ( (((unsigned __int8)((unsigned int)v185 >> 3) + 1) & 7) != 0 )
        {
          v186 = 0;
          v187 = 0;
          do
          {
            *(_QWORD *)&v176[8 * v186] = *(_QWORD *)&v177[8 * v186];
            v187 -= 8;
            ++v186;
          }
          while ( (((unsigned __int8)((unsigned int)v185 >> 3) + 1) & 7) != v186 );
          v176 -= v187;
          v177 -= v187;
        }
        hashTable = v204;
        if ( v185 >= 0x38 )
        {
          v188 = 0;
          do
          {
            *(_QWORD *)&v176[v188] = *(_QWORD *)&v177[v188];
            *(_QWORD *)&v176[v188 + 8] = *(_QWORD *)&v177[v188 + 8];
            *(_QWORD *)&v176[v188 + 16] = *(_QWORD *)&v177[v188 + 16];
            *(_QWORD *)&v176[v188 + 24] = *(_QWORD *)&v177[v188 + 24];
            *(_QWORD *)&v176[v188 + 32] = *(_QWORD *)&v177[v188 + 32];
            *(_QWORD *)&v176[v188 + 40] = *(_QWORD *)&v177[v188 + 40];
            *(_QWORD *)&v176[v188 + 48] = *(_QWORD *)&v177[v188 + 48];
            *(_QWORD *)&v176[v188 + 56] = *(_QWORD *)&v177[v188 + 56];
            v189 = (unsigned __int64)&v176[v188 + 64];
            v188 += 64;
          }
          while ( v189 < (unsigned __int64)v172 );
        }
      }
      v190 = (_WORD)v169 + 1;
      v191 = ctx->seqStore.sequences;
      v191->litLength = 0;
      v191->offset = 1;
      if ( (unsigned __int64)(v169 + 1) >= 0x10000 )
      {
        ctx->seqStore.longLengthID = 2;
        ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v191 - (char *)ctx->seqStore.sequencesStart) >> 3;
      }
      v192 = v169 + 4;
      v191->matchLength = v190;
      ctx->seqStore.sequences = v191 + 1;
      switch ( v219 )
      {
        case 0u:
          v193 = 0xCF1BBCDCBB000000LL * *(_QWORD *)v12;
          goto LABEL_385;
        case 1u:
          v193 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)v12;
          goto LABEL_385;
        case 2u:
          v193 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)v12;
          goto LABEL_385;
        case 3u:
          v193 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)v12;
LABEL_385:
          v194 = v193 >> v199;
          break;
        default:
          v194 = (unsigned int)(-1640531535 * *(_DWORD *)v12) >> v205;
          break;
      }
      chainTable[v194] = v158;
      hashTable[(0xCF1BBCDCB7A56463LL * *(_QWORD *)v12) >> v209] = v158;
      v12 = &v12[(_QWORD)v192];
      v6 = v7;
      v96 = v7;
      v7 = v95;
      src = v12;
      v52 = (unsigned __int64)v203;
      if ( v12 > v203 )
        goto LABEL_390;
    }
    v6 = v96;
LABEL_389:
    src = v12;
    hashTable = v204;
LABEL_390:
    mls = v220;
  }
  while ( (unsigned __int64)src < v52 );
LABEL_391:
  ctx->seqStore.repToConfirm[0] = v6;
  ctx->seqStore.repToConfirm[1] = v7;
  return v200 - (char *)v12;
}


