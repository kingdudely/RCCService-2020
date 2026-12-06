// Address: 0x20244d0 | Name: _ZN7etc2decL20decompressBlockETC2cEjjPhiiiii
void __fastcall etc2dec::decompressBlockETC2c(
        uint32_t block_part1,
        uint32_t block_part2,
        uint8_t *img,
        int width,
        int height,
        int startx,
        int starty,
        int channels)
{
  uint32_t v8; // eax
  uint32_t v9; // ebp
  uint32_t v10; // ecx
  uint32_t v11; // r10d
  uint32_t v12; // r9d
  char v13; // r8
  uint32_t v14; // r12d
  char v15; // r11
  uint32_t v16; // edi
  char v17; // r14
  unsigned __int8 v18; // r9
  unsigned __int8 v19; // r12
  char v20; // di
  int v21; // ebx
  int v22; // r15d
  int v23; // ebp
  __int64 v24; // rax
  char v25; // r13
  char v26; // r8
  char v27; // r14
  char v28; // cl
  char v29; // r10
  int v30; // edi
  char v31; // r13
  char v32; // r8
  unsigned int v33; // r11d
  unsigned int v34; // r15d
  unsigned int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  uint32_t v40; // r12d
  uint32_t v41; // ebp
  uint32_t v42; // edi
  uint32_t v43; // r9d
  int v44; // r14d
  uint32_t v45; // r13d
  int v46; // r8d
  int v47; // r15d
  int v48; // edi
  int v49; // r11d
  __int64 v50; // rax
  uint32_t v51; // r12d
  int v52; // r13d
  int v53; // ebx
  uint32_t v54; // ebp
  int v55; // ecx
  int v56; // ebp
  int v57; // edi
  char v58; // cl
  int v59; // r9d
  int v60; // ecx
  char v61; // bl
  int v62; // ebx
  char v63; // bp
  int v64; // edi
  int v65; // ecx
  int v66; // ebx
  unsigned int v67; // r8d
  unsigned int v68; // r10d
  unsigned int v69; // r14d
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  uint32_t v74; // r11d
  uint32_t v75; // r14d
  uint32_t v76; // eax
  unsigned int v77; // r8d
  uint32_t v78; // r13d
  int v79; // r13d
  uint32_t v80; // r12d
  uint32_t v81; // r15d
  int v82; // ecx
  uint32_t v83; // edi
  int v84; // r8d
  uint32_t v85; // r10d
  uint32_t v86; // ecx
  uint32_t v87; // eax
  uint32_t v88; // ebp
  int v89; // r8d
  __int64 v90; // r9
  int v91; // r10d
  int v92; // r11d
  int v93; // r14d
  unsigned int v94; // r15d
  int v95; // r13d
  uint8_t v96; // r12
  unsigned int v97; // ebx
  int v98; // esi
  uint8_t v99; // di
  uint8_t v100; // di
  uint8_t v101; // di
  uint8_t v102; // di
  uint8_t v103; // di
  uint8_t v104; // di
  uint8_t v105; // di
  uint8_t v106; // di
  uint8_t v107; // di
  char v108; // [rsp+0h] [rbp-94h]
  char v109; // [rsp+1h] [rbp-93h]
  char v110; // [rsp+2h] [rbp-92h]
  char v111; // [rsp+3h] [rbp-91h]
  char v112; // [rsp+4h] [rbp-90h]
  char v113; // [rsp+5h] [rbp-8Fh]
  char v114; // [rsp+6h] [rbp-8Eh]
  char v115; // [rsp+7h] [rbp-8Dh]
  char v116; // [rsp+8h] [rbp-8Ch]
  char v117; // [rsp+9h] [rbp-8Bh]
  char v118; // [rsp+Ah] [rbp-8Ah]
  char v119; // [rsp+Bh] [rbp-89h]
  __int64 v120; // [rsp+Ch] [rbp-88h]
  uint32_t v121; // [rsp+18h] [rbp-7Ch]
  __int64 v122; // [rsp+1Ch] [rbp-78h]
  __int64 v123; // [rsp+24h] [rbp-70h]
  uint32_t v124; // [rsp+30h] [rbp-64h]
  __int64 v125; // [rsp+34h] [rbp-60h]
  __int64 v126; // [rsp+3Ch] [rbp-58h]
  __int64 v127; // [rsp+44h] [rbp-50h]
  __int64 v128; // [rsp+4Ch] [rbp-48h]
  __int64 v129; // [rsp+54h] [rbp-40h]
  __int64 v130; // [rsp+5Ch] [rbp-38h]

  if ( (block_part1 & 2) == 0 )
    goto LABEL_2;
  if ( (block_part1 >> 27) + ((int)(32 * block_part1) >> 29) < 0x20 )
  {
    if ( ((block_part1 >> 19) & 0x1F) + ((int)(block_part1 << 13) >> 29) < 0x20 )
    {
      width = (unsigned __int16)block_part1 >> 11;
      if ( (unsigned int)(width + ((int)(block_part1 << 21) >> 29)) < 0x20 )
      {
LABEL_2:
        etc2dec::decompressBlockDiffFlipC(block_part1, block_part2, img, width, height, startx, starty, channels);
        return;
      }
      v74 = (2 * block_part1) & 0x2000000;
      v75 = v74 | (block_part1 >> 25 << 26) | (4 * block_part1) & 0x1F80000;
      v76 = (4 * block_part1) & 0x40000 | (32 * block_part1) & 0x30000;
      v77 = (v76 + v75) | ((_WORD)block_part1 << 6) & 0xFF00;
      v78 = v77 | ((block_part1 & 1) << 7);
      v123 = ((block_part1 >> 29) & 3) + 4 * ((block_part1 >> 25) & 0x3F);
      v77 >>= 11;
      v79 = v77 & 3 | (v78 >> 5) & 0xFC;
      v80 = (block_part2 >> 17) & 3 | (block_part2 >> 11) & 0xFC;
      v81 = ((block_part1 >> 29) & 3) + 4 * ((block_part1 >> 25) & 0x3F);
      v120 = 4 * v81;
      v82 = (v74 >> 25) | (unsigned __int8)(v75 >> 18);
      v83 = (block_part2 >> 12) & 1 | (block_part2 >> 5) & 0xFE;
      v122 = (unsigned int)(4 * v82);
      v84 = (v76 >> 17) | v77 & 0xFC;
      v85 = ((block_part2 >> 4) & 3) + 4 * (block_part2 & 0x3F);
      v130 = 2 * v84 + 2 * v85;
      v129 = v82 + 3 * v83;
      v121 = (block_part2 >> 31) + 2 * (block_part2 >> 25) - v82;
      v128 = 2 * v82 + 2 * v83;
      v127 = v83 + 3 * v82;
      v126 = v81 + 3 * v80;
      v124 = v79 - v81;
      v125 = 2 * v81 + 2 * v80;
      v86 = v80 + 3 * v81;
      v87 = v85 + 3 * v84;
      v88 = v84 + 3 * v85;
      LODWORD(v123) = ((block_part2 >> 17) & 0xFC | (block_part2 >> 23) & 3) - v84;
      v89 = 4 * v84;
      v90 = -16;
      v91 = 0;
      v92 = 0;
      v93 = 0;
      do
      {
        LOBYTE(v94) = -1;
        LOBYTE(v83) = -1;
        if ( (int)v120 + v91 <= 1021 )
          v83 = (unsigned int)(v120 + v91 + 2) >> 2;
        v95 = v122 + v92;
        v96 = 0;
        v97 = 0;
        if ( (int)v120 + v91 >= -2 )
          v97 = v83;
        img[v90 + 16] = v97;
        LOBYTE(v97) = -1;
        if ( v95 <= 1021 )
          v97 = (unsigned int)(v122 + v92 + 2) >> 2;
        v98 = v89 + v93;
        v99 = 0;
        if ( v95 >= -2 )
          v99 = v97;
        img[v90 + 17] = v99;
        LOBYTE(v97) = -1;
        if ( v98 <= 1021 )
          v97 = (unsigned int)(v89 + v93 + 2) >> 2;
        v100 = 0;
        if ( v98 >= -2 )
          v100 = v97;
        img[v90 + 18] = v100;
        LOBYTE(v97) = -1;
        if ( (int)(v86 + v91) <= 1021 )
          v97 = (v86 + v91 + 2) >> 2;
        v101 = 0;
        if ( (int)(v86 + v91) >= -2 )
          v101 = v97;
        img[v90 + 32] = v101;
        LOBYTE(v97) = -1;
        if ( (int)v127 + v92 <= 1021 )
          v97 = (unsigned int)(v127 + v92 + 2) >> 2;
        v102 = 0;
        if ( (int)v127 + v92 >= -2 )
          v102 = v97;
        img[v90 + 33] = v102;
        LOBYTE(v97) = -1;
        if ( (int)(v87 + v93) <= 1021 )
          v97 = (v87 + v93 + 2) >> 2;
        v103 = 0;
        if ( (int)(v87 + v93) >= -2 )
          v103 = v97;
        img[v90 + 34] = v103;
        LOBYTE(v97) = -1;
        if ( (int)v125 + v91 <= 1021 )
          v97 = (unsigned int)(v125 + v91 + 2) >> 2;
        v104 = 0;
        if ( (int)v125 + v91 >= -2 )
          v104 = v97;
        img[v90 + 48] = v104;
        LOBYTE(v97) = -1;
        if ( (int)v128 + v92 <= 1021 )
          v97 = (unsigned int)(v128 + v92 + 2) >> 2;
        v105 = 0;
        if ( (int)v128 + v92 >= -2 )
          v105 = v97;
        img[v90 + 49] = v105;
        LOBYTE(v97) = -1;
        if ( (int)v130 + v93 <= 1021 )
          v97 = (unsigned int)(v130 + v93 + 2) >> 2;
        v106 = 0;
        if ( (int)v130 + v93 >= -2 )
          v106 = v97;
        img[v90 + 50] = v106;
        LOBYTE(v97) = -1;
        if ( (int)v126 + v91 <= 1021 )
          v97 = (unsigned int)(v126 + v91 + 2) >> 2;
        v107 = 0;
        if ( (int)v126 + v91 >= -2 )
          v107 = v97;
        img[v90 + 64] = v107;
        LOBYTE(v97) = -1;
        if ( (int)v129 + v92 <= 1021 )
          v97 = (unsigned int)(v129 + v92 + 2) >> 2;
        v83 = 0;
        if ( (int)v129 + v92 >= -2 )
          v83 = v97;
        img[v90 + 65] = v83;
        if ( (int)(v93 + v88) <= 1021 )
          v94 = (v93 + v88 + 2) >> 2;
        if ( (int)(v93 + v88) >= -2 )
          v96 = v94;
        img[v90 + 66] = v96;
        v93 += v123;
        v92 += v121;
        v91 += v124;
        v90 += 4;
      }
      while ( v90 );
    }
    else
    {
      v40 = (block_part1 >> 5) & 0x3F80000;
      v41 = v40 | block_part1 & 1 | (block_part1 >> 2) & 0x60000;
      v42 = v41 | (block_part1 >> 1) & 0x1FFFE;
      v43 = v42 >> 14;
      v44 = (v42 >> 6) & 0xF;
      v45 = v42 >> 2;
      v46 = (v42 >> 10) & 0xF | (16 * ((v42 >> 10) & 0xF));
      v47 = byte_490820[(2 * (_BYTE)v42) & 6 | (unsigned __int64)(v42 >> 14 >= ((v42 >> 2) & 0xFFF))];
      v48 = v46 - v47;
      v49 = 255;
      if ( v46 - v47 >= 256 )
        v48 = 255;
      v50 = 0;
      if ( v48 <= 0 )
        LOBYTE(v48) = 0;
      v51 = v40 >> 22;
      v52 = v45 & 0xF;
      v117 = v48;
      v53 = (v44 | (16 * v44)) - v47;
      if ( v53 >= 256 )
        v53 = 255;
      if ( v53 <= 0 )
        LOBYTE(v53) = 0;
      v54 = v41 >> 18;
      v118 = v53;
      v55 = (v52 | (16 * v52)) - v47;
      if ( v55 >= 256 )
        v55 = 255;
      if ( v55 <= 0 )
        LOBYTE(v55) = 0;
      v56 = v54 & 0xF;
      v119 = v55;
      v57 = v51 | (16 * v51);
      v58 = v57 + v47;
      if ( (unsigned int)(v57 + v47) >= 0xFF )
        v58 = -1;
      v59 = v43 & 0xF;
      v108 = v58;
      v60 = v56 | (16 * v56);
      v61 = v60 + v47;
      if ( (unsigned int)(v60 + v47) >= 0xFF )
        v61 = -1;
      v109 = v61;
      v62 = v59 | (16 * v59);
      v63 = v62 + v47;
      if ( (unsigned int)(v62 + v47) >= 0xFF )
        v63 = -1;
      v110 = v63;
      v64 = v57 - v47;
      if ( v64 >= 256 )
        v64 = 255;
      if ( v64 <= 0 )
        LOBYTE(v64) = 0;
      v111 = v64;
      v65 = v60 - v47;
      if ( v65 >= 256 )
        v65 = 255;
      if ( v65 <= 0 )
        LOBYTE(v65) = 0;
      v112 = v65;
      v66 = v62 - v47;
      if ( v66 < 256 )
        v49 = v66;
      if ( v49 <= 0 )
        LOBYTE(v49) = 0;
      v113 = v49;
      v67 = v47 + v46;
      if ( v67 >= 0xFF )
        LOBYTE(v67) = -1;
      v114 = v67;
      v68 = v47 + (v44 | (16 * v44));
      if ( v68 >= 0xFF )
        LOBYTE(v68) = -1;
      v115 = v68;
      v69 = v47 + (v52 | (16 * v52));
      if ( v69 >= 0xFF )
        LOBYTE(v69) = -1;
      v116 = v69;
      do
      {
        v70 = 3LL * (((block_part2 >> v50) & 1) + 2 * ((block_part2 >> (v50 + 16)) & 1));
        img[v50] = *(&v108 + v70);
        img[v50 + 1] = *(&v109 + v70);
        img[v50 + 2] = *(&v110 + v70);
        v71 = 3LL * (((block_part2 >> (v50 + 1)) & 1) + 2 * ((block_part2 >> (v50 + 17)) & 1));
        img[v50 + 16] = *(&v108 + v71);
        img[v50 + 17] = *(&v109 + v71);
        img[v50 + 18] = *(&v110 + v71);
        v72 = 3LL * (((block_part2 >> (v50 + 2)) & 1) + 2 * ((block_part2 >> (v50 + 18)) & 1));
        img[v50 + 32] = *(&v108 + v72);
        img[v50 + 33] = *(&v109 + v72);
        img[v50 + 34] = *(&v110 + v72);
        v73 = 3LL * (((block_part2 >> (v50 + 3)) & 1) + 2 * ((block_part2 >> (v50 + 19)) & 1));
        img[v50 + 48] = *(&v108 + v73);
        img[v50 + 49] = *(&v109 + v73);
        img[v50 + 50] = *(&v110 + v73);
        v50 += 4;
      }
      while ( v50 != 16 );
    }
  }
  else
  {
    v8 = (block_part1 >> 1) & 0x1FFFFFE | block_part1 & 1;
    v9 = (v8 | (block_part1 >> 2) & 0x6000000) >> 23;
    v10 = (v8 | (block_part1 >> 2) & 0x6000000) >> 19;
    v11 = HIWORD(block_part1);
    v12 = block_part1 >> 12;
    v13 = (block_part1 >> 12) & 0xF;
    v14 = block_part1 >> 8;
    v15 = BYTE1(block_part1) & 0xF;
    v16 = block_part1 >> 4;
    LOBYTE(v120) = v16 & 0xF;
    LODWORD(v122) = v9;
    v17 = 16 * v9;
    v18 = v13 | (16 * v12);
    v19 = v15 | (16 * v14);
    v20 = 16 * v16;
    v21 = byte_490820[v8 & 7];
    v22 = v18 - v21;
    v23 = 255;
    if ( v22 >= 256 )
      v22 = 255;
    v24 = 0;
    if ( v22 <= 0 )
      LOBYTE(v22) = 0;
    v25 = v10 & 0xF;
    v26 = v11 & 0xF;
    v27 = v122 + v17;
    v28 = 16 * v10;
    v29 = 16 * v11;
    LOBYTE(v120) = v20 | v120;
    v117 = v22;
    v30 = v19 - v21;
    if ( v30 >= 256 )
      v30 = 255;
    if ( v30 <= 0 )
      LOBYTE(v30) = 0;
    v31 = v28 | v25;
    v32 = v29 | v26;
    v118 = v30;
    if ( (unsigned __int8)v120 - v21 < 256 )
      v23 = (unsigned __int8)v120 - v21;
    if ( v23 <= 0 )
      LOBYTE(v23) = 0;
    v119 = v23;
    v108 = v27;
    v109 = v31;
    v110 = v32;
    v33 = v21 + v18;
    if ( v33 >= 0xFF )
      LOBYTE(v33) = -1;
    v111 = v33;
    v34 = v21 + v19;
    if ( v34 >= 0xFF )
      LOBYTE(v34) = -1;
    v112 = v34;
    v35 = (unsigned __int8)v120 + v21;
    if ( v35 >= 0xFF )
      LOBYTE(v35) = -1;
    v113 = v35;
    v114 = v18;
    v115 = v19;
    v116 = v120;
    do
    {
      v36 = 3LL * (((block_part2 >> v24) & 1) + 2 * ((block_part2 >> (v24 + 16)) & 1));
      img[v24] = *(&v108 + v36);
      img[v24 + 1] = *(&v109 + v36);
      img[v24 + 2] = *(&v110 + v36);
      v37 = 3LL * (((block_part2 >> (v24 + 1)) & 1) + 2 * ((block_part2 >> (v24 + 17)) & 1));
      img[v24 + 16] = *(&v108 + v37);
      img[v24 + 17] = *(&v109 + v37);
      img[v24 + 18] = *(&v110 + v37);
      v38 = 3LL * (((block_part2 >> (v24 + 2)) & 1) + 2 * ((block_part2 >> (v24 + 18)) & 1));
      img[v24 + 32] = *(&v108 + v38);
      img[v24 + 33] = *(&v109 + v38);
      img[v24 + 34] = *(&v110 + v38);
      v39 = 3LL * (((block_part2 >> (v24 + 3)) & 1) + 2 * ((block_part2 >> (v24 + 19)) & 1));
      img[v24 + 48] = *(&v108 + v39);
      img[v24 + 49] = *(&v109 + v39);
      img[v24 + 50] = *(&v110 + v39);
      v24 += 4;
    }
    while ( v24 != 16 );
  }
}


// Address: 0x2027700 | Name: _ZN7etc2decL24decompressBlockDiffFlipCEjjPhiiiii
void __fastcall etc2dec::decompressBlockDiffFlipC(
        uint32_t block_part1,
        uint32_t block_part2,
        uint8_t *img,
        int width,
        int height,
        int startx)
{
  uint32_t v6; // r10d
  __int64 v7; // r12
  uint32_t v8; // r8d
  unsigned int v9; // r9d
  uint32_t v10; // r14d
  int v11; // r13d
  __int64 v12; // rax
  const int *v13; // r15
  int v14; // ebp
  int v15; // ecx
  int v16; // ecx
  int v17; // ebp
  int v18; // ebp
  int v19; // ecx
  int v20; // ecx
  int v21; // ebp
  int v22; // ebp
  int v23; // ecx
  int v24; // ecx
  int v25; // ebp
  int v26; // ecx
  int v27; // esi
  int v28; // esi
  int v29; // ecx
  int v30; // r15d
  unsigned __int64 v31; // rt0
  __int64 v32; // rcx
  uint32_t v33; // r8d
  unsigned int v34; // r9d
  int v35; // r13d
  int v36; // r10d
  __int64 v37; // rax
  const int *v38; // r12
  int v39; // r14d
  int v40; // ecx
  int v41; // ecx
  int v42; // r14d
  int v43; // ebx
  int v44; // ecx
  int v45; // ecx
  int v46; // ebx
  int v47; // ebx
  int v48; // ecx
  int v49; // ecx
  int v50; // ebx
  int v51; // ecx
  int v52; // esi
  int v53; // esi
  int v54; // ecx
  __int64 v55; // rax
  const int *v56; // r15
  int v57; // esi
  int v58; // ecx
  int v59; // ecx
  int v60; // esi
  int v61; // ecx
  int v62; // esi
  int v63; // esi
  int v64; // ecx
  bool v65; // zf
  __int64 v66; // rcx
  uint32_t v67; // r10d
  uint32_t v68; // r14d
  uint32_t v69; // r12d
  __int64 v70; // rdi
  const int *v71; // r15
  int v72; // ebx
  int v73; // ecx
  int v74; // ecx
  int v75; // ebx
  int v76; // ebx
  int v77; // ecx
  int v78; // ecx
  int v79; // ebx
  int v80; // eax
  int v81; // ecx
  int v82; // ecx
  int v83; // eax
  int v84; // eax
  int v85; // ecx
  int v86; // ecx
  int v87; // eax
  const int *v88; // rbp
  int v89; // esi
  int v90; // ecx
  int v91; // ecx
  int v92; // esi
  int v93; // ecx
  int v94; // esi
  int v95; // esi
  int v96; // ecx
  __int64 v97; // rcx
  uint32_t v98; // r14d
  int v99; // r10d
  int v100; // r15d
  __int64 v101; // rdi
  const int *v102; // r12
  int v103; // ebx
  int v104; // ecx
  int v105; // ecx
  int v106; // ebx
  int v107; // ebx
  int v108; // ecx
  int v109; // ecx
  int v110; // ebx
  int v111; // eax
  int v112; // ecx
  int v113; // ecx
  int v114; // eax
  int v115; // eax
  int v116; // ecx
  int v117; // ecx
  int v118; // eax
  __int64 v119; // rax
  const int *v120; // rdi
  int v121; // ebx
  int v122; // ecx
  int v123; // ecx
  int v124; // ebx
  int v125; // ecx
  int v126; // ebx
  int v127; // ebx
  int v128; // ecx
  __int64 v129; // rax
  const int *v130; // rdi
  int v131; // ebp
  int v132; // ecx
  int v133; // ecx
  int v134; // ebp
  int v135; // ecx
  int v136; // ebp
  int v137; // ebp
  int v138; // ecx
  unsigned int v139; // [rsp+8h] [rbp-40h]
  uint32_t v140; // [rsp+10h] [rbp-38h]

  if ( (block_part1 & 2) != 0 )
  {
    HIDWORD(v31) = block_part1 >> 27;
    LODWORD(v31) = block_part1;
    v30 = v31 >> 29;
    v32 = (block_part1 >> 4) & 0xE;
    v33 = HIWORD(block_part2);
    v34 = (unsigned __int16)block_part2;
    v140 = (block_part1 >> 19) & 0x1F;
    v35 = (v140 >> 2) + 8 * v140;
    v139 = (unsigned __int16)block_part1 >> 11;
    v36 = (v139 >> 2) + 8 * v139;
    v37 = 0;
    if ( (block_part1 & 1) != 0 )
    {
      v88 = dword_58AD30[v32];
      do
      {
        v89 = v88[dword_58B080[2 * ((v33 >> v37) & 1) + ((v34 >> v37) & 1)]];
        v90 = v89 + v30;
        if ( v89 + v30 >= 256 )
          v90 = 255;
        if ( v90 <= 0 )
          LOBYTE(v90) = 0;
        img[v37] = v90;
        v91 = v89 + v35;
        if ( v89 + v35 >= 256 )
          v91 = 255;
        if ( v91 <= 0 )
          LOBYTE(v91) = 0;
        img[v37 + 1] = v91;
        v92 = v36 + v89;
        if ( v92 >= 256 )
          v92 = 255;
        if ( v92 <= 0 )
          LOBYTE(v92) = 0;
        img[v37 + 2] = v92;
        v93 = v88[dword_58B080[2 * ((v33 >> (v37 + 1)) & 1) + ((v34 >> (v37 + 1)) & 1)]];
        v94 = v93 + v30;
        if ( v93 + v30 >= 256 )
          v94 = 255;
        if ( v94 <= 0 )
          LOBYTE(v94) = 0;
        img[v37 + 16] = v94;
        v95 = v93 + v35;
        if ( v93 + v35 >= 256 )
          v95 = 255;
        if ( v95 <= 0 )
          LOBYTE(v95) = 0;
        img[v37 + 17] = v95;
        v96 = v36 + v93;
        if ( v96 >= 256 )
          v96 = 255;
        if ( v96 <= 0 )
          LOBYTE(v96) = 0;
        img[v37 + 18] = v96;
        v65 = v37 == 12;
        v37 += 4;
      }
      while ( !v65 );
    }
    else
    {
      v38 = dword_58AD30[v32];
      do
      {
        v39 = v38[dword_58B080[2 * ((v33 >> v37) & 1) + ((v34 >> v37) & 1)]];
        v40 = v39 + v30;
        if ( v39 + v30 >= 256 )
          v40 = 255;
        if ( v40 <= 0 )
          LOBYTE(v40) = 0;
        img[v37] = v40;
        v41 = v39 + v35;
        if ( v39 + v35 >= 256 )
          v41 = 255;
        if ( v41 <= 0 )
          LOBYTE(v41) = 0;
        img[v37 + 1] = v41;
        v42 = v36 + v39;
        if ( v42 >= 256 )
          v42 = 255;
        if ( v42 <= 0 )
          LOBYTE(v42) = 0;
        img[v37 + 2] = v42;
        v43 = v38[dword_58B080[2 * ((v33 >> (v37 + 1)) & 1) + ((v34 >> (v37 + 1)) & 1)]];
        v44 = v43 + v30;
        if ( v43 + v30 >= 256 )
          v44 = 255;
        if ( v44 <= 0 )
          LOBYTE(v44) = 0;
        img[v37 + 16] = v44;
        v45 = v43 + v35;
        if ( v43 + v35 >= 256 )
          v45 = 255;
        if ( v45 <= 0 )
          LOBYTE(v45) = 0;
        img[v37 + 17] = v45;
        v46 = v36 + v43;
        if ( v46 >= 256 )
          v46 = 255;
        if ( v46 <= 0 )
          LOBYTE(v46) = 0;
        img[v37 + 18] = v46;
        v47 = v38[dword_58B080[2 * ((v33 >> (v37 + 2)) & 1) + ((v34 >> (v37 + 2)) & 1)]];
        v48 = v47 + v30;
        if ( v47 + v30 >= 256 )
          v48 = 255;
        if ( v48 <= 0 )
          LOBYTE(v48) = 0;
        img[v37 + 32] = v48;
        v49 = v47 + v35;
        if ( v47 + v35 >= 256 )
          v49 = 255;
        if ( v49 <= 0 )
          LOBYTE(v49) = 0;
        img[v37 + 33] = v49;
        v50 = v36 + v47;
        if ( v50 >= 256 )
          v50 = 255;
        if ( v50 <= 0 )
          LOBYTE(v50) = 0;
        img[v37 + 34] = v50;
        v51 = v38[dword_58B080[2 * ((v33 >> (v37 + 3)) & 1) + ((v34 >> (v37 + 3)) & 1)]];
        v52 = v51 + v30;
        if ( v51 + v30 >= 256 )
          v52 = 255;
        if ( v52 <= 0 )
          LOBYTE(v52) = 0;
        img[v37 + 48] = v52;
        v53 = v51 + v35;
        if ( v51 + v35 >= 256 )
          v53 = 255;
        if ( v53 <= 0 )
          LOBYTE(v53) = 0;
        img[v37 + 49] = v53;
        v54 = v36 + v51;
        if ( v54 >= 256 )
          v54 = 255;
        if ( v54 <= 0 )
          LOBYTE(v54) = 0;
        img[v37 + 50] = v54;
        v37 += 4;
      }
      while ( v37 != 8 );
    }
    v97 = (block_part1 >> 1) & 0xE;
    v98 = ((unsigned __int8)((block_part1 >> 27) + ((int)(32 * block_part1) >> 29)) >> 2)
        | (8 * (((block_part1 >> 27) + (unsigned __int8)((int)(32 * block_part1) >> 29)) & 0x1F));
    v99 = ((unsigned __int8)(((int)(block_part1 << 13) >> 29) + v140) >> 2)
        | (8 * (((unsigned __int8)((int)(block_part1 << 13) >> 29) + (_BYTE)v140) & 0x1F));
    v100 = ((unsigned __int8)(((int)(block_part1 << 21) >> 29) + v139) >> 2)
         | (8 * (((unsigned __int8)((int)(block_part1 << 21) >> 29) + (_BYTE)v139) & 0x1F));
    if ( (block_part1 & 1) != 0 )
    {
      v129 = -16;
      v130 = dword_58AD30[v97];
      do
      {
        v131 = v130[dword_58B080[2 * ((v33 >> (v129 + 18)) & 1) + ((v34 >> (v129 + 18)) & 1)]];
        v132 = v98 + v131;
        if ( (int)(v98 + v131) >= 256 )
          v132 = 255;
        if ( v132 <= 0 )
          LOBYTE(v132) = 0;
        img[v129 + 48] = v132;
        v133 = v99 + v131;
        if ( v99 + v131 >= 256 )
          v133 = 255;
        if ( v133 <= 0 )
          LOBYTE(v133) = 0;
        img[v129 + 49] = v133;
        v134 = v100 + v131;
        if ( v134 >= 256 )
          v134 = 255;
        if ( v134 <= 0 )
          LOBYTE(v134) = 0;
        img[v129 + 50] = v134;
        v135 = v130[dword_58B080[2 * ((v33 >> (v129 + 19)) & 1) + ((v34 >> (v129 + 19)) & 1)]];
        v136 = v135 + v98;
        if ( (int)(v135 + v98) >= 256 )
          v136 = 255;
        if ( v136 <= 0 )
          LOBYTE(v136) = 0;
        img[v129 + 64] = v136;
        v137 = v135 + v99;
        if ( v135 + v99 >= 256 )
          v137 = 255;
        if ( v137 <= 0 )
          LOBYTE(v137) = 0;
        img[v129 + 65] = v137;
        v138 = v100 + v135;
        if ( v138 >= 256 )
          v138 = 255;
        if ( v138 <= 0 )
          LOBYTE(v138) = 0;
        img[v129 + 66] = v138;
        v129 += 4;
      }
      while ( v129 );
    }
    else
    {
      v101 = 0;
      v102 = dword_58AD30[v97];
      do
      {
        v103 = v102[dword_58B080[2 * ((v33 >> (v101 + 8)) & 1) + ((v34 >> (v101 + 8)) & 1)]];
        v104 = v103 + v98;
        if ( (int)(v103 + v98) >= 256 )
          v104 = 255;
        if ( v104 <= 0 )
          LOBYTE(v104) = 0;
        img[v101 + 8] = v104;
        v105 = v103 + v99;
        if ( v103 + v99 >= 256 )
          v105 = 255;
        if ( v105 <= 0 )
          LOBYTE(v105) = 0;
        img[v101 + 9] = v105;
        v106 = v100 + v103;
        if ( v106 >= 256 )
          v106 = 255;
        if ( v106 <= 0 )
          LOBYTE(v106) = 0;
        img[v101 + 10] = v106;
        v107 = v102[dword_58B080[2 * ((v33 >> (v101 + 9)) & 1) + ((v34 >> (v101 + 9)) & 1)]];
        v108 = v107 + v98;
        if ( (int)(v107 + v98) >= 256 )
          v108 = 255;
        if ( v108 <= 0 )
          LOBYTE(v108) = 0;
        img[v101 + 24] = v108;
        v109 = v107 + v99;
        if ( v107 + v99 >= 256 )
          v109 = 255;
        if ( v109 <= 0 )
          LOBYTE(v109) = 0;
        img[v101 + 25] = v109;
        v110 = v100 + v107;
        if ( v110 >= 256 )
          v110 = 255;
        if ( v110 <= 0 )
          LOBYTE(v110) = 0;
        img[v101 + 26] = v110;
        v111 = v102[dword_58B080[2 * ((v33 >> (v101 + 10)) & 1) + ((v34 >> (v101 + 10)) & 1)]];
        v112 = v111 + v98;
        if ( (int)(v111 + v98) >= 256 )
          v112 = 255;
        if ( v112 <= 0 )
          LOBYTE(v112) = 0;
        img[v101 + 40] = v112;
        v113 = v111 + v99;
        if ( v111 + v99 >= 256 )
          v113 = 255;
        if ( v113 <= 0 )
          LOBYTE(v113) = 0;
        img[v101 + 41] = v113;
        v114 = v100 + v111;
        if ( v114 >= 256 )
          v114 = 255;
        if ( v114 <= 0 )
          LOBYTE(v114) = 0;
        img[v101 + 42] = v114;
        v115 = v102[dword_58B080[2 * ((v33 >> (v101 + 11)) & 1) + ((v34 >> (v101 + 11)) & 1)]];
        v116 = v115 + v98;
        if ( (int)(v115 + v98) >= 256 )
          v116 = 255;
        if ( v116 <= 0 )
          LOBYTE(v116) = 0;
        img[v101 + 56] = v116;
        v117 = v115 + v99;
        if ( v115 + v99 >= 256 )
          v117 = 255;
        if ( v117 <= 0 )
          LOBYTE(v117) = 0;
        img[v101 + 57] = v117;
        v118 = v100 + v115;
        if ( v118 >= 256 )
          v118 = 255;
        if ( v118 <= 0 )
          LOBYTE(v118) = 0;
        img[v101 + 58] = v118;
        v101 += 4;
      }
      while ( v101 != 8 );
    }
  }
  else
  {
    v6 = (block_part1 >> 28) | (16 * (block_part1 >> 28));
    v7 = (block_part1 >> 4) & 0xE;
    v8 = HIWORD(block_part2);
    v9 = (unsigned __int16)block_part2;
    v10 = (block_part1 >> 20) & 0xF | (16 * ((block_part1 >> 20) & 0xF));
    v11 = ((unsigned __int16)block_part1 >> 12) | (16 * ((unsigned __int16)block_part1 >> 12));
    if ( (block_part1 & 1) != 0 )
    {
      v55 = 0;
      v56 = dword_58AD30[v7];
      do
      {
        v57 = v56[dword_58B080[2 * ((v8 >> v55) & 1) + ((v9 >> v55) & 1)]];
        v58 = v57 + v6;
        if ( (int)(v57 + v6) >= 256 )
          v58 = 255;
        if ( v58 <= 0 )
          LOBYTE(v58) = 0;
        img[v55] = v58;
        v59 = v57 + v10;
        if ( (int)(v57 + v10) >= 256 )
          v59 = 255;
        if ( v59 <= 0 )
          LOBYTE(v59) = 0;
        img[v55 + 1] = v59;
        v60 = v11 + v57;
        if ( v60 >= 256 )
          v60 = 255;
        if ( v60 <= 0 )
          LOBYTE(v60) = 0;
        img[v55 + 2] = v60;
        v61 = v56[dword_58B080[2 * ((v8 >> (v55 + 1)) & 1) + ((v9 >> (v55 + 1)) & 1)]];
        v62 = v61 + v6;
        if ( (int)(v61 + v6) >= 256 )
          v62 = 255;
        if ( v62 <= 0 )
          LOBYTE(v62) = 0;
        img[v55 + 16] = v62;
        v63 = v61 + v10;
        if ( (int)(v61 + v10) >= 256 )
          v63 = 255;
        if ( v63 <= 0 )
          LOBYTE(v63) = 0;
        img[v55 + 17] = v63;
        v64 = v11 + v61;
        if ( v64 >= 256 )
          v64 = 255;
        if ( v64 <= 0 )
          LOBYTE(v64) = 0;
        img[v55 + 18] = v64;
        v65 = v55 == 12;
        v55 += 4;
      }
      while ( !v65 );
    }
    else
    {
      v12 = 0;
      v13 = dword_58AD30[v7];
      do
      {
        v14 = v13[dword_58B080[2 * ((v8 >> v12) & 1) + ((v9 >> v12) & 1)]];
        v15 = v6 + v14;
        if ( (int)(v6 + v14) >= 256 )
          v15 = 255;
        if ( v15 <= 0 )
          LOBYTE(v15) = 0;
        img[v12] = v15;
        v16 = v10 + v14;
        if ( (int)(v10 + v14) >= 256 )
          v16 = 255;
        if ( v16 <= 0 )
          LOBYTE(v16) = 0;
        img[v12 + 1] = v16;
        v17 = v11 + v14;
        if ( v17 >= 256 )
          v17 = 255;
        if ( v17 <= 0 )
          LOBYTE(v17) = 0;
        img[v12 + 2] = v17;
        v18 = v13[dword_58B080[2 * ((v8 >> (v12 + 1)) & 1) + ((v9 >> (v12 + 1)) & 1)]];
        v19 = v6 + v18;
        if ( (int)(v6 + v18) >= 256 )
          v19 = 255;
        if ( v19 <= 0 )
          LOBYTE(v19) = 0;
        img[v12 + 16] = v19;
        v20 = v10 + v18;
        if ( (int)(v10 + v18) >= 256 )
          v20 = 255;
        if ( v20 <= 0 )
          LOBYTE(v20) = 0;
        img[v12 + 17] = v20;
        v21 = v11 + v18;
        if ( v21 >= 256 )
          v21 = 255;
        if ( v21 <= 0 )
          LOBYTE(v21) = 0;
        img[v12 + 18] = v21;
        v22 = v13[dword_58B080[2 * ((v8 >> (v12 + 2)) & 1) + ((v9 >> (v12 + 2)) & 1)]];
        v23 = v6 + v22;
        if ( (int)(v6 + v22) >= 256 )
          v23 = 255;
        if ( v23 <= 0 )
          LOBYTE(v23) = 0;
        img[v12 + 32] = v23;
        v24 = v10 + v22;
        if ( (int)(v10 + v22) >= 256 )
          v24 = 255;
        if ( v24 <= 0 )
          LOBYTE(v24) = 0;
        img[v12 + 33] = v24;
        v25 = v11 + v22;
        if ( v25 >= 256 )
          v25 = 255;
        if ( v25 <= 0 )
          LOBYTE(v25) = 0;
        img[v12 + 34] = v25;
        v26 = v13[dword_58B080[2 * ((v8 >> (v12 + 3)) & 1) + ((v9 >> (v12 + 3)) & 1)]];
        v27 = v26 + v6;
        if ( (int)(v26 + v6) >= 256 )
          v27 = 255;
        if ( v27 <= 0 )
          LOBYTE(v27) = 0;
        img[v12 + 48] = v27;
        v28 = v26 + v10;
        if ( (int)(v26 + v10) >= 256 )
          v28 = 255;
        if ( v28 <= 0 )
          LOBYTE(v28) = 0;
        img[v12 + 49] = v28;
        v29 = v11 + v26;
        if ( v29 >= 256 )
          v29 = 255;
        if ( v29 <= 0 )
          LOBYTE(v29) = 0;
        img[v12 + 50] = v29;
        v12 += 4;
      }
      while ( v12 != 8 );
    }
    v66 = (block_part1 >> 1) & 0xE;
    v67 = HIBYTE(block_part1) & 0xF | (16 * (HIBYTE(block_part1) & 0xF));
    v68 = HIWORD(block_part1) & 0xF | (16 * (HIWORD(block_part1) & 0xF));
    v69 = (block_part1 >> 8) & 0xF | (16 * ((block_part1 >> 8) & 0xF));
    if ( (block_part1 & 1) != 0 )
    {
      v119 = -16;
      v120 = dword_58AD30[v66];
      do
      {
        v121 = v120[dword_58B080[2 * ((v8 >> (v119 + 18)) & 1) + ((v9 >> (v119 + 18)) & 1)]];
        v122 = v121 + v67;
        if ( (int)(v121 + v67) >= 256 )
          v122 = 255;
        if ( v122 <= 0 )
          LOBYTE(v122) = 0;
        img[v119 + 48] = v122;
        v123 = v121 + v68;
        if ( (int)(v121 + v68) >= 256 )
          v123 = 255;
        if ( v123 <= 0 )
          LOBYTE(v123) = 0;
        img[v119 + 49] = v123;
        v124 = v69 + v121;
        if ( v124 >= 256 )
          v124 = 255;
        if ( v124 <= 0 )
          LOBYTE(v124) = 0;
        img[v119 + 50] = v124;
        v125 = v120[dword_58B080[2 * ((v8 >> (v119 + 19)) & 1) + ((v9 >> (v119 + 19)) & 1)]];
        v126 = v125 + v67;
        if ( (int)(v125 + v67) >= 256 )
          v126 = 255;
        if ( v126 <= 0 )
          LOBYTE(v126) = 0;
        img[v119 + 64] = v126;
        v127 = v125 + v68;
        if ( (int)(v125 + v68) >= 256 )
          v127 = 255;
        if ( v127 <= 0 )
          LOBYTE(v127) = 0;
        img[v119 + 65] = v127;
        v128 = v69 + v125;
        if ( v128 >= 256 )
          v128 = 255;
        if ( v128 <= 0 )
          LOBYTE(v128) = 0;
        img[v119 + 66] = v128;
        v119 += 4;
      }
      while ( v119 );
    }
    else
    {
      v70 = 0;
      v71 = dword_58AD30[v66];
      do
      {
        v72 = v71[dword_58B080[2 * ((v8 >> (v70 + 8)) & 1) + ((v9 >> (v70 + 8)) & 1)]];
        v73 = v72 + v67;
        if ( (int)(v72 + v67) >= 256 )
          v73 = 255;
        if ( v73 <= 0 )
          LOBYTE(v73) = 0;
        img[v70 + 8] = v73;
        v74 = v72 + v68;
        if ( (int)(v72 + v68) >= 256 )
          v74 = 255;
        if ( v74 <= 0 )
          LOBYTE(v74) = 0;
        img[v70 + 9] = v74;
        v75 = v69 + v72;
        if ( v75 >= 256 )
          v75 = 255;
        if ( v75 <= 0 )
          LOBYTE(v75) = 0;
        img[v70 + 10] = v75;
        v76 = v71[dword_58B080[2 * ((v8 >> (v70 + 9)) & 1) + ((v9 >> (v70 + 9)) & 1)]];
        v77 = v76 + v67;
        if ( (int)(v76 + v67) >= 256 )
          v77 = 255;
        if ( v77 <= 0 )
          LOBYTE(v77) = 0;
        img[v70 + 24] = v77;
        v78 = v76 + v68;
        if ( (int)(v76 + v68) >= 256 )
          v78 = 255;
        if ( v78 <= 0 )
          LOBYTE(v78) = 0;
        img[v70 + 25] = v78;
        v79 = v69 + v76;
        if ( v79 >= 256 )
          v79 = 255;
        if ( v79 <= 0 )
          LOBYTE(v79) = 0;
        img[v70 + 26] = v79;
        v80 = v71[dword_58B080[2 * ((v8 >> (v70 + 10)) & 1) + ((v9 >> (v70 + 10)) & 1)]];
        v81 = v80 + v67;
        if ( (int)(v80 + v67) >= 256 )
          v81 = 255;
        if ( v81 <= 0 )
          LOBYTE(v81) = 0;
        img[v70 + 40] = v81;
        v82 = v80 + v68;
        if ( (int)(v80 + v68) >= 256 )
          v82 = 255;
        if ( v82 <= 0 )
          LOBYTE(v82) = 0;
        img[v70 + 41] = v82;
        v83 = v69 + v80;
        if ( v83 >= 256 )
          v83 = 255;
        if ( v83 <= 0 )
          LOBYTE(v83) = 0;
        img[v70 + 42] = v83;
        v84 = v71[dword_58B080[2 * ((v8 >> (v70 + 11)) & 1) + ((v9 >> (v70 + 11)) & 1)]];
        v85 = v84 + v67;
        if ( (int)(v84 + v67) >= 256 )
          v85 = 255;
        if ( v85 <= 0 )
          LOBYTE(v85) = 0;
        img[v70 + 56] = v85;
        v86 = v84 + v68;
        if ( (int)(v84 + v68) >= 256 )
          v86 = 255;
        if ( v86 <= 0 )
          LOBYTE(v86) = 0;
        img[v70 + 57] = v86;
        v87 = v69 + v84;
        if ( v87 >= 256 )
          v87 = 255;
        if ( v87 <= 0 )
          LOBYTE(v87) = 0;
        img[v70 + 58] = v87;
        v70 += 4;
      }
      while ( v70 != 8 );
    }
  }
}


