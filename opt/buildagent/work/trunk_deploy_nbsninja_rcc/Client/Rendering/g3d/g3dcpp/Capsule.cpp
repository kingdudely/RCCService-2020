// Address: 0x20fe430 | Name: _ZN3G3D7CapsuleC2ERKNS_7Vector3ES3_f
void __fastcall G3D::Capsule::Capsule(G3D::Capsule *this, const G3D::Vector3 *_p1, const G3D::Vector3 *_p2, float _r)
{
  this->p1 = *_p1;
  this->p2 = *_p2;
  this->_radius = _r;
}


// Address: 0x20fe500 | Name: _ZNK3G3D7Capsule6volumeEv
float __fastcall G3D::Capsule::volume(const G3D::Capsule *this)
{
  double v1; // xmm0_8
  __m128 v2; // xmm2
  __m128 v3; // xmm2
  double radius; // [rsp+8h] [rbp-10h]

  radius = this->_radius;
  v1 = pow(radius, 3.0);
  v2 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v3 = _mm_mul_ps(v2, v2);
  return fsqrt(
           _mm_shuffle_ps(v3, v3, 229).m128_f32[0]
         + (float)((float)((float)(this->p1.y - this->p2.y) * (float)(this->p1.y - this->p2.y)) + v3.m128_f32[0]))
       * (radius
        * radius)
       + v1 * 3.1415926535898 * 4.0 / 3.0;
}


// Address: 0x20fe670 | Name: _ZNK3G3D7Capsule8containsERKNS_7Vector3E
bool __fastcall G3D::Capsule::contains(const G3D::Capsule *this, const G3D::Vector3 *p)
{
  __int64 v2; // rax
  __m128 v3; // xmm0
  __m128 z_low; // xmm1
  __m128 v5; // xmm1
  __m128 v6; // xmm1
  __m128 v7; // xmm1
  G3D::LineSegment v9; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v10; // 0:kr00_12.12

  v2 = *(_QWORD *)&this->p1.x;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p2.x, (__m128)*(unsigned __int64 *)&this->p1.x);
  z_low = (__m128)LODWORD(this->p2.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->p1.z;
  v9._point.z = this->p1.z;
  *(_QWORD *)&v9._point.x = v2;
  _mm_storel_ps((double *)&v9.direction.x, v3);
  LODWORD(v9.direction.z) = z_low.m128_i32[0];
  v10 = G3D::LineSegment::closestPoint(&v9, p);
  v3.m128_i32[0] = LODWORD(v10.x);
  v3.m128_i32[1] = LODWORD(v10.y);
  z_low.m128_i32[0] = LODWORD(v10.z);
  v5 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v3, 0), v3, 226);
  v3.m128_f32[0] = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v6 = _mm_sub_ps(v5, _mm_unpacklo_ps((__m128)LODWORD(p->x), (__m128)LODWORD(p->z)));
  v7 = _mm_mul_ps(v6, v6);
  return (float)(this->_radius * this->_radius) >= (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                                         + (float)((float)((float)(v3.m128_f32[0] - p->y)
                                                                         * (float)(v3.m128_f32[0] - p->y))
                                                                 + v7.m128_f32[0]));
}


// Address: 0x20fe710 | Name: _ZNK3G3D7Capsule21getRandomSurfacePointERNS_7Vector3ES2_
void __fastcall G3D::Capsule::getRandomSurfacePoint(const G3D::Capsule *this, G3D::Vector3 *p, G3D::Vector3 *N)
{
  float v4; // xmm2_4
  __m128 v5; // xmm1
  __m128 v6; // xmm1
  __m128 radius_low; // xmm2
  float v8; // xmm3_4
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  float v11; // xmm3_4
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  float v14; // xmm0_4
  int v15; // eax
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  __m128 x_low; // xmm7
  __m128 y_low; // xmm5
  __m128 z_low; // xmm3
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm8
  __m128 v25; // xmm0
  float v26; // xmm6_4
  float v27; // xmm4_4
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  __m128 v30; // xmm5
  float v31; // [rsp+0h] [rbp-78h]
  float v32; // [rsp+4h] [rbp-74h]
  float cosx; // [rsp+8h] [rbp-70h] BYREF
  float sinx; // [rsp+Ch] [rbp-6Ch] BYREF
  G3D::CoordinateFrame v35; // [rsp+10h] [rbp-68h] BYREF
  __m128 v36; // [rsp+40h] [rbp-38h]
  __m128 v37; // [rsp+50h] [rbp-28h]
  G3D::Vector3 v38; // 0:kr00_12.12

  v4 = this->p1.y - this->p2.y;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v6 = _mm_mul_ps(v5, v5);
  v6.m128_f32[0] = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(v4 * v4) + v6.m128_f32[0]);
  radius_low = (__m128)LODWORD(this->_radius);
  v8 = fsqrt(radius_low.m128_f32[0]);
  v36 = radius_low;
  v31 = fsqrt(v6.m128_f32[0]);
  v32 = (float)(v8 * 0.5) + (float)(v8 * 0.5);
  radius_low.m128_f32[0] = (float)(radius_low.m128_f32[0] * v31) + v32;
  v37 = radius_low;
  v9 = 0;
  if ( v32 <= (float)((float)((float)((float)rand() * radius_low.m128_f32[0]) * 4.6566129e-10) + 0.0) )
  {
    v15 = rand();
    sincosf((float)((float)((float)v15 * 6.2831855) * 4.6566129e-10) + 0.0, &sinx, &cosx);
    v16 = sinx;
    v17 = cosx;
    N->x = cosx;
    N->y = 0.0;
    N->z = v16;
    v18 = v36.m128_f32[0];
    p->x = v17 * v36.m128_f32[0];
    p->z = v18 * 0.0;
    v36.m128_f32[0] = -0.5 * v31;
    v14 = (float)((float)((float)rand() * (float)((float)(v31 * 0.5) - (float)(-0.5 * v31))) * 4.6566129e-10)
        + (float)(-0.5 * v31);
  }
  else
  {
    *(_QWORD *)&v35.rotation.elt[0][2] = 0x3F80000000000000LL;
    *(_QWORD *)&v35.rotation.elt[0][0] = 0;
    v38 = G3D::Sphere::randomSurfacePoint((const G3D::Sphere *)&v35);
    v9.m128_i32[0] = LODWORD(v38.x);
    v9.m128_i32[1] = LODWORD(v38.y);
    _mm_storel_ps((double *)&N->x, v9);
    N->z = v38.z;
    v10 = _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v9);
    v11 = v36.m128_f32[0] * v38.z;
    _mm_storel_ps((double *)&p->x, v10);
    v12 = _mm_shuffle_ps(v10, v10, 229);
    p->z = v11;
    v13 = _mm_cmplt_ss((__m128)0LL, v12);
    v14 = (float)((float)(v31
                        * COERCE_FLOAT(
                            v13.m128_i32[0] & 0x3F800000
                          | _mm_andnot_ps(v13, _mm_and_ps((__m128)0xBF800000, _mm_cmplt_ss(v12, (__m128)0LL))).m128_u32[0]))
                * 0.5)
        + v12.m128_f32[0];
  }
  p->y = v14;
  *(_OWORD *)&v35.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v35.rotation.elt[1][1] = 0x3F800000u;
  v35.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v35.translation.x, (__m128)0LL);
  v35.translation.z = 0.0;
  G3D::Capsule::getReferenceFrame(this, &v35);
  x_low = (__m128)LODWORD(p->x);
  y_low = (__m128)LODWORD(p->y);
  z_low = (__m128)LODWORD(p->z);
  v22 = _mm_unpacklo_ps((__m128)LODWORD(v35.rotation.elt[0][0]), (__m128)LODWORD(v35.rotation.elt[1][0]));
  v23 = _mm_unpacklo_ps((__m128)LODWORD(v35.rotation.elt[0][1]), (__m128)LODWORD(v35.rotation.elt[1][1]));
  v24 = _mm_unpacklo_ps((__m128)LODWORD(v35.rotation.elt[0][2]), (__m128)LODWORD(v35.rotation.elt[1][2]));
  v25 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v35.translation.x,
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v24),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v23),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v22))));
  v26 = v35.rotation.elt[2][0];
  v27 = v35.rotation.elt[2][1];
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v35.rotation.elt[2][1])
                    + (float)(x_low.m128_f32[0] * v35.rotation.elt[2][0]);
  x_low.m128_i32[0] = LODWORD(v35.rotation.elt[2][2]);
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v35.rotation.elt[2][2]) + y_low.m128_f32[0])
                    + v35.translation.z;
  _mm_storel_ps((double *)&p->x, v25);
  LODWORD(p->z) = z_low.m128_i32[0];
  v28 = (__m128)LODWORD(N->x);
  v29 = (__m128)LODWORD(N->y);
  v30 = (__m128)LODWORD(N->z);
  _mm_storel_ps(
    (double *)&N->x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v24),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v23), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v22))));
  N->z = (float)((float)(v27 * v29.m128_f32[0]) + (float)(v26 * v28.m128_f32[0]))
       + (float)(x_low.m128_f32[0] * v30.m128_f32[0]);
}


// Address: 0x20fea50 | Name: _ZNK3G3D7Capsule17getReferenceFrameERNS_15CoordinateFrameE
void __fastcall G3D::Capsule::getReferenceFrame(const G3D::Capsule *this, G3D::CoordinateFrame *cframe)
{
  float v2; // xmm0_4
  __m128 v3; // xmm5
  __m128 v4; // xmm1
  float v5; // xmm4_4
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 z_low; // xmm3
  __m128 v9; // xmm2
  __m128 v10; // xmm8
  float v11; // xmm5_4
  __m128 v12; // xmm7
  __m128 v13; // xmm4
  __m128 v14; // xmm6
  __m128 v15; // xmm0
  __m128 v16; // xmm6
  float v17; // xmm5_4
  __m128 v18; // xmm1
  G3D::Vector3 v19; // [rsp+0h] [rbp-38h] BYREF
  G3D::Vector3 vector; // [rsp+10h] [rbp-28h] BYREF
  G3D::Vector3 v21; // [rsp+20h] [rbp-18h] BYREF

  v2 = (float)(this->p1.z + this->p2.z) * 0.5;
  _mm_storel_ps(
    (double *)&cframe->translation.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&this->p2.x, (__m128)*(unsigned __int64 *)&this->p1.x),
      *(__m128 *)&stru_3EB1B0.x));
  cframe->translation.z = v2;
  v3 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->p1.x, (__m128)*(unsigned __int64 *)&this->p2.x);
  z_low = (__m128)LODWORD(this->p1.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->p2.z;
  v4 = _mm_mul_ps(v3, v3);
  v5 = fsqrt(
         (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
       + (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]));
  v6 = (__m128)0x3F800000u;
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 / v5;
  z_low.m128_f32[0] = z_low.m128_f32[0] * (float)(1.0 / v5);
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v3);
  v10 = _mm_shuffle_ps(v9, v9, 229);
  _mm_storel_ps((double *)&v21.x, v9);
  LODWORD(v21.z) = z_low.m128_i32[0];
  v11 = 0.0;
  v12 = v10;
  if ( fabs((float)(z_low.m128_f32[0] * 0.0) + (float)((float)(v10.m128_f32[0] * 0.0) + v9.m128_f32[0])) > 0.9 )
  {
    v13 = 0;
    v11 = 1.0;
  }
  else
  {
    v13 = (__m128)0x3F800000u;
  }
  v14 = 0;
  v14.m128_f32[0] = v11;
  v15 = z_low;
  v15.m128_f32[0] = z_low.m128_f32[0] * v13.m128_f32[0];
  v12.m128_f32[0] = v10.m128_f32[0] * 0.0;
  v16 = _mm_sub_ps(_mm_mul_ps(v14, _mm_unpacklo_ps(z_low, v9)), _mm_unpacklo_ps(v12, v15));
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v10.m128_f32[0]) - (float)(v11 * v9.m128_f32[0]);
  v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  v6.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(v13.m128_f32[0] * v13.m128_f32[0])
                   + (float)((float)(v17 * v17) + (float)(v16.m128_f32[0] * v16.m128_f32[0])));
  v13.m128_f32[0] = v13.m128_f32[0] * v6.m128_f32[0];
  v18 = _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v16);
  _mm_storel_ps((double *)&v19.x, v18);
  LODWORD(v19.z) = v13.m128_i32[0];
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_sub_ps(
      _mm_mul_ps(_mm_unpacklo_ps(v13, z_low), _mm_shuffle_ps(_mm_shuffle_ps(v18, v9, 16), v9, 226)),
      _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v9, v18, 16), v18, 226), _mm_unpacklo_ps(z_low, v13))));
  vector.z = (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] * v9.m128_f32[0])
           - (float)(v18.m128_f32[0] * v10.m128_f32[0]);
  G3D::Matrix3::setColumn(&cframe->rotation, 0, &vector);
  G3D::Matrix3::setColumn(&cframe->rotation, 1, &v21);
  G3D::Matrix3::setColumn(&cframe->rotation, 2, &v19);
}


// Address: 0x20fec10 | Name: _ZNK3G3D7Capsule19randomInteriorPointEv
G3D::Vector3 __fastcall G3D::Capsule::randomInteriorPoint(const G3D::Capsule *this)
{
  float v1; // xmm2_4
  __m128 v2; // xmm1
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm5
  __m128 v9; // xmm3
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm4
  __m128 v17; // xmm1
  float v19; // [rsp+Ch] [rbp-7Ch]
  __m128 v20; // [rsp+10h] [rbp-78h]
  __m128 v21; // [rsp+10h] [rbp-78h]
  __m128 v22; // [rsp+10h] [rbp-78h]
  __m128 v23; // [rsp+20h] [rbp-68h]
  __m128 v24; // [rsp+20h] [rbp-68h]
  unsigned int cosx; // [rsp+38h] [rbp-50h] BYREF
  float sinx; // [rsp+3Ch] [rbp-4Ch] BYREF
  G3D::CoordinateFrame v27; // [rsp+40h] [rbp-48h] BYREF
  __m128 x; // [rsp+70h] [rbp-18h]
  G3D::Vector3 v29; // 0:kr00_12.12
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = this->p1.y - this->p2.y;
  v2 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v3 = _mm_mul_ps(v2, v2);
  v3.m128_f32[0] = _mm_shuffle_ps(v3, v3, 229).m128_f32[0] + (float)((float)(v1 * v1) + v3.m128_f32[0]);
  v4 = 0;
  v4.m128_f32[0] = fsqrt(v3.m128_f32[0]);
  v3.m128_i32[0] = LODWORD(this->_radius);
  v20 = (__m128)v3.m128_u32[0];
  x.m128_f32[0] = (float)((float)((float)(v3.m128_f32[0] * (float)(v3.m128_f32[0] * v3.m128_f32[0])) * 3.1415927) * 4.0)
                / 6.0;
  v23 = v4;
  v19 = (float)(x.m128_f32[0] + x.m128_f32[0])
      + (float)((float)((float)(v3.m128_f32[0] * v3.m128_f32[0]) * 3.1415927) * v4.m128_f32[0]);
  v5 = (__m128)x.m128_u32[0];
  *(double *)v5.m128_u64 = x.m128_f32[0] + x.m128_f32[0];
  if ( *(double *)v5.m128_u64 <= (float)((float)((float)((float)rand() * v19) * 4.6566129e-10) + 0.0) )
  {
    x.m128_f32[0] = (float)((float)((float)rand() * 6.2831855) * 4.6566129e-10) + 0.0;
    v10 = v20;
    v10.m128_f32[0] = v20.m128_f32[0] * fsqrt((float)((float)rand() * 4.6566129e-10) + 0.0);
    v22 = v10;
    sincosf(x.m128_f32[0], &sinx, (float *)&cosx);
    v11 = (__m128)cosx;
    v11.m128_f32[0] = *(float *)&cosx * v10.m128_f32[0];
    x = v11;
    v12 = 0;
    v12.m128_f32[0] = (float)((float)((float)rand()
                                    * (float)((float)(v4.m128_f32[0] * 0.5) - (float)(-0.5 * v4.m128_f32[0])))
                            * 4.6566129e-10)
                    + (float)(-0.5 * v4.m128_f32[0]);
    v13 = _mm_unpacklo_ps(x, v12);
    v14 = v22;
    v14.m128_f32[0] = v22.m128_f32[0] * sinx;
    v21 = v14;
    v24 = v13;
  }
  else
  {
    v27.rotation.elt[0][2] = 0.0;
    *(_QWORD *)&v27.rotation.elt[0][0] = 0;
    v6.m128_u64[1] = v20.m128_u64[1];
    LODWORD(v27.rotation.elt[1][0]) = v20.m128_i32[0];
    v29 = G3D::Sphere::randomInteriorPoint((const G3D::Sphere *)&v27);
    v6.m128_i32[0] = LODWORD(v29.x);
    v6.m128_i32[1] = LODWORD(v29.y);
    v5.m128_i32[0] = LODWORD(v29.z);
    v7 = _mm_shuffle_ps(v6, v6, 229);
    v8 = _mm_cmplt_ss((__m128)0LL, v7);
    v9 = v23;
    v21 = v5;
    v9.m128_f32[0] = (float)((float)(v23.m128_f32[0]
                                   * COERCE_FLOAT(
                                       v8.m128_i32[0] & 0x3F800000
                                     | _mm_andnot_ps(v8, _mm_and_ps((__m128)0xBF800000, _mm_cmplt_ss(v7, (__m128)0LL))).m128_u32[0]))
                           * 0.5)
                   + v7.m128_f32[0];
    v24 = _mm_shuffle_ps(_mm_shuffle_ps(v9, v6, 0), v6, 226);
  }
  *(_OWORD *)&v27.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v27.rotation.elt[1][1] = 0x3F800000u;
  v27.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v27.translation.x, (__m128)0LL);
  v27.translation.z = 0.0;
  G3D::Capsule::getReferenceFrame(this, &v27);
  v15 = _mm_shuffle_ps(v24, v24, 229);
  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&v27.translation.x,
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps(v21, v21, 224),
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(v27.rotation.elt[0][2]),
                                 (__m128)LODWORD(v27.rotation.elt[1][2]))),
                             _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v27.rotation.elt[0][1]),
                                   (__m128)LODWORD(v27.rotation.elt[1][1])),
                                 v15),
                               _mm_mul_ps(
                                 _mm_shuffle_ps(v24, v24, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v27.rotation.elt[0][0]),
                                   (__m128)LODWORD(v27.rotation.elt[1][0])))))).m128_u64[0];
  v17 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v21, v15, 0), v15, 226),
          (__m128)*(unsigned __int64 *)&v27.rotation.elt[2][1]);
  result.z = (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                   + (float)((float)(v27.rotation.elt[2][0] * v24.m128_f32[0]) + v17.m128_f32[0]))
           + v27.translation.z;
  return result;
}


