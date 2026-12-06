// Address: 0x12752f0 | Name: _ZNK3RBX7Extents12toWorldSpaceERKN3G3D15CoordinateFrameE
RBX::Extents *__fastcall RBX::Extents::toWorldSpace(
        RBX::Extents *__return_ptr retstr,
        const RBX::Extents *this,
        const RBX::CoordinateFrame *localCoord)
{
  float x; // xmm7_4
  __m128 x_low; // xmm0
  float v5; // xmm4_4
  __m128 v6; // xmm5
  float v7; // xmm6_4
  __m128 v8; // xmm1
  float y; // xmm3_4
  __m128 y_low; // xmm14
  float z; // xmm2_4
  __m128 z_low; // xmm10
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  __m128 v15; // xmm13
  __m128 v16; // xmm6
  __m128 v17; // xmm11
  __m128 v18; // xmm9
  __m128 v19; // xmm8
  float v20; // xmm7_4
  float v21; // xmm1_4
  __m128 v22; // xmm5

  x = this->low.x;
  x_low = (__m128)LODWORD(this->high.x);
  v5 = -3.4028235e38;
  v6 = (__m128)xmmword_3E7600;
  v7 = 3.4028235e38;
  v8 = *(__m128 *)&stru_3E61A0.x;
  if ( this->low.x <= x_low.m128_f32[0] )
  {
    y = this->low.y;
    y_low = (__m128)LODWORD(this->high.y);
    if ( y <= y_low.m128_f32[0] )
    {
      z = this->low.z;
      z_low = (__m128)LODWORD(this->high.z);
      if ( z <= z_low.m128_f32[0] )
      {
        v13 = (__m128)LODWORD(this->low.x);
        v14 = (__m128)LODWORD(this->low.y);
        v15 = (__m128)LODWORD(this->low.z);
        v13.m128_f32[0] = (float)(x + x_low.m128_f32[0]) * 0.5;
        v14.m128_f32[0] = (float)(y + y_low.m128_f32[0]) * 0.5;
        v15.m128_f32[0] = (float)(z + z_low.m128_f32[0]) * 0.5;
        x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - x) * 0.5;
        y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - y) * 0.5;
        z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - z) * 0.5;
        v16 = _mm_unpacklo_ps(
                (__m128)LODWORD(localCoord->rotation.elt[0][0]),
                (__m128)LODWORD(localCoord->rotation.elt[1][0]));
        v17 = _mm_unpacklo_ps(
                (__m128)LODWORD(localCoord->rotation.elt[0][1]),
                (__m128)LODWORD(localCoord->rotation.elt[1][1]));
        v18 = _mm_unpacklo_ps(
                (__m128)LODWORD(localCoord->rotation.elt[0][2]),
                (__m128)LODWORD(localCoord->rotation.elt[1][2]));
        v19 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&localCoord->translation.x,
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v18),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v17),
                    _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v16))));
        v20 = localCoord->rotation.elt[2][0];
        v21 = localCoord->rotation.elt[2][1];
        v14.m128_f32[0] = (float)(v14.m128_f32[0] * v21) + (float)(v13.m128_f32[0] * v20);
        v13.m128_i32[0] = LODWORD(localCoord->rotation.elt[2][2]);
        v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] * v13.m128_f32[0]) + v14.m128_f32[0])
                        + localCoord->translation.z;
        v22 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_and_ps(v18, (__m128)xmmword_3E5B40)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_and_ps(v17, (__m128)xmmword_3E5B40)),
                  _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_and_ps(v16, (__m128)xmmword_3E5B40))));
        v13.m128_f32[0] = (float)(fabs(v13.m128_f32[0]) * z_low.m128_f32[0])
                        + (float)((float)(fabs(v21) * y_low.m128_f32[0]) + (float)(fabs(v20) * x_low.m128_f32[0]));
        v8 = _mm_sub_ps(v19, v22);
        v7 = v15.m128_f32[0] - v13.m128_f32[0];
        v6 = _mm_add_ps(v22, v19);
        v5 = v13.m128_f32[0] + v15.m128_f32[0];
      }
    }
  }
  _mm_storel_ps((double *)&retstr->low.x, v8);
  retstr->low.z = v7;
  _mm_storel_ps((double *)&retstr->high.x, v6);
  retstr->high.z = v5;
  return retstr;
}


// Address: 0x170c280 | Name: _ZNK3RBX7Extents11fuzzyEqualsERKS0_
bool __fastcall RBX::Extents::fuzzyEquals(const RBX::Extents *this, const RBX::Extents *other)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm0
  __m128d v6; // xmm0
  bool result; // al
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  float v10; // xmm1_4
  __m128 v11; // xmm0
  __m128d v12; // xmm0
  unsigned __int64 v13; // [rsp+8h] [rbp-20h]
  unsigned __int64 v14; // [rsp+8h] [rbp-20h]
  double v15; // [rsp+10h] [rbp-18h]
  double v16; // [rsp+10h] [rbp-18h]

  v2 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->low.x), (__m128)LODWORD(this->low.z)),
         _mm_unpacklo_ps((__m128)LODWORD(other->low.x), (__m128)LODWORD(other->low.z)));
  v3 = _mm_mul_ps(v2, v2);
  v4 = (float)((float)(this->low.y - other->low.y) * (float)(this->low.y - other->low.y)) + v3.m128_f32[0];
  v5 = _mm_shuffle_ps(v3, v3, 229);
  v5.m128_f32[0] = v5.m128_f32[0] + v4;
  if ( v5.m128_f32[0] != 0.0 )
  {
    v6 = (__m128d)_mm_and_ps(v5, (__m128)xmmword_3E5B40);
    v15 = *(float *)v6.m128d_f64;
    *(double *)&v13 = *(float *)v6.m128d_f64 + 1.0;
    v6.m128d_f64[0] = G3D::inf();
    v6.m128d_f64[0] = _mm_cmpeq_sd(v6, (__m128d)v13).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v6.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v6.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v13 * 0.000009999999747378752)) < v15 )
      return 0;
  }
  v8 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->high.x), (__m128)LODWORD(this->high.z)),
         _mm_unpacklo_ps((__m128)LODWORD(other->high.x), (__m128)LODWORD(other->high.z)));
  v9 = _mm_mul_ps(v8, v8);
  v10 = (float)((float)(this->high.y - other->high.y) * (float)(this->high.y - other->high.y)) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v11.m128_f32[0] = v11.m128_f32[0] + v10;
  result = 1;
  if ( v11.m128_f32[0] != 0.0 )
  {
    v12 = (__m128d)_mm_and_ps(v11, (__m128)xmmword_3E5B40);
    v16 = *(float *)v12.m128d_f64;
    *(double *)&v14 = *(float *)v12.m128d_f64 + 1.0;
    v12.m128d_f64[0] = G3D::inf();
    v12.m128d_f64[0] = _mm_cmpeq_sd(v12, (__m128d)v14).m128d_f64[0];
    return COERCE_DOUBLE(
             *(_QWORD *)&v12.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v12.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v14 * 0.000009999999747378752)) >= v16;
  }
  return result;
}


// Address: 0x1a87c60 | Name: _ZN3RBX9WorldRoot33moveCharacterToDefaultInsertPointEPNS_13ModelInstanceERKNS_7ExtentsE
void __fastcall RBX::WorldRoot::moveCharacterToDefaultInsertPoint(
        RBX::WorldRoot *this,
        RBX::ModelInstance *character,
        const RBX::Extents *extentsBeforeCharacter)
{
  __m128 x_low; // xmm0
  __m128 y_low; // xmm3
  RBX::Vector3 v5; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v6; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(extentsBeforeCharacter->low.x);
  y_low = (__m128)LODWORD(extentsBeforeCharacter->low.y);
  if ( x_low.m128_f32[0] <= 0.0
    && y_low.m128_f32[0] <= 0.0
    && extentsBeforeCharacter->low.z <= 0.0
    && extentsBeforeCharacter->high.x >= 0.0
    && (v5.z = 0.0, extentsBeforeCharacter->high.y >= 0.0)
    && extentsBeforeCharacter->high.z >= 0.0 )
  {
    *(_QWORD *)&v5.x = 0x42C8000000000000LL;
    RBX::WorldRoot::moveToPoint(this, (RBX::PVInstance *)character, v5, RBX::JoinType::UnjoinNoJoin);
  }
  else
  {
    x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] + extentsBeforeCharacter->high.x) * 0.5) + 0.0;
    y_low.m128_f32[0] = y_low.m128_f32[0] + 100.0;
    *(_QWORD *)&v6.x = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
    v6.z = (float)((float)(extentsBeforeCharacter->low.z + extentsBeforeCharacter->high.z) * 0.5) + 0.0;
    RBX::WorldRoot::moveToPoint(this, (RBX::PVInstance *)character, v6, RBX::JoinType::UnjoinNoJoin);
  }
}


// Address: 0x1fea380 | Name: _ZN3RBX8Graphics11LightObject18invalidateLightingERKNS_7ExtentsE
void __fastcall RBX::Graphics::LightObject::invalidateLighting(
        RBX::Graphics::LightObject *this,
        const RBX::Extents *bbox)
{
  if ( bbox->low.x <= bbox->high.x && bbox->low.y <= bbox->high.y && bbox->low.z <= bbox->high.z )
    RBX::Graphics::SceneUpdater::lightingInvalidateLocal(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      bbox);
}


