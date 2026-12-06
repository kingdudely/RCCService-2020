// Address: 0x1efd820 | Name: _Z26dtAllocTileCacheContourSetP16dtTileCacheAlloc
dtTileCacheContourSet *__fastcall dtAllocTileCacheContourSet(dtTileCacheAlloc *alloc)
{
  dtTileCacheContourSet *result; // rax

  result = (dtTileCacheContourSet *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)alloc + 24LL))(
                                      alloc,
                                      16);
  *result = 0;
  return result;
}


// Address: 0x1efd840 | Name: _Z25dtFreeTileCacheContourSetP16dtTileCacheAllocP21dtTileCacheContourSet
void __fastcall dtFreeTileCacheContourSet(dtTileCacheAlloc *alloc, dtTileCacheContourSet *cset)
{
  __int64 v2; // r12
  __int64 v3; // rbx

  if ( cset )
  {
    if ( cset->nconts > 0 )
    {
      v2 = 0;
      v3 = 8;
      do
      {
        (*(void (__fastcall **)(dtTileCacheAlloc *, _QWORD))(*(_QWORD *)alloc + 32LL))(
          alloc,
          *(_QWORD *)((char *)&cset->conts->nverts + v3));
        ++v2;
        v3 += 24;
      }
      while ( v2 < cset->nconts );
    }
    (*(void (__fastcall **)(dtTileCacheAlloc *, dtTileCacheContour *))(*(_QWORD *)alloc + 32LL))(alloc, cset->conts);
    (*(void (__fastcall **)(dtTileCacheAlloc *, dtTileCacheContourSet *))(*(_QWORD *)alloc + 32LL))(alloc, cset);
  }
}


// Address: 0x1efd8c0 | Name: _Z24dtAllocTileCachePolyMeshP16dtTileCacheAlloc
dtTileCachePolyMesh *__fastcall dtAllocTileCachePolyMesh(dtTileCacheAlloc *alloc)
{
  dtTileCachePolyMesh *result; // rax

  result = (dtTileCachePolyMesh *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)alloc + 24LL))(
                                    alloc,
                                    48);
  *(_OWORD *)&result->flags = 0;
  *(_OWORD *)&result->verts = 0;
  *(_OWORD *)&result->nvp = 0;
  return result;
}


// Address: 0x1efd8e0 | Name: _Z23dtFreeTileCachePolyMeshP16dtTileCacheAllocP19dtTileCachePolyMesh
void __fastcall dtFreeTileCachePolyMesh(dtTileCacheAlloc *alloc, dtTileCachePolyMesh *lmesh)
{
  if ( lmesh )
  {
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int16 *))(*(_QWORD *)alloc + 32LL))(alloc, lmesh->verts);
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int16 *))(*(_QWORD *)alloc + 32LL))(alloc, lmesh->polys);
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int16 *))(*(_QWORD *)alloc + 32LL))(alloc, lmesh->flags);
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int8 *))(*(_QWORD *)alloc + 32LL))(alloc, lmesh->areas);
    (*(void (__fastcall **)(dtTileCacheAlloc *, dtTileCachePolyMesh *))(*(_QWORD *)alloc + 32LL))(alloc, lmesh);
  }
}


// Address: 0x1efd940 | Name: _Z23dtBuildTileCacheRegionsP16dtTileCacheAllocR16dtTileCacheLayeri
dtStatus __fastcall dtBuildTileCacheRegions(
        dtTileCacheAlloc *alloc,
        dtTileCacheLayer_0 *layer,
        const int walkableClimb)
{
  dtTileCacheAlloc *v3; // r12
  __int64 width; // rbx
  unsigned __int64 height; // rbp
  size_t v6; // rbx
  unsigned __int8 *v7; // rax
  int v8; // r12d
  __int64 v9; // r10
  __int64 v10; // r14
  __int64 v11; // r13
  unsigned __int64 v12; // r15
  __int64 v13; // rbx
  unsigned __int8 v14; // cl
  unsigned __int8 *v15; // rsi
  unsigned __int8 *v16; // rdi
  unsigned __int8 v17; // dl
  int v18; // edx
  unsigned __int8 v19; // r8
  __int64 v20; // rbp
  int v21; // esi
  __int64 v22; // rsi
  __int16 v23; // bp
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rdi
  __int64 v30; // rcx
  unsigned __int8 *v31; // rdx
  __int64 v32; // rsi
  unsigned __int8 *v33; // rdx
  __int64 v34; // rsi
  unsigned __int64 v35; // rdi
  unsigned __int8 *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r13
  size_t v39; // r14
  char *v40; // rax
  char *v41; // rbx
  int v42; // r11d
  __int64 v43; // rax
  __int64 v44; // rcx
  dtStatus v45; // ebp
  _BYTE *v46; // rdx
  char *v47; // rcx
  __int64 v48; // rax
  char v49; // al
  __int64 v50; // r9
  __int64 v51; // r10
  __int64 v52; // rdi
  __int64 v53; // rdx
  unsigned __int8 *regs; // rsi
  __int64 v55; // rbp
  __int64 v56; // r15
  unsigned __int8 *areas; // rcx
  int v58; // eax
  __int64 v59; // rsi
  __int64 v60; // r11
  __int64 v61; // rax
  __int64 v62; // rsi
  __int64 v63; // r8
  __int64 v64; // rax
  __int64 v65; // rcx
  char v66; // dl
  _BYTE *v67; // rdx
  char *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rbp
  __int64 v71; // rsi
  unsigned __int64 v72; // rdi
  char v73; // dl
  char *v74; // r8
  int v75; // r11d
  unsigned __int64 v76; // rbp
  int v77; // r14d
  __int64 v78; // r9
  char v79; // r10
  __int64 v80; // r14
  char *v81; // r15
  int v82; // ecx
  __int64 v83; // r8
  __int64 v84; // r12
  __int64 v85; // r13
  __int64 v86; // r11
  __int64 v87; // r8
  bool v88; // zf
  char v89; // cl
  char v90; // al
  __int64 v91; // rdx
  char *v92; // rsi
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rcx
  unsigned __int8 *v96; // rdx
  char *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  unsigned __int8 v100; // al
  __int64 v101; // rdi
  __int64 v102; // rdx
  _BYTE *v103; // rsi
  __int64 v104; // r13
  char *v105; // rdx
  __int64 v106; // rdi
  __int64 v107; // rdi
  __int64 v108; // rax
  __int64 v109; // r8
  unsigned __int8 *v110; // rdx
  __int64 v111; // rsi
  unsigned __int8 *v112; // rdx
  __int64 v113; // rsi
  unsigned __int8 *v114; // rcx
  __int64 v115; // rdx
  int v119; // [rsp+Ch] [rbp-2ACh]
  __int64 v120; // [rsp+10h] [rbp-2A8h]
  int v121; // [rsp+10h] [rbp-2A8h]
  unsigned __int8 *v122; // [rsp+18h] [rbp-2A0h]
  __int64 v123; // [rsp+20h] [rbp-298h]
  unsigned __int64 v124; // [rsp+28h] [rbp-290h]
  unsigned __int64 v126; // [rsp+38h] [rbp-280h]
  __int64 v127; // [rsp+40h] [rbp-278h]
  unsigned __int64 v128; // [rsp+48h] [rbp-270h]
  __int64 v129; // [rsp+58h] [rbp-260h]
  __int64 v130; // [rsp+60h] [rbp-258h]
  __int64 v131; // [rsp+68h] [rbp-250h]
  __int64 v132; // [rsp+78h] [rbp-240h]
  __int128 v133; // [rsp+80h] [rbp-238h]
  __int128 v134; // [rsp+90h] [rbp-228h]
  __int128 v135; // [rsp+A0h] [rbp-218h]
  __int128 v136; // [rsp+B0h] [rbp-208h]
  __int128 v137; // [rsp+C0h] [rbp-1F8h]
  __int128 v138; // [rsp+D0h] [rbp-1E8h]
  __int128 v139; // [rsp+E0h] [rbp-1D8h]
  __int128 v140; // [rsp+F0h] [rbp-1C8h]
  __int128 v141; // [rsp+100h] [rbp-1B8h]
  __int128 v142; // [rsp+110h] [rbp-1A8h]
  __int128 v143; // [rsp+120h] [rbp-198h]
  __int128 v144; // [rsp+130h] [rbp-188h]
  __int128 v145; // [rsp+140h] [rbp-178h]
  __int128 v146; // [rsp+150h] [rbp-168h]
  __int128 v147; // [rsp+160h] [rbp-158h]
  __int128 v148; // [rsp+170h] [rbp-148h]
  _BYTE s[256]; // [rsp+180h] [rbp-138h] BYREF
  unsigned __int64 v150; // [rsp+280h] [rbp-38h]

  v3 = alloc;
  v150 = __readfsqword(0x28u);
  width = layer->header->width;
  height = layer->header->height;
  v127 = width * height;
  memset(layer->regs, 255, width * height);
  v120 = width;
  v6 = 4 * width;
  v7 = (unsigned __int8 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, size_t))(*(_QWORD *)v3 + 24LL))(v3, v6);
  if ( !v7 )
  {
    v45 = -2147483644;
    goto LABEL_171;
  }
  LOBYTE(v8) = 0;
  v122 = v7;
  memset(v7, 0, v6);
  v124 = height;
  if ( !(_BYTE)height )
  {
LABEL_50:
    v38 = (unsigned __int8)v8;
    v39 = 24LL * (unsigned __int8)v8;
    v3 = alloc;
    v40 = (char *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, size_t))(*(_QWORD *)alloc + 24LL))(alloc, v39);
    v41 = v40;
    if ( !v40 )
    {
      v45 = -2147483644;
      goto LABEL_170;
    }
    memset(v40, 0, v39);
    v42 = walkableClimb;
    if ( (_BYTE)v38 )
    {
      v43 = v38 & 3;
      if ( (unsigned __int64)(v38 - 1) < 3 )
      {
        v44 = 0;
        if ( (v38 & 3) == 0 )
          goto LABEL_64;
        goto LABEL_62;
      }
      v46 = v41 + 93;
      v44 = 0;
      do
      {
        *(v46 - 72) = -1;
        *(v46 - 48) = -1;
        *(v46 - 24) = -1;
        *v46 = -1;
        v44 += 4;
        v46 += 96;
      }
      while ( v38 - v43 != v44 );
      if ( (v38 & 3) != 0 )
      {
LABEL_62:
        v47 = &v41[24 * v44 + 21];
        v48 = -v43;
        do
        {
          *v47 = -1;
          v47 += 24;
          ++v48;
        }
        while ( v48 );
      }
    }
LABEL_64:
    v49 = v120;
    if ( (_BYTE)v124 )
    {
      v50 = 0;
      v51 = 0;
      while ( !v49 )
      {
LABEL_87:
        ++v51;
        v49 = v120;
        v50 += v120;
        if ( v51 == (unsigned int)v124 )
          goto LABEL_88;
      }
      v52 = 0;
      v53 = v50;
      while ( 1 )
      {
        regs = layer->regs;
        v55 = regs[v53];
        if ( v55 == 255 )
          goto LABEL_86;
        v56 = 3 * v55;
        ++*(_DWORD *)&v41[8 * v56];
        areas = layer->areas;
        v41[8 * v56 + 22] = areas[v53];
        if ( !v51 || areas[v53] != areas[v53 - v120] )
          goto LABEL_86;
        v58 = layer->heights[v53 - v120] - layer->heights[v53];
        if ( v58 < 1 )
          v58 = layer->heights[v53] - layer->heights[v53 - v120];
        if ( v58 > v42 )
          goto LABEL_86;
        v59 = regs[v53 - v120];
        if ( v59 == 255 || (_BYTE)v59 == (_BYTE)v55 )
          goto LABEL_86;
        v60 = (unsigned __int8)v41[24 * v55 + 20];
        if ( !v41[24 * v55 + 20] )
          break;
        if ( v41[24 * v55 + 3 + v60] != (_BYTE)v59 )
          goto LABEL_80;
LABEL_81:
        v61 = 3 * v59;
        v62 = (unsigned __int8)v41[24 * v59 + 20];
        if ( v62 )
        {
          v42 = walkableClimb;
          if ( v41[8 * v61 + 3 + v62] == (_BYTE)v55 )
            goto LABEL_86;
        }
        else
        {
          v62 = 0;
          v42 = walkableClimb;
        }
        v41[8 * v61 + 4 + v62] = v55;
        ++v41[8 * v61 + 20];
LABEL_86:
        ++v53;
        if ( -v120 == --v52 )
          goto LABEL_87;
      }
      v60 = 0;
LABEL_80:
      v41[24 * v55 + 4 + v60] = v59;
      ++v41[24 * v55 + 20];
      goto LABEL_81;
    }
LABEL_88:
    v63 = v127;
    if ( (_BYTE)v38 )
    {
      v64 = v38 & 3;
      v128 = v38 - 1;
      if ( (unsigned __int64)(v38 - 1) >= 3 )
      {
        v67 = v41 + 93;
        v65 = 0;
        do
        {
          *(v67 - 72) = v65;
          *(v67 - 48) = v65 + 1;
          *(v67 - 24) = v65 + 2;
          *v67 = v65 + 3;
          v65 += 4;
          v67 += 96;
        }
        while ( v38 - v64 != v65 );
        v66 = v65;
        if ( (v38 & 3) == 0 )
          goto LABEL_97;
      }
      else
      {
        v65 = 0;
        v66 = 0;
        if ( (v38 & 3) == 0 )
        {
LABEL_97:
          v129 = v38 & 1;
          v70 = 0;
          v130 = v38 - v129;
          while ( 1 )
          {
            v71 = 3 * v70;
            v72 = (unsigned __int8)v41[24 * v70 + 20];
            if ( !v41[24 * v70 + 20] )
              goto LABEL_132;
            v131 = v70;
            v73 = v41[24 * v70 + 21];
            v74 = &v41[24 * v70 + 22];
            v75 = -1;
            v76 = 0;
            v77 = 0;
            v123 = v71;
            v126 = v72;
            v132 = (__int64)&v41[8 * v71 + 22];
            do
            {
              v78 = (unsigned __int8)v41[8 * v71 + 4 + v76];
              v79 = v41[24 * v78 + 21];
              if ( v73 != v79 && *v74 == v41[24 * v78 + 22] && *(_DWORD *)&v41[24 * v78] > v77 )
              {
                v119 = v77;
                v121 = v75;
                v80 = 0;
                v81 = v41 + 5;
                v82 = 0;
                do
                {
                  if ( v41[24 * v80 + 21] == v73 )
                  {
                    v83 = (unsigned __int8)v41[24 * v80 + 20];
                    if ( v41[24 * v80 + 20] )
                    {
                      v84 = v38;
                      v85 = v83 & 1;
                      if ( (_BYTE)v83 == 1 )
                      {
                        v86 = 0;
                      }
                      else
                      {
                        v87 = v83 - v85;
                        v86 = 0;
                        do
                        {
                          v82 += (v41[24 * (unsigned __int8)v81[v86 - 1] + 21] == v79)
                               + (v41[24 * (unsigned __int8)v81[v86] + 21] == v79);
                          v86 += 2;
                        }
                        while ( v87 != v86 );
                      }
                      v88 = v85 == 0;
                      v38 = v84;
                      if ( !v88 )
                        v82 += v41[24 * (unsigned __int8)v41[24 * v80 + 4 + v86] + 21] == v79;
                    }
                  }
                  ++v80;
                  v81 += 24;
                }
                while ( v80 != v38 );
                v75 = v121;
                if ( v82 == 1 )
                  v75 = (unsigned __int8)v41[8 * v71 + 4 + v76];
                v77 = v119;
                if ( v82 == 1 )
                  v77 = *(_DWORD *)&v41[24 * v78];
                v71 = v123;
                v72 = v126;
                v74 = (char *)v132;
              }
              ++v76;
            }
            while ( v76 < v72 );
            v63 = v127;
            v70 = v131;
            if ( v75 == -1 )
              goto LABEL_132;
            v89 = v41[8 * v71 + 21];
            v90 = v41[24 * v75 + 21];
            if ( (_BYTE)v38 != 1 )
              break;
            v91 = 0;
            if ( v129 )
              goto LABEL_130;
LABEL_132:
            if ( ++v70 == v38 )
            {
              v148 = 0;
              v147 = 0;
              v146 = 0;
              v145 = 0;
              v144 = 0;
              v143 = 0;
              v142 = 0;
              v141 = 0;
              v140 = 0;
              v139 = 0;
              v138 = 0;
              v137 = 0;
              v136 = 0;
              v135 = 0;
              v134 = 0;
              v133 = 0;
              v3 = alloc;
              v94 = v38 & 3;
              if ( v128 >= 3 )
              {
                v96 = (unsigned __int8 *)(v41 + 93);
                v95 = 0;
                do
                {
                  *((_BYTE *)&v133 + *(v96 - 72)) = 1;
                  *((_BYTE *)&v133 + *(v96 - 48)) = 1;
                  *((_BYTE *)&v133 + *(v96 - 24)) = 1;
                  *((_BYTE *)&v133 + *v96) = 1;
                  v95 += 4;
                  v96 += 96;
                }
                while ( v38 - v94 != v95 );
                if ( (v38 & 3) == 0 )
                  goto LABEL_142;
              }
              else
              {
                v95 = 0;
                if ( (v38 & 3) == 0 )
                  goto LABEL_142;
              }
              v97 = &v41[24 * v95 + 21];
              v98 = -v94;
              do
              {
                *((_BYTE *)&v133 + (unsigned __int8)*v97) = 1;
                v97 += 24;
                ++v98;
              }
              while ( v98 );
              goto LABEL_142;
            }
          }
          v92 = v41 + 45;
          v91 = 0;
          do
          {
            if ( *(v92 - 24) == v89 )
              *(v92 - 24) = v90;
            if ( *v92 == v89 )
              *v92 = v90;
            v91 += 2;
            v92 += 48;
          }
          while ( v130 != v91 );
          if ( !v129 )
            goto LABEL_132;
LABEL_130:
          v93 = 3 * v91;
          if ( v41[8 * v93 + 21] == v89 )
            v41[8 * v93 + 21] = v90;
          goto LABEL_132;
        }
      }
      v68 = &v41[24 * v65 + 21];
      v69 = -v64;
      do
      {
        *v68 = v66;
        v68 += 24;
        ++v66;
        ++v69;
      }
      while ( v69 );
      goto LABEL_97;
    }
    v148 = 0;
    v147 = 0;
    v146 = 0;
    v145 = 0;
    v144 = 0;
    v143 = 0;
    v142 = 0;
    v141 = 0;
    v140 = 0;
    v139 = 0;
    v138 = 0;
    v137 = 0;
    v136 = 0;
    v135 = 0;
    v134 = 0;
    v133 = 0;
LABEL_142:
    v99 = 0;
    v100 = 0;
    do
    {
      if ( *((_BYTE *)&v133 + v99) )
        *((_BYTE *)&v133 + v99) = v100++;
      if ( *((_BYTE *)&v133 + v99 + 1) )
        *((_BYTE *)&v133 + v99 + 1) = v100++;
      v99 += 2;
    }
    while ( v99 != 256 );
    if ( (_BYTE)v38 )
    {
      v101 = v38 & 3;
      if ( (unsigned __int64)(v38 - 1) < 3 )
      {
        v102 = 0;
        if ( (v38 & 3) == 0 )
          goto LABEL_157;
        goto LABEL_155;
      }
      v103 = v41 + 93;
      v104 = v38 - v101;
      v102 = 0;
      do
      {
        *(v103 - 72) = *((_BYTE *)&v133 + (unsigned __int8)*(v103 - 72));
        *(v103 - 48) = *((_BYTE *)&v133 + (unsigned __int8)*(v103 - 48));
        *(v103 - 24) = *((_BYTE *)&v133 + (unsigned __int8)*(v103 - 24));
        *v103 = *((_BYTE *)&v133 + (unsigned __int8)*v103);
        v102 += 4;
        v103 += 96;
      }
      while ( v104 != v102 );
      if ( v101 )
      {
LABEL_155:
        v105 = &v41[24 * v102 + 21];
        v106 = -v101;
        do
        {
          *v105 = *((_BYTE *)&v133 + (unsigned __int8)*v105);
          v105 += 24;
          ++v106;
        }
        while ( v106 );
      }
    }
LABEL_157:
    layer->regCount = v100;
    if ( !(_DWORD)v63 )
      goto LABEL_169;
    v107 = v63 & 1;
    if ( (_DWORD)v63 == 1 )
    {
      v108 = 0;
    }
    else
    {
      v109 = v63 - v107;
      v108 = 0;
      do
      {
        v110 = layer->regs;
        v111 = v110[v108];
        if ( v111 != 255 )
          v110[v108] = v41[24 * v111 + 21];
        v112 = layer->regs;
        v113 = v112[v108 + 1];
        if ( v113 != 255 )
          v112[v108 + 1] = v41[24 * v113 + 21];
        v108 += 2;
      }
      while ( v109 != v108 );
      if ( !v107 )
      {
LABEL_169:
        v45 = 0x40000000;
        if ( !v3 )
          return 0x40000000;
LABEL_170:
        (*(void (__fastcall **)(dtTileCacheAlloc *, char *))(*(_QWORD *)v3 + 32LL))(v3, v41);
        v7 = v122;
        goto LABEL_171;
      }
    }
    v114 = layer->regs;
    v115 = v114[v108];
    if ( v115 != 255 )
      v114[v108] = v41[24 * v115 + 21];
    goto LABEL_169;
  }
  v9 = v120;
  v10 = -v120;
  v11 = 0;
  v12 = 0;
  v8 = 0;
  v7 = v122;
  while ( 1 )
  {
    if ( (_BYTE)v8 )
    {
      memset(s, 0, (unsigned __int8)v8);
      v9 = v120;
      v7 = v122;
    }
    if ( (_BYTE)v9 )
      break;
LABEL_49:
    ++v12;
    v11 += v9;
    v10 += v9;
    if ( v12 >= v124 )
      goto LABEL_50;
  }
  v13 = 0;
  v14 = 0;
  do
  {
    v15 = layer->areas;
    v16 = &v15[v11];
    v17 = v15[v11 + v13];
    if ( !v17 )
      goto LABEL_28;
    if ( !v13 || v17 != v16[v13 - 1] )
      goto LABEL_15;
    v18 = layer->heights[v11 - 1 + v13] - layer->heights[v11 + v13];
    if ( v18 < 1 )
      v18 = layer->heights[v11 + v13] - layer->heights[v11 - 1 + v13];
    if ( v18 > walkableClimb || (v19 = layer->regs[v11 - 1 + v13], v19 == 0xFF) )
    {
LABEL_15:
      v20 = v14;
      v19 = v14++;
      v7[4 * v20 + 3] = -1;
      *(_WORD *)&v7[4 * v20] = 0;
    }
    if ( v12 && v16[v13] == v15[v10 + v13] )
    {
      v21 = layer->heights[v10 + v13] - layer->heights[v11 + v13];
      if ( v21 < 1 )
        v21 = layer->heights[v11 + v13] - layer->heights[v10 + v13];
      if ( v21 <= walkableClimb )
      {
        v22 = layer->regs[v10 + v13];
        if ( v22 != 255 )
        {
          v23 = *(_WORD *)&v7[4 * v19];
          if ( !v23 )
          {
            v7[4 * v19 + 3] = v22;
LABEL_26:
            *(_WORD *)&v7[4 * v19] = v23 + 1;
            ++s[v22];
            goto LABEL_27;
          }
          if ( v7[4 * v19 + 3] == (_BYTE)v22 )
            goto LABEL_26;
          v7[4 * v19 + 3] = -1;
        }
      }
    }
LABEL_27:
    layer->regs[v11 + v13] = v19;
LABEL_28:
    ++v13;
  }
  while ( v9 != v13 );
  if ( !v14 )
  {
    v26 = (v120 & 1) - v120;
LABEL_38:
    v29 = 0;
    if ( (_BYTE)v9 != 1 )
    {
      v30 = v11;
      do
      {
        v31 = layer->regs;
        v32 = v31[v30];
        if ( v32 != 255 )
          v31[v30] = v7[4 * v32 + 2];
        v33 = layer->regs;
        v34 = v33[v30 + 1];
        if ( v34 != 255 )
          v33[v30 + 1] = v7[4 * v34 + 2];
        v30 += 2;
        v29 -= 2;
      }
      while ( v26 != v29 );
      v29 = -v29;
    }
    if ( (v120 & 1) != 0 )
    {
      v35 = v9 * v12 + v29;
      v36 = layer->regs;
      v37 = v36[v35];
      if ( v37 != 255 )
        v36[v35] = v7[4 * v37 + 2];
    }
    goto LABEL_49;
  }
  v24 = v14;
  v25 = 0;
  v26 = (v120 & 1) - v120;
  while ( 2 )
  {
    v27 = v7[4 * v25 + 3];
    if ( v27 != 255 && (unsigned __int8)s[v27] == *(unsigned __int16 *)&v7[4 * v25] )
    {
LABEL_35:
      v7[4 * v25++ + 2] = v27;
      if ( v25 >= v24 )
        goto LABEL_38;
      continue;
    }
    break;
  }
  if ( (_BYTE)v8 != 0xFF )
  {
    LOBYTE(v27) = v8;
    v28 = v8;
    LOBYTE(v28) = v8 + 1;
    v8 = v28;
    goto LABEL_35;
  }
  v45 = -2147483632;
  v3 = alloc;
  if ( !alloc )
    return v45;
LABEL_171:
  (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int8 *))(*(_QWORD *)v3 + 32LL))(v3, v7);
  return v45;
}


// Address: 0x1efe580 | Name: _Z24dtBuildTileCacheContoursP16dtTileCacheAllocR16dtTileCacheLayerifR21dtTileCacheContourSet
__int64 __fastcall dtBuildTileCacheContours(
        dtTileCacheAlloc *alloc,
        dtTileCacheLayer_0 *layer,
        int walkableClimb,
        const float maxError,
        dtTileCacheContourSet *lcset)
{
  dtTileCacheAlloc *v6; // rbp
  __int64 width; // r15
  __int64 height; // r14
  __int64 regCount; // rax
  dtTileCacheContour *v10; // rax
  unsigned __int8 *v11; // r12
  _WORD *v12; // r13
  __int64 result; // rax
  float v14; // xmm9_4
  __int64 v15; // rcx
  unsigned __int8 v16; // cl
  dtTileCacheLayer_0 *v17; // rbp
  int v18; // edi
  __int64 v19; // rax
  __int64 v20; // rcx
  dtTileCacheContour *conts; // r14
  __int64 v22; // r15
  int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // ebp
  unsigned __int8 *regs; // r8
  unsigned __int8 v29; // al
  unsigned __int8 v30; // bl
  char v31; // dl
  unsigned __int8 v32; // bl
  unsigned __int8 v33; // bl
  unsigned int v34; // r14d
  int v35; // r10d
  int v36; // ecx
  int v37; // edi
  int v38; // ebx
  int v39; // r15d
  int v40; // r8d
  unsigned int v41; // r11d
  int v42; // edx
  unsigned int v43; // edi
  char v44; // bl
  __int64 v45; // rdx
  __int64 v46; // rdx
  char v47; // dl
  int v48; // esi
  int v49; // r14d
  unsigned __int8 v50; // dl
  __int64 v51; // rdi
  __int64 v52; // rax
  int v53; // r9d
  int v54; // r9d
  int v55; // edx
  bool v56; // zf
  __int64 v57; // rax
  __int64 v58; // r8
  int v59; // ebp
  __int64 v60; // r11
  __int64 v61; // rsi
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // ecx
  int v65; // r10d
  __int16 v66; // r9
  unsigned int v67; // edx
  __int64 v68; // rbx
  int v69; // eax
  int v70; // edi
  __int16 v71; // r11
  int v72; // ebp
  int v73; // esi
  int v74; // r14d
  __int64 v75; // rcx
  int v76; // ebp
  int v77; // edi
  __int64 v78; // rbx
  int v79; // esi
  __int64 v80; // r8
  __int64 v81; // r9
  int v82; // eax
  int v83; // edx
  float v84; // xmm0_4
  float v85; // xmm1_4
  float v86; // xmm3_4
  float v87; // xmm5_4
  int v88; // ecx
  unsigned __int8 v89; // r11
  float v90; // xmm6_4
  float v91; // xmm7_4
  float v92; // xmm5_4
  float v93; // xmm2_4
  float v94; // xmm5_4
  bool v95; // cc
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  unsigned int v100; // esi
  __int64 v101; // rdx
  unsigned int v102; // edi
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rdi
  __int64 v107; // rsi
  __int64 v108; // rax
  int v109; // ebx
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rsi
  unsigned __int8 v113; // bl
  __int64 v114; // r10
  unsigned __int8 v115; // r8
  unsigned __int8 v116; // r11
  __int64 v117; // r15
  int v118; // ecx
  __int64 v119; // rdx
  __int64 v120; // r14
  unsigned __int8 v121; // di
  char v122; // r9
  __int64 v123; // rbp
  int v124; // ebx
  int v125; // ebp
  unsigned __int8 v126; // r8
  __int64 v127; // rdx
  int v128; // edi
  __int64 v129; // r8
  __int64 v130; // r14
  int v131; // edx
  char v132; // dl
  bool v133; // al
  unsigned __int8 v134; // r9
  unsigned __int8 v135; // r14
  __int64 v136; // r8
  int v137; // edi
  __int64 v138; // rbp
  unsigned __int8 v139; // al
  int v140; // r8d
  char v141; // cl
  char v142; // bl
  char v143; // dl
  unsigned int v144; // ebx
  unsigned __int8 v145; // [rsp+3h] [rbp-105h]
  unsigned int v146; // [rsp+4h] [rbp-104h]
  int v147; // [rsp+4h] [rbp-104h]
  unsigned __int8 v148; // [rsp+4h] [rbp-104h]
  int *v149; // [rsp+8h] [rbp-100h]
  int v150; // [rsp+8h] [rbp-100h]
  dtTileCacheContour *v151; // [rsp+10h] [rbp-F8h]
  char v152; // [rsp+10h] [rbp-F8h]
  int v154; // [rsp+20h] [rbp-E8h]
  unsigned int v155; // [rsp+20h] [rbp-E8h]
  unsigned __int8 *heights; // [rsp+20h] [rbp-E8h]
  __int64 v157; // [rsp+28h] [rbp-E0h]
  bool v158; // [rsp+28h] [rbp-E0h]
  int v159; // [rsp+30h] [rbp-D8h]
  __int64 v160; // [rsp+30h] [rbp-D8h]
  int v161; // [rsp+30h] [rbp-D8h]
  __int64 v163; // [rsp+40h] [rbp-C8h]
  float v164; // [rsp+4Ch] [rbp-BCh]
  __int64 v165; // [rsp+50h] [rbp-B8h]
  __int64 v166; // [rsp+58h] [rbp-B0h]
  unsigned __int8 *v168; // [rsp+68h] [rbp-A0h]
  unsigned __int8 *cons; // [rsp+70h] [rbp-98h]
  unsigned __int8 *areas; // [rsp+78h] [rbp-90h]
  int v171; // [rsp+80h] [rbp-88h]
  unsigned int v172; // [rsp+90h] [rbp-78h]
  __int64 v173; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v174; // [rsp+A8h] [rbp-60h]
  dtTileCacheContourSet *v175; // [rsp+B0h] [rbp-58h]
  __int64 v176; // [rsp+B8h] [rbp-50h]
  __int64 *v177; // [rsp+C0h] [rbp-48h]
  __int64 v178; // [rsp+C8h] [rbp-40h]
  __int64 v179; // [rsp+D0h] [rbp-38h]

  v6 = alloc;
  width = layer->header->width;
  height = layer->header->height;
  regCount = layer->regCount;
  lcset->nconts = regCount;
  v10 = (dtTileCacheContour *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)alloc + 24LL))(
                                alloc,
                                24 * regCount);
  lcset->conts = v10;
  if ( !v10 )
    return 2147483652LL;
  memset(v10, 0, 24LL * lcset->nconts);
  v11 = (unsigned __int8 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)alloc + 24LL))(
                             alloc,
                             16 * (height + width));
  if ( !v11 )
  {
    v144 = -2147483644;
    goto LABEL_217;
  }
  v172 = width;
  v175 = lcset;
  v12 = (_WORD *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, _QWORD))(*(_QWORD *)alloc + 24LL))(
                   alloc,
                   (unsigned int)(8 * (height + width)));
  LODWORD(result) = -2147483644;
  if ( !v12 )
    goto LABEL_216;
  if ( !(_BYTE)height )
  {
    LODWORD(result) = 0x40000000;
    goto LABEL_216;
  }
  v171 = 4 * (height + width);
  v14 = maxError * maxError;
  v174 = (unsigned int)height;
  v165 = 0;
  v164 = maxError * maxError;
  while ( !(_BYTE)v172 )
  {
LABEL_208:
    if ( ++v165 >= v174 )
    {
      result = 0x40000000;
      if ( !alloc )
        return result;
LABEL_216:
      v144 = result;
      v6 = alloc;
      (*(void (__fastcall **)(dtTileCacheAlloc *, _WORD *))(*(_QWORD *)alloc + 32LL))(alloc, v12);
LABEL_217:
      (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int8 *))(*(_QWORD *)v6 + 32LL))(v6, v11);
      return v144;
    }
  }
  v176 = v172 * v165;
  v15 = 0;
LABEL_12:
  v163 = v15;
  v19 = v15 + v176;
  v20 = layer->regs[v15 + v176];
  if ( v20 == 255 )
    goto LABEL_207;
  conts = v175->conts;
  v22 = 3 * v20;
  if ( conts[v20].nverts > 0 )
    goto LABEL_207;
  conts[v20].reg = v20;
  conts[v20].area = layer->areas[v19];
  v23 = layer->header->width;
  v24 = (unsigned int)(v23 * v165);
  v25 = v24 + (unsigned int)v163;
  v26 = layer->cons[v25];
  v27 = v26 >> 4;
  regs = layer->regs;
  v29 = regs[v25];
  if ( (v26 & 8) != 0 )
    v30 = regs[(int)v163 + v23 * ((int)v165 - 1)];
  else
    v30 = (4 * ((v27 & 8) == 0)) | 0xFB;
  v18 = 4 * (v30 != v29) - 1;
  if ( v30 != v29 )
    goto LABEL_30;
  v31 = v26 & 0xF;
  if ( (v31 & 1) != 0 )
    v32 = regs[(int)v163 - 1 + (int)v24];
  else
    v32 = (v27 & 1) == 0 ? -1 : 0xF8;
  if ( v32 != v29 )
  {
    v18 = 0;
LABEL_30:
    v17 = layer;
    goto LABEL_31;
  }
  if ( (v31 & 2) != 0 )
    v33 = regs[(int)v163 + v23 * ((int)v165 + 1)];
  else
    v33 = (v27 & 2) == 0 ? -1 : 0xF9;
  if ( v33 != v29 )
  {
    v18 = 1;
    goto LABEL_30;
  }
  if ( (v31 & 4) != 0 )
    v16 = regs[(int)v163 + 1 + (int)v24];
  else
    v16 = (v27 & 4) == 0 ? -1 : 0xFA;
  v17 = layer;
  if ( v16 != v29 )
    v18 = 2;
LABEL_31:
  v151 = conts;
  v157 = v22;
  if ( v18 == -1 )
  {
    v35 = 0;
    v71 = 0;
    goto LABEL_86;
  }
  v146 = v23 * layer->header->height;
  v34 = 0;
  v35 = 0;
  v159 = v18;
  v36 = v18;
  v37 = v165;
  v38 = v163;
  v154 = layer->header->width;
  while ( 1 )
  {
    if ( v34 >= v146 )
    {
LABEL_64:
      v57 = 4 * v35 - 4;
      if ( v11[v57] == *v11 )
        v35 -= v11[v57 + 2] == v11[2];
      conts = v151;
      v22 = v157;
      v58 = (unsigned int)v35;
      if ( v35 > 0 )
      {
        v59 = 0;
        v60 = 0;
        v61 = 0;
        do
        {
          v62 = v61 + 1;
          if ( v11[4 * (((int)v61 + 1) % v35) + 3] != v11[v59 | 3] )
          {
            v63 = (int)v60;
            v60 = (unsigned int)(v60 + 1);
            v12[v63] = v61;
          }
          v59 += 4;
          ++v61;
        }
        while ( v35 != v62 );
        if ( (int)v60 >= 2 )
          goto LABEL_88;
        if ( v35 > 1 )
        {
          v64 = *v11;
          v65 = v11[2];
          v66 = 0;
          v67 = 6;
          v68 = 1;
          v69 = v64;
          v70 = v65;
          v71 = 0;
          do
          {
            v72 = v11[v67 - 2];
            v73 = v11[v67];
            if ( v64 > v72 || v64 == v72 && v65 > v73 )
            {
              v66 = v68;
              v65 = v11[v67];
              v64 = v11[v67 - 2];
            }
            if ( v69 < v72 || v69 == v72 && v70 < v73 )
            {
              v71 = v68;
              v70 = v11[v67];
              v69 = v11[v67 - 2];
            }
            ++v68;
            v67 += 4;
          }
          while ( v58 != v68 );
          v35 = v58;
          goto LABEL_87;
        }
      }
      v71 = 0;
LABEL_86:
      v66 = 0;
LABEL_87:
      *v12 = v66;
      v12[1] = v71;
      v60 = 2;
LABEL_88:
      v149 = &conts->nverts + 2 * v22;
      v155 = v35 - 1;
      v74 = 0;
      while ( 1 )
      {
        v147 = v74 + 1;
        v75 = (unsigned __int16)v12[v74];
        v76 = v11[4 * v75];
        v77 = v11[4 * v75 + 2];
        v78 = (unsigned __int16)v12[(v74 + 1) % (int)v60];
        v79 = v11[4 * v78];
        v80 = v11[4 * v78 + 2];
        if ( (unsigned __int8)v79 > (unsigned __int8)v76
          || (_BYTE)v79 == (_BYTE)v76 && (unsigned __int8)v80 > (unsigned __int8)v77 )
        {
          v81 = 1;
          v82 = v75 + 1;
        }
        else
        {
          v81 = v155;
          v82 = v155 + v78;
          LODWORD(v78) = (unsigned __int16)v12[v74];
        }
        v83 = v82 % v35;
        if ( v82 % v35 == (_DWORD)v78 )
          goto LABEL_95;
        v160 = v60;
        v84 = (float)(v79 - v76);
        v85 = (float)(v80 - v77);
        v86 = (float)(v85 * v85) + (float)(v84 * v84);
        v87 = 0.0;
        v88 = -1;
        do
        {
          v80 = v11[4 * v83];
          v90 = v87;
          v91 = (float)((float)(v11[4 * v83 + 2] - v77) * v85) + (float)((float)(v11[4 * v83] - v76) * v84);
          if ( v86 > 0.0 )
            v91 = v91 / v86;
          v92 = 0.0;
          if ( v91 >= 0.0 )
          {
            v92 = v91;
            if ( v91 > 1.0 )
              v92 = 1.0;
          }
          v93 = (float)((float)(v92 * v84) + (float)v76) - (float)(unsigned __int8)v80;
          v89 = v11[4 * v83 + 2];
          v94 = (float)((float)((float)((float)(v92 * v85) + (float)v77) - (float)v89)
                      * (float)((float)((float)(v92 * v85) + (float)v77) - (float)v89))
              + (float)(v93 * v93);
          v95 = v94 <= v90;
          v87 = fmaxf(v94, v90);
          if ( !v95 )
            v88 = v83;
          v83 = ((int)v81 + v83) % v35;
        }
        while ( v83 != (_DWORD)v78 );
        if ( v87 <= v14 )
        {
          ++v74;
          v60 = v160;
          if ( v147 >= (int)v160 )
            goto LABEL_117;
        }
        else
        {
          v60 = v160;
          if ( v88 == -1 )
          {
LABEL_95:
            ++v74;
            if ( v147 >= (int)v60 )
              goto LABEL_117;
          }
          else
          {
            if ( (int)v160 > v74 )
            {
              v96 = (int)v160;
              if ( (((_BYTE)v160 - (_BYTE)v74) & 3) != 0 )
              {
                v97 = -(__int64)(((_BYTE)v160 - (_BYTE)v74) & 3);
                do
                {
                  v12[v96] = v12[v96 - 1];
                  --v96;
                  ++v97;
                }
                while ( v97 );
              }
              if ( (unsigned __int64)((int)v160 + ~(__int64)v74) >= 3 )
              {
                do
                {
                  v12[v96] = v12[v96 - 1];
                  v12[v96 - 1] = v12[v96 - 2];
                  *(_DWORD *)&v12[v96 - 3] = *(_DWORD *)&v12[v96 - 4];
                  v96 -= 4;
                }
                while ( v96 > v74 );
              }
            }
            v60 = (unsigned int)(v160 + 1);
            v12[v147] = v88;
            if ( v74 >= (int)v60 )
            {
LABEL_117:
              v98 = 0;
              if ( (int)v60 >= 2 )
              {
                v80 = (unsigned int)v60;
                v99 = ((_BYTE)v60 - 1) & 3;
                if ( (unsigned __int64)(unsigned int)v60 - 2 >= 3 )
                {
                  v80 = (unsigned int)v60 - v99;
                  v102 = 0;
                  v101 = 1;
                  do
                  {
                    v100 = v101;
                    if ( v12[v101] >= v12[v102] )
                      v100 = v102;
                    if ( v12[v101 + 1] < v12[v100] )
                      v100 = v101 + 1;
                    if ( v12[v101 + 2] < v12[v100] )
                      v100 = v101 + 2;
                    if ( v12[v101 + 3] < v12[v100] )
                      v100 = v101 + 3;
                    v101 += 4;
                    v102 = v100;
                  }
                  while ( v80 != v101 );
                }
                else
                {
                  v100 = 0;
                  v101 = 1;
                }
                v98 = v100;
                if ( (((_BYTE)v60 - 1) & 3) != 0 )
                {
                  v103 = -v99;
                  do
                  {
                    v98 = (unsigned int)v101;
                    if ( v12[v101] >= v12[v100] )
                      v98 = v100;
                    ++v101;
                    v100 = v98;
                    ++v103;
                  }
                  while ( v103 );
                }
              }
              if ( (int)v60 > 0 )
              {
                v105 = (unsigned int)((int)v98 >> 31);
                LODWORD(v105) = (int)v98 % (int)v60;
                v104 = (unsigned __int16)v12[(int)v98 % (int)v60];
                *v11 = v11[4 * v104];
                v11[1] = v11[4 * v104 + 1];
                LOBYTE(v105) = v11[4 * v104 + 2];
                v11[2] = v105;
                v11[3] = v11[4 * v104 + 3];
                if ( (int)v60 < 2 )
                {
                  v109 = 0;
                  v107 = 1;
                }
                else
                {
                  v98 = (unsigned int)v98;
                  v106 = 4;
                  v107 = 1;
                  do
                  {
                    v108 = (unsigned __int16)v12[((int)v98 + (int)v107) % (int)v60];
                    v105 = (unsigned int)v106 & 0xFFFFFFFC;
                    v11[v105] = v11[4 * v108];
                    v11[v105 + 1] = v11[4 * v108 + 1];
                    v11[v105 + 2] = v11[4 * v108 + 2];
                    v11[v105 + 3] = v11[4 * v108 + 3];
                    ++v107;
                    v106 += 4;
                  }
                  while ( (int)v107 < (int)v60 );
                  v109 = v107 - 1;
                }
                *v149 = v107;
                v110 = (*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)alloc + 24LL))(
                         alloc,
                         (4 * v107) & 0x3FFFFFFFCLL,
                         v105,
                         v98,
                         v80,
                         v81);
                *((_QWORD *)&v151->verts + v157) = v110;
                v14 = v164;
                if ( !v110 )
                {
                  LODWORD(result) = -2147483644;
                  goto LABEL_216;
                }
                v177 = (__int64 *)(&v151->verts + v157);
                v178 = (unsigned int)(v109 + 1);
                v111 = 0;
                while ( 2 )
                {
                  v112 = 4LL * (v109 & 0x3FFFFFFF);
                  v179 = v111;
                  v145 = v11[4 * (v111 & 0x3FFFFFFF) + 3];
                  v113 = v11[v112];
                  v161 = v11[v112 + 1];
                  v114 = v11[v112 + 2];
                  heights = layer->heights;
                  v115 = layer->header->width;
                  v116 = layer->header->height;
                  areas = layer->areas;
                  cons = layer->cons;
                  v168 = layer->regs;
                  v117 = v115;
                  v118 = v114 - 1;
                  v119 = v115 * (v114 - 1);
                  v152 = 15;
                  v173 = v113;
                  v120 = v113 - 1LL;
                  v121 = 0;
                  v148 = v113;
                  v122 = -1;
                  if ( (unsigned __int8)v114 <= v116 && v113 <= v115 && (int)(v120 | v118) >= 0 )
                  {
                    v123 = v119 + v120;
                    v124 = v161 - heights[v119 + v120];
                    if ( v124 < 1 )
                      v124 = heights[v119 + v120] - v161;
                    v121 = 0;
                    if ( v124 <= walkableClimb )
                    {
                      if ( areas[v123] )
                      {
                        v152 = cons[v123] >> 4;
                        v122 = v168[v123];
                        v121 = heights[v119 + v120];
                        v125 = 1;
LABEL_155:
                        v158 = 1;
                        v166 = v110;
                        if ( (unsigned __int8)v114 <= v116 && v148 < v115 && v118 >= 0 )
                        {
                          v126 = v121;
                          v127 = v173 + v119;
                          v128 = v161 - heights[v127];
                          if ( v128 < 1 )
                            v128 = heights[v127] - v161;
                          if ( v128 > walkableClimb )
                          {
                            v150 = v125;
                            v121 = v126;
LABEL_167:
                            v129 = v117 * v114;
                            if ( (unsigned __int8)v114 >= v116 || (int)v120 < 0 || v148 > (unsigned __int8)v117 )
                              goto LABEL_181;
                            v130 = v129 + v120;
                            v131 = v161 - heights[v130];
                            if ( v131 < 1 )
                              v131 = heights[v130] - v161;
                            if ( v131 <= walkableClimb && areas[v130] )
                            {
                              if ( v121 <= heights[v130] )
                                v121 = heights[v130];
                              v132 = v168[v130];
                              v133 = v158;
                              if ( v122 != v132 )
                                v133 = 0;
                              v56 = v122 == -1;
                              v134 = v145;
                              if ( !v56 )
                                v158 = v133;
                              v152 &= cons[v130] >> 4;
                              ++v150;
                            }
                            else
                            {
LABEL_181:
                              v132 = v122;
                              v134 = v145;
                            }
                            v135 = v121;
                            if ( v148 >= (unsigned __int8)v117 || (unsigned __int8)v114 >= v116 )
                              goto LABEL_194;
                            v136 = v173 + v129;
                            v137 = v161 - heights[v136];
                            if ( v137 < 1 )
                              v137 = heights[v136] - v161;
                            if ( v137 <= walkableClimb && areas[v136] )
                            {
                              if ( v135 <= heights[v136] )
                                v135 = heights[v136];
                              if ( v132 != -1 && v132 != v168[v136] )
                                v158 = 0;
                              v138 = v166;
                              v139 = (cons[v136] >> 4) & v152;
                              v140 = v150 + 1;
                            }
                            else
                            {
LABEL_194:
                              v138 = v166;
                              v139 = v152;
                              v140 = v150;
                            }
                            if ( v134 > 0xF7u )
                              v141 = v134 + 8;
                            else
                              v141 = 15;
                            if ( v134 == 0xFF )
                              v141 = 15;
                            v142 = v141;
                            if ( (v139 >> 3) + (v139 & 1) + ((v139 >> 1) & 1) + ((v139 >> 2) & 1) == 1 )
                              v142 = v141 | 0x80;
                            v143 = v141;
                            if ( v140 >= 2 )
                              v143 = v142;
                            *(_BYTE *)(v138 + v112) = v148;
                            *(_BYTE *)(v138 + v112 + 1) = v135;
                            *(_BYTE *)(v138 + v112 + 2) = v11[v112 + 2];
                            if ( v158 )
                              v141 = v143;
                            *(_BYTE *)(v138 + v112 + 3) = v141;
                            v109 = v179;
                            v111 = v179 + 1;
                            if ( v179 + 1 == v178 )
                              goto LABEL_207;
                            v110 = *v177;
                            continue;
                          }
                          v121 = v126;
                          if ( areas[v127] )
                          {
                            if ( v126 <= heights[v127] )
                              v121 = heights[v127];
                            v152 &= cons[v127] >> 4;
                            v158 = v122 == -1 || v122 == (char)v168[v127];
                            v150 = v125 + 1;
                            v122 = v168[v127];
                            goto LABEL_167;
                          }
                        }
                        v150 = v125;
                        goto LABEL_167;
                      }
                      v121 = 0;
                    }
                  }
                  break;
                }
                v125 = 0;
                goto LABEL_155;
              }
              *v149 = 0;
LABEL_207:
              v15 = v163 + 1;
              if ( v163 + 1 >= (unsigned __int64)v172 )
                goto LABEL_208;
              goto LABEL_12;
            }
          }
        }
      }
    }
    v39 = v38;
    v40 = v37;
    v41 = v34;
    v42 = v17->header->width;
    v43 = v17->cons[v38 + v42 * v37];
    if ( ((unsigned __int8)v43 & (unsigned __int8)(1 << v36) & 0xF) != 0 )
    {
      v44 = v17->regs[v38 + dword_3E6870[v36 & 3] + v42 * (v40 + dword_3EA5C0[v36 & 3])];
    }
    else
    {
      if ( ((v43 >> 4) & (1 << v36)) != 0 )
        v44 = v36 - 8;
      else
        v44 = -1;
      v17 = layer;
    }
    v45 = v39 + v23 * v40;
    if ( v44 == v17->regs[v45] )
    {
      v46 = v36 & 3;
      v38 = v39 + dword_3E6870[v46];
      v37 = v40 + dword_3EA5C0[v46];
      v47 = 3;
      goto LABEL_60;
    }
    if ( v36 == 2 )
    {
      v48 = v39 + 1;
      v49 = v40;
    }
    else if ( v36 == 1 )
    {
      v48 = v39 + 1;
      v49 = v40 + 1;
    }
    else
    {
      v48 = v39;
      v49 = v40;
      if ( !v36 )
      {
        v49 = v40 + 1;
        v48 = v39;
      }
    }
    v50 = v17->heights[v45];
    if ( v35 < 2 )
      goto LABEL_56;
    v51 = 4 * v35 - 4;
    if ( v11[v51 + 3] != v44 )
      goto LABEL_56;
    v52 = 4 * v35 - 8;
    v53 = v11[v51];
    if ( v11[v52] != (_BYTE)v53 || v48 != v53 )
      break;
    v11[v51 + 1] = v50;
    v11[v51 + 2] = v49;
    v47 = 1;
    v38 = v39;
    v37 = v40;
    v17 = layer;
LABEL_59:
    v23 = v154;
LABEL_60:
    v55 = ((_BYTE)v36 + v47) & 3;
    v34 = v41 + 1;
    v56 = v36 == v159;
    v36 = v55;
    if ( v56 )
    {
      v36 = v55;
      if ( v165 == v40 )
      {
        v36 = v55;
        if ( v41 )
        {
          v36 = v55;
          if ( v163 == v39 )
            goto LABEL_64;
        }
      }
    }
  }
  v54 = v11[v51 + 2];
  v17 = layer;
  if ( v11[v52 + 2] == (_BYTE)v54 && v49 == v54 )
  {
    v11[v51] = v48;
    v11[v51 + 1] = v50;
LABEL_58:
    v47 = 1;
    v38 = v39;
    v37 = v40;
    goto LABEL_59;
  }
LABEL_56:
  if ( v35 < v171 )
  {
    v11[4 * v35] = v48;
    v11[4 * v35 + 1] = v50;
    v11[4 * v35 + 2] = v49;
    v11[4 * v35++ + 3] = v44;
    goto LABEL_58;
  }
  result = 2147483664LL;
  if ( alloc )
    goto LABEL_216;
  return result;
}


// Address: 0x1eff4c0 | Name: _Z24dtBuildTileCachePolyMeshP16dtTileCacheAllocR21dtTileCacheContourSetR19dtTileCachePolyMesh
dtStatus __fastcall dtBuildTileCachePolyMesh(
        dtTileCacheAlloc *alloc,
        dtTileCacheContourSet *lcset,
        dtTileCachePolyMesh *mesh)
{
  __int64 nconts; // rax
  dtTileCacheContour *conts; // rdx
  __int64 v7; // rcx
  int v8; // esi
  dtTileCacheContour *v9; // rbx
  int v10; // r14d
  __int64 v11; // rsi
  __m128i v12; // xmm0
  __m128i si128; // xmm8
  __m128i v14; // xmm9
  __int64 v15; // rsi
  const __m128i *v16; // rdi
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm6
  __m128i v20; // xmm3
  __m128i v21; // xmm7
  __m128i v22; // xmm3
  __m128i v23; // xmm4
  __m128i v24; // xmm4
  __m128i v25; // xmm2
  __m128i v26; // xmm3
  __m128i v27; // xmm2
  __m128i v28; // xmm1
  dtTileCacheContour *v29; // rdi
  int nverts; // edx
  void *v31; // rax
  void *v32; // rcx
  dtStatus v33; // r13d
  size_t v34; // rbp
  unsigned __int16 *v35; // rax
  size_t v36; // r12
  size_t v37; // rbx
  unsigned __int16 *v38; // rax
  unsigned __int8 *v39; // rax
  unsigned __int16 *v40; // rax
  dtTileCacheAlloc *v41; // r12
  void *v42; // rax
  dtTileCachePolyMesh *v43; // r13
  unsigned __int16 *v44; // r15
  unsigned __int16 *v45; // rax
  __int64 v46; // rax
  dtTileCacheContourSet *v47; // rcx
  __int64 v48; // r11
  __m128i v49; // xmm2
  __m128i v50; // xmm8
  __m128i v51; // xmm9
  __m128i v52; // xmm5
  __m128i v53; // xmm6
  __m128i v54; // xmm7
  __m128i v55; // xmm3
  __m128i v56; // xmm4
  dtTileCacheContour *v57; // r8
  __int64 v58; // rdi
  __int64 v59; // rax
  unsigned __int16 *v60; // rcx
  __int64 v61; // rbp
  __int64 v62; // rdx
  __m128i v63; // xmm0
  __int64 v64; // rsi
  unsigned __int16 *v65; // rdx
  __int64 v66; // rbp
  unsigned __int64 v67; // rsi
  int v68; // eax
  int v69; // ecx
  _WORD *v70; // rsi
  __int64 v71; // r8
  __int64 v72; // r12
  __int64 v73; // r13
  unsigned __int16 v74; // di
  unsigned __int16 v75; // r9
  unsigned __int16 v76; // bx
  unsigned __int16 *v77; // rax
  __int64 v78; // r10
  int v79; // r11d
  int v80; // ebp
  int v81; // edx
  __int64 v82; // rdx
  __int64 v83; // rax
  int v84; // ecx
  int v85; // r9d
  unsigned __int16 *v86; // rbx
  __int64 v87; // rsi
  unsigned __int16 v88; // di
  unsigned __int16 v89; // bp
  __int64 v90; // r8
  __int64 v91; // rbp
  int v92; // ecx
  const unsigned __int16 *v93; // rdi
  int *v94; // rdx
  int v95; // r13d
  __int64 v96; // r14
  __int64 v97; // rbx
  const unsigned __int16 *v98; // r12
  int v99; // ebp
  __int64 ii; // r15
  int v101; // r11d
  __int64 v102; // r15
  __int64 v103; // r9
  __int64 v104; // rax
  unsigned __int16 *v105; // r14
  __int64 v106; // rcx
  unsigned __int16 *v107; // r10
  __int64 v108; // rdx
  unsigned __int16 *v109; // rcx
  int v110; // r9d
  int v111; // r13d
  unsigned int v112; // esi
  int v113; // r12d
  __int64 v114; // rax
  __int64 v115; // rbp
  char *v116; // rdi
  int v117; // ecx
  unsigned __int8 *v118; // r9
  __int64 v119; // r8
  int v120; // r10d
  int v121; // ecx
  __int64 v122; // rsi
  unsigned __int16 *v123; // rbp
  __int64 v124; // rbx
  __int64 v125; // rdx
  int v126; // eax
  __int64 v127; // rbx
  int v128; // r15d
  _BYTE *v129; // r11
  signed int v130; // ebp
  size_t v131; // rdx
  __int64 v132; // r8
  int v133; // esi
  int v134; // ecx
  __int64 m; // rdx
  int v136; // eax
  __int64 v137; // rdi
  unsigned __int16 *v138; // rbp
  __int64 v139; // rsi
  __int64 npolys; // r9
  unsigned __int16 *polys; // r10
  __int64 v142; // rsi
  __int64 v143; // rax
  int v144; // r8d
  int v145; // r11d
  int v146; // ebp
  __int64 v147; // rbx
  int v148; // edi
  int v149; // edx
  int v150; // ecx
  _BOOL4 v151; // ecx
  int v152; // r8d
  _BOOL4 v153; // ebp
  int v154; // edi
  int v155; // edi
  int v156; // edi
  int v157; // edi
  int v158; // edi
  __int64 v159; // r11
  int v160; // r10d
  __int64 v161; // r13
  int v162; // ebx
  unsigned __int16 *v163; // r13
  unsigned int v164; // eax
  __int64 v165; // r14
  unsigned int v166; // eax
  __int64 i; // rdx
  unsigned __int16 v168; // cx
  bool v169; // zf
  unsigned __int16 v170; // bp
  __int64 v171; // rax
  char v172; // di
  int v173; // r12d
  __int64 v174; // r9
  __int64 v175; // rax
  __int64 v176; // rax
  __int64 v177; // rax
  __int64 v178; // rcx
  unsigned int v179; // edx
  __int64 v180; // r10
  unsigned __int16 *v181; // rsi
  __int64 v182; // rsi
  int v183; // r9d
  int v184; // r12d
  int v185; // edi
  unsigned __int16 *v186; // rax
  int v187; // ebp
  unsigned int v188; // ecx
  unsigned __int64 v189; // rdx
  char v190; // r10
  signed int v191; // ecx
  unsigned __int8 *areas; // r14
  __int64 v193; // rbx
  __int64 v194; // rsi
  unsigned __int16 v195; // cx
  __int64 v196; // rbp
  __int64 v197; // rcx
  __int64 v198; // rax
  unsigned __int16 *v199; // rcx
  __int64 v200; // rsi
  __int64 v201; // rdx
  __int64 v202; // rdi
  unsigned __int16 *v203; // rax
  __int64 j; // rdx
  __int64 v205; // rsi
  int v206; // edi
  unsigned __int16 *v207; // rsi
  __int64 v208; // rbp
  __int64 v209; // rbx
  __int64 v210; // rax
  int v211; // ecx
  __int64 v212; // rdx
  unsigned __int16 v213; // si
  unsigned __int16 v214; // si
  __int64 v215; // rcx
  int v216; // edi
  int v217; // r10d
  int v218; // ecx
  char v219; // r8
  __int64 v220; // rdx
  __int16 v221; // bx
  __int16 v222; // bp
  __int16 v223; // si
  __int64 v224; // rbp
  __int64 v225; // rbp
  unsigned __int16 *v226; // rax
  int v227; // edx
  __int64 k; // rsi
  __int64 v229; // rbp
  int v230; // eax
  int v231; // ebx
  __int64 v232; // rax
  int v233; // edx
  int v234; // ecx
  __int64 v235; // rsi
  __int64 v236; // rdi
  unsigned __int16 v237; // bp
  __int64 v238; // r8
  __int64 v239; // rbp
  __int64 v240; // r14
  __int64 v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // r13
  int v244; // r12d
  const unsigned __int16 *v245; // rbx
  int v246; // ebp
  int PolyMergeValue; // eax
  int *v248; // r9
  int v249; // r14d
  int *v250; // r11
  unsigned int v251; // edi
  int v252; // ebx
  __int128 v253; // xmm0
  int v254; // ecx
  __int64 v255; // r8
  __int64 v256; // rbp
  char *v257; // rbx
  int v258; // esi
  __int64 v259; // rax
  signed __int64 v260; // rsi
  unsigned __int16 *v261; // r14
  __int64 v262; // r13
  __int64 v263; // rax
  __int64 v264; // r15
  int v265; // eax
  char *v266; // r13
  unsigned __int16 *v267; // r11
  int v268; // r9d
  unsigned __int64 v269; // rax
  __int64 v270; // rsi
  int v271; // edx
  unsigned __int64 v272; // rdi
  __int64 v273; // rcx
  unsigned __int16 *v274; // r12
  _WORD *v275; // r10
  unsigned __int64 v276; // rsi
  int v277; // eax
  __int16 v278; // dx
  int v279; // edi
  int v280; // ebp
  __int64 v281; // rcx
  __int64 v282; // rbp
  __int64 v283; // rcx
  char v284; // bp
  __int64 v285; // rax
  __int64 v286; // rcx
  int v287; // eax
  unsigned __int8 *v288; // r13
  unsigned __int16 *v289; // rdi
  __int64 v290; // rdx
  __int16 v291; // r10
  char v292; // cl
  unsigned __int8 v293; // cl
  unsigned __int8 v294; // al
  unsigned __int8 v295; // si
  unsigned __int16 v296; // r8
  unsigned __int16 v297; // ax
  int v298; // edx
  __int64 v299; // rsi
  _WORD *v300; // r11
  unsigned __int16 v301; // cx
  unsigned __int16 v302; // bp
  unsigned __int8 v303; // cl
  unsigned __int8 v304; // al
  unsigned __int8 v305; // si
  unsigned __int16 v306; // r8
  unsigned __int16 v307; // r12
  int v308; // eax
  __int64 v309; // rdx
  _WORD *v310; // rcx
  unsigned __int16 v311; // bp
  unsigned __int16 v312; // si
  __int64 v313; // rax
  unsigned __int16 *v314; // rcx
  __int64 v315; // rdx
  __int64 v316; // rdi
  unsigned __int16 v317; // si
  int v318; // esi
  __int64 v319; // rdi
  unsigned __int16 v320; // si
  unsigned __int16 *v321; // rbp
  unsigned __int16 *v322; // rbx
  int *p_nverts; // [rsp+8h] [rbp-A30h]
  int v325; // [rsp+8h] [rbp-A30h]
  unsigned __int16 *v326; // [rsp+8h] [rbp-A30h]
  unsigned __int16 *v327; // [rsp+8h] [rbp-A30h]
  int v328; // [rsp+8h] [rbp-A30h]
  char *v329; // [rsp+8h] [rbp-A30h]
  unsigned __int16 *verts; // [rsp+10h] [rbp-A28h]
  unsigned __int16 *vertsa; // [rsp+10h] [rbp-A28h]
  unsigned __int16 *vertsb; // [rsp+10h] [rbp-A28h]
  int vertsc; // [rsp+10h] [rbp-A28h]
  unsigned __int16 *vertsd; // [rsp+10h] [rbp-A28h]
  unsigned __int16 *vertse; // [rsp+10h] [rbp-A28h]
  int v336; // [rsp+18h] [rbp-A20h]
  __int64 v337; // [rsp+18h] [rbp-A20h]
  __int64 v338; // [rsp+18h] [rbp-A20h]
  __int64 v339; // [rsp+18h] [rbp-A20h]
  int v340; // [rsp+18h] [rbp-A20h]
  unsigned __int16 *v341; // [rsp+18h] [rbp-A20h]
  dtTileCachePolyMesh *v342; // [rsp+20h] [rbp-A18h]
  dtTileCacheAlloc *v343; // [rsp+28h] [rbp-A10h]
  void *v344; // [rsp+30h] [rbp-A08h]
  __int64 v345; // [rsp+38h] [rbp-A00h]
  __int64 v346; // [rsp+38h] [rbp-A00h]
  int v347; // [rsp+38h] [rbp-A00h]
  void *v348; // [rsp+40h] [rbp-9F8h]
  int v349; // [rsp+48h] [rbp-9F0h]
  __int64 v350; // [rsp+48h] [rbp-9F0h]
  int *n; // [rsp+50h] [rbp-9E8h]
  unsigned __int16 *v352; // [rsp+58h] [rbp-9E0h]
  int v353[4]; // [rsp+60h] [rbp-9D8h] BYREF
  __int64 v354; // [rsp+70h] [rbp-9C8h]
  __int64 v355; // [rsp+80h] [rbp-9B8h]
  dtTileCacheContour *v356; // [rsp+88h] [rbp-9B0h]
  size_t v357; // [rsp+90h] [rbp-9A8h]
  unsigned __int16 *tris; // [rsp+98h] [rbp-9A0h]
  __int64 v359; // [rsp+A0h] [rbp-998h]
  __int64 v360; // [rsp+A8h] [rbp-990h]
  __int64 v361; // [rsp+B0h] [rbp-988h]
  void *v362; // [rsp+B8h] [rbp-980h]
  dtTileCacheContourSet *v363; // [rsp+C0h] [rbp-978h]
  int v364; // [rsp+CCh] [rbp-96Ch] BYREF
  size_t v365; // [rsp+D0h] [rbp-968h]
  __int64 v366; // [rsp+D8h] [rbp-960h]
  _WORD v367[48]; // [rsp+E0h] [rbp-958h]
  int eb; // [rsp+140h] [rbp-8F8h] BYREF
  _WORD v369[142]; // [rsp+144h] [rbp-8F4h]
  _WORD v370[48]; // [rsp+260h] [rbp-7D8h]
  int ea[2]; // [rsp+2C0h] [rbp-778h] BYREF
  _DWORD v372[142]; // [rsp+2C8h] [rbp-770h]
  unsigned __int16 v373[144]; // [rsp+500h] [rbp-538h] BYREF
  unsigned __int16 indices[144]; // [rsp+620h] [rbp-418h] BYREF
  _WORD s[280]; // [rsp+740h] [rbp-2F8h] BYREF
  unsigned __int8 v376[144]; // [rsp+970h] [rbp-C8h] BYREF
  unsigned __int64 v377; // [rsp+A00h] [rbp-38h]

  v377 = __readfsqword(0x28u);
  nconts = lcset->nconts;
  v363 = lcset;
  if ( nconts <= 0 )
  {
    v10 = 0;
    v9 = 0;
    v8 = 0;
  }
  else
  {
    conts = lcset->conts;
    if ( (unsigned int)nconts > 4 )
    {
      v11 = 4;
      if ( (nconts & 3) != 0 )
        v11 = nconts & 3;
      v7 = nconts - v11;
      v12 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
      v14 = _mm_load_si128((const __m128i *)&xmmword_3EA180);
      v15 = nconts - v11;
      v16 = (const __m128i *)conts;
      v17 = 0;
      v18 = 0;
      do
      {
        v19 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_loadu_si128(v16 + 3), 80),
                _mm_shuffle_epi32(_mm_loadu_si128(v16 + 4), 250));
        v19.m128i_i64[0] = _mm_unpacklo_epi32(_mm_loadu_si128(v16), _mm_shuffle_epi32(_mm_loadu_si128(v16 + 1), 78)).m128i_i64[0];
        v20 = _mm_cmpgt_epi32(v19, si128);
        v21 = _mm_cmpgt_epi32(v18, v19);
        v18 = _mm_or_si128(
                _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v21, v19), _mm_and_si128(v18, v21)), v20),
                _mm_andnot_si128(v20, v18));
        v17 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(_mm_add_epi32(v17, v19), v14), v20), _mm_andnot_si128(v20, v17));
        v12 = _mm_add_epi32(v12, _mm_and_si128(v20, v19));
        v16 += 6;
        v15 -= 4;
      }
      while ( v15 );
      v22 = _mm_shuffle_epi32(v18, 78);
      v23 = _mm_cmpgt_epi32(v18, v22);
      v24 = _mm_or_si128(_mm_andnot_si128(v23, v22), _mm_and_si128(v18, v23));
      v25 = _mm_shuffle_epi32(v24, 229);
      v26 = _mm_cmpgt_epi32(v24, v25);
      v10 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v26, v25), _mm_and_si128(v24, v26)));
      v27 = _mm_add_epi32(_mm_shuffle_epi32(v17, 78), v17);
      v9 = (dtTileCacheContour *)(unsigned int)_mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v27, 229), v27));
      v28 = _mm_add_epi32(_mm_shuffle_epi32(v12, 78), v12);
      v8 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v28, 229), v28));
    }
    else
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
    }
    v29 = &conts[v7];
    do
    {
      nverts = v29->nverts;
      if ( v29->nverts >= 3 )
      {
        v8 += nverts;
        v9 = (dtTileCacheContour *)(unsigned int)((_DWORD)v9 + nverts - 2);
        if ( v10 >= nverts )
          nverts = v10;
        v10 = nverts;
      }
      ++v7;
      ++v29;
    }
    while ( v7 < nconts );
  }
  mesh->nvp = 6;
  v31 = (void *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, _QWORD))(*(_QWORD *)alloc + 24LL))(alloc, v8);
  v32 = v31;
  v33 = -2147483644;
  v343 = alloc;
  if ( !v31 )
    goto LABEL_475;
  v356 = v9;
  v342 = mesh;
  v344 = v31;
  memset(v31, 0, v8);
  v34 = 2LL * v8;
  v35 = (unsigned __int16 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)alloc + 24LL))(
                              alloc,
                              6LL * v8);
  mesh->verts = v35;
  if ( !v35 )
    goto LABEL_474;
  v36 = (int)v356;
  v37 = 24LL * (int)v356;
  v38 = (unsigned __int16 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, size_t))(*(_QWORD *)v343 + 24LL))(v343, v37);
  mesh->polys = v38;
  if ( !v38 )
    goto LABEL_474;
  v39 = (unsigned __int8 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, size_t))(*(_QWORD *)v343 + 24LL))(v343, v36);
  mesh->areas = v39;
  if ( !v39 )
    goto LABEL_474;
  v40 = (unsigned __int16 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *))(*(_QWORD *)v343 + 24LL))(v343);
  mesh->flags = v40;
  v32 = v344;
  if ( !v40 )
  {
LABEL_475:
    (*(void (__fastcall **)(dtTileCacheAlloc *, void *))(*(_QWORD *)v343 + 32LL))(v343, v32);
    return v33;
  }
  memset(v40, 0, 2 * v36);
  *(_QWORD *)&mesh->nverts = 0;
  memset(mesh->verts, 0, 6LL * v8);
  memset(mesh->polys, 255, v37);
  memset(mesh->areas, 0, v36);
  memset(s, 255, 0x200u);
  v41 = v343;
  v42 = (void *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, size_t))(*(_QWORD *)v343 + 24LL))(v343, v34);
  if ( !v42 )
  {
    v130 = -2147483644;
LABEL_473:
    v33 = v130;
    (*(void (__fastcall **)(dtTileCacheAlloc *, void *))(*(_QWORD *)v41 + 32LL))(v41, v42);
LABEL_474:
    v32 = v344;
    goto LABEL_475;
  }
  v43 = mesh;
  v362 = v42;
  memset(v42, 0, v34);
  v44 = (unsigned __int16 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(
                              v343,
                              2LL * v10);
  if ( !v44 )
  {
    v130 = -2147483644;
LABEL_472:
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int16 *))(*(_QWORD *)v41 + 32LL))(v41, v44);
    v42 = v362;
    goto LABEL_473;
  }
  v45 = (unsigned __int16 *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(
                              v343,
                              6LL * v10);
  if ( !v45 )
  {
    v130 = -2147483644;
LABEL_471:
    (*(void (__fastcall **)(dtTileCacheAlloc *, unsigned __int16 *))(*(_QWORD *)v41 + 32LL))(v41, v45);
    goto LABEL_472;
  }
  tris = v45;
  v348 = (void *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(v343, 12LL * v10);
  if ( !v348 )
  {
    v130 = -2147483644;
LABEL_470:
    (*(void (__fastcall **)(dtTileCacheAlloc *, void *))(*(_QWORD *)v41 + 32LL))(v41, v348);
    v45 = tris;
    goto LABEL_471;
  }
  v46 = (*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(v343, 8LL * v10);
  if ( !v46 )
  {
    v130 = -2147483644;
    goto LABEL_469;
  }
  n = (int *)v46;
  v47 = v363;
  v352 = v44;
  if ( v363->nconts <= 0 )
  {
LABEL_140:
    v127 = (unsigned int)v43->nverts;
    if ( (int)v127 > 0 )
    {
      v128 = 0;
      v129 = v344;
LABEL_162:
      if ( !v129[v128] )
        goto LABEL_378;
      npolys = v43->npolys;
      if ( npolys <= 0 )
        goto LABEL_378;
      v346 = v127;
      vertsb = (unsigned __int16 *)(unsigned int)npolys;
      polys = v43->polys;
      v142 = 0;
      v143 = v43->npolys;
      v144 = 0;
      v145 = 0;
      while ( 1 )
      {
        v146 = *(unsigned __int16 *)((char *)polys + (v142 >> 31));
        if ( v146 != 0xFFFF )
        {
          v147 = v142 >> 32;
          v148 = polys[(v142 >> 32) + 1];
          if ( v148 == 0xFFFF )
          {
            v150 = (_WORD)v146 == (unsigned __int16)v128;
            v144 += v150;
            v149 = 1;
            if ( (_WORD)v146 != (_WORD)v128 )
              goto LABEL_184;
          }
          else
          {
            if ( polys[v147 + 2] == 0xFFFF )
            {
              v149 = 2;
            }
            else if ( polys[v147 + 3] == 0xFFFF )
            {
              v149 = 3;
            }
            else if ( polys[v147 + 4] == 0xFFFF )
            {
              v149 = 4;
            }
            else
            {
              v149 = 6 - (polys[v147 + 5] == 0xFFFF);
            }
            v151 = (_WORD)v146 == (unsigned __int16)v128;
            v152 = v151 + v144;
            v153 = (_WORD)v148 == (unsigned __int16)v128;
            v150 = v153 + v151;
            v144 = v153 + v152;
            if ( v149 != 2 )
            {
              v154 = polys[v147 + 2] == (unsigned __int16)v128;
              v150 += v154;
              v144 += v154;
              if ( v149 != 3 )
              {
                v155 = polys[v147 + 3] == (unsigned __int16)v128;
                v150 += v155;
                v144 += v155;
                if ( v149 != 4 )
                {
                  v156 = polys[v147 + 4] == (unsigned __int16)v128;
                  v150 += v156;
                  v144 += v156;
                  if ( v149 != 5 )
                  {
                    v157 = polys[v147 + 5] == (unsigned __int16)v128;
                    v150 += v157;
                    v144 += v157;
                    if ( v149 != 6 )
                    {
                      v158 = polys[v147 + 6] == (unsigned __int16)v128;
                      v150 += v158;
                      v144 += v158;
                    }
                  }
                }
              }
            }
            if ( !v150 )
              goto LABEL_184;
          }
          v145 += ~v150 + v149;
        }
LABEL_184:
        v142 += 0xC00000000LL;
        if ( !--v143 )
        {
          if ( v144 > 24 || v145 < 3 )
          {
            v129 = v344;
            v127 = v346;
            goto LABEL_378;
          }
          v326 = v43->polys;
          v338 = v43->npolys;
          v159 = 0;
          v160 = 0;
          while ( 2 )
          {
            v161 = (0xC00000000LL * v159) >> 31;
            v162 = *(unsigned __int16 *)((char *)v326 + v161);
            if ( v162 != 0xFFFF )
            {
              v163 = (unsigned __int16 *)((char *)v326 + v161);
              if ( v163[1] == 0xFFFF )
              {
                v164 = 1;
              }
              else if ( v163[2] == 0xFFFF )
              {
                v164 = 2;
              }
              else if ( v163[3] == 0xFFFF )
              {
                v164 = 3;
              }
              else if ( v163[4] == 0xFFFF )
              {
                v164 = 4;
              }
              else
              {
                v164 = 6 - (v163[5] == 0xFFFF);
              }
              v165 = v164;
              v166 = v164 - 1;
              for ( i = 0; ; ++i )
              {
                v168 = v163[v166];
                if ( (_WORD)v162 == (_WORD)v128 )
                  break;
                v169 = v168 == (unsigned __int16)v128;
                v168 = v128;
                if ( v169 )
                  break;
LABEL_218:
                if ( i + 1 == v165 )
                  goto LABEL_219;
                v166 = i;
                LOWORD(v162) = v163[i + 1];
              }
              v170 = v162;
              if ( v168 == (_WORD)v128 )
              {
                v170 = v168;
                v168 = v162;
              }
              if ( v160 > 0 )
              {
                if ( v160 == 1 )
                {
                  LODWORD(v171) = 0;
                  v172 = 0;
                  goto LABEL_214;
                }
                v171 = 0;
                v173 = 3;
                v172 = 0;
                do
                {
                  v174 = (v173 - 3) & 0xFFFFFFFE;
                  if ( v168 == v367[v174 + 1] )
                  {
                    ++v367[v174 + 2];
                    v172 = 1;
                  }
                  if ( v168 == v367[v173 + 1] )
                  {
                    ++v367[v173 + 2];
                    v172 = 1;
                  }
                  v171 += 2;
                  v173 += 6;
                }
                while ( (unsigned int)v160 - (unsigned __int64)(v160 & 1) != v171 );
                if ( (v160 & 1) != 0 )
                {
LABEL_214:
                  v175 = (unsigned int)(3 * v171);
                  if ( v168 == v367[v175 + 1] )
                  {
                    ++v367[v175 + 2];
                    v172 = 1;
                  }
                }
                if ( (v172 & 1) != 0 )
                  goto LABEL_218;
              }
              v176 = 3 * v160;
              v367[v176] = v170;
              v367[v176 + 1] = v168;
              v367[v176 + 2] = 1;
              ++v160;
              goto LABEL_218;
            }
LABEL_219:
            if ( (unsigned __int16 *)++v159 != vertsb )
              continue;
            break;
          }
          if ( v160 <= 0 )
          {
            v129 = v344;
            v43 = v342;
            v180 = v338;
            v181 = v326;
            goto LABEL_230;
          }
          v177 = v160 & 1;
          v129 = v344;
          v43 = v342;
          if ( v160 == 1 )
          {
            LODWORD(v178) = 0;
            v179 = 0;
            v127 = v346;
          }
          else
          {
            v178 = 0;
            v182 = 5;
            v179 = 0;
            v127 = v346;
            do
            {
              v179 += ((unsigned __int16)v367[(unsigned int)v182] < 2u)
                    + ((unsigned __int16)v367[((_DWORD)v182 - 3) & 0xFFFFFFFE] < 2u);
              v178 += 2;
              v182 += 6;
            }
            while ( (unsigned int)v160 - v177 != v178 );
          }
          v180 = v338;
          v181 = v326;
          if ( v177 )
            v179 += (unsigned __int16)v367[(unsigned int)(3 * v178 + 2)] < 2u;
          if ( v179 <= 2 )
          {
LABEL_230:
            v183 = 0;
            v184 = 0;
            while ( 1 )
            {
              v185 = v181[12 * v184];
              if ( v185 == 0xFFFF )
                goto LABEL_257;
              v186 = &v181[12 * v184];
              v187 = v186[1];
              v339 = v180;
              v327 = v181;
              if ( v187 == 0xFFFF )
              {
                v188 = 1;
                v189 = 1;
                if ( (_WORD)v185 != (_WORD)v128 )
                  goto LABEL_239;
              }
              else
              {
                if ( v186[2] == 0xFFFF )
                {
                  v188 = 2;
                }
                else if ( v186[3] == 0xFFFF )
                {
                  v188 = 3;
                }
                else if ( v186[4] == 0xFFFF )
                {
                  v188 = 4;
                }
                else
                {
                  v188 = 6 - (v186[5] == 0xFFFF);
                }
                v189 = v188;
                v190 = (_WORD)v185 == (unsigned __int16)v128 || (_WORD)v187 == (unsigned __int16)v128;
                if ( v188 != 2 )
                {
                  v190 |= v186[2] == (unsigned __int16)v128;
                  if ( v188 != 3 )
                  {
                    v190 |= v186[3] == (unsigned __int16)v128;
                    if ( v188 != 4 )
                    {
                      v190 |= v186[4] == (unsigned __int16)v128;
                      if ( v188 != 5 )
                      {
                        v190 |= v186[5] == (unsigned __int16)v128;
                        if ( v188 != 6 )
                          v190 |= v186[6] == (unsigned __int16)v128;
                      }
                    }
                  }
                }
                if ( !v190 )
                {
LABEL_239:
                  v180 = v339;
                  goto LABEL_257;
                }
              }
              v191 = v188 - 1;
              areas = v43->areas;
              v193 = (__int64)&v181[12 * v184 + 1];
              v194 = 0;
              if ( (_WORD)v185 == (_WORD)v128 )
                goto LABEL_255;
LABEL_251:
              v195 = v186[v191];
              if ( v195 == (_WORD)v128 )
                goto LABEL_255;
              if ( v183 > 47 )
              {
                v130 = -2147483632;
                v129 = v344;
                goto LABEL_374;
              }
              v196 = 3 * v183;
              v369[v196 - 2] = v195;
              v369[v196 - 1] = v185;
              v369[v196] = areas[v184];
              ++v183;
LABEL_255:
              while ( v194 + 1 < v189 )
              {
                LOWORD(v185) = *(_WORD *)(v193 + 2 * v194);
                v191 = v194++;
                if ( (_WORD)v185 != (_WORD)v128 )
                  goto LABEL_251;
              }
              v197 = 12 * (int)v339 - 12;
              *((_DWORD *)v186 + 2) = *(_DWORD *)&v327[v197 + 4];
              *(_QWORD *)v186 = *(_QWORD *)&v327[v197];
              *((_DWORD *)v186 + 5) = -1;
              *(_QWORD *)(v186 + 6) = -1;
              v43->areas[v184] = v43->areas[v43->npolys - 1];
              v180 = (unsigned int)(v43->npolys - 1);
              v43->npolys = v180;
              --v184;
              v129 = v344;
LABEL_257:
              if ( ++v184 >= (int)v180 )
              {
                v198 = v43->nverts;
                if ( (int)v198 > (unsigned __int16)v128 )
                {
                  v199 = v43->verts;
                  LODWORD(v200) = 3 * (unsigned __int16)v128 + 2;
                  v201 = v198 - (unsigned __int16)v128;
                  do
                  {
                    v199[(unsigned int)(v200 - 2)] = v199[(unsigned int)(v200 + 1)];
                    v199[(unsigned int)(v200 - 1)] = v199[(unsigned int)(v200 + 2)];
                    v202 = (unsigned int)v200;
                    v200 = (unsigned int)(v200 + 3);
                    v199[v202] = v199[v200];
                    --v201;
                  }
                  while ( v201 );
                }
                v43->nverts = v198 - 1;
                if ( (int)v180 > 0 )
                {
                  v203 = v43->polys;
                  for ( j = 0; j != (int)v180; ++j )
                  {
                    v205 = (0xC00000000LL * j) >> 31;
                    v206 = *(unsigned __int16 *)((char *)v203 + v205);
                    if ( v206 != 0xFFFF )
                    {
                      v207 = (unsigned __int16 *)((char *)v203 + v205);
                      if ( v207[1] == 0xFFFF )
                      {
                        v208 = 1;
                      }
                      else if ( v207[2] == 0xFFFF )
                      {
                        v208 = 2;
                      }
                      else if ( v207[3] == 0xFFFF )
                      {
                        v208 = 3;
                      }
                      else if ( v207[4] == 0xFFFF )
                      {
                        v208 = 4;
                      }
                      else
                      {
                        v208 = 6LL - (v207[5] == 0xFFFF);
                      }
                      v209 = 1;
                      if ( (unsigned __int16)v206 <= (unsigned __int16)v128 )
                        goto LABEL_276;
                      while ( 1 )
                      {
                        v207[v209 - 1] = v206 - 1;
                        if ( v208 == v209 )
                          break;
                        while ( 1 )
                        {
                          LOWORD(v206) = v207[v209++];
                          if ( (unsigned __int16)v206 > (unsigned __int16)v128 )
                            break;
LABEL_276:
                          if ( v208 == v209 )
                            goto LABEL_277;
                        }
                      }
                    }
LABEL_277:
                    ;
                  }
                }
                if ( v183 > 0 )
                {
                  v210 = (unsigned int)v183;
                  v211 = 1;
                  do
                  {
                    v212 = (unsigned int)(v211 - 1);
                    v213 = v369[v212 - 2];
                    if ( v213 > (unsigned __int16)v128 )
                      v369[v212 - 2] = v213 - 1;
                    v214 = v369[v211 - 2];
                    if ( v214 > (unsigned __int16)v128 )
                      v369[v211 - 2] = v214 - 1;
                    v211 += 3;
                    --v210;
                  }
                  while ( v210 );
                }
                v215 = v128;
                if ( !v183 )
                  goto LABEL_375;
                v367[0] = eb;
                v370[0] = v369[0];
                v216 = 1;
                v217 = 1;
LABEL_287:
                if ( v183 <= 0 )
                  goto LABEL_304;
                v218 = 0;
                v219 = 0;
LABEL_289:
                v220 = 3 * v218;
                v221 = v369[v220 - 2];
                v222 = v369[v220 - 1];
                v223 = v369[v220];
                if ( v367[0] == v222 )
                {
                  if ( v216 > 47 )
                    goto LABEL_373;
                  if ( v216 > 0 )
                  {
                    v224 = v216 + 1LL;
                    do
                    {
                      v367[v224 - 1] = v367[v224 - 2];
                      --v224;
                    }
                    while ( v224 > 1 );
                  }
                  v367[0] = v221;
                  if ( v217 > 0 )
                  {
                    v225 = v217 + 1LL;
                    do
                    {
                      v369[v225 + 141] = v369[v225 + 140];
                      --v225;
                    }
                    while ( v225 > 1 );
                  }
                  v370[0] = v223;
                  goto LABEL_301;
                }
                if ( v367[v216 - 1] == v221 )
                {
                  if ( v216 > 47 )
                  {
LABEL_373:
                    v130 = -2147483632;
LABEL_374:
                    v215 = v128;
                    if ( v130 >= 0 )
                    {
LABEL_375:
                      v127 = (unsigned int)v43->nverts;
                      if ( v128 < (int)v127 )
                      {
                        do
                        {
                          v129[v215] = v129[v215 + 1];
                          ++v215;
                          v127 = v43->nverts;
                        }
                        while ( v215 < v127 );
                      }
                      --v128;
                      break;
                    }
                    goto LABEL_148;
                  }
                  v367[v216] = v222;
                  v370[v217] = v223;
LABEL_301:
                  ++v217;
                  ++v216;
                  v369[v220 - 2] = *((_WORD *)&eb + 3 * v183 - 3);
                  v369[v220 - 1] = *((_WORD *)&eb + 3 * v183 - 2);
                  v369[v220] = *((_WORD *)&eb + 3 * v183-- - 1);
                  --v218;
                  v219 = 1;
                }
                if ( ++v218 < v183 )
                  goto LABEL_289;
                if ( (v219 & 1) != 0 )
                  goto LABEL_287;
LABEL_304:
                if ( v216 > 0 )
                {
                  v226 = v43->verts;
                  v227 = 3;
                  for ( k = 0; k != v216; ++k )
                  {
                    v229 = 3LL * (unsigned __int16)v367[k];
                    v376[v227 - 3] = v226[3 * (unsigned __int16)v367[k]];
                    v376[v227 - 2] = v226[v229 + 1];
                    v376[v227 - 1] = v226[v229 + 2];
                    v376[v227] = 0;
                    indices[k] = k;
                    v227 += 4;
                  }
                }
                v230 = triangulate(v216, v376, indices, v373);
                v231 = -v230;
                if ( -v230 < 1 )
                  v231 = v230;
                v130 = -2147483632;
                if ( v231 <= 48 )
                {
                  memset(ea, 255, (unsigned int)(12 * v231));
                  v130 = 0x40000000;
                  if ( v231 > 0 )
                  {
                    v232 = (unsigned int)v231;
                    v233 = 0;
                    v234 = 0;
                    do
                    {
                      v235 = v373[v233];
                      v236 = v373[v233 + 1];
                      if ( (_WORD)v235 != (_WORD)v236 )
                      {
                        v237 = v373[v233 + 2];
                        if ( (_WORD)v235 != v237 && (_WORD)v236 != v237 )
                        {
                          v238 = v237;
                          v239 = 3 * v234;
                          LOWORD(ea[v239]) = v367[v235];
                          *((_WORD *)ea + ((6 * v234) | 1)) = v367[v236];
                          LOWORD(ea[v239 + 1]) = v367[v238];
                          *((_BYTE *)&s[256] + v234++) = v370[v235];
                        }
                      }
                      v233 += 3;
                      --v232;
                    }
                    while ( v232 );
                    if ( !v234 )
                      goto LABEL_158;
                    v131 = v234;
                    if ( v234 >= 2 )
                    {
                      do
                      {
                        v240 = (unsigned int)v131;
                        v357 = v131;
                        v365 = v131 - 1;
                        v366 = (unsigned int)(v131 - 1);
                        v241 = 0;
                        v242 = 6;
                        v243 = 1;
                        v355 = 0;
                        v340 = 0;
                        vertsc = 0;
                        v347 = 0;
                        v244 = 0;
                        do
                        {
                          v361 = v241 + 1;
                          v360 = v242;
                          v359 = v243;
                          if ( v241 + 1 < (__int64)v357 )
                          {
                            v328 = v241;
                            v245 = (const unsigned __int16 *)ea + (unsigned int)(6 * v241);
                            v246 = v242;
                            do
                            {
                              PolyMergeValue = getPolyMergeValue(
                                                 v245,
                                                 (const unsigned __int16 *)ea + (v246 & 0xFFFFFFFE),
                                                 v342->verts,
                                                 v353,
                                                 &v364);
                              if ( PolyMergeValue > v244 )
                              {
                                v340 = v353[0];
                                v355 = (unsigned int)v364;
                                v244 = PolyMergeValue;
                                v347 = v328;
                                vertsc = v243;
                              }
                              ++v243;
                              v246 += 6;
                            }
                            while ( v240 != v243 );
                          }
                          v243 = v359 + 1;
                          v242 = v360 + 6;
                          v241 = v361;
                        }
                        while ( v361 != v366 );
                        if ( v244 <= 0 )
                        {
                          LODWORD(v131) = v357;
                          break;
                        }
                        v248 = &ea[3 * v347];
                        v249 = vertsc;
                        v250 = &ea[3 * vertsc];
                        v251 = 0;
                        v252 = 0;
                        v253 = -1;
                        if ( *(unsigned __int16 *)v248 != 0xFFFF )
                        {
                          if ( *((unsigned __int16 *)v248 + 1) == 0xFFFF )
                          {
                            v252 = 1;
                          }
                          else if ( *((unsigned __int16 *)v248 + 2) == 0xFFFF )
                          {
                            v252 = 2;
                          }
                          else if ( *((unsigned __int16 *)v248 + 3) == 0xFFFF )
                          {
                            v252 = 3;
                          }
                          else
                          {
                            if ( *((unsigned __int16 *)v248 + 4) == 0xFFFF )
                              v252 = 4;
                            else
                              v252 = 6 - (*((unsigned __int16 *)v248 + 5) == 0xFFFF);
                            v253 = -1;
                            v249 = vertsc;
                          }
                        }
                        v254 = v340;
                        if ( *(unsigned __int16 *)v250 != 0xFFFF )
                        {
                          if ( *((unsigned __int16 *)v250 + 1) == 0xFFFF )
                          {
                            v251 = 1;
                          }
                          else if ( *((unsigned __int16 *)v250 + 2) == 0xFFFF )
                          {
                            v251 = 2;
                          }
                          else if ( *((unsigned __int16 *)v250 + 3) == 0xFFFF )
                          {
                            v251 = 3;
                          }
                          else
                          {
                            if ( *((unsigned __int16 *)v250 + 4) == 0xFFFF )
                              v251 = 4;
                            else
                              v251 = 6 - (*((unsigned __int16 *)v250 + 5) == 0xFFFF);
                            v253 = -1;
                            v249 = vertsc;
                            v254 = v340;
                          }
                        }
                        *(_OWORD *)v353 = v253;
                        v354 = -1;
                        if ( (unsigned int)v252 <= 1 )
                        {
                          v255 = 0;
                          if ( v251 >= 2 )
                            goto LABEL_364;
                        }
                        else
                        {
                          LOWORD(v353[0]) = *((_WORD *)v248 + (v254 + 1) % v252);
                          if ( (unsigned int)v252 <= 2 )
                          {
                            v255 = 1;
                            if ( v251 >= 2 )
                              goto LABEL_364;
                          }
                          else
                          {
                            HIWORD(v353[0]) = *((_WORD *)v248 + (v254 + 2) % v252);
                            if ( v252 == 3 )
                            {
                              v255 = 2;
                              if ( v251 >= 2 )
                                goto LABEL_364;
                            }
                            else
                            {
                              LOWORD(v353[1]) = *((_WORD *)v248 + (v254 + 3) % v252);
                              if ( (unsigned int)v252 < 5 )
                              {
                                v255 = 3;
                              }
                              else
                              {
                                HIWORD(v353[1]) = *((_WORD *)v248 + (v340 + 4) % v252);
                                if ( v252 == 5 )
                                {
                                  v255 = 4;
                                }
                                else
                                {
                                  LOWORD(v353[2]) = *((_WORD *)v248 + (v340 + 5) % v252);
                                  v255 = 5;
                                }
                              }
                              v249 = vertsc;
                              if ( v251 >= 2 )
                              {
LABEL_364:
                                LODWORD(v256) = 0;
                                if ( v251 != 2 )
                                {
                                  v257 = (char *)v353 + 2 * v255 + 2;
                                  v258 = v355;
                                  v256 = 0;
                                  do
                                  {
                                    *(_WORD *)&v257[2 * v256 - 2] = *((_WORD *)v250 + (v258 + (int)v256 + 1) % (int)v251);
                                    *(_WORD *)&v257[2 * v256] = *((_WORD *)v250 + (v258 + (int)v256 + 2) % (int)v251);
                                    v256 += 2;
                                  }
                                  while ( v251 - 1 - (((_BYTE)v251 - 1) & 1) != (_DWORD)v256 );
                                  v255 += v256;
                                }
                                if ( (((_BYTE)v251 - 1) & 1) != 0 )
                                  *((_WORD *)v353 + v255) = *((_WORD *)v250 + ((int)v355 + (int)v256 + 1) % (int)v251);
                              }
                            }
                          }
                        }
                        v248[2] = v353[2];
                        *(_QWORD *)v248 = *(_QWORD *)v353;
                        v131 = v365;
                        v259 = 3 * v365;
                        v250[2] = v372[3 * v365];
                        *(_QWORD *)v250 = *(_QWORD *)&ea[v259];
                        v260 = v357;
                        *((_BYTE *)&s[256] + v249) = *((_BYTE *)&s[255] + v357 + 1);
                      }
                      while ( v260 > 2 );
                    }
                    if ( (int)v131 > 0 )
                    {
                      v132 = (int)v131;
                      v43 = v342;
                      v133 = v342->npolys;
                      v134 = 0;
                      for ( m = 0; m < v132; ++m )
                      {
                        v136 = (int)v356;
                        if ( v133 >= (int)v356 )
                          break;
                        v137 = v134 & 0xFFFFFFFE;
                        v138 = v342->polys;
                        v139 = 12 * v133;
                        *(_DWORD *)&v138[v139 + 10] = -1;
                        *(_QWORD *)&v138[v139 + 6] = -1;
                        *(_DWORD *)&v138[v139 + 4] = *(_DWORD *)((char *)v372 + 2 * v137);
                        *(_QWORD *)&v138[v139] = *(_QWORD *)((char *)ea + 2 * v137);
                        v342->areas[v342->npolys] = *((_BYTE *)&s[256] + m);
                        LODWORD(v137) = v342->npolys;
                        v133 = v137 + 1;
                        v342->npolys = v137 + 1;
                        if ( (int)v137 >= v136 )
                        {
                          v130 = -2147483632;
                          goto LABEL_160;
                        }
                        v134 += 6;
                      }
                    }
                    else
                    {
LABEL_158:
                      v43 = v342;
                    }
                    v130 = 0x40000000;
                  }
                }
LABEL_160:
                v129 = v344;
                goto LABEL_374;
              }
              v181 = v43->polys;
            }
          }
LABEL_378:
          if ( ++v128 >= (int)v127 )
            break;
          goto LABEL_162;
        }
      }
    }
    v261 = v43->verts;
    v341 = v43->polys;
    v262 = v43->npolys;
    v41 = v343;
    v263 = (*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(
             v343,
             2LL * ((int)v127 + 6 * (int)v262));
    if ( v263 )
    {
      v329 = (char *)v263;
      v264 = (*(__int64 (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v343 + 24LL))(v343, 72 * v262);
      v265 = v127;
      if ( v264 )
      {
        vertsd = (unsigned __int16 *)(unsigned int)v262;
        if ( (int)v127 > 0 )
        {
          memset(v329, 255, 2LL * (unsigned int)v127);
          v265 = v127;
        }
        if ( (int)v262 <= 0 )
        {
          v268 = 0;
          goto LABEL_414;
        }
        v266 = &v329[2 * v265];
        v267 = 0;
        v268 = 0;
        do
        {
          v269 = 0;
          do
          {
            v270 = *(unsigned __int16 *)((char *)&v341[v269] + ((0xC00000000LL * (__int64)v267) >> 31));
            if ( v270 == 0xFFFF )
              break;
            if ( v269 <= 4 )
            {
              v271 = *(unsigned __int16 *)((char *)&v341[v269 + 1] + ((0xC00000000LL * (__int64)v267) >> 31));
              if ( v271 != 0xFFFF )
                continue;
            }
            LOWORD(v271) = v341[12 * (_DWORD)v267];
            v272 = v269 + 1;
            if ( (unsigned __int16)v270 < (unsigned __int16)v271 )
            {
              v273 = 3LL * v268;
              *(_WORD *)(v264 + 4 * v273) = v270;
              *(_WORD *)(v264 + 4 * v273 + 2) = v271;
              *(_WORD *)(v264 + 4 * v273 + 8) = (_WORD)v267;
              *(_WORD *)(v264 + 4 * v273 + 4) = v269;
              *(_WORD *)(v264 + 4 * v273 + 10) = (_WORD)v267;
              *(_WORD *)(v264 + 4 * v273 + 6) = 255;
              *(_WORD *)&v266[2 * v268] = *(_WORD *)&v329[2 * v270];
              *(_WORD *)&v329[2 * v270] = v268++;
            }
            ++v269;
          }
          while ( v272 < 6 );
          v267 = (unsigned __int16 *)((char *)v267 + 1);
        }
        while ( v267 != vertsd );
        v274 = 0;
        do
        {
          v275 = (unsigned __int16 *)((char *)v341 + ((0xC00000000LL * (__int64)v274) >> 31));
          v276 = 0;
          while ( 1 )
          {
            v277 = (unsigned __int16)v275[v276];
            if ( v277 == 0xFFFF )
              break;
            v278 = v276;
            if ( v276 > 4 || (v279 = (unsigned __int16)v275[v276 + 1], v279 == 0xFFFF) )
              LOWORD(v279) = *v275;
            ++v276;
            if ( (unsigned __int16)v277 <= (unsigned __int16)v279 )
            {
LABEL_408:
              if ( v276 >= 6 )
                break;
            }
            else
            {
              v280 = *(unsigned __int16 *)&v329[2 * (unsigned __int16)v279];
              if ( v280 != 0xFFFF )
              {
                while ( 1 )
                {
                  v281 = (unsigned __int16)v280;
                  v282 = 3LL * (unsigned __int16)v280;
                  if ( *(_WORD *)(v264 + 4 * v282 + 2) == (_WORD)v277
                    && *(_WORD *)(v264 + 4 * v282 + 8) == *(_WORD *)(v264 + 4 * v282 + 10) )
                  {
                    break;
                  }
                  v280 = *(unsigned __int16 *)&v266[2 * v281];
                  if ( v280 == 0xFFFF )
                    goto LABEL_405;
                }
                *(_WORD *)(v264 + 4 * v282 + 10) = (_WORD)v274;
                *(_WORD *)(v264 + 4 * v282 + 6) = v278;
                goto LABEL_408;
              }
LABEL_405:
              v283 = 3LL * v268;
              *(_WORD *)(v264 + 4 * v283) = v279;
              *(_WORD *)(v264 + 4 * v283 + 2) = v277;
              *(_WORD *)(v264 + 4 * v283 + 8) = (_WORD)v274;
              *(_WORD *)(v264 + 4 * v283 + 4) = v278;
              *(_WORD *)(v264 + 4 * v283 + 10) = (_WORD)v274;
              *(_WORD *)(v264 + 4 * v283 + 6) = 255;
              *(_WORD *)&v266[2 * v268] = *(_WORD *)&v329[2 * (unsigned __int16)v279];
              *(_WORD *)&v329[2 * (unsigned __int16)v279] = v268++;
              if ( v276 >= 6 )
                break;
            }
          }
          v274 = (unsigned __int16 *)((char *)v274 + 1);
        }
        while ( v274 != vertsd );
LABEL_414:
        v350 = v363->nconts;
        if ( v350 > 0 )
        {
          v356 = v363->conts;
          v285 = 0;
          while ( 1 )
          {
            v355 = v285;
            v286 = v285;
            vertse = (unsigned __int16 *)(unsigned int)v356[v285].nverts;
            if ( (int)vertse >= 3 )
              break;
LABEL_455:
            v285 = v355 + 1;
            if ( v355 + 1 == v350 )
              goto LABEL_456;
          }
          v287 = (_DWORD)vertse - 1;
          v288 = v356[v286].verts;
          v289 = 0;
          while ( 2 )
          {
            v290 = v287;
            v291 = v288[4 * v287 + 3] & 0xF;
            v292 = v288[4 * v287 + 3] & 0xF;
            if ( v292 )
            {
              if ( v292 != 15 )
              {
                if ( v292 == 2 )
                  break;
                v303 = v288[4 * v287];
                v304 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF)];
                v305 = v303;
                if ( v303 < v304 )
                {
                  if ( v303 <= v304 )
                    goto LABEL_443;
LABEL_440:
                  if ( v268 > 0 )
                  {
LABEL_444:
                    v306 = v305;
                    v307 = v303;
                    v308 = v288[4 * v290 + 2];
                    v309 = (unsigned int)v268;
                    v310 = (_WORD *)(v264 + 10);
                    do
                    {
                      if ( *(v310 - 1) == *v310
                        && v261[3 * (unsigned __int16)*(v310 - 5) + 2] == v308
                        && v261[3 * (unsigned __int16)*(v310 - 4) + 2] == v308 )
                      {
                        v311 = v261[3 * (unsigned __int16)*(v310 - 4)];
                        v312 = v261[3 * (unsigned __int16)*(v310 - 5)];
                        if ( v312 > v311 )
                        {
                          v312 = v261[3 * (unsigned __int16)*(v310 - 4)];
                          v311 = v261[3 * (unsigned __int16)*(v310 - 5)];
                        }
                        if ( v312 < v307 && v311 > v306 )
                          *(v310 - 2) = (unsigned __int8)v291;
                      }
                      v310 += 6;
                      --v309;
                    }
                    while ( v309 );
                  }
                }
                else
                {
                  v305 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF)];
                  if ( v303 > v304 )
                    goto LABEL_440;
LABEL_443:
                  v303 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF)];
                  if ( v268 > 0 )
                    goto LABEL_444;
                }
              }
LABEL_454:
              v287 = (int)v289;
              v289 = (unsigned __int16 *)((char *)v289 + 1);
              if ( v289 == vertse )
                goto LABEL_455;
              continue;
            }
            break;
          }
          v293 = v288[4 * v287 + 2];
          v294 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF) + 2];
          v295 = v293;
          if ( v293 < v294 )
          {
            if ( v293 > v294 )
              goto LABEL_423;
          }
          else
          {
            v295 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF) + 2];
            if ( v293 > v294 )
            {
LABEL_423:
              if ( v268 <= 0 )
                goto LABEL_454;
              goto LABEL_427;
            }
          }
          v293 = v288[4 * ((unsigned int)v289 & 0x3FFFFFFF) + 2];
          if ( v268 <= 0 )
            goto LABEL_454;
LABEL_427:
          v296 = v295;
          v297 = v293;
          v298 = v288[4 * v290];
          v299 = (unsigned int)v268;
          v300 = (_WORD *)(v264 + 10);
          do
          {
            if ( *(v300 - 1) == *v300
              && v261[3 * (unsigned __int16)*(v300 - 5)] == v298
              && v261[3 * (unsigned __int16)*(v300 - 4)] == v298 )
            {
              v301 = v261[3 * (unsigned __int16)*(v300 - 4) + 2];
              v302 = v261[3 * (unsigned __int16)*(v300 - 5) + 2];
              if ( v302 > v301 )
              {
                v302 = v261[3 * (unsigned __int16)*(v300 - 4) + 2];
                v301 = v261[3 * (unsigned __int16)*(v300 - 5) + 2];
              }
              if ( v302 < v297 && v301 > v296 )
                *(v300 - 2) = v291;
            }
            v300 += 6;
            --v299;
          }
          while ( v299 );
          goto LABEL_454;
        }
LABEL_456:
        if ( v268 > 0 )
        {
          v313 = (unsigned int)v268;
          v314 = (unsigned __int16 *)(v264 + 4);
          v315 = 0;
          while ( 1 )
          {
            v316 = v314[2];
            v317 = v314[3];
            if ( (_WORD)v316 != v317 )
              break;
            v318 = v314[1];
            if ( v318 != 255 )
            {
              v319 = 12 * v316;
              v320 = v318 | 0x8000;
              v321 = v314;
LABEL_462:
              v341[v319 + 6 + *v321] = v320;
            }
            ++v315;
            v314 += 6;
            if ( !--v313 )
              goto LABEL_464;
          }
          v322 = &v341[12 * v316];
          v319 = 12LL * v317;
          v322[*v314 + 6] = v317;
          v320 = v314[2];
          v321 = (unsigned __int16 *)(v264 + 12 * v315 + 6);
          goto LABEL_462;
        }
LABEL_464:
        v284 = 1;
        v41 = v343;
        if ( !v343 )
          return 0x40000000;
      }
      else
      {
        v284 = 0;
        v41 = v343;
      }
      (*(void (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v41 + 32LL))(v41, v264);
      v263 = (__int64)v329;
    }
    else
    {
      v284 = 0;
    }
    (*(void (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v41 + 32LL))(v41, v263);
    v44 = v352;
    v169 = v284 == 0;
    v130 = -2147483644;
    if ( !v169 )
      v130 = 0x40000000;
    v46 = (__int64)n;
LABEL_469:
    (*(void (__fastcall **)(dtTileCacheAlloc *, __int64))(*(_QWORD *)v41 + 32LL))(v41, v46);
    goto LABEL_470;
  }
  v357 = 12LL * v10;
  v48 = 0;
  v49 = _mm_load_si128((const __m128i *)&xmmword_3E7D50);
  v50 = _mm_load_si128((const __m128i *)&xmmword_3EA190);
  v51 = _mm_load_si128((const __m128i *)&xmmword_3EB2E0);
  v52 = _mm_load_si128((const __m128i *)&xmmword_3E8D60);
  v53 = _mm_load_si128((const __m128i *)&xmmword_3E5C20);
  v54 = _mm_load_si128((const __m128i *)&xmmword_3EA5B0);
  v55 = _mm_load_si128((const __m128i *)&xmmword_3EA910);
  v56 = _mm_load_si128((const __m128i *)&xmmword_3E8670);
  while ( 1 )
  {
    v57 = v47->conts;
    v58 = (unsigned int)v57[v48].nverts;
    if ( (int)v58 < 3 )
      goto LABEL_139;
    p_nverts = &v57[v48].nverts;
    v361 = v48;
    if ( (unsigned int)v58 < 8 )
    {
      v59 = 0;
      v60 = tris;
      do
      {
LABEL_40:
        v44[v59] = v59;
        ++v59;
      }
      while ( v58 != v59 );
      goto LABEL_41;
    }
    v59 = (unsigned int)v58 & 0xFFFFFFF8;
    v61 = ((unsigned __int8)((unsigned __int64)(v59 - 8) >> 3) + 1) & 7;
    v60 = tris;
    if ( (unsigned __int64)(v59 - 8) < 0x38 )
    {
      v62 = 0;
      v63 = _mm_load_si128((const __m128i *)&xmmword_3E4A90);
      if ( (((unsigned __int8)((unsigned __int64)(v59 - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_39;
LABEL_37:
      v65 = &v44[v62];
      v66 = 16 * v61;
      v67 = 0;
      do
      {
        *(__m128i *)&v65[v67 / 2] = v63;
        v63 = _mm_add_epi16(v63, v49);
        v67 += 16LL;
      }
      while ( v66 != v67 );
      goto LABEL_39;
    }
    v64 = v61 - (((unsigned __int64)(v59 - 8) >> 3) + 1);
    v62 = 0;
    v63 = _mm_load_si128((const __m128i *)&xmmword_3E4A90);
    do
    {
      *(__m128i *)&v44[v62] = v63;
      *(__m128i *)&v44[v62 + 8] = _mm_add_epi16(v63, v49);
      *(__m128i *)&v44[v62 + 16] = _mm_add_epi16(v63, v50);
      *(__m128i *)&v44[v62 + 24] = _mm_add_epi16(v63, v51);
      *(__m128i *)&v44[v62 + 32] = _mm_add_epi16(v63, v52);
      *(__m128i *)&v44[v62 + 40] = _mm_add_epi16(v63, v53);
      *(__m128i *)&v44[v62 + 48] = _mm_add_epi16(v63, v54);
      *(__m128i *)&v44[v62 + 56] = _mm_add_epi16(v63, v55);
      v62 += 64;
      v63 = _mm_add_epi16(v63, v56);
      v64 += 8;
    }
    while ( v64 );
    if ( (((unsigned __int8)((unsigned __int64)(v59 - 8) >> 3) + 1) & 7) != 0 )
      goto LABEL_37;
LABEL_39:
    if ( v59 != v58 )
      goto LABEL_40;
LABEL_41:
    v360 = (__int64)v57;
    v359 = 3 * v48;
    v68 = triangulate(v58, v57[v48].verts, v44, v60);
    v69 = -v68;
    if ( -v68 < 1 )
      v69 = v68;
    v336 = v69;
    v70 = v362;
    if ( *p_nverts > 0 )
    {
      verts = (unsigned __int16 *)(v360 + 8 * v359 + 8);
      v71 = 0;
      do
      {
        v72 = *(_QWORD *)verts;
        v73 = 4 * (v71 & 0x3FFFFFFF);
        v74 = *(unsigned __int8 *)(*(_QWORD *)verts + v73);
        v75 = *(unsigned __int8 *)(*(_QWORD *)verts + v73 + 1);
        v76 = *(unsigned __int8 *)(*(_QWORD *)verts + v73 + 2);
        v77 = v342->verts;
        v78 = (unsigned __int8)(67 * *(_BYTE *)(*(_QWORD *)verts + v73) - -31 * v76);
        v79 = (unsigned __int16)s[v78];
        if ( v79 == 0xFFFF )
        {
LABEL_53:
          v80 = v342->nverts;
          v342->nverts = v80 + 1;
          v82 = 3LL * (unsigned __int16)v80;
          v77[v82] = v74;
          v77[v82 + 1] = v75;
          v77[v82 + 2] = v76;
          v70[(unsigned __int16)v80] = v79;
          s[v78] = v80;
        }
        else
        {
          LOWORD(v80) = s[v78];
          while ( 1 )
          {
            if ( v77[3 * (unsigned __int16)v80] == v74 && v77[3 * (unsigned __int16)v80 + 2] == v76 )
            {
              v81 = *(unsigned __int8 *)(*(_QWORD *)verts + v73 + 1) - v77[3 * (unsigned __int16)v80 + 1];
              if ( v81 < 1 )
                v81 = v77[3 * (unsigned __int16)v80 + 1] - *(unsigned __int8 *)(*(_QWORD *)verts + v73 + 1);
              v70 = v362;
              if ( v81 < 3 )
                break;
            }
            v80 = (unsigned __int16)v70[(unsigned __int16)v80];
            if ( v80 == 0xFFFF )
              goto LABEL_53;
          }
        }
        v44 = v352;
        v352[v71] = v80;
        if ( *(char *)(v72 + v73 + 3) < 0 )
          *((_BYTE *)v344 + (unsigned __int16)v80) = 1;
        ++v71;
      }
      while ( v71 < *p_nverts );
    }
    memset(v348, 255, v357);
    v43 = v342;
    v48 = v361;
    v49 = _mm_load_si128((const __m128i *)&xmmword_3E7D50);
    v50 = _mm_load_si128((const __m128i *)&xmmword_3EA190);
    v51 = _mm_load_si128((const __m128i *)&xmmword_3EB2E0);
    v52 = _mm_load_si128((const __m128i *)&xmmword_3E8D60);
    v53 = _mm_load_si128((const __m128i *)&xmmword_3E5C20);
    v54 = _mm_load_si128((const __m128i *)&xmmword_3EA5B0);
    v55 = _mm_load_si128((const __m128i *)&xmmword_3EA910);
    v56 = _mm_load_si128((const __m128i *)&xmmword_3E8670);
    if ( v336 > 0 )
    {
      v83 = (unsigned int)v336;
      v84 = 0;
      v85 = 0;
      v86 = tris;
      do
      {
        v87 = v86[v84];
        v88 = v86[v84 + 1];
        if ( (_WORD)v87 != v88 )
        {
          v89 = v86[v84 + 2];
          if ( (_WORD)v87 != v89 && v88 != v89 )
          {
            v90 = 6 * v85;
            *((_WORD *)v348 + v90) = v44[v87];
            *((_WORD *)v348 + ((6 * v85) | 1)) = v44[v86[v84 + 1]];
            *((_WORD *)v348 + v90 + 2) = v44[v86[v84 + 2]];
            ++v85;
          }
        }
        v84 += 3;
        --v83;
      }
      while ( v83 );
      if ( v85 )
      {
        if ( dword_28691F8 > 0 )
        {
          v349 = 0;
          while ( 1 )
          {
            v325 = v85;
            vertsa = v43->verts;
            v91 = v85;
            memset(n, 255, 8LL * v85);
            v92 = v325;
            v345 = v91;
            v93 = (const unsigned __int16 *)v348;
            if ( (int)v91 >= 2 )
            {
              v94 = n;
              v355 = (unsigned int)(v325 - 1);
              v95 = 6;
              v96 = 0;
              v97 = 1;
              do
              {
                v337 = v96 + 1;
                if ( v96 + 1 < v345 && v94[2 * v96] < 0 )
                {
                  v98 = &v93[(unsigned int)(6 * v96)];
                  v99 = v95;
                  for ( ii = v97; v92 > (int)ii; ++ii )
                  {
                    if ( v94[2 * ii] < 0 )
                    {
                      if ( getPolyMergeValue(v98, &v93[v99 & 0xFFFFFFFE], vertsa, ea, &eb) > 0 )
                      {
                        v94 = n;
                        n[2 * v96] = ii;
                        n[2 * v96 + 1] = ea[0];
                        n[2 * (unsigned int)ii] = v96;
                        n[2 * (unsigned int)ii + 1] = eb;
                        v93 = (const unsigned __int16 *)v348;
                        v92 = v325;
                        break;
                      }
                      v93 = (const unsigned __int16 *)v348;
                      v94 = n;
                      v92 = v325;
                    }
                    v99 += 6;
                  }
                }
                ++v97;
                v95 += 6;
                ++v96;
              }
              while ( v337 != v355 );
            }
            v101 = 0;
            v49 = _mm_load_si128((const __m128i *)&xmmword_3E7D50);
            v50 = _mm_load_si128((const __m128i *)&xmmword_3EA190);
            v51 = _mm_load_si128((const __m128i *)&xmmword_3EB2E0);
            v52 = _mm_load_si128((const __m128i *)&xmmword_3E8D60);
            v53 = _mm_load_si128((const __m128i *)&xmmword_3E5C20);
            v54 = _mm_load_si128((const __m128i *)&xmmword_3EA5B0);
            v55 = _mm_load_si128((const __m128i *)&xmmword_3EA910);
            v56 = _mm_load_si128((const __m128i *)&xmmword_3E8670);
            if ( v92 > 0 )
              break;
LABEL_131:
            v117 = v325;
            v43 = v342;
            if ( v325 != v101 )
            {
              v85 = v101;
              v117 = v101;
              if ( ++v349 < dword_28691F8 )
                continue;
            }
            goto LABEL_135;
          }
          v102 = 0;
          v101 = 0;
          while ( 1 )
          {
            v104 = (unsigned int)(6 * v102);
            v105 = (unsigned __int16 *)&v93[v104];
            v106 = 6 * v101;
            v107 = (unsigned __int16 *)&v93[v106];
            v108 = n[2 * v102];
            if ( v102 < v108 )
              break;
            if ( (_DWORD)v108 == -1 )
            {
              if ( v104 != v106 )
              {
                *((_DWORD *)v107 + 2) = *((_DWORD *)v105 + 2);
                v114 = *(_QWORD *)v105;
                goto LABEL_128;
              }
LABEL_129:
              ++v101;
            }
            if ( ++v102 == v325 )
              goto LABEL_131;
          }
          v109 = (unsigned __int16 *)&v93[6 * (_DWORD)v108];
          v110 = n[2 * v102 + 1];
          v111 = n[2 * v108 + 1];
          v112 = 0;
          v113 = 0;
          if ( *v105 != 0xFFFF )
          {
            if ( v105[1] == 0xFFFF )
            {
              v113 = 1;
            }
            else if ( v105[2] == 0xFFFF )
            {
              v113 = 2;
            }
            else if ( v105[3] == 0xFFFF )
            {
              v113 = 3;
            }
            else if ( v105[4] == 0xFFFF )
            {
              v113 = 4;
            }
            else
            {
              v113 = 6 - (v105[5] == 0xFFFF);
            }
          }
          if ( *v109 != 0xFFFF )
          {
            if ( v109[1] == 0xFFFF )
            {
              v112 = 1;
            }
            else if ( v109[2] == 0xFFFF )
            {
              v112 = 2;
            }
            else if ( v109[3] == 0xFFFF )
            {
              v112 = 3;
            }
            else if ( v109[4] == 0xFFFF )
            {
              v112 = 4;
            }
            else
            {
              v112 = 6 - (v109[5] == 0xFFFF);
            }
          }
          *(_OWORD *)v353 = -1;
          v354 = -1;
          if ( (unsigned int)v113 <= 1 )
          {
            v103 = 0;
            if ( v112 < 2 )
              goto LABEL_127;
          }
          else
          {
            LOWORD(v353[0]) = v105[(v110 + 1) % v113];
            if ( (unsigned int)v113 <= 2 )
            {
              v103 = 1;
              if ( v112 < 2 )
                goto LABEL_127;
            }
            else
            {
              HIWORD(v353[0]) = v105[(v110 + 2) % v113];
              if ( v113 == 3 )
              {
                v103 = 2;
                if ( v112 < 2 )
                  goto LABEL_127;
              }
              else
              {
                LOWORD(v353[1]) = v105[(v110 + 3) % v113];
                if ( (unsigned int)v113 < 5 )
                {
                  v103 = 3;
                  if ( v112 < 2 )
                    goto LABEL_127;
                }
                else
                {
                  HIWORD(v353[1]) = v105[(v110 + 4) % v113];
                  if ( v113 == 5 )
                  {
                    v103 = 4;
                    if ( v112 < 2 )
                      goto LABEL_127;
                  }
                  else
                  {
                    LOWORD(v353[2]) = v105[(v110 + 5) % v113];
                    v103 = 5;
                    if ( v112 < 2 )
                      goto LABEL_127;
                  }
                }
              }
            }
          }
          LODWORD(v115) = 0;
          if ( v112 != 2 )
          {
            v116 = (char *)v353 + 2 * v103 + 2;
            v115 = 0;
            do
            {
              *(_WORD *)&v116[2 * v115 - 2] = v109[(v111 + (int)v115 + 1) % (int)v112];
              *(_WORD *)&v116[2 * v115] = v109[(v111 + (int)v115 + 2) % (int)v112];
              v115 += 2;
            }
            while ( v112 - 1 - (((_BYTE)v112 - 1) & 1) != (_DWORD)v115 );
            v103 += v115;
            v93 = (const unsigned __int16 *)v348;
          }
          if ( (((_BYTE)v112 - 1) & 1) != 0 )
            *((_WORD *)v353 + v103) = v109[((int)v115 + v111 + 1) % (int)v112];
LABEL_127:
          *((_DWORD *)v107 + 2) = v353[2];
          v114 = *(_QWORD *)v353;
LABEL_128:
          *(_QWORD *)v107 = v114;
          goto LABEL_129;
        }
        v117 = v85;
LABEL_135:
        v44 = v352;
        v48 = v361;
        if ( v117 > 0 )
          break;
      }
    }
LABEL_139:
    ++v48;
    v47 = v363;
    if ( v48 >= v363->nconts )
      goto LABEL_140;
  }
  v118 = (unsigned __int8 *)(v360 + 8 * v359 + 17);
  v119 = v117;
  v120 = v43->npolys;
  v121 = 0;
  v122 = 0;
  while ( 1 )
  {
    v123 = v43->polys;
    v124 = 12 * v120;
    v125 = v121 & 0xFFFFFFFE;
    v123[v124] = *((_WORD *)v348 + v125);
    v123[v124 + 1] = *((_WORD *)v348 + v125 + 1);
    v123[v124 + 2] = *((_WORD *)v348 + v125 + 2);
    v123[v124 + 3] = *((_WORD *)v348 + v125 + 3);
    v123[v124 + 4] = *((_WORD *)v348 + v125 + 4);
    v123[v124 + 5] = *((_WORD *)v348 + v125 + 5);
    v43->areas[v120] = *v118;
    v126 = v43->npolys;
    v120 = v126 + 1;
    v43->npolys = v126 + 1;
    if ( v126 >= (int)v356 )
      break;
    ++v122;
    v121 += 6;
    if ( v122 >= v119 )
      goto LABEL_139;
  }
  v130 = -2147483632;
LABEL_148:
  v41 = v343;
  v44 = v352;
  v46 = (__int64)n;
  if ( v343 )
    goto LABEL_469;
  return v130;
}


// Address: 0x1f01b10 | Name: _ZL11triangulateiPKhPtS1_
int __fastcall triangulate(int n, const unsigned __int8 *verts, unsigned __int16 *indices, unsigned __int16 *tris)
{
  int result; // eax
  int v8; // ebx
  int v9; // edi
  int v10; // ebp
  int v11; // esi
  __int64 v12; // rbp
  __int64 v13; // r15
  __int64 v14; // r11
  __int64 v15; // r13
  unsigned int v16; // r10d
  int v17; // esi
  __int64 v18; // rdi
  int v19; // r8d
  __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // ebx
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r8
  unsigned __int16 *v35; // rbx
  unsigned __int64 v36; // rbp
  __int64 v37; // rdi
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int64 v41; // rdi
  __int128 v42; // xmm1
  unsigned __int64 v43; // rcx
  int v44; // ebx
  int v45; // ebx
  int v46; // edi
  bool v47; // al
  unsigned __int16 v48; // cx
  __int64 v49; // rsi
  bool v50; // al
  unsigned __int16 v51; // dx
  unsigned __int16 *v52; // [rsp+0h] [rbp-68h]
  __int64 v53; // [rsp+8h] [rbp-60h]
  int v54; // [rsp+18h] [rbp-50h]
  __int64 v55; // [rsp+20h] [rbp-48h]
  int v56; // [rsp+28h] [rbp-40h]
  __int64 v57; // [rsp+30h] [rbp-38h]

  result = 1;
  if ( n > 0 )
  {
    v52 = tris;
    v8 = 0;
    do
    {
      v9 = v8++;
      v10 = 0;
      if ( v8 < n )
        v10 = v8;
      v11 = v10 + 1;
      if ( v10 + 1 >= n )
        v11 = 0;
      if ( diagonal(v9, v11, n, verts, indices) )
        HIBYTE(indices[v10]) |= 0x80u;
    }
    while ( n != v8 );
    if ( n >= 4 )
    {
      v12 = n;
      v13 = -(__int64)n;
      v53 = n - 1LL;
      v14 = 0;
      v55 = n;
      while ( 1 )
      {
        v15 = v12;
        v16 = -1;
        v17 = 0;
        v18 = 1;
        v19 = -1;
        do
        {
          v20 = 0;
          if ( v18 < v15 )
            v20 = (unsigned int)v18;
          if ( (indices[v20] & 0x8000u) != 0 )
          {
            v21 = indices[v18 - 1] & 0x7FFF;
            v22 = (unsigned int)(v20 + 1);
            if ( v15 <= (int)v22 )
              v22 = 0;
            v23 = indices[v22] & 0x7FFF;
            v24 = verts[4 * v23] - verts[4 * v21];
            LODWORD(v23) = verts[4 * v23 + 2] - verts[4 * v21 + 2];
            v25 = v24 * v24 + v23 * v23;
            if ( v16 > v25 )
            {
              v19 = v17;
              v16 = v25;
            }
          }
          ++v17;
          v26 = v13 + v18++ + 1;
        }
        while ( v26 != 1 );
        if ( v19 == -1 )
          return -(int)v14;
        v54 = v14;
        v27 = v19 + 1;
        if ( v15 <= v27 )
          LODWORD(v27) = 0;
        v28 = (int)v27 + 1;
        *v52 = indices[v19] & 0x7FFF;
        v29 = v27;
        v52[1] = indices[(int)v27] & 0x7FFF;
        if ( v15 <= v28 )
          v28 = 0;
        v52[2] = indices[v28] & 0x7FFF;
        v30 = v15 - 1;
        if ( v15 - 1 <= (int)v27 )
          goto LABEL_37;
        v31 = v55 + ~v14 - (int)v27;
        v32 = (int)v27;
        if ( v31 < 0x10 )
          goto LABEL_35;
        v33 = v31 & 0xFFFFFFFFFFFFFFF0LL;
        v34 = (((v31 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1;
        if ( (v31 & 0xFFFFFFFFFFFFFFF0LL) == 0x10 )
        {
          v37 = 0;
          if ( (v34 & 1) != 0 )
            goto LABEL_32;
        }
        else
        {
          v35 = &indices[(int)v27 + 25];
          v36 = (((unsigned __int8)((((v53 - (int)v27) & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 1)
              - 1LL
              - ((((v53 - (int)v27) & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4);
          v37 = 0;
          do
          {
            v38 = *(_OWORD *)&v35[v37 - 16];
            v39 = *(_OWORD *)&v35[v37 - 8];
            v40 = *(_OWORD *)&v35[v37];
            *(_OWORD *)&indices[(int)v27 + v37] = *(_OWORD *)&indices[(int)v27 + 1 + v37];
            *(_OWORD *)&v35[v37 - 17] = v38;
            *(_OWORD *)&v35[v37 - 9] = v39;
            *(_OWORD *)&v35[v37 - 1] = v40;
            v37 += 32;
            v36 += 2LL;
          }
          while ( v36 );
          if ( (v34 & 1) != 0 )
          {
LABEL_32:
            v41 = (int)v27 + v37;
            v42 = *(_OWORD *)&indices[v41 + 9];
            *(_OWORD *)&indices[v41] = *(_OWORD *)&indices[v41 + 1];
            *(_OWORD *)&indices[v41 + 8] = v42;
          }
        }
        if ( v31 != v33 )
        {
          v32 = (int)v27 + v33;
LABEL_35:
          v43 = v32 + 1;
          do
          {
            indices[v43 - 1] = indices[v43];
            ++v43;
          }
          while ( v15 != v43 );
        }
LABEL_37:
        v52 += 3;
        v57 = v14 + 1;
        if ( v30 <= (int)v27 )
          v29 = 0;
        v56 = v29;
        v44 = v15 - 1;
        if ( v29 > 0 )
          v44 = v29;
        v45 = v44 - 1;
        v46 = v15 - 1;
        if ( v45 > 0 )
          v46 = v45;
        v12 = v15 - 1;
        v47 = diagonal(v46 - 1, v29, v30, verts, indices);
        v48 = indices[v45] | 0x8000;
        if ( !v47 )
          v48 = indices[v45] & 0x7FFF;
        indices[v45] = v48;
        v49 = v29 + 1;
        if ( v12 <= v49 )
          LODWORD(v49) = 0;
        v50 = diagonal(v45, v49, v12, verts, indices);
        v14 = v57;
        v51 = indices[v56] | 0x8000;
        if ( !v50 )
          v51 = indices[v56] & 0x7FFF;
        indices[v56] = v51;
        ++v13;
        --v53;
        if ( v15 <= 4 )
        {
          result = v54 + 2;
          tris = v52;
          goto LABEL_55;
        }
      }
    }
    tris = v52;
    result = 1;
  }
LABEL_55:
  *tris = *indices & 0x7FFF;
  tris[1] = indices[1] & 0x7FFF;
  tris[2] = indices[2] & 0x7FFF;
  return result;
}


// Address: 0x1f01ed0 | Name: _Z18dtMarkCylinderAreaR16dtTileCacheLayerPKfffS2_ffh
__int64 __fastcall dtMarkCylinderArea(
        dtTileCacheLayer_0 *layer,
        float *orig,
        const float cs_0,
        const float ch_0,
        float *pos,
        const float radius,
        const float height,
        unsigned __int8 areaId)
{
  int width; // r14d
  int v10; // ebx
  int v11; // r12d
  float v12; // xmm0_4
  int v13; // r10d
  int v14; // ecx
  int v15; // r9d
  int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // r11
  unsigned int v19; // ecx
  __int64 v20; // rbp
  int v21; // ebx
  bool v22; // cc
  float v24; // [rsp+Ch] [rbp-6Ch]
  float v25; // [rsp+10h] [rbp-68h]
  float v26; // [rsp+14h] [rbp-64h]
  float v27; // [rsp+14h] [rbp-64h]
  float v28; // [rsp+18h] [rbp-60h]
  float v29; // [rsp+18h] [rbp-60h]
  float v30; // [rsp+1Ch] [rbp-5Ch]
  float v31; // [rsp+20h] [rbp-58h]
  float v32; // [rsp+24h] [rbp-54h]
  float v34; // [rsp+2Ch] [rbp-4Ch]
  float v35; // [rsp+34h] [rbp-44h]
  float v36; // [rsp+3Ch] [rbp-3Ch]
  float v37; // [rsp+44h] [rbp-34h]

  v37 = *pos;
  v26 = pos[1];
  v36 = pos[2];
  v28 = *pos + radius;
  v35 = height + v26;
  width = layer->header->width;
  v10 = layer->header->height;
  v25 = 1.0 / cs_0;
  v31 = *orig;
  v32 = orig[1];
  v30 = orig[2];
  v34 = floorf((float)((float)(*pos - radius) - *orig) * (float)(1.0 / cs_0));
  v27 = floorf((float)(v26 - v32) * (float)(1.0 / ch_0));
  v11 = (int)floorf((float)((float)(v36 - radius) - v30) * v25);
  v29 = floorf((float)(v28 - v31) * v25);
  v24 = floorf((float)(1.0 / ch_0) * (float)(v35 - v32));
  v12 = floorf((float)((float)(v36 + radius) - v30) * v25);
  if ( v11 < v10 )
  {
    v13 = (int)v34;
    if ( (int)v34 < width && ((int)v29 | (int)v12) >= 0 )
    {
      v14 = 0;
      if ( v13 < 0 )
        v13 = 0;
      v15 = width - 1;
      if ( (int)v29 < width )
        v15 = (int)v29;
      if ( v11 >= 0 )
        v14 = v11;
      v16 = v10 - 1;
      if ( (int)v12 < v10 )
        v16 = (int)v12;
      if ( v14 <= v16 )
      {
        v17 = (unsigned int)v14;
        v18 = v16;
        v19 = width * v14;
        do
        {
          if ( v13 <= v15 )
          {
            v20 = (unsigned int)v13;
            do
            {
              if ( (float)((float)((float)((float)((float)(int)v20 + 0.5) - (float)((float)(v37 - v31) * v25))
                                 * (float)((float)((float)(int)v20 + 0.5) - (float)((float)(v37 - v31) * v25)))
                         + (float)((float)((float)((float)(int)v17 + 0.5) - (float)((float)(v36 - v30) * v25))
                                 * (float)((float)((float)(int)v17 + 0.5) - (float)((float)(v36 - v30) * v25)))) <= (float)((float)((float)(radius / cs_0) + 0.5) * (float)((float)(radius / cs_0) + 0.5)) )
              {
                v21 = layer->heights[v19 + v20];
                if ( v21 >= (int)v27 && v21 <= (int)v24 )
                  layer->areas[v19 + v20] = areaId;
              }
              v22 = v20++ < v15;
            }
            while ( v22 );
          }
          v19 += width;
          v22 = v17++ < v18;
        }
        while ( v22 );
      }
    }
  }
  return 0x40000000;
}


// Address: 0x1f02180 | Name: _Z13dtMarkBoxAreaR16dtTileCacheLayerPKfffS2_S2_h
__int64 __fastcall dtMarkBoxArea(
        dtTileCacheLayer_0 *layer,
        float *orig,
        const float cs_0,
        const float ch_0,
        const float *bmin,
        const float *bmax,
        unsigned __int8 areaId)
{
  int width; // r13d
  int v11; // r15d
  float v12; // xmm0_4
  int v13; // r8d
  int v14; // ecx
  int v15; // r9d
  int v16; // ebp
  __int64 v17; // r15
  __int64 v18; // r11
  unsigned int v19; // ecx
  __int64 v20; // rbp
  int v21; // eax
  float v24; // [rsp+0h] [rbp-58h]
  float v25; // [rsp+4h] [rbp-54h]
  float v26; // [rsp+4h] [rbp-54h]
  float v27; // [rsp+8h] [rbp-50h]
  float v28; // [rsp+8h] [rbp-50h]
  float v29; // [rsp+Ch] [rbp-4Ch]
  float v30; // [rsp+10h] [rbp-48h]
  float v31; // [rsp+14h] [rbp-44h]
  float v32; // [rsp+18h] [rbp-40h]
  float v33; // [rsp+1Ch] [rbp-3Ch]
  int height; // [rsp+20h] [rbp-38h]

  width = layer->header->width;
  height = layer->header->height;
  v29 = 1.0 / cs_0;
  v25 = bmin[1];
  v27 = *orig;
  v30 = orig[1];
  v32 = floorf((float)(*bmin - *orig) * (float)(1.0 / cs_0));
  v31 = floorf((float)(v25 - v30) * (float)(1.0 / ch_0));
  v26 = orig[2];
  v11 = (int)floorf((float)(bmin[2] - v26) * v29);
  v33 = bmax[1];
  v28 = floorf((float)(*bmax - v27) * v29);
  v24 = floorf((float)(v33 - v30) * (float)(1.0 / ch_0));
  v12 = floorf((float)(bmax[2] - v26) * v29);
  if ( v11 < height )
  {
    v13 = (int)v32;
    if ( (int)v32 < width && ((int)v28 | (int)v12) >= 0 )
    {
      v14 = 0;
      if ( v13 < 0 )
        v13 = 0;
      v15 = width - 1;
      if ( (int)v28 < width )
        v15 = (int)v28;
      if ( v11 >= 0 )
        v14 = v11;
      v16 = height - 1;
      if ( (int)v12 < height )
        v16 = (int)v12;
      if ( v14 <= v16 )
      {
        v17 = (unsigned int)v14;
        v18 = v16;
        v19 = width * v14;
        do
        {
          v20 = (unsigned int)v13 - 1LL;
          if ( v13 <= v15 )
          {
            do
            {
              v21 = layer->heights[v19 + 1 + v20];
              if ( v21 >= (int)v31 && v21 <= (int)v24 )
                layer->areas[v19 + 1 + v20] = areaId;
              ++v20;
            }
            while ( v20 < v15 );
          }
          v19 += width;
        }
        while ( v17++ < v18 );
      }
    }
  }
  return 0x40000000;
}


// Address: 0x1f02380 | Name: _Z13dtMarkBoxAreaR16dtTileCacheLayerPKfffS2_S2_S2_h
__int64 __fastcall dtMarkBoxArea(
        dtTileCacheLayer_0 *layer,
        const float *orig,
        const float cs_0,
        const float ch_0,
        const float *center,
        float *extents,
        const float *rotAux,
        unsigned __int8 areaId)
{
  int width; // r12d
  int v12; // ebp
  float v13; // xmm0_4
  int v14; // r10d
  int v15; // ecx
  int v16; // r9d
  int v17; // edi
  float v18; // xmm10_4
  float v19; // xmm11_4
  __int64 v20; // rax
  __int64 v21; // r11
  unsigned int v22; // ecx
  float v23; // xmm2_4
  __int64 v24; // rdi
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm6_4
  float v28; // xmm4_4
  int v29; // ebp
  bool v30; // cc
  float v32; // [rsp+Ch] [rbp-8Ch]
  float v33; // [rsp+Ch] [rbp-8Ch]
  float v34; // [rsp+10h] [rbp-88h]
  float v35; // [rsp+14h] [rbp-84h]
  float v36; // [rsp+18h] [rbp-80h]
  float v37; // [rsp+1Ch] [rbp-7Ch]
  float v38; // [rsp+24h] [rbp-74h]
  float v39; // [rsp+28h] [rbp-70h]
  float v40; // [rsp+2Ch] [rbp-6Ch]
  float v41; // [rsp+30h] [rbp-68h]
  float v42; // [rsp+34h] [rbp-64h]
  int height; // [rsp+38h] [rbp-60h]
  float v44; // [rsp+40h] [rbp-58h]
  float v45; // [rsp+50h] [rbp-48h]

  width = layer->header->width;
  height = layer->header->height;
  v37 = center[1];
  v36 = (float)(*center - *orig) * (float)(1.0 / cs_0);
  v34 = (float)(center[2] - orig[2]) * (float)(1.0 / cs_0);
  v45 = *extents;
  v35 = extents[1];
  v44 = extents[2];
  v39 = 1.0 / cs_0;
  v32 = (float)(fmaxf(*extents, v44) * 1.41) * (float)(1.0 / cs_0);
  v42 = floorf(v36 - v32);
  v41 = floorf(v36 + v32);
  v12 = (int)floorf(v34 - v32);
  v40 = floorf(v32 + v34);
  v33 = orig[1];
  v38 = floorf((float)((float)(v37 - v35) - v33) * (float)(1.0 / ch_0));
  v13 = floorf((float)((float)(v37 + v35) - v33) * (float)(1.0 / ch_0));
  if ( v12 < height )
  {
    v14 = (int)v42;
    if ( (int)v42 < width && ((int)v40 | (int)v41) >= 0 )
    {
      v15 = 0;
      if ( v14 < 0 )
        v14 = 0;
      v16 = width - 1;
      if ( (int)v41 < width )
        v16 = (int)v41;
      if ( v12 >= 0 )
        v15 = v12;
      v17 = height - 1;
      if ( (int)v40 < height )
        v17 = (int)v40;
      if ( v15 <= v17 )
      {
        v18 = (float)(v45 * v39) + 0.5;
        v19 = (float)(v44 * v39) + 0.5;
        v20 = (unsigned int)v15;
        v21 = v17;
        v22 = width * v15;
        do
        {
          if ( v14 <= v16 )
          {
            v23 = (float)((float)(int)v20 - v34) + (float)((float)(int)v20 - v34);
            v24 = (unsigned int)v14;
            do
            {
              v25 = (float)((float)(int)v24 - v36) + (float)((float)(int)v24 - v36);
              v26 = rotAux[1];
              v27 = (float)(v23 * *rotAux) + (float)(v25 * v26);
              if ( v27 <= v18 && (float)-v18 <= v27 )
              {
                v28 = (float)(v26 * v23) - (float)(v25 * *rotAux);
                if ( v28 <= v19 && (float)-v19 <= v28 )
                {
                  v29 = layer->heights[v22 + v24];
                  if ( v29 >= (int)v38 && v29 <= (int)v13 )
                    layer->areas[v22 + v24] = areaId;
                }
              }
              v30 = v24++ < v16;
            }
            while ( v30 );
          }
          v22 += width;
          v30 = v20++ < v21;
        }
        while ( v30 );
      }
    }
  }
  return 0x40000000;
}


// Address: 0x1f02660 | Name: _Z21dtBuildTileCacheLayerP21dtTileCacheCompressorP22dtTileCacheLayerHeaderPKhS4_S4_PPhPi
__int64 __fastcall dtBuildTileCacheLayer(
        dtTileCacheCompressor *comp,
        dtTileCacheLayerHeader *header,
        unsigned __int8 *heights,
        unsigned __int8 *areas,
        unsigned __int8 *cons,
        unsigned __int8 **outData,
        int *outDataSize)
{
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  size_t v10; // rbx
  _OWORD *v11; // r12
  __int64 result; // rax
  size_t v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  char *v16; // rax
  char *v17; // r13
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned __int8 **v21; // [rsp+10h] [rbp-68h]
  dtTileCacheCompressor *v22; // [rsp+18h] [rbp-60h]
  void *src; // [rsp+20h] [rbp-58h]
  void *v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+30h] [rbp-48h]
  void *v26; // [rsp+38h] [rbp-40h]
  size_t size; // [rsp+40h] [rbp-38h]

  v26 = cons;
  v24 = areas;
  src = heights;
  v8 = header->width * (unsigned __int64)header->height;
  v9 = *(_QWORD *)comp;
  size = 3 * v8;
  v25 = (*(__int64 (__fastcall **)(dtTileCacheCompressor *))(v9 + 16))(comp);
  v10 = (int)v25 + 56;
  v11 = dtAlloc(v10, dtAllocHint::DT_ALLOC_PERM);
  result = 2147483652LL;
  if ( v11 )
  {
    v22 = comp;
    v21 = outData;
    v13 = v10 - 56;
    if ( (unsigned int)v10 < 0x39 )
      v13 = 0;
    memset((char *)v11 + 56, 0, v13);
    v14 = *(_OWORD *)&header->tlayer;
    v15 = *(_OWORD *)header->bmax;
    *v11 = *(_OWORD *)&header->magic;
    v11[1] = v14;
    v11[2] = v15;
    *((_QWORD *)v11 + 6) = *(_QWORD *)&header->width;
    v16 = (char *)dtAlloc(size, dtAllocHint::DT_ALLOC_TEMP);
    if ( v16 )
    {
      v17 = v16;
      memcpy(v16, src, (unsigned int)v8);
      memcpy(&v17[(unsigned int)v8], v24, (unsigned int)v8);
      memcpy(&v17[(unsigned int)(2 * v8)], v26, (unsigned int)v8);
      v20 = 0;
      v18 = (*(__int64 (__fastcall **)(dtTileCacheCompressor *, char *, _QWORD, __int64, __int64, int *))(*(_QWORD *)v22 + 24LL))(
              v22,
              v17,
              (unsigned int)size,
              (__int64)v11 + 56,
              v25,
              &v20);
      if ( v18 < 0 )
      {
        v19 = v18;
        dtFree(v17);
        dtFree(v11);
        return v19;
      }
      else
      {
        *v21 = (unsigned __int8 *)v11;
        *outDataSize = v20 + 56;
        dtFree(v17);
        return 0x40000000;
      }
    }
    else
    {
      dtFree(v11);
      return 2147483652LL;
    }
  }
  return result;
}


// Address: 0x1f02800 | Name: _Z20dtFreeTileCacheLayerP16dtTileCacheAllocP16dtTileCacheLayer
void __fastcall dtFreeTileCacheLayer(dtTileCacheAlloc *alloc, dtTileCacheLayer_0 *layer)
{
  (*(void (__fastcall **)(dtTileCacheAlloc *, dtTileCacheLayer_0 *))(*(_QWORD *)alloc + 32LL))(alloc, layer);
}


// Address: 0x1f02810 | Name: _Z26dtDecompressTileCacheLayerP16dtTileCacheAllocP21dtTileCacheCompressorPhiPP16dtTileCacheLayer
dtStatus __fastcall dtDecompressTileCacheLayer(
        dtTileCacheAlloc *alloc,
        dtTileCacheCompressor *comp,
        unsigned __int8 *compressed,
        const int compressedSize,
        dtTileCacheLayer_0 **layerOut)
{
  dtStatus v5; // r13d
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  unsigned __int8 *v14; // rsi
  _QWORD *v15; // rbp
  int v16; // eax
  int v17; // ecx
  int v19; // [rsp+4h] [rbp-44h] BYREF
  unsigned __int64 v20; // [rsp+8h] [rbp-40h]
  __int64 v21; // [rsp+10h] [rbp-38h]

  v5 = -2147483640;
  if ( compressed )
  {
    if ( layerOut )
    {
      *layerOut = 0;
      v5 = -2147483647;
      if ( *(_DWORD *)compressed == 1146375250 )
      {
        v5 = -2147483646;
        if ( *((_DWORD *)compressed + 1) == 1 )
        {
          v20 = compressed[48] * (unsigned __int64)compressed[49];
          v10 = (_QWORD *)(*(__int64 (__fastcall **)(dtTileCacheAlloc *, unsigned __int64))(*(_QWORD *)alloc + 24LL))(
                            alloc,
                            4 * v20 + 104);
          if ( v10 )
          {
            v11 = v10;
            v21 = 4 * v20;
            memset(v10, 0, 4 * v20 + 104);
            v12 = *((_OWORD *)compressed + 1);
            v13 = *((_OWORD *)compressed + 2);
            *((_OWORD *)v11 + 3) = *(_OWORD *)compressed;
            *((_OWORD *)v11 + 4) = v12;
            *((_OWORD *)v11 + 5) = v13;
            v11[12] = *((_QWORD *)compressed + 6);
            v19 = 0;
            v14 = compressed + 56;
            v15 = v11 + 13;
            v16 = (*(__int64 (__fastcall **)(dtTileCacheCompressor *, unsigned __int8 *, _QWORD, _QWORD *, __int64, int *))(*(_QWORD *)comp + 32LL))(
                    comp,
                    v14,
                    (unsigned int)(compressedSize - 56),
                    v11 + 13,
                    v21,
                    &v19);
            if ( v16 < 0 )
            {
              v5 = v16;
              dtFree(v11);
            }
            else
            {
              *v11 = v11 + 6;
              v11[2] = v15;
              v17 = v20;
              v11[3] = (char *)v15 + (unsigned int)v20;
              v11[4] = (char *)v15 + (unsigned int)(2 * v17);
              v11[5] = (char *)v15 + (unsigned int)(3 * v17);
              *layerOut = (dtTileCacheLayer_0 *)v11;
              return 0x40000000;
            }
          }
          else
          {
            return -2147483644;
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0x1f02970 | Name: _Z27dtTileCacheHeaderSwapEndianPhi
bool __fastcall dtTileCacheHeaderSwapEndian(unsigned __int8 *data, const int dataSize)
{
  int v2; // ecx
  bool result; // al
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  unsigned __int8 v17; // al
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  unsigned __int8 v23; // al
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al

  v2 = *(_DWORD *)data;
  if ( *(_DWORD *)data == 1380734020 )
  {
    result = 0;
    if ( *((_DWORD *)data + 1) != 0x1000000 )
      return result;
  }
  else
  {
    if ( v2 != 1146375250 )
      return 0;
    result = 1;
    if ( *((_DWORD *)data + 1) != 1 )
      return 0;
  }
  *data = data[3];
  data[3] = v2;
  v4 = data[1];
  data[1] = data[2];
  data[2] = v4;
  data[4] = data[7];
  data[7] = result;
  v5 = data[5];
  data[5] = data[6];
  data[6] = v5;
  v6 = data[8];
  data[8] = data[11];
  data[11] = v6;
  v7 = data[9];
  data[9] = data[10];
  data[10] = v7;
  v8 = data[12];
  data[12] = data[15];
  data[15] = v8;
  v9 = data[13];
  data[13] = data[14];
  data[14] = v9;
  v10 = data[16];
  data[16] = data[19];
  data[19] = v10;
  v11 = data[17];
  data[17] = data[18];
  data[18] = v11;
  v12 = data[20];
  data[20] = data[23];
  data[23] = v12;
  v13 = data[21];
  data[21] = data[22];
  data[22] = v13;
  v14 = data[24];
  data[24] = data[27];
  data[27] = v14;
  v15 = data[25];
  data[25] = data[26];
  data[26] = v15;
  v16 = data[28];
  data[28] = data[31];
  data[31] = v16;
  v17 = data[29];
  data[29] = data[30];
  data[30] = v17;
  v18 = data[32];
  data[32] = data[35];
  data[35] = v18;
  v19 = data[33];
  data[33] = data[34];
  data[34] = v19;
  v20 = data[36];
  data[36] = data[39];
  data[39] = v20;
  v21 = data[37];
  data[37] = data[38];
  data[38] = v21;
  v22 = data[40];
  data[40] = data[43];
  data[43] = v22;
  v23 = data[41];
  data[41] = data[42];
  data[42] = v23;
  v24 = data[44];
  data[44] = data[45];
  data[45] = v24;
  v25 = data[46];
  data[46] = data[47];
  data[47] = v25;
  return 1;
}


// Address: 0x1f02ac0 | Name: _ZL8diagonaliiiPKhPKt
bool __fastcall diagonal(int i, int j, int n, const unsigned __int8 *verts, const unsigned __int16 *indices)
{
  __int64 v5; // r10
  __int64 v6; // r14
  int v7; // ebp
  __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // rbp
  int v11; // r9d
  int v12; // r11d
  int v13; // eax
  int v14; // ebp
  int v15; // r15d
  int v16; // r10d
  int v17; // esi
  unsigned __int8 v18; // bl
  unsigned __int8 v19; // r11
  int v20; // r15d
  int v21; // edi
  int v22; // eax
  bool result; // al
  __int64 v24; // r10
  int v25; // esi
  int v26; // ebp
  __int64 v27; // r12
  int v28; // eax
  __int64 v29; // rdi
  int v30; // r13d
  __int64 v31; // rbx
  int v32; // r14d
  int v33; // ebp
  int v34; // edi
  int v35; // edx
  int v36; // ebp
  int v37; // eax
  int v38; // r11d
  int v39; // r8d
  int v40; // r11d
  int v41; // esi
  int v42; // edi
  bool v43; // cl
  bool v44; // cf
  unsigned __int8 v45; // [rsp+1h] [rbp-75h]
  int v46; // [rsp+2h] [rbp-74h]
  int v47; // [rsp+6h] [rbp-70h]
  int v48; // [rsp+Eh] [rbp-68h]
  int v49; // [rsp+12h] [rbp-64h]
  int v52; // [rsp+1Eh] [rbp-58h]
  int v53; // [rsp+22h] [rbp-54h]
  int v54; // [rsp+26h] [rbp-50h]
  const unsigned __int16 *v55; // [rsp+2Eh] [rbp-48h]

  v5 = indices[i] & 0x7FFF;
  v6 = indices[j] & 0x7FFF;
  v7 = 0;
  if ( i + 1 < n )
    v7 = i + 1;
  v8 = indices[v7] & 0x7FFF;
  v9 = n;
  if ( i > 0 )
    v9 = i;
  v10 = indices[v9 - 1] & 0x7FFF;
  v11 = verts[4 * v5];
  v12 = verts[4 * v10];
  v13 = verts[4 * v8 + 2];
  v14 = verts[4 * v10 + 2];
  v15 = verts[4 * v8];
  v16 = verts[4 * v5 + 2];
  v47 = verts[4 * v6];
  v17 = v47 - v11;
  v53 = v47 - v11;
  if ( (v11 - v12) * (v13 - v14) <= (v15 - v12) * (v16 - v14) )
  {
    v18 = verts[4 * v6 + 2];
    if ( v17 * (v14 - v16) < (v12 - v11) * (v18 - v16) )
    {
      v19 = verts[4 * v6];
      v21 = (v15 - v47) * (v16 - v18);
      v20 = v16;
      if ( (v11 - v47) * (v13 - v18) < v21 )
        goto LABEL_12;
    }
    return 0;
  }
  v18 = verts[4 * v6 + 2];
  if ( v17 * (v13 - v16) <= (v15 - v11) * (v18 - v16) )
  {
    v22 = (v12 - v47) * (v16 - v18);
    v19 = verts[4 * v6];
    v20 = v16;
    if ( (v11 - v47) * (v14 - v18) > v22 )
      goto LABEL_12;
    return 0;
  }
  v19 = verts[4 * v6];
  v20 = v16;
LABEL_12:
  result = 1;
  if ( n <= 0 )
    return result;
  v24 = n;
  v25 = j;
  v26 = i;
  v45 = v18;
  v49 = v18;
  v52 = v18 - v20;
  v27 = 1;
  v55 = indices;
  v48 = v20;
  while ( 1 )
  {
    v28 = 0;
    if ( v27 < v24 )
      v28 = v27;
    if ( v28 == v25 )
      goto LABEL_75;
    if ( v27 - (unsigned int)j == 1 )
      goto LABEL_75;
    if ( v27 - (unsigned int)i == 1 )
      goto LABEL_75;
    if ( v28 == v26 )
      goto LABEL_75;
    v29 = indices[v27 - 1] & 0x7FFF;
    v30 = verts[4 * v29];
    if ( (_BYTE)v11 == (_BYTE)v30 && (_BYTE)v20 == verts[4 * v29 + 2] )
      goto LABEL_75;
    if ( v19 == (_BYTE)v30 && v45 == verts[4 * v29 + 2] )
      goto LABEL_75;
    v31 = indices[v28] & 0x7FFF;
    v32 = verts[4 * v31];
    if ( (_BYTE)v11 == (_BYTE)v32 && (_BYTE)v20 == verts[4 * v31 + 2] )
      goto LABEL_75;
    if ( v19 == (_BYTE)v32 && v45 == verts[4 * v31 + 2] )
      goto LABEL_75;
    v33 = verts[4 * v29 + 2];
    v34 = v53 * (v33 - v20);
    v35 = v52 * (v30 - v11);
    v46 = v33;
    if ( v34 == v35 )
    {
      if ( (_BYTE)v11 == v19 )
      {
        if ( (unsigned __int8)v20 <= (unsigned __int8)v33 && (unsigned __int8)v33 <= v45
          || (unsigned __int8)v20 >= (unsigned __int8)v33 && (unsigned __int8)v33 >= v45 )
        {
          return 0;
        }
      }
      else if ( (unsigned __int8)v11 <= (unsigned __int8)v30 && (unsigned __int8)v30 <= v19
             || (unsigned __int8)v11 >= (unsigned __int8)v30 && (unsigned __int8)v30 >= (unsigned __int8)v47 )
      {
        return 0;
      }
    }
    else
    {
      v36 = v53 * (verts[4 * v31 + 2] - v20);
      v37 = v52 * (v32 - v11);
      if ( v36 != v37 )
      {
        v38 = verts[4 * v31 + 2] - v46;
        v39 = v38 * (v11 - v30);
        v54 = (v32 - v30) * (v48 - v46);
        if ( v54 != v39 )
        {
          v40 = (v47 - v30) * v38;
          v41 = (v32 - v30) * (v49 - v46);
          if ( v41 != v40 && v34 < v35 != v36 < v37 && v54 < v39 != v41 < v40 )
            return 0;
        }
      }
    }
    v42 = verts[4 * v31 + 2];
    indices = v55;
    v19 = v47;
    if ( v53 * (v42 - v48) == v52 * (v32 - v11) )
    {
      if ( (_BYTE)v11 == (_BYTE)v47 )
      {
        if ( (unsigned __int8)v48 <= (unsigned __int8)v42 && (unsigned __int8)v42 <= v45
          || (unsigned __int8)v48 >= (unsigned __int8)v42 && (unsigned __int8)v42 >= v45 )
        {
          return 0;
        }
      }
      else if ( (unsigned __int8)v11 <= (unsigned __int8)v32 && (unsigned __int8)v32 <= (unsigned __int8)v47
             || (unsigned __int8)v32 >= (unsigned __int8)v47 && (unsigned __int8)v11 >= (unsigned __int8)v32 )
      {
        return 0;
      }
    }
    if ( (v32 - v30) * (v48 - v46) == (v42 - v46) * (v11 - v30) )
    {
      if ( (_BYTE)v30 == (_BYTE)v32 )
      {
        if ( (unsigned __int8)v46 <= (unsigned __int8)v48 && (unsigned __int8)v48 <= (unsigned __int8)v42
          || (unsigned __int8)v46 >= (unsigned __int8)v48 && (unsigned __int8)v48 >= (unsigned __int8)v42 )
        {
          return 0;
        }
      }
      else if ( (unsigned __int8)v30 <= (unsigned __int8)v11 && (unsigned __int8)v11 <= (unsigned __int8)v32
             || (unsigned __int8)v30 >= (unsigned __int8)v11 && (unsigned __int8)v11 >= (unsigned __int8)v32 )
      {
        return 0;
      }
    }
    v25 = j;
    v26 = i;
    v20 = v48;
    if ( (v32 - v30) * (v49 - v46) != (v47 - v30) * (v42 - v46) )
    {
LABEL_75:
      if ( v27 >= v24 )
        return 1;
      goto LABEL_14;
    }
    if ( (_BYTE)v30 == (_BYTE)v32 )
      break;
    if ( (unsigned __int8)v30 <= (unsigned __int8)v47 && (unsigned __int8)v47 <= (unsigned __int8)v32 )
      return 0;
    if ( (unsigned __int8)v47 >= (unsigned __int8)v32 && (unsigned __int8)v30 >= (unsigned __int8)v47 || v27 >= v24 )
    {
      v43 = (unsigned __int8)v47 < (unsigned __int8)v32;
      v44 = (unsigned __int8)v30 < (unsigned __int8)v47;
      return v43 || v44;
    }
LABEL_14:
    ++v27;
  }
  if ( (unsigned __int8)v46 <= v45 && v45 <= (unsigned __int8)v42 )
    return 0;
  if ( (v45 < (unsigned __int8)v42 || (unsigned __int8)v46 < v45) && v27 < v24 )
    goto LABEL_14;
  v43 = v45 < (unsigned __int8)v42;
  v44 = (unsigned __int8)v46 < v45;
  return v43 || v44;
}


// Address: 0x1f02fd0 | Name: _ZL17getPolyMergeValuePKtS0_S0_RiS1_
int __fastcall getPolyMergeValue(
        const unsigned __int16 *pa,
        const unsigned __int16 *pb,
        const unsigned __int16 *verts,
        int *ea,
        int *eb)
{
  const unsigned __int16 *v5; // r11
  int v6; // eax
  unsigned int v7; // r15d
  int v8; // r14d
  int v9; // r12d
  int v10; // r8d
  __int64 i; // rbx
  __int64 v12; // rdx
  unsigned __int16 v13; // r10
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // ax
  int v17; // eax
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // dx
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // ax
  __int64 v28; // r9
  __int64 v29; // r10
  int v30; // ebp
  int v31; // edx
  int v32; // ebp
  int v33; // ecx
  int v34; // r9d
  int v35; // ecx
  int v36; // r12d

  v5 = verts;
  v6 = *pa;
  v7 = 0;
  v8 = 0;
  if ( v6 != 0xFFFF )
  {
    if ( pa[1] == 0xFFFF )
    {
      v8 = 1;
    }
    else if ( pa[2] == 0xFFFF )
    {
      v8 = 2;
    }
    else if ( pa[3] == 0xFFFF )
    {
      v8 = 3;
    }
    else if ( pa[4] == 0xFFFF )
    {
      v8 = 4;
    }
    else
    {
      v8 = 6 - (pa[5] == 0xFFFF);
    }
  }
  if ( *pb != 0xFFFF )
  {
    if ( pb[1] == 0xFFFF )
    {
      v7 = 1;
    }
    else if ( pb[2] == 0xFFFF )
    {
      v7 = 2;
    }
    else if ( pb[3] == 0xFFFF )
    {
      v7 = 3;
    }
    else if ( pb[4] == 0xFFFF )
    {
      v7 = 4;
    }
    else
    {
      v7 = 6 - (pb[5] == 0xFFFF);
    }
  }
  v9 = -1;
  if ( v7 + v8 > 8 )
    return v9;
  *ea = -1;
  *eb = -1;
  v9 = -1;
  v10 = -1;
  if ( !v8 )
    goto LABEL_63;
  v10 = -1;
  for ( i = 1; ; ++i )
  {
    v12 = i;
    if ( v8 == i )
      v12 = 0;
    v13 = pa[v12];
    v14 = v6;
    if ( (unsigned __int16)v6 > v13 )
    {
      v14 = pa[v12];
      v13 = v6;
    }
    if ( !v7 )
      break;
    v15 = pb[v7 != 1];
    v16 = *pb;
    if ( *pb > v15 )
    {
      v16 = pb[v7 != 1];
      v15 = *pb;
    }
    if ( v14 != v16 || (v17 = 0, v13 != v15) )
    {
      if ( v7 < 2 )
        break;
      v18 = pb[2 % v7];
      v19 = pb[1];
      if ( v19 > v18 )
      {
        v19 = pb[2 % v7];
        v18 = pb[1];
      }
      if ( v14 != v19 || (v17 = 1, v13 != v18) )
      {
        if ( v7 < 3 )
          break;
        v20 = pb[3 % v7];
        v21 = pb[2];
        if ( v21 > v20 )
        {
          v21 = pb[3 % v7];
          v20 = pb[2];
        }
        if ( v14 != v21 || (v17 = 2, v13 != v20) )
        {
          if ( v7 < 4 )
            break;
          v22 = pb[4 % v7];
          v23 = pb[3];
          if ( v23 > v22 )
          {
            v23 = pb[4 % v7];
            v22 = pb[3];
          }
          if ( v14 != v23 || (v17 = 3, v13 != v22) )
          {
            if ( v7 < 5 )
              break;
            v24 = pb[5 % v7];
            v25 = pb[4];
            if ( v25 > v24 )
            {
              v25 = pb[5 % v7];
              v24 = pb[4];
            }
            if ( v14 != v25 || (v17 = 4, v13 != v24) )
            {
              if ( v7 < 6 )
                break;
              v26 = pb[6 % v7];
              v27 = pb[5];
              if ( v27 > v26 )
              {
                v27 = pb[6 % v7];
                v26 = pb[5];
              }
              if ( v14 != v27 )
                break;
              v17 = 5;
              if ( v13 != v26 )
                break;
            }
          }
        }
      }
    }
    *ea = i - 1;
    *eb = v17;
    v10 = v17;
    if ( v8 == i )
      goto LABEL_62;
LABEL_24:
    LOWORD(v6) = pa[i];
  }
  if ( v8 != i )
    goto LABEL_24;
LABEL_62:
  v5 = verts;
  v9 = -1;
LABEL_63:
  v28 = *ea;
  if ( v28 != -1 && v10 != -1 )
  {
    v29 = 3LL * pa[v28];
    v30 = v5[3 * pa[(v8 + (int)v28 - 1) % v8]];
    v31 = v5[3 * pa[(v8 + (int)v28 - 1) % v8] + 2];
    if ( (v5[3 * pa[v28]] - v30) * (v5[3 * pb[(v10 + 2) % (int)v7] + 2] - v31) < (v5[3 * pb[(v10 + 2) % (int)v7]] - v30)
                                                                               * (v5[3 * pa[v28] + 2] - v31) )
    {
      v32 = v5[3 * pb[(int)(v7 + v10 - 1) % (int)v7]];
      v33 = v5[3 * pb[(int)(v7 + v10 - 1) % (int)v7] + 2];
      if ( (v5[3 * pb[v10]] - v32) * (v5[3 * pa[((int)v28 + 2) % v8] + 2] - v33) < (v5[3 * pa[((int)v28 + 2) % v8]] - v32)
                                                                                 * (v5[3 * pb[v10] + 2] - v33) )
      {
        v34 = v28 + 1;
        v35 = v5[v29] - v5[3 * pa[v34 % v8]];
        v36 = v5[v29 + 2] - v5[3 * pa[v34 % v8] + 2];
        return v35 * v35 + v36 * v36;
      }
    }
  }
  return v9;
}


// Address: 0x1f03420 | Name: _GLOBAL__sub_I_DetourTileCacheBuilder.cpp
void __cdecl GLOBAL__sub_I_DetourTileCacheBuilder_cpp()
{
  qword_2AB7380 = (__int64)boost::system::generic_category();
  qword_2AB7388 = (__int64)boost::system::generic_category();
  qword_2AB7390 = (__int64)boost::system::system_category();
  dword_2AB7398 = FLog::RegisterInt("NavigationPolygonMergePasses", &dword_28691F8, FastVarType::FASTVARTYPE_DYNAMIC);
}


