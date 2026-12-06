// Address: 0x2121490 | Name: _ZN3G3D7Vector4C2ERKNS_11Vector4int8E
void __fastcall G3D::Vector4::Vector4(G3D::Vector4 *this, const G3D::Vector4int8 *v)
{
  __m128i v2; // xmm0
  __m128i v3; // xmm0

  v2 = _mm_cvtsi32_si128((unsigned int)*v);
  v3 = _mm_unpacklo_epi8(v2, v2);
  *(__m128 *)this = _mm_div_ps(
                      _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v3, v3), 0x18u)),
                      (__m128)xmmword_3EA2E0);
}


// Address: 0x21214b0 | Name: _ZNK3G3D7Vector48hashCodeEv
size_t __fastcall G3D::Vector4::hashCode(const G3D::Vector4 *this)
{
  G3D::uint128 key; // [rsp+0h] [rbp-28h] BYREF
  G3D::uint64 lo[2]; // [rsp+18h] [rbp-10h] BYREF

  lo[0] = 0;
  G3D::uint128::uint128(&key, lo);
  return G3D::hash_value(*(G3D::uint128 *)this);
}


// Address: 0x21214f0 | Name: _ZN3G3D7Vector4C2ERKNS_6Color4E
void __fastcall G3D::Vector4::Vector4(G3D::Vector4 *this, const G3D::Color4 *c)
{
  *this = *(G3D::Vector4 *)c;
}


// Address: 0x2121500 | Name: _ZN3G3D7Vector4C2ERKNS_7Vector2ES3_
void __fastcall G3D::Vector4::Vector4(G3D::Vector4 *this, const G3D::Vector2 *v1, const G3D::Vector2 *v2)
{
  this->x = v1->x;
  this->y = v1->y;
  *(G3D::Vector2 *)&this->z = *v2;
}


// Address: 0x2121520 | Name: _ZN3G3D7Vector4C2ERKNS_7Vector2Eff
void __fastcall G3D::Vector4::Vector4(G3D::Vector4 *this, const G3D::Vector2 *v1, float a3, float fz, float fw)
{
  this->x = v1->x;
  this->y = v1->y;
  this->z = a3;
  this->w = fz;
}


// Address: 0x2121540 | Name: _ZNK3G3D7Vector4mlERKNS_7Matrix4E
G3D::Vector4 __fastcall G3D::Vector4::operator*(const G3D::Vector4 *this, const G3D::Matrix4 *M)
{
  __m128 v2; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 0), *(__m128 *)&M->elt[3][0]),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 0), *(__m128 *)&M->elt[2][0]),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 0), *(__m128 *)&M->elt[1][0]),
             _mm_add_ps(
               (__m128)0LL,
               _mm_mul_ps(
                 *(__m128 *)&M->elt[0][0],
                 _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 0))))));
  *(_QWORD *)&result.z = v2.m128_u64[1];
  result.x = v2.m128_f32[0];
  result.y = v2.m128_f32[1];
  return result;
}


// Address: 0x21215a0 | Name: _ZNK3G3D7Vector4dvEf
__m128 __fastcall G3D::Vector4::operator/(const G3D::Vector4 *this, float a2, float fScalar)
{
  __m128 v3; // xmm2

  if ( a2 == 0.0 )
  {
    return *(__m128 *)&xmmword_3E8CC0;
  }
  else
  {
    v3 = (__m128)0x3F800000u;
    v3.m128_f32[0] = 1.0 / a2;
    return _mm_mul_ps((__m128)*(unsigned __int64 *)&this->x, _mm_shuffle_ps(v3, v3, 224));
  }
}


// Address: 0x21215e0 | Name: _ZN3G3D7Vector4dVEf
G3D::Vector4 *__fastcall G3D::Vector4::operator/=(G3D::Vector4 *this, float a2, float fScalar)
{
  __m128 v3; // xmm1

  if ( a2 == 0.0 )
  {
    *this = (G3D::Vector4)xmmword_3EB1D0;
  }
  else
  {
    v3 = (__m128)0x3F800000u;
    v3.m128_f32[0] = 1.0 / a2;
    *(__m128 *)this = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0), *(__m128 *)this);
  }
  return this;
}


// Address: 0x2121620 | Name: _ZNK3G3D7Vector42xxEv
G3D::Vector2 __fastcall G3D::Vector4::xx(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
}


// Address: 0x2121630 | Name: _ZNK3G3D7Vector42yxEv
G3D::Vector2 __fastcall G3D::Vector4::yx(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x2121640 | Name: _ZNK3G3D7Vector42zxEv
G3D::Vector2 __fastcall G3D::Vector4::zx(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x2121650 | Name: _ZNK3G3D7Vector42wxEv
G3D::Vector2 __fastcall G3D::Vector4::wx(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x2121660 | Name: _ZNK3G3D7Vector42xyEv
G3D::Vector2 __fastcall G3D::Vector4::xy(const G3D::Vector4 *this)
{
  return *(G3D::Vector2 *)&this->x;
}


// Address: 0x2121670 | Name: _ZNK3G3D7Vector42yyEv
G3D::Vector2 __fastcall G3D::Vector4::yy(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
}


// Address: 0x2121680 | Name: _ZNK3G3D7Vector42zyEv
G3D::Vector2 __fastcall G3D::Vector4::zy(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
}


// Address: 0x2121690 | Name: _ZNK3G3D7Vector42wyEv
G3D::Vector2 __fastcall G3D::Vector4::wy(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
}


// Address: 0x21216a0 | Name: _ZNK3G3D7Vector42xzEv
G3D::Vector2 __fastcall G3D::Vector4::xz(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
}


// Address: 0x21216b0 | Name: _ZNK3G3D7Vector42yzEv
G3D::Vector2 __fastcall G3D::Vector4::yz(const G3D::Vector4 *this)
{
  return *(G3D::Vector2 *)&this->y;
}


// Address: 0x21216c0 | Name: _ZNK3G3D7Vector42zzEv
G3D::Vector2 __fastcall G3D::Vector4::zz(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
}


// Address: 0x21216d0 | Name: _ZNK3G3D7Vector42wzEv
G3D::Vector2 __fastcall G3D::Vector4::wz(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
}


// Address: 0x21216e0 | Name: _ZNK3G3D7Vector42xwEv
G3D::Vector2 __fastcall G3D::Vector4::xw(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
}


// Address: 0x21216f0 | Name: _ZNK3G3D7Vector42ywEv
G3D::Vector2 __fastcall G3D::Vector4::yw(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
}


// Address: 0x2121700 | Name: _ZNK3G3D7Vector42zwEv
G3D::Vector2 __fastcall G3D::Vector4::zw(const G3D::Vector4 *this)
{
  return *(G3D::Vector2 *)&this->z;
}


// Address: 0x2121710 | Name: _ZNK3G3D7Vector42wwEv
G3D::Vector2 __fastcall G3D::Vector4::ww(const G3D::Vector4 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
}


// Address: 0x2121720 | Name: _ZNK3G3D7Vector43xxxEv
G3D::Vector3 __fastcall G3D::Vector4::xxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2121730 | Name: _ZNK3G3D7Vector43yxxEv
G3D::Vector3 __fastcall G3D::Vector4::yxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2121740 | Name: _ZNK3G3D7Vector43zxxEv
G3D::Vector3 __fastcall G3D::Vector4::zxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2121750 | Name: _ZNK3G3D7Vector43wxxEv
G3D::Vector3 __fastcall G3D::Vector4::wxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2121760 | Name: _ZNK3G3D7Vector43xyxEv
G3D::Vector3 __fastcall G3D::Vector4::xyx(const G3D::Vector4 *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x2121770 | Name: _ZNK3G3D7Vector43yyxEv
G3D::Vector3 __fastcall G3D::Vector4::yyx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121780 | Name: _ZNK3G3D7Vector43zyxEv
G3D::Vector3 __fastcall G3D::Vector4::zyx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x21217a0 | Name: _ZNK3G3D7Vector43wyxEv
G3D::Vector3 __fastcall G3D::Vector4::wyx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x21217c0 | Name: _ZNK3G3D7Vector43xzxEv
G3D::Vector3 __fastcall G3D::Vector4::xzx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x21217d0 | Name: _ZNK3G3D7Vector43yzxEv
G3D::Vector3 __fastcall G3D::Vector4::yzx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.z = this->x;
  return result;
}


// Address: 0x21217e0 | Name: _ZNK3G3D7Vector43zzxEv
G3D::Vector3 __fastcall G3D::Vector4::zzx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21217f0 | Name: _ZNK3G3D7Vector43wzxEv
G3D::Vector3 __fastcall G3D::Vector4::wzx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2121810 | Name: _ZNK3G3D7Vector43xwxEv
G3D::Vector3 __fastcall G3D::Vector4::xwx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2121820 | Name: _ZNK3G3D7Vector43ywxEv
G3D::Vector3 __fastcall G3D::Vector4::ywx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2121840 | Name: _ZNK3G3D7Vector43zwxEv
G3D::Vector3 __fastcall G3D::Vector4::zwx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.z = this->x;
  return result;
}


// Address: 0x2121850 | Name: _ZNK3G3D7Vector43wwxEv
G3D::Vector3 __fastcall G3D::Vector4::wwx(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2121860 | Name: _ZNK3G3D7Vector43xxyEv
G3D::Vector3 __fastcall G3D::Vector4::xxy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121870 | Name: _ZNK3G3D7Vector43yxyEv
G3D::Vector3 __fastcall G3D::Vector4::yxy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121880 | Name: _ZNK3G3D7Vector43zxyEv
G3D::Vector3 __fastcall G3D::Vector4::zxy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x21218a0 | Name: _ZNK3G3D7Vector43wxyEv
G3D::Vector3 __fastcall G3D::Vector4::wxy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x21218c0 | Name: _ZNK3G3D7Vector43xyyEv
G3D::Vector3 __fastcall G3D::Vector4::xyy(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)this);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x21218d0 | Name: _ZNK3G3D7Vector43yyyEv
G3D::Vector3 __fastcall G3D::Vector4::yyy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x21218e0 | Name: _ZNK3G3D7Vector43zyyEv
G3D::Vector3 __fastcall G3D::Vector4::zyy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x21218f0 | Name: _ZNK3G3D7Vector43wyyEv
G3D::Vector3 __fastcall G3D::Vector4::wyy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x2121900 | Name: _ZNK3G3D7Vector43xzyEv
G3D::Vector3 __fastcall G3D::Vector4::xzy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x2121920 | Name: _ZNK3G3D7Vector43yzyEv
G3D::Vector3 __fastcall G3D::Vector4::yzy(const G3D::Vector4 *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = v1;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x2121930 | Name: _ZNK3G3D7Vector43zzyEv
G3D::Vector3 __fastcall G3D::Vector4::zzy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121940 | Name: _ZNK3G3D7Vector43wzyEv
G3D::Vector3 __fastcall G3D::Vector4::wzy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2121960 | Name: _ZNK3G3D7Vector43xwyEv
G3D::Vector3 __fastcall G3D::Vector4::xwy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x2121980 | Name: _ZNK3G3D7Vector43ywyEv
G3D::Vector3 __fastcall G3D::Vector4::ywy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21219a0 | Name: _ZNK3G3D7Vector43zwyEv
G3D::Vector3 __fastcall G3D::Vector4::zwy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.z = this->y;
  return result;
}


// Address: 0x21219b0 | Name: _ZNK3G3D7Vector43wwyEv
G3D::Vector3 __fastcall G3D::Vector4::wwy(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21219c0 | Name: _ZNK3G3D7Vector43xxzEv
G3D::Vector3 __fastcall G3D::Vector4::xxz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x21219d0 | Name: _ZNK3G3D7Vector43yxzEv
G3D::Vector3 __fastcall G3D::Vector4::yxz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x21219f0 | Name: _ZNK3G3D7Vector43zxzEv
G3D::Vector3 __fastcall G3D::Vector4::zxz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121a00 | Name: _ZNK3G3D7Vector43wxzEv
G3D::Vector3 __fastcall G3D::Vector4::wxz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x2121a20 | Name: _ZNK3G3D7Vector43xyzEv
G3D::Vector3 __fastcall G3D::Vector4::xyz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x2121a30 | Name: _ZNK3G3D7Vector43yyzEv
G3D::Vector3 __fastcall G3D::Vector4::yyz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121a40 | Name: _ZNK3G3D7Vector43zyzEv
G3D::Vector3 __fastcall G3D::Vector4::zyz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2121a60 | Name: _ZNK3G3D7Vector43wyzEv
G3D::Vector3 __fastcall G3D::Vector4::wyz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x2121a80 | Name: _ZNK3G3D7Vector43xzzEv
G3D::Vector3 __fastcall G3D::Vector4::xzz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2121a90 | Name: _ZNK3G3D7Vector43yzzEv
G3D::Vector3 __fastcall G3D::Vector4::yzz(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121aa0 | Name: _ZNK3G3D7Vector43zzzEv
G3D::Vector3 __fastcall G3D::Vector4::zzz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2121ab0 | Name: _ZNK3G3D7Vector43wzzEv
G3D::Vector3 __fastcall G3D::Vector4::wzz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2121ac0 | Name: _ZNK3G3D7Vector43xwzEv
G3D::Vector3 __fastcall G3D::Vector4::xwz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x2121ae0 | Name: _ZNK3G3D7Vector43ywzEv
G3D::Vector3 __fastcall G3D::Vector4::ywz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x2121b00 | Name: _ZNK3G3D7Vector43zwzEv
G3D::Vector3 __fastcall G3D::Vector4::zwz(const G3D::Vector4 *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = v1;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x2121b10 | Name: _ZNK3G3D7Vector43wwzEv
G3D::Vector3 __fastcall G3D::Vector4::wwz(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2121b20 | Name: _ZNK3G3D7Vector43xxwEv
G3D::Vector3 __fastcall G3D::Vector4::xxw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121b30 | Name: _ZNK3G3D7Vector43yxwEv
G3D::Vector3 __fastcall G3D::Vector4::yxw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x2121b50 | Name: _ZNK3G3D7Vector43zxwEv
G3D::Vector3 __fastcall G3D::Vector4::zxw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x2121b70 | Name: _ZNK3G3D7Vector43wxwEv
G3D::Vector3 __fastcall G3D::Vector4::wxw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121b80 | Name: _ZNK3G3D7Vector43xywEv
G3D::Vector3 __fastcall G3D::Vector4::xyw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = this->w;
  return result;
}


// Address: 0x2121b90 | Name: _ZNK3G3D7Vector43yywEv
G3D::Vector3 __fastcall G3D::Vector4::yyw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121ba0 | Name: _ZNK3G3D7Vector43zywEv
G3D::Vector3 __fastcall G3D::Vector4::zyw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x2121bc0 | Name: _ZNK3G3D7Vector43wywEv
G3D::Vector3 __fastcall G3D::Vector4::wyw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2121be0 | Name: _ZNK3G3D7Vector43xzwEv
G3D::Vector3 __fastcall G3D::Vector4::xzw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  result.z = this->w;
  return result;
}


// Address: 0x2121c00 | Name: _ZNK3G3D7Vector43yzwEv
G3D::Vector3 __fastcall G3D::Vector4::yzw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.z = this->w;
  return result;
}


// Address: 0x2121c10 | Name: _ZNK3G3D7Vector43zzwEv
G3D::Vector3 __fastcall G3D::Vector4::zzw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121c20 | Name: _ZNK3G3D7Vector43wzwEv
G3D::Vector3 __fastcall G3D::Vector4::wzw(const G3D::Vector4 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->w;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2121c40 | Name: _ZNK3G3D7Vector43xwwEv
G3D::Vector3 __fastcall G3D::Vector4::xww(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x2121c50 | Name: _ZNK3G3D7Vector43ywwEv
G3D::Vector3 __fastcall G3D::Vector4::yww(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x2121c60 | Name: _ZNK3G3D7Vector43zwwEv
G3D::Vector3 __fastcall G3D::Vector4::zww(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121c70 | Name: _ZNK3G3D7Vector43wwwEv
G3D::Vector3 __fastcall G3D::Vector4::www(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  result.z = w_low.m128_f32[0];
  return result;
}


// Address: 0x2121c80 | Name: _ZNK3G3D7Vector44xxxxEv
G3D::Vector4 __fastcall G3D::Vector4::xxxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2121c90 | Name: _ZNK3G3D7Vector44yxxxEv
G3D::Vector4 __fastcall G3D::Vector4::yxxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121cb0 | Name: _ZNK3G3D7Vector44zxxxEv
G3D::Vector4 __fastcall G3D::Vector4::zxxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121cd0 | Name: _ZNK3G3D7Vector44wxxxEv
G3D::Vector4 __fastcall G3D::Vector4::wxxx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121cf0 | Name: _ZNK3G3D7Vector44xyxxEv
G3D::Vector4 __fastcall G3D::Vector4::xyxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d00 | Name: _ZNK3G3D7Vector44yyxxEv
G3D::Vector4 __fastcall G3D::Vector4::yyxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d20 | Name: _ZNK3G3D7Vector44zyxxEv
G3D::Vector4 __fastcall G3D::Vector4::zyxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d40 | Name: _ZNK3G3D7Vector44wyxxEv
G3D::Vector4 __fastcall G3D::Vector4::wyxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d60 | Name: _ZNK3G3D7Vector44xzxxEv
G3D::Vector4 __fastcall G3D::Vector4::xzxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d80 | Name: _ZNK3G3D7Vector44yzxxEv
G3D::Vector4 __fastcall G3D::Vector4::yzxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121d90 | Name: _ZNK3G3D7Vector44zzxxEv
G3D::Vector4 __fastcall G3D::Vector4::zzxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121db0 | Name: _ZNK3G3D7Vector44wzxxEv
G3D::Vector4 __fastcall G3D::Vector4::wzxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121dd0 | Name: _ZNK3G3D7Vector44xwxxEv
G3D::Vector4 __fastcall G3D::Vector4::xwxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121df0 | Name: _ZNK3G3D7Vector44ywxxEv
G3D::Vector4 __fastcall G3D::Vector4::ywxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121e10 | Name: _ZNK3G3D7Vector44zwxxEv
G3D::Vector4 __fastcall G3D::Vector4::zwxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121e20 | Name: _ZNK3G3D7Vector44wwxxEv
G3D::Vector4 __fastcall G3D::Vector4::wwxx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2121e40 | Name: _ZNK3G3D7Vector44xxyxEv
G3D::Vector4 __fastcall G3D::Vector4::xxyx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121e60 | Name: _ZNK3G3D7Vector44yxyxEv
G3D::Vector4 __fastcall G3D::Vector4::yxyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2121e70 | Name: _ZNK3G3D7Vector44zxyxEv
G3D::Vector4 __fastcall G3D::Vector4::zxyx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  return result;
}


// Address: 0x2121e90 | Name: _ZNK3G3D7Vector44wxyxEv
G3D::Vector4 __fastcall G3D::Vector4::wxyx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  return result;
}


// Address: 0x2121eb0 | Name: _ZNK3G3D7Vector44xyyxEv
G3D::Vector4 __fastcall G3D::Vector4::xyyx(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121ec0 | Name: _ZNK3G3D7Vector44yyyxEv
G3D::Vector4 __fastcall G3D::Vector4::yyyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121ee0 | Name: _ZNK3G3D7Vector44zyyxEv
G3D::Vector4 __fastcall G3D::Vector4::zyyx(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121f00 | Name: _ZNK3G3D7Vector44wyyxEv
G3D::Vector4 __fastcall G3D::Vector4::wyyx(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121f20 | Name: _ZNK3G3D7Vector44xzyxEv
G3D::Vector4 __fastcall G3D::Vector4::xzyx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2121f40 | Name: _ZNK3G3D7Vector44yzyxEv
G3D::Vector4 __fastcall G3D::Vector4::yzyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2121f60 | Name: _ZNK3G3D7Vector44zzyxEv
G3D::Vector4 __fastcall G3D::Vector4::zzyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121f80 | Name: _ZNK3G3D7Vector44wzyxEv
G3D::Vector4 __fastcall G3D::Vector4::wzyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121fa0 | Name: _ZNK3G3D7Vector44xwyxEv
G3D::Vector4 __fastcall G3D::Vector4::xwyx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2121fc0 | Name: _ZNK3G3D7Vector44ywyxEv
G3D::Vector4 __fastcall G3D::Vector4::ywyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2121fe0 | Name: _ZNK3G3D7Vector44zwyxEv
G3D::Vector4 __fastcall G3D::Vector4::zwyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122000 | Name: _ZNK3G3D7Vector44wwyxEv
G3D::Vector4 __fastcall G3D::Vector4::wwyx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122020 | Name: _ZNK3G3D7Vector44xxzxEv
G3D::Vector4 __fastcall G3D::Vector4::xxzx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122040 | Name: _ZNK3G3D7Vector44yxzxEv
G3D::Vector4 __fastcall G3D::Vector4::yxzx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  return result;
}


// Address: 0x2122060 | Name: _ZNK3G3D7Vector44zxzxEv
G3D::Vector4 __fastcall G3D::Vector4::zxzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122070 | Name: _ZNK3G3D7Vector44wxzxEv
G3D::Vector4 __fastcall G3D::Vector4::wxzx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  return result;
}


// Address: 0x2122090 | Name: _ZNK3G3D7Vector44xyzxEv
G3D::Vector4 __fastcall G3D::Vector4::xyzx(const G3D::Vector4 *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x21220a0 | Name: _ZNK3G3D7Vector44yyzxEv
G3D::Vector4 __fastcall G3D::Vector4::yyzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21220c0 | Name: _ZNK3G3D7Vector44zyzxEv
G3D::Vector4 __fastcall G3D::Vector4::zyzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21220e0 | Name: _ZNK3G3D7Vector44wyzxEv
G3D::Vector4 __fastcall G3D::Vector4::wyzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122100 | Name: _ZNK3G3D7Vector44xzzxEv
G3D::Vector4 __fastcall G3D::Vector4::xzzx(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122120 | Name: _ZNK3G3D7Vector44yzzxEv
G3D::Vector4 __fastcall G3D::Vector4::yzzx(const G3D::Vector4 *this)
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


// Address: 0x2122140 | Name: _ZNK3G3D7Vector44zzzxEv
G3D::Vector4 __fastcall G3D::Vector4::zzzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122160 | Name: _ZNK3G3D7Vector44wzzxEv
G3D::Vector4 __fastcall G3D::Vector4::wzzx(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122180 | Name: _ZNK3G3D7Vector44xwzxEv
G3D::Vector4 __fastcall G3D::Vector4::xwzx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21221a0 | Name: _ZNK3G3D7Vector44ywzxEv
G3D::Vector4 __fastcall G3D::Vector4::ywzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21221c0 | Name: _ZNK3G3D7Vector44zwzxEv
G3D::Vector4 __fastcall G3D::Vector4::zwzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x21221e0 | Name: _ZNK3G3D7Vector44wwzxEv
G3D::Vector4 __fastcall G3D::Vector4::wwzx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122200 | Name: _ZNK3G3D7Vector44xxwxEv
G3D::Vector4 __fastcall G3D::Vector4::xxwx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122220 | Name: _ZNK3G3D7Vector44yxwxEv
G3D::Vector4 __fastcall G3D::Vector4::yxwx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  return result;
}


// Address: 0x2122240 | Name: _ZNK3G3D7Vector44zxwxEv
G3D::Vector4 __fastcall G3D::Vector4::zxwx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  return result;
}


// Address: 0x2122260 | Name: _ZNK3G3D7Vector44wxwxEv
G3D::Vector4 __fastcall G3D::Vector4::wxwx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122270 | Name: _ZNK3G3D7Vector44xywxEv
G3D::Vector4 __fastcall G3D::Vector4::xywx(const G3D::Vector4 *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x2122280 | Name: _ZNK3G3D7Vector44yywxEv
G3D::Vector4 __fastcall G3D::Vector4::yywx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21222a0 | Name: _ZNK3G3D7Vector44zywxEv
G3D::Vector4 __fastcall G3D::Vector4::zywx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21222c0 | Name: _ZNK3G3D7Vector44wywxEv
G3D::Vector4 __fastcall G3D::Vector4::wywx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21222e0 | Name: _ZNK3G3D7Vector44xzwxEv
G3D::Vector4 __fastcall G3D::Vector4::xzwx(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122300 | Name: _ZNK3G3D7Vector44yzwxEv
G3D::Vector4 __fastcall G3D::Vector4::yzwx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122320 | Name: _ZNK3G3D7Vector44zzwxEv
G3D::Vector4 __fastcall G3D::Vector4::zzwx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122340 | Name: _ZNK3G3D7Vector44wzwxEv
G3D::Vector4 __fastcall G3D::Vector4::wzwx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122360 | Name: _ZNK3G3D7Vector44xwwxEv
G3D::Vector4 __fastcall G3D::Vector4::xwwx(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122380 | Name: _ZNK3G3D7Vector44ywwxEv
G3D::Vector4 __fastcall G3D::Vector4::ywwx(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21223a0 | Name: _ZNK3G3D7Vector44zwwxEv
G3D::Vector4 __fastcall G3D::Vector4::zwwx(const G3D::Vector4 *this)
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


// Address: 0x21223c0 | Name: _ZNK3G3D7Vector44wwwxEv
G3D::Vector4 __fastcall G3D::Vector4::wwwx(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21223e0 | Name: _ZNK3G3D7Vector44xxxyEv
G3D::Vector4 __fastcall G3D::Vector4::xxxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x21223f0 | Name: _ZNK3G3D7Vector44yxxyEv
G3D::Vector4 __fastcall G3D::Vector4::yxxy(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122400 | Name: _ZNK3G3D7Vector44zxxyEv
G3D::Vector4 __fastcall G3D::Vector4::zxxy(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2122410 | Name: _ZNK3G3D7Vector44wxxyEv
G3D::Vector4 __fastcall G3D::Vector4::wxxy(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2122420 | Name: _ZNK3G3D7Vector44xyxyEv
G3D::Vector4 __fastcall G3D::Vector4::xyxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2122430 | Name: _ZNK3G3D7Vector44yyxyEv
G3D::Vector4 __fastcall G3D::Vector4::yyxy(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122440 | Name: _ZNK3G3D7Vector44zyxyEv
G3D::Vector4 __fastcall G3D::Vector4::zyxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.x = this->z;
  return result;
}


// Address: 0x2122460 | Name: _ZNK3G3D7Vector44wyxyEv
G3D::Vector4 __fastcall G3D::Vector4::wyxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.x = this->w;
  return result;
}


// Address: 0x2122480 | Name: _ZNK3G3D7Vector44xzxyEv
G3D::Vector4 __fastcall G3D::Vector4::xzxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x21224a0 | Name: _ZNK3G3D7Vector44yzxyEv
G3D::Vector4 __fastcall G3D::Vector4::yzxy(const G3D::Vector4 *this)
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


// Address: 0x21224c0 | Name: _ZNK3G3D7Vector44zzxyEv
G3D::Vector4 __fastcall G3D::Vector4::zzxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21224d0 | Name: _ZNK3G3D7Vector44wzxyEv
G3D::Vector4 __fastcall G3D::Vector4::wzxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x21224f0 | Name: _ZNK3G3D7Vector44xwxyEv
G3D::Vector4 __fastcall G3D::Vector4::xwxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2122510 | Name: _ZNK3G3D7Vector44ywxyEv
G3D::Vector4 __fastcall G3D::Vector4::ywxy(const G3D::Vector4 *this)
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


// Address: 0x2122530 | Name: _ZNK3G3D7Vector44zwxyEv
G3D::Vector4 __fastcall G3D::Vector4::zwxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2122540 | Name: _ZNK3G3D7Vector44wwxyEv
G3D::Vector4 __fastcall G3D::Vector4::wwxy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122550 | Name: _ZNK3G3D7Vector44xxyyEv
G3D::Vector4 __fastcall G3D::Vector4::xxyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122570 | Name: _ZNK3G3D7Vector44yxyyEv
G3D::Vector4 __fastcall G3D::Vector4::yxyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122590 | Name: _ZNK3G3D7Vector44zxyyEv
G3D::Vector4 __fastcall G3D::Vector4::zxyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21225b0 | Name: _ZNK3G3D7Vector44wxyyEv
G3D::Vector4 __fastcall G3D::Vector4::wxyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21225d0 | Name: _ZNK3G3D7Vector44xyyyEv
G3D::Vector4 __fastcall G3D::Vector4::xyyy(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x21225e0 | Name: _ZNK3G3D7Vector44yyyyEv
G3D::Vector4 __fastcall G3D::Vector4::yyyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x21225f0 | Name: _ZNK3G3D7Vector44zyyyEv
G3D::Vector4 __fastcall G3D::Vector4::zyyy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122610 | Name: _ZNK3G3D7Vector44wyyyEv
G3D::Vector4 __fastcall G3D::Vector4::wyyy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122630 | Name: _ZNK3G3D7Vector44xzyyEv
G3D::Vector4 __fastcall G3D::Vector4::xzyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122650 | Name: _ZNK3G3D7Vector44yzyyEv
G3D::Vector4 __fastcall G3D::Vector4::yzyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122660 | Name: _ZNK3G3D7Vector44zzyyEv
G3D::Vector4 __fastcall G3D::Vector4::zzyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122680 | Name: _ZNK3G3D7Vector44wzyyEv
G3D::Vector4 __fastcall G3D::Vector4::wzyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21226a0 | Name: _ZNK3G3D7Vector44xwyyEv
G3D::Vector4 __fastcall G3D::Vector4::xwyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21226c0 | Name: _ZNK3G3D7Vector44ywyyEv
G3D::Vector4 __fastcall G3D::Vector4::ywyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21226e0 | Name: _ZNK3G3D7Vector44zwyyEv
G3D::Vector4 __fastcall G3D::Vector4::zwyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21226f0 | Name: _ZNK3G3D7Vector44wwyyEv
G3D::Vector4 __fastcall G3D::Vector4::wwyy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122710 | Name: _ZNK3G3D7Vector44xxzyEv
G3D::Vector4 __fastcall G3D::Vector4::xxzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2122730 | Name: _ZNK3G3D7Vector44yxzyEv
G3D::Vector4 __fastcall G3D::Vector4::yxzy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122750 | Name: _ZNK3G3D7Vector44zxzyEv
G3D::Vector4 __fastcall G3D::Vector4::zxzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122770 | Name: _ZNK3G3D7Vector44wxzyEv
G3D::Vector4 __fastcall G3D::Vector4::wxzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122790 | Name: _ZNK3G3D7Vector44xyzyEv
G3D::Vector4 __fastcall G3D::Vector4::xyzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x21227b0 | Name: _ZNK3G3D7Vector44yyzyEv
G3D::Vector4 __fastcall G3D::Vector4::yyzy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21227d0 | Name: _ZNK3G3D7Vector44zyzyEv
G3D::Vector4 __fastcall G3D::Vector4::zyzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x21227f0 | Name: _ZNK3G3D7Vector44wyzyEv
G3D::Vector4 __fastcall G3D::Vector4::wyzy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  return result;
}


// Address: 0x2122810 | Name: _ZNK3G3D7Vector44xzzyEv
G3D::Vector4 __fastcall G3D::Vector4::xzzy(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122830 | Name: _ZNK3G3D7Vector44yzzyEv
G3D::Vector4 __fastcall G3D::Vector4::yzzy(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122840 | Name: _ZNK3G3D7Vector44zzzyEv
G3D::Vector4 __fastcall G3D::Vector4::zzzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122860 | Name: _ZNK3G3D7Vector44wzzyEv
G3D::Vector4 __fastcall G3D::Vector4::wzzy(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122880 | Name: _ZNK3G3D7Vector44xwzyEv
G3D::Vector4 __fastcall G3D::Vector4::xwzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x21228a0 | Name: _ZNK3G3D7Vector44ywzyEv
G3D::Vector4 __fastcall G3D::Vector4::ywzy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21228c0 | Name: _ZNK3G3D7Vector44zwzyEv
G3D::Vector4 __fastcall G3D::Vector4::zwzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x21228e0 | Name: _ZNK3G3D7Vector44wwzyEv
G3D::Vector4 __fastcall G3D::Vector4::wwzy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122900 | Name: _ZNK3G3D7Vector44xxwyEv
G3D::Vector4 __fastcall G3D::Vector4::xxwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2122920 | Name: _ZNK3G3D7Vector44yxwyEv
G3D::Vector4 __fastcall G3D::Vector4::yxwy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2122940 | Name: _ZNK3G3D7Vector44zxwyEv
G3D::Vector4 __fastcall G3D::Vector4::zxwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122960 | Name: _ZNK3G3D7Vector44wxwyEv
G3D::Vector4 __fastcall G3D::Vector4::wxwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122980 | Name: _ZNK3G3D7Vector44xywyEv
G3D::Vector4 __fastcall G3D::Vector4::xywy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  result.z = this->w;
  return result;
}


// Address: 0x21229a0 | Name: _ZNK3G3D7Vector44yywyEv
G3D::Vector4 __fastcall G3D::Vector4::yywy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21229c0 | Name: _ZNK3G3D7Vector44zywyEv
G3D::Vector4 __fastcall G3D::Vector4::zywy(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  return result;
}


// Address: 0x21229e0 | Name: _ZNK3G3D7Vector44wywyEv
G3D::Vector4 __fastcall G3D::Vector4::wywy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122a00 | Name: _ZNK3G3D7Vector44xzwyEv
G3D::Vector4 __fastcall G3D::Vector4::xzwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122a20 | Name: _ZNK3G3D7Vector44yzwyEv
G3D::Vector4 __fastcall G3D::Vector4::yzwy(const G3D::Vector4 *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x2122a30 | Name: _ZNK3G3D7Vector44zzwyEv
G3D::Vector4 __fastcall G3D::Vector4::zzwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122a50 | Name: _ZNK3G3D7Vector44wzwyEv
G3D::Vector4 __fastcall G3D::Vector4::wzwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122a70 | Name: _ZNK3G3D7Vector44xwwyEv
G3D::Vector4 __fastcall G3D::Vector4::xwwy(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122a90 | Name: _ZNK3G3D7Vector44ywwyEv
G3D::Vector4 __fastcall G3D::Vector4::ywwy(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122ab0 | Name: _ZNK3G3D7Vector44zwwyEv
G3D::Vector4 __fastcall G3D::Vector4::zwwy(const G3D::Vector4 *this)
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


// Address: 0x2122ad0 | Name: _ZNK3G3D7Vector44wwwyEv
G3D::Vector4 __fastcall G3D::Vector4::wwwy(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122af0 | Name: _ZNK3G3D7Vector44xxxzEv
G3D::Vector4 __fastcall G3D::Vector4::xxxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2122b10 | Name: _ZNK3G3D7Vector44yxxzEv
G3D::Vector4 __fastcall G3D::Vector4::yxxz(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122b30 | Name: _ZNK3G3D7Vector44zxxzEv
G3D::Vector4 __fastcall G3D::Vector4::zxxz(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122b50 | Name: _ZNK3G3D7Vector44wxxzEv
G3D::Vector4 __fastcall G3D::Vector4::wxxz(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122b70 | Name: _ZNK3G3D7Vector44xyxzEv
G3D::Vector4 __fastcall G3D::Vector4::xyxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2122b90 | Name: _ZNK3G3D7Vector44yyxzEv
G3D::Vector4 __fastcall G3D::Vector4::yyxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122bb0 | Name: _ZNK3G3D7Vector44zyxzEv
G3D::Vector4 __fastcall G3D::Vector4::zyxz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2122bd0 | Name: _ZNK3G3D7Vector44wyxzEv
G3D::Vector4 __fastcall G3D::Vector4::wyxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122bf0 | Name: _ZNK3G3D7Vector44xzxzEv
G3D::Vector4 __fastcall G3D::Vector4::xzxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122c00 | Name: _ZNK3G3D7Vector44yzxzEv
G3D::Vector4 __fastcall G3D::Vector4::yzxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.w = result.y;
  result.z = this->x;
  return result;
}


// Address: 0x2122c20 | Name: _ZNK3G3D7Vector44zzxzEv
G3D::Vector4 __fastcall G3D::Vector4::zzxz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122c40 | Name: _ZNK3G3D7Vector44wzxzEv
G3D::Vector4 __fastcall G3D::Vector4::wzxz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  return result;
}


// Address: 0x2122c60 | Name: _ZNK3G3D7Vector44xwxzEv
G3D::Vector4 __fastcall G3D::Vector4::xwxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122c80 | Name: _ZNK3G3D7Vector44ywxzEv
G3D::Vector4 __fastcall G3D::Vector4::ywxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2122ca0 | Name: _ZNK3G3D7Vector44zwxzEv
G3D::Vector4 __fastcall G3D::Vector4::zwxz(const G3D::Vector4 *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x2122cb0 | Name: _ZNK3G3D7Vector44wwxzEv
G3D::Vector4 __fastcall G3D::Vector4::wwxz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122cd0 | Name: _ZNK3G3D7Vector44xxyzEv
G3D::Vector4 __fastcall G3D::Vector4::xxyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2122ce0 | Name: _ZNK3G3D7Vector44yxyzEv
G3D::Vector4 __fastcall G3D::Vector4::yxyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2122d00 | Name: _ZNK3G3D7Vector44zxyzEv
G3D::Vector4 __fastcall G3D::Vector4::zxyz(const G3D::Vector4 *this)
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


// Address: 0x2122d20 | Name: _ZNK3G3D7Vector44wxyzEv
G3D::Vector4 __fastcall G3D::Vector4::wxyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2122d40 | Name: _ZNK3G3D7Vector44xyyzEv
G3D::Vector4 __fastcall G3D::Vector4::xyyz(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2122d50 | Name: _ZNK3G3D7Vector44yyyzEv
G3D::Vector4 __fastcall G3D::Vector4::yyyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2122d60 | Name: _ZNK3G3D7Vector44zyyzEv
G3D::Vector4 __fastcall G3D::Vector4::zyyz(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122d70 | Name: _ZNK3G3D7Vector44wyyzEv
G3D::Vector4 __fastcall G3D::Vector4::wyyz(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2122d80 | Name: _ZNK3G3D7Vector44xzyzEv
G3D::Vector4 __fastcall G3D::Vector4::xzyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  result.y = result.w;
  result.x = this->x;
  return result;
}


// Address: 0x2122da0 | Name: _ZNK3G3D7Vector44yzyzEv
G3D::Vector4 __fastcall G3D::Vector4::yzyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122db0 | Name: _ZNK3G3D7Vector44zzyzEv
G3D::Vector4 __fastcall G3D::Vector4::zzyz(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122dc0 | Name: _ZNK3G3D7Vector44wzyzEv
G3D::Vector4 __fastcall G3D::Vector4::wzyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  result.y = result.w;
  result.x = this->w;
  return result;
}


// Address: 0x2122de0 | Name: _ZNK3G3D7Vector44xwyzEv
G3D::Vector4 __fastcall G3D::Vector4::xwyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2122e00 | Name: _ZNK3G3D7Vector44ywyzEv
G3D::Vector4 __fastcall G3D::Vector4::ywyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2122e20 | Name: _ZNK3G3D7Vector44zwyzEv
G3D::Vector4 __fastcall G3D::Vector4::zwyz(const G3D::Vector4 *this)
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


// Address: 0x2122e40 | Name: _ZNK3G3D7Vector44wwyzEv
G3D::Vector4 __fastcall G3D::Vector4::wwyz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2122e50 | Name: _ZNK3G3D7Vector44xxzzEv
G3D::Vector4 __fastcall G3D::Vector4::xxzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122e70 | Name: _ZNK3G3D7Vector44yxzzEv
G3D::Vector4 __fastcall G3D::Vector4::yxzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122e90 | Name: _ZNK3G3D7Vector44zxzzEv
G3D::Vector4 __fastcall G3D::Vector4::zxzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122eb0 | Name: _ZNK3G3D7Vector44wxzzEv
G3D::Vector4 __fastcall G3D::Vector4::wxzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122ed0 | Name: _ZNK3G3D7Vector44xyzzEv
G3D::Vector4 __fastcall G3D::Vector4::xyzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122ee0 | Name: _ZNK3G3D7Vector44yyzzEv
G3D::Vector4 __fastcall G3D::Vector4::yyzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122f00 | Name: _ZNK3G3D7Vector44zyzzEv
G3D::Vector4 __fastcall G3D::Vector4::zyzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122f20 | Name: _ZNK3G3D7Vector44wyzzEv
G3D::Vector4 __fastcall G3D::Vector4::wyzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122f40 | Name: _ZNK3G3D7Vector44xzzzEv
G3D::Vector4 __fastcall G3D::Vector4::xzzz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122f60 | Name: _ZNK3G3D7Vector44yzzzEv
G3D::Vector4 __fastcall G3D::Vector4::yzzz(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2122f70 | Name: _ZNK3G3D7Vector44zzzzEv
G3D::Vector4 __fastcall G3D::Vector4::zzzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2122f80 | Name: _ZNK3G3D7Vector44wzzzEv
G3D::Vector4 __fastcall G3D::Vector4::wzzz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2122fa0 | Name: _ZNK3G3D7Vector44xwzzEv
G3D::Vector4 __fastcall G3D::Vector4::xwzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122fc0 | Name: _ZNK3G3D7Vector44ywzzEv
G3D::Vector4 __fastcall G3D::Vector4::ywzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122fe0 | Name: _ZNK3G3D7Vector44zwzzEv
G3D::Vector4 __fastcall G3D::Vector4::zwzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2122ff0 | Name: _ZNK3G3D7Vector44wwzzEv
G3D::Vector4 __fastcall G3D::Vector4::wwzz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2123010 | Name: _ZNK3G3D7Vector44xxwzEv
G3D::Vector4 __fastcall G3D::Vector4::xxwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2123030 | Name: _ZNK3G3D7Vector44yxwzEv
G3D::Vector4 __fastcall G3D::Vector4::yxwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2123050 | Name: _ZNK3G3D7Vector44zxwzEv
G3D::Vector4 __fastcall G3D::Vector4::zxwz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2123070 | Name: _ZNK3G3D7Vector44wxwzEv
G3D::Vector4 __fastcall G3D::Vector4::wxwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2123090 | Name: _ZNK3G3D7Vector44xywzEv
G3D::Vector4 __fastcall G3D::Vector4::xywz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x21230b0 | Name: _ZNK3G3D7Vector44yywzEv
G3D::Vector4 __fastcall G3D::Vector4::yywz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21230d0 | Name: _ZNK3G3D7Vector44zywzEv
G3D::Vector4 __fastcall G3D::Vector4::zywz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x21230f0 | Name: _ZNK3G3D7Vector44wywzEv
G3D::Vector4 __fastcall G3D::Vector4::wywz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2123110 | Name: _ZNK3G3D7Vector44xzwzEv
G3D::Vector4 __fastcall G3D::Vector4::xzwz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  return result;
}


// Address: 0x2123130 | Name: _ZNK3G3D7Vector44yzwzEv
G3D::Vector4 __fastcall G3D::Vector4::yzwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.w = result.y;
  result.z = this->w;
  return result;
}


// Address: 0x2123150 | Name: _ZNK3G3D7Vector44zzwzEv
G3D::Vector4 __fastcall G3D::Vector4::zzwz(const G3D::Vector4 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2123170 | Name: _ZNK3G3D7Vector44wzwzEv
G3D::Vector4 __fastcall G3D::Vector4::wzwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2123190 | Name: _ZNK3G3D7Vector44xwwzEv
G3D::Vector4 __fastcall G3D::Vector4::xwwz(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x21231b0 | Name: _ZNK3G3D7Vector44ywwzEv
G3D::Vector4 __fastcall G3D::Vector4::ywwz(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x21231d0 | Name: _ZNK3G3D7Vector44zwwzEv
G3D::Vector4 __fastcall G3D::Vector4::zwwz(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x21231e0 | Name: _ZNK3G3D7Vector44wwwzEv
G3D::Vector4 __fastcall G3D::Vector4::wwwz(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123200 | Name: _ZNK3G3D7Vector44xxxwEv
G3D::Vector4 __fastcall G3D::Vector4::xxxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2123220 | Name: _ZNK3G3D7Vector44yxxwEv
G3D::Vector4 __fastcall G3D::Vector4::yxxw(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123240 | Name: _ZNK3G3D7Vector44zxxwEv
G3D::Vector4 __fastcall G3D::Vector4::zxxw(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123260 | Name: _ZNK3G3D7Vector44wxxwEv
G3D::Vector4 __fastcall G3D::Vector4::wxxw(const G3D::Vector4 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123280 | Name: _ZNK3G3D7Vector44xyxwEv
G3D::Vector4 __fastcall G3D::Vector4::xyxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x21232a0 | Name: _ZNK3G3D7Vector44yyxwEv
G3D::Vector4 __fastcall G3D::Vector4::yyxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21232c0 | Name: _ZNK3G3D7Vector44zyxwEv
G3D::Vector4 __fastcall G3D::Vector4::zyxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21232e0 | Name: _ZNK3G3D7Vector44wyxwEv
G3D::Vector4 __fastcall G3D::Vector4::wyxw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2123300 | Name: _ZNK3G3D7Vector44xzxwEv
G3D::Vector4 __fastcall G3D::Vector4::xzxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123320 | Name: _ZNK3G3D7Vector44yzxwEv
G3D::Vector4 __fastcall G3D::Vector4::yzxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123340 | Name: _ZNK3G3D7Vector44zzxwEv
G3D::Vector4 __fastcall G3D::Vector4::zzxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2123360 | Name: _ZNK3G3D7Vector44wzxwEv
G3D::Vector4 __fastcall G3D::Vector4::wzxw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2123380 | Name: _ZNK3G3D7Vector44xwxwEv
G3D::Vector4 __fastcall G3D::Vector4::xwxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2123390 | Name: _ZNK3G3D7Vector44ywxwEv
G3D::Vector4 __fastcall G3D::Vector4::ywxw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  return result;
}


// Address: 0x21233b0 | Name: _ZNK3G3D7Vector44zwxwEv
G3D::Vector4 __fastcall G3D::Vector4::zwxw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.w = result.y;
  result.z = this->x;
  return result;
}


// Address: 0x21233d0 | Name: _ZNK3G3D7Vector44wwxwEv
G3D::Vector4 __fastcall G3D::Vector4::wwxw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21233f0 | Name: _ZNK3G3D7Vector44xxywEv
G3D::Vector4 __fastcall G3D::Vector4::xxyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2123410 | Name: _ZNK3G3D7Vector44yxywEv
G3D::Vector4 __fastcall G3D::Vector4::yxyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123430 | Name: _ZNK3G3D7Vector44zxywEv
G3D::Vector4 __fastcall G3D::Vector4::zxyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123450 | Name: _ZNK3G3D7Vector44wxywEv
G3D::Vector4 __fastcall G3D::Vector4::wxyw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2123470 | Name: _ZNK3G3D7Vector44xyywEv
G3D::Vector4 __fastcall G3D::Vector4::xyyw(const G3D::Vector4 *this)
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


// Address: 0x2123490 | Name: _ZNK3G3D7Vector44yyywEv
G3D::Vector4 __fastcall G3D::Vector4::yyyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x21234b0 | Name: _ZNK3G3D7Vector44zyywEv
G3D::Vector4 __fastcall G3D::Vector4::zyyw(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21234d0 | Name: _ZNK3G3D7Vector44wyywEv
G3D::Vector4 __fastcall G3D::Vector4::wyyw(const G3D::Vector4 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x21234f0 | Name: _ZNK3G3D7Vector44xzywEv
G3D::Vector4 __fastcall G3D::Vector4::xzyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  return result;
}


// Address: 0x2123510 | Name: _ZNK3G3D7Vector44yzywEv
G3D::Vector4 __fastcall G3D::Vector4::yzyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2123530 | Name: _ZNK3G3D7Vector44zzywEv
G3D::Vector4 __fastcall G3D::Vector4::zzyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2123550 | Name: _ZNK3G3D7Vector44wzywEv
G3D::Vector4 __fastcall G3D::Vector4::wzyw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(w_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2123570 | Name: _ZNK3G3D7Vector44xwywEv
G3D::Vector4 __fastcall G3D::Vector4::xwyw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  return result;
}


// Address: 0x2123590 | Name: _ZNK3G3D7Vector44ywywEv
G3D::Vector4 __fastcall G3D::Vector4::ywyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->w)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x21235b0 | Name: _ZNK3G3D7Vector44zwywEv
G3D::Vector4 __fastcall G3D::Vector4::zwyw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  result.w = result.y;
  result.z = this->y;
  return result;
}


// Address: 0x21235d0 | Name: _ZNK3G3D7Vector44wwywEv
G3D::Vector4 __fastcall G3D::Vector4::wwyw(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21235f0 | Name: _ZNK3G3D7Vector44xxzwEv
G3D::Vector4 __fastcall G3D::Vector4::xxzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2123600 | Name: _ZNK3G3D7Vector44yxzwEv
G3D::Vector4 __fastcall G3D::Vector4::yxzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x2123620 | Name: _ZNK3G3D7Vector44zxzwEv
G3D::Vector4 __fastcall G3D::Vector4::zxzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x2123640 | Name: _ZNK3G3D7Vector44wxzwEv
G3D::Vector4 __fastcall G3D::Vector4::wxzw(const G3D::Vector4 *this)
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


// Address: 0x2123660 | Name: _ZNK3G3D7Vector44xyzwEv
G3D::Vector4 __fastcall G3D::Vector4::xyzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x2123670 | Name: _ZNK3G3D7Vector44yyzwEv
G3D::Vector4 __fastcall G3D::Vector4::yyzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2123680 | Name: _ZNK3G3D7Vector44zyzwEv
G3D::Vector4 __fastcall G3D::Vector4::zyzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  return result;
}


// Address: 0x21236a0 | Name: _ZNK3G3D7Vector44wyzwEv
G3D::Vector4 __fastcall G3D::Vector4::wyzw(const G3D::Vector4 *this)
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


// Address: 0x21236c0 | Name: _ZNK3G3D7Vector44xzzwEv
G3D::Vector4 __fastcall G3D::Vector4::xzzw(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x21236d0 | Name: _ZNK3G3D7Vector44yzzwEv
G3D::Vector4 __fastcall G3D::Vector4::yzzw(const G3D::Vector4 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x21236e0 | Name: _ZNK3G3D7Vector44zzzwEv
G3D::Vector4 __fastcall G3D::Vector4::zzzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21236f0 | Name: _ZNK3G3D7Vector44wzzwEv
G3D::Vector4 __fastcall G3D::Vector4::wzzw(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2123700 | Name: _ZNK3G3D7Vector44xwzwEv
G3D::Vector4 __fastcall G3D::Vector4::xwzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  result.y = result.w;
  result.x = this->x;
  return result;
}


// Address: 0x2123720 | Name: _ZNK3G3D7Vector44ywzwEv
G3D::Vector4 __fastcall G3D::Vector4::ywzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->z;
  result.y = result.w;
  result.x = this->y;
  return result;
}


// Address: 0x2123740 | Name: _ZNK3G3D7Vector44zwzwEv
G3D::Vector4 __fastcall G3D::Vector4::zwzw(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->z;
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2123750 | Name: _ZNK3G3D7Vector44wwzwEv
G3D::Vector4 __fastcall G3D::Vector4::wwzw(const G3D::Vector4 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2123760 | Name: _ZNK3G3D7Vector44xxwwEv
G3D::Vector4 __fastcall G3D::Vector4::xxww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123780 | Name: _ZNK3G3D7Vector44yxwwEv
G3D::Vector4 __fastcall G3D::Vector4::yxww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21237a0 | Name: _ZNK3G3D7Vector44zxwwEv
G3D::Vector4 __fastcall G3D::Vector4::zxww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21237c0 | Name: _ZNK3G3D7Vector44wxwwEv
G3D::Vector4 __fastcall G3D::Vector4::wxww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21237e0 | Name: _ZNK3G3D7Vector44xywwEv
G3D::Vector4 __fastcall G3D::Vector4::xyww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21237f0 | Name: _ZNK3G3D7Vector44yywwEv
G3D::Vector4 __fastcall G3D::Vector4::yyww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123810 | Name: _ZNK3G3D7Vector44zywwEv
G3D::Vector4 __fastcall G3D::Vector4::zyww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123830 | Name: _ZNK3G3D7Vector44wywwEv
G3D::Vector4 __fastcall G3D::Vector4::wyww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123850 | Name: _ZNK3G3D7Vector44xzwwEv
G3D::Vector4 __fastcall G3D::Vector4::xzww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123870 | Name: _ZNK3G3D7Vector44yzwwEv
G3D::Vector4 __fastcall G3D::Vector4::yzww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x2123880 | Name: _ZNK3G3D7Vector44zzwwEv
G3D::Vector4 __fastcall G3D::Vector4::zzww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21238a0 | Name: _ZNK3G3D7Vector44wzwwEv
G3D::Vector4 __fastcall G3D::Vector4::wzww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  return result;
}


// Address: 0x21238c0 | Name: _ZNK3G3D7Vector44xwwwEv
G3D::Vector4 __fastcall G3D::Vector4::xwww(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21238e0 | Name: _ZNK3G3D7Vector44ywwwEv
G3D::Vector4 __fastcall G3D::Vector4::ywww(const G3D::Vector4 *this)
{
  __m128 w_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  w_low = (__m128)LODWORD(this->w);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), w_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(w_low, w_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2123900 | Name: _ZNK3G3D7Vector44zwwwEv
G3D::Vector4 __fastcall G3D::Vector4::zwww(const G3D::Vector4 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->z);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2123910 | Name: _ZNK3G3D7Vector44wwwwEv
G3D::Vector4 __fastcall G3D::Vector4::wwww(const G3D::Vector4 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->w), (__m128)LODWORD(this->w), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


