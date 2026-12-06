// Address: 0x1dc91e0 | Name: _ZN10btBoxShapeD0Ev
void __fastcall btBoxShape::~btBoxShape(btBoxShape *this)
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


// Address: 0x1dc9240 | Name: _ZN10btBoxShape15setLocalScalingERK9btVector3
void __fastcall btBoxShape::setLocalScaling(btBoxShape *this, const btVector3 *scaling)
{
  __m128 v2; // xmm0
  float v4; // xmm0_4
  __m128 v5; // xmm7
  __m128 v6; // xmm1
  float v7; // xmm2_4
  __m128 v8; // xmm3
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // [rsp+0h] [rbp-38h]
  __m128 v12; // [rsp+10h] [rbp-28h]

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v2;
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v2;
  v4 = (*((float (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v5 = _mm_unpacklo_ps(v12, v11);
  v6 = _mm_div_ps(
         _mm_add_ps((__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats, v5),
         (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats);
  v7 = (float)(this->m_implicitShapeDimensions.m_floats[2] + v4) / this->m_localScaling.m_floats[2];
  v8 = _mm_and_ps((__m128)*(unsigned __int64 *)scaling->m_floats, (__m128)xmmword_3E5B40);
  v9 = _mm_and_ps((__m128)LODWORD(scaling->m_floats[2]), (__m128)xmmword_3E5B40);
  v10 = 0;
  v10.m128_f32[0] = v9.m128_f32[0];
  _mm_storel_ps((double *)this->m_localScaling.m_floats, v8);
  _mm_storel_ps((double *)&this->m_localScaling.m_floats[2], v10);
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * v7) - v4;
  _mm_storel_ps((double *)this->m_implicitShapeDimensions.m_floats, _mm_sub_ps(_mm_mul_ps(v8, v6), v5));
  _mm_storel_ps(
    (double *)&this->m_implicitShapeDimensions.m_floats[2],
    _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v9, 1), v9, 226));
}


// Address: 0x1dc92f0 | Name: _ZNK10btBoxShape7getNameEv
const char *__fastcall btBoxShape::getName(const btBoxShape *this)
{
  return "Box";
}


// Address: 0x1dc9300 | Name: _ZN10btBoxShape9setMarginEf
void __fastcall btBoxShape::setMargin(btBoxShape *this, __m128 a2, btScalar collisionMargin)
{
  double v4; // xmm0_8
  __m128 v5; // xmm0
  float v6; // xmm1_4
  __m128 v7; // xmm0
  __m128 v8; // [rsp+0h] [rbp-48h]
  btScalar v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+10h] [rbp-38h]
  __m128 v11; // [rsp+20h] [rbp-28h]
  __m128 v12; // [rsp+20h] [rbp-28h]
  __m128 v13; // [rsp+30h] [rbp-18h]

  v9 = a2.m128_f32[0];
  *(double *)a2.m128_u64 = (*((double (__fastcall **)(btBoxShape *, double, btScalar))this->_vptr$btCollisionShape + 13))(
                             this,
                             *(double *)a2.m128_u64,
                             collisionMargin);
  v11 = a2;
  *(double *)a2.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v8 = a2;
  v4 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = _mm_add_ps(_mm_unpacklo_ps(v11, v8), (__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats);
  v8.m128_f32[0] = *(float *)&v4 + this->m_implicitShapeDimensions.m_floats[2];
  v5 = (__m128)LODWORD(v9);
  this->m_collisionMargin = v9;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v10 = v5;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v13 = v5;
  v6 = v8.m128_f32[0] - (*((float (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = 0;
  v7.m128_f32[0] = v6;
  this->m_implicitShapeDimensions = (btVector3)_mm_movelh_ps(_mm_sub_ps(v12, _mm_unpacklo_ps(v10, v13)), v7);
}


// Address: 0x1dc93b0 | Name: _ZNK10btBoxShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btBoxShape::localGetSupportingVertex(const btBoxShape *this, const btVector3 *vec)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm6
  __m128 v5; // xmm5
  __m128 v6; // rt1
  __m128 v7; // xmm2
  btVector3 result; // xmm1_8:xmm0_8
  float v11; // [rsp+Ch] [rbp-4Ch]
  __m128 v12; // [rsp+10h] [rbp-48h]
  __m128 v13; // [rsp+20h] [rbp-38h]
  __m128 v14; // [rsp+30h] [rbp-28h]

  v14 = (__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats;
  v2 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]);
  v11 = this->m_implicitShapeDimensions.m_floats[2];
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v13 = v2;
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v2;
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v3 = _mm_add_ps(_mm_unpacklo_ps(v13, v12), v14);
  v2.m128_f32[0] = v2.m128_f32[0] + v11;
  result.m_floats[3] = 0.0;
  v5 = _mm_cmple_ps((__m128)0LL, (__m128)*(unsigned __int64 *)vec->m_floats);
  v6.m128_i32[0] = LODWORD(vec->m_floats[2]);
  v7 = _mm_cmple_ss((__m128)0LL, v6);
  LODWORD(result.m_floats[2]) = _mm_andnot_ps(v7, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v2)).m128_u32[0]
                              | v2.m128_i32[0] & v7.m128_i32[0];
  *(_QWORD *)result.m_floats = v3.m128_u64[0] & v5.m128_u64[0]
                             | _mm_andnot_ps(v5, _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x)).m128_u64[0];
  return result;
}


// Address: 0x1dc9460 | Name: _ZNK10btBoxShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btBoxShape::localGetSupportingVertexWithoutMargin(const btBoxShape *this, const btVector3 *vec)
{
  __m128 v3; // xmm0
  __m128 v5; // rt1
  __m128 v6; // xmm3
  btVector3 result; // xmm1_8:xmm0_8

  result.m_floats[3] = 0.0;
  v3 = _mm_cmple_ps((__m128)0LL, (__m128)*(unsigned __int64 *)vec->m_floats);
  *(_QWORD *)result.m_floats = _mm_andnot_ps(
                                 v3,
                                 _mm_xor_ps(
                                   (__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats,
                                   *(__m128 *)&stru_3E4970.x)).m128_u64[0]
                             | *(_QWORD *)this->m_implicitShapeDimensions.m_floats & v3.m128_u64[0];
  v5.m128_i32[0] = LODWORD(vec->m_floats[2]);
  v6 = _mm_cmple_ss((__m128)0LL, v5);
  LODWORD(result.m_floats[2]) = v6.m128_i32[0] & LODWORD(this->m_implicitShapeDimensions.m_floats[2])
                              | _mm_andnot_ps(
                                  v6,
                                  _mm_xor_ps(
                                    *(__m128 *)&stru_3E4970.x,
                                    (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]))).m128_u32[0];
  return result;
}


// Address: 0x1dc94b0 | Name: _ZNK10btBoxShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btBoxShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btBoxShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // rax
  __int64 v5; // r8
  bool v6; // r10
  btVector3 *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r9
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm4
  __m128 v15; // xmm6
  __m128 v16; // xmm7
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm3
  __m128 v24; // xmm5
  __m128 v25; // xmm4
  __m128 v26; // xmm4
  __m128 v27; // xmm2
  __m128 v28; // xmm5
  __m128 v29; // xmm3
  __int64 v30; // rax
  __int64 v31; // r8
  btScalar *v32; // rcx
  btScalar *v33; // rdx
  __int64 v34; // rsi
  __m128 v35; // rt1
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm4

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    if ( (unsigned int)numVectors > 4 )
    {
      v6 = (const btVector3 *)&vectors[(unsigned int)numVectors - 1].m_floats[3] > supportVerticesOut;
      v7 = &supportVerticesOut[numVectors];
      v5 = 0;
      if ( (v7 <= vectors || !v6)
        && (&this->m_implicitShapeDimensions.m_floats[2] >= (btScalar *)v7
         || (char *)&this->m_implicitShapeDimensions.m_floats[2] + 1 <= (char *)supportVerticesOut) )
      {
        v8 = 4;
        if ( (v4 & 3) != 0 )
          v8 = v4 & 3;
        v5 = v4 - v8;
        v9 = 0;
        v10 = v4 - v8;
        do
        {
          v11 = (__m128)vectors[v9];
          v12 = (__m128)vectors[v9 + 1];
          v13 = (__m128)vectors[v9 + 2];
          v14 = (__m128)vectors[v9 + 3];
          v15 = _mm_shuffle_ps(_mm_unpacklo_ps(v11, v12), _mm_shuffle_ps(v14, v13, 0), 36);
          v16 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v11, 17), _mm_unpacklo_ps(v13, v14), 226);
          v17 = _mm_shuffle_ps(_mm_unpackhi_ps(v11, v12), _mm_shuffle_ps(v14, v13, 34), 36);
          v18 = _mm_shuffle_ps(
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]),
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]),
                  0);
          v19 = _mm_cmple_ps((__m128)0LL, v15);
          v20 = _mm_or_ps(_mm_andnot_ps(v19, _mm_xor_ps(v18, *(__m128 *)&stru_3E4970.x)), _mm_and_ps(v18, v19));
          v21 = _mm_shuffle_ps(
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]),
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]),
                  0);
          v22 = _mm_cmple_ps((__m128)0LL, v16);
          v23 = _mm_or_ps(_mm_andnot_ps(v22, _mm_xor_ps(v21, *(__m128 *)&stru_3E4970.x)), _mm_and_ps(v21, v22));
          v24 = _mm_shuffle_ps(
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]),
                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]),
                  0);
          v25 = _mm_cmple_ps((__m128)0LL, v17);
          v26 = _mm_or_ps(_mm_andnot_ps(v25, _mm_xor_ps(v24, *(__m128 *)&stru_3E4970.x)), _mm_and_ps(v24, v25));
          v27 = _mm_movelh_ps(_mm_unpacklo_ps(v20, v23), v26);
          v28 = _mm_shuffle_ps(_mm_shuffle_ps(v23, v20, 17), v26, 210);
          v15.m128_u64[0] = _mm_unpackhi_ps(v20, v23).m128_u64[0];
          v29 = _mm_shuffle_ps(_mm_shuffle_ps(v23, v20, 51), v26, 242);
          v26.m128_u64[0] = v15.m128_u64[0];
          supportVerticesOut[v9 + 3] = (btVector3)_mm_shuffle_ps(v29, _mm_shuffle_ps((__m128)0LL, v29, 35), 36);
          supportVerticesOut[v9 + 2] = (btVector3)_mm_shuffle_ps(v26, _mm_shuffle_ps((__m128)0LL, v26, 35), 36);
          supportVerticesOut[v9 + 1] = (btVector3)_mm_shuffle_ps(v28, _mm_shuffle_ps((__m128)0LL, v28, 35), 36);
          supportVerticesOut[v9] = (btVector3)_mm_shuffle_ps(v27, _mm_shuffle_ps((__m128)0LL, v27, 35), 36);
          v9 += 4;
          v10 -= 4;
        }
        while ( v10 );
      }
    }
    else
    {
      v5 = 0;
    }
    v30 = v4 - v5;
    v31 = v5;
    v32 = &vectors[v31].m_floats[2];
    v33 = &supportVerticesOut[v31].m_floats[3];
    v34 = 0;
    do
    {
      v35.m128_f32[0] = v32[v34 - 2];
      v36 = _mm_cmple_ss((__m128)0LL, v35);
      v35.m128_f32[0] = v32[v34 - 1];
      v37 = _mm_cmple_ss((__m128)0LL, v35);
      v37.m128_i32[0] = _mm_andnot_ps(
                          v37,
                          _mm_xor_ps(
                            (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]),
                            *(__m128 *)&stru_3E4970.x)).m128_u32[0]
                      | v37.m128_i32[0] & LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
      v35.m128_f32[0] = v32[v34];
      v38 = _mm_cmple_ss((__m128)0LL, v35);
      v38.m128_i32[0] = _mm_andnot_ps(
                          v38,
                          _mm_xor_ps(
                            (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]),
                            *(__m128 *)&stru_3E4970.x)).m128_u32[0]
                      | v38.m128_i32[0] & LODWORD(this->m_implicitShapeDimensions.m_floats[2]);
      LODWORD(v33[v34 - 3]) = _mm_andnot_ps(
                                v36,
                                _mm_xor_ps(
                                  (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]),
                                  *(__m128 *)&stru_3E4970.x)).m128_u32[0]
                            | v36.m128_i32[0] & LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
      v33[v34 - 2] = v37.m128_f32[0];
      v33[v34 - 1] = v38.m128_f32[0];
      v33[v34] = 0.0;
      v34 += 4;
      --v30;
    }
    while ( v30 );
  }
}


// Address: 0x1dc9700 | Name: _ZNK10btBoxShape36getNumPreferredPenetrationDirectionsEv
int __fastcall btBoxShape::getNumPreferredPenetrationDirections(const btBoxShape *this)
{
  return 6;
}


// Address: 0x1dc9710 | Name: _ZNK10btBoxShape32getPreferredPenetrationDirectionEiR9btVector3
void __fastcall btBoxShape::getPreferredPenetrationDirection(
        const btBoxShape *this,
        int index,
        btVector3 *penetrationVector)
{
  __int64 v3; // rax
  btScalar v4; // ecx
  btScalar v5; // esi

  if ( (unsigned int)index <= 5 )
  {
    v3 = index;
    v4 = flt_56F170[index];
    v5 = flt_56F190[index];
    LODWORD(v3) = dword_56F1B0[v3];
    penetrationVector->m_floats[0] = v4;
    penetrationVector->m_floats[1] = v5;
    *(_QWORD *)&penetrationVector->m_floats[2] = (unsigned int)v3;
  }
}


// Address: 0x1dc9750 | Name: _ZNK10btBoxShape14getNumVerticesEv
int __fastcall btBoxShape::getNumVertices(const btBoxShape *this)
{
  return 8;
}


// Address: 0x1dc9760 | Name: _ZNK10btBoxShape11getNumEdgesEv
int __fastcall btBoxShape::getNumEdges(const btBoxShape *this)
{
  return 12;
}


// Address: 0x1dc9770 | Name: _ZNK10btBoxShape7getEdgeEiR9btVector3S1_
void __fastcall btBoxShape::getEdge(const btBoxShape *this, int i, btVector3 *pa, btVector3 *pb)
{
  __int64 v6; // rsi
  unsigned int v7; // ebp

  v6 = 0;
  v7 = 0;
  if ( (unsigned int)i <= 0xB )
  {
    v6 = dword_56F1D0[i];
    v7 = dword_56F200[i];
  }
  (*((void (__fastcall **)(const btBoxShape *, __int64, btVector3 *))this->_vptr$btCollisionShape + 29))(this, v6, pa);
  (*((void (__fastcall **)(const btBoxShape *, _QWORD, btVector3 *))this->_vptr$btCollisionShape + 29))(this, v7, pb);
}


// Address: 0x1dc97d0 | Name: _ZNK10btBoxShape9getVertexEiR9btVector3
void __fastcall btBoxShape::getVertex(const btBoxShape *this, int i, btVector3 *vtx)
{
  float v4; // xmm0_4
  float v5; // xmm2_4
  float v6; // [rsp+4h] [rbp-34h]
  float v7; // [rsp+8h] [rbp-30h]
  float v8; // [rsp+Ch] [rbp-2Ch]
  __m128i v9; // [rsp+10h] [rbp-28h]

  v9 = (__m128i)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats;
  v8 = this->m_implicitShapeDimensions.m_floats[2];
  v7 = (*((float (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v6 = (*((float (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v4 = (*((float (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v5 = *(float *)_mm_shuffle_epi32(v9, 229).m128i_i32 + v6;
  vtx->m_floats[0] = (float)((float)!(i & 1) * (float)(v7 + *(float *)v9.m128i_i32))
                   - (float)((float)(i & 1) * (float)(v7 + *(float *)v9.m128i_i32));
  vtx->m_floats[1] = (float)((float)((i & 2) == 0) * v5) - (float)((float)(((unsigned int)i >> 1) & 1) * v5);
  vtx->m_floats[2] = (float)((float)((i & 4) == 0) * (float)(v4 + v8))
                   - (float)((float)(((unsigned int)i >> 2) & 1) * (float)(v4 + v8));
  vtx->m_floats[3] = 0.0;
}


// Address: 0x1dc98c0 | Name: _ZNK10btBoxShape12getNumPlanesEv
int __fastcall btBoxShape::getNumPlanes(const btBoxShape *this)
{
  return 6;
}


// Address: 0x1dc98d0 | Name: _ZNK10btBoxShape8getPlaneER9btVector3S1_i
void __fastcall btBoxShape::getPlane(const btBoxShape *this, btVector3 *planeNormal, btVector3 *planeSupport, int i)
{
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __int32 v7; // eax
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm2
  __m128i v11; // xmm0
  __m128i v12; // [rsp+0h] [rbp-38h] BYREF
  __m128i v13[2]; // [rsp+10h] [rbp-28h] BYREF

  (*((void (__fastcall **)(const btBoxShape *, __m128i *, _QWORD))this->_vptr$btCollisionShape + 33))(
    this,
    &v12,
    (unsigned int)i);
  v5 = _mm_loadl_epi64(&v12);
  v6 = _mm_shuffle_epi32(v5, 212);
  v7 = v12.m128i_i32[2];
  LODWORD(planeNormal->m_floats[0]) = _mm_cvtsi128_si32(v5);
  LODWORD(planeNormal->m_floats[1]) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v6, 78));
  LODWORD(planeNormal->m_floats[2]) = v7;
  v8 = _mm_xor_si128(_mm_shuffle_epi32(v6, 232), *(__m128i *)&stru_3E4970.x);
  planeNormal->m_floats[3] = 0.0;
  v9 = _mm_cvtsi32_si128(v7 ^ 0x80000000);
  v10 = 0;
  v10.m128i_i32[0] = v9.m128i_i32[0];
  v11 = _mm_unpacklo_epi64(v8, v10);
  v13[0] = v11;
  *(double *)v11.m128i_i64 = (*((double (__fastcall **)(const btBoxShape *, __m128i *))this->_vptr$btCollisionShape + 17))(
                               this,
                               v13);
  *(__m128i *)planeSupport = _mm_unpacklo_epi64(v11, v9);
}


// Address: 0x1dc9970 | Name: _ZNK10btBoxShape8isInsideERK9btVector3f
bool __fastcall btBoxShape::isInside(const btBoxShape *this, const btVector3 *pt, float a3, btScalar tolerance)
{
  float v5; // xmm2_4
  float v6; // xmm2_4

  if ( (float)(this->m_implicitShapeDimensions.m_floats[0] + a3) < pt->m_floats[0] )
    return 0;
  if ( pt->m_floats[0] < (float)((float)-this->m_implicitShapeDimensions.m_floats[0] - a3) )
    return 0;
  v5 = pt->m_floats[1];
  if ( (float)(this->m_implicitShapeDimensions.m_floats[1] + a3) < v5 )
    return 0;
  if ( v5 < (float)((float)-this->m_implicitShapeDimensions.m_floats[1] - a3) )
    return 0;
  v6 = pt->m_floats[2];
  return (float)(this->m_implicitShapeDimensions.m_floats[2] + a3) >= v6
      && v6 >= (float)((float)-this->m_implicitShapeDimensions.m_floats[2] - a3);
}


// Address: 0x1dc9a00 | Name: _ZNK10btBoxShape16getPlaneEquationER9btVector4i
void __fastcall btBoxShape::getPlaneEquation(const btBoxShape *this, btVector4 *plane, int i)
{
  float v3; // xmm0_4
  btScalar v4; // r8d
  int v5; // ecx

  v3 = this->m_implicitShapeDimensions.m_floats[0];
  v4 = 1.0;
  v5 = i;
  switch ( i )
  {
    case 0:
      goto LABEL_9;
    case 1:
      i = 0;
      v4 = -1.0;
      v5 = 0;
      goto LABEL_9;
    case 2:
      i = 1065353216;
      goto LABEL_5;
    case 3:
      i = -1082130432;
LABEL_5:
      v4 = 0.0;
      v3 = this->m_implicitShapeDimensions.m_floats[1];
      v5 = 0;
      goto LABEL_9;
    case 4:
      v5 = 1065353216;
      goto LABEL_8;
    case 5:
      v5 = -1082130432;
LABEL_8:
      v4 = 0.0;
      v3 = this->m_implicitShapeDimensions.m_floats[2];
      i = 0;
LABEL_9:
      plane->m_floats[0] = v4;
      LODWORD(plane->m_floats[1]) = i;
      LODWORD(plane->m_floats[2]) = v5;
      plane->m_floats[3] = -v3;
      break;
    default:
      return;
  }
}


