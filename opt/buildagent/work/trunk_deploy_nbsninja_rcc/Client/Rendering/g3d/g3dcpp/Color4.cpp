// Address: 0x21073f0 | Name: _ZN3G3D6Color43oneEv
const G3D::Color4 *__cdecl G3D::Color4::one()
{
  if ( !(_BYTE)byte_2AD5B70 && __cxa_guard_acquire(&byte_2AD5B70) )
  {
    stru_2AD5B60 = (const G3D::Color4)stru_3E5460;
    __cxa_guard_release(&byte_2AD5B70);
  }
  return &stru_2AD5B60;
}


// Address: 0x2107430 | Name: _ZN3G3D6Color44zeroEv
const G3D::Color4 *__cdecl G3D::Color4::zero()
{
  if ( !(_BYTE)byte_2AD5B88 && __cxa_guard_acquire(&byte_2AD5B88) )
  {
    stru_2AD5B78 = 0;
    __cxa_guard_release(&byte_2AD5B88);
  }
  return &stru_2AD5B78;
}


// Address: 0x2107470 | Name: _ZN3G3D6Color43infEv
const G3D::Color4 *__cdecl G3D::Color4::inf()
{
  float v1; // xmm0_4
  float v2; // [rsp+4h] [rbp-14h]
  float v3; // [rsp+8h] [rbp-10h]
  float v4; // [rsp+Ch] [rbp-Ch]

  if ( !(_BYTE)byte_2AD5BA0 && __cxa_guard_acquire(&byte_2AD5BA0) )
  {
    v4 = G3D::finf();
    v3 = G3D::finf();
    v2 = G3D::finf();
    v1 = G3D::finf();
    stru_2AD5B90.r = v4;
    stru_2AD5B90.g = v3;
    stru_2AD5B90.b = v2;
    stru_2AD5B90.a = v1;
    __cxa_guard_release(&byte_2AD5BA0);
  }
  return &stru_2AD5B90;
}


// Address: 0x2107520 | Name: _ZN3G3D6Color43nanEv
const G3D::Color4 *__cdecl G3D::Color4::nan()
{
  float v1; // xmm0_4
  float v2; // [rsp+4h] [rbp-14h]
  float v3; // [rsp+8h] [rbp-10h]
  float v4; // [rsp+Ch] [rbp-Ch]

  if ( !(_BYTE)byte_2AD5BB8 && __cxa_guard_acquire(&byte_2AD5BB8) )
  {
    v4 = G3D::fnan();
    v3 = G3D::fnan();
    v2 = G3D::fnan();
    v1 = G3D::fnan();
    stru_2AD5BA8.r = v4;
    stru_2AD5BA8.g = v3;
    stru_2AD5BA8.b = v2;
    stru_2AD5BA8.a = v1;
    __cxa_guard_release(&byte_2AD5BB8);
  }
  return &stru_2AD5BA8;
}


// Address: 0x21075d0 | Name: _ZN3G3D6Color45clearEv
const G3D::Color4 *__cdecl G3D::Color4::clear()
{
  if ( !(_BYTE)byte_2AD5B88 && __cxa_guard_acquire(&byte_2AD5B88) )
  {
    stru_2AD5B78 = 0;
    __cxa_guard_release(&byte_2AD5B88);
  }
  return &stru_2AD5B78;
}


// Address: 0x2107610 | Name: _ZN3G3D6Color4C2ERKNS_7Vector4E
void __fastcall G3D::Color4::Color4(G3D::Color4 *this, const G3D::Vector4 *v)
{
  *this = *(G3D::Color4 *)v;
}


// Address: 0x2107620 | Name: _ZN3G3D6Color4C2ERKNS_11Color4uint8E
void __fastcall G3D::Color4::Color4(G3D::Color4 *this, const G3D::Color4uint8 *c)
{
  *(__m128 *)this = _mm_mul_ps(
                      _mm_cvtepi32_ps(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(_mm_cvtsi32_si128((unsigned int)*c), (__m128i)0LL),
                          (__m128i)0LL)),
                      (__m128)xmmword_3EA2B0);
}


// Address: 0x2107640 | Name: _ZN3G3D6Color4dVEf
G3D::Color4 *__fastcall G3D::Color4::operator/=(G3D::Color4 *this, float a2, float fScalar)
{
  __m128 v3; // xmm1

  if ( a2 == 0.0 )
  {
    this->r = G3D::finf();
    this->g = G3D::finf();
    this->b = G3D::finf();
    this->a = G3D::finf();
  }
  else
  {
    v3 = (__m128)0x3F800000u;
    v3.m128_f32[0] = 1.0 / a2;
    *(__m128 *)this = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0), *(__m128 *)this);
  }
  return this;
}


// Address: 0x21076a0 | Name: _ZNK3G3D6Color48hashCodeEv
size_t __fastcall G3D::Color4::hashCode(const G3D::Color4 *this)
{
  return (unsigned int)(LODWORD(this->r) + 37 * LODWORD(this->g) + 101 * LODWORD(this->b) + 241 * LODWORD(this->a));
}


// Address: 0x21076c0 | Name: _ZN3G3D6Color48fromARGBEj
G3D::Color4 __fastcall G3D::Color4::fromARGB(G3D::uint32 x)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  G3D::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1.m128_f32[0] = (float)BYTE2(x) * 0.0039215689;
  v3.m128_f32[0] = (float)BYTE1(x) * 0.0039215689;
  v1.m128_u64[0] = _mm_unpacklo_ps(v1, v3).m128_u64[0];
  v2.m128_f32[0] = (float)(unsigned __int8)x * 0.0039215689;
  v4.m128_f32[0] = (float)HIBYTE(x) * 0.0039215689;
  v2.m128_u64[0] = _mm_unpacklo_ps(v2, v4).m128_u64[0];
  result.r = v1.m128_f32[0];
  result.g = v1.m128_f32[1];
  result.b = v2.m128_f32[0];
  result.a = v2.m128_f32[1];
  return result;
}


// Address: 0x2107710 | Name: _ZNK3G3D6Color4dvEf
double __fastcall G3D::Color4::operator/(const G3D::Color4 *this, float a2, float fScalar)
{
  G3D::Color4 *v3; // rcx
  __int64 v5; // [rsp+10h] [rbp-8h] BYREF

  v5 = 0;
  if ( a2 == 0.0 )
  {
    G3D::Color4::inf();
    v3 = &stru_2AD5B90;
  }
  else
  {
    *(float *)&v5 = this->r * (float)(1.0 / a2);
    *((float *)&v5 + 1) = this->g * (float)(1.0 / a2);
    v3 = (G3D::Color4 *)&v5;
  }
  return *(double *)&v3->r;
}


// Address: 0x21077b0 | Name: _ZN3G3D6Color48fromABGREj
G3D::Color4 __fastcall G3D::Color4::fromABGR(G3D::uint32 x)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  G3D::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1.m128_f32[0] = (float)(unsigned __int8)x * 0.0039215689;
  v3.m128_f32[0] = (float)BYTE1(x) * 0.0039215689;
  v1.m128_u64[0] = _mm_unpacklo_ps(v1, v3).m128_u64[0];
  v2.m128_f32[0] = (float)BYTE2(x) * 0.0039215689;
  v4.m128_f32[0] = (float)HIBYTE(x) * 0.0039215689;
  v2.m128_u64[0] = _mm_unpacklo_ps(v2, v4).m128_u64[0];
  result.r = v1.m128_f32[0];
  result.g = v1.m128_f32[1];
  result.b = v2.m128_f32[0];
  result.a = v2.m128_f32[1];
  return result;
}


