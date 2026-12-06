// Address: 0x1db8810 | Name: _ZN5CHullC2ERKN19ConvexDecomposition12ConvexResultE
void __fastcall CHull::CHull(CHull *this, const ConvexDecomposition::ConvexResult *result)
{
  ConvexDecomposition::ConvexResult *v2; // rax
  ConvexDecomposition::ConvexResult *v3; // r13
  __int64 mHullVcount; // r14
  float *v5; // rax
  __int64 mHullTcount; // rbp
  unsigned int *v7; // rax
  unsigned int *mHullIndices; // rbx
  float *mHullVertices; // rsi
  __m128 v10; // xmm8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __m128 v14; // xmm5
  float v15; // xmm3_4
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  float v18; // xmm7_4
  float v19; // xmm6_4
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm2
  float v25; // xmm0_4
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm3
  float v30; // xmm4_4
  __m128 v31; // xmm7
  __m128 v32; // xmm7
  __m128 v33; // xmm3

  v2 = (ConvexDecomposition::ConvexResult *)operator new(0xA8u);
  v3 = v2;
  mHullVcount = result->mHullVcount;
  v2->mHullVcount = mHullVcount;
  if ( mHullVcount )
  {
    v5 = (float *)operator new[](48 * mHullVcount);
    v3->mHullVertices = v5;
    memcpy(v5, result->mHullVertices, 12 * mHullVcount);
  }
  else
  {
    v2->mHullVertices = 0;
  }
  mHullTcount = result->mHullTcount;
  v3->mHullTcount = mHullTcount;
  if ( mHullTcount )
  {
    v7 = (unsigned int *)operator new[](48 * mHullTcount);
    v3->mHullIndices = v7;
    mHullIndices = result->mHullIndices;
    memcpy(v7, mHullIndices, 12 * mHullTcount);
    this->mResult = v3;
    mHullVertices = result->mHullVertices;
    v10 = 0;
    do
    {
      v11 = 3 * *mHullIndices;
      v12 = 3 * mHullIndices[1];
      v13 = 3 * mHullIndices[2];
      v14 = (__m128)_mm_loadl_epi64((const __m128i *)&mHullVertices[v12]);
      v15 = mHullVertices[v11];
      v16 = (__m128)LODWORD(mHullVertices[v11 + 1]);
      v17 = (__m128)LODWORD(mHullVertices[v13 + 2]);
      v18 = mHullVertices[v13 + 1];
      v19 = mHullVertices[v13] * v16.m128_f32[0];
      v20 = _mm_mul_ps(_mm_unpacklo_ps(v16, (__m128)LODWORD(mHullVertices[v13])), v14);
      v21 = (__m128)LODWORD(mHullVertices[v11 + 2]);
      v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v18) * v21.m128_f32[0])
                      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32 * v15) * v17.m128_f32[0]);
      v22 = _mm_mul_ps(_mm_unpacklo_ps(v17, v21), v20);
      v10.m128_f32[0] = v10.m128_f32[0]
                      + (float)((float)((float)((float)((float)(v19 * mHullVertices[v12 + 2]) + v14.m128_f32[0])
                                              - (float)((float)(v15 * v18) * mHullVertices[v12 + 2]))
                                      - v22.m128_f32[0])
                              - _mm_shuffle_ps(v22, v22, 229).m128_f32[0]);
      mHullIndices += 3;
      LODWORD(mHullTcount) = mHullTcount - 1;
    }
    while ( (_DWORD)mHullTcount );
    v10.m128_f32[0] = v10.m128_f32[0] * 0.16666667;
  }
  else
  {
    v3->mHullIndices = 0;
    this->mResult = v3;
    mHullVertices = result->mHullVertices;
    v10 = 0;
  }
  v23.m128_i32[0] = 0;
  v24 = _mm_cmplt_ss(v10, v23);
  LODWORD(this->mVolume) = v24.m128_i32[0] & COERCE_UNSIGNED_INT(-v10.m128_f32[0]) | _mm_andnot_ps(v24, v10).m128_u32[0];
  this->mDiagonal = getBoundingRegion(mHullVcount, mHullVertices, 0xCu, this->mMin, this->mMax);
  v25 = this->mMax[1];
  v26 = _mm_shuffle_ps(*(__m128 *)this->mMin, *(__m128 *)this->mMin, 231);
  v27 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v25), v26, 0), v26, 226), *(__m128 *)this->mMin);
  v26.m128_i32[0] = LODWORD(this->mMax[2]);
  v28 = (__m128)v26.m128_u32[0];
  v29 = _mm_mul_ps(v27, (__m128)xmmword_3E62A0);
  v30 = _mm_shuffle_ps(v29, v29, 229).m128_f32[0];
  v28.m128_f32[0] = (float)(v26.m128_f32[0] - _mm_movehl_ps(*(__m128 *)this->mMin, *(__m128 *)this->mMin).m128_f32[0])
                  * 0.1;
  v31 = _mm_shuffle_ps(v29, _mm_shuffle_ps(v28, v29, 48), 132);
  v32 = _mm_shuffle_ps(v31, _mm_shuffle_ps(v29, v31, 32), 36);
  v33 = _mm_sub_ps(*(__m128 *)this->mMin, v32);
  *(__m128 *)this->mMin = _mm_shuffle_ps(v33, _mm_shuffle_ps(_mm_add_ps(v32, *(__m128 *)this->mMin), v33, 35), 36);
  this->mMax[1] = v30 + v25;
  this->mMax[2] = v28.m128_f32[0] + v26.m128_f32[0];
}


// Address: 0x1db8a70 | Name: _ZN5CHullD2Ev
void __fastcall CHull::~CHull(CHull *this)
{
  ConvexDecomposition::ConvexResult *mResult; // rbx
  float *mHullVertices; // rdi
  unsigned int *mHullIndices; // rdi

  mResult = this->mResult;
  if ( mResult )
  {
    mHullVertices = mResult->mHullVertices;
    if ( mHullVertices )
      operator delete[](mHullVertices);
    mHullIndices = mResult->mHullIndices;
    if ( mHullIndices )
      operator delete[](mHullIndices);
    operator delete(mResult);
  }
}


// Address: 0x1db8b10 | Name: _ZN13ConvexBuilderC2EPN19ConvexDecomposition21ConvexDecompInterfaceE
void __fastcall ConvexBuilder::ConvexBuilder(ConvexBuilder *this, ConvexDecomposition::ConvexDecompInterface *callback)
{
  this->_vptr$ConvexDecompInterface = (int (**)(void))off_299BB00;
  this->mChulls.m_ownsMemory = 1;
  this->mChulls.m_data = 0;
  *(_QWORD *)&this->mChulls.m_size = 0;
  this->mCallback = callback;
}


// Address: 0x1db8b40 | Name: _ZN13ConvexBuilderD2Ev
void __fastcall ConvexBuilder::~ConvexBuilder(ConvexBuilder *this)
{
  int m_size; // eax
  CHull **m_data; // rdi
  __int64 i; // rbx
  _QWORD *mMin; // r12
  _QWORD *v6; // r15
  void *v7; // rdi
  void *v8; // rdi

  this->_vptr$ConvexDecompInterface = (int (**)(void))off_299BB00;
  m_size = this->mChulls.m_size;
  m_data = this->mChulls.m_data;
  if ( m_size > 0 )
  {
    for ( i = 0; i < m_size; ++i )
    {
      mMin = (_QWORD *)m_data[i]->mMin;
      if ( mMin )
      {
        v6 = (_QWORD *)mMin[4];
        if ( v6 )
        {
          v7 = (void *)v6[1];
          if ( v7 )
            operator delete[](v7);
          v8 = (void *)v6[3];
          if ( v8 )
            operator delete[](v8);
          operator delete(v6);
        }
        operator delete(mMin);
        m_size = this->mChulls.m_size;
        m_data = this->mChulls.m_data;
      }
    }
  }
  if ( m_data )
  {
    if ( this->mChulls.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->mChulls.m_data = 0;
  }
  this->mChulls.m_ownsMemory = 1;
  this->mChulls.m_data = 0;
  *(_QWORD *)&this->mChulls.m_size = 0;
}


// Address: 0x1db8c10 | Name: _ZN13ConvexBuilderD0Ev
void __fastcall ConvexBuilder::~ConvexBuilder(ConvexBuilder *this)
{
  ConvexBuilder::~ConvexBuilder(this);
  operator delete(this);
}


// Address: 0x1db8c30 | Name: _ZN13ConvexBuilder11isDuplicateEjjjjjj
bool __fastcall ConvexBuilder::isDuplicate(
        ConvexBuilder *this,
        unsigned int i1,
        unsigned int i2,
        unsigned int i3,
        unsigned int ci1,
        unsigned int ci2,
        unsigned int ci3)
{
  int v7; // eax
  int v8; // esi

  v7 = i1 == ci1 || i1 == ci2 || i1 == ci3;
  v8 = v7 + 1;
  if ( i2 == ci3 )
    ++v7;
  if ( i2 == ci2 )
    v7 = v8;
  if ( i2 == ci1 )
    v7 = v8;
  return v7 + (i3 == ci1 || i3 == ci2 || i3 == ci3) == 3;
}


// Address: 0x1db8c90 | Name: _ZN13ConvexBuilder7getMeshERKN19ConvexDecomposition12ConvexResultEPvR20btAlignedObjectArrayIjE
void __fastcall ConvexBuilder::getMesh(
        ConvexBuilder *this,
        const ConvexDecomposition::ConvexResult *cr,
        VertexLookup vc,
        UintVector *indices)
{
  unsigned int *mHullIndices; // rbx
  unsigned int v5; // r13d
  float *mHullVertices; // rbp
  __int64 v7; // r15
  __int64 v8; // r14
  Vlookup::VertexPool<Vlookup::VertexPosition> *v9; // r12
  Vlookup::VertexPosition vtx; // [rsp+8h] [rbp-50h] BYREF
  const ConvexDecomposition::ConvexResult *v11; // [rsp+18h] [rbp-40h]
  Vlookup::VertexPool<Vlookup::VertexPosition> *v12; // [rsp+20h] [rbp-38h]

  v12 = (Vlookup::VertexPool<Vlookup::VertexPosition> *)vc;
  v11 = cr;
  if ( cr->mHullTcount )
  {
    mHullIndices = v11->mHullIndices;
    v5 = 0;
    do
    {
      mHullVertices = v11->mHullVertices;
      v7 = 3 * mHullIndices[1];
      v8 = 3 * mHullIndices[2];
      vtx = *(Vlookup::VertexPosition *)&mHullVertices[3 * *mHullIndices];
      v9 = v12;
      Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(v12, &vtx);
      vtx = *(Vlookup::VertexPosition *)&mHullVertices[v7];
      Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(v9, &vtx);
      vtx = *(Vlookup::VertexPosition *)&mHullVertices[v8];
      Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(v9, &vtx);
      ++v5;
      mHullIndices += 3;
    }
    while ( v5 < v11->mHullTcount );
  }
}


// Address: 0x1db8db0 | Name: _ZN13ConvexBuilder8canMergeEP5CHullS1_
CHull *__fastcall ConvexBuilder::canMerge(ConvexBuilder *this, CHull *a, CHull *b)
{
  char *v4; // r15
  UintVector *v5; // rcx
  UintVector *v6; // rcx
  void *v7; // rdi

  if ( a->mMin[0] <= b->mMax[0]
    && a->mMin[1] <= b->mMax[1]
    && a->mMin[2] <= b->mMax[2]
    && b->mMin[0] <= a->mMax[0]
    && b->mMin[1] <= a->mMax[1]
    && b->mMin[2] <= a->mMax[2] )
  {
    v4 = (char *)operator new(0x48u);
    *(_OWORD *)(v4 + 8) = 0;
    *(_QWORD *)v4 = v4 + 8;
    *(_OWORD *)(v4 + 24) = 0;
    *((_QWORD *)v4 + 5) = 0;
    *((_QWORD *)v4 + 8) = 0;
    ConvexBuilder::getMesh((ConvexBuilder *)&inputbuff.encodingTable[2], a->mResult, v4, v5);
    ConvexBuilder::getMesh((ConvexBuilder *)&inputbuff.encodingTable[2], b->mResult, v4, v6);
    v7 = (void *)*((_QWORD *)v4 + 3);
    if ( v7 )
    {
      *((_QWORD *)v4 + 4) = v7;
      operator delete(v7);
    }
    std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::destroy(
      (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)v4,
      *((std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_pointer *)v4 + 1));
    operator delete(v4);
  }
  return 0;
}


// Address: 0x1db8f30 | Name: _ZN13ConvexBuilder12combineHullsEv
bool __fastcall ConvexBuilder::combineHulls(ConvexBuilder *this)
{
  ConvexBuilder *v1; // r13
  signed __int64 m_size; // rcx
  __int64 v3; // rbx
  signed __int64 v4; // rbp
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // r12
  _QWORD *v8; // rbx
  CHull **m_data; // rax
  CHull *v10; // rsi
  __int64 i; // r14
  CHull *v12; // r15
  CHull *v13; // rbp
  unsigned __int64 v14; // rbp
  unsigned int v15; // r14d
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned __int64 v22; // rdi
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int128 v31; // xmm1
  _QWORD *mMin; // rdi
  int v33; // r14d
  unsigned __int64 v34; // rsi
  _QWORD *v35; // r8
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // rdi
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int128 v51; // xmm1
  __int64 v52; // rsi
  __int64 v53; // rdx
  __int128 v54; // xmm1
  _QWORD *v55; // r12
  __int64 v56; // r12
  int v57; // r9d
  int v58; // eax
  _QWORD *v59; // r11
  __int64 v60; // r12
  CHull *v61; // r10
  int v62; // ebx
  int v63; // r13d
  CHull *v64; // rbp
  void *v65; // rax
  unsigned __int64 v66; // rbp
  __int64 v67; // rax
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  __int64 v70; // r14
  __int64 v71; // r14
  __int64 v72; // rax
  __int64 v73; // rdx
  unsigned __int64 v74; // rcx
  __int64 v75; // rsi
  unsigned __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rsi
  __int64 v79; // rdi
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int128 v83; // xmm1
  __int64 v84; // rdi
  unsigned __int64 v85; // rsi
  __int64 v86; // r8
  __int64 v87; // rdx
  __int128 v88; // xmm1
  int v89; // r14d
  CHull *v90; // r13
  int v91; // r12d
  _QWORD *v92; // rbp
  void *v93; // rdi
  void *v94; // rdi
  ConvexDecomposition::ConvexResult *mResult; // rbp
  float *mHullVertices; // rdi
  unsigned int *mHullIndices; // rdi
  CHull **v98; // rdi
  __int64 v99; // r14
  unsigned int v100; // ebp
  CHull **v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rax
  CHull **v107; // rdi
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // rax
  unsigned __int64 v112; // rax
  __int64 v113; // rcx
  unsigned __int64 v114; // rdx
  __int64 v115; // rbp
  __int64 v116; // rbp
  __int64 v117; // r14
  __int64 v118; // rdx
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rsi
  __int64 v123; // rdi
  __int128 v124; // xmm1
  __int128 v125; // xmm1
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int64 v128; // rsi
  __int64 v129; // rdx
  __int128 v130; // xmm1
  _QWORD *v132; // [rsp+8h] [rbp-A0h]
  void *v133; // [rsp+8h] [rbp-A0h]
  CHull *a; // [rsp+10h] [rbp-98h]
  _QWORD *v135; // [rsp+18h] [rbp-90h]
  _QWORD *v136; // [rsp+18h] [rbp-90h]
  _QWORD *v137; // [rsp+18h] [rbp-90h]
  unsigned __int64 v138; // [rsp+20h] [rbp-88h]
  unsigned __int64 v139; // [rsp+28h] [rbp-80h]
  void *v140; // [rsp+30h] [rbp-78h]
  void *v141; // [rsp+38h] [rbp-70h]
  CHullSort CompareFunc; // [rsp+40h] [rbp-68h] BYREF
  signed __int64 v143; // [rsp+48h] [rbp-60h]
  _QWORD *v144; // [rsp+50h] [rbp-58h]
  unsigned __int64 v145; // [rsp+58h] [rbp-50h]
  void *v146; // [rsp+60h] [rbp-48h]
  void *ptr; // [rsp+68h] [rbp-40h]
  __int64 v148; // [rsp+70h] [rbp-38h]

  v1 = this;
  LODWORD(m_size) = this->mChulls.m_size;
  if ( (int)m_size >= 2 )
  {
    this = (ConvexBuilder *)((char *)this + 8);
    btAlignedObjectArray<CHull *>::quickSortInternal<CHullSort>(
      (btAlignedObjectArray<CHull *> *)this,
      &CompareFunc,
      0,
      m_size - 1);
    LODWORD(m_size) = v1->mChulls.m_size;
  }
  v3 = 0;
  if ( (int)m_size <= 0 )
    return v3;
  v4 = 0;
  v145 = 0;
  v144 = 0;
  v139 = 0;
  v138 = 0;
  v5 = 0;
  v146 = 0;
  v141 = 0;
  ptr = 0;
  v140 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v148 = v3;
    v132 = v6;
    v8 = v5;
    m_data = v1->mChulls.m_data;
    v143 = v4;
    v10 = m_data[v4];
    a = v10;
    v135 = v5;
    if ( (int)m_size > 0 )
      break;
LABEL_12:
    v14 = v143;
    if ( v143 != (unsigned int)v148 )
      goto LABEL_28;
    v15 = 2 * v143;
    if ( !v143 )
      v15 = 1;
    if ( v143 < (int)v15 )
    {
      if ( v15 )
      {
        this = (ConvexBuilder *)(8LL * v15);
        ++gNumAlignedAllocs;
        v10 = a;
        v7 = sAlignedAllocFunc((size_t)this, 16);
        v8 = v135;
        if ( v14 )
          goto LABEL_18;
      }
      else
      {
        v7 = 0;
        if ( v143 )
        {
LABEL_18:
          if ( v14 < 4 || v7 < &v8[v14] && v145 < (unsigned __int64)&v7[v14] )
          {
            v16 = 0;
            goto LABEL_22;
          }
          v19 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
          v16 = v14 & 0x7FFFFFFFFFFFFFFCLL;
          v20 = (((v14 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
          if ( (v14 & 0x7FFFFFFFFFFFFFFCLL) - 4 >= 0xC )
          {
            v22 = v19 - 1 - (((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2);
            v21 = 0;
            do
            {
              v23 = *(_OWORD *)&v8[v21 + 2];
              *(_OWORD *)&v7[v21] = *(_OWORD *)&v8[v21];
              *(_OWORD *)&v7[v21 + 2] = v23;
              v24 = *(_OWORD *)&v8[v21 + 6];
              *(_OWORD *)&v7[v21 + 4] = *(_OWORD *)&v8[v21 + 4];
              *(_OWORD *)&v7[v21 + 6] = v24;
              v25 = *(_OWORD *)&v8[v21 + 10];
              *(_OWORD *)&v7[v21 + 8] = *(_OWORD *)&v8[v21 + 8];
              *(_OWORD *)&v7[v21 + 10] = v25;
              v26 = *(_OWORD *)&v8[v21 + 14];
              *(_OWORD *)&v7[v21 + 12] = *(_OWORD *)&v8[v21 + 12];
              *(_OWORD *)&v7[v21 + 14] = v26;
              v21 += 16;
              v22 += 4LL;
            }
            while ( v22 );
            if ( (v20 & 3) != 0 )
              goto LABEL_38;
          }
          else
          {
            v21 = 0;
            if ( (v20 & 3) == 0 )
              goto LABEL_40;
LABEL_38:
            v27 = 32 * v19;
            v28 = (__int64)&v8[v21 + 2];
            v29 = (__int64)&v7[v21 + 2];
            v30 = 0;
            do
            {
              v31 = *(_OWORD *)(v28 + v30);
              *(_OWORD *)(v29 + v30 - 16) = *(_OWORD *)(v28 + v30 - 16);
              *(_OWORD *)(v29 + v30) = v31;
              v30 += 32;
            }
            while ( v27 != v30 );
          }
LABEL_40:
          if ( v14 != v16 )
          {
LABEL_22:
            v17 = v14 + ~v16;
            if ( (((_BYTE)v14 - (_BYTE)v16) & 7) != 0 )
            {
              v18 = -(__int64)(((_BYTE)v14 - (_BYTE)v16) & 7);
              do
              {
                v7[v16] = v8[v16];
                ++v16;
                ++v18;
              }
              while ( v18 );
            }
            if ( v17 >= 7 )
            {
              do
              {
                v7[v16] = v8[v16];
                v7[v16 + 1] = v8[v16 + 1];
                v7[v16 + 2] = v8[v16 + 2];
                v7[v16 + 3] = v8[v16 + 3];
                v7[v16 + 4] = v8[v16 + 4];
                v7[v16 + 5] = v8[v16 + 5];
                v7[v16 + 6] = v8[v16 + 6];
                v7[v16 + 7] = v8[v16 + 7];
                v16 += 8;
              }
              while ( v14 != v16 );
            }
          }
LABEL_41:
          ++gNumAlignedFree;
          this = (ConvexBuilder *)ptr;
          sAlignedFreeFunc(ptr);
          v10 = a;
          v6 = v7;
          v140 = v7;
          ptr = v7;
          v141 = v7;
          v146 = v7;
          v145 = (unsigned __int64)v7;
          v144 = v7;
          v139 = (unsigned __int64)v7;
          v138 = (unsigned __int64)v7;
          v5 = v7;
          goto LABEL_42;
        }
      }
      if ( v8 )
        goto LABEL_41;
      v15 = 1;
      v6 = v7;
      v140 = v7;
      ptr = v7;
      v141 = v7;
      v146 = v7;
      v145 = (unsigned __int64)v7;
      v144 = v7;
      v139 = (unsigned __int64)v7;
      v138 = (unsigned __int64)v7;
      v5 = v7;
    }
    else
    {
LABEL_28:
      v15 = v148;
      v6 = v132;
      v5 = v8;
    }
LABEL_42:
    v5[v14] = v10;
    v4 = v14 + 1;
    m_size = v1->mChulls.m_size;
    v3 = v15;
    if ( v4 >= m_size )
    {
      if ( v5 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v7);
      }
      LOBYTE(v3) = 0;
      return v3;
    }
  }
  for ( i = 1; ; ++i )
  {
    v12 = m_data[i - 1];
    if ( v12 == v10 )
      goto LABEL_11;
    v13 = ConvexBuilder::canMerge(this, v10, m_data[i - 1]);
    v8 = v135;
    if ( v13 )
      break;
    LODWORD(m_size) = v1->mChulls.m_size;
    v10 = a;
LABEL_11:
    if ( i >= (int)m_size )
      goto LABEL_12;
    m_data = v1->mChulls.m_data;
  }
  mMin = (_QWORD *)a->mMin;
  if ( (_DWORD)v148 != (_DWORD)v143 )
  {
    v33 = v148;
    v35 = v132;
    v36 = v135;
    v34 = v138;
    goto LABEL_79;
  }
  v33 = 1;
  if ( (_DWORD)v148 )
    v33 = 2 * v148;
  v34 = v138;
  if ( (int)v148 >= v33 )
  {
    v33 = v148;
    v35 = v132;
    v36 = v135;
    goto LABEL_79;
  }
  if ( v33 )
  {
    ++gNumAlignedAllocs;
    mMin = (_QWORD *)a->mMin;
    v35 = sAlignedAllocFunc(8LL * (unsigned int)v33, 16);
    v8 = v135;
  }
  else
  {
    v35 = 0;
  }
  if ( (_DWORD)v148 )
  {
    v37 = (unsigned int)v148;
    if ( (unsigned int)v148 < 4 || v35 < &v8[(unsigned int)v148] && v144 < &v35[(unsigned int)v148] )
    {
      v38 = 0;
      goto LABEL_60;
    }
    v38 = (unsigned int)v148 & 0xFFFFFFFC;
    v45 = ((unsigned __int8)((unsigned __int64)(v38 - 4) >> 2) + 1) & 3;
    if ( (unsigned __int64)(v38 - 4) >= 0xC )
    {
      v47 = v45 - (((unsigned __int64)(v38 - 4) >> 2) + 1);
      v46 = 0;
      do
      {
        v48 = *(_OWORD *)&v8[v46 + 2];
        *(_OWORD *)&v35[v46] = *(_OWORD *)&v8[v46];
        *(_OWORD *)&v35[v46 + 2] = v48;
        v49 = *(_OWORD *)&v8[v46 + 6];
        *(_OWORD *)&v35[v46 + 4] = *(_OWORD *)&v8[v46 + 4];
        *(_OWORD *)&v35[v46 + 6] = v49;
        v50 = *(_OWORD *)&v8[v46 + 10];
        *(_OWORD *)&v35[v46 + 8] = *(_OWORD *)&v8[v46 + 8];
        *(_OWORD *)&v35[v46 + 10] = v50;
        v51 = *(_OWORD *)&v8[v46 + 14];
        *(_OWORD *)&v35[v46 + 12] = *(_OWORD *)&v8[v46 + 12];
        *(_OWORD *)&v35[v46 + 14] = v51;
        v46 += 16;
        v47 += 4;
      }
      while ( v47 );
      if ( (((unsigned __int8)((unsigned __int64)(v38 - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_77;
    }
    else
    {
      v46 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v38 - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_77:
        if ( v38 != v37 )
        {
LABEL_60:
          v39 = v37 + ~v38;
          if ( (((_BYTE)v37 - (_BYTE)v38) & 7) != 0 )
          {
            v40 = -(__int64)(((_BYTE)v37 - (_BYTE)v38) & 7);
            do
            {
              v35[v38] = v8[v38];
              ++v38;
              ++v40;
            }
            while ( v40 );
          }
          if ( v39 >= 7 )
          {
            v41 = v37 - v38;
            v42 = (__int64)&v8[v38 + 7];
            v43 = (__int64)&v35[v38 + 7];
            v44 = 0;
            do
            {
              *(_QWORD *)(v43 + 8 * v44 - 56) = *(_QWORD *)(v42 + 8 * v44 - 56);
              *(_QWORD *)(v43 + 8 * v44 - 48) = *(_QWORD *)(v42 + 8 * v44 - 48);
              *(_QWORD *)(v43 + 8 * v44 - 40) = *(_QWORD *)(v42 + 8 * v44 - 40);
              *(_QWORD *)(v43 + 8 * v44 - 32) = *(_QWORD *)(v42 + 8 * v44 - 32);
              *(_QWORD *)(v43 + 8 * v44 - 24) = *(_QWORD *)(v42 + 8 * v44 - 24);
              *(_QWORD *)(v43 + 8 * v44 - 16) = *(_QWORD *)(v42 + 8 * v44 - 16);
              *(_QWORD *)(v43 + 8 * v44 - 8) = *(_QWORD *)(v42 + 8 * v44 - 8);
              *(_QWORD *)(v43 + 8 * v44) = *(_QWORD *)(v42 + 8 * v44);
              v44 += 8;
            }
            while ( v41 != v44 );
          }
        }
LABEL_78:
        ++gNumAlignedFree;
        v55 = v35;
        sAlignedFreeFunc(v146);
        v35 = v55;
        mMin = (_QWORD *)a->mMin;
        v140 = v55;
        v141 = v55;
        v139 = (unsigned __int64)v55;
        v34 = (unsigned __int64)v55;
        v36 = v55;
        goto LABEL_79;
      }
    }
    v52 = 8 * v46 + 16;
    v53 = -v45;
    do
    {
      v54 = *(_OWORD *)((char *)v8 + v52);
      *(_OWORD *)((char *)v35 + v52 - 16) = *(_OWORD *)((char *)v8 + v52 - 16);
      *(_OWORD *)((char *)v35 + v52) = v54;
      v52 += 32;
      ++v53;
    }
    while ( v53 );
    goto LABEL_77;
  }
  if ( v8 )
    goto LABEL_78;
  v33 = 1;
  v140 = v35;
  v141 = v35;
  v139 = (unsigned __int64)v35;
  v34 = (unsigned __int64)v35;
  v36 = v35;
LABEL_79:
  v56 = (unsigned int)v143;
  v36[(unsigned int)v143] = v13;
  v57 = v56 + 1;
  v58 = v1->mChulls.m_size;
  if ( (_DWORD)v56 + 1 != v58 )
  {
    v60 = v56 + 1;
    v59 = v36;
    v133 = v35;
    v143 = (signed __int64)v1;
    while ( 1 )
    {
      v61 = v1->mChulls.m_data[v60];
      if ( v61 != v12 )
        break;
LABEL_115:
      if ( ++v60 == v58 )
        goto LABEL_116;
    }
    if ( v57 != v33 )
      goto LABEL_100;
    v62 = 2 * v33;
    if ( !v33 )
      v62 = 1;
    if ( v33 < v62 )
    {
      v136 = v59;
      if ( v62 )
      {
        ++gNumAlignedAllocs;
        v63 = v57;
        v64 = v61;
        v65 = sAlignedAllocFunc(8LL * v62, 16);
        v57 = v63;
        v1 = (ConvexBuilder *)v143;
        mMin = (_QWORD *)a->mMin;
        v61 = v64;
        v66 = (unsigned __int64)v65;
        v59 = v136;
        if ( v33 > 0 )
        {
LABEL_89:
          v67 = v33;
          if ( (unsigned int)v33 < 4 || v66 < (unsigned __int64)&v59[v33] && v139 < v66 + 8LL * v33 )
          {
            v68 = 0;
LABEL_93:
            v69 = v33 + ~v68;
            v70 = ((_BYTE)v33 - (_BYTE)v68) & 7;
            if ( v70 )
            {
              v71 = -v70;
              do
              {
                *(_QWORD *)(v66 + 8 * v68) = v59[v68];
                ++v68;
                ++v71;
              }
              while ( v71 );
            }
            if ( v69 >= 7 )
            {
              v72 = v67 - v68;
              v73 = (__int64)&v59[v68 + 7];
              v74 = v66 + 8 * v68 + 56;
              v75 = 0;
              do
              {
                *(_QWORD *)(v74 + 8 * v75 - 56) = *(_QWORD *)(v73 + 8 * v75 - 56);
                *(_QWORD *)(v74 + 8 * v75 - 48) = *(_QWORD *)(v73 + 8 * v75 - 48);
                *(_QWORD *)(v74 + 8 * v75 - 40) = *(_QWORD *)(v73 + 8 * v75 - 40);
                *(_QWORD *)(v74 + 8 * v75 - 32) = *(_QWORD *)(v73 + 8 * v75 - 32);
                *(_QWORD *)(v74 + 8 * v75 - 24) = *(_QWORD *)(v73 + 8 * v75 - 24);
                *(_QWORD *)(v74 + 8 * v75 - 16) = *(_QWORD *)(v73 + 8 * v75 - 16);
                *(_QWORD *)(v74 + 8 * v75 - 8) = *(_QWORD *)(v73 + 8 * v75 - 8);
                *(_QWORD *)(v74 + 8 * v75) = *(_QWORD *)(v73 + 8 * v75);
                v75 += 8;
              }
              while ( v72 != v75 );
            }
            goto LABEL_113;
          }
          v68 = v33 & 0xFFFFFFFFFFFFFFFCLL;
          v77 = ((unsigned __int8)((v68 - 4) >> 2) + 1) & 3;
          if ( v68 - 4 >= 0xC )
          {
            v79 = v77 - ((((v33 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
            v78 = 0;
            do
            {
              v80 = *(_OWORD *)&v59[v78 + 2];
              *(_OWORD *)(v66 + 8 * v78) = *(_OWORD *)&v59[v78];
              *(_OWORD *)(v66 + 8 * v78 + 16) = v80;
              v81 = *(_OWORD *)&v59[v78 + 6];
              *(_OWORD *)(v66 + 8 * v78 + 32) = *(_OWORD *)&v59[v78 + 4];
              *(_OWORD *)(v66 + 8 * v78 + 48) = v81;
              v82 = *(_OWORD *)&v59[v78 + 10];
              *(_OWORD *)(v66 + 8 * v78 + 64) = *(_OWORD *)&v59[v78 + 8];
              *(_OWORD *)(v66 + 8 * v78 + 80) = v82;
              v83 = *(_OWORD *)&v59[v78 + 14];
              *(_OWORD *)(v66 + 8 * v78 + 96) = *(_OWORD *)&v59[v78 + 12];
              *(_OWORD *)(v66 + 8 * v78 + 112) = v83;
              v78 += 16;
              v79 += 4;
            }
            while ( v79 );
            if ( (((unsigned __int8)(((v33 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            {
LABEL_112:
              if ( v68 != v33 )
                goto LABEL_93;
LABEL_113:
              ++gNumAlignedFree;
              v89 = v57;
              v90 = v61;
              sAlignedFreeFunc(v141);
              v61 = v90;
              v1 = (ConvexBuilder *)v143;
              v57 = v89;
              mMin = (_QWORD *)a->mMin;
              v140 = (void *)v66;
              v141 = (void *)v66;
              v139 = v66;
              v34 = v66;
              v76 = v66;
              goto LABEL_114;
            }
          }
          else
          {
            v78 = 0;
            if ( (((unsigned __int8)(((v33 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
              goto LABEL_112;
          }
          v84 = (__int64)&v59[v78 + 2];
          v85 = v66 + 8 * v78 + 16;
          v86 = 32 * v77;
          v87 = 0;
          do
          {
            v88 = *(_OWORD *)(v84 + v87);
            *(_OWORD *)(v85 + v87 - 16) = *(_OWORD *)(v84 + v87 - 16);
            *(_OWORD *)(v85 + v87) = v88;
            v87 += 32;
          }
          while ( v86 != v87 );
          goto LABEL_112;
        }
      }
      else
      {
        v66 = 0;
        if ( v33 > 0 )
          goto LABEL_89;
      }
      if ( v59 )
        goto LABEL_113;
      v140 = (void *)v66;
      v141 = (void *)v66;
      v139 = v66;
      v34 = v66;
      v76 = v66;
    }
    else
    {
LABEL_100:
      v62 = v33;
      v66 = (unsigned __int64)v133;
      v76 = (unsigned __int64)v59;
    }
LABEL_114:
    *(_QWORD *)(v76 + 8LL * v57++) = v61;
    v58 = v1->mChulls.m_size;
    v33 = v62;
    v133 = (void *)v66;
    v59 = (_QWORD *)v76;
    goto LABEL_115;
  }
  v59 = v36;
LABEL_116:
  v137 = v59;
  v91 = v57;
  if ( mMin )
  {
    v92 = (_QWORD *)mMin[4];
    if ( v92 )
    {
      v93 = (void *)v92[1];
      if ( v93 )
        operator delete[](v93);
      v94 = (void *)v92[3];
      if ( v94 )
        operator delete[](v94);
      operator delete(v92);
      mMin = (_QWORD *)a->mMin;
    }
    operator delete(mMin);
    v57 = v91;
  }
  if ( v12 )
  {
    mResult = v12->mResult;
    if ( mResult )
    {
      mHullVertices = mResult->mHullVertices;
      if ( mHullVertices )
        operator delete[](mHullVertices);
      mHullIndices = mResult->mHullIndices;
      if ( mHullIndices )
        operator delete[](mHullIndices);
      operator delete(mResult);
    }
    operator delete(v12);
    v57 = v91;
  }
  v98 = v1->mChulls.m_data;
  if ( v98 )
  {
    if ( v1->mChulls.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v98);
      v57 = v91;
    }
    v1->mChulls.m_data = 0;
  }
  v1->mChulls.m_ownsMemory = 1;
  v1->mChulls.m_data = 0;
  *(_QWORD *)&v1->mChulls.m_size = 0;
  if ( v57 > 0 )
  {
    v99 = v57;
    ++gNumAlignedAllocs;
    v100 = v91;
    v101 = (CHull **)sAlignedAllocFunc(8LL * v57, 16);
    v102 = v1->mChulls.m_size;
    if ( v102 <= 0 )
      goto LABEL_148;
    v103 = v102 & 3;
    if ( (unsigned __int64)(v102 - 1) >= 3 )
    {
      v105 = v102 - v103;
      v104 = 0;
      do
      {
        v101[v104] = v1->mChulls.m_data[v104];
        v101[v104 + 1] = v1->mChulls.m_data[v104 + 1];
        v101[v104 + 2] = v1->mChulls.m_data[v104 + 2];
        v101[v104 + 3] = v1->mChulls.m_data[v104 + 3];
        v104 += 4;
      }
      while ( v105 != v104 );
      if ( v103 )
        goto LABEL_146;
    }
    else
    {
      v104 = 0;
      if ( (v102 & 3) == 0 )
        goto LABEL_148;
LABEL_146:
      v106 = -v103;
      do
      {
        v101[v104] = v1->mChulls.m_data[v104];
        ++v104;
        ++v106;
      }
      while ( v106 );
    }
LABEL_148:
    v107 = v1->mChulls.m_data;
    if ( v107 )
    {
      if ( v1->mChulls.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v107);
        v100 = v91;
      }
      v1->mChulls.m_data = 0;
    }
    v1->mChulls.m_ownsMemory = 1;
    v1->mChulls.m_data = v101;
    v1->mChulls.m_capacity = v100;
    *v101 = 0;
    if ( v100 != 1 )
    {
      v108 = ((_BYTE)v100 - 1) & 7;
      if ( (unsigned __int64)(v99 - 2) >= 7 )
      {
        v110 = 0;
        do
        {
          v1->mChulls.m_data[v110 + 1] = 0;
          v1->mChulls.m_data[v110 + 2] = 0;
          v1->mChulls.m_data[v110 + 3] = 0;
          v1->mChulls.m_data[v110 + 4] = 0;
          v1->mChulls.m_data[v110 + 5] = 0;
          v1->mChulls.m_data[v110 + 6] = 0;
          v1->mChulls.m_data[v110 + 7] = 0;
          v1->mChulls.m_data[v110 + 8] = 0;
          v110 += 8;
        }
        while ( v99 - 1 - v108 != v110 );
        v109 = v110 + 1;
        if ( (((_BYTE)v100 - 1) & 7) != 0 )
          goto LABEL_159;
      }
      else
      {
        v109 = 1;
        if ( (((_BYTE)v100 - 1) & 7) == 0 )
          goto LABEL_161;
LABEL_159:
        v111 = -v108;
        do
        {
          v1->mChulls.m_data[v109++] = 0;
          ++v111;
        }
        while ( v111 );
      }
    }
LABEL_161:
    v1->mChulls.m_size = v100;
    v112 = (unsigned __int64)v1->mChulls.m_data;
    if ( v100 < 4 || v112 < (unsigned __int64)&v137[v99] && v34 < v112 + 8 * v99 )
    {
      v113 = 0;
      goto LABEL_165;
    }
    v113 = v99 & 0x7FFFFFFC;
    v121 = ((unsigned __int8)(((v99 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v99 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v123 = v121 - ((((v99 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v122 = 0;
      do
      {
        v124 = *(_OWORD *)&v137[v122 + 2];
        *(_OWORD *)(v112 + 8 * v122) = *(_OWORD *)&v137[v122];
        *(_OWORD *)(v112 + 8 * v122 + 16) = v124;
        v125 = *(_OWORD *)&v137[v122 + 6];
        *(_OWORD *)(v112 + 8 * v122 + 32) = *(_OWORD *)&v137[v122 + 4];
        *(_OWORD *)(v112 + 8 * v122 + 48) = v125;
        v126 = *(_OWORD *)&v137[v122 + 10];
        *(_OWORD *)(v112 + 8 * v122 + 64) = *(_OWORD *)&v137[v122 + 8];
        *(_OWORD *)(v112 + 8 * v122 + 80) = v126;
        v127 = *(_OWORD *)&v137[v122 + 14];
        *(_OWORD *)(v112 + 8 * v122 + 96) = *(_OWORD *)&v137[v122 + 12];
        *(_OWORD *)(v112 + 8 * v122 + 112) = v127;
        v122 += 16;
        v123 += 4;
      }
      while ( v123 );
      if ( (((unsigned __int8)(((v99 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_180;
    }
    else
    {
      v122 = 0;
      if ( (((unsigned __int8)(((v99 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_180:
        if ( v113 != v99 )
        {
LABEL_165:
          v114 = v99 + ~v113;
          v115 = ((_BYTE)v100 - (_BYTE)v113) & 7;
          if ( v115 )
          {
            v116 = -v115;
            do
            {
              *(_QWORD *)(v112 + 8 * v113) = v137[v113];
              ++v113;
              ++v116;
            }
            while ( v116 );
          }
          if ( v114 >= 7 )
          {
            v117 = v99 - v113;
            v118 = (__int64)&v137[v113 + 7];
            v119 = v112 + 8 * v113 + 56;
            v120 = 0;
            do
            {
              *(_QWORD *)(v119 + 8 * v120 - 56) = *(_QWORD *)(v118 + 8 * v120 - 56);
              *(_QWORD *)(v119 + 8 * v120 - 48) = *(_QWORD *)(v118 + 8 * v120 - 48);
              *(_QWORD *)(v119 + 8 * v120 - 40) = *(_QWORD *)(v118 + 8 * v120 - 40);
              *(_QWORD *)(v119 + 8 * v120 - 32) = *(_QWORD *)(v118 + 8 * v120 - 32);
              *(_QWORD *)(v119 + 8 * v120 - 24) = *(_QWORD *)(v118 + 8 * v120 - 24);
              *(_QWORD *)(v119 + 8 * v120 - 16) = *(_QWORD *)(v118 + 8 * v120 - 16);
              *(_QWORD *)(v119 + 8 * v120 - 8) = *(_QWORD *)(v118 + 8 * v120 - 8);
              *(_QWORD *)(v119 + 8 * v120) = *(_QWORD *)(v118 + 8 * v120);
              v120 += 8;
            }
            while ( v117 != v120 );
          }
        }
LABEL_181:
        ++gNumAlignedFree;
        LOBYTE(v3) = 1;
        sAlignedFreeFunc(v140);
        return v3;
      }
    }
    v128 = 8 * v122 + 16;
    v129 = -v121;
    do
    {
      v130 = *(_OWORD *)((char *)v137 + v128);
      *(_OWORD *)(v112 + v128 - 16) = *(_OWORD *)((char *)v137 + v128 - 16);
      *(_OWORD *)(v112 + v128) = v130;
      v128 += 32;
      ++v129;
    }
    while ( v129 );
    goto LABEL_180;
  }
  v1->mChulls.m_size = v57;
  if ( v137 )
    goto LABEL_181;
  LOBYTE(v3) = 1;
  return v3;
}


// Address: 0x1db9e20 | Name: _ZN13ConvexBuilder10sortChullsER20btAlignedObjectArrayIP5CHullE
void __fastcall ConvexBuilder::sortChulls(ConvexBuilder *this, CHullVector *hulls)
{
  __int64 v2; // rax
  int m_size; // ecx
  __int64 v4; // [rsp-8h] [rbp-8h] BYREF

  v4 = v2;
  m_size = hulls->m_size;
  if ( m_size >= 2 )
    btAlignedObjectArray<CHull *>::quickSortInternal<CHullSort>(hulls, (const CHullSort *)&v4, 0, m_size - 1);
}


// Address: 0x1db9e40 | Name: _ZN13ConvexBuilder7processERKN19ConvexDecomposition10DecompDescE
unsigned int __fastcall ConvexBuilder::process(ConvexBuilder *this, const ConvexDecomposition::DecompDesc *desc)
{
  unsigned int mVcount; // edi
  const float *mVertices; // rsi
  unsigned int mTcount; // edx
  __int64 v7; // rbp
  CHull **m_data; // rdi
  __int64 v9; // r14
  _QWORD *mMin; // r12
  __int64 v11; // rax
  double v12; // xmm0_8
  __int64 m_size; // rbp
  int v14; // ebx
  float *v15; // r13
  unsigned int *v16; // r15
  char *v17; // r15
  unsigned int v18; // eax
  __int64 v19; // rbx
  _QWORD *v20; // rbx
  void *v21; // rdi
  void *v22; // rdi
  __int64 v23; // rbp
  __int64 m_data_low; // rbx
  _DWORD *v25; // r13
  __m128 v26; // xmm8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __m128 v30; // xmm5
  float v31; // xmm3_4
  __m128 v32; // xmm1
  __m128 v33; // xmm2
  float v34; // xmm7_4
  float v35; // xmm6_4
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  __m128 v38; // xmm2
  __m128 v39; // rt1
  __m128 v40; // xmm1
  _QWORD *v41; // rbx
  void *v42; // rdi
  void *v43; // rdi
  btAlignedObjectArray<unsigned int> v45; // [rsp+0h] [rbp-188h] BYREF
  btConvexHullComputer hullComp; // [rsp+20h] [rbp-168h] BYREF
  ConvexBuilder *v47; // [rsp+80h] [rbp-108h]
  const ConvexDecomposition::DecompDesc *v48; // [rsp+88h] [rbp-100h]
  btAlignedObjectArray<float> verticesOut; // [rsp+90h] [rbp-F8h] BYREF
  int v50; // [rsp+B0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+B8h] [rbp-D0h]
  int v52; // [rsp+C0h] [rbp-C8h]
  void *v53; // [rsp+C8h] [rbp-C0h]
  unsigned __int32 v54; // [rsp+D0h] [rbp-B8h]
  float sides[4]; // [rsp+D4h] [rbp-B4h] BYREF
  __int64 v56; // [rsp+E4h] [rbp-A4h]
  float quat[4]; // [rsp+ECh] [rbp-9Ch] BYREF
  float matrix[13]; // [rsp+FCh] [rbp-8Ch] BYREF
  __int64 v59; // [rsp+130h] [rbp-58h]
  float v60; // [rsp+13Ch] [rbp-4Ch]
  float v61; // [rsp+140h] [rbp-48h]
  float center[17]; // [rsp+144h] [rbp-44h] BYREF

  MAXDEPTH = desc->mDepth;
  CONCAVE_PERCENT = desc->mCpercent;
  MERGE_PERCENT = desc->mPpercent;
  mVcount = desc->mVcount;
  mVertices = desc->mVertices;
  mTcount = desc->mTcount;
  v48 = desc;
  ConvexDecomposition::calcConvexDecomposition(mVcount, mVertices, mTcount, desc->mIndices, this, 0.0, 0);
  while ( ConvexBuilder::combineHulls(this) )
    ;
  LODWORD(v7) = this->mChulls.m_size;
  m_data = this->mChulls.m_data;
  if ( (int)v7 > 0 )
  {
    v9 = 0;
    v47 = this;
    while ( 1 )
    {
      mMin = (_QWORD *)m_data[v9]->mMin;
      v11 = mMin[4];
      if ( !gBulletDecompAlternativeConvexHuller )
        break;
      hullComp.vertices.m_ownsMemory = 1;
      hullComp.vertices.m_data = 0;
      *(_QWORD *)&hullComp.vertices.m_size = 0;
      hullComp.edges.m_ownsMemory = 1;
      hullComp.edges.m_data = 0;
      *(_QWORD *)&hullComp.edges.m_size = 0;
      hullComp.faces.m_ownsMemory = 1;
      hullComp.faces.m_data = 0;
      *(_QWORD *)&hullComp.faces.m_size = 0;
      HIDWORD(v12) = 0;
      *(float *)&v12 = btConvexHullComputer::compute(
                         &hullComp,
                         *(const void **)(v11 + 8),
                         0,
                         12,
                         *(_DWORD *)v11,
                         0.0,
                         0.0);
      if ( hullComp.faces.m_size > 0 )
      {
        m_size = (unsigned int)hullComp.vertices.m_size;
        v45.m_ownsMemory = 1;
        v45.m_data = 0;
        *(_QWORD *)&v45.m_size = 0;
        verticesOut.m_ownsMemory = 1;
        verticesOut.m_data = 0;
        *(_QWORD *)&verticesOut.m_size = 0;
        ConvexDecomposition::triangulateHullComputeData(&hullComp, &v45);
        ConvexDecomposition::convertVerticesToThreeStride(&hullComp, &verticesOut);
        v14 = v45.m_size;
        v15 = verticesOut.m_data;
        v16 = v45.m_data;
        v50 = m_size;
        if ( (_DWORD)m_size )
        {
          ptr = operator new[](48 * m_size);
          memcpy(ptr, v15, 12 * m_size);
        }
        else
        {
          ptr = 0;
        }
        v18 = v14 / 3;
        v52 = v14 / 3;
        if ( (unsigned int)(v14 + 2) >= 5 )
        {
          v19 = v18;
          v53 = operator new[](48LL * v18);
          memcpy(v53, v16, 12 * v19);
        }
        else
        {
          v53 = 0;
        }
        this = v47;
        (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, int *, double))v47->mCallback->_vptr$ConvexDecompInterface
         + 6))(
          v47->mCallback,
          &v50,
          v12);
        if ( ptr )
          operator delete[](ptr);
        if ( v53 )
          operator delete[](v53);
        if ( verticesOut.m_data )
        {
          if ( verticesOut.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(verticesOut.m_data);
          }
          verticesOut.m_data = 0;
        }
        if ( v45.m_data )
        {
          if ( v45.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v45.m_data);
          }
          v45.m_data = 0;
        }
      }
      if ( mMin )
      {
        v20 = (_QWORD *)mMin[4];
        if ( v20 )
        {
          v21 = (void *)v20[1];
          if ( v21 )
            operator delete[](v21);
          v22 = (void *)v20[3];
          if ( v22 )
            operator delete[](v22);
          operator delete(v20);
        }
        operator delete(mMin);
      }
      if ( hullComp.faces.m_data )
      {
        if ( hullComp.faces.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(hullComp.faces.m_data);
        }
        hullComp.faces.m_data = 0;
      }
      hullComp.faces.m_ownsMemory = 1;
      hullComp.faces.m_data = 0;
      *(_QWORD *)&hullComp.faces.m_size = 0;
      if ( hullComp.edges.m_data )
      {
        if ( hullComp.edges.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(hullComp.edges.m_data);
        }
        hullComp.edges.m_data = 0;
      }
      hullComp.edges.m_ownsMemory = 1;
      hullComp.edges.m_data = 0;
      *(_QWORD *)&hullComp.edges.m_size = 0;
      if ( hullComp.vertices.m_data )
      {
        if ( hullComp.vertices.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(hullComp.vertices.m_data);
        }
        hullComp.vertices.m_data = 0;
      }
LABEL_77:
      ++v9;
      v7 = this->mChulls.m_size;
      m_data = this->mChulls.m_data;
      if ( v9 >= v7 )
        goto LABEL_78;
    }
    v45.m_allocator.gap0 = 1;
    memset(&v45.m_size, 0, 28);
    *(btVector3 **)((char *)&hullComp.vertices.m_data + 4) = (btVector3 *)0x3C23D70A3A83126FLL;
    *(_DWORD *)&hullComp.edges.m_allocator.gap0 = 4096;
    *(_DWORD *)&hullComp.vertices.m_allocator.gap0 = 1;
    hullComp.vertices.m_size = *(_DWORD *)v11;
    *(_QWORD *)&hullComp.vertices.m_capacity = *(_QWORD *)(v11 + 8);
    LODWORD(hullComp.vertices.m_data) = 12;
    *((_DWORD *)&hullComp.vertices.m_ownsMemory + 1) = v48->mMaxVertices;
    if ( v48->mSkinWidth != 0.0 )
    {
      *(float *)&hullComp.vertices.m_ownsMemory = v48->mSkinWidth;
      *(_DWORD *)&hullComp.vertices.m_allocator.gap0 = 5;
    }
    if ( ConvexDecomposition::HullLibrary::CreateConvexHull(
           (ConvexDecomposition::HullLibrary *)&verticesOut,
           (const ConvexDecomposition::HullDesc *)&hullComp,
           (ConvexDecomposition::HullResult *)&v45) )
    {
      v17 = *(char **)&v45.m_capacity;
      if ( !*(_QWORD *)&v45.m_capacity )
        goto LABEL_67;
    }
    else
    {
      v23 = (unsigned int)v45.m_size;
      v17 = *(char **)&v45.m_capacity;
      m_data_low = LODWORD(v45.m_data);
      v25 = *(_DWORD **)&v45.m_ownsMemory;
      v50 = v45.m_size;
      if ( v45.m_size )
      {
        ptr = operator new[](48LL * (unsigned int)v45.m_size);
        memcpy(ptr, v17, 12 * v23);
      }
      else
      {
        ptr = 0;
      }
      v52 = m_data_low;
      if ( (_DWORD)m_data_low )
      {
        v53 = operator new[](48 * m_data_low);
        memcpy(v53, v25, 12 * m_data_low);
      }
      else
      {
        v53 = 0;
      }
      if ( !v48->mCallbackOnlyNeedsHull )
      {
        v26 = 0;
        if ( (_DWORD)m_data_low )
        {
          do
          {
            v27 = (unsigned int)(3 * *v25);
            v28 = (unsigned int)(3 * v25[1]);
            v29 = (unsigned int)(3 * v25[2]);
            v30 = (__m128)_mm_loadl_epi64((const __m128i *)&v17[4 * v28]);
            v31 = *(float *)&v17[4 * v27];
            v32 = (__m128)*(unsigned int *)&v17[4 * v27 + 4];
            v33 = (__m128)*(unsigned int *)&v17[4 * v29 + 8];
            v34 = *(float *)&v17[4 * v29 + 4];
            v35 = *(float *)&v17[4 * v29] * v32.m128_f32[0];
            v36 = _mm_mul_ps(_mm_unpacklo_ps(v32, (__m128)*(unsigned int *)&v17[4 * v29]), v30);
            v37 = (__m128)*(unsigned int *)&v17[4 * v27 + 8];
            v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] * v34) * v37.m128_f32[0])
                            + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v30, 229).m128i_i32 * v31)
                                    * v33.m128_f32[0]);
            v38 = _mm_mul_ps(_mm_unpacklo_ps(v33, v37), v36);
            v26.m128_f32[0] = v26.m128_f32[0]
                            + (float)((float)((float)((float)((float)(v35 * *(float *)&v17[4 * v28 + 8])
                                                            + v30.m128_f32[0])
                                                    - (float)((float)(v31 * v34) * *(float *)&v17[4 * v28 + 8]))
                                            - v38.m128_f32[0])
                                    - _mm_shuffle_ps(v38, v38, 229).m128_f32[0]);
            v25 += 3;
            LODWORD(m_data_low) = m_data_low - 1;
          }
          while ( (_DWORD)m_data_low );
          v26.m128_f32[0] = v26.m128_f32[0] * 0.16666667;
        }
        v39.m128_i32[0] = 0;
        v40 = _mm_cmplt_ss(v26, v39);
        v54 = v40.m128_i32[0] & COERCE_UNSIGNED_INT(-v26.m128_f32[0]) | _mm_andnot_ps(v40, v26).m128_u32[0];
        computeBestFitOBB(v23, (const float *)v17, 0xCu, sides, matrix);
        v60 = (float)(sides[0] * sides[1]) * sides[2];
        sides[3] = matrix[12];
        v56 = v59;
        fm_matrixToQuat(matrix, quat);
        v61 = computeBoundingSphere(v23, (const float *)v17, center);
        center[3] = (float)((float)(v61 * 4.1887903) * v61) * v61;
      }
      this = v47;
      (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, int *))v47->mCallback->_vptr$ConvexDecompInterface
       + 6))(
        v47->mCallback,
        &v50);
      if ( ptr )
        operator delete[](ptr);
      if ( v53 )
        operator delete[](v53);
      if ( !v17 )
        goto LABEL_67;
    }
    free(v17);
    *(_QWORD *)&v45.m_capacity = 0;
LABEL_67:
    if ( *(_QWORD *)&v45.m_ownsMemory )
    {
      free(*(void **)&v45.m_ownsMemory);
      *(_QWORD *)&v45.m_ownsMemory = 0;
    }
    if ( mMin )
    {
      v41 = (_QWORD *)mMin[4];
      if ( v41 )
      {
        v42 = (void *)v41[1];
        if ( v42 )
          operator delete[](v42);
        v43 = (void *)v41[3];
        if ( v43 )
          operator delete[](v43);
        operator delete(v41);
      }
      operator delete(mMin);
    }
    goto LABEL_77;
  }
LABEL_78:
  if ( m_data )
  {
    if ( this->mChulls.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->mChulls.m_data = 0;
  }
  this->mChulls.m_ownsMemory = 1;
  this->mChulls.m_data = 0;
  *(_QWORD *)&this->mChulls.m_size = 0;
  return v7;
}


// Address: 0x1dbbce0 | Name: _ZN13ConvexBuilder14ConvexDebugTriEPKfS1_S1_j
void __fastcall ConvexBuilder::ConvexDebugTri(
        ConvexBuilder *this,
        const float *p1,
        const float *p2,
        const float *p3,
        unsigned int color)
{
  (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const float *, const float *, const float *, unsigned int))this->mCallback->_vptr$ConvexDecompInterface
   + 2))(
    this->mCallback,
    p1,
    p2,
    p3,
    color);
}


// Address: 0x1dbbcf0 | Name: _ZN13ConvexBuilder14ConvexDebugOBBEPKfS1_j
void __fastcall ConvexBuilder::ConvexDebugOBB(
        ConvexBuilder *this,
        const float *sides,
        const float *matrix,
        unsigned int color)
{
  (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const float *, const float *, unsigned int))this->mCallback->_vptr$ConvexDecompInterface
   + 5))(
    this->mCallback,
    sides,
    matrix,
    color);
}


// Address: 0x1dbbd00 | Name: _ZN13ConvexBuilder16ConvexDebugPointEPKffj
void __fastcall ConvexBuilder::ConvexDebugPoint(ConvexBuilder *this, const float *p, float dist, __int64 color)
{
  (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const float *, __int64, float))this->mCallback->_vptr$ConvexDecompInterface
   + 3))(
    this->mCallback,
    p,
    color,
    dist);
}


// Address: 0x1dbbd10 | Name: _ZN13ConvexBuilder16ConvexDebugBoundEPKfS1_j
void __fastcall ConvexBuilder::ConvexDebugBound(
        ConvexBuilder *this,
        const float *bmin,
        const float *bmax,
        unsigned int color)
{
  (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const float *, const float *, unsigned int))this->mCallback->_vptr$ConvexDecompInterface
   + 4))(
    this->mCallback,
    bmin,
    bmax,
    color);
}


// Address: 0x1dbbd20 | Name: _ZN13ConvexBuilder18ConvexDecompResultERN19ConvexDecomposition12ConvexResultE
void __fastcall ConvexBuilder::ConvexDecompResult(ConvexBuilder *this, ConvexDecomposition::ConvexResult *result)
{
  CHull *v3; // r14
  int m_size; // eax
  int v5; // ebp
  CHull **v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  CHull **m_data; // rdi

  v3 = (CHull *)operator new(0x28u);
  CHull::CHull(v3, result);
  m_size = this->mChulls.m_size;
  if ( m_size == this->mChulls.m_capacity )
  {
    v5 = 1;
    if ( m_size )
      v5 = 2 * m_size;
    if ( m_size < v5 )
    {
      if ( v5 )
      {
        ++gNumAlignedAllocs;
        v6 = (CHull **)sAlignedAllocFunc(8LL * v5, 16);
        m_size = this->mChulls.m_size;
        if ( m_size <= 0 )
          goto LABEL_17;
      }
      else
      {
        v6 = 0;
        if ( m_size <= 0 )
        {
LABEL_17:
          m_data = this->mChulls.m_data;
          if ( m_data )
          {
            if ( this->mChulls.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
              m_size = this->mChulls.m_size;
            }
            this->mChulls.m_data = 0;
          }
          this->mChulls.m_ownsMemory = 1;
          this->mChulls.m_data = v6;
          this->mChulls.m_capacity = v5;
          goto LABEL_22;
        }
      }
      v7 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v8 = 0;
        do
        {
          v6[v8] = this->mChulls.m_data[v8];
          v6[v8 + 1] = this->mChulls.m_data[v8 + 1];
          v6[v8 + 2] = this->mChulls.m_data[v8 + 2];
          v6[v8 + 3] = this->mChulls.m_data[v8 + 3];
          v8 += 4;
        }
        while ( m_size - v7 != v8 );
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      else
      {
        v8 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      v9 = -v7;
      do
      {
        v6[v8] = this->mChulls.m_data[v8];
        ++v8;
        ++v9;
      }
      while ( v9 );
      goto LABEL_17;
    }
  }
LABEL_22:
  this->mChulls.m_data[m_size] = v3;
  this->mChulls.m_size = m_size + 1;
}


