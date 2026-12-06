// Address: 0x2107800 | Name: _ZN3G3D15CoordinateFrame17fromXYZYPRRadiansEffffff
G3D::CoordinateFrame *__fastcall G3D::CoordinateFrame::fromXYZYPRRadians(
        G3D::CoordinateFrame *this,
        float a2,
        float a3,
        float a4,
        __m128 a5,
        float a6,
        float a7)
{
  __m128 v7; // xmm0
  __int128 v8; // xmm0
  G3D::Vector3 v10; // [rsp+8h] [rbp-B0h] BYREF
  float v11; // [rsp+14h] [rbp-A4h]
  float v12; // [rsp+18h] [rbp-A0h]
  G3D::Vector3 v13; // [rsp+1Ch] [rbp-9Ch]
  G3D::Matrix3 v14; // [rsp+28h] [rbp-90h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+50h] [rbp-68h] BYREF
  G3D::Matrix3 v16; // [rsp+78h] [rbp-40h] BYREF
  G3D::Vector3 v17; // 0:kr00_12.12
  G3D::Vector3 v18; // 0:kr14_12.12

  v12 = a7;
  v11 = a6;
  v13.z = a4;
  v13.y = a3;
  v13.x = a2;
  *(_QWORD *)&v14.elt[0][0] = 0x3F80000000000000LL;
  v14.elt[0][2] = 0.0;
  v7.m128_u64[1] = a5.m128_u64[1];
  G3D::Matrix3::fromAxisAngleFast(&rkMatrix, (const G3D::Vector3 *)&v14, a5.m128_f32[0]);
  v17 = G3D::Matrix3::column(&rkMatrix, 0);
  v7.m128_i32[0] = LODWORD(v17.x);
  v7.m128_i32[1] = LODWORD(v17.y);
  _mm_storel_ps((double *)&v10.x, v7);
  v10.z = v17.z;
  G3D::Matrix3::fromAxisAngleFast(&v16, &v10, v11);
  G3D::Matrix3::operator*(&v14, &v16, &rkMatrix);
  rkMatrix.elt[2][2] = v14.elt[2][2];
  v7.m128_u64[1] = *(_QWORD *)&v14.elt[0][2];
  *(_OWORD *)&rkMatrix.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
  *(_OWORD *)&rkMatrix.elt[0][0] = *(_OWORD *)&v14.elt[0][0];
  v18 = G3D::Matrix3::column(&rkMatrix, 2);
  v7.m128_i32[0] = LODWORD(v18.x);
  v7.m128_i32[1] = LODWORD(v18.y);
  _mm_storel_ps((double *)&v10.x, v7);
  v10.z = v18.z;
  G3D::Matrix3::fromAxisAngleFast(&v16, &v10, v12);
  G3D::Matrix3::operator*(&v14, &v16, &rkMatrix);
  *(_OWORD *)&rkMatrix.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
  *(_OWORD *)&rkMatrix.elt[0][0] = *(_OWORD *)&v14.elt[0][0];
  this->rotation.elt[2][2] = v14.elt[2][2];
  v8 = *(_OWORD *)&rkMatrix.elt[0][0];
  *(_OWORD *)&this->rotation.elt[1][1] = *(_OWORD *)&rkMatrix.elt[1][1];
  *(_OWORD *)&this->rotation.elt[0][0] = v8;
  this->translation = v13;
  return this;
}


// Address: 0x2107960 | Name: _ZNK3G3D15CoordinateFrame16getXYZYPRRadiansERfS1_S1_S1_S1_S1_
void __fastcall G3D::CoordinateFrame::getXYZYPRRadians(
        const G3D::CoordinateFrame *this,
        float *x,
        float *y,
        float *z,
        float *yaw,
        float *pitch,
        __m128 a7,
        float *roll)
{
  float v10; // xmm3_4
  float v11; // xmm0_4
  G3D::Vector3 v12; // 0:kr00_12.12

  *x = this->translation.x;
  *y = this->translation.y;
  *z = this->translation.z;
  v12 = G3D::Matrix3::column(&this->rotation, 2);
  a7.m128_i32[0] = LODWORD(v12.x);
  a7.m128_i32[1] = LODWORD(v12.y);
  v10 = _mm_shuffle_ps(a7, a7, 229).m128_f32[0];
  *yaw = atan2f(-v12.x, -v12.z) + 3.1415927;
  *pitch = asinf(-v10);
  v11 = 0.0;
  if ( fabs(v10) <= 0.99000001 )
    v11 = atan2f(this->rotation.elt[1][0], this->rotation.elt[1][1]);
  *roll = v11;
}


// Address: 0x2107a10 | Name: _ZNK3G3D15CoordinateFrame16getXYZYPRDegreesERfS1_S1_S1_S1_S1_
void __fastcall G3D::CoordinateFrame::getXYZYPRDegrees(
        const G3D::CoordinateFrame *this,
        float *x,
        float *y,
        float *z,
        float *yaw,
        float *pitch,
        __m128 a7,
        float *roll)
{
  float v10; // xmm3_4
  float v11; // xmm0_4
  G3D::Vector3 v12; // 0:kr00_12.12

  *x = this->translation.x;
  *y = this->translation.y;
  *z = this->translation.z;
  v12 = G3D::Matrix3::column(&this->rotation, 2);
  a7.m128_i32[0] = LODWORD(v12.x);
  a7.m128_i32[1] = LODWORD(v12.y);
  v10 = _mm_shuffle_ps(a7, a7, 229).m128_f32[0];
  *yaw = atan2f(-v12.x, -v12.z) + 3.1415927;
  *pitch = asinf(-v10);
  v11 = 0.0;
  if ( fabs(v10) <= 0.99000001 )
    v11 = atan2f(this->rotation.elt[1][0], this->rotation.elt[1][1]);
  *roll = v11;
  *yaw = (float)(*yaw * 180.0) / 3.1415927;
  *pitch = (float)(*pitch * 180.0) / 3.1415927;
  *roll = (float)(180.0 * *roll) / 3.1415927;
}


// Address: 0x2107b10 | Name: _ZN3G3D15CoordinateFrame17fromXYZYPRDegreesEffffff
G3D::CoordinateFrame *__fastcall G3D::CoordinateFrame::fromXYZYPRDegrees(
        G3D::CoordinateFrame *this,
        float a2,
        float a3,
        float a4,
        __m128 a5,
        float a6,
        float a7)
{
  a5.m128_f32[0] = (float)(a5.m128_f32[0] * 3.1415927) / 180.0;
  G3D::CoordinateFrame::fromXYZYPRRadians(
    this,
    a2,
    a3,
    a4,
    a5,
    (float)(a6 * 3.1415927) / 180.0,
    (float)(a7 * 3.1415927) / 180.0);
  return this;
}


// Address: 0x2107b50 | Name: _ZNK3G3D15CoordinateFrame7lookRayEv
G3D::Ray *__fastcall G3D::CoordinateFrame::lookRay(G3D::Ray *__return_ptr retstr, const G3D::CoordinateFrame *this)
{
  __m128 v2; // xmm0
  G3D::Vector3 direction; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v5; // 0:kr00_12.12

  v5 = G3D::Matrix3::column(&this->rotation, 2);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&direction.x, _mm_xor_ps(v2, *(__m128 *)&stru_3E4970.x));
  direction.z = -v5.z;
  *(_OWORD *)&retstr->m_direction.y = 0;
  *(_OWORD *)&retstr->m_origin.x = 0;
  retstr->m_invDirection.z = 0.0;
  G3D::Ray::set(retstr, &this->translation, &direction);
  return retstr;
}


// Address: 0x2107bc0 | Name: _ZNK3G3D15CoordinateFrame7fuzzyEqERKS0_
bool __fastcall G3D::CoordinateFrame::fuzzyEq(const G3D::CoordinateFrame *this, const G3D::CoordinateFrame *other)
{
  __int64 v2; // rbx
  float v3; // xmm1_4
  float v4; // xmm0_4
  __m128d v5; // xmm0
  __m128d v6; // xmm2
  float v7; // xmm1_4
  float v8; // xmm0_4
  __m128d v9; // xmm0
  __m128d v10; // xmm2
  float v11; // xmm1_4
  float v12; // xmm0_4
  __m128d v13; // xmm0
  __m128d v14; // xmm2
  float v15; // xmm1_4
  float v16; // xmm0_4
  __m128d v17; // xmm0
  __m128d v18; // xmm2
  double v20; // [rsp+10h] [rbp-28h]
  double v21; // [rsp+10h] [rbp-28h]
  double v22; // [rsp+10h] [rbp-28h]
  double v23; // [rsp+10h] [rbp-28h]

  v2 = 0;
  while ( 1 )
  {
    v3 = other->rotation.elt[0][v2];
    v4 = this->rotation.elt[0][v2];
    if ( v3 != v4 )
    {
      v5.m128d_f64[1] = NAN;
      v20 = fabs(v3 - v4);
      v6.m128d_f64[0] = fabs(v3) + 1.0;
      v5.m128d_f64[0] = G3D::inf();
      v5.m128d_f64[0] = _mm_cmpeq_sd(v5, v6).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v5.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v5.m128d_f64[0] & COERCE_UNSIGNED_INT64(v6.m128d_f64[0] * 0.000009999999747378752)) < v20 )
        break;
    }
    v7 = other->rotation.elt[1][v2];
    v8 = this->rotation.elt[1][v2];
    if ( v7 != v8 )
    {
      v9.m128d_f64[1] = NAN;
      v21 = fabs(v7 - v8);
      v10.m128d_f64[0] = fabs(v7) + 1.0;
      v9.m128d_f64[0] = G3D::inf();
      v9.m128d_f64[0] = _mm_cmpeq_sd(v9, v10).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v9.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v9.m128d_f64[0] & COERCE_UNSIGNED_INT64(v10.m128d_f64[0] * 0.000009999999747378752)) < v21 )
        break;
    }
    v11 = other->rotation.elt[2][v2];
    v12 = this->rotation.elt[2][v2];
    if ( v11 != v12 )
    {
      v13.m128d_f64[1] = NAN;
      v22 = fabs(v11 - v12);
      v14.m128d_f64[0] = fabs(v11) + 1.0;
      v13.m128d_f64[0] = G3D::inf();
      v13.m128d_f64[0] = _mm_cmpeq_sd(v13, v14).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v13.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v13.m128d_f64[0] & COERCE_UNSIGNED_INT64(v14.m128d_f64[0] * 0.000009999999747378752)) < v22 )
        break;
    }
    v15 = *(&this->translation.x + v2);
    v16 = *(&other->translation.x + v2);
    if ( v15 != v16 )
    {
      v17.m128d_f64[1] = NAN;
      v23 = fabs(v15 - v16);
      v18.m128d_f64[0] = fabs(v15) + 1.0;
      v17.m128d_f64[0] = G3D::inf();
      v17.m128d_f64[0] = _mm_cmpeq_sd(v17, v18).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v17.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v17.m128d_f64[0] & COERCE_UNSIGNED_INT64(v18.m128d_f64[0] * 0.000009999999747378752)) < v23 )
        break;
    }
    if ( (unsigned __int64)++v2 >= 3 )
      return 1;
  }
  return 0;
}


// Address: 0x2107e20 | Name: _ZNK3G3D15CoordinateFrame7fuzzyEqERKS0_d
char __fastcall G3D::CoordinateFrame::fuzzyEq(
        const G3D::CoordinateFrame *this,
        const G3D::CoordinateFrame *other,
        double a3,
        double absepsilon)
{
  __int64 v4; // rbx
  float v5; // xmm1_4
  float v6; // xmm0_4
  __m128d v7; // xmm0
  __m128d v8; // xmm2
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128d v11; // xmm0
  __m128d v12; // xmm2
  float v13; // xmm1_4
  float v14; // xmm0_4
  __m128d v15; // xmm0
  __m128d v16; // xmm2
  float v17; // xmm1_4
  float v18; // xmm0_4
  __m128d v19; // xmm0
  __m128d v20; // xmm2
  double v22; // [rsp+10h] [rbp-38h]
  double v23; // [rsp+10h] [rbp-38h]
  double v24; // [rsp+10h] [rbp-38h]
  double v25; // [rsp+10h] [rbp-38h]

  v4 = 0;
  while ( 1 )
  {
    v5 = other->rotation.elt[0][v4];
    v6 = this->rotation.elt[0][v4];
    if ( v5 != v6 )
    {
      v7.m128d_f64[1] = NAN;
      v22 = fabs(v5 - v6);
      v8.m128d_f64[0] = fabs(v5) + 1.0;
      v7.m128d_f64[0] = G3D::inf();
      v7.m128d_f64[0] = _mm_cmpeq_sd(v7, v8).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v7.m128d_f64[0] & *(_QWORD *)&a3
           | ~*(_QWORD *)&v7.m128d_f64[0] & COERCE_UNSIGNED_INT64(v8.m128d_f64[0] * a3)) < v22 )
        break;
    }
    v9 = other->rotation.elt[1][v4];
    v10 = this->rotation.elt[1][v4];
    if ( v9 != v10 )
    {
      v11.m128d_f64[1] = NAN;
      v23 = fabs(v9 - v10);
      v12.m128d_f64[0] = fabs(v9) + 1.0;
      v11.m128d_f64[0] = G3D::inf();
      v11.m128d_f64[0] = _mm_cmpeq_sd(v11, v12).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v11.m128d_f64[0] & *(_QWORD *)&a3
           | ~*(_QWORD *)&v11.m128d_f64[0] & COERCE_UNSIGNED_INT64(v12.m128d_f64[0] * a3)) < v23 )
        break;
    }
    v13 = other->rotation.elt[2][v4];
    v14 = this->rotation.elt[2][v4];
    if ( v13 != v14 )
    {
      v15.m128d_f64[1] = NAN;
      v24 = fabs(v13 - v14);
      v16.m128d_f64[0] = fabs(v13) + 1.0;
      v15.m128d_f64[0] = G3D::inf();
      v15.m128d_f64[0] = _mm_cmpeq_sd(v15, v16).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v15.m128d_f64[0] & *(_QWORD *)&a3
           | ~*(_QWORD *)&v15.m128d_f64[0] & COERCE_UNSIGNED_INT64(v16.m128d_f64[0] * a3)) < v24 )
        break;
    }
    v17 = *(&this->translation.x + v4);
    v18 = *(&other->translation.x + v4);
    if ( v17 != v18 )
    {
      v19.m128d_f64[1] = NAN;
      v25 = fabs(v17 - v18);
      v20.m128d_f64[0] = fabs(v17) + 1.0;
      v19.m128d_f64[0] = G3D::inf();
      v19.m128d_f64[0] = _mm_cmpeq_sd(v19, v20).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v19.m128d_f64[0] & *(_QWORD *)&a3
           | ~*(_QWORD *)&v19.m128d_f64[0] & COERCE_UNSIGNED_INT64(v20.m128d_f64[0] * a3)) < v25 )
        break;
    }
    if ( (unsigned __int64)++v4 >= 3 )
      return 1;
  }
  return 0;
}


// Address: 0x2108070 | Name: _ZNK3G3D15CoordinateFrame15fuzzyIsIdentityEv
bool __fastcall G3D::CoordinateFrame::fuzzyIsIdentity(const G3D::CoordinateFrame *this)
{
  __int64 v1; // rbx
  float v2; // xmm1_4
  float v3; // xmm0_4
  __m128d v4; // xmm0
  __m128d v5; // xmm2
  float v6; // xmm1_4
  float v7; // xmm0_4
  __m128d v8; // xmm0
  __m128d v9; // xmm2
  float v10; // xmm1_4
  float v11; // xmm0_4
  __m128d v12; // xmm0
  __m128d v13; // xmm2
  __m128d v14; // xmm0
  __m128d v15; // xmm0
  unsigned __int64 v17; // [rsp+0h] [rbp-38h]
  double v18; // [rsp+10h] [rbp-28h]
  double v19; // [rsp+10h] [rbp-28h]
  double v20; // [rsp+10h] [rbp-28h]
  double v21; // [rsp+10h] [rbp-28h]

  v1 = 0;
  while ( 1 )
  {
    v2 = *((float *)&xmmword_58DF90 + v1);
    v3 = this->rotation.elt[0][v1];
    if ( v2 != v3 )
    {
      v4.m128d_f64[1] = NAN;
      v18 = fabs(v2 - v3);
      v5.m128d_f64[0] = fabs(v2) + 1.0;
      v4.m128d_f64[0] = G3D::inf();
      v4.m128d_f64[0] = _mm_cmpeq_sd(v4, v5).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v4.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v4.m128d_f64[0] & COERCE_UNSIGNED_INT64(v5.m128d_f64[0] * 0.000009999999747378752)) < v18 )
        break;
    }
    v6 = *((float *)&xmmword_58DF90 + v1 + 3);
    v7 = this->rotation.elt[1][v1];
    if ( v6 != v7 )
    {
      v8.m128d_f64[1] = NAN;
      v19 = fabs(v6 - v7);
      v9.m128d_f64[0] = fabs(v6) + 1.0;
      v8.m128d_f64[0] = G3D::inf();
      v8.m128d_f64[0] = _mm_cmpeq_sd(v8, v9).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v8.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v8.m128d_f64[0] & COERCE_UNSIGNED_INT64(v9.m128d_f64[0] * 0.000009999999747378752)) < v19 )
        break;
    }
    v10 = *((float *)&xmmword_58DF90 + v1 + 6);
    v11 = this->rotation.elt[2][v1];
    if ( v10 != v11 )
    {
      v12.m128d_f64[1] = NAN;
      v20 = fabs(v10 - v11);
      v13.m128d_f64[0] = fabs(v10) + 1.0;
      v12.m128d_f64[0] = G3D::inf();
      v12.m128d_f64[0] = _mm_cmpeq_sd(v12, v13).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v12.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v12.m128d_f64[0] & COERCE_UNSIGNED_INT64(v13.m128d_f64[0] * 0.000009999999747378752)) < v20 )
        break;
    }
    v14 = (__m128d)*((unsigned int *)&this->translation.x + v1);
    if ( *(float *)v14.m128d_f64 != 0.0 )
    {
      v15 = _mm_and_pd(v14, (__m128d)xmmword_3E5B40);
      v21 = *(float *)v15.m128d_f64;
      *(double *)&v17 = *(float *)v15.m128d_f64 + 1.0;
      v15.m128d_f64[0] = G3D::inf();
      v15.m128d_f64[0] = _mm_cmpeq_sd(v15, (__m128d)v17).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v15.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v15.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v17 * 0.000009999999747378752)) < v21 )
        break;
    }
    if ( (unsigned __int64)++v1 >= 3 )
      return 1;
  }
  return 0;
}


// Address: 0x2108300 | Name: _ZNK3G3D15CoordinateFrame9toMatrix4Ev
G3D::Matrix4 *__fastcall G3D::CoordinateFrame::toMatrix4(
        G3D::Matrix4 *__return_ptr retstr,
        const G3D::CoordinateFrame *this)
{
  G3D::Matrix4::Matrix4(retstr, this);
  return retstr;
}


// Address: 0x2108310 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_5PlaneE
G3D::Plane __fastcall G3D::CoordinateFrame::toObjectSpace(const G3D::CoordinateFrame *this, const G3D::Plane *p)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm5
  __m128 z_low; // xmm11
  __m128 v5; // xmm10
  __m128 v6; // xmm9
  __m128 v7; // xmm8
  float v8; // xmm6_4
  float v9; // xmm3_4
  float v10; // xmm7_4
  float v11; // xmm4_4
  __m128 distance_low; // xmm4
  G3D::Vector3 point; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 __normal; // [rsp+18h] [rbp-20h] BYREF
  G3D::Plane v17; // [rsp+28h] [rbp-10h] BYREF
  G3D::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(p->_normal.x);
  y_low = (__m128)LODWORD(p->_normal.y);
  z_low = (__m128)LODWORD(p->_normal.z);
  v5 = (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0];
  v6 = (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0];
  v7 = (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0];
  v8 = this->rotation.elt[0][2];
  v9 = this->rotation.elt[1][2];
  v10 = this->rotation.elt[2][2];
  v11 = (float)(p->_normal.z * v10) + (float)((float)(p->_normal.y * v9) + (float)(p->_normal.x * v8));
  _mm_storel_ps(
    (double *)&__normal.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v5))));
  __normal.z = v11;
  distance_low = (__m128)LODWORD(p->_distance);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * distance_low.m128_f32[0]) - this->translation.x;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * distance_low.m128_f32[0]) - this->translation.y;
  distance_low.m128_f32[0] = (float)(distance_low.m128_f32[0] * z_low.m128_f32[0]) - this->translation.z;
  _mm_storel_ps(
    (double *)&point.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(distance_low, distance_low, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v5))));
  point.z = (float)((float)(v9 * y_low.m128_f32[0]) + (float)(v8 * x_low.m128_f32[0]))
          + (float)(v10 * distance_low.m128_f32[0]);
  G3D::Plane::Plane(&v17, &__normal, &point);
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v17._normal.x;
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v17._normal.z;
  return result;
}


// Address: 0x2108420 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_5PlaneE
G3D::Plane __fastcall G3D::CoordinateFrame::toWorldSpace(const G3D::CoordinateFrame *this, const G3D::Plane *p)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm8
  __m128 v5; // xmm11
  __m128 v6; // xmm10
  __m128 v7; // xmm9
  float v8; // xmm7_4
  float v9; // xmm5_4
  float v10; // xmm6_4
  float v11; // xmm4_4
  __m128 distance_low; // xmm0
  float v13; // xmm5_4
  G3D::Vector3 point; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 __normal; // [rsp+18h] [rbp-20h] BYREF
  G3D::Plane v18; // [rsp+28h] [rbp-10h] BYREF
  G3D::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(p->_normal.x);
  y_low = (__m128)LODWORD(p->_normal.y);
  z_low = (__m128)LODWORD(p->_normal.z);
  v5 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v8 = this->rotation.elt[2][0];
  v9 = this->rotation.elt[2][1];
  v10 = this->rotation.elt[2][2];
  v11 = (float)(p->_normal.z * v10) + (float)((float)(p->_normal.y * v9) + (float)(p->_normal.x * v8));
  _mm_storel_ps(
    (double *)&__normal.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v5))));
  __normal.z = v11;
  distance_low = (__m128)LODWORD(p->_distance);
  x_low.m128_f32[0] = x_low.m128_f32[0] * distance_low.m128_f32[0];
  y_low.m128_f32[0] = y_low.m128_f32[0] * distance_low.m128_f32[0];
  distance_low.m128_f32[0] = distance_low.m128_f32[0] * z_low.m128_f32[0];
  v13 = (float)((float)((float)(v9 * y_low.m128_f32[0]) + (float)(v8 * x_low.m128_f32[0]))
              + (float)(v10 * distance_low.m128_f32[0]))
      + this->translation.z;
  _mm_storel_ps(
    (double *)&point.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&this->translation.x,
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(distance_low, distance_low, 224), v7),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v5)))));
  point.z = v13;
  G3D::Plane::Plane(&v18, &__normal, &point);
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v18._normal.x;
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v18._normal.z;
  return result;
}


// Address: 0x2108550 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_8TriangleE
G3D::Triangle *__fastcall G3D::CoordinateFrame::toObjectSpace(
        G3D::Triangle *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Triangle *t)
{
  float x; // xmm9_4
  __m128 x_low; // xmm0
  __m128 y_low; // xmm2
  float y; // xmm12_4
  __m128 z_low; // xmm4
  float z; // xmm13_4
  __m128 v9; // xmm11
  __m128 v10; // xmm10
  __m128 v11; // xmm8
  __m128 v12; // xmm3
  float v13; // xmm6_4
  float v14; // xmm7_4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm4
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  G3D::Vector3 v22; // [rsp+0h] [rbp-38h] BYREF
  G3D::Vector3 v1; // [rsp+10h] [rbp-28h] BYREF
  G3D::Vector3 v0; // [rsp+20h] [rbp-18h] BYREF

  x = this->translation.x;
  x_low = (__m128)LODWORD(t->_vertex[0].x);
  y_low = (__m128)LODWORD(t->_vertex[0].y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - x;
  y = this->translation.y;
  y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  z_low = (__m128)LODWORD(t->_vertex[0].z);
  z = this->translation.z;
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  v9 = (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0];
  v10 = (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0];
  v11 = (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0];
  v12 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v11),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v10),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v9)));
  v13 = this->rotation.elt[0][2];
  v14 = this->rotation.elt[1][2];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v14) + (float)(x_low.m128_f32[0] * v13);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  _mm_storel_ps((double *)&v0.x, v12);
  v0.z = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v15 = (__m128)LODWORD(t->_vertex[1].x);
  v16 = (__m128)LODWORD(t->_vertex[1].y);
  v15.m128_f32[0] = v15.m128_f32[0] - x;
  v16.m128_f32[0] = v16.m128_f32[0] - y;
  v17 = (__m128)LODWORD(t->_vertex[1].z);
  v17.m128_f32[0] = v17.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&v1.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v11),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v10), _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v9))));
  v1.z = (float)((float)(v14 * v16.m128_f32[0]) + (float)(v13 * v15.m128_f32[0]))
       + (float)(x_low.m128_f32[0] * v17.m128_f32[0]);
  v18 = (__m128)LODWORD(t->_vertex[2].x);
  v19 = (__m128)LODWORD(t->_vertex[2].y);
  v18.m128_f32[0] = v18.m128_f32[0] - x;
  v19.m128_f32[0] = v19.m128_f32[0] - y;
  v20 = (__m128)LODWORD(t->_vertex[2].z);
  v20.m128_f32[0] = v20.m128_f32[0] - z;
  _mm_storel_ps(
    (double *)&v22.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v11),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v10), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v9))));
  v22.z = (float)((float)(v14 * v19.m128_f32[0]) + (float)(v13 * v18.m128_f32[0]))
        + (float)(x_low.m128_f32[0] * v20.m128_f32[0]);
  G3D::Triangle::Triangle(retstr, &v0, &v1, &v22);
  return retstr;
}


// Address: 0x21086d0 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_4LineE
G3D::Line *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Line *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Line *l)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  float v11; // xmm1_4
  __m128 v12; // xmm3
  float v14; // [rsp+0h] [rbp-38h]
  __m128 v15; // [rsp+10h] [rbp-28h]
  G3D::Vector3 v16; // 0:kr00_12.12
  G3D::Vector3 v17; // 0:kr14_12.12

  v16 = G3D::Line::point(l);
  v3.m128_i32[0] = LODWORD(v16.x);
  v3.m128_i32[1] = LODWORD(v16.y);
  v4.m128_i32[0] = LODWORD(v16.z);
  v6 = v3;
  v7 = _mm_shuffle_ps(v3, v3, 229);
  v15 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v4, v4, 224),
              _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1])),
                v7),
              _mm_mul_ps(
                _mm_shuffle_ps(v6, v6, 224),
                _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]))))));
  v14 = (float)((float)(v16.z * this->rotation.elt[2][2])
              + (float)((float)(this->rotation.elt[2][1] * v7.m128_f32[0]) + (float)(this->rotation.elt[2][0] * v16.x)))
      + this->translation.z;
  v17 = G3D::Line::direction(l);
  v7.m128_i32[0] = LODWORD(v17.x);
  v7.m128_i32[1] = LODWORD(v17.y);
  v4.m128_i32[0] = LODWORD(v17.z);
  v8 = v7;
  v9 = _mm_shuffle_ps(v7, v7, 229);
  v10 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v4, v4, 224),
            _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1])),
              v9),
            _mm_mul_ps(
              _mm_shuffle_ps(v8, v8, 224),
              _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0])))));
  v11 = (float)(v17.z * this->rotation.elt[2][2])
      + (float)((float)(this->rotation.elt[2][1] * v9.m128_f32[0]) + (float)(this->rotation.elt[2][0] * v17.x));
  retstr->_vptr$Line = (int (**)(void))&edgeLine1;
  _mm_storel_ps((double *)&retstr->_point.x, v15);
  retstr->_point.z = v14;
  v6.m128_f32[0] = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v9.m128_f32[0] = fsqrt(
                     (float)(v11 * v11)
                   + (float)((float)(v6.m128_f32[0] * v6.m128_f32[0]) + (float)(v10.m128_f32[0] * v10.m128_f32[0])));
  v12 = (__m128)0x3F800000u;
  v12.m128_f32[0] = 1.0 / v9.m128_f32[0];
  _mm_storel_ps((double *)&retstr->_direction.x, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v10));
  retstr->_direction.z = v11 * (float)(1.0 / v9.m128_f32[0]);
  return retstr;
}


// Address: 0x2108850 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_8TriangleE
G3D::Triangle *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Triangle *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Triangle *t)
{
  __m128 x_low; // xmm6
  __m128 y_low; // xmm7
  __m128 z_low; // xmm0
  __m128 v6; // xmm12
  __m128 v7; // xmm11
  __m128 v8; // xmm9
  __m128 v9; // xmm8
  __m128 v10; // xmm4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float z; // xmm10_4
  __m128 v14; // xmm0
  __m128 v15; // xmm4
  __m128 v16; // xmm7
  __m128 v17; // xmm0
  __m128 v18; // xmm3
  __m128 v19; // xmm4
  G3D::Vector3 v21; // [rsp+0h] [rbp-38h] BYREF
  G3D::Vector3 v1; // [rsp+10h] [rbp-28h] BYREF
  G3D::Vector3 v0; // [rsp+20h] [rbp-18h] BYREF

  x_low = (__m128)LODWORD(t->_vertex[0].x);
  y_low = (__m128)LODWORD(t->_vertex[0].y);
  z_low = (__m128)LODWORD(t->_vertex[0].z);
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v9 = (__m128)*(unsigned __int64 *)&this->translation.x;
  v10 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6))),
          v9);
  v11 = this->rotation.elt[2][0];
  v12 = this->rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v12) + (float)(x_low.m128_f32[0] * v11);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  z = this->translation.z;
  _mm_storel_ps((double *)&v0.x, v10);
  v0.z = (float)((float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0]) + z;
  v14 = (__m128)LODWORD(t->_vertex[1].x);
  v15 = (__m128)LODWORD(t->_vertex[1].y);
  v16 = (__m128)LODWORD(t->_vertex[1].z);
  _mm_storel_ps(
    (double *)&v1.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v8),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v6))),
      v9));
  v1.z = (float)((float)((float)(v12 * v15.m128_f32[0]) + (float)(v11 * v14.m128_f32[0]))
               + (float)(x_low.m128_f32[0] * v16.m128_f32[0]))
       + z;
  v17 = (__m128)LODWORD(t->_vertex[2].x);
  v18 = (__m128)LODWORD(t->_vertex[2].y);
  v19 = (__m128)LODWORD(t->_vertex[2].z);
  _mm_storel_ps(
    (double *)&v21.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v8),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v6))),
      v9));
  v21.z = (float)((float)((float)(v12 * v18.m128_f32[0]) + (float)(v11 * v17.m128_f32[0]))
                + (float)(x_low.m128_f32[0] * v19.m128_f32[0]))
        + z;
  G3D::Triangle::Triangle(retstr, &v0, &v1, &v21);
  return retstr;
}


// Address: 0x21089d0 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_8CylinderE
G3D::Cylinder *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Cylinder *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Cylinder *c)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm7
  __m128 z_low; // xmm0
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm9
  __m128 v9; // xmm8
  __m128 v10; // xmm5
  float v11; // xmm6_4
  float v12; // xmm3_4
  float z; // xmm10_4
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  __m128 v16; // xmm7
  G3D::Vector3 v18; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 _p1; // [rsp+10h] [rbp-18h] BYREF

  x_low = (__m128)LODWORD(c->p1.x);
  y_low = (__m128)LODWORD(c->p1.y);
  z_low = (__m128)LODWORD(c->p1.z);
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v9 = (__m128)*(unsigned __int64 *)&this->translation.x;
  v10 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6))),
          v9);
  v11 = this->rotation.elt[2][0];
  v12 = this->rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v12) + (float)(x_low.m128_f32[0] * v11);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  z = this->translation.z;
  _mm_storel_ps((double *)&_p1.x, v10);
  _p1.z = (float)((float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0]) + z;
  v14 = (__m128)LODWORD(c->p2.x);
  v15 = (__m128)LODWORD(c->p2.y);
  v16 = (__m128)LODWORD(c->p2.z);
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v8),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v6))),
      v9));
  v18.z = (float)((float)((float)(v12 * v15.m128_f32[0]) + (float)(v11 * v14.m128_f32[0]))
                + (float)(x_low.m128_f32[0] * v16.m128_f32[0]))
        + z;
  G3D::Cylinder::Cylinder(retstr, &_p1, &v18, c->mRadius);
  return retstr;
}


// Address: 0x2108af0 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_7CapsuleE
G3D::Capsule *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Capsule *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Capsule *c)
{
  __m128i v3; // xmm6
  __m128 z_low; // xmm1
  __m128 v5; // xmm7
  __m128 v6; // xmm11
  __m128 v7; // xmm0
  __m128 v8; // xmm9
  __m128 v9; // xmm8
  __m128 v10; // xmm3
  float v11; // xmm5_4
  float v12; // xmm4_4
  float z; // xmm10_4
  __m128i v14; // xmm1
  __m128 v15; // xmm3
  __m128 v16; // xmm7
  G3D::Vector3 v18; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 _p1; // [rsp+10h] [rbp-18h] BYREF

  v3 = _mm_loadl_epi64((const __m128i *)c);
  z_low = (__m128)LODWORD(c->p1.z);
  v5 = (__m128)_mm_shuffle_epi32(v3, 229);
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v9 = (__m128)*(unsigned __int64 *)&this->translation.x;
  v10 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
            _mm_add_ps(_mm_mul_ps(v5, v7), _mm_mul_ps((__m128)_mm_shuffle_epi32(v3, 224), v6))),
          v9);
  v11 = this->rotation.elt[2][0];
  v12 = this->rotation.elt[2][1];
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * v12) + (float)(*(float *)v3.m128i_i32 * v11);
  v3.m128i_i32[0] = LODWORD(this->rotation.elt[2][2]);
  z = this->translation.z;
  _mm_storel_ps((double *)&_p1.x, v10);
  _p1.z = (float)((float)(z_low.m128_f32[0] * *(float *)v3.m128i_i32) + v5.m128_f32[0]) + z;
  v14 = _mm_loadl_epi64((const __m128i *)&c->p2);
  v15 = (__m128)LODWORD(c->p2.z);
  v16 = (__m128)_mm_shuffle_epi32(v14, 229);
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v8),
        _mm_add_ps(_mm_mul_ps(v7, v16), _mm_mul_ps((__m128)_mm_shuffle_epi32(v14, 224), v6))),
      v9));
  v18.z = (float)((float)((float)(v12 * v16.m128_f32[0]) + (float)(v11 * *(float *)v14.m128i_i32))
                + (float)(*(float *)v3.m128i_i32 * v15.m128_f32[0]))
        + z;
  G3D::Capsule::Capsule(retstr, &_p1, &v18, c->_radius);
  return retstr;
}


// Address: 0x2108c00 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_5AABoxE
G3D::Box *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Box *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::AABox *b)
{
  G3D::Box v4; // [rsp+8h] [rbp-C0h] BYREF

  G3D::Box::Box(&v4, b);
  G3D::CoordinateFrame::toWorldSpace(retstr, this, &v4);
  return retstr;
}


// Address: 0x2108c40 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_3BoxE
G3D::Box *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Box *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Box *b)
{
  __m128 v5; // xmm15
  __m128 v6; // xmm14
  __m128 v7; // xmm13
  __m128 v8; // xmm12
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm8_4
  float z; // xmm7_4
  __int64 i; // rax
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  __m128 x_low; // xmm0
  __m128 y_low; // xmm10
  __m128 z_low; // xmm9
  __m128 v20; // xmm0
  __m128 v21; // xmm10
  __m128 v22; // xmm9
  __m128 v23; // xmm0
  __m128 v24; // xmm10
  __m128 v25; // xmm9
  __m128 v26; // xmm1
  __m128 v27; // xmm5
  __m128 v28; // xmm4
  __m128 v29; // xmm0

  memcpy(retstr, b, sizeof(G3D::Box));
  v5 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v8 = (__m128)*(unsigned __int64 *)&this->translation.x;
  v9 = this->rotation.elt[2][0];
  v10 = this->rotation.elt[2][1];
  v11 = this->rotation.elt[2][2];
  z = this->translation.z;
  for ( i = 8; i != 104; i += 12 )
  {
    v14 = (__m128)*(unsigned int *)((char *)b->_corner + i - 8);
    v15 = (__m128)*(unsigned int *)((char *)b->_corner + i - 4);
    v16 = (__m128)*(unsigned int *)((char *)&b->_corner[0].x + i);
    _mm_storel_ps(
      (double *)((char *)retstr + i - 8),
      _mm_add_ps(
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v7),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v5))),
        v8));
    *(float *)((char *)&retstr->_corner[0].x + i) = (float)((float)(v16.m128_f32[0] * v11)
                                                          + (float)((float)(v15.m128_f32[0] * v10)
                                                                  + (float)(v14.m128_f32[0] * v9)))
                                                  + z;
  }
  x_low = (__m128)LODWORD(b->_axis[0].x);
  y_low = (__m128)LODWORD(b->_axis[0].y);
  z_low = (__m128)LODWORD(b->_axis[0].z);
  _mm_storel_ps(
    (double *)&retstr->_axis[0].x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v5))));
  retstr->_axis[0].z = (float)(z_low.m128_f32[0] * v11)
                     + (float)((float)(y_low.m128_f32[0] * v10) + (float)(x_low.m128_f32[0] * v9));
  v20 = (__m128)LODWORD(b->_axis[1].x);
  v21 = (__m128)LODWORD(b->_axis[1].y);
  v22 = (__m128)LODWORD(b->_axis[1].z);
  _mm_storel_ps(
    (double *)&retstr->_axis[1].x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v5))));
  retstr->_axis[1].z = (float)(v22.m128_f32[0] * v11)
                     + (float)((float)(v21.m128_f32[0] * v10) + (float)(v20.m128_f32[0] * v9));
  v23 = (__m128)LODWORD(b->_axis[2].x);
  v24 = (__m128)LODWORD(b->_axis[2].y);
  v25 = (__m128)LODWORD(b->_axis[2].z);
  _mm_storel_ps(
    (double *)&retstr->_axis[2].x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v7),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v5))));
  retstr->_axis[2].z = (float)(v25.m128_f32[0] * v11)
                     + (float)((float)(v24.m128_f32[0] * v10) + (float)(v23.m128_f32[0] * v9));
  v26 = (__m128)LODWORD(b->_center.x);
  v27 = (__m128)LODWORD(b->_center.y);
  v28 = (__m128)LODWORD(b->_center.z);
  v29 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->translation.y), v8, 0), v8, 226),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v7),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v5))));
  v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * this->rotation.elt[2][2])
                          + (float)((float)(v27.m128_f32[0] * this->rotation.elt[2][1])
                                  + (float)(v26.m128_f32[0] * this->rotation.elt[2][0])))
                  + this->translation.z;
  _mm_storel_ps((double *)&retstr->_center.x, v29);
  LODWORD(retstr->_center.z) = v28.m128_i32[0];
  return retstr;
}


// Address: 0x2108ed0 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_3BoxE
G3D::Box *__fastcall G3D::CoordinateFrame::toObjectSpace(
        G3D::Box *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Box *b)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v7; // xmm4
  G3D::Matrix3 v9; // [rsp+8h] [rbp-80h] BYREF
  G3D::CoordinateFrame v10; // [rsp+30h] [rbp-58h] BYREF

  *(_OWORD *)&v10.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v10.rotation.elt[1][1] = 0x3F800000u;
  v10.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v10.translation.x, (__m128)0LL);
  v10.translation.z = 0.0;
  G3D::Matrix3::transpose(&v9, &this->rotation);
  v10.rotation = v9;
  G3D::Matrix3::operator-(&v9, &v10.rotation);
  x_low = (__m128)LODWORD(this->translation.x);
  y_low = (__m128)LODWORD(this->translation.y);
  z_low = (__m128)LODWORD(this->translation.z);
  v7 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][2]), (__m128)LODWORD(v9.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][1]), (__m128)LODWORD(v9.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v9.elt[0][0]), (__m128)LODWORD(v9.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v9.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v9.elt[2][1]) + (float)(x_low.m128_f32[0] * v9.elt[2][0]));
  _mm_storel_ps((double *)&v10.translation.x, v7);
  LODWORD(v10.translation.z) = z_low.m128_i32[0];
  G3D::CoordinateFrame::toWorldSpace(retstr, &v10, b);
  return retstr;
}


// Address: 0x2108ff0 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_5AABoxE
G3D::Box *__fastcall G3D::CoordinateFrame::toObjectSpace(
        G3D::Box *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::AABox *b)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v6; // xmm4
  G3D::Matrix3 v8; // [rsp+8h] [rbp-120h] BYREF
  G3D::CoordinateFrame v9; // [rsp+30h] [rbp-F8h] BYREF
  G3D::Box v10; // [rsp+60h] [rbp-C8h] BYREF

  G3D::Box::Box(&v10, b);
  *(_OWORD *)&v9.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v9.rotation.elt[1][1] = 0x3F800000u;
  v9.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v9.translation.x, (__m128)0LL);
  v9.translation.z = 0.0;
  G3D::Matrix3::transpose(&v8, &this->rotation);
  v9.rotation = v8;
  G3D::Matrix3::operator-(&v8, &v9.rotation);
  x_low = (__m128)LODWORD(this->translation.x);
  y_low = (__m128)LODWORD(this->translation.y);
  z_low = (__m128)LODWORD(this->translation.z);
  v6 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][2]), (__m128)LODWORD(v8.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][1]), (__m128)LODWORD(v8.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][0]), (__m128)LODWORD(v8.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v8.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v8.elt[2][1]) + (float)(x_low.m128_f32[0] * v8.elt[2][0]));
  _mm_storel_ps((double *)&v9.translation.x, v6);
  LODWORD(v9.translation.z) = z_low.m128_i32[0];
  G3D::CoordinateFrame::toWorldSpace(retstr, &v9, &v10);
  return retstr;
}


// Address: 0x21094f0 | Name: _ZNK3G3D15CoordinateFrame12toWorldSpaceERKNS_3RayE
G3D::Ray *__fastcall G3D::CoordinateFrame::toWorldSpace(
        G3D::Ray *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Ray *r)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm3
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm8
  __m128 v9; // xmm0
  float v10; // xmm6_4
  float v11; // xmm4_4
  __m128 v12; // xmm0
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  G3D::Vector3 v16; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 origin; // [rsp+10h] [rbp-18h] BYREF

  x_low = (__m128)LODWORD(r->m_origin.x);
  y_low = (__m128)LODWORD(r->m_origin.y);
  z_low = (__m128)LODWORD(r->m_origin.z);
  v6 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0]));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]));
  v9 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&this->translation.x,
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
             _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6))));
  v10 = this->rotation.elt[2][0];
  v11 = this->rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v11) + (float)(x_low.m128_f32[0] * v10);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0]) + this->translation.z;
  _mm_storel_ps((double *)&origin.x, v9);
  LODWORD(origin.z) = z_low.m128_i32[0];
  v12 = (__m128)LODWORD(r->m_direction.x);
  v13 = (__m128)LODWORD(r->m_direction.y);
  v14 = (__m128)LODWORD(r->m_direction.z);
  _mm_storel_ps(
    (double *)&v16.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v6))));
  v16.z = (float)((float)(v11 * v13.m128_f32[0]) + (float)(v10 * v12.m128_f32[0]))
        + (float)(x_low.m128_f32[0] * v14.m128_f32[0]);
  *(_OWORD *)&retstr->m_direction.y = 0;
  *(_OWORD *)&retstr->m_origin.x = 0;
  retstr->m_invDirection.z = 0.0;
  G3D::Ray::set(retstr, &origin, &v16);
  return retstr;
}


// Address: 0x2109600 | Name: _ZNK3G3D15CoordinateFrame13toObjectSpaceERKNS_3RayE
G3D::Ray *__fastcall G3D::CoordinateFrame::toObjectSpace(
        G3D::Ray *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::Ray *r)
{
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm8
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  float v10; // xmm4_4
  float v11; // xmm1_4
  __m128 v12; // xmm2
  __m128 v13; // xmm5
  __m128 v14; // xmm6
  G3D::Vector3 v16; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 origin; // [rsp+10h] [rbp-18h] BYREF

  x_low = (__m128)LODWORD(r->m_origin.x);
  y_low = (__m128)LODWORD(r->m_origin.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - this->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - this->translation.y;
  z_low = (__m128)LODWORD(r->m_origin.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->translation.z;
  v6 = (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0];
  v7 = (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0];
  v8 = (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0];
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v7),
           _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v6)));
  v10 = this->rotation.elt[0][2];
  v11 = this->rotation.elt[1][2];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v11) + (float)(x_low.m128_f32[0] * v10);
  x_low.m128_i32[0] = LODWORD(this->rotation.elt[2][2]);
  _mm_storel_ps((double *)&origin.x, v9);
  origin.z = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + y_low.m128_f32[0];
  v12 = (__m128)LODWORD(r->m_direction.x);
  v13 = (__m128)LODWORD(r->m_direction.y);
  v14 = (__m128)LODWORD(r->m_direction.z);
  _mm_storel_ps(
    (double *)&v16.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v7), _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v6))));
  v16.z = (float)((float)(v11 * v13.m128_f32[0]) + (float)(v10 * v12.m128_f32[0]))
        + (float)(x_low.m128_f32[0] * v14.m128_f32[0]);
  *(_OWORD *)&retstr->m_direction.y = 0;
  *(_OWORD *)&retstr->m_origin.x = 0;
  retstr->m_invDirection.z = 0.0;
  G3D::Ray::set(retstr, &origin, &v16);
  return retstr;
}


// Address: 0x21097d0 | Name: _ZN3G3D15CoordinateFrame6lookAtERKNS_7Vector3E
void __fastcall G3D::CoordinateFrame::lookAt(G3D::CoordinateFrame *this, const G3D::Vector3 *target)
{
  G3D::Vector3 v2; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&v2.x = 0x3F80000000000000LL;
  v2.z = 0.0;
  G3D::CoordinateFrame::lookAt(this, target, v2);
}


// Address: 0x21097e0 | Name: _ZN3G3D15CoordinateFrame6lookAtERKNS_7Vector3ES1_
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::CoordinateFrame::lookAt(G3D::CoordinateFrame *this, const G3D::Vector3 *target, G3D::Vector3 up)
{
  __m128 x_low; // xmm3
  __m128 v4; // xmm2
  __m128 v5; // xmm4
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm5
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // xmm1
  __m128 v12; // xmm5
  __m128 v13; // xmm8
  __m128 v14; // xmm2
  float v15; // xmm3_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm7_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm6_4
  float v23; // xmm2_4
  __m128 z_low; // xmm1
  __m128 y_low; // xmm5
  float v26; // xmm3_4
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  float v30; // xmm2_4
  G3D::Vector3 v31; // [rsp+0h] [rbp-88h] BYREF
  G3D::Vector3 vector; // [rsp+10h] [rbp-78h] BYREF
  G3D::Vector3 v33; // [rsp+20h] [rbp-68h] BYREF
  G3D::Vector3 v34; // [rsp+30h] [rbp-58h] BYREF
  __m128 v35; // [rsp+40h] [rbp-48h]
  __m128 v36; // [rsp+50h] [rbp-38h]
  __m128 v37; // [rsp+60h] [rbp-28h]

  v10 = _mm_shuffle_ps(*(__m128 *)&up.x, *(__m128 *)&up.x, 229);
  x_low = (__m128)LODWORD(target->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - this->translation.x;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&target->y, (__m128)*(unsigned __int64 *)&this->translation.y);
  v5 = v4;
  v5.m128_f32[0] = up.z;
  v6 = _mm_unpacklo_ps(*(__m128 *)&up.z, x_low);
  v7 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, *(__m128 *)&up.x, 0), *(__m128 *)&up.x, 226);
  v8 = _mm_shuffle_ps(_mm_shuffle_ps(v4, *(__m128 *)&up.x, 16), *(__m128 *)&up.x, 226);
  v9 = _mm_div_ps(
         *(__m128 *)&stru_3E5440.x,
         _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v5, v5), _mm_add_ps(_mm_mul_ps(v8, v8), _mm_mul_ps(v7, v7)))));
  up.x = up.x * v9.m128_f32[0];
  v10.m128_f32[0] = v10.m128_f32[0] * v9.m128_f32[0];
  _mm_storel_ps((double *)&v31.x, _mm_unpacklo_ps(*(__m128 *)&up.x, v10));
  v11 = _mm_mul_ps(v6, v9);
  v12 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 229), v4);
  v13 = _mm_shuffle_ps(v12, v12, 229);
  v14 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)&up.x, v13, 0), v13, 226), v11);
  LODWORD(v31.z) = v11.m128_i32[0];
  if ( fabs(
         (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)(v10.m128_f32[0] * v12.m128_f32[0]))
       + v14.m128_f32[0]) <= 0.99000001 )
  {
    v17 = v11.m128_f32[0];
  }
  else
  {
    up.x = 1.0;
    _mm_storel_ps((double *)&v31.x, (__m128)0x3F800000u);
    v31.z = 0.0;
    v14 = _mm_mul_ps(v12, (__m128)0LL);
    v15 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v14.m128_f32[0];
    v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
    v16 = fabs(v14.m128_f32[0] + v15);
    v17 = 0.0;
    if ( v16 <= 0.99000001 )
    {
      v10.m128_i32[0] = 0;
    }
    else
    {
      *(_QWORD *)&v31.x = 0x3F80000000000000LL;
      v31.z = 0.0;
      v10.m128_i32[0] = 1065353216;
      v17 = 0.0;
      up.x = 0.0;
    }
  }
  v36 = _mm_shuffle_ps(v11, v11, 229);
  v18 = v12.m128_f32[0];
  v35 = v12;
  v19 = (float)((float)(v12.m128_f32[0] * v10.m128_f32[0]) + (float)(v36.m128_f32[0] * up.x)) + v14.m128_f32[0];
  v31.x = up.x - (float)(v36.m128_f32[0] * v19);
  v31.y = v10.m128_f32[0] - (float)(v18 * v19);
  v31.z = v17 - (float)(v19 * v13.m128_f32[0]);
  v37 = v13;
  G3D::Vector3::unitize(&v31, v36.m128_f32[0]);
  v20 = v36.m128_f32[0];
  v21 = v35.m128_f32[0];
  v22 = v37.m128_f32[0];
  LODWORD(v23) = v37.m128_i32[0] ^ 0x80000000;
  _mm_storel_ps(
    (double *)&v34.x,
    _mm_unpacklo_ps(_mm_xor_ps(v36, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v35, *(__m128 *)&stru_3E4970.x)));
  v34.z = v23;
  z_low = (__m128)LODWORD(v31.z);
  y_low = (__m128)LODWORD(v31.y);
  y_low.m128_f32[0] = (float)(v31.y * v22) - (float)(v31.z * v21);
  z_low.m128_f32[0] = (float)(v31.z * v20) - (float)(v31.x * v22);
  v26 = (float)(v31.x * v21) - (float)(v31.y * v20);
  v27 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&vector.x, _mm_unpacklo_ps(_mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x), v27));
  vector.z = -v26;
  G3D::Vector3::unitize(&vector, v27.m128_f32[0]);
  v28 = (__m128)LODWORD(vector.z);
  v29 = (__m128)LODWORD(vector.y);
  v29.m128_f32[0] = (float)(vector.y * v37.m128_f32[0]) - (float)(vector.z * v35.m128_f32[0]);
  v28.m128_f32[0] = (float)(vector.z * v36.m128_f32[0]) - (float)(vector.x * v37.m128_f32[0]);
  v30 = (float)(vector.x * v35.m128_f32[0]) - (float)(v36.m128_f32[0] * vector.y);
  _mm_storel_ps((double *)&v33.x, _mm_unpacklo_ps(v29, v28));
  v33.z = v30;
  G3D::Matrix3::setColumn(&this->rotation, 0, &vector);
  G3D::Matrix3::setColumn(&this->rotation, 1, &v33);
  G3D::Matrix3::setColumn(&this->rotation, 2, &v34);
}


// Address: 0x2109ac0 | Name: _ZNK3G3D15CoordinateFrame4lerpERKS0_f
G3D::CoordinateFrame *__fastcall G3D::CoordinateFrame::lerp(
        G3D::CoordinateFrame *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::CoordinateFrame *other,
        __m128 alpha,
        double a5,
        float a6)
{
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  float v13; // xmm2_4
  __int128 v14; // xmm0
  __m128 v15; // [rsp+0h] [rbp-98h]
  G3D::Quat v16; // [rsp+18h] [rbp-80h] BYREF
  G3D::Matrix3 v17; // [rsp+28h] [rbp-70h] BYREF
  G3D::Quat _quat1; // [rsp+50h] [rbp-48h] BYREF
  G3D::Quat v19; // [rsp+60h] [rbp-38h] BYREF

  if ( alpha.m128_f32[0] == 1.0 )
  {
    v7 = *(_OWORD *)&other->rotation.elt[0][0];
    v8 = *(_OWORD *)&other->rotation.elt[1][1];
    v9 = *(_OWORD *)&other->rotation.elt[2][2];
  }
  else
  {
    if ( alpha.m128_f32[0] != 0.0 )
    {
      v15 = alpha;
      G3D::Quat::Quat(&v19, &this->rotation);
      G3D::Quat::Quat(&_quat1, &other->rotation);
      alpha.m128_u64[0] = *(_OWORD *)&G3D::Quat::slerp(&v19, &_quat1, 0.050000001, a6);
      v16 = (G3D::Quat)_mm_movelh_ps(alpha, (__m128)0x3D4CCCCDu);
      G3D::Quat::toRotationMatrix(&v17, &v16);
      v11 = (__m128)0x3F800000u;
      v11.m128_f32[0] = 1.0 - v15.m128_f32[0];
      v12 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&other->translation.x),
              _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)&this->translation.x));
      v13 = (float)(v15.m128_f32[0] * other->translation.z)
          + (float)((float)(1.0 - v15.m128_f32[0]) * this->translation.z);
      retstr->rotation.elt[2][2] = v17.elt[2][2];
      v14 = *(_OWORD *)&v17.elt[0][0];
      *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v17.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[0][0] = v14;
      _mm_storel_ps((double *)&retstr->translation.x, v12);
      retstr->translation.z = v13;
      return retstr;
    }
    v7 = *(_OWORD *)&this->rotation.elt[0][0];
    v8 = *(_OWORD *)&this->rotation.elt[1][1];
    v9 = *(_OWORD *)&this->rotation.elt[2][2];
  }
  *(_OWORD *)&retstr->rotation.elt[2][2] = v9;
  *(_OWORD *)&retstr->rotation.elt[1][1] = v8;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
  return retstr;
}


// Address: 0x2109bf0 | Name: _ZNK3G3D15CoordinateFrame5nlerpERKS0_f
G3D::CoordinateFrame *__fastcall G3D::CoordinateFrame::nlerp(
        G3D::CoordinateFrame *__return_ptr retstr,
        const G3D::CoordinateFrame *this,
        const G3D::CoordinateFrame *other,
        __m128 alpha)
{
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  float v11; // xmm2_4
  __int128 v12; // xmm0
  __m128 v13; // [rsp+0h] [rbp-98h]
  G3D::Quat v14; // [rsp+18h] [rbp-80h] BYREF
  G3D::Matrix3 v15; // [rsp+28h] [rbp-70h] BYREF
  G3D::Quat quat1; // [rsp+50h] [rbp-48h] BYREF
  G3D::Quat v17; // [rsp+60h] [rbp-38h] BYREF

  if ( alpha.m128_f32[0] == 1.0 )
  {
    v5 = *(_OWORD *)&other->rotation.elt[0][0];
    v6 = *(_OWORD *)&other->rotation.elt[1][1];
    v7 = *(_OWORD *)&other->rotation.elt[2][2];
  }
  else
  {
    if ( alpha.m128_f32[0] != 0.0 )
    {
      v13 = alpha;
      G3D::Quat::Quat(&v17, &this->rotation);
      G3D::Quat::Quat(&quat1, &other->rotation);
      alpha.m128_u64[0] = *(_OWORD *)&G3D::Quat::nlerp(&v17, &quat1, 0.0);
      v14 = (G3D::Quat)_mm_movelh_ps(alpha, (__m128)0LL);
      G3D::Quat::toRotationMatrix(&v15, &v14);
      v9 = (__m128)0x3F800000u;
      v9.m128_f32[0] = 1.0 - v13.m128_f32[0];
      v10 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&other->translation.x),
              _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&this->translation.x));
      v11 = (float)(v13.m128_f32[0] * other->translation.z)
          + (float)((float)(1.0 - v13.m128_f32[0]) * this->translation.z);
      retstr->rotation.elt[2][2] = v15.elt[2][2];
      v12 = *(_OWORD *)&v15.elt[0][0];
      *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v15.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[0][0] = v12;
      _mm_storel_ps((double *)&retstr->translation.x, v10);
      retstr->translation.z = v11;
      return retstr;
    }
    v5 = *(_OWORD *)&this->rotation.elt[0][0];
    v6 = *(_OWORD *)&this->rotation.elt[1][1];
    v7 = *(_OWORD *)&this->rotation.elt[2][2];
  }
  *(_OWORD *)&retstr->rotation.elt[2][2] = v7;
  *(_OWORD *)&retstr->rotation.elt[1][1] = v6;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v5;
  return retstr;
}


// Address: 0x2109d10 | Name: _ZNK3G3D15CoordinateFrame17pointToWorldSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::pointToWorldSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  if ( v->num > 0 )
  {
    v4 = 0;
    v5 = 8;
    do
    {
      v6 = (__m128)*(unsigned int *)((char *)v->data + v5 - 8);
      v7 = (__m128)*(unsigned int *)((char *)v->data + v5 - 4);
      v8 = (__m128)*(unsigned int *)((char *)&v->data->x + v5);
      v9 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v8, v8, 224),
               _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v7, v7, 224),
                 _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps(v6, v6, 224),
                 _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0])))));
      v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * this->rotation.elt[2][2])
                             + (float)((float)(v7.m128_f32[0] * this->rotation.elt[2][1])
                                     + (float)(v6.m128_f32[0] * this->rotation.elt[2][0])))
                     + this->translation.z;
      data = vout->data;
      _mm_storel_ps(
        (double *)((char *)vout->data + v5 - 8),
        _mm_add_ps((__m128)*(unsigned __int64 *)&this->translation.x, v9));
      *(_DWORD *)((char *)&data->x + v5) = v8.m128_i32[0];
      ++v4;
      v5 += 12;
    }
    while ( v4 < v->num );
  }
}


// Address: 0x2109df0 | Name: _ZNK3G3D15CoordinateFrame18normalToWorldSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::normalToWorldSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  if ( v->num > 0 )
  {
    v4 = 0;
    v5 = 8;
    do
    {
      v6 = (__m128)*(unsigned int *)((char *)v->data + v5 - 8);
      v7 = (__m128)*(unsigned int *)((char *)v->data + v5 - 4);
      v8 = (__m128)*(unsigned int *)((char *)&v->data->x + v5);
      v9 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v8, v8, 224),
               _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v7, v7, 224),
                 _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps(v6, v6, 224),
                 _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0])))));
      v8.m128_f32[0] = (float)(v8.m128_f32[0] * this->rotation.elt[2][2])
                     + (float)((float)(v7.m128_f32[0] * this->rotation.elt[2][1])
                             + (float)(v6.m128_f32[0] * this->rotation.elt[2][0]));
      data = vout->data;
      _mm_storel_ps((double *)((char *)vout->data + v5 - 8), v9);
      *(_DWORD *)((char *)&data->x + v5) = v8.m128_i32[0];
      ++v4;
      v5 += 12;
    }
    while ( v4 < v->num );
  }
}


// Address: 0x2109ec0 | Name: _ZNK3G3D15CoordinateFrame18vectorToWorldSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::vectorToWorldSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 num; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  num = v->num;
  if ( num > 0 )
  {
    v5 = 3 * num;
    v6 = num + 1;
    v7 = 4 * v5 - 4;
    do
    {
      v8 = (__m128)*(unsigned int *)((char *)v->data + v7 - 8);
      v9 = (__m128)*(unsigned int *)((char *)v->data + v7 - 4);
      v10 = (__m128)*(unsigned int *)((char *)&v->data->x + v7);
      v11 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][2]), (__m128)LODWORD(this->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v9, v9, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][1]), (__m128)LODWORD(this->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v8, v8, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(this->rotation.elt[0][0]), (__m128)LODWORD(this->rotation.elt[1][0])))));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * this->rotation.elt[2][2])
                      + (float)((float)(v9.m128_f32[0] * this->rotation.elt[2][1])
                              + (float)(v8.m128_f32[0] * this->rotation.elt[2][0]));
      data = vout->data;
      _mm_storel_ps((double *)((char *)vout->data + v7 - 8), v11);
      *(_DWORD *)((char *)&data->x + v7) = v10.m128_i32[0];
      --v6;
      v7 -= 12;
    }
    while ( v6 > 1 );
  }
}


// Address: 0x2109fa0 | Name: _ZNK3G3D15CoordinateFrame18pointToObjectSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::pointToObjectSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 num; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  num = v->num;
  if ( num > 0 )
  {
    v5 = 3 * num;
    v6 = num + 1;
    v7 = 4 * v5 - 4;
    do
    {
      v8 = (__m128)*(unsigned int *)((char *)v->data + v7 - 8);
      v9 = (__m128)*(unsigned int *)((char *)v->data + v7 - 4);
      v8.m128_f32[0] = v8.m128_f32[0] - this->translation.x;
      v9.m128_f32[0] = v9.m128_f32[0] - this->translation.y;
      v10 = (__m128)*(unsigned int *)((char *)&v->data->x + v7);
      v10.m128_f32[0] = v10.m128_f32[0] - this->translation.z;
      v11 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0])));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * this->rotation.elt[2][2])
                      + (float)((float)(v9.m128_f32[0] * this->rotation.elt[1][2])
                              + (float)(v8.m128_f32[0] * this->rotation.elt[0][2]));
      data = vout->data;
      _mm_storel_ps((double *)((char *)vout->data + v7 - 8), v11);
      *(_DWORD *)((char *)&data->x + v7) = v10.m128_i32[0];
      --v6;
      v7 -= 12;
    }
    while ( v6 > 1 );
  }
}


// Address: 0x210a080 | Name: _ZNK3G3D15CoordinateFrame19normalToObjectSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::normalToObjectSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 num; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  num = v->num;
  if ( num > 0 )
  {
    v5 = 3 * num;
    v6 = num + 1;
    v7 = 4 * v5 - 4;
    do
    {
      v8 = (__m128)*(unsigned int *)((char *)v->data + v7 - 8);
      v9 = (__m128)*(unsigned int *)((char *)v->data + v7 - 4);
      v10 = (__m128)*(unsigned int *)((char *)&v->data->x + v7);
      v11 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0])));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * this->rotation.elt[2][2])
                      + (float)((float)(v9.m128_f32[0] * this->rotation.elt[1][2])
                              + (float)(v8.m128_f32[0] * this->rotation.elt[0][2]));
      data = vout->data;
      _mm_storel_ps((double *)((char *)vout->data + v7 - 8), v11);
      *(_DWORD *)((char *)&data->x + v7) = v10.m128_i32[0];
      --v6;
      v7 -= 12;
    }
    while ( v6 > 1 );
  }
}


// Address: 0x210a140 | Name: _ZNK3G3D15CoordinateFrame19vectorToObjectSpaceERKNS_5ArrayINS_7Vector3ELi10ELm32EEERS3_
void __fastcall G3D::CoordinateFrame::vectorToObjectSpace(
        const G3D::CoordinateFrame *this,
        const G3D::Array<G3D::Vector3,10,32> *v,
        G3D::Array<G3D::Vector3,10,32> *vout)
{
  __int64 num; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  G3D::Vector3 *data; // rdx

  G3D::Array<G3D::Vector3,10,32ul>::resize(vout, v->num, 1);
  num = v->num;
  if ( num > 0 )
  {
    v5 = 3 * num;
    v6 = num + 1;
    v7 = 4 * v5 - 4;
    do
    {
      v8 = (__m128)*(unsigned int *)((char *)v->data + v7 - 8);
      v9 = (__m128)*(unsigned int *)((char *)v->data + v7 - 4);
      v10 = (__m128)*(unsigned int *)((char *)&v->data->x + v7);
      v11 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&this->rotation.elt[0][0])));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * this->rotation.elt[2][2])
                      + (float)((float)(v9.m128_f32[0] * this->rotation.elt[1][2])
                              + (float)(v8.m128_f32[0] * this->rotation.elt[0][2]));
      data = vout->data;
      _mm_storel_ps((double *)((char *)vout->data + v7 - 8), v11);
      *(_DWORD *)((char *)&data->x + v7) = v10.m128_i32[0];
      --v6;
      v7 -= 12;
    }
    while ( v6 > 1 );
  }
}


