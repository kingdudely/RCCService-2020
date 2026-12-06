// Address: 0x1d88b70 | Name: _ZN17btConvexHullShapeC2EPKfii
void __fastcall btConvexHullShape::btConvexHullShape(
        btConvexHullShape *this,
        const btScalar *points,
        int numPoints,
        int stride)
{
  btVector3 *v8; // r12
  __int64 m_size; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  btVector3 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  btVector3 *m_data; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  const btScalar *v25; // rbx
  __int64 v26; // rdx
  unsigned int v27; // edi
  btVector3 *v28; // rbp
  btVector3 v29; // [rsp+8h] [rbp-40h]

  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))off_299AF50;
  this->m_unscaledPoints.m_ownsMemory = 1;
  this->m_unscaledPoints.m_data = 0;
  *(_QWORD *)&this->m_unscaledPoints.m_size = 0;
  this->m_shapeType = 4;
  if ( numPoints <= 0 )
  {
    this->m_unscaledPoints.m_size = numPoints;
    goto LABEL_27;
  }
  ++gNumAlignedAllocs;
  v8 = (btVector3 *)sAlignedAllocFunc(16LL * numPoints, 16);
  m_size = this->m_unscaledPoints.m_size;
  if ( m_size > 0 )
  {
    v10 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1) >= 3 )
    {
      v12 = v8 + 3;
      v13 = m_size - v10;
      v14 = 0;
      v11 = 0;
      do
      {
        v8[v14] = this->m_unscaledPoints.m_data[v14];
        v12[v14 - 2] = this->m_unscaledPoints.m_data[v14 + 1];
        v12[v14 - 1] = this->m_unscaledPoints.m_data[v14 + 2];
        v12[v14] = this->m_unscaledPoints.m_data[v14 + 3];
        v11 += 4;
        v14 += 4;
      }
      while ( v13 != v11 );
    }
    else
    {
      v11 = 0;
    }
    if ( v10 )
    {
      v15 = v11;
      v16 = -v10;
      do
      {
        v8[v15] = this->m_unscaledPoints.m_data[v15];
        ++v15;
        ++v16;
      }
      while ( v16 );
    }
  }
  m_data = this->m_unscaledPoints.m_data;
  if ( m_data )
  {
    if ( this->m_unscaledPoints.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_unscaledPoints.m_data = 0;
  }
  this->m_unscaledPoints.m_ownsMemory = 1;
  this->m_unscaledPoints.m_data = v8;
  this->m_unscaledPoints.m_capacity = numPoints;
  *v8 = v29;
  if ( numPoints != 1 )
  {
    v18 = ((_BYTE)numPoints - 1) & 3;
    if ( (unsigned __int64)(numPoints - 2LL) < 3 )
    {
      v19 = 1;
      if ( (((_BYTE)numPoints - 1) & 3) == 0 )
        goto LABEL_24;
      goto LABEL_22;
    }
    v19 = 1;
    v20 = 0;
    do
    {
      this->m_unscaledPoints.m_data[v20 + 1] = v29;
      this->m_unscaledPoints.m_data[v20 + 2] = v29;
      this->m_unscaledPoints.m_data[v20 + 3] = v29;
      this->m_unscaledPoints.m_data[v20 + 4] = v29;
      v19 += 4;
      v20 += 4;
    }
    while ( numPoints - v18 != v19 );
    if ( (((_BYTE)numPoints - 1) & 3) != 0 )
    {
LABEL_22:
      v21 = v19;
      v22 = -v18;
      do
      {
        this->m_unscaledPoints.m_data[v21++] = v29;
        ++v22;
      }
      while ( v22 );
    }
  }
LABEL_24:
  this->m_unscaledPoints.m_size = numPoints;
  if ( numPoints > 0 )
  {
    v23 = stride;
    v24 = (unsigned int)numPoints;
    v25 = points + 2;
    v26 = 3;
    do
    {
      v27 = *(_DWORD *)v25;
      v28 = this->m_unscaledPoints.m_data;
      *(_QWORD *)&v28->m_floats[v26 - 3] = *((_QWORD *)v25 - 1);
      *(_QWORD *)&v28->m_floats[v26 - 1] = v27;
      v26 += 4;
      v25 = (const btScalar *)((char *)v25 + v23);
      --v24;
    }
    while ( v24 );
  }
LABEL_27:
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d89060 | Name: _ZN17btConvexHullShape15setLocalScalingERK9btVector3
void __fastcall btConvexHullShape::setLocalScaling(btConvexHullShape *this, const btVector3 *scaling)
{
  this->m_localScaling = *scaling;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d89070 | Name: _ZN17btConvexHullShape8addPointERK9btVector3b
void __fastcall btConvexHullShape::addPoint(btConvexHullShape *this, const btVector3 *point, bool recalculateLocalAabb)
{
  int m_size; // eax
  int v7; // r12d
  btVector3 *v8; // r13
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  btVector3 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  btVector3 *m_data; // rdi

  m_size = this->m_unscaledPoints.m_size;
  if ( m_size == this->m_unscaledPoints.m_capacity )
  {
    v7 = 1;
    if ( m_size )
      v7 = 2 * m_size;
    if ( m_size < v7 )
    {
      if ( v7 )
      {
        ++gNumAlignedAllocs;
        v8 = (btVector3 *)sAlignedAllocFunc(16LL * v7, 16);
        m_size = this->m_unscaledPoints.m_size;
        if ( m_size <= 0 )
          goto LABEL_17;
      }
      else
      {
        v8 = 0;
        if ( m_size <= 0 )
        {
LABEL_17:
          m_data = this->m_unscaledPoints.m_data;
          if ( m_data )
          {
            if ( this->m_unscaledPoints.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
            }
            this->m_unscaledPoints.m_data = 0;
          }
          this->m_unscaledPoints.m_ownsMemory = 1;
          this->m_unscaledPoints.m_data = v8;
          this->m_unscaledPoints.m_capacity = v7;
          m_size = this->m_unscaledPoints.m_size;
          goto LABEL_22;
        }
      }
      v9 = m_size;
      v10 = m_size - 1LL;
      v11 = m_size & 3;
      if ( v10 >= 3 )
      {
        v13 = v8 + 3;
        v14 = v9 - v11;
        v15 = 0;
        v12 = 0;
        do
        {
          v8[v15] = this->m_unscaledPoints.m_data[v15];
          v13[v15 - 2] = this->m_unscaledPoints.m_data[v15 + 1];
          v13[v15 - 1] = this->m_unscaledPoints.m_data[v15 + 2];
          v13[v15] = this->m_unscaledPoints.m_data[v15 + 3];
          v12 += 4;
          v15 += 4;
        }
        while ( v14 != v12 );
        if ( !v11 )
          goto LABEL_17;
      }
      else
      {
        v12 = 0;
        if ( !v11 )
          goto LABEL_17;
      }
      v16 = v12;
      v17 = -v11;
      do
      {
        v8[v16] = this->m_unscaledPoints.m_data[v16];
        ++v16;
        ++v17;
      }
      while ( v17 );
      goto LABEL_17;
    }
  }
LABEL_22:
  this->m_unscaledPoints.m_data[m_size] = *point;
  ++this->m_unscaledPoints.m_size;
  if ( recalculateLocalAabb )
    btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d892d0 | Name: _ZNK17btConvexHullShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btConvexHullShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btConvexHullShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  _DWORD *v7; // rax
  btScalar *v8; // rax
  __int64 v9; // r9
  __int64 i; // r11
  __int64 v11; // r9
  __int64 m_size; // r14
  float v13; // xmm5_4
  __m128 v14; // xmm2
  __m128 v15; // xmm7
  __m128 v16; // xmm6
  btVector3 *m_data; // r10
  float *v18; // rbx
  int v19; // ecx
  __int64 v20; // rax
  float v21; // xmm7_4
  __m128 v22; // xmm5
  float v23; // xmm5_4
  __int64 v24; // rax
  __m128 v25; // xmm1
  __m128 v26; // xmm2

  if ( numVectors <= 0 )
    return;
  v4 = (unsigned int)numVectors;
  v5 = numVectors & 3;
  if ( (unsigned __int64)(unsigned int)numVectors - 1 < 3 )
  {
    v6 = 0;
    if ( (numVectors & 3) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v7 = (_DWORD *)&supportVerticesOut[3].m_floats[3];
  v6 = 0;
  do
  {
    *(v7 - 12) = -581039253;
    *(v7 - 8) = -581039253;
    *(v7 - 4) = -581039253;
    *v7 = -581039253;
    v6 += 4;
    v7 += 16;
  }
  while ( (unsigned int)numVectors - v5 != v6 );
  if ( (numVectors & 3) != 0 )
  {
LABEL_8:
    v8 = &supportVerticesOut[v6].m_floats[3];
    v9 = -v5;
    do
    {
      *v8 = -9.9999998e17;
      v8 += 4;
      ++v9;
    }
    while ( v9 );
  }
LABEL_10:
  for ( i = 0; i != v4; ++i )
  {
    v11 = i;
    m_size = this->m_unscaledPoints.m_size;
    v13 = -9.9999998e17;
    if ( m_size > 0 )
    {
      v14 = (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats;
      v15 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
      v16 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->m_localScaling.m_floats[2]), v15, 0), v15, 226),
              (__m128)*(unsigned __int64 *)&vectors[v11].m_floats[1]);
      m_data = this->m_unscaledPoints.m_data;
      v18 = &m_data->m_floats[1];
      v19 = -1;
      v20 = 0;
      v13 = -3.4028235e38;
      do
      {
        v21 = v13;
        v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)v18, v16);
        v23 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0]
            + (float)((float)(*(v18 - 1) * (float)(vectors[i].m_floats[0] * v14.m128_f32[0])) + v22.m128_f32[0]);
        if ( v23 > v21 )
          v19 = v20;
        v13 = fmaxf(v23, v21);
        ++v20;
        v18 += 4;
      }
      while ( m_size != v20 );
      v24 = v19;
      v25 = _mm_mul_ps((__m128)*(unsigned __int64 *)m_data[v24].m_floats, v14);
      v26 = 0;
      v26.m128_f32[0] = this->m_localScaling.m_floats[2] * m_data[v24].m_floats[2];
      supportVerticesOut[i] = (btVector3)_mm_movelh_ps(v25, v26);
    }
    supportVerticesOut[v11].m_floats[3] = v13;
  }
}


// Address: 0x1d89460 | Name: _ZNK17btConvexHullShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btConvexHullShape::localGetSupportingVertex(const btConvexHullShape *this, const btVector3 *vec)
{
  __m128 v2; // xmm0
  __m128 v4; // xmm0
  float v5; // xmm3_4
  __m128 v6; // xmm1
  __m128i v7; // xmm2
  __m128 v8; // xmm2
  float v9; // xmm0_4
  float v10; // xmm1_4
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  float v13; // xmm3_4
  float v14; // xmm2_4
  btVector3 result; // xmm1_8:xmm0_8
  __int64 v17; // [rsp+0h] [rbp-58h]
  __m128 v18; // [rsp+10h] [rbp-48h]
  __m128 v19; // [rsp+30h] [rbp-28h]

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btConvexHullShape *))this->_vptr$btCollisionShape + 18))(this);
  v18 = v2;
  v17 = *(_QWORD *)&result.m_floats[2];
  if ( (*((float (__fastcall **)(const btConvexHullShape *))this->_vptr$btCollisionShape + 13))(this) == 0.0 )
  {
    *(_QWORD *)result.m_floats = v18.m128_u64[0];
  }
  else
  {
    v4 = (__m128)*(unsigned __int64 *)vec->m_floats;
    v5 = vec->m_floats[2];
    v6 = _mm_mul_ps(v4, v4);
    v6.m128_f32[0] = (float)(v5 * v5) + (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0]);
    v7 = _mm_srai_epi32(
           _mm_slli_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v6.m128_f32[0] < 1.4210855e-14), 80), 0x1Fu),
           0x1Fu);
    v8 = (__m128)_mm_or_si128(_mm_and_si128(v7, (__m128i)xmmword_3E9350), _mm_andnot_si128(v7, (__m128i)v4));
    v4.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32;
    v9 = (float)(v4.m128_f32[0] * v4.m128_f32[0]) + (float)(v8.m128_f32[0] * v8.m128_f32[0]);
    if ( v6.m128_f32[0] < 1.4210855e-14 )
      v5 = -1.0;
    v10 = (float)(v5 * v5) + v9;
    v11 = 0;
    v11.m128_f32[0] = fsqrt(v10);
    v12 = (__m128)0x3F800000u;
    v12.m128_f32[0] = 1.0 / v11.m128_f32[0];
    v13 = v5 * (float)(1.0 / v11.m128_f32[0]);
    v19 = _mm_mul_ps(v8, _mm_shuffle_ps(v12, v12, 224));
    *(double *)v11.m128_u64 = (*((double (__fastcall **)(const btConvexHullShape *))this->_vptr$btCollisionShape + 13))(this);
    v14 = v13 * v11.m128_f32[0];
    *(_QWORD *)result.m_floats = _mm_add_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v19)).m128_u64[0];
    result.m_floats[3] = *((btScalar *)&v17 + 1);
    result.m_floats[2] = *(float *)&v17 + v14;
  }
  return result;
}


// Address: 0x1d895b0 | Name: _ZNK17btConvexHullShape7getEdgeEiR9btVector3S1_
void __fastcall btConvexHullShape::getEdge(const btConvexHullShape *this, int i, btVector3 *pa, btVector3 *pb)
{
  int m_size; // r10d
  int v6; // edx
  btVector3 *m_data; // rax
  __int64 v8; // rsi
  __m128 v9; // xmm0
  btVector3 *v10; // rax
  __int64 v11; // rdx
  __m128 v12; // xmm3

  m_size = this->m_unscaledPoints.m_size;
  v6 = (i + 1) % m_size;
  m_data = this->m_unscaledPoints.m_data;
  v8 = i % m_size;
  v9 = (__m128)LODWORD(m_data[v8].m_floats[2]);
  v9.m128_f32[0] = v9.m128_f32[0] * this->m_localScaling.m_floats[2];
  *(__m128 *)pa = _mm_shuffle_ps(
                    _mm_mul_ps(
                      (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                      (__m128)*(unsigned __int64 *)m_data[v8].m_floats),
                    _mm_shuffle_ps((__m128)0LL, v9, 1),
                    36);
  v10 = this->m_unscaledPoints.m_data;
  v11 = v6;
  v12 = (__m128)LODWORD(v10[v11].m_floats[2]);
  v12.m128_f32[0] = v12.m128_f32[0] * this->m_localScaling.m_floats[2];
  *(__m128 *)pb = _mm_shuffle_ps(
                    _mm_mul_ps(
                      (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                      (__m128)*(unsigned __int64 *)v10[v11].m_floats),
                    _mm_shuffle_ps((__m128)0LL, v12, 1),
                    36);
}


// Address: 0x1d89680 | Name: _ZNK17btConvexHullShape12getNumPlanesEv
int __fastcall btConvexHullShape::getNumPlanes(const btConvexHullShape *this)
{
  return 0;
}


// Address: 0x1d89690 | Name: _ZNK17btConvexHullShape8getPlaneER9btVector3S1_i
void __fastcall btConvexHullShape::getPlane(const btConvexHullShape *this, btVector3 *a2, btVector3 *a3, int a4)
{
  ;
}


// Address: 0x1d896a0 | Name: _ZNK17btConvexHullShape8isInsideERK9btVector3f
__int64 __fastcall btConvexHullShape::isInside(
        const btConvexHullShape *this,
        const btVector3 *a2,
        double a3,
        btScalar a4)
{
  return 0;
}


// Address: 0x1d896b0 | Name: _ZNK17btConvexHullShape9serializeEPvP12btSerializer
const char *__fastcall btConvexHullShape::serialize(
        const btConvexHullShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 m_size; // r15
  __int64 v7; // rax
  btVector3 *m_data; // r8
  _DWORD *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  _DWORD *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rdx

  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btConvexHullShape *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v5 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v4);
  *(_QWORD *)dataBuffer = v5;
  if ( v5 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v4);
  *((_DWORD *)dataBuffer + 2) = this->m_shapeType;
  *((btVector3 *)dataBuffer + 2) = this->m_implicitShapeDimensions;
  *((btVector3 *)dataBuffer + 1) = this->m_localScaling;
  *((_DWORD *)dataBuffer + 12) = LODWORD(this->m_collisionMargin);
  m_size = (unsigned int)this->m_unscaledPoints.m_size;
  *((_DWORD *)dataBuffer + 18) = m_size;
  if ( m_size )
  {
    *((_QWORD *)dataBuffer + 7) = (*(__int64 (__fastcall **)(btSerializer *, btVector3 *))(*(_QWORD *)serializer + 56LL))(
                                    serializer,
                                    this->m_unscaledPoints.m_data);
    *((_QWORD *)dataBuffer + 8) = 0;
    v7 = (*(__int64 (__fastcall **)(btSerializer *, __int64, _QWORD))(*(_QWORD *)serializer + 32LL))(
           serializer,
           16,
           (unsigned int)m_size);
    m_data = this->m_unscaledPoints.m_data;
    if ( (int)m_size > 0 )
    {
      v9 = *(_DWORD **)(v7 + 8);
      v10 = m_size & 1;
      if ( (_DWORD)m_size == 1 )
      {
        v11 = 0;
      }
      else
      {
        v12 = (_DWORD *)&m_data[1].m_floats[3];
        v13 = m_size - v10;
        v11 = 0;
        do
        {
          *v9 = *(v12 - 7);
          v9[1] = *(v12 - 6);
          v9[2] = *(v12 - 5);
          v9[3] = *(v12 - 4);
          v9[4] = *(v12 - 3);
          v9[5] = *(v12 - 2);
          v9[6] = *(v12 - 1);
          v9[7] = *v12;
          v11 += 2;
          v9 += 8;
          v12 += 8;
        }
        while ( v13 != v11 );
        if ( !v10 )
          goto LABEL_12;
      }
      v14 = v11;
      *v9 = LODWORD(m_data[v14].m_floats[0]);
      v9[1] = LODWORD(m_data[v14].m_floats[1]);
      v9[2] = LODWORD(m_data[v14].m_floats[2]);
      v9[3] = LODWORD(m_data[v14].m_floats[3]);
    }
LABEL_12:
    (*(void (__fastcall **)(btSerializer *, __int64, const char *, __int64, btVector3 *))(*(_QWORD *)serializer + 40LL))(
      serializer,
      v7,
      "btVector3FloatData",
      1497453121,
      m_data);
    return "btConvexHullShapeData";
  }
  *(_OWORD *)((char *)dataBuffer + 56) = 0;
  return "btConvexHullShapeData";
}


