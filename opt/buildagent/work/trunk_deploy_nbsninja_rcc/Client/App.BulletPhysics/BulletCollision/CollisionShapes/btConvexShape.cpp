// Address: 0x1d8b3a0 | Name: _ZN13btConvexShapeD0Ev
void __fastcall __noreturn btConvexShape::~btConvexShape(btConvexShape *this)
{
  BUG();
}


// Address: 0x1d8b3b0 | Name: _ZNK13btConvexShape7projectERK11btTransformRK9btVector3RfS6_
void __fastcall btConvexShape::project(
        const btConvexShape *this,
        const btTransform *trans,
        const btVector3 *dir,
        btScalar *min,
        btScalar *max)
{
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm4
  __m128 v13; // xmm0
  float v14; // xmm5_4
  float v15; // xmm3_4
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  __m128 v21; // xmm0
  float v22; // xmm0_4
  int v23; // xmm1_4
  float v24; // [rsp+8h] [rbp-60h]
  float v25; // [rsp+Ch] [rbp-5Ch]
  __m128 v26; // [rsp+10h] [rbp-58h] BYREF
  __m128 v27; // [rsp+20h] [rbp-48h]
  __m128 v28[3]; // [rsp+30h] [rbp-38h] BYREF

  v9 = (__m128)LODWORD(dir->m_floats[0]);
  v10 = (__m128)LODWORD(dir->m_floats[1]);
  v11 = (__m128)LODWORD(dir->m_floats[2]);
  v12 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[2].m_floats),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[1].m_floats),
            _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)trans->m_basis.m_el[0].m_floats)));
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * trans->m_basis.m_el[1].m_floats[2])
                  + (float)(v9.m128_f32[0] * trans->m_basis.m_el[0].m_floats[2]);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * trans->m_basis.m_el[2].m_floats[2]) + v10.m128_f32[0];
  v13 = _mm_shuffle_ps((__m128)0LL, v11, 1);
  v26 = _mm_shuffle_ps(v12, v13, 36);
  *(double *)v13.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, __m128 *))this->_vptr$btCollisionShape + 17))(
                              this,
                              &v26);
  v14 = trans->m_basis.m_el[0].m_floats[0] * v13.m128_f32[0];
  v11.m128_f32[0] = trans->m_basis.m_el[1].m_floats[0] * v13.m128_f32[0];
  v15 = trans->m_basis.m_el[2].m_floats[0] * v13.m128_f32[0];
  v13.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  v24 = (float)((float)(trans->m_basis.m_el[0].m_floats[2] * v10.m128_f32[0])
              + (float)((float)(trans->m_basis.m_el[0].m_floats[1] * v13.m128_f32[0]) + v14))
      + trans->m_origin.m_floats[0];
  v25 = (float)((float)(trans->m_basis.m_el[1].m_floats[2] * v10.m128_f32[0])
              + (float)((float)(trans->m_basis.m_el[1].m_floats[1] * v13.m128_f32[0]) + v11.m128_f32[0]))
      + trans->m_origin.m_floats[1];
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * trans->m_basis.m_el[2].m_floats[2])
                          + (float)((float)(v13.m128_f32[0] * trans->m_basis.m_el[2].m_floats[1]) + v15))
                  + trans->m_origin.m_floats[2];
  v27 = v10;
  v16 = 0;
  v16.m128_f32[0] = -v26.m128_f32[2];
  v17 = _mm_movelh_ps(_mm_xor_ps((__m128)v26.m128_u64[0], *(__m128 *)&stru_3E4970.x), v16);
  v28[0] = v17;
  *(double *)v17.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, __m128 *))this->_vptr$btCollisionShape + 17))(
                              this,
                              v28);
  v18 = _mm_mul_ps((__m128)*(unsigned __int64 *)trans->m_basis.m_el[1].m_floats, v17);
  v18.m128_f32[0] = (float)(trans->m_basis.m_el[1].m_floats[2] * v16.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v18.m128_f32[0]);
  v19 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v16, v16, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v17, v17, 229),
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v17, v17, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[0])))));
  v18.m128_f32[0] = v18.m128_f32[0] + trans->m_origin.m_floats[1];
  v20 = _mm_unpacklo_ps((__m128)LODWORD(trans->m_origin.m_floats[0]), (__m128)LODWORD(trans->m_origin.m_floats[2]));
  *min = (float)(v27.m128_f32[0] * dir->m_floats[2])
       + (float)((float)(v25 * dir->m_floats[1]) + (float)(v24 * dir->m_floats[0]));
  v21 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(dir->m_floats[0]), (__m128)LODWORD(dir->m_floats[2])),
          _mm_add_ps(v20, v19));
  v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0]
      + (float)((float)(v18.m128_f32[0] * dir->m_floats[1]) + v21.m128_f32[0]);
  *max = v22;
  v23 = *(_DWORD *)min;
  if ( *min > v22 )
  {
    *min = v22;
    *(_DWORD *)max = v23;
  }
}


// Address: 0x1d8b600 | Name: _ZNK13btConvexShape11getAabbSlowERK11btTransformR9btVector3S4_RKS3_
void __fastcall btConvexShape::getAabbSlow(
        const btConvexShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax,
        const btVector3 *scale)
{
  __int64 i; // rbp
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 v12; // xmm0
  btVector3 SupportVertexNonVirtual; // kr00_16
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm5
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  btVector3 v22; // kr10_16
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm5
  __m128 v26; // xmm2
  float v27; // [rsp+Ch] [rbp-6Ch]
  float v28[6]; // [rsp+10h] [rbp-68h]
  btVector3 localDir; // [rsp+28h] [rbp-50h] BYREF
  btVector3 v30; // [rsp+38h] [rbp-40h] BYREF

  v27 = (*((float (__fastcall **)(const btConvexShape *))this->_vptr$btCollisionShape + 13))(this);
  for ( i = 0; i != 3; ++i )
  {
    *(_OWORD *)v28 = 0;
    v28[i] = 1.0;
    v9 = (__m128)LODWORD(v28[1]);
    v10 = (__m128)LODWORD(v28[2]);
    v11 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[2].m_floats),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[1].m_floats),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v28[0]), (__m128)LODWORD(v28[0]), 224),
                (__m128)*(unsigned __int64 *)t->m_basis.m_el[0].m_floats)));
    v10.m128_f32[0] = (float)(v28[2] * t->m_basis.m_el[2].m_floats[2])
                    + (float)((float)(v28[1] * t->m_basis.m_el[1].m_floats[2])
                            + (float)(v28[0] * t->m_basis.m_el[0].m_floats[2]));
    v12 = _mm_shuffle_ps((__m128)0LL, v10, 1);
    localDir = (btVector3)_mm_shuffle_ps(v11, v12, 36);
    SupportVertexNonVirtual = btConvexShape::localGetSupportVertexNonVirtual(this, &localDir, scale);
    v9.m128_u64[0] = *(_QWORD *)&SupportVertexNonVirtual.m_floats[2];
    v12.m128_u64[0] = *(_QWORD *)SupportVertexNonVirtual.m_floats;
    v14 = v12;
    v15 = _mm_shuffle_ps(v12, v12, 229);
    v16 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
              v15),
            _mm_mul_ps(
              _mm_shuffle_ps(v14, v14, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]))));
    v17 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
    v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] * SupportVertexNonVirtual.m_floats[2])
                            + (float)((float)(t->m_basis.m_el[2].m_floats[1] * v15.m128_f32[0])
                                    + (float)(t->m_basis.m_el[2].m_floats[0] * SupportVertexNonVirtual.m_floats[0])))
                    + t->m_origin.m_floats[2];
    localDir = (btVector3)_mm_shuffle_ps(
                            _mm_add_ps(
                              (__m128)*(unsigned __int64 *)t->m_origin.m_floats,
                              _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_shuffle_ps(v9, v9, 224),
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]))),
                                v16)),
                            _mm_shuffle_ps((__m128)0LL, v17, 1),
                            36);
    aabbMax->m_floats[i] = localDir.m_floats[i] + v27;
    v28[i] = -1.0;
    v18 = (__m128)LODWORD(v28[1]);
    v19 = (__m128)LODWORD(v28[2]);
    v20 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[2].m_floats),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[1].m_floats),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v28[0]), (__m128)LODWORD(v28[0]), 224),
                (__m128)*(unsigned __int64 *)t->m_basis.m_el[0].m_floats)));
    v19.m128_f32[0] = (float)(v28[2] * t->m_basis.m_el[2].m_floats[2])
                    + (float)((float)(v28[1] * t->m_basis.m_el[1].m_floats[2])
                            + (float)(v28[0] * t->m_basis.m_el[0].m_floats[2]));
    v21 = _mm_shuffle_ps((__m128)0LL, v19, 1);
    v30 = (btVector3)_mm_shuffle_ps(v20, v21, 36);
    v22 = btConvexShape::localGetSupportVertexNonVirtual(this, &v30, scale);
    v18.m128_u64[0] = *(_QWORD *)&v22.m_floats[2];
    v21.m128_u64[0] = *(_QWORD *)v22.m_floats;
    v23 = v21;
    v24 = _mm_shuffle_ps(v21, v21, 229);
    v25 = _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
              v24),
            _mm_mul_ps(
              _mm_shuffle_ps(v23, v23, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]))));
    v26 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
    v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] * v22.m_floats[2])
                            + (float)((float)(t->m_basis.m_el[2].m_floats[1] * v24.m128_f32[0])
                                    + (float)(t->m_basis.m_el[2].m_floats[0] * v22.m_floats[0])))
                    + t->m_origin.m_floats[2];
    localDir = (btVector3)_mm_shuffle_ps(
                            _mm_add_ps(
                              (__m128)*(unsigned __int64 *)t->m_origin.m_floats,
                              _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_shuffle_ps(v18, v18, 224),
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]))),
                                v25)),
                            _mm_shuffle_ps((__m128)0LL, v26, 1),
                            36);
    aabbMin->m_floats[i] = localDir.m_floats[i] - v27;
  }
}


// Address: 0x1d8b890 | Name: _ZNK13btConvexShape31localGetSupportVertexNonVirtualERK9btVector3S2_
btVector3 __fastcall btConvexShape::localGetSupportVertexNonVirtual(
        const btConvexShape *this,
        const btVector3 *localDir,
        const btVector3 *scale)
{
  __m128 v3; // xmm3
  double v4; // xmm4_8
  const btVector3 *v5; // r14
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  btVector3 SupportVertexNonVirtual; // kr00_16
  unsigned __int64 v10; // xmm2_8
  __int64 v11; // rcx
  __m128 v12; // xmm7
  __int64 v13; // rax
  float v14; // xmm2_4
  int v15; // edx
  __int64 i; // rdi
  __m128 v17; // xmm6
  float v18; // xmm5_4
  unsigned __int64 v19; // xmm6_8
  double v20; // xmm2_8
  __int64 v21; // rcx
  __m128 v22; // xmm0
  float v23; // xmm3_4
  __m128 v24; // xmm1
  __m128i v25; // xmm2
  __m128 v26; // xmm2
  float v27; // xmm0_4
  float v28; // xmm1_4
  __m128 v29; // xmm0
  float v30; // xmm3_4
  btVector3 result; // xmm1_8:xmm0_8
  double v33; // [rsp+0h] [rbp-58h]

  v5 = localDir;
  v7 = (__m128)LODWORD(scale->m_floats[0]);
  if ( v7.m128_f32[0] == 0.0 && scale->m_floats[1] == 0.0 && scale->m_floats[2] == 0.0 )
  {
    SupportVertexNonVirtual = btConvexShape::localGetSupportVertexNonVirtual(this, localDir);
    v8.m128_u64[0] = *(_QWORD *)&SupportVertexNonVirtual.m_floats[2];
    v10 = *(_QWORD *)SupportVertexNonVirtual.m_floats;
  }
  else
  {
    v10 = 0;
    v8.m128_u64[0] = 0;
    if ( this->m_shapeType == 4 )
    {
      v11 = *((int *)this + 29);
      v12 = 0;
      if ( v11 <= 0 )
      {
        v20 = 0.0;
      }
      else
      {
        v13 = *((_QWORD *)this + 16);
        v14 = localDir->m_floats[0] * v7.m128_f32[0];
        v8 = (__m128)*(unsigned __int64 *)&scale->m_floats[1];
        v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&localDir->m_floats[1], v8);
        localDir = (const btVector3 *)(v13 + 4);
        v15 = -1;
        LODWORD(v4) = -8388609;
        for ( i = 0; i != v11; ++i )
        {
          v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)localDir->m_floats, v3);
          v18 = (float)(localDir[-1].m_floats[3] * v14) + v17.m128_f32[0];
          v19 = _mm_shuffle_ps(v17, v17, 229).m128_u64[0];
          *(float *)&v19 = *(float *)&v19 + v18;
          if ( *(float *)&v19 > *(float *)&v4 )
            v15 = i;
          *(float *)&v19 = fmaxf(*(float *)&v19, *(float *)&v4);
          ++localDir;
          v4 = *(double *)&v19;
        }
        v20 = 0.0;
        if ( v15 >= 0 )
        {
          v21 = 16LL * v15;
          v7 = _mm_mul_ps(_mm_unpacklo_ps(v7, v8), (__m128)*(unsigned __int64 *)(v13 + v21));
          v8.m128_u64[0] = _mm_shuffle_ps(v8, v8, 229).m128_u64[0];
          v8.m128_f32[0] = v8.m128_f32[0] * *(float *)(v13 + v21 + 8);
          HIDWORD(v20) = 0;
          *(float *)&v20 = v8.m128_f32[0];
          v12 = v7;
        }
      }
      v33 = v20;
      if ( (*((float (__fastcall **)(const btConvexShape *, const btVector3 *, double, double, double, double, double))this->_vptr$btCollisionShape
            + 13))(
             this,
             localDir,
             *(double *)v7.m128_u64,
             *(double *)v8.m128_u64,
             v20,
             *(double *)v3.m128_u64,
             v4) == 0.0 )
      {
        v10 = v12.m128_u64[0];
        *(double *)v8.m128_u64 = v33;
      }
      else
      {
        v22 = (__m128)*(unsigned __int64 *)v5->m_floats;
        v23 = v5->m_floats[2];
        v24 = _mm_mul_ps(v22, v22);
        v24.m128_f32[0] = (float)(v23 * v23) + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]);
        v25 = _mm_srai_epi32(
                _mm_slli_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v24.m128_f32[0] < 1.4210855e-14), 80), 0x1Fu),
                0x1Fu);
        v26 = (__m128)_mm_or_si128(_mm_and_si128(v25, (__m128i)xmmword_3E9350), _mm_andnot_si128(v25, (__m128i)v22));
        v22.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v26, 229).m128i_i32;
        v27 = (float)(v22.m128_f32[0] * v22.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0]);
        if ( v24.m128_f32[0] < 1.4210855e-14 )
          v23 = -1.0;
        v28 = (float)(v23 * v23) + v27;
        v29 = 0;
        v29.m128_f32[0] = fsqrt(v28);
        v8 = (__m128)0x3F800000u;
        v8.m128_f32[0] = 1.0 / v29.m128_f32[0];
        v30 = v23 * (float)(1.0 / v29.m128_f32[0]);
        *(double *)v29.m128_u64 = (*((double (__fastcall **)(const btConvexShape *))this->_vptr$btCollisionShape + 13))(this);
        v10 = _mm_add_ps(v12, _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), _mm_mul_ps(v26, _mm_shuffle_ps(v8, v8, 224)))).m128_u64[0];
        v8.m128_i32[1] = HIDWORD(v33);
        v8.m128_f32[0] = *(float *)&v33 + (float)(v30 * v29.m128_f32[0]);
      }
    }
  }
  *(_QWORD *)result.m_floats = v10;
  *(_QWORD *)&result.m_floats[2] = v8.m128_u64[0];
  return result;
}


// Address: 0x1d8bab0 | Name: _ZNK13btConvexShape31localGetSupportVertexNonVirtualERK9btVector3
btVector3 __fastcall btConvexShape::localGetSupportVertexNonVirtual(
        const btConvexShape *this,
        const btVector3 *localDir)
{
  __int128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm3
  float v5; // xmm2_4
  float v6; // xmm3_4
  btVector3 SupportVertexWithoutMarginNonVirtual; // kr00_16
  __m128 v8; // xmm4
  float v9; // xmm3_4
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  int (**v15)(void); // rax
  btVector3 result; // xmm1_8:xmm0_8
  btVector3 v17; // [rsp+0h] [rbp-38h] BYREF
  __m128 v18; // [rsp+10h] [rbp-28h]
  float v19[6]; // [rsp+20h] [rbp-18h]

  v17 = *localDir;
  v2 = LODWORD(v17.m_floats[0]);
  v3 = (__m128)*(unsigned __int64 *)&v17.m_floats[1];
  v4 = _mm_mul_ps(v3, v3);
  if ( (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(*(float *)&v2 * *(float *)&v2) + v4.m128_f32[0])) >= 1.4210855e-14 )
  {
    LODWORD(v5) = _mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v17.m_floats[1], 229).m128i_u32[0];
  }
  else
  {
    v17 = (btVector3)xmmword_3EA140;
    v5 = -1.0;
    v3 = (__m128)0xBF800000;
    v2 = 0xBF800000;
  }
  v6 = fsqrt((float)(v5 * v5) + (float)((float)(v3.m128_f32[0] * v3.m128_f32[0]) + (float)(*(float *)&v2 * *(float *)&v2)));
  v17.m_floats[0] = *(float *)&v2 * (float)(1.0 / v6);
  v17.m_floats[1] = v3.m128_f32[0] * (float)(1.0 / v6);
  v17.m_floats[2] = (float)(1.0 / v6) * v5;
  SupportVertexWithoutMarginNonVirtual = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(this, &v17);
  *(_QWORD *)&v2 = *(_QWORD *)&SupportVertexWithoutMarginNonVirtual.m_floats[2];
  v3.m128_u64[0] = *(_QWORD *)SupportVertexWithoutMarginNonVirtual.m_floats;
  v8 = v3;
  v9 = SupportVertexWithoutMarginNonVirtual.m_floats[2];
  switch ( this->m_shapeType )
  {
    case 0:
    case 1:
    case 4:
    case 5:
    case 0xA:
    case 0xB:
    case 0xD:
      v3.m128_i32[0] = *((_DWORD *)this + 14);
      break;
    case 8:
      v3.m128_f32[0] = *((float *)this + 10) * *((float *)this + 6);
      break;
    default:
      v15 = this->_vptr$btCollisionShape;
      *(_OWORD *)v19 = v2;
      v18 = v3;
      ((void (__fastcall *)(const btConvexShape *))v15[13])(this);
      v8 = v18;
      v9 = v19[0];
      break;
  }
  v10 = (__m128)LODWORD(v17.m_floats[0]);
  v10.m128_f32[0] = (float)(v17.m_floats[0] * v3.m128_f32[0]) + v8.m128_f32[0];
  v11 = _mm_shuffle_ps(v8, v8, 229);
  v11.m128_f32[0] = v11.m128_f32[0] + (float)(v17.m_floats[1] * v3.m128_f32[0]);
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v9 + (float)(v3.m128_f32[0] * v17.m_floats[2]);
  *(_QWORD *)result.m_floats = _mm_unpacklo_ps(v10, v11).m128_u64[0];
  return result;
}


// Address: 0x1d8bbf0 | Name: _ZNK13btConvexShape44localGetSupportVertexWithoutMarginNonVirtualERK9btVector3S2_
btVector3 __fastcall btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(
        const btConvexShape *this,
        const btVector3 *localDir,
        const btVector3 *scale)
{
  __m128 v3; // xmm2
  btVector3 SupportVertexWithoutMarginNonVirtual; // kr00_16
  int m_shapeType; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  float v10; // xmm1_4
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  float *v13; // rsi
  int v14; // edx
  float v15; // xmm5_4
  __int64 i; // rdi
  __m128 v17; // xmm7
  float v18; // xmm7_4
  __int64 v19; // rcx
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  float v23; // xmm0_4
  __m128 v24; // xmm1
  float v25; // xmm2_4
  __int64 v26; // rcx
  __int64 v27; // rcx
  btVector3 result; // xmm1_8:xmm0_8

  v3 = (__m128)LODWORD(scale->m_floats[0]);
  if ( v3.m128_f32[0] == 0.0 && scale->m_floats[1] == 0.0 && scale->m_floats[2] == 0.0 )
  {
    SupportVertexWithoutMarginNonVirtual = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(this, localDir);
    *(_QWORD *)&result.m_floats[2] = *(_QWORD *)&SupportVertexWithoutMarginNonVirtual.m_floats[2];
    *(_QWORD *)result.m_floats = *(_QWORD *)SupportVertexWithoutMarginNonVirtual.m_floats;
  }
  else
  {
    m_shapeType = this->m_shapeType;
    if ( m_shapeType == 1 )
    {
      v20 = (__m128)LODWORD(localDir->m_floats[0]);
      v21 = (__m128)*(unsigned __int64 *)&localDir->m_floats[1];
      v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 92), v21);
      v23 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0]
          + (float)((float)(*((float *)this + 22) * v20.m128_f32[0]) + v22.m128_f32[0]);
      v24 = _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v21, 229),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 20), (__m128)*((unsigned int *)this + 28))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v21, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 19), (__m128)*((unsigned int *)this + 27))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v20, v20, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 18), (__m128)*((unsigned int *)this + 26)))));
      v25 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
      v26 = 2LL * (v25 > v24.m128_f32[0]);
      if ( v23 > v24.m128_f32[0] )
        v26 = (v25 > v23) + 1LL;
      v27 = 16 * v26;
      *(_QWORD *)result.m_floats = *(_QWORD *)((char *)this + v27 + 72);
      *(_QWORD *)&result.m_floats[2] = *(unsigned int *)((char *)this + v27 + 80);
    }
    else
    {
      *(_QWORD *)result.m_floats = 0;
      if ( m_shapeType == 4 )
      {
        v8 = *((int *)this + 29);
        if ( v8 <= 0 )
        {
          *(_QWORD *)&result.m_floats[2] = 0;
        }
        else
        {
          v9 = *((_QWORD *)this + 16);
          v10 = localDir->m_floats[0] * v3.m128_f32[0];
          v11 = (__m128)*(unsigned __int64 *)&scale->m_floats[1];
          v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&localDir->m_floats[1], v11);
          v13 = (float *)(v9 + 4);
          v14 = -1;
          v15 = -3.4028235e38;
          for ( i = 0; i != v8; ++i )
          {
            v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)v13, v12);
            v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)((float)(*(v13 - 1) * v10) + v17.m128_f32[0]);
            if ( v18 > v15 )
              v14 = i;
            v13 += 4;
            v15 = fmaxf(v18, v15);
          }
          *(_QWORD *)&result.m_floats[2] = 0;
          if ( v14 >= 0 )
          {
            v19 = 16LL * v14;
            result.m_floats[3] = 0.0;
            result.m_floats[2] = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] * *(float *)(v9 + v19 + 8);
            *(_QWORD *)result.m_floats = _mm_mul_ps(_mm_unpacklo_ps(v3, v11), (__m128)*(unsigned __int64 *)(v9 + v19)).m128_u64[0];
          }
        }
      }
      else
      {
        *(_QWORD *)&result.m_floats[2] = 0;
      }
    }
  }
  return result;
}


// Address: 0x1d8bda0 | Name: _ZNK13btConvexShape44localGetSupportVertexWithoutMarginNonVirtualERK9btVector3
btVector3 __fastcall btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(
        const btConvexShape *this,
        const btVector3 *localDir)
{
  double v2; // xmm0_8
  double v3; // xmm1_8
  double v5; // kr00_8
  double v6; // kr10_8
  __m128 v8; // xmm0
  __m128 v9; // rt1
  __m128 v10; // xmm3
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  float v14; // xmm0_4
  __m128 v15; // xmm1
  float v16; // xmm2_4
  __int64 v17; // rcx
  __int64 v18; // rcx
  btVector3 v19; // kr20_16
  __int64 v20; // rcx
  __int64 v21; // rax
  __m128 v22; // xmm2
  float v23; // xmm1_4
  float v24; // xmm3_4
  __m128 v25; // xmm6
  __m128 v26; // xmm4
  float *v27; // rsi
  int v28; // edx
  float v29; // xmm5_4
  __int64 i; // rdi
  __m128 v31; // xmm7
  float v32; // xmm7_4
  __int64 v33; // rcx
  float v34; // xmm1_4
  __m128 v35; // xmm6
  __m128 v36; // xmm4
  float *v37; // rsi
  float v38; // xmm5_4
  __int64 j; // rdi
  __m128 v40; // xmm7
  float v41; // xmm7_4
  __int64 v42; // rcx
  __m128 v43; // xmm0
  __m128 v44; // xmm2
  __int64 v45; // rax
  float v46; // xmm9_4
  __m128 v47; // xmm1
  __m128 v48; // xmm3
  float v49; // xmm3_4
  __m128 v50; // xmm13
  float v51; // xmm10_4
  btScalar v52; // eax
  btScalar v53; // ecx
  __int64 v54; // rsi
  float v55; // xmm0_4
  __int64 v56; // rdx
  __int64 v57; // rcx
  __m128 v58; // xmm13
  __m128 v59; // xmm2
  __m128 v60; // xmm6
  __m128 v61; // xmm1
  __m128 v62; // xmm4
  float v63; // xmm12_4
  __m128 v64; // xmm4
  __m128 v65; // xmm0
  __m128 v66; // xmm7
  __m128 v67; // xmm3
  float v68; // xmm2_4
  __m128 v69; // xmm3
  __m128 v70; // xmm1
  __m128 v71; // xmm13
  __m128 v72; // xmm0
  __int64 v73; // rax
  float v74; // xmm1_4
  __m128 v75; // xmm2
  float v76; // xmm4_4
  float v77; // xmm5_4
  __m128 v78; // xmm3
  float v79; // xmm1_4
  __m128 v80; // xmm5
  __m128 v81; // xmm0
  btVector3 result; // xmm1_8:xmm0_8
  __int128 v83; // [rsp+0h] [rbp-38h]
  __int64 v84; // [rsp+18h] [rbp-20h]
  unsigned int v85; // [rsp+20h] [rbp-18h]
  _DWORD v86[4]; // [rsp+28h] [rbp-10h]

  v5 = v3;
  v6 = v2;
  *(_QWORD *)result.m_floats = 0;
  *(_QWORD *)&result.m_floats[2] = 0;
  switch ( this->m_shapeType )
  {
    case 0:
      result.m_floats[3] = 0.0;
      v8 = _mm_cmple_ps((__m128)0LL, (__m128)*(unsigned __int64 *)localDir->m_floats);
      *(_QWORD *)result.m_floats = _mm_andnot_ps(
                                     v8,
                                     _mm_xor_ps((__m128)*((unsigned __int64 *)this + 5), *(__m128 *)&stru_3E4970.x)).m128_u64[0]
                                 | *((_QWORD *)this + 5) & v8.m128_u64[0];
      v9.m128_i32[0] = LODWORD(localDir->m_floats[2]);
      v10 = _mm_cmple_ss((__m128)0LL, v9);
      LODWORD(result.m_floats[2]) = v10.m128_i32[0] & *(_DWORD *)(this + 2)
                                  | _mm_andnot_ps(
                                      v10,
                                      _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)*((unsigned int *)this + 12))).m128_u32[0];
      break;
    case 1:
      v11 = (__m128)LODWORD(localDir->m_floats[0]);
      v12 = (__m128)*(unsigned __int64 *)&localDir->m_floats[1];
      v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 92), v12);
      v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
          + (float)((float)(*((float *)this + 22) * v11.m128_f32[0]) + v13.m128_f32[0]);
      v15 = _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v12, 229),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 20), (__m128)*((unsigned int *)this + 28))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v12, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 19), (__m128)*((unsigned int *)this + 27))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v11, v11, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 18), (__m128)*((unsigned int *)this + 26)))));
      v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
      v17 = 2LL * (v16 > v15.m128_f32[0]);
      if ( v14 > v15.m128_f32[0] )
        v17 = (v16 > v14) + 1LL;
      v18 = 16 * v17;
      *(_QWORD *)result.m_floats = *(_QWORD *)((char *)this + v18 + 72);
      *(_QWORD *)&result.m_floats[2] = *(unsigned int *)((char *)this + v18 + 80);
      break;
    case 4:
      v20 = *((int *)this + 29);
      if ( v20 > 0 )
      {
        v21 = *((_QWORD *)this + 16);
        v22 = (__m128)*((unsigned __int64 *)this + 3);
        v23 = localDir->m_floats[0] * v22.m128_f32[0];
        v24 = *((float *)this + 8);
        v25 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
        v26 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v24), v25, 0), v25, 226),
                (__m128)*(unsigned __int64 *)&localDir->m_floats[1]);
        v27 = (float *)(v21 + 4);
        v28 = -1;
        v29 = -3.4028235e38;
        for ( i = 0; i != v20; ++i )
        {
          v31 = _mm_mul_ps((__m128)*(unsigned __int64 *)v27, v26);
          v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] + (float)((float)(*(v27 - 1) * v23) + v31.m128_f32[0]);
          if ( v32 > v29 )
            v28 = i;
          v27 += 4;
          v29 = fmaxf(v32, v29);
        }
        goto LABEL_17;
      }
      *(_QWORD *)&result.m_floats[2] = 0;
      break;
    case 5:
      v33 = *((int *)this + 30);
      if ( v33 <= 0 )
      {
        *(_QWORD *)&result.m_floats[2] = 0;
      }
      else
      {
        v21 = *((_QWORD *)this + 14);
        v22 = (__m128)*((unsigned __int64 *)this + 3);
        v34 = localDir->m_floats[0] * v22.m128_f32[0];
        v24 = *((float *)this + 8);
        v35 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
        v36 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v24), v35, 0), v35, 226),
                (__m128)*(unsigned __int64 *)&localDir->m_floats[1]);
        v37 = (float *)(v21 + 4);
        v28 = -1;
        v38 = -3.4028235e38;
        for ( j = 0; j != v33; ++j )
        {
          v40 = _mm_mul_ps((__m128)*(unsigned __int64 *)v37, v36);
          v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(*(v37 - 1) * v34) + v40.m128_f32[0]);
          if ( v41 > v38 )
            v28 = j;
          v37 += 4;
          v38 = fmaxf(v41, v38);
        }
LABEL_17:
        *(_QWORD *)&result.m_floats[2] = 0;
        if ( v28 >= 0 )
        {
          v42 = 16LL * v28;
          result.m_floats[3] = 0.0;
          result.m_floats[2] = v24 * *(float *)(v21 + v42 + 8);
          *(_QWORD *)result.m_floats = _mm_mul_ps(v22, (__m128)*(unsigned __int64 *)(v21 + v42)).m128_u64[0];
        }
      }
      break;
    case 8:
      return result;
    case 0xA:
      v43 = (__m128)LODWORD(localDir->m_floats[0]);
      v44 = (__m128)*(unsigned __int64 *)&localDir->m_floats[1];
      v45 = *((int *)this + 16);
      v46 = *((float *)this + v45 + 10);
      v47 = (__m128)*((unsigned int *)this + ((int)v45 + 2) % 3 + 10);
      v48 = _mm_mul_ps(v44, v44);
      v49 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0]
          + (float)((float)(v43.m128_f32[0] * v43.m128_f32[0]) + v48.m128_f32[0]);
      if ( v49 >= 0.000099999997 )
      {
        v58 = (__m128)0x3F800000u;
        v58.m128_f32[0] = 1.0 / fsqrt(v49);
        v51 = v44.m128_f32[0] * v58.m128_f32[0];
        v59 = _mm_shuffle_ps(v44, v44, 229);
        v50 = _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), _mm_shuffle_ps(_mm_shuffle_ps(v43, v59, 0), v59, 226));
      }
      else
      {
        v50 = *(__m128 *)&up.x;
        v51 = 0.0;
      }
      v83 = 0;
      *((float *)&v83 + v45) = v46;
      v60 = v47;
      v60.m128_f32[0] = v47.m128_f32[0] * v51;
      v61 = _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), v50);
      v65 = (__m128)DWORD1(v83);
      v62 = (__m128)*((unsigned int *)this + 14);
      v63 = v51 * v62.m128_f32[0];
      v64 = _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v50);
      v65.m128_f32[0] = (float)(*((float *)&v83 + 1) + v60.m128_f32[0]) - v63;
      v66 = _mm_sub_ps(_mm_add_ps(_mm_unpacklo_ps((__m128)DWORD2(v83), (__m128)(unsigned int)v83), v61), v64);
      v67 = _mm_mul_ps(v50, v66);
      v68 = (float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] + (float)(v51 * v65.m128_f32[0])) + v67.m128_f32[0];
      if ( v68 > -9.9999998e17 )
      {
        v69 = _mm_shuffle_ps(v66, v66, 229);
        *(_QWORD *)result.m_floats = _mm_shuffle_ps(_mm_shuffle_ps(v65, v69, 0), v69, 226).m128_u64[0];
      }
      else
      {
        *(_QWORD *)result.m_floats = 0;
        v66 = 0;
      }
      v83 = 0;
      *((float *)&v83 + v45) = -v46;
      v60.m128_f32[0] = (float)(v60.m128_f32[0] + *((float *)&v83 + 1)) - v63;
      v70 = _mm_sub_ps(_mm_add_ps(v61, _mm_unpacklo_ps((__m128)DWORD2(v83), (__m128)(unsigned int)v83)), v64);
      v71 = _mm_mul_ps(v50, v70);
      if ( (float)((float)(_mm_shuffle_ps(v71, v71, 229).m128_f32[0] + (float)(v51 * v60.m128_f32[0])) + v71.m128_f32[0]) > fmaxf(v68, -9.9999998e17) )
      {
        v72 = _mm_shuffle_ps(v70, v70, 229);
        *(_QWORD *)result.m_floats = _mm_shuffle_ps(_mm_shuffle_ps(v60, v72, 0), v72, 226).m128_u64[0];
        *(_QWORD *)&result.m_floats[2] = _mm_unpacklo_ps(v70, (__m128)0LL).m128_u64[0];
      }
      else
      {
        *(_QWORD *)&result.m_floats[2] = _mm_unpacklo_ps(v66, (__m128)0LL).m128_u64[0];
      }
      break;
    case 0xD:
      v83 = *(_OWORD *)((char *)this + 40);
      v86[0] = LODWORD(localDir->m_floats[0]);
      v52 = localDir->m_floats[1];
      *(btScalar *)&v86[1] = v52;
      v53 = localDir->m_floats[2];
      *(btScalar *)&v86[2] = v53;
      v86[3] = 0;
      v54 = *((int *)this + 16);
      if ( v54 == 2 )
      {
        v55 = v52;
        v56 = 0;
        v57 = 2;
        v73 = 1;
      }
      else
      {
        v55 = v53;
        if ( (_DWORD)v54 == 1 )
        {
          v56 = 0;
          v57 = 1;
        }
        else
        {
          v57 = 0;
          v56 = 1;
        }
        v73 = 2;
      }
      v74 = *((float *)&v83 + v56);
      v75 = (__m128)*((unsigned int *)&v83 + v54);
      v76 = *(float *)&v86[v56];
      v77 = fsqrt((float)(v55 * v55) + (float)(v76 * v76));
      v78.m128_i32[0] = 0;
      if ( v77 == 0.0 )
      {
        *((float *)&v84 + v56) = v74;
        v81 = _mm_cmplt_ss((__m128)(unsigned int)v86[v57], v78);
        *((_DWORD *)&v84 + v57) = v81.m128_i32[0] & COERCE_UNSIGNED_INT(-v75.m128_f32[0])
                                | _mm_andnot_ps(v81, v75).m128_u32[0];
      }
      else
      {
        v79 = v74 / v77;
        *((float *)&v84 + v56) = v76 * v79;
        v80.m128_i32[0] = 0;
        v78 = _mm_cmplt_ss((__m128)(unsigned int)v86[v57], v80);
        *((_DWORD *)&v84 + v57) = v78.m128_i32[0] & COERCE_UNSIGNED_INT(-v75.m128_f32[0])
                                | _mm_andnot_ps(v78, v75).m128_u32[0];
        v78.m128_f32[0] = v55 * v79;
      }
      *((_DWORD *)&v84 + v73) = v78.m128_i32[0];
      *(_QWORD *)result.m_floats = v84;
      *(_QWORD *)&result.m_floats[2] = v85;
      break;
    default:
      v19 = ((btVector3 (__fastcall *)(const btConvexShape *, double, double))*((_QWORD *)this->_vptr$btCollisionShape
                                                                              + 18))(
              this,
              v6,
              v5);
      *(_QWORD *)&result.m_floats[2] = *(_QWORD *)&v19.m_floats[2];
      *(_QWORD *)result.m_floats = *(_QWORD *)v19.m_floats;
      break;
  }
  return result;
}


// Address: 0x1d8c310 | Name: _ZNK13btConvexShape19getMarginNonVirtualEv
btScalar __fastcall btConvexShape::getMarginNonVirtual(const btConvexShape *this)
{
  btScalar result; // xmm0_4

  switch ( this->m_shapeType )
  {
    case 0:
    case 1:
    case 4:
    case 5:
    case 0xA:
    case 0xB:
    case 0xD:
      result = *((float *)this + 14);
      break;
    case 8:
      result = *((float *)this + 10) * *((float *)this + 6);
      break;
    default:
      result = (*((btScalar (__fastcall **)(const btConvexShape *))this->_vptr$btCollisionShape + 13))(this);
      break;
  }
  return result;
}


// Address: 0x1d8c340 | Name: _ZNK13btConvexShape17getAabbNonVirtualERK11btTransformR9btVector3S4_
void __fastcall btConvexShape::getAabbNonVirtual(
        const btConvexShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v6; // xmm10
  __m128 v7; // xmm11
  __m128 v8; // xmm0
  float v9; // xmm0_4
  __int64 i; // r13
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  btVector3 SupportVertexWithoutMarginNonVirtual; // kr00_16
  __m128 v16; // xmm2
  __m128 v17; // xmm0
  __m128 v18; // xmm5
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm4
  __m128 v23; // xmm0
  btVector3 v24; // kr10_16
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm5
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 v31; // xmm3
  btVector3 v32; // xmm0
  __int64 v33; // rax
  __m128 v34; // xmm6
  __m128 v35; // xmm9
  float v36; // xmm8_4
  __m128 v37; // xmm0
  __m128 v38; // xmm2
  __m128 v39; // xmm5
  float v40; // xmm9_4
  float v41; // xmm8_4
  __m128 v42; // xmm11
  __m128 v43; // xmm3
  __m128 v44; // xmm12
  __m128 v45; // xmm4
  float v46; // xmm7_4
  __m128 v47; // xmm13
  __m128 v48; // xmm8
  __m128 v49; // xmm9
  __m128 v50; // xmm10
  float v51; // xmm7_4
  __m128 v52; // xmm1
  float v53; // xmm2_4
  __m128 v54; // xmm5
  __m128 v55; // xmm0
  __m128 v56; // xmm5
  __m128 v57; // xmm13
  __m128 v58; // xmm1
  float v59[5]; // [rsp+0h] [rbp-68h]
  float v60; // [rsp+14h] [rbp-54h]
  btVector3 localDir; // [rsp+18h] [rbp-50h] BYREF
  btVector3 v62; // [rsp+28h] [rbp-40h] BYREF

  switch ( this->m_shapeType )
  {
    case 0:
    case 0xD:
      v8 = (__m128)*((unsigned int *)this + 14);
      v6 = (__m128)*((unsigned int *)this + 10);
      v6.m128_f32[0] = v6.m128_f32[0] + v8.m128_f32[0];
      v7 = (__m128)*((unsigned int *)this + 11);
      v7.m128_f32[0] = v7.m128_f32[0] + v8.m128_f32[0];
      v8.m128_f32[0] = v8.m128_f32[0] + *((float *)this + 12);
      goto LABEL_11;
    case 1:
      v60 = *((float *)this + 14);
      for ( i = 0; i != 3; ++i )
      {
        *(_OWORD *)v59 = 0;
        v59[i] = 1.0;
        v11 = (__m128)LODWORD(v59[1]);
        v12 = (__m128)LODWORD(v59[2]);
        v13 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[2].m_floats),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[1].m_floats),
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v59[0]), (__m128)LODWORD(v59[0]), 224),
                    (__m128)*(unsigned __int64 *)t->m_basis.m_el[0].m_floats)));
        v12.m128_f32[0] = (float)(v59[2] * t->m_basis.m_el[2].m_floats[2])
                        + (float)((float)(v59[1] * t->m_basis.m_el[1].m_floats[2])
                                + (float)(v59[0] * t->m_basis.m_el[0].m_floats[2]));
        v14 = _mm_shuffle_ps((__m128)0LL, v12, 1);
        localDir = (btVector3)_mm_shuffle_ps(v13, v14, 36);
        SupportVertexWithoutMarginNonVirtual = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(
                                                 this,
                                                 &localDir);
        v11.m128_u64[0] = *(_QWORD *)&SupportVertexWithoutMarginNonVirtual.m_floats[2];
        v14.m128_u64[0] = *(_QWORD *)SupportVertexWithoutMarginNonVirtual.m_floats;
        v16 = v14;
        v17 = _mm_shuffle_ps(v14, v14, 229);
        v18 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
                  v17),
                _mm_mul_ps(
                  _mm_shuffle_ps(v16, v16, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]))));
        v19 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
        v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] * SupportVertexWithoutMarginNonVirtual.m_floats[2])
                                + (float)((float)(t->m_basis.m_el[2].m_floats[1] * v17.m128_f32[0])
                                        + (float)(t->m_basis.m_el[2].m_floats[0]
                                                * SupportVertexWithoutMarginNonVirtual.m_floats[0])))
                        + t->m_origin.m_floats[2];
        localDir = (btVector3)_mm_shuffle_ps(
                                _mm_add_ps(
                                  (__m128)*(unsigned __int64 *)t->m_origin.m_floats,
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v11, v11, 224),
                                      _mm_unpacklo_ps(
                                        (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                                        (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]))),
                                    v18)),
                                _mm_shuffle_ps((__m128)0LL, v19, 1),
                                36);
        aabbMax->m_floats[i] = localDir.m_floats[i] + v60;
        v59[i] = -1.0;
        v20 = (__m128)LODWORD(v59[1]);
        v21 = (__m128)LODWORD(v59[2]);
        v22 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[2].m_floats),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), (__m128)*(unsigned __int64 *)t->m_basis.m_el[1].m_floats),
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(v59[0]), (__m128)LODWORD(v59[0]), 224),
                    (__m128)*(unsigned __int64 *)t->m_basis.m_el[0].m_floats)));
        v21.m128_f32[0] = (float)(v59[2] * t->m_basis.m_el[2].m_floats[2])
                        + (float)((float)(v59[1] * t->m_basis.m_el[1].m_floats[2])
                                + (float)(v59[0] * t->m_basis.m_el[0].m_floats[2]));
        v23 = _mm_shuffle_ps((__m128)0LL, v21, 1);
        v62 = (btVector3)_mm_shuffle_ps(v22, v23, 36);
        v24 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(this, &v62);
        v20.m128_u64[0] = *(_QWORD *)&v24.m_floats[2];
        v23.m128_u64[0] = *(_QWORD *)v24.m_floats;
        v25 = v23;
        v26 = _mm_shuffle_ps(v23, v23, 229);
        v27 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
                  v26),
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]))));
        v28 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
        v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * v24.m_floats[2])
                                + (float)((float)(t->m_basis.m_el[2].m_floats[1] * v26.m128_f32[0])
                                        + (float)(t->m_basis.m_el[2].m_floats[0] * v24.m_floats[0])))
                        + t->m_origin.m_floats[2];
        localDir = (btVector3)_mm_shuffle_ps(
                                _mm_add_ps(
                                  (__m128)*(unsigned __int64 *)t->m_origin.m_floats,
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v20, v20, 224),
                                      _mm_unpacklo_ps(
                                        (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                                        (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]))),
                                    v27)),
                                _mm_shuffle_ps((__m128)0LL, v28, 1),
                                36);
        aabbMin->m_floats[i] = localDir.m_floats[i] - v60;
      }
      return;
    case 4:
    case 5:
      if ( (this->m_shapeType & 0xFFFFFFFE) == 4 )
        v9 = *((float *)this + 14);
      else
        v9 = (*((float (__fastcall **)(const btConvexShape *))this->_vptr$btCollisionShape + 13))(this);
      v39 = (__m128)*((unsigned int *)this + 22);
      v40 = *((float *)this + 18);
      v41 = *((float *)this + 19);
      v42 = v39;
      v43 = (__m128)*((unsigned int *)this + 23);
      v44 = v43;
      v45 = (__m128)*((unsigned int *)this + 24);
      v46 = *((float *)this + 20);
      v47 = v45;
      v42.m128_f32[0] = (float)((float)(v39.m128_f32[0] - v40) * 0.5) + v9;
      v44.m128_f32[0] = (float)((float)(v43.m128_f32[0] - v41) * 0.5) + v9;
      v47.m128_f32[0] = (float)((float)(v45.m128_f32[0] - v46) * 0.5) + v9;
      v39.m128_f32[0] = (float)(v39.m128_f32[0] + v40) * 0.5;
      v43.m128_f32[0] = (float)(v43.m128_f32[0] + v41) * 0.5;
      v45.m128_f32[0] = (float)(v45.m128_f32[0] + v46) * 0.5;
      v48 = _mm_unpacklo_ps(
              (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
              (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]));
      v49 = _mm_unpacklo_ps(
              (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
              (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1]));
      v50 = _mm_unpacklo_ps(
              (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]));
      v51 = t->m_basis.m_el[2].m_floats[0];
      v52 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), v50),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v49), _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v48)));
      v53 = t->m_basis.m_el[2].m_floats[1];
      v43.m128_f32[0] = (float)(v43.m128_f32[0] * v53) + (float)(v39.m128_f32[0] * v51);
      v54 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
      v55 = _mm_and_ps((__m128)xmmword_3E5B40, v54);
      v45.m128_f32[0] = (float)(v45.m128_f32[0] * v54.m128_f32[0]) + v43.m128_f32[0];
      v56 = _mm_add_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v52);
      v55.m128_f32[0] = v55.m128_f32[0] * v47.m128_f32[0];
      v57 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), _mm_and_ps(v50, (__m128)xmmword_3E5B40)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), _mm_and_ps(v49, (__m128)xmmword_3E5B40)),
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), _mm_and_ps(v48, (__m128)xmmword_3E5B40))));
      v45.m128_f32[0] = v45.m128_f32[0] + t->m_origin.m_floats[2];
      v55.m128_f32[0] = v55.m128_f32[0]
                      + (float)((float)(fabs(v53) * v44.m128_f32[0]) + (float)(fabs(v51) * v42.m128_f32[0]));
      v58 = v45;
      v58.m128_f32[0] = v45.m128_f32[0] - v55.m128_f32[0];
      *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v56, v57), _mm_shuffle_ps((__m128)0LL, v58, 1), 36);
      v55.m128_f32[0] = v55.m128_f32[0] + v45.m128_f32[0];
      *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v57, v56), _mm_shuffle_ps((__m128)0LL, v55, 1), 36);
      return;
    case 8:
      v29 = (__m128)*((unsigned int *)this + 6);
      v29.m128_f32[0] = (float)(v29.m128_f32[0] * *((float *)this + 10)) + *((float *)this + 10);
      v30 = _mm_shuffle_ps(v29, v29, 224);
      v31 = (__m128)LODWORD(t->m_origin.m_floats[2]);
      v31.m128_f32[0] = v31.m128_f32[0] - v29.m128_f32[0];
      *(__m128 *)aabbMin = _mm_shuffle_ps(
                             _mm_sub_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v30),
                             _mm_shuffle_ps((__m128)0LL, v31, 1),
                             36);
      v29.m128_f32[0] = v29.m128_f32[0] + t->m_origin.m_floats[2];
      v32 = (btVector3)_mm_shuffle_ps(
                         _mm_add_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v30),
                         _mm_shuffle_ps((__m128)0LL, v29, 1),
                         36);
      goto LABEL_12;
    case 0xA:
      v33 = *((int *)this + 16);
      v59[0] = *((float *)this + ((int)v33 + 2) % 3 + 10);
      v59[1] = v59[0];
      *(_QWORD *)&v59[2] = LODWORD(v59[0]);
      v59[v33] = v59[0] + *((float *)this + v33 + 10);
      v8 = (__m128)*((unsigned int *)this + 14);
      v6 = (__m128)LODWORD(v59[0]);
      v6.m128_f32[0] = v59[0] + v8.m128_f32[0];
      v59[0] = v59[0] + v8.m128_f32[0];
      v7 = (__m128)LODWORD(v59[1]);
      v7.m128_f32[0] = v59[1] + v8.m128_f32[0];
      v59[1] = v59[1] + v8.m128_f32[0];
      v8.m128_f32[0] = v8.m128_f32[0] + v59[2];
LABEL_11:
      v34 = _mm_and_ps((__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]), (__m128)xmmword_3E5B40);
      v35 = (__m128)*(unsigned __int64 *)t->m_origin.m_floats;
      v36 = t->m_origin.m_floats[2];
      v34.m128_f32[0] = v34.m128_f32[0] * v8.m128_f32[0];
      v37 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_and_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2])),
                  (__m128)xmmword_3E5B40)),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v7, v7, 224),
                  _mm_and_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
                      (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1])),
                    (__m128)xmmword_3E5B40)),
                _mm_mul_ps(
                  _mm_shuffle_ps(v6, v6, 224),
                  _mm_and_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
                      (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0])),
                    (__m128)xmmword_3E5B40))));
      v34.m128_f32[0] = v34.m128_f32[0]
                      + (float)((float)(fabs(t->m_basis.m_el[2].m_floats[1]) * v7.m128_f32[0])
                              + (float)(fabs(t->m_basis.m_el[2].m_floats[0]) * v6.m128_f32[0]));
      v38 = (__m128)LODWORD(v36);
      v38.m128_f32[0] = v36 - v34.m128_f32[0];
      *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v35, v37), _mm_shuffle_ps((__m128)0LL, v38, 1), 36);
      v34.m128_f32[0] = v34.m128_f32[0] + v36;
      v32 = (btVector3)_mm_shuffle_ps(_mm_add_ps(v37, v35), _mm_shuffle_ps((__m128)0LL, v34, 1), 36);
LABEL_12:
      *aabbMax = v32;
      break;
    default:
      (*((void (__fastcall **)(const btConvexShape *, const btTransform *, btVector3 *, btVector3 *))this->_vptr$btCollisionShape
       + 3))(
        this,
        t,
        aabbMin,
        aabbMax);
      break;
  }
}


// Address: 0x1dbd7c0 | Name: _ZN13btConvexShapeD2Ev
void __fastcall btConvexShape::~btConvexShape(btConvexShape *this)
{
  ;
}


