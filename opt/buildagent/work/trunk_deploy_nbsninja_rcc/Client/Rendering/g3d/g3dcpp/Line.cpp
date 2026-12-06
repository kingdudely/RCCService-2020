// Address: 0x2112bd0 | Name: _ZNK3G3D4Line12intersectionERKNS_5PlaneE
G3D::Vector3 __fastcall G3D::Line::intersection(const G3D::Line *this, const G3D::Plane *plane)
{
  __m128 v2; // xmm1
  __m128 z_low; // xmm2
  float v4; // xmm4_4
  __m128 v7; // xmm5
  float z; // xmm6_4
  __m128 v9; // xmm2
  float d; // [rsp+Ch] [rbp-1Ch] BYREF
  G3D::Vector3 n; // [rsp+10h] [rbp-18h] BYREF
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  n = plane->_normal;
  G3D::Plane::getEquation(plane, &n, &d);
  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->_direction.x, (__m128)*(unsigned __int64 *)&n.x);
  z_low = (__m128)LODWORD(n.z);
  v4 = (float)(this->_direction.z * n.z) + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]);
  if ( v4 == 0.0 )
  {
    result.z = INFINITY;
    *(_QWORD *)&result.x = 0x7F8000007F800000LL;
  }
  else
  {
    v7 = (__m128)*(unsigned __int64 *)&this->_point.x;
    z = this->_point.z;
    z_low.m128_f32[0] = (float)((float)(n.z * z)
                              + (float)((float)(_mm_shuffle_ps(
                                                  (__m128)*(unsigned __int64 *)&n.x,
                                                  (__m128)*(unsigned __int64 *)&n.x,
                                                  229).m128_f32[0]
                                              * *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32)
                                      + (float)(n.x * v7.m128_f32[0])))
                      + d;
    v9 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
    v9.m128_f32[0] = v9.m128_f32[0] / v4;
    *(_QWORD *)&result.x = _mm_add_ps(
                             _mm_mul_ps((__m128)*(unsigned __int64 *)&this->_direction.x, _mm_shuffle_ps(v9, v9, 224)),
                             v7).m128_u64[0];
    result.z = (float)(this->_direction.z * v9.m128_f32[0]) + z;
  }
  return result;
}


// Address: 0x2112d00 | Name: _ZNK3G3D4Line5pointEv
G3D::Vector3 __fastcall G3D::Line::point(const G3D::Line *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->_point.x;
  result.z = this->_point.z;
  return result;
}


// Address: 0x2112d10 | Name: _ZNK3G3D4Line9directionEv
G3D::Vector3 __fastcall G3D::Line::direction(const G3D::Line *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->_direction.x;
  result.z = this->_direction.z;
  return result;
}


// Address: 0x2112d20 | Name: _ZNK3G3D4Line12closestPointERKS0_Rf
G3D::Vector3 __fastcall G3D::Line::closestPoint(const G3D::Line *this, const G3D::Line *B, float *minDist)
{
  __m128 v3; // xmm1
  __m128 z_low; // xmm0
  __m128 v5; // xmm10
  __m128 v6; // xmm12
  __m128i v7; // xmm8
  __m128 v8; // xmm4
  __m128 v9; // xmm7
  __m128 v10; // xmm6
  __m128 v11; // xmm10
  __m128 v12; // xmm5
  float v13; // xmm9_4
  float v14; // xmm11_4
  __m128 v15; // xmm4
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __m128 v18; // xmm12
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm2
  __m128 v22; // xmm12
  __m128 v23; // xmm2
  __m128 v24; // xmm2
  __m128 v25; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = (__m128)_mm_loadl_epi64((const __m128i *)&B->_direction);
  z_low = (__m128)LODWORD(B->_point.z);
  v5 = (__m128)LODWORD(B->_direction.z);
  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&B->_point.x, (__m128)*(unsigned __int64 *)&this->_point.x);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->_point.z;
  v7 = _mm_shuffle_epi32((__m128i)v3, 229);
  v8 = (__m128)LODWORD(this->_direction.z);
  v9 = (__m128)v7;
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&this->_direction);
  v9.m128_f32[0] = (float)(*(float *)v7.m128i_i32 * v8.m128_f32[0])
                 - (float)(*(float *)_mm_shuffle_epi32((__m128i)v10, 229).m128i_i32 * v5.m128_f32[0]);
  v11 = _mm_unpacklo_ps(v5, v3);
  v12 = _mm_sub_ps(_mm_mul_ps(v11, v10), _mm_mul_ps(_mm_unpacklo_ps(v8, v10), v3));
  v13 = v9.m128_f32[0] * v9.m128_f32[0];
  v3.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
  v14 = v6.m128_f32[0] * v3.m128_f32[0];
  v15 = z_low;
  v10.m128_f32[0] = v3.m128_f32[0] * z_low.m128_f32[0];
  z_low.m128_f32[0] = z_low.m128_f32[0] * v9.m128_f32[0];
  v16 = v6;
  v17 = v9;
  v9.m128_f32[0] = v9.m128_f32[0] * v6.m128_f32[0];
  v18 = _mm_mul_ps(v6, v12);
  v19 = _mm_shuffle_ps(v16, v16, 229);
  v20 = _mm_shuffle_ps(_mm_shuffle_ps(v15, v19, 0), v19, 226);
  v21 = _mm_unpacklo_ps(v17, v12);
  v19.m128_f32[0] = v19.m128_f32[0] * v12.m128_f32[0];
  v12.m128_f32[0] = fsqrt(
                      (float)(v3.m128_f32[0] * v3.m128_f32[0])
                    + (float)((float)(v12.m128_f32[0] * v12.m128_f32[0]) + v13));
  v22 = _mm_sub_ps(v18, _mm_mul_ps(v21, v20));
  v23 = (__m128)0x3F800000u;
  v23.m128_f32[0] = 1.0 / v12.m128_f32[0];
  v24 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v22), v11);
  v25 = _mm_shuffle_ps(v24, v24, 229);
  v25.m128_f32[0] = (float)(v25.m128_f32[0]
                          + (float)((float)((float)(z_low.m128_f32[0] - v14) * (float)(1.0 / v12.m128_f32[0]))
                                  * *(float *)v7.m128i_i32))
                  + v24.m128_f32[0];
  *minDist = fabs(v10.m128_f32[0] + (float)(v19.m128_f32[0] + v9.m128_f32[0])) / fsqrt(v12.m128_f32[0]);
  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&this->_point.x,
                           _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), (__m128)*(unsigned __int64 *)&this->_direction.x)).m128_u64[0];
  result.z = (float)(v25.m128_f32[0] * this->_direction.z) + this->_point.z;
  return result;
}


