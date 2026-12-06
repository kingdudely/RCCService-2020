// Address: 0x1d88f20 | Name: _ZN34btPolyhedralConvexAabbCachingShape15recalcLocalAabbEv
void __fastcall btPolyhedralConvexAabbCachingShape::recalcLocalAabb(btPolyhedralConvexAabbCachingShape *this)
{
  float m_collisionMargin; // xmm0_4
  __int128 v2; // [rsp+0h] [rbp-68h] BYREF
  __int128 v3; // [rsp+10h] [rbp-58h]
  __int128 v4; // [rsp+20h] [rbp-48h]
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int128 v7; // [rsp+50h] [rbp-18h]

  this->m_isLocalAabbValid = 1;
  if ( !(_BYTE)byte_2AAE730 && __cxa_guard_acquire(&byte_2AAE730) )
  {
    dword_2AAE6D0[0].m_floats[0] = 1.0;
    xmmword_2AAE6D4 = 0;
    dword_2AAE6E4 = 1065353216;
    xmmword_2AAE6E8 = 0;
    qword_2AAE6F8 = 1065353216;
    dword_2AAE700 = -1082130432;
    xmmword_2AAE704 = 0;
    dword_2AAE714 = -1082130432;
    xmmword_2AAE718 = 0;
    qword_2AAE728 = 3212836864LL;
    __cxa_guard_release(&byte_2AAE730);
  }
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v2 = 0;
  (*((void (__fastcall **)(btPolyhedralConvexAabbCachingShape *, const btVector3 *, __int128 *, __int64))this->_vptr$btCollisionShape
   + 20))(
    this,
    dword_2AAE6D0,
    &v2,
    6);
  m_collisionMargin = this->m_collisionMargin;
  this->m_localAabbMax.m_floats[0] = *(float *)&v2 + m_collisionMargin;
  this->m_localAabbMin.m_floats[0] = *(float *)&v5 - m_collisionMargin;
  this->m_localAabbMax.m_floats[1] = *((float *)&v3 + 1) + m_collisionMargin;
  this->m_localAabbMin.m_floats[1] = *((float *)&v6 + 1) - m_collisionMargin;
  this->m_localAabbMax.m_floats[2] = *((float *)&v4 + 2) + m_collisionMargin;
  this->m_localAabbMin.m_floats[2] = *((float *)&v7 + 2) - m_collisionMargin;
}


// Address: 0x1d8d250 | Name: _ZN23btPolyhedralConvexShapeD0Ev
void __fastcall __noreturn btPolyhedralConvexShape::~btPolyhedralConvexShape(btPolyhedralConvexShape *this)
{
  BUG();
}


// Address: 0x1d8d260 | Name: _ZN23btPolyhedralConvexShape28initializePolyhedralFeaturesEi
bool __fastcall btPolyhedralConvexShape::initializePolyhedralFeatures(
        btPolyhedralConvexShape *this,
        int shiftVerticesByMargin)
{
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v4; // rdi
  char *v5; // rax
  btVector3 *v6; // rbx
  __int64 v7; // r12
  int v8; // r13d
  unsigned int v9; // r15d
  int i; // eax
  int v11; // r14d
  btVector3 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  _OWORD *m_floats; // rsi
  _OWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  btVector3 *v19; // rsi
  btVector3 *v20; // rcx
  unsigned __int64 v21; // rdx
  _OWORD *v22; // rdx
  __int64 v23; // r13
  int *m_data; // r15
  btVector3 *v25; // r12
  btVector3 *v26; // rbp
  __int64 v27; // r14
  __int64 v28; // rbx
  float v29; // xmm0_4
  __int64 v30; // rax
  __int64 v31; // rcx
  _OWORD *v32; // rsi
  _OWORD *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rcx
  btVector3 *v36; // rbp
  btVector3 *v37; // rcx
  unsigned __int64 v38; // rdx
  btVector3 *v39; // rbx
  void *m_size; // r15
  __int64 v41; // rax
  _BYTE *v42; // rcx
  _OWORD *v43; // rdx
  _OWORD *v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r12
  btConvexPolyhedron *v47; // r14
  int v48; // r13d
  char *v49; // r15
  int v50; // eax
  btVector3 **p_m_data; // rbp
  __int64 v52; // r8
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  char *v56; // rsi
  __int64 v57; // r8
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rax
  btVector3 *v61; // rdi
  __int64 v62; // rax
  __int64 v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rax
  btPolyhedralConvexShape *v67; // r8
  btVector3 *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  btVector3 *v71; // rsi
  __int64 v72; // r12
  __int64 v73; // rdi
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rsi
  char *v77; // rbp
  int v78; // edi
  int *v79; // r15
  int v80; // edx
  btVector3 *v81; // r13
  unsigned __int64 v82; // r12
  btScalar *v83; // r9
  int v84; // ecx
  int v85; // r14d
  int v86; // ebx
  btScalar *v87; // rbp
  void *v88; // rax
  unsigned __int64 v89; // rbp
  void **v90; // r10
  _DWORD *v91; // rdi
  __int64 v92; // rax
  __int64 v93; // rcx
  unsigned __int64 v94; // rdx
  __int64 v95; // rsi
  __int64 v96; // rax
  __int64 v97; // rdx
  unsigned __int64 v98; // rcx
  __int64 v99; // rsi
  _BYTE *v100; // rax
  __int64 v101; // r8
  __int64 v102; // rsi
  __int64 v103; // rbx
  __int128 v104; // xmm1
  __int128 v105; // xmm1
  __int128 v106; // xmm1
  __int128 v107; // xmm1
  __int64 v108; // rbx
  unsigned __int64 v109; // rsi
  __int64 v110; // r8
  __int64 v111; // rdx
  __int128 v112; // xmm1
  __int64 v113; // rax
  __int64 v114; // rcx
  __m128 v115; // xmm1
  float v116; // xmm2_4
  float v117; // xmm0_4
  __m128 v118; // xmm3
  __m128 v119; // xmm2
  __int64 v120; // rax
  int *v121; // rcx
  __m128 v122; // xmm0
  __m128 v123; // xmm5
  __m128 v124; // xmm1
  __m128 v125; // xmm5
  __m128 v126; // xmm1
  __m128 v127; // xmm2
  __int64 v128; // rcx
  char *v129; // rsi
  float v130; // xmm3_4
  btVector3 *v131; // rax
  char *v132; // r15
  __int64 v133; // rcx
  float v134; // xmm2_4
  btVector3 *v135; // rdx
  __int64 v136; // rdi
  float v137; // xmm3_4
  __int64 v138; // rbp
  __m128 v139; // xmm2
  int v140; // ebx
  unsigned __int64 v141; // r8
  unsigned __int64 v142; // r15
  _DWORD *v143; // rcx
  void *v144; // rdx
  int v145; // eax
  _DWORD *v146; // rbp
  int v147; // r14d
  unsigned __int64 v148; // r12
  __int64 v149; // rax
  unsigned __int64 v150; // rcx
  __int64 v151; // rdx
  unsigned __int64 v152; // rsi
  __int64 v153; // rcx
  unsigned __int64 v154; // rdi
  __int64 v155; // r8
  __int64 v156; // rsi
  unsigned __int64 v157; // rdi
  __int128 v158; // xmm1
  __int128 v159; // xmm1
  __int128 v160; // xmm1
  __int128 v161; // xmm1
  __int64 v162; // rcx
  _DWORD *v163; // rdx
  __int64 v164; // rsi
  unsigned __int64 v165; // rdi
  __int128 v166; // xmm1
  int v167; // ebx
  int v168; // ebp
  int *v169; // rax
  unsigned int v170; // ecx
  btVector3 *v171; // rsi
  __int64 v172; // rdx
  float v173; // xmm2_4
  __m128 v174; // xmm3
  __int64 v175; // r13
  int v176; // r14d
  int *v177; // r12
  int *v178; // rbx
  void *v179; // r10
  int v180; // r9d
  __int64 v181; // rbp
  __m128 v182; // xmm0
  int v183; // r15d
  int *v184; // rax
  __int64 v185; // rax
  unsigned __int64 v186; // r14
  unsigned __int64 v187; // rcx
  unsigned __int64 v188; // r8
  __int64 v189; // rsi
  __int64 v190; // rax
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // rsi
  int *v194; // rdi
  int *v195; // r14
  __int64 v196; // r8
  __int64 v197; // rsi
  __int64 v198; // rdi
  __int128 v199; // xmm1
  __int128 v200; // xmm1
  __int128 v201; // xmm1
  __int128 v202; // xmm1
  __int64 v203; // rdi
  __int64 v204; // rsi
  __int64 v205; // r8
  __int64 v206; // rdx
  __int128 v207; // xmm1
  __int64 v208; // rax
  __int64 v209; // rcx
  _DWORD *v210; // rbx
  int v211; // edx
  btPolyhedralConvexShape *v212; // rbx
  float v213; // xmm0_4
  int v214; // ecx
  int v215; // eax
  float v216; // xmm1_4
  float v217; // xmm2_4
  __int64 v218; // r14
  __int64 v219; // rdi
  btScalar v220; // xmm1_4
  btScalar v221; // xmm0_4
  int v222; // esi
  btScalar *v223; // r15
  __int64 v224; // r13
  btScalar v225; // ebp
  _DWORD *v226; // rax
  __int64 v227; // rdi
  int v228; // r12d
  btVector3 *v229; // rbx
  __int64 v230; // r8
  unsigned __int64 v231; // rdx
  __int64 v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r8
  __int64 v235; // rsi
  btVector3 *v236; // rdi
  btVector3 *v237; // rcx
  btVector3 *v238; // rcx
  btVector3 *v239; // rcx
  unsigned __int64 v240; // rcx
  __int64 v241; // rax
  btVector3 *v242; // rdx
  btVector3 *v243; // rcx
  __int64 v244; // rax
  int v245; // edx
  float v246; // xmm3_4
  int v247; // ecx
  __int64 v248; // rbx
  GrahamVector3 *v249; // r14
  int v250; // r15d
  int *v251; // rbp
  int *v252; // rdi
  __int64 v253; // r9
  unsigned __int64 v254; // rcx
  unsigned __int64 v255; // rdx
  __int64 v256; // rsi
  __int64 v257; // r9
  __int64 v258; // rdx
  int *v259; // rcx
  __int64 v260; // rsi
  __int64 v261; // r8
  __int64 v262; // rsi
  __int64 v263; // rdx
  __int128 v264; // xmm1
  __int128 v265; // xmm1
  __int128 v266; // xmm1
  __int128 v267; // xmm1
  __int64 v268; // rdx
  int *v269; // rsi
  __int64 v270; // r8
  unsigned __int64 v271; // rax
  __int128 v272; // xmm1
  _DWORD *v273; // rdx
  __int64 v274; // rdi
  __int64 v275; // rdi
  btScalar v276; // ebp
  __int64 v277; // rbx
  __int64 v278; // rax
  __int64 v279; // rcx
  __int64 v280; // rsi
  __int64 v281; // r14
  __int64 v282; // rax
  btVector3 *v283; // r8
  __int64 v284; // r13
  __int64 v285; // r12
  int *v286; // rbx
  __int64 v287; // rax
  int *v288; // rdi
  unsigned __int64 v289; // rcx
  unsigned __int64 v290; // rdx
  __int64 v291; // rsi
  __int64 v292; // rax
  __int64 v293; // rdx
  __int64 v294; // rcx
  __int64 v295; // rsi
  __int64 v296; // r8
  __int64 v297; // rsi
  __int64 v298; // rbp
  __int128 v299; // xmm1
  __int128 v300; // xmm1
  __int128 v301; // xmm1
  __int128 v302; // xmm1
  __int64 v303; // rbp
  __int64 v304; // rsi
  __int64 v305; // r8
  __int64 v306; // rdx
  __int128 v307; // xmm1
  int *v308; // rax
  int *v309; // rcx
  __int64 v310; // rdx
  __int64 v311; // rsi
  __int64 v312; // rdi
  __int64 v313; // rbp
  __int128 v314; // xmm1
  __int128 v315; // xmm1
  __int128 v316; // xmm1
  __int128 v317; // xmm1
  __int64 v318; // rbp
  __int64 v319; // rdi
  __int64 v320; // rsi
  __int64 v321; // rbx
  __int128 v322; // xmm1
  unsigned __int64 v323; // rsi
  __int64 v324; // rdi
  __int64 v325; // r12
  __int64 v326; // rcx
  __int64 v327; // rax
  __int64 v328; // rdx
  int v329; // ebp
  _DWORD *v330; // rbp
  __int64 v331; // r14
  __int64 v332; // r15
  unsigned __int64 v333; // rbx
  btVector3 *v334; // rbp
  void *v335; // rdi
  void *v336; // rbx
  btVector3 *v338; // [rsp+8h] [rbp-1E0h]
  char *v339; // [rsp+8h] [rbp-1E0h]
  _DWORD *v340; // [rsp+8h] [rbp-1E0h]
  btVector3 *ptr; // [rsp+10h] [rbp-1D8h]
  float ptra; // [rsp+10h] [rbp-1D8h]
  btVector3 *ptrb; // [rsp+10h] [rbp-1D8h]
  void *ptrc; // [rsp+10h] [rbp-1D8h]
  float ptrd; // [rsp+10h] [rbp-1D8h]
  int *ptre; // [rsp+10h] [rbp-1D8h]
  int *ptrf; // [rsp+10h] [rbp-1D8h]
  __int64 v349; // [rsp+18h] [rbp-1D0h]
  int v350; // [rsp+18h] [rbp-1D0h]
  int v351; // [rsp+18h] [rbp-1D0h]
  int v352; // [rsp+18h] [rbp-1D0h]
  __int64 v353; // [rsp+18h] [rbp-1D0h]
  btPolyhedralConvexShape *v354; // [rsp+20h] [rbp-1C8h]
  int *v355; // [rsp+28h] [rbp-1C0h]
  btFace planeEquationsOut; // [rsp+30h] [rbp-1B8h] BYREF
  void *v357; // [rsp+68h] [rbp-180h]
  __int64 v358; // [rsp+70h] [rbp-178h]
  void *v359; // [rsp+78h] [rbp-170h]
  btAlignedObjectArray<btVector3> verticesOut; // [rsp+80h] [rbp-168h] BYREF
  void *v361; // [rsp+A0h] [rbp-148h]
  btAlignedObjectArray<btVector3> planeEquations; // [rsp+A8h] [rbp-140h] BYREF
  btVector3 *v363; // [rsp+C8h] [rbp-120h]
  void *coords[2]; // [rsp+D0h] [rbp-118h]
  btVector3 normalAxis; // [rsp+E0h] [rbp-108h] BYREF
  void *v366; // [rsp+F0h] [rbp-F8h]
  void *v367; // [rsp+F8h] [rbp-F0h]
  btAlignedObjectArray<btVector3> vertices; // [rsp+100h] [rbp-E8h] BYREF
  btAlignedObjectArray<GrahamVector3> hull; // [rsp+120h] [rbp-C8h] BYREF
  void *v370; // [rsp+140h] [rbp-A8h]
  btConvexHullComputer v371; // [rsp+148h] [rbp-A0h] BYREF
  btVector3 *v372; // [rsp+1A8h] [rbp-40h]
  void *v373; // [rsp+1B0h] [rbp-38h]

  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v4 = this->m_polyhedron;
    if ( v4 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
  }
  ++gNumAlignedAllocs;
  v5 = (char *)sAlignedAllocFunc(0xB0u, 16);
  *(_QWORD *)v5 = off_299B218;
  v5[32] = 1;
  *((_QWORD *)v5 + 3) = 0;
  *(_QWORD *)(v5 + 12) = 0;
  v5[64] = 1;
  *((_QWORD *)v5 + 7) = 0;
  *(_QWORD *)(v5 + 44) = 0;
  v5[96] = 1;
  *((_QWORD *)v5 + 11) = 0;
  *(_QWORD *)(v5 + 76) = 0;
  v354 = this;
  this->m_polyhedron = (btConvexPolyhedron *)v5;
  vertices.m_ownsMemory = 1;
  vertices.m_data = 0;
  *(_QWORD *)&vertices.m_size = 0;
  v6 = 0;
  v372 = 0;
  v373 = 0;
  coords[0] = 0;
  ptr = 0;
  v363 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = (*((__int64 (__fastcall **)(btPolyhedralConvexShape *))v354->_vptr$btCollisionShape + 26))(v354);
        (int)v9 < i;
        i = (*((__int64 (__fastcall **)(btPolyhedralConvexShape *))v354->_vptr$btCollisionShape + 26))(v354) )
  {
    if ( v8 != (_DWORD)v7 )
      goto LABEL_12;
    v11 = 2 * v8;
    if ( !v7 )
      v11 = 1;
    if ( v7 >= v11 )
    {
LABEL_12:
      v11 = v8;
      v12 = v363;
      goto LABEL_26;
    }
    v366 = v6;
    if ( v11 )
    {
      ++gNumAlignedAllocs;
      v6 = (btVector3 *)sAlignedAllocFunc(16LL * v11, 16);
    }
    else
    {
      v6 = 0;
    }
    if ( v7 )
    {
      v13 = v9 & 3;
      if ( (unsigned __int64)(v7 - 1) >= 3 )
      {
        m_floats = (_OWORD *)v6[3].m_floats;
        v16 = (_OWORD *)v363[3].m_floats;
        v14 = 0;
        do
        {
          *(m_floats - 3) = *(v16 - 3);
          *(m_floats - 2) = *(v16 - 2);
          *(m_floats - 1) = *(v16 - 1);
          *m_floats = *v16;
          v14 += 4;
          m_floats += 4;
          v16 += 4;
        }
        while ( v7 - v13 != v14 );
      }
      else
      {
        v14 = 0;
      }
      if ( (v7 & 3) != 0 )
      {
        v17 = 16 * v13;
        v18 = v14;
        v19 = &v363[v18];
        v20 = &v6[v18];
        v21 = 0;
        do
        {
          v20[v21 / 0x10] = v19[v21 / 0x10];
          v21 += 16LL;
        }
        while ( v17 != v21 );
      }
    }
    else if ( !v363 )
    {
      goto LABEL_25;
    }
    ++gNumAlignedFree;
    sAlignedFreeFunc(ptr);
    vertices.m_data = 0;
LABEL_25:
    vertices.m_data = v6;
    v372 = v6;
    v373 = v6;
    coords[0] = v6;
    ptr = v6;
    v12 = v6;
LABEL_26:
    v22 = (_OWORD *)v12[v7].m_floats;
    v363 = v12;
    *v22 = *(_OWORD *)&v371.vertices.m_allocator.gap0;
    (*((void (__fastcall **)(btPolyhedralConvexShape *, _QWORD, _OWORD *))v354->_vptr$btCollisionShape + 29))(
      v354,
      v9++,
      v22);
    ++v7;
    v8 = v11;
  }
  vertices.m_size = v7;
  vertices.m_capacity = v8;
  vertices.m_ownsMemory = 1;
  v371.vertices.m_ownsMemory = 1;
  v371.vertices.m_data = 0;
  *(_QWORD *)&v371.vertices.m_size = 0;
  v371.edges.m_ownsMemory = 1;
  v371.edges.m_data = 0;
  *(_QWORD *)&v371.edges.m_size = 0;
  v371.faces.m_ownsMemory = 1;
  v371.faces.m_data = 0;
  *(_QWORD *)&v371.faces.m_size = 0;
  v366 = v6;
  if ( shiftVerticesByMargin )
  {
    planeEquationsOut.m_indices.m_ownsMemory = 1;
    planeEquationsOut.m_indices.m_data = 0;
    *(_QWORD *)&planeEquationsOut.m_indices.m_size = 0;
    btGeometryUtil::getPlaneEquationsFromVertices(&vertices, (btAlignedObjectArray<btVector3> *)&planeEquationsOut);
    planeEquations.m_ownsMemory = 1;
    planeEquations.m_data = 0;
    *(_QWORD *)&planeEquations.m_size = 0;
    v23 = 0;
    coords[0] = (void *)planeEquationsOut.m_indices.m_size;
    if ( planeEquationsOut.m_indices.m_size > 0 )
    {
      m_data = planeEquationsOut.m_indices.m_data;
      v25 = 0;
      v359 = 0;
      v338 = 0;
      v26 = 0;
      v27 = 0;
      while ( 1 )
      {
        v28 = v27;
        verticesOut.m_capacity = m_data[4 * v27 + 2];
        *(_QWORD *)&verticesOut.m_allocator.gap0 = *(_QWORD *)&m_data[4 * v27];
        v29 = *(float *)&m_data[4 * v27 + 3];
        ptra = v29;
        (*((void (__fastcall **)(btPolyhedralConvexShape *))v354->_vptr$btCollisionShape + 13))(v354);
        if ( (_DWORD)v23 == (_DWORD)v27 )
        {
          v349 = v23;
          v23 = (unsigned int)(2 * v23);
          if ( !v27 )
            v23 = 1;
          if ( v27 < (int)v23 )
          {
            *(float *)&v358 = v29;
            if ( (_DWORD)v23 )
            {
              ++gNumAlignedAllocs;
              v25 = (btVector3 *)sAlignedAllocFunc(16LL * (int)v23, 16);
              v29 = *(float *)&v358;
              if ( v27 )
                goto LABEL_36;
LABEL_41:
              if ( !v26 )
              {
LABEL_49:
                planeEquations.m_data = v25;
                v359 = v25;
                v338 = v25;
                v26 = v25;
                goto LABEL_50;
              }
LABEL_48:
              ++gNumAlignedFree;
              sAlignedFreeFunc(v338);
              planeEquations.m_data = 0;
              v29 = *(float *)&v358;
              goto LABEL_49;
            }
            v25 = 0;
            if ( !v27 )
              goto LABEL_41;
LABEL_36:
            v30 = v27 & 3;
            if ( (unsigned __int64)(v27 - 1) >= 3 )
            {
              v32 = (_OWORD *)v25[3].m_floats;
              v33 = (_OWORD *)v26[3].m_floats;
              v31 = 0;
              do
              {
                *(v32 - 3) = *(v33 - 3);
                *(v32 - 2) = *(v33 - 2);
                *(v32 - 1) = *(v33 - 1);
                *v32 = *v33;
                v31 += 4;
                v32 += 4;
                v33 += 4;
              }
              while ( v27 - v30 != v31 );
              if ( (v27 & 3) == 0 )
                goto LABEL_48;
            }
            else
            {
              v31 = 0;
              if ( (v27 & 3) == 0 )
                goto LABEL_48;
            }
            v34 = 16 * v30;
            v35 = v31;
            v36 = &v26[v35];
            v37 = &v25[v35];
            v38 = 0;
            do
            {
              v37[v38 / 0x10] = v36[v38 / 0x10];
              v38 += 16LL;
            }
            while ( v34 != v38 );
            goto LABEL_48;
          }
          v23 = v349;
        }
LABEL_50:
        LODWORD(v26[v28].m_floats[2]) = verticesOut.m_capacity;
        *(_QWORD *)v26[v27].m_floats = *(_QWORD *)&verticesOut.m_allocator.gap0;
        v26[v28].m_floats[3] = ptra - v29;
        if ( ++v27 >= (__int64)coords[0] )
        {
          planeEquations.m_size = v27;
          planeEquations.m_capacity = v23;
          planeEquations.m_ownsMemory = 1;
          goto LABEL_54;
        }
      }
    }
    v25 = 0;
    v359 = 0;
LABEL_54:
    verticesOut.m_ownsMemory = 1;
    verticesOut.m_data = 0;
    *(_QWORD *)&verticesOut.m_size = 0;
    btGeometryUtil::getVerticesFromPlaneEquations(&planeEquations, &verticesOut);
    v39 = verticesOut.m_data;
    btConvexHullComputer::compute(&v371, verticesOut.m_data, 0, 16, verticesOut.m_size, 0.0, 0.0);
    if ( v39 )
    {
      if ( verticesOut.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v39);
      }
      verticesOut.m_data = 0;
    }
    if ( v25 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v25);
      planeEquations.m_data = 0;
    }
    if ( planeEquationsOut.m_indices.m_data )
    {
      if ( planeEquationsOut.m_indices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(planeEquationsOut.m_indices.m_data);
      }
      planeEquationsOut.m_indices.m_data = 0;
    }
  }
  else
  {
    btConvexHullComputer::compute(&v371, coords[0], 0, 16, v7, 0.0, 0.0);
  }
  m_size = (void *)v371.faces.m_size;
  if ( v371.faces.m_size <= 0 )
  {
    v361 = 0;
    goto LABEL_74;
  }
  ++gNumAlignedAllocs;
  v361 = sAlignedAllocFunc(16LL * v371.faces.m_size, 16);
  v41 = (unsigned __int8)m_size & 7;
  if ( (char *)m_size - 1 < &byte_7 )
  {
    v42 = 0;
    if ( ((unsigned __int8)m_size & 7) == 0 )
      goto LABEL_74;
    goto LABEL_72;
  }
  v43 = (char *)v361 + 112;
  v42 = 0;
  do
  {
    *(v43 - 7) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 6) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 5) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 4) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 3) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 2) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *(v43 - 1) = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    *v43 = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
    v42 += 8;
    v43 += 8;
  }
  while ( (char *)m_size - v41 != v42 );
  if ( ((unsigned __int8)m_size & 7) != 0 )
  {
LABEL_72:
    v44 = (char *)v361 + 16 * (_QWORD)v42;
    v45 = -v41;
    do
    {
      *v44++ = *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0;
      ++v45;
    }
    while ( v45 );
  }
LABEL_74:
  planeEquations.m_ownsMemory = 1;
  planeEquations.m_data = 0;
  *(_QWORD *)&planeEquations.m_size = 0;
  *(_QWORD *)&planeEquationsOut.m_indices.m_ownsMemory = 1;
  memset(&planeEquationsOut, 0, 24);
  *(_OWORD *)planeEquationsOut.m_plane = 0;
  *(_QWORD *)&planeEquationsOut.m_indices.m_size = 0;
  btAlignedObjectArray<btFace>::resize((btAlignedObjectArray<btFace> *)&planeEquations, (int)m_size, &planeEquationsOut);
  if ( planeEquationsOut.m_indices.m_data )
  {
    if ( planeEquationsOut.m_indices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(planeEquationsOut.m_indices.m_data);
    }
    planeEquationsOut.m_indices.m_data = 0;
  }
  v46 = (unsigned int)v371.vertices.m_size;
  v47 = v354->m_polyhedron;
  v48 = v47->m_vertices.m_size;
  if ( v48 < v371.vertices.m_size )
  {
    if ( v47->m_vertices.m_capacity >= v371.vertices.m_size )
    {
      p_m_data = &v47->m_vertices.m_data;
LABEL_98:
      v62 = v48;
      if ( (((_BYTE)v46 - (_BYTE)v48) & 3) != 0 )
      {
        v63 = v48;
        v64 = 0;
        do
        {
          (*p_m_data)[v63] = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
          --v64;
          ++v63;
        }
        while ( -(__int64)(((_BYTE)v46 - (_BYTE)v48) & 3) != v64 );
        v62 = v48 - v64;
      }
      if ( (unsigned __int64)((int)v46 + ~(__int64)v48) >= 3 )
      {
        v65 = (int)v46 - v62;
        v66 = v62;
        do
        {
          (*p_m_data)[v66] = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
          (*p_m_data)[v66 + 1] = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
          (*p_m_data)[v66 + 2] = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
          (*p_m_data)[v66 + 3] = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
          v66 += 4;
          v65 -= 4;
        }
        while ( v65 );
      }
      goto LABEL_105;
    }
    v357 = m_size;
    if ( v371.vertices.m_size )
    {
      ++gNumAlignedAllocs;
      v49 = (char *)sAlignedAllocFunc(16LL * v371.vertices.m_size, 16);
      v50 = v47->m_vertices.m_size;
    }
    else
    {
      v49 = 0;
      v50 = v48;
    }
    p_m_data = &v47->m_vertices.m_data;
    if ( v50 > 0 )
    {
      v52 = v50;
      v53 = v50 - 1LL;
      v54 = v50 & 3;
      if ( v53 >= 3 )
      {
        v56 = v49 + 48;
        v57 = v52 - v54;
        v58 = 0;
        v55 = 0;
        do
        {
          *(btVector3 *)&v49[v58 * 16] = (*p_m_data)[v58];
          *(btVector3 *)&v56[v58 * 16 - 32] = (*p_m_data)[v58 + 1];
          *(btVector3 *)&v56[v58 * 16 - 16] = (*p_m_data)[v58 + 2];
          *(btVector3 *)&v56[v58 * 16] = (*p_m_data)[v58 + 3];
          v55 += 4;
          v58 += 4;
        }
        while ( v57 != v55 );
        if ( !v54 )
          goto LABEL_93;
      }
      else
      {
        v55 = 0;
        if ( !v54 )
          goto LABEL_93;
      }
      v59 = v55;
      v60 = -v54;
      do
      {
        *(btVector3 *)&v49[v59 * 16] = (*p_m_data)[v59];
        ++v59;
        ++v60;
      }
      while ( v60 );
    }
LABEL_93:
    v61 = v47->m_vertices.m_data;
    if ( v61 )
    {
      if ( v47->m_vertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v61);
      }
      *p_m_data = 0;
    }
    v47->m_vertices.m_ownsMemory = 1;
    v47->m_vertices.m_data = (btVector3 *)v49;
    v47->m_vertices.m_capacity = v46;
    m_size = v357;
    goto LABEL_98;
  }
LABEL_105:
  v47->m_vertices.m_size = v46;
  v67 = v354;
  if ( (int)v46 > 0 )
  {
    v68 = v371.vertices.m_data;
    v69 = v46 & 3;
    if ( (unsigned __int64)(v46 - 1) >= 3 )
    {
      v71 = v371.vertices.m_data + 3;
      v72 = v46 - v69;
      v73 = 0;
      v70 = 0;
      do
      {
        v354->m_polyhedron->m_vertices.m_data[v73] = v68[v73];
        v354->m_polyhedron->m_vertices.m_data[v73 + 1] = v71[v73 - 2];
        v354->m_polyhedron->m_vertices.m_data[v73 + 2] = v71[v73 - 1];
        v354->m_polyhedron->m_vertices.m_data[v73 + 3] = v71[v73];
        v70 += 4;
        v73 += 4;
      }
      while ( v72 != v70 );
      if ( !v69 )
        goto LABEL_114;
    }
    else
    {
      v70 = 0;
      if ( (v46 & 3) == 0 )
        goto LABEL_114;
    }
    v74 = v70;
    v75 = -v69;
    do
    {
      v354->m_polyhedron->m_vertices.m_data[v74] = v68[v74];
      ++v74;
      ++v75;
    }
    while ( v75 );
  }
LABEL_114:
  if ( (int)m_size <= 0 )
    goto LABEL_161;
  v370 = v371.faces.m_data;
  ptrb = v371.vertices.m_data;
  v367 = v371.edges.m_data;
  v76 = 0;
  v357 = m_size;
  do
  {
    v77 = (char *)v367 + 12 * *((int *)v370 + v76);
    v78 = 0;
    v79 = (int *)v77;
    v358 = v76;
    v339 = v77;
    do
    {
      v80 = v79[3 * v79[1] + 2];
      v81 = planeEquations.m_data;
      v82 = 3 * v76;
      v83 = &planeEquations.m_data[3 * v76].m_floats[1];
      v84 = *(_DWORD *)v83;
      if ( *(_DWORD *)v83 == LODWORD(planeEquations.m_data[3 * v76].m_floats[2]) )
      {
        v85 = 2 * v84;
        if ( !v84 )
          v85 = 1;
        if ( v84 < v85 )
        {
          LODWORD(coords[0]) = v78;
          if ( v85 )
          {
            v86 = v80;
            ++gNumAlignedAllocs;
            v87 = &planeEquations.m_data[3 * v76].m_floats[1];
            v88 = sAlignedAllocFunc(4LL * v85, 16);
            v83 = v87;
            v89 = (unsigned __int64)v88;
            v84 = *(_DWORD *)v83;
            v80 = v86;
          }
          else
          {
            v89 = 0;
          }
          v90 = (void **)&v81[v82 + 1];
          v91 = *v90;
          v350 = v80;
          if ( v84 > 0 )
          {
            v92 = v84;
            if ( (unsigned int)v84 < 8 || v89 < (unsigned __int64)&v91[v84] && v89 + 4LL * v84 > (unsigned __int64)v91 )
            {
              v93 = 0;
              goto LABEL_129;
            }
            v93 = v84 & 0x7FFFFFF8LL;
            v101 = ((unsigned __int8)(((v92 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v92 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v103 = v101 - ((((v92 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v102 = 0;
              do
              {
                v104 = *(_OWORD *)&v91[v102 + 4];
                *(_OWORD *)(v89 + 4 * v102) = *(_OWORD *)&v91[v102];
                *(_OWORD *)(v89 + 4 * v102 + 16) = v104;
                v105 = *(_OWORD *)&v91[v102 + 12];
                *(_OWORD *)(v89 + 4 * v102 + 32) = *(_OWORD *)&v91[v102 + 8];
                *(_OWORD *)(v89 + 4 * v102 + 48) = v105;
                v106 = *(_OWORD *)&v91[v102 + 20];
                *(_OWORD *)(v89 + 4 * v102 + 64) = *(_OWORD *)&v91[v102 + 16];
                *(_OWORD *)(v89 + 4 * v102 + 80) = v106;
                v107 = *(_OWORD *)&v91[v102 + 28];
                *(_OWORD *)(v89 + 4 * v102 + 96) = *(_OWORD *)&v91[v102 + 24];
                *(_OWORD *)(v89 + 4 * v102 + 112) = v107;
                v102 += 32;
                v103 += 4;
              }
              while ( v103 );
              if ( (((unsigned __int8)(((v92 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_146;
            }
            else
            {
              v102 = 0;
              if ( (((unsigned __int8)(((v92 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_146:
                if ( v93 != v92 )
                {
LABEL_129:
                  v94 = v92 + ~v93;
                  if ( (v92 & 3) != 0 )
                  {
                    v95 = -(v92 & 3);
                    do
                    {
                      *(_DWORD *)(v89 + 4 * v93) = v91[v93];
                      ++v93;
                      ++v95;
                    }
                    while ( v95 );
                  }
                  if ( v94 >= 3 )
                  {
                    v96 = v92 - v93;
                    v97 = (__int64)&v91[v93 + 3];
                    v98 = v89 + 4 * v93 + 12;
                    v99 = 0;
                    do
                    {
                      *(_DWORD *)(v98 + 4 * v99 - 12) = *(_DWORD *)(v97 + 4 * v99 - 12);
                      *(_DWORD *)(v98 + 4 * v99 - 8) = *(_DWORD *)(v97 + 4 * v99 - 8);
                      *(_DWORD *)(v98 + 4 * v99 - 4) = *(_DWORD *)(v97 + 4 * v99 - 4);
                      *(_DWORD *)(v98 + 4 * v99) = *(_DWORD *)(v97 + 4 * v99);
                      v99 += 4;
                    }
                    while ( v96 != v99 );
                  }
                }
LABEL_147:
                v67 = v354;
                if ( LOBYTE(v81[v82 + 1].m_floats[2]) )
                {
                  ++gNumAlignedFree;
                  v359 = v83;
                  sAlignedFreeFunc(v91);
                  v90 = (void **)&v81[v82 + 1];
                  v67 = v354;
                  v83 = (btScalar *)v359;
                }
                v100 = (_BYTE *)&v81[v82 + 1].m_floats[2];
                *v90 = 0;
                v84 = *(_DWORD *)v83;
                goto LABEL_150;
              }
            }
            v108 = (__int64)&v91[v102 + 4];
            v109 = v89 + 4 * v102 + 16;
            v110 = 32 * v101;
            v111 = 0;
            do
            {
              v112 = *(_OWORD *)(v108 + v111);
              *(_OWORD *)(v109 + v111 - 16) = *(_OWORD *)(v108 + v111 - 16);
              *(_OWORD *)(v109 + v111) = v112;
              v111 += 32;
            }
            while ( v110 != v111 );
            goto LABEL_146;
          }
          if ( v91 )
            goto LABEL_147;
          v100 = (_BYTE *)&v81[v82 + 1].m_floats[2];
          v67 = v354;
LABEL_150:
          *v100 = 1;
          *v90 = (void *)v89;
          LODWORD(v81[v82].m_floats[2]) = v85;
          v76 = v358;
          v78 = (int)coords[0];
          v77 = v339;
          v80 = v350;
        }
      }
      *(_DWORD *)(*(_QWORD *)v81[v82 + 1].m_floats + 4LL * v84) = v80;
      ++*(_DWORD *)v83;
      if ( v78 <= 1 )
      {
        v113 = v80;
        v114 = v79[2];
        v115 = _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)ptrb[v114].m_floats,
                 (__m128)*(unsigned __int64 *)ptrb[v113].m_floats);
        v116 = _mm_shuffle_ps(v115, v115, 229).m128_f32[0];
        v117 = ptrb[v114].m_floats[2] - ptrb[v113].m_floats[2];
        v118 = (__m128)0x3F800000u;
        v118.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(v117 * v117)
                           + (float)((float)(v116 * v116) + (float)(v115.m128_f32[0] * v115.m128_f32[0])));
        v119 = 0;
        v119.m128_f32[0] = v117 * v118.m128_f32[0];
        v120 = v78++;
        *(__m128 *)&planeEquationsOut.m_plane[4 * v120 - 8] = _mm_movelh_ps(
                                                                _mm_mul_ps(_mm_shuffle_ps(v118, v118, 224), v115),
                                                                v119);
      }
      v121 = &v79[3 * v79[1]];
      v79 = &v121[3 * *v121];
    }
    while ( v79 != (int *)v77 );
    if ( v78 == 2 )
    {
      v122 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&planeEquationsOut.m_indices.m_data + 4));
      v123 = (__m128)_mm_shuffle_epi32((__m128i)v122, 229);
      v124 = _mm_mul_ps(
               _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(planeEquationsOut.m_indices.m_data), v123, 0), v123, 226),
               (__m128)*(unsigned __int64 *)&planeEquationsOut.m_indices.m_size);
      v125 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&planeEquationsOut.m_indices.m_size, 229);
      v126 = _mm_sub_ps(
               v124,
               _mm_mul_ps(
                 _mm_shuffle_ps(
                   _mm_shuffle_ps((__m128)*(unsigned int *)&planeEquationsOut.m_indices.m_allocator.gap0, v125, 0),
                   v125,
                   226),
                 v122));
      v122.m128_f32[0] = (float)(v122.m128_f32[0] * *(float *)&planeEquationsOut.m_indices.m_allocator.gap0)
                       - (float)(*(float *)&planeEquationsOut.m_indices.m_size
                               * *(float *)&planeEquationsOut.m_indices.m_data);
      v127 = 0;
      v127.m128_f32[0] = v122.m128_f32[0];
      v128 = 16 * v76;
      v129 = (char *)v361;
      *(__m128 *)((char *)v361 + v128) = _mm_movelh_ps(v126, v127);
      v130 = *(float *)&v129[v128 + 4];
      v127.m128_f32[0] = fsqrt(
                           (float)(v122.m128_f32[0] * v122.m128_f32[0])
                         + (float)((float)(v130 * v130) + (float)(v126.m128_f32[0] * v126.m128_f32[0])));
      v126.m128_f32[0] = v126.m128_f32[0] * (float)(1.0 / v127.m128_f32[0]);
      *(_DWORD *)&v129[v128] = v126.m128_i32[0];
      *(float *)&v129[v128 + 4] = v130 * (float)(1.0 / v127.m128_f32[0]);
      *(float *)&v129[v128 + 8] = (float)(1.0 / v127.m128_f32[0]) * v122.m128_f32[0];
      v131 = planeEquations.m_data;
      LODWORD(planeEquations.m_data[v82 + 2].m_floats[0]) = v126.m128_i32[0];
      v131[v82 + 2].m_floats[1] = *(btScalar *)&v129[v128 + 4];
      v131[v82 + 2].m_floats[2] = *(btScalar *)&v129[v128 + 8];
      v131[v82 + 2].m_floats[3] = 1.0e30;
    }
    else
    {
      *((_OWORD *)v361 + v76) = 0;
      v131 = planeEquations.m_data;
    }
    v132 = (char *)v357;
    v133 = SLODWORD(v131[v82].m_floats[1]);
    v134 = 1.0e30;
    if ( v133 > 0 )
    {
      v135 = v67->m_polyhedron->m_vertices.m_data;
      v136 = 0;
      v137 = 1.0e30;
      do
      {
        v138 = *(int *)(*(_QWORD *)v131[v82 + 1].m_floats + 4 * v136);
        v139 = _mm_mul_ps(
                 (__m128)*(unsigned __int64 *)&v135[v138].m_floats[1],
                 (__m128)*(unsigned __int64 *)((char *)v361 + 16 * v358 + 4));
        v134 = fminf(
                 _mm_shuffle_ps(v139, v139, 229).m128_f32[0]
               + (float)((float)(v135[v138].m_floats[0] * *((float *)v361 + 4 * v358)) + v139.m128_f32[0]),
                 v137);
        ++v136;
        v137 = v134;
      }
      while ( v136 < v133 );
    }
    v131[v82 + 2].m_floats[3] = -v134;
    v76 = v358 + 1;
  }
  while ( v358 + 1 < (__int64)v132 );
LABEL_161:
  v140 = 0;
  if ( planeEquations.m_size <= 0 )
  {
    v330 = 0;
    v367 = 0;
  }
  else
  {
    v141 = 0;
    v142 = 0;
    v143 = 0;
    ptrc = 0;
    v144 = 0;
    v145 = 0;
    while ( 2 )
    {
      v146 = v143;
      if ( v141 != v145 )
        goto LABEL_179;
      v147 = 2 * v141;
      if ( !v141 )
        v147 = 1;
      if ( (__int64)v141 >= v147 )
      {
LABEL_179:
        v147 = v145;
        goto LABEL_193;
      }
      v148 = v141;
      if ( v147 )
      {
        ++gNumAlignedAllocs;
        v340 = sAlignedAllocFunc(4LL * (unsigned int)v147, 16);
        v141 = v148;
        if ( v148 )
        {
LABEL_169:
          if ( v141 < 8 || v340 < &v146[v141] && v142 < (unsigned __int64)&v340[v141] )
          {
            v149 = 0;
            goto LABEL_173;
          }
          v152 = ((v141 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3;
          v153 = ((_BYTE)v152 + 1) & 3;
          v149 = v141 & 0x7FFFFFFFFFFFFFF8LL;
          v154 = (v141 & 0x7FFFFFFFFFFFFFF8LL) - 8;
          v155 = (v154 >> 3) + 1;
          if ( v154 >= 0x18 )
          {
            v157 = v153 - 1 - v152;
            v156 = 0;
            do
            {
              v158 = *(_OWORD *)&v146[v156 + 4];
              *(_OWORD *)&v340[v156] = *(_OWORD *)&v146[v156];
              *(_OWORD *)&v340[v156 + 4] = v158;
              v159 = *(_OWORD *)&v146[v156 + 12];
              *(_OWORD *)&v340[v156 + 8] = *(_OWORD *)&v146[v156 + 8];
              *(_OWORD *)&v340[v156 + 12] = v159;
              v160 = *(_OWORD *)&v146[v156 + 20];
              *(_OWORD *)&v340[v156 + 16] = *(_OWORD *)&v146[v156 + 16];
              *(_OWORD *)&v340[v156 + 20] = v160;
              v161 = *(_OWORD *)&v146[v156 + 28];
              *(_OWORD *)&v340[v156 + 24] = *(_OWORD *)&v146[v156 + 24];
              *(_OWORD *)&v340[v156 + 28] = v161;
              v156 += 32;
              v157 += 4LL;
            }
            while ( v157 );
            if ( (v155 & 3) == 0 )
              goto LABEL_191;
          }
          else
          {
            v156 = 0;
            if ( (v155 & 3) == 0 )
            {
LABEL_191:
              v141 = v148;
              if ( v148 != v149 )
              {
LABEL_173:
                v150 = v141 + ~v149;
                if ( (v141 & 3) != 0 )
                {
                  v151 = -(__int64)(v140 & 3);
                  do
                  {
                    v340[v149] = v146[v149];
                    ++v149;
                    ++v151;
                  }
                  while ( v151 );
                }
                if ( v150 >= 3 )
                {
                  do
                  {
                    v340[v149] = v146[v149];
                    v340[v149 + 1] = v146[v149 + 1];
                    v340[v149 + 2] = v146[v149 + 2];
                    v340[v149 + 3] = v146[v149 + 3];
                    v149 += 4;
                  }
                  while ( v148 != v149 );
                }
              }
LABEL_192:
              ++gNumAlignedFree;
              sAlignedFreeFunc(ptrc);
              v141 = v148;
              v144 = v340;
              v143 = v340;
              ptrc = v340;
              v142 = (unsigned __int64)v340;
              goto LABEL_193;
            }
          }
          v162 = 32 * v153;
          v163 = &v146[v156 + 4];
          v164 = (__int64)&v340[v156 + 4];
          v165 = 0;
          do
          {
            v166 = *(_OWORD *)&v163[v165 / 4];
            *(_OWORD *)(v164 + v165 - 16) = *(_OWORD *)&v163[v165 / 4 - 4];
            *(_OWORD *)(v164 + v165) = v166;
            v165 += 32LL;
          }
          while ( v162 != v165 );
          goto LABEL_191;
        }
      }
      else
      {
        v340 = 0;
        if ( v141 )
          goto LABEL_169;
      }
      if ( v146 )
        goto LABEL_192;
      v147 = 1;
      v144 = v340;
      v143 = v340;
      ptrc = v340;
      v142 = (unsigned __int64)v340;
LABEL_193:
      v143[v141++] = v140++;
      v145 = v147;
      if ( v140 < planeEquations.m_size )
        continue;
      break;
    }
    v358 = (__int64)v143;
    v367 = v144;
    if ( (_DWORD)v141 )
    {
      while ( 2 )
      {
        v167 = *(_DWORD *)(v358 + 4LL * (int)v141 - 4);
        ++gNumAlignedAllocs;
        v168 = v141;
        v169 = (int *)sAlignedAllocFunc(4u, 16);
        v170 = v168 - 1;
        *v169 = v167;
        v355 = v169;
        if ( v168 < 2 )
        {
          v357 = v169;
          v180 = 1;
          v195 = v169;
          v141 = v170;
          v212 = v354;
          goto LABEL_361;
        }
        v171 = planeEquations.m_data;
        v172 = 3LL * v167;
        v173 = planeEquations.m_data[v172 + 2].m_floats[0];
        v174 = (__m128)*(unsigned __int64 *)&planeEquations.m_data[v172 + 2].m_floats[1];
        v175 = v168 - 2;
        v176 = 1;
        v177 = v169;
        v141 = v170;
        v357 = v169;
        v178 = v169;
        v179 = v169;
        v180 = 1;
        ptrd = v173;
        *(__m128 *)coords = v174;
LABEL_198:
        v181 = *(int *)(v358 + 4 * v175);
        v182 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v171[3 * v181 + 2].m_floats[1], v174);
        if ( (float)(_mm_shuffle_ps(v182, v182, 229).m128_f32[0]
                   + (float)((float)(v171[3 * v181 + 2].m_floats[0] * v173) + v182.m128_f32[0])) <= 0.99900001 )
        {
          v183 = v176;
          v194 = v177;
          v195 = v178;
          if ( v175 <= 0 )
            goto LABEL_240;
        }
        else
        {
          if ( v180 != v176 )
            goto LABEL_218;
          v183 = 2 * v176;
          if ( !v176 )
            v183 = 1;
          if ( v176 >= v183 )
          {
LABEL_218:
            v183 = v176;
            v194 = v177;
            v195 = v178;
            goto LABEL_232;
          }
          v351 = v180;
          if ( v183 )
          {
            v359 = (void *)v141;
            ++gNumAlignedAllocs;
            v370 = v179;
            v184 = (int *)sAlignedAllocFunc(4LL * v183, 16);
            v179 = v370;
            v174 = *(__m128 *)coords;
            v173 = ptrd;
            v141 = (unsigned __int64)v359;
            v355 = v184;
            if ( v176 > 0 )
            {
LABEL_205:
              v185 = v176;
              if ( (unsigned int)v176 < 8 || v355 < &v178[v176] && v357 < &v355[v176] )
              {
                v186 = v141;
                v187 = 0;
                goto LABEL_209;
              }
              v186 = v141;
              v187 = v185 & 0xFFFFFFFFFFFFFFF8LL;
              v196 = ((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v185 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v198 = v196 - ((((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v197 = 0;
                do
                {
                  v199 = *(_OWORD *)&v178[v197 + 4];
                  *(_OWORD *)&v355[v197] = *(_OWORD *)&v178[v197];
                  *(_OWORD *)&v355[v197 + 4] = v199;
                  v200 = *(_OWORD *)&v178[v197 + 12];
                  *(_OWORD *)&v355[v197 + 8] = *(_OWORD *)&v178[v197 + 8];
                  *(_OWORD *)&v355[v197 + 12] = v200;
                  v201 = *(_OWORD *)&v178[v197 + 20];
                  *(_OWORD *)&v355[v197 + 16] = *(_OWORD *)&v178[v197 + 16];
                  *(_OWORD *)&v355[v197 + 20] = v201;
                  v202 = *(_OWORD *)&v178[v197 + 28];
                  *(_OWORD *)&v355[v197 + 24] = *(_OWORD *)&v178[v197 + 24];
                  *(_OWORD *)&v355[v197 + 28] = v202;
                  v197 += 32;
                  v198 += 4;
                }
                while ( v198 );
                if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_230;
              }
              else
              {
                v197 = 0;
                if ( (((unsigned __int8)(((v185 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_230:
                  if ( v187 != v185 )
                  {
LABEL_209:
                    v188 = v185 + ~v187;
                    if ( (v185 & 3) != 0 )
                    {
                      v189 = -(v185 & 3);
                      do
                      {
                        v355[v187] = v178[v187];
                        ++v187;
                        ++v189;
                      }
                      while ( v189 );
                    }
                    if ( v188 >= 3 )
                    {
                      v190 = v185 - v187;
                      v191 = (__int64)&v178[v187 + 3];
                      v192 = (__int64)&v355[v187 + 3];
                      v193 = 0;
                      do
                      {
                        *(_DWORD *)(v192 + 4 * v193 - 12) = *(_DWORD *)(v191 + 4 * v193 - 12);
                        *(_DWORD *)(v192 + 4 * v193 - 8) = *(_DWORD *)(v191 + 4 * v193 - 8);
                        *(_DWORD *)(v192 + 4 * v193 - 4) = *(_DWORD *)(v191 + 4 * v193 - 4);
                        *(_DWORD *)(v192 + 4 * v193) = *(_DWORD *)(v191 + 4 * v193);
                        v193 += 4;
                      }
                      while ( v190 != v193 );
                    }
                  }
LABEL_231:
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v179);
                  v174 = *(__m128 *)coords;
                  v173 = ptrd;
                  v194 = v355;
                  v179 = v355;
                  v357 = v355;
                  v141 = v186;
                  v195 = v355;
                  v180 = v351;
                  goto LABEL_232;
                }
              }
              v203 = (__int64)&v178[v197 + 4];
              v204 = (__int64)&v355[v197 + 4];
              v205 = 32 * v196;
              v206 = 0;
              do
              {
                v207 = *(_OWORD *)(v203 + v206);
                *(_OWORD *)(v204 + v206 - 16) = *(_OWORD *)(v203 + v206 - 16);
                *(_OWORD *)(v204 + v206) = v207;
                v206 += 32;
              }
              while ( v205 != v206 );
              goto LABEL_230;
            }
          }
          else
          {
            v355 = 0;
            if ( v176 > 0 )
              goto LABEL_205;
          }
          v186 = v141;
          if ( v178 )
            goto LABEL_231;
          v194 = v355;
          v179 = v355;
          v357 = v355;
          v195 = v355;
          v180 = v351;
LABEL_232:
          v195[v180++] = v181;
          if ( (int)v141 > 0 )
          {
            v208 = (int)v141;
            v209 = 0;
            v210 = (_DWORD *)v358;
            while ( *(_DWORD *)(v358 + 4 * v209) != (_DWORD)v181 )
            {
              if ( ++v209 >= (int)v141 )
                goto LABEL_239;
            }
            if ( (int)v141 > (int)v209 )
            {
              v141 = (unsigned int)(v141 - 1);
              v211 = *(_DWORD *)(v358 + 4 * v209);
              *(_DWORD *)(v358 + 4 * v209) = *(_DWORD *)(v358 + 4 * v208 - 4);
              v210[v208 - 1] = v211;
            }
          }
LABEL_239:
          if ( v175 <= 0 )
          {
LABEL_240:
            v357 = v194;
            v212 = v354;
            if ( v180 > 1 )
            {
              ptre = v195;
              v359 = (void *)v141;
              verticesOut.m_ownsMemory = 1;
              verticesOut.m_data = 0;
              *(_QWORD *)&verticesOut.m_size = 0;
              normalAxis = 0;
              v352 = v180;
              coords[0] = (void *)v180;
              v213 = 0.0;
              v214 = 0;
              v215 = 0;
              v216 = 0.0;
              v217 = 0.0;
              v218 = 0;
              do
              {
                v219 = 3LL * ptre[v218];
                v220 = v216 + planeEquations.m_data[v219 + 2].m_floats[1];
                v221 = v213 + planeEquations.m_data[v219 + 2].m_floats[2];
                normalAxis.m_floats[0] = v217 + planeEquations.m_data[v219 + 2].m_floats[0];
                normalAxis.m_floats[1] = v220;
                normalAxis.m_floats[2] = v221;
                v222 = LODWORD(planeEquations.m_data[v219].m_floats[1]);
                if ( v222 > 0 )
                {
                  v223 = &planeEquations.m_data[v219].m_floats[1];
                  v224 = 0;
                  while ( 1 )
                  {
                    v225 = *(float *)(*(_QWORD *)(v223 + 3) + 4 * v224);
                    *(btVector3 *)&hull.m_allocator.gap0 = v212->m_polyhedron->m_vertices.m_data[SLODWORD(v225)];
                    if ( v215 > 0 )
                    {
                      v226 = (_DWORD *)&verticesOut.m_data[1].m_floats[1];
                      v227 = 0;
                      do
                      {
                        if ( *v226 == LODWORD(v225) )
                          goto LABEL_271;
                        ++v227;
                        v226 += 6;
                      }
                      while ( v227 < v214 );
                      v215 = v214;
                    }
                    *(_OWORD *)&planeEquationsOut.m_indices.m_allocator.gap0 = *(_OWORD *)&hull.m_allocator.gap0;
                    if ( v215 != verticesOut.m_capacity )
                      goto LABEL_270;
                    v228 = 2 * v215;
                    if ( !v215 )
                      v228 = 1;
                    if ( v215 >= v228 )
                      goto LABEL_270;
                    if ( v228 )
                    {
                      ++gNumAlignedAllocs;
                      v229 = (btVector3 *)sAlignedAllocFunc(24LL * v228, 16);
                      v215 = verticesOut.m_size;
                      if ( verticesOut.m_size <= 0 )
                        goto LABEL_265;
                    }
                    else
                    {
                      v229 = 0;
                      if ( v215 <= 0 )
                        goto LABEL_265;
                    }
                    v230 = v215;
                    v231 = v215 - 1LL;
                    v232 = v215 & 3;
                    if ( v231 >= 3 )
                    {
                      v234 = v230 - v232;
                      v235 = 0;
                      v233 = 0;
                      do
                      {
                        v236 = verticesOut.m_data;
                        *(_QWORD *)v229[v235 + 1].m_floats = *(_QWORD *)verticesOut.m_data[v235 + 1].m_floats;
                        v229[v235] = v236[v235];
                        v237 = verticesOut.m_data;
                        *(_QWORD *)&v229[v235 + 2].m_floats[2] = *(_QWORD *)&verticesOut.m_data[v235 + 2].m_floats[2];
                        *(btVector3 *)((char *)&v229[v235 + 1] + 8) = *(btVector3 *)((char *)&v237[v235 + 1] + 8);
                        v238 = verticesOut.m_data;
                        *(_QWORD *)v229[v235 + 4].m_floats = *(_QWORD *)verticesOut.m_data[v235 + 4].m_floats;
                        v229[v235 + 3] = v238[v235 + 3];
                        v239 = verticesOut.m_data;
                        *(_QWORD *)&v229[v235 + 5].m_floats[2] = *(_QWORD *)&verticesOut.m_data[v235 + 5].m_floats[2];
                        *(btVector3 *)((char *)&v229[v235 + 4] + 8) = *(btVector3 *)((char *)&v239[v235 + 4] + 8);
                        v233 += 4;
                        v235 += 6;
                      }
                      while ( v234 != v233 );
                      if ( !v232 )
                        goto LABEL_265;
LABEL_263:
                      v240 = 6 * v233;
                      v241 = -v232;
                      do
                      {
                        v242 = verticesOut.m_data;
                        *(_QWORD *)&v229[1].m_floats[v240] = *(_QWORD *)&verticesOut.m_data[1].m_floats[v240];
                        *(btVector3 *)((char *)v229 + v240 * 4) = *(btVector3 *)((char *)v242 + v240 * 4);
                        v240 += 6LL;
                        ++v241;
                      }
                      while ( v241 );
                      goto LABEL_265;
                    }
                    v233 = 0;
                    if ( v232 )
                      goto LABEL_263;
LABEL_265:
                    if ( verticesOut.m_data )
                    {
                      if ( verticesOut.m_ownsMemory )
                      {
                        ++gNumAlignedFree;
                        sAlignedFreeFunc(verticesOut.m_data);
                      }
                      verticesOut.m_data = 0;
                    }
                    verticesOut.m_ownsMemory = 1;
                    verticesOut.m_data = v229;
                    verticesOut.m_capacity = v228;
                    v215 = verticesOut.m_size;
                    v212 = v354;
LABEL_270:
                    v243 = verticesOut.m_data;
                    v244 = 3LL * v215;
                    verticesOut.m_data[1].m_floats[2 * v244] = *(btScalar *)&planeEquationsOut.m_indices.m_data;
                    *(btVector3 *)((char *)v243 + 8 * v244) = *(btVector3 *)&planeEquationsOut.m_indices.m_allocator.gap0;
                    v243[1].m_floats[2 * v244 + 1] = v225;
                    v214 = ++verticesOut.m_size;
                    v222 = *(_DWORD *)v223;
LABEL_271:
                    ++v224;
                    v245 = v214;
                    v215 = v214;
                    if ( v224 >= v222 )
                      goto LABEL_274;
                  }
                }
                v245 = v215;
LABEL_274:
                ++v218;
                v217 = normalAxis.m_floats[0];
                v216 = normalAxis.m_floats[1];
                v213 = normalAxis.m_floats[2];
                v215 = v245;
              }
              while ( v218 < (__int64)coords[0] );
              planeEquationsOut.m_indices.m_ownsMemory = 1;
              planeEquationsOut.m_indices.m_data = 0;
              *(_QWORD *)&planeEquationsOut.m_indices.m_size = 0;
              *(btVector3 *)planeEquationsOut.m_plane = planeEquations.m_data[3 * *ptre + 2];
              hull.m_ownsMemory = 1;
              hull.m_data = 0;
              *(_QWORD *)&hull.m_size = 0;
              v246 = fsqrt(
                       (float)(normalAxis.m_floats[2] * normalAxis.m_floats[2])
                     + (float)((float)(normalAxis.m_floats[1] * normalAxis.m_floats[1])
                             + (float)(normalAxis.m_floats[0] * normalAxis.m_floats[0])));
              normalAxis.m_floats[0] = normalAxis.m_floats[0] * (float)(1.0 / v246);
              normalAxis.m_floats[1] = normalAxis.m_floats[1] * (float)(1.0 / v246);
              normalAxis.m_floats[2] = (float)(1.0 / v246) * normalAxis.m_floats[2];
              GrahamScanConvexHull2D((btAlignedObjectArray<GrahamVector3> *)&verticesOut, &hull, &normalAxis);
              if ( hull.m_size > 0 )
              {
                v247 = planeEquationsOut.m_indices.m_size;
                v248 = 0;
                while ( 2 )
                {
                  v249 = hull.m_data;
                  if ( v247 != planeEquationsOut.m_indices.m_capacity )
                    goto LABEL_311;
                  v250 = 2 * v247;
                  if ( !v247 )
                    v250 = 1;
                  if ( v247 >= v250 )
                    goto LABEL_311;
                  if ( v250 )
                  {
                    ++gNumAlignedAllocs;
                    v251 = (int *)sAlignedAllocFunc(4LL * v250, 16);
                    v247 = planeEquationsOut.m_indices.m_size;
                  }
                  else
                  {
                    v251 = 0;
                  }
                  v252 = planeEquationsOut.m_indices.m_data;
                  if ( v247 > 0 )
                  {
                    v253 = v247;
                    if ( (unsigned int)v247 < 8
                      || v251 < &planeEquationsOut.m_indices.m_data[v247]
                      && &v251[v247] > planeEquationsOut.m_indices.m_data )
                    {
                      v254 = 0;
                      goto LABEL_289;
                    }
                    v254 = v247 & 0xFFFFFFFFFFFFFFF8LL;
                    v261 = ((unsigned __int8)(((v253 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                    if ( (v253 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                    {
                      v263 = v261 - ((((v253 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                      v262 = 0;
                      do
                      {
                        v264 = *(_OWORD *)&v252[v262 + 4];
                        *(_OWORD *)&v251[v262] = *(_OWORD *)&v252[v262];
                        *(_OWORD *)&v251[v262 + 4] = v264;
                        v265 = *(_OWORD *)&v252[v262 + 12];
                        *(_OWORD *)&v251[v262 + 8] = *(_OWORD *)&v252[v262 + 8];
                        *(_OWORD *)&v251[v262 + 12] = v265;
                        v266 = *(_OWORD *)&v252[v262 + 20];
                        *(_OWORD *)&v251[v262 + 16] = *(_OWORD *)&v252[v262 + 16];
                        *(_OWORD *)&v251[v262 + 20] = v266;
                        v267 = *(_OWORD *)&v252[v262 + 28];
                        *(_OWORD *)&v251[v262 + 24] = *(_OWORD *)&v252[v262 + 24];
                        *(_OWORD *)&v251[v262 + 28] = v267;
                        v262 += 32;
                        v263 += 4;
                      }
                      while ( v263 );
                      if ( (((unsigned __int8)(((v253 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                        goto LABEL_306;
                    }
                    else
                    {
                      v262 = 0;
                      if ( (((unsigned __int8)(((v253 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      {
LABEL_306:
                        if ( v254 != v253 )
                        {
LABEL_289:
                          v255 = v253 + ~v254;
                          if ( (v253 & 3) != 0 )
                          {
                            v256 = -(v253 & 3);
                            do
                            {
                              v251[v254] = v252[v254];
                              ++v254;
                              ++v256;
                            }
                            while ( v256 );
                          }
                          if ( v255 >= 3 )
                          {
                            v257 = v253 - v254;
                            v258 = (__int64)&v252[v254 + 3];
                            v259 = &v251[v254 + 3];
                            v260 = 0;
                            do
                            {
                              v259[v260 - 3] = *(_DWORD *)(v258 + 4 * v260 - 12);
                              v259[v260 - 2] = *(_DWORD *)(v258 + 4 * v260 - 8);
                              v259[v260 - 1] = *(_DWORD *)(v258 + 4 * v260 - 4);
                              v259[v260] = *(_DWORD *)(v258 + 4 * v260);
                              v260 += 4;
                            }
                            while ( v257 != v260 );
                          }
                        }
LABEL_307:
                        if ( planeEquationsOut.m_indices.m_ownsMemory )
                        {
                          ++gNumAlignedFree;
                          sAlignedFreeFunc(v252);
                        }
                        planeEquationsOut.m_indices.m_data = 0;
                        v247 = planeEquationsOut.m_indices.m_size;
LABEL_310:
                        planeEquationsOut.m_indices.m_ownsMemory = 1;
                        planeEquationsOut.m_indices.m_data = v251;
                        planeEquationsOut.m_indices.m_capacity = v250;
LABEL_311:
                        planeEquationsOut.m_indices.m_data[v247] = v249[v248].m_orgIndex;
                        v247 = ++planeEquationsOut.m_indices.m_size;
                        if ( verticesOut.m_size > 0 )
                        {
                          v273 = (_DWORD *)&verticesOut.m_data[1].m_floats[1];
                          v274 = 0;
                          while ( *v273 != hull.m_data[v248].m_orgIndex )
                          {
                            ++v274;
                            v273 += 6;
                            if ( v274 >= verticesOut.m_size )
                              goto LABEL_317;
                          }
                          *v273 = -1;
                        }
LABEL_317:
                        if ( ++v248 >= hull.m_size )
                          goto LABEL_318;
                        continue;
                      }
                    }
                    v268 = (__int64)&v252[v262 + 4];
                    v269 = &v251[v262 + 4];
                    v270 = 32 * v261;
                    v271 = 0;
                    do
                    {
                      v272 = *(_OWORD *)(v268 + v271);
                      *(_OWORD *)&v269[v271 / 4 - 4] = *(_OWORD *)(v268 + v271 - 16);
                      *(_OWORD *)&v269[v271 / 4] = v272;
                      v271 += 32LL;
                    }
                    while ( v270 != v271 );
                    goto LABEL_306;
                  }
                  break;
                }
                if ( planeEquationsOut.m_indices.m_data )
                  goto LABEL_307;
                goto LABEL_310;
              }
LABEL_318:
              v195 = ptre;
              if ( verticesOut.m_size <= 0 )
              {
LABEL_332:
                v212 = v354;
                btAlignedObjectArray<btFace>::push_back(&v354->m_polyhedron->m_faces, &planeEquationsOut);
                if ( hull.m_data )
                {
                  if ( hull.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(hull.m_data);
                  }
                  hull.m_data = 0;
                }
                if ( planeEquationsOut.m_indices.m_data )
                {
                  if ( planeEquationsOut.m_indices.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(planeEquationsOut.m_indices.m_data);
                  }
                  planeEquationsOut.m_indices.m_data = 0;
                }
                if ( verticesOut.m_data )
                {
                  if ( verticesOut.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(verticesOut.m_data);
                  }
                  verticesOut.m_data = 0;
                }
                LODWORD(v141) = (_DWORD)v359;
                if ( ptre )
                  goto LABEL_417;
                goto LABEL_418;
              }
              v275 = 0;
              while ( 1 )
              {
                v276 = verticesOut.m_data[1].m_floats[6 * v275 + 1];
                if ( v276 != NAN && planeEquations.m_size > 0 )
                  break;
LABEL_331:
                if ( ++v275 >= verticesOut.m_size )
                  goto LABEL_332;
              }
              v277 = 0;
              while ( 1 )
              {
                v278 = 0;
                do
                {
                  if ( v277 == ptre[v278] )
                    goto LABEL_330;
                  ++v278;
                }
                while ( v278 < (__int64)coords[0] );
                v279 = SLODWORD(planeEquations.m_data[3 * v277].m_floats[1]);
                if ( v279 > 0 )
                  break;
LABEL_330:
                if ( ++v277 >= planeEquations.m_size )
                  goto LABEL_331;
              }
              v280 = 0;
              while ( *(_DWORD *)(*(_QWORD *)planeEquations.m_data[3 * v277 + 1].m_floats + 4 * v280) != LODWORD(v276) )
              {
                if ( ++v280 >= v279 )
                  goto LABEL_330;
              }
              v212 = v354;
              v180 = v352;
              if ( hull.m_data )
              {
                if ( hull.m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(hull.m_data);
                  v180 = v352;
                }
                hull.m_data = 0;
              }
              if ( planeEquationsOut.m_indices.m_data )
              {
                if ( planeEquationsOut.m_indices.m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(planeEquationsOut.m_indices.m_data);
                  v180 = v352;
                }
                planeEquationsOut.m_indices.m_data = 0;
              }
              if ( verticesOut.m_data )
              {
                if ( verticesOut.m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(verticesOut.m_data);
                  v180 = v352;
                }
                verticesOut.m_data = 0;
              }
              v141 = (unsigned __int64)v359;
            }
            if ( v180 <= 0 )
              goto LABEL_416;
LABEL_361:
            ptrf = v195;
            v359 = (void *)v141;
            v353 = v180;
            v281 = 0;
LABEL_362:
            v282 = ptrf[v281];
            v283 = planeEquations.m_data;
            planeEquationsOut.m_indices.m_ownsMemory = 1;
            planeEquationsOut.m_indices.m_data = 0;
            *(_QWORD *)&planeEquationsOut.m_indices.m_size = 0;
            v284 = 3 * v282;
            v285 = SLODWORD(planeEquations.m_data[3 * v282].m_floats[1]);
            if ( v285 > 0 )
            {
              coords[0] = planeEquations.m_data;
              ++gNumAlignedAllocs;
              v286 = (int *)sAlignedAllocFunc(4 * v285, 16);
              v287 = planeEquationsOut.m_indices.m_size;
              v288 = planeEquationsOut.m_indices.m_data;
              if ( planeEquationsOut.m_indices.m_size <= 0 )
              {
                if ( planeEquationsOut.m_indices.m_data && planeEquationsOut.m_indices.m_ownsMemory )
                  goto LABEL_389;
              }
              else
              {
                if ( planeEquationsOut.m_indices.m_size < 8u
                  || v286 < &planeEquationsOut.m_indices.m_data[planeEquationsOut.m_indices.m_size]
                  && &v286[planeEquationsOut.m_indices.m_size] > planeEquationsOut.m_indices.m_data )
                {
                  v289 = 0;
                  goto LABEL_368;
                }
                v289 = planeEquationsOut.m_indices.m_size & 0xFFFFFFFFFFFFFFF8LL;
                v296 = ((unsigned __int8)((v289 - 8) >> 3) + 1) & 3;
                if ( v289 - 8 >= 0x18 )
                {
                  v298 = v296 - ((((planeEquationsOut.m_indices.m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v297 = 0;
                  do
                  {
                    v299 = *(_OWORD *)&v288[v297 + 4];
                    *(_OWORD *)&v286[v297] = *(_OWORD *)&v288[v297];
                    *(_OWORD *)&v286[v297 + 4] = v299;
                    v300 = *(_OWORD *)&v288[v297 + 12];
                    *(_OWORD *)&v286[v297 + 8] = *(_OWORD *)&v288[v297 + 8];
                    *(_OWORD *)&v286[v297 + 12] = v300;
                    v301 = *(_OWORD *)&v288[v297 + 20];
                    *(_OWORD *)&v286[v297 + 16] = *(_OWORD *)&v288[v297 + 16];
                    *(_OWORD *)&v286[v297 + 20] = v301;
                    v302 = *(_OWORD *)&v288[v297 + 28];
                    *(_OWORD *)&v286[v297 + 24] = *(_OWORD *)&v288[v297 + 24];
                    *(_OWORD *)&v286[v297 + 28] = v302;
                    v297 += 32;
                    v298 += 4;
                  }
                  while ( v298 );
                  if ( (((unsigned __int8)(((v287 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_385;
                }
                else
                {
                  v297 = 0;
                  if ( (((unsigned __int8)(((planeEquationsOut.m_indices.m_size & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1)
                      & 3) == 0 )
                    goto LABEL_387;
LABEL_385:
                  v303 = (__int64)&v288[v297 + 4];
                  v304 = (__int64)&v286[v297 + 4];
                  v305 = 32 * v296;
                  v306 = 0;
                  do
                  {
                    v307 = *(_OWORD *)(v303 + v306);
                    *(_OWORD *)(v304 + v306 - 16) = *(_OWORD *)(v303 + v306 - 16);
                    *(_OWORD *)(v304 + v306) = v307;
                    v306 += 32;
                  }
                  while ( v305 != v306 );
                }
LABEL_387:
                if ( v289 != v287 )
                {
LABEL_368:
                  v290 = v287 + ~v289;
                  if ( (v287 & 3) != 0 )
                  {
                    v291 = -(v287 & 3);
                    do
                    {
                      v286[v289] = v288[v289];
                      ++v289;
                      ++v291;
                    }
                    while ( v291 );
                  }
                  if ( v290 >= 3 )
                  {
                    v292 = v287 - v289;
                    v293 = (__int64)&v288[v289 + 3];
                    v294 = (__int64)&v286[v289 + 3];
                    v295 = 0;
                    do
                    {
                      *(_DWORD *)(v294 + 4 * v295 - 12) = *(_DWORD *)(v293 + 4 * v295 - 12);
                      *(_DWORD *)(v294 + 4 * v295 - 8) = *(_DWORD *)(v293 + 4 * v295 - 8);
                      *(_DWORD *)(v294 + 4 * v295 - 4) = *(_DWORD *)(v293 + 4 * v295 - 4);
                      *(_DWORD *)(v294 + 4 * v295) = *(_DWORD *)(v293 + 4 * v295);
                      v295 += 4;
                    }
                    while ( v292 != v295 );
                  }
                }
                if ( planeEquationsOut.m_indices.m_ownsMemory )
                {
LABEL_389:
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v288);
                }
              }
              planeEquationsOut.m_indices.m_ownsMemory = 1;
              planeEquationsOut.m_indices.m_data = v286;
              planeEquationsOut.m_indices.m_capacity = v285;
              memset(v286, 0, 4 * v285);
              planeEquationsOut.m_indices.m_size = v285;
              v308 = planeEquationsOut.m_indices.m_data;
              v283 = (btVector3 *)coords[0];
              v309 = *(int **)((char *)coords[0] + v284 * 16 + 16);
              if ( (unsigned int)v285 < 8 )
              {
                v310 = 0;
                v212 = v354;
                goto LABEL_404;
              }
              v212 = v354;
              if ( planeEquationsOut.m_indices.m_data < &v309[v285] && v309 < &planeEquationsOut.m_indices.m_data[v285] )
              {
                v310 = 0;
                goto LABEL_404;
              }
              v310 = v285 & 0x7FFFFFF8;
              v311 = ((unsigned __int8)(((v285 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v285 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v313 = v311 - ((((v285 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v312 = 0;
                do
                {
                  v314 = *(_OWORD *)&v309[v312 + 4];
                  *(_OWORD *)&v308[v312] = *(_OWORD *)&v309[v312];
                  *(_OWORD *)&v308[v312 + 4] = v314;
                  v315 = *(_OWORD *)&v309[v312 + 12];
                  *(_OWORD *)&v308[v312 + 8] = *(_OWORD *)&v309[v312 + 8];
                  *(_OWORD *)&v308[v312 + 12] = v315;
                  v316 = *(_OWORD *)&v309[v312 + 20];
                  *(_OWORD *)&v308[v312 + 16] = *(_OWORD *)&v309[v312 + 16];
                  *(_OWORD *)&v308[v312 + 20] = v316;
                  v317 = *(_OWORD *)&v309[v312 + 28];
                  *(_OWORD *)&v308[v312 + 24] = *(_OWORD *)&v309[v312 + 24];
                  *(_OWORD *)&v308[v312 + 28] = v317;
                  v312 += 32;
                  v313 += 4;
                }
                while ( v313 );
                if ( (((unsigned __int8)(((v285 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_403;
              }
              else
              {
                v312 = 0;
                if ( (((unsigned __int8)(((v285 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_403:
                  v212 = v354;
                  if ( v310 != v285 )
                  {
LABEL_404:
                    v323 = v285 + ~v310;
                    if ( (v285 & 3) != 0 )
                    {
                      v324 = -(v285 & 3);
                      do
                      {
                        v308[v310] = v309[v310];
                        ++v310;
                        ++v324;
                      }
                      while ( v324 );
                    }
                    if ( v323 >= 3 )
                    {
                      v325 = v285 - v310;
                      v326 = (__int64)&v309[v310 + 3];
                      v327 = (__int64)&v308[v310 + 3];
                      v328 = 0;
                      do
                      {
                        *(_DWORD *)(v327 + 4 * v328 - 12) = *(_DWORD *)(v326 + 4 * v328 - 12);
                        *(_DWORD *)(v327 + 4 * v328 - 8) = *(_DWORD *)(v326 + 4 * v328 - 8);
                        *(_DWORD *)(v327 + 4 * v328 - 4) = *(_DWORD *)(v326 + 4 * v328 - 4);
                        *(_DWORD *)(v327 + 4 * v328) = *(_DWORD *)(v326 + 4 * v328);
                        v328 += 4;
                      }
                      while ( v325 != v328 );
                    }
                  }
LABEL_410:
                  *(btVector3 *)planeEquationsOut.m_plane = v283[v284 + 2];
                  btAlignedObjectArray<btFace>::push_back(&v212->m_polyhedron->m_faces, &planeEquationsOut);
                  if ( planeEquationsOut.m_indices.m_data )
                  {
                    if ( planeEquationsOut.m_indices.m_ownsMemory )
                    {
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(planeEquationsOut.m_indices.m_data);
                    }
                    planeEquationsOut.m_indices.m_data = 0;
                  }
                  if ( ++v281 >= v353 )
                  {
                    LODWORD(v141) = (_DWORD)v359;
                    v195 = ptrf;
LABEL_416:
                    if ( v195 )
                    {
LABEL_417:
                      ++gNumAlignedFree;
                      v329 = v141;
                      sAlignedFreeFunc(v355);
                      LODWORD(v141) = v329;
                    }
LABEL_418:
                    if ( !(_DWORD)v141 )
                    {
                      v330 = (_DWORD *)v358;
                      goto LABEL_423;
                    }
                    continue;
                  }
                  goto LABEL_362;
                }
              }
              v318 = (__int64)&v309[v312 + 4];
              v319 = (__int64)&v308[v312 + 4];
              v320 = 32 * v311;
              v321 = 0;
              do
              {
                v322 = *(_OWORD *)(v318 + v321);
                *(_OWORD *)(v319 + v321 - 16) = *(_OWORD *)(v318 + v321 - 16);
                *(_OWORD *)(v319 + v321) = v322;
                v321 += 32;
              }
              while ( v320 != v321 );
              goto LABEL_403;
            }
            planeEquationsOut.m_indices.m_size = LODWORD(planeEquations.m_data[3 * v282].m_floats[1]);
            goto LABEL_410;
          }
        }
        break;
      }
      --v175;
      v171 = planeEquations.m_data;
      v178 = v195;
      v177 = v194;
      v176 = v183;
      goto LABEL_198;
    }
    v330 = (_DWORD *)v358;
  }
  v212 = v354;
LABEL_423:
  btConvexPolyhedron::initialize(v212->m_polyhedron);
  if ( v330 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v367);
  }
  v331 = planeEquations.m_size;
  if ( planeEquations.m_size > 0 )
  {
    v332 = 0;
    v333 = 6;
    do
    {
      v334 = planeEquations.m_data;
      v335 = *(void **)&planeEquations.m_data->m_floats[v333 - 2];
      if ( v335 )
      {
        if ( LOBYTE(planeEquations.m_data->m_floats[v333]) )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v335);
        }
        *(_QWORD *)&v334->m_floats[v333 - 2] = 0;
      }
      LOBYTE(v334->m_floats[v333]) = 1;
      *(_QWORD *)&v334->m_floats[v333 - 2] = 0;
      *(_QWORD *)((char *)&v334[-1] + v333 * 4 - 4) = 0;
      ++v332;
      v333 += 12LL;
    }
    while ( v332 < v331 );
  }
  v336 = v361;
  if ( planeEquations.m_data )
  {
    if ( planeEquations.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(planeEquations.m_data);
    }
    planeEquations.m_data = 0;
  }
  if ( v336 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v336);
  }
  if ( v371.faces.m_data )
  {
    if ( v371.faces.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v371.faces.m_data);
    }
    v371.faces.m_data = 0;
  }
  v371.faces.m_ownsMemory = 1;
  v371.faces.m_data = 0;
  *(_QWORD *)&v371.faces.m_size = 0;
  if ( v371.edges.m_data )
  {
    if ( v371.edges.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v371.edges.m_data);
    }
    v371.edges.m_data = 0;
  }
  v371.edges.m_ownsMemory = 1;
  v371.edges.m_data = 0;
  *(_QWORD *)&v371.edges.m_size = 0;
  if ( v371.vertices.m_data )
  {
    if ( v371.vertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v371.vertices.m_data);
    }
    v371.vertices.m_data = 0;
  }
  if ( v363 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v373);
    vertices.m_data = 0;
  }
  return 1;
}


// Address: 0x1d90050 | Name: _ZNK23btPolyhedralConvexShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btPolyhedralConvexShape::localGetSupportingVertexWithoutMargin(
        const btPolyhedralConvexShape *this,
        const btVector3 *vec0)
{
  float v2; // xmm2_4
  __m128 v3; // xmm3
  __m128 v4; // xmm0
  float v5; // xmm0_4
  __m128 v6; // xmm1
  int v7; // r12d
  __int64 v8; // rax
  float v9; // xmm0_4
  int v10; // ecx
  unsigned int v11; // eax
  int v12; // eax
  bool v13; // cc
  __int64 v14; // r13
  _BYTE *v15; // r15
  __int64 v16; // rbx
  float *v17; // rdx
  __int64 v18; // rsi
  float v19; // xmm1_4
  __m128 v20; // xmm0
  float v21; // xmm0_4
  __int64 v22; // rax
  btVector3 result; // xmm1_8:xmm0_8
  float v26; // [rsp+8h] [rbp-870h]
  float v27; // [rsp+Ch] [rbp-86Ch]
  __int64 v28; // [rsp+10h] [rbp-868h]
  __int128 v29; // [rsp+20h] [rbp-858h]
  __m128 v30; // [rsp+30h] [rbp-848h]
  _BYTE v31[4]; // [rsp+40h] [rbp-838h] BYREF
  _BYTE v32[2100]; // [rsp+44h] [rbp-834h] BYREF

  v2 = vec0->m_floats[0];
  v3 = (__m128)*(unsigned __int64 *)&vec0->m_floats[1];
  v4 = _mm_mul_ps(v3, v3);
  v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(v2 * v2) + v4.m128_f32[0]);
  *(_QWORD *)&v29 = 0;
  if ( v5 >= 0.000099999997 )
  {
    v6 = (__m128)0x3F800000u;
    v6.m128_f32[0] = 1.0 / fsqrt(v5);
    v26 = v2 * v6.m128_f32[0];
    v30 = _mm_mul_ps(v3, _mm_shuffle_ps(v6, v6, 224));
  }
  else
  {
    v26 = 1.0;
    v30 = 0;
  }
  v28 = 0;
  if ( (*((int (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this) > 0 )
  {
    v28 = 0;
    v27 = -9.9999998e17;
    v7 = 0;
    *(_QWORD *)&v29 = 0;
    do
    {
      v10 = (*((__int64 (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this) - v7;
      v11 = 128;
      if ( v10 <= 127
        && (v12 = (*((__int64 (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this),
            v13 = v12 <= v7,
            v11 = v12 - v7,
            v13) )
      {
        v8 = -1;
        v9 = -3.4028235e38;
        if ( v27 >= -3.4028235e38 )
          goto LABEL_18;
      }
      else
      {
        v14 = v11;
        v15 = v31;
        v16 = 0;
        do
        {
          (*((void (__fastcall **)(const btPolyhedralConvexShape *, _QWORD, _BYTE *))this->_vptr$btCollisionShape + 29))(
            this,
            (unsigned int)v16++,
            v15);
          v15 += 16;
        }
        while ( v14 != v16 );
        LODWORD(v8) = -1;
        v17 = (float *)v32;
        v18 = 0;
        v9 = -3.4028235e38;
        do
        {
          v19 = v9;
          v20 = _mm_mul_ps((__m128)*(unsigned __int64 *)v17, v30);
          v21 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)((float)(*(v17 - 1) * v26) + v20.m128_f32[0]);
          if ( v21 > v19 )
            LODWORD(v8) = v18;
          v9 = fmaxf(v21, v19);
          ++v18;
          v17 += 4;
        }
        while ( (int)v14 != v18 );
        v8 = (int)v8;
        if ( v9 <= v27 )
          goto LABEL_18;
      }
      v22 = 16 * v8;
      v29 = *(_OWORD *)&v31[v22];
      v28 = *(_QWORD *)&v32[v22 + 4];
      v27 = v9;
LABEL_18:
      v7 += 128;
    }
    while ( v7 < (*((int (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this) );
  }
  *(_QWORD *)result.m_floats = v29;
  *(_QWORD *)&result.m_floats[2] = v28;
  return result;
}


// Address: 0x1d90260 | Name: _ZNK23btPolyhedralConvexShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btPolyhedralConvexShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btPolyhedralConvexShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // rax
  btScalar *v5; // rdx
  __int64 v6; // rax
  float *v7; // r14
  int v8; // ebp
  __int64 v9; // rax
  float v10; // xmm0_4
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax
  bool v14; // cc
  __int64 v15; // r15
  _OWORD *v16; // r13
  __int64 v17; // rbx
  int v18; // ecx
  float *v19; // rdx
  float v20; // xmm3_4
  __m128 v21; // xmm0
  float v22; // xmm0_4
  __int64 v24; // [rsp+10h] [rbp-868h]
  const btVector3 *v25; // [rsp+18h] [rbp-860h]
  __int64 v26; // [rsp+20h] [rbp-858h]
  btVector3 v27[131]; // [rsp+40h] [rbp-838h] BYREF

  v25 = vectors;
  if ( numVectors > 0 )
  {
    v4 = numVectors & 3;
    if ( (unsigned __int64)(unsigned int)numVectors - 1 >= 3 )
    {
      vectors = (btVector3 *)((char *)supportVerticesOut + 60);
      v5 = 0;
      do
      {
        vectors[-3].m_floats[0] = -9.9999998e17;
        vectors[-2].m_floats[0] = -9.9999998e17;
        vectors[-1].m_floats[0] = -9.9999998e17;
        vectors->m_floats[0] = -9.9999998e17;
        ++v5;
        vectors += 4;
      }
      while ( (btScalar *)((unsigned int)numVectors - v4) != v5 );
      if ( (numVectors & 3) == 0 )
      {
LABEL_10:
        v24 = 0;
        v26 = (unsigned int)numVectors;
        while ( (*((int (__fastcall **)(const btPolyhedralConvexShape *, const btVector3 *, btScalar *))this->_vptr$btCollisionShape
                 + 26))(
                  this,
                  vectors,
                  v5) <= 0 )
        {
LABEL_26:
          if ( ++v24 == v26 )
            return;
        }
        v7 = &supportVerticesOut[v24].m_floats[3];
        v8 = 0;
        while ( 1 )
        {
          v11 = (*((__int64 (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this)
              - v8;
          v12 = 128;
          if ( v11 <= 127
            && (v13 = (*((__int64 (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this),
                v14 = v13 <= v8,
                v12 = v13 - v8,
                v14) )
          {
            v9 = -1;
            v10 = -3.4028235e38;
            if ( *v7 >= -3.4028235e38 )
              goto LABEL_25;
          }
          else
          {
            v15 = v12;
            v16 = (_OWORD *)v27;
            v17 = 0;
            do
              (*((void (__fastcall **)(const btPolyhedralConvexShape *, _QWORD, _OWORD *))this->_vptr$btCollisionShape
               + 29))(
                this,
                (unsigned int)v17++,
                v16++);
            while ( v15 != v17 );
            v18 = -1;
            v19 = &v27[0].m_floats[1];
            vectors = 0;
            v10 = -3.4028235e38;
            do
            {
              v20 = v10;
              v21 = _mm_mul_ps((__m128)*(unsigned __int64 *)v19, (__m128)*(unsigned __int64 *)&v25[v24].m_floats[1]);
              v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                  + (float)((float)(*(v19 - 1) * v25[v24].m_floats[0]) + v21.m128_f32[0]);
              if ( v22 > v20 )
                v18 = (int)vectors;
              v10 = fmaxf(v22, v20);
              vectors = (const btVector3 *)((char *)vectors + 1);
              v19 += 4;
            }
            while ( (const btVector3 *)(int)v15 != vectors );
            v9 = v18;
            if ( v10 <= *v7 )
              goto LABEL_25;
          }
          supportVerticesOut[v24] = v27[v9];
          *v7 = v10;
LABEL_25:
          v8 += 128;
          if ( v8 >= (*((int (__fastcall **)(const btPolyhedralConvexShape *))this->_vptr$btCollisionShape + 26))(this) )
            goto LABEL_26;
        }
      }
    }
    else
    {
      v5 = 0;
      if ( (numVectors & 3) == 0 )
        goto LABEL_10;
    }
    vectors = supportVerticesOut;
    v5 = &supportVerticesOut[(_QWORD)v5].m_floats[3];
    v6 = -v4;
    do
    {
      *v5 = -9.9999998e17;
      v5 += 4;
      ++v6;
    }
    while ( v6 );
    goto LABEL_10;
  }
}


// Address: 0x1d904e0 | Name: _ZNK23btPolyhedralConvexShape21calculateLocalInertiaEfR9btVector3
void __fastcall btPolyhedralConvexShape::calculateLocalInertia(
        const btPolyhedralConvexShape *this,
        __m128 a2,
        btScalar mass,
        __m128 *inertia)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm2
  __m128 v8; // xmm2
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  unsigned __int64 v12; // [rsp+0h] [rbp-98h] BYREF
  float v13; // [rsp+8h] [rbp-90h]
  unsigned __int64 v14; // [rsp+10h] [rbp-88h] BYREF
  float v15; // [rsp+18h] [rbp-80h]
  __m128 v16; // [rsp+20h] [rbp-78h]
  __m128 v17; // [rsp+30h] [rbp-68h]
  int v18; // [rsp+48h] [rbp-50h] BYREF
  __int128 v19; // [rsp+4Ch] [rbp-4Ch]
  int v20; // [rsp+5Ch] [rbp-3Ch]
  __int128 v21; // [rsp+60h] [rbp-38h]
  int v22; // [rsp+70h] [rbp-28h]
  __int128 v23; // [rsp+74h] [rbp-24h]
  int v24; // [rsp+84h] [rbp-14h]

  v17 = a2;
  *(double *)a2.m128_u64 = (*((double (__fastcall **)(const btPolyhedralConvexShape *, double, btScalar))this->_vptr$btCollisionShape
                            + 13))(
                             this,
                             *(double *)a2.m128_u64,
                             mass);
  v16 = a2;
  v18 = 1065353216;
  v19 = 0;
  v20 = 1065353216;
  v21 = 0;
  v22 = 1065353216;
  v23 = 0;
  v24 = 0;
  (*((void (__fastcall **)(const btPolyhedralConvexShape *, int *, unsigned __int64 *, unsigned __int64 *))this->_vptr$btCollisionShape
   + 3))(
    this,
    &v18,
    &v14,
    &v12);
  v4 = (__m128)LODWORD(v13);
  v5 = _mm_mul_ps(_mm_sub_ps((__m128)v12, (__m128)v14), *(__m128 *)&stru_3EB1B0.x);
  v6 = _mm_add_ps(_mm_shuffle_ps(v16, v16, 224), _mm_shuffle_ps(v5, v5, 225));
  v7 = _mm_add_ps(v6, v6);
  v4.m128_f32[0] = (float)((float)((float)(v13 - v15) * 0.5) + v16.m128_f32[0])
                 + (float)((float)((float)(v13 - v15) * 0.5) + v16.m128_f32[0]);
  v8 = _mm_mul_ps(v7, v7);
  v4.m128_f32[0] = v4.m128_f32[0] * v4.m128_f32[0];
  v9 = v17;
  v9.m128_f32[0] = v17.m128_f32[0] * 0.083333328;
  v5.m128_f32[0] = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0];
  v10 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_add_ps(_mm_shuffle_ps(v4, v4, 224), v8));
  v11 = 0;
  v11.m128_f32[0] = v5.m128_f32[0] * (float)(v17.m128_f32[0] * 0.083333328);
  *inertia = _mm_movelh_ps(v10, v11);
}


// Address: 0x1d90610 | Name: _ZNK34btPolyhedralConvexAabbCachingShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btPolyhedralConvexAabbCachingShape::getAabb(
        const btPolyhedralConvexAabbCachingShape *this,
        const btTransform *trans,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  float v6; // xmm0_4
  __m128 v7; // xmm5
  float v8; // xmm9_4
  float v9; // xmm8_4
  __m128 v10; // xmm11
  __m128 v11; // xmm3
  __m128 v12; // xmm12
  __m128 v13; // xmm4
  float v14; // xmm7_4
  __m128 v15; // xmm13
  __m128 v16; // xmm8
  __m128 v17; // xmm9
  __m128 v18; // xmm10
  float v19; // xmm7_4
  __m128 v20; // xmm1
  float v21; // xmm2_4
  __m128 v22; // xmm5
  __m128 v23; // xmm0
  __m128 v24; // xmm5
  __m128 v25; // xmm13
  __m128 v26; // xmm1

  v6 = (*((float (__fastcall **)(const btPolyhedralConvexAabbCachingShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = (__m128)LODWORD(this->m_localAabbMax.m_floats[0]);
  v8 = this->m_localAabbMin.m_floats[0];
  v9 = this->m_localAabbMin.m_floats[1];
  v10 = v7;
  v11 = (__m128)LODWORD(this->m_localAabbMax.m_floats[1]);
  v12 = v11;
  v13 = (__m128)LODWORD(this->m_localAabbMax.m_floats[2]);
  v14 = this->m_localAabbMin.m_floats[2];
  v15 = v13;
  v10.m128_f32[0] = (float)((float)(v7.m128_f32[0] - v8) * 0.5) + v6;
  v12.m128_f32[0] = (float)((float)(v11.m128_f32[0] - v9) * 0.5) + v6;
  v15.m128_f32[0] = (float)((float)(v13.m128_f32[0] - v14) * 0.5) + v6;
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v8) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v9) * 0.5;
  v13.m128_f32[0] = (float)(v13.m128_f32[0] + v14) * 0.5;
  v16 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[0]));
  v17 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[1]));
  v18 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[2]));
  v19 = trans->m_basis.m_el[2].m_floats[0];
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v18),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v17), _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v16)));
  v21 = trans->m_basis.m_el[2].m_floats[1];
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * v21) + (float)(v7.m128_f32[0] * v19);
  v22 = (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]);
  v23 = _mm_and_ps((__m128)xmmword_3E5B40, v22);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v22.m128_f32[0]) + v11.m128_f32[0];
  v24 = _mm_add_ps((__m128)*(unsigned __int64 *)trans->m_origin.m_floats, v20);
  v23.m128_f32[0] = v23.m128_f32[0] * v15.m128_f32[0];
  v25 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), _mm_and_ps(v18, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_and_ps(v17, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_and_ps(v16, (__m128)xmmword_3E5B40))));
  v13.m128_f32[0] = v13.m128_f32[0] + trans->m_origin.m_floats[2];
  v23.m128_f32[0] = v23.m128_f32[0]
                  + (float)((float)(fabs(v21) * v12.m128_f32[0]) + (float)(fabs(v19) * v10.m128_f32[0]));
  v26 = v13;
  v26.m128_f32[0] = v13.m128_f32[0] - v23.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v24, v25), _mm_shuffle_ps((__m128)0LL, v26, 1), 36);
  v23.m128_f32[0] = v23.m128_f32[0] + v13.m128_f32[0];
  *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v25, v24), _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
}


// Address: 0x1dbd7d0 | Name: _ZN23btPolyhedralConvexShapeD2Ev
void __fastcall btPolyhedralConvexShape::~btPolyhedralConvexShape(btPolyhedralConvexShape *this)
{
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v3; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v3 = this->m_polyhedron;
    if ( v3 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
  }
}


