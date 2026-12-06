// Address: 0x106f400 | Name: _ZN3RBX8Humanoid15setCameraOffsetERKN3G3D7Vector3E
void __fastcall RBX::Humanoid::setCameraOffset(RBX::Humanoid *this, const RBX::Vector3 *value)
{
  if ( value->x != *((float *)this + 195) || value->y != *((float *)this + 196) || value->z != *((float *)this + 197) )
    *((RBX::Vector3 *)this + 65) = *value;
}


// Address: 0x109ca80 | Name: _ZN3RBX8Humanoid37reprojectDesiredLinearVelocityToFloorERKN3G3D7Vector3ERS2_
void __fastcall RBX::Humanoid::reprojectDesiredLinearVelocityToFloor(
        const RBX::Vector3 *floorNormal,
        RBX::Vector3 *desiredLinearVelocity)
{
  __m128 x_low; // xmm8
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm6
  __m128 v6; // xmm4
  __m128 v7; // xmm1
  float v8; // xmm3_4
  __m128 v9; // xmm1
  __m128 v10; // xmm3
  __m128 v11; // xmm5
  __m128 v12; // xmm4
  __m128 v13; // xmm6
  __m128 v14; // xmm5
  __m128 v15; // xmm5
  __m128 v16; // xmm7
  __m128 v17; // xmm6
  __m128 v18; // xmm5
  __m128 v19; // xmm6
  __m128 v20; // xmm4
  float v21; // xmm8_4
  __m128 v22; // xmm0
  float v23; // xmm2_4

  x_low = (__m128)LODWORD(floorNormal->x);
  v3 = (__m128)*(unsigned __int64 *)&floorNormal->y;
  v4 = _mm_mul_ps(v3, v3);
  if ( (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0]
             + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v4.m128_f32[0])) > 0.000001 )
  {
    v5 = (__m128)LODWORD(desiredLinearVelocity->x);
    v6 = (__m128)*(unsigned __int64 *)&desiredLinearVelocity->y;
    v7 = _mm_mul_ps(v6, v6);
    v8 = (float)(v5.m128_f32[0] * v5.m128_f32[0]) + v7.m128_f32[0];
    v9 = _mm_shuffle_ps(v7, v7, 229);
    v9.m128_f32[0] = v9.m128_f32[0] + v8;
    if ( v9.m128_f32[0] > 0.000001 )
    {
      v9.m128_f32[0] = fsqrt(v9.m128_f32[0]);
      v10 = (__m128)0x3F800000u;
      v11 = (__m128)*(unsigned __int64 *)&desiredLinearVelocity->y;
      v11.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / v9.m128_f32[0]);
      v12 = _mm_shuffle_ps(v6, v6, 229);
      v12.m128_f32[0] = v12.m128_f32[0] * (float)(1.0 / v9.m128_f32[0]);
      v13 = _mm_unpacklo_ps(v5, v11);
      v14 = 0;
      v14.m128_f32[0] = 1.0 / v9.m128_f32[0];
      v15 = _mm_mul_ps(v14, v13);
      v16 = v12;
      v16.m128_f32[0] = (float)(v12.m128_f32[0] * 0.0) - (float)(0.0 * v15.m128_f32[0]);
      v17 = _mm_shuffle_ps(v15, v15, 229);
      v18 = _mm_sub_ps(v15, _mm_shuffle_ps(_mm_shuffle_ps(v12, v17, 0), v17, 226));
      v19 = _mm_shuffle_ps(v3, v3, 229);
      v20 = _mm_sub_ps(
              _mm_mul_ps(v3, v18),
              _mm_mul_ps(_mm_unpacklo_ps(v16, v18), _mm_shuffle_ps(_mm_shuffle_ps(x_low, v19, 0), v19, 226)));
      v21 = (float)(x_low.m128_f32[0] * v16.m128_f32[0])
          - (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] * v3.m128_f32[0]);
      v22 = _mm_mul_ps(v20, v20);
      v23 = (float)(v21 * v21) + (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v22.m128_f32[0]);
      if ( v23 > 0.000001 )
      {
        v10.m128_f32[0] = 1.0 / fsqrt(v23);
        _mm_storel_ps(
          (double *)&desiredLinearVelocity->x,
          _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_mul_ps(v20, _mm_shuffle_ps(v10, v10, 224))));
        desiredLinearVelocity->z = (float)(v21 * v10.m128_f32[0]) * v9.m128_f32[0];
      }
    }
  }
}


// Address: 0x109cc60 | Name: _ZN3RBX8Humanoid29getDownwardVectorOnSteepSlopeERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Humanoid::getDownwardVectorOnSteepSlope(const RBX::Vector3 *floorNormal)
{
  __m128 x_low; // xmm2
  __m128 v2; // xmm9
  __m128 v3; // xmm0
  float v4; // xmm0_4
  __m128 v5; // xmm8
  float v6; // xmm1_4
  __m128 v7; // xmm0
  __m128 v8; // xmm10
  __m128 v9; // xmm6
  __m128 v10; // xmm7
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  __m128 v15; // xmm7
  __m128 v16; // xmm5
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  __m128 v19; // xmm0
  float v20; // xmm2_4
  float v21; // xmm3_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(floorNormal->x);
  v2 = (__m128)*(unsigned __int64 *)&floorNormal->y;
  v3 = _mm_mul_ps(v2, v2);
  v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0]
     + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v3.m128_f32[0]);
  if ( v4 <= 0.000001 )
  {
    result.z = 0.0;
    *(_QWORD *)&result.x = 0;
  }
  else
  {
    v5 = (__m128)0x3F800000u;
    v6 = 1.0 / fsqrt(v4);
    v7 = (__m128)*(unsigned __int64 *)&floorNormal->y;
    v7.m128_f32[0] = v2.m128_f32[0] * v6;
    v8 = _mm_shuffle_ps(v2, v2, 229);
    v9 = v8;
    v9.m128_f32[0] = v8.m128_f32[0] * v6;
    v10 = _mm_unpacklo_ps(x_low, v7);
    *(_QWORD *)&result.x = 0;
    v12 = 0;
    v12.m128_f32[0] = v6;
    v13 = _mm_mul_ps(v12, v10);
    result.z = 0.0;
    v15 = v9;
    v15.m128_f32[0] = (float)(v9.m128_f32[0] * 0.0) - (float)(v13.m128_f32[0] * 0.0);
    v16 = _mm_shuffle_ps(v13, v13, 229);
    v17 = _mm_sub_ps(v13, _mm_shuffle_ps(_mm_shuffle_ps(v9, v16, 0), v16, 226));
    v18 = _mm_mul_ps(v17, v17);
    if ( (float)((float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)(v15.m128_f32[0] * v15.m128_f32[0]))
               + v18.m128_f32[0]) > 0.000001 )
    {
      v19 = _mm_sub_ps(_mm_mul_ps(v2, v17), _mm_mul_ps(_mm_unpacklo_ps(v15, v17), _mm_unpacklo_ps(v8, x_low)));
      v20 = (float)(x_low.m128_f32[0] * v15.m128_f32[0])
          - (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v2.m128_f32[0]);
      v21 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
      v5.m128_f32[0] = 1.0
                     / fsqrt((float)(v20 * v20) + (float)((float)(v21 * v21) + (float)(v19.m128_f32[0] * v19.m128_f32[0])));
      *(_QWORD *)&result.x = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v19).m128_u64[0];
      result.z = v20 * v5.m128_f32[0];
    }
  }
  return result;
}


// Address: 0x122b6e0 | Name: _ZN3RBX6CellIDC2Ev
void __fastcall RBX::CellID::CellID(RBX::CellID *this)
{
  this->terrainPart = 0;
  this->isNil = 1;
  *(_QWORD *)&this->location.x = 0;
  this->location.z = 0.0;
}


// Address: 0x1274db0 | Name: _ZNK3RBX7Extents13clampInsideOfERKS0_
RBX::Extents *__fastcall RBX::Extents::clampInsideOf(
        RBX::Extents *__return_ptr retstr,
        const RBX::Extents *this,
        const RBX::Extents *other)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  float z; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm5_4

  v3 = (__m128)*(unsigned __int64 *)&other->low.x;
  v4 = (__m128)*(unsigned __int64 *)&other->high.x;
  z = other->low.z;
  v6 = other->high.z;
  v7 = fminf(v6, fmaxf(z, this->low.z));
  _mm_storel_ps((double *)&retstr->low.x, _mm_min_ps(v4, _mm_max_ps(v3, (__m128)*(unsigned __int64 *)&this->low.x)));
  retstr->low.z = v7;
  v8 = fminf(v6, fmaxf(z, this->high.z));
  _mm_storel_ps((double *)&retstr->high.x, _mm_min_ps(v4, _mm_max_ps(v3, (__m128)*(unsigned __int64 *)&this->high.x)));
  retstr->high.z = v8;
  return retstr;
}


// Address: 0x1275570 | Name: _ZNK3RBX7Extents10faceCenterENS_8NormalIdE
RBX::Vector3 __fastcall RBX::Extents::faceCenter(const RBX::Extents *this, RBX::NormalId faceId)
{
  const RBX::Extents *p_high; // rax
  float v3; // xmm0_4
  double v6; // [rsp+0h] [rbp-10h] BYREF
  float v7; // [rsp+8h] [rbp-8h]
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  p_high = (const RBX::Extents *)&this->high;
  v3 = (float)(this->low.z + this->high.z) * 0.5;
  _mm_storel_ps(
    &v6,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&this->high.x, (__m128)*(unsigned __int64 *)&this->low.x),
      *(__m128 *)&stru_3EB1B0.x));
  v7 = v3;
  if ( faceId >= RBX::NormalId::NORM_X_NEG )
    p_high = this;
  *((_DWORD *)&v6 + faceId % 3) = *((_DWORD *)&p_high->low.x + faceId % 3);
  *(double *)&result.x = v6;
  result.z = v7;
  return result;
}


// Address: 0x1275680 | Name: _ZNK3RBX7Extents31computeClosestSqDistanceToPointERKN3G3D7Vector3E
float __fastcall RBX::Extents::computeClosestSqDistanceToPoint(const RBX::Extents *this, const RBX::Vector3 *point)
{
  float y; // xmm1_4
  float z; // xmm4_4
  float v4; // xmm9_4
  float v5; // xmm7_4
  float v6; // xmm2_4
  float result; // xmm0_4
  float v8; // xmm6_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm4_4
  float v13; // xmm10_4

  y = this->low.y;
  z = this->high.z;
  v4 = this->low.z;
  v5 = (float)(this->high.x - this->low.x) * 0.5;
  v6 = point->x - (float)((float)(this->high.x + this->low.x) * 0.5);
  result = 0.0;
  if ( (float)-v5 > v6 )
    result = (float)((float)(v5 + v6) * (float)(v5 + v6)) + 0.0;
  v8 = (float)(this->high.y - y) * 0.5;
  v9 = point->y - (float)((float)(this->high.y + y) * 0.5);
  if ( v6 > v5 )
    result = result + (float)((float)(v6 - v5) * (float)(v6 - v5));
  v10 = (float)(z + v4) * 0.5;
  v11 = z - v4;
  if ( (float)-v8 > v9 )
    result = result + (float)((float)(v8 + v9) * (float)(v8 + v9));
  v12 = v11 * 0.5;
  v13 = point->z - v10;
  if ( v9 > v8 )
    result = result + (float)((float)(v9 - v8) * (float)(v9 - v8));
  if ( (float)-v12 <= v13 )
  {
    if ( v13 <= v12 )
      return result;
    return result + (float)((float)(v13 - v12) * (float)(v13 - v12));
  }
  result = result + (float)((float)(v12 + v13) * (float)(v12 + v13));
  if ( v13 > v12 )
    return result + (float)((float)(v13 - v12) * (float)(v13 - v12));
  return result;
}


// Address: 0x1300420 | Name: _ZN3RBX4Math6toGridERKN3G3D7Vector3ES4_
RBX::Vector3 __fastcall RBX::Math::toGrid(const RBX::Vector3 *v, const RBX::Vector3 *grid)
{
  float y; // xmm9_4
  __m128 v3; // xmm0
  __m128 v4; // xmm4
  __m128 v5; // xmm6
  int v6; // eax
  __m128 v7; // xmm0
  __m128 v8; // xmm7
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y = grid->y;
  v3.m128_f32[0] = v->x / grid->x;
  v4.m128_f32[0] = v->y / y;
  v5 = _mm_cmple_ss((__m128)0LL, v3);
  v6 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v5, (__m128)0xBF000000).m128_u32[0] | v5.m128_i32[0] & 0x3F000000)
                  + v3.m128_f32[0]);
  v5.m128_i32[0] = LODWORD(grid->z);
  v7 = 0;
  v8 = _mm_cmple_ss((__m128)0LL, v4);
  v8.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v8, (__m128)0xBF000000).m128_u32[0] | v8.m128_i32[0] & 0x3F000000)
                 + v4.m128_f32[0];
  v9.m128_f32[0] = v->z / v5.m128_f32[0];
  v10 = 0;
  v11 = _mm_cmple_ss((__m128)0LL, v9);
  v7.m128_f32[0] = (float)v6 * grid->x;
  v10.m128_f32[0] = (float)(int)v8.m128_f32[0] * y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v7, v10).m128_u64[0];
  result.z = (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0]
                                                                                                 & 0x3F000000)
                               + v9.m128_f32[0])
           * v5.m128_f32[0];
  return result;
}


// Address: 0x1300570 | Name: _ZN3RBX4Math6toGridERKN3G3D7Vector3Ef
__m128 __fastcall RBX::Math::toGrid(const RBX::Vector3 *v, float a2, float grid)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm5
  int v5; // eax
  __m128 v6; // xmm4
  __m128 v7; // xmm2
  __m128 v8; // xmm5
  int v9; // eax
  __m128 v10; // xmm4

  v3.m128_f32[0] = v->x / a2;
  v4 = _mm_cmple_ss((__m128)0LL, v3);
  v5 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v4, (__m128)0xBF000000).m128_u32[0] | v4.m128_i32[0] & 0x3F000000)
                  + v3.m128_f32[0]);
  v6.m128_f32[0] = v->y / a2;
  v7 = 0;
  v7.m128_f32[0] = (float)v5;
  v8 = _mm_cmple_ss((__m128)0LL, v6);
  v9 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v8, (__m128)0xBF000000).m128_u32[0] | v8.m128_i32[0] & 0x3F000000)
                  + v6.m128_f32[0]);
  v10 = 0;
  v7.m128_f32[0] = v7.m128_f32[0] * a2;
  v10.m128_f32[0] = (float)v9 * a2;
  return _mm_unpacklo_ps(v7, v10);
}


// Address: 0x13008c0 | Name: _ZN3RBX4Math13safeDirectionERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Math::safeDirection(const RBX::Vector3 *v)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm0
  float z; // xmm1_4
  float v4; // xmm3_4
  __m128 v5; // xmm0
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = (__m128)*(unsigned __int64 *)&v->x;
  v2 = _mm_mul_ps(v1, v1);
  z = v->z;
  v4 = fsqrt((float)(z * z) + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]));
  v5 = (__m128)0x3F800000u;
  if ( v4 <= 1.0e-12 )
  {
    result.z = 0.0;
  }
  else
  {
    v5.m128_f32[0] = 1.0 / v4;
    result.z = z * (float)(1.0 / v4);
    v5.m128_u64[0] = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v1).m128_u64[0];
  }
  result.x = v5.m128_f32[0];
  result.y = v5.m128_f32[1];
  return result;
}


// Address: 0x1300920 | Name: _ZN3RBX4Math5angleERKN3G3D7Vector3ES4_
float __fastcall RBX::Math::angle(const RBX::Vector3 *v0, const RBX::Vector3 *v1)
{
  __m128 v2; // xmm0
  float v3; // xmm0_4
  float v4; // xmm1_4

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v1->y, (__m128)*(unsigned __int64 *)&v0->y);
  v3 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0] + (float)((float)(v0->x * v1->x) + v2.m128_f32[0]);
  v4 = 0.0;
  if ( v3 < 1.0 )
  {
    if ( v3 > -1.0 )
      return acosf(v3);
    return 3.1415927;
  }
  return v4;
}


// Address: 0x13009b0 | Name: _ZN3RBX4Math10smallAngleERKN3G3D7Vector3ES4_
float __fastcall RBX::Math::smallAngle(const RBX::Vector3 *v0, const RBX::Vector3 *v1)
{
  __m128 v2; // xmm1
  __m128 x_low; // xmm2
  __m128 v4; // xmm4
  float v5; // xmm3_4
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm4
  __m128 v9; // xmm1
  __m128 v10; // xmm1

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)&v1->y);
  x_low = (__m128)LODWORD(v1->x);
  v4 = (__m128)*(unsigned __int64 *)&v0->x;
  v5 = (float)(v0->z * x_low.m128_f32[0])
     - (float)(*(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32 * v4.m128_f32[0]);
  v6 = _mm_unpacklo_ps(x_low, v2);
  v7 = _mm_mul_ps(v2, v4);
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v9 = _mm_sub_ps(v7, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v0->z), v8, 0), v8, 226), v6));
  v10 = _mm_mul_ps(v9, v9);
  return fsqrt((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)(v5 * v5)) + v10.m128_f32[0]);
}


// Address: 0x1300a10 | Name: _ZN3RBX13fuzzyColinearERKN3G3D7Vector3ES3_f
bool __fastcall RBX::fuzzyColinear(const RBX::Vector3 *v0, const RBX::Vector3 *v1, float a3, float radTolerance)
{
  __m128 v4; // xmm2
  __m128 x_low; // xmm3
  __m128 v6; // xmm5
  float v7; // xmm4_4
  __m128 v8; // xmm3
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  __m128 v11; // xmm2
  __m128 v12; // xmm2

  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&v1->y);
  x_low = (__m128)LODWORD(v1->x);
  v6 = (__m128)*(unsigned __int64 *)&v0->x;
  v7 = (float)(v0->z * x_low.m128_f32[0])
     - (float)(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32 * v6.m128_f32[0]);
  v8 = _mm_unpacklo_ps(x_low, v4);
  v9 = _mm_mul_ps(v4, v6);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v11 = _mm_sub_ps(v9, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v0->z), v10, 0), v10, 226), v8));
  v12 = _mm_mul_ps(v11, v11);
  return a3 > fsqrt((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)(v7 * v7)) + v12.m128_f32[0]);
}


// Address: 0x13010c0 | Name: _ZN3RBX4Math14calcTrajectoryERKN3G3D7Vector3ES4_f
RBX::Velocity *__fastcall RBX::Math::calcTrajectory(
        RBX::Velocity *__return_ptr retstr,
        const RBX::Vector3 *launch,
        const RBX::Vector3 *target,
        __m128 speed)
{
  __m128 v4; // xmm2
  float v5; // xmm1_4
  __m128 v6; // xmm3
  float v7; // xmm4_4
  __m128 v8; // xmm3
  float v9; // xmm1_4

  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&target->x, (__m128)*(unsigned __int64 *)&launch->x);
  v5 = target->z - launch->z;
  v6 = _mm_mul_ps(v4, v4);
  v7 = fsqrt((float)(v5 * v5) + (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0]));
  v8 = (__m128)0x3F800000u;
  if ( v7 <= 1.0e-12 )
  {
    v9 = 0.0;
  }
  else
  {
    v8.m128_f32[0] = 1.0 / v7;
    v9 = v5 * (float)(1.0 / v7);
    v8 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v4);
  }
  _mm_storel_ps((double *)&retstr->linear.x, _mm_mul_ps(_mm_shuffle_ps(speed, speed, 224), v8));
  retstr->linear.z = v9 * speed.m128_f32[0];
  _mm_storel_ps((double *)&retstr->rotational.x, (__m128)0LL);
  retstr->rotational.z = 0.0;
  return retstr;
}


// Address: 0x1309580 | Name: _ZN3RBX7Region34initERKNS_7ExtentsE
void __fastcall RBX::Region3::init(RBX::Region3 *this, const RBX::Extents *extents)
{
  __m128 v2; // xmm1
  float v3; // xmm0_4

  v2 = _mm_mul_ps(
         _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
         *(__m128 *)&stru_3EB1B0.x);
  v3 = (float)(extents->low.z + extents->high.z) * 0.5;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cframe.translation.x, v2);
  this->cframe.translation.z = v3;
  v2.m128_f32[0] = extents->high.z - extents->low.z;
  _mm_storel_ps(
    (double *)&this->size.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x));
  LODWORD(this->size.z) = v2.m128_i32[0];
}


// Address: 0x1309680 | Name: _ZNK3RBX7Region36minPosEv
RBX::Vector3 __fastcall RBX::Region3::minPos(const RBX::Region3 *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->cframe.translation.z - (float)(this->size.z * 0.5);
  *(_QWORD *)&result.x = _mm_sub_ps(
                           (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, *(__m128 *)&stru_3EB1B0.x)).m128_u64[0];
  return result;
}


// Address: 0x13096b0 | Name: _ZNK3RBX7Region36maxPosEv
RBX::Vector3 __fastcall RBX::Region3::maxPos(const RBX::Region3 *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, *(__m128 *)&stru_3EB1B0.x)).m128_u64[0];
  result.z = (float)(this->size.z * 0.5) + this->cframe.translation.z;
  return result;
}


// Address: 0x13097c0 | Name: _ZN3RBX22Region3SimulationSpace18closerToOtherPointERKN3G3D7Vector3ERKNS0_21Region3SimulationCellES7_f
char __fastcall RBX::Region3SimulationSpace::closerToOtherPoint(
        const RBX::Vector3 *position,
        const RBX::Region3SimulationSpace::Region3SimulationCell *ownerCell,
        const RBX::Region3SimulationSpace::Region3SimulationCell *otherCell,
        float slop)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 v6; // xmm5
  __m128 v7; // xmm3
  __m128 v8; // xmm6
  __m128 v9; // xmm7
  __m128 v10; // xmm1
  __m128 v11; // xmm1
  float v12; // xmm2_4
  char result; // al

  x_low = (__m128)LODWORD(ownerCell->point.x);
  y_low = (__m128)LODWORD(ownerCell->point.y);
  v6 = (__m128)LODWORD(otherCell->point.x);
  v7 = (__m128)LODWORD(otherCell->point.y);
  if ( x_low.m128_f32[0] == v6.m128_f32[0]
    && y_low.m128_f32[0] == v7.m128_f32[0]
    && ownerCell->point.z == otherCell->point.z )
  {
    return 0;
  }
  v8 = _mm_sub_ps(
         _mm_shuffle_ps((__m128)LODWORD(position->x), (__m128)LODWORD(position->x), 224),
         _mm_unpacklo_ps(v6, x_low));
  v9 = _mm_sub_ps(
         _mm_shuffle_ps((__m128)LODWORD(position->y), (__m128)LODWORD(position->y), 224),
         _mm_unpacklo_ps(v7, y_low));
  v10 = _mm_sub_ps(
          _mm_shuffle_ps((__m128)LODWORD(position->z), (__m128)LODWORD(position->z), 224),
          _mm_unpacklo_ps((__m128)LODWORD(otherCell->point.z), (__m128)LODWORD(ownerCell->point.z)));
  v11 = _mm_add_ps(_mm_mul_ps(v10, v10), _mm_add_ps(_mm_mul_ps(v9, v9), _mm_mul_ps(v8, v8)));
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  if ( v12 <= v11.m128_f32[0] )
    return 0;
  result = 1;
  if ( (float)(v12 - v11.m128_f32[0]) <= (float)((float)((float)(slop + -1.0) * ownerCell->radius)
                                               * (float)((float)(slop + -1.0) * ownerCell->radius)) )
    return 0;
  return result;
}


// Address: 0x13099b0 | Name: _ZN3RBX22Region3SimulationSpace16getRelativeErrorERKN3G3D7Vector3ERKNS0_21Region3SimulationCellE
float __fastcall RBX::Region3SimulationSpace::getRelativeError(
        const RBX::Vector3 *position,
        const RBX::Region3SimulationSpace::Region3SimulationCell *ownerCell)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  __m128 v4; // xmm0

  v2 = position->y - ownerCell->point.y;
  v3 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(position->x), (__m128)LODWORD(position->z)),
         _mm_unpacklo_ps((__m128)LODWORD(ownerCell->point.x), (__m128)LODWORD(ownerCell->point.z)));
  v4 = _mm_mul_ps(v3, v3);
  return (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(v2 * v2) + v4.m128_f32[0]))
       / (float)(ownerCell->radius * ownerCell->radius);
}


// Address: 0x1555990 | Name: _ZN3RBX21CustomParticleEmitter8setAccelERKN3G3D7Vector3E
void __fastcall RBX::CustomParticleEmitter::setAccel(RBX::CustomParticleEmitter *this, const RBX::Vector3 *v)
{
  if ( *((float *)this + 80) != v->x || *((float *)this + 81) != v->y || *((float *)this + 82) != v->z )
  {
    *(RBX::Vector3 *)((char *)this + 320) = *v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BE20);
  }
}


// Address: 0x15d2b40 | Name: _ZN3RBX13DataModelMesh12setVertColorERKN3G3D7Vector3E
void __fastcall RBX::DataModelMesh::setVertColor(RBX::DataModelMesh *this, const G3D::Vector3 *value)
{
  if ( this->vertColor.x != value->x || this->vertColor.y != value->y || this->vertColor.z != value->z )
  {
    this->vertColor = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A30C88);
  }
}


// Address: 0x15d2b90 | Name: _ZN3RBX13DataModelMesh9setOffsetERKN3G3D7Vector3E
void __fastcall RBX::DataModelMesh::setOffset(RBX::DataModelMesh *this, const G3D::Vector3 *value)
{
  if ( this->offset.x != value->x || this->offset.y != value->y || this->offset.z != value->z )
  {
    this->offset = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A30CE0);
  }
}


// Address: 0x17fa6a0 | Name: _ZN3RBX9BodyForce12setBodyForceEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyForce::setBodyForce(RBX::BodyForce *this, RBX::Vector3 value)
{
  if ( value.x != this->bodyForceValue.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->bodyForceValue.y
    || this->bodyForceValue.z != value.z )
  {
    _mm_storel_ps((double *)&this->bodyForceValue.x, *(__m128 *)&value.x);
    this->bodyForceValue.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyForce::prop_Force);
  }
}


// Address: 0x17fa7d0 | Name: _ZN3RBX10BodyThrust8setForceEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyThrust::setForce(RBX::BodyThrust *this, RBX::Vector3 value)
{
  if ( value.x != this->bodyThrustValue.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->bodyThrustValue.y
    || this->bodyThrustValue.z != value.z )
  {
    _mm_storel_ps((double *)&this->bodyThrustValue.x, *(__m128 *)&value.x);
    this->bodyThrustValue.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyThrust::prop_force);
  }
}


// Address: 0x17fa820 | Name: _ZN3RBX10BodyThrust11setLocationEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyThrust::setLocation(RBX::BodyThrust *this, RBX::Vector3 value)
{
  if ( value.x != this->location.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->location.y
    || this->location.z != value.z )
  {
    _mm_storel_ps((double *)&this->location.x, *(__m128 *)&value.x);
    this->location.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &RBX::BodyThrust::prop_location);
  }
}


// Address: 0x18026c0 | Name: _ZN3RBX18BoxHandleAdornment7setSizeEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BoxHandleAdornment::setSize(RBX::BoxHandleAdornment *this, RBX::Vector3 value)
{
  if ( value.x != this->boxSize.x
    || _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0] != this->boxSize.y
    || this->boxSize.z != value.z )
  {
    _mm_storel_ps((double *)&this->boxSize.x, *(__m128 *)&value.x);
    this->boxSize.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AA78);
  }
}


// Address: 0x1805ce0 | Name: _ZN3RBX15HandleAdornment9setOffsetEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HandleAdornment::setOffset(RBX::HandleAdornment *this, RBX::Vector3 value)
{
  if ( this->sizeRelativeOffset.x != value.x
    || this->sizeRelativeOffset.y != _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0]
    || this->sizeRelativeOffset.z != value.z )
  {
    _mm_storel_ps((double *)&this->sizeRelativeOffset.x, *(__m128 *)&value.x);
    this->sizeRelativeOffset.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4A918);
  }
}


// Address: 0x184a5c0 | Name: _ZN3RBX11InputObject11setPositionEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::InputObject::setPosition(RBX::InputObject *this, G3D::Vector3 newPosition)
{
  if ( *((float *)this + 35) != newPosition.x
    || *((float *)this + 36) != _mm_shuffle_ps(*(__m128 *)&newPosition.x, *(__m128 *)&newPosition.x, 229).m128_f32[0]
    || *((float *)this + 37) != newPosition.z )
  {
    _mm_storel_ps((double *)((char *)this + 140), *(__m128 *)&newPosition.x);
    *((_DWORD *)this + 37) = LODWORD(newPosition.z);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A51078);
  }
}


// Address: 0x184a610 | Name: _ZN3RBX11InputObject8setDeltaEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::InputObject::setDelta(RBX::InputObject *this, G3D::Vector3 newDelta)
{
  if ( *((float *)this + 38) != newDelta.x
    || *((float *)this + 39) != _mm_shuffle_ps(*(__m128 *)&newDelta.x, *(__m128 *)&newDelta.x, 229).m128_f32[0]
    || *((float *)this + 40) != newDelta.z )
  {
    _mm_storel_ps((double *)this + 19, *(__m128 *)&newDelta.x);
    *((_DWORD *)this + 40) = LODWORD(newDelta.z);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A510D0);
  }
}


// Address: 0x18670c0 | Name: _ZNK3RBX4Face12toWorldSpaceERKN3G3D15CoordinateFrameE
RBX::Face *__fastcall RBX::Face::toWorldSpace(
        RBX::Face *__return_ptr retstr,
        const RBX::Face *this,
        const RBX::CoordinateFrame *objectCoord)
{
  __m128 v3; // xmm7
  __m128 v4; // xmm5
  __m128 v5; // xmm1
  __m128 v6; // xmm12
  float v7; // xmm11_4
  float v8; // xmm10_4
  float v9; // xmm9_4
  float z; // xmm8_4
  __m128 x_low; // xmm4
  __m128 y_low; // xmm6
  __m128 z_low; // xmm3
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 v20; // xmm0
  __m128 v21; // xmm2
  __m128 v22; // xmm3

  *(_OWORD *)&retstr->c2.x = 0;
  *(_QWORD *)&retstr->c3.y = 0;
  v3 = _mm_unpacklo_ps(
         (__m128)LODWORD(objectCoord->rotation.elt[0][0]),
         (__m128)LODWORD(objectCoord->rotation.elt[1][0]));
  v4 = _mm_unpacklo_ps(
         (__m128)LODWORD(objectCoord->rotation.elt[0][1]),
         (__m128)LODWORD(objectCoord->rotation.elt[1][1]));
  v5 = _mm_unpacklo_ps(
         (__m128)LODWORD(objectCoord->rotation.elt[0][2]),
         (__m128)LODWORD(objectCoord->rotation.elt[1][2]));
  v6 = (__m128)*(unsigned __int64 *)&objectCoord->translation.x;
  v7 = objectCoord->rotation.elt[2][0];
  v8 = objectCoord->rotation.elt[2][1];
  v9 = objectCoord->rotation.elt[2][2];
  z = objectCoord->translation.z;
  x_low = (__m128)LODWORD(this->c0.x);
  y_low = (__m128)LODWORD(this->c0.y);
  z_low = (__m128)LODWORD(this->c0.z);
  _mm_storel_ps(
    (double *)&retstr->c0.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v5),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v4), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v3))),
      v6));
  retstr->c0.z = (float)((float)(z_low.m128_f32[0] * v9)
                       + (float)((float)(y_low.m128_f32[0] * v8) + (float)(x_low.m128_f32[0] * v7)))
               + z;
  v14 = (__m128)LODWORD(this->c1.x);
  v15 = (__m128)LODWORD(this->c1.y);
  v16 = (__m128)LODWORD(this->c1.z);
  _mm_storel_ps(
    (double *)&retstr->c1.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v5),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v4), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v3))),
      v6));
  retstr->c1.z = (float)((float)(v16.m128_f32[0] * v9)
                       + (float)((float)(v15.m128_f32[0] * v8) + (float)(v14.m128_f32[0] * v7)))
               + z;
  v17 = (__m128)LODWORD(this->c2.x);
  v18 = (__m128)LODWORD(this->c2.y);
  v19 = (__m128)LODWORD(this->c2.z);
  _mm_storel_ps(
    (double *)&retstr->c2.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v5),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v4), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v3))),
      v6));
  retstr->c2.z = (float)((float)(v19.m128_f32[0] * v9)
                       + (float)((float)(v18.m128_f32[0] * v8) + (float)(v17.m128_f32[0] * v7)))
               + z;
  v20 = (__m128)LODWORD(this->c3.x);
  v21 = (__m128)LODWORD(this->c3.y);
  v22 = (__m128)LODWORD(this->c3.z);
  _mm_storel_ps(
    (double *)&retstr->c3.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v5),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v4), _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v3))),
      v6));
  retstr->c3.z = (float)((float)(v22.m128_f32[0] * v9)
                       + (float)((float)(v21.m128_f32[0] * v8) + (float)(v20.m128_f32[0] * v7)))
               + z;
  return retstr;
}


// Address: 0x1867290 | Name: _ZNK3RBX4Face13toObjectSpaceERKN3G3D15CoordinateFrameE
RBX::Face *__fastcall RBX::Face::toObjectSpace(
        RBX::Face *__return_ptr retstr,
        const RBX::Face *this,
        const RBX::CoordinateFrame *objectCoord)
{
  float x; // xmm0_4
  float y; // xmm7_4
  float z; // xmm6_4
  __m128 v6; // xmm13
  __m128 v7; // xmm12
  __m128 v8; // xmm11
  float v9; // xmm10_4
  float v10; // xmm9_4
  float v11; // xmm8_4
  __m128 x_low; // xmm4
  __m128 y_low; // xmm5
  __m128 z_low; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm1
  __m128 v23; // xmm0

  *(_OWORD *)&retstr->c2.x = 0;
  *(_QWORD *)&retstr->c3.y = 0;
  x = objectCoord->translation.x;
  y = objectCoord->translation.y;
  z = objectCoord->translation.z;
  v6 = (__m128)*(unsigned __int64 *)&objectCoord->rotation.elt[0][0];
  v7 = (__m128)*(unsigned __int64 *)&objectCoord->rotation.elt[1][0];
  v8 = (__m128)*(unsigned __int64 *)&objectCoord->rotation.elt[2][0];
  v9 = objectCoord->rotation.elt[0][2];
  v10 = objectCoord->rotation.elt[1][2];
  v11 = objectCoord->rotation.elt[2][2];
  x_low = (__m128)LODWORD(this->c0.x);
  y_low = (__m128)LODWORD(this->c0.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  z_low = (__m128)LODWORD(this->c0.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&retstr->c0.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6))));
  retstr->c0.z = (float)(z_low.m128_f32[0] * v11)
               + (float)((float)(y_low.m128_f32[0] * v10) + (float)(x_low.m128_f32[0] * v9));
  v15 = (__m128)LODWORD(this->c1.x);
  v16 = (__m128)LODWORD(this->c1.y);
  v15.m128_f32[0] = v15.m128_f32[0] - x;
  v16.m128_f32[0] = v16.m128_f32[0] - y;
  v17 = (__m128)LODWORD(this->c1.z);
  v17.m128_f32[0] = v17.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&retstr->c1.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v6))));
  retstr->c1.z = (float)(v17.m128_f32[0] * v11)
               + (float)((float)(v16.m128_f32[0] * v10) + (float)(v15.m128_f32[0] * v9));
  v18 = (__m128)LODWORD(this->c2.x);
  v19 = (__m128)LODWORD(this->c2.y);
  v18.m128_f32[0] = v18.m128_f32[0] - x;
  v19.m128_f32[0] = v19.m128_f32[0] - y;
  v20 = (__m128)LODWORD(this->c2.z);
  v20.m128_f32[0] = v20.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&retstr->c2.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v6))));
  retstr->c2.z = (float)(v20.m128_f32[0] * v11)
               + (float)((float)(v19.m128_f32[0] * v10) + (float)(v18.m128_f32[0] * v9));
  v21 = (__m128)LODWORD(this->c3.x);
  v22 = (__m128)LODWORD(this->c3.y);
  v21.m128_f32[0] = v21.m128_f32[0] - x;
  v22.m128_f32[0] = v22.m128_f32[0] - y;
  v23 = (__m128)LODWORD(this->c3.z);
  v23.m128_f32[0] = v23.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&retstr->c3.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v6))));
  retstr->c3.z = (float)(v23.m128_f32[0] * v11)
               + (float)((float)(v22.m128_f32[0] * v10) + (float)(v21.m128_f32[0] * v9));
  return retstr;
}


// Address: 0x1904b70 | Name: _ZN3RBX12MouseCommand12getSearchRayERKNS_6RbxRayE
RBX::RbxRay *__fastcall RBX::MouseCommand::getSearchRay(RBX::RbxRay *__return_ptr retstr, const RBX::RbxRay *unitRay)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&unitRay->m_direction.x, (__m128)xmmword_3EB230);
  v3 = unitRay->m_direction.z * 2048.0;
  retstr->m_origin = unitRay->m_origin;
  _mm_storel_ps((double *)&retstr->m_direction.x, v2);
  retstr->m_direction.z = v3;
  return retstr;
}


// Address: 0x1930fc0 | Name: _ZN3RBX13PartOperation23calculateSizeDifferenceERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::PartOperation::calculateSizeDifference(
        RBX::PartOperation *this,
        const RBX::Vector3 *newBoundingBoxSize)
{
  __m128 v2; // xmm3
  __m128 z_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = _mm_div_ps(
         (__m128)*(unsigned __int64 *)&newBoundingBoxSize->x,
         _mm_min_ps(
           *(__m128 *)&stru_3E61A0.x,
           _mm_max_ps((__m128)xmmword_3EA110, (__m128)*(unsigned __int64 *)((char *)this + 364))));
  z_low = (__m128)LODWORD(newBoundingBoxSize->z);
  z_low.m128_f32[0] = fminf(
                        z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, *((float *)this + 93))),
                        fminf(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v2.m128_f32[0]));
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x1931230 | Name: _ZN3RBX13PartOperation31calculateAdjustedSizeDifferenceERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::PartOperation::calculateAdjustedSizeDifference(
        RBX::PartOperation *this,
        const RBX::Vector3 *newBoundingBoxSize)
{
  __m128 v2; // xmm1
  float v3; // xmm4_4
  __m128 v4; // xmm0
  __m128 z_low; // xmm3
  __m128 v6; // xmm0
  __m128 v7; // xmm5
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm1
  bool v11; // cc
  __m128 v12; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)*(unsigned __int64 *)((char *)this + 364);
  v3 = *((float *)this + 93);
  v4 = _mm_div_ps(
         (__m128)*(unsigned __int64 *)&newBoundingBoxSize->x,
         _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3EA110, v2)));
  z_low = (__m128)LODWORD(newBoundingBoxSize->z);
  z_low.m128_f32[0] = fminf(
                        z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, v3)),
                        fminf(_mm_shuffle_ps(v4, v4, 229).m128_f32[0], v4.m128_f32[0]));
  v6 = _mm_shuffle_ps(z_low, z_low, 224);
  v7 = _mm_div_ps((__m128)xmmword_3E62A0, v2);
  v2.m128_f32[0] = 0.1 / v3;
  v8 = _mm_sub_ps(v6, v7);
  v9 = z_low;
  v9.m128_f32[0] = z_low.m128_f32[0] - v2.m128_f32[0];
  v10 = v9;
  v10.m128_f32[0] = fminf(v9.m128_f32[0], fminf(_mm_shuffle_ps(v8, v8, 229).m128_f32[0], v8.m128_f32[0]));
  v11 = v10.m128_f32[0] >= 0.000001;
  v12 = _mm_cmplt_ss(v10, (__m128)0x358637BDu);
  LODWORD(result.z) = _mm_andnot_ps(v12, v9).m128_u32[0] | z_low.m128_i32[0] & v12.m128_i32[0];
  if ( v11 )
    v6.m128_u64[0] = v8.m128_u64[0];
  result.x = v6.m128_f32[0];
  result.y = v6.m128_f32[1];
  return result;
}


// Address: 0x19be2f0 | Name: _ZN3RBX12BillboardGui14setStudsOffsetERKN3G3D7Vector3E
void __fastcall RBX::BillboardGui::setStudsOffset(RBX::BillboardGui *this, const RBX::Vector3 *value)
{
  if ( *((float *)this + 203) != value->x || *((float *)this + 204) != value->y || *((float *)this + 205) != value->z )
  {
    *(RBX::Vector3 *)((char *)this + 812) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A682B8);
  }
}


// Address: 0x19be350 | Name: _ZN3RBX12BillboardGui16setExtentsOffsetERKN3G3D7Vector3E
void __fastcall RBX::BillboardGui::setExtentsOffset(RBX::BillboardGui *this, const RBX::Vector3 *value)
{
  if ( *((float *)this + 200) != value->x || *((float *)this + 201) != value->y || *((float *)this + 202) != value->z )
  {
    *(RBX::Vector3 *)((char *)this + 800) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68310);
  }
}


// Address: 0x19be3b0 | Name: _ZN3RBX12BillboardGui24setStudsOffsetWorldSpaceERKN3G3D7Vector3E
void __fastcall RBX::BillboardGui::setStudsOffsetWorldSpace(RBX::BillboardGui *this, const RBX::Vector3 *value)
{
  if ( value->x != *((float *)this + 206) || value->y != *((float *)this + 207) || value->z != *((float *)this + 208) )
  {
    *(RBX::Vector3 *)((char *)this + 824) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68368);
  }
}


// Address: 0x19be410 | Name: _ZN3RBX12BillboardGui26setExtentsOffsetWorldSpaceERKN3G3D7Vector3E
void __fastcall RBX::BillboardGui::setExtentsOffsetWorldSpace(RBX::BillboardGui *this, const RBX::Vector3 *value)
{
  if ( value->x != *((float *)this + 209) || value->y != *((float *)this + 210) || value->z != *((float *)this + 211) )
  {
    *(RBX::Vector3 *)((char *)this + 836) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A683C0);
  }
}


// Address: 0x1be74c0 | Name: _ZNK3RBX16TriangleMeshPart24getInitialSizeSafeDivideEv
RBX::Vector3 __fastcall RBX::TriangleMeshPart::getInitialSizeSafeDivide(const RBX::TriangleMeshPart *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_min_ps(
                           *(__m128 *)&stru_3E61A0.x,
                           _mm_max_ps((__m128)xmmword_3EA110, (__m128)*(unsigned __int64 *)((char *)this + 364))).m128_u64[0];
  result.z = fminf(3.4028235e38, fmaxf(0.000001, *((float *)this + 93)));
  return result;
}


// Address: 0x1c80e60 | Name: _ZN3RBX11Constraints23AngularVelocityActuator18setAngularVelocityEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Constraints::AngularVelocityActuator::setAngularVelocity(
        RBX::Constraints::AngularVelocityActuator *this,
        RBX::Vector3 _t)
{
  if ( this->angularVelocity.x != _t.x
    || this->angularVelocity.y != _mm_shuffle_ps(*(__m128 *)&_t.x, *(__m128 *)&_t.x, 229).m128_f32[0]
    || this->angularVelocity.z != _t.z )
  {
    _mm_storel_ps((double *)&this->angularVelocity.x, *(__m128 *)&_t.x);
    this->angularVelocity.z = _t.z;
    this->solverConstraint->targetAngularVelocity = this->angularVelocity;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9A2F8);
  }
}


// Address: 0x1c9e920 | Name: _ZN3RBX19SelectionPointLasso8setPointEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SelectionPointLasso::setPoint(RBX::SelectionPointLasso *this, RBX::Vector3 value)
{
  if ( this->point.x != value.x
    || this->point.y != _mm_shuffle_ps(*(__m128 *)&value.x, *(__m128 *)&value.x, 229).m128_f32[0]
    || this->point.z != value.z )
  {
    _mm_storel_ps((double *)&this->point.x, *(__m128 *)&value.x);
    this->point.z = value.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9DBB8);
  }
}


// Address: 0x1dd5df0 | Name: _ZNK3RBX5Block17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Block::getCenterToCorner(const RBX::Block *this, const RBX::Matrix3 *rotation)
{
  __m128 y_low; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  float v5; // xmm6_4
  __m128 v6; // xmm0
  __m128 v8; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->size.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
  v3 = _mm_mul_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->size.x), (__m128)LODWORD(this->size.z)),
         *(__m128 *)&stru_3EB1B0.x);
  v4 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][0]), (__m128)LODWORD(rotation->elt[0][2])),
           (__m128)xmmword_3E5B40),
         v3);
  v5 = fabs(rotation->elt[2][1]) * y_low.m128_f32[0];
  v6 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[1][0]), (__m128)LODWORD(rotation->elt[1][2])),
           (__m128)xmmword_3E5B40),
         v3);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v6, v4, 17), v4, 226),
                           _mm_add_ps(
                             _mm_unpacklo_ps(v4, v6),
                             _mm_mul_ps(
                               _mm_shuffle_ps(y_low, y_low, 224),
                               _mm_and_ps(
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(rotation->elt[0][1]),
                                   (__m128)LODWORD(rotation->elt[1][1])),
                                 (__m128)xmmword_3E5B40)))).m128_u64[0];
  v8 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[2][0]), (__m128)LODWORD(rotation->elt[2][2])),
           (__m128)xmmword_3E5B40),
         v3);
  result.z = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)(v5 + v8.m128_f32[0]);
  return result;
}


// Address: 0x1dedb60 | Name: _ZN3RBX9Collision32getAlphaBlendValueFromVelocitiesERKN3G3D7Vector3ES4_
float __fastcall RBX::Collision::getAlphaBlendValueFromVelocities(
        const RBX::Vector3 *linearVel,
        const RBX::Vector3 *rotationalVel)
{
  __m128 v2; // xmm2
  float v3; // xmm0_4
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  float v6; // xmm1_4
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  float result; // xmm0_4
  float v12; // xmm0_4

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&rotationalVel->y, (__m128)*(unsigned __int64 *)&rotationalVel->y);
  v3 = (float)(rotationalVel->x * rotationalVel->x) + v2.m128_f32[0];
  v4 = _mm_shuffle_ps(v2, v2, 229);
  v4.m128_f32[0] = v4.m128_f32[0] + v3;
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&linearVel->y, (__m128)*(unsigned __int64 *)&linearVel->y);
  v6 = (float)dword_2868AA8 / 10.0;
  v7 = 0;
  v7.m128_f32[0] = (float)dword_2868AB8;
  v4.m128_f32[0] = fsqrt(v4.m128_f32[0]);
  v8 = _mm_unpacklo_ps(v4, v7);
  v9 = (__m128)xmmword_3E8010;
  v9.m128_f32[0] = fmaxf(
                     0.000001,
                     fsqrt(
                       _mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                     + (float)((float)(linearVel->x * linearVel->x) + v5.m128_f32[0])));
  v10 = _mm_div_ps(v8, v9);
  result = 0.0;
  if ( v6 < v10.m128_f32[0] )
  {
    v12 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
    if ( v10.m128_f32[0] >= v12 )
      return 1.0;
    else
      return (float)(v10.m128_f32[0] - v6) / (float)(v12 - v6);
  }
  return result;
}


// Address: 0x1def2e0 | Name: _ZN3RBX9Collision18BuoyancyBoxContact25getSurfaceAreaInDirectionERKN3G3D7Vector3ERfS6_
void __fastcall RBX::Collision::BuoyancyBoxContact::getSurfaceAreaInDirection(
        RBX::Collision::BuoyancyBoxContact *this,
        const RBX::Vector3 *relativeVelocityDir,
        float *crossArea,
        float *tangentArea)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  v4 = relativeVelocityDir->x * relativeVelocityDir->x;
  v5 = relativeVelocityDir->y * relativeVelocityDir->y;
  v6 = relativeVelocityDir->z * relativeVelocityDir->z;
  *crossArea = (float)(this->crossSectionSurfaceAreas.z * v6)
             + (float)((float)(this->crossSectionSurfaceAreas.y * v5) + (float)(this->crossSectionSurfaceAreas.x * v4));
  *tangentArea = (float)(v6 * this->tangentSurfaceAreas.z)
               + (float)((float)(v5 * this->tangentSurfaceAreas.y) + (float)(v4 * this->tangentSurfaceAreas.x));
}


// Address: 0x1e090f0 | Name: _ZN3RBX9Collision24findClosestPointsOnLinesERKN3G3D7Vector3ES4_S4_S4_RS2_S5_f
char __fastcall RBX::Collision::findClosestPointsOnLines(
        const RBX::Vector3 *ptA,
        const RBX::Vector3 *ptB,
        const RBX::Vector3 *dirA,
        const RBX::Vector3 *dirB,
        RBX::Vector3 *closestPtA,
        RBX::Vector3 *closestPtB,
        float epsAreParallel)
{
  __m128 v7; // xmm9
  __m128 v8; // xmm6
  __m128 v9; // xmm1
  float z; // xmm12_4
  float v11; // xmm5_4
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm10
  float v15; // xmm1_4
  float v16; // xmm11_4
  float v17; // xmm8_4
  float v18; // xmm13_4
  float v19; // xmm3_4
  float v20; // xmm5_4
  __m128 v21; // xmm1
  __m128 v22; // xmm1
  float v23; // xmm2_4

  v7 = (__m128)*(unsigned __int64 *)&dirA->x;
  v8 = (__m128)*(unsigned __int64 *)&dirB->x;
  v9 = _mm_mul_ps(v7, v8);
  z = dirA->z;
  v11 = dirB->z;
  v12 = (__m128)LODWORD(z);
  v12.m128_f32[0] = (float)(z * v11) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
  v13 = (__m128)0x3F800000u;
  if ( epsAreParallel >= (float)(1.0 - (float)(v12.m128_f32[0] * v12.m128_f32[0])) )
    return 0;
  v14 = (__m128)*(unsigned __int64 *)&ptA->x;
  v15 = ptB->x - v14.m128_f32[0];
  v16 = ptB->y - *(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32;
  v17 = ptA->z;
  v18 = ptB->z - v17;
  v19 = (float)(z * v18)
      + (float)((float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] * v16) + (float)(v7.m128_f32[0] * v15));
  v20 = (float)(v11 * v18)
      + (float)((float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v16) + (float)(v15 * v8.m128_f32[0]));
  v13.m128_f32[0] = 1.0 / (float)((float)(v12.m128_f32[0] * v12.m128_f32[0]) + -1.0);
  v12.m128_f32[0] = v12.m128_f32[0] * v13.m128_f32[0];
  v21 = v12;
  v21.m128_f32[0] = (float)(v12.m128_f32[0] * v20) - (float)(v13.m128_f32[0] * v19);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v20) - (float)(v12.m128_f32[0] * v19);
  _mm_storel_ps((double *)&closestPtA->x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v7), v14));
  closestPtA->z = (float)(z * v21.m128_f32[0]) + v17;
  v22 = _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&dirB->x);
  v23 = (float)(v13.m128_f32[0] * dirB->z) + ptB->z;
  _mm_storel_ps((double *)&closestPtB->x, _mm_add_ps((__m128)*(unsigned __int64 *)&ptB->x, v22));
  closestPtB->z = v23;
  return 1;
}


// Address: 0x1e0aad0 | Name: _ZN3RBX5Units16kmsVelocityToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsVelocityToRbx(const RBX::Vector3 *kmsVelocity)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsVelocity->x, (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = kmsVelocity->z * 20.0;
  return result;
}


// Address: 0x1e0aaf0 | Name: _ZN3RBX5Units20kmsAccelerationToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsAccelerationToRbx(const RBX::Vector3 *kmsAccel)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsAccel->x, (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = kmsAccel->z * 20.0;
  return result;
}


// Address: 0x1e0ab20 | Name: _ZN3RBX5Units13kmsForceToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsForceToRbx(const RBX::Vector3 *kmsForce)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsForce->x, (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = kmsForce->z * 20.0;
  return result;
}


// Address: 0x1e0ab50 | Name: _ZN3RBX5Units14kmsTorqueToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsTorqueToRbx(const RBX::Vector3 *kmsTorque)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsTorque->x, (__m128)xmmword_3E5EC0),
                           (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = (float)(kmsTorque->z * 20.0) * 20.0;
  return result;
}


// Address: 0x1e0ab80 | Name: _ZN3RBX5Units12kmsKRotToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsKRotToRbx(const RBX::Vector3 *kmsKRot)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsKRot->x, (__m128)xmmword_3E5EC0),
                           (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = (float)(kmsKRot->z * 20.0) * 20.0;
  return result;
}


// Address: 0x1e0abb0 | Name: _ZN3RBX5Units16kmsKRotDampToRbxERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Units::kmsKRotDampToRbx(const RBX::Vector3 *kmsKRotDamp)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_mul_ps((__m128)*(unsigned __int64 *)&kmsKRotDamp->x, (__m128)xmmword_3E5EC0),
                           (__m128)xmmword_3E5EC0).m128_u64[0];
  result.z = (float)(kmsKRotDamp->z * 20.0) * 20.0;
  return result;
}


// Address: 0x1e12340 | Name: _ZNK3RBX4POLY4Face17rayIntersectsFaceERKNS_6RbxRayERN3G3D7Vector3E
bool __fastcall RBX::POLY::Face::rayIntersectsFace(
        const RBX::POLY::Face *this,
        const RBX::RbxRay *ray,
        RBX::Vector3 *intersection)
{
  float x; // xmm2_4
  __m128 v4; // xmm3
  __m128 v5; // xmm5
  float v6; // xmm5_4
  __m128 x_low; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm7
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __int64 v12; // rcx
  __int64 v13; // r8
  bool result; // al
  float v15; // xmm1_4
  __m128 v16; // xmm0
  __int64 v17; // rsi
  __m128 v18; // xmm3

  x = ray->m_direction.x;
  v4 = (__m128)*(unsigned __int64 *)&ray->m_direction.y;
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 36), v4);
  v6 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] + (float)((float)(*((float *)this + 8) * x) + v5.m128_f32[0]);
  if ( v6 > -0.000001 )
    return 0;
  v10 = (__m128)*((unsigned int *)this + 11);
  x_low = (__m128)LODWORD(ray->m_origin.x);
  v8 = (__m128)*(unsigned __int64 *)&ray->m_origin.y;
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 36), v8);
  v10.m128_f32[0] = (float)(v10.m128_f32[0]
                          - (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                                  + (float)((float)(*((float *)this + 8) * x_low.m128_f32[0]) + v9.m128_f32[0])))
                  / v6;
  if ( v10.m128_f32[0] <= 0.0 )
    return 0;
  x_low.m128_f32[0] = x_low.m128_f32[0] + (float)(x * v10.m128_f32[0]);
  v11 = _mm_add_ps(v8, _mm_mul_ps(v4, _mm_shuffle_ps(v10, v10, 224)));
  _mm_storel_ps((double *)&intersection->x, _mm_unpacklo_ps(x_low, v11));
  LODWORD(intersection->z) = _mm_shuffle_ps(v11, v11, 229).m128_u32[0];
  v12 = *((_QWORD *)this + 1);
  v13 = *((_QWORD *)this + 2);
  result = 1;
  if ( v12 != v13 )
  {
    v15 = fminf(3.4028235e38, fmaxf(-3.4028235e38, x_low.m128_f32[0]));
    v16 = _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3E7600, v11));
    while ( 1 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)v12 + 24LL);
      if ( (const RBX::POLY::Face *)v17 == this )
        v17 = *(_QWORD *)(*(_QWORD *)v12 + 32LL);
      v18 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v17 + 36), v16);
      if ( *(float *)(v17 + 44) < (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                                        + (float)((float)(*(float *)(v17 + 32) * v15) + v18.m128_f32[0])) )
        break;
      v12 += 8;
      if ( v13 == v12 )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1e14280 | Name: _ZN3RBX12Motor6DJoint9applyPoseERKN3G3D7Vector3ES4_ff
void __fastcall RBX::Motor6DJoint::applyPose(
        RBX::Motor6DJoint *this,
        const RBX::Vector3 *poseOffset,
        const RBX::Vector3 *poseAxisAngle,
        __m128 poseWeight,
        float maskWeight)
{
  __m128 v5; // xmm3
  float v6; // xmm4_4
  float v7; // xmm0_4

  v5 = _mm_shuffle_ps(poseWeight, poseWeight, 224);
  v6 = poseOffset->z * poseWeight.m128_f32[0];
  _mm_storel_ps((double *)&this->poseOffsetDelta.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&poseOffset->x, v5));
  this->poseOffsetDelta.z = v6;
  v7 = poseWeight.m128_f32[0] * poseAxisAngle->z;
  _mm_storel_ps((double *)&this->poseAxisAngleDelta.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&poseAxisAngle->x, v5));
  this->poseAxisAngleDelta.z = v7;
  this->poseMaskWeight = maskWeight;
}


// Address: 0x1e16590 | Name: _ZN3RBX18NetworkPhysicsData26VelocityStabilityValidator21checkDifferenceStableERKN3G3D7Vector3Eff
bool __fastcall RBX::NetworkPhysicsData::VelocityStabilityValidator::checkDifferenceStable(
        RBX::NetworkPhysicsData::VelocityStabilityValidator *this,
        const __m128i *data,
        float a3,
        float differenceThreshold,
        float averageFloor)
{
  __m128 v5; // xmm8
  __m128 v6; // xmm6
  float v7; // xmm7_4
  float v8; // xmm3_4
  __m128 v9; // xmm4
  __m128 v10; // xmm4
  float z; // xmm7_4
  __m128 v12; // xmm5
  __m128 v13; // xmm2
  __m128 v14; // xmm5
  __m128 v15; // xmm6
  float v16; // xmm11_4
  bool result; // al

  v5 = (__m128)_mm_loadl_epi64(data);
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)&this->average);
  v7 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32;
  v9 = _mm_sub_ps(
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)data->m128i_u32[2], v5, 0), v5, 226),
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->average.z), v6, 0), v6, 226));
  v10 = _mm_mul_ps(v9, v9);
  v10.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                  + (float)((float)((float)(v7 - v8) * (float)(v7 - v8)) + v10.m128_f32[0]);
  z = this->average.z;
  v12 = (__m128)0x3F800000u;
  v13 = (__m128)0x3F800000u;
  v13.m128_f32[0] = 1.0 / (float)dword_2868DC8;
  v12.m128_f32[0] = 1.0 - v13.m128_f32[0];
  v14 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v6);
  v15 = _mm_mul_ps(v6, v6);
  v16 = *(float *)&data->m128i_i32[2] * v13.m128_f32[0];
  _mm_storel_ps((double *)&this->average.x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v5), v14));
  this->average.z = v16 + (float)(z * (float)(1.0 - v13.m128_f32[0]));
  result = (float)(fmaxf(
                     differenceThreshold * differenceThreshold,
                     (float)(z * z) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]))
                 * (float)(a3 * a3)) > v10.m128_f32[0];
  this->resultStable = result;
  return result;
}


// Address: 0x1e16bc0 | Name: _ZN3RBX22frameObjectWasInMotionERNS_18NetworkPhysicsData12NetworkFrameE
bool __fastcall RBX::frameObjectWasInMotion(RBX::NetworkPhysicsData::NetworkFrame *frame)
{
  __m128 v1; // xmm1
  __m128 v3; // xmm2

  v1 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&frame->pv.velocity.linear.y,
         (__m128)*(unsigned __int64 *)&frame->pv.velocity.linear.y);
  if ( (float)(_mm_shuffle_ps(v1, v1, 229).m128_f32[0]
             + (float)((float)(frame->pv.velocity.linear.x * frame->pv.velocity.linear.x) + v1.m128_f32[0])) < 0.0099999998 )
    return 0;
  v3 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&frame->pv.velocity.rotational.y,
         (__m128)*(unsigned __int64 *)&frame->pv.velocity.rotational.y);
  return (float)(_mm_shuffle_ps(v3, v3, 229).m128_f32[0]
               + (float)((float)(frame->pv.velocity.rotational.x * frame->pv.velocity.rotational.x) + v3.m128_f32[0])) >= 0.0099999998;
}


// Address: 0x1e30120 | Name: _ZNK3RBX8Cylinder7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::Cylinder::hitTest(
        const RBX::Cylinder *this,
        const RBX::RbxRay *rayInMe,
        RBX::HitTestResult *hitResult)
{
  __m128 x_low; // xmm1
  __m128 v4; // xmm0
  float v5; // xmm6_4
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v8; // xmm12
  __m128 v9; // xmm3
  __m128 v10; // xmm8
  float z; // xmm10_4
  __m128 y_low; // xmm11
  float v13; // xmm9_4
  __m128 v14; // xmm7
  float v15; // xmm2_4
  float v16; // xmm3_4
  __m128 v17; // xmm2
  __m128 v18; // xmm5
  float v19; // xmm3_4
  float v20; // xmm2_4
  bool result; // al
  double v22; // xmm2_8
  float v23; // xmm3_4
  double v24; // xmm7_8
  double v25; // xmm5_8
  double v26; // xmm7_8
  float v27; // xmm2_4
  float v28; // xmm9_4
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  float v31; // xmm0_4

  x_low = (__m128)LODWORD(this->size.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * 0.5;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.y, *(__m128 *)&stru_3EB1B0.x);
  v5 = fminf(_mm_shuffle_ps(v4, v4, 229).m128_f32[0], v4.m128_f32[0]);
  v6 = (__m128)LODWORD(rayInMe->m_origin.x);
  v7 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, x_low);
  if ( v7.m128_f32[0] <= v6.m128_f32[0] )
  {
    v8 = (__m128)LODWORD(rayInMe->m_direction.x);
    if ( v6.m128_f32[0] <= x_low.m128_f32[0] )
    {
      v10.m128_i32[0] = LODWORD(rayInMe->m_direction.y);
      z = rayInMe->m_direction.z;
      y_low = (__m128)LODWORD(rayInMe->m_origin.y);
      v13 = rayInMe->m_origin.z;
    }
    else
    {
      if ( v8.m128_f32[0] >= 0.0 )
        return 0;
      v17 = x_low;
      v17.m128_f32[0] = (float)(x_low.m128_f32[0] - v6.m128_f32[0]) / v8.m128_f32[0];
      v10 = (__m128)LODWORD(rayInMe->m_direction.y);
      z = rayInMe->m_direction.z;
      y_low = (__m128)LODWORD(rayInMe->m_origin.y);
      v13 = rayInMe->m_origin.z;
      v18 = _mm_add_ps(_mm_unpacklo_ps(v6, y_low), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), _mm_unpacklo_ps(v8, v10)));
      v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
      v20 = (float)(v17.m128_f32[0] * z) + v13;
      if ( v5 >= fsqrt(
                   (float)(v20 * v20)
                 + (float)((float)(v19 * v19)
                         + (float)((float)(v18.m128_f32[0] - x_low.m128_f32[0])
                                 * (float)(v18.m128_f32[0] - x_low.m128_f32[0])))) )
      {
        *(_QWORD *)&hitResult->normal.x = 1065353216;
        hitResult->normal.z = 0.0;
        _mm_storel_ps((double *)&hitResult->position.x, v18);
        hitResult->position.z = v20;
        return 1;
      }
    }
  }
  else
  {
    v8 = (__m128)LODWORD(rayInMe->m_direction.x);
    if ( v8.m128_f32[0] <= 0.0 )
      return 0;
    v9 = v7;
    v9.m128_f32[0] = (float)(v7.m128_f32[0] - v6.m128_f32[0]) / v8.m128_f32[0];
    v10 = (__m128)LODWORD(rayInMe->m_direction.y);
    z = rayInMe->m_direction.z;
    y_low = (__m128)LODWORD(rayInMe->m_origin.y);
    v13 = rayInMe->m_origin.z;
    v14 = _mm_add_ps(_mm_unpacklo_ps(v6, y_low), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_unpacklo_ps(v8, v10)));
    v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
    v16 = (float)(v9.m128_f32[0] * z) + v13;
    if ( v5 >= fsqrt(
                 (float)(v16 * v16)
               + (float)((float)(v15 * v15)
                       + (float)((float)(x_low.m128_f32[0] + v14.m128_f32[0])
                               * (float)(x_low.m128_f32[0] + v14.m128_f32[0])))) )
    {
      *(_QWORD *)&hitResult->normal.x = 3212836864LL;
      hitResult->normal.z = 0.0;
      _mm_storel_ps((double *)&hitResult->position.x, v14);
      hitResult->position.z = v16;
      return 1;
    }
  }
  v22 = (float)((float)(z * z)
              + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0])
                      + (float)((float)(v8.m128_f32[0] * 0.0) * (float)(v8.m128_f32[0] * 0.0))));
  v23 = (float)(z * v13)
      + (float)((float)(v10.m128_f32[0] * y_low.m128_f32[0])
              + (float)((float)(0.0 * v6.m128_f32[0]) * (float)(v8.m128_f32[0] * 0.0)));
  v24 = (float)(v23 + v23);
  v25 = -4.0
      * v22
      * ((float)((float)(v13 * v13)
               + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0])
                       + (float)((float)(0.0 * v6.m128_f32[0]) * (float)(0.0 * v6.m128_f32[0]))))
       - v5 * v5)
      + v24 * v24;
  if ( v25 < 0.0 )
    return 0;
  v26 = (-v24 - sqrt(v25)) / (v22 + v22);
  if ( v26 <= 0.0 )
    return 0;
  v27 = v26;
  v6.m128_f32[0] = v6.m128_f32[0] + (float)(v8.m128_f32[0] * v27);
  result = 0;
  if ( x_low.m128_f32[0] > v6.m128_f32[0] && v6.m128_f32[0] > v7.m128_f32[0] )
  {
    y_low.m128_f32[0] = y_low.m128_f32[0] + (float)(v10.m128_f32[0] * v27);
    v28 = v13 + (float)(z * v27);
    v29 = _mm_unpacklo_ps(v6, y_low);
    v30 = 0;
    v30.m128_f32[0] = 0.0 * v6.m128_f32[0];
    v31 = fsqrt(
            (float)(v28 * v28)
          + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v30.m128_f32[0] * v30.m128_f32[0])));
    v30.m128_f32[0] = v30.m128_f32[0] * (float)(1.0 / v31);
    y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v31);
    _mm_storel_ps((double *)&hitResult->normal.x, _mm_unpacklo_ps(v30, y_low));
    hitResult->normal.z = (float)(1.0 / v31) * v28;
    _mm_storel_ps((double *)&hitResult->position.x, v29);
    hitResult->position.z = v28;
    return 1;
  }
  return result;
}


// Address: 0x1eb0e30 | Name: _ZN3RBX12PathWaypointC2Ev
void __fastcall RBX::PathWaypoint::PathWaypoint(RBX::PathWaypoint *this)
{
  *(_OWORD *)&this->position.x = 0;
  dtTilePolyRef::dtTilePolyRef(&this->polyRef);
}


// Address: 0x1eb0e80 | Name: _ZNK3RBX12PathWaypointeqERKS0_
bool __fastcall RBX::PathWaypoint::operator==(const RBX::PathWaypoint *this, const RBX::PathWaypoint *r)
{
  if ( this->position.x != r->position.x )
    return 0;
  if ( this->position.y != r->position.y )
    return 0;
  if ( this->position.z == r->position.z )
    return this->action == r->action;
  return 0;
}


// Address: 0x1eb35c0 | Name: _ZN3RBXL30computeCornerOutwardDirectionsERKN3G3D7Vector3ES3_RS1_S4_S4_
void __fastcall RBX::computeCornerOutwardDirections(
        const RBX::Vector3 *inDir,
        const RBX::Vector3 *outDir,
        RBX::Vector3 *cornerOutwardDir,
        RBX::Vector3 *inOutwardDir,
        RBX::Vector3 *outOutwardDir)
{
  __m128 v5; // xmm1
  __m128 x_low; // xmm0
  __m128 v7; // xmm5
  __m128 v8; // xmm1
  float v9; // xmm4_4
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm6
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm5
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  __m128 v19; // xmm4
  float v20; // xmm1_4
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  float z; // xmm5_4
  float v24; // xmm1_4
  __m128 v25; // xmm3
  float v26; // xmm4_4

  v5 = (__m128)_mm_loadl_epi64((const __m128i *)&inDir->y);
  x_low = (__m128)LODWORD(inDir->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * 0.0;
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
  v8 = _mm_mul_ps(v5, (__m128)0LL);
  v9 = inDir->x - v8.m128_f32[0];
  v10 = _mm_sub_ps(v8, _mm_shuffle_ps(_mm_shuffle_ps(x_low, v7, 0), v7, 226));
  v7.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v11 = (__m128)0x3F800000u;
  v12 = (__m128)0x3F800000u;
  v12.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v9 * v9)
                    + (float)((float)(v7.m128_f32[0] * v7.m128_f32[0]) + (float)(v10.m128_f32[0] * v10.m128_f32[0])));
  _mm_storel_ps((double *)&inOutwardDir->x, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v10));
  inOutwardDir->z = v9 * v12.m128_f32[0];
  v13 = (__m128)*(unsigned __int64 *)&outDir->y;
  v14 = _mm_mul_ps((__m128)0LL, v13);
  v15 = (__m128)LODWORD(outDir->x);
  v15.m128_f32[0] = v15.m128_f32[0] * 0.0;
  v16 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v10.m128_f32[0] = outDir->x - v14.m128_f32[0];
  v17 = _mm_sub_ps(v14, _mm_shuffle_ps(_mm_shuffle_ps(v15, v16, 0), v16, 226));
  v18 = _mm_mul_ps(v17, v17);
  v15.m128_f32[0] = fsqrt(
                      (float)(v10.m128_f32[0] * v10.m128_f32[0])
                    + (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v18.m128_f32[0]));
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0 / v15.m128_f32[0];
  v20 = v10.m128_f32[0] * (float)(1.0 / v15.m128_f32[0]);
  v21 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v17);
  _mm_storel_ps((double *)&outOutwardDir->x, v21);
  outOutwardDir->z = v20;
  v22 = (__m128)LODWORD(inOutwardDir->x);
  z = inOutwardDir->z;
  if ( (float)((float)(inOutwardDir->x * v20) - (float)(z * v21.m128_f32[0])) > 0.0 )
  {
    _mm_storel_ps(
      (double *)&inOutwardDir->x,
      _mm_xor_ps(_mm_unpacklo_ps(v22, (__m128)LODWORD(inOutwardDir->y)), *(__m128 *)&stru_3E4970.x));
    inOutwardDir->z = -z;
    v21 = _mm_xor_ps((__m128)*(unsigned __int64 *)&outOutwardDir->x, *(__m128 *)&stru_3E4970.x);
    v20 = -outOutwardDir->z;
    _mm_storel_ps((double *)&outOutwardDir->x, v21);
    outOutwardDir->z = v20;
    v22 = (__m128)LODWORD(inOutwardDir->x);
    z = inOutwardDir->z;
  }
  v24 = v20 + z;
  v25 = _mm_add_ps(_mm_unpacklo_ps(v22, (__m128)LODWORD(inOutwardDir->y)), v21);
  v26 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
  v11.m128_f32[0] = 1.0
                  / fsqrt((float)(v24 * v24) + (float)((float)(v26 * v26) + (float)(v25.m128_f32[0] * v25.m128_f32[0])));
  _mm_storel_ps((double *)&cornerOutwardDir->x, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v25));
  cornerOutwardDir->z = v24 * v11.m128_f32[0];
}


// Address: 0x1f46240 | Name: _ZN3RBX7BSPMesh13extentsCenterEv
G3D::Vector3 __fastcall RBX::BSPMesh::extentsCenter(RBX::BSPMesh *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_add_ps(
                             (__m128)*(unsigned __int64 *)((char *)this + 444),
                             (__m128)*((unsigned __int64 *)this + 54)),
                           *(__m128 *)&stru_3EB1B0.x).m128_u64[0];
  result.z = (float)(*((float *)this + 110) + *((float *)this + 113)) * 0.5;
  return result;
}


// Address: 0x1f46280 | Name: _ZN3RBX7BSPMesh11extentsSizeEv
G3D::Vector3 __fastcall RBX::BSPMesh::extentsSize(RBX::BSPMesh *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_sub_ps(
                           (__m128)*(unsigned __int64 *)((char *)this + 444),
                           (__m128)*((unsigned __int64 *)this + 54)).m128_u64[0];
  result.z = *((float *)this + 113) - *((float *)this + 110);
  return result;
}


// Address: 0x1f70f60 | Name: _ZN3RBX9DrawAdorn21scaleRelativeToCameraERKN3G3D7Vector3ES4_ff
float __fastcall RBX::DrawAdorn::scaleRelativeToCamera(
        const RBX::Vector3 *cameraPos,
        const RBX::Vector3 *handlePos,
        float a3,
        float minAngle,
        float expectedSize)
{
  float v5; // xmm3_4
  __m128 v6; // xmm2
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  __m128 v9; // xmm4

  v5 = cameraPos->y - handlePos->y;
  v6 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(cameraPos->x), (__m128)LODWORD(cameraPos->z)),
         _mm_unpacklo_ps((__m128)LODWORD(handlePos->x), (__m128)LODWORD(handlePos->z)));
  v7 = _mm_mul_ps(v6, v6);
  v7.m128_f32[0] = fsqrt(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)((float)(v5 * v5) + v7.m128_f32[0]));
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / a3;
  v9 = _mm_cmplt_ss(v8, v7);
  return COERCE_FLOAT(
           COERCE_UNSIGNED_INT(a3 * v7.m128_f32[0]) & v9.m128_i32[0]
         | _mm_andnot_ps(v9, (__m128)0x3F800000u).m128_u32[0])
       * minAngle;
}


// Address: 0x1f73800 | Name: _ZN3RBX18CircleRadialNormal12evalBinormalEf
__m128 __fastcall RBX::CircleRadialNormal::evalBinormal(RBX::CircleRadialNormal *this, double a2, float t)
{
  return _mm_xor_ps((__m128)*(unsigned __int64 *)&this->z.x, *(__m128 *)&stru_3E4970.x);
}


// Address: 0x1fad590 | Name: _ZN3RBX8Graphics12SceneManager19computeCameraChangeERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::SceneManager::computeCameraChange(
        RBX::Graphics::SceneManager *this,
        const RBX::Graphics::RenderCamera *camera)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm1

  v2 = *((float *)this + 217) - camera->position.y;
  v3 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)*((unsigned int *)this + 216), (__m128)*((unsigned int *)this + 218)),
         _mm_unpacklo_ps((__m128)LODWORD(camera->position.x), (__m128)LODWORD(camera->position.z)));
  v4 = _mm_mul_ps(v3, v3);
  v4.m128_f32[0] = fsqrt(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(v2 * v2) + v4.m128_f32[0]));
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)*((unsigned int *)this + 219), (__m128)*((unsigned int *)this + 221)),
         _mm_unpacklo_ps((__m128)LODWORD(camera->direction.x), (__m128)LODWORD(camera->direction.z)));
  v6 = _mm_mul_ps(v5, v5);
  *((float *)this + 222) = fminf(
                             1.0,
                             fmaxf(
                               0.0,
                               fmaxf(
                                 *((float *)this + 222),
                                 fmaxf(
                                   v4.m128_f32[0],
                                   fsqrt(
                                     _mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                                   + (float)((float)((float)(*((float *)this + 220) - camera->direction.y)
                                                   * (float)(*((float *)this + 220) - camera->direction.y))
                                           + v6.m128_f32[0]))
                                 * 3.0))
                             + -0.0625));
  *((_DWORD *)this + 218) = LODWORD(camera->position.z);
  *((_QWORD *)this + 108) = *(_QWORD *)&camera->position.x;
  *((RBX::Vector3 *)this + 73) = camera->direction;
}


// Address: 0x1fef880 | Name: _ZNK3RBX8Graphics12RenderCamera9isVisibleERKNS_7ExtentsE
bool __fastcall RBX::Graphics::RenderCamera::isVisible(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Extents *extents)
{
  float y; // xmm1_4
  __m128 v3; // xmm4
  __m128 v4; // xmm0
  float v5; // xmm2_4
  __m128 v6; // xmm3
  float v7; // xmm1_4
  __m128 v8; // xmm0
  float *p_z; // rdi
  unsigned __int64 v10; // rax
  __m128 v11; // xmm6
  __m128 v12; // xmm5

  y = extents->high.y;
  v3 = _mm_unpacklo_ps((__m128)LODWORD(extents->low.x), (__m128)LODWORD(extents->low.z));
  v4 = _mm_unpacklo_ps((__m128)LODWORD(extents->high.x), (__m128)LODWORD(extents->high.z));
  v5 = (float)(extents->low.y + y) * 0.5;
  v6 = _mm_mul_ps(_mm_add_ps(v3, v4), *(__m128 *)&stru_3EB1B0.x);
  v7 = (float)(y - extents->low.y) * 0.5;
  v8 = _mm_mul_ps(_mm_sub_ps(v4, v3), *(__m128 *)&stru_3EB1B0.x);
  p_z = &this->frustumPlanes.__elems_[0].planeAbs.z;
  v10 = 0;
  while ( 1 )
  {
    v11 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 6), (__m128)*((unsigned int *)p_z - 4)), v6);
    v12 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 2), (__m128)*(unsigned int *)p_z), v8);
    if ( (float)((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(*(p_z - 1) * v7) + v12.m128_f32[0]))
               + (float)((float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0]
                               + (float)((float)(*(p_z - 5) * v5) + v11.m128_f32[0]))
                       + *(p_z - 3))) < 0.0 )
      break;
    ++v10;
    p_z += 7;
    if ( v10 > 5 )
      return 1;
  }
  return 0;
}


// Address: 0x1ff0980 | Name: _ZNK3RBX8Graphics12RenderCamera10intersectsERKNS_7ExtentsE
RBX::IntersectResult __fastcall RBX::Graphics::RenderCamera::intersects(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Extents *extents)
{
  float y; // xmm1_4
  __m128 v3; // xmm4
  __m128 v4; // xmm0
  float v5; // xmm8_4
  __m128 v6; // xmm3
  float v7; // xmm1_4
  __m128 v8; // xmm0
  float *p_z; // rdi
  RBX::IntersectResult result; // eax
  unsigned __int64 v11; // rcx
  __m128 v12; // xmm5
  float v13; // xmm5_4
  __m128 v14; // xmm6
  float v15; // xmm6_4

  y = extents->high.y;
  v3 = _mm_unpacklo_ps((__m128)LODWORD(extents->low.x), (__m128)LODWORD(extents->low.z));
  v4 = _mm_unpacklo_ps((__m128)LODWORD(extents->high.x), (__m128)LODWORD(extents->high.z));
  v5 = (float)(extents->low.y + y) * 0.5;
  v6 = _mm_mul_ps(_mm_add_ps(v3, v4), *(__m128 *)&stru_3EB1B0.x);
  v7 = (float)(y - extents->low.y) * 0.5;
  v8 = _mm_mul_ps(_mm_sub_ps(v4, v3), *(__m128 *)&stru_3EB1B0.x);
  p_z = &this->frustumPlanes.__elems_[0].planeAbs.z;
  result = RBX::IntersectResult::irFull;
  v11 = 0;
  while ( 1 )
  {
    v12 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 6), (__m128)*((unsigned int *)p_z - 4)), v6);
    v13 = (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(*(p_z - 5) * v5) + v12.m128_f32[0]))
        + *(p_z - 3);
    v14 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 2), (__m128)*(unsigned int *)p_z), v8);
    v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)((float)(*(p_z - 1) * v7) + v14.m128_f32[0]);
    if ( (float)(v13 + v15) < 0.0 )
      break;
    if ( (float)(v13 - v15) < 0.0 )
      result = RBX::IntersectResult::irPartial;
    ++v11;
    p_z += 7;
    if ( v11 >= 6 )
      return result;
  }
  return RBX::IntersectResult::irNone;
}


// Address: 0x20fd3d0 | Name: _ZN3G3D3BoxC2Ev
void __fastcall G3D::Box::Box(G3D::Box *this)
{
  *(_OWORD *)&this->_center.z = 0;
  *(_OWORD *)&this->_axis[2].z = 0;
  *(_OWORD *)&this->_axis[1].y = 0;
  *(_OWORD *)&this->_axis[0].x = 0;
  *(_OWORD *)&this->_corner[6].z = 0;
  *(_OWORD *)&this->_corner[5].y = 0;
  *(_OWORD *)&this->_corner[4].x = 0;
  *(_OWORD *)&this->_corner[2].z = 0;
  *(_OWORD *)&this->_corner[1].y = 0;
  *(_OWORD *)&this->_corner[0].x = 0;
}


// Address: 0x20fd410 | Name: _ZN3G3D3BoxC2ERKNS_5AABoxE
void __fastcall G3D::Box::Box(G3D::Box *this, const G3D::AABox *b)
{
  *(_OWORD *)&this->_center.z = 0;
  *(_OWORD *)&this->_axis[2].z = 0;
  *(_OWORD *)&this->_axis[1].y = 0;
  *(_OWORD *)&this->_axis[0].x = 0;
  *(_OWORD *)&this->_corner[6].z = 0;
  *(_OWORD *)&this->_corner[5].y = 0;
  *(_OWORD *)&this->_corner[4].x = 0;
  *(_OWORD *)&this->_corner[2].z = 0;
  *(_OWORD *)&this->_corner[1].y = 0;
  *(_OWORD *)&this->_corner[0].x = 0;
  G3D::Box::init(this, &b->lo, &b->hi);
}


// Address: 0x20fe420 | Name: _ZN3G3D7CapsuleC2Ev
void __fastcall G3D::Capsule::Capsule(G3D::Capsule *this)
{
  *(_OWORD *)&this->p1.x = 0;
  *(_QWORD *)&this->p2.y = 0;
}


// Address: 0x20fe450 | Name: _ZNK3G3D7Capsule4axisEv
G3D::Line *__fastcall G3D::Capsule::axis(G3D::Line *__return_ptr retstr, const G3D::Capsule *this)
{
  float v2; // xmm0_4
  __m128 v3; // xmm3
  float v4; // xmm2_4
  float v5; // xmm4_4
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  float v8; // xmm0_4
  __m128 v9; // xmm2
  float v10; // xmm4_4

  v2 = this->p2.z - this->p1.z;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p2.x, (__m128)*(unsigned __int64 *)&this->p1.x);
  v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v5 = fsqrt((float)(v2 * v2) + (float)((float)(v4 * v4) + (float)(v3.m128_f32[0] * v3.m128_f32[0])));
  v6 = (__m128)0x3F800000u;
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / v5;
  v8 = v2 * (float)(1.0 / v5);
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v3);
  retstr->_vptr$Line = (int (**)(void))&edgeLine1;
  retstr->_point = this->p1;
  v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v6.m128_f32[0] = 1.0
                 / fsqrt((float)(v8 * v8) + (float)((float)(v10 * v10) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  _mm_storel_ps((double *)&retstr->_direction.x, _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v9));
  retstr->_direction.z = v8 * v6.m128_f32[0];
  return retstr;
}


// Address: 0x20ffa30 | Name: _ZN3G3D18CollisionDetection22conservativeBoxBoxTestERKNS_7Vector3ES3_S3_
bool __fastcall G3D::CollisionDetection::conservativeBoxBoxTest(
        const G3D::Vector3 *a,
        const G3D::Vector3 *b,
        const G3D::Vector3 *D)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  __m128 v6; // xmm0
  __m128 v7; // xmm2

  v3 = _mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->x));
  v4 = _mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->y));
  v5 = _mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->z));
  v6 = (__m128)_mm_cvtps_pd(_mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v5, v5), _mm_add_ps(_mm_mul_ps(v4, v4), _mm_mul_ps(v3, v3)))));
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&D->y, (__m128)*(unsigned __int64 *)&D->y);
  *(double *)v4.m128_u64 = (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                 + (float)((float)(D->x * D->x) + v7.m128_f32[0]));
  v7.m128_u64[0] = _mm_movehl_ps(v6, v6).m128_u64[0];
  return (*(double *)v7.m128_u64 + *(double *)v6.m128_u64) * (*(double *)v7.m128_u64 + *(double *)v6.m128_u64) > *(double *)v4.m128_u64;
}


// Address: 0x2102250 | Name: _ZN3G3D18CollisionDetection8rayAABoxERKNS_3RayERKNS_7Vector3ERKNS_5AABoxES6_fRS4_Rb
bool __fastcall G3D::CollisionDetection::rayAABox(
        const G3D::Ray *ray,
        const G3D::Vector3 *invDir,
        const G3D::AABox *box,
        const G3D::Vector3 *boxCenter,
        float boundingRadiusSquared,
        G3D::Vector3 *location,
        bool *inside)
{
  float x; // xmm8_4
  __m128 x_low; // xmm4
  __m128 y_low; // xmm5
  __m128 z_low; // xmm2
  __m128 v11; // xmm2
  float v12; // xmm3_4
  float v13; // xmm0_4
  bool result; // al
  float v15; // xmm2_4
  char v16; // al
  float v17; // xmm0_4
  float y; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm1_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float z; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  _BOOL8 v28; // rax
  float v29; // xmm1_4
  __int64 v30; // rcx
  float v31; // xmm0_4
  float v32; // xmm3_4
  float v33; // xmm3_4
  float v34; // xmm0_4
  unsigned __int64 v35; // [rsp+0h] [rbp-10h]
  int v36; // [rsp+8h] [rbp-8h]

  x = ray->m_origin.x;
  x_low = (__m128)LODWORD(boxCenter->x);
  y_low = (__m128)LODWORD(boxCenter->y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - ray->m_origin.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - ray->m_origin.y;
  z_low = (__m128)LODWORD(boxCenter->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - ray->m_origin.z;
  v11 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(z_low, (__m128)LODWORD(ray->m_direction.z)), _mm_shuffle_ps(z_low, z_low, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(y_low, (__m128)LODWORD(ray->m_direction.y)), _mm_shuffle_ps(y_low, y_low, 224)),
            _mm_mul_ps(_mm_unpacklo_ps(x_low, (__m128)LODWORD(ray->m_direction.x)), _mm_shuffle_ps(x_low, x_low, 224))));
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  if ( v12 < 0.0 && v11.m128_f32[0] > boundingRadiusSquared
    || (float)(v11.m128_f32[0] - (float)(v12 * v12)) > boundingRadiusSquared )
  {
    *inside = 0;
    return 0;
  }
  *inside = 1;
  v35 = 0xBF800000BF800000LL;
  v36 = -1082130432;
  if ( box->lo.x > x )
  {
    location->x = box->lo.x;
    *inside = 0;
    if ( ray->m_direction.x == 0.0 )
    {
      v17 = -1.0;
      goto LABEL_12;
    }
    v13 = box->lo.x;
LABEL_11:
    v17 = (float)(v13 - ray->m_origin.x) * invDir->x;
    *(float *)&v35 = v17;
    goto LABEL_12;
  }
  v15 = box->hi.x;
  v16 = 1;
  v17 = -1.0;
  if ( x <= v15 )
    goto LABEL_13;
  location->x = v15;
  *inside = 0;
  if ( ray->m_direction.x != 0.0 )
  {
    v13 = box->hi.x;
    goto LABEL_11;
  }
LABEL_12:
  v16 = 0;
LABEL_13:
  y = ray->m_origin.y;
  v19 = box->lo.y;
  if ( v19 > y )
  {
    location->y = v19;
    *inside = 0;
    if ( ray->m_direction.y == 0.0 )
    {
      v22 = -1.0;
      goto LABEL_21;
    }
    v20 = box->lo.y;
LABEL_20:
    v22 = (float)(v20 - ray->m_origin.y) * invDir->y;
    *((float *)&v35 + 1) = v22;
    goto LABEL_21;
  }
  v21 = box->hi.y;
  v22 = -1.0;
  if ( y <= v21 )
    goto LABEL_22;
  location->y = v21;
  *inside = 0;
  if ( ray->m_direction.y != 0.0 )
  {
    v20 = box->hi.y;
    goto LABEL_20;
  }
LABEL_21:
  v16 = 0;
LABEL_22:
  z = ray->m_origin.z;
  v24 = box->lo.z;
  if ( v24 <= z )
  {
    v26 = box->hi.z;
    if ( z <= v26 )
    {
      if ( v16 )
      {
        *location = ray->m_origin;
        return 1;
      }
    }
    else
    {
      location->z = v26;
      *inside = 0;
      if ( ray->m_direction.z != 0.0 )
      {
        v25 = box->hi.z;
        goto LABEL_28;
      }
    }
  }
  else
  {
    location->z = v24;
    *inside = 0;
    if ( ray->m_direction.z != 0.0 )
    {
      v25 = box->lo.z;
LABEL_28:
      v27 = (float)(v25 - ray->m_origin.z) * invDir->z;
      v36 = LODWORD(v27);
      goto LABEL_32;
    }
  }
  v27 = -1.0;
LABEL_32:
  v28 = v22 > v17;
  v29 = *((float *)&v35 + v28);
  v30 = 2;
  if ( v27 <= v29 )
    v30 = v28;
  v31 = *((float *)&v35 + v30);
  if ( v31 < 0.0 )
    return 0;
  if ( !v30 )
    goto LABEL_40;
  v32 = (float)(ray->m_direction.x * v31) + ray->m_origin.x;
  location->x = v32;
  result = 0;
  if ( box->lo.x <= v32 && v32 <= box->hi.x )
  {
    if ( v30 == 1 )
    {
LABEL_44:
      if ( v27 <= v29 )
      {
        v34 = (float)(v31 * ray->m_direction.z) + ray->m_origin.z;
        location->z = v34;
        if ( box->lo.z > v34 )
          return 0;
        if ( v34 > box->hi.z )
          return 0;
      }
      return 1;
    }
LABEL_40:
    v33 = (float)(ray->m_direction.y * v31) + ray->m_origin.y;
    location->y = v33;
    if ( box->lo.y > v33 )
      return 0;
    if ( v33 > box->hi.y )
      return 0;
    goto LABEL_44;
  }
  return result;
}


// Address: 0x21040d0 | Name: _ZN3G3D18CollisionDetection31closestPointOnTrianglePerimeterEPKNS_7Vector3ES3_PKfRS2_Ri
// local variable allocation has failed, the output may be wrong!
G3D::Vector3 __fastcall G3D::CollisionDetection::closestPointOnTrianglePerimeter(
        const G3D::Vector3 *v,
        const G3D::Vector3 *edgeDirection,
        const float *edgeLength,
        const G3D::Vector3 *point,
        int *edgeIndex)
{
  float x; // xmm10_4
  __m128 v6; // xmm11
  float v7; // xmm9_4
  unsigned __int64 v8; // rax
  __int64 i; // r10
  __m128 v10; // xmm5
  float z; // xmm4_4
  __m128 v12; // xmm3
  __m128 v13; // xmm6
  __m128 v14; // xmm2
  __m128 v15; // xmm7
  float v16; // xmm0_4
  __m128 v17; // xmm7
  __m128 v18; // xmm5
  _BOOL8 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  _BOOL8 v22; // rdx
  __int64 v23; // rax
  float v26; // [rsp+0h] [rbp-34h]
  float v27; // [rsp+4h] [rbp-30h]
  float d[5]; // [rsp+8h] [rbp-2Ch] OVERLAPPED BYREF
  __int128 v29; // [rsp+1Ch] [rbp-18h]
  int v30; // [rsp+2Ch] [rbp-8h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v29 = 0;
  *(_OWORD *)&d[1] = 0;
  v30 = 0;
  x = point->x;
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)&point->y);
  LODWORD(v7) = _mm_shuffle_epi32((__m128i)v6, 229).m128i_u32[0];
  v8 = 0;
  for ( i = 0; i != 3; ++i )
  {
    v10 = (__m128)*(unsigned __int64 *)&v[v8 / 3].x;
    z = v[v8 / 3].z;
    v12 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
    v13 = (__m128)*(unsigned __int64 *)&edgeDirection[v8 / 3].x;
    v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
    v15 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(edgeDirection[v8 / 3].z), v14, 0), v14, 226),
            _mm_sub_ps(v6, _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v12, 0), v12, 226)));
    v16 = (float)((float)(x - v10.m128_f32[0]) * v13.m128_f32[0]) + v15.m128_f32[0];
    v17 = _mm_shuffle_ps(v15, v15, 229);
    v17.m128_f32[0] = v17.m128_f32[0] + v16;
    if ( v17.m128_f32[0] <= 0.0 )
    {
      v18 = (__m128)*(unsigned __int64 *)&v[v8 / 3].x;
    }
    else if ( v17.m128_f32[0] >= edgeLength[i] )
    {
      v18 = (__m128)*(unsigned __int64 *)&v[dword_49915C[i]].x;
      z = v[dword_49915C[i]].z;
    }
    else
    {
      v18 = _mm_add_ps(v10, _mm_mul_ps(v13, _mm_shuffle_ps(v17, v17, 224)));
      z = z + (float)(edgeDirection[v8 / 3].z * v17.m128_f32[0]);
    }
    _mm_storel_ps((double *)&d[v8 + 1], v18);
    d[v8 + 3] = z;
    *(float *)((char *)&v26 + i * 4) = (float)((float)(z - v7) * (float)(z - v7))
                                     + (float)((float)((float)(d[v8 + 2] - v6.m128_f32[0])
                                                     * (float)(d[v8 + 2] - v6.m128_f32[0]))
                                             + (float)((float)(v18.m128_f32[0] - x) * (float)(v18.m128_f32[0] - x)));
    v8 += 3LL;
  }
  if ( v27 <= v26 )
  {
    v22 = d[0] > v27;
    v20 = 2 - v22;
    v21 = 2 - v22;
  }
  else
  {
    v19 = d[0] <= v26;
    v20 = 2 * v19;
    v21 = 2 * v19;
  }
  *edgeIndex = v20;
  v23 = 3 * v21;
  *(_QWORD *)&result.x = *(_QWORD *)&d[v23 + 1];
  result.z = d[v23 + 3];
  return result;
}


// Address: 0x21043e0 | Name: _ZN3G3D18CollisionDetection32closestPointToRectanglePerimeterERKNS_7Vector3ES3_S3_S3_S3_
G3D::Vector3 __fastcall G3D::CollisionDetection::closestPointToRectanglePerimeter(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *v3,
        const G3D::Vector3 *point)
{
  __m128 v5; // xmm13
  __m128 v6; // xmm12
  __m128 v7; // xmm15
  __m128 z_low; // xmm8
  __m128 v9; // xmm10
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  float v12; // xmm0_4
  __m128 v13; // xmm2
  __m128 v14; // xmm15
  __m128 v15; // xmm4
  __m128 v16; // xmm6
  __m128 v17; // xmm4
  __m128 v18; // xmm4
  __m128 v19; // xmm15
  __m128 v20; // xmm11
  __m128 v21; // xmm0
  float v22; // xmm2_4
  __m128 v23; // xmm9
  __m128 v24; // xmm4
  float v25; // xmm3_4
  __m128 v26; // xmm2
  __m128 v27; // xmm0
  __m128 v28; // xmm6
  __m128 v29; // xmm5
  __m128 v30; // xmm6
  __m128 v31; // xmm6
  __m128 v32; // xmm12
  __m128 v33; // xmm6
  __m128 v34; // xmm0
  float v35; // xmm2_4
  __m128 v36; // xmm8
  __m128 v37; // xmm5
  __m128 v38; // xmm7
  float v39; // xmm9_4
  __m128 v40; // xmm11
  __m128 v41; // xmm2
  __m128 v42; // xmm0
  __m128 v43; // xmm4
  __m128 v44; // xmm3
  __m128 v45; // xmm4
  __m128 v46; // xmm4
  __m128 v47; // xmm0
  __m128 v48; // xmm13
  float v49; // xmm0_4
  __m128 v50; // xmm2
  float v51; // xmm9_4
  __m128 v52; // xmm6
  __m128 x_low; // xmm8
  __m128 y_low; // xmm10
  __m128 v55; // xmm5
  __m128 v56; // xmm7
  __m128 v57; // xmm0
  __m128 v58; // xmm13
  __m128 v59; // xmm4
  __m128 v60; // xmm3
  __m128 v61; // xmm5
  __m128 v62; // xmm3
  __m128 v63; // xmm3
  bool v64; // cf
  __m128 v65; // xmm14
  __m128 v66; // xmm9
  __m128 v67; // xmm0
  __m128 v68; // xmm8
  __m128 v69; // xmm0
  __m128 v70; // xmm10
  __m128 v71; // xmm11
  __m128 v72; // xmm5
  __m128 v73; // xmm3
  __m128 v74; // xmm3
  float v75; // xmm7_4
  __m128 v76; // xmm2
  __m128 v77; // xmm6
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  float v80; // xmm2_4
  float v82; // xmm0_4
  __int64 v83; // [rsp+0h] [rbp-70h] BYREF
  __m128 v84; // [rsp+8h] [rbp-68h]
  __m128 v85; // [rsp+18h] [rbp-58h]
  __m128 v86; // [rsp+28h] [rbp-48h]
  __int64 v87; // [rsp+40h] [rbp-30h] BYREF
  __int64 v88; // [rsp+48h] [rbp-28h] BYREF
  __int64 v89; // [rsp+50h] [rbp-20h] BYREF
  __m128 v90; // [rsp+58h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v5 = (__m128)*(unsigned __int64 *)&v0->x;
  v6 = (__m128)*(unsigned __int64 *)&v1->x;
  v7 = _mm_sub_ps(v6, v5);
  z_low = (__m128)LODWORD(v1->z);
  v9 = (__m128)LODWORD(v0->z);
  v10 = z_low;
  v10.m128_f32[0] = z_low.m128_f32[0] - v9.m128_f32[0];
  v11 = _mm_mul_ps(v7, v7);
  v12 = fsqrt(
          (float)(v10.m128_f32[0] * v10.m128_f32[0])
        + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  if ( v12 == 0.0 )
    goto LABEL_5;
  v13 = (__m128)0x3F800000u;
  v13.m128_f32[0] = 1.0 / v12;
  v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v12);
  v14 = _mm_mul_ps(v7, _mm_shuffle_ps(v13, v13, 224));
  v15 = _mm_shuffle_ps(v5, v5, 229);
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v17 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v10, v16, 0), v16, 226),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, _mm_shuffle_ps(_mm_shuffle_ps(v9, v15, 0), v15, 226)));
  v13.m128_f32[0] = (float)((float)(point->x - v5.m128_f32[0]) * v14.m128_f32[0]) + v17.m128_f32[0];
  v18 = _mm_shuffle_ps(v17, v17, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v13.m128_f32[0];
  if ( v18.m128_f32[0] <= 0.0 )
  {
LABEL_5:
    v19 = (__m128)*(unsigned __int64 *)&v0->x;
    v10 = (__m128)LODWORD(v0->z);
  }
  else if ( v18.m128_f32[0] >= v12 )
  {
    v19 = (__m128)*(unsigned __int64 *)&v1->x;
    v10 = (__m128)LODWORD(v1->z);
  }
  else
  {
    v19 = _mm_add_ps(_mm_mul_ps(v14, _mm_shuffle_ps(v18, v18, 224)), v5);
    v10.m128_f32[0] = (float)(v10.m128_f32[0] * v18.m128_f32[0]) + v9.m128_f32[0];
  }
  _mm_storel_ps((double *)&v89, v19);
  v20 = (__m128)*(unsigned __int64 *)&v2->x;
  v21 = _mm_sub_ps(v20, v6);
  v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  v23 = (__m128)LODWORD(v2->z);
  v24 = v23;
  v24.m128_f32[0] = v23.m128_f32[0] - z_low.m128_f32[0];
  v25 = fsqrt(
          (float)(v24.m128_f32[0] * v24.m128_f32[0])
        + (float)((float)(v22 * v22) + (float)(v21.m128_f32[0] * v21.m128_f32[0])));
  if ( v25 == 0.0 )
    goto LABEL_10;
  v26 = (__m128)0x3F800000u;
  v26.m128_f32[0] = 1.0 / v25;
  v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v25);
  v27 = _mm_mul_ps(v21, _mm_shuffle_ps(v26, v26, 224));
  v28 = _mm_shuffle_ps(v6, v6, 229);
  v29 = _mm_shuffle_ps(v27, v27, 229);
  v30 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v24, v29, 0), v29, 226),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v28, 0), v28, 226)));
  v26.m128_f32[0] = (float)((float)(point->x - v6.m128_f32[0]) * v27.m128_f32[0]) + v30.m128_f32[0];
  v31 = _mm_shuffle_ps(v30, v30, 229);
  v31.m128_f32[0] = v31.m128_f32[0] + v26.m128_f32[0];
  if ( v31.m128_f32[0] <= 0.0 )
  {
LABEL_10:
    v84 = z_low;
    v32 = (__m128)*(unsigned __int64 *)&v1->x;
  }
  else if ( v31.m128_f32[0] >= v25 )
  {
    v32 = (__m128)*(unsigned __int64 *)&v2->x;
    v84 = (__m128)LODWORD(v2->z);
  }
  else
  {
    v32 = _mm_add_ps(v6, _mm_mul_ps(v27, _mm_shuffle_ps(v31, v31, 224)));
    z_low.m128_f32[0] = z_low.m128_f32[0] + (float)(v24.m128_f32[0] * v31.m128_f32[0]);
    v84 = z_low;
  }
  _mm_storel_ps((double *)&v88, v32);
  v33 = (__m128)*(unsigned __int64 *)&v3->x;
  v34 = _mm_sub_ps(v33, v20);
  v35 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
  v36 = (__m128)LODWORD(v3->z);
  v37 = v36;
  v37.m128_f32[0] = v36.m128_f32[0] - v23.m128_f32[0];
  v38 = v23;
  v39 = fsqrt(
          (float)(v37.m128_f32[0] * v37.m128_f32[0])
        + (float)((float)(v35 * v35) + (float)(v34.m128_f32[0] * v34.m128_f32[0])));
  v85 = v38;
  v86 = v36;
  if ( v39 == 0.0 )
  {
    v40 = (__m128)*(unsigned __int64 *)&v2->x;
  }
  else
  {
    v90 = v9;
    v41 = (__m128)0x3F800000u;
    v41.m128_f32[0] = 1.0 / v39;
    v37.m128_f32[0] = v37.m128_f32[0] * (float)(1.0 / v39);
    v42 = _mm_mul_ps(v34, _mm_shuffle_ps(v41, v41, 224));
    v43 = _mm_shuffle_ps(v20, v20, 229);
    v44 = _mm_shuffle_ps(v42, v42, 229);
    v45 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v37, v44, 0), v44, 226),
            _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, _mm_shuffle_ps(_mm_shuffle_ps(v38, v43, 0), v43, 226)));
    v41.m128_f32[0] = (float)((float)(point->x - v20.m128_f32[0]) * v42.m128_f32[0]) + v45.m128_f32[0];
    v46 = _mm_shuffle_ps(v45, v45, 229);
    v46.m128_f32[0] = v46.m128_f32[0] + v41.m128_f32[0];
    if ( v46.m128_f32[0] <= 0.0 )
    {
      v40 = (__m128)*(unsigned __int64 *)&v2->x;
      v9 = v90;
      v36 = v86;
    }
    else
    {
      v9 = v90;
      v36 = v86;
      if ( v46.m128_f32[0] >= v39 )
      {
        v40 = (__m128)*(unsigned __int64 *)&v3->x;
        v85 = v86;
      }
      else
      {
        v40 = _mm_add_ps(v20, _mm_mul_ps(v42, _mm_shuffle_ps(v46, v46, 224)));
        v47 = v85;
        v47.m128_f32[0] = v85.m128_f32[0] + (float)(v37.m128_f32[0] * v46.m128_f32[0]);
        v85 = v47;
      }
    }
  }
  _mm_storel_ps((double *)&v87, v40);
  v48 = _mm_sub_ps(v5, v33);
  v49 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
  v50 = v9;
  v50.m128_f32[0] = v9.m128_f32[0] - v36.m128_f32[0];
  v51 = fsqrt(
          (float)(v50.m128_f32[0] * v50.m128_f32[0])
        + (float)((float)(v49 * v49) + (float)(v48.m128_f32[0] * v48.m128_f32[0])));
  if ( v51 == 0.0 )
  {
    v52 = (__m128)*(unsigned __int64 *)&v3->x;
    x_low = (__m128)LODWORD(point->x);
    y_low = (__m128)LODWORD(point->y);
    v55 = (__m128)LODWORD(point->z);
LABEL_26:
    v65 = v84;
    v66 = v85;
    goto LABEL_27;
  }
  v56 = v9;
  v57 = (__m128)0x3F800000u;
  v57.m128_f32[0] = 1.0 / v51;
  v50.m128_f32[0] = v50.m128_f32[0] * (float)(1.0 / v51);
  v58 = _mm_mul_ps(v48, _mm_shuffle_ps(v57, v57, 224));
  v59 = v36;
  x_low = (__m128)LODWORD(point->x);
  y_low = (__m128)*(unsigned __int64 *)&point->y;
  v60 = _mm_shuffle_ps(v33, v33, 229);
  v61 = _mm_shuffle_ps(v58, v58, 229);
  v62 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v50, v61, 0), v61, 226),
          _mm_sub_ps(y_low, _mm_shuffle_ps(_mm_shuffle_ps(v59, v60, 0), v60, 226)));
  v57.m128_f32[0] = (float)((float)(point->x - v33.m128_f32[0]) * v58.m128_f32[0]) + v62.m128_f32[0];
  v63 = _mm_shuffle_ps(v62, v62, 229);
  v63.m128_f32[0] = v63.m128_f32[0] + v57.m128_f32[0];
  if ( v63.m128_f32[0] <= 0.0 )
  {
    v52 = (__m128)*(unsigned __int64 *)&v3->x;
    v55 = _mm_shuffle_ps(y_low, y_low, 229);
    goto LABEL_26;
  }
  v64 = v63.m128_f32[0] < v51;
  v65 = v84;
  v66 = v85;
  if ( v64 )
  {
    v52 = _mm_add_ps(v33, _mm_mul_ps(v58, _mm_shuffle_ps(v63, v63, 224)));
    v67 = v86;
    v67.m128_f32[0] = v86.m128_f32[0] + (float)(v50.m128_f32[0] * v63.m128_f32[0]);
    v86 = v67;
    v55 = _mm_shuffle_ps(y_low, y_low, 229);
  }
  else
  {
    v52 = (__m128)*(unsigned __int64 *)&v0->x;
    v55 = _mm_shuffle_ps(y_low, y_low, 229);
    v86 = v56;
  }
LABEL_27:
  _mm_storel_ps((double *)&v83, v52);
  v68 = _mm_shuffle_ps(x_low, x_low, 224);
  v69 = _mm_sub_ps(_mm_unpacklo_ps(v32, v40), v68);
  v70 = _mm_shuffle_ps(y_low, y_low, 224);
  v71 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v40, v32, 17), v32, 226), v70);
  v72 = _mm_shuffle_ps(v55, v55, 224);
  v73 = _mm_sub_ps(_mm_unpacklo_ps(v65, v66), v72);
  v74 = _mm_add_ps(_mm_mul_ps(v73, v73), _mm_add_ps(_mm_mul_ps(v71, v71), _mm_mul_ps(v69, v69)));
  LODWORD(v75) = _mm_shuffle_ps(v74, v74, 229).m128_u32[0];
  v76 = _mm_sub_ps(_mm_unpacklo_ps(v19, v52), v68);
  v77 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v52, v19, 17), v19, 226), v70);
  v78 = _mm_sub_ps(_mm_unpacklo_ps(v10, v86), v72);
  v79 = _mm_add_ps(_mm_mul_ps(v78, v78), _mm_add_ps(_mm_mul_ps(v77, v77), _mm_mul_ps(v76, v76)));
  if ( v74.m128_f32[0] <= v79.m128_f32[0] )
  {
    LODWORD(v82) = _mm_shuffle_ps(v79, v79, 229).m128_u32[0];
    if ( v75 > v74.m128_f32[0] )
    {
      if ( v82 > v74.m128_f32[0] )
      {
        v10.m128_i32[0] = v65.m128_i32[0];
        *(_QWORD *)&result.x = v88;
        goto LABEL_39;
      }
LABEL_37:
      v10.m128_i32[0] = v86.m128_i32[0];
      *(_QWORD *)&result.x = v83;
      goto LABEL_39;
    }
    if ( v82 <= v75 )
      goto LABEL_37;
LABEL_35:
    v10.m128_i32[0] = v66.m128_i32[0];
    *(_QWORD *)&result.x = v87;
    goto LABEL_39;
  }
  LODWORD(v80) = _mm_shuffle_ps(v79, v79, 229).m128_u32[0];
  if ( v75 <= v79.m128_f32[0] )
  {
    if ( v80 <= v75 )
      goto LABEL_37;
    goto LABEL_35;
  }
  if ( v80 <= v79.m128_f32[0] )
    goto LABEL_37;
  *(_QWORD *)&result.x = v89;
LABEL_39:
  result.z = v10.m128_f32[0];
  return result;
}


// Address: 0x2105240 | Name: _ZN3G3D18CollisionDetection25closestPointOnLineSegmentERKNS_7Vector3ES3_S3_
G3D::Vector3 __fastcall G3D::CollisionDetection::closestPointOnLineSegment(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *point)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm2
  __m128 z_low; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  float v8; // xmm5_4
  __m128 v10; // xmm7
  __m128 v11; // xmm2
  __m128 v12; // xmm7
  __m128 v13; // xmm4
  __m128 v14; // xmm7
  float v15; // xmm6_4
  __m128 v16; // xmm7
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = (__m128)*(unsigned __int64 *)&v0->x;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v1->x, v3);
  z_low = (__m128)LODWORD(v0->z);
  v6 = (__m128)LODWORD(v1->z);
  v6.m128_f32[0] = v6.m128_f32[0] - z_low.m128_f32[0];
  v7 = _mm_mul_ps(v4, v4);
  v8 = fsqrt((float)(v6.m128_f32[0] * v6.m128_f32[0]) + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0]));
  if ( v8 == 0.0 )
  {
    *(_QWORD *)&result.x = *(_QWORD *)&v0->x;
  }
  else
  {
    v10 = (__m128)0x3F800000u;
    v10.m128_f32[0] = 1.0 / v8;
    v6.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / v8);
    v11 = _mm_mul_ps(v4, _mm_shuffle_ps(v10, v10, 224));
    v12 = _mm_shuffle_ps(v3, v3, 229);
    v13 = _mm_shuffle_ps(v11, v11, 229);
    v14 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v6, v13, 0), v13, 226),
            _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v12, 0), v12, 226)));
    v15 = (float)((float)(point->x - v3.m128_f32[0]) * v11.m128_f32[0]) + v14.m128_f32[0];
    v16 = _mm_shuffle_ps(v14, v14, 229);
    v16.m128_f32[0] = v16.m128_f32[0] + v15;
    if ( v16.m128_f32[0] <= 0.0 )
    {
      *(_QWORD *)&result.x = *(_QWORD *)&v0->x;
    }
    else if ( v16.m128_f32[0] >= v8 )
    {
      *(_QWORD *)&result.x = *(_QWORD *)&v1->x;
      z_low.m128_i32[0] = LODWORD(v1->z);
    }
    else
    {
      *(_QWORD *)&result.x = _mm_add_ps(v3, _mm_mul_ps(v11, _mm_shuffle_ps(v16, v16, 224))).m128_u64[0];
      z_low.m128_f32[0] = z_low.m128_f32[0] + (float)(v6.m128_f32[0] * v16.m128_f32[0]);
    }
  }
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2105680 | Name: _ZN3G3D18CollisionDetection42fixedSolidSphereIntersectsFixedSolidSphereERKNS_6SphereES3_
bool __fastcall G3D::CollisionDetection::fixedSolidSphereIntersectsFixedSolidSphere(
        const G3D::Sphere *sphere1,
        const G3D::Sphere *sphere2)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm0

  v2 = _mm_sub_ps((__m128)*(unsigned __int64 *)&sphere1->center.x, (__m128)*(unsigned __int64 *)&sphere2->center.x);
  v3 = _mm_mul_ps(v2, v2);
  v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0];
  v5 = (__m128)*(unsigned __int64 *)&sphere2->center.z;
  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&sphere1->center.z, v5);
  v7 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&sphere1->center.z, v5), v6, 1), v6, 226);
  v8 = _mm_mul_ps(v7, v7);
  return _mm_shuffle_ps(v8, v8, 229).m128_f32[0] > (float)(v4 + v8.m128_f32[0]);
}


// Address: 0x21082c0 | Name: _ZNK3G3D15CoordinateFrame10isIdentityEv
bool __fastcall G3D::CoordinateFrame::isIdentity(const G3D::CoordinateFrame *this)
{
  return this->translation.x == 0.0
      && this->translation.y == 0.0
      && this->translation.z == 0.0
      && G3D::Matrix3::operator==(&this->rotation, (const G3D::Matrix3 *)&xmmword_58DF90);
}


// Address: 0x2109120 | Name: _ZNK3G3D15CoordinateFrame16AABBtoWorldSpaceERKNS_5AABoxE
G3D::AABox *__fastcall G3D::CoordinateFrame::AABBtoWorldSpace(
        G3D::AABox *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::AABox *b)
{
  __m128 x_low; // xmm10
  __m128 v4; // xmm1
  __m128 y_low; // xmm11
  __m128 v6; // xmm7
  __m128 z_low; // xmm8
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  __m128 v11; // xmm4
  __m128 v12; // xmm9
  float v13; // xmm2_4
  float v14; // xmm3_4
  __m128 v15; // xmm8

  x_low = (__m128)LODWORD(b->hi.x);
  v4 = (__m128)LODWORD(b->lo.x);
  y_low = (__m128)LODWORD(b->hi.y);
  v6 = (__m128)LODWORD(b->lo.y);
  z_low = (__m128)LODWORD(b->hi.z);
  v8 = (__m128)LODWORD(b->lo.z);
  v4.m128_f32[0] = (float)(v4.m128_f32[0] + x_low.m128_f32[0]) * 0.5;
  v6.m128_f32[0] = (float)(v6.m128_f32[0] + y_low.m128_f32[0]) * 0.5;
  v8.m128_f32[0] = (float)(v8.m128_f32[0] + z_low.m128_f32[0]) * 0.5;
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - b->lo.x) * 0.5;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - b->lo.y) * 0.5;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - b->lo.z) * 0.5;
  v9 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v10 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v11 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v12 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->translation.x,
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v11),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v10), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), v9))));
  v13 = this->rotation.elt[2][0];
  v14 = this->rotation.elt[2][1];
  v6.m128_f32[0] = (float)(v6.m128_f32[0] * v14) + (float)(v4.m128_f32[0] * v13);
  v4.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * v4.m128_f32[0]) + v6.m128_f32[0]) + this->translation.z;
  v4.m128_f32[0] = fabs(v4.m128_f32[0]) * z_low.m128_f32[0];
  v15 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_and_ps(v11, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_and_ps(v10, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_and_ps(v9, (__m128)xmmword_3E5B40))));
  v4.m128_f32[0] = v4.m128_f32[0]
                 + (float)((float)(fabs(v14) * y_low.m128_f32[0]) + (float)(fabs(v13) * x_low.m128_f32[0]));
  _mm_storel_ps((double *)&retstr->lo.x, _mm_sub_ps(v12, v15));
  retstr->lo.z = v8.m128_f32[0] - v4.m128_f32[0];
  _mm_storel_ps((double *)&retstr->hi.x, _mm_add_ps(v15, v12));
  retstr->hi.z = v4.m128_f32[0] + v8.m128_f32[0];
  return retstr;
}


// Address: 0x2109290 | Name: _ZNK3G3D15CoordinateFrame17AABBtoObjectSpaceERKNS_5AABoxE
G3D::AABox *__fastcall G3D::CoordinateFrame::AABBtoObjectSpace(
        G3D::AABox *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::AABox *b)
{
  __m128 x_low; // xmm12
  __m128 v4; // xmm6
  __m128 y_low; // xmm3
  __m128 v6; // xmm5
  __m128 z_low; // xmm11
  __m128 v8; // xmm0
  __m128 v9; // xmm8
  __m128 v10; // xmm9
  __m128 v11; // xmm10
  __m128 v12; // xmm4
  float v13; // xmm7_4
  float v14; // xmm1_4
  __m128 v15; // xmm11

  x_low = (__m128)LODWORD(b->hi.x);
  v4 = (__m128)LODWORD(b->lo.x);
  y_low = (__m128)LODWORD(b->hi.y);
  v6 = (__m128)LODWORD(b->lo.y);
  z_low = (__m128)LODWORD(b->hi.z);
  v8 = (__m128)LODWORD(b->lo.z);
  v4.m128_f32[0] = (float)(v4.m128_f32[0] + x_low.m128_f32[0]) * 0.5;
  v6.m128_f32[0] = (float)(v6.m128_f32[0] + y_low.m128_f32[0]) * 0.5;
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - b->lo.x) * 0.5;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - b->lo.y) * 0.5;
  v4.m128_f32[0] = v4.m128_f32[0] - this->translation.x;
  v6.m128_f32[0] = v6.m128_f32[0] - this->translation.y;
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] + z_low.m128_f32[0]) * 0.5) - this->translation.z;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - b->lo.z) * 0.5;
  v9 = (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0];
  v10 = (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0];
  v11 = (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0];
  v12 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v11),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v10), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), v9)));
  v13 = this->rotation.elt[0][2];
  v14 = this->rotation.elt[1][2];
  v6.m128_f32[0] = (float)(v6.m128_f32[0] * v14) + (float)(v4.m128_f32[0] * v13);
  v4.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * v4.m128_f32[0]) + v6.m128_f32[0];
  v4.m128_f32[0] = fabs(v4.m128_f32[0]) * z_low.m128_f32[0];
  v15 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_and_ps(v11, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_and_ps(v10, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_and_ps(v9, (__m128)xmmword_3E5B40))));
  v4.m128_f32[0] = v4.m128_f32[0]
                 + (float)((float)(fabs(v14) * y_low.m128_f32[0]) + (float)(fabs(v13) * x_low.m128_f32[0]));
  _mm_storel_ps((double *)&retstr->lo.x, _mm_sub_ps(v12, v15));
  retstr->lo.z = v8.m128_f32[0] - v4.m128_f32[0];
  _mm_storel_ps((double *)&retstr->hi.x, _mm_add_ps(v15, v12));
  retstr->hi.z = v4.m128_f32[0] + v8.m128_f32[0];
  return retstr;
}


// Address: 0x210a260 | Name: _ZN3G3D8CylinderC2Ev
void __fastcall G3D::Cylinder::Cylinder(G3D::Cylinder *this)
{
  *(_OWORD *)&this->p1.x = 0;
  *(_QWORD *)&this->p2.y = 0;
}


// Address: 0x210a290 | Name: _ZNK3G3D8Cylinder4axisEv
G3D::Line *__fastcall G3D::Cylinder::axis(G3D::Line *__return_ptr retstr, const G3D::Cylinder *this)
{
  float v2; // xmm0_4
  __m128 v3; // xmm3
  float v4; // xmm2_4
  float v5; // xmm4_4
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  float v8; // xmm0_4
  __m128 v9; // xmm2
  float v10; // xmm4_4

  v2 = this->p2.z - this->p1.z;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p2.x, (__m128)*(unsigned __int64 *)&this->p1.x);
  v4 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v5 = fsqrt((float)(v2 * v2) + (float)((float)(v4 * v4) + (float)(v3.m128_f32[0] * v3.m128_f32[0])));
  v6 = (__m128)0x3F800000u;
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / v5;
  v8 = v2 * (float)(1.0 / v5);
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v3);
  retstr->_vptr$Line = (int (**)(void))&edgeLine1;
  retstr->_point = this->p1;
  v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v6.m128_f32[0] = 1.0
                 / fsqrt((float)(v8 * v8) + (float)((float)(v10 * v10) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  _mm_storel_ps((double *)&retstr->_direction.x, _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v9));
  retstr->_direction.z = v8 * v6.m128_f32[0];
  return retstr;
}


// Address: 0x210a410 | Name: _ZNK3G3D8Cylinder16getPreciseBoundsERNS_5AABoxE
void __fastcall G3D::Cylinder::getPreciseBounds(const G3D::Cylinder *this, G3D::AABox *out)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm6
  float z; // xmm1_4
  __m128 z_low; // xmm3
  __m128 v6; // xmm5
  __m128 v7; // xmm4
  __m128 v8; // xmm7
  __m128 v9; // xmm7
  __m128 v10; // xmm2
  __m128 v11; // xmm6
  __m128 v12; // xmm5
  __m128 v13; // xmm5
  __m128 v14; // rt1
  __m128 mRadius_low; // xmm3
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  float v18; // xmm1_4

  v2 = (__m128)*(unsigned __int64 *)&this->p1.x;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p2.x, v2);
  z = this->p1.z;
  z_low = (__m128)LODWORD(this->p2.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  v6 = z_low;
  v6.m128_f32[0] = z_low.m128_f32[0] * z_low.m128_f32[0];
  v7 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v3, 0), v3, 226);
  z_low.m128_f32[0] = z_low.m128_f32[0] * v3.m128_f32[0];
  v8 = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 229), v7);
  v9 = _mm_mul_ps(v8, v8);
  v10 = _mm_mul_ps(v3, v3);
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v12 = _mm_add_ps(_mm_shuffle_ps(v6, v6, 224), _mm_shuffle_ps(v10, v10, 225));
  z_low.m128_f32[0] = z_low.m128_f32[0] * z_low.m128_f32[0];
  v13 = _mm_div_ps(v12, _mm_sqrt_ps(_mm_add_ps(_mm_add_ps(_mm_unpacklo_ps(z_low, v9), _mm_mul_ps(v12, v12)), v9)));
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10.m128_f32[0])
                  / fsqrt(
                      (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                            + (float)((float)(v11.m128_f32[0] + v10.m128_f32[0])
                                    * (float)(v11.m128_f32[0] + v10.m128_f32[0])))
                    + z_low.m128_f32[0]);
  v14.m128_i32[0] = 2139095040;
  mRadius_low = (__m128)LODWORD(this->mRadius);
  v11.m128_f32[0] = COERCE_FLOAT(_mm_cmplt_ss(v11, v14).m128_u32[0] & COERCE_UNSIGNED_INT(fminf(1.0, v11.m128_f32[0])))
                  * mRadius_low.m128_f32[0];
  v16 = _mm_mul_ps(
          _mm_shuffle_ps(mRadius_low, mRadius_low, 224),
          _mm_and_ps(_mm_min_ps(*(__m128 *)&stru_3E5440.x, v13), _mm_cmplt_ps(v13, *(__m128 *)&xmmword_3E8CC0)));
  v7.m128_f32[0] = fminf(z - v11.m128_f32[0], this->p2.z - v11.m128_f32[0]);
  v17 = _mm_max_ps(_mm_add_ps(v2, v16), _mm_add_ps(v16, (__m128)*(unsigned __int64 *)&this->p2.x));
  v18 = fmaxf(z + v11.m128_f32[0], v11.m128_f32[0] + this->p2.z);
  _mm_storel_ps(
    (double *)&out->lo.x,
    _mm_min_ps(
      _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p1.x, v16),
      _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p2.x, v16)));
  LODWORD(out->lo.z) = v7.m128_i32[0];
  _mm_storel_ps((double *)&out->hi.x, v17);
  out->hi.z = v18;
}


// Address: 0x2112ca0 | Name: _ZNK3G3D4Line12closestPointERKNS_7Vector3E
G3D::Vector3 __fastcall G3D::Line::closestPoint(const G3D::Line *this, const G3D::Vector3 *pt)
{
  __m128 x_low; // xmm0
  __m128 v3; // xmm2
  __m128 v4; // xmm4
  __m128 v5; // xmm5
  __m128 v6; // xmm3
  float v7; // xmm1_4
  __m128 v8; // xmm3
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->_point.x);
  v3 = (__m128)LODWORD(this->_direction.x);
  v4 = (__m128)*(unsigned __int64 *)&this->_point.y;
  v5 = (__m128)*(unsigned __int64 *)&this->_direction.y;
  v6 = _mm_mul_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&pt->y, v4), v5);
  v7 = (float)((float)(pt->x - x_low.m128_f32[0]) * v3.m128_f32[0]) + v6.m128_f32[0];
  v8 = _mm_shuffle_ps(v6, v6, 229);
  v8.m128_f32[0] = v8.m128_f32[0] + v7;
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_unpacklo_ps(x_low, v4),
                           _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), _mm_unpacklo_ps(v3, v5))).m128_u64[0];
  result.z = *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32
           + (float)(*(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32 * v8.m128_f32[0]);
  return result;
}


// Address: 0x2112e60 | Name: _ZNK3G3D11LineSegment12closestPointERKNS_7Vector3E
G3D::Vector3 __fastcall G3D::LineSegment::closestPoint(const G3D::LineSegment *this, const G3D::Vector3 *p)
{
  __m128 v2; // xmm0
  __m128 x_low; // xmm4
  float z; // xmm8_4
  __m128 v6; // xmm2
  __m128 v7; // xmm5
  __m128 v8; // xmm9
  __m128 v9; // xmm6
  __m128 v10; // xmm7
  __m128 v11; // xmm7
  __m128 v12; // xmm3
  float v13; // xmm3_4
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  __m128 v21; // xmm7
  __m128 v23; // xmm2
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(p->x);
  v2 = (__m128)*(unsigned __int64 *)&this->_point.x;
  x_low.m128_f32[0] = x_low.m128_f32[0] - v2.m128_f32[0];
  result.z = this->_point.z;
  z = this->direction.z;
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  v7 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&p->y,
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(result.z), v6, 0), v6, 226));
  v8 = (__m128)_mm_loadl_epi64((const __m128i *)&this->direction);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v10 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v9, 0), v9, 226), v7);
  v6.m128_f32[0] = (float)(x_low.m128_f32[0] * v8.m128_f32[0]) + v10.m128_f32[0];
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v11.m128_f32[0] = v11.m128_f32[0] + v6.m128_f32[0];
  if ( v11.m128_f32[0] >= 0.0
    && (v12 = _mm_mul_ps(v8, v8),
        v13 = (float)(z * z) + (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0]),
        v13 >= v11.m128_f32[0]) )
  {
    v23 = (__m128)0x3F800000u;
    v23.m128_f32[0] = 1.0 / v13;
    *(_QWORD *)&result.x = _mm_add_ps(
                             v2,
                             _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), _mm_mul_ps(v8, _mm_shuffle_ps(v11, v11, 224)))).m128_u64[0];
    result.z = result.z + (float)((float)(1.0 / v13) * (float)(z * v11.m128_f32[0]));
  }
  else
  {
    v14 = x_low;
    v14.m128_f32[0] = x_low.m128_f32[0] - v8.m128_f32[0];
    v15 = v7;
    v15.m128_f32[0] = v7.m128_f32[0] - v9.m128_f32[0];
    v16 = _mm_shuffle_ps(v7, v7, 229);
    v17 = v16;
    v17.m128_f32[0] = v16.m128_f32[0] - z;
    v18 = _mm_unpacklo_ps(x_low, v14);
    v19 = _mm_shuffle_ps(_mm_shuffle_ps(v15, v7, 0), v7, 226);
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v17, v16, 0), v16, 226);
    v21 = _mm_add_ps(_mm_mul_ps(v20, v20), _mm_add_ps(_mm_mul_ps(v19, v19), _mm_mul_ps(v18, v18)));
    if ( _mm_shuffle_ps(v21, v21, 229).m128_f32[0] <= v21.m128_f32[0] )
    {
      *(_QWORD *)&result.x = _mm_add_ps(v2, v8).m128_u64[0];
      result.z = result.z + z;
    }
    else
    {
      *(_QWORD *)&result.x = *(_QWORD *)&this->_point.x;
    }
  }
  return result;
}


// Address: 0x211a430 | Name: _ZN3G3D5PlaneC2ERKNS_7Vector3ES3_S3_
void __fastcall G3D::Plane::Plane(
        G3D::Plane *this,
        const G3D::Vector3 *point0,
        const G3D::Vector3 *point1,
        const G3D::Vector3 *point2)
{
  __int128 x_low; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm4
  __m128 v7; // xmm2
  __m128 y_low; // xmm3
  __m128 v9; // xmm4
  __m128 v10; // xmm6
  __m128 v11; // xmm1
  __m128 v12; // xmm4
  __m128 v13; // xmm3
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  __m128 v16; // xmm3
  __m128 v17; // xmm3

  *(_QWORD *)&this->_normal.x = 0;
  this->_normal.z = 0.0;
  x_low = LODWORD(point1->x);
  v5 = (__m128)LODWORD(point0->x);
  *(float *)&x_low = *(float *)&x_low - v5.m128_f32[0];
  v6 = (__m128)*(unsigned __int64 *)&point0->y;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&point1->y, v6);
  y_low = (__m128)LODWORD(point2->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - v6.m128_f32[0];
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v10 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(point2->z), (__m128)LODWORD(point2->x)),
          _mm_shuffle_ps(_mm_shuffle_ps(v5, v9, 0), v9, 226));
  v11 = _mm_mul_ps(v7, v10);
  v12 = (__m128)x_low;
  *(float *)&x_low = *(float *)&x_low * y_low.m128_f32[0];
  v13 = _mm_unpacklo_ps(y_low, v10);
  v10.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v7.m128_f32[0];
  v14 = _mm_shuffle_ps(v7, v7, 229);
  v15 = _mm_sub_ps(v11, _mm_mul_ps(v13, _mm_shuffle_ps(_mm_shuffle_ps(v12, v14, 0), v14, 226)));
  *(float *)&x_low = *(float *)&x_low - v10.m128_f32[0];
  v13.m128_f32[0] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v14.m128_f32[0] = fsqrt(
                      (float)(*(float *)&x_low * *(float *)&x_low)
                    + (float)((float)(v13.m128_f32[0] * v13.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0 / v14.m128_f32[0];
  *(float *)&x_low = *(float *)&x_low * (float)(1.0 / v14.m128_f32[0]);
  v17 = _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v15);
  _mm_storel_ps((double *)&this->_normal.x, v17);
  LODWORD(this->_normal.z) = x_low;
  this->_distance = (float)(*(float *)&x_low * point0->z)
                  + (float)((float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * point0->y)
                          + (float)(point0->x * v17.m128_f32[0]));
}


// Address: 0x211a520 | Name: _ZN3G3D5PlaneC2ERKNS_7Vector3ES3_
void __fastcall G3D::Plane::Plane(G3D::Plane *this, const G3D::Vector3 *__normal, const G3D::Vector3 *point)
{
  __m128 v3; // xmm0
  float v4; // xmm2_4
  float z; // xmm1_4
  __m128 v6; // xmm3
  float v7; // xmm1_4
  __m128 v8; // xmm3

  *(_QWORD *)&this->_normal.x = 0;
  this->_normal.z = 0.0;
  v3 = (__m128)*(unsigned __int64 *)&__normal->x;
  v4 = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  z = __normal->z;
  v6 = (__m128)0x3F800000u;
  v6.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v4 * v4) + (float)(v3.m128_f32[0] * v3.m128_f32[0])));
  v7 = z * v6.m128_f32[0];
  v8 = _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v3);
  _mm_storel_ps((double *)&this->_normal.x, v8);
  this->_normal.z = v7;
  this->_distance = (float)(v7 * point->z)
                  + (float)((float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] * point->y)
                          + (float)(point->x * v8.m128_f32[0]));
}


// Address: 0x211a5a0 | Name: _ZN3G3D5Plane12fromEquationEffff
__m128 __fastcall G3D::Plane::fromEquation(__m128 a1, __m128 a, float b, float c, float d)
{
  float v5; // xmm5_4

  v5 = fsqrt((float)(b * b) + (float)((float)(a.m128_f32[0] * a.m128_f32[0]) + (float)(a1.m128_f32[0] * a1.m128_f32[0])));
  a1.m128_f32[0] = a1.m128_f32[0] * (float)(1.0 / v5);
  a.m128_f32[0] = a.m128_f32[0] * (float)(1.0 / v5);
  return _mm_unpacklo_ps(a1, a);
}


// Address: 0x211a600 | Name: _ZN3G3D5Plane4flipEv
void __fastcall G3D::Plane::flip(G3D::Plane *this)
{
  float distance; // xmm3_4
  float v2; // xmm2_4

  distance = this->_distance;
  v2 = -this->_normal.z;
  _mm_storel_ps(
    (double *)&this->_normal.x,
    _mm_xor_ps((__m128)*(unsigned __int64 *)&this->_normal.x, *(__m128 *)&stru_3E4970.x));
  this->_normal.z = v2;
  this->_distance = -distance;
}


// Address: 0x211a780 | Name: _ZN3G3D4Quat12fromRotationERKNS_7Vector3E
G3D::Quat __fastcall G3D::Quat::fromRotation(const G3D::Vector3 *rotation)
{
  __m128 v1; // xmm4
  __m128 v2; // xmm0
  __m128 z_low; // xmm3
  float v4; // xmm0_4
  __m128 v5; // xmm1
  float v6; // xmm3_4
  __m128 v7; // xmm1
  float v8; // xmm2_4
  __m128 v9; // xmm3
  unsigned int cosx; // [rsp+0h] [rbp-30h] BYREF
  unsigned int sinx; // [rsp+4h] [rbp-2Ch] BYREF
  __m128 v14; // [rsp+8h] [rbp-28h]
  __m128 v15; // [rsp+18h] [rbp-18h]
  G3D::Quat result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&rotation->x;
  v2 = _mm_mul_ps(v1, v1);
  z_low = (__m128)LODWORD(rotation->z);
  v4 = fsqrt(
         (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
       + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]));
  if ( v4 <= 0.000001 )
  {
    *(_QWORD *)&result.z = 0x3F80000000000000LL;
    *(_QWORD *)&result.x = 0;
  }
  else
  {
    v5 = (__m128)0x3F800000u;
    v5.m128_f32[0] = 1.0 / v4;
    z_low.m128_f32[0] = z_low.m128_f32[0] * (float)(1.0 / v4);
    v14 = z_low;
    v15 = _mm_mul_ps(v1, _mm_shuffle_ps(v5, v5, 224));
    sincosf(v4 * 0.5, (float *)&sinx, (float *)&cosx);
    v6 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
    v7 = v14;
    v8 = fsqrt(
           (float)(v14.m128_f32[0] * v14.m128_f32[0])
         + (float)((float)(v6 * v6) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
    v9 = (__m128)0x3F800000u;
    v9.m128_f32[0] = 1.0 / v8;
    v7.m128_f32[0] = (float)(v14.m128_f32[0] * (float)(1.0 / v8)) * *(float *)&sinx;
    *(_QWORD *)&result.x = _mm_mul_ps(
                             _mm_shuffle_ps((__m128)sinx, (__m128)sinx, 224),
                             _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v15)).m128_u64[0];
    *(_QWORD *)&result.z = _mm_unpacklo_ps(v7, (__m128)cosx).m128_u64[0];
  }
  return result;
}


// Address: 0x211a880 | Name: _ZN3G3D4Quat11fromVectorsERKNS_7Vector3ES3_
G3D::Quat __fastcall G3D::Quat::fromVectors(const G3D::Vector3 *from, const G3D::Vector3 *to)
{
  __m128 v2; // xmm1
  __m128 z_low; // xmm0
  __m128 x_low; // xmm3
  __m128 v5; // xmm4
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm5
  __m128 v9; // xmm4
  __m128 v10; // xmm3
  __m128 v11; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm1
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  __m128 v17; // xmm5
  __m128 v18; // xmm0
  G3D::Quat result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = (__m128)*(unsigned __int64 *)&from->x;
  z_low = (__m128)LODWORD(from->z);
  x_low = (__m128)LODWORD(to->x);
  v5 = (__m128)*(unsigned __int64 *)&to->y;
  v5.m128_f32[0] = z_low.m128_f32[0];
  v6 = _mm_unpacklo_ps(z_low, x_low);
  v7 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, v2, 0), v2, 226);
  v8 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned __int64 *)&to->y, v2, 16), v2, 226);
  v9 = _mm_div_ps(
         *(__m128 *)&stru_3E5440.x,
         _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v5, v5), _mm_add_ps(_mm_mul_ps(v8, v8), _mm_mul_ps(v7, v7)))));
  v10 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v2);
  v11 = _mm_mul_ps(v6, v9);
  v12 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 229), (__m128)*(unsigned __int64 *)&to->y);
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v11.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v10.m128_f32[0]);
  v8.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v12.m128_f32[0];
  v14 = _mm_sub_ps(
          _mm_mul_ps(v10, v12),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v12, v11, 16), v11, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v11, v10, 16), v10, 226)));
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v10, v12, 16), v12, 226), v11);
  v12.m128_f32[0] = (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v8.m128_f32[0]) + v15.m128_f32[0];
  v16 = (__m128)0x3F800000u;
  v12.m128_f32[0] = v12.m128_f32[0] + 1.0;
  v17 = _mm_mul_ps(v14, v14);
  v16.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v12.m128_f32[0] * v12.m128_f32[0])
                    + (float)((float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                                    + (float)(v13.m128_f32[0] * v13.m128_f32[0]))
                            + v17.m128_f32[0]));
  v18 = _mm_shuffle_ps(v14, v14, 229);
  v18.m128_f32[0] = v18.m128_f32[0] * v16.m128_f32[0];
  v13.m128_f32[0] = v13.m128_f32[0] * v16.m128_f32[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v18, v13).m128_u64[0];
  v14.m128_f32[0] = v14.m128_f32[0] * v16.m128_f32[0];
  v16.m128_f32[0] = v16.m128_f32[0] * v12.m128_f32[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(v14, v16).m128_u64[0];
  return result;
}


// Address: 0x211b020 | Name: _ZNK3G3D4QuatmlERKS0_
G3D::Quat __fastcall G3D::Quat::operator*(const G3D::Quat *this, const G3D::Quat *other)
{
  __m128 x_low; // xmm8
  __m128 w_low; // xmm2
  __m128 v4; // xmm0
  __m128 v5; // xmm4
  __m128 v6; // xmm10
  __m128 v7; // xmm9
  __m128 v8; // xmm5
  __m128 v9; // xmm1
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __m128 v12; // xmm7
  float v13; // xmm3_4
  __m128 v14; // xmm8
  __m128 v15; // xmm6
  __m128 v16; // xmm0
  __m128 v17; // xmm6
  __m128 v19; // xmm5
  __m128 v20; // xmm1
  __m128 v21; // xmm1
  __m128 v22; // xmm1
  __m128 v23; // xmm4
  G3D::Quat result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  w_low = (__m128)LODWORD(this->w);
  v4 = (__m128)LODWORD(other->w);
  v5 = (__m128)*(unsigned __int64 *)&other->y;
  v6 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(other->x), v5), _mm_shuffle_ps(w_low, w_low, 224));
  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&this->y);
  v8 = _mm_unpacklo_ps(x_low, w_low);
  v9 = _mm_unpacklo_ps((__m128)LODWORD(other->x), v4);
  w_low.m128_f32[0] = w_low.m128_f32[0] * v4.m128_f32[0];
  v10 = _mm_shuffle_ps(v4, v4, 224);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v11.m128_f32[0] = v11.m128_f32[0] * other->x;
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
  v12.m128_f32[0] = v12.m128_f32[0] * x_low.m128_f32[0];
  v13 = other->x * x_low.m128_f32[0];
  v14 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(x_low, v7), v10), v6);
  v15 = _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v5, 225), v7);
  v16 = _mm_shuffle_ps(_mm_shuffle_ps(v11, v15, 0), v15, 226);
  v17 = _mm_shuffle_ps(v15, v15, 229);
  *(_QWORD *)&result.x = _mm_add_ps(_mm_sub_ps(v16, _mm_shuffle_ps(_mm_shuffle_ps(v12, v17, 0), v17, 226)), v14).m128_u64[0];
  v19 = _mm_mul_ps(v8, v5);
  v20 = _mm_mul_ps(v9, v7);
  v17.m128_f32[0] = v19.m128_f32[0] - v20.m128_f32[0];
  v21 = _mm_add_ps(v20, v19);
  v22 = _mm_shuffle_ps(v21, v21, 229);
  v22.m128_f32[0] = v22.m128_f32[0] + v17.m128_f32[0];
  v23 = _mm_mul_ps(v5, v7);
  w_low.m128_f32[0] = w_low.m128_f32[0]
                    - (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + (float)(v13 + v23.m128_f32[0]));
  *(_QWORD *)&result.z = _mm_unpacklo_ps(v22, w_low).m128_u64[0];
  return result;
}


// Address: 0x211e3a0 | Name: _ZNK3G3D6Sphere8containsERKNS_7Vector3E
bool __fastcall G3D::Sphere::contains(const G3D::Sphere *this, const G3D::Vector3 *point)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  __m128 v4; // xmm0

  v2 = this->center.y - point->y;
  v3 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z)),
         _mm_unpacklo_ps((__m128)LODWORD(point->x), (__m128)LODWORD(point->z)));
  v4 = _mm_mul_ps(v3, v3);
  return (float)(this->radius * this->radius) >= (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0]
                                                       + (float)((float)(v2 * v2) + v4.m128_f32[0]));
}


// Address: 0x211e450 | Name: _ZNK3G3D6Sphere10intersectsERKS0_
bool __fastcall G3D::Sphere::intersects(const G3D::Sphere *this, const G3D::Sphere *other)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  __m128 v4; // xmm0

  v2 = other->center.y - this->center.y;
  v3 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(other->center.x), (__m128)LODWORD(other->center.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z)));
  v4 = _mm_mul_ps(v3, v3);
  return (float)(this->radius + other->radius) >= fsqrt(
                                                    _mm_shuffle_ps(v4, v4, 229).m128_f32[0]
                                                  + (float)((float)(v2 * v2) + v4.m128_f32[0]));
}


// Address: 0x211e4a0 | Name: _ZN3G3D6Sphere5mergeERKS0_
void __fastcall G3D::Sphere::merge(G3D::Sphere *this, const G3D::Sphere *other)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm4
  __m128 z_low; // xmm8
  __m128 radius_low; // xmm9
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  float v8; // xmm1_4
  __m128 v9; // xmm6
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  float v12; // xmm7_4
  float v13; // xmm1_4
  float v14; // xmm6_4
  __m128 v15; // xmm7
  float v16; // xmm1_4
  __m128 v17; // xmm0
  __m128 v18; // xmm4
  float v19; // xmm3_4
  __m128 v20; // xmm2
  float v21; // xmm8_4

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)other);
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)this);
  z_low = (__m128)LODWORD(other->center.z);
  radius_low = (__m128)LODWORD(other->radius);
  v6 = (__m128)LODWORD(this->center.z);
  v7 = (__m128)LODWORD(this->radius);
  if ( radius_low.m128_f32[0] >= v7.m128_f32[0]
    && (v8 = *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32
           - *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32,
        v9 = _mm_sub_ps(
               _mm_shuffle_ps(_mm_shuffle_ps(z_low, v2, 0), v2, 226),
               _mm_shuffle_ps(_mm_shuffle_ps(v6, v3, 0), v3, 226)),
        v10 = _mm_mul_ps(v9, v9),
        (float)((float)(radius_low.m128_f32[0] - v7.m128_f32[0]) * (float)(radius_low.m128_f32[0] - v7.m128_f32[0])) >= (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)((float)(v8 * v8) + v10.m128_f32[0]))) )
  {
    *this = *other;
  }
  else
  {
    v11 = _mm_sub_ps(v3, v2);
    v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
    v13 = v6.m128_f32[0] - z_low.m128_f32[0];
    v14 = (float)(v13 * v13) + (float)((float)(v12 * v12) + (float)(v11.m128_f32[0] * v11.m128_f32[0]));
    if ( v7.m128_f32[0] < radius_low.m128_f32[0]
      || (float)((float)(v7.m128_f32[0] - radius_low.m128_f32[0]) * (float)(v7.m128_f32[0] - radius_low.m128_f32[0])) < v14 )
    {
      v15 = (__m128)0x3F800000u;
      v15.m128_f32[0] = 1.0 / fsqrt(v14);
      v16 = v13 * v15.m128_f32[0];
      v17 = _mm_mul_ps(v11, _mm_shuffle_ps(v15, v15, 224));
      v18 = _mm_add_ps(v3, _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v17));
      v19 = v6.m128_f32[0] + (float)(v7.m128_f32[0] * v16);
      v20 = _mm_sub_ps(v2, _mm_mul_ps(_mm_shuffle_ps(radius_low, radius_low, 224), v17));
      v21 = z_low.m128_f32[0] - (float)(v16 * radius_low.m128_f32[0]);
      _mm_storel_ps((double *)&this->center.x, _mm_mul_ps(_mm_add_ps(v18, v20), *(__m128 *)&stru_3EB1B0.x));
      this->center.z = (float)(v19 + v21) * 0.5;
      v17.m128_f32[0] = v18.m128_f32[0] - v20.m128_f32[0];
      v18.m128_f32[0] = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
      v20.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
      this->radius = fsqrt(
                       (float)((float)(v19 - v21) * (float)(v19 - v21))
                     + (float)((float)((float)(v18.m128_f32[0] - v20.m128_f32[0])
                                     * (float)(v18.m128_f32[0] - v20.m128_f32[0]))
                             + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
    }
  }
}


// Address: 0x211ea80 | Name: _ZNK3G3D6Sphere9getBoundsERNS_5AABoxE
void __fastcall G3D::Sphere::getBounds(const G3D::Sphere *this, G3D::AABox *out)
{
  __m128 radius_low; // xmm1
  __m128 v3; // xmm3
  __m128 v4; // xmm4
  float v5; // xmm5_4
  __m128 v6; // xmm3

  radius_low = (__m128)LODWORD(this->radius);
  v3 = _mm_shuffle_ps(radius_low, radius_low, 224);
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->center.x, v3);
  v5 = this->center.z - radius_low.m128_f32[0];
  v6 = _mm_add_ps(v3, (__m128)*(unsigned __int64 *)&this->center.x);
  radius_low.m128_f32[0] = radius_low.m128_f32[0] + this->center.z;
  _mm_storel_ps((double *)&out->lo.x, v4);
  out->lo.z = v5;
  _mm_storel_ps((double *)&out->hi.x, v6);
  LODWORD(out->hi.z) = radius_low.m128_i32[0];
}


// Address: 0x211f0d0 | Name: _ZN3G3D8TriangleC2ERKNS_7Vector3ES3_S3_
void __fastcall G3D::Triangle::Triangle(
        G3D::Triangle *this,
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2)
{
  *(_OWORD *)&this->edgeDirection[1].x = 0;
  *(_OWORD *)&this->_vertex[2].z = 0;
  *(_OWORD *)&this->_vertex[1].y = 0;
  *(_OWORD *)&this->_vertex[0].x = 0;
  *(_QWORD *)&this->edgeDirection[2].y = 0;
  *(_QWORD *)&this->_plane._normal.x = 0x3F80000000000000LL;
  *(_QWORD *)&this->_plane._normal.z = 0;
  *(_OWORD *)&this->_edge01.x = 0;
  *(_QWORD *)&this->_edge02.y = 0;
  G3D::Triangle::init(this, v0, v1, v2);
}


// Address: 0x211f140 | Name: _ZNK3G3D8Triangle6centerEv
G3D::Vector3 __fastcall G3D::Triangle::center(const G3D::Triangle *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_add_ps(
                             (__m128)*(unsigned __int64 *)&this->_vertex[2].x,
                             _mm_add_ps(
                               (__m128)*(unsigned __int64 *)&this->_vertex[1].x,
                               (__m128)*(unsigned __int64 *)&this->_vertex[0].x)),
                           (__m128)xmmword_3E4E10).m128_u64[0];
  result.z = (float)((float)(this->_vertex[0].z + this->_vertex[1].z) + this->_vertex[2].z) * 0.33333334;
  return result;
}


// Address: 0x211f2c0 | Name: _ZNK3G3D8Triangle9intersectERKNS_3RayERfPf
bool __fastcall G3D::Triangle::intersect(
        const G3D::Triangle *this,
        const G3D::Ray *ray,
        float *distance,
        float *baryCoord)
{
  __m128 x_low; // xmm15
  __m128 y_low; // xmm14
  __m128 v6; // xmm10
  __m128 v7; // xmm12
  __m128 v8; // xmm11
  float v9; // xmm7_4
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm2
  float v14; // xmm2_4
  bool result; // al
  float v16; // xmm8_4
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  __m128 z_low; // xmm6
  __m128 v20; // xmm0
  float v21; // xmm0_4
  float v22; // xmm7_4
  __m128 v23; // xmm4
  __m128 v24; // xmm15
  float v25; // xmm1_4
  __m128 v26; // xmm11
  float v27; // xmm8_4
  float v28; // xmm2_4

  x_low = (__m128)LODWORD(ray->m_direction.x);
  y_low = (__m128)LODWORD(ray->m_direction.y);
  v6 = (__m128)LODWORD(this->_edge02.y);
  v7 = (__m128)LODWORD(this->_edge01.x);
  v8 = (__m128)LODWORD(this->_edge02.x);
  v9 = (float)(ray->m_direction.z * v8.m128_f32[0]) - (float)(this->_edge02.z * x_low.m128_f32[0]);
  v10 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(this->_edge02.z), x_low), _mm_unpacklo_ps(y_low, v6)),
          _mm_mul_ps(_mm_unpacklo_ps(v6, v8), _mm_unpacklo_ps((__m128)LODWORD(ray->m_direction.z), y_low)));
  v11 = (__m128)*(unsigned __int64 *)&this->_edge01.y;
  v12 = v11;
  v12.m128_f32[0] = v7.m128_f32[0];
  v13 = _mm_mul_ps(v12, v10);
  v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
      + (float)((float)(COERCE_FLOAT(*(_QWORD *)&this->_edge01.y) * v9) + v13.m128_f32[0]);
  if ( fabs(v14) < 0.0000099999997 )
    return 0;
  v16 = 1.0 / v14;
  v17 = _mm_sub_ps((__m128)*(unsigned __int64 *)&ray->m_origin.x, (__m128)*(unsigned __int64 *)&this->_vertex[0].x);
  v18 = _mm_shuffle_ps(v17, v17, 229);
  z_low = (__m128)LODWORD(ray->m_origin.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->_vertex[0].z;
  v20 = _mm_mul_ps(v10, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v17, 0), v17, 226));
  v21 = (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)((float)(v9 * v18.m128_f32[0]) + v20.m128_f32[0]))
      * (float)(1.0 / v14);
  result = 0;
  if ( v21 >= 0.0 && v21 <= 1.0 )
  {
    v22 = (float)(v7.m128_f32[0] * z_low.m128_f32[0])
        - (float)(v17.m128_f32[0] * *(float *)_mm_shuffle_epi32((__m128i)v11, 229).m128i_i32);
    v23 = _mm_sub_ps(_mm_mul_ps(v17, v11), _mm_mul_ps(_mm_unpacklo_ps(v18, z_low), _mm_unpacklo_ps(v7, v11)));
    v24 = _mm_mul_ps(
            _mm_shuffle_ps(
              _mm_shuffle_ps(x_low, (__m128)LODWORD(ray->m_direction.z), 0),
              (__m128)LODWORD(ray->m_direction.z),
              226),
            v23);
    v25 = (float)((float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + (float)(y_low.m128_f32[0] * v22)) + v24.m128_f32[0])
        * v16;
    result = 0;
    if ( v25 >= 0.0 && (float)(v21 + v25) <= 1.0 )
    {
      v26 = _mm_mul_ps(
              _mm_shuffle_ps(
                _mm_shuffle_ps(v8, (__m128)LODWORD(this->_edge02.z), 0),
                (__m128)LODWORD(this->_edge02.z),
                226),
              v23);
      v27 = v16
          * (float)((float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v6.m128_f32[0] * v22)) + v26.m128_f32[0]);
      result = 0;
      if ( v27 > 0.0 && *distance > v27 )
      {
        *distance = v27;
        v28 = 1.0 - v21 - v25;
        *baryCoord = v28;
        baryCoord[1] = v21;
        baryCoord[2] = v25;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x211fbe0 | Name: _ZNK3G3D7Vector312reflectAboutERKS0_
G3D::Vector3 __fastcall G3D::Vector3::reflectAbout(const G3D::Vector3 *this, const G3D::Vector3 *normal)
{
  __m128 x_low; // xmm2
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(normal->x);
  v3 = (__m128)*(unsigned __int64 *)&normal->y;
  v4 = _mm_mul_ps(v3, v3);
  v5 = (__m128)0x3F800000u;
  v5.m128_f32[0] = 1.0
                 / fsqrt(
                     _mm_shuffle_ps(v4, v4, 229).m128_f32[0]
                   + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v4.m128_f32[0]));
  x_low.m128_f32[0] = x_low.m128_f32[0] * v5.m128_f32[0];
  v6 = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v3);
  v7 = _mm_unpacklo_ps(x_low, v6);
  v3.m128_f32[0] = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v8 = (__m128)LODWORD(this->x);
  v9 = (__m128)*(unsigned __int64 *)&this->y;
  v10 = _mm_mul_ps(v6, v9);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v8.m128_f32[0]) + v10.m128_f32[0];
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v11.m128_f32[0] = v11.m128_f32[0] + x_low.m128_f32[0];
  v3.m128_f32[0] = (float)(v3.m128_f32[0] + v3.m128_f32[0]) * v11.m128_f32[0];
  *(_QWORD *)&result.x = _mm_sub_ps(
                           _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), _mm_add_ps(v7, v7)),
                           _mm_unpacklo_ps(v8, v9)).m128_u64[0];
  result.z = v3.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
  return result;
}


// Address: 0x211ffb0 | Name: _ZNK3G3D7Vector319reflectionDirectionERKS0_
G3D::Vector3 __fastcall G3D::Vector3::reflectionDirection(const G3D::Vector3 *this, const G3D::Vector3 *normal)
{
  __m128 x_low; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  float v5; // xmm4_4
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 v9; // xmm3
  __m128 v10; // xmm6
  __m128 v11; // xmm7
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  __m128 v14; // xmm4
  __m128 v15; // xmm3
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(normal->x);
  v3 = (__m128)*(unsigned __int64 *)&normal->y;
  v4 = _mm_mul_ps(v3, v3);
  v5 = fsqrt(
         _mm_shuffle_ps(v4, v4, 229).m128_f32[0]
       + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v4.m128_f32[0]));
  v6 = (__m128)0x3F800000u;
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / v5;
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v3.m128_f32[0] = v3.m128_f32[0] * v7.m128_f32[0];
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), _mm_shuffle_ps(_mm_shuffle_ps(x_low, v8, 0), v8, 226));
  v10 = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x));
  v11 = _mm_mul_ps(v10, v9);
  v12 = _mm_shuffle_ps(v11, v11, 229);
  v12.m128_f32[0] = (float)(v12.m128_f32[0] + (float)(this->y * v3.m128_f32[0])) + v11.m128_f32[0];
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] + v3.m128_f32[0]) * v12.m128_f32[0]) - this->y;
  v13 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_add_ps(v9, v9)), v10);
  v14 = _mm_mul_ps(v13, v13);
  v6.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)(v3.m128_f32[0] * v3.m128_f32[0]))
                   + v14.m128_f32[0]);
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v13.m128_f32[0] = v13.m128_f32[0] * v6.m128_f32[0];
  *(_QWORD *)&result.x = _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), _mm_shuffle_ps(_mm_shuffle_ps(v3, v15, 0), v15, 226)).m128_u64[0]
                       ^ 0x8000000080000000LL;
  result.z = -v13.m128_f32[0];
  return result;
}


// Address: 0x21200a0 | Name: _ZNK3G3D7Vector319refractionDirectionERKS0_ff
__m128 __fastcall G3D::Vector3::refractionDirection(
        const G3D::Vector3 *this,
        const G3D::Vector3 *normal,
        __m128 a3,
        __m128 iInside,
        float iOutside)
{
  __m128 v5; // xmm2
  float v6; // xmm5_4
  float z; // xmm4_4
  float v8; // xmm3_4
  __m128 v9; // xmm5
  __m128 v10; // xmm5
  float v11; // xmm10_4
  __m128 v12; // xmm3
  float v13; // xmm7_4
  float v14; // xmm6_4
  __m128 v15; // xmm7
  float v16; // xmm4_4
  __m128 z_low; // xmm11
  __m128 v18; // xmm7
  __m128 v19; // xmm2
  float v20; // xmm4_4
  __m128 v21; // xmm1
  __m128 v22; // xmm4
  float v23; // xmm8_4
  __int128 v24; // xmm1
  __m128 v25; // xmm1
  __m128 v26; // xmm0

  v5 = (__m128)*(unsigned __int64 *)&this->x;
  v6 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  z = this->z;
  v8 = fsqrt((float)(z * z) + (float)((float)(v6 * v6) + (float)(v5.m128_f32[0] * v5.m128_f32[0])));
  v9 = (__m128)0x3F800000u;
  v9.m128_f32[0] = 1.0 / v8;
  v10 = _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v5), *(__m128 *)&stru_3E4970.x);
  v11 = -(float)(z * (float)(1.0 / v8));
  v12 = (__m128)*(unsigned __int64 *)&normal->x;
  v13 = *(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32;
  z_low = (__m128)LODWORD(normal->z);
  v14 = fsqrt(
          (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
        + (float)((float)(v13 * v13) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
  v15 = (__m128)0x3F800000u;
  v15.m128_f32[0] = 1.0 / v14;
  v16 = z * z_low.m128_f32[0];
  z_low.m128_f32[0] = z_low.m128_f32[0] * (float)(1.0 / v14);
  v18 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v12);
  v19 = _mm_mul_ps(v5, v12);
  if ( (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0]) + v16) <= 0.0 )
  {
    v20 = a3.m128_f32[0];
    a3 = iInside;
  }
  else
  {
    v18 = _mm_xor_ps(v18, *(__m128 *)&stru_3E4970.x);
    z_low = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
    v20 = iInside.m128_f32[0];
  }
  a3.m128_f32[0] = a3.m128_f32[0] / v20;
  v21 = _mm_mul_ps(v18, v10);
  v22 = z_low;
  v22.m128_f32[0] = (float)(z_low.m128_f32[0] * v11)
                  + (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v21.m128_f32[0]);
  v23 = 1.0
      - (float)((float)(1.0 - (float)(v22.m128_f32[0] * v22.m128_f32[0])) * (float)(a3.m128_f32[0] * a3.m128_f32[0]));
  v24 = 0;
  if ( v23 >= 0.0 )
  {
    v25 = _mm_mul_ps(
            (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(a3, *(__m128 *)&stru_3E4970.x), 80),
            _mm_sub_ps(v10, _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v18)));
    v26 = 0;
    v26.m128_f32[0] = fsqrt(v23);
    return _mm_sub_ps(v25, _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v18));
  }
  return (__m128)v24;
}


// Address: 0x2120210 | Name: _ZN3G3D7Vector314orthonormalizeEPS0_
void __fastcall G3D::Vector3::orthonormalize(G3D::Vector3 *akVector)
{
  __m128 x_low; // xmm1
  __m128 v2; // xmm0
  __m128 v3; // xmm3
  float v4; // xmm2_4
  __m128 v5; // xmm3
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  __m128 v10; // xmm6
  __m128 v11; // xmm2
  __m128 y_low; // xmm3
  __m128 v13; // xmm5
  float v14; // xmm4_4
  __m128 v15; // xmm5
  __m128 v16; // xmm8
  __m128 v17; // xmm5
  __m128 z_low; // xmm4
  __m128 v19; // xmm6
  __m128 v20; // xmm0
  __m128 v21; // xmm4
  __m128 v22; // xmm0
  __m128 v23; // xmm4
  float v24; // xmm1_4
  __m128 v25; // xmm6
  float v26; // xmm0_4
  float v27; // xmm5_4
  __m128 v28; // xmm2
  float v29; // xmm1_4

  x_low = (__m128)LODWORD(akVector->x);
  v2 = (__m128)*(unsigned __int64 *)&akVector->y;
  v3 = _mm_mul_ps(v2, v2);
  v4 = fsqrt(
         _mm_shuffle_ps(v3, v3, 229).m128_f32[0]
       + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v3.m128_f32[0]));
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  v6 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, v5, 0), v5, 226);
  if ( v4 > 0.000001 )
  {
    v7 = (__m128)0x3F800000u;
    v7.m128_f32[0] = 1.0 / v4;
    v2.m128_f32[0] = v2.m128_f32[0] * (float)(1.0 / v4);
    v6 = _mm_mul_ps(v6, _mm_shuffle_ps(v7, v7, 224));
    LODWORD(akVector->x) = _mm_shuffle_ps(v6, v6, 229).m128_u32[0];
    LODWORD(akVector->y) = v2.m128_i32[0];
    LODWORD(akVector->z) = v6.m128_i32[0];
  }
  y_low = (__m128)LODWORD(akVector[1].y);
  v8 = _mm_unpacklo_ps((__m128)LODWORD(akVector[1].z), (__m128)LODWORD(akVector[1].x));
  v9 = _mm_mul_ps(v6, v8);
  v10 = _mm_shuffle_ps(v9, v9, 229);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + (float)(v2.m128_f32[0] * y_low.m128_f32[0])) + v9.m128_f32[0];
  v11 = _mm_sub_ps(v8, _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v6));
  LODWORD(akVector[1].x) = _mm_shuffle_ps(v11, v11, 229).m128_u32[0];
  y_low.m128_f32[0] = y_low.m128_f32[0] - (float)(v2.m128_f32[0] * v10.m128_f32[0]);
  LODWORD(akVector[1].y) = y_low.m128_i32[0];
  LODWORD(akVector[1].z) = v11.m128_i32[0];
  v13 = _mm_mul_ps(v11, v11);
  v14 = fsqrt(
          (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)(y_low.m128_f32[0] * y_low.m128_f32[0]))
        + v13.m128_f32[0]);
  if ( v14 > 0.000001 )
  {
    v15 = (__m128)0x3F800000u;
    v15.m128_f32[0] = 1.0 / v14;
    y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v14);
    v11 = _mm_mul_ps(v11, _mm_shuffle_ps(v15, v15, 224));
    LODWORD(akVector[1].x) = _mm_shuffle_ps(v11, v11, 229).m128_u32[0];
    LODWORD(akVector[1].y) = y_low.m128_i32[0];
    LODWORD(akVector[1].z) = v11.m128_i32[0];
  }
  v16 = (__m128)LODWORD(akVector[2].x);
  v17 = (__m128)LODWORD(akVector[2].y);
  z_low = (__m128)LODWORD(akVector[2].z);
  v19 = _mm_unpacklo_ps(z_low, v16);
  v20 = _mm_unpacklo_ps(v2, y_low);
  v21 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps(v6, v11)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v20),
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), _mm_shuffle_ps(_mm_shuffle_ps(v11, v6, 17), v6, 226))));
  v22 = _mm_mul_ps(v20, v21);
  v23 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 229), v11), _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v6));
  v24 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v22.m128_f32[0];
  v25 = _mm_sub_ps(v19, v23);
  LODWORD(v26) = _mm_shuffle_ps(v25, v25, 229).m128_u32[0];
  akVector[2].x = v26;
  v27 = v17.m128_f32[0] - v24;
  akVector[2].y = v27;
  LODWORD(akVector[2].z) = v25.m128_i32[0];
  v28 = _mm_mul_ps(v25, v25);
  v29 = fsqrt((float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + (float)(v27 * v27)) + v28.m128_f32[0]);
  if ( v29 > 0.000001 )
  {
    akVector[2].x = v26 * (float)(1.0 / v29);
    akVector[2].y = v27 * (float)(1.0 / v29);
    akVector[2].z = (float)(1.0 / v29) * v25.m128_f32[0];
  }
}


