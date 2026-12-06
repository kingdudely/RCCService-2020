// Address: 0x1ef90a0 | Name: _Z15rcBuildPolyMeshP9rcContextiR12rcContourSetR10rcPolyMesh
bool __fastcall rcBuildPolyMesh(rcContext *ctx, const int walkableClimb, rcContourSet *cset, rcPolyMesh *mesh)
{
  rcContext *v6; // r12
  __int64 nconts; // rax
  rcContour *conts; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  int v11; // r13d
  int v12; // ebx
  __int64 v13; // rsi
  const __m128i *p_nverts; // rsi
  __m128i v15; // xmm0
  __m128i si128; // xmm8
  __m128i v17; // xmm9
  __int64 v18; // rdi
  __m128i v19; // xmm1
  __m128i v20; // xmm3
  __m128i v21; // xmm5
  __m128i v22; // xmm6
  __m128i v23; // xmm2
  __m128i v24; // xmm2
  __m128i v25; // xmm4
  __m128i v26; // xmm4
  __m128i v27; // xmm2
  __m128i v28; // xmm3
  __m128i v29; // xmm2
  __m128i v30; // xmm1
  int *v31; // rdx
  int v32; // esi
  bool v33; // r15
  _BYTE *v34; // rax
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rax
  unsigned __int8 *v37; // rax
  unsigned __int16 *v38; // rax
  unsigned __int8 *v39; // rax
  unsigned __int8 *v40; // rax
  _DWORD *v41; // rax
  _DWORD *v42; // rax
  rcContourSet *v43; // rcx
  _BYTE *v44; // r11
  __int64 v45; // r15
  rcContour *v46; // rcx
  int *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rdi
  int v50; // ecx
  int v51; // ebp
  _DWORD *v52; // rsi
  __int64 v53; // r12
  __int64 v54; // r10
  int v55; // ebx
  int v56; // r9d
  int v57; // r15d
  const unsigned __int16 *verts; // rbp
  __int64 v59; // rdi
  __int64 nverts; // rdx
  int v61; // eax
  __int64 v62; // r14
  int v63; // r8d
  int v64; // eax
  __int64 v65; // rax
  int v66; // ecx
  __int64 v67; // rax
  int v68; // ecx
  int v69; // r14d
  __int64 v70; // rsi
  __int64 v71; // rdx
  int v72; // edi
  __int64 v73; // rbx
  int v74; // ebx
  int v75; // eax
  __int64 v76; // r9
  int npolys; // ecx
  int v78; // r8d
  __int64 i; // r14
  unsigned __int16 *v80; // rbp
  __int64 v81; // rbx
  __int64 v82; // rsi
  int v83; // edx
  signed __int64 v84; // rdx
  int v85; // r15d
  __int64 v86; // rax
  unsigned __int16 *v87; // r9
  __int64 v88; // rsi
  int v89; // r12d
  int v90; // r8d
  int v91; // ecx
  int v92; // r10d
  int v93; // edi
  int v94; // ebx
  _BOOL4 v95; // ebx
  int v96; // r12d
  _BOOL4 v97; // ecx
  int v98; // ecx
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  int v102; // ecx
  int v103; // r12d
  _DWORD *v104; // rbx
  int v105; // eax
  unsigned __int16 *v106; // rdx
  __int64 v107; // rsi
  int v108; // r12d
  __int64 v109; // r11
  int v110; // ecx
  unsigned __int16 *v111; // r11
  unsigned int v112; // eax
  __int64 v113; // r10
  unsigned int v114; // eax
  __int64 v115; // rbp
  unsigned __int16 v116; // ax
  bool v117; // zf
  int v118; // edx
  int v119; // ecx
  int v120; // r9d
  __int64 v121; // rsi
  char v122; // al
  unsigned int v123; // r8d
  __int64 v124; // r15
  __int64 v125; // rsi
  __int64 v126; // rax
  __int64 v127; // rcx
  unsigned int v128; // edx
  __int64 v129; // rdi
  __int64 v130; // rax
  unsigned __int16 *v131; // rcx
  __int64 v132; // rdx
  int v133; // r14d
  int v134; // ebx
  __int64 v135; // rsi
  int v136; // ebp
  __int64 v137; // r9
  _DWORD *v138; // rbx
  rcPolyMesh *v139; // r12
  int v140; // r9d
  int v141; // r8d
  int j; // r14d
  unsigned __int16 *v143; // r10
  int v144; // ebx
  unsigned __int16 *v145; // r12
  int v146; // ecx
  unsigned int v147; // esi
  __int64 v148; // r15
  char v149; // bp
  signed int v150; // esi
  __int64 v151; // r15
  __int64 v152; // rcx
  int v153; // esi
  __int64 v154; // rdi
  int v155; // eax
  __int64 v156; // rcx
  __int64 v157; // rdx
  unsigned __int16 *v158; // rsi
  __int64 v159; // rbp
  __int64 v160; // rdi
  __int64 v161; // rax
  unsigned __int16 *v162; // rdx
  __int64 k; // rbp
  __int64 v164; // rdi
  int v165; // eax
  unsigned __int16 *v166; // rdi
  __int64 v167; // rbx
  __int64 v168; // rsi
  _DWORD *v169; // rbx
  __int64 v170; // rax
  unsigned int v171; // edx
  __int64 v172; // rsi
  int v173; // edi
  int v174; // edi
  int v175; // r10d
  int v176; // r11d
  int v177; // r14d
  int v178; // r9d
  int v179; // edi
  __int64 v180; // rbp
  int v181; // edx
  int v182; // esi
  int v183; // ecx
  int v184; // r12d
  int v185; // r15d
  __int64 v186; // rsi
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rax
  _DWORD *v190; // rax
  int v191; // r14d
  __int64 v192; // rbp
  size_t v193; // rbx
  int *v194; // r15
  int *v195; // r12
  const unsigned __int16 *v196; // rax
  unsigned int v197; // ecx
  __int64 m; // rsi
  int v199; // edi
  int v200; // r14d
  __int64 v201; // rbx
  char v202; // bp
  __int64 v203; // rax
  int v204; // ecx
  __int64 v205; // rsi
  __int64 v206; // rdi
  int v207; // ebx
  __int64 v208; // r10
  int v209; // r8d
  int v210; // ebx
  int v211; // eax
  int v212; // ecx
  __int64 v213; // r9
  __int64 v214; // r10
  unsigned __int16 *v215; // rdi
  __int64 v216; // rcx
  __int64 v217; // rbx
  __int64 v218; // rdi
  int v219; // eax
  signed __int64 v220; // rbx
  __int64 v221; // rax
  int width; // r9d
  int height; // r11d
  int v224; // r10d
  __int64 v225; // r15
  rcPolyMesh *v226; // rcx
  unsigned __int16 *v227; // rcx
  unsigned __int16 *v228; // r14
  __int64 v229; // rbp
  unsigned __int64 v230; // rcx
  __int64 v231; // rsi
  unsigned __int64 v232; // rax
  int v233; // edi
  const unsigned __int16 *v234; // rbx
  __int64 v235; // r12
  int v236; // edx
  int v237; // edx
  __int64 v238; // rcx
  unsigned __int16 *v239; // rax
  __int64 v240; // rcx
  int v241; // ecx
  int v242; // ecx
  int v243; // ecx
  rcContext *v245; // [rsp+0h] [rbp-F8h]
  rcPolyMesh *v246; // [rsp+8h] [rbp-F0h]
  int v248; // [rsp+10h] [rbp-E8h]
  __int64 v249; // [rsp+10h] [rbp-E8h]
  rcContour *v250; // [rsp+18h] [rbp-E0h]
  bool v251; // [rsp+18h] [rbp-E0h]
  char v252; // [rsp+18h] [rbp-E0h]
  int *v253; // [rsp+18h] [rbp-E0h]
  _BYTE *v254; // [rsp+20h] [rbp-D8h]
  _DWORD *v255; // [rsp+20h] [rbp-D8h]
  __int64 *v256; // [rsp+28h] [rbp-D0h]
  unsigned __int16 *v257; // [rsp+28h] [rbp-D0h]
  _DWORD *v258; // [rsp+28h] [rbp-D0h]
  int *v259; // [rsp+30h] [rbp-C8h]
  void *v260; // [rsp+30h] [rbp-C8h]
  _DWORD *v261; // [rsp+30h] [rbp-C8h]
  _BYTE *v262; // [rsp+38h] [rbp-C0h]
  int v263; // [rsp+40h] [rbp-B8h]
  _DWORD *v264; // [rsp+40h] [rbp-B8h]
  int v265; // [rsp+48h] [rbp-B0h]
  void *v266; // [rsp+50h] [rbp-A8h]
  _DWORD *v267; // [rsp+50h] [rbp-A8h]
  unsigned __int16 *polys; // [rsp+58h] [rbp-A0h]
  __int64 v269; // [rsp+60h] [rbp-98h]
  size_t v270; // [rsp+60h] [rbp-98h]
  void *s; // [rsp+68h] [rbp-90h]
  _DWORD *v272; // [rsp+70h] [rbp-88h]
  _DWORD *n; // [rsp+78h] [rbp-80h]
  _BYTE *ptr; // [rsp+80h] [rbp-78h]
  _BYTE *v275; // [rsp+88h] [rbp-70h]
  _WORD *v276; // [rsp+90h] [rbp-68h]
  int *indices; // [rsp+98h] [rbp-60h]
  dtMergeInfo *v278; // [rsp+A0h] [rbp-58h]
  int *tris; // [rsp+A8h] [rbp-50h]
  dtMergeInfo *merges; // [rsp+B0h] [rbp-48h]
  rcContourSet *v281; // [rsp+B8h] [rbp-40h]

  v6 = ctx;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 11);
  mesh->bmin[0] = cset->bmin[0];
  mesh->bmin[1] = cset->bmin[1];
  mesh->bmin[2] = cset->bmin[2];
  mesh->bmax[0] = cset->bmax[0];
  mesh->bmax[1] = cset->bmax[1];
  mesh->bmax[2] = cset->bmax[2];
  mesh->cs = cset->cs;
  mesh->ch = cset->ch;
  mesh->borderSize = cset->borderSize;
  mesh->maxEdgeError = cset->maxError;
  nconts = cset->nconts;
  v281 = cset;
  if ( nconts <= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
  }
  else
  {
    conts = cset->conts;
    if ( (unsigned int)nconts > 4 )
    {
      v13 = 4;
      if ( (nconts & 3) != 0 )
        v13 = nconts & 3;
      v9 = nconts - v13;
      p_nverts = (const __m128i *)&conts->nverts;
      v15 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
      v17 = _mm_load_si128((const __m128i *)&xmmword_3EA180);
      v18 = v9;
      v19 = 0;
      v20 = 0;
      do
      {
        v21 = _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(_mm_loadu_si128(p_nverts), _mm_loadu_si128(p_nverts + 2)),
                _mm_unpacklo_epi32(_mm_loadu_si128(p_nverts + 4), _mm_loadu_si128(p_nverts + 6)));
        v22 = _mm_cmpgt_epi32(v21, si128);
        v23 = _mm_cmpgt_epi32(v20, v21);
        v20 = _mm_or_si128(
                _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v23, v21), _mm_and_si128(v20, v23)), v22),
                _mm_andnot_si128(v22, v20));
        v19 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(_mm_add_epi32(v19, v21), v17), v22), _mm_andnot_si128(v22, v19));
        v15 = _mm_add_epi32(v15, _mm_and_si128(v22, v21));
        p_nverts += 8;
        v18 -= 4;
      }
      while ( v18 );
      v24 = _mm_shuffle_epi32(v20, 78);
      v25 = _mm_cmpgt_epi32(v20, v24);
      v26 = _mm_or_si128(_mm_andnot_si128(v25, v24), _mm_and_si128(v20, v25));
      v27 = _mm_shuffle_epi32(v26, 229);
      v28 = _mm_cmpgt_epi32(v26, v27);
      v12 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v28, v27), _mm_and_si128(v26, v28)));
      v29 = _mm_add_epi32(_mm_shuffle_epi32(v19, 78), v19);
      v11 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v29, 229), v29));
      v30 = _mm_add_epi32(_mm_shuffle_epi32(v15, 78), v15);
      v10 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v30, 229), v30));
    }
    else
    {
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
    }
    v31 = &conts[v9].nverts;
    do
    {
      v32 = *v31;
      if ( *v31 >= 3 )
      {
        v10 += v32;
        v11 = v32 + v11 - 2;
        if ( v12 >= v32 )
          v32 = v12;
        v12 = v32;
      }
      ++v9;
      v31 += 8;
    }
    while ( v9 < nconts );
    if ( v10 > 65533 )
    {
      v33 = 0;
      rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Too many vertices %d.", v10);
      goto LABEL_381;
    }
  }
  v245 = v6;
  v34 = rcAlloc(v10, rcAllocHint::RC_ALLOC_TEMP);
  v262 = v34;
  if ( !v34 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'vflags' (%d).", v10);
    goto LABEL_380;
  }
  v246 = mesh;
  memset(v34, 0, v10);
  v35 = (unsigned __int16 *)rcAlloc(6LL * v10, rcAllocHint::RC_ALLOC_PERM);
  mesh->verts = v35;
  if ( !v35 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.verts' (%d).", v10);
    goto LABEL_380;
  }
  v36 = (unsigned __int16 *)rcAlloc(24LL * v11, rcAllocHint::RC_ALLOC_PERM);
  mesh->polys = v36;
  if ( !v36 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.polys' (%d).", 12 * v11);
    goto LABEL_380;
  }
  v37 = (unsigned __int8 *)rcAlloc(v11, rcAllocHint::RC_ALLOC_PERM);
  mesh->heights = v37;
  if ( !v37 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcMergePolyMeshes: Out of memory 'mesh.heights' (%d).", v11);
    goto LABEL_380;
  }
  v38 = (unsigned __int16 *)rcAlloc(2LL * v11, rcAllocHint::RC_ALLOC_PERM);
  mesh->regs = v38;
  if ( !v38 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.regs' (%d).", v11);
    goto LABEL_380;
  }
  v39 = (unsigned __int8 *)rcAlloc(v11, rcAllocHint::RC_ALLOC_PERM);
  mesh->areas = v39;
  if ( !v39 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.areas' (%d).", v11);
    goto LABEL_380;
  }
  v40 = (unsigned __int8 *)rcAlloc(v11, rcAllocHint::RC_ALLOC_PERM);
  mesh->walls = v40;
  if ( !v40 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.walls' (%d).", v11);
    goto LABEL_380;
  }
  *(_QWORD *)&mesh->nverts = 0;
  mesh->nvp = 6;
  mesh->maxpolys = v11;
  memset(mesh->verts, 0, 6LL * v10);
  memset(mesh->polys, 255, 24LL * v11);
  memset(mesh->regs, 0, 2LL * v11);
  memset(mesh->areas, 0, v11);
  memset(mesh->heights, 0, v11);
  v41 = rcAlloc(4LL * v10, rcAllocHint::RC_ALLOC_TEMP);
  n = v41;
  if ( !v41 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'nextVert' (%d).", v10);
    goto LABEL_379;
  }
  memset(v41, 0, 4LL * v10);
  v42 = rcAlloc(0x4000u, rcAllocHint::RC_ALLOC_TEMP);
  v272 = v42;
  if ( !v42 )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'firstVert' (%d).", 4096);
    goto LABEL_378;
  }
  memset(v42, 255, 0x4000u);
  indices = (int *)rcAlloc(4LL * v12, rcAllocHint::RC_ALLOC_TEMP);
  if ( !indices )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'indices' (%d).", v12);
    goto LABEL_377;
  }
  tris = (int *)rcAlloc(12LL * v12, rcAllocHint::RC_ALLOC_TEMP);
  if ( !tris )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'tris' (%d).", 3 * v12);
    goto LABEL_376;
  }
  s = rcAlloc(12LL * (v12 + 1), rcAllocHint::RC_ALLOC_TEMP);
  if ( !s )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'polys' (%d).", 6 * v12);
    goto LABEL_375;
  }
  merges = (dtMergeInfo *)rcAlloc(8LL * v12, rcAllocHint::RC_ALLOC_TEMP);
  if ( !merges )
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'merges' (%d).", v12);
    goto LABEL_374;
  }
  v43 = v281;
  v44 = v262;
  if ( v281->nconts > 0 )
  {
    v269 = 12LL * v12;
    v45 = 0;
    do
    {
      v46 = v43->conts;
      if ( v46[v45].nverts >= 3 )
      {
        v47 = &v46[v45].nverts;
        v48 = 0;
        do
        {
          indices[v48] = v48;
          ++v48;
          v49 = *v47;
        }
        while ( v48 < v49 );
        v250 = v46;
        v254 = (_BYTE *)(32 * v45);
        v50 = triangulate(v49, v46[v45].verts, indices, tris);
        if ( v50 <= 0 )
        {
          v51 = v50;
          rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "rcBuildPolyMesh: Bad triangulation Contour %d.", v45);
          v50 = -v51;
        }
        v263 = v50;
        v266 = (void *)v45;
        v52 = n;
        if ( *v47 > 0 )
        {
          v256 = (__int64 *)&v254[(_QWORD)v250];
          v53 = 0;
          v259 = v47;
          do
          {
            v54 = *v256;
            v55 = *(_DWORD *)(*v256 + 16 * (v53 & 0x3FFFFFFF));
            v56 = *(_DWORD *)(*v256 + 16 * (v53 & 0x3FFFFFFF) + 4);
            v57 = *(_DWORD *)(*v256 + 16 * (v53 & 0x3FFFFFFF) + 8);
            verts = v246->verts;
            v59 = (-19645 * *(_WORD *)(*v256 + 16 * (v53 & 0x3FFFFFFF)) - 19681 * (_WORD)v57) & 0xFFF;
            LODWORD(nverts) = v272[v59];
            if ( (_DWORD)nverts == -1 )
            {
LABEL_49:
              nverts = v246->nverts;
              v246->nverts = nverts + 1;
              v65 = 3 * nverts;
              verts[v65] = v55;
              verts[v65 + 1] = v56;
              verts[v65 + 2] = v57;
              v52[nverts] = v272[v59];
              v272[v59] = nverts;
            }
            else
            {
              while ( 1 )
              {
                v61 = 3 * nverts;
                v62 = 3 * (int)nverts;
                if ( verts[v62] == (_WORD)v55 )
                {
                  v63 = verts[v61 + 1] - (unsigned __int16)v56;
                  v64 = (unsigned __int16)v56 - verts[v61 + 1];
                  if ( (unsigned __int16)v56 - verts[v62 + 1] < 1 )
                    v64 = v63;
                  v52 = n;
                  if ( v64 <= walkableClimb && verts[v62 + 2] == (_WORD)v57 )
                    break;
                }
                LODWORD(nverts) = v52[(int)nverts];
                if ( (_DWORD)nverts == -1 )
                  goto LABEL_49;
              }
            }
            indices[v53] = (unsigned __int16)nverts;
            v66 = *(_DWORD *)(v54 + 16 * (v53 & 0x3FFFFFFF) + 12);
            if ( (v66 & 0x30000) == 0x10000 )
              v262[(unsigned __int16)nverts] |= 1u;
            if ( (v66 & 0x40000) != 0 )
              v262[indices[v53]] |= 2u;
            ++v53;
          }
          while ( v53 < *v259 );
        }
        memset(s, 255, v269);
        v6 = v245;
        v44 = v262;
        v45 = (__int64)v266;
        if ( v263 > 0 )
        {
          v67 = (unsigned int)v263;
          v68 = 0;
          v69 = 0;
          do
          {
            v70 = tris[v68];
            v71 = tris[v68 + 1];
            if ( (_DWORD)v70 != (_DWORD)v71 )
            {
              v72 = tris[v68 + 2];
              if ( (_DWORD)v70 != v72 && (_DWORD)v71 != v72 )
              {
                v73 = 6 * v69;
                *((_WORD *)s + v73) = indices[v70];
                *((_WORD *)s + ((6 * v69) | 1)) = indices[v71];
                *((_WORD *)s + v73 + 2) = indices[v72];
                ++v69;
              }
            }
            v68 += 3;
            --v67;
          }
          while ( v67 );
          if ( v69 )
          {
            if ( dword_28691F8 > 0 )
            {
              v74 = 0;
              do
              {
                v75 = mergePolygonsGreedy((unsigned __int16 *)s, merges, v246->verts, v69);
                if ( v69 == v75 )
                  break;
                ++v74;
                v69 = v75;
              }
              while ( v74 < dword_28691F8 );
            }
            v44 = v262;
            if ( v69 > 0 )
            {
              v76 = v69;
              npolys = v246->npolys;
              v78 = 0;
              for ( i = 0; i < v76; ++i )
              {
                v80 = v246->polys;
                v81 = 12 * npolys;
                v82 = v78 & 0xFFFFFFFE;
                v80[v81] = *((_WORD *)s + v82);
                v80[v81 + 1] = *((_WORD *)s + v82 + 1);
                v80[v81 + 2] = *((_WORD *)s + v82 + 2);
                v80[v81 + 3] = *((_WORD *)s + v82 + 3);
                v80[v81 + 4] = *((_WORD *)s + v82 + 4);
                v80[v81 + 5] = *((_WORD *)s + v82 + 5);
                v246->regs[npolys] = *(_WORD *)&v254[(_QWORD)v250 + 28];
                v246->areas[npolys] = v254[(_QWORD)v250 + 30];
                v246->heights[v246->npolys] = v254[(_QWORD)v250 + 31];
                v83 = v246->npolys;
                npolys = v83 + 1;
                v246->npolys = v83 + 1;
                if ( v83 >= v11 )
                {
                  v33 = 0;
                  rcContext::log(
                    v245,
                    rcLogCategory::RC_LOG_ERROR,
                    "rcBuildPolyMesh: Too many polygons %d (max:%d).",
                    npolys,
                    v11);
                  goto LABEL_374;
                }
                v78 += 6;
              }
            }
          }
        }
      }
      ++v45;
      v43 = v281;
    }
    while ( v45 < v281->nconts );
  }
  LODWORD(v84) = v246->nverts;
  if ( (int)v84 <= 0 )
    goto LABEL_335;
  v85 = 0;
  do
  {
    if ( (v44[v85] & 1) == 0 )
      goto LABEL_319;
    v86 = v246->npolys;
    if ( v86 <= 0 )
      goto LABEL_319;
    v87 = v246->polys;
    v88 = 0;
    v89 = 0;
    v90 = 0;
    do
    {
      v91 = *(unsigned __int16 *)((char *)v87 + (v88 >> 31));
      if ( v91 == 0xFFFF )
        goto LABEL_96;
      v92 = v87[SHIDWORD(v88) + 1];
      if ( v92 == 0xFFFF )
      {
        v94 = (_WORD)v91 == (unsigned __int16)v85;
        v89 += v94;
        v93 = 1;
        if ( (_WORD)v91 == (_WORD)v85 )
          goto LABEL_95;
      }
      else
      {
        if ( v87[SHIDWORD(v88) + 2] == 0xFFFF )
        {
          v93 = 2;
        }
        else if ( v87[SHIDWORD(v88) + 3] == 0xFFFF )
        {
          v93 = 3;
        }
        else if ( v87[SHIDWORD(v88) + 4] == 0xFFFF )
        {
          v93 = 4;
        }
        else
        {
          v93 = 6 - (v87[SHIDWORD(v88) + 5] == 0xFFFF);
        }
        v95 = (_WORD)v91 == (unsigned __int16)v85;
        v96 = v95 + v89;
        v97 = (_WORD)v92 == (unsigned __int16)v85;
        v94 = v97 + v95;
        v89 = v97 + v96;
        if ( v93 != 2 )
        {
          v98 = v87[SHIDWORD(v88) + 2] == (unsigned __int16)v85;
          v94 += v98;
          v89 += v98;
          if ( v93 != 3 )
          {
            v99 = v87[SHIDWORD(v88) + 3] == (unsigned __int16)v85;
            v94 += v99;
            v89 += v99;
            if ( v93 != 4 )
            {
              v100 = v87[SHIDWORD(v88) + 4] == (unsigned __int16)v85;
              v94 += v100;
              v89 += v100;
              if ( v93 != 5 )
              {
                v101 = v87[SHIDWORD(v88) + 5] == (unsigned __int16)v85;
                v94 += v101;
                v89 += v101;
                if ( v93 != 6 )
                {
                  v102 = v87[SHIDWORD(v88) + 6] == (unsigned __int16)v85;
                  v94 += v102;
                  v89 += v102;
                }
              }
            }
          }
        }
        if ( v94 )
LABEL_95:
          v90 += ~v94 + v93;
      }
LABEL_96:
      v88 += 0xC00000000LL;
      --v86;
    }
    while ( v86 );
    if ( v90 < 3 )
      goto LABEL_165;
    v270 = v85;
    v103 = 2 * v89;
    v104 = rcAlloc(12LL * v103, rcAllocHint::RC_ALLOC_TEMP);
    v248 = v85;
    if ( !v104 )
    {
      v251 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "canRemoveVertex: Out of memory 'edges' (%d).", 3 * v103);
      goto LABEL_143;
    }
    v105 = v246->npolys;
    v251 = 1;
    if ( v105 <= 0 )
      goto LABEL_143;
    v106 = v246->polys;
    v107 = 0;
    v108 = 0;
    v257 = v106;
    while ( 2 )
    {
      v109 = (0xC00000000LL * v107) >> 31;
      v110 = *(unsigned __int16 *)((char *)v106 + v109);
      if ( v110 == 0xFFFF )
        goto LABEL_133;
      v111 = (unsigned __int16 *)((char *)v106 + v109);
      v260 = (void *)v107;
      if ( v111[1] == 0xFFFF )
      {
        v112 = 1;
      }
      else if ( v111[2] == 0xFFFF )
      {
        v112 = 2;
      }
      else if ( v111[3] == 0xFFFF )
      {
        v112 = 3;
      }
      else if ( v111[4] == 0xFFFF )
      {
        v112 = 4;
      }
      else
      {
        v112 = 6 - (v111[5] == 0xFFFF);
      }
      v113 = v112;
      v114 = v112 - 1;
      v115 = 0;
      while ( 2 )
      {
        v116 = v111[v114];
        if ( (_WORD)v110 == (_WORD)v85 || (v117 = v116 == (unsigned __int16)v85, v116 = v85, v117) )
        {
          v118 = (unsigned __int16)v110;
          v119 = v116;
          v120 = v118;
          if ( v116 == (_WORD)v85 )
          {
            v120 = v116;
            v119 = v118;
          }
          if ( v108 <= 0 )
            goto LABEL_130;
          if ( v108 == 1 )
          {
            LODWORD(v121) = 0;
            v122 = 0;
            goto LABEL_127;
          }
          v121 = 0;
          v123 = 3;
          v122 = 0;
          do
          {
            v124 = (v123 - 3) & 0xFFFFFFFE;
            if ( v104[v124 + 1] == v119 )
            {
              ++v104[v124 + 2];
              v122 = 1;
            }
            if ( v104[v123 + 1] == v119 )
            {
              ++v104[v123 + 2];
              v122 = 1;
            }
            v121 += 2;
            v123 += 6;
          }
          while ( (unsigned int)v108 - (unsigned __int64)(v108 & 1) != v121 );
          if ( (v108 & 1) != 0 )
          {
LABEL_127:
            v125 = (unsigned int)(3 * v121);
            if ( v104[v125 + 1] == v119 )
            {
              ++v104[v125 + 2];
              v122 = 1;
            }
          }
          v85 = v248;
          if ( (v122 & 1) == 0 )
          {
LABEL_130:
            v126 = 3 * v108;
            v104[v126] = v120;
            v104[v126 + 1] = v119;
            v104[v126 + 2] = 1;
            ++v108;
          }
        }
        if ( v115 + 1 != v113 )
        {
          v114 = v115;
          LOWORD(v110) = v111[++v115];
          continue;
        }
        break;
      }
      v105 = v246->npolys;
      v106 = v257;
      v107 = (__int64)v260;
LABEL_133:
      if ( ++v107 < v105 )
        continue;
      break;
    }
    if ( v108 > 0 )
    {
      if ( v108 == 1 )
      {
        LODWORD(v127) = 0;
        v128 = 0;
        goto LABEL_141;
      }
      v127 = 0;
      v129 = 5;
      v128 = 0;
      do
      {
        v128 += (v104[((_DWORD)v129 - 3) & 0xFFFFFFFE] < 2) + (v104[(unsigned int)v129] < 2);
        v127 += 2;
        v129 += 6;
      }
      while ( (unsigned int)v108 - (unsigned __int64)(v108 & 1) != v127 );
      if ( (v108 & 1) != 0 )
LABEL_141:
        v128 += v104[(unsigned int)(3 * v127 + 2)] < 2;
      v251 = v128 < 3;
    }
LABEL_143:
    rcFree(v104);
    v44 = v262;
    if ( !v251 )
    {
      LODWORD(v84) = v246->nverts;
LABEL_165:
      v6 = v245;
      goto LABEL_319;
    }
    v130 = v246->npolys;
    if ( v130 <= 0 )
    {
      v133 = 0;
    }
    else
    {
      v131 = v246->polys;
      v132 = 0;
      v133 = 0;
      do
      {
        v134 = *(unsigned __int16 *)((char *)v131 + (v132 >> 31));
        if ( v134 != 0xFFFF )
        {
          v135 = v132 >> 32;
          v136 = v131[(v132 >> 32) + 1];
          if ( v136 == 0xFFFF )
          {
            v133 += (_WORD)v134 == (unsigned __int16)v85;
          }
          else
          {
            if ( v131[v135 + 2] == 0xFFFF )
            {
              v137 = 2;
            }
            else if ( v131[v135 + 3] == 0xFFFF )
            {
              v137 = 3;
            }
            else if ( v131[v135 + 4] == 0xFFFF )
            {
              v137 = 4;
            }
            else
            {
              v137 = 6LL - (v131[v135 + 5] == 0xFFFF);
            }
            v133 += ((_WORD)v134 == (unsigned __int16)v85) + ((_WORD)v136 == (unsigned __int16)v85);
            if ( v137 != 2 )
            {
              v133 += v131[v135 + 2] == (unsigned __int16)v85;
              if ( v137 != 3 )
              {
                v133 += v131[v135 + 3] == (unsigned __int16)v85;
                if ( v137 != 4 )
                {
                  v133 += v131[v135 + 4] == (unsigned __int16)v85;
                  if ( v137 != 5 )
                  {
                    v133 += v131[v135 + 5] == (unsigned __int16)v85;
                    if ( v137 != 6 )
                      v133 += v131[v135 + 6] == (unsigned __int16)v85;
                  }
                }
              }
            }
          }
        }
        v132 += 0xC00000000LL;
        --v130;
      }
      while ( v130 );
    }
    v261 = rcAlloc(120LL * v133, rcAllocHint::RC_ALLOC_TEMP);
    if ( !v261 )
    {
      v202 = 0;
      v6 = v245;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'edges' (%d).", 24 * v133);
      v220 = v270;
      goto LABEL_315;
    }
    v6 = v245;
    v258 = rcAlloc(24LL * v133, rcAllocHint::RC_ALLOC_TEMP);
    if ( !v258 )
    {
      v202 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'hole' (%d).", 6 * v133);
      v220 = v270;
      goto LABEL_314;
    }
    v255 = rcAlloc(24LL * v133, rcAllocHint::RC_ALLOC_TEMP);
    if ( !v255 )
    {
      v202 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'hreg' (%d).", 6 * v133);
      v220 = v270;
      goto LABEL_313;
    }
    v267 = rcAlloc(24LL * v133, rcAllocHint::RC_ALLOC_TEMP);
    if ( !v267 )
    {
      v202 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'harea' (%d).", 6 * v133);
      v220 = v270;
      goto LABEL_312;
    }
    v138 = rcAlloc(24LL * v133, rcAllocHint::RC_ALLOC_TEMP);
    v264 = v138;
    if ( !v138 )
    {
      v202 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'hheight' (%d).", 6 * v133);
      goto LABEL_311;
    }
    v139 = v246;
    v140 = v246->npolys;
    v141 = 0;
    if ( v140 > 0 )
    {
      for ( j = 0; j < v140; ++j )
      {
        v143 = v139->polys;
        v144 = v143[12 * j];
        if ( v144 != 0xFFFF )
        {
          v145 = &v143[12 * j];
          v146 = v145[1];
          if ( v146 == 0xFFFF )
          {
            v147 = 1;
            v148 = 1;
            if ( (_WORD)v144 == (_WORD)v248 )
              goto LABEL_192;
          }
          else
          {
            if ( v145[2] == 0xFFFF )
            {
              v147 = 2;
            }
            else if ( v145[3] == 0xFFFF )
            {
              v147 = 3;
            }
            else if ( v145[4] == 0xFFFF )
            {
              v147 = 4;
            }
            else
            {
              v147 = 6 - (v145[5] == 0xFFFF);
            }
            v148 = v147;
            v149 = (_WORD)v144 == (unsigned __int16)v248 || (_WORD)v146 == (unsigned __int16)v248;
            if ( v147 != 2 )
            {
              v149 |= v145[2] == (unsigned __int16)v248;
              if ( v147 != 3 )
              {
                v149 |= v145[3] == (unsigned __int16)v248;
                if ( v147 != 4 )
                {
                  v149 |= v145[4] == (unsigned __int16)v248;
                  if ( v147 != 5 )
                  {
                    v149 |= v145[5] == (unsigned __int16)v248;
                    if ( v147 != 6 )
                      v149 |= v145[6] == (unsigned __int16)v248;
                  }
                }
              }
            }
            if ( v149 )
            {
LABEL_192:
              v150 = v147 - 1;
              v151 = v148 - 1;
              v152 = 0;
              if ( (_WORD)v144 == (_WORD)v248 )
                goto LABEL_196;
LABEL_193:
              v153 = v145[v150];
              if ( (_WORD)v153 == (_WORD)v248 )
              {
LABEL_196:
                while ( v151 != v152 )
                {
LABEL_195:
                  LOWORD(v144) = v143[12 * j + 1 + v152];
                  v150 = v152++;
                  if ( (_WORD)v144 != (_WORD)v248 )
                    goto LABEL_193;
                }
              }
              else
              {
                v154 = 5 * v141;
                v261[v154] = v153;
                v261[v154 + 1] = (unsigned __int16)v144;
                v261[v154 + 2] = v246->regs[j];
                v261[v154 + 3] = v246->areas[j];
                v261[v154 + 4] = v246->heights[j];
                ++v141;
                if ( v151 != v152 )
                  goto LABEL_195;
              }
              v155 = 12 * v246->npolys - 12;
              if ( 12 * j != v155 )
              {
                *((_DWORD *)v145 + 2) = *(_DWORD *)&v143[v155 + 4];
                *(_QWORD *)v145 = *(_QWORD *)&v143[v155];
              }
              *((_DWORD *)v145 + 5) = -1;
              *(_QWORD *)(v145 + 6) = -1;
              v139 = v246;
              v156 = v246->npolys;
              v246->regs[j] = v246->regs[v156 - 1];
              v246->areas[j] = v246->areas[v156 - 1];
              v246->heights[j] = v246->heights[v246->npolys - 1];
              v140 = v246->npolys - 1;
              v246->npolys = v140;
              --j;
              continue;
            }
          }
          v139 = v246;
        }
      }
    }
    v157 = v139->nverts - 1LL;
    if ( (int)v157 > (unsigned __int16)v248 )
    {
      v158 = v139->verts;
      LODWORD(v159) = 3 * (unsigned __int16)v248 + 2;
      v160 = v157 - (unsigned __int16)v248;
      do
      {
        v158[(unsigned int)(v159 - 2)] = v158[(unsigned int)(v159 + 1)];
        v158[(unsigned int)(v159 - 1)] = v158[(unsigned int)(v159 + 2)];
        v161 = (unsigned int)v159;
        v159 = (unsigned int)(v159 + 3);
        v158[v161] = v158[v159];
        --v160;
      }
      while ( v160 );
    }
    v139->nverts = v157;
    if ( v140 > 0 )
    {
      v162 = v139->polys;
      for ( k = 0; k != v140; ++k )
      {
        v164 = (0xC00000000LL * k) >> 31;
        v165 = *(unsigned __int16 *)((char *)v162 + v164);
        if ( v165 != 0xFFFF )
        {
          v166 = (unsigned __int16 *)((char *)v162 + v164);
          if ( v166[1] == 0xFFFF )
          {
            v167 = 1;
          }
          else if ( v166[2] == 0xFFFF )
          {
            v167 = 2;
          }
          else if ( v166[3] == 0xFFFF )
          {
            v167 = 3;
          }
          else if ( v166[4] == 0xFFFF )
          {
            v167 = 4;
          }
          else
          {
            v167 = 6LL - (v166[5] == 0xFFFF);
          }
          v168 = 1;
          if ( (unsigned __int16)v165 <= (unsigned __int16)v248 )
            goto LABEL_219;
          while ( 1 )
          {
            v166[v168 - 1] = v165 - 1;
            if ( v167 == v168 )
              break;
            while ( 1 )
            {
              LOWORD(v165) = v166[v168++];
              if ( (unsigned __int16)v165 > (unsigned __int16)v248 )
                break;
LABEL_219:
              if ( v167 == v168 )
                goto LABEL_220;
            }
          }
        }
LABEL_220:
        ;
      }
    }
    v169 = v261;
    if ( v141 > 0 )
    {
      v170 = (unsigned int)v141;
      v171 = 1;
      do
      {
        v172 = v171 - 1;
        v173 = v261[v172];
        if ( v173 > (unsigned __int16)v248 )
          v261[v172] = v173 - 1;
        v174 = v261[v171];
        if ( v174 > (unsigned __int16)v248 )
          v261[v171] = v174 - 1;
        v171 += 5;
        --v170;
      }
      while ( v170 );
    }
    if ( !v141 )
    {
      v202 = 1;
      v6 = v245;
      v85 = v248;
      v138 = v264;
      goto LABEL_311;
    }
    *v258 = *v261;
    *v255 = v261[2];
    *v267 = v261[3];
    *v264 = v261[4];
    v175 = 1;
    v176 = 1;
    v177 = 1;
    v178 = 1;
    while ( v141 > 0 )
    {
      v179 = 0;
      v252 = 0;
      while ( 2 )
      {
        v180 = 5 * v179;
        v181 = v169[v180];
        v182 = v169[v180 + 1];
        v183 = v169[v180 + 2];
        v184 = v169[v180 + 3];
        v185 = v169[v180 + 4];
        if ( *v258 == v182 )
        {
          if ( v178 > 0 )
          {
            v186 = v178 + 1LL;
            do
            {
              v258[v186 - 1] = v258[v186 - 2];
              --v186;
            }
            while ( v186 > 1 );
          }
          *v258 = v181;
          if ( v177 > 0 )
          {
            v187 = v177 + 1LL;
            do
            {
              v255[v187 - 1] = v255[v187 - 2];
              --v187;
            }
            while ( v187 > 1 );
          }
          *v255 = v183;
          if ( v176 > 0 )
          {
            v188 = v176 + 1LL;
            do
            {
              v267[v188 - 1] = v267[v188 - 2];
              --v188;
            }
            while ( v188 > 1 );
          }
          *v267 = v184;
          if ( v175 > 0 )
          {
            v189 = v175 + 1LL;
            do
            {
              v264[v189 - 1] = v264[v189 - 2];
              --v189;
            }
            while ( v189 > 1 );
          }
          v190 = v264;
LABEL_248:
          *v190 = v185;
          ++v178;
          ++v177;
          ++v176;
          ++v175;
          v169 = v261;
          v261[v180] = v261[5 * v141 - 5];
          v261[v180 + 1] = v261[5 * v141 - 4];
          v261[v180 + 2] = v261[5 * v141 - 3];
          v261[v180 + 3] = v261[5 * v141 - 2];
          v261[v180 + 4] = v261[5 * v141-- - 1];
          --v179;
          v252 = 1;
        }
        else
        {
          if ( v258[v178 - 1] == v181 )
          {
            v258[v178] = v182;
            v255[v177] = v183;
            v267[v176] = v184;
            v190 = &v264[v175];
            goto LABEL_248;
          }
          v169 = v261;
        }
        if ( ++v179 < v141 )
          continue;
        break;
      }
      if ( (v252 & 1) != 0 && v141 )
        continue;
      break;
    }
    v191 = v178;
    v192 = v178;
    v193 = 4LL * v178;
    v194 = (int *)rcAlloc(12LL * v178, rcAllocHint::RC_ALLOC_TEMP);
    if ( v194 )
    {
      v195 = (int *)rcAlloc(16 * v192, rcAllocHint::RC_ALLOC_TEMP);
      if ( v195 )
      {
        v253 = (int *)rcAlloc(v193, rcAllocHint::RC_ALLOC_TEMP);
        if ( v253 )
        {
          if ( v191 > 0 )
          {
            v196 = v246->verts;
            v197 = 3;
            for ( m = 0; m != v191; ++m )
            {
              v199 = 3 * v258[m];
              v195[v197 - 3] = v196[3 * v258[m]];
              v195[v197 - 2] = v196[v199 + 1];
              v195[v197 - 1] = v196[v199 + 2];
              v195[v197] = 0;
              v253[m] = m;
              v197 += 4;
            }
          }
          v200 = triangulate(v191, v195, v253, v194);
          if ( v200 < 0 )
          {
            rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: triangulate() returned bad results.");
            v200 = -v200;
          }
          polys = (unsigned __int16 *)rcAlloc(12LL * (v200 + 1), rcAllocHint::RC_ALLOC_TEMP);
          if ( polys )
          {
            v276 = rcAlloc(2LL * v200, rcAllocHint::RC_ALLOC_TEMP);
            if ( v276 )
            {
              v275 = rcAlloc(v200, rcAllocHint::RC_ALLOC_TEMP);
              if ( v275 )
              {
                ptr = rcAlloc(v200, rcAllocHint::RC_ALLOC_TEMP);
                if ( ptr )
                {
                  v201 = 6 * v200;
                  v278 = (dtMergeInfo *)rcAlloc(8 * v201, rcAllocHint::RC_ALLOC_TEMP);
                  if ( v278 )
                  {
                    memset(polys, 255, 2 * v201);
                    v202 = 1;
                    if ( v200 > 0 )
                    {
                      v203 = (unsigned int)v200;
                      v204 = 0;
                      v265 = 0;
                      do
                      {
                        v205 = v194[v204];
                        v206 = v194[v204 + 1];
                        if ( (_DWORD)v205 != (_DWORD)v206 )
                        {
                          v207 = v194[v204 + 2];
                          if ( (_DWORD)v205 != v207 && (_DWORD)v206 != v207 )
                          {
                            v208 = 6 * v265;
                            polys[v208] = v258[v205];
                            polys[(int)(v208 | 1)] = v258[v206];
                            polys[v208 + 2] = v258[v207];
                            v209 = v255[v205];
                            if ( v209 == v255[v206] )
                            {
                              if ( v209 != v255[v207] )
                                LOWORD(v209) = 0;
                            }
                            else
                            {
                              LOWORD(v209) = 0;
                            }
                            v276[v265] = v209;
                            v275[v265] = v267[v205];
                            ptr[v265++] = v264[v194[v204]];
                          }
                        }
                        v204 += 3;
                        --v203;
                      }
                      while ( v203 );
                      if ( v265 )
                      {
                        if ( dword_28691F8 > 0 )
                        {
                          v210 = 0;
                          do
                          {
                            v211 = mergePolygonsGreedy(polys, v278, v246->verts, v265);
                            if ( v265 == v211 )
                              break;
                            ++v210;
                            v265 = v211;
                          }
                          while ( v210 < dword_28691F8 );
                        }
                        if ( v265 > 0 )
                        {
                          v212 = v246->npolys;
                          v213 = 0;
                          v214 = 0;
                          while ( v212 < v11 )
                          {
                            v215 = v246->polys;
                            v216 = 12 * v212;
                            *(_OWORD *)&v215[v216] = -1;
                            *(_QWORD *)&v215[v216 + 8] = -1;
                            v217 = (2 * v213) & 0x1FFFFFFFCLL;
                            v215[v216] = *(unsigned __int16 *)((char *)polys + v217);
                            v215[v216 + 1] = *(unsigned __int16 *)((char *)polys + v217 + 2);
                            v215[v216 + 2] = *(unsigned __int16 *)((char *)polys + v217 + 4);
                            v215[v216 + 3] = *(unsigned __int16 *)((char *)polys + v217 + 6);
                            v215[v216 + 4] = *(unsigned __int16 *)((char *)polys + v217 + 8);
                            v215[v216 + 5] = *(unsigned __int16 *)((char *)polys + v217 + 10);
                            v218 = v246->npolys;
                            v246->regs[v218] = v276[v214];
                            v246->areas[v218] = v275[v214];
                            v246->heights[v246->npolys] = ptr[v214];
                            v219 = v246->npolys;
                            v212 = v219 + 1;
                            v246->npolys = v219 + 1;
                            if ( v219 >= v11 )
                            {
                              v202 = 0;
                              rcContext::log(
                                v245,
                                rcLogCategory::RC_LOG_ERROR,
                                "removeVertex: Too many polygons %d (max:%d).",
                                v212,
                                v11);
                              break;
                            }
                            ++v214;
                            v213 += 6;
                            if ( v214 >= v265 )
                              break;
                          }
                        }
                      }
                    }
                  }
                  else
                  {
                    v202 = 0;
                  }
                  rcFree(v278);
                }
                else
                {
                  v202 = 0;
                  rcContext::log(
                    v245,
                    rcLogCategory::RC_LOG_ERROR,
                    "removeVertex: Out of memory 'pheights' (%d).",
                    v200);
                }
                rcFree(ptr);
              }
              else
              {
                v202 = 0;
                rcContext::log(v245, rcLogCategory::RC_LOG_ERROR, "removeVertex: Out of memory 'pareas' (%d).", v200);
              }
              rcFree(v275);
            }
            else
            {
              v202 = 0;
              rcContext::log(v245, rcLogCategory::RC_LOG_ERROR, "removeVertex: Out of memory 'pregs' (%d).", v200);
            }
            rcFree(v276);
          }
          else
          {
            v202 = 0;
            rcContext::log(
              v245,
              rcLogCategory::RC_LOG_ERROR,
              "removeVertex: Out of memory 'polys' (%d).",
              6 * (v200 + 1));
          }
          rcFree(polys);
        }
        else
        {
          v202 = 0;
          rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'thole' (%d).", v191);
        }
        rcFree(v253);
      }
      else
      {
        v202 = 0;
        rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'tverts' (%d).", 4 * v191);
      }
      rcFree(v195);
    }
    else
    {
      v202 = 0;
      rcContext::log(v245, rcLogCategory::RC_LOG_WARNING, "removeVertex: Out of memory 'tris' (%d).", 3 * v191);
    }
    rcFree(v194);
    v6 = v245;
    v85 = v248;
    v138 = v264;
LABEL_311:
    rcFree(v138);
    v220 = v270;
LABEL_312:
    rcFree(v267);
LABEL_313:
    rcFree(v255);
LABEL_314:
    rcFree(v258);
LABEL_315:
    rcFree(v261);
    v44 = v262;
    if ( !v202 )
    {
      v243 = v85;
      v33 = 0;
      rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Failed to remove edge vertex %d.", v243);
      goto LABEL_374;
    }
    LODWORD(v84) = v246->nverts;
    if ( v85 < (int)v84 )
    {
      do
      {
        v262[v220] = v262[v220 + 1];
        ++v220;
        v84 = v246->nverts;
      }
      while ( v220 < v84 );
    }
    --v85;
LABEL_319:
    ++v85;
  }
  while ( v85 < (int)v84 );
LABEL_335:
  if ( buildMeshAdjacency(v246->polys, v246->npolys, v84) )
  {
    if ( v246->borderSize <= 0 )
    {
      LODWORD(v221) = v246->npolys;
    }
    else
    {
      LODWORD(v221) = v246->npolys;
      if ( (int)v221 > 0 )
      {
        width = v281->width;
        height = v281->height;
        v224 = 0;
        v225 = 0;
        v226 = v246;
        do
        {
          v227 = v226->polys;
          v228 = &v227[(unsigned int)(12 * v225)];
          v229 = (__int64)&v227[4 * (v224 & 0x3FFFFFFF) + 6];
          v230 = 0;
          v249 = 0;
          do
          {
            v231 = *(unsigned __int16 *)(v229 + 2 * v230 - 12);
            if ( v231 == 0xFFFF )
              break;
            v232 = v230 + 1;
            if ( *(unsigned __int16 *)(v229 + 2 * v230) == 0xFFFF )
            {
              if ( v230 > 4 || (v233 = v230 + 1, *(unsigned __int16 *)(v229 + 2 * v230 - 10) == 0xFFFF) )
                v233 = 0;
              v234 = v246->verts;
              v235 = v228[v233];
              if ( v246->verts[3 * v231] || v234[3 * v235] )
              {
                v236 = v234[3 * v231 + 2];
                if ( height == v236 && height == v234[3 * v235 + 2] )
                {
                  *(_WORD *)(v229 + 2 * v230) = -32767;
                }
                else if ( width == v246->verts[3 * v231] && width == v234[3 * v235] )
                {
                  *(_WORD *)(v229 + 2 * v230) = -32766;
                }
                else if ( (_WORD)v236 || v234[3 * v235 + 2] )
                {
                  if ( (v262[v231] & 2) != 0 && (v262[v235] & 2) != 0 )
                  {
                    v237 = 1 << v230;
                    v238 = v249;
                    LOBYTE(v238) = v237 | v249;
                    v249 = v238;
                  }
                }
                else
                {
                  *(_WORD *)(v229 + 2 * v230) = -32765;
                }
              }
              else
              {
                *(_WORD *)(v229 + 2 * v230) = 0x8000;
              }
              v6 = v245;
            }
            v230 = v232;
          }
          while ( v232 < 6 );
          v226 = v246;
          v246->walls[v225++] = v249;
          v221 = v246->npolys;
          v224 += 3;
        }
        while ( v225 < v221 );
      }
    }
    v239 = (unsigned __int16 *)rcAlloc(2LL * (int)v221, rcAllocHint::RC_ALLOC_PERM);
    v246->flags = v239;
    v240 = v246->npolys;
    if ( v239 )
    {
      memset(v239, 0, 2 * v240);
      v241 = v246->nverts;
      if ( v241 >= 0x10000 )
        rcContext::log(
          v6,
          rcLogCategory::RC_LOG_ERROR,
          "rcBuildPolyMesh: The resulting mesh has too many vertices %d (max %d). Data can be corrupted.",
          v241,
          0xFFFF);
      v242 = v246->npolys;
      v33 = 1;
      if ( v242 >= 0x10000 )
        rcContext::log(
          v6,
          rcLogCategory::RC_LOG_ERROR,
          "rcBuildPolyMesh: The resulting mesh has too many polygons %d (max %d). Data can be corrupted.",
          v242,
          0xFFFF);
    }
    else
    {
      v33 = 0;
      rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Out of memory 'mesh.flags' (%d).", v240);
    }
  }
  else
  {
    v33 = 0;
    rcContext::log(v6, rcLogCategory::RC_LOG_ERROR, "rcBuildPolyMesh: Adjacency failed.", v281);
  }
LABEL_374:
  rcFree(merges);
LABEL_375:
  rcFree(s);
LABEL_376:
  rcFree(tris);
LABEL_377:
  rcFree(indices);
LABEL_378:
  rcFree(v272);
LABEL_379:
  rcFree(n);
LABEL_380:
  rcFree(v262);
  v6 = v245;
LABEL_381:
  if ( v6->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))v6->_vptr$rcContext + 6))(v6, 11);
  return v33;
}


// Address: 0x1efb420 | Name: _ZL11triangulateiPKiPiS1_
int __fastcall triangulate(int n, const int *verts, int *indices, int *tris)
{
  const int *v5; // rcx
  int v7; // ebx
  int v8; // edi
  int v9; // ebp
  int v10; // esi
  __int64 v11; // r14
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rbx
  int *v15; // rdx
  int result; // eax
  __int64 v17; // rsi
  unsigned int v18; // r8d
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // r11
  __int64 v24; // rsi
  __int64 v25; // rsi
  int v26; // ebp
  unsigned int v27; // esi
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rdx
  bool v32; // cc
  __int64 v33; // rax
  __int64 v34; // r15
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdi
  int v39; // r13d
  int v40; // r10d
  int v41; // r14d
  int v42; // ebp
  int v43; // r8d
  int v44; // r11d
  int v45; // edx
  int v46; // esi
  int v47; // edi
  __int64 v48; // r10
  int i; // r11d
  __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // r8d
  int v53; // ebp
  __int64 v54; // rsi
  int v55; // r12d
  int v56; // r9d
  int v57; // edx
  int v58; // edi
  int v59; // ebx
  int v60; // esi
  int v61; // r14d
  int v62; // r12d
  int v63; // eax
  int v64; // ebx
  int v65; // ecx
  int v66; // r8d
  int v67; // ebx
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  unsigned int v71; // eax
  unsigned int v72; // edx
  __int64 v73; // rax
  __int64 v74; // rdi
  int *v75; // rdx
  __int64 v76; // rbp
  __int64 v77; // r14
  __int64 v78; // r15
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r8
  int *v82; // rdx
  unsigned __int64 v83; // rdi
  __int128 v84; // xmm1
  __int128 v85; // xmm2
  __int128 v86; // xmm3
  __int64 v87; // rsi
  __int128 v88; // xmm1
  __int64 v89; // rax
  int v90; // ebx
  int v91; // ebx
  int v92; // edi
  bool v93; // al
  int v94; // ecx
  __int64 v95; // rsi
  bool v96; // al
  int v97; // edx
  int v99; // [rsp+10h] [rbp-B8h]
  int v100; // [rsp+14h] [rbp-B4h]
  int v101; // [rsp+18h] [rbp-B0h]
  __int64 v103; // [rsp+28h] [rbp-A0h]
  __int64 v104; // [rsp+30h] [rbp-98h]
  __int64 v105; // [rsp+38h] [rbp-90h]
  unsigned int v106; // [rsp+40h] [rbp-88h]
  int v107; // [rsp+44h] [rbp-84h]
  __int64 v108; // [rsp+48h] [rbp-80h]
  int *v109; // [rsp+50h] [rbp-78h]
  __int64 v110; // [rsp+58h] [rbp-70h]
  int v111; // [rsp+60h] [rbp-68h]
  __int64 v112; // [rsp+68h] [rbp-60h]
  __int64 v113; // [rsp+68h] [rbp-60h]
  __int64 v114; // [rsp+70h] [rbp-58h]
  __int64 v115; // [rsp+78h] [rbp-50h]
  int *v116; // [rsp+80h] [rbp-48h]
  __int64 v117; // [rsp+88h] [rbp-40h]
  __int64 v118; // [rsp+90h] [rbp-38h]

  if ( n <= 0 )
    goto LABEL_12;
  v5 = verts;
  v7 = 0;
  do
  {
    v8 = v7++;
    v9 = 0;
    if ( v7 < n )
      v9 = v7;
    v10 = v9 + 1;
    if ( v9 + 1 >= n )
      v10 = 0;
    if ( diagonal(v8, v10, n, v5, indices) )
      HIBYTE(indices[v9]) |= 0x80u;
    v5 = verts;
  }
  while ( n != v7 );
  if ( n < 4 )
  {
LABEL_12:
    v15 = tris;
    result = 1;
LABEL_103:
    *v15 = *indices & 0xFFFFFFF;
    v15[1] = indices[1] & 0xFFFFFFF;
    v15[2] = indices[2] & 0xFFFFFFF;
    return result;
  }
  v11 = n;
  v12 = -(__int64)n;
  v116 = indices + 13;
  v110 = n - 1LL;
  v13 = 0;
  v117 = v11;
  v14 = v11;
  v109 = indices;
  while ( 1 )
  {
    v112 = v13;
    v118 = v117 + ~v13;
    v18 = -1;
    v19 = 0;
    v20 = 1;
    LODWORD(v21) = -1;
    do
    {
      v22 = 0;
      if ( v20 < v14 )
        v22 = (unsigned int)v20;
      if ( indices[v22] < 0 )
      {
        v23 = 4LL * (indices[v20 - 1] & 0xFFFFFFF);
        v24 = (unsigned int)(v22 + 1);
        if ( v14 <= (int)v24 )
          v24 = 0;
        v25 = 16LL * (indices[v24] & 0xFFFFFFF);
        v26 = *(const int *)((char *)v5 + v25);
        LODWORD(v25) = *(const int *)((char *)v5 + v25 + 8) - v5[v23 + 2];
        v27 = (v26 - v5[v23]) * (v26 - v5[v23]) + v25 * v25;
        if ( v18 > v27 )
        {
          LODWORD(v21) = v19;
          v18 = v27;
        }
      }
      ++v19;
      v28 = v20 + v12 + 1;
      ++v20;
    }
    while ( v28 != 1 );
    v108 = v14;
    v111 = v13;
    if ( (_DWORD)v21 == -1 )
      break;
LABEL_74:
    v73 = (int)v21 + 1;
    if ( v14 <= v73 )
      LODWORD(v73) = 0;
    v74 = (int)v73 + 1;
    *tris = indices[(int)v21] & 0xFFFFFFF;
    v75 = tris;
    v76 = (int)v73;
    tris[1] = indices[(int)v73] & 0xFFFFFFF;
    if ( v14 <= v74 )
      v74 = 0;
    tris[2] = indices[v74] & 0xFFFFFFF;
    v77 = v14;
    v78 = v14 - 1;
    if ( v14 - 1 <= (int)v73 )
      goto LABEL_89;
    v79 = v118 - (int)v73;
    v73 = (int)v73;
    if ( v79 < 8 )
      goto LABEL_87;
    v80 = v79 & 0xFFFFFFFFFFFFFFF8LL;
    v81 = (((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1;
    if ( (v79 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v17 = 0;
      if ( (v81 & 1) != 0 )
        goto LABEL_84;
    }
    else
    {
      v82 = &v116[v76];
      v83 = (((unsigned __int8)((((v110 - v76) & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - 1LL
          - ((((v110 - v76) & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3);
      v17 = 0;
      do
      {
        v84 = *(_OWORD *)&v82[v17 - 8];
        v85 = *(_OWORD *)&v82[v17 - 4];
        v86 = *(_OWORD *)&v82[v17];
        *(_OWORD *)&v82[v17 - 13] = *(_OWORD *)&v82[v17 - 12];
        *(_OWORD *)&v82[v17 - 9] = v84;
        *(_OWORD *)&v82[v17 - 5] = v85;
        *(_OWORD *)&v82[v17 - 1] = v86;
        v17 += 16;
        v83 += 2LL;
      }
      while ( v83 );
      if ( (v81 & 1) != 0 )
      {
LABEL_84:
        v87 = v76 + v17;
        v88 = *(_OWORD *)&indices[v87 + 5];
        *(_OWORD *)&indices[v87] = *(_OWORD *)&indices[v87 + 1];
        *(_OWORD *)&indices[v87 + 4] = v88;
      }
    }
    v75 = tris;
    v77 = v108;
    if ( v79 != v80 )
    {
      v73 = v76 + v80;
LABEL_87:
      v89 = v73 + 1;
      v77 = v108;
      do
      {
        indices[v89 - 1] = indices[v89];
        ++v89;
      }
      while ( v108 != v89 );
    }
LABEL_89:
    tris = v75 + 3;
    v113 = v112 + 1;
    if ( v78 <= v76 )
      LODWORD(v76) = 0;
    v90 = v78;
    if ( (int)v76 > 0 )
      v90 = v76;
    v91 = v90 - 1;
    v92 = v78;
    if ( v91 > 0 )
      v92 = v91;
    v93 = diagonal(v92 - 1, v76, v78, v5, indices);
    v94 = indices[v91] | 0x80000000;
    if ( !v93 )
      v94 = indices[v91] & 0xFFFFFFF;
    indices[v91] = v94;
    v95 = (int)v76 + 1;
    if ( v78 <= v95 )
      LODWORD(v95) = 0;
    v96 = diagonal(v91, v95, v78, verts, indices);
    v14 = v78;
    v5 = verts;
    v97 = indices[(int)v76] | 0x80000000;
    v13 = v113;
    if ( !v96 )
      v97 = indices[(int)v76] & 0xFFFFFFF;
    indices[(int)v76] = v97;
    ++v12;
    --v110;
    if ( v77 <= 4 )
    {
      result = v111 + 2;
      v15 = tris;
      goto LABEL_103;
    }
  }
  v106 = -1;
  v115 = 0;
  v29 = 0;
  v21 = 0xFFFFFFFFLL;
  v103 = v12;
  do
  {
    v105 = v21;
    v30 = v29;
    v31 = v29 + 1;
    v32 = v29 + 1 < v14;
    v33 = 0;
    v104 = v31;
    if ( v32 )
      v33 = (unsigned int)v31;
    v34 = (int)v33 + 1;
    if ( v14 <= v34 )
      v34 = 0;
    v35 = 4LL * (indices[v30] & 0xFFFFFFF);
    v36 = (4 * indices[v34]) & 0x3FFFFFFC;
    v37 = 4LL * (indices[v33] & 0xFFFFFFF);
    v114 = v30;
    if ( !v30 )
      v30 = v14;
    v38 = 4LL * (*(int *)((char *)indices + (((v30 << 32) - 0x100000000LL) >> 30)) & 0xFFFFFFF);
    v39 = v5[v35];
    v40 = v5[v35 + 2];
    v41 = v5[v38];
    v42 = v5[v38 + 2];
    v43 = v5[v37];
    v44 = v5[v37 + 2];
    v99 = v5[v36];
    v45 = v99 - v39;
    if ( (v39 - v41) * (v44 - v42) <= (v43 - v41) * (v40 - v42) )
    {
      v46 = v5[v36 + 2];
      if ( v45 * (v42 - v40) > (v41 - v39) * (v46 - v40)
        || (v47 = v40, v100 = v99 - v39, (v39 - v99) * (v44 - v46) > (v43 - v99) * (v40 - v46)) )
      {
LABEL_40:
        v21 = v105;
        v29 = v104;
        v12 = v103;
        goto LABEL_72;
      }
    }
    else
    {
      v100 = v99 - v39;
      v46 = v5[v36 + 2];
      v47 = v40;
      if ( v45 * (v44 - v40) <= (v43 - v39) * (v46 - v40) && (v39 - v99) * (v42 - v46) <= (v41 - v99) * (v40 - v46) )
        goto LABEL_40;
    }
    v101 = v46;
    v107 = v46 - v47;
    v48 = 1;
    for ( i = v47; ; v47 = i )
    {
      v50 = 0;
      if ( v48 < v14 )
        v50 = (unsigned int)v48;
      if ( (_DWORD)v50 != (_DWORD)v34 && v48 - v34 != 1 && v115 + v48 != 1 && v114 != v50 )
      {
        v51 = (4 * v109[v48 - 1]) & 0x3FFFFFFC;
        v52 = verts[v51];
        if ( v39 != v52 || v47 != verts[v51 + 2] )
        {
          v53 = v99 - v52;
          if ( v99 != v52 || v101 != verts[v51 + 2] )
          {
            v54 = (4 * v109[v50]) & 0x3FFFFFFC;
            v55 = verts[v54];
            if ( (v55 != v39 || i != verts[v54 + 2]) && (v99 != v55 || v101 != verts[v54 + 2]) )
            {
              v56 = verts[v51 + 2];
              v57 = v100 * (v56 - i);
              v58 = v107 * (v52 - v39);
              if ( v57 != v58 )
              {
                v59 = verts[v54 + 2];
                v60 = v100 * (v59 - i);
                v61 = v107 * (v55 - v39);
                if ( v60 != v61 )
                {
                  v62 = v55 - v52;
                  v63 = v62 * (i - v56);
                  v64 = v59 - v56;
                  v65 = v64 * (v39 - v52);
                  if ( v63 != v65 )
                  {
                    v66 = v62 * (v101 - v56);
                    v67 = v53 * v64;
                    if ( v66 != v67 && v57 < v58 != v60 < v61 )
                      break;
                  }
                }
              }
            }
          }
        }
      }
      v14 = v108;
      if ( v48 >= v108 )
        goto LABEL_66;
LABEL_42:
      ++v48;
    }
    v68 = (v63 < v65) ^ (v66 < v67);
    v14 = v108;
    if ( !v68 && v48 < v108 )
      goto LABEL_42;
    if ( v68 )
    {
      indices = v109;
      v5 = verts;
      v12 = v103;
      v21 = v105;
      goto LABEL_71;
    }
LABEL_66:
    v69 = (int)v34 + 1;
    if ( v14 <= v69 )
      v69 = 0;
    indices = v109;
    v70 = 4LL * (v109[v69] & 0xFFFFFFF);
    v5 = verts;
    v71 = (verts[v70] - v39) * (verts[v70] - v39) + (verts[v70 + 2] - i) * (verts[v70 + 2] - i);
    v72 = v106;
    v21 = v105;
    if ( v106 > v71 )
    {
      v21 = (unsigned int)v114;
      v72 = v71;
    }
    v106 = v72;
    v12 = v103;
LABEL_71:
    v29 = v104;
LABEL_72:
    --v115;
  }
  while ( v29 != v14 );
  if ( (_DWORD)v21 != -1 )
    goto LABEL_74;
  return -v111;
}


// Address: 0x1efbc00 | Name: _ZL19mergePolygonsGreedyPtP11dtMergeInfoPKti
int __fastcall mergePolygonsGreedy(
        unsigned __int16 *polys,
        dtMergeInfo *merges,
        const unsigned __int16 *verts,
        int npolys)
{
  __int64 v4; // rbx
  __int64 v6; // rbp
  dtMergeInfo *v7; // rdi
  __int64 v8; // rax
  unsigned __int16 *v9; // r10
  unsigned __int16 *v10; // r11
  __int64 v11; // rsi
  unsigned __int16 *v12; // r13
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // edx
  __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // r15
  int v19; // ebp
  __int64 v20; // rdx
  unsigned __int16 v21; // r12
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // ax
  int v25; // eax
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // ax
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // dx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // dx
  unsigned __int16 v35; // ax
  __int64 v36; // r14
  int v37; // r12d
  int v38; // edi
  int v39; // edx
  bool v40; // cc
  int v41; // edi
  int v42; // edx
  int v43; // edi
  bool v44; // zf
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // ebx
  __int64 v48; // rbp
  int v49; // r11d
  __int64 v50; // rax
  unsigned __int16 *v51; // rsi
  __int64 v52; // rdx
  unsigned __int16 *v53; // r14
  __int64 other; // rcx
  unsigned __int16 *v55; // r15
  int edge; // r10d
  dtMergeInfo *v57; // r12
  int v58; // r9d
  int v59; // ecx
  int v60; // edi
  __int64 v61; // rsi
  int v63; // [rsp+4h] [rbp-A4h]
  __int64 v65; // [rsp+10h] [rbp-98h]
  _DWORD v66[6]; // [rsp+18h] [rbp-90h]
  const unsigned __int16 *v67; // [rsp+30h] [rbp-78h]
  unsigned __int16 *v68; // [rsp+38h] [rbp-70h]
  __int64 v69; // [rsp+40h] [rbp-68h]
  __int64 v70; // [rsp+48h] [rbp-60h]
  __int64 v71; // [rsp+50h] [rbp-58h]
  __int64 v72; // [rsp+58h] [rbp-50h]
  __int64 v73; // [rsp+60h] [rbp-48h]
  __int64 v74; // [rsp+68h] [rbp-40h]
  __int64 v75; // [rsp+70h] [rbp-38h]

  v4 = (unsigned int)npolys;
  v67 = verts;
  v6 = npolys;
  memset(merges, 255, 8LL * npolys);
  v7 = merges;
  v74 = v6;
  v68 = polys;
  if ( (int)v6 >= 2 )
  {
    v75 = (unsigned int)(v4 - 1);
    v72 = 1;
    v71 = 0;
    v8 = 0;
    v69 = v4;
    do
    {
      v73 = v8 + 1;
      v70 = v8;
      if ( v7[v8].other >= 0 || v73 >= v74 )
        goto LABEL_77;
      v9 = &polys[v71 & 0xFFFFFFFE];
      v10 = &polys[(unsigned int)(6 * v70)];
      v11 = v72;
      do
      {
        if ( v7[v11].other >= 0 )
          goto LABEL_7;
        v12 = &polys[(unsigned int)(6 * v11)];
        v13 = *v10;
        v14 = 0;
        v15 = 0;
        if ( v13 != 0xFFFF )
        {
          if ( v10[1] == 0xFFFF )
          {
            v15 = 1;
          }
          else if ( v10[2] == 0xFFFF )
          {
            v15 = 2;
          }
          else if ( v10[3] == 0xFFFF )
          {
            v15 = 3;
          }
          else if ( v10[4] == 0xFFFF )
          {
            v15 = 4;
          }
          else
          {
            v15 = 6 - (v10[5] == 0xFFFF);
          }
        }
        v16 = v15;
        if ( *v12 != 0xFFFF )
        {
          if ( v12[1] == 0xFFFF )
          {
            v14 = 1;
          }
          else if ( v12[2] == 0xFFFF )
          {
            v14 = 2;
          }
          else if ( v12[3] == 0xFFFF )
          {
            v14 = 3;
          }
          else if ( v12[4] == 0xFFFF )
          {
            v14 = 4;
          }
          else
          {
            v14 = 6 - (v12[5] == 0xFFFF);
          }
        }
        if ( v14 + v15 > 8 || !v15 )
          goto LABEL_7;
        v17 = -1;
        v18 = 1;
        v63 = -1;
        v19 = -1;
        while ( 1 )
        {
          v20 = 0;
          if ( v16 != v18 )
            v20 = v18;
          v21 = v10[v20];
          v22 = v13;
          if ( (unsigned __int16)v13 > v21 )
          {
            v22 = v10[v20];
            v21 = v13;
          }
          if ( v14 )
            break;
LABEL_68:
          if ( v16 == v18 )
            goto LABEL_71;
LABEL_32:
          LOWORD(v13) = v9[v18++];
        }
        v23 = v12[v14 != 1];
        v24 = *v12;
        if ( *v12 > v23 )
        {
          v24 = v12[v14 != 1];
          v23 = *v12;
        }
        if ( v22 == v24 )
        {
          v25 = 0;
          if ( v21 == v23 )
            goto LABEL_67;
        }
        if ( v14 < 2 )
          goto LABEL_68;
        v26 = v12[2 % v14];
        v27 = v12[1];
        if ( v27 > v26 )
        {
          v27 = v12[2 % v14];
          v26 = v12[1];
        }
        if ( v22 == v27 )
        {
          v25 = 1;
          if ( v21 == v26 )
            goto LABEL_67;
        }
        if ( v14 < 3 )
          goto LABEL_68;
        v28 = v12[3 % v14];
        v29 = v12[2];
        if ( v29 > v28 )
        {
          v29 = v12[3 % v14];
          v28 = v12[2];
        }
        if ( v22 == v29 )
        {
          v25 = 2;
          if ( v21 == v28 )
            goto LABEL_67;
        }
        if ( v14 < 4 )
          goto LABEL_68;
        v30 = v12[4 % v14];
        v31 = v12[3];
        if ( v31 > v30 )
        {
          v31 = v12[4 % v14];
          v30 = v12[3];
        }
        if ( v22 == v31 )
        {
          v25 = 3;
          if ( v21 == v30 )
            goto LABEL_67;
        }
        if ( v14 < 5 )
          goto LABEL_68;
        v32 = v12[5 % v14];
        v33 = v12[4];
        if ( v33 > v32 )
        {
          v33 = v12[5 % v14];
          v32 = v12[4];
        }
        if ( v22 == v33 )
        {
          v25 = 4;
          if ( v21 == v32 )
            goto LABEL_67;
        }
        if ( v14 < 6 )
          goto LABEL_68;
        v34 = v12[6 % v14];
        v35 = v12[5];
        if ( v35 > v34 )
        {
          v35 = v12[6 % v14];
          v34 = v12[5];
        }
        if ( v22 == v35 )
        {
          v25 = 5;
          if ( v21 != v34 )
            goto LABEL_68;
LABEL_67:
          v17 = v18 - 1;
          v63 = v25;
          v19 = v25;
          goto LABEL_68;
        }
        if ( v16 != v18 )
          goto LABEL_32;
LABEL_71:
        v7 = merges;
        polys = v68;
        LODWORD(v4) = v69;
        if ( v17 != -1 && v19 != -1 )
        {
          v37 = v17;
          v38 = v67[3 * v10[((int)v16 + v17 - 1) % (int)v16]];
          v39 = v67[3 * v10[((int)v16 + v17 - 1) % (int)v16] + 2];
          polys = v68;
          LODWORD(v4) = v69;
          v40 = (v67[3 * v10[v17]] - v38) * (v67[3 * v12[(v19 + 2) % (int)v14] + 2] - v39) < (v67[3
                                                                                                * v12[(v19 + 2) % (int)v14]]
                                                                                            - v38)
                                                                                           * (v67[3 * v10[v17] + 2] - v39);
          v7 = merges;
          if ( v40 )
          {
            v41 = v67[3 * v12[(int)(v14 + v19 - 1) % (int)v14]];
            v42 = v67[3 * v12[(int)(v14 + v19 - 1) % (int)v14] + 2];
            LODWORD(v4) = v69;
            v40 = (v67[3 * v12[v19]] - v41) * (v67[3 * v10[(v17 + 2) % (int)v16] + 2] - v42) < (v67[3 * v10[(v17 + 2) % (int)v16]]
                                                                                              - v41)
                                                                                             * (v67[3 * v12[v19] + 2]
                                                                                              - v42);
            v7 = merges;
            if ( v40 )
            {
              v43 = v67[3 * v10[v17] + 2] - v67[3 * v10[(v17 + 1) % (int)v16] + 2];
              v36 = 3LL * v10[v17];
              v44 = v43 * v43 == (v67[v36] - v67[3 * v10[(v17 + 1) % (int)v16]])
                               * (v67[3 * v10[(v17 + 1) % (int)v16]] - v67[v36]);
              v7 = merges;
              if ( !v44 )
              {
                v45 = v70;
                merges[v70].other = v11;
                merges[v45].edge = v37;
                merges[(unsigned int)v11].other = v45;
                merges[(unsigned int)v11].edge = v63;
                break;
              }
            }
          }
        }
LABEL_7:
        ++v11;
      }
      while ( (int)v11 < (int)v4 );
LABEL_77:
      ++v72;
      v71 += 6;
      v8 = v73;
    }
    while ( v73 != v75 );
  }
  if ( (int)v4 <= 0 )
    return 0;
  v46 = (unsigned int)v4;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  do
  {
    v50 = v47 & 0xFFFFFFFE;
    v51 = &polys[v50];
    v52 = 6 * v49;
    v53 = &polys[v52];
    other = v7[v48].other;
    if ( v48 >= other )
    {
      if ( (_DWORD)other == -1 )
      {
        if ( v50 != v52 )
        {
          *((_DWORD *)v53 + 2) = *((_DWORD *)v51 + 2);
          *(_QWORD *)v53 = *(_QWORD *)v51;
        }
        ++v49;
      }
    }
    else
    {
      v55 = &polys[6 * (_DWORD)other];
      edge = v7[v48].edge;
      v57 = v7;
      v58 = v7[other].edge;
      v59 = 0;
      v60 = 0;
      if ( *v51 != 0xFFFF )
      {
        if ( v51[1] == 0xFFFF )
        {
          v60 = 1;
        }
        else if ( v51[2] == 0xFFFF )
        {
          v60 = 2;
        }
        else if ( v51[3] == 0xFFFF )
        {
          v60 = 3;
        }
        else if ( v51[4] == 0xFFFF )
        {
          v60 = 4;
        }
        else
        {
          v60 = 6 - (v51[5] == 0xFFFF);
        }
      }
      if ( *v55 != 0xFFFF )
      {
        if ( v55[1] == 0xFFFF )
        {
          v59 = 1;
        }
        else if ( v55[2] == 0xFFFF )
        {
          v59 = 2;
        }
        else if ( v55[3] == 0xFFFF )
        {
          v59 = 3;
        }
        else if ( v55[4] == 0xFFFF )
        {
          v59 = 4;
        }
        else
        {
          v59 = 6 - (v55[5] == 0xFFFF);
        }
      }
      v66[0] = -1;
      v65 = -1;
      if ( (unsigned int)v60 <= 1 )
      {
        v61 = 0;
      }
      else
      {
        LOWORD(v65) = v51[(edge + 1) % v60];
        if ( (unsigned int)v60 <= 2 )
        {
          v61 = 1;
        }
        else
        {
          WORD1(v65) = v51[(edge + 2) % v60];
          if ( v60 == 3 )
          {
            v61 = 2;
          }
          else
          {
            WORD2(v65) = v51[(edge + 3) % v60];
            if ( (unsigned int)v60 < 5 )
            {
              v61 = 3;
            }
            else
            {
              HIWORD(v65) = v51[(edge + 4) % v60];
              if ( v60 == 5 )
              {
                v61 = 4;
              }
              else
              {
                LOWORD(v66[0]) = v51[(edge + 5) % v60];
                v61 = 5;
              }
            }
          }
        }
      }
      v7 = v57;
      if ( (unsigned int)v59 > 1 )
      {
        *((_WORD *)&v66[-2] + v61) = v55[(v58 + 1) % v59];
        if ( (unsigned int)v59 > 2 )
        {
          *((_WORD *)&v65 + v61 + 1) = v55[(v58 + 2) % v59];
          if ( v59 != 3 )
          {
            *((_WORD *)&v66[-1] + v61) = v55[(v58 + 3) % v59];
            if ( (unsigned int)v59 >= 5 )
            {
              *((_WORD *)&v65 + v61 + 3) = v55[(v58 + 4) % v59];
              if ( v59 != 5 )
                *((_WORD *)v66 + v61) = v55[(v58 + 5) % v59];
            }
          }
        }
      }
      *((_DWORD *)v53 + 2) = v66[0];
      *(_QWORD *)v53 = v65;
      ++v49;
      polys = v68;
    }
    ++v48;
    v47 += 6;
  }
  while ( v46 != v48 );
  return v49;
}


// Address: 0x1efc4b0 | Name: _ZL18buildMeshAdjacencyPtii
bool __fastcall buildMeshAdjacency(unsigned __int16 *polys, const int npolys, const int nverts)
{
  char *v5; // rax
  char *v6; // r15
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx
  char *v9; // r9
  unsigned __int16 *v10; // r10
  __int64 v11; // r13
  int v12; // r8d
  char *v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // r12d
  unsigned __int64 v17; // rbp
  __int64 v18; // rsi
  __int64 v19; // r10
  _WORD *v20; // r11
  unsigned __int64 v21; // rcx
  int v22; // edi
  unsigned __int16 v23; // dx
  int v24; // ebp
  int v25; // ebp
  __int64 v26; // rsi
  __int64 v27; // rbp
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  __int64 v30; // rsi
  unsigned __int16 v31; // dx

  v5 = (char *)rcAlloc(2LL * (6 * npolys + nverts), rcAllocHint::RC_ALLOC_TEMP);
  if ( !v5 )
    return 0;
  v6 = v5;
  v7 = (unsigned __int16 *)rcAlloc(72LL * npolys, rcAllocHint::RC_ALLOC_TEMP);
  if ( !v7 )
  {
    rcFree(v6);
    return 0;
  }
  v8 = v7;
  if ( nverts > 0 )
    memset(v6, 255, 2LL * (unsigned int)nverts);
  if ( npolys > 0 )
  {
    v9 = &v6[2 * nverts];
    v10 = polys + 1;
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = (char *)v10 + ((0xC00000000LL * v11) >> 31);
      v14 = 0;
      do
      {
        v15 = *(unsigned __int16 *)&v13[2 * v14 - 2];
        if ( v15 == 0xFFFF )
          break;
        if ( v14 <= 4 )
        {
          v16 = *(unsigned __int16 *)&v13[2 * v14];
          if ( v16 != 0xFFFF )
            continue;
        }
        LOWORD(v16) = polys[12 * (_DWORD)v11];
        v17 = v14 + 1;
        if ( (unsigned __int16)v15 < (unsigned __int16)v16 )
        {
          v18 = 3LL * v12;
          v8[2 * v18] = v15;
          v8[2 * v18 + 1] = v16;
          v8[2 * v18 + 4] = v11;
          v8[2 * v18 + 2] = v14;
          v8[2 * v18 + 5] = v11;
          v8[2 * v18 + 3] = 0;
          *(_WORD *)&v9[2 * v12] = *(_WORD *)&v6[2 * v15];
          *(_WORD *)&v6[2 * v15] = v12++;
        }
        ++v14;
      }
      while ( v17 < 6 );
      ++v11;
    }
    while ( v11 != npolys );
    v19 = 0;
    do
    {
      v20 = (unsigned __int16 *)((char *)polys + ((0xC00000000LL * v19) >> 31));
      v21 = 0;
      while ( 1 )
      {
        v22 = (unsigned __int16)v20[v21];
        if ( v22 == 0xFFFF )
          break;
        v23 = v21;
        if ( v21 > 4 || (v24 = (unsigned __int16)v20[v21 + 1], v24 == 0xFFFF) )
          LOWORD(v24) = *v20;
        ++v21;
        if ( (unsigned __int16)v22 <= (unsigned __int16)v24
          || (v25 = *(unsigned __int16 *)&v6[2 * (unsigned __int16)v24], v25 == 0xFFFF) )
        {
LABEL_24:
          if ( v21 >= 6 )
            break;
        }
        else
        {
          while ( 1 )
          {
            v26 = (unsigned __int16)v25;
            v27 = 3LL * (unsigned __int16)v25;
            if ( v8[2 * v27 + 1] == (_WORD)v22 && v8[2 * v27 + 4] == v8[2 * v27 + 5] )
              break;
            v25 = *(unsigned __int16 *)&v9[2 * v26];
            if ( v25 == 0xFFFF )
              goto LABEL_24;
          }
          v8[2 * v27 + 5] = v19;
          v8[2 * v27 + 3] = v23;
          if ( v21 >= 6 )
            break;
        }
      }
      ++v19;
    }
    while ( v19 != npolys );
    if ( v12 > 0 )
    {
      v28 = (unsigned int)v12;
      v29 = v8 + 5;
      do
      {
        v30 = *(v29 - 1);
        v31 = *v29;
        if ( (_WORD)v30 != *v29 )
        {
          polys[12 * v30 + 6 + *(v29 - 3)] = v31;
          polys[12 * v31 + 6 + *(v29 - 2)] = *(v29 - 1);
        }
        v29 += 6;
        --v28;
      }
      while ( v28 );
    }
  }
  rcFree(v6);
  rcFree(v8);
  return 1;
}


// Address: 0x1efc780 | Name: _Z17rcMergePolyMeshesP9rcContextPP10rcPolyMeshiiRS1_
bool __fastcall rcMergePolyMeshes(
        rcContext *ctx,
        rcPolyMesh **meshes,
        const int walkableClimb,
        const int nmeshes,
        rcPolyMesh *mesh)
{
  bool v5; // bl
  rcContext *v9; // r12
  rcPolyMesh *v10; // rax
  float v11; // ecx
  float v12; // edx
  float v13; // esi
  float v14; // edi
  float v15; // ebp
  float v16; // ebx
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rdx
  int v26; // ebp
  int v27; // r13d
  int nverts; // esi
  unsigned __int16 *v29; // rax
  __int64 v30; // r14
  unsigned __int16 *v31; // rax
  unsigned __int8 *v32; // rax
  size_t v33; // r14
  unsigned __int16 *v34; // rax
  unsigned __int8 *v35; // rax
  unsigned __int16 *v36; // rax
  _DWORD *v37; // rax
  _DWORD *v38; // r12
  void *v39; // rax
  void *v40; // rbx
  _WORD *v41; // rax
  _WORD *v42; // r14
  __int64 v43; // rcx
  rcPolyMesh *v44; // rbx
  int v45; // ecx
  _DWORD *v46; // rbx
  __int64 v47; // r11
  unsigned __int16 *verts; // rsi
  __int64 i; // rdi
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int16 v52; // r10
  unsigned __int16 v53; // cx
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // ebx
  __int64 v57; // r9
  int v58; // r13d
  int v59; // ebx
  __int64 v60; // rbp
  _QWORD *v61; // rcx
  int v62; // r13d
  __int64 v63; // rdx
  unsigned __int16 *polys; // r8
  __int64 npolys; // rsi
  int nvp; // r9d
  __int64 v67; // r10
  __int64 v68; // r11
  __int64 v69; // rdi
  __int64 v70; // rbp
  __int64 j; // rbx
  __int64 v72; // rdi
  __int64 v73; // rsi
  unsigned __int16 *v74; // r8
  __int64 v75; // rax
  __int64 v76; // rbx
  int v77; // ebp
  int v78; // ecx
  int v79; // ecx
  char v80; // bp
  int v81; // ecx
  float sizea; // [rsp+8h] [rbp-80h]
  size_t size; // [rsp+8h] [rbp-80h]
  rcContext *v85; // [rsp+10h] [rbp-78h]
  int v86; // [rsp+18h] [rbp-70h]
  int v87; // [rsp+18h] [rbp-70h]
  float v88; // [rsp+1Ch] [rbp-6Ch]
  int v89; // [rsp+1Ch] [rbp-6Ch]
  _DWORD *ptr; // [rsp+20h] [rbp-68h]
  __int16 v91; // [rsp+28h] [rbp-60h]
  int v92; // [rsp+34h] [rbp-54h]
  int v93; // [rsp+38h] [rbp-50h]
  __int64 v95; // [rsp+40h] [rbp-48h]
  __int64 v96; // [rsp+48h] [rbp-40h]
  rcPolyMesh **v97; // [rsp+50h] [rbp-38h]

  v5 = 1;
  if ( meshes && nmeshes )
  {
    v9 = ctx;
    if ( ctx->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 12);
    v10 = *meshes;
    mesh->nvp = (*meshes)->nvp;
    mesh->cs = v10->cs;
    mesh->ch = v10->ch;
    v11 = v10->bmin[0];
    mesh->bmin[0] = v11;
    v12 = v10->bmin[1];
    mesh->bmin[1] = v12;
    v13 = v10->bmin[2];
    mesh->bmin[2] = v13;
    v14 = v10->bmax[0];
    mesh->bmax[0] = v14;
    v15 = v10->bmax[1];
    mesh->bmax[1] = v15;
    v16 = v10->bmax[2];
    mesh->bmax[2] = v16;
    v97 = meshes;
    v86 = nmeshes;
    if ( nmeshes <= 0 )
    {
      v27 = 0;
      v26 = 0;
      v24 = 0;
    }
    else
    {
      v17 = v16;
      v18 = v15;
      v19 = v14;
      v20 = v13;
      v21 = v12;
      v22 = v11;
      v23 = (unsigned int)nmeshes;
      v24 = 0;
      v25 = 1;
      v26 = 0;
      v27 = 0;
      while ( 1 )
      {
        v22 = fminf(v22, v10->bmin[0]);
        mesh->bmin[0] = v22;
        v21 = fminf(v21, v10->bmin[1]);
        mesh->bmin[1] = v21;
        v20 = fminf(v20, v10->bmin[2]);
        mesh->bmin[2] = v20;
        v19 = fmaxf(v19, v10->bmax[0]);
        mesh->bmax[0] = v19;
        v18 = fmaxf(v18, v10->bmax[1]);
        mesh->bmax[1] = v18;
        v17 = fmaxf(v17, v10->bmax[2]);
        mesh->bmax[2] = v17;
        nverts = v10->nverts;
        if ( v27 < nverts )
          v27 = v10->nverts;
        v24 += nverts;
        v26 += v10->npolys;
        if ( v23 == v25 )
          break;
        v10 = meshes[v25++];
      }
    }
    mesh->nverts = 0;
    v29 = (unsigned __int16 *)rcAlloc(6LL * v24, rcAllocHint::RC_ALLOC_PERM);
    mesh->verts = v29;
    if ( v29 )
    {
      mesh->npolys = 0;
      v30 = 4LL * v26;
      v31 = (unsigned __int16 *)rcAlloc(v30 * mesh->nvp, rcAllocHint::RC_ALLOC_PERM);
      mesh->polys = v31;
      if ( v31 )
      {
        memset(v31, 255, mesh->nvp * v30);
        v32 = (unsigned __int8 *)rcAlloc(v26, rcAllocHint::RC_ALLOC_PERM);
        mesh->heights = v32;
        if ( v32 )
        {
          v33 = 2LL * v26;
          memset(v32, 0, v26);
          v34 = (unsigned __int16 *)rcAlloc(v33, rcAllocHint::RC_ALLOC_PERM);
          mesh->regs = v34;
          if ( v34 )
          {
            memset(v34, 0, v33);
            v35 = (unsigned __int8 *)rcAlloc(v26, rcAllocHint::RC_ALLOC_PERM);
            mesh->areas = v35;
            if ( v35 )
            {
              memset(v35, 0, v26);
              v36 = (unsigned __int16 *)rcAlloc(v33, rcAllocHint::RC_ALLOC_PERM);
              mesh->flags = v36;
              if ( v36 )
              {
                v85 = v9;
                memset(v36, 0, v33);
                v37 = rcAlloc(4LL * v24, rcAllocHint::RC_ALLOC_TEMP);
                v38 = v37;
                if ( v37 )
                {
                  memset(v37, 0, 4LL * v24);
                  v39 = rcAlloc(0x4000u, rcAllocHint::RC_ALLOC_TEMP);
                  v40 = v39;
                  ptr = v39;
                  if ( v39 )
                  {
                    memset(v39, 255, 0x4000u);
                    v41 = rcAlloc(2LL * v27, rcAllocHint::RC_ALLOC_PERM);
                    v42 = v41;
                    if ( v41 )
                    {
                      memset(v41, 0, 2LL * v27);
                      if ( v86 > 0 )
                      {
                        v95 = (unsigned int)v86;
                        v43 = 0;
                        do
                        {
                          v96 = v43;
                          v44 = v97[v43];
                          sizea = mesh->cs;
                          v91 = (int)floorf((float)((float)(v44->bmin[0] - mesh->bmin[0]) / sizea) + 0.5);
                          v87 = (int)floorf((float)((float)(v44->bmin[2] - mesh->bmin[2]) / sizea) + 0.5);
                          v88 = mesh->bmax[2];
                          v93 = (int)floorf((float)((float)(mesh->bmax[0] - v44->bmax[0]) / sizea) + 0.5);
                          v92 = (int)floorf((float)((float)(v88 - v44->bmax[2]) / sizea) + 0.5);
                          size = (size_t)v44;
                          v45 = v44->nverts;
                          v46 = ptr;
                          if ( v45 > 0 )
                          {
                            v47 = *(_QWORD *)size;
                            verts = mesh->verts;
                            for ( i = 0; i < v45; v42[i++] = v55 )
                            {
                              v89 = v45;
                              v50 = (unsigned int)(3 * i);
                              v51 = (unsigned __int16)(v91 + *(_WORD *)(v47 + 2 * v50));
                              v52 = *(_WORD *)(v47 + 2 * v50 + 2);
                              v53 = v87 + *(_WORD *)(v47 + 2 * v50 + 4);
                              v54 = (-19645 * (_WORD)v51 - 19681 * v53) & 0xFFF;
                              LODWORD(v55) = v46[v54];
                              if ( (_DWORD)v55 == -1 )
                              {
LABEL_34:
                                v55 = mesh->nverts;
                                mesh->nverts = v55 + 1;
                                v60 = 3 * v55;
                                verts[v60] = v51;
                                verts[v60 + 1] = v52;
                                verts[v60 + 2] = v53;
                                v46 = ptr;
                                v38[v55] = ptr[v54];
                                ptr[v54] = v55;
                                v45 = *(_DWORD *)(size + 56);
                              }
                              else
                              {
                                while ( 1 )
                                {
                                  v56 = 3 * v55;
                                  v57 = 3 * (int)v55;
                                  if ( verts[v57] == (_WORD)v51 )
                                  {
                                    v58 = verts[v56 + 1] - v52;
                                    v59 = v52 - verts[v56 + 1];
                                    if ( v52 - verts[v57 + 1] < 1 )
                                      v59 = v58;
                                    if ( v59 <= walkableClimb && verts[v57 + 2] == v53 )
                                      break;
                                  }
                                  LODWORD(v55) = v38[(int)v55];
                                  if ( (_DWORD)v55 == -1 )
                                    goto LABEL_34;
                                }
                                v46 = ptr;
                                v45 = v89;
                              }
                            }
                          }
                          v61 = (_QWORD *)size;
                          if ( *(int *)(size + 60) > 0 )
                          {
                            v62 = 0;
                            v63 = 0;
                            do
                            {
                              polys = mesh->polys;
                              npolys = mesh->npolys;
                              nvp = mesh->nvp;
                              v67 = v61[1];
                              mesh->regs[npolys] = *(_WORD *)(v61[2] + 2 * v63);
                              mesh->areas[npolys] = *(_BYTE *)(v61[4] + v63);
                              v68 = 2 * nvp * (int)npolys;
                              mesh->heights[mesh->npolys] = *(_BYTE *)(v61[5] + v63);
                              v69 = mesh->npolys;
                              mesh->flags[v69] = *(_WORD *)(v61[3] + 2 * v63);
                              mesh->npolys = v69 + 1;
                              v70 = mesh->nvp;
                              if ( v70 > 0 )
                              {
                                for ( j = 0; j < v70; ++j )
                                {
                                  v72 = *(unsigned __int16 *)(v67 + 2LL * v62 * nvp + 2 * j);
                                  if ( v72 == 0xFFFF )
                                    break;
                                  polys[v68 + j] = v42[v72];
                                }
                              }
                              if ( ((_WORD)v87 == 0 || v91 == 0 || (_WORD)v92 == 0 || (_WORD)v93 == 0)
                                && (int)v70 < 2 * (int)v70 )
                              {
                                v73 = v67 + 2 * (v70 + v62 * nvp);
                                v74 = &polys[v70 + v68];
                                v75 = 2 * (int)v70 - v70;
                                v76 = 0;
                                do
                                {
                                  v77 = *(__int16 *)(v73 + 2 * v76);
                                  if ( v77 <= -2 )
                                  {
                                    switch ( v77 & 0xF )
                                    {
                                      case 0:
                                        if ( !v91 )
                                          goto LABEL_54;
                                        break;
                                      case 1:
                                        if ( !(_WORD)v92 )
                                          goto LABEL_54;
                                        break;
                                      case 2:
                                        if ( !(_WORD)v93 )
                                          goto LABEL_54;
                                        break;
                                      case 3:
                                        if ( !(_WORD)v87 )
LABEL_54:
                                          v74[v76] = v77;
                                        break;
                                      default:
                                        break;
                                    }
                                  }
                                  ++v76;
                                }
                                while ( v75 != v76 );
                              }
                              ++v63;
                              v61 = (_QWORD *)size;
                              v62 += 2;
                            }
                            while ( v63 < *(int *)(size + 60) );
                          }
                          v43 = v96 + 1;
                        }
                        while ( v96 + 1 != v95 );
                      }
                      v40 = ptr;
                      if ( buildMeshAdjacency(mesh->polys, mesh->npolys, mesh->nverts) )
                      {
                        v78 = mesh->nverts;
                        if ( v78 >= 0x10000 )
                          rcContext::log(
                            v85,
                            rcLogCategory::RC_LOG_ERROR,
                            "rcMergePolyMeshes: The resulting mesh has too many vertices %d (max %d). Data can be corrupted.",
                            v78,
                            0xFFFF);
                        v79 = mesh->npolys;
                        v80 = 1;
                        if ( v79 >= 0x10000 )
                          rcContext::log(
                            v85,
                            rcLogCategory::RC_LOG_ERROR,
                            "rcMergePolyMeshes: The resulting mesh has too many polygons %d (max %d). Data can be corrupted.",
                            v79,
                            0xFFFF);
                      }
                      else
                      {
                        v80 = 0;
                        rcContext::log(v85, rcLogCategory::RC_LOG_ERROR, "rcMergePolyMeshes: Adjacency failed.");
                      }
                    }
                    else
                    {
                      v80 = 0;
                      v40 = ptr;
                      rcContext::log(
                        v85,
                        rcLogCategory::RC_LOG_ERROR,
                        "rcMergePolyMeshes: Out of memory 'vremap' (%d).",
                        v27);
                    }
                    rcFree(v42);
                  }
                  else
                  {
                    v80 = 0;
                    rcContext::log(
                      v85,
                      rcLogCategory::RC_LOG_ERROR,
                      "rcMergePolyMeshes: Out of memory 'firstVert' (%d).",
                      4096);
                  }
                  rcFree(v40);
                }
                else
                {
                  v80 = 0;
                  rcContext::log(
                    v85,
                    rcLogCategory::RC_LOG_ERROR,
                    "rcMergePolyMeshes: Out of memory 'nextVert' (%d).",
                    v24);
                }
                rcFree(v38);
                v9 = v85;
                v5 = v80;
              }
              else
              {
                v5 = 0;
                rcContext::log(
                  v9,
                  rcLogCategory::RC_LOG_ERROR,
                  "rcMergePolyMeshes: Out of memory 'mesh.flags' (%d).",
                  v26);
              }
            }
            else
            {
              v5 = 0;
              rcContext::log(
                v9,
                rcLogCategory::RC_LOG_ERROR,
                "rcMergePolyMeshes: Out of memory 'mesh.areas' (%d).",
                v26);
            }
          }
          else
          {
            v5 = 0;
            rcContext::log(v9, rcLogCategory::RC_LOG_ERROR, "rcMergePolyMeshes: Out of memory 'mesh.regs' (%d).", v26);
          }
        }
        else
        {
          v5 = 0;
          rcContext::log(v9, rcLogCategory::RC_LOG_ERROR, "rcMergePolyMeshes: Out of memory 'mesh.heights' (%d).", v26);
        }
      }
      else
      {
        v5 = 0;
        rcContext::log(
          v9,
          rcLogCategory::RC_LOG_ERROR,
          "rcMergePolyMeshes: Out of memory 'mesh.polys' (%d).",
          2 * mesh->nvp * v26);
      }
    }
    else
    {
      v81 = 3 * v24;
      v5 = 0;
      rcContext::log(v9, rcLogCategory::RC_LOG_ERROR, "rcMergePolyMeshes: Out of memory 'mesh.verts' (%d).", v81);
    }
    if ( v9->m_timerEnabled )
      (*((void (__fastcall **)(rcContext *, __int64))v9->_vptr$rcContext + 6))(v9, 12);
  }
  return v5;
}


// Address: 0x1efd0b0 | Name: _Z14rcCopyPolyMeshP9rcContextRK10rcPolyMeshRS1_
bool __fastcall rcCopyPolyMesh(rcContext *ctx, const rcPolyMesh *src, rcPolyMesh *dst)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int8 *v10; // rax
  bool v11; // bl
  __int64 npolys; // rcx
  const char *v13; // rdx

  dst->nverts = src->nverts;
  dst->npolys = src->npolys;
  dst->maxpolys = src->npolys;
  dst->nvp = src->nvp;
  dst->bmin[0] = src->bmin[0];
  dst->bmin[1] = src->bmin[1];
  dst->bmin[2] = src->bmin[2];
  dst->bmax[0] = src->bmax[0];
  dst->bmax[1] = src->bmax[1];
  dst->bmax[2] = src->bmax[2];
  *(_OWORD *)&dst->cs = *(_OWORD *)&src->cs;
  v4 = (unsigned __int16 *)rcAlloc(6LL * src->nverts, rcAllocHint::RC_ALLOC_PERM);
  dst->verts = v4;
  if ( !v4 )
  {
    npolys = (unsigned int)(3 * src->nverts);
    v13 = "rcCopyPolyMesh: Out of memory 'dst.verts' (%d).";
LABEL_16:
    v11 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, v13, npolys);
    return v11;
  }
  memcpy(v4, src->verts, 6LL * src->nverts);
  v5 = (unsigned __int16 *)rcAlloc(4 * src->npolys * (__int64)src->nvp, rcAllocHint::RC_ALLOC_PERM);
  dst->polys = v5;
  if ( !v5 )
  {
    npolys = (unsigned int)(2 * src->nvp * src->npolys);
    v13 = "rcCopyPolyMesh: Out of memory 'dst.polys' (%d).";
    goto LABEL_16;
  }
  memcpy(v5, src->polys, 4 * src->npolys * (__int64)src->nvp);
  v6 = (unsigned __int16 *)rcAlloc(2LL * src->npolys, rcAllocHint::RC_ALLOC_PERM);
  dst->regs = v6;
  if ( !v6 )
  {
    npolys = (unsigned int)src->npolys;
    v13 = "rcCopyPolyMesh: Out of memory 'dst.regs' (%d).";
    goto LABEL_16;
  }
  memcpy(v6, src->regs, 2LL * src->npolys);
  v7 = (unsigned __int8 *)rcAlloc(src->npolys, rcAllocHint::RC_ALLOC_PERM);
  dst->areas = v7;
  if ( !v7 )
  {
    npolys = (unsigned int)src->npolys;
    v13 = "rcCopyPolyMesh: Out of memory 'dst.areas' (%d).";
    goto LABEL_16;
  }
  memcpy(v7, src->areas, src->npolys);
  v8 = (unsigned __int8 *)rcAlloc(src->npolys, rcAllocHint::RC_ALLOC_PERM);
  dst->heights = v8;
  if ( !v8 )
  {
    npolys = (unsigned int)src->npolys;
    v13 = "rcCopyPolyMesh: Out of memory 'dst.heights' (%d).";
    goto LABEL_16;
  }
  memcpy(v8, src->heights, src->npolys);
  v9 = (unsigned __int16 *)rcAlloc(2LL * src->npolys, rcAllocHint::RC_ALLOC_PERM);
  dst->flags = v9;
  if ( !v9 )
  {
    npolys = (unsigned int)src->npolys;
    v13 = "rcCopyPolyMesh: Out of memory 'dst.flags' (%d).";
    goto LABEL_16;
  }
  memcpy(v9, src->flags, 2LL * src->npolys);
  v10 = (unsigned __int8 *)rcAlloc(src->npolys, rcAllocHint::RC_ALLOC_PERM);
  dst->walls = v10;
  if ( !v10 )
  {
    npolys = (unsigned int)src->npolys;
    v13 = "rcCopyPolyMesh: Out of memory 'dst.walls' (%d).";
    goto LABEL_16;
  }
  memcpy(v10, src->walls, 2LL * src->npolys);
  return 1;
}


// Address: 0x1efd2d0 | Name: _ZL8diagonaliiiPKiPi
bool __fastcall diagonal(int i, int j, int n, const int *verts, int *indices)
{
  __int64 v5; // r10
  __int64 v6; // r14
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // rax
  int v11; // r12d
  int v12; // r13d
  int v13; // r9d
  int v14; // r8d
  int v15; // r11d
  int v16; // r10d
  int v17; // ebx
  int v18; // eax
  int v19; // r15d
  int v20; // r14d
  int v21; // ebx
  bool result; // al
  __int64 v23; // rbx
  __int64 v24; // r11
  int v25; // eax
  __int64 v26; // rdx
  int v27; // r10d
  int v28; // r9d
  __int64 v29; // r13
  int v30; // r8d
  int v31; // ebx
  int v32; // edi
  int v33; // r12d
  int v34; // ebp
  int v35; // r14d
  int v36; // r15d
  int v37; // eax
  int v38; // r12d
  int v39; // ebp
  bool v40; // cl
  bool v41; // zf
  bool v42; // sf
  bool v43; // of
  int v44; // [rsp+0h] [rbp-7Ch]
  int v45; // [rsp+4h] [rbp-78h]
  int v46; // [rsp+8h] [rbp-74h]
  int v47; // [rsp+Ch] [rbp-70h]
  int v48; // [rsp+10h] [rbp-6Ch]
  int v49; // [rsp+14h] [rbp-68h]
  int v50; // [rsp+18h] [rbp-64h]
  int v51; // [rsp+1Ch] [rbp-60h]
  int v52; // [rsp+20h] [rbp-5Ch]
  __int64 v53; // [rsp+24h] [rbp-58h]
  int v54; // [rsp+2Ch] [rbp-50h]
  int v55; // [rsp+30h] [rbp-4Ch]
  __int64 v57; // [rsp+3Ch] [rbp-40h]
  __int64 v58; // [rsp+44h] [rbp-38h]

  v5 = 4LL * (indices[i] & 0xFFFFFFF);
  v6 = (4 * indices[j]) & 0x3FFFFFFC;
  v7 = 0;
  if ( i + 1 < n )
    v7 = i + 1;
  v8 = 4LL * (indices[v7] & 0xFFFFFFF);
  v9 = n;
  if ( i > 0 )
    v9 = i;
  v10 = 16LL * (indices[v9 - 1] & 0xFFFFFFF);
  v11 = verts[4 * (indices[i] & 0xFFFFFFF)];
  v12 = verts[v5 + 2];
  v13 = *(const int *)((char *)verts + v10);
  v14 = *(const int *)((char *)verts + v10 + 8);
  LODWORD(v10) = verts[v5] - v13;
  v15 = verts[v8];
  v16 = verts[v8 + 2];
  v17 = v10 * (v16 - v14);
  v44 = verts[v6];
  v18 = v44 - v11;
  v45 = v12;
  v52 = v44 - v11;
  if ( v17 <= (v15 - v13) * (v12 - v14) )
  {
    v21 = verts[v6 + 2];
    if ( v18 * (v14 - v12) >= (v13 - v11) * (v21 - v12) )
      return 0;
    v20 = v11;
    v19 = v21;
    if ( (v11 - v44) * (v16 - v21) >= (v15 - v44) * (v12 - v21) )
      return 0;
  }
  else
  {
    v19 = verts[v6 + 2];
    v20 = v11;
    if ( v18 * (v16 - v12) <= (v15 - v11) * (v19 - v12) && (v11 - v44) * (v14 - v19) <= (v13 - v44) * (v12 - v19) )
      return 0;
  }
  result = 1;
  if ( n <= 0 )
    return result;
  v23 = n;
  v51 = v19 - v12;
  v58 = -(__int64)(unsigned int)j;
  v57 = -(__int64)(unsigned int)i;
  v24 = 1;
  v55 = j;
  v46 = v20;
  v53 = n;
  v54 = i;
  while ( 1 )
  {
    v25 = 0;
    if ( v24 < v23 )
      v25 = v24;
    if ( v25 == j )
      goto LABEL_74;
    if ( v58 + v24 == 1 )
      goto LABEL_74;
    if ( v57 + v24 == 1 )
      goto LABEL_74;
    if ( v25 == i )
      goto LABEL_74;
    v26 = (4 * indices[v24 - 1]) & 0x3FFFFFFC;
    v27 = verts[v26];
    v28 = v20 - v27;
    if ( v20 == v27 && v45 == verts[v26 + 2] )
      goto LABEL_74;
    if ( v44 == v27 && v19 == verts[v26 + 2] )
      goto LABEL_74;
    v29 = (4 * indices[v25]) & 0x3FFFFFFC;
    v48 = verts[v29];
    v30 = v48 - v20;
    if ( v48 == v20 && v45 == verts[v29 + 2] )
      goto LABEL_74;
    if ( v44 == v48 && v19 == verts[v29 + 2] )
      goto LABEL_74;
    v50 = v44 - v27;
    v31 = verts[v26 + 2];
    v32 = v52 * (v31 - v45);
    v33 = v51 * (v27 - v20);
    v47 = v19;
    if ( v32 == v33 )
    {
      if ( v20 == v44 )
      {
        if ( v45 <= v31 && v19 >= v31 || v45 >= v31 && v19 <= v31 )
          return 0;
      }
      else if ( v20 <= v27 && v44 >= v27 || v20 >= v27 && v44 <= v27 )
      {
        return 0;
      }
    }
    else
    {
      v34 = v52 * (verts[v29 + 2] - v45);
      if ( v34 != v30 * v51 )
      {
        v35 = (v48 - v27) * (v45 - v31);
        v36 = v28 * (verts[v29 + 2] - v31);
        if ( v35 != v36 )
        {
          v37 = v50 * (verts[v29 + 2] - v31);
          v49 = (v48 - v27) * (v47 - v31);
          if ( v49 != v37 && v32 < v33 != v34 < v30 * v51 && v35 < v36 != v49 < v37 )
            return 0;
        }
      }
    }
    v38 = verts[v29 + 2];
    j = v55;
    i = v54;
    if ( v52 * (v38 - v45) == v51 * v30 )
    {
      if ( v46 == v44 )
      {
        if ( v38 >= v45 && v38 <= v47 || v38 <= v45 && v38 >= v47 )
          return 0;
      }
      else if ( v48 >= v46 && v48 <= v44 || v48 >= v44 && v48 <= v46 )
      {
        return 0;
      }
    }
    if ( (v48 - v27) * (v45 - v31) == (v38 - v31) * v28 )
    {
      if ( v48 == v27 )
      {
        if ( v45 >= v31 && v38 >= v45 || v45 <= v31 && v38 <= v45 )
          return 0;
      }
      else if ( v46 >= v27 && v48 >= v46 || v46 <= v27 && v48 <= v46 )
      {
        return 0;
      }
    }
    v19 = v47;
    v20 = v46;
    if ( (v48 - v27) * (v47 - v31) != v50 * (v38 - v31) )
    {
LABEL_74:
      v23 = v53;
      if ( v24 >= v53 )
        return 1;
      goto LABEL_13;
    }
    if ( v48 == v27 )
      break;
    if ( v44 >= v27 && v44 <= v48 )
      return 0;
    v23 = v53;
    if ( v44 >= v48 && v44 <= v27 || v24 >= v53 )
    {
      v40 = v44 < v48;
      v43 = __OFSUB__(v44, v27);
      v41 = v44 == v27;
      v42 = v44 - v27 < 0;
      return v40 || !(v42 ^ v43 | v41);
    }
LABEL_13:
    ++v24;
  }
  if ( v47 >= v31 && v47 <= v38 )
    return 0;
  v39 = verts[v26 + 2];
  v41 = v47 < v38 || v47 > v31;
  v23 = v53;
  if ( v41 && v24 < v53 )
    goto LABEL_13;
  v40 = v47 < v38;
  v43 = __OFSUB__(v47, v39);
  v41 = v47 == v39;
  v42 = v47 - v39 < 0;
  return v40 || !(v42 ^ v43 | v41);
}


// Address: 0x1efd7f0 | Name: _GLOBAL__sub_I_RecastMesh.cpp
void __cdecl GLOBAL__sub_I_RecastMesh_cpp()
{
  qword_2AB7368 = (__int64)boost::system::generic_category();
  qword_2AB7370 = (__int64)boost::system::generic_category();
  qword_2AB7378 = (__int64)boost::system::system_category();
}


