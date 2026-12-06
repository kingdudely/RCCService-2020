// Address: 0x1d86ff0 | Name: _ZN10btBoxShapeC2ERK9btVector3
void __fastcall btBoxShape::btBoxShape(btBoxShape *this, const btVector3 *boxHalfExtents)
{
  int (**v3)(void); // rax
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  __int64 v7; // rsi
  __m128 v8; // xmm0
  float v9; // xmm3_4
  __m128 v10; // xmm0
  __m128 v11; // [rsp+0h] [rbp-38h]
  __m128 v12; // [rsp+10h] [rbp-28h]

  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  v3 = (int (**)(void))&off_299AD88;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299AD88;
  this->m_shapeType = 0;
  v4 = boxHalfExtents->m_floats[0];
  v5 = boxHalfExtents->m_floats[1];
  v6 = boxHalfExtents->m_floats[2];
  v7 = 2LL - (v6 > v5);
  if ( v5 > v4 )
    v7 = 2LL * (v6 <= v4);
  v8 = (__m128)LODWORD(boxHalfExtents->m_floats[v7]);
  if ( (float)(v8.m128_f32[0] * 0.1) < 0.039999999 )
  {
    btBoxShape::setMargin(this, 0.039999999);
    v3 = this->_vptr$btCollisionShape;
  }
  *(double *)v8.m128_u64 = ((double (__fastcall *)(btBoxShape *))v3[13])(this);
  v12 = v8;
  *(double *)v8.m128_u64 = (*((double (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v8;
  v9 = (float)(boxHalfExtents->m_floats[2] * this->m_localScaling.m_floats[2])
     - (*((float (__fastcall **)(btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v10 = 0;
  v10.m128_f32[0] = v9;
  this->m_implicitShapeDimensions = (btVector3)_mm_movelh_ps(
                                                 _mm_sub_ps(
                                                   _mm_mul_ps(
                                                     (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats,
                                                     (__m128)*(unsigned __int64 *)boxHalfExtents->m_floats),
                                                   _mm_unpacklo_ps(v12, v11)),
                                                 v10);
}


// Address: 0x1d87170 | Name: _ZNK10btBoxShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btBoxShape::getAabb(
        const btBoxShape *this,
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

  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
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


// Address: 0x1d87280 | Name: _ZNK10btBoxShape21calculateLocalInertiaEfR9btVector3
void __fastcall btBoxShape::calculateLocalInertia(const btBoxShape *this, float a2, btScalar mass, btVector3 *inertia)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // [rsp+0h] [rbp-38h]
  float v10; // [rsp+4h] [rbp-34h]
  float v11; // [rsp+8h] [rbp-30h]
  __m128i v13; // [rsp+10h] [rbp-28h]

  v13 = (__m128i)*(unsigned __int64 *)this->m_implicitShapeDimensions.m_floats;
  v11 = this->m_implicitShapeDimensions.m_floats[2];
  v10 = (*((float (__fastcall **)(const btBoxShape *, float, btScalar))this->_vptr$btCollisionShape + 13))(
          this,
          v11,
          mass);
  v9 = (*((float (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v4 = (*((float (__fastcall **)(const btBoxShape *))this->_vptr$btCollisionShape + 13))(this);
  v5 = *(float *)_mm_shuffle_epi32(v13, 229).m128i_i32;
  v6 = (float)((float)(v5 + v9) + (float)(v5 + v9)) * (float)((float)(v5 + v9) + (float)(v5 + v9));
  v7 = (float)((float)(v4 + v11) + (float)(v4 + v11)) * (float)((float)(v4 + v11) + (float)(v4 + v11));
  v8 = (float)((float)(v10 + *(float *)v13.m128i_i32) + (float)(v10 + *(float *)v13.m128i_i32))
     * (float)((float)(v10 + *(float *)v13.m128i_i32) + (float)(v10 + *(float *)v13.m128i_i32));
  inertia->m_floats[0] = (float)(v6 + v7) * (float)(a2 / 12.0);
  inertia->m_floats[1] = (float)(v7 + v8) * (float)(a2 / 12.0);
  inertia->m_floats[2] = (float)(v8 + v6) * (float)(a2 / 12.0);
  inertia->m_floats[3] = 0.0;
}


