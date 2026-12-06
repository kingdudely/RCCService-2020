// Address: 0x210a270 | Name: _ZN3G3D8CylinderC2ERKNS_7Vector3ES3_f
void __fastcall G3D::Cylinder::Cylinder(
        G3D::Cylinder *this,
        const G3D::Vector3 *_p1,
        const G3D::Vector3 *_p2,
        float _r)
{
  this->p1 = *_p1;
  this->p2 = *_p2;
  this->mRadius = _r;
}


// Address: 0x210a340 | Name: _ZNK3G3D8Cylinder6volumeEv
float __fastcall G3D::Cylinder::volume(const G3D::Cylinder *this)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm2

  v1 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v2 = _mm_mul_ps(v1, v1);
  return fsqrt(
           _mm_shuffle_ps(v2, v2, 229).m128_f32[0]
         + (float)((float)((float)(this->p1.y - this->p2.y) * (float)(this->p1.y - this->p2.y)) + v2.m128_f32[0]))
       * (float)((float)(this->mRadius * this->mRadius) * 3.1415927);
}


// Address: 0x210a3a0 | Name: _ZNK3G3D8Cylinder4areaEv
float __fastcall G3D::Cylinder::area(const G3D::Cylinder *this)
{
  __m128 mRadius_low; // xmm0
  float v2; // xmm2_4
  float v3; // xmm1_4
  __m128 v4; // xmm2
  __m128 v5; // xmm0

  mRadius_low = (__m128)LODWORD(this->mRadius);
  v2 = this->p1.y - this->p2.y;
  v3 = fsqrt(
         (float)((float)(this->p1.z - this->p2.z) * (float)(this->p1.z - this->p2.z))
       + (float)((float)(v2 * v2) + (float)((float)(this->p1.x - this->p2.x) * (float)(this->p1.x - this->p2.x))));
  v4 = mRadius_low;
  v4.m128_f32[0] = mRadius_low.m128_f32[0] * mRadius_low.m128_f32[0];
  v5 = (__m128)_mm_mul_pd(_mm_cvtps_pd(_mm_unpacklo_ps(v4, mRadius_low)), (__m128d)xmmword_3E5CF0);
  return *(double *)_mm_movehl_ps(v5, v5).m128_u64 * v3 + *(double *)v5.m128_u64;
}


// Address: 0x210a540 | Name: _ZNK3G3D8Cylinder8containsERKNS_7Vector3E
bool __fastcall G3D::Cylinder::contains(const G3D::Cylinder *this, const G3D::Vector3 *p)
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
  return (float)(this->mRadius * this->mRadius) >= (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                                         + (float)((float)((float)(v3.m128_f32[0] - p->y)
                                                                         * (float)(v3.m128_f32[0] - p->y))
                                                                 + v7.m128_f32[0]));
}


// Address: 0x210a5e0 | Name: _ZNK3G3D8Cylinder17getReferenceFrameERNS_15CoordinateFrameE
void __fastcall G3D::Cylinder::getReferenceFrame(const G3D::Cylinder *this, G3D::CoordinateFrame *cframe)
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


// Address: 0x210a7a0 | Name: _ZNK3G3D8Cylinder21getRandomSurfacePointERNS_7Vector3ES2_
void __fastcall G3D::Cylinder::getRandomSurfacePoint(const G3D::Cylinder *this, G3D::Vector3 *p, G3D::Vector3 *N)
{
  float v4; // xmm2_4
  __m128 v5; // xmm1
  __m128 v6; // xmm1
  float mRadius; // xmm2_4
  int v8; // eax
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  G3D::Vector3 *v12; // rax
  float v13; // xmm8_4
  float v14; // xmm11_4
  float y; // xmm4_4
  __m128 v16; // xmm12
  float z; // xmm1_4
  __m128 v18; // xmm0
  float v19; // xmm9_4
  float v20; // xmm3_4
  __m128 v21; // xmm5
  __m128 v22; // xmm7
  float v23; // xmm10_4
  float v24; // xmm6_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // [rsp+Ch] [rbp-6Ch]
  float v30; // [rsp+10h] [rbp-68h]
  float v31; // [rsp+14h] [rbp-64h]
  float x; // [rsp+18h] [rbp-60h]
  float v33; // [rsp+1Ch] [rbp-5Ch]
  float cosx; // [rsp+20h] [rbp-58h] BYREF
  float sinx; // [rsp+24h] [rbp-54h] BYREF
  float v36; // [rsp+28h] [rbp-50h] BYREF
  float v37; // [rsp+2Ch] [rbp-4Ch] BYREF
  G3D::CoordinateFrame cframe; // [rsp+30h] [rbp-48h] BYREF

  v4 = this->p1.y - this->p2.y;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v6 = _mm_mul_ps(v5, v5);
  v6.m128_f32[0] = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(v4 * v4) + v6.m128_f32[0]);
  mRadius = this->mRadius;
  v31 = fsqrt(v6.m128_f32[0]);
  v33 = (float)(mRadius * mRadius) * 0.5;
  v30 = (float)((float)((float)rand() * (float)((float)(mRadius * v31) + (float)(v33 + v33))) * 4.6566129e-10) + 0.0;
  v8 = rand();
  if ( (float)(v33 + v33) <= v30 )
  {
    sincosf((float)((float)((float)v8 * 6.2831855) * 4.6566129e-10) + 0.0, &v37, &v36);
    v10 = v37;
    v11 = v36;
    N->x = v36;
    N->y = 0.0;
    N->z = v10;
    p->x = v11 * mRadius;
    p->z = 0.0 * mRadius;
    v9 = (float)((float)((float)rand() * (float)((float)(v31 * 0.5) - (float)(-0.5 * v31))) * 4.6566129e-10)
       + (float)(-0.5 * v31);
    v12 = p;
  }
  else
  {
    x = (float)((float)((float)v8 * 6.2831855) * 4.6566129e-10) + 0.0;
    v29 = mRadius * fsqrt((float)((float)rand() * 4.6566129e-10) + 0.0);
    sincosf(x, &sinx, &cosx);
    p->x = cosx * v29;
    p->z = v29 * sinx;
    N->x = 0.0;
    N->z = 0.0;
    if ( v33 <= v30 )
    {
      p->y = v31 * -0.5;
      v9 = -1.0;
    }
    else
    {
      p->y = v31 * 0.5;
      v9 = 1.0;
    }
    v12 = N;
  }
  v12->y = v9;
  *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
  cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cframe.translation.x, (__m128)0LL);
  cframe.translation.z = 0.0;
  G3D::Cylinder::getReferenceFrame(this, &cframe);
  v13 = cframe.rotation.elt[0][0];
  v14 = cframe.rotation.elt[0][1];
  y = p->y;
  v16 = (__m128)LODWORD(cframe.rotation.elt[0][2]);
  z = p->z;
  v18 = (__m128)LODWORD(cframe.rotation.elt[0][2]);
  v19 = cframe.rotation.elt[1][0];
  v20 = cframe.rotation.elt[1][1];
  v21 = (__m128)LODWORD(cframe.rotation.elt[1][2]);
  v22 = (__m128)LODWORD(z);
  v23 = cframe.rotation.elt[2][0];
  v24 = cframe.rotation.elt[2][1];
  v25 = cframe.rotation.elt[2][2];
  v18.m128_f32[0] = (float)((float)(cframe.rotation.elt[0][2] * z)
                          + (float)((float)(cframe.rotation.elt[0][1] * y) + (float)(cframe.rotation.elt[0][0] * p->x)))
                  + cframe.translation.x;
  v22.m128_f32[0] = (float)((float)(z * cframe.rotation.elt[1][2])
                          + (float)((float)(y * cframe.rotation.elt[1][1]) + (float)(p->x * cframe.rotation.elt[1][0])))
                  + cframe.translation.y;
  v26 = (float)((float)(z * cframe.rotation.elt[2][2])
              + (float)((float)(y * cframe.rotation.elt[2][1]) + (float)(p->x * cframe.rotation.elt[2][0])))
      + cframe.translation.z;
  _mm_storel_ps((double *)&p->x, _mm_unpacklo_ps(v18, v22));
  p->z = v26;
  v18.m128_i32[0] = LODWORD(N->x);
  v27 = N->y;
  v28 = N->z;
  v16.m128_f32[0] = (float)(v16.m128_f32[0] * v28) + (float)((float)(v14 * v27) + (float)(v13 * N->x));
  v21.m128_f32[0] = (float)(v21.m128_f32[0] * v28) + (float)((float)(v20 * v27) + (float)(v19 * N->x));
  _mm_storel_ps((double *)&N->x, _mm_unpacklo_ps(v16, v21));
  N->z = (float)(v25 * v28) + (float)((float)(v24 * v27) + (float)(v23 * v18.m128_f32[0]));
}


// Address: 0x210ab60 | Name: _ZNK3G3D8Cylinder19randomInteriorPointEv
G3D::Vector3 __fastcall G3D::Cylinder::randomInteriorPoint(const G3D::Cylinder *this)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  int v5; // eax
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  float v10; // [rsp+4h] [rbp-74h]
  unsigned int cosx; // [rsp+8h] [rbp-70h] BYREF
  float sinx; // [rsp+Ch] [rbp-6Ch] BYREF
  __m128 v13; // [rsp+10h] [rbp-68h]
  __m128 v14; // [rsp+20h] [rbp-58h]
  G3D::CoordinateFrame cframe; // [rsp+30h] [rbp-48h] BYREF
  __m128 x; // [rsp+60h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v2 = _mm_mul_ps(v1, v1);
  v14.m128_i32[0] = fsqrt(
                      _mm_shuffle_ps(v2, v2, 229).m128_f32[0]
                    + (float)((float)((float)(this->p1.y - this->p2.y) * (float)(this->p1.y - this->p2.y))
                            + v2.m128_f32[0]));
  v13.m128_i32[0] = LODWORD(this->mRadius);
  x.m128_f32[0] = (float)((float)((float)rand() * 6.2831855) * 4.6566129e-10) + 0.0;
  v3 = 0;
  v3.m128_f32[0] = fsqrt((float)((float)rand() * 4.6566129e-10) + 0.0) * v13.m128_f32[0];
  v13 = v3;
  sincosf(x.m128_f32[0], &sinx, (float *)&cosx);
  v4 = (__m128)cosx;
  v4.m128_f32[0] = *(float *)&cosx * v13.m128_f32[0];
  x = v4;
  v10 = -0.5 * v14.m128_f32[0];
  v14.m128_f32[0] = (float)(v14.m128_f32[0] * 0.5) - (float)(-0.5 * v14.m128_f32[0]);
  v5 = rand();
  v6 = 0;
  v7 = v13;
  v7.m128_f32[0] = v13.m128_f32[0] * sinx;
  v13 = v7;
  v6.m128_f32[0] = (float)((float)((float)v5 * v14.m128_f32[0]) * 4.6566129e-10) + v10;
  v14 = v6;
  *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
  cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cframe.translation.x, (__m128)0LL);
  cframe.translation.z = 0.0;
  G3D::Cylinder::getReferenceFrame(this, &cframe);
  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&cframe.translation.x,
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps(v13, v13, 224),
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(cframe.rotation.elt[0][2]),
                                 (__m128)LODWORD(cframe.rotation.elt[1][2]))),
                             _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_shuffle_ps(v14, v14, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(cframe.rotation.elt[0][1]),
                                   (__m128)LODWORD(cframe.rotation.elt[1][1]))),
                               _mm_mul_ps(
                                 _mm_shuffle_ps(x, x, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(cframe.rotation.elt[0][0]),
                                   (__m128)LODWORD(cframe.rotation.elt[1][0])))))).m128_u64[0];
  result.z = (float)((float)(v13.m128_f32[0] * cframe.rotation.elt[2][2])
                   + (float)((float)(v14.m128_f32[0] * cframe.rotation.elt[2][1])
                           + (float)(x.m128_f32[0] * cframe.rotation.elt[2][0])))
           + cframe.translation.z;
  return result;
}


