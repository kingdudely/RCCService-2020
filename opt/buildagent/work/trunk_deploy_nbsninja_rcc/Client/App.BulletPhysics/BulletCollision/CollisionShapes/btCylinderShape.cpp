// Address: 0x1d8c990 | Name: _ZN15btCylinderShapeC2ERK9btVector3
void __fastcall btCylinderShape::btCylinderShape(btCylinderShape *this, const btVector3 *halfExtents)
{
  int (**v3)(void); // rax
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  __int64 v7; // rsi
  __m128 v8; // xmm0
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128 v11; // [rsp+0h] [rbp-38h]
  __m128 v12; // [rsp+10h] [rbp-28h]

  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  v3 = (int (**)(void))&off_299B310;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B310;
  this->m_upAxis = 1;
  v4 = halfExtents->m_floats[0];
  v5 = halfExtents->m_floats[1];
  v6 = halfExtents->m_floats[2];
  v7 = 2LL - (v6 > v5);
  if ( v5 > v4 )
    v7 = 2LL * (v6 <= v4);
  v8 = (__m128)LODWORD(halfExtents->m_floats[v7]);
  if ( (float)(v8.m128_f32[0] * 0.1) < 0.039999999 )
  {
    btCylinderShape::setMargin(this, 0.039999999);
    v3 = this->_vptr$btCollisionShape;
  }
  *(double *)v8.m128_u64 = ((double (__fastcall *)(btCylinderShape *))v3[13])(this);
  v12 = v8;
  *(double *)v8.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v8;
  v9 = (float)(halfExtents->m_floats[2] * this->m_localScaling.m_floats[2])
     - (*((float (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v10 = 0;
  v10.m128_f32[0] = v9;
  this->m_implicitShapeDimensions = (btVector3)_mm_movelh_ps(
                                                 _mm_sub_ps(
                                                   _mm_mul_ps(
                                                     (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                                                     (__m128)*(unsigned __int64 *)halfExtents->m_floats),
                                                   _mm_unpacklo_ps(v12, v11)),
                                                 v10);
  this->m_shapeType = 13;
}


// Address: 0x1d8ca90 | Name: _ZN16btCylinderShapeXC2ERK9btVector3
void __fastcall btCylinderShapeX::btCylinderShapeX(btCylinderShapeX *this, const btVector3 *halfExtents)
{
  btCylinderShape::btCylinderShape(this, halfExtents);
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B3F0;
  this->m_upAxis = 0;
}


// Address: 0x1d8cab0 | Name: _ZN16btCylinderShapeZC2ERK9btVector3
void __fastcall btCylinderShapeZ::btCylinderShapeZ(btCylinderShapeZ *this, const btVector3 *halfExtents)
{
  btCylinderShape::btCylinderShape(this, halfExtents);
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B4D0;
  this->m_upAxis = 2;
}


// Address: 0x1d8cad0 | Name: _ZNK15btCylinderShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btCylinderShape::getAabb(
        const btCylinderShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm10
  __m128 v8; // xmm11
  __m128 v9; // xmm6
  __m128 v10; // xmm9
  float v11; // xmm8_4
  __m128 v12; // xmm0
  __m128 v13; // xmm2

  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
  v7.m128_f32[0] = v7.m128_f32[0] + v4.m128_f32[0];
  v8 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
  v8.m128_f32[0] = v8.m128_f32[0] + v4.m128_f32[0];
  v4.m128_f32[0] = v4.m128_f32[0] + this->m_implicitShapeDimensions.m_floats[2];
  v9 = _mm_and_ps((__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]), (__m128)xmmword_3E5B40);
  v10 = (__m128)*(unsigned __int64 *)t->m_origin.m_floats;
  v11 = t->m_origin.m_floats[2];
  v9.m128_f32[0] = v9.m128_f32[0] * v4.m128_f32[0];
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v4, v4, 224),
            _mm_and_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2])),
              (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v8, v8, 224),
              _mm_and_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                  (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
                (__m128)xmmword_3E5B40)),
            _mm_mul_ps(
              _mm_shuffle_ps(v7, v7, 224),
              _mm_and_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                  (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0])),
                (__m128)xmmword_3E5B40))));
  v9.m128_f32[0] = v9.m128_f32[0]
                 + (float)((float)(fabs(t->m_basis.m_el[2].m_floats[1]) * v8.m128_f32[0])
                         + (float)(fabs(t->m_basis.m_el[2].m_floats[0]) * v7.m128_f32[0]));
  v13 = (__m128)LODWORD(v11);
  v13.m128_f32[0] = v11 - v9.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v10, v12), _mm_shuffle_ps((__m128)0LL, v13, 1), 36);
  v9.m128_f32[0] = v9.m128_f32[0] + v11;
  *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v12, v10), _mm_shuffle_ps((__m128)0LL, v9, 1), 36);
}


// Address: 0x1d8cbe0 | Name: _ZNK15btCylinderShape21calculateLocalInertiaEfR9btVector3
void __fastcall btCylinderShape::calculateLocalInertia(
        const btCylinderShape *this,
        float a2,
        btScalar mass,
        btVector3 *inertia)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm5_4
  int m_upAxis; // eax
  float v10; // xmm0_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  __m128 v14; // [rsp+10h] [rbp-68h]
  __m128 v15; // [rsp+20h] [rbp-58h]
  __m128 v16; // [rsp+30h] [rbp-48h]
  __m128 v17; // [rsp+40h] [rbp-38h]
  __m128 v18; // [rsp+50h] [rbp-28h]

  v17 = (__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats;
  v4 = (__m128)*(unsigned __int64 *)&this->m_implicitShapeDimensions.m_floats[2];
  v18 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btCylinderShape *, double, btScalar))this->_vptr$btCollisionShape
                            + 13))(
                             this,
                             *(double *)v4.m128_u64,
                             mass);
  v16 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v15 = v4;
  v5 = v18;
  v5.m128_f32[0] = v18.m128_f32[0]
                 + (*((float (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v14 = _mm_movelh_ps(_mm_add_ps(_mm_unpacklo_ps(v16, v15), v17), v5);
  v6 = a2 / 12.0;
  v7 = 0.25 * a2;
  v8 = a2 * 0.5;
  m_upAxis = this->m_upAxis;
  if ( m_upAxis == 2 )
  {
    v10 = (float)(v7 * (float)(v14.m128_f32[0] * v14.m128_f32[0]))
        + (float)(v6 * (float)((float)(4.0 * v14.m128_f32[2]) * v14.m128_f32[2]));
    v12 = v8 * (float)(v14.m128_f32[0] * v14.m128_f32[0]);
    v11 = v10;
  }
  else if ( m_upAxis )
  {
    v12 = (float)(v7 * (float)(v14.m128_f32[0] * v14.m128_f32[0]))
        + (float)(v6 * (float)((float)(4.0 * v14.m128_f32[1]) * v14.m128_f32[1]));
    v10 = v8 * (float)(v14.m128_f32[0] * v14.m128_f32[0]);
    v11 = v12;
  }
  else
  {
    v10 = (float)(v7 * (float)(v14.m128_f32[1] * v14.m128_f32[1]))
        + (float)(v6 * (float)((float)(4.0 * v14.m128_f32[0]) * v14.m128_f32[0]));
    v11 = v8 * (float)(v14.m128_f32[1] * v14.m128_f32[1]);
    v12 = v10;
  }
  inertia->m_floats[0] = v11;
  inertia->m_floats[1] = v10;
  inertia->m_floats[2] = v12;
  inertia->m_floats[3] = 0.0;
}


// Address: 0x1d8cd50 | Name: _ZNK16btCylinderShapeX37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btCylinderShapeX::localGetSupportingVertexWithoutMargin(
        const btCylinderShapeX *this,
        const btVector3 *vec)
{
  __m128 v2; // xmm3
  __m128 v3; // xmm2
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  float v6; // xmm0_4
  __m128 v7; // xmm4
  float v8; // xmm2_4
  __m128 v9; // xmm5
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  btVector3 result; // xmm1_8:xmm0_8

  v2 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
  v3 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
  v4 = (__m128)*(unsigned __int64 *)&vec->m_floats[1];
  v5 = _mm_mul_ps(v4, v4);
  v6 = fsqrt(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]);
  v7.m128_i32[0] = 0;
  if ( v6 == 0.0 )
  {
    v11 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[0]), v7);
    *(_QWORD *)result.m_floats = _mm_unpacklo_ps(
                                   _mm_or_ps(
                                     _mm_and_ps(v11, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v2)),
                                     _mm_andnot_ps(v11, v2)),
                                   v3).m128_u64[0];
    *(_QWORD *)&result.m_floats[2] = 0;
  }
  else
  {
    v8 = v3.m128_f32[0] / v6;
    v9 = (__m128)*(unsigned __int64 *)&vec->m_floats[1];
    v9.m128_f32[0] = v4.m128_f32[0] * v8;
    v10 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[0]), v7);
    *(_QWORD *)result.m_floats = _mm_unpacklo_ps(
                                   _mm_or_ps(
                                     _mm_and_ps(v10, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v2)),
                                     _mm_andnot_ps(v10, v2)),
                                   v9).m128_u64[0];
    *(_QWORD *)&result.m_floats[2] = _mm_shuffle_ps(v4, v4, 229).m128_u64[0];
    result.m_floats[2] = result.m_floats[2] * v8;
  }
  return result;
}


// Address: 0x1d8cde0 | Name: _ZNK16btCylinderShapeZ37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btCylinderShapeZ::localGetSupportingVertexWithoutMargin(
        const btCylinderShapeZ *this,
        const btVector3 *vec)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm3
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  float v6; // xmm1_4
  __m128 v7; // xmm4
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  btVector3 result; // xmm1_8:xmm0_8

  v2 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
  v3 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]);
  v4 = (__m128)*(unsigned __int64 *)vec->m_floats;
  v5 = _mm_mul_ps(v4, v4);
  v6 = fsqrt(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]);
  v7.m128_i32[0] = 0;
  if ( v6 == 0.0 )
  {
    v9 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[2]), v7);
    *(_QWORD *)&result.m_floats[2] = v9.m128_u64[0] & (v3.m128_u64[0] ^ 0x8000000080000000LL)
                                   | _mm_andnot_ps(v9, v3).m128_u64[0];
    result.m_floats[1] = 0.0;
    result.m_floats[0] = v2.m128_f32[0];
  }
  else
  {
    v2.m128_f32[0] = v2.m128_f32[0] / v6;
    *(_QWORD *)result.m_floats = _mm_mul_ps(v4, _mm_shuffle_ps(v2, v2, 224)).m128_u64[0];
    v8 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[2]), v7);
    *(_QWORD *)&result.m_floats[2] = v8.m128_u64[0] & (v3.m128_u64[0] ^ 0x8000000080000000LL)
                                   | _mm_andnot_ps(v8, v3).m128_u64[0];
  }
  return result;
}


// Address: 0x1d8ce70 | Name: _ZNK15btCylinderShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btCylinderShape::localGetSupportingVertexWithoutMargin(
        const btCylinderShape *this,
        const btVector3 *vec)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm3
  __m128 v4; // xmm0
  float v6; // xmm5_4
  __m128 v7; // xmm4
  float v8; // xmm2_4
  __m128 v9; // xmm5
  btVector3 result; // xmm1_8:xmm0_8

  v2 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
  v3 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
  v4 = (__m128)LODWORD(vec->m_floats[0]);
  *(_QWORD *)&result.m_floats[2] = LODWORD(vec->m_floats[2]);
  v6 = fsqrt((float)(result.m_floats[2] * result.m_floats[2]) + (float)(v4.m128_f32[0] * v4.m128_f32[0]));
  v7.m128_i32[0] = 0;
  if ( v6 == 0.0 )
  {
    v4 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[1]), v7);
    *(_QWORD *)&result.m_floats[2] = 0;
    v4.m128_u64[0] = _mm_unpacklo_ps(
                       v2,
                       _mm_or_ps(_mm_and_ps(v4, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v3)), _mm_andnot_ps(v4, v3))).m128_u64[0];
  }
  else
  {
    v8 = v2.m128_f32[0] / v6;
    v4.m128_f32[0] = v4.m128_f32[0] * v8;
    v9 = _mm_cmplt_ss((__m128)LODWORD(vec->m_floats[1]), v7);
    v4.m128_u64[0] = _mm_unpacklo_ps(
                       v4,
                       _mm_or_ps(_mm_and_ps(v9, _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v3)), _mm_andnot_ps(v9, v3))).m128_u64[0];
    result.m_floats[2] = result.m_floats[2] * v8;
  }
  *(_QWORD *)result.m_floats = v4.m128_u64[0];
  return result;
}


// Address: 0x1d8cf00 | Name: _ZNK15btCylinderShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btCylinderShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btCylinderShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm5
  __m128 v10; // xmm4
  float v11; // xmm6_4
  float v12; // xmm2_4
  __m128 v13; // xmm6
  __m128 v14; // xmm4
  __m128 v15; // xmm2
  __m128 v16; // xmm5

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    v5 = 2;
    v6.m128_i32[0] = 0;
    do
    {
      v7 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
      v8 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
      v9 = (__m128)LODWORD(vectors->m_floats[v5 - 2]);
      v10 = (__m128)LODWORD(vectors->m_floats[v5]);
      v11 = fsqrt((float)(v10.m128_f32[0] * v10.m128_f32[0]) + (float)(v9.m128_f32[0] * v9.m128_f32[0]));
      if ( v11 == 0.0 )
      {
        v14 = _mm_cmplt_ss((__m128)LODWORD(vectors->m_floats[v5 - 1]), v6);
        v15 = _mm_unpacklo_ps(
                v7,
                _mm_or_ps(_mm_and_ps(_mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x), v14), _mm_andnot_ps(v14, v8)));
        v10 = 0;
        v16 = v15;
      }
      else
      {
        v12 = v7.m128_f32[0] / v11;
        v9.m128_f32[0] = v9.m128_f32[0] * v12;
        v13 = _mm_cmplt_ss((__m128)LODWORD(vectors->m_floats[v5 - 1]), v6);
        v16 = _mm_unpacklo_ps(
                v9,
                _mm_or_ps(_mm_and_ps(_mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x), v13), _mm_andnot_ps(v13, v8)));
        v10.m128_f32[0] = v10.m128_f32[0] * v12;
      }
      *(__m128 *)((char *)supportVerticesOut + v5 * 4 - 8) = _mm_movelh_ps(v16, v10);
      v5 += 4;
      --v4;
    }
    while ( v4 );
  }
}


// Address: 0x1d8cfc0 | Name: _ZNK16btCylinderShapeZ49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btCylinderShapeZ::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btCylinderShapeZ *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v8; // xmm2
  __m128 v9; // xmm3
  __m128 v10; // xmm5
  float v11; // xmm5_4
  __m128 v12; // xmm4
  __m128 v13; // xmm3
  __m128 v14; // xmm2
  __m128 v15; // xmm3

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    v5 = 2;
    v6.m128_i32[0] = 0;
    do
    {
      v7 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
      v8 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[2]);
      v9 = (__m128)*(unsigned __int64 *)&vectors->m_floats[v5 - 2];
      v10 = _mm_mul_ps(v9, v9);
      v11 = fsqrt(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]);
      if ( v11 == 0.0 )
      {
        v13 = _mm_cmplt_ss((__m128)LODWORD(vectors->m_floats[v5]), v6);
        v14 = _mm_or_ps(_mm_and_ps(_mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x), v13), _mm_andnot_ps(v13, v8));
        v15 = 0;
        v15.m128_f32[0] = v7.m128_f32[0];
      }
      else
      {
        v7.m128_f32[0] = v7.m128_f32[0] / v11;
        v15 = _mm_mul_ps(v9, _mm_shuffle_ps(v7, v7, 224));
        v12 = _mm_cmplt_ss((__m128)LODWORD(vectors->m_floats[v5]), v6);
        v14 = _mm_or_ps(_mm_and_ps(_mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x), v12), _mm_andnot_ps(v12, v8));
      }
      *(__m128 *)((char *)supportVerticesOut + v5 * 4 - 8) = _mm_movelh_ps(v15, v14);
      v5 += 4;
      --v4;
    }
    while ( v4 );
  }
}


// Address: 0x1d8d080 | Name: _ZNK16btCylinderShapeX49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btCylinderShapeX::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btCylinderShapeX *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm4
  __m128 v10; // xmm5
  float v11; // xmm5_4
  float v12; // xmm3_4
  __m128 v13; // xmm5
  __m128 v14; // xmm6
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  __m128 v17; // xmm4

  if ( numVectors > 0 )
  {
    v4 = (unsigned int)numVectors;
    v5 = 0;
    v6.m128_i32[0] = 0;
    do
    {
      v7 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[0]);
      v8 = (__m128)LODWORD(this->m_implicitShapeDimensions.m_floats[1]);
      v9 = (__m128)*(unsigned __int64 *)&vectors[v5].m_floats[1];
      v10 = _mm_mul_ps(v9, v9);
      v11 = fsqrt(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]);
      if ( v11 == 0.0 )
      {
        v15 = _mm_cmplt_ss((__m128)LODWORD(vectors[v5].m_floats[0]), v6);
        v16 = _mm_unpacklo_ps(
                _mm_or_ps(_mm_and_ps(_mm_xor_ps(v7, *(__m128 *)&stru_3E4970.x), v15), _mm_andnot_ps(v15, v7)),
                v8);
        v17 = 0;
      }
      else
      {
        v12 = v8.m128_f32[0] / v11;
        v13 = (__m128)*(unsigned __int64 *)&vectors[v5].m_floats[1];
        v13.m128_f32[0] = v9.m128_f32[0] * v12;
        v14 = _mm_cmplt_ss((__m128)LODWORD(vectors[v5].m_floats[0]), v6);
        v16 = _mm_unpacklo_ps(
                _mm_or_ps(_mm_and_ps(_mm_xor_ps(v7, *(__m128 *)&stru_3E4970.x), v14), _mm_andnot_ps(v14, v7)),
                v13);
        v17 = _mm_shuffle_ps(v9, v9, 229);
        v17.m128_f32[0] = v17.m128_f32[0] * v12;
      }
      supportVerticesOut[v5++] = (btVector3)_mm_movelh_ps(v16, v17);
      --v4;
    }
    while ( v4 );
  }
}


