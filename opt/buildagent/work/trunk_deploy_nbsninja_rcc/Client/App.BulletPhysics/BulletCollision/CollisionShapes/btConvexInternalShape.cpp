// Address: 0x1d898e0 | Name: _ZNK21btConvexInternalShape11getAabbSlowERK11btTransformR9btVector3S4_
void __fastcall btConvexInternalShape::getAabbSlow(
        const btConvexInternalShape *this,
        const btTransform *trans,
        btVector3 *minAabb,
        btVector3 *maxAabb)
{
  __int64 i; // r13
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  float v12; // xmm3_4
  __m128 v13; // xmm0
  __m128 v14; // xmm5
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm0
  __m128 v20; // xmm2
  float v21; // xmm3_4
  __m128 v22; // xmm0
  __m128 v23; // xmm5
  __m128 v24; // xmm2
  float v25; // [rsp+Ch] [rbp-6Ch]
  float v26[6]; // [rsp+10h] [rbp-68h]
  __m128 v27; // [rsp+28h] [rbp-50h] BYREF
  __m128 v28[4]; // [rsp+38h] [rbp-40h] BYREF

  v25 = (*((float (__fastcall **)(const btConvexInternalShape *))this->_vptr$btCollisionShape + 13))(this);
  for ( i = 0; i != 3; ++i )
  {
    *(_OWORD *)v26 = 0;
    v26[i] = 1.0;
    v7 = (__m128)LODWORD(v26[1]);
    v8 = (__m128)LODWORD(v26[2]);
    v9 = _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[2].m_floats),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[1].m_floats),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v26[0]), (__m128)LODWORD(v26[0]), 224),
               (__m128)*(unsigned __int64 *)trans->m_basis.m_el[0].m_floats)));
    v7.m128_f32[0] = (float)(v26[1] * trans->m_basis.m_el[1].m_floats[2])
                   + (float)(v26[0] * trans->m_basis.m_el[0].m_floats[2]);
    v8.m128_f32[0] = (float)(v26[2] * trans->m_basis.m_el[2].m_floats[2]) + v7.m128_f32[0];
    v10 = _mm_shuffle_ps((__m128)0LL, v8, 1);
    v27 = _mm_shuffle_ps(v9, v10, 36);
    *(double *)v10.m128_u64 = (*((double (__fastcall **)(const btConvexInternalShape *, __m128 *))this->_vptr$btCollisionShape
                               + 17))(
                                this,
                                &v27);
    v11 = v10;
    v12 = trans->m_basis.m_el[2].m_floats[0] * v10.m128_f32[0];
    v13 = _mm_shuffle_ps(v10, v10, 229);
    v14 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[1])),
              v13),
            _mm_mul_ps(
              _mm_shuffle_ps(v11, v11, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[0]))));
    v15 = (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]);
    v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] * v7.m128_f32[0])
                            + (float)((float)(trans->m_basis.m_el[2].m_floats[1] * v13.m128_f32[0]) + v12))
                    + trans->m_origin.m_floats[2];
    v27 = _mm_shuffle_ps(
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)trans->m_origin.m_floats,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v7, v7, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[2]))),
                v14)),
            _mm_shuffle_ps((__m128)0LL, v15, 1),
            36);
    maxAabb->m_floats[i] = v27.m128_f32[i] + v25;
    v26[i] = -1.0;
    v16 = (__m128)LODWORD(v26[1]);
    v17 = (__m128)LODWORD(v26[2]);
    v18 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[2].m_floats),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[1].m_floats),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v26[0]), (__m128)LODWORD(v26[0]), 224),
                (__m128)*(unsigned __int64 *)trans->m_basis.m_el[0].m_floats)));
    v16.m128_f32[0] = (float)(v26[1] * trans->m_basis.m_el[1].m_floats[2])
                    + (float)(v26[0] * trans->m_basis.m_el[0].m_floats[2]);
    v17.m128_f32[0] = (float)(v26[2] * trans->m_basis.m_el[2].m_floats[2]) + v16.m128_f32[0];
    v19 = _mm_shuffle_ps((__m128)0LL, v17, 1);
    v28[0] = _mm_shuffle_ps(v18, v19, 36);
    *(double *)v19.m128_u64 = (*((double (__fastcall **)(const btConvexInternalShape *, __m128 *))this->_vptr$btCollisionShape
                               + 17))(
                                this,
                                v28);
    v20 = v19;
    v21 = trans->m_basis.m_el[2].m_floats[0] * v19.m128_f32[0];
    v22 = _mm_shuffle_ps(v19, v19, 229);
    v23 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[1])),
              v22),
            _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[0]))));
    v24 = (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]);
    v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] * v16.m128_f32[0])
                            + (float)((float)(trans->m_basis.m_el[2].m_floats[1] * v22.m128_f32[0]) + v21))
                    + trans->m_origin.m_floats[2];
    v27 = _mm_shuffle_ps(
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)trans->m_origin.m_floats,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v16, v16, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[2]))),
                v23)),
            _mm_shuffle_ps((__m128)0LL, v24, 1),
            36);
    minAabb->m_floats[i] = v27.m128_f32[i] - v25;
  }
}


// Address: 0x1d89b70 | Name: _ZNK21btConvexInternalShape24localGetSupportingVertexERK9btVector3
btVector3 __fastcall btConvexInternalShape::localGetSupportingVertex(
        const btConvexInternalShape *this,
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

  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btConvexInternalShape *))this->_vptr$btCollisionShape + 18))(this);
  v18 = v2;
  v17 = *(_QWORD *)&result.m_floats[2];
  if ( (*((float (__fastcall **)(const btConvexInternalShape *))this->_vptr$btCollisionShape + 13))(this) == 0.0 )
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
    *(double *)v11.m128_u64 = (*((double (__fastcall **)(const btConvexInternalShape *))this->_vptr$btCollisionShape + 13))(this);
    v14 = v13 * v11.m128_f32[0];
    *(_QWORD *)result.m_floats = _mm_add_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v19)).m128_u64[0];
    result.m_floats[3] = *((btScalar *)&v17 + 1);
    result.m_floats[2] = *(float *)&v17 + v14;
  }
  return result;
}


// Address: 0x1d89ce0 | Name: _ZNK32btConvexInternalAabbCachingShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btConvexInternalAabbCachingShape::getAabb(
        const btConvexInternalAabbCachingShape *this,
        const btTransform *trans,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  float v6; // xmm0_4
  __m128 v7; // xmm5
  float v8; // xmm9_4
  float v9; // xmm8_4
  __m128 v10; // xmm11
  __m128 v11; // xmm3
  __m128 v12; // xmm12
  __m128 v13; // xmm4
  float v14; // xmm7_4
  __m128 v15; // xmm13
  __m128 v16; // xmm8
  __m128 v17; // xmm9
  __m128 v18; // xmm10
  float v19; // xmm7_4
  __m128 v20; // xmm1
  float v21; // xmm2_4
  __m128 v22; // xmm5
  __m128 v23; // xmm0
  __m128 v24; // xmm5
  __m128 v25; // xmm13
  __m128 v26; // xmm1

  v6 = (*((float (__fastcall **)(const btConvexInternalAabbCachingShape *))this->_vptr$btCollisionShape + 13))(this);
  v7 = (__m128)LODWORD(this->m_localAabbMax.m_floats[0]);
  v8 = this->m_localAabbMin.m_floats[0];
  v9 = this->m_localAabbMin.m_floats[1];
  v10 = v7;
  v11 = (__m128)LODWORD(this->m_localAabbMax.m_floats[1]);
  v12 = v11;
  v13 = (__m128)LODWORD(this->m_localAabbMax.m_floats[2]);
  v14 = this->m_localAabbMin.m_floats[2];
  v15 = v13;
  v10.m128_f32[0] = (float)((float)(v7.m128_f32[0] - v8) * 0.5) + v6;
  v12.m128_f32[0] = (float)((float)(v11.m128_f32[0] - v9) * 0.5) + v6;
  v15.m128_f32[0] = (float)((float)(v13.m128_f32[0] - v14) * 0.5) + v6;
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v8) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v9) * 0.5;
  v13.m128_f32[0] = (float)(v13.m128_f32[0] + v14) * 0.5;
  v16 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[0]));
  v17 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[1]));
  v18 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[2]));
  v19 = trans->m_basis.m_el[2].m_floats[0];
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v18),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v17), _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v16)));
  v21 = trans->m_basis.m_el[2].m_floats[1];
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * v21) + (float)(v7.m128_f32[0] * v19);
  v22 = (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]);
  v23 = _mm_and_ps((__m128)xmmword_3E5B40, v22);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v22.m128_f32[0]) + v11.m128_f32[0];
  v24 = _mm_add_ps((__m128)*(unsigned __int64 *)trans->m_origin.m_floats, v20);
  v23.m128_f32[0] = v23.m128_f32[0] * v15.m128_f32[0];
  v25 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), _mm_and_ps(v18, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_and_ps(v17, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_and_ps(v16, (__m128)xmmword_3E5B40))));
  v13.m128_f32[0] = v13.m128_f32[0] + trans->m_origin.m_floats[2];
  v23.m128_f32[0] = v23.m128_f32[0]
                  + (float)((float)(fabs(v21) * v12.m128_f32[0]) + (float)(fabs(v19) * v10.m128_f32[0]));
  v26 = v13;
  v26.m128_f32[0] = v13.m128_f32[0] - v23.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v24, v25), _mm_shuffle_ps((__m128)0LL, v26, 1), 36);
  v23.m128_f32[0] = v23.m128_f32[0] + v13.m128_f32[0];
  *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v25, v24), _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
}


// Address: 0x1d89ee0 | Name: _ZN32btConvexInternalAabbCachingShape15recalcLocalAabbEv
void __fastcall btConvexInternalAabbCachingShape::recalcLocalAabb(btConvexInternalAabbCachingShape *this)
{
  float m_collisionMargin; // xmm0_4
  __int128 v2; // [rsp+0h] [rbp-68h] BYREF
  __int128 v3; // [rsp+10h] [rbp-58h]
  __int128 v4; // [rsp+20h] [rbp-48h]
  __int128 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h]
  __int128 v7; // [rsp+50h] [rbp-18h]

  this->m_isLocalAabbValid = 1;
  if ( !(_BYTE)byte_2AAE6C0 && __cxa_guard_acquire(&byte_2AAE6C0) )
  {
    dword_2AAE660[0].m_floats[0] = 1.0;
    xmmword_2AAE664 = 0;
    dword_2AAE674 = 1065353216;
    xmmword_2AAE678 = 0;
    qword_2AAE688 = 1065353216;
    dword_2AAE690 = -1082130432;
    xmmword_2AAE694 = 0;
    dword_2AAE6A4 = -1082130432;
    xmmword_2AAE6A8 = 0;
    qword_2AAE6B8 = 3212836864LL;
    __cxa_guard_release(&byte_2AAE6C0);
  }
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v2 = 0;
  (*((void (__fastcall **)(btConvexInternalAabbCachingShape *, const btVector3 *, __int128 *, __int64))this->_vptr$btCollisionShape
   + 20))(
    this,
    dword_2AAE660,
    &v2,
    6);
  m_collisionMargin = this->m_collisionMargin;
  this->m_localAabbMax.m_floats[0] = *(float *)&v2 + m_collisionMargin;
  this->m_localAabbMin.m_floats[0] = *(float *)&v5 - m_collisionMargin;
  this->m_localAabbMax.m_floats[1] = *((float *)&v3 + 1) + m_collisionMargin;
  this->m_localAabbMin.m_floats[1] = *((float *)&v6 + 1) - m_collisionMargin;
  this->m_localAabbMax.m_floats[2] = *((float *)&v4 + 2) + m_collisionMargin;
  this->m_localAabbMin.m_floats[2] = *((float *)&v7 + 2) - m_collisionMargin;
}


