// Address: 0x1d915e0 | Name: _ZNK13btSphereShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btSphereShape::localGetSupportingVertexWithoutMargin(
        const btSphereShape *this,
        const btVector3 *vec)
{
  btVector3 result; // xmm1_8:xmm0_8

  *(_QWORD *)result.m_floats = 0;
  *(_QWORD *)&result.m_floats[2] = 0;
  return result;
}


// Address: 0x1d915f0 | Name: _ZNK13btSphereShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i
void __fastcall btSphereShape::batchedUnitVectorGetSupportingVertexWithoutMargin(
        const btSphereShape *this,
        const btVector3 *vectors,
        btVector3 *supportVerticesOut,
        int numVectors)
{
  if ( numVectors > 0 )
    memset(supportVerticesOut, 0, 16LL * (unsigned int)numVectors);
}


// Address: 0x1d91610 | Name: _ZNK13btSphereShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btSphereShape::localGetSupportingVertex(const btSphereShape *this, const btVector3 *vec)
{
  __m128 v2; // xmm0
  __int64 v3; // xmm1_8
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
  __m128 v19; // [rsp+10h] [rbp-48h]
  __m128 v20; // [rsp+20h] [rbp-38h]
  float v21[10]; // [rsp+30h] [rbp-28h]

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 18))(this);
  v20 = v2;
  *(_QWORD *)v21 = v3;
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
  *(double *)v11.m128_u64 = (*((double (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 13))(this);
  v14 = v13 * v11.m128_f32[0];
  *(_QWORD *)result.m_floats = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v19), v20).m128_u64[0];
  result.m_floats[3] = v21[1];
  result.m_floats[2] = v21[0] + v14;
  return result;
}


// Address: 0x1d91710 | Name: _ZNK13btSphereShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btSphereShape::getAabb(
        const btSphereShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __m128 v9; // xmm5
  __m128 v10; // xmm2
  __m128 v11; // [rsp+0h] [rbp-48h]
  __m128 v12; // [rsp+10h] [rbp-38h]

  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = _mm_unpacklo_ps(v12, v11);
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v7);
  v9 = v7;
  v10 = (__m128)LODWORD(t->m_origin.m_floats[2]);
  v10.m128_f32[0] = v10.m128_f32[0] - v4.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(v8, _mm_shuffle_ps((__m128)0LL, v10, 1), 36);
  v4.m128_f32[0] = v4.m128_f32[0] + t->m_origin.m_floats[2];
  *(__m128 *)aabbMax = _mm_shuffle_ps(
                         _mm_add_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v9),
                         _mm_shuffle_ps((__m128)0LL, v4, 1),
                         36);
}


// Address: 0x1d917b0 | Name: _ZNK13btSphereShape21calculateLocalInertiaEfR9btVector3
void __fastcall btSphereShape::calculateLocalInertia(
        const btSphereShape *this,
        float a2,
        btScalar mass,
        btVector3 *inertia)
{
  btScalar v4; // xmm0_4
  float v5; // [rsp+0h] [rbp-14h]

  v5 = (*((float (__fastcall **)(const btSphereShape *, float, btScalar))this->_vptr$btCollisionShape + 13))(
         this,
         a2 * 0.40000001,
         mass)
     * (float)(a2 * 0.40000001);
  v4 = (*((float (__fastcall **)(const btSphereShape *))this->_vptr$btCollisionShape + 13))(this) * v5;
  inertia->m_floats[0] = v4;
  inertia->m_floats[1] = v4;
  inertia->m_floats[2] = v4;
  inertia->m_floats[3] = 0.0;
}


