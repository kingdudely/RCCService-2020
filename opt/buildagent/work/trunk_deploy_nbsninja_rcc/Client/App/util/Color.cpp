// Address: 0x192e350 | Name: _ZN3RBX5Color15getColorByIndexEi
const G3D::Color3 *__fastcall RBX::Color::getColorByIndex(int i)
{
  if ( !(_BYTE)byte_2A5FE00 && __cxa_guard_acquire(&byte_2A5FE00) )
  {
    xmmword_2A5FDF0 = 0;
    xmmword_2A5FDE0 = 0;
    xmmword_2A5FDD0 = 0;
    xmmword_2A5FDC0 = 0;
    xmmword_2A5FDB0 = 0;
    xmmword_2A5FDA0 = 0;
    xmmword_2A5FD90 = 0;
    xmmword_2A5FD80 = 0;
    xmmword_2A5FD70 = 0;
    xmmword_2A5FD60 = 0;
    xmmword_2A5FD50 = 0;
    *(_OWORD *)&xmmword_2A5FD40[0].rgb.r = 0;
    __cxa_guard_release(&byte_2A5FE00);
    if ( byte_2A5FD38 )
      return &xmmword_2A5FD40[i % 16].rgb;
    goto LABEL_3;
  }
  if ( !byte_2A5FD38 )
  {
LABEL_3:
    *(_OWORD *)&xmmword_2A5FD40[0].rgb.r = xmmword_3E4DF0;
    xmmword_2A5FD50 = xmmword_3E72D0;
    xmmword_2A5FD60 = xmmword_3E6290;
    xmmword_2A5FD70 = xmmword_3E54B0;
    xmmword_2A5FD80 = xmmword_3E4A20;
    xmmword_2A5FD90 = xmmword_3E6E80;
    xmmword_2A5FDA0 = xmmword_3E8000;
    xmmword_2A5FDB0 = xmmword_3E9D30;
    xmmword_2A5FDC0 = xmmword_3E9D40;
    xmmword_2A5FDD0 = xmmword_3E6E90;
    xmmword_2A5FDE0 = xmmword_3E6810;
    xmmword_2A5FDF0 = xmmword_3E54C0;
    byte_2A5FD38 = 1;
  }
  return &xmmword_2A5FD40[i % 16].rgb;
}


// Address: 0x192e4d0 | Name: _ZN3RBX5Color15colorFromIndex8Ei
const G3D::Color3 *__fastcall RBX::Color::colorFromIndex8(int index)
{
  int v2; // edi

  v2 = 13;
  if ( (unsigned int)index <= 6 )
    v2 = dword_528620[index];
  return RBX::Color::getColorByIndex(v2);
}


// Address: 0x192e4f0 | Name: _ZN3RBX5Color12colorFromIntEj
G3D::Color3 __fastcall RBX::Color::colorFromInt(unsigned int i)
{
  const G3D::Color3 *ColorByIndex; // rax
  const G3D::Color3 *v2; // rax
  float b; // [rsp+Ch] [rbp-1Ch]
  __m128 v6; // [rsp+10h] [rbp-18h]
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  ColorByIndex = RBX::Color::getColorByIndex(i % 0xF);
  v6 = (__m128)*(unsigned __int64 *)&ColorByIndex->r;
  b = ColorByIndex->b;
  v2 = RBX::Color::getColorByIndex(i % 0xD + 3);
  *(_QWORD *)&result.r = _mm_add_ps(
                           _mm_mul_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v2->r, v6), *(__m128 *)&stru_3EB1B0.x),
                           v6).m128_u64[0];
  result.b = (float)((float)(v2->b - b) * 0.5) + b;
  return result;
}


// Address: 0x192e580 | Name: _ZN3RBX5Color15colorFromStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
G3D::Color3 __fastcall RBX::Color::colorFromString(const std::string *s)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // eax
  int v3; // ebx
  const G3D::Color3 *ColorByIndex; // rax
  const G3D::Color3 *v5; // rax
  const G3D::Color3 *v8; // rax
  float b; // [rsp+Ch] [rbp-1Ch]
  __m128 v10; // [rsp+10h] [rbp-18h]
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(unsigned __int8 *)s;
  if ( (v1 & 1) != 0 )
  {
    if ( *((_QWORD *)s + 1) > 7u )
    {
LABEL_3:
      v2 = RBX::Hash::hash(s);
      v3 = v2 % 0xD + 3;
      ColorByIndex = RBX::Color::getColorByIndex(v2 % 0xF);
      v10 = (__m128)*(unsigned __int64 *)&ColorByIndex->r;
      b = ColorByIndex->b;
      v5 = RBX::Color::getColorByIndex(v3);
      *(_QWORD *)&result.r = _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_sub_ps((__m128)*(unsigned __int64 *)&v5->r, v10),
                                 *(__m128 *)&stru_3EB1B0.x),
                               v10).m128_u64[0];
      result.b = (float)((float)(v5->b - b) * 0.5) + b;
      return result;
    }
  }
  else if ( v1 >> 1 > 7 )
  {
    goto LABEL_3;
  }
  v8 = G3D::Color3::white();
  *(_QWORD *)&result.r = *(_QWORD *)&v8->r;
  result.b = v8->b;
  return result;
}


// Address: 0x192e650 | Name: _ZN3RBX5Color16colorFromPointerEPv
G3D::Color3 __fastcall RBX::Color::colorFromPointer(void *pointer)
{
  const G3D::Color3 *ColorByIndex; // rax
  const G3D::Color3 *v2; // rax
  float b; // [rsp+Ch] [rbp-1Ch]
  __m128 v6; // [rsp+10h] [rbp-18h]
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  ColorByIndex = RBX::Color::getColorByIndex((unsigned int)pointer % 0xF);
  v6 = (__m128)*(unsigned __int64 *)&ColorByIndex->r;
  b = ColorByIndex->b;
  v2 = RBX::Color::getColorByIndex((unsigned int)pointer % 0xD + 3);
  *(_QWORD *)&result.r = _mm_add_ps(
                           _mm_mul_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v2->r, v6), *(__m128 *)&stru_3EB1B0.x),
                           v6).m128_u64[0];
  result.b = (float)((float)(v2->b - b) * 0.5) + b;
  return result;
}


// Address: 0x192e6e0 | Name: _ZN3RBX5Color20colorFromTemperatureEf
__m128 __fastcall RBX::Color::colorFromTemperature(float a1, float value)
{
  float v2; // xmm2_4
  const G3D::Color3 *v3; // rbx
  const G3D::Color3 *v4; // rax
  float v5; // xmm6_4
  __m128 r_low; // xmm0
  __m128 g_low; // xmm4

  v2 = fminf(1.0, fmaxf(0.0, a1)) * 6.0;
  if ( v2 >= 1.0 )
  {
    if ( v2 >= 2.0 )
    {
      if ( v2 >= 3.0 )
      {
        if ( v2 >= 4.0 )
        {
          if ( v2 >= 5.0 )
          {
            v3 = G3D::Color3::yellow();
            v4 = G3D::Color3::white();
            v5 = v2 + -5.0;
          }
          else
          {
            v3 = G3D::Color3::orange();
            v4 = G3D::Color3::yellow();
            v5 = v2 + -4.0;
          }
        }
        else
        {
          v3 = G3D::Color3::red();
          v4 = G3D::Color3::orange();
          v5 = v2 + -3.0;
        }
      }
      else
      {
        v3 = G3D::Color3::purple();
        v4 = G3D::Color3::red();
        v5 = v2 + -2.0;
      }
    }
    else
    {
      v3 = G3D::Color3::blue();
      v4 = G3D::Color3::purple();
      v5 = v2 + -1.0;
    }
  }
  else
  {
    v3 = G3D::Color3::black();
    v4 = G3D::Color3::blue();
    v5 = v2;
  }
  r_low = (__m128)LODWORD(v4->r);
  g_low = (__m128)LODWORD(v4->g);
  r_low.m128_f32[0] = (float)((float)(r_low.m128_f32[0] - v3->r) * v5) + v3->r;
  g_low.m128_f32[0] = (float)((float)(g_low.m128_f32[0] - v3->g) * v5) + v3->g;
  return _mm_unpacklo_ps(r_low, g_low);
}


// Address: 0x192e840 | Name: _GLOBAL__sub_I_Color.cpp
void __cdecl GLOBAL__sub_I_Color_cpp()
{
  qword_2A5FD20 = (__int64)boost::system::generic_category();
  qword_2A5FD28 = (__int64)boost::system::generic_category();
  qword_2A5FD30 = (__int64)boost::system::system_category();
}


