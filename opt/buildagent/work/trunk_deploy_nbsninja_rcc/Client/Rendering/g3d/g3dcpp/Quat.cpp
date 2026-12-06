// Address: 0x211a6f0 | Name: _ZN3G3D4Quat21fromAxisAngleRotationERKNS_7Vector3Ef
__m128 __fastcall G3D::Quat::fromAxisAngleRotation(const G3D::Vector3 *axis, float a2, float angle)
{
  __m128 x_low; // xmm3
  float v4; // xmm4_4
  __m128 v5; // xmm5
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  float v8; // xmm4_4
  __m128 v9; // xmm5
  float cosx; // [rsp+8h] [rbp-10h] BYREF
  unsigned int sinx[3]; // [rsp+Ch] [rbp-Ch] BYREF

  sincosf(a2 * 0.5, (float *)sinx, &cosx);
  x_low = (__m128)LODWORD(axis->x);
  v4 = x_low.m128_f32[0] * x_low.m128_f32[0];
  v5 = (__m128)*(unsigned __int64 *)&axis->y;
  v6 = _mm_unpacklo_ps(x_low, v5);
  v7 = _mm_mul_ps(v5, v5);
  v8 = fsqrt(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)(v4 + v7.m128_f32[0]));
  v9 = (__m128)0x3F800000u;
  v9.m128_f32[0] = 1.0 / v8;
  return _mm_mul_ps(_mm_shuffle_ps((__m128)sinx[0], (__m128)sinx[0], 224), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v6));
}


// Address: 0x211a9a0 | Name: _ZN3G3D4QuatC2ERKNS_7Matrix3E
void __fastcall G3D::Quat::Quat(G3D::Quat *this, const G3D::Matrix3 *rot)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  v2 = rot->elt[0][0];
  v3 = rot->elt[1][1];
  v4 = rot->elt[2][2];
  v5 = (float)(rot->elt[0][0] + v3) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v2 <= v3 || v2 <= v4 )
    {
      if ( v3 <= v4 )
      {
        v11 = fsqrt((float)((float)(v4 + 1.0) - v2) - v3);
        this->z = v11 * -0.5;
        v8 = -0.5 / v11;
        this->x = (float)(rot->elt[0][2] + rot->elt[2][0]) * (float)(-0.5 / v11);
        this->y = (float)(rot->elt[1][2] + rot->elt[2][1]) * (float)(-0.5 / v11);
        v9 = rot->elt[1][0] - rot->elt[0][1];
      }
      else
      {
        v10 = fsqrt((float)((float)(v3 + 1.0) - v2) - v4);
        this->y = v10 * -0.5;
        v8 = -0.5 / v10;
        this->x = (float)(rot->elt[0][1] + rot->elt[1][0]) * (float)(-0.5 / v10);
        this->z = (float)(rot->elt[1][2] + rot->elt[2][1]) * (float)(-0.5 / v10);
        v9 = rot->elt[0][2] - rot->elt[2][0];
      }
    }
    else
    {
      v7 = fsqrt((float)((float)(v2 + 1.0) - v3) - v4);
      this->x = v7 * -0.5;
      v8 = -0.5 / v7;
      this->y = (float)(rot->elt[0][1] + rot->elt[1][0]) * (float)(-0.5 / v7);
      this->z = (float)(rot->elt[0][2] + rot->elt[2][0]) * (float)(-0.5 / v7);
      v9 = rot->elt[2][1] - rot->elt[1][2];
    }
    this->w = v9 * v8;
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    this->w = v6 * 0.5;
    this->x = (float)(rot->elt[2][1] - rot->elt[1][2]) * (float)(0.5 / v6);
    this->y = (float)(rot->elt[0][2] - rot->elt[2][0]) * (float)(0.5 / v6);
    this->z = (float)(rot->elt[1][0] - rot->elt[0][1]) * (float)(0.5 / v6);
  }
}


// Address: 0x211ab60 | Name: _ZNK3G3D4Quat19toAxisAngleRotationERNS_7Vector3ERd
void __fastcall G3D::Quat::toAxisAngleRotation(const G3D::Quat *this, G3D::Vector3 *axis, double *angle)
{
  float z; // ecx
  float w; // xmm2_4
  double v6; // xmm0_8
  float v7; // xmm0_4
  __m128 v8; // xmm1
  __m128d v9; // xmm0
  double v10; // xmm0_8
  float v11; // xmm2_4
  float v12; // xmm2_4
  double v13; // [rsp+0h] [rbp-38h]
  unsigned __int64 v14; // [rsp+8h] [rbp-30h]

  z = this->z;
  *(_QWORD *)&axis->x = *(_QWORD *)&this->x;
  axis->z = z;
  w = this->w;
  if ( w <= -1.0 )
  {
    v6 = 6.283185482025146;
  }
  else
  {
    v6 = 0.0;
    if ( w < 1.0 )
    {
      v7 = acosf(this->w);
      v6 = (float)(v7 + v7);
    }
  }
  *angle = v6;
  v8 = 0;
  v8.m128_f32[0] = fsqrt(1.0 - (float)(w * w));
  v9 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v8);
  v13 = *(float *)v9.m128d_f64;
  *(double *)&v14 = *(float *)v9.m128d_f64 + 1.0;
  v9.m128d_f64[0] = G3D::inf();
  v9.m128d_f64[0] = _mm_cmpeq_sd(v9, (__m128d)v14).m128d_f64[0];
  if ( v13 > COERCE_DOUBLE(
               *(_QWORD *)&v9.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v9.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v14 * 0.000009999999747378752 + 0.0)) )
  {
    axis->x = axis->x * (float)(1.0 / v8.m128_f32[0]);
    axis->y = axis->y * (float)(1.0 / v8.m128_f32[0]);
    axis->z = (float)(1.0 / v8.m128_f32[0]) * axis->z;
  }
  v10 = *angle;
  if ( *angle < 0.0 )
  {
    *angle = -v10;
    LODWORD(v11) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(axis->z), *(__m128d *)&stru_3E4970.x);
    *(_QWORD *)&axis->x ^= 0x8000000080000000LL;
    axis->z = v11;
    v10 = *angle;
  }
  if ( v10 > 6.28318531 )
  {
    do
      v10 = v10 + -6.28318531;
    while ( v10 > 6.28318531 );
    *angle = v10;
  }
  if ( fabs(v10) > 3.1415926535898 )
  {
    v10 = v10 + -6.28318531;
    *angle = v10;
  }
  if ( v10 < 0.0 )
  {
    *angle = -v10;
    LODWORD(v12) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(axis->z), *(__m128d *)&stru_3E4970.x);
    *(_QWORD *)&axis->x ^= 0x8000000080000000LL;
    axis->z = v12;
  }
}


// Address: 0x211ad60 | Name: _ZNK3G3D4Quat16toRotationMatrixEv
G3D::Matrix3 *__fastcall G3D::Quat::toRotationMatrix(G3D::Matrix3 *__return_ptr retstr, const G3D::Quat *this)
{
  __int128 v2; // xmm0
  G3D::Matrix3 v4; // [rsp+8h] [rbp-30h] BYREF

  *retstr = *(G3D::Matrix3 *)byte_58DF6C;
  G3D::Matrix3::Matrix3(&v4, this);
  retstr->elt[2][2] = v4.elt[2][2];
  v2 = *(_OWORD *)&v4.elt[0][0];
  *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&v4.elt[1][1];
  *(_OWORD *)&retstr->elt[0][0] = v2;
  return retstr;
}


// Address: 0x211adb0 | Name: _ZNK3G3D4Quat16toRotationMatrixERNS_7Matrix3E
void __fastcall G3D::Quat::toRotationMatrix(const G3D::Quat *this, G3D::Matrix3 *rot)
{
  __int128 v2; // xmm0
  G3D::Matrix3 v3; // [rsp+8h] [rbp-30h] BYREF

  G3D::Matrix3::Matrix3(&v3, this);
  rot->elt[2][2] = v3.elt[2][2];
  v2 = *(_OWORD *)&v3.elt[0][0];
  *(_OWORD *)&rot->elt[1][1] = *(_OWORD *)&v3.elt[1][1];
  *(_OWORD *)&rot->elt[0][0] = v2;
}


// Address: 0x211adf0 | Name: _ZNK3G3D4Quat5slerpERKS0_ff
__m128 __fastcall G3D::Quat::slerp(
        const G3D::Quat *this,
        const G3D::Quat *_quat1,
        __m128 a3,
        float alpha,
        float threshold)
{
  __m128 v6; // xmm2
  __m128 v7; // xmm4
  G3D::Quat v8; // xmm3
  __m128 v9; // xmm0
  float v10; // xmm6_4
  __m128 v11; // xmm0
  float v12; // xmm0_4
  float v13; // xmm7_4
  double v14; // xmm0_8
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm1_4
  __m128 v22; // xmm0
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  __m128 v26; // [rsp+4h] [rbp-58h]
  __m128 v27; // [rsp+14h] [rbp-48h]
  __m128 v28; // [rsp+14h] [rbp-48h]
  __m128 v29; // [rsp+24h] [rbp-38h]
  __m128d v30; // [rsp+24h] [rbp-38h]
  __m128 v31; // [rsp+44h] [rbp-18h]

  v6 = (__m128)*(unsigned __int64 *)&_quat1->x;
  v7 = (__m128)*(unsigned __int64 *)&_quat1->z;
  v8 = *this;
  v9 = _mm_mul_ps(v6, *(__m128 *)this);
  v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0];
  v11 = _mm_mul_ps(_mm_movehl_ps((__m128)v8, (__m128)v8), v7);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)(v10 + v11.m128_f32[0]);
  if ( v12 < 0.0 )
  {
    v6 = _mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x);
    v7 = _mm_xor_ps(v7, *(__m128 *)&stru_3E4970.x);
    v12 = -v12;
  }
  if ( v12 <= -1.0 )
  {
    v13 = 3.1415927;
  }
  else
  {
    v13 = 0.0;
    if ( v12 < 1.0 )
    {
      v29 = v7;
      v27 = a3;
      v14 = acos(v12);
      a3 = v27;
      v7 = v29;
      v13 = v14;
    }
  }
  v15 = (__m128)0x3F800000u;
  v15.m128_f32[0] = 1.0 - a3.m128_f32[0];
  if ( v13 >= alpha )
  {
    v30 = (__m128d)v7;
    v28 = a3;
    v15.m128_f32[0] = sinf(v15.m128_f32[0] * v13);
    v31 = v15;
    v24 = v28;
    v24.m128_f32[0] = sinf(v28.m128_f32[0] * v13);
    v26 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v24, v24, 0), (__m128)_mm_unpacklo_pd((__m128d)v6, v30)),
            _mm_mul_ps((__m128)v8, _mm_shuffle_ps(v31, v31, 0)));
    v25 = (__m128)LODWORD(v13);
    v25.m128_f32[0] = sinf(v13);
    return _mm_div_ps(v26, _mm_shuffle_ps(v25, v25, 0));
  }
  else
  {
    v16 = _mm_add_ps(
            _mm_mul_ps(_mm_movelh_ps(v6, v7), _mm_shuffle_ps(a3, a3, 0)),
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0), (__m128)v8));
    v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
    v18 = _mm_movehl_ps(v16, v16).m128_f32[0];
    v19 = (float)(v18 * v18) + (float)((float)(v17 * v17) + (float)(v16.m128_f32[0] * v16.m128_f32[0]));
    v20 = _mm_shuffle_ps(v16, v16, 231).m128_f32[0];
    v21 = (float)(v20 * v20) + v19;
    v22 = 0;
    v22.m128_f32[0] = fsqrt(v21);
    return _mm_div_ps(v16, _mm_shuffle_ps(v22, v22, 0));
  }
}


// Address: 0x211afa0 | Name: _ZNK3G3D4Quat5nlerpERKS0_f
__m128 __fastcall G3D::Quat::nlerp(const G3D::Quat *this, const G3D::Quat *quat1, __m128 a3, float alpha)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm2

  v5 = (__m128)0x3F800000u;
  v5.m128_f32[0] = 1.0 - a3.m128_f32[0];
  v6 = _mm_shuffle_ps(v5, v5, 224);
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->z, v6);
  v8 = _mm_shuffle_ps(a3, a3, 224);
  v9 = _mm_add_ps(
         _mm_mul_ps((__m128)*(unsigned __int64 *)&quat1->x, v8),
         _mm_mul_ps((__m128)*(unsigned __int64 *)&this->x, v6));
  v10 = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&quat1->z, v8), v7);
  v7.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v11 = _mm_mul_ps(v10, v10);
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] * v7.m128_f32[0]) + (float)(v9.m128_f32[0] * v9.m128_f32[0]))
                 + v11.m128_f32[0];
  v12 = _mm_shuffle_ps(v11, v11, 229);
  v12.m128_f32[0] = fsqrt(v12.m128_f32[0] + v7.m128_f32[0]);
  return _mm_div_ps(v9, _mm_shuffle_ps(v12, v12, 224));
}


// Address: 0x211b0f0 | Name: _ZNK3G3D4QuatmlERKNS_7Vector3E
G3D::Vector3 __fastcall G3D::Quat::operator*(const G3D::Quat *this, const G3D::Vector3 *other)
{
  __m128 v2; // xmm3
  __m128 z_low; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm2
  __m128 v6; // xmm8
  __m128 v7; // xmm7
  __m128 v8; // xmm6
  float v9; // xmm5_4
  __m128 w_low; // xmm5
  float v11; // xmm9_4
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  __m128 v15; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)*(unsigned __int64 *)&this->x;
  z_low = (__m128)LODWORD(other->z);
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)other);
  v5 = (__m128)LODWORD(this->z);
  v6 = v2;
  v6.m128_f32[0] = v5.m128_f32[0];
  v7 = v4;
  v7.m128_f32[0] = z_low.m128_f32[0];
  v8 = _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v4, 225), v2);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  v8.m128_f32[0] = (float)(v8.m128_f32[0] - v9) + (float)(v8.m128_f32[0] - v9);
  w_low = (__m128)LODWORD(this->w);
  v11 = (float)(w_low.m128_f32[0] * v8.m128_f32[0]) + z_low.m128_f32[0];
  v12 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(z_low, v4, 0), v4, 226), v6),
          _mm_mul_ps(v7, _mm_shuffle_ps(_mm_shuffle_ps(v5, v2, 0), v2, 226)));
  v13 = _mm_add_ps(v12, v12);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_sub_ps(
                             _mm_mul_ps(_mm_unpacklo_ps(v8, v5), _mm_shuffle_ps(_mm_shuffle_ps(v13, v2, 17), v2, 226)),
                             _mm_mul_ps(_mm_unpacklo_ps(v13, v2), _mm_unpacklo_ps(v5, v8))),
                           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(w_low, w_low, 224), _mm_shuffle_ps(v13, v13, 225)), v4)).m128_u64[0];
  v15 = _mm_mul_ps(v13, v2);
  result.z = (float)(v15.m128_f32[0] - _mm_shuffle_ps(v15, v15, 229).m128_f32[0]) + v11;
  return result;
}


// Address: 0x211b1b0 | Name: _ZN3G3D4Quat10unitRandomEv
G3D::Quat __cdecl G3D::Quat::unitRandom()
{
  __m128 v0; // xmm0
  __m128 v1; // xmm1
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  float v8; // [rsp+8h] [rbp-40h]
  float x; // [rsp+Ch] [rbp-3Ch]
  float v10; // [rsp+10h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+14h] [rbp-34h] BYREF
  float cosx; // [rsp+18h] [rbp-30h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-2Ch] BYREF
  __m128 v14; // [rsp+20h] [rbp-28h]
  __m128 v15; // [rsp+30h] [rbp-18h]
  G3D::Quat result; // 0:xmm0_8.8,8:xmm1_8.8

  v0.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + 0.0;
  v1 = (__m128)0x3F800000u;
  v1.m128_f32[0] = fsqrt(1.0 - v0.m128_f32[0]);
  v14 = v1;
  v0.m128_f32[0] = fsqrt(v0.m128_f32[0]);
  v15 = v0;
  x = (float)((float)((float)rand() * 4.6566129e-10) + 0.0) * 6.2831855;
  v8 = (float)((float)((float)rand() * 4.6566129e-10) + 0.0) * 6.2831855;
  sincosf(x, (float *)&sinx, &cosx);
  sincosf(v8, (float *)&v11, &v10);
  v2 = (__m128)sinx;
  v3 = v14;
  v2.m128_f32[0] = *(float *)&sinx * v14.m128_f32[0];
  v3.m128_f32[0] = v14.m128_f32[0] * cosx;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v2, v3).m128_u64[0];
  v5 = (__m128)v11;
  v6 = v15;
  v5.m128_f32[0] = *(float *)&v11 * v15.m128_f32[0];
  v6.m128_f32[0] = v15.m128_f32[0] * v10;
  *(_QWORD *)&result.z = _mm_unpacklo_ps(v5, v6).m128_u64[0];
  return result;
}


// Address: 0x211b2a0 | Name: _ZNK3G3D4Quat2xxEv
G3D::Vector2 __fastcall G3D::Quat::xx(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
}


// Address: 0x211b2b0 | Name: _ZNK3G3D4Quat2yxEv
G3D::Vector2 __fastcall G3D::Quat::yx(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x211b2c0 | Name: _ZNK3G3D4Quat2zxEv
G3D::Vector2 __fastcall G3D::Quat::zx(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x211b2d0 | Name: _ZNK3G3D4Quat2wxEv
G3D::Vector2 __fastcall G3D::Quat::wx(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x211b2e0 | Name: _ZNK3G3D4Quat2xyEv
G3D::Vector2 __fastcall G3D::Quat::xy(const G3D::Quat *this)
{
  return *(G3D::Vector2 *)&this->x;
}


// Address: 0x211b2f0 | Name: _ZNK3G3D4Quat2yyEv
G3D::Vector2 __fastcall G3D::Quat::yy(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
}


// Address: 0x211b300 | Name: _ZNK3G3D4Quat2zyEv
G3D::Vector2 __fastcall G3D::Quat::zy(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
}


// Address: 0x211b310 | Name: _ZNK3G3D4Quat2wyEv
G3D::Vector2 __fastcall G3D::Quat::wy(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
}


// Address: 0x211b320 | Name: _ZNK3G3D4Quat2xzEv
G3D::Vector2 __fastcall G3D::Quat::xz(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
}


// Address: 0x211b330 | Name: _ZNK3G3D4Quat2yzEv
G3D::Vector2 __fastcall G3D::Quat::yz(const G3D::Quat *this)
{
  return *(G3D::Vector2 *)&this->y;
}


// Address: 0x211b340 | Name: _ZNK3G3D4Quat2zzEv
G3D::Vector2 __fastcall G3D::Quat::zz(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
}


// Address: 0x211b350 | Name: _ZNK3G3D4Quat2wzEv
G3D::Vector2 __fastcall G3D::Quat::wz(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
}


// Address: 0x211b360 | Name: _ZNK3G3D4Quat2xwEv
G3D::Vector2 __fastcall G3D::Quat::xw(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
}


// Address: 0x211b370 | Name: _ZNK3G3D4Quat2ywEv
G3D::Vector2 __fastcall G3D::Quat::yw(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
}


// Address: 0x211b380 | Name: _ZNK3G3D4Quat2zwEv
G3D::Vector2 __fastcall G3D::Quat::zw(const G3D::Quat *this)
{
  return *(G3D::Vector2 *)&this->z;
}


// Address: 0x211b390 | Name: _ZNK3G3D4Quat2wwEv
G3D::Vector2 __fastcall G3D::Quat::ww(const G3D::Quat *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
}


// Address: 0x211b3a0 | Name: _ZNK3G3D4Quat3xxxEv
G3D::Vector3 __fastcall G3D::Quat::xxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211b3b0 | Name: _ZNK3G3D4Quat3yxxEv
G3D::Vector3 __fastcall G3D::Quat::yxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211b3c0 | Name: _ZNK3G3D4Quat3zxxEv
G3D::Vector3 __fastcall G3D::Quat::zxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211b3d0 | Name: _ZNK3G3D4Quat3wxxEv
G3D::Vector3 __fastcall G3D::Quat::wxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211b3e0 | Name: _ZNK3G3D4Quat3xyxEv
G3D::Vector3 __fastcall G3D::Quat::xyx(const G3D::Quat *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x211b3f0 | Name: _ZNK3G3D4Quat3yyxEv
G3D::Vector3 __fastcall G3D::Quat::yyx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211b400 | Name: _ZNK3G3D4Quat3zyxEv
G3D::Vector3 __fastcall G3D::Quat::zyx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211b420 | Name: _ZNK3G3D4Quat3wyxEv
G3D::Vector3 __fastcall G3D::Quat::wyx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211b440 | Name: _ZNK3G3D4Quat3xzxEv
G3D::Vector3 __fastcall G3D::Quat::xzx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211b450 | Name: _ZNK3G3D4Quat3yzxEv
G3D::Vector3 __fastcall G3D::Quat::yzx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.z = this->x;
  return result;
}


// Address: 0x211b460 | Name: _ZNK3G3D4Quat3zzxEv
G3D::Vector3 __fastcall G3D::Quat::zzx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211b470 | Name: _ZNK3G3D4Quat3wzxEv
G3D::Vector3 __fastcall G3D::Quat::wzx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211b490 | Name: _ZNK3G3D4Quat3xwxEv
G3D::Vector3 __fastcall G3D::Quat::xwx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211b4a0 | Name: _ZNK3G3D4Quat3ywxEv
G3D::Vector3 __fastcall G3D::Quat::ywx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211b4c0 | Name: _ZNK3G3D4Quat3zwxEv
G3D::Vector3 __fastcall G3D::Quat::zwx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.z = this->x;
  return result;
}


// Address: 0x211b4d0 | Name: _ZNK3G3D4Quat3wwxEv
G3D::Vector3 __fastcall G3D::Quat::wwx(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211b4e0 | Name: _ZNK3G3D4Quat3xxyEv
G3D::Vector3 __fastcall G3D::Quat::xxy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b4f0 | Name: _ZNK3G3D4Quat3yxyEv
G3D::Vector3 __fastcall G3D::Quat::yxy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211b500 | Name: _ZNK3G3D4Quat3zxyEv
G3D::Vector3 __fastcall G3D::Quat::zxy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x211b520 | Name: _ZNK3G3D4Quat3wxyEv
G3D::Vector3 __fastcall G3D::Quat::wxy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x211b540 | Name: _ZNK3G3D4Quat3xyyEv
G3D::Vector3 __fastcall G3D::Quat::xyy(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)this);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211b550 | Name: _ZNK3G3D4Quat3yyyEv
G3D::Vector3 __fastcall G3D::Quat::yyy(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x211b560 | Name: _ZNK3G3D4Quat3zyyEv
G3D::Vector3 __fastcall G3D::Quat::zyy(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x211b570 | Name: _ZNK3G3D4Quat3wyyEv
G3D::Vector3 __fastcall G3D::Quat::wyy(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x211b580 | Name: _ZNK3G3D4Quat3xzyEv
G3D::Vector3 __fastcall G3D::Quat::xzy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x211b5a0 | Name: _ZNK3G3D4Quat3yzyEv
G3D::Vector3 __fastcall G3D::Quat::yzy(const G3D::Quat *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = v1;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x211b5b0 | Name: _ZNK3G3D4Quat3zzyEv
G3D::Vector3 __fastcall G3D::Quat::zzy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211b5c0 | Name: _ZNK3G3D4Quat3wzyEv
G3D::Vector3 __fastcall G3D::Quat::wzy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211b5e0 | Name: _ZNK3G3D4Quat3xwyEv
G3D::Vector3 __fastcall G3D::Quat::xwy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x211b600 | Name: _ZNK3G3D4Quat3ywyEv
G3D::Vector3 __fastcall G3D::Quat::ywy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211b620 | Name: _ZNK3G3D4Quat3zwyEv
G3D::Vector3 __fastcall G3D::Quat::zwy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.z = this->y;
  return result;
}


// Address: 0x211b630 | Name: _ZNK3G3D4Quat3wwyEv
G3D::Vector3 __fastcall G3D::Quat::wwy(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211b640 | Name: _ZNK3G3D4Quat3xxzEv
G3D::Vector3 __fastcall G3D::Quat::xxz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b650 | Name: _ZNK3G3D4Quat3yxzEv
G3D::Vector3 __fastcall G3D::Quat::yxz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x211b670 | Name: _ZNK3G3D4Quat3zxzEv
G3D::Vector3 __fastcall G3D::Quat::zxz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211b680 | Name: _ZNK3G3D4Quat3wxzEv
G3D::Vector3 __fastcall G3D::Quat::wxz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x211b6a0 | Name: _ZNK3G3D4Quat3xyzEv
G3D::Vector3 __fastcall G3D::Quat::xyz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x211b6b0 | Name: _ZNK3G3D4Quat3yyzEv
G3D::Vector3 __fastcall G3D::Quat::yyz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211b6c0 | Name: _ZNK3G3D4Quat3zyzEv
G3D::Vector3 __fastcall G3D::Quat::zyz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211b6e0 | Name: _ZNK3G3D4Quat3wyzEv
G3D::Vector3 __fastcall G3D::Quat::wyz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x211b700 | Name: _ZNK3G3D4Quat3xzzEv
G3D::Vector3 __fastcall G3D::Quat::xzz(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x211b710 | Name: _ZNK3G3D4Quat3yzzEv
G3D::Vector3 __fastcall G3D::Quat::yzz(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211b720 | Name: _ZNK3G3D4Quat3zzzEv
G3D::Vector3 __fastcall G3D::Quat::zzz(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x211b730 | Name: _ZNK3G3D4Quat3wzzEv
G3D::Vector3 __fastcall G3D::Quat::wzz(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x211b740 | Name: _ZNK3G3D4Quat3xwzEv
G3D::Vector3 __fastcall G3D::Quat::xwz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x211b760 | Name: _ZNK3G3D4Quat3ywzEv
G3D::Vector3 __fastcall G3D::Quat::ywz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x211b780 | Name: _ZNK3G3D4Quat3zwzEv
G3D::Vector3 __fastcall G3D::Quat::zwz(const G3D::Quat *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = v1;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x211b790 | Name: _ZNK3G3D4Quat3wwzEv
G3D::Vector3 __fastcall G3D::Quat::wwz(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211b7a0 | Name: _ZNK3G3D4Quat3xxwEv
G3D::Vector3 __fastcall G3D::Quat::xxw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b7b0 | Name: _ZNK3G3D4Quat3yxwEv
G3D::Vector3 __fastcall G3D::Quat::yxw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x211b7d0 | Name: _ZNK3G3D4Quat3zxwEv
G3D::Vector3 __fastcall G3D::Quat::zxw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x211b7f0 | Name: _ZNK3G3D4Quat3wxwEv
G3D::Vector3 __fastcall G3D::Quat::wxw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211b800 | Name: _ZNK3G3D4Quat3xywEv
G3D::Vector3 __fastcall G3D::Quat::xyw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = this->w;
  return result;
}


// Address: 0x211b810 | Name: _ZNK3G3D4Quat3yywEv
G3D::Vector3 __fastcall G3D::Quat::yyw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211b820 | Name: _ZNK3G3D4Quat3zywEv
G3D::Vector3 __fastcall G3D::Quat::zyw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x211b840 | Name: _ZNK3G3D4Quat3wywEv
G3D::Vector3 __fastcall G3D::Quat::wyw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211b860 | Name: _ZNK3G3D4Quat3xzwEv
G3D::Vector3 __fastcall G3D::Quat::xzw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x211b880 | Name: _ZNK3G3D4Quat3yzwEv
G3D::Vector3 __fastcall G3D::Quat::yzw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.z = this->w;
  return result;
}


// Address: 0x211b890 | Name: _ZNK3G3D4Quat3zzwEv
G3D::Vector3 __fastcall G3D::Quat::zzw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211b8a0 | Name: _ZNK3G3D4Quat3wzwEv
G3D::Vector3 __fastcall G3D::Quat::wzw(const G3D::Quat *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211b8c0 | Name: _ZNK3G3D4Quat3xwwEv
G3D::Vector3 __fastcall G3D::Quat::xww(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x211b8d0 | Name: _ZNK3G3D4Quat3ywwEv
G3D::Vector3 __fastcall G3D::Quat::yww(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x211b8e0 | Name: _ZNK3G3D4Quat3zwwEv
G3D::Vector3 __fastcall G3D::Quat::zww(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211b8f0 | Name: _ZNK3G3D4Quat3wwwEv
G3D::Vector3 __fastcall G3D::Quat::www(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x211b900 | Name: _ZNK3G3D4Quat4xxxxEv
G3D::Vector4 __fastcall G3D::Quat::xxxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211b910 | Name: _ZNK3G3D4Quat4yxxxEv
G3D::Vector4 __fastcall G3D::Quat::yxxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211b930 | Name: _ZNK3G3D4Quat4zxxxEv
G3D::Vector4 __fastcall G3D::Quat::zxxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211b950 | Name: _ZNK3G3D4Quat4wxxxEv
G3D::Vector4 __fastcall G3D::Quat::wxxx(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211b970 | Name: _ZNK3G3D4Quat4xyxxEv
G3D::Vector4 __fastcall G3D::Quat::xyxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b980 | Name: _ZNK3G3D4Quat4yyxxEv
G3D::Vector4 __fastcall G3D::Quat::yyxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b9a0 | Name: _ZNK3G3D4Quat4zyxxEv
G3D::Vector4 __fastcall G3D::Quat::zyxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b9c0 | Name: _ZNK3G3D4Quat4wyxxEv
G3D::Vector4 __fastcall G3D::Quat::wyxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211b9e0 | Name: _ZNK3G3D4Quat4xzxxEv
G3D::Vector4 __fastcall G3D::Quat::xzxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba00 | Name: _ZNK3G3D4Quat4yzxxEv
G3D::Vector4 __fastcall G3D::Quat::yzxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba10 | Name: _ZNK3G3D4Quat4zzxxEv
G3D::Vector4 __fastcall G3D::Quat::zzxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba30 | Name: _ZNK3G3D4Quat4wzxxEv
G3D::Vector4 __fastcall G3D::Quat::wzxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba50 | Name: _ZNK3G3D4Quat4xwxxEv
G3D::Vector4 __fastcall G3D::Quat::xwxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba70 | Name: _ZNK3G3D4Quat4ywxxEv
G3D::Vector4 __fastcall G3D::Quat::ywxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ba90 | Name: _ZNK3G3D4Quat4zwxxEv
G3D::Vector4 __fastcall G3D::Quat::zwxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211baa0 | Name: _ZNK3G3D4Quat4wwxxEv
G3D::Vector4 __fastcall G3D::Quat::wwxx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211bac0 | Name: _ZNK3G3D4Quat4xxyxEv
G3D::Vector4 __fastcall G3D::Quat::xxyx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211bae0 | Name: _ZNK3G3D4Quat4yxyxEv
G3D::Vector4 __fastcall G3D::Quat::yxyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211baf0 | Name: _ZNK3G3D4Quat4zxyxEv
G3D::Vector4 __fastcall G3D::Quat::zxyx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bb10 | Name: _ZNK3G3D4Quat4wxyxEv
G3D::Vector4 __fastcall G3D::Quat::wxyx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bb30 | Name: _ZNK3G3D4Quat4xyyxEv
G3D::Vector4 __fastcall G3D::Quat::xyyx(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211bb40 | Name: _ZNK3G3D4Quat4yyyxEv
G3D::Vector4 __fastcall G3D::Quat::yyyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211bb60 | Name: _ZNK3G3D4Quat4zyyxEv
G3D::Vector4 __fastcall G3D::Quat::zyyx(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bb80 | Name: _ZNK3G3D4Quat4wyyxEv
G3D::Vector4 __fastcall G3D::Quat::wyyx(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bba0 | Name: _ZNK3G3D4Quat4xzyxEv
G3D::Vector4 __fastcall G3D::Quat::xzyx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211bbc0 | Name: _ZNK3G3D4Quat4yzyxEv
G3D::Vector4 __fastcall G3D::Quat::yzyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211bbe0 | Name: _ZNK3G3D4Quat4zzyxEv
G3D::Vector4 __fastcall G3D::Quat::zzyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211bc00 | Name: _ZNK3G3D4Quat4wzyxEv
G3D::Vector4 __fastcall G3D::Quat::wzyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bc20 | Name: _ZNK3G3D4Quat4xwyxEv
G3D::Vector4 __fastcall G3D::Quat::xwyx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211bc40 | Name: _ZNK3G3D4Quat4ywyxEv
G3D::Vector4 __fastcall G3D::Quat::ywyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bc60 | Name: _ZNK3G3D4Quat4zwyxEv
G3D::Vector4 __fastcall G3D::Quat::zwyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bc80 | Name: _ZNK3G3D4Quat4wwyxEv
G3D::Vector4 __fastcall G3D::Quat::wwyx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211bca0 | Name: _ZNK3G3D4Quat4xxzxEv
G3D::Vector4 __fastcall G3D::Quat::xxzx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211bcc0 | Name: _ZNK3G3D4Quat4yxzxEv
G3D::Vector4 __fastcall G3D::Quat::yxzx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bce0 | Name: _ZNK3G3D4Quat4zxzxEv
G3D::Vector4 __fastcall G3D::Quat::zxzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211bcf0 | Name: _ZNK3G3D4Quat4wxzxEv
G3D::Vector4 __fastcall G3D::Quat::wxzx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bd10 | Name: _ZNK3G3D4Quat4xyzxEv
G3D::Vector4 __fastcall G3D::Quat::xyzx(const G3D::Quat *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x211bd20 | Name: _ZNK3G3D4Quat4yyzxEv
G3D::Vector4 __fastcall G3D::Quat::yyzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211bd40 | Name: _ZNK3G3D4Quat4zyzxEv
G3D::Vector4 __fastcall G3D::Quat::zyzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bd60 | Name: _ZNK3G3D4Quat4wyzxEv
G3D::Vector4 __fastcall G3D::Quat::wyzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bd80 | Name: _ZNK3G3D4Quat4xzzxEv
G3D::Vector4 __fastcall G3D::Quat::xzzx(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bda0 | Name: _ZNK3G3D4Quat4yzzxEv
G3D::Vector4 __fastcall G3D::Quat::yzzx(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.z = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->x), v2, 0), v2, 226).m128_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211bdc0 | Name: _ZNK3G3D4Quat4zzzxEv
G3D::Vector4 __fastcall G3D::Quat::zzzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211bde0 | Name: _ZNK3G3D4Quat4wzzxEv
G3D::Vector4 __fastcall G3D::Quat::wzzx(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211be00 | Name: _ZNK3G3D4Quat4xwzxEv
G3D::Vector4 __fastcall G3D::Quat::xwzx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211be20 | Name: _ZNK3G3D4Quat4ywzxEv
G3D::Vector4 __fastcall G3D::Quat::ywzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211be40 | Name: _ZNK3G3D4Quat4zwzxEv
G3D::Vector4 __fastcall G3D::Quat::zwzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211be60 | Name: _ZNK3G3D4Quat4wwzxEv
G3D::Vector4 __fastcall G3D::Quat::wwzx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211be80 | Name: _ZNK3G3D4Quat4xxwxEv
G3D::Vector4 __fastcall G3D::Quat::xxwx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211bea0 | Name: _ZNK3G3D4Quat4yxwxEv
G3D::Vector4 __fastcall G3D::Quat::yxwx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bec0 | Name: _ZNK3G3D4Quat4zxwxEv
G3D::Vector4 __fastcall G3D::Quat::zxwx(const G3D::Quat *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  return result;
}


// Address: 0x211bee0 | Name: _ZNK3G3D4Quat4wxwxEv
G3D::Vector4 __fastcall G3D::Quat::wxwx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211bef0 | Name: _ZNK3G3D4Quat4xywxEv
G3D::Vector4 __fastcall G3D::Quat::xywx(const G3D::Quat *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x211bf00 | Name: _ZNK3G3D4Quat4yywxEv
G3D::Vector4 __fastcall G3D::Quat::yywx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211bf20 | Name: _ZNK3G3D4Quat4zywxEv
G3D::Vector4 __fastcall G3D::Quat::zywx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bf40 | Name: _ZNK3G3D4Quat4wywxEv
G3D::Vector4 __fastcall G3D::Quat::wywx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bf60 | Name: _ZNK3G3D4Quat4xzwxEv
G3D::Vector4 __fastcall G3D::Quat::xzwx(const G3D::Quat *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211bf80 | Name: _ZNK3G3D4Quat4yzwxEv
G3D::Vector4 __fastcall G3D::Quat::yzwx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bfa0 | Name: _ZNK3G3D4Quat4zzwxEv
G3D::Vector4 __fastcall G3D::Quat::zzwx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211bfc0 | Name: _ZNK3G3D4Quat4wzwxEv
G3D::Vector4 __fastcall G3D::Quat::wzwx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211bfe0 | Name: _ZNK3G3D4Quat4xwwxEv
G3D::Vector4 __fastcall G3D::Quat::xwwx(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211c000 | Name: _ZNK3G3D4Quat4ywwxEv
G3D::Vector4 __fastcall G3D::Quat::ywwx(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211c020 | Name: _ZNK3G3D4Quat4zwwxEv
G3D::Vector4 __fastcall G3D::Quat::zwwx(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.z = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->x), v2, 0), v2, 226).m128_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c040 | Name: _ZNK3G3D4Quat4wwwxEv
G3D::Vector4 __fastcall G3D::Quat::wwwx(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211c060 | Name: _ZNK3G3D4Quat4xxxyEv
G3D::Vector4 __fastcall G3D::Quat::xxxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211c070 | Name: _ZNK3G3D4Quat4yxxyEv
G3D::Vector4 __fastcall G3D::Quat::yxxy(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c080 | Name: _ZNK3G3D4Quat4zxxyEv
G3D::Vector4 __fastcall G3D::Quat::zxxy(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211c090 | Name: _ZNK3G3D4Quat4wxxyEv
G3D::Vector4 __fastcall G3D::Quat::wxxy(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211c0a0 | Name: _ZNK3G3D4Quat4xyxyEv
G3D::Vector4 __fastcall G3D::Quat::xyxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c0b0 | Name: _ZNK3G3D4Quat4yyxyEv
G3D::Vector4 __fastcall G3D::Quat::yyxy(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c0c0 | Name: _ZNK3G3D4Quat4zyxyEv
G3D::Vector4 __fastcall G3D::Quat::zyxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.x = this->z;
  return result;
}


// Address: 0x211c0e0 | Name: _ZNK3G3D4Quat4wyxyEv
G3D::Vector4 __fastcall G3D::Quat::wyxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.x = this->w;
  return result;
}


// Address: 0x211c100 | Name: _ZNK3G3D4Quat4xzxyEv
G3D::Vector4 __fastcall G3D::Quat::xzxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c120 | Name: _ZNK3G3D4Quat4yzxyEv
G3D::Vector4 __fastcall G3D::Quat::yzxy(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->z), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c140 | Name: _ZNK3G3D4Quat4zzxyEv
G3D::Vector4 __fastcall G3D::Quat::zzxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211c150 | Name: _ZNK3G3D4Quat4wzxyEv
G3D::Vector4 __fastcall G3D::Quat::wzxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c170 | Name: _ZNK3G3D4Quat4xwxyEv
G3D::Vector4 __fastcall G3D::Quat::xwxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c190 | Name: _ZNK3G3D4Quat4ywxyEv
G3D::Vector4 __fastcall G3D::Quat::ywxy(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->w), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c1b0 | Name: _ZNK3G3D4Quat4zwxyEv
G3D::Vector4 __fastcall G3D::Quat::zwxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c1c0 | Name: _ZNK3G3D4Quat4wwxyEv
G3D::Vector4 __fastcall G3D::Quat::wwxy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211c1d0 | Name: _ZNK3G3D4Quat4xxyyEv
G3D::Vector4 __fastcall G3D::Quat::xxyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c1f0 | Name: _ZNK3G3D4Quat4yxyyEv
G3D::Vector4 __fastcall G3D::Quat::yxyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c210 | Name: _ZNK3G3D4Quat4zxyyEv
G3D::Vector4 __fastcall G3D::Quat::zxyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c230 | Name: _ZNK3G3D4Quat4wxyyEv
G3D::Vector4 __fastcall G3D::Quat::wxyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c250 | Name: _ZNK3G3D4Quat4xyyyEv
G3D::Vector4 __fastcall G3D::Quat::xyyy(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c260 | Name: _ZNK3G3D4Quat4yyyyEv
G3D::Vector4 __fastcall G3D::Quat::yyyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211c270 | Name: _ZNK3G3D4Quat4zyyyEv
G3D::Vector4 __fastcall G3D::Quat::zyyy(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211c290 | Name: _ZNK3G3D4Quat4wyyyEv
G3D::Vector4 __fastcall G3D::Quat::wyyy(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211c2b0 | Name: _ZNK3G3D4Quat4xzyyEv
G3D::Vector4 __fastcall G3D::Quat::xzyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c2d0 | Name: _ZNK3G3D4Quat4yzyyEv
G3D::Vector4 __fastcall G3D::Quat::yzyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c2e0 | Name: _ZNK3G3D4Quat4zzyyEv
G3D::Vector4 __fastcall G3D::Quat::zzyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c300 | Name: _ZNK3G3D4Quat4wzyyEv
G3D::Vector4 __fastcall G3D::Quat::wzyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c320 | Name: _ZNK3G3D4Quat4xwyyEv
G3D::Vector4 __fastcall G3D::Quat::xwyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c340 | Name: _ZNK3G3D4Quat4ywyyEv
G3D::Vector4 __fastcall G3D::Quat::ywyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c360 | Name: _ZNK3G3D4Quat4zwyyEv
G3D::Vector4 __fastcall G3D::Quat::zwyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c370 | Name: _ZNK3G3D4Quat4wwyyEv
G3D::Vector4 __fastcall G3D::Quat::wwyy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c390 | Name: _ZNK3G3D4Quat4xxzyEv
G3D::Vector4 __fastcall G3D::Quat::xxzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211c3b0 | Name: _ZNK3G3D4Quat4yxzyEv
G3D::Vector4 __fastcall G3D::Quat::yxzy(const G3D::Quat *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211c3d0 | Name: _ZNK3G3D4Quat4zxzyEv
G3D::Vector4 __fastcall G3D::Quat::zxzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c3f0 | Name: _ZNK3G3D4Quat4wxzyEv
G3D::Vector4 __fastcall G3D::Quat::wxzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c410 | Name: _ZNK3G3D4Quat4xyzyEv
G3D::Vector4 __fastcall G3D::Quat::xyzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x211c430 | Name: _ZNK3G3D4Quat4yyzyEv
G3D::Vector4 __fastcall G3D::Quat::yyzy(const G3D::Quat *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211c450 | Name: _ZNK3G3D4Quat4zyzyEv
G3D::Vector4 __fastcall G3D::Quat::zyzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211c470 | Name: _ZNK3G3D4Quat4wyzyEv
G3D::Vector4 __fastcall G3D::Quat::wyzy(const G3D::Quat *this)
{
  __m128 y_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  return result;
}


// Address: 0x211c490 | Name: _ZNK3G3D4Quat4xzzyEv
G3D::Vector4 __fastcall G3D::Quat::xzzy(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c4b0 | Name: _ZNK3G3D4Quat4yzzyEv
G3D::Vector4 __fastcall G3D::Quat::yzzy(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c4c0 | Name: _ZNK3G3D4Quat4zzzyEv
G3D::Vector4 __fastcall G3D::Quat::zzzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211c4e0 | Name: _ZNK3G3D4Quat4wzzyEv
G3D::Vector4 __fastcall G3D::Quat::wzzy(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c500 | Name: _ZNK3G3D4Quat4xwzyEv
G3D::Vector4 __fastcall G3D::Quat::xwzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c520 | Name: _ZNK3G3D4Quat4ywzyEv
G3D::Vector4 __fastcall G3D::Quat::ywzy(const G3D::Quat *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211c540 | Name: _ZNK3G3D4Quat4zwzyEv
G3D::Vector4 __fastcall G3D::Quat::zwzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211c560 | Name: _ZNK3G3D4Quat4wwzyEv
G3D::Vector4 __fastcall G3D::Quat::wwzy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211c580 | Name: _ZNK3G3D4Quat4xxwyEv
G3D::Vector4 __fastcall G3D::Quat::xxwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211c5a0 | Name: _ZNK3G3D4Quat4yxwyEv
G3D::Vector4 __fastcall G3D::Quat::yxwy(const G3D::Quat *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211c5c0 | Name: _ZNK3G3D4Quat4zxwyEv
G3D::Vector4 __fastcall G3D::Quat::zxwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c5e0 | Name: _ZNK3G3D4Quat4wxwyEv
G3D::Vector4 __fastcall G3D::Quat::wxwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c600 | Name: _ZNK3G3D4Quat4xywyEv
G3D::Vector4 __fastcall G3D::Quat::xywy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  result.z = this->w;
  return result;
}


// Address: 0x211c620 | Name: _ZNK3G3D4Quat4yywyEv
G3D::Vector4 __fastcall G3D::Quat::yywy(const G3D::Quat *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211c640 | Name: _ZNK3G3D4Quat4zywyEv
G3D::Vector4 __fastcall G3D::Quat::zywy(const G3D::Quat *this)
{
  __m128 y_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  return result;
}


// Address: 0x211c660 | Name: _ZNK3G3D4Quat4wywyEv
G3D::Vector4 __fastcall G3D::Quat::wywy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211c680 | Name: _ZNK3G3D4Quat4xzwyEv
G3D::Vector4 __fastcall G3D::Quat::xzwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c6a0 | Name: _ZNK3G3D4Quat4yzwyEv
G3D::Vector4 __fastcall G3D::Quat::yzwy(const G3D::Quat *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x211c6b0 | Name: _ZNK3G3D4Quat4zzwyEv
G3D::Vector4 __fastcall G3D::Quat::zzwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211c6d0 | Name: _ZNK3G3D4Quat4wzwyEv
G3D::Vector4 __fastcall G3D::Quat::wzwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c6f0 | Name: _ZNK3G3D4Quat4xwwyEv
G3D::Vector4 __fastcall G3D::Quat::xwwy(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c710 | Name: _ZNK3G3D4Quat4ywwyEv
G3D::Vector4 __fastcall G3D::Quat::ywwy(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c730 | Name: _ZNK3G3D4Quat4zwwyEv
G3D::Vector4 __fastcall G3D::Quat::zwwy(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.z = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->y), v2, 0), v2, 226).m128_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c750 | Name: _ZNK3G3D4Quat4wwwyEv
G3D::Vector4 __fastcall G3D::Quat::wwwy(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211c770 | Name: _ZNK3G3D4Quat4xxxzEv
G3D::Vector4 __fastcall G3D::Quat::xxxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211c790 | Name: _ZNK3G3D4Quat4yxxzEv
G3D::Vector4 __fastcall G3D::Quat::yxxz(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c7b0 | Name: _ZNK3G3D4Quat4zxxzEv
G3D::Vector4 __fastcall G3D::Quat::zxxz(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c7d0 | Name: _ZNK3G3D4Quat4wxxzEv
G3D::Vector4 __fastcall G3D::Quat::wxxz(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c7f0 | Name: _ZNK3G3D4Quat4xyxzEv
G3D::Vector4 __fastcall G3D::Quat::xyxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211c810 | Name: _ZNK3G3D4Quat4yyxzEv
G3D::Vector4 __fastcall G3D::Quat::yyxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c830 | Name: _ZNK3G3D4Quat4zyxzEv
G3D::Vector4 __fastcall G3D::Quat::zyxz(const G3D::Quat *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211c850 | Name: _ZNK3G3D4Quat4wyxzEv
G3D::Vector4 __fastcall G3D::Quat::wyxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c870 | Name: _ZNK3G3D4Quat4xzxzEv
G3D::Vector4 __fastcall G3D::Quat::xzxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211c880 | Name: _ZNK3G3D4Quat4yzxzEv
G3D::Vector4 __fastcall G3D::Quat::yzxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.w = result.y;
  result.z = this->x;
  return result;
}


// Address: 0x211c8a0 | Name: _ZNK3G3D4Quat4zzxzEv
G3D::Vector4 __fastcall G3D::Quat::zzxz(const G3D::Quat *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211c8c0 | Name: _ZNK3G3D4Quat4wzxzEv
G3D::Vector4 __fastcall G3D::Quat::wzxz(const G3D::Quat *this)
{
  __m128 z_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  return result;
}


// Address: 0x211c8e0 | Name: _ZNK3G3D4Quat4xwxzEv
G3D::Vector4 __fastcall G3D::Quat::xwxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c900 | Name: _ZNK3G3D4Quat4ywxzEv
G3D::Vector4 __fastcall G3D::Quat::ywxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211c920 | Name: _ZNK3G3D4Quat4zwxzEv
G3D::Vector4 __fastcall G3D::Quat::zwxz(const G3D::Quat *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x211c930 | Name: _ZNK3G3D4Quat4wwxzEv
G3D::Vector4 __fastcall G3D::Quat::wwxz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211c950 | Name: _ZNK3G3D4Quat4xxyzEv
G3D::Vector4 __fastcall G3D::Quat::xxyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211c960 | Name: _ZNK3G3D4Quat4yxyzEv
G3D::Vector4 __fastcall G3D::Quat::yxyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211c980 | Name: _ZNK3G3D4Quat4zxyzEv
G3D::Vector4 __fastcall G3D::Quat::zxyz(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->x), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c9a0 | Name: _ZNK3G3D4Quat4wxyzEv
G3D::Vector4 __fastcall G3D::Quat::wxyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211c9c0 | Name: _ZNK3G3D4Quat4xyyzEv
G3D::Vector4 __fastcall G3D::Quat::xyyz(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211c9d0 | Name: _ZNK3G3D4Quat4yyyzEv
G3D::Vector4 __fastcall G3D::Quat::yyyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211c9e0 | Name: _ZNK3G3D4Quat4zyyzEv
G3D::Vector4 __fastcall G3D::Quat::zyyz(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211c9f0 | Name: _ZNK3G3D4Quat4wyyzEv
G3D::Vector4 __fastcall G3D::Quat::wyyz(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211ca00 | Name: _ZNK3G3D4Quat4xzyzEv
G3D::Vector4 __fastcall G3D::Quat::xzyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  result.y = result.w;
  result.x = this->x;
  return result;
}


// Address: 0x211ca20 | Name: _ZNK3G3D4Quat4yzyzEv
G3D::Vector4 __fastcall G3D::Quat::yzyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211ca30 | Name: _ZNK3G3D4Quat4zzyzEv
G3D::Vector4 __fastcall G3D::Quat::zzyz(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211ca40 | Name: _ZNK3G3D4Quat4wzyzEv
G3D::Vector4 __fastcall G3D::Quat::wzyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  result.y = result.w;
  result.x = this->w;
  return result;
}


// Address: 0x211ca60 | Name: _ZNK3G3D4Quat4xwyzEv
G3D::Vector4 __fastcall G3D::Quat::xwyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211ca80 | Name: _ZNK3G3D4Quat4ywyzEv
G3D::Vector4 __fastcall G3D::Quat::ywyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211caa0 | Name: _ZNK3G3D4Quat4zwyzEv
G3D::Vector4 __fastcall G3D::Quat::zwyz(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->w), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211cac0 | Name: _ZNK3G3D4Quat4wwyzEv
G3D::Vector4 __fastcall G3D::Quat::wwyz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211cad0 | Name: _ZNK3G3D4Quat4xxzzEv
G3D::Vector4 __fastcall G3D::Quat::xxzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211caf0 | Name: _ZNK3G3D4Quat4yxzzEv
G3D::Vector4 __fastcall G3D::Quat::yxzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cb10 | Name: _ZNK3G3D4Quat4zxzzEv
G3D::Vector4 __fastcall G3D::Quat::zxzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cb30 | Name: _ZNK3G3D4Quat4wxzzEv
G3D::Vector4 __fastcall G3D::Quat::wxzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cb50 | Name: _ZNK3G3D4Quat4xyzzEv
G3D::Vector4 __fastcall G3D::Quat::xyzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cb60 | Name: _ZNK3G3D4Quat4yyzzEv
G3D::Vector4 __fastcall G3D::Quat::yyzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cb80 | Name: _ZNK3G3D4Quat4zyzzEv
G3D::Vector4 __fastcall G3D::Quat::zyzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cba0 | Name: _ZNK3G3D4Quat4wyzzEv
G3D::Vector4 __fastcall G3D::Quat::wyzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cbc0 | Name: _ZNK3G3D4Quat4xzzzEv
G3D::Vector4 __fastcall G3D::Quat::xzzz(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211cbe0 | Name: _ZNK3G3D4Quat4yzzzEv
G3D::Vector4 __fastcall G3D::Quat::yzzz(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211cbf0 | Name: _ZNK3G3D4Quat4zzzzEv
G3D::Vector4 __fastcall G3D::Quat::zzzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211cc00 | Name: _ZNK3G3D4Quat4wzzzEv
G3D::Vector4 __fastcall G3D::Quat::wzzz(const G3D::Quat *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211cc20 | Name: _ZNK3G3D4Quat4xwzzEv
G3D::Vector4 __fastcall G3D::Quat::xwzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cc40 | Name: _ZNK3G3D4Quat4ywzzEv
G3D::Vector4 __fastcall G3D::Quat::ywzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cc60 | Name: _ZNK3G3D4Quat4zwzzEv
G3D::Vector4 __fastcall G3D::Quat::zwzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cc70 | Name: _ZNK3G3D4Quat4wwzzEv
G3D::Vector4 __fastcall G3D::Quat::wwzz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cc90 | Name: _ZNK3G3D4Quat4xxwzEv
G3D::Vector4 __fastcall G3D::Quat::xxwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211ccb0 | Name: _ZNK3G3D4Quat4yxwzEv
G3D::Vector4 __fastcall G3D::Quat::yxwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211ccd0 | Name: _ZNK3G3D4Quat4zxwzEv
G3D::Vector4 __fastcall G3D::Quat::zxwz(const G3D::Quat *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211ccf0 | Name: _ZNK3G3D4Quat4wxwzEv
G3D::Vector4 __fastcall G3D::Quat::wxwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211cd10 | Name: _ZNK3G3D4Quat4xywzEv
G3D::Vector4 __fastcall G3D::Quat::xywz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211cd30 | Name: _ZNK3G3D4Quat4yywzEv
G3D::Vector4 __fastcall G3D::Quat::yywz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211cd50 | Name: _ZNK3G3D4Quat4zywzEv
G3D::Vector4 __fastcall G3D::Quat::zywz(const G3D::Quat *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211cd70 | Name: _ZNK3G3D4Quat4wywzEv
G3D::Vector4 __fastcall G3D::Quat::wywz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211cd90 | Name: _ZNK3G3D4Quat4xzwzEv
G3D::Vector4 __fastcall G3D::Quat::xzwz(const G3D::Quat *this)
{
  __m128 z_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  return result;
}


// Address: 0x211cdb0 | Name: _ZNK3G3D4Quat4yzwzEv
G3D::Vector4 __fastcall G3D::Quat::yzwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.w = result.y;
  result.z = this->w;
  return result;
}


// Address: 0x211cdd0 | Name: _ZNK3G3D4Quat4zzwzEv
G3D::Vector4 __fastcall G3D::Quat::zzwz(const G3D::Quat *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211cdf0 | Name: _ZNK3G3D4Quat4wzwzEv
G3D::Vector4 __fastcall G3D::Quat::wzwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211ce10 | Name: _ZNK3G3D4Quat4xwwzEv
G3D::Vector4 __fastcall G3D::Quat::xwwz(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211ce30 | Name: _ZNK3G3D4Quat4ywwzEv
G3D::Vector4 __fastcall G3D::Quat::ywwz(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211ce50 | Name: _ZNK3G3D4Quat4zwwzEv
G3D::Vector4 __fastcall G3D::Quat::zwwz(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211ce60 | Name: _ZNK3G3D4Quat4wwwzEv
G3D::Vector4 __fastcall G3D::Quat::wwwz(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211ce80 | Name: _ZNK3G3D4Quat4xxxwEv
G3D::Vector4 __fastcall G3D::Quat::xxxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211cea0 | Name: _ZNK3G3D4Quat4yxxwEv
G3D::Vector4 __fastcall G3D::Quat::yxxw(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cec0 | Name: _ZNK3G3D4Quat4zxxwEv
G3D::Vector4 __fastcall G3D::Quat::zxxw(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cee0 | Name: _ZNK3G3D4Quat4wxxwEv
G3D::Vector4 __fastcall G3D::Quat::wxxw(const G3D::Quat *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cf00 | Name: _ZNK3G3D4Quat4xyxwEv
G3D::Vector4 __fastcall G3D::Quat::xyxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x211cf20 | Name: _ZNK3G3D4Quat4yyxwEv
G3D::Vector4 __fastcall G3D::Quat::yyxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211cf40 | Name: _ZNK3G3D4Quat4zyxwEv
G3D::Vector4 __fastcall G3D::Quat::zyxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cf60 | Name: _ZNK3G3D4Quat4wyxwEv
G3D::Vector4 __fastcall G3D::Quat::wyxw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x211cf80 | Name: _ZNK3G3D4Quat4xzxwEv
G3D::Vector4 __fastcall G3D::Quat::xzxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cfa0 | Name: _ZNK3G3D4Quat4yzxwEv
G3D::Vector4 __fastcall G3D::Quat::yzxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211cfc0 | Name: _ZNK3G3D4Quat4zzxwEv
G3D::Vector4 __fastcall G3D::Quat::zzxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211cfe0 | Name: _ZNK3G3D4Quat4wzxwEv
G3D::Vector4 __fastcall G3D::Quat::wzxw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211d000 | Name: _ZNK3G3D4Quat4xwxwEv
G3D::Vector4 __fastcall G3D::Quat::xwxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211d010 | Name: _ZNK3G3D4Quat4ywxwEv
G3D::Vector4 __fastcall G3D::Quat::ywxw(const G3D::Quat *this)
{
  __m128 w_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  return result;
}


// Address: 0x211d030 | Name: _ZNK3G3D4Quat4zwxwEv
G3D::Vector4 __fastcall G3D::Quat::zwxw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.w = result.y;
  result.z = this->x;
  return result;
}


// Address: 0x211d050 | Name: _ZNK3G3D4Quat4wwxwEv
G3D::Vector4 __fastcall G3D::Quat::wwxw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211d070 | Name: _ZNK3G3D4Quat4xxywEv
G3D::Vector4 __fastcall G3D::Quat::xxyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211d090 | Name: _ZNK3G3D4Quat4yxywEv
G3D::Vector4 __fastcall G3D::Quat::yxyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211d0b0 | Name: _ZNK3G3D4Quat4zxywEv
G3D::Vector4 __fastcall G3D::Quat::zxyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211d0d0 | Name: _ZNK3G3D4Quat4wxywEv
G3D::Vector4 __fastcall G3D::Quat::wxyw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211d0f0 | Name: _ZNK3G3D4Quat4xyywEv
G3D::Vector4 __fastcall G3D::Quat::xyyw(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.z = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->w), v2, 0), v2, 226).m128_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d110 | Name: _ZNK3G3D4Quat4yyywEv
G3D::Vector4 __fastcall G3D::Quat::yyyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211d130 | Name: _ZNK3G3D4Quat4zyywEv
G3D::Vector4 __fastcall G3D::Quat::zyyw(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211d150 | Name: _ZNK3G3D4Quat4wyywEv
G3D::Vector4 __fastcall G3D::Quat::wyyw(const G3D::Quat *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211d170 | Name: _ZNK3G3D4Quat4xzywEv
G3D::Vector4 __fastcall G3D::Quat::xzyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x211d190 | Name: _ZNK3G3D4Quat4yzywEv
G3D::Vector4 __fastcall G3D::Quat::yzyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x211d1b0 | Name: _ZNK3G3D4Quat4zzywEv
G3D::Vector4 __fastcall G3D::Quat::zzyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211d1d0 | Name: _ZNK3G3D4Quat4wzywEv
G3D::Vector4 __fastcall G3D::Quat::wzyw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x211d1f0 | Name: _ZNK3G3D4Quat4xwywEv
G3D::Vector4 __fastcall G3D::Quat::xwyw(const G3D::Quat *this)
{
  __m128 w_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  return result;
}


// Address: 0x211d210 | Name: _ZNK3G3D4Quat4ywywEv
G3D::Vector4 __fastcall G3D::Quat::ywyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211d230 | Name: _ZNK3G3D4Quat4zwywEv
G3D::Vector4 __fastcall G3D::Quat::zwyw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.w = result.y;
  result.z = this->y;
  return result;
}


// Address: 0x211d250 | Name: _ZNK3G3D4Quat4wwywEv
G3D::Vector4 __fastcall G3D::Quat::wwyw(const G3D::Quat *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211d270 | Name: _ZNK3G3D4Quat4xxzwEv
G3D::Vector4 __fastcall G3D::Quat::xxzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211d280 | Name: _ZNK3G3D4Quat4yxzwEv
G3D::Vector4 __fastcall G3D::Quat::yxzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211d2a0 | Name: _ZNK3G3D4Quat4zxzwEv
G3D::Vector4 __fastcall G3D::Quat::zxzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211d2c0 | Name: _ZNK3G3D4Quat4wxzwEv
G3D::Vector4 __fastcall G3D::Quat::wxzw(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->x), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d2e0 | Name: _ZNK3G3D4Quat4xyzwEv
G3D::Vector4 __fastcall G3D::Quat::xyzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211d2f0 | Name: _ZNK3G3D4Quat4yyzwEv
G3D::Vector4 __fastcall G3D::Quat::yyzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211d300 | Name: _ZNK3G3D4Quat4zyzwEv
G3D::Vector4 __fastcall G3D::Quat::zyzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x211d320 | Name: _ZNK3G3D4Quat4wyzwEv
G3D::Vector4 __fastcall G3D::Quat::wyzw(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  __m128 v2; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  v2 = (__m128)_mm_shuffle_epi32(v1, 229);
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->y), v2, 0), v2, 226).m128_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d340 | Name: _ZNK3G3D4Quat4xzzwEv
G3D::Vector4 __fastcall G3D::Quat::xzzw(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211d350 | Name: _ZNK3G3D4Quat4yzzwEv
G3D::Vector4 __fastcall G3D::Quat::yzzw(const G3D::Quat *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x211d360 | Name: _ZNK3G3D4Quat4zzzwEv
G3D::Vector4 __fastcall G3D::Quat::zzzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x211d370 | Name: _ZNK3G3D4Quat4wzzwEv
G3D::Vector4 __fastcall G3D::Quat::wzzw(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d380 | Name: _ZNK3G3D4Quat4xwzwEv
G3D::Vector4 __fastcall G3D::Quat::xwzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  result.y = result.w;
  result.x = this->x;
  return result;
}


// Address: 0x211d3a0 | Name: _ZNK3G3D4Quat4ywzwEv
G3D::Vector4 __fastcall G3D::Quat::ywzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  result.y = result.w;
  result.x = this->y;
  return result;
}


// Address: 0x211d3c0 | Name: _ZNK3G3D4Quat4zwzwEv
G3D::Vector4 __fastcall G3D::Quat::zwzw(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211d3d0 | Name: _ZNK3G3D4Quat4wwzwEv
G3D::Vector4 __fastcall G3D::Quat::wwzw(const G3D::Quat *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d3e0 | Name: _ZNK3G3D4Quat4xxwwEv
G3D::Vector4 __fastcall G3D::Quat::xxww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d400 | Name: _ZNK3G3D4Quat4yxwwEv
G3D::Vector4 __fastcall G3D::Quat::yxww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d420 | Name: _ZNK3G3D4Quat4zxwwEv
G3D::Vector4 __fastcall G3D::Quat::zxww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d440 | Name: _ZNK3G3D4Quat4wxwwEv
G3D::Vector4 __fastcall G3D::Quat::wxww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d460 | Name: _ZNK3G3D4Quat4xywwEv
G3D::Vector4 __fastcall G3D::Quat::xyww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d470 | Name: _ZNK3G3D4Quat4yywwEv
G3D::Vector4 __fastcall G3D::Quat::yyww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d490 | Name: _ZNK3G3D4Quat4zywwEv
G3D::Vector4 __fastcall G3D::Quat::zyww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d4b0 | Name: _ZNK3G3D4Quat4wywwEv
G3D::Vector4 __fastcall G3D::Quat::wyww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d4d0 | Name: _ZNK3G3D4Quat4xzwwEv
G3D::Vector4 __fastcall G3D::Quat::xzww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d4f0 | Name: _ZNK3G3D4Quat4yzwwEv
G3D::Vector4 __fastcall G3D::Quat::yzww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d500 | Name: _ZNK3G3D4Quat4zzwwEv
G3D::Vector4 __fastcall G3D::Quat::zzww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d520 | Name: _ZNK3G3D4Quat4wzwwEv
G3D::Vector4 __fastcall G3D::Quat::wzww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x211d540 | Name: _ZNK3G3D4Quat4xwwwEv
G3D::Vector4 __fastcall G3D::Quat::xwww(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211d560 | Name: _ZNK3G3D4Quat4ywwwEv
G3D::Vector4 __fastcall G3D::Quat::ywww(const G3D::Quat *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211d580 | Name: _ZNK3G3D4Quat4zwwwEv
G3D::Vector4 __fastcall G3D::Quat::zwww(const G3D::Quat *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211d590 | Name: _ZNK3G3D4Quat4wwwwEv
G3D::Vector4 __fastcall G3D::Quat::wwww(const G3D::Quat *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


