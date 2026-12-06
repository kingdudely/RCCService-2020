// Address: 0x1d8d170 | Name: _ZN12btEmptyShapeD2Ev
void __fastcall btEmptyShape::~btEmptyShape(btEmptyShape *this)
{
  ;
}


// Address: 0x1d8d180 | Name: _ZN12btEmptyShapeD0Ev
void __fastcall btEmptyShape::~btEmptyShape(btEmptyShape *this)
{
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1d8d1a0 | Name: _ZNK12btEmptyShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btEmptyShape::getAabb(
        const btEmptyShape *this,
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

  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btEmptyShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btEmptyShape *))this->_vptr$btCollisionShape + 13))(this);
  v11 = v4;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btEmptyShape *))this->_vptr$btCollisionShape + 13))(this);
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


// Address: 0x1d8d240 | Name: _ZNK12btEmptyShape21calculateLocalInertiaEfR9btVector3
void __fastcall btEmptyShape::calculateLocalInertia(const btEmptyShape *this, double a2, btScalar a3, btVector3 *a4)
{
  ;
}


