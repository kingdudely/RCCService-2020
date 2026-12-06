// Address: 0x1dc9cd0 | Name: _ZN15btCylinderShapeD0Ev
void __fastcall btCylinderShape::~btCylinderShape(btCylinderShape *this)
{
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dc9cf0 | Name: _ZN15btCylinderShape15setLocalScalingERK9btVector3
void __fastcall btCylinderShape::setLocalScaling(btCylinderShape *this, const btVector3 *scaling)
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

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v2;
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v2;
  v4 = (*((float (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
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


// Address: 0x1dc9da0 | Name: _ZNK15btCylinderShape7getNameEv
const char *__fastcall btCylinderShape::getName(const btCylinderShape *this)
{
  return "CylinderY";
}


// Address: 0x1dc9dd0 | Name: _ZN15btCylinderShape9setMarginEf
void __fastcall btCylinderShape::setMargin(btCylinderShape *this, __m128 a2, btScalar collisionMargin)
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
  *(double *)a2.m128_u64 = (*((double (__fastcall **)(btCylinderShape *, double, btScalar))this->_vptr$btCollisionShape
                            + 13))(
                             this,
                             *(double *)a2.m128_u64,
                             collisionMargin);
  v11 = a2;
  *(double *)a2.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v8 = a2;
  v4 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = _mm_add_ps(_mm_unpacklo_ps(v11, v8), (__m128)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats);
  v8.m128_f32[0] = *(float *)&v4 + this->m_implicitShapeDimensions.m_floats[2];
  v5 = (__m128)LODWORD(v9);
  this->m_collisionMargin = v9;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v10 = v5;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v13 = v5;
  v6 = v8.m128_f32[0] - (*((float (__fastcall **)(btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = 0;
  v7.m128_f32[0] = v6;
  this->m_implicitShapeDimensions = (btVector3)_mm_movelh_ps(_mm_sub_ps(v12, _mm_unpacklo_ps(v10, v13)), v7);
}


// Address: 0x1dc9e80 | Name: _ZNK15btCylinderShape28calculateSerializeBufferSizeEv
int __fastcall btCylinderShape::calculateSerializeBufferSize(const btCylinderShape *this)
{
  return 64;
}


// Address: 0x1dc9e90 | Name: _ZNK15btCylinderShape9serializeEPvP12btSerializer
const char *__fastcall btCylinderShape::serialize(
        const btCylinderShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r12
  __int64 v5; // rax

  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btCylinderShape *))(*(_QWORD *)serializer + 80LL))(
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
  *((_DWORD *)dataBuffer + 14) = this->m_upAxis;
  return "btCylinderShapeData";
}


// Address: 0x1dc9f30 | Name: _ZNK15btCylinderShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btCylinderShape::localGetSupportingVertex(const btCylinderShape *this, const btVector3 *vec)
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

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 18))(this);
  v18 = v2;
  v17 = *(_QWORD *)&result.m_floats[2];
  if ( (*((float (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this) == 0.0 )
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
    *(double *)v11.m128_u64 = (*((double (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
    v14 = v13 * v11.m128_f32[0];
    *(_QWORD *)result.m_floats = _mm_add_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v19)).m128_u64[0];
    result.m_floats[3] = *((btScalar *)&v17 + 1);
    result.m_floats[2] = *(float *)&v17 + v14;
  }
  return result;
}


// Address: 0x1dca060 | Name: _ZNK15btCylinderShape9getRadiusEv
btScalar __fastcall btCylinderShape::getRadius(const btCylinderShape *this)
{
  float v2; // [rsp+8h] [rbp-10h]
  float v3; // [rsp+Ch] [rbp-Ch]

  v3 = this->m_implicitShapeDimensions.m_floats[0];
  v2 = (*((float (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  (*((void (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  (*((void (__fastcall **)(const btCylinderShape *))this->_vptr$btCollisionShape + 13))(this);
  return v2 + v3;
}


// Address: 0x1dca0b0 | Name: _ZN16btCylinderShapeXD0Ev
void __fastcall btCylinderShapeX::~btCylinderShapeX(btCylinderShapeX *this)
{
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dca0d0 | Name: _ZNK16btCylinderShapeX7getNameEv
const char *__fastcall btCylinderShapeX::getName(const btCylinderShapeX *this)
{
  return "CylinderX";
}


// Address: 0x1dca0e0 | Name: _ZNK16btCylinderShapeX9getRadiusEv
btScalar __fastcall btCylinderShapeX::getRadius(const btCylinderShapeX *this)
{
  float v2; // [rsp+Ch] [rbp-1Ch]
  __m128i v3; // [rsp+10h] [rbp-18h]

  v3 = (__m128i)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats;
  (*((void (__fastcall **)(const btCylinderShapeX *))this->_vptr$btCollisionShape + 13))(this);
  v2 = (*((float (__fastcall **)(const btCylinderShapeX *))this->_vptr$btCollisionShape + 13))(this);
  (*((void (__fastcall **)(const btCylinderShapeX *))this->_vptr$btCollisionShape + 13))(this);
  return v2 + *(float *)_mm_shuffle_epi32(v3, 229).m128i_i32;
}


// Address: 0x1dca130 | Name: _ZN16btCylinderShapeZD0Ev
void __fastcall btCylinderShapeZ::~btCylinderShapeZ(btCylinderShapeZ *this)
{
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dca150 | Name: _ZNK16btCylinderShapeZ7getNameEv
const char *__fastcall btCylinderShapeZ::getName(const btCylinderShapeZ *this)
{
  return "CylinderZ";
}


// Address: 0x1dca160 | Name: _ZNK16btCylinderShapeZ9getRadiusEv
btScalar __fastcall btCylinderShapeZ::getRadius(const btCylinderShapeZ *this)
{
  float v2; // [rsp+8h] [rbp-10h]
  float v3; // [rsp+Ch] [rbp-Ch]

  v3 = this->m_implicitShapeDimensions.m_floats[0];
  v2 = (*((float (__fastcall **)(const btCylinderShapeZ *))this->_vptr$btCollisionShape + 13))(this);
  (*((void (__fastcall **)(const btCylinderShapeZ *))this->_vptr$btCollisionShape + 13))(this);
  (*((void (__fastcall **)(const btCylinderShapeZ *))this->_vptr$btCollisionShape + 13))(this);
  return v2 + v3;
}


