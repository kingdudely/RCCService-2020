// Address: 0x211f4c0 | Name: _ZNK3G3D7Vector28hashCodeEv
size_t __fastcall G3D::Vector2::hashCode(const G3D::Vector2 *this)
{
  return (unsigned int)(LODWORD(this->x) + 37 * LODWORD(this->y));
}


// Address: 0x211f4d0 | Name: _ZN3G3D7Vector26randomERNS_6RandomE
G3D::Vector2 __fastcall G3D::Vector2::random(G3D::Random *r)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm0
  __m128 v3; // xmm3
  float v4; // xmm4_4
  float v5; // xmm2_4
  __m128 v7; // [rsp+0h] [rbp-18h]

  do
  {
    v1 = (__m128)0xBF800000;
    *(double *)v1.m128_u64 = (*((double (__fastcall **)(G3D::Random *, float, double))r->_vptr$Random + 5))(
                               r,
                               -1.0,
                               COERCE_DOUBLE(1065353216));
    v7 = v1;
    v2 = (__m128)0xBF800000;
    *(double *)v2.m128_u64 = (*((double (__fastcall **)(G3D::Random *, float, float))r->_vptr$Random + 5))(r, -1.0, 1.0);
    v3 = v7;
    v4 = (float)(v2.m128_f32[0] * v2.m128_f32[0]) + (float)(v7.m128_f32[0] * v7.m128_f32[0]);
  }
  while ( v4 >= 1.0 );
  v5 = fsqrt(v4);
  if ( v5 > 0.000001 )
  {
    v3.m128_f32[0] = v7.m128_f32[0] * (float)(1.0 / v5);
    v2.m128_f32[0] = v2.m128_f32[0] * (float)(1.0 / v5);
  }
  return (G3D::Vector2)_mm_unpacklo_ps(v3, v2).m128_u64[0];
}


// Address: 0x211f560 | Name: _ZN3G3D7Vector27unitizeEf
float __fastcall G3D::Vector2::unitize(G3D::Vector2 *this, float a2, float fTolerance)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  float v6; // xmm3_4
  float result; // xmm0_4

  v4 = (__m128)*this;
  v5 = _mm_mul_ps(v4, v4);
  v6 = fsqrt(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]);
  result = 0.0;
  if ( v6 > a2 )
  {
    this->x = v4.m128_f32[0] * (float)(1.0 / v6);
    this->y = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] * (float)(1.0 / v6);
    return v6;
  }
  return result;
}


// Address: 0x211f5b0 | Name: _ZNK3G3D7Vector2dvEf
__m128 __fastcall G3D::Vector2::operator/(const G3D::Vector2 *this, float a2, float k)
{
  __m128 v3; // xmm1

  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0 / a2;
  return _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(_QWORD *)this);
}


// Address: 0x211f5d0 | Name: _ZN3G3D7Vector2dVEf
G3D::Vector2 *__fastcall G3D::Vector2::operator/=(G3D::Vector2 *this, float a2, float k)
{
  float y; // xmm2_4

  y = this->y;
  this->x = this->x / a2;
  this->y = y / a2;
  return this;
}


// Address: 0x211f5f0 | Name: _ZNK3G3D7Vector22xxEv
G3D::Vector2 __fastcall G3D::Vector2::xx(const G3D::Vector2 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
}


// Address: 0x211f600 | Name: _ZNK3G3D7Vector22yxEv
G3D::Vector2 __fastcall G3D::Vector2::yx(const G3D::Vector2 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x211f610 | Name: _ZNK3G3D7Vector22xyEv
G3D::Vector2 __fastcall G3D::Vector2::xy(const G3D::Vector2 *this)
{
  return *this;
}


// Address: 0x211f620 | Name: _ZNK3G3D7Vector22yyEv
G3D::Vector2 __fastcall G3D::Vector2::yy(const G3D::Vector2 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
}


// Address: 0x211f630 | Name: _ZNK3G3D7Vector23xxxEv
G3D::Vector3 __fastcall G3D::Vector2::xxx(const G3D::Vector2 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211f640 | Name: _ZNK3G3D7Vector23yxxEv
G3D::Vector3 __fastcall G3D::Vector2::yxx(const G3D::Vector2 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x211f650 | Name: _ZNK3G3D7Vector23xyxEv
G3D::Vector3 __fastcall G3D::Vector2::xyx(const G3D::Vector2 *this)
{
  G3D::Vector2 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *this;
  *(G3D::Vector2 *)&result.x = *this;
  result.z = v1.x;
  return result;
}


// Address: 0x211f660 | Name: _ZNK3G3D7Vector23yyxEv
G3D::Vector3 __fastcall G3D::Vector2::yyx(const G3D::Vector2 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211f670 | Name: _ZNK3G3D7Vector23xxyEv
G3D::Vector3 __fastcall G3D::Vector2::xxy(const G3D::Vector2 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211f680 | Name: _ZNK3G3D7Vector23yxyEv
G3D::Vector3 __fastcall G3D::Vector2::yxy(const G3D::Vector2 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x211f690 | Name: _ZNK3G3D7Vector23xyyEv
G3D::Vector3 __fastcall G3D::Vector2::xyy(const G3D::Vector2 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)this);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211f6a0 | Name: _ZNK3G3D7Vector23yyyEv
G3D::Vector3 __fastcall G3D::Vector2::yyy(const G3D::Vector2 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x211f6b0 | Name: _ZNK3G3D7Vector24xxxxEv
G3D::Vector4 __fastcall G3D::Vector2::xxxx(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211f6c0 | Name: _ZNK3G3D7Vector24yxxxEv
G3D::Vector4 __fastcall G3D::Vector2::yxxx(const G3D::Vector2 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211f6e0 | Name: _ZNK3G3D7Vector24xyxxEv
G3D::Vector4 __fastcall G3D::Vector2::xyxx(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(G3D::Vector2 *)&result.x = *this;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211f6f0 | Name: _ZNK3G3D7Vector24yyxxEv
G3D::Vector4 __fastcall G3D::Vector2::yyxx(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211f710 | Name: _ZNK3G3D7Vector24xxyxEv
G3D::Vector4 __fastcall G3D::Vector2::xxyx(const G3D::Vector2 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x211f730 | Name: _ZNK3G3D7Vector24yxyxEv
G3D::Vector4 __fastcall G3D::Vector2::yxyx(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x211f740 | Name: _ZNK3G3D7Vector24xyyxEv
G3D::Vector4 __fastcall G3D::Vector2::xyyx(const G3D::Vector2 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211f750 | Name: _ZNK3G3D7Vector24yyyxEv
G3D::Vector4 __fastcall G3D::Vector2::yyyx(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211f770 | Name: _ZNK3G3D7Vector24xxxyEv
G3D::Vector4 __fastcall G3D::Vector2::xxxy(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(G3D::Vector2 *)&result.z = *this;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x211f780 | Name: _ZNK3G3D7Vector24yxxyEv
G3D::Vector4 __fastcall G3D::Vector2::yxxy(const G3D::Vector2 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211f790 | Name: _ZNK3G3D7Vector24xyxyEv
G3D::Vector4 __fastcall G3D::Vector2::xyxy(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(G3D::Vector2 *)&result.x = *this;
  *(G3D::Vector2 *)&result.z = *this;
  return result;
}


// Address: 0x211f7a0 | Name: _ZNK3G3D7Vector24yyxyEv
G3D::Vector4 __fastcall G3D::Vector2::yyxy(const G3D::Vector2 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211f7b0 | Name: _ZNK3G3D7Vector24xxyyEv
G3D::Vector4 __fastcall G3D::Vector2::xxyy(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211f7d0 | Name: _ZNK3G3D7Vector24yxyyEv
G3D::Vector4 __fastcall G3D::Vector2::yxyy(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x211f7f0 | Name: _ZNK3G3D7Vector24xyyyEv
G3D::Vector4 __fastcall G3D::Vector2::xyyy(const G3D::Vector2 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x211f800 | Name: _ZNK3G3D7Vector24yyyyEv
G3D::Vector4 __fastcall G3D::Vector2::yyyy(const G3D::Vector2 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


