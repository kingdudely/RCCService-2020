// Address: 0x2112f80 | Name: _ZNK3G3D11LineSegment5pointEi
G3D::Vector3 __fastcall G3D::LineSegment::point(const G3D::LineSegment *this, int i)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( i == 1 )
  {
    *(_QWORD *)&result.x = _mm_add_ps(
                             (__m128)*(unsigned __int64 *)&this->direction.x,
                             (__m128)*(unsigned __int64 *)&this->_point.x).m128_u64[0];
    result.z = this->_point.z + this->direction.z;
  }
  else
  {
    *(_QWORD *)&result.x = *(_QWORD *)&this->_point.x;
    result.z = this->_point.z;
  }
  return result;
}


// Address: 0x2112fb0 | Name: _ZNK3G3D11LineSegment21intersectsSolidSphereERKNS_6SphereE
bool __fastcall G3D::LineSegment::intersectsSolidSphere(const G3D::LineSegment *this, const G3D::Sphere *s)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm1
  float v5; // xmm0_4
  __m128 v6; // xmm1
  __m128 v7; // xmm1
  G3D::Vector3 v9; // 0:kr00_12.12

  v9 = G3D::LineSegment::closestPoint(this, &s->center);
  v2.m128_i32[0] = LODWORD(v9.x);
  v2.m128_i32[1] = LODWORD(v9.y);
  v3.m128_i32[0] = LODWORD(v9.z);
  v4 = _mm_shuffle_ps(_mm_shuffle_ps(v3, v2, 0), v2, 226);
  v5 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  v6 = _mm_sub_ps(v4, _mm_unpacklo_ps((__m128)LODWORD(s->center.x), (__m128)LODWORD(s->center.z)));
  v7 = _mm_mul_ps(v6, v6);
  return (float)(s->radius * s->radius) >= (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                                 + (float)((float)((float)(v5 - s->center.y) * (float)(v5 - s->center.y))
                                                         + v7.m128_f32[0]));
}


// Address: 0x2113000 | Name: _ZNK3G3D11LineSegment11randomPointEv
G3D::Vector3 __fastcall G3D::LineSegment::randomPoint(const G3D::LineSegment *this)
{
  __m128 v1; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = 0;
  v1.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + 0.0;
  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&this->_point.x,
                           _mm_mul_ps(_mm_shuffle_ps(v1, v1, 224), (__m128)*(unsigned __int64 *)&this->direction.x)).m128_u64[0];
  result.z = (float)(v1.m128_f32[0] * this->direction.z) + this->_point.z;
  return result;
}


// Address: 0x2113090 | Name: _ZNK3G3D13LineSegment2D5pointEi
G3D::Vector2 __fastcall G3D::LineSegment2D::point(const G3D::LineSegment2D *this, int i)
{
  if ( i )
    return (G3D::Vector2)_mm_add_ps(
                           (__m128)(unsigned __int64)this->m_origin,
                           (__m128)(unsigned __int64)this->m_direction).m128_u64[0];
  else
    return this->m_origin;
}


// Address: 0x21130b0 | Name: _ZNK3G3D13LineSegment2D12closestPointERKNS_7Vector2E
G3D::Vector2 __fastcall G3D::LineSegment2D::closestPoint(const G3D::LineSegment2D *this, const G3D::Vector2 *Q)
{
  __m128d m_length_low; // xmm0
  __m128d v3; // xmm0
  __m128 m_direction; // xmm0
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  __m128 v7; // xmm1
  unsigned __int64 v9; // [rsp+0h] [rbp-38h]
  double v10; // [rsp+8h] [rbp-30h]
  __m128 v11; // [rsp+10h] [rbp-28h]
  __m128 m_origin; // [rsp+20h] [rbp-18h]

  m_length_low = (__m128d)LODWORD(this->m_length);
  if ( *(float *)m_length_low.m128d_f64 == 0.0 )
    return this->m_origin;
  m_origin = (__m128)(unsigned __int64)this->m_origin;
  v3 = _mm_and_pd(m_length_low, (__m128d)xmmword_3E5B40);
  v11 = (__m128)*Q;
  v10 = *(float *)v3.m128d_f64;
  *(double *)&v9 = *(float *)v3.m128d_f64 + 1.0;
  v3.m128d_f64[0] = G3D::inf();
  v3.m128d_f64[0] = _mm_cmpeq_sd(v3, (__m128d)v9).m128d_f64[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v3.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v3.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v9 * 0.000009999999747378752)) >= v10 )
    return this->m_origin;
  m_direction = (__m128)(unsigned __int64)this->m_direction;
  v5 = _mm_mul_ps(_mm_sub_ps(m_origin, v11), m_direction);
  v6 = _mm_shuffle_ps(v5, v5, 229);
  v6.m128_f32[0] = v6.m128_f32[0] + v5.m128_f32[0];
  v7 = _mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x);
  v7.m128_f32[0] = v7.m128_f32[0] / (float)(this->m_length * this->m_length);
  if ( v7.m128_f32[0] < 0.0 )
    return this->m_origin;
  if ( v7.m128_f32[0] <= 1.0 )
    m_direction = _mm_mul_ps(m_direction, _mm_shuffle_ps(v7, v7, 224));
  return (G3D::Vector2)_mm_add_ps(m_direction, (__m128)(unsigned __int64)this->m_origin).m128_u64[0];
}


// Address: 0x21131a0 | Name: _ZNK3G3D13LineSegment2D8distanceERKNS_7Vector2E
float __fastcall G3D::LineSegment2D::distance(const G3D::LineSegment2D *this, const G3D::Vector2 *p)
{
  __m128d m_length_low; // xmm0
  __m128d v3; // xmm0
  __m128 m_direction; // xmm0
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  float v9; // xmm2_4
  float v10; // xmm0_4
  unsigned __int64 v12; // [rsp+0h] [rbp-48h]
  double v13; // [rsp+8h] [rbp-40h]
  __m128 v14; // [rsp+10h] [rbp-38h]
  __m128 m_origin; // [rsp+20h] [rbp-28h]

  m_length_low = (__m128d)LODWORD(this->m_length);
  if ( *(float *)m_length_low.m128d_f64 == 0.0 )
    goto LABEL_4;
  m_origin = (__m128)(unsigned __int64)this->m_origin;
  v3 = _mm_and_pd(m_length_low, (__m128d)xmmword_3E5B40);
  v14 = (__m128)*p;
  v13 = *(float *)v3.m128d_f64;
  *(double *)&v12 = *(float *)v3.m128d_f64 + 1.0;
  v3.m128d_f64[0] = G3D::inf();
  v3.m128d_f64[0] = _mm_cmpeq_sd(v3, (__m128d)v12).m128d_f64[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v3.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v3.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v12 * 0.000009999999747378752)) >= v13
    || (m_direction = (__m128)(unsigned __int64)this->m_direction,
        v5 = _mm_mul_ps(_mm_sub_ps(m_origin, v14), m_direction),
        v6 = _mm_shuffle_ps(v5, v5, 229),
        v6.m128_f32[0] = v6.m128_f32[0] + v5.m128_f32[0],
        v7 = _mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x),
        v7.m128_f32[0] = v7.m128_f32[0] / (float)(this->m_length * this->m_length),
        v7.m128_f32[0] < 0.0) )
  {
LABEL_4:
    v8 = (__m128)(unsigned __int64)this->m_origin;
  }
  else
  {
    if ( v7.m128_f32[0] <= 1.0 )
      m_direction = _mm_mul_ps(m_direction, _mm_shuffle_ps(v7, v7, 224));
    v8 = _mm_add_ps(m_direction, (__m128)(unsigned __int64)this->m_origin);
  }
  v9 = v8.m128_f32[0] - p->x;
  v10 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  return fsqrt((float)((float)(v10 - p->y) * (float)(v10 - p->y)) + (float)(v9 * v9));
}


// Address: 0x21132c0 | Name: _ZNK3G3D13LineSegment2D6lengthEv
float __fastcall G3D::LineSegment2D::length(const G3D::LineSegment2D *this)
{
  return this->m_length;
}


// Address: 0x21132d0 | Name: _ZNK3G3D13LineSegment2D12intersectionERKS0_
G3D::Vector2 __fastcall G3D::LineSegment2D::intersection(
        const G3D::LineSegment2D *this,
        const G3D::LineSegment2D *other)
{
  float x; // xmm0_4
  float v4; // xmm1_4
  G3D::Vector2 m_direction; // rcx
  G3D::Vector2 v7; // rdi
  G3D::Vector2 m_origin; // rdx
  G3D::Vector2 v9; // rax
  float v10; // xmm2_4
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  float v16; // xmm5_4
  float y; // xmm4_4
  float v18; // xmm3_4
  G3D::Vector2 v19; // kr00_8
  float v20; // xmm3_4
  __m128i v21; // xmm6
  __m128i v22; // xmm0
  float v23; // xmm1_4
  bool isFinite; // al
  __m128 v25; // xmm2
  G3D::Vector2 v26; // [rsp+8h] [rbp-60h] BYREF
  G3D::Vector2 v27; // [rsp+10h] [rbp-58h] BYREF
  G3D::Vector2 v28; // [rsp+18h] [rbp-50h] BYREF
  G3D::Vector2 v29; // [rsp+20h] [rbp-48h] BYREF
  float v30; // [rsp+2Ch] [rbp-3Ch]
  __m128 v31; // [rsp+30h] [rbp-38h]
  G3D::Vector2 result; // 0:xmm0_8.8

  x = this->m_origin.x;
  v4 = other->m_origin.x;
  if ( this->m_origin.x == other->m_origin.x && this->m_origin.y == other->m_origin.y
    || x == (float)(other->m_direction.x + v4) && this->m_origin.y == (float)(other->m_origin.y + other->m_direction.y) )
  {
    return this->m_origin;
  }
  if ( (float)(x + this->m_direction.x) == v4 && (float)(this->m_origin.y + this->m_direction.y) == other->m_origin.y )
    return other->m_origin;
  m_direction = this->m_direction;
  v27 = m_direction;
  v7 = other->m_direction;
  v26 = v7;
  m_origin = this->m_origin;
  v28 = this->m_origin;
  v9 = other->m_origin;
  v29 = other->m_origin;
  v10 = m_direction.x;
  v11 = 0;
  if ( m_direction.x == 0.0 )
  {
    *(G3D::Vector2 *)v11.m128_f32 = G3D::Vector2::yx(&v27);
    LODWORD(v27.x) = v11.m128_i32[0];
    v12 = _mm_shuffle_ps(v11, v11, 77);
    LODWORD(v27.y) = v12.m128_i32[0];
    *(G3D::Vector2 *)v12.m128_f32 = G3D::Vector2::yx(&v26);
    LODWORD(v26.x) = v12.m128_i32[0];
    v13 = _mm_shuffle_ps(v12, v12, 77);
    LODWORD(v26.y) = v13.m128_i32[0];
    *(G3D::Vector2 *)v13.m128_f32 = G3D::Vector2::yx(&v28);
    LODWORD(v28.x) = v13.m128_i32[0];
    v14 = _mm_shuffle_ps(v13, v13, 77);
    LODWORD(v28.y) = v14.m128_i32[0];
    *(G3D::Vector2 *)v14.m128_f32 = G3D::Vector2::yx(&v29);
    LODWORD(v9.x) = _mm_cvtsi128_si32((__m128i)v14);
    v29.x = v9.x;
    LODWORD(v15) = _mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v14, v14, 77));
    LODWORD(v29.y) = v15;
    v16 = v28.x;
    y = v28.y;
    v10 = v27.x;
    v18 = v27.y;
    v19 = v26;
  }
  else
  {
    v19 = v7;
    v18 = m_direction.y;
    y = m_origin.y;
    v15 = HIDWORD(*(unsigned __int64 *)&v9);
    v16 = m_origin.x;
  }
  v20 = v18 / v10;
  v21 = _mm_cvtsi32_si128(LODWORD(v9.x));
  *(float *)v21.m128i_i32 = *(float *)v21.m128i_i32 - v16;
  v31 = (__m128)v21;
  v22 = v21;
  v23 = v19.y - (float)(v20 * v19.x);
  *(float *)v22.m128i_i32 = (float)((float)(*(float *)v21.m128i_i32 * v20) - (float)(*(float *)&v15 - y)) / v23;
  v30 = *(float *)v22.m128i_i32;
  isFinite = G3D::isFinite(v22, v23);
  result = (G3D::Vector2)0x7F8000007F800000LL;
  if ( isFinite && v30 >= 0.0 && v30 <= 1.0 )
  {
    v25 = v31;
    v25.m128_f32[0] = (float)(v31.m128_f32[0] + (float)(v30 * v26.x)) / v27.x;
    if ( v25.m128_f32[0] >= 0.0 && v25.m128_f32[0] <= 1.0 )
      return (G3D::Vector2)_mm_add_ps(
                             (__m128)(unsigned __int64)this->m_origin,
                             _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), (__m128)(unsigned __int64)this->m_direction)).m128_u64[0];
  }
  return result;
}


