// Address: 0x211f8f0 | Name: _ZN3G3D7Vector3C2ERKNS_6Color3E
void __fastcall G3D::Vector3::Vector3(G3D::Vector3 *this, const G3D::Color3 *v)
{
  *this = (G3D::Vector3)*v;
}


// Address: 0x211f910 | Name: _ZN3G3D7Vector3C2ERKNS_12Vector3int32E
void __fastcall G3D::Vector3::Vector3(G3D::Vector3 *this, const G3D::Vector3int32 *v)
{
  this->x = (float)v->x;
  this->y = (float)v->y;
  this->z = (float)v->z;
}


// Address: 0x211f940 | Name: _ZN3G3D7Vector3C2ERKNS_11Vector4int8E
void __fastcall G3D::Vector3::Vector3(G3D::Vector3 *this, const G3D::Vector4int8 *v)
{
  this->x = (float)v->x / 127.0;
  this->y = (float)v->y / 127.0;
  this->z = (float)v->z / 127.0;
}


// Address: 0x211f980 | Name: _ZN3G3D7Vector36ignoreEv
G3D::Vector3 *__cdecl G3D::Vector3::ignore()
{
  return &stru_2AD5D40;
}


// Address: 0x211f990 | Name: _ZNK3G3D7Vector311primaryAxisEv
G3D::Vector3::Axis __fastcall G3D::Vector3::primaryAxis(const G3D::Vector3 *this)
{
  __m128i si128; // xmm1
  float v2; // xmm0_4
  __m128i v3; // xmm2
  float v4; // xmm1_4
  G3D::Vector3::Axis result; // eax

  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v2 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->x)), si128).m128i_i32;
  v3 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&this->y), si128);
  v4 = *(float *)_mm_shuffle_epi32(v3, 229).m128i_i32;
  result = 2 - (*(float *)v3.m128i_i32 > v4);
  if ( v2 > *(float *)v3.m128i_i32 )
    return 2 * (v2 <= v4);
  return result;
}


// Address: 0x211f9d0 | Name: _ZNK3G3D7Vector38hashCodeEv
size_t __fastcall G3D::Vector3::hashCode(const G3D::Vector3 *this)
{
  G3D::Vector4 v2; // [rsp+8h] [rbp-10h] BYREF

  v2.x = this->x;
  v2.y = this->y;
  v2.z = this->z;
  v2.w = 0.0;
  return G3D::Vector4::hashCode(&v2);
}


// Address: 0x211fa00 | Name: _ZN3G3DlsERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_7Vector3E
std::ostream *__fastcall G3D::operator<<(std::ostream *os, const G3D::Vector3 *v)
{
  const char *p_str; // rsi
  size_t v3; // rdx
  std::ostream *v4; // rbx
  unsigned __int8 v6; // [rsp+8h] [rbp-20h] BYREF
  char __str; // [rsp+9h] [rbp-1Fh] BYREF
  size_t v8; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  RBX::format((RBX *)&v6, "(%g, %g, %g)", v->x, v->y, v->z);
  if ( (v6 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v3 = v8;
  }
  else
  {
    v3 = (unsigned __int64)v6 >> 1;
    p_str = &__str;
  }
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)os, p_str, v3);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x211faa0 | Name: _ZNK3G3D7Vector38toStringEv
G3D::Vector3 *__fastcall G3D::Vector3::toString(G3D::Vector3 *this, float *a2)
{
  RBX::format((RBX *)this, "(%g, %g, %g)", *a2, a2[1], a2[2]);
  return this;
}


// Address: 0x211fae0 | Name: _ZN3G3D5frandEv
double __cdecl G3D::frand()
{
  return (double)rand() / 2147483647.0;
}


// Address: 0x211fb00 | Name: _ZN3G3D7Vector3C2ERKNS_12Vector3int16E
void __fastcall G3D::Vector3::Vector3(G3D::Vector3 *this, const G3D::Vector3int16 *v)
{
  this->x = (float)v->x;
  this->y = (float)v->y;
  this->z = (float)v->z;
}


// Address: 0x211fb30 | Name: _ZN3G3D7Vector36randomERNS_6RandomE
G3D::Vector3 __fastcall G3D::Vector3::random(G3D::Random *r)
{
  __int64 v3; // [rsp+8h] [rbp-10h] BYREF
  float v4; // [rsp+10h] [rbp-8h] BYREF
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = 0;
  v4 = 0.0;
  (*((void (__fastcall **)(G3D::Random *, __int64 *, char *, float *))r->_vptr$Random + 11))(
    r,
    &v3,
    (char *)&v3 + 4,
    &v4);
  *(_QWORD *)&result.x = v3;
  result.z = v4;
  return result;
}


// Address: 0x211fb70 | Name: _ZN3G3D7Vector37unitizeEf
float __fastcall G3D::Vector3::unitize(G3D::Vector3 *this, float a2, float fTolerance)
{
  float x; // xmm3_4
  __m128 v5; // xmm2
  __m128 v6; // xmm4
  float v7; // xmm4_4
  float result; // xmm0_4

  x = this->x;
  v5 = (__m128)*(unsigned __int64 *)&this->y;
  v6 = _mm_mul_ps(v5, v5);
  v7 = fsqrt(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(x * x) + v6.m128_f32[0]));
  result = 0.0;
  if ( v7 > a2 )
  {
    this->x = x * (float)(1.0 / v7);
    this->y = v5.m128_f32[0] * (float)(1.0 / v7);
    this->z = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] * (float)(1.0 / v7);
    return v7;
  }
  return result;
}


// Address: 0x211fc70 | Name: _ZN3G3D7Vector313cosHemiRandomERKS0_RNS_6RandomE
G3D::Vector3 __fastcall G3D::Vector3::cosHemiRandom(const G3D::Vector3 *normal, G3D::Random *r)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  __m128 v4; // xmm4
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 z_low; // xmm6
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  __m128 v12; // xmm6
  __m128 v13; // xmm5
  float v16; // [rsp+4h] [rbp-14h] BYREF
  float v17; // [rsp+8h] [rbp-10h] BYREF
  unsigned int v18[3]; // [rsp+Ch] [rbp-Ch] BYREF
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  (*((void (__fastcall **)(G3D::Random *, unsigned int *, float *, float *))r->_vptr$Random + 8))(r, v18, &v17, &v16);
  v2 = (__m128)*(unsigned __int64 *)&normal->x;
  v3 = (__m128)0x3F800000u;
  v4 = (__m128)0x3F800000u;
  if ( fabs(v2.m128_f32[0]) >= 0.89999998 )
    v4 = *(__m128 *)&up.x;
  v5 = _mm_mul_ps(v2, v4);
  v6 = 0;
  z_low = (__m128)LODWORD(normal->z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * 0.0)
                    + (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]);
  v8 = _mm_sub_ps(v4, _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v2));
  v6.m128_f32[0] = 0.0 - (float)(normal->z * z_low.m128_f32[0]);
  v9 = _mm_mul_ps(v8, v8);
  v3.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(v6.m128_f32[0] * v6.m128_f32[0])
                   + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]));
  v6.m128_f32[0] = v6.m128_f32[0] * v3.m128_f32[0];
  v10 = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), v8);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v13 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 225), v2);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v16), (__m128)LODWORD(v16), 224), v2),
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps((__m128)LODWORD(v17), (__m128)LODWORD(v17), 224),
                               _mm_sub_ps(
                                 _mm_mul_ps(
                                   _mm_unpacklo_ps(v6, v10),
                                   _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(normal->z), v11, 0), v11, 226)),
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(_mm_shuffle_ps(v6, v12, 0), v12, 226),
                                   _mm_unpacklo_ps((__m128)LODWORD(normal->z), v2)))),
                             _mm_mul_ps(_mm_shuffle_ps((__m128)v18[0], (__m128)v18[0], 224), v10))).m128_u64[0];
  result.z = (float)(normal->z * v16)
           + (float)((float)((float)(v13.m128_f32[0] - _mm_shuffle_ps(v13, v13, 229).m128_f32[0]) * v17)
                   + (float)(v6.m128_f32[0] * *(float *)v18));
  return result;
}


// Address: 0x211fdc0 | Name: _ZN3G3D7Vector316cosPowHemiRandomERKS0_fRNS_6RandomE
__m128 __fastcall G3D::Vector3::cosPowHemiRandom(const G3D::Vector3 *normal, double a2, float k, G3D::Random *r)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  __m128 v6; // xmm4
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  __m128 z_low; // xmm6
  __m128 v10; // xmm4
  __m128 v11; // xmm5
  __m128 v12; // xmm0
  __m128 v13; // xmm4
  __m128 v14; // xmm6
  unsigned int v16; // [rsp+4h] [rbp-14h] BYREF
  unsigned int v17; // [rsp+8h] [rbp-10h] BYREF
  _DWORD v18[3]; // [rsp+Ch] [rbp-Ch] BYREF

  (*((void (__fastcall **)(G3D::Random *, _DWORD *, unsigned int *, unsigned int *, double, float))r->_vptr$Random + 9))(
    r,
    v18,
    &v17,
    &v16,
    a2,
    k);
  v4 = (__m128)*(unsigned __int64 *)&normal->x;
  v5 = (__m128)0x3F800000u;
  v6 = (__m128)0x3F800000u;
  if ( fabs(v4.m128_f32[0]) >= 0.89999998 )
    v6 = *(__m128 *)&up.x;
  v7 = _mm_mul_ps(v4, v6);
  v8 = 0;
  z_low = (__m128)LODWORD(normal->z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * 0.0)
                    + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0]);
  v10 = _mm_sub_ps(v6, _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v4));
  v8.m128_f32[0] = 0.0 - (float)(normal->z * z_low.m128_f32[0]);
  v11 = _mm_mul_ps(v10, v10);
  v5.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(v8.m128_f32[0] * v8.m128_f32[0])
                   + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  v8.m128_f32[0] = v8.m128_f32[0] * v5.m128_f32[0];
  v12 = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v10);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v14 = _mm_shuffle_ps(v12, v12, 229);
  return _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps((__m128)v16, (__m128)v16, 224), v4),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)v17, (__m128)v17, 224),
               _mm_sub_ps(
                 _mm_mul_ps(
                   _mm_unpacklo_ps(v8, v12),
                   _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(normal->z), v13, 0), v13, 226)),
                 _mm_mul_ps(
                   _mm_shuffle_ps(_mm_shuffle_ps(v8, v14, 0), v14, 226),
                   _mm_unpacklo_ps((__m128)LODWORD(normal->z), v4)))),
             _mm_mul_ps(_mm_shuffle_ps((__m128)v18[0], (__m128)v18[0], 224), v12)));
}


// Address: 0x211ff10 | Name: _ZN3G3D7Vector310hemiRandomERKS0_RNS_6RandomE
G3D::Vector3 __fastcall G3D::Vector3::hemiRandom(const G3D::Vector3 *normal, G3D::Random *r)
{
  __m128 v3; // xmm5
  __m128 v4; // xmm1
  float v5; // xmm3_4
  __m128 v6; // xmm1
  __m128 v7; // xmm4
  __m128 v8; // xmm1
  unsigned __int64 v10; // [rsp+0h] [rbp-18h] BYREF
  unsigned int v11[4]; // [rsp+8h] [rbp-10h] BYREF
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v10 = 0;
  *(float *)v11 = 0.0;
  (*((void (__fastcall **)(G3D::Random *, unsigned __int64 *, char *, unsigned int *))r->_vptr$Random + 11))(
    r,
    &v10,
    (char *)&v10 + 4,
    v11);
  *(_QWORD *)&result.x = v10;
  v3 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v4 = _mm_mul_ps(
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)v11[0], v3, 0), v3, 226),
         (__m128)*(unsigned __int64 *)&normal->y);
  v5 = (float)(normal->x * *(float *)&v10) + v4.m128_f32[0];
  v6 = _mm_shuffle_ps(v4, v4, 229);
  v6.m128_f32[0] = v6.m128_f32[0] + v5;
  v7.m128_i32[0] = 0;
  if ( v6.m128_f32[0] < 0.0 )
    *(_QWORD *)&result.x = v10 ^ 0x8000000080000000LL;
  v8 = _mm_cmplt_ss(v6, v7);
  LODWORD(result.z) = _mm_andnot_ps(v8, (__m128)v11[0]).m128_u32[0]
                    | COERCE_UNSIGNED_INT(-*(float *)v11) & v8.m128_i32[0];
  return result;
}


// Address: 0x2120410 | Name: _ZN3G3D7Vector324generateOrthonormalBasisERS0_S1_S1_b
void __fastcall G3D::Vector3::generateOrthonormalBasis(
        G3D::Vector3 *rkU,
        G3D::Vector3 *rkV,
        G3D::Vector3 *rkW,
        bool bUnitLengthW)
{
  float x; // xmm2_4
  float *p_y; // rax
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  float v8; // xmm1_4
  float v9; // xmm2_4
  float z; // xmm1_4
  float v11; // xmm0_4
  float v12; // eax
  float *p_z; // r8
  float *v14; // rcx
  float v15; // xmm2_4
  float v16; // xmm3_4
  __m128 y_low; // xmm5
  __m128 z_low; // xmm6
  float v19; // xmm1_4

  x = rkW->x;
  if ( bUnitLengthW )
  {
    p_y = &rkW->y;
    v6.m128_i32[0] = LODWORD(rkW->y);
  }
  else
  {
    p_y = &rkW->y;
    v6 = (__m128)*(unsigned __int64 *)&rkW->y;
    v7 = _mm_mul_ps(v6, v6);
    v8 = fsqrt(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)((float)(x * x) + v7.m128_f32[0]));
    if ( v8 > 0.000001 )
    {
      x = x * (float)(1.0 / v8);
      rkW->x = x;
      rkW->y = v6.m128_f32[0] * (float)(1.0 / v8);
      rkW->z = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] * (float)(1.0 / v8);
      v6.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / v8);
    }
  }
  v9 = fabs(x);
  z = rkW->z;
  if ( v9 < COERCE_FLOAT(v6.m128_i32[0] & 0x7FFFFFFF) || v9 < fabs(z) )
  {
    rkU->x = 0.0;
    rkU->y = z;
    v15 = -*p_y;
    p_z = &rkU->z;
    rkU->z = v15;
    v14 = &rkU->y;
    v11 = 0.0;
  }
  else
  {
    v11 = -v6.m128_f32[0];
    rkU->x = v11;
    v12 = rkW->x;
    rkU->y = rkW->x;
    p_z = &rkU->z;
    rkU->z = 0.0;
    v14 = &rkU->y;
    z = v12;
    v15 = 0.0;
  }
  v16 = fsqrt((float)(v15 * v15) + (float)((float)(z * z) + (float)(v11 * v11)));
  if ( v16 > 0.000001 )
  {
    v11 = v11 * (float)(1.0 / v16);
    rkU->x = v11;
    z = z * (float)(1.0 / v16);
    *v14 = z;
    v15 = v15 * (float)(1.0 / v16);
    *p_z = v15;
  }
  y_low = (__m128)LODWORD(rkW->y);
  z_low = (__m128)LODWORD(rkW->z);
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v15) - (float)(rkW->z * z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v11) - (float)(v15 * rkW->x);
  v19 = (float)(z * rkW->x) - (float)(rkW->y * v11);
  _mm_storel_ps((double *)&rkV->x, _mm_unpacklo_ps(y_low, z_low));
  rkV->z = v19;
}


// Address: 0x2120590 | Name: _ZN3G3D7Vector330generateStableOrthonormalBasisERS0_S1_S1_b
void __fastcall G3D::Vector3::generateStableOrthonormalBasis(
        G3D::Vector3 *rkU,
        G3D::Vector3 *rkV,
        G3D::Vector3 *rkW,
        bool bUnitLengthW)
{
  float *p_y; // rax
  float *p_z; // rcx
  __m128 v6; // xmm1
  __m128 x_low; // xmm8
  __m128 v8; // xmm3
  float v9; // xmm2_4
  __m128 v10; // xmm3
  __m128 z_low; // xmm5
  __m128 v12; // xmm6
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm5
  __m128 v17; // xmm6
  __m128 v18; // xmm0
  float v19; // xmm5_4
  __m128 v20; // xmm2
  __m128 v21; // xmm7
  __m128 v22; // xmm4
  __m128 v23; // xmm1
  float v24; // xmm4_4
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm4
  float v30; // xmm0_4
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  __m128 v34; // xmm4
  __m128 v35; // xmm3

  if ( bUnitLengthW )
  {
    p_y = &rkW->y;
    p_z = &rkW->z;
    v6 = (__m128)*(unsigned __int64 *)&rkW->y;
    x_low = (__m128)LODWORD(rkW->x);
  }
  else
  {
    x_low = (__m128)LODWORD(rkW->x);
    p_y = &rkW->y;
    p_z = &rkW->z;
    v6 = (__m128)*(unsigned __int64 *)&rkW->y;
    v8 = _mm_mul_ps(v6, v6);
    v9 = fsqrt(
           _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
         + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v8.m128_f32[0]));
    if ( v9 > 0.000001 )
    {
      v10 = (__m128)0x3F800000u;
      v10.m128_f32[0] = 1.0 / v9;
      x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v9);
      LODWORD(rkW->x) = x_low.m128_i32[0];
      v6 = _mm_mul_ps(v6, _mm_shuffle_ps(v10, v10, 224));
      LODWORD(rkW->y) = v6.m128_i32[0];
      LODWORD(rkW->z) = _mm_shuffle_ps(v6, v6, 229).m128_u32[0];
    }
  }
  z_low = (__m128)LODWORD(rkU->z);
  v14 = v6;
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)rkU);
  v13 = _mm_shuffle_ps(v6, v6, 229);
  v14.m128_f32[0] = (float)(v6.m128_f32[0] * z_low.m128_f32[0])
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32 * v13.m128_f32[0]);
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v13, 0), v13, 226), v12);
  v16 = _mm_unpacklo_ps(z_low, v12);
  v17 = _mm_unpacklo_ps(x_low, v6);
  v18 = _mm_sub_ps(v15, _mm_mul_ps(v16, v17));
  v16.m128_f32[0] = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
  v19 = fsqrt(
          (float)(v16.m128_f32[0] * v16.m128_f32[0])
        + (float)((float)(v18.m128_f32[0] * v18.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  v20 = (__m128)LODWORD(rkV->z);
  v21 = (__m128)*(unsigned __int64 *)&rkV->x;
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v20.m128_f32[0]) - (float)(v13.m128_f32[0] * v21.m128_f32[0]);
  v22 = (__m128)_mm_shuffle_epi32((__m128i)v21, 229);
  v23 = _mm_sub_ps(_mm_mul_ps(v6, v21), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v22, 0), v22, 226), v17));
  v20.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  v24 = fsqrt(
          (float)(v23.m128_f32[0] * v23.m128_f32[0])
        + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + (float)(v20.m128_f32[0] * v20.m128_f32[0])));
  if ( v19 <= v24 )
  {
    v31 = (__m128)0x3F800000u;
    v31.m128_f32[0] = 1.0 / v24;
    x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v24);
    v32 = _mm_mul_ps(v23, _mm_shuffle_ps(v31, v31, 224));
    v33 = _mm_shuffle_ps(v32, v32, 229);
    _mm_storel_ps((double *)&rkU->x, _mm_shuffle_ps(_mm_shuffle_ps(x_low, v33, 0), v33, 226));
    LODWORD(rkU->z) = v32.m128_i32[0];
    v34 = (__m128)*(unsigned int *)p_y;
    v30 = v33.m128_f32[0] * v34.m128_f32[0];
    v35 = (__m128)LODWORD(rkW->x);
    v29 = _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v34, (__m128)*(unsigned int *)p_z), v32),
            _mm_mul_ps(_mm_unpacklo_ps(x_low, v32), _mm_unpacklo_ps((__m128)*(unsigned int *)p_z, v35)));
    x_low.m128_f32[0] = x_low.m128_f32[0] * v35.m128_f32[0];
    rkU = rkV;
  }
  else
  {
    v25 = (__m128)0x3F800000u;
    v25.m128_f32[0] = 1.0 / v19;
    v14.m128_f32[0] = v14.m128_f32[0] * (float)(1.0 / v19);
    v26 = _mm_mul_ps(v18, _mm_shuffle_ps(v25, v25, 224));
    _mm_storel_ps((double *)&rkV->x, _mm_unpacklo_ps(v14, v26));
    v27 = _mm_shuffle_ps(v26, v26, 229);
    LODWORD(rkV->z) = v27.m128_i32[0];
    v28 = (__m128)LODWORD(rkW->x);
    x_low.m128_f32[0] = *p_y * v14.m128_f32[0];
    v29 = _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)p_z, v28), v26),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v14, v27, 0), v27, 226),
              _mm_unpacklo_ps((__m128)*(unsigned int *)p_y, (__m128)*(unsigned int *)p_z)));
    v30 = v26.m128_f32[0] * v28.m128_f32[0];
  }
  _mm_storel_ps((double *)&rkU->x, v29);
  rkU->z = x_low.m128_f32[0] - v30;
}


// Address: 0x21207b0 | Name: _ZNK3G3D7Vector314toVector3int16Ev
G3D::Vector3int16 __fastcall G3D::Vector3::toVector3int16(const G3D::Vector3 *this)
{
  int v1; // r14d
  int v2; // ebp
  float x; // [rsp+Ch] [rbp-1Ch]

  x = this->y;
  v1 = (int)floorf(this->x);
  v2 = (int)floorf(x);
  return (G3D::Vector3int16)(((unsigned __int64)(unsigned int)(int)floorf(this->z) << 32)
                           | (v2 << 16)
                           | (unsigned int)(unsigned __int16)v1);
}


// Address: 0x2120810 | Name: _ZNK3G3D7Vector35crossEv
G3D::Matrix3 *__fastcall G3D::Vector3::cross(G3D::Matrix3 *__return_ptr retstr, const G3D::Vector3 *this)
{
  G3D::Matrix3::Matrix3(retstr, 0.0, -this->z, this->y, this->z, 0.0, -this->x, -this->y, this->x, 0.0);
  return retstr;
}


// Address: 0x2120860 | Name: _ZNK3G3D7Vector32xxEv
G3D::Vector2 __fastcall G3D::Vector3::xx(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
}


// Address: 0x2120870 | Name: _ZNK3G3D7Vector32yxEv
G3D::Vector2 __fastcall G3D::Vector3::yx(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x2120880 | Name: _ZNK3G3D7Vector32zxEv
G3D::Vector2 __fastcall G3D::Vector3::zx(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
}


// Address: 0x2120890 | Name: _ZNK3G3D7Vector32xyEv
G3D::Vector2 __fastcall G3D::Vector3::xy(const G3D::Vector3 *this)
{
  return *(G3D::Vector2 *)&this->x;
}


// Address: 0x21208a0 | Name: _ZNK3G3D7Vector32yyEv
G3D::Vector2 __fastcall G3D::Vector3::yy(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
}


// Address: 0x21208b0 | Name: _ZNK3G3D7Vector32zyEv
G3D::Vector2 __fastcall G3D::Vector3::zy(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
}


// Address: 0x21208c0 | Name: _ZNK3G3D7Vector32xzEv
G3D::Vector2 __fastcall G3D::Vector3::xz(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
}


// Address: 0x21208d0 | Name: _ZNK3G3D7Vector32yzEv
G3D::Vector2 __fastcall G3D::Vector3::yz(const G3D::Vector3 *this)
{
  return *(G3D::Vector2 *)&this->y;
}


// Address: 0x21208e0 | Name: _ZNK3G3D7Vector32zzEv
G3D::Vector2 __fastcall G3D::Vector3::zz(const G3D::Vector3 *this)
{
  return (G3D::Vector2)_mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
}


// Address: 0x21208f0 | Name: _ZNK3G3D7Vector33xxxEv
G3D::Vector3 __fastcall G3D::Vector3::xxx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2120900 | Name: _ZNK3G3D7Vector33yxxEv
G3D::Vector3 __fastcall G3D::Vector3::yxx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2120910 | Name: _ZNK3G3D7Vector33zxxEv
G3D::Vector3 __fastcall G3D::Vector3::zxx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  result.z = x_low.m128_f32[0];
  return result;
}


// Address: 0x2120920 | Name: _ZNK3G3D7Vector33xyxEv
G3D::Vector3 __fastcall G3D::Vector3::xyx(const G3D::Vector3 *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x2120930 | Name: _ZNK3G3D7Vector33yyxEv
G3D::Vector3 __fastcall G3D::Vector3::yyx(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120940 | Name: _ZNK3G3D7Vector33zyxEv
G3D::Vector3 __fastcall G3D::Vector3::zyx(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2120960 | Name: _ZNK3G3D7Vector33xzxEv
G3D::Vector3 __fastcall G3D::Vector3::xzx(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2120970 | Name: _ZNK3G3D7Vector33yzxEv
G3D::Vector3 __fastcall G3D::Vector3::yzx(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.z = this->x;
  return result;
}


// Address: 0x2120980 | Name: _ZNK3G3D7Vector33zzxEv
G3D::Vector3 __fastcall G3D::Vector3::zzx(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2120990 | Name: _ZNK3G3D7Vector33xxyEv
G3D::Vector3 __fastcall G3D::Vector3::xxy(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x21209a0 | Name: _ZNK3G3D7Vector33yxyEv
G3D::Vector3 __fastcall G3D::Vector3::yxy(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x21209b0 | Name: _ZNK3G3D7Vector33zxyEv
G3D::Vector3 __fastcall G3D::Vector3::zxy(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x21209d0 | Name: _ZNK3G3D7Vector33xyyEv
G3D::Vector3 __fastcall G3D::Vector3::xyy(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)this);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x21209e0 | Name: _ZNK3G3D7Vector33yyyEv
G3D::Vector3 __fastcall G3D::Vector3::yyy(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x21209f0 | Name: _ZNK3G3D7Vector33zyyEv
G3D::Vector3 __fastcall G3D::Vector3::zyy(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  result.z = y_low.m128_f32[0];
  return result;
}


// Address: 0x2120a00 | Name: _ZNK3G3D7Vector33xzyEv
G3D::Vector3 __fastcall G3D::Vector3::xzy(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  result.z = this->y;
  return result;
}


// Address: 0x2120a20 | Name: _ZNK3G3D7Vector33yzyEv
G3D::Vector3 __fastcall G3D::Vector3::yzy(const G3D::Vector3 *this)
{
  __int64 v1; // xmm1_8
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = v1;
  result.z = *(float *)&v1;
  return result;
}


// Address: 0x2120a30 | Name: _ZNK3G3D7Vector33zzyEv
G3D::Vector3 __fastcall G3D::Vector3::zzy(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2120a40 | Name: _ZNK3G3D7Vector33xxzEv
G3D::Vector3 __fastcall G3D::Vector3::xxz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120a50 | Name: _ZNK3G3D7Vector33yxzEv
G3D::Vector3 __fastcall G3D::Vector3::yxz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  result.z = this->z;
  return result;
}


// Address: 0x2120a70 | Name: _ZNK3G3D7Vector33zxzEv
G3D::Vector3 __fastcall G3D::Vector3::zxz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2120a80 | Name: _ZNK3G3D7Vector33xyzEv
G3D::Vector3 __fastcall G3D::Vector3::xyz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x2120a90 | Name: _ZNK3G3D7Vector33yyzEv
G3D::Vector3 __fastcall G3D::Vector3::yyz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120aa0 | Name: _ZNK3G3D7Vector33zyzEv
G3D::Vector3 __fastcall G3D::Vector3::zyz(const G3D::Vector3 *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = this->z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(result.z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2120ac0 | Name: _ZNK3G3D7Vector33xzzEv
G3D::Vector3 __fastcall G3D::Vector3::xzz(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2120ad0 | Name: _ZNK3G3D7Vector33yzzEv
G3D::Vector3 __fastcall G3D::Vector3::yzz(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  LODWORD(result.z) = _mm_shuffle_epi32(v1, 229).m128i_u32[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2120ae0 | Name: _ZNK3G3D7Vector33zzzEv
G3D::Vector3 __fastcall G3D::Vector3::zzz(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2120af0 | Name: _ZNK3G3D7Vector34xxxxEv
G3D::Vector4 __fastcall G3D::Vector3::xxxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2120b00 | Name: _ZNK3G3D7Vector34yxxxEv
G3D::Vector4 __fastcall G3D::Vector3::yxxx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2120b20 | Name: _ZNK3G3D7Vector34zxxxEv
G3D::Vector4 __fastcall G3D::Vector3::zxxx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2120b40 | Name: _ZNK3G3D7Vector34xyxxEv
G3D::Vector4 __fastcall G3D::Vector3::xyxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120b50 | Name: _ZNK3G3D7Vector34yyxxEv
G3D::Vector4 __fastcall G3D::Vector3::yyxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120b70 | Name: _ZNK3G3D7Vector34zyxxEv
G3D::Vector4 __fastcall G3D::Vector3::zyxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120b90 | Name: _ZNK3G3D7Vector34xzxxEv
G3D::Vector4 __fastcall G3D::Vector3::xzxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120bb0 | Name: _ZNK3G3D7Vector34yzxxEv
G3D::Vector4 __fastcall G3D::Vector3::yzxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120bc0 | Name: _ZNK3G3D7Vector34zzxxEv
G3D::Vector4 __fastcall G3D::Vector3::zzxx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120be0 | Name: _ZNK3G3D7Vector34xxyxEv
G3D::Vector4 __fastcall G3D::Vector3::xxyx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2120c00 | Name: _ZNK3G3D7Vector34yxyxEv
G3D::Vector4 __fastcall G3D::Vector3::yxyx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2120c10 | Name: _ZNK3G3D7Vector34zxyxEv
G3D::Vector4 __fastcall G3D::Vector3::zxyx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  return result;
}


// Address: 0x2120c30 | Name: _ZNK3G3D7Vector34xyyxEv
G3D::Vector4 __fastcall G3D::Vector3::xyyx(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2120c40 | Name: _ZNK3G3D7Vector34yyyxEv
G3D::Vector4 __fastcall G3D::Vector3::yyyx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120c60 | Name: _ZNK3G3D7Vector34zyyxEv
G3D::Vector4 __fastcall G3D::Vector3::zyyx(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2120c80 | Name: _ZNK3G3D7Vector34xzyxEv
G3D::Vector4 __fastcall G3D::Vector3::xzyx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2120ca0 | Name: _ZNK3G3D7Vector34yzyxEv
G3D::Vector4 __fastcall G3D::Vector3::yzyx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x2120cc0 | Name: _ZNK3G3D7Vector34zzyxEv
G3D::Vector4 __fastcall G3D::Vector3::zzyx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2120ce0 | Name: _ZNK3G3D7Vector34xxzxEv
G3D::Vector4 __fastcall G3D::Vector3::xxzx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(x_low, x_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2120d00 | Name: _ZNK3G3D7Vector34yxzxEv
G3D::Vector4 __fastcall G3D::Vector3::yxzx(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm2
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  return result;
}


// Address: 0x2120d20 | Name: _ZNK3G3D7Vector34zxzxEv
G3D::Vector4 __fastcall G3D::Vector3::zxzx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2120d30 | Name: _ZNK3G3D7Vector34xyzxEv
G3D::Vector4 __fastcall G3D::Vector3::xyzx(const G3D::Vector3 *this)
{
  __m128 v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x2120d40 | Name: _ZNK3G3D7Vector34yyzxEv
G3D::Vector4 __fastcall G3D::Vector3::yyzx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120d60 | Name: _ZNK3G3D7Vector34zyzxEv
G3D::Vector4 __fastcall G3D::Vector3::zyzx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2120d80 | Name: _ZNK3G3D7Vector34xzzxEv
G3D::Vector4 __fastcall G3D::Vector3::xzzx(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2120da0 | Name: _ZNK3G3D7Vector34yzzxEv
G3D::Vector4 __fastcall G3D::Vector3::yzzx(const G3D::Vector3 *this)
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


// Address: 0x2120dc0 | Name: _ZNK3G3D7Vector34zzzxEv
G3D::Vector4 __fastcall G3D::Vector3::zzzx(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2120de0 | Name: _ZNK3G3D7Vector34xxxyEv
G3D::Vector4 __fastcall G3D::Vector3::xxxy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120df0 | Name: _ZNK3G3D7Vector34yxxyEv
G3D::Vector4 __fastcall G3D::Vector3::yxxy(const G3D::Vector3 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2120e00 | Name: _ZNK3G3D7Vector34zxxyEv
G3D::Vector4 __fastcall G3D::Vector3::zxxy(const G3D::Vector3 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->x;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2120e10 | Name: _ZNK3G3D7Vector34xyxyEv
G3D::Vector4 __fastcall G3D::Vector3::xyxy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2120e20 | Name: _ZNK3G3D7Vector34yyxyEv
G3D::Vector4 __fastcall G3D::Vector3::yyxy(const G3D::Vector3 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2120e30 | Name: _ZNK3G3D7Vector34zyxyEv
G3D::Vector4 __fastcall G3D::Vector3::zyxy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  result.x = this->z;
  return result;
}


// Address: 0x2120e50 | Name: _ZNK3G3D7Vector34xzxyEv
G3D::Vector4 __fastcall G3D::Vector3::xzxy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2120e70 | Name: _ZNK3G3D7Vector34yzxyEv
G3D::Vector4 __fastcall G3D::Vector3::yzxy(const G3D::Vector3 *this)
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


// Address: 0x2120e90 | Name: _ZNK3G3D7Vector34zzxyEv
G3D::Vector4 __fastcall G3D::Vector3::zzxy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2120ea0 | Name: _ZNK3G3D7Vector34xxyyEv
G3D::Vector4 __fastcall G3D::Vector3::xxyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120ec0 | Name: _ZNK3G3D7Vector34yxyyEv
G3D::Vector4 __fastcall G3D::Vector3::yxyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120ee0 | Name: _ZNK3G3D7Vector34zxyyEv
G3D::Vector4 __fastcall G3D::Vector3::zxyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120f00 | Name: _ZNK3G3D7Vector34xyyyEv
G3D::Vector4 __fastcall G3D::Vector3::xyyy(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)this);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2120f10 | Name: _ZNK3G3D7Vector34yyyyEv
G3D::Vector4 __fastcall G3D::Vector3::yyyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2120f20 | Name: _ZNK3G3D7Vector34zyyyEv
G3D::Vector4 __fastcall G3D::Vector3::zyyy(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2120f40 | Name: _ZNK3G3D7Vector34xzyyEv
G3D::Vector4 __fastcall G3D::Vector3::xzyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120f60 | Name: _ZNK3G3D7Vector34yzyyEv
G3D::Vector4 __fastcall G3D::Vector3::yzyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120f70 | Name: _ZNK3G3D7Vector34zzyyEv
G3D::Vector4 __fastcall G3D::Vector3::zzyy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2120f90 | Name: _ZNK3G3D7Vector34xxzyEv
G3D::Vector4 __fastcall G3D::Vector3::xxzy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x2120fb0 | Name: _ZNK3G3D7Vector34yxzyEv
G3D::Vector4 __fastcall G3D::Vector3::yxzy(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(y_low, (__m128)LODWORD(this->x)).m128_u64[0];
  return result;
}


// Address: 0x2120fd0 | Name: _ZNK3G3D7Vector34zxzyEv
G3D::Vector4 __fastcall G3D::Vector3::zxzy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2120ff0 | Name: _ZNK3G3D7Vector34xyzyEv
G3D::Vector4 __fastcall G3D::Vector3::xyzy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = *(_QWORD *)&this->x;
  result.z = this->z;
  return result;
}


// Address: 0x2121010 | Name: _ZNK3G3D7Vector34yyzyEv
G3D::Vector4 __fastcall G3D::Vector3::yyzy(const G3D::Vector3 *this)
{
  __m128 y_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  y_low = (__m128)LODWORD(this->y);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), y_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(y_low, y_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121030 | Name: _ZNK3G3D7Vector34zyzyEv
G3D::Vector4 __fastcall G3D::Vector3::zyzy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2121050 | Name: _ZNK3G3D7Vector34xzzyEv
G3D::Vector4 __fastcall G3D::Vector3::xzzy(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2121070 | Name: _ZNK3G3D7Vector34yzzyEv
G3D::Vector4 __fastcall G3D::Vector3::yzzy(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121080 | Name: _ZNK3G3D7Vector34zzzyEv
G3D::Vector4 __fastcall G3D::Vector3::zzzy(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21210a0 | Name: _ZNK3G3D7Vector34xxxzEv
G3D::Vector4 __fastcall G3D::Vector3::xxxz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x21210c0 | Name: _ZNK3G3D7Vector34yxxzEv
G3D::Vector4 __fastcall G3D::Vector3::yxxz(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x21210e0 | Name: _ZNK3G3D7Vector34zxxzEv
G3D::Vector4 __fastcall G3D::Vector3::zxxz(const G3D::Vector3 *this)
{
  __m128 x_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(this->x);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), x_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_unpacklo_ps(x_low, (__m128)LODWORD(this->z)).m128_u64[0];
  return result;
}


// Address: 0x2121100 | Name: _ZNK3G3D7Vector34xyxzEv
G3D::Vector4 __fastcall G3D::Vector3::xyxz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  return result;
}


// Address: 0x2121120 | Name: _ZNK3G3D7Vector34yyxzEv
G3D::Vector4 __fastcall G3D::Vector3::yyxz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121140 | Name: _ZNK3G3D7Vector34zyxzEv
G3D::Vector4 __fastcall G3D::Vector3::zyxz(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(z_low, (__m128)LODWORD(this->y)).m128_u64[0];
  return result;
}


// Address: 0x2121160 | Name: _ZNK3G3D7Vector34xzxzEv
G3D::Vector4 __fastcall G3D::Vector3::xzxz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->z)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2121170 | Name: _ZNK3G3D7Vector34yzxzEv
G3D::Vector4 __fastcall G3D::Vector3::yzxz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  result.w = result.y;
  result.z = this->x;
  return result;
}


// Address: 0x2121190 | Name: _ZNK3G3D7Vector34zzxzEv
G3D::Vector4 __fastcall G3D::Vector3::zzxz(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x21211b0 | Name: _ZNK3G3D7Vector34xxyzEv
G3D::Vector4 __fastcall G3D::Vector3::xxyz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  return result;
}


// Address: 0x21211c0 | Name: _ZNK3G3D7Vector34yxyzEv
G3D::Vector4 __fastcall G3D::Vector3::yxyz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  return result;
}


// Address: 0x21211e0 | Name: _ZNK3G3D7Vector34zxyzEv
G3D::Vector4 __fastcall G3D::Vector3::zxyz(const G3D::Vector3 *this)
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


// Address: 0x2121200 | Name: _ZNK3G3D7Vector34xyyzEv
G3D::Vector4 __fastcall G3D::Vector3::xyyz(const G3D::Vector3 *this)
{
  __m128 v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)*(unsigned __int64 *)&this->y;
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), v1).m128_u64[0];
  result.z = v1.m128_f32[0];
  result.w = v1.m128_f32[1];
  return result;
}


// Address: 0x2121210 | Name: _ZNK3G3D7Vector34yyyzEv
G3D::Vector4 __fastcall G3D::Vector3::yyyz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  return result;
}


// Address: 0x2121220 | Name: _ZNK3G3D7Vector34zyyzEv
G3D::Vector4 __fastcall G3D::Vector3::zyyz(const G3D::Vector3 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 225).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121230 | Name: _ZNK3G3D7Vector34xzyzEv
G3D::Vector4 __fastcall G3D::Vector3::xzyz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.z = *(_QWORD *)&this->y;
  result.y = result.w;
  result.x = this->x;
  return result;
}


// Address: 0x2121250 | Name: _ZNK3G3D7Vector34yzyzEv
G3D::Vector4 __fastcall G3D::Vector3::yzyz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->y;
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


// Address: 0x2121260 | Name: _ZNK3G3D7Vector34zzyzEv
G3D::Vector4 __fastcall G3D::Vector3::zzyz(const G3D::Vector3 *this)
{
  __m128i v1; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.x = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.z = *(float *)v1.m128i_i32;
  result.w = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121270 | Name: _ZNK3G3D7Vector34xxzzEv
G3D::Vector4 __fastcall G3D::Vector3::xxzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->x), (__m128)LODWORD(this->x), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121290 | Name: _ZNK3G3D7Vector34yxzzEv
G3D::Vector4 __fastcall G3D::Vector3::yxzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21212b0 | Name: _ZNK3G3D7Vector34zxzzEv
G3D::Vector4 __fastcall G3D::Vector3::zxzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->x)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21212d0 | Name: _ZNK3G3D7Vector34xyzzEv
G3D::Vector4 __fastcall G3D::Vector3::xyzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&this->x;
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x21212e0 | Name: _ZNK3G3D7Vector34yyzzEv
G3D::Vector4 __fastcall G3D::Vector3::yyzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->y), (__m128)LODWORD(this->y), 224).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121300 | Name: _ZNK3G3D7Vector34zyzzEv
G3D::Vector4 __fastcall G3D::Vector3::zyzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->y)).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  return result;
}


// Address: 0x2121320 | Name: _ZNK3G3D7Vector34xzzzEv
G3D::Vector4 __fastcall G3D::Vector3::xzzz(const G3D::Vector3 *this)
{
  __m128 z_low; // xmm1
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  z_low = (__m128)LODWORD(this->z);
  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->x), z_low).m128_u64[0];
  *(_QWORD *)&result.z = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  return result;
}


// Address: 0x2121340 | Name: _ZNK3G3D7Vector34yzzzEv
G3D::Vector4 __fastcall G3D::Vector3::yzzz(const G3D::Vector3 *this)
{
  __m128i v1; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = _mm_loadl_epi64((const __m128i *)&this->y);
  *(_QWORD *)&result.z = _mm_shuffle_epi32(v1, 229).m128i_u64[0];
  result.x = *(float *)v1.m128i_i32;
  result.y = *(float *)&v1.m128i_i32[1];
  return result;
}


// Address: 0x2121350 | Name: _ZNK3G3D7Vector34zzzzEv
G3D::Vector4 __fastcall G3D::Vector3::zzzz(const G3D::Vector3 *this)
{
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_shuffle_ps((__m128)LODWORD(this->z), (__m128)LODWORD(this->z), 224).m128_u64[0];
  *(_QWORD *)&result.z = *(_QWORD *)&result.x;
  return result;
}


