// Address: 0x1dbd490 | Name: _ZN33btGImpactConvexDecompositionShape24buildConvexDecompositionEb
void __fastcall btGImpactConvexDecompositionShape::buildConvexDecomposition(
        btGImpactConvexDecompositionShape *this,
        bool transformSubShapes)
{
  char *v2; // rax
  int m_size; // ebx
  int i; // ebp

  v2 = (char *)operator new(0x40u);
  *(_QWORD *)v2 = off_299D748;
  v2[40] = 1;
  *((_QWORD *)v2 + 4) = 0;
  *(_QWORD *)(v2 + 20) = 0;
  *((_QWORD *)v2 + 6) = 0;
  *((_QWORD *)v2 + 1) = this;
  v2[56] = transformSubShapes;
  this->m_decomposition = (GIM_ConvexDecomposition *)v2;
  m_size = this->m_trimeshInterfaces.m_size;
  if ( m_size > 0 )
  {
    GIM_ConvexDecomposition::processDecomposition((GIM_ConvexDecomposition *)v2, 0);
    if ( m_size != 1 )
    {
      for ( i = 1; i != m_size; ++i )
        GIM_ConvexDecomposition::processDecomposition(this->m_decomposition, i);
    }
  }
  (*((void (__fastcall **)(btGImpactConvexDecompositionShape *))this->_vptr$btCollisionShape + 19))(this);
}


// Address: 0x1dbd530 | Name: _ZN33btGImpactConvexDecompositionShapeD2Ev
void __fastcall btGImpactConvexDecompositionShape::~btGImpactConvexDecompositionShape(
        btGImpactConvexDecompositionShape *this)
{
  GIM_ConvexDecomposition *m_decomposition; // rdi
  __int64 m_size; // r15
  __int64 v4; // rbx
  btGImpactMeshShapePart::TrimeshPrimitiveManager *m_data; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299BB48;
  m_decomposition = this->m_decomposition;
  if ( m_decomposition )
    (*((void (__fastcall **)(GIM_ConvexDecomposition *))m_decomposition->_vptr$ConvexDecompInterface + 1))(m_decomposition);
  m_size = (unsigned int)this->m_trimeshInterfaces.m_size;
  if ( (int)m_size > 0 )
  {
    v4 = 0;
    do
    {
      (**(void (__fastcall ***)(char *))((char *)this->m_trimeshInterfaces.m_data + v4))((char *)this->m_trimeshInterfaces.m_data + v4);
      v4 += 96;
      --m_size;
    }
    while ( m_size );
  }
  m_data = this->m_trimeshInterfaces.m_data;
  if ( m_data )
  {
    if ( this->m_trimeshInterfaces.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_trimeshInterfaces.m_data = 0;
  }
  this->m_trimeshInterfaces.m_ownsMemory = 1;
  this->m_trimeshInterfaces.m_data = 0;
  *(_QWORD *)&this->m_trimeshInterfaces.m_size = 0;
  btGImpactCompoundShape::~btGImpactCompoundShape(this);
}


// Address: 0x1dbd5f0 | Name: _ZN33btGImpactConvexDecompositionShapeD0Ev
void __fastcall btGImpactConvexDecompositionShape::~btGImpactConvexDecompositionShape(
        btGImpactConvexDecompositionShape *this)
{
  btGImpactConvexDecompositionShape::~btGImpactConvexDecompositionShape(this);
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dbd620 | Name: _ZNK33btGImpactConvexDecompositionShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactConvexDecompositionShape::processAllTriangles(
        const btGImpactConvexDecompositionShape *this,
        btTriangleCallback *callback,
        const btVector3 *aabbMin,
        const btVector3 *aabbMax)
{
  btTriangleCallback *v4; // r13
  __int64 i; // r15
  btGImpactMeshShapePart::TrimeshPrimitiveManager *m_data; // rcx
  __int64 v7; // r14
  int *v8; // rbx
  int *v9; // rbp
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebp
  int v14; // eax
  int v15; // eax
  int *v16; // [rsp+0h] [rbp-A8h]
  __int64 m_size; // [rsp+18h] [rbp-90h]
  btGImpactMeshShapePart::TrimeshPrimitiveManager *v18; // [rsp+28h] [rbp-80h]
  _BYTE v19[64]; // [rsp+30h] [rbp-78h] BYREF
  int v20; // [rsp+70h] [rbp-38h]

  m_size = (unsigned int)this->m_trimeshInterfaces.m_size;
  if ( (int)m_size > 0 )
  {
    v4 = callback;
    for ( i = 0; i != m_size; ++i )
    {
      m_data = this->m_trimeshInterfaces.m_data;
      v7 = 96 * i;
      v8 = (int *)((char *)m_data + 96 * i);
      v9 = v8 + 11;
      v10 = v8[11];
      v18 = m_data;
      if ( v10 <= 0 )
      {
        callback = (btTriangleCallback *)((char *)m_data + v7 + 48);
        v9 = (int *)((char *)m_data + 96 * i + 44);
        (*(void (__fastcall **)(_QWORD, btTriangleCallback *, __int64, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD))(**(_QWORD **)((char *)m_data + v7 + 16) + 32LL))(
          *(_QWORD *)((char *)m_data + v7 + 16),
          callback,
          (__int64)m_data + v7 + 56,
          (__int64)m_data + v7 + 60,
          (__int64)m_data + v7 + 64,
          (__int64)m_data + v7 + 72,
          (__int64)m_data + v7 + 80,
          (__int64)m_data + v7 + 84,
          (__int64)m_data + v7 + 88,
          *(unsigned int *)((char *)m_data + v7 + 40));
        v11 = 1;
      }
      else
      {
        v11 = v10 + 1;
      }
      v16 = v9;
      *v9 = v11;
      v20 = 1008981770;
      v12 = (*(__int64 (__fastcall **)(int *, btTriangleCallback *, const btVector3 *))(*(_QWORD *)v8 + 24LL))(
              v8,
              callback,
              aabbMin);
      if ( v12 )
      {
        v13 = v12 - 1;
        do
        {
          (*(void (__fastcall **)(int *, _QWORD, _BYTE *))(*(_QWORD *)v8 + 48LL))(v8, v13, v19);
          callback = (btTriangleCallback *)v19;
          (*((void (__fastcall **)(btTriangleCallback *, _BYTE *, _QWORD, _QWORD))v4->_vptr$btTriangleCallback + 2))(
            v4,
            v19,
            (unsigned int)i,
            v13--);
        }
        while ( v13 != -1 );
      }
      v14 = *v16;
      if ( *v16 )
      {
        if ( v14 < 2 )
        {
          callback = (btTriangleCallback *)*(unsigned int *)((char *)v18 + v7 + 40);
          (*(void (__fastcall **)(_QWORD, btTriangleCallback *))(**(_QWORD **)((char *)v18 + v7 + 16) + 48LL))(
            *(_QWORD *)((char *)v18 + v7 + 16),
            callback);
          *(_QWORD *)((char *)v18 + v7 + 48) = 0;
          v15 = 0;
        }
        else
        {
          v15 = v14 - 1;
        }
        *v16 = v15;
      }
    }
  }
}


// Address: 0x1dc6b70 | Name: _ZN23GIM_ConvexDecomposition20processDecompositionEi
// local variable allocation has failed, the output may be wrong!
void __fastcall GIM_ConvexDecomposition::processDecomposition(GIM_ConvexDecomposition *this, int part)
{
  _DWORD *v2; // r8
  __int64 v3; // r9
  btGImpactMeshShapePart::TrimeshPrimitiveManager *m_data; // rdx
  __int64 v5; // r11
  int *v6; // rbx
  int v7; // eax
  int *v8; // rbp
  __int64 v9; // rax
  unsigned int v10; // r13d
  float *v11; // rax
  float *v12; // rdi
  float *v13; // r14
  unsigned __int64 v14; // r10
  float *v15; // r15
  __int64 v16; // rbx
  unsigned int v17; // r12d
  __int64 v18; // rax
  __int64 v19; // rcx
  __m128 v20; // xmm2
  float v21; // xmm0_4
  __m128 v22; // xmm2
  unsigned __int64 v23; // rdi
  unsigned int v24; // r13d
  __int64 v25; // r12
  unsigned __int64 v26; // rbx
  void *v27; // rax
  unsigned __int64 v28; // r12
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  unsigned __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rdi
  __int128 v45; // xmm1
  __int64 v46; // rbp
  unsigned int v47; // eax
  _DWORD *v48; // rbx
  unsigned __int64 v49; // rsi
  float *v50; // r13
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rsi
  __int64 v53; // rcx
  unsigned int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // rax
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int64 v62; // rcx
  __int64 v63; // rdx
  float *v64; // rsi
  unsigned __int64 v65; // rdi
  __int128 v66; // xmm1
  __int64 v67; // r12
  _DWORD *v68; // rbx
  unsigned __int64 v69; // rbp
  float *v70; // rax
  unsigned __int64 v71; // rdx
  float *v72; // rbp
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // rcx
  void *v75; // rdi
  unsigned __int64 v76; // rsi
  __int64 v77; // r10
  __int64 v78; // rax
  __int64 v79; // rcx
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int64 v84; // r10
  __int64 v85; // rsi
  float *v86; // rdx
  unsigned __int64 v87; // rax
  __int128 v88; // xmm1
  unsigned __int64 v89; // rsi
  __int64 v90; // rax
  int v91; // ebp
  int v92; // eax
  unsigned int *v93; // r13
  unsigned int *v94; // r12
  int v95; // r15d
  __int64 v96; // rax
  __int64 v97; // rcx
  unsigned int v98; // r14d
  unsigned int v99; // r9d
  unsigned int v100; // ecx
  __int64 v101; // r8
  unsigned __int64 v102; // r10
  int v103; // r11d
  unsigned int v104; // ebx
  int v105; // r15d
  unsigned int *v106; // rax
  unsigned __int64 v107; // rax
  unsigned __int64 v108; // rcx
  __int64 v109; // rdx
  unsigned int *v110; // rbx
  unsigned int v111; // ecx
  __int64 v112; // rcx
  __int64 v113; // rsi
  __int64 v114; // rax
  __int128 v115; // xmm1
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int64 v119; // rcx
  __int64 v120; // rdx
  unsigned int *v121; // rsi
  unsigned __int64 v122; // rdi
  __int128 v123; // xmm1
  unsigned int v124; // ebx
  unsigned __int64 v125; // r15
  unsigned int v126; // ebp
  __int64 v127; // rax
  __int64 v128; // r15
  unsigned int v129; // edx
  __int64 v130; // rbp
  unsigned __int64 v131; // r14
  unsigned int *v132; // rax
  __int64 v133; // rcx
  unsigned __int64 v134; // rbp
  unsigned int *v135; // r14
  unsigned __int64 v136; // rax
  unsigned int *v137; // rdi
  unsigned int v138; // edx
  __int64 v139; // r8
  __int64 v140; // rsi
  __int64 v141; // rax
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int128 v144; // xmm1
  __int128 v145; // xmm1
  __int64 v146; // r8
  __int64 v147; // rdx
  __int64 v148; // rsi
  __int64 v149; // rcx
  __int128 v150; // xmm1
  unsigned __int64 v151; // rbp
  __int64 v152; // rcx
  __int64 v153; // r15
  __int64 v154; // rbp
  unsigned __int64 v155; // r8
  unsigned __int64 v156; // rcx
  unsigned __int64 v157; // r9
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rdi
  __int64 v161; // rcx
  __int128 v162; // xmm1
  __int128 v163; // xmm1
  __int128 v164; // xmm1
  __int128 v165; // xmm1
  __int64 v166; // rdx
  unsigned int *v167; // rdi
  unsigned __int64 v168; // rax
  __int128 v169; // xmm1
  int v170; // ecx
  __int64 v171; // rdx
  int v172; // ecx
  void *v173; // [rsp+0h] [rbp-198h]
  void *v174; // [rsp+0h] [rbp-198h]
  unsigned int *v175; // [rsp+0h] [rbp-198h]
  unsigned __int64 v176; // [rsp+8h] [rbp-190h]
  __int64 v177; // [rsp+10h] [rbp-188h]
  __int64 v178; // [rsp+10h] [rbp-188h]
  void *v179; // [rsp+18h] [rbp-180h]
  unsigned int *v180; // [rsp+18h] [rbp-180h]
  unsigned __int64 v181; // [rsp+20h] [rbp-178h]
  unsigned __int64 v182; // [rsp+20h] [rbp-178h]
  void *ptr; // [rsp+28h] [rbp-170h]
  unsigned int *ptra; // [rsp+28h] [rbp-170h]
  __int64 v185; // [rsp+30h] [rbp-168h]
  unsigned __int64 v186; // [rsp+30h] [rbp-168h]
  int v187; // [rsp+30h] [rbp-168h]
  __int64 v188; // [rsp+38h] [rbp-160h]
  int v189; // [rsp+40h] [rbp-158h]
  __int64 v190; // [rsp+40h] [rbp-158h]
  int v191; // [rsp+4Ch] [rbp-14Ch]
  float *v192; // [rsp+50h] [rbp-148h]
  unsigned __int64 v193; // [rsp+58h] [rbp-140h]
  unsigned __int64 v194; // [rsp+60h] [rbp-138h]
  unsigned __int64 v195; // [rsp+60h] [rbp-138h]
  unsigned __int64 v196; // [rsp+68h] [rbp-130h]
  unsigned __int64 v197; // [rsp+68h] [rbp-130h]
  unsigned __int64 v198; // [rsp+70h] [rbp-128h]
  unsigned __int64 v199; // [rsp+70h] [rbp-128h]
  __int64 v200; // [rsp+78h] [rbp-120h]
  __int64 v201; // [rsp+80h] [rbp-118h]
  unsigned int v202; // [rsp+80h] [rbp-118h]
  btGImpactMeshShapePart::TrimeshPrimitiveManager *v203; // [rsp+88h] [rbp-110h]
  unsigned int *v204; // [rsp+90h] [rbp-108h]
  unsigned __int64 v205; // [rsp+98h] [rbp-100h]
  char *v206; // [rsp+A0h] [rbp-F8h]
  _DWORD *v207; // [rsp+B0h] [rbp-E8h]
  unsigned int v208; // [rsp+C4h] [rbp-D4h]
  int *v209; // [rsp+D0h] [rbp-C8h]
  unsigned int *v210; // [rsp+D8h] [rbp-C0h]
  __int64 v212; // [rsp+E8h] [rbp-B0h]
  ConvexDecomposition::DecompDesc desc; // [rsp+F0h] [rbp-A8h] BYREF
  ConvexBuilder v214; // [rsp+138h] [rbp-60h] BYREF

  m_data = this->m_compoundShape->m_trimeshInterfaces.m_data;
  v5 = 96LL * part;
  v6 = (int *)((char *)m_data + v5 + 44);
  v203 = m_data;
  v188 = v5;
  if ( *v6 <= 0 )
  {
    *(_QWORD *)&part = (char *)m_data + v5 + 48;
    v8 = (int *)((char *)m_data + v5 + 56);
    (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD))(**(_QWORD **)((char *)m_data + v5 + 16) + 32LL))(
      *(_QWORD *)((char *)m_data + v5 + 16),
      *(_QWORD *)&part,
      v8,
      (__int64)m_data + v5 + 60,
      (__int64)m_data + v5 + 64,
      (__int64)m_data + v5 + 72,
      (__int64)m_data + v5 + 80,
      (__int64)m_data + v5 + 84,
      (__int64)m_data + v5 + 88,
      *(unsigned int *)((char *)m_data + v5 + 40));
    v5 = v188;
    v7 = 1;
  }
  else
  {
    v7 = *v6 + 1;
    v8 = (int *)((char *)m_data + v5 + 56);
  }
  *v6 = v7;
  v9 = *v8;
  v209 = v6;
  v210 = (unsigned int *)v8;
  if ( v9 <= 0 )
  {
    v192 = 0;
    v32 = 0;
  }
  else
  {
    v10 = 3 * v9;
    ++gNumAlignedAllocs;
    *(_QWORD *)&part = 16;
    v11 = (float *)sAlignedAllocFunc(12 * v9, 16);
    v5 = v188;
    if ( *v8 > 0 )
    {
      v12 = (float *)((char *)v203 + v188 + 60);
      v3 = 0;
      v194 = -8;
      v198 = -7;
      v196 = -6;
      v13 = v11;
      v14 = (unsigned __int64)v11;
      v181 = (unsigned __int64)v11;
      v2 = v11;
      v15 = v11;
      ptr = v11;
      v179 = v11;
      v173 = v11;
      v192 = v11;
      v16 = 0;
      part = 0;
      v17 = v10;
      while ( 1 )
      {
        v18 = (unsigned int)(part * *((_DWORD *)v12 + 1));
        v19 = *(_QWORD *)(v12 - 3);
        v189 = part;
        if ( *(_DWORD *)v12 == 1 )
        {
          v20 = _mm_cvtpd_ps(
                  _mm_mul_pd(
                    _mm_cvtps_pd((__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(v12 - 9)), 225)),
                    _mm_shuffle_pd(*(__m128d *)(v19 + v18), *(__m128d *)(v19 + v18), 1)));
          v21 = *(v12 - 7) * *(double *)(v19 + v18 + 16);
        }
        else
        {
          v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v12 - 9), (__m128)*(unsigned __int64 *)(v19 + v18));
          v20 = _mm_shuffle_ps(v22, v22, 225);
          v21 = *(float *)(v19 + v18 + 8) * *(v12 - 7);
        }
        v23 = 3 * v3;
        v200 = 4 * v3;
        v177 = v3;
        v185 = v16;
        if ( v16 != v17 )
          goto LABEL_26;
        v24 = 2 * v16;
        if ( !v16 )
          v24 = 1;
        if ( v16 < (int)v24 )
        {
          if ( v24 )
          {
            v25 = 3 * v3;
            ++gNumAlignedAllocs;
            v26 = v14;
            v27 = sAlignedAllocFunc(4LL * v24, 16);
            v14 = v26;
            v16 = v185;
            v3 = v177;
            v5 = v188;
            v23 = v25;
            v28 = (unsigned __int64)v27;
            if ( v185 )
              goto LABEL_16;
          }
          else
          {
            v28 = 0;
            if ( v16 )
            {
LABEL_16:
              if ( v23 < 8 || v28 < (unsigned __int64)&v15[v23] && v14 < v28 + 3 * v200 )
              {
                v29 = 0;
                goto LABEL_20;
              }
              v33 = v23;
              v34 = ((unsigned __int8)(v194 >> 3) + 1) & 3;
              if ( (unsigned __int64)(3 * v3 - 8) >= 0x18 )
              {
                v36 = v34 - 1 - (v194 >> 3);
                v35 = 0;
                do
                {
                  v37 = *(_OWORD *)&v15[v35 + 4];
                  *(_OWORD *)(v28 + 4 * v35) = *(_OWORD *)&v15[v35];
                  *(_OWORD *)(v28 + 4 * v35 + 16) = v37;
                  v38 = *(_OWORD *)&v15[v35 + 12];
                  *(_OWORD *)(v28 + 4 * v35 + 32) = *(_OWORD *)&v15[v35 + 8];
                  *(_OWORD *)(v28 + 4 * v35 + 48) = v38;
                  v39 = *(_OWORD *)&v15[v35 + 20];
                  *(_OWORD *)(v28 + 4 * v35 + 64) = *(_OWORD *)&v15[v35 + 16];
                  *(_OWORD *)(v28 + 4 * v35 + 80) = v39;
                  v40 = *(_OWORD *)&v15[v35 + 28];
                  *(_OWORD *)(v28 + 4 * v35 + 96) = *(_OWORD *)&v15[v35 + 24];
                  *(_OWORD *)(v28 + 4 * v35 + 112) = v40;
                  v35 += 32;
                  v36 += 4;
                }
                while ( v36 );
              }
              else
              {
                v35 = 0;
              }
              v29 = v23 & 0xFFFFFFFFFFFFFFF8LL;
              if ( (((unsigned __int8)((unsigned __int64)(3 * v3 - 8) >> 3) + 1) & 3) != 0 )
              {
                v41 = 32 * v34;
                v42 = (__int64)&v15[v35 + 4];
                v43 = v28 + 4 * v35 + 16;
                v44 = 0;
                do
                {
                  v45 = *(_OWORD *)(v42 + v44);
                  *(_OWORD *)(v43 + v44 - 16) = *(_OWORD *)(v42 + v44 - 16);
                  *(_OWORD *)(v43 + v44) = v45;
                  v44 += 32;
                }
                while ( v41 != v44 );
              }
              v23 = v33;
              if ( v33 != v29 )
              {
LABEL_20:
                v30 = v23 + ~v29;
                if ( (v23 & 7) != 0 )
                {
                  v31 = -(__int64)(v194 & 7);
                  do
                  {
                    *(float *)(v28 + 4 * v29) = v15[v29];
                    ++v29;
                    ++v31;
                  }
                  while ( v31 );
                }
                if ( v30 >= 7 )
                {
                  do
                  {
                    *(float *)(v28 + 4 * v29) = v15[v29];
                    *(float *)(v28 + 4 * v29 + 4) = v15[v29 + 1];
                    *(float *)(v28 + 4 * v29 + 8) = v15[v29 + 2];
                    *(float *)(v28 + 4 * v29 + 12) = v15[v29 + 3];
                    *(float *)(v28 + 4 * v29 + 16) = v15[v29 + 4];
                    *(float *)(v28 + 4 * v29 + 20) = v15[v29 + 5];
                    *(float *)(v28 + 4 * v29 + 24) = v15[v29 + 6];
                    *(float *)(v28 + 4 * v29 + 28) = v15[v29 + 7];
                    v29 += 8LL;
                  }
                  while ( v16 != v29 );
                }
              }
LABEL_38:
              ++gNumAlignedFree;
              sAlignedFreeFunc(ptr);
              v16 = v185;
              v3 = v177;
              v5 = v188;
              v192 = (float *)v28;
              v173 = (void *)v28;
              v179 = (void *)v28;
              ptr = (void *)v28;
              v14 = v28;
              v181 = v28;
              v2 = (_DWORD *)v28;
              v32 = (_DWORD *)v28;
              goto LABEL_39;
            }
          }
          if ( v15 )
            goto LABEL_38;
          v24 = 1;
          v192 = (float *)v28;
          v173 = (void *)v28;
          v179 = (void *)v28;
          ptr = (void *)v28;
          v14 = v28;
          v181 = v28;
          v2 = (_DWORD *)v28;
          v32 = (_DWORD *)v28;
        }
        else
        {
LABEL_26:
          v24 = v17;
          v28 = (unsigned __int64)v13;
          v32 = v15;
        }
LABEL_39:
        v176 = 3 * v3 + 1;
        v32[v16] = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
        v46 = v16 + 1;
        m_data = (btGImpactMeshShapePart::TrimeshPrimitiveManager *)v24;
        if ( v16 + 1 != v24 || (v47 = 2 * v46, 2 * (int)v46 <= (int)v46) )
        {
          v201 = v24;
          v54 = v24;
          v50 = (float *)v28;
          goto LABEL_61;
        }
        v174 = (void *)v23;
        v201 = v47;
        ++gNumAlignedAllocs;
        v48 = v32;
        v49 = v23;
        v50 = (float *)sAlignedAllocFunc(4LL * v47, 16);
        if ( v176 >= 8
          && (v50 >= (float *)&v48[v176] || v181 >= (unsigned __int64)&v50[(unsigned __int64)(3 * v200) / 4 + 1]) )
        {
          v55 = ((unsigned __int8)(v198 >> 3) + 1) & 3;
          if ( (unsigned __int64)(3 * v177 - 7) >= 0x18 )
          {
            v57 = v55 - 1 - (v198 >> 3);
            v56 = 0;
            do
            {
              v58 = *(_OWORD *)&v48[v56 + 4];
              *(_OWORD *)&v50[v56] = *(_OWORD *)&v48[v56];
              *(_OWORD *)&v50[v56 + 4] = v58;
              v59 = *(_OWORD *)&v48[v56 + 12];
              *(_OWORD *)&v50[v56 + 8] = *(_OWORD *)&v48[v56 + 8];
              *(_OWORD *)&v50[v56 + 12] = v59;
              v60 = *(_OWORD *)&v48[v56 + 20];
              *(_OWORD *)&v50[v56 + 16] = *(_OWORD *)&v48[v56 + 16];
              *(_OWORD *)&v50[v56 + 20] = v60;
              v61 = *(_OWORD *)&v48[v56 + 28];
              *(_OWORD *)&v50[v56 + 24] = *(_OWORD *)&v48[v56 + 24];
              *(_OWORD *)&v50[v56 + 28] = v61;
              v56 += 32;
              v57 += 4;
            }
            while ( v57 );
          }
          else
          {
            v56 = 0;
          }
          v51 = v176 & 0xFFFFFFFFFFFFFFF8LL;
          if ( (((unsigned __int8)((unsigned __int64)(3 * v177 - 7) >> 3) + 1) & 3) != 0 )
          {
            v62 = 32 * v55;
            v63 = (__int64)&v48[v56 + 4];
            v64 = &v50[v56 + 4];
            v65 = 0;
            do
            {
              v66 = *(_OWORD *)(v63 + v65);
              *(_OWORD *)&v64[v65 / 4 - 4] = *(_OWORD *)(v63 + v65 - 16);
              *(_OWORD *)&v64[v65 / 4] = v66;
              v65 += 32LL;
            }
            while ( v62 != v65 );
          }
          v49 = (unsigned __int64)v174;
          if ( v176 == v51 )
            goto LABEL_60;
        }
        else
        {
          v51 = 0;
        }
        v52 = v49 - v51;
        if ( (v176 & 7) != 0 )
        {
          v53 = -(__int64)(v198 & 7);
          do
          {
            v50[v51] = *(float *)&v48[v51];
            ++v51;
            ++v53;
          }
          while ( v53 );
        }
        if ( v52 >= 7 )
        {
          do
          {
            v50[v51] = *(float *)&v48[v51];
            v50[v51 + 1] = *(float *)&v48[v51 + 1];
            v50[v51 + 2] = *(float *)&v48[v51 + 2];
            v50[v51 + 3] = *(float *)&v48[v51 + 3];
            v50[v51 + 4] = *(float *)&v48[v51 + 4];
            v50[v51 + 5] = *(float *)&v48[v51 + 5];
            v50[v51 + 6] = *(float *)&v48[v51 + 6];
            v50[v51 + 7] = *(float *)&v48[v51 + 7];
            v51 += 8LL;
          }
          while ( v46 != v51 );
        }
LABEL_60:
        ++gNumAlignedFree;
        sAlignedFreeFunc(v179);
        v192 = v50;
        v173 = v50;
        v179 = v50;
        ptr = v50;
        v14 = (unsigned __int64)v50;
        v181 = (unsigned __int64)v50;
        v2 = v50;
        v32 = v50;
        v5 = v188;
        v3 = v177;
        v16 = v185;
        v54 = 2 * v46;
LABEL_61:
        v32[v16 + 1] = v20.m128_i32[0];
        v67 = v16 + 2;
        if ( v16 + 2 == v201 )
        {
          m_data = (btGImpactMeshShapePart::TrimeshPrimitiveManager *)v54;
          if ( 2 * (int)v67 > (int)v67 )
          {
            ++gNumAlignedAllocs;
            v68 = v32;
            v69 = (unsigned __int64)v2;
            v70 = (float *)sAlignedAllocFunc(4LL * (unsigned int)(2 * v67), 16);
            v71 = v69;
            v72 = v70;
            v73 = 3 * v177 + 2;
            if ( v73 < 8 )
            {
              v74 = 0;
              v75 = v173;
              v76 = v176;
              goto LABEL_78;
            }
            v75 = v173;
            if ( v70 < (float *)&v68[v73] && v71 < (unsigned __int64)&v70[(unsigned __int64)(3 * v200) / 4 + 2] )
            {
              v74 = 0;
              v76 = v176;
              goto LABEL_78;
            }
            v77 = ((unsigned __int8)(v196 >> 3) + 1) & 3;
            if ( (unsigned __int64)(3 * v177 - 6) >= 0x18 )
            {
              v79 = v77 - 1 - (v196 >> 3);
              v78 = 0;
              do
              {
                v80 = *(_OWORD *)&v68[v78 + 4];
                *(_OWORD *)&v72[v78] = *(_OWORD *)&v68[v78];
                *(_OWORD *)&v72[v78 + 4] = v80;
                v81 = *(_OWORD *)&v68[v78 + 12];
                *(_OWORD *)&v72[v78 + 8] = *(_OWORD *)&v68[v78 + 8];
                *(_OWORD *)&v72[v78 + 12] = v81;
                v82 = *(_OWORD *)&v68[v78 + 20];
                *(_OWORD *)&v72[v78 + 16] = *(_OWORD *)&v68[v78 + 16];
                *(_OWORD *)&v72[v78 + 20] = v82;
                v83 = *(_OWORD *)&v68[v78 + 28];
                *(_OWORD *)&v72[v78 + 24] = *(_OWORD *)&v68[v78 + 24];
                *(_OWORD *)&v72[v78 + 28] = v83;
                v78 += 32;
                v79 += 4;
              }
              while ( v79 );
            }
            else
            {
              v78 = 0;
            }
            v74 = v73 & 0xFFFFFFFFFFFFFFF8LL;
            if ( (((unsigned __int8)((unsigned __int64)(3 * v177 - 6) >> 3) + 1) & 3) != 0 )
            {
              v84 = 32 * v77;
              v85 = (__int64)&v68[v78 + 4];
              v86 = &v72[v78 + 4];
              v87 = 0;
              do
              {
                v88 = *(_OWORD *)(v85 + v87);
                *(_OWORD *)&v86[v87 / 4 - 4] = *(_OWORD *)(v85 + v87 - 16);
                *(_OWORD *)&v86[v87 / 4] = v88;
                v87 += 32LL;
              }
              while ( v84 != v87 );
            }
            v76 = v176;
            if ( v73 != v74 )
            {
LABEL_78:
              v89 = v76 - v74;
              if ( (v73 & 7) != 0 )
              {
                v90 = -(__int64)(v196 & 7);
                do
                {
                  v72[v74] = *(float *)&v68[v74];
                  ++v74;
                  ++v90;
                }
                while ( v90 );
              }
              if ( v89 >= 7 )
              {
                do
                {
                  v72[v74] = *(float *)&v68[v74];
                  v72[v74 + 1] = *(float *)&v68[v74 + 1];
                  v72[v74 + 2] = *(float *)&v68[v74 + 2];
                  v72[v74 + 3] = *(float *)&v68[v74 + 3];
                  v72[v74 + 4] = *(float *)&v68[v74 + 4];
                  v72[v74 + 5] = *(float *)&v68[v74 + 5];
                  v72[v74 + 6] = *(float *)&v68[v74 + 6];
                  v72[v74 + 7] = *(float *)&v68[v74 + 7];
                  v74 += 8LL;
                }
                while ( v67 != v74 );
              }
            }
            ++gNumAlignedFree;
            sAlignedFreeFunc(v75);
            v192 = v72;
            v173 = v72;
            v179 = v72;
            ptr = v72;
            v14 = (unsigned __int64)v72;
            v181 = (unsigned __int64)v72;
            v2 = v72;
            v32 = v72;
            v5 = v188;
            v3 = v177;
            v16 = v185;
            v17 = 2 * v67;
            goto LABEL_84;
          }
          v17 = v54;
          v72 = v50;
        }
        else
        {
          v17 = v54;
          v72 = v50;
        }
LABEL_84:
        *(float *)&v32[v16 + 2] = v21;
        v16 += 3;
        *(_QWORD *)&part = (unsigned int)(v189 + 1);
        ++v3;
        v194 += 3LL;
        v198 += 3LL;
        v196 += 3LL;
        v15 = (float *)v32;
        v13 = v72;
        v12 = (float *)((char *)v203 + v188 + 60);
        if ( part >= (int)*v210 )
          goto LABEL_88;
      }
    }
    v192 = v11;
    v32 = v11;
  }
LABEL_88:
  v207 = v32;
  v91 = 0;
  v206 = (char *)v203 + v5;
  v92 = (*(__int64 (__fastcall **)(__int64, _QWORD, btGImpactMeshShapePart::TrimeshPrimitiveManager *, _DWORD *, _DWORD *, __int64))(*(_QWORD *)((char *)v203 + v5) + 24LL))(
          (__int64)v203 + v5,
          *(_QWORD *)&part,
          m_data,
          v32,
          v2,
          v3);
  if ( v92 <= 0 )
  {
    v93 = 0;
    v94 = 0;
  }
  else
  {
    v91 = 3 * v92;
    ++gNumAlignedAllocs;
    *(_QWORD *)&part = 16;
    v93 = (unsigned int *)sAlignedAllocFunc(12LL * v92, 16);
    v94 = v93;
  }
  v178 = 0;
  v195 = -8;
  v199 = -7;
  v197 = -6;
  v190 = 0;
  v204 = v93;
  v175 = v93;
  v180 = v93;
  ptra = v93;
  v205 = (unsigned __int64)v93;
  v182 = (unsigned __int64)v93;
  v193 = (unsigned __int64)v93;
  v95 = 0;
  while ( v95 < (*(int (__fastcall **)(char *))(*(_QWORD *)v206 + 24LL))(v206) )
  {
    v96 = *(int *)((char *)v203 + v188 + 80) * (__int64)v95;
    v97 = *(_QWORD *)((char *)v203 + v188 + 72);
    if ( *(_DWORD *)((char *)v203 + v188 + 88) == 3 )
    {
      v98 = *(unsigned __int16 *)(v97 + v96);
      v99 = *(unsigned __int16 *)(v97 + v96 + 2);
      v100 = *(unsigned __int16 *)(v97 + v96 + 4);
    }
    else
    {
      v98 = *(_DWORD *)(v97 + v96);
      v99 = *(_DWORD *)(v97 + v96 + 4);
      v100 = *(_DWORD *)(v97 + v96 + 8);
    }
    v101 = v190;
    v102 = 3 * v178;
    v191 = v95;
    v202 = v100;
    if ( v190 != v91 )
      goto LABEL_113;
    v103 = 2 * v190;
    if ( !v190 )
      v103 = 1;
    if ( v190 < v103 )
    {
      if ( v103 )
      {
        ++gNumAlignedAllocs;
        v104 = v99;
        v105 = v103;
        v106 = (unsigned int *)sAlignedAllocFunc(4LL * (unsigned int)v103, 16);
        v101 = v190;
        v103 = v105;
        v102 = 3 * v178;
        v99 = v104;
        v93 = v106;
        if ( v190 )
          goto LABEL_103;
      }
      else
      {
        v93 = 0;
        if ( v190 )
        {
LABEL_103:
          if ( v102 < 8 || v93 < &v94[v102] && v205 < (unsigned __int64)&v93[3 * v178] )
          {
            v107 = 0;
            goto LABEL_107;
          }
          v112 = ((unsigned __int8)(v195 >> 3) + 1) & 3;
          if ( (unsigned __int64)(3 * v178 - 8) >= 0x18 )
          {
            v114 = v112 - 1 - (v195 >> 3);
            v113 = 0;
            do
            {
              v115 = *(_OWORD *)&v94[v113 + 4];
              *(_OWORD *)&v93[v113] = *(_OWORD *)&v94[v113];
              *(_OWORD *)&v93[v113 + 4] = v115;
              v116 = *(_OWORD *)&v94[v113 + 12];
              *(_OWORD *)&v93[v113 + 8] = *(_OWORD *)&v94[v113 + 8];
              *(_OWORD *)&v93[v113 + 12] = v116;
              v117 = *(_OWORD *)&v94[v113 + 20];
              *(_OWORD *)&v93[v113 + 16] = *(_OWORD *)&v94[v113 + 16];
              *(_OWORD *)&v93[v113 + 20] = v117;
              v118 = *(_OWORD *)&v94[v113 + 28];
              *(_OWORD *)&v93[v113 + 24] = *(_OWORD *)&v94[v113 + 24];
              *(_OWORD *)&v93[v113 + 28] = v118;
              v113 += 32;
              v114 += 4;
            }
            while ( v114 );
          }
          else
          {
            v113 = 0;
          }
          v107 = v102 & 0xFFFFFFFFFFFFFFF8LL;
          if ( (((unsigned __int8)((unsigned __int64)(3 * v178 - 8) >> 3) + 1) & 3) != 0 )
          {
            v119 = 32 * v112;
            v120 = (__int64)&v94[v113 + 4];
            v121 = &v93[v113 + 4];
            v122 = 0;
            do
            {
              v123 = *(_OWORD *)(v120 + v122);
              *(_OWORD *)&v121[v122 / 4 - 4] = *(_OWORD *)(v120 + v122 - 16);
              *(_OWORD *)&v121[v122 / 4] = v123;
              v122 += 32LL;
            }
            while ( v119 != v122 );
          }
          if ( v102 != v107 )
          {
LABEL_107:
            v108 = v102 + ~v107;
            if ( (v102 & 3) != 0 )
            {
              v109 = -(__int64)(v195 & 3);
              do
              {
                v93[v107] = v94[v107];
                ++v107;
                ++v109;
              }
              while ( v109 );
            }
            if ( v108 >= 3 )
            {
              do
              {
                v93[v107] = v94[v107];
                v93[v107 + 1] = v94[v107 + 1];
                v93[v107 + 2] = v94[v107 + 2];
                v93[v107 + 3] = v94[v107 + 3];
                v107 += 4LL;
              }
              while ( v101 != v107 );
            }
          }
LABEL_125:
          ++gNumAlignedFree;
          v124 = v99;
          v125 = v102;
          v126 = v103;
          sAlignedFreeFunc(ptra);
          v111 = v126;
          v102 = v125;
          v99 = v124;
          v101 = v190;
          v204 = v93;
          v175 = v93;
          v180 = v93;
          ptra = v93;
          v205 = (unsigned __int64)v93;
          v182 = (unsigned __int64)v93;
          v193 = (unsigned __int64)v93;
          v110 = v93;
          goto LABEL_126;
        }
      }
      if ( v94 )
        goto LABEL_125;
      v111 = 1;
      v204 = v93;
      v175 = v93;
      v180 = v93;
      ptra = v93;
      v205 = (unsigned __int64)v93;
      v182 = (unsigned __int64)v93;
      v193 = (unsigned __int64)v93;
      v110 = v93;
    }
    else
    {
LABEL_113:
      v110 = v94;
      v111 = v91;
    }
LABEL_126:
    v127 = 3 * v178 + 1;
    v110[v101] = v98;
    v128 = v101 + 1;
    *(_QWORD *)&part = v111;
    if ( v101 + 1 == v111 )
    {
      v129 = 2 * v128;
      if ( 2 * (int)v128 > (int)v128 )
      {
        v130 = v129;
        ++gNumAlignedAllocs;
        v208 = v99;
        v131 = v102;
        v186 = 3 * v178 + 1;
        v132 = (unsigned int *)sAlignedAllocFunc(4LL * v129, 16);
        v133 = v130;
        v134 = v131;
        v135 = v132;
        v212 = v133;
        if ( v186 < 8 )
        {
          v136 = 0;
          v137 = v180;
          goto LABEL_142;
        }
        v137 = v180;
        if ( v132 < &v110[v186] && v182 < (unsigned __int64)&v132[3 * v178 + 1] )
        {
          v136 = 0;
          goto LABEL_142;
        }
        v139 = ((unsigned __int8)(v199 >> 3) + 1) & 3;
        if ( (unsigned __int64)(3 * v178 - 7) >= 0x18 )
        {
          v141 = v139 - 1 - (v199 >> 3);
          v140 = 0;
          do
          {
            v142 = *(_OWORD *)&v110[v140 + 4];
            *(_OWORD *)&v135[v140] = *(_OWORD *)&v110[v140];
            *(_OWORD *)&v135[v140 + 4] = v142;
            v143 = *(_OWORD *)&v110[v140 + 12];
            *(_OWORD *)&v135[v140 + 8] = *(_OWORD *)&v110[v140 + 8];
            *(_OWORD *)&v135[v140 + 12] = v143;
            v144 = *(_OWORD *)&v110[v140 + 20];
            *(_OWORD *)&v135[v140 + 16] = *(_OWORD *)&v110[v140 + 16];
            *(_OWORD *)&v135[v140 + 20] = v144;
            v145 = *(_OWORD *)&v110[v140 + 28];
            *(_OWORD *)&v135[v140 + 24] = *(_OWORD *)&v110[v140 + 24];
            *(_OWORD *)&v135[v140 + 28] = v145;
            v140 += 32;
            v141 += 4;
          }
          while ( v141 );
        }
        else
        {
          v140 = 0;
        }
        v136 = v186 & 0xFFFFFFFFFFFFFFF8LL;
        if ( (((unsigned __int8)((unsigned __int64)(3 * v178 - 7) >> 3) + 1) & 3) != 0 )
        {
          v146 = 32 * v139;
          v147 = (__int64)&v110[v140 + 4];
          v148 = (__int64)&v135[v140 + 4];
          v149 = 0;
          do
          {
            v150 = *(_OWORD *)(v147 + v149);
            *(_OWORD *)(v148 + v149 - 16) = *(_OWORD *)(v147 + v149 - 16);
            *(_OWORD *)(v148 + v149) = v150;
            v149 += 32;
          }
          while ( v146 != v149 );
        }
        if ( v186 != v136 )
        {
LABEL_142:
          v151 = v134 - v136;
          if ( (v186 & 3) != 0 )
          {
            v152 = -(__int64)(v199 & 3);
            do
            {
              v135[v136] = v110[v136];
              ++v136;
              ++v152;
            }
            while ( v152 );
          }
          if ( v151 >= 3 )
          {
            do
            {
              v135[v136] = v110[v136];
              v135[v136 + 1] = v110[v136 + 1];
              v135[v136 + 2] = v110[v136 + 2];
              v135[v136 + 3] = v110[v136 + 3];
              v136 += 4LL;
            }
            while ( v128 != v136 );
          }
        }
        ++gNumAlignedFree;
        sAlignedFreeFunc(v137);
        v127 = 3 * v178 + 1;
        v204 = v135;
        v175 = v135;
        v180 = v135;
        ptra = v135;
        v205 = (unsigned __int64)v135;
        v182 = (unsigned __int64)v135;
        v193 = (unsigned __int64)v135;
        v110 = v135;
        v101 = v190;
        v99 = v208;
        v138 = 2 * v128;
        *(_QWORD *)&part = v212;
        goto LABEL_148;
      }
    }
    v135 = v93;
    v138 = v111;
LABEL_148:
    v110[v101 + 1] = v99;
    v153 = v101 + 2;
    if ( v101 + 2 != *(_QWORD *)&part || 2 * (int)v153 <= (int)v153 )
    {
      v93 = v135;
      v187 = v138;
      goto LABEL_92;
    }
    v187 = 2 * v153;
    ++gNumAlignedAllocs;
    *(_QWORD *)&part = 16;
    v154 = v127;
    v93 = (unsigned int *)sAlignedAllocFunc(4LL * (unsigned int)(2 * v153), 16);
    v155 = 3 * v178 + 2;
    if ( v155 >= 8 && (v93 >= &v110[v155] || v193 >= (unsigned __int64)&v93[3 * v178 + 2]) )
    {
      v159 = ((unsigned __int8)(v197 >> 3) + 1) & 3;
      *(_QWORD *)&part = ((unsigned __int64)(3 * v178 - 6) >> 3) + 1;
      if ( (unsigned __int64)(3 * v178 - 6) >= 0x18 )
      {
        v161 = v159 - 1 - (v197 >> 3);
        v160 = 0;
        do
        {
          v162 = *(_OWORD *)&v110[v160 + 4];
          *(_OWORD *)&v93[v160] = *(_OWORD *)&v110[v160];
          *(_OWORD *)&v93[v160 + 4] = v162;
          v163 = *(_OWORD *)&v110[v160 + 12];
          *(_OWORD *)&v93[v160 + 8] = *(_OWORD *)&v110[v160 + 8];
          *(_OWORD *)&v93[v160 + 12] = v163;
          v164 = *(_OWORD *)&v110[v160 + 20];
          *(_OWORD *)&v93[v160 + 16] = *(_OWORD *)&v110[v160 + 16];
          *(_OWORD *)&v93[v160 + 20] = v164;
          v165 = *(_OWORD *)&v110[v160 + 28];
          *(_OWORD *)&v93[v160 + 24] = *(_OWORD *)&v110[v160 + 24];
          *(_OWORD *)&v93[v160 + 28] = v165;
          v160 += 32;
          v161 += 4;
        }
        while ( v161 );
      }
      else
      {
        v160 = 0;
      }
      v156 = v155 & 0xFFFFFFFFFFFFFFF8LL;
      if ( (part & 3) != 0 )
      {
        v166 = 32 * v159;
        *(_QWORD *)&part = &v110[v160 + 4];
        v167 = &v93[v160 + 4];
        v168 = 0;
        do
        {
          v169 = *(_OWORD *)(*(_QWORD *)&part + v168);
          *(_OWORD *)&v167[v168 / 4 - 4] = *(_OWORD *)(*(_QWORD *)&part + v168 - 16);
          *(_OWORD *)&v167[v168 / 4] = v169;
          v168 += 32LL;
        }
        while ( v166 != v168 );
      }
      if ( v155 == v156 )
        goto LABEL_169;
    }
    else
    {
      v156 = 0;
    }
    v157 = v154 - v156;
    if ( (v155 & 3) != 0 )
    {
      v158 = -(__int64)(v197 & 3);
      do
      {
        v93[v156] = v110[v156];
        ++v156;
        ++v158;
      }
      while ( v158 );
    }
    if ( v157 >= 3 )
    {
      do
      {
        v93[v156] = v110[v156];
        v93[v156 + 1] = v110[v156 + 1];
        v93[v156 + 2] = v110[v156 + 2];
        v93[v156 + 3] = v110[v156 + 3];
        v156 += 4LL;
      }
      while ( v153 != v156 );
    }
LABEL_169:
    ++gNumAlignedFree;
    sAlignedFreeFunc(v175);
    v204 = v93;
    v175 = v93;
    v180 = v93;
    ptra = v93;
    v205 = (unsigned __int64)v93;
    v182 = (unsigned __int64)v93;
    v193 = (unsigned __int64)v93;
    v110 = v93;
    v101 = v190;
LABEL_92:
    v110[v101 + 2] = v202;
    v190 = v101 + 3;
    v95 = v191 + 1;
    ++v178;
    v195 += 3LL;
    v199 += 3LL;
    v197 += 3LL;
    v94 = v110;
    v91 = v187;
  }
  v170 = *v209;
  v171 = v188;
  if ( *v209 )
  {
    if ( v170 < 2 )
    {
      *(_QWORD *)&part = *(unsigned int *)((char *)v203 + v188 + 40);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)((char *)v203 + v188 + 16) + 48LL))(
        *(_QWORD *)((char *)v203 + v188 + 16),
        *(_QWORD *)&part);
      *(_QWORD *)((char *)v203 + v188 + 48) = 0;
      v172 = 0;
    }
    else
    {
      v172 = v170 - 1;
    }
    *v209 = v172;
  }
  desc.mTcount = 0;
  desc.mIndices = 0;
  *(_OWORD *)&desc.mDepth = xmmword_3E62D0;
  desc.mSkinWidth = 0.0;
  desc.mCallback = 0;
  desc.mCallbackOnlyNeedsHull = 0;
  desc.mVcount = *v210;
  desc.mVertices = v192;
  desc.mTcount = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)v206 + 24LL))(
                   v206,
                   *(_QWORD *)&part,
                   v171);
  desc.mIndices = v204;
  *(_OWORD *)&desc.mDepth = xmmword_3E9000;
  desc.mSkinWidth = 0.0;
  desc.mCallback = this;
  v214._vptr$ConvexDecompInterface = (int (**)(void))off_299BB00;
  v214.mChulls.m_ownsMemory = 1;
  v214.mChulls.m_data = 0;
  *(_QWORD *)&v214.mChulls.m_size = 0;
  v214.mCallback = this;
  ConvexBuilder::process(&v214, &desc);
  ConvexBuilder::~ConvexBuilder(&v214);
  if ( v94 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v204);
  }
  if ( v207 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v192);
  }
}


// Address: 0x1dd36f0 | Name: _ZN23GIM_ConvexDecompositionD2Ev
void __fastcall GIM_ConvexDecomposition::~GIM_ConvexDecomposition(GIM_ConvexDecomposition *this)
{
  int m_size; // ecx
  btCollisionShape **m_data; // rdi
  __int64 i; // rbx
  btCollisionShape *v5; // rax

  this->_vptr$ConvexDecompInterface = (int (**)(void))off_299D748;
  m_size = this->m_convexShapes.m_size;
  m_data = this->m_convexShapes.m_data;
  if ( m_size > 0 )
  {
    for ( i = 0; i < m_size; ++i )
    {
      v5 = m_data[i];
      if ( v5 )
      {
        (*((void (__fastcall **)(btCollisionShape *))v5->_vptr$btCollisionShape + 1))(m_data[i]);
        m_size = this->m_convexShapes.m_size;
        m_data = this->m_convexShapes.m_data;
      }
    }
  }
  if ( m_data )
  {
    if ( this->m_convexShapes.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_convexShapes.m_data = 0;
  }
  this->m_convexShapes.m_ownsMemory = 1;
  this->m_convexShapes.m_data = 0;
  *(_QWORD *)&this->m_convexShapes.m_size = 0;
}


// Address: 0x1dd3780 | Name: _ZN23GIM_ConvexDecompositionD0Ev
void __fastcall GIM_ConvexDecomposition::~GIM_ConvexDecomposition(GIM_ConvexDecomposition *this)
{
  int m_size; // ecx
  btCollisionShape **m_data; // rdi
  __int64 i; // rbx
  btCollisionShape *v5; // rax

  this->_vptr$ConvexDecompInterface = (int (**)(void))off_299D748;
  m_size = this->m_convexShapes.m_size;
  m_data = this->m_convexShapes.m_data;
  if ( m_size > 0 )
  {
    for ( i = 0; i < m_size; ++i )
    {
      v5 = m_data[i];
      if ( v5 )
      {
        (*((void (__fastcall **)(btCollisionShape *))v5->_vptr$btCollisionShape + 1))(m_data[i]);
        m_size = this->m_convexShapes.m_size;
        m_data = this->m_convexShapes.m_data;
      }
    }
  }
  if ( m_data && this->m_convexShapes.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_data);
  }
  operator delete(this);
}


// Address: 0x1dd3800 | Name: _ZN23GIM_ConvexDecomposition18ConvexDecompResultERN19ConvexDecomposition12ConvexResultE
void __fastcall GIM_ConvexDecomposition::ConvexDecompResult(
        GIM_ConvexDecomposition *this,
        ConvexDecomposition::ConvexResult *result)
{
  bool m_transformSubShapes; // r11
  __int64 mHullVcount; // r9
  float *mHullVertices; // r14
  float v5; // xmm0_4
  __int64 v6; // rdx
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  unsigned int v11; // ebx
  float v12; // xmm4_4
  __int64 v13; // rbp
  btScalar *v14; // r8
  void *v15; // r10
  int i; // r9d
  float *v17; // rdx
  unsigned int v18; // r12d
  unsigned int v19; // r13d
  unsigned int v20; // r15d
  __m128i v21; // xmm0
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  int v24; // ebx
  _OWORD *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  btScalar *v28; // rcx
  _OWORD *v29; // rsi
  _OWORD *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  btScalar *v33; // rdx
  char *v34; // rcx
  unsigned __int64 v35; // rsi
  __int64 v36; // rax
  void *v37; // r12
  btConvexHullShape *v38; // r15
  GIM_ConvexDecomposition *v39; // rbx
  int m_size; // eax
  int v41; // r14d
  btCollisionShape **v42; // rbp
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  btCollisionShape **m_data; // rdi
  btScalar v47; // [rsp+4h] [rbp-A4h]
  btScalar v48; // [rsp+8h] [rbp-A0h]
  float v49; // [rsp+Ch] [rbp-9Ch]
  GIM_ConvexDecomposition *v50; // [rsp+10h] [rbp-98h]
  btScalar *points; // [rsp+18h] [rbp-90h]
  btScalar *pointsa; // [rsp+18h] [rbp-90h]
  ConvexDecomposition::ConvexResult *v53; // [rsp+28h] [rbp-80h]
  void *ptr; // [rsp+30h] [rbp-78h]
  btTransform localTransform; // [rsp+38h] [rbp-70h] BYREF

  m_transformSubShapes = this->m_transformSubShapes;
  mHullVcount = result->mHullVcount;
  v53 = result;
  if ( m_transformSubShapes )
  {
    if ( (_DWORD)mHullVcount )
    {
      mHullVertices = result->mHullVertices;
      if ( (_DWORD)mHullVcount == 1 )
      {
        v5 = 0.0;
        LODWORD(v6) = 0;
        v7 = 0.0;
        v8 = 0.0;
      }
      else
      {
        v5 = 0.0;
        v11 = 5;
        v6 = 0;
        v7 = 0.0;
        v8 = 0.0;
        do
        {
          v8 = (float)(v8 + mHullVertices[v11 - 5]) + mHullVertices[v11 - 2];
          v7 = (float)(v7 + mHullVertices[v11 - 4]) + mHullVertices[v11 - 1];
          v5 = (float)(v5 + mHullVertices[v11 - 3]) + mHullVertices[v11];
          v6 += 2;
          v11 += 6;
        }
        while ( mHullVcount - (mHullVcount & 1) != v6 );
      }
      if ( (mHullVcount & 1) != 0 )
      {
        v5 = v5 + mHullVertices[(unsigned int)(3 * v6 + 2)];
        v7 = v7 + mHullVertices[(unsigned int)(3 * v6 + 1)];
        v8 = v8 + mHullVertices[(unsigned int)(3 * v6)];
      }
    }
    else
    {
      v8 = 0.0;
      v7 = 0.0;
      v5 = 0.0;
    }
    v12 = 1.0 / (float)(int)mHullVcount;
    v9 = v8 * v12;
    v10 = v7 * v12;
    v49 = v12 * v5;
  }
  else
  {
    v9 = 0.0;
    v10 = 0.0;
    v49 = 0.0;
  }
  v50 = this;
  v48 = v9;
  v47 = v10;
  if ( !(_DWORD)mHullVcount )
  {
    LODWORD(v13) = 0;
    v37 = 0;
    pointsa = 0;
    goto LABEL_39;
  }
  v13 = 0;
  v14 = 0;
  ptr = 0;
  v15 = 0;
  for ( i = 0; ; i = v24 )
  {
    v17 = result->mHullVertices;
    v18 = LODWORD(v17[(unsigned int)(3 * v13)]);
    v19 = LODWORD(v17[(unsigned int)(3 * v13 + 1)]);
    v20 = LODWORD(v17[(unsigned int)(3 * v13 + 2)]);
    if ( m_transformSubShapes )
    {
      v21 = _mm_cvtsi32_si128(v18);
      *(float *)v21.m128i_i32 = *(float *)v21.m128i_i32 - v9;
      v18 = _mm_cvtsi128_si32(v21);
      v22 = _mm_cvtsi32_si128(v19);
      *(float *)v22.m128i_i32 = *(float *)v22.m128i_i32 - v10;
      v19 = _mm_cvtsi128_si32(v22);
      v23 = _mm_cvtsi32_si128(v20);
      *(float *)v23.m128i_i32 = *(float *)v23.m128i_i32 - v49;
      v20 = _mm_cvtsi128_si32(v23);
    }
    if ( v13 != i )
      goto LABEL_26;
    v24 = 2 * v13;
    if ( !v13 )
      v24 = 1;
    if ( v13 >= v24 )
    {
LABEL_26:
      v24 = i;
      v28 = v14;
      goto LABEL_36;
    }
    points = v14;
    if ( v24 )
    {
      ++gNumAlignedAllocs;
      result = v53;
      v10 = v47;
      v9 = v48;
      this = v50;
      v25 = sAlignedAllocFunc(16LL * (unsigned int)v24, 16);
      v14 = points;
      if ( !v13 )
        goto LABEL_28;
    }
    else
    {
      v25 = 0;
      if ( !v13 )
      {
LABEL_28:
        if ( !v14 )
        {
          v24 = 1;
          v15 = v25;
          ptr = v25;
          v28 = (btScalar *)v25;
          goto LABEL_36;
        }
        goto LABEL_35;
      }
    }
    v26 = v13 & 3;
    if ( (unsigned __int64)(v13 - 1) >= 3 )
    {
      v29 = v25 + 3;
      v30 = v14 + 12;
      v27 = 0;
      do
      {
        *(v29 - 3) = *(v30 - 3);
        *(v29 - 2) = *(v30 - 2);
        *(v29 - 1) = *(v30 - 1);
        *v29 = *v30;
        v27 += 4;
        v29 += 4;
        v30 += 4;
      }
      while ( v13 - v26 != v27 );
      if ( (v13 & 3) == 0 )
        goto LABEL_35;
LABEL_33:
      v31 = 16 * v26;
      v32 = 16 * v27;
      v33 = &v14[(unsigned __int64)v32 / 4];
      v34 = (char *)&v25[(unsigned __int64)v32 / 0x10];
      v35 = 0;
      do
      {
        *(_OWORD *)&v34[v35] = *(_OWORD *)&v33[v35 / 4];
        v35 += 16LL;
      }
      while ( v31 != v35 );
      goto LABEL_35;
    }
    v27 = 0;
    if ( (v13 & 3) != 0 )
      goto LABEL_33;
LABEL_35:
    ++gNumAlignedFree;
    sAlignedFreeFunc(ptr);
    result = v53;
    v10 = v47;
    v9 = v48;
    this = v50;
    v15 = v25;
    ptr = v25;
    v28 = (btScalar *)v25;
LABEL_36:
    v36 = 4 * v13;
    LODWORD(v28[v36]) = v18;
    LODWORD(v28[v36 + 1]) = v19;
    LODWORD(v28[v36 + 2]) = v20;
    v28[v36 + 3] = 0.0;
    if ( ++v13 >= (unsigned __int64)result->mHullVcount )
      break;
    m_transformSubShapes = this->m_transformSubShapes;
    v14 = v28;
  }
  v37 = v15;
  pointsa = v28;
LABEL_39:
  ++gNumAlignedAllocs;
  v38 = (btConvexHullShape *)sAlignedAllocFunc(0x90u, 16);
  btConvexHullShape::btConvexHullShape(v38, pointsa, v13, 16);
  v39 = v50;
  m_size = v50->m_convexShapes.m_size;
  if ( m_size == v50->m_convexShapes.m_capacity )
  {
    v41 = 1;
    if ( m_size )
      v41 = 2 * m_size;
    if ( m_size < v41 )
    {
      if ( v41 )
      {
        ++gNumAlignedAllocs;
        v42 = (btCollisionShape **)sAlignedAllocFunc(8LL * v41, 16);
        v39 = v50;
        m_size = v50->m_convexShapes.m_size;
        if ( m_size <= 0 )
          goto LABEL_55;
      }
      else
      {
        v42 = 0;
        if ( m_size <= 0 )
          goto LABEL_55;
      }
      v43 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v44 = 0;
        do
        {
          v42[v44] = v39->m_convexShapes.m_data[v44];
          v42[v44 + 1] = v39->m_convexShapes.m_data[v44 + 1];
          v42[v44 + 2] = v39->m_convexShapes.m_data[v44 + 2];
          v42[v44 + 3] = v39->m_convexShapes.m_data[v44 + 3];
          v44 += 4;
        }
        while ( m_size - v43 != v44 );
        if ( (m_size & 3) != 0 )
          goto LABEL_53;
      }
      else
      {
        v44 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_55;
LABEL_53:
        v45 = -v43;
        do
        {
          v42[v44] = v39->m_convexShapes.m_data[v44];
          ++v44;
          ++v45;
        }
        while ( v45 );
      }
LABEL_55:
      m_data = v39->m_convexShapes.m_data;
      if ( m_data )
      {
        if ( v39->m_convexShapes.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(m_data);
          v39 = v50;
          m_size = v50->m_convexShapes.m_size;
        }
        v39->m_convexShapes.m_data = 0;
      }
      v39->m_convexShapes.m_ownsMemory = 1;
      v39->m_convexShapes.m_data = v42;
      v39->m_convexShapes.m_capacity = v41;
    }
  }
  v39->m_convexShapes.m_data[m_size] = v38;
  v39->m_convexShapes.m_size = m_size + 1;
  (*((void (__fastcall **)(btGImpactConvexDecompositionShape *))v39->m_compoundShape->_vptr$btCollisionShape + 13))(v39->m_compoundShape);
  (*((void (__fastcall **)(btConvexHullShape *))v38->_vptr$btCollisionShape + 12))(v38);
  if ( v50->m_transformSubShapes )
  {
    localTransform.m_basis.m_el[0].m_floats[0] = 1.0;
    *(btVector3 *)((char *)localTransform.m_basis.m_el + 4) = 0;
    localTransform.m_basis.m_el[1].m_floats[1] = 1.0;
    *(btVector3 *)((char *)&localTransform.m_basis.m_el[1] + 8) = 0;
    *(_QWORD *)&localTransform.m_basis.m_el[2].m_floats[2] = 1065353216;
    localTransform.m_origin.m_floats[0] = v48;
    localTransform.m_origin.m_floats[1] = v47;
    localTransform.m_origin.m_floats[2] = v49;
  }
  else
  {
    localTransform.m_basis.m_el[0].m_floats[0] = 1.0;
    *(btVector3 *)((char *)localTransform.m_basis.m_el + 4) = 0;
    localTransform.m_basis.m_el[1].m_floats[1] = 1.0;
    *(btVector3 *)((char *)&localTransform.m_basis.m_el[1] + 8) = 0;
    localTransform.m_basis.m_el[2].m_floats[2] = 1.0;
    *(btVector3 *)((char *)&localTransform.m_basis.m_el[2] + 12) = 0;
  }
  localTransform.m_origin.m_floats[3] = 0.0;
  btGImpactCompoundShape::addChildShape(v50->m_compoundShape, &localTransform, v38);
  if ( pointsa )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v37);
  }
}


