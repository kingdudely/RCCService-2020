// Address: 0x227e0d0 | Name: LZ4_versionNumber
int __cdecl LZ4_versionNumber()
{
  return 10902;
}


// Address: 0x227e0e0 | Name: LZ4_versionString
const char *__cdecl LZ4_versionString()
{
  return "1.9.2";
}


// Address: 0x227e0f0 | Name: LZ4_compressBound
int __fastcall LZ4_compressBound(int isize)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)isize <= 0x7E000000 )
    return isize + isize / 0xFFu + 16;
  return result;
}


// Address: 0x227e110 | Name: LZ4_sizeofState
int __cdecl LZ4_sizeofState()
{
  return 16416;
}


// Address: 0x227e120 | Name: LZ4_compress_fast_extState
int __fastcall LZ4_compress_fast_extState(
        void *state,
        const char *source,
        char *dest,
        int inputSize,
        int maxOutputSize,
        int acceleration)
{
  const char *v10; // r15
  int v11; // r12d
  _DWORD *v12; // r9
  int v13; // r10d
  __int64 v14; // rax
  int v15; // ecx
  const char *v16; // r11
  char *v17; // rdi
  int v18; // esi
  char *v19; // rcx
  char *v20; // r14
  char *v21; // rcx
  unsigned __int64 v22; // r12
  const char *v23; // rcx
  int v24; // r10d
  unsigned __int64 v25; // r14
  const char *v26; // rdx
  unsigned int v27; // eax
  _QWORD *v28; // rbx
  char *v29; // r12
  unsigned __int64 v30; // r15
  __int64 v31; // rbp
  int v32; // esi
  unsigned __int64 v33; // r8
  const char *v34; // rbx
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  const char *v37; // rdx
  const char *v38; // r13
  unsigned int v39; // eax
  unsigned __int64 v40; // r12
  char *v41; // rdi
  char *v42; // rsi
  int v43; // eax
  _QWORD *v44; // rbp
  int v45; // ebx
  int v46; // ecx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  char *v49; // rdx
  char *v50; // rcx
  char *v51; // rax
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rbx
  __int64 v56; // rsi
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  char *v60; // rax
  unsigned __int64 v61; // rax
  char *v62; // r12
  __int64 v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // rax
  unsigned __int64 v66; // rcx
  char *v67; // rdi
  _QWORD *v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rbp
  unsigned int v71; // ebp
  _QWORD *v72; // rbp
  unsigned __int64 v73; // rdx
  char v74; // al
  unsigned __int16 v75; // ax
  _QWORD *v76; // r13
  unsigned int v77; // ebx
  char *v78; // r12
  __int16 v79; // ax
  __int64 v80; // rcx
  unsigned __int64 v81; // rax
  __int64 v82; // r13
  const char *v83; // rcx
  char *v84; // r8
  int v85; // edi
  unsigned __int64 v86; // r13
  const char *v87; // rdx
  unsigned int v88; // eax
  unsigned __int64 v89; // r10
  int v90; // r10d
  unsigned __int64 v91; // r15
  char *v92; // rax
  int v93; // edx
  unsigned __int64 v94; // r13
  const char *v95; // r10
  const char *v96; // rcx
  int v97; // r8d
  int v98; // esi
  const char *v99; // rax
  __int64 v100; // rbp
  __int64 v101; // rdi
  const char *v102; // rdi
  const char *v103; // r14
  const char *v104; // rbx
  int v105; // ebp
  char *v106; // rdi
  char v107; // al
  int v108; // r15d
  char *v109; // rbp
  char *v110; // rcx
  char *v111; // rax
  unsigned __int64 v112; // rax
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // r8
  unsigned __int64 v115; // rcx
  __int64 v116; // rsi
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  char *v120; // rax
  unsigned __int64 v121; // rax
  __int64 v122; // rsi
  __int64 v123; // rdx
  __int64 v124; // rax
  unsigned __int64 v125; // rcx
  char *i; // rdi
  char *v127; // rax
  _QWORD *v128; // rcx
  unsigned __int64 v129; // rdx
  unsigned __int64 v130; // rbp
  unsigned __int64 v131; // rbp
  char v132; // cl
  char *v133; // r8
  unsigned __int16 v134; // cx
  char *v135; // r15
  unsigned int v136; // ebx
  __int64 v137; // rdx
  __int64 v138; // rcx
  size_t v139; // rbx
  unsigned __int64 v140; // rdx
  char *v141; // rdi
  char *v142; // rbp
  int v143; // ebp
  char *v144; // rcx
  int v145; // r8d
  int v146; // esi
  int v147; // edx
  char *v148; // rax
  __int64 v149; // rbx
  __int64 v150; // rdi
  const char *v151; // rdi
  const char *v152; // r12
  unsigned int v153; // eax
  unsigned __int64 v154; // r10
  char *v155; // rbx
  unsigned __int64 v156; // r8
  char *v157; // rdi
  int v158; // eax
  int v159; // ebp
  char *v160; // r10
  char *v161; // rcx
  char *v162; // rax
  unsigned __int64 v163; // rax
  unsigned __int64 v164; // rcx
  unsigned __int64 v165; // rcx
  unsigned __int64 v166; // rbp
  __int64 v167; // rsi
  __int128 v168; // xmm1
  __int128 v169; // xmm1
  __int128 v170; // xmm1
  char *v171; // rax
  unsigned __int64 v172; // rax
  __int64 v173; // rsi
  __int64 v174; // rdx
  __int64 v175; // rax
  unsigned __int64 v176; // rcx
  char *v177; // rax
  unsigned __int64 v178; // rcx
  unsigned __int64 v179; // rbp
  unsigned int v180; // ebp
  char *v181; // rbp
  const char *v182; // rdx
  char *v183; // rax
  char v184; // cl
  unsigned __int16 v185; // cx
  unsigned int v186; // ebx
  char *v187; // r12
  __int64 v188; // rdx
  __int64 v189; // rcx
  size_t v190; // rbx
  unsigned __int64 v191; // rdx
  char *v192; // rdi
  char *v193; // r15
  __int64 v194; // rsi
  unsigned __int64 v195; // r12
  __int64 v196; // rbp
  int v197; // esi
  const char *v198; // rbx
  unsigned __int64 v199; // rdi
  __int64 v200; // rdx
  const char *v201; // rdx
  const char *v202; // r14
  int v203; // ebp
  char *v204; // rbx
  char *v205; // rdi
  char v206; // al
  int v207; // ebx
  unsigned int v208; // kr00_4
  char *v209; // rsi
  char *v210; // rcx
  char *v211; // rax
  unsigned __int64 v212; // rax
  unsigned __int64 v213; // rcx
  char *v214; // rbp
  unsigned __int64 v215; // r8
  unsigned __int64 v216; // rcx
  __int128 v217; // xmm1
  __int128 v218; // xmm1
  __int128 v219; // xmm1
  char *v220; // rax
  unsigned __int64 v221; // rax
  char *v222; // r8
  __int64 v223; // rsi
  __int64 v224; // rdx
  __int64 v225; // rax
  unsigned __int64 v226; // rcx
  _QWORD *v227; // rax
  unsigned __int64 v228; // rcx
  unsigned __int64 v229; // rbp
  unsigned __int64 v230; // rbp
  char v231; // al
  const char *v232; // rdx
  unsigned __int16 v233; // ax
  unsigned int v234; // ebx
  __int64 v235; // rcx
  unsigned __int64 v236; // rax
  __int64 v237; // r14
  int v238; // ebp
  size_t v239; // rbp
  unsigned __int64 v240; // rdx
  char *v241; // rdi
  int v242; // r12d
  char *v243; // rbx
  int v244; // ebx
  unsigned __int64 v245; // r15
  size_t v246; // r14
  unsigned __int64 v247; // rdx
  char *v248; // rdi
  void *v249; // r12
  __int64 v251; // [rsp+0h] [rbp-98h]
  unsigned __int64 v252; // [rsp+0h] [rbp-98h]
  unsigned __int64 v253; // [rsp+8h] [rbp-90h]
  char *v254; // [rsp+8h] [rbp-90h]
  char *v255; // [rsp+8h] [rbp-90h]
  int v256; // [rsp+14h] [rbp-84h]
  int v257; // [rsp+14h] [rbp-84h]
  int v258; // [rsp+14h] [rbp-84h]
  int v259; // [rsp+14h] [rbp-84h]
  char *v260; // [rsp+18h] [rbp-80h]
  char *v261; // [rsp+18h] [rbp-80h]
  unsigned __int64 v262; // [rsp+18h] [rbp-80h]
  const char *v263; // [rsp+20h] [rbp-78h]
  int v264; // [rsp+28h] [rbp-70h]
  int v265; // [rsp+28h] [rbp-70h]
  int v266; // [rsp+28h] [rbp-70h]
  int v267; // [rsp+28h] [rbp-70h]
  const char *v268; // [rsp+30h] [rbp-68h]
  const char *v269; // [rsp+38h] [rbp-60h]
  _DWORD *v270; // [rsp+40h] [rbp-58h]
  _QWORD *v271; // [rsp+48h] [rbp-50h]
  unsigned __int64 v272; // [rsp+48h] [rbp-50h]
  const char *v273; // [rsp+50h] [rbp-48h]
  const char *v274; // [rsp+50h] [rbp-48h]
  char *v275; // [rsp+50h] [rbp-48h]
  const char *v276; // [rsp+50h] [rbp-48h]
  unsigned __int64 v277; // [rsp+58h] [rbp-40h]
  unsigned __int64 v278; // [rsp+60h] [rbp-38h]

  v10 = source;
  v11 = 0;
  if ( state && ((unsigned __int8)state & 7) == 0 )
  {
    memset(state, 0, 0x4020u);
    v12 = state;
  }
  else
  {
    v12 = 0;
  }
  v13 = 1;
  if ( acceleration > 0 )
    v13 = acceleration;
  if ( (unsigned int)inputSize <= 0x7E000000 )
    v11 = inputSize + inputSize / 0xFFu + 16;
  v14 = (unsigned int)v12[4096];
  v15 = v12[4102];
  v16 = &source[-v14];
  v268 = &source[inputSize];
  v263 = v268 - 11;
  v270 = v12;
  v269 = &source[-v14];
  if ( v11 <= maxOutputSize )
  {
    v18 = 0;
    if ( inputSize <= 65546 )
    {
      if ( (unsigned int)inputSize > 0x7E000000 )
        return v18;
      v12[4102] = inputSize + v15;
      v12[4096] = v14 + inputSize;
      *((_WORD *)v12 + 8195) = 3;
      if ( inputSize < 13 )
      {
        v21 = dest;
        v22 = (unsigned __int64)v10;
LABEL_166:
        v139 = (size_t)&v268[-v22];
        if ( (unsigned __int64)&v268[-v22] < 0xF )
        {
          *v21 = 16 * v139;
        }
        else
        {
          LOBYTE(v140) = v139 - 15;
          *v21 = -16;
          v141 = v21 + 1;
          if ( v139 - 15 >= 0xFF )
          {
            v142 = v21;
            memset(v141, 255, (v139 - 270) / 0xFF + 1);
            v141 = &v142[(unsigned __int64)&v268[-v22 - 270] / 0xFF + 2];
            v140 = (unsigned __int64)&v268[-v22 - 270] % 0xFF;
          }
          *v141 = v140;
          v21 = v141;
        }
        v143 = (_DWORD)v21 + 1;
        memcpy(v21 + 1, (const void *)v22, v139);
        return v139 + v143 - (_DWORD)dest;
      }
      *((_WORD *)v12 + ((unsigned int)(-1640531535 * *(_DWORD *)v10) >> 19)) = v14;
      v92 = dest;
      v93 = v13 << 6;
      v94 = (unsigned __int64)&v10[inputSize - 12];
      v262 = (unsigned __int64)&v10[inputSize - 8];
      v252 = (unsigned __int64)&v10[inputSize - 5];
      v272 = (unsigned __int64)&v10[inputSize - 6];
      v276 = v10;
      v22 = (unsigned __int64)v10;
      v267 = (int)v92;
      v254 = v92;
      v95 = v268 - 11;
      v259 = v93;
LABEL_98:
      v96 = (const char *)(v22 + 1);
      v97 = *(_DWORD *)(v22 + 1);
      v98 = 1;
      do
      {
        v99 = v96;
        v96 += v98;
        if ( v96 > v95 )
        {
          LODWORD(dest) = v267;
          v21 = v254;
          goto LABEL_166;
        }
        v100 = (unsigned int)(-1640531535 * v97) >> 19;
        v98 = v93++ >> 6;
        v101 = *((unsigned __int16 *)v12 + v100);
        v97 = *(_DWORD *)v96;
        *((_WORD *)v12 + v100) = (_WORD)v99 - (_WORD)v16;
      }
      while ( *(_DWORD *)&v16[v101] != *(_DWORD *)v99 );
      v102 = &v16[v101];
      do
      {
        v103 = v99;
        v104 = v102;
        if ( v102 <= v276 )
          break;
        if ( (unsigned __int64)v99 <= v22 )
          break;
        --v99;
        --v102;
      }
      while ( *(v103 - 1) == *(v104 - 1) );
      v105 = (_DWORD)v103 - v22;
      v106 = v254 + 1;
      if ( (unsigned int)((_DWORD)v103 - v22) < 0xF )
      {
        *v254 = 16 * v105;
      }
      else
      {
        v107 = v105 - 15;
        *v254 = -16;
        if ( v105 - 15 >= 255 )
        {
          v108 = v22 + 14 - (_DWORD)v103;
          if ( v108 <= -511 )
            v108 = -510;
          memset(v106, 255, (v108 + (int)v103 + 240 - (int)v22) / 0xFFu + 1);
          v95 = v268 - 11;
          v16 = v269;
          v12 = v270;
          v106 = &v254[(unsigned int)(v108 + (_DWORD)v103 + 240 - v22) / 0xFFuLL + 2];
          v107 = (v108 + (int)v103 + 240 - (int)v22) / 0xFFu + (_BYTE)v103 - 14 - v22;
        }
        *v106++ = v107;
      }
      v109 = &v106[v105];
      v110 = v106 + 8;
      v111 = v106 + 8;
      if ( v109 > v106 + 8 )
        v111 = v109;
      v112 = ((unsigned __int64)(v111 - v106 - 1) >> 3) + 1;
      if ( v112 >= 4 )
      {
        if ( v109 > v110 )
          v110 = v109;
        v113 = (v110 - v106 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( (unsigned __int64)v106 >= v22 + v113 + 8 || v22 >= (unsigned __int64)&v106[v113 + 8] )
        {
          v114 = v112 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v112 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v116 = 0;
          }
          else
          {
            v115 = (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v112 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v116 = 0;
            do
            {
              v117 = *(_OWORD *)(v22 + 8 * v116 + 16);
              *(_OWORD *)&v106[8 * v116] = *(_OWORD *)(v22 + 8 * v116);
              *(_OWORD *)&v106[8 * v116 + 16] = v117;
              v118 = *(_OWORD *)(v22 + 8 * v116 + 48);
              *(_OWORD *)&v106[8 * v116 + 32] = *(_OWORD *)(v22 + 8 * v116 + 32);
              *(_OWORD *)&v106[8 * v116 + 48] = v118;
              v116 += 8;
              v115 += 2LL;
            }
            while ( v115 );
          }
          if ( (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v119 = *(_OWORD *)(v22 + 8 * v116 + 16);
            *(_OWORD *)&v106[8 * v116] = *(_OWORD *)(v22 + 8 * v116);
            *(_OWORD *)&v106[8 * v116 + 16] = v119;
          }
          if ( v112 == v114 )
            goto LABEL_137;
          v22 += 8 * v114;
          v106 += 8 * v114;
        }
      }
      v120 = v106 + 8;
      if ( v109 > v106 + 8 )
        v120 = v109;
      v121 = v120 - v106 - 1;
      if ( (((unsigned __int8)((unsigned int)v121 >> 3) + 1) & 7) != 0 )
      {
        v122 = 0;
        v123 = 0;
        do
        {
          *(_QWORD *)&v106[8 * v122] = *(_QWORD *)(v22 + 8 * v122);
          v123 -= 8;
          ++v122;
        }
        while ( (((unsigned __int8)((unsigned int)v121 >> 3) + 1) & 7) != v122 );
        v22 -= v123;
        v106 -= v123;
      }
      if ( v121 >= 0x38 )
      {
        v124 = 0;
        do
        {
          *(_QWORD *)&v106[v124] = *(_QWORD *)(v22 + v124);
          *(_QWORD *)&v106[v124 + 8] = *(_QWORD *)(v22 + v124 + 8);
          *(_QWORD *)&v106[v124 + 16] = *(_QWORD *)(v22 + v124 + 16);
          *(_QWORD *)&v106[v124 + 24] = *(_QWORD *)(v22 + v124 + 24);
          *(_QWORD *)&v106[v124 + 32] = *(_QWORD *)(v22 + v124 + 32);
          *(_QWORD *)&v106[v124 + 40] = *(_QWORD *)(v22 + v124 + 40);
          *(_QWORD *)&v106[v124 + 48] = *(_QWORD *)(v22 + v124 + 48);
          *(_QWORD *)&v106[v124 + 56] = *(_QWORD *)(v22 + v124 + 56);
          v125 = (unsigned __int64)&v106[v124 + 64];
          v124 += 64;
        }
        while ( v125 < (unsigned __int64)v109 );
      }
LABEL_137:
      for ( i = v254; ; i = v127 )
      {
        *(_WORD *)v109 = (_WORD)v103 - (_WORD)v104;
        v127 = v109 + 2;
        v128 = v103 + 4;
        v129 = (unsigned __int64)(v104 + 4);
        if ( v94 <= (unsigned __int64)(v103 + 4) )
          break;
        if ( *(_QWORD *)v129 != *v128 )
        {
          _BitScanForward64(&v130, *(_QWORD *)v129 ^ *v128);
          v131 = (unsigned int)v130 >> 3;
          v103 += v131 + 4;
          v132 = *i;
LABEL_161:
          *i = v132 + v131;
          if ( v103 >= v95 )
            goto LABEL_165;
          goto LABEL_162;
        }
        v133 = v109;
        v131 = (unsigned __int64)(v103 + 12);
        v129 = (unsigned __int64)(v104 + 12);
        if ( (unsigned __int64)(v103 + 12) >= v94 )
          goto LABEL_145;
        while ( *(_QWORD *)v129 == *(_QWORD *)v131 )
        {
          v131 += 8LL;
          v129 += 8LL;
          if ( v131 >= v94 )
            goto LABEL_145;
        }
        _BitScanForward64(&v129, *(_QWORD *)v129 ^ *(_QWORD *)v131);
        v131 += v129 >> 3;
LABEL_156:
        LODWORD(v131) = v131 - (_DWORD)v128;
        v103 += (unsigned int)v131 + 4;
        v132 = *i;
        if ( (unsigned int)v131 < 0xF )
          goto LABEL_161;
        *i = v132 + 15;
        v134 = v131 - 15;
        *(_DWORD *)v127 = -1;
        if ( (unsigned int)(v131 - 15) >= 0x3FC )
        {
          v135 = v133;
          v136 = ((int)v131 - 1035) / 0x3FCu;
          memset(v133 + 6, 255, 4 * v136 + 4);
          v95 = v268 - 11;
          v16 = v269;
          v12 = v270;
          v127 = &v135[4 * v136 + 6];
          v134 = -1020 * v136 + v131 - 1035;
        }
        v137 = v134 / 0xFFu;
        v127[v137] = v134 + v134 / 0xFFu;
        v127 += v137 + 1;
        if ( v103 >= v95 )
        {
LABEL_165:
          v21 = v127;
          v22 = (unsigned __int64)v103;
          LODWORD(dest) = v267;
          goto LABEL_166;
        }
LABEL_162:
        *((_WORD *)v12 + ((unsigned int)(-1640531535 * *(_DWORD *)(v103 - 2)) >> 19)) = (_WORD)v103 - 2 - (_WORD)v16;
        v138 = (unsigned int)(-1640531535 * *(_DWORD *)v103) >> 19;
        v104 = &v16[*((unsigned __int16 *)v12 + v138)];
        *((_WORD *)v12 + v138) = (_WORD)v103 - (_WORD)v16;
        if ( *(_DWORD *)v104 != *(_DWORD *)v103 )
        {
          v22 = (unsigned __int64)v103;
          v254 = v127;
          v93 = v259;
          goto LABEL_98;
        }
        v109 = v127 + 1;
        *v127 = 0;
      }
      v133 = v109;
      v131 = (unsigned __int64)(v103 + 4);
LABEL_145:
      if ( v131 < v262 && *(_DWORD *)v129 == *(_DWORD *)v131 )
      {
        v131 += 4LL;
        v129 += 4LL;
      }
      if ( v131 < v272 && *(_WORD *)v129 == *(_WORD *)v131 )
      {
        v131 += 2LL;
        v129 += 2LL;
      }
      if ( v131 < v252 && *(_BYTE *)v129 == *(_BYTE *)v131 )
        LODWORD(v131) = v131 + 1;
      goto LABEL_156;
    }
    if ( (unsigned int)inputSize > 0x7E000000 )
      return v18;
    v12[4102] = inputSize + v15;
    v12[4096] = v14 + inputSize;
    *((_WORD *)v12 + 8195) = 2;
    *(_DWORD *)((char *)v12 + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v10) >> 32) >> 18) & 0xFFFFFFFC)) = v14;
    v83 = v10 + 1;
    v84 = dest;
    v85 = v13 << 6;
    v86 = (unsigned __int64)(v268 - 12);
    v87 = v10 + 2;
    v88 = v14 + 1;
    v274 = v10;
    v265 = (int)v84;
    v89 = (unsigned __int64)(v268 - 11);
    v257 = v85;
LABEL_250:
    v255 = v84;
    v195 = (unsigned __int64)v10;
    v196 = *(_QWORD *)v83;
    v197 = v85;
    while ( 1 )
    {
      v198 = v87;
      v199 = (0xCF1BBCDCBB000000LL * v196) >> 52;
      v200 = (unsigned int)v12[v199];
      v196 = *(_QWORD *)v198;
      v12[v199] = v88;
      if ( (int)v200 + 0xFFFF >= v88 )
      {
        v201 = &v16[v200];
        if ( *(_DWORD *)v201 == *(_DWORD *)v83 )
          break;
      }
      v88 = (_DWORD)v198 - (_DWORD)v16;
      v87 = &v198[v197++ >> 6];
      v83 = v198;
      if ( (unsigned __int64)v87 > v89 )
      {
LABEL_322:
        v239 = v268 - v10;
        if ( (unsigned __int64)(v268 - v10) < 0xF )
        {
          *v84 = 16 * v239;
          v242 = v265;
        }
        else
        {
          LOBYTE(v240) = v239 - 15;
          *v84 = -16;
          v241 = v84 + 1;
          v242 = v265;
          if ( v239 - 15 >= 0xFF )
          {
            v243 = v84;
            memset(v241, 255, (v239 - 270) / 0xFF + 1);
            v241 = &v243[(v268 - 270 - v10) / 0xFFuLL + 2];
            v240 = (v268 - 270 - v10) % 0xFFuLL;
          }
          *v241 = v240;
          v84 = v241;
        }
        v244 = (_DWORD)v84 + 1;
        memcpy(v84 + 1, v10, v239);
        return v239 + v244 - v242;
      }
    }
    do
    {
      v10 = v83;
      v202 = v201;
      if ( v201 <= v274 )
        break;
      if ( (unsigned __int64)v83 <= v195 )
        break;
      --v83;
      --v201;
    }
    while ( *(v10 - 1) == *(v202 - 1) );
    v203 = (_DWORD)v10 - v195;
    v204 = v84;
    v205 = v84 + 1;
    if ( (unsigned int)((_DWORD)v10 - v195) < 0xF )
    {
      *v84 = 16 * v203;
    }
    else
    {
      v206 = v203 - 15;
      *v84 = -16;
      if ( v203 - 15 >= 255 )
      {
        v207 = v195 + 14 - (_DWORD)v10;
        if ( v207 <= -511 )
          v207 = -510;
        memset(v205, 255, (v207 + (int)v10 + 240 - (int)v195) / 0xFFu + 1);
        v89 = (unsigned __int64)(v268 - 11);
        v16 = v269;
        v12 = v270;
        v208 = v207 + (_DWORD)v10 + 240 - v195;
        v204 = v255;
        v205 = &v255[v208 / 0xFFuLL + 2];
        v206 = v208 / 0xFF + (_BYTE)v10 - 14 - v195;
      }
      *v205++ = v206;
    }
    v209 = &v205[v203];
    v210 = v205 + 8;
    v211 = v205 + 8;
    if ( v209 > v205 + 8 )
      v211 = &v205[v203];
    v212 = ((unsigned __int64)(v211 - v205 - 1) >> 3) + 1;
    if ( v212 < 4 )
      goto LABEL_279;
    if ( v209 > v210 )
      v210 = &v205[v203];
    v213 = (v210 - v205 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( (unsigned __int64)v205 < v195 + v213 + 8 && v195 < (unsigned __int64)&v205[v213 + 8] )
      goto LABEL_279;
    v214 = &v205[v203];
    v215 = v212 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v212 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v194 = 0;
      if ( (((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_277;
    }
    else
    {
      v216 = (((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v212 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v194 = 0;
      do
      {
        v217 = *(_OWORD *)(v195 + 8 * v194 + 16);
        *(_OWORD *)&v205[8 * v194] = *(_OWORD *)(v195 + 8 * v194);
        *(_OWORD *)&v205[8 * v194 + 16] = v217;
        v218 = *(_OWORD *)(v195 + 8 * v194 + 48);
        *(_OWORD *)&v205[8 * v194 + 32] = *(_OWORD *)(v195 + 8 * v194 + 32);
        *(_OWORD *)&v205[8 * v194 + 48] = v218;
        v194 += 8;
        v216 += 2LL;
      }
      while ( v216 );
      if ( (((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_277;
    }
    v219 = *(_OWORD *)(v195 + 8 * v194 + 16);
    *(_OWORD *)&v205[8 * v194] = *(_OWORD *)(v195 + 8 * v194);
    *(_OWORD *)&v205[8 * v194 + 16] = v219;
LABEL_277:
    v209 = v214;
    if ( v212 == v215 )
      goto LABEL_290;
    v195 += 8 * v215;
    v205 += 8 * v215;
LABEL_279:
    v220 = v205 + 8;
    if ( v209 > v205 + 8 )
      v220 = v209;
    v221 = v220 - v205 - 1;
    if ( (((unsigned __int8)((unsigned int)v221 >> 3) + 1) & 7) != 0 )
    {
      v222 = v209;
      v223 = 0;
      v224 = 0;
      do
      {
        *(_QWORD *)&v205[8 * v223] = *(_QWORD *)(v195 + 8 * v223);
        v224 -= 8;
        ++v223;
      }
      while ( (((unsigned __int8)((unsigned int)v221 >> 3) + 1) & 7) != v223 );
      v195 -= v224;
      v205 -= v224;
      v209 = v222;
    }
    if ( v221 >= 0x38 )
    {
      v225 = 0;
      do
      {
        *(_QWORD *)&v205[v225] = *(_QWORD *)(v195 + v225);
        *(_QWORD *)&v205[v225 + 8] = *(_QWORD *)(v195 + v225 + 8);
        *(_QWORD *)&v205[v225 + 16] = *(_QWORD *)(v195 + v225 + 16);
        *(_QWORD *)&v205[v225 + 24] = *(_QWORD *)(v195 + v225 + 24);
        *(_QWORD *)&v205[v225 + 32] = *(_QWORD *)(v195 + v225 + 32);
        *(_QWORD *)&v205[v225 + 40] = *(_QWORD *)(v195 + v225 + 40);
        *(_QWORD *)&v205[v225 + 48] = *(_QWORD *)(v195 + v225 + 48);
        *(_QWORD *)&v205[v225 + 56] = *(_QWORD *)(v195 + v225 + 56);
        v226 = (unsigned __int64)&v205[v225 + 64];
        v225 += 64;
      }
      while ( v226 < (unsigned __int64)v209 );
    }
LABEL_290:
    while ( 1 )
    {
      *(_WORD *)v209 = (_WORD)v10 - (_WORD)v202;
      v84 = v209 + 2;
      v227 = v10 + 4;
      v228 = (unsigned __int64)(v202 + 4);
      if ( v86 <= (unsigned __int64)(v10 + 4) )
        break;
      if ( *(_QWORD *)v228 != *v227 )
      {
        _BitScanForward64(&v229, *(_QWORD *)v228 ^ *v227);
        v230 = (unsigned int)v229 >> 3;
        v10 += v230 + 4;
        v231 = *v204;
LABEL_313:
        *v204 = v231 + v230;
        if ( (unsigned __int64)v10 >= v89 )
          goto LABEL_322;
        goto LABEL_314;
      }
      v230 = (unsigned __int64)(v10 + 12);
      v228 = (unsigned __int64)(v202 + 12);
      if ( (unsigned __int64)(v10 + 12) >= v86 )
        goto LABEL_296;
      while ( *(_QWORD *)v228 == *(_QWORD *)v230 )
      {
        v230 += 8LL;
        v228 += 8LL;
        if ( v230 >= v86 )
          goto LABEL_296;
      }
      _BitScanForward64(&v228, *(_QWORD *)v228 ^ *(_QWORD *)v230);
      v230 += v228 >> 3;
LABEL_308:
      LODWORD(v230) = v230 - (_DWORD)v227;
      v10 += (unsigned int)v230 + 4;
      v231 = *v204;
      if ( (unsigned int)v230 < 0xF )
        goto LABEL_313;
      *v204 = v231 + 15;
      v233 = v230 - 15;
      *(_DWORD *)v84 = -1;
      if ( (unsigned int)(v230 - 15) >= 0x3FC )
      {
        v234 = ((int)v230 - 1035) / 0x3FCu;
        memset(v209 + 6, 255, 4 * v234 + 4);
        v89 = (unsigned __int64)(v268 - 11);
        v16 = v269;
        v12 = v270;
        v84 = &v209[4 * v234 + 6];
        v233 = -1020 * v234 + v230 - 1035;
      }
      v235 = v233 / 0xFFu;
      v84[v235] = v233 + v233 / 0xFFu;
      v84 += v235 + 1;
      if ( (unsigned __int64)v10 >= v89 )
        goto LABEL_322;
LABEL_314:
      v12[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v10 - 2)) >> 52] = (_DWORD)v10 - 2 - (_DWORD)v16;
      v236 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v10) >> 52;
      v237 = (unsigned int)v12[v236];
      v12[v236] = (_DWORD)v10 - (_DWORD)v16;
      if ( (int)v237 + 0xFFFF < (unsigned int)((_DWORD)v10 - (_DWORD)v16)
        || (v202 = &v16[v237], *(_DWORD *)v202 != *(_DWORD *)v10) )
      {
        v83 = v10 + 1;
        v88 = (_DWORD)v10 + 1 - (_DWORD)v16;
        v87 = v10 + 2;
        v85 = v257;
        if ( (unsigned __int64)(v10 + 2) > v89 )
          goto LABEL_322;
        goto LABEL_250;
      }
      v209 = v84 + 1;
      *v84 = 0;
      v204 = v84;
    }
    v230 = (unsigned __int64)(v10 + 4);
LABEL_296:
    if ( v230 < (unsigned __int64)(v268 - 8) && *(_DWORD *)v228 == *(_DWORD *)v230 )
    {
      v230 += 4LL;
      v228 += 4LL;
    }
    v232 = v268 - 5;
    if ( v230 < (unsigned __int64)(v268 - 6) )
    {
      if ( *(_WORD *)v228 == *(_WORD *)v230 )
      {
        v230 += 2LL;
        v228 += 2LL;
      }
      v232 = v268 - 5;
    }
    if ( v230 < (unsigned __int64)v232 && *(_BYTE *)v228 == *(_BYTE *)v230 )
      LODWORD(v230) = v230 + 1;
    goto LABEL_308;
  }
  v17 = &dest[maxOutputSize];
  v253 = (unsigned __int64)v17;
  if ( inputSize <= 65546 )
  {
    v18 = 0;
    if ( (unsigned int)inputSize > 0x7E000000 )
      return v18;
    v12[4102] = inputSize + v15;
    v12[4096] = v14 + inputSize;
    *((_WORD *)v12 + 8195) = 3;
    if ( inputSize < 13 )
    {
      v19 = dest;
      v20 = (char *)v10;
LABEL_243:
      v190 = v268 - v20;
      if ( &v19[v268 - v20 + 1 + (v268 - v20 + 240) / 0xFFuLL] <= v17 )
      {
        if ( v190 < 0xF )
        {
          *v19 = 16 * v190;
        }
        else
        {
          LOBYTE(v191) = v190 - 15;
          *v19 = -16;
          v192 = v19 + 1;
          if ( v190 - 15 >= 0xFF )
          {
            v193 = v19;
            memset(v192, 255, (v190 - 270) / 0xFF + 1);
            v192 = &v193[(v268 - 270 - v20) / 0xFFuLL + 2];
            v191 = (v268 - 270 - v20) % 0xFFuLL;
          }
          *v192 = v191;
          v19 = v192;
        }
        v238 = (_DWORD)v19 + 1;
        memcpy(v19 + 1, v20, v190);
        return v190 + v238 - (_DWORD)dest;
      }
      return v18;
    }
    *((_WORD *)v12 + ((unsigned int)(-1640531535 * *(_DWORD *)v10) >> 19)) = v14;
    v90 = v13 << 6;
    v20 = (char *)v10;
    v91 = (unsigned __int64)&v10[inputSize - 12];
    v275 = v20;
    v261 = dest;
    v266 = (int)dest;
    v258 = v90;
LABEL_172:
    v144 = v20 + 1;
    v145 = *(_DWORD *)(v20 + 1);
    v146 = 1;
    v147 = v90;
    do
    {
      v148 = v144;
      v144 += v146;
      if ( v144 > v263 )
      {
        v18 = 0;
        v17 = (char *)v253;
        v19 = v261;
        goto LABEL_243;
      }
      v149 = (unsigned int)(-1640531535 * v145) >> 19;
      v146 = v147++ >> 6;
      v150 = *((unsigned __int16 *)v12 + v149);
      v145 = *(_DWORD *)v144;
      *((_WORD *)v12 + v149) = (_WORD)v148 - (_WORD)v16;
    }
    while ( *(_DWORD *)&v16[v150] != *(_DWORD *)v148 );
    v151 = &v16[v150];
    do
    {
      dest = v148;
      v152 = v151;
      if ( v151 <= v275 )
        break;
      if ( v148 <= v20 )
        break;
      --v148;
      --v151;
    }
    while ( *(dest - 1) == *(v152 - 1) );
    v153 = (_DWORD)dest - (_DWORD)v20;
    v154 = (unsigned int)((_DWORD)dest - (_DWORD)v20);
    v155 = v261;
    v156 = (unsigned __int64)(v268 - 11);
    if ( (unsigned __int64)&v261[v154 + 9 + v154 / 0xFF] > v253 )
      return 0;
    v157 = v261 + 1;
    if ( v153 < 0xF )
    {
      *v261 = 16 * v153;
    }
    else
    {
      v158 = v153 - 15;
      *v261 = -16;
      if ( v158 >= 255 )
      {
        v159 = (_DWORD)v20 + 14 - (_DWORD)dest;
        if ( v159 <= -511 )
          v159 = -510;
        memset(v157, 255, (v159 + (int)dest + 240 - (int)v20) / 0xFFu + 1);
        v154 = (unsigned int)((_DWORD)dest - (_DWORD)v20);
        v155 = v261;
        v156 = (unsigned __int64)(v268 - 11);
        v16 = v269;
        v12 = v270;
        v157 = &v261[(unsigned int)(v159 + (_DWORD)dest + 240 - (_DWORD)v20) / 0xFFuLL + 2];
        LOBYTE(v158) = (v159 + (int)dest + 240 - (int)v20) / 0xFFu + (_BYTE)dest - 14 - (_BYTE)v20;
      }
      *v157++ = v158;
    }
    v160 = &v157[v154];
    v161 = v157 + 8;
    v162 = v157 + 8;
    if ( v160 > v157 + 8 )
      v162 = v160;
    v163 = ((unsigned __int64)(v162 - v157 - 1) >> 3) + 1;
    if ( v163 >= 4 )
    {
      if ( v160 > v161 )
        v161 = v160;
      v164 = (v161 - v157 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v157 >= &v20[v164 + 8] || v20 >= &v157[v164 + 8] )
      {
        v165 = v163 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v163 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v167 = 0;
        }
        else
        {
          v166 = (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v163 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v167 = 0;
          do
          {
            v168 = *(_OWORD *)&v20[8 * v167 + 16];
            *(_OWORD *)&v157[8 * v167] = *(_OWORD *)&v20[8 * v167];
            *(_OWORD *)&v157[8 * v167 + 16] = v168;
            v169 = *(_OWORD *)&v20[8 * v167 + 48];
            *(_OWORD *)&v157[8 * v167 + 32] = *(_OWORD *)&v20[8 * v167 + 32];
            *(_OWORD *)&v157[8 * v167 + 48] = v169;
            v167 += 8;
            v166 += 2LL;
          }
          while ( v166 );
        }
        if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v170 = *(_OWORD *)&v20[8 * v167 + 16];
          *(_OWORD *)&v157[8 * v167] = *(_OWORD *)&v20[8 * v167];
          *(_OWORD *)&v157[8 * v167 + 16] = v170;
        }
        if ( v163 == v165 )
          goto LABEL_212;
        v20 += 8 * v165;
        v157 += 8 * v165;
      }
    }
    v171 = v157 + 8;
    if ( v160 > v157 + 8 )
      v171 = v160;
    v172 = v171 - v157 - 1;
    if ( (((unsigned __int8)((unsigned int)v172 >> 3) + 1) & 7) != 0 )
    {
      v173 = 0;
      v174 = 0;
      do
      {
        *(_QWORD *)&v157[8 * v173] = *(_QWORD *)&v20[8 * v173];
        v174 -= 8;
        ++v173;
      }
      while ( (((unsigned __int8)((unsigned int)v172 >> 3) + 1) & 7) != v173 );
      v20 -= v174;
      v157 -= v174;
    }
    if ( v172 >= 0x38 )
    {
      v175 = 0;
      do
      {
        *(_QWORD *)&v157[v175] = *(_QWORD *)&v20[v175];
        *(_QWORD *)&v157[v175 + 8] = *(_QWORD *)&v20[v175 + 8];
        *(_QWORD *)&v157[v175 + 16] = *(_QWORD *)&v20[v175 + 16];
        *(_QWORD *)&v157[v175 + 24] = *(_QWORD *)&v20[v175 + 24];
        *(_QWORD *)&v157[v175 + 32] = *(_QWORD *)&v20[v175 + 32];
        *(_QWORD *)&v157[v175 + 40] = *(_QWORD *)&v20[v175 + 40];
        *(_QWORD *)&v157[v175 + 48] = *(_QWORD *)&v20[v175 + 48];
        *(_QWORD *)&v157[v175 + 56] = *(_QWORD *)&v20[v175 + 56];
        v176 = (unsigned __int64)&v157[v175 + 64];
        v175 += 64;
      }
      while ( v176 < (unsigned __int64)v160 );
    }
LABEL_212:
    v17 = (char *)v253;
    while ( 1 )
    {
      *(_WORD *)v160 = (_WORD)dest - (_WORD)v152;
      v177 = dest + 4;
      v178 = (unsigned __int64)(v152 + 4);
      if ( v91 <= (unsigned __int64)(dest + 4) )
        break;
      if ( *(_QWORD *)v178 != *(_QWORD *)v177 )
      {
        _BitScanForward64(&v179, *(_QWORD *)v178 ^ *(_QWORD *)v177);
        v180 = (unsigned int)v179 >> 3;
        goto LABEL_232;
      }
      v181 = dest + 12;
      v178 = (unsigned __int64)(v152 + 12);
      if ( (unsigned __int64)(dest + 12) >= v91 )
        goto LABEL_220;
      while ( *(_QWORD *)v178 == *(_QWORD *)v181 )
      {
        v181 += 8;
        v178 += 8LL;
        if ( (unsigned __int64)v181 >= v91 )
          goto LABEL_220;
      }
      _BitScanForward64(&v178, *(_QWORD *)v178 ^ *(_QWORD *)v181);
      v180 = (_DWORD)v181 + (v178 >> 3) - (_DWORD)v177;
LABEL_232:
      if ( &v160[(v180 + 240) / 0xFFuLL + 8] > v17 )
        return 0;
      v183 = v160 + 2;
      dest += v180 + 4;
      v184 = *v155;
      if ( v180 < 0xF )
      {
        *v155 = v180 + v184;
        if ( (unsigned __int64)dest >= v156 )
          goto LABEL_242;
      }
      else
      {
        *v155 = v184 + 15;
        v185 = v180 - 15;
        *(_DWORD *)v183 = -1;
        if ( v180 - 15 >= 0x3FC )
        {
          v186 = (v180 - 1035) / 0x3FC;
          v187 = v160;
          memset(v160 + 6, 255, 4 * v186 + 4);
          v17 = (char *)v253;
          v156 = (unsigned __int64)(v268 - 11);
          v16 = v269;
          v12 = v270;
          v183 = &v187[4 * v186 + 6];
          v185 = -1020 * v186 + v180 - 1035;
        }
        v188 = v185 / 0xFFu;
        v183[v188] = v185 + v185 / 0xFFu;
        v183 += v188 + 1;
        if ( (unsigned __int64)dest >= v156 )
        {
LABEL_242:
          v19 = v183;
          v20 = dest;
          LODWORD(dest) = v266;
          v18 = 0;
          goto LABEL_243;
        }
      }
      *((_WORD *)v12 + ((unsigned int)(-1640531535 * *(_DWORD *)(dest - 2)) >> 19)) = (_WORD)dest - 2 - (_WORD)v16;
      v189 = (unsigned int)(-1640531535 * *(_DWORD *)dest) >> 19;
      v152 = &v16[*((unsigned __int16 *)v12 + v189)];
      *((_WORD *)v12 + v189) = (_WORD)dest - (_WORD)v16;
      if ( *(_DWORD *)v152 != *(_DWORD *)dest )
      {
        v20 = dest;
        v261 = v183;
        LODWORD(dest) = v266;
        v90 = v258;
        goto LABEL_172;
      }
      v160 = v183 + 1;
      *v183 = 0;
      v155 = v183;
    }
    v181 = dest + 4;
LABEL_220:
    if ( v181 < v268 - 8 && *(_DWORD *)v178 == *(_DWORD *)v181 )
    {
      v181 += 4;
      v178 += 4LL;
    }
    v182 = v268 - 5;
    if ( v181 < v268 - 6 )
    {
      if ( *(_WORD *)v178 == *(_WORD *)v181 )
      {
        v181 += 2;
        v178 += 2LL;
      }
      v182 = v268 - 5;
    }
    if ( v181 < v182 && *(_BYTE *)v178 == *v181 )
      LODWORD(v181) = (_DWORD)v181 + 1;
    v180 = (_DWORD)v181 - (_DWORD)v177;
    goto LABEL_232;
  }
  v18 = 0;
  if ( (unsigned int)inputSize > 0x7E000000 )
    return v18;
  v12[4102] = inputSize + v15;
  v12[4096] = v14 + inputSize;
  *((_WORD *)v12 + 8195) = 2;
  *(_DWORD *)((char *)v12 + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v10) >> 32) >> 18) & 0xFFFFFFFC)) = v14;
  v23 = v10 + 1;
  v24 = v13 << 6;
  v25 = (unsigned __int64)&v10[inputSize - 12];
  v277 = (unsigned __int64)&v10[inputSize - 8];
  v251 = (__int64)&v10[inputSize - 5];
  v278 = (unsigned __int64)&v10[inputSize - 6];
  v26 = v10 + 2;
  v27 = v14 + 1;
  v273 = v10;
  v28 = v10;
  v264 = (int)dest;
  v29 = dest;
  v256 = v24;
LABEL_20:
  v260 = v29;
  v30 = (unsigned __int64)v28;
  v31 = *(_QWORD *)v23;
  v32 = v24;
  v33 = (unsigned __int64)(v268 - 11);
  do
  {
    v34 = v26;
    v35 = (0xCF1BBCDCBB000000LL * v31) >> 52;
    v36 = (unsigned int)v12[v35];
    v31 = *(_QWORD *)v34;
    v12[v35] = v27;
    if ( (int)v36 + 0xFFFF >= v27 )
    {
      v37 = &v16[v36];
      if ( *(_DWORD *)v37 == *(_DWORD *)v23 )
      {
        do
        {
          v28 = v23;
          v38 = v37;
          if ( v37 <= v273 )
            break;
          if ( (unsigned __int64)v23 <= v30 )
            break;
          --v23;
          --v37;
        }
        while ( *((_BYTE *)v28 - 1) == *(v38 - 1) );
        v39 = (_DWORD)v28 - v30;
        v40 = (unsigned int)((_DWORD)v28 - v30);
        if ( (unsigned __int64)&v260[v40 + 9 + v40 / 0xFF] > v253 )
          return 0;
        v41 = v260 + 1;
        v42 = v260;
        if ( v39 < 0xF )
        {
          *v260 = 16 * v39;
          v48 = (unsigned int)((_DWORD)v28 - v30);
        }
        else
        {
          v43 = v39 - 15;
          *v260 = -16;
          if ( v43 >= 255 )
          {
            v44 = v28;
            v45 = v30 + 14 - (_DWORD)v28;
            if ( v45 <= -511 )
              v45 = -510;
            memset(v41, 255, (v45 + (int)v44 + 240 - (int)v30) / 0xFFu + 1);
            v42 = v260;
            v33 = (unsigned __int64)(v268 - 11);
            v16 = v269;
            v12 = v270;
            v46 = v45 + (_DWORD)v44 + 240;
            v28 = v44;
            v47 = (unsigned int)(v46 - v30) / 0xFFuLL;
            v41 = &v260[v47 + 2];
            LOBYTE(v43) = v47 + (_BYTE)v44 - 14 - v30;
          }
          v48 = v40;
          *v41++ = v43;
        }
        v49 = &v41[v48];
        v50 = v41 + 8;
        v51 = v41 + 8;
        if ( v49 > v41 + 8 )
          v51 = v49;
        v52 = ((unsigned __int64)(v51 - v41 - 1) >> 3) + 1;
        if ( v52 < 4 )
          goto LABEL_50;
        if ( v49 > v50 )
          v50 = v49;
        v53 = (v50 - v41 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( (unsigned __int64)v41 < v30 + v53 + 8 && v30 < (unsigned __int64)&v41[v53 + 8] )
          goto LABEL_50;
        v271 = v28;
        v54 = v52 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v52 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v56 = 0;
          if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_48;
        }
        else
        {
          v55 = (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v52 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v56 = 0;
          do
          {
            v57 = *(_OWORD *)(v30 + 8 * v56 + 16);
            *(_OWORD *)&v41[8 * v56] = *(_OWORD *)(v30 + 8 * v56);
            *(_OWORD *)&v41[8 * v56 + 16] = v57;
            v58 = *(_OWORD *)(v30 + 8 * v56 + 48);
            *(_OWORD *)&v41[8 * v56 + 32] = *(_OWORD *)(v30 + 8 * v56 + 32);
            *(_OWORD *)&v41[8 * v56 + 48] = v58;
            v56 += 8;
            v55 += 2LL;
          }
          while ( v55 );
          if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_48;
        }
        v59 = *(_OWORD *)(v30 + 8 * v56 + 16);
        *(_OWORD *)&v41[8 * v56] = *(_OWORD *)(v30 + 8 * v56);
        *(_OWORD *)&v41[8 * v56 + 16] = v59;
LABEL_48:
        v28 = v271;
        v42 = v260;
        if ( v52 == v54 )
        {
LABEL_59:
          v245 = v253;
          while ( 1 )
          {
            v67 = v49;
            *(_WORD *)v49 = (_WORD)v28 - (_WORD)v38;
            v68 = (_QWORD *)((char *)v28 + 4);
            v69 = (unsigned __int64)(v38 + 4);
            if ( v25 <= (unsigned __int64)v28 + 4 )
              break;
            if ( *(_QWORD *)v69 != *v68 )
            {
              _BitScanForward64(&v70, *(_QWORD *)v69 ^ *v68);
              v71 = (unsigned int)v70 >> 3;
              goto LABEL_79;
            }
            v72 = (_QWORD *)((char *)v28 + 12);
            v69 = (unsigned __int64)(v38 + 12);
            if ( (unsigned __int64)v28 + 12 >= v25 )
              goto LABEL_67;
            while ( *(_QWORD *)v69 == *v72 )
            {
              ++v72;
              v69 += 8LL;
              if ( (unsigned __int64)v72 >= v25 )
                goto LABEL_67;
            }
            _BitScanForward64(&v69, *(_QWORD *)v69 ^ *v72);
            v71 = (_DWORD)v72 + (v69 >> 3) - (_DWORD)v68;
LABEL_79:
            if ( (unsigned __int64)&v49[(v71 + 240) / 0xFFuLL + 8] > v245 )
              return 0;
            v29 = v49 + 2;
            v28 = (_QWORD *)((char *)v28 + v71 + 4);
            v74 = *v42;
            if ( v71 < 0xF )
            {
              *v42 = v71 + v74;
              if ( (unsigned __int64)v28 >= v33 )
                goto LABEL_328;
            }
            else
            {
              *v42 = v74 + 15;
              v75 = v71 - 15;
              *(_DWORD *)v29 = -1;
              if ( v71 - 15 >= 0x3FC )
              {
                v76 = v28;
                v77 = (v71 - 1035) / 0x3FC;
                v78 = v49;
                memset(v49 + 6, 255, 4 * v77 + 4);
                v33 = (unsigned __int64)(v268 - 11);
                v16 = v269;
                v12 = v270;
                v29 = &v78[4 * v77 + 6];
                v245 = v253;
                v79 = -1020 * v77;
                v28 = v76;
                v75 = v79 + v71 - 1035;
              }
              v80 = v75 / 0xFFu;
              v29[v80] = v75 + v75 / 0xFFu;
              v29 += v80 + 1;
              if ( (unsigned __int64)v28 >= v33 )
                goto LABEL_328;
            }
            v12[(0xCF1BBCDCBB000000LL * *(_QWORD *)((char *)v28 - 2)) >> 52] = (_DWORD)v28 - 2 - (_DWORD)v16;
            v81 = (0xCF1BBCDCBB000000LL * *v28) >> 52;
            v82 = (unsigned int)v12[v81];
            v12[v81] = (_DWORD)v28 - (_DWORD)v16;
            if ( (int)v82 + 0xFFFF < (unsigned int)((_DWORD)v28 - (_DWORD)v16)
              || (v38 = &v16[v82], *(_DWORD *)v38 != *(_DWORD *)v28) )
            {
              v23 = (char *)v28 + 1;
              v27 = (_DWORD)v28 + 1 - (_DWORD)v16;
              v26 = (char *)v28 + 2;
              v24 = v256;
              if ( (unsigned __int64)v28 + 2 > v33 )
                goto LABEL_328;
              goto LABEL_20;
            }
            v49 = v29 + 1;
            *v29 = 0;
            v42 = v29;
          }
          v72 = (_QWORD *)((char *)v28 + 4);
LABEL_67:
          if ( (unsigned __int64)v72 < v277 && *(_DWORD *)v69 == *(_DWORD *)v72 )
          {
            v72 = (_QWORD *)((char *)v72 + 4);
            v69 += 4LL;
          }
          v73 = v251;
          if ( (unsigned __int64)v72 < v278 )
          {
            if ( *(_WORD *)v69 == *(_WORD *)v72 )
            {
              v72 = (_QWORD *)((char *)v72 + 2);
              v69 += 2LL;
            }
            v73 = v251;
          }
          if ( (unsigned __int64)v72 < v73 && *(_BYTE *)v69 == *(_BYTE *)v72 )
            LODWORD(v72) = (_DWORD)v72 + 1;
          v49 = v67;
          v71 = (_DWORD)v72 - (_DWORD)v68;
          goto LABEL_79;
        }
        v30 += 8 * v54;
        v41 += 8 * v54;
LABEL_50:
        v60 = v41 + 8;
        if ( v49 > v41 + 8 )
          v60 = v49;
        v61 = v60 - v41 - 1;
        if ( (((unsigned __int8)((unsigned int)v61 >> 3) + 1) & 7) != 0 )
        {
          v62 = v49;
          v63 = 0;
          v64 = 0;
          do
          {
            *(_QWORD *)&v41[8 * v63] = *(_QWORD *)(v30 + 8 * v63);
            v64 -= 8;
            ++v63;
          }
          while ( (((unsigned __int8)((unsigned int)v61 >> 3) + 1) & 7) != v63 );
          v30 -= v64;
          v41 -= v64;
          v42 = v260;
          v49 = v62;
        }
        if ( v61 >= 0x38 )
        {
          v65 = 0;
          do
          {
            *(_QWORD *)&v41[v65] = *(_QWORD *)(v30 + v65);
            *(_QWORD *)&v41[v65 + 8] = *(_QWORD *)(v30 + v65 + 8);
            *(_QWORD *)&v41[v65 + 16] = *(_QWORD *)(v30 + v65 + 16);
            *(_QWORD *)&v41[v65 + 24] = *(_QWORD *)(v30 + v65 + 24);
            *(_QWORD *)&v41[v65 + 32] = *(_QWORD *)(v30 + v65 + 32);
            *(_QWORD *)&v41[v65 + 40] = *(_QWORD *)(v30 + v65 + 40);
            *(_QWORD *)&v41[v65 + 48] = *(_QWORD *)(v30 + v65 + 48);
            *(_QWORD *)&v41[v65 + 56] = *(_QWORD *)(v30 + v65 + 56);
            v66 = (unsigned __int64)&v41[v65 + 64];
            v65 += 64;
          }
          while ( v66 < (unsigned __int64)v49 );
        }
        goto LABEL_59;
      }
    }
    v27 = (_DWORD)v34 - (_DWORD)v16;
    v26 = &v34[v32++ >> 6];
    v23 = v34;
  }
  while ( v26 <= v263 );
  v28 = (_QWORD *)v30;
  v245 = v253;
LABEL_328:
  v246 = v268 - (const char *)v28;
  v18 = 0;
  if ( (unsigned __int64)&v29[v268 - (const char *)v28 + 1 + (v268 - (const char *)v28 + 240) / 0xFFuLL] <= v245 )
  {
    if ( v246 < 0xF )
    {
      *v29 = 16 * v246;
    }
    else
    {
      LOBYTE(v247) = v246 - 15;
      *v29 = -16;
      v248 = v29 + 1;
      if ( v246 - 15 >= 0xFF )
      {
        memset(v248, 255, (v246 - 270) / 0xFF + 1);
        v248 = &v29[(v268 - 270 - (const char *)v28) / 0xFFuLL + 2];
        v247 = (v268 - 270 - (const char *)v28) % 0xFFuLL;
      }
      *v248 = v247;
      v29 = v248;
    }
    v249 = v29 + 1;
    memcpy(v249, v28, v246);
    return v246 + (_DWORD)v249 - v264;
  }
  return v18;
}


// Address: 0x227fd20 | Name: LZ4_initStream
LZ4_stream_t *__fastcall LZ4_initStream(void *buffer, size_t size)
{
  LZ4_stream_t *result; // rax

  result = 0;
  if ( buffer && size >= 0x4020 )
  {
    if ( ((unsigned __int8)buffer & 7) != 0 )
    {
      return 0;
    }
    else
    {
      memset(buffer, 0, 0x4020u);
      return (LZ4_stream_t *)buffer;
    }
  }
  return result;
}


// Address: 0x227fd60 | Name: LZ4_compress_fast_extState_fastReset
int __fastcall LZ4_compress_fast_extState_fastReset(
        void *state,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity,
        int acceleration)
{
  char *v8; // r14
  const char *v9; // r12
  char *v10; // r10
  int v11; // r15d
  int v12; // ecx
  __int16 v13; // ax
  __int64 v14; // r9
  unsigned int v15; // esi
  int v16; // ebx
  int v17; // ebx
  __int16 v18; // ax
  __int16 v19; // ax
  int v20; // ebx
  int v21; // ebx
  const char *v22; // r10
  const char *v23; // rcx
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // r11
  _WORD *v26; // r8
  int v27; // r8d
  _WORD *v28; // r9
  char *v29; // rsi
  const char *v30; // r13
  const char *v31; // rax
  int v32; // r15d
  const char *v33; // r12
  const char *v34; // rdx
  const char *v35; // r13
  int v36; // edi
  int v37; // ecx
  const char *v38; // rsi
  __int64 v39; // rbp
  __int64 v40; // rdx
  const char *v41; // rdx
  const char *v42; // r15
  unsigned int v43; // eax
  char *v44; // rbp
  char *v45; // rdi
  int v46; // eax
  int v47; // ebx
  const char *v48; // rbp
  __int64 v49; // rdx
  char *v50; // rdx
  char *v51; // rcx
  char *v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  const char *v55; // r14
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rbp
  __int64 v58; // rsi
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  char *v62; // rax
  unsigned __int64 v63; // rax
  char *v64; // r14
  const char *v65; // rbx
  __int64 v66; // rsi
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  char *v70; // rdi
  const char *v71; // rax
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // rbx
  unsigned int v74; // ebx
  const char *v75; // rbx
  const char *v76; // rdx
  char v77; // al
  unsigned __int16 v78; // ax
  unsigned int v79; // ebp
  const char *v80; // r15
  unsigned __int64 v81; // r14
  __int64 v82; // r13
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // r15
  const char *v86; // r10
  unsigned __int64 v87; // r11
  _WORD *v88; // r9
  char *v89; // r8
  const char *v90; // r14
  _WORD *v91; // r9
  int v92; // r13d
  char *v93; // rcx
  unsigned __int64 v94; // r14
  int v95; // eax
  unsigned __int64 v96; // r15
  const char *v97; // rdx
  const char *v98; // rcx
  int v99; // edi
  const char *v100; // rsi
  __int64 v101; // rbx
  __int64 v102; // rdx
  const char *v103; // rdx
  const char *v104; // r13
  int v105; // ebp
  char *v106; // rbx
  char *v107; // rdi
  char v108; // al
  int v109; // ecx
  const char *v110; // rbx
  char *v111; // rsi
  char *v112; // rcx
  char *v113; // rax
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rcx
  char *v116; // rbp
  unsigned __int64 v117; // r8
  unsigned __int64 v118; // rcx
  __int64 v119; // rsi
  __int128 v120; // xmm1
  __int128 v121; // xmm1
  __int128 v122; // xmm1
  char *v123; // rax
  unsigned __int64 v124; // rax
  char *v125; // r8
  __int64 v126; // rsi
  __int64 v127; // rdx
  __int64 v128; // rax
  unsigned __int64 v129; // rcx
  _QWORD *v130; // rax
  unsigned __int64 v131; // rcx
  unsigned __int64 v132; // rbp
  unsigned __int64 v133; // rbp
  char v134; // al
  unsigned __int64 v135; // rdx
  unsigned __int16 v136; // ax
  unsigned int v137; // ebx
  const char *v138; // r13
  unsigned __int64 v139; // r12
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // r13
  size_t v143; // rbp
  unsigned __int64 v144; // rdx
  char *v145; // rdi
  int v146; // r12d
  char *v147; // rbx
  int v148; // ebx
  int v149; // eax
  unsigned __int64 v150; // r15
  int v151; // eax
  unsigned __int64 v152; // r15
  _DWORD *v153; // rcx
  int v154; // r8d
  int v155; // esi
  int v156; // edx
  _DWORD *v157; // rax
  __int64 v158; // rbp
  __int64 v159; // rdi
  const char *v160; // rdi
  _DWORD *v161; // r13
  const char *v162; // r12
  int v163; // ebx
  char *v164; // rdi
  char v165; // al
  int v166; // ebp
  char *v167; // rbx
  char *v168; // rcx
  char *v169; // rax
  unsigned __int64 v170; // rax
  unsigned __int64 v171; // rcx
  unsigned __int64 v172; // r8
  unsigned __int64 v173; // rcx
  __int64 v174; // rsi
  __int128 v175; // xmm1
  __int128 v176; // xmm1
  __int128 v177; // xmm1
  char *v178; // rax
  unsigned __int64 v179; // rax
  __int64 v180; // rsi
  __int64 v181; // rdx
  __int64 v182; // rax
  unsigned __int64 v183; // rcx
  char *i; // rdi
  char *v185; // rax
  _QWORD *v186; // rcx
  unsigned __int64 v187; // rdx
  unsigned __int64 v188; // rbp
  unsigned __int64 v189; // rbp
  char v190; // cl
  unsigned __int16 v191; // cx
  void *v192; // rdi
  unsigned int v193; // ebx
  const char *v194; // r12
  unsigned __int64 v195; // r14
  __int64 v196; // rdx
  __int64 v197; // rcx
  size_t v198; // rbx
  unsigned __int64 v199; // rdx
  char *v200; // rdi
  char *v201; // rbp
  int v202; // ebp
  const char *v203; // rcx
  int v204; // r8d
  int v205; // esi
  int v206; // edx
  const char *v207; // rax
  __int64 v208; // rbx
  __int64 v209; // rdi
  const char *v210; // rdi
  const char *v211; // r14
  const char *v212; // r12
  unsigned int v213; // eax
  char *v214; // rdi
  char *v215; // rsi
  int v216; // eax
  int v217; // ebx
  __int64 v218; // rbx
  char *v219; // rbx
  char *v220; // rcx
  char *v221; // rax
  unsigned __int64 v222; // rax
  unsigned __int64 v223; // rcx
  unsigned __int64 v224; // rcx
  unsigned __int64 v225; // rbp
  __int64 v226; // rsi
  __int128 v227; // xmm1
  __int128 v228; // xmm1
  __int128 v229; // xmm1
  char *v230; // rax
  unsigned __int64 v231; // rax
  __int64 v232; // rsi
  __int64 v233; // rdx
  __int64 v234; // rax
  unsigned __int64 v235; // rcx
  unsigned __int64 v236; // rdi
  _QWORD *v237; // rax
  unsigned __int64 v238; // rcx
  unsigned __int64 v239; // rbp
  unsigned int v240; // ebp
  const char *v241; // rbp
  const char *v242; // rdx
  char *v243; // rax
  char v244; // cl
  unsigned __int16 v245; // cx
  void *v246; // rdi
  unsigned int v247; // ebx
  const char *v248; // r13
  __int64 v249; // rdx
  __int64 v250; // rcx
  size_t v251; // rbx
  unsigned __int64 v252; // rdx
  char *v253; // rdi
  int v254; // r14d
  const char *v255; // rbp
  unsigned __int64 v256; // rbp
  const char *v257; // r9
  __int64 v258; // rcx
  char *v259; // r13
  unsigned __int64 v260; // r11
  const char *v261; // rax
  int v262; // r15d
  unsigned __int64 v263; // r14
  const char *v264; // rcx
  unsigned int v265; // ebx
  const char *v266; // r12
  __int64 v267; // rbp
  int v268; // edx
  const char *v269; // rdi
  unsigned __int64 v270; // rsi
  __int64 v271; // rcx
  const char *v272; // rcx
  const char *v273; // r15
  unsigned int v274; // eax
  char *v275; // rbx
  char *v276; // rdi
  int v277; // eax
  int v278; // ebx
  unsigned __int64 v279; // rbp
  int v280; // ecx
  unsigned __int64 v281; // rcx
  __int64 v282; // rdx
  char *v283; // rdx
  char *v284; // rcx
  char *v285; // rax
  unsigned __int64 v286; // rax
  unsigned __int64 v287; // rcx
  unsigned __int64 v288; // rcx
  unsigned __int64 v289; // rbx
  __int64 v290; // rsi
  __int128 v291; // xmm1
  __int128 v292; // xmm1
  __int128 v293; // xmm1
  char *v294; // rax
  unsigned __int64 v295; // rax
  char *v296; // r13
  const char *v297; // rbx
  __int64 v298; // rsi
  __int64 v299; // rdx
  __int64 v300; // rax
  unsigned __int64 v301; // rcx
  unsigned __int64 v302; // r12
  const char *v303; // rax
  unsigned __int64 v304; // rcx
  unsigned __int64 v305; // rbp
  unsigned int v306; // ebp
  const char *v307; // rbp
  char v308; // al
  unsigned __int16 v309; // ax
  unsigned int v310; // ebx
  const char *v311; // r13
  unsigned __int64 v312; // r15
  unsigned __int64 v313; // r12
  __int64 v314; // rcx
  unsigned __int64 v315; // rax
  __int64 v316; // r15
  const char *v317; // r13
  unsigned __int64 v318; // r9
  const char *v319; // rax
  int v320; // edx
  unsigned __int64 v321; // r15
  const char *v322; // rcx
  unsigned int v323; // ebx
  char *v324; // r8
  __int64 v325; // rsi
  const char *v326; // r12
  __int64 v327; // rbp
  const char *v328; // rdi
  unsigned __int64 v329; // rsi
  __int64 v330; // rcx
  const char *v331; // rcx
  const char *v332; // r14
  int v333; // ebx
  char *v334; // rdi
  char v335; // al
  int v336; // ecx
  char *v337; // rbx
  char *v338; // rcx
  char *v339; // rax
  unsigned __int64 v340; // rax
  unsigned __int64 v341; // rcx
  char *v342; // rbp
  const char *v343; // rbx
  unsigned __int64 v344; // r8
  unsigned __int64 v345; // rcx
  __int128 v346; // xmm1
  __int128 v347; // xmm1
  __int128 v348; // xmm1
  char *v349; // rax
  unsigned __int64 v350; // rax
  char *v351; // r8
  const char *v352; // rbx
  __int64 v353; // rsi
  __int64 v354; // rdx
  __int64 v355; // rax
  unsigned __int64 v356; // rcx
  char *j; // rdi
  const char *v358; // rax
  unsigned __int64 v359; // rcx
  unsigned __int64 v360; // rbp
  unsigned __int64 v361; // rbp
  char v362; // al
  unsigned __int16 v363; // ax
  void *v364; // rdi
  unsigned int v365; // ebx
  unsigned __int64 v366; // r12
  __int64 v367; // rcx
  unsigned __int64 v368; // rax
  __int64 v369; // r14
  size_t v370; // rbx
  unsigned __int64 v371; // rdx
  char *v372; // rdi
  int v373; // r15d
  char *v374; // r12
  unsigned __int64 v375; // rbp
  int v376; // ebp
  size_t v377; // rbx
  unsigned __int64 v378; // rdx
  char *v379; // rdi
  int v380; // r14d
  unsigned __int64 v381; // rbp
  void *v382; // r13
  size_t v383; // rbx
  unsigned __int64 v384; // rdx
  char *v385; // rdi
  unsigned __int64 v386; // rbp
  int v387; // ebp
  void *v388; // r14
  const char *v390; // [rsp+0h] [rbp-98h]
  const char *v391; // [rsp+0h] [rbp-98h]
  char *v392; // [rsp+0h] [rbp-98h]
  char *v393; // [rsp+0h] [rbp-98h]
  char *v394; // [rsp+0h] [rbp-98h]
  unsigned __int64 v395; // [rsp+0h] [rbp-98h]
  const char *v396; // [rsp+8h] [rbp-90h]
  unsigned int v397; // [rsp+8h] [rbp-90h]
  char *v398; // [rsp+8h] [rbp-90h]
  char *v399; // [rsp+8h] [rbp-90h]
  const char *v400; // [rsp+8h] [rbp-90h]
  char *v401; // [rsp+8h] [rbp-90h]
  char *v402; // [rsp+8h] [rbp-90h]
  unsigned __int64 v403; // [rsp+10h] [rbp-88h]
  unsigned __int64 v404; // [rsp+10h] [rbp-88h]
  char *v405; // [rsp+10h] [rbp-88h]
  const char *v406; // [rsp+10h] [rbp-88h]
  const char *v407; // [rsp+10h] [rbp-88h]
  char *v408; // [rsp+10h] [rbp-88h]
  const char *v409; // [rsp+10h] [rbp-88h]
  int v410; // [rsp+1Ch] [rbp-7Ch]
  int v411; // [rsp+1Ch] [rbp-7Ch]
  int v412; // [rsp+1Ch] [rbp-7Ch]
  int v413; // [rsp+1Ch] [rbp-7Ch]
  int v414; // [rsp+1Ch] [rbp-7Ch]
  int v415; // [rsp+1Ch] [rbp-7Ch]
  char *v417; // [rsp+28h] [rbp-70h]
  unsigned __int64 v418; // [rsp+28h] [rbp-70h]
  unsigned __int64 v419; // [rsp+28h] [rbp-70h]
  unsigned __int64 v420; // [rsp+28h] [rbp-70h]
  int v422; // [rsp+30h] [rbp-68h]
  int v423; // [rsp+30h] [rbp-68h]
  int v424; // [rsp+30h] [rbp-68h]
  const char *v425; // [rsp+38h] [rbp-60h]
  unsigned __int64 v426; // [rsp+38h] [rbp-60h]
  unsigned __int64 v427; // [rsp+38h] [rbp-60h]
  __int64 v428; // [rsp+40h] [rbp-58h]
  char *v429; // [rsp+40h] [rbp-58h]
  __int64 v430; // [rsp+40h] [rbp-58h]
  unsigned __int64 v431; // [rsp+40h] [rbp-58h]
  const char *v432; // [rsp+40h] [rbp-58h]
  int v433; // [rsp+40h] [rbp-58h]
  const char *v434; // [rsp+48h] [rbp-50h]
  int v435; // [rsp+48h] [rbp-50h]
  const char *v436; // [rsp+48h] [rbp-50h]
  unsigned __int64 v437; // [rsp+48h] [rbp-50h]
  const char *v438; // [rsp+50h] [rbp-48h]
  const char *v439; // [rsp+50h] [rbp-48h]
  const char *v440; // [rsp+50h] [rbp-48h]
  const char *v441; // [rsp+50h] [rbp-48h]
  const char *v442; // [rsp+50h] [rbp-48h]
  const char *v443; // [rsp+50h] [rbp-48h]
  const char *v444; // [rsp+58h] [rbp-40h]
  unsigned __int64 v445; // [rsp+58h] [rbp-40h]
  const char *v446; // [rsp+58h] [rbp-40h]
  const char *v447; // [rsp+60h] [rbp-38h]

  v8 = dst;
  v9 = src;
  v10 = (char *)state;
  v11 = 1;
  if ( acceleration > 0 )
    v11 = acceleration;
  v12 = 0;
  if ( (unsigned int)srcSize <= 0x7E000000 )
    v12 = srcSize / 0xFFu + srcSize + 16;
  v13 = *((_WORD *)state + 8194);
  if ( v12 <= dstCapacity )
  {
    if ( srcSize <= 65546 )
    {
      if ( v13 )
      {
        memset(state, 0, 0x4020u);
        v15 = 0;
      }
      else
      {
        v19 = *((_WORD *)state + 8195);
        if ( v19 )
        {
          if ( v19 != 3 || srcSize > 4095 || (v15 = *((_DWORD *)state + 4096), v15 + srcSize >= 0xFFFF) )
          {
            *((_WORD *)state + 8195) = 0;
            memset(state, 0, 0x4004u);
            v15 = 0;
            v10 = (char *)state;
          }
        }
        else
        {
          v15 = *((_DWORD *)state + 4096);
        }
        *(_OWORD *)(v10 + 16392) = 0;
        *((_DWORD *)v10 + 4102) = 0;
      }
      v86 = &v9[-v15];
      v87 = (unsigned __int64)&v9[srcSize - 11];
      if ( v15 )
      {
        v397 = v15;
        v27 = 0;
        v88 = state;
        if ( (unsigned int)srcSize > 0x7E000000 )
          return v27;
        v390 = &v9[srcSize];
        *((_DWORD *)state + 4102) = srcSize;
        *((_DWORD *)state + 4096) = v15 + srcSize;
        *((_WORD *)state + 8195) = 3;
        if ( srcSize < 13 )
        {
          v89 = dst;
LABEL_124:
          v90 = v9;
LABEL_200:
          v143 = v390 - v90;
          if ( (unsigned __int64)(v390 - v90) < 0xF )
          {
            *v89 = 16 * v143;
            v146 = (int)dst;
          }
          else
          {
            LOBYTE(v144) = v143 - 15;
            *v89 = -16;
            v145 = v89 + 1;
            v146 = (int)dst;
            if ( v143 - 15 >= 0xFF )
            {
              v147 = v89;
              memset(v145, 255, (v143 - 270) / 0xFF + 1);
              v145 = &v147[(v390 - 270 - v90) / 0xFFuLL + 2];
              v144 = (v390 - 270 - v90) % 0xFFuLL;
            }
            *v145 = v144;
            v89 = v145;
          }
          v148 = (_DWORD)v89 + 1;
          memcpy(v89 + 1, v90, v143);
          return v143 + v148 - v146;
        }
        *((_WORD *)state + ((unsigned int)(-1640531535 * *(_DWORD *)v9) >> 19)) = v15;
        v95 = v11 << 6;
        v96 = (unsigned __int64)&v9[srcSize - 12];
        v426 = (unsigned __int64)&v9[srcSize - 8];
        v430 = (__int64)&v9[srcSize - 5];
        v445 = (unsigned __int64)&v9[srcSize - 6];
        v97 = v9 + 2;
        v439 = v9;
        v90 = v9;
        v89 = dst;
        v411 = v95;
LABEL_129:
        v405 = v89;
        v9 = v90;
        v98 = v90 + 1;
        v99 = *(_DWORD *)(v90 + 1);
        while ( 1 )
        {
          v100 = v97;
          v101 = (unsigned int)(-1640531535 * v99) >> 19;
          v102 = (unsigned __int16)v88[v101];
          v99 = *(_DWORD *)v100;
          v88[v101] = (_WORD)v98 - (_WORD)v86;
          if ( v397 <= (unsigned int)v102 )
          {
            v103 = &v86[v102];
            if ( *(_DWORD *)v103 == *(_DWORD *)v98 )
              break;
          }
          v97 = &v100[v95++ >> 6];
          v98 = v100;
          if ( (unsigned __int64)v97 > v87 )
            goto LABEL_124;
        }
        do
        {
          v90 = v98;
          v104 = v103;
          if ( v103 <= v439 )
            break;
          if ( v98 <= v9 )
            break;
          --v98;
          --v103;
        }
        while ( *(v90 - 1) == *(v104 - 1) );
        v105 = (_DWORD)v90 - (_DWORD)v9;
        v106 = v89;
        v107 = v89 + 1;
        if ( (unsigned int)((_DWORD)v90 - (_DWORD)v9) < 0xF )
        {
          *v89 = 16 * v105;
        }
        else
        {
          v108 = v105 - 15;
          *v89 = -16;
          if ( v105 - 15 >= 255 )
          {
            v109 = (_DWORD)v9 + 14 - (_DWORD)v90;
            if ( v109 <= -511 )
              v109 = -510;
            v435 = v109;
            v110 = v86;
            v418 = v87;
            memset(v107, 255, (v109 + (int)v90 + 240 - (int)v9) / 0xFFu + 1);
            v87 = v418;
            v86 = v110;
            v106 = v405;
            v88 = state;
            v107 = &v405[(unsigned int)(v435 + (_DWORD)v90 + 240 - (_DWORD)v9) / 0xFFuLL + 2];
            v108 = (v435 + (int)v90 + 240 - (int)v9) / 0xFFu + (_BYTE)v90 - 14 - (_BYTE)v9;
          }
          *v107++ = v108;
        }
        v111 = &v107[v105];
        v112 = v107 + 8;
        v113 = v107 + 8;
        if ( v111 > v107 + 8 )
          v113 = &v107[v105];
        v114 = ((unsigned __int64)(v113 - v107 - 1) >> 3) + 1;
        if ( v114 < 4 )
          goto LABEL_160;
        if ( v111 > v112 )
          v112 = &v107[v105];
        v115 = (v112 - v107 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v107 < &v9[v115 + 8] && v9 < &v107[v115 + 8] )
        {
LABEL_160:
          v123 = v107 + 8;
          if ( v111 > v107 + 8 )
            v123 = v111;
          v124 = v123 - v107 - 1;
          if ( (((unsigned __int8)((unsigned int)v124 >> 3) + 1) & 7) != 0 )
          {
            v125 = v111;
            v126 = 0;
            v127 = 0;
            do
            {
              *(_QWORD *)&v107[8 * v126] = *(_QWORD *)&v9[8 * v126];
              v127 -= 8;
              ++v126;
            }
            while ( (((unsigned __int8)((unsigned int)v124 >> 3) + 1) & 7) != v126 );
            v9 -= v127;
            v107 -= v127;
            v111 = v125;
          }
          if ( v124 >= 0x38 )
          {
            v128 = 0;
            do
            {
              *(_QWORD *)&v107[v128] = *(_QWORD *)&v9[v128];
              *(_QWORD *)&v107[v128 + 8] = *(_QWORD *)&v9[v128 + 8];
              *(_QWORD *)&v107[v128 + 16] = *(_QWORD *)&v9[v128 + 16];
              *(_QWORD *)&v107[v128 + 24] = *(_QWORD *)&v9[v128 + 24];
              *(_QWORD *)&v107[v128 + 32] = *(_QWORD *)&v9[v128 + 32];
              *(_QWORD *)&v107[v128 + 40] = *(_QWORD *)&v9[v128 + 40];
              *(_QWORD *)&v107[v128 + 48] = *(_QWORD *)&v9[v128 + 48];
              *(_QWORD *)&v107[v128 + 56] = *(_QWORD *)&v9[v128 + 56];
              v129 = (unsigned __int64)&v107[v128 + 64];
              v128 += 64;
            }
            while ( v129 < (unsigned __int64)v111 );
          }
          goto LABEL_171;
        }
        v116 = &v107[v105];
        v117 = v114 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v114 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v119 = 0;
        }
        else
        {
          v118 = (((unsigned __int8)(((v114 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v114 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v119 = 0;
          do
          {
            v120 = *(_OWORD *)&v9[8 * v119 + 16];
            *(_OWORD *)&v107[8 * v119] = *(_OWORD *)&v9[8 * v119];
            *(_OWORD *)&v107[8 * v119 + 16] = v120;
            v121 = *(_OWORD *)&v9[8 * v119 + 48];
            *(_OWORD *)&v107[8 * v119 + 32] = *(_OWORD *)&v9[8 * v119 + 32];
            *(_OWORD *)&v107[8 * v119 + 48] = v121;
            v119 += 8;
            v118 += 2LL;
          }
          while ( v118 );
        }
        if ( (((unsigned __int8)(((v114 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v122 = *(_OWORD *)&v9[8 * v119 + 16];
          *(_OWORD *)&v107[8 * v119] = *(_OWORD *)&v9[8 * v119];
          *(_OWORD *)&v107[8 * v119 + 16] = v122;
        }
        v111 = v116;
        if ( v114 != v117 )
        {
          v9 += 8 * v117;
          v107 += 8 * v117;
          goto LABEL_160;
        }
LABEL_171:
        while ( 1 )
        {
          *(_WORD *)v111 = (_WORD)v90 - (_WORD)v104;
          v89 = v111 + 2;
          v130 = v90 + 4;
          v131 = (unsigned __int64)(v104 + 4);
          if ( v96 <= (unsigned __int64)(v90 + 4) )
            break;
          if ( *(_QWORD *)v131 != *v130 )
          {
            _BitScanForward64(&v132, *(_QWORD *)v131 ^ *v130);
            v133 = (unsigned int)v132 >> 3;
            v90 += v133 + 4;
            v134 = *v106;
LABEL_194:
            *v106 = v134 + v133;
            if ( (unsigned __int64)v90 >= v87 )
              goto LABEL_200;
            goto LABEL_195;
          }
          v133 = (unsigned __int64)(v90 + 12);
          v131 = (unsigned __int64)(v104 + 12);
          if ( (unsigned __int64)(v90 + 12) >= v96 )
            goto LABEL_177;
          while ( *(_QWORD *)v131 == *(_QWORD *)v133 )
          {
            v133 += 8LL;
            v131 += 8LL;
            if ( v133 >= v96 )
              goto LABEL_177;
          }
          _BitScanForward64(&v131, *(_QWORD *)v131 ^ *(_QWORD *)v133);
          v133 += v131 >> 3;
LABEL_189:
          LODWORD(v133) = v133 - (_DWORD)v130;
          v90 += (unsigned int)v133 + 4;
          v134 = *v106;
          if ( (unsigned int)v133 < 0xF )
            goto LABEL_194;
          *v106 = v134 + 15;
          v136 = v133 - 15;
          *(_DWORD *)v89 = -1;
          if ( (unsigned int)(v133 - 15) >= 0x3FC )
          {
            v137 = ((int)v133 - 1035) / 0x3FCu;
            v138 = v86;
            v139 = v87;
            memset(v111 + 6, 255, 4 * v137 + 4);
            v87 = v139;
            v86 = v138;
            v88 = state;
            v89 = &v111[4 * v137 + 6];
            v136 = -1020 * v137 + v133 - 1035;
          }
          v140 = v136 / 0xFFu;
          v89[v140] = v136 + v136 / 0xFFu;
          v89 += v140 + 1;
          if ( (unsigned __int64)v90 >= v87 )
            goto LABEL_200;
LABEL_195:
          v88[(unsigned int)(-1640531535 * *(_DWORD *)(v90 - 2)) >> 19] = (_WORD)v90 - 2 - (_WORD)v86;
          v141 = (unsigned int)(-1640531535 * *(_DWORD *)v90) >> 19;
          v142 = (unsigned __int16)v88[v141];
          v88[v141] = (_WORD)v90 - (_WORD)v86;
          if ( v397 > (unsigned int)v142 || (v104 = &v86[v142], *(_DWORD *)v104 != *(_DWORD *)v90) )
          {
            v97 = v90 + 2;
            v95 = v411;
            if ( (unsigned __int64)(v90 + 2) > v87 )
              goto LABEL_200;
            goto LABEL_129;
          }
          v111 = v89 + 1;
          *v89 = 0;
          v106 = v89;
        }
        v133 = (unsigned __int64)(v90 + 4);
LABEL_177:
        if ( v133 < v426 && *(_DWORD *)v131 == *(_DWORD *)v133 )
        {
          v133 += 4LL;
          v131 += 4LL;
        }
        v135 = v430;
        if ( v133 < v445 )
        {
          if ( *(_WORD *)v131 == *(_WORD *)v133 )
          {
            v133 += 2LL;
            v131 += 2LL;
          }
          v135 = v430;
        }
        if ( v133 < v135 && *(_BYTE *)v131 == *(_BYTE *)v133 )
          LODWORD(v133) = v133 + 1;
        goto LABEL_189;
      }
      v27 = 0;
      v91 = state;
      if ( (unsigned int)srcSize > 0x7E000000 )
        return v27;
      v391 = &v9[srcSize];
      *((_DWORD *)state + 4102) = srcSize;
      *((_DWORD *)state + 4096) = srcSize;
      *((_WORD *)state + 8195) = 3;
      if ( srcSize < 13 )
      {
        v92 = (int)dst;
        v93 = dst;
        v94 = (unsigned __int64)v9;
LABEL_276:
        v198 = (size_t)&v391[-v94];
        if ( (unsigned __int64)&v391[-v94] < 0xF )
        {
          *v93 = 16 * v198;
        }
        else
        {
          LOBYTE(v199) = v198 - 15;
          *v93 = -16;
          v200 = v93 + 1;
          if ( v198 - 15 >= 0xFF )
          {
            v201 = v93;
            memset(v200, 255, (v198 - 270) / 0xFF + 1);
            v200 = &v201[(unsigned __int64)&v391[-v94 - 270] / 0xFF + 2];
            v199 = (unsigned __int64)&v391[-v94 - 270] % 0xFF;
          }
          *v200 = v199;
          v93 = v200;
        }
        v202 = (_DWORD)v93 + 1;
        memcpy(v93 + 1, (const void *)v94, v198);
        return v198 + v202 - v92;
      }
      *((_WORD *)state + ((unsigned int)(-1640531535 * *(_DWORD *)v9) >> 19)) = 0;
      v151 = v11 << 6;
      v152 = (unsigned __int64)&v9[srcSize - 12];
      v437 = (unsigned __int64)&v9[srcSize - 8];
      v431 = (unsigned __int64)&v9[srcSize - 5];
      v427 = (unsigned __int64)&v9[srcSize - 6];
      v94 = (unsigned __int64)v9;
      v398 = dst;
      v441 = v9;
      v413 = v151;
LABEL_208:
      v153 = (_DWORD *)(v94 + 1);
      v154 = *(_DWORD *)(v94 + 1);
      v155 = 1;
      v156 = v151;
      do
      {
        v157 = v153;
        v153 = (_DWORD *)((char *)v153 + v155);
        if ( (unsigned __int64)v153 > v87 )
        {
          v92 = (int)dst;
          v93 = v398;
          goto LABEL_276;
        }
        v158 = (unsigned int)(-1640531535 * v154) >> 19;
        v155 = v156++ >> 6;
        v159 = (unsigned __int16)v91[v158];
        v154 = *v153;
        v91[v158] = (_WORD)v157 - (_WORD)v86;
      }
      while ( *(_DWORD *)&v86[v159] != *v157 );
      v160 = &v86[v159];
      do
      {
        v161 = v157;
        v162 = v160;
        if ( v160 <= v441 )
          break;
        if ( (unsigned __int64)v157 <= v94 )
          break;
        v157 = (_DWORD *)((char *)v157 - 1);
        --v160;
      }
      while ( *((_BYTE *)v161 - 1) == *(v162 - 1) );
      v163 = (_DWORD)v161 - v94;
      v164 = v398 + 1;
      if ( (unsigned int)((_DWORD)v161 - v94) < 0xF )
      {
        *v398 = 16 * v163;
      }
      else
      {
        v165 = v163 - 15;
        *v398 = -16;
        if ( v163 - 15 >= 255 )
        {
          v166 = v94 + 14 - (_DWORD)v161;
          if ( v166 <= -511 )
            v166 = -510;
          v406 = v86;
          v419 = v87;
          memset(v164, 255, (v166 + (int)v161 + 240 - (int)v94) / 0xFFu + 1);
          v87 = v419;
          v86 = v406;
          v91 = state;
          v164 = &v398[(unsigned int)(v166 + (_DWORD)v161 + 240 - v94) / 0xFFuLL + 2];
          v165 = (v166 + (int)v161 + 240 - (int)v94) / 0xFFu + (_BYTE)v161 - 14 - v94;
        }
        *v164++ = v165;
      }
      v167 = &v164[v163];
      v168 = v164 + 8;
      v169 = v164 + 8;
      if ( v167 > v164 + 8 )
        v169 = v167;
      v170 = ((unsigned __int64)(v169 - v164 - 1) >> 3) + 1;
      if ( v170 >= 4 )
      {
        if ( v167 > v168 )
          v168 = v167;
        v171 = (v168 - v164 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( (unsigned __int64)v164 >= v94 + v171 + 8 || v94 >= (unsigned __int64)&v164[v171 + 8] )
        {
          v172 = v170 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v170 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v174 = 0;
          }
          else
          {
            v173 = (((unsigned __int8)(((v170 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v170 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v174 = 0;
            do
            {
              v175 = *(_OWORD *)(v94 + 8 * v174 + 16);
              *(_OWORD *)&v164[8 * v174] = *(_OWORD *)(v94 + 8 * v174);
              *(_OWORD *)&v164[8 * v174 + 16] = v175;
              v176 = *(_OWORD *)(v94 + 8 * v174 + 48);
              *(_OWORD *)&v164[8 * v174 + 32] = *(_OWORD *)(v94 + 8 * v174 + 32);
              *(_OWORD *)&v164[8 * v174 + 48] = v176;
              v174 += 8;
              v173 += 2LL;
            }
            while ( v173 );
          }
          if ( (((unsigned __int8)(((v170 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v177 = *(_OWORD *)(v94 + 8 * v174 + 16);
            *(_OWORD *)&v164[8 * v174] = *(_OWORD *)(v94 + 8 * v174);
            *(_OWORD *)&v164[8 * v174 + 16] = v177;
          }
          if ( v170 == v172 )
            goto LABEL_247;
          v94 += 8 * v172;
          v164 += 8 * v172;
        }
      }
      v178 = v164 + 8;
      if ( v167 > v164 + 8 )
        v178 = v167;
      v179 = v178 - v164 - 1;
      if ( (((unsigned __int8)((unsigned int)v179 >> 3) + 1) & 7) != 0 )
      {
        v180 = 0;
        v181 = 0;
        do
        {
          *(_QWORD *)&v164[8 * v180] = *(_QWORD *)(v94 + 8 * v180);
          v181 -= 8;
          ++v180;
        }
        while ( (((unsigned __int8)((unsigned int)v179 >> 3) + 1) & 7) != v180 );
        v94 -= v181;
        v164 -= v181;
      }
      if ( v179 >= 0x38 )
      {
        v182 = 0;
        do
        {
          *(_QWORD *)&v164[v182] = *(_QWORD *)(v94 + v182);
          *(_QWORD *)&v164[v182 + 8] = *(_QWORD *)(v94 + v182 + 8);
          *(_QWORD *)&v164[v182 + 16] = *(_QWORD *)(v94 + v182 + 16);
          *(_QWORD *)&v164[v182 + 24] = *(_QWORD *)(v94 + v182 + 24);
          *(_QWORD *)&v164[v182 + 32] = *(_QWORD *)(v94 + v182 + 32);
          *(_QWORD *)&v164[v182 + 40] = *(_QWORD *)(v94 + v182 + 40);
          *(_QWORD *)&v164[v182 + 48] = *(_QWORD *)(v94 + v182 + 48);
          *(_QWORD *)&v164[v182 + 56] = *(_QWORD *)(v94 + v182 + 56);
          v183 = (unsigned __int64)&v164[v182 + 64];
          v182 += 64;
        }
        while ( v183 < (unsigned __int64)v167 );
      }
LABEL_247:
      for ( i = v398; ; i = v185 )
      {
        *(_WORD *)v167 = (_WORD)v161 - (_WORD)v162;
        v185 = v167 + 2;
        v186 = v161 + 1;
        v187 = (unsigned __int64)(v162 + 4);
        if ( v152 <= (unsigned __int64)(v161 + 1) )
          break;
        if ( *(_QWORD *)v187 != *v186 )
        {
          _BitScanForward64(&v188, *(_QWORD *)v187 ^ *v186);
          v189 = (unsigned int)v188 >> 3;
          v161 = (_DWORD *)((char *)v161 + v189 + 4);
          v190 = *i;
LABEL_271:
          *i = v190 + v189;
          if ( (unsigned __int64)v161 >= v87 )
            goto LABEL_275;
          goto LABEL_272;
        }
        v189 = (unsigned __int64)(v161 + 3);
        v187 = (unsigned __int64)(v162 + 12);
        if ( (unsigned __int64)(v161 + 3) >= v152 )
          goto LABEL_255;
        while ( *(_QWORD *)v187 == *(_QWORD *)v189 )
        {
          v189 += 8LL;
          v187 += 8LL;
          if ( v189 >= v152 )
            goto LABEL_255;
        }
        _BitScanForward64(&v187, *(_QWORD *)v187 ^ *(_QWORD *)v189);
        v189 += v187 >> 3;
LABEL_266:
        LODWORD(v189) = v189 - (_DWORD)v186;
        v161 = (_DWORD *)((char *)v161 + (unsigned int)v189 + 4);
        v190 = *i;
        if ( (unsigned int)v189 < 0xF )
          goto LABEL_271;
        *i = v190 + 15;
        v191 = v189 - 15;
        *(_DWORD *)v185 = -1;
        if ( (unsigned int)(v189 - 15) >= 0x3FC )
        {
          v192 = v167 + 6;
          v399 = v167;
          v193 = ((int)v189 - 1035) / 0x3FCu;
          v194 = v86;
          v195 = v87;
          memset(v192, 255, 4 * v193 + 4);
          v87 = v195;
          v86 = v194;
          v91 = state;
          v185 = &v399[4 * v193 + 6];
          v191 = -1020 * v193 + v189 - 1035;
        }
        v196 = v191 / 0xFFu;
        v185[v196] = v191 + v191 / 0xFFu;
        v185 += v196 + 1;
        if ( (unsigned __int64)v161 >= v87 )
        {
LABEL_275:
          v93 = v185;
          v94 = (unsigned __int64)v161;
          v92 = (int)dst;
          goto LABEL_276;
        }
LABEL_272:
        v91[(unsigned int)(-1640531535 * *(_DWORD *)((char *)v161 - 2)) >> 19] = (_WORD)v161 - 2 - (_WORD)v86;
        v197 = (unsigned int)(-1640531535 * *v161) >> 19;
        v162 = &v86[(unsigned __int16)v91[v197]];
        v91[v197] = (_WORD)v161 - (_WORD)v86;
        if ( *(_DWORD *)v162 != *v161 )
        {
          v94 = (unsigned __int64)v161;
          v398 = v185;
          v151 = v413;
          goto LABEL_208;
        }
        v167 = v185 + 1;
        *v185 = 0;
      }
      v189 = (unsigned __int64)(v161 + 1);
LABEL_255:
      if ( v189 < v437 && *(_DWORD *)v187 == *(_DWORD *)v189 )
      {
        v189 += 4LL;
        v187 += 4LL;
      }
      if ( v189 < v427 && *(_WORD *)v187 == *(_WORD *)v189 )
      {
        v189 += 2LL;
        v187 += 2LL;
      }
      if ( v189 < v431 && *(_BYTE *)v187 == *(_BYTE *)v189 )
        LODWORD(v189) = v189 + 1;
      goto LABEL_266;
    }
    if ( v13 )
    {
      v17 = 0;
      memset(state, 0, 0x4020u);
      v10 = (char *)state;
    }
    else
    {
      if ( *((_WORD *)state + 8195) )
      {
        *((_WORD *)state + 8195) = 0;
        v17 = 0;
        memset(state, 0, 0x4004u);
        v10 = (char *)state;
      }
      else
      {
        v21 = *((_DWORD *)state + 4096);
        if ( v21 )
        {
          v17 = v21 + 0x10000;
          *((_DWORD *)state + 4096) = v17;
        }
        else
        {
          v17 = 0;
        }
      }
      *(_OWORD *)(v10 + 16392) = 0;
      *((_DWORD *)v10 + 4102) = 0;
    }
    v27 = 0;
    if ( (unsigned int)srcSize > 0x7E000000 )
      return v27;
    v317 = &src[-v17];
    v409 = &src[srcSize];
    v318 = (unsigned __int64)(v409 - 11);
    *((_DWORD *)v10 + 4102) = srcSize;
    *((_DWORD *)v10 + 4096) = v17 + srcSize;
    *((_WORD *)v10 + 8195) = 2;
    *(_DWORD *)&v10[((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 32) >> 18) & 0xFFFFFFFC] = v17;
    v319 = src + 1;
    v320 = v11 << 6;
    v321 = (unsigned __int64)(v409 - 12);
    v322 = src + 2;
    v323 = v17 + 1;
    v443 = src;
    v324 = dst;
    v415 = v320;
LABEL_441:
    v401 = v324;
    v326 = src;
    v327 = *(_QWORD *)v319;
    while ( 1 )
    {
      v328 = v322;
      v329 = (0xCF1BBCDCBB000000LL * v327) >> 52;
      v330 = *(unsigned int *)&v10[4 * v329];
      v327 = *(_QWORD *)v328;
      *(_DWORD *)&v10[4 * v329] = v323;
      if ( (int)v330 + 0xFFFF >= v323 )
      {
        v331 = &v317[v330];
        if ( *(_DWORD *)v331 == *(_DWORD *)v319 )
          break;
      }
      v323 = (_DWORD)v328 - (_DWORD)v317;
      v322 = &v328[v320++ >> 6];
      v319 = v328;
      if ( (unsigned __int64)v322 > v318 )
      {
        src = v326;
LABEL_512:
        v370 = v409 - src;
        if ( (unsigned __int64)(v409 - src) < 0xF )
        {
          *v324 = 16 * v370;
          v373 = (int)dst;
        }
        else
        {
          LOBYTE(v371) = v370 - 15;
          *v324 = -16;
          v372 = v324 + 1;
          v373 = (int)dst;
          if ( v370 - 15 >= 0xFF )
          {
            v374 = v324;
            memset(v372, 255, (v370 - 270) / 0xFF + 1);
            v375 = v409 - 270 - src;
            v372 = &v374[v375 / 0xFF + 2];
            v371 = v375 % 0xFF;
          }
          *v372 = v371;
          v324 = v372;
        }
        v376 = (_DWORD)v324 + 1;
        memcpy(v324 + 1, src, v370);
        return v370 + v376 - v373;
      }
    }
    do
    {
      src = v319;
      v332 = v331;
      if ( v331 <= v443 )
        break;
      if ( v319 <= v326 )
        break;
      --v319;
      --v331;
    }
    while ( *(src - 1) == *(v332 - 1) );
    v333 = (_DWORD)src - (_DWORD)v326;
    v334 = v324 + 1;
    if ( (unsigned int)((_DWORD)src - (_DWORD)v326) < 0xF )
    {
      *v324 = 16 * v333;
    }
    else
    {
      v335 = v333 - 15;
      *v324 = -16;
      if ( v333 - 15 >= 255 )
      {
        v336 = (_DWORD)v326 + 14 - (_DWORD)src;
        if ( v336 <= -511 )
          v336 = -510;
        v433 = v336;
        v395 = v318;
        memset(v334, 255, (v336 + (int)src + 240 - (int)v326) / 0xFFu + 1);
        v318 = v395;
        v10 = (char *)state;
        v334 = &v401[(unsigned int)(v433 + (_DWORD)src + 240 - (_DWORD)v326) / 0xFFuLL + 2];
        v335 = (v433 + (int)src + 240 - (int)v326) / 0xFFu + (_BYTE)src - 14 - (_BYTE)v326;
      }
      *v334++ = v335;
    }
    v337 = &v334[v333];
    v338 = v334 + 8;
    v339 = v334 + 8;
    if ( v337 > v334 + 8 )
      v339 = v337;
    v340 = ((unsigned __int64)(v339 - v334 - 1) >> 3) + 1;
    if ( v340 < 4 )
      goto LABEL_470;
    if ( v337 > v338 )
      v338 = v337;
    v341 = (v338 - v334 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v334 < &v326[v341 + 8] && v326 < &v334[v341 + 8] )
      goto LABEL_470;
    v342 = v337;
    v343 = src;
    v344 = v340 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v340 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v325 = 0;
      if ( (((unsigned __int8)(((v340 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_468;
    }
    else
    {
      v345 = (((unsigned __int8)(((v340 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v340 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v325 = 0;
      do
      {
        v346 = *(_OWORD *)&v326[8 * v325 + 16];
        *(_OWORD *)&v334[8 * v325] = *(_OWORD *)&v326[8 * v325];
        *(_OWORD *)&v334[8 * v325 + 16] = v346;
        v347 = *(_OWORD *)&v326[8 * v325 + 48];
        *(_OWORD *)&v334[8 * v325 + 32] = *(_OWORD *)&v326[8 * v325 + 32];
        *(_OWORD *)&v334[8 * v325 + 48] = v347;
        v325 += 8;
        v345 += 2LL;
      }
      while ( v345 );
      if ( (((unsigned __int8)(((v340 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_468;
    }
    v348 = *(_OWORD *)&v326[8 * v325 + 16];
    *(_OWORD *)&v334[8 * v325] = *(_OWORD *)&v326[8 * v325];
    *(_OWORD *)&v334[8 * v325 + 16] = v348;
LABEL_468:
    src = v343;
    v337 = v342;
    if ( v340 == v344 )
    {
LABEL_479:
      for ( j = v401; ; j = v324 )
      {
        *(_WORD *)v337 = (_WORD)src - (_WORD)v332;
        v324 = v337 + 2;
        v358 = src + 4;
        v359 = (unsigned __int64)(v332 + 4);
        if ( v321 <= (unsigned __int64)(src + 4) )
          break;
        if ( *(_QWORD *)v359 != *(_QWORD *)v358 )
        {
          _BitScanForward64(&v360, *(_QWORD *)v359 ^ *(_QWORD *)v358);
          v361 = (unsigned int)v360 >> 3;
          src += v361 + 4;
          v362 = *j;
LABEL_503:
          *j = v362 + v361;
          if ( (unsigned __int64)src >= v318 )
            goto LABEL_512;
          goto LABEL_504;
        }
        v361 = (unsigned __int64)(src + 12);
        v359 = (unsigned __int64)(v332 + 12);
        if ( (unsigned __int64)(src + 12) >= v321 )
          goto LABEL_487;
        while ( *(_QWORD *)v359 == *(_QWORD *)v361 )
        {
          v361 += 8LL;
          v359 += 8LL;
          if ( v361 >= v321 )
            goto LABEL_487;
        }
        _BitScanForward64(&v359, *(_QWORD *)v359 ^ *(_QWORD *)v361);
        v361 += v359 >> 3;
LABEL_498:
        LODWORD(v361) = v361 - (_DWORD)v358;
        src += (unsigned int)v361 + 4;
        v362 = *j;
        if ( (unsigned int)v361 < 0xF )
          goto LABEL_503;
        *j = v362 + 15;
        v363 = v361 - 15;
        *(_DWORD *)v324 = -1;
        if ( (unsigned int)(v361 - 15) >= 0x3FC )
        {
          v364 = v337 + 6;
          v402 = v337;
          v365 = ((int)v361 - 1035) / 0x3FCu;
          v366 = v318;
          memset(v364, 255, 4 * v365 + 4);
          v318 = v366;
          v10 = (char *)state;
          v324 = &v402[4 * v365 + 6];
          v363 = -1020 * v365 + v361 - 1035;
        }
        v367 = v363 / 0xFFu;
        v324[v367] = v363 + v363 / 0xFFu;
        v324 += v367 + 1;
        if ( (unsigned __int64)src >= v318 )
          goto LABEL_512;
LABEL_504:
        *(_DWORD *)&v10[4 * ((0xCF1BBCDCBB000000LL * *(_QWORD *)(src - 2)) >> 52)] = (_DWORD)src - 2 - (_DWORD)v317;
        v368 = (0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 52;
        v369 = *(unsigned int *)&v10[4 * v368];
        *(_DWORD *)&v10[4 * v368] = (_DWORD)src - (_DWORD)v317;
        if ( (int)v369 + 0xFFFF < (unsigned int)((_DWORD)src - (_DWORD)v317)
          || (v332 = &v317[v369], *(_DWORD *)v332 != *(_DWORD *)src) )
        {
          v319 = src + 1;
          v323 = (_DWORD)src + 1 - (_DWORD)v317;
          v322 = src + 2;
          v320 = v415;
          if ( (unsigned __int64)(src + 2) > v318 )
            goto LABEL_512;
          goto LABEL_441;
        }
        v337 = v324 + 1;
        *v324 = 0;
      }
      v361 = (unsigned __int64)(src + 4);
LABEL_487:
      if ( v361 < (unsigned __int64)(v409 - 8) && *(_DWORD *)v359 == *(_DWORD *)v361 )
      {
        v361 += 4LL;
        v359 += 4LL;
      }
      if ( v361 < (unsigned __int64)(v409 - 6) && *(_WORD *)v359 == *(_WORD *)v361 )
      {
        v361 += 2LL;
        v359 += 2LL;
      }
      if ( v361 < (unsigned __int64)(v409 - 5) && *(_BYTE *)v359 == *(_BYTE *)v361 )
        LODWORD(v361) = v361 + 1;
      goto LABEL_498;
    }
    v326 += 8 * v344;
    v334 += 8 * v344;
LABEL_470:
    v349 = v334 + 8;
    if ( v337 > v334 + 8 )
      v349 = v337;
    v350 = v349 - v334 - 1;
    if ( (((unsigned __int8)((unsigned int)v350 >> 3) + 1) & 7) != 0 )
    {
      v351 = v337;
      v352 = src;
      v353 = 0;
      v354 = 0;
      do
      {
        *(_QWORD *)&v334[8 * v353] = *(_QWORD *)&v326[8 * v353];
        v354 -= 8;
        ++v353;
      }
      while ( (((unsigned __int8)((unsigned int)v350 >> 3) + 1) & 7) != v353 );
      v326 -= v354;
      v334 -= v354;
      src = v352;
      v337 = v351;
    }
    if ( v350 >= 0x38 )
    {
      v355 = 0;
      do
      {
        *(_QWORD *)&v334[v355] = *(_QWORD *)&v326[v355];
        *(_QWORD *)&v334[v355 + 8] = *(_QWORD *)&v326[v355 + 8];
        *(_QWORD *)&v334[v355 + 16] = *(_QWORD *)&v326[v355 + 16];
        *(_QWORD *)&v334[v355 + 24] = *(_QWORD *)&v326[v355 + 24];
        *(_QWORD *)&v334[v355 + 32] = *(_QWORD *)&v326[v355 + 32];
        *(_QWORD *)&v334[v355 + 40] = *(_QWORD *)&v326[v355 + 40];
        *(_QWORD *)&v334[v355 + 48] = *(_QWORD *)&v326[v355 + 48];
        *(_QWORD *)&v334[v355 + 56] = *(_QWORD *)&v326[v355 + 56];
        v356 = (unsigned __int64)&v334[v355 + 64];
        v355 += 64;
      }
      while ( v356 < (unsigned __int64)v337 );
    }
    goto LABEL_479;
  }
  if ( srcSize <= 65546 )
  {
    if ( v13 )
    {
      memset(state, 0, 0x4020u);
      v14 = 0;
    }
    else
    {
      v18 = *((_WORD *)state + 8195);
      if ( v18 )
      {
        if ( v18 != 3
          || srcSize > 4095
          || (v14 = *((unsigned int *)state + 4096), (unsigned int)(v14 + srcSize) >= 0xFFFF) )
        {
          *((_WORD *)state + 8195) = 0;
          memset(state, 0, 0x4004u);
          v14 = 0;
          v10 = (char *)state;
        }
      }
      else
      {
        v14 = *((unsigned int *)state + 4096);
      }
      *(_OWORD *)(v10 + 16392) = 0;
      *((_DWORD *)v10 + 4102) = 0;
    }
    v22 = &src[-(unsigned int)v14];
    v23 = &src[srcSize];
    v24 = (unsigned __int64)&v8[dstCapacity];
    v25 = (unsigned __int64)(v23 - 11);
    v396 = v23 - 11;
    if ( (_DWORD)v14 )
    {
      v26 = state;
      if ( (unsigned int)srcSize <= 0x7E000000 )
      {
        v434 = &src[srcSize];
        *((_DWORD *)state + 4102) = srcSize;
        *((_DWORD *)state + 4096) = v14 + srcSize;
        *((_WORD *)state + 8195) = 3;
        v423 = (int)v8;
        if ( srcSize < 13 )
        {
LABEL_525:
          v383 = v434 - src;
          v27 = 0;
          if ( (unsigned __int64)&v8[v434 - src + 1 + (v434 - src + 240) / 0xFFuLL] <= v24 )
          {
            if ( v383 < 0xF )
            {
              *v8 = 16 * v383;
              v387 = v423;
            }
            else
            {
              LOBYTE(v384) = v383 - 15;
              *v8 = -16;
              v385 = v8 + 1;
              if ( v383 - 15 >= 0xFF )
              {
                memset(v385, 255, (v383 - 270) / 0xFF + 1);
                v386 = v434 - 270 - src;
                v385 = &v8[v386 / 0xFF + 2];
                v384 = v386 % 0xFF;
              }
              v387 = v423;
              *v385 = v384;
              v8 = v385;
            }
            v388 = v8 + 1;
            memcpy(v388, src, v383);
            return v383 + (_DWORD)v388 - v387;
          }
          return v27;
        }
        *((_WORD *)state + ((unsigned int)(-1640531535 * *(_DWORD *)src) >> 19)) = v14;
        v31 = src + 1;
        v32 = v11 << 6;
        v33 = &src[srcSize - 12];
        v444 = &src[srcSize - 8];
        v425 = &src[srcSize - 5];
        v447 = &src[srcSize - 6];
        v34 = src + 2;
        v438 = src;
        v410 = v32;
        v404 = v24;
LABEL_44:
        v417 = v8;
        v35 = src;
        v36 = *(_DWORD *)v31;
        v37 = v32;
        while ( 1 )
        {
          v38 = v34;
          v39 = (unsigned int)(-1640531535 * v36) >> 19;
          v40 = (unsigned __int16)v26[v39];
          v36 = *(_DWORD *)v38;
          v26[v39] = (_WORD)v31 - (_WORD)v22;
          if ( (unsigned int)v14 <= (unsigned int)v40 )
          {
            v41 = &v22[v40];
            if ( *(_DWORD *)v41 == *(_DWORD *)v31 )
              break;
          }
          v34 = &v38[v37++ >> 6];
          v31 = v38;
          if ( (unsigned __int64)v34 > v25 )
          {
            src = v35;
            v24 = v404;
            goto LABEL_525;
          }
        }
        do
        {
          src = v31;
          v42 = v41;
          if ( v41 <= v438 )
            break;
          if ( v31 <= v35 )
            break;
          --v31;
          --v41;
        }
        while ( *(src - 1) == *(v42 - 1) );
        v43 = (_DWORD)src - (_DWORD)v35;
        v44 = v8;
        if ( (unsigned __int64)&v8[(unsigned int)((_DWORD)src - (_DWORD)v35)
                                 + 9
                                 + (unsigned int)((_DWORD)src - (_DWORD)v35) / 0xFFuLL] <= v404 )
        {
          v45 = v8 + 1;
          if ( v43 < 0xF )
          {
            *v8 = 16 * v43;
            v49 = (unsigned int)((_DWORD)src - (_DWORD)v35);
          }
          else
          {
            v46 = v43 - 15;
            *v8 = -16;
            if ( v46 >= 255 )
            {
              v47 = (_DWORD)v35 + 14 - (_DWORD)src;
              if ( v47 <= -511 )
                v47 = -510;
              v48 = v22;
              v428 = v14;
              memset(v45, 255, (v47 + (int)src + 240 - (int)v35) / 0xFFu + 1);
              v14 = v428;
              v25 = (unsigned __int64)v396;
              v22 = v48;
              v44 = v8;
              v26 = state;
              v45 = &v8[(unsigned int)(v47 + (_DWORD)src + 240 - (_DWORD)v35) / 0xFFuLL + 2];
              LOBYTE(v46) = (v47 + (int)src + 240 - (int)v35) / 0xFFu + (_BYTE)src - 14 - (_BYTE)v35;
            }
            v49 = (unsigned int)((_DWORD)src - (_DWORD)v35);
            *v45++ = v46;
          }
          v50 = &v45[v49];
          v51 = v45 + 8;
          v52 = v45 + 8;
          if ( v50 > v45 + 8 )
            v52 = v50;
          v53 = ((unsigned __int64)(v52 - v45 - 1) >> 3) + 1;
          if ( v53 >= 4 )
          {
            if ( v50 > v51 )
              v51 = v50;
            v54 = (v51 - v45 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v45 >= &v35[v54 + 8] || v35 >= &v45[v54 + 8] )
            {
              v55 = src;
              v56 = v53 & 0xFFFFFFFFFFFFFFFCLL;
              if ( (v53 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
              {
                v58 = 0;
              }
              else
              {
                v57 = (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                    - ((((v53 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                     + 1);
                v58 = 0;
                do
                {
                  v59 = *(_OWORD *)&v35[8 * v58 + 16];
                  *(_OWORD *)&v45[8 * v58] = *(_OWORD *)&v35[8 * v58];
                  *(_OWORD *)&v45[8 * v58 + 16] = v59;
                  v60 = *(_OWORD *)&v35[8 * v58 + 48];
                  *(_OWORD *)&v45[8 * v58 + 32] = *(_OWORD *)&v35[8 * v58 + 32];
                  *(_OWORD *)&v45[8 * v58 + 48] = v60;
                  v58 += 8;
                  v57 += 2LL;
                }
                while ( v57 );
              }
              if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
                v61 = *(_OWORD *)&v35[8 * v58 + 16];
                *(_OWORD *)&v45[8 * v58] = *(_OWORD *)&v35[8 * v58];
                *(_OWORD *)&v45[8 * v58 + 16] = v61;
              }
              src = v55;
              v44 = v417;
              if ( v53 == v56 )
                goto LABEL_85;
              v35 += 8 * v56;
              v45 += 8 * v56;
            }
          }
          v62 = v45 + 8;
          if ( v50 > v45 + 8 )
            v62 = v50;
          v63 = v62 - v45 - 1;
          if ( (((unsigned __int8)((unsigned int)v63 >> 3) + 1) & 7) != 0 )
          {
            v64 = v50;
            v65 = src;
            v66 = 0;
            v67 = 0;
            do
            {
              *(_QWORD *)&v45[8 * v66] = *(_QWORD *)&v35[8 * v66];
              v67 -= 8;
              ++v66;
            }
            while ( (((unsigned __int8)((unsigned int)v63 >> 3) + 1) & 7) != v66 );
            v35 -= v67;
            v45 -= v67;
            src = v65;
            v44 = v417;
            v50 = v64;
          }
          if ( v63 >= 0x38 )
          {
            v68 = 0;
            do
            {
              *(_QWORD *)&v45[v68] = *(_QWORD *)&v35[v68];
              *(_QWORD *)&v45[v68 + 8] = *(_QWORD *)&v35[v68 + 8];
              *(_QWORD *)&v45[v68 + 16] = *(_QWORD *)&v35[v68 + 16];
              *(_QWORD *)&v45[v68 + 24] = *(_QWORD *)&v35[v68 + 24];
              *(_QWORD *)&v45[v68 + 32] = *(_QWORD *)&v35[v68 + 32];
              *(_QWORD *)&v45[v68 + 40] = *(_QWORD *)&v35[v68 + 40];
              *(_QWORD *)&v45[v68 + 48] = *(_QWORD *)&v35[v68 + 48];
              *(_QWORD *)&v45[v68 + 56] = *(_QWORD *)&v35[v68 + 56];
              v69 = (unsigned __int64)&v45[v68 + 64];
              v68 += 64;
            }
            while ( v69 < (unsigned __int64)v50 );
          }
LABEL_85:
          v24 = v404;
          while ( 1 )
          {
            v70 = v50;
            *(_WORD *)v50 = (_WORD)src - (_WORD)v42;
            v71 = src + 4;
            v72 = (unsigned __int64)(v42 + 4);
            if ( v33 <= src + 4 )
              break;
            if ( *(_QWORD *)v72 != *(_QWORD *)v71 )
            {
              _BitScanForward64(&v73, *(_QWORD *)v72 ^ *(_QWORD *)v71);
              v74 = (unsigned int)v73 >> 3;
              goto LABEL_105;
            }
            v75 = src + 12;
            v72 = (unsigned __int64)(v42 + 12);
            if ( src + 12 >= v33 )
              goto LABEL_93;
            while ( *(_QWORD *)v72 == *(_QWORD *)v75 )
            {
              v75 += 8;
              v72 += 8LL;
              if ( v75 >= v33 )
                goto LABEL_93;
            }
            _BitScanForward64(&v72, *(_QWORD *)v72 ^ *(_QWORD *)v75);
            v74 = (_DWORD)v75 + (v72 >> 3) - (_DWORD)v71;
LABEL_105:
            if ( (unsigned __int64)&v50[(v74 + 240) / 0xFFuLL + 8] > v24 )
              return 0;
            v8 = v50 + 2;
            src += v74 + 4;
            v77 = *v44;
            if ( v74 < 0xF )
            {
              *v44 = v74 + v77;
              if ( (unsigned __int64)src >= v25 )
                goto LABEL_525;
            }
            else
            {
              *v44 = v77 + 15;
              v78 = v74 - 15;
              *(_DWORD *)v8 = -1;
              if ( v74 - 15 >= 0x3FC )
              {
                v79 = (v74 - 1035) / 0x3FC;
                v429 = v50;
                v80 = v22;
                v81 = v24;
                v82 = v14;
                memset(v50 + 6, 255, 4 * v79 + 4);
                v14 = v82;
                v24 = v81;
                v25 = (unsigned __int64)v396;
                v22 = v80;
                v26 = state;
                v8 = &v429[4 * v79 + 6];
                v78 = v74 - 1020 * v79 - 1035;
              }
              v83 = v78 / 0xFFu;
              v8[v83] = v78 + v78 / 0xFFu;
              v8 += v83 + 1;
              if ( (unsigned __int64)src >= v25 )
                goto LABEL_525;
            }
            v26[(unsigned int)(-1640531535 * *(_DWORD *)(src - 2)) >> 19] = (_WORD)src - 2 - (_WORD)v22;
            v84 = (unsigned int)(-1640531535 * *(_DWORD *)src) >> 19;
            v85 = (unsigned __int16)v26[v84];
            v26[v84] = (_WORD)src - (_WORD)v22;
            if ( (unsigned int)v14 > (unsigned int)v85 || (v42 = &v22[v85], *(_DWORD *)v42 != *(_DWORD *)src) )
            {
              v31 = src + 1;
              v34 = src + 2;
              v32 = v410;
              if ( (unsigned __int64)(src + 2) > v25 )
                goto LABEL_525;
              goto LABEL_44;
            }
            v50 = v8 + 1;
            *v8 = 0;
            v44 = v8;
          }
          v75 = src + 4;
LABEL_93:
          if ( v75 < v444 && *(_DWORD *)v72 == *(_DWORD *)v75 )
          {
            v75 += 4;
            v72 += 4LL;
          }
          v76 = v425;
          if ( v75 < v447 )
          {
            if ( *(_WORD *)v72 == *(_WORD *)v75 )
            {
              v75 += 2;
              v72 += 2LL;
            }
            v76 = v425;
          }
          if ( v75 < v76 && *(_BYTE *)v72 == *v75 )
            LODWORD(v75) = (_DWORD)v75 + 1;
          v50 = v70;
          v74 = (_DWORD)v75 - (_DWORD)v71;
          goto LABEL_105;
        }
      }
      return 0;
    }
    v27 = 0;
    v28 = state;
    if ( (unsigned int)srcSize > 0x7E000000 )
      return v27;
    v403 = v24;
    *((_DWORD *)state + 4102) = srcSize;
    *((_DWORD *)state + 4096) = srcSize;
    *((_WORD *)state + 8195) = 3;
    v422 = (int)v8;
    if ( srcSize < 13 )
    {
      v29 = v8;
      v30 = v9;
LABEL_353:
      v251 = v23 - v30;
      if ( (unsigned __int64)&v29[v23 - v30 + 1 + (v23 - v30 + 240) / 0xFFuLL] <= v403 )
      {
        if ( v251 < 0xF )
        {
          *v29 = 16 * v251;
          v254 = v422;
        }
        else
        {
          LOBYTE(v252) = v251 - 15;
          *v29 = -16;
          v253 = v29 + 1;
          v254 = v422;
          if ( v251 - 15 >= 0xFF )
          {
            v255 = v23;
            memset(v253, 255, (v251 - 270) / 0xFF + 1);
            v256 = v255 - 270 - v30;
            v253 = &v29[v256 / 0xFF + 2];
            v252 = v256 % 0xFF;
          }
          *v253 = v252;
          v29 = v253;
        }
        memcpy(v29 + 1, v30, v251);
        return v251 + (_DWORD)v29 + 1 - v254;
      }
      return v27;
    }
    v436 = &src[srcSize];
    *((_WORD *)state + ((unsigned int)(-1640531535 * *(_DWORD *)src) >> 19)) = 0;
    v149 = v11 << 6;
    v150 = (unsigned __int64)(v436 - 12);
    v30 = src;
    v392 = v8;
    v440 = src;
    v412 = v149;
LABEL_282:
    v203 = v30 + 1;
    v204 = *(_DWORD *)(v30 + 1);
    v205 = 1;
    v206 = v149;
    do
    {
      v207 = v203;
      v203 += v205;
      if ( (unsigned __int64)v203 > v25 )
      {
        v27 = 0;
        v23 = v436;
        v29 = v392;
        goto LABEL_353;
      }
      v208 = (unsigned int)(-1640531535 * v204) >> 19;
      v205 = v206++ >> 6;
      v209 = (unsigned __int16)v28[v208];
      v204 = *(_DWORD *)v203;
      v28[v208] = (_WORD)v207 - (_WORD)v22;
    }
    while ( *(_DWORD *)&v22[v209] != *(_DWORD *)v207 );
    v210 = &v22[v209];
    do
    {
      v211 = v207;
      v212 = v210;
      if ( v210 <= v440 )
        break;
      if ( v207 <= v30 )
        break;
      --v207;
      --v210;
    }
    while ( *(v211 - 1) == *(v212 - 1) );
    v213 = (_DWORD)v211 - (_DWORD)v30;
    v27 = 0;
    if ( (unsigned __int64)&v392[(unsigned int)((_DWORD)v211 - (_DWORD)v30)
                               + 9
                               + (unsigned int)((_DWORD)v211 - (_DWORD)v30) / 0xFFuLL] > v403 )
      return 0;
    v214 = v392 + 1;
    v215 = v392;
    if ( v213 < 0xF )
    {
      *v392 = 16 * v213;
      v218 = (unsigned int)((_DWORD)v211 - (_DWORD)v30);
    }
    else
    {
      v216 = v213 - 15;
      *v392 = -16;
      if ( v216 >= 255 )
      {
        v217 = (_DWORD)v30 + 14 - (_DWORD)v211;
        if ( v217 <= -511 )
          v217 = -510;
        v446 = v22;
        memset(v214, 255, (v217 + (int)v211 + 240 - (int)v30) / 0xFFu + 1);
        v215 = v392;
        v25 = (unsigned __int64)v396;
        v22 = v446;
        v27 = 0;
        v28 = state;
        v214 = &v392[(unsigned int)(v217 + (_DWORD)v211 + 240 - (_DWORD)v30) / 0xFFuLL + 2];
        LOBYTE(v216) = (v217 + (int)v211 + 240 - (int)v30) / 0xFFu + (_BYTE)v211 - 14 - (_BYTE)v30;
      }
      v218 = (unsigned int)((_DWORD)v211 - (_DWORD)v30);
      *v214++ = v216;
    }
    v219 = &v214[v218];
    v220 = v214 + 8;
    v221 = v214 + 8;
    if ( v219 > v214 + 8 )
      v221 = v219;
    v222 = ((unsigned __int64)(v221 - v214 - 1) >> 3) + 1;
    if ( v222 >= 4 )
    {
      if ( v219 > v220 )
        v220 = v219;
      v223 = (v220 - v214 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v214 >= &v30[v223 + 8] || v30 >= &v214[v223 + 8] )
      {
        v224 = v222 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v222 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v226 = 0;
        }
        else
        {
          v225 = (((unsigned __int8)(((v222 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v222 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v226 = 0;
          do
          {
            v227 = *(_OWORD *)&v30[8 * v226 + 16];
            *(_OWORD *)&v214[8 * v226] = *(_OWORD *)&v30[8 * v226];
            *(_OWORD *)&v214[8 * v226 + 16] = v227;
            v228 = *(_OWORD *)&v30[8 * v226 + 48];
            *(_OWORD *)&v214[8 * v226 + 32] = *(_OWORD *)&v30[8 * v226 + 32];
            *(_OWORD *)&v214[8 * v226 + 48] = v228;
            v226 += 8;
            v225 += 2LL;
          }
          while ( v225 );
        }
        if ( (((unsigned __int8)(((v222 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v229 = *(_OWORD *)&v30[8 * v226 + 16];
          *(_OWORD *)&v214[8 * v226] = *(_OWORD *)&v30[8 * v226];
          *(_OWORD *)&v214[8 * v226 + 16] = v229;
        }
        v215 = v392;
        if ( v222 == v224 )
          goto LABEL_322;
        v30 += 8 * v224;
        v214 += 8 * v224;
      }
    }
    v230 = v214 + 8;
    if ( v219 > v214 + 8 )
      v230 = v219;
    v231 = v230 - v214 - 1;
    if ( (((unsigned __int8)((unsigned int)v231 >> 3) + 1) & 7) != 0 )
    {
      v232 = 0;
      v233 = 0;
      do
      {
        *(_QWORD *)&v214[8 * v232] = *(_QWORD *)&v30[8 * v232];
        v233 -= 8;
        ++v232;
      }
      while ( (((unsigned __int8)((unsigned int)v231 >> 3) + 1) & 7) != v232 );
      v30 -= v233;
      v214 -= v233;
      v215 = v392;
    }
    if ( v231 >= 0x38 )
    {
      v234 = 0;
      do
      {
        *(_QWORD *)&v214[v234] = *(_QWORD *)&v30[v234];
        *(_QWORD *)&v214[v234 + 8] = *(_QWORD *)&v30[v234 + 8];
        *(_QWORD *)&v214[v234 + 16] = *(_QWORD *)&v30[v234 + 16];
        *(_QWORD *)&v214[v234 + 24] = *(_QWORD *)&v30[v234 + 24];
        *(_QWORD *)&v214[v234 + 32] = *(_QWORD *)&v30[v234 + 32];
        *(_QWORD *)&v214[v234 + 40] = *(_QWORD *)&v30[v234 + 40];
        *(_QWORD *)&v214[v234 + 48] = *(_QWORD *)&v30[v234 + 48];
        *(_QWORD *)&v214[v234 + 56] = *(_QWORD *)&v30[v234 + 56];
        v235 = (unsigned __int64)&v214[v234 + 64];
        v234 += 64;
      }
      while ( v235 < (unsigned __int64)v219 );
    }
LABEL_322:
    v236 = v403;
    while ( 1 )
    {
      *(_WORD *)v219 = (_WORD)v211 - (_WORD)v212;
      v237 = v211 + 4;
      v238 = (unsigned __int64)(v212 + 4);
      if ( v150 <= (unsigned __int64)(v211 + 4) )
        break;
      if ( *(_QWORD *)v238 != *v237 )
      {
        _BitScanForward64(&v239, *(_QWORD *)v238 ^ *v237);
        v240 = (unsigned int)v239 >> 3;
        goto LABEL_342;
      }
      v241 = v211 + 12;
      v238 = (unsigned __int64)(v212 + 12);
      if ( (unsigned __int64)(v211 + 12) >= v150 )
        goto LABEL_330;
      while ( *(_QWORD *)v238 == *(_QWORD *)v241 )
      {
        v241 += 8;
        v238 += 8LL;
        if ( (unsigned __int64)v241 >= v150 )
          goto LABEL_330;
      }
      _BitScanForward64(&v238, *(_QWORD *)v238 ^ *(_QWORD *)v241);
      v240 = (_DWORD)v241 + (v238 >> 3) - (_DWORD)v237;
LABEL_342:
      if ( (unsigned __int64)&v219[(v240 + 240) / 0xFFuLL + 8] > v236 )
        return 0;
      v243 = v219 + 2;
      v211 += v240 + 4;
      v244 = *v215;
      if ( v240 < 0xF )
      {
        *v215 = v240 + v244;
        if ( (unsigned __int64)v211 >= v25 )
          goto LABEL_352;
      }
      else
      {
        *v215 = v244 + 15;
        v245 = v240 - 15;
        *(_DWORD *)v243 = -1;
        if ( v240 - 15 >= 0x3FC )
        {
          v246 = v219 + 6;
          v393 = v219;
          v247 = (v240 - 1035) / 0x3FC;
          v248 = v22;
          memset(v246, 255, 4 * v247 + 4);
          v236 = v403;
          v25 = (unsigned __int64)v396;
          v22 = v248;
          v27 = 0;
          v28 = state;
          v243 = &v393[4 * v247 + 6];
          v245 = -1020 * v247 + v240 - 1035;
        }
        v249 = v245 / 0xFFu;
        v243[v249] = v245 + v245 / 0xFFu;
        v243 += v249 + 1;
        if ( (unsigned __int64)v211 >= v25 )
        {
LABEL_352:
          v29 = v243;
          v30 = v211;
          v23 = v436;
          goto LABEL_353;
        }
      }
      v28[(unsigned int)(-1640531535 * *(_DWORD *)(v211 - 2)) >> 19] = (_WORD)v211 - 2 - (_WORD)v22;
      v250 = (unsigned int)(-1640531535 * *(_DWORD *)v211) >> 19;
      v212 = &v22[(unsigned __int16)v28[v250]];
      v28[v250] = (_WORD)v211 - (_WORD)v22;
      if ( *(_DWORD *)v212 != *(_DWORD *)v211 )
      {
        v30 = v211;
        v392 = v243;
        v149 = v412;
        goto LABEL_282;
      }
      v219 = v243 + 1;
      *v243 = 0;
      v215 = v243;
    }
    v241 = v211 + 4;
LABEL_330:
    if ( v241 < v436 - 8 && *(_DWORD *)v238 == *(_DWORD *)v241 )
    {
      v241 += 4;
      v238 += 4LL;
    }
    v242 = v436 - 5;
    if ( v241 < v436 - 6 )
    {
      if ( *(_WORD *)v238 == *(_WORD *)v241 )
      {
        v241 += 2;
        v238 += 2LL;
      }
      v242 = v436 - 5;
    }
    if ( v241 < v242 && *(_BYTE *)v238 == *v241 )
      LODWORD(v241) = (_DWORD)v241 + 1;
    v240 = (_DWORD)v241 - (_DWORD)v237;
    goto LABEL_342;
  }
  if ( v13 )
  {
    v16 = 0;
    memset(state, 0, 0x4020u);
    v10 = (char *)state;
  }
  else
  {
    if ( *((_WORD *)state + 8195) )
    {
      *((_WORD *)state + 8195) = 0;
      v16 = 0;
      memset(state, 0, 0x4004u);
      v10 = (char *)state;
    }
    else
    {
      v20 = *((_DWORD *)state + 4096);
      if ( v20 )
      {
        v16 = v20 + 0x10000;
        *((_DWORD *)state + 4096) = v16;
      }
      else
      {
        v16 = 0;
      }
    }
    *(_OWORD *)(v10 + 16392) = 0;
    *((_DWORD *)v10 + 4102) = 0;
  }
  v27 = 0;
  if ( (unsigned int)srcSize > 0x7E000000 )
    return v27;
  v257 = &src[-v16];
  v432 = &src[srcSize];
  v258 = dstCapacity;
  v259 = v8;
  v420 = (unsigned __int64)&v8[v258];
  v260 = (unsigned __int64)(v432 - 11);
  *((_DWORD *)v10 + 4102) = srcSize;
  *((_DWORD *)v10 + 4096) = v16 + srcSize;
  *((_WORD *)v10 + 8195) = 2;
  *(_DWORD *)&v10[((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 32) >> 18) & 0xFFFFFFFC] = v16;
  v261 = src + 1;
  v262 = v11 << 6;
  v263 = (unsigned __int64)(v432 - 12);
  v264 = src + 2;
  v265 = v16 + 1;
  v442 = src;
  v424 = (int)v259;
  v414 = v262;
LABEL_362:
  v394 = v259;
  v266 = src;
  v267 = *(_QWORD *)v261;
  v268 = v262;
  do
  {
    v269 = v264;
    v270 = (0xCF1BBCDCBB000000LL * v267) >> 52;
    v271 = *(unsigned int *)&v10[4 * v270];
    v267 = *(_QWORD *)v269;
    *(_DWORD *)&v10[4 * v270] = v265;
    if ( (int)v271 + 0xFFFF >= v265 )
    {
      v272 = &v257[v271];
      if ( *(_DWORD *)v272 == *(_DWORD *)v261 )
      {
        do
        {
          src = v261;
          v273 = v272;
          if ( v272 <= v442 )
            break;
          if ( v261 <= v266 )
            break;
          --v261;
          --v272;
        }
        while ( *(src - 1) == *(v273 - 1) );
        v274 = (_DWORD)src - (_DWORD)v266;
        v275 = v259;
        v27 = 0;
        if ( (unsigned __int64)&v259[(unsigned int)((_DWORD)src - (_DWORD)v266)
                                   + 9
                                   + (unsigned int)((_DWORD)src - (_DWORD)v266) / 0xFFuLL] > v420 )
          return v27;
        v276 = v259 + 1;
        if ( v274 < 0xF )
        {
          *v259 = 16 * v274;
          v282 = (unsigned int)((_DWORD)src - (_DWORD)v266);
        }
        else
        {
          v277 = v274 - 15;
          *v259 = -16;
          if ( v277 >= 255 )
          {
            v278 = (_DWORD)v266 + 14 - (_DWORD)src;
            if ( v278 <= -511 )
              v278 = -510;
            v407 = v257;
            v279 = v260;
            memset(v276, 255, (v278 + (int)src + 240 - (int)v266) / 0xFFu + 1);
            v260 = v279;
            v257 = v407;
            v27 = 0;
            v10 = (char *)state;
            v280 = v278 + (_DWORD)src + 240;
            v275 = v259;
            v281 = (unsigned int)(v280 - (_DWORD)v266) / 0xFFuLL;
            v276 = &v259[v281 + 2];
            LOBYTE(v277) = v281 + (_BYTE)src - 14 - (_BYTE)v266;
          }
          v282 = (unsigned int)((_DWORD)src - (_DWORD)v266);
          *v276++ = v277;
        }
        v283 = &v276[v282];
        v284 = v276 + 8;
        v285 = v276 + 8;
        if ( v283 > v276 + 8 )
          v285 = v283;
        v286 = ((unsigned __int64)(v285 - v276 - 1) >> 3) + 1;
        if ( v286 < 4 )
          goto LABEL_392;
        if ( v283 > v284 )
          v284 = v283;
        v287 = (v284 - v276 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v276 < &v266[v287 + 8] && v266 < &v276[v287 + 8] )
          goto LABEL_392;
        v400 = src;
        v288 = v286 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v286 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v290 = 0;
          if ( (((unsigned __int8)(((v286 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_390;
        }
        else
        {
          v289 = (((unsigned __int8)(((v286 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v286 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v290 = 0;
          do
          {
            v291 = *(_OWORD *)&v266[8 * v290 + 16];
            *(_OWORD *)&v276[8 * v290] = *(_OWORD *)&v266[8 * v290];
            *(_OWORD *)&v276[8 * v290 + 16] = v291;
            v292 = *(_OWORD *)&v266[8 * v290 + 48];
            *(_OWORD *)&v276[8 * v290 + 32] = *(_OWORD *)&v266[8 * v290 + 32];
            *(_OWORD *)&v276[8 * v290 + 48] = v292;
            v290 += 8;
            v289 += 2LL;
          }
          while ( v289 );
          if ( (((unsigned __int8)(((v286 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_390;
        }
        v293 = *(_OWORD *)&v266[8 * v290 + 16];
        *(_OWORD *)&v276[8 * v290] = *(_OWORD *)&v266[8 * v290];
        *(_OWORD *)&v276[8 * v290 + 16] = v293;
LABEL_390:
        src = v400;
        v275 = v259;
        if ( v286 == v288 )
        {
LABEL_401:
          v302 = v420;
          while ( 1 )
          {
            *(_WORD *)v283 = (_WORD)src - (_WORD)v273;
            v303 = src + 4;
            v304 = (unsigned __int64)(v273 + 4);
            if ( v263 <= (unsigned __int64)(src + 4) )
              break;
            if ( *(_QWORD *)v304 != *(_QWORD *)v303 )
            {
              _BitScanForward64(&v305, *(_QWORD *)v304 ^ *(_QWORD *)v303);
              v306 = (unsigned int)v305 >> 3;
              goto LABEL_420;
            }
            v307 = src + 12;
            v304 = (unsigned __int64)(v273 + 12);
            if ( (unsigned __int64)(src + 12) >= v263 )
              goto LABEL_409;
            while ( *(_QWORD *)v304 == *(_QWORD *)v307 )
            {
              v307 += 8;
              v304 += 8LL;
              if ( (unsigned __int64)v307 >= v263 )
                goto LABEL_409;
            }
            _BitScanForward64(&v304, *(_QWORD *)v304 ^ *(_QWORD *)v307);
            v306 = (_DWORD)v307 + (v304 >> 3) - (_DWORD)v303;
LABEL_420:
            if ( (unsigned __int64)&v283[(v306 + 240) / 0xFFuLL + 8] > v302 )
              return v27;
            v259 = v283 + 2;
            src += v306 + 4;
            v308 = *v275;
            if ( v306 < 0xF )
            {
              *v275 = v306 + v308;
              if ( (unsigned __int64)src >= v260 )
                goto LABEL_518;
            }
            else
            {
              *v275 = v308 + 15;
              v309 = v306 - 15;
              *(_DWORD *)v259 = -1;
              if ( v306 - 15 >= 0x3FC )
              {
                v310 = (v306 - 1035) / 0x3FC;
                v408 = v283;
                v311 = v257;
                v312 = v302;
                v313 = v260;
                memset(v283 + 6, 255, 4 * v310 + 4);
                v260 = v313;
                v302 = v312;
                v257 = v311;
                v27 = 0;
                v10 = (char *)state;
                v259 = &v408[4 * v310 + 6];
                v309 = -1020 * v310 + v306 - 1035;
              }
              v314 = v309 / 0xFFu;
              v259[v314] = v309 + v309 / 0xFFu;
              v259 += v314 + 1;
              if ( (unsigned __int64)src >= v260 )
                goto LABEL_518;
            }
            *(_DWORD *)&v10[4 * ((0xCF1BBCDCBB000000LL * *(_QWORD *)(src - 2)) >> 52)] = (_DWORD)src - 2 - (_DWORD)v257;
            v315 = (0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 52;
            v316 = *(unsigned int *)&v10[4 * v315];
            *(_DWORD *)&v10[4 * v315] = (_DWORD)src - (_DWORD)v257;
            if ( (int)v316 + 0xFFFF < (unsigned int)((_DWORD)src - (_DWORD)v257)
              || (v273 = &v257[v316], *(_DWORD *)v273 != *(_DWORD *)src) )
            {
              v261 = src + 1;
              v265 = (_DWORD)src + 1 - (_DWORD)v257;
              v264 = src + 2;
              v262 = v414;
              if ( (unsigned __int64)(src + 2) > v260 )
                goto LABEL_518;
              goto LABEL_362;
            }
            v283 = v259 + 1;
            *v259 = 0;
            v275 = v259;
          }
          v307 = src + 4;
LABEL_409:
          if ( v307 < v432 - 8 && *(_DWORD *)v304 == *(_DWORD *)v307 )
          {
            v307 += 4;
            v304 += 4LL;
          }
          if ( v307 < v432 - 6 && *(_WORD *)v304 == *(_WORD *)v307 )
          {
            v307 += 2;
            v304 += 2LL;
          }
          if ( v307 < v432 - 5 && *(_BYTE *)v304 == *v307 )
            LODWORD(v307) = (_DWORD)v307 + 1;
          v306 = (_DWORD)v307 - (_DWORD)v303;
          goto LABEL_420;
        }
        v266 += 8 * v288;
        v276 += 8 * v288;
LABEL_392:
        v294 = v276 + 8;
        if ( v283 > v276 + 8 )
          v294 = v283;
        v295 = v294 - v276 - 1;
        if ( (((unsigned __int8)((unsigned int)v295 >> 3) + 1) & 7) != 0 )
        {
          v296 = v283;
          v297 = src;
          v298 = 0;
          v299 = 0;
          do
          {
            *(_QWORD *)&v276[8 * v298] = *(_QWORD *)&v266[8 * v298];
            v299 -= 8;
            ++v298;
          }
          while ( (((unsigned __int8)((unsigned int)v295 >> 3) + 1) & 7) != v298 );
          v266 -= v299;
          v276 -= v299;
          src = v297;
          v275 = v394;
          v283 = v296;
        }
        if ( v295 >= 0x38 )
        {
          v300 = 0;
          do
          {
            *(_QWORD *)&v276[v300] = *(_QWORD *)&v266[v300];
            *(_QWORD *)&v276[v300 + 8] = *(_QWORD *)&v266[v300 + 8];
            *(_QWORD *)&v276[v300 + 16] = *(_QWORD *)&v266[v300 + 16];
            *(_QWORD *)&v276[v300 + 24] = *(_QWORD *)&v266[v300 + 24];
            *(_QWORD *)&v276[v300 + 32] = *(_QWORD *)&v266[v300 + 32];
            *(_QWORD *)&v276[v300 + 40] = *(_QWORD *)&v266[v300 + 40];
            *(_QWORD *)&v276[v300 + 48] = *(_QWORD *)&v266[v300 + 48];
            *(_QWORD *)&v276[v300 + 56] = *(_QWORD *)&v266[v300 + 56];
            v301 = (unsigned __int64)&v276[v300 + 64];
            v300 += 64;
          }
          while ( v301 < (unsigned __int64)v283 );
        }
        goto LABEL_401;
      }
    }
    v265 = (_DWORD)v269 - (_DWORD)v257;
    v264 = &v269[v268++ >> 6];
    v261 = v269;
  }
  while ( (unsigned __int64)v264 <= v260 );
  src = v266;
LABEL_518:
  v377 = v432 - src;
  v27 = 0;
  if ( (unsigned __int64)&v259[v432 - src + 1 + (v432 - src + 240) / 0xFFuLL] <= v420 )
  {
    if ( v377 < 0xF )
    {
      *v259 = 16 * v377;
      v380 = v424;
    }
    else
    {
      LOBYTE(v378) = v377 - 15;
      *v259 = -16;
      v379 = v259 + 1;
      v380 = v424;
      if ( v377 - 15 >= 0xFF )
      {
        memset(v379, 255, (v377 - 270) / 0xFF + 1);
        v381 = v432 - 270 - src;
        v379 = &v259[v381 / 0xFF + 2];
        v378 = v381 % 0xFF;
      }
      *v379 = v378;
      v259 = v379;
    }
    v382 = v259 + 1;
    memcpy(v382, src, v377);
    return v377 + (_DWORD)v382 - v380;
  }
  return v27;
}


// Address: 0x22829b0 | Name: LZ4_compress_fast
int __fastcall LZ4_compress_fast(const char *source, char *dest, int inputSize, int maxOutputSize, int acceleration)
{
  _BYTE state[16416]; // [rsp+8h] [rbp-4020h] BYREF

  return LZ4_compress_fast_extState(state, source, dest, inputSize, maxOutputSize, acceleration);
}


// Address: 0x22829e0 | Name: LZ4_compress_default
int __fastcall LZ4_compress_default(const char *src, char *dst, int srcSize, int maxOutputSize)
{
  _BYTE state[16416]; // [rsp+8h] [rbp-4020h] BYREF

  return LZ4_compress_fast_extState(state, src, dst, srcSize, maxOutputSize, 1);
}


// Address: 0x2282a10 | Name: LZ4_compress_fast_force
int __fastcall LZ4_compress_fast_force(const char *src, char *dst, int srcSize, int dstCapacity, int acceleration)
{
  char *v8; // r12
  const char *v9; // r10
  const char *v10; // r13
  char *v11; // r9
  unsigned __int64 v12; // r11
  int v13; // esi
  unsigned __int64 v14; // r8
  const char *v15; // rax
  int v16; // r15d
  char *v17; // r14
  unsigned __int64 v18; // r12
  const char *v19; // rdx
  unsigned int v20; // ecx
  const char *v21; // rbx
  unsigned __int64 v22; // r13
  __int64 v23; // rbp
  const char *v24; // rbx
  unsigned __int64 v25; // rdi
  __int64 v26; // rdx
  const char *v27; // rdx
  const char *v28; // r15
  unsigned int v29; // eax
  unsigned __int64 v30; // r14
  char *v31; // rdi
  char *v32; // rsi
  int v33; // eax
  const char *v34; // rbp
  int v35; // ebx
  int v36; // ecx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  char *v39; // rdx
  char *v40; // rcx
  char *v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  __int64 v46; // rsi
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  char *v50; // rax
  unsigned __int64 v51; // rax
  char *v52; // r14
  __int64 v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  _WORD *v57; // r13
  _QWORD *v58; // rax
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rbp
  unsigned int v61; // ebp
  const char *v62; // rbp
  const char *v63; // rdx
  char v64; // al
  unsigned __int16 v65; // ax
  unsigned int v66; // ebx
  unsigned __int64 v67; // r15
  __int16 v68; // ax
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  __int64 v71; // r15
  char *v72; // rbp
  const char *v73; // r14
  int v74; // eax
  unsigned __int64 v75; // r15
  char *v76; // rcx
  int v77; // r8d
  int v78; // esi
  int v79; // edx
  char *v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rdi
  const char *v83; // rdi
  const char *v84; // r13
  unsigned int v85; // eax
  unsigned __int64 v86; // r8
  char *v87; // rbx
  char *v88; // rdi
  int v89; // eax
  int v90; // ebp
  char *v91; // r8
  char *v92; // rcx
  char *v93; // rax
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // rbp
  __int64 v98; // rsi
  __int128 v99; // xmm1
  __int128 v100; // xmm1
  __int128 v101; // xmm1
  char *v102; // rax
  unsigned __int64 v103; // rax
  __int64 v104; // rsi
  __int64 v105; // rdx
  __int64 v106; // rax
  unsigned __int64 v107; // rcx
  _QWORD *v108; // rax
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // rbp
  unsigned int v111; // ebp
  const char *v112; // rbp
  const char *v113; // rdx
  char *v114; // rax
  char v115; // cl
  unsigned __int16 v116; // cx
  unsigned int v117; // ebx
  char *v118; // r13
  __int64 v119; // rdx
  __int64 v120; // rcx
  size_t v121; // rbx
  unsigned __int64 v122; // rdx
  char *v123; // rdi
  unsigned __int64 v124; // r13
  void *v125; // rbp
  size_t v126; // rbp
  unsigned __int64 v127; // rdx
  char *v128; // rdi
  const char *v129; // r13
  unsigned __int64 v130; // rbx
  void *v131; // r14
  const char *v133; // [rsp+8h] [rbp-40A0h]
  const char *v134; // [rsp+8h] [rbp-40A0h]
  char *v135; // [rsp+8h] [rbp-40A0h]
  char *v136; // [rsp+10h] [rbp-4098h]
  int v137; // [rsp+1Ch] [rbp-408Ch]
  int v138; // [rsp+1Ch] [rbp-408Ch]
  const char *v139; // [rsp+20h] [rbp-4088h]
  const char *v140; // [rsp+20h] [rbp-4088h]
  int v141; // [rsp+28h] [rbp-4080h]
  int v142; // [rsp+28h] [rbp-4080h]
  const char *v143; // [rsp+30h] [rbp-4078h]
  char *v145; // [rsp+40h] [rbp-4068h]
  _DWORD s[4096]; // [rsp+58h] [rbp-4050h] BYREF
  int v147; // [rsp+4058h] [rbp-50h]
  __int16 v148; // [rsp+405Eh] [rbp-4Ah]
  int v149; // [rsp+4070h] [rbp-38h]

  v8 = dst;
  memset(s, 0, 0x4020u);
  v9 = src;
  v10 = &src[srcSize];
  v11 = &dst[dstCapacity];
  v12 = (unsigned __int64)(v10 - 11);
  v145 = v11;
  v143 = v10 - 11;
  if ( srcSize <= 65546 )
  {
    if ( (unsigned int)srcSize <= 0x7E000000 )
    {
      v149 = srcSize;
      v147 = srcSize;
      v148 = 3;
      v13 = 0;
      if ( srcSize < 13 )
      {
        v72 = v8;
        v73 = src;
LABEL_155:
        v121 = v10 - v73;
        if ( &v72[v10 - v73 + 1 + (v10 - v73 + 240) / 0xFFuLL] <= v11 )
        {
          if ( v121 < 0xF )
          {
            *v72 = 16 * v121;
          }
          else
          {
            LOBYTE(v122) = v121 - 15;
            *v72 = -16;
            v123 = v72 + 1;
            if ( v121 - 15 >= 0xFF )
            {
              memset(v123, 255, (v121 - 270) / 0xFF + 1);
              v124 = v10 - 270 - v73;
              v123 = &v72[v124 / 0xFF + 2];
              v122 = v124 % 0xFF;
            }
            *v123 = v122;
            v72 = v123;
          }
          v125 = v72 + 1;
          memcpy(v125, v73, v121);
          return v121 + (_DWORD)v125 - (_DWORD)v8;
        }
        return v13;
      }
      v140 = &src[srcSize];
      *((_WORD *)s + ((unsigned int)(-1640531535 * *(_DWORD *)src) >> 19)) = 0;
      v74 = acceleration << 6;
      v75 = (unsigned __int64)(v140 - 12);
      v73 = src;
      v135 = v8;
      v142 = (int)v8;
      v138 = v74;
      while ( 2 )
      {
        v76 = (char *)(v73 + 1);
        v77 = *(_DWORD *)(v73 + 1);
        v78 = 1;
        v79 = v74;
        do
        {
          v80 = v76;
          v76 += v78;
          if ( (unsigned __int64)v76 > v12 )
          {
            v10 = v140;
            v72 = v135;
LABEL_154:
            v13 = 0;
            goto LABEL_155;
          }
          v81 = (unsigned int)(-1640531535 * v77) >> 19;
          v78 = v79++ >> 6;
          v82 = *((unsigned __int16 *)s + v81);
          v77 = *(_DWORD *)v76;
          *((_WORD *)s + v81) = (_WORD)v80 - (_WORD)v9;
        }
        while ( *(_DWORD *)&v9[v82] != *(_DWORD *)v80 );
        v83 = &v9[v82];
        do
        {
          v8 = v80;
          v84 = v83;
          if ( v83 <= v9 )
            break;
          if ( v80 <= v73 )
            break;
          --v80;
          --v83;
        }
        while ( *(v8 - 1) == *(v84 - 1) );
        v85 = (_DWORD)v8 - (_DWORD)v73;
        v86 = (unsigned int)((_DWORD)v8 - (_DWORD)v73);
        v87 = v135;
        if ( &v135[v86 + 9 + v86 / 0xFF] <= v11 )
        {
          v88 = v135 + 1;
          if ( v85 < 0xF )
          {
            *v135 = 16 * v85;
          }
          else
          {
            v89 = v85 - 15;
            *v135 = -16;
            if ( v89 >= 255 )
            {
              v90 = (_DWORD)v73 + 14 - (_DWORD)v8;
              if ( v90 <= -511 )
                v90 = -510;
              memset(v88, 255, (v90 + (int)v8 + 240 - (int)v73) / 0xFFu + 1);
              v86 = (unsigned int)((_DWORD)v8 - (_DWORD)v73);
              v87 = v135;
              v12 = (unsigned __int64)v143;
              v9 = src;
              v11 = v145;
              v88 = &v135[(unsigned int)((_DWORD)v8 + v90 + 240 - (_DWORD)v73) / 0xFFuLL + 2];
              LOBYTE(v89) = ((int)v8 + v90 + 240 - (int)v73) / 0xFFu + (_BYTE)v8 - 14 - (_BYTE)v73;
            }
            *v88++ = v89;
          }
          v91 = &v88[v86];
          v92 = v88 + 8;
          v93 = v88 + 8;
          if ( v91 > v88 + 8 )
            v93 = v91;
          v94 = ((unsigned __int64)(v93 - v88 - 1) >> 3) + 1;
          if ( v94 >= 4 )
          {
            if ( v91 > v92 )
              v92 = v91;
            v95 = (v92 - v88 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v88 >= &v73[v95 + 8] || v73 >= &v88[v95 + 8] )
            {
              v96 = v94 & 0xFFFFFFFFFFFFFFFCLL;
              if ( (v94 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
              {
                v98 = 0;
                if ( (((unsigned __int8)(((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_109;
              }
              else
              {
                v97 = (((unsigned __int8)(((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                    - ((((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                     + 1);
                v98 = 0;
                do
                {
                  v99 = *(_OWORD *)&v73[8 * v98 + 16];
                  *(_OWORD *)&v88[8 * v98] = *(_OWORD *)&v73[8 * v98];
                  *(_OWORD *)&v88[8 * v98 + 16] = v99;
                  v100 = *(_OWORD *)&v73[8 * v98 + 48];
                  *(_OWORD *)&v88[8 * v98 + 32] = *(_OWORD *)&v73[8 * v98 + 32];
                  *(_OWORD *)&v88[8 * v98 + 48] = v100;
                  v98 += 8;
                  v97 += 2LL;
                }
                while ( v97 );
                if ( (((unsigned __int8)(((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_109:
                  v101 = *(_OWORD *)&v73[8 * v98 + 16];
                  *(_OWORD *)&v88[8 * v98] = *(_OWORD *)&v73[8 * v98];
                  *(_OWORD *)&v88[8 * v98 + 16] = v101;
                }
              }
              if ( v94 == v96 )
                goto LABEL_123;
              v73 += 8 * v96;
              v88 += 8 * v96;
            }
          }
          v102 = v88 + 8;
          if ( v91 > v88 + 8 )
            v102 = v91;
          v103 = v102 - v88 - 1;
          if ( (((unsigned __int8)((unsigned int)v103 >> 3) + 1) & 7) != 0 )
          {
            v104 = 0;
            v105 = 0;
            do
            {
              *(_QWORD *)&v88[8 * v104] = *(_QWORD *)&v73[8 * v104];
              v105 -= 8;
              ++v104;
            }
            while ( (((unsigned __int8)((unsigned int)v103 >> 3) + 1) & 7) != v104 );
            v73 -= v105;
            v88 -= v105;
          }
          if ( v103 >= 0x38 )
          {
            v106 = 0;
            do
            {
              *(_QWORD *)&v88[v106] = *(_QWORD *)&v73[v106];
              *(_QWORD *)&v88[v106 + 8] = *(_QWORD *)&v73[v106 + 8];
              *(_QWORD *)&v88[v106 + 16] = *(_QWORD *)&v73[v106 + 16];
              *(_QWORD *)&v88[v106 + 24] = *(_QWORD *)&v73[v106 + 24];
              *(_QWORD *)&v88[v106 + 32] = *(_QWORD *)&v73[v106 + 32];
              *(_QWORD *)&v88[v106 + 40] = *(_QWORD *)&v73[v106 + 40];
              *(_QWORD *)&v88[v106 + 48] = *(_QWORD *)&v73[v106 + 48];
              *(_QWORD *)&v88[v106 + 56] = *(_QWORD *)&v73[v106 + 56];
              v107 = (unsigned __int64)&v88[v106 + 64];
              v106 += 64;
            }
            while ( v107 < (unsigned __int64)v91 );
          }
LABEL_123:
          *(_WORD *)v91 = (_WORD)v8 - (_WORD)v84;
          v108 = v8 + 4;
          v109 = (unsigned __int64)(v84 + 4);
          if ( v75 <= (unsigned __int64)(v8 + 4) )
          {
            v112 = v8 + 4;
          }
          else
          {
            if ( *(_QWORD *)v109 != *v108 )
            {
              _BitScanForward64(&v110, *(_QWORD *)v109 ^ *v108);
              v111 = (unsigned int)v110 >> 3;
LABEL_141:
              if ( &v91[(v111 + 240) / 0xFFuLL + 8] > v11 )
                return 0;
              v114 = v91 + 2;
              v8 += v111 + 4;
              v115 = *v87;
              if ( v111 < 0xF )
              {
                *v87 = v111 + v115;
                if ( (unsigned __int64)v8 >= v12 )
                  goto LABEL_153;
              }
              else
              {
                *v87 = v115 + 15;
                v116 = v111 - 15;
                *(_DWORD *)v114 = -1;
                if ( v111 - 15 >= 0x3FC )
                {
                  v117 = (v111 - 1035) / 0x3FC;
                  v118 = v91;
                  memset(v91 + 6, 255, 4 * v117 + 4);
                  v12 = (unsigned __int64)v143;
                  v9 = src;
                  v11 = v145;
                  v114 = &v118[4 * v117 + 6];
                  v116 = -1020 * v117 + v111 - 1035;
                }
                v119 = v116 / 0xFFu;
                v114[v119] = v116 + v116 / 0xFFu;
                v114 += v119 + 1;
                if ( (unsigned __int64)v8 >= v12 )
                {
LABEL_153:
                  v72 = v114;
                  v73 = v8;
                  LODWORD(v8) = v142;
                  v10 = v140;
                  goto LABEL_154;
                }
              }
              *((_WORD *)s + ((unsigned int)(-1640531535 * *(_DWORD *)(v8 - 2)) >> 19)) = (_WORD)v8 - 2 - (_WORD)v9;
              v120 = (unsigned int)(-1640531535 * *(_DWORD *)v8) >> 19;
              v84 = &v9[*((unsigned __int16 *)s + v120)];
              *((_WORD *)s + v120) = (_WORD)v8 - (_WORD)v9;
              if ( *(_DWORD *)v84 != *(_DWORD *)v8 )
              {
                v73 = v8;
                v135 = v114;
                LODWORD(v8) = v142;
                v74 = v138;
                continue;
              }
              v91 = v114 + 1;
              *v114 = 0;
              v87 = v114;
              goto LABEL_123;
            }
            v112 = v8 + 12;
            v109 = (unsigned __int64)(v84 + 12);
            if ( (unsigned __int64)(v8 + 12) < v75 )
            {
              while ( *(_QWORD *)v109 == *(_QWORD *)v112 )
              {
                v112 += 8;
                v109 += 8LL;
                if ( (unsigned __int64)v112 >= v75 )
                  goto LABEL_129;
              }
              _BitScanForward64(&v109, *(_QWORD *)v109 ^ *(_QWORD *)v112);
              v111 = (_DWORD)v112 + (v109 >> 3) - (_DWORD)v108;
              goto LABEL_141;
            }
          }
LABEL_129:
          if ( v112 < v140 - 8 && *(_DWORD *)v109 == *(_DWORD *)v112 )
          {
            v112 += 4;
            v109 += 4LL;
          }
          v113 = v140 - 5;
          if ( v112 < v140 - 6 )
          {
            if ( *(_WORD *)v109 == *(_WORD *)v112 )
            {
              v112 += 2;
              v109 += 2LL;
            }
            v113 = v140 - 5;
          }
          if ( v112 < v113 && *(_BYTE *)v109 == *v112 )
            LODWORD(v112) = (_DWORD)v112 + 1;
          v111 = (_DWORD)v112 - (_DWORD)v108;
          goto LABEL_141;
        }
        break;
      }
    }
    return 0;
  }
  v13 = 0;
  if ( (unsigned int)srcSize > 0x7E000000 )
    return v13;
  v139 = &src[srcSize];
  v14 = 0xCF1BBCDCBB000000LL;
  v149 = srcSize;
  v147 = srcSize;
  v148 = 2;
  *(_DWORD *)((char *)s + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 32) >> 18) & 0xFFFFFFFC)) = 0;
  v15 = src + 1;
  v16 = acceleration << 6;
  v17 = v8;
  v18 = (unsigned __int64)(v139 - 12);
  v19 = src + 2;
  v20 = 1;
  v21 = src;
  v141 = (int)v17;
  v137 = v16;
LABEL_6:
  v136 = v17;
  v22 = (unsigned __int64)v21;
  v23 = *(_QWORD *)v15;
  do
  {
    v24 = v19;
    v25 = (v14 * v23) >> 52;
    v26 = (unsigned int)s[v25];
    v23 = *(_QWORD *)v24;
    s[v25] = v20;
    if ( (int)v26 + 0xFFFF >= v20 )
    {
      v27 = &v9[v26];
      if ( *(_DWORD *)v27 == *(_DWORD *)v15 )
      {
        do
        {
          v21 = v15;
          v28 = v27;
          if ( v27 <= v9 )
            break;
          if ( (unsigned __int64)v15 <= v22 )
            break;
          --v15;
          --v27;
        }
        while ( *(v21 - 1) == *(v28 - 1) );
        v29 = (_DWORD)v21 - v22;
        v30 = (unsigned int)((_DWORD)v21 - v22);
        if ( &v136[v30 + 9 + v30 / 0xFF] > v11 )
          return 0;
        v31 = v136 + 1;
        v32 = v136;
        if ( v29 < 0xF )
        {
          *v136 = 16 * v29;
          v38 = (unsigned int)((_DWORD)v21 - v22);
        }
        else
        {
          v33 = v29 - 15;
          *v136 = -16;
          if ( v33 >= 255 )
          {
            v34 = v21;
            v35 = v22 + 14 - (_DWORD)v21;
            if ( v35 <= -511 )
              v35 = -510;
            memset(v31, 255, (v35 + (int)v34 + 240 - (int)v22) / 0xFFu + 1);
            v32 = v136;
            v14 = 0xCF1BBCDCBB000000LL;
            v12 = (unsigned __int64)v143;
            v9 = src;
            v11 = v145;
            v36 = v35 + (_DWORD)v34 + 240;
            v21 = v34;
            v37 = (unsigned int)(v36 - v22) / 0xFFuLL;
            v31 = &v136[v37 + 2];
            LOBYTE(v33) = v37 + (_BYTE)v34 - 14 - v22;
          }
          v38 = v30;
          *v31++ = v33;
        }
        v39 = &v31[v38];
        v40 = v31 + 8;
        v41 = v31 + 8;
        if ( v39 > v31 + 8 )
          v41 = v39;
        v42 = ((unsigned __int64)(v41 - v31 - 1) >> 3) + 1;
        if ( v42 < 4 )
          goto LABEL_36;
        if ( v39 > v40 )
          v40 = v39;
        v43 = (v40 - v31 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( (unsigned __int64)v31 < v43 + v22 + 8 && v22 < (unsigned __int64)&v31[v43 + 8] )
          goto LABEL_36;
        v133 = v21;
        v44 = v42 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v42 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v46 = 0;
          if ( (((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_34;
        }
        else
        {
          v45 = (((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v42 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v46 = 0;
          do
          {
            v47 = *(_OWORD *)(v22 + 8 * v46 + 16);
            *(_OWORD *)&v31[8 * v46] = *(_OWORD *)(v22 + 8 * v46);
            *(_OWORD *)&v31[8 * v46 + 16] = v47;
            v48 = *(_OWORD *)(v22 + 8 * v46 + 48);
            *(_OWORD *)&v31[8 * v46 + 32] = *(_OWORD *)(v22 + 8 * v46 + 32);
            *(_OWORD *)&v31[8 * v46 + 48] = v48;
            v46 += 8;
            v45 += 2LL;
          }
          while ( v45 );
          if ( (((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_34;
        }
        v49 = *(_OWORD *)(v22 + 8 * v46 + 16);
        *(_OWORD *)&v31[8 * v46] = *(_OWORD *)(v22 + 8 * v46);
        *(_OWORD *)&v31[8 * v46 + 16] = v49;
LABEL_34:
        v21 = v133;
        v32 = v136;
        if ( v42 == v44 )
          goto LABEL_47;
        v22 += 8 * v44;
        v31 += 8 * v44;
LABEL_36:
        v50 = v31 + 8;
        if ( v39 > v31 + 8 )
          v50 = v39;
        v51 = v50 - v31 - 1;
        if ( (((unsigned __int8)((unsigned int)v51 >> 3) + 1) & 7) != 0 )
        {
          v52 = v39;
          v53 = 0;
          v54 = 0;
          do
          {
            *(_QWORD *)&v31[8 * v53] = *(_QWORD *)(v22 + 8 * v53);
            v54 -= 8;
            ++v53;
          }
          while ( (((unsigned __int8)((unsigned int)v51 >> 3) + 1) & 7) != v53 );
          v22 -= v54;
          v31 -= v54;
          v32 = v136;
          v39 = v52;
        }
        if ( v51 >= 0x38 )
        {
          v55 = 0;
          do
          {
            *(_QWORD *)&v31[v55] = *(_QWORD *)(v22 + v55);
            *(_QWORD *)&v31[v55 + 8] = *(_QWORD *)(v22 + v55 + 8);
            *(_QWORD *)&v31[v55 + 16] = *(_QWORD *)(v22 + v55 + 16);
            *(_QWORD *)&v31[v55 + 24] = *(_QWORD *)(v22 + v55 + 24);
            *(_QWORD *)&v31[v55 + 32] = *(_QWORD *)(v22 + v55 + 32);
            *(_QWORD *)&v31[v55 + 40] = *(_QWORD *)(v22 + v55 + 40);
            *(_QWORD *)&v31[v55 + 48] = *(_QWORD *)(v22 + v55 + 48);
            *(_QWORD *)&v31[v55 + 56] = *(_QWORD *)(v22 + v55 + 56);
            v56 = (unsigned __int64)&v31[v55 + 64];
            v55 += 64;
          }
          while ( v56 < (unsigned __int64)v39 );
        }
LABEL_47:
        while ( 1 )
        {
          v57 = v39;
          *(_WORD *)v39 = (_WORD)v21 - (_WORD)v28;
          v58 = v21 + 4;
          v59 = (unsigned __int64)(v28 + 4);
          if ( v18 <= (unsigned __int64)(v21 + 4) )
            break;
          if ( *(_QWORD *)v59 != *v58 )
          {
            _BitScanForward64(&v60, *(_QWORD *)v59 ^ *v58);
            v61 = (unsigned int)v60 >> 3;
            goto LABEL_65;
          }
          v62 = v21 + 12;
          v59 = (unsigned __int64)(v28 + 12);
          if ( (unsigned __int64)(v21 + 12) >= v18 )
            goto LABEL_53;
          while ( *(_QWORD *)v59 == *(_QWORD *)v62 )
          {
            v62 += 8;
            v59 += 8LL;
            if ( (unsigned __int64)v62 >= v18 )
              goto LABEL_53;
          }
          _BitScanForward64(&v59, *(_QWORD *)v59 ^ *(_QWORD *)v62);
          v61 = (_DWORD)v62 + (v59 >> 3) - (_DWORD)v58;
LABEL_65:
          if ( (char *)v57 + (v61 + 240) / 0xFFuLL + 8 > v11 )
            return 0;
          v17 = (char *)(v57 + 1);
          v21 += v61 + 4;
          v64 = *v32;
          if ( v61 < 0xF )
          {
            *v32 = v61 + v64;
            if ( (unsigned __int64)v21 >= v12 )
              goto LABEL_162;
          }
          else
          {
            *v32 = v64 + 15;
            v65 = v61 - 15;
            *(_DWORD *)v17 = -1;
            if ( v61 - 15 >= 0x3FC )
            {
              v134 = v21;
              v66 = (v61 - 1035) / 0x3FC;
              v67 = v14;
              memset(v57 + 3, 255, 4 * v66 + 4);
              v14 = v67;
              v12 = (unsigned __int64)v143;
              v9 = src;
              v11 = v145;
              v17 = (char *)&v57[2 * v66 + 3];
              v68 = -1020 * v66;
              v21 = v134;
              v65 = v68 + v61 - 1035;
            }
            v69 = v65 / 0xFFu;
            v17[v69] = v65 + v65 / 0xFFu;
            v17 += v69 + 1;
            if ( (unsigned __int64)v21 >= v12 )
              goto LABEL_162;
          }
          s[(v14 * *(_QWORD *)(v21 - 2)) >> 52] = (_DWORD)v21 - 2 - (_DWORD)v9;
          v70 = (v14 * *(_QWORD *)v21) >> 52;
          v71 = (unsigned int)s[v70];
          s[v70] = (_DWORD)v21 - (_DWORD)v9;
          if ( (int)v71 + 0xFFFF < (unsigned int)((_DWORD)v21 - (_DWORD)v9)
            || (v28 = &v9[v71], *(_DWORD *)v28 != *(_DWORD *)v21) )
          {
            v15 = v21 + 1;
            v20 = (_DWORD)v21 + 1 - (_DWORD)v9;
            v19 = v21 + 2;
            v16 = v137;
            if ( (unsigned __int64)(v21 + 2) > v12 )
              goto LABEL_162;
            goto LABEL_6;
          }
          v39 = v17 + 1;
          *v17 = 0;
          v32 = v17;
        }
        v62 = v21 + 4;
LABEL_53:
        if ( v62 < v139 - 8 && *(_DWORD *)v59 == *(_DWORD *)v62 )
        {
          v62 += 4;
          v59 += 4LL;
        }
        v63 = v139 - 5;
        if ( v62 < v139 - 6 )
        {
          if ( *(_WORD *)v59 == *(_WORD *)v62 )
          {
            v62 += 2;
            v59 += 2LL;
          }
          v63 = v139 - 5;
        }
        if ( v62 < v63 && *(_BYTE *)v59 == *v62 )
          LODWORD(v62) = (_DWORD)v62 + 1;
        v61 = (_DWORD)v62 - (_DWORD)v58;
        goto LABEL_65;
      }
    }
    v20 = (_DWORD)v24 - (_DWORD)v9;
    v19 = &v24[v16++ >> 6];
    v15 = v24;
  }
  while ( (unsigned __int64)v19 <= v12 );
  v21 = (const char *)v22;
LABEL_162:
  v126 = v139 - v21;
  v13 = 0;
  if ( &v17[v139 - v21 + 1 + (v139 - v21 + 240) / 0xFFuLL] <= v11 )
  {
    if ( v126 < 0xF )
    {
      *v17 = 16 * v126;
    }
    else
    {
      LOBYTE(v127) = v126 - 15;
      *v17 = -16;
      v128 = v17 + 1;
      if ( v126 - 15 >= 0xFF )
      {
        v129 = v21;
        memset(v128, 255, (v126 - 270) / 0xFF + 1);
        v130 = v139 - 270 - v21;
        v128 = &v17[v130 / 0xFF + 2];
        v127 = v130 % 0xFF;
        v21 = v129;
      }
      *v128 = v127;
      v17 = v128;
    }
    v131 = v17 + 1;
    memcpy(v131, v21, v126);
    return v126 + (_DWORD)v131 - v141;
  }
  return v13;
}


// Address: 0x2283870 | Name: LZ4_compress_destSize
int __fastcall LZ4_compress_destSize(const char *src, char *dst, int *srcSizePtr, int targetDstSize)
{
  int v6; // ebx
  unsigned __int64 v7; // rcx
  const char *v8; // r9
  char *v9; // r10
  bool v10; // bl
  int result; // eax
  const char *v12; // rbp
  char *v13; // r11
  const char *v14; // r8
  const char *v15; // r12
  const char *v16; // r14
  const char *v17; // r12
  const char *v18; // r15
  const char *v19; // rcx
  unsigned int v20; // eax
  const char *v21; // r11
  char *v22; // r8
  __int64 v23; // rbp
  unsigned int v24; // edx
  unsigned int v25; // edi
  const char *v26; // rbx
  unsigned __int64 v27; // rsi
  __int64 v28; // rcx
  const char *v29; // rcx
  const char *v30; // rax
  const char *v31; // rbp
  const char *v32; // r13
  unsigned int v33; // eax
  __int64 v34; // r14
  char *v35; // rdi
  int v36; // eax
  int v37; // eax
  char v38; // bl
  unsigned __int64 v39; // rbp
  char v40; // cl
  char *v41; // r14
  char *v42; // rcx
  char *v43; // rax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rcx
  const char *v46; // rax
  char *v47; // rcx
  unsigned __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rsi
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rbx
  __int64 v55; // rsi
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  _QWORD *v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rbx
  unsigned int v62; // ebx
  const char *v63; // rbx
  const char *v64; // rdx
  char *v65; // rax
  char v66; // cl
  unsigned __int16 v67; // cx
  unsigned int v68; // ebp
  const char *v69; // r13
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // r13
  const char *v73; // rdi
  const char *v74; // rax
  int v75; // esi
  unsigned int v76; // ecx
  unsigned int v77; // edx
  const char *v78; // r15
  __int64 v79; // rbx
  __int64 v80; // rdi
  const char *v81; // rdi
  const char *v82; // rax
  const char *v83; // r13
  unsigned int v84; // eax
  __int64 v85; // rsi
  char *v86; // rdi
  int v87; // eax
  int v88; // eax
  __int64 v89; // r14
  unsigned int v90; // ecx
  char *v91; // rsi
  char *v92; // rcx
  char *v93; // rax
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rcx
  const char *v96; // rax
  char *v97; // r8
  unsigned __int64 v98; // r8
  char *v99; // r14
  __int64 v100; // rbx
  __int64 v101; // rsi
  __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  char *v104; // r8
  unsigned __int64 v105; // rcx
  unsigned __int64 v106; // rbx
  __int64 v107; // rsi
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  _QWORD *v111; // rax
  unsigned __int64 v112; // rcx
  unsigned __int64 v113; // r14
  unsigned int v114; // r14d
  const char *v115; // r14
  const char *v116; // rdx
  char *v117; // rax
  char v118; // cl
  unsigned __int16 v119; // cx
  unsigned int v120; // ebx
  __int64 v121; // rdx
  __int64 v122; // rax
  const char *v123; // rdx
  size_t v124; // rbp
  char v125; // al
  char *v126; // rdi
  int v127; // r12d
  unsigned __int64 v128; // r15
  char *v129; // r13
  const char *v130; // rbx
  int v131; // r15d
  int v132; // ebx
  int v133; // eax
  size_t v134; // rbx
  char v135; // al
  char *v136; // rdi
  unsigned __int64 v137; // r15
  char *v138; // r13
  int v139; // r15d
  const char *v140; // [rsp+8h] [rbp-40B0h]
  const char *v141; // [rsp+8h] [rbp-40B0h]
  const char *v142; // [rsp+8h] [rbp-40B0h]
  const char *v143; // [rsp+10h] [rbp-40A8h]
  const char *v144; // [rsp+10h] [rbp-40A8h]
  const char *v146; // [rsp+20h] [rbp-4098h]
  int v147; // [rsp+28h] [rbp-4090h]
  int v148; // [rsp+28h] [rbp-4090h]
  char *v149; // [rsp+30h] [rbp-4088h]
  const char *v150; // [rsp+38h] [rbp-4080h]
  const char *v151; // [rsp+40h] [rbp-4078h]
  const char *v152; // [rsp+48h] [rbp-4070h]
  char *v153; // [rsp+50h] [rbp-4068h]
  char *v154; // [rsp+50h] [rbp-4068h]
  const char *v155; // [rsp+58h] [rbp-4060h]
  const char *v156; // [rsp+58h] [rbp-4060h]
  int *v157; // [rsp+60h] [rbp-4058h]
  int *v158; // [rsp+60h] [rbp-4058h]
  _DWORD s[4096]; // [rsp+68h] [rbp-4050h] BYREF
  int v160; // [rsp+4068h] [rbp-50h]
  __int16 v161; // [rsp+406Eh] [rbp-4Ah]
  int v162; // [rsp+4080h] [rbp-38h]

  v6 = 0;
  memset(s, 0, 0x4020u);
  v7 = *srcSizePtr;
  if ( v7 <= 0x7E000000 )
    v6 = v7 + (unsigned int)v7 / 0xFF + 16;
  if ( v6 <= targetDstSize )
    return LZ4_compress_fast_extState(s, src, dst, v7, targetDstSize, 1);
  v8 = src;
  v9 = &dst[targetDstSize];
  v10 = (unsigned int)v7 > 0x7E000000 || targetDstSize <= 0;
  v150 = &src[v7 - 11];
  v149 = v9;
  if ( (int)v7 <= 65546 )
  {
    result = 0;
    if ( v10 )
      return result;
    v143 = &src[v7 - 5];
    v155 = &src[v7];
    v157 = srcSizePtr;
    v162 = *srcSizePtr;
    v160 = v7;
    v161 = 3;
    v12 = src;
    v147 = (int)dst;
    v13 = dst;
    v14 = &src[v7 - 11];
    if ( (int)v7 < 13 )
    {
LABEL_181:
      v134 = v155 - v12;
      if ( &v13[v155 - v12 + 1 + (v155 - v12 + 240) / 0xFFuLL] > v9 )
        v134 = (size_t)&v9[~(unsigned __int64)v13 - (unsigned __int64)&v9[~(unsigned __int64)v13 + 240] / 0xFF];
      if ( v134 < 0xF )
      {
        *v13 = 16 * v134;
        v127 = v147;
      }
      else
      {
        v135 = v134 - 15;
        *v13 = -16;
        v136 = v13 + 1;
        v127 = v147;
        if ( v134 - 15 >= 0xFF )
        {
          v137 = (v134 - 270) / 0xFF;
          v138 = v13;
          memset(v136, 255, v137 + 1);
          v136 = &v138[v137 + 2];
          v135 = v134 + v137 - 14;
        }
        *v136 = v135;
        v13 = v136;
      }
      v139 = (_DWORD)v13 + 1;
      memcpy(v13 + 1, v12, v134);
      v133 = v134 + v139;
      *v157 = v134 + (_DWORD)v12 - (_DWORD)src;
      return v133 - v127;
    }
    *((_WORD *)s + ((unsigned int)(-1640531535 * *(_DWORD *)src) >> 19)) = 0;
    v15 = &src[v7 - 12];
    v16 = src;
    v13 = dst;
LABEL_95:
    v74 = v16 + 1;
    v75 = *(_DWORD *)(v16 + 1);
    v76 = 64;
    v77 = 1;
    do
    {
      v78 = v74;
      v74 += v77;
      if ( v74 > v14 )
        goto LABEL_180;
      v79 = (unsigned int)(-1640531535 * v75) >> 19;
      v77 = v76++ >> 6;
      v80 = *((unsigned __int16 *)s + v79);
      v75 = *(_DWORD *)v74;
      *((_WORD *)s + v79) = (_WORD)v78 - (_WORD)v8;
    }
    while ( *(_DWORD *)&v8[v80] != *(_DWORD *)v78 );
    v81 = &v8[v80];
    v82 = v78;
    do
    {
      v12 = v82;
      v83 = v81;
      if ( v81 <= v8 )
        break;
      if ( v82 <= v16 )
        break;
      --v82;
      --v81;
    }
    while ( *(v12 - 1) == *(v83 - 1) );
    v84 = (_DWORD)v12 - (_DWORD)v16;
    v85 = (unsigned int)((_DWORD)v12 - (_DWORD)v16);
    if ( &v13[(unsigned int)((_DWORD)v12 - (_DWORD)v16 + 240) / 0xFFuLL + 12 + v85] > v9 )
    {
LABEL_180:
      v12 = v16;
      goto LABEL_181;
    }
    v86 = v13 + 1;
    if ( v84 < 0xF )
    {
      *v13 = 16 * v84;
    }
    else
    {
      v87 = v84 - 15;
      *v13 = -16;
      if ( v87 >= 255 )
      {
        v88 = (_DWORD)v16 + 14 - (_DWORD)v12;
        if ( v88 <= -511 )
          v88 = -510;
        v141 = v16;
        v89 = (unsigned int)(v88 + (_DWORD)v12 + 240 - (_DWORD)v16);
        v154 = v13;
        memset(v86, 255, (unsigned int)v89 / 0xFF + 1);
        v13 = v154;
        v9 = v149;
        v8 = src;
        v90 = (unsigned int)v89 % 0xFF;
        v86 = &v154[((unsigned __int64)(2155905153LL * v89) >> 39) + 2];
        LOBYTE(v87) = (_BYTE)v12 + -14 - (_BYTE)v141 - v89;
        v16 = v141;
        LOBYTE(v87) = v90 + v87;
      }
      *v86++ = v87;
    }
    v91 = &v86[v85];
    v92 = v86 + 8;
    v93 = v86 + 8;
    if ( v91 > v86 + 8 )
      v93 = v91;
    v94 = ((unsigned __int64)(v93 - v86 - 1) >> 3) + 1;
    if ( v94 < 4 )
      goto LABEL_117;
    if ( v91 > v92 )
      v92 = v91;
    v95 = (v92 - v86 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v86 >= &v16[v95 + 8] || v16 >= &v86[v95 + 8] )
    {
      v104 = v91;
      v105 = v94 & 0xFFFFFFFFFFFFFFFCLL;
      if ( (v94 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
      {
        v107 = 0;
      }
      else
      {
        v106 = (((unsigned __int8)(((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v107 = 0;
        do
        {
          v108 = *(_OWORD *)&v16[8 * v107 + 16];
          *(_OWORD *)&v86[8 * v107] = *(_OWORD *)&v16[8 * v107];
          *(_OWORD *)&v86[8 * v107 + 16] = v108;
          v109 = *(_OWORD *)&v16[8 * v107 + 48];
          *(_OWORD *)&v86[8 * v107 + 32] = *(_OWORD *)&v16[8 * v107 + 32];
          *(_OWORD *)&v86[8 * v107 + 48] = v109;
          v107 += 8;
          v106 += 2LL;
        }
        while ( v106 );
      }
      if ( (((unsigned __int8)(((v94 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
        v110 = *(_OWORD *)&v16[8 * v107 + 16];
        *(_OWORD *)&v86[8 * v107] = *(_OWORD *)&v16[8 * v107];
        *(_OWORD *)&v86[8 * v107 + 16] = v110;
      }
      v91 = v104;
      if ( v94 == v105 )
      {
LABEL_136:
        if ( v91 + 11 <= v9 )
        {
          while ( 1 )
          {
            *(_WORD *)v91 = (_WORD)v12 - (_WORD)v83;
            v111 = v12 + 4;
            v112 = (unsigned __int64)(v83 + 4);
            if ( v15 <= v12 + 4 )
              break;
            if ( *(_QWORD *)v112 != *v111 )
            {
              _BitScanForward64(&v113, *(_QWORD *)v112 ^ *v111);
              v114 = (unsigned int)v113 >> 3;
              goto LABEL_155;
            }
            v115 = v12 + 12;
            v112 = (unsigned __int64)(v83 + 12);
            if ( v12 + 12 >= v15 )
              goto LABEL_143;
            while ( *(_QWORD *)v112 == *(_QWORD *)v115 )
            {
              v115 += 8;
              v112 += 8LL;
              if ( v115 >= v15 )
                goto LABEL_143;
            }
            _BitScanForward64(&v112, *(_QWORD *)v112 ^ *(_QWORD *)v115);
            v114 = (_DWORD)v115 + (v112 >> 3) - (_DWORD)v111;
LABEL_155:
            v117 = v91 + 2;
            v12 += v114 + 4;
            if ( &v91[(v114 + 240) / 0xFFuLL + 8] > v9 )
            {
              v12 -= v114 - (255 * ((_DWORD)v9 - (_DWORD)v117) - 1516);
              if ( v12 < v78 )
              {
                v123 = v12;
                do
                  *((_WORD *)s + ((unsigned int)(-1640531535 * *(_DWORD *)v123++) >> 19)) = 0;
                while ( v123 <= v78 );
                v114 = 255 * ((_DWORD)v9 - (_DWORD)v117) - 1516;
                v8 = src;
                v9 = v149;
              }
              else
              {
                v114 = 255 * ((_DWORD)v9 - (_DWORD)v117) - 1516;
              }
            }
            v118 = *v13;
            if ( v114 < 0xF )
            {
              *v13 = v114 + v118;
              v13 = v91 + 2;
            }
            else
            {
              *v13 = v118 + 15;
              v119 = v114 - 15;
              *(_DWORD *)v117 = -1;
              if ( v114 - 15 >= 0x3FC )
              {
                v120 = (v114 - 1035) / 0x3FC;
                memset(v91 + 6, 255, 4 * v120 + 4);
                v9 = v149;
                v8 = src;
                v117 = &v91[4 * v120 + 6];
                v119 = -1020 * v120 + v114 - 1035;
              }
              v121 = v119 / 0xFFu;
              v13 = &v117[v121 + 1];
              v117[v121] = v119 + v119 / 0xFFu;
            }
            v14 = v150;
            if ( v12 >= v150 )
              goto LABEL_181;
            *((_WORD *)s + ((unsigned int)(-1640531535 * *(_DWORD *)(v12 - 2)) >> 19)) = (_WORD)v12 - 2 - (_WORD)v8;
            v122 = (unsigned int)(-1640531535 * *(_DWORD *)v12) >> 19;
            v83 = &v8[*((unsigned __int16 *)s + v122)];
            *((_WORD *)s + v122) = (_WORD)v12 - (_WORD)v8;
            if ( *(_DWORD *)v83 != *(_DWORD *)v12 )
            {
              v16 = v12;
              goto LABEL_95;
            }
            v91 = v13 + 1;
            *v13 = 0;
            if ( v13 + 12 > v9 )
              goto LABEL_181;
          }
          v115 = v12 + 4;
LABEL_143:
          if ( v115 < v143 - 3 && *(_DWORD *)v112 == *(_DWORD *)v115 )
          {
            v115 += 4;
            v112 += 4LL;
          }
          v116 = v143;
          if ( v115 < v143 - 1 )
          {
            if ( *(_WORD *)v112 == *(_WORD *)v115 )
            {
              v115 += 2;
              v112 += 2LL;
            }
            v116 = v143;
          }
          if ( v115 < v116 && *(_BYTE *)v112 == *v115 )
            LODWORD(v115) = (_DWORD)v115 + 1;
          v114 = (_DWORD)v115 - (_DWORD)v111;
          goto LABEL_155;
        }
        goto LABEL_180;
      }
      v96 = &v16[8 * v105];
      v86 += 8 * v105;
    }
    else
    {
LABEL_117:
      v96 = v16;
    }
    v97 = v86 + 8;
    if ( v91 > v86 + 8 )
      v97 = v91;
    v98 = v97 - v86 - 1;
    if ( (((unsigned __int8)((unsigned int)v98 >> 3) + 1) & 7) != 0 )
    {
      v142 = v16;
      v99 = v91;
      v100 = 0;
      v101 = 0;
      do
      {
        *(_QWORD *)&v86[8 * v100] = *(_QWORD *)&v96[8 * v100];
        v101 -= 8;
        ++v100;
      }
      while ( (((unsigned __int8)((unsigned int)v98 >> 3) + 1) & 7) != v100 );
      v96 -= v101;
      v86 -= v101;
      v91 = v99;
      v16 = v142;
    }
    if ( v98 >= 0x38 )
    {
      v102 = 0;
      do
      {
        *(_QWORD *)&v86[v102] = *(_QWORD *)&v96[v102];
        *(_QWORD *)&v86[v102 + 8] = *(_QWORD *)&v96[v102 + 8];
        *(_QWORD *)&v86[v102 + 16] = *(_QWORD *)&v96[v102 + 16];
        *(_QWORD *)&v86[v102 + 24] = *(_QWORD *)&v96[v102 + 24];
        *(_QWORD *)&v86[v102 + 32] = *(_QWORD *)&v96[v102 + 32];
        *(_QWORD *)&v86[v102 + 40] = *(_QWORD *)&v96[v102 + 40];
        *(_QWORD *)&v86[v102 + 48] = *(_QWORD *)&v96[v102 + 48];
        *(_QWORD *)&v86[v102 + 56] = *(_QWORD *)&v96[v102 + 56];
        v103 = (unsigned __int64)&v86[v102 + 64];
        v102 += 64;
      }
      while ( v103 < (unsigned __int64)v91 );
    }
    goto LABEL_136;
  }
  result = 0;
  if ( v10 )
    return result;
  v156 = &src[v7];
  v158 = srcSizePtr;
  v162 = *srcSizePtr;
  v160 = v7;
  v161 = 2;
  *(_DWORD *)((char *)s + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)src) >> 32) >> 18) & 0xFFFFFFFC)) = 0;
  v17 = src + 1;
  v18 = &src[v7 - 12];
  v152 = &src[v7 - 8];
  v144 = &src[v7 - 5];
  v151 = &src[v7 - 6];
  v19 = src + 2;
  v20 = 1;
  v21 = src;
  v148 = (int)dst;
  v22 = dst;
LABEL_11:
  v140 = v21;
  v23 = *(_QWORD *)v17;
  v24 = 65;
  v25 = 1;
  while ( 1 )
  {
    v26 = v19;
    v27 = (0xCF1BBCDCBB000000LL * v23) >> 52;
    v28 = (unsigned int)s[v27];
    v23 = *(_QWORD *)v26;
    s[v27] = v20;
    if ( (int)v28 + 0xFFFF >= v20 )
    {
      v29 = &v8[v28];
      if ( *(_DWORD *)v29 == *(_DWORD *)v17 )
        break;
    }
    v20 = (_DWORD)v26 - (_DWORD)v8;
    v19 = &v26[v25];
    v25 = v24++ >> 6;
    v17 = v26;
    if ( v19 > v150 )
      goto LABEL_172;
  }
  v30 = v17;
  do
  {
    v31 = v30;
    v32 = v29;
    if ( v29 <= v8 )
      break;
    if ( v30 <= v21 )
      break;
    --v30;
    --v29;
  }
  while ( *(v31 - 1) == *(v32 - 1) );
  v33 = (_DWORD)v31 - (_DWORD)v21;
  v34 = (unsigned int)((_DWORD)v31 - (_DWORD)v21);
  if ( &v22[(unsigned int)((_DWORD)v31 - (_DWORD)v21 + 240) / 0xFFuLL + 12 + v34] <= v9 )
  {
    v35 = v22 + 1;
    v146 = v31;
    if ( v33 < 0xF )
    {
      *v22 = 16 * v33;
    }
    else
    {
      v36 = v33 - 15;
      *v22 = -16;
      if ( v36 >= 255 )
      {
        v37 = (_DWORD)v21 + 14 - (_DWORD)v31;
        if ( v37 <= -511 )
          v37 = -510;
        v38 = v37 + (_BYTE)v31 - 16 - (_BYTE)v21;
        v39 = (unsigned int)(v37 + (_DWORD)v31 + 240 - (_DWORD)v21) / 0xFFuLL;
        v153 = v22;
        memset(v35, 255, (unsigned int)(v39 + 1));
        v21 = v140;
        v22 = v153;
        v9 = v149;
        v8 = src;
        v40 = v38 + v39;
        v35 = &v153[v39 + 2];
        v31 = v146;
        LOBYTE(v36) = v40 + (_BYTE)v146 + -14 - (_BYTE)v140 - v38;
      }
      *v35++ = v36;
    }
    v41 = &v35[v34];
    v42 = v35 + 8;
    v43 = v35 + 8;
    if ( v41 > v35 + 8 )
      v43 = v41;
    v44 = ((unsigned __int64)(v43 - v35 - 1) >> 3) + 1;
    if ( v44 < 4 )
      goto LABEL_35;
    if ( v41 > v42 )
      v42 = v41;
    v45 = (v42 - v35 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v35 < &v21[v45 + 8] && v21 < &v35[v45 + 8] )
    {
LABEL_35:
      v46 = v21;
      goto LABEL_36;
    }
    v53 = v44 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v44 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v55 = 0;
      v31 = v146;
      if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_51;
    }
    else
    {
      v54 = (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v44 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v55 = 0;
      v31 = v146;
      do
      {
        v56 = *(_OWORD *)&v21[8 * v55 + 16];
        *(_OWORD *)&v35[8 * v55] = *(_OWORD *)&v21[8 * v55];
        *(_OWORD *)&v35[8 * v55 + 16] = v56;
        v57 = *(_OWORD *)&v21[8 * v55 + 48];
        *(_OWORD *)&v35[8 * v55 + 32] = *(_OWORD *)&v21[8 * v55 + 32];
        *(_OWORD *)&v35[8 * v55 + 48] = v57;
        v55 += 8;
        v54 += 2LL;
      }
      while ( v54 );
      if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_51;
    }
    v58 = *(_OWORD *)&v21[8 * v55 + 16];
    *(_OWORD *)&v35[8 * v55] = *(_OWORD *)&v21[8 * v55];
    *(_OWORD *)&v35[8 * v55 + 16] = v58;
LABEL_51:
    if ( v44 == v53 )
    {
LABEL_52:
      if ( v41 + 11 > v9 )
        goto LABEL_172;
      v21 = v31;
      while ( 1 )
      {
        *(_WORD *)v41 = (_WORD)v21 - (_WORD)v32;
        v59 = v21 + 4;
        v60 = (unsigned __int64)(v32 + 4);
        if ( v18 <= v21 + 4 )
          break;
        if ( *(_QWORD *)v60 != *v59 )
        {
          _BitScanForward64(&v61, *(_QWORD *)v60 ^ *v59);
          v62 = (unsigned int)v61 >> 3;
          goto LABEL_72;
        }
        v63 = v21 + 12;
        v60 = (unsigned __int64)(v32 + 12);
        if ( v21 + 12 >= v18 )
          goto LABEL_60;
        while ( *(_QWORD *)v60 == *(_QWORD *)v63 )
        {
          v63 += 8;
          v60 += 8LL;
          if ( v63 >= v18 )
            goto LABEL_60;
        }
        _BitScanForward64(&v60, *(_QWORD *)v60 ^ *(_QWORD *)v63);
        v62 = (_DWORD)v63 + (v60 >> 3) - (_DWORD)v59;
LABEL_72:
        v65 = v41 + 2;
        v21 += v62 + 4;
        if ( &v41[(v62 + 240) / 0xFFuLL + 8] > v9 )
        {
          v21 -= v62 - (255 * ((_DWORD)v9 - (_DWORD)v65) - 1516);
          if ( v21 < v17 )
          {
            v73 = v21;
            do
              s[(0xCF1BBCDCBB000000LL * *(_QWORD *)v21++) >> 52] = 0;
            while ( v21 <= v17 );
            v62 = 255 * ((_DWORD)v9 - (_DWORD)v65) - 1516;
            v8 = src;
            v9 = v149;
            v21 = v73;
          }
          else
          {
            v62 = 255 * ((_DWORD)v9 - (_DWORD)v65) - 1516;
          }
        }
        v66 = *v22;
        if ( v62 < 0xF )
        {
          *v22 = v62 + v66;
          v22 = v41 + 2;
        }
        else
        {
          *v22 = v66 + 15;
          v67 = v62 - 15;
          *(_DWORD *)v65 = -1;
          if ( v62 - 15 >= 0x3FC )
          {
            v68 = (v62 - 1035) / 0x3FC;
            v69 = v21;
            memset(v41 + 6, 255, 4 * v68 + 4);
            v21 = v69;
            v9 = v149;
            v8 = src;
            v65 = &v41[4 * v68 + 6];
            v67 = -1020 * v68 + v62 - 1035;
          }
          v70 = v67 / 0xFFu;
          v22 = &v65[v70 + 1];
          v65[v70] = v67 + v67 / 0xFFu;
        }
        if ( v21 >= v150 )
          goto LABEL_172;
        s[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v21 - 2)) >> 52] = (_DWORD)v21 - 2 - (_DWORD)v8;
        v71 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v21) >> 52;
        v72 = (unsigned int)s[v71];
        s[v71] = (_DWORD)v21 - (_DWORD)v8;
        if ( (int)v72 + 0xFFFF < (unsigned int)((_DWORD)v21 - (_DWORD)v8)
          || (v32 = &v8[v72], *(_DWORD *)v32 != *(_DWORD *)v21) )
        {
          v17 = v21 + 1;
          v20 = (_DWORD)v21 + 1 - (_DWORD)v8;
          v19 = v21 + 2;
          if ( v21 + 2 > v150 )
            goto LABEL_172;
          goto LABEL_11;
        }
        v41 = v22 + 1;
        *v22 = 0;
        if ( v22 + 12 > v9 )
          goto LABEL_172;
      }
      v63 = v21 + 4;
LABEL_60:
      if ( v63 < v152 && *(_DWORD *)v60 == *(_DWORD *)v63 )
      {
        v63 += 4;
        v60 += 4LL;
      }
      v64 = v144;
      if ( v63 < v151 )
      {
        if ( *(_WORD *)v60 == *(_WORD *)v63 )
        {
          v63 += 2;
          v60 += 2LL;
        }
        v64 = v144;
      }
      if ( v63 < v64 && *(_BYTE *)v60 == *v63 )
        LODWORD(v63) = (_DWORD)v63 + 1;
      v62 = (_DWORD)v63 - (_DWORD)v59;
      goto LABEL_72;
    }
    v46 = &v21[8 * v53];
    v35 += 8 * v53;
LABEL_36:
    v47 = v35 + 8;
    if ( v41 > v35 + 8 )
      v47 = v41;
    v48 = v47 - v35 - 1;
    if ( (((unsigned __int8)((unsigned int)v48 >> 3) + 1) & 7) != 0 )
    {
      v49 = 0;
      v50 = 0;
      do
      {
        *(_QWORD *)&v35[8 * v49] = *(_QWORD *)&v46[8 * v49];
        v50 -= 8;
        ++v49;
      }
      while ( (((unsigned __int8)((unsigned int)v48 >> 3) + 1) & 7) != v49 );
      v46 -= v50;
      v35 -= v50;
      v31 = v146;
    }
    if ( v48 >= 0x38 )
    {
      v51 = 0;
      do
      {
        *(_QWORD *)&v35[v51] = *(_QWORD *)&v46[v51];
        *(_QWORD *)&v35[v51 + 8] = *(_QWORD *)&v46[v51 + 8];
        *(_QWORD *)&v35[v51 + 16] = *(_QWORD *)&v46[v51 + 16];
        *(_QWORD *)&v35[v51 + 24] = *(_QWORD *)&v46[v51 + 24];
        *(_QWORD *)&v35[v51 + 32] = *(_QWORD *)&v46[v51 + 32];
        *(_QWORD *)&v35[v51 + 40] = *(_QWORD *)&v46[v51 + 40];
        *(_QWORD *)&v35[v51 + 48] = *(_QWORD *)&v46[v51 + 48];
        *(_QWORD *)&v35[v51 + 56] = *(_QWORD *)&v46[v51 + 56];
        v52 = (unsigned __int64)&v35[v51 + 64];
        v51 += 64;
      }
      while ( v52 < (unsigned __int64)v41 );
    }
    goto LABEL_52;
  }
LABEL_172:
  v124 = v156 - v21;
  if ( &v22[v156 - v21 + 1 + (v156 - v21 + 240) / 0xFFuLL] > v9 )
    v124 = (size_t)&v9[~(unsigned __int64)v22 - (unsigned __int64)&v9[~(unsigned __int64)v22 + 240] / 0xFF];
  if ( v124 < 0xF )
  {
    *v22 = 16 * v124;
    v127 = v148;
  }
  else
  {
    v125 = v124 - 15;
    *v22 = -16;
    v126 = v22 + 1;
    v127 = v148;
    if ( v124 - 15 >= 0xFF )
    {
      v128 = (v124 - 270) / 0xFF;
      v129 = v22;
      v130 = v21;
      memset(v126, 255, v128 + 1);
      v21 = v130;
      v126 = &v129[v128 + 2];
      v125 = v128 + v124 - 14;
    }
    *v126 = v125;
    v22 = v126;
  }
  v131 = (_DWORD)v22 + 1;
  v132 = (int)v21;
  memcpy(v22 + 1, v21, v124);
  v133 = v124 + v131;
  *v158 = v124 + v132 - (_DWORD)src;
  return v133 - v127;
}


// Address: 0x22847e0 | Name: LZ4_createStream
LZ4_stream_t *__cdecl LZ4_createStream()
{
  LZ4_stream_t *v0; // rax
  LZ4_stream_t *v1; // rbx

  v0 = (LZ4_stream_t *)malloc(0x4020u);
  if ( !v0 )
    return 0;
  v1 = v0;
  if ( ((unsigned __int8)v0 & 7) == 0 )
    memset(v0, 0, sizeof(LZ4_stream_t));
  return v1;
}


// Address: 0x2284810 | Name: LZ4_resetStream
void __fastcall LZ4_resetStream(LZ4_stream_t *LZ4_stream)
{
  memset(LZ4_stream, 0, sizeof(LZ4_stream_t));
}


// Address: 0x2284820 | Name: LZ4_resetStream_fast
void __fastcall LZ4_resetStream_fast(LZ4_stream_t *ctx)
{
  int tableType; // eax
  unsigned __int64 *v2; // rcx
  uint32_t currentOffset; // eax

  if ( ctx->internal_donotuse.dirty )
  {
    memset(ctx, 0, sizeof(LZ4_stream_t));
    return;
  }
  tableType = ctx->internal_donotuse.tableType;
  if ( tableType != 2 )
  {
    if ( !(_WORD)tableType )
    {
      v2 = &ctx->table[2048];
      currentOffset = ctx->internal_donotuse.currentOffset;
      if ( !currentOffset )
        goto LABEL_11;
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  currentOffset = ctx->internal_donotuse.currentOffset;
  if ( currentOffset >= 0x40000001 )
  {
LABEL_8:
    ctx->internal_donotuse.tableType = 0;
    memset(ctx, 0, 0x4004u);
    goto LABEL_11;
  }
  v2 = &ctx->table[2048];
  if ( currentOffset )
LABEL_10:
    *(_DWORD *)v2 = currentOffset + 0x10000;
LABEL_11:
  *(_OWORD *)&ctx->internal_donotuse.dictionary = 0;
  ctx->internal_donotuse.dictSize = 0;
}


// Address: 0x22848c0 | Name: LZ4_freeStream
int __fastcall LZ4_freeStream(LZ4_stream_t *LZ4_stream)
{
  if ( LZ4_stream )
    free(LZ4_stream);
  return 0;
}


// Address: 0x22848e0 | Name: LZ4_loadDict
int __fastcall LZ4_loadDict(LZ4_stream_t *LZ4_dict, const char *dictionary, int dictSize)
{
  const char *v3; // rbx
  __int64 v4; // r12
  const char *v5; // rbp
  int v6; // r15d
  int v7; // ecx
  const char *v8; // rbp

  v3 = dictionary;
  v4 = dictSize;
  v5 = &dictionary[dictSize];
  v6 = 0;
  memset(LZ4_dict, 0, sizeof(LZ4_stream_t));
  if ( (int)v4 > 0x10000 )
    v3 = &dictionary[v4 - 0x10000];
  LZ4_dict->table[2049] = (unsigned __int64)v3;
  v7 = (_DWORD)v5 - (_DWORD)v3;
  LZ4_dict->internal_donotuse.dictSize = (_DWORD)v5 - (_DWORD)v3;
  LZ4_dict->internal_donotuse.currentOffset = 0x10000;
  LZ4_dict->internal_donotuse.tableType = 2;
  if ( (int)v4 >= 8 )
  {
    v8 = v5 - 8;
    v6 = v7;
    if ( v3 <= v8 )
    {
      do
      {
        *(uint32_t *)((char *)LZ4_dict->internal_donotuse.hashTable
                    + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v3) >> 32) >> 18) & 0xFFFFFFFC)) = (_DWORD)v3 - ((_DWORD)dictionary + v4 - 0x10000);
        v3 += 3;
      }
      while ( v3 <= v8 );
      return LZ4_dict->internal_donotuse.dictSize;
    }
  }
  return v6;
}


// Address: 0x22849a0 | Name: LZ4_attach_dictionary
void __fastcall LZ4_attach_dictionary(LZ4_stream_t *workingStream, const LZ4_stream_t *dictionaryStream)
{
  uint32_t v2; // ebp
  int tableType; // eax
  unsigned __int64 *v4; // rax
  uint32_t currentOffset; // ebp

  if ( !workingStream->internal_donotuse.dirty )
  {
    tableType = workingStream->internal_donotuse.tableType;
    if ( tableType == 2 )
    {
      currentOffset = workingStream->internal_donotuse.currentOffset;
      if ( currentOffset < 0x40000001 )
      {
        v4 = &workingStream->table[2048];
        if ( currentOffset )
          goto LABEL_10;
LABEL_14:
        v2 = 0;
LABEL_15:
        *(_OWORD *)&workingStream->internal_donotuse.dictionary = 0;
        workingStream->internal_donotuse.dictSize = 0;
        if ( !dictionaryStream )
          goto LABEL_16;
        goto LABEL_3;
      }
    }
    else if ( !(_WORD)tableType )
    {
      v4 = &workingStream->table[2048];
      currentOffset = workingStream->internal_donotuse.currentOffset;
      if ( currentOffset )
      {
LABEL_10:
        v2 = currentOffset + 0x10000;
        *(_DWORD *)v4 = v2;
        goto LABEL_15;
      }
      goto LABEL_14;
    }
    workingStream->internal_donotuse.tableType = 0;
    v2 = 0;
    memset(workingStream, 0, 0x4004u);
    goto LABEL_15;
  }
  v2 = 0;
  memset(workingStream, 0, sizeof(LZ4_stream_t));
  if ( !dictionaryStream )
  {
LABEL_16:
    workingStream->table[2050] = 0;
    return;
  }
LABEL_3:
  if ( !dictionaryStream->internal_donotuse.dictSize )
    goto LABEL_16;
  if ( !v2 )
    workingStream->internal_donotuse.currentOffset = 0x10000;
  workingStream->table[2050] = (unsigned __int64)dictionaryStream;
}


// Address: 0x2284a90 | Name: LZ4_compress_fast_continue
int __fastcall LZ4_compress_fast_continue(
        LZ4_stream_t *LZ4_stream,
        const char *source,
        char *dest,
        int inputSize,
        int maxOutputSize,
        int acceleration)
{
  int result; // eax
  const char *v9; // r10
  LZ4_stream_t *v10; // r11
  unsigned __int64 v11; // rdi
  const char *v12; // rcx
  unsigned int currentOffset; // r13d
  __m128i v14; // xmm0
  unsigned __int64 v15; // rax
  __m128i si128; // xmm1
  __m128i v17; // xmm2
  __m128i v18; // xmm5
  __m128i v19; // xmm6
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm7
  __m128i v23; // xmm7
  __m128i v24; // xmm5
  __m128i v25; // xmm5
  __m128i v26; // xmm5
  __m128i v27; // xmm4
  int v28; // ebx
  __int64 v29; // r15
  const char *v30; // r9
  unsigned int v31; // edx
  __int64 v32; // r9
  __int64 v33; // rdi
  const char *v34; // r15
  char *v35; // r14
  const char *v36; // rax
  char *v37; // rcx
  unsigned int v38; // r13d
  const char *v39; // rsi
  int v40; // edx
  unsigned __int64 v41; // r12
  __int64 v42; // rbx
  const char *v43; // rdi
  unsigned __int64 v44; // rsi
  __int64 v45; // rbp
  const char *v46; // rcx
  const char *v47; // rcx
  const char *v48; // rbx
  __int16 v49; // r13
  const char *v50; // r15
  unsigned int v51; // eax
  char *v52; // rdi
  const char *v53; // r8
  int v54; // eax
  int v55; // ecx
  __int64 v56; // rdx
  char *v57; // rdx
  char *v58; // rcx
  char *v59; // rax
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rbp
  __int64 v64; // rsi
  __int128 v65; // xmm1
  __m128i v66; // xmm1
  __m128i v67; // xmm1
  char *v68; // rax
  unsigned __int64 v69; // rax
  char *v70; // r14
  __int64 v71; // rsi
  __int64 v72; // rdx
  __int64 v73; // rax
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdi
  char *j; // rbp
  _QWORD *v77; // rax
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // r13
  unsigned int v80; // r13d
  const char *v81; // r15
  char *v82; // r14
  const char *v83; // rax
  const char *v84; // rbx
  const char *v85; // rcx
  unsigned __int64 v86; // rdx
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // r13
  _QWORD *v89; // r13
  const char *v90; // r13
  const char *v91; // rsi
  const char *v92; // rdx
  const char *v93; // rcx
  unsigned __int64 v94; // rcx
  unsigned int v95; // ecx
  char v96; // al
  unsigned __int16 v97; // ax
  unsigned int v98; // ebx
  __int64 v99; // rbp
  __int64 v100; // rcx
  unsigned __int64 v101; // rcx
  __int64 v102; // rax
  unsigned int v103; // r13d
  char *v104; // r9
  const char *v105; // rax
  unsigned __int64 v106; // r15
  const char *v107; // rdx
  unsigned int v108; // r13d
  char *v109; // r12
  int v110; // ecx
  unsigned int v111; // r8d
  unsigned __int64 v112; // r14
  __int64 v113; // rbp
  const char *v114; // rdi
  unsigned __int64 v115; // rsi
  __int64 v116; // rdx
  const char *v117; // rdx
  const char *v118; // r13
  unsigned int v119; // eax
  char *v120; // rbp
  unsigned __int64 v121; // rbx
  char *v122; // rdi
  int v123; // eax
  int v124; // ebp
  const char *v125; // r12
  int v126; // ecx
  unsigned __int64 v127; // rcx
  unsigned __int64 v128; // rsi
  char *v129; // rsi
  char *v130; // rcx
  char *v131; // rax
  unsigned __int64 v132; // rax
  unsigned __int64 v133; // rcx
  char *v134; // rbx
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // rbp
  __int64 v137; // rsi
  __int128 v138; // xmm1
  __m128i v139; // xmm1
  __m128i v140; // xmm1
  char *v141; // rax
  unsigned __int64 v142; // rax
  char *v143; // rbx
  __int64 v144; // rsi
  __int64 v145; // rdx
  __int64 v146; // rax
  unsigned __int64 v147; // rcx
  _QWORD *v148; // rax
  unsigned __int64 v149; // rcx
  unsigned __int64 v150; // rbx
  unsigned int v151; // ebx
  const char *v152; // rbx
  char v153; // al
  unsigned __int16 v154; // ax
  unsigned int v155; // ebp
  const char *v156; // r13
  __int64 v157; // rcx
  unsigned __int64 v158; // rcx
  __int64 v159; // r13
  char *v160; // rbx
  const char *v161; // r15
  unsigned __int64 v162; // r14
  const char *v163; // rax
  const char *v164; // rcx
  unsigned int v165; // r12d
  __int64 v166; // rbp
  int v167; // edx
  const char *v168; // rdi
  unsigned __int64 v169; // rsi
  __int64 v170; // rbx
  const char *v171; // r8
  const char *v172; // rdi
  const char *v173; // rax
  __int16 v174; // r12
  const char *v175; // rcx
  const char *v176; // r14
  unsigned int v177; // eax
  unsigned __int64 v178; // rbx
  char *v179; // rdi
  const char *v180; // rsi
  int v181; // eax
  int v182; // ecx
  unsigned __int64 v183; // rdx
  char *v184; // rdx
  char *v185; // rcx
  char *v186; // rax
  unsigned __int64 v187; // rax
  unsigned __int64 v188; // rcx
  unsigned __int64 v189; // rcx
  unsigned __int64 v190; // rbx
  __int64 v191; // rsi
  __int128 v192; // xmm1
  __m128i v193; // xmm1
  __m128i v194; // xmm1
  char *v195; // rax
  unsigned __int64 v196; // rax
  char *v197; // rbx
  __int64 v198; // rsi
  __int64 v199; // rdx
  __int64 v200; // rax
  unsigned __int64 v201; // rcx
  const char *v202; // rbp
  char *v203; // r9
  const char *v204; // rdi
  _QWORD *v205; // rax
  unsigned __int64 v206; // rcx
  unsigned __int64 v207; // r15
  unsigned int v208; // r15d
  const char *v209; // rax
  const char *v210; // r12
  const char *v211; // rcx
  unsigned __int64 v212; // rdx
  unsigned __int64 v213; // rsi
  unsigned __int64 v214; // r15
  const char *v215; // r15
  const char *v216; // r15
  const char *v217; // rsi
  const char *v218; // rdx
  const char *v219; // rcx
  unsigned __int64 v220; // rcx
  unsigned int v221; // ecx
  char v222; // al
  unsigned __int16 v223; // ax
  unsigned int v224; // ebp
  char *v225; // r12
  __int64 v226; // rcx
  const char *v227; // r14
  unsigned __int64 v228; // rcx
  __int64 v229; // rax
  unsigned int v230; // r12d
  _QWORD *v231; // r9
  __int64 v232; // rdx
  __int64 v233; // rax
  char *v234; // r12
  char *v235; // rbp
  const char *v236; // rax
  int v237; // ebx
  const char *v238; // rsi
  unsigned int v239; // r14d
  unsigned __int64 v240; // r15
  __int64 v241; // rbp
  int v242; // ecx
  const char *v243; // rdx
  unsigned __int64 v244; // rdi
  __int64 v245; // rbx
  __int64 v246; // rsi
  const char *v247; // rsi
  const char *v248; // r12
  __int16 v249; // r14
  unsigned int v250; // eax
  char *v251; // rdi
  int v252; // eax
  int v253; // ebx
  int v254; // r9d
  __int64 v255; // rdx
  char *v256; // rdx
  char *v257; // rcx
  char *v258; // rax
  unsigned __int64 v259; // rax
  unsigned __int64 v260; // rcx
  unsigned __int64 v261; // rcx
  unsigned __int64 v262; // rbp
  __int64 v263; // rsi
  __int128 v264; // xmm1
  __m128i v265; // xmm1
  __m128i v266; // xmm1
  char *v267; // rax
  unsigned __int64 v268; // rax
  char *v269; // rbx
  __int64 v270; // rsi
  __int64 v271; // rdx
  __int64 v272; // rax
  unsigned __int64 v273; // rcx
  const char *v274; // rdi
  char *v275; // r8
  const char *v276; // rbx
  const char *v277; // rsi
  _QWORD *v278; // rax
  unsigned __int64 v279; // rcx
  char *v280; // r15
  unsigned __int64 v281; // rbp
  unsigned int v282; // ebp
  const char *v283; // rax
  _QWORD *v284; // rcx
  unsigned __int64 v285; // rdx
  char *v286; // rsi
  char *v287; // r15
  unsigned __int64 v288; // rbp
  _QWORD *v289; // rbp
  char *v290; // r15
  const char *v291; // rbp
  const char *v292; // rdx
  const char *v293; // rcx
  unsigned __int64 v294; // rcx
  unsigned int v295; // ecx
  char v296; // al
  unsigned __int16 v297; // ax
  unsigned int v298; // ebx
  char *v299; // r12
  __int64 v300; // rcx
  unsigned __int64 v301; // rcx
  __int64 v302; // rax
  unsigned int v303; // r14d
  char *v304; // rbx
  const char *v305; // rbp
  unsigned __int64 v306; // r14
  const char *v307; // rax
  const char *v308; // rcx
  unsigned int v309; // r15d
  unsigned __int64 v310; // r12
  __int64 v311; // rbx
  int v312; // edx
  const char *v313; // r8
  const char *v314; // rdi
  unsigned __int64 v315; // rsi
  __int64 v316; // rbp
  const char *v317; // r8
  const char *v318; // rbx
  __int16 v319; // r15
  const char *v320; // rsi
  const char *v321; // r14
  unsigned int v322; // eax
  unsigned __int64 v323; // r9
  char *v324; // rdi
  int v325; // eax
  int v326; // ebp
  __int64 v327; // rdx
  char *v328; // rdx
  char *v329; // rcx
  char *v330; // rax
  unsigned __int64 v331; // rax
  unsigned __int64 v332; // rcx
  unsigned __int64 v333; // rcx
  unsigned __int64 v334; // rbp
  __int64 v335; // rsi
  __int128 v336; // xmm1
  __m128i v337; // xmm1
  __m128i v338; // xmm1
  char *v339; // rax
  unsigned __int64 v340; // rax
  __int64 v341; // rsi
  __int64 v342; // rdx
  __int64 v343; // rax
  unsigned __int64 v344; // rcx
  const char *v345; // rdi
  char *i; // rbp
  _QWORD *v347; // rax
  unsigned __int64 v348; // rcx
  unsigned __int64 v349; // r15
  unsigned int v350; // r15d
  const char *v351; // rax
  const char *v352; // rbx
  const char *v353; // rcx
  unsigned __int64 v354; // rdx
  unsigned __int64 v355; // rsi
  unsigned __int64 v356; // r15
  const char *v357; // r15
  const char *v358; // r15
  const char *v359; // rsi
  const char *v360; // rdx
  const char *v361; // rcx
  unsigned __int64 v362; // rcx
  unsigned int v363; // ecx
  char *v364; // r12
  char v365; // al
  unsigned __int16 v366; // ax
  unsigned int v367; // ebx
  char *v368; // r12
  __int64 v369; // rcx
  const char *v370; // r14
  unsigned __int64 v371; // rcx
  __int64 v372; // rax
  unsigned int v373; // r15d
  size_t v374; // rbx
  unsigned __int64 v375; // rdx
  char *v376; // rdi
  const char *v377; // rbp
  size_t v378; // rbx
  unsigned __int64 v379; // rdx
  char *v380; // rdi
  int v381; // ebp
  unsigned __int64 v382; // r8
  const char *v383; // rax
  unsigned __int64 v384; // r15
  const char *v385; // rcx
  unsigned int v386; // r13d
  int v387; // edx
  __int64 v388; // rbp
  const char *v389; // rdi
  unsigned __int64 v390; // rsi
  __int64 v391; // rcx
  const char *v392; // rcx
  const char *v393; // r13
  unsigned int v394; // eax
  char *v395; // rbp
  unsigned __int64 v396; // rbx
  char *v397; // rdi
  int v398; // eax
  int v399; // ebp
  const char *v400; // r12
  int v401; // ecx
  unsigned __int64 v402; // rcx
  unsigned __int64 v403; // rsi
  char *v404; // rsi
  char *v405; // rcx
  char *v406; // rax
  unsigned __int64 v407; // rax
  unsigned __int64 v408; // rcx
  char *v409; // rbx
  unsigned __int64 v410; // rcx
  unsigned __int64 v411; // rbp
  __int64 v412; // rsi
  __int128 v413; // xmm1
  __m128i v414; // xmm1
  __m128i v415; // xmm1
  char *v416; // rax
  unsigned __int64 v417; // rax
  char *v418; // rbx
  __int64 v419; // rsi
  __int64 v420; // rdx
  __int64 v421; // rax
  unsigned __int64 v422; // rcx
  _QWORD *v423; // rax
  unsigned __int64 v424; // rcx
  unsigned __int64 v425; // rbx
  unsigned int v426; // ebx
  const char *v427; // rbx
  char v428; // al
  unsigned __int16 v429; // ax
  unsigned int v430; // ebp
  const char *v431; // r13
  unsigned __int64 v432; // r14
  __int64 v433; // rcx
  unsigned __int64 v434; // rax
  __int64 v435; // r13
  void *v436; // r12
  size_t v437; // rbp
  unsigned __int64 v438; // rdx
  char *v439; // rdi
  const char *v440; // r12
  int v441; // r14d
  size_t v442; // r13
  const char *v443; // rsi
  unsigned __int64 v444; // rdx
  char *v445; // rdi
  const char *v446; // r14
  char *v447; // rbp
  void *v448; // r14
  void *v449; // rbx
  void *v450; // rbp
  unsigned __int64 v451; // r12
  size_t v452; // r14
  unsigned __int64 v453; // rdx
  char *v454; // rdi
  void *v455; // r12
  const char *v456; // [rsp+8h] [rbp-E0h]
  unsigned int v457; // [rsp+8h] [rbp-E0h]
  unsigned __int64 v458; // [rsp+8h] [rbp-E0h]
  const char *v459; // [rsp+8h] [rbp-E0h]
  char *v460; // [rsp+8h] [rbp-E0h]
  char *v461; // [rsp+8h] [rbp-E0h]
  char *v462; // [rsp+8h] [rbp-E0h]
  int v463; // [rsp+14h] [rbp-D4h]
  int v464; // [rsp+14h] [rbp-D4h]
  int v465; // [rsp+14h] [rbp-D4h]
  int v466; // [rsp+14h] [rbp-D4h]
  int v467; // [rsp+14h] [rbp-D4h]
  int v468; // [rsp+14h] [rbp-D4h]
  int v469; // [rsp+14h] [rbp-D4h]
  int v470; // [rsp+14h] [rbp-D4h]
  unsigned int v471; // [rsp+18h] [rbp-D0h]
  const char *v472; // [rsp+18h] [rbp-D0h]
  const char *v473; // [rsp+20h] [rbp-C8h]
  const char *v474; // [rsp+20h] [rbp-C8h]
  const char *v475; // [rsp+20h] [rbp-C8h]
  const char *v476; // [rsp+20h] [rbp-C8h]
  unsigned __int64 v477; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v478; // [rsp+28h] [rbp-C0h]
  unsigned int v479; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v480; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v481; // [rsp+28h] [rbp-C0h]
  char *v482; // [rsp+28h] [rbp-C0h]
  _QWORD *src; // [rsp+30h] [rbp-B8h]
  const char *srca; // [rsp+30h] [rbp-B8h]
  char *srcd; // [rsp+30h] [rbp-B8h]
  const char *srcb; // [rsp+30h] [rbp-B8h]
  const char *srcc; // [rsp+30h] [rbp-B8h]
  char *v488; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v489; // [rsp+38h] [rbp-B0h]
  int v490; // [rsp+38h] [rbp-B0h]
  const char *v491; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v492; // [rsp+40h] [rbp-A8h]
  char *v493; // [rsp+40h] [rbp-A8h]
  char *v494; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v495; // [rsp+40h] [rbp-A8h]
  const char *v496; // [rsp+40h] [rbp-A8h]
  const char *v498; // [rsp+50h] [rbp-98h]
  char *v499; // [rsp+50h] [rbp-98h]
  const char *v500; // [rsp+50h] [rbp-98h]
  unsigned __int64 v501; // [rsp+50h] [rbp-98h]
  char *v502; // [rsp+58h] [rbp-90h]
  char *v503; // [rsp+58h] [rbp-90h]
  char *v504; // [rsp+58h] [rbp-90h]
  char *v505; // [rsp+58h] [rbp-90h]
  const char *v506; // [rsp+60h] [rbp-88h]
  const char *v507; // [rsp+60h] [rbp-88h]
  const char *v508; // [rsp+60h] [rbp-88h]
  const char *v509; // [rsp+60h] [rbp-88h]
  const char *v510; // [rsp+60h] [rbp-88h]
  const char *v511; // [rsp+68h] [rbp-80h]
  const char *v512; // [rsp+68h] [rbp-80h]
  char *v513; // [rsp+68h] [rbp-80h]
  char *v514; // [rsp+68h] [rbp-80h]
  unsigned __int64 v515; // [rsp+68h] [rbp-80h]
  const char *v516; // [rsp+70h] [rbp-78h]
  LZ4_stream_t *v517; // [rsp+78h] [rbp-70h]
  char *v518; // [rsp+80h] [rbp-68h]
  unsigned __int64 v519; // [rsp+80h] [rbp-68h]
  unsigned __int64 v520; // [rsp+80h] [rbp-68h]
  char *v521; // [rsp+80h] [rbp-68h]
  const char *v522; // [rsp+88h] [rbp-60h]
  const char *v523; // [rsp+88h] [rbp-60h]
  const char *v524; // [rsp+88h] [rbp-60h]
  __int64 v525; // [rsp+90h] [rbp-58h]
  const char *v526; // [rsp+90h] [rbp-58h]
  char *v527; // [rsp+90h] [rbp-58h]
  const char *v528; // [rsp+90h] [rbp-58h]
  unsigned __int64 v529; // [rsp+98h] [rbp-50h]
  int v530; // [rsp+98h] [rbp-50h]
  const char *v531; // [rsp+98h] [rbp-50h]
  unsigned __int64 v532; // [rsp+98h] [rbp-50h]
  int v533; // [rsp+A0h] [rbp-48h]
  const char *v534; // [rsp+A0h] [rbp-48h]
  const char *v535; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v536; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v537; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v538; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v539; // [rsp+A8h] [rbp-40h]
  unsigned __int64 v540; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v541; // [rsp+B0h] [rbp-38h]

  result = 0;
  if ( LZ4_stream->internal_donotuse.dirty )
    return result;
  v9 = source;
  v10 = LZ4_stream;
  v11 = LZ4_stream->table[2049];
  LODWORD(source) = v10->internal_donotuse.dictSize;
  v12 = (const char *)(v11 + (unsigned int)source);
  currentOffset = v10->internal_donotuse.currentOffset;
  if ( inputSize + currentOffset >= 0x80000001 )
  {
    v14 = _mm_shuffle_epi32(_mm_cvtsi32_si128(currentOffset - 0x10000), 0);
    v15 = 0;
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v17 = _mm_xor_si128(v14, si128);
    do
    {
      v18 = _mm_loadu_si128((const __m128i *)((char *)v10 + 4 * v15));
      v19 = _mm_loadu_si128((const __m128i *)&v10->internal_donotuse.hashTable[v15 + 4]);
      v20 = _mm_loadu_si128((const __m128i *)&v10->internal_donotuse.hashTable[v15 + 8]);
      v21 = _mm_loadu_si128((const __m128i *)&v10->internal_donotuse.hashTable[v15 + 12]);
      v22 = _mm_cmpgt_epi32(_mm_xor_si128(v18, si128), v17);
      v23 = _mm_or_si128(_mm_andnot_si128(v22, v14), _mm_and_si128(v18, v22));
      v24 = _mm_cmpgt_epi32(_mm_xor_si128(v19, si128), v17);
      *(__m128i *)&v10->table[v15 / 2] = _mm_sub_epi32(v23, v14);
      *(__m128i *)&v10->internal_donotuse.hashTable[v15 + 4] = _mm_sub_epi32(
                                                                 _mm_or_si128(
                                                                   _mm_andnot_si128(v24, v14),
                                                                   _mm_and_si128(v19, v24)),
                                                                 v14);
      v25 = _mm_cmpgt_epi32(_mm_xor_si128(v20, si128), v17);
      v26 = _mm_or_si128(_mm_andnot_si128(v25, v14), _mm_and_si128(v20, v25));
      v27 = _mm_cmpgt_epi32(_mm_xor_si128(v21, si128), v17);
      *(__m128i *)&v10->internal_donotuse.hashTable[v15 + 8] = _mm_sub_epi32(v26, v14);
      *(__m128i *)&v10->internal_donotuse.hashTable[v15 + 12] = _mm_sub_epi32(
                                                                  _mm_or_si128(
                                                                    _mm_andnot_si128(v27, v14),
                                                                    _mm_and_si128(v21, v27)),
                                                                  v14);
      v15 += 16LL;
    }
    while ( v15 != 4096 );
    v10->internal_donotuse.currentOffset = 0x10000;
    LODWORD(source) = v10->internal_donotuse.dictSize;
    if ( (unsigned int)source >= 0x10001 )
    {
      v10->internal_donotuse.dictSize = 0x10000;
      LODWORD(source) = 0x10000;
    }
    v11 = (unsigned __int64)&v12[-(unsigned int)source];
    v10->table[2049] = v11;
    currentOffset = 0x10000;
  }
  v28 = 1;
  if ( acceleration > 0 )
    v28 = acceleration;
  if ( v12 != v9 && (unsigned int)((_DWORD)source - 1) <= 2 )
  {
    v10->internal_donotuse.dictSize = 0;
    v10->table[2049] = (unsigned __int64)v9;
    LODWORD(source) = 0;
    v11 = (unsigned __int64)v9;
    v12 = v9;
  }
  v29 = inputSize;
  v30 = &v9[inputSize];
  if ( v30 < v12 && (unsigned __int64)v30 > v11 )
  {
    v31 = 0x10000;
    if ( (unsigned int)((_DWORD)v12 - (_DWORD)v30) < 0x10000 )
      v31 = (_DWORD)v12 - (_DWORD)v30;
    source = 0;
    if ( v31 >= 4 )
      source = (const char *)v31;
    v10->internal_donotuse.dictSize = (unsigned int)source;
    v11 = v12 - source;
    v10->table[2049] = v12 - source;
  }
  v517 = v10;
  if ( v12 == v9 )
  {
    v507 = &v9[inputSize];
    v474 = &v9[-currentOffset];
    if ( (unsigned int)source <= 0xFFFF )
    {
      v457 = currentOffset - (_DWORD)source;
      if ( currentOffset > (unsigned int)source )
      {
        if ( (unsigned int)inputSize > 0x7E000000 )
          return 0;
        v104 = &dest[maxOutputSize];
        v10->internal_donotuse.dictSize = (_DWORD)source + inputSize;
        v10->internal_donotuse.currentOffset = inputSize + currentOffset;
        v10->internal_donotuse.tableType = 2;
        if ( inputSize >= 13 )
        {
          v478 = (unsigned __int64)&v9[inputSize - 11];
          v472 = &v9[-(unsigned int)source];
          *(uint32_t *)((char *)v10->internal_donotuse.hashTable
                      + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
          v105 = v9 + 1;
          v106 = (unsigned __int64)(v507 - 12);
          v107 = v9 + 2;
          v108 = currentOffset + 1;
          v109 = dest;
          v110 = v28 << 6;
          v488 = &dest[maxOutputSize];
          v111 = v457;
          v464 = v28 << 6;
LABEL_162:
          v499 = v109;
          v112 = (unsigned __int64)v9;
          v113 = *(_QWORD *)v105;
          while ( 1 )
          {
            v114 = v105;
            v105 = v107;
            v115 = (0xCF1BBCDCBB000000LL * v113) >> 52;
            v116 = v10->internal_donotuse.hashTable[v115];
            v113 = *(_QWORD *)v105;
            v10->internal_donotuse.hashTable[v115] = v108;
            if ( (unsigned int)v116 >= v111 && (int)v116 + 0xFFFF >= v108 )
            {
              v117 = &v474[v116];
              if ( *(_DWORD *)v117 == *(_DWORD *)v114 )
                break;
            }
            v108 = (_DWORD)v105 - (_DWORD)v474;
            v107 = &v105[v110++ >> 6];
            if ( (unsigned __int64)v107 > v478 )
              goto LABEL_754;
          }
          do
          {
            v9 = v114;
            v118 = v117;
            if ( v117 <= v472 )
              break;
            if ( (unsigned __int64)v114 <= v112 )
              break;
            --v114;
            --v117;
          }
          while ( *(v9 - 1) == *(v118 - 1) );
          v119 = (_DWORD)v9 - v112;
          v120 = v109;
          v121 = (unsigned int)((_DWORD)v9 - v112);
          if ( &v109[v121 + 9 + v121 / 0xFF] <= v104 )
          {
            v122 = v109 + 1;
            if ( v119 < 0xF )
            {
              *v109 = 16 * v119;
              v128 = (unsigned int)((_DWORD)v9 - v112);
            }
            else
            {
              v123 = v119 - 15;
              *v109 = -16;
              if ( v123 >= 255 )
              {
                v124 = v112 + 14 - (_DWORD)v9;
                if ( v124 <= -511 )
                  v124 = -510;
                v125 = v9;
                memset(v122, 255, (v124 + (int)v9 + 240 - (int)v112) / 0xFFu + 1);
                v111 = v457;
                v104 = v488;
                v10 = v517;
                v9 = v125;
                v126 = (_DWORD)v125 + v124 + 240;
                v120 = v499;
                v127 = (unsigned int)(v126 - v112) / 0xFFuLL;
                v122 = &v499[v127 + 2];
                LOBYTE(v123) = v127 + (_BYTE)v125 - 14 - v112;
              }
              v128 = v121;
              *v122++ = v123;
            }
            v129 = &v122[v128];
            v130 = v122 + 8;
            v131 = v122 + 8;
            if ( v129 > v122 + 8 )
              v131 = v129;
            v132 = ((unsigned __int64)(v131 - v122 - 1) >> 3) + 1;
            if ( v132 < 4 )
              goto LABEL_195;
            if ( v129 > v130 )
              v130 = v129;
            v133 = (v130 - v122 - 1) & 0xFFFFFFFFFFFFFFF8LL;
            if ( (unsigned __int64)v122 < v112 + v133 + 8 && v112 < (unsigned __int64)&v122[v133 + 8] )
              goto LABEL_195;
            v134 = v129;
            v135 = v132 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v132 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v137 = 0;
            }
            else
            {
              v136 = (((unsigned __int8)(((v132 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v132 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v137 = 0;
              do
              {
                v138 = *(_OWORD *)(v112 + 8 * v137 + 16);
                *(_OWORD *)&v122[8 * v137] = *(_OWORD *)(v112 + 8 * v137);
                *(_OWORD *)&v122[8 * v137 + 16] = v138;
                v139 = _mm_loadu_si128((const __m128i *)(v112 + 8 * v137 + 48));
                *(__m128i *)&v122[8 * v137 + 32] = _mm_loadu_si128((const __m128i *)(v112 + 8 * v137 + 32));
                *(__m128i *)&v122[8 * v137 + 48] = v139;
                v137 += 8;
                v136 += 2LL;
              }
              while ( v136 );
            }
            if ( (((unsigned __int8)(((v132 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v140 = _mm_loadu_si128((const __m128i *)(v112 + 8 * v137 + 16));
              *(__m128i *)&v122[8 * v137] = _mm_loadu_si128((const __m128i *)(v112 + 8 * v137));
              *(__m128i *)&v122[8 * v137 + 16] = v140;
            }
            v120 = v499;
            v129 = v134;
            if ( v132 != v135 )
            {
              v112 += 8 * v135;
              v122 += 8 * v135;
LABEL_195:
              v141 = v122 + 8;
              if ( v129 > v122 + 8 )
                v141 = v129;
              v142 = v141 - v122 - 1;
              if ( (((unsigned __int8)((unsigned int)v142 >> 3) + 1) & 7) != 0 )
              {
                v143 = v129;
                v144 = 0;
                v145 = 0;
                do
                {
                  *(_QWORD *)&v122[8 * v144] = *(_QWORD *)(v112 + 8 * v144);
                  v145 -= 8;
                  ++v144;
                }
                while ( (((unsigned __int8)((unsigned int)v142 >> 3) + 1) & 7) != v144 );
                v112 -= v145;
                v122 -= v145;
                v120 = v499;
                v129 = v143;
              }
              if ( v142 >= 0x38 )
              {
                v146 = 0;
                do
                {
                  *(_QWORD *)&v122[v146] = *(_QWORD *)(v112 + v146);
                  *(_QWORD *)&v122[v146 + 8] = *(_QWORD *)(v112 + v146 + 8);
                  *(_QWORD *)&v122[v146 + 16] = *(_QWORD *)(v112 + v146 + 16);
                  *(_QWORD *)&v122[v146 + 24] = *(_QWORD *)(v112 + v146 + 24);
                  *(_QWORD *)&v122[v146 + 32] = *(_QWORD *)(v112 + v146 + 32);
                  *(_QWORD *)&v122[v146 + 40] = *(_QWORD *)(v112 + v146 + 40);
                  *(_QWORD *)&v122[v146 + 48] = *(_QWORD *)(v112 + v146 + 48);
                  *(_QWORD *)&v122[v146 + 56] = *(_QWORD *)(v112 + v146 + 56);
                  v147 = (unsigned __int64)&v122[v146 + 64];
                  v146 += 64;
                }
                while ( v147 < (unsigned __int64)v129 );
              }
            }
            while ( 1 )
            {
              *(_WORD *)v129 = (_WORD)v9 - (_WORD)v118;
              v148 = v9 + 4;
              v149 = (unsigned __int64)(v118 + 4);
              if ( v106 <= (unsigned __int64)(v9 + 4) )
                break;
              if ( *(_QWORD *)v149 != *v148 )
              {
                _BitScanForward64(&v150, *(_QWORD *)v149 ^ *v148);
                v151 = (unsigned int)v150 >> 3;
                goto LABEL_223;
              }
              v152 = v9 + 12;
              v149 = (unsigned __int64)(v118 + 12);
              if ( (unsigned __int64)(v9 + 12) >= v106 )
                goto LABEL_212;
              while ( *(_QWORD *)v149 == *(_QWORD *)v152 )
              {
                v152 += 8;
                v149 += 8LL;
                if ( (unsigned __int64)v152 >= v106 )
                  goto LABEL_212;
              }
              _BitScanForward64(&v149, *(_QWORD *)v149 ^ *(_QWORD *)v152);
              v151 = (_DWORD)v152 + (v149 >> 3) - (_DWORD)v148;
LABEL_223:
              if ( &v129[(v151 + 240) / 0xFFuLL + 8] > v104 )
                return 0;
              v109 = v129 + 2;
              v9 += v151 + 4;
              v153 = *v120;
              if ( v151 < 0xF )
              {
                *v120 = v151 + v153;
                if ( (unsigned __int64)v9 >= v478 )
                  goto LABEL_638;
              }
              else
              {
                *v120 = v153 + 15;
                v154 = v151 - 15;
                *(_DWORD *)v109 = -1;
                if ( v151 - 15 >= 0x3FC )
                {
                  v155 = (v151 - 1035) / 0x3FC;
                  v156 = v9;
                  memset(v129 + 6, 255, 4 * v155 + 4);
                  v111 = v457;
                  v104 = v488;
                  v10 = v517;
                  v9 = v156;
                  v109 = &v129[4 * v155 + 6];
                  v154 = v151 - 1020 * v155 - 1035;
                }
                v157 = v154 / 0xFFu;
                v109[v157] = v154 + v154 / 0xFFu;
                v109 += v157 + 1;
                if ( (unsigned __int64)v9 >= v478 )
                  goto LABEL_638;
              }
              v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v9 - 2)) >> 52] = (_DWORD)v9 - 2 - (_DWORD)v474;
              v158 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 52;
              v159 = v10->internal_donotuse.hashTable[v158];
              v10->internal_donotuse.hashTable[v158] = (_DWORD)v9 - (_DWORD)v474;
              if ( (unsigned int)v159 < v111
                || (int)v159 + 0xFFFF < (unsigned int)((_DWORD)v9 - (_DWORD)v474)
                || (v118 = &v474[v159], *(_DWORD *)v118 != *(_DWORD *)v9) )
              {
                v105 = v9 + 1;
                v108 = (_DWORD)v9 + 1 - (_DWORD)v474;
                v107 = v9 + 2;
                v110 = v464;
                if ( (unsigned __int64)(v9 + 2) > v478 )
                  goto LABEL_638;
                goto LABEL_162;
              }
              v129 = v109 + 1;
              *v109 = 0;
              v120 = v109;
            }
            v152 = v9 + 4;
LABEL_212:
            if ( v152 < v507 - 8 && *(_DWORD *)v149 == *(_DWORD *)v152 )
            {
              v152 += 4;
              v149 += 4LL;
            }
            if ( v152 < v507 - 6 && *(_WORD *)v149 == *(_WORD *)v152 )
            {
              v152 += 2;
              v149 += 2LL;
            }
            if ( v152 < v507 - 5 && *(_BYTE *)v149 == *v152 )
              LODWORD(v152) = (_DWORD)v152 + 1;
            v151 = (_DWORD)v152 - (_DWORD)v148;
            goto LABEL_223;
          }
          return 0;
        }
LABEL_637:
        v109 = dest;
        goto LABEL_638;
      }
    }
    if ( (unsigned int)inputSize > 0x7E000000 )
      return 0;
    v104 = &dest[maxOutputSize];
    v10->internal_donotuse.dictSize = (_DWORD)source + inputSize;
    v10->internal_donotuse.currentOffset = inputSize + currentOffset;
    v10->internal_donotuse.tableType = 2;
    if ( inputSize < 13 )
      goto LABEL_637;
    v382 = (unsigned __int64)&v9[inputSize - 11];
    v491 = &v9[-(unsigned int)source];
    *(uint32_t *)((char *)v10->internal_donotuse.hashTable
                + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
    v383 = v9 + 1;
    v384 = (unsigned __int64)(v507 - 12);
    v385 = v9 + 2;
    v386 = currentOffset + 1;
    v109 = dest;
    v387 = v28 << 6;
    v462 = &dest[maxOutputSize];
    v470 = v28 << 6;
LABEL_650:
    v482 = v109;
    v112 = (unsigned __int64)v9;
    v388 = *(_QWORD *)v383;
    while ( 1 )
    {
      v389 = v385;
      v390 = (0xCF1BBCDCBB000000LL * v388) >> 52;
      v391 = v10->internal_donotuse.hashTable[v390];
      v388 = *(_QWORD *)v389;
      v10->internal_donotuse.hashTable[v390] = v386;
      if ( (int)v391 + 0xFFFF >= v386 )
      {
        v392 = &v474[v391];
        if ( *(_DWORD *)v392 == *(_DWORD *)v383 )
          break;
      }
      v386 = (_DWORD)v389 - (_DWORD)v474;
      v385 = &v389[v387++ >> 6];
      v383 = v389;
      if ( (unsigned __int64)v385 > v382 )
      {
LABEL_754:
        v9 = (const char *)v112;
        goto LABEL_638;
      }
    }
    do
    {
      v9 = v383;
      v393 = v392;
      if ( v392 <= v491 )
        break;
      if ( (unsigned __int64)v383 <= v112 )
        break;
      --v383;
      --v392;
    }
    while ( *(v9 - 1) == *(v393 - 1) );
    v394 = (_DWORD)v9 - v112;
    v395 = v109;
    v396 = (unsigned int)((_DWORD)v9 - v112);
    if ( &v109[v396 + 9 + v396 / 0xFF] > v104 )
      return 0;
    v397 = v109 + 1;
    if ( v394 < 0xF )
    {
      *v109 = 16 * v394;
      v403 = (unsigned int)((_DWORD)v9 - v112);
    }
    else
    {
      v398 = v394 - 15;
      *v109 = -16;
      if ( v398 >= 255 )
      {
        v399 = v112 + 14 - (_DWORD)v9;
        if ( v399 <= -511 )
          v399 = -510;
        v400 = v9;
        v501 = v382;
        memset(v397, 255, (v399 + (int)v9 + 240 - (int)v112) / 0xFFu + 1);
        v382 = v501;
        v104 = v462;
        v10 = v517;
        v9 = v400;
        v401 = (_DWORD)v400 + v399 + 240;
        v395 = v482;
        v402 = (unsigned int)(v401 - v112) / 0xFFuLL;
        v397 = &v482[v402 + 2];
        LOBYTE(v398) = v402 + (_BYTE)v400 - 14 - v112;
      }
      v403 = v396;
      *v397++ = v398;
    }
    v404 = &v397[v403];
    v405 = v397 + 8;
    v406 = v397 + 8;
    if ( v404 > v397 + 8 )
      v406 = v404;
    v407 = ((unsigned __int64)(v406 - v397 - 1) >> 3) + 1;
    if ( v407 < 4 )
      goto LABEL_682;
    if ( v404 > v405 )
      v405 = v404;
    v408 = (v405 - v397 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( (unsigned __int64)v397 < v112 + v408 + 8 && v112 < (unsigned __int64)&v397[v408 + 8] )
    {
LABEL_682:
      v416 = v397 + 8;
      if ( v404 > v397 + 8 )
        v416 = v404;
      v417 = v416 - v397 - 1;
      if ( (((unsigned __int8)((unsigned int)v417 >> 3) + 1) & 7) != 0 )
      {
        v418 = v404;
        v419 = 0;
        v420 = 0;
        do
        {
          *(_QWORD *)&v397[8 * v419] = *(_QWORD *)(v112 + 8 * v419);
          v420 -= 8;
          ++v419;
        }
        while ( (((unsigned __int8)((unsigned int)v417 >> 3) + 1) & 7) != v419 );
        v112 -= v420;
        v397 -= v420;
        v395 = v482;
        v404 = v418;
      }
      if ( v417 >= 0x38 )
      {
        v421 = 0;
        do
        {
          *(_QWORD *)&v397[v421] = *(_QWORD *)(v112 + v421);
          *(_QWORD *)&v397[v421 + 8] = *(_QWORD *)(v112 + v421 + 8);
          *(_QWORD *)&v397[v421 + 16] = *(_QWORD *)(v112 + v421 + 16);
          *(_QWORD *)&v397[v421 + 24] = *(_QWORD *)(v112 + v421 + 24);
          *(_QWORD *)&v397[v421 + 32] = *(_QWORD *)(v112 + v421 + 32);
          *(_QWORD *)&v397[v421 + 40] = *(_QWORD *)(v112 + v421 + 40);
          *(_QWORD *)&v397[v421 + 48] = *(_QWORD *)(v112 + v421 + 48);
          *(_QWORD *)&v397[v421 + 56] = *(_QWORD *)(v112 + v421 + 56);
          v422 = (unsigned __int64)&v397[v421 + 64];
          v421 += 64;
        }
        while ( v422 < (unsigned __int64)v404 );
      }
      goto LABEL_693;
    }
    v409 = v404;
    v410 = v407 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v407 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v412 = 0;
    }
    else
    {
      v411 = (((unsigned __int8)(((v407 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v407 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v412 = 0;
      do
      {
        v413 = *(_OWORD *)(v112 + 8 * v412 + 16);
        *(_OWORD *)&v397[8 * v412] = *(_OWORD *)(v112 + 8 * v412);
        *(_OWORD *)&v397[8 * v412 + 16] = v413;
        v414 = _mm_loadu_si128((const __m128i *)(v112 + 8 * v412 + 48));
        *(__m128i *)&v397[8 * v412 + 32] = _mm_loadu_si128((const __m128i *)(v112 + 8 * v412 + 32));
        *(__m128i *)&v397[8 * v412 + 48] = v414;
        v412 += 8;
        v411 += 2LL;
      }
      while ( v411 );
    }
    if ( (((unsigned __int8)(((v407 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
    {
      v415 = _mm_loadu_si128((const __m128i *)(v112 + 8 * v412 + 16));
      *(__m128i *)&v397[8 * v412] = _mm_loadu_si128((const __m128i *)(v112 + 8 * v412));
      *(__m128i *)&v397[8 * v412 + 16] = v415;
    }
    v395 = v482;
    v404 = v409;
    if ( v407 != v410 )
    {
      v112 += 8 * v410;
      v397 += 8 * v410;
      goto LABEL_682;
    }
LABEL_693:
    while ( 1 )
    {
      *(_WORD *)v404 = (_WORD)v9 - (_WORD)v393;
      v423 = v9 + 4;
      v424 = (unsigned __int64)(v393 + 4);
      if ( v384 <= (unsigned __int64)(v9 + 4) )
        break;
      if ( *(_QWORD *)v424 != *v423 )
      {
        _BitScanForward64(&v425, *(_QWORD *)v424 ^ *v423);
        v426 = (unsigned int)v425 >> 3;
        goto LABEL_710;
      }
      v427 = v9 + 12;
      v424 = (unsigned __int64)(v393 + 12);
      if ( (unsigned __int64)(v9 + 12) >= v384 )
        goto LABEL_699;
      while ( *(_QWORD *)v424 == *(_QWORD *)v427 )
      {
        v427 += 8;
        v424 += 8LL;
        if ( (unsigned __int64)v427 >= v384 )
          goto LABEL_699;
      }
      _BitScanForward64(&v424, *(_QWORD *)v424 ^ *(_QWORD *)v427);
      v426 = (_DWORD)v427 + (v424 >> 3) - (_DWORD)v423;
LABEL_710:
      if ( &v404[(v426 + 240) / 0xFFuLL + 8] > v104 )
        return 0;
      v109 = v404 + 2;
      v9 += v426 + 4;
      v428 = *v395;
      if ( v426 < 0xF )
      {
        *v395 = v426 + v428;
        if ( (unsigned __int64)v9 >= v382 )
          goto LABEL_638;
      }
      else
      {
        *v395 = v428 + 15;
        v429 = v426 - 15;
        *(_DWORD *)v109 = -1;
        if ( v426 - 15 >= 0x3FC )
        {
          v430 = (v426 - 1035) / 0x3FC;
          v431 = v9;
          v432 = v382;
          memset(v404 + 6, 255, 4 * v430 + 4);
          v382 = v432;
          v104 = v462;
          v10 = v517;
          v9 = v431;
          v109 = &v404[4 * v430 + 6];
          v429 = v426 - 1020 * v430 - 1035;
        }
        v433 = v429 / 0xFFu;
        v109[v433] = v429 + v429 / 0xFFu;
        v109 += v433 + 1;
        if ( (unsigned __int64)v9 >= v382 )
          goto LABEL_638;
      }
      v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v9 - 2)) >> 52] = (_DWORD)v9
                                                                                           - 2
                                                                                           - (_DWORD)v474;
      v434 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 52;
      v435 = v10->internal_donotuse.hashTable[v434];
      v10->internal_donotuse.hashTable[v434] = (_DWORD)v9 - (_DWORD)v474;
      if ( (int)v435 + 0xFFFF < (unsigned int)((_DWORD)v9 - (_DWORD)v474)
        || (v393 = &v474[v435], *(_DWORD *)v393 != *(_DWORD *)v9) )
      {
        v383 = v9 + 1;
        v386 = (_DWORD)v9 + 1 - (_DWORD)v474;
        v385 = v9 + 2;
        v387 = v470;
        if ( (unsigned __int64)(v9 + 2) > v382 )
        {
LABEL_638:
          v374 = v507 - v9;
          result = 0;
          if ( &v109[v507 - v9 + 1 + (v507 - v9 + 240) / 0xFFuLL] <= v104 )
          {
            if ( v374 < 0xF )
            {
              *v109 = 16 * v374;
            }
            else
            {
              LOBYTE(v375) = v374 - 15;
              *v109 = -16;
              v376 = v109 + 1;
              if ( v374 - 15 >= 0xFF )
              {
                v377 = v9;
                memset(v376, 255, (v374 - 270) / 0xFF + 1);
                v9 = v377;
                v376 = &v109[(v507 - 270 - v377) / 0xFFuLL + 2];
                v375 = (v507 - 270 - v377) % 0xFFuLL;
              }
              *v376 = v375;
              v109 = v376;
            }
            v436 = v109 + 1;
            memcpy(v436, v9, v374);
            return v374 + (_DWORD)v436 - (_DWORD)dest;
          }
          return result;
        }
        goto LABEL_650;
      }
      v404 = v109 + 1;
      *v109 = 0;
      v395 = v109;
    }
    v427 = v9 + 4;
LABEL_699:
    if ( v427 < v507 - 8 && *(_DWORD *)v424 == *(_DWORD *)v427 )
    {
      v427 += 4;
      v424 += 4LL;
    }
    if ( v427 < v507 - 6 && *(_WORD *)v424 == *(_WORD *)v427 )
    {
      v427 += 2;
      v424 += 2LL;
    }
    if ( v427 < v507 - 5 && *(_BYTE *)v424 == *v427 )
      LODWORD(v427) = (_DWORD)v427 + 1;
    v426 = (_DWORD)v427 - (_DWORD)v423;
    goto LABEL_710;
  }
  src = (_QWORD *)v10->table[2050];
  v516 = v9;
  v471 = inputSize;
  if ( !src )
  {
    v475 = &v9[-currentOffset];
    v489 = v11;
    if ( (unsigned int)source <= 0xFFFF )
    {
      v479 = currentOffset - (_DWORD)source;
      if ( currentOffset > (unsigned int)source )
      {
        result = 0;
        if ( (unsigned int)inputSize > 0x7E000000 )
          goto LABEL_752;
        v465 = v28;
        v160 = dest;
        v503 = &dest[maxOutputSize];
        v10->internal_donotuse.dictSize = (_DWORD)source + inputSize;
        v10->internal_donotuse.currentOffset = inputSize + currentOffset;
        v10->internal_donotuse.tableType = 2;
        v161 = v9;
        if ( inputSize < 13 )
        {
LABEL_726:
          v437 = v30 - v161;
          result = 0;
          if ( &v160[v30 - v161 + 1 + (v30 - v161 + 240) / 0xFFuLL] > v503 )
            goto LABEL_752;
          if ( v437 < 0xF )
          {
            *v160 = 16 * v437;
            v441 = (int)dest;
          }
          else
          {
            LOBYTE(v438) = v437 - 15;
            *v160 = -16;
            v439 = v160 + 1;
            if ( v437 - 15 >= 0xFF )
            {
              v440 = v30;
              memset(v439, 255, (v437 - 270) / 0xFF + 1);
              v439 = &v160[(v440 - 270 - v161) / 0xFFuLL + 2];
              v438 = (v440 - 270 - v161) % 0xFFuLL;
            }
            v441 = (int)dest;
            *v439 = v438;
            v160 = v439;
          }
          v449 = v160 + 1;
          memcpy(v449, v161, v437);
          result = v437 + (_DWORD)v449 - v441;
          goto LABEL_750;
        }
        v458 = (unsigned __int64)&v9[inputSize - 11];
        v519 = v11 + (unsigned int)source;
        v162 = v519 - currentOffset;
        *(uint32_t *)((char *)v10->internal_donotuse.hashTable
                    + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
        v163 = v9 + 1;
        v466 = v465 << 6;
        srcb = v30 - 12;
        v538 = (unsigned __int64)(v30 - 8);
        v512 = v30 - 5;
        v540 = (unsigned __int64)(v30 - 6);
        v534 = v9 + 8;
        v164 = v9 + 2;
        v165 = currentOffset + 1;
        v161 = v9;
        v160 = dest;
        v508 = &v9[inputSize];
LABEL_242:
        v493 = v160;
        v166 = *(_QWORD *)v163;
        v167 = v466;
        v168 = v475;
        while ( 1 )
        {
          v169 = (0xCF1BBCDCBB000000LL * v166) >> 52;
          v170 = v10->internal_donotuse.hashTable[v169];
          if ( (unsigned int)v170 < currentOffset )
            v168 = (const char *)v162;
          v171 = v163;
          v163 = v164;
          v166 = *(_QWORD *)v164;
          v10->internal_donotuse.hashTable[v169] = v165;
          if ( (unsigned int)v170 >= v479 && (int)v170 + 0xFFFF >= v165 )
          {
            v172 = &v168[v170];
            if ( *(_DWORD *)v172 == *(_DWORD *)v171 )
              break;
          }
          v168 = v475;
          v165 = (_DWORD)v164 - (_DWORD)v475;
          v164 += v167++ >> 6;
          if ( (unsigned __int64)v164 > v458 )
          {
            v160 = v493;
            inputSize = v471;
            goto LABEL_726;
          }
        }
        v173 = v9;
        if ( (unsigned int)v170 < currentOffset )
          v173 = (const char *)v489;
        v526 = v173;
        v174 = v165 - v170;
        do
        {
          v175 = v171;
          v176 = v172;
          if ( v172 <= v173 )
            break;
          if ( v171 <= v161 )
            break;
          --v171;
          --v172;
        }
        while ( *(v175 - 1) == *(v176 - 1) );
        v522 = v175;
        v177 = (_DWORD)v175 - (_DWORD)v161;
        v178 = (unsigned int)((_DWORD)v175 - (_DWORD)v161);
        if ( &v493[v178 + 9 + v178 / 0xFF] > v503 )
        {
LABEL_755:
          result = 0;
          goto LABEL_751;
        }
        v179 = v493 + 1;
        inputSize = v471;
        v180 = v175;
        if ( v177 < 0xF )
        {
          *v493 = 16 * v177;
          v183 = (unsigned int)((_DWORD)v175 - (_DWORD)v161);
        }
        else
        {
          v181 = v177 - 15;
          *v493 = -16;
          if ( v181 >= 255 )
          {
            v182 = (_DWORD)v161 + 14 - (_DWORD)v175;
            if ( v182 <= -511 )
              v182 = -510;
            v530 = v182;
            memset(v179, 255, (v182 + (int)v522 + 240 - (int)v161) / 0xFFu + 1);
            v180 = v522;
            inputSize = v471;
            v10 = v517;
            v9 = v516;
            v179 = &v493[(unsigned int)(v530 + (_DWORD)v522 + 240 - (_DWORD)v161) / 0xFFuLL + 2];
            LOBYTE(v181) = (v530 + (int)v522 + 240 - (int)v161) / 0xFFu + (_BYTE)v522 - 14 - (_BYTE)v161;
          }
          v183 = v178;
          *v179++ = v181;
        }
        v184 = &v179[v183];
        v185 = v179 + 8;
        v186 = v179 + 8;
        if ( v184 > v179 + 8 )
          v186 = v184;
        v187 = ((unsigned __int64)(v186 - v179 - 1) >> 3) + 1;
        if ( v187 >= 4 )
        {
          if ( v184 > v185 )
            v185 = v184;
          v188 = (v185 - v179 - 1) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v179 >= &v161[v188 + 8] || v161 >= &v179[v188 + 8] )
          {
            v189 = v187 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v187 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v191 = 0;
            }
            else
            {
              v190 = (((unsigned __int8)(((v187 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v187 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v191 = 0;
              do
              {
                v192 = *(_OWORD *)&v161[8 * v191 + 16];
                *(_OWORD *)&v179[8 * v191] = *(_OWORD *)&v161[8 * v191];
                *(_OWORD *)&v179[8 * v191 + 16] = v192;
                v193 = _mm_loadu_si128((const __m128i *)&v161[8 * v191 + 48]);
                *(__m128i *)&v179[8 * v191 + 32] = _mm_loadu_si128((const __m128i *)&v161[8 * v191 + 32]);
                *(__m128i *)&v179[8 * v191 + 48] = v193;
                v191 += 8;
                v190 += 2LL;
              }
              while ( v190 );
            }
            if ( (((unsigned __int8)(((v187 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v194 = _mm_loadu_si128((const __m128i *)&v161[8 * v191 + 16]);
              *(__m128i *)&v179[8 * v191] = _mm_loadu_si128((const __m128i *)&v161[8 * v191]);
              *(__m128i *)&v179[8 * v191 + 16] = v194;
            }
            v180 = v522;
            if ( v187 == v189 )
              goto LABEL_289;
            v161 += 8 * v189;
            v179 += 8 * v189;
          }
        }
        v195 = v179 + 8;
        if ( v184 > v179 + 8 )
          v195 = v184;
        v196 = v195 - v179 - 1;
        if ( (((unsigned __int8)((unsigned int)v196 >> 3) + 1) & 7) != 0 )
        {
          v197 = v184;
          v198 = 0;
          v199 = 0;
          do
          {
            *(_QWORD *)&v179[8 * v198] = *(_QWORD *)&v161[8 * v198];
            v199 -= 8;
            ++v198;
          }
          while ( (((unsigned __int8)((unsigned int)v196 >> 3) + 1) & 7) != v198 );
          v161 -= v199;
          v179 -= v199;
          v180 = v522;
          v184 = v197;
        }
        if ( v196 >= 0x38 )
        {
          v200 = 0;
          do
          {
            *(_QWORD *)&v179[v200] = *(_QWORD *)&v161[v200];
            *(_QWORD *)&v179[v200 + 8] = *(_QWORD *)&v161[v200 + 8];
            *(_QWORD *)&v179[v200 + 16] = *(_QWORD *)&v161[v200 + 16];
            *(_QWORD *)&v179[v200 + 24] = *(_QWORD *)&v161[v200 + 24];
            *(_QWORD *)&v179[v200 + 32] = *(_QWORD *)&v161[v200 + 32];
            *(_QWORD *)&v179[v200 + 40] = *(_QWORD *)&v161[v200 + 40];
            *(_QWORD *)&v179[v200 + 48] = *(_QWORD *)&v161[v200 + 48];
            *(_QWORD *)&v179[v200 + 56] = *(_QWORD *)&v161[v200 + 56];
            v201 = (unsigned __int64)&v179[v200 + 64];
            v200 += 64;
          }
          while ( v201 < (unsigned __int64)v184 );
        }
LABEL_289:
        v202 = (const char *)v489;
        v203 = v493;
        v204 = v526;
        while ( 1 )
        {
          *(_WORD *)v184 = v174;
          if ( v204 != v202 )
          {
            v205 = v180 + 4;
            v206 = (unsigned __int64)(v176 + 4);
            if ( srcb <= v180 + 4 )
            {
              v215 = v180 + 4;
            }
            else
            {
              if ( *(_QWORD *)v206 != *v205 )
              {
                _BitScanForward64(&v207, *(_QWORD *)v206 ^ *v205);
                v208 = (unsigned int)v207 >> 3;
LABEL_314:
                v180 += v208 + 4;
                goto LABEL_342;
              }
              v215 = v180 + 12;
              v206 = (unsigned __int64)(v176 + 12);
              if ( v180 + 12 < srcb )
              {
                while ( *(_QWORD *)v206 == *(_QWORD *)v215 )
                {
                  v215 += 8;
                  v206 += 8LL;
                  if ( v215 >= srcb )
                    goto LABEL_303;
                }
                _BitScanForward64(&v206, *(_QWORD *)v206 ^ *(_QWORD *)v215);
                v208 = (_DWORD)v215 + (v206 >> 3) - (_DWORD)v205;
                goto LABEL_314;
              }
            }
LABEL_303:
            if ( (unsigned __int64)v215 < v538 && *(_DWORD *)v206 == *(_DWORD *)v215 )
            {
              v215 += 4;
              v206 += 4LL;
            }
            if ( (unsigned __int64)v215 < v540 && *(_WORD *)v206 == *(_WORD *)v215 )
            {
              v215 += 2;
              v206 += 2LL;
            }
            if ( v215 < v512 && *(_BYTE *)v206 == *v215 )
              LODWORD(v215) = (_DWORD)v215 + 1;
            v208 = (_DWORD)v215 - (_DWORD)v205;
            goto LABEL_314;
          }
          v494 = v184;
          v209 = &v180[v519 - (_QWORD)v176];
          if ( v209 > v512 )
            v209 = v512;
          v210 = v180;
          v211 = v180 + 4;
          v212 = (unsigned __int64)(v176 + 4);
          v213 = (unsigned __int64)(v209 - 7);
          if ( v209 - 7 <= v211 )
          {
            v216 = v211;
          }
          else
          {
            if ( *(_QWORD *)v212 != *(_QWORD *)v211 )
            {
              _BitScanForward64(&v214, *(_QWORD *)v212 ^ *(_QWORD *)v211);
              v208 = (unsigned int)v214 >> 3;
LABEL_329:
              v217 = v210;
              v184 = v494;
              goto LABEL_330;
            }
            v216 = v210 + 12;
            v212 = (unsigned __int64)(v176 + 12);
            if ( (unsigned __int64)(v210 + 12) < v213 )
            {
              while ( *(_QWORD *)v212 == *(_QWORD *)v216 )
              {
                v216 += 8;
                v212 += 8LL;
                if ( (unsigned __int64)v216 >= v213 )
                  goto LABEL_318;
              }
              _BitScanForward64(&v212, *(_QWORD *)v212 ^ *(_QWORD *)v216);
              v208 = (_DWORD)v216 + (v212 >> 3) - (_DWORD)v211;
              goto LABEL_329;
            }
          }
LABEL_318:
          if ( v216 < v209 - 3 && *(_DWORD *)v212 == *(_DWORD *)v216 )
          {
            v216 += 4;
            v212 += 4LL;
          }
          if ( v216 < v209 - 1 && *(_WORD *)v212 == *(_WORD *)v216 )
          {
            v216 += 2;
            v212 += 2LL;
          }
          if ( v216 < v209 && *(_BYTE *)v212 == *v216 )
            LODWORD(v216) = (_DWORD)v216 + 1;
          v217 = v210;
          v184 = v494;
          v208 = (_DWORD)v216 - (_DWORD)v211;
LABEL_330:
          v180 = &v217[v208 + 4];
          if ( v180 != v209 )
            goto LABEL_342;
          v218 = v9;
          v219 = v209;
          if ( srcb <= v209 )
          {
            while ( 1 )
            {
              if ( v219 >= srcb )
                goto LABEL_357;
LABEL_338:
              if ( *(_QWORD *)v218 != *(_QWORD *)v219 )
                break;
              v219 += 8;
              v218 += 8;
            }
            _BitScanForward64((unsigned __int64 *)&v218, *(_QWORD *)v218 ^ *(_QWORD *)v219);
            v221 = (_DWORD)v219 + ((unsigned __int64)v218 >> 3) - (_DWORD)v209;
          }
          else
          {
            if ( *(_QWORD *)v9 == *(_QWORD *)v209 )
            {
              v219 = v209 + 8;
              v218 = v534;
              if ( v209 + 8 < srcb )
                goto LABEL_338;
LABEL_357:
              if ( (unsigned __int64)v219 < v538 && *(_DWORD *)v218 == *(_DWORD *)v219 )
              {
                v219 += 4;
                v218 += 4;
              }
              if ( (unsigned __int64)v219 < v540 && *(_WORD *)v218 == *(_WORD *)v219 )
              {
                v219 += 2;
                v218 += 2;
              }
              if ( v219 < v512 && *v218 == *v219 )
                LODWORD(v219) = (_DWORD)v219 + 1;
              v184 = v494;
              v221 = (_DWORD)v219 - (_DWORD)v209;
              goto LABEL_341;
            }
            _BitScanForward64(&v220, *(_QWORD *)v9 ^ *(_QWORD *)v209);
            v221 = (unsigned int)v220 >> 3;
          }
          v184 = v494;
LABEL_341:
          v208 += v221;
          v180 = &v209[v221];
LABEL_342:
          if ( &v184[(v208 + 240) / 0xFFuLL + 8] > v503 )
            goto LABEL_756;
          v160 = v184 + 2;
          v222 = *v203;
          if ( v208 < 0xF )
          {
            *v203 = v208 + v222;
          }
          else
          {
            *v203 = v222 + 15;
            v223 = v208 - 15;
            *(_DWORD *)v160 = -1;
            if ( v208 - 15 >= 0x3FC )
            {
              v224 = (v208 - 1035) / 0x3FC;
              v225 = v184;
              memset(v184 + 6, 255, 4 * v224 + 4);
              inputSize = v471;
              v10 = v517;
              v9 = v516;
              v160 = &v225[4 * v224 + 6];
              v223 = v208 - 1020 * v224 - 1035;
            }
            v226 = v223 / 0xFFu;
            v160[v226] = v223 + v223 / 0xFFu;
            v160 += v226 + 1;
          }
          v202 = (const char *)v489;
          if ( (unsigned __int64)v180 >= v458 )
          {
            v30 = v508;
            v161 = v180;
            goto LABEL_726;
          }
          v227 = v475;
          v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v180 - 2)) >> 52] = (_DWORD)v180
                                                                                                 - 2
                                                                                                 - (_DWORD)v475;
          v228 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v180) >> 52;
          v229 = v10->internal_donotuse.hashTable[v228];
          v230 = (_DWORD)v180 - (_DWORD)v475;
          if ( (unsigned int)v229 < currentOffset )
            v227 = (const char *)(v519 - currentOffset);
          v204 = v9;
          if ( (unsigned int)v229 < currentOffset )
            v204 = (const char *)v489;
          v10->internal_donotuse.hashTable[v228] = v230;
          if ( (unsigned int)v229 < v479
            || (int)v229 + 0xFFFF < v230
            || (v176 = &v227[v229], *(_DWORD *)v176 != *(_DWORD *)v180) )
          {
            v163 = v180 + 1;
            v165 = (_DWORD)v180 + 1 - (_DWORD)v475;
            v164 = v180 + 2;
            v30 = v508;
            v162 = v519 - currentOffset;
            v161 = v180;
            if ( (unsigned __int64)(v180 + 2) > v458 )
              goto LABEL_726;
            goto LABEL_242;
          }
          v184 = v160 + 1;
          *v160 = 0;
          v174 = v230 - v229;
          v203 = v160;
        }
      }
    }
    result = 0;
    if ( (unsigned int)inputSize > 0x7E000000 )
      goto LABEL_752;
    v468 = v28;
    v304 = dest;
    v505 = &dest[maxOutputSize];
    v10->internal_donotuse.dictSize = (_DWORD)source + inputSize;
    v10->internal_donotuse.currentOffset = inputSize + currentOffset;
    v10->internal_donotuse.tableType = 2;
    v305 = v9;
    if ( inputSize < 13 )
    {
LABEL_732:
      v442 = v30 - v305;
      result = 0;
      if ( &v304[v30 - v305 + 1 + (v30 - v305 + 240) / 0xFFuLL] > v505 )
        goto LABEL_752;
      v443 = v305;
      if ( v442 < 0xF )
      {
        v447 = v304;
        *v304 = 16 * v442;
      }
      else
      {
        LOBYTE(v444) = v442 - 15;
        *v304 = -16;
        v445 = v304 + 1;
        if ( v442 - 15 >= 0xFF )
        {
          v446 = v30;
          memset(v445, 255, (v442 - 270) / 0xFF + 1);
          v445 = &v304[(v446 - 270 - v305) / 0xFFuLL + 2];
          v444 = (v446 - 270 - v305) % 0xFFuLL;
        }
        *v445 = v444;
        v447 = v445;
      }
      v450 = v447 + 1;
      memcpy(v450, v443, v442);
      result = v442 + (_DWORD)v450 - (_DWORD)dest;
      goto LABEL_750;
    }
    v481 = (unsigned __int64)&v9[inputSize - 11];
    v515 = v11 + (unsigned int)source;
    v306 = v515 - currentOffset;
    *(uint32_t *)((char *)v10->internal_donotuse.hashTable
                + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
    v307 = v9 + 1;
    v469 = v468 << 6;
    srcc = v30 - 12;
    v536 = (unsigned __int64)(v30 - 8);
    v496 = v30 - 5;
    v532 = (unsigned __int64)(v30 - 6);
    v528 = v9 + 8;
    v308 = v9 + 2;
    v309 = currentOffset + 1;
    v305 = v9;
    v304 = dest;
    v510 = &v9[inputSize];
LABEL_508:
    v521 = v304;
    v310 = (unsigned __int64)v305;
    v311 = *(_QWORD *)v307;
    v312 = v469;
    v313 = v475;
    while ( 1 )
    {
      v314 = v308;
      v315 = (0xCF1BBCDCBB000000LL * v311) >> 52;
      v316 = v10->internal_donotuse.hashTable[v315];
      if ( (unsigned int)v316 < currentOffset )
        v313 = (const char *)v306;
      v311 = *(_QWORD *)v308;
      v10->internal_donotuse.hashTable[v315] = v309;
      if ( (int)v316 + 0xFFFF >= v309 )
      {
        v317 = &v313[v316];
        if ( *(_DWORD *)v317 == *(_DWORD *)v307 )
          break;
      }
      v313 = v475;
      v309 = (_DWORD)v308 - (_DWORD)v475;
      v308 += v312++ >> 6;
      v307 = v314;
      if ( (unsigned __int64)v308 > v481 )
      {
        v304 = v521;
        v305 = (const char *)v310;
        inputSize = v471;
        goto LABEL_732;
      }
    }
    v318 = v9;
    if ( (unsigned int)v316 < currentOffset )
      v318 = (const char *)v489;
    v319 = v309 - v316;
    do
    {
      v320 = v307;
      v321 = v317;
      if ( v317 <= v318 )
        break;
      if ( (unsigned __int64)v307 <= v310 )
        break;
      --v307;
      --v317;
    }
    while ( *(v320 - 1) == *(v321 - 1) );
    v524 = v320;
    v322 = (_DWORD)v320 - v310;
    inputSize = v471;
    v323 = (unsigned __int64)srcc;
    if ( &v521[(unsigned int)((_DWORD)v320 - v310) + 9 + (unsigned int)((_DWORD)v320 - v310) / 0xFFuLL] > v505 )
    {
LABEL_756:
      result = 0;
      goto LABEL_752;
    }
    v324 = v521 + 1;
    if ( v322 < 0xF )
    {
      *v521 = 16 * v322;
      v327 = (unsigned int)((_DWORD)v320 - v310);
    }
    else
    {
      v325 = v322 - 15;
      *v521 = -16;
      if ( v325 >= 255 )
      {
        v326 = v310 + 14 - (_DWORD)v320;
        if ( v326 <= -511 )
          v326 = -510;
        memset(v324, 255, (v326 + (int)v320 + 240 - (int)v310) / 0xFFu + 1);
        inputSize = v471;
        v10 = v517;
        v9 = v516;
        v323 = (unsigned __int64)srcc;
        v324 = &v521[(unsigned int)((_DWORD)v320 + v326 + 240 - v310) / 0xFFuLL + 2];
        LOBYTE(v325) = ((int)v320 + v326 + 240 - (int)v310) / 0xFFu + (_BYTE)v320 - 14 - v310;
      }
      v327 = (unsigned int)((_DWORD)v320 - v310);
      *v324++ = v325;
    }
    v328 = &v324[v327];
    v329 = v324 + 8;
    v330 = v324 + 8;
    if ( v328 > v324 + 8 )
      v330 = v328;
    v331 = ((unsigned __int64)(v330 - v324 - 1) >> 3) + 1;
    v460 = v328;
    if ( v331 >= 4 )
    {
      if ( v328 > v329 )
        v329 = v328;
      v332 = (v329 - v324 - 1) & 0xFFFFFFFFFFFFFFF8LL;
      if ( (unsigned __int64)v324 >= v310 + v332 + 8 || v310 >= (unsigned __int64)&v324[v332 + 8] )
      {
        v333 = v331 & 0xFFFFFFFFFFFFFFFCLL;
        if ( (v331 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
        {
          v335 = 0;
        }
        else
        {
          v334 = (((unsigned __int8)(((v331 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v331 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v335 = 0;
          do
          {
            v336 = *(_OWORD *)(v310 + 8 * v335 + 16);
            *(_OWORD *)&v324[8 * v335] = *(_OWORD *)(v310 + 8 * v335);
            *(_OWORD *)&v324[8 * v335 + 16] = v336;
            v337 = _mm_loadu_si128((const __m128i *)(v310 + 8 * v335 + 48));
            *(__m128i *)&v324[8 * v335 + 32] = _mm_loadu_si128((const __m128i *)(v310 + 8 * v335 + 32));
            *(__m128i *)&v324[8 * v335 + 48] = v337;
            v335 += 8;
            v334 += 2LL;
          }
          while ( v334 );
        }
        if ( (((unsigned __int8)(((v331 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v338 = _mm_loadu_si128((const __m128i *)(v310 + 8 * v335 + 16));
          *(__m128i *)&v324[8 * v335] = _mm_loadu_si128((const __m128i *)(v310 + 8 * v335));
          *(__m128i *)&v324[8 * v335 + 16] = v338;
        }
        v323 = (unsigned __int64)srcc;
        v320 = v524;
        if ( v331 == v333 )
          goto LABEL_554;
        v310 += 8 * v333;
        v324 += 8 * v333;
      }
    }
    v339 = v324 + 8;
    if ( v328 > v324 + 8 )
      v339 = v328;
    v340 = v339 - v324 - 1;
    if ( (((unsigned __int8)((unsigned int)v340 >> 3) + 1) & 7) != 0 )
    {
      v341 = 0;
      v342 = 0;
      do
      {
        *(_QWORD *)&v324[8 * v341] = *(_QWORD *)(v310 + 8 * v341);
        v342 -= 8;
        ++v341;
      }
      while ( (((unsigned __int8)((unsigned int)v340 >> 3) + 1) & 7) != v341 );
      v310 -= v342;
      v324 -= v342;
      v323 = (unsigned __int64)srcc;
      v320 = v524;
      v328 = v460;
    }
    if ( v340 >= 0x38 )
    {
      v343 = 0;
      do
      {
        *(_QWORD *)&v324[v343] = *(_QWORD *)(v310 + v343);
        *(_QWORD *)&v324[v343 + 8] = *(_QWORD *)(v310 + v343 + 8);
        *(_QWORD *)&v324[v343 + 16] = *(_QWORD *)(v310 + v343 + 16);
        *(_QWORD *)&v324[v343 + 24] = *(_QWORD *)(v310 + v343 + 24);
        *(_QWORD *)&v324[v343 + 32] = *(_QWORD *)(v310 + v343 + 32);
        *(_QWORD *)&v324[v343 + 40] = *(_QWORD *)(v310 + v343 + 40);
        *(_QWORD *)&v324[v343 + 48] = *(_QWORD *)(v310 + v343 + 48);
        *(_QWORD *)&v324[v343 + 56] = *(_QWORD *)(v310 + v343 + 56);
        v344 = (unsigned __int64)&v324[v343 + 64];
        v343 += 64;
      }
      while ( v344 < (unsigned __int64)v328 );
    }
LABEL_554:
    v345 = (const char *)v489;
    for ( i = v521; ; i = v364 )
    {
      *(_WORD *)v328 = v319;
      if ( v318 != v345 )
      {
        v347 = v320 + 4;
        v348 = (unsigned __int64)(v321 + 4);
        if ( v323 <= (unsigned __int64)(v320 + 4) )
        {
          v357 = v320 + 4;
        }
        else
        {
          if ( *(_QWORD *)v348 != *v347 )
          {
            _BitScanForward64(&v349, *(_QWORD *)v348 ^ *v347);
            v350 = (unsigned int)v349 >> 3;
LABEL_579:
            v320 += v350 + 4;
            goto LABEL_600;
          }
          v357 = v320 + 12;
          v348 = (unsigned __int64)(v321 + 12);
          if ( (unsigned __int64)(v320 + 12) < v323 )
          {
            while ( *(_QWORD *)v348 == *(_QWORD *)v357 )
            {
              v357 += 8;
              v348 += 8LL;
              if ( (unsigned __int64)v357 >= v323 )
                goto LABEL_568;
            }
            _BitScanForward64(&v348, *(_QWORD *)v348 ^ *(_QWORD *)v357);
            v350 = (_DWORD)v357 + (v348 >> 3) - (_DWORD)v347;
            goto LABEL_579;
          }
        }
LABEL_568:
        if ( (unsigned __int64)v357 < v536 && *(_DWORD *)v348 == *(_DWORD *)v357 )
        {
          v357 += 4;
          v348 += 4LL;
        }
        if ( (unsigned __int64)v357 < v532 && *(_WORD *)v348 == *(_WORD *)v357 )
        {
          v357 += 2;
          v348 += 2LL;
        }
        if ( v357 < v496 && *(_BYTE *)v348 == *v357 )
          LODWORD(v357) = (_DWORD)v357 + 1;
        v350 = (_DWORD)v357 - (_DWORD)v347;
        goto LABEL_579;
      }
      v461 = v328;
      v351 = &v320[v515 - (_QWORD)v321];
      if ( v351 > v496 )
        v351 = v496;
      v352 = v320;
      v353 = v320 + 4;
      v354 = (unsigned __int64)(v321 + 4);
      v355 = (unsigned __int64)(v351 - 7);
      if ( v351 - 7 <= v353 )
      {
        v358 = v353;
      }
      else
      {
        if ( *(_QWORD *)v354 != *(_QWORD *)v353 )
        {
          _BitScanForward64(&v356, *(_QWORD *)v354 ^ *(_QWORD *)v353);
          v350 = (unsigned int)v356 >> 3;
LABEL_587:
          v345 = (const char *)v489;
          v359 = v352;
          v328 = v461;
          goto LABEL_588;
        }
        v358 = v352 + 12;
        v354 = (unsigned __int64)(v321 + 12);
        if ( (unsigned __int64)(v352 + 12) < v355 )
        {
          while ( *(_QWORD *)v354 == *(_QWORD *)v358 )
          {
            v358 += 8;
            v354 += 8LL;
            if ( (unsigned __int64)v358 >= v355 )
              goto LABEL_583;
          }
          _BitScanForward64(&v354, *(_QWORD *)v354 ^ *(_QWORD *)v358);
          v350 = (_DWORD)v358 + (v354 >> 3) - (_DWORD)v353;
          goto LABEL_587;
        }
      }
LABEL_583:
      if ( v358 >= v351 - 3 )
      {
        v345 = (const char *)v489;
      }
      else
      {
        v345 = (const char *)v489;
        if ( *(_DWORD *)v354 == *(_DWORD *)v358 )
        {
          v358 += 4;
          v354 += 4LL;
        }
      }
      if ( v358 < v351 - 1 && *(_WORD *)v354 == *(_WORD *)v358 )
      {
        v358 += 2;
        v354 += 2LL;
      }
      if ( v358 < v351 && *(_BYTE *)v354 == *v358 )
        LODWORD(v358) = (_DWORD)v358 + 1;
      v359 = v352;
      v328 = v461;
      v350 = (_DWORD)v358 - (_DWORD)v353;
LABEL_588:
      v320 = &v359[v350 + 4];
      if ( v320 != v351 )
        goto LABEL_600;
      v360 = v9;
      v361 = v351;
      if ( v323 <= (unsigned __int64)v351 )
      {
        while ( 1 )
        {
          if ( (unsigned __int64)v361 >= v323 )
            goto LABEL_622;
LABEL_596:
          if ( *(_QWORD *)v360 != *(_QWORD *)v361 )
            break;
          v361 += 8;
          v360 += 8;
        }
        _BitScanForward64((unsigned __int64 *)&v360, *(_QWORD *)v360 ^ *(_QWORD *)v361);
        v363 = (_DWORD)v361 + ((unsigned __int64)v360 >> 3) - (_DWORD)v351;
      }
      else
      {
        if ( *(_QWORD *)v9 == *(_QWORD *)v351 )
        {
          v361 = v351 + 8;
          v360 = v528;
          if ( (unsigned __int64)(v351 + 8) < v323 )
            goto LABEL_596;
LABEL_622:
          if ( (unsigned __int64)v361 < v536 && *(_DWORD *)v360 == *(_DWORD *)v361 )
          {
            v361 += 4;
            v360 += 4;
          }
          if ( (unsigned __int64)v361 < v532 && *(_WORD *)v360 == *(_WORD *)v361 )
          {
            v361 += 2;
            v360 += 2;
          }
          if ( v361 < v496 && *v360 == *v361 )
            LODWORD(v361) = (_DWORD)v361 + 1;
          v328 = v461;
          v363 = (_DWORD)v361 - (_DWORD)v351;
          goto LABEL_599;
        }
        _BitScanForward64(&v362, *(_QWORD *)v9 ^ *(_QWORD *)v351);
        v363 = (unsigned int)v362 >> 3;
      }
      v328 = v461;
LABEL_599:
      v350 += v363;
      v320 = &v351[v363];
LABEL_600:
      if ( &v328[(v350 + 240) / 0xFFuLL + 8] > v505 )
        goto LABEL_756;
      v364 = v328 + 2;
      v365 = *i;
      if ( v350 < 0xF )
      {
        *i = v350 + v365;
        if ( (unsigned __int64)v320 >= v481 )
          goto LABEL_731;
      }
      else
      {
        *i = v365 + 15;
        v366 = v350 - 15;
        *(_DWORD *)v364 = -1;
        if ( v350 - 15 >= 0x3FC )
        {
          v367 = (v350 - 1035) / 0x3FC;
          v368 = v328;
          memset(v328 + 6, 255, 4 * v367 + 4);
          v345 = (const char *)v489;
          inputSize = v471;
          v10 = v517;
          v9 = v516;
          v364 = &v368[4 * v367 + 6];
          v323 = (unsigned __int64)srcc;
          v366 = v350 - 1020 * v367 - 1035;
        }
        v369 = v366 / 0xFFu;
        v364[v369] = v366 + v366 / 0xFFu;
        v364 += v369 + 1;
        if ( (unsigned __int64)v320 >= v481 )
        {
LABEL_731:
          v30 = v510;
          v305 = v320;
          v304 = v364;
          goto LABEL_732;
        }
      }
      v370 = v475;
      v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v320 - 2)) >> 52] = (_DWORD)v320
                                                                                             - 2
                                                                                             - (_DWORD)v475;
      v371 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v320) >> 52;
      v372 = v10->internal_donotuse.hashTable[v371];
      v373 = (_DWORD)v320 - (_DWORD)v475;
      if ( (unsigned int)v372 < currentOffset )
        v370 = (const char *)(v515 - currentOffset);
      v318 = v9;
      if ( (unsigned int)v372 < currentOffset )
        v318 = v345;
      v10->internal_donotuse.hashTable[v371] = v373;
      if ( (int)v372 + 0xFFFF < v373 || (v321 = &v370[v372], *(_DWORD *)v321 != *(_DWORD *)v320) )
      {
        v307 = v320 + 1;
        v309 = (_DWORD)v320 + 1 - (_DWORD)v475;
        v308 = v320 + 2;
        v30 = v510;
        v306 = v515 - currentOffset;
        v305 = v320;
        v304 = v364;
        if ( (unsigned __int64)(v320 + 2) > v481 )
          goto LABEL_732;
        goto LABEL_508;
      }
      v328 = v364 + 1;
      *v364 = 0;
      v319 = v373 - v372;
    }
  }
  if ( inputSize < 4097 )
  {
    result = 0;
    if ( (unsigned int)inputSize > 0x7E000000 )
      goto LABEL_752;
    v509 = &v9[inputSize];
    v231 = (_QWORD *)v10->table[2050];
    v459 = (const char *)src[2049];
    v232 = *((unsigned int *)src + 4102);
    v233 = *((unsigned int *)src + 4096);
    v234 = dest;
    v504 = &dest[maxOutputSize];
    v10->table[2050] = 0;
    v10->internal_donotuse.dictSize = inputSize;
    v10->internal_donotuse.currentOffset = inputSize + currentOffset;
    v10->internal_donotuse.tableType = 2;
    v235 = (char *)v9;
    if ( inputSize >= 13 )
    {
      v490 = currentOffset - v233;
      v480 = (unsigned __int64)&v9[inputSize - 11];
      v523 = &v459[v232];
      v500 = &v459[v232 - v233];
      *(uint32_t *)((char *)v10->internal_donotuse.hashTable
                  + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v9) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
      v236 = v9 + 1;
      v237 = v28 << 6;
      v495 = (unsigned __int64)(v509 - 12);
      v539 = (unsigned __int64)(v509 - 8);
      v520 = (unsigned __int64)(v509 - 5);
      v541 = (unsigned __int64)(v509 - 6);
      v531 = v9 + 8;
      v238 = v9 + 2;
      v239 = currentOffset + 1;
      v235 = (char *)v9;
      v234 = dest;
      v467 = v237;
      v476 = &v9[-currentOffset];
LABEL_374:
      v527 = v234;
      v240 = (unsigned __int64)v235;
      v241 = *(_QWORD *)v236;
      v242 = v237;
      while ( 1 )
      {
        v243 = v238;
        v244 = (0xCF1BBCDCBB000000LL * v241) >> 52;
        v245 = v10->internal_donotuse.hashTable[v244];
        if ( (unsigned int)v245 >= currentOffset )
        {
          v247 = &v476[v245];
          v248 = v9;
        }
        else
        {
          v246 = *((unsigned int *)v231 + v244);
          LODWORD(v245) = v246 + v490;
          v247 = &v500[v246];
          v248 = v459;
        }
        v241 = *(_QWORD *)v243;
        v10->internal_donotuse.hashTable[v244] = v239;
        if ( (int)v245 + 0xFFFF >= v239 && *(_DWORD *)v247 == *(_DWORD *)v236 )
          break;
        v239 = (_DWORD)v243 - (_DWORD)v476;
        v238 = &v243[v242++ >> 6];
        v236 = v243;
        if ( (unsigned __int64)v238 > v480 )
        {
          v234 = v527;
          v235 = (char *)v240;
          goto LABEL_743;
        }
      }
      v249 = v239 - v245;
      do
      {
        v235 = (char *)v236;
        v535 = v247;
        if ( v247 <= v248 )
          break;
        if ( (unsigned __int64)v236 <= v240 )
          break;
        --v236;
        --v247;
      }
      while ( *(v235 - 1) == *(v535 - 1) );
      v250 = (_DWORD)v235 - v240;
      if ( &v527[(unsigned int)((_DWORD)v235 - v240) + 9 + (unsigned int)((_DWORD)v235 - v240) / 0xFFuLL] > v504 )
        goto LABEL_756;
      v251 = v527 + 1;
      if ( v250 < 0xF )
      {
        *v527 = 16 * v250;
        v254 = v467;
        v255 = (unsigned int)((_DWORD)v235 - v240);
      }
      else
      {
        v252 = v250 - 15;
        *v527 = -16;
        if ( v252 < 255 )
        {
          v254 = v467;
        }
        else
        {
          v253 = v240 + 14 - (_DWORD)v235;
          if ( v253 <= -511 )
            v253 = -510;
          memset(v251, 255, (v253 + (int)v235 + 240 - (int)v240) / 0xFFu + 1);
          v10 = v517;
          v9 = v516;
          v254 = v467;
          v251 = &v527[(unsigned int)(v253 + (_DWORD)v235 + 240 - v240) / 0xFFuLL + 2];
          LOBYTE(v252) = (v253 + (int)v235 + 240 - (int)v240) / 0xFFu + (_BYTE)v235 - 14 - v240;
        }
        v255 = (unsigned int)((_DWORD)v235 - v240);
        *v251++ = v252;
      }
      v256 = &v251[v255];
      v257 = v251 + 8;
      v258 = v251 + 8;
      if ( v256 > v251 + 8 )
        v258 = v256;
      v259 = ((unsigned __int64)(v258 - v251 - 1) >> 3) + 1;
      if ( v259 >= 4 )
      {
        if ( v256 > v257 )
          v257 = v256;
        v260 = (v257 - v251 - 1) & 0xFFFFFFFFFFFFFFF8LL;
        if ( (unsigned __int64)v251 >= v240 + v260 + 8 || v240 >= (unsigned __int64)&v251[v260 + 8] )
        {
          v513 = v235;
          v261 = v259 & 0xFFFFFFFFFFFFFFFCLL;
          if ( (v259 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v263 = 0;
          }
          else
          {
            v262 = (((unsigned __int8)(((v259 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v259 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v263 = 0;
            do
            {
              v264 = *(_OWORD *)(v240 + 8 * v263 + 16);
              *(_OWORD *)&v251[8 * v263] = *(_OWORD *)(v240 + 8 * v263);
              *(_OWORD *)&v251[8 * v263 + 16] = v264;
              v265 = _mm_loadu_si128((const __m128i *)(v240 + 8 * v263 + 48));
              *(__m128i *)&v251[8 * v263 + 32] = _mm_loadu_si128((const __m128i *)(v240 + 8 * v263 + 32));
              *(__m128i *)&v251[8 * v263 + 48] = v265;
              v263 += 8;
              v262 += 2LL;
            }
            while ( v262 );
          }
          if ( (((unsigned __int8)(((v259 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v266 = _mm_loadu_si128((const __m128i *)(v240 + 8 * v263 + 16));
            *(__m128i *)&v251[8 * v263] = _mm_loadu_si128((const __m128i *)(v240 + 8 * v263));
            *(__m128i *)&v251[8 * v263 + 16] = v266;
          }
          v235 = v513;
          v254 = v467;
          if ( v259 == v261 )
            goto LABEL_421;
          v240 += 8 * v261;
          v251 += 8 * v261;
        }
        else
        {
          v254 = v467;
        }
      }
      v267 = v251 + 8;
      if ( v256 > v251 + 8 )
        v267 = v256;
      v268 = v267 - v251 - 1;
      if ( (((unsigned __int8)((unsigned int)v268 >> 3) + 1) & 7) != 0 )
      {
        v269 = v256;
        v270 = 0;
        v271 = 0;
        do
        {
          *(_QWORD *)&v251[8 * v270] = *(_QWORD *)(v240 + 8 * v270);
          v271 -= 8;
          ++v270;
        }
        while ( (((unsigned __int8)((unsigned int)v268 >> 3) + 1) & 7) != v270 );
        v240 -= v271;
        v251 -= v271;
        v256 = v269;
        v254 = v467;
      }
      if ( v268 >= 0x38 )
      {
        v272 = 0;
        do
        {
          *(_QWORD *)&v251[v272] = *(_QWORD *)(v240 + v272);
          *(_QWORD *)&v251[v272 + 8] = *(_QWORD *)(v240 + v272 + 8);
          *(_QWORD *)&v251[v272 + 16] = *(_QWORD *)(v240 + v272 + 16);
          *(_QWORD *)&v251[v272 + 24] = *(_QWORD *)(v240 + v272 + 24);
          *(_QWORD *)&v251[v272 + 32] = *(_QWORD *)(v240 + v272 + 32);
          *(_QWORD *)&v251[v272 + 40] = *(_QWORD *)(v240 + v272 + 40);
          *(_QWORD *)&v251[v272 + 48] = *(_QWORD *)(v240 + v272 + 48);
          *(_QWORD *)&v251[v272 + 56] = *(_QWORD *)(v240 + v272 + 56);
          v273 = (unsigned __int64)&v251[v272 + 64];
          v272 += 64;
        }
        while ( v273 < (unsigned __int64)v256 );
      }
LABEL_421:
      v274 = v476;
      v275 = v527;
      v276 = v535;
      v277 = v248;
      while ( 1 )
      {
        *(_WORD *)v256 = v249;
        if ( v277 != v459 )
        {
          v278 = v235 + 4;
          v279 = (unsigned __int64)(v276 + 4);
          if ( v495 <= (unsigned __int64)(v235 + 4) )
          {
            v280 = v235;
            v289 = v235 + 4;
          }
          else
          {
            if ( *(_QWORD *)v279 != *v278 )
            {
              v280 = v235;
              _BitScanForward64(&v281, *(_QWORD *)v279 ^ *v278);
              v282 = (unsigned int)v281 >> 3;
LABEL_446:
              v290 = &v280[v282 + 4];
              goto LABEL_468;
            }
            v280 = v235;
            v289 = v235 + 12;
            v279 = (unsigned __int64)(v276 + 12);
            if ( (unsigned __int64)v289 < v495 )
            {
              while ( *(_QWORD *)v279 == *v289 )
              {
                ++v289;
                v279 += 8LL;
                if ( (unsigned __int64)v289 >= v495 )
                  goto LABEL_435;
              }
              _BitScanForward64(&v279, *(_QWORD *)v279 ^ *v289);
              v282 = (_DWORD)v289 + (v279 >> 3) - (_DWORD)v278;
              goto LABEL_446;
            }
          }
LABEL_435:
          if ( (unsigned __int64)v289 < v539 && *(_DWORD *)v279 == *(_DWORD *)v289 )
          {
            v289 = (_QWORD *)((char *)v289 + 4);
            v279 += 4LL;
          }
          if ( (unsigned __int64)v289 < v541 && *(_WORD *)v279 == *(_WORD *)v289 )
          {
            v289 = (_QWORD *)((char *)v289 + 2);
            v279 += 2LL;
          }
          if ( (unsigned __int64)v289 < v520 && *(_BYTE *)v279 == *(_BYTE *)v289 )
            LODWORD(v289) = (_DWORD)v289 + 1;
          v282 = (_DWORD)v289 - (_DWORD)v278;
          goto LABEL_446;
        }
        v514 = v256;
        v283 = &v235[v523 - v276];
        if ( (unsigned __int64)v283 > v520 )
          v283 = v509 - 5;
        v284 = v235 + 4;
        v285 = (unsigned __int64)(v276 + 4);
        v286 = (char *)(v283 - 7);
        if ( v283 - 7 <= v235 + 4 )
        {
          v287 = v235;
          v291 = v235 + 4;
        }
        else
        {
          if ( *(_QWORD *)v285 != *v284 )
          {
            v287 = v235;
            _BitScanForward64(&v288, *(_QWORD *)v285 ^ *v284);
            v282 = (unsigned int)v288 >> 3;
LABEL_454:
            v274 = v476;
            goto LABEL_455;
          }
          v287 = v235;
          v291 = v235 + 12;
          v285 = (unsigned __int64)(v276 + 12);
          if ( v291 < v286 )
          {
            while ( *(_QWORD *)v285 == *(_QWORD *)v291 )
            {
              v291 += 8;
              v285 += 8LL;
              if ( v291 >= v286 )
                goto LABEL_450;
            }
            _BitScanForward64(&v285, *(_QWORD *)v285 ^ *(_QWORD *)v291);
            v282 = (_DWORD)v291 + (v285 >> 3) - (_DWORD)v284;
            goto LABEL_454;
          }
        }
LABEL_450:
        if ( v291 >= v283 - 3 )
        {
          v274 = v476;
        }
        else
        {
          v274 = v476;
          if ( *(_DWORD *)v285 == *(_DWORD *)v291 )
          {
            v291 += 4;
            v285 += 4LL;
          }
        }
        if ( v291 < v283 - 1 && *(_WORD *)v285 == *(_WORD *)v291 )
        {
          v291 += 2;
          v285 += 2LL;
        }
        if ( v291 < v283 && *(_BYTE *)v285 == *v291 )
          LODWORD(v291) = (_DWORD)v291 + 1;
        v282 = (_DWORD)v291 - (_DWORD)v284;
LABEL_455:
        if ( &v287[v282 + 4] != v283 )
        {
          v290 = &v287[v282 + 4];
          v256 = v514;
          goto LABEL_468;
        }
        v292 = v9;
        v293 = v283;
        if ( v495 <= (unsigned __int64)v283 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v293 >= v495 )
              goto LABEL_489;
LABEL_464:
            if ( *(_QWORD *)v292 != *(_QWORD *)v293 )
              break;
            v293 += 8;
            v292 += 8;
          }
          _BitScanForward64((unsigned __int64 *)&v292, *(_QWORD *)v292 ^ *(_QWORD *)v293);
          v295 = (_DWORD)v293 + ((unsigned __int64)v292 >> 3) - (_DWORD)v283;
        }
        else
        {
          if ( *(_QWORD *)v9 == *(_QWORD *)v283 )
          {
            v293 = v283 + 8;
            v292 = v531;
            if ( (unsigned __int64)(v283 + 8) < v495 )
              goto LABEL_464;
LABEL_489:
            if ( (unsigned __int64)v293 < v539 && *(_DWORD *)v292 == *(_DWORD *)v293 )
            {
              v293 += 4;
              v292 += 4;
            }
            if ( (unsigned __int64)v293 < v541 && *(_WORD *)v292 == *(_WORD *)v293 )
            {
              v293 += 2;
              v292 += 2;
            }
            if ( (unsigned __int64)v293 < v520 && *v292 == *v293 )
              LODWORD(v293) = (_DWORD)v293 + 1;
            v256 = v514;
            v295 = (_DWORD)v293 - (_DWORD)v283;
            goto LABEL_467;
          }
          _BitScanForward64(&v294, *(_QWORD *)v9 ^ *(_QWORD *)v283);
          v295 = (unsigned int)v294 >> 3;
        }
        v256 = v514;
LABEL_467:
        v282 += v295;
        v290 = (char *)&v283[v295];
LABEL_468:
        if ( &v256[(v282 + 240) / 0xFFuLL + 8] > v504 )
          goto LABEL_755;
        v234 = v256 + 2;
        v296 = *v275;
        if ( v282 < 0xF )
        {
          *v275 = v282 + v296;
          inputSize = v471;
        }
        else
        {
          *v275 = v296 + 15;
          v297 = v282 - 15;
          *(_DWORD *)v234 = -1;
          inputSize = v471;
          if ( v282 - 15 >= 0x3FC )
          {
            v298 = (v282 - 1035) / 0x3FC;
            v299 = v256;
            memset(v256 + 6, 255, 4 * v298 + 4);
            v274 = v476;
            inputSize = v471;
            v10 = v517;
            v9 = v516;
            v234 = &v299[4 * v298 + 6];
            v254 = v467;
            v297 = -1020 * v298 + v282 - 1035;
          }
          v300 = v297 / 0xFFu;
          v234[v300] = v297 + v297 / 0xFFu;
          v234 += v300 + 1;
        }
        v235 = v290;
        if ( (unsigned __int64)v290 >= v480 )
          break;
        v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v290 - 2)) >> 52] = (_DWORD)v290
                                                                                               - 2
                                                                                               - (_DWORD)v274;
        v301 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v290) >> 52;
        v302 = v10->internal_donotuse.hashTable[v301];
        v303 = (_DWORD)v290 - (_DWORD)v274;
        if ( (unsigned int)v302 >= currentOffset )
        {
          v276 = &v274[v302];
          v277 = v9;
        }
        else
        {
          LODWORD(v302) = *((_DWORD *)src + v301) + v490;
          v276 = &v500[*((unsigned int *)src + v301)];
          v277 = v459;
        }
        v10->internal_donotuse.hashTable[v301] = v303;
        if ( (int)v302 + 0xFFFF < v303 || *(_DWORD *)v276 != *(_DWORD *)v290 )
        {
          v237 = v254;
          v236 = v290 + 1;
          v239 = (_DWORD)v290 + 1 - (_DWORD)v274;
          v238 = v290 + 2;
          inputSize = v471;
          v231 = src;
          if ( (unsigned __int64)(v290 + 2) > v480 )
            break;
          goto LABEL_374;
        }
        v256 = v234 + 1;
        *v234 = 0;
        v249 = v303 - v302;
        v275 = v234;
      }
    }
LABEL_743:
    v452 = v509 - v235;
    result = 0;
    if ( &v234[v509 - v235 + 1 + (v509 - v235 + 240) / 0xFFuLL] > v504 )
      goto LABEL_752;
    if ( v452 < 0xF )
    {
      *v234 = 16 * v452;
    }
    else
    {
      LOBYTE(v453) = v452 - 15;
      *v234 = -16;
      v454 = v234 + 1;
      if ( v452 - 15 >= 0xFF )
      {
        memset(v454, 255, (v452 - 270) / 0xFF + 1);
        v454 = &v234[(v509 - 270 - v235) / 0xFFuLL + 2];
        v453 = (v509 - 270 - v235) % 0xFFuLL;
      }
      *v454 = v453;
      v234 = v454;
    }
    v455 = v234 + 1;
    memcpy(v455, v235, v452);
    result = v452 + (_DWORD)v455 - (_DWORD)dest;
LABEL_750:
    v9 = v516;
    v10 = v517;
LABEL_751:
    inputSize = v471;
    goto LABEL_752;
  }
  v506 = &v9[inputSize];
  memcpy(v10, src, sizeof(LZ4_stream_t));
  inputSize = v471;
  v10 = v517;
  v9 = v516;
  result = 0;
  if ( v471 > 0x7E000000 )
    goto LABEL_752;
  v32 = v517->internal_donotuse.currentOffset;
  v33 = v29;
  v34 = &v516[-v32];
  v498 = (const char *)v517->table[2049];
  v477 = (unsigned __int64)&v516[v33 - 11];
  v511 = &v498[v517->internal_donotuse.dictSize];
  v473 = &v511[-v32];
  v35 = dest;
  v517->internal_donotuse.dictSize += v471;
  v517->internal_donotuse.currentOffset = v32 + v471;
  v517->internal_donotuse.tableType = 2;
  *(uint32_t *)((char *)v517->internal_donotuse.hashTable
              + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)v516) >> 32) >> 18) & 0xFFFFFFFC)) = v32;
  v36 = v516 + 1;
  v529 = (unsigned __int64)(v506 - 8);
  v492 = (unsigned __int64)(v506 - 5);
  v537 = (unsigned __int64)(v506 - 6);
  v37 = (char *)(v516 + 2);
  v38 = v32 + 1;
  v39 = v516;
  v40 = v28 << 6;
  v463 = v28 << 6;
  v518 = &dest[maxOutputSize];
  v456 = &v516[-v32];
LABEL_25:
  v502 = v35;
  v41 = (unsigned __int64)v39;
  v42 = *(_QWORD *)v36;
  while ( 1 )
  {
    v43 = v37;
    v44 = (0xCF1BBCDCBB000000LL * v42) >> 52;
    v45 = v10->internal_donotuse.hashTable[v44];
    v46 = v34;
    if ( (unsigned int)v45 < (unsigned int)v32 )
      v46 = v473;
    v42 = *(_QWORD *)v43;
    v10->internal_donotuse.hashTable[v44] = v38;
    if ( (int)v45 + 0xFFFF >= v38 )
    {
      v47 = &v46[v45];
      if ( *(_DWORD *)v47 == *(_DWORD *)v36 )
        break;
    }
    v38 = (_DWORD)v43 - (_DWORD)v34;
    v37 = (char *)&v43[v40++ >> 6];
    v36 = v43;
    if ( (unsigned __int64)v37 > v477 )
    {
      v39 = (const char *)v41;
      v451 = (unsigned __int64)v518;
      goto LABEL_644;
    }
  }
  v48 = v9;
  if ( (unsigned int)v45 < (unsigned int)v32 )
    v48 = v498;
  v49 = v38 - v45;
  do
  {
    v39 = v36;
    v50 = v47;
    if ( v47 <= v48 )
      break;
    if ( (unsigned __int64)v36 <= v41 )
      break;
    --v36;
    --v47;
  }
  while ( *(v39 - 1) == *(v50 - 1) );
  srca = v39;
  v51 = (_DWORD)v39 - v41;
  if ( &v35[(unsigned int)((_DWORD)v39 - v41) + 9 + (unsigned int)((_DWORD)v39 - v41) / 0xFFuLL] > v518 )
    goto LABEL_755;
  v52 = v35 + 1;
  v53 = v498;
  if ( v51 < 0xF )
  {
    *v35 = 16 * v51;
    v56 = (unsigned int)((_DWORD)v39 - v41);
  }
  else
  {
    v54 = v51 - 15;
    *v35 = -16;
    if ( v54 >= 255 )
    {
      v55 = v41 + 14 - (_DWORD)v39;
      if ( v55 <= -511 )
        v55 = -510;
      v533 = v55;
      v525 = v32;
      memset(v52, 255, (v55 + (int)v39 + 240 - (int)v41) / 0xFFu + 1);
      v32 = v525;
      v10 = v517;
      v9 = v516;
      v53 = v498;
      v52 = &v35[(unsigned int)(v533 + (_DWORD)v39 + 240 - v41) / 0xFFuLL + 2];
      LOBYTE(v54) = (v533 + (int)v39 + 240 - (int)v41) / 0xFFu + (_BYTE)v39 - 14 - v41;
    }
    v56 = (unsigned int)((_DWORD)v39 - v41);
    *v52++ = v54;
  }
  v57 = &v52[v56];
  v58 = v52 + 8;
  v59 = v52 + 8;
  if ( v57 > v52 + 8 )
    v59 = v57;
  v60 = ((unsigned __int64)(v59 - v52 - 1) >> 3) + 1;
  if ( v60 >= 4 )
  {
    if ( v57 > v58 )
      v58 = v57;
    v61 = (v58 - v52 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( (unsigned __int64)v52 >= v41 + v61 + 8 || v41 >= (unsigned __int64)&v52[v61 + 8] )
    {
      v62 = v60 & 0xFFFFFFFFFFFFFFFCLL;
      if ( (v60 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
      {
        v64 = 0;
      }
      else
      {
        v63 = (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
            - ((((v60 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
             + 1);
        v64 = 0;
        do
        {
          v65 = *(_OWORD *)(v41 + 8 * v64 + 16);
          *(_OWORD *)&v52[8 * v64] = *(_OWORD *)(v41 + 8 * v64);
          *(_OWORD *)&v52[8 * v64 + 16] = v65;
          v66 = _mm_loadu_si128((const __m128i *)(v41 + 8 * v64 + 48));
          *(__m128i *)&v52[8 * v64 + 32] = _mm_loadu_si128((const __m128i *)(v41 + 8 * v64 + 32));
          *(__m128i *)&v52[8 * v64 + 48] = v66;
          v64 += 8;
          v63 += 2LL;
        }
        while ( v63 );
      }
      if ( (((unsigned __int8)(((v60 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
        v67 = _mm_loadu_si128((const __m128i *)(v41 + 8 * v64 + 16));
        *(__m128i *)&v52[8 * v64] = _mm_loadu_si128((const __m128i *)(v41 + 8 * v64));
        *(__m128i *)&v52[8 * v64 + 16] = v67;
      }
      v53 = v498;
      v39 = srca;
      if ( v60 == v62 )
        goto LABEL_71;
      v41 += 8 * v62;
      v52 += 8 * v62;
    }
  }
  v68 = v52 + 8;
  if ( v57 > v52 + 8 )
    v68 = v57;
  v69 = v68 - v52 - 1;
  if ( (((unsigned __int8)((unsigned int)v69 >> 3) + 1) & 7) != 0 )
  {
    v70 = v57;
    v71 = 0;
    v72 = 0;
    do
    {
      *(_QWORD *)&v52[8 * v71] = *(_QWORD *)(v41 + 8 * v71);
      v72 -= 8;
      ++v71;
    }
    while ( (((unsigned __int8)((unsigned int)v69 >> 3) + 1) & 7) != v71 );
    v41 -= v72;
    v52 -= v72;
    v53 = v498;
    v39 = srca;
    v57 = v70;
  }
  if ( v69 >= 0x38 )
  {
    v73 = 0;
    do
    {
      *(_QWORD *)&v52[v73] = *(_QWORD *)(v41 + v73);
      *(_QWORD *)&v52[v73 + 8] = *(_QWORD *)(v41 + v73 + 8);
      *(_QWORD *)&v52[v73 + 16] = *(_QWORD *)(v41 + v73 + 16);
      *(_QWORD *)&v52[v73 + 24] = *(_QWORD *)(v41 + v73 + 24);
      *(_QWORD *)&v52[v73 + 32] = *(_QWORD *)(v41 + v73 + 32);
      *(_QWORD *)&v52[v73 + 40] = *(_QWORD *)(v41 + v73 + 40);
      *(_QWORD *)&v52[v73 + 48] = *(_QWORD *)(v41 + v73 + 48);
      *(_QWORD *)&v52[v73 + 56] = *(_QWORD *)(v41 + v73 + 56);
      v74 = (unsigned __int64)&v52[v73 + 64];
      v73 += 64;
    }
    while ( v74 < (unsigned __int64)v57 );
  }
LABEL_71:
  v451 = (unsigned __int64)v518;
  v75 = (unsigned __int64)(v506 - 12);
  for ( j = v502; ; j = v35 )
  {
    *(_WORD *)v57 = v49;
    if ( v48 != v53 )
    {
      v77 = v39 + 4;
      v78 = (unsigned __int64)(v50 + 4);
      if ( v75 <= (unsigned __int64)(v39 + 4) )
      {
        v89 = v39 + 4;
      }
      else
      {
        if ( *(_QWORD *)v78 != *v77 )
        {
          _BitScanForward64(&v79, *(_QWORD *)v78 ^ *v77);
          v80 = (unsigned int)v79 >> 3;
          v81 = v456;
LABEL_97:
          v39 += v80 + 4;
          goto LABEL_126;
        }
        v89 = v39 + 12;
        v78 = (unsigned __int64)(v50 + 12);
        if ( (unsigned __int64)(v39 + 12) < v75 )
        {
          v81 = v456;
          do
          {
            if ( *(_QWORD *)v78 != *v89 )
            {
              _BitScanForward64(&v78, *(_QWORD *)v78 ^ *v89);
              v80 = (_DWORD)v89 + (v78 >> 3) - (_DWORD)v77;
              goto LABEL_97;
            }
            ++v89;
            v78 += 8LL;
          }
          while ( (unsigned __int64)v89 < v75 );
          if ( (unsigned __int64)v89 >= v529 )
            goto LABEL_89;
          goto LABEL_87;
        }
      }
      v81 = v456;
      if ( (unsigned __int64)v89 >= v529 )
      {
LABEL_89:
        if ( (unsigned __int64)v89 < v537 && *(_WORD *)v78 == *(_WORD *)v89 )
        {
          v89 = (_QWORD *)((char *)v89 + 2);
          v78 += 2LL;
        }
        if ( (unsigned __int64)v89 < v492 && *(_BYTE *)v78 == *(_BYTE *)v89 )
          LODWORD(v89) = (_DWORD)v89 + 1;
        v80 = (_DWORD)v89 - (_DWORD)v77;
        goto LABEL_97;
      }
LABEL_87:
      if ( *(_DWORD *)v78 == *(_DWORD *)v89 )
      {
        v89 = (_QWORD *)((char *)v89 + 4);
        v78 += 4LL;
      }
      goto LABEL_89;
    }
    v82 = v57;
    v83 = &v39[v511 - v50];
    if ( (unsigned __int64)v83 > v492 )
      v83 = v506 - 5;
    v84 = v39;
    v85 = v39 + 4;
    v86 = (unsigned __int64)(v50 + 4);
    v87 = (unsigned __int64)(v83 - 7);
    if ( v83 - 7 <= v85 )
    {
      v90 = v85;
    }
    else
    {
      if ( *(_QWORD *)v86 != *(_QWORD *)v85 )
      {
        _BitScanForward64(&v88, *(_QWORD *)v86 ^ *(_QWORD *)v85);
        v80 = (unsigned int)v88 >> 3;
        v81 = v456;
LABEL_113:
        v75 = (unsigned __int64)(v506 - 12);
        v91 = v84;
        v57 = v82;
        goto LABEL_114;
      }
      v90 = v84 + 12;
      v86 = (unsigned __int64)(v50 + 12);
      if ( (unsigned __int64)(v84 + 12) < v87 )
      {
        v81 = v456;
        while ( *(_QWORD *)v86 == *(_QWORD *)v90 )
        {
          v90 += 8;
          v86 += 8LL;
          if ( (unsigned __int64)v90 >= v87 )
            goto LABEL_102;
        }
        _BitScanForward64(&v86, *(_QWORD *)v86 ^ *(_QWORD *)v90);
        v80 = (_DWORD)v90 + (v86 >> 3) - (_DWORD)v85;
        goto LABEL_113;
      }
    }
    v81 = v456;
LABEL_102:
    if ( v90 < v83 - 3 && *(_DWORD *)v86 == *(_DWORD *)v90 )
    {
      v90 += 4;
      v86 += 4LL;
    }
    v75 = (unsigned __int64)(v506 - 12);
    if ( v90 < v83 - 1 && *(_WORD *)v86 == *(_WORD *)v90 )
    {
      v90 += 2;
      v86 += 2LL;
    }
    if ( v90 < v83 && *(_BYTE *)v86 == *v90 )
      LODWORD(v90) = (_DWORD)v90 + 1;
    v91 = v84;
    v57 = v82;
    v80 = (_DWORD)v90 - (_DWORD)v85;
LABEL_114:
    v39 = &v91[v80 + 4];
    if ( v39 != v83 )
      goto LABEL_126;
    v92 = v9;
    v93 = v83;
    if ( v75 <= (unsigned __int64)v83 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v93 >= v75 )
          goto LABEL_140;
LABEL_122:
        if ( *(_QWORD *)v92 != *(_QWORD *)v93 )
          break;
        v93 += 8;
        v92 += 8;
      }
      _BitScanForward64((unsigned __int64 *)&v92, *(_QWORD *)v92 ^ *(_QWORD *)v93);
      v95 = (_DWORD)v93 + ((unsigned __int64)v92 >> 3) - (_DWORD)v83;
    }
    else
    {
      if ( *(_QWORD *)v9 == *(_QWORD *)v83 )
      {
        v93 = v83 + 8;
        v92 = v516 + 8;
        if ( (unsigned __int64)(v83 + 8) < v75 )
          goto LABEL_122;
LABEL_140:
        if ( (unsigned __int64)v93 < v529 && *(_DWORD *)v92 == *(_DWORD *)v93 )
        {
          v93 += 4;
          v92 += 4;
        }
        if ( (unsigned __int64)v93 < v537 && *(_WORD *)v92 == *(_WORD *)v93 )
        {
          v93 += 2;
          v92 += 2;
        }
        if ( (unsigned __int64)v93 < v492 && *v92 == *v93 )
          LODWORD(v93) = (_DWORD)v93 + 1;
        v57 = v82;
        v95 = (_DWORD)v93 - (_DWORD)v83;
        goto LABEL_125;
      }
      _BitScanForward64(&v94, *(_QWORD *)v9 ^ *(_QWORD *)v83);
      v95 = (unsigned int)v94 >> 3;
    }
    v57 = v82;
LABEL_125:
    v80 += v95;
    v39 = &v83[v95];
LABEL_126:
    if ( &v57[(v80 + 240) / 0xFFuLL + 8] > v518 )
      goto LABEL_755;
    v35 = v57 + 2;
    v96 = *j;
    if ( v80 >= 0xF )
      break;
    *j = v80 + v96;
    if ( (unsigned __int64)v39 >= v477 )
      goto LABEL_643;
LABEL_133:
    v10->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v39 - 2)) >> 52] = (_DWORD)v39
                                                                                          - 2
                                                                                          - (_DWORD)v81;
    v101 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v39) >> 52;
    v102 = v10->internal_donotuse.hashTable[v101];
    v103 = (_DWORD)v39 - (_DWORD)v81;
    if ( (unsigned int)v102 < (unsigned int)v32 )
      v81 = v473;
    v48 = v9;
    if ( (unsigned int)v102 < (unsigned int)v32 )
      v48 = v53;
    v10->internal_donotuse.hashTable[v101] = v103;
    if ( (int)v102 + 0xFFFF < v103 || (v50 = &v81[v102], *(_DWORD *)v50 != *(_DWORD *)v39) )
    {
      v36 = v39 + 1;
      v34 = v456;
      v38 = (_DWORD)v39 + 1 - (_DWORD)v456;
      v37 = (char *)(v39 + 2);
      v40 = v463;
      inputSize = v471;
      if ( (unsigned __int64)(v39 + 2) > v477 )
        goto LABEL_644;
      goto LABEL_25;
    }
    v57 = v35 + 1;
    *v35 = 0;
    v49 = v103 - v102;
  }
  *j = v96 + 15;
  v97 = v80 - 15;
  *(_DWORD *)v35 = -1;
  if ( v80 - 15 >= 0x3FC )
  {
    v98 = (v80 - 1035) / 0x3FC;
    srcd = v57;
    v99 = v32;
    memset(v57 + 6, 255, 4 * v98 + 4);
    v75 = (unsigned __int64)(v506 - 12);
    v32 = v99;
    v53 = v498;
    v10 = v517;
    v9 = v516;
    v35 = &srcd[4 * v98 + 6];
    v97 = -1020 * v98 + v80 - 1035;
  }
  v100 = v97 / 0xFFu;
  v35[v100] = v97 + v97 / 0xFFu;
  v35 += v100 + 1;
  if ( (unsigned __int64)v39 < v477 )
    goto LABEL_133;
LABEL_643:
  inputSize = v471;
LABEL_644:
  v378 = v506 - v39;
  result = 0;
  if ( (unsigned __int64)&v35[v506 - v39 + 1 + (v506 - v39 + 240) / 0xFFuLL] <= v451 )
  {
    if ( v378 < 0xF )
    {
      *v35 = 16 * v378;
      v381 = (int)dest;
    }
    else
    {
      LOBYTE(v379) = v378 - 15;
      *v35 = -16;
      v380 = v35 + 1;
      if ( v378 - 15 >= 0xFF )
      {
        memset(v380, 255, (v378 - 270) / 0xFF + 1);
        v380 = &v35[(v506 - 270 - v39) / 0xFFuLL + 2];
        v379 = (v506 - 270 - v39) % 0xFFuLL;
      }
      v381 = (int)dest;
      *v380 = v379;
      v35 = v380;
    }
    v448 = v35 + 1;
    memcpy(v448, v39, v378);
    result = v378 + (_DWORD)v448 - v381;
    goto LABEL_750;
  }
LABEL_752:
  v10->table[2049] = (unsigned __int64)v9;
  v10->internal_donotuse.dictSize = inputSize;
  return result;
}


// Address: 0x22883f0 | Name: LZ4_compress_forceExtDict
int __fastcall LZ4_compress_forceExtDict(LZ4_stream_t *LZ4_dict, const char *source, char *dest, int srcSize)
{
  LZ4_stream_t *v6; // r10
  uint32_t currentOffset; // edx
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  __m128i v10; // xmm0
  unsigned __int64 v11; // rdx
  __m128i si128; // xmm1
  __m128i v13; // xmm2
  __m128i v14; // xmm5
  __m128i v15; // xmm6
  __m128i v16; // xmm4
  __m128i v17; // xmm3
  __m128i v18; // xmm7
  __m128i v19; // xmm7
  __m128i v20; // xmm5
  __m128i v21; // xmm5
  __m128i v22; // xmm5
  __m128i v23; // xmm4
  __int64 v24; // rax
  uint32_t dictSize; // esi
  unsigned __int64 v26; // rdi
  int v27; // r13d
  char *v28; // r13
  const char *v29; // rbx
  const char *v30; // r9
  const char *v31; // rcx
  unsigned int v32; // r14d
  char *v33; // r13
  char *v34; // rdx
  const char *v35; // r8
  const char *v36; // rcx
  unsigned int v37; // r12d
  __int64 v38; // rsi
  unsigned __int64 v39; // r12
  __int64 v40; // rax
  unsigned int v41; // edx
  unsigned int v42; // edi
  const char *v43; // rbx
  unsigned __int64 v44; // rsi
  __int64 v45; // rbp
  const char *v46; // r8
  const char *v47; // rbx
  const char *v48; // rdx
  const char *v49; // r9
  __int16 v50; // r14
  const char *v51; // rcx
  const char *v52; // r15
  int v53; // ebx
  char *v54; // rbp
  char *v55; // rdi
  char v56; // al
  int v57; // ebp
  int v58; // ecx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // r8
  char *v61; // rsi
  char *v62; // rcx
  char *v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  char *v66; // r13
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rbp
  __int128 v69; // xmm1
  __m128i v70; // xmm1
  __m128i v71; // xmm1
  char *v72; // rax
  unsigned __int64 v73; // rax
  char *v74; // r13
  __int64 v75; // rsi
  __int64 v76; // rdx
  __int64 v77; // rax
  unsigned __int64 v78; // rcx
  const char *v79; // rdx
  _QWORD *v80; // rax
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // r12
  unsigned int v83; // r12d
  char *v84; // r14
  const char *v85; // rax
  _QWORD *v86; // rcx
  unsigned __int64 v87; // rdx
  unsigned __int64 v88; // rsi
  unsigned __int64 v89; // r12
  const char *v90; // r12
  const char *v91; // r12
  const char *v92; // rdx
  const char *v93; // rcx
  unsigned __int64 v94; // rcx
  unsigned int v95; // ecx
  char v96; // al
  unsigned __int16 v97; // ax
  const char *v98; // r14
  unsigned int v99; // ebx
  __int16 v100; // ax
  __int64 v101; // rcx
  const char *v102; // r15
  unsigned __int64 v103; // rcx
  __int64 v104; // rax
  unsigned int v105; // r14d
  size_t v106; // r12
  unsigned __int64 v107; // rdx
  char *v108; // rdi
  unsigned __int64 v109; // rbp
  char *v110; // r13
  char *v111; // rdi
  const char *v112; // rsi
  __int64 v113; // rsi
  __int64 v114; // rax
  unsigned int v115; // edx
  unsigned int v116; // edi
  const char *v117; // rbx
  unsigned __int64 v118; // rsi
  __int64 v119; // rbp
  const char *v120; // rcx
  const char *v121; // rcx
  const char *v122; // rbx
  const char *v123; // r9
  __int16 v124; // r12
  const char *v125; // rdx
  const char *v126; // r14
  int v127; // r13d
  char *v128; // rdi
  char v129; // al
  int v130; // ecx
  char *v131; // rsi
  char *v132; // rcx
  char *v133; // rax
  unsigned __int64 v134; // rax
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // r8
  unsigned __int64 v137; // rcx
  __int128 v138; // xmm1
  __m128i v139; // xmm1
  __m128i v140; // xmm1
  char *v141; // r8
  unsigned __int64 v142; // r8
  char *v143; // rbp
  __int64 v144; // rsi
  __int64 v145; // rdx
  __int64 v146; // rax
  unsigned __int64 v147; // rcx
  unsigned __int64 v148; // rbp
  char *v149; // r8
  char *v150; // rdi
  _QWORD *v151; // rax
  unsigned __int64 v152; // rcx
  unsigned __int64 v153; // r12
  unsigned int v154; // r12d
  char *v155; // r13
  const char *v156; // rax
  _QWORD *v157; // rcx
  unsigned __int64 v158; // rdx
  const char *v159; // rsi
  char *v160; // rbx
  unsigned __int64 v161; // r12
  const char *v162; // r12
  const char *v163; // r12
  const char *v164; // rdx
  const char *v165; // rcx
  unsigned __int64 v166; // rcx
  unsigned int v167; // ecx
  char v168; // al
  unsigned __int16 v169; // ax
  unsigned int v170; // ebx
  __int64 v171; // rcx
  const char *v172; // r14
  unsigned __int64 v173; // rcx
  __int64 v174; // rax
  unsigned int v175; // r12d
  char *v176; // rbp
  unsigned __int64 v177; // rdx
  char *v178; // rdi
  const char *v180; // [rsp+8h] [rbp-D0h]
  char *v181; // [rsp+8h] [rbp-D0h]
  char *v182; // [rsp+10h] [rbp-C8h]
  char *v183; // [rsp+10h] [rbp-C8h]
  unsigned int v184; // [rsp+18h] [rbp-C0h]
  const char *v185; // [rsp+20h] [rbp-B8h]
  const char *v186; // [rsp+28h] [rbp-B0h]
  const char *v187; // [rsp+28h] [rbp-B0h]
  const char *v188; // [rsp+30h] [rbp-A8h]
  const char *v189; // [rsp+38h] [rbp-A0h]
  const char *v190; // [rsp+38h] [rbp-A0h]
  const char *v191; // [rsp+40h] [rbp-98h]
  LZ4_stream_t *v192; // [rsp+48h] [rbp-90h]
  unsigned int v193; // [rsp+50h] [rbp-88h]
  const char *v194; // [rsp+50h] [rbp-88h]
  __int64 v195; // [rsp+58h] [rbp-80h]
  const char *v196; // [rsp+58h] [rbp-80h]
  const char *v197; // [rsp+58h] [rbp-80h]
  const char *v198; // [rsp+60h] [rbp-78h]
  const char *v199; // [rsp+60h] [rbp-78h]
  int v200; // [rsp+68h] [rbp-70h]
  int v201; // [rsp+68h] [rbp-70h]
  const char *v202; // [rsp+70h] [rbp-68h]
  unsigned __int64 v203; // [rsp+70h] [rbp-68h]
  const char *v204; // [rsp+78h] [rbp-60h]
  const char *v205; // [rsp+78h] [rbp-60h]
  unsigned __int64 v206; // [rsp+80h] [rbp-58h]
  const char *v207; // [rsp+80h] [rbp-58h]
  const char *v208; // [rsp+88h] [rbp-50h]
  int v209; // [rsp+88h] [rbp-50h]
  const char *v210; // [rsp+90h] [rbp-48h]
  const char *v211; // [rsp+90h] [rbp-48h]
  int v212; // [rsp+98h] [rbp-40h]
  const char *v213; // [rsp+A0h] [rbp-38h]

  v6 = LZ4_dict;
  currentOffset = LZ4_dict->internal_donotuse.currentOffset;
  if ( currentOffset + srcSize <= 0x80000000 )
  {
    dictSize = LZ4_dict->internal_donotuse.dictSize;
  }
  else
  {
    v8 = LZ4_dict->table[2049];
    v9 = LZ4_dict->internal_donotuse.dictSize;
    v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(currentOffset - 0x10000), 0);
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v13 = _mm_xor_si128(v10, si128);
    do
    {
      v14 = _mm_loadu_si128((const __m128i *)((char *)LZ4_dict + 4 * v11));
      v15 = _mm_loadu_si128((const __m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 4]);
      v16 = _mm_loadu_si128((const __m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 8]);
      v17 = _mm_loadu_si128((const __m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 12]);
      v18 = _mm_cmpgt_epi32(_mm_xor_si128(v14, si128), v13);
      v19 = _mm_or_si128(_mm_andnot_si128(v18, v10), _mm_and_si128(v14, v18));
      v20 = _mm_cmpgt_epi32(_mm_xor_si128(v15, si128), v13);
      *(__m128i *)&LZ4_dict->table[v11 / 2] = _mm_sub_epi32(v19, v10);
      *(__m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 4] = _mm_sub_epi32(
                                                                      _mm_or_si128(
                                                                        _mm_andnot_si128(v20, v10),
                                                                        _mm_and_si128(v15, v20)),
                                                                      v10);
      v21 = _mm_cmpgt_epi32(_mm_xor_si128(v16, si128), v13);
      v22 = _mm_or_si128(_mm_andnot_si128(v21, v10), _mm_and_si128(v16, v21));
      v23 = _mm_cmpgt_epi32(_mm_xor_si128(v17, si128), v13);
      *(__m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 8] = _mm_sub_epi32(v22, v10);
      *(__m128i *)&LZ4_dict->internal_donotuse.hashTable[v11 + 12] = _mm_sub_epi32(
                                                                       _mm_or_si128(
                                                                         _mm_andnot_si128(v23, v10),
                                                                         _mm_and_si128(v17, v23)),
                                                                       v10);
      v11 += 16LL;
    }
    while ( v11 != 4096 );
    v24 = v9 + v8;
    LZ4_dict->internal_donotuse.currentOffset = 0x10000;
    dictSize = LZ4_dict->internal_donotuse.dictSize;
    if ( dictSize >= 0x10001 )
    {
      LZ4_dict->internal_donotuse.dictSize = 0x10000;
      dictSize = 0x10000;
    }
    LZ4_dict->table[2049] = v24 - dictSize;
    currentOffset = 0x10000;
  }
  v188 = &source[-currentOffset];
  v195 = -(__int64)currentOffset;
  v26 = LZ4_dict->table[2049];
  v192 = v6;
  v191 = source;
  v184 = currentOffset;
  v185 = (const char *)v26;
  if ( dictSize > 0xFFFF || (v193 = currentOffset - dictSize, currentOffset <= dictSize) )
  {
    v27 = 0;
    if ( (unsigned int)srcSize > 0x7E000000 )
      goto LABEL_284;
    v189 = &source[srcSize];
    v6->internal_donotuse.dictSize = dictSize + srcSize;
    v6->internal_donotuse.currentOffset = currentOffset + srcSize;
    v6->internal_donotuse.tableType = 2;
    v33 = dest;
    v34 = (char *)source;
    v212 = srcSize;
    if ( srcSize < 13 )
    {
LABEL_277:
      v176 = v34;
      v106 = v189 - v34;
      if ( (unsigned __int64)(v189 - v34) < 0xF )
      {
        *v33 = 16 * v106;
      }
      else
      {
        LOBYTE(v177) = v106 - 15;
        *v33 = -16;
        v178 = v33 + 1;
        if ( v106 - 15 >= 0xFF )
        {
          memset(v178, 255, (v106 - 270) / 0xFF + 1);
          v178 = &v33[(v189 - 270 - v176) / 0xFFuLL + 2];
          v177 = (v189 - 270 - v176) % 0xFFuLL;
        }
        *v178 = v177;
        v33 = v178;
      }
      v110 = v33 + 1;
      v111 = v110;
      v112 = v176;
      goto LABEL_283;
    }
    v194 = &source[srcSize - 11];
    v203 = v26 + dictSize;
    v197 = (const char *)(v203 + v195);
    *(uint32_t *)((char *)v6->internal_donotuse.hashTable
                + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)source) >> 32) >> 18) & 0xFFFFFFFC)) = v184;
    v35 = source + 1;
    v207 = &source[srcSize - 12];
    v205 = &source[srcSize - 8];
    v187 = &source[srcSize - 5];
    v199 = &source[srcSize - 6];
    v210 = source + 8;
    v36 = source + 2;
    v37 = v184 + 1;
    v34 = (char *)source;
    v33 = dest;
    v201 = (int)dest;
LABEL_152:
    v181 = v33;
    dest = v34;
    v114 = *(_QWORD *)v35;
    v115 = 65;
    v116 = 1;
    while ( 1 )
    {
      v117 = v36;
      v118 = (0xCF1BBCDCBB000000LL * v114) >> 52;
      v119 = v6->internal_donotuse.hashTable[v118];
      v120 = v188;
      if ( (unsigned int)v119 < v184 )
        v120 = v197;
      v114 = *(_QWORD *)v117;
      v6->internal_donotuse.hashTable[v118] = v37;
      if ( (int)v119 + 0xFFFF >= v37 )
      {
        v121 = &v120[v119];
        if ( *(_DWORD *)v121 == *(_DWORD *)v35 )
          break;
      }
      v37 = (_DWORD)v117 - (_DWORD)v188;
      v36 = &v117[v116];
      v116 = v115++ >> 6;
      v35 = v117;
      if ( v36 > v194 )
      {
        v34 = dest;
        LODWORD(dest) = v201;
        goto LABEL_277;
      }
    }
    v122 = source;
    v123 = v185;
    if ( (unsigned int)v119 < v184 )
      v122 = v185;
    v124 = v37 - v119;
    do
    {
      v125 = v35;
      v126 = v121;
      if ( v121 <= v122 )
        break;
      if ( v35 <= dest )
        break;
      --v35;
      --v121;
    }
    while ( *(v125 - 1) == *(v126 - 1) );
    v183 = (char *)v125;
    v127 = (_DWORD)v125 - (_DWORD)dest;
    v128 = v181 + 1;
    if ( (unsigned int)((_DWORD)v125 - (_DWORD)dest) < 0xF )
    {
      *v181 = 16 * v127;
    }
    else
    {
      v129 = v127 - 15;
      *v181 = -16;
      if ( v127 - 15 >= 255 )
      {
        v130 = (_DWORD)dest + 14 - (_DWORD)v125;
        if ( v130 <= -511 )
          v130 = -510;
        v209 = v130;
        memset(v128, 255, (v130 + (int)v125 + 240 - (int)dest) / 0xFFu + 1);
        v123 = v185;
        source = v191;
        v6 = v192;
        v128 = &v181[(unsigned int)(v209 + (_DWORD)v183 + 240 - (_DWORD)dest) / 0xFFuLL + 2];
        v129 = (v209 + (int)v183 + 240 - (int)dest) / 0xFFu + (_BYTE)v183 - 14 - (_BYTE)dest;
      }
      *v128++ = v129;
    }
    v131 = &v128[v127];
    v132 = v128 + 8;
    v133 = v128 + 8;
    if ( v131 > v128 + 8 )
      v133 = &v128[v127];
    v134 = ((unsigned __int64)(v133 - v128 - 1) >> 3) + 1;
    if ( v134 < 4 )
      goto LABEL_186;
    if ( v131 > v132 )
      v132 = &v128[v127];
    v135 = (v132 - v128 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v128 < &dest[v135 + 8] && dest < &v128[v135 + 8] )
      goto LABEL_186;
    v136 = v134 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v134 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v113 = 0;
      if ( (((unsigned __int8)(((v134 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_184;
    }
    else
    {
      v137 = (((unsigned __int8)(((v134 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v134 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v113 = 0;
      do
      {
        v138 = *(_OWORD *)&dest[8 * v113 + 16];
        *(_OWORD *)&v128[8 * v113] = *(_OWORD *)&dest[8 * v113];
        *(_OWORD *)&v128[8 * v113 + 16] = v138;
        v139 = _mm_loadu_si128((const __m128i *)&dest[8 * v113 + 48]);
        *(__m128i *)&v128[8 * v113 + 32] = _mm_loadu_si128((const __m128i *)&dest[8 * v113 + 32]);
        *(__m128i *)&v128[8 * v113 + 48] = v139;
        v113 += 8;
        v137 += 2LL;
      }
      while ( v137 );
      if ( (((unsigned __int8)(((v134 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_184;
    }
    v140 = _mm_loadu_si128((const __m128i *)&dest[8 * v113 + 16]);
    *(__m128i *)&v128[8 * v113] = _mm_loadu_si128((const __m128i *)&dest[8 * v113]);
    *(__m128i *)&v128[8 * v113 + 16] = v140;
LABEL_184:
    v131 = &v128[v127];
    if ( v134 == v136 )
    {
LABEL_195:
      LODWORD(dest) = v201;
      v148 = (unsigned __int64)v207;
      v149 = v181;
      v150 = v183;
      while ( 1 )
      {
        *(_WORD *)v131 = v124;
        if ( v122 != v123 )
        {
          v151 = v150 + 4;
          v152 = (unsigned __int64)(v126 + 4);
          if ( v148 <= (unsigned __int64)(v150 + 4) )
          {
            v162 = v150 + 4;
          }
          else
          {
            if ( *(_QWORD *)v152 != *v151 )
            {
              _BitScanForward64(&v153, *(_QWORD *)v152 ^ *v151);
              v154 = (unsigned int)v153 >> 3;
LABEL_220:
              v150 += v154 + 4;
              goto LABEL_245;
            }
            v162 = v150 + 12;
            v152 = (unsigned __int64)(v126 + 12);
            if ( (unsigned __int64)(v150 + 12) < v148 )
            {
              while ( *(_QWORD *)v152 == *(_QWORD *)v162 )
              {
                v162 += 8;
                v152 += 8LL;
                if ( (unsigned __int64)v162 >= v148 )
                  goto LABEL_209;
              }
              _BitScanForward64(&v152, *(_QWORD *)v152 ^ *(_QWORD *)v162);
              v154 = (_DWORD)v162 + (v152 >> 3) - (_DWORD)v151;
              goto LABEL_220;
            }
          }
LABEL_209:
          if ( v162 < v205 && *(_DWORD *)v152 == *(_DWORD *)v162 )
          {
            v162 += 4;
            v152 += 4LL;
          }
          if ( v162 < v199 && *(_WORD *)v152 == *(_WORD *)v162 )
          {
            v162 += 2;
            v152 += 2LL;
          }
          if ( v162 < v187 && *(_BYTE *)v152 == *v162 )
            LODWORD(v162) = (_DWORD)v162 + 1;
          v154 = (_DWORD)v162 - (_DWORD)v151;
          goto LABEL_220;
        }
        v155 = v131;
        v156 = &v150[v203 - (_QWORD)v126];
        if ( v156 > v187 )
          v156 = v187;
        v157 = v150 + 4;
        v158 = (unsigned __int64)(v126 + 4);
        v159 = v156 - 7;
        if ( v156 - 7 <= v150 + 4 )
        {
          v163 = v150 + 4;
        }
        else
        {
          v160 = v150;
          if ( *(_QWORD *)v158 != *v157 )
          {
            _BitScanForward64(&v161, *(_QWORD *)v158 ^ *v157);
            v154 = (unsigned int)v161 >> 3;
LABEL_233:
            v150 = v160;
            v131 = v155;
            goto LABEL_234;
          }
          v163 = v150 + 12;
          v158 = (unsigned __int64)(v126 + 12);
        }
        v160 = v150;
        if ( v163 < v159 )
        {
          while ( *(_QWORD *)v158 == *(_QWORD *)v163 )
          {
            v163 += 8;
            v158 += 8LL;
            if ( v163 >= v159 )
              goto LABEL_225;
          }
          _BitScanForward64(&v158, *(_QWORD *)v158 ^ *(_QWORD *)v163);
          v154 = (_DWORD)v163 + (v158 >> 3) - (_DWORD)v157;
          goto LABEL_233;
        }
LABEL_225:
        if ( v163 < v156 - 3 && *(_DWORD *)v158 == *(_DWORD *)v163 )
        {
          v163 += 4;
          v158 += 4LL;
        }
        if ( v163 < v156 - 1 && *(_WORD *)v158 == *(_WORD *)v163 )
        {
          v163 += 2;
          v158 += 2LL;
          if ( v163 < v156 )
            goto LABEL_259;
        }
        else if ( v163 < v156 )
        {
LABEL_259:
          if ( *(_BYTE *)v158 == *v163 )
            LODWORD(v163) = (_DWORD)v163 + 1;
        }
        v131 = v155;
        v154 = (_DWORD)v163 - (_DWORD)v157;
LABEL_234:
        v150 += v154 + 4;
        if ( v150 != v156 )
          goto LABEL_245;
        v164 = source;
        v165 = v156;
        if ( v148 <= (unsigned __int64)v156 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v165 >= v148 )
              goto LABEL_262;
LABEL_242:
            if ( *(_QWORD *)v164 != *(_QWORD *)v165 )
              break;
            v165 += 8;
            v164 += 8;
          }
          _BitScanForward64((unsigned __int64 *)&v164, *(_QWORD *)v164 ^ *(_QWORD *)v165);
          v167 = (_DWORD)v165 + ((unsigned __int64)v164 >> 3) - (_DWORD)v156;
          v131 = v155;
        }
        else
        {
          if ( *(_QWORD *)source == *(_QWORD *)v156 )
          {
            v165 = v156 + 8;
            v164 = v210;
            if ( (unsigned __int64)(v156 + 8) < v148 )
              goto LABEL_242;
LABEL_262:
            if ( v165 < v205 && *(_DWORD *)v164 == *(_DWORD *)v165 )
            {
              v165 += 4;
              v164 += 4;
            }
            if ( v165 < v199 && *(_WORD *)v164 == *(_WORD *)v165 )
            {
              v165 += 2;
              v164 += 2;
            }
            if ( v165 < v187 && *v164 == *v165 )
              LODWORD(v165) = (_DWORD)v165 + 1;
            v131 = v155;
            v167 = (_DWORD)v165 - (_DWORD)v156;
            goto LABEL_244;
          }
          _BitScanForward64(&v166, *(_QWORD *)source ^ *(_QWORD *)v156);
          v167 = (unsigned int)v166 >> 3;
        }
LABEL_244:
        v154 += v167;
        v150 = (char *)&v156[v167];
LABEL_245:
        v33 = v131 + 2;
        v168 = *v149;
        if ( v154 < 0xF )
        {
          *v149 = v154 + v168;
          if ( v150 >= v194 )
            goto LABEL_276;
        }
        else
        {
          *v149 = v168 + 15;
          v169 = v154 - 15;
          *(_DWORD *)v33 = -1;
          if ( v154 - 15 >= 0x3FC )
          {
            v170 = (v154 - 1035) / 0x3FC;
            memset(v131 + 6, 255, 4 * v170 + 4);
            v148 = (unsigned __int64)v207;
            v123 = v185;
            source = v191;
            v6 = v192;
            v33 = &v131[4 * v170 + 6];
            v169 = v154 - 1020 * v170 - 1035;
          }
          v171 = v169 / 0xFFu;
          v33[v171] = v169 + v169 / 0xFFu;
          v33 += v171 + 1;
          if ( v150 >= v194 )
          {
LABEL_276:
            v34 = v150;
            goto LABEL_277;
          }
        }
        v172 = v188;
        v6->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v150 - 2)) >> 52] = (_DWORD)v150
                                                                                              - 2
                                                                                              - (_DWORD)v188;
        v173 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v150) >> 52;
        v174 = v6->internal_donotuse.hashTable[v173];
        v175 = (_DWORD)v150 - (_DWORD)v188;
        if ( (unsigned int)v174 < v184 )
          v172 = v197;
        v122 = source;
        if ( (unsigned int)v174 < v184 )
          v122 = v123;
        v6->internal_donotuse.hashTable[v173] = v175;
        if ( (int)v174 + 0xFFFF < v175 || (v126 = &v172[v174], *(_DWORD *)v126 != *(_DWORD *)v150) )
        {
          v35 = v150 + 1;
          v37 = (_DWORD)v150 + 1 - (_DWORD)v188;
          v36 = v150 + 2;
          v34 = v150;
          if ( v150 + 2 > v194 )
            goto LABEL_277;
          goto LABEL_152;
        }
        v131 = v33 + 1;
        *v33 = 0;
        v124 = v175 - v174;
        v149 = v33;
      }
    }
    dest += 8 * v136;
    v128 += 8 * v136;
LABEL_186:
    v141 = v128 + 8;
    if ( v131 > v128 + 8 )
      v141 = v131;
    v142 = v141 - v128 - 1;
    if ( (((unsigned __int8)((unsigned int)v142 >> 3) + 1) & 7) != 0 )
    {
      v143 = v131;
      v144 = 0;
      v145 = 0;
      do
      {
        *(_QWORD *)&v128[8 * v144] = *(_QWORD *)&dest[8 * v144];
        v145 -= 8;
        ++v144;
      }
      while ( (((unsigned __int8)((unsigned int)v142 >> 3) + 1) & 7) != v144 );
      dest -= v145;
      v128 -= v145;
      v131 = v143;
    }
    if ( v142 >= 0x38 )
    {
      v146 = 0;
      do
      {
        *(_QWORD *)&v128[v146] = *(_QWORD *)&dest[v146];
        *(_QWORD *)&v128[v146 + 8] = *(_QWORD *)&dest[v146 + 8];
        *(_QWORD *)&v128[v146 + 16] = *(_QWORD *)&dest[v146 + 16];
        *(_QWORD *)&v128[v146 + 24] = *(_QWORD *)&dest[v146 + 24];
        *(_QWORD *)&v128[v146 + 32] = *(_QWORD *)&dest[v146 + 32];
        *(_QWORD *)&v128[v146 + 40] = *(_QWORD *)&dest[v146 + 40];
        *(_QWORD *)&v128[v146 + 48] = *(_QWORD *)&dest[v146 + 48];
        *(_QWORD *)&v128[v146 + 56] = *(_QWORD *)&dest[v146 + 56];
        v147 = (unsigned __int64)&v128[v146 + 64];
        v146 += 64;
      }
      while ( v147 < (unsigned __int64)v131 );
    }
    goto LABEL_195;
  }
  v27 = 0;
  if ( (unsigned int)srcSize > 0x7E000000 )
    goto LABEL_284;
  v208 = &source[srcSize];
  v6->internal_donotuse.dictSize = dictSize + srcSize;
  v6->internal_donotuse.currentOffset = currentOffset + srcSize;
  v6->internal_donotuse.tableType = 2;
  v28 = dest;
  v29 = source;
  v212 = srcSize;
  if ( srcSize < 13 )
    goto LABEL_144;
  v186 = &source[srcSize - 11];
  v206 = v26 + dictSize;
  v196 = (const char *)(v206 - currentOffset);
  *(uint32_t *)((char *)v6->internal_donotuse.hashTable
              + (((unsigned int)((0xCF1BBCDCBB000000LL * *(_QWORD *)source) >> 32) >> 18) & 0xFFFFFFFC)) = currentOffset;
  v30 = source + 1;
  v180 = &source[srcSize - 12];
  v198 = &source[srcSize - 8];
  v202 = &source[srcSize - 5];
  v213 = &source[srcSize - 6];
  v204 = source + 8;
  v31 = source + 2;
  v32 = currentOffset + 1;
  v29 = source;
  v28 = dest;
  v200 = (int)dest;
LABEL_18:
  v182 = v28;
  v39 = (unsigned __int64)v29;
  v40 = *(_QWORD *)v30;
  v41 = 65;
  v42 = 1;
  v43 = v188;
  while ( 1 )
  {
    v44 = (0xCF1BBCDCBB000000LL * v40) >> 52;
    v45 = v6->internal_donotuse.hashTable[v44];
    if ( (unsigned int)v45 < v184 )
      v43 = v196;
    v46 = v30;
    v30 = v31;
    v40 = *(_QWORD *)v31;
    v6->internal_donotuse.hashTable[v44] = v32;
    if ( (unsigned int)v45 >= v193 && (int)v45 + 0xFFFF >= v32 )
    {
      v47 = &v43[v45];
      if ( *(_DWORD *)v47 == *(_DWORD *)v46 )
        break;
    }
    v43 = v188;
    v32 = (_DWORD)v31 - (_DWORD)v188;
    v31 += v42;
    v42 = v41++ >> 6;
    if ( v31 > v186 )
    {
      v29 = (const char *)v39;
      goto LABEL_144;
    }
  }
  v48 = source;
  v49 = v185;
  if ( (unsigned int)v45 < v184 )
    v48 = v185;
  v50 = v32 - v45;
  do
  {
    v51 = v46;
    v52 = v47;
    if ( v47 <= v48 )
      break;
    if ( (unsigned __int64)v46 <= v39 )
      break;
    --v46;
    --v47;
  }
  while ( *(v51 - 1) == *(v52 - 1) );
  v211 = v48;
  v190 = v51;
  v53 = (_DWORD)v51 - v39;
  v54 = v28;
  v55 = v28 + 1;
  if ( (unsigned int)((_DWORD)v51 - v39) < 0xF )
  {
    *v28 = 16 * v53;
    v60 = (unsigned __int64)v180;
  }
  else
  {
    v56 = v53 - 15;
    *v28 = -16;
    if ( v53 - 15 >= 255 )
    {
      v57 = v39 + 14 - (_DWORD)v51;
      if ( v57 <= -511 )
        v57 = -510;
      memset(v55, 255, (v57 + (int)v51 + 240 - (int)v39) / 0xFFu + 1);
      v49 = v185;
      source = v191;
      v6 = v192;
      v58 = v57 + (_DWORD)v190 + 240;
      v54 = v28;
      v59 = (unsigned int)(v58 - v39) / 0xFFuLL;
      v55 = &v28[v59 + 2];
      v56 = v59 + (_BYTE)v190 - 14 - v39;
    }
    v60 = (unsigned __int64)v180;
    *v55++ = v56;
  }
  v61 = &v55[v53];
  v62 = v55 + 8;
  v63 = v55 + 8;
  if ( v61 > v55 + 8 )
    v63 = &v55[v53];
  v64 = ((unsigned __int64)(v63 - v55 - 1) >> 3) + 1;
  if ( v64 < 4 )
  {
    v29 = v190;
LABEL_54:
    v72 = v55 + 8;
    if ( v61 > v55 + 8 )
      v72 = v61;
    v73 = v72 - v55 - 1;
    if ( (((unsigned __int8)((unsigned int)v73 >> 3) + 1) & 7) != 0 )
    {
      v74 = v61;
      v75 = 0;
      v76 = 0;
      do
      {
        *(_QWORD *)&v55[8 * v75] = *(_QWORD *)(v39 + 8 * v75);
        v76 -= 8;
        ++v75;
      }
      while ( (((unsigned __int8)((unsigned int)v73 >> 3) + 1) & 7) != v75 );
      v39 -= v76;
      v55 -= v76;
      v54 = v182;
      v61 = v74;
    }
    if ( v73 >= 0x38 )
    {
      v77 = 0;
      do
      {
        *(_QWORD *)&v55[v77] = *(_QWORD *)(v39 + v77);
        *(_QWORD *)&v55[v77 + 8] = *(_QWORD *)(v39 + v77 + 8);
        *(_QWORD *)&v55[v77 + 16] = *(_QWORD *)(v39 + v77 + 16);
        *(_QWORD *)&v55[v77 + 24] = *(_QWORD *)(v39 + v77 + 24);
        *(_QWORD *)&v55[v77 + 32] = *(_QWORD *)(v39 + v77 + 32);
        *(_QWORD *)&v55[v77 + 40] = *(_QWORD *)(v39 + v77 + 40);
        *(_QWORD *)&v55[v77 + 48] = *(_QWORD *)(v39 + v77 + 48);
        *(_QWORD *)&v55[v77 + 56] = *(_QWORD *)(v39 + v77 + 56);
        v78 = (unsigned __int64)&v55[v77 + 64];
        v77 += 64;
      }
      while ( v78 < (unsigned __int64)v61 );
    }
    goto LABEL_63;
  }
  if ( v61 > v62 )
    v62 = &v55[v53];
  v65 = (v62 - v55 - 1) & 0xFFFFFFFFFFFFFFF8LL;
  v29 = v190;
  if ( (unsigned __int64)v55 < v39 + v65 + 8 && v39 < (unsigned __int64)&v55[v65 + 8] )
    goto LABEL_54;
  v66 = v61;
  v67 = v64 & 0xFFFFFFFFFFFFFFFCLL;
  if ( (v64 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
  {
    v38 = 0;
    if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
    {
LABEL_51:
      v71 = _mm_loadu_si128((const __m128i *)(v39 + 8 * v38 + 16));
      *(__m128i *)&v55[8 * v38] = _mm_loadu_si128((const __m128i *)(v39 + 8 * v38));
      *(__m128i *)&v55[8 * v38 + 16] = v71;
    }
  }
  else
  {
    v68 = (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
        - ((((v64 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
         + 1);
    v38 = 0;
    do
    {
      v69 = *(_OWORD *)(v39 + 8 * v38 + 16);
      *(_OWORD *)&v55[8 * v38] = *(_OWORD *)(v39 + 8 * v38);
      *(_OWORD *)&v55[8 * v38 + 16] = v69;
      v70 = _mm_loadu_si128((const __m128i *)(v39 + 8 * v38 + 48));
      *(__m128i *)&v55[8 * v38 + 32] = _mm_loadu_si128((const __m128i *)(v39 + 8 * v38 + 32));
      *(__m128i *)&v55[8 * v38 + 48] = v70;
      v38 += 8;
      v68 += 2LL;
    }
    while ( v68 );
    if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      goto LABEL_51;
  }
  v54 = v182;
  v61 = v66;
  if ( v64 != v67 )
  {
    v39 += 8 * v67;
    v55 += 8 * v67;
    goto LABEL_54;
  }
LABEL_63:
  v79 = v211;
  while ( 1 )
  {
    *(_WORD *)v61 = v50;
    if ( v79 != v49 )
    {
      v80 = v29 + 4;
      v81 = (unsigned __int64)(v52 + 4);
      if ( v60 <= (unsigned __int64)(v29 + 4) )
      {
        v90 = v29 + 4;
      }
      else
      {
        if ( *(_QWORD *)v81 != *v80 )
        {
          _BitScanForward64(&v82, *(_QWORD *)v81 ^ *v80);
          v83 = (unsigned int)v82 >> 3;
LABEL_88:
          v29 += v83 + 4;
          goto LABEL_115;
        }
        v90 = v29 + 12;
        v81 = (unsigned __int64)(v52 + 12);
        if ( (unsigned __int64)(v29 + 12) < v60 )
        {
          while ( *(_QWORD *)v81 == *(_QWORD *)v90 )
          {
            v90 += 8;
            v81 += 8LL;
            if ( (unsigned __int64)v90 >= v60 )
              goto LABEL_77;
          }
          _BitScanForward64(&v81, *(_QWORD *)v81 ^ *(_QWORD *)v90);
          v83 = (_DWORD)v90 + (v81 >> 3) - (_DWORD)v80;
          goto LABEL_88;
        }
      }
LABEL_77:
      if ( v90 < v198 && *(_DWORD *)v81 == *(_DWORD *)v90 )
      {
        v90 += 4;
        v81 += 4LL;
      }
      if ( v90 < v213 && *(_WORD *)v81 == *(_WORD *)v90 )
      {
        v90 += 2;
        v81 += 2LL;
      }
      if ( v90 < v202 && *(_BYTE *)v81 == *v90 )
        LODWORD(v90) = (_DWORD)v90 + 1;
      v83 = (_DWORD)v90 - (_DWORD)v80;
      goto LABEL_88;
    }
    v84 = v61;
    v85 = &v29[v206 - (_QWORD)v52];
    if ( v85 > v202 )
      v85 = v202;
    v86 = v29 + 4;
    v87 = (unsigned __int64)(v52 + 4);
    v88 = (unsigned __int64)(v85 - 7);
    if ( v85 - 7 <= v29 + 4 )
    {
      v91 = v29 + 4;
    }
    else
    {
      if ( *(_QWORD *)v87 != *v86 )
      {
        _BitScanForward64(&v89, *(_QWORD *)v87 ^ *v86);
        v83 = (unsigned int)v89 >> 3;
LABEL_103:
        v61 = v84;
        goto LABEL_104;
      }
      v91 = v29 + 12;
      v87 = (unsigned __int64)(v52 + 12);
      if ( (unsigned __int64)(v29 + 12) < v88 )
      {
        while ( *(_QWORD *)v87 == *(_QWORD *)v91 )
        {
          v91 += 8;
          v87 += 8LL;
          if ( (unsigned __int64)v91 >= v88 )
            goto LABEL_92;
        }
        _BitScanForward64(&v87, *(_QWORD *)v87 ^ *(_QWORD *)v91);
        v83 = (_DWORD)v91 + (v87 >> 3) - (_DWORD)v86;
        goto LABEL_103;
      }
    }
LABEL_92:
    if ( v91 < v85 - 3 && *(_DWORD *)v87 == *(_DWORD *)v91 )
    {
      v91 += 4;
      v87 += 4LL;
    }
    if ( v91 < v85 - 1 && *(_WORD *)v87 == *(_WORD *)v91 )
    {
      v91 += 2;
      v87 += 2LL;
    }
    if ( v91 < v85 && *(_BYTE *)v87 == *v91 )
      LODWORD(v91) = (_DWORD)v91 + 1;
    v61 = v84;
    v83 = (_DWORD)v91 - (_DWORD)v86;
LABEL_104:
    v29 += v83 + 4;
    if ( v29 != v85 )
      goto LABEL_115;
    v92 = source;
    v93 = v85;
    if ( v60 <= (unsigned __int64)v85 )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v93 >= v60 )
          goto LABEL_129;
LABEL_112:
        if ( *(_QWORD *)v92 != *(_QWORD *)v93 )
          break;
        v93 += 8;
        v92 += 8;
      }
      _BitScanForward64((unsigned __int64 *)&v92, *(_QWORD *)v92 ^ *(_QWORD *)v93);
      v95 = (_DWORD)v93 + ((unsigned __int64)v92 >> 3) - (_DWORD)v85;
      v61 = v84;
    }
    else
    {
      if ( *(_QWORD *)source == *(_QWORD *)v85 )
      {
        v93 = v85 + 8;
        v92 = v204;
        if ( (unsigned __int64)(v85 + 8) < v60 )
          goto LABEL_112;
LABEL_129:
        if ( v93 < v198 && *(_DWORD *)v92 == *(_DWORD *)v93 )
        {
          v93 += 4;
          v92 += 4;
        }
        if ( v93 < v213 && *(_WORD *)v92 == *(_WORD *)v93 )
        {
          v93 += 2;
          v92 += 2;
        }
        if ( v93 < v202 && *v92 == *v93 )
          LODWORD(v93) = (_DWORD)v93 + 1;
        v61 = v84;
        v95 = (_DWORD)v93 - (_DWORD)v85;
        goto LABEL_114;
      }
      _BitScanForward64(&v94, *(_QWORD *)source ^ *(_QWORD *)v85);
      v95 = (unsigned int)v94 >> 3;
    }
LABEL_114:
    v83 += v95;
    v29 = &v85[v95];
LABEL_115:
    v28 = v61 + 2;
    v96 = *v54;
    if ( v83 >= 0xF )
      break;
    *v54 = v83 + v96;
    if ( v29 >= v186 )
      goto LABEL_143;
LABEL_121:
    v102 = v188;
    v6->internal_donotuse.hashTable[(0xCF1BBCDCBB000000LL * *(_QWORD *)(v29 - 2)) >> 52] = (_DWORD)v29
                                                                                         - 2
                                                                                         - (_DWORD)v188;
    v103 = (0xCF1BBCDCBB000000LL * *(_QWORD *)v29) >> 52;
    v104 = v6->internal_donotuse.hashTable[v103];
    v105 = (_DWORD)v29 - (_DWORD)v188;
    if ( (unsigned int)v104 < v184 )
      v102 = v196;
    v79 = source;
    if ( (unsigned int)v104 < v184 )
      v79 = v49;
    v6->internal_donotuse.hashTable[v103] = v105;
    if ( (unsigned int)v104 < v193 || (int)v104 + 0xFFFF < v105 || (v52 = &v102[v104], *(_DWORD *)v52 != *(_DWORD *)v29) )
    {
      v30 = v29 + 1;
      v32 = (_DWORD)v29 + 1 - (_DWORD)v188;
      v31 = v29 + 2;
      LODWORD(dest) = v200;
      if ( v29 + 2 > v186 )
        goto LABEL_144;
      goto LABEL_18;
    }
    v61 = v28 + 1;
    *v28 = 0;
    v50 = v105 - v104;
    v54 = v28;
  }
  *v54 = v96 + 15;
  v97 = v83 - 15;
  *(_DWORD *)v28 = -1;
  if ( v83 - 15 >= 0x3FC )
  {
    v98 = v29;
    v99 = (v83 - 1035) / 0x3FC;
    memset(v61 + 6, 255, 4 * v99 + 4);
    v60 = (unsigned __int64)v180;
    v49 = v185;
    source = v191;
    v6 = v192;
    v28 = &v61[4 * v99 + 6];
    v100 = -1020 * v99;
    v29 = v98;
    v97 = v83 + v100 - 1035;
  }
  v101 = v97 / 0xFFu;
  v28[v101] = v97 + v97 / 0xFFu;
  v28 += v101 + 1;
  if ( v29 < v186 )
    goto LABEL_121;
LABEL_143:
  LODWORD(dest) = v200;
LABEL_144:
  v106 = v208 - v29;
  if ( (unsigned __int64)(v208 - v29) < 0xF )
  {
    *v28 = 16 * v106;
  }
  else
  {
    LOBYTE(v107) = v106 - 15;
    *v28 = -16;
    v108 = v28 + 1;
    if ( v106 - 15 >= 0xFF )
    {
      memset(v108, 255, (v106 - 270) / 0xFF + 1);
      v109 = v208 - 270 - v29;
      v108 = &v28[v109 / 0xFF + 2];
      v107 = v109 % 0xFF;
    }
    *v108 = v107;
    v28 = v108;
  }
  v110 = v28 + 1;
  v111 = v110;
  v112 = v29;
LABEL_283:
  memcpy(v111, v112, v106);
  v27 = v106 + (_DWORD)v110 - (_DWORD)dest;
  srcSize = v212;
  v6 = v192;
  source = v191;
LABEL_284:
  v6->table[2049] = (unsigned __int64)source;
  v6->internal_donotuse.dictSize = srcSize;
  return v27;
}


// Address: 0x22898b0 | Name: LZ4_saveDict
int __fastcall LZ4_saveDict(LZ4_stream_t *LZ4_dict, char *safeBuffer, int dictSize)
{
  uint32_t v3; // eax
  size_t v4; // rbx

  v3 = LZ4_dict->internal_donotuse.dictSize;
  v4 = 0x10000;
  if ( (unsigned int)dictSize < 0x10000 )
    v4 = (unsigned int)dictSize;
  if ( (unsigned int)v4 > v3 )
    v4 = v3;
  memmove(safeBuffer, (const void *)(LZ4_dict->table[2049] + LZ4_dict->internal_donotuse.dictSize - v4), v4);
  LZ4_dict->table[2049] = (unsigned __int64)safeBuffer;
  LZ4_dict->internal_donotuse.dictSize = v4;
  return v4;
}


// Address: 0x2289910 | Name: LZ4_decompress_safe
int __fastcall LZ4_decompress_safe(const char *source, char *dest, int compressedSize, int maxDecompressedSize)
{
  int v4; // r15d
  const char *v6; // r13
  char *v7; // r11
  const char *v8; // rsi
  char *v9; // r8
  const char *v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  unsigned int v14; // edx
  int v15; // ebx
  size_t v16; // rbx
  unsigned __int64 v17; // r8
  const char *v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rbp
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  unsigned __int16 *v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  int v28; // eax
  __int64 v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rbx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  int v39; // edx
  int *v40; // rcx
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rbx
  __int64 v43; // rbp
  int *v44; // rcx
  _DWORD *v45; // rax
  _DWORD *v46; // rcx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rbp
  unsigned __int64 v51; // rbp
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rbx
  __int64 v54; // r9
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  unsigned __int64 v58; // r8
  unsigned __int64 v59; // r8
  __int64 v60; // rbp
  __int64 v61; // rbx
  __int64 v62; // rbp
  unsigned __int64 v63; // rax
  unsigned int v64; // ecx
  unsigned int v65; // edx
  unsigned int v66; // edx
  int v67; // ebp
  const char *v68; // r12
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rax
  __int64 v73; // r9
  unsigned __int64 v74; // rbx
  __int64 v75; // rax
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  unsigned __int64 v79; // rdx
  unsigned __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rbp
  __int64 v83; // rbx
  __int64 v84; // rax
  unsigned __int64 v85; // rdx
  __int64 v86; // rax
  unsigned int v87; // ecx
  int v88; // ebx
  unsigned __int64 v89; // r12
  char *v90; // r15
  char *v91; // rdx
  unsigned __int64 v92; // rax
  unsigned __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  unsigned __int64 v96; // rax
  __int64 v97; // r9
  unsigned __int64 v98; // rbp
  __int64 v99; // rax
  __int128 v100; // xmm1
  __int128 v101; // xmm1
  __int128 v102; // xmm1
  unsigned __int64 v103; // rax
  unsigned __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // rax
  __int64 v107; // rbp
  __int64 v108; // rax
  unsigned __int64 v109; // rdx
  _DWORD *v111; // r15
  char *v112; // r9
  char *v113; // r10
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // rbp
  __int64 v117; // rax
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  char *v121; // rax
  unsigned __int64 v122; // rbp
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // rbp
  __int64 v126; // rax
  unsigned __int64 v127; // rbp
  __int64 v128; // rcx
  unsigned __int64 v129; // r10
  unsigned __int64 v130; // r8
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rdx
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int64 v138; // rcx
  __int128 v139; // xmm1
  char v140; // al
  char *v141; // [rsp+8h] [rbp-70h]
  unsigned __int64 v142; // [rsp+8h] [rbp-70h]
  __int64 v143; // [rsp+8h] [rbp-70h]
  __int64 v144; // [rsp+10h] [rbp-68h]
  unsigned __int64 v145; // [rsp+18h] [rbp-60h]
  __int64 v146; // [rsp+28h] [rbp-50h]
  __int64 v147; // [rsp+30h] [rbp-48h]
  __int64 v148; // [rsp+40h] [rbp-38h]

  v4 = -1;
  if ( !source )
    return v4;
  if ( !maxDecompressedSize )
  {
    if ( compressedSize == 1 )
      return -(*source != 0);
    return v4;
  }
  if ( !compressedSize )
    return v4;
  v148 = compressedSize;
  v6 = &source[compressedSize];
  v146 = maxDecompressedSize;
  v7 = &dest[maxDecompressedSize];
  v8 = source;
  v9 = dest;
  if ( maxDecompressedSize < 64 )
    goto LABEL_175;
  v10 = v6 - 15;
  v141 = v7 - 64;
  v8 = source;
  v11 = (unsigned __int64)dest;
  while ( 1 )
  {
    v12 = *(unsigned __int8 *)v8++;
    v13 = v12 >> 4;
    if ( (unsigned int)(v12 >> 4) == 15 )
    {
      if ( v8 >= v10 )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v14 = 0;
      do
      {
        v15 = *(unsigned __int8 *)v8++;
        v14 += v15;
      }
      while ( v8 < v10 && (_BYTE)v15 == 0xFF );
      v16 = v14 + v13;
      v17 = v11 + v16;
      if ( __CFADD__(v11, v16) || __CFADD__(v8, v14 + v13) )
        return (_DWORD)source - (_DWORD)v8 - 1;
      if ( v17 > (unsigned __int64)(v7 - 32) )
        goto LABEL_114;
      v18 = &v8[v13 + v14];
      if ( v18 > v6 - 32 )
        goto LABEL_114;
      v19 = v11 + 32;
      if ( v17 > v11 + 32 )
        v19 = v17;
      v20 = v19 - v11 - 1;
      if ( (((unsigned __int8)((unsigned int)v20 >> 5) + 1) & 7) != 0 )
      {
        v21 = -(__int64)(((unsigned __int8)((unsigned int)v20 >> 5) + 1) & 7);
        do
        {
          *(_OWORD *)v11 = *(_OWORD *)v8;
          *(_OWORD *)(v11 + 16) = *((_OWORD *)v8 + 1);
          v11 += 32LL;
          v8 += 32;
          ++v21;
        }
        while ( v21 );
      }
      if ( v20 >= 0xE0 )
      {
        v22 = 0;
        do
        {
          *(_OWORD *)(v11 + v22) = *(_OWORD *)&v8[v22];
          *(_OWORD *)(v11 + v22 + 16) = *(_OWORD *)&v8[v22 + 16];
          *(_OWORD *)(v11 + v22 + 32) = *(_OWORD *)&v8[v22 + 32];
          *(_OWORD *)(v11 + v22 + 48) = *(_OWORD *)&v8[v22 + 48];
          *(_OWORD *)(v11 + v22 + 64) = *(_OWORD *)&v8[v22 + 64];
          *(_OWORD *)(v11 + v22 + 80) = *(_OWORD *)&v8[v22 + 80];
          *(_OWORD *)(v11 + v22 + 96) = *(_OWORD *)&v8[v22 + 96];
          *(_OWORD *)(v11 + v22 + 112) = *(_OWORD *)&v8[v22 + 112];
          *(_OWORD *)(v11 + v22 + 128) = *(_OWORD *)&v8[v22 + 128];
          *(_OWORD *)(v11 + v22 + 144) = *(_OWORD *)&v8[v22 + 144];
          *(_OWORD *)(v11 + v22 + 160) = *(_OWORD *)&v8[v22 + 160];
          *(_OWORD *)(v11 + v22 + 176) = *(_OWORD *)&v8[v22 + 176];
          *(_OWORD *)(v11 + v22 + 192) = *(_OWORD *)&v8[v22 + 192];
          *(_OWORD *)(v11 + v22 + 208) = *(_OWORD *)&v8[v22 + 208];
          *(_OWORD *)(v11 + v22 + 224) = *(_OWORD *)&v8[v22 + 224];
          *(_OWORD *)(v11 + v22 + 240) = *(_OWORD *)&v8[v22 + 240];
          v23 = v11 + v22 + 256;
          v22 += 256;
        }
        while ( v23 < v17 );
      }
    }
    else
    {
      v17 = v11 + v13;
      if ( v8 > v6 - 17 )
      {
        v16 = (unsigned int)v13;
        goto LABEL_114;
      }
      *(_OWORD *)v11 = *(_OWORD *)v8;
      v18 = &v8[v13];
    }
    v24 = *(unsigned __int16 *)v18;
    v8 = v18 + 2;
    v25 = (unsigned __int16 *)(v17 - v24);
    v26 = v12 & 0xF;
    if ( (_DWORD)v26 == 15 )
      break;
    v11 = v17 + v26 + 4;
    v32 = v26 + 4;
    if ( v11 >= (unsigned __int64)v141 )
      goto LABEL_146;
    if ( (unsigned int)v24 >= 8 && v25 >= (unsigned __int16 *)dest )
    {
      *(_QWORD *)v17 = *(_QWORD *)v25;
      *(_QWORD *)(v17 + 8) = *((_QWORD *)v25 + 1);
      *(_WORD *)(v17 + 16) = v25[8];
    }
    else
    {
      if ( v25 < (unsigned __int16 *)dest )
        return (_DWORD)source - (_DWORD)v8 - 1;
LABEL_40:
      v11 = v17 + v32;
      if ( (unsigned int)v24 < 0x10 )
      {
        *(_DWORD *)v17 = 0;
        if ( (_DWORD)v24 == 4 )
        {
          v39 = *(_DWORD *)v25;
          goto LABEL_57;
        }
        if ( (unsigned __int16)v24 == 2 )
        {
          v39 = *v25 | (*v25 << 16);
          goto LABEL_57;
        }
        if ( (unsigned __int16)v24 == 1 )
        {
          v39 = 16843009 * *(unsigned __int8 *)v25;
LABEL_57:
          *(_DWORD *)v17 = v39;
          *(_DWORD *)(v17 + 4) = v39;
          if ( v32 >= 9 )
          {
            v40 = (int *)(v17 + 8);
            v41 = v17 + 16;
            if ( v11 > v17 + 16 )
              v41 = v11;
            v42 = v41 - v17 - 9;
            if ( (((unsigned __int8)((unsigned int)v42 >> 3) + 1) & 7) != 0 )
            {
              v43 = -(__int64)(((unsigned __int8)((unsigned int)v42 >> 3) + 1) & 7);
              do
              {
                *v40 = v39;
                v40[1] = v39;
                v40 += 2;
                ++v43;
              }
              while ( v43 );
              v17 = (unsigned __int64)(v40 - 2);
            }
            if ( v42 >= 0x38 )
            {
              v44 = v40 + 14;
              do
              {
                *(v44 - 14) = v39;
                *(_DWORD *)(v17 + 12) = v39;
                *(v44 - 12) = v39;
                *(v44 - 11) = v39;
                *(v44 - 10) = v39;
                *(v44 - 9) = v39;
                *(v44 - 8) = v39;
                *(v44 - 7) = v39;
                *(v44 - 6) = v39;
                *(v44 - 5) = v39;
                *(v44 - 4) = v39;
                *(v44 - 3) = v39;
                *(v44 - 2) = v39;
                *(v44 - 1) = v39;
                *v44 = v39;
                v44[1] = v39;
                v45 = v44 + 2;
                v17 = (unsigned __int64)v44;
                v44 += 16;
              }
              while ( (unsigned __int64)v45 < v11 );
            }
          }
        }
        else
        {
          if ( (unsigned int)v24 > 7 )
          {
            *(_QWORD *)v17 = *(_QWORD *)v25;
            v47 = (unsigned __int64)(v25 + 4);
          }
          else
          {
            *(_BYTE *)v17 = *(_BYTE *)v25;
            *(_BYTE *)(v17 + 1) = *((_BYTE *)v25 + 1);
            *(_BYTE *)(v17 + 2) = *((_BYTE *)v25 + 2);
            *(_BYTE *)(v17 + 3) = *((_BYTE *)v25 + 3);
            v46 = (_DWORD *)((char *)v25 + inc32table[v24]);
            *(_DWORD *)(v17 + 4) = *v46;
            v47 = (unsigned __int64)v46 - dec64table[v24];
          }
          v48 = v17 + 8;
          v49 = v17 + 16;
          v50 = v17 + 16;
          if ( v11 > v17 + 16 )
            v50 = v11;
          v51 = ((v50 - v17 - 9) >> 3) + 1;
          if ( v51 < 4 )
            goto LABEL_86;
          if ( v11 > v49 )
            v49 = v11;
          v52 = (v49 - v17 - 9) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v48 < v47 + v52 + 8 && v47 < v17 + v52 + 16 )
            goto LABEL_86;
          v147 = v51 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v51 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v54 = 0;
          }
          else
          {
            v53 = (((unsigned __int8)(((v51 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v51 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v54 = 0;
            do
            {
              v55 = *(_OWORD *)(v47 + 8 * v54 + 16);
              *(_OWORD *)(v17 + 8 * v54 + 8) = *(_OWORD *)(v47 + 8 * v54);
              *(_OWORD *)(v17 + 8 * v54 + 24) = v55;
              v56 = *(_OWORD *)(v47 + 8 * v54 + 48);
              *(_OWORD *)(v17 + 8 * v54 + 40) = *(_OWORD *)(v47 + 8 * v54 + 32);
              *(_OWORD *)(v17 + 8 * v54 + 56) = v56;
              v54 += 8;
              v53 += 2LL;
            }
            while ( v53 );
          }
          if ( (((unsigned __int8)(((v51 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v57 = *(_OWORD *)(v47 + 8 * v54 + 16);
            *(_OWORD *)(v48 + 8 * v54) = *(_OWORD *)(v47 + 8 * v54);
            *(_OWORD *)(v48 + 8 * v54 + 16) = v57;
          }
          v47 += 8 * v147;
          v48 += 8 * v147;
          if ( v51 != v147 )
          {
LABEL_86:
            v58 = v48 + 8;
            if ( v11 > v48 + 8 )
              v58 = v11;
            v59 = v58 - v48 - 1;
            if ( (((unsigned __int8)((unsigned int)v59 >> 3) + 1) & 7) != 0 )
            {
              v60 = 0;
              v61 = 0;
              do
              {
                *(_QWORD *)(v48 + 8 * v60) = *(_QWORD *)(v47 + 8 * v60);
                v61 -= 8;
                ++v60;
              }
              while ( (((unsigned __int8)((unsigned int)v59 >> 3) + 1) & 7) != v60 );
              v47 -= v61;
              v48 -= v61;
            }
            if ( v59 >= 0x38 )
            {
              v62 = 0;
              do
              {
                *(_QWORD *)(v48 + v62) = *(_QWORD *)(v47 + v62);
                *(_QWORD *)(v48 + v62 + 8) = *(_QWORD *)(v47 + v62 + 8);
                *(_QWORD *)(v48 + v62 + 16) = *(_QWORD *)(v47 + v62 + 16);
                *(_QWORD *)(v48 + v62 + 24) = *(_QWORD *)(v47 + v62 + 24);
                *(_QWORD *)(v48 + v62 + 32) = *(_QWORD *)(v47 + v62 + 32);
                *(_QWORD *)(v48 + v62 + 40) = *(_QWORD *)(v47 + v62 + 40);
                *(_QWORD *)(v48 + v62 + 48) = *(_QWORD *)(v47 + v62 + 48);
                *(_QWORD *)(v48 + v62 + 56) = *(_QWORD *)(v47 + v62 + 56);
                v63 = v48 + v62 + 64;
                v62 += 64;
              }
              while ( v63 < v11 );
            }
          }
        }
      }
      else
      {
        v33 = v17 + 32;
        if ( v11 > v17 + 32 )
          v33 = v11;
        v34 = v33 - v17 - 1;
        if ( (((unsigned __int8)((unsigned int)v34 >> 5) + 1) & 7) != 0 )
        {
          v35 = -(__int64)v24;
          v36 = -(__int64)(((unsigned __int8)((unsigned int)v34 >> 5) + 1) & 7);
          do
          {
            *(_OWORD *)v17 = *(_OWORD *)(v17 + v35);
            *(_OWORD *)(v17 + 16) = *(_OWORD *)(v17 + v35 + 16);
            v17 += 32LL;
            ++v36;
          }
          while ( v36 );
          v25 = (unsigned __int16 *)(v17 + v35);
        }
        if ( v34 >= 0xE0 )
        {
          v37 = 0;
          do
          {
            *(_OWORD *)(v17 + v37 * 2) = *(_OWORD *)&v25[v37];
            *(_OWORD *)(v17 + v37 * 2 + 16) = *(_OWORD *)&v25[v37 + 8];
            *(_OWORD *)(v17 + v37 * 2 + 32) = *(_OWORD *)&v25[v37 + 16];
            *(_OWORD *)(v17 + v37 * 2 + 48) = *(_OWORD *)&v25[v37 + 24];
            *(_OWORD *)(v17 + v37 * 2 + 64) = *(_OWORD *)&v25[v37 + 32];
            *(_OWORD *)(v17 + v37 * 2 + 80) = *(_OWORD *)&v25[v37 + 40];
            *(_OWORD *)(v17 + v37 * 2 + 96) = *(_OWORD *)&v25[v37 + 48];
            *(_OWORD *)(v17 + v37 * 2 + 112) = *(_OWORD *)&v25[v37 + 56];
            *(_OWORD *)(v17 + v37 * 2 + 128) = *(_OWORD *)&v25[v37 + 64];
            *(_OWORD *)(v17 + v37 * 2 + 144) = *(_OWORD *)&v25[v37 + 72];
            *(_OWORD *)(v17 + v37 * 2 + 160) = *(_OWORD *)&v25[v37 + 80];
            *(_OWORD *)(v17 + v37 * 2 + 176) = *(_OWORD *)&v25[v37 + 88];
            *(_OWORD *)(v17 + v37 * 2 + 192) = *(_OWORD *)&v25[v37 + 96];
            *(_OWORD *)(v17 + v37 * 2 + 208) = *(_OWORD *)&v25[v37 + 104];
            *(_OWORD *)(v17 + v37 * 2 + 224) = *(_OWORD *)&v25[v37 + 112];
            *(_OWORD *)(v17 + v37 * 2 + 240) = *(_OWORD *)&v25[v37 + 120];
            v38 = v17 + v37 * 2 + 256;
            v37 += 128;
          }
          while ( v38 < v11 );
        }
      }
    }
  }
  if ( v25 < (unsigned __int16 *)dest )
    return (_DWORD)source - (_DWORD)v8 - 1;
  v27 = 0;
  do
  {
    if ( v8 >= v6 - 5 )
    {
LABEL_184:
      LODWORD(v8) = (_DWORD)v8 + 1;
      return (_DWORD)source - (_DWORD)v8 - 1;
    }
    v28 = *(unsigned __int8 *)v8++;
    v27 += v28;
  }
  while ( (_BYTE)v28 == 0xFF );
  v29 = v26 + v27;
  if ( __CFADD__(v17, v29) )
    return (_DWORD)source - (_DWORD)v8 - 1;
  v30 = v17 + v29 + 4;
  v31 = v29 + 4;
  if ( v30 < (unsigned __int64)v141 )
  {
    v32 = v31;
    if ( v25 < (unsigned __int16 *)dest )
      return (_DWORD)source - (_DWORD)v8 - 1;
    goto LABEL_40;
  }
  v32 = v31;
  if ( v25 < (unsigned __int16 *)dest )
    return (_DWORD)source - (_DWORD)v8 - 1;
  while ( 2 )
  {
    v89 = v17 + v32;
    if ( v24 < 8 )
    {
      *(_DWORD *)v17 = 0;
      *(_BYTE *)v17 = *(_BYTE *)v25;
      *(_BYTE *)(v17 + 1) = *((_BYTE *)v25 + 1);
      *(_BYTE *)(v17 + 2) = *((_BYTE *)v25 + 2);
      *(_BYTE *)(v17 + 3) = *((_BYTE *)v25 + 3);
      v111 = (_DWORD *)((char *)v25 + inc32table[v24]);
      *(_DWORD *)(v17 + 4) = *v111;
      v90 = (char *)v111 - dec64table[v24];
    }
    else
    {
      *(_QWORD *)v17 = *(_QWORD *)v25;
      v90 = (char *)(v25 + 4);
    }
    v91 = (char *)(v17 + 8);
    if ( v89 > (unsigned __int64)(v7 - 12) )
    {
      if ( v89 > (unsigned __int64)(v7 - 5) )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v112 = v7 - 7;
      if ( v91 >= v7 - 7 )
      {
        v112 = (char *)(v17 + 8);
        if ( (unsigned __int64)v91 >= v89 )
          goto LABEL_174;
LABEL_214:
        v128 = v32 - (_QWORD)v112;
        v129 = v17 + v128;
        if ( v17 + v128 < 0x20 || v112 < &v90[v128 + v17] && (unsigned __int64)v90 < v89 )
          goto LABEL_227;
        v130 = v129 & 0xFFFFFFFFFFFFFFE0LL;
        v131 = ((unsigned __int8)(((v129 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v129 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v133 = v131 - ((((v129 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v132 = 0;
          do
          {
            v134 = *(_OWORD *)&v90[v132 + 16];
            *(_OWORD *)&v112[v132] = *(_OWORD *)&v90[v132];
            *(_OWORD *)&v112[v132 + 16] = v134;
            v135 = *(_OWORD *)&v90[v132 + 48];
            *(_OWORD *)&v112[v132 + 32] = *(_OWORD *)&v90[v132 + 32];
            *(_OWORD *)&v112[v132 + 48] = v135;
            v136 = *(_OWORD *)&v90[v132 + 80];
            *(_OWORD *)&v112[v132 + 64] = *(_OWORD *)&v90[v132 + 64];
            *(_OWORD *)&v112[v132 + 80] = v136;
            v137 = *(_OWORD *)&v90[v132 + 112];
            *(_OWORD *)&v112[v132 + 96] = *(_OWORD *)&v90[v132 + 96];
            *(_OWORD *)&v112[v132 + 112] = v137;
            v132 += 128;
            v133 += 4;
          }
          while ( v133 );
          if ( (((unsigned __int8)(((v129 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_225;
        }
        else
        {
          v132 = 0;
          if ( (((unsigned __int8)(((v129 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_225:
            if ( v130 == v129 )
              goto LABEL_174;
            v112 += v130;
            v90 += v130;
            do
            {
LABEL_227:
              v140 = *v90++;
              *v112++ = v140;
            }
            while ( (unsigned __int64)v112 < v89 );
            goto LABEL_174;
          }
        }
        v138 = -v131;
        do
        {
          v139 = *(_OWORD *)&v90[v132 + 16];
          *(_OWORD *)&v112[v132] = *(_OWORD *)&v90[v132];
          *(_OWORD *)&v112[v132 + 16] = v139;
          v132 += 32;
          ++v138;
        }
        while ( v138 );
        goto LABEL_225;
      }
      v113 = v90;
      v114 = v17 + 8;
      v142 = ((unsigned __int64)&dest[v146 - 16 - v17] >> 3) + 1;
      if ( v142 >= 4 )
      {
        v115 = (unsigned __int64)&dest[v146 - 16 - v17] & 0xFFFFFFFFFFFFFFF8LL;
        if ( v91 >= &v90[v115 + 8] || (v113 = v90, v114 = v17 + 8, (unsigned __int64)v90 >= v17 + v115 + 16) )
        {
          v144 = v142 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v142 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v117 = 0;
          }
          else
          {
            v116 = (((unsigned __int8)(((v142 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v142 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v117 = 0;
            do
            {
              v118 = *(_OWORD *)&v90[8 * v117 + 16];
              *(_OWORD *)(v17 + 8 * v117 + 8) = *(_OWORD *)&v90[8 * v117];
              *(_OWORD *)(v17 + 8 * v117 + 24) = v118;
              v119 = *(_OWORD *)&v90[8 * v117 + 48];
              *(_OWORD *)(v17 + 8 * v117 + 40) = *(_OWORD *)&v90[8 * v117 + 32];
              *(_OWORD *)(v17 + 8 * v117 + 56) = v119;
              v117 += 8;
              v116 += 2LL;
            }
            while ( v116 );
          }
          if ( (((unsigned __int8)(((v142 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v120 = *(_OWORD *)&v90[8 * v117 + 16];
            *(_OWORD *)&v91[8 * v117] = *(_OWORD *)&v90[8 * v117];
            *(_OWORD *)&v91[8 * v117 + 16] = v120;
          }
          if ( v142 == v144 )
          {
LABEL_213:
            v90 += v112 - v91;
            if ( (unsigned __int64)v112 >= v89 )
              goto LABEL_174;
            goto LABEL_214;
          }
          v113 = &v90[8 * v144];
          v114 = (unsigned __int64)&v91[8 * v144];
        }
      }
      v121 = (char *)(v114 + 8);
      if ( (unsigned __int64)v112 > v114 + 8 )
        v121 = v7 - 7;
      v122 = (unsigned __int64)&v121[~v114];
      v123 = ((unsigned __int8)((unsigned int)((_DWORD)v121 + ~(_DWORD)v114) >> 3) + 1) & 7;
      if ( v123 )
      {
        v145 = v122;
        v143 = v123;
        v124 = 0;
        v125 = 0;
        do
        {
          *(_QWORD *)(v114 + 8 * v124) = *(_QWORD *)&v113[8 * v124];
          v125 -= 8;
          ++v124;
        }
        while ( v143 != v124 );
        v113 -= v125;
        v114 -= v125;
        v112 = v7 - 7;
        v122 = v145;
      }
      if ( v122 >= 0x38 )
      {
        v126 = 0;
        do
        {
          *(_QWORD *)(v114 + v126) = *(_QWORD *)&v113[v126];
          *(_QWORD *)(v114 + v126 + 8) = *(_QWORD *)&v113[v126 + 8];
          *(_QWORD *)(v114 + v126 + 16) = *(_QWORD *)&v113[v126 + 16];
          *(_QWORD *)(v114 + v126 + 24) = *(_QWORD *)&v113[v126 + 24];
          *(_QWORD *)(v114 + v126 + 32) = *(_QWORD *)&v113[v126 + 32];
          *(_QWORD *)(v114 + v126 + 40) = *(_QWORD *)&v113[v126 + 40];
          *(_QWORD *)(v114 + v126 + 48) = *(_QWORD *)&v113[v126 + 48];
          *(_QWORD *)(v114 + v126 + 56) = *(_QWORD *)&v113[v126 + 56];
          v127 = v114 + v126 + 64;
          v126 += 64;
        }
        while ( v127 < (unsigned __int64)v112 );
      }
      goto LABEL_213;
    }
    *(_QWORD *)v91 = *(_QWORD *)v90;
    if ( (unsigned __int64)v32 >= 0x11 )
    {
      v92 = v17 + 24;
      v93 = v17 + 24;
      if ( v89 > v17 + 24 )
        v93 = v17 + v32;
      v94 = v17 + 16;
      v95 = ((-17LL - v17 + v93) >> 3) + 1;
      if ( v95 < 4 )
        goto LABEL_165;
      if ( v89 > v92 )
        v92 = v89;
      v96 = (-17LL - v17 + v92) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v94 < (unsigned __int64)&v90[v96 + 16] && (unsigned __int64)(v90 + 8) < v17 + v96 + 24 )
      {
LABEL_165:
        v103 = v94 + 8;
        if ( v89 > v94 + 8 )
          v103 = v89;
        v104 = v103 + ~v94;
        v105 = ((unsigned __int8)((unsigned int)(v103 + ~(_DWORD)v94) >> 3) + 1) & 7;
        if ( (((unsigned __int8)((unsigned int)(v103 + ~(_DWORD)v94) >> 3) + 1) & 7) != 0 )
        {
          v106 = 0;
          v107 = 0;
          do
          {
            *(_QWORD *)(v94 + 8 * v106) = *(_QWORD *)&v90[8 * v106 + 8];
            v107 -= 8;
            ++v106;
          }
          while ( v105 != v106 );
          v90 -= v107;
          v94 -= v107;
        }
        if ( v104 >= 0x38 )
        {
          v108 = 0;
          do
          {
            *(_QWORD *)(v94 + v108) = *(_QWORD *)&v90[v108 + 8];
            *(_QWORD *)(v94 + v108 + 8) = *(_QWORD *)&v90[v108 + 16];
            *(_QWORD *)(v94 + v108 + 16) = *(_QWORD *)&v90[v108 + 24];
            *(_QWORD *)(v94 + v108 + 24) = *(_QWORD *)&v90[v108 + 32];
            *(_QWORD *)(v94 + v108 + 32) = *(_QWORD *)&v90[v108 + 40];
            *(_QWORD *)(v94 + v108 + 40) = *(_QWORD *)&v90[v108 + 48];
            *(_QWORD *)(v94 + v108 + 48) = *(_QWORD *)&v90[v108 + 56];
            *(_QWORD *)(v94 + v108 + 56) = *(_QWORD *)&v90[v108 + 64];
            v109 = v94 + v108 + 64;
            v108 += 64;
          }
          while ( v109 < v89 );
        }
      }
      else
      {
        v97 = v95 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v95 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v99 = 0;
          if ( (((unsigned __int8)(((v95 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_162;
        }
        else
        {
          v98 = (((unsigned __int8)(((v95 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v95 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v99 = 0;
          do
          {
            v100 = *(_OWORD *)&v90[8 * v99 + 24];
            *(_OWORD *)(v17 + 8 * v99 + 16) = *(_OWORD *)&v90[8 * v99 + 8];
            *(_OWORD *)(v17 + 8 * v99 + 32) = v100;
            v101 = *(_OWORD *)&v90[8 * v99 + 56];
            *(_OWORD *)(v17 + 8 * v99 + 48) = *(_OWORD *)&v90[8 * v99 + 40];
            *(_OWORD *)(v17 + 8 * v99 + 64) = v101;
            v99 += 8;
            v98 += 2LL;
          }
          while ( v98 );
          if ( (((unsigned __int8)(((v95 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_162:
            v102 = *(_OWORD *)&v90[8 * v99 + 24];
            *(_OWORD *)(v94 + 8 * v99) = *(_OWORD *)&v90[8 * v99 + 8];
            *(_OWORD *)(v94 + 8 * v99 + 16) = v102;
          }
        }
        if ( v95 != v97 )
        {
          v90 += 8 * v97;
          v94 += 8 * v97;
          goto LABEL_165;
        }
      }
    }
LABEL_174:
    v9 = (char *)v89;
LABEL_175:
    LODWORD(v12) = *(unsigned __int8 *)v8++;
    v65 = (unsigned int)v12 >> 4;
    if ( (unsigned int)v12 >> 4 == 15 )
    {
LABEL_107:
      if ( v8 >= v6 - 15 )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v66 = 0;
      do
      {
        v67 = *(unsigned __int8 *)v8++;
        v66 += v67;
      }
      while ( v8 < v6 - 15 && (_BYTE)v67 == 0xFF );
      v16 = v66 + 15LL;
      if ( __CFADD__(v9, v16) || __CFADD__(v16, v8) )
        return (_DWORD)source - (_DWORD)v8 - 1;
    }
    else
    {
      while ( 1 )
      {
        v16 = v65;
        if ( v9 > &dest[v146 - 32] || v8 >= &source[v148 - 16] )
          break;
        *(_OWORD *)v9 = *(_OWORD *)v8;
        v17 = (unsigned __int64)&v9[v65];
        v64 = v12 & 0xF;
        v24 = *(unsigned __int16 *)&v8[v65];
        v8 += v65 + 2;
        v25 = (unsigned __int16 *)(v17 - v24);
        if ( v64 == 15 || (unsigned int)v24 < 8 || v25 < (unsigned __int16 *)dest )
          goto LABEL_140;
        *(_QWORD *)v17 = *(_QWORD *)v25;
        *(_QWORD *)(v17 + 8) = *((_QWORD *)v25 + 1);
        *(_WORD *)(v17 + 16) = v25[8];
        v9 = (char *)(v64 + v17 + 4);
        LODWORD(v12) = *(unsigned __int8 *)v8++;
        v65 = (unsigned int)v12 >> 4;
        if ( (unsigned int)v12 >> 4 == 15 )
          goto LABEL_107;
      }
    }
    v11 = (unsigned __int64)v9;
    v17 = (unsigned __int64)&v9[v16];
LABEL_114:
    v68 = &v8[v16];
    if ( v17 <= (unsigned __int64)(v7 - 12) && v68 <= v6 - 8 )
    {
      v69 = v11 + 8;
      v70 = v11 + 8;
      if ( v17 > v11 + 8 )
        v70 = v17;
      v71 = ((~v11 + v70) >> 3) + 1;
      if ( v71 <= 3 )
        goto LABEL_130;
      if ( v17 > v69 )
        v69 = v17;
      v72 = (~v11 + v69 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      if ( v11 < (unsigned __int64)&v8[v72] && v11 + v72 > (unsigned __int64)v8 )
      {
LABEL_130:
        v79 = v11 + 8;
        if ( v17 > v11 + 8 )
          v79 = v17;
        v80 = v79 + ~v11;
        v81 = ((unsigned __int8)((unsigned int)(v79 + ~(_DWORD)v11) >> 3) + 1) & 7;
        if ( v81 )
        {
          v82 = 0;
          v83 = 0;
          do
          {
            *(_QWORD *)(v11 + 8 * v82) = *(_QWORD *)&v8[8 * v82];
            v83 -= 8;
            ++v82;
          }
          while ( v81 != v82 );
          v8 -= v83;
          v11 -= v83;
        }
        if ( v80 >= 0x38 )
        {
          v84 = 0;
          do
          {
            *(_QWORD *)(v11 + v84) = *(_QWORD *)&v8[v84];
            *(_QWORD *)(v11 + v84 + 8) = *(_QWORD *)&v8[v84 + 8];
            *(_QWORD *)(v11 + v84 + 16) = *(_QWORD *)&v8[v84 + 16];
            *(_QWORD *)(v11 + v84 + 24) = *(_QWORD *)&v8[v84 + 24];
            *(_QWORD *)(v11 + v84 + 32) = *(_QWORD *)&v8[v84 + 32];
            *(_QWORD *)(v11 + v84 + 40) = *(_QWORD *)&v8[v84 + 40];
            *(_QWORD *)(v11 + v84 + 48) = *(_QWORD *)&v8[v84 + 48];
            *(_QWORD *)(v11 + v84 + 56) = *(_QWORD *)&v8[v84 + 56];
            v85 = v11 + v84 + 64;
            v84 += 64;
          }
          while ( v85 < v17 );
        }
      }
      else
      {
        v73 = v71 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v71 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v75 = 0;
          if ( (((unsigned __int8)(((v71 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_127;
        }
        else
        {
          v74 = (((unsigned __int8)(((v71 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
              - ((((v71 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
               + 1);
          v75 = 0;
          do
          {
            v76 = *(_OWORD *)&v8[8 * v75 + 16];
            *(_OWORD *)(v11 + 8 * v75) = *(_OWORD *)&v8[8 * v75];
            *(_OWORD *)(v11 + 8 * v75 + 16) = v76;
            v77 = *(_OWORD *)&v8[8 * v75 + 48];
            *(_OWORD *)(v11 + 8 * v75 + 32) = *(_OWORD *)&v8[8 * v75 + 32];
            *(_OWORD *)(v11 + 8 * v75 + 48) = v77;
            v75 += 8;
            v74 += 2LL;
          }
          while ( v74 );
          if ( (((unsigned __int8)(((v71 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_127:
            v78 = *(_OWORD *)&v8[8 * v75 + 16];
            *(_OWORD *)(v11 + 8 * v75) = *(_OWORD *)&v8[8 * v75];
            *(_OWORD *)(v11 + 8 * v75 + 16) = v78;
          }
        }
        if ( v71 != v73 )
        {
          v8 += 8 * v73;
          v11 += 8 * v73;
          goto LABEL_130;
        }
      }
      v24 = *(unsigned __int16 *)v68;
      v25 = (unsigned __int16 *)(v17 - v24);
      v64 = v12 & 0xF;
      v8 = v68 + 2;
LABEL_140:
      v86 = v64;
      if ( v64 == 15 )
      {
        v87 = 0;
        while ( v8 < v6 - 5 )
        {
          v88 = *(unsigned __int8 *)v8++;
          v87 += v88;
          if ( (_BYTE)v88 != 0xFF )
          {
            v86 += v87;
            if ( __CFADD__(v17, v86) )
              return (_DWORD)source - (_DWORD)v8 - 1;
            goto LABEL_145;
          }
        }
        goto LABEL_184;
      }
LABEL_145:
      v32 = v86 + 4;
LABEL_146:
      if ( v25 < (unsigned __int16 *)dest )
        return (_DWORD)source - (_DWORD)v8 - 1;
      continue;
    }
    break;
  }
  if ( v17 <= (unsigned __int64)v7 && v68 == v6 )
  {
    memmove((void *)v11, v8, v16);
    return v16 + v11 - (_DWORD)dest;
  }
  return (_DWORD)source - (_DWORD)v8 - 1;
}


// Address: 0x228a9f0 | Name: LZ4_decompress_safe_partial
int __fastcall LZ4_decompress_safe_partial(
        const char *src,
        char *dst,
        int compressedSize,
        int targetOutputSize,
        int dstCapacity)
{
  int v5; // r13d
  const char *v7; // rbx
  const char *v8; // r9
  char *v9; // r11
  char *v10; // r13
  const char *v11; // rax
  const char *v12; // rcx
  unsigned __int64 v13; // r9
  const char *v14; // r8
  const char *v15; // rdi
  char *v16; // r11
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rdx
  unsigned int v20; // esi
  int v21; // ebp
  size_t v22; // rbp
  char *v23; // r12
  const char *v24; // rsi
  char *v25; // rbp
  unsigned __int64 v26; // rbp
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r10
  char *v31; // rsi
  __int64 v32; // r14
  unsigned int v33; // edx
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // r14
  char *v37; // rbp
  unsigned __int64 v38; // rbp
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  int v43; // esi
  int *v44; // rdx
  char *v45; // r10
  unsigned __int64 v46; // r10
  __int64 v47; // rbp
  int *v48; // rdx
  _DWORD *v49; // rcx
  char *v50; // rdx
  unsigned __int64 v51; // r10
  char *v52; // rdx
  char *v53; // rsi
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rdx
  __int64 v57; // r14
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  unsigned __int64 v61; // r12
  unsigned __int64 v62; // r12
  unsigned __int64 v63; // rsi
  __int64 v64; // rbp
  __int64 v65; // rdx
  __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  char *v68; // r12
  unsigned int v69; // r14d
  unsigned int v70; // edx
  unsigned int v71; // ecx
  int v72; // edx
  const char *v73; // rax
  const char *v74; // rcx
  char *v75; // rdx
  char *v76; // rcx
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rdx
  __int64 v79; // rdx
  unsigned __int64 v80; // rbp
  __int64 v81; // rdi
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int128 v84; // xmm1
  char *v85; // rdx
  unsigned __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rdi
  __int64 v89; // rsi
  __int64 v90; // rcx
  unsigned __int64 v91; // rdx
  char *v92; // r13
  const char *v93; // rbx
  __int64 v94; // rax
  unsigned int v95; // ecx
  int v96; // edi
  signed __int64 v97; // rdx
  char *v98; // rcx
  char *v99; // rax
  unsigned __int64 v100; // rax
  unsigned __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // rdi
  char *v104; // rax
  char *v105; // rsi
  char *v106; // rdx
  unsigned __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  unsigned __int64 v109; // rsi
  __int64 v110; // r8
  unsigned __int64 v111; // rdi
  __int64 v112; // rsi
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  __int128 v115; // xmm1
  char *v116; // rdx
  unsigned __int64 v117; // r8
  __int64 v118; // rsi
  __int64 v119; // rdx
  __int64 v120; // rdi
  __int64 v121; // rdx
  unsigned __int64 v122; // rsi
  __int64 v123; // rcx
  __int128 v124; // xmm1
  __int128 v125; // xmm1
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int64 v128; // rdi
  __int64 v129; // rdx
  __int128 v130; // xmm1
  char v131; // al
  char *v133; // rax
  unsigned __int64 v134; // [rsp+0h] [rbp-78h]
  const char *v135; // [rsp+8h] [rbp-70h]
  char *v136; // [rsp+10h] [rbp-68h]
  __int64 v138; // [rsp+28h] [rbp-50h]
  const char *v139; // [rsp+30h] [rbp-48h]
  __int64 v140; // [rsp+38h] [rbp-40h]
  __int64 v141; // [rsp+40h] [rbp-38h]

  if ( targetOutputSize <= dstCapacity )
    dstCapacity = targetOutputSize;
  v5 = -1;
  if ( src )
  {
    if ( dstCapacity )
    {
      if ( compressedSize )
      {
        v7 = src;
        v141 = compressedSize;
        v8 = &src[compressedSize];
        v140 = dstCapacity;
        v9 = &dst[dstCapacity];
        v10 = dst;
        v136 = v9;
        v135 = v8;
        if ( dstCapacity < 64 )
          goto LABEL_214;
        v11 = v8 - 15;
        v12 = &src[compressedSize];
        v13 = (unsigned __int64)(v9 - 64);
        v14 = v12 - 17;
        v15 = v12 - 5;
        v16 = v9 - 32;
        v139 = v12 - 32;
        v7 = src;
        v17 = (unsigned __int64)dst;
        while ( 1 )
        {
          v18 = *(unsigned __int8 *)v7++;
          v19 = v18 >> 4;
          if ( (unsigned int)(v18 >> 4) == 15 )
          {
            if ( v7 >= v11 )
              return (_DWORD)src - (_DWORD)v7 - 1;
            v20 = 0;
            do
            {
              v21 = *(unsigned __int8 *)v7++;
              v20 += v21;
            }
            while ( v7 < v11 && (_BYTE)v21 == 0xFF );
            v22 = v20 + v19;
            v23 = (char *)(v17 + v22);
            if ( __CFADD__(v17, v22) || __CFADD__(v7, v20 + v19) )
              return (_DWORD)src - (_DWORD)v7 - 1;
            if ( v23 > v16 )
              goto LABEL_101;
            v24 = &v7[v19 + v20];
            if ( v24 > v139 )
              goto LABEL_101;
            v25 = (char *)(v17 + 32);
            if ( (unsigned __int64)v23 > v17 + 32 )
              v25 = v23;
            v26 = (unsigned __int64)&v25[-v17 - 1];
            if ( (((unsigned __int8)((unsigned int)v26 >> 5) + 1) & 7) != 0 )
            {
              v27 = -(__int64)(((unsigned __int8)((unsigned int)v26 >> 5) + 1) & 7);
              do
              {
                *(_OWORD *)v17 = *(_OWORD *)v7;
                *(_OWORD *)(v17 + 16) = *((_OWORD *)v7 + 1);
                v17 += 32LL;
                v7 += 32;
                ++v27;
              }
              while ( v27 );
            }
            if ( v26 >= 0xE0 )
            {
              v28 = 0;
              do
              {
                *(_OWORD *)(v17 + v28) = *(_OWORD *)&v7[v28];
                *(_OWORD *)(v17 + v28 + 16) = *(_OWORD *)&v7[v28 + 16];
                *(_OWORD *)(v17 + v28 + 32) = *(_OWORD *)&v7[v28 + 32];
                *(_OWORD *)(v17 + v28 + 48) = *(_OWORD *)&v7[v28 + 48];
                *(_OWORD *)(v17 + v28 + 64) = *(_OWORD *)&v7[v28 + 64];
                *(_OWORD *)(v17 + v28 + 80) = *(_OWORD *)&v7[v28 + 80];
                *(_OWORD *)(v17 + v28 + 96) = *(_OWORD *)&v7[v28 + 96];
                *(_OWORD *)(v17 + v28 + 112) = *(_OWORD *)&v7[v28 + 112];
                *(_OWORD *)(v17 + v28 + 128) = *(_OWORD *)&v7[v28 + 128];
                *(_OWORD *)(v17 + v28 + 144) = *(_OWORD *)&v7[v28 + 144];
                *(_OWORD *)(v17 + v28 + 160) = *(_OWORD *)&v7[v28 + 160];
                *(_OWORD *)(v17 + v28 + 176) = *(_OWORD *)&v7[v28 + 176];
                *(_OWORD *)(v17 + v28 + 192) = *(_OWORD *)&v7[v28 + 192];
                *(_OWORD *)(v17 + v28 + 208) = *(_OWORD *)&v7[v28 + 208];
                *(_OWORD *)(v17 + v28 + 224) = *(_OWORD *)&v7[v28 + 224];
                *(_OWORD *)(v17 + v28 + 240) = *(_OWORD *)&v7[v28 + 240];
                v29 = v28 + v17 + 256;
                v28 += 256;
              }
              while ( v29 < (unsigned __int64)v23 );
            }
          }
          else
          {
            v23 = (char *)(v19 + v17);
            if ( v7 > v14 )
            {
              v22 = (unsigned int)v19;
LABEL_101:
              v9 = v136;
              v8 = v135;
              goto LABEL_117;
            }
            *(_OWORD *)v17 = *(_OWORD *)v7;
            v24 = &v7[v19];
          }
          v30 = *(unsigned __int16 *)v24;
          v7 = v24 + 2;
          v31 = &v23[-v30];
          v32 = v18 & 0xF;
          if ( (_DWORD)v32 == 15 )
          {
            if ( v31 < dst )
              return (_DWORD)src - (_DWORD)v7 - 1;
            v33 = 0;
            do
            {
              if ( v7 >= v15 )
                goto LABEL_218;
              v34 = *(unsigned __int8 *)v7++;
              v33 += v34;
            }
            while ( (_BYTE)v34 == 0xFF );
            v35 = v32 + v33;
            if ( __CFADD__(v23, v35) )
              return (_DWORD)src - (_DWORD)v7 - 1;
            v36 = v35 + 4;
            if ( (unsigned __int64)&v23[v35 + 4] >= v13 )
              break;
            goto LABEL_40;
          }
          v17 = (unsigned __int64)&v23[v32 + 4];
          v36 = v32 + 4;
          if ( v17 >= v13 )
            break;
          if ( (unsigned int)v30 >= 8 && v31 >= dst )
          {
            *(_QWORD *)v23 = *(_QWORD *)v31;
            *((_QWORD *)v23 + 1) = *((_QWORD *)v31 + 1);
            *((_WORD *)v23 + 8) = *((_WORD *)v31 + 8);
          }
          else
          {
LABEL_40:
            if ( v31 < dst )
              return (_DWORD)src - (_DWORD)v7 - 1;
            v17 = (unsigned __int64)&v23[v36];
            if ( (unsigned int)v30 < 0x10 )
            {
              *(_DWORD *)v23 = 0;
              if ( (_DWORD)v30 == 4 )
              {
                v43 = *(_DWORD *)v31;
                goto LABEL_58;
              }
              if ( (unsigned __int16)v30 == 2 )
              {
                v43 = *(unsigned __int16 *)v31 | (*(unsigned __int16 *)v31 << 16);
                goto LABEL_58;
              }
              if ( (unsigned __int16)v30 == 1 )
              {
                v43 = 16843009 * (unsigned __int8)*v31;
LABEL_58:
                *(_DWORD *)v23 = v43;
                *((_DWORD *)v23 + 1) = v43;
                if ( v36 >= 9 )
                {
                  v44 = (int *)(v23 + 8);
                  v45 = v23 + 16;
                  if ( v17 > (unsigned __int64)(v23 + 16) )
                    v45 = &v23[v36];
                  v46 = v45 - v23 - 9;
                  if ( (((unsigned __int8)((unsigned int)v46 >> 3) + 1) & 7) != 0 )
                  {
                    v47 = -(__int64)(((unsigned __int8)((unsigned int)v46 >> 3) + 1) & 7);
                    do
                    {
                      *v44 = v43;
                      v44[1] = v43;
                      v44 += 2;
                      ++v47;
                    }
                    while ( v47 );
                    v23 = (char *)(v44 - 2);
                  }
                  if ( v46 >= 0x38 )
                  {
                    v48 = v44 + 14;
                    do
                    {
                      *(v48 - 14) = v43;
                      *((_DWORD *)v23 + 3) = v43;
                      *(v48 - 12) = v43;
                      *(v48 - 11) = v43;
                      *(v48 - 10) = v43;
                      *(v48 - 9) = v43;
                      *(v48 - 8) = v43;
                      *(v48 - 7) = v43;
                      *(v48 - 6) = v43;
                      *(v48 - 5) = v43;
                      *(v48 - 4) = v43;
                      *(v48 - 3) = v43;
                      *(v48 - 2) = v43;
                      *(v48 - 1) = v43;
                      *v48 = v43;
                      v48[1] = v43;
                      v49 = v48 + 2;
                      v23 = (char *)v48;
                      v48 += 16;
                    }
                    while ( (unsigned __int64)v49 < v17 );
                  }
                }
              }
              else
              {
                if ( (unsigned int)v30 > 7 )
                {
                  *(_QWORD *)v23 = *(_QWORD *)v31;
                  v134 = (unsigned __int64)(v31 + 8);
                }
                else
                {
                  *v23 = *v31;
                  v23[1] = v31[1];
                  v23[2] = v31[2];
                  v23[3] = v31[3];
                  v50 = &v31[inc32table[v30]];
                  *((_DWORD *)v23 + 1) = *(_DWORD *)v50;
                  v134 = (unsigned __int64)&v50[-dec64table[v30]];
                }
                v51 = (unsigned __int64)(v23 + 8);
                v52 = v23 + 16;
                v53 = v23 + 16;
                if ( v17 > (unsigned __int64)(v23 + 16) )
                  v53 = &v23[v36];
                v54 = ((unsigned __int64)(v53 - v23 - 9) >> 3) + 1;
                if ( v54 < 4 )
                  goto LABEL_88;
                if ( v17 > (unsigned __int64)v52 )
                  v52 = &v23[v36];
                v55 = (v52 - v23 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v51 < v55 + v134 + 8 && v134 < (unsigned __int64)&v23[v55 + 16] )
                {
LABEL_88:
                  v61 = v51 + 8;
                  if ( v17 > v51 + 8 )
                    v61 = v17;
                  v62 = v61 - v51 - 1;
                  v63 = v134;
                  if ( (((unsigned __int8)((unsigned int)v62 >> 3) + 1) & 7) != 0 )
                  {
                    v64 = 0;
                    v65 = 0;
                    do
                    {
                      *(_QWORD *)(v51 + 8 * v64) = *(_QWORD *)(v134 + 8 * v64);
                      v65 -= 8;
                      ++v64;
                    }
                    while ( (((unsigned __int8)((unsigned int)v62 >> 3) + 1) & 7) != v64 );
                    v63 = v134 - v65;
                    v51 -= v65;
                  }
                  if ( v62 >= 0x38 )
                  {
                    v66 = 0;
                    do
                    {
                      *(_QWORD *)(v51 + v66) = *(_QWORD *)(v63 + v66);
                      *(_QWORD *)(v51 + v66 + 8) = *(_QWORD *)(v63 + v66 + 8);
                      *(_QWORD *)(v51 + v66 + 16) = *(_QWORD *)(v63 + v66 + 16);
                      *(_QWORD *)(v51 + v66 + 24) = *(_QWORD *)(v63 + v66 + 24);
                      *(_QWORD *)(v51 + v66 + 32) = *(_QWORD *)(v63 + v66 + 32);
                      *(_QWORD *)(v51 + v66 + 40) = *(_QWORD *)(v63 + v66 + 40);
                      *(_QWORD *)(v51 + v66 + 48) = *(_QWORD *)(v63 + v66 + 48);
                      *(_QWORD *)(v51 + v66 + 56) = *(_QWORD *)(v63 + v66 + 56);
                      v67 = v51 + v66 + 64;
                      v66 += 64;
                    }
                    while ( v67 < v17 );
                  }
                }
                else
                {
                  v138 = v54 & 0x3FFFFFFFFFFFFFFCLL;
                  if ( (v54 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                  {
                    v57 = 0;
                  }
                  else
                  {
                    v56 = (((unsigned __int8)(((v54 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                        - ((((v54 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                         + 1);
                    v57 = 0;
                    do
                    {
                      v58 = *(_OWORD *)(v134 + 8 * v57 + 16);
                      *(_OWORD *)&v23[8 * v57 + 8] = *(_OWORD *)(v134 + 8 * v57);
                      *(_OWORD *)&v23[8 * v57 + 24] = v58;
                      v59 = *(_OWORD *)(v134 + 8 * v57 + 48);
                      *(_OWORD *)&v23[8 * v57 + 40] = *(_OWORD *)(v134 + 8 * v57 + 32);
                      *(_OWORD *)&v23[8 * v57 + 56] = v59;
                      v57 += 8;
                      v56 += 2LL;
                    }
                    while ( v56 );
                  }
                  if ( (((unsigned __int8)(((v54 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
                    v60 = *(_OWORD *)(v134 + 8 * v57 + 16);
                    *(_OWORD *)(v51 + 8 * v57) = *(_OWORD *)(v134 + 8 * v57);
                    *(_OWORD *)(v51 + 8 * v57 + 16) = v60;
                  }
                  v51 += 8 * v138;
                  if ( v54 != v138 )
                  {
                    v134 += 8 * v138;
                    goto LABEL_88;
                  }
                }
              }
            }
            else
            {
              v37 = v23 + 32;
              if ( v17 > (unsigned __int64)(v23 + 32) )
                v37 = &v23[v36];
              v38 = v37 - v23 - 1;
              if ( (((unsigned __int8)((unsigned int)v38 >> 5) + 1) & 7) != 0 )
              {
                v39 = -(__int64)v30;
                v40 = -(__int64)(((unsigned __int8)((unsigned int)v38 >> 5) + 1) & 7);
                do
                {
                  *(_OWORD *)v23 = *(_OWORD *)&v23[v39];
                  *((_OWORD *)v23 + 1) = *(_OWORD *)&v23[v39 + 16];
                  v23 += 32;
                  ++v40;
                }
                while ( v40 );
                v31 = &v23[v39];
              }
              if ( v38 >= 0xE0 )
              {
                v41 = 0;
                do
                {
                  *(_OWORD *)&v23[v41] = *(_OWORD *)&v31[v41];
                  *(_OWORD *)&v23[v41 + 16] = *(_OWORD *)&v31[v41 + 16];
                  *(_OWORD *)&v23[v41 + 32] = *(_OWORD *)&v31[v41 + 32];
                  *(_OWORD *)&v23[v41 + 48] = *(_OWORD *)&v31[v41 + 48];
                  *(_OWORD *)&v23[v41 + 64] = *(_OWORD *)&v31[v41 + 64];
                  *(_OWORD *)&v23[v41 + 80] = *(_OWORD *)&v31[v41 + 80];
                  *(_OWORD *)&v23[v41 + 96] = *(_OWORD *)&v31[v41 + 96];
                  *(_OWORD *)&v23[v41 + 112] = *(_OWORD *)&v31[v41 + 112];
                  *(_OWORD *)&v23[v41 + 128] = *(_OWORD *)&v31[v41 + 128];
                  *(_OWORD *)&v23[v41 + 144] = *(_OWORD *)&v31[v41 + 144];
                  *(_OWORD *)&v23[v41 + 160] = *(_OWORD *)&v31[v41 + 160];
                  *(_OWORD *)&v23[v41 + 176] = *(_OWORD *)&v31[v41 + 176];
                  *(_OWORD *)&v23[v41 + 192] = *(_OWORD *)&v31[v41 + 192];
                  *(_OWORD *)&v23[v41 + 208] = *(_OWORD *)&v31[v41 + 208];
                  *(_OWORD *)&v23[v41 + 224] = *(_OWORD *)&v31[v41 + 224];
                  *(_OWORD *)&v23[v41 + 240] = *(_OWORD *)&v31[v41 + 240];
                  v42 = (unsigned __int64)&v23[v41 + 256];
                  v41 += 256;
                }
                while ( v42 < v17 );
              }
            }
          }
        }
        v9 = v136;
        v8 = v135;
        if ( v31 < dst )
          return (_DWORD)src - (_DWORD)v7 - 1;
        while ( 1 )
        {
          v10 = &v23[v36];
          if ( &v23[v36] <= v9 - 12 )
          {
            if ( v30 <= 7 )
            {
              *(_DWORD *)v23 = 0;
              *v23 = *v31;
              v23[1] = v31[1];
              v23[2] = v31[2];
              v23[3] = v31[3];
              v133 = &v31[inc32table[v30]];
              *((_DWORD *)v23 + 1) = *(_DWORD *)v133;
              v104 = &v133[-dec64table[v30]];
            }
            else
            {
              *(_QWORD *)v23 = *(_QWORD *)v31;
              v104 = v31 + 8;
            }
            *((_QWORD *)v23 + 1) = *(_QWORD *)v104;
            if ( (unsigned __int64)v36 < 0x11 )
              goto LABEL_214;
            v105 = v23 + 24;
            v106 = v23 + 24;
            if ( v10 > v23 + 24 )
              v106 = &v23[v36];
            v107 = (unsigned __int64)(v23 + 16);
            v108 = ((unsigned __int64)&v106[-17LL - (_QWORD)v23] >> 3) + 1;
            if ( v108 >= 4 )
            {
              if ( v10 > v105 )
                v105 = &v23[v36];
              v109 = (unsigned __int64)&v105[-17LL - (_QWORD)v23] & 0xFFFFFFFFFFFFFFF8LL;
              if ( v107 >= (unsigned __int64)&v104[v109 + 16] || v104 + 8 >= &v23[v109 + 24] )
              {
                v110 = v108 & 0x3FFFFFFFFFFFFFFCLL;
                if ( (v108 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                {
                  v112 = 0;
                  if ( (((unsigned __int8)(((v108 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                    goto LABEL_186;
                }
                else
                {
                  v111 = (((unsigned __int8)(((v108 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v108 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v112 = 0;
                  do
                  {
                    v113 = *(_OWORD *)&v104[8 * v112 + 24];
                    *(_OWORD *)&v23[8 * v112 + 16] = *(_OWORD *)&v104[8 * v112 + 8];
                    *(_OWORD *)&v23[8 * v112 + 32] = v113;
                    v114 = *(_OWORD *)&v104[8 * v112 + 56];
                    *(_OWORD *)&v23[8 * v112 + 48] = *(_OWORD *)&v104[8 * v112 + 40];
                    *(_OWORD *)&v23[8 * v112 + 64] = v114;
                    v112 += 8;
                    v111 += 2LL;
                  }
                  while ( v111 );
                  if ( (((unsigned __int8)(((v108 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
LABEL_186:
                    v115 = *(_OWORD *)&v104[8 * v112 + 24];
                    *(_OWORD *)(v107 + 8 * v112) = *(_OWORD *)&v104[8 * v112 + 8];
                    *(_OWORD *)(v107 + 8 * v112 + 16) = v115;
                  }
                }
                v8 = v135;
                if ( v108 == v110 )
                  goto LABEL_214;
                v104 += 8 * v110;
                v107 += 8 * v110;
              }
            }
            v116 = (char *)(v107 + 8);
            if ( (unsigned __int64)v10 > v107 + 8 )
              v116 = &v23[v36];
            v117 = (unsigned __int64)&v116[~v107];
            v118 = ((unsigned __int8)((unsigned int)((_DWORD)v116 + ~(_DWORD)v107) >> 3) + 1) & 7;
            if ( (((unsigned __int8)((unsigned int)((_DWORD)v116 + ~(_DWORD)v107) >> 3) + 1) & 7) != 0 )
            {
              v119 = 0;
              v120 = 0;
              do
              {
                *(_QWORD *)(v107 + 8 * v119) = *(_QWORD *)&v104[8 * v119 + 8];
                v120 -= 8;
                ++v119;
              }
              while ( v118 != v119 );
              v104 -= v120;
              v107 -= v120;
            }
            if ( v117 >= 0x38 )
            {
              v121 = 0;
              do
              {
                *(_QWORD *)(v107 + v121) = *(_QWORD *)&v104[v121 + 8];
                *(_QWORD *)(v107 + v121 + 8) = *(_QWORD *)&v104[v121 + 16];
                *(_QWORD *)(v107 + v121 + 16) = *(_QWORD *)&v104[v121 + 24];
                *(_QWORD *)(v107 + v121 + 24) = *(_QWORD *)&v104[v121 + 32];
                *(_QWORD *)(v107 + v121 + 32) = *(_QWORD *)&v104[v121 + 40];
                *(_QWORD *)(v107 + v121 + 40) = *(_QWORD *)&v104[v121 + 48];
                *(_QWORD *)(v107 + v121 + 48) = *(_QWORD *)&v104[v121 + 56];
                *(_QWORD *)(v107 + v121 + 56) = *(_QWORD *)&v104[v121 + 64];
                v122 = v107 + v121 + 64;
                v121 += 64;
              }
              while ( v122 < (unsigned __int64)v10 );
            }
            goto LABEL_214;
          }
          v97 = v9 - v23;
          if ( v36 < (unsigned __int64)(v9 - v23) )
            v97 = v36;
          v10 = &v23[v97];
          if ( &v31[v97] <= v23 )
          {
            memcpy(v23, v31, v97);
            v8 = v135;
            v9 = v136;
            if ( v10 == v136 )
              goto LABEL_216;
            goto LABEL_214;
          }
          if ( v97 > 0 )
            break;
LABEL_213:
          if ( v10 == v9 )
          {
LABEL_216:
            LODWORD(v92) = (_DWORD)v9;
            return (_DWORD)v92 - (_DWORD)dst;
          }
LABEL_214:
          LODWORD(v18) = *(unsigned __int8 *)v7++;
          v70 = (unsigned int)v18 >> 4;
          if ( (unsigned int)v18 >> 4 == 15 )
          {
            v68 = v10;
LABEL_110:
            if ( v7 >= v8 - 15 )
              return (_DWORD)src - (_DWORD)v7 - 1;
            v71 = 0;
            do
            {
              v72 = *(unsigned __int8 *)v7++;
              v71 += v72;
            }
            while ( v7 < v8 - 15 && (_BYTE)v72 == 0xFF );
            v22 = v71 + 15LL;
            if ( __CFADD__(v68, v22) || __CFADD__(v22, v7) )
              return (_DWORD)src - (_DWORD)v7 - 1;
          }
          else
          {
            v68 = v10;
            while ( 1 )
            {
              v22 = v70;
              if ( v68 > &dst[v140 - 32] || v7 >= &src[v141 - 16] )
                break;
              *(_OWORD *)v68 = *(_OWORD *)v7;
              v23 = &v68[v70];
              v69 = v18 & 0xF;
              v30 = *(unsigned __int16 *)&v7[v70];
              v7 += v70 + 2;
              v31 = &v23[-v30];
              if ( v69 == 15 || (unsigned int)v30 < 8 || v31 < dst )
                goto LABEL_151;
              *(_QWORD *)v23 = *(_QWORD *)v31;
              *((_QWORD *)v23 + 1) = *((_QWORD *)v31 + 1);
              *((_WORD *)v23 + 8) = *((_WORD *)v31 + 8);
              v68 = &v23[v69 + 4];
              LODWORD(v18) = *(unsigned __int8 *)v7++;
              v70 = (unsigned int)v18 >> 4;
              if ( (unsigned int)v18 >> 4 == 15 )
                goto LABEL_110;
            }
          }
          v17 = (unsigned __int64)v68;
          v23 = &v68[v22];
LABEL_117:
          v73 = &v7[v22];
          v74 = v8 - 8;
          if ( v23 > v9 - 12 || v73 > v74 )
          {
            if ( v73 > v74 && v73 != v8 )
              return (_DWORD)src - (_DWORD)v7 - 1;
            if ( v23 > v9 )
              v22 = (size_t)&v9[-v17];
            memmove((void *)v17, v7, v22);
            v8 = v135;
            v9 = v136;
            v92 = (char *)(v22 + v17);
            if ( v136 <= v23 )
              return (_DWORD)v92 - (_DWORD)dst;
            v93 = &v7[v22];
            if ( v93 == v135 )
              return (_DWORD)v92 - (_DWORD)dst;
            v73 = v93;
            v23 = v92;
            goto LABEL_150;
          }
          v75 = (char *)(v17 + 8);
          v76 = (char *)(v17 + 8);
          if ( (unsigned __int64)v23 > v17 + 8 )
            v76 = v23;
          v77 = ((unsigned __int64)&v76[~v17] >> 3) + 1;
          if ( v77 <= 3 )
            goto LABEL_133;
          if ( v23 > v75 )
            v75 = v23;
          v78 = (unsigned __int64)&v75[~v17 + 8] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v17 < (unsigned __int64)&v7[v78] && v17 + v78 > (unsigned __int64)v7 )
            goto LABEL_133;
          v79 = v77 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v77 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v81 = 0;
            if ( (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_130;
          }
          else
          {
            v80 = (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v81 = 0;
            do
            {
              v82 = *(_OWORD *)&v7[8 * v81 + 16];
              *(_OWORD *)(v17 + 8 * v81) = *(_OWORD *)&v7[8 * v81];
              *(_OWORD *)(v17 + 8 * v81 + 16) = v82;
              v83 = *(_OWORD *)&v7[8 * v81 + 48];
              *(_OWORD *)(v17 + 8 * v81 + 32) = *(_OWORD *)&v7[8 * v81 + 32];
              *(_OWORD *)(v17 + 8 * v81 + 48) = v83;
              v81 += 8;
              v80 += 2LL;
            }
            while ( v80 );
            if ( (((unsigned __int8)(((v77 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_130:
              v84 = *(_OWORD *)&v7[8 * v81 + 16];
              *(_OWORD *)(v17 + 8 * v81) = *(_OWORD *)&v7[8 * v81];
              *(_OWORD *)(v17 + 8 * v81 + 16) = v84;
            }
          }
          if ( v77 != v79 )
          {
            v7 += 8 * v79;
            v17 += 8 * v79;
LABEL_133:
            v85 = (char *)(v17 + 8);
            if ( (unsigned __int64)v23 > v17 + 8 )
              v85 = v23;
            v86 = (unsigned __int64)&v85[~v17];
            v87 = ((unsigned __int8)((unsigned int)((_DWORD)v85 + ~(_DWORD)v17) >> 3) + 1) & 7;
            if ( v87 )
            {
              v88 = 0;
              v89 = 0;
              do
              {
                *(_QWORD *)(v17 + 8 * v88) = *(_QWORD *)&v7[8 * v88];
                v89 -= 8;
                ++v88;
              }
              while ( v87 != v88 );
              v7 -= v89;
              v17 -= v89;
            }
            if ( v86 >= 0x38 )
            {
              v90 = 0;
              do
              {
                *(_QWORD *)(v17 + v90) = *(_QWORD *)&v7[v90];
                *(_QWORD *)(v17 + v90 + 8) = *(_QWORD *)&v7[v90 + 8];
                *(_QWORD *)(v17 + v90 + 16) = *(_QWORD *)&v7[v90 + 16];
                *(_QWORD *)(v17 + v90 + 24) = *(_QWORD *)&v7[v90 + 24];
                *(_QWORD *)(v17 + v90 + 32) = *(_QWORD *)&v7[v90 + 32];
                *(_QWORD *)(v17 + v90 + 40) = *(_QWORD *)&v7[v90 + 40];
                *(_QWORD *)(v17 + v90 + 48) = *(_QWORD *)&v7[v90 + 48];
                *(_QWORD *)(v17 + v90 + 56) = *(_QWORD *)&v7[v90 + 56];
                v91 = v90 + v17 + 64;
                v90 += 64;
              }
              while ( v91 < (unsigned __int64)v23 );
            }
          }
LABEL_150:
          v30 = *(unsigned __int16 *)v73;
          v31 = &v23[-v30];
          v69 = v18 & 0xF;
          v7 = v73 + 2;
LABEL_151:
          v94 = v69;
          if ( v69 == 15 )
          {
            v95 = 0;
            while ( v7 < v8 - 5 )
            {
              v96 = *(unsigned __int8 *)v7++;
              v95 += v96;
              if ( (_BYTE)v96 != 0xFF )
              {
                v94 = v95 + 15LL;
                if ( __CFADD__(v23, v94) )
                  return (_DWORD)src - (_DWORD)v7 - 1;
                goto LABEL_156;
              }
            }
LABEL_218:
            LODWORD(v7) = (_DWORD)v7 + 1;
            return (_DWORD)src - (_DWORD)v7 - 1;
          }
LABEL_156:
          v36 = v94 + 4;
          if ( v31 < dst )
            return (_DWORD)src - (_DWORD)v7 - 1;
        }
        v98 = v23 + 1;
        v99 = v23 + 1;
        if ( v10 > v23 + 1 )
          v99 = &v23[v97];
        v100 = v99 - v23;
        if ( v100 < 0x20 )
          goto LABEL_224;
        if ( v10 > v98 )
          v98 = &v23[v97];
        if ( v23 < &v31[v98 - v23] && v31 < v98 )
        {
LABEL_224:
          do
          {
LABEL_212:
            v131 = *v31++;
            *v23++ = v131;
          }
          while ( v23 < v10 );
          goto LABEL_213;
        }
        v101 = v100 & 0xFFFFFFFFFFFFFFE0LL;
        v102 = ((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v100 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v123 = v102 - ((((v100 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v103 = 0;
          do
          {
            v124 = *(_OWORD *)&v31[v103 + 16];
            *(_OWORD *)&v23[v103] = *(_OWORD *)&v31[v103];
            *(_OWORD *)&v23[v103 + 16] = v124;
            v125 = *(_OWORD *)&v31[v103 + 48];
            *(_OWORD *)&v23[v103 + 32] = *(_OWORD *)&v31[v103 + 32];
            *(_OWORD *)&v23[v103 + 48] = v125;
            v126 = *(_OWORD *)&v31[v103 + 80];
            *(_OWORD *)&v23[v103 + 64] = *(_OWORD *)&v31[v103 + 64];
            *(_OWORD *)&v23[v103 + 80] = v126;
            v127 = *(_OWORD *)&v31[v103 + 112];
            *(_OWORD *)&v23[v103 + 96] = *(_OWORD *)&v31[v103 + 96];
            *(_OWORD *)&v23[v103 + 112] = v127;
            v103 += 128;
            v123 += 4;
          }
          while ( v123 );
          if ( (((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_210;
        }
        else
        {
          v103 = 0;
          if ( (((unsigned __int8)(((v100 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_210:
            if ( v100 == v101 )
              goto LABEL_213;
            v23 += v101;
            v31 += v101;
            goto LABEL_212;
          }
        }
        v128 = v103 + 16;
        v129 = -v102;
        do
        {
          v130 = *(_OWORD *)&v31[v128];
          *(_OWORD *)&v23[v128 - 16] = *(_OWORD *)&v31[v128 - 16];
          *(_OWORD *)&v23[v128] = v130;
          v128 += 32;
          ++v129;
        }
        while ( v129 );
        goto LABEL_210;
      }
    }
    else
    {
      return 0;
    }
  }
  return v5;
}


// Address: 0x228ba10 | Name: LZ4_decompress_fast
int __fastcall LZ4_decompress_fast(const char *source, char *dest, int originalSize)
{
  char *v3; // rbx
  char *v4; // r11
  const char *v5; // r13
  unsigned __int64 v6; // rdi
  char *v7; // r10
  const char *v8; // rax
  char v9; // r9
  unsigned __int64 v10; // rdx
  unsigned int v11; // eax
  const char *v12; // rbp
  int v13; // ecx
  size_t v14; // r15
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  const char *v20; // rax
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  const char *v27; // r13
  __int64 v28; // r12
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  unsigned __int64 v34; // r12
  unsigned __int16 *v35; // rbp
  __int64 v36; // r9
  unsigned int v37; // ecx
  int v38; // edx
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r9
  unsigned __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  int v46; // ebx
  int *v47; // rcx
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // r9
  __int64 v50; // rbp
  int *v51; // rcx
  _DWORD *v52; // rdx
  _DWORD *v53; // r14
  unsigned __int64 v54; // r14
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rbp
  unsigned __int64 v57; // r9
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rbp
  __int64 v60; // r15
  unsigned __int64 v61; // rdx
  __int64 v62; // rbp
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rbp
  __int64 v70; // rdx
  unsigned __int64 v71; // rcx
  unsigned __int64 v73; // rdi
  unsigned int v74; // r14d
  unsigned __int64 v75; // r14
  unsigned __int64 v76; // rdx
  unsigned int v77; // eax
  int v78; // ecx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // rax
  const char *v83; // rcx
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // r9
  __int64 v86; // rbp
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rbp
  unsigned __int64 v90; // rax
  __int64 v91; // r10
  unsigned __int64 v92; // rax
  __int64 v93; // rbp
  __int128 v94; // xmm1
  __int128 v95; // xmm1
  __int128 v96; // xmm1
  __int64 v97; // r9
  unsigned int v98; // eax
  int v99; // ecx
  char *v100; // r14
  char *v101; // rbp
  unsigned __int64 v102; // rbp
  unsigned __int64 v103; // r12
  unsigned __int64 v104; // rcx
  unsigned __int64 v105; // r12
  unsigned __int64 v106; // rbp
  __int64 v107; // r10
  unsigned __int64 v108; // rdx
  __int64 v109; // rbp
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  unsigned __int64 v113; // rdx
  unsigned __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // rbx
  __int64 v117; // rbp
  __int64 v118; // rdx
  unsigned __int64 v119; // rax
  char *v120; // rcx
  _DWORD *v121; // r14
  char *v122; // r10
  char *v123; // r15
  unsigned __int64 v124; // r12
  unsigned __int64 v125; // rcx
  unsigned __int64 v126; // rcx
  unsigned __int64 v127; // r15
  unsigned __int64 v128; // rcx
  __int64 v129; // r12
  __int128 v130; // xmm1
  __int128 v131; // xmm1
  __int128 v132; // xmm1
  char *v133; // rcx
  unsigned __int64 v134; // rdx
  __int64 v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  unsigned __int64 v139; // rdx
  __int64 v140; // r9
  unsigned __int64 v141; // r12
  unsigned __int64 v142; // r15
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rbp
  __int128 v146; // xmm1
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  __int128 v149; // xmm1
  __int64 v150; // rdx
  __int128 v151; // xmm1
  char v152; // cl
  char *v153; // [rsp+0h] [rbp-58h]
  unsigned __int64 v155; // [rsp+10h] [rbp-48h]
  __int64 v156; // [rsp+18h] [rbp-40h]
  unsigned __int64 v157; // [rsp+20h] [rbp-38h]

  if ( !source )
    return -1;
  if ( !originalSize )
    return 2 * (*source == 0) - 1;
  v3 = &dest[originalSize];
  v156 = originalSize;
  v4 = v3 - 8;
  v5 = source;
  v6 = (unsigned __int64)dest;
  v153 = v3;
  if ( originalSize < 64 )
    goto LABEL_178;
  v7 = v3 - 64;
  v8 = source;
  v6 = (unsigned __int64)dest;
  while ( 1 )
  {
    v5 = v8 + 1;
    v9 = *v8;
    v10 = (unsigned __int64)*(unsigned __int8 *)v8 >> 4;
    if ( (_DWORD)v10 != 15 )
    {
      *(_QWORD *)v6 = *(_QWORD *)v5;
      if ( (unsigned __int8)v9 >= 0x90u )
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(v8 + 9);
      v27 = &v5[v10];
      v15 = v10 + v6;
      goto LABEL_38;
    }
    v11 = 0;
    do
    {
      v12 = v5;
      v13 = *(unsigned __int8 *)v5++;
      v11 += v13;
    }
    while ( v13 == 255 );
    v14 = v10 + v11;
    v15 = v6 + v14;
    if ( v6 + v14 > (unsigned __int64)v4 )
      break;
    v16 = v6 + 8;
    v17 = v6 + 8;
    if ( v15 > v6 + 8 )
      v17 = v6 + v14;
    v18 = ((v17 - v6 - 1) >> 3) + 1;
    if ( v18 < 4 )
      goto LABEL_17;
    if ( v15 > v16 )
      v16 = v6 + v14;
    v19 = (v16 - v6 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v6 < (unsigned __int64)&v12[v19 + 9] && (unsigned __int64)v5 < v6 + v19 + 8 )
    {
LABEL_17:
      v20 = v5;
LABEL_18:
      v21 = v6 + 8;
      if ( v15 > v6 + 8 )
        v21 = v15;
      v22 = v21 - v6 - 1;
      if ( (((unsigned __int8)((unsigned int)v22 >> 3) + 1) & 7) != 0 )
      {
        v23 = 0;
        v24 = 0;
        do
        {
          *(_QWORD *)(v6 + 8 * v23) = *(_QWORD *)&v20[8 * v23];
          v24 -= 8;
          ++v23;
        }
        while ( (((unsigned __int8)((unsigned int)v22 >> 3) + 1) & 7) != v23 );
        v20 -= v24;
        v6 -= v24;
      }
      if ( v22 >= 0x38 )
      {
        v25 = 0;
        do
        {
          *(_QWORD *)(v6 + v25) = *(_QWORD *)&v20[v25];
          *(_QWORD *)(v6 + v25 + 8) = *(_QWORD *)&v20[v25 + 8];
          *(_QWORD *)(v6 + v25 + 16) = *(_QWORD *)&v20[v25 + 16];
          *(_QWORD *)(v6 + v25 + 24) = *(_QWORD *)&v20[v25 + 24];
          *(_QWORD *)(v6 + v25 + 32) = *(_QWORD *)&v20[v25 + 32];
          *(_QWORD *)(v6 + v25 + 40) = *(_QWORD *)&v20[v25 + 40];
          *(_QWORD *)(v6 + v25 + 48) = *(_QWORD *)&v20[v25 + 48];
          *(_QWORD *)(v6 + v25 + 56) = *(_QWORD *)&v20[v25 + 56];
          v26 = v6 + v25 + 64;
          v25 += 64;
        }
        while ( v26 < v15 );
      }
      goto LABEL_37;
    }
    v28 = v18 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v18 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v30 = 0;
      if ( (((unsigned __int8)(((v18 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_35;
    }
    else
    {
      v29 = (((unsigned __int8)(((v18 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v18 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v30 = 0;
      do
      {
        v31 = *(_OWORD *)&v5[8 * v30 + 16];
        *(_OWORD *)(v6 + 8 * v30) = *(_OWORD *)&v5[8 * v30];
        *(_OWORD *)(v6 + 8 * v30 + 16) = v31;
        v32 = *(_OWORD *)&v5[8 * v30 + 48];
        *(_OWORD *)(v6 + 8 * v30 + 32) = *(_OWORD *)&v5[8 * v30 + 32];
        *(_OWORD *)(v6 + 8 * v30 + 48) = v32;
        v30 += 8;
        v29 += 2LL;
      }
      while ( v29 );
      if ( (((unsigned __int8)(((v18 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_35:
        v33 = *(_OWORD *)&v5[8 * v30 + 16];
        *(_OWORD *)(v6 + 8 * v30) = *(_OWORD *)&v5[8 * v30];
        *(_OWORD *)(v6 + 8 * v30 + 16) = v33;
      }
    }
    if ( v18 != v28 )
    {
      v20 = &v5[8 * v28];
      v6 += 8 * v28;
      goto LABEL_18;
    }
LABEL_37:
    v27 = &v5[v14];
LABEL_38:
    v34 = *(unsigned __int16 *)v27;
    v8 = v27 + 2;
    v35 = (unsigned __int16 *)(v15 - v34);
    v36 = v9 & 0xF;
    if ( (_DWORD)v36 == 15 )
    {
      v37 = 0;
      do
      {
        v38 = *(unsigned __int8 *)v8++;
        v37 += v38;
      }
      while ( v38 == 255 );
      v39 = v36 + v37;
      v40 = v39 + 4;
      v6 = v15 + v39 + 4;
      if ( v6 >= (unsigned __int64)v7 )
      {
LABEL_104:
        v5 = v8;
        v3 = v153;
        while ( 1 )
        {
          v6 = v15 + v40;
          if ( v34 < 8 )
          {
            *(_DWORD *)v15 = 0;
            *(_BYTE *)v15 = *(_BYTE *)v35;
            *(_BYTE *)(v15 + 1) = *((_BYTE *)v35 + 1);
            *(_BYTE *)(v15 + 2) = *((_BYTE *)v35 + 2);
            *(_BYTE *)(v15 + 3) = *((_BYTE *)v35 + 3);
            v121 = (_DWORD *)((char *)v35 + inc32table[v34]);
            *(_DWORD *)(v15 + 4) = *v121;
            v100 = (char *)v121 - dec64table[v34];
          }
          else
          {
            *(_QWORD *)v15 = *(_QWORD *)v35;
            v100 = (char *)(v35 + 4);
          }
          v101 = (char *)(v15 + 8);
          if ( v6 > (unsigned __int64)(v3 - 12) )
          {
            if ( v6 > (unsigned __int64)(v3 - 5) )
              return (_DWORD)source - (_DWORD)v5 - 1;
            v122 = v3 - 7;
            if ( v101 >= v3 - 7 )
            {
              v122 = (char *)(v15 + 8);
              if ( (unsigned __int64)v101 >= v6 )
                goto LABEL_178;
            }
            else
            {
              v123 = v100;
              v124 = v15 + 8;
              if ( ((unsigned __int64)&dest[v156 - 16 - v15] >> 3) + 1 < 4
                || (v125 = (unsigned __int64)&dest[v156 - 16 - v15] & 0xFFFFFFFFFFFFFFF8LL, v101 < &v100[v125 + 8])
                && (v123 = v100, v124 = v15 + 8, (unsigned __int64)v100 < v15 + v125 + 16) )
              {
LABEL_204:
                v133 = (char *)(v124 + 8);
                if ( (unsigned __int64)v122 > v124 + 8 )
                  v133 = v3 - 7;
                v134 = (unsigned __int64)&v133[~v124];
                v135 = ((unsigned __int8)((unsigned int)((_DWORD)v133 + ~(_DWORD)v124) >> 3) + 1) & 7;
                if ( (((unsigned __int8)((unsigned int)((_DWORD)v133 + ~(_DWORD)v124) >> 3) + 1) & 7) != 0 )
                {
                  v155 = (unsigned __int64)&v133[~v124];
                  v136 = 0;
                  v137 = 0;
                  do
                  {
                    *(_QWORD *)(v124 + 8 * v136) = *(_QWORD *)&v123[8 * v136];
                    v137 -= 8;
                    ++v136;
                  }
                  while ( v135 != v136 );
                  v123 -= v137;
                  v124 -= v137;
                  v3 = v153;
                  v134 = v155;
                }
                if ( v134 >= 0x38 )
                {
                  v138 = 0;
                  do
                  {
                    *(_QWORD *)(v124 + v138) = *(_QWORD *)&v123[v138];
                    *(_QWORD *)(v124 + v138 + 8) = *(_QWORD *)&v123[v138 + 8];
                    *(_QWORD *)(v124 + v138 + 16) = *(_QWORD *)&v123[v138 + 16];
                    *(_QWORD *)(v124 + v138 + 24) = *(_QWORD *)&v123[v138 + 24];
                    *(_QWORD *)(v124 + v138 + 32) = *(_QWORD *)&v123[v138 + 32];
                    *(_QWORD *)(v124 + v138 + 40) = *(_QWORD *)&v123[v138 + 40];
                    *(_QWORD *)(v124 + v138 + 48) = *(_QWORD *)&v123[v138 + 48];
                    *(_QWORD *)(v124 + v138 + 56) = *(_QWORD *)&v123[v138 + 56];
                    v139 = v124 + v138 + 64;
                    v138 += 64;
                  }
                  while ( v139 < (unsigned __int64)v122 );
                }
              }
              else
              {
                v157 = (((unsigned __int64)&dest[v156 - 16 - v15] >> 3) + 1) & 0x3FFFFFFFFFFFFFFCLL;
                v126 = ((v157 - 4) >> 2) + 1;
                v127 = v126 & 1;
                if ( v157 == 4 )
                {
                  v129 = 0;
                }
                else
                {
                  v128 = v127 - v126;
                  v129 = 0;
                  do
                  {
                    v130 = *(_OWORD *)&v100[8 * v129 + 16];
                    *(_OWORD *)(v15 + 8 * v129 + 8) = *(_OWORD *)&v100[8 * v129];
                    *(_OWORD *)(v15 + 8 * v129 + 24) = v130;
                    v131 = *(_OWORD *)&v100[8 * v129 + 48];
                    *(_OWORD *)(v15 + 8 * v129 + 40) = *(_OWORD *)&v100[8 * v129 + 32];
                    *(_OWORD *)(v15 + 8 * v129 + 56) = v131;
                    v129 += 8;
                    v128 += 2LL;
                  }
                  while ( v128 );
                }
                if ( v127 )
                {
                  v132 = *(_OWORD *)&v100[8 * v129 + 16];
                  *(_OWORD *)&v101[8 * v129] = *(_OWORD *)&v100[8 * v129];
                  *(_OWORD *)&v101[8 * v129 + 16] = v132;
                }
                if ( ((unsigned __int64)&dest[v156 - 16 - v15] >> 3) + 1 != v157 )
                {
                  v123 = &v100[8 * v157];
                  v124 = (unsigned __int64)&v101[8 * v157];
                  goto LABEL_204;
                }
              }
              v100 += v122 - v101;
              if ( (unsigned __int64)v122 >= v6 )
                goto LABEL_178;
            }
            v140 = v40 - (_QWORD)v122;
            v141 = v15 + v140;
            if ( v15 + v140 >= 0x20 && (v122 >= &v100[v140 + v15] || (unsigned __int64)v100 >= v6) )
            {
              v142 = v141 & 0xFFFFFFFFFFFFFFE0LL;
              v143 = ((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v141 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v145 = v143 - ((((v141 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v144 = 0;
                do
                {
                  v146 = *(_OWORD *)&v100[v144 + 16];
                  *(_OWORD *)&v122[v144] = *(_OWORD *)&v100[v144];
                  *(_OWORD *)&v122[v144 + 16] = v146;
                  v147 = *(_OWORD *)&v100[v144 + 48];
                  *(_OWORD *)&v122[v144 + 32] = *(_OWORD *)&v100[v144 + 32];
                  *(_OWORD *)&v122[v144 + 48] = v147;
                  v148 = *(_OWORD *)&v100[v144 + 80];
                  *(_OWORD *)&v122[v144 + 64] = *(_OWORD *)&v100[v144 + 64];
                  *(_OWORD *)&v122[v144 + 80] = v148;
                  v149 = *(_OWORD *)&v100[v144 + 112];
                  *(_OWORD *)&v122[v144 + 96] = *(_OWORD *)&v100[v144 + 96];
                  *(_OWORD *)&v122[v144 + 112] = v149;
                  v144 += 128;
                  v145 += 4;
                }
                while ( v145 );
                if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                  goto LABEL_223;
              }
              else
              {
                v144 = 0;
                if ( (((unsigned __int8)(((v141 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_225;
LABEL_223:
                v150 = -v143;
                do
                {
                  v151 = *(_OWORD *)&v100[v144 + 16];
                  *(_OWORD *)&v122[v144] = *(_OWORD *)&v100[v144];
                  *(_OWORD *)&v122[v144 + 16] = v151;
                  v144 += 32;
                  ++v150;
                }
                while ( v150 );
              }
LABEL_225:
              if ( v142 == v141 )
                goto LABEL_178;
              v122 += v142;
              v100 += v142;
            }
            do
            {
              v152 = *v100++;
              *v122++ = v152;
            }
            while ( (unsigned __int64)v122 < v6 );
            goto LABEL_178;
          }
          *(_QWORD *)v101 = *(_QWORD *)v100;
          if ( (unsigned __int64)v40 < 0x11 )
            goto LABEL_178;
          v102 = v15 + 24;
          v103 = v15 + 24;
          if ( v6 > v15 + 24 )
            v103 = v15 + v40;
          v104 = v15 + 16;
          v105 = ((-17LL - v15 + v103) >> 3) + 1;
          if ( v105 >= 4 )
          {
            if ( v6 > v102 )
              v102 = v15 + v40;
            v106 = (-17LL - v15 + v102) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v104 >= (unsigned __int64)&v100[v106 + 16] || (unsigned __int64)(v100 + 8) >= v15 + v106 + 24 )
              break;
          }
LABEL_169:
          v113 = v104 + 8;
          if ( v6 > v104 + 8 )
            v113 = v15 + v40;
          v114 = v113 + ~v104;
          v115 = ((unsigned __int8)((unsigned int)(v113 + ~(_DWORD)v104) >> 3) + 1) & 7;
          if ( v115 )
          {
            v116 = 0;
            v117 = 0;
            do
            {
              *(_QWORD *)(v104 + 8 * v116) = *(_QWORD *)&v100[8 * v116 + 8];
              v117 -= 8;
              ++v116;
            }
            while ( v115 != v116 );
            v100 -= v117;
            v104 -= v117;
            v3 = v153;
          }
          if ( v114 >= 0x38 )
          {
            v118 = 0;
            do
            {
              *(_QWORD *)(v104 + v118) = *(_QWORD *)&v100[v118 + 8];
              *(_QWORD *)(v104 + v118 + 8) = *(_QWORD *)&v100[v118 + 16];
              *(_QWORD *)(v104 + v118 + 16) = *(_QWORD *)&v100[v118 + 24];
              *(_QWORD *)(v104 + v118 + 24) = *(_QWORD *)&v100[v118 + 32];
              *(_QWORD *)(v104 + v118 + 32) = *(_QWORD *)&v100[v118 + 40];
              *(_QWORD *)(v104 + v118 + 40) = *(_QWORD *)&v100[v118 + 48];
              *(_QWORD *)(v104 + v118 + 48) = *(_QWORD *)&v100[v118 + 56];
              *(_QWORD *)(v104 + v118 + 56) = *(_QWORD *)&v100[v118 + 64];
              v119 = v104 + v118 + 64;
              v118 += 64;
            }
            while ( v119 < v6 );
          }
LABEL_178:
          v120 = &dest[v156 - 26];
          v75 = *(unsigned __int8 *)v5++;
          v76 = v75 >> 4;
          if ( v6 <= (unsigned __int64)v120 && (unsigned __int8)v75 <= 0x8Fu )
          {
            do
            {
              *(_QWORD *)v6 = *(_QWORD *)v5;
              v73 = v76 + v6;
              v74 = v75 & 0xF;
              v34 = *(unsigned __int16 *)&v5[v76];
              v5 += v76 + 2;
              v35 = (unsigned __int16 *)(v73 - v34);
              if ( v74 == 15 || (unsigned int)v34 < 8 )
              {
                v15 = v73;
                goto LABEL_146;
              }
              *(_QWORD *)v73 = *(_QWORD *)v35;
              *(_QWORD *)(v73 + 8) = *((_QWORD *)v35 + 1);
              *(_WORD *)(v73 + 16) = v35[8];
              v6 = v74 + v73 + 4;
              v75 = *(unsigned __int8 *)v5++;
              v76 = v75 >> 4;
            }
            while ( v6 <= (unsigned __int64)v120 && (unsigned __int8)v75 < 0x90u );
            v14 = (unsigned int)v76;
            if ( (_DWORD)v76 != 15 )
              goto LABEL_120;
          }
          else
          {
            v14 = v75 >> 4;
            if ( (_DWORD)v76 != 15 )
              goto LABEL_120;
          }
          v77 = 0;
          do
          {
            v78 = *(unsigned __int8 *)v5++;
            v77 += v78;
          }
          while ( v78 == 255 );
          v14 = v77 + 15LL;
LABEL_120:
          v15 = v6 + v14;
          if ( v6 + v14 > (unsigned __int64)v4 )
            goto LABEL_106;
          v79 = v6 + 8;
          v80 = v6 + 8;
          if ( v15 > v6 + 8 )
            v80 = v6 + v14;
          v81 = ((~v6 + v80) >> 3) + 1;
          if ( v81 <= 3 )
            goto LABEL_128;
          if ( v15 > v79 )
            v79 = v6 + v14;
          v82 = (~v6 + v79 + 8) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v6 < (unsigned __int64)&v5[v82] && (unsigned __int64)v5 < v6 + v82 )
          {
LABEL_128:
            v83 = v5;
LABEL_129:
            v84 = v6 + 8;
            if ( v15 > v6 + 8 )
              v84 = v15;
            v85 = v84 + ~v6;
            v86 = ((unsigned __int8)((unsigned int)(v84 + ~(_DWORD)v6) >> 3) + 1) & 7;
            if ( (((unsigned __int8)((unsigned int)(v84 + ~(_DWORD)v6) >> 3) + 1) & 7) != 0 )
            {
              v87 = 0;
              v88 = 0;
              do
              {
                *(_QWORD *)(v6 + 8 * v87) = *(_QWORD *)&v83[8 * v87];
                v88 -= 8;
                ++v87;
              }
              while ( v86 != v87 );
              v83 -= v88;
              v6 -= v88;
              v3 = v153;
            }
            if ( v85 >= 0x38 )
            {
              v89 = 0;
              do
              {
                *(_QWORD *)(v6 + v89) = *(_QWORD *)&v83[v89];
                *(_QWORD *)(v6 + v89 + 8) = *(_QWORD *)&v83[v89 + 8];
                *(_QWORD *)(v6 + v89 + 16) = *(_QWORD *)&v83[v89 + 16];
                *(_QWORD *)(v6 + v89 + 24) = *(_QWORD *)&v83[v89 + 24];
                *(_QWORD *)(v6 + v89 + 32) = *(_QWORD *)&v83[v89 + 32];
                *(_QWORD *)(v6 + v89 + 40) = *(_QWORD *)&v83[v89 + 40];
                *(_QWORD *)(v6 + v89 + 48) = *(_QWORD *)&v83[v89 + 48];
                *(_QWORD *)(v6 + v89 + 56) = *(_QWORD *)&v83[v89 + 56];
                v90 = v6 + v89 + 64;
                v89 += 64;
              }
              while ( v90 < v15 );
            }
            goto LABEL_145;
          }
          v91 = v81 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v81 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v93 = 0;
            if ( (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_143;
          }
          else
          {
            v92 = (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v93 = 0;
            do
            {
              v94 = *(_OWORD *)&v5[8 * v93 + 16];
              *(_OWORD *)(v6 + 8 * v93) = *(_OWORD *)&v5[8 * v93];
              *(_OWORD *)(v6 + 8 * v93 + 16) = v94;
              v95 = *(_OWORD *)&v5[8 * v93 + 48];
              *(_OWORD *)(v6 + 8 * v93 + 32) = *(_OWORD *)&v5[8 * v93 + 32];
              *(_OWORD *)(v6 + 8 * v93 + 48) = v95;
              v93 += 8;
              v92 += 2LL;
            }
            while ( v92 );
            if ( (((unsigned __int8)(((v81 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_143:
              v96 = *(_OWORD *)&v5[8 * v93 + 16];
              *(_OWORD *)(v6 + 8 * v93) = *(_OWORD *)&v5[8 * v93];
              *(_OWORD *)(v6 + 8 * v93 + 16) = v96;
            }
          }
          if ( v81 != v91 )
          {
            v83 = &v5[8 * v91];
            v6 += 8 * v91;
            goto LABEL_129;
          }
LABEL_145:
          v34 = *(unsigned __int16 *)&v5[v14];
          v5 += v14 + 2;
          v35 = (unsigned __int16 *)(v15 - v34);
          v74 = v75 & 0xF;
LABEL_146:
          v97 = v74;
          if ( v74 == 15 )
          {
            v98 = 0;
            do
            {
              v99 = *(unsigned __int8 *)v5++;
              v98 += v99;
            }
            while ( v99 == 255 );
            v97 = v98 + 15LL;
          }
          v40 = v97 + 4;
        }
        v107 = v105 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v105 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v109 = 0;
          if ( (((unsigned __int8)(((v105 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_167;
        }
        else
        {
          v108 = (((unsigned __int8)(((v105 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v105 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v109 = 0;
          do
          {
            v110 = *(_OWORD *)&v100[8 * v109 + 24];
            *(_OWORD *)(v15 + 8 * v109 + 16) = *(_OWORD *)&v100[8 * v109 + 8];
            *(_OWORD *)(v15 + 8 * v109 + 32) = v110;
            v111 = *(_OWORD *)&v100[8 * v109 + 56];
            *(_OWORD *)(v15 + 8 * v109 + 48) = *(_OWORD *)&v100[8 * v109 + 40];
            *(_OWORD *)(v15 + 8 * v109 + 64) = v111;
            v109 += 8;
            v108 += 2LL;
          }
          while ( v108 );
          if ( (((unsigned __int8)(((v105 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_167;
        }
        v112 = *(_OWORD *)&v100[8 * v109 + 24];
        *(_OWORD *)(v104 + 8 * v109) = *(_OWORD *)&v100[8 * v109 + 8];
        *(_OWORD *)(v104 + 8 * v109 + 16) = v112;
LABEL_167:
        if ( v105 == v107 )
          goto LABEL_178;
        v100 += 8 * v107;
        v104 += 8 * v107;
        goto LABEL_169;
      }
      if ( (unsigned int)v34 < 0x10 )
      {
LABEL_55:
        *(_DWORD *)v15 = 0;
        if ( (_DWORD)v34 == 4 )
        {
          v46 = *(_DWORD *)v35;
          goto LABEL_62;
        }
        if ( (unsigned __int16)v34 == 2 )
        {
          v46 = *v35 | (*v35 << 16);
          goto LABEL_62;
        }
        if ( (unsigned __int16)v34 == 1 )
        {
          v46 = 16843009 * *(unsigned __int8 *)v35;
LABEL_62:
          *(_DWORD *)v15 = v46;
          *(_DWORD *)(v15 + 4) = v46;
          if ( v40 >= 9 )
          {
            v47 = (int *)(v15 + 8);
            v48 = v15 + 16;
            if ( v6 > v15 + 16 )
              v48 = v6;
            v49 = v48 - v15 - 9;
            if ( (((unsigned __int8)((unsigned int)v49 >> 3) + 1) & 7) != 0 )
            {
              v50 = -(__int64)(((unsigned __int8)((unsigned int)v49 >> 3) + 1) & 7);
              do
              {
                *v47 = v46;
                v47[1] = v46;
                v47 += 2;
                ++v50;
              }
              while ( v50 );
              v15 = (unsigned __int64)(v47 - 2);
            }
            if ( v49 >= 0x38 )
            {
              v51 = v47 + 14;
              do
              {
                *(v51 - 14) = v46;
                *(_DWORD *)(v15 + 12) = v46;
                *(v51 - 12) = v46;
                *(v51 - 11) = v46;
                *(v51 - 10) = v46;
                *(v51 - 9) = v46;
                *(v51 - 8) = v46;
                *(v51 - 7) = v46;
                *(v51 - 6) = v46;
                *(v51 - 5) = v46;
                *(v51 - 4) = v46;
                *(v51 - 3) = v46;
                *(v51 - 2) = v46;
                *(v51 - 1) = v46;
                *v51 = v46;
                v51[1] = v46;
                v52 = v51 + 2;
                v15 = (unsigned __int64)v51;
                v51 += 16;
              }
              while ( (unsigned __int64)v52 < v6 );
            }
          }
        }
        else
        {
          if ( (unsigned int)v34 > 7 )
          {
            *(_QWORD *)v15 = *(_QWORD *)v35;
            v54 = (unsigned __int64)(v35 + 4);
          }
          else
          {
            *(_BYTE *)v15 = *(_BYTE *)v35;
            *(_BYTE *)(v15 + 1) = *((_BYTE *)v35 + 1);
            *(_BYTE *)(v15 + 2) = *((_BYTE *)v35 + 2);
            *(_BYTE *)(v15 + 3) = *((_BYTE *)v35 + 3);
            v53 = (_DWORD *)((char *)v35 + inc32table[v34]);
            *(_DWORD *)(v15 + 4) = *v53;
            v54 = (unsigned __int64)v53 - dec64table[v34];
          }
          v55 = v15 + 8;
          v56 = v15 + 16;
          v57 = v15 + 16;
          if ( v6 > v15 + 16 )
            v57 = v6;
          v58 = ((v57 - v15 - 9) >> 3) + 1;
          if ( v58 < 4 )
            goto LABEL_91;
          if ( v6 > v56 )
            v56 = v6;
          v59 = (v56 - v15 - 9) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v55 < v54 + v59 + 8 && v54 < v15 + v59 + 16 )
          {
LABEL_91:
            v66 = v55 + 8;
            if ( v6 > v55 + 8 )
              v66 = v6;
            v67 = v66 - v55 - 1;
            if ( (((unsigned __int8)((unsigned int)v67 >> 3) + 1) & 7) != 0 )
            {
              v68 = 0;
              v69 = 0;
              do
              {
                *(_QWORD *)(v55 + 8 * v68) = *(_QWORD *)(v54 + 8 * v68);
                v69 -= 8;
                ++v68;
              }
              while ( (((unsigned __int8)((unsigned int)v67 >> 3) + 1) & 7) != v68 );
              v54 -= v69;
              v55 -= v69;
            }
            if ( v67 >= 0x38 )
            {
              v70 = 0;
              do
              {
                *(_QWORD *)(v55 + v70) = *(_QWORD *)(v54 + v70);
                *(_QWORD *)(v55 + v70 + 8) = *(_QWORD *)(v54 + v70 + 8);
                *(_QWORD *)(v55 + v70 + 16) = *(_QWORD *)(v54 + v70 + 16);
                *(_QWORD *)(v55 + v70 + 24) = *(_QWORD *)(v54 + v70 + 24);
                *(_QWORD *)(v55 + v70 + 32) = *(_QWORD *)(v54 + v70 + 32);
                *(_QWORD *)(v55 + v70 + 40) = *(_QWORD *)(v54 + v70 + 40);
                *(_QWORD *)(v55 + v70 + 48) = *(_QWORD *)(v54 + v70 + 48);
                *(_QWORD *)(v55 + v70 + 56) = *(_QWORD *)(v54 + v70 + 56);
                v71 = v55 + v70 + 64;
                v70 += 64;
              }
              while ( v71 < v6 );
            }
          }
          else
          {
            v60 = v58 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v58 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v62 = 0;
              if ( (((unsigned __int8)(((v58 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_90;
            }
            else
            {
              v61 = (((unsigned __int8)(((v58 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v58 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v62 = 0;
              do
              {
                v63 = *(_OWORD *)(v54 + 8 * v62 + 16);
                *(_OWORD *)(v15 + 8 * v62 + 8) = *(_OWORD *)(v54 + 8 * v62);
                *(_OWORD *)(v15 + 8 * v62 + 24) = v63;
                v64 = *(_OWORD *)(v54 + 8 * v62 + 48);
                *(_OWORD *)(v15 + 8 * v62 + 40) = *(_OWORD *)(v54 + 8 * v62 + 32);
                *(_OWORD *)(v15 + 8 * v62 + 56) = v64;
                v62 += 8;
                v61 += 2LL;
              }
              while ( v61 );
              if ( (((unsigned __int8)(((v58 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
                goto LABEL_90;
            }
            v65 = *(_OWORD *)(v54 + 8 * v62 + 16);
            *(_OWORD *)(v55 + 8 * v62) = *(_OWORD *)(v54 + 8 * v62);
            *(_OWORD *)(v55 + 8 * v62 + 16) = v65;
LABEL_90:
            v54 += 8 * v60;
            v55 += 8 * v60;
            if ( v58 != v60 )
              goto LABEL_91;
          }
        }
      }
      else
      {
        v41 = v15 + 32;
        if ( v6 > v15 + 32 )
          v41 = v15 + v39 + 4;
        v42 = v41 - v15 - 1;
        if ( (((unsigned __int8)((unsigned int)v42 >> 5) + 1) & 7) != 0 )
        {
          v43 = -(__int64)(((unsigned __int8)((unsigned int)v42 >> 5) + 1) & 7);
          do
          {
            *(_OWORD *)v15 = *(_OWORD *)(v15 - v34);
            *(_OWORD *)(v15 + 16) = *(_OWORD *)(v15 - v34 + 16);
            v15 += 32LL;
            ++v43;
          }
          while ( v43 );
          v35 = (unsigned __int16 *)(v15 - v34);
        }
        if ( v42 >= 0xE0 )
        {
          v44 = 0;
          do
          {
            *(_OWORD *)(v15 + v44 * 2) = *(_OWORD *)&v35[v44];
            *(_OWORD *)(v15 + v44 * 2 + 16) = *(_OWORD *)&v35[v44 + 8];
            *(_OWORD *)(v15 + v44 * 2 + 32) = *(_OWORD *)&v35[v44 + 16];
            *(_OWORD *)(v15 + v44 * 2 + 48) = *(_OWORD *)&v35[v44 + 24];
            *(_OWORD *)(v15 + v44 * 2 + 64) = *(_OWORD *)&v35[v44 + 32];
            *(_OWORD *)(v15 + v44 * 2 + 80) = *(_OWORD *)&v35[v44 + 40];
            *(_OWORD *)(v15 + v44 * 2 + 96) = *(_OWORD *)&v35[v44 + 48];
            *(_OWORD *)(v15 + v44 * 2 + 112) = *(_OWORD *)&v35[v44 + 56];
            *(_OWORD *)(v15 + v44 * 2 + 128) = *(_OWORD *)&v35[v44 + 64];
            *(_OWORD *)(v15 + v44 * 2 + 144) = *(_OWORD *)&v35[v44 + 72];
            *(_OWORD *)(v15 + v44 * 2 + 160) = *(_OWORD *)&v35[v44 + 80];
            *(_OWORD *)(v15 + v44 * 2 + 176) = *(_OWORD *)&v35[v44 + 88];
            *(_OWORD *)(v15 + v44 * 2 + 192) = *(_OWORD *)&v35[v44 + 96];
            *(_OWORD *)(v15 + v44 * 2 + 208) = *(_OWORD *)&v35[v44 + 104];
            *(_OWORD *)(v15 + v44 * 2 + 224) = *(_OWORD *)&v35[v44 + 112];
            *(_OWORD *)(v15 + v44 * 2 + 240) = *(_OWORD *)&v35[v44 + 120];
            v45 = v15 + v44 * 2 + 256;
            v44 += 128;
          }
          while ( v45 < v6 );
        }
      }
    }
    else
    {
      v6 = v15 + v36 + 4;
      v40 = v36 + 4;
      if ( v6 >= (unsigned __int64)v7 )
        goto LABEL_104;
      if ( (unsigned int)v34 < 8 )
        goto LABEL_55;
      *(_QWORD *)v15 = *(_QWORD *)v35;
      *(_QWORD *)(v15 + 8) = *((_QWORD *)v35 + 1);
      *(_WORD *)(v15 + 16) = v35[8];
    }
  }
  v3 = v153;
LABEL_106:
  if ( (char *)v15 != v3 )
    return (_DWORD)source - (_DWORD)v5 - 1;
  memmove((void *)v6, v5, v14);
  return v14 + (_DWORD)v5 - (_DWORD)source;
}


// Address: 0x228caf0 | Name: LZ4_decompress_safe_withPrefix64k
int __fastcall LZ4_decompress_safe_withPrefix64k(const char *source, char *dest, int compressedSize, int maxOutputSize)
{
  int v4; // ebx
  const char *v5; // r13
  const char *v7; // r10
  char *v8; // rdx
  __int64 v9; // rax
  const char *v10; // rsi
  const char *v11; // r15
  const char *v12; // rax
  const char *v13; // r10
  __int64 v14; // r8
  char *v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rbp
  unsigned int v18; // eax
  int v19; // ecx
  const char *v20; // rdx
  __int64 v21; // r13
  size_t v22; // r15
  signed __int64 v23; // rax
  char *v24; // r11
  const char *v25; // r13
  char *v26; // rdi
  unsigned __int64 v27; // rdi
  __int64 v28; // rbp
  signed __int64 v29; // r8
  __int64 v30; // rbp
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r9
  __int64 v33; // rbx
  char *v34; // rbp
  __int64 v35; // r12
  unsigned int v36; // eax
  int v37; // ecx
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r12
  __int64 v42; // rax
  char *v43; // rax
  char *v44; // rdx
  unsigned __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  int v49; // ebp
  int *v50; // rdx
  char *v51; // rbx
  unsigned __int64 v52; // rbx
  __int64 v53; // rdi
  int *v54; // rdx
  char *v55; // rcx
  char *v56; // rdx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rbp
  char *v59; // rdi
  char *v60; // r13
  unsigned __int64 v61; // r13
  unsigned __int64 v62; // rdi
  char *v63; // r9
  unsigned __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rcx
  unsigned __int64 v68; // rdi
  __int64 v69; // r9
  unsigned __int64 v70; // rbx
  __int64 v71; // rdi
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  bool v75; // zf
  unsigned int v76; // ebp
  unsigned int v77; // r12d
  __int64 v78; // rbx
  signed __int64 v79; // rcx
  unsigned int v80; // edi
  int v81; // ebp
  const char *v82; // r8
  char *v83; // rdi
  char *v84; // r15
  unsigned __int64 v85; // r15
  unsigned __int64 v86; // rcx
  __int64 v87; // r9
  unsigned __int64 v88; // rbp
  __int64 v89; // rdi
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  char *v93; // rcx
  unsigned __int64 v94; // r9
  __int64 v95; // rdi
  __int64 v96; // rcx
  __int64 v97; // rbp
  __int64 v98; // rdi
  unsigned __int64 v99; // rcx
  __int64 v100; // rdi
  unsigned int v101; // edx
  int v102; // ecx
  signed __int64 v103; // r8
  char *v104; // r15
  char *v105; // rbx
  char *v106; // rbp
  char *v107; // rdi
  char *v108; // rdx
  unsigned __int64 v109; // rax
  unsigned __int64 v110; // rdx
  unsigned __int64 v111; // rdi
  __int64 v112; // r9
  unsigned __int64 v113; // rbp
  __int64 v114; // rdi
  __int128 v115; // xmm1
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  char *v118; // rdx
  unsigned __int64 v119; // r9
  __int64 v120; // rdx
  __int64 v121; // rbp
  __int64 v122; // rdi
  __int64 v123; // rcx
  unsigned __int64 v124; // rdx
  char *v126; // rbx
  char *v127; // r10
  unsigned __int64 v128; // rdx
  char *v129; // r9
  unsigned __int64 v130; // r13
  unsigned __int64 v131; // rdi
  unsigned __int64 v132; // rdx
  __int64 v133; // r13
  __int64 v134; // rdi
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  char *v138; // rcx
  unsigned __int64 v139; // rdx
  __int64 v140; // r11
  __int64 v141; // rdi
  __int64 v142; // rcx
  __int64 v143; // rcx
  unsigned __int64 v144; // rdx
  char *v145; // rax
  unsigned __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rdi
  __int64 v149; // rbp
  __int128 v150; // xmm1
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  __int128 v153; // xmm1
  __int64 v154; // rdx
  __int128 v155; // xmm1
  char v156; // al
  const char *v157; // [rsp+0h] [rbp-88h]
  char *v159; // [rsp+10h] [rbp-78h]
  unsigned __int64 v160; // [rsp+10h] [rbp-78h]
  const char *v161; // [rsp+18h] [rbp-70h]
  __int64 v162; // [rsp+18h] [rbp-70h]
  signed __int64 v163; // [rsp+20h] [rbp-68h]
  char *v164; // [rsp+28h] [rbp-60h]
  unsigned __int64 v165; // [rsp+30h] [rbp-58h]
  char *v166; // [rsp+38h] [rbp-50h]
  unsigned __int64 v167; // [rsp+40h] [rbp-48h]
  char *v168; // [rsp+48h] [rbp-40h]
  __int64 v169; // [rsp+50h] [rbp-38h]

  v4 = -1;
  if ( !source )
    return v4;
  v5 = source;
  if ( !maxOutputSize )
  {
    if ( compressedSize == 1 )
      return -(*source != 0);
    return v4;
  }
  if ( !compressedSize )
    return v4;
  v169 = compressedSize;
  v7 = &source[compressedSize];
  v163 = maxOutputSize;
  v8 = &dest[maxOutputSize];
  v157 = v7;
  v164 = v8;
  if ( maxOutputSize >= 64 )
  {
    v11 = v7 - 15;
    v159 = v8 - 64;
    v161 = v7 - 17;
    v12 = v7;
    v13 = v7 - 5;
    v168 = v8 - 32;
    v167 = (unsigned __int64)(v12 - 32);
    v166 = dest + 32;
    v165 = ~(unsigned __int64)dest;
    v14 = 0;
    v10 = source;
    while ( 1 )
    {
      v15 = &dest[v14];
      v16 = *(unsigned __int8 *)v10++;
      v17 = v16 >> 4;
      if ( (unsigned int)(v16 >> 4) == 15 )
        break;
      v29 = v17 + v14;
      if ( v10 > v161 )
      {
        v22 = (unsigned int)v17;
        v23 = v29;
        goto LABEL_100;
      }
      *(_OWORD *)v15 = *(_OWORD *)v10;
      v24 = &dest[v29];
      v25 = &v10[v17];
LABEL_30:
      v32 = *(unsigned __int16 *)v25;
      v10 = v25 + 2;
      v33 = v29 - v32;
      v34 = &dest[v29 - v32];
      v35 = v16 & 0xF;
      if ( (_DWORD)v35 == 15 )
      {
        v5 = source;
        if ( v33 < -65536 )
          return (_DWORD)v5 - (_DWORD)v10 - 1;
        v36 = 0;
        do
        {
          if ( v10 >= v13 )
          {
LABEL_188:
            LODWORD(v10) = (_DWORD)v10 + 1;
            return (_DWORD)v5 - (_DWORD)v10 - 1;
          }
          v37 = *(unsigned __int8 *)v10++;
          v36 += v37;
        }
        while ( (_BYTE)v37 == 0xFF );
        v38 = v35 + v36;
        if ( __CFADD__(v24, v38) )
          return (_DWORD)v5 - (_DWORD)v10 - 1;
        v39 = (unsigned __int64)&v24[v38 + 4];
        v40 = v38 + 4;
        if ( v39 >= (unsigned __int64)v159 )
        {
          v41 = v40;
LABEL_102:
          v23 = v29;
          v7 = v157;
          if ( v33 >= -65536 )
            goto LABEL_153;
          return (_DWORD)v5 - (_DWORD)v10 - 1;
        }
        v41 = v40;
        goto LABEL_41;
      }
      v42 = v29 + v35 + 4;
      v41 = v35 + 4;
      v5 = source;
      if ( &dest[v42] >= v159 )
        goto LABEL_102;
      if ( (unsigned int)v32 >= 8 )
      {
        *(_QWORD *)v24 = *(_QWORD *)v34;
        *((_QWORD *)v24 + 1) = *((_QWORD *)v34 + 1);
        *((_WORD *)v24 + 8) = *((_WORD *)v34 + 8);
        v14 = v42;
      }
      else
      {
        if ( v33 < -65536 )
          return (_DWORD)v5 - (_DWORD)v10 - 1;
LABEL_41:
        v14 = v41 + v29;
        v43 = &dest[v14];
        if ( (unsigned int)v32 < 0x10 )
        {
          *(_DWORD *)v24 = 0;
          if ( (_DWORD)v32 == 4 )
          {
            v49 = *(_DWORD *)v34;
            goto LABEL_57;
          }
          if ( (unsigned __int16)v32 == 2 )
          {
            v49 = *(unsigned __int16 *)v34 | (*(unsigned __int16 *)v34 << 16);
            goto LABEL_57;
          }
          if ( (unsigned __int16)v32 == 1 )
          {
            v49 = 16843009 * (unsigned __int8)*v34;
LABEL_57:
            *(_DWORD *)v24 = v49;
            *((_DWORD *)v24 + 1) = v49;
            if ( v41 >= 9 )
            {
              v50 = (int *)(v24 + 8);
              v51 = v24 + 16;
              if ( v43 > v24 + 16 )
                v51 = &dest[v14];
              v52 = v51 - v24 - 9;
              if ( (((unsigned __int8)((unsigned int)v52 >> 3) + 1) & 7) != 0 )
              {
                v53 = -(__int64)(((unsigned __int8)((unsigned int)v52 >> 3) + 1) & 7);
                do
                {
                  *v50 = v49;
                  v50[1] = v49;
                  v50 += 2;
                  ++v53;
                }
                while ( v53 );
                v24 = (char *)(v50 - 2);
              }
              if ( v52 >= 0x38 )
              {
                v54 = v50 + 14;
                do
                {
                  *(v54 - 14) = v49;
                  *((_DWORD *)v24 + 3) = v49;
                  *(v54 - 12) = v49;
                  *(v54 - 11) = v49;
                  *(v54 - 10) = v49;
                  *(v54 - 9) = v49;
                  *(v54 - 8) = v49;
                  *(v54 - 7) = v49;
                  *(v54 - 6) = v49;
                  *(v54 - 5) = v49;
                  *(v54 - 4) = v49;
                  *(v54 - 3) = v49;
                  *(v54 - 2) = v49;
                  *(v54 - 1) = v49;
                  *v54 = v49;
                  v54[1] = v49;
                  v55 = (char *)(v54 + 2);
                  v24 = (char *)v54;
                  v54 += 16;
                }
                while ( v55 < v43 );
              }
            }
          }
          else
          {
            if ( (unsigned int)v32 > 7 )
            {
              *(_QWORD *)v24 = *(_QWORD *)v34;
              v57 = (unsigned __int64)(v34 + 8);
            }
            else
            {
              *v24 = *v34;
              v24[1] = v34[1];
              v24[2] = v34[2];
              v24[3] = v34[3];
              v56 = &v34[inc32table[v32]];
              *((_DWORD *)v24 + 1) = *(_DWORD *)v56;
              v57 = (unsigned __int64)&v56[-dec64table[v32]];
            }
            v58 = (unsigned __int64)(v24 + 8);
            v59 = v24 + 16;
            v60 = v24 + 16;
            if ( v43 > v24 + 16 )
              v60 = &dest[v14];
            v61 = ((unsigned __int64)(v60 - v24 - 9) >> 3) + 1;
            if ( v61 < 4 )
              goto LABEL_78;
            if ( v43 > v59 )
              v59 = &dest[v14];
            v62 = (v59 - v24 - 9) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v58 < v57 + v62 + 8 && v57 < (unsigned __int64)&v24[v62 + 16] )
            {
LABEL_78:
              v5 = source;
              goto LABEL_79;
            }
            v69 = v61 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v61 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v71 = 0;
            }
            else
            {
              v70 = (((unsigned __int8)(((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v71 = 0;
              do
              {
                v72 = *(_OWORD *)(v57 + 8 * v71 + 16);
                *(_OWORD *)&v24[8 * v71 + 8] = *(_OWORD *)(v57 + 8 * v71);
                *(_OWORD *)&v24[8 * v71 + 24] = v72;
                v73 = *(_OWORD *)(v57 + 8 * v71 + 48);
                *(_OWORD *)&v24[8 * v71 + 40] = *(_OWORD *)(v57 + 8 * v71 + 32);
                *(_OWORD *)&v24[8 * v71 + 56] = v73;
                v71 += 8;
                v70 += 2LL;
              }
              while ( v70 );
            }
            if ( (((unsigned __int8)(((v61 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v74 = *(_OWORD *)(v57 + 8 * v71 + 16);
              *(_OWORD *)(v58 + 8 * v71) = *(_OWORD *)(v57 + 8 * v71);
              *(_OWORD *)(v58 + 8 * v71 + 16) = v74;
            }
            v57 += 8 * v69;
            v58 += 8 * v69;
            v75 = v61 == v69;
            v5 = source;
            if ( !v75 )
            {
LABEL_79:
              v63 = (char *)(v58 + 8);
              if ( (unsigned __int64)v43 > v58 + 8 )
                v63 = &dest[v14];
              v64 = (unsigned __int64)&v63[-v58 - 1];
              if ( (((unsigned __int8)((unsigned int)v64 >> 3) + 1) & 7) != 0 )
              {
                v65 = 0;
                v66 = 0;
                do
                {
                  *(_QWORD *)(v58 + 8 * v65) = *(_QWORD *)(v57 + 8 * v65);
                  v66 -= 8;
                  ++v65;
                }
                while ( (((unsigned __int8)((unsigned int)v64 >> 3) + 1) & 7) != v65 );
                v57 -= v66;
                v58 -= v66;
              }
              if ( v64 >= 0x38 )
              {
                v67 = 0;
                do
                {
                  *(_QWORD *)(v58 + v67) = *(_QWORD *)(v57 + v67);
                  *(_QWORD *)(v58 + v67 + 8) = *(_QWORD *)(v57 + v67 + 8);
                  *(_QWORD *)(v58 + v67 + 16) = *(_QWORD *)(v57 + v67 + 16);
                  *(_QWORD *)(v58 + v67 + 24) = *(_QWORD *)(v57 + v67 + 24);
                  *(_QWORD *)(v58 + v67 + 32) = *(_QWORD *)(v57 + v67 + 32);
                  *(_QWORD *)(v58 + v67 + 40) = *(_QWORD *)(v57 + v67 + 40);
                  *(_QWORD *)(v58 + v67 + 48) = *(_QWORD *)(v57 + v67 + 48);
                  *(_QWORD *)(v58 + v67 + 56) = *(_QWORD *)(v57 + v67 + 56);
                  v68 = v67 + v58 + 64;
                  v67 += 64;
                }
                while ( v68 < (unsigned __int64)v43 );
              }
            }
          }
        }
        else
        {
          v44 = v24 + 32;
          if ( v43 > v24 + 32 )
            v44 = &dest[v14];
          v45 = v44 - v24 - 1;
          if ( (((unsigned __int8)((unsigned int)v45 >> 5) + 1) & 7) != 0 )
          {
            v46 = -(__int64)(((unsigned __int8)((unsigned int)v45 >> 5) + 1) & 7);
            do
            {
              *(_OWORD *)v24 = *(_OWORD *)v34;
              *((_OWORD *)v24 + 1) = *((_OWORD *)v34 + 1);
              v24 += 32;
              v34 += 32;
              ++v46;
            }
            while ( v46 );
          }
          if ( v45 >= 0xE0 )
          {
            v47 = 0;
            do
            {
              *(_OWORD *)&v24[v47] = *(_OWORD *)&v34[v47];
              *(_OWORD *)&v24[v47 + 16] = *(_OWORD *)&v34[v47 + 16];
              *(_OWORD *)&v24[v47 + 32] = *(_OWORD *)&v34[v47 + 32];
              *(_OWORD *)&v24[v47 + 48] = *(_OWORD *)&v34[v47 + 48];
              *(_OWORD *)&v24[v47 + 64] = *(_OWORD *)&v34[v47 + 64];
              *(_OWORD *)&v24[v47 + 80] = *(_OWORD *)&v34[v47 + 80];
              *(_OWORD *)&v24[v47 + 96] = *(_OWORD *)&v34[v47 + 96];
              *(_OWORD *)&v24[v47 + 112] = *(_OWORD *)&v34[v47 + 112];
              *(_OWORD *)&v24[v47 + 128] = *(_OWORD *)&v34[v47 + 128];
              *(_OWORD *)&v24[v47 + 144] = *(_OWORD *)&v34[v47 + 144];
              *(_OWORD *)&v24[v47 + 160] = *(_OWORD *)&v34[v47 + 160];
              *(_OWORD *)&v24[v47 + 176] = *(_OWORD *)&v34[v47 + 176];
              *(_OWORD *)&v24[v47 + 192] = *(_OWORD *)&v34[v47 + 192];
              *(_OWORD *)&v24[v47 + 208] = *(_OWORD *)&v34[v47 + 208];
              *(_OWORD *)&v24[v47 + 224] = *(_OWORD *)&v34[v47 + 224];
              *(_OWORD *)&v24[v47 + 240] = *(_OWORD *)&v34[v47 + 240];
              v48 = (unsigned __int64)&v24[v47 + 256];
              v47 += 256;
            }
            while ( v48 < (unsigned __int64)v43 );
          }
        }
      }
    }
    if ( v10 >= v11 )
      return (_DWORD)v5 - (_DWORD)v10 - 1;
    v18 = 0;
    do
    {
      v19 = *(unsigned __int8 *)v10++;
      v18 += v19;
    }
    while ( v10 < v11 && (_BYTE)v19 == 0xFF );
    v20 = v11;
    v21 = v18;
    v22 = v17 + v18;
    if ( __CFADD__(v15, v22) || __CFADD__(v10, v22) )
    {
      LODWORD(v5) = (_DWORD)source;
      return (_DWORD)v5 - (_DWORD)v10 - 1;
    }
    v23 = v22 + v14;
    v24 = &dest[v22 + v14];
    if ( v24 > v168 || (v25 = &v10[v17 + v21], (unsigned __int64)v25 > v167) )
    {
      v5 = source;
LABEL_100:
      v7 = v157;
      goto LABEL_120;
    }
    v26 = &v166[v14];
    if ( v24 > &v166[v14] )
      v26 = &dest[v22 + v14];
    v27 = (unsigned __int64)&v26[v165 - v14];
    if ( (((unsigned __int8)((unsigned int)v27 >> 5) + 1) & 7) != 0 )
    {
      v28 = -(__int64)(((unsigned __int8)((unsigned int)v27 >> 5) + 1) & 7);
      v11 = v20;
      do
      {
        *(_OWORD *)v15 = *(_OWORD *)v10;
        *((_OWORD *)v15 + 1) = *((_OWORD *)v10 + 1);
        v15 += 32;
        v10 += 32;
        ++v28;
      }
      while ( v28 );
      if ( v27 < 0xE0 )
        goto LABEL_29;
    }
    else
    {
      v11 = v20;
      if ( v27 < 0xE0 )
      {
LABEL_29:
        v29 = v23;
        goto LABEL_30;
      }
    }
    v30 = 0;
    do
    {
      *(_OWORD *)&v15[v30] = *(_OWORD *)&v10[v30];
      *(_OWORD *)&v15[v30 + 16] = *(_OWORD *)&v10[v30 + 16];
      *(_OWORD *)&v15[v30 + 32] = *(_OWORD *)&v10[v30 + 32];
      *(_OWORD *)&v15[v30 + 48] = *(_OWORD *)&v10[v30 + 48];
      *(_OWORD *)&v15[v30 + 64] = *(_OWORD *)&v10[v30 + 64];
      *(_OWORD *)&v15[v30 + 80] = *(_OWORD *)&v10[v30 + 80];
      *(_OWORD *)&v15[v30 + 96] = *(_OWORD *)&v10[v30 + 96];
      *(_OWORD *)&v15[v30 + 112] = *(_OWORD *)&v10[v30 + 112];
      *(_OWORD *)&v15[v30 + 128] = *(_OWORD *)&v10[v30 + 128];
      *(_OWORD *)&v15[v30 + 144] = *(_OWORD *)&v10[v30 + 144];
      *(_OWORD *)&v15[v30 + 160] = *(_OWORD *)&v10[v30 + 160];
      *(_OWORD *)&v15[v30 + 176] = *(_OWORD *)&v10[v30 + 176];
      *(_OWORD *)&v15[v30 + 192] = *(_OWORD *)&v10[v30 + 192];
      *(_OWORD *)&v15[v30 + 208] = *(_OWORD *)&v10[v30 + 208];
      *(_OWORD *)&v15[v30 + 224] = *(_OWORD *)&v10[v30 + 224];
      *(_OWORD *)&v15[v30 + 240] = *(_OWORD *)&v10[v30 + 240];
      v31 = (unsigned __int64)&v15[v30 + 256];
      v30 += 256;
    }
    while ( v31 < (unsigned __int64)v24 );
    goto LABEL_29;
  }
  v9 = 0;
  v10 = source;
  while ( 1 )
  {
    v15 = &dest[v9];
    LODWORD(v16) = *(unsigned __int8 *)v10++;
    v76 = (unsigned int)v16 >> 4;
    if ( (unsigned int)v16 >> 4 == 15 )
    {
LABEL_113:
      if ( v10 >= v7 - 15 )
        return (_DWORD)v5 - (_DWORD)v10 - 1;
      v80 = 0;
      do
      {
        v81 = *(unsigned __int8 *)v10++;
        v80 += v81;
      }
      while ( v10 < v7 - 15 && (_BYTE)v81 == 0xFF );
      v22 = v80 + 15LL;
      if ( __CFADD__(v15, v22) || __CFADD__(v22, v10) )
        return (_DWORD)v5 - (_DWORD)v10 - 1;
    }
    else
    {
      while ( 1 )
      {
        v22 = v76;
        if ( v10 >= &v5[v169 - 16] || v15 > &dest[v163 - 32] )
          break;
        *(_OWORD *)v15 = *(_OWORD *)v10;
        v23 = v76 + v9;
        v77 = v16 & 0xF;
        v32 = *(unsigned __int16 *)&v10[v76];
        v10 += v76 + 2;
        v78 = v23 - v32;
        if ( v77 == 15 || (unsigned int)v32 < 8 )
        {
          v24 = &dest[v23];
          goto LABEL_147;
        }
        v79 = v23 + v77;
        *(_QWORD *)&dest[v23] = *(_QWORD *)&dest[v78];
        *(_QWORD *)&dest[v23 + 8] = *(_QWORD *)&dest[v78 + 8];
        *(_WORD *)&dest[v23 + 16] = *(_WORD *)&dest[v78 + 16];
        v9 = v79 + 4;
        v15 = &dest[v79 + 4];
        LODWORD(v16) = *(unsigned __int8 *)v10++;
        v76 = (unsigned int)v16 >> 4;
        if ( (unsigned int)v16 >> 4 == 15 )
          goto LABEL_113;
      }
    }
    v23 = v22 + v9;
LABEL_120:
    v24 = &dest[v23];
    v82 = &v10[v22];
    if ( &dest[v23] > v164 - 12 || v82 > v7 - 8 )
      break;
    v83 = v15 + 8;
    v84 = v15 + 8;
    if ( v24 > v15 + 8 )
      v84 = &dest[v23];
    v85 = ((unsigned __int64)&v84[~(unsigned __int64)v15] >> 3) + 1;
    if ( v85 <= 3 )
      goto LABEL_136;
    if ( v24 > v83 )
      v83 = &dest[v23];
    v86 = (unsigned __int64)&v83[~(unsigned __int64)v15 + 8] & 0xFFFFFFFFFFFFFFF8LL;
    if ( v15 < &v10[v86] && &v15[v86] > v10 )
      goto LABEL_136;
    v87 = v85 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v85 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v89 = 0;
      if ( (((unsigned __int8)(((v85 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_134;
    }
    else
    {
      v88 = (((unsigned __int8)(((v85 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v85 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v89 = 0;
      do
      {
        v90 = *(_OWORD *)&v10[8 * v89 + 16];
        *(_OWORD *)&v15[8 * v89] = *(_OWORD *)&v10[8 * v89];
        *(_OWORD *)&v15[8 * v89 + 16] = v90;
        v91 = *(_OWORD *)&v10[8 * v89 + 48];
        *(_OWORD *)&v15[8 * v89 + 32] = *(_OWORD *)&v10[8 * v89 + 32];
        *(_OWORD *)&v15[8 * v89 + 48] = v91;
        v89 += 8;
        v88 += 2LL;
      }
      while ( v88 );
      if ( (((unsigned __int8)(((v85 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_134;
    }
    v92 = *(_OWORD *)&v10[8 * v89 + 16];
    *(_OWORD *)&v15[8 * v89] = *(_OWORD *)&v10[8 * v89];
    *(_OWORD *)&v15[8 * v89 + 16] = v92;
LABEL_134:
    v7 = v157;
    if ( v85 == v87 )
      goto LABEL_145;
    v10 += 8 * v87;
    v15 += 8 * v87;
LABEL_136:
    v93 = v15 + 8;
    if ( v24 > v15 + 8 )
      v93 = &dest[v23];
    v94 = (unsigned __int64)&v93[~(unsigned __int64)v15];
    v95 = ((unsigned __int8)((unsigned int)((_DWORD)v93 + ~(_DWORD)v15) >> 3) + 1) & 7;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)v93 + ~(_DWORD)v15) >> 3) + 1) & 7) != 0 )
    {
      v96 = 0;
      v97 = 0;
      do
      {
        *(_QWORD *)&v15[8 * v96] = *(_QWORD *)&v10[8 * v96];
        v97 -= 8;
        ++v96;
      }
      while ( v95 != v96 );
      v10 -= v97;
      v15 -= v97;
    }
    if ( v94 >= 0x38 )
    {
      v98 = 0;
      do
      {
        *(_QWORD *)&v15[v98] = *(_QWORD *)&v10[v98];
        *(_QWORD *)&v15[v98 + 8] = *(_QWORD *)&v10[v98 + 8];
        *(_QWORD *)&v15[v98 + 16] = *(_QWORD *)&v10[v98 + 16];
        *(_QWORD *)&v15[v98 + 24] = *(_QWORD *)&v10[v98 + 24];
        *(_QWORD *)&v15[v98 + 32] = *(_QWORD *)&v10[v98 + 32];
        *(_QWORD *)&v15[v98 + 40] = *(_QWORD *)&v10[v98 + 40];
        *(_QWORD *)&v15[v98 + 48] = *(_QWORD *)&v10[v98 + 48];
        *(_QWORD *)&v15[v98 + 56] = *(_QWORD *)&v10[v98 + 56];
        v99 = (unsigned __int64)&v15[v98 + 64];
        v98 += 64;
      }
      while ( v99 < (unsigned __int64)v24 );
    }
LABEL_145:
    v32 = *(unsigned __int16 *)v82;
    v78 = v23 - v32;
    v77 = v16 & 0xF;
    v10 = v82 + 2;
LABEL_147:
    v100 = v77;
    if ( v77 == 15 )
    {
      v101 = 0;
      while ( v10 < v7 - 5 )
      {
        v102 = *(unsigned __int8 *)v10++;
        v101 += v102;
        if ( (_BYTE)v102 != 0xFF )
        {
          v100 = v101 + 15LL;
          if ( __CFADD__(v24, v100) )
            return (_DWORD)v5 - (_DWORD)v10 - 1;
          goto LABEL_152;
        }
      }
      goto LABEL_188;
    }
LABEL_152:
    v34 = &dest[v78];
    v41 = v100 + 4;
    if ( v78 < -65536 )
      return (_DWORD)v5 - (_DWORD)v10 - 1;
LABEL_153:
    v103 = v23 + v41;
    v104 = &dest[v23 + v41];
    if ( v32 < 8 )
    {
      *(_DWORD *)v24 = 0;
      *v24 = *v34;
      v24[1] = v34[1];
      v24[2] = v34[2];
      v24[3] = v34[3];
      v126 = &v34[inc32table[v32]];
      *((_DWORD *)v24 + 1) = *(_DWORD *)v126;
      v105 = &v126[-dec64table[v32]];
    }
    else
    {
      *(_QWORD *)v24 = *(_QWORD *)v34;
      v105 = v34 + 8;
    }
    v106 = v24 + 8;
    if ( v104 > v164 - 12 )
    {
      if ( v104 > v164 - 5 )
        return (_DWORD)v5 - (_DWORD)v10 - 1;
      v127 = v164 - 7;
      if ( v106 < v164 - 7 )
      {
        v128 = ((unsigned __int64)&dest[v163 - 16 - (_QWORD)v24] >> 3) + 1;
        v129 = v105;
        v130 = (unsigned __int64)(v24 + 8);
        if ( v128 < 4
          || (v131 = (unsigned __int64)&dest[v163 - 16 - (_QWORD)v24] & 0xFFFFFFFFFFFFFFF8LL, v106 < &v105[v131 + 8])
          && (v129 = v105, v130 = (unsigned __int64)(v24 + 8), v105 < &v24[v131 + 16]) )
        {
LABEL_208:
          v138 = (char *)(v130 + 8);
          if ( (unsigned __int64)v127 > v130 + 8 )
            v138 = v164 - 7;
          v139 = (unsigned __int64)&v138[~v130];
          v140 = ((unsigned __int8)((unsigned int)((_DWORD)v138 + ~(_DWORD)v130) >> 3) + 1) & 7;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v138 + ~(_DWORD)v130) >> 3) + 1) & 7) != 0 )
          {
            v160 = (unsigned __int64)&v138[~v130];
            v141 = 0;
            v142 = 0;
            do
            {
              *(_QWORD *)(v130 + 8 * v141) = *(_QWORD *)&v129[8 * v141];
              v142 -= 8;
              ++v141;
            }
            while ( v140 != v141 );
            v129 -= v142;
            v130 -= v142;
            v139 = v160;
          }
          if ( v139 >= 0x38 )
          {
            v143 = 0;
            do
            {
              *(_QWORD *)(v130 + v143) = *(_QWORD *)&v129[v143];
              *(_QWORD *)(v130 + v143 + 8) = *(_QWORD *)&v129[v143 + 8];
              *(_QWORD *)(v130 + v143 + 16) = *(_QWORD *)&v129[v143 + 16];
              *(_QWORD *)(v130 + v143 + 24) = *(_QWORD *)&v129[v143 + 24];
              *(_QWORD *)(v130 + v143 + 32) = *(_QWORD *)&v129[v143 + 32];
              *(_QWORD *)(v130 + v143 + 40) = *(_QWORD *)&v129[v143 + 40];
              *(_QWORD *)(v130 + v143 + 48) = *(_QWORD *)&v129[v143 + 48];
              *(_QWORD *)(v130 + v143 + 56) = *(_QWORD *)&v129[v143 + 56];
              v144 = v143 + v130 + 64;
              v143 += 64;
            }
            while ( v144 < (unsigned __int64)v127 );
          }
        }
        else
        {
          v162 = v128 & 0x3FFFFFFFFFFFFFFCLL;
          v132 = (v128 & 0x3FFFFFFFFFFFFFFCLL) - 4;
          if ( v132 )
          {
            v133 = (((unsigned __int8)(v132 >> 2) + 1) & 1) - ((v132 >> 2) + 1);
            v134 = 0;
            do
            {
              v135 = *(_OWORD *)&v105[8 * v134 + 16];
              *(_OWORD *)&v24[8 * v134 + 8] = *(_OWORD *)&v105[8 * v134];
              *(_OWORD *)&v24[8 * v134 + 24] = v135;
              v136 = *(_OWORD *)&v105[8 * v134 + 48];
              *(_OWORD *)&v24[8 * v134 + 40] = *(_OWORD *)&v105[8 * v134 + 32];
              *(_OWORD *)&v24[8 * v134 + 56] = v136;
              v134 += 8;
              v133 += 2;
            }
            while ( v133 );
          }
          else
          {
            v134 = 0;
          }
          if ( (((unsigned __int8)(v132 >> 2) + 1) & 1) != 0 )
          {
            v137 = *(_OWORD *)&v105[8 * v134 + 16];
            *(_OWORD *)&v106[8 * v134] = *(_OWORD *)&v105[8 * v134];
            *(_OWORD *)&v106[8 * v134 + 16] = v137;
          }
          if ( ((unsigned __int64)&dest[v163 - 16 - (_QWORD)v24] >> 3) + 1 != v162 )
          {
            v129 = &v105[8 * v162];
            v130 = (unsigned __int64)&v106[8 * v162];
            goto LABEL_208;
          }
        }
        v105 += v127 - v106;
        v5 = source;
        if ( v127 >= v104 )
          goto LABEL_232;
        goto LABEL_218;
      }
      v127 = v24 + 8;
      if ( v106 >= v104 )
        goto LABEL_232;
LABEL_218:
      v145 = &dest[v41 + v23 - (_QWORD)v127];
      if ( (unsigned __int64)v145 >= 0x20 && (v127 >= &v145[(_QWORD)v105] || v105 >= v104) )
      {
        v146 = (unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL;
        v147 = ((unsigned __int8)((((unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( ((unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v149 = v147 - (((((unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v148 = 0;
          do
          {
            v150 = *(_OWORD *)&v105[v148 + 16];
            *(_OWORD *)&v127[v148] = *(_OWORD *)&v105[v148];
            *(_OWORD *)&v127[v148 + 16] = v150;
            v151 = *(_OWORD *)&v105[v148 + 48];
            *(_OWORD *)&v127[v148 + 32] = *(_OWORD *)&v105[v148 + 32];
            *(_OWORD *)&v127[v148 + 48] = v151;
            v152 = *(_OWORD *)&v105[v148 + 80];
            *(_OWORD *)&v127[v148 + 64] = *(_OWORD *)&v105[v148 + 64];
            *(_OWORD *)&v127[v148 + 80] = v152;
            v153 = *(_OWORD *)&v105[v148 + 112];
            *(_OWORD *)&v127[v148 + 96] = *(_OWORD *)&v105[v148 + 96];
            *(_OWORD *)&v127[v148 + 112] = v153;
            v148 += 128;
            v149 += 4;
          }
          while ( v149 );
          if ( (((unsigned __int8)((((unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_229;
        }
        else
        {
          v148 = 0;
          if ( (((unsigned __int8)((((unsigned __int64)v145 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_229:
            if ( (char *)v146 == v145 )
              goto LABEL_232;
            v127 += v146;
            v105 += v146;
            goto LABEL_231;
          }
        }
        v154 = -v147;
        do
        {
          v155 = *(_OWORD *)&v105[v148 + 16];
          *(_OWORD *)&v127[v148] = *(_OWORD *)&v105[v148];
          *(_OWORD *)&v127[v148 + 16] = v155;
          v148 += 32;
          ++v154;
        }
        while ( v154 );
        goto LABEL_229;
      }
      do
      {
LABEL_231:
        v156 = *v105++;
        *v127++ = v156;
      }
      while ( v127 < v104 );
LABEL_232:
      v9 = v103;
      v7 = v157;
    }
    else
    {
      *(_QWORD *)v106 = *(_QWORD *)v105;
      if ( (unsigned __int64)v41 < 0x11 )
        goto LABEL_180;
      v107 = v24 + 24;
      v108 = v24 + 24;
      if ( v104 > v24 + 24 )
        v108 = &dest[v23 + v41];
      v109 = (unsigned __int64)(v24 + 16);
      v110 = ((unsigned __int64)&v108[-17LL - (_QWORD)v24] >> 3) + 1;
      if ( v110 < 4 )
        goto LABEL_171;
      if ( v104 > v107 )
        v107 = v104;
      v111 = (unsigned __int64)&v107[-17LL - (_QWORD)v24] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v109 < (unsigned __int64)&v105[v111 + 16] && v105 + 8 < &v24[v111 + 24] )
        goto LABEL_171;
      v112 = v110 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v110 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v114 = 0;
        if ( (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
          goto LABEL_169;
      }
      else
      {
        v113 = (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v114 = 0;
        do
        {
          v115 = *(_OWORD *)&v105[8 * v114 + 24];
          *(_OWORD *)&v24[8 * v114 + 16] = *(_OWORD *)&v105[8 * v114 + 8];
          *(_OWORD *)&v24[8 * v114 + 32] = v115;
          v116 = *(_OWORD *)&v105[8 * v114 + 56];
          *(_OWORD *)&v24[8 * v114 + 48] = *(_OWORD *)&v105[8 * v114 + 40];
          *(_OWORD *)&v24[8 * v114 + 64] = v116;
          v114 += 8;
          v113 += 2LL;
        }
        while ( v113 );
        if ( (((unsigned __int8)(((v110 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
          goto LABEL_169;
      }
      v117 = *(_OWORD *)&v105[8 * v114 + 24];
      *(_OWORD *)(v109 + 8 * v114) = *(_OWORD *)&v105[8 * v114 + 8];
      *(_OWORD *)(v109 + 8 * v114 + 16) = v117;
LABEL_169:
      v7 = v157;
      if ( v110 == v112 )
        goto LABEL_180;
      v105 += 8 * v112;
      v109 += 8 * v112;
LABEL_171:
      v118 = (char *)(v109 + 8);
      if ( (unsigned __int64)v104 > v109 + 8 )
        v118 = v104;
      v119 = (unsigned __int64)&v118[~v109];
      v120 = ((unsigned __int8)((unsigned int)((_DWORD)v118 + ~(_DWORD)v109) >> 3) + 1) & 7;
      if ( v120 )
      {
        v121 = 0;
        v122 = 0;
        do
        {
          *(_QWORD *)(v109 + 8 * v121) = *(_QWORD *)&v105[8 * v121 + 8];
          v122 -= 8;
          ++v121;
        }
        while ( v120 != v121 );
        v105 -= v122;
        v109 -= v122;
      }
      if ( v119 >= 0x38 )
      {
        v123 = 0;
        do
        {
          *(_QWORD *)(v109 + v123) = *(_QWORD *)&v105[v123 + 8];
          *(_QWORD *)(v109 + v123 + 8) = *(_QWORD *)&v105[v123 + 16];
          *(_QWORD *)(v109 + v123 + 16) = *(_QWORD *)&v105[v123 + 24];
          *(_QWORD *)(v109 + v123 + 24) = *(_QWORD *)&v105[v123 + 32];
          *(_QWORD *)(v109 + v123 + 32) = *(_QWORD *)&v105[v123 + 40];
          *(_QWORD *)(v109 + v123 + 40) = *(_QWORD *)&v105[v123 + 48];
          *(_QWORD *)(v109 + v123 + 48) = *(_QWORD *)&v105[v123 + 56];
          *(_QWORD *)(v109 + v123 + 56) = *(_QWORD *)&v105[v123 + 64];
          v124 = v109 + v123 + 64;
          v123 += 64;
        }
        while ( v124 < (unsigned __int64)v104 );
      }
LABEL_180:
      v9 = v103;
    }
  }
  if ( v23 <= v163 && v82 == v7 )
  {
    memmove(v15, v10, v22);
    return v22 + (_DWORD)v15 - (_DWORD)dest;
  }
  return (_DWORD)v5 - (_DWORD)v10 - 1;
}


// Address: 0x228dc90 | Name: LZ4_decompress_fast_withPrefix64k
// Alternative name is 'j_LZ4_decompress_fast'
// attributes: thunk
int __fastcall LZ4_decompress_fast_withPrefix64k(const char *source, char *dest, int originalSize)
{
  return LZ4_decompress_fast(source, dest, originalSize);
}


// Address: 0x228dca0 | Name: LZ4_decompress_safe_forceExtDict
int __fastcall LZ4_decompress_safe_forceExtDict(
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize,
        const void *dictStart,
        size_t dictSize)
{
  int v6; // r14d
  char *v7; // rax
  const char *v8; // rbx
  char *v9; // r10
  char *v10; // r15
  const char *v11; // r8
  char *v12; // r11
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // edx
  size_t v18; // r15
  unsigned __int64 v19; // r12
  const char *v20; // rax
  char *v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int16 *v27; // r13
  __int64 v28; // rbp
  unsigned __int64 v29; // rax
  unsigned int v30; // edx
  int v31; // esi
  __int64 v32; // rdx
  unsigned __int64 v33; // rsi
  signed __int64 v34; // rdx
  signed __int64 v35; // rbp
  __int64 v36; // r15
  unsigned __int64 v37; // rdi
  signed __int64 v38; // r14
  signed __int64 v39; // rsi
  bool v40; // cc
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  char *v45; // rdx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rsi
  signed __int64 v54; // rdi
  __int64 v55; // rbp
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  char *v60; // rdi
  char *v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // rbp
  __int128 v64; // xmm1
  char v65; // al
  int v66; // eax
  int *v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rdx
  __int64 v70; // rsi
  int *v71; // rcx
  _DWORD *v72; // rdx
  _DWORD *v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rdx
  char *v79; // r9
  unsigned __int64 v80; // rsi
  __int64 v81; // rsi
  unsigned __int64 v82; // rdi
  __int64 v83; // rbp
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // r8
  __int64 v89; // rbp
  __int64 v90; // rdi
  bool v91; // cf
  __int64 v92; // rdx
  unsigned __int64 v93; // rsi
  char *v94; // r12
  unsigned int v95; // ebp
  unsigned int v96; // ecx
  unsigned int v97; // ecx
  int v98; // edx
  char *v99; // rcx
  const char *v100; // r10
  char *v101; // rdx
  char *v102; // rcx
  unsigned __int64 v103; // rcx
  unsigned __int64 v104; // rdx
  __int64 v105; // r8
  unsigned __int64 v106; // rdx
  __int64 v107; // rdi
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  char *v111; // rdx
  unsigned __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rdi
  __int64 v115; // rsi
  __int64 v116; // rcx
  unsigned __int64 v117; // rax
  __int64 v118; // rax
  unsigned int v119; // edx
  int v120; // edi
  signed __int64 v121; // r14
  size_t v122; // r15
  _BYTE *v123; // rdi
  char *v124; // rax
  char *v125; // r8
  unsigned __int64 v126; // r8
  char *v127; // rax
  char *v128; // rax
  char *v129; // rdx
  unsigned __int64 v130; // rsi
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rdx
  unsigned __int64 v134; // rsi
  __int64 v135; // r8
  unsigned __int64 v136; // rsi
  __int64 v137; // rbp
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int128 v140; // xmm1
  char *v141; // rsi
  unsigned __int64 v142; // r8
  __int64 v143; // rsi
  __int64 v144; // rbp
  __int64 v145; // rdi
  __int64 v146; // rdx
  unsigned __int64 v147; // rsi
  const char *v148; // rsi
  int v149; // ebx
  unsigned __int64 v150; // rax
  __int64 v151; // r10
  __int64 v152; // rdx
  char *v153; // rbp
  __int64 v154; // rcx
  __int128 v155; // xmm1
  __int128 v156; // xmm1
  __int128 v157; // xmm1
  __int128 v158; // xmm1
  char *v159; // r12
  __int64 v160; // r10
  __int128 v161; // xmm1
  char v162; // cl
  _DWORD *v164; // rax
  char *v165; // r10
  unsigned __int64 v166; // rcx
  unsigned __int64 v167; // r8
  char *v168; // r11
  unsigned __int64 v169; // r14
  unsigned __int64 v170; // rcx
  __int64 v171; // r9
  unsigned __int64 v172; // rcx
  __int64 v173; // rdi
  __int128 v174; // xmm1
  __int128 v175; // xmm1
  __int128 v176; // xmm1
  char *v177; // rcx
  unsigned __int64 v178; // r8
  __int64 v179; // r9
  __int64 v180; // rsi
  __int64 v181; // rcx
  __int64 v182; // rcx
  unsigned __int64 v183; // rsi
  signed __int64 v184; // rbp
  unsigned __int64 v185; // rdx
  unsigned __int64 v186; // r8
  __int64 v187; // rdi
  __int64 v188; // rbp
  __int64 v189; // rsi
  __int128 v190; // xmm1
  __int128 v191; // xmm1
  __int128 v192; // xmm1
  __int128 v193; // xmm1
  __int64 v194; // rdi
  __int128 v195; // xmm1
  char v196; // cl
  char *v197; // [rsp+8h] [rbp-D0h]
  size_t v198; // [rsp+10h] [rbp-C8h]
  char *v200; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v201; // [rsp+20h] [rbp-B8h]
  const char *v203; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v204; // [rsp+40h] [rbp-98h]
  char *v205; // [rsp+48h] [rbp-90h]
  size_t n; // [rsp+50h] [rbp-88h]
  __int64 v207; // [rsp+58h] [rbp-80h]
  char *v208; // [rsp+60h] [rbp-78h]
  char *v209; // [rsp+68h] [rbp-70h]
  char *v210; // [rsp+70h] [rbp-68h]
  char *v211; // [rsp+78h] [rbp-60h]
  char *v212; // [rsp+90h] [rbp-48h]
  __int64 v213; // [rsp+A0h] [rbp-38h]

  v6 = -1;
  if ( !source )
    return v6;
  v7 = (char *)dictStart + dictSize;
  if ( !dictStart )
    v7 = 0;
  v205 = v7;
  if ( !maxOutputSize )
  {
    if ( compressedSize == 1 )
      return -(*source != 0);
    return v6;
  }
  if ( !compressedSize )
    return v6;
  v8 = source;
  v213 = compressedSize;
  v203 = &source[compressedSize];
  v207 = maxOutputSize;
  v9 = &dest[maxOutputSize];
  v10 = dest;
  v198 = dictSize;
  v197 = v9;
  if ( maxOutputSize < 64 )
    goto LABEL_222;
  v11 = v203 - 15;
  v200 = v9 - 64;
  v211 = v9 - 5;
  v212 = v9 - 32;
  v12 = dest;
  v210 = dest + 1;
  v208 = dest + 112;
  v209 = dest + 16;
  v8 = source;
  v13 = (unsigned __int64)dest;
  while ( 1 )
  {
    v14 = *(unsigned __int8 *)v8++;
    v15 = v14 >> 4;
    if ( (unsigned int)(v14 >> 4) == 15 )
    {
      if ( v8 >= v11 )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v16 = 0;
      do
      {
        v17 = *(unsigned __int8 *)v8++;
        v16 += v17;
      }
      while ( v8 < v11 && (_BYTE)v17 == 0xFF );
      v18 = v16 + v15;
      v19 = v13 + v18;
      if ( __CFADD__(v13, v18) || __CFADD__(v8, v16 + v15) )
        return (_DWORD)source - (_DWORD)v8 - 1;
      if ( v19 > (unsigned __int64)v212 )
        goto LABEL_149;
      v20 = &v8[v15 + v16];
      if ( v20 > v203 - 32 )
        goto LABEL_149;
      v21 = (char *)(v13 + 32);
      if ( v19 > v13 + 32 )
        v21 = (char *)(v13 + v18);
      v22 = (unsigned __int64)&v21[-v13 - 1];
      if ( (((unsigned __int8)((unsigned int)v22 >> 5) + 1) & 7) != 0 )
      {
        v23 = -(__int64)(((unsigned __int8)((unsigned int)v22 >> 5) + 1) & 7);
        do
        {
          *(_OWORD *)v13 = *(_OWORD *)v8;
          *(_OWORD *)(v13 + 16) = *((_OWORD *)v8 + 1);
          v13 += 32LL;
          v8 += 32;
          ++v23;
        }
        while ( v23 );
      }
      if ( v22 >= 0xE0 )
      {
        v24 = 0;
        do
        {
          *(_OWORD *)(v13 + v24) = *(_OWORD *)&v8[v24];
          *(_OWORD *)(v13 + v24 + 16) = *(_OWORD *)&v8[v24 + 16];
          *(_OWORD *)(v13 + v24 + 32) = *(_OWORD *)&v8[v24 + 32];
          *(_OWORD *)(v13 + v24 + 48) = *(_OWORD *)&v8[v24 + 48];
          *(_OWORD *)(v13 + v24 + 64) = *(_OWORD *)&v8[v24 + 64];
          *(_OWORD *)(v13 + v24 + 80) = *(_OWORD *)&v8[v24 + 80];
          *(_OWORD *)(v13 + v24 + 96) = *(_OWORD *)&v8[v24 + 96];
          *(_OWORD *)(v13 + v24 + 112) = *(_OWORD *)&v8[v24 + 112];
          *(_OWORD *)(v13 + v24 + 128) = *(_OWORD *)&v8[v24 + 128];
          *(_OWORD *)(v13 + v24 + 144) = *(_OWORD *)&v8[v24 + 144];
          *(_OWORD *)(v13 + v24 + 160) = *(_OWORD *)&v8[v24 + 160];
          *(_OWORD *)(v13 + v24 + 176) = *(_OWORD *)&v8[v24 + 176];
          *(_OWORD *)(v13 + v24 + 192) = *(_OWORD *)&v8[v24 + 192];
          *(_OWORD *)(v13 + v24 + 208) = *(_OWORD *)&v8[v24 + 208];
          *(_OWORD *)(v13 + v24 + 224) = *(_OWORD *)&v8[v24 + 224];
          *(_OWORD *)(v13 + v24 + 240) = *(_OWORD *)&v8[v24 + 240];
          v25 = v13 + v24 + 256;
          v24 += 256;
        }
        while ( v25 < v19 );
      }
    }
    else
    {
      v19 = v13 + v15;
      if ( v8 > v203 - 17 )
      {
        v18 = (unsigned int)v15;
        goto LABEL_149;
      }
      *(_OWORD *)v13 = *(_OWORD *)v8;
      v20 = &v8[v15];
    }
    v26 = *(unsigned __int16 *)v20;
    v8 = v20 + 2;
    v27 = (unsigned __int16 *)(v19 - v26);
    v28 = v14 & 0xF;
    if ( (_DWORD)v28 == 15 )
      break;
    v13 = v19 + v28 + 4;
    v35 = v28 + 4;
    if ( v13 >= (unsigned __int64)v200 )
      goto LABEL_131;
    if ( (unsigned int)v26 < 8 || v27 < (unsigned __int16 *)v12 )
    {
      v29 = (unsigned __int64)v27 + dictSize;
      if ( dictSize <= 0xFFFF )
      {
LABEL_38:
        if ( v29 < (unsigned __int64)v12 )
          return (_DWORD)source - (_DWORD)v8 - 1;
      }
LABEL_45:
      v36 = -(__int64)v26;
      v37 = v19 + v35;
      if ( v27 >= (unsigned __int16 *)v12 )
      {
        if ( (unsigned int)v26 < 0x10 )
        {
          *(_DWORD *)v19 = 0;
          if ( (_DWORD)v26 == 4 )
          {
            v66 = *(_DWORD *)v27;
            goto LABEL_89;
          }
          if ( (unsigned __int16)v26 == 2 )
          {
            v66 = *v27 | (*v27 << 16);
            goto LABEL_89;
          }
          if ( (unsigned __int16)v26 == 1 )
          {
            v66 = 16843009 * *(unsigned __int8 *)v27;
LABEL_89:
            *(_DWORD *)v19 = v66;
            *(_DWORD *)(v19 + 4) = v66;
            v13 = v19 + v35;
            if ( v35 >= 9 )
            {
              v67 = (int *)(v19 + 8);
              v68 = v19 + 16;
              if ( v37 > v19 + 16 )
                v68 = v19 + v35;
              v69 = v68 - v19 - 9;
              if ( (((unsigned __int8)((unsigned int)v69 >> 3) + 1) & 7) != 0 )
              {
                v70 = -(__int64)(((unsigned __int8)((unsigned int)v69 >> 3) + 1) & 7);
                do
                {
                  *v67 = v66;
                  v67[1] = v66;
                  v67 += 2;
                  ++v70;
                }
                while ( v70 );
                v19 = (unsigned __int64)(v67 - 2);
              }
              v13 = v37;
              if ( v69 >= 0x38 )
              {
                v71 = v67 + 14;
                do
                {
                  *(v71 - 14) = v66;
                  *(_DWORD *)(v19 + 12) = v66;
                  *(v71 - 12) = v66;
                  *(v71 - 11) = v66;
                  *(v71 - 10) = v66;
                  *(v71 - 9) = v66;
                  *(v71 - 8) = v66;
                  *(v71 - 7) = v66;
                  *(v71 - 6) = v66;
                  *(v71 - 5) = v66;
                  *(v71 - 4) = v66;
                  *(v71 - 3) = v66;
                  *(v71 - 2) = v66;
                  *(v71 - 1) = v66;
                  *v71 = v66;
                  v71[1] = v66;
                  v72 = v71 + 2;
                  v19 = (unsigned __int64)v71;
                  v71 += 16;
                }
                while ( (unsigned __int64)v72 < v37 );
                v13 = v37;
              }
            }
          }
          else
          {
            if ( (unsigned int)v26 > 7 )
            {
              *(_QWORD *)v19 = *(_QWORD *)v27;
              v74 = (unsigned __int64)(v27 + 4);
            }
            else
            {
              *(_BYTE *)v19 = *(_BYTE *)v27;
              *(_BYTE *)(v19 + 1) = *((_BYTE *)v27 + 1);
              *(_BYTE *)(v19 + 2) = *((_BYTE *)v27 + 2);
              *(_BYTE *)(v19 + 3) = *((_BYTE *)v27 + 3);
              v73 = (_DWORD *)((char *)v27 + inc32table[v26]);
              *(_DWORD *)(v19 + 4) = *v73;
              v74 = (unsigned __int64)v73 - dec64table[v26];
            }
            v75 = v19 + 8;
            v76 = v19 + 16;
            v77 = v19 + 16;
            if ( v37 > v19 + 16 )
              v77 = v19 + v35;
            v78 = ((v77 - v19 - 9) >> 3) + 1;
            if ( v78 < 4 )
              goto LABEL_119;
            v79 = (char *)(v19 + v35);
            if ( v37 > v76 )
              v76 = v19 + v35;
            v80 = (v76 - v19 - 9) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v75 < v74 + v80 + 8 && v74 < v19 + v80 + 16 )
            {
              v37 = v19 + v35;
              goto LABEL_119;
            }
            v81 = v78 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v78 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v83 = 0;
            }
            else
            {
              v82 = (((unsigned __int8)(((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v83 = 0;
              do
              {
                v84 = *(_OWORD *)(v74 + 8 * v83 + 16);
                *(_OWORD *)(v19 + 8 * v83 + 8) = *(_OWORD *)(v74 + 8 * v83);
                *(_OWORD *)(v19 + 8 * v83 + 24) = v84;
                v85 = *(_OWORD *)(v74 + 8 * v83 + 48);
                *(_OWORD *)(v19 + 8 * v83 + 40) = *(_OWORD *)(v74 + 8 * v83 + 32);
                *(_OWORD *)(v19 + 8 * v83 + 56) = v85;
                v83 += 8;
                v82 += 2LL;
              }
              while ( v82 );
            }
            if ( (((unsigned __int8)(((v78 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v86 = *(_OWORD *)(v74 + 8 * v83 + 16);
              *(_OWORD *)(v75 + 8 * v83) = *(_OWORD *)(v74 + 8 * v83);
              *(_OWORD *)(v75 + 8 * v83 + 16) = v86;
            }
            v74 += 8 * v81;
            v75 += 8 * v81;
            v37 = (unsigned __int64)v79;
            v13 = (unsigned __int64)v79;
            v12 = dest;
            dictSize = v198;
            v9 = v197;
            v11 = v203 - 15;
            if ( v78 != v81 )
            {
LABEL_119:
              v87 = v75 + 8;
              v13 = v37;
              if ( v37 > v75 + 8 )
                v87 = v37;
              v88 = v87 - v75 - 1;
              if ( (((unsigned __int8)((unsigned int)v88 >> 3) + 1) & 7) != 0 )
              {
                v89 = 0;
                v90 = 0;
                do
                {
                  *(_QWORD *)(v75 + 8 * v89) = *(_QWORD *)(v74 + 8 * v89);
                  v90 -= 8;
                  ++v89;
                }
                while ( (((unsigned __int8)((unsigned int)v88 >> 3) + 1) & 7) != v89 );
                v74 -= v90;
                v75 -= v90;
              }
              v12 = dest;
              dictSize = v198;
              v9 = v197;
              v91 = v88 < 0x38;
              v11 = v203 - 15;
              if ( !v91 )
              {
                v92 = 0;
                do
                {
                  *(_QWORD *)(v75 + v92) = *(_QWORD *)(v74 + v92);
                  *(_QWORD *)(v75 + v92 + 8) = *(_QWORD *)(v74 + v92 + 8);
                  *(_QWORD *)(v75 + v92 + 16) = *(_QWORD *)(v74 + v92 + 16);
                  *(_QWORD *)(v75 + v92 + 24) = *(_QWORD *)(v74 + v92 + 24);
                  *(_QWORD *)(v75 + v92 + 32) = *(_QWORD *)(v74 + v92 + 32);
                  *(_QWORD *)(v75 + v92 + 40) = *(_QWORD *)(v74 + v92 + 40);
                  *(_QWORD *)(v75 + v92 + 48) = *(_QWORD *)(v74 + v92 + 48);
                  *(_QWORD *)(v75 + v92 + 56) = *(_QWORD *)(v74 + v92 + 56);
                  v93 = v75 + v92 + 64;
                  v92 += 64;
                }
                while ( v93 < v13 );
              }
            }
          }
        }
        else
        {
          v46 = v19 + 32;
          if ( v37 > v19 + 32 )
            v46 = v19 + v35;
          v47 = v46 - v19 - 1;
          if ( (((unsigned __int8)((unsigned int)v47 >> 5) + 1) & 7) != 0 )
          {
            v48 = -(__int64)(((unsigned __int8)((unsigned int)v47 >> 5) + 1) & 7);
            do
            {
              *(_OWORD *)v19 = *(_OWORD *)(v19 + v36);
              *(_OWORD *)(v19 + 16) = *(_OWORD *)(v19 + v36 + 16);
              v19 += 32LL;
              ++v48;
            }
            while ( v48 );
            v27 = (unsigned __int16 *)(v19 + v36);
          }
          v13 = v37;
          if ( v47 >= 0xE0 )
          {
            v49 = 0;
            do
            {
              *(_OWORD *)(v19 + v49 * 2) = *(_OWORD *)&v27[v49];
              *(_OWORD *)(v19 + v49 * 2 + 16) = *(_OWORD *)&v27[v49 + 8];
              *(_OWORD *)(v19 + v49 * 2 + 32) = *(_OWORD *)&v27[v49 + 16];
              *(_OWORD *)(v19 + v49 * 2 + 48) = *(_OWORD *)&v27[v49 + 24];
              *(_OWORD *)(v19 + v49 * 2 + 64) = *(_OWORD *)&v27[v49 + 32];
              *(_OWORD *)(v19 + v49 * 2 + 80) = *(_OWORD *)&v27[v49 + 40];
              *(_OWORD *)(v19 + v49 * 2 + 96) = *(_OWORD *)&v27[v49 + 48];
              *(_OWORD *)(v19 + v49 * 2 + 112) = *(_OWORD *)&v27[v49 + 56];
              *(_OWORD *)(v19 + v49 * 2 + 128) = *(_OWORD *)&v27[v49 + 64];
              *(_OWORD *)(v19 + v49 * 2 + 144) = *(_OWORD *)&v27[v49 + 72];
              *(_OWORD *)(v19 + v49 * 2 + 160) = *(_OWORD *)&v27[v49 + 80];
              *(_OWORD *)(v19 + v49 * 2 + 176) = *(_OWORD *)&v27[v49 + 88];
              *(_OWORD *)(v19 + v49 * 2 + 192) = *(_OWORD *)&v27[v49 + 96];
              *(_OWORD *)(v19 + v49 * 2 + 208) = *(_OWORD *)&v27[v49 + 104];
              *(_OWORD *)(v19 + v49 * 2 + 224) = *(_OWORD *)&v27[v49 + 112];
              *(_OWORD *)(v19 + v49 * 2 + 240) = *(_OWORD *)&v27[v49 + 120];
              v50 = v19 + v49 * 2 + 256;
              v49 += 128;
            }
            while ( v50 < v37 );
            v13 = v37;
          }
        }
      }
      else
      {
        if ( v37 > (unsigned __int64)v211 )
          return (_DWORD)source - (_DWORD)v8 - 1;
        v204 = v19 + v35;
        v38 = v12 - (char *)v27;
        if ( v35 <= (unsigned __int64)(v12 - (char *)v27) )
        {
          memmove((void *)v19, &v205[-v38], v35);
          v13 = v19 + v35;
          v12 = dest;
          goto LABEL_8;
        }
        n = v35 - (v12 - (char *)v27);
        memcpy((void *)v19, &v205[-v38], v12 - (char *)v27);
        v39 = v38;
        v13 = v19 + v38;
        v12 = dest;
        if ( n <= v13 - (unsigned __int64)dest )
        {
          memcpy((void *)v13, dest, n);
          v12 = dest;
          v13 = v19 + v35;
LABEL_8:
          dictSize = v198;
          v9 = v197;
          v11 = v203 - 15;
        }
        else
        {
          v40 = v35 <= v39;
          dictSize = v198;
          v9 = v197;
          v11 = v203 - 15;
          v41 = v19 + v35;
          if ( !v40 )
          {
            v42 = &v210[v19] - (char *)v27;
            v43 = v19 + v35;
            if ( v42 > v204 )
              v43 = &v210[v19] - (char *)v27;
            v44 = v36 + v43 - (_QWORD)dest;
            if ( v44 >= 0x20 )
            {
              if ( v42 <= v204 )
                v42 = v19 + v35;
              if ( v13 < v42 + v36 && v42 > (unsigned __int64)dest )
              {
                v45 = dest;
                goto LABEL_81;
              }
              v51 = v44 & 0xFFFFFFFFFFFFFFE0LL;
              v52 = ((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v44 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v54 = &v208[v19] - (char *)v27;
                v55 = v52 - ((((v44 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v53 = 0;
                do
                {
                  v56 = *(_OWORD *)&dest[v53 + 16];
                  *(_OWORD *)(v54 + v53 - 112) = *(_OWORD *)&dest[v53];
                  *(_OWORD *)(v54 + v53 - 96) = v56;
                  v57 = *(_OWORD *)&dest[v53 + 48];
                  *(_OWORD *)(v54 + v53 - 80) = *(_OWORD *)&dest[v53 + 32];
                  *(_OWORD *)(v54 + v53 - 64) = v57;
                  v58 = *(_OWORD *)&dest[v53 + 80];
                  *(_OWORD *)(v54 + v53 - 48) = *(_OWORD *)&dest[v53 + 64];
                  *(_OWORD *)(v54 + v53 - 32) = v58;
                  v59 = *(_OWORD *)&dest[v53 + 112];
                  *(_OWORD *)(v54 + v53 - 16) = *(_OWORD *)&dest[v53 + 96];
                  *(_OWORD *)(v54 + v53) = v59;
                  v53 += 128;
                  v55 += 4;
                }
                while ( v55 );
                if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_80;
LABEL_78:
                v60 = &v209[v53];
                v61 = &v209[v19 + v53 - (_QWORD)v27];
                v62 = 32 * v52;
                v63 = 0;
                do
                {
                  v64 = *(_OWORD *)&v60[v63];
                  *(_OWORD *)&v61[v63 - 16] = *(_OWORD *)&v60[v63 - 16];
                  *(_OWORD *)&v61[v63] = v64;
                  v63 += 32;
                }
                while ( v62 != v63 );
                goto LABEL_80;
              }
              v53 = 0;
              if ( (((unsigned __int8)(((v44 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                goto LABEL_78;
LABEL_80:
              v13 += v51;
              v45 = &dest[v51];
              v41 = v204;
              if ( v51 != v44 )
                goto LABEL_81;
            }
            else
            {
              v45 = dest;
              do
              {
LABEL_81:
                v65 = *v45++;
                *(_BYTE *)v13++ = v65;
              }
              while ( v13 < v41 );
            }
          }
        }
      }
    }
    else
    {
      *(_QWORD *)v19 = *(_QWORD *)v27;
      *(_QWORD *)(v19 + 8) = *((_QWORD *)v27 + 1);
      *(_WORD *)(v19 + 16) = v27[8];
    }
  }
  v29 = (unsigned __int64)v27 + dictSize;
  if ( dictSize <= 0xFFFF && v29 < (unsigned __int64)v12 )
    return (_DWORD)source - (_DWORD)v8 - 1;
  v30 = 0;
  do
  {
    if ( v8 >= v203 - 5 )
    {
LABEL_251:
      LODWORD(v8) = (_DWORD)v8 + 1;
      return (_DWORD)source - (_DWORD)v8 - 1;
    }
    v31 = *(unsigned __int8 *)v8++;
    v30 += v31;
  }
  while ( (_BYTE)v31 == 0xFF );
  v32 = v28 + v30;
  if ( __CFADD__(v19, v32) )
    return (_DWORD)source - (_DWORD)v8 - 1;
  v33 = v19 + v32 + 4;
  v34 = v32 + 4;
  if ( v33 < (unsigned __int64)v200 )
  {
    v35 = v34;
    if ( dictSize <= 0xFFFF )
      goto LABEL_38;
    goto LABEL_45;
  }
  v35 = v34;
LABEL_131:
  if ( dictSize <= 0xFFFF )
    goto LABEL_181;
  while ( 2 )
  {
    v10 = (char *)(v19 + v35);
    if ( v27 >= (unsigned __int16 *)v12 )
    {
      if ( v26 < 8 )
      {
        *(_DWORD *)v19 = 0;
        *(_BYTE *)v19 = *(_BYTE *)v27;
        *(_BYTE *)(v19 + 1) = *((_BYTE *)v27 + 1);
        *(_BYTE *)(v19 + 2) = *((_BYTE *)v27 + 2);
        *(_BYTE *)(v19 + 3) = *((_BYTE *)v27 + 3);
        v164 = (_DWORD *)((char *)v27 + inc32table[v26]);
        *(_DWORD *)(v19 + 4) = *v164;
        v128 = (char *)v164 - dec64table[v26];
      }
      else
      {
        *(_QWORD *)v19 = *(_QWORD *)v27;
        v128 = (char *)(v27 + 4);
      }
      v129 = (char *)(v19 + 8);
      if ( v10 <= v9 - 12 )
      {
        *(_QWORD *)v129 = *(_QWORD *)v128;
        if ( (unsigned __int64)v35 < 0x11 )
          goto LABEL_222;
        v130 = v19 + 24;
        v131 = v19 + 24;
        if ( (unsigned __int64)v10 > v19 + 24 )
          v131 = v19 + v35;
        v132 = v19 + 16;
        v133 = ((-17LL - v19 + v131) >> 3) + 1;
        if ( v133 < 4 )
          goto LABEL_209;
        if ( (unsigned __int64)v10 > v130 )
          v130 = v19 + v35;
        v134 = (-17LL - v19 + v130) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v132 < (unsigned __int64)&v128[v134 + 16] && (unsigned __int64)(v128 + 8) < v19 + v134 + 24 )
        {
LABEL_209:
          v141 = (char *)(v132 + 8);
          if ( (unsigned __int64)v10 > v132 + 8 )
            v141 = v10;
          v142 = (unsigned __int64)&v141[~v132];
          v143 = ((unsigned __int8)((unsigned int)((_DWORD)v141 + ~(_DWORD)v132) >> 3) + 1) & 7;
          if ( v143 )
          {
            v144 = 0;
            v145 = 0;
            do
            {
              *(_QWORD *)(v132 + 8 * v144) = *(_QWORD *)&v128[8 * v144 + 8];
              v145 -= 8;
              ++v144;
            }
            while ( v143 != v144 );
            v128 -= v145;
            v132 -= v145;
          }
          if ( v142 >= 0x38 )
          {
            v146 = 0;
            do
            {
              *(_QWORD *)(v132 + v146) = *(_QWORD *)&v128[v146 + 8];
              *(_QWORD *)(v132 + v146 + 8) = *(_QWORD *)&v128[v146 + 16];
              *(_QWORD *)(v132 + v146 + 16) = *(_QWORD *)&v128[v146 + 24];
              *(_QWORD *)(v132 + v146 + 24) = *(_QWORD *)&v128[v146 + 32];
              *(_QWORD *)(v132 + v146 + 32) = *(_QWORD *)&v128[v146 + 40];
              *(_QWORD *)(v132 + v146 + 40) = *(_QWORD *)&v128[v146 + 48];
              *(_QWORD *)(v132 + v146 + 48) = *(_QWORD *)&v128[v146 + 56];
              *(_QWORD *)(v132 + v146 + 56) = *(_QWORD *)&v128[v146 + 64];
              v147 = v132 + v146 + 64;
              v146 += 64;
            }
            while ( v147 < (unsigned __int64)v10 );
          }
          goto LABEL_222;
        }
        v135 = v133 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v133 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v137 = 0;
          if ( (((unsigned __int8)(((v133 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_207;
        }
        else
        {
          v136 = (((unsigned __int8)(((v133 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v133 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v137 = 0;
          do
          {
            v138 = *(_OWORD *)&v128[8 * v137 + 24];
            *(_OWORD *)(v19 + 8 * v137 + 16) = *(_OWORD *)&v128[8 * v137 + 8];
            *(_OWORD *)(v19 + 8 * v137 + 32) = v138;
            v139 = *(_OWORD *)&v128[8 * v137 + 56];
            *(_OWORD *)(v19 + 8 * v137 + 48) = *(_OWORD *)&v128[8 * v137 + 40];
            *(_OWORD *)(v19 + 8 * v137 + 64) = v139;
            v137 += 8;
            v136 += 2LL;
          }
          while ( v136 );
          if ( (((unsigned __int8)(((v133 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
            goto LABEL_207;
        }
        v140 = *(_OWORD *)&v128[8 * v137 + 24];
        *(_OWORD *)(v132 + 8 * v137) = *(_OWORD *)&v128[8 * v137 + 8];
        *(_OWORD *)(v132 + 8 * v137 + 16) = v140;
LABEL_207:
        if ( v133 == v135 )
          goto LABEL_222;
        v128 += 8 * v135;
        v132 += 8 * v135;
        goto LABEL_209;
      }
      if ( v10 > v9 - 5 )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v165 = v9 - 7;
      if ( v129 >= v165 )
      {
        v165 = (char *)(v19 + 8);
        if ( v129 >= v10 )
          goto LABEL_227;
LABEL_281:
        v184 = v35 - (_QWORD)v165;
        v185 = v19 + v184;
        if ( v19 + v184 < 0x20 || v165 < &v128[v184 + v19] && v128 < v10 )
          goto LABEL_294;
        v186 = v185 & 0xFFFFFFFFFFFFFFE0LL;
        v187 = ((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v185 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v189 = v187 - ((((v185 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v188 = 0;
          do
          {
            v190 = *(_OWORD *)&v128[v188 + 16];
            *(_OWORD *)&v165[v188] = *(_OWORD *)&v128[v188];
            *(_OWORD *)&v165[v188 + 16] = v190;
            v191 = *(_OWORD *)&v128[v188 + 48];
            *(_OWORD *)&v165[v188 + 32] = *(_OWORD *)&v128[v188 + 32];
            *(_OWORD *)&v165[v188 + 48] = v191;
            v192 = *(_OWORD *)&v128[v188 + 80];
            *(_OWORD *)&v165[v188 + 64] = *(_OWORD *)&v128[v188 + 64];
            *(_OWORD *)&v165[v188 + 80] = v192;
            v193 = *(_OWORD *)&v128[v188 + 112];
            *(_OWORD *)&v165[v188 + 96] = *(_OWORD *)&v128[v188 + 96];
            *(_OWORD *)&v165[v188 + 112] = v193;
            v188 += 128;
            v189 += 4;
          }
          while ( v189 );
          if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_292;
        }
        else
        {
          v188 = 0;
          if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_292:
            if ( v186 == v185 )
              goto LABEL_227;
            v165 += v186;
            v128 += v186;
            do
            {
LABEL_294:
              v196 = *v128++;
              *v165++ = v196;
            }
            while ( v165 < v10 );
            goto LABEL_227;
          }
        }
        v194 = -v187;
        do
        {
          v195 = *(_OWORD *)&v128[v188 + 16];
          *(_OWORD *)&v165[v188] = *(_OWORD *)&v128[v188];
          *(_OWORD *)&v165[v188 + 16] = v195;
          v188 += 32;
          ++v194;
        }
        while ( v194 );
        goto LABEL_292;
      }
      v166 = (unsigned __int64)&v12[v207 - 16 - v19];
      v167 = (v166 >> 3) + 1;
      v168 = v128;
      v169 = v19 + 8;
      if ( v167 >= 4 )
      {
        v170 = v166 & 0xFFFFFFFFFFFFFFF8LL;
        if ( v129 >= &v128[v170 + 8] || (v168 = v128, v169 = v19 + 8, (unsigned __int64)v128 >= v19 + v170 + 16) )
        {
          v171 = v167 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v167 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v173 = 0;
          }
          else
          {
            v172 = (((unsigned __int8)(((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v173 = 0;
            do
            {
              v174 = *(_OWORD *)&v128[8 * v173 + 16];
              *(_OWORD *)(v19 + 8 * v173 + 8) = *(_OWORD *)&v128[8 * v173];
              *(_OWORD *)(v19 + 8 * v173 + 24) = v174;
              v175 = *(_OWORD *)&v128[8 * v173 + 48];
              *(_OWORD *)(v19 + 8 * v173 + 40) = *(_OWORD *)&v128[8 * v173 + 32];
              *(_OWORD *)(v19 + 8 * v173 + 56) = v175;
              v173 += 8;
              v172 += 2LL;
            }
            while ( v172 );
          }
          if ( (((unsigned __int8)(((v167 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v176 = *(_OWORD *)&v128[8 * v173 + 16];
            *(_OWORD *)&v129[8 * v173] = *(_OWORD *)&v128[8 * v173];
            *(_OWORD *)&v129[8 * v173 + 16] = v176;
          }
          if ( v167 == v171 )
          {
LABEL_280:
            v128 += v165 - v129;
            if ( v165 >= v10 )
              goto LABEL_227;
            goto LABEL_281;
          }
          v168 = &v128[8 * v171];
          v169 = (unsigned __int64)&v129[8 * v171];
        }
      }
      v177 = (char *)(v169 + 8);
      if ( (unsigned __int64)v165 > v169 + 8 )
        v177 = v165;
      v178 = (unsigned __int64)&v177[~v169];
      v179 = ((unsigned __int8)((unsigned int)((_DWORD)v177 + ~(_DWORD)v169) >> 3) + 1) & 7;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v177 + ~(_DWORD)v169) >> 3) + 1) & 7) != 0 )
      {
        v180 = 0;
        v181 = 0;
        do
        {
          *(_QWORD *)(v169 + 8 * v180) = *(_QWORD *)&v168[8 * v180];
          v181 -= 8;
          ++v180;
        }
        while ( v179 != v180 );
        v168 -= v181;
        v169 -= v181;
      }
      if ( v178 >= 0x38 )
      {
        v182 = 0;
        do
        {
          *(_QWORD *)(v169 + v182) = *(_QWORD *)&v168[v182];
          *(_QWORD *)(v169 + v182 + 8) = *(_QWORD *)&v168[v182 + 8];
          *(_QWORD *)(v169 + v182 + 16) = *(_QWORD *)&v168[v182 + 16];
          *(_QWORD *)(v169 + v182 + 24) = *(_QWORD *)&v168[v182 + 24];
          *(_QWORD *)(v169 + v182 + 32) = *(_QWORD *)&v168[v182 + 32];
          *(_QWORD *)(v169 + v182 + 40) = *(_QWORD *)&v168[v182 + 40];
          *(_QWORD *)(v169 + v182 + 48) = *(_QWORD *)&v168[v182 + 48];
          *(_QWORD *)(v169 + v182 + 56) = *(_QWORD *)&v168[v182 + 56];
          v183 = v169 + v182 + 64;
          v182 += 64;
        }
        while ( v183 < (unsigned __int64)v165 );
      }
      goto LABEL_280;
    }
    if ( v10 > v9 - 5 )
      return (_DWORD)source - (_DWORD)v8 - 1;
    v201 = v19 + v35;
    v121 = v12 - (char *)v27;
    v122 = v35 - (v12 - (char *)v27);
    if ( v35 <= (unsigned __int64)(v12 - (char *)v27) )
    {
      memmove((void *)v19, &v205[-v121], v35);
LABEL_221:
      dictSize = v198;
      v9 = v197;
      v10 = (char *)(v19 + v35);
      goto LABEL_222;
    }
    memcpy((void *)v19, &v205[-v121], v12 - (char *)v27);
    v123 = (_BYTE *)(v19 + v121);
    if ( v122 <= v19 + v121 - (unsigned __int64)dest )
    {
      memcpy(v123, dest, v122);
      goto LABEL_221;
    }
    if ( v35 <= v121 )
    {
      v10 = (char *)(v19 + v121);
LABEL_227:
      dictSize = v198;
      v9 = v197;
      goto LABEL_222;
    }
    v124 = (char *)(v19 + dest + 1 - (char *)v27);
    v125 = (char *)(v19 + v35);
    if ( (unsigned __int64)v124 > v201 )
      v125 = (char *)(v19 + dest + 1 - (char *)v27);
    v126 = (unsigned __int64)&v125[(char *)v27 - v19 - dest];
    dictSize = v198;
    v9 = v197;
    if ( v126 < 0x20 )
    {
      v127 = dest;
      goto LABEL_249;
    }
    if ( (unsigned __int64)v124 <= v201 )
      v124 = (char *)(v19 + v35);
    if ( v123 < (char *)v27 + (_QWORD)v124 - v19 && v124 > dest )
    {
      v127 = dest;
      goto LABEL_249;
    }
    v150 = v126 & 0xFFFFFFFFFFFFFFE0LL;
    v151 = ((unsigned __int8)(((v126 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v126 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v153 = (char *)(v19 + dest + 112 - (char *)v27);
      v154 = v151 - ((((v126 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v152 = 0;
      do
      {
        v155 = *(_OWORD *)&dest[v152 + 16];
        *(_OWORD *)(v19 + dest - (char *)v27 + v152) = *(_OWORD *)&dest[v152];
        *(_OWORD *)&v153[v152 - 96] = v155;
        v156 = *(_OWORD *)&dest[v152 + 48];
        *(_OWORD *)&v153[v152 - 80] = *(_OWORD *)&dest[v152 + 32];
        *(_OWORD *)&v153[v152 - 64] = v156;
        v157 = *(_OWORD *)&dest[v152 + 80];
        *(_OWORD *)&v153[v152 - 48] = *(_OWORD *)&dest[v152 + 64];
        *(_OWORD *)&v153[v152 - 32] = v157;
        v158 = *(_OWORD *)&dest[v152 + 112];
        *(_OWORD *)&v153[v152 - 16] = *(_OWORD *)&dest[v152 + 96];
        *(_OWORD *)&v153[v152] = v158;
        v152 += 128;
        v154 += 4;
      }
      while ( v154 );
      if ( (((unsigned __int8)(((v126 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_246;
      goto LABEL_244;
    }
    v152 = 0;
    if ( (((unsigned __int8)(((v126 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
    {
LABEL_244:
      v159 = (char *)(dest + 16 - (char *)v27 + v19);
      v160 = -v151;
      do
      {
        v161 = *(_OWORD *)&dest[v152 + 16];
        *(_OWORD *)&v159[v152 - 16] = *(_OWORD *)&dest[v152];
        *(_OWORD *)&v159[v152] = v161;
        v152 += 32;
        ++v160;
      }
      while ( v160 );
    }
LABEL_246:
    v123 += v150;
    if ( v150 == v126 )
    {
      v10 = v123;
      v9 = v197;
    }
    else
    {
      v127 = &dest[v150];
      v9 = v197;
      do
      {
LABEL_249:
        v162 = *v127++;
        *v123++ = v162;
      }
      while ( (unsigned __int64)v123 < v201 );
      v10 = v123;
    }
LABEL_222:
    LODWORD(v14) = *(unsigned __int8 *)v8++;
    v96 = (unsigned int)v14 >> 4;
    if ( (unsigned int)v14 >> 4 == 15 )
    {
      v94 = v10;
LABEL_142:
      if ( v8 >= v203 - 15 )
        return (_DWORD)source - (_DWORD)v8 - 1;
      v97 = 0;
      do
      {
        v98 = *(unsigned __int8 *)v8++;
        v97 += v98;
      }
      while ( v8 < v203 - 15 && (_BYTE)v98 == 0xFF );
      v18 = v97 + 15LL;
      v12 = dest;
      if ( __CFADD__(v94, v18) || __CFADD__(v18, v8) )
        return (_DWORD)source - (_DWORD)v8 - 1;
    }
    else
    {
      v12 = dest;
      v94 = v10;
      while ( 1 )
      {
        v18 = v96;
        if ( v94 > &dest[v207 - 32] || v8 >= &source[v213 - 16] )
          break;
        *(_OWORD *)v94 = *(_OWORD *)v8;
        v19 = (unsigned __int64)&v94[v96];
        v95 = v14 & 0xF;
        v26 = *(unsigned __int16 *)&v8[v96];
        v8 += v18 + 2;
        v27 = (unsigned __int16 *)(v19 - v26);
        if ( v95 == 15 || (unsigned int)v26 < 8 || v27 < (unsigned __int16 *)dest )
          goto LABEL_175;
        *(_QWORD *)v19 = *(_QWORD *)v27;
        *(_QWORD *)(v19 + 8) = *((_QWORD *)v27 + 1);
        *(_WORD *)(v19 + 16) = v27[8];
        v94 = (char *)(v95 + v19 + 4);
        LODWORD(v14) = *(unsigned __int8 *)v8++;
        v96 = (unsigned int)v14 >> 4;
        if ( (unsigned int)v14 >> 4 == 15 )
          goto LABEL_142;
      }
    }
    v13 = (unsigned __int64)v94;
    v19 = (unsigned __int64)&v94[v18];
LABEL_149:
    v99 = v9 - 12;
    v100 = &v8[v18];
    if ( v19 <= (unsigned __int64)v99 && v100 <= v203 - 8 )
    {
      v101 = (char *)(v13 + 8);
      v102 = (char *)(v13 + 8);
      if ( v19 > v13 + 8 )
        v102 = (char *)v19;
      v103 = ((unsigned __int64)&v102[~v13] >> 3) + 1;
      if ( v103 <= 3 )
        goto LABEL_165;
      if ( v19 > (unsigned __int64)v101 )
        v101 = (char *)v19;
      v104 = (unsigned __int64)&v101[~v13 + 8] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v13 < (unsigned __int64)&v8[v104] && v13 + v104 > (unsigned __int64)v8 )
      {
LABEL_165:
        v111 = (char *)(v13 + 8);
        if ( v19 > v13 + 8 )
          v111 = (char *)v19;
        v112 = (unsigned __int64)&v111[~v13];
        v113 = ((unsigned __int8)((unsigned int)((_DWORD)v111 + ~(_DWORD)v13) >> 3) + 1) & 7;
        if ( v113 )
        {
          v114 = 0;
          v115 = 0;
          do
          {
            *(_QWORD *)(v13 + 8 * v114) = *(_QWORD *)&v8[8 * v114];
            v115 -= 8;
            ++v114;
          }
          while ( v113 != v114 );
          v8 -= v115;
          v13 -= v115;
        }
        if ( v112 >= 0x38 )
        {
          v116 = 0;
          do
          {
            *(_QWORD *)(v13 + v116) = *(_QWORD *)&v8[v116];
            *(_QWORD *)(v13 + v116 + 8) = *(_QWORD *)&v8[v116 + 8];
            *(_QWORD *)(v13 + v116 + 16) = *(_QWORD *)&v8[v116 + 16];
            *(_QWORD *)(v13 + v116 + 24) = *(_QWORD *)&v8[v116 + 24];
            *(_QWORD *)(v13 + v116 + 32) = *(_QWORD *)&v8[v116 + 32];
            *(_QWORD *)(v13 + v116 + 40) = *(_QWORD *)&v8[v116 + 40];
            *(_QWORD *)(v13 + v116 + 48) = *(_QWORD *)&v8[v116 + 48];
            *(_QWORD *)(v13 + v116 + 56) = *(_QWORD *)&v8[v116 + 56];
            v117 = v13 + v116 + 64;
            v116 += 64;
          }
          while ( v117 < v19 );
        }
      }
      else
      {
        v105 = v103 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v103 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v107 = 0;
          if ( (((unsigned __int8)(((v103 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            goto LABEL_162;
        }
        else
        {
          v106 = (((unsigned __int8)(((v103 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v103 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v107 = 0;
          do
          {
            v108 = *(_OWORD *)&v8[8 * v107 + 16];
            *(_OWORD *)(v13 + 8 * v107) = *(_OWORD *)&v8[8 * v107];
            *(_OWORD *)(v13 + 8 * v107 + 16) = v108;
            v109 = *(_OWORD *)&v8[8 * v107 + 48];
            *(_OWORD *)(v13 + 8 * v107 + 32) = *(_OWORD *)&v8[8 * v107 + 32];
            *(_OWORD *)(v13 + 8 * v107 + 48) = v109;
            v107 += 8;
            v106 += 2LL;
          }
          while ( v106 );
          if ( (((unsigned __int8)(((v103 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
LABEL_162:
            v110 = *(_OWORD *)&v8[8 * v107 + 16];
            *(_OWORD *)(v13 + 8 * v107) = *(_OWORD *)&v8[8 * v107];
            *(_OWORD *)(v13 + 8 * v107 + 16) = v110;
          }
        }
        if ( v103 != v105 )
        {
          v8 += 8 * v105;
          v13 += 8 * v105;
          goto LABEL_165;
        }
      }
      v26 = *(unsigned __int16 *)v100;
      v27 = (unsigned __int16 *)(v19 - v26);
      v95 = v14 & 0xF;
      v8 = v100 + 2;
      v9 = v197;
LABEL_175:
      v118 = v95;
      if ( v95 == 15 )
      {
        v119 = 0;
        while ( v8 < v203 - 5 )
        {
          v120 = *(unsigned __int8 *)v8++;
          v119 += v120;
          if ( (_BYTE)v120 != 0xFF )
          {
            v118 = v119 + 15LL;
            if ( __CFADD__(v19, v118) )
              return (_DWORD)source - (_DWORD)v8 - 1;
            goto LABEL_180;
          }
        }
        goto LABEL_251;
      }
LABEL_180:
      v35 = v118 + 4;
      if ( dictSize <= 0xFFFF )
      {
LABEL_181:
        if ( (char *)v27 + dictSize < v12 )
          return (_DWORD)source - (_DWORD)v8 - 1;
      }
      continue;
    }
    break;
  }
  if ( v19 <= (unsigned __int64)v197 && v100 == v203 )
  {
    v148 = v8;
    v149 = (int)v12;
    memmove((void *)v13, v148, v18);
    return v18 + v13 - v149;
  }
  return (_DWORD)source - (_DWORD)v8 - 1;
}


// Address: 0x228f320 | Name: LZ4_createStreamDecode
LZ4_streamDecode_t *__cdecl LZ4_createStreamDecode()
{
  return (LZ4_streamDecode_t *)calloc(1u, 0x20u);
}


// Address: 0x228f330 | Name: LZ4_freeStreamDecode
int __fastcall LZ4_freeStreamDecode(LZ4_streamDecode_t *LZ4_stream)
{
  if ( LZ4_stream )
    free(LZ4_stream);
  return 0;
}


// Address: 0x228f350 | Name: LZ4_setStreamDecode
int __fastcall LZ4_setStreamDecode(LZ4_streamDecode_t *LZ4_streamDecode, const char *dictionary, int dictSize)
{
  LZ4_streamDecode->table[3] = dictSize;
  LZ4_streamDecode->table[2] = (unsigned __int64)&dictionary[dictSize];
  *(_OWORD *)LZ4_streamDecode->table = 0;
  return 1;
}


// Address: 0x228f370 | Name: LZ4_decoderRingBufferSize
int __fastcall LZ4_decoderRingBufferSize(int maxBlockSize)
{
  int result; // eax
  int v2; // eax

  result = 0;
  if ( (unsigned int)maxBlockSize <= 0x7E000000 )
  {
    v2 = 16;
    if ( maxBlockSize > 15 )
      v2 = maxBlockSize;
    return v2 + 65550;
  }
  return result;
}


// Address: 0x228f390 | Name: LZ4_decompress_safe_continue
int __fastcall LZ4_decompress_safe_continue(
        LZ4_streamDecode_t *LZ4_streamDecode,
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize)
{
  LZ4_streamDecode_t *v6; // rbx
  size_t v7; // r9
  char *v8; // rax
  char *v9; // rax
  int v10; // eax
  int v11; // r15d
  int v12; // eax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdx
  const char *v15; // r10
  char *v16; // r9
  const char *v17; // rbx
  char *v18; // r15
  const char *v19; // r8
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  int v25; // edx
  size_t v26; // r13
  unsigned __int64 v27; // rbp
  const char *v28; // rax
  char *v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int16 *v35; // r14
  __int64 v36; // r12
  char *v37; // r15
  unsigned int v38; // edx
  int v39; // edi
  __int64 v40; // rdx
  unsigned __int64 v41; // rdi
  signed __int64 v42; // rdx
  signed __int64 v43; // r12
  __int64 v44; // r13
  unsigned __int64 v45; // rdx
  size_t v46; // r15
  signed __int64 v47; // rdi
  bool v48; // cc
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r12
  unsigned __int64 v52; // r12
  char *v53; // rcx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // r8
  __int64 v60; // r13
  __int64 v61; // rax
  signed __int64 v62; // rdi
  __int64 v63; // rcx
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  char *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // r13
  __int64 v71; // rdi
  __int128 v72; // xmm1
  bool v73; // zf
  char v74; // al
  unsigned __int64 v75; // r13
  int v76; // eax
  int *v77; // rcx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rdx
  __int64 v80; // rsi
  char *v81; // rdi
  int *v82; // rcx
  _DWORD *v83; // rdx
  _DWORD *v84; // rax
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // rdx
  unsigned __int64 v89; // rdx
  unsigned __int64 v90; // rsi
  __int64 v91; // r9
  unsigned __int64 v92; // rsi
  __int64 v93; // rdi
  __int128 v94; // xmm1
  __int128 v95; // xmm1
  __int128 v96; // xmm1
  unsigned __int64 v97; // r8
  unsigned __int64 v98; // r8
  __int64 v99; // rbp
  __int64 v100; // rdi
  bool v101; // cf
  __int64 v102; // rdx
  unsigned __int64 v103; // rsi
  char *v104; // rbp
  unsigned int v105; // r12d
  unsigned int v106; // ecx
  unsigned int v107; // ecx
  int v108; // edx
  char *v109; // rcx
  const char *v110; // r9
  char *v111; // rdx
  char *v112; // rcx
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // rdx
  __int64 v115; // r8
  unsigned __int64 v116; // rdx
  __int64 v117; // rdi
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  char *v121; // rdx
  unsigned __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rdi
  __int64 v125; // rsi
  __int64 v126; // rcx
  unsigned __int64 v127; // rax
  __int64 v128; // r8
  unsigned int v129; // edx
  int v130; // edi
  signed __int64 v131; // r13
  size_t v132; // r15
  char *v133; // rdi
  unsigned __int64 v134; // rax
  unsigned __int64 v135; // r8
  char *v136; // rcx
  unsigned __int64 v137; // r8
  char *v138; // rax
  char v139; // cl
  char *v140; // rax
  char *v141; // rdx
  unsigned __int64 v142; // rsi
  unsigned __int64 v143; // rdx
  unsigned __int64 v144; // rcx
  unsigned __int64 v145; // rdx
  unsigned __int64 v146; // rsi
  __int64 v147; // r8
  unsigned __int64 v148; // rdi
  __int64 v149; // rsi
  __int128 v150; // xmm1
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  unsigned __int64 v153; // rsi
  unsigned __int64 v154; // r8
  __int64 v155; // rsi
  __int64 v156; // rbp
  __int64 v157; // rdi
  __int64 v158; // rdx
  unsigned __int64 v159; // rsi
  unsigned __int64 v160; // rax
  __int64 v161; // r9
  __int64 v162; // rsi
  unsigned __int64 v163; // rcx
  char *v164; // rdx
  __int64 v165; // r10
  __int128 v166; // xmm1
  __int128 v167; // xmm1
  __int128 v168; // xmm1
  __int128 v169; // xmm1
  unsigned __int64 v170; // rbp
  __int64 v171; // r9
  __int128 v172; // xmm1
  _DWORD *v174; // rax
  char *v175; // r10
  unsigned __int64 v176; // r8
  char *v177; // r11
  unsigned __int64 v178; // r14
  unsigned __int64 v179; // rcx
  __int64 v180; // r9
  unsigned __int64 v181; // rcx
  __int64 v182; // rdi
  __int128 v183; // xmm1
  __int128 v184; // xmm1
  __int128 v185; // xmm1
  char *v186; // rcx
  unsigned __int64 v187; // r8
  __int64 v188; // r9
  __int64 v189; // rsi
  __int64 v190; // rcx
  __int64 v191; // rcx
  unsigned __int64 v192; // rsi
  signed __int64 v193; // r12
  unsigned __int64 v194; // rdx
  unsigned __int64 v195; // r8
  __int64 v196; // rdi
  __int64 v197; // rbp
  __int64 v198; // rsi
  __int128 v199; // xmm1
  __int128 v200; // xmm1
  __int128 v201; // xmm1
  __int128 v202; // xmm1
  __int64 v203; // rdi
  __int128 v204; // xmm1
  char v205; // cl
  char *v206; // [rsp+8h] [rbp-100h]
  unsigned __int64 v207; // [rsp+10h] [rbp-F8h]
  const char *v208; // [rsp+18h] [rbp-F0h]
  unsigned __int64 src; // [rsp+20h] [rbp-E8h]
  const char *v210; // [rsp+28h] [rbp-E0h]
  char *v211; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v212; // [rsp+30h] [rbp-D8h]
  char *v213; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v214; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v215; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v218; // [rsp+60h] [rbp-A8h]
  size_t n; // [rsp+68h] [rbp-A0h]
  __int64 v220; // [rsp+70h] [rbp-98h]
  char *v221; // [rsp+88h] [rbp-80h]
  char *v222; // [rsp+90h] [rbp-78h]
  char *v223; // [rsp+98h] [rbp-70h]
  char *v224; // [rsp+A0h] [rbp-68h]
  char *v225; // [rsp+A8h] [rbp-60h]
  const char *v226; // [rsp+B0h] [rbp-58h]
  const char *v227; // [rsp+B8h] [rbp-50h]
  char *v228; // [rsp+C0h] [rbp-48h]
  const char *v229; // [rsp+C8h] [rbp-40h]
  __int64 v230; // [rsp+D0h] [rbp-38h]

  v6 = LZ4_streamDecode;
  v7 = LZ4_streamDecode->table[3];
  if ( !v7 )
  {
    v10 = LZ4_decompress_safe(source, dest, compressedSize, maxOutputSize);
LABEL_5:
    v11 = v10;
    if ( v10 > 0 )
    {
      LZ4_streamDecode->table[3] = v10;
      LZ4_streamDecode->table[2] = (unsigned __int64)&dest[v10];
    }
    return v11;
  }
  v8 = (char *)LZ4_streamDecode->table[2];
  if ( v8 != dest )
  {
    LZ4_streamDecode->table[1] = v7;
    v9 = &v8[-v7];
    LZ4_streamDecode->table[0] = (unsigned __int64)v9;
    v10 = LZ4_decompress_safe_forceExtDict(source, dest, compressedSize, maxOutputSize, v9, v7);
    goto LABEL_5;
  }
  if ( v7 >= 0xFFFF )
  {
    v12 = LZ4_decompress_safe_withPrefix64k(source, dest, compressedSize, maxOutputSize);
    goto LABEL_139;
  }
  v13 = LZ4_streamDecode->table[1];
  if ( !v13 )
  {
    v12 = LZ4_decompress_safe_withSmallPrefix(source, dest, compressedSize, maxOutputSize, v7);
LABEL_139:
    v11 = v12;
    if ( v12 > 0 )
      goto LABEL_265;
    return v11;
  }
  v11 = -1;
  if ( !source )
    return v11;
  v14 = LZ4_streamDecode->table[0] + v13;
  if ( !LZ4_streamDecode->table[0] )
    v14 = 0;
  v215 = v14;
  if ( !maxOutputSize )
  {
    if ( compressedSize == 1 )
      return -(*source != 0);
    return v11;
  }
  if ( !compressedSize )
    return v11;
  v218 = LZ4_streamDecode->table[3];
  src = (unsigned __int64)&dest[-v7];
  v230 = compressedSize;
  v15 = &source[compressedSize];
  v220 = maxOutputSize;
  v16 = &dest[maxOutputSize];
  v17 = source;
  v213 = dest;
  v18 = dest;
  v207 = LZ4_streamDecode->table[1];
  v208 = v15;
  v206 = v16;
  if ( maxOutputSize < 64 )
    goto LABEL_240;
  v19 = v15 - 15;
  v211 = v16 - 64;
  v229 = v15 - 17;
  v226 = v15 - 5;
  v225 = v16 - 5;
  v228 = v16 - 32;
  v227 = v15 - 32;
  v20 = src;
  v224 = (char *)(src + 1);
  v21 = (unsigned __int64)dest;
  v223 = &dest[-(__int64)src - v218];
  v222 = &dest[112 - v218];
  v221 = &dest[16 - v218];
  v17 = source;
  v210 = v15 - 15;
  while ( 1 )
  {
    v22 = *(unsigned __int8 *)v17++;
    v23 = v22 >> 4;
    if ( (unsigned int)(v22 >> 4) == 15 )
    {
      if ( v17 >= v19 )
        goto LABEL_263;
      v24 = 0;
      do
      {
        v25 = *(unsigned __int8 *)v17++;
        v24 += v25;
      }
      while ( v17 < v19 && (_BYTE)v25 == 0xFF );
      v26 = v24 + v23;
      v27 = v21 + v26;
      if ( __CFADD__(v21, v26) || __CFADD__(v17, v24 + v23) )
        goto LABEL_263;
      if ( v27 > (unsigned __int64)v228 )
        goto LABEL_160;
      v28 = &v17[v23 + v24];
      if ( v28 > v227 )
        goto LABEL_160;
      v29 = (char *)(v21 + 32);
      if ( v27 > v21 + 32 )
        v29 = (char *)(v21 + v26);
      v30 = (unsigned __int64)&v29[-v21 - 1];
      if ( (((unsigned __int8)((unsigned int)v30 >> 5) + 1) & 7) != 0 )
      {
        v31 = -(__int64)(((unsigned __int8)((unsigned int)v30 >> 5) + 1) & 7);
        do
        {
          *(_OWORD *)v21 = *(_OWORD *)v17;
          *(_OWORD *)(v21 + 16) = *((_OWORD *)v17 + 1);
          v21 += 32LL;
          v17 += 32;
          ++v31;
        }
        while ( v31 );
      }
      if ( v30 >= 0xE0 )
      {
        v32 = 0;
        do
        {
          *(_OWORD *)(v21 + v32) = *(_OWORD *)&v17[v32];
          *(_OWORD *)(v21 + v32 + 16) = *(_OWORD *)&v17[v32 + 16];
          *(_OWORD *)(v21 + v32 + 32) = *(_OWORD *)&v17[v32 + 32];
          *(_OWORD *)(v21 + v32 + 48) = *(_OWORD *)&v17[v32 + 48];
          *(_OWORD *)(v21 + v32 + 64) = *(_OWORD *)&v17[v32 + 64];
          *(_OWORD *)(v21 + v32 + 80) = *(_OWORD *)&v17[v32 + 80];
          *(_OWORD *)(v21 + v32 + 96) = *(_OWORD *)&v17[v32 + 96];
          *(_OWORD *)(v21 + v32 + 112) = *(_OWORD *)&v17[v32 + 112];
          *(_OWORD *)(v21 + v32 + 128) = *(_OWORD *)&v17[v32 + 128];
          *(_OWORD *)(v21 + v32 + 144) = *(_OWORD *)&v17[v32 + 144];
          *(_OWORD *)(v21 + v32 + 160) = *(_OWORD *)&v17[v32 + 160];
          *(_OWORD *)(v21 + v32 + 176) = *(_OWORD *)&v17[v32 + 176];
          *(_OWORD *)(v21 + v32 + 192) = *(_OWORD *)&v17[v32 + 192];
          *(_OWORD *)(v21 + v32 + 208) = *(_OWORD *)&v17[v32 + 208];
          *(_OWORD *)(v21 + v32 + 224) = *(_OWORD *)&v17[v32 + 224];
          *(_OWORD *)(v21 + v32 + 240) = *(_OWORD *)&v17[v32 + 240];
          v33 = v21 + v32 + 256;
          v32 += 256;
        }
        while ( v33 < v27 );
      }
    }
    else
    {
      v27 = v21 + v23;
      if ( v17 > v229 )
      {
        v26 = (unsigned int)v23;
        goto LABEL_160;
      }
      *(_OWORD *)v21 = *(_OWORD *)v17;
      v28 = &v17[v23];
    }
    v34 = *(unsigned __int16 *)v28;
    v17 = v28 + 2;
    v35 = (unsigned __int16 *)(v27 - v34);
    v36 = v22 & 0xF;
    if ( (_DWORD)v36 == 15 )
      break;
    v21 = v36 + v27 + 4;
    v43 = v36 + 4;
    if ( v21 >= (unsigned __int64)v211 )
      goto LABEL_192;
    if ( (unsigned int)v34 < 8 || (unsigned __int64)v35 < v20 )
    {
      v37 = (char *)v35 + v13;
      if ( v13 <= 0xFFFF )
      {
LABEL_54:
        if ( (unsigned __int64)v37 < v20 )
          goto LABEL_263;
      }
LABEL_55:
      v44 = -(__int64)v34;
      v45 = v43 + v27;
      if ( (unsigned __int64)v35 >= v20 )
      {
        if ( (unsigned int)v34 < 0x10 )
        {
          v75 = v43 + v27;
          *(_DWORD *)v27 = 0;
          if ( (_DWORD)v34 == 4 )
          {
            v76 = *(_DWORD *)v35;
            goto LABEL_99;
          }
          if ( (unsigned __int16)v34 == 2 )
          {
            v76 = *v35 | (*v35 << 16);
LABEL_99:
            *(_DWORD *)v27 = v76;
            *(_DWORD *)(v27 + 4) = v76;
            v21 = v43 + v27;
            v13 = v207;
            v15 = v208;
            v20 = src;
            v16 = v206;
            v19 = v210;
            if ( v43 >= 9 )
            {
              v77 = (int *)(v27 + 8);
              v78 = v27 + 16;
              if ( v75 > v27 + 16 )
                v78 = v43 + v27;
              v79 = v78 - v27 - 9;
              if ( (((unsigned __int8)((unsigned int)v79 >> 3) + 1) & 7) != 0 )
              {
                v80 = -(__int64)(((unsigned __int8)((unsigned int)v79 >> 3) + 1) & 7);
                do
                {
                  *v77 = v76;
                  v77[1] = v76;
                  v77 += 2;
                  ++v80;
                }
                while ( v80 );
                v27 = (unsigned __int64)(v77 - 2);
              }
              v21 = v75;
              v13 = v207;
              v15 = v208;
              v20 = src;
              v16 = v206;
              v19 = v210;
              if ( v79 >= 0x38 )
              {
                v81 = (char *)v75;
                v82 = v77 + 14;
                do
                {
                  *(v82 - 14) = v76;
                  *(_DWORD *)(v27 + 12) = v76;
                  *(v82 - 12) = v76;
                  *(v82 - 11) = v76;
                  *(v82 - 10) = v76;
                  *(v82 - 9) = v76;
                  *(v82 - 8) = v76;
                  *(v82 - 7) = v76;
                  *(v82 - 6) = v76;
                  *(v82 - 5) = v76;
                  *(v82 - 4) = v76;
                  *(v82 - 3) = v76;
                  *(v82 - 2) = v76;
                  *(v82 - 1) = v76;
                  *v82 = v76;
                  v82[1] = v76;
                  v83 = v82 + 2;
                  v27 = (unsigned __int64)v82;
                  v82 += 16;
                }
                while ( (unsigned __int64)v83 < v75 );
LABEL_137:
                v21 = (unsigned __int64)v81;
                goto LABEL_76;
              }
            }
          }
          else
          {
            if ( (unsigned __int16)v34 == 1 )
            {
              v76 = 16843009 * *(unsigned __int8 *)v35;
              goto LABEL_99;
            }
            if ( (unsigned int)v34 > 7 )
            {
              *(_QWORD *)v27 = *(_QWORD *)v35;
              v85 = (unsigned __int64)(v35 + 4);
            }
            else
            {
              *(_BYTE *)v27 = *(_BYTE *)v35;
              *(_BYTE *)(v27 + 1) = *((_BYTE *)v35 + 1);
              *(_BYTE *)(v27 + 2) = *((_BYTE *)v35 + 2);
              *(_BYTE *)(v27 + 3) = *((_BYTE *)v35 + 3);
              v84 = (_DWORD *)((char *)v35 + inc32table[v34]);
              *(_DWORD *)(v27 + 4) = *v84;
              v85 = (unsigned __int64)v84 - dec64table[v34];
            }
            v86 = v27 + 8;
            v87 = v27 + 16;
            v88 = v27 + 16;
            if ( v75 > v27 + 16 )
              v88 = v43 + v27;
            v89 = ((v88 - v27 - 9) >> 3) + 1;
            if ( v89 < 4 )
              goto LABEL_312;
            if ( v75 > v87 )
              v87 = v43 + v27;
            v90 = (v87 - v27 - 9) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v86 < v85 + v90 + 8 && v85 < v27 + v90 + 16 )
              goto LABEL_312;
            v91 = v89 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v89 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v93 = 0;
            }
            else
            {
              v92 = (((unsigned __int8)(((v89 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v89 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v93 = 0;
              do
              {
                v94 = *(_OWORD *)(v85 + 8 * v93 + 16);
                *(_OWORD *)(v27 + 8 * v93 + 8) = *(_OWORD *)(v85 + 8 * v93);
                *(_OWORD *)(v27 + 8 * v93 + 24) = v94;
                v95 = *(_OWORD *)(v85 + 8 * v93 + 48);
                *(_OWORD *)(v27 + 8 * v93 + 40) = *(_OWORD *)(v85 + 8 * v93 + 32);
                *(_OWORD *)(v27 + 8 * v93 + 56) = v95;
                v93 += 8;
                v92 += 2LL;
              }
              while ( v92 );
            }
            if ( (((unsigned __int8)(((v89 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v96 = *(_OWORD *)(v85 + 8 * v93 + 16);
              *(_OWORD *)(v86 + 8 * v93) = *(_OWORD *)(v85 + 8 * v93);
              *(_OWORD *)(v86 + 8 * v93 + 16) = v96;
            }
            v85 += 8 * v91;
            v86 += 8 * v91;
            v21 = v43 + v27;
            v73 = v89 == v91;
            v13 = v207;
            v15 = v208;
            v20 = src;
            v16 = v206;
            v19 = v210;
            if ( !v73 )
            {
LABEL_312:
              v97 = v86 + 8;
              if ( v75 > v86 + 8 )
                v97 = v43 + v27;
              v98 = v97 - v86 - 1;
              if ( (((unsigned __int8)((unsigned int)v98 >> 3) + 1) & 7) != 0 )
              {
                v99 = 0;
                v100 = 0;
                do
                {
                  *(_QWORD *)(v86 + 8 * v99) = *(_QWORD *)(v85 + 8 * v99);
                  v100 -= 8;
                  ++v99;
                }
                while ( (((unsigned __int8)((unsigned int)v98 >> 3) + 1) & 7) != v99 );
                v85 -= v100;
                v86 -= v100;
              }
              v21 = v75;
              v101 = v98 < 0x38;
              v13 = v207;
              v15 = v208;
              v20 = src;
              v16 = v206;
              v19 = v210;
              if ( !v101 )
              {
                v81 = (char *)v75;
                v102 = 0;
                do
                {
                  *(_QWORD *)(v86 + v102) = *(_QWORD *)(v85 + v102);
                  *(_QWORD *)(v86 + v102 + 8) = *(_QWORD *)(v85 + v102 + 8);
                  *(_QWORD *)(v86 + v102 + 16) = *(_QWORD *)(v85 + v102 + 16);
                  *(_QWORD *)(v86 + v102 + 24) = *(_QWORD *)(v85 + v102 + 24);
                  *(_QWORD *)(v86 + v102 + 32) = *(_QWORD *)(v85 + v102 + 32);
                  *(_QWORD *)(v86 + v102 + 40) = *(_QWORD *)(v85 + v102 + 40);
                  *(_QWORD *)(v86 + v102 + 48) = *(_QWORD *)(v85 + v102 + 48);
                  *(_QWORD *)(v86 + v102 + 56) = *(_QWORD *)(v85 + v102 + 56);
                  v103 = v86 + v102 + 64;
                  v102 += 64;
                }
                while ( v103 < v75 );
                goto LABEL_137;
              }
            }
          }
        }
        else
        {
          v54 = v27 + 32;
          if ( v45 > v27 + 32 )
            v54 = v43 + v27;
          v55 = v54 - v27 - 1;
          if ( (((unsigned __int8)((unsigned int)v55 >> 5) + 1) & 7) != 0 )
          {
            v56 = -(__int64)(((unsigned __int8)((unsigned int)v55 >> 5) + 1) & 7);
            do
            {
              *(_OWORD *)v27 = *(_OWORD *)(v27 + v44);
              *(_OWORD *)(v27 + 16) = *(_OWORD *)(v27 + v44 + 16);
              v27 += 32LL;
              ++v56;
            }
            while ( v56 );
            v35 = (unsigned __int16 *)(v27 + v44);
          }
          v21 = v45;
          if ( v55 >= 0xE0 )
          {
            v57 = 0;
            do
            {
              *(_OWORD *)(v27 + v57 * 2) = *(_OWORD *)&v35[v57];
              *(_OWORD *)(v27 + v57 * 2 + 16) = *(_OWORD *)&v35[v57 + 8];
              *(_OWORD *)(v27 + v57 * 2 + 32) = *(_OWORD *)&v35[v57 + 16];
              *(_OWORD *)(v27 + v57 * 2 + 48) = *(_OWORD *)&v35[v57 + 24];
              *(_OWORD *)(v27 + v57 * 2 + 64) = *(_OWORD *)&v35[v57 + 32];
              *(_OWORD *)(v27 + v57 * 2 + 80) = *(_OWORD *)&v35[v57 + 40];
              *(_OWORD *)(v27 + v57 * 2 + 96) = *(_OWORD *)&v35[v57 + 48];
              *(_OWORD *)(v27 + v57 * 2 + 112) = *(_OWORD *)&v35[v57 + 56];
              *(_OWORD *)(v27 + v57 * 2 + 128) = *(_OWORD *)&v35[v57 + 64];
              *(_OWORD *)(v27 + v57 * 2 + 144) = *(_OWORD *)&v35[v57 + 72];
              *(_OWORD *)(v27 + v57 * 2 + 160) = *(_OWORD *)&v35[v57 + 80];
              *(_OWORD *)(v27 + v57 * 2 + 176) = *(_OWORD *)&v35[v57 + 88];
              *(_OWORD *)(v27 + v57 * 2 + 192) = *(_OWORD *)&v35[v57 + 96];
              *(_OWORD *)(v27 + v57 * 2 + 208) = *(_OWORD *)&v35[v57 + 104];
              *(_OWORD *)(v27 + v57 * 2 + 224) = *(_OWORD *)&v35[v57 + 112];
              *(_OWORD *)(v27 + v57 * 2 + 240) = *(_OWORD *)&v35[v57 + 120];
              v58 = v57 * 2 + v27 + 256;
              v57 += 128;
            }
            while ( v58 < v45 );
            v21 = v45;
          }
        }
      }
      else
      {
        if ( v45 > (unsigned __int64)v225 )
          goto LABEL_263;
        v214 = v43 + v27;
        v46 = v20 - (_QWORD)v35;
        if ( v43 <= v20 - (unsigned __int64)v35 )
        {
          memmove((void *)v27, (const void *)(v215 - v46), v43);
          v21 = v43 + v27;
LABEL_76:
          v13 = v207;
          v15 = v208;
          v20 = src;
LABEL_17:
          v16 = v206;
          v19 = v210;
        }
        else
        {
          n = v43 - (v20 - (_QWORD)v35);
          memcpy((void *)v27, (const void *)(v215 - v46), v46);
          v47 = v20 - (_QWORD)v35;
          v21 = v27 + v46;
          v20 = src;
          if ( n <= v21 - src )
          {
            memcpy((void *)v21, (const void *)src, n);
            v20 = src;
            v21 = v43 + v27;
            v13 = v207;
            v15 = v208;
            goto LABEL_17;
          }
          v48 = v43 <= v47;
          v13 = v207;
          v15 = v208;
          v16 = v206;
          v19 = v210;
          v49 = v43 + v27;
          if ( !v48 )
          {
            v50 = &v224[v27] - (char *)v35;
            v51 = v43 + v27;
            if ( v50 > v214 )
              v51 = &v224[v27] - (char *)v35;
            v52 = v44 + v51 - src;
            if ( v52 >= 0x20 )
            {
              if ( v50 <= v214 )
                v50 = v214;
              if ( v21 < (unsigned __int64)&v223[v50 + v44] && src < v50 )
              {
                v53 = (char *)src;
                goto LABEL_91;
              }
              v59 = v52 & 0xFFFFFFFFFFFFFFE0LL;
              v60 = ((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v52 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v62 = src + 112 + v27 - (_QWORD)v35;
                v16 = v206;
                v63 = v60 - ((((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v61 = 0;
                do
                {
                  v64 = *(_OWORD *)&v222[v61 - 96];
                  *(_OWORD *)(src + v27 - (_QWORD)v35 + v61) = *(_OWORD *)&v222[v61 - 112];
                  *(_OWORD *)(v62 + v61 - 96) = v64;
                  v65 = *(_OWORD *)&v222[v61 - 64];
                  *(_OWORD *)(v62 + v61 - 80) = *(_OWORD *)&v222[v61 - 80];
                  *(_OWORD *)(v62 + v61 - 64) = v65;
                  v66 = *(_OWORD *)&v222[v61 - 32];
                  *(_OWORD *)(v62 + v61 - 48) = *(_OWORD *)&v222[v61 - 48];
                  *(_OWORD *)(v62 + v61 - 32) = v66;
                  v67 = *(_OWORD *)&v222[v61];
                  *(_OWORD *)(v62 + v61 - 16) = *(_OWORD *)&v222[v61 - 16];
                  *(_OWORD *)(v62 + v61) = v67;
                  v61 += 128;
                  v63 += 4;
                }
                while ( v63 );
                if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_90;
LABEL_88:
                v68 = &v221[v61];
                v69 = src + 16 + v27 + v61 - (_QWORD)v35;
                v70 = 32 * v60;
                v71 = 0;
                do
                {
                  v72 = *(_OWORD *)&v68[v71];
                  *(_OWORD *)(v69 + v71 - 16) = *(_OWORD *)&v68[v71 - 16];
                  *(_OWORD *)(v69 + v71) = v72;
                  v71 += 32;
                }
                while ( v70 != v71 );
                goto LABEL_90;
              }
              v61 = 0;
              if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                goto LABEL_88;
LABEL_90:
              v21 += v59;
              v53 = (char *)(src + v59);
              v73 = v59 == v52;
              v19 = v210;
              v49 = v214;
              if ( !v73 )
                goto LABEL_91;
            }
            else
            {
              v53 = (char *)src;
              do
              {
LABEL_91:
                v74 = *v53++;
                *(_BYTE *)v21++ = v74;
              }
              while ( v21 < v49 );
            }
          }
        }
      }
    }
    else
    {
      *(_QWORD *)v27 = *(_QWORD *)v35;
      *(_QWORD *)(v27 + 8) = *((_QWORD *)v35 + 1);
      *(_WORD *)(v27 + 16) = v35[8];
    }
  }
  v37 = (char *)v35 + v13;
  if ( v13 <= 0xFFFF && (unsigned __int64)v37 < v20 )
    goto LABEL_263;
  v38 = 0;
  do
  {
    if ( v17 >= v226 )
    {
LABEL_262:
      LODWORD(v17) = (_DWORD)v17 + 1;
      goto LABEL_263;
    }
    v39 = *(unsigned __int8 *)v17++;
    v38 += v39;
  }
  while ( (_BYTE)v39 == 0xFF );
  v40 = v36 + v38;
  if ( !__CFADD__(v27, v40) )
  {
    v41 = v40 + v27 + 4;
    v42 = v40 + 4;
    if ( v41 < (unsigned __int64)v211 )
    {
      v43 = v42;
      if ( v13 <= 0xFFFF )
        goto LABEL_54;
      goto LABEL_55;
    }
    v43 = v42;
    if ( v13 <= 0xFFFF )
      goto LABEL_193;
    while ( 1 )
    {
      v18 = (char *)(v43 + v27);
      if ( (unsigned __int64)v35 < v20 )
      {
        if ( v18 > v16 - 5 )
          goto LABEL_263;
        v212 = v43 + v27;
        v131 = v20 - (_QWORD)v35;
        v132 = v43 - (v20 - (_QWORD)v35);
        if ( v43 <= v20 - (unsigned __int64)v35 )
        {
          memmove((void *)v27, (const void *)(v215 - v131), v43);
LABEL_239:
          v13 = v207;
          v15 = v208;
          v16 = v206;
          v18 = (char *)(v43 + v27);
          goto LABEL_240;
        }
        memcpy((void *)v27, (const void *)(v215 - v131), v131);
        v133 = (char *)(v131 + v27);
        if ( v132 <= v131 + v27 - src )
        {
          memcpy(v133, (const void *)src, v132);
          goto LABEL_239;
        }
        if ( v43 <= v131 )
        {
          v18 = (char *)(v131 + v27);
LABEL_245:
          v13 = v207;
          v15 = v208;
          v16 = v206;
          goto LABEL_240;
        }
        v134 = v27 + src + 1 - (_QWORD)v35;
        v135 = v43 + v27;
        if ( v134 > v212 )
          v135 = v27 + src + 1 - (_QWORD)v35;
        v136 = (char *)v35 - v27 - src;
        v137 = (unsigned __int64)&v136[v135];
        v15 = v208;
        v16 = v206;
        if ( v137 < 0x20 )
          goto LABEL_206;
        if ( v134 <= v212 )
          v134 = v43 + v27;
        if ( v133 < &v136[v134 - v218 + (_QWORD)v213] && src < v134 )
        {
LABEL_206:
          v138 = (char *)src;
          v13 = v207;
          do
          {
LABEL_207:
            v139 = *v138++;
            *v133++ = v139;
          }
          while ( (unsigned __int64)v133 < v212 );
          v18 = v133;
          goto LABEL_240;
        }
        v160 = v137 & 0xFFFFFFFFFFFFFFE0LL;
        v161 = ((unsigned __int8)(((v137 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v137 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v163 = v27 + src + 112 - (_QWORD)v35;
          v164 = &v213[112 - v218];
          v165 = v161 - ((((v137 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v162 = 0;
          do
          {
            v166 = *(_OWORD *)&v164[v162 - 96];
            *(_OWORD *)(v27 + src - (_QWORD)v35 + v162) = *(_OWORD *)&v213[v162 - v218];
            *(_OWORD *)(v163 + v162 - 96) = v166;
            v167 = *(_OWORD *)&v164[v162 - 64];
            *(_OWORD *)(v163 + v162 - 80) = *(_OWORD *)&v164[v162 - 80];
            *(_OWORD *)(v163 + v162 - 64) = v167;
            v168 = *(_OWORD *)&v164[v162 - 32];
            *(_OWORD *)(v163 + v162 - 48) = *(_OWORD *)&v164[v162 - 48];
            *(_OWORD *)(v163 + v162 - 32) = v168;
            v169 = *(_OWORD *)&v164[v162];
            *(_OWORD *)(v163 + v162 - 16) = *(_OWORD *)&v164[v162 - 16];
            *(_OWORD *)(v163 + v162) = v169;
            v162 += 128;
            v165 += 4;
          }
          while ( v165 );
          if ( (((unsigned __int8)(((v137 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_259;
        }
        else
        {
          v162 = 0;
          if ( (((unsigned __int8)(((v137 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_259:
            v133 += v160;
            v15 = v208;
            if ( v160 == v137 )
            {
              v18 = v133;
              v13 = v207;
              v16 = v206;
              goto LABEL_240;
            }
            v138 = (char *)(src + v160);
            v13 = v207;
            v16 = v206;
            goto LABEL_207;
          }
        }
        v170 = src + 16 - (_QWORD)v35 + v27;
        v171 = -v161;
        do
        {
          v172 = *(_OWORD *)&v213[16 - v218 + v162];
          *(_OWORD *)(v170 + v162 - 16) = *(_OWORD *)&v213[v162 - v218];
          *(_OWORD *)(v170 + v162) = v172;
          v162 += 32;
          ++v171;
        }
        while ( v171 );
        goto LABEL_259;
      }
      if ( v34 < 8 )
      {
        *(_DWORD *)v27 = 0;
        *(_BYTE *)v27 = *(_BYTE *)v35;
        *(_BYTE *)(v27 + 1) = *((_BYTE *)v35 + 1);
        *(_BYTE *)(v27 + 2) = *((_BYTE *)v35 + 2);
        *(_BYTE *)(v27 + 3) = *((_BYTE *)v35 + 3);
        v174 = (_DWORD *)((char *)v35 + inc32table[v34]);
        *(_DWORD *)(v27 + 4) = *v174;
        v140 = (char *)v174 - dec64table[v34];
      }
      else
      {
        *(_QWORD *)v27 = *(_QWORD *)v35;
        v140 = (char *)(v35 + 4);
      }
      v141 = (char *)(v27 + 8);
      if ( v18 > v16 - 12 )
      {
        if ( v18 > v16 - 5 )
          goto LABEL_263;
        v175 = v16 - 7;
        if ( v141 >= v16 - 7 )
        {
          v175 = (char *)(v27 + 8);
          if ( v141 < v18 )
            goto LABEL_294;
        }
        else
        {
          v176 = ((unsigned __int64)&v213[v220 - 16 - v27] >> 3) + 1;
          v177 = v140;
          v178 = v27 + 8;
          if ( v176 < 4
            || (v179 = (unsigned __int64)&v213[v220 - 16 - v27] & 0xFFFFFFFFFFFFFFF8LL, v141 < &v140[v179 + 8])
            && (v177 = v140, v178 = v27 + 8, (unsigned __int64)v140 < v27 + v179 + 16) )
          {
LABEL_284:
            v186 = (char *)(v178 + 8);
            if ( (unsigned __int64)v175 > v178 + 8 )
              v186 = v175;
            v187 = (unsigned __int64)&v186[~v178];
            v188 = ((unsigned __int8)((unsigned int)((_DWORD)v186 + ~(_DWORD)v178) >> 3) + 1) & 7;
            if ( (((unsigned __int8)((unsigned int)((_DWORD)v186 + ~(_DWORD)v178) >> 3) + 1) & 7) != 0 )
            {
              v189 = 0;
              v190 = 0;
              do
              {
                *(_QWORD *)(v178 + 8 * v189) = *(_QWORD *)&v177[8 * v189];
                v190 -= 8;
                ++v189;
              }
              while ( v188 != v189 );
              v177 -= v190;
              v178 -= v190;
            }
            if ( v187 >= 0x38 )
            {
              v191 = 0;
              do
              {
                *(_QWORD *)(v178 + v191) = *(_QWORD *)&v177[v191];
                *(_QWORD *)(v178 + v191 + 8) = *(_QWORD *)&v177[v191 + 8];
                *(_QWORD *)(v178 + v191 + 16) = *(_QWORD *)&v177[v191 + 16];
                *(_QWORD *)(v178 + v191 + 24) = *(_QWORD *)&v177[v191 + 24];
                *(_QWORD *)(v178 + v191 + 32) = *(_QWORD *)&v177[v191 + 32];
                *(_QWORD *)(v178 + v191 + 40) = *(_QWORD *)&v177[v191 + 40];
                *(_QWORD *)(v178 + v191 + 48) = *(_QWORD *)&v177[v191 + 48];
                *(_QWORD *)(v178 + v191 + 56) = *(_QWORD *)&v177[v191 + 56];
                v192 = v178 + v191 + 64;
                v191 += 64;
              }
              while ( v192 < (unsigned __int64)v175 );
            }
          }
          else
          {
            v180 = v176 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v176 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v182 = 0;
            }
            else
            {
              v181 = (((unsigned __int8)(((v176 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v176 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v182 = 0;
              do
              {
                v183 = *(_OWORD *)&v140[8 * v182 + 16];
                *(_OWORD *)(v27 + 8 * v182 + 8) = *(_OWORD *)&v140[8 * v182];
                *(_OWORD *)(v27 + 8 * v182 + 24) = v183;
                v184 = *(_OWORD *)&v140[8 * v182 + 48];
                *(_OWORD *)(v27 + 8 * v182 + 40) = *(_OWORD *)&v140[8 * v182 + 32];
                *(_OWORD *)(v27 + 8 * v182 + 56) = v184;
                v182 += 8;
                v181 += 2LL;
              }
              while ( v181 );
            }
            if ( (((unsigned __int8)(((v176 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v185 = *(_OWORD *)&v140[8 * v182 + 16];
              *(_OWORD *)&v141[8 * v182] = *(_OWORD *)&v140[8 * v182];
              *(_OWORD *)&v141[8 * v182 + 16] = v185;
            }
            if ( v176 != v180 )
            {
              v177 = &v140[8 * v180];
              v178 = (unsigned __int64)&v141[8 * v180];
              goto LABEL_284;
            }
          }
          v140 += v175 - v141;
          v13 = v207;
          v16 = v206;
          if ( v175 < v18 )
          {
LABEL_294:
            v193 = v43 - (_QWORD)v175;
            v194 = v193 + v27;
            if ( v193 + v27 >= 0x20 )
            {
              if ( v175 >= &v140[v193 + v27] || v140 >= v18 )
              {
                v195 = v194 & 0xFFFFFFFFFFFFFFE0LL;
                v196 = ((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v194 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v198 = v196 - ((((v194 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v197 = 0;
                  do
                  {
                    v199 = *(_OWORD *)&v140[v197 + 16];
                    *(_OWORD *)&v175[v197] = *(_OWORD *)&v140[v197];
                    *(_OWORD *)&v175[v197 + 16] = v199;
                    v200 = *(_OWORD *)&v140[v197 + 48];
                    *(_OWORD *)&v175[v197 + 32] = *(_OWORD *)&v140[v197 + 32];
                    *(_OWORD *)&v175[v197 + 48] = v200;
                    v201 = *(_OWORD *)&v140[v197 + 80];
                    *(_OWORD *)&v175[v197 + 64] = *(_OWORD *)&v140[v197 + 64];
                    *(_OWORD *)&v175[v197 + 80] = v201;
                    v202 = *(_OWORD *)&v140[v197 + 112];
                    *(_OWORD *)&v175[v197 + 96] = *(_OWORD *)&v140[v197 + 96];
                    *(_OWORD *)&v175[v197 + 112] = v202;
                    v197 += 128;
                    v198 += 4;
                  }
                  while ( v198 );
                  if ( (((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                    goto LABEL_303;
                }
                else
                {
                  v197 = 0;
                  if ( (((unsigned __int8)(((v194 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                    goto LABEL_305;
LABEL_303:
                  v203 = -v196;
                  do
                  {
                    v204 = *(_OWORD *)&v140[v197 + 16];
                    *(_OWORD *)&v175[v197] = *(_OWORD *)&v140[v197];
                    *(_OWORD *)&v175[v197 + 16] = v204;
                    v197 += 32;
                    ++v203;
                  }
                  while ( v203 );
                }
LABEL_305:
                if ( v195 == v194 )
                  goto LABEL_245;
                v175 += v195;
                v140 += v195;
              }
              v13 = v207;
              v16 = v206;
            }
            do
            {
              v205 = *v140++;
              *v175++ = v205;
            }
            while ( v175 < v18 );
          }
        }
        v15 = v208;
        goto LABEL_240;
      }
      *(_QWORD *)v141 = *(_QWORD *)v140;
      if ( (unsigned __int64)v43 < 0x11 )
        goto LABEL_240;
      v142 = v27 + 24;
      v143 = v27 + 24;
      if ( (unsigned __int64)v18 > v27 + 24 )
        v143 = v43 + v27;
      v144 = v27 + 16;
      v145 = ((-17LL - v27 + v143) >> 3) + 1;
      if ( v145 >= 4 )
      {
        if ( (unsigned __int64)v18 > v142 )
          v142 = v43 + v27;
        v146 = (-17LL - v27 + v142) & 0xFFFFFFFFFFFFFFF8LL;
        if ( v144 >= (unsigned __int64)&v140[v146 + 16] || (unsigned __int64)(v140 + 8) >= v27 + v146 + 24 )
          break;
      }
LABEL_227:
      v153 = v144 + 8;
      if ( (unsigned __int64)v18 > v144 + 8 )
        v153 = v43 + v27;
      v154 = v153 + ~v144;
      v155 = ((unsigned __int8)((unsigned int)(v153 + ~(_DWORD)v144) >> 3) + 1) & 7;
      if ( v155 )
      {
        v156 = 0;
        v157 = 0;
        do
        {
          *(_QWORD *)(v144 + 8 * v156) = *(_QWORD *)&v140[8 * v156 + 8];
          v157 -= 8;
          ++v156;
        }
        while ( v155 != v156 );
        v140 -= v157;
        v144 -= v157;
      }
      if ( v154 >= 0x38 )
      {
        v158 = 0;
        do
        {
          *(_QWORD *)(v144 + v158) = *(_QWORD *)&v140[v158 + 8];
          *(_QWORD *)(v144 + v158 + 8) = *(_QWORD *)&v140[v158 + 16];
          *(_QWORD *)(v144 + v158 + 16) = *(_QWORD *)&v140[v158 + 24];
          *(_QWORD *)(v144 + v158 + 24) = *(_QWORD *)&v140[v158 + 32];
          *(_QWORD *)(v144 + v158 + 32) = *(_QWORD *)&v140[v158 + 40];
          *(_QWORD *)(v144 + v158 + 40) = *(_QWORD *)&v140[v158 + 48];
          *(_QWORD *)(v144 + v158 + 48) = *(_QWORD *)&v140[v158 + 56];
          *(_QWORD *)(v144 + v158 + 56) = *(_QWORD *)&v140[v158 + 64];
          v159 = v144 + v158 + 64;
          v158 += 64;
        }
        while ( v159 < (unsigned __int64)v18 );
      }
LABEL_240:
      LODWORD(v22) = *(unsigned __int8 *)v17++;
      v106 = (unsigned int)v22 >> 4;
      if ( (unsigned int)v22 >> 4 == 15 )
      {
        v104 = v18;
LABEL_153:
        if ( v17 >= v15 - 15 )
          goto LABEL_263;
        v107 = 0;
        do
        {
          v108 = *(unsigned __int8 *)v17++;
          v107 += v108;
        }
        while ( v17 < v15 - 15 && (_BYTE)v108 == 0xFF );
        v26 = v107 + 15LL;
        if ( __CFADD__(v104, v26) || __CFADD__(v26, v17) )
          goto LABEL_263;
      }
      else
      {
        v104 = v18;
        v20 = src;
        while ( 1 )
        {
          v26 = v106;
          if ( v17 >= &source[v230 - 16] || v104 > &v213[v220 - 32] )
            break;
          *(_OWORD *)v104 = *(_OWORD *)v17;
          v27 = (unsigned __int64)&v104[v106];
          v105 = v22 & 0xF;
          v34 = *(unsigned __int16 *)&v17[v106];
          v17 += v26 + 2;
          v35 = (unsigned __int16 *)(v27 - v34);
          if ( v105 == 15 || (unsigned int)v34 < 8 || (unsigned __int64)v35 < src )
            goto LABEL_186;
          *(_QWORD *)v27 = *(_QWORD *)v35;
          *(_QWORD *)(v27 + 8) = *((_QWORD *)v35 + 1);
          *(_WORD *)(v27 + 16) = v35[8];
          v104 = (char *)(v105 + v27 + 4);
          LODWORD(v22) = *(unsigned __int8 *)v17++;
          v106 = (unsigned int)v22 >> 4;
          if ( (unsigned int)v22 >> 4 == 15 )
            goto LABEL_153;
        }
      }
      v21 = (unsigned __int64)v104;
      v27 = (unsigned __int64)&v104[v26];
LABEL_160:
      v109 = v16 - 12;
      v110 = &v17[v26];
      if ( v27 > (unsigned __int64)v109 || v110 > v15 - 8 )
      {
        if ( v27 <= (unsigned __int64)v206 && v110 == v15 )
        {
          memmove((void *)v21, v17, v26);
          v11 = v26 + v21 - (_DWORD)v213;
          goto LABEL_264;
        }
        goto LABEL_263;
      }
      v111 = (char *)(v21 + 8);
      v112 = (char *)(v21 + 8);
      if ( v27 > v21 + 8 )
        v112 = (char *)v27;
      v113 = ((unsigned __int64)&v112[~v21] >> 3) + 1;
      if ( v113 <= 3 )
        goto LABEL_176;
      if ( v27 > (unsigned __int64)v111 )
        v111 = (char *)v27;
      v114 = (unsigned __int64)&v111[~v21 + 8] & 0xFFFFFFFFFFFFFFF8LL;
      if ( v21 < (unsigned __int64)&v17[v114] && v21 + v114 > (unsigned __int64)v17 )
        goto LABEL_176;
      v115 = v113 & 0x3FFFFFFFFFFFFFFCLL;
      if ( (v113 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
      {
        v117 = 0;
        if ( (((unsigned __int8)(((v113 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_173;
      }
      else
      {
        v116 = (((unsigned __int8)(((v113 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
             - ((((v113 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
              + 1);
        v117 = 0;
        do
        {
          v118 = *(_OWORD *)&v17[8 * v117 + 16];
          *(_OWORD *)(v21 + 8 * v117) = *(_OWORD *)&v17[8 * v117];
          *(_OWORD *)(v21 + 8 * v117 + 16) = v118;
          v119 = *(_OWORD *)&v17[8 * v117 + 48];
          *(_OWORD *)(v21 + 8 * v117 + 32) = *(_OWORD *)&v17[8 * v117 + 32];
          *(_OWORD *)(v21 + 8 * v117 + 48) = v119;
          v117 += 8;
          v116 += 2LL;
        }
        while ( v116 );
        if ( (((unsigned __int8)(((v113 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_173:
          v120 = *(_OWORD *)&v17[8 * v117 + 16];
          *(_OWORD *)(v21 + 8 * v117) = *(_OWORD *)&v17[8 * v117];
          *(_OWORD *)(v21 + 8 * v117 + 16) = v120;
        }
      }
      if ( v113 != v115 )
      {
        v17 += 8 * v115;
        v21 += 8 * v115;
LABEL_176:
        v121 = (char *)(v21 + 8);
        if ( v27 > v21 + 8 )
          v121 = (char *)v27;
        v122 = (unsigned __int64)&v121[~v21];
        v123 = ((unsigned __int8)((unsigned int)((_DWORD)v121 + ~(_DWORD)v21) >> 3) + 1) & 7;
        if ( v123 )
        {
          v124 = 0;
          v125 = 0;
          do
          {
            *(_QWORD *)(v21 + 8 * v124) = *(_QWORD *)&v17[8 * v124];
            v125 -= 8;
            ++v124;
          }
          while ( v123 != v124 );
          v17 -= v125;
          v21 -= v125;
        }
        if ( v122 >= 0x38 )
        {
          v126 = 0;
          do
          {
            *(_QWORD *)(v21 + v126) = *(_QWORD *)&v17[v126];
            *(_QWORD *)(v21 + v126 + 8) = *(_QWORD *)&v17[v126 + 8];
            *(_QWORD *)(v21 + v126 + 16) = *(_QWORD *)&v17[v126 + 16];
            *(_QWORD *)(v21 + v126 + 24) = *(_QWORD *)&v17[v126 + 24];
            *(_QWORD *)(v21 + v126 + 32) = *(_QWORD *)&v17[v126 + 32];
            *(_QWORD *)(v21 + v126 + 40) = *(_QWORD *)&v17[v126 + 40];
            *(_QWORD *)(v21 + v126 + 48) = *(_QWORD *)&v17[v126 + 48];
            *(_QWORD *)(v21 + v126 + 56) = *(_QWORD *)&v17[v126 + 56];
            v127 = v21 + v126 + 64;
            v126 += 64;
          }
          while ( v127 < v27 );
        }
      }
      v34 = *(unsigned __int16 *)v110;
      v35 = (unsigned __int16 *)(v27 - v34);
      v105 = v22 & 0xF;
      v17 = v110 + 2;
      v20 = src;
      v16 = v206;
LABEL_186:
      v128 = v105;
      if ( v105 == 15 )
      {
        v129 = 0;
        while ( v17 < v15 - 5 )
        {
          v130 = *(unsigned __int8 *)v17++;
          v129 += v130;
          if ( (_BYTE)v130 != 0xFF )
          {
            v128 = v129 + 15LL;
            if ( __CFADD__(v27, v128) )
              goto LABEL_263;
            goto LABEL_191;
          }
        }
        goto LABEL_262;
      }
LABEL_191:
      v43 = v128 + 4;
LABEL_192:
      if ( v13 <= 0xFFFF )
      {
LABEL_193:
        if ( (unsigned __int64)v35 + v13 < v20 )
          goto LABEL_263;
      }
    }
    v147 = v145 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v145 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v149 = 0;
      if ( (((unsigned __int8)(((v145 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_225;
    }
    else
    {
      v148 = (((unsigned __int8)(((v145 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v145 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v149 = 0;
      do
      {
        v150 = *(_OWORD *)&v140[8 * v149 + 24];
        *(_OWORD *)(v27 + 8 * v149 + 16) = *(_OWORD *)&v140[8 * v149 + 8];
        *(_OWORD *)(v27 + 8 * v149 + 32) = v150;
        v151 = *(_OWORD *)&v140[8 * v149 + 56];
        *(_OWORD *)(v27 + 8 * v149 + 48) = *(_OWORD *)&v140[8 * v149 + 40];
        *(_OWORD *)(v27 + 8 * v149 + 64) = v151;
        v149 += 8;
        v148 += 2LL;
      }
      while ( v148 );
      if ( (((unsigned __int8)(((v145 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_225;
    }
    v152 = *(_OWORD *)&v140[8 * v149 + 24];
    *(_OWORD *)(v144 + 8 * v149) = *(_OWORD *)&v140[8 * v149 + 8];
    *(_OWORD *)(v144 + 8 * v149 + 16) = v152;
LABEL_225:
    v16 = v206;
    if ( v145 == v147 )
      goto LABEL_240;
    v140 += 8 * v147;
    v144 += 8 * v147;
    goto LABEL_227;
  }
LABEL_263:
  v11 = (_DWORD)source - (_DWORD)v17 - 1;
LABEL_264:
  v6 = LZ4_streamDecode;
  if ( v11 > 0 )
  {
LABEL_265:
    v6->table[3] += v11;
    v6->table[2] += v11;
  }
  return v11;
}


// Address: 0x2290bd0 | Name: LZ4_decompress_safe_withSmallPrefix
int __fastcall LZ4_decompress_safe_withSmallPrefix(
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize,
        size_t prefixSize)
{
  int v5; // r15d
  char *v6; // r14
  const char *v7; // r12
  char *v8; // r9
  const char *v9; // rsi
  char *v10; // r8
  const char *v11; // r13
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbp
  unsigned int v15; // eax
  int v16; // edx
  size_t v17; // rbx
  unsigned __int64 v18; // r8
  const char *v19; // rdx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // r10
  unsigned __int16 *v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  int v29; // ebx
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  int v40; // edx
  int *v41; // rax
  unsigned __int64 v42; // rbp
  unsigned __int64 v43; // rbp
  __int64 v44; // rcx
  int *v45; // rax
  _DWORD *v46; // rcx
  _DWORD *v47; // rcx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // r10
  __int64 v55; // rbp
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // r8
  __int64 v61; // rbp
  __int64 v62; // rbx
  __int64 v63; // rax
  unsigned __int64 v64; // rbp
  unsigned int v65; // ecx
  unsigned int v66; // edx
  unsigned int v67; // edx
  int v68; // ebp
  const char *v69; // r13
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // rax
  __int64 v74; // r10
  unsigned __int64 v75; // rbx
  __int64 v76; // rax
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  unsigned __int64 v80; // rdx
  unsigned __int64 v81; // r10
  __int64 v82; // rdx
  __int64 v83; // rbp
  __int64 v84; // rbx
  __int64 v85; // rax
  unsigned __int64 v86; // rdx
  __int64 v87; // rax
  unsigned int v88; // ecx
  int v89; // ebx
  unsigned __int64 v90; // r13
  char *v91; // r15
  char *v92; // rdx
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rdx
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  unsigned __int64 v97; // rax
  __int64 v98; // r10
  unsigned __int64 v99; // rbp
  __int64 v100; // rax
  __int128 v101; // xmm1
  __int128 v102; // xmm1
  __int128 v103; // xmm1
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rbp
  __int64 v109; // rax
  unsigned __int64 v110; // rdx
  _DWORD *v112; // r15
  char *v113; // r10
  char *v114; // r11
  unsigned __int64 v115; // rbx
  unsigned __int64 v116; // rax
  unsigned __int64 v117; // rbp
  __int64 v118; // rax
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  __int128 v121; // xmm1
  char *v122; // rax
  unsigned __int64 v123; // rbp
  __int64 v124; // rax
  __int64 v125; // rax
  __int64 v126; // rbp
  __int64 v127; // rax
  unsigned __int64 v128; // rbp
  __int64 v129; // rcx
  unsigned __int64 v130; // r11
  unsigned __int64 v131; // r8
  __int64 v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rdx
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int128 v138; // xmm1
  __int64 v139; // rcx
  __int128 v140; // xmm1
  char v141; // al
  char *v142; // [rsp+0h] [rbp-78h]
  unsigned __int64 v143; // [rsp+0h] [rbp-78h]
  __int64 v144; // [rsp+0h] [rbp-78h]
  __int64 v145; // [rsp+8h] [rbp-70h]
  unsigned __int64 v147; // [rsp+18h] [rbp-60h]
  __int64 v148; // [rsp+28h] [rbp-50h]
  __int64 v149; // [rsp+30h] [rbp-48h]
  __int64 v150; // [rsp+40h] [rbp-38h]

  v5 = -1;
  if ( source )
  {
    if ( maxOutputSize )
    {
      if ( compressedSize )
      {
        v6 = &dest[-prefixSize];
        v150 = compressedSize;
        v7 = &source[compressedSize];
        v148 = maxOutputSize;
        v8 = &dest[maxOutputSize];
        v9 = source;
        v10 = dest;
        if ( maxOutputSize < 64 )
          goto LABEL_174;
        v11 = v7 - 15;
        v142 = v8 - 64;
        v9 = source;
        v12 = (unsigned __int64)dest;
        while ( 1 )
        {
          v13 = *(unsigned __int8 *)v9++;
          v14 = v13 >> 4;
          if ( (unsigned int)(v13 >> 4) == 15 )
          {
            if ( v9 >= v11 )
              return (_DWORD)source - (_DWORD)v9 - 1;
            v15 = 0;
            do
            {
              v16 = *(unsigned __int8 *)v9++;
              v15 += v16;
            }
            while ( v9 < v11 && (_BYTE)v16 == 0xFF );
            v17 = v15 + v14;
            v18 = v12 + v17;
            if ( __CFADD__(v12, v17) || __CFADD__(v9, v17) )
              return (_DWORD)source - (_DWORD)v9 - 1;
            if ( v18 > (unsigned __int64)(v8 - 32) )
              goto LABEL_112;
            v19 = &v9[v14 + v15];
            if ( v19 > v7 - 32 )
              goto LABEL_112;
            v20 = v12 + 32;
            if ( v18 > v12 + 32 )
              v20 = v12 + v17;
            v21 = v20 - v12 - 1;
            if ( (((unsigned __int8)((unsigned int)v21 >> 5) + 1) & 7) != 0 )
            {
              v22 = -(__int64)(((unsigned __int8)((unsigned int)v21 >> 5) + 1) & 7);
              do
              {
                *(_OWORD *)v12 = *(_OWORD *)v9;
                *(_OWORD *)(v12 + 16) = *((_OWORD *)v9 + 1);
                v12 += 32LL;
                v9 += 32;
                ++v22;
              }
              while ( v22 );
            }
            if ( v21 >= 0xE0 )
            {
              v23 = 0;
              do
              {
                *(_OWORD *)(v12 + v23) = *(_OWORD *)&v9[v23];
                *(_OWORD *)(v12 + v23 + 16) = *(_OWORD *)&v9[v23 + 16];
                *(_OWORD *)(v12 + v23 + 32) = *(_OWORD *)&v9[v23 + 32];
                *(_OWORD *)(v12 + v23 + 48) = *(_OWORD *)&v9[v23 + 48];
                *(_OWORD *)(v12 + v23 + 64) = *(_OWORD *)&v9[v23 + 64];
                *(_OWORD *)(v12 + v23 + 80) = *(_OWORD *)&v9[v23 + 80];
                *(_OWORD *)(v12 + v23 + 96) = *(_OWORD *)&v9[v23 + 96];
                *(_OWORD *)(v12 + v23 + 112) = *(_OWORD *)&v9[v23 + 112];
                *(_OWORD *)(v12 + v23 + 128) = *(_OWORD *)&v9[v23 + 128];
                *(_OWORD *)(v12 + v23 + 144) = *(_OWORD *)&v9[v23 + 144];
                *(_OWORD *)(v12 + v23 + 160) = *(_OWORD *)&v9[v23 + 160];
                *(_OWORD *)(v12 + v23 + 176) = *(_OWORD *)&v9[v23 + 176];
                *(_OWORD *)(v12 + v23 + 192) = *(_OWORD *)&v9[v23 + 192];
                *(_OWORD *)(v12 + v23 + 208) = *(_OWORD *)&v9[v23 + 208];
                *(_OWORD *)(v12 + v23 + 224) = *(_OWORD *)&v9[v23 + 224];
                *(_OWORD *)(v12 + v23 + 240) = *(_OWORD *)&v9[v23 + 240];
                v24 = v12 + v23 + 256;
                v23 += 256;
              }
              while ( v24 < v18 );
            }
          }
          else
          {
            v18 = v12 + v14;
            if ( v9 > v7 - 17 )
            {
              v17 = (unsigned int)v14;
              goto LABEL_112;
            }
            *(_OWORD *)v12 = *(_OWORD *)v9;
            v19 = &v9[v14];
          }
          v25 = *(unsigned __int16 *)v19;
          v9 = v19 + 2;
          v26 = (unsigned __int16 *)(v18 - v25);
          v27 = v13 & 0xF;
          if ( (_DWORD)v27 == 15 )
            break;
          v12 = v18 + v27 + 4;
          v33 = v27 + 4;
          if ( v12 >= (unsigned __int64)v142 )
            goto LABEL_145;
          if ( (unsigned int)v25 >= 8 && v26 >= (unsigned __int16 *)v6 )
          {
            *(_QWORD *)v18 = *(_QWORD *)v26;
            *(_QWORD *)(v18 + 8) = *((_QWORD *)v26 + 1);
            *(_WORD *)(v18 + 16) = v26[8];
          }
          else
          {
            if ( v26 < (unsigned __int16 *)v6 )
              return (_DWORD)source - (_DWORD)v9 - 1;
LABEL_40:
            v12 = v18 + v33;
            if ( (unsigned int)v25 < 0x10 )
            {
              *(_DWORD *)v18 = 0;
              if ( (_DWORD)v25 == 4 )
              {
                v40 = *(_DWORD *)v26;
                goto LABEL_57;
              }
              if ( (unsigned __int16)v25 == 2 )
              {
                v40 = *v26 | (*v26 << 16);
                goto LABEL_57;
              }
              if ( (unsigned __int16)v25 == 1 )
              {
                v40 = 16843009 * *(unsigned __int8 *)v26;
LABEL_57:
                *(_DWORD *)v18 = v40;
                *(_DWORD *)(v18 + 4) = v40;
                if ( v33 >= 9 )
                {
                  v41 = (int *)(v18 + 8);
                  v42 = v18 + 16;
                  if ( v12 > v18 + 16 )
                    v42 = v18 + v33;
                  v43 = v42 - v18 - 9;
                  if ( (((unsigned __int8)((unsigned int)v43 >> 3) + 1) & 7) != 0 )
                  {
                    v44 = -(__int64)(((unsigned __int8)((unsigned int)v43 >> 3) + 1) & 7);
                    do
                    {
                      *v41 = v40;
                      v41[1] = v40;
                      v41 += 2;
                      ++v44;
                    }
                    while ( v44 );
                    v18 = (unsigned __int64)(v41 - 2);
                  }
                  if ( v43 >= 0x38 )
                  {
                    v45 = v41 + 14;
                    do
                    {
                      *(v45 - 14) = v40;
                      *(_DWORD *)(v18 + 12) = v40;
                      *(v45 - 12) = v40;
                      *(v45 - 11) = v40;
                      *(v45 - 10) = v40;
                      *(v45 - 9) = v40;
                      *(v45 - 8) = v40;
                      *(v45 - 7) = v40;
                      *(v45 - 6) = v40;
                      *(v45 - 5) = v40;
                      *(v45 - 4) = v40;
                      *(v45 - 3) = v40;
                      *(v45 - 2) = v40;
                      *(v45 - 1) = v40;
                      *v45 = v40;
                      v45[1] = v40;
                      v46 = v45 + 2;
                      v18 = (unsigned __int64)v45;
                      v45 += 16;
                    }
                    while ( (unsigned __int64)v46 < v12 );
                  }
                }
              }
              else
              {
                if ( (unsigned int)v25 > 7 )
                {
                  *(_QWORD *)v18 = *(_QWORD *)v26;
                  v48 = (unsigned __int64)(v26 + 4);
                }
                else
                {
                  *(_BYTE *)v18 = *(_BYTE *)v26;
                  *(_BYTE *)(v18 + 1) = *((_BYTE *)v26 + 1);
                  *(_BYTE *)(v18 + 2) = *((_BYTE *)v26 + 2);
                  *(_BYTE *)(v18 + 3) = *((_BYTE *)v26 + 3);
                  v47 = (_DWORD *)((char *)v26 + inc32table[v25]);
                  *(_DWORD *)(v18 + 4) = *v47;
                  v48 = (unsigned __int64)v47 - dec64table[v25];
                }
                v49 = v18 + 8;
                v50 = v18 + 16;
                v51 = v18 + 16;
                if ( v12 > v18 + 16 )
                  v51 = v12;
                v52 = ((v51 - v18 - 9) >> 3) + 1;
                if ( v52 < 4 )
                  goto LABEL_86;
                if ( v12 > v50 )
                  v50 = v12;
                v53 = (v50 - v18 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v49 < v48 + v53 + 8 && v48 < v18 + v53 + 16 )
                  goto LABEL_86;
                v149 = v52 & 0x3FFFFFFFFFFFFFFCLL;
                if ( (v52 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                {
                  v55 = 0;
                }
                else
                {
                  v54 = (((unsigned __int8)(((v52 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                      - ((((v52 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                       + 1);
                  v55 = 0;
                  do
                  {
                    v56 = *(_OWORD *)(v48 + 8 * v55 + 16);
                    *(_OWORD *)(v18 + 8 * v55 + 8) = *(_OWORD *)(v48 + 8 * v55);
                    *(_OWORD *)(v18 + 8 * v55 + 24) = v56;
                    v57 = *(_OWORD *)(v48 + 8 * v55 + 48);
                    *(_OWORD *)(v18 + 8 * v55 + 40) = *(_OWORD *)(v48 + 8 * v55 + 32);
                    *(_OWORD *)(v18 + 8 * v55 + 56) = v57;
                    v55 += 8;
                    v54 += 2LL;
                  }
                  while ( v54 );
                }
                if ( (((unsigned __int8)(((v52 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
                  v58 = *(_OWORD *)(v48 + 8 * v55 + 16);
                  *(_OWORD *)(v49 + 8 * v55) = *(_OWORD *)(v48 + 8 * v55);
                  *(_OWORD *)(v49 + 8 * v55 + 16) = v58;
                }
                v48 += 8 * v149;
                v49 += 8 * v149;
                if ( v52 != v149 )
                {
LABEL_86:
                  v59 = v49 + 8;
                  if ( v12 > v49 + 8 )
                    v59 = v12;
                  v60 = v59 - v49 - 1;
                  if ( (((unsigned __int8)((unsigned int)v60 >> 3) + 1) & 7) != 0 )
                  {
                    v61 = 0;
                    v62 = 0;
                    do
                    {
                      *(_QWORD *)(v49 + 8 * v61) = *(_QWORD *)(v48 + 8 * v61);
                      v62 -= 8;
                      ++v61;
                    }
                    while ( (((unsigned __int8)((unsigned int)v60 >> 3) + 1) & 7) != v61 );
                    v48 -= v62;
                    v49 -= v62;
                  }
                  if ( v60 >= 0x38 )
                  {
                    v63 = 0;
                    do
                    {
                      *(_QWORD *)(v49 + v63) = *(_QWORD *)(v48 + v63);
                      *(_QWORD *)(v49 + v63 + 8) = *(_QWORD *)(v48 + v63 + 8);
                      *(_QWORD *)(v49 + v63 + 16) = *(_QWORD *)(v48 + v63 + 16);
                      *(_QWORD *)(v49 + v63 + 24) = *(_QWORD *)(v48 + v63 + 24);
                      *(_QWORD *)(v49 + v63 + 32) = *(_QWORD *)(v48 + v63 + 32);
                      *(_QWORD *)(v49 + v63 + 40) = *(_QWORD *)(v48 + v63 + 40);
                      *(_QWORD *)(v49 + v63 + 48) = *(_QWORD *)(v48 + v63 + 48);
                      *(_QWORD *)(v49 + v63 + 56) = *(_QWORD *)(v48 + v63 + 56);
                      v64 = v49 + v63 + 64;
                      v63 += 64;
                    }
                    while ( v64 < v12 );
                  }
                }
              }
            }
            else
            {
              v34 = v18 + 32;
              if ( v12 > v18 + 32 )
                v34 = v18 + v33;
              v35 = v34 - v18 - 1;
              if ( (((unsigned __int8)((unsigned int)v35 >> 5) + 1) & 7) != 0 )
              {
                v36 = -(__int64)v25;
                v37 = -(__int64)(((unsigned __int8)((unsigned int)v35 >> 5) + 1) & 7);
                do
                {
                  *(_OWORD *)v18 = *(_OWORD *)(v18 + v36);
                  *(_OWORD *)(v18 + 16) = *(_OWORD *)(v18 + v36 + 16);
                  v18 += 32LL;
                  ++v37;
                }
                while ( v37 );
                v26 = (unsigned __int16 *)(v18 + v36);
              }
              if ( v35 >= 0xE0 )
              {
                v38 = 0;
                do
                {
                  *(_OWORD *)(v18 + v38 * 2) = *(_OWORD *)&v26[v38];
                  *(_OWORD *)(v18 + v38 * 2 + 16) = *(_OWORD *)&v26[v38 + 8];
                  *(_OWORD *)(v18 + v38 * 2 + 32) = *(_OWORD *)&v26[v38 + 16];
                  *(_OWORD *)(v18 + v38 * 2 + 48) = *(_OWORD *)&v26[v38 + 24];
                  *(_OWORD *)(v18 + v38 * 2 + 64) = *(_OWORD *)&v26[v38 + 32];
                  *(_OWORD *)(v18 + v38 * 2 + 80) = *(_OWORD *)&v26[v38 + 40];
                  *(_OWORD *)(v18 + v38 * 2 + 96) = *(_OWORD *)&v26[v38 + 48];
                  *(_OWORD *)(v18 + v38 * 2 + 112) = *(_OWORD *)&v26[v38 + 56];
                  *(_OWORD *)(v18 + v38 * 2 + 128) = *(_OWORD *)&v26[v38 + 64];
                  *(_OWORD *)(v18 + v38 * 2 + 144) = *(_OWORD *)&v26[v38 + 72];
                  *(_OWORD *)(v18 + v38 * 2 + 160) = *(_OWORD *)&v26[v38 + 80];
                  *(_OWORD *)(v18 + v38 * 2 + 176) = *(_OWORD *)&v26[v38 + 88];
                  *(_OWORD *)(v18 + v38 * 2 + 192) = *(_OWORD *)&v26[v38 + 96];
                  *(_OWORD *)(v18 + v38 * 2 + 208) = *(_OWORD *)&v26[v38 + 104];
                  *(_OWORD *)(v18 + v38 * 2 + 224) = *(_OWORD *)&v26[v38 + 112];
                  *(_OWORD *)(v18 + v38 * 2 + 240) = *(_OWORD *)&v26[v38 + 120];
                  v39 = v18 + v38 * 2 + 256;
                  v38 += 128;
                }
                while ( v39 < v12 );
              }
            }
          }
        }
        if ( v26 < (unsigned __int16 *)v6 )
          return (_DWORD)source - (_DWORD)v9 - 1;
        v28 = 0;
        do
        {
          if ( v9 >= v7 - 5 )
          {
LABEL_183:
            LODWORD(v9) = (_DWORD)v9 + 1;
            return (_DWORD)source - (_DWORD)v9 - 1;
          }
          v29 = *(unsigned __int8 *)v9++;
          v28 += v29;
        }
        while ( (_BYTE)v29 == 0xFF );
        v30 = v27 + v28;
        if ( __CFADD__(v18, v30) )
          return (_DWORD)source - (_DWORD)v9 - 1;
        v31 = v18 + v30 + 4;
        v32 = v30 + 4;
        if ( v31 < (unsigned __int64)v142 )
        {
          v33 = v32;
          if ( v26 < (unsigned __int16 *)v6 )
            return (_DWORD)source - (_DWORD)v9 - 1;
          goto LABEL_40;
        }
        while ( 1 )
        {
          v33 = v32;
LABEL_145:
          if ( v26 < (unsigned __int16 *)v6 )
            return (_DWORD)source - (_DWORD)v9 - 1;
          v90 = v18 + v33;
          if ( v25 < 8 )
          {
            *(_DWORD *)v18 = 0;
            *(_BYTE *)v18 = *(_BYTE *)v26;
            *(_BYTE *)(v18 + 1) = *((_BYTE *)v26 + 1);
            *(_BYTE *)(v18 + 2) = *((_BYTE *)v26 + 2);
            *(_BYTE *)(v18 + 3) = *((_BYTE *)v26 + 3);
            v112 = (_DWORD *)((char *)v26 + inc32table[v25]);
            *(_DWORD *)(v18 + 4) = *v112;
            v91 = (char *)v112 - dec64table[v25];
          }
          else
          {
            *(_QWORD *)v18 = *(_QWORD *)v26;
            v91 = (char *)(v26 + 4);
          }
          v92 = (char *)(v18 + 8);
          if ( v90 <= (unsigned __int64)(v8 - 12) )
          {
            *(_QWORD *)v92 = *(_QWORD *)v91;
            if ( (unsigned __int64)v33 < 0x11 )
              goto LABEL_173;
            v93 = v18 + 24;
            v94 = v18 + 24;
            if ( v90 > v18 + 24 )
              v94 = v18 + v33;
            v95 = v18 + 16;
            v96 = ((-17LL - v18 + v94) >> 3) + 1;
            if ( v96 < 4 )
              goto LABEL_164;
            if ( v90 > v93 )
              v93 = v90;
            v97 = (-17LL - v18 + v93) & 0xFFFFFFFFFFFFFFF8LL;
            if ( v95 < (unsigned __int64)&v91[v97 + 16] && (unsigned __int64)(v91 + 8) < v18 + v97 + 24 )
              goto LABEL_164;
            v98 = v96 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v96 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v100 = 0;
              if ( (((unsigned __int8)(((v96 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_161;
            }
            else
            {
              v99 = (((unsigned __int8)(((v96 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v96 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v100 = 0;
              do
              {
                v101 = *(_OWORD *)&v91[8 * v100 + 24];
                *(_OWORD *)(v18 + 8 * v100 + 16) = *(_OWORD *)&v91[8 * v100 + 8];
                *(_OWORD *)(v18 + 8 * v100 + 32) = v101;
                v102 = *(_OWORD *)&v91[8 * v100 + 56];
                *(_OWORD *)(v18 + 8 * v100 + 48) = *(_OWORD *)&v91[8 * v100 + 40];
                *(_OWORD *)(v18 + 8 * v100 + 64) = v102;
                v100 += 8;
                v99 += 2LL;
              }
              while ( v99 );
              if ( (((unsigned __int8)(((v96 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_161:
                v103 = *(_OWORD *)&v91[8 * v100 + 24];
                *(_OWORD *)(v95 + 8 * v100) = *(_OWORD *)&v91[8 * v100 + 8];
                *(_OWORD *)(v95 + 8 * v100 + 16) = v103;
              }
            }
            if ( v96 != v98 )
            {
              v91 += 8 * v98;
              v95 += 8 * v98;
LABEL_164:
              v104 = v95 + 8;
              if ( v90 > v95 + 8 )
                v104 = v90;
              v105 = v104 + ~v95;
              v106 = ((unsigned __int8)((unsigned int)(v104 + ~(_DWORD)v95) >> 3) + 1) & 7;
              if ( (((unsigned __int8)((unsigned int)(v104 + ~(_DWORD)v95) >> 3) + 1) & 7) != 0 )
              {
                v107 = 0;
                v108 = 0;
                do
                {
                  *(_QWORD *)(v95 + 8 * v107) = *(_QWORD *)&v91[8 * v107 + 8];
                  v108 -= 8;
                  ++v107;
                }
                while ( v106 != v107 );
                v91 -= v108;
                v95 -= v108;
              }
              if ( v105 >= 0x38 )
              {
                v109 = 0;
                do
                {
                  *(_QWORD *)(v95 + v109) = *(_QWORD *)&v91[v109 + 8];
                  *(_QWORD *)(v95 + v109 + 8) = *(_QWORD *)&v91[v109 + 16];
                  *(_QWORD *)(v95 + v109 + 16) = *(_QWORD *)&v91[v109 + 24];
                  *(_QWORD *)(v95 + v109 + 24) = *(_QWORD *)&v91[v109 + 32];
                  *(_QWORD *)(v95 + v109 + 32) = *(_QWORD *)&v91[v109 + 40];
                  *(_QWORD *)(v95 + v109 + 40) = *(_QWORD *)&v91[v109 + 48];
                  *(_QWORD *)(v95 + v109 + 48) = *(_QWORD *)&v91[v109 + 56];
                  *(_QWORD *)(v95 + v109 + 56) = *(_QWORD *)&v91[v109 + 64];
                  v110 = v95 + v109 + 64;
                  v109 += 64;
                }
                while ( v110 < v90 );
              }
              goto LABEL_173;
            }
            goto LABEL_173;
          }
          if ( v90 > (unsigned __int64)(v8 - 5) )
            return (_DWORD)source - (_DWORD)v9 - 1;
          v113 = v8 - 7;
          if ( v92 < v8 - 7 )
            break;
          v113 = (char *)(v18 + 8);
          if ( (unsigned __int64)v92 >= v90 )
            goto LABEL_173;
LABEL_213:
          v129 = v33 - (_QWORD)v113;
          v130 = v18 + v129;
          if ( v18 + v129 < 0x20 || v113 < &v91[v129 + v18] && (unsigned __int64)v91 < v90 )
            goto LABEL_226;
          v131 = v130 & 0xFFFFFFFFFFFFFFE0LL;
          v132 = ((unsigned __int8)(((v130 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v130 & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
          {
            v133 = 0;
            if ( (((unsigned __int8)(((v130 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_224;
LABEL_222:
            v139 = -v132;
            do
            {
              v140 = *(_OWORD *)&v91[v133 + 16];
              *(_OWORD *)&v113[v133] = *(_OWORD *)&v91[v133];
              *(_OWORD *)&v113[v133 + 16] = v140;
              v133 += 32;
              ++v139;
            }
            while ( v139 );
            goto LABEL_224;
          }
          v134 = v132 - ((((v130 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v133 = 0;
          do
          {
            v135 = *(_OWORD *)&v91[v133 + 16];
            *(_OWORD *)&v113[v133] = *(_OWORD *)&v91[v133];
            *(_OWORD *)&v113[v133 + 16] = v135;
            v136 = *(_OWORD *)&v91[v133 + 48];
            *(_OWORD *)&v113[v133 + 32] = *(_OWORD *)&v91[v133 + 32];
            *(_OWORD *)&v113[v133 + 48] = v136;
            v137 = *(_OWORD *)&v91[v133 + 80];
            *(_OWORD *)&v113[v133 + 64] = *(_OWORD *)&v91[v133 + 64];
            *(_OWORD *)&v113[v133 + 80] = v137;
            v138 = *(_OWORD *)&v91[v133 + 112];
            *(_OWORD *)&v113[v133 + 96] = *(_OWORD *)&v91[v133 + 96];
            *(_OWORD *)&v113[v133 + 112] = v138;
            v133 += 128;
            v134 += 4;
          }
          while ( v134 );
          if ( (((unsigned __int8)(((v130 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
            goto LABEL_222;
LABEL_224:
          if ( v131 != v130 )
          {
            v113 += v131;
            v91 += v131;
            do
            {
LABEL_226:
              v141 = *v91++;
              *v113++ = v141;
            }
            while ( (unsigned __int64)v113 < v90 );
          }
LABEL_173:
          v10 = (char *)v90;
LABEL_174:
          LODWORD(v13) = *(unsigned __int8 *)v9++;
          v66 = (unsigned int)v13 >> 4;
          if ( (unsigned int)v13 >> 4 == 15 )
          {
LABEL_105:
            if ( v9 >= v7 - 15 )
              return (_DWORD)source - (_DWORD)v9 - 1;
            v67 = 0;
            do
            {
              v68 = *(unsigned __int8 *)v9++;
              v67 += v68;
            }
            while ( v9 < v7 - 15 && (_BYTE)v68 == 0xFF );
            v17 = v67 + 15LL;
            if ( __CFADD__(v10, v17) || __CFADD__(v17, v9) )
              return (_DWORD)source - (_DWORD)v9 - 1;
          }
          else
          {
            while ( 1 )
            {
              v17 = v66;
              if ( v10 > &dest[v148 - 32] || v9 >= &source[v150 - 16] )
                break;
              *(_OWORD *)v10 = *(_OWORD *)v9;
              v18 = (unsigned __int64)&v10[v66];
              v65 = v13 & 0xF;
              v25 = *(unsigned __int16 *)&v9[v66];
              v9 += v66 + 2;
              v26 = (unsigned __int16 *)(v18 - v25);
              if ( v65 == 15 || (unsigned int)v25 < 8 || v26 < (unsigned __int16 *)v6 )
                goto LABEL_138;
              *(_QWORD *)v18 = *(_QWORD *)v26;
              *(_QWORD *)(v18 + 8) = *((_QWORD *)v26 + 1);
              *(_WORD *)(v18 + 16) = v26[8];
              v10 = (char *)(v65 + v18 + 4);
              LODWORD(v13) = *(unsigned __int8 *)v9++;
              v66 = (unsigned int)v13 >> 4;
              if ( (unsigned int)v13 >> 4 == 15 )
                goto LABEL_105;
            }
          }
          v12 = (unsigned __int64)v10;
          v18 = (unsigned __int64)&v10[v17];
LABEL_112:
          v69 = &v9[v17];
          if ( v18 > (unsigned __int64)(v8 - 12) || v69 > v7 - 8 )
          {
            if ( v18 <= (unsigned __int64)v8 && v69 == v7 )
            {
              memmove((void *)v12, v9, v17);
              return v17 + v12 - (_DWORD)dest;
            }
            return (_DWORD)source - (_DWORD)v9 - 1;
          }
          v70 = v12 + 8;
          v71 = v12 + 8;
          if ( v18 > v12 + 8 )
            v71 = v18;
          v72 = ((~v12 + v71) >> 3) + 1;
          if ( v72 <= 3 )
            goto LABEL_128;
          if ( v18 > v70 )
            v70 = v18;
          v73 = (~v12 + v70 + 8) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v12 < (unsigned __int64)&v9[v73] && v12 + v73 > (unsigned __int64)v9 )
            goto LABEL_128;
          v74 = v72 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v72 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v76 = 0;
            if ( (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_125;
          }
          else
          {
            v75 = (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v76 = 0;
            do
            {
              v77 = *(_OWORD *)&v9[8 * v76 + 16];
              *(_OWORD *)(v12 + 8 * v76) = *(_OWORD *)&v9[8 * v76];
              *(_OWORD *)(v12 + 8 * v76 + 16) = v77;
              v78 = *(_OWORD *)&v9[8 * v76 + 48];
              *(_OWORD *)(v12 + 8 * v76 + 32) = *(_OWORD *)&v9[8 * v76 + 32];
              *(_OWORD *)(v12 + 8 * v76 + 48) = v78;
              v76 += 8;
              v75 += 2LL;
            }
            while ( v75 );
            if ( (((unsigned __int8)(((v72 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_125:
              v79 = *(_OWORD *)&v9[8 * v76 + 16];
              *(_OWORD *)(v12 + 8 * v76) = *(_OWORD *)&v9[8 * v76];
              *(_OWORD *)(v12 + 8 * v76 + 16) = v79;
            }
          }
          if ( v72 != v74 )
          {
            v9 += 8 * v74;
            v12 += 8 * v74;
LABEL_128:
            v80 = v12 + 8;
            if ( v18 > v12 + 8 )
              v80 = v18;
            v81 = v80 + ~v12;
            v82 = ((unsigned __int8)((unsigned int)(v80 + ~(_DWORD)v12) >> 3) + 1) & 7;
            if ( v82 )
            {
              v83 = 0;
              v84 = 0;
              do
              {
                *(_QWORD *)(v12 + 8 * v83) = *(_QWORD *)&v9[8 * v83];
                v84 -= 8;
                ++v83;
              }
              while ( v82 != v83 );
              v9 -= v84;
              v12 -= v84;
            }
            if ( v81 >= 0x38 )
            {
              v85 = 0;
              do
              {
                *(_QWORD *)(v12 + v85) = *(_QWORD *)&v9[v85];
                *(_QWORD *)(v12 + v85 + 8) = *(_QWORD *)&v9[v85 + 8];
                *(_QWORD *)(v12 + v85 + 16) = *(_QWORD *)&v9[v85 + 16];
                *(_QWORD *)(v12 + v85 + 24) = *(_QWORD *)&v9[v85 + 24];
                *(_QWORD *)(v12 + v85 + 32) = *(_QWORD *)&v9[v85 + 32];
                *(_QWORD *)(v12 + v85 + 40) = *(_QWORD *)&v9[v85 + 40];
                *(_QWORD *)(v12 + v85 + 48) = *(_QWORD *)&v9[v85 + 48];
                *(_QWORD *)(v12 + v85 + 56) = *(_QWORD *)&v9[v85 + 56];
                v86 = v12 + v85 + 64;
                v85 += 64;
              }
              while ( v86 < v18 );
            }
          }
          v25 = *(unsigned __int16 *)v69;
          v26 = (unsigned __int16 *)(v18 - v25);
          v65 = v13 & 0xF;
          v9 = v69 + 2;
LABEL_138:
          v87 = v65;
          if ( v65 == 15 )
          {
            v88 = 0;
            while ( v9 < v7 - 5 )
            {
              v89 = *(unsigned __int8 *)v9++;
              v88 += v89;
              if ( (_BYTE)v89 != 0xFF )
              {
                v87 += v88;
                if ( __CFADD__(v18, v87) )
                  return (_DWORD)source - (_DWORD)v9 - 1;
                goto LABEL_143;
              }
            }
            goto LABEL_183;
          }
LABEL_143:
          v32 = v87 + 4;
        }
        v114 = v91;
        v115 = v18 + 8;
        v143 = ((unsigned __int64)&dest[v148 - 16 - v18] >> 3) + 1;
        if ( v143 >= 4 )
        {
          v116 = (unsigned __int64)&dest[v148 - 16 - v18] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v92 >= &v91[v116 + 8] || (v114 = v91, v115 = v18 + 8, (unsigned __int64)v91 >= v18 + v116 + 16) )
          {
            v145 = v143 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v143 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v118 = 0;
            }
            else
            {
              v117 = (((unsigned __int8)(((v143 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v143 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v118 = 0;
              do
              {
                v119 = *(_OWORD *)&v91[8 * v118 + 16];
                *(_OWORD *)(v18 + 8 * v118 + 8) = *(_OWORD *)&v91[8 * v118];
                *(_OWORD *)(v18 + 8 * v118 + 24) = v119;
                v120 = *(_OWORD *)&v91[8 * v118 + 48];
                *(_OWORD *)(v18 + 8 * v118 + 40) = *(_OWORD *)&v91[8 * v118 + 32];
                *(_OWORD *)(v18 + 8 * v118 + 56) = v120;
                v118 += 8;
                v117 += 2LL;
              }
              while ( v117 );
            }
            if ( (((unsigned __int8)(((v143 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v121 = *(_OWORD *)&v91[8 * v118 + 16];
              *(_OWORD *)&v92[8 * v118] = *(_OWORD *)&v91[8 * v118];
              *(_OWORD *)&v92[8 * v118 + 16] = v121;
            }
            if ( v143 == v145 )
            {
LABEL_212:
              v91 += v113 - v92;
              if ( (unsigned __int64)v113 >= v90 )
                goto LABEL_173;
              goto LABEL_213;
            }
            v114 = &v91[8 * v145];
            v115 = (unsigned __int64)&v92[8 * v145];
          }
        }
        v122 = (char *)(v115 + 8);
        if ( (unsigned __int64)v113 > v115 + 8 )
          v122 = v8 - 7;
        v123 = (unsigned __int64)&v122[~v115];
        v124 = ((unsigned __int8)((unsigned int)((_DWORD)v122 + ~(_DWORD)v115) >> 3) + 1) & 7;
        if ( v124 )
        {
          v147 = v123;
          v144 = v124;
          v125 = 0;
          v126 = 0;
          do
          {
            *(_QWORD *)(v115 + 8 * v125) = *(_QWORD *)&v114[8 * v125];
            v126 -= 8;
            ++v125;
          }
          while ( v144 != v125 );
          v114 -= v126;
          v115 -= v126;
          v113 = v8 - 7;
          v123 = v147;
        }
        if ( v123 >= 0x38 )
        {
          v127 = 0;
          do
          {
            *(_QWORD *)(v115 + v127) = *(_QWORD *)&v114[v127];
            *(_QWORD *)(v115 + v127 + 8) = *(_QWORD *)&v114[v127 + 8];
            *(_QWORD *)(v115 + v127 + 16) = *(_QWORD *)&v114[v127 + 16];
            *(_QWORD *)(v115 + v127 + 24) = *(_QWORD *)&v114[v127 + 24];
            *(_QWORD *)(v115 + v127 + 32) = *(_QWORD *)&v114[v127 + 32];
            *(_QWORD *)(v115 + v127 + 40) = *(_QWORD *)&v114[v127 + 40];
            *(_QWORD *)(v115 + v127 + 48) = *(_QWORD *)&v114[v127 + 48];
            *(_QWORD *)(v115 + v127 + 56) = *(_QWORD *)&v114[v127 + 56];
            v128 = v115 + v127 + 64;
            v127 += 64;
          }
          while ( v128 < (unsigned __int64)v113 );
        }
        goto LABEL_212;
      }
    }
    else if ( compressedSize == 1 )
    {
      return -(*source != 0);
    }
  }
  return v5;
}


// Address: 0x2291cc0 | Name: LZ4_decompress_fast_continue
int __fastcall LZ4_decompress_fast_continue(
        LZ4_streamDecode_t *LZ4_streamDecode,
        const char *source,
        char *dest,
        int originalSize)
{
  char *v5; // r13
  size_t v6; // r8
  char *v7; // rcx
  char *v8; // rcx
  int v9; // eax
  int v10; // r14d
  __int64 v11; // r9
  char *v12; // r11
  unsigned __int64 v13; // rcx
  const char *v14; // r14
  char *v15; // rbx
  char *v16; // r10
  const char *v17; // r13
  unsigned __int64 v18; // rdi
  LZ4_streamDecode_t *v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  char v24; // bp
  unsigned __int64 v25; // rax
  unsigned int v26; // edx
  const char *v27; // rcx
  int v28; // esi
  size_t v29; // r13
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  const char *v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  char v38; // r8
  __int64 v39; // rbp
  __int64 v40; // rsi
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  const char *v43; // r14
  char v44; // bl
  __int64 v45; // rcx
  unsigned __int64 v46; // rbp
  __int64 v47; // rsi
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  unsigned __int64 v51; // rcx
  unsigned __int16 *v52; // r15
  __int64 v53; // rbp
  unsigned int v54; // eax
  int v55; // edx
  __int64 v56; // rdx
  unsigned __int64 v57; // rbp
  __int64 v58; // rbp
  __int64 v59; // rbx
  size_t v60; // r14
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rax
  char *v65; // rdx
  char *v66; // rax
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rsi
  signed __int64 v74; // rbp
  __int64 v75; // rbx
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  char *v80; // rbp
  __int64 v81; // rsi
  __int64 v82; // rdx
  __int64 v83; // rbx
  __int128 v84; // xmm1
  char v85; // al
  unsigned __int64 v86; // r8
  int v87; // eax
  int *v88; // rcx
  char *v89; // rdx
  unsigned __int64 v90; // rdx
  __int64 v91; // rsi
  int *v92; // rcx
  char *v93; // rdx
  _DWORD *v94; // rax
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // rcx
  char *v97; // rsi
  char *v98; // rdx
  unsigned __int64 v99; // rdx
  unsigned __int64 v100; // rsi
  __int64 v101; // rsi
  unsigned __int64 v102; // rbx
  __int64 v103; // rbp
  __int128 v104; // xmm1
  __int128 v105; // xmm1
  __int128 v106; // xmm1
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // rdx
  __int64 v109; // rbp
  __int64 v110; // rdi
  __int64 v111; // rdx
  unsigned __int64 v112; // rsi
  signed __int64 v113; // rbx
  size_t v114; // rdx
  bool v115; // cc
  size_t v116; // rbp
  char *v117; // r13
  char *v118; // rdi
  char *v119; // rsi
  char *v120; // rax
  unsigned __int64 v121; // rdx
  char *v122; // r8
  signed __int64 v123; // rcx
  unsigned __int64 v124; // r8
  char *v125; // rax
  char *v126; // rax
  char *v127; // rdx
  char *v128; // rsi
  char *v129; // rdx
  unsigned __int64 v130; // rcx
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rsi
  char *v133; // r8
  __int64 v134; // rsi
  unsigned __int64 v135; // rbx
  __int64 v136; // rbp
  __int128 v137; // xmm1
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  char *v140; // rsi
  unsigned __int64 v141; // rdx
  __int64 v142; // rsi
  __int64 v143; // rbp
  __int64 v144; // rdi
  __int64 v145; // rdx
  unsigned __int64 v146; // rsi
  unsigned __int64 v147; // rdx
  unsigned __int64 v148; // r8
  unsigned __int64 v149; // rsi
  char *v150; // r12
  unsigned int v151; // r8d
  unsigned int v152; // ecx
  int v153; // edx
  unsigned __int64 v154; // rdx
  unsigned __int64 v155; // rcx
  unsigned __int64 v156; // rcx
  unsigned __int64 v157; // rdx
  const char *v158; // rcx
  unsigned __int64 v159; // rsi
  unsigned __int64 v160; // rdx
  __int64 v161; // rsi
  __int64 v162; // rbx
  __int64 v163; // rbp
  __int64 v164; // rdx
  unsigned __int64 v165; // rax
  __int64 v166; // rdx
  unsigned __int64 v167; // rbx
  __int64 v168; // rbp
  __int128 v169; // xmm1
  __int128 v170; // xmm1
  __int128 v171; // xmm1
  __int64 v172; // rbp
  unsigned int v173; // eax
  int v174; // edx
  unsigned __int64 v175; // rax
  __int64 v176; // r10
  __int64 v177; // rdx
  char *v178; // rbp
  char *v179; // rbx
  __int64 v180; // rcx
  __int128 v181; // xmm1
  __int128 v182; // xmm1
  __int128 v183; // xmm1
  __int128 v184; // xmm1
  char *v185; // r12
  __int64 v186; // r10
  __int128 v187; // xmm1
  char v188; // cl
  _DWORD *v189; // rax
  char *v190; // r10
  unsigned __int64 v191; // rbp
  unsigned __int64 v192; // r9
  char *v193; // rsi
  char *v194; // rdi
  unsigned __int64 v195; // rbp
  char *v196; // r15
  __int64 v197; // r8
  unsigned __int64 v198; // rdi
  __int64 v199; // rbx
  __int128 v200; // xmm1
  __int128 v201; // xmm1
  __int128 v202; // xmm1
  bool v203; // zf
  char *v204; // r15
  char *v205; // rbp
  unsigned __int64 v206; // r8
  __int64 v207; // r9
  __int64 v208; // rbp
  __int64 v209; // rbx
  __int64 v210; // rbp
  unsigned __int64 v211; // rcx
  signed __int64 v212; // rdx
  char *v213; // r8
  unsigned __int64 v214; // rsi
  __int64 v215; // rdi
  __int64 v216; // rbp
  __int64 v217; // rbx
  __int128 v218; // xmm1
  __int128 v219; // xmm1
  __int128 v220; // xmm1
  __int128 v221; // xmm1
  __int64 v222; // rdi
  __int128 v223; // xmm1
  char v224; // cl
  __int64 v225; // [rsp+8h] [rbp-D0h]
  char *v226; // [rsp+10h] [rbp-C8h]
  char *src; // [rsp+18h] [rbp-C0h]
  char *v228; // [rsp+20h] [rbp-B8h]
  char *v229; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v231; // [rsp+30h] [rbp-A8h]
  __int64 n; // [rsp+38h] [rbp-A0h]
  signed __int64 na; // [rsp+38h] [rbp-A0h]
  int v234; // [rsp+44h] [rbp-94h]
  unsigned __int64 v235; // [rsp+48h] [rbp-90h]
  int v236; // [rsp+50h] [rbp-88h]
  char *v238; // [rsp+60h] [rbp-78h]
  char *v239; // [rsp+68h] [rbp-70h]
  char *v240; // [rsp+80h] [rbp-58h]
  char *v241; // [rsp+88h] [rbp-50h]
  char *v242; // [rsp+A0h] [rbp-38h]

  v5 = dest;
  v6 = LZ4_streamDecode->table[3];
  if ( !v6 )
  {
    v9 = LZ4_decompress_fast(source, dest, originalSize);
LABEL_5:
    v10 = v9;
    if ( v9 > 0 )
    {
      LZ4_streamDecode->table[3] = originalSize;
      LZ4_streamDecode->table[2] = (unsigned __int64)&v5[originalSize];
    }
    return v10;
  }
  v7 = (char *)LZ4_streamDecode->table[2];
  if ( v7 != dest )
  {
    LZ4_streamDecode->table[1] = v6;
    v8 = &v7[-v6];
    LZ4_streamDecode->table[0] = (unsigned __int64)v8;
    v9 = LZ4_decompress_fast_extDict(source, dest, originalSize, v8, v6);
    goto LABEL_5;
  }
  if ( v6 > 0xFFFE || !LZ4_streamDecode->table[1] )
  {
    v234 = originalSize;
    v10 = LZ4_decompress_fast(source, dest, originalSize);
    if ( v10 <= 0 )
      return v10;
    goto LABEL_16;
  }
  v10 = -1;
  if ( !source )
    return v10;
  v231 = LZ4_streamDecode->table[3];
  v11 = originalSize;
  v12 = &dest[originalSize];
  v13 = LZ4_streamDecode->table[0] + LZ4_streamDecode->table[1];
  if ( !LZ4_streamDecode->table[0] )
    v13 = 0;
  v235 = v13;
  v226 = &dest[originalSize];
  if ( !originalSize )
  {
    if ( *source )
      return v10;
    v10 = 1;
    v21 = 0;
    v19 = LZ4_streamDecode;
    v20 = LZ4_streamDecode->table[3];
    v22 = (unsigned __int64)v226;
    goto LABEL_17;
  }
  src = &dest[-v6];
  v239 = &dest[originalSize - 8];
  v236 = (int)source;
  v14 = source;
  v15 = dest;
  v234 = originalSize;
  v225 = originalSize;
  if ( originalSize < 64 )
    goto LABEL_198;
  v238 = v12 - 64;
  v242 = v12 - 5;
  v16 = &dest[-v6];
  v241 = &dest[112 - v6];
  v240 = &dest[16 - v6];
  v17 = source;
  v18 = (unsigned __int64)dest;
  while ( 1 )
  {
    v14 = v17 + 1;
    v24 = *v17;
    v25 = (unsigned __int64)*(unsigned __int8 *)v17 >> 4;
    if ( (_DWORD)v25 == 15 )
      break;
    *(_QWORD *)v18 = *(_QWORD *)v14;
    if ( (unsigned __int8)v24 >= 0x90u )
      *(_QWORD *)(v18 + 8) = *(_QWORD *)(v17 + 9);
    v43 = &v14[v25];
    v30 = v25 + v18;
LABEL_52:
    v51 = *(unsigned __int16 *)v43;
    v17 = v43 + 2;
    v52 = (unsigned __int16 *)(v30 - v51);
    v53 = v24 & 0xF;
    if ( (_DWORD)v53 == 15 )
    {
      v54 = 0;
      do
      {
        v55 = *(unsigned __int8 *)v17++;
        v54 += v55;
      }
      while ( v55 == 255 );
      v56 = v54 + v53;
      v57 = v56 + 4;
      v15 = (char *)(v30 + v56 + 4);
      if ( v15 >= v238 )
        goto LABEL_154;
      goto LABEL_61;
    }
    v18 = v30 + v53 + 4;
    v57 = v53 + 4;
    if ( v18 >= (unsigned __int64)v238 )
    {
      v15 = (char *)v18;
LABEL_154:
      v14 = v17;
      v5 = dest;
      while ( 2 )
      {
        if ( v52 < (unsigned __int16 *)v16 )
        {
          if ( v15 > v12 - 5 )
            goto LABEL_149;
          v229 = v15;
          v113 = v16 - (char *)v52;
          v114 = v57;
          v115 = v57 <= v16 - (char *)v52;
          v116 = v57 - (v16 - (char *)v52);
          if ( v115 )
          {
            memmove((void *)v30, (const void *)(v235 - v113), v114);
          }
          else
          {
            v117 = v16;
            na = v114;
            memcpy((void *)v30, (const void *)(v235 - v113), v16 - (char *)v52);
            v118 = (char *)(v30 + v113);
            v119 = v117;
            if ( v116 > v30 + v113 - (unsigned __int64)v117 )
            {
              v5 = dest;
              if ( na <= v113 )
              {
                v15 = (char *)(v30 + v113);
                v12 = v226;
                v11 = v225;
                goto LABEL_198;
              }
              v120 = (char *)(v30 + v119 + 1 - (char *)v52);
              v121 = (unsigned __int64)v229;
              v122 = v120;
              if ( v229 > v120 )
                v122 = v229;
              v123 = (char *)v52 - v30 - v119;
              v124 = (unsigned __int64)&v122[v123];
              v12 = v226;
              v11 = v225;
              if ( v124 < 0x20 )
              {
                v125 = v119;
                do
                {
LABEL_264:
                  v188 = *v125++;
                  *v118++ = v188;
                }
                while ( (unsigned __int64)v118 < v121 );
LABEL_265:
                v15 = v118;
LABEL_198:
                v147 = (unsigned __int64)&v5[v11 - 26];
                v148 = *(unsigned __int8 *)v14++;
                v149 = v148 >> 4;
                if ( (unsigned __int64)v15 <= v147 && (unsigned __int8)v148 <= 0x8Fu )
                {
                  v150 = v15;
                  v16 = src;
                  while ( 1 )
                  {
                    *(_QWORD *)v150 = *(_QWORD *)v14;
                    v30 = (unsigned __int64)&v150[v149];
                    v151 = v148 & 0xF;
                    v51 = *(unsigned __int16 *)&v14[v149];
                    v14 += v149 + 2;
                    v52 = (unsigned __int16 *)(v30 - v51);
                    if ( v151 == 15 || (unsigned int)v51 < 8 || v52 < (unsigned __int16 *)src )
                      goto LABEL_238;
                    *(_QWORD *)v30 = *(_QWORD *)v52;
                    *(_QWORD *)(v30 + 8) = *((_QWORD *)v52 + 1);
                    *(_WORD *)(v30 + 16) = v52[8];
                    v150 = (char *)(v151 + v30 + 4);
                    v148 = *(unsigned __int8 *)v14++;
                    v149 = v148 >> 4;
                    if ( (unsigned __int64)v150 > v147 || (unsigned __int8)v148 >= 0x90u )
                    {
                      v29 = (unsigned int)v149;
                      if ( (_DWORD)v149 == 15 )
                        goto LABEL_209;
                      goto LABEL_212;
                    }
                  }
                }
                v150 = v15;
                v29 = v148 >> 4;
                v16 = src;
                if ( (_DWORD)v149 == 15 )
                {
LABEL_209:
                  v152 = 0;
                  do
                  {
                    v153 = *(unsigned __int8 *)v14++;
                    v152 += v153;
                  }
                  while ( v153 == 255 );
                  v29 = v152 + 15LL;
                }
LABEL_212:
                v18 = (unsigned __int64)v150;
                v30 = (unsigned __int64)&v150[v29];
                if ( v30 > (unsigned __int64)v239 )
                  goto LABEL_148;
                v154 = v18 + 8;
                v155 = v18 + 8;
                if ( v30 > v18 + 8 )
                  v155 = v30;
                v156 = ((~v18 + v155) >> 3) + 1;
                if ( v156 <= 3 )
                  goto LABEL_220;
                if ( v30 > v154 )
                  v154 = v30;
                v157 = (~v18 + v154 + 8) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v18 < (unsigned __int64)&v14[v157] && (unsigned __int64)v14 < v18 + v157 )
                {
LABEL_220:
                  v158 = v14;
                  goto LABEL_221;
                }
                v166 = v156 & 0x3FFFFFFFFFFFFFFCLL;
                if ( (v156 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
                {
                  v168 = 0;
                  if ( (((unsigned __int8)(((v156 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                    goto LABEL_235;
                }
                else
                {
                  v167 = (((unsigned __int8)(((v156 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v156 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v168 = 0;
                  do
                  {
                    v169 = *(_OWORD *)&v14[8 * v168 + 16];
                    *(_OWORD *)(v18 + 8 * v168) = *(_OWORD *)&v14[8 * v168];
                    *(_OWORD *)(v18 + 8 * v168 + 16) = v169;
                    v170 = *(_OWORD *)&v14[8 * v168 + 48];
                    *(_OWORD *)(v18 + 8 * v168 + 32) = *(_OWORD *)&v14[8 * v168 + 32];
                    *(_OWORD *)(v18 + 8 * v168 + 48) = v170;
                    v168 += 8;
                    v167 += 2LL;
                  }
                  while ( v167 );
                  if ( (((unsigned __int8)(((v156 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
LABEL_235:
                    v171 = *(_OWORD *)&v14[8 * v168 + 16];
                    *(_OWORD *)(v18 + 8 * v168) = *(_OWORD *)&v14[8 * v168];
                    *(_OWORD *)(v18 + 8 * v168 + 16) = v171;
                  }
                }
                if ( v156 != v166 )
                {
                  v158 = &v14[8 * v166];
                  v18 += 8 * v166;
LABEL_221:
                  v159 = v18 + 8;
                  if ( v30 > v18 + 8 )
                    v159 = v30;
                  v160 = v159 + ~v18;
                  v161 = ((unsigned __int8)((unsigned int)(v159 + ~(_DWORD)v18) >> 3) + 1) & 7;
                  if ( v161 )
                  {
                    v162 = 0;
                    v163 = 0;
                    do
                    {
                      *(_QWORD *)(v18 + 8 * v162) = *(_QWORD *)&v158[8 * v162];
                      v163 -= 8;
                      ++v162;
                    }
                    while ( v161 != v162 );
                    v158 -= v163;
                    v18 -= v163;
                  }
                  if ( v160 >= 0x38 )
                  {
                    v164 = 0;
                    do
                    {
                      *(_QWORD *)(v18 + v164) = *(_QWORD *)&v158[v164];
                      *(_QWORD *)(v18 + v164 + 8) = *(_QWORD *)&v158[v164 + 8];
                      *(_QWORD *)(v18 + v164 + 16) = *(_QWORD *)&v158[v164 + 16];
                      *(_QWORD *)(v18 + v164 + 24) = *(_QWORD *)&v158[v164 + 24];
                      *(_QWORD *)(v18 + v164 + 32) = *(_QWORD *)&v158[v164 + 32];
                      *(_QWORD *)(v18 + v164 + 40) = *(_QWORD *)&v158[v164 + 40];
                      *(_QWORD *)(v18 + v164 + 48) = *(_QWORD *)&v158[v164 + 48];
                      *(_QWORD *)(v18 + v164 + 56) = *(_QWORD *)&v158[v164 + 56];
                      v165 = v18 + v164 + 64;
                      v164 += 64;
                    }
                    while ( v165 < v30 );
                  }
                }
                v51 = *(unsigned __int16 *)&v14[v29];
                v14 += v29 + 2;
                v52 = (unsigned __int16 *)(v30 - v51);
                v151 = v148 & 0xF;
                v5 = dest;
LABEL_238:
                v172 = v151;
                if ( v151 == 15 )
                {
                  v173 = 0;
                  do
                  {
                    v174 = *(unsigned __int8 *)v14++;
                    v173 += v174;
                  }
                  while ( v174 == 255 );
                  v172 = v173 + 15LL;
                }
                v15 = (char *)(v30 + v172 + 4);
                v57 = v172 + 4;
                continue;
              }
              if ( v229 > v120 )
                v120 = v229;
              if ( v118 < &v120[v123 - v231 + (_QWORD)dest] && v119 < v120 )
              {
                v125 = v119;
                goto LABEL_264;
              }
              v175 = v124 & 0xFFFFFFFFFFFFFFE0LL;
              v176 = ((unsigned __int8)(((v124 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v124 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v178 = (char *)(v30 + v119 + 112 - (char *)v52);
                v179 = &dest[112 - v231];
                v180 = v176 - ((((v124 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v177 = 0;
                do
                {
                  v181 = *(_OWORD *)&v179[v177 - 96];
                  *(_OWORD *)(v30 + v119 - (char *)v52 + v177) = *(_OWORD *)&dest[v177 - v231];
                  *(_OWORD *)&v178[v177 - 96] = v181;
                  v182 = *(_OWORD *)&v179[v177 - 64];
                  *(_OWORD *)&v178[v177 - 80] = *(_OWORD *)&v179[v177 - 80];
                  *(_OWORD *)&v178[v177 - 64] = v182;
                  v183 = *(_OWORD *)&v179[v177 - 32];
                  *(_OWORD *)&v178[v177 - 48] = *(_OWORD *)&v179[v177 - 48];
                  *(_OWORD *)&v178[v177 - 32] = v183;
                  v184 = *(_OWORD *)&v179[v177];
                  *(_OWORD *)&v178[v177 - 16] = *(_OWORD *)&v179[v177 - 16];
                  *(_OWORD *)&v178[v177] = v184;
                  v177 += 128;
                  v180 += 4;
                }
                while ( v180 );
                if ( (((unsigned __int8)(((v124 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                  goto LABEL_260;
              }
              else
              {
                v177 = 0;
                if ( (((unsigned __int8)(((v124 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_262;
LABEL_260:
                v185 = (char *)(v119 + 16 - (char *)v52 + v30);
                v186 = -v176;
                do
                {
                  v187 = *(_OWORD *)&dest[16 - v231 + v177];
                  *(_OWORD *)&v185[v177 - 16] = *(_OWORD *)&dest[v177 - v231];
                  *(_OWORD *)&v185[v177] = v187;
                  v177 += 32;
                  ++v186;
                }
                while ( v186 );
              }
LABEL_262:
              v118 += v175;
              v121 = (unsigned __int64)v229;
              if ( v175 != v124 )
              {
                v125 = &v119[v175];
                goto LABEL_264;
              }
              goto LABEL_265;
            }
            memcpy(v118, v117, v116);
          }
          v12 = v226;
          v11 = v225;
          v15 = v229;
          v5 = dest;
          goto LABEL_198;
        }
        break;
      }
      if ( v51 < 8 )
      {
        *(_DWORD *)v30 = 0;
        *(_BYTE *)v30 = *(_BYTE *)v52;
        *(_BYTE *)(v30 + 1) = *((_BYTE *)v52 + 1);
        *(_BYTE *)(v30 + 2) = *((_BYTE *)v52 + 2);
        *(_BYTE *)(v30 + 3) = *((_BYTE *)v52 + 3);
        v189 = (_DWORD *)((char *)v52 + inc32table[v51]);
        *(_DWORD *)(v30 + 4) = *v189;
        v126 = (char *)v189 - dec64table[v51];
      }
      else
      {
        *(_QWORD *)v30 = *(_QWORD *)v52;
        v126 = (char *)(v52 + 4);
      }
      v127 = (char *)(v30 + 8);
      if ( v15 <= v12 - 12 )
      {
        *(_QWORD *)v127 = *(_QWORD *)v126;
        if ( v57 < 0x11 )
          goto LABEL_198;
        v128 = (char *)(v30 + 24);
        v129 = (char *)(v30 + 24);
        if ( (unsigned __int64)v15 > v30 + 24 )
          v129 = v15;
        v130 = v30 + 16;
        v131 = ((unsigned __int64)&v129[-17LL - v30] >> 3) + 1;
        if ( v131 >= 4 )
        {
          if ( v15 > v128 )
            v128 = v15;
          v132 = (unsigned __int64)&v128[-17LL - v30] & 0xFFFFFFFFFFFFFFF8LL;
          if ( v130 >= (unsigned __int64)&v126[v132 + 16] || (unsigned __int64)(v126 + 8) >= v30 + v132 + 24 )
          {
            v133 = v15;
            v134 = v131 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v131 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v136 = 0;
              if ( (((unsigned __int8)(((v131 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                goto LABEL_182;
            }
            else
            {
              v135 = (((unsigned __int8)(((v131 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v131 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v136 = 0;
              do
              {
                v137 = *(_OWORD *)&v126[8 * v136 + 24];
                *(_OWORD *)(v30 + 8 * v136 + 16) = *(_OWORD *)&v126[8 * v136 + 8];
                *(_OWORD *)(v30 + 8 * v136 + 32) = v137;
                v138 = *(_OWORD *)&v126[8 * v136 + 56];
                *(_OWORD *)(v30 + 8 * v136 + 48) = *(_OWORD *)&v126[8 * v136 + 40];
                *(_OWORD *)(v30 + 8 * v136 + 64) = v138;
                v136 += 8;
                v135 += 2LL;
              }
              while ( v135 );
              if ( (((unsigned __int8)(((v131 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              {
LABEL_182:
                v139 = *(_OWORD *)&v126[8 * v136 + 24];
                *(_OWORD *)(v130 + 8 * v136) = *(_OWORD *)&v126[8 * v136 + 8];
                *(_OWORD *)(v130 + 8 * v136 + 16) = v139;
              }
            }
            v15 = v133;
            if ( v131 == v134 )
              goto LABEL_198;
            v126 += 8 * v134;
            v130 += 8 * v134;
          }
        }
        v140 = (char *)(v130 + 8);
        if ( (unsigned __int64)v15 > v130 + 8 )
          v140 = v15;
        v141 = (unsigned __int64)&v140[~v130];
        v142 = ((unsigned __int8)((unsigned int)((_DWORD)v140 + ~(_DWORD)v130) >> 3) + 1) & 7;
        if ( v142 )
        {
          v143 = 0;
          v144 = 0;
          do
          {
            *(_QWORD *)(v130 + 8 * v143) = *(_QWORD *)&v126[8 * v143 + 8];
            v144 -= 8;
            ++v143;
          }
          while ( v142 != v143 );
          v126 -= v144;
          v130 -= v144;
        }
        if ( v141 >= 0x38 )
        {
          v145 = 0;
          do
          {
            *(_QWORD *)(v130 + v145) = *(_QWORD *)&v126[v145 + 8];
            *(_QWORD *)(v130 + v145 + 8) = *(_QWORD *)&v126[v145 + 16];
            *(_QWORD *)(v130 + v145 + 16) = *(_QWORD *)&v126[v145 + 24];
            *(_QWORD *)(v130 + v145 + 24) = *(_QWORD *)&v126[v145 + 32];
            *(_QWORD *)(v130 + v145 + 32) = *(_QWORD *)&v126[v145 + 40];
            *(_QWORD *)(v130 + v145 + 40) = *(_QWORD *)&v126[v145 + 48];
            *(_QWORD *)(v130 + v145 + 48) = *(_QWORD *)&v126[v145 + 56];
            *(_QWORD *)(v130 + v145 + 56) = *(_QWORD *)&v126[v145 + 64];
            v146 = v130 + v145 + 64;
            v145 += 64;
          }
          while ( v146 < (unsigned __int64)v15 );
        }
        goto LABEL_198;
      }
      if ( v15 > v12 - 5 )
        goto LABEL_149;
      v190 = v12 - 7;
      if ( v127 >= v12 - 7 )
      {
        v190 = (char *)(v30 + 8);
        if ( v127 >= v15 )
          goto LABEL_198;
      }
      else
      {
        v191 = (unsigned __int64)&v5[v11 - 16 - v30];
        v192 = (v191 >> 3) + 1;
        v193 = v126;
        v194 = (char *)(v30 + 8);
        if ( v192 < 4
          || (v195 = v191 & 0xFFFFFFFFFFFFFFF8LL, v127 < &v126[v195 + 8])
          && (v193 = v126, v194 = (char *)(v30 + 8), (unsigned __int64)v126 < v30 + v195 + 16) )
        {
LABEL_283:
          v204 = v15;
          v205 = v194 + 8;
          if ( v190 > v194 + 8 )
            v205 = v190;
          v206 = (unsigned __int64)&v205[~(unsigned __int64)v194];
          v207 = ((unsigned __int8)((unsigned int)((_DWORD)v205 + ~(_DWORD)v194) >> 3) + 1) & 7;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v205 + ~(_DWORD)v194) >> 3) + 1) & 7) != 0 )
          {
            v208 = 0;
            v209 = 0;
            do
            {
              *(_QWORD *)&v194[8 * v208] = *(_QWORD *)&v193[8 * v208];
              v209 -= 8;
              ++v208;
            }
            while ( v207 != v208 );
            v193 -= v209;
            v194 -= v209;
          }
          v11 = v225;
          v15 = v204;
          if ( v206 >= 0x38 )
          {
            v210 = 0;
            do
            {
              *(_QWORD *)&v194[v210] = *(_QWORD *)&v193[v210];
              *(_QWORD *)&v194[v210 + 8] = *(_QWORD *)&v193[v210 + 8];
              *(_QWORD *)&v194[v210 + 16] = *(_QWORD *)&v193[v210 + 16];
              *(_QWORD *)&v194[v210 + 24] = *(_QWORD *)&v193[v210 + 24];
              *(_QWORD *)&v194[v210 + 32] = *(_QWORD *)&v193[v210 + 32];
              *(_QWORD *)&v194[v210 + 40] = *(_QWORD *)&v193[v210 + 40];
              *(_QWORD *)&v194[v210 + 48] = *(_QWORD *)&v193[v210 + 48];
              *(_QWORD *)&v194[v210 + 56] = *(_QWORD *)&v193[v210 + 56];
              v211 = (unsigned __int64)&v194[v210 + 64];
              v210 += 64;
            }
            while ( v211 < (unsigned __int64)v190 );
          }
        }
        else
        {
          v196 = v15;
          v197 = v192 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v192 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v199 = 0;
          }
          else
          {
            v198 = (((unsigned __int8)(((v192 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v192 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v199 = 0;
            do
            {
              v200 = *(_OWORD *)&v126[8 * v199 + 16];
              *(_OWORD *)(v30 + 8 * v199 + 8) = *(_OWORD *)&v126[8 * v199];
              *(_OWORD *)(v30 + 8 * v199 + 24) = v200;
              v201 = *(_OWORD *)&v126[8 * v199 + 48];
              *(_OWORD *)(v30 + 8 * v199 + 40) = *(_OWORD *)&v126[8 * v199 + 32];
              *(_OWORD *)(v30 + 8 * v199 + 56) = v201;
              v199 += 8;
              v198 += 2LL;
            }
            while ( v198 );
          }
          if ( (((unsigned __int8)(((v192 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          {
            v202 = *(_OWORD *)&v126[8 * v199 + 16];
            *(_OWORD *)&v127[8 * v199] = *(_OWORD *)&v126[8 * v199];
            *(_OWORD *)&v127[8 * v199 + 16] = v202;
          }
          v203 = v192 == v197;
          v5 = dest;
          v12 = v226;
          v11 = v225;
          v15 = v196;
          if ( !v203 )
          {
            v193 = &v126[8 * v197];
            v194 = &v127[8 * v197];
            goto LABEL_283;
          }
        }
        v126 += v190 - v127;
        if ( v190 >= v15 )
          goto LABEL_198;
      }
      v212 = v15 - v190;
      if ( (unsigned __int64)(v15 - v190) >= 0x20 && (v190 >= &v15[v126 - v190] || v126 >= v15) )
      {
        v213 = v15;
        v214 = v212 & 0xFFFFFFFFFFFFFFE0LL;
        v215 = ((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v212 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v217 = v215 - ((((v212 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v216 = 0;
          do
          {
            v218 = *(_OWORD *)&v126[v216 + 16];
            *(_OWORD *)&v190[v216] = *(_OWORD *)&v126[v216];
            *(_OWORD *)&v190[v216 + 16] = v218;
            v219 = *(_OWORD *)&v126[v216 + 48];
            *(_OWORD *)&v190[v216 + 32] = *(_OWORD *)&v126[v216 + 32];
            *(_OWORD *)&v190[v216 + 48] = v219;
            v220 = *(_OWORD *)&v126[v216 + 80];
            *(_OWORD *)&v190[v216 + 64] = *(_OWORD *)&v126[v216 + 64];
            *(_OWORD *)&v190[v216 + 80] = v220;
            v221 = *(_OWORD *)&v126[v216 + 112];
            *(_OWORD *)&v190[v216 + 96] = *(_OWORD *)&v126[v216 + 96];
            *(_OWORD *)&v190[v216 + 112] = v221;
            v216 += 128;
            v217 += 4;
          }
          while ( v217 );
          if ( (((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
            goto LABEL_302;
        }
        else
        {
          v216 = 0;
          if ( (((unsigned __int8)(((v212 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_304;
LABEL_302:
          v222 = -v215;
          do
          {
            v223 = *(_OWORD *)&v126[v216 + 16];
            *(_OWORD *)&v190[v216] = *(_OWORD *)&v126[v216];
            *(_OWORD *)&v190[v216 + 16] = v223;
            v216 += 32;
            ++v222;
          }
          while ( v222 );
        }
LABEL_304:
        if ( v214 == v212 )
        {
          v5 = dest;
          v12 = v226;
          v11 = v225;
          v15 = v213;
          goto LABEL_198;
        }
        v190 += v214;
        v126 += v214;
        v5 = dest;
        v12 = v226;
        v11 = v225;
        v15 = v213;
      }
      do
      {
        v224 = *v126++;
        *v190++ = v224;
      }
      while ( v190 < v15 );
      goto LABEL_198;
    }
    if ( (unsigned int)v51 >= 8 && v52 >= (unsigned __int16 *)v16 )
    {
      *(_QWORD *)v30 = *(_QWORD *)v52;
      *(_QWORD *)(v30 + 8) = *((_QWORD *)v52 + 1);
      *(_WORD *)(v30 + 16) = v52[8];
    }
    else
    {
      v15 = (char *)v18;
LABEL_61:
      n = v57;
      v58 = -(__int64)v51;
      if ( v52 >= (unsigned __int16 *)v16 )
      {
        if ( (unsigned int)v51 < 0x10 )
        {
          v86 = (unsigned __int64)v15;
          *(_DWORD *)v30 = 0;
          if ( (_DWORD)v51 == 4 )
          {
            v87 = *(_DWORD *)v52;
            goto LABEL_109;
          }
          if ( (unsigned __int16)v51 == 2 )
          {
            v87 = *v52 | (*v52 << 16);
LABEL_109:
            *(_DWORD *)v30 = v87;
            *(_DWORD *)(v30 + 4) = v87;
            v18 = (unsigned __int64)v15;
            v12 = v226;
            v11 = v225;
            v16 = src;
            if ( n >= 9 )
            {
              v88 = (int *)(v30 + 8);
              v89 = (char *)(v30 + 16);
              if ( (unsigned __int64)v15 > v30 + 16 )
                v89 = v15;
              v90 = (unsigned __int64)&v89[-v30 - 9];
              if ( (((unsigned __int8)((unsigned int)v90 >> 3) + 1) & 7) != 0 )
              {
                v91 = -(__int64)(((unsigned __int8)((unsigned int)v90 >> 3) + 1) & 7);
                do
                {
                  *v88 = v87;
                  v88[1] = v87;
                  v88 += 2;
                  ++v91;
                }
                while ( v91 );
                v30 = (unsigned __int64)(v88 - 2);
              }
              v18 = (unsigned __int64)v15;
              v12 = v226;
              v11 = v225;
              v16 = src;
              if ( v90 >= 0x38 )
              {
                v92 = v88 + 14;
                do
                {
                  *(v92 - 14) = v87;
                  *(_DWORD *)(v30 + 12) = v87;
                  *(v92 - 12) = v87;
                  *(v92 - 11) = v87;
                  *(v92 - 10) = v87;
                  *(v92 - 9) = v87;
                  *(v92 - 8) = v87;
                  *(v92 - 7) = v87;
                  *(v92 - 6) = v87;
                  *(v92 - 5) = v87;
                  *(v92 - 4) = v87;
                  *(v92 - 3) = v87;
                  *(v92 - 2) = v87;
                  *(v92 - 1) = v87;
                  *v92 = v87;
                  v92[1] = v87;
                  v93 = (char *)(v92 + 2);
                  v30 = (unsigned __int64)v92;
                  v92 += 16;
                }
                while ( v93 < v15 );
                v18 = (unsigned __int64)v15;
                goto LABEL_82;
              }
            }
          }
          else
          {
            if ( (unsigned __int16)v51 == 1 )
            {
              v87 = 16843009 * *(unsigned __int8 *)v52;
              goto LABEL_109;
            }
            if ( (unsigned int)v51 > 7 )
            {
              *(_QWORD *)v30 = *(_QWORD *)v52;
              v95 = (unsigned __int64)(v52 + 4);
            }
            else
            {
              *(_BYTE *)v30 = *(_BYTE *)v52;
              *(_BYTE *)(v30 + 1) = *((_BYTE *)v52 + 1);
              *(_BYTE *)(v30 + 2) = *((_BYTE *)v52 + 2);
              *(_BYTE *)(v30 + 3) = *((_BYTE *)v52 + 3);
              v94 = (_DWORD *)((char *)v52 + inc32table[v51]);
              *(_DWORD *)(v30 + 4) = *v94;
              v95 = (unsigned __int64)v94 - dec64table[v51];
            }
            v96 = v30 + 8;
            v97 = (char *)(v30 + 16);
            v98 = (char *)(v30 + 16);
            if ( (unsigned __int64)v15 > v30 + 16 )
              v98 = v15;
            v99 = ((unsigned __int64)&v98[-v30 - 9] >> 3) + 1;
            if ( v99 < 4 )
              goto LABEL_311;
            if ( v15 > v97 )
              v97 = v15;
            v100 = (unsigned __int64)&v97[-v30 - 9] & 0xFFFFFFFFFFFFFFF8LL;
            if ( v96 < v95 + v100 + 8 && v95 < v30 + v100 + 16 )
              goto LABEL_311;
            v101 = v99 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v99 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v103 = 0;
            }
            else
            {
              v102 = (((unsigned __int8)(((v99 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                   - ((((v99 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                    + 1);
              v103 = 0;
              do
              {
                v104 = *(_OWORD *)(v95 + 8 * v103 + 16);
                *(_OWORD *)(v30 + 8 * v103 + 8) = *(_OWORD *)(v95 + 8 * v103);
                *(_OWORD *)(v30 + 8 * v103 + 24) = v104;
                v105 = *(_OWORD *)(v95 + 8 * v103 + 48);
                *(_OWORD *)(v30 + 8 * v103 + 40) = *(_OWORD *)(v95 + 8 * v103 + 32);
                *(_OWORD *)(v30 + 8 * v103 + 56) = v105;
                v103 += 8;
                v102 += 2LL;
              }
              while ( v102 );
            }
            if ( (((unsigned __int8)(((v99 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v106 = *(_OWORD *)(v95 + 8 * v103 + 16);
              *(_OWORD *)(v96 + 8 * v103) = *(_OWORD *)(v95 + 8 * v103);
              *(_OWORD *)(v96 + 8 * v103 + 16) = v106;
            }
            v95 += 8 * v101;
            v96 += 8 * v101;
            v18 = v86;
            v12 = v226;
            v11 = v225;
            v16 = src;
            if ( v99 != v101 )
            {
LABEL_311:
              v107 = v96 + 8;
              if ( v86 > v96 + 8 )
                v107 = v86;
              v108 = v107 - v96 - 1;
              if ( (((unsigned __int8)((unsigned int)v108 >> 3) + 1) & 7) != 0 )
              {
                v109 = 0;
                v110 = 0;
                do
                {
                  *(_QWORD *)(v96 + 8 * v109) = *(_QWORD *)(v95 + 8 * v109);
                  v110 -= 8;
                  ++v109;
                }
                while ( (((unsigned __int8)((unsigned int)v108 >> 3) + 1) & 7) != v109 );
                v95 -= v110;
                v96 -= v110;
              }
              v18 = v86;
              v12 = v226;
              v11 = v225;
              v16 = src;
              if ( v108 >= 0x38 )
              {
                v111 = 0;
                do
                {
                  *(_QWORD *)(v96 + v111) = *(_QWORD *)(v95 + v111);
                  *(_QWORD *)(v96 + v111 + 8) = *(_QWORD *)(v95 + v111 + 8);
                  *(_QWORD *)(v96 + v111 + 16) = *(_QWORD *)(v95 + v111 + 16);
                  *(_QWORD *)(v96 + v111 + 24) = *(_QWORD *)(v95 + v111 + 24);
                  *(_QWORD *)(v96 + v111 + 32) = *(_QWORD *)(v95 + v111 + 32);
                  *(_QWORD *)(v96 + v111 + 40) = *(_QWORD *)(v95 + v111 + 40);
                  *(_QWORD *)(v96 + v111 + 48) = *(_QWORD *)(v95 + v111 + 48);
                  *(_QWORD *)(v96 + v111 + 56) = *(_QWORD *)(v95 + v111 + 56);
                  v112 = v96 + v111 + 64;
                  v111 += 64;
                }
                while ( v112 < v86 );
                v18 = v86;
LABEL_82:
                v12 = v226;
                v11 = v225;
                v16 = src;
              }
            }
          }
        }
        else
        {
          v66 = (char *)(v30 + 32);
          if ( (unsigned __int64)v15 > v30 + 32 )
            v66 = v15;
          v67 = (unsigned __int64)&v66[-v30 - 1];
          if ( (((unsigned __int8)((unsigned int)v67 >> 5) + 1) & 7) != 0 )
          {
            v68 = -(__int64)(((unsigned __int8)((unsigned int)v67 >> 5) + 1) & 7);
            do
            {
              *(_OWORD *)v30 = *(_OWORD *)(v30 + v58);
              *(_OWORD *)(v30 + 16) = *(_OWORD *)(v30 + v58 + 16);
              v30 += 32LL;
              ++v68;
            }
            while ( v68 );
            v52 = (unsigned __int16 *)(v30 + v58);
          }
          v18 = (unsigned __int64)v15;
          if ( v67 >= 0xE0 )
          {
            v69 = 0;
            do
            {
              *(_OWORD *)(v30 + v69 * 2) = *(_OWORD *)&v52[v69];
              *(_OWORD *)(v30 + v69 * 2 + 16) = *(_OWORD *)&v52[v69 + 8];
              *(_OWORD *)(v30 + v69 * 2 + 32) = *(_OWORD *)&v52[v69 + 16];
              *(_OWORD *)(v30 + v69 * 2 + 48) = *(_OWORD *)&v52[v69 + 24];
              *(_OWORD *)(v30 + v69 * 2 + 64) = *(_OWORD *)&v52[v69 + 32];
              *(_OWORD *)(v30 + v69 * 2 + 80) = *(_OWORD *)&v52[v69 + 40];
              *(_OWORD *)(v30 + v69 * 2 + 96) = *(_OWORD *)&v52[v69 + 48];
              *(_OWORD *)(v30 + v69 * 2 + 112) = *(_OWORD *)&v52[v69 + 56];
              *(_OWORD *)(v30 + v69 * 2 + 128) = *(_OWORD *)&v52[v69 + 64];
              *(_OWORD *)(v30 + v69 * 2 + 144) = *(_OWORD *)&v52[v69 + 72];
              *(_OWORD *)(v30 + v69 * 2 + 160) = *(_OWORD *)&v52[v69 + 80];
              *(_OWORD *)(v30 + v69 * 2 + 176) = *(_OWORD *)&v52[v69 + 88];
              *(_OWORD *)(v30 + v69 * 2 + 192) = *(_OWORD *)&v52[v69 + 96];
              *(_OWORD *)(v30 + v69 * 2 + 208) = *(_OWORD *)&v52[v69 + 104];
              *(_OWORD *)(v30 + v69 * 2 + 224) = *(_OWORD *)&v52[v69 + 112];
              *(_OWORD *)(v30 + v69 * 2 + 240) = *(_OWORD *)&v52[v69 + 120];
              v70 = v30 + v69 * 2 + 256;
              v69 += 128;
            }
            while ( v70 < (unsigned __int64)v15 );
            v18 = (unsigned __int64)v15;
          }
        }
      }
      else
      {
        v228 = v15;
        if ( v15 > v242 )
        {
          LODWORD(v14) = (_DWORD)v17;
LABEL_149:
          v10 = v236 - (_DWORD)v14 - 1;
          if ( v10 <= 0 )
            return v10;
          goto LABEL_16;
        }
        v59 = v16 - (char *)v52;
        v60 = n - (v16 - (char *)v52);
        if ( n <= (unsigned __int64)(v16 - (char *)v52) )
        {
          memmove((void *)v30, (const void *)(v235 - v59), n);
          v18 = (unsigned __int64)v228;
          goto LABEL_82;
        }
        memcpy((void *)v30, (const void *)(v235 - v59), v16 - (char *)v52);
        v18 = v30 + v59;
        v16 = src;
        if ( v60 <= v30 + v59 - (unsigned __int64)src )
        {
          memcpy((void *)v18, src, v60);
          v16 = src;
          v18 = (unsigned __int64)v228;
          v12 = v226;
          v11 = v225;
        }
        else
        {
          v12 = v226;
          v11 = v225;
          v61 = (unsigned __int64)v228;
          if ( n > v59 )
          {
            v62 = &src[v30 + 1] - (char *)v52;
            v63 = v62;
            if ( (unsigned __int64)v228 > v62 )
              v63 = (unsigned __int64)v228;
            v64 = v58 + v63 - (_QWORD)src;
            if ( v64 >= 0x20 )
            {
              if ( (unsigned __int64)v228 > v62 )
                v62 = (unsigned __int64)v228;
              if ( v18 < v58 + v62 && (unsigned __int64)src < v62 )
              {
                v65 = src;
                goto LABEL_101;
              }
              v71 = v64 & 0xFFFFFFFFFFFFFFE0LL;
              v72 = ((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v64 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v74 = &src[v30 + 112] - (char *)v52;
                v75 = v72 - ((((v64 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v73 = 0;
                do
                {
                  v76 = *(_OWORD *)&v241[v73 - 96];
                  *(_OWORD *)(&src[v30] - (char *)v52 + v73) = *(_OWORD *)&v241[v73 - 112];
                  *(_OWORD *)(v74 + v73 - 96) = v76;
                  v77 = *(_OWORD *)&v241[v73 - 64];
                  *(_OWORD *)(v74 + v73 - 80) = *(_OWORD *)&v241[v73 - 80];
                  *(_OWORD *)(v74 + v73 - 64) = v77;
                  v78 = *(_OWORD *)&v241[v73 - 32];
                  *(_OWORD *)(v74 + v73 - 48) = *(_OWORD *)&v241[v73 - 48];
                  *(_OWORD *)(v74 + v73 - 32) = v78;
                  v79 = *(_OWORD *)&v241[v73];
                  *(_OWORD *)(v74 + v73 - 16) = *(_OWORD *)&v241[v73 - 16];
                  *(_OWORD *)(v74 + v73) = v79;
                  v73 += 128;
                  v75 += 4;
                }
                while ( v75 );
                if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_100;
LABEL_98:
                v80 = &v240[v73];
                v81 = (__int64)&src[v30 + 16 + v73 - (_QWORD)v52];
                v82 = 32 * v72;
                v83 = 0;
                do
                {
                  v84 = *(_OWORD *)&v80[v83];
                  *(_OWORD *)(v81 + v83 - 16) = *(_OWORD *)&v80[v83 - 16];
                  *(_OWORD *)(v81 + v83) = v84;
                  v83 += 32;
                }
                while ( v82 != v83 );
                goto LABEL_100;
              }
              v73 = 0;
              if ( (((unsigned __int8)(((v64 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                goto LABEL_98;
LABEL_100:
              v18 += v71;
              v65 = &src[v71];
              v61 = (unsigned __int64)v228;
              if ( v71 != v64 )
                goto LABEL_101;
            }
            else
            {
              v65 = src;
              do
              {
LABEL_101:
                v85 = *v65++;
                *(_BYTE *)v18++ = v85;
              }
              while ( v18 < v61 );
            }
          }
        }
      }
    }
  }
  v26 = 0;
  do
  {
    v27 = v14;
    v28 = *(unsigned __int8 *)v14++;
    v26 += v28;
  }
  while ( v28 == 255 );
  v29 = v25 + v26;
  v30 = v18 + v29;
  if ( v18 + v29 <= (unsigned __int64)v239 )
  {
    v31 = v18 + 8;
    v32 = v18 + 8;
    if ( v30 > v18 + 8 )
      v32 = v18 + v29;
    v33 = ((v32 - v18 - 1) >> 3) + 1;
    if ( v33 < 4 )
      goto LABEL_31;
    if ( v30 > v31 )
      v31 = v18 + v29;
    v34 = (v31 - v18 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v18 < (unsigned __int64)&v27[v34 + 9] && (unsigned __int64)v14 < v18 + v34 + 8 )
    {
LABEL_31:
      v35 = v14;
      goto LABEL_32;
    }
    v44 = v24;
    v45 = v33 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v33 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v47 = 0;
      if ( (((unsigned __int8)(((v33 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_50;
    }
    else
    {
      v46 = (((unsigned __int8)(((v33 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v33 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v47 = 0;
      do
      {
        v48 = *(_OWORD *)&v14[8 * v47 + 16];
        *(_OWORD *)(v18 + 8 * v47) = *(_OWORD *)&v14[8 * v47];
        *(_OWORD *)(v18 + 8 * v47 + 16) = v48;
        v49 = *(_OWORD *)&v14[8 * v47 + 48];
        *(_OWORD *)(v18 + 8 * v47 + 32) = *(_OWORD *)&v14[8 * v47 + 32];
        *(_OWORD *)(v18 + 8 * v47 + 48) = v49;
        v47 += 8;
        v46 += 2LL;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v33 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_50;
    }
    v50 = *(_OWORD *)&v14[8 * v47 + 16];
    *(_OWORD *)(v18 + 8 * v47) = *(_OWORD *)&v14[8 * v47];
    *(_OWORD *)(v18 + 8 * v47 + 16) = v50;
LABEL_50:
    v24 = v44;
    if ( v33 == v45 )
    {
LABEL_51:
      v43 = &v14[v29];
      goto LABEL_52;
    }
    v35 = &v14[8 * v45];
    v18 += 8 * v45;
LABEL_32:
    v36 = v18 + 8;
    if ( v30 > v18 + 8 )
      v36 = v30;
    v37 = v36 - v18 - 1;
    if ( (((unsigned __int8)((unsigned int)v37 >> 3) + 1) & 7) != 0 )
    {
      v38 = v24;
      v39 = 0;
      v40 = 0;
      do
      {
        *(_QWORD *)(v18 + 8 * v39) = *(_QWORD *)&v35[8 * v39];
        v40 -= 8;
        ++v39;
      }
      while ( (((unsigned __int8)((unsigned int)v37 >> 3) + 1) & 7) != v39 );
      v35 -= v40;
      v18 -= v40;
      v24 = v38;
    }
    if ( v37 >= 0x38 )
    {
      v41 = 0;
      do
      {
        *(_QWORD *)(v18 + v41) = *(_QWORD *)&v35[v41];
        *(_QWORD *)(v18 + v41 + 8) = *(_QWORD *)&v35[v41 + 8];
        *(_QWORD *)(v18 + v41 + 16) = *(_QWORD *)&v35[v41 + 16];
        *(_QWORD *)(v18 + v41 + 24) = *(_QWORD *)&v35[v41 + 24];
        *(_QWORD *)(v18 + v41 + 32) = *(_QWORD *)&v35[v41 + 32];
        *(_QWORD *)(v18 + v41 + 40) = *(_QWORD *)&v35[v41 + 40];
        *(_QWORD *)(v18 + v41 + 48) = *(_QWORD *)&v35[v41 + 48];
        *(_QWORD *)(v18 + v41 + 56) = *(_QWORD *)&v35[v41 + 56];
        v42 = v18 + v41 + 64;
        v41 += 64;
      }
      while ( v42 < v30 );
    }
    goto LABEL_51;
  }
LABEL_148:
  if ( (char *)v30 != v12 )
    goto LABEL_149;
  memmove((void *)v18, v14, v29);
  v10 = v29 + (_DWORD)v14 - v236;
  if ( v10 > 0 )
  {
LABEL_16:
    v19 = LZ4_streamDecode;
    v20 = LZ4_streamDecode->table[3];
    v21 = v234;
    v22 = v234 + LZ4_streamDecode->table[2];
LABEL_17:
    v19->table[3] = v20 + v21;
    v19->table[2] = v22;
  }
  return v10;
}


// Address: 0x2293440 | Name: LZ4_decompress_fast_extDict
int __fastcall LZ4_decompress_fast_extDict(
        const char *source,
        char *dest,
        int originalSize,
        const void *dictStart,
        size_t dictSize)
{
  char *v5; // r10
  char *v6; // r11
  char *v7; // r15
  const char *v8; // rbx
  char *v9; // r8
  const char *v10; // rbp
  unsigned __int64 v11; // rdi
  char v12; // si
  unsigned __int64 v13; // rax
  char v14; // r9
  unsigned int v15; // edx
  const char *v16; // rcx
  int v17; // esi
  size_t v18; // r14
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  const char *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  __int64 v27; // rbp
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  const char *v31; // rbx
  __int64 v32; // rcx
  unsigned __int64 v33; // rbp
  __int64 v34; // rsi
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  unsigned __int64 v38; // rcx
  unsigned __int16 *v39; // r13
  __int64 v40; // rsi
  unsigned int v41; // eax
  int v42; // edx
  __int64 v43; // rdx
  size_t v44; // rsi
  __int64 v45; // r14
  signed __int64 v46; // rbx
  size_t v47; // r15
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rax
  char *v52; // rcx
  char *v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rsi
  signed __int64 v61; // rbx
  __int64 v62; // rcx
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  char *v67; // rcx
  char *v68; // rsi
  __int64 v69; // rdx
  __int64 v70; // rbx
  __int128 v71; // xmm1
  char v72; // al
  __int64 v73; // r15
  int v74; // eax
  int *v75; // rcx
  char *v76; // rdx
  unsigned __int64 v77; // rdx
  __int64 v78; // rsi
  int *v79; // rcx
  char *v80; // rdx
  _DWORD *v81; // rax
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rcx
  char *v84; // rsi
  char *v85; // rdx
  unsigned __int64 v86; // rdx
  unsigned __int64 v87; // r9
  unsigned __int64 v88; // rsi
  __int64 v89; // rsi
  unsigned __int64 v90; // rdi
  __int64 v91; // rbx
  __int128 v92; // xmm1
  __int128 v93; // xmm1
  __int128 v94; // xmm1
  unsigned __int64 v95; // r8
  unsigned __int64 v96; // r8
  __int64 v97; // rbx
  __int64 v98; // rdi
  __int64 v99; // rdx
  unsigned __int64 v100; // rsi
  char *v102; // rax
  char *v103; // rdx
  char *v104; // rsi
  char *v105; // rdx
  unsigned __int64 v106; // rcx
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // rsi
  char *v109; // r9
  __int64 v110; // r8
  unsigned __int64 v111; // rsi
  __int64 v112; // rbp
  __int128 v113; // xmm1
  __int128 v114; // xmm1
  __int128 v115; // xmm1
  char *v116; // rsi
  unsigned __int64 v117; // r8
  __int64 v118; // rsi
  __int64 v119; // rbp
  __int64 v120; // rdi
  __int64 v121; // rdx
  unsigned __int64 v122; // rsi
  _DWORD *v123; // rax
  char *v124; // r11
  char *v125; // r13
  unsigned __int64 v126; // r10
  char *v127; // r14
  unsigned __int64 v128; // rdi
  unsigned __int64 v129; // rbp
  __int64 v130; // r8
  unsigned __int64 v131; // rsi
  __int64 v132; // rdi
  __int128 v133; // xmm1
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  bool v136; // zf
  char *v137; // rcx
  unsigned __int64 v138; // r8
  __int64 v139; // r9
  __int64 v140; // rcx
  __int64 v141; // rbp
  __int64 v142; // rbp
  unsigned __int64 v143; // rcx
  signed __int64 v144; // rdx
  char *v145; // r9
  unsigned __int64 v146; // r8
  __int64 v147; // rdi
  __int64 v148; // rbp
  __int64 v149; // rsi
  __int128 v150; // xmm1
  __int128 v151; // xmm1
  __int128 v152; // xmm1
  __int128 v153; // xmm1
  __int64 v154; // rdi
  __int128 v155; // xmm1
  char v156; // cl
  signed __int64 v157; // rbp
  size_t v158; // r14
  char *v159; // r15
  char *v160; // rdi
  unsigned __int64 v161; // rax
  unsigned __int64 v162; // r8
  unsigned __int64 v163; // r8
  char *v164; // rax
  char v165; // cl
  unsigned __int64 v166; // rdx
  unsigned __int64 v167; // r9
  unsigned __int64 v168; // rsi
  char *v169; // r12
  unsigned int v170; // r9d
  unsigned int v171; // eax
  int v172; // ecx
  unsigned __int64 v173; // rdx
  unsigned __int64 v174; // rcx
  unsigned __int64 v175; // rcx
  unsigned __int64 v176; // rax
  const char *v177; // rcx
  unsigned __int64 v178; // rax
  unsigned __int64 v179; // r8
  __int64 v180; // rsi
  __int64 v181; // rax
  __int64 v182; // rbp
  __int64 v183; // rdx
  unsigned __int64 v184; // rax
  __int64 v185; // r8
  unsigned __int64 v186; // rdx
  __int64 v187; // rbp
  __int128 v188; // xmm1
  __int128 v189; // xmm1
  __int128 v190; // xmm1
  __int64 v191; // rsi
  unsigned int v192; // eax
  int v193; // edx
  unsigned __int64 v194; // rax
  __int64 v195; // rdx
  __int64 v196; // rsi
  unsigned __int64 v197; // rbp
  __int64 v198; // rcx
  __int128 v199; // xmm1
  __int128 v200; // xmm1
  __int128 v201; // xmm1
  __int128 v202; // xmm1
  unsigned __int64 v203; // r12
  __int64 v204; // rdx
  __int128 v205; // xmm1
  char *v206; // [rsp+0h] [rbp-98h]
  char *v208; // [rsp+10h] [rbp-88h]
  char *v209; // [rsp+10h] [rbp-88h]
  char *v210; // [rsp+20h] [rbp-78h]
  int v211; // [rsp+28h] [rbp-70h]
  char *v212; // [rsp+30h] [rbp-68h]
  __int64 v213; // [rsp+38h] [rbp-60h]
  char *v214; // [rsp+40h] [rbp-58h]
  char *v215; // [rsp+48h] [rbp-50h]
  char *v216; // [rsp+50h] [rbp-48h]
  char *v217; // [rsp+58h] [rbp-40h]
  char *v218; // [rsp+60h] [rbp-38h]

  if ( !source )
    return -1;
  v5 = (char *)dictStart + dictSize;
  if ( !dictStart )
    v5 = 0;
  if ( !originalSize )
    return 2 * (*source == 0) - 1;
  v6 = dest;
  v7 = &dest[originalSize];
  v213 = originalSize;
  v214 = v7 - 8;
  v211 = (int)source;
  v8 = source;
  v9 = dest;
  v206 = v5;
  v210 = v7;
  if ( originalSize < 64 )
    goto LABEL_237;
  v212 = v7 - 64;
  v218 = v7 - 5;
  v217 = dest + 1;
  v215 = dest + 112;
  v216 = dest + 16;
  v10 = source;
  v11 = (unsigned __int64)dest;
  while ( 1 )
  {
    v8 = v10 + 1;
    v12 = *v10;
    v13 = (unsigned __int64)*(unsigned __int8 *)v10 >> 4;
    if ( (_DWORD)v13 == 15 )
      break;
    *(_QWORD *)v11 = *(_QWORD *)v8;
    if ( (unsigned __int8)v12 >= 0x90u )
      *(_QWORD *)(v11 + 8) = *(_QWORD *)(v10 + 9);
    v31 = &v8[v13];
    v19 = v13 + v11;
LABEL_40:
    v38 = *(unsigned __int16 *)v31;
    v10 = v31 + 2;
    v39 = (unsigned __int16 *)(v19 - v38);
    v40 = v12 & 0xF;
    if ( (_DWORD)v40 == 15 )
    {
      v41 = 0;
      do
      {
        v42 = *(unsigned __int8 *)v10++;
        v41 += v42;
      }
      while ( v42 == 255 );
      v43 = v40 + v41;
      v44 = v43 + 4;
      v9 = (char *)(v19 + v43 + 4);
      if ( v9 >= v212 )
        goto LABEL_142;
      goto LABEL_49;
    }
    v11 = v19 + v40 + 4;
    v44 = v40 + 4;
    if ( v11 >= (unsigned __int64)v212 )
    {
      v9 = (char *)v11;
LABEL_142:
      v8 = v10;
      v7 = v210;
      if ( v39 < (unsigned __int16 *)v6 )
        goto LABEL_220;
      while ( 2 )
      {
        if ( v38 < 8 )
        {
          *(_DWORD *)v19 = 0;
          *(_BYTE *)v19 = *(_BYTE *)v39;
          *(_BYTE *)(v19 + 1) = *((_BYTE *)v39 + 1);
          *(_BYTE *)(v19 + 2) = *((_BYTE *)v39 + 2);
          *(_BYTE *)(v19 + 3) = *((_BYTE *)v39 + 3);
          v123 = (_DWORD *)((char *)v39 + inc32table[v38]);
          *(_DWORD *)(v19 + 4) = *v123;
          v102 = (char *)v123 - dec64table[v38];
        }
        else
        {
          *(_QWORD *)v19 = *(_QWORD *)v39;
          v102 = (char *)(v39 + 4);
        }
        v103 = (char *)(v19 + 8);
        if ( v9 <= v7 - 12 )
        {
          *(_QWORD *)v103 = *(_QWORD *)v102;
          if ( v44 < 0x11 )
            goto LABEL_237;
          v104 = (char *)(v19 + 24);
          v105 = (char *)(v19 + 24);
          if ( (unsigned __int64)v9 > v19 + 24 )
            v105 = v9;
          v106 = v19 + 16;
          v107 = ((unsigned __int64)&v105[-17LL - v19] >> 3) + 1;
          if ( v107 >= 4 )
          {
            if ( v9 > v104 )
              v104 = v9;
            v108 = (unsigned __int64)&v104[-17LL - v19] & 0xFFFFFFFFFFFFFFF8LL;
            if ( v106 >= (unsigned __int64)&v102[v108 + 16] || (unsigned __int64)(v102 + 8) >= v19 + v108 + 24 )
            {
              v109 = v9;
              v110 = v107 & 0x3FFFFFFFFFFFFFFCLL;
              if ( (v107 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
              {
                v112 = 0;
                if ( (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  goto LABEL_158;
              }
              else
              {
                v111 = (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                     - ((((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                      + 1);
                v112 = 0;
                do
                {
                  v113 = *(_OWORD *)&v102[8 * v112 + 24];
                  *(_OWORD *)(v19 + 8 * v112 + 16) = *(_OWORD *)&v102[8 * v112 + 8];
                  *(_OWORD *)(v19 + 8 * v112 + 32) = v113;
                  v114 = *(_OWORD *)&v102[8 * v112 + 56];
                  *(_OWORD *)(v19 + 8 * v112 + 48) = *(_OWORD *)&v102[8 * v112 + 40];
                  *(_OWORD *)(v19 + 8 * v112 + 64) = v114;
                  v112 += 8;
                  v111 += 2LL;
                }
                while ( v111 );
                if ( (((unsigned __int8)(((v107 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                {
LABEL_158:
                  v115 = *(_OWORD *)&v102[8 * v112 + 24];
                  *(_OWORD *)(v106 + 8 * v112) = *(_OWORD *)&v102[8 * v112 + 8];
                  *(_OWORD *)(v106 + 8 * v112 + 16) = v115;
                }
              }
              if ( v107 != v110 )
              {
                v102 += 8 * v110;
                v106 += 8 * v110;
                v9 = v109;
                goto LABEL_161;
              }
LABEL_168:
              v9 = v109;
              goto LABEL_237;
            }
          }
LABEL_161:
          v116 = (char *)(v106 + 8);
          v109 = v9;
          if ( (unsigned __int64)v9 > v106 + 8 )
            v116 = v9;
          v117 = (unsigned __int64)&v116[~v106];
          v118 = ((unsigned __int8)((unsigned int)((_DWORD)v116 + ~(_DWORD)v106) >> 3) + 1) & 7;
          if ( v118 )
          {
            v119 = 0;
            v120 = 0;
            do
            {
              *(_QWORD *)(v106 + 8 * v119) = *(_QWORD *)&v102[8 * v119 + 8];
              v120 -= 8;
              ++v119;
            }
            while ( v118 != v119 );
            v102 -= v120;
            v106 -= v120;
          }
          if ( v117 < 0x38 )
            goto LABEL_168;
          v121 = 0;
          v9 = v109;
          do
          {
            *(_QWORD *)(v106 + v121) = *(_QWORD *)&v102[v121 + 8];
            *(_QWORD *)(v106 + v121 + 8) = *(_QWORD *)&v102[v121 + 16];
            *(_QWORD *)(v106 + v121 + 16) = *(_QWORD *)&v102[v121 + 24];
            *(_QWORD *)(v106 + v121 + 24) = *(_QWORD *)&v102[v121 + 32];
            *(_QWORD *)(v106 + v121 + 32) = *(_QWORD *)&v102[v121 + 40];
            *(_QWORD *)(v106 + v121 + 40) = *(_QWORD *)&v102[v121 + 48];
            *(_QWORD *)(v106 + v121 + 48) = *(_QWORD *)&v102[v121 + 56];
            *(_QWORD *)(v106 + v121 + 56) = *(_QWORD *)&v102[v121 + 64];
            v122 = v106 + v121 + 64;
            v121 += 64;
          }
          while ( v122 < (unsigned __int64)v109 );
LABEL_237:
          v166 = (unsigned __int64)&v6[v213 - 26];
          v167 = *(unsigned __int8 *)v8++;
          v168 = v167 >> 4;
          if ( (unsigned __int64)v9 <= v166 && (unsigned __int8)v167 <= 0x8Fu )
          {
            v169 = v9;
            while ( 1 )
            {
              *(_QWORD *)v169 = *(_QWORD *)v8;
              v19 = (unsigned __int64)&v169[v168];
              v170 = v167 & 0xF;
              v38 = *(unsigned __int16 *)&v8[v168];
              v8 += v168 + 2;
              v39 = (unsigned __int16 *)(v19 - v38);
              if ( v170 == 15 || (unsigned int)v38 < 8 || v39 < (unsigned __int16 *)v6 )
                break;
              *(_QWORD *)v19 = *(_QWORD *)v39;
              *(_QWORD *)(v19 + 8) = *((_QWORD *)v39 + 1);
              *(_WORD *)(v19 + 16) = v39[8];
              v169 = (char *)(v170 + v19 + 4);
              v167 = *(unsigned __int8 *)v8++;
              v168 = v167 >> 4;
              if ( (unsigned __int64)v169 > v166 || (unsigned __int8)v167 >= 0x90u )
              {
                v18 = (unsigned int)v168;
                if ( (_DWORD)v168 == 15 )
                  goto LABEL_248;
                goto LABEL_251;
              }
            }
LABEL_277:
            v191 = v170;
            if ( v170 == 15 )
            {
              v192 = 0;
              do
              {
                v193 = *(unsigned __int8 *)v8++;
                v192 += v193;
              }
              while ( v193 == 255 );
              v191 = v192 + 15LL;
            }
            v9 = (char *)(v19 + v191 + 4);
            v44 = v191 + 4;
            if ( v39 >= (unsigned __int16 *)v6 )
              continue;
LABEL_220:
            if ( v9 > v7 - 5 )
              return v211 - (_DWORD)v8 - 1;
            v209 = v9;
            v157 = v6 - (char *)v39;
            v158 = v44 - (v6 - (char *)v39);
            v159 = v6;
            if ( v44 <= v6 - (char *)v39 )
            {
              memmove((void *)v19, &v5[-v157], v44);
              v5 = v206;
              v6 = v159;
LABEL_236:
              v7 = v210;
              v9 = v209;
              goto LABEL_237;
            }
            memcpy((void *)v19, &v5[-v157], v6 - (char *)v39);
            v160 = (char *)(v19 + v157);
            v6 = v159;
            if ( v158 <= v19 + v157 - (unsigned __int64)v159 )
            {
              memcpy(v160, v159, v158);
              v6 = dest;
              v5 = v206;
              goto LABEL_236;
            }
            v7 = v210;
            if ( (__int64)v44 <= v157 )
            {
              v9 = (char *)(v19 + v157);
              v5 = v206;
              goto LABEL_237;
            }
            v161 = v19 + v6 + 1 - (char *)v39;
            v162 = v161;
            if ( (unsigned __int64)v209 > v161 )
              v162 = (unsigned __int64)v209;
            v163 = (char *)v39 - v19 - v6 + v162;
            v5 = v206;
            if ( v163 < 0x20 )
              goto LABEL_231;
            if ( (unsigned __int64)v209 > v161 )
              v161 = (unsigned __int64)v209;
            if ( v160 < (char *)v39 + v161 - v19 && v161 > (unsigned __int64)v6 )
            {
LABEL_231:
              v164 = v6;
              do
              {
LABEL_232:
                v165 = *v164++;
                *v160++ = v165;
              }
              while ( v160 < v209 );
              goto LABEL_233;
            }
            v194 = v163 & 0xFFFFFFFFFFFFFFE0LL;
            v195 = ((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( (v163 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v197 = v19 + v6 + 112 - (char *)v39;
              v198 = v195 - ((((v163 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v196 = 0;
              do
              {
                v199 = *(_OWORD *)&v6[v196 + 16];
                *(_OWORD *)(v19 + v6 - (char *)v39 + v196) = *(_OWORD *)&v6[v196];
                *(_OWORD *)(v197 + v196 - 96) = v199;
                v200 = *(_OWORD *)&v6[v196 + 48];
                *(_OWORD *)(v197 + v196 - 80) = *(_OWORD *)&v6[v196 + 32];
                *(_OWORD *)(v197 + v196 - 64) = v200;
                v201 = *(_OWORD *)&v6[v196 + 80];
                *(_OWORD *)(v197 + v196 - 48) = *(_OWORD *)&v6[v196 + 64];
                *(_OWORD *)(v197 + v196 - 32) = v201;
                v202 = *(_OWORD *)&v6[v196 + 112];
                *(_OWORD *)(v197 + v196 - 16) = *(_OWORD *)&v6[v196 + 96];
                *(_OWORD *)(v197 + v196) = v202;
                v196 += 128;
                v198 += 4;
              }
              while ( v198 );
              if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                goto LABEL_293;
            }
            else
            {
              v196 = 0;
              if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                goto LABEL_295;
LABEL_293:
              v203 = v6 + 16 - (char *)v39 + v19;
              v204 = -v195;
              do
              {
                v205 = *(_OWORD *)&v6[v196 + 16];
                *(_OWORD *)(v203 + v196 - 16) = *(_OWORD *)&v6[v196];
                *(_OWORD *)(v203 + v196) = v205;
                v196 += 32;
                ++v204;
              }
              while ( v204 );
            }
LABEL_295:
            v160 += v194;
            if ( v194 != v163 )
            {
              v164 = &v6[v194];
              goto LABEL_232;
            }
LABEL_233:
            v9 = v160;
            goto LABEL_237;
          }
          v169 = v9;
          v18 = v167 >> 4;
          if ( (_DWORD)v168 == 15 )
          {
LABEL_248:
            v171 = 0;
            do
            {
              v172 = *(unsigned __int8 *)v8++;
              v171 += v172;
            }
            while ( v172 == 255 );
            v18 = v171 + 15LL;
          }
LABEL_251:
          v11 = (unsigned __int64)v169;
          v19 = (unsigned __int64)&v169[v18];
          if ( v19 > (unsigned __int64)v214 )
            goto LABEL_138;
          v173 = v11 + 8;
          v174 = v11 + 8;
          if ( v19 > v11 + 8 )
            v174 = v19;
          v175 = ((~v11 + v174) >> 3) + 1;
          if ( v175 <= 3 )
            goto LABEL_259;
          if ( v19 > v173 )
            v173 = v19;
          v176 = (v173 + ~v11 + 8) & 0xFFFFFFFFFFFFFFF8LL;
          if ( v11 < (unsigned __int64)&v8[v176] && (unsigned __int64)v8 < v11 + v176 )
          {
LABEL_259:
            v177 = v8;
            goto LABEL_260;
          }
          v185 = v175 & 0x3FFFFFFFFFFFFFFCLL;
          if ( (v175 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
          {
            v187 = 0;
            if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_274;
          }
          else
          {
            v186 = (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                 - ((((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                  + 1);
            v187 = 0;
            do
            {
              v188 = *(_OWORD *)&v8[8 * v187 + 16];
              *(_OWORD *)(v11 + 8 * v187) = *(_OWORD *)&v8[8 * v187];
              *(_OWORD *)(v11 + 8 * v187 + 16) = v188;
              v189 = *(_OWORD *)&v8[8 * v187 + 48];
              *(_OWORD *)(v11 + 8 * v187 + 32) = *(_OWORD *)&v8[8 * v187 + 32];
              *(_OWORD *)(v11 + 8 * v187 + 48) = v189;
              v187 += 8;
              v186 += 2LL;
            }
            while ( v186 );
            if ( (((unsigned __int8)(((v175 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_274:
              v190 = *(_OWORD *)&v8[8 * v187 + 16];
              *(_OWORD *)(v11 + 8 * v187) = *(_OWORD *)&v8[8 * v187];
              *(_OWORD *)(v11 + 8 * v187 + 16) = v190;
            }
          }
          if ( v175 != v185 )
          {
            v177 = &v8[8 * v185];
            v11 += 8 * v185;
LABEL_260:
            v178 = v11 + 8;
            if ( v19 > v11 + 8 )
              v178 = v19;
            v179 = v178 + ~v11;
            v180 = ((unsigned __int8)((unsigned int)(v178 + ~(_DWORD)v11) >> 3) + 1) & 7;
            if ( (((unsigned __int8)((unsigned int)(v178 + ~(_DWORD)v11) >> 3) + 1) & 7) != 0 )
            {
              v181 = 0;
              v182 = 0;
              do
              {
                *(_QWORD *)(v11 + 8 * v181) = *(_QWORD *)&v177[8 * v181];
                v182 -= 8;
                ++v181;
              }
              while ( v180 != v181 );
              v177 -= v182;
              v11 -= v182;
            }
            if ( v179 >= 0x38 )
            {
              v183 = 0;
              do
              {
                *(_QWORD *)(v11 + v183) = *(_QWORD *)&v177[v183];
                *(_QWORD *)(v11 + v183 + 8) = *(_QWORD *)&v177[v183 + 8];
                *(_QWORD *)(v11 + v183 + 16) = *(_QWORD *)&v177[v183 + 16];
                *(_QWORD *)(v11 + v183 + 24) = *(_QWORD *)&v177[v183 + 24];
                *(_QWORD *)(v11 + v183 + 32) = *(_QWORD *)&v177[v183 + 32];
                *(_QWORD *)(v11 + v183 + 40) = *(_QWORD *)&v177[v183 + 40];
                *(_QWORD *)(v11 + v183 + 48) = *(_QWORD *)&v177[v183 + 48];
                *(_QWORD *)(v11 + v183 + 56) = *(_QWORD *)&v177[v183 + 56];
                v184 = v11 + v183 + 64;
                v183 += 64;
              }
              while ( v184 < v19 );
            }
          }
          v38 = *(unsigned __int16 *)&v8[v18];
          v8 += v18 + 2;
          v39 = (unsigned __int16 *)(v19 - v38);
          v170 = v167 & 0xF;
          goto LABEL_277;
        }
        break;
      }
      if ( v9 > v7 - 5 )
        return v211 - (_DWORD)v8 - 1;
      v124 = v7 - 7;
      if ( v103 >= v7 - 7 )
      {
        v124 = (char *)(v19 + 8);
        if ( v103 < v9 )
          goto LABEL_203;
      }
      else
      {
        v125 = v9;
        v126 = ((unsigned __int64)&dest[v213 - 16 - v19] >> 3) + 1;
        v127 = v102;
        v128 = v19 + 8;
        if ( v126 < 4
          || (v129 = (unsigned __int64)&dest[v213 - 16 - v19] & 0xFFFFFFFFFFFFFFF8LL, v103 < &v102[v129 + 8])
          && (v127 = v102, v128 = v19 + 8, (unsigned __int64)v102 < v19 + v129 + 16) )
        {
LABEL_192:
          v137 = (char *)(v128 + 8);
          if ( (unsigned __int64)v124 > v128 + 8 )
            v137 = v7 - 7;
          v138 = (unsigned __int64)&v137[~v128];
          v139 = ((unsigned __int8)((unsigned int)((_DWORD)v137 + ~(_DWORD)v128) >> 3) + 1) & 7;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v137 + ~(_DWORD)v128) >> 3) + 1) & 7) != 0 )
          {
            v140 = 0;
            v141 = 0;
            v5 = v206;
            do
            {
              *(_QWORD *)(v128 + 8 * v140) = *(_QWORD *)&v127[8 * v140];
              v141 -= 8;
              ++v140;
            }
            while ( v139 != v140 );
            v127 -= v141;
            v128 -= v141;
            if ( v138 < 0x38 )
              goto LABEL_202;
          }
          else
          {
            v5 = v206;
            if ( v138 < 0x38 )
              goto LABEL_202;
          }
          v142 = 0;
          do
          {
            *(_QWORD *)(v128 + v142) = *(_QWORD *)&v127[v142];
            *(_QWORD *)(v128 + v142 + 8) = *(_QWORD *)&v127[v142 + 8];
            *(_QWORD *)(v128 + v142 + 16) = *(_QWORD *)&v127[v142 + 16];
            *(_QWORD *)(v128 + v142 + 24) = *(_QWORD *)&v127[v142 + 24];
            *(_QWORD *)(v128 + v142 + 32) = *(_QWORD *)&v127[v142 + 32];
            *(_QWORD *)(v128 + v142 + 40) = *(_QWORD *)&v127[v142 + 40];
            *(_QWORD *)(v128 + v142 + 48) = *(_QWORD *)&v127[v142 + 48];
            *(_QWORD *)(v128 + v142 + 56) = *(_QWORD *)&v127[v142 + 56];
            v143 = v128 + v142 + 64;
            v142 += 64;
          }
          while ( v143 < (unsigned __int64)v124 );
          goto LABEL_202;
        }
        v130 = v126 & 0x3FFFFFFFFFFFFFFCLL;
        if ( (v126 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
        {
          v132 = 0;
        }
        else
        {
          v131 = (((unsigned __int8)(((v126 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
               - ((((v126 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                + 1);
          v132 = 0;
          do
          {
            v133 = *(_OWORD *)&v102[8 * v132 + 16];
            *(_OWORD *)(v19 + 8 * v132 + 8) = *(_OWORD *)&v102[8 * v132];
            *(_OWORD *)(v19 + 8 * v132 + 24) = v133;
            v134 = *(_OWORD *)&v102[8 * v132 + 48];
            *(_OWORD *)(v19 + 8 * v132 + 40) = *(_OWORD *)&v102[8 * v132 + 32];
            *(_OWORD *)(v19 + 8 * v132 + 56) = v134;
            v132 += 8;
            v131 += 2LL;
          }
          while ( v131 );
        }
        if ( (((unsigned __int8)(((v126 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
          v135 = *(_OWORD *)&v102[8 * v132 + 16];
          *(_OWORD *)&v103[8 * v132] = *(_OWORD *)&v102[8 * v132];
          *(_OWORD *)&v103[8 * v132 + 16] = v135;
        }
        v136 = v126 == v130;
        v5 = v206;
        if ( !v136 )
        {
          v127 = &v102[8 * v130];
          v128 = (unsigned __int64)&v103[8 * v130];
          goto LABEL_192;
        }
LABEL_202:
        v102 += v124 - v103;
        v9 = v125;
        if ( v124 < v125 )
        {
LABEL_203:
          v144 = v9 - v124;
          if ( (unsigned __int64)(v9 - v124) >= 0x20 && (v124 >= &v9[v102 - v124] || v102 >= v9) )
          {
            v145 = v9;
            v146 = v144 & 0xFFFFFFFFFFFFFFE0LL;
            v147 = ((unsigned __int8)(((v144 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( (v144 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v149 = v147 - ((((v144 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v148 = 0;
              do
              {
                v150 = *(_OWORD *)&v102[v148 + 16];
                *(_OWORD *)&v124[v148] = *(_OWORD *)&v102[v148];
                *(_OWORD *)&v124[v148 + 16] = v150;
                v151 = *(_OWORD *)&v102[v148 + 48];
                *(_OWORD *)&v124[v148 + 32] = *(_OWORD *)&v102[v148 + 32];
                *(_OWORD *)&v124[v148 + 48] = v151;
                v152 = *(_OWORD *)&v102[v148 + 80];
                *(_OWORD *)&v124[v148 + 64] = *(_OWORD *)&v102[v148 + 64];
                *(_OWORD *)&v124[v148 + 80] = v152;
                v153 = *(_OWORD *)&v102[v148 + 112];
                *(_OWORD *)&v124[v148 + 96] = *(_OWORD *)&v102[v148 + 96];
                *(_OWORD *)&v124[v148 + 112] = v153;
                v148 += 128;
                v149 += 4;
              }
              while ( v149 );
              if ( (((unsigned __int8)(((v144 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                goto LABEL_212;
            }
            else
            {
              v148 = 0;
              if ( (((unsigned __int8)(((v144 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                goto LABEL_214;
LABEL_212:
              v154 = -v147;
              do
              {
                v155 = *(_OWORD *)&v102[v148 + 16];
                *(_OWORD *)&v124[v148] = *(_OWORD *)&v102[v148];
                *(_OWORD *)&v124[v148 + 16] = v155;
                v148 += 32;
                ++v154;
              }
              while ( v154 );
            }
LABEL_214:
            if ( v146 == v144 )
            {
              v6 = dest;
              v9 = v145;
              goto LABEL_237;
            }
            v124 += v146;
            v102 += v146;
            v9 = v145;
          }
          do
          {
            v156 = *v102++;
            *v124++ = v156;
          }
          while ( v124 < v9 );
        }
      }
      v6 = dest;
      goto LABEL_237;
    }
    if ( (unsigned int)v38 >= 8 && v39 >= (unsigned __int16 *)v6 )
    {
      *(_QWORD *)v19 = *(_QWORD *)v39;
      *(_QWORD *)(v19 + 8) = *((_QWORD *)v39 + 1);
      *(_WORD *)(v19 + 16) = v39[8];
    }
    else
    {
      v9 = (char *)v11;
LABEL_49:
      v45 = -(__int64)v38;
      if ( v39 >= (unsigned __int16 *)v6 )
      {
        if ( (unsigned int)v38 < 0x10 )
        {
          *(_DWORD *)v19 = 0;
          if ( (_DWORD)v38 == 4 )
          {
            v74 = *(_DWORD *)v39;
            v73 = v44;
            goto LABEL_96;
          }
          v73 = v44;
          if ( (unsigned __int16)v38 == 2 )
          {
            v74 = *v39 | (*v39 << 16);
            goto LABEL_96;
          }
          if ( (unsigned __int16)v38 == 1 )
          {
            v74 = 16843009 * *(unsigned __int8 *)v39;
LABEL_96:
            *(_DWORD *)v19 = v74;
            *(_DWORD *)(v19 + 4) = v74;
            v11 = (unsigned __int64)v9;
            if ( v73 >= 9 )
            {
              v75 = (int *)(v19 + 8);
              v76 = (char *)(v19 + 16);
              if ( (unsigned __int64)v9 > v19 + 16 )
                v76 = v9;
              v77 = (unsigned __int64)&v76[-v19 - 9];
              if ( (((unsigned __int8)((unsigned int)v77 >> 3) + 1) & 7) != 0 )
              {
                v78 = -(__int64)(((unsigned __int8)((unsigned int)v77 >> 3) + 1) & 7);
                do
                {
                  *v75 = v74;
                  v75[1] = v74;
                  v75 += 2;
                  ++v78;
                }
                while ( v78 );
                v19 = (unsigned __int64)(v75 - 2);
              }
              v11 = (unsigned __int64)v9;
              if ( v77 >= 0x38 )
              {
                v79 = v75 + 14;
                do
                {
                  *(v79 - 14) = v74;
                  *(_DWORD *)(v19 + 12) = v74;
                  *(v79 - 12) = v74;
                  *(v79 - 11) = v74;
                  *(v79 - 10) = v74;
                  *(v79 - 9) = v74;
                  *(v79 - 8) = v74;
                  *(v79 - 7) = v74;
                  *(v79 - 6) = v74;
                  *(v79 - 5) = v74;
                  *(v79 - 4) = v74;
                  *(v79 - 3) = v74;
                  *(v79 - 2) = v74;
                  *(v79 - 1) = v74;
                  *v79 = v74;
                  v79[1] = v74;
                  v80 = (char *)(v79 + 2);
                  v19 = (unsigned __int64)v79;
                  v79 += 16;
                }
                while ( v80 < v9 );
                v11 = (unsigned __int64)v9;
              }
            }
          }
          else
          {
            if ( (unsigned int)v38 > 7 )
            {
              *(_QWORD *)v19 = *(_QWORD *)v39;
              v82 = (unsigned __int64)(v39 + 4);
            }
            else
            {
              *(_BYTE *)v19 = *(_BYTE *)v39;
              *(_BYTE *)(v19 + 1) = *((_BYTE *)v39 + 1);
              *(_BYTE *)(v19 + 2) = *((_BYTE *)v39 + 2);
              *(_BYTE *)(v19 + 3) = *((_BYTE *)v39 + 3);
              v81 = (_DWORD *)((char *)v39 + inc32table[v38]);
              *(_DWORD *)(v19 + 4) = *v81;
              v82 = (unsigned __int64)v81 - dec64table[v38];
            }
            v83 = v19 + 8;
            v84 = (char *)(v19 + 16);
            v85 = (char *)(v19 + 16);
            if ( (unsigned __int64)v9 > v19 + 16 )
              v85 = v9;
            v86 = ((unsigned __int64)&v85[-v19 - 9] >> 3) + 1;
            if ( v86 < 4 )
            {
              v87 = (unsigned __int64)v9;
              goto LABEL_126;
            }
            v87 = (unsigned __int64)v9;
            if ( v9 > v84 )
              v84 = v9;
            v88 = (unsigned __int64)&v84[-v19 - 9] & 0xFFFFFFFFFFFFFFF8LL;
            if ( v83 < v82 + v88 + 8 && v82 < v19 + v88 + 16 )
              goto LABEL_126;
            v89 = v86 & 0x3FFFFFFFFFFFFFFCLL;
            if ( (v86 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
            {
              v91 = 0;
            }
            else
            {
              v90 = (((unsigned __int8)(((v86 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v86 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v91 = 0;
              do
              {
                v92 = *(_OWORD *)(v82 + 8 * v91 + 16);
                *(_OWORD *)(v19 + 8 * v91 + 8) = *(_OWORD *)(v82 + 8 * v91);
                *(_OWORD *)(v19 + 8 * v91 + 24) = v92;
                v93 = *(_OWORD *)(v82 + 8 * v91 + 48);
                *(_OWORD *)(v19 + 8 * v91 + 40) = *(_OWORD *)(v82 + 8 * v91 + 32);
                *(_OWORD *)(v19 + 8 * v91 + 56) = v93;
                v91 += 8;
                v90 += 2LL;
              }
              while ( v90 );
            }
            if ( (((unsigned __int8)(((v86 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v94 = *(_OWORD *)(v82 + 8 * v91 + 16);
              *(_OWORD *)(v83 + 8 * v91) = *(_OWORD *)(v82 + 8 * v91);
              *(_OWORD *)(v83 + 8 * v91 + 16) = v94;
            }
            v82 += 8 * v89;
            v83 += 8 * v89;
            v11 = (unsigned __int64)v9;
            v5 = v206;
            v6 = dest;
            if ( v86 != v89 )
            {
LABEL_126:
              v95 = v83 + 8;
              if ( v87 > v83 + 8 )
                v95 = v87;
              v96 = v95 - v83 - 1;
              if ( (((unsigned __int8)((unsigned int)v96 >> 3) + 1) & 7) != 0 )
              {
                v97 = 0;
                v98 = 0;
                do
                {
                  *(_QWORD *)(v83 + 8 * v97) = *(_QWORD *)(v82 + 8 * v97);
                  v98 -= 8;
                  ++v97;
                }
                while ( (((unsigned __int8)((unsigned int)v96 >> 3) + 1) & 7) != v97 );
                v82 -= v98;
                v83 -= v98;
              }
              v11 = v87;
              if ( v96 >= 0x38 )
              {
                v99 = 0;
                do
                {
                  *(_QWORD *)(v83 + v99) = *(_QWORD *)(v82 + v99);
                  *(_QWORD *)(v83 + v99 + 8) = *(_QWORD *)(v82 + v99 + 8);
                  *(_QWORD *)(v83 + v99 + 16) = *(_QWORD *)(v82 + v99 + 16);
                  *(_QWORD *)(v83 + v99 + 24) = *(_QWORD *)(v82 + v99 + 24);
                  *(_QWORD *)(v83 + v99 + 32) = *(_QWORD *)(v82 + v99 + 32);
                  *(_QWORD *)(v83 + v99 + 40) = *(_QWORD *)(v82 + v99 + 40);
                  *(_QWORD *)(v83 + v99 + 48) = *(_QWORD *)(v82 + v99 + 48);
                  *(_QWORD *)(v83 + v99 + 56) = *(_QWORD *)(v82 + v99 + 56);
                  v100 = v83 + v99 + 64;
                  v99 += 64;
                }
                while ( v100 < v87 );
                v11 = v87;
              }
            }
          }
        }
        else
        {
          v53 = (char *)(v19 + 32);
          if ( (unsigned __int64)v9 > v19 + 32 )
            v53 = v9;
          v54 = (unsigned __int64)&v53[-v19 - 1];
          if ( (((unsigned __int8)((unsigned int)v54 >> 5) + 1) & 7) != 0 )
          {
            v55 = -(__int64)(((unsigned __int8)((unsigned int)v54 >> 5) + 1) & 7);
            do
            {
              *(_OWORD *)v19 = *(_OWORD *)(v19 + v45);
              *(_OWORD *)(v19 + 16) = *(_OWORD *)(v19 + v45 + 16);
              v19 += 32LL;
              ++v55;
            }
            while ( v55 );
            v39 = (unsigned __int16 *)(v19 + v45);
          }
          v11 = (unsigned __int64)v9;
          if ( v54 >= 0xE0 )
          {
            v56 = 0;
            do
            {
              *(_OWORD *)(v19 + v56 * 2) = *(_OWORD *)&v39[v56];
              *(_OWORD *)(v19 + v56 * 2 + 16) = *(_OWORD *)&v39[v56 + 8];
              *(_OWORD *)(v19 + v56 * 2 + 32) = *(_OWORD *)&v39[v56 + 16];
              *(_OWORD *)(v19 + v56 * 2 + 48) = *(_OWORD *)&v39[v56 + 24];
              *(_OWORD *)(v19 + v56 * 2 + 64) = *(_OWORD *)&v39[v56 + 32];
              *(_OWORD *)(v19 + v56 * 2 + 80) = *(_OWORD *)&v39[v56 + 40];
              *(_OWORD *)(v19 + v56 * 2 + 96) = *(_OWORD *)&v39[v56 + 48];
              *(_OWORD *)(v19 + v56 * 2 + 112) = *(_OWORD *)&v39[v56 + 56];
              *(_OWORD *)(v19 + v56 * 2 + 128) = *(_OWORD *)&v39[v56 + 64];
              *(_OWORD *)(v19 + v56 * 2 + 144) = *(_OWORD *)&v39[v56 + 72];
              *(_OWORD *)(v19 + v56 * 2 + 160) = *(_OWORD *)&v39[v56 + 80];
              *(_OWORD *)(v19 + v56 * 2 + 176) = *(_OWORD *)&v39[v56 + 88];
              *(_OWORD *)(v19 + v56 * 2 + 192) = *(_OWORD *)&v39[v56 + 96];
              *(_OWORD *)(v19 + v56 * 2 + 208) = *(_OWORD *)&v39[v56 + 104];
              *(_OWORD *)(v19 + v56 * 2 + 224) = *(_OWORD *)&v39[v56 + 112];
              *(_OWORD *)(v19 + v56 * 2 + 240) = *(_OWORD *)&v39[v56 + 120];
              v57 = v19 + v56 * 2 + 256;
              v56 += 128;
            }
            while ( v57 < (unsigned __int64)v9 );
            v11 = (unsigned __int64)v9;
          }
        }
      }
      else
      {
        if ( v9 > v218 )
        {
          LODWORD(v8) = (_DWORD)v10;
          return v211 - (_DWORD)v8 - 1;
        }
        v208 = v9;
        v46 = v6 - (char *)v39;
        v47 = v44 - (v6 - (char *)v39);
        if ( v44 <= v6 - (char *)v39 )
        {
          memmove((void *)v19, &v5[-v46], v44);
          v5 = v206;
          v11 = (unsigned __int64)v208;
          v6 = dest;
        }
        else
        {
          memcpy((void *)v19, &v5[-v46], v6 - (char *)v39);
          v11 = v19 + v46;
          v6 = dest;
          if ( v47 <= v19 + v46 - (unsigned __int64)dest )
          {
            memcpy((void *)v11, dest, v47);
            v6 = dest;
            v11 = (unsigned __int64)v208;
            v5 = v206;
          }
          else
          {
            v5 = v206;
            v48 = (unsigned __int64)v208;
            if ( (__int64)v44 > v46 )
            {
              v49 = &v217[v19] - (char *)v39;
              v50 = v49;
              if ( (unsigned __int64)v208 > v49 )
                v50 = (unsigned __int64)v208;
              v51 = v45 + v50 - (_QWORD)dest;
              if ( v51 >= 0x20 )
              {
                if ( (unsigned __int64)v208 > v49 )
                  v49 = (unsigned __int64)v208;
                if ( v11 < v49 + v45 && v49 > (unsigned __int64)dest )
                {
                  v52 = dest;
                  goto LABEL_88;
                }
                v58 = v51 & 0xFFFFFFFFFFFFFFE0LL;
                v59 = ((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v51 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v61 = &v215[v19] - (char *)v39;
                  v62 = v59 - ((((v51 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v60 = 0;
                  do
                  {
                    v63 = *(_OWORD *)&dest[v60 + 16];
                    *(_OWORD *)(v61 + v60 - 112) = *(_OWORD *)&dest[v60];
                    *(_OWORD *)(v61 + v60 - 96) = v63;
                    v64 = *(_OWORD *)&dest[v60 + 48];
                    *(_OWORD *)(v61 + v60 - 80) = *(_OWORD *)&dest[v60 + 32];
                    *(_OWORD *)(v61 + v60 - 64) = v64;
                    v65 = *(_OWORD *)&dest[v60 + 80];
                    *(_OWORD *)(v61 + v60 - 48) = *(_OWORD *)&dest[v60 + 64];
                    *(_OWORD *)(v61 + v60 - 32) = v65;
                    v66 = *(_OWORD *)&dest[v60 + 112];
                    *(_OWORD *)(v61 + v60 - 16) = *(_OWORD *)&dest[v60 + 96];
                    *(_OWORD *)(v61 + v60) = v66;
                    v60 += 128;
                    v62 += 4;
                  }
                  while ( v62 );
                  if ( (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                    goto LABEL_87;
LABEL_85:
                  v67 = &v216[v60];
                  v68 = &v216[v19 + v60 - (_QWORD)v39];
                  v69 = 32 * v59;
                  v70 = 0;
                  do
                  {
                    v71 = *(_OWORD *)&v67[v70];
                    *(_OWORD *)&v68[v70 - 16] = *(_OWORD *)&v67[v70 - 16];
                    *(_OWORD *)&v68[v70] = v71;
                    v70 += 32;
                  }
                  while ( v69 != v70 );
                  goto LABEL_87;
                }
                v60 = 0;
                if ( (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
                  goto LABEL_85;
LABEL_87:
                v11 += v58;
                v52 = &dest[v58];
                v48 = (unsigned __int64)v208;
                if ( v58 != v51 )
                  goto LABEL_88;
              }
              else
              {
                v52 = dest;
                do
                {
LABEL_88:
                  v72 = *v52++;
                  *(_BYTE *)v11++ = v72;
                }
                while ( v11 < v48 );
              }
            }
          }
        }
      }
    }
  }
  v14 = *v10;
  v15 = 0;
  do
  {
    v16 = v8;
    v17 = *(unsigned __int8 *)v8++;
    v15 += v17;
  }
  while ( v17 == 255 );
  v18 = v13 + v15;
  v19 = v11 + v18;
  if ( v11 + v18 <= (unsigned __int64)v214 )
  {
    v20 = v11 + 8;
    v21 = v11 + 8;
    if ( v19 > v11 + 8 )
      v21 = v11 + v18;
    v22 = ((v21 - v11 - 1) >> 3) + 1;
    if ( v22 < 4 )
      goto LABEL_19;
    if ( v19 > v20 )
      v20 = v11 + v18;
    v23 = (v20 - v11 - 1) & 0xFFFFFFFFFFFFFFF8LL;
    if ( v11 < (unsigned __int64)&v16[v23 + 9] && (unsigned __int64)v8 < v11 + v23 + 8 )
    {
LABEL_19:
      v24 = v8;
      goto LABEL_20;
    }
    v32 = v22 & 0x3FFFFFFFFFFFFFFCLL;
    if ( (v22 & 0x3FFFFFFFFFFFFFFCLL) == 4 )
    {
      v34 = 0;
      if ( (((unsigned __int8)(((v22 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_38;
    }
    else
    {
      v33 = (((unsigned __int8)(((v22 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v22 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v34 = 0;
      do
      {
        v35 = *(_OWORD *)&v8[8 * v34 + 16];
        *(_OWORD *)(v11 + 8 * v34) = *(_OWORD *)&v8[8 * v34];
        *(_OWORD *)(v11 + 8 * v34 + 16) = v35;
        v36 = *(_OWORD *)&v8[8 * v34 + 48];
        *(_OWORD *)(v11 + 8 * v34 + 32) = *(_OWORD *)&v8[8 * v34 + 32];
        *(_OWORD *)(v11 + 8 * v34 + 48) = v36;
        v34 += 8;
        v33 += 2LL;
      }
      while ( v33 );
      if ( (((unsigned __int8)(((v22 & 0x3FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_38;
    }
    v37 = *(_OWORD *)&v8[8 * v34 + 16];
    *(_OWORD *)(v11 + 8 * v34) = *(_OWORD *)&v8[8 * v34];
    *(_OWORD *)(v11 + 8 * v34 + 16) = v37;
LABEL_38:
    if ( v22 == v32 )
    {
LABEL_39:
      v31 = &v8[v18];
      v12 = v14;
      goto LABEL_40;
    }
    v24 = &v8[8 * v32];
    v11 += 8 * v32;
LABEL_20:
    v25 = v11 + 8;
    if ( v19 > v11 + 8 )
      v25 = v19;
    v26 = v25 - v11 - 1;
    if ( (((unsigned __int8)((unsigned int)v26 >> 3) + 1) & 7) != 0 )
    {
      v27 = 0;
      v28 = 0;
      do
      {
        *(_QWORD *)(v11 + 8 * v27) = *(_QWORD *)&v24[8 * v27];
        v28 -= 8;
        ++v27;
      }
      while ( (((unsigned __int8)((unsigned int)v26 >> 3) + 1) & 7) != v27 );
      v24 -= v28;
      v11 -= v28;
    }
    if ( v26 >= 0x38 )
    {
      v29 = 0;
      do
      {
        *(_QWORD *)(v11 + v29) = *(_QWORD *)&v24[v29];
        *(_QWORD *)(v11 + v29 + 8) = *(_QWORD *)&v24[v29 + 8];
        *(_QWORD *)(v11 + v29 + 16) = *(_QWORD *)&v24[v29 + 16];
        *(_QWORD *)(v11 + v29 + 24) = *(_QWORD *)&v24[v29 + 24];
        *(_QWORD *)(v11 + v29 + 32) = *(_QWORD *)&v24[v29 + 32];
        *(_QWORD *)(v11 + v29 + 40) = *(_QWORD *)&v24[v29 + 40];
        *(_QWORD *)(v11 + v29 + 48) = *(_QWORD *)&v24[v29 + 48];
        *(_QWORD *)(v11 + v29 + 56) = *(_QWORD *)&v24[v29 + 56];
        v30 = v11 + v29 + 64;
        v29 += 64;
      }
      while ( v30 < v19 );
    }
    goto LABEL_39;
  }
  v7 = v210;
LABEL_138:
  if ( (char *)v19 != v7 )
    return v211 - (_DWORD)v8 - 1;
  memmove((void *)v11, v8, v18);
  return v18 + (_DWORD)v8 - v211;
}


// Address: 0x22949c0 | Name: LZ4_decompress_safe_usingDict
int __fastcall LZ4_decompress_safe_usingDict(
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize,
        const char *dictStart,
        int dictSize)
{
  if ( !dictSize )
    return LZ4_decompress_safe(source, dest, compressedSize, maxOutputSize);
  if ( &dictStart[dictSize] != dest )
    return LZ4_decompress_safe_forceExtDict(source, dest, compressedSize, maxOutputSize, dictStart, dictSize);
  if ( dictSize < 0xFFFF )
    return LZ4_decompress_safe_withSmallPrefix(source, dest, compressedSize, maxOutputSize, dictSize);
  return LZ4_decompress_safe_withPrefix64k(source, dest, compressedSize, maxOutputSize);
}


// Address: 0x2294a00 | Name: LZ4_decompress_fast_usingDict
int __fastcall LZ4_decompress_fast_usingDict(
        const char *source,
        char *dest,
        int originalSize,
        const char *dictStart,
        int dictSize)
{
  if ( !dictSize || &dictStart[dictSize] == dest )
    return LZ4_decompress_fast(source, dest, originalSize);
  else
    return LZ4_decompress_fast_extDict(source, dest, originalSize, dictStart, dictSize);
}


// Address: 0x2294a20 | Name: LZ4_compress_limitedOutput
int __fastcall LZ4_compress_limitedOutput(const char *source, char *dest, int inputSize, int maxOutputSize)
{
  _BYTE state[16416]; // [rsp+8h] [rbp-4020h] BYREF

  return LZ4_compress_fast_extState(state, source, dest, inputSize, maxOutputSize, 1);
}


// Address: 0x2294a50 | Name: LZ4_compress
int __fastcall LZ4_compress(const char *src, char *dest, int srcSize)
{
  int v3; // r8d
  _BYTE state[16416]; // [rsp+0h] [rbp-4020h] BYREF

  v3 = 0;
  if ( (unsigned int)srcSize <= 0x7E000000 )
    v3 = srcSize + srcSize / 0xFFu + 16;
  return LZ4_compress_fast_extState(state, src, dest, srcSize, v3, 1);
}


// Address: 0x2294aa0 | Name: LZ4_compress_limitedOutput_withState
int __fastcall LZ4_compress_limitedOutput_withState(void *state, const char *src, char *dst, int srcSize, int dstSize)
{
  return LZ4_compress_fast_extState(state, src, dst, srcSize, dstSize, 1);
}


// Address: 0x2294ab0 | Name: LZ4_compress_withState
int __fastcall LZ4_compress_withState(void *state, const char *src, char *dst, int srcSize)
{
  int v4; // r8d

  v4 = 0;
  if ( (unsigned int)srcSize <= 0x7E000000 )
    v4 = srcSize + srcSize / 0xFFu + 16;
  return LZ4_compress_fast_extState(state, src, dst, srcSize, v4, 1);
}


// Address: 0x2294ae0 | Name: LZ4_compress_limitedOutput_continue
int __fastcall LZ4_compress_limitedOutput_continue(
        LZ4_stream_t *LZ4_stream,
        const char *src,
        char *dst,
        int srcSize,
        int dstCapacity)
{
  return LZ4_compress_fast_continue(LZ4_stream, src, dst, srcSize, dstCapacity, 1);
}


// Address: 0x2294af0 | Name: LZ4_compress_continue
int __fastcall LZ4_compress_continue(LZ4_stream_t *LZ4_stream, const char *source, char *dest, int inputSize)
{
  int v4; // r8d

  v4 = 0;
  if ( (unsigned int)inputSize <= 0x7E000000 )
    v4 = inputSize + inputSize / 0xFFu + 16;
  return LZ4_compress_fast_continue(LZ4_stream, source, dest, inputSize, v4, 1);
}


// Address: 0x2294b20 | Name: LZ4_uncompress
// Alternative name is 'j_LZ4_decompress_fast_0'
// attributes: thunk
int __fastcall LZ4_uncompress(const char *source, char *dest, int outputSize)
{
  return LZ4_decompress_fast(source, dest, outputSize);
}


// Address: 0x2294b30 | Name: LZ4_uncompress_unknownOutputSize
// Alternative name is 'j_LZ4_decompress_safe'
// attributes: thunk
int __fastcall LZ4_uncompress_unknownOutputSize(const char *source, char *dest, int isize, int maxOutputSize)
{
  return LZ4_decompress_safe(source, dest, isize, maxOutputSize);
}


// Address: 0x2294b40 | Name: LZ4_sizeofStreamState
int __cdecl LZ4_sizeofStreamState()
{
  return 16416;
}


// Address: 0x2294b50 | Name: LZ4_resetStreamState
int __fastcall LZ4_resetStreamState(void *state, char *inputBuffer)
{
  memset(state, 0, 0x4020u);
  return 0;
}


// Address: 0x2294b70 | Name: LZ4_create
void *__fastcall LZ4_create(char *inputBuffer)
{
  void *v1; // rax
  void *v2; // rbx

  v1 = malloc(0x4020u);
  v2 = v1;
  if ( v1 && ((unsigned __int8)v1 & 7) == 0 )
    memset(v1, 0, 0x4020u);
  return v2;
}


// Address: 0x2294ba0 | Name: LZ4_slideInputBuffer
char *__fastcall LZ4_slideInputBuffer(void *state)
{
  return (char *)*((_QWORD *)state + 2049);
}


