// Address: 0x1d8a020 | Name: _ZN23btConvexPointCloudShape15setLocalScalingERK9btVector3
void __fastcall btConvexPointCloudShape::setLocalScaling(btConvexPointCloudShape *this, const btVector3 *scaling)
{
  this->m_localScaling = *scaling;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d8a030 | Name: _ZNK23btConvexPointCloudShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btConvexPointCloudShape::localGetSupportingVertexWithoutMargin(
        const btConvexPointCloudShape *this,
        const btVector3 *vec0)
{
  float v2; // xmm2_4
  __m128 v3; // xmm3
  __m128 v4; // xmm1
  float v5; // xmm1_4
  float v7; // xmm2_4
  __m128 v8; // xmm3
  __m128 v9; // xmm4
  __int64 m_numPoints; // rcx
  btVector3 *m_unscaledPoints; // r8
  float *v13; // rsi
  int v14; // edx
  float v15; // xmm0_4
  __int64 i; // rax
  __m128 v17; // xmm4
  float v18; // xmm4_4
  __int64 v19; // rax
  btVector3 result; // xmm1_8:xmm0_8

  v2 = vec0->m_floats[0];
  v3 = (__m128)*(unsigned __int64 *)&vec0->m_floats[1];
  v4 = _mm_mul_ps(v3, v3);
  v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(v2 * v2) + v4.m128_f32[0]);
  *(_QWORD *)result.m_floats = 0;
  if ( v5 >= 0.000099999997 )
  {
    v9 = (__m128)0x3F800000u;
    v9.m128_f32[0] = 1.0 / fsqrt(v5);
    v7 = v2 * v9.m128_f32[0];
    v8 = _mm_mul_ps(v3, _mm_shuffle_ps(v9, v9, 224));
  }
  else
  {
    v7 = 1.0;
    v8 = 0;
  }
  m_numPoints = this->m_numPoints;
  *(_QWORD *)&result.m_floats[2] = 0;
  if ( m_numPoints > 0 )
  {
    m_unscaledPoints = this->m_unscaledPoints;
    v13 = &m_unscaledPoints->m_floats[1];
    v14 = -1;
    v15 = -3.4028235e38;
    for ( i = 0; i != m_numPoints; ++i )
    {
      v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)v13, v8);
      v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)((float)(*(v13 - 1) * v7) + v17.m128_f32[0]);
      if ( v18 > v15 )
        v14 = i;
      v13 += 4;
      v15 = fmaxf(v18, v15);
    }
    v19 = v14;
    *(_QWORD *)result.m_floats = _mm_mul_ps(
                                   (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                                   (__m128)*(unsigned __int64 *)m_unscaledPoints[v19].m_floats).m128_u64[0];
    result.m_floats[3] = 0.0;
    result.m_floats[2] = m_unscaledPoints[v19].m_floats[2] * this->m_localScaling.m_floats[2];
  }
  return result;
}


// Address: 0x1d8a110 | Name: _ZNK23btConvexPointCloudShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btConvexPointCloudShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btConvexPointCloudShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // r8
  __int64 i; // r11
  __int64 v6; // r10
  __int64 m_numPoints; // r14
  __m128 v8; // xmm3
  btVector3 *m_unscaledPoints; // r9
  float *v10; // rbx
  int v11; // ecx
  __int64 v12; // rax
  float v13; // xmm1_4
  float v14; // xmm4_4
  __m128 v15; // xmm1
  float v16; // xmm1_4
  __int64 v17; // rcx
  __m128 v18; // xmm4

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    for ( i = 0; i != v4; ++i )
    {
      v6 = i;
      m_numPoints = this->m_numPoints;
      if ( m_numPoints <= 0 )
      {
        supportVerticesOut[v6].m_floats[3] = -9.9999998e17;
      }
      else
      {
        v8 = _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&this->m_localScaling.m_floats[1],
               (__m128)*(unsigned __int64 *)&vectors[v6].m_floats[1]);
        m_unscaledPoints = this->m_unscaledPoints;
        v10 = &m_unscaledPoints->m_floats[1];
        v11 = -1;
        v12 = 0;
        v13 = -3.4028235e38;
        do
        {
          v14 = v13;
          v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)v10, v8);
          v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0]
              + (float)((float)(*(v10 - 1) * (float)(vectors[i].m_floats[0] * this->m_localScaling.m_floats[0]))
                      + v15.m128_f32[0]);
          if ( v16 > v14 )
            v11 = v12;
          v13 = fmaxf(v16, v14);
          ++v12;
          v10 += 4;
        }
        while ( m_numPoints != v12 );
        supportVerticesOut[v6].m_floats[3] = -9.9999998e17;
        if ( v11 >= 0 )
        {
          v17 = v11;
          v18 = 0;
          v18.m128_f32[0] = m_unscaledPoints[v17].m_floats[2] * this->m_localScaling.m_floats[2];
          supportVerticesOut[i] = (btVector3)_mm_movelh_ps(
                                               _mm_mul_ps(
                                                 (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                                                 (__m128)*(unsigned __int64 *)m_unscaledPoints[v17].m_floats),
                                               v18);
          supportVerticesOut[v6].m_floats[3] = v13;
        }
      }
    }
  }
}


// Address: 0x1d8a220 | Name: _ZNK23btConvexPointCloudShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btConvexPointCloudShape::localGetSupportingVertex(
        const btConvexPointCloudShape *this,
        const btVector3 *vec)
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

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btConvexPointCloudShape *))this->_vptr$btCollisionShape + 18))(this);
  v18 = v2;
  v17 = *(_QWORD *)&result.m_floats[2];
  if ( (*((float (__fastcall **)(const btConvexPointCloudShape *))this->_vptr$btCollisionShape + 13))(this) == 0.0 )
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
    *(double *)v11.m128_u64 = (*((double (__fastcall **)(const btConvexPointCloudShape *))this->_vptr$btCollisionShape
                               + 13))(this);
    v14 = v13 * v11.m128_f32[0];
    *(_QWORD *)result.m_floats = _mm_add_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v19)).m128_u64[0];
    result.m_floats[3] = *((btScalar *)&v17 + 1);
    result.m_floats[2] = *(float *)&v17 + v14;
  }
  return result;
}


// Address: 0x1d8a350 | Name: _ZNK23btConvexPointCloudShape14getNumVerticesEv
int __fastcall btConvexPointCloudShape::getNumVertices(const btConvexPointCloudShape *this)
{
  return this->m_numPoints;
}


// Address: 0x1d8a360 | Name: _ZNK23btConvexPointCloudShape11getNumEdgesEv
int __fastcall btConvexPointCloudShape::getNumEdges(const btConvexPointCloudShape *this)
{
  return 0;
}


// Address: 0x1d8a370 | Name: _ZNK23btConvexPointCloudShape7getEdgeEiR9btVector3S1_
void __fastcall btConvexPointCloudShape::getEdge(
        const btConvexPointCloudShape *this,
        int i,
        btVector3 *pa,
        btVector3 *pb)
{
  ;
}


// Address: 0x1d8a380 | Name: _ZNK23btConvexPointCloudShape9getVertexEiR9btVector3
void __fastcall btConvexPointCloudShape::getVertex(const btConvexPointCloudShape *this, int i, btVector3 *vtx)
{
  btVector3 *m_unscaledPoints; // rax
  __int64 v4; // rcx
  __m128 v5; // xmm2

  m_unscaledPoints = this->m_unscaledPoints;
  v4 = i;
  v5 = 0;
  v5.m128_f32[0] = m_unscaledPoints[v4].m_floats[2] * this->m_localScaling.m_floats[2];
  *(__m128 *)vtx = _mm_movelh_ps(
                     _mm_mul_ps(
                       (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                       (__m128)*(unsigned __int64 *)m_unscaledPoints[v4].m_floats),
                     v5);
}


// Address: 0x1d8a3c0 | Name: _ZNK23btConvexPointCloudShape12getNumPlanesEv
int __fastcall btConvexPointCloudShape::getNumPlanes(const btConvexPointCloudShape *this)
{
  return 0;
}


// Address: 0x1d8a3d0 | Name: _ZNK23btConvexPointCloudShape8getPlaneER9btVector3S1_i
void __fastcall btConvexPointCloudShape::getPlane(
        const btConvexPointCloudShape *this,
        btVector3 *a2,
        btVector3 *a3,
        int a4)
{
  ;
}


// Address: 0x1d8a3e0 | Name: _ZNK23btConvexPointCloudShape8isInsideERK9btVector3f
__int64 __fastcall btConvexPointCloudShape::isInside(
        const btConvexPointCloudShape *this,
        const btVector3 *a2,
        double a3,
        btScalar a4)
{
  return 0;
}


