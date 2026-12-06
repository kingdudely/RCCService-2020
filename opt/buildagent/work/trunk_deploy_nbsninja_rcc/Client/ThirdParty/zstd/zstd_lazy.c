// Address: 0x138ca60 | Name: ZSTD_compressBlock_greedy
size_t __fastcall ZSTD_compressBlock_greedy(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  char *v3; // r12
  const BYTE *v4; // rbp
  U32 v5; // r13d
  U32 v6; // r9d
  U32 v7; // eax
  U32 v8; // ebx
  char *v9; // rdx
  char *v10; // rbx
  unsigned __int64 v11; // r14
  U32 v12; // ebx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r10
  __int64 v15; // rbp
  char *v16; // rax
  char *v17; // r10
  char *v18; // rdx
  U32 *v19; // r15
  char v20; // cl
  int v21; // eax
  const BYTE *v22; // r8
  unsigned int v23; // ebx
  U32 *v24; // rax
  int v25; // r10d
  __int64 v26; // rbp
  unsigned int v27; // ecx
  int v28; // r10d
  __int64 v29; // r9
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rdi
  char *v33; // rbx
  U32 v34; // eax
  int v35; // r9d
  const BYTE *v36; // r13
  char *v37; // r12
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  U32 *v40; // r9
  char v41; // cl
  int v42; // eax
  const BYTE *v43; // r15
  unsigned int v44; // ebx
  U32 *v45; // r10
  int v46; // r13d
  __int64 v47; // r8
  unsigned int v48; // ecx
  int v49; // r13d
  __int64 v50; // rbx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rdi
  unsigned __int64 v53; // rdx
  U32 v54; // eax
  int v55; // r12d
  U32 *v56; // r8
  const BYTE *v57; // r13
  char *v58; // r9
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r15
  BYTE *lit; // rdx
  unsigned __int64 v63; // r12
  BYTE *v64; // rax
  BYTE *v65; // rbx
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rax
  __int64 v68; // r8
  unsigned __int64 v69; // rbp
  __int64 v70; // rax
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  U32 *chainTable; // r15
  char chainLog; // cl
  int v75; // eax
  const BYTE *base; // r8
  unsigned int v77; // ebx
  U32 *hashTable; // r9
  int v79; // r10d
  __int64 nextToUpdate; // r12
  unsigned int v81; // ecx
  int v82; // r10d
  __int64 v83; // rbx
  __int64 v84; // rdi
  __int64 v85; // rdi
  __int64 v86; // rdx
  U32 v87; // eax
  int v88; // r13d
  const BYTE *v89; // r9
  char *v90; // r12
  unsigned __int64 v91; // rcx
  __int128 v92; // xmm1
  BYTE *v93; // r8
  unsigned __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // rax
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // rdx
  seqDef *sequences; // rsi
  char *v100; // r11
  U32 v101; // eax
  U32 v102; // r8d
  __int64 v103; // rbx
  char *v104; // rax
  char *v105; // r10
  char *v106; // rcx
  unsigned __int64 v107; // rcx
  signed __int64 v108; // r10
  BYTE *v109; // r15
  BYTE *v110; // rbx
  BYTE *v111; // r9
  unsigned __int64 v112; // r9
  BYTE *v113; // rdx
  char *v114; // rcx
  unsigned __int64 v115; // rbx
  __int64 v116; // r11
  unsigned __int64 v117; // rcx
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  BYTE *v121; // r9
  unsigned __int64 v122; // r9
  __int64 v123; // rbx
  __int64 v124; // rax
  __int64 v125; // rbx
  unsigned __int64 v126; // rax
  __int64 v127; // rax
  unsigned __int64 v128; // r10
  seqDef *v129; // rcx
  unsigned int v131; // [rsp+0h] [rbp-A8h]
  unsigned int v132; // [rsp+0h] [rbp-A8h]
  U32 v133; // [rsp+0h] [rbp-A8h]
  U32 v134; // [rsp+0h] [rbp-A8h]
  U32 v135; // [rsp+0h] [rbp-A8h]
  U32 v136; // [rsp+0h] [rbp-A8h]
  U32 v137; // [rsp+Ch] [rbp-9Ch]
  U32 v138; // [rsp+Ch] [rbp-9Ch]
  U32 lowLimit; // [rsp+Ch] [rbp-9Ch]
  int v140; // [rsp+10h] [rbp-98h]
  U32 v141; // [rsp+10h] [rbp-98h]
  int v142; // [rsp+10h] [rbp-98h]
  U32 v143; // [rsp+10h] [rbp-98h]
  int v144; // [rsp+10h] [rbp-98h]
  int v145; // [rsp+10h] [rbp-98h]
  U32 v146; // [rsp+10h] [rbp-98h]
  int v147; // [rsp+10h] [rbp-98h]
  int v148; // [rsp+1Ch] [rbp-8Ch]
  int v149; // [rsp+1Ch] [rbp-8Ch]
  int v150; // [rsp+1Ch] [rbp-8Ch]
  char *v151; // [rsp+20h] [rbp-88h]
  U32 v152; // [rsp+28h] [rbp-80h]
  U32 v153; // [rsp+2Ch] [rbp-7Ch]
  unsigned int searchLog; // [rsp+34h] [rbp-74h]
  char *v155; // [rsp+38h] [rbp-70h]
  char *v156; // [rsp+40h] [rbp-68h]
  ZSTD_CCtx *v157; // [rsp+48h] [rbp-60h]
  char *v158; // [rsp+50h] [rbp-58h]
  unsigned __int64 v159; // [rsp+58h] [rbp-50h]
  U32 v160; // [rsp+64h] [rbp-44h]
  const BYTE *v161; // [rsp+68h] [rbp-40h]
  unsigned int searchLength; // [rsp+70h] [rbp-38h]

  v3 = (char *)src + srcSize;
  v4 = &ctx->base[ctx->dictLimit];
  searchLog = ctx->appliedParams.cParams.searchLog;
  searchLength = ctx->appliedParams.cParams.searchLength;
  v5 = ctx->seqStore.rep[0];
  v6 = ctx->seqStore.rep[1];
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v7 = (_DWORD)src + (v4 == src) - (_DWORD)v4;
  v8 = 0;
  if ( v6 > v7 )
    v8 = v6;
  v9 = (char *)src + srcSize - 8;
  if ( v6 > v7 )
    v6 = 0;
  if ( v5 > v7 )
    v8 = v5;
  v160 = v8;
  if ( v5 > v7 )
    v5 = 0;
  v159 = (unsigned __int64)v9;
  if ( (char *)src + (v4 == src) < v9 )
  {
    v10 = (char *)src + (v4 == src);
    v11 = (unsigned __int64)(v3 - 7);
    v156 = v3 - 3;
    v155 = v3 - 1;
    v161 = v4 - 2;
    v151 = v3;
    v157 = ctx;
    while ( 1 )
    {
      v13 = (unsigned __int64)(v10 + 1);
      if ( v5 && *(_DWORD *)(v10 + 1) == *(_DWORD *)(v13 - v5) )
      {
        v16 = v10 + 5;
        if ( v11 <= (unsigned __int64)(v10 + 5) )
        {
          v18 = &v10[-v5 + 5];
          v17 = v10 + 5;
          if ( v16 < v156 )
            goto LABEL_64;
          goto LABEL_66;
        }
        v17 = v10 + 5;
        do
        {
          if ( *(_QWORD *)&v17[-v5] != *(_QWORD *)v17 )
          {
            _BitScanForward64(&v60, *(_QWORD *)&v17[-v5] ^ *(_QWORD *)v17);
            v17 += v60 >> 3;
            goto LABEL_107;
          }
          v17 += 8;
        }
        while ( (unsigned __int64)v17 < v11 );
        v18 = &v17[-v5];
        v3 = v151;
        if ( v17 >= v156 )
          goto LABEL_66;
LABEL_64:
        if ( *(_DWORD *)v18 == *(_DWORD *)v17 )
        {
          v17 += 4;
          v18 += 4;
        }
LABEL_66:
        if ( v17 < v155 && *(_WORD *)v18 == *(_WORD *)v17 )
        {
          v17 += 2;
          v18 += 2;
        }
        if ( v17 < v3 && *v18 == *v17 )
          ++v17;
LABEL_107:
        v14 = v17 - v16 + 4;
        LODWORD(v15) = 0;
LABEL_108:
        v61 = v13 - (_QWORD)src;
        lit = ctx->seqStore.lit;
        v63 = (unsigned __int64)&lit[v13 - (_QWORD)src];
        v64 = lit + 8;
        v65 = lit + 8;
        if ( v63 > (unsigned __int64)(lit + 8) )
          v65 = &lit[v13 - (_QWORD)src];
        v66 = ((unsigned __int64)(v65 - lit - 1) >> 3) + 1;
        if ( v66 < 4 )
          goto LABEL_156;
        if ( v63 > (unsigned __int64)v64 )
          v64 = &lit[v13 - (_QWORD)src];
        v67 = (v64 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( lit < (BYTE *)((char *)src + v67 + 8) && src < &lit[v67 + 8] )
        {
LABEL_156:
          v93 = lit + 8;
          if ( v63 > (unsigned __int64)(lit + 8) )
            v93 = (BYTE *)v63;
          v94 = v93 - lit - 1;
          if ( (((unsigned __int8)((unsigned int)v94 >> 3) + 1) & 7) != 0 )
          {
            v147 = v15;
            v95 = 0;
            v15 = 0;
            do
            {
              *(_QWORD *)&lit[8 * v95] = *((_QWORD *)src + v95);
              v15 -= 8;
              ++v95;
            }
            while ( (((unsigned __int8)((unsigned int)v94 >> 3) + 1) & 7) != v95 );
            lit -= v15;
            src = (char *)src - v15;
            LODWORD(v15) = v147;
          }
          if ( v94 >= 0x38 )
          {
            v96 = 0;
            do
            {
              *(_QWORD *)&lit[v96] = *(_QWORD *)((char *)src + v96);
              *(_QWORD *)&lit[v96 + 8] = *(_QWORD *)((char *)src + v96 + 8);
              *(_QWORD *)&lit[v96 + 16] = *(_QWORD *)((char *)src + v96 + 16);
              *(_QWORD *)&lit[v96 + 24] = *(_QWORD *)((char *)src + v96 + 24);
              *(_QWORD *)&lit[v96 + 32] = *(_QWORD *)((char *)src + v96 + 32);
              *(_QWORD *)&lit[v96 + 40] = *(_QWORD *)((char *)src + v96 + 40);
              *(_QWORD *)&lit[v96 + 48] = *(_QWORD *)((char *)src + v96 + 48);
              *(_QWORD *)&lit[v96 + 56] = *(_QWORD *)((char *)src + v96 + 56);
              v97 = (unsigned __int64)&lit[v96 + 64];
              v96 += 64;
            }
            while ( v97 < v63 );
          }
        }
        else
        {
          v68 = v66 & 0x3FFFFFFFFFFFFFFCLL;
          v144 = v15;
          if ( (v66 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v70 = 0;
          }
          else
          {
            v69 = (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v66 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v70 = 0;
            do
            {
              v71 = *(_OWORD *)((char *)src + 8 * v70 + 16);
              *(_OWORD *)&lit[8 * v70] = *(_OWORD *)((char *)src + 8 * v70);
              *(_OWORD *)&lit[8 * v70 + 16] = v71;
              v72 = *(_OWORD *)((char *)src + 8 * v70 + 48);
              *(_OWORD *)&lit[8 * v70 + 32] = *(_OWORD *)((char *)src + 8 * v70 + 32);
              *(_OWORD *)&lit[8 * v70 + 48] = v72;
              v70 += 8;
              v69 += 2LL;
            }
            while ( v69 );
          }
          LODWORD(v15) = v144;
          if ( (((unsigned __int8)(((v66 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v92 = *(_OWORD *)((char *)src + 8 * v70 + 16);
            *(_OWORD *)&lit[8 * v70] = *(_OWORD *)((char *)src + 8 * v70);
            *(_OWORD *)&lit[8 * v70 + 16] = v92;
          }
          if ( v66 != v68 )
          {
            lit += 8 * v68;
            src = (char *)src + 8 * v68;
            goto LABEL_156;
          }
        }
        v98 = v14 - 3;
        ctx->seqStore.lit += v61;
        if ( v61 <= 0xFFFF )
        {
          sequences = ctx->seqStore.sequences;
        }
        else
        {
          ctx->seqStore.longLengthID = 1;
          sequences = ctx->seqStore.sequences;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        v3 = v151;
        sequences->litLength = v61;
        sequences->offset = v15 + 1;
        if ( v98 >= 0x10000 )
        {
          ctx->seqStore.longLengthID = 2;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        sequences->matchLength = v98;
        ctx->seqStore.sequences = sequences + 1;
        v100 = (char *)(v14 + v13);
        if ( (unsigned __int64)v100 > v159 )
        {
          src = v100;
          goto LABEL_228;
        }
        src = v100;
        v101 = v5;
        v102 = v6;
        while ( 2 )
        {
          v5 = v102;
          v102 = v101;
          if ( !v5 || *(_DWORD *)src != *(_DWORD *)((char *)src - v5) )
          {
            v6 = v5;
            v5 = v101;
            v100 = (char *)src;
            goto LABEL_228;
          }
          v104 = (char *)src + 4;
          if ( v11 <= (unsigned __int64)src + 4 )
          {
            v106 = (char *)src - v5 + 4;
            v105 = (char *)src + 4;
            if ( v104 < v156 )
            {
LABEL_184:
              if ( *(_DWORD *)v106 == *(_DWORD *)v105 )
              {
                v105 += 4;
                v106 += 4;
              }
            }
          }
          else
          {
            v105 = (char *)src + 4;
            do
            {
              if ( *(_QWORD *)&v105[-v5] != *(_QWORD *)v105 )
              {
                _BitScanForward64(&v107, *(_QWORD *)&v105[-v5] ^ *(_QWORD *)v105);
                v105 += v107 >> 3;
                goto LABEL_194;
              }
              v105 += 8;
            }
            while ( (unsigned __int64)v105 < v11 );
            v106 = &v105[-v5];
            if ( v105 < v156 )
              goto LABEL_184;
          }
          if ( v105 < v155 && *(_WORD *)v106 == *(_WORD *)v105 )
          {
            v105 += 2;
            v106 += 2;
          }
          if ( v105 < v151 && *v106 == *v105 )
            ++v105;
LABEL_194:
          v108 = v105 - v104;
          v109 = ctx->seqStore.lit;
          v110 = v109 + 8;
          v111 = v109 + 8;
          if ( v109 >= v109 + 8 )
            v111 = ctx->seqStore.lit;
          v112 = ((unsigned __int64)(v111 - v109 - 1) >> 3) + 1;
          v113 = ctx->seqStore.lit;
          v114 = (char *)src;
          if ( v112 < 4 )
            goto LABEL_208;
          if ( v109 > v110 )
            v110 = ctx->seqStore.lit;
          v115 = (v110 - v109 - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v109 < (BYTE *)((char *)src + v115 + 8)
            && (v113 = ctx->seqStore.lit, v114 = (char *)src, src < &v109[v115 + 8]) )
          {
LABEL_208:
            v121 = v113 + 8;
            if ( v109 > v113 + 8 )
              v121 = v109;
            v122 = v121 - v113 - 1;
            if ( (((unsigned __int8)((unsigned int)v122 >> 3) + 1) & 7) != 0 )
            {
              v123 = 0;
              v124 = 0;
              do
              {
                *(_QWORD *)&v113[8 * v123] = *(_QWORD *)&v114[8 * v123];
                v124 -= 8;
                ++v123;
              }
              while ( (((unsigned __int8)((unsigned int)v122 >> 3) + 1) & 7) != v123 );
              v113 -= v124;
              v114 -= v124;
            }
            if ( v122 >= 0x38 )
            {
              v125 = 0;
              do
              {
                *(_QWORD *)&v113[v125] = *(_QWORD *)&v114[v125];
                *(_QWORD *)&v113[v125 + 8] = *(_QWORD *)&v114[v125 + 8];
                *(_QWORD *)&v113[v125 + 16] = *(_QWORD *)&v114[v125 + 16];
                *(_QWORD *)&v113[v125 + 24] = *(_QWORD *)&v114[v125 + 24];
                *(_QWORD *)&v113[v125 + 32] = *(_QWORD *)&v114[v125 + 32];
                *(_QWORD *)&v113[v125 + 40] = *(_QWORD *)&v114[v125 + 40];
                *(_QWORD *)&v113[v125 + 48] = *(_QWORD *)&v114[v125 + 48];
                *(_QWORD *)&v113[v125 + 56] = *(_QWORD *)&v114[v125 + 56];
                v126 = (unsigned __int64)&v113[v125 + 64];
                v125 += 64;
              }
              while ( v126 < (unsigned __int64)v109 );
            }
          }
          else
          {
            v116 = v112 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v112 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v103 = 0;
              if ( (((unsigned __int8)(((v112 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_205;
            }
            else
            {
              v117 = (((unsigned __int8)(((v112 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v112 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v103 = 0;
              do
              {
                v118 = *(_OWORD *)((char *)src + 8 * v103 + 16);
                *(_OWORD *)&v109[8 * v103] = *(_OWORD *)((char *)src + 8 * v103);
                *(_OWORD *)&v109[8 * v103 + 16] = v118;
                v119 = *(_OWORD *)((char *)src + 8 * v103 + 48);
                *(_OWORD *)&v109[8 * v103 + 32] = *(_OWORD *)((char *)src + 8 * v103 + 32);
                *(_OWORD *)&v109[8 * v103 + 48] = v119;
                v103 += 8;
                v117 += 2LL;
              }
              while ( v117 );
              if ( (((unsigned __int8)(((v112 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_205:
                v120 = *(_OWORD *)((char *)src + 8 * v103 + 16);
                *(_OWORD *)&v109[8 * v103] = *(_OWORD *)((char *)src + 8 * v103);
                *(_OWORD *)&v109[8 * v103 + 16] = v120;
              }
            }
            if ( v112 != v116 )
            {
              v113 = &v109[8 * v116];
              v114 = (char *)src + 8 * v116;
              goto LABEL_208;
            }
          }
          v127 = v108 + 4;
          v128 = v108 + 1;
          v129 = ctx->seqStore.sequences;
          v129->litLength = 0;
          v129->offset = 1;
          if ( v128 >= 0x10000 )
          {
            ctx->seqStore.longLengthID = 2;
            ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v129 - (char *)ctx->seqStore.sequencesStart) >> 3;
          }
          v129->matchLength = v128;
          ctx->seqStore.sequences = v129 + 1;
          src = (char *)src + v127;
          v101 = v5;
          v6 = v102;
          v100 = (char *)src;
          if ( (unsigned __int64)src > v159 )
            goto LABEL_228;
          continue;
        }
      }
      v152 = v5;
      v153 = v6;
      v158 = v10;
      if ( searchLength - 6 < 2 )
        break;
      if ( searchLength != 5 )
      {
        chainTable = ctx->chainTable;
        chainLog = ctx->appliedParams.cParams.chainLog;
        v75 = 1 << chainLog;
        base = ctx->base;
        lowLimit = ctx->lowLimit;
        v77 = (_DWORD)v10 - (_DWORD)base;
        v150 = 1 << chainLog;
        if ( 1 << chainLog < v77 )
          v75 = v77;
        v145 = v75;
        hashTable = ctx->hashTable;
        v79 = -1 << chainLog;
        nextToUpdate = ctx->nextToUpdate;
        v81 = 32 - ctx->appliedParams.cParams.hashLog;
        v135 = v77;
        if ( (unsigned int)nextToUpdate < v77 )
        {
          v82 = ~v79;
          v83 = ctx->nextToUpdate;
          if ( (((_BYTE)v135 - (_BYTE)nextToUpdate) & 1) != 0 )
          {
            v84 = (unsigned int)(-1640531535 * *(_DWORD *)&base[nextToUpdate]) >> v81;
            chainTable[v82 & (unsigned int)nextToUpdate] = hashTable[v84];
            hashTable[v84] = nextToUpdate;
            v83 = nextToUpdate + 1;
          }
          if ( v135 != nextToUpdate + 1 )
          {
            do
            {
              v85 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v83]) >> v81;
              chainTable[v82 & (unsigned int)v83] = hashTable[v85];
              hashTable[v85] = v83;
              v86 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v83 + 1]) >> v81;
              chainTable[v82 & (unsigned int)(v83 + 1)] = hashTable[v86];
              hashTable[v86] = v83 + 1;
              v83 += 2;
            }
            while ( v83 != v135 );
          }
        }
        ctx = v157;
        v157->nextToUpdate = v135;
        v33 = v158;
        if ( searchLog != 31 )
        {
          v87 = hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v158) >> v81];
          if ( v87 > lowLimit )
          {
            v146 = v145 - v150;
            v136 = v135 + 2;
            v14 = 3;
            v88 = 1 << searchLog;
            v15 = 99999999;
            while ( 1 )
            {
              v89 = &base[v87];
              if ( v89[v14] == v158[v14] )
              {
                v90 = v158;
                if ( v11 <= (unsigned __int64)v158 )
                {
LABEL_133:
                  if ( v90 < v156 && *(_DWORD *)v89 == *(_DWORD *)v90 )
                  {
                    v90 += 4;
                    v89 += 4;
                  }
                  if ( v90 < v155 && *(_WORD *)v89 == *(_WORD *)v90 )
                  {
                    v90 += 2;
                    v89 += 2;
                  }
                  if ( v90 < v151 && *v89 == *v90 )
                    ++v90;
                }
                else
                {
                  while ( *(_QWORD *)v89 == *(_QWORD *)v90 )
                  {
                    v90 += 8;
                    v89 += 8;
                    if ( (unsigned __int64)v90 >= v11 )
                      goto LABEL_133;
                  }
                  _BitScanForward64(&v91, *(_QWORD *)v89 ^ *(_QWORD *)v90);
                  v90 += v91 >> 3;
                }
                v39 = v90 - v158;
                if ( v90 - v158 > v14 )
                {
                  v15 = v136 - v87;
                  if ( v90 == v151 )
                  {
LABEL_222:
                    v14 = v39;
                    goto LABEL_223;
                  }
                  v14 = v90 - v158;
                }
              }
              if ( v87 > v146 && v88 >= 2 )
              {
                --v88;
                v87 = chainTable[(v150 - 1) & v87];
                if ( v87 > lowLimit )
                  continue;
              }
              goto LABEL_223;
            }
          }
        }
        goto LABEL_227;
      }
      v40 = ctx->chainTable;
      v41 = ctx->appliedParams.cParams.chainLog;
      v42 = 1 << v41;
      v43 = ctx->base;
      v138 = ctx->lowLimit;
      v44 = (_DWORD)v10 - (_DWORD)v43;
      v149 = 1 << v41;
      if ( 1 << v41 < v44 )
        v42 = v44;
      v142 = v42;
      v45 = ctx->hashTable;
      v46 = -1 << v41;
      v47 = ctx->nextToUpdate;
      v48 = 64 - ctx->appliedParams.cParams.hashLog;
      v133 = v44;
      if ( (unsigned int)v47 < v44 )
      {
        v49 = ~v46;
        v50 = ctx->nextToUpdate;
        if ( (((_BYTE)v133 - (_BYTE)v47) & 1) != 0 )
        {
          v51 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v43[v47]) >> v48;
          v40[v49 & (unsigned int)v47] = v45[v51];
          v45[v51] = v47;
          v50 = v47 + 1;
        }
        if ( v133 != v47 + 1 )
        {
          do
          {
            v52 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v43[v50]) >> v48;
            v40[v49 & (unsigned int)v50] = v45[v52];
            v45[v52] = v50;
            v53 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v43[v50 + 1]) >> v48;
            v40[v49 & (unsigned int)(v50 + 1)] = v45[v53];
            v45[v53] = v50 + 1;
            v50 += 2;
          }
          while ( v50 != v133 );
        }
      }
      ctx = v157;
      v157->nextToUpdate = v133;
      v33 = v158;
      if ( searchLog != 31 )
      {
        v54 = v45[(0xCF1BBCDCBB000000LL * *(_QWORD *)v158) >> v48];
        if ( v54 > v138 )
        {
          v143 = v142 - v149;
          v134 = v133 + 2;
          v14 = 3;
          v55 = 1 << searchLog;
          v15 = 99999999;
          v56 = v40;
          do
          {
            v57 = &v43[v54];
            if ( v57[v14] == v158[v14] )
            {
              v58 = v158;
              if ( v11 <= (unsigned __int64)v158 )
              {
LABEL_88:
                if ( v58 < v156 && *(_DWORD *)v57 == *(_DWORD *)v58 )
                {
                  v58 += 4;
                  v57 += 4;
                }
                if ( v58 < v155 && *(_WORD *)v57 == *(_WORD *)v58 )
                {
                  v58 += 2;
                  v57 += 2;
                }
                if ( v58 < v151 && *v57 == *v58 )
                  ++v58;
              }
              else
              {
                while ( *(_QWORD *)v57 == *(_QWORD *)v58 )
                {
                  v58 += 8;
                  v57 += 8;
                  if ( (unsigned __int64)v58 >= v11 )
                    goto LABEL_88;
                }
                _BitScanForward64(&v59, *(_QWORD *)v57 ^ *(_QWORD *)v58);
                v58 += v59 >> 3;
              }
              v39 = v58 - v158;
              if ( v58 - v158 > v14 )
              {
                v15 = v134 - v54;
                if ( v58 == v151 )
                  goto LABEL_222;
                v14 = v58 - v158;
              }
            }
            if ( v54 <= v143 )
              break;
            if ( v55 < 2 )
              break;
            --v55;
            v54 = v56[(v149 - 1) & v54];
          }
          while ( v54 > v138 );
LABEL_223:
          if ( v14 )
            v13 = (unsigned __int64)v33;
          else
            v15 = 0;
          ctx = v157;
          if ( v14 > 3 )
          {
            if ( v15 )
            {
              if ( v13 <= (unsigned __int64)src )
              {
                v12 = v152;
              }
              else
              {
                v12 = v152;
                while ( v13 > (unsigned __int64)&v161[v15] )
                {
                  if ( *(_BYTE *)(v13 - 1) != *(_BYTE *)(v13 + 1 - v15) )
                    break;
                  --v13;
                  ++v14;
                  if ( v13 <= (unsigned __int64)src )
                    break;
                }
              }
              v6 = v12;
              v5 = v15 - 2;
            }
            else
            {
              LODWORD(v15) = 0;
              v5 = v152;
              v6 = v153;
            }
            goto LABEL_108;
          }
        }
      }
LABEL_227:
      v100 = &v33[((v33 - (_BYTE *)src) >> 8) + 1];
      v3 = v151;
      v5 = v152;
      v6 = v153;
LABEL_228:
      v10 = v100;
      if ( (unsigned __int64)v100 >= v159 )
        goto LABEL_229;
    }
    v19 = ctx->chainTable;
    v20 = ctx->appliedParams.cParams.chainLog;
    v21 = 1 << v20;
    v22 = ctx->base;
    v137 = ctx->lowLimit;
    v23 = (_DWORD)v10 - (_DWORD)v22;
    v148 = 1 << v20;
    if ( 1 << v20 < v23 )
      v21 = v23;
    v140 = v21;
    v24 = ctx->hashTable;
    v25 = -1 << v20;
    v26 = ctx->nextToUpdate;
    v27 = 64 - ctx->appliedParams.cParams.hashLog;
    v131 = v23;
    if ( (unsigned int)v26 < v23 )
    {
      v28 = ~v25;
      v29 = ctx->nextToUpdate;
      if ( (((_BYTE)v23 - (_BYTE)v26) & 1) != 0 )
      {
        v30 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v22[v26]) >> v27;
        v19[v28 & (unsigned int)v26] = v24[v30];
        v24[v30] = v26;
        v29 = v26 + 1;
      }
      if ( v23 != v26 + 1 )
      {
        do
        {
          v31 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v22[v29]) >> v27;
          v19[v28 & (unsigned int)v29] = v24[v31];
          v24[v31] = v29;
          v32 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v22[v29 + 1]) >> v27;
          v19[v28 & (unsigned int)(v29 + 1)] = v24[v32];
          v24[v32] = v29 + 1;
          v29 += 2;
        }
        while ( v29 != v23 );
      }
    }
    ctx = v157;
    v157->nextToUpdate = v23;
    v33 = v158;
    if ( searchLog == 31 )
      goto LABEL_227;
    v34 = v24[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v158) >> v27];
    if ( v34 <= v137 )
      goto LABEL_227;
    v141 = v140 - v148;
    v132 = v131 + 2;
    v14 = 3;
    v35 = 1 << searchLog;
    v15 = 99999999;
    do
    {
      v36 = &v22[v34];
      if ( v36[v14] == v158[v14] )
      {
        v37 = v158;
        if ( v11 <= (unsigned __int64)v158 )
        {
LABEL_45:
          if ( v37 < v156 && *(_DWORD *)v36 == *(_DWORD *)v37 )
          {
            v37 += 4;
            v36 += 4;
          }
          if ( v37 < v155 && *(_WORD *)v36 == *(_WORD *)v37 )
          {
            v37 += 2;
            v36 += 2;
          }
          if ( v37 < v151 && *v36 == *v37 )
            ++v37;
        }
        else
        {
          while ( *(_QWORD *)v36 == *(_QWORD *)v37 )
          {
            v37 += 8;
            v36 += 8;
            if ( (unsigned __int64)v37 >= v11 )
              goto LABEL_45;
          }
          _BitScanForward64(&v38, *(_QWORD *)v36 ^ *(_QWORD *)v37);
          v37 += v38 >> 3;
        }
        v39 = v37 - v158;
        if ( v37 - v158 > v14 )
        {
          v15 = v132 - v34;
          if ( v37 == v151 )
            goto LABEL_222;
          v14 = v37 - v158;
        }
      }
      if ( v34 <= v141 )
        break;
      if ( v35 < 2 )
        break;
      --v35;
      v34 = v19[(v148 - 1) & v34];
    }
    while ( v34 > v137 );
    goto LABEL_223;
  }
LABEL_229:
  if ( !v5 )
    v5 = v160;
  ctx->seqStore.repToConfirm[0] = v5;
  if ( !v6 )
    v6 = v160;
  ctx->seqStore.repToConfirm[1] = v6;
  return v3 - (_BYTE *)src;
}


// Address: 0x138d9a0 | Name: ZSTD_compressBlock_lazy
size_t __fastcall ZSTD_compressBlock_lazy(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r12
  char *v4; // rax
  const BYTE *v5; // rbp
  unsigned int searchLog; // ecx
  unsigned int searchLength; // ebx
  U32 v8; // r13d
  U32 v9; // r11d
  U32 v10; // r10d
  U32 v11; // edi
  char *v12; // rdx
  unsigned __int64 v13; // r14
  U32 v14; // edx
  char *v15; // rbp
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  char *v18; // rcx
  char *v19; // r8
  char *v20; // rdx
  unsigned __int64 v21; // rdx
  char chainLog; // cl
  int v23; // ebx
  int v24; // r11d
  __int64 nextToUpdate; // rax
  int v26; // ecx
  int v27; // r11d
  __int64 v28; // rdx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rax
  unsigned int v32; // r15d
  char *v33; // rbp
  U32 v34; // edi
  int v35; // ebx
  unsigned __int64 v36; // r12
  int v37; // edx
  __int64 v38; // r10
  const BYTE *v39; // rcx
  char *v40; // r9
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r11
  U32 *v43; // r9
  char v44; // cl
  int v45; // ebx
  unsigned int v46; // ebp
  int v47; // r13d
  __int64 v48; // rax
  int v49; // ecx
  U32 *v50; // rdx
  int v51; // r13d
  __int64 v52; // rdi
  unsigned __int64 v53; // rbp
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  unsigned int v56; // edi
  unsigned __int64 v57; // r9
  int v58; // edx
  const BYTE *v59; // rcx
  char *v60; // r13
  unsigned __int64 v61; // rax
  U32 *v62; // rdx
  char v63; // cl
  int v64; // eax
  int v65; // r13d
  int v66; // r9d
  __int64 v67; // r11
  int v68; // ecx
  int v69; // r9d
  __int64 v70; // rax
  __int64 v71; // rbp
  __int64 v72; // rbx
  __int64 v73; // rdi
  U32 v74; // edi
  unsigned int v75; // eax
  int v76; // r15d
  unsigned __int64 v77; // r13
  int v78; // edx
  unsigned __int64 v79; // rcx
  char *v80; // rbx
  __int64 v81; // rbx
  unsigned __int64 v82; // rax
  char *v83; // rcx
  unsigned __int64 v84; // r15
  __int64 v85; // rbx
  unsigned __int64 v86; // r11
  _DWORD *v87; // rax
  char *v88; // r12
  int v89; // r9d
  char *v90; // rcx
  _DWORD *v91; // rdi
  _DWORD *v92; // rax
  unsigned __int64 v93; // rdi
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rdi
  unsigned int v96; // eax
  int v97; // ecx
  _DWORD *v98; // rax
  __int64 v99; // rax
  char v100; // cl
  unsigned int v101; // ebp
  int v102; // r15d
  unsigned int v103; // edx
  int v104; // edi
  int v105; // r9d
  int v106; // ecx
  int v107; // r9d
  __int64 v108; // rdi
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rax
  unsigned __int64 v111; // rdx
  U32 v112; // ebp
  int v113; // r15d
  unsigned __int64 v114; // rdi
  int v115; // r9d
  U32 *v116; // rdx
  const BYTE *v117; // rbx
  char *v118; // rcx
  unsigned __int64 v119; // rax
  char v120; // cl
  int v121; // ebp
  int v122; // r10d
  int v123; // ecx
  int v124; // r10d
  __int64 v125; // rbp
  unsigned __int64 v126; // rax
  unsigned __int64 v127; // rax
  unsigned __int64 v128; // rax
  U32 v129; // edi
  unsigned __int64 v130; // rbx
  int v131; // r9d
  const BYTE *v132; // rcx
  char *v133; // rbp
  unsigned __int64 v134; // rax
  char v135; // cl
  int v136; // r13d
  int v137; // edi
  unsigned int v138; // edi
  int v139; // r15d
  int v140; // ecx
  int v141; // r15d
  __int64 v142; // rbp
  __int64 v143; // rdx
  __int64 v144; // rdx
  __int64 v145; // rax
  U32 v146; // ebp
  unsigned int v147; // ebx
  int v148; // r13d
  unsigned __int64 v149; // r9
  int v150; // edi
  const BYTE *v151; // rcx
  char *v152; // r15
  unsigned __int64 v153; // rax
  unsigned __int64 v154; // rdi
  __int64 v155; // r9
  unsigned int v156; // eax
  unsigned int v157; // ecx
  unsigned __int64 v158; // rbp
  ZSTD_CCtx *v159; // rbx
  U32 v160; // r11d
  U32 v161; // r10d
  unsigned __int64 v162; // r8
  BYTE *lit; // rbx
  unsigned __int64 v164; // r12
  unsigned __int64 v165; // rcx
  BYTE *v166; // r13
  unsigned __int64 v167; // r13
  unsigned __int64 v168; // rcx
  __int64 v169; // r9
  unsigned __int64 v170; // rbp
  __int128 v171; // xmm1
  __int128 v172; // xmm1
  __int128 v173; // xmm1
  unsigned __int64 v174; // r9
  unsigned __int64 v175; // r9
  __int64 v176; // rdx
  __int64 v177; // rbp
  __int64 v178; // rcx
  unsigned __int64 v179; // rax
  unsigned __int64 v180; // rdx
  seqDef *sequences; // rsi
  __int64 v182; // rbp
  char *v183; // rdx
  char *v184; // r11
  char *v185; // rdi
  unsigned __int64 v186; // rcx
  signed __int64 v187; // r11
  unsigned __int64 v188; // r9
  unsigned __int64 v189; // rbp
  unsigned __int64 v190; // rcx
  unsigned __int64 v191; // rcx
  unsigned __int64 v192; // rdi
  char *v193; // rbx
  unsigned __int64 v194; // rbp
  __int64 v195; // r8
  unsigned __int64 v196; // rbx
  __int128 v197; // xmm1
  __int128 v198; // xmm1
  __int128 v199; // xmm1
  unsigned __int64 v200; // r8
  unsigned __int64 v201; // r8
  __int64 v202; // rdx
  __int64 v203; // rbp
  __int64 v204; // rcx
  unsigned __int64 v205; // rax
  __int64 v206; // rcx
  unsigned __int64 v207; // r11
  seqDef *v208; // rdx
  U32 v210; // [rsp+0h] [rbp-E8h]
  int v211; // [rsp+4h] [rbp-E4h]
  unsigned int v212; // [rsp+4h] [rbp-E4h]
  U32 v213; // [rsp+4h] [rbp-E4h]
  U32 v214; // [rsp+4h] [rbp-E4h]
  U32 v215; // [rsp+4h] [rbp-E4h]
  U32 v216; // [rsp+4h] [rbp-E4h]
  int v217; // [rsp+4h] [rbp-E4h]
  unsigned int v218; // [rsp+4h] [rbp-E4h]
  U32 lowLimit; // [rsp+8h] [rbp-E0h]
  int v220; // [rsp+8h] [rbp-E0h]
  int v221; // [rsp+8h] [rbp-E0h]
  __int64 v222; // [rsp+8h] [rbp-E0h]
  int v223; // [rsp+8h] [rbp-E0h]
  unsigned int v224; // [rsp+10h] [rbp-D8h]
  U32 v225; // [rsp+10h] [rbp-D8h]
  U32 v226; // [rsp+10h] [rbp-D8h]
  U32 *chainTable; // [rsp+18h] [rbp-D0h]
  __int64 v228; // [rsp+20h] [rbp-C8h]
  __int64 v229; // [rsp+20h] [rbp-C8h]
  const BYTE *base; // [rsp+28h] [rbp-C0h]
  int v231; // [rsp+30h] [rbp-B8h]
  unsigned __int64 v232; // [rsp+30h] [rbp-B8h]
  ZSTD_CCtx *v233; // [rsp+38h] [rbp-B0h]
  U32 *hashTable; // [rsp+40h] [rbp-A8h]
  char *v235; // [rsp+48h] [rbp-A0h]
  int v236; // [rsp+48h] [rbp-A0h]
  unsigned int v237; // [rsp+48h] [rbp-A0h]
  int v238; // [rsp+48h] [rbp-A0h]
  unsigned int v239; // [rsp+48h] [rbp-A0h]
  U32 v240; // [rsp+48h] [rbp-A0h]
  char *v241; // [rsp+50h] [rbp-98h]
  int v242; // [rsp+58h] [rbp-90h]
  unsigned int v243; // [rsp+5Ch] [rbp-8Ch]
  char *v244; // [rsp+60h] [rbp-88h]
  unsigned __int64 v245; // [rsp+60h] [rbp-88h]
  unsigned __int64 v246; // [rsp+60h] [rbp-88h]
  char *v247; // [rsp+68h] [rbp-80h]
  char *v248; // [rsp+70h] [rbp-78h]
  char *v249; // [rsp+78h] [rbp-70h]
  U32 v250; // [rsp+84h] [rbp-64h]
  unsigned int v251; // [rsp+88h] [rbp-60h]
  int v252; // [rsp+88h] [rbp-60h]
  __int64 v253; // [rsp+90h] [rbp-58h]
  U32 v254; // [rsp+98h] [rbp-50h]
  unsigned int v255; // [rsp+9Ch] [rbp-4Ch]
  char *v256; // [rsp+A0h] [rbp-48h]
  unsigned int v257; // [rsp+A8h] [rbp-40h]
  const BYTE *v258; // [rsp+B0h] [rbp-38h]

  v3 = ctx;
  v4 = (char *)src + srcSize;
  v5 = &ctx->base[ctx->dictLimit];
  searchLog = ctx->appliedParams.cParams.searchLog;
  searchLength = ctx->appliedParams.cParams.searchLength;
  v8 = ctx->seqStore.rep[0];
  v9 = ctx->seqStore.rep[1];
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v10 = (_DWORD)src + (v5 == src) - (_DWORD)v5;
  v11 = 0;
  if ( v9 > v10 )
    v11 = v9;
  v12 = (char *)src + srcSize - 8;
  if ( v9 > v10 )
    v9 = 0;
  if ( v8 > v10 )
  {
    v11 = v8;
    v8 = 0;
  }
  v254 = v11;
  if ( (char *)src + (v5 == src) >= v12 )
  {
    v14 = v9;
    goto LABEL_381;
  }
  v249 = v12;
  v242 = 1 << searchLog;
  v243 = searchLog;
  v13 = (unsigned __int64)(v4 - 7);
  v248 = v4 - 3;
  v247 = v4 - 1;
  v258 = v5 - 2;
  v241 = v4;
  v233 = v3;
  v257 = searchLength;
  v14 = v9;
  v15 = (char *)src + (v5 == src);
  v256 = v4 - 7;
  do
  {
    v250 = v14;
    v253 = -(__int64)v8;
    v228 = v8;
    v244 = v15 + 1;
    if ( v8 )
    {
      v17 = 0;
      if ( *(_DWORD *)(v15 + 1) == *(_DWORD *)&v15[-v8 + 1] )
      {
        v18 = v15 + 5;
        if ( v13 <= (unsigned __int64)(v15 + 5) )
        {
          v20 = &v15[-v8 + 5];
          v19 = v15 + 5;
          if ( v18 < v248 )
          {
LABEL_21:
            if ( *(_DWORD *)v20 == *(_DWORD *)v19 )
            {
              v19 += 4;
              v20 += 4;
            }
          }
        }
        else
        {
          v19 = v15 + 5;
          do
          {
            if ( *(_QWORD *)&v19[-v8] != *(_QWORD *)v19 )
            {
              _BitScanForward64(&v21, *(_QWORD *)&v19[-v8] ^ *(_QWORD *)v19);
              v19 += v21 >> 3;
              goto LABEL_31;
            }
            v19 += 8;
          }
          while ( (unsigned __int64)v19 < v13 );
          v20 = &v19[-v8];
          if ( v19 < v248 )
            goto LABEL_21;
        }
        if ( v19 < v247 && *(_WORD *)v20 == *(_WORD *)v19 )
        {
          v19 += 2;
          v20 += 2;
        }
        if ( v19 < v4 && *v20 == *v19 )
          ++v19;
LABEL_31:
        v17 = v19 - v18 + 4;
      }
    }
    else
    {
      v17 = 0;
    }
    v255 = searchLength - 6;
    v210 = v8;
    v235 = v15;
    if ( searchLength - 6 < 2 )
    {
      chainTable = v3->chainTable;
      chainLog = v3->appliedParams.cParams.chainLog;
      v23 = 1 << chainLog;
      base = v3->base;
      lowLimit = v3->lowLimit;
      v231 = 1 << chainLog;
      if ( 1 << chainLog < (unsigned int)((_DWORD)v15 - (_DWORD)base) )
        v23 = (_DWORD)v15 - (_DWORD)base;
      v211 = v23;
      hashTable = v3->hashTable;
      v24 = -1 << chainLog;
      nextToUpdate = v3->nextToUpdate;
      v26 = 64 - v3->appliedParams.cParams.hashLog;
      v224 = (_DWORD)v15 - (_DWORD)base;
      if ( (unsigned int)nextToUpdate < (int)v15 - (int)base )
      {
        v27 = ~v24;
        v28 = v3->nextToUpdate;
        if ( (((_BYTE)v224 - (_BYTE)nextToUpdate) & 1) != 0 )
        {
          v29 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[nextToUpdate]) >> v26;
          chainTable[v27 & (unsigned int)nextToUpdate] = hashTable[v29];
          hashTable[v29] = nextToUpdate;
          v28 = nextToUpdate + 1;
        }
        if ( v224 != nextToUpdate + 1 )
        {
          do
          {
            v30 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[v28]) >> v26;
            chainTable[v27 & (unsigned int)v28] = hashTable[v30];
            hashTable[v30] = v28;
            v31 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[v28 + 1]) >> v26;
            chainTable[v27 & (unsigned int)(v28 + 1)] = hashTable[v31];
            hashTable[v31] = v28 + 1;
            v28 += 2;
          }
          while ( v28 != v224 );
        }
      }
      v32 = v224;
      v233->nextToUpdate = v224;
      v33 = v235;
      if ( v243 != 31 )
      {
        v34 = hashTable[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v235) >> v26];
        if ( v34 > lowLimit )
        {
          v212 = v211 - v231;
          v35 = v231 - 1;
          v36 = 3;
          v37 = v242;
          v38 = 99999999;
          while ( 1 )
          {
            v39 = &base[v34];
            if ( v39[v36] == v33[v36] )
            {
              v40 = v33;
              if ( v13 <= (unsigned __int64)v33 )
              {
LABEL_47:
                if ( v40 < v248 && *(_DWORD *)v39 == *(_DWORD *)v40 )
                {
                  v40 += 4;
                  v39 += 4;
                }
                if ( v40 < v247 && *(_WORD *)v39 == *(_WORD *)v40 )
                {
                  v40 += 2;
                  v39 += 2;
                }
                v35 = v231 - 1;
                if ( v40 < v241 && *v39 == *v40 )
                  ++v40;
              }
              else
              {
                while ( *(_QWORD *)v39 == *(_QWORD *)v40 )
                {
                  v40 += 8;
                  v39 += 8;
                  if ( (unsigned __int64)v40 >= v13 )
                    goto LABEL_47;
                }
                _BitScanForward64(&v41, *(_QWORD *)v39 ^ *(_QWORD *)v40);
                v40 += v41 >> 3;
                v35 = v231 - 1;
              }
              v42 = v40 - v235;
              if ( v40 - v235 > v36 )
              {
                v38 = v224 + 2 - v34;
                if ( v40 == v241 )
                  goto LABEL_132;
                v36 = v40 - v235;
              }
            }
            if ( v34 <= v212 || v37 < 2 )
              break;
            --v37;
            v34 = chainTable[v35 & v34];
            v33 = v235;
            if ( v34 <= lowLimit )
            {
              v42 = v36;
              goto LABEL_136;
            }
          }
          v42 = v36;
LABEL_132:
          v3 = v233;
          v81 = v8;
          v33 = v235;
LABEL_139:
          v32 = v224;
          goto LABEL_140;
        }
      }
      goto LABEL_98;
    }
    if ( searchLength != 5 )
    {
      v62 = v3->chainTable;
      v63 = v3->appliedParams.cParams.chainLog;
      v64 = 1 << v63;
      base = v3->base;
      v214 = v3->lowLimit;
      v65 = 1 << v63;
      if ( 1 << v63 < (unsigned int)((_DWORD)v15 - (_DWORD)base) )
        v64 = (_DWORD)v15 - (_DWORD)base;
      v221 = v64;
      hashTable = v3->hashTable;
      v66 = -1 << v63;
      v67 = v3->nextToUpdate;
      v68 = 32 - v3->appliedParams.cParams.hashLog;
      v224 = (_DWORD)v15 - (_DWORD)base;
      chainTable = v3->chainTable;
      if ( (unsigned int)v67 < (int)v15 - (int)base )
      {
        v69 = ~v66;
        v70 = v3->nextToUpdate;
        if ( (((_BYTE)v224 - (_BYTE)v67) & 1) != 0 )
        {
          v71 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v67]) >> v68;
          v62[v69 & (unsigned int)v67] = hashTable[v71];
          hashTable[v71] = v67;
          v70 = v67 + 1;
        }
        if ( v224 != v67 + 1 )
        {
          do
          {
            v72 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v70]) >> v68;
            v62[v69 & (unsigned int)v70] = hashTable[v72];
            hashTable[v72] = v70;
            v73 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v70 + 1]) >> v68;
            chainTable[v69 & (unsigned int)(v70 + 1)] = hashTable[v73];
            v62 = chainTable;
            hashTable[v73] = v70 + 1;
            v70 += 2;
          }
          while ( v70 != v224 );
        }
      }
      v3 = v233;
      v32 = v224;
      v233->nextToUpdate = v224;
      v33 = v235;
      if ( v243 == 31 || (v74 = hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v235) >> v68], v74 <= v214) )
      {
        v38 = 99999999;
        v42 = 3;
        goto LABEL_134;
      }
      v75 = v221 - v65;
      v76 = v65 - 1;
      v77 = 3;
      v78 = v242;
      v38 = 99999999;
      do
      {
        v79 = (unsigned __int64)&base[v74];
        if ( *(_BYTE *)(v77 + v79) == v33[v77] )
        {
          v80 = v33;
          if ( v13 <= (unsigned __int64)v33 )
          {
LABEL_113:
            if ( v80 < v248 && *(_DWORD *)v79 == *(_DWORD *)v80 )
            {
              v80 += 4;
              v79 += 4LL;
            }
            if ( v80 < v247 && *(_WORD *)v79 == *(_WORD *)v80 )
            {
              v80 += 2;
              v79 += 2LL;
            }
            if ( v80 < v241 && *(_BYTE *)v79 == *v80 )
              ++v80;
          }
          else
          {
            while ( *(_QWORD *)v79 == *(_QWORD *)v80 )
            {
              v80 += 8;
              v79 += 8LL;
              if ( (unsigned __int64)v80 >= v13 )
                goto LABEL_113;
            }
            _BitScanForward64(&v79, *(_QWORD *)v79 ^ *(_QWORD *)v80);
            v80 += v79 >> 3;
          }
          v33 = v235;
          v42 = v80 - v235;
          if ( v80 - v235 > v77 )
          {
            v38 = v224 + 2 - v74;
            if ( v80 == v241 )
              goto LABEL_137;
            v77 = v80 - v235;
          }
        }
        if ( v74 <= v75 )
          break;
        if ( v78 < 2 )
          break;
        --v78;
        v74 = chainTable[v76 & v74];
      }
      while ( v74 > v214 );
      v42 = v77;
LABEL_137:
      v8 = v210;
LABEL_138:
      v81 = v228;
      goto LABEL_139;
    }
    v43 = v3->chainTable;
    v44 = v3->appliedParams.cParams.chainLog;
    v45 = 1 << v44;
    base = v3->base;
    v213 = v3->lowLimit;
    v46 = (_DWORD)v15 - (_DWORD)base;
    v220 = 1 << v44;
    if ( 1 << v44 < v46 )
      v45 = v46;
    hashTable = v3->hashTable;
    v47 = -1 << v44;
    v48 = v3->nextToUpdate;
    v49 = 64 - v3->appliedParams.cParams.hashLog;
    v224 = v46;
    chainTable = v3->chainTable;
    if ( (unsigned int)v48 < v46 )
    {
      v50 = v3->chainTable;
      v51 = ~v47;
      v52 = v3->nextToUpdate;
      if ( (((_BYTE)v46 - (_BYTE)v48) & 1) != 0 )
      {
        v53 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v48]) >> v49;
        v43[v51 & (unsigned int)v48] = hashTable[v53];
        hashTable[v53] = v48;
        v52 = v48 + 1;
      }
      if ( v224 != v48 + 1 )
      {
        do
        {
          v54 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v52]) >> v49;
          v50[v51 & (unsigned int)v52] = hashTable[v54];
          hashTable[v54] = v52;
          v55 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v52 + 1]) >> v49;
          v43[v51 & (unsigned int)(v52 + 1)] = hashTable[v55];
          v50 = v43;
          hashTable[v55] = v52 + 1;
          v52 += 2;
        }
        while ( v52 != v224 );
      }
    }
    v32 = v224;
    v233->nextToUpdate = v224;
    v33 = v235;
    if ( v243 != 31 )
    {
      v56 = hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)v235) >> v49];
      v8 = v210;
      if ( v56 <= v213 )
      {
        v38 = 99999999;
        v42 = 3;
        v3 = v233;
        v81 = v228;
        goto LABEL_140;
      }
      v57 = 3;
      v58 = v242;
      v38 = 99999999;
      while ( 1 )
      {
        v59 = &base[v56];
        if ( v59[v57] == v235[v57] )
        {
          v60 = v235;
          if ( v13 <= (unsigned __int64)v235 )
          {
LABEL_80:
            if ( v60 < v248 && *(_DWORD *)v59 == *(_DWORD *)v60 )
            {
              v60 += 4;
              v59 += 4;
            }
            if ( v60 < v247 && *(_WORD *)v59 == *(_WORD *)v60 )
            {
              v60 += 2;
              v59 += 2;
            }
            if ( v60 < v241 && *v59 == *v60 )
              ++v60;
          }
          else
          {
            while ( *(_QWORD *)v59 == *(_QWORD *)v60 )
            {
              v60 += 8;
              v59 += 8;
              if ( (unsigned __int64)v60 >= v13 )
                goto LABEL_80;
            }
            _BitScanForward64(&v61, *(_QWORD *)v59 ^ *(_QWORD *)v60);
            v60 += v61 >> 3;
          }
          v42 = v60 - v235;
          if ( v60 - v235 > v57 )
          {
            v38 = v224 + 2 - v56;
            if ( v60 == v241 )
              goto LABEL_136;
            v57 = v60 - v235;
          }
        }
        if ( v56 <= v45 - v220 || v58 < 2 )
          break;
        --v58;
        v56 = chainTable[(v220 - 1) & v56];
        v8 = v210;
        if ( v56 <= v213 )
        {
          v42 = v57;
          v3 = v233;
          goto LABEL_138;
        }
      }
      v42 = v57;
LABEL_136:
      v3 = v233;
      goto LABEL_137;
    }
LABEL_98:
    v38 = 99999999;
    v42 = 3;
    v3 = v233;
LABEL_134:
    v8 = v210;
    v81 = v228;
LABEL_140:
    v82 = (unsigned __int64)v244;
    if ( v42 > v17 )
      v82 = (unsigned __int64)v33;
    v245 = v82;
    if ( v42 > v17 )
      v17 = v42;
    else
      v38 = 0;
    if ( v17 <= 3 )
    {
      v83 = &v33[((v33 - (_BYTE *)src) >> 8) + 1];
      v84 = (unsigned __int64)v249;
      v14 = v250;
      goto LABEL_378;
    }
    if ( v33 >= v249 )
    {
      v155 = v38;
      v154 = v17;
LABEL_286:
      if ( !v155 )
        goto LABEL_297;
      goto LABEL_287;
    }
    v85 = -v81;
    v86 = (unsigned __int64)v241;
    v229 = v85;
    v87 = v33;
    while ( 1 )
    {
      v88 = (char *)v87 + 1;
      if ( !v38 )
      {
        v222 = 0;
LABEL_160:
        v93 = v17;
        v89 = (int)base;
        goto LABEL_181;
      }
      if ( !v8 )
      {
        v222 = v38;
        goto LABEL_160;
      }
      v89 = (int)base;
      if ( *(_DWORD *)v88 != *(_DWORD *)&v88[v253] )
        goto LABEL_180;
      v90 = (char *)v87 + 5;
      if ( v13 <= (unsigned __int64)v87 + 5 )
      {
        v92 = (_DWORD *)((char *)v87 + v253 + 5);
        v91 = v90;
        if ( v90 < v248 )
        {
LABEL_162:
          if ( *v92 == *v91 )
          {
            ++v91;
            ++v92;
          }
        }
      }
      else
      {
        v91 = (_DWORD *)((char *)v87 + 5);
        do
        {
          if ( *(_QWORD *)((char *)v91 + v85) != *(_QWORD *)v91 )
          {
            _BitScanForward64(&v94, *(_QWORD *)((char *)v91 + v85) ^ *(_QWORD *)v91);
            v91 = (_DWORD *)((char *)v91 + (v94 >> 3));
            goto LABEL_172;
          }
          v91 += 2;
        }
        while ( (unsigned __int64)v91 < v13 );
        v92 = (_DWORD *)((char *)v91 + v85);
        if ( v91 < (_DWORD *)v248 )
          goto LABEL_162;
      }
      if ( v91 < (_DWORD *)v247 && *(_WORD *)v92 == *(_WORD *)v91 )
      {
        v91 = (_DWORD *)((char *)v91 + 2);
        v92 = (_DWORD *)((char *)v92 + 2);
      }
      if ( (unsigned __int64)v91 < v86 && *(_BYTE *)v92 == *(_BYTE *)v91 )
        v91 = (_DWORD *)((char *)v91 + 1);
LABEL_172:
      v95 = (char *)v91 - v90;
      if ( v95 <= 0xFFFFFFFFFFFFFFFBLL )
      {
        v93 = v95 + 4;
        _BitScanReverse(&v96, v38 + 1);
        v97 = 3 * v17 + 1 - v96;
        v98 = (_DWORD *)v245;
        if ( 3 * (int)v93 > v97 )
          v98 = v88;
        v245 = (unsigned __int64)v98;
        v99 = 0;
        if ( 3 * (int)v93 <= v97 )
          v99 = v38;
        v222 = v99;
        if ( 3 * (int)v93 <= v97 )
          v93 = v17;
      }
      else
      {
LABEL_180:
        v222 = v38;
        v93 = v17;
      }
LABEL_181:
      v232 = v93;
      if ( v255 < 2 )
        break;
      v116 = chainTable;
      if ( v257 == 5 )
      {
        v120 = v233->appliedParams.cParams.chainLog;
        v121 = 1 << v120;
        v216 = v233->lowLimit;
        v252 = 1 << v120;
        if ( 1 << v120 < (unsigned int)((_DWORD)v88 - (_DWORD)base) )
          v121 = (_DWORD)v88 - (_DWORD)base;
        v238 = v121;
        v122 = -1 << v120;
        v123 = 64 - v233->appliedParams.cParams.hashLog;
        v225 = (_DWORD)v88 - (_DWORD)base;
        if ( v32 < (int)v88 - (int)base )
        {
          v124 = ~v122;
          v125 = v32;
          if ( (((_BYTE)v225 - (_BYTE)v32) & 1) != 0 )
          {
            v126 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v32]) >> v123;
            chainTable[v124 & v32] = hashTable[v126];
            v116 = chainTable;
            hashTable[v126] = v32;
            v125 = v32 + 1LL;
          }
          if ( v225 != v32 + 1LL )
          {
            do
            {
              v127 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v125]) >> v123;
              chainTable[v124 & (unsigned int)v125] = hashTable[v127];
              hashTable[v127] = v125;
              v128 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&base[v125 + 1]) >> v123;
              chainTable[v124 & (unsigned int)(v125 + 1)] = hashTable[v128];
              v116 = chainTable;
              hashTable[v128] = v125 + 1;
              v125 += 2;
            }
            while ( v125 != v225 );
          }
        }
        v32 = (_DWORD)v88 - (_DWORD)base;
        v233->nextToUpdate = v225;
        if ( v243 == 31 )
          goto LABEL_294;
        v129 = hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)v88) >> v123];
        if ( v129 <= v216 )
          goto LABEL_294;
        v239 = v238 - v252;
        v130 = 3;
        v131 = v242;
        v38 = 99999999;
        v86 = (unsigned __int64)v241;
        do
        {
          v132 = &base[v129];
          if ( v132[v130] == v88[v130] )
          {
            v133 = v88;
            if ( v13 <= (unsigned __int64)v88 )
            {
LABEL_229:
              if ( v133 < v248 && *(_DWORD *)v132 == *(_DWORD *)v133 )
              {
                v133 += 4;
                v132 += 4;
              }
              if ( v133 < v247 && *(_WORD *)v132 == *(_WORD *)v133 )
              {
                v133 += 2;
                v132 += 2;
              }
              if ( v133 < v241 && *v132 == *v133 )
                ++v133;
            }
            else
            {
              while ( *(_QWORD *)v132 == *(_QWORD *)v133 )
              {
                v133 += 8;
                v132 += 8;
                if ( (unsigned __int64)v133 >= v13 )
                  goto LABEL_229;
              }
              _BitScanForward64(&v134, *(_QWORD *)v132 ^ *(_QWORD *)v133);
              v133 += v134 >> 3;
            }
            v17 = v133 - v88;
            if ( v133 - v88 > v130 )
            {
              v38 = v225 + 2 - v129;
              if ( v133 == v241 )
                goto LABEL_281;
              v130 = v133 - v88;
            }
          }
          if ( v129 <= v239 )
            break;
          if ( v131 < 2 )
            break;
          --v131;
          v129 = v116[(v252 - 1) & v129];
        }
        while ( v129 > v216 );
        v17 = v130;
      }
      else
      {
        v135 = v233->appliedParams.cParams.chainLog;
        v136 = 1 << v135;
        v240 = v233->lowLimit;
        v137 = 1 << v135;
        if ( 1 << v135 < (unsigned int)((_DWORD)v88 - (_DWORD)base) )
          v137 = (_DWORD)v88 - (_DWORD)base;
        v217 = v137;
        v138 = v32;
        v139 = -1 << v135;
        v140 = 32 - v233->appliedParams.cParams.hashLog;
        v226 = (_DWORD)v88 - (_DWORD)base;
        if ( v138 < (int)v88 - (int)base )
        {
          v141 = ~v139;
          v142 = v138;
          if ( (((_BYTE)v226 - (_BYTE)v138) & 1) != 0 )
          {
            v143 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v138]) >> v140;
            chainTable[v141 & v138] = hashTable[v143];
            hashTable[v143] = v138;
            v142 = v138 + 1LL;
          }
          v116 = chainTable;
          if ( v226 != v138 + 1LL )
          {
            do
            {
              v144 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v142]) >> v140;
              chainTable[v141 & (unsigned int)v142] = hashTable[v144];
              hashTable[v144] = v142;
              v145 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v142 + 1]) >> v140;
              chainTable[v141 & (unsigned int)(v142 + 1)] = hashTable[v145];
              v116 = chainTable;
              hashTable[v145] = v142 + 1;
              v142 += 2;
            }
            while ( v142 != v226 );
          }
        }
        v233->nextToUpdate = v226;
        if ( v243 == 31 )
          goto LABEL_294;
        v146 = hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v88) >> v140];
        if ( v146 <= v240 )
          goto LABEL_294;
        v147 = v217 - v136;
        v148 = v136 - 1;
        v149 = 3;
        v150 = v242;
        v38 = 99999999;
        v86 = (unsigned __int64)v241;
        v218 = v147;
        do
        {
          v151 = &base[v146];
          if ( v151[v149] == v88[v149] )
          {
            v152 = v88;
            if ( v13 <= (unsigned __int64)v88 )
            {
LABEL_261:
              if ( v152 < v248 && *(_DWORD *)v151 == *(_DWORD *)v152 )
              {
                v152 += 4;
                v151 += 4;
              }
              v147 = v218;
              if ( v152 < v247 && *(_WORD *)v151 == *(_WORD *)v152 )
              {
                v152 += 2;
                v151 += 2;
              }
              if ( v152 < v241 && *v151 == *v152 )
                ++v152;
            }
            else
            {
              while ( *(_QWORD *)v151 == *(_QWORD *)v152 )
              {
                v152 += 8;
                v151 += 8;
                if ( (unsigned __int64)v152 >= v13 )
                  goto LABEL_261;
              }
              _BitScanForward64(&v153, *(_QWORD *)v151 ^ *(_QWORD *)v152);
              v152 += v153 >> 3;
              v147 = v218;
            }
            v17 = v152 - v88;
            if ( v152 - v88 > v149 )
            {
              v38 = v226 + 2 - v146;
              if ( v152 == v241 )
              {
                v32 = (_DWORD)v88 - (_DWORD)base;
                goto LABEL_281;
              }
              v149 = v152 - v88;
            }
          }
          if ( v146 <= v147 )
            break;
          if ( v150 < 2 )
            break;
          --v150;
          v146 = v116[v148 & v146];
        }
        while ( v146 > v240 );
        v32 = (_DWORD)v88 - (_DWORD)base;
        v17 = v149;
      }
LABEL_281:
      v8 = v210;
      v85 = v229;
      v154 = v232;
      v155 = v222;
      if ( v17 >= 4 )
      {
        chainTable = v116;
        _BitScanReverse(&v156, v222 + 1);
        _BitScanReverse(&v157, v38 + 1);
        if ( (int)(4 * v17 - v157) > (int)(4 * v232 + 4 - v156) )
        {
          v87 = v88;
          v245 = (unsigned __int64)v88;
          v155 = v38;
          v154 = v17;
          if ( v88 < v249 )
            continue;
        }
      }
      goto LABEL_286;
    }
    v100 = v233->appliedParams.cParams.chainLog;
    v101 = v32;
    v102 = 1 << v100;
    v215 = v233->lowLimit;
    v103 = (_DWORD)v88 - v89;
    v104 = 1 << v100;
    if ( 1 << v100 < (unsigned int)((_DWORD)v88 - v89) )
      v104 = (_DWORD)v88 - v89;
    v236 = v104;
    v105 = -1 << v100;
    v106 = 64 - v233->appliedParams.cParams.hashLog;
    v251 = v103;
    if ( v101 < v103 )
    {
      v107 = ~v105;
      v108 = v101;
      if ( (((_BYTE)v103 - (_BYTE)v101) & 1) != 0 )
      {
        v109 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[v101]) >> v106;
        chainTable[v107 & v101] = hashTable[v109];
        hashTable[v109] = v101;
        v108 = v101 + 1LL;
      }
      if ( v251 != v101 + 1LL )
      {
        do
        {
          v110 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[v108]) >> v106;
          chainTable[v107 & (unsigned int)v108] = hashTable[v110];
          hashTable[v110] = v108;
          v111 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[v108 + 1]) >> v106;
          chainTable[v107 & (unsigned int)(v108 + 1)] = hashTable[v111];
          hashTable[v111] = v108 + 1;
          v108 += 2;
        }
        while ( v108 != v251 );
      }
    }
    v233->nextToUpdate = v251;
    if ( v243 != 31 )
    {
      v112 = hashTable[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v88) >> v106];
      v13 = (unsigned __int64)v256;
      if ( v112 > v215 )
      {
        v237 = v236 - v102;
        v113 = v102 - 1;
        v114 = 3;
        v115 = v242;
        v38 = 99999999;
        v116 = chainTable;
        while ( 1 )
        {
          v117 = &base[v112];
          if ( v117[v114] == v88[v114] )
          {
            v118 = v88;
            if ( v256 <= v88 )
            {
LABEL_196:
              if ( v118 < v248 && *(_DWORD *)v117 == *(_DWORD *)v118 )
              {
                v118 += 4;
                v117 += 4;
              }
              if ( v118 < v247 && *(_WORD *)v117 == *(_WORD *)v118 )
              {
                v118 += 2;
                v117 += 2;
              }
              if ( v118 < v241 && *v117 == *v118 )
                ++v118;
            }
            else
            {
              while ( *(_QWORD *)v117 == *(_QWORD *)v118 )
              {
                v118 += 8;
                v117 += 8;
                if ( v118 >= v256 )
                  goto LABEL_196;
              }
              _BitScanForward64(&v119, *(_QWORD *)v117 ^ *(_QWORD *)v118);
              v118 += v119 >> 3;
            }
            v116 = chainTable;
            v17 = v118 - v88;
            if ( v118 - v88 > v114 )
            {
              v38 = v251 + 2 - v112;
              if ( v118 == v241 )
              {
                v32 = v251;
                v86 = (unsigned __int64)v241;
                goto LABEL_281;
              }
              v114 = v118 - v88;
            }
          }
          if ( v112 > v237 && v115 >= 2 )
          {
            --v115;
            v112 = v116[v113 & v112];
            if ( v112 > v215 )
              continue;
          }
          v32 = v251;
          v17 = v114;
          v86 = (unsigned __int64)v241;
          goto LABEL_281;
        }
      }
LABEL_294:
      v8 = v210;
      goto LABEL_296;
    }
    v8 = v210;
    v13 = (unsigned __int64)v256;
LABEL_296:
    v154 = v232;
    v155 = v222;
    if ( !v222 )
    {
LABEL_297:
      v161 = v250;
      v160 = v8;
      v159 = v233;
      v84 = (unsigned __int64)v249;
      v158 = v245;
      goto LABEL_298;
    }
LABEL_287:
    v158 = v245;
    v159 = v233;
    v84 = (unsigned __int64)v249;
    if ( v245 > (unsigned __int64)src && v245 > (unsigned __int64)&v258[v155] )
    {
      do
      {
        if ( *(_BYTE *)(v158 - 1) != *(_BYTE *)(v158 + 1 - v155) )
          break;
        --v158;
        ++v154;
        if ( v158 <= (unsigned __int64)src )
          break;
      }
      while ( v158 > (unsigned __int64)&v258[v155] );
    }
    v160 = v155 - 2;
    v161 = v8;
LABEL_298:
    v246 = v158;
    v162 = v158 - (_QWORD)src;
    lit = v159->seqStore.lit;
    v164 = (unsigned __int64)&lit[v158 - (_QWORD)src];
    v165 = (unsigned __int64)(lit + 8);
    v166 = lit + 8;
    if ( v164 > (unsigned __int64)(lit + 8) )
      v166 = &lit[v158 - (_QWORD)src];
    v167 = ((unsigned __int64)(v166 - lit - 1) >> 3) + 1;
    v223 = v155;
    if ( v167 < 4 )
      goto LABEL_312;
    if ( v164 > v165 )
      v165 = (unsigned __int64)&lit[v158 - (_QWORD)src];
    v168 = (v165 - (_QWORD)lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < (BYTE *)((char *)src + v168 + 8) && src < &lit[v168 + 8] )
    {
LABEL_312:
      v174 = (unsigned __int64)(lit + 8);
      if ( v164 > (unsigned __int64)(lit + 8) )
        v174 = v164;
      v175 = v174 - (_QWORD)lit - 1;
      if ( (((unsigned __int8)((unsigned int)v175 >> 3) + 1) & 7) != 0 )
      {
        v176 = 0;
        v177 = 0;
        do
        {
          *(_QWORD *)&lit[8 * v176] = *((_QWORD *)src + v176);
          v177 -= 8;
          ++v176;
        }
        while ( (((unsigned __int8)((unsigned int)v175 >> 3) + 1) & 7) != v176 );
        lit -= v177;
        src = (char *)src - v177;
      }
      if ( v175 >= 0x38 )
      {
        v178 = 0;
        do
        {
          *(_QWORD *)&lit[v178] = *(_QWORD *)((char *)src + v178);
          *(_QWORD *)&lit[v178 + 8] = *(_QWORD *)((char *)src + v178 + 8);
          *(_QWORD *)&lit[v178 + 16] = *(_QWORD *)((char *)src + v178 + 16);
          *(_QWORD *)&lit[v178 + 24] = *(_QWORD *)((char *)src + v178 + 24);
          *(_QWORD *)&lit[v178 + 32] = *(_QWORD *)((char *)src + v178 + 32);
          *(_QWORD *)&lit[v178 + 40] = *(_QWORD *)((char *)src + v178 + 40);
          *(_QWORD *)&lit[v178 + 48] = *(_QWORD *)((char *)src + v178 + 48);
          *(_QWORD *)&lit[v178 + 56] = *(_QWORD *)((char *)src + v178 + 56);
          v179 = (unsigned __int64)&lit[v178 + 64];
          v178 += 64;
        }
        while ( v179 < v164 );
      }
    }
    else
    {
      v169 = v167 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v167 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v16 = 0;
        if ( (((unsigned __int8)(((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_309;
      }
      else
      {
        v170 = (((unsigned __int8)(((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v16 = 0;
        do
        {
          v171 = *(_OWORD *)((char *)src + 8 * v16 + 16);
          *(_OWORD *)&lit[8 * v16] = *(_OWORD *)((char *)src + 8 * v16);
          *(_OWORD *)&lit[8 * v16 + 16] = v171;
          v172 = *(_OWORD *)((char *)src + 8 * v16 + 48);
          *(_OWORD *)&lit[8 * v16 + 32] = *(_OWORD *)((char *)src + 8 * v16 + 32);
          *(_OWORD *)&lit[8 * v16 + 48] = v172;
          v16 += 8;
          v170 += 2LL;
        }
        while ( v170 );
        if ( (((unsigned __int8)(((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_309:
          v173 = *(_OWORD *)((char *)src + 8 * v16 + 16);
          *(_OWORD *)&lit[8 * v16] = *(_OWORD *)((char *)src + 8 * v16);
          *(_OWORD *)&lit[8 * v16 + 16] = v173;
        }
      }
      v84 = (unsigned __int64)v249;
      if ( v167 != v169 )
      {
        lit += 8 * v169;
        src = (char *)src + 8 * v169;
        goto LABEL_312;
      }
    }
    v180 = v154 - 3;
    v3 = v233;
    v233->seqStore.lit += v162;
    if ( v162 <= 0xFFFF )
    {
      sequences = v233->seqStore.sequences;
    }
    else
    {
      v233->seqStore.longLengthID = 1;
      sequences = v233->seqStore.sequences;
      v233->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v233->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v162;
    sequences->offset = v223 + 1;
    if ( v180 >= 0x10000 )
    {
      v233->seqStore.longLengthID = 2;
      v233->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v233->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v180;
    v233->seqStore.sequences = sequences + 1;
    v83 = (char *)(v154 + v246);
    if ( v154 + v246 > v84 )
    {
      v14 = v161;
      v8 = v160;
      src = (const void *)(v154 + v246);
      goto LABEL_378;
    }
    src = (const void *)(v154 + v246);
    while ( 2 )
    {
      v8 = v161;
      v161 = v160;
      if ( v8 && *(_DWORD *)src == *(_DWORD *)((char *)src - v8) )
      {
        v183 = (char *)src + 4;
        if ( v13 <= (unsigned __int64)src + 4 )
        {
          v185 = (char *)src - v8 + 4;
          v184 = (char *)src + 4;
          if ( v183 < v248 )
          {
LABEL_340:
            if ( *(_DWORD *)v185 == *(_DWORD *)v184 )
            {
              v184 += 4;
              v185 += 4;
            }
          }
        }
        else
        {
          v184 = (char *)src + 4;
          do
          {
            if ( *(_QWORD *)&v184[-v8] != *(_QWORD *)v184 )
            {
              _BitScanForward64(&v186, *(_QWORD *)&v184[-v8] ^ *(_QWORD *)v184);
              v184 += v186 >> 3;
              goto LABEL_350;
            }
            v184 += 8;
          }
          while ( (unsigned __int64)v184 < v13 );
          v185 = &v184[-v8];
          if ( v184 < v248 )
            goto LABEL_340;
        }
        if ( v184 < v247 && *(_WORD *)v185 == *(_WORD *)v184 )
        {
          v184 += 2;
          v185 += 2;
        }
        if ( v184 < v241 && *v185 == *v184 )
          ++v184;
LABEL_350:
        v187 = v184 - v183;
        v188 = (unsigned __int64)v233->seqStore.lit;
        v189 = v188 + 8;
        v190 = v188 + 8;
        if ( v188 >= v188 + 8 )
          v190 = (unsigned __int64)v233->seqStore.lit;
        v191 = ((v190 - v188 - 1) >> 3) + 1;
        v192 = (unsigned __int64)v233->seqStore.lit;
        v193 = (char *)src;
        if ( v191 < 4 )
          goto LABEL_364;
        if ( v188 > v189 )
          v189 = (unsigned __int64)v233->seqStore.lit;
        v194 = (v189 - v188 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v188 < (unsigned __int64)src + v194 + 8
          && (v192 = (unsigned __int64)v233->seqStore.lit, v193 = (char *)src, (unsigned __int64)src < v188 + v194 + 8) )
        {
LABEL_364:
          v200 = v192 + 8;
          if ( v188 > v192 + 8 )
            v200 = v188;
          v201 = v200 - v192 - 1;
          if ( (((unsigned __int8)((unsigned int)v201 >> 3) + 1) & 7) != 0 )
          {
            v202 = 0;
            v203 = 0;
            do
            {
              *(_QWORD *)(v192 + 8 * v202) = *(_QWORD *)&v193[8 * v202];
              v203 -= 8;
              ++v202;
            }
            while ( (((unsigned __int8)((unsigned int)v201 >> 3) + 1) & 7) != v202 );
            v192 -= v203;
            v193 -= v203;
          }
          if ( v201 >= 0x38 )
          {
            v204 = 0;
            do
            {
              *(_QWORD *)(v192 + v204) = *(_QWORD *)&v193[v204];
              *(_QWORD *)(v192 + v204 + 8) = *(_QWORD *)&v193[v204 + 8];
              *(_QWORD *)(v192 + v204 + 16) = *(_QWORD *)&v193[v204 + 16];
              *(_QWORD *)(v192 + v204 + 24) = *(_QWORD *)&v193[v204 + 24];
              *(_QWORD *)(v192 + v204 + 32) = *(_QWORD *)&v193[v204 + 32];
              *(_QWORD *)(v192 + v204 + 40) = *(_QWORD *)&v193[v204 + 40];
              *(_QWORD *)(v192 + v204 + 48) = *(_QWORD *)&v193[v204 + 48];
              *(_QWORD *)(v192 + v204 + 56) = *(_QWORD *)&v193[v204 + 56];
              v205 = v192 + v204 + 64;
              v204 += 64;
            }
            while ( v205 < v188 );
          }
        }
        else
        {
          v195 = v191 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v191 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v182 = 0;
            if ( (((unsigned __int8)(((v191 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_361;
          }
          else
          {
            v196 = (((unsigned __int8)(((v191 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v191 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v182 = 0;
            do
            {
              v197 = *(_OWORD *)((char *)src + 8 * v182 + 16);
              *(_OWORD *)(v188 + 8 * v182) = *(_OWORD *)((char *)src + 8 * v182);
              *(_OWORD *)(v188 + 8 * v182 + 16) = v197;
              v198 = *(_OWORD *)((char *)src + 8 * v182 + 48);
              *(_OWORD *)(v188 + 8 * v182 + 32) = *(_OWORD *)((char *)src + 8 * v182 + 32);
              *(_OWORD *)(v188 + 8 * v182 + 48) = v198;
              v182 += 8;
              v196 += 2LL;
            }
            while ( v196 );
            if ( (((unsigned __int8)(((v191 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_361:
              v199 = *(_OWORD *)((char *)src + 8 * v182 + 16);
              *(_OWORD *)(v188 + 8 * v182) = *(_OWORD *)((char *)src + 8 * v182);
              *(_OWORD *)(v188 + 8 * v182 + 16) = v199;
            }
          }
          if ( v191 != v195 )
          {
            v192 = v188 + 8 * v195;
            v193 = (char *)src + 8 * v195;
            goto LABEL_364;
          }
        }
        v206 = v187 + 4;
        v207 = v187 + 1;
        v208 = v233->seqStore.sequences;
        v208->litLength = 0;
        v208->offset = 1;
        if ( v207 >= 0x10000 )
        {
          v233->seqStore.longLengthID = 2;
          v233->seqStore.longLengthPos = (unsigned __int64)((char *)v208 - (char *)v233->seqStore.sequencesStart) >> 3;
        }
        v208->matchLength = v207;
        v233->seqStore.sequences = v208 + 1;
        src = (char *)src + v206;
        v160 = v8;
        v14 = v161;
        v83 = (char *)src;
        if ( (unsigned __int64)src > v84 )
          goto LABEL_378;
        continue;
      }
      break;
    }
    v14 = v8;
    v8 = v160;
    v83 = (char *)src;
LABEL_378:
    v15 = v83;
    v4 = v241;
    searchLength = v257;
  }
  while ( (unsigned __int64)v83 < v84 );
LABEL_381:
  if ( !v8 )
    v8 = v254;
  v3->seqStore.repToConfirm[0] = v8;
  if ( !v14 )
    v14 = v254;
  v3->seqStore.repToConfirm[1] = v14;
  return v4 - (_BYTE *)src;
}


// Address: 0x138f420 | Name: ZSTD_compressBlock_lazy2
size_t __fastcall ZSTD_compressBlock_lazy2(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r15
  char *v4; // r13
  const BYTE *v5; // rdi
  unsigned int searchLog; // r14d
  unsigned int searchLength; // r8d
  U32 v8; // ebx
  U32 v9; // r10d
  char *v10; // r11
  unsigned int v11; // eax
  U32 v12; // ebp
  char *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rbp
  char *v17; // rax
  char *v18; // rbp
  char *v19; // rcx
  unsigned __int64 v20; // rcx
  char v21; // cl
  ZSTD_CCtx *v22; // rdx
  int v23; // r15d
  const BYTE *v24; // r10
  unsigned int v25; // edi
  int v26; // eax
  int v27; // r11d
  __int64 v28; // rax
  int v29; // ecx
  int v30; // r11d
  __int64 v31; // rdx
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rax
  U32 *v35; // r14
  U32 v36; // ecx
  int v37; // r15d
  unsigned int v38; // r9d
  unsigned __int64 v39; // rbx
  int v40; // edx
  __int64 v41; // r11
  __int64 v42; // r12
  const BYTE *v43; // rbp
  char *v44; // rdi
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rbp
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // r9
  char v49; // cl
  ZSTD_CCtx *v50; // rax
  int v51; // r15d
  unsigned int v52; // edi
  int v53; // edx
  int v54; // r11d
  __int64 v55; // rbx
  int v56; // ecx
  int v57; // r11d
  __int64 v58; // rdx
  unsigned __int64 v59; // rdi
  unsigned __int64 v60; // rbp
  unsigned __int64 v61; // rdi
  U32 v62; // ecx
  int v63; // r15d
  unsigned __int64 v64; // rbx
  int v65; // edx
  unsigned __int64 v66; // rdi
  char *v67; // rax
  char chainLog; // cl
  ZSTD_CCtx *v69; // rax
  int v70; // r15d
  U32 lowLimit; // r14d
  unsigned int v72; // esi
  int v73; // r9d
  int v74; // r11d
  __int64 nextToUpdate; // rbx
  int v76; // ecx
  int v77; // r11d
  __int64 v78; // rdx
  __int64 v79; // rdi
  __int64 v80; // rbp
  __int64 v81; // rdi
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  int v84; // r15d
  unsigned __int64 v85; // rbx
  int v86; // edx
  unsigned __int64 v87; // rdi
  char *v88; // rax
  char *v89; // rdx
  _DWORD *v90; // rdi
  char *v91; // rbp
  _DWORD *v92; // rbx
  unsigned int v93; // ebp
  unsigned __int64 v94; // rcx
  char *v95; // rax
  char *v96; // rdx
  unsigned __int64 v97; // rdx
  unsigned __int64 v98; // rax
  unsigned __int64 v99; // rax
  unsigned int v100; // ecx
  int v101; // edx
  unsigned __int64 v102; // rcx
  char v103; // cl
  int v104; // r9d
  unsigned int v105; // edi
  int v106; // eax
  int v107; // eax
  int v108; // ecx
  int v109; // eax
  __int64 v110; // r11
  unsigned __int64 v111; // rdi
  unsigned __int64 v112; // rbx
  unsigned __int64 v113; // rdi
  U32 v114; // edx
  U32 *v115; // rcx
  int v116; // r9d
  unsigned __int64 v117; // rbx
  int v118; // r13d
  __int64 v119; // r12
  const BYTE *v120; // rbp
  char *v121; // rax
  unsigned __int64 v122; // rdi
  unsigned __int64 v123; // rbp
  char v124; // cl
  int v125; // r11d
  unsigned int v126; // edi
  int v127; // eax
  ZSTD_CCtx *v128; // rax
  int v129; // r15d
  int v130; // ecx
  int v131; // r15d
  __int64 v132; // rdx
  unsigned __int64 v133; // rdi
  unsigned __int64 v134; // rbx
  unsigned __int64 v135; // rdi
  U32 v136; // r15d
  int v137; // r11d
  unsigned __int64 v138; // rdi
  int v139; // edx
  const BYTE *v140; // rbp
  char *v141; // rax
  unsigned __int64 v142; // rbx
  char v143; // cl
  int v144; // r13d
  unsigned int v145; // edi
  int v146; // r9d
  int v147; // r11d
  int v148; // ecx
  int v149; // r11d
  __int64 v150; // rdx
  __int64 v151; // rdi
  __int64 v152; // rdi
  __int64 v153; // rdi
  U32 v154; // edx
  unsigned int v155; // r9d
  int v156; // r13d
  unsigned __int64 v157; // r15
  int v158; // r11d
  const BYTE *v159; // rbp
  char *v160; // rax
  unsigned __int64 v161; // rdi
  unsigned int v162; // eax
  unsigned int v163; // ecx
  int v164; // edx
  int v165; // eax
  int v166; // edi
  unsigned int v167; // ebp
  unsigned __int64 v168; // rcx
  char *v169; // rax
  char *v170; // rdx
  unsigned __int64 v171; // rdx
  unsigned __int64 v172; // rax
  unsigned __int64 v173; // rax
  unsigned int v174; // ecx
  int v175; // edx
  unsigned __int64 v176; // rcx
  char v177; // cl
  ZSTD_CCtx *v178; // rax
  int v179; // r15d
  unsigned int v180; // edi
  int v181; // esi
  int v182; // r12d
  int v183; // ecx
  int v184; // r12d
  __int64 v185; // rax
  unsigned __int64 v186; // rbx
  unsigned __int64 v187; // rdi
  unsigned __int64 v188; // rbx
  unsigned int v189; // ebx
  unsigned int v190; // esi
  int v191; // r15d
  unsigned __int64 v192; // rdx
  int v193; // r9d
  U32 *v194; // rcx
  const BYTE *v195; // rbp
  char *v196; // rax
  unsigned __int64 v197; // rcx
  char v198; // cl
  int v199; // r9d
  unsigned int v200; // edi
  int v201; // edx
  int v202; // r12d
  int v203; // ecx
  int v204; // r12d
  __int64 v205; // rdx
  unsigned __int64 v206; // rdi
  unsigned __int64 v207; // rdi
  unsigned __int64 v208; // rdi
  U32 v209; // edx
  int v210; // r9d
  unsigned __int64 v211; // rbx
  int v212; // r13d
  const BYTE *v213; // rbp
  char *v214; // rax
  unsigned __int64 v215; // rcx
  char v216; // cl
  int v217; // r9d
  U32 v218; // r11d
  unsigned int v219; // edi
  ZSTD_CCtx *v220; // rax
  int v221; // r15d
  int v222; // r12d
  int v223; // ecx
  int v224; // r12d
  __int64 v225; // rdx
  __int64 v226; // rdi
  __int64 v227; // rdi
  __int64 v228; // rdi
  U32 v229; // edx
  unsigned int v230; // r15d
  int v231; // r9d
  unsigned __int64 v232; // rbx
  int v233; // r13d
  const BYTE *v234; // rbp
  char *v235; // rax
  unsigned __int64 v236; // rcx
  unsigned int v237; // eax
  unsigned int v238; // ecx
  unsigned __int64 v239; // rbp
  unsigned __int64 v240; // rax
  __int64 v241; // rcx
  U32 v242; // r11d
  U32 v243; // r12d
  unsigned __int64 v244; // r14
  BYTE *lit; // rdi
  unsigned __int64 v246; // r15
  unsigned __int64 v247; // rcx
  BYTE *v248; // rbx
  unsigned __int64 v249; // rbx
  unsigned __int64 v250; // rcx
  __int64 v251; // r9
  unsigned __int64 v252; // rdx
  __int128 v253; // xmm1
  __int128 v254; // xmm1
  __int128 v255; // xmm1
  unsigned __int64 v256; // r9
  unsigned __int64 v257; // r9
  __int64 v258; // rbx
  __int64 v259; // rdx
  __int64 v260; // rcx
  unsigned __int64 v261; // rax
  unsigned __int64 v262; // rsi
  seqDef *sequences; // rdi
  __int64 v264; // rbp
  U32 v265; // ebx
  char *v266; // rdx
  char *v267; // r14
  char *v268; // rdi
  unsigned __int64 v269; // rcx
  signed __int64 v270; // r14
  unsigned __int64 v271; // r10
  unsigned __int64 v272; // rbp
  unsigned __int64 v273; // rcx
  unsigned __int64 v274; // rcx
  unsigned __int64 v275; // rdi
  char *v276; // rbx
  unsigned __int64 v277; // rbp
  __int64 v278; // r9
  unsigned __int64 v279; // rbx
  __int128 v280; // xmm1
  __int128 v281; // xmm1
  __int128 v282; // xmm1
  unsigned __int64 v283; // r9
  unsigned __int64 v284; // r9
  __int64 v285; // rdx
  __int64 v286; // rbp
  __int64 v287; // rcx
  unsigned __int64 v288; // rax
  __int64 v289; // rcx
  unsigned __int64 v290; // r14
  seqDef *v291; // rdx
  ZSTD_CCtx *v293; // [rsp+0h] [rbp-F0h]
  unsigned __int64 v294; // [rsp+8h] [rbp-E8h]
  unsigned __int64 v295; // [rsp+8h] [rbp-E8h]
  unsigned __int64 v296; // [rsp+8h] [rbp-E8h]
  unsigned __int64 v297; // [rsp+8h] [rbp-E8h]
  U32 *chainTable; // [rsp+10h] [rbp-E0h]
  U32 *v299; // [rsp+10h] [rbp-E0h]
  int v300; // [rsp+18h] [rbp-D8h]
  unsigned int v301; // [rsp+18h] [rbp-D8h]
  int v302; // [rsp+18h] [rbp-D8h]
  unsigned int v303; // [rsp+18h] [rbp-D8h]
  char *v304; // [rsp+18h] [rbp-D8h]
  char *v305; // [rsp+18h] [rbp-D8h]
  char *v306; // [rsp+20h] [rbp-D0h]
  U32 *hashTable; // [rsp+28h] [rbp-C8h]
  unsigned int v308; // [rsp+28h] [rbp-C8h]
  U32 v309; // [rsp+30h] [rbp-C0h]
  U32 v310; // [rsp+30h] [rbp-C0h]
  __int64 v311; // [rsp+30h] [rbp-C0h]
  __int64 v312; // [rsp+30h] [rbp-C0h]
  int v313; // [rsp+30h] [rbp-C0h]
  unsigned int v314; // [rsp+38h] [rbp-B8h]
  int v315; // [rsp+38h] [rbp-B8h]
  unsigned int v316; // [rsp+38h] [rbp-B8h]
  int v317; // [rsp+38h] [rbp-B8h]
  unsigned int v318; // [rsp+38h] [rbp-B8h]
  U32 v319; // [rsp+38h] [rbp-B8h]
  unsigned __int64 v320; // [rsp+40h] [rbp-B0h]
  const BYTE *base; // [rsp+48h] [rbp-A8h]
  U32 v322; // [rsp+48h] [rbp-A8h]
  int v323; // [rsp+50h] [rbp-A0h]
  unsigned int v324; // [rsp+54h] [rbp-9Ch]
  __int64 v325; // [rsp+58h] [rbp-98h]
  __int64 v326; // [rsp+58h] [rbp-98h]
  char *v327; // [rsp+60h] [rbp-90h]
  _DWORD *v328; // [rsp+60h] [rbp-90h]
  U32 v329; // [rsp+60h] [rbp-90h]
  int v330; // [rsp+60h] [rbp-90h]
  unsigned int v331; // [rsp+60h] [rbp-90h]
  U32 v332; // [rsp+6Ch] [rbp-84h]
  const void *v333; // [rsp+70h] [rbp-80h]
  char *v334; // [rsp+78h] [rbp-78h]
  char *v335; // [rsp+80h] [rbp-70h]
  U32 v336; // [rsp+8Ch] [rbp-64h]
  U32 v337; // [rsp+8Ch] [rbp-64h]
  char *v338; // [rsp+90h] [rbp-60h]
  unsigned __int64 v339; // [rsp+90h] [rbp-60h]
  __int64 v340; // [rsp+98h] [rbp-58h]
  U32 v341; // [rsp+A0h] [rbp-50h]
  unsigned int v342; // [rsp+A4h] [rbp-4Ch]
  unsigned int v343; // [rsp+A8h] [rbp-48h]
  U32 v344; // [rsp+B4h] [rbp-3Ch]
  const BYTE *v345; // [rsp+B8h] [rbp-38h]

  v3 = ctx;
  v4 = (char *)src + srcSize;
  v5 = &ctx->base[ctx->dictLimit];
  searchLog = v3->appliedParams.cParams.searchLog;
  searchLength = v3->appliedParams.cParams.searchLength;
  v8 = v3->seqStore.rep[0];
  v9 = v3->seqStore.rep[1];
  v10 = (char *)src + (v5 == src);
  v3->nextToUpdate3 = v3->nextToUpdate;
  v11 = (_DWORD)src + (v5 == src) - (_DWORD)v5;
  v12 = 0;
  if ( v9 > v11 )
    v12 = v9;
  v13 = (char *)src + srcSize - 8;
  if ( v9 > v11 )
    v9 = 0;
  if ( v8 > v11 )
  {
    v12 = v8;
    v8 = 0;
  }
  v344 = v12;
  if ( v10 >= v13 )
    goto LABEL_532;
  v343 = searchLength;
  v323 = 1 << searchLog;
  v14 = (unsigned __int64)(v4 - 7);
  v335 = v4 - 3;
  v334 = v4 - 1;
  v345 = v5 - 2;
  v306 = v4;
  v293 = v3;
  v324 = searchLog;
  v320 = (unsigned __int64)v13;
  do
  {
    v340 = -(__int64)v8;
    if ( v8 )
    {
      v16 = 0;
      if ( *(_DWORD *)(v10 + 1) == *(_DWORD *)&v10[-v8 + 1] )
      {
        v17 = v10 + 5;
        if ( v14 <= (unsigned __int64)(v10 + 5) )
        {
          v19 = &v10[-v8 + 5];
          v18 = v10 + 5;
          if ( v17 < v335 )
          {
LABEL_21:
            if ( *(_DWORD *)v19 == *(_DWORD *)v18 )
            {
              v18 += 4;
              v19 += 4;
            }
          }
        }
        else
        {
          v18 = v10 + 5;
          do
          {
            if ( *(_QWORD *)&v18[-v8] != *(_QWORD *)v18 )
            {
              _BitScanForward64(&v20, *(_QWORD *)&v18[-v8] ^ *(_QWORD *)v18);
              v18 += v20 >> 3;
              goto LABEL_31;
            }
            v18 += 8;
          }
          while ( (unsigned __int64)v18 < v14 );
          v19 = &v18[-v8];
          if ( v18 < v335 )
            goto LABEL_21;
        }
        if ( v18 < v334 && *(_WORD *)v19 == *(_WORD *)v18 )
        {
          v18 += 2;
          v19 += 2;
        }
        if ( v18 < v4 && *v19 == *v18 )
          ++v18;
LABEL_31:
        v16 = v18 - v17 + 4;
      }
    }
    else
    {
      v16 = 0;
    }
    v342 = v343 - 6;
    v333 = src;
    v327 = v10;
    v332 = v8;
    v338 = v10 + 1;
    v294 = v16;
    v341 = v9;
    v325 = v8;
    if ( v343 - 6 >= 2 )
    {
      if ( v343 != 5 )
      {
        chainTable = v3->chainTable;
        chainLog = v3->appliedParams.cParams.chainLog;
        v69 = v3;
        v70 = 1 << chainLog;
        base = v69->base;
        lowLimit = v69->lowLimit;
        v72 = (_DWORD)v10 - (_DWORD)base;
        v73 = 1 << chainLog;
        if ( 1 << chainLog < (unsigned int)((_DWORD)v10 - (_DWORD)base) )
          v73 = (_DWORD)v10 - (_DWORD)base;
        hashTable = v69->hashTable;
        v74 = -1 << chainLog;
        nextToUpdate = v69->nextToUpdate;
        v76 = 32 - v69->appliedParams.cParams.hashLog;
        v314 = v72;
        if ( (unsigned int)nextToUpdate < v72 )
        {
          v77 = ~v74;
          v78 = v69->nextToUpdate;
          if ( (((_BYTE)v72 - (_BYTE)nextToUpdate) & 1) != 0 )
          {
            v79 = (unsigned int)(-1640531535 * *(_DWORD *)&base[nextToUpdate]) >> v76;
            chainTable[v77 & (unsigned int)nextToUpdate] = hashTable[v79];
            hashTable[v79] = nextToUpdate;
            v78 = nextToUpdate + 1;
          }
          if ( v72 != nextToUpdate + 1 )
          {
            do
            {
              v80 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v78]) >> v76;
              chainTable[v77 & (unsigned int)v78] = hashTable[v80];
              hashTable[v80] = v78;
              v81 = (unsigned int)(-1640531535 * *(_DWORD *)&base[v78 + 1]) >> v76;
              chainTable[v77 & (unsigned int)(v78 + 1)] = hashTable[v81];
              hashTable[v81] = v78 + 1;
              v78 += 2;
            }
            while ( v78 != v72 );
          }
        }
        v293->nextToUpdate = v72;
        if ( v324 == 31 || (v82 = hashTable[(unsigned int)(-1640531535 * *(_DWORD *)v327) >> v76], v82 <= lowLimit) )
        {
          v41 = 99999999;
          v46 = 3;
          v4 = v306;
          v3 = v293;
          v47 = v320;
          v48 = v294;
          v42 = v325;
          v24 = base;
          v35 = hashTable;
          src = v333;
          goto LABEL_136;
        }
        v83 = v73 - v70;
        v84 = v70 - 1;
        v85 = 3;
        v86 = v323;
        v41 = 99999999;
        v4 = v306;
        v24 = base;
        src = v333;
        do
        {
          v87 = (unsigned __int64)&base[v82];
          if ( *(_BYTE *)(v85 + v87) == v327[v85] )
          {
            v88 = v327;
            if ( v14 <= (unsigned __int64)v327 )
            {
LABEL_113:
              if ( v88 < v335 && *(_DWORD *)v87 == *(_DWORD *)v88 )
              {
                v88 += 4;
                v87 += 4LL;
              }
              if ( v88 < v334 && *(_WORD *)v87 == *(_WORD *)v88 )
              {
                v88 += 2;
                v87 += 2LL;
              }
              if ( v88 < v306 && *(_BYTE *)v87 == *v88 )
                ++v88;
            }
            else
            {
              while ( *(_QWORD *)v87 == *(_QWORD *)v88 )
              {
                v88 += 8;
                v87 += 8LL;
                if ( (unsigned __int64)v88 >= v14 )
                  goto LABEL_113;
              }
              _BitScanForward64(&v87, *(_QWORD *)v87 ^ *(_QWORD *)v88);
              v88 += v87 >> 3;
            }
            v46 = v88 - v327;
            if ( v88 - v327 > v85 )
            {
              v41 = v314 + 2 - v82;
              if ( v88 == v306 )
                goto LABEL_132;
              v85 = v88 - v327;
            }
          }
          if ( v82 <= v83 )
            break;
          if ( v86 < 2 )
            break;
          --v86;
          v82 = chainTable[v84 & v82];
        }
        while ( v82 > lowLimit );
        v46 = v85;
        goto LABEL_132;
      }
      chainTable = v3->chainTable;
      v49 = v3->appliedParams.cParams.chainLog;
      v50 = v3;
      v51 = 1 << v49;
      v24 = v50->base;
      v310 = v50->lowLimit;
      v52 = (_DWORD)v10 - (_DWORD)v24;
      v53 = 1 << v49;
      if ( 1 << v49 < (unsigned int)((_DWORD)v10 - (_DWORD)v24) )
        v53 = (_DWORD)v10 - (_DWORD)v24;
      v302 = v53;
      hashTable = v50->hashTable;
      v54 = -1 << v49;
      v55 = v50->nextToUpdate;
      v56 = 64 - v50->appliedParams.cParams.hashLog;
      v314 = v52;
      if ( (unsigned int)v55 < v52 )
      {
        v57 = ~v54;
        v58 = v50->nextToUpdate;
        if ( (((_BYTE)v52 - (_BYTE)v55) & 1) != 0 )
        {
          v59 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v55]) >> v56;
          chainTable[v57 & (unsigned int)v55] = hashTable[v59];
          hashTable[v59] = v55;
          v58 = v55 + 1;
        }
        if ( v314 != v55 + 1 )
        {
          do
          {
            v60 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v58]) >> v56;
            chainTable[v57 & (unsigned int)v58] = hashTable[v60];
            hashTable[v60] = v58;
            v61 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v58 + 1]) >> v56;
            chainTable[v57 & (unsigned int)(v58 + 1)] = hashTable[v61];
            hashTable[v61] = v58 + 1;
            v58 += 2;
          }
          while ( v58 != v314 );
        }
      }
      v293->nextToUpdate = v314;
      if ( v324 != 31 )
      {
        v35 = hashTable;
        v62 = hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)v327) >> v56];
        if ( v62 > v310 )
        {
          v303 = v302 - v51;
          v63 = v51 - 1;
          v64 = 3;
          v65 = v323;
          v41 = 99999999;
          v4 = v306;
          do
          {
            v66 = (unsigned __int64)&v24[v62];
            if ( *(_BYTE *)(v64 + v66) == v327[v64] )
            {
              v67 = v327;
              if ( v14 <= (unsigned __int64)v327 )
              {
LABEL_81:
                if ( v67 < v335 && *(_DWORD *)v66 == *(_DWORD *)v67 )
                {
                  v67 += 4;
                  v66 += 4LL;
                }
                if ( v67 < v334 && *(_WORD *)v66 == *(_WORD *)v67 )
                {
                  v67 += 2;
                  v66 += 2LL;
                }
                if ( v67 < v306 && *(_BYTE *)v66 == *v67 )
                  ++v67;
              }
              else
              {
                while ( *(_QWORD *)v66 == *(_QWORD *)v67 )
                {
                  v67 += 8;
                  v66 += 8LL;
                  if ( (unsigned __int64)v67 >= v14 )
                    goto LABEL_81;
                }
                _BitScanForward64(&v66, *(_QWORD *)v66 ^ *(_QWORD *)v67);
                v67 += v66 >> 3;
              }
              v46 = v67 - v327;
              if ( v67 - v327 > v64 )
              {
                v41 = v314 + 2 - v62;
                if ( v67 == v306 )
                  goto LABEL_134;
                v64 = v67 - v327;
              }
            }
            if ( v62 <= v303 )
              break;
            if ( v65 < 2 )
              break;
            --v65;
            v62 = chainTable[v63 & v62];
          }
          while ( v62 > v310 );
          v46 = v64;
          goto LABEL_134;
        }
LABEL_133:
        v41 = 99999999;
        v46 = 3;
        v4 = v306;
LABEL_134:
        v3 = v293;
        v47 = v320;
        v48 = v294;
        v42 = v325;
        goto LABEL_136;
      }
    }
    else
    {
      chainTable = v3->chainTable;
      v21 = v3->appliedParams.cParams.chainLog;
      v22 = v3;
      v23 = 1 << v21;
      v24 = v22->base;
      v309 = v22->lowLimit;
      v25 = (_DWORD)v10 - (_DWORD)v24;
      v26 = 1 << v21;
      if ( 1 << v21 < (unsigned int)((_DWORD)v10 - (_DWORD)v24) )
        v26 = (_DWORD)v10 - (_DWORD)v24;
      v300 = v26;
      hashTable = v22->hashTable;
      v27 = -1 << v21;
      v28 = v22->nextToUpdate;
      v29 = 64 - v22->appliedParams.cParams.hashLog;
      v314 = v25;
      if ( (unsigned int)v28 < v25 )
      {
        v30 = ~v27;
        v31 = v22->nextToUpdate;
        if ( (((_BYTE)v25 - (_BYTE)v28) & 1) != 0 )
        {
          v32 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v28]) >> v29;
          chainTable[v30 & (unsigned int)v28] = hashTable[v32];
          hashTable[v32] = v28;
          v31 = v28 + 1;
        }
        if ( v25 != v28 + 1 )
        {
          do
          {
            v33 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v31]) >> v29;
            chainTable[v30 & (unsigned int)v31] = hashTable[v33];
            hashTable[v33] = v31;
            v34 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v31 + 1]) >> v29;
            chainTable[v30 & (unsigned int)(v31 + 1)] = hashTable[v34];
            hashTable[v34] = v31 + 1;
            v31 += 2;
          }
          while ( v31 != v25 );
        }
      }
      v293->nextToUpdate = v25;
      if ( v324 != 31 )
      {
        v35 = hashTable;
        v36 = hashTable[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v327) >> v29];
        if ( v36 > v309 )
        {
          v301 = v300 - v23;
          v37 = v23 - 1;
          v38 = v25 + 2;
          v39 = 3;
          v40 = v323;
          v41 = 99999999;
          v4 = v306;
          v42 = v325;
          do
          {
            v43 = &v24[v36];
            v44 = v327;
            if ( v43[v39] == v327[v39] )
            {
              if ( v14 <= (unsigned __int64)v327 )
              {
LABEL_47:
                if ( v44 < v335 && *(_DWORD *)v43 == *(_DWORD *)v44 )
                {
                  v44 += 4;
                  v43 += 4;
                }
                if ( v44 < v334 && *(_WORD *)v43 == *(_WORD *)v44 )
                {
                  v44 += 2;
                  v43 += 2;
                }
                if ( v44 < v306 && *v43 == *v44 )
                  ++v44;
              }
              else
              {
                while ( *(_QWORD *)v43 == *(_QWORD *)v44 )
                {
                  v44 += 8;
                  v43 += 8;
                  if ( (unsigned __int64)v44 >= v14 )
                    goto LABEL_47;
                }
                _BitScanForward64(&v45, *(_QWORD *)v43 ^ *(_QWORD *)v44);
                v44 += v45 >> 3;
              }
              v46 = v44 - v327;
              if ( v44 - v327 > v39 )
              {
                v41 = v38 - v36;
                if ( v44 == v306 )
                  goto LABEL_65;
                v39 = v44 - v327;
              }
            }
            if ( v36 <= v301 )
              break;
            if ( v40 < 2 )
              break;
            --v40;
            v36 = chainTable[v37 & v36];
          }
          while ( v36 > v309 );
          v46 = v39;
LABEL_65:
          v3 = v293;
          v47 = v320;
          v48 = v294;
          goto LABEL_136;
        }
        goto LABEL_133;
      }
    }
    v41 = 99999999;
    v46 = 3;
    v4 = v306;
LABEL_132:
    v3 = v293;
    v47 = v320;
    v48 = v294;
    v42 = v325;
    v35 = hashTable;
LABEL_136:
    v89 = v338;
    v90 = v327;
    if ( v46 <= v48 )
    {
      v41 = 0;
    }
    else
    {
      v89 = v327;
      v48 = v46;
    }
    if ( v48 <= 3 )
    {
      v91 = &v327[((v327 - (_BYTE *)src) >> 8) + 1];
      v8 = v332;
      v9 = v341;
      goto LABEL_531;
    }
    v339 = (unsigned __int64)v89;
    if ( (unsigned __int64)v327 >= v47 )
      goto LABEL_440;
    v326 = -v42;
LABEL_143:
    v304 = (char *)v90 + 1;
    v92 = v90;
    if ( v41 )
    {
      v93 = v314;
      if ( v332 )
      {
        v90 = (_DWORD *)((char *)v90 + 1);
        if ( *(_DWORD *)v304 == *(_DWORD *)&v304[v340] )
        {
          v94 = (unsigned __int64)v92 + 5;
          if ( v14 <= (unsigned __int64)v92 + 5 )
          {
            v96 = (char *)v92 + v340 + 5;
            v95 = (char *)v92 + 5;
            if ( v94 < (unsigned __int64)v335 )
            {
LABEL_159:
              if ( *(_DWORD *)v96 == *(_DWORD *)v95 )
              {
                v95 += 4;
                v96 += 4;
              }
              v90 = v304;
              if ( v95 < v334 )
              {
LABEL_152:
                if ( *(_WORD *)v96 == *(_WORD *)v95 )
                {
                  v95 += 2;
                  v96 += 2;
                }
                v90 = v304;
                if ( v95 < v4 )
                {
LABEL_163:
                  if ( *v96 == *v95 )
                    ++v95;
LABEL_167:
                  v90 = v304;
                }
LABEL_168:
                v98 = (unsigned __int64)&v95[-v94];
                if ( v98 <= 0xFFFFFFFFFFFFFFFBLL )
                {
                  v99 = v98 + 4;
                  _BitScanReverse(&v100, v41 + 1);
                  v101 = 3 * v48 + 1 - v100;
                  v102 = v339;
                  if ( 3 * (int)v99 > v101 )
                    v102 = (unsigned __int64)v90;
                  v339 = v102;
                  if ( 3 * (int)v99 > v101 )
                  {
                    v41 = 0;
                    v48 = v99;
                  }
                }
                goto LABEL_173;
              }
LABEL_162:
              if ( v95 < v4 )
                goto LABEL_163;
              goto LABEL_168;
            }
          }
          else
          {
            v95 = (char *)v92 + 5;
            do
            {
              if ( *(_QWORD *)&v95[v326] != *(_QWORD *)v95 )
              {
                _BitScanForward64(&v97, *(_QWORD *)&v95[v326] ^ *(_QWORD *)v95);
                v95 += v97 >> 3;
                goto LABEL_167;
              }
              v95 += 8;
            }
            while ( (unsigned __int64)v95 < v14 );
            v96 = &v95[v326];
            v90 = v304;
            if ( v95 < v335 )
              goto LABEL_159;
          }
          if ( v95 < v334 )
            goto LABEL_152;
          goto LABEL_162;
        }
      }
      else
      {
        LODWORD(v90) = (_DWORD)v90 + 1;
      }
    }
    else
    {
      v41 = 0;
      LODWORD(v90) = (_DWORD)v90 + 1;
      v93 = v314;
    }
LABEL_173:
    v295 = v48;
    v311 = v41;
    v328 = v92;
    if ( v342 < 2 )
    {
      v103 = v3->appliedParams.cParams.chainLog;
      v104 = 1 << v103;
      v336 = v3->lowLimit;
      v105 = (_DWORD)v90 - (_DWORD)v24;
      v106 = 1 << v103;
      if ( 1 << v103 < v105 )
        v106 = v105;
      v315 = v106;
      v107 = -1 << v103;
      v108 = 64 - v3->appliedParams.cParams.hashLog;
      v308 = v105;
      if ( v93 < v105 )
      {
        v109 = ~v107;
        v110 = v93;
        if ( (((_BYTE)v105 - (_BYTE)v93) & 1) != 0 )
        {
          v111 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v93]) >> v108;
          chainTable[v109 & v93] = v35[v111];
          v35[v111] = v93;
          v110 = v93 + 1LL;
        }
        if ( v308 != v93 + 1LL )
        {
          do
          {
            v112 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v110]) >> v108;
            chainTable[v109 & (unsigned int)v110] = v35[v112];
            v35[v112] = v110;
            v113 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v110 + 1]) >> v108;
            chainTable[v109 & (unsigned int)(v110 + 1)] = v35[v113];
            v35[v113] = v110 + 1;
            v110 += 2;
          }
          while ( v110 != v308 );
        }
      }
      v293->nextToUpdate = v308;
      v90 = v304;
      if ( v324 != 31 )
      {
        v114 = v35[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v304) >> v108];
        v115 = chainTable;
        v41 = v311;
        if ( v114 > v336 )
        {
          v316 = v315 - v104;
          v116 = v104 - 1;
          v117 = 3;
          v118 = v323;
          v119 = 99999999;
          do
          {
            v120 = &v24[v114];
            if ( v120[v117] == *((_BYTE *)v90 + v117) )
            {
              v121 = (char *)v90;
              if ( v14 <= (unsigned __int64)v90 )
              {
LABEL_188:
                if ( v121 < v335 && *(_DWORD *)v120 == *(_DWORD *)v121 )
                {
                  v121 += 4;
                  v120 += 4;
                }
                if ( v121 < v334 && *(_WORD *)v120 == *(_WORD *)v121 )
                {
                  v121 += 2;
                  v120 += 2;
                }
                if ( v121 < v306 )
                {
                  v115 = chainTable;
                  if ( *v120 == *v121 )
                    ++v121;
                }
              }
              else
              {
                while ( *(_QWORD *)v120 == *(_QWORD *)v121 )
                {
                  v121 += 8;
                  v120 += 8;
                  if ( (unsigned __int64)v121 >= v14 )
                    goto LABEL_188;
                }
                _BitScanForward64(&v122, *(_QWORD *)v120 ^ *(_QWORD *)v121);
                v121 += v122 >> 3;
              }
              v90 = v304;
              v123 = v121 - v304;
              if ( v121 - v304 > v117 )
              {
                v119 = v308 + 2 - v114;
                if ( v121 == v306 )
                  goto LABEL_206;
                v117 = v121 - v304;
              }
            }
            if ( v114 <= v316 )
              break;
            if ( v118 < 2 )
              break;
            --v118;
            v114 = v115[v116 & v114];
          }
          while ( v114 > v336 );
          v123 = v117;
LABEL_206:
          v4 = v306;
          v3 = v293;
          v48 = v295;
          if ( v123 >= 4 )
            goto LABEL_280;
          goto LABEL_287;
        }
        v4 = v306;
        v3 = v293;
        v48 = v295;
        if ( (unsigned __int64)v304 >= v320 )
          goto LABEL_440;
        goto LABEL_288;
      }
      v4 = v306;
      v3 = v293;
LABEL_286:
      v48 = v295;
      v115 = chainTable;
      v41 = v311;
      goto LABEL_287;
    }
    if ( v343 == 5 )
    {
      v124 = v3->appliedParams.cParams.chainLog;
      v125 = 1 << v124;
      v337 = v3->lowLimit;
      v126 = (_DWORD)v90 - (_DWORD)v24;
      v127 = 1 << v124;
      if ( 1 << v124 < v126 )
        v127 = v126;
      v317 = v127;
      v128 = v3;
      v129 = -1 << v124;
      v130 = 64 - v128->appliedParams.cParams.hashLog;
      v308 = v126;
      if ( v93 < v126 )
      {
        v131 = ~v129;
        v132 = v93;
        if ( (((_BYTE)v126 - (_BYTE)v93) & 1) != 0 )
        {
          v133 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v93]) >> v130;
          chainTable[v131 & v93] = v35[v133];
          v35[v133] = v93;
          v132 = v93 + 1LL;
        }
        if ( v308 != v93 + 1LL )
        {
          do
          {
            v134 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v132]) >> v130;
            chainTable[v131 & (unsigned int)v132] = v35[v134];
            v35[v134] = v132;
            v135 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v132 + 1]) >> v130;
            chainTable[v131 & (unsigned int)(v132 + 1)] = v35[v135];
            v35[v135] = v132 + 1;
            v132 += 2;
          }
          while ( v132 != v308 );
        }
      }
      v3 = v293;
      v293->nextToUpdate = v308;
      v90 = v304;
      if ( v324 == 31 )
      {
        v4 = v306;
        goto LABEL_286;
      }
      v136 = v35[(0xCF1BBCDCBB000000LL * *(_QWORD *)v304) >> v130];
      v4 = v306;
      v115 = chainTable;
      if ( v136 > v337 )
      {
        v318 = v317 - v125;
        v137 = v125 - 1;
        v138 = 3;
        v139 = v323;
        v119 = 99999999;
        do
        {
          v140 = &v24[v136];
          if ( v140[v138] == v304[v138] )
          {
            v141 = v304;
            if ( v14 <= (unsigned __int64)v304 )
            {
LABEL_223:
              if ( v141 < v335 && *(_DWORD *)v140 == *(_DWORD *)v141 )
              {
                v141 += 4;
                v140 += 4;
              }
              if ( v141 < v334 && *(_WORD *)v140 == *(_WORD *)v141 )
              {
                v141 += 2;
                v140 += 2;
              }
              if ( v141 < v306 && *v140 == *v141 )
                ++v141;
            }
            else
            {
              while ( *(_QWORD *)v140 == *(_QWORD *)v141 )
              {
                v141 += 8;
                v140 += 8;
                if ( (unsigned __int64)v141 >= v14 )
                  goto LABEL_223;
              }
              _BitScanForward64(&v142, *(_QWORD *)v140 ^ *(_QWORD *)v141);
              v141 += v142 >> 3;
            }
            v123 = v141 - v304;
            if ( v141 - v304 > v138 )
            {
              v119 = v308 + 2 - v136;
              if ( v141 == v306 )
                goto LABEL_241;
              v138 = v141 - v304;
            }
          }
          if ( v136 <= v318 )
            break;
          if ( v139 < 2 )
            break;
          --v139;
          v136 = chainTable[v137 & v136];
        }
        while ( v136 > v337 );
        v123 = v138;
LABEL_241:
        v3 = v293;
        v41 = v311;
        v90 = v304;
        if ( v123 >= 4 )
          goto LABEL_280;
        goto LABEL_287;
      }
      v3 = v293;
LABEL_433:
      v48 = v295;
LABEL_434:
      v41 = v311;
      if ( (unsigned __int64)v90 >= v320 )
        goto LABEL_440;
      goto LABEL_288;
    }
    v143 = v3->appliedParams.cParams.chainLog;
    v144 = 1 << v143;
    v319 = v3->lowLimit;
    v145 = (_DWORD)v90 - (_DWORD)v24;
    v146 = 1 << v143;
    if ( 1 << v143 < v145 )
      v146 = v145;
    v147 = -1 << v143;
    v148 = 32 - v3->appliedParams.cParams.hashLog;
    v308 = v145;
    if ( v93 < v145 )
    {
      v149 = ~v147;
      v150 = v93;
      if ( (((_BYTE)v145 - (_BYTE)v93) & 1) != 0 )
      {
        v151 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v93]) >> v148;
        chainTable[v149 & v93] = v35[v151];
        v35[v151] = v93;
        v150 = v93 + 1LL;
      }
      if ( v308 != v93 + 1LL )
      {
        do
        {
          v152 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v150]) >> v148;
          chainTable[v149 & (unsigned int)v150] = v35[v152];
          v35[v152] = v150;
          v153 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v150 + 1]) >> v148;
          chainTable[v149 & (unsigned int)(v150 + 1)] = v35[v153];
          v35[v153] = v150 + 1;
          v150 += 2;
        }
        while ( v150 != v308 );
      }
    }
    v3 = v293;
    v293->nextToUpdate = v308;
    v90 = v304;
    if ( v324 == 31 )
    {
      v4 = v306;
      v48 = v295;
      v115 = chainTable;
      goto LABEL_434;
    }
    v154 = v35[(unsigned int)(-1640531535 * *(_DWORD *)v304) >> v148];
    v115 = chainTable;
    if ( v154 <= v319 )
    {
      v4 = v306;
      goto LABEL_433;
    }
    v155 = v146 - v144;
    v156 = v144 - 1;
    v157 = 3;
    v158 = v323;
    v119 = 99999999;
    do
    {
      v159 = &v24[v154];
      if ( v159[v157] != *((_BYTE *)v90 + v157) )
        goto LABEL_275;
      v160 = (char *)v90;
      if ( v14 > (unsigned __int64)v90 )
      {
        while ( *(_QWORD *)v159 == *(_QWORD *)v160 )
        {
          v160 += 8;
          v159 += 8;
          if ( (unsigned __int64)v160 >= v14 )
            goto LABEL_257;
        }
        _BitScanForward64(&v161, *(_QWORD *)v159 ^ *(_QWORD *)v160);
        v160 += v161 >> 3;
        goto LABEL_271;
      }
LABEL_257:
      if ( v160 >= v335 )
      {
        if ( v160 >= v334 )
          goto LABEL_261;
      }
      else
      {
        if ( *(_DWORD *)v159 == *(_DWORD *)v160 )
        {
          v160 += 4;
          v159 += 4;
        }
        v90 = v304;
        if ( v160 >= v334 )
        {
LABEL_261:
          if ( v160 < v306 )
            goto LABEL_267;
          goto LABEL_272;
        }
      }
      if ( *(_WORD *)v159 == *(_WORD *)v160 )
      {
        v160 += 2;
        v159 += 2;
      }
      v90 = v304;
      if ( v160 < v306 )
      {
LABEL_267:
        if ( *v159 == *v160 )
          ++v160;
LABEL_271:
        v90 = v304;
      }
LABEL_272:
      v123 = v160 - (char *)v90;
      if ( v160 - (char *)v90 > v157 )
      {
        v119 = v308 + 2 - v154;
        if ( v160 == v306 )
          goto LABEL_279;
        v157 = v160 - (char *)v90;
      }
LABEL_275:
      if ( v154 <= v155 )
        break;
      if ( v158 < 2 )
        break;
      --v158;
      v154 = chainTable[v156 & v154];
    }
    while ( v154 > v319 );
    v123 = v157;
LABEL_279:
    v4 = v306;
    v3 = v293;
    v48 = v295;
    v41 = v311;
    if ( v123 >= 4 )
    {
LABEL_280:
      _BitScanReverse(&v162, v41 + 1);
      chainTable = v115;
      _BitScanReverse(&v163, v119 + 1);
      v164 = 4 * v48 + 4 - v162;
      v165 = 4 * v123 - v163;
      v115 = chainTable;
      if ( v165 > v164 )
      {
        v314 = v308;
        goto LABEL_428;
      }
    }
LABEL_287:
    if ( (unsigned __int64)v90 >= v320 )
      goto LABEL_440;
LABEL_288:
    v166 = (_DWORD)v328 + 2;
    v299 = v115;
    v305 = (char *)v328 + 2;
    if ( v41 )
    {
      v167 = v308;
      if ( v332 && *(_DWORD *)v305 == *(_DWORD *)&v305[v340] )
      {
        v168 = (unsigned __int64)v328 + 6;
        if ( v14 <= (unsigned __int64)v328 + 6 )
        {
          v170 = (char *)v328 + v340 + 6;
          v169 = (char *)v328 + 6;
          if ( v168 < (unsigned __int64)v335 )
          {
LABEL_300:
            if ( *(_DWORD *)v170 == *(_DWORD *)v169 )
            {
              v169 += 4;
              v170 += 4;
            }
          }
        }
        else
        {
          v169 = (char *)v328 + 6;
          do
          {
            if ( *(_QWORD *)&v169[v326] != *(_QWORD *)v169 )
            {
              _BitScanForward64(&v171, *(_QWORD *)&v169[v326] ^ *(_QWORD *)v169);
              v169 += v171 >> 3;
              goto LABEL_310;
            }
            v169 += 8;
          }
          while ( (unsigned __int64)v169 < v14 );
          v170 = &v169[v326];
          if ( v169 < v335 )
            goto LABEL_300;
        }
        if ( v169 < v334 && *(_WORD *)v170 == *(_WORD *)v169 )
        {
          v169 += 2;
          v170 += 2;
        }
        if ( v169 < v4 && *v170 == *v169 )
          ++v169;
LABEL_310:
        v166 = (_DWORD)v328 + 2;
        v172 = (unsigned __int64)&v169[-v168];
        if ( v172 <= 0xFFFFFFFFFFFFFFFBLL )
        {
          v173 = v172 + 4;
          _BitScanReverse(&v174, v41 + 1);
          v175 = 4 * v48 + 1 - v174;
          v176 = v339;
          if ( 4 * (int)v173 > v175 )
            v176 = (unsigned __int64)v328 + 2;
          v339 = v176;
          if ( 4 * (int)v173 > v175 )
          {
            v41 = 0;
            v48 = v173;
          }
        }
      }
      else
      {
        v166 = (_DWORD)v328 + 2;
      }
    }
    else
    {
      v41 = 0;
      v167 = v308;
    }
    v296 = v48;
    v312 = v41;
    if ( v342 >= 2 )
    {
      if ( v343 == 5 )
      {
        v198 = v3->appliedParams.cParams.chainLog;
        v199 = 1 << v198;
        v322 = v3->lowLimit;
        v200 = v166 - (_DWORD)v24;
        v201 = 1 << v198;
        if ( 1 << v198 < v200 )
          v201 = v200;
        v330 = v201;
        v202 = -1 << v198;
        v203 = 64 - v3->appliedParams.cParams.hashLog;
        v314 = v200;
        if ( v167 < v200 )
        {
          v204 = ~v202;
          v205 = v167;
          if ( (((_BYTE)v200 - (_BYTE)v167) & 1) != 0 )
          {
            v206 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v167]) >> v203;
            v299[v204 & v167] = v35[v206];
            v35[v206] = v167;
            v205 = v167 + 1LL;
          }
          if ( v314 != v167 + 1LL )
          {
            do
            {
              v207 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v205]) >> v203;
              v299[v204 & (unsigned int)v205] = v35[v207];
              v35[v207] = v205;
              v208 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v24[v205 + 1]) >> v203;
              v299[v204 & (unsigned int)(v205 + 1)] = v35[v208];
              v35[v208] = v205 + 1;
              v205 += 2;
            }
            while ( v205 != v314 );
          }
        }
        v293->nextToUpdate = v314;
        v90 = v305;
        if ( v324 == 31 )
          goto LABEL_438;
        v209 = v35[(0xCF1BBCDCBB000000LL * *(_QWORD *)v305) >> v203];
        if ( v209 <= v322 )
        {
          v4 = v306;
          v3 = v293;
          v48 = v296;
          goto LABEL_440;
        }
        v331 = v330 - v199;
        v210 = v199 - 1;
        v211 = 3;
        v212 = v323;
        v119 = 99999999;
        v194 = v299;
        while ( 1 )
        {
          v213 = &v24[v209];
          if ( v213[v211] == *((_BYTE *)v90 + v211) )
            break;
LABEL_385:
          if ( v209 > v331 && v212 >= 2 )
          {
            --v212;
            v209 = v194[v210 & v209];
            if ( v209 > v322 )
              continue;
          }
          v123 = v211;
LABEL_389:
          v4 = v306;
          v3 = v293;
          v48 = v296;
          if ( v123 < 4 )
            goto LABEL_440;
LABEL_427:
          chainTable = v194;
          _BitScanReverse(&v237, v41 + 1);
          _BitScanReverse(&v238, v119 + 1);
          if ( (int)(4 * v123 - v238) <= (int)(4 * v48 + 7 - v237) )
            goto LABEL_440;
LABEL_428:
          v48 = v123;
          v41 = v119;
          v339 = (unsigned __int64)v90;
          if ( (unsigned __int64)v90 >= v320 )
            goto LABEL_440;
          goto LABEL_143;
        }
        v214 = (char *)v90;
        if ( v14 > (unsigned __int64)v90 )
        {
          while ( *(_QWORD *)v213 == *(_QWORD *)v214 )
          {
            v214 += 8;
            v213 += 8;
            if ( (unsigned __int64)v214 >= v14 )
              goto LABEL_368;
          }
          _BitScanForward64(&v215, *(_QWORD *)v213 ^ *(_QWORD *)v214);
          v214 += v215 >> 3;
          v194 = v299;
LABEL_382:
          v90 = v305;
          v123 = v214 - v305;
          if ( v214 - v305 > v211 )
          {
            v119 = v314 + 2 - v209;
            if ( v214 == v306 )
              goto LABEL_389;
            v211 = v214 - v305;
          }
          goto LABEL_385;
        }
LABEL_368:
        if ( v214 >= v335 )
        {
          if ( v214 >= v334 )
            goto LABEL_372;
        }
        else
        {
          if ( *(_DWORD *)v213 == *(_DWORD *)v214 )
          {
            v214 += 4;
            v213 += 4;
          }
          v194 = v299;
          if ( v214 >= v334 )
          {
LABEL_372:
            if ( v214 >= v306 )
              goto LABEL_382;
            goto LABEL_378;
          }
        }
        if ( *(_WORD *)v213 == *(_WORD *)v214 )
        {
          v214 += 2;
          v213 += 2;
        }
        v194 = v299;
        if ( v214 >= v306 )
          goto LABEL_382;
LABEL_378:
        v194 = v299;
        if ( *v213 == *v214 )
          ++v214;
        goto LABEL_382;
      }
      v216 = v3->appliedParams.cParams.chainLog;
      v217 = 1 << v216;
      v218 = v3->lowLimit;
      v219 = v166 - (_DWORD)v24;
      v220 = v3;
      v221 = 1 << v216;
      if ( 1 << v216 < v219 )
        v221 = v219;
      v222 = -1 << v216;
      v223 = 32 - v220->appliedParams.cParams.hashLog;
      v314 = v219;
      if ( v167 < v219 )
      {
        v224 = ~v222;
        v225 = v167;
        if ( (((_BYTE)v219 - (_BYTE)v167) & 1) != 0 )
        {
          v226 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v167]) >> v223;
          v299[v224 & v167] = v35[v226];
          v35[v226] = v167;
          v225 = v167 + 1LL;
        }
        if ( v314 != v167 + 1LL )
        {
          do
          {
            v227 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v225]) >> v223;
            v299[v224 & (unsigned int)v225] = v35[v227];
            v35[v227] = v225;
            v228 = (unsigned int)(-1640531535 * *(_DWORD *)&v24[v225 + 1]) >> v223;
            v299[v224 & (unsigned int)(v225 + 1)] = v35[v228];
            v35[v228] = v225 + 1;
            v225 += 2;
          }
          while ( v225 != v314 );
        }
      }
      v293->nextToUpdate = v314;
      v90 = (_DWORD *)((char *)v328 + 2);
      if ( v324 == 31 )
      {
LABEL_436:
        v4 = v306;
        v3 = v293;
        v48 = v296;
        src = v333;
        v41 = v312;
        goto LABEL_440;
      }
      v229 = v35[(unsigned int)(-1640531535 * *(_DWORD *)v305) >> v223];
      src = v333;
      if ( v229 <= v218 )
      {
LABEL_438:
        v4 = v306;
        v3 = v293;
        v48 = v296;
        v41 = v312;
        goto LABEL_440;
      }
      v230 = v221 - v217;
      v231 = v217 - 1;
      v232 = 3;
      v233 = v323;
      v119 = 99999999;
      v194 = v299;
      while ( 1 )
      {
        v234 = &v24[v229];
        if ( v234[v232] != *((_BYTE *)v90 + v232) )
          goto LABEL_422;
        v235 = (char *)v90;
        if ( v14 <= (unsigned __int64)v90 )
        {
LABEL_405:
          if ( v235 >= v335 )
          {
            if ( v235 >= v334 )
              goto LABEL_409;
          }
          else
          {
            if ( *(_DWORD *)v234 == *(_DWORD *)v235 )
            {
              v235 += 4;
              v234 += 4;
            }
            v194 = v299;
            if ( v235 >= v334 )
            {
LABEL_409:
              if ( v235 >= v306 )
                goto LABEL_419;
LABEL_415:
              v194 = v299;
              if ( *v234 == *v235 )
                ++v235;
              goto LABEL_419;
            }
          }
          if ( *(_WORD *)v234 == *(_WORD *)v235 )
          {
            v235 += 2;
            v234 += 2;
          }
          v194 = v299;
          if ( v235 < v306 )
            goto LABEL_415;
        }
        else
        {
          while ( *(_QWORD *)v234 == *(_QWORD *)v235 )
          {
            v235 += 8;
            v234 += 8;
            if ( (unsigned __int64)v235 >= v14 )
              goto LABEL_405;
          }
          _BitScanForward64(&v236, *(_QWORD *)v234 ^ *(_QWORD *)v235);
          v235 += v236 >> 3;
          v194 = v299;
        }
LABEL_419:
        v90 = (_DWORD *)((char *)v328 + 2);
        v123 = v235 - v305;
        if ( v235 - v305 > v232 )
        {
          v119 = v314 + 2 - v229;
          if ( v235 == v306 )
            goto LABEL_426;
          v232 = v235 - v305;
        }
LABEL_422:
        if ( v229 > v230 && v233 >= 2 )
        {
          --v233;
          v229 = v194[v231 & v229];
          if ( v229 > v218 )
            continue;
        }
        v123 = v232;
LABEL_426:
        v4 = v306;
        v3 = v293;
        v48 = v296;
        v41 = v312;
        if ( v123 < 4 )
          goto LABEL_440;
        goto LABEL_427;
      }
    }
    v177 = v3->appliedParams.cParams.chainLog;
    v178 = v3;
    v179 = 1 << v177;
    v329 = v178->lowLimit;
    v180 = v166 - (_DWORD)v24;
    v181 = 1 << v177;
    if ( 1 << v177 < v180 )
      v181 = v180;
    v182 = -1 << v177;
    v183 = 64 - v178->appliedParams.cParams.hashLog;
    v314 = v180;
    if ( v167 < v180 )
    {
      v184 = ~v182;
      v185 = v167;
      if ( (((_BYTE)v180 - (_BYTE)v167) & 1) != 0 )
      {
        v186 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v167]) >> v183;
        v299[v184 & v167] = v35[v186];
        v35[v186] = v167;
        v185 = v167 + 1LL;
      }
      if ( v180 != v167 + 1LL )
      {
        do
        {
          v187 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v185]) >> v183;
          v299[v184 & (unsigned int)v185] = v35[v187];
          v35[v187] = v185;
          v188 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v24[v185 + 1]) >> v183;
          v299[v184 & (unsigned int)(v185 + 1)] = v35[v188];
          v35[v188] = v185 + 1;
          v185 += 2;
        }
        while ( v185 != v314 );
      }
    }
    v293->nextToUpdate = v314;
    v90 = v305;
    if ( v324 == 31 )
      goto LABEL_436;
    v189 = v35[(0xCF1BBCDCBF9B0000LL * *(_QWORD *)v305) >> v183];
    v4 = v306;
    if ( v189 <= v329 )
    {
      v3 = v293;
      src = v333;
      goto LABEL_440;
    }
    v190 = v181 - v179;
    v191 = v179 - 1;
    v192 = 3;
    v193 = v323;
    v119 = 99999999;
    v194 = v299;
    while ( 2 )
    {
      v195 = &v24[v189];
      if ( v195[v192] == *((_BYTE *)v90 + v192) )
      {
        v196 = (char *)v90;
        if ( v14 > (unsigned __int64)v90 )
        {
          while ( *(_QWORD *)v195 == *(_QWORD *)v196 )
          {
            v196 += 8;
            v195 += 8;
            if ( (unsigned __int64)v196 >= v14 )
              goto LABEL_330;
          }
          _BitScanForward64(&v197, *(_QWORD *)v195 ^ *(_QWORD *)v196);
          v196 += v197 >> 3;
          v194 = v299;
          v4 = v306;
          goto LABEL_344;
        }
LABEL_330:
        if ( v196 >= v335 )
        {
          v4 = v306;
          if ( v196 < v334 )
            goto LABEL_336;
        }
        else
        {
          v4 = v306;
          if ( *(_DWORD *)v195 == *(_DWORD *)v196 )
          {
            v196 += 4;
            v195 += 4;
          }
          v194 = v299;
          if ( v196 >= v334 )
            goto LABEL_339;
LABEL_336:
          if ( *(_WORD *)v195 == *(_WORD *)v196 )
          {
            v196 += 2;
            v195 += 2;
          }
          v194 = v299;
        }
LABEL_339:
        if ( v196 < v4 )
        {
          v194 = v299;
          if ( *v195 == *v196 )
            ++v196;
          v90 = v305;
        }
LABEL_344:
        v123 = v196 - (char *)v90;
        if ( v196 - (char *)v90 > v192 )
        {
          v119 = v314 + 2 - v189;
          if ( v196 == v4 )
            goto LABEL_351;
          v192 = v196 - (char *)v90;
        }
      }
      if ( v189 > v190 && v193 >= 2 )
      {
        --v193;
        v189 = v194[v191 & v189];
        if ( v189 > v329 )
          continue;
      }
      break;
    }
    v123 = v192;
LABEL_351:
    v3 = v293;
    v48 = v296;
    src = v333;
    if ( v123 >= 4 )
      goto LABEL_427;
LABEL_440:
    v313 = v41;
    if ( v41 )
    {
      v239 = v339;
      if ( v339 <= (unsigned __int64)src || (v240 = (unsigned __int64)&v345[v41], v339 <= (unsigned __int64)&v345[v41]) )
      {
        v242 = v332;
      }
      else
      {
        v241 = 1 - v41;
        v242 = v332;
        do
        {
          if ( *(_BYTE *)(v239 - 1) != *(_BYTE *)(v239 + v241) )
            break;
          --v239;
          ++v48;
          if ( v239 <= (unsigned __int64)src )
            break;
        }
        while ( v239 > v240 );
      }
      v243 = v313 - 2;
    }
    else
    {
      v242 = v341;
      v243 = v332;
      v239 = v339;
    }
    v244 = v239 - (_QWORD)src;
    lit = v3->seqStore.lit;
    v246 = (unsigned __int64)&lit[v239 - (_QWORD)src];
    v247 = (unsigned __int64)(lit + 8);
    v248 = lit + 8;
    if ( v246 > (unsigned __int64)(lit + 8) )
      v248 = &lit[v239 - (_QWORD)src];
    v249 = ((unsigned __int64)(v248 - lit - 1) >> 3) + 1;
    v297 = v48;
    if ( v249 < 4 )
      goto LABEL_465;
    if ( v246 > v247 )
      v247 = (unsigned __int64)&lit[v239 - (_QWORD)src];
    v250 = (v247 - (_QWORD)lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < (BYTE *)((char *)src + v250 + 8) && src < &lit[v250 + 8] )
    {
LABEL_465:
      v256 = (unsigned __int64)(lit + 8);
      if ( v246 > (unsigned __int64)(lit + 8) )
        v256 = v246;
      v257 = v256 - (_QWORD)lit - 1;
      if ( (((unsigned __int8)((unsigned int)v257 >> 3) + 1) & 7) != 0 )
      {
        v258 = 0;
        v259 = 0;
        do
        {
          *(_QWORD *)&lit[8 * v258] = *((_QWORD *)src + v258);
          v259 -= 8;
          ++v258;
        }
        while ( (((unsigned __int8)((unsigned int)v257 >> 3) + 1) & 7) != v258 );
        lit -= v259;
        src = (char *)src - v259;
      }
      if ( v257 >= 0x38 )
      {
        v260 = 0;
        do
        {
          *(_QWORD *)&lit[v260] = *(_QWORD *)((char *)src + v260);
          *(_QWORD *)&lit[v260 + 8] = *(_QWORD *)((char *)src + v260 + 8);
          *(_QWORD *)&lit[v260 + 16] = *(_QWORD *)((char *)src + v260 + 16);
          *(_QWORD *)&lit[v260 + 24] = *(_QWORD *)((char *)src + v260 + 24);
          *(_QWORD *)&lit[v260 + 32] = *(_QWORD *)((char *)src + v260 + 32);
          *(_QWORD *)&lit[v260 + 40] = *(_QWORD *)((char *)src + v260 + 40);
          *(_QWORD *)&lit[v260 + 48] = *(_QWORD *)((char *)src + v260 + 48);
          *(_QWORD *)&lit[v260 + 56] = *(_QWORD *)((char *)src + v260 + 56);
          v261 = (unsigned __int64)&lit[v260 + 64];
          v260 += 64;
        }
        while ( v261 < v246 );
      }
    }
    else
    {
      v251 = v249 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v249 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v15 = 0;
        if ( (((unsigned __int8)(((v249 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_462;
      }
      else
      {
        v252 = (((unsigned __int8)(((v249 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v249 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v15 = 0;
        do
        {
          v253 = *(_OWORD *)((char *)src + 8 * v15 + 16);
          *(_OWORD *)&lit[8 * v15] = *(_OWORD *)((char *)src + 8 * v15);
          *(_OWORD *)&lit[8 * v15 + 16] = v253;
          v254 = *(_OWORD *)((char *)src + 8 * v15 + 48);
          *(_OWORD *)&lit[8 * v15 + 32] = *(_OWORD *)((char *)src + 8 * v15 + 32);
          *(_OWORD *)&lit[8 * v15 + 48] = v254;
          v15 += 8;
          v252 += 2LL;
        }
        while ( v252 );
        if ( (((unsigned __int8)(((v249 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_462:
          v255 = *(_OWORD *)((char *)src + 8 * v15 + 16);
          *(_OWORD *)&lit[8 * v15] = *(_OWORD *)((char *)src + 8 * v15);
          *(_OWORD *)&lit[8 * v15 + 16] = v255;
        }
      }
      if ( v249 != v251 )
      {
        lit += 8 * v251;
        src = (char *)src + 8 * v251;
        goto LABEL_465;
      }
    }
    v262 = v297 - 3;
    v3 = v293;
    v293->seqStore.lit += v244;
    if ( v244 <= 0xFFFF )
    {
      sequences = v293->seqStore.sequences;
    }
    else
    {
      v293->seqStore.longLengthID = 1;
      sequences = v293->seqStore.sequences;
      v293->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v293->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v244;
    sequences->offset = v313 + 1;
    if ( v262 >= 0x10000 )
    {
      v293->seqStore.longLengthID = 2;
      v293->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v293->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v262;
    v293->seqStore.sequences = sequences + 1;
    v91 = (char *)(v297 + v239);
    v47 = v320;
    if ( (unsigned __int64)v91 > v320 )
    {
      v9 = v242;
      v8 = v243;
      src = v91;
      goto LABEL_531;
    }
    src = v91;
    while ( 2 )
    {
      v265 = v242;
      v242 = v243;
      if ( v265 && *(_DWORD *)src == *(_DWORD *)((char *)src - v265) )
      {
        v266 = (char *)src + 4;
        if ( v14 <= (unsigned __int64)src + 4 )
        {
          v268 = (char *)src - v265 + 4;
          v267 = (char *)src + 4;
          if ( v266 < v335 )
          {
LABEL_493:
            if ( *(_DWORD *)v268 == *(_DWORD *)v267 )
            {
              v267 += 4;
              v268 += 4;
            }
          }
        }
        else
        {
          v267 = (char *)src + 4;
          do
          {
            if ( *(_QWORD *)&v267[-v265] != *(_QWORD *)v267 )
            {
              v243 = v265;
              _BitScanForward64(&v269, *(_QWORD *)&v267[-v265] ^ *(_QWORD *)v267);
              v267 += v269 >> 3;
              goto LABEL_503;
            }
            v267 += 8;
          }
          while ( (unsigned __int64)v267 < v14 );
          v268 = &v267[-v265];
          if ( v267 < v335 )
            goto LABEL_493;
        }
        if ( v267 < v334 && *(_WORD *)v268 == *(_WORD *)v267 )
        {
          v267 += 2;
          v268 += 2;
        }
        v243 = v265;
        if ( v267 < v4 && *v268 == *v267 )
          ++v267;
LABEL_503:
        v270 = v267 - v266;
        v271 = (unsigned __int64)v293->seqStore.lit;
        v272 = v271 + 8;
        v273 = v271 + 8;
        if ( v271 >= v271 + 8 )
          v273 = (unsigned __int64)v293->seqStore.lit;
        v274 = ((v273 - v271 - 1) >> 3) + 1;
        v275 = (unsigned __int64)v293->seqStore.lit;
        v276 = (char *)src;
        if ( v274 < 4 )
          goto LABEL_517;
        if ( v271 > v272 )
          v272 = (unsigned __int64)v293->seqStore.lit;
        v277 = (v272 - v271 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v271 < (unsigned __int64)src + v277 + 8
          && (v275 = (unsigned __int64)v293->seqStore.lit, v276 = (char *)src, (unsigned __int64)src < v271 + v277 + 8) )
        {
LABEL_517:
          v283 = v275 + 8;
          if ( v271 > v275 + 8 )
            v283 = v271;
          v284 = v283 - v275 - 1;
          if ( (((unsigned __int8)((unsigned int)v284 >> 3) + 1) & 7) != 0 )
          {
            v285 = 0;
            v286 = 0;
            do
            {
              *(_QWORD *)(v275 + 8 * v285) = *(_QWORD *)&v276[8 * v285];
              v286 -= 8;
              ++v285;
            }
            while ( (((unsigned __int8)((unsigned int)v284 >> 3) + 1) & 7) != v285 );
            v275 -= v286;
            v276 -= v286;
          }
          if ( v284 >= 0x38 )
          {
            v287 = 0;
            do
            {
              *(_QWORD *)(v275 + v287) = *(_QWORD *)&v276[v287];
              *(_QWORD *)(v275 + v287 + 8) = *(_QWORD *)&v276[v287 + 8];
              *(_QWORD *)(v275 + v287 + 16) = *(_QWORD *)&v276[v287 + 16];
              *(_QWORD *)(v275 + v287 + 24) = *(_QWORD *)&v276[v287 + 24];
              *(_QWORD *)(v275 + v287 + 32) = *(_QWORD *)&v276[v287 + 32];
              *(_QWORD *)(v275 + v287 + 40) = *(_QWORD *)&v276[v287 + 40];
              *(_QWORD *)(v275 + v287 + 48) = *(_QWORD *)&v276[v287 + 48];
              *(_QWORD *)(v275 + v287 + 56) = *(_QWORD *)&v276[v287 + 56];
              v288 = v275 + v287 + 64;
              v287 += 64;
            }
            while ( v288 < v271 );
          }
        }
        else
        {
          v278 = v274 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v274 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v264 = 0;
            if ( (((unsigned __int8)(((v274 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_514;
          }
          else
          {
            v279 = (((unsigned __int8)(((v274 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v274 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v264 = 0;
            do
            {
              v280 = *(_OWORD *)((char *)src + 8 * v264 + 16);
              *(_OWORD *)(v271 + 8 * v264) = *(_OWORD *)((char *)src + 8 * v264);
              *(_OWORD *)(v271 + 8 * v264 + 16) = v280;
              v281 = *(_OWORD *)((char *)src + 8 * v264 + 48);
              *(_OWORD *)(v271 + 8 * v264 + 32) = *(_OWORD *)((char *)src + 8 * v264 + 32);
              *(_OWORD *)(v271 + 8 * v264 + 48) = v281;
              v264 += 8;
              v279 += 2LL;
            }
            while ( v279 );
            if ( (((unsigned __int8)(((v274 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_514:
              v282 = *(_OWORD *)((char *)src + 8 * v264 + 16);
              *(_OWORD *)(v271 + 8 * v264) = *(_OWORD *)((char *)src + 8 * v264);
              *(_OWORD *)(v271 + 8 * v264 + 16) = v282;
            }
          }
          if ( v274 != v278 )
          {
            v275 = v271 + 8 * v278;
            v276 = (char *)src + 8 * v278;
            goto LABEL_517;
          }
        }
        v289 = v270 + 4;
        v290 = v270 + 1;
        v291 = v293->seqStore.sequences;
        v291->litLength = 0;
        v291->offset = 1;
        if ( v290 >= 0x10000 )
        {
          v293->seqStore.longLengthID = 2;
          v293->seqStore.longLengthPos = (unsigned __int64)((char *)v291 - (char *)v293->seqStore.sequencesStart) >> 3;
        }
        v291->matchLength = v290;
        v293->seqStore.sequences = v291 + 1;
        src = (char *)src + v289;
        v8 = v243;
        v9 = v242;
        v91 = (char *)src;
        v47 = v320;
        if ( (unsigned __int64)src > v320 )
          goto LABEL_531;
        continue;
      }
      break;
    }
    v9 = v265;
    v8 = v243;
    v91 = (char *)src;
LABEL_531:
    v10 = v91;
  }
  while ( (unsigned __int64)v91 < v47 );
LABEL_532:
  if ( !v8 )
    v8 = v344;
  v3->seqStore.repToConfirm[0] = v8;
  if ( !v9 )
    v9 = v344;
  v3->seqStore.repToConfirm[1] = v9;
  return v4 - (_BYTE *)src;
}


// Address: 0x13917a0 | Name: ZSTD_compressBlock_btlazy2
size_t __fastcall ZSTD_compressBlock_btlazy2(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  const BYTE *v3; // r13
  BYTE *v4; // r14
  const BYTE *v5; // rsi
  U32 v6; // r8d
  __int64 searchLength; // r11
  U32 v8; // r9d
  U32 v9; // ebx
  U32 v10; // eax
  U32 v11; // ebp
  size_t v12; // rdx
  unsigned __int64 v13; // r10
  BYTE *v14; // rdx
  __int64 v15; // rbp
  BYTE *v16; // r12
  unsigned __int64 v17; // rbx
  char *v18; // rax
  BYTE *v19; // rbx
  char *v20; // rcx
  unsigned __int64 v21; // rcx
  const BYTE *v22; // r15
  __int64 v23; // rbp
  unsigned int v24; // ebx
  const BYTE *i; // r13
  U32 v26; // eax
  U32 v27; // r9d
  const BYTE *base; // r15
  __int64 nextToUpdate; // rbp
  unsigned int v30; // ebx
  U32 inserted; // eax
  const BYTE *v32; // r15
  __int64 v33; // rbp
  size_t BestMatch; // rax
  unsigned __int64 v35; // r15
  unsigned int v36; // ebx
  U32 v37; // eax
  size_t v38; // rbp
  unsigned __int64 v39; // r12
  U32 v40; // r8d
  int v41; // r15d
  __int64 v42; // rsi
  BYTE *v43; // r11
  char *v44; // rcx
  BYTE *v45; // rax
  char *v46; // rdx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rax
  unsigned int v50; // ecx
  const BYTE *v51; // r14
  __int64 v52; // rbp
  unsigned int v53; // r12d
  U32 v54; // r13d
  U32 v55; // ebx
  const BYTE *j; // rcx
  const BYTE *v57; // r15
  const BYTE *v58; // r14
  __int64 v59; // rbp
  unsigned int v60; // r15d
  const BYTE *v61; // r12
  const BYTE *v62; // r14
  __int64 v63; // rbp
  unsigned int v64; // r15d
  const BYTE *v65; // r12
  BYTE *v66; // rbp
  size_t v67; // rax
  size_t v68; // rcx
  unsigned int v69; // edx
  unsigned int v70; // esi
  bool v71; // cc
  unsigned __int64 v72; // rdi
  BYTE *v73; // rdi
  char *v74; // rcx
  BYTE *v75; // rax
  char *v76; // rdx
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  unsigned int v80; // ecx
  const BYTE *v81; // r14
  __int64 v82; // rbp
  unsigned int v83; // eax
  U32 v84; // ebx
  ZSTD_CCtx *v85; // r13
  const BYTE *v86; // r12
  U32 k; // r8d
  const BYTE *v88; // rcx
  const BYTE *v89; // r15
  U32 v90; // r12d
  unsigned int v91; // ebx
  U32 v92; // eax
  const BYTE *v93; // r15
  __int64 v94; // rbp
  U32 v95; // r14d
  U32 v96; // eax
  const BYTE *v97; // r15
  __int64 v98; // rbp
  U32 v99; // r14d
  U32 v100; // eax
  BYTE *v101; // rbp
  unsigned int v102; // edx
  unsigned int v103; // esi
  U32 v104; // ecx
  U32 v105; // r11d
  unsigned __int64 v106; // r10
  BYTE *lit; // rsi
  unsigned __int64 v108; // r15
  BYTE *v109; // rbx
  BYTE *v110; // rdx
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rbx
  int v113; // edi
  __int64 v114; // r8
  unsigned __int64 v115; // rbx
  const BYTE *v116; // rax
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  BYTE *v120; // rbx
  unsigned __int64 v121; // rbx
  int v122; // r8d
  __int64 v123; // rbp
  __int64 v124; // rax
  const BYTE *v125; // rdi
  __int64 v126; // rdx
  unsigned __int64 v127; // rax
  unsigned __int64 v128; // rsi
  seqDef *sequences; // rdi
  __int64 v130; // rdi
  U32 v131; // r14d
  char *v132; // rdx
  BYTE *v133; // rcx
  BYTE *v134; // rsi
  unsigned __int64 v135; // rax
  char *v136; // rcx
  BYTE *v137; // r9
  BYTE *v138; // rdi
  BYTE *v139; // rbx
  unsigned __int64 v140; // rbx
  BYTE *v141; // rsi
  const BYTE *v142; // rbp
  unsigned __int64 v143; // rdi
  __int64 v144; // rbp
  unsigned __int64 v145; // rax
  __int128 v146; // xmm1
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  BYTE *v149; // r8
  unsigned __int64 v150; // r8
  __int64 v151; // rbx
  __int64 v152; // rax
  __int64 v153; // rdi
  unsigned __int64 v154; // rax
  char *v155; // rdx
  unsigned __int64 v156; // rcx
  seqDef *v157; // rax
  U32 v158; // eax
  BYTE *ip_0; // [rsp+18h] [rbp-D0h]
  BYTE *ip_0a; // [rsp+18h] [rbp-D0h]
  BYTE *ip_0b; // [rsp+18h] [rbp-D0h]
  U32 nbCompares; // [rsp+24h] [rbp-C4h]
  unsigned __int64 v165; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v166; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v167; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v168; // [rsp+28h] [rbp-C0h]
  BYTE *iend; // [rsp+30h] [rbp-B8h]
  U32 v170; // [rsp+3Ch] [rbp-ACh]
  size_t v171; // [rsp+40h] [rbp-A8h]
  __int64 v172; // [rsp+48h] [rbp-A0h]
  __int64 v173; // [rsp+48h] [rbp-A0h]
  size_t offsetPtr; // [rsp+50h] [rbp-98h] BYREF
  const BYTE *v175; // [rsp+58h] [rbp-90h]
  char *v176; // [rsp+60h] [rbp-88h]
  __int64 v177; // [rsp+68h] [rbp-80h]
  BYTE *v178; // [rsp+70h] [rbp-78h]
  __int64 v179; // [rsp+78h] [rbp-70h]
  BYTE *v180; // [rsp+80h] [rbp-68h]
  size_t v181; // [rsp+88h] [rbp-60h]
  U32 v182; // [rsp+90h] [rbp-58h]
  unsigned int v183; // [rsp+94h] [rbp-54h]
  char *v184; // [rsp+98h] [rbp-50h]
  char *v185; // [rsp+A0h] [rbp-48h]
  U32 v186; // [rsp+ACh] [rbp-3Ch]
  const BYTE *v187; // [rsp+B0h] [rbp-38h]

  v3 = (const BYTE *)src;
  v4 = (BYTE *)src + srcSize;
  v5 = &ctx->base[ctx->dictLimit];
  v6 = 1 << LOBYTE(ctx->appliedParams.cParams.searchLog);
  searchLength = ctx->appliedParams.cParams.searchLength;
  v8 = ctx->seqStore.rep[0];
  v9 = ctx->seqStore.rep[1];
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v10 = (_DWORD)v3 + (v5 == v3) - (_DWORD)v5;
  v11 = 0;
  if ( v9 > v10 )
    v11 = v9;
  v12 = (size_t)&v3[srcSize - 8];
  if ( v9 > v10 )
    v9 = 0;
  if ( v8 > v10 )
    v11 = v8;
  v186 = v11;
  if ( v8 > v10 )
    v8 = 0;
  iend = v4;
  if ( (unsigned __int64)&v3[v5 == v3] >= v12 )
    goto LABEL_235;
  v13 = (unsigned __int64)(v4 - 7);
  v185 = (char *)(v4 - 3);
  v184 = (char *)(v4 - 1);
  v187 = v5 - 2;
  nbCompares = v6;
  v177 = searchLength;
  v171 = v12;
  v176 = (char *)(v4 - 7);
  v14 = (BYTE *)&v3[v5 == v3];
  do
  {
    v16 = v14 + 1;
    v179 = -(__int64)v8;
    ip_0 = v14;
    v182 = v9;
    if ( !v8 )
    {
      v17 = 0;
      goto LABEL_36;
    }
    v17 = 0;
    if ( *(_DWORD *)(v14 + 1) != *(_DWORD *)&v16[-v8] )
      goto LABEL_36;
    v18 = (char *)(v14 + 5);
    if ( v13 <= (unsigned __int64)(v14 + 5) )
    {
      v20 = (char *)&v14[v179 + 5];
      v19 = v14 + 5;
      if ( v18 < v185 )
      {
LABEL_23:
        if ( *(_DWORD *)v20 == *(_DWORD *)v19 )
        {
          v19 += 4;
          v20 += 4;
        }
      }
    }
    else
    {
      v19 = v14 + 5;
      do
      {
        if ( *(_QWORD *)&v19[-v8] != *(_QWORD *)v19 )
        {
          _BitScanForward64(&v21, *(_QWORD *)&v19[-v8] ^ *(_QWORD *)v19);
          v19 += v21 >> 3;
          goto LABEL_35;
        }
        v19 += 8;
      }
      while ( (unsigned __int64)v19 < v13 );
      v20 = (char *)&v19[-v8];
      if ( v19 < (BYTE *)v185 )
        goto LABEL_23;
    }
    if ( v19 < (BYTE *)v184 )
    {
      if ( *(_WORD *)v20 == *(_WORD *)v19 )
      {
        v19 += 2;
        v20 += 2;
      }
      if ( v19 >= iend )
        goto LABEL_35;
LABEL_31:
      if ( *v20 == *v19 )
        ++v19;
      goto LABEL_35;
    }
    if ( v19 < iend )
      goto LABEL_31;
LABEL_35:
    v17 = v19 - (BYTE *)v18 + 4;
LABEL_36:
    offsetPtr = 99999999;
    v183 = searchLength - 6;
    v175 = v3;
    v170 = v8;
    v172 = v8;
    if ( (unsigned int)(searchLength - 6) >= 2 )
    {
      if ( (_DWORD)searchLength == 5 )
      {
        base = ctx->base;
        nextToUpdate = ctx->nextToUpdate;
        if ( &base[nextToUpdate] <= v14 )
        {
          v165 = v17;
          v30 = (_DWORD)v14 - (_DWORD)base;
          for ( i = iend; (unsigned int)nextToUpdate < v30; LODWORD(nextToUpdate) = inserted + nextToUpdate )
          {
            inserted = ZSTD_insertBt1(ctx, &base[(unsigned int)nextToUpdate], 5u, iend, v6, 0);
            v6 = nbCompares;
          }
          v27 = 5;
          goto LABEL_51;
        }
      }
      else
      {
        v32 = ctx->base;
        v33 = ctx->nextToUpdate;
        if ( &v32[v33] <= v14 )
        {
          v165 = v17;
          v36 = (_DWORD)v14 - (_DWORD)v32;
          for ( i = iend; (unsigned int)v33 < v36; LODWORD(v33) = v37 + v33 )
          {
            v37 = ZSTD_insertBt1(ctx, &v32[(unsigned int)v33], 4u, iend, v6, 0);
            v6 = nbCompares;
          }
          v27 = 4;
          goto LABEL_51;
        }
      }
    }
    else
    {
      v22 = ctx->base;
      v23 = ctx->nextToUpdate;
      if ( &v22[v23] <= v14 )
      {
        v165 = v17;
        v24 = (_DWORD)v14 - (_DWORD)v22;
        for ( i = iend; (unsigned int)v23 < v24; LODWORD(v23) = v26 + v23 )
        {
          v26 = ZSTD_insertBt1(ctx, &v22[(unsigned int)v23], 6u, iend, v6, 0);
          v6 = nbCompares;
        }
        v27 = 6;
LABEL_51:
        BestMatch = ZSTD_insertBtAndFindBestMatch(ctx, ip_0, i, &offsetPtr, v6, v27, 0);
        v14 = ip_0;
        LODWORD(searchLength) = v177;
        v35 = v171;
        v3 = v175;
        v13 = (unsigned __int64)v176;
        v8 = v170;
        v17 = v165;
        goto LABEL_52;
      }
    }
    BestMatch = 0;
    v35 = v171;
LABEL_52:
    if ( BestMatch > v17 )
      v16 = v14;
    v38 = offsetPtr;
    if ( BestMatch > v17 )
      v17 = BestMatch;
    else
      v38 = 0;
    if ( v17 <= 3 )
    {
      v39 = (unsigned __int64)&v14[((v14 - v3) >> 8) + 1];
      v9 = v182;
      goto LABEL_234;
    }
    v40 = nbCompares;
    if ( (unsigned __int64)v14 >= v35 )
    {
LABEL_144:
      if ( !v38 )
        goto LABEL_152;
      goto LABEL_145;
    }
    v41 = searchLength;
    v42 = -v172;
    v173 = -v172;
    while ( 1 )
    {
      v43 = v14 + 1;
      if ( v38 )
      {
        if ( v8 && *(_DWORD *)v43 == *(_DWORD *)&v43[v179] )
        {
          v44 = (char *)(v14 + 5);
          ip_0a = v14;
          if ( v13 <= (unsigned __int64)(v14 + 5) )
          {
            v46 = (char *)&v14[v179 + 5];
            v45 = (BYTE *)v44;
            if ( v44 < v185 )
            {
LABEL_72:
              if ( *(_DWORD *)v46 == *(_DWORD *)v45 )
              {
                v45 += 4;
                v46 += 4;
              }
            }
          }
          else
          {
            v45 = v14 + 5;
            do
            {
              if ( *(_QWORD *)&v45[v42] != *(_QWORD *)v45 )
              {
                _BitScanForward64(&v47, *(_QWORD *)&v45[v42] ^ *(_QWORD *)v45);
                v45 += v47 >> 3;
                goto LABEL_82;
              }
              v45 += 8;
            }
            while ( (unsigned __int64)v45 < v13 );
            v46 = (char *)&v45[v42];
            if ( v45 < (BYTE *)v185 )
              goto LABEL_72;
          }
          if ( v45 < (BYTE *)v184 && *(_WORD *)v46 == *(_WORD *)v45 )
          {
            v45 += 2;
            v46 += 2;
          }
          if ( v45 < iend && *v46 == *v45 )
            ++v45;
LABEL_82:
          v48 = v45 - (BYTE *)v44;
          if ( v48 <= 0xFFFFFFFFFFFFFFFBLL )
          {
            v49 = v48 + 4;
            _BitScanReverse(&v50, v38 + 1);
            if ( 3 * (int)v49 > (int)(3 * v17 + 1 - v50) )
            {
              v16 = v43;
              v38 = 0;
              v17 = v49;
            }
          }
          v14 = ip_0a;
        }
      }
      else
      {
        v38 = 0;
      }
      offsetPtr = 99999999;
      v181 = v38;
      if ( v183 >= 2 )
      {
        if ( v41 == 5 )
        {
          v58 = ctx->base;
          v59 = ctx->nextToUpdate;
          if ( &v58[v59] > v43 )
            break;
          ip_0b = v14;
          v166 = v17;
          v178 = v16;
          v180 = v43;
          v60 = (_DWORD)v43 - (_DWORD)v58;
          v54 = 5;
          v55 = v40;
          for ( j = iend; (unsigned int)v59 < v60; j = v61 )
          {
            v54 = 5;
            v61 = j;
            LODWORD(v59) = ZSTD_insertBt1(ctx, &v58[(unsigned int)v59], 5u, j, v55, 0) + v59;
          }
        }
        else
        {
          v62 = ctx->base;
          v63 = ctx->nextToUpdate;
          if ( &v62[v63] > v43 )
            break;
          ip_0b = v14;
          v166 = v17;
          v178 = v16;
          v180 = v43;
          v64 = (_DWORD)v43 - (_DWORD)v62;
          v54 = 4;
          v55 = v40;
          for ( j = iend; (unsigned int)v63 < v64; j = v65 )
          {
            v54 = 4;
            v65 = j;
            LODWORD(v63) = ZSTD_insertBt1(ctx, &v62[(unsigned int)v63], 4u, j, v55, 0) + v63;
          }
        }
      }
      else
      {
        v51 = ctx->base;
        v52 = ctx->nextToUpdate;
        if ( &v51[v52] > v43 )
          break;
        ip_0b = v14;
        v166 = v17;
        v178 = v16;
        v180 = v43;
        v53 = (_DWORD)v43 - (_DWORD)v51;
        v54 = 6;
        v55 = v40;
        for ( j = iend; (unsigned int)v52 < v53; j = v57 )
        {
          v54 = 6;
          v57 = j;
          LODWORD(v52) = ZSTD_insertBt1(ctx, &v51[(unsigned int)v52], 6u, j, v55, 0) + v52;
        }
      }
      v66 = v180;
      v67 = ZSTD_insertBtAndFindBestMatch(ctx, v180, j, &offsetPtr, v55, v54, 0);
      v43 = v66;
      v41 = v177;
      v3 = v175;
      v13 = (unsigned __int64)v176;
      v8 = v170;
      v16 = v178;
      v17 = v166;
      v14 = ip_0b;
      if ( v67 <= 3 )
        break;
      v68 = offsetPtr;
      v38 = v181;
      _BitScanReverse(&v69, v181 + 1);
      _BitScanReverse(&v70, offsetPtr + 1);
      v71 = (int)(4 * v67 - v70) <= (int)(4 * v166 + 4 - v69);
      v14 = ip_0b;
      v40 = nbCompares;
      v42 = v173;
      if ( v71 )
        goto LABEL_103;
      v72 = v171;
LABEL_143:
      v14 = v43;
      v17 = v67;
      v38 = v68;
      v16 = v43;
      if ( (unsigned __int64)v43 >= v72 )
        goto LABEL_144;
    }
    v42 = v173;
    v38 = v181;
LABEL_103:
    if ( (unsigned __int64)v43 >= v171 )
      goto LABEL_144;
    v73 = v14 + 2;
    if ( v38 )
    {
      if ( v8 && *(_DWORD *)v73 == *(_DWORD *)&v73[v179] )
      {
        v74 = (char *)(v14 + 6);
        if ( v13 <= (unsigned __int64)(v14 + 6) )
        {
          v76 = (char *)&v14[v179 + 6];
          v75 = (BYTE *)v74;
          if ( v74 < v185 )
          {
LABEL_115:
            if ( *(_DWORD *)v76 == *(_DWORD *)v75 )
            {
              v75 += 4;
              v76 += 4;
            }
          }
        }
        else
        {
          v75 = v14 + 6;
          do
          {
            if ( *(_QWORD *)&v75[v42] != *(_QWORD *)v75 )
            {
              _BitScanForward64(&v77, *(_QWORD *)&v75[v42] ^ *(_QWORD *)v75);
              v75 += v77 >> 3;
              goto LABEL_125;
            }
            v75 += 8;
          }
          while ( (unsigned __int64)v75 < v13 );
          v76 = (char *)&v75[v42];
          if ( v75 < (BYTE *)v185 )
            goto LABEL_115;
        }
        if ( v75 < (BYTE *)v184 && *(_WORD *)v76 == *(_WORD *)v75 )
        {
          v75 += 2;
          v76 += 2;
        }
        if ( v75 < iend && *v76 == *v75 )
          ++v75;
LABEL_125:
        v78 = v75 - (BYTE *)v74;
        if ( v78 <= 0xFFFFFFFFFFFFFFFBLL )
        {
          v79 = v78 + 4;
          _BitScanReverse(&v80, v38 + 1);
          if ( 4 * (int)v79 > (int)(4 * v17 + 1 - v80) )
          {
            v16 = v73;
            v38 = 0;
            v17 = v79;
          }
        }
      }
    }
    else
    {
      v38 = 0;
    }
    offsetPtr = 99999999;
    v178 = v16;
    v167 = v17;
    v181 = v38;
    v180 = v73;
    if ( v183 >= 2 )
    {
      if ( v41 == 5 )
      {
        v93 = ctx->base;
        v94 = ctx->nextToUpdate;
        if ( &v93[v94] > v73 )
          goto LABEL_151;
        v84 = 5;
        v85 = ctx;
        v86 = iend;
        for ( k = nbCompares; (unsigned int)v94 < (int)v73 - (int)v93; LODWORD(v94) = v96 + v94 )
        {
          v84 = 5;
          v95 = k;
          v96 = ZSTD_insertBt1(ctx, &v93[(unsigned int)v94], 5u, iend, k, 0);
          k = v95;
        }
      }
      else
      {
        v97 = ctx->base;
        v98 = ctx->nextToUpdate;
        if ( &v97[v98] > v73 )
          goto LABEL_151;
        v84 = 4;
        v85 = ctx;
        v86 = iend;
        for ( k = nbCompares; (unsigned int)v98 < (int)v73 - (int)v97; LODWORD(v98) = v100 + v98 )
        {
          v84 = 4;
          v99 = k;
          v100 = ZSTD_insertBt1(ctx, &v97[(unsigned int)v98], 4u, iend, k, 0);
          k = v99;
        }
      }
    }
    else
    {
      v81 = ctx->base;
      v82 = ctx->nextToUpdate;
      if ( &v81[v82] > v73 )
        goto LABEL_151;
      v83 = (_DWORD)v73 - (_DWORD)v81;
      v84 = 6;
      v85 = ctx;
      v86 = iend;
      for ( k = nbCompares; (unsigned int)v82 < v83; v84 = 6 )
      {
        v88 = v86;
        v89 = v86;
        v90 = k;
        v91 = v83;
        v92 = ZSTD_insertBt1(ctx, &v81[(unsigned int)v82], 6u, v88, k, 0);
        k = v90;
        v86 = v89;
        LODWORD(v82) = v92 + v82;
        v83 = v91;
      }
    }
    v101 = v180;
    v67 = ZSTD_insertBtAndFindBestMatch(v85, v180, v86, &offsetPtr, k, v84, 0);
    v41 = v177;
    v13 = (unsigned __int64)v176;
    v17 = v167;
    if ( v67 > 3 )
    {
      v43 = v101;
      v68 = offsetPtr;
      v38 = v181;
      _BitScanReverse(&v102, v181 + 1);
      _BitScanReverse(&v103, offsetPtr + 1);
      v71 = (int)(4 * v67 - v103) <= (int)(4 * v167 + 7 - v102);
      v40 = nbCompares;
      v72 = v171;
      v3 = v175;
      v8 = v170;
      v16 = v178;
      v42 = v173;
      if ( v71 )
        goto LABEL_144;
      goto LABEL_143;
    }
LABEL_151:
    v3 = v175;
    v8 = v170;
    v16 = v178;
    v38 = v181;
    if ( !v181 )
    {
LABEL_152:
      v168 = v17;
      v105 = v182;
      v104 = v8;
      goto LABEL_153;
    }
LABEL_145:
    if ( v16 > v3 && v16 > &v187[v38] )
    {
      do
      {
        if ( *(v16 - 1) != v16[1 - v38] )
          break;
        --v16;
        ++v17;
        if ( v16 <= v3 )
          break;
      }
      while ( v16 > &v187[v38] );
    }
    v168 = v17;
    v104 = v38 - 2;
    v105 = v8;
LABEL_153:
    v106 = v16 - v3;
    lit = ctx->seqStore.lit;
    v108 = (unsigned __int64)&lit[v16 - v3];
    v109 = lit + 8;
    v110 = lit + 8;
    if ( v108 > (unsigned __int64)(lit + 8) )
      v110 = &lit[v16 - v3];
    v111 = ((unsigned __int64)(v110 - lit - 1) >> 3) + 1;
    if ( v111 < 4 )
      goto LABEL_167;
    if ( v108 > (unsigned __int64)v109 )
      v109 = &lit[v16 - v3];
    v112 = (v109 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < &v3[v112 + 8] && v3 < &lit[v112 + 8] )
    {
LABEL_167:
      v120 = lit + 8;
      if ( v108 > (unsigned __int64)(lit + 8) )
        v120 = (BYTE *)v108;
      v121 = v120 - lit - 1;
      if ( (((unsigned __int8)((unsigned int)v121 >> 3) + 1) & 7) != 0 )
      {
        v122 = v38;
        v123 = 0;
        v124 = 0;
        do
        {
          *(_QWORD *)&lit[8 * v123] = *(_QWORD *)&v3[8 * v123];
          v124 -= 8;
          ++v123;
        }
        while ( (((unsigned __int8)((unsigned int)v121 >> 3) + 1) & 7) != v123 );
        lit -= v124;
        v125 = &v3[-v124];
        LODWORD(v38) = v122;
        if ( v121 < 0x38 )
          goto LABEL_177;
      }
      else
      {
        v125 = v3;
        if ( v121 < 0x38 )
          goto LABEL_177;
      }
      v126 = 0;
      do
      {
        *(_QWORD *)&lit[v126] = *(_QWORD *)&v125[v126];
        *(_QWORD *)&lit[v126 + 8] = *(_QWORD *)&v125[v126 + 8];
        *(_QWORD *)&lit[v126 + 16] = *(_QWORD *)&v125[v126 + 16];
        *(_QWORD *)&lit[v126 + 24] = *(_QWORD *)&v125[v126 + 24];
        *(_QWORD *)&lit[v126 + 32] = *(_QWORD *)&v125[v126 + 32];
        *(_QWORD *)&lit[v126 + 40] = *(_QWORD *)&v125[v126 + 40];
        *(_QWORD *)&lit[v126 + 48] = *(_QWORD *)&v125[v126 + 48];
        *(_QWORD *)&lit[v126 + 56] = *(_QWORD *)&v125[v126 + 56];
        v127 = (unsigned __int64)&lit[v126 + 64];
        v126 += 64;
      }
      while ( v127 < v108 );
      goto LABEL_177;
    }
    v113 = v38;
    v114 = v111 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v111 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v15 = 0;
      if ( (((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_164;
    }
    else
    {
      v115 = (((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v111 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v15 = 0;
      v116 = v175;
      do
      {
        v117 = *(_OWORD *)&v116[8 * v15 + 16];
        *(_OWORD *)&lit[8 * v15] = *(_OWORD *)&v116[8 * v15];
        *(_OWORD *)&lit[8 * v15 + 16] = v117;
        v118 = *(_OWORD *)&v116[8 * v15 + 48];
        *(_OWORD *)&lit[8 * v15 + 32] = *(_OWORD *)&v116[8 * v15 + 32];
        *(_OWORD *)&lit[8 * v15 + 48] = v118;
        v15 += 8;
        v115 += 2LL;
      }
      while ( v115 );
      if ( (((unsigned __int8)(((v111 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_164:
        v119 = *(_OWORD *)&v175[8 * v15 + 16];
        *(_OWORD *)&lit[8 * v15] = *(_OWORD *)&v175[8 * v15];
        *(_OWORD *)&lit[8 * v15 + 16] = v119;
      }
    }
    LODWORD(v38) = v113;
    if ( v111 != v114 )
    {
      lit += 8 * v114;
      v3 = &v175[8 * v114];
      goto LABEL_167;
    }
LABEL_177:
    v128 = v168 - 3;
    ctx->seqStore.lit += v106;
    if ( v106 <= 0xFFFF )
    {
      sequences = ctx->seqStore.sequences;
    }
    else
    {
      ctx->seqStore.longLengthID = 1;
      sequences = ctx->seqStore.sequences;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    v35 = v171;
    sequences->litLength = v106;
    sequences->offset = v38 + 1;
    if ( v128 >= 0x10000 )
    {
      ctx->seqStore.longLengthID = 2;
      ctx->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)ctx->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v128;
    ctx->seqStore.sequences = sequences + 1;
    v39 = (unsigned __int64)&v16[v168];
    v13 = (unsigned __int64)v176;
    if ( v39 > v171 )
    {
      v9 = v105;
      v8 = v104;
      v3 = (const BYTE *)v39;
      goto LABEL_234;
    }
    v3 = (const BYTE *)v39;
    while ( 2 )
    {
      v131 = v105;
      v105 = v104;
      if ( v131 && *(_DWORD *)v3 == *(_DWORD *)&v3[-v131] )
      {
        v132 = (char *)(v3 + 4);
        if ( v13 <= (unsigned __int64)(v3 + 4) )
        {
          v134 = (BYTE *)&v3[-v131 + 4];
          v133 = (BYTE *)(v3 + 4);
          if ( v132 < v185 )
          {
LABEL_196:
            if ( *(_DWORD *)v134 == *(_DWORD *)v133 )
            {
              v133 += 4;
              v134 += 4;
            }
          }
        }
        else
        {
          v133 = (BYTE *)(v3 + 4);
          do
          {
            if ( *(_QWORD *)&v133[-v131] != *(_QWORD *)v133 )
            {
              _BitScanForward64(&v135, *(_QWORD *)&v133[-v131] ^ *(_QWORD *)v133);
              v133 += v135 >> 3;
              goto LABEL_206;
            }
            v133 += 8;
          }
          while ( (unsigned __int64)v133 < v13 );
          v134 = &v133[-v131];
          if ( v133 < (BYTE *)v185 )
            goto LABEL_196;
        }
        if ( v133 < (BYTE *)v184 && *(_WORD *)v134 == *(_WORD *)v133 )
        {
          v133 += 2;
          v134 += 2;
        }
        if ( v133 < iend && *v134 == *v133 )
          ++v133;
LABEL_206:
        v136 = (char *)(v133 - (BYTE *)v132);
        v137 = ctx->seqStore.lit;
        v138 = v137 + 8;
        v139 = v137 + 8;
        if ( v137 >= v137 + 8 )
          v139 = ctx->seqStore.lit;
        v140 = ((unsigned __int64)(v139 - v137 - 1) >> 3) + 1;
        v141 = ctx->seqStore.lit;
        v142 = v3;
        if ( v140 < 4 )
          goto LABEL_220;
        if ( v137 > v138 )
          v138 = ctx->seqStore.lit;
        v143 = (v138 - v137 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v137 < &v3[v143 + 8] && (v141 = ctx->seqStore.lit, v142 = v3, v3 < &v137[v143 + 8]) )
        {
LABEL_220:
          v149 = v141 + 8;
          if ( v137 > v141 + 8 )
            v149 = v137;
          v150 = v149 - v141 - 1;
          if ( (((unsigned __int8)((unsigned int)v150 >> 3) + 1) & 7) != 0 )
          {
            v151 = 0;
            v152 = 0;
            do
            {
              *(_QWORD *)&v141[8 * v151] = *(_QWORD *)&v142[8 * v151];
              v152 -= 8;
              ++v151;
            }
            while ( (((unsigned __int8)((unsigned int)v150 >> 3) + 1) & 7) != v151 );
            v141 -= v152;
            v142 -= v152;
          }
          v13 = (unsigned __int64)v176;
          if ( v150 >= 0x38 )
          {
            v153 = 0;
            do
            {
              *(_QWORD *)&v141[v153] = *(_QWORD *)&v142[v153];
              *(_QWORD *)&v141[v153 + 8] = *(_QWORD *)&v142[v153 + 8];
              *(_QWORD *)&v141[v153 + 16] = *(_QWORD *)&v142[v153 + 16];
              *(_QWORD *)&v141[v153 + 24] = *(_QWORD *)&v142[v153 + 24];
              *(_QWORD *)&v141[v153 + 32] = *(_QWORD *)&v142[v153 + 32];
              *(_QWORD *)&v141[v153 + 40] = *(_QWORD *)&v142[v153 + 40];
              *(_QWORD *)&v141[v153 + 48] = *(_QWORD *)&v142[v153 + 48];
              *(_QWORD *)&v141[v153 + 56] = *(_QWORD *)&v142[v153 + 56];
              v154 = (unsigned __int64)&v141[v153 + 64];
              v153 += 64;
            }
            while ( v154 < (unsigned __int64)v137 );
          }
        }
        else
        {
          v144 = v140 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v140 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v130 = 0;
            if ( (((unsigned __int8)(((v140 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_217;
          }
          else
          {
            v145 = (((unsigned __int8)(((v140 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v140 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v130 = 0;
            do
            {
              v146 = *(_OWORD *)&v3[8 * v130 + 16];
              *(_OWORD *)&v137[8 * v130] = *(_OWORD *)&v3[8 * v130];
              *(_OWORD *)&v137[8 * v130 + 16] = v146;
              v147 = *(_OWORD *)&v3[8 * v130 + 48];
              *(_OWORD *)&v137[8 * v130 + 32] = *(_OWORD *)&v3[8 * v130 + 32];
              *(_OWORD *)&v137[8 * v130 + 48] = v147;
              v130 += 8;
              v145 += 2LL;
            }
            while ( v145 );
            if ( (((unsigned __int8)(((v140 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_217:
              v148 = *(_OWORD *)&v3[8 * v130 + 16];
              *(_OWORD *)&v137[8 * v130] = *(_OWORD *)&v3[8 * v130];
              *(_OWORD *)&v137[8 * v130 + 16] = v148;
            }
          }
          if ( v140 != v144 )
          {
            v141 = &v137[8 * v144];
            v142 = &v3[8 * v144];
            goto LABEL_220;
          }
        }
        v155 = v136 + 4;
        v156 = (unsigned __int64)(v136 + 1);
        v157 = ctx->seqStore.sequences;
        v157->litLength = 0;
        v157->offset = 1;
        if ( v156 >= 0x10000 )
        {
          ctx->seqStore.longLengthID = 2;
          ctx->seqStore.longLengthPos = (unsigned __int64)((char *)v157 - (char *)ctx->seqStore.sequencesStart) >> 3;
        }
        v157->matchLength = v156;
        ctx->seqStore.sequences = v157 + 1;
        v3 = &v3[(_QWORD)v155];
        v8 = v131;
        v104 = v131;
        v9 = v105;
        v39 = (unsigned __int64)v3;
        if ( (unsigned __int64)v3 > v171 )
          goto LABEL_234;
        continue;
      }
      break;
    }
    v9 = v131;
    v8 = v104;
    v39 = (unsigned __int64)v3;
LABEL_234:
    v14 = (BYTE *)v39;
    v6 = nbCompares;
    LODWORD(searchLength) = v177;
  }
  while ( v39 < v35 );
LABEL_235:
  v158 = v186;
  if ( !v8 )
    v8 = v186;
  ctx->seqStore.repToConfirm[0] = v8;
  if ( !v9 )
    v9 = v158;
  ctx->seqStore.repToConfirm[1] = v9;
  return iend - v3;
}


// Address: 0x1396800 | Name: ZSTD_compressBlock_greedy_extDict
size_t __fastcall ZSTD_compressBlock_greedy_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r15
  char *v4; // r13
  const BYTE *base; // r12
  const BYTE *dictBase; // r9
  unsigned __int64 dictLimit; // rdi
  unsigned int searchLog; // ecx
  __int64 lowLimit; // rbx
  unsigned int searchLength; // r10d
  U32 v11; // r11d
  char *v12; // rbp
  U32 v13; // r10d
  __int64 v14; // rbx
  __int64 v15; // rax
  const BYTE *v16; // rdx
  const BYTE *v17; // rdx
  char *v18; // r11
  char *v19; // r8
  char *v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  _DWORD *v23; // rdi
  _DWORD *v24; // rax
  char *v25; // r14
  unsigned __int64 v26; // rbp
  char chainLog; // cl
  int v28; // eax
  U32 *chainTable; // r10
  const BYTE *v30; // r9
  const BYTE *v31; // r11
  unsigned int v32; // r8d
  U32 *hashTable; // rdx
  int v34; // r12d
  __int64 nextToUpdate; // r14
  int v36; // ecx
  int v37; // r12d
  __int64 v38; // r13
  unsigned __int64 v39; // rbp
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rbp
  U32 v43; // edx
  int v44; // ebx
  U32 v45; // r8d
  unsigned __int64 v46; // r12
  int v47; // r15d
  __int64 v48; // r14
  __int64 v49; // rax
  __int64 v50; // r8
  char *v51; // rdi
  const BYTE *v52; // rdx
  char *v53; // rbx
  const BYTE *v54; // rdx
  _DWORD *v55; // r11
  unsigned __int64 v56; // rcx
  char *v57; // r11
  const BYTE *v58; // rdi
  _DWORD *v59; // rdx
  unsigned __int64 v60; // rcx
  char *v61; // r11
  unsigned __int64 v62; // rcx
  char v63; // cl
  int v64; // edx
  U32 *v65; // r8
  unsigned int v66; // r10d
  U32 *v67; // r9
  int v68; // r12d
  __int64 v69; // r14
  int v70; // ecx
  int v71; // r12d
  __int64 v72; // rbx
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rbp
  U32 v77; // edx
  const BYTE *v78; // r15
  const BYTE *v79; // rcx
  int v80; // r9d
  U32 v81; // r10d
  int v82; // ebx
  __int64 v83; // r10
  char *v84; // rdi
  const BYTE *v85; // rbp
  char *v86; // r15
  _DWORD *v87; // r11
  const BYTE *v88; // rdi
  unsigned __int64 v89; // rcx
  char *v90; // r11
  const BYTE *v91; // rbp
  _DWORD *v92; // rdi
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // rcx
  char v95; // cl
  int v96; // edx
  U32 *v97; // r8
  const BYTE *v98; // r11
  unsigned int v99; // r9d
  U32 *v100; // r10
  int v101; // r12d
  __int64 v102; // r14
  int v103; // ecx
  int v104; // r12d
  __int64 v105; // rdx
  __int64 v106; // rbp
  __int64 v107; // rax
  __int64 v108; // rax
  unsigned __int64 v109; // rbp
  U32 v110; // edx
  const BYTE *v111; // r15
  int v112; // r10d
  U32 v113; // r9d
  int v114; // ebx
  __int64 v115; // rax
  __int64 v116; // r9
  char *v117; // rdx
  const BYTE *v118; // rdi
  char *v119; // r15
  const BYTE *v120; // rdx
  _DWORD *v121; // r11
  unsigned __int64 v122; // rcx
  char *v123; // r11
  const BYTE *v124; // rdx
  _DWORD *v125; // rdi
  unsigned __int64 v126; // rcx
  unsigned __int64 v127; // rcx
  unsigned __int64 v128; // rcx
  char *v129; // r12
  _BYTE *v130; // r13
  const BYTE *v131; // rdi
  _QWORD *v132; // rdx
  unsigned __int64 v133; // rax
  char *v134; // r13
  char *v135; // r14
  const BYTE *v136; // rcx
  unsigned int v137; // edx
  unsigned __int64 v138; // rax
  const BYTE *v139; // rdx
  _BYTE *v140; // rcx
  _BYTE *v141; // r13
  unsigned __int64 v143; // rcx
  unsigned __int64 v144; // r10
  BYTE *lit; // rdx
  unsigned __int64 v146; // r11
  unsigned __int64 v147; // rdi
  BYTE *v148; // rcx
  unsigned __int64 v149; // rcx
  unsigned __int64 v150; // rdi
  __int64 v151; // r8
  unsigned __int64 v152; // rdi
  __int128 v153; // xmm1
  __int128 v154; // xmm1
  __int128 v155; // xmm1
  unsigned __int64 v156; // rdi
  unsigned __int64 v157; // rdi
  __int64 v158; // rax
  __int64 v159; // rbx
  __int64 v160; // rcx
  unsigned __int64 v161; // rax
  unsigned __int64 v162; // rdx
  seqDef *sequences; // rsi
  U32 v164; // eax
  U32 v165; // r8d
  __int64 v166; // rbx
  U32 v167; // edx
  __int64 v168; // rax
  const BYTE *v169; // rcx
  const BYTE *v170; // rcx
  char *v171; // r11
  char *v172; // r9
  char *v173; // rcx
  char *v174; // rax
  _DWORD *v175; // rbp
  char *v176; // rdx
  unsigned __int64 v177; // rax
  signed __int64 v178; // r10
  const BYTE *v179; // rcx
  _DWORD *v180; // rdi
  unsigned __int64 v181; // rax
  unsigned __int64 v182; // r11
  BYTE *v183; // rcx
  BYTE *v184; // rbp
  unsigned __int64 v185; // rbp
  BYTE *v186; // rdi
  char *v187; // rbx
  unsigned __int64 v188; // rcx
  __int64 v189; // r9
  unsigned __int64 v190; // rcx
  __int128 v191; // xmm1
  __int128 v192; // xmm1
  __int128 v193; // xmm1
  unsigned __int64 v194; // r9
  unsigned __int64 v195; // r9
  __int64 v196; // rbp
  __int64 v197; // rax
  __int64 v198; // rcx
  unsigned __int64 v199; // rax
  signed __int64 v200; // rcx
  unsigned __int64 v201; // r10
  seqDef *v202; // rdx
  bool v203; // cf
  char *v205; // [rsp+0h] [rbp-120h]
  __int64 v206; // [rsp+8h] [rbp-118h]
  __int64 v207; // [rsp+8h] [rbp-118h]
  __int64 v208; // [rsp+8h] [rbp-118h]
  _QWORD *v209; // [rsp+10h] [rbp-110h]
  int v210; // [rsp+1Ch] [rbp-104h]
  unsigned int v211; // [rsp+1Ch] [rbp-104h]
  int v212; // [rsp+1Ch] [rbp-104h]
  unsigned int v213; // [rsp+1Ch] [rbp-104h]
  int v214; // [rsp+1Ch] [rbp-104h]
  unsigned int v215; // [rsp+1Ch] [rbp-104h]
  unsigned __int64 v216; // [rsp+20h] [rbp-100h]
  int v217; // [rsp+20h] [rbp-100h]
  unsigned __int64 v218; // [rsp+20h] [rbp-100h]
  int v219; // [rsp+20h] [rbp-100h]
  unsigned __int64 v220; // [rsp+20h] [rbp-100h]
  int v221; // [rsp+28h] [rbp-F8h]
  int v222; // [rsp+28h] [rbp-F8h]
  const BYTE *v223; // [rsp+28h] [rbp-F8h]
  const BYTE *v224; // [rsp+28h] [rbp-F8h]
  U32 v225; // [rsp+30h] [rbp-F0h]
  unsigned int v226; // [rsp+3Ch] [rbp-E4h]
  unsigned int v227; // [rsp+3Ch] [rbp-E4h]
  unsigned int v228; // [rsp+3Ch] [rbp-E4h]
  U32 v229; // [rsp+40h] [rbp-E0h]
  U32 v230; // [rsp+40h] [rbp-E0h]
  const BYTE *v231; // [rsp+40h] [rbp-E0h]
  const BYTE *v232; // [rsp+48h] [rbp-D8h]
  const BYTE *v233; // [rsp+50h] [rbp-D0h]
  const BYTE *v234; // [rsp+50h] [rbp-D0h]
  const BYTE *v235; // [rsp+50h] [rbp-D0h]
  char *v236; // [rsp+58h] [rbp-C8h]
  char *v237; // [rsp+60h] [rbp-C0h]
  const BYTE *v238; // [rsp+68h] [rbp-B8h]
  const BYTE *v239; // [rsp+68h] [rbp-B8h]
  U32 v240; // [rsp+68h] [rbp-B8h]
  int v241; // [rsp+74h] [rbp-ACh]
  unsigned int v242; // [rsp+78h] [rbp-A8h]
  U32 v243; // [rsp+7Ch] [rbp-A4h]
  __int64 v244; // [rsp+80h] [rbp-A0h]
  __int64 v245; // [rsp+80h] [rbp-A0h]
  int v246; // [rsp+80h] [rbp-A0h]
  const BYTE *v247; // [rsp+88h] [rbp-98h]
  int v248; // [rsp+94h] [rbp-8Ch]
  const BYTE *v249; // [rsp+98h] [rbp-88h]
  const BYTE *v250; // [rsp+A0h] [rbp-80h]
  ZSTD_CCtx *v251; // [rsp+A8h] [rbp-78h]
  char *v252; // [rsp+B0h] [rbp-70h]
  unsigned __int64 v253; // [rsp+B0h] [rbp-70h]
  unsigned int v254; // [rsp+B8h] [rbp-68h]
  char *v255; // [rsp+C0h] [rbp-60h]
  int v256; // [rsp+C8h] [rbp-58h]
  char *v257; // [rsp+D0h] [rbp-50h]
  const BYTE *v258; // [rsp+D8h] [rbp-48h]
  const BYTE *v259; // [rsp+E0h] [rbp-40h]
  unsigned int v260; // [rsp+E8h] [rbp-38h]

  v3 = ctx;
  v4 = (char *)src + srcSize;
  base = ctx->base;
  dictBase = ctx->dictBase;
  dictLimit = ctx->dictLimit;
  searchLog = v3->appliedParams.cParams.searchLog;
  lowLimit = v3->lowLimit;
  searchLength = v3->appliedParams.cParams.searchLength;
  v225 = v3->seqStore.rep[0];
  v11 = v3->seqStore.rep[1];
  v3->nextToUpdate3 = v3->nextToUpdate;
  v12 = (char *)src + (&base[dictLimit] == src);
  if ( v12 >= (char *)src + srcSize - 8 )
  {
    v13 = v11;
    goto LABEL_394;
  }
  v260 = searchLength;
  v249 = &base[dictLimit];
  v258 = &dictBase[dictLimit];
  v259 = &dictBase[lowLimit];
  v248 = dictLimit - 1;
  v205 = v4 - 7;
  v237 = v4 - 3;
  v236 = v4 - 1;
  v251 = v3;
  v257 = (char *)src + srcSize - 8;
  v250 = base;
  v247 = dictBase;
  v254 = dictLimit;
  v242 = searchLog;
  v241 = 1 << searchLog;
  v256 = lowLimit;
  v13 = v11;
  v255 = (char *)src + srcSize;
  do
  {
    v209 = v12;
    v15 = (_DWORD)v12 + 1 - ((unsigned int)base + v225);
    v16 = base;
    if ( (unsigned int)v15 < (unsigned int)dictLimit )
      v16 = dictBase;
    v243 = v13;
    if ( (unsigned int)v15 > (unsigned int)lowLimit && (unsigned int)(v248 - v15) >= 3 )
    {
      v17 = &v16[v15];
      if ( *(_DWORD *)(v12 + 1) == *(_DWORD *)v17 )
      {
        v18 = v12 + 1;
        v19 = v4;
        if ( (unsigned int)v15 < (unsigned int)dictLimit )
          v19 = (char *)v258;
        v20 = (char *)(v17 + 4);
        v21 = (unsigned __int64)&v12[v19 - v20 + 5];
        v22 = (unsigned __int64)(v12 + 5);
        if ( v21 >= (unsigned __int64)v4 )
          v21 = (unsigned __int64)v4;
        v23 = v20;
        v24 = (_DWORD *)((char *)v209 + 5);
        v25 = (char *)v209 + 5;
        if ( v21 - 7 <= v22 )
        {
LABEL_18:
          if ( (unsigned __int64)v24 < v21 - 3 && *v23 == *v24 )
          {
            ++v24;
            ++v23;
          }
          if ( (unsigned __int64)v24 < v21 - 1 && *(_WORD *)v23 == *(_WORD *)v24 )
          {
            v24 = (_DWORD *)((char *)v24 + 2);
            v23 = (_DWORD *)((char *)v23 + 2);
          }
          v26 = (unsigned __int64)v205;
          if ( (unsigned __int64)v24 < v21 && *(_BYTE *)v23 == *(_BYTE *)v24 )
            v24 = (_DWORD *)((char *)v24 + 1);
        }
        else
        {
          v24 = (_DWORD *)((char *)v209 + 5);
          v23 = v20;
          while ( *(_QWORD *)v23 == *(_QWORD *)v24 )
          {
            v24 += 2;
            v23 += 2;
            if ( (unsigned __int64)v24 >= v21 - 7 )
              goto LABEL_18;
          }
          _BitScanForward64(&v128, *(_QWORD *)v23 ^ *(_QWORD *)v24);
          v24 = (_DWORD *)((char *)v24 + (v128 >> 3));
          v26 = (unsigned __int64)v205;
        }
        v129 = (char *)((char *)v24 - v25);
        if ( &v20[(char *)v24 - v25] != v19 )
        {
          v130 = v18;
LABEL_288:
          v46 = (unsigned __int64)(v129 + 4);
          LODWORD(v48) = 0;
          goto LABEL_289;
        }
        v131 = v249;
        v132 = v24;
        if ( v26 > (unsigned __int64)v24 )
        {
          v132 = v24;
          v131 = v249;
          while ( *(_QWORD *)v131 == *v132 )
          {
            ++v132;
            v131 += 8;
            if ( (unsigned __int64)v132 >= v26 )
              goto LABEL_252;
          }
          _BitScanForward64(&v143, *(_QWORD *)v131 ^ *v132);
          v132 = (_QWORD *)((char *)v132 + (v143 >> 3));
          v130 = v18;
          goto LABEL_287;
        }
LABEL_252:
        if ( v132 >= (_QWORD *)v237 )
        {
          v130 = v18;
        }
        else
        {
          v130 = v18;
          if ( *(_DWORD *)v131 == *(_DWORD *)v132 )
          {
            v132 = (_QWORD *)((char *)v132 + 4);
            v131 += 4;
            if ( v132 >= (_QWORD *)v236 )
              goto LABEL_280;
            goto LABEL_278;
          }
        }
        if ( v132 >= (_QWORD *)v236 )
        {
LABEL_280:
          if ( v132 < (_QWORD *)v255 && *v131 == *(_BYTE *)v132 )
            v132 = (_QWORD *)((char *)v132 + 1);
LABEL_287:
          v129 = (char *)((char *)v132 - v25);
          goto LABEL_288;
        }
LABEL_278:
        if ( *(_WORD *)v131 == *(_WORD *)v132 )
        {
          v132 = (_QWORD *)((char *)v132 + 2);
          v131 += 2;
        }
        goto LABEL_280;
      }
    }
    v252 = v12 + 1;
    if ( v260 - 6 < 2 )
    {
      chainLog = v3->appliedParams.cParams.chainLog;
      v28 = 1 << chainLog;
      chainTable = v3->chainTable;
      v30 = v3->base;
      v31 = v3->dictBase;
      v206 = v3->dictLimit;
      v229 = v3->lowLimit;
      v32 = (_DWORD)v12 - (_DWORD)v30;
      v221 = 1 << chainLog;
      if ( 1 << chainLog < (unsigned int)((_DWORD)v12 - (_DWORD)v30) )
        v28 = (_DWORD)v12 - (_DWORD)v30;
      v210 = v28;
      hashTable = v3->hashTable;
      v34 = -1 << chainLog;
      nextToUpdate = v3->nextToUpdate;
      v36 = 64 - v3->appliedParams.cParams.hashLog;
      v238 = v3->dictBase;
      if ( (unsigned int)nextToUpdate < v32 )
      {
        v37 = ~v34;
        v38 = v3->nextToUpdate;
        if ( (((_BYTE)v32 - (_BYTE)nextToUpdate) & 1) != 0 )
        {
          v39 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v30[nextToUpdate]) >> v36;
          chainTable[v37 & (unsigned int)nextToUpdate] = hashTable[v39];
          hashTable[v39] = nextToUpdate;
          v38 = nextToUpdate + 1;
        }
        if ( v32 != nextToUpdate + 1 )
        {
          do
          {
            v40 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v30[v38]) >> v36;
            chainTable[v37 & (unsigned int)v38] = hashTable[v40];
            hashTable[v40] = v38;
            v41 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v30[v38 + 1]) >> v36;
            chainTable[v37 & (unsigned int)(v38 + 1)] = hashTable[v41];
            hashTable[v41] = v38 + 1;
            v38 += 2;
          }
          while ( v38 != v32 );
        }
      }
      v3 = v251;
      v251->nextToUpdate = v32;
      dictLimit = (unsigned __int64)v209;
      v244 = *v209;
      v42 = (unsigned __int64)v205;
      if ( v242 == 31 )
        goto LABEL_262;
      v43 = hashTable[(0xCF1BBCDCBF9B0000LL * v244) >> v36];
      if ( v43 <= v229 )
        goto LABEL_262;
      v233 = &v31[v206];
      v211 = v210 - v221;
      v44 = v221 - 1;
      v216 = (unsigned __int64)v209 + 4;
      v226 = v32 + 2;
      v45 = v206;
      v46 = 3;
      v47 = v241;
      v48 = 99999999;
      v222 = v221 - 1;
      while ( 1 )
      {
        v49 = v43;
        if ( v43 >= v45 )
        {
          v54 = &v30[v43];
          if ( v30[v49 + v46] == *(_BYTE *)(dictLimit + v46) )
          {
            v55 = (_DWORD *)dictLimit;
            if ( v42 <= dictLimit )
            {
LABEL_61:
              if ( v55 < (_DWORD *)v237 && *(_DWORD *)v54 == *v55 )
              {
                ++v55;
                v54 += 4;
              }
              if ( v55 < (_DWORD *)v236 && *(_WORD *)v54 == *(_WORD *)v55 )
              {
                v55 = (_DWORD *)((char *)v55 + 2);
                v54 += 2;
              }
              if ( v55 < (_DWORD *)v255 && *v54 == *(_BYTE *)v55 )
                v55 = (_DWORD *)((char *)v55 + 1);
            }
            else
            {
              while ( *(_QWORD *)v54 == *(_QWORD *)v55 )
              {
                v55 += 2;
                v54 += 8;
                if ( (unsigned __int64)v55 >= v42 )
                  goto LABEL_61;
              }
              _BitScanForward64(&v60, *(_QWORD *)v54 ^ *(_QWORD *)v55);
              v55 = (_DWORD *)((char *)v55 + (v60 >> 3));
            }
            v61 = (char *)v55 - dictLimit;
            if ( (unsigned __int64)v61 > v46 )
            {
LABEL_94:
              v48 = v226 - (unsigned int)v49;
              if ( &v61[dictLimit] == v255 )
                goto LABEL_256;
              v46 = (unsigned __int64)v61;
            }
          }
        }
        else if ( *(_DWORD *)&v31[v43] == (_DWORD)v244 )
        {
          v50 = (__int64)&v31[v43 + 4];
          v51 = (char *)&v233[v216 - v50];
          if ( v51 >= v255 )
            v51 = v255;
          v52 = &v31[v43 + 4];
          v53 = (char *)v209 + 4;
          if ( (unsigned __int64)(v51 - 7) <= v216 )
          {
LABEL_47:
            if ( v53 < v51 - 3 && *(_DWORD *)v52 == *(_DWORD *)v53 )
            {
              v53 += 4;
              v52 += 4;
            }
            v42 = (unsigned __int64)v205;
            if ( v53 < v51 - 1 && *(_WORD *)v52 == *(_WORD *)v53 )
            {
              v53 += 2;
              v52 += 2;
            }
            if ( v53 < v51 && *v52 == *v53 )
              ++v53;
          }
          else
          {
            v53 = (char *)v209 + 4;
            v52 = &v31[v49 + 4];
            while ( *(_QWORD *)v52 == *(_QWORD *)v53 )
            {
              v53 += 8;
              v52 += 8;
              if ( v53 >= v51 - 7 )
                goto LABEL_47;
            }
            _BitScanForward64(&v56, *(_QWORD *)v52 ^ *(_QWORD *)v53);
            v53 += v56 >> 3;
            v42 = (unsigned __int64)v205;
          }
          dictLimit = (unsigned __int64)v209;
          v57 = &v53[-v216];
          if ( &v53[v50 - v216] == (char *)v233 )
          {
            v58 = &v30[v206];
            v59 = v53;
            if ( v42 <= (unsigned __int64)v53 )
            {
LABEL_78:
              if ( v59 < (_DWORD *)v237 && *(_DWORD *)v58 == *v59 )
              {
                ++v59;
                v58 += 4;
              }
              v45 = v206;
              if ( v59 < (_DWORD *)v236 && *(_WORD *)v58 == *(_WORD *)v59 )
              {
                v59 = (_DWORD *)((char *)v59 + 2);
                v58 += 2;
              }
              if ( v59 < (_DWORD *)v255 && *v58 == *(_BYTE *)v59 )
                v59 = (_DWORD *)((char *)v59 + 1);
              dictLimit = (unsigned __int64)v209;
            }
            else
            {
              v59 = v53;
              v58 = &v30[v206];
              while ( *(_QWORD *)v58 == *(_QWORD *)v59 )
              {
                v59 += 2;
                v58 += 8;
                if ( (unsigned __int64)v59 >= v42 )
                  goto LABEL_78;
              }
              _BitScanForward64(&v62, *(_QWORD *)v58 ^ *(_QWORD *)v59);
              v59 = (_DWORD *)((char *)v59 + (v62 >> 3));
              dictLimit = (unsigned __int64)v209;
              v45 = v206;
            }
            v57 = (char *)v59 - v216;
            v44 = v222;
          }
          else
          {
            v44 = v222;
            v45 = v206;
          }
          v61 = v57 + 4;
          if ( (unsigned __int64)v61 > v46 )
            goto LABEL_94;
        }
        if ( (unsigned int)v49 > v211 && v47 >= 2 )
        {
          --v47;
          v43 = chainTable[v44 & (unsigned int)v49];
          v31 = v238;
          if ( v43 > v229 )
            continue;
        }
        goto LABEL_257;
      }
    }
    if ( v260 == 5 )
    {
      v63 = v3->appliedParams.cParams.chainLog;
      v64 = 1 << v63;
      v65 = v3->chainTable;
      v223 = v3->base;
      v239 = v3->dictBase;
      v207 = v3->dictLimit;
      v230 = v3->lowLimit;
      v66 = (_DWORD)v12 - (_DWORD)v223;
      v217 = 1 << v63;
      if ( 1 << v63 < (unsigned int)((_DWORD)v12 - (_DWORD)v223) )
        v64 = (_DWORD)v12 - (_DWORD)v223;
      v212 = v64;
      v67 = v3->hashTable;
      v68 = -1 << v63;
      v69 = v3->nextToUpdate;
      v70 = 64 - v3->appliedParams.cParams.hashLog;
      if ( (unsigned int)v69 < v66 )
      {
        v71 = ~v68;
        v72 = v3->nextToUpdate;
        if ( (((_BYTE)v66 - (_BYTE)v69) & 1) != 0 )
        {
          v73 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v223[v69]) >> v70;
          v65[v71 & (unsigned int)v69] = v67[v73];
          v67[v73] = v69;
          v72 = v69 + 1;
        }
        if ( v66 != v69 + 1 )
        {
          do
          {
            v74 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v223[v72]) >> v70;
            v65[v71 & (unsigned int)v72] = v67[v74];
            v67[v74] = v72;
            v75 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v223[v72 + 1]) >> v70;
            v65[v71 & (unsigned int)(v72 + 1)] = v67[v75];
            v67[v75] = v72 + 1;
            v72 += 2;
          }
          while ( v72 != v66 );
        }
      }
      v3 = v251;
      v251->nextToUpdate = v66;
      dictLimit = (unsigned __int64)v12;
      v245 = *(_QWORD *)v12;
      v76 = (unsigned __int64)v205;
      if ( v242 == 31 )
        goto LABEL_262;
      v77 = v67[(0xCF1BBCDCBB000000LL * v245) >> v70];
      if ( v77 <= v230 )
        goto LABEL_262;
      v78 = v223;
      v79 = v239;
      v234 = &v239[v207];
      v213 = v212 - v217;
      v80 = v217 - 1;
      v218 = (unsigned __int64)v209 + 4;
      v227 = v66 + 2;
      v81 = v207;
      v46 = 3;
      v82 = v241;
      v48 = 99999999;
      while ( 1 )
      {
        if ( v77 >= v81 )
        {
          v87 = (_DWORD *)dictLimit;
          v88 = &v78[v77];
          if ( v88[v46] != *((_BYTE *)v87 + v46) )
          {
            dictLimit = (unsigned __int64)v87;
            if ( v77 <= v213 )
              goto LABEL_257;
            goto LABEL_144;
          }
          if ( v76 <= (unsigned __int64)v87 )
          {
LABEL_133:
            if ( v87 < (_DWORD *)v237 && *(_DWORD *)v88 == *v87 )
            {
              ++v87;
              v88 += 4;
            }
            if ( v87 < (_DWORD *)v236 && *(_WORD *)v88 == *(_WORD *)v87 )
            {
              v87 = (_DWORD *)((char *)v87 + 2);
              v88 += 2;
            }
            if ( v87 < (_DWORD *)v4 && *v88 == *(_BYTE *)v87 )
              v87 = (_DWORD *)((char *)v87 + 1);
          }
          else
          {
            while ( *(_QWORD *)v88 == *(_QWORD *)v87 )
            {
              v87 += 2;
              v88 += 8;
              if ( (unsigned __int64)v87 >= v76 )
                goto LABEL_133;
            }
            _BitScanForward64(&v93, *(_QWORD *)v88 ^ *(_QWORD *)v87);
            v87 = (_DWORD *)((char *)v87 + (v93 >> 3));
          }
          dictLimit = (unsigned __int64)v209;
          v61 = (char *)((char *)v87 - (char *)v209);
          if ( (unsigned __int64)v61 <= v46 )
          {
LABEL_166:
            if ( v77 <= v213 )
              goto LABEL_257;
            goto LABEL_144;
          }
        }
        else
        {
          if ( *(_DWORD *)&v79[v77] != (_DWORD)v245 )
            goto LABEL_166;
          v83 = (__int64)&v79[v77 + 4];
          v84 = (char *)&v234[v218 - v83];
          if ( v84 >= v4 )
            v84 = v4;
          v85 = &v79[v77 + 4];
          v86 = (char *)v209 + 4;
          if ( (unsigned __int64)(v84 - 7) <= v218 )
          {
LABEL_119:
            if ( v86 < v84 - 3 && *(_DWORD *)v85 == *(_DWORD *)v86 )
            {
              v86 += 4;
              v85 += 4;
            }
            if ( v86 < v84 - 1 && *(_WORD *)v85 == *(_WORD *)v86 )
            {
              v86 += 2;
              v85 += 2;
            }
            if ( v86 < v84 && *v85 == *v86 )
              ++v86;
          }
          else
          {
            v86 = (char *)v209 + 4;
            v85 = &v79[v77 + 4];
            while ( *(_QWORD *)v85 == *(_QWORD *)v86 )
            {
              v86 += 8;
              v85 += 8;
              if ( v86 >= v84 - 7 )
                goto LABEL_119;
            }
            _BitScanForward64(&v89, *(_QWORD *)v85 ^ *(_QWORD *)v86);
            v86 += v89 >> 3;
          }
          dictLimit = (unsigned __int64)v209;
          v90 = &v86[-v218];
          v76 = (unsigned __int64)v205;
          if ( &v86[v83 - v218] == (char *)v234 )
          {
            v91 = &v223[v207];
            v92 = v86;
            if ( v205 <= v86 )
            {
LABEL_154:
              if ( v92 < (_DWORD *)v237 && *(_DWORD *)v91 == *v92 )
              {
                ++v92;
                v91 += 4;
              }
              v81 = v207;
              if ( v92 < (_DWORD *)v236 && *(_WORD *)v91 == *(_WORD *)v92 )
              {
                v92 = (_DWORD *)((char *)v92 + 2);
                v91 += 2;
              }
              if ( v92 < (_DWORD *)v4 && *v91 == *(_BYTE *)v92 )
                v92 = (_DWORD *)((char *)v92 + 1);
              v76 = (unsigned __int64)v205;
            }
            else
            {
              v92 = v86;
              v91 = &v223[v207];
              while ( *(_QWORD *)v91 == *(_QWORD *)v92 )
              {
                v92 += 2;
                v91 += 8;
                if ( v92 >= (_DWORD *)v205 )
                  goto LABEL_154;
              }
              _BitScanForward64(&v94, *(_QWORD *)v91 ^ *(_QWORD *)v92);
              v92 = (_DWORD *)((char *)v92 + (v94 >> 3));
              v76 = (unsigned __int64)v205;
              v81 = v207;
            }
            v90 = (char *)v92 - v218;
            dictLimit = (unsigned __int64)v209;
            v78 = v223;
          }
          else
          {
            v78 = v223;
            v81 = v207;
          }
          v61 = v90 + 4;
          if ( (unsigned __int64)v61 <= v46 )
            goto LABEL_166;
        }
        v48 = v227 - v77;
        if ( &v61[dictLimit] == v4 )
          goto LABEL_256;
        v46 = (unsigned __int64)v61;
        if ( v77 <= v213 )
          goto LABEL_257;
LABEL_144:
        if ( v82 >= 2 )
        {
          --v82;
          v77 = v65[v80 & v77];
          v79 = v239;
          if ( v77 > v230 )
            continue;
        }
        goto LABEL_257;
      }
    }
    v95 = v3->appliedParams.cParams.chainLog;
    v96 = 1 << v95;
    v97 = v3->chainTable;
    v98 = v3->base;
    v224 = v3->dictBase;
    v208 = v3->dictLimit;
    v240 = v3->lowLimit;
    v99 = (_DWORD)v12 - (_DWORD)v98;
    v219 = 1 << v95;
    if ( 1 << v95 < (unsigned int)((_DWORD)v12 - (_DWORD)v98) )
      v96 = (_DWORD)v12 - (_DWORD)v98;
    v214 = v96;
    v100 = v3->hashTable;
    v101 = -1 << v95;
    v102 = v3->nextToUpdate;
    v103 = 32 - v3->appliedParams.cParams.hashLog;
    v231 = v3->base;
    if ( (unsigned int)v102 < v99 )
    {
      v104 = ~v101;
      v105 = v3->nextToUpdate;
      if ( (((_BYTE)v99 - (_BYTE)v102) & 1) != 0 )
      {
        v106 = (unsigned int)(-1640531535 * *(_DWORD *)&v98[v102]) >> v103;
        v97[v104 & (unsigned int)v102] = v100[v106];
        v100[v106] = v102;
        v105 = v102 + 1;
      }
      if ( v99 != v102 + 1 )
      {
        do
        {
          v107 = (unsigned int)(-1640531535 * *(_DWORD *)&v98[v105]) >> v103;
          v97[v104 & (unsigned int)v105] = v100[v107];
          v100[v107] = v105;
          v108 = (unsigned int)(-1640531535 * *(_DWORD *)&v98[v105 + 1]) >> v103;
          v97[v104 & (unsigned int)(v105 + 1)] = v100[v108];
          v100[v108] = v105 + 1;
          v105 += 2;
        }
        while ( v105 != v99 );
      }
    }
    v3 = v251;
    v251->nextToUpdate = v99;
    dictLimit = (unsigned __int64)v209;
    v246 = *(_DWORD *)v209;
    v109 = (unsigned __int64)v205;
    if ( v242 == 31 )
      goto LABEL_262;
    v110 = v100[(unsigned int)(-1640531535 * v246) >> v103];
    if ( v110 <= v240 )
      goto LABEL_262;
    v232 = &v98[v208];
    v111 = v224;
    v235 = &v224[v208];
    v215 = v214 - v219;
    v112 = v219 - 1;
    v220 = (unsigned __int64)v209 + 4;
    v228 = v99 + 2;
    v113 = v208;
    v46 = 3;
    v114 = v241;
    v48 = 99999999;
    while ( 1 )
    {
      v115 = v110;
      if ( v110 >= v113 )
      {
        v120 = &v98[v110];
        if ( v98[v115 + v46] != *(_BYTE *)(dictLimit + v46) )
          goto LABEL_241;
        v121 = (_DWORD *)dictLimit;
        if ( v109 <= dictLimit )
        {
LABEL_206:
          if ( v121 < (_DWORD *)v237 && *(_DWORD *)v120 == *v121 )
          {
            ++v121;
            v120 += 4;
          }
          if ( v121 < (_DWORD *)v236 && *(_WORD *)v120 == *(_WORD *)v121 )
          {
            v121 = (_DWORD *)((char *)v121 + 2);
            v120 += 2;
          }
          if ( v121 < (_DWORD *)v4 && *v120 == *(_BYTE *)v121 )
            v121 = (_DWORD *)((char *)v121 + 1);
        }
        else
        {
          while ( *(_QWORD *)v120 == *(_QWORD *)v121 )
          {
            v121 += 2;
            v120 += 8;
            if ( (unsigned __int64)v121 >= v109 )
              goto LABEL_206;
          }
          _BitScanForward64(&v126, *(_QWORD *)v120 ^ *(_QWORD *)v121);
          v121 = (_DWORD *)((char *)v121 + (v126 >> 3));
        }
        v61 = (char *)v121 - dictLimit;
        if ( (unsigned __int64)v61 <= v46 )
          goto LABEL_241;
      }
      else
      {
        if ( *(_DWORD *)&v111[v110] != v246 )
          goto LABEL_241;
        v116 = (__int64)&v111[v110 + 4];
        v117 = (char *)&v235[v220 - v116];
        if ( v117 >= v4 )
          v117 = v4;
        v118 = &v111[v115 + 4];
        v119 = (char *)v209 + 4;
        if ( (unsigned __int64)(v117 - 7) <= v220 )
        {
LABEL_192:
          if ( v119 < v117 - 3 && *(_DWORD *)v118 == *(_DWORD *)v119 )
          {
            v119 += 4;
            v118 += 4;
          }
          v109 = (unsigned __int64)v205;
          if ( v119 < v117 - 1 && *(_WORD *)v118 == *(_WORD *)v119 )
          {
            v119 += 2;
            v118 += 2;
          }
          if ( v119 < v117 && *v118 == *v119 )
            ++v119;
        }
        else
        {
          v119 = (char *)v209 + 4;
          v118 = (const BYTE *)v116;
          while ( *(_QWORD *)v118 == *(_QWORD *)v119 )
          {
            v119 += 8;
            v118 += 8;
            if ( v119 >= v117 - 7 )
              goto LABEL_192;
          }
          _BitScanForward64(&v122, *(_QWORD *)v118 ^ *(_QWORD *)v119);
          v119 += v122 >> 3;
          v109 = (unsigned __int64)v205;
        }
        v123 = &v119[-v220];
        dictLimit = (unsigned __int64)v209;
        if ( &v119[v116 - v220] == (char *)v235 )
        {
          v124 = v232;
          v125 = v119;
          if ( v109 <= (unsigned __int64)v119 )
          {
LABEL_223:
            if ( v125 < (_DWORD *)v237 && *(_DWORD *)v124 == *v125 )
            {
              ++v125;
              v124 += 4;
            }
            v113 = v208;
            if ( v125 < (_DWORD *)v236 && *(_WORD *)v124 == *(_WORD *)v125 )
            {
              v125 = (_DWORD *)((char *)v125 + 2);
              v124 += 2;
            }
            if ( v125 < (_DWORD *)v4 && *v124 == *(_BYTE *)v125 )
              v125 = (_DWORD *)((char *)v125 + 1);
          }
          else
          {
            v125 = v119;
            v124 = v232;
            while ( *(_QWORD *)v124 == *(_QWORD *)v125 )
            {
              v125 += 2;
              v124 += 8;
              if ( (unsigned __int64)v125 >= v109 )
                goto LABEL_223;
            }
            _BitScanForward64(&v127, *(_QWORD *)v124 ^ *(_QWORD *)v125);
            v125 = (_DWORD *)((char *)v125 + (v127 >> 3));
            v113 = v208;
          }
          v123 = (char *)v125 - v220;
          dictLimit = (unsigned __int64)v209;
          v111 = v224;
        }
        else
        {
          v111 = v224;
          v113 = v208;
        }
        v61 = v123 + 4;
        if ( (unsigned __int64)v61 <= v46 )
          goto LABEL_241;
      }
      v48 = v228 - (unsigned int)v115;
      if ( &v61[dictLimit] == v4 )
        break;
      v46 = (unsigned __int64)v61;
LABEL_241:
      if ( (unsigned int)v115 > v215 && v114 >= 2 )
      {
        --v114;
        v110 = v97[v112 & (unsigned int)v115];
        v98 = v231;
        if ( v110 > v240 )
          continue;
      }
      goto LABEL_257;
    }
LABEL_256:
    v46 = (unsigned __int64)v61;
LABEL_257:
    v133 = (unsigned __int64)v252;
    if ( v46 )
      v133 = dictLimit;
    v253 = v133;
    if ( !v46 )
      v48 = 0;
    v3 = v251;
    if ( v46 <= 3 )
    {
LABEL_262:
      v134 = (char *)(dictLimit + ((__int64)(dictLimit - (_QWORD)src) >> 8) + 1);
      v135 = v257;
      base = v250;
      dictBase = v247;
      LODWORD(dictLimit) = v254;
      LODWORD(lowLimit) = v256;
      v13 = v243;
      goto LABEL_391;
    }
    if ( v48 )
    {
      v136 = v250;
      v130 = (_BYTE *)v133;
      v137 = v133 - ((_DWORD)v250 + v48) + 2;
      dictBase = v247;
      if ( v254 > v137 )
        v136 = v247;
      v138 = (unsigned __int64)v249;
      if ( v254 > v137 )
        v138 = (unsigned __int64)v259;
      if ( v253 > (unsigned __int64)src && (unsigned __int64)&v136[v137] > v138 )
      {
        v139 = &v136[v137 - 1];
        v140 = (_BYTE *)(v253 - 1);
        while ( *v140 == *v139 )
        {
          ++v46;
          v141 = v140 - 1;
          if ( (unsigned __int64)v139 > v138 )
          {
            --v139;
            if ( v140-- > src )
              continue;
          }
          v130 = v141 + 1;
          goto LABEL_285;
        }
        v130 = v140 + 1;
      }
LABEL_285:
      v243 = v225;
      v225 = v48 - 2;
    }
    else
    {
      LODWORD(v48) = 0;
      dictBase = v247;
      v130 = (_BYTE *)v133;
    }
LABEL_289:
    v144 = v130 - (_BYTE *)src;
    lit = v3->seqStore.lit;
    v146 = (unsigned __int64)&lit[v130 - (_BYTE *)src];
    v147 = (unsigned __int64)(lit + 8);
    v148 = lit + 8;
    if ( v146 > (unsigned __int64)(lit + 8) )
      v148 = &lit[v130 - (_BYTE *)src];
    v149 = ((unsigned __int64)(v148 - lit - 1) >> 3) + 1;
    if ( v149 < 4 )
      goto LABEL_303;
    if ( v146 > v147 )
      v147 = (unsigned __int64)&lit[v130 - (_BYTE *)src];
    v150 = (v147 - (_QWORD)lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < (BYTE *)((char *)src + v150 + 8) && src < &lit[v150 + 8] )
    {
LABEL_303:
      v156 = (unsigned __int64)(lit + 8);
      if ( v146 > (unsigned __int64)(lit + 8) )
        v156 = v146;
      v157 = v156 - (_QWORD)lit - 1;
      if ( (((unsigned __int8)((unsigned int)v157 >> 3) + 1) & 7) != 0 )
      {
        v158 = 0;
        v159 = 0;
        do
        {
          *(_QWORD *)&lit[8 * v158] = *((_QWORD *)src + v158);
          v159 -= 8;
          ++v158;
        }
        while ( (((unsigned __int8)((unsigned int)v157 >> 3) + 1) & 7) != v158 );
        lit -= v159;
        src = (char *)src - v159;
      }
      if ( v157 >= 0x38 )
      {
        v160 = 0;
        do
        {
          *(_QWORD *)&lit[v160] = *(_QWORD *)((char *)src + v160);
          *(_QWORD *)&lit[v160 + 8] = *(_QWORD *)((char *)src + v160 + 8);
          *(_QWORD *)&lit[v160 + 16] = *(_QWORD *)((char *)src + v160 + 16);
          *(_QWORD *)&lit[v160 + 24] = *(_QWORD *)((char *)src + v160 + 24);
          *(_QWORD *)&lit[v160 + 32] = *(_QWORD *)((char *)src + v160 + 32);
          *(_QWORD *)&lit[v160 + 40] = *(_QWORD *)((char *)src + v160 + 40);
          *(_QWORD *)&lit[v160 + 48] = *(_QWORD *)((char *)src + v160 + 48);
          *(_QWORD *)&lit[v160 + 56] = *(_QWORD *)((char *)src + v160 + 56);
          v161 = (unsigned __int64)&lit[v160 + 64];
          v160 += 64;
        }
        while ( v161 < v146 );
      }
    }
    else
    {
      v151 = v149 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v149 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v14 = 0;
        if ( (((unsigned __int8)(((v149 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_300;
      }
      else
      {
        v152 = (((unsigned __int8)(((v149 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v149 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v14 = 0;
        do
        {
          v153 = *(_OWORD *)((char *)src + 8 * v14 + 16);
          *(_OWORD *)&lit[8 * v14] = *(_OWORD *)((char *)src + 8 * v14);
          *(_OWORD *)&lit[8 * v14 + 16] = v153;
          v154 = *(_OWORD *)((char *)src + 8 * v14 + 48);
          *(_OWORD *)&lit[8 * v14 + 32] = *(_OWORD *)((char *)src + 8 * v14 + 32);
          *(_OWORD *)&lit[8 * v14 + 48] = v154;
          v14 += 8;
          v152 += 2LL;
        }
        while ( v152 );
        if ( (((unsigned __int8)(((v149 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_300:
          v155 = *(_OWORD *)((char *)src + 8 * v14 + 16);
          *(_OWORD *)&lit[8 * v14] = *(_OWORD *)((char *)src + 8 * v14);
          *(_OWORD *)&lit[8 * v14 + 16] = v155;
        }
      }
      dictBase = v247;
      if ( v149 != v151 )
      {
        lit += 8 * v151;
        src = (char *)src + 8 * v151;
        goto LABEL_303;
      }
    }
    v162 = v46 - 3;
    v3->seqStore.lit += v144;
    if ( v144 <= 0xFFFF )
    {
      sequences = v3->seqStore.sequences;
    }
    else
    {
      v3->seqStore.longLengthID = 1;
      sequences = v3->seqStore.sequences;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v144;
    sequences->offset = v48 + 1;
    if ( v162 >= 0x10000 )
    {
      v3->seqStore.longLengthID = 2;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v162;
    v3->seqStore.sequences = sequences + 1;
    v134 = &v130[v46];
    v135 = v257;
    LODWORD(dictLimit) = v254;
    LODWORD(lowLimit) = v256;
    v13 = v243;
    if ( v134 > v257 )
    {
      src = v134;
      base = v250;
      goto LABEL_391;
    }
    src = v134;
    v164 = v225;
    v165 = v243;
    base = v250;
    while ( 2 )
    {
      v167 = v165;
      v165 = v164;
      v225 = v167;
      v168 = (_DWORD)src - (_DWORD)v250 - v167;
      v169 = v250;
      if ( (unsigned int)v168 < (unsigned int)dictLimit )
        v169 = dictBase;
      if ( (unsigned int)v168 > (unsigned int)lowLimit && (unsigned int)(v248 - v168) >= 3 )
      {
        v170 = &v169[v168];
        if ( *(_DWORD *)src == *(_DWORD *)v170 )
        {
          v171 = v255;
          if ( (unsigned int)v168 < (unsigned int)dictLimit )
            v171 = (char *)v258;
          v172 = (char *)src + 4;
          v173 = (char *)(v170 + 4);
          v174 = (char *)src + v171 - v173 + 4;
          if ( v174 >= v255 )
            v174 = v255;
          v175 = v173;
          v176 = (char *)src + 4;
          if ( v174 - 7 <= v172 )
          {
LABEL_335:
            if ( v176 < v174 - 3 && *v175 == *(_DWORD *)v176 )
            {
              v176 += 4;
              ++v175;
            }
            if ( v176 < v174 - 1 && *(_WORD *)v175 == *(_WORD *)v176 )
            {
              v176 += 2;
              v175 = (_DWORD *)((char *)v175 + 2);
            }
            if ( v176 < v174 && *(_BYTE *)v175 == *v176 )
              ++v176;
          }
          else
          {
            v176 = (char *)src + 4;
            v175 = v173;
            while ( *(_QWORD *)v175 == *(_QWORD *)v176 )
            {
              v176 += 8;
              v175 += 2;
              if ( v176 >= v174 - 7 )
                goto LABEL_335;
            }
            _BitScanForward64(&v177, *(_QWORD *)v175 ^ *(_QWORD *)v176);
            v176 += v177 >> 3;
          }
          v178 = v176 - v172;
          if ( &v173[v176 - v172] == v171 )
          {
            v179 = v249;
            v180 = v176;
            if ( v205 <= v176 )
            {
LABEL_351:
              if ( v180 < (_DWORD *)v237 && *(_DWORD *)v179 == *v180 )
              {
                ++v180;
                v179 += 4;
              }
              if ( v180 < (_DWORD *)v236 && *(_WORD *)v179 == *(_WORD *)v180 )
              {
                v180 = (_DWORD *)((char *)v180 + 2);
                v179 += 2;
              }
              if ( v180 < (_DWORD *)v255 && *v179 == *(_BYTE *)v180 )
                v180 = (_DWORD *)((char *)v180 + 1);
            }
            else
            {
              v180 = v176;
              v179 = v249;
              while ( *(_QWORD *)v179 == *(_QWORD *)v180 )
              {
                v180 += 2;
                v179 += 8;
                if ( v180 >= (_DWORD *)v205 )
                  goto LABEL_351;
              }
              _BitScanForward64(&v181, *(_QWORD *)v179 ^ *(_QWORD *)v180);
              v180 = (_DWORD *)((char *)v180 + (v181 >> 3));
            }
            v178 = (char *)v180 - v172;
          }
          v182 = (unsigned __int64)v3->seqStore.lit;
          v183 = (BYTE *)(v182 + 8);
          v184 = (BYTE *)(v182 + 8);
          if ( v182 >= v182 + 8 )
            v184 = v3->seqStore.lit;
          v185 = ((unsigned __int64)&v184[-v182 - 1] >> 3) + 1;
          v186 = v3->seqStore.lit;
          v187 = (char *)src;
          if ( v185 < 4 )
            goto LABEL_377;
          if ( v182 > (unsigned __int64)v183 )
            v183 = v3->seqStore.lit;
          v188 = (unsigned __int64)&v183[-v182 - 1] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v182 < (unsigned __int64)src + v188 + 8
            && (v186 = v3->seqStore.lit, v187 = (char *)src, (unsigned __int64)src < v182 + v188 + 8) )
          {
LABEL_377:
            v194 = (unsigned __int64)(v186 + 8);
            if ( v182 > (unsigned __int64)(v186 + 8) )
              v194 = v182;
            v195 = v194 - (_QWORD)v186 - 1;
            if ( (((unsigned __int8)((unsigned int)v195 >> 3) + 1) & 7) != 0 )
            {
              v196 = 0;
              v197 = 0;
              do
              {
                *(_QWORD *)&v186[8 * v196] = *(_QWORD *)&v187[8 * v196];
                v197 -= 8;
                ++v196;
              }
              while ( (((unsigned __int8)((unsigned int)v195 >> 3) + 1) & 7) != v196 );
              v186 -= v197;
              v187 -= v197;
            }
            if ( v195 >= 0x38 )
            {
              v198 = 0;
              do
              {
                *(_QWORD *)&v186[v198] = *(_QWORD *)&v187[v198];
                *(_QWORD *)&v186[v198 + 8] = *(_QWORD *)&v187[v198 + 8];
                *(_QWORD *)&v186[v198 + 16] = *(_QWORD *)&v187[v198 + 16];
                *(_QWORD *)&v186[v198 + 24] = *(_QWORD *)&v187[v198 + 24];
                *(_QWORD *)&v186[v198 + 32] = *(_QWORD *)&v187[v198 + 32];
                *(_QWORD *)&v186[v198 + 40] = *(_QWORD *)&v187[v198 + 40];
                *(_QWORD *)&v186[v198 + 48] = *(_QWORD *)&v187[v198 + 48];
                *(_QWORD *)&v186[v198 + 56] = *(_QWORD *)&v187[v198 + 56];
                v199 = (unsigned __int64)&v186[v198 + 64];
                v198 += 64;
              }
              while ( v199 < v182 );
            }
          }
          else
          {
            v189 = v185 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v185 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v166 = 0;
              if ( (((unsigned __int8)(((v185 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_374;
            }
            else
            {
              v190 = (((unsigned __int8)(((v185 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v185 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v166 = 0;
              do
              {
                v191 = *(_OWORD *)((char *)src + 8 * v166 + 16);
                *(_OWORD *)(v182 + 8 * v166) = *(_OWORD *)((char *)src + 8 * v166);
                *(_OWORD *)(v182 + 8 * v166 + 16) = v191;
                v192 = *(_OWORD *)((char *)src + 8 * v166 + 48);
                *(_OWORD *)(v182 + 8 * v166 + 32) = *(_OWORD *)((char *)src + 8 * v166 + 32);
                *(_OWORD *)(v182 + 8 * v166 + 48) = v192;
                v166 += 8;
                v190 += 2LL;
              }
              while ( v190 );
              if ( (((unsigned __int8)(((v185 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_374:
                v193 = *(_OWORD *)((char *)src + 8 * v166 + 16);
                *(_OWORD *)(v182 + 8 * v166) = *(_OWORD *)((char *)src + 8 * v166);
                *(_OWORD *)(v182 + 8 * v166 + 16) = v193;
              }
            }
            if ( v185 != v189 )
            {
              v186 = (BYTE *)(v182 + 8 * v189);
              v187 = (char *)src + 8 * v189;
              goto LABEL_377;
            }
          }
          v200 = v178 + 4;
          v201 = v178 + 1;
          v202 = v3->seqStore.sequences;
          v202->litLength = 0;
          v202->offset = 1;
          if ( v201 >= 0x10000 )
          {
            v3->seqStore.longLengthID = 2;
            v3->seqStore.longLengthPos = (unsigned __int64)((char *)v202 - (char *)v3->seqStore.sequencesStart) >> 3;
          }
          v202->matchLength = v201;
          v3->seqStore.sequences = v202 + 1;
          src = (char *)src + v200;
          v164 = v225;
          v13 = v165;
          v134 = (char *)src;
          dictBase = v247;
          LODWORD(dictLimit) = v254;
          LODWORD(lowLimit) = v256;
          if ( src > v257 )
            goto LABEL_391;
          continue;
        }
      }
      break;
    }
    v13 = v167;
    v225 = v165;
    v134 = (char *)src;
LABEL_391:
    v12 = v134;
    v203 = v134 < v135;
    v4 = v255;
  }
  while ( v203 );
LABEL_394:
  v3->seqStore.repToConfirm[0] = v225;
  v3->seqStore.repToConfirm[1] = v13;
  return v4 - (_BYTE *)src;
}


// Address: 0x1397fe0 | Name: ZSTD_compressBlock_lazy_extDict
size_t __fastcall ZSTD_compressBlock_lazy_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  ZSTD_CCtx *v3; // r13
  char *v4; // r14
  char *v5; // r12
  const BYTE *base; // rdx
  const BYTE *dictBase; // r9
  unsigned __int64 dictLimit; // r10
  unsigned int searchLog; // ecx
  __int64 lowLimit; // r11
  __int64 v11; // r15
  U32 v12; // ebp
  char *v13; // rdi
  __int64 v14; // rbx
  unsigned __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // rax
  const BYTE *v18; // rbx
  unsigned __int64 v19; // r12
  const BYTE *v20; // rbx
  U32 v21; // r11d
  char *v22; // r9
  unsigned __int64 v23; // r8
  char *v24; // rbx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rcx
  _DWORD *v27; // rax
  unsigned __int64 v28; // rdi
  char *v29; // r12
  unsigned __int64 v30; // rdx
  _DWORD *v31; // rcx
  char v32; // cl
  int v33; // edx
  U32 *v34; // r15
  const BYTE *v35; // r11
  ZSTD_CCtx *v36; // rax
  unsigned int v37; // r13d
  U32 *hashTable; // r8
  int v39; // r14d
  __int64 v40; // rbx
  int v41; // ecx
  int v42; // r14d
  __int64 v43; // rax
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rbp
  const BYTE *v47; // r14
  char *v48; // rdx
  unsigned int v49; // ecx
  unsigned __int64 v50; // rdi
  const BYTE *v51; // rbp
  int v52; // r14d
  unsigned __int64 v53; // r10
  int v54; // eax
  unsigned int v55; // r13d
  __int64 v56; // rcx
  unsigned __int64 v57; // rbp
  _DWORD *v58; // rbx
  _DWORD *v59; // rdx
  char *v60; // rbx
  const BYTE *v61; // rdx
  _DWORD *v62; // rbp
  unsigned __int64 v63; // rdi
  char *v64; // rbp
  unsigned __int64 v65; // rcx
  _QWORD *v66; // rbx
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // r9
  char chainLog; // cl
  int v70; // edi
  U32 *chainTable; // r15
  const BYTE *v72; // r11
  ZSTD_CCtx *v73; // rdx
  int v74; // r14d
  __int64 nextToUpdate; // rbx
  int v76; // ecx
  int v77; // r14d
  __int64 v78; // rdx
  unsigned __int64 v79; // rdi
  unsigned __int64 v80; // rbp
  unsigned __int64 v81; // rdi
  unsigned int v82; // ecx
  unsigned __int64 v83; // rdi
  const BYTE *v84; // rbp
  int v85; // r9d
  unsigned __int64 v86; // r13
  unsigned __int64 v87; // r10
  int v88; // eax
  unsigned int v89; // r15d
  __int64 v90; // rdi
  unsigned __int64 v91; // rbp
  _DWORD *v92; // rbx
  _DWORD *v93; // rdx
  char *v94; // rbx
  const BYTE *v95; // rdx
  _DWORD *v96; // rbp
  unsigned __int64 v97; // rcx
  char *v98; // rbp
  unsigned __int64 v99; // rcx
  _QWORD *v100; // rbx
  unsigned __int64 v101; // rcx
  char v102; // cl
  int v103; // r15d
  int v104; // r9d
  int v105; // r11d
  __int64 v106; // rbx
  int v107; // ecx
  int v108; // r11d
  __int64 v109; // rdx
  __int64 v110; // rdi
  __int64 v111; // rbp
  __int64 v112; // rdi
  unsigned int v113; // eax
  unsigned __int64 v114; // rdi
  const BYTE *v115; // rbp
  unsigned int v116; // r9d
  int v117; // r15d
  unsigned __int64 v118; // r10
  int v119; // ecx
  __int64 v120; // r13
  __int64 v121; // rdx
  unsigned __int64 v122; // rbp
  _QWORD *v123; // rbx
  _QWORD *v124; // rax
  unsigned __int64 v125; // rax
  _DWORD *v126; // rbp
  unsigned __int64 v127; // rdi
  char *v128; // rbp
  unsigned __int64 v129; // rdx
  _QWORD *v130; // rbx
  char *v131; // rdx
  unsigned __int64 v132; // r12
  const BYTE *v133; // rbp
  int v134; // eax
  __int64 v135; // r14
  unsigned __int64 v136; // rdi
  char *v137; // r8
  int v138; // eax
  __int64 v139; // rax
  const BYTE *v140; // rdx
  const BYTE *v141; // r14
  U32 *v142; // r15
  const BYTE *v143; // rdx
  char *v144; // r9
  unsigned __int64 v145; // r8
  char *v146; // rdx
  unsigned __int64 v147; // r10
  unsigned __int64 v148; // rcx
  _DWORD *v149; // rax
  unsigned int v150; // r11d
  __int64 v151; // rax
  unsigned __int64 v152; // rdi
  unsigned __int64 v153; // r10
  unsigned __int64 v154; // rdi
  unsigned int v155; // eax
  int v156; // ecx
  unsigned __int64 v157; // rcx
  _DWORD *v158; // rdx
  char v159; // cl
  unsigned int v160; // ebx
  int v161; // r13d
  unsigned int v162; // r8d
  int v163; // r14d
  int v164; // r11d
  int v165; // ecx
  int v166; // r11d
  __int64 v167; // rax
  unsigned __int64 v168; // rdx
  unsigned __int64 v169; // rdi
  unsigned __int64 v170; // rdx
  unsigned int v171; // eax
  unsigned __int64 v172; // rdi
  const BYTE *v173; // rbp
  unsigned int v174; // r14d
  int v175; // r13d
  unsigned __int64 v176; // rdx
  unsigned __int64 v177; // r10
  int v178; // r11d
  __int64 v179; // r9
  __int64 v180; // rbx
  unsigned __int64 v181; // rax
  const BYTE *v182; // rcx
  _DWORD *v183; // r15
  unsigned __int64 v184; // rax
  _DWORD *v185; // r12
  unsigned __int64 v186; // rax
  char *v187; // r12
  unsigned __int64 v188; // rax
  _DWORD *v189; // rbx
  char v190; // cl
  int v191; // r15d
  unsigned int v192; // r8d
  int v193; // r9d
  int v194; // r14d
  int v195; // ecx
  int v196; // r14d
  __int64 v197; // rdx
  unsigned __int64 v198; // rdi
  unsigned __int64 v199; // rbp
  unsigned __int64 v200; // rdi
  U32 v201; // eax
  unsigned __int64 v202; // rdi
  U32 v203; // r14d
  unsigned int v204; // r9d
  int v205; // r15d
  unsigned __int64 v206; // rdx
  unsigned __int64 v207; // r8
  int v208; // r10d
  __int64 v209; // r13
  __int64 v210; // rbx
  unsigned __int64 v211; // rdi
  unsigned __int64 v212; // rcx
  _DWORD *v213; // rax
  const BYTE *v214; // rbp
  unsigned __int64 v215; // rax
  _DWORD *v216; // r12
  char *v217; // r12
  unsigned __int64 v218; // rcx
  _DWORD *v219; // rbx
  char v220; // cl
  int v221; // r15d
  __int64 v222; // r9
  unsigned int v223; // r8d
  int v224; // r11d
  int v225; // r14d
  int v226; // ecx
  int v227; // r14d
  __int64 v228; // rdx
  __int64 v229; // rdi
  __int64 v230; // rbp
  __int64 v231; // rdi
  unsigned int v232; // eax
  unsigned int v233; // r14d
  unsigned __int64 v234; // rdi
  unsigned int v235; // r11d
  int v236; // r15d
  unsigned __int64 v237; // rdx
  int v238; // r10d
  __int64 v239; // r13
  __int64 v240; // rbx
  unsigned __int64 v241; // rdi
  unsigned __int64 v242; // rcx
  _DWORD *v243; // rax
  const BYTE *v244; // rbp
  unsigned __int64 v245; // rax
  _DWORD *v246; // r12
  char *v247; // r12
  unsigned __int64 v248; // rcx
  _DWORD *v249; // rbx
  unsigned int v250; // eax
  unsigned int v251; // ecx
  bool v252; // cc
  const BYTE *v253; // rcx
  unsigned int v254; // edx
  unsigned __int64 v255; // rax
  const BYTE *v256; // rcx
  _BYTE *v257; // rdx
  _BYTE *v258; // r9
  U32 v259; // r8d
  U32 v260; // r14d
  unsigned __int64 v261; // r11
  BYTE *lit; // rdi
  unsigned __int64 v263; // r15
  unsigned __int64 v264; // rcx
  BYTE *v265; // rbx
  unsigned __int64 v266; // rbx
  unsigned __int64 v267; // rcx
  unsigned __int64 v268; // rbp
  __int64 v269; // r9
  unsigned __int64 v270; // rdx
  __int128 v271; // xmm1
  __int128 v272; // xmm1
  __int128 v273; // xmm1
  unsigned __int64 v274; // rbx
  unsigned __int64 v275; // rbx
  __int64 v276; // rax
  __int64 v277; // rdx
  __int64 v278; // rcx
  unsigned __int64 v279; // rax
  unsigned __int64 v280; // rcx
  seqDef *sequences; // rsi
  __int64 v282; // rbx
  const BYTE *v283; // rcx
  __int64 v284; // rax
  const BYTE *v285; // rcx
  const BYTE *v286; // r11
  char *v287; // r9
  const BYTE *v288; // rcx
  char *v289; // rax
  const BYTE *v290; // rdi
  char *v291; // rdx
  unsigned __int64 v292; // rax
  signed __int64 v293; // r10
  const BYTE *v294; // rcx
  _DWORD *v295; // rdi
  unsigned __int64 v296; // rax
  unsigned __int64 v297; // r11
  BYTE *v298; // rcx
  BYTE *v299; // rbp
  unsigned __int64 v300; // rbp
  BYTE *v301; // rdi
  char *v302; // rbx
  unsigned __int64 v303; // rcx
  __int64 v304; // r9
  unsigned __int64 v305; // rcx
  __int128 v306; // xmm1
  __int128 v307; // xmm1
  __int128 v308; // xmm1
  unsigned __int64 v309; // r9
  unsigned __int64 v310; // r9
  __int64 v311; // rbp
  __int64 v312; // rax
  __int64 v313; // rcx
  unsigned __int64 v314; // rax
  signed __int64 v315; // rcx
  seqDef *v316; // rdx
  char *v318; // [rsp+0h] [rbp-150h]
  U32 *v319; // [rsp+8h] [rbp-148h]
  U32 *v320; // [rsp+8h] [rbp-148h]
  U32 *v321; // [rsp+8h] [rbp-148h]
  U32 *v322; // [rsp+8h] [rbp-148h]
  char *v323; // [rsp+10h] [rbp-140h]
  unsigned __int64 v324; // [rsp+10h] [rbp-140h]
  unsigned __int64 v325; // [rsp+10h] [rbp-140h]
  int v326; // [rsp+18h] [rbp-138h]
  __int64 v327; // [rsp+20h] [rbp-130h]
  int v328; // [rsp+20h] [rbp-130h]
  __int64 v329; // [rsp+20h] [rbp-130h]
  __int64 v330; // [rsp+20h] [rbp-130h]
  __int64 v331; // [rsp+28h] [rbp-128h]
  const BYTE *v332; // [rsp+30h] [rbp-120h]
  int v333; // [rsp+30h] [rbp-120h]
  unsigned int v334; // [rsp+30h] [rbp-120h]
  const BYTE *v335; // [rsp+30h] [rbp-120h]
  const BYTE *v336; // [rsp+30h] [rbp-120h]
  int v337; // [rsp+38h] [rbp-118h]
  _QWORD *v338; // [rsp+40h] [rbp-110h]
  _QWORD *v339; // [rsp+40h] [rbp-110h]
  unsigned int v340; // [rsp+48h] [rbp-108h]
  unsigned __int64 v341; // [rsp+48h] [rbp-108h]
  unsigned __int64 v342; // [rsp+48h] [rbp-108h]
  const BYTE *v343; // [rsp+50h] [rbp-100h]
  unsigned int v344; // [rsp+58h] [rbp-F8h]
  unsigned int v345; // [rsp+58h] [rbp-F8h]
  __int64 v346; // [rsp+58h] [rbp-F8h]
  int v347; // [rsp+58h] [rbp-F8h]
  const BYTE *v348; // [rsp+60h] [rbp-F0h]
  const BYTE *v349; // [rsp+60h] [rbp-F0h]
  const BYTE *v350; // [rsp+60h] [rbp-F0h]
  unsigned int v351; // [rsp+60h] [rbp-F0h]
  int v352; // [rsp+68h] [rbp-E8h]
  unsigned int v353; // [rsp+68h] [rbp-E8h]
  __int64 v354; // [rsp+68h] [rbp-E8h]
  __int64 v355; // [rsp+68h] [rbp-E8h]
  char *v356; // [rsp+68h] [rbp-E8h]
  char *v357; // [rsp+70h] [rbp-E0h]
  __int64 v358; // [rsp+78h] [rbp-D8h]
  const BYTE *v359; // [rsp+78h] [rbp-D8h]
  int v360; // [rsp+78h] [rbp-D8h]
  __int64 v361; // [rsp+78h] [rbp-D8h]
  __int64 v362; // [rsp+78h] [rbp-D8h]
  unsigned int v363; // [rsp+78h] [rbp-D8h]
  int v364; // [rsp+80h] [rbp-D0h]
  unsigned __int64 v365; // [rsp+80h] [rbp-D0h]
  __int64 v366; // [rsp+80h] [rbp-D0h]
  unsigned __int64 v367; // [rsp+80h] [rbp-D0h]
  unsigned int v368; // [rsp+80h] [rbp-D0h]
  const BYTE *v369; // [rsp+80h] [rbp-D0h]
  const BYTE *v370; // [rsp+80h] [rbp-D0h]
  U32 *v371; // [rsp+88h] [rbp-C8h]
  char *v372; // [rsp+98h] [rbp-B8h]
  char *v373; // [rsp+A0h] [rbp-B0h]
  U32 v374; // [rsp+A8h] [rbp-A8h]
  U32 v375; // [rsp+A8h] [rbp-A8h]
  U32 v376; // [rsp+A8h] [rbp-A8h]
  __int64 v377; // [rsp+A8h] [rbp-A8h]
  __int64 v378; // [rsp+A8h] [rbp-A8h]
  int v379; // [rsp+A8h] [rbp-A8h]
  ZSTD_CCtx *v380; // [rsp+B0h] [rbp-A0h]
  int v381; // [rsp+B8h] [rbp-98h]
  unsigned int v382; // [rsp+BCh] [rbp-94h]
  unsigned int searchLength; // [rsp+C0h] [rbp-90h]
  const BYTE *v384; // [rsp+C8h] [rbp-88h]
  int v385; // [rsp+D4h] [rbp-7Ch]
  char *v386; // [rsp+D8h] [rbp-78h]
  const BYTE *v387; // [rsp+E0h] [rbp-70h]
  U32 v388; // [rsp+ECh] [rbp-64h]
  U32 v389; // [rsp+F0h] [rbp-60h]
  const BYTE *v390; // [rsp+F8h] [rbp-58h]
  const BYTE *v391; // [rsp+100h] [rbp-50h]
  __int64 v392; // [rsp+108h] [rbp-48h]
  int v393; // [rsp+108h] [rbp-48h]
  const BYTE *v394; // [rsp+118h] [rbp-38h]

  v3 = ctx;
  v4 = (char *)src + srcSize;
  v5 = (char *)src + srcSize - 8;
  base = ctx->base;
  dictBase = ctx->dictBase;
  dictLimit = ctx->dictLimit;
  searchLog = ctx->appliedParams.cParams.searchLog;
  lowLimit = ctx->lowLimit;
  searchLength = ctx->appliedParams.cParams.searchLength;
  v11 = ctx->seqStore.rep[0];
  v12 = ctx->seqStore.rep[1];
  ctx->nextToUpdate3 = ctx->nextToUpdate;
  v13 = (char *)src + (&base[dictLimit] == src);
  v357 = v4;
  if ( v13 >= v5 )
    goto LABEL_695;
  v384 = &base[dictLimit];
  v382 = searchLog;
  v387 = base;
  v391 = &dictBase[dictLimit];
  v390 = dictBase;
  v394 = &dictBase[lowLimit];
  v385 = dictLimit - 1;
  v318 = v4 - 7;
  v373 = v4 - 3;
  v372 = v4 - 1;
  v380 = v3;
  v326 = dictLimit;
  v381 = 1 << searchLog;
  v337 = lowLimit;
  v386 = v5;
  do
  {
    v331 = v11;
    v338 = v13;
    v17 = (unsigned int)((_DWORD)v13 - (v11 + (_DWORD)v387) + 1);
    v18 = v387;
    if ( (unsigned int)v17 < (unsigned int)dictLimit )
      v18 = v390;
    v323 = v13 + 1;
    if ( (unsigned int)v17 <= (unsigned int)lowLimit )
      goto LABEL_22;
    v19 = 0;
    if ( (unsigned int)(v385 - v17) < 3 )
      goto LABEL_51;
    v20 = &v18[v17];
    if ( *(_DWORD *)(v13 + 1) == *(_DWORD *)v20 )
    {
      v21 = v12;
      v22 = v357;
      if ( (unsigned int)v17 < (unsigned int)dictLimit )
        v22 = (char *)v391;
      v23 = (unsigned __int64)(v13 + 5);
      v24 = (char *)(v20 + 4);
      v25 = (unsigned __int64)&v13[v22 - v24 + 5];
      if ( v25 >= (unsigned __int64)v357 )
        v25 = (unsigned __int64)v357;
      v26 = (unsigned __int64)v24;
      v27 = v13 + 5;
      if ( v25 - 7 <= v23 )
      {
LABEL_19:
        if ( (unsigned __int64)v27 >= v25 - 3 )
        {
          v28 = (unsigned __int64)v318;
        }
        else
        {
          v28 = (unsigned __int64)v318;
          if ( *(_DWORD *)v26 == *v27 )
          {
            ++v27;
            v26 += 4LL;
          }
        }
        if ( (unsigned __int64)v27 < v25 - 1 && *(_WORD *)v26 == *(_WORD *)v27 )
        {
          v27 = (_DWORD *)((char *)v27 + 2);
          v26 += 2LL;
        }
        if ( (unsigned __int64)v27 < v25 && *(_BYTE *)v26 == *(_BYTE *)v27 )
          v27 = (_DWORD *)((char *)v27 + 1);
      }
      else
      {
        v27 = v13 + 5;
        v26 = (unsigned __int64)v24;
        while ( *(_QWORD *)v26 == *(_QWORD *)v27 )
        {
          v27 += 2;
          v26 += 8LL;
          if ( (unsigned __int64)v27 >= v25 - 7 )
            goto LABEL_19;
        }
        _BitScanForward64(&v26, *(_QWORD *)v26 ^ *(_QWORD *)v27);
        v27 = (_DWORD *)((char *)v27 + (v26 >> 3));
        v28 = (unsigned __int64)v318;
      }
      v29 = (char *)v27 - v23;
      if ( &v24[(_QWORD)v27 - v23] == v22 )
      {
        v30 = (unsigned __int64)v384;
        v31 = v27;
        if ( v28 <= (unsigned __int64)v27 )
        {
LABEL_38:
          if ( v31 < (_DWORD *)v373 && *(_DWORD *)v30 == *v31 )
          {
            ++v31;
            v30 += 4LL;
          }
          v12 = v21;
          if ( v31 < (_DWORD *)v372 && *(_WORD *)v30 == *(_WORD *)v31 )
          {
            v31 = (_DWORD *)((char *)v31 + 2);
            v30 += 2LL;
          }
          if ( v31 < (_DWORD *)v357 && *(_BYTE *)v30 == *(_BYTE *)v31 )
            v31 = (_DWORD *)((char *)v31 + 1);
        }
        else
        {
          v31 = v27;
          v30 = (unsigned __int64)v384;
          while ( *(_QWORD *)v30 == *(_QWORD *)v31 )
          {
            v31 += 2;
            v30 += 8LL;
            if ( v31 >= (_DWORD *)v318 )
              goto LABEL_38;
          }
          _BitScanForward64(&v30, *(_QWORD *)v30 ^ *(_QWORD *)v31);
          v31 = (_DWORD *)((char *)v31 + (v30 >> 3));
          v12 = v21;
        }
        v29 = (char *)v31 - v23;
      }
      else
      {
        v12 = v21;
      }
      v19 = (unsigned __int64)(v29 + 4);
    }
    else
    {
LABEL_22:
      v19 = 0;
    }
LABEL_51:
    v388 = v12;
    if ( searchLength - 6 >= 2 )
    {
      if ( searchLength == 5 )
      {
        chainLog = v3->appliedParams.cParams.chainLog;
        v70 = 1 << chainLog;
        chainTable = v3->chainTable;
        v72 = v3->base;
        v343 = v3->dictBase;
        v354 = v3->dictLimit;
        v375 = v3->lowLimit;
        v73 = v3;
        v37 = (_DWORD)v338 - (_DWORD)v72;
        v328 = 1 << chainLog;
        if ( 1 << chainLog < (unsigned int)((_DWORD)v338 - (_DWORD)v72) )
          v70 = (_DWORD)v338 - (_DWORD)v72;
        v333 = v70;
        hashTable = v73->hashTable;
        v74 = -1 << chainLog;
        nextToUpdate = v73->nextToUpdate;
        v76 = 64 - v73->appliedParams.cParams.hashLog;
        v320 = hashTable;
        if ( (unsigned int)nextToUpdate < v37 )
        {
          v77 = ~v74;
          v78 = v73->nextToUpdate;
          if ( (((_BYTE)v37 - (_BYTE)nextToUpdate) & 1) != 0 )
          {
            v79 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v72[nextToUpdate]) >> v76;
            chainTable[v77 & (unsigned int)nextToUpdate] = hashTable[v79];
            hashTable[v79] = nextToUpdate;
            v78 = nextToUpdate + 1;
          }
          if ( v37 != nextToUpdate + 1 )
          {
            do
            {
              v80 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v72[v78]) >> v76;
              chainTable[v77 & (unsigned int)v78] = hashTable[v80];
              hashTable[v80] = v78;
              v81 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v72[v78 + 1]) >> v76;
              chainTable[v77 & (unsigned int)(v78 + 1)] = hashTable[v81];
              hashTable[v81] = v78 + 1;
              v78 += 2;
            }
            while ( v78 != v37 );
          }
        }
        v47 = v72;
        v380->nextToUpdate = v37;
        v48 = (char *)v338;
        v366 = *v338;
        v371 = chainTable;
        if ( v382 != 31 )
        {
          v82 = hashTable[(0xCF1BBCDCBB000000LL * v366) >> v76];
          v83 = (unsigned __int64)v318;
          if ( v82 > v375 )
          {
            v84 = v343;
            v359 = &v343[v354];
            v334 = v333 - v328;
            v85 = v328 - 1;
            v86 = (unsigned __int64)v338 + 4;
            v345 = (_DWORD)v338 - (_DWORD)v72;
            v87 = 3;
            v88 = v381;
            v329 = 99999999;
            while ( 1 )
            {
              v89 = v82;
              if ( v82 < (unsigned int)v354 )
                break;
              v94 = v48;
              v95 = &v72[v82];
              if ( v95[v87] != v94[v87] )
              {
                v48 = v94;
                if ( v82 <= v334 )
                  goto LABEL_206;
                goto LABEL_173;
              }
              v96 = v94;
              if ( v83 <= (unsigned __int64)v94 )
              {
LABEL_162:
                if ( v96 < (_DWORD *)v373 && *(_DWORD *)v95 == *v96 )
                {
                  ++v96;
                  v95 += 4;
                }
                if ( v96 < (_DWORD *)v372 && *(_WORD *)v95 == *(_WORD *)v96 )
                {
                  v96 = (_DWORD *)((char *)v96 + 2);
                  v95 += 2;
                }
                if ( v96 < (_DWORD *)v357 && *v95 == *(_BYTE *)v96 )
                  v96 = (_DWORD *)((char *)v96 + 1);
              }
              else
              {
                while ( *(_QWORD *)v95 == *(_QWORD *)v96 )
                {
                  v96 += 2;
                  v95 += 8;
                  if ( (unsigned __int64)v96 >= v83 )
                    goto LABEL_162;
                }
                _BitScanForward64(&v101, *(_QWORD *)v95 ^ *(_QWORD *)v96);
                v96 = (_DWORD *)((char *)v96 + (v101 >> 3));
              }
              v48 = (char *)v338;
              v15 = (char *)v96 - (char *)v338;
              if ( v15 <= v87 )
              {
LABEL_198:
                if ( v89 <= v334 )
                  goto LABEL_206;
                goto LABEL_173;
              }
LABEL_204:
              v329 = (_DWORD)v338 - (_DWORD)v72 + 2 - v89;
              if ( &v48[v15] == v357 )
                goto LABEL_207;
              v87 = v15;
              if ( v89 <= v334 )
              {
LABEL_206:
                v15 = v87;
LABEL_207:
                LODWORD(dictLimit) = v326;
                LODWORD(lowLimit) = v337;
LABEL_287:
                v11 = v331;
                v68 = (unsigned __int64)v323;
                v14 = v329;
                v37 = v345;
                goto LABEL_289;
              }
LABEL_173:
              if ( v88 >= 2 )
              {
                --v88;
                v82 = v371[v85 & v89];
                v84 = v343;
                if ( v82 > v375 )
                  continue;
              }
              goto LABEL_206;
            }
            if ( *(_DWORD *)&v84[v82] != (_DWORD)v366 )
              goto LABEL_198;
            v90 = (__int64)&v84[v82 + 4];
            v91 = (unsigned __int64)&v359[v86 - v90];
            if ( v91 >= (unsigned __int64)v357 )
              v91 = (unsigned __int64)v357;
            v92 = (_DWORD *)v90;
            v93 = (_DWORD *)v338 + 1;
            if ( v91 - 7 <= v86 )
            {
LABEL_148:
              if ( (unsigned __int64)v93 < v91 - 3 && *v92 == *v93 )
              {
                ++v93;
                ++v92;
              }
              if ( (unsigned __int64)v93 < v91 - 1 && *(_WORD *)v92 == *(_WORD *)v93 )
              {
                v93 = (_DWORD *)((char *)v93 + 2);
                v92 = (_DWORD *)((char *)v92 + 2);
              }
              hashTable = v320;
              if ( (unsigned __int64)v93 < v91 && *(_BYTE *)v92 == *(_BYTE *)v93 )
                v93 = (_DWORD *)((char *)v93 + 1);
            }
            else
            {
              v93 = (_DWORD *)v338 + 1;
              v92 = (_DWORD *)v90;
              while ( *(_QWORD *)v92 == *(_QWORD *)v93 )
              {
                v93 += 2;
                v92 += 2;
                if ( (unsigned __int64)v93 >= v91 - 7 )
                  goto LABEL_148;
              }
              _BitScanForward64(&v97, *(_QWORD *)v92 ^ *(_QWORD *)v93);
              v93 = (_DWORD *)((char *)v93 + (v97 >> 3));
              hashTable = v320;
            }
            v98 = (char *)v93 - v86;
            if ( (const BYTE *)((char *)v93 + v90 - v86) != v359 )
            {
              v83 = (unsigned __int64)v318;
              goto LABEL_203;
            }
            v99 = (unsigned __int64)&v72[v354];
            v100 = v93;
            v83 = (unsigned __int64)v318;
            if ( v318 > (char *)v93 )
            {
              v100 = v93;
              v99 = (unsigned __int64)&v72[v354];
              while ( *(_QWORD *)v99 == *v100 )
              {
                ++v100;
                v99 += 8LL;
                v83 = (unsigned __int64)v318;
                if ( v100 >= (_QWORD *)v318 )
                  goto LABEL_183;
              }
              _BitScanForward64(&v99, *(_QWORD *)v99 ^ *v100);
              v100 = (_QWORD *)((char *)v100 + (v99 >> 3));
              goto LABEL_201;
            }
LABEL_183:
            if ( v100 >= (_QWORD *)v373 )
            {
              if ( v100 >= (_QWORD *)v372 )
                goto LABEL_187;
            }
            else
            {
              if ( *(_DWORD *)v99 == *(_DWORD *)v100 )
              {
                v100 = (_QWORD *)((char *)v100 + 4);
                v99 += 4LL;
              }
              v83 = (unsigned __int64)v318;
              if ( v100 >= (_QWORD *)v372 )
              {
LABEL_187:
                if ( v100 >= (_QWORD *)v357 )
                  goto LABEL_202;
                goto LABEL_193;
              }
            }
            if ( *(_WORD *)v99 == *(_WORD *)v100 )
            {
              v100 = (_QWORD *)((char *)v100 + 2);
              v99 += 2LL;
            }
            v83 = (unsigned __int64)v318;
            if ( v100 >= (_QWORD *)v357 )
              goto LABEL_202;
LABEL_193:
            if ( *(_BYTE *)v99 == *(_BYTE *)v100 )
              v100 = (_QWORD *)((char *)v100 + 1);
LABEL_201:
            v83 = (unsigned __int64)v318;
LABEL_202:
            v98 = (char *)v100 - v86;
LABEL_203:
            v15 = (unsigned __int64)(v98 + 4);
            v48 = (char *)v338;
            if ( v15 <= v87 )
              goto LABEL_198;
            goto LABEL_204;
          }
        }
LABEL_208:
        v14 = 99999999;
        v15 = 3;
        LODWORD(dictLimit) = v326;
        LODWORD(lowLimit) = v337;
LABEL_209:
        v11 = v331;
        v68 = (unsigned __int64)v323;
        goto LABEL_289;
      }
      v102 = v3->appliedParams.cParams.chainLog;
      v103 = 1 << v102;
      v371 = v3->chainTable;
      v335 = v3->base;
      v343 = v3->dictBase;
      v355 = v3->dictLimit;
      v376 = v3->lowLimit;
      v104 = 1 << v102;
      if ( 1 << v102 < (unsigned int)((_DWORD)v338 - (_DWORD)v335) )
        v104 = (_DWORD)v338 - (_DWORD)v335;
      v321 = v3->hashTable;
      v105 = -1 << v102;
      v106 = v3->nextToUpdate;
      v107 = 32 - v3->appliedParams.cParams.hashLog;
      v345 = (_DWORD)v338 - (_DWORD)v335;
      if ( (unsigned int)v106 < (int)v338 - (int)v335 )
      {
        v108 = ~v105;
        v109 = v3->nextToUpdate;
        if ( (((_BYTE)v345 - (_BYTE)v106) & 1) != 0 )
        {
          v110 = (unsigned int)(-1640531535 * *(_DWORD *)&v335[v106]) >> v107;
          v371[v108 & (unsigned int)v106] = v321[v110];
          v321[v110] = v106;
          v109 = v106 + 1;
        }
        if ( v345 != v106 + 1 )
        {
          do
          {
            v111 = (unsigned int)(-1640531535 * *(_DWORD *)&v335[v109]) >> v107;
            v371[v108 & (unsigned int)v109] = v321[v111];
            v321[v111] = v109;
            v112 = (unsigned int)(-1640531535 * *(_DWORD *)&v335[v109 + 1]) >> v107;
            v371[v108 & (unsigned int)(v109 + 1)] = v321[v112];
            v321[v112] = v109 + 1;
            v109 += 2;
          }
          while ( v109 != v345 );
        }
      }
      v37 = (_DWORD)v338 - (_DWORD)v335;
      v380->nextToUpdate = v345;
      v48 = (char *)v338;
      v360 = *(_DWORD *)v338;
      if ( v382 == 31 )
      {
        v14 = 99999999;
        v15 = 3;
        LODWORD(dictLimit) = v326;
        LODWORD(lowLimit) = v337;
        v11 = v331;
        v68 = (unsigned __int64)v323;
        v47 = v335;
        hashTable = v321;
        goto LABEL_289;
      }
      hashTable = v321;
      v113 = v321[(unsigned int)(-1640531535 * v360) >> v107];
      LODWORD(lowLimit) = v337;
      v114 = (unsigned __int64)v318;
      v47 = v335;
      if ( v113 <= v376 )
      {
        v14 = 99999999;
        v15 = 3;
        LODWORD(dictLimit) = v326;
        goto LABEL_209;
      }
      v115 = v343;
      v349 = &v343[v355];
      v116 = v104 - v103;
      v117 = v103 - 1;
      v367 = (unsigned __int64)v338 + 4;
      v118 = 3;
      v119 = v381;
      v329 = 99999999;
      while ( 1 )
      {
        v120 = v113;
        if ( v113 < (unsigned int)v355 )
          break;
        v125 = (unsigned __int64)&v335[v113];
        v48 = (char *)v338;
        if ( v335[v120 + v118] == *((_BYTE *)v338 + v118) )
        {
          v126 = v338;
          if ( v114 <= (unsigned __int64)v338 )
          {
LABEL_239:
            if ( v126 < (_DWORD *)v373 && *(_DWORD *)v125 == *v126 )
            {
              ++v126;
              v125 += 4LL;
            }
            if ( v126 < (_DWORD *)v372 && *(_WORD *)v125 == *(_WORD *)v126 )
            {
              v126 = (_DWORD *)((char *)v126 + 2);
              v125 += 2LL;
            }
            if ( v126 < (_DWORD *)v357 && *(_BYTE *)v125 == *(_BYTE *)v126 )
              v126 = (_DWORD *)((char *)v126 + 1);
          }
          else
          {
            while ( *(_QWORD *)v125 == *(_QWORD *)v126 )
            {
              v126 += 2;
              v125 += 8LL;
              if ( (unsigned __int64)v126 >= v114 )
                goto LABEL_239;
            }
            _BitScanForward64(&v125, *(_QWORD *)v125 ^ *(_QWORD *)v126);
            v126 = (_DWORD *)((char *)v126 + (v125 >> 3));
          }
          v48 = (char *)v338;
          v15 = (char *)v126 - (char *)v338;
          if ( v15 > v118 )
          {
LABEL_280:
            v329 = v345 + 2 - (unsigned int)v120;
            if ( &v48[v15] == v357 )
              goto LABEL_286;
            v118 = v15;
          }
        }
LABEL_282:
        if ( (unsigned int)v120 > v116 && v119 >= 2 )
        {
          --v119;
          v113 = v371[v117 & (unsigned int)v120];
          v115 = v343;
          if ( v113 > v376 )
            continue;
        }
        v15 = v118;
LABEL_286:
        LODWORD(dictLimit) = v326;
        goto LABEL_287;
      }
      if ( *(_DWORD *)&v115[v113] != v360 )
        goto LABEL_282;
      v121 = (__int64)&v115[v113 + 4];
      v122 = (unsigned __int64)&v349[v367 - v121];
      if ( v122 >= (unsigned __int64)v357 )
        v122 = (unsigned __int64)v357;
      v123 = (_QWORD *)v121;
      v124 = (_QWORD *)((char *)v338 + 4);
      if ( v122 - 7 > v367 )
      {
        v124 = (_QWORD *)((char *)v338 + 4);
        v123 = (_QWORD *)v121;
        while ( *v123 == *v124 )
        {
          ++v124;
          ++v123;
          if ( (unsigned __int64)v124 >= v122 - 7 )
            goto LABEL_228;
        }
        _BitScanForward64(&v127, *v123 ^ *v124);
        v124 = (_QWORD *)((char *)v124 + (v127 >> 3));
        v114 = (unsigned __int64)v318;
        LODWORD(lowLimit) = v337;
        hashTable = v321;
LABEL_255:
        v128 = (char *)v124 - v367;
        if ( (const BYTE *)((char *)v124 + v121 - v367) != v349 )
          goto LABEL_279;
        v129 = (unsigned __int64)&v335[v355];
        v130 = v124;
        if ( v114 > (unsigned __int64)v124 )
        {
          v130 = v124;
          v129 = (unsigned __int64)&v335[v355];
          while ( *(_QWORD *)v129 == *v130 )
          {
            ++v130;
            v129 += 8LL;
            v114 = (unsigned __int64)v318;
            if ( v130 >= (_QWORD *)v318 )
              goto LABEL_260;
          }
          _BitScanForward64(&v129, *(_QWORD *)v129 ^ *v130);
          v130 = (_QWORD *)((char *)v130 + (v129 >> 3));
          goto LABEL_277;
        }
LABEL_260:
        if ( v130 >= (_QWORD *)v373 )
        {
          if ( v130 >= (_QWORD *)v372 )
            goto LABEL_264;
        }
        else
        {
          if ( *(_DWORD *)v129 == *(_DWORD *)v130 )
          {
            v130 = (_QWORD *)((char *)v130 + 4);
            v129 += 4LL;
          }
          v114 = (unsigned __int64)v318;
          if ( v130 >= (_QWORD *)v372 )
          {
LABEL_264:
            if ( v130 >= (_QWORD *)v357 )
              goto LABEL_278;
            goto LABEL_270;
          }
        }
        if ( *(_WORD *)v129 == *(_WORD *)v130 )
        {
          v130 = (_QWORD *)((char *)v130 + 2);
          v129 += 2LL;
        }
        v114 = (unsigned __int64)v318;
        if ( v130 >= (_QWORD *)v357 )
          goto LABEL_278;
LABEL_270:
        if ( *(_BYTE *)v129 == *(_BYTE *)v130 )
          v130 = (_QWORD *)((char *)v130 + 1);
LABEL_277:
        v114 = (unsigned __int64)v318;
LABEL_278:
        v128 = (char *)v130 - v367;
LABEL_279:
        v48 = (char *)v338;
        v15 = (unsigned __int64)(v128 + 4);
        if ( v15 > v118 )
          goto LABEL_280;
        goto LABEL_282;
      }
LABEL_228:
      if ( (unsigned __int64)v124 < v122 - 3 && *(_DWORD *)v123 == *(_DWORD *)v124 )
      {
        v124 = (_QWORD *)((char *)v124 + 4);
        v123 = (_QWORD *)((char *)v123 + 4);
      }
      hashTable = v321;
      if ( (unsigned __int64)v124 >= v122 - 1 )
      {
        LODWORD(lowLimit) = v337;
      }
      else
      {
        LODWORD(lowLimit) = v337;
        if ( *(_WORD *)v123 == *(_WORD *)v124 )
        {
          v124 = (_QWORD *)((char *)v124 + 2);
          v123 = (_QWORD *)((char *)v123 + 2);
          if ( (unsigned __int64)v124 >= v122 )
            goto LABEL_253;
          goto LABEL_251;
        }
      }
      if ( (unsigned __int64)v124 >= v122 )
      {
LABEL_253:
        v114 = (unsigned __int64)v318;
        goto LABEL_255;
      }
LABEL_251:
      if ( *(_BYTE *)v123 == *(_BYTE *)v124 )
        v124 = (_QWORD *)((char *)v124 + 1);
      goto LABEL_253;
    }
    v32 = v3->appliedParams.cParams.chainLog;
    v33 = 1 << v32;
    v34 = v3->chainTable;
    v35 = v3->base;
    v343 = v3->dictBase;
    v392 = v3->dictLimit;
    v374 = v3->lowLimit;
    v36 = v3;
    v37 = (_DWORD)v338 - (_DWORD)v35;
    v364 = 1 << v32;
    if ( 1 << v32 < (unsigned int)((_DWORD)v338 - (_DWORD)v35) )
      v33 = (_DWORD)v338 - (_DWORD)v35;
    v352 = v33;
    hashTable = v36->hashTable;
    v39 = -1 << v32;
    v40 = v36->nextToUpdate;
    v41 = 64 - v36->appliedParams.cParams.hashLog;
    v319 = hashTable;
    if ( (unsigned int)v40 < v37 )
    {
      v42 = ~v39;
      v43 = v36->nextToUpdate;
      if ( (((_BYTE)v37 - (_BYTE)v40) & 1) != 0 )
      {
        v44 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v35[v40]) >> v41;
        v34[v42 & (unsigned int)v40] = hashTable[v44];
        hashTable[v44] = v40;
        v43 = v40 + 1;
      }
      if ( v37 != v40 + 1 )
      {
        do
        {
          v45 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v35[v43]) >> v41;
          v34[v42 & (unsigned int)v43] = hashTable[v45];
          hashTable[v45] = v43;
          v46 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v35[v43 + 1]) >> v41;
          v34[v42 & (unsigned int)(v43 + 1)] = hashTable[v46];
          hashTable[v46] = v43 + 1;
          v43 += 2;
        }
        while ( v43 != v37 );
      }
    }
    v47 = v35;
    v380->nextToUpdate = v37;
    v48 = (char *)v338;
    v358 = *v338;
    v371 = v34;
    if ( v382 == 31 )
      goto LABEL_208;
    v49 = hashTable[(0xCF1BBCDCBF9B0000LL * v358) >> v41];
    v50 = (unsigned __int64)v318;
    if ( v49 <= v374 )
      goto LABEL_208;
    v332 = v35;
    v51 = v343;
    v348 = &v343[v392];
    v353 = v352 - v364;
    v52 = v364 - 1;
    v365 = (unsigned __int64)v338 + 4;
    v344 = (_DWORD)v338 - (_DWORD)v35;
    v340 = v37 + 2;
    v53 = 3;
    v54 = v381;
    v327 = 99999999;
    while ( 1 )
    {
      v55 = v49;
      if ( v49 < (unsigned int)v392 )
      {
        if ( *(_DWORD *)&v51[v49] != (_DWORD)v358 )
          goto LABEL_119;
        v56 = (__int64)&v51[v49 + 4];
        v57 = (unsigned __int64)&v348[v365 - v56];
        if ( v57 >= (unsigned __int64)v357 )
          v57 = (unsigned __int64)v357;
        v58 = (_DWORD *)v56;
        v59 = (_DWORD *)v338 + 1;
        if ( v57 - 7 <= v365 )
        {
LABEL_70:
          if ( (unsigned __int64)v59 < v57 - 3 && *v58 == *v59 )
          {
            ++v59;
            ++v58;
          }
          hashTable = v319;
          if ( (unsigned __int64)v59 < v57 - 1 && *(_WORD *)v58 == *(_WORD *)v59 )
          {
            v59 = (_DWORD *)((char *)v59 + 2);
            v58 = (_DWORD *)((char *)v58 + 2);
          }
          v34 = v371;
          if ( (unsigned __int64)v59 < v57 && *(_BYTE *)v58 == *(_BYTE *)v59 )
            v59 = (_DWORD *)((char *)v59 + 1);
          v50 = (unsigned __int64)v318;
        }
        else
        {
          v59 = (_DWORD *)v338 + 1;
          v58 = (_DWORD *)v56;
          while ( *(_QWORD *)v58 == *(_QWORD *)v59 )
          {
            v59 += 2;
            v58 += 2;
            if ( (unsigned __int64)v59 >= v57 - 7 )
              goto LABEL_70;
          }
          _BitScanForward64(&v63, *(_QWORD *)v58 ^ *(_QWORD *)v59);
          v59 = (_DWORD *)((char *)v59 + (v63 >> 3));
          v50 = (unsigned __int64)v318;
          v34 = v371;
          hashTable = v319;
        }
        v64 = (char *)v59 - v365;
        if ( (const BYTE *)((char *)v59 + v56 - v365) != v348 )
        {
LABEL_124:
          v15 = (unsigned __int64)(v64 + 4);
          v48 = (char *)v338;
          if ( v15 <= v53 )
            goto LABEL_119;
          goto LABEL_125;
        }
        v65 = (unsigned __int64)&v35[v392];
        v66 = v59;
        if ( v50 > (unsigned __int64)v59 )
        {
          v66 = v59;
          v65 = (unsigned __int64)&v35[v392];
          while ( *(_QWORD *)v65 == *v66 )
          {
            ++v66;
            v65 += 8LL;
            v50 = (unsigned __int64)v318;
            if ( v66 >= (_QWORD *)v318 )
              goto LABEL_104;
          }
          _BitScanForward64(&v65, *(_QWORD *)v65 ^ *v66);
          v66 = (_QWORD *)((char *)v66 + (v65 >> 3));
          goto LABEL_122;
        }
LABEL_104:
        if ( v66 >= (_QWORD *)v373 )
        {
          if ( v66 >= (_QWORD *)v372 )
            goto LABEL_108;
        }
        else
        {
          if ( *(_DWORD *)v65 == *(_DWORD *)v66 )
          {
            v66 = (_QWORD *)((char *)v66 + 4);
            v65 += 4LL;
          }
          v50 = (unsigned __int64)v318;
          if ( v66 >= (_QWORD *)v372 )
          {
LABEL_108:
            if ( v66 >= (_QWORD *)v357 )
              goto LABEL_123;
            goto LABEL_114;
          }
        }
        if ( *(_WORD *)v65 == *(_WORD *)v66 )
        {
          v66 = (_QWORD *)((char *)v66 + 2);
          v65 += 2LL;
        }
        v50 = (unsigned __int64)v318;
        if ( v66 >= (_QWORD *)v357 )
          goto LABEL_123;
LABEL_114:
        if ( *(_BYTE *)v65 == *(_BYTE *)v66 )
          v66 = (_QWORD *)((char *)v66 + 1);
LABEL_122:
        v50 = (unsigned __int64)v318;
LABEL_123:
        v64 = (char *)v66 - v365;
        goto LABEL_124;
      }
      v60 = v48;
      v61 = &v35[v49];
      if ( v61[v53] != v60[v53] )
      {
        v48 = v60;
        if ( v49 <= v353 )
          break;
        goto LABEL_95;
      }
      v62 = v60;
      if ( v50 <= (unsigned __int64)v60 )
      {
LABEL_84:
        if ( v62 < (_DWORD *)v373 && *(_DWORD *)v61 == *v62 )
        {
          ++v62;
          v61 += 4;
        }
        if ( v62 < (_DWORD *)v372 && *(_WORD *)v61 == *(_WORD *)v62 )
        {
          v62 = (_DWORD *)((char *)v62 + 2);
          v61 += 2;
        }
        if ( v62 < (_DWORD *)v357 && *v61 == *(_BYTE *)v62 )
          v62 = (_DWORD *)((char *)v62 + 1);
      }
      else
      {
        while ( *(_QWORD *)v61 == *(_QWORD *)v62 )
        {
          v62 += 2;
          v61 += 8;
          if ( (unsigned __int64)v62 >= v50 )
            goto LABEL_84;
        }
        _BitScanForward64(&v67, *(_QWORD *)v61 ^ *(_QWORD *)v62);
        v62 = (_DWORD *)((char *)v62 + (v67 >> 3));
      }
      v48 = (char *)v338;
      v15 = (char *)v62 - (char *)v338;
      if ( v15 <= v53 )
      {
LABEL_119:
        if ( v55 <= v353 )
          break;
        goto LABEL_95;
      }
LABEL_125:
      v327 = v340 - v55;
      if ( &v48[v15] == v357 )
        goto LABEL_128;
      v53 = v15;
      if ( v55 <= v353 )
        break;
LABEL_95:
      if ( v54 >= 2 )
      {
        --v54;
        v49 = v34[v52 & v55];
        v51 = v343;
        if ( v49 > v374 )
          continue;
      }
      break;
    }
    v15 = v53;
LABEL_128:
    LODWORD(dictLimit) = v326;
    LODWORD(lowLimit) = v337;
    v11 = v331;
    v68 = (unsigned __int64)v323;
    v14 = v327;
    v37 = v344;
    v47 = v332;
LABEL_289:
    if ( v15 <= v19 )
    {
      v14 = 0;
    }
    else
    {
      v68 = (unsigned __int64)v48;
      v19 = v15;
    }
    if ( v19 <= 3 )
    {
      v131 = &v48[((v48 - (_BYTE *)src) >> 8) + 1];
      v132 = (unsigned __int64)v386;
      v12 = v388;
      v3 = v380;
      goto LABEL_694;
    }
    if ( v48 >= v386 )
    {
      v135 = v14;
      v136 = v19;
      goto LABEL_574;
    }
    v133 = v47;
    v134 = (_DWORD)v48 - (_DWORD)v387;
    while ( 2 )
    {
      v322 = hashTable;
      v339 = v48;
      v137 = v48 + 1;
      v138 = v134 + 1;
      v356 = v48 + 1;
      v393 = v138;
      if ( v14 )
      {
        v139 = (unsigned int)(v138 - v11);
        v140 = v387;
        if ( (unsigned int)v139 < (unsigned int)dictLimit )
          v140 = v390;
        v141 = v133;
        if ( (unsigned int)v139 <= (unsigned int)lowLimit )
        {
          v151 = v14;
          v152 = v19;
          v150 = searchLength;
          v142 = v371;
        }
        else
        {
          v142 = v371;
          if ( (unsigned int)(v385 - v139) >= 3 && (v143 = &v140[v139], *(_DWORD *)v137 == *(_DWORD *)v143) )
          {
            v324 = v68;
            v144 = v357;
            if ( (unsigned int)v139 < (unsigned int)dictLimit )
              v144 = (char *)v391;
            v145 = (unsigned __int64)v339 + 5;
            v146 = (char *)(v143 + 4);
            v147 = (unsigned __int64)v339 + v144 - v146 + 5;
            if ( v147 >= (unsigned __int64)v357 )
              v147 = (unsigned __int64)v357;
            v148 = (unsigned __int64)v146;
            v149 = (_DWORD *)((char *)v339 + 5);
            if ( v147 - 7 <= v145 )
            {
LABEL_313:
              if ( (unsigned __int64)v149 >= v147 - 3 )
              {
                v150 = searchLength;
              }
              else
              {
                v150 = searchLength;
                if ( *(_DWORD *)v148 == *v149 )
                {
                  ++v149;
                  v148 += 4LL;
                }
              }
              if ( (unsigned __int64)v149 < v147 - 1 && *(_WORD *)v148 == *(_WORD *)v149 )
              {
                v149 = (_DWORD *)((char *)v149 + 2);
                v148 += 2LL;
              }
              if ( (unsigned __int64)v149 < v147 && *(_BYTE *)v148 == *(_BYTE *)v149 )
                v149 = (_DWORD *)((char *)v149 + 1);
            }
            else
            {
              v149 = (_DWORD *)((char *)v339 + 5);
              v148 = (unsigned __int64)v146;
              while ( *(_QWORD *)v148 == *(_QWORD *)v149 )
              {
                v149 += 2;
                v148 += 8LL;
                if ( (unsigned __int64)v149 >= v147 - 7 )
                  goto LABEL_313;
              }
              _BitScanForward64(&v148, *(_QWORD *)v148 ^ *(_QWORD *)v149);
              v149 = (_DWORD *)((char *)v149 + (v148 >> 3));
              v150 = searchLength;
            }
            v153 = (unsigned __int64)v149 - v145;
            if ( &v146[(_QWORD)v149 - v145] == v144 )
            {
              v157 = (unsigned __int64)v384;
              v158 = v149;
              v68 = v324;
              if ( v318 <= (char *)v149 )
              {
LABEL_339:
                if ( v158 < (_DWORD *)v373 && *(_DWORD *)v157 == *v158 )
                {
                  ++v158;
                  v157 += 4LL;
                }
                if ( v158 < (_DWORD *)v372 && *(_WORD *)v157 == *(_WORD *)v158 )
                {
                  v158 = (_DWORD *)((char *)v158 + 2);
                  v157 += 2LL;
                }
                if ( v158 < (_DWORD *)v357 && *(_BYTE *)v157 == *(_BYTE *)v158 )
                  v158 = (_DWORD *)((char *)v158 + 1);
              }
              else
              {
                v158 = v149;
                v157 = (unsigned __int64)v384;
                while ( *(_QWORD *)v157 == *(_QWORD *)v158 )
                {
                  v158 += 2;
                  v157 += 8LL;
                  if ( v158 >= (_DWORD *)v318 )
                    goto LABEL_339;
                }
                _BitScanForward64(&v157, *(_QWORD *)v157 ^ *(_QWORD *)v158);
                v158 = (_DWORD *)((char *)v158 + (v157 >> 3));
              }
              v137 = v356;
              v154 = (char *)v158 - (char *)v149 + v153;
              if ( v154 > 0xFFFFFFFFFFFFFFFBLL )
                goto LABEL_351;
LABEL_330:
              v152 = v154 + 4;
              _BitScanReverse(&v155, v14 + 1);
              v156 = 3 * v19 + 1 - v155;
              if ( 3 * (int)v152 > v156 )
                v68 = (unsigned __int64)v137;
              v151 = 0;
              if ( 3 * (int)v152 <= v156 )
              {
                v151 = v14;
                v152 = v19;
              }
            }
            else
            {
              v68 = v324;
              v154 = (unsigned __int64)v149 - v145;
              v137 = v356;
              if ( v153 <= 0xFFFFFFFFFFFFFFFBLL )
                goto LABEL_330;
LABEL_351:
              v151 = v14;
              v152 = v19;
            }
          }
          else
          {
            v151 = v14;
            v152 = v19;
            v150 = searchLength;
          }
        }
      }
      else
      {
        v151 = 0;
        v152 = v19;
        v150 = searchLength;
        v142 = v371;
        v141 = v133;
      }
      v336 = v141;
      v325 = v68;
      v341 = v152;
      v346 = v151;
      if ( searchLength - 6 >= 2 )
      {
        if ( v150 == 5 )
        {
          v190 = v380->appliedParams.cParams.chainLog;
          v191 = 1 << v190;
          v362 = v380->dictLimit;
          v389 = v380->lowLimit;
          v192 = (_DWORD)v137 - (_DWORD)v141;
          v193 = 1 << v190;
          if ( 1 << v190 < v192 )
            v193 = v192;
          v194 = -1 << v190;
          v195 = 64 - v380->appliedParams.cParams.hashLog;
          v351 = v192;
          if ( v37 < v192 )
          {
            v196 = ~v194;
            v197 = v37;
            if ( (((_BYTE)v192 - (_BYTE)v37) & 1) != 0 )
            {
              v198 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v336[v37]) >> v195;
              v371[v196 & v37] = v322[v198];
              v322[v198] = v37;
              v197 = v37 + 1LL;
            }
            if ( v192 != v37 + 1LL )
            {
              do
              {
                v199 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v336[v197]) >> v195;
                v371[v196 & (unsigned int)v197] = v322[v199];
                v322[v199] = v197;
                v200 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v336[v197 + 1]) >> v195;
                v371[v196 & (unsigned int)(v197 + 1)] = v322[v200];
                v322[v200] = v197 + 1;
                v197 += 2;
              }
              while ( v197 != v192 );
            }
          }
          v380->nextToUpdate = v192;
          v378 = *(_QWORD *)v356;
          if ( v382 != 31 )
          {
            v201 = v322[(0xCF1BBCDCBB000000LL * v378) >> v195];
            v202 = (unsigned __int64)v318;
            if ( v201 > v389 )
            {
              v133 = v336;
              v203 = v362;
              v369 = &v343[v362];
              v204 = v193 - v191;
              v205 = v191 - 1;
              v206 = (unsigned __int64)v339 + 5;
              v207 = 3;
              v208 = v381;
              v330 = 99999999;
              while ( 1 )
              {
                v209 = v201;
                if ( v201 >= v203 )
                {
                  v215 = (unsigned __int64)&v133[v201];
                  v216 = v356;
                  if ( v133[v209 + v207] == v356[v207] )
                  {
                    if ( v202 <= (unsigned __int64)v356 )
                    {
LABEL_457:
                      if ( v216 < (_DWORD *)v373 && *(_DWORD *)v215 == *v216 )
                      {
                        ++v216;
                        v215 += 4LL;
                      }
                      if ( v216 < (_DWORD *)v372 && *(_WORD *)v215 == *(_WORD *)v216 )
                      {
                        v216 = (_DWORD *)((char *)v216 + 2);
                        v215 += 2LL;
                      }
                      if ( v216 < (_DWORD *)v357 && *(_BYTE *)v215 == *(_BYTE *)v216 )
                        v216 = (_DWORD *)((char *)v216 + 1);
                    }
                    else
                    {
                      while ( *(_QWORD *)v215 == *(_QWORD *)v216 )
                      {
                        v216 += 2;
                        v215 += 8LL;
                        if ( (unsigned __int64)v216 >= v202 )
                          goto LABEL_457;
                      }
                      _BitScanForward64(&v215, *(_QWORD *)v215 ^ *(_QWORD *)v216);
                      v216 = (_DWORD *)((char *)v216 + (v215 >> 3));
                    }
                    v19 = (char *)v216 - v356;
                    if ( v19 > v207 )
                    {
LABEL_490:
                      v330 = v351 + 2 - (unsigned int)v209;
                      if ( &v356[v19] == v357 )
                        goto LABEL_298;
                      v207 = v19;
                    }
                  }
                }
                else if ( *(_DWORD *)&v343[v201] == (_DWORD)v378 )
                {
                  v210 = (__int64)&v343[v201 + 4];
                  v211 = (unsigned __int64)&v369[v206 - v210];
                  if ( v211 >= (unsigned __int64)v357 )
                    v211 = (unsigned __int64)v357;
                  v212 = (unsigned __int64)&v343[v201 + 4];
                  v213 = (_DWORD *)((char *)v339 + 5);
                  if ( v211 - 7 <= v206 )
                  {
LABEL_443:
                    if ( (unsigned __int64)v213 < v211 - 3 && *(_DWORD *)v212 == *v213 )
                    {
                      ++v213;
                      v212 += 4LL;
                    }
                    v214 = v343;
                    if ( (unsigned __int64)v213 < v211 - 1 && *(_WORD *)v212 == *(_WORD *)v213 )
                    {
                      v213 = (_DWORD *)((char *)v213 + 2);
                      v212 += 2LL;
                    }
                    if ( (unsigned __int64)v213 < v211 && *(_BYTE *)v212 == *(_BYTE *)v213 )
                      v213 = (_DWORD *)((char *)v213 + 1);
                    v202 = (unsigned __int64)v318;
                  }
                  else
                  {
                    v213 = (_DWORD *)((char *)v339 + 5);
                    v212 = (unsigned __int64)&v343[v209 + 4];
                    while ( *(_QWORD *)v212 == *(_QWORD *)v213 )
                    {
                      v213 += 2;
                      v212 += 8LL;
                      if ( (unsigned __int64)v213 >= v211 - 7 )
                        goto LABEL_443;
                    }
                    _BitScanForward64(&v212, *(_QWORD *)v212 ^ *(_QWORD *)v213);
                    v213 = (_DWORD *)((char *)v213 + (v212 >> 3));
                    v202 = (unsigned __int64)v318;
                    v214 = v343;
                  }
                  v217 = (char *)v213 - v206;
                  v343 = v214;
                  if ( (const BYTE *)((char *)v213 + v210 - v206) == v369 )
                  {
                    v218 = (unsigned __int64)&v336[v362];
                    v219 = v213;
                    if ( v202 <= (unsigned __int64)v213 )
                    {
LABEL_474:
                      if ( v219 < (_DWORD *)v373 && *(_DWORD *)v218 == *v219 )
                      {
                        ++v219;
                        v218 += 4LL;
                      }
                      if ( v219 < (_DWORD *)v372 && *(_WORD *)v218 == *(_WORD *)v219 )
                      {
                        v219 = (_DWORD *)((char *)v219 + 2);
                        v218 += 2LL;
                      }
                      if ( v219 < (_DWORD *)v357 && *(_BYTE *)v218 == *(_BYTE *)v219 )
                        v219 = (_DWORD *)((char *)v219 + 1);
                    }
                    else
                    {
                      v219 = v213;
                      v218 = (unsigned __int64)&v336[v362];
                      while ( *(_QWORD *)v218 == *(_QWORD *)v219 )
                      {
                        v219 += 2;
                        v218 += 8LL;
                        if ( (unsigned __int64)v219 >= v202 )
                          goto LABEL_474;
                      }
                      _BitScanForward64(&v218, *(_QWORD *)v218 ^ *(_QWORD *)v219);
                      v219 = (_DWORD *)((char *)v219 + (v218 >> 3));
                    }
                    v133 = v336;
                    v203 = v362;
                    v217 = (char *)v219 - v206;
                  }
                  else
                  {
                    v133 = v336;
                    v203 = v362;
                  }
                  v19 = (unsigned __int64)(v217 + 4);
                  if ( v19 > v207 )
                    goto LABEL_490;
                }
                if ( (unsigned int)v209 > v204 && v208 >= 2 )
                {
                  --v208;
                  v201 = v371[v205 & (unsigned int)v209];
                  if ( v201 > v389 )
                    continue;
                }
                goto LABEL_566;
              }
            }
          }
LABEL_572:
          LODWORD(dictLimit) = v326;
          LODWORD(v11) = v331;
          v68 = v325;
          v136 = v341;
LABEL_573:
          v135 = v346;
          break;
        }
        v220 = v380->appliedParams.cParams.chainLog;
        v221 = 1 << v220;
        v222 = v380->dictLimit;
        v363 = v380->lowLimit;
        v223 = (_DWORD)v137 - (_DWORD)v141;
        v224 = 1 << v220;
        if ( 1 << v220 < v223 )
          v224 = v223;
        v225 = -1 << v220;
        v226 = 32 - v380->appliedParams.cParams.hashLog;
        v351 = v223;
        if ( v37 < v223 )
        {
          v227 = ~v225;
          v228 = v37;
          if ( (((_BYTE)v223 - (_BYTE)v37) & 1) != 0 )
          {
            v229 = (unsigned int)(-1640531535 * *(_DWORD *)&v336[v37]) >> v226;
            v371[v227 & v37] = v322[v229];
            v322[v229] = v37;
            v228 = v37 + 1LL;
          }
          if ( v223 != v37 + 1LL )
          {
            do
            {
              v230 = (unsigned int)(-1640531535 * *(_DWORD *)&v336[v228]) >> v226;
              v371[v227 & (unsigned int)v228] = v322[v230];
              v322[v230] = v228;
              v231 = (unsigned int)(-1640531535 * *(_DWORD *)&v336[v228 + 1]) >> v226;
              v371[v227 & (unsigned int)(v228 + 1)] = v322[v231];
              v322[v231] = v228 + 1;
              v228 += 2;
            }
            while ( v228 != v223 );
          }
        }
        v380->nextToUpdate = v223;
        v379 = *(_DWORD *)v356;
        if ( v382 == 31 )
          goto LABEL_572;
        v232 = v322[(unsigned int)(-1640531535 * v379) >> v226];
        v233 = v363;
        v234 = (unsigned __int64)v318;
        if ( v232 <= v363 )
          goto LABEL_572;
        v133 = v336;
        v370 = &v343[v222];
        v235 = v224 - v221;
        v236 = v221 - 1;
        v237 = (unsigned __int64)v339 + 5;
        v207 = 3;
        v238 = v381;
        v330 = 99999999;
        while ( 1 )
        {
          v239 = v232;
          if ( v232 >= (unsigned int)v222 )
          {
            v245 = (unsigned __int64)&v133[v232];
            v246 = v356;
            if ( v133[v239 + v207] != v356[v207] )
              goto LABEL_563;
            if ( v234 <= (unsigned __int64)v356 )
            {
LABEL_528:
              if ( v246 < (_DWORD *)v373 && *(_DWORD *)v245 == *v246 )
              {
                ++v246;
                v245 += 4LL;
              }
              if ( v246 < (_DWORD *)v372 && *(_WORD *)v245 == *(_WORD *)v246 )
              {
                v246 = (_DWORD *)((char *)v246 + 2);
                v245 += 2LL;
              }
              if ( v246 < (_DWORD *)v357 && *(_BYTE *)v245 == *(_BYTE *)v246 )
                v246 = (_DWORD *)((char *)v246 + 1);
            }
            else
            {
              while ( *(_QWORD *)v245 == *(_QWORD *)v246 )
              {
                v246 += 2;
                v245 += 8LL;
                if ( (unsigned __int64)v246 >= v234 )
                  goto LABEL_528;
              }
              _BitScanForward64(&v245, *(_QWORD *)v245 ^ *(_QWORD *)v246);
              v246 = (_DWORD *)((char *)v246 + (v245 >> 3));
            }
            v19 = (char *)v246 - v356;
            if ( v19 <= v207 )
              goto LABEL_563;
          }
          else
          {
            if ( *(_DWORD *)&v343[v232] != v379 )
              goto LABEL_563;
            v240 = (__int64)&v343[v232 + 4];
            v241 = (unsigned __int64)&v370[v237 - v240];
            if ( v241 >= (unsigned __int64)v357 )
              v241 = (unsigned __int64)v357;
            v242 = (unsigned __int64)&v343[v232 + 4];
            v243 = (_DWORD *)((char *)v339 + 5);
            if ( v241 - 7 <= v237 )
            {
LABEL_514:
              if ( (unsigned __int64)v243 < v241 - 3 && *(_DWORD *)v242 == *v243 )
              {
                ++v243;
                v242 += 4LL;
              }
              v244 = v343;
              if ( (unsigned __int64)v243 < v241 - 1 && *(_WORD *)v242 == *(_WORD *)v243 )
              {
                v243 = (_DWORD *)((char *)v243 + 2);
                v242 += 2LL;
              }
              if ( (unsigned __int64)v243 < v241 && *(_BYTE *)v242 == *(_BYTE *)v243 )
                v243 = (_DWORD *)((char *)v243 + 1);
              v234 = (unsigned __int64)v318;
            }
            else
            {
              v243 = (_DWORD *)((char *)v339 + 5);
              v242 = (unsigned __int64)&v343[v239 + 4];
              while ( *(_QWORD *)v242 == *(_QWORD *)v243 )
              {
                v243 += 2;
                v242 += 8LL;
                if ( (unsigned __int64)v243 >= v241 - 7 )
                  goto LABEL_514;
              }
              _BitScanForward64(&v242, *(_QWORD *)v242 ^ *(_QWORD *)v243);
              v243 = (_DWORD *)((char *)v243 + (v242 >> 3));
              v234 = (unsigned __int64)v318;
              v244 = v343;
            }
            v247 = (char *)v243 - v237;
            v343 = v244;
            if ( (const BYTE *)((char *)v243 + v240 - v237) == v370 )
            {
              v248 = (unsigned __int64)&v336[v222];
              v249 = v243;
              if ( v234 <= (unsigned __int64)v243 )
              {
LABEL_545:
                if ( v249 < (_DWORD *)v373 && *(_DWORD *)v248 == *v249 )
                {
                  ++v249;
                  v248 += 4LL;
                }
                if ( v249 < (_DWORD *)v372 && *(_WORD *)v248 == *(_WORD *)v249 )
                {
                  v249 = (_DWORD *)((char *)v249 + 2);
                  v248 += 2LL;
                }
                if ( v249 < (_DWORD *)v357 && *(_BYTE *)v248 == *(_BYTE *)v249 )
                  v249 = (_DWORD *)((char *)v249 + 1);
              }
              else
              {
                v249 = v243;
                v248 = (unsigned __int64)&v336[v222];
                while ( *(_QWORD *)v248 == *(_QWORD *)v249 )
                {
                  v249 += 2;
                  v248 += 8LL;
                  if ( (unsigned __int64)v249 >= v234 )
                    goto LABEL_545;
                }
                _BitScanForward64(&v248, *(_QWORD *)v248 ^ *(_QWORD *)v249);
                v249 = (_DWORD *)((char *)v249 + (v248 >> 3));
              }
              v133 = v336;
              v233 = v363;
              v247 = (char *)v249 - v237;
            }
            else
            {
              v133 = v336;
              v233 = v363;
            }
            v19 = (unsigned __int64)(v247 + 4);
            if ( v19 <= v207 )
              goto LABEL_563;
          }
          v330 = v351 + 2 - (unsigned int)v239;
          if ( &v356[v19] == v357 )
          {
LABEL_298:
            v37 = v351;
LABEL_567:
            LODWORD(dictLimit) = v326;
            LODWORD(lowLimit) = v337;
            LODWORD(v11) = v331;
            v68 = v325;
            goto LABEL_568;
          }
          v207 = v19;
LABEL_563:
          if ( (unsigned int)v239 > v235 && v238 >= 2 )
          {
            --v238;
            v232 = v371[v236 & (unsigned int)v239];
            if ( v232 > v233 )
              continue;
          }
LABEL_566:
          v37 = v351;
          v19 = v207;
          goto LABEL_567;
        }
      }
      v159 = v380->appliedParams.cParams.chainLog;
      v160 = v37;
      v161 = 1 << v159;
      v377 = v380->dictLimit;
      v368 = v380->lowLimit;
      v162 = (_DWORD)v137 - (_DWORD)v141;
      v163 = 1 << v159;
      if ( 1 << v159 < v162 )
        v163 = v162;
      v164 = -1 << v159;
      v165 = 64 - v380->appliedParams.cParams.hashLog;
      if ( v160 < v162 )
      {
        v166 = ~v164;
        v167 = v160;
        if ( (((_BYTE)v162 - (_BYTE)v160) & 1) != 0 )
        {
          v168 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v336[v160]) >> v165;
          v142[v166 & v160] = v322[v168];
          v322[v168] = v160;
          v167 = v160 + 1LL;
        }
        if ( v162 != v160 + 1LL )
        {
          do
          {
            v169 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v336[v167]) >> v165;
            v142[v166 & (unsigned int)v167] = v322[v169];
            v322[v169] = v167;
            v170 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v336[v167 + 1]) >> v165;
            v142[v166 & (unsigned int)(v167 + 1)] = v322[v170];
            v322[v170] = v167 + 1;
            v167 += 2;
          }
          while ( v167 != v162 );
        }
      }
      v380->nextToUpdate = v162;
      v361 = *(_QWORD *)v356;
      if ( v382 == 31 )
        goto LABEL_572;
      v171 = v322[(0xCF1BBCDCBF9B0000LL * v361) >> v165];
      v172 = (unsigned __int64)v318;
      if ( v171 <= v368 )
        goto LABEL_572;
      v173 = v343;
      v350 = &v343[v377];
      v174 = v163 - v161;
      v175 = v161 - 1;
      v176 = (unsigned __int64)v339 + 5;
      v177 = 3;
      v178 = v381;
      v330 = 99999999;
      while ( 2 )
      {
        v179 = v171;
        if ( v171 >= (unsigned int)v377 )
        {
          v184 = (unsigned __int64)&v336[v171];
          if ( v336[v179 + v177] == v356[v177] )
          {
            v185 = v356;
            if ( v172 <= (unsigned __int64)v356 )
            {
LABEL_385:
              if ( v185 < (_DWORD *)v373 && *(_DWORD *)v184 == *v185 )
              {
                ++v185;
                v184 += 4LL;
              }
              if ( v185 < (_DWORD *)v372 && *(_WORD *)v184 == *(_WORD *)v185 )
              {
                v185 = (_DWORD *)((char *)v185 + 2);
                v184 += 2LL;
              }
              if ( v185 < (_DWORD *)v357 && *(_BYTE *)v184 == *(_BYTE *)v185 )
                v185 = (_DWORD *)((char *)v185 + 1);
            }
            else
            {
              while ( *(_QWORD *)v184 == *(_QWORD *)v185 )
              {
                v185 += 2;
                v184 += 8LL;
                if ( (unsigned __int64)v185 >= v172 )
                  goto LABEL_385;
              }
              _BitScanForward64(&v184, *(_QWORD *)v184 ^ *(_QWORD *)v185);
              v185 = (_DWORD *)((char *)v185 + (v184 >> 3));
            }
            v19 = (char *)v185 - v356;
            if ( v19 > v177 )
            {
LABEL_417:
              v330 = v162 + 2 - (unsigned int)v179;
              if ( &v356[v19] == v357 )
              {
                v37 = v162;
                goto LABEL_423;
              }
              v177 = v19;
            }
          }
        }
        else if ( *(_DWORD *)&v173[v171] == (_DWORD)v361 )
        {
          v180 = (__int64)&v173[v171 + 4];
          v181 = (unsigned __int64)&v350[v176 - v180];
          if ( v181 >= (unsigned __int64)v357 )
            v181 = (unsigned __int64)v357;
          v182 = &v173[v179 + 4];
          v183 = (_DWORD *)((char *)v339 + 5);
          if ( v181 - 7 <= v176 )
          {
LABEL_371:
            if ( (unsigned __int64)v183 < v181 - 3 && *(_DWORD *)v182 == *v183 )
            {
              ++v183;
              v182 += 4;
            }
            v172 = (unsigned __int64)v318;
            if ( (unsigned __int64)v183 < v181 - 1 && *(_WORD *)v182 == *(_WORD *)v183 )
            {
              v183 = (_DWORD *)((char *)v183 + 2);
              v182 += 2;
            }
            v173 = v343;
            if ( (unsigned __int64)v183 < v181 && *v182 == *(_BYTE *)v183 )
              v183 = (_DWORD *)((char *)v183 + 1);
          }
          else
          {
            v183 = (_DWORD *)((char *)v339 + 5);
            v182 = &v173[v179 + 4];
            while ( *(_QWORD *)v182 == *(_QWORD *)v183 )
            {
              v183 += 2;
              v182 += 8;
              if ( (unsigned __int64)v183 >= v181 - 7 )
                goto LABEL_371;
            }
            _BitScanForward64(&v186, *(_QWORD *)v182 ^ *(_QWORD *)v183);
            v183 = (_DWORD *)((char *)v183 + (v186 >> 3));
            v172 = (unsigned __int64)v318;
            v173 = v343;
          }
          v187 = (char *)v183 - v176;
          if ( (const BYTE *)((char *)v183 + v180 - v176) == v350 )
          {
            v188 = (unsigned __int64)&v336[v377];
            v189 = v183;
            if ( v172 <= (unsigned __int64)v183 )
            {
LABEL_401:
              if ( v189 < (_DWORD *)v373 && *(_DWORD *)v188 == *v189 )
              {
                ++v189;
                v188 += 4LL;
              }
              if ( v189 < (_DWORD *)v372 && *(_WORD *)v188 == *(_WORD *)v189 )
              {
                v189 = (_DWORD *)((char *)v189 + 2);
                v188 += 2LL;
              }
              if ( v189 < (_DWORD *)v357 && *(_BYTE *)v188 == *(_BYTE *)v189 )
                v189 = (_DWORD *)((char *)v189 + 1);
            }
            else
            {
              v189 = v183;
              v188 = (unsigned __int64)&v336[v377];
              while ( *(_QWORD *)v188 == *(_QWORD *)v189 )
              {
                v189 += 2;
                v188 += 8LL;
                if ( (unsigned __int64)v189 >= v172 )
                  goto LABEL_401;
              }
              _BitScanForward64(&v188, *(_QWORD *)v188 ^ *(_QWORD *)v189);
              v189 = (_DWORD *)((char *)v189 + (v188 >> 3));
            }
            v187 = (char *)v189 - v176;
          }
          v19 = (unsigned __int64)(v187 + 4);
          v142 = v371;
          if ( v19 > v177 )
            goto LABEL_417;
        }
        if ( (unsigned int)v179 > v174 && v178 >= 2 )
        {
          --v178;
          v171 = v142[v175 & (unsigned int)v179];
          if ( v171 > v368 )
            continue;
        }
        break;
      }
      v37 = v162;
      v19 = v177;
LABEL_423:
      LODWORD(dictLimit) = v326;
      LODWORD(lowLimit) = v337;
      LODWORD(v11) = v331;
      v68 = v325;
      v133 = v336;
LABEL_568:
      hashTable = v322;
      v14 = v330;
      v136 = v341;
      if ( v19 < 4 )
        goto LABEL_573;
      v135 = v346;
      _BitScanReverse(&v250, v346 + 1);
      _BitScanReverse(&v251, v330 + 1);
      v252 = (int)(4 * v19 - v251) <= (int)(4 * v341 + 4 - v250);
      v134 = v393;
      if ( !v252 )
      {
        v48 = v356;
        v68 = (unsigned __int64)v356;
        v135 = v330;
        v136 = v19;
        if ( v356 < v386 )
          continue;
      }
      break;
    }
LABEL_574:
    v347 = v135;
    if ( v135 )
    {
      v253 = v387;
      v254 = v68 - ((_DWORD)v387 + v135) + 2;
      if ( (unsigned int)dictLimit > v254 )
        v253 = v390;
      v255 = (unsigned __int64)v384;
      if ( (unsigned int)dictLimit > v254 )
        v255 = (unsigned __int64)v394;
      v132 = (unsigned __int64)v386;
      if ( v68 <= (unsigned __int64)src )
      {
        v3 = v380;
      }
      else if ( (unsigned __int64)&v253[v254] <= v255 )
      {
        v3 = v380;
      }
      else
      {
        v256 = &v253[v254 - 1];
        v257 = (_BYTE *)(v68 - 1);
        v3 = v380;
        while ( *v257 == *v256 )
        {
          ++v136;
          v258 = v257 - 1;
          if ( (unsigned __int64)v256 > v255 )
          {
            --v256;
            v252 = v257-- <= src;
            if ( !v252 )
              continue;
          }
          v68 = (unsigned __int64)(v258 + 1);
          goto LABEL_590;
        }
        v68 = (unsigned __int64)(v257 + 1);
      }
LABEL_590:
      v342 = v136;
      v260 = v135 - 2;
      v259 = v11;
    }
    else
    {
      v342 = v136;
      v259 = v388;
      v260 = v11;
      v132 = (unsigned __int64)v386;
      v3 = v380;
    }
    v261 = v68 - (_QWORD)src;
    lit = v3->seqStore.lit;
    v263 = (unsigned __int64)&lit[v68 - (_QWORD)src];
    v264 = (unsigned __int64)(lit + 8);
    v265 = lit + 8;
    if ( v263 > (unsigned __int64)(lit + 8) )
      v265 = &lit[v68 - (_QWORD)src];
    v266 = ((unsigned __int64)(v265 - lit - 1) >> 3) + 1;
    if ( v266 < 4 )
      goto LABEL_605;
    if ( v263 > v264 )
      v264 = (unsigned __int64)&lit[v68 - (_QWORD)src];
    v267 = (v264 - (_QWORD)lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < (BYTE *)((char *)src + v267 + 8) && src < &lit[v267 + 8] )
    {
LABEL_605:
      v274 = (unsigned __int64)(lit + 8);
      if ( v263 > (unsigned __int64)(lit + 8) )
        v274 = v263;
      v275 = v274 - (_QWORD)lit - 1;
      if ( (((unsigned __int8)((unsigned int)v275 >> 3) + 1) & 7) != 0 )
      {
        v276 = 0;
        v277 = 0;
        do
        {
          *(_QWORD *)&lit[8 * v276] = *((_QWORD *)src + v276);
          v277 -= 8;
          ++v276;
        }
        while ( (((unsigned __int8)((unsigned int)v275 >> 3) + 1) & 7) != v276 );
        v268 = v68;
        lit -= v277;
        src = (char *)src - v277;
        if ( v275 < 0x38 )
          goto LABEL_615;
      }
      else
      {
        v268 = v68;
        if ( v275 < 0x38 )
          goto LABEL_615;
      }
      v278 = 0;
      do
      {
        *(_QWORD *)&lit[v278] = *(_QWORD *)((char *)src + v278);
        *(_QWORD *)&lit[v278 + 8] = *(_QWORD *)((char *)src + v278 + 8);
        *(_QWORD *)&lit[v278 + 16] = *(_QWORD *)((char *)src + v278 + 16);
        *(_QWORD *)&lit[v278 + 24] = *(_QWORD *)((char *)src + v278 + 24);
        *(_QWORD *)&lit[v278 + 32] = *(_QWORD *)((char *)src + v278 + 32);
        *(_QWORD *)&lit[v278 + 40] = *(_QWORD *)((char *)src + v278 + 40);
        *(_QWORD *)&lit[v278 + 48] = *(_QWORD *)((char *)src + v278 + 48);
        *(_QWORD *)&lit[v278 + 56] = *(_QWORD *)((char *)src + v278 + 56);
        v279 = (unsigned __int64)&lit[v278 + 64];
        v278 += 64;
      }
      while ( v279 < v263 );
      goto LABEL_615;
    }
    v268 = v68;
    v269 = v266 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v266 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v266 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_602;
    }
    else
    {
      v270 = (((unsigned __int8)(((v266 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v266 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v16 = 0;
      do
      {
        v271 = *(_OWORD *)((char *)src + 8 * v16 + 16);
        *(_OWORD *)&lit[8 * v16] = *(_OWORD *)((char *)src + 8 * v16);
        *(_OWORD *)&lit[8 * v16 + 16] = v271;
        v272 = *(_OWORD *)((char *)src + 8 * v16 + 48);
        *(_OWORD *)&lit[8 * v16 + 32] = *(_OWORD *)((char *)src + 8 * v16 + 32);
        *(_OWORD *)&lit[8 * v16 + 48] = v272;
        v16 += 8;
        v270 += 2LL;
      }
      while ( v270 );
      if ( (((unsigned __int8)(((v266 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_602:
        v273 = *(_OWORD *)((char *)src + 8 * v16 + 16);
        *(_OWORD *)&lit[8 * v16] = *(_OWORD *)((char *)src + 8 * v16);
        *(_OWORD *)&lit[8 * v16 + 16] = v273;
      }
    }
    LODWORD(dictLimit) = v326;
    if ( v266 != v269 )
    {
      lit += 8 * v269;
      src = (char *)src + 8 * v269;
      v68 = v268;
      goto LABEL_605;
    }
LABEL_615:
    v280 = v342 - 3;
    v3->seqStore.lit += v261;
    if ( v261 <= 0xFFFF )
    {
      sequences = v3->seqStore.sequences;
    }
    else
    {
      v3->seqStore.longLengthID = 1;
      sequences = v3->seqStore.sequences;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v261;
    sequences->offset = v347 + 1;
    if ( v280 >= 0x10000 )
    {
      v3->seqStore.longLengthID = 2;
      v3->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v3->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v280;
    v3->seqStore.sequences = sequences + 1;
    v131 = (char *)(v342 + v268);
    LODWORD(lowLimit) = v337;
    if ( v342 + v268 > v132 )
    {
      v12 = v259;
      v11 = v260;
      src = v131;
      goto LABEL_694;
    }
    src = (const void *)(v342 + v268);
    while ( 2 )
    {
      v11 = v259;
      v259 = v260;
      v283 = v387;
      v284 = (unsigned int)((_DWORD)src - (_DWORD)v387 - v11);
      if ( (unsigned int)v284 < (unsigned int)dictLimit )
        v283 = v390;
      if ( (unsigned int)v284 > (unsigned int)lowLimit && (unsigned int)(v385 - v284) >= 3 )
      {
        v285 = &v283[v284];
        if ( *(_DWORD *)src == *(_DWORD *)v285 )
        {
          v286 = (const BYTE *)v357;
          if ( (unsigned int)v284 < (unsigned int)dictLimit )
            v286 = v391;
          v287 = (char *)src + 4;
          v288 = v285 + 4;
          v289 = (char *)src + v286 - v288 + 4;
          if ( v289 >= v357 )
            v289 = v357;
          v290 = v288;
          v291 = (char *)src + 4;
          if ( v289 - 7 <= v287 )
          {
LABEL_638:
            if ( v291 < v289 - 3 && *(_DWORD *)v290 == *(_DWORD *)v291 )
            {
              v291 += 4;
              v290 += 4;
            }
            if ( v291 < v289 - 1 && *(_WORD *)v290 == *(_WORD *)v291 )
            {
              v291 += 2;
              v290 += 2;
            }
            if ( v291 < v289 && *v290 == *v291 )
              ++v291;
          }
          else
          {
            v291 = (char *)src + 4;
            v290 = v288;
            while ( *(_QWORD *)v290 == *(_QWORD *)v291 )
            {
              v291 += 8;
              v290 += 8;
              if ( v291 >= v289 - 7 )
                goto LABEL_638;
            }
            _BitScanForward64(&v292, *(_QWORD *)v290 ^ *(_QWORD *)v291);
            v291 += v292 >> 3;
          }
          v293 = v291 - v287;
          if ( &v288[v291 - v287] == v286 )
          {
            v294 = v384;
            v295 = v291;
            if ( v318 <= v291 )
            {
LABEL_654:
              if ( v295 < (_DWORD *)v373 && *(_DWORD *)v294 == *v295 )
              {
                ++v295;
                v294 += 4;
              }
              if ( v295 < (_DWORD *)v372 && *(_WORD *)v294 == *(_WORD *)v295 )
              {
                v295 = (_DWORD *)((char *)v295 + 2);
                v294 += 2;
              }
              if ( v295 < (_DWORD *)v357 && *v294 == *(_BYTE *)v295 )
                v295 = (_DWORD *)((char *)v295 + 1);
            }
            else
            {
              v295 = v291;
              v294 = v384;
              while ( *(_QWORD *)v294 == *(_QWORD *)v295 )
              {
                v295 += 2;
                v294 += 8;
                if ( v295 >= (_DWORD *)v318 )
                  goto LABEL_654;
              }
              _BitScanForward64(&v296, *(_QWORD *)v294 ^ *(_QWORD *)v295);
              v295 = (_DWORD *)((char *)v295 + (v296 >> 3));
            }
            v293 = (char *)v295 - v287;
          }
          v297 = (unsigned __int64)v3->seqStore.lit;
          v298 = (BYTE *)(v297 + 8);
          v299 = (BYTE *)(v297 + 8);
          if ( v297 >= v297 + 8 )
            v299 = v3->seqStore.lit;
          v300 = ((unsigned __int64)&v299[-v297 - 1] >> 3) + 1;
          v301 = v3->seqStore.lit;
          v302 = (char *)src;
          if ( v300 < 4 )
            goto LABEL_680;
          if ( v297 > (unsigned __int64)v298 )
            v298 = v3->seqStore.lit;
          v303 = (unsigned __int64)&v298[-v297 - 1] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v297 < (unsigned __int64)src + v303 + 8
            && (v301 = v3->seqStore.lit, v302 = (char *)src, (unsigned __int64)src < v297 + v303 + 8) )
          {
LABEL_680:
            v309 = (unsigned __int64)(v301 + 8);
            if ( v297 > (unsigned __int64)(v301 + 8) )
              v309 = v297;
            v310 = v309 - (_QWORD)v301 - 1;
            if ( (((unsigned __int8)((unsigned int)v310 >> 3) + 1) & 7) != 0 )
            {
              v311 = 0;
              v312 = 0;
              do
              {
                *(_QWORD *)&v301[8 * v311] = *(_QWORD *)&v302[8 * v311];
                v312 -= 8;
                ++v311;
              }
              while ( (((unsigned __int8)((unsigned int)v310 >> 3) + 1) & 7) != v311 );
              v301 -= v312;
              v302 -= v312;
            }
            if ( v310 >= 0x38 )
            {
              v313 = 0;
              do
              {
                *(_QWORD *)&v301[v313] = *(_QWORD *)&v302[v313];
                *(_QWORD *)&v301[v313 + 8] = *(_QWORD *)&v302[v313 + 8];
                *(_QWORD *)&v301[v313 + 16] = *(_QWORD *)&v302[v313 + 16];
                *(_QWORD *)&v301[v313 + 24] = *(_QWORD *)&v302[v313 + 24];
                *(_QWORD *)&v301[v313 + 32] = *(_QWORD *)&v302[v313 + 32];
                *(_QWORD *)&v301[v313 + 40] = *(_QWORD *)&v302[v313 + 40];
                *(_QWORD *)&v301[v313 + 48] = *(_QWORD *)&v302[v313 + 48];
                *(_QWORD *)&v301[v313 + 56] = *(_QWORD *)&v302[v313 + 56];
                v314 = (unsigned __int64)&v301[v313 + 64];
                v313 += 64;
              }
              while ( v314 < v297 );
            }
          }
          else
          {
            v304 = v300 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v300 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v282 = 0;
              if ( (((unsigned __int8)(((v300 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_677;
            }
            else
            {
              v305 = (((unsigned __int8)(((v300 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v300 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v282 = 0;
              do
              {
                v306 = *(_OWORD *)((char *)src + 8 * v282 + 16);
                *(_OWORD *)(v297 + 8 * v282) = *(_OWORD *)((char *)src + 8 * v282);
                *(_OWORD *)(v297 + 8 * v282 + 16) = v306;
                v307 = *(_OWORD *)((char *)src + 8 * v282 + 48);
                *(_OWORD *)(v297 + 8 * v282 + 32) = *(_OWORD *)((char *)src + 8 * v282 + 32);
                *(_OWORD *)(v297 + 8 * v282 + 48) = v307;
                v282 += 8;
                v305 += 2LL;
              }
              while ( v305 );
              if ( (((unsigned __int8)(((v300 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_677:
                v308 = *(_OWORD *)((char *)src + 8 * v282 + 16);
                *(_OWORD *)(v297 + 8 * v282) = *(_OWORD *)((char *)src + 8 * v282);
                *(_OWORD *)(v297 + 8 * v282 + 16) = v308;
              }
            }
            if ( v300 != v304 )
            {
              v301 = (BYTE *)(v297 + 8 * v304);
              v302 = (char *)src + 8 * v304;
              goto LABEL_680;
            }
          }
          v315 = v293 + 4;
          dictLimit = v293 + 1;
          v316 = v3->seqStore.sequences;
          v316->litLength = 0;
          v316->offset = 1;
          if ( dictLimit >= 0x10000 )
          {
            v3->seqStore.longLengthID = 2;
            v3->seqStore.longLengthPos = (unsigned __int64)((char *)v316 - (char *)v3->seqStore.sequencesStart) >> 3;
          }
          v316->matchLength = dictLimit;
          v3->seqStore.sequences = v316 + 1;
          src = (char *)src + v315;
          v260 = v11;
          v12 = v259;
          v131 = (char *)src;
          LODWORD(dictLimit) = v326;
          LODWORD(lowLimit) = v337;
          if ( (unsigned __int64)src > v132 )
            goto LABEL_694;
          continue;
        }
      }
      break;
    }
    v12 = v11;
    v11 = v260;
    v131 = (char *)src;
LABEL_694:
    v13 = v131;
  }
  while ( (unsigned __int64)v131 < v132 );
LABEL_695:
  v3->seqStore.repToConfirm[0] = v11;
  v3->seqStore.repToConfirm[1] = v12;
  return v357 - (_BYTE *)src;
}


// Address: 0x139a9e0 | Name: ZSTD_compressBlock_lazy2_extDict
size_t __fastcall ZSTD_compressBlock_lazy2_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  char *v3; // r10
  ZSTD_CCtx *v4; // r12
  char *v5; // r14
  char *v6; // r11
  const BYTE *base; // rsi
  const BYTE *dictBase; // rdi
  __int64 dictLimit; // r15
  unsigned int searchLog; // ecx
  __int64 lowLimit; // rdx
  unsigned int searchLength; // r9d
  char *v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _DWORD *v16; // r11
  __int64 v17; // rax
  const BYTE *v18; // rbx
  const BYTE *v19; // rbx
  char *v20; // rdx
  unsigned __int64 v21; // r8
  char *v22; // rbx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rcx
  _DWORD *v25; // rax
  char *v26; // rax
  char *v27; // rax
  unsigned __int64 v28; // rdx
  char *v29; // rcx
  char v30; // cl
  int v31; // r10d
  U32 *v32; // r15
  const BYTE *v33; // r13
  int v34; // eax
  U32 *hashTable; // r14
  int v36; // eax
  __int64 v37; // rbx
  int v38; // ecx
  U32 *v39; // r8
  int v40; // eax
  __int64 v41; // rdx
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rbp
  unsigned __int64 v44; // rsi
  U32 v45; // ecx
  U32 v46; // ebp
  const BYTE *v47; // r13
  unsigned int v48; // ebx
  int v49; // r10d
  unsigned __int64 v50; // r14
  unsigned __int64 v51; // r12
  int v52; // r9d
  unsigned __int64 v53; // rsi
  U32 v54; // edx
  __int64 v55; // r13
  unsigned __int64 v56; // rcx
  _DWORD *v57; // rdi
  _DWORD *v58; // rbx
  const BYTE *v59; // rdi
  char *v60; // rcx
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  char *v63; // rcx
  const BYTE *v64; // rbp
  char *v65; // rdi
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // r11
  _QWORD *v69; // rbp
  __int64 v70; // rbx
  char chainLog; // cl
  int v72; // r10d
  const BYTE *v73; // rax
  U32 v74; // r15d
  int v75; // esi
  int v76; // r13d
  __int64 nextToUpdate; // rdi
  int v78; // ecx
  int v79; // r13d
  __int64 v80; // rbx
  unsigned __int64 v81; // rsi
  unsigned __int64 v82; // rsi
  unsigned __int64 v83; // rsi
  U32 v84; // ecx
  U32 v85; // r11d
  const BYTE *v86; // r13
  unsigned int v87; // ebx
  int v88; // r10d
  unsigned __int64 v89; // r14
  U32 v90; // ebp
  unsigned __int64 v91; // r12
  int v92; // r9d
  __int64 v93; // r8
  U32 v94; // edx
  __int64 v95; // r13
  unsigned __int64 v96; // rcx
  _DWORD *v97; // rdi
  _DWORD *v98; // rbx
  const BYTE *v99; // rdi
  char *v100; // rcx
  unsigned __int64 v101; // rax
  char *v102; // rcx
  const BYTE *v103; // rbp
  char *v104; // rdi
  unsigned __int64 v105; // rax
  unsigned __int64 v106; // rax
  char v107; // cl
  int v108; // r10d
  const BYTE *v109; // rax
  int v110; // r11d
  int v111; // r13d
  __int64 v112; // rdi
  int v113; // ecx
  int v114; // r13d
  __int64 v115; // rbx
  __int64 v116; // rsi
  __int64 v117; // rsi
  __int64 v118; // rsi
  unsigned int v119; // ecx
  const BYTE *v120; // r13
  unsigned int v121; // r11d
  int v122; // r10d
  unsigned __int64 v123; // r14
  int v124; // r9d
  unsigned int v125; // ebp
  unsigned int v126; // edi
  __int64 v127; // r13
  unsigned __int64 v128; // rcx
  _DWORD *v129; // rbp
  _DWORD *v130; // rbx
  const BYTE *v131; // rbx
  char *v132; // rcx
  unsigned __int64 v133; // rax
  char *v134; // rcx
  const BYTE *v135; // rdx
  char *v136; // rbp
  unsigned __int64 v137; // rax
  unsigned __int64 v138; // rax
  unsigned __int64 v139; // rdi
  _QWORD *v140; // rdx
  unsigned __int64 v141; // rcx
  U32 v142; // edx
  __int64 v143; // r11
  unsigned int v144; // esi
  const BYTE *v145; // rcx
  _BYTE *v146; // rdi
  unsigned int v147; // edx
  unsigned __int64 v148; // rax
  const BYTE *v149; // rcx
  char *v150; // rdx
  unsigned __int64 v151; // rsi
  char *v152; // rdi
  bool v153; // cc
  _DWORD *v154; // rax
  _DWORD *v155; // rdx
  unsigned __int64 v156; // rsi
  unsigned __int64 v157; // rcx
  _DWORD *v158; // rax
  unsigned __int64 v159; // rcx
  _DWORD *v160; // r9
  const BYTE *v161; // rdi
  char *v162; // rdx
  unsigned __int64 v163; // rcx
  unsigned __int64 v164; // rcx
  unsigned int v165; // edi
  const BYTE *v166; // rdi
  char *v167; // rdx
  unsigned __int64 v168; // rsi
  unsigned __int64 v169; // rcx
  __int64 v170; // rdi
  unsigned int v171; // eax
  unsigned __int64 v172; // rsi
  int v173; // edx
  _DWORD *v174; // rax
  unsigned __int64 v175; // rsi
  unsigned __int64 v176; // rcx
  unsigned int v177; // eax
  unsigned __int64 v178; // rsi
  int v179; // edx
  unsigned __int64 v180; // rax
  __int64 v181; // rax
  const BYTE *v182; // rbx
  ZSTD_CCtx *v183; // r11
  unsigned int v184; // r12d
  const BYTE *v185; // rbx
  char *v186; // r9
  unsigned __int64 v187; // r8
  char *v188; // rbx
  unsigned __int64 v189; // rcx
  _DWORD *v190; // rdx
  char v191; // cl
  int v192; // r10d
  unsigned int v193; // r9d
  int v194; // r14d
  int v195; // r15d
  int v196; // ecx
  int v197; // r15d
  __int64 v198; // rdx
  unsigned __int64 v199; // rsi
  unsigned __int64 v200; // rbp
  unsigned __int64 v201; // rsi
  unsigned int v202; // eax
  const BYTE *v203; // rbp
  const BYTE *v204; // r13
  unsigned int v205; // r14d
  int v206; // r10d
  unsigned __int64 v207; // r9
  unsigned __int64 v208; // r11
  int v209; // ebx
  __int64 v210; // r12
  unsigned int v211; // edi
  __int64 v212; // r13
  unsigned __int64 v213; // rdx
  unsigned __int64 v214; // rax
  _DWORD *v215; // rbp
  const BYTE *v216; // rdx
  char *v217; // r8
  char *v218; // r8
  unsigned __int64 v219; // rax
  char *v220; // rdx
  unsigned __int64 v221; // rax
  unsigned __int64 v222; // r8
  char v223; // cl
  int v224; // r10d
  unsigned int v225; // eax
  int v226; // edx
  int v227; // r13d
  int v228; // ecx
  int v229; // r13d
  __int64 v230; // rbx
  unsigned __int64 v231; // rsi
  unsigned __int64 v232; // rsi
  unsigned __int64 v233; // rsi
  unsigned int v234; // edx
  int v235; // r10d
  unsigned __int64 v236; // r9
  int v237; // eax
  __int64 v238; // rdi
  __int64 v239; // r13
  unsigned __int64 v240; // rdx
  _DWORD *v241; // rbx
  _DWORD *v242; // rbp
  const BYTE *v243; // rdx
  char *v244; // r8
  unsigned __int64 v245; // rcx
  char *v246; // r8
  const BYTE *v247; // rbx
  char *v248; // rdx
  unsigned __int64 v249; // rcx
  unsigned __int64 v250; // rcx
  char v251; // cl
  int v252; // r10d
  int v253; // r14d
  int v254; // r15d
  int v255; // ecx
  int v256; // r15d
  __int64 v257; // rbx
  __int64 v258; // rsi
  __int64 v259; // rsi
  __int64 v260; // rsi
  unsigned int v261; // edx
  unsigned int v262; // r14d
  int v263; // r10d
  unsigned __int64 v264; // r9
  int v265; // eax
  __int64 v266; // rdi
  __int64 v267; // r13
  unsigned __int64 v268; // rdx
  _DWORD *v269; // rbx
  _DWORD *v270; // rbp
  const BYTE *v271; // rdx
  char *v272; // r8
  unsigned __int64 v273; // rcx
  char *v274; // r8
  const BYTE *v275; // rbx
  char *v276; // rdx
  unsigned __int64 v277; // rcx
  unsigned __int64 v278; // rcx
  unsigned __int64 v279; // rax
  _DWORD *v280; // r9
  char *v281; // rbx
  unsigned int v282; // eax
  unsigned int v283; // ecx
  int v284; // edx
  int v285; // eax
  unsigned __int64 v286; // rax
  unsigned __int64 v287; // rax
  __int64 v288; // rax
  const BYTE *v289; // rbx
  ZSTD_CCtx *v290; // r12
  const BYTE *v291; // rbx
  char *v292; // rdi
  unsigned __int64 v293; // r8
  char *v294; // rbx
  unsigned __int64 v295; // rcx
  char v296; // cl
  int v297; // r13d
  int v298; // edx
  int v299; // r11d
  int v300; // ecx
  int v301; // r11d
  __int64 v302; // rbp
  unsigned __int64 v303; // rsi
  unsigned __int64 v304; // rdi
  unsigned __int64 v305; // rsi
  unsigned int v306; // ebp
  int v307; // r13d
  unsigned __int64 v308; // rdi
  unsigned int v309; // edx
  unsigned __int64 v310; // rax
  int v311; // r11d
  __int64 v312; // r14
  __int64 v313; // r10
  unsigned __int64 v314; // rbx
  const BYTE *v315; // rbp
  _DWORD *v316; // r9
  const BYTE *v317; // rbx
  char *v318; // r8
  unsigned __int64 v319; // rcx
  char *v320; // r8
  const BYTE *v321; // rbp
  char *v322; // rbx
  unsigned __int64 v323; // rcx
  unsigned __int64 v324; // rcx
  char v325; // cl
  int v326; // r10d
  int v327; // r13d
  int v328; // r15d
  int v329; // ecx
  int v330; // r15d
  __int64 v331; // rbx
  unsigned __int64 v332; // rsi
  unsigned __int64 v333; // rsi
  unsigned __int64 v334; // rsi
  unsigned int v335; // edx
  unsigned int v336; // r13d
  int v337; // r10d
  unsigned __int64 v338; // rbx
  int v339; // r9d
  __int64 v340; // rax
  __int64 v341; // r11
  unsigned __int64 v342; // rbp
  const BYTE *v343; // rdx
  _DWORD *v344; // rdi
  const BYTE *v345; // rdi
  char *v346; // r8
  unsigned __int64 v347; // rcx
  char *v348; // r8
  const BYTE *v349; // rdx
  char *v350; // rbp
  unsigned __int64 v351; // rcx
  unsigned __int64 v352; // rcx
  char v353; // cl
  int v354; // r10d
  int v355; // r11d
  int v356; // r15d
  int v357; // ecx
  int v358; // r15d
  __int64 v359; // rbx
  __int64 v360; // rsi
  __int64 v361; // rsi
  __int64 v362; // rsi
  unsigned int v363; // edx
  unsigned int v364; // ebp
  unsigned int v365; // r11d
  int v366; // r10d
  unsigned __int64 v367; // rbx
  int v368; // r9d
  __int64 v369; // rax
  __int64 v370; // r13
  unsigned __int64 v371; // rdx
  _DWORD *v372; // rbp
  _DWORD *v373; // rdi
  const BYTE *v374; // rdx
  char *v375; // r8
  unsigned __int64 v376; // rcx
  char *v377; // r8
  const BYTE *v378; // rdx
  char *v379; // rbp
  unsigned __int64 v380; // rcx
  unsigned __int64 v381; // rcx
  unsigned int v382; // eax
  unsigned int v383; // edi
  unsigned int v384; // ecx
  int v385; // edx
  int v386; // eax
  int v387; // r15d
  U32 v388; // r14d
  U32 v389; // r8d
  unsigned __int64 v390; // r11
  unsigned __int64 lit; // rdi
  unsigned __int64 v392; // rbp
  unsigned __int64 v393; // rcx
  unsigned __int64 v394; // rbx
  unsigned __int64 v395; // rbx
  unsigned __int64 v396; // rcx
  __int64 v397; // r9
  unsigned __int64 v398; // rsi
  __int64 v399; // rcx
  char *v400; // rax
  __int128 v401; // xmm1
  __int128 v402; // xmm1
  __int128 v403; // xmm1
  unsigned __int64 v404; // rcx
  unsigned __int64 v405; // rcx
  __int64 v406; // rdx
  __int64 v407; // rbx
  __int64 v408; // rcx
  unsigned __int64 v409; // rax
  unsigned __int64 v410; // rcx
  seqDef *sequences; // rsi
  __int64 v412; // rbx
  const BYTE *v413; // rcx
  __int64 v414; // rax
  const BYTE *v415; // rcx
  char *v416; // rbp
  char *v417; // rdx
  unsigned __int64 v418; // r10
  char *v419; // rcx
  unsigned __int64 v420; // r14
  unsigned __int64 v421; // rax
  _DWORD *v422; // rdi
  _DWORD *v423; // rdx
  unsigned __int64 v424; // rax
  char *v425; // r9
  unsigned __int64 v426; // r10
  const BYTE *v427; // rcx
  char *v428; // rdi
  unsigned __int64 v429; // rax
  unsigned __int64 v430; // rdx
  BYTE *v431; // rcx
  BYTE *v432; // rbp
  unsigned __int64 v433; // rbp
  BYTE *v434; // rdi
  unsigned __int64 v435; // rbx
  unsigned __int64 v436; // rcx
  __int64 v437; // rcx
  unsigned __int64 v438; // rsi
  __int128 v439; // xmm1
  __int128 v440; // xmm1
  __int128 v441; // xmm1
  unsigned __int64 v442; // r10
  unsigned __int64 v443; // r10
  __int64 v444; // rax
  __int64 v445; // rbp
  bool v446; // cf
  __int64 v447; // rcx
  unsigned __int64 v448; // rax
  char *v449; // rcx
  unsigned __int64 v450; // r9
  seqDef *v451; // rdx
  int v453; // [rsp+0h] [rbp-160h]
  unsigned int v454; // [rsp+0h] [rbp-160h]
  int v455; // [rsp+0h] [rbp-160h]
  unsigned int v456; // [rsp+0h] [rbp-160h]
  __int64 v457; // [rsp+0h] [rbp-160h]
  char *v458; // [rsp+0h] [rbp-160h]
  char *v459; // [rsp+0h] [rbp-160h]
  const BYTE *v460; // [rsp+8h] [rbp-158h]
  const BYTE *v461; // [rsp+8h] [rbp-158h]
  const BYTE *v462; // [rsp+8h] [rbp-158h]
  const BYTE *v463; // [rsp+8h] [rbp-158h]
  __int64 v464; // [rsp+10h] [rbp-150h]
  U32 *chainTable; // [rsp+10h] [rbp-150h]
  U32 *v466; // [rsp+10h] [rbp-150h]
  U32 *v467; // [rsp+10h] [rbp-150h]
  char *v468; // [rsp+18h] [rbp-148h]
  char *v469; // [rsp+20h] [rbp-140h]
  __int64 v470; // [rsp+28h] [rbp-138h]
  __int64 v471; // [rsp+28h] [rbp-138h]
  const BYTE *v472; // [rsp+28h] [rbp-138h]
  __int64 v473; // [rsp+28h] [rbp-138h]
  __int64 v474; // [rsp+28h] [rbp-138h]
  U32 *v475; // [rsp+30h] [rbp-130h]
  U32 *v476; // [rsp+30h] [rbp-130h]
  U32 *v477; // [rsp+30h] [rbp-130h]
  U32 *v478; // [rsp+30h] [rbp-130h]
  const BYTE *v479; // [rsp+38h] [rbp-128h]
  const BYTE *v480; // [rsp+38h] [rbp-128h]
  char *v481; // [rsp+40h] [rbp-120h]
  _QWORD *v482; // [rsp+48h] [rbp-118h]
  _QWORD *v483; // [rsp+48h] [rbp-118h]
  unsigned __int64 v484; // [rsp+48h] [rbp-118h]
  unsigned __int64 v485; // [rsp+48h] [rbp-118h]
  unsigned int v486; // [rsp+50h] [rbp-110h]
  U32 v487; // [rsp+58h] [rbp-108h]
  unsigned int v488; // [rsp+58h] [rbp-108h]
  char *v489; // [rsp+60h] [rbp-100h]
  __int64 v490; // [rsp+68h] [rbp-F8h]
  const BYTE *v491; // [rsp+68h] [rbp-F8h]
  int v492; // [rsp+68h] [rbp-F8h]
  unsigned int v493; // [rsp+68h] [rbp-F8h]
  int v494; // [rsp+68h] [rbp-F8h]
  unsigned int v495; // [rsp+68h] [rbp-F8h]
  unsigned int v496; // [rsp+68h] [rbp-F8h]
  unsigned int v497; // [rsp+68h] [rbp-F8h]
  unsigned int v498; // [rsp+68h] [rbp-F8h]
  int v499; // [rsp+68h] [rbp-F8h]
  const BYTE *v500; // [rsp+70h] [rbp-F0h]
  __int64 v501; // [rsp+70h] [rbp-F0h]
  U32 v502; // [rsp+70h] [rbp-F0h]
  __int64 v503; // [rsp+70h] [rbp-F0h]
  __int64 v504; // [rsp+70h] [rbp-F0h]
  __int64 v505; // [rsp+70h] [rbp-F0h]
  unsigned int v506; // [rsp+70h] [rbp-F0h]
  __int64 v507; // [rsp+70h] [rbp-F0h]
  __int64 v508; // [rsp+70h] [rbp-F0h]
  U32 v509; // [rsp+78h] [rbp-E8h]
  const BYTE *v510; // [rsp+78h] [rbp-E8h]
  const BYTE *v511; // [rsp+78h] [rbp-E8h]
  const BYTE *v512; // [rsp+78h] [rbp-E8h]
  __int64 v513; // [rsp+78h] [rbp-E8h]
  const BYTE *v514; // [rsp+78h] [rbp-E8h]
  const BYTE *v515; // [rsp+78h] [rbp-E8h]
  const BYTE *v516; // [rsp+78h] [rbp-E8h]
  unsigned int v517; // [rsp+78h] [rbp-E8h]
  char *v518; // [rsp+80h] [rbp-E0h]
  char *v519; // [rsp+88h] [rbp-D8h]
  ZSTD_CCtx *v520; // [rsp+90h] [rbp-D0h]
  const BYTE *v521; // [rsp+98h] [rbp-C8h]
  const BYTE *v522; // [rsp+98h] [rbp-C8h]
  __int64 v523; // [rsp+98h] [rbp-C8h]
  __int64 v524; // [rsp+A0h] [rbp-C0h]
  unsigned int v525; // [rsp+A0h] [rbp-C0h]
  int v526; // [rsp+A0h] [rbp-C0h]
  __int64 v527; // [rsp+A0h] [rbp-C0h]
  __int64 v528; // [rsp+A0h] [rbp-C0h]
  const BYTE *v529; // [rsp+A0h] [rbp-C0h]
  int v530; // [rsp+A8h] [rbp-B8h]
  unsigned int v531; // [rsp+ACh] [rbp-B4h]
  unsigned __int64 v532; // [rsp+B0h] [rbp-B0h]
  unsigned __int64 v533; // [rsp+B0h] [rbp-B0h]
  U32 v534; // [rsp+B8h] [rbp-A8h]
  _DWORD *v535; // [rsp+C0h] [rbp-A0h]
  unsigned __int64 v536; // [rsp+C0h] [rbp-A0h]
  _BYTE *v537; // [rsp+C0h] [rbp-A0h]
  const BYTE *v538; // [rsp+C8h] [rbp-98h]
  const BYTE *v539; // [rsp+D0h] [rbp-90h]
  U32 v540; // [rsp+D8h] [rbp-88h]
  int v541; // [rsp+DCh] [rbp-84h]
  const BYTE *v542; // [rsp+E8h] [rbp-78h]
  const BYTE *v543; // [rsp+F0h] [rbp-70h]
  unsigned int v544; // [rsp+FCh] [rbp-64h]
  const BYTE *v545; // [rsp+100h] [rbp-60h]
  int v546; // [rsp+108h] [rbp-58h]
  unsigned int v547; // [rsp+110h] [rbp-50h]
  unsigned int v548; // [rsp+118h] [rbp-48h]
  const BYTE *v549; // [rsp+128h] [rbp-38h]

  v3 = (char *)src;
  v4 = ctx;
  v5 = (char *)src + srcSize;
  v6 = (char *)src + srcSize - 8;
  base = ctx->base;
  dictBase = ctx->dictBase;
  dictLimit = v4->dictLimit;
  searchLog = v4->appliedParams.cParams.searchLog;
  lowLimit = v4->lowLimit;
  searchLength = v4->appliedParams.cParams.searchLength;
  v534 = v4->seqStore.rep[0];
  v540 = v4->seqStore.rep[1];
  v4->nextToUpdate3 = v4->nextToUpdate;
  v13 = &v3[&base[dictLimit] == (const BYTE *)v3];
  if ( v13 >= v6 )
    goto LABEL_967;
  v539 = &base[dictLimit];
  v531 = searchLog;
  v545 = &dictBase[dictLimit];
  v549 = &dictBase[lowLimit];
  v541 = dictLimit - 1;
  v468 = v5 - 7;
  v519 = v5 - 3;
  v518 = v5 - 1;
  v489 = v5;
  v520 = v4;
  v481 = v6;
  v542 = base;
  v543 = dictBase;
  v486 = dictLimit;
  v530 = 1 << searchLog;
  v547 = lowLimit;
  v548 = searchLength;
  v14 = dictLimit;
  do
  {
    v16 = v13 + 1;
    v482 = v13;
    v17 = (unsigned int)v13 - (v534 + (_DWORD)base) + 1;
    v18 = base;
    if ( (unsigned int)v17 < v14 )
      v18 = dictBase;
    if ( (unsigned int)v17 <= (unsigned int)lowLimit )
      goto LABEL_31;
    v532 = 0;
    if ( (unsigned int)(v541 - v17) < 3 )
      goto LABEL_53;
    v19 = &v18[v17];
    if ( *v16 == *(_DWORD *)v19 )
    {
      v20 = v5;
      if ( (unsigned int)v17 < v486 )
        v20 = (char *)v545;
      v21 = (unsigned __int64)(v13 + 5);
      v22 = (char *)(v19 + 4);
      v23 = (unsigned __int64)v482 + v20 - v22 + 5;
      if ( v23 >= (unsigned __int64)v5 )
        v23 = (unsigned __int64)v5;
      v24 = (unsigned __int64)v22;
      v25 = (_DWORD *)((char *)v482 + 5);
      if ( v23 - 7 <= v21 )
      {
LABEL_21:
        if ( (unsigned __int64)v25 < v23 - 3 && *(_DWORD *)v24 == *v25 )
        {
          ++v25;
          v24 += 4LL;
        }
        if ( (unsigned __int64)v25 < v23 - 1 && *(_WORD *)v24 == *(_WORD *)v25 )
        {
          v25 = (_DWORD *)((char *)v25 + 2);
          v24 += 2LL;
        }
        if ( (unsigned __int64)v25 < v23 && *(_BYTE *)v24 == *(_BYTE *)v25 )
          v25 = (_DWORD *)((char *)v25 + 1);
      }
      else
      {
        v25 = (_DWORD *)((char *)v482 + 5);
        v24 = (unsigned __int64)v22;
        while ( *(_QWORD *)v24 == *(_QWORD *)v25 )
        {
          v25 += 2;
          v24 += 8LL;
          if ( (unsigned __int64)v25 >= v23 - 7 )
            goto LABEL_21;
        }
        _BitScanForward64(&v24, *(_QWORD *)v24 ^ *(_QWORD *)v25);
        v25 = (_DWORD *)((char *)v25 + (v24 >> 3));
      }
      if ( &v22[(_QWORD)v25 - v21] == v20 )
      {
        v28 = (unsigned __int64)v539;
        v29 = (char *)v25;
        if ( v468 <= (char *)v25 )
        {
LABEL_39:
          if ( v29 < v519 && *(_DWORD *)v28 == *(_DWORD *)v29 )
          {
            v29 += 4;
            v28 += 4LL;
          }
          if ( v29 < v518 && *(_WORD *)v28 == *(_WORD *)v29 )
          {
            v29 += 2;
            v28 += 2LL;
          }
          if ( v29 < v5 && *(_BYTE *)v28 == *v29 )
            ++v29;
        }
        else
        {
          v29 = (char *)v25;
          v28 = (unsigned __int64)v539;
          while ( *(_QWORD *)v28 == *(_QWORD *)v29 )
          {
            v29 += 8;
            v28 += 8LL;
            if ( v29 >= v468 )
              goto LABEL_39;
          }
          _BitScanForward64(&v28, *(_QWORD *)v28 ^ *(_QWORD *)v29);
          v29 += v28 >> 3;
        }
        v27 = &v29[-v21];
      }
      else
      {
        v27 = (char *)v25 - v21;
      }
      v26 = v27 + 4;
    }
    else
    {
LABEL_31:
      v26 = 0;
    }
    v532 = (unsigned __int64)v26;
LABEL_53:
    v544 = searchLength - 6;
    v469 = v3;
    v535 = v16;
    if ( searchLength - 6 >= 2 )
    {
      if ( searchLength == 5 )
      {
        chainLog = v4->appliedParams.cParams.chainLog;
        v72 = 1 << chainLog;
        chainTable = v4->chainTable;
        v73 = v4->base;
        v479 = v4->dictBase;
        v471 = v4->dictLimit;
        v74 = v4->lowLimit;
        v75 = 1 << chainLog;
        if ( 1 << chainLog < (unsigned int)((_DWORD)v482 - (_DWORD)v73) )
          v75 = (_DWORD)v482 - (_DWORD)v73;
        v455 = v75;
        hashTable = v4->hashTable;
        v76 = -1 << chainLog;
        nextToUpdate = v4->nextToUpdate;
        v78 = 64 - v4->appliedParams.cParams.hashLog;
        v487 = (_DWORD)v482 - (_DWORD)v73;
        if ( (unsigned int)nextToUpdate < (int)v482 - (int)v73 )
        {
          v79 = ~v76;
          v80 = v4->nextToUpdate;
          if ( (((_BYTE)v487 - (_BYTE)nextToUpdate) & 1) != 0 )
          {
            v81 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v73[nextToUpdate]) >> v78;
            chainTable[v79 & (unsigned int)nextToUpdate] = hashTable[v81];
            hashTable[v81] = nextToUpdate;
            v80 = nextToUpdate + 1;
          }
          if ( v487 != nextToUpdate + 1 )
          {
            do
            {
              v82 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v73[v80]) >> v78;
              chainTable[v79 & (unsigned int)v80] = hashTable[v82];
              hashTable[v82] = v80;
              v83 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v73[v80 + 1]) >> v78;
              chainTable[v79 & (unsigned int)(v80 + 1)] = hashTable[v83];
              hashTable[v83] = v80 + 1;
              v80 += 2;
            }
            while ( v80 != v487 );
          }
        }
        v461 = v73;
        v4->nextToUpdate = v487;
        v69 = v482;
        v501 = *v482;
        if ( v531 != 31 )
        {
          v84 = hashTable[(0xCF1BBCDCBB000000LL * v501) >> v78];
          if ( v84 > v74 )
          {
            v85 = v74;
            v476 = hashTable;
            v510 = &v73[v471];
            v86 = v479;
            v491 = &v479[v471];
            v87 = v455 - v72;
            v88 = v72 - 1;
            v89 = (unsigned __int64)v482 + 4;
            v90 = v471;
            v91 = 3;
            v92 = v530;
            v93 = 99999999;
            v53 = (unsigned __int64)v468;
            v32 = chainTable;
            v456 = v87;
            while ( 1 )
            {
              v94 = v84;
              if ( v84 >= v90 )
              {
                v99 = &v461[v84];
                v100 = (char *)v482;
                if ( v99[v91] == *((_BYTE *)v482 + v91) )
                {
                  if ( v53 <= (unsigned __int64)v482 )
                  {
LABEL_163:
                    if ( v100 < v519 && *(_DWORD *)v99 == *(_DWORD *)v100 )
                    {
                      v100 += 4;
                      v99 += 4;
                    }
                    if ( v100 < v518 && *(_WORD *)v99 == *(_WORD *)v100 )
                    {
                      v100 += 2;
                      v99 += 2;
                    }
                    v87 = v456;
                    if ( v100 < v489 )
                    {
                      if ( *v99 == *v100 )
                        ++v100;
                      v53 = (unsigned __int64)v468;
                    }
                    v61 = v100 - (char *)v482;
                    if ( v61 > v91 )
                      goto LABEL_197;
                  }
                  else
                  {
                    while ( *(_QWORD *)v99 == *(_QWORD *)v100 )
                    {
                      v100 += 8;
                      v99 += 8;
                      if ( (unsigned __int64)v100 >= v53 )
                        goto LABEL_163;
                    }
                    _BitScanForward64(&v105, *(_QWORD *)v99 ^ *(_QWORD *)v100);
                    v61 = &v100[v105 >> 3] - (char *)v482;
                    v87 = v456;
                    if ( v61 > v91 )
                    {
LABEL_197:
                      v93 = v487 + 2 - v94;
                      if ( (char *)v482 + v61 == v489 )
                        goto LABEL_275;
                      v91 = v61;
                    }
                  }
                }
              }
              else if ( *(_DWORD *)&v86[v84] == (_DWORD)v501 )
              {
                v95 = (__int64)&v86[v84 + 4];
                v96 = (unsigned __int64)&v491[v89 - v95];
                if ( v96 >= (unsigned __int64)v489 )
                  v96 = (unsigned __int64)v489;
                v97 = (_DWORD *)v95;
                v98 = (_DWORD *)v482 + 1;
                if ( v96 - 7 <= v89 )
                {
LABEL_149:
                  if ( (unsigned __int64)v98 < v96 - 3 && *v97 == *v98 )
                  {
                    ++v98;
                    ++v97;
                  }
                  v32 = chainTable;
                  v90 = v471;
                  if ( (unsigned __int64)v98 < v96 - 1 && *(_WORD *)v97 == *(_WORD *)v98 )
                  {
                    v98 = (_DWORD *)((char *)v98 + 2);
                    v97 = (_DWORD *)((char *)v97 + 2);
                  }
                  if ( (unsigned __int64)v98 < v96 && *(_BYTE *)v97 == *(_BYTE *)v98 )
                    v98 = (_DWORD *)((char *)v98 + 1);
                }
                else
                {
                  v98 = (_DWORD *)v482 + 1;
                  v97 = (_DWORD *)v95;
                  while ( *(_QWORD *)v97 == *(_QWORD *)v98 )
                  {
                    v98 += 2;
                    v97 += 2;
                    if ( (unsigned __int64)v98 >= v96 - 7 )
                      goto LABEL_149;
                  }
                  _BitScanForward64(&v101, *(_QWORD *)v97 ^ *(_QWORD *)v98);
                  v98 = (_DWORD *)((char *)v98 + (v101 >> 3));
                  v32 = chainTable;
                  v90 = v471;
                }
                v102 = (char *)v98 - v89;
                if ( (const BYTE *)((char *)v98 + v95 - v89) == v491 )
                {
                  v103 = v510;
                  v104 = (char *)v98;
                  if ( v53 <= (unsigned __int64)v98 )
                  {
LABEL_182:
                    if ( v104 < v519 && *(_DWORD *)v103 == *(_DWORD *)v104 )
                    {
                      v104 += 4;
                      v103 += 4;
                    }
                    v86 = v479;
                    if ( v104 < v518 && *(_WORD *)v103 == *(_WORD *)v104 )
                    {
                      v104 += 2;
                      v103 += 2;
                    }
                    if ( v104 < v489 )
                    {
                      if ( *v103 == *v104 )
                        ++v104;
                      v53 = (unsigned __int64)v468;
                    }
                  }
                  else
                  {
                    v104 = (char *)v98;
                    v103 = v510;
                    while ( *(_QWORD *)v103 == *(_QWORD *)v104 )
                    {
                      v104 += 8;
                      v103 += 8;
                      if ( (unsigned __int64)v104 >= v53 )
                        goto LABEL_182;
                    }
                    _BitScanForward64(&v106, *(_QWORD *)v103 ^ *(_QWORD *)v104);
                    v104 += v106 >> 3;
                    v86 = v479;
                  }
                  v102 = &v104[-v89];
                  v32 = chainTable;
                  v90 = v471;
                }
                else
                {
                  v86 = v479;
                }
                v87 = v456;
                v61 = (unsigned __int64)(v102 + 4);
                if ( v61 > v91 )
                  goto LABEL_197;
              }
              if ( v94 > v87 && v92 >= 2 )
              {
                --v92;
                v84 = v32[v88 & v94];
                if ( v84 > v85 )
                  continue;
              }
              goto LABEL_274;
            }
          }
        }
LABEL_276:
        v70 = 99999999;
        v61 = 3;
        v68 = (unsigned __int64)v481;
        v53 = (unsigned __int64)v468;
        v3 = v469;
        v32 = chainTable;
        v33 = v461;
        goto LABEL_277;
      }
      v107 = v4->appliedParams.cParams.chainLog;
      v108 = 1 << v107;
      chainTable = v4->chainTable;
      v109 = v4->base;
      v479 = v4->dictBase;
      v457 = v4->dictLimit;
      v502 = v4->lowLimit;
      v110 = 1 << v107;
      if ( 1 << v107 < (unsigned int)((_DWORD)v482 - (_DWORD)v109) )
        v110 = (_DWORD)v482 - (_DWORD)v109;
      hashTable = v4->hashTable;
      v111 = -1 << v107;
      v112 = v4->nextToUpdate;
      v113 = 32 - v4->appliedParams.cParams.hashLog;
      v487 = (_DWORD)v482 - (_DWORD)v109;
      if ( (unsigned int)v112 < (int)v482 - (int)v109 )
      {
        v114 = ~v111;
        v115 = v4->nextToUpdate;
        if ( (((_BYTE)v487 - (_BYTE)v112) & 1) != 0 )
        {
          v116 = (unsigned int)(-1640531535 * *(_DWORD *)&v109[v112]) >> v113;
          chainTable[v114 & (unsigned int)v112] = hashTable[v116];
          hashTable[v116] = v112;
          v115 = v112 + 1;
        }
        if ( v487 != v112 + 1 )
        {
          do
          {
            v117 = (unsigned int)(-1640531535 * *(_DWORD *)&v109[v115]) >> v113;
            chainTable[v114 & (unsigned int)v115] = hashTable[v117];
            hashTable[v117] = v115;
            v118 = (unsigned int)(-1640531535 * *(_DWORD *)&v109[v115 + 1]) >> v113;
            chainTable[v114 & (unsigned int)(v115 + 1)] = hashTable[v118];
            hashTable[v118] = v115 + 1;
            v115 += 2;
          }
          while ( v115 != v487 );
        }
      }
      v461 = v109;
      v4->nextToUpdate = v487;
      v69 = v482;
      v492 = *(_DWORD *)v482;
      if ( v531 == 31 )
        goto LABEL_276;
      v119 = hashTable[(unsigned int)(-1640531535 * v492) >> v113];
      if ( v119 <= v502 )
        goto LABEL_276;
      v476 = hashTable;
      v511 = &v109[v457];
      v120 = v479;
      v472 = &v479[v457];
      v121 = v110 - v108;
      v122 = v108 - 1;
      v123 = (unsigned __int64)v482 + 4;
      v91 = 3;
      v124 = v530;
      v93 = 99999999;
      v53 = (unsigned __int64)v468;
      v32 = chainTable;
      v125 = v502;
      while ( 1 )
      {
        v126 = v119;
        if ( v119 >= (unsigned int)v457 )
        {
          v131 = &v461[v119];
          v132 = (char *)v482;
          if ( v131[v91] == *((_BYTE *)v482 + v91) )
          {
            if ( v468 <= (char *)v482 )
            {
LABEL_236:
              if ( v132 < v519 && *(_DWORD *)v131 == *(_DWORD *)v132 )
              {
                v132 += 4;
                v131 += 4;
              }
              if ( v132 < v518 && *(_WORD *)v131 == *(_WORD *)v132 )
              {
                v132 += 2;
                v131 += 2;
              }
              if ( v132 < v489 && *v131 == *v132 )
                ++v132;
            }
            else
            {
              while ( *(_QWORD *)v131 == *(_QWORD *)v132 )
              {
                v132 += 8;
                v131 += 8;
                if ( v132 >= v468 )
                  goto LABEL_236;
              }
              _BitScanForward64(&v137, *(_QWORD *)v131 ^ *(_QWORD *)v132);
              v132 += v137 >> 3;
            }
            v61 = v132 - (char *)v482;
            if ( v61 > v91 )
            {
LABEL_269:
              v93 = v487 + 2 - v126;
              if ( (char *)v482 + v61 == v489 )
                goto LABEL_275;
              v91 = v61;
            }
          }
        }
        else if ( *(_DWORD *)&v120[v119] == v492 )
        {
          v127 = (__int64)&v120[v119 + 4];
          v128 = (unsigned __int64)&v472[v123 - v127];
          if ( v128 >= (unsigned __int64)v489 )
            v128 = (unsigned __int64)v489;
          v129 = (_DWORD *)v127;
          v130 = (_DWORD *)v482 + 1;
          if ( v128 - 7 <= v123 )
          {
LABEL_222:
            if ( (unsigned __int64)v130 < v128 - 3 && *v129 == *v130 )
            {
              ++v130;
              ++v129;
            }
            if ( (unsigned __int64)v130 < v128 - 1 && *(_WORD *)v129 == *(_WORD *)v130 )
            {
              v130 = (_DWORD *)((char *)v130 + 2);
              v129 = (_DWORD *)((char *)v129 + 2);
            }
            if ( (unsigned __int64)v130 < v128 && *(_BYTE *)v129 == *(_BYTE *)v130 )
              v130 = (_DWORD *)((char *)v130 + 1);
          }
          else
          {
            v130 = (_DWORD *)v482 + 1;
            v129 = (_DWORD *)v127;
            while ( *(_QWORD *)v129 == *(_QWORD *)v130 )
            {
              v130 += 2;
              v129 += 2;
              if ( (unsigned __int64)v130 >= v128 - 7 )
                goto LABEL_222;
            }
            _BitScanForward64(&v133, *(_QWORD *)v129 ^ *(_QWORD *)v130);
            v130 = (_DWORD *)((char *)v130 + (v133 >> 3));
          }
          v32 = chainTable;
          v125 = v502;
          v134 = (char *)v130 - v123;
          if ( (const BYTE *)((char *)v130 + v127 - v123) == v472 )
          {
            v135 = v511;
            v136 = (char *)v130;
            if ( v468 <= (char *)v130 )
            {
LABEL_253:
              if ( v136 < v519 && *(_DWORD *)v135 == *(_DWORD *)v136 )
              {
                v136 += 4;
                v135 += 4;
              }
              v120 = v479;
              if ( v136 < v518 && *(_WORD *)v135 == *(_WORD *)v136 )
              {
                v136 += 2;
                v135 += 2;
              }
              if ( v136 < v489 && *v135 == *v136 )
                ++v136;
            }
            else
            {
              v136 = (char *)v130;
              v135 = v511;
              while ( *(_QWORD *)v135 == *(_QWORD *)v136 )
              {
                v136 += 8;
                v135 += 8;
                if ( v136 >= v468 )
                  goto LABEL_253;
              }
              _BitScanForward64(&v138, *(_QWORD *)v135 ^ *(_QWORD *)v136);
              v136 += v138 >> 3;
              v120 = v479;
            }
            v134 = &v136[-v123];
            v32 = chainTable;
            v125 = v502;
          }
          else
          {
            v120 = v479;
          }
          v61 = (unsigned __int64)(v134 + 4);
          if ( v61 > v91 )
            goto LABEL_269;
        }
        if ( v126 > v121 && v124 >= 2 )
        {
          --v124;
          v119 = v32[v122 & v126];
          if ( v119 > v125 )
            continue;
        }
LABEL_274:
        v61 = v91;
LABEL_275:
        v4 = v520;
        v68 = (unsigned __int64)v481;
        v3 = v469;
        v69 = v482;
        v33 = v461;
        hashTable = v476;
        v70 = v93;
        goto LABEL_277;
      }
    }
    v30 = v4->appliedParams.cParams.chainLog;
    v31 = 1 << v30;
    v32 = v4->chainTable;
    v33 = v4->base;
    v479 = v4->dictBase;
    v490 = v4->dictLimit;
    v509 = v4->lowLimit;
    v34 = 1 << v30;
    if ( 1 << v30 < (unsigned int)((_DWORD)v482 - (_DWORD)v33) )
      v34 = (_DWORD)v482 - (_DWORD)v33;
    v453 = v34;
    hashTable = v4->hashTable;
    v36 = -1 << v30;
    v37 = v4->nextToUpdate;
    v38 = 64 - v4->appliedParams.cParams.hashLog;
    v487 = (_DWORD)v482 - (_DWORD)v33;
    v39 = v4->chainTable;
    if ( (unsigned int)v37 < (int)v482 - (int)v33 )
    {
      v40 = ~v36;
      v41 = v4->nextToUpdate;
      if ( (((_BYTE)v487 - (_BYTE)v37) & 1) != 0 )
      {
        v42 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v37]) >> v38;
        v32[v40 & (unsigned int)v37] = hashTable[v42];
        hashTable[v42] = v37;
        v41 = v37 + 1;
      }
      if ( v487 != v37 + 1 )
      {
        do
        {
          v43 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v41]) >> v38;
          v39[v40 & (unsigned int)v41] = hashTable[v43];
          hashTable[v43] = v41;
          v44 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v41 + 1]) >> v38;
          v39[v40 & (unsigned int)(v41 + 1)] = hashTable[v44];
          v32 = v39;
          hashTable[v44] = v41 + 1;
          v41 += 2;
        }
        while ( v41 != v487 );
      }
    }
    v460 = v33;
    v4->nextToUpdate = v487;
    v464 = *v482;
    if ( v531 == 31 || (v45 = hashTable[(0xCF1BBCDCBF9B0000LL * v464) >> v38], v45 <= v509) )
    {
      v70 = 99999999;
      v61 = 3;
      v68 = (unsigned __int64)v481;
      v53 = (unsigned __int64)v468;
      v3 = v469;
      v69 = v482;
      goto LABEL_277;
    }
    v475 = hashTable;
    v46 = v490;
    v521 = &v33[v490];
    v47 = v479;
    v500 = &v479[v490];
    v48 = v453 - v31;
    v49 = v31 - 1;
    v50 = (unsigned __int64)v482 + 4;
    v51 = 3;
    v52 = v530;
    v470 = 99999999;
    v53 = (unsigned __int64)v468;
    v454 = v48;
    do
    {
      v54 = v45;
      if ( v45 < v46 )
      {
        if ( *(_DWORD *)&v47[v45] != (_DWORD)v464 )
          goto LABEL_125;
        v55 = (__int64)&v47[v45 + 4];
        v56 = (unsigned __int64)&v500[v50 - v55];
        if ( v56 >= (unsigned __int64)v489 )
          v56 = (unsigned __int64)v489;
        v57 = (_DWORD *)v55;
        v58 = (_DWORD *)v482 + 1;
        if ( v56 - 7 <= v50 )
        {
LABEL_72:
          if ( (unsigned __int64)v58 >= v56 - 3 )
          {
            v32 = v39;
            v46 = v490;
          }
          else
          {
            v32 = v39;
            v46 = v490;
            if ( *v57 == *v58 )
            {
              ++v58;
              ++v57;
            }
          }
          if ( (unsigned __int64)v58 < v56 - 1 && *(_WORD *)v57 == *(_WORD *)v58 )
          {
            v58 = (_DWORD *)((char *)v58 + 2);
            v57 = (_DWORD *)((char *)v57 + 2);
          }
          if ( (unsigned __int64)v58 < v56 && *(_BYTE *)v57 == *(_BYTE *)v58 )
            v58 = (_DWORD *)((char *)v58 + 1);
        }
        else
        {
          v58 = (_DWORD *)v482 + 1;
          v57 = (_DWORD *)v55;
          while ( *(_QWORD *)v57 == *(_QWORD *)v58 )
          {
            v58 += 2;
            v57 += 2;
            if ( (unsigned __int64)v58 >= v56 - 7 )
              goto LABEL_72;
          }
          _BitScanForward64(&v62, *(_QWORD *)v57 ^ *(_QWORD *)v58);
          v58 = (_DWORD *)((char *)v58 + (v62 >> 3));
          v32 = v39;
          v46 = v490;
        }
        v63 = (char *)v58 - v50;
        if ( (const BYTE *)((char *)v58 + v55 - v50) == v500 )
        {
          v64 = v521;
          v65 = (char *)v58;
          v47 = v479;
          if ( v53 <= (unsigned __int64)v58 )
          {
LABEL_108:
            if ( v65 < v519 && *(_DWORD *)v64 == *(_DWORD *)v65 )
            {
              v65 += 4;
              v64 += 4;
            }
            if ( v65 < v518 && *(_WORD *)v64 == *(_WORD *)v65 )
            {
              v65 += 2;
              v64 += 2;
            }
            if ( v65 < v489 )
            {
              if ( *v64 == *v65 )
                ++v65;
              v53 = (unsigned __int64)v468;
            }
          }
          else
          {
            v65 = (char *)v58;
            v64 = v521;
            while ( *(_QWORD *)v64 == *(_QWORD *)v65 )
            {
              v65 += 8;
              v64 += 8;
              if ( (unsigned __int64)v65 >= v53 )
                goto LABEL_108;
            }
            _BitScanForward64(&v67, *(_QWORD *)v64 ^ *(_QWORD *)v65);
            v65 += v67 >> 3;
          }
          v32 = v39;
          v46 = v490;
          v63 = &v65[-v50];
        }
        else
        {
          v47 = v479;
        }
        v61 = (unsigned __int64)(v63 + 4);
        goto LABEL_122;
      }
      v59 = &v460[v45];
      v60 = (char *)v482;
      if ( v59[v51] != *((_BYTE *)v482 + v51) )
        goto LABEL_125;
      if ( v53 > (unsigned __int64)v482 )
      {
        while ( *(_QWORD *)v59 == *(_QWORD *)v60 )
        {
          v60 += 8;
          v59 += 8;
          if ( (unsigned __int64)v60 >= v53 )
            goto LABEL_79;
        }
        _BitScanForward64(&v66, *(_QWORD *)v59 ^ *(_QWORD *)v60);
        v61 = &v60[v66 >> 3] - (char *)v482;
LABEL_122:
        v48 = v454;
        if ( v61 <= v51 )
          goto LABEL_125;
        goto LABEL_123;
      }
LABEL_79:
      if ( v60 < v519 && *(_DWORD *)v59 == *(_DWORD *)v60 )
      {
        v60 += 4;
        v59 += 4;
      }
      if ( v60 >= v518 )
      {
        v48 = v454;
      }
      else
      {
        v48 = v454;
        if ( *(_WORD *)v59 == *(_WORD *)v60 )
        {
          v60 += 2;
          v59 += 2;
          if ( v60 >= v489 )
            goto LABEL_99;
          goto LABEL_96;
        }
      }
      if ( v60 >= v489 )
        goto LABEL_99;
LABEL_96:
      if ( *v59 == *v60 )
        ++v60;
      v53 = (unsigned __int64)v468;
LABEL_99:
      v61 = v60 - (char *)v482;
      if ( v61 <= v51 )
        goto LABEL_125;
LABEL_123:
      v470 = v487 + 2 - v54;
      if ( (char *)v482 + v61 == v489 )
        goto LABEL_129;
      v51 = v61;
LABEL_125:
      if ( v54 <= v48 )
        break;
      if ( v52 < 2 )
        break;
      --v52;
      v45 = v32[v49 & v54];
    }
    while ( v45 > v509 );
    v61 = v51;
LABEL_129:
    v4 = v520;
    v68 = (unsigned __int64)v481;
    v3 = v469;
    v69 = v482;
    v33 = v460;
    hashTable = v475;
    v70 = v470;
LABEL_277:
    v139 = v532;
    v140 = v535;
    if ( v61 <= v532 )
    {
      v70 = 0;
    }
    else
    {
      v140 = v69;
      v139 = v61;
    }
    if ( v139 <= 3 )
    {
      v141 = (unsigned __int64)v69 + (((char *)v69 - v3) >> 8) + 1;
      v142 = v540;
      goto LABEL_966;
    }
    v533 = v139;
    v536 = (unsigned __int64)v140;
    if ( (unsigned __int64)v69 >= v68 )
    {
      v143 = v70;
      v15 = v486;
      goto LABEL_285;
    }
    v546 = (_DWORD)v69 - (_DWORD)v542;
    v143 = v70;
    v15 = v486;
    while ( 2 )
    {
      v466 = v32;
      v160 = (_DWORD *)((char *)v69 + 1);
      v483 = v69;
      v458 = (char *)v69 + 1;
      if ( !v143 )
      {
        v473 = 0;
        v183 = v520;
        v184 = v487;
        goto LABEL_382;
      }
      v473 = v143;
      v181 = v546 + 1 - v534;
      v182 = v542;
      if ( (unsigned int)v181 < v15 )
        v182 = v543;
      v183 = v520;
      v184 = v487;
      if ( (unsigned int)v181 > v547 && (unsigned int)(v541 - v181) >= 3 )
      {
        v185 = &v182[v181];
        if ( *v160 == *(_DWORD *)v185 )
        {
          v186 = v489;
          if ( (unsigned int)v181 < v15 )
            v186 = (char *)v545;
          v187 = (unsigned __int64)v69 + 5;
          v188 = (char *)(v185 + 4);
          v189 = (unsigned __int64)v69 + v186 - v188 + 5;
          if ( v189 >= (unsigned __int64)v489 )
            v189 = (unsigned __int64)v489;
          v190 = v188;
          v158 = (_DWORD *)((char *)v69 + 5);
          if ( v189 - 7 <= v187 )
          {
LABEL_371:
            if ( (unsigned __int64)v158 < v189 - 3 && *v190 == *v158 )
            {
              ++v158;
              ++v190;
            }
            if ( (unsigned __int64)v158 < v189 - 1 && *(_WORD *)v190 == *(_WORD *)v158 )
            {
              v158 = (_DWORD *)((char *)v158 + 2);
              v190 = (_DWORD *)((char *)v190 + 2);
            }
            v53 = (unsigned __int64)v468;
            if ( (unsigned __int64)v158 < v189 && *(_BYTE *)v190 == *(_BYTE *)v158 )
              v158 = (_DWORD *)((char *)v158 + 1);
          }
          else
          {
            v158 = (_DWORD *)((char *)v69 + 5);
            v190 = v188;
            while ( *(_QWORD *)v190 == *(_QWORD *)v158 )
            {
              v158 += 2;
              v190 += 2;
              if ( (unsigned __int64)v158 >= v189 - 7 )
                goto LABEL_371;
            }
            _BitScanForward64(&v157, *(_QWORD *)v190 ^ *(_QWORD *)v158);
            v158 = (_DWORD *)((char *)v158 + (v157 >> 3));
          }
          v159 = (unsigned __int64)v158 - v187;
          if ( &v188[(_QWORD)v158 - v187] == v186 )
          {
            v161 = v539;
            v162 = (char *)v158;
            if ( v53 <= (unsigned __int64)v158 )
            {
LABEL_313:
              if ( v162 < v519 && *(_DWORD *)v161 == *(_DWORD *)v162 )
              {
                v162 += 4;
                v161 += 4;
              }
              v160 = (_DWORD *)((char *)v69 + 1);
              if ( v162 < v518 && *(_WORD *)v161 == *(_WORD *)v162 )
              {
                v162 += 2;
                v161 += 2;
              }
              if ( v162 < v489 && *v161 == *v162 )
                ++v162;
            }
            else
            {
              v162 = (char *)v158;
              v161 = v539;
              while ( *(_QWORD *)v161 == *(_QWORD *)v162 )
              {
                v162 += 8;
                v161 += 8;
                if ( (unsigned __int64)v162 >= v53 )
                  goto LABEL_313;
              }
              _BitScanForward64(&v168, *(_QWORD *)v161 ^ *(_QWORD *)v162);
              v162 += v168 >> 3;
              v160 = (_DWORD *)((char *)v69 + 1);
            }
            v159 = (unsigned __int64)&v162[-v187];
            if ( (unsigned __int64)&v162[-v187] <= 0xFFFFFFFFFFFFFFFBLL )
              goto LABEL_343;
          }
          else
          {
            v160 = (_DWORD *)((char *)v69 + 1);
            if ( v159 > 0xFFFFFFFFFFFFFFFBLL )
              goto LABEL_382;
LABEL_343:
            v169 = v159 + 4;
            v170 = v473;
            _BitScanReverse(&v171, v473 + 1);
            v172 = v533;
            v173 = 3 * v533 + 1 - v171;
            v174 = (_DWORD *)v536;
            if ( 3 * (int)v169 > v173 )
              v174 = v160;
            v536 = (unsigned __int64)v174;
            if ( 3 * (int)v169 > v173 )
              v170 = 0;
            v473 = v170;
            if ( 3 * (int)v169 > v173 )
              v172 = v169;
            v533 = v172;
          }
        }
      }
LABEL_382:
      v462 = v33;
      v477 = hashTable;
      if ( v544 < 2 )
      {
        v191 = v183->appliedParams.cParams.chainLog;
        v192 = 1 << v191;
        v503 = v183->dictLimit;
        v493 = v183->lowLimit;
        v193 = (_DWORD)v160 - (_DWORD)v33;
        v194 = 1 << v191;
        if ( 1 << v191 < v193 )
          v194 = v193;
        v195 = -1 << v191;
        v196 = 64 - v183->appliedParams.cParams.hashLog;
        v487 = v193;
        if ( v184 < v193 )
        {
          v197 = ~v195;
          v198 = v184;
          if ( (((_BYTE)v193 - (_BYTE)v184) & 1) != 0 )
          {
            v199 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v184]) >> v196;
            v466[v197 & v184] = v477[v199];
            v477[v199] = v184;
            v198 = v184 + 1LL;
          }
          if ( v193 != v184 + 1LL )
          {
            do
            {
              v200 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v198]) >> v196;
              v466[v197 & (unsigned int)v198] = v477[v200];
              v477[v200] = v198;
              v201 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v33[v198 + 1]) >> v196;
              v466[v197 & (unsigned int)(v198 + 1)] = v477[v201];
              v477[v201] = v198 + 1;
              v198 += 2;
            }
            while ( v198 != v193 );
          }
        }
        v165 = v193;
        v183->nextToUpdate = v193;
        v524 = *(_QWORD *)v458;
        if ( v531 == 31 )
        {
          v286 = (unsigned __int64)v481;
          v15 = v486;
          v3 = v469;
          v32 = v466;
          v203 = v33;
          v204 = v479;
        }
        else
        {
          v202 = v477[(0xCF1BBCDCBF9B0000LL * v524) >> v196];
          v53 = (unsigned __int64)v468;
          v32 = v466;
          v203 = v33;
          v204 = v479;
          if ( v202 > v493 )
          {
            v512 = &v479[v503];
            v205 = v194 - v192;
            v206 = v192 - 1;
            v207 = (unsigned __int64)v483 + 5;
            v208 = 3;
            v209 = v530;
            v210 = 99999999;
            while ( 1 )
            {
              v211 = v202;
              if ( v202 >= (unsigned int)v503 )
              {
                v216 = &v203[v202];
                v217 = v458;
                if ( v216[v208] == v458[v208] )
                {
                  if ( v53 <= (unsigned __int64)v458 )
                  {
LABEL_415:
                    if ( v217 < v519 && *(_DWORD *)v216 == *(_DWORD *)v217 )
                    {
                      v217 += 4;
                      v216 += 4;
                    }
                    if ( v217 < v518 && *(_WORD *)v216 == *(_WORD *)v217 )
                    {
                      v217 += 2;
                      v216 += 2;
                    }
                    if ( v217 < v489 && *v216 == *v217 )
                      ++v217;
                  }
                  else
                  {
                    while ( *(_QWORD *)v216 == *(_QWORD *)v217 )
                    {
                      v217 += 8;
                      v216 += 8;
                      if ( (unsigned __int64)v217 >= v53 )
                        goto LABEL_415;
                    }
                    _BitScanForward64(&v221, *(_QWORD *)v216 ^ *(_QWORD *)v217);
                    v217 += v221 >> 3;
                  }
                  v222 = v217 - v458;
                  if ( v222 > v208 )
                  {
LABEL_448:
                    v210 = v487 + 2 - v211;
                    if ( &v458[v222] == v489 )
                      goto LABEL_597;
                    v208 = v222;
                  }
                }
              }
              else if ( *(_DWORD *)&v204[v202] == (_DWORD)v524 )
              {
                v212 = (__int64)&v204[v202 + 4];
                v213 = (unsigned __int64)&v512[v207 - v212];
                if ( v213 >= (unsigned __int64)v489 )
                  v213 = (unsigned __int64)v489;
                v214 = v212;
                v215 = (_DWORD *)((char *)v483 + 5);
                if ( v213 - 7 <= v207 )
                {
LABEL_401:
                  if ( (unsigned __int64)v215 < v213 - 3 && *(_DWORD *)v214 == *v215 )
                  {
                    ++v215;
                    v214 += 4LL;
                  }
                  v53 = (unsigned __int64)v468;
                  if ( (unsigned __int64)v215 < v213 - 1 && *(_WORD *)v214 == *(_WORD *)v215 )
                  {
                    v215 = (_DWORD *)((char *)v215 + 2);
                    v214 += 2LL;
                  }
                  if ( (unsigned __int64)v215 < v213 && *(_BYTE *)v214 == *(_BYTE *)v215 )
                    v215 = (_DWORD *)((char *)v215 + 1);
                }
                else
                {
                  v215 = (_DWORD *)((char *)v483 + 5);
                  v214 = v212;
                  while ( *(_QWORD *)v214 == *(_QWORD *)v215 )
                  {
                    v215 += 2;
                    v214 += 8LL;
                    if ( (unsigned __int64)v215 >= v213 - 7 )
                      goto LABEL_401;
                  }
                  _BitScanForward64(&v214, *(_QWORD *)v214 ^ *(_QWORD *)v215);
                  v215 = (_DWORD *)((char *)v215 + (v214 >> 3));
                  v53 = (unsigned __int64)v468;
                }
                v218 = (char *)v215 - v207;
                if ( (const BYTE *)((char *)v215 + v212 - v207) == v512 )
                {
                  v219 = (unsigned __int64)&v462[v503];
                  v220 = (char *)v215;
                  if ( v53 <= (unsigned __int64)v215 )
                  {
LABEL_432:
                    if ( v220 < v519 && *(_DWORD *)v219 == *(_DWORD *)v220 )
                    {
                      v220 += 4;
                      v219 += 4LL;
                    }
                    v204 = v479;
                    if ( v220 < v518 && *(_WORD *)v219 == *(_WORD *)v220 )
                    {
                      v220 += 2;
                      v219 += 2LL;
                    }
                    if ( v220 < v489 && *(_BYTE *)v219 == *v220 )
                      ++v220;
                  }
                  else
                  {
                    v220 = (char *)v215;
                    v219 = (unsigned __int64)&v462[v503];
                    while ( *(_QWORD *)v219 == *(_QWORD *)v220 )
                    {
                      v220 += 8;
                      v219 += 8LL;
                      if ( (unsigned __int64)v220 >= v53 )
                        goto LABEL_432;
                    }
                    _BitScanForward64(&v219, *(_QWORD *)v219 ^ *(_QWORD *)v220);
                    v220 += v219 >> 3;
                    v204 = v479;
                  }
                  v218 = &v220[-v207];
                  v32 = v466;
                }
                else
                {
                  v32 = v466;
                  v204 = v479;
                }
                v203 = v462;
                v222 = (unsigned __int64)(v218 + 4);
                if ( v222 > v208 )
                  goto LABEL_448;
              }
              if ( v211 > v205 && v209 >= 2 )
              {
                --v209;
                v202 = v32[v206 & v211];
                if ( v202 > v493 )
                  continue;
              }
              goto LABEL_596;
            }
          }
          v286 = (unsigned __int64)v481;
          v15 = v486;
          v3 = v469;
        }
        hashTable = v477;
        v143 = v473;
        if ( (unsigned __int64)v458 >= v286 )
          break;
        goto LABEL_610;
      }
      if ( v548 == 5 )
      {
        v223 = v183->appliedParams.cParams.chainLog;
        v224 = 1 << v223;
        v504 = v183->dictLimit;
        v525 = v183->lowLimit;
        v225 = (_DWORD)v160 - (_DWORD)v33;
        v226 = 1 << v223;
        if ( 1 << v223 < (unsigned int)((_DWORD)v160 - (_DWORD)v33) )
          v226 = (_DWORD)v160 - (_DWORD)v33;
        v494 = v226;
        v227 = -1 << v223;
        v228 = 64 - v183->appliedParams.cParams.hashLog;
        v487 = v225;
        if ( v184 < v225 )
        {
          v229 = ~v227;
          v230 = v184;
          if ( (((_BYTE)v225 - (_BYTE)v184) & 1) != 0 )
          {
            v231 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v462[v184]) >> v228;
            v32[v229 & v184] = hashTable[v231];
            hashTable[v231] = v184;
            v230 = v184 + 1LL;
          }
          if ( v225 != v184 + 1LL )
          {
            do
            {
              v232 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v462[v230]) >> v228;
              v32[v229 & (unsigned int)v230] = hashTable[v232];
              hashTable[v232] = v230;
              v233 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v462[v230 + 1]) >> v228;
              v32[v229 & (unsigned int)(v230 + 1)] = hashTable[v233];
              hashTable[v233] = v230 + 1;
              v230 += 2;
            }
            while ( v230 != v225 );
          }
        }
        v165 = v225;
        v183->nextToUpdate = v225;
        v513 = *(_QWORD *)v160;
        if ( v531 == 31 )
        {
LABEL_607:
          v287 = (unsigned __int64)v481;
          v15 = v486;
          v3 = v469;
          v32 = v466;
          v203 = v462;
          v204 = v479;
        }
        else
        {
          v234 = hashTable[(0xCF1BBCDCBB000000LL * v513) >> v228];
          v53 = (unsigned __int64)v468;
          v203 = v462;
          v204 = v479;
          if ( v234 > v525 )
          {
            v522 = &v479[v504];
            v495 = v494 - v224;
            v235 = v224 - 1;
            v236 = (unsigned __int64)v483 + 5;
            v208 = 3;
            v237 = v530;
            v210 = 99999999;
            while ( 1 )
            {
              v238 = v234;
              if ( v234 >= (unsigned int)v504 )
              {
                v243 = &v203[v234];
                v244 = v458;
                if ( v203[v238 + v208] == v458[v208] )
                {
                  if ( v53 <= (unsigned __int64)v458 )
                  {
LABEL_487:
                    if ( v244 < v519 && *(_DWORD *)v243 == *(_DWORD *)v244 )
                    {
                      v244 += 4;
                      v243 += 4;
                    }
                    if ( v244 < v518 && *(_WORD *)v243 == *(_WORD *)v244 )
                    {
                      v244 += 2;
                      v243 += 2;
                    }
                    if ( v244 < v489 && *v243 == *v244 )
                      ++v244;
                  }
                  else
                  {
                    while ( *(_QWORD *)v243 == *(_QWORD *)v244 )
                    {
                      v244 += 8;
                      v243 += 8;
                      if ( (unsigned __int64)v244 >= v53 )
                        goto LABEL_487;
                    }
                    _BitScanForward64(&v249, *(_QWORD *)v243 ^ *(_QWORD *)v244);
                    v244 += v249 >> 3;
                  }
                  v222 = v244 - v458;
                  if ( v222 > v208 )
                  {
LABEL_520:
                    v210 = v487 + 2 - (unsigned int)v238;
                    if ( &v458[v222] == v489 )
                      goto LABEL_597;
                    v208 = v222;
                  }
                }
              }
              else if ( *(_DWORD *)&v204[v234] == (_DWORD)v513 )
              {
                v239 = (__int64)&v204[v234 + 4];
                v240 = (unsigned __int64)&v522[v236 - v239];
                if ( v240 >= (unsigned __int64)v489 )
                  v240 = (unsigned __int64)v489;
                v241 = (_DWORD *)v239;
                v242 = (_DWORD *)((char *)v483 + 5);
                if ( v240 - 7 <= v236 )
                {
LABEL_473:
                  if ( (unsigned __int64)v242 < v240 - 3 && *v241 == *v242 )
                  {
                    ++v242;
                    ++v241;
                  }
                  v53 = (unsigned __int64)v468;
                  if ( (unsigned __int64)v242 < v240 - 1 && *(_WORD *)v241 == *(_WORD *)v242 )
                  {
                    v242 = (_DWORD *)((char *)v242 + 2);
                    v241 = (_DWORD *)((char *)v241 + 2);
                  }
                  if ( (unsigned __int64)v242 < v240 && *(_BYTE *)v241 == *(_BYTE *)v242 )
                    v242 = (_DWORD *)((char *)v242 + 1);
                }
                else
                {
                  v242 = (_DWORD *)((char *)v483 + 5);
                  v241 = (_DWORD *)v239;
                  while ( *(_QWORD *)v241 == *(_QWORD *)v242 )
                  {
                    v242 += 2;
                    v241 += 2;
                    if ( (unsigned __int64)v242 >= v240 - 7 )
                      goto LABEL_473;
                  }
                  _BitScanForward64(&v245, *(_QWORD *)v241 ^ *(_QWORD *)v242);
                  v242 = (_DWORD *)((char *)v242 + (v245 >> 3));
                  v53 = (unsigned __int64)v468;
                }
                v246 = (char *)v242 - v236;
                if ( (const BYTE *)((char *)v242 + v239 - v236) == v522 )
                {
                  v247 = &v462[v504];
                  v248 = (char *)v242;
                  v204 = v479;
                  if ( v53 <= (unsigned __int64)v242 )
                  {
LABEL_504:
                    if ( v248 < v519 && *(_DWORD *)v247 == *(_DWORD *)v248 )
                    {
                      v248 += 4;
                      v247 += 4;
                    }
                    if ( v248 < v518 && *(_WORD *)v247 == *(_WORD *)v248 )
                    {
                      v248 += 2;
                      v247 += 2;
                    }
                    if ( v248 < v489 )
                    {
                      if ( *v247 == *v248 )
                        ++v248;
                      v53 = (unsigned __int64)v468;
                    }
                  }
                  else
                  {
                    v248 = (char *)v242;
                    v247 = &v462[v504];
                    while ( *(_QWORD *)v247 == *(_QWORD *)v248 )
                    {
                      v248 += 8;
                      v247 += 8;
                      if ( (unsigned __int64)v248 >= v53 )
                        goto LABEL_504;
                    }
                    _BitScanForward64(&v250, *(_QWORD *)v247 ^ *(_QWORD *)v248);
                    v248 += v250 >> 3;
                  }
                  v246 = &v248[-v236];
                }
                else
                {
                  v204 = v479;
                }
                v222 = (unsigned __int64)(v246 + 4);
                v32 = v466;
                v203 = v462;
                if ( v222 > v208 )
                  goto LABEL_520;
              }
              if ( (unsigned int)v238 > v495 && v237 >= 2 )
              {
                --v237;
                v234 = v32[v235 & (unsigned int)v238];
                if ( v234 > v525 )
                  continue;
              }
              goto LABEL_596;
            }
          }
LABEL_608:
          v287 = (unsigned __int64)v481;
          v15 = v486;
          v3 = v469;
        }
        hashTable = v477;
        v143 = v473;
        if ( (unsigned __int64)v160 >= v287 )
          break;
        goto LABEL_610;
      }
      v251 = v183->appliedParams.cParams.chainLog;
      v252 = 1 << v251;
      v505 = v183->dictLimit;
      v496 = v183->lowLimit;
      v253 = 1 << v251;
      if ( 1 << v251 < (unsigned int)((_DWORD)v160 - (_DWORD)v33) )
        v253 = (_DWORD)v160 - (_DWORD)v33;
      v254 = -1 << v251;
      v255 = 32 - v183->appliedParams.cParams.hashLog;
      v487 = (_DWORD)v160 - (_DWORD)v33;
      if ( v184 < (int)v160 - (int)v33 )
      {
        v256 = ~v254;
        v257 = v184;
        if ( (((_BYTE)v487 - (_BYTE)v184) & 1) != 0 )
        {
          v258 = (unsigned int)(-1640531535 * *(_DWORD *)&v33[v184]) >> v255;
          v466[v256 & v184] = v477[v258];
          v477[v258] = v184;
          v257 = v184 + 1LL;
        }
        if ( v487 != v184 + 1LL )
        {
          do
          {
            v259 = (unsigned int)(-1640531535 * *(_DWORD *)&v33[v257]) >> v255;
            v466[v256 & (unsigned int)v257] = v477[v259];
            v477[v259] = v257;
            v260 = (unsigned int)(-1640531535 * *(_DWORD *)&v33[v257 + 1]) >> v255;
            v466[v256 & (unsigned int)(v257 + 1)] = v477[v260];
            v477[v260] = v257 + 1;
            v257 += 2;
          }
          while ( v257 != v487 );
        }
      }
      v165 = (_DWORD)v160 - (_DWORD)v33;
      v183->nextToUpdate = v487;
      v526 = *v160;
      if ( v531 == 31 )
        goto LABEL_607;
      v261 = v477[(unsigned int)(-1640531535 * v526) >> v255];
      v53 = (unsigned __int64)v468;
      v32 = v466;
      v203 = v33;
      v204 = v479;
      if ( v261 <= v496 )
        goto LABEL_608;
      v514 = &v479[v505];
      v262 = v253 - v252;
      v263 = v252 - 1;
      v264 = (unsigned __int64)v483 + 5;
      v208 = 3;
      v265 = v530;
      v210 = 99999999;
      while ( 2 )
      {
        v266 = v261;
        if ( v261 >= (unsigned int)v505 )
        {
          v271 = &v203[v261];
          v272 = v458;
          if ( v203[v266 + v208] == v458[v208] )
          {
            if ( v53 <= (unsigned __int64)v458 )
            {
LABEL_558:
              if ( v272 < v519 && *(_DWORD *)v271 == *(_DWORD *)v272 )
              {
                v272 += 4;
                v271 += 4;
              }
              if ( v272 < v518 && *(_WORD *)v271 == *(_WORD *)v272 )
              {
                v272 += 2;
                v271 += 2;
              }
              if ( v272 < v489 && *v271 == *v272 )
                ++v272;
            }
            else
            {
              while ( *(_QWORD *)v271 == *(_QWORD *)v272 )
              {
                v272 += 8;
                v271 += 8;
                if ( (unsigned __int64)v272 >= v53 )
                  goto LABEL_558;
              }
              _BitScanForward64(&v277, *(_QWORD *)v271 ^ *(_QWORD *)v272);
              v272 += v277 >> 3;
            }
            v222 = v272 - v458;
            if ( v222 > v208 )
            {
LABEL_591:
              v210 = v487 + 2 - (unsigned int)v266;
              if ( &v458[v222] == v489 )
                goto LABEL_597;
              v208 = v222;
            }
          }
        }
        else if ( *(_DWORD *)&v204[v261] == v526 )
        {
          v267 = (__int64)&v204[v261 + 4];
          v268 = (unsigned __int64)&v514[v264 - v267];
          if ( v268 >= (unsigned __int64)v489 )
            v268 = (unsigned __int64)v489;
          v269 = (_DWORD *)v267;
          v270 = (_DWORD *)((char *)v483 + 5);
          if ( v268 - 7 <= v264 )
          {
LABEL_544:
            if ( (unsigned __int64)v270 < v268 - 3 && *v269 == *v270 )
            {
              ++v270;
              ++v269;
            }
            v53 = (unsigned __int64)v468;
            if ( (unsigned __int64)v270 < v268 - 1 && *(_WORD *)v269 == *(_WORD *)v270 )
            {
              v270 = (_DWORD *)((char *)v270 + 2);
              v269 = (_DWORD *)((char *)v269 + 2);
            }
            if ( (unsigned __int64)v270 < v268 && *(_BYTE *)v269 == *(_BYTE *)v270 )
              v270 = (_DWORD *)((char *)v270 + 1);
          }
          else
          {
            v270 = (_DWORD *)((char *)v483 + 5);
            v269 = (_DWORD *)v267;
            while ( *(_QWORD *)v269 == *(_QWORD *)v270 )
            {
              v270 += 2;
              v269 += 2;
              if ( (unsigned __int64)v270 >= v268 - 7 )
                goto LABEL_544;
            }
            _BitScanForward64(&v273, *(_QWORD *)v269 ^ *(_QWORD *)v270);
            v270 = (_DWORD *)((char *)v270 + (v273 >> 3));
            v53 = (unsigned __int64)v468;
          }
          v274 = (char *)v270 - v264;
          if ( (const BYTE *)((char *)v270 + v267 - v264) == v514 )
          {
            v275 = &v462[v505];
            v276 = (char *)v270;
            v204 = v479;
            if ( v53 <= (unsigned __int64)v270 )
            {
LABEL_575:
              if ( v276 < v519 && *(_DWORD *)v275 == *(_DWORD *)v276 )
              {
                v276 += 4;
                v275 += 4;
              }
              if ( v276 < v518 && *(_WORD *)v275 == *(_WORD *)v276 )
              {
                v276 += 2;
                v275 += 2;
              }
              if ( v276 < v489 )
              {
                if ( *v275 == *v276 )
                  ++v276;
                v53 = (unsigned __int64)v468;
              }
            }
            else
            {
              v276 = (char *)v270;
              v275 = &v462[v505];
              while ( *(_QWORD *)v275 == *(_QWORD *)v276 )
              {
                v276 += 8;
                v275 += 8;
                if ( (unsigned __int64)v276 >= v53 )
                  goto LABEL_575;
              }
              _BitScanForward64(&v278, *(_QWORD *)v275 ^ *(_QWORD *)v276);
              v276 += v278 >> 3;
            }
            v274 = &v276[-v264];
          }
          else
          {
            v204 = v479;
          }
          v222 = (unsigned __int64)(v274 + 4);
          v32 = v466;
          v203 = v462;
          if ( v222 > v208 )
            goto LABEL_591;
        }
        if ( (unsigned int)v266 > v262 && v265 >= 2 )
        {
          --v265;
          v261 = v32[v263 & (unsigned int)v266];
          if ( v261 > v496 )
            continue;
        }
        break;
      }
LABEL_596:
      v222 = v208;
LABEL_597:
      v279 = (unsigned __int64)v481;
      v15 = v486;
      v3 = v469;
      hashTable = v477;
      v143 = v473;
      v280 = v458;
      if ( v222 < 4 )
      {
        v165 = v487;
      }
      else
      {
        v281 = v481;
        _BitScanReverse(&v282, v473 + 1);
        _BitScanReverse(&v283, v210 + 1);
        v284 = 4 * v533 + 4 - v282;
        v285 = 4 * v222 - v283;
        v15 = v486;
        v153 = v285 <= v284;
        v279 = (unsigned __int64)v481;
        v165 = v487;
        if ( !v153 )
        {
          v479 = v204;
          v33 = v203;
          ++v546;
          goto LABEL_855;
        }
      }
      if ( (unsigned __int64)v458 >= v279 )
        break;
LABEL_610:
      v459 = (char *)v483 + 2;
      v467 = v32;
      if ( !v143 )
      {
        v143 = 0;
        v290 = v520;
        goto LABEL_628;
      }
      v288 = v546 + 2 - v534;
      v289 = v542;
      if ( (unsigned int)v288 < v15 )
        v289 = v543;
      v290 = v520;
      if ( (unsigned int)v288 > v547 && (unsigned int)(v541 - v288) >= 3 )
      {
        v291 = &v289[v288];
        if ( *(_DWORD *)v459 == *(_DWORD *)v291 )
        {
          v488 = v165;
          v292 = v489;
          if ( (unsigned int)v288 < v15 )
            v292 = (char *)v545;
          v293 = (unsigned __int64)v483 + 6;
          v294 = (char *)(v291 + 4);
          v295 = (unsigned __int64)v483 + v292 - v294 + 6;
          if ( v295 >= (unsigned __int64)v489 )
            v295 = (unsigned __int64)v489;
          v155 = v294;
          v154 = (_DWORD *)((char *)v483 + 6);
          if ( v295 - 7 <= v293 )
          {
LABEL_624:
            if ( (unsigned __int64)v154 < v295 - 3 && *v155 == *v154 )
            {
              ++v154;
              ++v155;
            }
            if ( (unsigned __int64)v154 < v295 - 1 && *(_WORD *)v155 == *(_WORD *)v154 )
            {
              v154 = (_DWORD *)((char *)v154 + 2);
              v155 = (_DWORD *)((char *)v155 + 2);
            }
            v156 = (unsigned __int64)v468;
            if ( (unsigned __int64)v154 < v295 && *(_BYTE *)v155 == *(_BYTE *)v154 )
              v154 = (_DWORD *)((char *)v154 + 1);
          }
          else
          {
            v154 = (_DWORD *)((char *)v483 + 6);
            v155 = v294;
            while ( *(_QWORD *)v155 == *(_QWORD *)v154 )
            {
              v154 += 2;
              v155 += 2;
              if ( (unsigned __int64)v154 >= v295 - 7 )
                goto LABEL_624;
            }
            _BitScanForward64(&v163, *(_QWORD *)v155 ^ *(_QWORD *)v154);
            v154 = (_DWORD *)((char *)v154 + (v163 >> 3));
            v156 = (unsigned __int64)v468;
          }
          v164 = (unsigned __int64)v154 - v293;
          if ( &v294[(_QWORD)v154 - v293] == v292 )
          {
            v166 = v539;
            v167 = (char *)v154;
            if ( v156 <= (unsigned __int64)v154 )
            {
LABEL_331:
              if ( v167 < v519 && *(_DWORD *)v166 == *(_DWORD *)v167 )
              {
                v167 += 4;
                v166 += 4;
              }
              if ( v167 < v518 && *(_WORD *)v166 == *(_WORD *)v167 )
              {
                v167 += 2;
                v166 += 2;
              }
              if ( v167 < v489 && *v166 == *v167 )
                ++v167;
            }
            else
            {
              v167 = (char *)v154;
              v166 = v539;
              while ( *(_QWORD *)v166 == *(_QWORD *)v167 )
              {
                v167 += 8;
                v166 += 8;
                if ( v167 >= v468 )
                  goto LABEL_331;
              }
              _BitScanForward64(&v175, *(_QWORD *)v166 ^ *(_QWORD *)v167);
              v167 += v175 >> 3;
            }
            v165 = v488;
            v164 = (unsigned __int64)&v167[-v293];
            if ( (unsigned __int64)&v167[-v293] <= 0xFFFFFFFFFFFFFFFBLL )
              goto LABEL_352;
          }
          else
          {
            v165 = v488;
            if ( v164 > 0xFFFFFFFFFFFFFFFBLL )
              goto LABEL_628;
LABEL_352:
            v176 = v164 + 4;
            _BitScanReverse(&v177, v143 + 1);
            v178 = v533;
            v179 = 4 * v533 + 1 - v177;
            v180 = v536;
            if ( 4 * (int)v176 > v179 )
              v180 = (unsigned __int64)v483 + 2;
            v536 = v180;
            if ( 4 * (int)v176 > v179 )
            {
              v143 = 0;
              v178 = v176;
            }
            v533 = v178;
          }
        }
      }
LABEL_628:
      v474 = v143;
      v463 = v203;
      v480 = v204;
      v478 = hashTable;
      v546 += 2;
      if ( v544 >= 2 )
      {
        if ( v548 == 5 )
        {
          v325 = v290->appliedParams.cParams.chainLog;
          v326 = 1 << v325;
          v507 = v290->dictLimit;
          v498 = v290->lowLimit;
          v327 = 1 << v325;
          if ( 1 << v325 < (unsigned int)((_DWORD)v459 - (_DWORD)v203) )
            v327 = (_DWORD)v459 - (_DWORD)v203;
          v328 = -1 << v325;
          v329 = 64 - v290->appliedParams.cParams.hashLog;
          v487 = (_DWORD)v459 - (_DWORD)v203;
          if ( v165 < (int)v459 - (int)v203 )
          {
            v330 = ~v328;
            v331 = v165;
            if ( (((_BYTE)v487 - (_BYTE)v165) & 1) != 0 )
            {
              v332 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v203[v165]) >> v329;
              v467[v330 & v165] = hashTable[v332];
              hashTable[v332] = v165;
              v331 = v165 + 1LL;
            }
            if ( v487 != v165 + 1LL )
            {
              do
              {
                v333 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v203[v331]) >> v329;
                v467[v330 & (unsigned int)v331] = hashTable[v333];
                hashTable[v333] = v331;
                v334 = (0xCF1BBCDCBB000000LL * *(_QWORD *)&v203[v331 + 1]) >> v329;
                v467[v330 & (unsigned int)(v331 + 1)] = hashTable[v334];
                hashTable[v334] = v331 + 1;
                v331 += 2;
              }
              while ( v331 != v487 );
            }
          }
          v290->nextToUpdate = v487;
          v528 = *(_QWORD *)v459;
          if ( v531 != 31 )
          {
            v335 = hashTable[(0xCF1BBCDCBB000000LL * v528) >> v329];
            v53 = (unsigned __int64)v468;
            if ( v335 <= v498 )
            {
              v15 = v486;
LABEL_6:
              v3 = v469;
              if ( v143 )
                goto LABEL_286;
              goto LABEL_860;
            }
            v538 = &v203[v507];
            v516 = &v480[v507];
            v336 = v327 - v326;
            v337 = v326 - 1;
            v484 = (unsigned __int64)v483 + 6;
            v338 = 3;
            v339 = v530;
            v210 = 99999999;
            v32 = v467;
            while ( 2 )
            {
              v340 = v335;
              if ( v335 >= (unsigned int)v507 )
              {
                v345 = &v203[v335];
                v346 = v459;
                if ( v345[v338] == v459[v338] )
                {
                  if ( v53 <= (unsigned __int64)v459 )
                  {
LABEL_739:
                    if ( v346 < v519 && *(_DWORD *)v345 == *(_DWORD *)v346 )
                    {
                      v346 += 4;
                      v345 += 4;
                    }
                    if ( v346 < v518 && *(_WORD *)v345 == *(_WORD *)v346 )
                    {
                      v346 += 2;
                      v345 += 2;
                    }
                    if ( v346 < v489 && *v345 == *v346 )
                      ++v346;
                  }
                  else
                  {
                    while ( *(_QWORD *)v345 == *(_QWORD *)v346 )
                    {
                      v346 += 8;
                      v345 += 8;
                      if ( (unsigned __int64)v346 >= v53 )
                        goto LABEL_739;
                    }
                    _BitScanForward64(&v351, *(_QWORD *)v345 ^ *(_QWORD *)v346);
                    v346 += v351 >> 3;
                  }
                  v222 = v346 - v459;
                  if ( v222 > v338 )
                  {
LABEL_772:
                    v210 = v487 + 2 - (unsigned int)v340;
                    if ( &v459[v222] == v489 )
                      goto LABEL_778;
                    v338 = v222;
                  }
                }
              }
              else if ( *(_DWORD *)&v480[v335] == (_DWORD)v528 )
              {
                v341 = (__int64)&v480[v335 + 4];
                v342 = (unsigned __int64)&v516[v484 - v341];
                if ( v342 >= (unsigned __int64)v489 )
                  v342 = (unsigned __int64)v489;
                v343 = &v480[v335 + 4];
                v344 = (_DWORD *)v484;
                if ( v342 - 7 <= v484 )
                {
LABEL_725:
                  if ( (unsigned __int64)v344 < v342 - 3 && *(_DWORD *)v343 == *v344 )
                  {
                    ++v344;
                    v343 += 4;
                  }
                  v53 = (unsigned __int64)v468;
                  if ( (unsigned __int64)v344 < v342 - 1 && *(_WORD *)v343 == *(_WORD *)v344 )
                  {
                    v344 = (_DWORD *)((char *)v344 + 2);
                    v343 += 2;
                  }
                  if ( (unsigned __int64)v344 < v342 && *v343 == *(_BYTE *)v344 )
                    v344 = (_DWORD *)((char *)v344 + 1);
                }
                else
                {
                  v344 = (_DWORD *)v484;
                  v343 = &v480[v340 + 4];
                  while ( *(_QWORD *)v343 == *(_QWORD *)v344 )
                  {
                    v344 += 2;
                    v343 += 8;
                    if ( (unsigned __int64)v344 >= v342 - 7 )
                      goto LABEL_725;
                  }
                  _BitScanForward64(&v347, *(_QWORD *)v343 ^ *(_QWORD *)v344);
                  v344 = (_DWORD *)((char *)v344 + (v347 >> 3));
                  v53 = (unsigned __int64)v468;
                }
                v32 = v467;
                v203 = v463;
                v348 = (char *)v344 - v484;
                if ( (const BYTE *)((char *)v344 + v341 - v484) == v516 )
                {
                  v349 = v538;
                  v350 = (char *)v344;
                  v143 = v474;
                  if ( v53 <= (unsigned __int64)v344 )
                  {
LABEL_756:
                    if ( v350 < v519 && *(_DWORD *)v349 == *(_DWORD *)v350 )
                    {
                      v350 += 4;
                      v349 += 4;
                    }
                    if ( v350 < v518 && *(_WORD *)v349 == *(_WORD *)v350 )
                    {
                      v350 += 2;
                      v349 += 2;
                    }
                    if ( v350 < v489 && *v349 == *v350 )
                      ++v350;
                  }
                  else
                  {
                    v350 = (char *)v344;
                    v349 = v538;
                    while ( *(_QWORD *)v349 == *(_QWORD *)v350 )
                    {
                      v350 += 8;
                      v349 += 8;
                      if ( (unsigned __int64)v350 >= v53 )
                        goto LABEL_756;
                    }
                    _BitScanForward64(&v352, *(_QWORD *)v349 ^ *(_QWORD *)v350);
                    v350 += v352 >> 3;
                  }
                  v348 = &v350[-v484];
                  v32 = v467;
                  v203 = v463;
                }
                else
                {
                  v143 = v474;
                }
                v222 = (unsigned __int64)(v348 + 4);
                if ( v222 > v338 )
                  goto LABEL_772;
              }
              if ( (unsigned int)v340 <= v336
                || v339 < 2
                || (--v339, v335 = v32[v337 & (unsigned int)v340], v335 <= v498) )
              {
                v222 = v338;
LABEL_778:
                v15 = v486;
                v3 = v469;
                v204 = v480;
                v280 = v459;
                v281 = v481;
                if ( v222 >= 4 )
                  goto LABEL_854;
                goto LABEL_285;
              }
              continue;
            }
          }
LABEL_859:
          v15 = v486;
          v3 = v469;
          LODWORD(v143) = v474;
          if ( !v474 )
            goto LABEL_860;
LABEL_286:
          v144 = v15;
          v145 = v542;
          v146 = (_BYTE *)v536;
          v147 = v536 - ((_DWORD)v542 + v143) + 2;
          if ( v144 > v147 )
            v145 = v543;
          v148 = (unsigned __int64)v539;
          if ( v144 > v147 )
            v148 = (unsigned __int64)v549;
          if ( v536 <= (unsigned __int64)v3 || (unsigned __int64)&v145[v147] <= v148 )
          {
            v4 = v520;
          }
          else
          {
            v149 = &v145[v147 - 1];
            v150 = (char *)(v536 - 1);
            v4 = v520;
            v151 = v533;
            while ( *v150 == *v149 )
            {
              ++v151;
              v152 = v150 - 1;
              if ( (unsigned __int64)v149 > v148 )
              {
                --v149;
                v153 = v150-- <= v3;
                if ( !v153 )
                  continue;
              }
              v533 = v151;
              v146 = v152 + 1;
              goto LABEL_858;
            }
            v533 = v151;
            v146 = v150 + 1;
          }
LABEL_858:
          v387 = v143;
          v388 = v143 - 2;
          v389 = v534;
          goto LABEL_861;
        }
        v353 = v290->appliedParams.cParams.chainLog;
        v354 = 1 << v353;
        v508 = v290->dictLimit;
        v517 = v290->lowLimit;
        v355 = 1 << v353;
        if ( 1 << v353 < (unsigned int)((_DWORD)v459 - (_DWORD)v203) )
          v355 = (_DWORD)v459 - (_DWORD)v203;
        v356 = -1 << v353;
        v357 = 32 - v290->appliedParams.cParams.hashLog;
        v487 = (_DWORD)v459 - (_DWORD)v203;
        if ( v165 < (int)v459 - (int)v203 )
        {
          v358 = ~v356;
          v359 = v165;
          if ( (((_BYTE)v487 - (_BYTE)v165) & 1) != 0 )
          {
            v360 = (unsigned int)(-1640531535 * *(_DWORD *)&v203[v165]) >> v357;
            v467[v358 & v165] = hashTable[v360];
            hashTable[v360] = v165;
            v359 = v165 + 1LL;
          }
          if ( v487 != v165 + 1LL )
          {
            do
            {
              v361 = (unsigned int)(-1640531535 * *(_DWORD *)&v203[v359]) >> v357;
              v467[v358 & (unsigned int)v359] = hashTable[v361];
              hashTable[v361] = v359;
              v362 = (unsigned int)(-1640531535 * *(_DWORD *)&v203[v359 + 1]) >> v357;
              v467[v358 & (unsigned int)(v359 + 1)] = hashTable[v362];
              hashTable[v362] = v359 + 1;
              v359 += 2;
            }
            while ( v359 != v487 );
          }
        }
        v290->nextToUpdate = v487;
        v499 = *(_DWORD *)v459;
        if ( v531 == 31 )
          goto LABEL_859;
        v363 = hashTable[(unsigned int)(-1640531535 * v499) >> v357];
        v364 = v517;
        v53 = (unsigned __int64)v468;
        if ( v363 <= v517 )
          goto LABEL_859;
        v529 = &v204[v508];
        v365 = v355 - v354;
        v366 = v354 - 1;
        v485 = (unsigned __int64)v483 + 6;
        v367 = 3;
        v368 = v530;
        v210 = 99999999;
        v32 = v467;
        while ( 2 )
        {
          v369 = v363;
          if ( v363 >= (unsigned int)v508 )
          {
            v374 = &v463[v363];
            v375 = v459;
            if ( v463[v369 + v367] == v459[v367] )
            {
              if ( v53 <= (unsigned __int64)v459 )
              {
LABEL_812:
                if ( v375 < v519 && *(_DWORD *)v374 == *(_DWORD *)v375 )
                {
                  v375 += 4;
                  v374 += 4;
                }
                if ( v375 < v518 && *(_WORD *)v374 == *(_WORD *)v375 )
                {
                  v375 += 2;
                  v374 += 2;
                }
                if ( v375 < v489 && *v374 == *v375 )
                  ++v375;
              }
              else
              {
                while ( *(_QWORD *)v374 == *(_QWORD *)v375 )
                {
                  v375 += 8;
                  v374 += 8;
                  if ( (unsigned __int64)v375 >= v53 )
                    goto LABEL_812;
                }
                _BitScanForward64(&v380, *(_QWORD *)v374 ^ *(_QWORD *)v375);
                v375 += v380 >> 3;
              }
              v222 = v375 - v459;
              if ( v222 > v367 )
              {
LABEL_845:
                v210 = v487 + 2 - (unsigned int)v369;
                if ( &v459[v222] == v489 )
                  goto LABEL_851;
                v367 = v222;
              }
            }
          }
          else if ( *(_DWORD *)&v204[v363] == v499 )
          {
            v370 = (__int64)&v204[v363 + 4];
            v371 = (unsigned __int64)&v529[v485 - v370];
            if ( v371 >= (unsigned __int64)v489 )
              v371 = (unsigned __int64)v489;
            v372 = (_DWORD *)v370;
            v373 = (_DWORD *)v485;
            if ( v371 - 7 <= v485 )
            {
LABEL_798:
              if ( (unsigned __int64)v373 < v371 - 3 && *v372 == *v373 )
              {
                ++v373;
                ++v372;
              }
              v53 = (unsigned __int64)v468;
              if ( (unsigned __int64)v373 < v371 - 1 && *(_WORD *)v372 == *(_WORD *)v373 )
              {
                v373 = (_DWORD *)((char *)v373 + 2);
                v372 = (_DWORD *)((char *)v372 + 2);
              }
              if ( (unsigned __int64)v373 < v371 && *(_BYTE *)v372 == *(_BYTE *)v373 )
                v373 = (_DWORD *)((char *)v373 + 1);
            }
            else
            {
              v373 = (_DWORD *)v485;
              v372 = (_DWORD *)v370;
              while ( *(_QWORD *)v372 == *(_QWORD *)v373 )
              {
                v373 += 2;
                v372 += 2;
                if ( (unsigned __int64)v373 >= v371 - 7 )
                  goto LABEL_798;
              }
              _BitScanForward64(&v376, *(_QWORD *)v372 ^ *(_QWORD *)v373);
              v373 = (_DWORD *)((char *)v373 + (v376 >> 3));
              v53 = (unsigned __int64)v468;
            }
            v32 = v467;
            v364 = v517;
            v377 = (char *)v373 - v485;
            if ( (const BYTE *)((char *)v373 + v370 - v485) == v529 )
            {
              v378 = &v463[v508];
              v379 = (char *)v373;
              v204 = v480;
              if ( v53 <= (unsigned __int64)v373 )
              {
LABEL_829:
                if ( v379 < v519 && *(_DWORD *)v378 == *(_DWORD *)v379 )
                {
                  v379 += 4;
                  v378 += 4;
                }
                if ( v379 < v518 && *(_WORD *)v378 == *(_WORD *)v379 )
                {
                  v379 += 2;
                  v378 += 2;
                }
                if ( v379 < v489 && *v378 == *v379 )
                  ++v379;
              }
              else
              {
                v379 = (char *)v373;
                v378 = &v463[v508];
                while ( *(_QWORD *)v378 == *(_QWORD *)v379 )
                {
                  v379 += 8;
                  v378 += 8;
                  if ( (unsigned __int64)v379 >= v53 )
                    goto LABEL_829;
                }
                _BitScanForward64(&v381, *(_QWORD *)v378 ^ *(_QWORD *)v379);
                v379 += v381 >> 3;
              }
              v377 = &v379[-v485];
              v32 = v467;
              v364 = v517;
            }
            else
            {
              v204 = v480;
            }
            v222 = (unsigned __int64)(v377 + 4);
            if ( v222 > v367 )
              goto LABEL_845;
          }
          if ( (unsigned int)v369 <= v365 || v368 < 2 || (--v368, v363 = v32[v366 & (unsigned int)v369], v363 <= v364) )
          {
            v222 = v367;
LABEL_851:
            v281 = v481;
            v15 = v486;
            v3 = v469;
            v203 = v463;
            v143 = v474;
            v280 = v459;
            if ( v222 >= 4 )
              goto LABEL_854;
            goto LABEL_285;
          }
          continue;
        }
      }
      v296 = v290->appliedParams.cParams.chainLog;
      v297 = 1 << v296;
      v523 = v290->dictLimit;
      v497 = v290->lowLimit;
      v298 = 1 << v296;
      if ( 1 << v296 < (unsigned int)((_DWORD)v459 - (_DWORD)v203) )
        v298 = (_DWORD)v459 - (_DWORD)v203;
      v299 = -1 << v296;
      v300 = 64 - v290->appliedParams.cParams.hashLog;
      v487 = (_DWORD)v459 - (_DWORD)v203;
      if ( v165 < (int)v459 - (int)v203 )
      {
        v301 = ~v299;
        v302 = v165;
        if ( (((_BYTE)v487 - (_BYTE)v165) & 1) != 0 )
        {
          v303 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v463[v165]) >> v300;
          v32[v301 & v165] = hashTable[v303];
          hashTable[v303] = v165;
          v302 = v165 + 1LL;
        }
        if ( v487 != v165 + 1LL )
        {
          do
          {
            v304 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v463[v302]) >> v300;
            v32[v301 & (unsigned int)v302] = hashTable[v304];
            hashTable[v304] = v302;
            v305 = (0xCF1BBCDCBF9B0000LL * *(_QWORD *)&v463[v302 + 1]) >> v300;
            v32[v301 & (unsigned int)(v302 + 1)] = hashTable[v305];
            hashTable[v305] = v302 + 1;
            v302 += 2;
          }
          while ( v302 != v487 );
        }
      }
      v290->nextToUpdate = v487;
      v280 = (_DWORD *)((char *)v483 + 2);
      v527 = *(_QWORD *)v459;
      v143 = v474;
      if ( v531 == 31 )
      {
        v3 = v469;
        v15 = v486;
        if ( v474 )
          goto LABEL_286;
        goto LABEL_860;
      }
      v306 = hashTable[(0xCF1BBCDCBF9B0000LL * v527) >> v300];
      v53 = (unsigned __int64)v468;
      v15 = v486;
      if ( v306 <= v497 )
        goto LABEL_6;
      v515 = &v480[v523];
      v506 = v298 - v297;
      v307 = v297 - 1;
      v308 = (unsigned __int64)v483 + 6;
      v309 = v523;
      v310 = 3;
      v311 = v530;
      v210 = 99999999;
      v3 = v469;
      while ( 2 )
      {
        v312 = v306;
        if ( v306 < v309 )
        {
          if ( *(_DWORD *)&v480[v306] == (_DWORD)v527 )
          {
            v313 = (__int64)&v480[v306 + 4];
            v314 = (unsigned __int64)&v515[v308 - v313];
            if ( v314 >= (unsigned __int64)v489 )
              v314 = (unsigned __int64)v489;
            v315 = &v480[v306 + 4];
            v316 = (_DWORD *)((char *)v483 + 6);
            if ( v314 - 7 <= v308 )
            {
LABEL_647:
              if ( (unsigned __int64)v316 < v314 - 3 && *(_DWORD *)v315 == *v316 )
              {
                ++v316;
                v315 += 4;
              }
              v53 = (unsigned __int64)v468;
              if ( (unsigned __int64)v316 < v314 - 1 && *(_WORD *)v315 == *(_WORD *)v316 )
              {
                v316 = (_DWORD *)((char *)v316 + 2);
                v315 += 2;
              }
              if ( (unsigned __int64)v316 < v314 && *v315 == *(_BYTE *)v316 )
                v316 = (_DWORD *)((char *)v316 + 1);
            }
            else
            {
              v316 = (_DWORD *)((char *)v483 + 6);
              v315 = &v480[v312 + 4];
              while ( *(_QWORD *)v315 == *(_QWORD *)v316 )
              {
                v316 += 2;
                v315 += 8;
                if ( (unsigned __int64)v316 >= v314 - 7 )
                  goto LABEL_647;
              }
              _BitScanForward64(&v319, *(_QWORD *)v315 ^ *(_QWORD *)v316);
              v316 = (_DWORD *)((char *)v316 + (v319 >> 3));
              v53 = (unsigned __int64)v468;
            }
            v32 = v467;
            v309 = v523;
            v320 = (char *)v316 - v308;
            if ( (const BYTE *)((char *)v316 + v313 - v308) == v515 )
            {
              v321 = &v463[v523];
              v322 = (char *)v316;
              v3 = v469;
              if ( v53 <= (unsigned __int64)v316 )
              {
LABEL_685:
                if ( v322 < v519 && *(_DWORD *)v321 == *(_DWORD *)v322 )
                {
                  v322 += 4;
                  v321 += 4;
                }
                if ( v322 < v518 && *(_WORD *)v321 == *(_WORD *)v322 )
                {
                  v322 += 2;
                  v321 += 2;
                }
                if ( v322 < v489 )
                {
                  if ( *v321 == *v322 )
                    ++v322;
                  v309 = v523;
                }
              }
              else
              {
                v322 = (char *)v316;
                v321 = &v463[v523];
                while ( *(_QWORD *)v321 == *(_QWORD *)v322 )
                {
                  v322 += 8;
                  v321 += 8;
                  if ( (unsigned __int64)v322 >= v53 )
                    goto LABEL_685;
                }
                _BitScanForward64(&v324, *(_QWORD *)v321 ^ *(_QWORD *)v322);
                v322 += v324 >> 3;
              }
              v32 = v467;
              v320 = &v322[-v308];
            }
            else
            {
              v3 = v469;
            }
            v222 = (unsigned __int64)(v320 + 4);
            v280 = (_DWORD *)((char *)v483 + 2);
            if ( v222 > v310 )
              goto LABEL_702;
LABEL_697:
            if ( (unsigned int)v312 <= v506 )
              break;
            goto LABEL_665;
          }
LABEL_664:
          v32 = v467;
          if ( v306 <= v506 )
            break;
          goto LABEL_665;
        }
        v317 = &v463[v306];
        if ( v317[v310] != *((_BYTE *)v280 + v310) )
          goto LABEL_664;
        v318 = (char *)v280;
        if ( v53 <= (unsigned __int64)v280 )
        {
          v32 = v467;
          if ( v280 < (_DWORD *)v519 )
          {
LABEL_669:
            if ( *(_DWORD *)v317 == *(_DWORD *)v318 )
            {
              v318 += 4;
              v317 += 4;
            }
          }
        }
        else
        {
          v32 = v467;
          do
          {
            if ( *(_QWORD *)v317 != *(_QWORD *)v318 )
            {
              _BitScanForward64(&v323, *(_QWORD *)v317 ^ *(_QWORD *)v318);
              v318 += v323 >> 3;
              goto LABEL_696;
            }
            v318 += 8;
            v317 += 8;
          }
          while ( (unsigned __int64)v318 < v53 );
          if ( v318 < v519 )
            goto LABEL_669;
        }
        if ( v318 < v518 && *(_WORD *)v317 == *(_WORD *)v318 )
        {
          v318 += 2;
          v317 += 2;
        }
        if ( v318 < v489 )
        {
          if ( *v317 == *v318 )
            ++v318;
          v309 = v523;
        }
LABEL_696:
        v222 = v318 - (char *)v280;
        if ( v222 <= v310 )
          goto LABEL_697;
LABEL_702:
        v210 = v487 + 2 - (unsigned int)v312;
        if ( (char *)v280 + v222 == v489 )
          goto LABEL_705;
        v310 = v222;
        if ( (unsigned int)v312 > v506 )
        {
LABEL_665:
          if ( v311 < 2 )
            break;
          --v311;
          v306 = v32[v307 & (unsigned int)v312];
          if ( v306 <= v497 )
          {
            v222 = v310;
            v281 = v481;
            v15 = v486;
            v32 = v467;
            goto LABEL_853;
          }
          continue;
        }
        break;
      }
      v222 = v310;
LABEL_705:
      v281 = v481;
      v15 = v486;
LABEL_853:
      v203 = v463;
      v204 = v480;
      v143 = v474;
      if ( v222 < 4 )
        break;
LABEL_854:
      v479 = v204;
      v33 = v203;
      _BitScanReverse(&v382, v143 + 1);
      v383 = v15;
      _BitScanReverse(&v384, v210 + 1);
      v385 = 4 * v533 + 7 - v382;
      v386 = 4 * v222 - v384;
      v15 = v383;
      hashTable = v478;
      if ( v386 <= v385 )
        break;
LABEL_855:
      v533 = v222;
      v69 = v280;
      v143 = v210;
      v536 = (unsigned __int64)v280;
      if ( v280 < (_DWORD *)v281 )
        continue;
      break;
    }
LABEL_285:
    if ( v143 )
      goto LABEL_286;
LABEL_860:
    v387 = v143;
    v389 = v540;
    v388 = v534;
    v4 = v520;
    v146 = (_BYTE *)v536;
LABEL_861:
    v537 = v146;
    v390 = v146 - v3;
    lit = (unsigned __int64)v4->seqStore.lit;
    v392 = lit + v390;
    v393 = lit + 8;
    v394 = lit + 8;
    if ( lit + v390 > lit + 8 )
      v394 = lit + v390;
    v395 = ((v394 - lit - 1) >> 3) + 1;
    if ( v395 < 4 )
      goto LABEL_877;
    if ( v392 > v393 )
      v393 = lit + v390;
    v396 = (v393 - lit - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < (unsigned __int64)&v3[v396 + 8] && (unsigned __int64)v3 < lit + v396 + 8 )
    {
LABEL_877:
      v404 = lit + 8;
      if ( v392 > lit + 8 )
        v404 = v392;
      v405 = v404 - lit - 1;
      if ( (((unsigned __int8)((unsigned int)v405 >> 3) + 1) & 7) != 0 )
      {
        v406 = 0;
        v407 = 0;
        do
        {
          *(_QWORD *)(lit + 8 * v406) = *(_QWORD *)&v3[8 * v406];
          v407 -= 8;
          ++v406;
        }
        while ( (((unsigned __int8)((unsigned int)v405 >> 3) + 1) & 7) != v406 );
        lit -= v407;
        v3 -= v407;
      }
      if ( v405 >= 0x38 )
      {
        v408 = 0;
        do
        {
          *(_QWORD *)(lit + v408) = *(_QWORD *)&v3[v408];
          *(_QWORD *)(lit + v408 + 8) = *(_QWORD *)&v3[v408 + 8];
          *(_QWORD *)(lit + v408 + 16) = *(_QWORD *)&v3[v408 + 16];
          *(_QWORD *)(lit + v408 + 24) = *(_QWORD *)&v3[v408 + 24];
          *(_QWORD *)(lit + v408 + 32) = *(_QWORD *)&v3[v408 + 32];
          *(_QWORD *)(lit + v408 + 40) = *(_QWORD *)&v3[v408 + 40];
          *(_QWORD *)(lit + v408 + 48) = *(_QWORD *)&v3[v408 + 48];
          *(_QWORD *)(lit + v408 + 56) = *(_QWORD *)&v3[v408 + 56];
          v409 = lit + v408 + 64;
          v408 += 64;
        }
        while ( v409 < v392 );
      }
    }
    else
    {
      v397 = v395 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v395 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v399 = 0;
        v400 = v469;
      }
      else
      {
        v398 = (((unsigned __int8)(((v395 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v395 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v399 = 0;
        v400 = v469;
        do
        {
          v401 = *(_OWORD *)&v469[8 * v399 + 16];
          *(_OWORD *)(lit + 8 * v399) = *(_OWORD *)&v469[8 * v399];
          *(_OWORD *)(lit + 8 * v399 + 16) = v401;
          v402 = *(_OWORD *)&v469[8 * v399 + 48];
          *(_OWORD *)(lit + 8 * v399 + 32) = *(_OWORD *)&v469[8 * v399 + 32];
          *(_OWORD *)(lit + 8 * v399 + 48) = v402;
          v399 += 8;
          v398 += 2LL;
        }
        while ( v398 );
      }
      if ( (((unsigned __int8)(((v395 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
        v403 = *(_OWORD *)&v400[8 * v399 + 16];
        *(_OWORD *)(lit + 8 * v399) = *(_OWORD *)&v400[8 * v399];
        *(_OWORD *)(lit + 8 * v399 + 16) = v403;
      }
      if ( v395 != v397 )
      {
        lit += 8 * v397;
        v3 = &v400[8 * v397];
        goto LABEL_877;
      }
    }
    v410 = v533 - 3;
    v4->seqStore.lit += v390;
    if ( v390 <= 0xFFFF )
    {
      sequences = v4->seqStore.sequences;
    }
    else
    {
      v4->seqStore.longLengthID = 1;
      sequences = v4->seqStore.sequences;
      v4->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v4->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v390;
    sequences->offset = v387 + 1;
    if ( v410 >= 0x10000 )
    {
      v4->seqStore.longLengthID = 2;
      v4->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v4->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v410;
    v4->seqStore.sequences = sequences + 1;
    v141 = (unsigned __int64)&v537[v533];
    v68 = (unsigned __int64)v481;
    if ( &v537[v533] > v481 )
    {
      v142 = v389;
      v534 = v388;
      v3 = &v537[v533];
      goto LABEL_966;
    }
    v3 = &v537[v533];
    while ( 2 )
    {
      v142 = v389;
      v389 = v388;
      v413 = v542;
      v534 = v142;
      v414 = (_DWORD)v3 - (_DWORD)v542 - v142;
      if ( (unsigned int)v414 < v486 )
        v413 = v543;
      if ( (unsigned int)v414 > v547 && (unsigned int)(v541 - v414) >= 3 )
      {
        v415 = &v413[v414];
        if ( *(_DWORD *)v3 == *(_DWORD *)v415 )
        {
          v416 = v489;
          if ( (unsigned int)v414 < v486 )
            v416 = (char *)v545;
          v417 = v3;
          v418 = (unsigned __int64)(v3 + 4);
          v419 = (char *)(v415 + 4);
          v420 = (unsigned __int64)v417;
          v421 = (unsigned __int64)&v417[v416 - v419 + 4];
          if ( v421 >= (unsigned __int64)v489 )
            v421 = (unsigned __int64)v489;
          v422 = v419;
          v423 = (_DWORD *)v418;
          if ( v421 - 7 <= v418 )
          {
LABEL_909:
            if ( (unsigned __int64)v423 < v421 - 3 && *v422 == *v423 )
            {
              ++v423;
              ++v422;
            }
            if ( (unsigned __int64)v423 < v421 - 1 && *(_WORD *)v422 == *(_WORD *)v423 )
            {
              v423 = (_DWORD *)((char *)v423 + 2);
              v422 = (_DWORD *)((char *)v422 + 2);
            }
            if ( (unsigned __int64)v423 < v421 && *(_BYTE *)v422 == *(_BYTE *)v423 )
              v423 = (_DWORD *)((char *)v423 + 1);
          }
          else
          {
            v423 = (_DWORD *)v418;
            v422 = v419;
            while ( *(_QWORD *)v422 == *(_QWORD *)v423 )
            {
              v423 += 2;
              v422 += 2;
              if ( (unsigned __int64)v423 >= v421 - 7 )
                goto LABEL_909;
            }
            _BitScanForward64(&v424, *(_QWORD *)v422 ^ *(_QWORD *)v423);
            v423 = (_DWORD *)((char *)v423 + (v424 >> 3));
          }
          v425 = (char *)v423 - v418;
          if ( &v419[(_QWORD)v423 - v418] == v416 )
          {
            v427 = v539;
            v428 = (char *)v423;
            v426 = v420;
            if ( v468 <= (char *)v423 )
            {
LABEL_926:
              if ( v428 < v519 && *(_DWORD *)v427 == *(_DWORD *)v428 )
              {
                v428 += 4;
                v427 += 4;
              }
              if ( v428 < v518 && *(_WORD *)v427 == *(_WORD *)v428 )
              {
                v428 += 2;
                v427 += 2;
              }
              if ( v428 < v489 && *v427 == *v428 )
                ++v428;
            }
            else
            {
              v428 = (char *)v423;
              v427 = v539;
              while ( *(_QWORD *)v427 == *(_QWORD *)v428 )
              {
                v428 += 8;
                v427 += 8;
                if ( v428 >= v468 )
                  goto LABEL_926;
              }
              _BitScanForward64(&v429, *(_QWORD *)v427 ^ *(_QWORD *)v428);
              v428 += v429 >> 3;
            }
            v425 += v428 - (char *)v423;
          }
          else
          {
            v426 = v420;
          }
          v430 = (unsigned __int64)v4->seqStore.lit;
          v431 = (BYTE *)(v430 + 8);
          v432 = (BYTE *)(v430 + 8);
          if ( v430 >= v430 + 8 )
            v432 = v4->seqStore.lit;
          v433 = ((unsigned __int64)&v432[-v430 - 1] >> 3) + 1;
          v434 = v4->seqStore.lit;
          v435 = v426;
          if ( v433 < 4 )
            goto LABEL_952;
          if ( v430 > (unsigned __int64)v431 )
            v431 = v4->seqStore.lit;
          v436 = (unsigned __int64)&v431[-v430 - 1] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v430 < v426 + v436 + 8 && (v434 = v4->seqStore.lit, v435 = v426, v426 < v430 + v436 + 8) )
          {
LABEL_952:
            v442 = (unsigned __int64)(v434 + 8);
            if ( v430 > (unsigned __int64)(v434 + 8) )
              v442 = v430;
            v443 = v442 - (_QWORD)v434 - 1;
            if ( (((unsigned __int8)((unsigned int)v443 >> 3) + 1) & 7) != 0 )
            {
              v444 = 0;
              v445 = 0;
              do
              {
                *(_QWORD *)&v434[8 * v444] = *(_QWORD *)(v435 + 8 * v444);
                v445 -= 8;
                ++v444;
              }
              while ( (((unsigned __int8)((unsigned int)v443 >> 3) + 1) & 7) != v444 );
              v434 -= v445;
              v435 -= v445;
            }
            v446 = v443 < 0x38;
            v426 = v420;
            if ( !v446 )
            {
              v447 = 0;
              do
              {
                *(_QWORD *)&v434[v447] = *(_QWORD *)(v435 + v447);
                *(_QWORD *)&v434[v447 + 8] = *(_QWORD *)(v435 + v447 + 8);
                *(_QWORD *)&v434[v447 + 16] = *(_QWORD *)(v435 + v447 + 16);
                *(_QWORD *)&v434[v447 + 24] = *(_QWORD *)(v435 + v447 + 24);
                *(_QWORD *)&v434[v447 + 32] = *(_QWORD *)(v435 + v447 + 32);
                *(_QWORD *)&v434[v447 + 40] = *(_QWORD *)(v435 + v447 + 40);
                *(_QWORD *)&v434[v447 + 48] = *(_QWORD *)(v435 + v447 + 48);
                *(_QWORD *)&v434[v447 + 56] = *(_QWORD *)(v435 + v447 + 56);
                v448 = (unsigned __int64)&v434[v447 + 64];
                v447 += 64;
              }
              while ( v448 < v430 );
            }
          }
          else
          {
            v437 = v433 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v433 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v412 = 0;
              if ( (((unsigned __int8)(((v433 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_949;
            }
            else
            {
              v438 = (((unsigned __int8)(((v433 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v433 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v412 = 0;
              do
              {
                v439 = *(_OWORD *)(v426 + 8 * v412 + 16);
                *(_OWORD *)(v430 + 8 * v412) = *(_OWORD *)(v426 + 8 * v412);
                *(_OWORD *)(v430 + 8 * v412 + 16) = v439;
                v440 = *(_OWORD *)(v426 + 8 * v412 + 48);
                *(_OWORD *)(v430 + 8 * v412 + 32) = *(_OWORD *)(v426 + 8 * v412 + 32);
                *(_OWORD *)(v430 + 8 * v412 + 48) = v440;
                v412 += 8;
                v438 += 2LL;
              }
              while ( v438 );
              if ( (((unsigned __int8)(((v433 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_949:
                v441 = *(_OWORD *)(v426 + 8 * v412 + 16);
                *(_OWORD *)(v430 + 8 * v412) = *(_OWORD *)(v426 + 8 * v412);
                *(_OWORD *)(v430 + 8 * v412 + 16) = v441;
              }
            }
            if ( v433 != v437 )
            {
              v434 = (BYTE *)(v430 + 8 * v437);
              v435 = v426 + 8 * v437;
              goto LABEL_952;
            }
          }
          v449 = v425 + 4;
          v450 = (unsigned __int64)(v425 + 1);
          v451 = v4->seqStore.sequences;
          v451->litLength = 0;
          v451->offset = 1;
          if ( v450 >= 0x10000 )
          {
            v4->seqStore.longLengthID = 2;
            v4->seqStore.longLengthPos = (unsigned __int64)((char *)v451 - (char *)v4->seqStore.sequencesStart) >> 3;
          }
          v451->matchLength = v450;
          v4->seqStore.sequences = v451 + 1;
          v3 = &v449[v426];
          v388 = v534;
          v142 = v389;
          v141 = (unsigned __int64)v3;
          if ( v3 > v481 )
            goto LABEL_966;
          continue;
        }
      }
      break;
    }
    v534 = v388;
    v141 = (unsigned __int64)v3;
LABEL_966:
    v540 = v142;
    v13 = (char *)v141;
    v446 = v141 < v68;
    base = v542;
    dictBase = v543;
    v14 = v486;
    LODWORD(lowLimit) = v547;
    searchLength = v548;
    v5 = v489;
  }
  while ( v446 );
LABEL_967:
  v4->seqStore.repToConfirm[0] = v534;
  v4->seqStore.repToConfirm[1] = v540;
  return v5 - v3;
}


// Address: 0x139e4a0 | Name: ZSTD_compressBlock_btlazy2_extDict
size_t __fastcall ZSTD_compressBlock_btlazy2_extDict(ZSTD_CCtx *ctx, const void *src, size_t srcSize)
{
  const BYTE *v3; // r14
  ZSTD_CCtx *v4; // r12
  BYTE *v5; // rsi
  size_t v6; // r13
  const BYTE *base; // rdx
  const BYTE *dictBase; // rdi
  __int64 dictLimit; // rbx
  __int64 lowLimit; // r10
  __int64 searchLength; // r11
  __int64 v12; // r15
  U32 v13; // ebp
  BYTE *v14; // rdx
  size_t v15; // r9
  __int64 v16; // rbx
  unsigned __int64 v17; // rbp
  BYTE *v18; // r8
  __int64 v19; // rax
  const BYTE *v20; // rbp
  const BYTE *v21; // rbp
  BYTE *v22; // rdx
  unsigned __int64 v23; // r8
  BYTE *v24; // rbp
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  _DWORD *v27; // rax
  char *v28; // rdi
  unsigned __int64 v29; // rdx
  BYTE *v30; // rcx
  const BYTE *v31; // r14
  __int64 v32; // rbp
  unsigned int v33; // ebx
  U32 v34; // r15d
  const BYTE *i; // r13
  U32 v36; // r9d
  const BYTE *v37; // r14
  __int64 nextToUpdate; // rbp
  unsigned int v39; // ebx
  const BYTE *v40; // r14
  __int64 v41; // rbp
  size_t BestMatch; // rax
  char *v43; // r14
  unsigned int v44; // ebx
  unsigned __int64 v45; // rbp
  unsigned __int64 v46; // rcx
  BYTE *v47; // rdx
  unsigned __int64 v48; // rsi
  BYTE *v49; // rdx
  _DWORD *v50; // rdx
  unsigned int v51; // esi
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // r11
  __int64 v55; // rax
  const BYTE *v56; // rbp
  const BYTE *v57; // rbp
  BYTE *v58; // rsi
  unsigned __int64 v59; // r8
  BYTE *v60; // rbp
  unsigned __int64 v61; // rcx
  BYTE *v62; // rdx
  _DWORD *v63; // rax
  BYTE *v64; // rbx
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // r11
  const BYTE *v69; // rcx
  __int64 v70; // rbx
  unsigned int v71; // r14d
  U32 v72; // r13d
  const BYTE *v73; // rbp
  U32 j; // r8d
  const BYTE *v75; // r15
  U32 v76; // r12d
  U32 v77; // eax
  const BYTE *v78; // rcx
  __int64 v79; // rbx
  unsigned int v80; // r14d
  const BYTE *v81; // r15
  U32 v82; // r12d
  U32 inserted; // eax
  const BYTE *v84; // rcx
  __int64 v85; // rbx
  unsigned int v86; // r14d
  const BYTE *v87; // r15
  U32 v88; // r12d
  U32 v89; // eax
  size_t v90; // rax
  size_t v91; // rcx
  unsigned int v92; // edx
  unsigned int v93; // esi
  bool v94; // cc
  BYTE *v95; // r14
  int v96; // esi
  __int64 v97; // rax
  const BYTE *v98; // rdx
  const BYTE *v99; // rdx
  BYTE *v100; // rsi
  BYTE *v101; // rdx
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rbx
  BYTE *v104; // rdi
  _DWORD *v105; // rax
  unsigned __int64 v106; // rsi
  unsigned __int64 v107; // rcx
  unsigned __int64 v108; // rcx
  unsigned int v109; // eax
  const BYTE *v110; // r13
  __int64 v111; // rbp
  unsigned int v112; // r14d
  U32 v113; // ebx
  ZSTD_CCtx *v114; // r15
  const BYTE *v115; // r12
  U32 k; // r8d
  const BYTE *v117; // r13
  __int64 v118; // rbp
  unsigned int v119; // r14d
  const BYTE *v120; // r13
  __int64 v121; // rbp
  unsigned int v122; // r14d
  unsigned int v123; // edx
  unsigned int v124; // esi
  const BYTE *v125; // rcx
  unsigned int v126; // edx
  unsigned __int64 v127; // rax
  const BYTE *v128; // rcx
  BYTE *v129; // rdx
  BYTE *v130; // r8
  U32 v131; // r11d
  U32 v132; // r14d
  unsigned __int64 v133; // r13
  unsigned __int64 lit; // rsi
  unsigned __int64 v135; // r15
  BYTE *v136; // rbp
  BYTE *v137; // rdx
  unsigned __int64 v138; // rdx
  unsigned __int64 v139; // rbp
  __int64 v140; // r8
  unsigned __int64 v141; // rax
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int128 v144; // xmm1
  unsigned __int64 v145; // rbp
  unsigned __int64 v146; // rbp
  __int64 v147; // r10
  __int64 v148; // rbx
  __int64 v149; // rdx
  bool v150; // cf
  __int64 v151; // rax
  unsigned __int64 v152; // rcx
  unsigned __int64 v153; // rsi
  seqDef *sequences; // rdi
  __int64 v155; // rdi
  __int64 v156; // rcx
  __int64 v157; // rax
  const BYTE *v158; // rbp
  unsigned __int64 v159; // r14
  const BYTE *v160; // rbp
  BYTE *v161; // rdi
  unsigned __int64 v162; // r9
  BYTE *v163; // rbp
  unsigned __int64 v164; // rcx
  BYTE *v165; // rsi
  _DWORD *v166; // rdx
  unsigned __int64 v167; // rax
  BYTE *v168; // r8
  const BYTE *v169; // rdi
  BYTE *v170; // rsi
  unsigned __int64 v171; // rax
  unsigned __int64 v172; // rdx
  BYTE *v173; // rdi
  BYTE *v174; // rbx
  unsigned __int64 v175; // rbx
  BYTE *v176; // rsi
  unsigned __int64 v177; // rbp
  unsigned __int64 v178; // rdi
  __int64 v179; // rbp
  unsigned __int64 v180; // rax
  __int128 v181; // xmm1
  __int128 v182; // xmm1
  __int128 v183; // xmm1
  bool v184; // zf
  unsigned __int64 v185; // r9
  unsigned __int64 v186; // r9
  __int64 v187; // rcx
  __int64 v188; // rbx
  __int64 v189; // rax
  unsigned __int64 v190; // rcx
  char *v191; // rax
  unsigned __int64 v192; // r8
  seqDef *v193; // rdx
  BYTE *v195; // [rsp+10h] [rbp-108h]
  BYTE *v196; // [rsp+10h] [rbp-108h]
  BYTE *v197; // [rsp+10h] [rbp-108h]
  BYTE *v198; // [rsp+10h] [rbp-108h]
  BYTE *v199; // [rsp+10h] [rbp-108h]
  BYTE *v200; // [rsp+10h] [rbp-108h]
  int nbCompares; // [rsp+1Ch] [rbp-FCh]
  size_t v202; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v203; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v204; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v205; // [rsp+20h] [rbp-F8h]
  int v206; // [rsp+28h] [rbp-F0h]
  const BYTE *v207; // [rsp+30h] [rbp-E8h]
  unsigned __int64 v208; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v209; // [rsp+40h] [rbp-D8h]
  __int64 v210; // [rsp+48h] [rbp-D0h]
  BYTE *v211; // [rsp+50h] [rbp-C8h]
  unsigned int v212; // [rsp+5Ch] [rbp-BCh]
  BYTE *iend; // [rsp+60h] [rbp-B8h]
  BYTE *ip_0; // [rsp+68h] [rbp-B0h]
  BYTE *ip_0a; // [rsp+68h] [rbp-B0h]
  size_t v216; // [rsp+70h] [rbp-A8h]
  size_t v217; // [rsp+70h] [rbp-A8h]
  size_t offsetPtr; // [rsp+78h] [rbp-A0h] BYREF
  const BYTE *v219; // [rsp+80h] [rbp-98h]
  int v220; // [rsp+8Ch] [rbp-8Ch]
  char *v221; // [rsp+90h] [rbp-88h]
  __int64 v222; // [rsp+98h] [rbp-80h]
  const BYTE *v223; // [rsp+A0h] [rbp-78h]
  U32 v224; // [rsp+A8h] [rbp-70h]
  unsigned int v225; // [rsp+ACh] [rbp-6Ch]
  char *v226; // [rsp+B0h] [rbp-68h]
  char *v227; // [rsp+B8h] [rbp-60h]
  const BYTE *v228; // [rsp+C0h] [rbp-58h]
  __int64 v229; // [rsp+C8h] [rbp-50h]
  ZSTD_CCtx *zc; // [rsp+D0h] [rbp-48h]
  __int64 v231; // [rsp+D8h] [rbp-40h]
  const BYTE *v232; // [rsp+E0h] [rbp-38h]

  v3 = (const BYTE *)src;
  v4 = ctx;
  v5 = (BYTE *)src + srcSize;
  v6 = (size_t)&v3[srcSize - 8];
  base = ctx->base;
  dictBase = ctx->dictBase;
  dictLimit = v4->dictLimit;
  nbCompares = 1 << LOBYTE(v4->appliedParams.cParams.searchLog);
  lowLimit = v4->lowLimit;
  v223 = base;
  searchLength = v4->appliedParams.cParams.searchLength;
  v12 = v4->seqStore.rep[0];
  v13 = v4->seqStore.rep[1];
  v4->nextToUpdate3 = v4->nextToUpdate;
  v219 = &base[dictLimit];
  v14 = (BYTE *)&v3[&base[dictLimit] == v3];
  iend = v5;
  if ( (unsigned __int64)v14 >= v6 )
    goto LABEL_331;
  v228 = &dictBase[dictLimit];
  v232 = &dictBase[lowLimit];
  v220 = dictLimit - 1;
  v221 = (char *)(v5 - 7);
  v227 = (char *)(v5 - 3);
  v226 = (char *)(v5 - 1);
  v209 = v6;
  v207 = dictBase;
  v210 = dictLimit;
  v206 = lowLimit;
  v231 = searchLength;
  zc = v4;
  do
  {
    v224 = v13;
    v18 = v14 + 1;
    v19 = (unsigned int)((_DWORD)v14 - (v12 + (_DWORD)v223) + 1);
    v20 = v223;
    if ( (unsigned int)v19 < (unsigned int)dictLimit )
      v20 = dictBase;
    ip_0 = v14;
    if ( (unsigned int)v19 <= (unsigned int)lowLimit )
      goto LABEL_30;
    v202 = 0;
    if ( (unsigned int)(v220 - v19) < 3 )
      goto LABEL_53;
    v21 = &v20[v19];
    if ( *(_DWORD *)v18 != *(_DWORD *)v21 )
    {
LABEL_30:
      v202 = 0;
      goto LABEL_53;
    }
    v195 = v14 + 1;
    v22 = iend;
    if ( (unsigned int)v19 < (unsigned int)dictLimit )
      v22 = (BYTE *)v228;
    v23 = (unsigned __int64)(ip_0 + 5);
    v24 = (BYTE *)(v21 + 4);
    v25 = (unsigned __int64)&ip_0[v22 - v24 + 5];
    if ( v25 >= (unsigned __int64)iend )
      v25 = (unsigned __int64)iend;
    v26 = (unsigned __int64)v24;
    v27 = ip_0 + 5;
    if ( v25 - 7 <= v23 )
    {
LABEL_20:
      if ( (unsigned __int64)v27 < v25 - 3 && *(_DWORD *)v26 == *v27 )
      {
        ++v27;
        v26 += 4LL;
      }
      if ( (unsigned __int64)v27 < v25 - 1 && *(_WORD *)v26 == *(_WORD *)v27 )
      {
        v27 = (_DWORD *)((char *)v27 + 2);
        v26 += 2LL;
      }
      if ( (unsigned __int64)v27 < v25 && *(_BYTE *)v26 == *(_BYTE *)v27 )
        v27 = (_DWORD *)((char *)v27 + 1);
      v6 = v209;
    }
    else
    {
      v27 = ip_0 + 5;
      v26 = (unsigned __int64)v24;
      while ( *(_QWORD *)v26 == *(_QWORD *)v27 )
      {
        v27 += 2;
        v26 += 8LL;
        if ( (unsigned __int64)v27 >= v25 - 7 )
          goto LABEL_20;
      }
      _BitScanForward64(&v26, *(_QWORD *)v26 ^ *(_QWORD *)v27);
      v27 = (_DWORD *)((char *)v27 + (v26 >> 3));
      v6 = v209;
    }
    v28 = (char *)v27 - v23;
    if ( &v24[(_QWORD)v27 - v23] == v22 )
    {
      v29 = (unsigned __int64)v219;
      v30 = (BYTE *)v27;
      if ( v221 > (char *)v27 )
      {
        v30 = (BYTE *)v27;
        v29 = (unsigned __int64)v219;
        while ( *(_QWORD *)v29 == *(_QWORD *)v30 )
        {
          v30 += 8;
          v29 += 8LL;
          if ( v30 >= (BYTE *)v221 )
            goto LABEL_38;
        }
        _BitScanForward64(&v29, *(_QWORD *)v29 ^ *(_QWORD *)v30);
        v30 += v29 >> 3;
        v18 = v195;
        goto LABEL_51;
      }
LABEL_38:
      if ( v30 >= (BYTE *)v227 )
      {
        v18 = v195;
      }
      else
      {
        v18 = v195;
        if ( *(_DWORD *)v29 == *(_DWORD *)v30 )
        {
          v30 += 4;
          v29 += 4LL;
          if ( v30 >= (BYTE *)v226 )
            goto LABEL_46;
          goto LABEL_44;
        }
      }
      if ( v30 >= (BYTE *)v226 )
      {
LABEL_46:
        if ( v30 < iend && *(_BYTE *)v29 == *v30 )
          ++v30;
LABEL_51:
        v6 = v209;
        v14 = ip_0;
        v28 += v30 - (BYTE *)v27;
        goto LABEL_52;
      }
LABEL_44:
      if ( *(_WORD *)v29 == *(_WORD *)v30 )
      {
        v30 += 2;
        v29 += 2LL;
      }
      goto LABEL_46;
    }
    v18 = v195;
    v14 = ip_0;
LABEL_52:
    v202 = (size_t)(v28 + 4);
    LODWORD(lowLimit) = v206;
    dictBase = v207;
LABEL_53:
    offsetPtr = 99999999;
    v225 = searchLength - 6;
    v208 = (unsigned __int64)v3;
    v222 = v12;
    if ( (unsigned int)(searchLength - 6) >= 2 )
    {
      if ( (_DWORD)searchLength == 5 )
      {
        v37 = v4->base;
        nextToUpdate = v4->nextToUpdate;
        if ( &v37[nextToUpdate] > v14 )
          goto LABEL_64;
        v196 = v18;
        v39 = (_DWORD)v14 - (_DWORD)v37;
        v34 = nbCompares;
        for ( i = iend;
              (unsigned int)nextToUpdate < v39;
              LODWORD(nextToUpdate) = ZSTD_insertBt1(v4, &v37[(unsigned int)nextToUpdate], 5u, iend, nbCompares, 1u)
                                    + nextToUpdate )
        {
          ;
        }
        v36 = 5;
      }
      else
      {
        v40 = v4->base;
        v41 = v4->nextToUpdate;
        if ( &v40[v41] > v14 )
        {
LABEL_64:
          BestMatch = 0;
          v43 = (char *)v208;
          goto LABEL_69;
        }
        v196 = v18;
        v44 = (_DWORD)v14 - (_DWORD)v40;
        v34 = nbCompares;
        for ( i = iend;
              (unsigned int)v41 < v44;
              LODWORD(v41) = ZSTD_insertBt1(v4, &v40[(unsigned int)v41], 4u, iend, nbCompares, 1u) + v41 )
        {
          ;
        }
        v36 = 4;
      }
    }
    else
    {
      v31 = v4->base;
      v32 = v4->nextToUpdate;
      if ( &v31[v32] > v14 )
        goto LABEL_64;
      v196 = v18;
      v33 = (_DWORD)v14 - (_DWORD)v31;
      v34 = nbCompares;
      for ( i = iend;
            (unsigned int)v32 < v33;
            LODWORD(v32) = ZSTD_insertBt1(v4, &v31[(unsigned int)v32], 6u, iend, nbCompares, 1u) + v32 )
      {
        ;
      }
      v36 = 6;
    }
    BestMatch = ZSTD_insertBtAndFindBestMatch(v4, ip_0, i, &offsetPtr, v34, v36, 1u);
    v14 = ip_0;
    dictBase = v207;
    dictLimit = v210;
    LODWORD(lowLimit) = v206;
    v43 = (char *)v208;
    v12 = v222;
    v18 = v196;
    v6 = v209;
LABEL_69:
    v45 = v202;
    if ( BestMatch > v202 )
      v18 = v14;
    v15 = offsetPtr;
    if ( BestMatch > v202 )
      v45 = BestMatch;
    else
      v15 = 0;
    if ( v45 <= 3 )
    {
      v46 = (unsigned __int64)&v14[((v14 - (BYTE *)v43) >> 8) + 1];
      v47 = (BYTE *)v43;
      v13 = v224;
      goto LABEL_330;
    }
    if ( (unsigned __int64)v14 < v6 )
    {
      v229 = (unsigned int)((_DWORD)v14 - (_DWORD)v223);
      while ( 1 )
      {
        v211 = v14 + 1;
        v51 = v229 + 1;
        ip_0a = v14;
        if ( !v15 )
        {
          v15 = 0;
          goto LABEL_132;
        }
        v54 = v45;
        v55 = v51 - (unsigned int)v12;
        v56 = v223;
        if ( (unsigned int)v55 < (unsigned int)dictLimit )
          v56 = dictBase;
        if ( (unsigned int)v55 <= (unsigned int)lowLimit )
          goto LABEL_117;
        if ( (unsigned int)(v220 - v55) < 3 || (v57 = &v56[v55], *(_DWORD *)v211 != *(_DWORD *)v57) )
        {
          dictLimit = v210;
LABEL_117:
          v45 = v54;
          goto LABEL_132;
        }
        v197 = v18;
        v58 = iend;
        if ( (unsigned int)v55 < (unsigned int)v210 )
          v58 = (BYTE *)v228;
        v59 = (unsigned __int64)(v14 + 5);
        v60 = (BYTE *)(v57 + 4);
        v61 = (unsigned __int64)&v14[v58 - v60 + 5];
        if ( v61 >= (unsigned __int64)iend )
          v61 = (unsigned __int64)iend;
        v62 = v60;
        v63 = (_DWORD *)v59;
        if ( v61 - 7 <= v59 )
        {
LABEL_112:
          if ( (unsigned __int64)v63 >= v61 - 3 )
          {
            v64 = iend;
          }
          else
          {
            v64 = iend;
            if ( *(_DWORD *)v62 == *v63 )
            {
              ++v63;
              v62 += 4;
            }
          }
          if ( (unsigned __int64)v63 < v61 - 1 && *(_WORD *)v62 == *(_WORD *)v63 )
          {
            v63 = (_DWORD *)((char *)v63 + 2);
            v62 += 2;
          }
          LODWORD(lowLimit) = v206;
          dictBase = v207;
          if ( (unsigned __int64)v63 < v61 && *v62 == *(_BYTE *)v63 )
            v63 = (_DWORD *)((char *)v63 + 1);
        }
        else
        {
          v63 = (_DWORD *)v59;
          v62 = v60;
          while ( *(_QWORD *)v62 == *(_QWORD *)v63 )
          {
            v63 += 2;
            v62 += 8;
            if ( (unsigned __int64)v63 >= v61 - 7 )
              goto LABEL_112;
          }
          _BitScanForward64(&v65, *(_QWORD *)v62 ^ *(_QWORD *)v63);
          v63 = (_DWORD *)((char *)v63 + (v65 >> 3));
          LODWORD(lowLimit) = v206;
          dictBase = v207;
          v64 = iend;
        }
        v52 = (unsigned __int64)v63 - v59;
        if ( &v60[(_QWORD)v63 - v59] == v58 )
          break;
        dictLimit = v210;
        v18 = v197;
        v6 = v209;
        v45 = v54;
        v51 = v229 + 1;
        if ( v52 <= 0xFFFFFFFFFFFFFFFBLL )
          goto LABEL_129;
LABEL_131:
        v14 = ip_0a;
LABEL_132:
        offsetPtr = 99999999;
        v216 = v15;
        v68 = dictLimit;
        if ( v225 >= 2 )
        {
          if ( (_DWORD)v231 == 5 )
          {
            v78 = v4->base;
            v79 = v4->nextToUpdate;
            if ( &v78[v79] > v211 )
              goto LABEL_148;
            v212 = v51;
            v203 = v45;
            v198 = v18;
            v80 = (_DWORD)v211 - (_DWORD)v78;
            v72 = 5;
            v73 = iend;
            for ( j = nbCompares; (unsigned int)v79 < v80; LODWORD(v79) = inserted + v79 )
            {
              v72 = 5;
              v81 = v78;
              v82 = j;
              inserted = ZSTD_insertBt1(zc, &v78[(unsigned int)v79], 5u, iend, j, 1u);
              j = v82;
              v78 = v81;
            }
          }
          else
          {
            v84 = v4->base;
            v85 = v4->nextToUpdate;
            if ( &v84[v85] > v211 )
              goto LABEL_148;
            v212 = v51;
            v203 = v45;
            v198 = v18;
            v86 = (_DWORD)v211 - (_DWORD)v84;
            v72 = 4;
            v73 = iend;
            for ( j = nbCompares; (unsigned int)v85 < v86; LODWORD(v85) = v89 + v85 )
            {
              v72 = 4;
              v87 = v84;
              v88 = j;
              v89 = ZSTD_insertBt1(zc, &v84[(unsigned int)v85], 4u, iend, j, 1u);
              j = v88;
              v84 = v87;
            }
          }
        }
        else
        {
          v69 = v4->base;
          v70 = v4->nextToUpdate;
          if ( &v69[v70] > v211 )
            goto LABEL_148;
          v212 = v51;
          v203 = v45;
          v198 = v18;
          v71 = (_DWORD)v211 - (_DWORD)v69;
          v72 = 6;
          v73 = iend;
          for ( j = nbCompares; (unsigned int)v70 < v71; LODWORD(v70) = v77 + v70 )
          {
            v72 = 6;
            v75 = v69;
            v76 = j;
            v77 = ZSTD_insertBt1(zc, &v69[(unsigned int)v70], 6u, iend, j, 1u);
            j = v76;
            v69 = v75;
          }
        }
        v4 = zc;
        v90 = ZSTD_insertBtAndFindBestMatch(zc, v211, v73, &offsetPtr, j, v72, 1u);
        v6 = v209;
        dictBase = v207;
        v68 = v210;
        LODWORD(lowLimit) = v206;
        v43 = (char *)v208;
        LODWORD(v12) = v222;
        v18 = v198;
        v45 = v203;
        v14 = ip_0a;
        if ( v90 > 3 )
        {
          v91 = offsetPtr;
          _BitScanReverse(&v92, v216 + 1);
          _BitScanReverse(&v93, offsetPtr + 1);
          v94 = (int)(4 * v90 - v93) <= (int)(4 * v203 + 4 - v92);
          dictBase = v207;
          v14 = ip_0a;
          if ( !v94 )
          {
            v229 = v212;
            dictLimit = v210;
            goto LABEL_210;
          }
        }
LABEL_148:
        if ( (unsigned __int64)v211 >= v6 )
        {
          LODWORD(v15) = v216;
          dictLimit = v68;
          if ( v216 )
            goto LABEL_212;
          goto LABEL_225;
        }
        v95 = v14 + 2;
        v96 = v229 + 2;
        v15 = v216;
        v211 = v14 + 2;
        v229 = (unsigned int)(v229 + 2);
        if ( v216 )
        {
          v97 = (unsigned int)(v96 - v12);
          v98 = v223;
          if ( (unsigned int)v97 < (unsigned int)v68 )
            v98 = dictBase;
          if ( (unsigned int)v97 <= (unsigned int)lowLimit )
            goto LABEL_195;
          if ( (unsigned int)(v220 - v97) < 3 )
            goto LABEL_195;
          v99 = &v98[v97];
          if ( *(_DWORD *)v95 != *(_DWORD *)v99 )
            goto LABEL_195;
          v100 = iend;
          if ( (unsigned int)v97 < (unsigned int)v68 )
            v100 = (BYTE *)v228;
          v101 = (BYTE *)(v99 + 4);
          v102 = (unsigned __int64)&ip_0a[v100 - v101 + 6];
          v103 = (unsigned __int64)(ip_0a + 6);
          if ( v102 >= (unsigned __int64)iend )
            v102 = (unsigned __int64)iend;
          v104 = v101;
          v105 = ip_0a + 6;
          if ( v102 - 7 <= v103 )
          {
LABEL_163:
            if ( (unsigned __int64)v105 < v102 - 3 && *(_DWORD *)v104 == *v105 )
            {
              ++v105;
              v104 += 4;
            }
            if ( (unsigned __int64)v105 < v102 - 1 && *(_WORD *)v104 == *(_WORD *)v105 )
            {
              v105 = (_DWORD *)((char *)v105 + 2);
              v104 += 2;
            }
            v95 = v211;
            if ( (unsigned __int64)v105 < v102 && *v104 == *(_BYTE *)v105 )
              v105 = (_DWORD *)((char *)v105 + 1);
          }
          else
          {
            v105 = ip_0a + 6;
            v104 = v101;
            while ( *(_QWORD *)v104 == *(_QWORD *)v105 )
            {
              v105 += 2;
              v104 += 8;
              if ( (unsigned __int64)v105 >= v102 - 7 )
                goto LABEL_163;
            }
            _BitScanForward64(&v107, *(_QWORD *)v104 ^ *(_QWORD *)v105);
            v105 = (_DWORD *)((char *)v105 + (v107 >> 3));
            v95 = v211;
          }
          v53 = (unsigned __int64)v105 - v103;
          if ( &v101[(_QWORD)v105 - v103] == v100 )
          {
            v48 = (unsigned __int64)v219;
            v49 = (BYTE *)v105;
            if ( v221 <= (char *)v105 )
            {
LABEL_82:
              if ( v49 < (BYTE *)v227 && *(_DWORD *)v48 == *(_DWORD *)v49 )
              {
                v49 += 4;
                v48 += 4LL;
              }
              if ( v49 < (BYTE *)v226 && *(_WORD *)v48 == *(_WORD *)v49 )
              {
                v49 += 2;
                v48 += 2LL;
              }
              if ( v49 < iend )
              {
                v15 = v216;
                if ( *(_BYTE *)v48 == *v49 )
                  ++v49;
              }
            }
            else
            {
              v49 = (BYTE *)v105;
              v48 = (unsigned __int64)v219;
              while ( *(_QWORD *)v48 == *(_QWORD *)v49 )
              {
                v49 += 8;
                v48 += 8LL;
                if ( v49 >= (BYTE *)v221 )
                  goto LABEL_82;
              }
              _BitScanForward64(&v48, *(_QWORD *)v48 ^ *(_QWORD *)v49);
              v49 += v48 >> 3;
            }
            v53 = (unsigned __int64)&v49[-v103];
            if ( (unsigned __int64)&v49[-v103] > 0xFFFFFFFFFFFFFFFBLL )
              goto LABEL_195;
LABEL_193:
            v108 = v53 + 4;
            _BitScanReverse(&v109, v15 + 1);
            if ( 4 * (int)v108 > (int)(4 * v45 + 1 - v109) )
            {
              v18 = v95;
              v15 = 0;
              v45 = v108;
            }
            goto LABEL_195;
          }
          if ( v53 <= 0xFFFFFFFFFFFFFFFBLL )
            goto LABEL_193;
        }
        else
        {
          v15 = 0;
        }
LABEL_195:
        offsetPtr = 99999999;
        v199 = v18;
        v204 = v45;
        v217 = v15;
        if ( v225 >= 2 )
        {
          if ( (_DWORD)v231 == 5 )
          {
            v117 = v4->base;
            v118 = v4->nextToUpdate;
            if ( &v117[v118] > v95 )
              goto LABEL_224;
            v119 = (_DWORD)v95 - (_DWORD)v117;
            v113 = 5;
            v114 = v4;
            v115 = iend;
            for ( k = nbCompares; (unsigned int)v118 < v119; k = nbCompares )
            {
              v113 = 5;
              LODWORD(v118) = ZSTD_insertBt1(v114, &v117[(unsigned int)v118], 5u, iend, k, 1u) + v118;
            }
          }
          else
          {
            v120 = v4->base;
            v121 = v4->nextToUpdate;
            if ( &v120[v121] > v95 )
              goto LABEL_224;
            v122 = (_DWORD)v95 - (_DWORD)v120;
            v113 = 4;
            v114 = v4;
            v115 = iend;
            for ( k = nbCompares; (unsigned int)v121 < v122; k = nbCompares )
            {
              v113 = 4;
              LODWORD(v121) = ZSTD_insertBt1(v114, &v120[(unsigned int)v121], 4u, iend, k, 1u) + v121;
            }
          }
        }
        else
        {
          v110 = v4->base;
          v111 = v4->nextToUpdate;
          if ( &v110[v111] > v95 )
            goto LABEL_224;
          v112 = (_DWORD)v95 - (_DWORD)v110;
          v113 = 6;
          v114 = v4;
          v115 = iend;
          for ( k = nbCompares; (unsigned int)v111 < v112; k = nbCompares )
          {
            v113 = 6;
            LODWORD(v111) = ZSTD_insertBt1(v114, &v110[(unsigned int)v111], 6u, iend, k, 1u) + v111;
          }
        }
        v90 = ZSTD_insertBtAndFindBestMatch(v114, v211, v115, &offsetPtr, k, v113, 1u);
        v4 = v114;
        v15 = v217;
        if ( v90 <= 3 )
        {
LABEL_224:
          dictBase = v207;
          dictLimit = v210;
          v43 = (char *)v208;
          LODWORD(v12) = v222;
          v18 = v199;
          v45 = v204;
          if ( v15 )
            goto LABEL_212;
LABEL_225:
          v205 = v45;
          v131 = v224;
          v132 = v12;
          goto LABEL_228;
        }
        v91 = offsetPtr;
        _BitScanReverse(&v123, v217 + 1);
        _BitScanReverse(&v124, offsetPtr + 1);
        v45 = v204;
        v6 = v209;
        dictBase = v207;
        dictLimit = v210;
        LODWORD(lowLimit) = v206;
        v43 = (char *)v208;
        LODWORD(v12) = v222;
        v18 = v199;
        if ( (int)(4 * v90 - v124) <= (int)(4 * v204 + 7 - v123) )
          goto LABEL_211;
LABEL_210:
        v14 = v211;
        v45 = v90;
        v15 = v91;
        v18 = v211;
        if ( (unsigned __int64)v211 >= v6 )
          goto LABEL_211;
      }
      v106 = (unsigned __int64)v219;
      v50 = v63;
      if ( v221 <= (char *)v63 )
      {
LABEL_179:
        if ( v50 < (_DWORD *)v227 && *(_DWORD *)v106 == *v50 )
        {
          ++v50;
          v106 += 4LL;
        }
        v18 = v197;
        v45 = v54;
        LODWORD(lowLimit) = v206;
        dictBase = v207;
        if ( v50 < (_DWORD *)v226 )
        {
          if ( *(_WORD *)v106 == *(_WORD *)v50 )
          {
            v50 = (_DWORD *)((char *)v50 + 2);
            v106 += 2LL;
          }
          LODWORD(lowLimit) = v206;
          dictBase = v207;
        }
        if ( v50 < (_DWORD *)v64 && *(_BYTE *)v106 == *(_BYTE *)v50 )
          v50 = (_DWORD *)((char *)v50 + 1);
        dictLimit = v210;
        v6 = v209;
      }
      else
      {
        v50 = v63;
        v106 = (unsigned __int64)v219;
        while ( *(_QWORD *)v106 == *(_QWORD *)v50 )
        {
          v50 += 2;
          v106 += 8LL;
          if ( v50 >= (_DWORD *)v221 )
            goto LABEL_179;
        }
        _BitScanForward64(&v106, *(_QWORD *)v106 ^ *(_QWORD *)v50);
        v50 = (_DWORD *)((char *)v50 + (v106 >> 3));
        dictLimit = v210;
        v18 = v197;
        v6 = v209;
        v45 = v54;
        LODWORD(lowLimit) = v206;
        dictBase = v207;
      }
      v51 = v229 + 1;
      v52 += (char *)v50 - (char *)v63;
      if ( v52 > 0xFFFFFFFFFFFFFFFBLL )
        goto LABEL_131;
LABEL_129:
      v66 = v52 + 4;
      _BitScanReverse(&v67, v15 + 1);
      if ( 3 * (int)v66 > (int)(3 * v45 + 1 - v67) )
      {
        v18 = v211;
        v15 = 0;
        v45 = v66;
      }
      goto LABEL_131;
    }
LABEL_211:
    if ( !v15 )
      goto LABEL_225;
LABEL_212:
    v125 = v223;
    v126 = (_DWORD)v18 - ((_DWORD)v223 + v15) + 2;
    if ( (unsigned int)dictLimit > v126 )
      v125 = dictBase;
    v127 = (unsigned __int64)v219;
    if ( (unsigned int)dictLimit > v126 )
      v127 = (unsigned __int64)v232;
    if ( v18 <= (BYTE *)v43 || (unsigned __int64)&v125[v126] <= v127 )
    {
      v205 = v45;
    }
    else
    {
      v128 = &v125[v126 - 1];
      v129 = v18 - 1;
      while ( *v129 == *v128 )
      {
        ++v45;
        v130 = v129 - 1;
        if ( (unsigned __int64)v128 > v127 )
        {
          --v128;
          v94 = v129-- <= (BYTE *)v43;
          if ( !v94 )
            continue;
        }
        v205 = v45;
        v18 = v130 + 1;
        goto LABEL_227;
      }
      v205 = v45;
      v18 = v129 + 1;
    }
LABEL_227:
    v132 = v15 - 2;
    v131 = v12;
LABEL_228:
    v133 = (unsigned __int64)&v18[-v208];
    lit = (unsigned __int64)v4->seqStore.lit;
    v135 = (unsigned __int64)&v18[lit - v208];
    v136 = (BYTE *)(lit + 8);
    v137 = (BYTE *)(lit + 8);
    if ( v135 > lit + 8 )
      v137 = &v18[lit - v208];
    v138 = ((unsigned __int64)&v137[-lit - 1] >> 3) + 1;
    v200 = v18;
    if ( v138 < 4 )
      goto LABEL_242;
    if ( v135 > (unsigned __int64)v136 )
      v136 = &v18[lit - v208];
    v139 = (unsigned __int64)&v136[-lit - 1] & 0xFFFFFFFFFFFFFFF8LL;
    if ( lit < v208 + v139 + 8 && v208 < lit + v139 + 8 )
      goto LABEL_242;
    v140 = v138 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v138 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v16 = 0;
      v17 = v205;
      if ( (((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_239;
    }
    else
    {
      v141 = (((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v138 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v16 = 0;
      v17 = v205;
      do
      {
        v142 = *(_OWORD *)(v208 + 8 * v16 + 16);
        *(_OWORD *)(lit + 8 * v16) = *(_OWORD *)(v208 + 8 * v16);
        *(_OWORD *)(lit + 8 * v16 + 16) = v142;
        v143 = *(_OWORD *)(v208 + 8 * v16 + 48);
        *(_OWORD *)(lit + 8 * v16 + 32) = *(_OWORD *)(v208 + 8 * v16 + 32);
        *(_OWORD *)(lit + 8 * v16 + 48) = v143;
        v16 += 8;
        v141 += 2LL;
      }
      while ( v141 );
      if ( (((unsigned __int8)(((v138 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_239:
        v144 = *(_OWORD *)(v208 + 8 * v16 + 16);
        *(_OWORD *)(lit + 8 * v16) = *(_OWORD *)(v208 + 8 * v16);
        *(_OWORD *)(lit + 8 * v16 + 16) = v144;
      }
    }
    dictLimit = v210;
    if ( v138 != v140 )
    {
      lit += 8 * v140;
      v208 += 8 * v140;
LABEL_242:
      v145 = lit + 8;
      if ( v135 > lit + 8 )
        v145 = v135;
      v146 = v145 - lit - 1;
      if ( (((unsigned __int8)((unsigned int)v146 >> 3) + 1) & 7) != 0 )
      {
        v147 = dictLimit;
        v148 = 0;
        v149 = 0;
        do
        {
          *(_QWORD *)(lit + 8 * v148) = *(_QWORD *)(v208 + 8 * v148);
          v149 -= 8;
          ++v148;
        }
        while ( (((unsigned __int8)((unsigned int)v146 >> 3) + 1) & 7) != v148 );
        lit -= v149;
        v208 -= v149;
        dictLimit = v147;
      }
      v150 = v146 < 0x38;
      v17 = v205;
      if ( !v150 )
      {
        v151 = 0;
        do
        {
          *(_QWORD *)(lit + v151) = *(_QWORD *)(v208 + v151);
          *(_QWORD *)(lit + v151 + 8) = *(_QWORD *)(v208 + v151 + 8);
          *(_QWORD *)(lit + v151 + 16) = *(_QWORD *)(v208 + v151 + 16);
          *(_QWORD *)(lit + v151 + 24) = *(_QWORD *)(v208 + v151 + 24);
          *(_QWORD *)(lit + v151 + 32) = *(_QWORD *)(v208 + v151 + 32);
          *(_QWORD *)(lit + v151 + 40) = *(_QWORD *)(v208 + v151 + 40);
          *(_QWORD *)(lit + v151 + 48) = *(_QWORD *)(v208 + v151 + 48);
          *(_QWORD *)(lit + v151 + 56) = *(_QWORD *)(v208 + v151 + 56);
          v152 = lit + v151 + 64;
          v151 += 64;
        }
        while ( v152 < v135 );
      }
    }
    v153 = v17 - 3;
    v4->seqStore.lit += v133;
    if ( v133 <= 0xFFFF )
    {
      sequences = v4->seqStore.sequences;
    }
    else
    {
      v4->seqStore.longLengthID = 1;
      sequences = v4->seqStore.sequences;
      v4->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v4->seqStore.sequencesStart) >> 3;
    }
    sequences->litLength = v133;
    sequences->offset = v15 + 1;
    if ( v153 >= 0x10000 )
    {
      v4->seqStore.longLengthID = 2;
      v4->seqStore.longLengthPos = (unsigned __int64)((char *)sequences - (char *)v4->seqStore.sequencesStart) >> 3;
    }
    sequences->matchLength = v153;
    v4->seqStore.sequences = sequences + 1;
    v46 = (unsigned __int64)&v200[v17];
    v6 = v209;
    dictBase = v207;
    if ( (unsigned __int64)&v200[v17] > v209 )
    {
      v13 = v131;
      v12 = v132;
      v47 = (BYTE *)v46;
      LODWORD(lowLimit) = v206;
      goto LABEL_330;
    }
    v47 = &v200[v17];
    LODWORD(lowLimit) = v206;
    while ( 1 )
    {
      v12 = v131;
      v131 = v132;
      v157 = (unsigned int)((_DWORD)v47 - (_DWORD)v223 - v12);
      v158 = v223;
      if ( (unsigned int)v157 < (unsigned int)dictLimit )
        v158 = dictBase;
      v159 = (unsigned __int64)v47;
      if ( (unsigned int)v157 <= (unsigned int)lowLimit )
        break;
      if ( (unsigned int)(v220 - v157) < 3 )
        break;
      v160 = &v158[v157];
      if ( *(_DWORD *)v47 != *(_DWORD *)v160 )
        break;
      v161 = iend;
      if ( (unsigned int)v157 < (unsigned int)dictLimit )
        v161 = (BYTE *)v228;
      v162 = (unsigned __int64)(v47 + 4);
      v163 = (BYTE *)(v160 + 4);
      v164 = (unsigned __int64)&v47[v161 - v163 + 4];
      if ( v164 >= (unsigned __int64)iend )
        v164 = (unsigned __int64)iend;
      v165 = v163;
      v166 = v47 + 4;
      if ( v164 - 7 <= v162 )
      {
LABEL_274:
        if ( (unsigned __int64)v166 < v164 - 3 && *(_DWORD *)v165 == *v166 )
        {
          ++v166;
          v165 += 4;
        }
        if ( (unsigned __int64)v166 < v164 - 1 && *(_WORD *)v165 == *(_WORD *)v166 )
        {
          v166 = (_DWORD *)((char *)v166 + 2);
          v165 += 2;
        }
        if ( (unsigned __int64)v166 < v164 && *v165 == *(_BYTE *)v166 )
          v166 = (_DWORD *)((char *)v166 + 1);
      }
      else
      {
        v166 = (_DWORD *)(v159 + 4);
        v165 = v163;
        while ( *(_QWORD *)v165 == *(_QWORD *)v166 )
        {
          v166 += 2;
          v165 += 8;
          if ( (unsigned __int64)v166 >= v164 - 7 )
            goto LABEL_274;
        }
        _BitScanForward64(&v167, *(_QWORD *)v165 ^ *(_QWORD *)v166);
        v166 = (_DWORD *)((char *)v166 + (v167 >> 3));
      }
      v168 = (BYTE *)v166 - v162;
      if ( &v163[(_QWORD)v166 - v162] == v161 )
      {
        v169 = v219;
        v170 = (BYTE *)v166;
        if ( v221 <= (char *)v166 )
        {
LABEL_290:
          if ( v170 < (BYTE *)v227 && *(_DWORD *)v169 == *(_DWORD *)v170 )
          {
            v170 += 4;
            v169 += 4;
          }
          if ( v170 < (BYTE *)v226 && *(_WORD *)v169 == *(_WORD *)v170 )
          {
            v170 += 2;
            v169 += 2;
          }
          if ( v170 < iend && *v169 == *v170 )
            ++v170;
        }
        else
        {
          v170 = (BYTE *)v166;
          v169 = v219;
          while ( *(_QWORD *)v169 == *(_QWORD *)v170 )
          {
            v170 += 8;
            v169 += 8;
            if ( v170 >= (BYTE *)v221 )
              goto LABEL_290;
          }
          _BitScanForward64(&v171, *(_QWORD *)v169 ^ *(_QWORD *)v170);
          v170 += v171 >> 3;
        }
        v168 = &v170[-v162];
      }
      v172 = (unsigned __int64)v4->seqStore.lit;
      v173 = (BYTE *)(v172 + 8);
      v174 = (BYTE *)(v172 + 8);
      if ( v172 >= v172 + 8 )
        v174 = v4->seqStore.lit;
      v175 = ((unsigned __int64)&v174[-v172 - 1] >> 3) + 1;
      v176 = v4->seqStore.lit;
      v177 = v159;
      if ( v175 < 4 )
        goto LABEL_316;
      if ( v172 > (unsigned __int64)v173 )
        v173 = v4->seqStore.lit;
      v178 = (unsigned __int64)&v173[-v172 - 1] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v172 < v159 + v178 + 8 )
      {
        v176 = v4->seqStore.lit;
        v177 = v159;
        if ( v159 < v172 + v178 + 8 )
          goto LABEL_316;
      }
      v179 = v175 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v175 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v155 = 0;
        v156 = v210;
        if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_313;
      }
      else
      {
        v180 = (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v155 = 0;
        v156 = v210;
        do
        {
          v181 = *(_OWORD *)(v159 + 8 * v155 + 16);
          *(_OWORD *)(v172 + 8 * v155) = *(_OWORD *)(v159 + 8 * v155);
          *(_OWORD *)(v172 + 8 * v155 + 16) = v181;
          v182 = *(_OWORD *)(v159 + 8 * v155 + 48);
          *(_OWORD *)(v172 + 8 * v155 + 32) = *(_OWORD *)(v159 + 8 * v155 + 32);
          *(_OWORD *)(v172 + 8 * v155 + 48) = v182;
          v155 += 8;
          v180 += 2LL;
        }
        while ( v180 );
        if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_313:
          v183 = *(_OWORD *)(v159 + 8 * v155 + 16);
          *(_OWORD *)(v172 + 8 * v155) = *(_OWORD *)(v159 + 8 * v155);
          *(_OWORD *)(v172 + 8 * v155 + 16) = v183;
        }
      }
      v184 = v175 == v179;
      LODWORD(lowLimit) = v206;
      dictBase = v207;
      dictLimit = v156;
      if ( !v184 )
      {
        v176 = (BYTE *)(v172 + 8 * v179);
        v177 = v159 + 8 * v179;
LABEL_316:
        v185 = (unsigned __int64)(v176 + 8);
        if ( v172 > (unsigned __int64)(v176 + 8) )
          v185 = v172;
        v186 = v185 - (_QWORD)v176 - 1;
        if ( (((unsigned __int8)((unsigned int)v186 >> 3) + 1) & 7) != 0 )
        {
          v187 = 0;
          v188 = 0;
          do
          {
            *(_QWORD *)&v176[8 * v187] = *(_QWORD *)(v177 + 8 * v187);
            v188 -= 8;
            ++v187;
          }
          while ( (((unsigned __int8)((unsigned int)v186 >> 3) + 1) & 7) != v187 );
          v176 -= v188;
          v177 -= v188;
        }
        dictLimit = v210;
        LODWORD(lowLimit) = v206;
        dictBase = v207;
        if ( v186 >= 0x38 )
        {
          v189 = 0;
          do
          {
            *(_QWORD *)&v176[v189] = *(_QWORD *)(v177 + v189);
            *(_QWORD *)&v176[v189 + 8] = *(_QWORD *)(v177 + v189 + 8);
            *(_QWORD *)&v176[v189 + 16] = *(_QWORD *)(v177 + v189 + 16);
            *(_QWORD *)&v176[v189 + 24] = *(_QWORD *)(v177 + v189 + 24);
            *(_QWORD *)&v176[v189 + 32] = *(_QWORD *)(v177 + v189 + 32);
            *(_QWORD *)&v176[v189 + 40] = *(_QWORD *)(v177 + v189 + 40);
            *(_QWORD *)&v176[v189 + 48] = *(_QWORD *)(v177 + v189 + 48);
            *(_QWORD *)&v176[v189 + 56] = *(_QWORD *)(v177 + v189 + 56);
            v190 = (unsigned __int64)&v176[v189 + 64];
            v189 += 64;
          }
          while ( v190 < v172 );
        }
      }
      v191 = (char *)(v168 + 4);
      v192 = (unsigned __int64)(v168 + 1);
      v193 = v4->seqStore.sequences;
      v193->litLength = 0;
      v193->offset = 1;
      if ( v192 >= 0x10000 )
      {
        v4->seqStore.longLengthID = 2;
        v4->seqStore.longLengthPos = (unsigned __int64)((char *)v193 - (char *)v4->seqStore.sequencesStart) >> 3;
      }
      v193->matchLength = v192;
      v4->seqStore.sequences = v193 + 1;
      v47 = (BYTE *)&v191[v159];
      v132 = v12;
      v13 = v131;
      v46 = (unsigned __int64)v47;
      v6 = v209;
      if ( (unsigned __int64)v47 > v209 )
        goto LABEL_330;
    }
    v13 = v12;
    v12 = v131;
    v46 = (unsigned __int64)v47;
LABEL_330:
    LODWORD(searchLength) = v231;
    v3 = v47;
    v14 = (BYTE *)v46;
  }
  while ( v46 < v6 );
LABEL_331:
  v4->seqStore.repToConfirm[0] = v12;
  v4->seqStore.repToConfirm[1] = v13;
  return iend - v3;
}


// Address: 0x13b3150 | Name: ZSTD_updateTree
void __fastcall ZSTD_updateTree(
        ZSTD_CCtx *zc,
        const BYTE *const ip_0,
        const BYTE *const iend,
        const U32 nbCompares,
        const U32 mls)
{
  const BYTE *base; // r12
  U32 v6; // esi
  U32 i; // r14d

  base = zc->base;
  v6 = (_DWORD)ip_0 - (_DWORD)base;
  for ( i = zc->nextToUpdate; i < v6; i += ZSTD_insertBt1(zc, &base[i], mls, iend, nbCompares, 0) )
    ;
}


// Address: 0x13b31c0 | Name: _ZL14ZSTD_insertBt1P11ZSTD_CCtx_sPKhjS2_jj
U32 __fastcall ZSTD_insertBt1(
        ZSTD_CCtx *zc,
        const BYTE *const ip_0,
        const U32 mls,
        const BYTE *const iend,
        U32 nbCompares,
        U32 extDict)
{
  U32 *hashTable; // r10
  unsigned int hashLog; // ebp
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  U32 *chainTable; // r14
  unsigned int v12; // r13d
  U32 v13; // r15d
  const BYTE *base; // r12
  int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  U32 lowLimit; // edi
  unsigned int v19; // eax
  const BYTE *v20; // r10
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  const BYTE *v25; // r14
  const BYTE *v26; // rax
  const BYTE *v27; // rdx
  const BYTE *v28; // rbp
  const BYTE *v29; // r12
  unsigned __int64 v30; // rbp
  const BYTE *v31; // rbx
  const BYTE *v32; // rdx
  unsigned __int64 v33; // rcx
  const BYTE *v34; // r11
  unsigned __int64 v35; // rax
  const BYTE *v36; // rcx
  unsigned __int64 v37; // rax
  signed __int64 v38; // r12
  unsigned __int64 v39; // rax
  const BYTE *v40; // rcx
  U32 *v41; // rax
  unsigned int v42; // ecx
  U32 v43; // ebp
  U32 result; // eax
  bool v45; // cc
  U32 v46; // ecx
  int v47; // [rsp+0h] [rbp-D8h]
  unsigned int v48; // [rsp+4h] [rbp-D4h]
  U32 v49; // [rsp+4h] [rbp-D4h]
  U32 *v50; // [rsp+8h] [rbp-D0h]
  unsigned int v51; // [rsp+14h] [rbp-C4h]
  U32 *v52; // [rsp+18h] [rbp-C0h]
  unsigned __int64 v53; // [rsp+20h] [rbp-B8h]
  unsigned __int64 dictLimit; // [rsp+28h] [rbp-B0h]
  int v55; // [rsp+34h] [rbp-A4h]
  U32 v56; // [rsp+38h] [rbp-A0h]
  _BYTE v57[4]; // [rsp+3Ch] [rbp-9Ch] BYREF
  const BYTE *v58; // [rsp+40h] [rbp-98h]
  const BYTE *v59; // [rsp+48h] [rbp-90h]
  const BYTE *v60; // [rsp+50h] [rbp-88h]
  U32 *v61; // [rsp+58h] [rbp-80h]
  const BYTE *v62; // [rsp+60h] [rbp-78h]
  const BYTE *dictBase; // [rsp+68h] [rbp-70h]
  const BYTE *v64; // [rsp+70h] [rbp-68h]
  const BYTE *v65; // [rsp+78h] [rbp-60h]
  const BYTE *v66; // [rsp+80h] [rbp-58h]
  const BYTE *v67; // [rsp+88h] [rbp-50h]
  const BYTE *v68; // [rsp+90h] [rbp-48h]
  unsigned __int64 v69; // [rsp+98h] [rbp-40h]
  unsigned __int64 v70; // [rsp+A0h] [rbp-38h]

  hashTable = zc->hashTable;
  hashLog = zc->appliedParams.cParams.hashLog;
  switch ( mls )
  {
    case 5u:
      v9 = 0xCF1BBCDCBB000000LL;
      goto LABEL_7;
    case 6u:
      v9 = 0xCF1BBCDCBF9B0000LL;
      goto LABEL_7;
    case 7u:
      v9 = 0xCF1BBCDCBFA56300LL;
      goto LABEL_7;
    case 8u:
      v9 = 0xCF1BBCDCB7A56463LL;
LABEL_7:
      v10 = (*(_QWORD *)ip_0 * v9) >> (64 - (unsigned __int8)hashLog);
      break;
    default:
      v10 = (unsigned int)(-1640531535 * *(_DWORD *)ip_0) >> (32 - hashLog);
      break;
  }
  chainTable = zc->chainTable;
  v12 = ~(-1 << (zc->appliedParams.cParams.chainLog - 1));
  v13 = hashTable[v10];
  base = zc->base;
  dictBase = zc->dictBase;
  v15 = (_DWORD)ip_0 - (_DWORD)base;
  v16 = v12;
  if ( (int)ip_0 - (int)base > v12 )
    v16 = (_DWORD)ip_0 - (_DWORD)base;
  v48 = v16;
  dictLimit = zc->dictLimit;
  v17 = 2 * (v12 & v15);
  v50 = &chainTable[v17];
  lowLimit = zc->lowLimit;
  hashTable[v10] = v15;
  v19 = v15 + 8;
  v56 = lowLimit;
  if ( v13 <= lowLimit || !nbCompares )
  {
    *(_QWORD *)v50 = 0;
    v42 = v15 + 8;
    goto LABEL_90;
  }
  v64 = &dictBase[dictLimit];
  v58 = &base[dictLimit];
  v49 = v48 - v12;
  v52 = &chainTable[v17 + 1];
  v20 = iend - 7;
  v60 = iend - 3;
  v59 = iend - 1;
  v66 = ip_0 - 1;
  v65 = dictBase - 1;
  v21 = 0;
  v22 = 8;
  v55 = v15 + 8;
  v47 = v15 + 8;
  v23 = 0;
  v67 = base;
  v62 = ip_0;
  v61 = chainTable;
  v51 = v12;
  while ( 1 )
  {
    v69 = v23;
    v24 = v23;
    v70 = v21;
    if ( v21 < v23 )
      v24 = v21;
    if ( extDict && v24 + v13 < dictLimit )
    {
      v53 = v22;
      v25 = &ip_0[v24];
      v68 = &dictBase[v13];
      v26 = &ip_0[v64 - v68];
      if ( v26 >= iend )
        v26 = iend;
      v27 = &dictBase[v13 + v24];
      v28 = &ip_0[v24];
      if ( v26 - 7 <= v25 )
      {
LABEL_24:
        if ( v28 < v26 - 3 && *(_DWORD *)v27 == *(_DWORD *)v28 )
        {
          v28 += 4;
          v27 += 4;
        }
        if ( v28 < v26 - 1 && *(_WORD *)v27 == *(_WORD *)v28 )
        {
          v28 += 2;
          v27 += 2;
        }
        if ( v28 < v26 && *v27 == *v28 )
          ++v28;
      }
      else
      {
        v29 = iend;
        v30 = v24 + 1;
        v31 = &v65[v13];
        v32 = v66;
        while ( *(_QWORD *)&v31[v30] == *(_QWORD *)&v32[v30] )
        {
          v33 = (unsigned __int64)&v32[v30 + 8];
          v32 += 8;
          v31 += 8;
          if ( v33 >= (unsigned __int64)(v26 - 7) )
          {
            v28 = &v32[v24 + 1];
            v27 = &v31[v24 + 1];
            iend = v29;
            goto LABEL_24;
          }
        }
        _BitScanForward64(&v37, *(_QWORD *)&v31[v30] ^ *(_QWORD *)&v32[v30]);
        v28 = &v32[v24 + 1 + (v37 >> 3)];
        iend = v29;
      }
      v38 = v28 - v25;
      if ( &dictBase[v13 + v28 - ip_0] == v64 )
      {
        v39 = (unsigned __int64)v58;
        v40 = v28;
        ip_0 = v62;
        chainTable = v61;
        v12 = v51;
        if ( v20 <= v28 )
        {
LABEL_55:
          if ( v40 < v60 && *(_DWORD *)v39 == *(_DWORD *)v40 )
          {
            v40 += 4;
            v39 += 4LL;
          }
          if ( v40 < v59 && *(_WORD *)v39 == *(_WORD *)v40 )
          {
            v40 += 2;
            v39 += 2LL;
          }
          if ( v40 < iend && *(_BYTE *)v39 == *v40 )
            ++v40;
        }
        else
        {
          v40 = v28;
          v39 = (unsigned __int64)v58;
          while ( *(_QWORD *)v39 == *(_QWORD *)v40 )
          {
            v40 += 8;
            v39 += 8LL;
            if ( v40 >= v20 )
              goto LABEL_55;
          }
          _BitScanForward64(&v39, *(_QWORD *)v39 ^ *(_QWORD *)v40);
          v40 += v39 >> 3;
        }
        v38 += v40 - v28;
      }
      else
      {
        ip_0 = v62;
        chainTable = v61;
        v12 = v51;
      }
      v24 += v38;
      base = v67;
      v34 = &v67[v13];
      if ( v24 + v13 < dictLimit )
        v34 = v68;
LABEL_71:
      v22 = v53;
      goto LABEL_72;
    }
    v34 = &base[v13];
    if ( v34[v24] == ip_0[v24] )
    {
      v53 = v22;
      v35 = (unsigned __int64)&v34[v24 + 1];
      v36 = &ip_0[v24 + 1];
      if ( v20 <= v36 )
      {
LABEL_38:
        if ( v36 < v60 && *(_DWORD *)v35 == *(_DWORD *)v36 )
        {
          v36 += 4;
          v35 += 4LL;
        }
        if ( v36 < v59 && *(_WORD *)v35 == *(_WORD *)v36 )
        {
          v36 += 2;
          v35 += 2LL;
        }
        if ( v36 < iend && *(_BYTE *)v35 == *v36 )
          ++v36;
      }
      else
      {
        while ( *(_QWORD *)v35 == *(_QWORD *)v36 )
        {
          v36 += 8;
          v35 += 8LL;
          if ( v36 >= v20 )
            goto LABEL_38;
        }
        _BitScanForward64(&v35, *(_QWORD *)v35 ^ *(_QWORD *)v36);
        v36 += v35 >> 3;
      }
      v24 = v36 - ip_0;
      goto LABEL_71;
    }
LABEL_72:
    if ( v24 > v22 )
    {
      v22 = v24;
      if ( v24 > v47 - v13 )
      {
        v47 = v13 + v24;
        v22 = v24;
      }
    }
    if ( &ip_0[v24] == iend )
      goto LABEL_86;
    v41 = &chainTable[2 * (v12 & v13)];
    if ( v34[v24] >= ip_0[v24] )
      break;
    *v50 = v13;
    if ( v13 <= v49 )
    {
      v50 = (U32 *)v57;
      goto LABEL_86;
    }
    ++v41;
    v21 = v24;
    v50 = v41;
    v23 = v69;
LABEL_80:
    v13 = *v41;
    if ( *v41 > v56 )
    {
      if ( --nbCompares )
        continue;
    }
    goto LABEL_86;
  }
  *v52 = v13;
  v23 = v24;
  v52 = &chainTable[2 * (v12 & v13)];
  v21 = v70;
  if ( v13 > v49 )
    goto LABEL_80;
  v52 = (U32 *)v57;
LABEL_86:
  *v52 = 0;
  *v50 = 0;
  v19 = v55;
  v42 = v47;
  if ( v22 >= 0x181 )
  {
    v43 = v22 - 384;
    result = 192;
    if ( v43 < 0xC0 )
      return v43;
    return result;
  }
LABEL_90:
  v45 = v42 <= v19;
  v46 = v42 - v19;
  result = 1;
  if ( !v45 )
    return v46;
  return result;
}


// Address: 0x13b3700 | Name: ZSTD_updateTree_extDict
void __fastcall ZSTD_updateTree_extDict(
        ZSTD_CCtx *zc,
        const BYTE *const ip_0,
        const BYTE *const iend,
        const U32 nbCompares,
        const U32 mls)
{
  const BYTE *base; // r12
  U32 v6; // esi
  U32 i; // r14d

  base = zc->base;
  v6 = (_DWORD)ip_0 - (_DWORD)base;
  for ( i = zc->nextToUpdate; i < v6; i += ZSTD_insertBt1(zc, &base[i], mls, iend, nbCompares, 1u) )
    ;
}


// Address: 0x13b3770 | Name: ZSTD_insertAndFindFirstIndex
U32 __fastcall ZSTD_insertAndFindFirstIndex(ZSTD_CCtx *zc, const BYTE *ip_0, U32 mls)
{
  unsigned __int64 v3; // r10
  U32 *hashTable; // rax
  const BYTE *base; // r15
  U32 v6; // r14d
  __int64 nextToUpdate; // rsi
  U32 *chainTable; // r12
  int v9; // r13d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned int hashLog; // [rsp+0h] [rbp-44h]

  v3 = 0xCF1BBCDCB7A56463LL;
  hashTable = zc->hashTable;
  hashLog = zc->appliedParams.cParams.hashLog;
  base = zc->base;
  v6 = (_DWORD)ip_0 - (_DWORD)base;
  nextToUpdate = zc->nextToUpdate;
  if ( (unsigned int)nextToUpdate < v6 )
  {
    chainTable = zc->chainTable;
    v9 = ~(-1 << LOBYTE(zc->appliedParams.cParams.chainLog));
    do
    {
      switch ( mls )
      {
        case 5u:
          v11 = 0xCF1BBCDCBB000000LL * *(_QWORD *)&base[nextToUpdate];
          goto LABEL_9;
        case 6u:
          v11 = 0xCF1BBCDCBF9B0000LL * *(_QWORD *)&base[nextToUpdate];
          goto LABEL_9;
        case 7u:
          v11 = 0xCF1BBCDCBFA56300LL * *(_QWORD *)&base[nextToUpdate];
          goto LABEL_9;
        case 8u:
          v11 = 0xCF1BBCDCB7A56463LL * *(_QWORD *)&base[nextToUpdate];
LABEL_9:
          v10 = v11 >> (64 - (unsigned __int8)hashLog);
          break;
        default:
          v10 = (unsigned int)(-1640531535 * *(_DWORD *)&base[nextToUpdate]) >> (32 - hashLog);
          break;
      }
      chainTable[v9 & (unsigned int)nextToUpdate] = hashTable[v10];
      hashTable[v10] = nextToUpdate++;
    }
    while ( v6 != nextToUpdate );
  }
  zc->nextToUpdate = v6;
  switch ( mls )
  {
    case 5u:
      v3 = 0xCF1BBCDCBB000000LL;
      goto LABEL_16;
    case 6u:
      v3 = 0xCF1BBCDCBF9B0000LL;
      goto LABEL_16;
    case 7u:
      v3 = 0xCF1BBCDCBFA56300LL;
      goto LABEL_16;
    case 8u:
LABEL_16:
      v12 = (*(_QWORD *)ip_0 * v3) >> (64 - (unsigned __int8)hashLog);
      break;
    default:
      v12 = (unsigned int)(-1640531535 * *(_DWORD *)ip_0) >> (32 - hashLog);
      break;
  }
  return hashTable[v12];
}


// Address: 0x13b8c20 | Name: _ZL29ZSTD_insertBtAndFindBestMatchP11ZSTD_CCtx_sPKhS2_Pmjjj
size_t __fastcall ZSTD_insertBtAndFindBestMatch(
        ZSTD_CCtx *zc,
        const BYTE *const ip_0,
        const BYTE *const iend,
        size_t *offsetPtr,
        U32 nbCompares,
        const U32 mls,
        U32 extDict)
{
  U32 *hashTable; // r14
  unsigned int hashLog; // ebx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r9
  U32 *chainTable; // rbx
  unsigned int v14; // ebp
  U32 v15; // r13d
  const BYTE *base; // rcx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  U32 lowLimit; // edx
  U32 *v20; // r12
  U32 *v21; // r14
  unsigned int v22; // r9d
  size_t v23; // rbp
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdi
  const BYTE *v26; // r12
  const BYTE *v27; // rax
  const BYTE *v28; // rbp
  const BYTE *v29; // rbx
  unsigned __int64 v30; // rsi
  const BYTE *v31; // rbp
  const BYTE *v32; // rbx
  unsigned __int64 v33; // rcx
  const BYTE *v34; // r15
  const BYTE *v35; // rax
  unsigned __int64 v36; // rdx
  const BYTE *v37; // rcx
  unsigned __int64 v38; // rax
  signed __int64 v39; // rax
  const BYTE *v40; // rdx
  unsigned __int64 v41; // rdx
  const BYTE *v42; // rcx
  unsigned int v43; // ebx
  unsigned int v44; // ecx
  unsigned int v45; // edx
  const BYTE *v46; // rcx
  U32 *v47; // rax
  U32 v48; // edx
  U32 v49; // eax
  U32 v51; // [rsp+0h] [rbp-F4h]
  unsigned int v52; // [rsp+4h] [rbp-F0h]
  U32 v53; // [rsp+8h] [rbp-ECh]
  ZSTD_CCtx *v54; // [rsp+Ch] [rbp-E8h]
  const BYTE *v55; // [rsp+14h] [rbp-E0h]
  U32 *v56; // [rsp+1Ch] [rbp-D8h]
  unsigned int v57; // [rsp+30h] [rbp-C4h]
  size_t v58; // [rsp+3Ch] [rbp-B8h]
  const BYTE *v59; // [rsp+44h] [rbp-B0h]
  const BYTE *v60; // [rsp+4Ch] [rbp-A8h]
  unsigned __int64 dictLimit; // [rsp+54h] [rbp-A0h]
  U32 v62; // [rsp+5Ch] [rbp-98h]
  _BYTE v63[4]; // [rsp+60h] [rbp-94h] BYREF
  const BYTE *v64; // [rsp+64h] [rbp-90h]
  const BYTE *v65; // [rsp+6Ch] [rbp-88h]
  const BYTE *v66; // [rsp+74h] [rbp-80h]
  const BYTE *v67; // [rsp+7Ch] [rbp-78h]
  const BYTE *dictBase; // [rsp+84h] [rbp-70h]
  const BYTE *v69; // [rsp+8Ch] [rbp-68h]
  const BYTE *v70; // [rsp+94h] [rbp-60h]
  const BYTE *v71; // [rsp+9Ch] [rbp-58h]
  __int64 v72; // [rsp+A4h] [rbp-50h]
  U32 *v73; // [rsp+ACh] [rbp-48h]
  unsigned __int64 v74; // [rsp+B4h] [rbp-40h]
  unsigned __int64 v75; // [rsp+BCh] [rbp-38h]

  hashTable = zc->hashTable;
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
  chainTable = zc->chainTable;
  v14 = ~(-1 << (zc->appliedParams.cParams.chainLog - 1));
  v15 = hashTable[v12];
  base = zc->base;
  dictBase = zc->dictBase;
  dictLimit = zc->dictLimit;
  v60 = base;
  v17 = (_DWORD)ip_0 - (_DWORD)base;
  v18 = v14;
  if ( v17 > v14 )
    v18 = v17;
  lowLimit = zc->lowLimit;
  v57 = v14;
  hashTable[v12] = v17;
  v20 = &chainTable[2 * (v14 & v17)];
  v73 = chainTable;
  v21 = v20 + 1;
  v22 = v17 + 8;
  v62 = lowLimit;
  if ( v15 <= lowLimit || !nbCompares )
  {
    v23 = 0;
    v48 = v17 + 1;
    v43 = v17 + 8;
    goto LABEL_95;
  }
  v54 = zc;
  v69 = &dictBase[dictLimit];
  v65 = &v60[dictLimit];
  v53 = v18 - v14;
  v59 = iend - 7;
  v51 = v17 + 1;
  v67 = iend - 3;
  v72 = v17 + 2;
  v66 = iend - 1;
  v71 = ip_0 - 1;
  v70 = dictBase - 1;
  v23 = 0;
  v52 = v17 + 8;
  v24 = 0;
  v25 = 0;
  v64 = iend;
  v55 = ip_0;
  while ( 1 )
  {
    v74 = v25;
    v75 = v24;
    if ( v24 < v25 )
      v25 = v24;
    if ( extDict && v25 + v15 < dictLimit )
    {
      v58 = v23;
      v56 = v20;
      v26 = &ip_0[v25];
      v27 = &ip_0[v69 - &dictBase[v15]];
      if ( v27 >= iend )
        v27 = iend;
      v28 = &dictBase[v15 + v25];
      v29 = &ip_0[v25];
      if ( v27 - 7 <= v26 )
      {
LABEL_24:
        if ( v29 < v27 - 3 && *(_DWORD *)v28 == *(_DWORD *)v29 )
        {
          v29 += 4;
          v28 += 4;
        }
        if ( v29 < v27 - 1 && *(_WORD *)v28 == *(_WORD *)v29 )
        {
          v29 += 2;
          v28 += 2;
        }
        if ( v29 < v27 && *v28 == *v29 )
          ++v29;
      }
      else
      {
        v30 = v25 + 1;
        v31 = &v70[v15];
        v32 = v71;
        while ( *(_QWORD *)&v31[v30] == *(_QWORD *)&v32[v30] )
        {
          v33 = (unsigned __int64)&v32[v30 + 8];
          v32 += 8;
          v31 += 8;
          if ( v33 >= (unsigned __int64)(v27 - 7) )
          {
            v29 = &v32[v25 + 1];
            v28 = &v31[v25 + 1];
            iend = v64;
            goto LABEL_24;
          }
        }
        _BitScanForward64(&v38, *(_QWORD *)&v31[v30] ^ *(_QWORD *)&v32[v30]);
        v29 = &v32[v25 + 1 + (v38 >> 3)];
        iend = v64;
      }
      v39 = v29 - v26;
      v23 = v58;
      if ( &dictBase[v15 + v25 + v29 - v26] == v69 )
      {
        v41 = (unsigned __int64)v65;
        v42 = v29;
        if ( v59 <= v29 )
        {
LABEL_48:
          if ( v42 < v67 && *(_DWORD *)v41 == *(_DWORD *)v42 )
          {
            v42 += 4;
            v41 += 4LL;
          }
          ip_0 = v55;
          v20 = v56;
          if ( v42 < v66 )
          {
            if ( *(_WORD *)v41 == *(_WORD *)v42 )
            {
              v42 += 2;
              v41 += 2LL;
            }
            v23 = v58;
          }
          if ( v42 < iend )
          {
            if ( *(_BYTE *)v41 == *v42 )
              ++v42;
            v23 = v58;
          }
        }
        else
        {
          v42 = v29;
          v41 = (unsigned __int64)v65;
          while ( *(_QWORD *)v41 == *(_QWORD *)v42 )
          {
            v42 += 8;
            v41 += 8LL;
            if ( v42 >= v59 )
              goto LABEL_48;
          }
          _BitScanForward64(&v41, *(_QWORD *)v41 ^ *(_QWORD *)v42);
          v42 += v41 >> 3;
          ip_0 = v55;
          v20 = v56;
        }
        v40 = &dictBase[v15];
        v39 += v42 - v29;
      }
      else
      {
        ip_0 = v55;
        v20 = v56;
        v40 = &dictBase[v15];
      }
      v25 += v39;
      v34 = &v60[v15];
      if ( v25 + v15 < dictLimit )
        v34 = v40;
      if ( v25 <= v23 )
        goto LABEL_83;
    }
    else
    {
      v34 = &v60[v15];
      if ( v34[v25] == ip_0[v25] )
      {
        v35 = &ip_0[v25 + 1];
        v36 = (unsigned __int64)&v34[v25 + 1];
        if ( v59 <= v35 )
        {
          v37 = &ip_0[v25 + 1];
          if ( v35 < v67 )
          {
LABEL_60:
            if ( *(_DWORD *)v36 == *(_DWORD *)v37 )
            {
              v37 += 4;
              v36 += 4LL;
            }
          }
        }
        else
        {
          v37 = &ip_0[v25 + 1];
          do
          {
            if ( *(_QWORD *)v36 != *(_QWORD *)v37 )
            {
              _BitScanForward64(&v36, *(_QWORD *)v36 ^ *(_QWORD *)v37);
              v37 += v36 >> 3;
              goto LABEL_70;
            }
            v37 += 8;
            v36 += 8LL;
          }
          while ( v37 < v59 );
          if ( v37 < v67 )
            goto LABEL_60;
        }
        if ( v37 < v66 && *(_WORD *)v36 == *(_WORD *)v37 )
        {
          v37 += 2;
          v36 += 2LL;
        }
        if ( v37 < iend && *(_BYTE *)v36 == *v37 )
          ++v37;
LABEL_70:
        v25 = v37 - ip_0;
      }
      if ( v25 <= v23 )
      {
LABEL_83:
        v46 = &ip_0[v25];
        v43 = v22;
        goto LABEL_84;
      }
    }
    v43 = v25 + v15;
    if ( v25 <= v22 - v15 )
      v43 = v22;
    _BitScanReverse(&v44, v51 - v15);
    _BitScanReverse(&v45, *(_DWORD *)offsetPtr + 1);
    if ( 4 * ((int)v25 - (int)v23) > (int)(v44 - v45) )
    {
      *offsetPtr = (unsigned int)v72 - v15;
      v23 = v25;
    }
    v46 = &ip_0[v25];
    if ( &ip_0[v25] == iend )
      goto LABEL_94;
LABEL_84:
    v47 = &v73[2 * (v57 & v15)];
    if ( v34[v25] >= *v46 )
      break;
    *v20 = v15;
    if ( v15 <= v53 )
    {
      v20 = (U32 *)v63;
      goto LABEL_94;
    }
    ++v47;
    v24 = v25;
    v20 = v47;
    v25 = v74;
LABEL_88:
    v15 = *v47;
    if ( *v47 > v62 )
    {
      v22 = v43;
      if ( --nbCompares )
        continue;
    }
    goto LABEL_94;
  }
  *v21 = v15;
  v21 = v47;
  v24 = v75;
  if ( v15 > v53 )
    goto LABEL_88;
  v21 = (U32 *)v63;
LABEL_94:
  zc = v54;
  v22 = v52;
  v48 = v51;
LABEL_95:
  *v21 = 0;
  *v20 = 0;
  v49 = v43 - 8;
  if ( v43 <= v22 )
    v49 = v48;
  zc->nextToUpdate = v49;
  return v23;
}


