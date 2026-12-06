// Address: 0x1dcc2b0 | Name: _ZN15btTriangleShapeD0Ev
void __fastcall btTriangleShape::~btTriangleShape(btTriangleShape *this)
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
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dcc310 | Name: _ZNK15btTriangleShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btTriangleShape::getAabb(
        const btTriangleShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  (*((void (__fastcall **)(const btTriangleShape *, const btTransform *, btVector3 *, btVector3 *))this->_vptr$btCollisionShape
   + 21))(
    this,
    t,
    aabbMin,
    aabbMax);
}


// Address: 0x1dcc330 | Name: _ZNK15btTriangleShape7getNameEv
const char *__fastcall btTriangleShape::getName(const btTriangleShape *this)
{
  return "Triangle";
}


// Address: 0x1dcc3e0 | Name: _ZNK15btTriangleShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btTriangleShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btTriangleShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __m128 v6; // xmm2
  __m128 v7; // xmm5
  __m128 v8; // xmm0
  float v9; // xmm0_4
  __m128 v10; // xmm2
  float v11; // xmm1_4
  __int64 v12; // rcx

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    v5 = 0;
    do
    {
      v6 = (__m128)LODWORD(vectors[v5].m_floats[0]);
      v7 = (__m128)*(unsigned __int64 *)&vectors[v5].m_floats[1];
      v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_vertices1[1].m_floats[1], v7);
      v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
         + (float)((float)(this->m_vertices1[1].m_floats[0] * v6.m128_f32[0]) + v8.m128_f32[0]);
      v10 = _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v7, 229),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->m_vertices1[0].m_floats[2]),
                  (__m128)LODWORD(this->m_vertices1[2].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v7, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->m_vertices1[0].m_floats[1]),
                    (__m128)LODWORD(this->m_vertices1[2].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v6, v6, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->m_vertices1[0].m_floats[0]),
                    (__m128)LODWORD(this->m_vertices1[2].m_floats[0])))));
      v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
      v12 = 2LL * (v11 > v10.m128_f32[0]);
      if ( v9 > v10.m128_f32[0] )
        v12 = (v11 > v9) + 1LL;
      supportVerticesOut[v5++] = this->m_vertices1[v12];
      --v4;
    }
    while ( v4 );
  }
}


// Address: 0x1dcc4a0 | Name: _ZNK15btTriangleShape36getNumPreferredPenetrationDirectionsEv
int __fastcall btTriangleShape::getNumPreferredPenetrationDirections(const btTriangleShape *this)
{
  return 2;
}


// Address: 0x1dcc5a0 | Name: _ZNK15btTriangleShape14getNumVerticesEv
int __fastcall btTriangleShape::getNumVertices(const btTriangleShape *this)
{
  return 3;
}


// Address: 0x1dcc5b0 | Name: _ZNK15btTriangleShape11getNumEdgesEv
int __fastcall btTriangleShape::getNumEdges(const btTriangleShape *this)
{
  return 3;
}


// Address: 0x1dcc5c0 | Name: _ZNK15btTriangleShape7getEdgeEiR9btVector3S1_
void __fastcall btTriangleShape::getEdge(const btTriangleShape *this, int i, btVector3 *pa, btVector3 *pb)
{
  (*((void (__fastcall **)(const btTriangleShape *, int, btVector3 *))this->_vptr$btCollisionShape + 29))(this, i, pa);
  (*((void (__fastcall **)(const btTriangleShape *, _QWORD, btVector3 *))this->_vptr$btCollisionShape + 29))(
    this,
    (unsigned int)(i - 3 * ((i + 1) / 3) + 1),
    pb);
}


// Address: 0x1dcc620 | Name: _ZNK15btTriangleShape9getVertexEiR9btVector3
void __fastcall btTriangleShape::getVertex(const btTriangleShape *this, int index, btVector3 *vert)
{
  *vert = this->m_vertices1[index];
}


// Address: 0x1dcc630 | Name: _ZNK15btTriangleShape12getNumPlanesEv
int __fastcall btTriangleShape::getNumPlanes(const btTriangleShape *this)
{
  return 1;
}


// Address: 0x1dcc640 | Name: _ZNK15btTriangleShape8getPlaneER9btVector3S1_i
void __fastcall btTriangleShape::getPlane(
        const btTriangleShape *this,
        btVector3 *planeNormal,
        btVector3 *planeSupport,
        int i)
{
  (*((void (__fastcall **)(const btTriangleShape *, _QWORD, btVector3 *, btVector3 *))this->_vptr$btCollisionShape + 33))(
    this,
    (unsigned int)i,
    planeNormal,
    planeSupport);
}


// Address: 0x1dcc660 | Name: _ZNK15btTriangleShape8isInsideERK9btVector3f
char __fastcall btTriangleShape::isInside(
        const btTriangleShape *this,
        const btVector3 *pt,
        __m128 a3,
        btScalar tolerance)
{
  __m128 v4; // xmm4
  __m128 v5; // xmm1
  __m128 v6; // xmm8
  __m128 v7; // xmm5
  __m128 v8; // xmm6
  __m128 v9; // xmm3
  __m128 v10; // xmm4
  __m128 v11; // xmm7
  __m128 v12; // xmm3
  __m128 v13; // xmm7
  __m128 v14; // xmm3
  __m128 v15; // xmm5
  __m128 v16; // xmm2
  __m128 v17; // xmm4
  __m128 v18; // xmm6
  float v19; // xmm6_4
  char result; // al
  unsigned int v21; // ebp
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  __m128 v25; // xmm0
  __m128 v26; // xmm5
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm4
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  __m128 v32; // xmm3
  __m128 v33; // [rsp+0h] [rbp-98h]
  __m128 v34; // [rsp+10h] [rbp-88h]
  unsigned __int64 v35; // [rsp+20h] [rbp-78h] BYREF
  float v36; // [rsp+28h] [rbp-70h]
  unsigned __int64 v37; // [rsp+30h] [rbp-68h] BYREF
  float v38; // [rsp+38h] [rbp-60h]
  __m128 v39; // [rsp+40h] [rbp-58h]
  __m128 v40; // [rsp+50h] [rbp-48h]
  __m128 v41; // [rsp+60h] [rbp-38h]

  v4 = (__m128)LODWORD(this->m_vertices1[0].m_floats[2]);
  v5 = (__m128)LODWORD(this->m_vertices1[1].m_floats[1]);
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)this->m_vertices1);
  v5.m128_f32[0] = v5.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32;
  v7 = (__m128)LODWORD(this->m_vertices1[2].m_floats[2]);
  v7.m128_f32[0] = v7.m128_f32[0] - v4.m128_f32[0];
  v8 = _mm_unpacklo_ps((__m128)LODWORD(pt->m_floats[2]), v4);
  v9 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(this->m_vertices1[1].m_floats[2]),
           (__m128)LODWORD(this->m_vertices1[1].m_floats[0])),
         _mm_unpacklo_ps(v4, v6));
  v10 = _mm_sub_ps((__m128)*(unsigned __int64 *)this->m_vertices1[2].m_floats, v6);
  v16 = v5;
  v11 = _mm_mul_ps(v9, v10);
  v16.m128_f32[0] = (float)(v5.m128_f32[0] * v7.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v9.m128_f32[0]);
  v12 = _mm_shuffle_ps(v9, v9, 229);
  v13 = _mm_sub_ps(v11, _mm_mul_ps(_mm_unpacklo_ps(v7, v10), _mm_shuffle_ps(_mm_shuffle_ps(v5, v12, 0), v12, 226)));
  v14 = _mm_mul_ps(v13, v13);
  v15 = (__m128)0x3F800000u;
  v15.m128_f32[0] = 1.0
                  / fsqrt(
                      _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                    + (float)((float)(v16.m128_f32[0] * v16.m128_f32[0]) + v14.m128_f32[0]));
  v16.m128_f32[0] = v16.m128_f32[0] * v15.m128_f32[0];
  v34 = v16;
  v17 = _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), _mm_unpacklo_ps((__m128)LODWORD(pt->m_floats[0]), v6));
  v6.m128_f32[0] = pt->m_floats[1];
  v33 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v13);
  v41 = _mm_shuffle_ps(v33, v33, 229);
  v18 = _mm_add_ps(_mm_mul_ps(v8, v41), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v6), v17));
  v19 = v18.m128_f32[0] - _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
  result = 0;
  v40 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, a3);
  if ( v19 >= v40.m128_f32[0] && a3.m128_f32[0] >= v19 )
  {
    v39 = _mm_unpacklo_ps(v16, v33);
    v21 = 0;
    while ( 1 )
    {
      (*((void (__fastcall **)(const btTriangleShape *, _QWORD, unsigned __int64 *, unsigned __int64 *))this->_vptr$btCollisionShape
       + 28))(
        this,
        v21,
        &v37,
        &v35);
      v22 = (__m128)v37;
      v23 = _mm_sub_ps((__m128)v35, (__m128)v37);
      v24 = (__m128)LODWORD(v36);
      v24.m128_f32[0] = v36 - v38;
      v25 = v34;
      v25.m128_f32[0] = (float)(v34.m128_f32[0] * (float)(v36 - v38)) - (float)(v41.m128_f32[0] * v23.m128_f32[0]);
      v26 = _mm_mul_ps(v33, v23);
      v27 = _mm_shuffle_ps(v23, v23, 229);
      v28 = _mm_sub_ps(v26, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v24, v27, 0), v27, 226), v39));
      v29 = _mm_mul_ps(v28, v28);
      v30 = (__m128)0x3F800000u;
      v30.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] + (float)(v25.m128_f32[0] * v25.m128_f32[0]))
                        + v29.m128_f32[0]);
      v31 = _mm_shuffle_ps(v28, v28, 229);
      v31.m128_f32[0] = v31.m128_f32[0] * v30.m128_f32[0];
      v25.m128_f32[0] = v25.m128_f32[0] * v30.m128_f32[0];
      v30.m128_f32[0] = v30.m128_f32[0] * v28.m128_f32[0];
      v22.m128_f32[0] = pt->m_floats[1];
      v32 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v30, v30, 224),
                _mm_unpacklo_ps((__m128)LODWORD(pt->m_floats[2]), (__m128)LODWORD(v38))),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v22),
                _mm_mul_ps(
                  _mm_shuffle_ps(v31, v31, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(pt->m_floats[0]), (__m128)v37))));
      if ( v40.m128_f32[0] > (float)(v32.m128_f32[0] - _mm_shuffle_ps(v32, v32, 229).m128_f32[0]) )
        break;
      if ( ++v21 > 2 )
        return 1;
    }
    return 0;
  }
  return result;
}


