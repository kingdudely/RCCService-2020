// Address: 0x1d5dec0 | Name: _Z9SplitTestR7ConvexHRK7btPlane
int __fastcall SplitTest(ConvexH *convex, const btPlane *plane)
{
  __int64 m_size; // r8
  btVector3 *m_data; // rdi
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  __m128 v6; // xmm4
  __m128 dist_low; // xmm5
  float v8; // xmm6_4
  __m128 v9; // xmm7
  __int64 v10; // r9
  int result; // eax
  __int64 v12; // rcx
  __m128 *v13; // rax
  __int64 v14; // rsi
  __m128 v15; // xmm1
  __m128 v16; // xmm15
  __m128 v17; // xmm0
  __m128 v18; // xmm14
  __m128 v19; // xmm2
  __m128i v20; // xmm1
  __m128i v21; // xmm0
  float *v22; // rsi
  float v23; // xmm0_4
  int v24; // edx
  int v25; // edi
  btScalar v26; // [rsp+30h] [rbp-98h]
  btScalar v27; // [rsp+50h] [rbp-78h]
  __m128 v28; // [rsp+60h] [rbp-68h]
  __m128 v29; // [rsp+70h] [rbp-58h]
  __m128 v30; // [rsp+80h] [rbp-48h]
  __m128 v31; // [rsp+90h] [rbp-38h]
  __m128 v32; // [rsp+A0h] [rbp-28h]
  __m128 v33; // [rsp+B0h] [rbp-18h]

  m_size = convex->vertices.m_size;
  if ( m_size <= 0 )
    return 0;
  m_data = convex->vertices.m_data;
  v4 = (__m128)LODWORD(plane->normal.m_floats[0]);
  v5 = (__m128)LODWORD(plane->normal.m_floats[1]);
  v6 = (__m128)LODWORD(plane->normal.m_floats[2]);
  dist_low = (__m128)LODWORD(plane->dist);
  v8 = planetestepsilon;
  v9 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)LODWORD(planetestepsilon));
  if ( (unsigned int)m_size > 8 )
  {
    v12 = 8;
    if ( (m_size & 7) != 0 )
      v12 = m_size & 7;
    v10 = m_size - v12;
    v27 = plane->normal.m_floats[0];
    v33 = _mm_shuffle_ps(v4, v4, 0);
    v32 = _mm_shuffle_ps(v5, v5, 0);
    v26 = plane->normal.m_floats[2];
    v31 = _mm_shuffle_ps(v6, v6, 0);
    v30 = _mm_shuffle_ps(dist_low, dist_low, 0);
    v29 = _mm_shuffle_ps((__m128)LODWORD(planetestepsilon), (__m128)LODWORD(planetestepsilon), 0);
    v28 = _mm_shuffle_ps(v9, v9, 0);
    v13 = (__m128 *)&m_data[4];
    v6 = 0;
    v14 = m_size - v12;
    v15 = 0;
    do
    {
      v16 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(_mm_unpackhi_ps(v13[-4], v13[-3]), _mm_shuffle_ps(v13[-1], v13[-2], 34), 36),
                  v31),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(_mm_shuffle_ps(v13[-3], v13[-4], 17), _mm_unpacklo_ps(v13[-2], v13[-1]), 226),
                    v32),
                  _mm_mul_ps(
                    _mm_shuffle_ps(_mm_unpacklo_ps(v13[-4], v13[-3]), _mm_shuffle_ps(v13[-1], v13[-2], 0), 36),
                    v33))),
              v30);
      v17 = _mm_cmplt_ps(v29, v16);
      v18 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(_mm_unpackhi_ps(*v13, v13[1]), _mm_shuffle_ps(v13[3], v13[2], 34), 36), v31),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(_mm_shuffle_ps(v13[1], *v13, 17), _mm_unpacklo_ps(v13[2], v13[3]), 226),
                    v32),
                  _mm_mul_ps(_mm_shuffle_ps(_mm_unpacklo_ps(*v13, v13[1]), _mm_shuffle_ps(v13[3], v13[2], 0), 36), v33))),
              v30);
      v19 = _mm_cmplt_ps(v29, v18);
      v6 = _mm_or_ps(
             _mm_or_ps(v6, _mm_and_ps((__m128)xmmword_3E7270, v17)),
             _mm_andnot_ps(v17, _mm_and_ps(_mm_cmplt_ps(v16, v28), (__m128)xmmword_3EA800)));
      v15 = _mm_or_ps(
              _mm_or_ps(v15, _mm_and_ps((__m128)xmmword_3E7270, v19)),
              _mm_andnot_ps(v19, _mm_and_ps(_mm_cmplt_ps(v18, v28), (__m128)xmmword_3EA800)));
      v13 += 8;
      v14 -= 8;
    }
    while ( v14 );
    v20 = (__m128i)_mm_or_ps(v15, v6);
    v21 = _mm_or_si128(_mm_shuffle_epi32(v20, 78), v20);
    result = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v21, 229), v21));
    v4.m128_f32[0] = v27;
    v6.m128_f32[0] = v26;
    v8 = planetestepsilon;
  }
  else
  {
    v10 = 0;
    result = 0;
  }
  v22 = &m_data[v10].m_floats[2];
  do
  {
    v23 = (float)((float)(*v22 * v6.m128_f32[0])
                + (float)((float)(*(v22 - 1) * v5.m128_f32[0]) + (float)(*(v22 - 2) * v4.m128_f32[0])))
        + dist_low.m128_f32[0];
    v24 = 0;
    v25 = 2;
    if ( v23 <= v8 )
    {
      LOBYTE(v24) = v9.m128_f32[0] > v23;
      v25 = v24;
    }
    result |= v25;
    ++v10;
    v22 += 4;
  }
  while ( v10 < m_size );
  return result;
}


// Address: 0x1d6c210 | Name: _ZN14btGeometryUtil19isPointInsidePlanesERK20btAlignedObjectArrayI9btVector3ERKS1_f
char __fastcall btGeometryUtil::isPointInsidePlanes(
        const btAlignedObjectArray<btVector3> *planeEquations,
        const btVector3 *point,
        float a3,
        btScalar margin)
{
  __int64 m_size; // rcx
  char result; // al
  btVector3 *m_data; // rdx
  float v7; // xmm1_4
  __m128 v8; // xmm2
  __int64 v9; // rsi
  __m128 v10; // xmm5

  m_size = planeEquations->m_size;
  result = 1;
  if ( m_size > 0 )
  {
    m_data = planeEquations->m_data;
    v7 = point->m_floats[0];
    v8 = (__m128)*(unsigned __int64 *)&point->m_floats[1];
    v9 = 0;
    while ( 1 )
    {
      v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&m_data->m_floats[1], v8);
      if ( (float)((float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                                 + (float)((float)(m_data->m_floats[0] * v7) + v10.m128_f32[0]))
                         + m_data->m_floats[3])
                 - a3) > 0.0 )
        break;
      ++v9;
      ++m_data;
      if ( v9 >= m_size )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1d6c270 | Name: _ZN14btGeometryUtil22areVerticesBehindPlaneERK9btVector3RK20btAlignedObjectArrayIS0_Ef
char __fastcall btGeometryUtil::areVerticesBehindPlane(
        const btVector3 *planeNormal,
        const btAlignedObjectArray<btVector3> *vertices,
        float a3,
        btScalar margin)
{
  __int64 m_size; // rcx
  char result; // al
  btScalar *v6; // rdx
  __int64 v7; // rsi
  __m128 v8; // xmm6

  m_size = vertices->m_size;
  result = 1;
  if ( m_size > 0 )
  {
    v6 = &vertices->m_data->m_floats[1];
    v7 = 0;
    while ( 1 )
    {
      v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)v6, (__m128)*(unsigned __int64 *)&planeNormal->m_floats[1]);
      if ( (float)((float)((float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                 + (float)((float)(*(v6 - 1) * planeNormal->m_floats[0]) + v8.m128_f32[0]))
                         + planeNormal->m_floats[3])
                 - a3) > 0.0 )
        break;
      ++v7;
      v6 += 4;
      if ( v7 >= m_size )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1d6c2e0 | Name: _Z8notExistRK9btVector3RK20btAlignedObjectArrayIS_E
bool __fastcall notExist(const btVector3 *planeEquation, const btAlignedObjectArray<btVector3> *planeEquations)
{
  __int64 m_size; // rcx
  bool result; // al
  btScalar *v4; // rdx
  __int64 v5; // rsi
  __m128 v6; // xmm4

  m_size = planeEquations->m_size;
  result = 1;
  if ( m_size > 0 )
  {
    v4 = &planeEquations->m_data->m_floats[1];
    v5 = 0;
    while ( 1 )
    {
      v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)v4, (__m128)*(unsigned __int64 *)&planeEquation->m_floats[1]);
      if ( (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                 + (float)((float)(*(v4 - 1) * planeEquation->m_floats[0]) + v6.m128_f32[0])) > 0.99900001 )
        break;
      ++v5;
      v4 += 4;
      if ( v5 >= m_size )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1d6cdc0 | Name: _ZN6btDbvtC2Ev
void __fastcall btDbvt::btDbvt(btDbvt *this)
{
  this->m_stkStack.m_ownsMemory = 1;
  this->m_stkStack.m_data = 0;
  *(_QWORD *)&this->m_stkStack.m_size = 0;
  this->m_rayTestStack.m_ownsMemory = 1;
  this->m_rayTestStack.m_data = 0;
  *(_QWORD *)&this->m_rayTestStack.m_size = 0;
  *(_OWORD *)&this->m_root = 0;
  *(_QWORD *)&this->m_lkhd = 0xFFFFFFFFLL;
  this->m_opath = 0;
}


// Address: 0x1d86300 | Name: _ZN11btUnionFindC2Ev
void __fastcall btUnionFind::btUnionFind(btUnionFind *this)
{
  this->m_elements.m_ownsMemory = 1;
  this->m_elements.m_data = 0;
  *(_QWORD *)&this->m_elements.m_size = 0;
}


// Address: 0x1d89210 | Name: _ZNK17btConvexHullShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btConvexHullShape::localGetSupportingVertexWithoutMargin(
        const btConvexHullShape *this,
        const btVector3 *vec)
{
  __int64 m_size; // rax
  __m128 v3; // xmm0
  float v4; // xmm1_4
  float v5; // xmm2_4
  __m128 v6; // xmm5
  __m128 v7; // xmm3
  btVector3 *m_data; // rcx
  float *v9; // rsi
  int v10; // edx
  float v11; // xmm4_4
  __int64 i; // rdi
  __m128 v13; // xmm6
  float v14; // xmm6_4
  __int64 v15; // rax
  btVector3 result; // xmm1_8:xmm0_8

  m_size = this->m_unscaledPoints.m_size;
  if ( m_size <= 0 )
  {
    *(_QWORD *)result.m_floats = 0;
    *(_QWORD *)&result.m_floats[2] = 0;
  }
  else
  {
    v3 = (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats;
    v4 = vec->m_floats[0] * v3.m128_f32[0];
    v5 = this->m_localScaling.m_floats[2];
    v6 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
    v7 = _mm_mul_ps(
           _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v5), v6, 0), v6, 226),
           (__m128)*(unsigned __int64 *)&vec->m_floats[1]);
    m_data = this->m_unscaledPoints.m_data;
    v9 = &m_data->m_floats[1];
    v10 = -1;
    v11 = -3.4028235e38;
    for ( i = 0; i != m_size; ++i )
    {
      v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)v9, v7);
      v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)((float)(*(v9 - 1) * v4) + v13.m128_f32[0]);
      if ( v14 > v11 )
        v10 = i;
      v9 += 4;
      v11 = fmaxf(v14, v11);
    }
    v15 = v10;
    *(_QWORD *)result.m_floats = _mm_mul_ps(v3, (__m128)*(unsigned __int64 *)m_data[v15].m_floats).m128_u64[0];
    result.m_floats[3] = 0.0;
    result.m_floats[2] = v5 * m_data[v15].m_floats[2];
  }
  return result;
}


// Address: 0x1d89590 | Name: _ZNK17btConvexHullShape14getNumVerticesEv
int __fastcall btConvexHullShape::getNumVertices(const btConvexHullShape *this)
{
  return this->m_unscaledPoints.m_size;
}


// Address: 0x1d895a0 | Name: _ZNK17btConvexHullShape11getNumEdgesEv
int __fastcall btConvexHullShape::getNumEdges(const btConvexHullShape *this)
{
  return this->m_unscaledPoints.m_size;
}


// Address: 0x1d89640 | Name: _ZNK17btConvexHullShape9getVertexEiR9btVector3
void __fastcall btConvexHullShape::getVertex(const btConvexHullShape *this, int i, btVector3 *vtx)
{
  btVector3 *m_data; // rax
  __int64 v4; // rcx
  __m128 v5; // xmm2

  m_data = this->m_unscaledPoints.m_data;
  v4 = i;
  v5 = 0;
  v5.m128_f32[0] = m_data[v4].m_floats[2] * this->m_localScaling.m_floats[2];
  *(__m128 *)vtx = _mm_movelh_ps(
                     _mm_mul_ps(
                       (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                       (__m128)*(unsigned __int64 *)m_data[v4].m_floats),
                     v5);
}


// Address: 0x1d915c0 | Name: _ZNK11btShapeHull11numVerticesEv
int __fastcall btShapeHull::numVertices(const btShapeHull *this)
{
  return this->m_vertices.m_size;
}


// Address: 0x1dbea00 | Name: _ZN20btAlignedObjectArrayI9btVector3ED2Ev
void __fastcall btAlignedObjectArray<btVector3>::~btAlignedObjectArray(btAlignedObjectArray<btVector3> *this)
{
  btVector3 *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dbf000 | Name: _ZN20btAlignedObjectArrayIjED2Ev
void __fastcall btAlignedObjectArray<unsigned int>::~btAlignedObjectArray(btAlignedObjectArray<unsigned int> *this)
{
  unsigned int *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dbf6f0 | Name: _ZN20btAlignedObjectArrayIN6btDbvt6sStkNNEED2Ev
void __fastcall btAlignedObjectArray<btDbvt::sStkNN>::~btAlignedObjectArray(btAlignedObjectArray<btDbvt::sStkNN> *this)
{
  btDbvt::sStkNN *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dbf740 | Name: _ZN20btAlignedObjectArrayIPK10btDbvtNodeED2Ev
void __fastcall btAlignedObjectArray<btDbvtNode const*>::~btAlignedObjectArray(
        btAlignedObjectArray<const btDbvtNode *> *this)
{
  const btDbvtNode **m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dbf830 | Name: _ZN20btAlignedObjectArrayIP20btCollisionAlgorithmED2Ev
void __fastcall btAlignedObjectArray<btCollisionAlgorithm *>::~btAlignedObjectArray(
        btAlignedObjectArray<btCollisionAlgorithm *> *this)
{
  btCollisionAlgorithm **m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dc0580 | Name: _ZN20btAlignedObjectArrayI12btSimplePairED2Ev
void __fastcall btAlignedObjectArray<btSimplePair>::~btAlignedObjectArray(btAlignedObjectArray<btSimplePair> *this)
{
  btSimplePair *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dc0610 | Name: _ZN20btAlignedObjectArrayI9btElementED2Ev
void __fastcall btAlignedObjectArray<btElement>::~btAlignedObjectArray(btAlignedObjectArray<btElement> *this)
{
  btElement *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dc0660 | Name: _ZN20btAlignedObjectArrayI20btCompoundShapeChildED2Ev
void __fastcall btAlignedObjectArray<btCompoundShapeChild>::~btAlignedObjectArray(
        btAlignedObjectArray<btCompoundShapeChild> *this)
{
  btCompoundShapeChild *m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dc06b0 | Name: _ZN20btAlignedObjectArrayI20btCompoundShapeChildE9push_backERKS0_
void __fastcall btAlignedObjectArray<btCompoundShapeChild>::push_back(
        btAlignedObjectArray<btCompoundShapeChild> *this,
        const btCompoundShapeChild *_Val)
{
  __int64 v3; // rax
  int v4; // ebp
  btCompoundShapeChild *v5; // rbx
  __int64 v6; // rcx
  btCompoundShapeChild *v7; // rdx
  btCompoundShapeChild *m_data; // rdi

  LODWORD(v3) = this->m_size;
  if ( (_DWORD)v3 == this->m_capacity )
  {
    v4 = 1;
    if ( (_DWORD)v3 )
      v4 = 2 * v3;
    if ( (int)v3 < v4 )
    {
      if ( v4 )
      {
        ++gNumAlignedAllocs;
        v5 = (btCompoundShapeChild *)sAlignedAllocFunc(88LL * v4, 16);
        LODWORD(v3) = this->m_size;
        if ( (int)v3 <= 0 )
          goto LABEL_11;
      }
      else
      {
        v5 = 0;
        if ( (int)v3 <= 0 )
        {
LABEL_11:
          m_data = this->m_data;
          if ( m_data )
          {
            if ( this->m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
            }
            this->m_data = 0;
          }
          this->m_ownsMemory = 1;
          this->m_data = v5;
          this->m_capacity = v4;
          LODWORD(v3) = this->m_size;
          goto LABEL_16;
        }
      }
      v3 = (int)v3;
      v6 = 64;
      do
      {
        v7 = this->m_data;
        *(btVector3 *)((char *)&v5->m_transform.m_basis.m_el[-4] + v6) = *(btVector3 *)((char *)&v7->m_transform.m_basis.m_el[-4]
                                                                                      + v6);
        *(btVector3 *)((char *)&v5->m_transform.m_basis.m_el[-3] + v6) = *(btVector3 *)((char *)&v7->m_transform.m_basis.m_el[-3]
                                                                                      + v6);
        *(btVector3 *)((char *)&v5->m_transform.m_basis.m_el[-2] + v6) = *(btVector3 *)((char *)&v7->m_transform.m_basis.m_el[-2]
                                                                                      + v6);
        *(btVector3 *)((char *)&v5->m_transform.m_basis.m_el[-1] + v6) = *(btVector3 *)((char *)&v7->m_transform.m_basis.m_el[-1]
                                                                                      + v6);
        *(_QWORD *)&v5->m_transform.m_basis.m_el[1].m_floats[(unsigned __int64)v6 / 4] = *(_QWORD *)&v7->m_transform.m_basis.m_el[1].m_floats[(unsigned __int64)v6 / 4];
        *(btVector3 *)((char *)v5->m_transform.m_basis.m_el + v6) = *(btVector3 *)((char *)v7->m_transform.m_basis.m_el
                                                                                 + v6);
        v6 += 88;
        --v3;
      }
      while ( v3 );
      goto LABEL_11;
    }
  }
LABEL_16:
  this->m_data[(int)v3] = *_Val;
  ++this->m_size;
}


// Address: 0x1dc1010 | Name: _ZN20btAlignedObjectArrayI6btFaceE6resizeEiRKS0_
void __fastcall btAlignedObjectArray<btFace>::resize(
        btAlignedObjectArray<btFace> *this,
        int newsize,
        const btFace *fillData)
{
  int v3; // r13d
  btAlignedObjectArray<btFace> *v4; // r12
  __int64 m_size; // r14
  __int64 v6; // r15
  __int64 v7; // rbp
  btFace *v8; // rbx
  void *v9; // rdi
  const btFace *v10; // r8
  btFace *m_data; // r9
  __int64 v12; // r15
  int *p_m_size; // rbp
  __int64 v14; // r12
  bool *p_m_ownsMemory; // r13
  char *v16; // rbx
  __int64 v17; // rax
  char *v18; // rdi
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // rbp
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rbp
  __int64 v34; // rsi
  __int64 v35; // r8
  __int64 v36; // rdx
  __int128 v37; // xmm1
  unsigned __int64 v38; // rax
  int *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rdi
  __int64 v43; // rbp
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int64 v48; // rbp
  __int64 v49; // rdi
  __int64 v50; // rsi
  __int64 v51; // rbx
  __int128 v52; // xmm1
  unsigned __int64 v53; // rsi
  __int64 v54; // rdi
  __int64 v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  btFace *v61; // [rsp+10h] [rbp-58h]
  int *v63; // [rsp+30h] [rbp-38h]

  v3 = newsize;
  v4 = this;
  m_size = this->m_size;
  if ( (int)m_size <= newsize )
  {
    if ( (int)m_size >= newsize )
      goto LABEL_59;
    btAlignedObjectArray<btFace>::reserve(this, newsize);
    v10 = fillData;
    while ( 1 )
    {
      m_data = v4->m_data;
      v12 = m_size;
      m_data[v12].m_indices.m_ownsMemory = 1;
      m_data[v12].m_indices.m_data = 0;
      p_m_size = &m_data[m_size].m_indices.m_size;
      *(_QWORD *)&m_data[v12].m_indices.m_size = 0;
      v14 = v10->m_indices.m_size;
      if ( v14 <= 0 )
      {
        *p_m_size = v14;
        goto LABEL_58;
      }
      v61 = m_data;
      p_m_ownsMemory = &m_data[v12].m_indices.m_ownsMemory;
      ++gNumAlignedAllocs;
      v16 = (char *)sAlignedAllocFunc(4 * v14, 16);
      v17 = *p_m_size;
      v18 = (char *)*((_QWORD *)p_m_ownsMemory - 1);
      v63 = p_m_size;
      if ( v17 <= 0 )
      {
        if ( !v18 )
          goto LABEL_38;
        goto LABEL_36;
      }
      if ( (unsigned int)v17 < 8 || v16 < &v18[4 * v17] && &v16[4 * v17] > v18 )
      {
        v19 = 0;
LABEL_17:
        v20 = v17 + ~v19;
        if ( (v17 & 3) != 0 )
        {
          v21 = -(v17 & 3);
          do
          {
            *(_DWORD *)&v16[4 * v19] = *(_DWORD *)&v18[4 * v19];
            ++v19;
            ++v21;
          }
          while ( v21 );
        }
        if ( v20 >= 3 )
        {
          v22 = v17 - v19;
          v23 = (__int64)&v18[4 * v19 + 12];
          v24 = (__int64)&v16[4 * v19 + 12];
          v25 = 0;
          do
          {
            *(_DWORD *)(v24 + 4 * v25 - 12) = *(_DWORD *)(v23 + 4 * v25 - 12);
            *(_DWORD *)(v24 + 4 * v25 - 8) = *(_DWORD *)(v23 + 4 * v25 - 8);
            *(_DWORD *)(v24 + 4 * v25 - 4) = *(_DWORD *)(v23 + 4 * v25 - 4);
            *(_DWORD *)(v24 + 4 * v25) = *(_DWORD *)(v23 + 4 * v25);
            v25 += 4;
          }
          while ( v22 != v25 );
        }
        goto LABEL_36;
      }
      v19 = v17 & 0x7FFFFFF8;
      v26 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v17 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
        break;
      v28 = v26 - ((((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v27 = 0;
      do
      {
        v29 = *(_OWORD *)&v18[4 * v27 + 16];
        *(_OWORD *)&v16[4 * v27] = *(_OWORD *)&v18[4 * v27];
        *(_OWORD *)&v16[4 * v27 + 16] = v29;
        v30 = *(_OWORD *)&v18[4 * v27 + 48];
        *(_OWORD *)&v16[4 * v27 + 32] = *(_OWORD *)&v18[4 * v27 + 32];
        *(_OWORD *)&v16[4 * v27 + 48] = v30;
        v31 = *(_OWORD *)&v18[4 * v27 + 80];
        *(_OWORD *)&v16[4 * v27 + 64] = *(_OWORD *)&v18[4 * v27 + 64];
        *(_OWORD *)&v16[4 * v27 + 80] = v31;
        v32 = *(_OWORD *)&v18[4 * v27 + 112];
        *(_OWORD *)&v16[4 * v27 + 96] = *(_OWORD *)&v18[4 * v27 + 96];
        *(_OWORD *)&v16[4 * v27 + 112] = v32;
        v27 += 32;
        v28 += 4;
      }
      while ( v28 );
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        goto LABEL_33;
LABEL_35:
      if ( v19 != v17 )
        goto LABEL_17;
LABEL_36:
      if ( *p_m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v18);
      }
LABEL_38:
      *p_m_ownsMemory = 1;
      *((_QWORD *)p_m_ownsMemory - 1) = v16;
      *((_DWORD *)p_m_ownsMemory - 4) = v14;
      memset(v16, 0, 4 * v14);
      *v63 = v14;
      v38 = *((_QWORD *)p_m_ownsMemory - 1);
      v10 = fillData;
      v39 = fillData->m_indices.m_data;
      if ( (unsigned int)v14 < 8 )
      {
        v40 = 0;
        v3 = newsize;
        m_data = v61;
LABEL_52:
        v53 = v14 + ~v40;
        if ( (v14 & 3) != 0 )
        {
          v54 = -(v14 & 3);
          do
          {
            *(_DWORD *)(v38 + 4 * v40) = v39[v40];
            ++v40;
            ++v54;
          }
          while ( v54 );
        }
        if ( v53 >= 3 )
        {
          v55 = v14 - v40;
          v56 = (__int64)&v39[v40 + 3];
          v57 = v38 + 4 * v40 + 12;
          v58 = 0;
          do
          {
            *(_DWORD *)(v57 + 4 * v58 - 12) = *(_DWORD *)(v56 + 4 * v58 - 12);
            *(_DWORD *)(v57 + 4 * v58 - 8) = *(_DWORD *)(v56 + 4 * v58 - 8);
            *(_DWORD *)(v57 + 4 * v58 - 4) = *(_DWORD *)(v56 + 4 * v58 - 4);
            *(_DWORD *)(v57 + 4 * v58) = *(_DWORD *)(v56 + 4 * v58);
            v58 += 4;
          }
          while ( v55 != v58 );
        }
        goto LABEL_58;
      }
      v3 = newsize;
      m_data = v61;
      if ( v38 < (unsigned __int64)&v39[v14] && (unsigned __int64)v39 < v38 + 4 * v14 )
      {
        v40 = 0;
        goto LABEL_52;
      }
      v40 = v14 & 0x7FFFFFF8;
      v41 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v14 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
      {
        v42 = 0;
        if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_51;
LABEL_49:
        v48 = (__int64)&v39[v42 + 4];
        v49 = v38 + 4 * v42 + 16;
        v50 = 32 * v41;
        v51 = 0;
        do
        {
          v52 = *(_OWORD *)(v48 + v51);
          *(_OWORD *)(v49 + v51 - 16) = *(_OWORD *)(v48 + v51 - 16);
          *(_OWORD *)(v49 + v51) = v52;
          v51 += 32;
        }
        while ( v50 != v51 );
        goto LABEL_51;
      }
      v43 = v41 - ((((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v42 = 0;
      do
      {
        v44 = *(_OWORD *)&v39[v42 + 4];
        *(_OWORD *)(v38 + 4 * v42) = *(_OWORD *)&v39[v42];
        *(_OWORD *)(v38 + 4 * v42 + 16) = v44;
        v45 = *(_OWORD *)&v39[v42 + 12];
        *(_OWORD *)(v38 + 4 * v42 + 32) = *(_OWORD *)&v39[v42 + 8];
        *(_OWORD *)(v38 + 4 * v42 + 48) = v45;
        v46 = *(_OWORD *)&v39[v42 + 20];
        *(_OWORD *)(v38 + 4 * v42 + 64) = *(_OWORD *)&v39[v42 + 16];
        *(_OWORD *)(v38 + 4 * v42 + 80) = v46;
        v47 = *(_OWORD *)&v39[v42 + 28];
        *(_OWORD *)(v38 + 4 * v42 + 96) = *(_OWORD *)&v39[v42 + 24];
        *(_OWORD *)(v38 + 4 * v42 + 112) = v47;
        v42 += 32;
        v43 += 4;
      }
      while ( v43 );
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        goto LABEL_49;
LABEL_51:
      if ( v40 != v14 )
        goto LABEL_52;
LABEL_58:
      *(_OWORD *)m_data[v12].m_plane = *(_OWORD *)fillData->m_plane;
      ++m_size;
      v4 = this;
      if ( (_DWORD)m_size == v3 )
        goto LABEL_59;
    }
    v27 = 0;
    if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_35;
LABEL_33:
    v33 = (__int64)&v18[4 * v27 + 16];
    v34 = (__int64)&v16[4 * v27 + 16];
    v35 = 32 * v26;
    v36 = 0;
    do
    {
      v37 = *(_OWORD *)(v33 + v36);
      *(_OWORD *)(v34 + v36 - 16) = *(_OWORD *)(v33 + v36 - 16);
      *(_OWORD *)(v34 + v36) = v37;
      v36 += 32;
    }
    while ( v35 != v36 );
    goto LABEL_35;
  }
  v6 = newsize;
  v7 = 48LL * newsize + 24;
  do
  {
    v8 = v4->m_data;
    v9 = *(void **)((char *)v8 + v7 - 8);
    if ( v9 )
    {
      if ( *(&v8->m_indices.m_allocator.gap0 + v7) )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v9);
      }
      *(_QWORD *)((char *)v8 + v7 - 8) = 0;
    }
    *(&v8->m_indices.m_allocator.gap0 + v7) = 1;
    *(_QWORD *)((char *)v8 + v7 - 8) = 0;
    *(_QWORD *)((char *)v8 + v7 - 20) = 0;
    ++v6;
    v7 += 48;
  }
  while ( v6 < m_size );
LABEL_59:
  v4->m_size = v3;
}


// Address: 0x1dc21a0 | Name: _ZN20btAlignedObjectArrayI6btFaceE9push_backERKS0_
void __fastcall btAlignedObjectArray<btFace>::push_back(btAlignedObjectArray<btFace> *this, const btFace *_Val)
{
  btAlignedObjectArray<btFace> *v3; // rbp
  int m_size; // eax
  int v5; // esi
  btFace *m_data; // rbx
  __int64 v7; // r13
  int *p_m_size; // r12
  __int64 v9; // r14
  bool *p_m_ownsMemory; // r15
  char *v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rbp
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int64 v31; // r12
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rdi
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rsi
  __int64 v42; // rdx
  __int128 v43; // xmm1
  unsigned __int64 v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // r14
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  btFace *v50; // [rsp+0h] [rbp-58h]
  btAlignedObjectArray<btFace> *v51; // [rsp+8h] [rbp-50h]
  int *v52; // [rsp+18h] [rbp-40h]
  const btFace *v53; // [rsp+20h] [rbp-38h]

  v3 = this;
  m_size = this->m_size;
  if ( m_size == this->m_capacity )
  {
    v5 = 1;
    if ( m_size )
      v5 = 2 * m_size;
    btAlignedObjectArray<btFace>::reserve(this, v5);
    m_size = this->m_size;
  }
  m_data = this->m_data;
  v7 = m_size;
  m_data[v7].m_indices.m_ownsMemory = 1;
  m_data[v7].m_indices.m_data = 0;
  p_m_size = &m_data[v7].m_indices.m_size;
  *(_QWORD *)p_m_size = 0;
  v9 = _Val->m_indices.m_size;
  if ( v9 <= 0 )
  {
    *p_m_size = v9;
    goto LABEL_52;
  }
  v53 = _Val;
  v50 = m_data;
  p_m_ownsMemory = &m_data[v7].m_indices.m_ownsMemory;
  ++gNumAlignedAllocs;
  v11 = (char *)sAlignedAllocFunc(4 * v9, 16);
  v12 = *p_m_size;
  v13 = (char *)*((_QWORD *)p_m_ownsMemory - 1);
  v51 = v3;
  v52 = p_m_size;
  if ( v12 <= 0 )
  {
    if ( !v13 )
      goto LABEL_32;
    goto LABEL_30;
  }
  if ( (unsigned int)v12 < 8 || v11 < &v13[4 * v12] && &v11[4 * v12] > v13 )
  {
    v14 = 0;
LABEL_11:
    v15 = v12 + ~v14;
    if ( (v12 & 3) != 0 )
    {
      v16 = -(v12 & 3);
      do
      {
        *(_DWORD *)&v11[4 * v14] = *(_DWORD *)&v13[4 * v14];
        ++v14;
        ++v16;
      }
      while ( v16 );
    }
    if ( v15 >= 3 )
    {
      v17 = v12 - v14;
      v18 = (__int64)&v13[4 * v14 + 12];
      v19 = (__int64)&v11[4 * v14 + 12];
      v20 = 0;
      do
      {
        *(_DWORD *)(v19 + 4 * v20 - 12) = *(_DWORD *)(v18 + 4 * v20 - 12);
        *(_DWORD *)(v19 + 4 * v20 - 8) = *(_DWORD *)(v18 + 4 * v20 - 8);
        *(_DWORD *)(v19 + 4 * v20 - 4) = *(_DWORD *)(v18 + 4 * v20 - 4);
        *(_DWORD *)(v19 + 4 * v20) = *(_DWORD *)(v18 + 4 * v20);
        v20 += 4;
      }
      while ( v17 != v20 );
    }
    goto LABEL_30;
  }
  v14 = v12 & 0x7FFFFFF8;
  v21 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (v12 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v22 = 0;
    if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_29;
    goto LABEL_27;
  }
  v23 = v21 - ((((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v22 = 0;
  do
  {
    v24 = *(_OWORD *)&v13[4 * v22 + 16];
    *(_OWORD *)&v11[4 * v22] = *(_OWORD *)&v13[4 * v22];
    *(_OWORD *)&v11[4 * v22 + 16] = v24;
    v25 = *(_OWORD *)&v13[4 * v22 + 48];
    *(_OWORD *)&v11[4 * v22 + 32] = *(_OWORD *)&v13[4 * v22 + 32];
    *(_OWORD *)&v11[4 * v22 + 48] = v25;
    v26 = *(_OWORD *)&v13[4 * v22 + 80];
    *(_OWORD *)&v11[4 * v22 + 64] = *(_OWORD *)&v13[4 * v22 + 64];
    *(_OWORD *)&v11[4 * v22 + 80] = v26;
    v27 = *(_OWORD *)&v13[4 * v22 + 112];
    *(_OWORD *)&v11[4 * v22 + 96] = *(_OWORD *)&v13[4 * v22 + 96];
    *(_OWORD *)&v11[4 * v22 + 112] = v27;
    v22 += 32;
    v23 += 4;
  }
  while ( v23 );
  if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_27:
    v28 = 4 * v22 + 16;
    v29 = -v21;
    do
    {
      v30 = *(_OWORD *)&v13[v28];
      *(_OWORD *)&v11[v28 - 16] = *(_OWORD *)&v13[v28 - 16];
      *(_OWORD *)&v11[v28] = v30;
      v28 += 32;
      ++v29;
    }
    while ( v29 );
  }
LABEL_29:
  if ( v14 != v12 )
    goto LABEL_11;
LABEL_30:
  if ( *p_m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v13);
  }
LABEL_32:
  *p_m_ownsMemory = 1;
  *((_QWORD *)p_m_ownsMemory - 1) = v11;
  *((_DWORD *)p_m_ownsMemory - 4) = v9;
  v31 = 0;
  memset(v11, 0, 4 * v9);
  *v52 = v9;
  v32 = *((_QWORD *)p_m_ownsMemory - 1);
  _Val = v53;
  v33 = (unsigned __int64)v53->m_indices.m_data;
  if ( (unsigned int)v9 >= 8 )
  {
    v3 = v51;
    m_data = v50;
    if ( v32 < v33 + 4 * v9 && v33 < v32 + 4 * v9 )
    {
      v31 = 0;
      goto LABEL_46;
    }
    v31 = v9 & 0x7FFFFFF8;
    v34 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v36 = v34 - ((((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v35 = 0;
      do
      {
        v37 = *(_OWORD *)(v33 + 4 * v35 + 16);
        *(_OWORD *)(v32 + 4 * v35) = *(_OWORD *)(v33 + 4 * v35);
        *(_OWORD *)(v32 + 4 * v35 + 16) = v37;
        v38 = *(_OWORD *)(v33 + 4 * v35 + 48);
        *(_OWORD *)(v32 + 4 * v35 + 32) = *(_OWORD *)(v33 + 4 * v35 + 32);
        *(_OWORD *)(v32 + 4 * v35 + 48) = v38;
        v39 = *(_OWORD *)(v33 + 4 * v35 + 80);
        *(_OWORD *)(v32 + 4 * v35 + 64) = *(_OWORD *)(v33 + 4 * v35 + 64);
        *(_OWORD *)(v32 + 4 * v35 + 80) = v39;
        v40 = *(_OWORD *)(v33 + 4 * v35 + 112);
        *(_OWORD *)(v32 + 4 * v35 + 96) = *(_OWORD *)(v33 + 4 * v35 + 96);
        *(_OWORD *)(v32 + 4 * v35 + 112) = v40;
        v35 += 32;
        v36 += 4;
      }
      while ( v36 );
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_45:
        if ( v31 == v9 )
          goto LABEL_52;
        goto LABEL_46;
      }
    }
    else
    {
      v35 = 0;
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_45;
    }
    v41 = 4 * v35 + 16;
    v42 = -v34;
    do
    {
      v43 = *(_OWORD *)(v33 + v41);
      *(_OWORD *)(v32 + v41 - 16) = *(_OWORD *)(v33 + v41 - 16);
      *(_OWORD *)(v32 + v41) = v43;
      v41 += 32;
      ++v42;
    }
    while ( v42 );
    goto LABEL_45;
  }
  v3 = v51;
  m_data = v50;
LABEL_46:
  v44 = v9 + ~v31;
  if ( (v9 & 3) != 0 )
  {
    v45 = -(v9 & 3);
    do
    {
      *(_DWORD *)(v32 + 4 * v31) = *(_DWORD *)(v33 + 4 * v31);
      ++v31;
      ++v45;
    }
    while ( v45 );
  }
  if ( v44 >= 3 )
  {
    v46 = v9 - v31;
    v47 = v33 + 4 * v31 + 12;
    v48 = v32 + 4 * v31 + 12;
    v49 = 0;
    do
    {
      *(_DWORD *)(v48 + 4 * v49 - 12) = *(_DWORD *)(v47 + 4 * v49 - 12);
      *(_DWORD *)(v48 + 4 * v49 - 8) = *(_DWORD *)(v47 + 4 * v49 - 8);
      *(_DWORD *)(v48 + 4 * v49 - 4) = *(_DWORD *)(v47 + 4 * v49 - 4);
      *(_DWORD *)(v48 + 4 * v49) = *(_DWORD *)(v47 + 4 * v49);
      v49 += 4;
    }
    while ( v46 != v49 );
  }
LABEL_52:
  *(_OWORD *)m_data[v7].m_plane = *(_OWORD *)_Val->m_plane;
  ++v3->m_size;
}


// Address: 0x1dc25f0 | Name: _ZN20btAlignedObjectArrayI11GIM_CONTACTE9push_backERKS0_
void __fastcall btAlignedObjectArray<GIM_CONTACT>::push_back(
        btAlignedObjectArray<GIM_CONTACT> *this,
        const GIM_CONTACT *_Val)
{
  __int64 v3; // rax
  int v4; // ebp
  GIM_CONTACT *v5; // rbx
  __int64 v6; // rcx
  GIM_CONTACT *v7; // rdx
  GIM_CONTACT *m_data; // rdi
  GIM_CONTACT *v9; // rcx
  __int64 v10; // rax

  LODWORD(v3) = this->m_size;
  if ( (_DWORD)v3 == this->m_capacity )
  {
    v4 = 1;
    if ( (_DWORD)v3 )
      v4 = 2 * v3;
    if ( (int)v3 < v4 )
    {
      if ( v4 )
      {
        ++gNumAlignedAllocs;
        v5 = (GIM_CONTACT *)sAlignedAllocFunc(48LL * v4, 16);
        LODWORD(v3) = this->m_size;
        if ( (int)v3 <= 0 )
          goto LABEL_11;
      }
      else
      {
        v5 = 0;
        if ( (int)v3 <= 0 )
        {
LABEL_11:
          m_data = this->m_data;
          if ( m_data )
          {
            if ( this->m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
            }
            this->m_data = 0;
          }
          this->m_ownsMemory = 1;
          this->m_data = v5;
          this->m_capacity = v4;
          LODWORD(v3) = this->m_size;
          goto LABEL_16;
        }
      }
      v3 = (int)v3;
      v6 = 11;
      do
      {
        v7 = this->m_data;
        *(btVector3 *)((char *)&v5->m_point + v6 * 4 - 44) = *(btVector3 *)((char *)&v7->m_point + v6 * 4 - 44);
        *(btVector3 *)((char *)&v5->m_point + v6 * 4 - 28) = *(btVector3 *)((char *)&v7->m_point + v6 * 4 - 28);
        v5->m_point.m_floats[v6 - 3] = v7->m_point.m_floats[v6 - 3];
        v5->m_point.m_floats[v6 - 1] = v7->m_point.m_floats[v6 - 1];
        v5->m_point.m_floats[v6] = v7->m_point.m_floats[v6];
        v6 += 12;
        --v3;
      }
      while ( v3 );
      goto LABEL_11;
    }
  }
LABEL_16:
  v9 = this->m_data;
  v10 = (int)v3;
  v9[v10].m_point = _Val->m_point;
  v9[v10].m_normal = _Val->m_normal;
  v9[v10].m_depth = _Val->m_depth;
  v9[v10].m_feature1 = _Val->m_feature1;
  v9[v10].m_feature2 = _Val->m_feature2;
  ++this->m_size;
}


// Address: 0x1dc85c0 | Name: _ZNK21btCollisionDispatcher15getNumManifoldsEv
int __fastcall btCollisionDispatcher::getNumManifolds(const btCollisionDispatcher *this)
{
  return this->m_manifoldsPtr.m_size;
}


// Address: 0x1dc85d0 | Name: _ZN21btCollisionDispatcher26getManifoldByIndexInternalEi
btPersistentManifold *__fastcall btCollisionDispatcher::getManifoldByIndexInternal(
        btCollisionDispatcher *this,
        int index)
{
  return this->m_manifoldsPtr.m_data[index];
}


// Address: 0x1dc9060 | Name: _ZN23btHashedSimplePairCache26getOverlappingPairArrayPtrEv
btSimplePair *__fastcall btHashedSimplePairCache::getOverlappingPairArrayPtr(btHashedSimplePairCache *this)
{
  return this->m_overlappingPairArray.m_data;
}


// Address: 0x1dca780 | Name: _ZNK22btGImpactCompoundShape17getNumChildShapesEv
int __fastcall btGImpactCompoundShape::getNumChildShapes(const btGImpactCompoundShape *this)
{
  return this->m_childShapes.m_size;
}


// Address: 0x1dcab40 | Name: _ZN22btGImpactCompoundShape13getChildShapeEi
btCollisionShape *__fastcall btGImpactCompoundShape::getChildShape(btGImpactCompoundShape *this, int index)
{
  return this->m_childShapes.m_data[index];
}


// Address: 0x1dcab50 | Name: _ZNK22btGImpactCompoundShape13getChildShapeEi
const btCollisionShape *__fastcall btGImpactCompoundShape::getChildShape(const btGImpactCompoundShape *this, int index)
{
  return this->m_childShapes.m_data[index];
}


// Address: 0x1dcab60 | Name: _ZNK22btGImpactCompoundShape17getChildTransformEi
btTransform *__fastcall btGImpactCompoundShape::getChildTransform(
        btTransform *__return_ptr retstr,
        const btGImpactCompoundShape *this,
        int index)
{
  *retstr = this->m_childTransforms.m_data[(__int64)index];
  return retstr;
}


// Address: 0x1dcaba0 | Name: _ZN22btGImpactCompoundShape17setChildTransformEiRK11btTransform
void __fastcall btGImpactCompoundShape::setChildTransform(
        btGImpactCompoundShape *this,
        int index,
        const btTransform *transform)
{
  this->m_childTransforms.m_data[(__int64)index] = *transform;
  (*((void (__fastcall **)(btGImpactCompoundShape *))this->_vptr$btCollisionShape + 19))(this);
}


// Address: 0x1dcf1b0 | Name: _ZN20btAlignedObjectArrayI13GrahamVector3E17quickSortInternalI18btAngleCompareFuncEEvRKT_ii
void __fastcall btAlignedObjectArray<GrahamVector3>::quickSortInternal<btAngleCompareFunc>(
        btAlignedObjectArray<GrahamVector3> *this,
        const btAngleCompareFunc *CompareFunc,
        int lo,
        int hi)
{
  int v4; // r14d
  const btAngleCompareFunc *v5; // r12
  btAlignedObjectArray<GrahamVector3> *v6; // r15
  GrahamVector3 *m_data; // rsi
  int v8; // ecx
  float v9; // xmm8_4
  float v10; // xmm9_4
  float v11; // xmm2_4
  float m_angle; // xmm3_4
  int m_orgIndex; // r8d
  int v14; // ebp
  int v15; // ecx
  __m128 v16; // xmm4
  float v17; // xmm5_4
  __m128 v18; // xmm7
  float v19; // xmm6_4
  __m128 v20; // xmm4
  GrahamVector3 *i; // rdi
  float v22; // xmm7_4
  __m128 v23; // xmm7
  __m128 v24; // xmm7
  float v25; // xmm7_4
  __int64 v26; // rbx
  float v27; // xmm7_4
  __m128 v28; // xmm7
  __m128 v29; // xmm7
  float v30; // xmm7_4
  GrahamVector3 *v31; // rax
  btVector3 v32; // [rsp+0h] [rbp-48h]
  __int64 v33; // [rsp+10h] [rbp-38h]

  while ( 2 )
  {
    v4 = hi;
    v5 = CompareFunc;
    v6 = this;
    m_data = this->m_data;
    v8 = (hi + lo) / 2;
    v9 = m_data[v8].m_floats[0];
    v10 = m_data[v8].m_floats[1];
    v11 = m_data[v8].m_floats[2];
    m_angle = m_data[v8].m_angle;
    m_orgIndex = m_data[v8].m_orgIndex;
    v14 = lo;
    v15 = v4;
    while ( 2 )
    {
      v16 = (__m128)LODWORD(v5->m_anchor.m_floats[0]);
      v17 = v5->m_anchor.m_floats[1];
      v18 = (__m128)LODWORD(v5->m_anchor.m_floats[2]);
      v19 = (float)((float)(v11 - v18.m128_f32[0]) * (float)(v11 - v18.m128_f32[0]))
          + (float)((float)((float)(v10 - v17) * (float)(v10 - v17))
                  + (float)((float)(v9 - v16.m128_f32[0]) * (float)(v9 - v16.m128_f32[0])));
      v20 = _mm_unpacklo_ps(v16, v18);
      for ( i = &m_data[v14]; ; ++i )
      {
        v22 = i->m_angle;
        if ( v22 != m_angle )
        {
          if ( m_angle <= v22 )
            goto LABEL_12;
          goto LABEL_4;
        }
        v23 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(i->m_floats[0]), (__m128)LODWORD(i->m_floats[2])), v20);
        v24 = _mm_mul_ps(v23, v23);
        v25 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0]
            + (float)((float)((float)(i->m_floats[1] - v17) * (float)(i->m_floats[1] - v17)) + v24.m128_f32[0]);
        if ( v25 == v19 )
          break;
        if ( v19 <= v25 )
          goto LABEL_12;
LABEL_4:
        ++v14;
      }
      if ( i->m_orgIndex < m_orgIndex )
        goto LABEL_4;
LABEL_12:
      v26 = v15;
      while ( 2 )
      {
        v27 = m_data[v26].m_angle;
        if ( m_angle != v27 )
        {
          if ( v27 <= m_angle )
            break;
          goto LABEL_13;
        }
        v28 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(m_data[v26].m_floats[0]), (__m128)LODWORD(m_data[v26].m_floats[2])),
                v20);
        v29 = _mm_mul_ps(v28, v28);
        v30 = _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
            + (float)((float)((float)(m_data[v26].m_floats[1] - v17) * (float)(m_data[v26].m_floats[1] - v17))
                    + v29.m128_f32[0]);
        if ( v19 != v30 )
        {
          if ( v30 <= v19 )
            break;
          goto LABEL_13;
        }
        if ( m_orgIndex < m_data[v26].m_orgIndex )
        {
LABEL_13:
          --v15;
          --v26;
          continue;
        }
        break;
      }
      if ( v14 <= v15 )
      {
        v33 = *(_QWORD *)&i->m_angle;
        v32 = i->btVector3;
        *(_QWORD *)&i->m_angle = *(_QWORD *)&m_data[v26].m_angle;
        i->btVector3 = m_data[v26].btVector3;
        v31 = v6->m_data;
        v31[v26].btVector3 = v32;
        *(_QWORD *)&v31[v26].m_angle = v33;
        ++v14;
        --v15;
      }
      if ( v14 <= v15 )
      {
        m_data = v6->m_data;
        continue;
      }
      break;
    }
    if ( v15 > lo )
      btAlignedObjectArray<GrahamVector3>::quickSortInternal<btAngleCompareFunc>(v6, v5, lo, v15);
    if ( v14 < v4 )
    {
      this = v6;
      CompareFunc = v5;
      lo = v14;
      hi = v4;
      continue;
    }
    break;
  }
}


// Address: 0x1dd4330 | Name: _ZN20btAlignedObjectArrayIP22btGImpactMeshShapePartED2Ev
void __fastcall btAlignedObjectArray<btGImpactMeshShapePart *>::~btAlignedObjectArray(
        btAlignedObjectArray<btGImpactMeshShapePart *> *this)
{
  btGImpactMeshShapePart **m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dd4380 | Name: _ZN20btAlignedObjectArrayIN20btConvexHullInternal7Point32EE17quickSortInternalI8pointCmpEEvRKT_ii
void __fastcall btAlignedObjectArray<btConvexHullInternal::Point32>::quickSortInternal<pointCmp>(
        btAlignedObjectArray<btConvexHullInternal::Point32> *this,
        const pointCmp *CompareFunc,
        int lo,
        int hi)
{
  int v4; // r15d
  const pointCmp *v5; // r14
  btAlignedObjectArray<btConvexHullInternal::Point32> *v6; // r12
  btConvexHullInternal::Point32 *m_data; // rbx
  __int64 v8; // rax
  int32_t x; // r9d
  int32_t y; // esi
  int32_t z; // r8d
  int v12; // ebp
  btConvexHullInternal::Point32 *v13; // rdi
  bool v14; // zf
  __int64 v15; // rax
  bool v16; // zf
  btConvexHullInternal::Point32 v17; // [rsp+0h] [rbp-38h]

  while ( 2 )
  {
    v4 = hi;
    v5 = CompareFunc;
    v6 = this;
    m_data = this->m_data;
    v8 = (hi + lo) / 2;
    x = m_data[v8].x;
    y = m_data[v8].y;
    z = m_data[v8].z;
    v12 = lo;
    while ( 1 )
    {
      v13 = &m_data[v12];
      v14 = v13->y == y;
      if ( v13->y >= y )
        goto LABEL_5;
      do
      {
        do
        {
          ++v12;
          ++v13;
          v14 = v13->y == y;
        }
        while ( v13->y < y );
LABEL_5:
        ;
      }
      while ( v14 && (v13->x < x || v13->x == x && v13->z < z) );
      v15 = hi;
      v16 = y == m_data[v15].y;
      if ( y >= m_data[v15].y )
        goto LABEL_11;
      do
      {
        do
        {
          --hi;
          v16 = y == m_data[--v15].y;
        }
        while ( y < m_data[v15].y );
LABEL_11:
        ;
      }
      while ( v16 && (x < m_data[v15].x || x == m_data[v15].x && z < m_data[v15].z) );
      if ( v12 <= hi )
      {
        v17 = *v13;
        *v13 = m_data[v15];
        v6->m_data[v15] = v17;
        ++v12;
        --hi;
      }
      if ( v12 > hi )
        break;
      m_data = v6->m_data;
    }
    if ( hi > lo )
      btAlignedObjectArray<btConvexHullInternal::Point32>::quickSortInternal<pointCmp>(v6, v5, lo, hi);
    if ( v12 < v4 )
    {
      this = v6;
      CompareFunc = v5;
      lo = v12;
      hi = v4;
      continue;
    }
    break;
  }
}


// Address: 0x1dd44b0 | Name: _ZN20btAlignedObjectArrayI9btElementE17quickSortInternalI31btUnionFindElementSortPredicateEEvRKT_ii
void __fastcall btAlignedObjectArray<btElement>::quickSortInternal<btUnionFindElementSortPredicate>(
        btAlignedObjectArray<btElement> *this,
        const btUnionFindElementSortPredicate *CompareFunc,
        int lo,
        int hi)
{
  int v8; // edx
  btElement *m_data; // r8
  int m_id; // eax
  int i; // edi
  __int64 v12; // rbp
  int v13; // ebx
  bool v14; // cc
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // ecx
  btElement v18; // r9

  do
  {
    v8 = lo;
    m_data = this->m_data;
    m_id = m_data[(lo + hi) / 2].m_id;
    for ( i = hi; ; i = v17 )
    {
      v12 = (__int64)&m_data[lo - 1];
      v13 = lo;
      do
      {
        ++v13;
        v14 = *(_DWORD *)(v12 + 8) < m_id;
        v12 += 8;
      }
      while ( v14 );
      v15 = i + 1LL;
      do
      {
        v16 = v15--;
        --i;
      }
      while ( m_data[v16 - 1].m_id > m_id );
      lo = v13 - 1;
      v17 = i + 1;
      if ( v13 - 1 <= i + 1 )
      {
        v18 = *(btElement *)v12;
        *(btElement *)v12 = m_data[v16 - 1];
        this->m_data[v16 - 1] = v18;
        lo = v13;
        v17 = i;
      }
      if ( lo > v17 )
        break;
      m_data = this->m_data;
    }
    if ( v17 > v8 )
      btAlignedObjectArray<btElement>::quickSortInternal<btUnionFindElementSortPredicate>(this, CompareFunc, v8, v17);
  }
  while ( lo < hi );
}


// Address: 0x1dd4ab0 | Name: _ZN20btAlignedObjectArrayI6btFaceE7reserveEi
void __fastcall btAlignedObjectArray<btFace>::reserve(btAlignedObjectArray<btFace> *this, int _Count)
{
  btAlignedObjectArray<btFace> *v2; // r13
  btFace *v3; // rbx
  __int64 v4; // r14
  btFace *m_data; // r8
  __int64 v6; // r15
  int *p_m_size; // rbp
  __int64 v8; // r12
  bool *p_m_ownsMemory; // r13
  char *v10; // rbx
  __int64 v11; // rax
  char *v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int64 v27; // rbp
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rdx
  __int128 v31; // xmm1
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // rbp
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rbp
  __int64 v43; // rdi
  __int64 v44; // rsi
  __int64 v45; // rbx
  __int128 v46; // xmm1
  unsigned __int64 v47; // rsi
  __int64 v48; // rdi
  __int64 v49; // r12
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r15
  btFace **p_m_data; // r14
  __int64 v55; // r12
  __int64 v56; // rbp
  btFace *v57; // rbx
  void *v58; // rdi
  btFace *v59; // rdi
  btFace *v60; // [rsp+0h] [rbp-68h]
  __int64 m_size; // [rsp+18h] [rbp-50h]
  _DWORD *v64; // [rsp+28h] [rbp-40h]
  btFace *v65; // [rsp+30h] [rbp-38h]

  if ( this->m_capacity >= _Count )
    return;
  v2 = this;
  if ( _Count )
  {
    ++gNumAlignedAllocs;
    v3 = (btFace *)sAlignedAllocFunc(48LL * _Count, 16);
  }
  else
  {
    v3 = 0;
  }
  m_size = (unsigned int)this->m_size;
  if ( (int)m_size <= 0 )
  {
LABEL_63:
    p_m_data = &v2->m_data;
    goto LABEL_64;
  }
  v4 = 0;
  v60 = v3;
  do
  {
    m_data = v2->m_data;
    v6 = v4;
    v3[v6].m_indices.m_ownsMemory = 1;
    v3[v6].m_indices.m_data = 0;
    p_m_size = &v3[v4].m_indices.m_size;
    *(_QWORD *)&v3[v6].m_indices.m_size = 0;
    v8 = m_data[v4].m_indices.m_size;
    if ( v8 <= 0 )
    {
      *p_m_size = v8;
      goto LABEL_54;
    }
    v65 = m_data;
    p_m_ownsMemory = &v3[v6].m_indices.m_ownsMemory;
    ++gNumAlignedAllocs;
    v10 = (char *)sAlignedAllocFunc(4 * v8, 16);
    v11 = *p_m_size;
    v12 = (char *)*((_QWORD *)p_m_ownsMemory - 1);
    v64 = p_m_size;
    if ( v11 <= 0 )
    {
      if ( !v12 )
        goto LABEL_34;
      goto LABEL_32;
    }
    if ( (unsigned int)v11 < 8 || v10 < &v12[4 * v11] && &v10[4 * v11] > v12 )
    {
      v13 = 0;
LABEL_13:
      v14 = v11 + ~v13;
      if ( (v11 & 3) != 0 )
      {
        v15 = -(v11 & 3);
        do
        {
          *(_DWORD *)&v10[4 * v13] = *(_DWORD *)&v12[4 * v13];
          ++v13;
          ++v15;
        }
        while ( v15 );
      }
      if ( v14 >= 3 )
      {
        v16 = v11 - v13;
        v17 = (__int64)&v12[4 * v13 + 12];
        v18 = (__int64)&v10[4 * v13 + 12];
        v19 = 0;
        do
        {
          *(_DWORD *)(v18 + 4 * v19 - 12) = *(_DWORD *)(v17 + 4 * v19 - 12);
          *(_DWORD *)(v18 + 4 * v19 - 8) = *(_DWORD *)(v17 + 4 * v19 - 8);
          *(_DWORD *)(v18 + 4 * v19 - 4) = *(_DWORD *)(v17 + 4 * v19 - 4);
          *(_DWORD *)(v18 + 4 * v19) = *(_DWORD *)(v17 + 4 * v19);
          v19 += 4;
        }
        while ( v16 != v19 );
      }
      goto LABEL_32;
    }
    v13 = v11 & 0x7FFFFFF8;
    v20 = ((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v11 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
    {
      v21 = 0;
      if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_31;
LABEL_29:
      v27 = (__int64)&v12[4 * v21 + 16];
      v28 = (__int64)&v10[4 * v21 + 16];
      v29 = 32 * v20;
      v30 = 0;
      do
      {
        v31 = *(_OWORD *)(v27 + v30);
        *(_OWORD *)(v28 + v30 - 16) = *(_OWORD *)(v27 + v30 - 16);
        *(_OWORD *)(v28 + v30) = v31;
        v30 += 32;
      }
      while ( v29 != v30 );
      goto LABEL_31;
    }
    v22 = v20 - ((((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
    v21 = 0;
    do
    {
      v23 = *(_OWORD *)&v12[4 * v21 + 16];
      *(_OWORD *)&v10[4 * v21] = *(_OWORD *)&v12[4 * v21];
      *(_OWORD *)&v10[4 * v21 + 16] = v23;
      v24 = *(_OWORD *)&v12[4 * v21 + 48];
      *(_OWORD *)&v10[4 * v21 + 32] = *(_OWORD *)&v12[4 * v21 + 32];
      *(_OWORD *)&v10[4 * v21 + 48] = v24;
      v25 = *(_OWORD *)&v12[4 * v21 + 80];
      *(_OWORD *)&v10[4 * v21 + 64] = *(_OWORD *)&v12[4 * v21 + 64];
      *(_OWORD *)&v10[4 * v21 + 80] = v25;
      v26 = *(_OWORD *)&v12[4 * v21 + 112];
      *(_OWORD *)&v10[4 * v21 + 96] = *(_OWORD *)&v12[4 * v21 + 96];
      *(_OWORD *)&v10[4 * v21 + 112] = v26;
      v21 += 32;
      v22 += 4;
    }
    while ( v22 );
    if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
      goto LABEL_29;
LABEL_31:
    if ( v13 != v11 )
      goto LABEL_13;
LABEL_32:
    if ( *p_m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v12);
    }
LABEL_34:
    *p_m_ownsMemory = 1;
    *((_QWORD *)p_m_ownsMemory - 1) = v10;
    *((_DWORD *)p_m_ownsMemory - 4) = v8;
    memset(v10, 0, 4 * v8);
    *v64 = v8;
    v32 = *((_QWORD *)p_m_ownsMemory - 1);
    m_data = v65;
    v33 = (unsigned __int64)v65[v4].m_indices.m_data;
    if ( (unsigned int)v8 >= 8 )
    {
      v2 = this;
      v3 = v60;
      if ( v32 < v33 + 4 * v8 && v33 < v32 + 4 * v8 )
      {
        v34 = 0;
        goto LABEL_48;
      }
      v34 = v8 & 0x7FFFFFF8;
      v35 = ((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v8 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v37 = v35 - ((((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v36 = 0;
        do
        {
          v38 = *(_OWORD *)(v33 + 4 * v36 + 16);
          *(_OWORD *)(v32 + 4 * v36) = *(_OWORD *)(v33 + 4 * v36);
          *(_OWORD *)(v32 + 4 * v36 + 16) = v38;
          v39 = *(_OWORD *)(v33 + 4 * v36 + 48);
          *(_OWORD *)(v32 + 4 * v36 + 32) = *(_OWORD *)(v33 + 4 * v36 + 32);
          *(_OWORD *)(v32 + 4 * v36 + 48) = v39;
          v40 = *(_OWORD *)(v33 + 4 * v36 + 80);
          *(_OWORD *)(v32 + 4 * v36 + 64) = *(_OWORD *)(v33 + 4 * v36 + 64);
          *(_OWORD *)(v32 + 4 * v36 + 80) = v40;
          v41 = *(_OWORD *)(v33 + 4 * v36 + 112);
          *(_OWORD *)(v32 + 4 * v36 + 96) = *(_OWORD *)(v33 + 4 * v36 + 96);
          *(_OWORD *)(v32 + 4 * v36 + 112) = v41;
          v36 += 32;
          v37 += 4;
        }
        while ( v37 );
        if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_47:
          v3 = v60;
          if ( v34 == v8 )
            goto LABEL_54;
          goto LABEL_48;
        }
      }
      else
      {
        v36 = 0;
        if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_47;
      }
      v42 = v33 + 4 * v36 + 16;
      v43 = v32 + 4 * v36 + 16;
      v44 = 32 * v35;
      v45 = 0;
      do
      {
        v46 = *(_OWORD *)(v42 + v45);
        *(_OWORD *)(v43 + v45 - 16) = *(_OWORD *)(v42 + v45 - 16);
        *(_OWORD *)(v43 + v45) = v46;
        v45 += 32;
      }
      while ( v44 != v45 );
      goto LABEL_47;
    }
    v34 = 0;
    v2 = this;
    v3 = v60;
LABEL_48:
    v47 = v8 + ~v34;
    if ( (v8 & 3) != 0 )
    {
      v48 = -(v8 & 3);
      do
      {
        *(_DWORD *)(v32 + 4 * v34) = *(_DWORD *)(v33 + 4 * v34);
        ++v34;
        ++v48;
      }
      while ( v48 );
    }
    if ( v47 >= 3 )
    {
      v49 = v8 - v34;
      v50 = v33 + 4 * v34 + 12;
      v51 = v32 + 4 * v34 + 12;
      v52 = 0;
      do
      {
        *(_DWORD *)(v51 + 4 * v52 - 12) = *(_DWORD *)(v50 + 4 * v52 - 12);
        *(_DWORD *)(v51 + 4 * v52 - 8) = *(_DWORD *)(v50 + 4 * v52 - 8);
        *(_DWORD *)(v51 + 4 * v52 - 4) = *(_DWORD *)(v50 + 4 * v52 - 4);
        *(_DWORD *)(v51 + 4 * v52) = *(_DWORD *)(v50 + 4 * v52);
        v52 += 4;
      }
      while ( v49 != v52 );
    }
LABEL_54:
    *(_OWORD *)v3[v6].m_plane = *(_OWORD *)m_data[v6].m_plane;
    ++v4;
  }
  while ( v4 != m_size );
  v53 = v2->m_size;
  if ( v53 <= 0 )
    goto LABEL_63;
  p_m_data = &v2->m_data;
  v55 = 0;
  v56 = 24;
  do
  {
    v57 = *p_m_data;
    v58 = *(void **)((char *)*p_m_data + v56 - 8);
    if ( v58 )
    {
      if ( *(&v57->m_indices.m_allocator.gap0 + v56) )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v58);
      }
      *(_QWORD *)((char *)v57 + v56 - 8) = 0;
    }
    *(&v57->m_indices.m_allocator.gap0 + v56) = 1;
    *(_QWORD *)((char *)v57 + v56 - 8) = 0;
    *(_QWORD *)((char *)v57 + v56 - 20) = 0;
    ++v55;
    v56 += 48;
  }
  while ( v55 < v53 );
  v3 = v60;
LABEL_64:
  v59 = v2->m_data;
  if ( v59 )
  {
    if ( v2->m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v59);
    }
    *p_m_data = 0;
  }
  v2->m_ownsMemory = 1;
  *p_m_data = v3;
  v2->m_capacity = _Count;
}


// Address: 0x1dd5030 | Name: _ZN20btAlignedObjectArrayI17CONTACT_KEY_TOKENE17quickSortInternalI22CONTACT_KEY_TOKEN_COMPEEvRKT_ii
void __fastcall btAlignedObjectArray<CONTACT_KEY_TOKEN>::quickSortInternal<CONTACT_KEY_TOKEN_COMP>(
        btAlignedObjectArray<CONTACT_KEY_TOKEN> *this,
        const CONTACT_KEY_TOKEN_COMP *CompareFunc,
        int lo,
        int hi)
{
  int v8; // edx
  CONTACT_KEY_TOKEN *m_data; // r8
  unsigned int m_key; // r9d
  int i; // edi
  CONTACT_KEY_TOKEN *v12; // rbp
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  __int64 m_value; // rcx

  do
  {
    v8 = lo;
    m_data = this->m_data;
    m_key = m_data[(lo + hi) / 2].m_key;
    for ( i = hi; ; i = v17 )
    {
      v12 = &m_data[lo];
      v13 = lo;
      do
      {
        v14 = v12->m_key;
        ++v12;
        ++v13;
      }
      while ( (unsigned int)v14 < m_key );
      v15 = i + 1LL;
      do
      {
        v16 = v15--;
        --i;
      }
      while ( m_key < m_data[v16 - 1].m_key );
      lo = v13 - 1;
      v17 = i + 1;
      if ( v13 - 1 <= i + 1 )
      {
        m_value = (unsigned int)v12[-1].m_value;
        v12[-1] = m_data[v16 - 1];
        this->m_data[v16 - 1] = (CONTACT_KEY_TOKEN)(v14 | (m_value << 32));
        lo = v13;
        v17 = i;
      }
      if ( lo > v17 )
        break;
      m_data = this->m_data;
    }
    if ( v17 > v8 )
      btAlignedObjectArray<CONTACT_KEY_TOKEN>::quickSortInternal<CONTACT_KEY_TOKEN_COMP>(this, CompareFunc, v8, v17);
  }
  while ( lo < hi );
}


// Address: 0x1dd5420 | Name: _ZN20btAlignedObjectArrayIP5CHullE17quickSortInternalI9CHullSortEEvRKT_ii
void __fastcall btAlignedObjectArray<CHull *>::quickSortInternal<CHullSort>(
        btAlignedObjectArray<CHull *> *this,
        const CHullSort *CompareFunc,
        int lo,
        int hi)
{
  int v8; // edx
  CHull **m_data; // r8
  float mVolume; // xmm0_4
  int i; // esi
  CHull **v12; // rbx
  int v13; // edi
  CHull *v14; // r9
  __int64 v15; // rax
  CHull *v16; // rbp
  int v17; // ecx

  do
  {
    v8 = lo;
    m_data = this->m_data;
    mVolume = m_data[(lo + hi) / 2]->mVolume;
    for ( i = hi; ; i = v17 )
    {
      v12 = &m_data[lo];
      v13 = lo;
      do
      {
        v14 = *v12++;
        ++v13;
      }
      while ( mVolume > v14->mVolume );
      lo = v13 - 1;
      v15 = i;
      do
      {
        v16 = m_data[v15--];
        --i;
      }
      while ( v16->mVolume > mVolume );
      v17 = i + 1;
      if ( lo <= i + 1 )
      {
        *(v12 - 1) = v16;
        this->m_data[v15 + 1] = v14;
        v17 = i;
        lo = v13;
      }
      if ( lo > v17 )
        break;
      m_data = this->m_data;
    }
    if ( v17 > v8 )
      btAlignedObjectArray<CHull *>::quickSortInternal<CHullSort>(this, CompareFunc, v8, v17);
  }
  while ( lo < hi );
}


// Address: 0x1de9f00 | Name: _ZN3RBX9Collision24BulletCollisionInterface26areContactPointsCloserThanERK20btAlignedObjectArrayIP20btPersistentManifoldEf
char __fastcall RBX::Collision::BulletCollisionInterface::areContactPointsCloserThan(
        const btManifoldArray *manifoldArray,
        float a2,
        float distance)
{
  __int64 m_size; // rax
  btPersistentManifold **m_data; // r8
  __int64 v5; // rdx
  btPersistentManifold *v6; // rsi
  __int64 m_cachedPoints; // rdi
  float *p_m_distance1; // rsi
  __int64 v9; // rcx

  m_size = manifoldArray->m_size;
  if ( m_size <= 0 )
    return 0;
  m_data = manifoldArray->m_data;
  v5 = 0;
  while ( 1 )
  {
    v6 = m_data[v5];
    m_cachedPoints = v6->m_cachedPoints;
    if ( m_cachedPoints > 0 )
      break;
LABEL_7:
    if ( ++v5 >= m_size )
      return 0;
  }
  p_m_distance1 = &v6->m_pointCache[0].m_distance1;
  v9 = 0;
  while ( a2 <= *p_m_distance1 )
  {
    ++v9;
    p_m_distance1 += 48;
    if ( v9 >= m_cachedPoints )
      goto LABEL_7;
  }
  return 1;
}


// Address: 0x1dea6a0 | Name: _ZN20btAlignedObjectArrayIP22btVoronoiSimplexSolverED2Ev
void __fastcall btAlignedObjectArray<btVoronoiSimplexSolver *>::~btAlignedObjectArray(
        btAlignedObjectArray<btVoronoiSimplexSolver *> *this)
{
  btVoronoiSimplexSolver **m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
      btAlignedFreeInternal(m_data);
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


// Address: 0x1dea740 | Name: _ZN20btAlignedObjectArrayIP20btPersistentManifoldED2Ev
void __fastcall btAlignedObjectArray<btPersistentManifold *>::~btAlignedObjectArray(
        btAlignedObjectArray<btPersistentManifold *> *this)
{
  btPersistentManifold **m_data; // rdi

  m_data = this->m_data;
  if ( m_data )
  {
    if ( this->m_ownsMemory )
      btAlignedFreeInternal(m_data);
    this->m_data = 0;
  }
  this->m_ownsMemory = 1;
  this->m_data = 0;
  *(_QWORD *)&this->m_size = 0;
}


