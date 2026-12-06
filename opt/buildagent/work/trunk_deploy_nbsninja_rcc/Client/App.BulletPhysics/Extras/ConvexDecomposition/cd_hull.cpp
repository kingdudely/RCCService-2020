// Address: 0x1da9570 | Name: _ZN19ConvexDecomposition3sqrEf
float __fastcall ConvexDecomposition::sqr(float a1, float a)
{
  return a1 * a1;
}


// Address: 0x1da9580 | Name: _ZN19ConvexDecomposition6clampfEf
float __fastcall ConvexDecomposition::clampf(float a1, float a)
{
  return fminf(1.0, fmaxf(0.0, a1));
}


// Address: 0x1da95a0 | Name: _ZN19ConvexDecomposition5RoundEff
float __fastcall ConvexDecomposition::Round(float a1, float a, float precision)
{
  return floorf((float)(a1 / a) + 0.5) * a;
}


// Address: 0x1da95c0 | Name: _ZN19ConvexDecomposition11InterpolateERKfS1_f
float __fastcall ConvexDecomposition::Interpolate(const float *f0, const float *f1, float a3, float alpha)
{
  return (float)(a3 * *f1) + (float)((float)(1.0 - a3) * *f0);
}


// Address: 0x1da95e0 | Name: _ZN19ConvexDecomposition6argminEPfi
int __fastcall ConvexDecomposition::argmin(float *a, int n)
{
  int result; // eax
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rsi

  result = 0;
  if ( n >= 2 )
  {
    v3 = (unsigned int)n;
    v4 = (unsigned int)n - 2LL;
    v5 = ((_BYTE)n - 1) & 3;
    if ( v4 >= 3 )
    {
      v8 = v3 - v5;
      v9 = 0;
      v7 = 1;
      do
      {
        v6 = v7;
        if ( a[v9] <= a[v7] )
          v6 = v9;
        if ( a[v6] > a[v7 + 1] )
          v6 = v7 + 1;
        if ( a[v6] > a[v7 + 2] )
          v6 = v7 + 2;
        if ( a[v6] > a[v7 + 3] )
          v6 = v7 + 3;
        v7 += 4;
        v9 = v6;
      }
      while ( v8 != v7 );
    }
    else
    {
      v6 = 0;
      v7 = 1;
    }
    result = v6;
    if ( (_DWORD)v5 )
    {
      v10 = -v5;
      do
      {
        result = v7;
        if ( a[v6] <= a[v7] )
          result = v6;
        ++v7;
        v6 = result;
        ++v10;
      }
      while ( v10 );
    }
  }
  return result;
}


// Address: 0x1da96a0 | Name: _ZN19ConvexDecompositionplERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator+(
        const ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_add_ps((__m128)*(unsigned __int64 *)&b->x, (__m128)*(unsigned __int64 *)&a->x).m128_u64[0];
  result.z = a->z + b->z;
  return result;
}


// Address: 0x1da96c0 | Name: _ZN19ConvexDecompositionmiERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator-(
        const ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_sub_ps((__m128)*(unsigned __int64 *)&a->x, (__m128)*(unsigned __int64 *)&b->x).m128_u64[0];
  result.z = a->z - b->z;
  return result;
}


// Address: 0x1da96e0 | Name: _ZN19ConvexDecompositionngERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator-(const ConvexDecomposition::float3 *v)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&v->x ^ 0x8000000080000000LL;
  result.z = -v->z;
  return result;
}


// Address: 0x1da9700 | Name: _ZN19ConvexDecompositionmlERKNS_6float3Ef
__m128 __fastcall ConvexDecomposition::operator*(const ConvexDecomposition::float3 *v, __m128 a2, float s)
{
  return _mm_mul_ps(_mm_shuffle_ps(a2, a2, 224), (__m128)*(unsigned __int64 *)&v->x);
}


// Address: 0x1da9720 | Name: _ZN19ConvexDecompositionmlEfRKNS_6float3E
__m128 __fastcall ConvexDecomposition::operator*(__m128 a1, float s, const ConvexDecomposition::float3 *v)
{
  return _mm_mul_ps(_mm_shuffle_ps(a1, a1, 224), (__m128)*(unsigned __int64 *)&v->x);
}


// Address: 0x1da9740 | Name: _ZN19ConvexDecompositiondvERKNS_6float3Ef
__m128 __fastcall ConvexDecomposition::operator/(const ConvexDecomposition::float3 *v, float a2, float s)
{
  __m128 v3; // xmm1

  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0 / a2;
  return _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&v->x);
}


// Address: 0x1da9760 | Name: _ZN19ConvexDecomposition3dotERKNS_6float3ES2_
float __fastcall ConvexDecomposition::dot(const ConvexDecomposition::float3 *a, const ConvexDecomposition::float3 *b)
{
  __m128 v2; // xmm0

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&b->y, (__m128)*(unsigned __int64 *)&a->y);
  return _mm_shuffle_ps(v2, v2, 229).m128_f32[0] + (float)((float)(a->x * b->x) + v2.m128_f32[0]);
}


// Address: 0x1da9790 | Name: _ZN19ConvexDecomposition4cmulERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::cmul(
        const ConvexDecomposition::float3 *v1,
        const ConvexDecomposition::float3 *v2)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&v2->x, (__m128)*(unsigned __int64 *)&v1->x).m128_u64[0];
  result.z = v1->z * v2->z;
  return result;
}


// Address: 0x1da97b0 | Name: _ZN19ConvexDecomposition5crossERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::cross(
        const ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm1
  __m128 v4; // xmm4
  __m128 v5; // xmm5
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)*(unsigned __int64 *)&a->y;
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)&b->y);
  v4 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  *(_QWORD *)&result.x = _mm_sub_ps(
                           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(b->x), v4, 0), v4, 226), v2),
                           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(a->x), v5, 0), v5, 226), v3)).m128_u64[0];
  result.z = (float)(v3.m128_f32[0] * a->x) - (float)(v2.m128_f32[0] * b->x);
  return result;
}


// Address: 0x1da9800 | Name: _ZN19ConvexDecompositionpLERNS_6float3ERKS0_
ConvexDecomposition::float3 *__fastcall ConvexDecomposition::operator+=(
        ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  a->x = b->x + a->x;
  a->y = b->y + a->y;
  a->z = b->z + a->z;
  return a;
}


// Address: 0x1da9830 | Name: _ZN19ConvexDecompositionmIERNS_6float3ERKS0_
ConvexDecomposition::float3 *__fastcall ConvexDecomposition::operator-=(
        ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  float y; // xmm1_4

  y = a->y;
  a->x = a->x - b->x;
  a->y = y - b->y;
  a->z = a->z - b->z;
  return a;
}


// Address: 0x1da9860 | Name: _ZN19ConvexDecompositionmLERNS_6float3Ef
ConvexDecomposition::float3 *__fastcall ConvexDecomposition::operator*=(
        ConvexDecomposition::float3 *v,
        float a2,
        float s)
{
  v->x = v->x * a2;
  v->y = v->y * a2;
  v->z = a2 * v->z;
  return v;
}


// Address: 0x1da9890 | Name: _ZN19ConvexDecompositiondVERNS_6float3Ef
ConvexDecomposition::float3 *__fastcall ConvexDecomposition::operator/=(
        ConvexDecomposition::float3 *v,
        float a2,
        float s)
{
  v->x = v->x * (float)(1.0 / a2);
  v->y = v->y * (float)(1.0 / a2);
  v->z = (float)(1.0 / a2) * v->z;
  return v;
}


// Address: 0x1da98d0 | Name: _ZN19ConvexDecomposition4vabsERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::vabs(const ConvexDecomposition::float3 *v)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&v->x & 0x7FFFFFFF7FFFFFFFLL;
  result.z = fabs(v->z);
  return result;
}


// Address: 0x1da98f0 | Name: _ZN19ConvexDecomposition9magnitudeERKNS_6float3E
float __fastcall ConvexDecomposition::magnitude(const ConvexDecomposition::float3 *v)
{
  __m128 v1; // xmm1

  v1 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v->y, (__m128)*(unsigned __int64 *)&v->y);
  return fsqrt(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] + (float)((float)(v->x * v->x) + v1.m128_f32[0]));
}


// Address: 0x1da9920 | Name: _ZN19ConvexDecomposition9normalizeERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::normalize(const ConvexDecomposition::float3 *v)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm0
  float z; // xmm3_4
  float v4; // xmm0_4
  __m128 v5; // xmm1
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = (__m128)*(unsigned __int64 *)&v->x;
  v2 = _mm_mul_ps(v1, v1);
  z = v->z;
  v4 = fsqrt((float)(z * z) + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]));
  if ( v4 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v1 = (__m128)*(unsigned __int64 *)&v->x;
    z = v->z;
    v4 = 0.1;
  }
  v5 = (__m128)0x3F800000u;
  v5.m128_f32[0] = 1.0 / v4;
  *(_QWORD *)&result.x = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v1).m128_u64[0];
  result.z = v5.m128_f32[0] * z;
  return result;
}


// Address: 0x1da9990 | Name: _ZN19ConvexDecomposition13safenormalizeERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::safenormalize(const ConvexDecomposition::float3 *v)
{
  __m128 v1; // xmm4
  __m128 v2; // xmm1
  float z; // xmm2_4
  float v4; // xmm3_4
  __m128 v5; // xmm0
  float v7; // xmm2_4
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = (__m128)*(unsigned __int64 *)&v->x;
  v2 = _mm_mul_ps(v1, v1);
  z = v->z;
  v4 = fsqrt((float)(z * z) + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0]));
  v5 = (__m128)0x3F800000u;
  result.z = 0.0;
  if ( v4 > 0.0 )
  {
    if ( v4 == 0.0 )
    {
      puts("Cant normalize ZERO vector");
      v5 = (__m128)0x3F800000u;
      v1 = (__m128)*(unsigned __int64 *)&v->x;
      z = v->z;
      v4 = 0.1;
    }
    v5.m128_f32[0] = v5.m128_f32[0] / v4;
    v7 = z * v5.m128_f32[0];
    v5.m128_u64[0] = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v1).m128_u64[0];
    result.z = v7;
  }
  result.x = v5.m128_f32[0];
  result.y = v5.m128_f32[1];
  return result;
}


// Address: 0x1da9a20 | Name: _ZN19ConvexDecomposition5RoundERKNS_6float3Ef
__m128 __fastcall ConvexDecomposition::Round(const ConvexDecomposition::float3 *a, __m128 a2, float precision)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v8; // [rsp+0h] [rbp-58h]
  __m128 v9; // [rsp+0h] [rbp-58h]
  __m128 v10; // [rsp+0h] [rbp-58h]
  __m128 x; // [rsp+10h] [rbp-48h]
  float v12; // [rsp+20h] [rbp-38h]
  __m128d v13; // [rsp+30h] [rbp-28h]
  __m128 v14; // [rsp+40h] [rbp-18h]

  v12 = a2.m128_f32[0];
  v14 = _mm_shuffle_ps(a2, a2, 224);
  x = _mm_add_ps(_mm_div_ps((__m128)*(unsigned __int64 *)&a->x, v14), *(__m128 *)&stru_3EB1B0.x);
  v3 = _mm_shuffle_ps(x, x, 231);
  v3.m128_f32[0] = floorf(v3.m128_f32[0]);
  v8 = v3;
  v4 = _mm_movehl_ps(x, x);
  v4.m128_f32[0] = floorf(v4.m128_f32[0]);
  v13 = (__m128d)_mm_unpacklo_ps(v4, v8);
  v5 = x;
  v5.m128_f32[0] = floorf(x.m128_f32[0]);
  v9 = v5;
  v6 = _mm_shuffle_ps(x, x, 229);
  v6.m128_f32[0] = floorf(v6.m128_f32[0]);
  v10 = _mm_mul_ps((__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v9, v6), v13), v14);
  floorf((float)(a->z / v12) + 0.5);
  return v10;
}


// Address: 0x1da9ad0 | Name: _ZN19ConvexDecomposition11InterpolateERKNS_6float3ES2_f
__m128 __fastcall ConvexDecomposition::Interpolate(
        const ConvexDecomposition::float3 *v0,
        const ConvexDecomposition::float3 *v1,
        __m128 a3,
        float alpha)
{
  __m128 v4; // xmm1

  v4 = (__m128)0x3F800000u;
  v4.m128_f32[0] = 1.0 - a3.m128_f32[0];
  return _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(a3, a3, 224), (__m128)*(unsigned __int64 *)&v1->x),
           _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&v0->x));
}


// Address: 0x1da9b10 | Name: _ZN19ConvexDecomposition9VectorMinERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::VectorMin(
        const ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_min_ps((__m128)*(unsigned __int64 *)&a->x, (__m128)*(unsigned __int64 *)&b->x).m128_u64[0];
  result.z = fminf(a->z, b->z);
  return result;
}


// Address: 0x1da9b30 | Name: _ZN19ConvexDecomposition9VectorMaxERKNS_6float3ES2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::VectorMax(
        const ConvexDecomposition::float3 *a,
        const ConvexDecomposition::float3 *b)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_max_ps((__m128)*(unsigned __int64 *)&a->x, (__m128)*(unsigned __int64 *)&b->x).m128_u64[0];
  result.z = fmaxf(a->z, b->z);
  return result;
}


// Address: 0x1da9b50 | Name: _ZN19ConvexDecomposition11DeterminantERKNS_8float3x3E
float __fastcall ConvexDecomposition::Determinant(const ConvexDecomposition::float3x3 *m)
{
  __m128 v1; // xmm5
  __m128 y_low; // xmm1
  __m128 z_low; // xmm2
  float y; // xmm6_4
  float v5; // xmm0_4
  __m128 v6; // xmm1
  __m128 v7; // xmm7
  __m128 v8; // xmm2

  v1 = (__m128)_mm_loadl_epi64((const __m128i *)&m->y);
  y_low = (__m128)LODWORD(m->x.y);
  z_low = (__m128)LODWORD(m->z.z);
  y = m->z.y;
  v5 = m->z.x * y_low.m128_f32[0];
  v6 = _mm_mul_ps(_mm_unpacklo_ps(y_low, (__m128)LODWORD(m->z.x)), v1);
  v7 = (__m128)LODWORD(m->x.z);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * y) * v7.m128_f32[0])
                 + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v1, 229).m128i_i32 * m->x.x) * z_low.m128_f32[0]);
  v8 = _mm_mul_ps(_mm_unpacklo_ps(z_low, v7), v6);
  return (float)((float)((float)((float)(v5 * m->y.z) + v1.m128_f32[0]) - (float)((float)(m->x.x * y) * m->y.z))
               - v8.m128_f32[0])
       - _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
}


// Address: 0x1da9bd0 | Name: _ZN19ConvexDecomposition7InverseERKNS_8float3x3E
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::Inverse(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a)
{
  __m128 y_low; // xmm9
  __m128 v3; // xmm8
  __m128 x_low; // xmm10
  __m128 v5; // xmm1
  __m128 v6; // xmm6
  __m128 v7; // xmm0
  float v8; // xmm4_4
  __m128 v9; // xmm14
  __m128 v10; // xmm13
  __m128 v11; // xmm12
  float z; // xmm11_4
  __m128 v13; // xmm7
  __m128 v14; // xmm5
  __m128 v15; // xmm1
  __m128 z_low; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm7
  __m128 v23; // xmm0
  float v24; // xmm4_4
  __m128 v25; // xmm3

  y_low = (__m128)LODWORD(a->y.y);
  v3 = (__m128)_mm_cvtsi32_si128(LODWORD(a->x.y));
  x_low = (__m128)LODWORD(a->z.x);
  v5 = (__m128)LODWORD(a->x.x);
  v6 = _mm_unpacklo_ps(y_low, v5);
  v7 = _mm_unpacklo_ps(x_low, v5);
  v8 = v5.m128_f32[0] * y_low.m128_f32[0];
  v9 = (__m128)_mm_loadl_epi64((const __m128i *)&a->z.y);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v11 = (__m128)LODWORD(a->y.x);
  z = a->x.z;
  v13 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v10, 0), v10, 226);
  v14 = _mm_shuffle_ps(v13, _mm_shuffle_ps(v11, v13, 48), 132);
  v15 = _mm_mul_ps(
          _mm_movelh_ps(_mm_unpacklo_ps(v5, v11), (__m128)_mm_unpacklo_epi32((__m128i)v9, (__m128i)v3)),
          _mm_shuffle_ps(v14, _mm_shuffle_ps(x_low, v14, 32), 36));
  z_low = (__m128)LODWORD(a->y.z);
  v17 = _mm_shuffle_ps(v15, v15, 231);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * z_low.m128_f32[0])
                  + (float)((float)(_mm_movehl_ps(v15, v15).m128_f32[0] * z) + (float)(v8 * v10.m128_f32[0]));
  v18 = _mm_movelh_ps(v7, v6);
  v19 = _mm_movelh_ps(_mm_unpacklo_ps((__m128)LODWORD(z), z_low), x_low);
  v20 = _mm_mul_ps(_mm_shuffle_ps(v19, _mm_shuffle_ps(v9, v19, 32), 36), v18);
  v21 = _mm_sub_ps(v15, v20);
  v11.m128_f32[0] = v11.m128_f32[0] * v3.m128_f32[0];
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0]
                                  - (float)(_mm_shuffle_ps(v20, v20, 231).m128_f32[0] * z_low.m128_f32[0]))
                          - (float)(v10.m128_f32[0] * v11.m128_f32[0]))
                  - (float)(_mm_movehl_ps(v20, v20).m128_f32[0] * z);
  v22 = _mm_shuffle_ps(v13, _mm_shuffle_ps(z_low, v13, 48), 132);
  v23 = _mm_shuffle_ps(v9, _mm_shuffle_ps(y_low, v9, 48), 132);
  v24 = (float)(v8 - v11.m128_f32[0]) / v17.m128_f32[0];
  v25 = _mm_shuffle_ps(v17, v17, 0);
  *(__m128 *)&retstr->x.x = _mm_div_ps(
                              _mm_sub_ps(
                                _mm_mul_ps(
                                  _mm_shuffle_ps(v22, _mm_shuffle_ps(x_low, v22, 32), 36),
                                  _mm_movelh_ps(_mm_unpacklo_ps(y_low, v9), _mm_unpacklo_ps(v3, z_low))),
                                _mm_mul_ps(
                                  _mm_shuffle_ps(v23, _mm_shuffle_ps(v9, v23, 33), 36),
                                  _mm_movelh_ps(_mm_unpacklo_ps(z_low, v3), (__m128)*(unsigned __int64 *)&a->x.z))),
                              v25);
  *(__m128 *)&retstr->y.y = _mm_div_ps(v21, v25);
  retstr->z.z = v24;
  return retstr;
}


// Address: 0x1da9d40 | Name: _ZN19ConvexDecomposition9TransposeERKNS_8float3x3E
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::Transpose(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *m)
{
  float x; // eax
  __m128 v3; // xmm0
  float y; // ecx
  __m128 v5; // xmm2
  float z; // edx

  x = m->z.x;
  v3 = _mm_unpacklo_ps((__m128)LODWORD(m->x.y), (__m128)LODWORD(m->y.y));
  y = m->z.y;
  v5 = _mm_unpacklo_ps((__m128)LODWORD(m->x.z), (__m128)LODWORD(m->y.z));
  z = m->z.z;
  _mm_storel_ps((double *)&retstr->x.x, _mm_unpacklo_ps((__m128)LODWORD(m->x.x), (__m128)LODWORD(m->y.x)));
  retstr->x.z = x;
  _mm_storel_ps((double *)&retstr->y.x, v3);
  retstr->y.z = y;
  _mm_storel_ps((double *)&retstr->z.x, v5);
  retstr->z.z = z;
  return retstr;
}


// Address: 0x1da9d90 | Name: _ZN19ConvexDecompositionmlERKNS_6float3ERKNS_8float3x3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::float3 *v,
        const ConvexDecomposition::float3x3 *m)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm1
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(v->x);
  y_low = (__m128)LODWORD(v->y);
  z_low = (__m128)LODWORD(v->z);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&m->z.x),
                           _mm_add_ps(
                             _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&m->y.x),
                             _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*(unsigned __int64 *)&m->x.x))).m128_u64[0];
  result.z = (float)(z_low.m128_f32[0] * m->z.z)
           + (float)((float)(y_low.m128_f32[0] * m->y.z) + (float)(x_low.m128_f32[0] * m->x.z));
  return result;
}


// Address: 0x1da9df0 | Name: _ZN19ConvexDecompositionmlERKNS_8float3x3ERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::float3x3 *m,
        const ConvexDecomposition::float3 *v)
{
  __m128 x_low; // xmm2
  __m128 v3; // xmm3
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v7; // xmm1
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(v->x);
  v3 = (__m128)*(unsigned __int64 *)&v->y;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&m->x.y, v3);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&m->y.y, v3);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 17), v4, 226),
                           _mm_add_ps(
                             _mm_unpacklo_ps(v4, v5),
                             _mm_mul_ps(
                               _mm_shuffle_ps(x_low, x_low, 224),
                               _mm_unpacklo_ps((__m128)LODWORD(m->x.x), (__m128)LODWORD(m->y.x))))).m128_u64[0];
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&m->z.y, v3);
  result.z = _mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)((float)(x_low.m128_f32[0] * m->z.x) + v7.m128_f32[0]);
  return result;
}


// Address: 0x1da9e50 | Name: _ZN19ConvexDecompositionmlERKNS_8float3x3ES2_
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator*(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a,
        const ConvexDecomposition::float3x3 *b)
{
  __m128 v3; // xmm10
  __m128 x_low; // xmm1
  __m128 y_low; // xmm4
  __m128 v6; // xmm9
  __m128 z_low; // xmm11
  __m128 v8; // xmm8
  __m128 v9; // xmm2
  float z; // xmm12_4
  float v11; // xmm3_4
  float v12; // xmm7_4
  __m128 v13; // xmm5
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  float v16; // xmm6_4
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __m128 v20; // xmm5
  __m128 v21; // xmm6

  v3 = (__m128)*(unsigned __int64 *)&b->x.x;
  x_low = (__m128)LODWORD(a->x.x);
  y_low = (__m128)LODWORD(a->x.y);
  v6 = (__m128)*(unsigned __int64 *)&b->y.x;
  z_low = (__m128)LODWORD(a->x.z);
  v8 = (__m128)*(unsigned __int64 *)&b->z.x;
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v8),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v6),
           _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v3)));
  z = b->x.z;
  v11 = b->y.z;
  v12 = b->z.z;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v12)
                    + (float)((float)(y_low.m128_f32[0] * v11) + (float)(x_low.m128_f32[0] * z));
  v13 = (__m128)LODWORD(a->y.x);
  v14 = (__m128)LODWORD(a->y.y);
  v15 = (__m128)LODWORD(a->y.z);
  v16 = z * v13.m128_f32[0];
  y_low.m128_f32[0] = v11 * v14.m128_f32[0];
  v17 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v3));
  v13.m128_f32[0] = v12 * v15.m128_f32[0];
  v18 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v8), v17);
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + v16) + v13.m128_f32[0];
  v19 = (__m128)LODWORD(a->z.x);
  v20 = (__m128)LODWORD(a->z.y);
  v21 = (__m128)LODWORD(a->z.z);
  _mm_storel_ps((double *)&retstr->x.x, v9);
  LODWORD(retstr->x.z) = z_low.m128_i32[0];
  _mm_storel_ps((double *)&retstr->y.x, v18);
  LODWORD(retstr->y.z) = y_low.m128_i32[0];
  _mm_storel_ps(
    (double *)&retstr->z.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v8),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v6), _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v3))));
  retstr->z.z = (float)((float)(v11 * v20.m128_f32[0]) + (float)(z * v19.m128_f32[0])) + (float)(v12 * v21.m128_f32[0]);
  return retstr;
}


// Address: 0x1da9f70 | Name: _ZN19ConvexDecompositionmlERKNS_8float3x3ERKf
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator*(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a,
        const float *s)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm2
  float v5; // xmm3_4
  __m128 v6; // xmm4
  float v7; // xmm5_4
  __m128 v8; // xmm6

  v3 = (__m128)*(unsigned int *)s;
  v4 = _mm_shuffle_ps(v3, v3, 224);
  v5 = a->x.z * v3.m128_f32[0];
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&a->y.x, v4);
  v7 = a->y.z * v3.m128_f32[0];
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&a->z.x, v4);
  v3.m128_f32[0] = v3.m128_f32[0] * a->z.z;
  _mm_storel_ps((double *)&retstr->x.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&a->x.x, v4));
  retstr->x.z = v5;
  _mm_storel_ps((double *)&retstr->y.x, v6);
  retstr->y.z = v7;
  _mm_storel_ps((double *)&retstr->z.x, v8);
  LODWORD(retstr->z.z) = v3.m128_i32[0];
  return retstr;
}


// Address: 0x1da9fd0 | Name: _ZN19ConvexDecompositiondvERKNS_8float3x3ERKf
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator/(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a,
        const float *s)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm2
  float v5; // xmm3_4
  __m128 v6; // xmm4
  float v7; // xmm5_4
  __m128 v8; // xmm6

  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0 / *s;
  v4 = _mm_shuffle_ps(v3, v3, 224);
  v5 = a->x.z * v3.m128_f32[0];
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&a->y.x, v4);
  v7 = a->y.z * v3.m128_f32[0];
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&a->z.x, v4);
  v3.m128_f32[0] = v3.m128_f32[0] * a->z.z;
  _mm_storel_ps((double *)&retstr->x.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&a->x.x, v4));
  retstr->x.z = v5;
  _mm_storel_ps((double *)&retstr->y.x, v6);
  retstr->y.z = v7;
  _mm_storel_ps((double *)&retstr->z.x, v8);
  LODWORD(retstr->z.z) = v3.m128_i32[0];
  return retstr;
}


// Address: 0x1daa030 | Name: _ZN19ConvexDecompositionplERKNS_8float3x3ES2_
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator+(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a,
        const ConvexDecomposition::float3x3 *b)
{
  float v3; // xmm0_4
  __m128 v4; // xmm4
  float v5; // xmm2_4
  __m128 v6; // xmm5
  float v7; // xmm3_4

  v3 = a->x.z + b->x.z;
  v4 = _mm_add_ps((__m128)*(unsigned __int64 *)&b->y.x, (__m128)*(unsigned __int64 *)&a->y.x);
  v5 = a->y.z + b->y.z;
  v6 = _mm_add_ps((__m128)*(unsigned __int64 *)&b->z.x, (__m128)*(unsigned __int64 *)&a->z.x);
  v7 = a->z.z + b->z.z;
  _mm_storel_ps(
    (double *)&retstr->x.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)&b->x.x, (__m128)*(unsigned __int64 *)&a->x.x));
  retstr->x.z = v3;
  _mm_storel_ps((double *)&retstr->y.x, v4);
  retstr->y.z = v5;
  _mm_storel_ps((double *)&retstr->z.x, v6);
  retstr->z.z = v7;
  return retstr;
}


// Address: 0x1daa0a0 | Name: _ZN19ConvexDecompositionmiERKNS_8float3x3ES2_
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator-(
        ConvexDecomposition::float3x3 *__return_ptr retstr,
        const ConvexDecomposition::float3x3 *a,
        const ConvexDecomposition::float3x3 *b)
{
  float v3; // xmm1_4
  __m128 v4; // xmm3
  float v5; // xmm2_4
  __m128 v6; // xmm4
  float v7; // xmm5_4

  v3 = a->x.z - b->x.z;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&a->y.x, (__m128)*(unsigned __int64 *)&b->y.x);
  v5 = a->y.z - b->y.z;
  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&a->z.x, (__m128)*(unsigned __int64 *)&b->z.x);
  v7 = a->z.z - b->z.z;
  _mm_storel_ps(
    (double *)&retstr->x.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&a->x.x, (__m128)*(unsigned __int64 *)&b->x.x));
  retstr->x.z = v3;
  _mm_storel_ps((double *)&retstr->y.x, v4);
  retstr->y.z = v5;
  _mm_storel_ps((double *)&retstr->z.x, v6);
  retstr->z.z = v7;
  return retstr;
}


// Address: 0x1daa110 | Name: _ZN19ConvexDecompositionpLERNS_8float3x3ERKS0_
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator+=(
        ConvexDecomposition::float3x3 *a,
        const ConvexDecomposition::float3x3 *b)
{
  a->x.x = b->x.x + a->x.x;
  a->x.y = b->x.y + a->x.y;
  a->x.z = b->x.z + a->x.z;
  a->y.x = b->y.x + a->y.x;
  a->y.y = b->y.y + a->y.y;
  a->y.z = b->y.z + a->y.z;
  a->z.x = b->z.x + a->z.x;
  a->z.y = b->z.y + a->z.y;
  a->z.z = b->z.z + a->z.z;
  return a;
}


// Address: 0x1daa1a0 | Name: _ZN19ConvexDecompositionmIERNS_8float3x3ERKS0_
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator-=(
        ConvexDecomposition::float3x3 *a,
        const ConvexDecomposition::float3x3 *b)
{
  float y; // xmm1_4

  y = a->x.y;
  a->x.x = a->x.x - b->x.x;
  a->x.y = y - b->x.y;
  a->x.z = a->x.z - b->x.z;
  a->y.x = a->y.x - b->y.x;
  a->y.y = a->y.y - b->y.y;
  a->y.z = a->y.z - b->y.z;
  a->z.x = a->z.x - b->z.x;
  a->z.y = a->z.y - b->z.y;
  a->z.z = a->z.z - b->z.z;
  return a;
}


// Address: 0x1daa230 | Name: _ZN19ConvexDecompositionmLERNS_8float3x3ERKf
ConvexDecomposition::float3x3 *__fastcall ConvexDecomposition::operator*=(
        ConvexDecomposition::float3x3 *a,
        const float *s)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4

  v2 = *s;
  a->x.x = a->x.x * *s;
  a->x.y = a->x.y * v2;
  a->x.z = v2 * a->x.z;
  v3 = *s;
  a->y.x = a->y.x * *s;
  a->y.y = a->y.y * v3;
  a->y.z = v3 * a->y.z;
  v4 = *s;
  a->z.x = a->z.x * *s;
  a->z.y = a->z.y * v4;
  a->z.z = v4 * a->z.z;
  return a;
}


// Address: 0x1daa2b0 | Name: _ZN19ConvexDecomposition22ThreePlaneIntersectionERKNS_5PlaneES2_S2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::ThreePlaneIntersection(
        const ConvexDecomposition::Plane *p0,
        const ConvexDecomposition::Plane *p1,
        const ConvexDecomposition::Plane *p2)
{
  __m128 v3; // xmm9
  __m128 v4; // xmm15
  __m128 v5; // xmm12
  __m128 v6; // xmm14
  float v7; // xmm8_4
  __m128 v8; // xmm1
  __m128 v9; // xmm11
  __m128 z_low; // xmm13
  __m128 v11; // xmm0
  __m128 v12; // xmm2
  __m128 v13; // xmm6
  __m128 v14; // xmm2
  __m128 v15; // xmm15
  __m128 v16; // xmm3
  __m128 v17; // xmm15
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm6
  __m128 v24; // xmm5
  __m128 dist_low; // xmm2
  __m128 v26; // xmm4
  __m128 v27; // xmm7
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  __m128 v31; // xmm7
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = (__m128)_mm_loadl_epi64((const __m128i *)p0);
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)p1);
  v5 = (__m128)_mm_loadl_epi64((const __m128i *)p2);
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v7 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  v8 = (__m128)_mm_unpacklo_epi32((__m128i)v3, (__m128i)v4);
  v9 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 17), v4, 226);
  z_low = (__m128)LODWORD(p2->normal.z);
  v11 = _mm_shuffle_ps(_mm_shuffle_ps(v4, v6, 1), v6, 226);
  v12 = (__m128)LODWORD(p1->normal.z);
  v13 = _mm_unpacklo_ps((__m128)LODWORD(p0->normal.z), v12);
  v14 = _mm_unpacklo_ps(v12, z_low);
  v15 = (__m128)_mm_unpacklo_epi32((__m128i)v4, (__m128i)v5);
  v16 = _mm_mul_ps(v13, v15);
  v17 = _mm_mul_ps(v15, v11);
  v18 = _mm_mul_ps(v11, v14);
  v19 = _mm_mul_ps(v14, v8);
  v20 = _mm_mul_ps(v8, v9);
  v21 = v16;
  v21.m128_f32[0] = (float)(v16.m128_f32[0] * v7)
                  + (float)((float)(v18.m128_f32[0] * v5.m128_f32[0]) + (float)(v20.m128_f32[0] * z_low.m128_f32[0]));
  v22 = _mm_sub_ps(v16, v19);
  v23 = _mm_mul_ps(v13, v9);
  v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] - (float)(v19.m128_f32[0] * v7))
                          - (float)(v17.m128_f32[0] * z_low.m128_f32[0]))
                  - (float)(v23.m128_f32[0] * v5.m128_f32[0]);
  v24 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v3, v5, 16), v5, 226),
            _mm_unpacklo_ps((__m128)LODWORD(p0->normal.z), z_low)),
          _mm_mul_ps(_mm_unpacklo_ps(z_low, (__m128)LODWORD(p0->normal.z)), _mm_unpacklo_ps(v6, v5)));
  dist_low = (__m128)LODWORD(p1->dist);
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * v5.m128_f32[0]) - (float)(v3.m128_f32[0] * v7)) / v21.m128_f32[0];
  v26 = _mm_shuffle_ps(v21, v21, 224);
  v27 = _mm_xor_ps(_mm_unpacklo_ps((__m128)LODWORD(p2->dist), (__m128)LODWORD(p0->dist)), *(__m128 *)&stru_3E4970.x);
  v28 = _mm_mul_ps(_mm_div_ps(_mm_sub_ps(v18, v23), v26), v27);
  v29 = _mm_mul_ps(_mm_div_ps(v22, v26), v27);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_unpacklo_ps(v28, v29),
                           _mm_add_ps(
                             _mm_shuffle_ps(_mm_shuffle_ps(v29, v28, 17), v28, 226),
                             _mm_mul_ps(
                               (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(dist_low, *(__m128 *)&stru_3E4970.x), 80),
                               _mm_div_ps(v24, v26)))).m128_u64[0];
  v31 = _mm_mul_ps(v27, _mm_div_ps(_mm_sub_ps(v20, v17), v26));
  result.z = (float)(_mm_shuffle_ps(v31, v31, 229).m128_f32[0] - (float)(v6.m128_f32[0] * dist_low.m128_f32[0]))
           + v31.m128_f32[0];
  return result;
}


// Address: 0x1daa420 | Name: _ZN19ConvexDecompositionmlERKNS_6float4ERKNS_8float4x4E
ConvexDecomposition::float4 __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::float4 *v,
        const ConvexDecomposition::float4x4 *m)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm3
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  ConvexDecomposition::float4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = _mm_shuffle_ps((__m128)LODWORD(v->x), (__m128)LODWORD(v->x), 224);
  v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&m->x.z, v2);
  v4 = _mm_shuffle_ps((__m128)LODWORD(v->y), (__m128)LODWORD(v->y), 224);
  v5 = _mm_add_ps(
         _mm_mul_ps((__m128)*(unsigned __int64 *)&m->y.x, v4),
         _mm_mul_ps((__m128)*(unsigned __int64 *)&m->x.x, v2));
  v6 = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&m->y.z, v4), v3);
  v7 = _mm_shuffle_ps((__m128)LODWORD(v->z), (__m128)LODWORD(v->z), 224);
  v8 = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&m->z.x, v7), v5);
  v9 = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&m->z.z, v7), v6);
  v10 = _mm_shuffle_ps((__m128)LODWORD(v->w), (__m128)LODWORD(v->w), 224);
  *(_QWORD *)&result.x = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&m->w.x, v10), v8).m128_u64[0];
  *(_QWORD *)&result.z = _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&m->w.z, v10), v9).m128_u64[0];
  return result;
}


// Address: 0x1daa4a0 | Name: _ZN19ConvexDecompositionplERKNS_6float4ES2_
ConvexDecomposition::float4 __fastcall ConvexDecomposition::operator+(
        const ConvexDecomposition::float4 *a,
        const ConvexDecomposition::float4 *b)
{
  ConvexDecomposition::float4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_add_ps((__m128)*(unsigned __int64 *)&b->x, (__m128)*(unsigned __int64 *)&a->x).m128_u64[0];
  *(_QWORD *)&result.z = _mm_add_ps((__m128)*(unsigned __int64 *)&b->z, (__m128)*(unsigned __int64 *)&a->z).m128_u64[0];
  return result;
}


// Address: 0x1daa4c0 | Name: _ZN19ConvexDecompositionmlEfRKNS_6float4E
__m128 __fastcall ConvexDecomposition::operator*(__m128 a1, float s, const ConvexDecomposition::float4 *v)
{
  return _mm_mul_ps((__m128)*(unsigned __int64 *)&v->x, _mm_shuffle_ps(a1, a1, 224));
}


// Address: 0x1daa4e0 | Name: _ZN19ConvexDecompositioneqERKNS_6float4ES2_
int __fastcall ConvexDecomposition::operator==(
        const ConvexDecomposition::float4 *a,
        const ConvexDecomposition::float4 *b)
{
  int result; // eax
  __m128 v3; // rt1

  result = 0;
  if ( a->x == b->x && a->y == b->y && a->z == b->z )
  {
    v3.m128_i32[0] = LODWORD(a->w);
    return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(b->w), v3)) & 1;
  }
  return result;
}


// Address: 0x1daa520 | Name: _ZN19ConvexDecomposition4cmulERKNS_6float4ES2_
ConvexDecomposition::float4 __fastcall ConvexDecomposition::cmul(
        const ConvexDecomposition::float4 *a,
        const ConvexDecomposition::float4 *b)
{
  ConvexDecomposition::float4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_mul_ps((__m128)*(unsigned __int64 *)&b->x, (__m128)*(unsigned __int64 *)&a->x).m128_u64[0];
  *(_QWORD *)&result.z = _mm_mul_ps((__m128)*(unsigned __int64 *)&b->z, (__m128)*(unsigned __int64 *)&a->z).m128_u64[0];
  return result;
}


// Address: 0x1daa540 | Name: _ZN19ConvexDecompositionmlERKNS_6float4Ef
__m128 __fastcall ConvexDecomposition::operator*(const ConvexDecomposition::float4 *v, __m128 a2, float s)
{
  return _mm_mul_ps((__m128)*(unsigned __int64 *)&v->x, _mm_shuffle_ps(a2, a2, 224));
}


// Address: 0x1daa560 | Name: _ZN19ConvexDecompositionmiERKNS_6float4ES2_
ConvexDecomposition::float4 __fastcall ConvexDecomposition::operator-(
        const ConvexDecomposition::float4 *a,
        const ConvexDecomposition::float4 *b)
{
  ConvexDecomposition::float4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_sub_ps((__m128)*(unsigned __int64 *)&a->x, (__m128)*(unsigned __int64 *)&b->x).m128_u64[0];
  *(_QWORD *)&result.z = _mm_sub_ps((__m128)*(unsigned __int64 *)&a->z, (__m128)*(unsigned __int64 *)&b->z).m128_u64[0];
  return result;
}


// Address: 0x1daa580 | Name: _ZN19ConvexDecomposition10HomogenizeERKNS_6float3ERKf
ConvexDecomposition::float4 __fastcall ConvexDecomposition::Homogenize(
        const ConvexDecomposition::float3 *v3,
        const float *w)
{
  ConvexDecomposition::float4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&v3->x;
  *(_QWORD *)&result.z = _mm_unpacklo_ps((__m128)LODWORD(v3->z), (__m128)*(unsigned int *)w).m128_u64[0];
  return result;
}


// Address: 0x1daa5a0 | Name: _ZN19ConvexDecompositionmlERKNS_8float4x4ES2_
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::operator*(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float4x4 *a,
        const ConvexDecomposition::float4x4 *b)
{
  __m128 v3; // xmm11
  __m128 v4; // xmm2
  __m128 v5; // xmm8
  __m128 v6; // xmm12
  __m128 v7; // xmm3
  __m128 v8; // xmm9
  __m128 v9; // xmm4
  __m128 v10; // xmm6
  __m128 v11; // xmm1
  __m128 v12; // xmm10
  __m128 v13; // xmm6
  __m128 v14; // xmm7
  __m128 v15; // xmm3
  __m128 v16; // xmm13
  ConvexDecomposition::float4 v17; // xmm5
  __m128 v18; // xmm1
  __m128 v19; // xmm6
  __m128 v20; // xmm0
  __m128 v21; // xmm6
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  ConvexDecomposition::float4 v25; // xmm3
  __m128 v26; // xmm0
  __m128 v27; // xmm2
  __m128 v28; // xmm6
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  __m128 v33; // xmm2
  ConvexDecomposition::float4 v34; // xmm6
  __m128 v35; // xmm0
  __m128 v36; // xmm1
  __m128 v37; // xmm12
  __m128 v38; // xmm1
  __m128 v39; // xmm0
  __m128 v40; // xmm4
  __m128 v41; // xmm0
  __m128 v42; // xmm1

  v3 = (__m128)*(unsigned __int64 *)&b->x.x;
  v4 = _mm_shuffle_ps((__m128)LODWORD(a->x.x), (__m128)LODWORD(a->x.x), 224);
  v5 = (__m128)*(unsigned __int64 *)&b->x.z;
  v6 = (__m128)*(unsigned __int64 *)&b->y.x;
  v7 = _mm_shuffle_ps((__m128)LODWORD(a->x.y), (__m128)LODWORD(a->x.y), 224);
  v8 = (__m128)*(unsigned __int64 *)&b->y.z;
  v9 = (__m128)*(unsigned __int64 *)&b->z.x;
  v10 = _mm_shuffle_ps((__m128)LODWORD(a->x.z), (__m128)LODWORD(a->x.z), 224);
  v11 = _mm_add_ps(_mm_mul_ps(v10, v9), _mm_add_ps(_mm_mul_ps(v7, v6), _mm_mul_ps(v4, v3)));
  v12 = (__m128)*(unsigned __int64 *)&b->z.z;
  v13 = _mm_add_ps(_mm_mul_ps(v10, v12), _mm_add_ps(_mm_mul_ps(v7, v8), _mm_mul_ps(v4, v5)));
  v14 = (__m128)*(unsigned __int64 *)&b->w.x;
  v15 = _mm_shuffle_ps((__m128)LODWORD(a->x.w), (__m128)LODWORD(a->x.w), 224);
  v16 = (__m128)*(unsigned __int64 *)&b->w.z;
  v17 = (ConvexDecomposition::float4)_mm_movelh_ps(
                                       _mm_add_ps(_mm_mul_ps(v15, v14), v11),
                                       _mm_add_ps(_mm_mul_ps(v15, v16), v13));
  v18 = _mm_shuffle_ps((__m128)LODWORD(a->y.x), (__m128)LODWORD(a->y.x), 224);
  v19 = _mm_shuffle_ps((__m128)LODWORD(a->y.y), (__m128)LODWORD(a->y.y), 224);
  v20 = _mm_add_ps(_mm_mul_ps(v6, v19), _mm_mul_ps(v3, v18));
  v21 = _mm_add_ps(_mm_mul_ps(v19, v8), _mm_mul_ps(v18, v5));
  v22 = _mm_shuffle_ps((__m128)LODWORD(a->y.z), (__m128)LODWORD(a->y.z), 224);
  v23 = _mm_add_ps(_mm_mul_ps(v9, v22), v20);
  v24 = _mm_shuffle_ps((__m128)LODWORD(a->y.w), (__m128)LODWORD(a->y.w), 224);
  v25 = (ConvexDecomposition::float4)_mm_movelh_ps(
                                       _mm_add_ps(_mm_mul_ps(v14, v24), v23),
                                       _mm_add_ps(_mm_mul_ps(v24, v16), _mm_add_ps(_mm_mul_ps(v22, v12), v21)));
  v26 = _mm_shuffle_ps((__m128)LODWORD(a->z.x), (__m128)LODWORD(a->z.x), 224);
  v27 = _mm_shuffle_ps((__m128)LODWORD(a->z.y), (__m128)LODWORD(a->z.y), 224);
  v28 = _mm_add_ps(_mm_mul_ps(v6, v27), _mm_mul_ps(v3, v26));
  v29 = _mm_add_ps(_mm_mul_ps(v27, v8), _mm_mul_ps(v26, v5));
  v30 = _mm_shuffle_ps((__m128)LODWORD(a->z.z), (__m128)LODWORD(a->z.z), 224);
  v31 = _mm_add_ps(_mm_mul_ps(v9, v30), v28);
  v32 = _mm_add_ps(_mm_mul_ps(v30, v12), v29);
  v33 = _mm_shuffle_ps((__m128)LODWORD(a->z.w), (__m128)LODWORD(a->z.w), 224);
  v34 = (ConvexDecomposition::float4)_mm_movelh_ps(
                                       _mm_add_ps(_mm_mul_ps(v14, v33), v31),
                                       _mm_add_ps(_mm_mul_ps(v33, v16), v32));
  v35 = _mm_shuffle_ps((__m128)LODWORD(a->w.x), (__m128)LODWORD(a->w.x), 224);
  v36 = _mm_shuffle_ps((__m128)LODWORD(a->w.y), (__m128)LODWORD(a->w.y), 224);
  v37 = _mm_add_ps(_mm_mul_ps(v6, v36), _mm_mul_ps(v3, v35));
  v38 = _mm_add_ps(_mm_mul_ps(v36, v8), _mm_mul_ps(v35, v5));
  v39 = _mm_shuffle_ps((__m128)LODWORD(a->w.z), (__m128)LODWORD(a->w.z), 224);
  v40 = _mm_add_ps(_mm_mul_ps(v9, v39), v37);
  v41 = _mm_add_ps(_mm_mul_ps(v39, v12), v38);
  v42 = _mm_shuffle_ps((__m128)LODWORD(a->w.w), (__m128)LODWORD(a->w.w), 224);
  retstr->x = v17;
  retstr->y = v25;
  retstr->z = v34;
  retstr->w = (ConvexDecomposition::float4)_mm_movelh_ps(
                                             _mm_add_ps(_mm_mul_ps(v14, v42), v40),
                                             _mm_add_ps(_mm_mul_ps(v42, v16), v41));
  return retstr;
}


// Address: 0x1daa770 | Name: _ZN19ConvexDecomposition15MatrixTransposeERKNS_8float4x4E
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::MatrixTranspose(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float4x4 *m)
{
  float v2; // r10d
  float v3; // eax
  float y; // ecx
  float v5; // edx
  float v6; // r11d
  float v7; // ebx
  float z; // ebp
  float v9; // r14d
  float v10; // r15d
  float v11; // r12d
  float w; // r13d
  float v13; // r8d
  float v14; // r9d
  float v15; // esi
  float v17; // [rsp+0h] [rbp-38h]
  float x; // [rsp+4h] [rbp-34h]

  x = m->y.x;
  v17 = m->z.x;
  v2 = m->w.x;
  v3 = m->x.x;
  y = m->x.y;
  v5 = m->y.y;
  v6 = m->z.y;
  v7 = m->w.y;
  z = m->x.z;
  v9 = m->y.z;
  v10 = m->z.z;
  v11 = m->w.z;
  w = m->x.w;
  v13 = m->y.w;
  v14 = m->z.w;
  v15 = m->w.w;
  retstr->x.x = v3;
  retstr->x.y = x;
  retstr->x.z = v17;
  retstr->x.w = v2;
  retstr->y.x = y;
  retstr->y.y = v5;
  retstr->y.z = v6;
  retstr->y.w = v7;
  retstr->z.x = z;
  retstr->z.y = v9;
  retstr->z.z = v10;
  retstr->z.w = v11;
  retstr->w.x = w;
  retstr->w.y = v13;
  retstr->w.z = v14;
  retstr->w.w = v15;
  return retstr;
}


// Address: 0x1daa810 | Name: _ZN19ConvexDecomposition18MatrixRigidInverseERKNS_8float4x4E
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::MatrixRigidInverse(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float4x4 *m)
{
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm3_4
  float x; // eax
  float y; // r11d
  float z; // r9d
  float w; // r8d
  float v10; // ebx
  float v11; // edi
  float v12; // r15d
  float v13; // r10d
  float v14; // ecx
  float v15; // ebp
  float v16; // edx
  float v17; // esi
  ConvexDecomposition::float4x4 b; // [rsp+8h] [rbp-A0h] BYREF
  ConvexDecomposition::float4x4 a; // [rsp+48h] [rbp-60h] BYREF

  v3 = -m->w.x;
  v4 = -m->w.y;
  v5 = -m->w.z;
  a.x.x = 1.0;
  *(_OWORD *)&a.x.y = 0;
  a.y.y = 1.0;
  *(_OWORD *)&a.y.z = 0;
  *(_QWORD *)&a.z.z = 1065353216;
  a.w.x = v3;
  a.w.y = v4;
  a.w.z = v5;
  a.w.w = 1.0;
  x = m->x.x;
  y = m->x.y;
  z = m->x.z;
  w = m->x.w;
  v10 = m->y.x;
  v11 = m->y.y;
  v12 = m->y.z;
  v13 = m->y.w;
  v14 = m->z.x;
  v15 = m->z.y;
  v16 = m->z.z;
  v17 = m->z.w;
  b.x.x = x;
  b.x.y = v10;
  b.x.z = v14;
  b.x.w = 0.0;
  b.y.x = y;
  b.y.y = v11;
  b.y.z = v15;
  b.y.w = 0.0;
  b.z.x = z;
  b.z.y = v12;
  b.z.z = v16;
  b.z.w = 0.0;
  b.w.x = w;
  b.w.y = v13;
  b.w.z = v17;
  b.w.w = 1.0;
  ConvexDecomposition::operator*(retstr, &a, &b);
  return retstr;
}


// Address: 0x1daa930 | Name: _ZN19ConvexDecomposition17MatrixTranslationERKNS_6float3E
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::MatrixTranslation(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float3 *t)
{
  __int64 v2; // rax
  float z; // ecx

  v2 = *(_QWORD *)&t->x;
  z = t->z;
  retstr->x.x = 1.0;
  *(_OWORD *)&retstr->x.y = 0;
  retstr->y.y = 1.0;
  *(_OWORD *)&retstr->y.z = 0;
  *(_QWORD *)&retstr->z.z = 1065353216;
  *(_QWORD *)&retstr->w.x = v2;
  retstr->w.z = z;
  retstr->w.w = 1.0;
  return retstr;
}


// Address: 0x1daa970 | Name: _ZN19ConvexDecomposition20MatrixPerspectiveFovEffff
ConvexDecomposition *__fastcall ConvexDecomposition::MatrixPerspectiveFov(
        ConvexDecomposition *this,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v5; // xmm1_4

  v5 = 1.0 / tanf(a2 * 0.5);
  *(float *)this = v5 / a3;
  *(_OWORD *)((char *)this + 4) = 0;
  *((float *)this + 5) = v5;
  *(_OWORD *)((char *)this + 24) = 0;
  *((float *)this + 10) = a5 / (float)(a4 - a5);
  *(_QWORD *)((char *)this + 44) = 3212836864LL;
  *((_DWORD *)this + 13) = 0;
  *((float *)this + 14) = (float)(a4 * a5) / (float)(a4 - a5);
  *((_DWORD *)this + 15) = 0;
  return this;
}


// Address: 0x1daaa10 | Name: _ZN19ConvexDecomposition12MatrixLookAtERKNS_6float3ES2_S2_
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::MatrixLookAt(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float3 *eye,
        const ConvexDecomposition::float3 *at,
        const ConvexDecomposition::float3 *up)
{
  __m128 v5; // xmm9
  __m128 v6; // xmm0
  __m128 v7; // xmm12
  __m128 v8; // xmm1
  float v9; // xmm0_4
  __m128 v10; // xmm1
  __m128 v11; // xmm12
  __m128 v12; // xmm1
  __m128 v13; // xmm11
  __int128 z_low; // xmm6
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  __m128 v17; // xmm4
  __m128 v18; // xmm1
  float v19; // xmm0_4
  float v20; // xmm6_4
  float v21; // xmm10_4
  ConvexDecomposition::float4x4 b; // [rsp+20h] [rbp-E8h] BYREF
  ConvexDecomposition::float4x4 a; // [rsp+60h] [rbp-A8h] BYREF
  __m128 v25; // [rsp+A0h] [rbp-68h]
  __int128 v26; // [rsp+B0h] [rbp-58h]
  __m128 v27; // [rsp+C0h] [rbp-48h]
  __m128 x_low; // [rsp+D0h] [rbp-38h]
  __m128 v29; // [rsp+E0h] [rbp-28h]

  x_low = (__m128)LODWORD(eye->x);
  v5 = x_low;
  v5.m128_f32[0] = x_low.m128_f32[0] - at->x;
  v6 = (__m128)*(unsigned __int64 *)&at->y;
  v29 = (__m128)*(unsigned __int64 *)&eye->y;
  v7 = _mm_sub_ps(v29, v6);
  v8 = _mm_mul_ps(v7, v7);
  v9 = fsqrt(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)((float)(v5.m128_f32[0] * v5.m128_f32[0]) + v8.m128_f32[0]));
  if ( v9 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v9 = 0.1;
  }
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = 1.0 / v9;
  v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v9);
  v11 = _mm_mul_ps(v7, _mm_shuffle_ps(v10, v10, 224));
  z_low = LODWORD(up->z);
  v12 = (__m128)*(unsigned __int64 *)&up->x;
  v13 = _mm_shuffle_ps(v11, v11, 229);
  *(float *)&z_low = (float)(*(float *)&z_low * v5.m128_f32[0]) - (float)(v13.m128_f32[0] * v12.m128_f32[0]);
  v15 = _mm_mul_ps(v11, v12);
  v16 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v17 = _mm_sub_ps(
          v15,
          _mm_mul_ps(_mm_unpacklo_ps(v5, v11), _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(up->z), v16, 0), v16, 226)));
  v18 = _mm_mul_ps(v17, v17);
  v19 = fsqrt(
          (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)(*(float *)&z_low * *(float *)&z_low))
        + v18.m128_f32[0]);
  if ( v19 == 0.0 )
  {
    v27 = v13;
    v26 = z_low;
    v25 = v17;
    puts("Cant normalize ZERO vector");
    v17 = v25;
    v19 = 0.1;
  }
  v20 = *(float *)&z_low * (float)(1.0 / v19);
  v21 = (float)(1.0 / v19) * v17.m128_f32[0];
  a.x.x = 1.0;
  *(_OWORD *)&a.x.y = 0;
  a.y.y = 1.0;
  *(_OWORD *)&a.y.z = 0;
  *(_QWORD *)&a.z.z = 1065353216;
  a.w.x = -x_low.m128_f32[0];
  a.w.y = -v29.m128_f32[0];
  a.w.z = -_mm_shuffle_ps(v29, v29, 229).m128_f32[0];
  a.w.w = 1.0;
  b.x.x = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] * (float)(1.0 / v19);
  b.x.y = (float)(v11.m128_f32[0] * v21) - (float)(v13.m128_f32[0] * v20);
  LODWORD(b.x.z) = v5.m128_i32[0];
  b.x.w = 0.0;
  b.y.x = v20;
  b.y.y = (float)(v13.m128_f32[0] * b.x.x) - (float)(v5.m128_f32[0] * v21);
  LODWORD(b.y.z) = v11.m128_i32[0];
  b.y.w = 0.0;
  b.z.x = v21;
  b.z.y = (float)(v5.m128_f32[0] * v20) - (float)(v11.m128_f32[0] * b.x.x);
  LODWORD(b.z.z) = v13.m128_i32[0];
  *(_OWORD *)&b.z.w = 0;
  b.w.w = 1.0;
  ConvexDecomposition::operator*(retstr, &a, &b);
  return retstr;
}


// Address: 0x1daacf0 | Name: _ZN19ConvexDecomposition15MatrixRotationZEf
ConvexDecomposition *__fastcall ConvexDecomposition::MatrixRotationZ(ConvexDecomposition *this, float a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float cosx; // [rsp+8h] [rbp-10h] BYREF
  float sinx[3]; // [rsp+Ch] [rbp-Ch] BYREF

  sincosf(a2, sinx, &cosx);
  v2 = cosx;
  v3 = sinx[0];
  v4 = -sinx[0];
  *(float *)this = cosx;
  *((float *)this + 1) = v3;
  *((_QWORD *)this + 1) = 0;
  *((float *)this + 4) = v4;
  *((float *)this + 5) = v2;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 10) = 1065353216;
  *(_OWORD *)((char *)this + 44) = 0;
  *((_DWORD *)this + 15) = 1065353216;
  return this;
}


// Address: 0x1daad60 | Name: _ZN19ConvexDecompositioneqERKNS_8float4x4ES2_
int __fastcall ConvexDecomposition::operator==(
        const ConvexDecomposition::float4x4 *a,
        const ConvexDecomposition::float4x4 *b)
{
  int result; // eax
  __m128 v3; // rt1

  result = 0;
  if ( a->x.x == b->x.x
    && a->x.y == b->x.y
    && a->x.z == b->x.z
    && a->x.w == b->x.w
    && a->y.x == b->y.x
    && a->y.y == b->y.y
    && a->y.z == b->y.z
    && a->y.w == b->y.w
    && a->z.x == b->z.x
    && a->z.y == b->z.y
    && a->z.z == b->z.z
    && a->z.w == b->z.w
    && a->w.x == b->w.x
    && a->w.y == b->w.y
    && a->w.z == b->w.z )
  {
    v3.m128_i32[0] = LODWORD(a->w.w);
    return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(b->w.w), v3)) & 1;
  }
  return result;
}


// Address: 0x1daae50 | Name: _ZN19ConvexDecomposition7InverseERKNS_8float4x4E
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::Inverse(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::float4x4 *m)
{
  float y; // r8d
  __m128 v3; // xmm9
  __m128i v4; // xmm8
  __m128 v5; // xmm11
  __m128 v6; // xmm14
  __m128 v7; // xmm6
  __m128i v8; // xmm1
  __m128i v9; // xmm10
  __m128i v10; // xmm2
  __m128i v11; // xmm5
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm12
  __m128i v15; // xmm2
  __m128i v16; // xmm2
  __m128i v17; // xmm13
  __int128 v18; // xmm15
  __int128 v19; // xmm1
  __m128 v20; // xmm2
  __m128i v21; // xmm3
  __m128 v22; // xmm2
  __int128 v23; // xmm2
  __m128i v24; // xmm2
  __m128i v25; // xmm2
  __int128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm3
  __m128 v29; // xmm4
  __m128 v30; // xmm13
  __m128 v31; // xmm7
  __m128 v32; // xmm12
  __m128 v33; // xmm4
  __m128 v34; // xmm4
  __m128 v35; // xmm0
  __m128 v36; // xmm11
  __m128 v37; // xmm7
  __m128i v38; // xmm6
  __m128 v39; // xmm2
  __m128 v40; // xmm2
  __m128 v41; // xmm11
  __m128 v42; // xmm2
  __m128 v43; // xmm5
  __m128 v44; // xmm13
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __m128 v47; // xmm4
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  __m128 v50; // xmm0
  ConvexDecomposition::float4 v51; // xmm12
  __m128 v52; // xmm3
  __m128 v53; // xmm2
  __m128 v54; // xmm8
  __m128 v55; // xmm6
  __m128 v56; // xmm0
  __m128 v57; // xmm1
  __m128 v58; // xmm2
  float x; // [rsp+0h] [rbp-298h]
  __m128i v61; // [rsp+4h] [rbp-294h] BYREF
  float v62; // [rsp+14h] [rbp-284h]
  float v63; // [rsp+18h] [rbp-280h]
  float v64; // [rsp+1Ch] [rbp-27Ch]
  float z; // [rsp+20h] [rbp-278h]
  float v66; // [rsp+24h] [rbp-274h]
  float v67; // [rsp+28h] [rbp-270h]
  float v68; // [rsp+2Ch] [rbp-26Ch]
  float w; // [rsp+30h] [rbp-268h]
  float v70; // [rsp+34h] [rbp-264h]
  float v71; // [rsp+38h] [rbp-260h]
  float v72; // [rsp+3Ch] [rbp-25Ch]
  __int128 v73; // [rsp+40h] [rbp-258h]
  __m128 v74; // [rsp+50h] [rbp-248h]
  __m128 v75; // [rsp+60h] [rbp-238h]
  __m128 v76; // [rsp+70h] [rbp-228h]
  __m128i v77; // [rsp+80h] [rbp-218h]
  __m128i v78; // [rsp+90h] [rbp-208h]
  __m128i v79; // [rsp+A0h] [rbp-1F8h]
  __m128 v80; // [rsp+B0h] [rbp-1E8h]
  __m128i v81; // [rsp+C0h] [rbp-1D8h]
  __int128 v82; // [rsp+D0h] [rbp-1C8h]
  __int128 v83; // [rsp+E0h] [rbp-1B8h]
  __int128 v84; // [rsp+F0h] [rbp-1A8h]
  __m128i v85; // [rsp+100h] [rbp-198h]
  __int128 v86; // [rsp+110h] [rbp-188h]
  __int128 v87; // [rsp+120h] [rbp-178h]
  __m128i v88; // [rsp+130h] [rbp-168h]
  __m128i v89; // [rsp+140h] [rbp-158h]
  __m128i v90; // [rsp+150h] [rbp-148h]
  __m128 v91; // [rsp+160h] [rbp-138h]
  __m128 v92; // [rsp+170h] [rbp-128h]
  __m128i v93; // [rsp+180h] [rbp-118h]
  __m128i v94; // [rsp+190h] [rbp-108h]
  __m128i v95; // [rsp+1A0h] [rbp-F8h]
  __m128 v96; // [rsp+1B0h] [rbp-E8h]
  __int128 v97; // [rsp+1C0h] [rbp-D8h]
  __int128 v98; // [rsp+1D0h] [rbp-C8h]
  __m128 v99; // [rsp+1E0h] [rbp-B8h]
  __m128 v100; // [rsp+1F0h] [rbp-A8h]
  __m128i v101; // [rsp+200h] [rbp-98h]
  __m128 v102; // [rsp+210h] [rbp-88h]
  __m128i src[4]; // [rsp+220h] [rbp-78h]
  __m128i v104; // [rsp+260h] [rbp-38h]
  __m128i v105; // [rsp+270h] [rbp-28h]

  retstr->w = 0;
  retstr->z = 0;
  retstr->y = 0;
  retstr->x = 0;
  x = m->x.x;
  v61.m128i_i32[3] = LODWORD(m->x.y);
  z = m->x.z;
  w = m->x.w;
  v61.m128i_i32[0] = LODWORD(m->y.x);
  y = m->y.y;
  v62 = y;
  v66 = m->y.z;
  v70 = m->y.w;
  v61.m128i_i32[1] = LODWORD(m->z.x);
  v63 = m->z.y;
  v67 = m->z.z;
  v71 = m->z.w;
  v61.m128i_i32[2] = LODWORD(m->w.x);
  v64 = m->w.y;
  v68 = m->w.z;
  v72 = m->w.w;
  v3 = (__m128)_mm_cvtsi32_si128(LODWORD(v66));
  v4 = _mm_cvtsi32_si128(LODWORD(v70));
  v105 = _mm_cvtsi32_si128(LODWORD(v68));
  src[2] = _mm_cvtsi32_si128(LODWORD(v72));
  src[3] = _mm_cvtsi32_si128(LODWORD(v67));
  src[0] = _mm_cvtsi32_si128(LODWORD(v71));
  v5 = _mm_mul_ps(
         (__m128)_mm_unpacklo_epi64(_mm_unpacklo_epi32(v4, src[0]), _mm_unpacklo_epi32((__m128i)v3, v4)),
         _mm_shuffle_ps((__m128)v105, (__m128)_mm_unpacklo_epi32(src[2], src[3]), 64));
  v78 = _mm_cvtsi32_si128(LODWORD(w));
  v104 = _mm_cvtsi32_si128(LODWORD(z));
  v6 = _mm_mul_ps(
         _mm_shuffle_ps((__m128)src[2], (__m128)_mm_unpacklo_epi32(v78, v104), 64),
         (__m128)_mm_unpacklo_epi64(_mm_unpacklo_epi32(src[3], v104), _mm_unpacklo_epi32(v105, src[0])));
  v7 = (__m128)_mm_unpacklo_epi64(_mm_unpacklo_epi32(src[0], src[3]), _mm_unpacklo_epi32(v4, (__m128i)v3));
  src[1] = _mm_unpacklo_epi32(v104, v78);
  v8 = _mm_cvtsi32_si128(LODWORD(v64));
  v9 = _mm_cvtsi32_si128(LODWORD(v63));
  v102 = (__m128)_mm_unpacklo_epi32(v8, v9);
  v10 = _mm_loadl_epi64(&v61);
  v76 = (__m128)_mm_shuffle_epi32(v10, 229);
  v11 = v10;
  v12 = v76;
  v12.m128_f32[0] = v76.m128_f32[0] * *(float *)v8.m128i_i32;
  v13 = (__m128)v61.m128i_u32[2];
  v98 = v61.m128i_u32[2];
  v13.m128_f32[0] = *(float *)&v61.m128i_i32[2] * *(float *)v9.m128i_i32;
  v14 = v13;
  v15 = v11;
  *(float *)v15.m128i_i32 = *(float *)v11.m128i_i32 * *(float *)v8.m128i_i32;
  v77 = v15;
  v16 = v11;
  *(float *)v16.m128i_i32 = *(float *)v11.m128i_i32 * *(float *)v9.m128i_i32;
  v101 = v16;
  v73 = LODWORD(x);
  *(float *)v8.m128i_i32 = *(float *)v8.m128i_i32 * x;
  v17 = v8;
  v18 = v61.m128i_u32[3];
  *(float *)&v18 = *(float *)&v61.m128i_i32[3] * *(float *)&v61.m128i_i32[2];
  v96 = (__m128)v9;
  *(float *)v9.m128i_i32 = *(float *)v9.m128i_i32 * x;
  v19 = v61.m128i_u32[3];
  v80 = (__m128)v61.m128i_u32[3];
  *(float *)&v19 = *(float *)&v61.m128i_i32[3] * v76.m128_f32[0];
  v20 = v12;
  v74 = v12;
  v21 = v4;
  v20.m128_f32[0] = v12.m128_f32[0] * *(float *)v4.m128i_i32;
  v100 = v20;
  v22 = v14;
  v75 = v14;
  v22.m128_f32[0] = v14.m128_f32[0] * *(float *)v4.m128i_i32;
  v99 = v22;
  v23 = v18;
  *(float *)&v23 = (float)(*(float *)&v61.m128i_i32[3] * *(float *)&v61.m128i_i32[2]) * *(float *)v4.m128i_i32;
  v97 = v23;
  v24 = v17;
  *(float *)v24.m128i_i32 = *(float *)v17.m128i_i32 * *(float *)v4.m128i_i32;
  v95 = v24;
  v25 = v9;
  *(float *)v25.m128i_i32 = *(float *)v9.m128i_i32 * *(float *)v4.m128i_i32;
  v94 = v25;
  *(float *)v21.m128i_i32 = *(float *)v4.m128i_i32 * (float)(*(float *)&v61.m128i_i32[3] * v76.m128_f32[0]);
  v93 = v21;
  v14.m128_f32[0] = v14.m128_f32[0] * v3.m128_f32[0];
  v92 = v14;
  v12.m128_f32[0] = v12.m128_f32[0] * v3.m128_f32[0];
  v91 = v12;
  v88 = v17;
  v90 = v17;
  *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 * v3.m128_f32[0];
  v89 = v17;
  v82 = v18;
  v84 = v18;
  *(float *)&v18 = (float)(*(float *)&v61.m128i_i32[3] * *(float *)&v61.m128i_i32[2]) * v3.m128_f32[0];
  v87 = v18;
  *(float *)v4.m128i_i32 = *(float *)&v61.m128i_i32[3] * v76.m128_f32[0];
  v83 = v19;
  v26 = v19;
  *(float *)&v26 = (float)(*(float *)&v61.m128i_i32[3] * v76.m128_f32[0]) * v3.m128_f32[0];
  v86 = v26;
  LODWORD(v18) = v9.m128i_i32[0];
  v81 = v9;
  *(float *)v9.m128i_i32 = *(float *)v9.m128i_i32 * v3.m128_f32[0];
  v85 = v9;
  v27 = _mm_mul_ps((__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v3, (__m128)v78), (__m128d)src[1]), v7);
  v28 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi32(_mm_cvtsi32_si128(LODWORD(y)), _mm_cvtsi32_si128(LODWORD(v63))), 4);
  v29 = _mm_unpacklo_ps(v96, (__m128)v61.m128i_u32[3]);
  v30 = _mm_shuffle_ps(v29, v29, 84);
  v31 = _mm_shuffle_ps(v102, v102, 64);
  v32 = _mm_add_ps(_mm_mul_ps(v27, v31), _mm_add_ps(_mm_mul_ps(v6, v28), _mm_mul_ps(v5, v30)));
  v33 = _mm_shuffle_ps(_mm_shuffle_ps(v6, v5, 32), v5, 194);
  v34 = _mm_shuffle_ps(v33, _mm_shuffle_ps(v27, v33, 32), 36);
  v35 = v5;
  v36 = _mm_shuffle_ps(_mm_shuffle_ps(v6, v5, 51), v27, 178);
  v37 = _mm_mul_ps(v31, v36);
  v38 = v11;
  v39 = (__m128)v11;
  v3.m128_i32[0] = v61.m128i_i32[2];
  v39.m128_f32[0] = *(float *)&v61.m128i_i32[2];
  v40 = _mm_shuffle_ps(v39, v39, 64);
  v41 = _mm_mul_ps(v36, v40);
  v42 = _mm_mul_ps(v40, v27);
  v43 = v27;
  v44 = _mm_mul_ps(v30, v34);
  v45 = _mm_shuffle_ps((__m128)LODWORD(x), v76, 0);
  v46 = _mm_shuffle_ps(v45, v45, 2);
  v47 = _mm_mul_ps(v34, v46);
  v48 = _mm_mul_ps(v46, v35);
  v49 = _mm_shuffle_ps(_mm_shuffle_ps(v35, v6, 33), v6, 216);
  v50 = _mm_shuffle_ps(v49, _mm_shuffle_ps(v43, v49, 33), 36);
  v51 = (ConvexDecomposition::float4)_mm_sub_ps(v32, _mm_add_ps(v37, _mm_add_ps(_mm_mul_ps(v28, v50), v44)));
  v52 = (__m128)_mm_shuffle_epi32(v38, 4);
  v9.m128i_i32[0] = v38.m128i_i32[0];
  v79 = v38;
  retstr->x = v51;
  retstr->y = (ConvexDecomposition::float4)_mm_sub_ps(
                                             _mm_add_ps(v41, _mm_add_ps(_mm_mul_ps(v50, v52), v47)),
                                             _mm_add_ps(v42, _mm_add_ps(_mm_mul_ps(v6, v52), v48)));
  v41.m128_f32[0] = _mm_shuffle_ps((__m128)v51, (__m128)v51, 231).m128_f32[0] * v3.m128_f32[0];
  v52.m128_f32[0] = v3.m128_f32[0] * y;
  v48.m128_i32[0] = src[0].m128i_i32[0];
  v44.m128_i32[0] = v101.m128i_i32[0];
  v38.m128i_i32[0] = src[2].m128i_i32[0];
  v37.m128_i32[0] = v77.m128i_i32[0];
  v6.m128_f32[0] = _mm_movehl_ps((__m128)v51, (__m128)v51).m128_f32[0] * v76.m128_f32[0];
  v47.m128_f32[0] = v76.m128_f32[0] * y;
  retstr->z.x = (float)((float)(*(float *)v101.m128i_i32 * *(float *)src[2].m128i_i32)
                      + (float)((float)((float)(v3.m128_f32[0] * y) * *(float *)src[0].m128i_i32) + v100.m128_f32[0]))
              - (float)((float)((float)(v76.m128_f32[0] * y) * *(float *)src[2].m128i_i32)
                      + (float)((float)(*(float *)v77.m128i_i32 * *(float *)src[0].m128i_i32) + v99.m128_f32[0]));
  v42.m128_i32[0] = v78.m128i_i32[0];
  v43.m128_i32[0] = v38.m128i_i32[0];
  retstr->z.y = (float)((float)(*(float *)v4.m128i_i32 * *(float *)v38.m128i_i32)
                      + (float)((float)(*(float *)v88.m128i_i32 * v48.m128_f32[0])
                              + (float)(v75.m128_f32[0] * *(float *)v78.m128i_i32)))
              - (float)((float)(*(float *)&v18 * *(float *)v38.m128i_i32)
                      + (float)((float)(*(float *)&v82 * v48.m128_f32[0])
                              + (float)(v74.m128_f32[0] * *(float *)v78.m128i_i32)));
  v38.m128i_i32[0] = v42.m128_i32[0];
  v3.m128_f32[0] = y * *(float *)&v73;
  v50.m128_f32[0] = (float)((float)(y * *(float *)&v73) * v43.m128_f32[0])
                  + (float)(*(float *)&v97 + (float)(v37.m128_f32[0] * v42.m128_f32[0]));
  *(float *)v4.m128i_i32 = *(float *)v95.m128i_i32 + (float)(v52.m128_f32[0] * v42.m128_f32[0]);
  v53 = v80;
  v53.m128_f32[0] = v80.m128_f32[0] * *(float *)v9.m128i_i32;
  retstr->z.z = v50.m128_f32[0]
              - (float)((float)(v43.m128_f32[0] * (float)(v80.m128_f32[0] * *(float *)v9.m128i_i32))
                      + *(float *)v4.m128i_i32);
  v54 = v53;
  v54.m128_f32[0] = (float)((float)(v53.m128_f32[0] * v48.m128_f32[0])
                          + (float)(*(float *)v94.m128i_i32 + (float)(v47.m128_f32[0] * *(float *)v38.m128i_i32)))
                  - (float)((float)(v48.m128_f32[0] * v3.m128_f32[0])
                          + (float)(*(float *)v93.m128i_i32 + (float)(*(float *)v38.m128i_i32 * v44.m128_f32[0])));
  v55 = v92;
  v55.m128_f32[0] = (float)(v92.m128_f32[0]
                          + (float)((float)(v47.m128_f32[0] * *(float *)v105.m128i_i32)
                                  + (float)(v37.m128_f32[0] * *(float *)src[3].m128i_i32)))
                  - (float)((float)(v52.m128_f32[0] * *(float *)src[3].m128i_i32)
                          + (float)(v91.m128_f32[0] + (float)(v44.m128_f32[0] * *(float *)v105.m128i_i32)));
  *(float *)&v18 = (float)((float)(*(float *)&v84 * *(float *)src[3].m128i_i32)
                         + (float)((float)(v74.m128_f32[0] * *(float *)v104.m128i_i32)
                                 + (float)(*(float *)v81.m128i_i32 * *(float *)v105.m128i_i32)))
                 - (float)((float)(v75.m128_f32[0] * *(float *)v104.m128i_i32)
                         + (float)((float)(*(float *)&v83 * *(float *)v105.m128i_i32)
                                 + (float)(*(float *)v90.m128i_i32 * *(float *)src[3].m128i_i32)));
  v52.m128_f32[0] = (float)((float)(v52.m128_f32[0] * *(float *)v104.m128i_i32)
                          + (float)((float)(v53.m128_f32[0] * *(float *)v105.m128i_i32) + *(float *)v89.m128i_i32))
                  - (float)(*(float *)&v87
                          + (float)((float)(*(float *)v77.m128i_i32 * *(float *)v104.m128i_i32)
                                  + (float)(*(float *)v105.m128i_i32 * v3.m128_f32[0])));
  v47.m128_f32[0] = (float)(*(float *)&v86
                          + (float)((float)(v44.m128_f32[0] * *(float *)v104.m128i_i32)
                                  + (float)(v3.m128_f32[0] * *(float *)src[3].m128i_i32)))
                  - (float)((float)(v47.m128_f32[0] * *(float *)v104.m128i_i32)
                          + (float)((float)(v53.m128_f32[0] * *(float *)src[3].m128i_i32) + *(float *)v85.m128i_i32));
  v56 = (__m128)0x3F800000u;
  v56.m128_f32[0] = 1.0
                  / (float)(v41.m128_f32[0]
                          + (float)(v6.m128_f32[0]
                                  + (float)((float)(_mm_shuffle_ps((__m128)v51, (__m128)v51, 229).m128_f32[0]
                                                  * *(float *)v79.m128i_i32)
                                          + (float)(*(float *)&v73 * v51.x))));
  v57 = _mm_shuffle_ps(v56, v56, 0);
  retstr->x = (ConvexDecomposition::float4)_mm_mul_ps((__m128)v51, v57);
  retstr->y.x = retstr->y.x * v56.m128_f32[0];
  *(__m128 *)&retstr->y.y = _mm_mul_ps(*(__m128 *)&retstr->y.y, v57);
  v58 = _mm_shuffle_ps(
          (__m128)*(unsigned __int64 *)&retstr->z.y,
          _mm_shuffle_ps(v54, (__m128)*(unsigned __int64 *)&retstr->z.y, 48),
          132);
  *(__m128 *)&retstr->z.y = _mm_mul_ps(_mm_shuffle_ps(v58, _mm_shuffle_ps(v55, v58, 32), 36), v57);
  retstr->w.y = *(float *)&v18 * v56.m128_f32[0];
  retstr->w.z = v52.m128_f32[0] * v56.m128_f32[0];
  retstr->w.w = v56.m128_f32[0] * v47.m128_f32[0];
  return retstr;
}


// Address: 0x1dab5f0 | Name: _ZN19ConvexDecompositionmlERKNS_10QuaternionES2_
ConvexDecomposition::Quaternion __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::Quaternion *a,
        const ConvexDecomposition::Quaternion *b)
{
  __m128 x_low; // xmm10
  __m128 w_low; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm12
  float v6; // xmm8_4
  __m128 v7; // xmm0
  float v8; // xmm9_4
  __m128 v9; // xmm5
  __m128 v10; // xmm7
  float v11; // xmm4_4
  __m128 v12; // xmm5
  ConvexDecomposition::Quaternion result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(b->x);
  w_low = (__m128)LODWORD(b->w);
  v4 = (__m128)LODWORD(a->w);
  v4.m128_f32[0] = (float)(v4.m128_f32[0] * w_low.m128_f32[0]) - (float)(a->x * x_low.m128_f32[0]);
  v5 = (__m128)*(unsigned __int64 *)&b->y;
  v6 = a->w * x_low.m128_f32[0];
  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&a->y);
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = _mm_mul_ps(_mm_unpacklo_ps(w_low, x_low), v7);
  x_low.m128_f32[0] = x_low.m128_f32[0] * v7.m128_f32[0];
  v10 = _mm_mul_ps(v7, v5);
  v4.m128_f32[0] = (float)(v4.m128_f32[0] - v10.m128_f32[0]) - _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v11 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] * v11) + (float)((float)(b->w * a->x) + v6))
                 - (float)(v5.m128_f32[0] * v8);
  v10.m128_f32[0] = (float)((float)(a->w * v5.m128_f32[0]) - (float)(a->x * v11)) + v9.m128_f32[0];
  v12 = _mm_shuffle_ps(v9, v9, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v10.m128_f32[0];
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v7, v12).m128_u64[0];
  w_low.m128_f32[0] = (float)(w_low.m128_f32[0] * v8)
                    + (float)((float)((float)(a->x * v5.m128_f32[0]) + (float)(a->w * v11)) - x_low.m128_f32[0]);
  *(_QWORD *)&result.z = _mm_unpacklo_ps(w_low, v4).m128_u64[0];
  return result;
}


// Address: 0x1dab6c0 | Name: _ZN19ConvexDecompositionmlERKNS_10QuaternionEf
__m128 __fastcall ConvexDecomposition::operator*(const ConvexDecomposition::Quaternion *a, __m128 a2, float b)
{
  return _mm_mul_ps((__m128)*(unsigned __int64 *)&a->x, _mm_shuffle_ps(a2, a2, 224));
}


// Address: 0x1dab6e0 | Name: _ZN19ConvexDecomposition7InverseERKNS_10QuaternionE
ConvexDecomposition::Quaternion __fastcall ConvexDecomposition::Inverse(const ConvexDecomposition::Quaternion *q)
{
  ConvexDecomposition::Quaternion result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = *(_QWORD *)&q->x ^ 0x8000000080000000LL;
  *(_QWORD *)&result.z = _mm_unpacklo_ps(
                           _mm_xor_ps((__m128)LODWORD(q->z), *(__m128 *)&stru_3E4970.x),
                           (__m128)LODWORD(q->w)).m128_u64[0];
  return result;
}


// Address: 0x1dab700 | Name: _ZN19ConvexDecompositionmLERNS_10QuaternionEf
__m128 *__fastcall ConvexDecomposition::operator*=(__m128 *q, __m128 a2, const float s)
{
  *q = _mm_mul_ps(_mm_shuffle_ps(a2, a2, 0), *q);
  return q;
}


// Address: 0x1dab720 | Name: _ZN19ConvexDecomposition10Quaternion9NormalizeEv
void __fastcall ConvexDecomposition::Quaternion::Normalize(ConvexDecomposition::Quaternion *this)
{
  ConvexDecomposition::Quaternion v1; // xmm0
  __m128 v2; // xmm1
  float v3; // xmm1_4
  __m128 v4; // xmm2

  v1 = *this;
  v2 = _mm_mul_ps((__m128)v1, (__m128)v1);
  v3 = fsqrt(
         _mm_movehl_ps(v2, v2).m128_f32[0]
       + (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0]
               + (float)(_mm_shuffle_ps(v2, v2, 231).m128_f32[0] + v2.m128_f32[0])));
  if ( v3 >= 9.9999997e-10 )
  {
    v4 = (__m128)0x3F800000u;
    v4.m128_f32[0] = 1.0 / v3;
    *(__m128 *)this = _mm_mul_ps((__m128)v1, _mm_shuffle_ps(v4, v4, 0));
  }
  else
  {
    *this = (ConvexDecomposition::Quaternion)xmmword_3EA480;
  }
}


// Address: 0x1dab780 | Name: _ZN19ConvexDecompositionmlERKNS_10QuaternionERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::Quaternion *q,
        const ConvexDecomposition::float3 *v)
{
  __m128 v2; // xmm3
  __m128 v3; // xmm11
  __m128 v4; // xmm2
  __m128 v5; // xmm6
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 v9; // xmm4
  float v10; // xmm13_4
  __m128 x_low; // xmm10
  float y; // xmm8_4
  float v13; // xmm12_4
  __m128 v14; // xmm0
  __m128 z_low; // xmm9
  float v16; // xmm7_4
  __m128 v17; // xmm2
  __m128 v18; // xmm5
  __m128 v19; // xmm10
  float v20; // xmm7_4
  __m128 v21; // xmm10
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)*(unsigned __int64 *)&q->x;
  v3 = _mm_mul_ps(v2, v2);
  v4 = (__m128)*(unsigned __int64 *)&q->z;
  v5 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v4, v2, 16), v2, 226), v2);
  v6 = _mm_unpacklo_ps(v4, v2);
  v7 = _mm_mul_ps(v2, v4);
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v4.m128_f32[0] = v4.m128_f32[0] * v4.m128_f32[0];
  v9 = _mm_mul_ps(v8, v6);
  v10 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  x_low = (__m128)LODWORD(v->x);
  y = v->y;
  v13 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0];
  v14 = v7;
  z_low = (__m128)LODWORD(v->z);
  v14.m128_f32[0] = (float)((float)((float)(v7.m128_f32[0] + v13) + (float)(v7.m128_f32[0] + v13)) * z_low.m128_f32[0])
                  + (float)((float)((float)((float)(v5.m128_f32[0] - v9.m128_f32[0])
                                          + (float)(v5.m128_f32[0] - v9.m128_f32[0]))
                                  * y)
                          + (float)((float)(1.0 - (float)((float)(v10 + v4.m128_f32[0]) + (float)(v10 + v4.m128_f32[0])))
                                  * x_low.m128_f32[0]));
  v16 = (float)(1.0 - (float)((float)(v4.m128_f32[0] + v3.m128_f32[0]) + (float)(v4.m128_f32[0] + v3.m128_f32[0]))) * y;
  v17 = _mm_add_ps(v5, v9);
  v18 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v5, v9), v17, 1), v17, 226);
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] - v13) + (float)(v7.m128_f32[0] - v13)) * x_low.m128_f32[0];
  v19 = _mm_mul_ps(_mm_unpacklo_ps(x_low, z_low), _mm_add_ps(v18, v18));
  v20 = v16 + v19.m128_f32[0];
  v21 = _mm_shuffle_ps(v19, v19, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v20;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v14, v21).m128_u64[0];
  v5.m128_f32[0] = _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
  v9.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  result.z = (float)((float)(1.0 - (float)((float)(v10 + v3.m128_f32[0]) + (float)(v10 + v3.m128_f32[0])))
                   * z_low.m128_f32[0])
           + (float)((float)((float)((float)(v9.m128_f32[0] + v5.m128_f32[0]) + (float)(v9.m128_f32[0] + v5.m128_f32[0]))
                           * y)
                   + v7.m128_f32[0]);
  return result;
}


// Address: 0x1dab8b0 | Name: _ZN19ConvexDecompositionmlERKNS_6float3ERKNS_10QuaternionE
ConvexDecomposition::float3 __fastcall ConvexDecomposition::operator*(
        const ConvexDecomposition::float3 *v,
        const ConvexDecomposition::Quaternion *q)
{
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1dab8c0 | Name: _ZN19ConvexDecompositionplERKNS_10QuaternionES2_
ConvexDecomposition::Quaternion __fastcall ConvexDecomposition::operator+(
        const ConvexDecomposition::Quaternion *a,
        const ConvexDecomposition::Quaternion *b)
{
  ConvexDecomposition::Quaternion result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result.x = _mm_add_ps((__m128)*(unsigned __int64 *)&b->x, (__m128)*(unsigned __int64 *)&a->x).m128_u64[0];
  *(_QWORD *)&result.z = _mm_add_ps((__m128)*(unsigned __int64 *)&b->z, (__m128)*(unsigned __int64 *)&a->z).m128_u64[0];
  return result;
}


// Address: 0x1dab8e0 | Name: _ZN19ConvexDecomposition3dotERKNS_10QuaternionES2_
float __fastcall ConvexDecomposition::dot(
        const ConvexDecomposition::Quaternion *a,
        const ConvexDecomposition::Quaternion *b)
{
  __m128 v2; // xmm0

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&b->y, (__m128)*(unsigned __int64 *)&a->y);
  return _mm_shuffle_ps(v2, v2, 229).m128_f32[0]
       + (float)((float)((float)(a->x * b->x) + (float)(a->w * b->w)) + v2.m128_f32[0]);
}


// Address: 0x1dab910 | Name: _ZN19ConvexDecomposition9normalizeENS_10QuaternionE
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall ConvexDecomposition::normalize(ConvexDecomposition::Quaternion a)
{
  float v1; // xmm2_4
  __m128 v2; // xmm3
  float v3; // xmm4_4

  v1 = _mm_shuffle_ps(*(__m128 *)&a.z, *(__m128 *)&a.z, 229).m128_f32[0];
  v2 = _mm_shuffle_ps((__m128)a, (__m128)a, 229);
  v3 = fsqrt(
         (float)(a.z * a.z)
       + (float)((float)(v2.m128_f32[0] * v2.m128_f32[0]) + (float)((float)(a.x * a.x) + (float)(v1 * v1))));
  if ( v3 >= 0.000000001 )
  {
    a.x = a.x * (float)(1.0 / v3);
    v2.m128_f32[0] = v2.m128_f32[0] * (float)(1.0 / v3);
    return _mm_unpacklo_ps((__m128)a, v2);
  }
  else
  {
    return (__m128)0LL;
  }
}


// Address: 0x1dab990 | Name: _ZN19ConvexDecomposition5slerpENS_10QuaternionERKS0_f
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall ConvexDecomposition::slerp(
        ConvexDecomposition::Quaternion a,
        const ConvexDecomposition::Quaternion *b,
        float interp)
{
  __m128 v3; // xmm5
  __m128 v4; // xmm6
  __m128 v5; // xmm9
  __m128 v6; // xmm4
  __m128 v7; // xmm0
  __m128i v8; // xmm1
  float v9; // xmm2_4
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  float x; // [rsp+0h] [rbp-60h]
  float v15; // [rsp+4h] [rbp-5Ch]
  __m128 v16; // [rsp+8h] [rbp-58h]
  __m128 v17; // [rsp+28h] [rbp-38h]

  v3 = (__m128)a;
  v4 = (__m128)*(unsigned __int64 *)&b->z;
  v5 = (__m128)*(unsigned __int64 *)&b->x;
  v6 = _mm_mul_ps(
         _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 17), v4, 226),
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)a, *(__m128 *)&a.z, 17), *(__m128 *)&a.z, 226));
  v6.m128_f32[0] = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(a.x * v5.m128_f32[0]) + v6.m128_f32[0]);
  v7 = *(__m128 *)&a.z;
  v7.m128_f32[0] = (float)(a.z * v4.m128_f32[0]) + v6.m128_f32[0];
  if ( v7.m128_f32[0] < 0.0 )
  {
    v8 = (__m128i)_mm_xor_ps(*(__m128 *)&a.z, *(__m128 *)&stru_3E4970.x);
    v3 = _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x);
    v7 = (__m128)*(unsigned __int64 *)&b->z;
    v7.m128_f32[0] = (float)(v4.m128_f32[0] * *(float *)v8.m128i_i32)
                   + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32
                                   * _mm_shuffle_ps(v5, v5, 229).m128_f32[0])
                           + (float)((float)(v5.m128_f32[0] * v3.m128_f32[0])
                                   + (float)(*(float *)_mm_shuffle_epi32(v8, 229).m128i_i32
                                           * _mm_shuffle_ps(v4, v4, 229).m128_f32[0])));
  }
  if ( v7.m128_f32[0] < 1.0 )
  {
    v16 = v3;
    v7.m128_f32[0] = acosf(v7.m128_f32[0]);
    v9 = v7.m128_f32[0];
    if ( v7.m128_f32[0] == 0.0 )
    {
      return v16;
    }
    else
    {
      v15 = interp * v7.m128_f32[0];
      v7.m128_f32[0] = sinf(v7.m128_f32[0] - v15);
      v17 = v7;
      x = sinf(v9);
      v10 = v17;
      v10.m128_f32[0] = v17.m128_f32[0] / x;
      v11 = (__m128)LODWORD(v15);
      v11.m128_f32[0] = sinf(v15) / x;
      return _mm_add_ps(_mm_mul_ps(v16, _mm_shuffle_ps(v10, v10, 224)), _mm_mul_ps(v5, _mm_shuffle_ps(v11, v11, 224)));
    }
  }
  return v3;
}


// Address: 0x1dabb20 | Name: _ZN19ConvexDecomposition11InterpolateERKNS_10QuaternionES2_f
__m128 __fastcall ConvexDecomposition::Interpolate(
        const ConvexDecomposition::Quaternion *q0,
        const ConvexDecomposition::Quaternion *q1,
        float a3,
        float alpha)
{
  __m128 v5; // xmm4
  __m128 v6; // xmm1
  __m128 v7; // xmm6
  __m128 v8; // xmm7
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128i v11; // xmm1
  float v12; // xmm2_4
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  float x; // [rsp+0h] [rbp-60h]
  float v17; // [rsp+4h] [rbp-5Ch]
  __m128 v18; // [rsp+18h] [rbp-48h]
  __m128 v19; // [rsp+28h] [rbp-38h]

  v5 = (__m128)*(unsigned __int64 *)&q0->x;
  v6 = (__m128)*(unsigned __int64 *)&q0->z;
  v7 = (__m128)*(unsigned __int64 *)&q1->z;
  v8 = (__m128)*(unsigned __int64 *)&q1->x;
  v9 = _mm_mul_ps(
         _mm_shuffle_ps(_mm_shuffle_ps(v8, v7, 17), v7, 226),
         _mm_shuffle_ps(_mm_shuffle_ps(v5, v6, 17), v6, 226));
  v10 = v6;
  v10.m128_f32[0] = (float)(v6.m128_f32[0] * v7.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                          + (float)((float)(COERCE_FLOAT(*(_QWORD *)&q0->x) * v8.m128_f32[0]) + v9.m128_f32[0]));
  if ( v10.m128_f32[0] < 0.0 )
  {
    v11 = (__m128i)_mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x);
    v5 = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
    v10 = (__m128)*(unsigned __int64 *)&q1->z;
    v10.m128_f32[0] = (float)(v7.m128_f32[0] * *(float *)v11.m128i_i32)
                    + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32
                                    * _mm_shuffle_ps(v8, v8, 229).m128_f32[0])
                            + (float)((float)(v8.m128_f32[0] * v5.m128_f32[0])
                                    + (float)(*(float *)_mm_shuffle_epi32(v11, 229).m128i_i32
                                            * _mm_shuffle_ps(v7, v7, 229).m128_f32[0])));
  }
  if ( v10.m128_f32[0] < 1.0 )
  {
    v18 = v5;
    v10.m128_f32[0] = acosf(v10.m128_f32[0]);
    v12 = v10.m128_f32[0];
    if ( v10.m128_f32[0] == 0.0 )
    {
      return v18;
    }
    else
    {
      v17 = a3 * v10.m128_f32[0];
      v10.m128_f32[0] = sinf(v10.m128_f32[0] - (float)(a3 * v10.m128_f32[0]));
      v19 = v10;
      x = sinf(v12);
      v13 = v19;
      v13.m128_f32[0] = v19.m128_f32[0] / x;
      v14 = (__m128)LODWORD(v17);
      v14.m128_f32[0] = sinf(v17) / x;
      return _mm_add_ps(_mm_mul_ps(v18, _mm_shuffle_ps(v13, v13, 224)), _mm_mul_ps(v8, _mm_shuffle_ps(v14, v14, 224)));
    }
  }
  return v5;
}


// Address: 0x1dabcb0 | Name: _ZN19ConvexDecomposition12YawPitchRollEfff
__m128 __fastcall ConvexDecomposition::YawPitchRoll(float a1, float yaw, float pitch, float roll)
{
  float v4; // xmm8_4
  __m128 v5; // xmm1
  __int128 v6; // xmm6
  __m128 v7; // xmm10
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  __m128 v11; // xmm0
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  float v15; // [rsp+Ch] [rbp-4Ch]
  float v16; // [rsp+Ch] [rbp-4Ch]
  float v17; // [rsp+10h] [rbp-48h]
  float v18; // [rsp+14h] [rbp-44h]
  unsigned int v19; // [rsp+18h] [rbp-40h] BYREF
  float v20; // [rsp+1Ch] [rbp-3Ch] BYREF
  float v21; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-34h] BYREF
  float cosx; // [rsp+28h] [rbp-30h] BYREF
  unsigned int sinx; // [rsp+2Ch] [rbp-2Ch] BYREF
  __m128 v25; // [rsp+30h] [rbp-28h]
  __int128 v26; // [rsp+40h] [rbp-18h]

  v18 = pitch * 0.017453292;
  sincosf((float)(a1 * 0.017453292) * 0.5, (float *)&sinx, &cosx);
  v25.m128_f32[0] = cosx;
  v26 = sinx;
  v15 = *(float *)&sinx * 0.0;
  sincosf((float)(0.017453292 * yaw) * 0.5, (float *)&v22, &v21);
  v4 = v15 * *(float *)&v22;
  v5 = (__m128)v22;
  v6 = v26;
  v5.m128_f32[0] = *(float *)&v22 * *(float *)&v26;
  v7 = v5;
  v8 = v21 * v15;
  v5.m128_f32[0] = v15 * (float)(*(float *)&v22 * 0.0);
  v9 = *(float *)&v26 * (float)(*(float *)&v22 * 0.0);
  v17 = (float)((float)((float)(v25.m128_f32[0] * v21) - (float)(v15 * *(float *)&v22)) - v5.m128_f32[0]) - v9;
  v16 = (float)((float)((float)(v25.m128_f32[0] * *(float *)&v22) + (float)(v21 * v15)) + v5.m128_f32[0]) - v9;
  v10 = (float)(*(float *)&v22 * 0.0) * v25.m128_f32[0];
  v7.m128_f32[0] = v7.m128_f32[0] + (float)((float)(v10 - v5.m128_f32[0]) + v8);
  v25 = v7;
  *(float *)&v6 = (float)(*(float *)&v26 * v21) + (float)((float)(v10 + v5.m128_f32[0]) - v4);
  v26 = v6;
  sincosf(0.5 * v18, &v20, (float *)&v19);
  v11 = (__m128)v19;
  v12 = v25;
  v11.m128_f32[0] = (float)((float)((float)(*(float *)&v19 * v16) + (float)((float)(0.0 * v20) * v17))
                          + (float)((float)(0.0 * v20) * v25.m128_f32[0]))
                  - (float)(v20 * *(float *)&v26);
  v12.m128_f32[0] = (float)(v25.m128_f32[0] * *(float *)&v19)
                  + (float)((float)(v17 * v20) - (float)((float)(0.0 * v20) * v16));
  v13 = v12;
  v13.m128_f32[0] = v12.m128_f32[0] + (float)((float)(0.0 * v20) * *(float *)&v26);
  return _mm_unpacklo_ps(v11, v13);
}


// Address: 0x1dabec0 | Name: _ZN19ConvexDecomposition3YawERKNS_10QuaternionE
float __fastcall ConvexDecomposition::Yaw(const ConvexDecomposition::Quaternion *q)
{
  float z; // xmm2_4
  float v2; // xmm0_4
  float v3; // xmm2_4
  float v4; // xmm1_4

  z = q->z;
  v2 = (float)((float)(q->y * q->x) - (float)(q->w * z)) + (float)((float)(q->y * q->x) - (float)(q->w * z));
  v3 = (float)(z * z) + (float)(q->x * q->x);
  v4 = 1.0 - (float)(v3 + v3);
  if ( v2 == 0.0 && v4 == 0.0 )
    return 0.0;
  else
    return atan2f(-v2, v4) * 57.295776;
}


// Address: 0x1dabf40 | Name: _ZN19ConvexDecomposition5PitchERKNS_10QuaternionE
float __fastcall ConvexDecomposition::Pitch(const ConvexDecomposition::Quaternion *q)
{
  float y; // xmm2_4
  float w; // xmm3_4
  float z; // xmm4_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm4_4

  y = q->y;
  w = q->w;
  z = q->z;
  v4 = (float)((float)(q->x * y) - (float)(w * z)) + (float)((float)(q->x * y) - (float)(w * z));
  v5 = y * z;
  v6 = (float)((float)(z * z) + (float)(q->x * q->x)) + (float)((float)(z * z) + (float)(q->x * q->x));
  return atan2f(
           (float)((float)(q->x * w) + v5) + (float)((float)(q->x * w) + v5),
           fsqrt((float)((float)(1.0 - v6) * (float)(1.0 - v6)) + (float)(v4 * v4)))
       * 57.295776;
}


// Address: 0x1dabfc0 | Name: _ZN19ConvexDecomposition4RollENS_10QuaternionE
// local variable allocation has failed, the output may be wrong!
float __fastcall ConvexDecomposition::Roll(ConvexDecomposition::Quaternion q)
{
  __int128 v1; // xmm4
  __m128 v3; // xmm6
  __m128 v4; // xmm5
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm12_4
  float v9; // xmm2_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  ConvexDecomposition::Quaternion v13; // xmm7
  float v14; // xmm6_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm10_4
  float v19; // xmm9_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  float v23; // xmm2_4
  float v25; // [rsp+8h] [rbp-60h]
  float v26; // [rsp+Ch] [rbp-5Ch]
  float v27; // [rsp+10h] [rbp-58h] BYREF
  float v28; // [rsp+14h] [rbp-54h] BYREF
  float cosx; // [rsp+18h] [rbp-50h] BYREF
  float sinx; // [rsp+1Ch] [rbp-4Ch] BYREF
  __int128 v31; // [rsp+20h] [rbp-48h]
  ConvexDecomposition::Quaternion v32; // [rsp+30h] [rbp-38h]
  __m128 v33; // [rsp+40h] [rbp-28h]
  __m128 v34; // [rsp+50h] [rbp-18h]

  v1 = *(__int128 *)&q.z;
  v3 = _mm_shuffle_ps((__m128)q, (__m128)q, 229);
  v4 = _mm_shuffle_ps(*(__m128 *)&q.z, *(__m128 *)&q.z, 229);
  v5 = (float)((float)(v3.m128_f32[0] * q.x) - (float)(v4.m128_f32[0] * q.z))
     + (float)((float)(v3.m128_f32[0] * q.x) - (float)(v4.m128_f32[0] * q.z));
  v6 = 1.0
     - (float)((float)((float)(*(float *)&v1 * *(float *)&v1) + (float)(q.x * q.x))
             + (float)((float)(*(float *)&v1 * *(float *)&v1) + (float)(q.x * q.x)));
  v32 = q;
  v31 = v1;
  v34 = v4;
  v33 = v3;
  if ( v5 == 0.0 && v6 == 0.0 )
    v7 = -0.0;
  else
    v7 = (float)((float)(atan2f(-v5, v6) * 57.295776) * -0.017453292) * 0.5;
  sincosf(v7, &sinx, &cosx);
  v8 = v32.x * (float)(sinx * 0.0);
  v9 = v33.m128_f32[0] * (float)(sinx * 0.0);
  v10 = v34.m128_f32[0] * (float)(sinx * 0.0);
  v11 = (float)(sinx * 0.0) * *(float *)&v31;
  v12 = (float)((float)((float)(v32.x * cosx) + v10) + v11) - (float)(v33.m128_f32[0] * sinx);
  v13 = v32;
  v13.x = (float)(v32.x * sinx) + (float)((float)((float)(v33.m128_f32[0] * cosx) - v11) + v10);
  v14 = (float)(sinx * v34.m128_f32[0]) + (float)((float)((float)(cosx * *(float *)&v31) + v9) - v8);
  v32 = v13;
  v25 = (float)((float)((float)(v34.m128_f32[0] * cosx) - v8) - v9) - (float)(*(float *)&v31 * sinx);
  v15 = (float)((float)(v12 * v13.x) - (float)(v25 * v14)) + (float)((float)(v12 * v13.x) - (float)(v25 * v14));
  v26 = v12;
  *(float *)&v31 = v14;
  v16 = 1.0
      - (float)((float)((float)(v14 * v14) + (float)(v12 * v12)) + (float)((float)(v14 * v14) + (float)(v12 * v12)));
  v17 = atan2f(
          (float)((float)(v12 * v25) + (float)(v13.x * v14)) + (float)((float)(v12 * v25) + (float)(v13.x * v14)),
          fsqrt((float)(v16 * v16) + (float)(v15 * v15)));
  sincosf((float)((float)(v17 * 57.295776) * -0.017453292) * 0.5, &v28, &v27);
  v18 = 0.0 * v28;
  v19 = (float)(0.0 * v28) * *(float *)&v31;
  v13.x = (float)((float)((float)(v28 * v25) + (float)(v27 * v26)) + v19) - (float)((float)(0.0 * v28) * v32.x);
  v20 = (float)((float)((float)(v27 * v32.x) - (float)(v28 * *(float *)&v31)) + (float)(v25 * v18)) + (float)(v18 * v26);
  v21 = (float)((float)((float)(v32.x * v28) + (float)(*(float *)&v31 * v27)) - (float)(v18 * v26)) + (float)(v25 * v18);
  v22 = 1.0
      - (float)((float)((float)(v21 * v21) + (float)(v20 * v20)) + (float)((float)(v21 * v21) + (float)(v20 * v20)));
  v23 = v20
      * (float)((float)((float)((float)(v27 * v25) - (float)(v28 * v26)) - (float)((float)(0.0 * v28) * v32.x)) - v19);
  return atan2f(-(float)((float)((float)(v21 * v13.x) - v23) + (float)((float)(v21 * v13.x) - v23)), v22) * 57.295776;
}


// Address: 0x1dac2e0 | Name: _ZN19ConvexDecomposition3YawERKNS_6float3E
float __fastcall ConvexDecomposition::Yaw(const ConvexDecomposition::float3 *v)
{
  float x; // xmm0_4
  float y; // xmm1_4

  x = v->x;
  y = v->y;
  if ( y == 0.0 && x == 0.0 )
    return 0.0;
  else
    return atan2f(-x, y) * 57.295776;
}


// Address: 0x1dac330 | Name: _ZN19ConvexDecomposition5PitchERKNS_6float3E
float __fastcall ConvexDecomposition::Pitch(const ConvexDecomposition::float3 *v)
{
  __m128 v1; // xmm1

  v1 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v->x, (__m128)*(unsigned __int64 *)&v->x);
  return atan2f(v->z, fsqrt(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] + v1.m128_f32[0])) * 57.295776;
}


// Address: 0x1dac360 | Name: _ZN19ConvexDecomposition5Plane9TransformERKNS_6float3ERKNS_10QuaternionE
void __fastcall ConvexDecomposition::Plane::Transform(
        ConvexDecomposition::Plane *this,
        const ConvexDecomposition::float3 *position,
        const ConvexDecomposition::Quaternion *orientation)
{
  float y; // xmm8_4
  float z; // xmm12_4
  float w; // xmm2_4
  float v6; // xmm13_4
  float v7; // xmm1_4
  float v8; // xmm15_4
  __m128 x_low; // xmm9
  float v10; // xmm14_4
  __m128 v11; // xmm11
  float v12; // xmm8_4
  float v13; // xmm12_4
  float v14; // xmm10_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  __m128 v17; // xmm6
  float v18; // xmm4_4
  __m128 v19; // xmm5
  float v20; // xmm3_4
  float v21; // xmm15_4
  __m128 v22; // xmm1
  __m128 v23; // xmm12
  float v24; // xmm8_4
  float v25; // xmm14_4
  float v26; // xmm13_4
  float v27; // xmm7_4
  float v28; // xmm0_4
  float v29; // xmm4_4
  float v30; // [rsp+0h] [rbp-1Ch]
  __m128 v31; // [rsp+4h] [rbp-18h]

  y = orientation->y;
  z = orientation->z;
  w = orientation->w;
  v6 = y * y;
  v7 = z * z;
  v8 = orientation->x * y;
  x_low = (__m128)LODWORD(orientation->x);
  x_low.m128_f32[0] = orientation->x * z;
  v10 = orientation->x * w;
  v11 = (__m128)LODWORD(y);
  v11.m128_f32[0] = y * z;
  v12 = y * w;
  v13 = z * w;
  v14 = 1.0 - (float)((float)(v6 + v7) + (float)(v6 + v7));
  v15 = this->normal.y;
  v16 = (float)(v8 + v13) + (float)(v8 + v13);
  v17 = x_low;
  v17.m128_f32[0] = (float)(x_low.m128_f32[0] - v12) + (float)(x_low.m128_f32[0] - v12);
  v18 = this->normal.z;
  v19 = v17;
  v19.m128_f32[0] = (float)(v17.m128_f32[0] * v18) + (float)((float)(v15 * v16) + (float)(this->normal.x * v14));
  v31 = v19;
  v30 = orientation->x * orientation->x;
  v20 = 1.0 - (float)((float)(v7 + v30) + (float)(v7 + v30));
  v21 = (float)(v8 - v13) + (float)(v8 - v13);
  v22 = v11;
  v22.m128_f32[0] = (float)(v11.m128_f32[0] + v10) + (float)(v11.m128_f32[0] + v10);
  v23 = v22;
  v23.m128_f32[0] = (float)(v22.m128_f32[0] * v18) + (float)((float)(v15 * v20) + (float)(this->normal.x * v21));
  v24 = (float)(v12 + x_low.m128_f32[0]) + (float)(v12 + x_low.m128_f32[0]);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] - v10) + (float)(v11.m128_f32[0] - v10);
  v25 = 1.0 - (float)((float)(v6 + v30) + (float)(v6 + v30));
  v26 = (float)(v25 * v18) + (float)((float)(v15 * v11.m128_f32[0]) + (float)(this->normal.x * v24));
  v19.m128_i32[0] = LODWORD(this->dist);
  v27 = (float)-(float)(this->normal.x * v19.m128_f32[0]) - position->x;
  v28 = (float)-(float)(v15 * v19.m128_f32[0]) - position->y;
  v29 = (float)-(float)(v18 * v19.m128_f32[0]) - position->z;
  _mm_storel_ps((double *)&this->normal.x, _mm_unpacklo_ps(v31, v23));
  this->normal.z = v26;
  this->dist = -(float)((float)((float)((float)(v29 * v25) + (float)((float)(v28 * v11.m128_f32[0]) + (float)(v27 * v24)))
                              * v26)
                      + (float)((float)((float)((float)(v22.m128_f32[0] * v29)
                                              + (float)((float)(v20 * v28) + (float)(v21 * v27)))
                                      * v23.m128_f32[0])
                              + (float)((float)((float)(v17.m128_f32[0] * v29)
                                              + (float)((float)(v16 * v28) + (float)(v14 * v27)))
                                      * v31.m128_f32[0])));
}


// Address: 0x1dac580 | Name: _ZN19ConvexDecomposition11RotationArcENS_6float3ES0_
// local variable allocation has failed, the output may be wrong!
int __fastcall ConvexDecomposition::RotationArc(ConvexDecomposition::float3 v0, ConvexDecomposition::float3 v1)
{
  float v2; // xmm5_4
  int result; // eax
  float v4; // xmm5_4

  v2 = _mm_shuffle_ps(*(__m128 *)&v0.x, *(__m128 *)&v0.x, 229).m128_f32[0];
  if ( fsqrt((float)(v0.z * v0.z) + (float)((float)(v2 * v2) + (float)(v0.x * v0.x))) == 0.0 )
    result = puts("Cant normalize ZERO vector");
  v4 = _mm_shuffle_ps(*(__m128 *)&v1.x, *(__m128 *)&v1.x, 229).m128_f32[0];
  if ( fsqrt((float)(v1.z * v1.z) + (float)((float)(v4 * v4) + (float)(v1.x * v1.x))) == 0.0 )
    return puts("Cant normalize ZERO vector");
  return result;
}


// Address: 0x1dac750 | Name: _ZN19ConvexDecomposition17MatrixFromQuatVecERKNS_10QuaternionERKNS_6float3E
ConvexDecomposition::float4x4 *__fastcall ConvexDecomposition::MatrixFromQuatVec(
        ConvexDecomposition::float4x4 *__return_ptr retstr,
        const ConvexDecomposition::Quaternion *q,
        const ConvexDecomposition::float3 *v)
{
  float y; // xmm0_4
  float v4; // xmm8_4
  float v5; // xmm3_4
  float z; // xmm4_4
  float v7; // xmm7_4
  float v8; // xmm1_4
  float v9; // xmm10_4
  float w; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  __int64 v15; // rax
  float v16; // ecx

  y = q->y;
  v4 = q->x * q->x;
  v5 = y * y;
  z = q->z;
  v7 = z * z;
  v8 = q->x * y;
  v9 = q->x * z;
  w = q->w;
  v11 = q->x * w;
  v12 = y * z;
  v13 = y * w;
  v14 = z * w;
  v15 = *(_QWORD *)&v->x;
  v16 = v->z;
  retstr->x.x = 1.0 - (float)((float)(v5 + v7) + (float)(v5 + v7));
  retstr->x.y = (float)(v8 + v14) + (float)(v8 + v14);
  retstr->x.z = (float)(v9 - v13) + (float)(v9 - v13);
  retstr->x.w = 0.0;
  retstr->y.x = (float)(v8 - v14) + (float)(v8 - v14);
  retstr->y.y = 1.0 - (float)((float)(v7 + v4) + (float)(v7 + v4));
  retstr->y.z = (float)(v12 + v11) + (float)(v12 + v11);
  retstr->y.w = 0.0;
  retstr->z.x = (float)(v13 + v9) + (float)(v13 + v9);
  retstr->z.y = (float)(v12 - v11) + (float)(v12 - v11);
  retstr->z.z = 1.0 - (float)((float)(v5 + v4) + (float)(v5 + v4));
  retstr->z.w = 0.0;
  *(_QWORD *)&retstr->w.x = v15;
  retstr->w.z = v16;
  retstr->w.w = 1.0;
  return retstr;
}


// Address: 0x1dac880 | Name: _ZN19ConvexDecomposition21PlaneLineIntersectionERKNS_5PlaneERKNS_6float3ES5_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::PlaneLineIntersection(
        const ConvexDecomposition::Plane *plane,
        const ConvexDecomposition::float3 *p0,
        const ConvexDecomposition::float3 *p1)
{
  __m128 x_low; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm3
  __m128 v6; // xmm2
  __m128 v7; // xmm4
  __m128 v8; // xmm7
  __m128 v9; // xmm4
  float v10; // xmm5_4
  __m128 v11; // xmm4
  __m128 v12; // xmm4
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(p1->x);
  v4 = (__m128)LODWORD(p0->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v4.m128_f32[0];
  v5 = (__m128)*(unsigned __int64 *)&p0->y;
  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->y, v5);
  v7 = (__m128)*(unsigned __int64 *)&plane->normal.y;
  v8 = _mm_mul_ps(v6, v7);
  v9 = _mm_mul_ps(v7, v5);
  v10 = (float)(plane->normal.x * v4.m128_f32[0]) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) + plane->dist;
  v12 = _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x);
  v12.m128_f32[0] = v12.m128_f32[0]
                  / (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                          + (float)((float)(x_low.m128_f32[0] * plane->normal.x) + v8.m128_f32[0]));
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_unpacklo_ps(v4, v5),
                           _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_unpacklo_ps(x_low, v6))).m128_u64[0];
  result.z = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32
           + (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] * v12.m128_f32[0]);
  return result;
}


// Address: 0x1dac900 | Name: _ZN19ConvexDecomposition12PlaneProjectERKNS_5PlaneERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::PlaneProject(
        const ConvexDecomposition::Plane *plane,
        const ConvexDecomposition::float3 *point)
{
  __m128 x_low; // xmm2
  __m128 v3; // xmm3
  __m128 v4; // xmm4
  __m128 v5; // xmm5
  float v6; // xmm1_4
  __m128 v7; // xmm5
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(plane->normal.x);
  v3 = (__m128)*(unsigned __int64 *)&point->y;
  v4 = (__m128)*(unsigned __int64 *)&plane->normal.y;
  v5 = _mm_mul_ps(v3, v4);
  v6 = (float)(point->x * x_low.m128_f32[0]) + v5.m128_f32[0];
  v7 = _mm_shuffle_ps(v5, v5, 229);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v6) + plane->dist;
  *(_QWORD *)&result.x = _mm_sub_ps(
                           _mm_unpacklo_ps((__m128)LODWORD(point->x), v3),
                           _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), _mm_unpacklo_ps(x_low, v4))).m128_u64[0];
  result.z = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32
           - (float)(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32 * v7.m128_f32[0]);
  return result;
}


// Address: 0x1dac960 | Name: _ZN19ConvexDecomposition11LineProjectERKNS_6float3ES2_S2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::LineProject(
        const ConvexDecomposition::float3 *p0,
        const ConvexDecomposition::float3 *p1,
        const ConvexDecomposition::float3 *a)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm4
  __m128 z_low; // xmm1
  float z; // xmm8_4
  __m128 x_low; // xmm5
  __m128 v8; // xmm0
  __m128 v9; // xmm3
  __m128 v10; // xmm0
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = (__m128)*(unsigned __int64 *)&p0->x;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, v3);
  z_low = (__m128)LODWORD(p1->z);
  z = p0->z;
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  x_low = (__m128)LODWORD(a->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v3.m128_f32[0];
  v8 = (__m128)LODWORD(a->z);
  v8.m128_f32[0] = v8.m128_f32[0] - z;
  v9 = v4;
  v9.m128_f32[0] = a->y - *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  v10 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v8, z_low), _mm_shuffle_ps(z_low, z_low, 224)),
          _mm_add_ps(
            _mm_mul_ps(v9, _mm_shuffle_ps(v4, v4, 229)),
            _mm_mul_ps(_mm_unpacklo_ps(x_low, v4), _mm_shuffle_ps(v4, v4, 224))));
  v10.m128_f32[0] = v10.m128_f32[0] / _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  z_low.m128_f32[0] = z_low.m128_f32[0] * v10.m128_f32[0];
  *(_QWORD *)&result.x = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v4), v3).m128_u64[0];
  result.z = z_low.m128_f32[0] + z;
  return result;
}


// Address: 0x1dac9f0 | Name: _ZN19ConvexDecomposition15LineProjectTimeERKNS_6float3ES2_S2_
float __fastcall ConvexDecomposition::LineProjectTime(
        const ConvexDecomposition::float3 *p0,
        const ConvexDecomposition::float3 *p1,
        const ConvexDecomposition::float3 *a)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  float y; // xmm4_4
  __m128 z_low; // xmm0
  float z; // xmm5_4
  __m128 v8; // xmm6
  __m128 v9; // xmm7
  __m128 v10; // xmm3
  __m128 v11; // xmm0

  x_low = (__m128)LODWORD(p1->x);
  y_low = (__m128)LODWORD(p1->y);
  y = p0->y;
  x_low.m128_f32[0] = x_low.m128_f32[0] - p0->x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  z_low = (__m128)LODWORD(p1->z);
  z = p0->z;
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  v8 = (__m128)LODWORD(a->x);
  v9 = (__m128)LODWORD(a->y);
  v8.m128_f32[0] = v8.m128_f32[0] - p0->x;
  v9.m128_f32[0] = v9.m128_f32[0] - y;
  v10 = (__m128)LODWORD(a->z);
  v10.m128_f32[0] = v10.m128_f32[0] - z;
  v11 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps(v10, z_low)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_unpacklo_ps(v9, y_low)),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_unpacklo_ps(v8, x_low))));
  return v11.m128_f32[0] / _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
}


// Address: 0x1daca70 | Name: _ZN19ConvexDecomposition9TriNormalERKNS_6float3ES2_S2_
ConvexDecomposition::float3 __fastcall ConvexDecomposition::TriNormal(
        const ConvexDecomposition::float3 *v0,
        const ConvexDecomposition::float3 *v1,
        const ConvexDecomposition::float3 *v2)
{
  __m128 x_low; // xmm2
  __m128 v4; // xmm3
  __m128 y_low; // xmm0
  __m128 v6; // xmm5
  __m128 v7; // xmm6
  __m128 v8; // xmm4
  __m128 v9; // xmm3
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm6
  __m128 v13; // xmm3
  float v14; // xmm2_4
  __m128 v15; // xmm0
  float v16; // xmm4_4
  __m128 v17; // xmm0
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(v1->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v0->x;
  v4 = (__m128)*(unsigned __int64 *)&v1->y;
  y_low = (__m128)LODWORD(v2->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - v4.m128_f32[0];
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v7 = _mm_sub_ps(v4, (__m128)*(unsigned __int64 *)&v0->y);
  v8 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(v2->z), (__m128)LODWORD(v2->x)),
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v1->x), v6, 0), v6, 226));
  v9 = _mm_mul_ps(v7, v8);
  v10 = x_low;
  x_low.m128_f32[0] = x_low.m128_f32[0] * y_low.m128_f32[0];
  v11 = _mm_unpacklo_ps(y_low, v8);
  v8.m128_f32[0] = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v7.m128_f32[0];
  v12 = _mm_shuffle_ps(v7, v7, 229);
  v13 = _mm_sub_ps(v9, _mm_mul_ps(v11, _mm_shuffle_ps(_mm_shuffle_ps(v10, v12, 0), v12, 226)));
  v14 = x_low.m128_f32[0] - v8.m128_f32[0];
  v15 = _mm_mul_ps(v13, v13);
  v16 = fsqrt((float)(v14 * v14) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]));
  v17 = (__m128)0x3F800000u;
  result.z = 0.0;
  if ( v16 != 0.0 )
  {
    v17.m128_f32[0] = 1.0 / v16;
    v17.m128_u64[0] = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v13).m128_u64[0];
    result.z = v14 * (float)(1.0 / v16);
  }
  result.x = v17.m128_f32[0];
  result.y = v17.m128_f32[1];
  return result;
}


// Address: 0x1dacb30 | Name: _ZN19ConvexDecomposition9BoxInsideERKNS_6float3ES2_S2_
int __fastcall ConvexDecomposition::BoxInside(
        const ConvexDecomposition::float3 *p,
        const ConvexDecomposition::float3 *bmin,
        const ConvexDecomposition::float3 *bmax)
{
  __int64 v3; // rax
  float y; // xmm0_4
  float z; // xmm0_4

  LODWORD(v3) = 0;
  if ( p->x >= bmin->x && bmax->x >= p->x )
  {
    y = p->y;
    if ( y >= bmin->y && bmax->y >= y )
    {
      z = p->z;
      if ( z >= bmin->z )
        return bmax->z >= z;
    }
  }
  return v3;
}


// Address: 0x1dacb80 | Name: _ZN19ConvexDecomposition12BoxIntersectERKNS_6float3ES2_S2_S2_PS0_
int __fastcall ConvexDecomposition::BoxIntersect(
        const ConvexDecomposition::float3 *v0,
        const ConvexDecomposition::float3 *v1,
        const ConvexDecomposition::float3 *bmin,
        const ConvexDecomposition::float3 *bmax,
        ConvexDecomposition::float3 *impact)
{
  float x; // xmm0_4
  float v6; // xmm8_4
  float y; // xmm2_4
  float z; // xmm2_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm5_4
  float v19; // xmm4_4
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm6_4
  float v23; // xmm5_4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm4_4
  float v27; // xmm6_4
  float v28; // xmm7_4
  int result; // eax
  float v30; // xmm7_4
  float v31; // xmm5_4
  float v32; // xmm7_4
  float v33; // xmm6_4
  float v34; // xmm5_4

  x = v0->x;
  v6 = bmin->x;
  if ( v0->x >= bmin->x && bmax->x >= x )
  {
    y = v0->y;
    if ( y >= bmin->y && bmax->y >= y )
    {
      z = v0->z;
      if ( z >= bmin->z && bmax->z >= z )
      {
        *impact = *v0;
        return 1;
      }
    }
  }
  if ( v6 >= x && v1->x >= v6 )
  {
    v13 = (float)(v6 - x) / (float)(v1->x - x);
    v14 = (float)(v1->y * v13) + (float)(v0->y * (float)(1.0 - v13));
    if ( v14 >= bmin->y && bmax->y >= v14 )
    {
      v15 = (float)(v13 * v1->z) + (float)((float)(1.0 - v13) * v0->z);
      if ( v15 >= bmin->z && bmax->z >= v15 )
      {
        impact->x = v6;
        impact->y = v14;
        impact->z = v15;
        return 1;
      }
    }
  }
  else
  {
    v9 = bmax->x;
    if ( x >= bmax->x && v9 >= v1->x )
    {
      v10 = (float)(v9 - x) / (float)(v1->x - x);
      v11 = (float)(v1->y * v10) + (float)(v0->y * (float)(1.0 - v10));
      if ( v11 >= bmin->y && bmax->y >= v11 )
      {
        v12 = (float)(v10 * v1->z) + (float)((float)(1.0 - v10) * v0->z);
        if ( v12 >= bmin->z && bmax->z >= v12 )
        {
          impact->x = v9;
          impact->y = v11;
          impact->z = v12;
          return 1;
        }
      }
    }
  }
  v16 = v0->y;
  v17 = bmin->y;
  if ( v17 >= v16 && (v18 = v1->y, v18 >= v17) )
  {
    v24 = (float)(v17 - v16) / (float)(v18 - v16);
    v25 = (float)(v1->x * v24) + (float)(x * (float)(1.0 - v24));
    if ( v25 >= v6 && bmax->x >= v25 )
    {
      v26 = (float)(v24 * v1->z) + (float)((float)(1.0 - v24) * v0->z);
      if ( v26 >= bmin->z && bmax->z >= v26 )
      {
        impact->x = v25;
        impact->y = v17;
        goto LABEL_47;
      }
    }
  }
  else
  {
    v19 = bmax->y;
    if ( v16 >= v19 )
    {
      v20 = v1->y;
      if ( v19 >= v20 )
      {
        v21 = (float)(v19 - v16) / (float)(v20 - v16);
        v22 = (float)(v1->x * v21) + (float)(x * (float)(1.0 - v21));
        if ( v22 >= v6 && bmax->x >= v22 )
        {
          v23 = (float)(v21 * v1->z) + (float)((float)(1.0 - v21) * v0->z);
          if ( v23 >= bmin->z && bmax->z >= v23 )
          {
            impact->x = v22;
            impact->y = v19;
            impact->z = v23;
            return 1;
          }
        }
      }
    }
  }
  v27 = v0->z;
  v26 = bmin->z;
  if ( v26 >= v27 )
  {
    v28 = v1->z;
    if ( v28 >= v26 )
    {
      v31 = (float)(v26 - v27) / (float)(v28 - v27);
      v32 = 1.0 - v31;
      v33 = (float)(v1->y * v31) + (float)(v16 * (float)(1.0 - v31));
      result = 0;
      if ( v33 < v17 )
        return result;
      goto LABEL_40;
    }
  }
  v26 = bmax->z;
  result = 0;
  if ( v27 >= v26 )
  {
    v30 = v1->z;
    if ( v26 >= v30 )
    {
      v31 = (float)(v26 - v27) / (float)(v30 - v27);
      v32 = 1.0 - v31;
      v33 = (float)(v1->y * v31) + (float)(v16 * (float)(1.0 - v31));
      if ( v33 >= v17 )
      {
LABEL_40:
        v34 = (float)(v31 * v1->x) + (float)(x * v32);
        if ( v34 < v6 || bmax->y < v33 || bmax->x < v34 )
          return result;
        impact->x = v34;
        impact->y = v33;
LABEL_47:
        impact->z = v26;
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x1dacf00 | Name: _ZN19ConvexDecomposition20DistanceBetweenLinesERKNS_6float3ES2_S2_S2_PS0_S3_
float __fastcall ConvexDecomposition::DistanceBetweenLines(
        const ConvexDecomposition::float3 *ustart,
        const ConvexDecomposition::float3 *udir,
        const ConvexDecomposition::float3 *vstart,
        const ConvexDecomposition::float3 *vdir,
        ConvexDecomposition::float3 *upoint,
        ConvexDecomposition::float3 *vpoint)
{
  __m128 z_low; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm10
  __m128 v13; // xmm2
  __m128 v14; // xmm12
  __m128 v15; // xmm10
  __m128 v16; // xmm1
  float v17; // xmm0_4
  __m128 v18; // xmm9
  __m128 v19; // xmm1
  __m128 v20; // xmm10
  float v21; // xmm13_4
  __m128 v22; // xmm11
  float z; // xmm8_4
  float x; // xmm4_4
  float y; // xmm3_4
  float v26; // xmm14_4
  float result; // xmm0_4
  __m128 v28; // xmm5
  __m128 v29; // xmm6
  float v30; // xmm2_4
  __m128 v31; // xmm1
  __m128 v32; // xmm6
  __m128 v33; // xmm1
  __m128 v34; // xmm6
  float v35; // xmm6_4
  __m128 v36; // xmm5
  float v37; // xmm6_4
  float v38; // xmm2_4
  float v39; // xmm14_4
  __m128 v40; // xmm1
  float v41; // xmm3_4
  float v42; // xmm7_4
  __m128 v43; // xmm5
  __m128 v44; // xmm2
  __m128 v45; // xmm1
  float v46; // xmm5_4
  __m128 v47; // xmm12
  __m128 v48; // xmm10
  __m128 v49; // xmm1
  __m128 v50; // xmm10
  __m128 v51; // xmm1
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm5_4
  __m128 v55; // xmm10
  float v56; // xmm8_4
  __m128 v57; // xmm4
  float v58; // xmm2_4
  float v59; // xmm6_4
  __m128 v60; // xmm9
  float v61; // [rsp+0h] [rbp-98h]

  z_low = (__m128)LODWORD(vdir->z);
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)udir);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
  v12 = (__m128)LODWORD(udir->z);
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)vdir);
  v14.m128_f32[0] = (float)(v14.m128_f32[0] * z_low.m128_f32[0])
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32 * v12.m128_f32[0]);
  v15 = _mm_sub_ps(_mm_mul_ps(_mm_unpacklo_ps(v12, v11), v13), _mm_mul_ps(_mm_unpacklo_ps(z_low, v13), v11));
  v16 = _mm_mul_ps(v15, v15);
  v17 = fsqrt(
          _mm_shuffle_ps(v16, v16, 229).m128_f32[0]
        + (float)((float)(v14.m128_f32[0] * v14.m128_f32[0]) + v16.m128_f32[0]));
  if ( v17 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v17 = 0.1;
  }
  v18 = (__m128)0x3F800000u;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0 / v17;
  v14.m128_f32[0] = v14.m128_f32[0] * (float)(1.0 / v17);
  v20 = _mm_mul_ps(v15, _mm_shuffle_ps(v19, v19, 224));
  v21 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v22 = (__m128)_mm_loadl_epi64((const __m128i *)ustart);
  z = ustart->z;
  x = vstart->x;
  y = vstart->y;
  v26 = vstart->z;
  result = fabs(
             (float)((float)(v21 * v26) + (float)((float)(v20.m128_f32[0] * y) + (float)(v14.m128_f32[0] * vstart->x)))
           - (float)((float)(v21 * z)
                   + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v22, 229).m128i_i32 * v20.m128_f32[0])
                           + (float)(v22.m128_f32[0] * v14.m128_f32[0]))));
  if ( upoint )
  {
    v28 = (__m128)LODWORD(vdir->z);
    v29 = (__m128)*(unsigned __int64 *)&vdir->x;
    v30 = (float)(v14.m128_f32[0] * v28.m128_f32[0]) - (float)(v21 * v29.m128_f32[0]);
    v31 = _mm_mul_ps(v20, v29);
    v32 = (__m128)_mm_shuffle_epi32((__m128i)v29, 229);
    v33 = _mm_sub_ps(v31, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v28, v32, 0), v32, 226), _mm_unpacklo_ps(v14, v20)));
    v34 = _mm_mul_ps(v33, v33);
    v35 = fsqrt((float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] + (float)(v30 * v30)) + v34.m128_f32[0]);
    if ( v35 == 0.0 )
    {
      puts("Cant normalize ZERO vector");
      v18 = (__m128)0x3F800000u;
      x = vstart->x;
      y = vstart->y;
      v26 = vstart->z;
      v22 = (__m128)_mm_loadl_epi64((const __m128i *)ustart);
      z = ustart->z;
      v35 = 0.1;
    }
    v36 = v18;
    v36.m128_f32[0] = v18.m128_f32[0] / v35;
    v37 = _mm_shuffle_ps(v33, v33, 229).m128_f32[0] * (float)(v18.m128_f32[0] / v35);
    v38 = v30 * v36.m128_f32[0];
    v36.m128_f32[0] = v36.m128_f32[0] * v33.m128_f32[0];
    v39 = (float)(v26 * v36.m128_f32[0]) + (float)((float)(y * v38) + (float)(x * v37));
    v40 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&udir->x, v22), v22);
    v41 = (float)(udir->z + z) - z;
    v42 = (float)(v36.m128_f32[0] * v41)
        + (float)((float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] * v38) + (float)(v37 * v40.m128_f32[0]));
    v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] * z)
                            + (float)((float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] * v38)
                                    + (float)(v37 * v22.m128_f32[0])))
                    - v39;
    v43 = _mm_xor_ps(v36, *(__m128 *)&stru_3E4970.x);
    v43.m128_f32[0] = v43.m128_f32[0] / v42;
    _mm_storel_ps((double *)&upoint->x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v40), v22));
    upoint->z = (float)(v41 * v43.m128_f32[0]) + z;
  }
  if ( vpoint )
  {
    v44 = (__m128)LODWORD(udir->z);
    v45 = (__m128)*(unsigned __int64 *)&udir->x;
    v46 = (float)(v14.m128_f32[0] * v44.m128_f32[0]) - (float)(v21 * v45.m128_f32[0]);
    v47 = _mm_unpacklo_ps(v14, v20);
    v48 = _mm_mul_ps(v20, v45);
    v49 = (__m128)_mm_shuffle_epi32((__m128i)v45, 229);
    v50 = _mm_sub_ps(v48, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v49, 0), v49, 226), v47));
    v51 = _mm_mul_ps(v50, v50);
    v52 = fsqrt((float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] + (float)(v46 * v46)) + v51.m128_f32[0]);
    if ( v52 == 0.0 )
    {
      v61 = v46;
      puts("Cant normalize ZERO vector");
      v46 = v61;
      v18 = (__m128)0x3F800000u;
      v52 = 0.1;
    }
    v18.m128_f32[0] = v18.m128_f32[0] / v52;
    v53 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0] * v18.m128_f32[0];
    v54 = v46 * v18.m128_f32[0];
    v18.m128_f32[0] = v18.m128_f32[0] * v50.m128_f32[0];
    v55 = (__m128)*(unsigned __int64 *)&vstart->x;
    v56 = vstart->z;
    v57 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&vdir->x, v55), v55);
    v58 = (float)(vdir->z + v56) - v56;
    v59 = (float)(v18.m128_f32[0] * v58)
        + (float)((float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0] * v54) + (float)(v53 * v57.m128_f32[0]));
    v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * v56)
                            + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v55, 229).m128i_i32 * v54)
                                    + (float)(v53 * v55.m128_f32[0])))
                    - (float)((float)(ustart->z * v18.m128_f32[0])
                            + (float)((float)(ustart->y * v54) + (float)(ustart->x * v53)));
    v60 = _mm_xor_ps(v18, *(__m128 *)&stru_3E4970.x);
    v60.m128_f32[0] = v60.m128_f32[0] / v59;
    _mm_storel_ps((double *)&vpoint->x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v57), v55));
    vpoint->z = (float)(v58 * v60.m128_f32[0]) + v56;
  }
  return result;
}


// Address: 0x1dad3a0 | Name: _ZN19ConvexDecomposition16VirtualTrackBallERKNS_6float3ES2_S2_S2_
ConvexDecomposition::Quaternion __fastcall ConvexDecomposition::VirtualTrackBall(
        const ConvexDecomposition::float3 *cop,
        const ConvexDecomposition::float3 *cor,
        const ConvexDecomposition::float3 *dir1,
        const ConvexDecomposition::float3 *dir2)
{
  __m128 v6; // xmm8
  __m128 v7; // xmm14
  __m128 v8; // xmm12
  __m128 z_low; // xmm1
  __m128 v10; // xmm13
  __m128 v11; // xmm3
  float v12; // xmm3_4
  __m128 v13; // xmm9
  __m128 v14; // xmm10
  __m128 v15; // xmm1
  __m128 v16; // xmm4
  __m128 v17; // xmm12
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  float v20; // xmm5_4
  __m128 v21; // xmm3
  __m128 v22; // xmm3
  __m128 v23; // xmm11
  __m128 v24; // xmm11
  float v25; // xmm15_4
  __m128 v26; // xmm4
  __m128 v27; // xmm11
  __m128 v28; // xmm2
  __m128 v29; // xmm5
  float v30; // xmm5_4
  __m128 v31; // xmm6
  __m128 v32; // xmm11
  float v33; // xmm6_4
  __m128 v34; // xmm5
  __m128 v35; // xmm6
  float v36; // xmm5_4
  __m128 v37; // xmm0
  __m128 v38; // xmm4
  float v39; // xmm10_4
  __m128 v40; // xmm0
  float v41; // xmm0_4
  __m128 v42; // xmm1
  __m128 v43; // xmm4
  float v44; // xmm1_4
  __m128 v45; // xmm0
  __m128 v46; // xmm6
  float v47; // xmm0_4
  __m128 v48; // xmm5
  __m128 v49; // xmm5
  __m128 v50; // xmm6
  float v51; // xmm1_4
  __m128 v52; // xmm0
  __m128 v53; // xmm0
  __m128 v54; // xmm1
  __m128 v55; // xmm2
  __m128 v56; // xmm4
  float v57; // xmm1_4
  __m128 v58; // xmm0
  __m128 v61; // [rsp+10h] [rbp-68h]
  __m128 v62; // [rsp+40h] [rbp-38h]
  ConvexDecomposition::Quaternion result; // 0:xmm0_8.8,8:xmm1_8.8

  v6 = (__m128)*(unsigned __int64 *)&cor->x;
  v7 = (__m128)*(unsigned __int64 *)&cop->x;
  v8 = _mm_sub_ps(v6, v7);
  z_low = (__m128)LODWORD(cop->z);
  v10 = (__m128)LODWORD(cor->z);
  v10.m128_f32[0] = v10.m128_f32[0] - z_low.m128_f32[0];
  v11 = _mm_mul_ps(v8, v8);
  v12 = fsqrt(
          (float)(v10.m128_f32[0] * v10.m128_f32[0])
        + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  v13 = (__m128)0x3F800000u;
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0 / (float)(0.25 * v12);
  if ( v12 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v13 = (__m128)0x3F800000u;
    v6 = (__m128)*(unsigned __int64 *)&cor->x;
    v7 = (__m128)*(unsigned __int64 *)&cop->x;
    v15 = _mm_unpacklo_ps((__m128)LODWORD(cop->z), (__m128)LODWORD(cor->z));
    v12 = 0.1;
  }
  else
  {
    v15 = _mm_unpacklo_ps(z_low, (__m128)LODWORD(cor->z));
  }
  v16 = v13;
  v16.m128_f32[0] = v13.m128_f32[0] / v12;
  v10.m128_f32[0] = v10.m128_f32[0] * (float)(v13.m128_f32[0] / v12);
  v17 = _mm_mul_ps(v8, _mm_shuffle_ps(v16, v16, 224));
  v28 = (__m128)LODWORD(dir1->z);
  v18 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&dir1->x, v7), v7);
  v28.m128_f32[0] = (float)(v28.m128_f32[0] + v15.m128_f32[0]) - v15.m128_f32[0];
  v19 = _mm_mul_ps(v17, v18);
  v20 = (float)(v10.m128_f32[0] * v28.m128_f32[0])
      + (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0]);
  v21 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v15),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v6, v7, 17), v7, 226), _mm_shuffle_ps(v17, v17, 229)),
            _mm_mul_ps(_mm_unpacklo_ps(v7, v17), _mm_unpacklo_ps(v17, v6))));
  v21.m128_f32[0] = v21.m128_f32[0] - _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  v22 = _mm_xor_ps(v21, *(__m128 *)&stru_3E4970.x);
  v23 = v22;
  v23.m128_f32[0] = v22.m128_f32[0] / v20;
  v24 = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v18), v7), v6);
  v25 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v26 = _mm_shuffle_ps(v14, v14, 224);
  v27 = _mm_mul_ps(v24, v26);
  v28.m128_f32[0] = (float)((float)((float)(v28.m128_f32[0] * (float)(v22.m128_f32[0] / v20)) + v15.m128_f32[0]) - v25)
                  * v14.m128_f32[0];
  v29 = _mm_mul_ps(v27, v27);
  v30 = fsqrt(
          (float)(v28.m128_f32[0] * v28.m128_f32[0])
        + (float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] + v29.m128_f32[0]));
  if ( v30 <= v13.m128_f32[0] )
  {
    v33 = v13.m128_f32[0] - (float)(v30 * v30);
    v34 = 0;
    v34.m128_f32[0] = fsqrt(v33);
    v32 = _mm_sub_ps(v27, _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v17));
    v28.m128_f32[0] = v28.m128_f32[0] - (float)(v10.m128_f32[0] * v34.m128_f32[0]);
  }
  else
  {
    v31 = v13;
    v31.m128_f32[0] = v13.m128_f32[0] / v30;
    v28.m128_f32[0] = v28.m128_f32[0] * (float)(v13.m128_f32[0] / v30);
    v32 = _mm_mul_ps(v27, _mm_shuffle_ps(v31, v31, 224));
  }
  v35 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&dir2->x, v7), v7);
  v36 = (float)(dir2->z + v15.m128_f32[0]) - v15.m128_f32[0];
  v37 = _mm_mul_ps(v17, v35);
  v22.m128_f32[0] = v22.m128_f32[0]
                  / (float)((float)(v10.m128_f32[0] * v36)
                          + (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]));
  v38 = _mm_mul_ps(v26, _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v35), v7), v6));
  v39 = v14.m128_f32[0] * (float)((float)((float)(v36 * v22.m128_f32[0]) + v15.m128_f32[0]) - v25);
  v40 = _mm_mul_ps(v38, v38);
  v41 = fsqrt((float)(v39 * v39) + (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + v40.m128_f32[0]));
  if ( v41 <= 1.0 )
  {
    v44 = v13.m128_f32[0] - (float)(v41 * v41);
    v45 = 0;
    v45.m128_f32[0] = fsqrt(v44);
    v43 = _mm_sub_ps(v38, _mm_mul_ps(v17, _mm_shuffle_ps(v45, v45, 224)));
    v14.m128_f32[0] = v39 - (float)(v10.m128_f32[0] * v45.m128_f32[0]);
  }
  else
  {
    v42 = v13;
    v42.m128_f32[0] = v13.m128_f32[0] / v41;
    v14.m128_f32[0] = v39 * (float)(v13.m128_f32[0] / v41);
    v43 = _mm_mul_ps(v38, _mm_shuffle_ps(v42, v42, 224));
  }
  v46 = _mm_shuffle_ps(v32, v32, 229);
  v47 = fsqrt(
          (float)(v28.m128_f32[0] * v28.m128_f32[0])
        + (float)((float)(v46.m128_f32[0] * v46.m128_f32[0]) + (float)(v32.m128_f32[0] * v32.m128_f32[0])));
  v61 = v43;
  if ( v47 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v43 = v61;
    v13 = (__m128)0x3F800000u;
    v47 = 0.1;
  }
  v48 = v13;
  v48.m128_f32[0] = v13.m128_f32[0] / v47;
  v32.m128_f32[0] = v32.m128_f32[0] * (float)(v13.m128_f32[0] / v47);
  v49 = _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), _mm_unpacklo_ps(v46, v28));
  v50 = _mm_shuffle_ps(v43, v43, 229);
  v51 = fsqrt(
          (float)(v14.m128_f32[0] * v14.m128_f32[0])
        + (float)((float)(v50.m128_f32[0] * v50.m128_f32[0]) + (float)(v43.m128_f32[0] * v43.m128_f32[0])));
  if ( v51 == 0.0 )
  {
    v62 = v49;
    puts("Cant normalize ZERO vector");
    v49 = v62;
    v43 = v61;
    v13 = (__m128)0x3F800000u;
    v51 = 0.1;
  }
  v52 = v13;
  v52.m128_f32[0] = v13.m128_f32[0] / v51;
  v50.m128_f32[0] = v50.m128_f32[0] * (float)(v13.m128_f32[0] / v51);
  v53 = _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), _mm_unpacklo_ps(v14, v43));
  v54 = _mm_shuffle_ps(v49, v49, 229);
  v55 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v54, 0), v54, 226);
  v56 = _mm_mul_ps(v55, v53);
  v57 = (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] + (float)(v49.m128_f32[0] * v50.m128_f32[0]))
      + v56.m128_f32[0];
  if ( v57 <= -1.0 )
  {
    v32.m128_u64[0] = 0;
  }
  else
  {
    v13 = _mm_sub_ps(_mm_mul_ps(v49, v53), _mm_mul_ps(v55, _mm_unpacklo_ps(v50, v53)));
    v32.m128_f32[0] = (float)(v32.m128_f32[0] * v50.m128_f32[0])
                    - (float)(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] * v49.m128_f32[0]);
    v58 = 0;
    v58.m128_f32[0] = fsqrt((float)(v57 + 1.0) + (float)(v57 + 1.0));
    v13.m128_u64[0] = _mm_div_ps(v13, _mm_shuffle_ps(v58, v58, 224)).m128_u64[0];
    v32.m128_f32[0] = v32.m128_f32[0] / v58.m128_f32[0];
    v58.m128_f32[0] = v58.m128_f32[0] * 0.5;
    v32.m128_u64[0] = _mm_unpacklo_ps(v32, v58).m128_u64[0];
  }
  *(_QWORD *)&result.x = v13.m128_u64[0];
  *(_QWORD *)&result.z = v32.m128_u64[0];
  return result;
}


// Address: 0x1dad880 | Name: _ZN19ConvexDecomposition7PolyHitEPKNS_6float3EiRS1_S3_PS0_S4_
int __fastcall ConvexDecomposition::PolyHit(
        const ConvexDecomposition::float3 *vert,
        const int n,
        const ConvexDecomposition::float3 *v0,
        const ConvexDecomposition::float3 *v1,
        ConvexDecomposition::float3 *impact,
        ConvexDecomposition::float3 *normal)
{
  float *p_z; // rbx
  __m128 v8; // xmm3
  __m128 v9; // xmm2
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __m128 v14; // xmm1
  __m128 z_low; // xmm5
  __m128 v16; // xmm7
  __m128 v17; // xmm1
  __m128 v18; // xmm4
  __m128 v19; // xmm7
  __int64 v20; // rax
  __m128 v21; // xmm0
  float v22; // xmm4_4
  int result; // eax
  __m128 v24; // xmm10
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  __m128 v27; // xmm8
  __m128 x_low; // xmm6
  __m128 v29; // xmm5
  __m128 v30; // xmm14
  float v31; // xmm4_4
  __m128 v32; // xmm7
  __m128 v33; // xmm11
  __m128 v34; // xmm13
  __m128 v35; // xmm3
  __m128 v36; // xmm2
  float v37; // xmm3_4
  __m128 v38; // xmm13
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned __int64 *p_y; // rdx
  __int64 i; // rbx
  __int64 v43; // rsi
  __int64 v44; // rsi
  __m128 v45; // xmm7
  __m128 v46; // xmm4
  __m128 v47; // xmm3
  __m128 v48; // xmm2
  float v49; // xmm5_4
  __m128 v50; // xmm4
  __m128 v51; // xmm2
  __m128 v52; // xmm3
  __m128 v53; // xmm2
  float v54; // xmm4_4

  ++dword_2AAF004;
  if ( n <= 0 )
  {
    v8 = 0;
    v9 = 0;
  }
  else
  {
    p_z = &vert->z;
    v8 = 0;
    v9 = 0;
    v10 = 1;
    do
    {
      v11 = (unsigned int)(((int)v10 + 1) >> 31);
      LODWORD(v11) = ((int)v10 + 1) % n;
      v12 = (unsigned int)v10;
      if ( v10 == n )
        v12 = 0;
      v13 = v12;
      v14 = (__m128)*(unsigned __int64 *)&vert[v13].x;
      z_low = (__m128)LODWORD(vert[v13].z);
      v16 = _mm_sub_ps((__m128)*(unsigned __int64 *)&vert[v11].x, v14);
      v17 = _mm_sub_ps(v14, (__m128)*((unsigned __int64 *)p_z - 1));
      v18 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(vert[v11].z), z_low),
              _mm_unpacklo_ps(z_low, (__m128)*(unsigned int *)p_z));
      v8 = _mm_add_ps(
             v8,
             _mm_sub_ps(
               _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v16, v17, 16), v17, 226), v18),
               _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v16, 16), v16, 226), _mm_shuffle_ps(v18, v18, 225))));
      v19 = _mm_mul_ps(_mm_shuffle_ps(v16, v16, 225), v17);
      v9.m128_f32[0] = v9.m128_f32[0] + (float)(v19.m128_f32[0] - _mm_shuffle_ps(v19, v19, 229).m128_f32[0]);
      p_z += 3;
      v20 = v10 - (unsigned int)n + 1;
      ++v10;
    }
    while ( v20 != 1 );
  }
  v21 = _mm_shuffle_ps(v8, v8, 229);
  v22 = fsqrt(
          (float)(v9.m128_f32[0] * v9.m128_f32[0])
        + (float)((float)(v21.m128_f32[0] * v21.m128_f32[0]) + (float)(v8.m128_f32[0] * v8.m128_f32[0])));
  result = 0;
  if ( v22 != 0.0 )
  {
    v24 = (__m128)0x3F800000u;
    v25 = (__m128)0x3F800000u;
    v25.m128_f32[0] = 1.0 / v22;
    v21.m128_f32[0] = v21.m128_f32[0] * (float)(1.0 / v22);
    v26 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), _mm_unpacklo_ps(v9, v8));
    v27 = _mm_shuffle_ps(v26, v26, 229);
    x_low = (__m128)LODWORD(vert->x);
    v29 = (__m128)*(unsigned __int64 *)&vert->y;
    v30 = (__m128)*(unsigned __int64 *)&v0->y;
    v32 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v29, v30, 17), v30, 226), _mm_shuffle_ps(v26, v26, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v30, v29), _mm_shuffle_ps(v21, v21, 224)),
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v0->x), x_low), v27)));
    v31 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0];
    v32.m128_f32[0] = v32.m128_f32[0] - v31;
    if ( v32.m128_f32[0] >= 0.0 )
    {
      v33 = (__m128)LODWORD(v1->x);
      v34 = (__m128)*(unsigned __int64 *)&v1->y;
      v35 = (__m128)_mm_shuffle_epi32((__m128i)v34, 229);
      v36 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v33, v35, 0), v35, 226), v26);
      v37 = (float)((float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0] + (float)(v21.m128_f32[0] * v34.m128_f32[0]))
                  + v36.m128_f32[0])
          - v31;
      if ( v37 <= 0.0 )
      {
        v32.m128_f32[0] = v32.m128_f32[0] / (float)(v32.m128_f32[0] - v37);
        v24.m128_f32[0] = 1.0 - v32.m128_f32[0];
        v38 = _mm_add_ps(_mm_mul_ps(v34, _mm_shuffle_ps(v32, v32, 224)), _mm_mul_ps(v30, _mm_shuffle_ps(v24, v24, 224)));
        v33.m128_f32[0] = (float)(v33.m128_f32[0] * v32.m128_f32[0]) + (float)(v0->x * (float)(1.0 - v32.m128_f32[0]));
        if ( n <= 0 )
          goto LABEL_19;
        v39 = n;
        v40 = (unsigned int)n;
        p_y = (unsigned __int64 *)&vert[1].y;
        for ( i = 1; ; ++i )
        {
          v43 = i;
          if ( v40 == i )
            v43 = 0;
          v44 = v43;
          v45 = (__m128)LODWORD(vert[v44].z);
          v46 = v33;
          v46.m128_f32[0] = v33.m128_f32[0] - x_low.m128_f32[0];
          v47 = _mm_sub_ps((__m128)*(unsigned __int64 *)&vert[v44].x, _mm_unpacklo_ps(x_low, v29));
          v48 = _mm_sub_ps(v38, v29);
          v45.m128_f32[0] = v45.m128_f32[0] - _mm_shuffle_ps(v29, v29, 229).m128_f32[0];
          v49 = (float)((float)(v33.m128_f32[0] - x_low.m128_f32[0]) * v45.m128_f32[0])
              - (float)(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] * v47.m128_f32[0]);
          v50 = _mm_unpacklo_ps(v46, v48);
          v51 = _mm_mul_ps(v48, v47);
          v52 = _mm_shuffle_ps(v47, v47, 229);
          v53 = _mm_mul_ps(_mm_sub_ps(v51, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v45, v52, 0), v52, 226), v50)), v26);
          v54 = (float)(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] + (float)(v49 * v21.m128_f32[0])) + v53.m128_f32[0];
          if ( i >= v39 || v54 < 0.0 )
            break;
          x_low = (__m128)*((unsigned int *)p_y - 1);
          v29 = (__m128)*p_y;
          p_y = (unsigned __int64 *)((char *)p_y + 12);
        }
        result = 0;
        if ( v54 >= 0.0 )
        {
LABEL_19:
          if ( normal )
          {
            _mm_storel_ps((double *)&normal->x, _mm_shuffle_ps(_mm_shuffle_ps(v21, v27, 0), v27, 226));
            LODWORD(normal->z) = v26.m128_i32[0];
          }
          result = 1;
          if ( impact )
          {
            _mm_storel_ps((double *)&impact->x, _mm_unpacklo_ps(v33, v38));
            LODWORD(impact->z) = _mm_shuffle_ps(v38, v38, 229).m128_u32[0];
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x1dadbc0 | Name: _ZN19ConvexDecomposition7ConvexHC2Eiii
void __fastcall ConvexDecomposition::ConvexH::ConvexH(
        ConvexDecomposition::ConvexH *this,
        int vertices_size,
        int edges_size,
        int facets_size)
{
  ConvexDecomposition::Array<ConvexDecomposition::ConvexH::HalfEdge> v6; // xmm0

  v6 = 0;
  this->vertices = 0;
  if ( vertices_size )
  {
    this->vertices.array_size = vertices_size;
    v6 = 0;
    this->vertices.element = (ConvexDecomposition::float3 *)malloc(12LL * vertices_size);
  }
  this->edges = v6;
  if ( edges_size )
  {
    this->edges.array_size = edges_size;
    this->edges.element = (ConvexDecomposition::ConvexH::HalfEdge *)malloc(4LL * edges_size);
  }
  this->facets = 0;
  if ( facets_size )
  {
    this->facets.array_size = facets_size;
    this->facets.element = (ConvexDecomposition::Plane *)malloc(16LL * facets_size);
  }
  this->vertices.count = vertices_size;
  this->edges.count = edges_size;
  this->facets.count = facets_size;
}


// Address: 0x1dadc50 | Name: _ZN19ConvexDecomposition10ConvexHDupEPNS_7ConvexHE
ConvexDecomposition::ConvexH *__fastcall ConvexDecomposition::ConvexHDup(ConvexDecomposition::ConvexH *src)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  __int64 count; // r13
  int v4; // ebp
  int v5; // r12d
  __int128 v6; // xmm0
  __int64 v7; // r15
  size_t v8; // rbp
  void *v9; // rax
  int v10; // ecx
  void *v11; // r12
  void *v13; // [rsp+8h] [rbp-40h]
  void *dest; // [rsp+10h] [rbp-38h]

  v1 = operator new(0x30u);
  v2 = v1;
  count = src->vertices.count;
  v4 = src->edges.count;
  v5 = src->facets.count;
  v6 = 0;
  *(_OWORD *)v1 = 0;
  if ( count )
  {
    v1[3] = count;
    v6 = 0;
    dest = malloc(12 * count);
    *(_QWORD *)v2 = dest;
  }
  else
  {
    dest = 0;
  }
  v7 = v4;
  *((_OWORD *)v2 + 1) = v6;
  if ( v4 )
  {
    v2[7] = v4;
    v13 = malloc(4LL * v4);
    *((_QWORD *)v2 + 2) = v13;
  }
  else
  {
    v13 = 0;
  }
  *((_OWORD *)v2 + 2) = 0;
  if ( v5 )
  {
    v2[11] = v5;
    v8 = 16LL * v5;
    v9 = malloc(v8);
    v10 = v5;
    v11 = v9;
    *((_QWORD *)v2 + 4) = v9;
  }
  else
  {
    v8 = 0;
    v10 = 0;
    v11 = 0;
  }
  v2[2] = count;
  v2[6] = v7;
  v2[10] = v10;
  memcpy(dest, src->vertices.element, 12 * count);
  memcpy(v13, src->edges.element, 4 * v7);
  memcpy(v11, src->facets.element, v8);
  return (ConvexDecomposition::ConvexH *)v2;
}


// Address: 0x1dadd80 | Name: _ZN19ConvexDecomposition9PlaneTestERKNS_5PlaneERKNS_6float3E
int __fastcall ConvexDecomposition::PlaneTest(
        const ConvexDecomposition::Plane *p,
        const ConvexDecomposition::float3 *v)
{
  __m128 v2; // xmm2
  float v3; // xmm2_4
  int result; // eax

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&p->normal.y, (__m128)*(unsigned __int64 *)&v->y);
  v3 = (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] + (float)((float)(v->x * p->normal.x) + v2.m128_f32[0]))
     + p->dist;
  result = 2;
  if ( v3 <= *(float *)&dword_2868954 )
    return (float)-*(float *)&dword_2868954 > v3;
  return result;
}


// Address: 0x1daddd0 | Name: _ZN19ConvexDecomposition9SplitTestERNS_7ConvexHERKNS_5PlaneE
int __fastcall ConvexDecomposition::SplitTest(
        ConvexDecomposition::ConvexH *convex,
        const ConvexDecomposition::Plane *plane)
{
  __int64 count; // r8
  ConvexDecomposition::float3 *element; // rdi
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm4
  __m128 dist_low; // xmm5
  float v8; // xmm6_4
  __m128 v9; // xmm7
  __int64 v10; // r9
  int result; // eax
  __m128 v12; // xmm1
  unsigned __int64 v13; // rax
  __m128 *v14; // rsi
  __m128 v15; // xmm4
  __m128 v16; // xmm0
  __m128 v17; // xmm5
  __m128 v18; // xmm3
  __m128 v19; // xmm8
  __m128 v20; // xmm9
  __m128 v21; // xmm10
  __m128 v22; // xmm12
  __m128 v23; // xmm14
  __m128 v24; // xmm6
  __m128 v25; // xmm8
  __m128 v26; // xmm9
  __m128 v27; // xmm6
  __m128 v28; // xmm8
  __m128 v29; // xmm7
  __m128i v30; // xmm0
  float *p_z; // rsi
  float v32; // xmm0_4
  int v33; // edx
  int v34; // edi
  __int32 v35; // [rsp+0h] [rbp-C8h]
  float dist; // [rsp+20h] [rbp-A8h]
  float z; // [rsp+30h] [rbp-98h]
  float y; // [rsp+40h] [rbp-88h]
  float x; // [rsp+50h] [rbp-78h]
  __m128 v40; // [rsp+90h] [rbp-38h]
  __m128 v41; // [rsp+A0h] [rbp-28h]
  __m128 v42; // [rsp+B0h] [rbp-18h]

  count = convex->vertices.count;
  if ( count <= 0 )
    return 0;
  element = convex->vertices.element;
  x_low = (__m128)LODWORD(plane->normal.x);
  y_low = (__m128)LODWORD(plane->normal.y);
  z_low = (__m128)LODWORD(plane->normal.z);
  dist_low = (__m128)LODWORD(plane->dist);
  v8 = *(float *)&dword_2868954;
  v9 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)(unsigned int)dword_2868954);
  if ( (unsigned int)count > 7 )
  {
    v10 = count & 0x7FFFFFF8;
    x = plane->normal.x;
    v42 = _mm_shuffle_ps(x_low, x_low, 0);
    y = plane->normal.y;
    v41 = _mm_shuffle_ps(y_low, y_low, 0);
    z = plane->normal.z;
    v40 = _mm_shuffle_ps(z_low, z_low, 0);
    dist = plane->dist;
    v35 = v9.m128_i32[0];
    v12 = 0;
    v13 = count & 0xFFFFFFFFFFFFFFF8LL;
    v14 = (__m128 *)element;
    v15 = 0;
    v16 = _mm_shuffle_ps(dist_low, dist_low, 0);
    v17 = _mm_shuffle_ps((__m128)(unsigned int)dword_2868954, (__m128)(unsigned int)dword_2868954, 0);
    v18 = _mm_shuffle_ps(v9, v9, 0);
    do
    {
      v19 = v14[4];
      v20 = v14[1];
      v21 = _mm_shuffle_ps(*v14, v20, 236);
      v22 = _mm_shuffle_ps(v14[3], v19, 236);
      v23 = _mm_shuffle_ps(_mm_shuffle_ps(*v14, v20, 1), v20, 248);
      v24 = _mm_shuffle_ps(_mm_shuffle_ps(v14[3], v19, 1), v19, 248);
      v25 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v19, v14[3], 33), v14[5], 194), v40),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v24, _mm_shuffle_ps(v14[5], v24, 34), 36), v41),
                _mm_mul_ps(_mm_shuffle_ps(v22, _mm_shuffle_ps(v14[5], v22, 37), 36), v42)));
      v26 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, *v14, 33), v14[2], 194), v40),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v23, _mm_shuffle_ps(v14[2], v23, 34), 36), v41),
                  _mm_mul_ps(_mm_shuffle_ps(v21, _mm_shuffle_ps(v14[2], v21, 37), 36), v42))),
              v16);
      v27 = _mm_cmplt_ps(v17, v26);
      v28 = _mm_add_ps(v25, v16);
      v29 = _mm_cmplt_ps(v17, v28);
      v12 = _mm_or_ps(
              _mm_or_ps(v12, _mm_and_ps((__m128)xmmword_3E7270, v27)),
              _mm_andnot_ps(v27, _mm_and_ps(_mm_cmplt_ps(v26, v18), (__m128)xmmword_3EA800)));
      v15 = _mm_or_ps(
              _mm_or_ps(v15, _mm_and_ps((__m128)xmmword_3E7270, v29)),
              _mm_andnot_ps(v29, _mm_and_ps(_mm_cmplt_ps(v28, v18), (__m128)xmmword_3EA800)));
      v14 += 6;
      v13 -= 8LL;
    }
    while ( v13 );
    z_low = _mm_or_ps(v15, v12);
    v30 = _mm_or_si128(_mm_shuffle_epi32((__m128i)z_low, 78), (__m128i)z_low);
    result = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v30, 229), v30));
    x_low.m128_f32[0] = x;
    y_low.m128_f32[0] = y;
    z_low.m128_f32[0] = z;
    dist_low.m128_f32[0] = dist;
    v8 = *(float *)&dword_2868954;
    v9.m128_i32[0] = v35;
    if ( v10 == count )
      return result;
  }
  else
  {
    v10 = 0;
    result = 0;
  }
  p_z = &element[v10].z;
  do
  {
    v32 = (float)((float)(*p_z * z_low.m128_f32[0])
                + (float)((float)(*(p_z - 1) * y_low.m128_f32[0]) + (float)(*(p_z - 2) * x_low.m128_f32[0])))
        + dist_low.m128_f32[0];
    v33 = 0;
    v34 = 2;
    if ( v32 <= v8 )
    {
      LOBYTE(v33) = v9.m128_f32[0] > v32;
      v34 = v33;
    }
    result |= v34;
    ++v10;
    p_z += 3;
  }
  while ( v10 < count );
  return result;
}


// Address: 0x1dae060 | Name: _ZN19ConvexDecomposition12AssertIntactERNS_7ConvexHE
int __fastcall ConvexDecomposition::AssertIntact(ConvexDecomposition::ConvexH *convex)
{
  __int64 count; // r10
  ConvexDecomposition::ConvexH::HalfEdge *element; // rdx
  __int64 v3; // rax
  int v4; // esi
  int ea; // ecx
  int result; // eax
  ConvexDecomposition::float3 *v7; // r8
  ConvexDecomposition::Plane *v8; // r9
  __int64 i; // r14
  unsigned __int8 p; // di
  __int64 v11; // rcx
  __m128 v12; // xmm4
  __m128 v13; // xmm6
  float z; // xmm12_4
  float v15; // xmm3_4
  __int64 v16; // r11
  int v17; // ebx
  int v18; // ebp
  __int64 v; // rdi
  __m128 x_low; // xmm3
  __m128 v21; // xmm0
  __m128 y_low; // xmm7
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm5
  __m128 v26; // xmm6
  __m128 v27; // xmm1
  __m128 v28; // xmm7
  __m128 v29; // xmm0
  __m128 v30; // xmm6
  float v31; // xmm3_4
  __m128 v32; // xmm0
  float v33; // xmm2_4
  float v34; // xmm7_4
  __m128 v35; // xmm6
  __m128 v36; // xmm0
  __m128 v37; // xmm6
  float v38; // xmm7_4

  count = convex->edges.count;
  element = convex->edges.element;
  v3 = 0;
  v4 = 0;
  while ( v3 < count )
  {
    if ( element[v4].p != element[v3].p )
      v4 = v3;
    ea = (unsigned __int16)element[v3].ea;
    if ( ea != 0xFFFF )
    {
      ++v3;
      if ( (unsigned __int16)ea != 255 )
        continue;
    }
    return 0;
  }
  result = 1;
  if ( (int)count <= 0 )
    return result;
  v7 = convex->vertices.element;
  v8 = convex->facets.element;
  for ( i = 0; ; ++i )
  {
    p = element[i].p;
    v11 = p;
    v12 = (__m128)_mm_loadl_epi64((const __m128i *)&v8[v11]);
    v13 = (__m128)_mm_loadl_epi64((const __m128i *)&v7[element[i].v].y);
    z = v8[v11].normal.z;
    v15 = (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32 * z)
                + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32 * v13.m128_f32[0])
                        + (float)(v7[element[i].v].x * v12.m128_f32[0])))
        + v8[v11].dist;
    if ( (float)-*(float *)&dword_2868954 > v15 || v15 > *(float *)&dword_2868954 )
      break;
    if ( element[v4].p != p )
      v4 = i;
    v16 = i + 1;
    v17 = v4;
    if ( i + 1 < count )
    {
      v17 = v4;
      if ( element[i + 1].p == p )
        v17 = i + 1;
    }
    v18 = v17 + 1;
    if ( v17 + 1 >= (int)count || element[v18].p != p )
      v18 = v4;
    if ( i == v18 )
    {
      if ( v16 >= count )
        return result;
    }
    else
    {
      v = element[v18].v;
      x_low = (__m128)LODWORD(v7[element[v17].v].x);
      x_low.m128_f32[0] = x_low.m128_f32[0] - v7[element[i].v].x;
      v21 = (__m128)*(unsigned __int64 *)&v7[element[v17].v].y;
      y_low = (__m128)LODWORD(v7[v].y);
      y_low.m128_f32[0] = y_low.m128_f32[0] - v21.m128_f32[0];
      v23 = (__m128)_mm_shuffle_epi32((__m128i)v21, 229);
      v24 = _mm_sub_ps(v21, v13);
      v25 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v7[v].z), (__m128)LODWORD(v7[v].x)),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v7[element[v17].v].x), v23, 0), v23, 226));
      v26 = _mm_mul_ps(v24, v25);
      v27 = x_low;
      x_low.m128_f32[0] = x_low.m128_f32[0] * y_low.m128_f32[0];
      v28 = _mm_unpacklo_ps(y_low, v25);
      v25.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] * v24.m128_f32[0];
      v29 = _mm_shuffle_ps(v24, v24, 229);
      v30 = _mm_sub_ps(v26, _mm_mul_ps(v28, _mm_shuffle_ps(_mm_shuffle_ps(v27, v29, 0), v29, 226)));
      v31 = x_low.m128_f32[0] - v25.m128_f32[0];
      v32 = _mm_mul_ps(v30, v30);
      v33 = fsqrt((float)(v31 * v31) + (float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] + v32.m128_f32[0]));
      v34 = 0.0;
      if ( v33 == 0.0 )
      {
        v35 = (__m128)0x3F800000u;
      }
      else
      {
        v36 = (__m128)0x3F800000u;
        v36.m128_f32[0] = 1.0 / v33;
        v35 = _mm_mul_ps(v30, _mm_shuffle_ps(v36, v36, 224));
        v34 = v31 * (float)(1.0 / v33);
      }
      v37 = _mm_mul_ps(v35, v12);
      v38 = (float)(v34 * z) + (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]);
      if ( v38 <= 0.0 || v16 >= count )
        return v38 > 0.0;
    }
  }
  return 0;
}


// Address: 0x1dae2d0 | Name: _ZN19ConvexDecomposition9test_btbqEv
ConvexDecomposition::ConvexH *__cdecl ConvexDecomposition::test_btbq()
{
  ConvexDecomposition::ConvexH *v0; // rbx
  ConvexDecomposition::float3 *v1; // r14
  ConvexDecomposition::ConvexH::HalfEdge *v2; // r15
  ConvexDecomposition::Plane *v3; // rax

  v0 = (ConvexDecomposition::ConvexH *)operator new(0x30u);
  v0->vertices.array_size = 4;
  v1 = (ConvexDecomposition::float3 *)malloc(0x30u);
  v0->vertices.element = v1;
  v0->edges.array_size = 8;
  v2 = (ConvexDecomposition::ConvexH::HalfEdge *)malloc(0x20u);
  v0->edges.element = v2;
  v0->facets.array_size = 2;
  v3 = (ConvexDecomposition::Plane *)malloc(0x20u);
  v0->facets.element = v3;
  v0->vertices.count = 4;
  v0->edges.count = 8;
  v0->facets.count = 2;
  *(_OWORD *)&v1->x = xmmword_3EA480;
  *(_OWORD *)&v1[1].y = xmmword_3E5C00;
  *(_OWORD *)&v1[2].z = xmmword_3E4990;
  *v3 = (ConvexDecomposition::Plane)xmmword_3E4990;
  v3[1] = (ConvexDecomposition::Plane)xmmword_3E4A60;
  *(_OWORD *)&v2->ea = xmmword_3E8D00;
  *(_OWORD *)&v2[4].ea = xmmword_3E4A80;
  return v0;
}


// Address: 0x1dae390 | Name: _ZN19ConvexDecomposition9test_cubeEv
ConvexDecomposition::ConvexH *__cdecl ConvexDecomposition::test_cube()
{
  ConvexDecomposition::ConvexH *v0; // rbx
  char *v1; // r14
  ConvexDecomposition::Plane *v2; // rax

  v0 = (ConvexDecomposition::ConvexH *)operator new(0x30u);
  v0->vertices.array_size = 8;
  v1 = (char *)malloc(0x60u);
  v0->vertices.element = (ConvexDecomposition::float3 *)v1;
  v0->edges.array_size = 24;
  v0->edges.element = (ConvexDecomposition::ConvexH::HalfEdge *)malloc(0x60u);
  v0->facets.array_size = 6;
  v2 = (ConvexDecomposition::Plane *)malloc(0x60u);
  v0->facets.element = v2;
  v0->vertices.count = 8;
  v0->edges.count = 24;
  v0->facets.count = 6;
  *(_OWORD *)v1 = 0;
  *((_DWORD *)v1 + 4) = 0;
  *(_OWORD *)(v1 + 20) = xmmword_3E4DD0;
  *(_OWORD *)(v1 + 36) = xmmword_3E8280;
  *(_OWORD *)(v1 + 52) = xmmword_3E4990;
  *(_OWORD *)(v1 + 68) = xmmword_3E58F0;
  *(_QWORD *)(v1 + 84) = 0x3F8000003F800000LL;
  *((_DWORD *)v1 + 23) = 1065353216;
  *v2 = (ConvexDecomposition::Plane)0xBF800000;
  v2[1] = (ConvexDecomposition::Plane)xmmword_3EB290;
  v2[2] = (ConvexDecomposition::Plane)xmmword_3EA080;
  v2[3] = (ConvexDecomposition::Plane)xmmword_3EA580;
  v0->facets.element[4] = (ConvexDecomposition::Plane)xmmword_3E4A60;
  v0->facets.element[5] = (ConvexDecomposition::Plane)xmmword_3E76E0;
  *v0->edges.element = (ConvexDecomposition::ConvexH::HalfEdge)11;
  v0->edges.element[1] = (ConvexDecomposition::ConvexH::HalfEdge)65559;
  v0->edges.element[2] = (ConvexDecomposition::ConvexH::HalfEdge)196623;
  v0->edges.element[3] = (ConvexDecomposition::ConvexH::HalfEdge)&stru_20010;
  v0->edges.element[4] = (ConvexDecomposition::ConvexH::HalfEdge)17170445;
  v0->edges.element[5] = (ConvexDecomposition::ConvexH::HalfEdge)17235989;
  v0->edges.element[6] = (ConvexDecomposition::ConvexH::HalfEdge)17104905;
  v0->edges.element[7] = (ConvexDecomposition::ConvexH::HalfEdge)17039378;
  v0->edges.element[8] = (ConvexDecomposition::ConvexH::HalfEdge)33554451;
  v0->edges.element[9] = (ConvexDecomposition::ConvexH::HalfEdge)&loc_2040006;
  v0->edges.element[10] = (ConvexDecomposition::ConvexH::HalfEdge)&loc_2050014;
  v0->edges.element[11] = (ConvexDecomposition::ConvexH::HalfEdge)33619968;
  v0->edges.element[12] = (ConvexDecomposition::ConvexH::HalfEdge)50528278;
  v0->edges.element[13] = (ConvexDecomposition::ConvexH::HalfEdge)50790404;
  v0->edges.element[14] = (ConvexDecomposition::ConvexH::HalfEdge)50724881;
  v0->edges.element[15] = (ConvexDecomposition::ConvexH::HalfEdge)50462722;
  v0->edges.element[16] = (ConvexDecomposition::ConvexH::HalfEdge)67108867;
  v0->edges.element[17] = (ConvexDecomposition::ConvexH::HalfEdge)67239950;
  v0->edges.element[18] = (ConvexDecomposition::ConvexH::HalfEdge)67502087;
  v0->edges.element[19] = (ConvexDecomposition::ConvexH::HalfEdge)67371016;
  v0->edges.element[20] = (ConvexDecomposition::ConvexH::HalfEdge)83951626;
  v0->edges.element[21] = (ConvexDecomposition::ConvexH::HalfEdge)84213765;
  v0->edges.element[22] = (ConvexDecomposition::ConvexH::HalfEdge)84344844;
  v0->edges.element[23] = (ConvexDecomposition::ConvexH::HalfEdge)84082689;
  return v0;
}


// Address: 0x1dae5b0 | Name: _ZN19ConvexDecomposition15ConvexHMakeCubeERKNS_6float3ES2_
ConvexDecomposition::ConvexH *__fastcall ConvexDecomposition::ConvexHMakeCube(
        const ConvexDecomposition::float3 *bmin,
        const ConvexDecomposition::float3 *bmax)
{
  ConvexDecomposition::ConvexH *result; // rax
  float z; // edx
  ConvexDecomposition::float3 *element; // rsi
  float v7; // edx
  ConvexDecomposition::float3 *v8; // rsi
  float y; // ecx
  ConvexDecomposition::float3 *v10; // rdi
  __int64 v11; // rdx
  ConvexDecomposition::float3 *v12; // rsi
  __int64 v13; // rdx
  ConvexDecomposition::float3 *v14; // rsi
  float v15; // ecx
  ConvexDecomposition::float3 *v16; // rdi
  ConvexDecomposition::float3 *v17; // rsi
  ConvexDecomposition::float3 *v18; // rsi
  float x; // ecx
  ConvexDecomposition::Plane *v20; // rdx
  float v21; // xmm0_4
  ConvexDecomposition::Plane *v22; // rcx
  ConvexDecomposition::Plane *v23; // rdx
  float v24; // xmm0_4
  ConvexDecomposition::Plane *v25; // rcx
  ConvexDecomposition::Plane *v26; // rdx
  float v27; // xmm0_4
  ConvexDecomposition::Plane *v28; // rcx

  result = ConvexDecomposition::test_cube();
  z = bmin->z;
  element = result->vertices.element;
  *(_QWORD *)&element->x = *(_QWORD *)&bmin->x;
  element->z = z;
  v7 = bmax->z;
  v8 = result->vertices.element;
  *(_QWORD *)&v8[1].x = *(_QWORD *)&bmin->x;
  v8[1].z = v7;
  y = bmax->y;
  *(float *)&v8 = bmin->z;
  v10 = result->vertices.element;
  v10[2].x = bmin->x;
  v10[2].y = y;
  LODWORD(v10[2].z) = (_DWORD)v8;
  v11 = *(_QWORD *)&bmax->y;
  v12 = result->vertices.element;
  v12[3].x = bmin->x;
  *(_QWORD *)&v12[3].y = v11;
  v13 = *(_QWORD *)&bmin->y;
  v14 = result->vertices.element;
  v14[4].x = bmax->x;
  *(_QWORD *)&v14[4].y = v13;
  v15 = bmin->y;
  *(float *)&v14 = bmax->z;
  v16 = result->vertices.element;
  v16[5].x = bmax->x;
  v16[5].y = v15;
  LODWORD(v16[5].z) = (_DWORD)v14;
  *(float *)&v13 = bmin->z;
  v17 = result->vertices.element;
  *(_QWORD *)&v17[6].x = *(_QWORD *)&bmax->x;
  LODWORD(v17[6].z) = v13;
  *(float *)&v13 = bmax->z;
  v18 = result->vertices.element;
  *(_QWORD *)&v18[7].x = *(_QWORD *)&bmax->x;
  LODWORD(v18[7].z) = v13;
  x = bmin->x;
  v20 = result->facets.element;
  *(_QWORD *)&v20->normal.x = 3212836864LL;
  v20->normal.z = 0.0;
  v20->dist = x;
  v21 = -bmax->x;
  v22 = result->facets.element;
  *(_QWORD *)&v22[1].normal.x = 1065353216;
  v22[1].normal.z = 0.0;
  v22[1].dist = v21;
  *(float *)&v22 = bmin->y;
  v23 = result->facets.element;
  *(_QWORD *)&v23[2].normal.x = 0xBF80000000000000LL;
  v23[2].normal.z = 0.0;
  LODWORD(v23[2].dist) = (_DWORD)v22;
  v24 = -bmax->y;
  v25 = result->facets.element;
  *(_QWORD *)&v25[3].normal.x = 0x3F80000000000000LL;
  v25[3].normal.z = 0.0;
  v25[3].dist = v24;
  *(float *)&v25 = bmin->z;
  v26 = result->facets.element;
  *(_QWORD *)&v26[4].normal.x = 0;
  v26[4].normal.z = -1.0;
  LODWORD(v26[4].dist) = (_DWORD)v25;
  v27 = -bmax->z;
  v28 = result->facets.element;
  *(_QWORD *)&v28[5].normal.x = 0;
  v28[5].normal.z = 1.0;
  v28[5].dist = v27;
  return result;
}


// Address: 0x1dae720 | Name: _ZN19ConvexDecomposition11ConvexHCropERNS_7ConvexHERKNS_5PlaneE
ConvexDecomposition::ConvexH *__fastcall ConvexDecomposition::ConvexHCrop(
        ConvexDecomposition::ConvexH *convex,
        const ConvexDecomposition::Plane *slice)
{
  int v3; // r15d
  ConvexDecomposition::ConvexH *v4; // r8
  __int64 count; // rdi
  int v6; // ebp
  float x; // xmm0_4
  float dist; // xmm1_4
  __m128 v9; // xmm2
  float v10; // xmm3_4
  float v11; // xmm4_4
  float *p_y; // rcx
  __int64 v13; // rdx
  int v14; // esi
  __m128 v15; // xmm6
  float v16; // xmm6_4
  char v17; // bl
  __int64 v18; // r10
  int v19; // esi
  char *v20; // r11
  int v21; // ebp
  int v22; // r15d
  void *v23; // rax
  int v24; // ecx
  __int64 v25; // rdi
  int v26; // edx
  unsigned __int8 v27; // cl
  char v28; // dl
  unsigned __int8 v29; // bl
  __int64 v30; // rsi
  ConvexDecomposition::Plane *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __m128i v35; // xmm11
  __m128 v36; // xmm0
  __m128 v37; // xmm13
  __m128i v38; // xmm1
  __m128 v39; // xmm10
  __m128 v40; // xmm8
  __m128 v41; // xmm6
  __m128 v42; // xmm9
  __m128 v43; // xmm14
  __m128 v44; // xmm7
  __m128 v45; // xmm3
  __m128 v46; // xmm12
  float v47; // xmm15_4
  __m128 v48; // xmm5
  __m128 v49; // xmm2
  float v50; // xmm15_4
  __m128 v51; // xmm3
  __m128 v52; // xmm8
  __m128i v53; // xmm6
  __m128 v54; // xmm4
  __m128 v55; // xmm4
  __m128 v56; // xmm2
  float v57; // xmm15_4
  __m128 v58; // xmm2
  float v59; // xmm6_4
  char *v60; // rbp
  int v61; // ebx
  char *v62; // rax
  __int64 v63; // rcx
  __int64 j; // rdx
  void *v65; // rdi
  ConvexDecomposition::Plane *v66; // rax
  __int64 p; // rdx
  __int64 v68; // rcx
  __m128i v69; // xmm11
  __m128 v70; // xmm0
  __m128 v71; // xmm13
  __m128i v72; // xmm1
  __m128 v73; // xmm10
  __m128 v74; // xmm8
  __m128 z_low; // xmm6
  __m128 v76; // xmm9
  __m128 v77; // xmm14
  __m128 v78; // xmm7
  __m128 v79; // xmm3
  __m128 v80; // xmm12
  float v81; // xmm15_4
  __m128 v82; // xmm5
  __m128 v83; // xmm2
  float v84; // xmm15_4
  __m128 v85; // xmm3
  __m128 si128; // xmm8
  __m128i v87; // xmm6
  __m128 dist_low; // xmm4
  __m128 v89; // xmm4
  __m128 v90; // xmm2
  float v91; // xmm15_4
  __m128 v92; // xmm2
  float v93; // xmm6_4
  char *v94; // rbx
  __int64 v95; // r14
  int v96; // r12d
  char *v97; // rax
  __int64 v98; // rcx
  __int64 i; // rdx
  void *v100; // rdi
  char *v101; // rbx
  __int64 v102; // rax
  char v103; // di
  char *v104; // rbp
  __int64 v105; // rax
  short ea; // r9
  int v107; // edx
  int v108; // r13d
  int v109; // ecx
  __int64 v110; // rdi
  ConvexDecomposition::ConvexH::HalfEdge *element; // r12
  void *v112; // rdx
  __int64 v; // rsi
  int v114; // ebp
  __int64 v115; // rbx
  unsigned __int8 v116; // al
  bool v117; // r14
  __int64 v118; // rax
  int v119; // r10d
  ConvexDecomposition::ConvexH *v120; // rdx
  int v121; // ebx
  ConvexDecomposition::Array<ConvexDecomposition::ConvexH::HalfEdge> v122; // xmm0
  ConvexDecomposition::ConvexH *v123; // r13
  ConvexDecomposition::float3 *v124; // rax
  ConvexDecomposition::float3 *v125; // r12
  ConvexDecomposition::ConvexH::HalfEdge *v126; // rax
  int v127; // ebp
  int v128; // r9d
  ConvexDecomposition::Plane *v129; // rax
  __int64 v130; // r10
  __int64 v131; // r8
  __int64 v132; // rsi
  __int64 v133; // r10
  __int64 v134; // rbx
  ConvexDecomposition::float3 *v135; // rax
  __int64 v136; // rdx
  ConvexDecomposition::float3 *v137; // rax
  __int64 v138; // rcx
  ConvexDecomposition::float3 *v139; // rax
  __int64 v140; // rdx
  __int64 v141; // r11
  __int64 v142; // r8
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rsi
  __int64 v146; // rdx
  unsigned __int64 v147; // rbp
  char *v148; // rdx
  ConvexDecomposition::float3 *v149; // rcx
  __int64 v150; // rax
  __int64 v151; // rsi
  unsigned __int8 v152; // al
  __int64 v153; // rdx
  ConvexDecomposition::ConvexH::HalfEdge *v154; // rdi
  __int64 v155; // rcx
  __int64 p_p; // rbp
  __int64 v157; // rsi
  __int64 v158; // rsi
  __int64 v159; // rsi
  __int64 v160; // rax
  __int64 v162; // rcx
  __int64 v163; // rdx
  char v164; // bl
  __int64 v165; // rsi
  int v166; // ebx
  int v167; // [rsp+8h] [rbp-2920h]
  char *v168; // [rsp+8h] [rbp-2920h]
  ConvexDecomposition::ConvexH *v169; // [rsp+10h] [rbp-2918h]
  int v170; // [rsp+18h] [rbp-2910h]
  int v171; // [rsp+24h] [rbp-2904h]
  int v172; // [rsp+28h] [rbp-2900h]
  void *v173; // [rsp+30h] [rbp-28F8h]
  ConvexDecomposition::Plane *v174; // [rsp+30h] [rbp-28F8h]
  int v175; // [rsp+38h] [rbp-28F0h]
  char v176; // [rsp+40h] [rbp-28E8h]
  __int64 v177; // [rsp+40h] [rbp-28E8h]
  int dest; // [rsp+48h] [rbp-28E0h]
  ConvexDecomposition::ConvexH::HalfEdge *desta; // [rsp+48h] [rbp-28E0h]
  int v180; // [rsp+54h] [rbp-28D4h]
  void *v181; // [rsp+58h] [rbp-28D0h]
  int v182; // [rsp+60h] [rbp-28C8h]
  void *v183; // [rsp+68h] [rbp-28C0h]
  _DWORD *v184; // [rsp+70h] [rbp-28B8h]
  void *ptr; // [rsp+78h] [rbp-28B0h]
  _DWORD *v186; // [rsp+80h] [rbp-28A8h]
  __int64 v187; // [rsp+88h] [rbp-28A0h]
  __int16 v189; // [rsp+A0h] [rbp-2888h]
  int v190; // [rsp+B0h] [rbp-2878h]
  __int64 v191; // [rsp+C8h] [rbp-2860h]
  _BYTE v192[1024]; // [rsp+F0h] [rbp-2838h]
  _WORD src[3584]; // [rsp+4F0h] [rbp-2438h] BYREF
  _OWORD s[131]; // [rsp+20F0h] [rbp-838h] BYREF

  v3 = 0;
  memset(s, 0, 0x800u);
  v4 = convex;
  count = convex->vertices.count;
  v6 = 0;
  if ( count > 0 )
  {
    x = slice->normal.x;
    dist = slice->dist;
    v9 = (__m128)*(unsigned __int64 *)&slice->normal.y;
    v10 = *(float *)&dword_2868954;
    v11 = -*(float *)&dword_2868954;
    p_y = &convex->vertices.element->y;
    v13 = 0;
    v6 = 0;
    v14 = 0;
    do
    {
      v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)p_y, v9);
      v16 = (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + (float)((float)(*(p_y - 1) * x) + v15.m128_f32[0]))
          + dist;
      v17 = 2;
      if ( v16 <= v10 )
        v17 = v11 > v16;
      v192[4 * v13] = v17;
      if ( v17 == 1 )
      {
        v192[4 * v13 + 2] = v6++;
      }
      else if ( v17 )
      {
        v192[4 * v13 + 3] = v14;
        v192[4 * v13 + 2] = -1;
        ++v14;
      }
      else
      {
        v192[4 * v13 + 2] = v6;
        v192[4 * v13 + 3] = v14++;
        ++v6;
      }
      ++v13;
      p_y += 3;
    }
    while ( v13 < count );
  }
  v182 = v6;
  v169 = v4;
  if ( v4->facets.count <= 0 )
  {
    v181 = 0;
    v168 = 0;
    v170 = 0;
    v175 = 0;
LABEL_103:
    v117 = 0;
    goto LABEL_104;
  }
  v187 = 0;
  v175 = 0;
  v170 = 0;
  v18 = 0;
  v19 = 0;
  v171 = 0;
  v172 = 0;
  v20 = 0;
  v186 = 0;
  ptr = 0;
  v184 = 0;
  v183 = 0;
  v181 = 0;
  do
  {
    v173 = (void *)v19;
    v191 = v19 + 1LL;
    v189 = -1;
    v176 = -1;
    v190 = -1;
    dest = v19;
    v21 = v19;
    v22 = 0;
    v180 = 0;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v108 = v21;
            v109 = v21 + 1;
            v110 = v4->edges.count;
            element = v4->edges.element;
            if ( v21 + 1 < (int)v110 && (v112 = (void *)v109, v187 == element[v109].p) )
            {
              v167 = v21 + 1;
            }
            else
            {
              v112 = v173;
              v167 = dest;
              v180 = v21 + 1;
            }
            ea = element[v21].ea;
            v = element[v21].v;
            v114 = (unsigned __int8)v192[4 * v];
            v22 |= v114;
            v115 = element[(_QWORD)v112].v;
            v116 = v192[4 * v115];
            if ( v114 == 2 && v116 == 2 )
            {
              src[3 * v108 + 2049] = -1;
              goto LABEL_91;
            }
            if ( (unsigned __int8)v114 | v116 )
              break;
            v21 = v167;
            LODWORD(v23) = v167 + 1;
            if ( v167 + 1 >= (int)v110 || (v23 = (void *)(int)v23, v187 != element[(int)v23].p) )
              v23 = v173;
            if ( v192[4 * element[(_QWORD)v23].v] == 1 )
            {
              src[3 * v108 + 2049] = v170;
              v189 = v170;
              LOBYTE(src[2 * v170 + 1]) = v192[4 * v + 2];
              HIBYTE(src[2 * v170 + 1]) = v18;
              src[2 * v170] = -1;
              v190 = (unsigned __int8)v192[4 * element[v108].v + 2];
              v176 = v192[4 * element[(_QWORD)v112].v + 2];
              ++v170;
              if ( v167 == dest )
                goto LABEL_93;
            }
            else
            {
              src[3 * v108 + 2049] = -1;
              if ( v167 == dest )
                goto LABEL_93;
            }
          }
          v107 = ea;
          if ( ((unsigned __int8)v114 | v116) == 1 )
          {
            src[3 * v108 + 2049] = v170;
            LOBYTE(src[2 * v170 + 1]) = v192[4 * v + 2];
            HIBYTE(src[2 * v170 + 1]) = v18;
            if ( v108 > ea )
            {
              src[2 * v170] = src[3 * ea + 2049];
              src[2 * (__int16)src[3 * element[v108].ea + 2049]] = v170;
            }
            ++v170;
            goto LABEL_90;
          }
          if ( (_BYTE)v114 != 1 || v116 != 2 )
            break;
          v24 = v170;
          src[3 * v108 + 2049] = v170;
          v25 = v170;
          LOBYTE(src[2 * v170 + 1]) = v192[4 * v + 2];
          HIBYTE(src[2 * v170 + 1]) = v18;
          if ( v108 <= ea )
          {
            v66 = v169->facets.element;
            p = element[v108].p;
            v68 = element[ea].p;
            v69 = _mm_loadl_epi64((const __m128i *)&v66[p]);
            v70 = (__m128)_mm_loadl_epi64((const __m128i *)&v66[v68]);
            v71 = (__m128)_mm_loadl_epi64((const __m128i *)slice);
            v72 = _mm_shuffle_epi32(v69, 229);
            v73 = (__m128)_mm_shuffle_epi32((__m128i)v70, 229);
            v74 = (__m128)_mm_shuffle_epi32((__m128i)v71, 229);
            z_low = (__m128)LODWORD(slice->normal.z);
            v76 = (__m128)LODWORD(v66[p].normal.z);
            v77 = (__m128)LODWORD(v66[v68].normal.z);
            v78 = _mm_mul_ps(_mm_unpacklo_ps(v77, v76), (__m128)_mm_unpacklo_epi32(v72, (__m128i)v70));
            v79 = _mm_shuffle_ps(v78, v78, 229);
            v80 = _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v73, v69), _mm_unpacklo_ps(v76, v77));
            v81 = (float)(*(float *)v69.m128i_i32 * v73.m128_f32[0])
                - (float)(*(float *)v72.m128i_i32 * v70.m128_f32[0]);
            v79.m128_f32[0] = (float)((float)((float)((float)(v79.m128_f32[0] * v74.m128_f32[0])
                                                    + (float)((float)(v78.m128_f32[0] * v71.m128_f32[0])
                                                            + (float)((float)(*(float *)v69.m128i_i32 * v73.m128_f32[0])
                                                                    * z_low.m128_f32[0])))
                                            - (float)(_mm_shuffle_ps(v80, v80, 229).m128_f32[0] * v74.m128_f32[0]))
                                    - (float)((float)(*(float *)v72.m128i_i32 * v70.m128_f32[0]) * z_low.m128_f32[0]))
                            - (float)(v80.m128_f32[0] * v71.m128_f32[0]);
            v82 = _mm_sub_ps(
                    _mm_mul_ps(_mm_unpacklo_ps(z_low, v77), _mm_unpacklo_ps(v73, v71)),
                    _mm_mul_ps(_mm_unpacklo_ps(v74, v70), _mm_unpacklo_ps(v77, z_low)));
            v83 = _mm_sub_ps(
                    _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v74, v69), _mm_unpacklo_ps(v76, z_low)),
                    _mm_mul_ps(_mm_unpacklo_ps(z_low, v76), (__m128)_mm_unpacklo_epi32(v72, (__m128i)v71)));
            v70.m128_f32[0] = (float)((float)(v70.m128_f32[0] * v74.m128_f32[0])
                                    - (float)(v73.m128_f32[0] * v71.m128_f32[0]))
                            / v79.m128_f32[0];
            *(float *)v72.m128i_i32 = (float)((float)(*(float *)v72.m128i_i32 * v71.m128_f32[0])
                                            - (float)(*(float *)v69.m128i_i32 * v74.m128_f32[0]))
                                    / v79.m128_f32[0];
            v84 = v81 / v79.m128_f32[0];
            v85 = _mm_shuffle_ps(v79, v79, 224);
            si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
            v87 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v66[p].dist)), (__m128i)si128);
            dist_low = (__m128)LODWORD(v66[v68].dist);
            *(float *)v72.m128i_i32 = *(float *)v72.m128i_i32 * dist_low.m128_f32[0];
            v89 = _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(dist_low, si128), 80),
                      _mm_div_ps(v83, v85)),
                    _mm_mul_ps((__m128)_mm_shuffle_epi32(v87, 80), _mm_div_ps(v82, v85)));
            v90 = (__m128)LODWORD(slice->dist);
            v91 = v84 * v90.m128_f32[0];
            v92 = _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v90, si128), 80),
                      _mm_div_ps(_mm_sub_ps(v78, v80), v85)),
                    v89);
            v93 = (float)((float)(*(float *)v87.m128i_i32 * v70.m128_f32[0]) - *(float *)v72.m128i_i32) - v91;
            if ( v171 != v172 )
            {
              v96 = v172;
              v4 = v169;
              v21 = v167;
LABEL_63:
              v102 = v171++;
              _mm_storel_ps((double *)&v20[12 * v102], v92);
              *(float *)&v20[12 * v102 + 8] = v93;
              v26 = v182;
              v172 = v96;
              ++v182;
              v24 = v170;
              goto LABEL_64;
            }
            v94 = v20;
            v95 = v18;
            v96 = 2 * v172;
            if ( !v172 )
              v96 = 16;
            v97 = (char *)malloc(12LL * v96);
            if ( v172 <= 0 )
            {
              v100 = ptr;
              if ( !v94 )
              {
                v181 = v97;
                v183 = v97;
                v184 = v97;
                ptr = v97;
                v186 = v97;
                v20 = v97;
                goto LABEL_62;
              }
            }
            else
            {
              *((_DWORD *)v97 + 2) = v186[2];
              *(_QWORD *)v97 = *(_QWORD *)v186;
              if ( v172 != 1 )
              {
                v98 = 12;
                for ( i = 1; i < v172; ++i )
                {
                  *(_DWORD *)&v97[v98 + 8] = *(_DWORD *)&v94[v98 + 8];
                  *(_QWORD *)&v97[v98] = *(_QWORD *)&v94[v98];
                  v98 += 12;
                }
              }
              v100 = v186;
            }
            v101 = v97;
            free(v100);
            v181 = v101;
            v183 = v101;
            v184 = v101;
            ptr = v101;
            v186 = v101;
            v20 = v101;
LABEL_62:
            v18 = v95;
            v4 = v169;
            v21 = v167;
            v25 = v170;
            goto LABEL_63;
          }
          src[2 * v170] = src[3 * ea + 2049];
          src[2 * (__int16)src[3 * element[v108].ea + 2049]] = v170;
          v26 = LOBYTE(src[2 * (__int16)src[3 * element[v108].ea + 2049] + 1]);
          v4 = v169;
          v21 = v167;
LABEL_64:
          v189 = v24 + 1;
          v190 = v26;
          LOBYTE(src[2 * v25 + 3]) = v26;
          HIBYTE(src[2 * v25 + 3]) = v18;
          src[2 * v25 + 2] = -1;
          v170 = v24 + 2;
          if ( v21 == dest )
            goto LABEL_93;
        }
        if ( (_BYTE)v114 || v116 != 2 )
        {
          if ( (_BYTE)v114 == 2 )
          {
            if ( v116 )
            {
              if ( v116 == 1 )
              {
                if ( v108 >= ea )
                {
                  v103 = src[2 * (__int16)src[3 * ea + 2049] + 3];
                  v4 = v169;
                }
                else
                {
                  v32 = v169->facets.element;
                  v33 = element[v108].p;
                  v34 = element[ea].p;
                  v35 = _mm_loadl_epi64((const __m128i *)&v32[v33]);
                  v36 = (__m128)_mm_loadl_epi64((const __m128i *)&v32[v34]);
                  v37 = (__m128)_mm_loadl_epi64((const __m128i *)slice);
                  v38 = _mm_shuffle_epi32(v35, 229);
                  v39 = (__m128)_mm_shuffle_epi32((__m128i)v36, 229);
                  v40 = (__m128)_mm_shuffle_epi32((__m128i)v37, 229);
                  v41 = (__m128)LODWORD(slice->normal.z);
                  v42 = (__m128)LODWORD(v32[v33].normal.z);
                  v43 = (__m128)LODWORD(v32[v34].normal.z);
                  v44 = _mm_mul_ps(_mm_unpacklo_ps(v43, v42), (__m128)_mm_unpacklo_epi32(v38, (__m128i)v36));
                  v45 = _mm_shuffle_ps(v44, v44, 229);
                  v46 = _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v39, v35), _mm_unpacklo_ps(v42, v43));
                  v47 = (float)(*(float *)v35.m128i_i32 * v39.m128_f32[0])
                      - (float)(*(float *)v38.m128i_i32 * v36.m128_f32[0]);
                  v45.m128_f32[0] = (float)((float)((float)((float)(v45.m128_f32[0] * v40.m128_f32[0])
                                                          + (float)((float)(v44.m128_f32[0] * v37.m128_f32[0])
                                                                  + (float)((float)(*(float *)v35.m128i_i32
                                                                                  * v39.m128_f32[0])
                                                                          * v41.m128_f32[0])))
                                                  - (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] * v40.m128_f32[0]))
                                          - (float)((float)(*(float *)v38.m128i_i32 * v36.m128_f32[0]) * v41.m128_f32[0]))
                                  - (float)(v46.m128_f32[0] * v37.m128_f32[0]);
                  v48 = _mm_sub_ps(
                          _mm_mul_ps(_mm_unpacklo_ps(v41, v43), _mm_unpacklo_ps(v39, v37)),
                          _mm_mul_ps(_mm_unpacklo_ps(v40, v36), _mm_unpacklo_ps(v43, v41)));
                  v49 = _mm_sub_ps(
                          _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v40, v35), _mm_unpacklo_ps(v42, v41)),
                          _mm_mul_ps(_mm_unpacklo_ps(v41, v42), (__m128)_mm_unpacklo_epi32(v38, (__m128i)v37)));
                  v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] * v40.m128_f32[0])
                                          - (float)(v39.m128_f32[0] * v37.m128_f32[0]))
                                  / v45.m128_f32[0];
                  *(float *)v38.m128i_i32 = (float)((float)(*(float *)v38.m128i_i32 * v37.m128_f32[0])
                                                  - (float)(*(float *)v35.m128i_i32 * v40.m128_f32[0]))
                                          / v45.m128_f32[0];
                  v50 = v47 / v45.m128_f32[0];
                  v51 = _mm_shuffle_ps(v45, v45, 224);
                  v52 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
                  v53 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v32[v33].dist)), (__m128i)v52);
                  v54 = (__m128)LODWORD(v32[v34].dist);
                  *(float *)v38.m128i_i32 = *(float *)v38.m128i_i32 * v54.m128_f32[0];
                  v55 = _mm_add_ps(
                          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v54, v52), 80), _mm_div_ps(v49, v51)),
                          _mm_mul_ps((__m128)_mm_shuffle_epi32(v53, 80), _mm_div_ps(v48, v51)));
                  v56 = (__m128)LODWORD(slice->dist);
                  v57 = v50 * v56.m128_f32[0];
                  v58 = _mm_add_ps(
                          _mm_mul_ps(
                            (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v56, v52), 80),
                            _mm_div_ps(_mm_sub_ps(v44, v46), v51)),
                          v55);
                  v59 = (float)((float)(*(float *)v53.m128i_i32 * v36.m128_f32[0]) - *(float *)v38.m128i_i32) - v57;
                  if ( v171 == v172 )
                  {
                    v60 = v20;
                    v177 = v18;
                    v61 = 2 * v172;
                    if ( !v172 )
                      v61 = 16;
                    v62 = (char *)malloc(12LL * v61);
                    if ( v172 <= 0 )
                    {
                      v65 = v183;
                      if ( v60 )
                        goto LABEL_71;
                      v181 = v62;
                      v183 = v62;
                      v184 = v62;
                      ptr = v62;
                      v186 = v62;
                      v20 = v62;
                    }
                    else
                    {
                      *((_DWORD *)v62 + 2) = v184[2];
                      *(_QWORD *)v62 = *(_QWORD *)v184;
                      if ( v172 != 1 )
                      {
                        v63 = 12;
                        for ( j = 1; j < v172; ++j )
                        {
                          *(_DWORD *)&v62[v63 + 8] = *(_DWORD *)&v60[v63 + 8];
                          *(_QWORD *)&v62[v63] = *(_QWORD *)&v60[v63];
                          v63 += 12;
                        }
                      }
                      v65 = v184;
LABEL_71:
                      v104 = v62;
                      free(v65);
                      v181 = v104;
                      v183 = v104;
                      v184 = v104;
                      ptr = v104;
                      v186 = v104;
                      v20 = v104;
                    }
                    v18 = v177;
                    v4 = v169;
                  }
                  else
                  {
                    v61 = v172;
                    v4 = v169;
                  }
                  v105 = v171++;
                  _mm_storel_ps((double *)&v20[12 * v105], v58);
                  *(float *)&v20[12 * v105 + 8] = v59;
                  v103 = v182;
                  ea = element[v108].ea;
                  v107 = ea;
                  v172 = v61;
                  ++v182;
                }
                v176 = v103;
                LOBYTE(src[2 * v170 + 1]) = v103;
                HIBYTE(src[2 * v170 + 1]) = v18;
                src[3 * v108 + 2049] = v170;
                if ( v108 > v107 )
                {
                  src[2 * v170] = src[3 * ea + 2049];
                  src[2 * (__int16)src[3 * element[v108].ea + 2049]] = v170;
                }
                ++v170;
LABEL_91:
                v21 = v167;
                break;
              }
            }
            else
            {
              src[3 * v108 + 2049] = -1;
              v176 = v192[4 * v115 + 2];
            }
          }
LABEL_90:
          v4 = v169;
          goto LABEL_91;
        }
        src[3 * v108 + 2049] = -1;
        v27 = v192[4 * v + 2];
        v28 = v22 & 1;
        if ( dest >= (int)v110 )
        {
          v4 = v169;
          v21 = v167;
        }
        else
        {
          v4 = v169;
          v21 = v167;
          if ( (v22 & 1) == 0 )
          {
            v29 = element[v108].p;
            v30 = v191;
            if ( element[(_QWORD)v173].p == v29 )
            {
              do
              {
                v22 |= (unsigned __int8)v192[4 * element[v30 - 1].v];
                v28 = v22 & 1;
                if ( v30 >= v110 )
                  break;
                if ( (v22 & 1) != 0 )
                  break;
              }
              while ( element[v30++].p == v29 );
            }
          }
        }
        v190 = v27;
        if ( !v28 )
          break;
        LOBYTE(src[2 * v170 + 1]) = v27;
        HIBYTE(src[2 * v170 + 1]) = v18;
        src[2 * v170] = -1;
        v189 = v170++;
        if ( v21 == dest )
          goto LABEL_93;
      }
    }
    while ( v21 != dest );
LABEL_93:
    if ( (v22 & 1) != 0 )
    {
      s[(int)v18] = v4->facets.element[v187];
      v18 = (unsigned int)(v18 + 1);
      v19 = v180;
      if ( v190 >= 0 )
      {
        src[2 * v175 + 1024] = v189;
        LOBYTE(src[2 * v175 + 1025]) = v176;
        HIBYTE(src[2 * v175++ + 1025]) = v190;
      }
    }
    else
    {
      v19 = v180;
    }
    ++v187;
  }
  while ( v187 < v4->facets.count );
  v117 = v175 > 0;
  if ( v175 <= 0 )
  {
    v168 = v20;
    v3 = v18;
    goto LABEL_103;
  }
  v118 = (int)v18;
  v119 = v18 + 1;
  s[v118] = *slice;
  if ( v175 == 1 )
  {
    v168 = v20;
    v3 = v119;
    v117 = 1;
    v175 = 1;
  }
  else
  {
    v162 = 2;
    v123 = 0;
    v163 = 0;
    do
    {
      v164 = HIBYTE(src[2 * v163 + 1025]);
      if ( v164 != LOBYTE(src[2 * v163 + 1027]) )
      {
        v165 = v162;
        if ( (int)v163 + 2 >= v175 )
          goto LABEL_143;
        while ( v164 != LOBYTE(src[2 * v165 + 1025]) )
        {
          if ( v175 <= (int)++v165 )
            goto LABEL_143;
        }
        v166 = *(_DWORD *)&src[2 * v163 + 1026];
        *(_DWORD *)&src[2 * v163 + 1026] = *(_DWORD *)&src[2 * v165 + 1024];
        *(_DWORD *)&src[2 * v165 + 1024] = v166;
      }
      ++v163;
      ++v162;
    }
    while ( v163 < v175 - 1 );
    v168 = v20;
    v3 = v119;
  }
LABEL_104:
  v120 = (ConvexDecomposition::ConvexH *)operator new(0x30u);
  v121 = v175 + v170;
  v122 = 0;
  v120->vertices = 0;
  v123 = v120;
  if ( v182 )
  {
    v120->vertices.array_size = v182;
    v124 = (ConvexDecomposition::float3 *)malloc(12LL * v182);
    v122 = 0;
    v120 = v123;
    v125 = v124;
    v123->vertices.element = v124;
  }
  else
  {
    v125 = 0;
  }
  v120->edges = v122;
  if ( v121 )
  {
    v120->edges.array_size = v121;
    v126 = (ConvexDecomposition::ConvexH::HalfEdge *)malloc(4LL * v121);
    v120 = v123;
    desta = v126;
    v123->edges.element = v126;
  }
  else
  {
    desta = 0;
  }
  v127 = 0;
  v120->facets = 0;
  v128 = v3;
  if ( v3 )
  {
    v120->facets.array_size = v3;
    v129 = (ConvexDecomposition::Plane *)malloc(16LL * v3);
    v120 = v123;
    v128 = v3;
    v174 = v129;
    v123->facets.element = v129;
  }
  else
  {
    v174 = 0;
  }
  v120->vertices.count = v182;
  v120->edges.count = v121;
  v120->facets.count = v128;
  v130 = v169->vertices.count;
  if ( v130 > 0 )
  {
    v131 = v130 & 1;
    if ( (_DWORD)v130 == 1 )
    {
      v132 = 0;
      v127 = 0;
    }
    else
    {
      v133 = v130 - v131;
      v134 = 0;
      v132 = 0;
      v127 = 0;
      do
      {
        if ( v192[4 * v132] != 2 )
        {
          v135 = v169->vertices.element;
          v136 = v127++;
          v136 *= 3;
          *((_DWORD *)&v125->z + v136) = LODWORD(v169->vertices.element[v134].z);
          *(_QWORD *)(&v125->x + v136) = *(_QWORD *)&v135[v134].x;
        }
        if ( v192[4 * v132 + 4] != 2 )
        {
          v137 = v169->vertices.element;
          v138 = v127++;
          v138 *= 3;
          *((_DWORD *)&v125->z + v138) = LODWORD(v169->vertices.element[v134 + 1].z);
          *(_QWORD *)(&v125->x + v138) = *(_QWORD *)&v137[v134 + 1].x;
        }
        v132 += 2;
        v134 += 2;
      }
      while ( v133 != v132 );
    }
    if ( v131 && v192[4 * v132] != 2 )
    {
      v139 = v169->vertices.element;
      v140 = v127++;
      v140 *= 3;
      *((_DWORD *)&v125->z + v140) = LODWORD(v169->vertices.element[v132].z);
      *(_QWORD *)(&v125->x + v140) = *(_QWORD *)&v139[v132].x;
    }
  }
  v141 = (unsigned int)(v182 - v127);
  if ( v182 > v127 )
  {
    v142 = v127;
    v143 = ((_BYTE)v182 - (_BYTE)v127) & 3;
    if ( (unsigned __int64)(v141 - 1) >= 3 )
    {
      v145 = (__int64)&v125[v127 + 3];
      v146 = 0;
      v147 = 0;
      do
      {
        *(_DWORD *)(v145 + v147 - 28) = *(_DWORD *)&v168[v147 + 8];
        *(_QWORD *)&v125[v142 + v147 / 0xC].x = *(_QWORD *)&v168[v147];
        *(_DWORD *)(v145 + v147 - 16) = *(_DWORD *)&v168[v147 + 20];
        *(_QWORD *)(v145 + v147 - 24) = *(_QWORD *)&v168[v147 + 12];
        *(_QWORD *)(v145 + v147 - 12) = *(_QWORD *)&v168[v147 + 24];
        *(_DWORD *)(v145 + v147 - 4) = *(_DWORD *)&v168[v147 + 32];
        *(_DWORD *)(v145 + v147 + 8) = *(_DWORD *)&v168[v147 + 44];
        *(_QWORD *)(v145 + v147) = *(_QWORD *)&v168[v147 + 36];
        v147 += 48LL;
        v146 -= 4;
      }
      while ( v143 - v141 != v146 );
      v142 -= v146;
      v144 = -v146;
      if ( (v141 & 3) != 0 )
        goto LABEL_132;
    }
    else
    {
      v144 = 0;
      if ( (((_BYTE)v182 - (_BYTE)v127) & 3) == 0 )
        goto LABEL_134;
LABEL_132:
      v148 = &v168[12 * v144];
      v149 = &v125[v142];
      v150 = -v143;
      v151 = 0;
      do
      {
        v149[v151].z = *(float *)&v148[v151 * 12 + 8];
        *(_QWORD *)&v149[v151].x = *(_QWORD *)&v148[v151 * 12];
        ++v151;
        ++v150;
      }
      while ( v150 );
    }
  }
LABEL_134:
  if ( v117 )
  {
    v152 = v128 - 1;
    v153 = v170;
    v154 = desta;
    if ( v175 == 1 )
    {
      v155 = 0;
      goto LABEL_141;
    }
    p_p = (__int64)&desta[v170 + 1].p;
    v155 = 0;
    do
    {
      *(_BYTE *)(p_p + 4 * v155 - 4) = v152;
      v157 = (unsigned __int16)src[2 * v155 + 1024];
      desta[v170 + v155].ea = v157;
      src[2 * v157] = v170 + v155;
      *(_BYTE *)(p_p + 4 * v155 - 5) = src[2 * v155 + 1025];
      *(_BYTE *)(p_p + 4 * v155) = v152;
      v158 = (unsigned __int16)src[2 * v155 + 1026];
      *(_WORD *)(p_p + 4 * v155 - 3) = v158;
      src[2 * v158] = v170 + 1 + v155;
      *(_BYTE *)(p_p + 4 * v155 - 1) = src[2 * v155 + 1027];
      v155 += 2;
    }
    while ( (unsigned int)v175 - (unsigned __int64)(v175 & 1) != v155 );
    if ( (v175 & 1) != 0 )
    {
LABEL_141:
      v159 = v155 + v170;
      desta[v159].p = v152;
      v160 = (unsigned __int16)src[2 * v155 + 1024];
      desta[v159].ea = v160;
      src[2 * v160] = v155 + v170;
      desta[v159].v = src[2 * v155 + 1025];
    }
  }
  else
  {
    v153 = v170;
    v154 = desta;
  }
  memcpy(v154, src, 4 * v153);
  memcpy(v174, s, 16LL * v3);
  v20 = v168;
LABEL_143:
  if ( v20 )
    free(v181);
  return v123;
}


// Address: 0x1daf9b0 | Name: _ZN19ConvexDecomposition4orthERKNS_6float3E
ConvexDecomposition::float3 __fastcall ConvexDecomposition::orth(const ConvexDecomposition::float3 *v)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm4
  __m128 x_low; // xmm5
  __m128 v7; // xmm6
  __m128 v8; // xmm7
  __m128 v9; // xmm0
  __m128 v10; // xmm4
  __m128 v11; // xmm0
  float *v12; // rbx
  __m128 v13; // xmm3
  __m128 v14; // xmm0
  float v15; // xmm1_4
  float v16; // xmm4_4
  __m128 v17; // xmm0
  __int64 v20; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int32 v21; // [rsp+8h] [rbp-20h]
  __int64 v22; // [rsp+10h] [rbp-18h] BYREF
  __int32 v23; // [rsp+18h] [rbp-10h]
  ConvexDecomposition::float3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = (__m128)*(unsigned __int64 *)&v->y;
  v2 = _mm_mul_ps((__m128)0LL, v1);
  v3 = _mm_shuffle_ps(v2, v2, 229);
  v4 = (__m128)_mm_shuffle_epi32((__m128i)v1, 229);
  v5 = v1;
  v5.m128_f32[0] = v1.m128_f32[0] - v3.m128_f32[0];
  x_low = (__m128)LODWORD(v->x);
  v3.m128_f32[0] = v3.m128_f32[0] - x_low.m128_f32[0];
  v7 = x_low;
  v7.m128_f32[0] = x_low.m128_f32[0] * 0.0;
  _mm_storel_ps((double *)&v22, _mm_unpacklo_ps(v5, v3));
  v8 = _mm_sub_ps(_mm_unpacklo_ps(v7, x_low), _mm_shuffle_ps(v2, v2, 224));
  v23 = v8.m128_i32[0];
  v9 = _mm_sub_ps(v2, _mm_shuffle_ps(_mm_shuffle_ps(v7, v4, 0), v4, 226));
  _mm_storel_ps((double *)&v20, v9);
  v10 = _mm_unpacklo_ps(v5, v9);
  v9.m128_f32[0] = v3.m128_f32[0];
  v11 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v8, v8), _mm_add_ps(_mm_mul_ps(v9, v9), _mm_mul_ps(v10, v10))));
  v12 = (float *)&v20;
  if ( v11.m128_f32[0] > _mm_shuffle_ps(v11, v11, 229).m128_f32[0] )
    v12 = (float *)&v22;
  v21 = _mm_shuffle_ps(v8, v8, 229).m128_u32[0];
  v13 = (__m128)*(unsigned __int64 *)v12;
  v14 = _mm_mul_ps(v13, v13);
  v15 = v12[2];
  v16 = fsqrt((float)(v15 * v15) + (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + v14.m128_f32[0]));
  if ( v16 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v13 = (__m128)*(unsigned __int64 *)v12;
    v15 = v12[2];
    v16 = 0.1;
  }
  v17 = (__m128)0x3F800000u;
  v17.m128_f32[0] = 1.0 / v16;
  result.z = v15 * (float)(1.0 / v16);
  *(_QWORD *)&result.x = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v13).m128_u64[0];
  return result;
}


// Address: 0x1dafac0 | Name: _ZN19ConvexDecompositioneqERKNS_4int3ES2_
int __fastcall ConvexDecomposition::operator==(const ConvexDecomposition::int3 *a, const ConvexDecomposition::int3 *b)
{
  return a->x == b->x && a->y == b->y && a->z == b->z;
}


// Address: 0x1dafae0 | Name: _ZN19ConvexDecomposition5roll3ENS_4int3E
__int64 __fastcall ConvexDecomposition::roll3(__int128 a)
{
  return a >> 32;
}


// Address: 0x1dafaf0 | Name: _ZN19ConvexDecomposition3isaERKNS_4int3ES2_
int __fastcall ConvexDecomposition::isa(const ConvexDecomposition::int3 *a, const ConvexDecomposition::int3 *b)
{
  int result; // eax

  if ( a->x != b->x || a->y != b->y || (result = 1, a->z != b->z) )
  {
    if ( __PAIR64__(a->z, HIDWORD(*(_QWORD *)&a->x)) != *(_QWORD *)&b->x
      || (result = 1, b->z != (unsigned int)*(_QWORD *)&a->x) )
    {
      result = 0;
      if ( *(_QWORD *)&a->x == __PAIR64__(b->z, HIDWORD(*(_QWORD *)&b->x)) )
        return a->z == *(_QWORD *)&b->x;
    }
  }
  return result;
}


// Address: 0x1dafb60 | Name: _ZN19ConvexDecomposition3b2bERKNS_4int3ES2_
int __fastcall ConvexDecomposition::b2b(const ConvexDecomposition::int3 *a, const ConvexDecomposition::int3 *b)
{
  int z; // ecx
  int x; // r8d
  int y; // r9d
  int result; // eax

  z = b->z;
  x = b->x;
  y = b->y;
  if ( __PAIR64__(a->x, a->y) != __PAIR64__(z, y) || (result = 1, a->z != x) )
  {
    if ( __PAIR64__(z, x) != *(_QWORD *)&a->x || (result = 1, a->z != y) )
    {
      result = 0;
      if ( a->x == y && a->y == x )
        return a->z == z;
    }
  }
  return result;
}


// Address: 0x1dafbc0 | Name: _ZN19ConvexDecomposition5aboveEPNS_6float3ERKNS_4int3ERKS0_f
_BOOL8 __fastcall ConvexDecomposition::above(
        ConvexDecomposition::float3 *vertices,
        const ConvexDecomposition::int3 *t,
        const ConvexDecomposition::float3 *p,
        float epsilon)
{
  __int64 x; // rax
  __int64 y; // rcx
  __int64 z; // rsi
  float v7; // xmm8_4
  __m128 v8; // xmm9
  __m128 v9; // xmm6
  __m128 y_low; // xmm5
  __m128 v11; // xmm7
  __m128 v12; // xmm6
  __m128 v13; // xmm2
  __m128 v14; // xmm4
  __m128 v15; // xmm1
  __m128 v16; // xmm5
  __m128 v17; // xmm6
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __m128 v20; // xmm1
  float v21; // xmm7_4
  __m128 v22; // xmm5
  __m128 v23; // xmm6
  float v24; // xmm1_4
  __m128 v25; // xmm5
  __m128 v26; // xmm6

  x = t->x;
  y = t->y;
  z = t->z;
  y *= 3;
  x *= 3;
  v7 = *(&vertices->x + x);
  v19 = (__m128)*((unsigned int *)&vertices->x + y);
  v19.m128_f32[0] = v19.m128_f32[0] - v7;
  v8 = (__m128)*(unsigned __int64 *)(&vertices->y + x);
  v9 = (__m128)*(unsigned __int64 *)(&vertices->y + y);
  y_low = (__m128)LODWORD(vertices[z].y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - v9.m128_f32[0];
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v12 = _mm_sub_ps(v9, v8);
  v13 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(vertices[z].z), (__m128)LODWORD(vertices[z].x)),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)&vertices->x + y), v11, 0), v11, 226));
  v14 = _mm_mul_ps(v12, v13);
  v15 = v19;
  v19.m128_f32[0] = v19.m128_f32[0] * y_low.m128_f32[0];
  v16 = _mm_unpacklo_ps(y_low, v13);
  v13.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v12.m128_f32[0];
  v17 = _mm_shuffle_ps(v12, v12, 229);
  v18 = _mm_sub_ps(v14, _mm_mul_ps(v16, _mm_shuffle_ps(_mm_shuffle_ps(v15, v17, 0), v17, 226)));
  v19.m128_f32[0] = v19.m128_f32[0] - v13.m128_f32[0];
  v20 = _mm_mul_ps(v18, v18);
  v21 = fsqrt(
          (float)(v19.m128_f32[0] * v19.m128_f32[0])
        + (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + v20.m128_f32[0]));
  v22 = (__m128)0x3F800000u;
  v23 = 0;
  if ( v21 != 0.0 )
  {
    v22.m128_f32[0] = 1.0 / v21;
    v19.m128_f32[0] = v19.m128_f32[0] * (float)(1.0 / v21);
    v22 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v18);
    v23 = v19;
  }
  v24 = (float)(p->x - v7) * v22.m128_f32[0];
  v25 = _mm_shuffle_ps(v22, v22, 229);
  v26 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v23, v25, 0), v25, 226),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&p->y, v8));
  return (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v24 + v26.m128_f32[0])) > epsilon;
}


// Address: 0x1dafce0 | Name: _ZN19ConvexDecomposition7hasedgeERKNS_4int3Eii
int __fastcall ConvexDecomposition::hasedge(const ConvexDecomposition::int3 *t, int a, int b)
{
  int x; // ecx
  int y; // eax
  int z; // edi

  x = t->x;
  y = t->y;
  if ( t->x == a && y == b )
    return 1;
  z = t->z;
  return y == a && z == b || (a ^ z | b ^ x) == 0;
}


// Address: 0x1dafd10 | Name: _ZN19ConvexDecomposition7hasvertERKNS_4int3Ei
int __fastcall ConvexDecomposition::hasvert(const ConvexDecomposition::int3 *t, int v)
{
  int result; // eax

  result = 1;
  if ( t->x != v && t->y != v )
    return t->z == v;
  return result;
}


// Address: 0x1dafd30 | Name: _ZN19ConvexDecomposition9shareedgeERKNS_4int3ES2_
int __fastcall ConvexDecomposition::shareedge(const ConvexDecomposition::int3 *a, const ConvexDecomposition::int3 *b)
{
  int x; // ecx
  int y; // eax
  int z; // r8d
  int v5; // edx
  int v6; // edi
  int v7; // edx
  int v8; // edi
  int v9; // edi
  int v10; // esi

  x = a->x;
  y = a->y;
  z = a->z;
  v5 = b->x;
  v6 = b->y;
  if ( __PAIR64__(x, y) == *(_QWORD *)&b->x || y == v6 && z == v5 )
    return 1;
  if ( x == v5 && z == v6 )
    return 1;
  v7 = b->y;
  v8 = b->z;
  if ( __PAIR64__(x, y) == __PAIR64__(v8, v7) || y == v8 && z == v7 )
    return 1;
  if ( x == v7 && z == v8 )
    return 1;
  v9 = b->x;
  v10 = b->z;
  if ( x == v9 && y == v10 )
    return 1;
  return y == v9 && z == v10 || (v9 ^ z | v10 ^ x) == 0;
}


// Address: 0x1dafdb0 | Name: _ZN19ConvexDecomposition14btHullTriangle4neibEii
int *__fastcall ConvexDecomposition::btHullTriangle::neib(ConvexDecomposition::btHullTriangle *this, int a, int b)
{
  int x; // ecx
  int y; // eax
  __int64 v5; // rax
  int z; // r8d
  int *result; // rax

  x = this->x;
  if ( this->x == a && this->y == b || (y = this->y, x == b) && y == a )
  {
    v5 = 2;
    return &this->n.x + v5;
  }
  if ( y == a && this->z == b || (z = this->z, y == b) && z == a )
  {
    v5 = 0;
    return &this->n.x + v5;
  }
  if ( z == a && x == b || (result = &dword_2868958, z == b) && x == a )
  {
    v5 = 1;
    return &this->n.x + v5;
  }
  return result;
}


// Address: 0x1dafe10 | Name: _ZN19ConvexDecomposition6b2bfixEPNS_14btHullTriangleES1_RNS_5ArrayIS1_EE
void __fastcall ConvexDecomposition::b2bfix(
        ConvexDecomposition::btHullTriangle *s,
        ConvexDecomposition::btHullTriangle *t,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  ConvexDecomposition::btHullTriangle **element; // r11
  int *p_y; // r14
  int *p_z; // r9
  int v6; // r13d
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r10
  int z; // ecx
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // r15d
  __int64 v20; // rax
  int *v21; // rbx
  int *v22; // rbx
  int *v23; // rbx
  int *v24; // rbx
  int *v25; // rbx
  int *v26; // rcx
  int v27; // eax
  int v28; // edx
  int x; // ebp
  int y; // ebx
  int v31; // r15d
  int v32; // ebp
  int v33; // ebx
  ConvexDecomposition::btHullTriangle *v34; // r12
  int v35; // ebp
  int v36; // ebx
  int v37; // ebp
  int v38; // ebx
  int v39; // r12d
  int v40; // ebp
  int v41; // ebx
  ConvexDecomposition::btHullTriangle *v42; // rbp
  int v43; // ebx
  int v44; // ecx
  ConvexDecomposition::int3 *v45; // [rsp+0h] [rbp-40h]
  ConvexDecomposition::int3 *p_n; // [rsp+8h] [rbp-38h]

  p_n = &t->n;
  v45 = &s->n;
  element = tris->element;
  p_y = &s->y;
  p_z = &s->z;
  v6 = 3;
  v7 = 1;
  v8 = 2;
  do
  {
    v27 = p_y[-3 * (v7 / 3)];
    v28 = p_z[-3 * (v8 / 3)];
    x = t->x;
    y = t->y;
    if ( t->x == v28 && y == v27 || x == v27 && y == v28 )
    {
      v10 = 2;
      goto LABEL_67;
    }
    z = t->z;
    if ( y == v28 && z == v27 || y == v27 && z == v28 )
    {
      v10 = 0;
LABEL_67:
      v21 = &p_n->x + v10;
      goto LABEL_68;
    }
    if ( z == v28 && x == v27 || (v21 = &dword_2868958, z == v27) && (v21 = &dword_2868958, x == v28) )
    {
      v10 = 1;
      goto LABEL_67;
    }
LABEL_68:
    v31 = *v21;
    v32 = s->x;
    v33 = s->y;
    if ( s->x == v27 && v33 == v28 || v32 == v28 && v33 == v27 )
    {
      v12 = 2;
      goto LABEL_73;
    }
    v11 = s->z;
    if ( v33 == v27 && v11 == v28 || v33 == v28 && v11 == v27 )
    {
      v12 = 0;
LABEL_73:
      v22 = &v45->x + v12;
      goto LABEL_74;
    }
    if ( v11 == v27 && v32 == v28 || (v22 = &dword_2868958, v11 == v28) && (v22 = &dword_2868958, v32 == v27) )
    {
      v12 = 1;
      goto LABEL_73;
    }
LABEL_74:
    v34 = element[*v22];
    v35 = v34->x;
    v36 = v34->y;
    if ( v34->x == v28 && v36 == v27 || v35 == v27 && v36 == v28 )
    {
      v14 = 2;
      goto LABEL_79;
    }
    v13 = v34->z;
    if ( v36 == v28 && v13 == v27 || v36 == v27 && v13 == v28 )
    {
      v14 = 0;
LABEL_79:
      v23 = &v34->n.x + v14;
      goto LABEL_80;
    }
    if ( v13 == v28 && v35 == v27 || (v23 = &dword_2868958, v13 == v27) && (v23 = &dword_2868958, v35 == v28) )
    {
      v14 = 1;
      goto LABEL_79;
    }
LABEL_80:
    *v23 = v31;
    v37 = s->x;
    v38 = s->y;
    if ( s->x == v27 && v38 == v28 || v37 == v28 && v38 == v27 )
    {
      v16 = 2;
      goto LABEL_85;
    }
    v15 = s->z;
    if ( v38 == v27 && v15 == v28 || v38 == v28 && v15 == v27 )
    {
      v16 = 0;
LABEL_85:
      v24 = &v45->x + v16;
      goto LABEL_86;
    }
    if ( v15 == v27 && v37 == v28 || (v24 = &dword_2868958, v15 == v28) && (v24 = &dword_2868958, v37 == v27) )
    {
      v16 = 1;
      goto LABEL_85;
    }
LABEL_86:
    v39 = *v24;
    v40 = t->x;
    v41 = t->y;
    if ( t->x == v28 && v41 == v27 || v40 == v27 && v41 == v28 )
    {
      v18 = 2;
      goto LABEL_91;
    }
    v17 = t->z;
    if ( v41 == v28 && v17 == v27 || v41 == v27 && v17 == v28 )
    {
      v18 = 0;
LABEL_91:
      v25 = &p_n->x + v18;
      goto LABEL_92;
    }
    if ( v17 == v28 && v40 == v27 || (v25 = &dword_2868958, v17 == v27) && (v25 = &dword_2868958, v40 == v28) )
    {
      v18 = 1;
      goto LABEL_91;
    }
LABEL_92:
    v42 = element[*v25];
    v43 = v42->x;
    v44 = v42->y;
    if ( v42->x == v27 && v44 == v28 || v43 == v28 && v44 == v27 )
    {
      v20 = 2;
      goto LABEL_97;
    }
    v19 = v42->z;
    if ( v44 == v27 && v19 == v28 || v44 == v28 && v19 == v27 )
    {
      v20 = 0;
LABEL_97:
      v26 = &v42->n.x + v20;
      goto LABEL_98;
    }
    if ( v19 == v27 && v43 == v28 || (v26 = &dword_2868958, v19 == v28) && (v26 = &dword_2868958, v43 == v27) )
    {
      v20 = 1;
      goto LABEL_97;
    }
LABEL_98:
    *v26 = v39;
    ++p_y;
    ++v7;
    ++p_z;
    ++v8;
    --v6;
  }
  while ( v6 );
}


// Address: 0x1db0220 | Name: _ZN19ConvexDecomposition9removeb2bEPNS_14btHullTriangleES1_RNS_5ArrayIS1_EE
void __fastcall ConvexDecomposition::removeb2b(
        ConvexDecomposition::btHullTriangle *s,
        ConvexDecomposition::btHullTriangle *t,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  ConvexDecomposition::b2bfix(s, t, tris);
  if ( s )
  {
    s->tris->element[s->id] = 0;
    operator delete(s);
  }
  if ( t )
  {
    t->tris->element[t->id] = 0;
    operator delete(t);
  }
}


// Address: 0x1db0280 | Name: _ZN19ConvexDecomposition7checkitEPNS_14btHullTriangleERNS_5ArrayIS1_EE
void __fastcall ConvexDecomposition::checkit(
        ConvexDecomposition::btHullTriangle *t,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  ;
}


// Address: 0x1db0290 | Name: _ZN19ConvexDecomposition7extrudeEPNS_14btHullTriangleEiRNS_5ArrayIS1_EE
void __fastcall ConvexDecomposition::extrude(
        ConvexDecomposition::btHullTriangle *t0,
        int v,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  int y; // ebp
  int z; // r12d
  ConvexDecomposition::btHullTriangle *v6; // r14
  __int64 x; // rax
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v8; // rsi
  ConvexDecomposition::btHullTriangle *v9; // rax
  int v10; // ecx
  int v11; // edx
  ConvexDecomposition::btHullTriangle *v12; // rbx
  ConvexDecomposition::btHullTriangle *v13; // r15
  __int64 v14; // rcx
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v15; // r14
  int v16; // esi
  int v17; // r13d
  int *v18; // rdx
  ConvexDecomposition::btHullTriangle *v19; // r12
  __int64 v20; // rax
  ConvexDecomposition::btHullTriangle *v21; // rax
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // esi
  int v27; // ebp
  int *v28; // rdx
  ConvexDecomposition::btHullTriangle *v29; // r15
  __int64 v30; // rcx
  ConvexDecomposition::btHullTriangle **element; // rax
  ConvexDecomposition::btHullTriangle *v32; // rcx
  int v33; // edx
  int v34; // esi
  __int64 v35; // rdx
  int v36; // edi
  int *v37; // rsi
  ConvexDecomposition::btHullTriangle *v38; // rbp
  __int64 v39; // rax
  ConvexDecomposition::btHullTriangle *v40; // rbp
  __int64 v41; // rax
  ConvexDecomposition::btHullTriangle *v42; // rbp
  int c; // [rsp+0h] [rbp-58h]
  int ca[2]; // [rsp+0h] [rbp-58h]
  int b; // [rsp+8h] [rbp-50h]
  int v47; // [rsp+10h] [rbp-48h]
  int v48; // [rsp+14h] [rbp-44h]
  int count; // [rsp+20h] [rbp-38h]

  c = t0->x;
  y = t0->y;
  z = t0->z;
  count = tris->count;
  v6 = (ConvexDecomposition::btHullTriangle *)operator new(0x30u);
  b = z;
  ConvexDecomposition::btHullTriangle::btHullTriangle(v6, v, y, z, tris);
  x = t0->n.x;
  v6->n.x = x;
  v6->n.y = count + 1;
  v48 = count + 2;
  v6->n.z = count + 2;
  v8 = tris;
  v9 = tris->element[x];
  v10 = v9->x;
  v11 = v9->y;
  v12 = v6;
  if ( *(_QWORD *)&v9->x == __PAIR64__(z, y) )
  {
    v13 = t0;
    v14 = 2;
    v15 = v8;
LABEL_12:
    v17 = count + 1;
LABEL_13:
    v18 = &v9->n.x + v14;
    goto LABEL_14;
  }
  v15 = tris;
  if ( v10 == z && v11 == y )
  {
    v13 = t0;
    v14 = 2;
    goto LABEL_12;
  }
  v16 = v9->z;
  if ( v11 == y && v16 == z )
  {
    v13 = t0;
LABEL_11:
    v14 = 0;
    goto LABEL_12;
  }
  v13 = t0;
  if ( v11 == z && v16 == y )
    goto LABEL_11;
  v17 = count + 1;
  if ( v16 == y && v10 == z || (v18 = &dword_2868958, v16 == z) && v10 == y )
  {
    v14 = 1;
    goto LABEL_13;
  }
LABEL_14:
  v47 = y;
  *v18 = count;
  v19 = (ConvexDecomposition::btHullTriangle *)operator new(0x30u);
  ConvexDecomposition::btHullTriangle::btHullTriangle(v19, v, b, c, v15);
  v20 = v13->n.y;
  v19->n.x = v20;
  v19->n.y = v48;
  v19->n.z = count;
  v21 = v15->element[v20];
  v22 = v21->x;
  v23 = v21->y;
  if ( v21->x == b && v23 == c )
  {
    v24 = 2;
LABEL_36:
    v28 = &v21->n.x + v24;
LABEL_37:
    v27 = c;
    goto LABEL_38;
  }
  if ( v22 == c && v23 == b )
  {
    v25 = 2;
LABEL_26:
    v27 = c;
LABEL_27:
    v28 = &v21->n.x + v25;
    goto LABEL_38;
  }
  v26 = v21->z;
  if ( v23 == b && v26 == c )
  {
    v24 = 0;
    goto LABEL_36;
  }
  if ( v23 == c && v26 == b )
  {
    v25 = 0;
    goto LABEL_26;
  }
  if ( v26 == b && v22 == c )
  {
    v24 = 1;
    goto LABEL_36;
  }
  v28 = &dword_2868958;
  if ( v26 != c )
    goto LABEL_37;
  v27 = c;
  if ( v22 == b )
  {
    v25 = 1;
    goto LABEL_27;
  }
LABEL_38:
  *(_QWORD *)ca = v13;
  *v28 = v17;
  v29 = (ConvexDecomposition::btHullTriangle *)operator new(0x30u);
  ConvexDecomposition::btHullTriangle::btHullTriangle(v29, v, v27, v47, v15);
  v30 = *(int *)(*(_QWORD *)ca + 20LL);
  v29->n.x = v30;
  v29->n.y = count;
  v29->n.z = v17;
  element = v15->element;
  v32 = v15->element[v30];
  v33 = v32->x;
  v34 = v32->y;
  if ( v32->x == v27 && v34 == v47 || v33 == v47 && v34 == v27 )
  {
    v35 = 2;
LABEL_48:
    v37 = &v32->n.x + v35;
    goto LABEL_49;
  }
  v36 = v32->z;
  if ( v34 == v27 && v36 == v47 || v34 == v47 && v36 == v27 )
  {
    v35 = 0;
    goto LABEL_48;
  }
  if ( v36 == v27 && v33 == v47 || (v37 = &dword_2868958, v36 == v47) && v33 == v27 )
  {
    v35 = 1;
    goto LABEL_48;
  }
LABEL_49:
  *v37 = v48;
  v38 = element[v12->n.x];
  if ( v38->x == v || v38->y == v || v38->z == v )
  {
    ConvexDecomposition::b2bfix(v12, v38, v15);
    v12->tris->element[v12->id] = 0;
    operator delete(v12);
    if ( v38 )
    {
      v38->tris->element[v38->id] = 0;
      operator delete(v38);
    }
  }
  v39 = v19->n.x;
  v40 = v15->element[v39];
  if ( v40->x == v || v40->y == v || v40->z == v )
  {
    ConvexDecomposition::b2bfix(v19, v15->element[v39], v15);
    v19->tris->element[v19->id] = 0;
    operator delete(v19);
    if ( v40 )
    {
      v40->tris->element[v40->id] = 0;
      operator delete(v40);
    }
  }
  v41 = v29->n.x;
  v42 = v15->element[v41];
  if ( v42->x == v || v42->y == v || v42->z == v )
  {
    ConvexDecomposition::b2bfix(v29, v15->element[v41], v15);
    v29->tris->element[v29->id] = 0;
    operator delete(v29);
    if ( v42 )
    {
      v42->tris->element[v42->id] = 0;
      operator delete(v42);
    }
  }
  *(_QWORD *)(**(_QWORD **)(*(_QWORD *)ca + 40LL) + 8LL * *(int *)(*(_QWORD *)ca + 24LL)) = 0;
  operator delete(*(void **)ca);
}


// Address: 0x1db06f0 | Name: _ZN19ConvexDecomposition10extrudableEfRNS_5ArrayIPNS_14btHullTriangleEEE
ConvexDecomposition::btHullTriangle *__fastcall ConvexDecomposition::extrudable(
        float a1,
        float epsilon,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  ConvexDecomposition::btHullTriangle **element; // rax
  __int64 count; // rcx
  __int64 v5; // rsi
  ConvexDecomposition::btHullTriangle *v6; // rdx
  ConvexDecomposition::btHullTriangle *v7; // rdi
  ConvexDecomposition::btHullTriangle *result; // rax

  element = tris->element;
  count = tris->count;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = element[v5];
    if ( !v6 || v7 && v7->rise > v6->rise )
      v6 = element[v5];
    ++v5;
  }
  while ( v5 < count );
  result = 0;
  if ( v6->rise > a1 )
    return v6;
  return result;
}


// Address: 0x1db0740 | Name: _ZN19ConvexDecomposition11FindSimplexEPNS_6float3EiRNS_5ArrayIiEE
ConvexDecomposition::int4 __fastcall ConvexDecomposition::FindSimplex(
        ConvexDecomposition::float3 *verts,
        int verts_count,
        ConvexDecomposition::Array<int> *allow)
{
  int v5; // ebx
  float v6; // xmm1_4
  int v7; // eax
  __int64 v8; // r13
  __m128 y_low; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm3
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  __m128 v17; // xmm5
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  __m128 v20; // xmm7
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm0
  __m128 v24; // xmm2
  __int64 *v25; // r15
  __m128 v26; // xmm3
  __m128 v27; // xmm4
  __m128 v28; // xmm6
  __m128 v29; // xmm7
  __m128 v30; // xmm0
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  float v33; // xmm3_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  __m128 v36; // xmm1
  int v37; // ebp
  int v38; // eax
  unsigned int v39; // r15d
  float v40; // xmm1_4
  ConvexDecomposition::float3 *v41; // r14
  __int64 v42; // rax
  __m128 v43; // xmm0
  __m128 v44; // xmm1
  __m128 v45; // xmm2
  __m128 v46; // xmm4
  __m128 v47; // xmm6
  __m128 x_low; // xmm5
  __m128 v49; // xmm0
  float v50; // xmm0_4
  __m128 v51; // xmm1
  unsigned int v52; // eax
  unsigned int v53; // r8d
  float v54; // xmm1_4
  ConvexDecomposition::float3 *v55; // rcx
  unsigned int *v56; // rdx
  __m128 v57; // xmm4
  __m128 v58; // xmm3
  __m128 v59; // xmm5
  __m128 v60; // xmm6
  __m128 v61; // xmm0
  __m128 v62; // xmm2
  __m128 z_low; // xmm5
  __m128 v64; // xmm3
  __m128 v65; // xmm7
  __m128 v66; // xmm2
  __m128 v67; // xmm7
  __m256i v68; // [rsp+0h] [rbp-A8h] BYREF
  float v69; // [rsp+20h] [rbp-88h]
  ConvexDecomposition::float3 dir; // [rsp+28h] [rbp-80h] BYREF
  int v71; // [rsp+34h] [rbp-74h]
  ConvexDecomposition::Array<int> *v72; // [rsp+38h] [rbp-70h]
  int v73; // [rsp+40h] [rbp-68h]
  int count; // [rsp+44h] [rbp-64h]
  __int64 v75; // [rsp+48h] [rbp-60h]
  __m128 v76; // [rsp+50h] [rbp-58h]
  __m128 v77; // [rsp+60h] [rbp-48h]
  ConvexDecomposition::int4 result; // 0:rax.16

  *(_OWORD *)&v68.m256i_u64[2] = 0;
  v69 = 0.0;
  v68.m256i_i64[0] = 0x3CA3D70A3C23D70ALL;
  v68.m256i_i64[1] = 1065353216;
  v5 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(
         verts,
         verts_count,
         (const ConvexDecomposition::float3 *)&v68,
         allow);
  v6 = -*(float *)&v68.m256i_i32[2];
  _mm_storel_ps((double *)&dir.x, _mm_xor_ps(*(__m128 *)v68.m256i_i8, *(__m128 *)&stru_3E4970.x));
  dir.z = v6;
  count = verts_count;
  v7 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(verts, verts_count, &dir, allow);
  v8 = v7;
  y_low = (__m128)LODWORD(verts[v5].y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - verts[v7].y;
  v10 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(verts[v5].z), (__m128)LODWORD(verts[v5].x)),
          _mm_unpacklo_ps((__m128)LODWORD(verts[v7].z), (__m128)LODWORD(verts[v7].x)));
  v11 = _mm_shuffle_ps(v10, v10, 229);
  _mm_storel_ps((double *)v68.m256i_i64, _mm_shuffle_ps(_mm_shuffle_ps(y_low, v11, 0), v11, 226));
  v68.m256i_i32[2] = v10.m128_i32[0];
  v12 = -1;
  if ( v5 == v7 || v11.m128_f32[0] == 0.0 && y_low.m128_f32[0] == 0.0 && v10.m128_f32[0] == 0.0 )
    goto LABEL_5;
  v72 = allow;
  v73 = v7;
  v17 = y_low;
  v17.m128_f32[0] = y_low.m128_f32[0] * 0.0;
  v18 = _mm_mul_ps((__m128)0x3CA3D70Au, v10);
  v19 = v10;
  v19.m128_f32[0] = v10.m128_f32[0] - (float)(y_low.m128_f32[0] * 0.0);
  v20 = _mm_shuffle_ps(v18, v18, 229);
  v20.m128_f32[0] = v20.m128_f32[0] + v18.m128_f32[0];
  v21 = _mm_sub_ps(v18, _mm_unpacklo_ps(v17, v10));
  _mm_storel_ps((double *)((char *)&v68.m256i_i64[1] + 4), v21);
  v22 = (__m128)0xBCA3D70A;
  v22.m128_f32[0] = -0.02 * y_low.m128_f32[0];
  v10.m128_f32[0] = v11.m128_f32[0] * 0.02;
  v23 = _mm_sub_ps(_mm_unpacklo_ps(y_low, v22), v10);
  v68.m256i_i32[5] = v23.m128_i32[0];
  v24 = _mm_unpacklo_ps(v19, v20);
  v25 = &v68.m256i_i64[3];
  v26 = v23;
  v27 = _mm_shuffle_ps(_mm_shuffle_ps(v19, v21, 0), v21, 226);
  v28 = _mm_shuffle_ps(v21, v21, 229);
  v29 = _mm_shuffle_ps(_mm_shuffle_ps(v20, v28, 0), v28, 226);
  v30 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v23, v23), _mm_add_ps(_mm_mul_ps(v29, v29), _mm_mul_ps(v27, v27))));
  _mm_storel_ps((double *)&v68.m256i_i64[3], v24);
  if ( v30.m128_f32[0] > _mm_shuffle_ps(v30, v30, 229).m128_f32[0] )
    v25 = (__int64 *)((char *)&v68.m256i_i64[1] + 4);
  LODWORD(v69) = _mm_shuffle_ps(v26, v26, 229).m128_u32[0];
  v31 = (__m128)(unsigned __int64)*v25;
  v32 = _mm_mul_ps(v31, v31);
  v33 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0] + v32.m128_f32[0];
  v34 = *((float *)v25 + 2);
  v35 = fsqrt((float)(v34 * v34) + v33);
  if ( v35 == 0.0 )
  {
    puts("Cant normalize ZERO vector");
    v31 = (__m128)(unsigned __int64)*v25;
    v34 = *((float *)v25 + 2);
    v35 = 0.1;
  }
  v36 = (__m128)0x3F800000u;
  v36.m128_f32[0] = 1.0 / v35;
  _mm_storel_ps((double *)((char *)&v68.m256i_i64[1] + 4), _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v31));
  *(float *)&v68.m256i_i32[5] = v34 * (float)(1.0 / v35);
  v37 = count;
  v38 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(
          verts,
          count,
          (const ConvexDecomposition::float3 *)((char *)&v68.m256i_u64[1] + 4),
          v72);
  v39 = v73;
  if ( v38 == v5 || v38 == v73 )
  {
    v40 = -*(float *)&v68.m256i_i32[5];
    _mm_storel_ps(
      (double *)&dir.x,
      _mm_xor_ps((__m128)*(unsigned __int64 *)((char *)&v68.m256i_u64[1] + 4), *(__m128 *)&stru_3E4970.x));
    dir.z = v40;
    v38 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(verts, v37, &dir, v72);
  }
  if ( v38 == v5 || v38 == v39 )
    goto LABEL_27;
  v41 = &verts[v5];
  v71 = v38;
  v42 = v38;
  x_low = (__m128)LODWORD(verts[v42].x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v41->x;
  v75 = v42 * 3;
  v43 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[v42].y, (__m128)*(unsigned __int64 *)&v41->y);
  _mm_storel_ps((double *)((char *)&v68.m256i_i64[1] + 4), _mm_unpacklo_ps(x_low, v43));
  v44 = _mm_shuffle_ps(v43, v43, 229);
  v68.m256i_i32[5] = v44.m128_i32[0];
  v45 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)v68.m256i_i64 + 4));
  v46 = (__m128)_mm_shuffle_epi32((__m128i)v45, 229);
  v47 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v68.m256i_u32[0], v46, 0), v46, 226), v43),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v44, 0), v44, 226), v45));
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * v45.m128_f32[0]) - (float)(v43.m128_f32[0] * *(float *)v68.m256i_i32);
  v49 = _mm_mul_ps(v47, v47);
  v50 = fsqrt(
          (float)(x_low.m128_f32[0] * x_low.m128_f32[0])
        + (float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0] + v49.m128_f32[0]));
  if ( v50 == 0.0 )
  {
    v77 = x_low;
    v76 = v47;
    puts("Cant normalize ZERO vector");
    v47 = v76;
    x_low.m128_i32[0] = v77.m128_i32[0];
    v50 = 0.1;
  }
  v51 = (__m128)0x3F800000u;
  v51.m128_f32[0] = 1.0 / v50;
  _mm_storel_ps((double *)&v68.m256i_i64[3], _mm_mul_ps(v47, _mm_shuffle_ps(v51, v51, 224)));
  v69 = x_low.m128_f32[0] * (float)(1.0 / v50);
  v52 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(
          verts,
          v37,
          (const ConvexDecomposition::float3 *)&v68.m256i_u64[3],
          v72);
  v53 = v71;
  if ( v52 == v71 || v52 == v5 || v52 == v39 )
  {
    v54 = -v69;
    _mm_storel_ps((double *)&dir.x, _mm_xor_ps((__m128)v68.m256i_u64[3], *(__m128 *)&stru_3E4970.x));
    dir.z = v54;
    v52 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(verts, v37, &dir, v72);
    v53 = v71;
  }
  if ( v52 == v53 )
  {
LABEL_27:
    v13 = 0xFFFFFFFFLL;
    v14 = -1;
    v15 = 0xFFFFFFFFLL;
    v12 = -1;
    goto LABEL_6;
  }
  v12 = -1;
  if ( v52 == v5 )
  {
LABEL_5:
    v13 = 0xFFFFFFFFLL;
    v14 = -1;
    v15 = 0xFFFFFFFFLL;
  }
  else
  {
    v13 = 0xFFFFFFFFLL;
    v14 = -1;
    v15 = 0xFFFFFFFFLL;
    if ( v52 != v39 )
    {
      v55 = &verts[v8];
      v56 = (unsigned int *)(&verts->x + v75);
      v57 = (__m128)*(unsigned __int64 *)&v41->y;
      v58 = (__m128)_mm_shuffle_epi32((__m128i)v57, 229);
      v59 = (__m128)LODWORD(v41->x);
      v60 = (__m128)*v56;
      v60.m128_f32[0] = v60.m128_f32[0] - v59.m128_f32[0];
      v61 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(verts[v52].z), (__m128)LODWORD(verts[v52].x)),
              _mm_shuffle_ps(_mm_shuffle_ps(v59, v58, 0), v58, 226));
      v62 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v55->x, _mm_unpacklo_ps(v59, v57));
      z_low = (__m128)LODWORD(v55->z);
      z_low.m128_f32[0] = z_low.m128_f32[0] - v58.m128_f32[0];
      v64 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v56 + 1), v57);
      v65 = _mm_mul_ps(v62, v64);
      v57.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v60.m128_f32[0])
                              - (float)(_mm_shuffle_ps(v64, v64, 229).m128_f32[0] * v62.m128_f32[0]))
                      * (float)(verts[v52].y - v57.m128_f32[0]);
      v66 = _mm_shuffle_ps(v62, v62, 229);
      v67 = _mm_mul_ps(
              _mm_sub_ps(
                v65,
                _mm_mul_ps(_mm_unpacklo_ps(v60, v64), _mm_shuffle_ps(_mm_shuffle_ps(z_low, v66, 0), v66, 226))),
              v61);
      v12 = v5;
      v13 = v39;
      if ( (float)((float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] + v57.m128_f32[0]) + v67.m128_f32[0]) >= 0.0 )
      {
        v14 = v53;
        v15 = v52;
      }
      else
      {
        v14 = v52;
        v15 = v53;
      }
    }
  }
LABEL_6:
  *(_QWORD *)&result.x = (v13 << 32) | v12;
  *(_QWORD *)&result.z = (v15 << 32) | v14;
  return result;
}


// Address: 0x1db0c90 | Name: _ZN19ConvexDecomposition11calchullgenEPNS_6float3EiiRNS_5ArrayIPNS_14btHullTriangleEEE
// local variable allocation has failed, the output may be wrong!
int __fastcall ConvexDecomposition::calchullgen(
        ConvexDecomposition::float3 *verts,
        int verts_count,
        int vlimit,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  int v4; // r12d
  char *v5; // r14
  int *v6; // r13
  int v7; // ebx
  int v8; // ecx
  int *v9; // r15
  unsigned __int64 v10; // r12
  __m128 v11; // xmm0
  char *v12; // rax
  int v13; // ebp
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rax
  int *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  int *v31; // rdi
  __int64 v32; // rsi
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  __int128 v35; // xmm1
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  __int64 v39; // rbp
  __int64 v40; // rcx
  __int64 v41; // rsi
  unsigned __int64 v42; // rdi
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rdi
  __int128 v51; // xmm1
  char *v52; // rbx
  unsigned __int64 v53; // rcx
  float x; // xmm0_4
  float y; // xmm1_4
  __m128 v56; // xmm4
  __m128 v57; // xmm6
  float v58; // xmm2_4
  __m128 v59; // xmm5
  __m128 v60; // xmm3
  ConvexDecomposition::int4 Simplex; // rax
  unsigned __int64 v62; // rbp
  __int64 v63; // rbx
  __m128 v64; // xmm1
  float v65; // xmm0_4
  __m128 v66; // xmm2
  float v67; // xmm0_4
  float v68; // xmm0_4
  char *v69; // r12
  char *v70; // r12
  char *v71; // r12
  char *v72; // r15
  int v73; // edx
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v74; // rbp
  __int64 v75; // rax
  ConvexDecomposition::float3 *v76; // rdi
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v77; // rcx
  __int64 v78; // rbp
  int v79; // r15d
  ConvexDecomposition::btHullTriangle *v80; // rbx
  __int64 v81; // rdx
  __m128 x_low; // xmm0
  __m128 v83; // xmm3
  __m128 y_low; // xmm2
  __m128 v85; // xmm5
  __m128 v86; // xmm3
  __m128 v87; // xmm6
  __m128 v88; // xmm1
  __m128 v89; // xmm4
  __m128 v90; // xmm2
  __m128 v91; // xmm3
  __m128 v92; // xmm1
  float v93; // xmm0_4
  __m128 v94; // xmm2
  float v95; // xmm3_4
  float v96; // xmm2_4
  __m128 v97; // xmm1
  __m128 v98; // xmm2
  int v99; // eax
  int v100; // r8d
  float v101; // xmm0_4
  ConvexDecomposition::btHullTriangle **element; // rcx
  __int64 v103; // rsi
  ConvexDecomposition::btHullTriangle *v104; // rbp
  ConvexDecomposition::btHullTriangle *v105; // rdx
  __int64 vmax; // r12
  const ConvexDecomposition::float3 *v107; // r13
  __int64 v108; // rbx
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v109; // rbp
  ConvexDecomposition::float3 *v110; // r15
  int v111; // r15d
  int v112; // ebx
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v113; // rax
  ConvexDecomposition::btHullTriangle **v114; // r13
  __int64 v115; // rax
  ConvexDecomposition::btHullTriangle *v116; // rbp
  __m128 v117; // xmm1
  __m128 v118; // xmm0
  __m128 v119; // xmm4
  __m128 z_low; // xmm5
  __m128 v121; // xmm1
  __m128 v122; // xmm2
  float v123; // xmm3_4
  __m128 v124; // xmm4
  __m128 v125; // xmm0
  __m128 v126; // xmm1
  __m128 v127; // xmm4
  __m128 v128; // xmm4
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v129; // rbx
  __int64 v130; // rbp
  ConvexDecomposition::btHullTriangle *v131; // rbx
  __int64 v132; // rdx
  __m128 v133; // xmm0
  __m128 v134; // xmm3
  __m128 v135; // xmm2
  __m128 v136; // xmm5
  __m128 v137; // xmm3
  __m128 v138; // xmm6
  __m128 v139; // xmm1
  __m128 v140; // xmm4
  __m128 v141; // xmm2
  __m128 v142; // xmm3
  __m128 v143; // xmm1
  float v144; // xmm0_4
  __m128 v145; // xmm2
  float v146; // xmm3_4
  float v147; // xmm2_4
  __m128 v148; // xmm1
  __m128 v149; // xmm2
  int v150; // esi
  int v151; // eax
  float z; // [rsp+4h] [rbp-104h]
  float v154; // [rsp+4h] [rbp-104h]
  ConvexDecomposition::float3 dir; // [rsp+8h] [rbp-100h] BYREF
  ConvexDecomposition::float3 *p; // [rsp+18h] [rbp-F0h]
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *pTris; // [rsp+20h] [rbp-E8h]
  float v158; // [rsp+28h] [rbp-E0h]
  int count; // [rsp+2Ch] [rbp-DCh]
  void *v160; // [rsp+30h] [rbp-D8h]
  unsigned __int64 w; // [rsp+38h] [rbp-D0h]
  ConvexDecomposition::Array<int> allow; // [rsp+40h] [rbp-C8h] BYREF
  int b[4]; // [rsp+50h] [rbp-B8h]
  void *ptr; // [rsp+60h] [rbp-A8h]
  __int64 v165; // [rsp+68h] [rbp-A0h]
  __m128 v166; // [rsp+70h] [rbp-98h]
  __m128 v167; // [rsp+80h] [rbp-88h]
  __m128 v168; // [rsp+90h] [rbp-78h]
  __m128 v169; // [rsp+A0h] [rbp-68h]
  __int64 v170; // [rsp+B8h] [rbp-50h]
  __int64 v171; // [rsp+C0h] [rbp-48h]
  ConvexDecomposition::float3 v172; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0;
  if ( verts_count < 4 )
    return v4;
  v171 = *(_QWORD *)&vlimit;
  pTris = tris;
  *(_OWORD *)b = *(unsigned __int64 *)&verts->x;
  z = verts->z;
  p = verts;
  v5 = (char *)malloc(4LL * verts_count);
  allow.count = 0;
  allow.array_size = verts_count;
  v6 = (int *)malloc(4LL * verts_count);
  allow.element = v6;
  v165 = (unsigned int)verts_count;
  v7 = 0;
  v168.m128_u64[0] = -8;
  v8 = verts_count;
  w = (unsigned __int64)v6;
  v9 = v6;
  v10 = 0;
  v158 = z;
  v11 = *(__m128 *)b;
  v12 = v5;
  count = verts_count;
  v167.m128_u64[0] = (unsigned int)verts_count;
  do
  {
    v13 = v7;
    v14 = v8;
    v169 = v11;
    if ( v13 != v8 )
    {
      v166.m128_i32[0] = v8;
      goto LABEL_32;
    }
    ptr = v6;
    v160 = v12;
    v15 = 2 * v8;
    if ( !v14 )
      v15 = 16;
    allow.array_size = v15;
    v166.m128_i32[0] = v15;
    v6 = (int *)malloc(4LL * v15);
    allow.element = v6;
    if ( v14 <= 0 )
    {
      if ( !v9 )
        goto LABEL_31;
      goto LABEL_30;
    }
    v16 = v14;
    if ( (unsigned int)v14 <= 7 || v6 < &v9[v14] && w < (unsigned __int64)&v6[v14] )
    {
      v17 = 0;
LABEL_11:
      v18 = v16 + ~v17;
      if ( (v16 & 3) != 0 )
      {
        v19 = -(v16 & 3);
        do
        {
          v6[v17] = v9[v17];
          ++v17;
          ++v19;
        }
        while ( v19 );
      }
      if ( v18 >= 3 )
      {
        v20 = v16 - v17;
        v21 = &v6[v17 + 3];
        v22 = (__int64)&v9[v17 + 3];
        v23 = 0;
        do
        {
          v21[v23 - 3] = *(_DWORD *)(v22 + 4 * v23 - 12);
          v21[v23 - 2] = *(_DWORD *)(v22 + 4 * v23 - 8);
          v21[v23 - 1] = *(_DWORD *)(v22 + 4 * v23 - 4);
          v21[v23] = *(_DWORD *)(v22 + 4 * v23);
          v23 += 4;
        }
        while ( v20 != v23 );
      }
      goto LABEL_30;
    }
    v17 = v14 & 0xFFFFFFFFFFFFFFF8LL;
    v24 = ((unsigned __int8)((v17 - 8) >> 3) + 1) & 3;
    if ( v17 - 8 < 0x18 )
    {
      v25 = 0;
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_29;
LABEL_27:
      v31 = &v6[v25 + 4];
      v32 = (__int64)&v9[v25 + 4];
      v33 = 32 * v24;
      v34 = 0;
      do
      {
        v35 = *(_OWORD *)(v32 + v34);
        *(_OWORD *)&v31[v34 / 4 - 4] = *(_OWORD *)(v32 + v34 - 16);
        *(_OWORD *)&v31[v34 / 4] = v35;
        v34 += 32LL;
      }
      while ( v33 != v34 );
      goto LABEL_29;
    }
    v26 = v24 - ((((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
    v25 = 0;
    do
    {
      v27 = *(_OWORD *)&v9[v25 + 4];
      *(_OWORD *)&v6[v25] = *(_OWORD *)&v9[v25];
      *(_OWORD *)&v6[v25 + 4] = v27;
      v28 = *(_OWORD *)&v9[v25 + 12];
      *(_OWORD *)&v6[v25 + 8] = *(_OWORD *)&v9[v25 + 8];
      *(_OWORD *)&v6[v25 + 12] = v28;
      v29 = *(_OWORD *)&v9[v25 + 20];
      *(_OWORD *)&v6[v25 + 16] = *(_OWORD *)&v9[v25 + 16];
      *(_OWORD *)&v6[v25 + 20] = v29;
      v30 = *(_OWORD *)&v9[v25 + 28];
      *(_OWORD *)&v6[v25 + 24] = *(_OWORD *)&v9[v25 + 24];
      *(_OWORD *)&v6[v25 + 28] = v30;
      v25 += 32;
      v26 += 4;
    }
    while ( v26 );
    if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
      goto LABEL_27;
LABEL_29:
    if ( v17 != v16 )
      goto LABEL_11;
LABEL_30:
    free(ptr);
LABEL_31:
    w = (unsigned __int64)v6;
    v9 = v6;
    v12 = (char *)v160;
    verts = p;
LABEL_32:
    v7 = v13 + 1;
    allow.count = v13 + 1;
    v9[v13] = 1;
    if ( v10 != v167.m128_u32[0] )
      goto LABEL_58;
    v36 = (unsigned int)(2 * v10);
    if ( !v10 )
      v36 = 16;
    v167.m128_u64[0] = v36;
    v12 = (char *)malloc(4 * v36);
    v160 = (void *)(unsigned int)(v13 + 1);
    if ( v10 )
    {
      if ( v10 > 7 && (v12 >= &v5[4 * v10] || v5 >= &v12[4 * v10]) )
      {
        v40 = ((unsigned __int8)(v168.m128_u64[0] >> 3) + 1) & 3;
        if ( v10 - 8 >= 0x18 )
        {
          v42 = v40 - 1 - (v168.m128_u64[0] >> 3);
          v41 = 0;
          do
          {
            v43 = *(_OWORD *)&v5[4 * v41 + 16];
            *(_OWORD *)&v12[4 * v41] = *(_OWORD *)&v5[4 * v41];
            *(_OWORD *)&v12[4 * v41 + 16] = v43;
            v44 = *(_OWORD *)&v5[4 * v41 + 48];
            *(_OWORD *)&v12[4 * v41 + 32] = *(_OWORD *)&v5[4 * v41 + 32];
            *(_OWORD *)&v12[4 * v41 + 48] = v44;
            v45 = *(_OWORD *)&v5[4 * v41 + 80];
            *(_OWORD *)&v12[4 * v41 + 64] = *(_OWORD *)&v5[4 * v41 + 64];
            *(_OWORD *)&v12[4 * v41 + 80] = v45;
            v46 = *(_OWORD *)&v5[4 * v41 + 112];
            *(_OWORD *)&v12[4 * v41 + 96] = *(_OWORD *)&v5[4 * v41 + 96];
            *(_OWORD *)&v12[4 * v41 + 112] = v46;
            v41 += 32;
            v42 += 4LL;
          }
          while ( v42 );
        }
        else
        {
          v41 = 0;
        }
        v37 = v10 & 0xFFFFFFFFFFFFFFF8LL;
        if ( (((unsigned __int8)((v10 - 8) >> 3) + 1) & 3) != 0 )
        {
          v47 = 32 * v40;
          v48 = (__int64)&v12[4 * v41 + 16];
          v49 = (__int64)&v5[4 * v41 + 16];
          v50 = 0;
          do
          {
            v51 = *(_OWORD *)(v49 + v50);
            *(_OWORD *)(v48 + v50 - 16) = *(_OWORD *)(v49 + v50 - 16);
            *(_OWORD *)(v48 + v50) = v51;
            v50 += 32;
          }
          while ( v47 != v50 );
        }
        if ( v10 == v37 )
          goto LABEL_56;
      }
      else
      {
        v37 = 0;
      }
      v38 = v10 + ~v37;
      if ( (v10 & 3) != 0 )
      {
        v39 = -(__int64)(v13 & 3);
        do
        {
          *(_DWORD *)&v12[4 * v37] = *(_DWORD *)&v5[4 * v37];
          ++v37;
          ++v39;
        }
        while ( v39 );
      }
      if ( v38 >= 3 )
      {
        do
        {
          *(_DWORD *)&v12[4 * v37] = *(_DWORD *)&v5[4 * v37];
          *(_DWORD *)&v12[4 * v37 + 4] = *(_DWORD *)&v5[4 * v37 + 4];
          *(_DWORD *)&v12[4 * v37 + 8] = *(_DWORD *)&v5[4 * v37 + 8];
          *(_DWORD *)&v12[4 * v37 + 12] = *(_DWORD *)&v5[4 * v37 + 12];
          v37 += 4LL;
        }
        while ( v10 != v37 );
      }
LABEL_56:
      v52 = v12;
      free(v5);
      v12 = v52;
      v5 = v52;
      goto LABEL_57;
    }
    if ( v5 )
      goto LABEL_56;
    v167.m128_u64[0] = 16;
    v5 = v12;
LABEL_57:
    verts = p;
    v7 = (int)v160;
LABEL_58:
    *(_DWORD *)&v5[4 * v10] = 0;
    v53 = v10++;
    x = verts[v53].x;
    y = verts[v53].y;
    v56 = *(__m128 *)b;
    v56.m128_f32[0] = fminf(*(float *)b, x);
    v57 = _mm_shuffle_ps(*(__m128 *)b, *(__m128 *)b, 229);
    v57.m128_f32[0] = fminf(v57.m128_f32[0], y);
    v58 = verts[v53].z;
    z = fminf(z, v58);
    *(__m128 *)b = _mm_unpacklo_ps(v56, v57);
    v59 = v169;
    v59.m128_f32[0] = fmaxf(v169.m128_f32[0], x);
    v60 = _mm_shuffle_ps(v169, v169, 229);
    v60.m128_f32[0] = fmaxf(v60.m128_f32[0], y);
    v158 = fmaxf(v158, v58);
    v11 = _mm_unpacklo_ps(v59, v60);
    ++v168.m128_u64[0];
    v8 = v166.m128_i32[0];
  }
  while ( v10 != v165 );
  v168 = v57;
  v167 = v60;
  v169 = v59;
  v166 = v56;
  v160 = v12;
  Simplex = ConvexDecomposition::FindSimplex(verts, count, &allow);
  v62 = *(_QWORD *)&Simplex.x;
  if ( Simplex.x == -1 )
  {
    v4 = 0;
  }
  else
  {
    v63 = *(_QWORD *)&Simplex.z;
    v165 = *(__int64 *)&Simplex.x >> 32;
    v64 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&p[*(__int64 *)&Simplex.x >> 32].x,
            (__m128)*(unsigned __int64 *)&p[Simplex.x].x);
    v65 = p[Simplex.x].z + p[*(__int64 *)&Simplex.x >> 32].z;
    ptr = (void *)Simplex.z;
    v66 = _mm_add_ps((__m128)*(unsigned __int64 *)&p[Simplex.z].x, v64);
    v67 = v65 + p[Simplex.z].z;
    w = Simplex.w;
    v68 = (float)(v67 + p[Simplex.w].z) * 0.25;
    _mm_storel_ps(
      (double *)&v172.x,
      _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&p[Simplex.w].x, v66), (__m128)xmmword_3E8550));
    v172.z = v68;
    v69 = (char *)operator new(0x30u);
    *(_QWORD *)b = HIDWORD(v62);
    ConvexDecomposition::btHullTriangle::btHullTriangle(
      (ConvexDecomposition::btHullTriangle *)v69,
      v63,
      SHIDWORD(v63),
      SHIDWORD(v62),
      pTris);
    *(_QWORD *)(v69 + 12) = 0x300000002LL;
    *((_DWORD *)v69 + 5) = 1;
    v70 = (char *)operator new(0x30u);
    ConvexDecomposition::btHullTriangle::btHullTriangle(
      (ConvexDecomposition::btHullTriangle *)v70,
      SHIDWORD(v63),
      v63,
      v62,
      pTris);
    *(_QWORD *)(v70 + 12) = 0x200000003LL;
    *((_DWORD *)v70 + 5) = 0;
    v71 = (char *)operator new(0x30u);
    v170 = (int)v62;
    ConvexDecomposition::btHullTriangle::btHullTriangle(
      (ConvexDecomposition::btHullTriangle *)v71,
      v62,
      b[0],
      SHIDWORD(v63),
      pTris);
    *(_QWORD *)(v71 + 12) = 0x100000000LL;
    *((_DWORD *)v71 + 5) = 3;
    v72 = (char *)operator new(0x30u);
    v73 = v62;
    v74 = pTris;
    ConvexDecomposition::btHullTriangle::btHullTriangle(
      (ConvexDecomposition::btHullTriangle *)v72,
      b[0],
      v73,
      v63,
      pTris);
    *(_QWORD *)(v72 + 12) = 1;
    *((_DWORD *)v72 + 5) = 2;
    *(_DWORD *)&v5[4 * w] = 1;
    *(_DWORD *)&v5[4 * (_QWORD)ptr] = 1;
    *(_DWORD *)&v5[4 * v165] = 1;
    *(_DWORD *)&v5[4 * v170] = 1;
    LODWORD(v75) = v74->count;
    v76 = p;
    if ( (int)v75 > 0 )
    {
      v77 = v74;
      v78 = 0;
      v79 = count;
      do
      {
        v80 = v77->element[v78];
        v81 = v80->z;
        x_low = (__m128)LODWORD(v76[v80->y].x);
        x_low.m128_f32[0] = x_low.m128_f32[0] - v76[v80->x].x;
        v83 = (__m128)*(unsigned __int64 *)&v76[v80->y].y;
        y_low = (__m128)LODWORD(v76[v81].y);
        y_low.m128_f32[0] = y_low.m128_f32[0] - v83.m128_f32[0];
        v85 = (__m128)_mm_shuffle_epi32((__m128i)v83, 229);
        v86 = _mm_sub_ps(v83, (__m128)*(unsigned __int64 *)&v76[v80->x].y);
        v87 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v76[v81].z), (__m128)LODWORD(v76[v81].x)),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v76[v80->y].x), v85, 0), v85, 226));
        v88 = _mm_mul_ps(v86, v87);
        v89 = x_low;
        x_low.m128_f32[0] = x_low.m128_f32[0] * y_low.m128_f32[0];
        v90 = _mm_unpacklo_ps(y_low, v87);
        v87.m128_f32[0] = _mm_shuffle_ps(v87, v87, 229).m128_f32[0] * v86.m128_f32[0];
        v91 = _mm_shuffle_ps(v86, v86, 229);
        v92 = _mm_sub_ps(v88, _mm_mul_ps(v90, _mm_shuffle_ps(_mm_shuffle_ps(v89, v91, 0), v91, 226)));
        v93 = x_low.m128_f32[0] - v87.m128_f32[0];
        v94 = _mm_mul_ps(v92, v92);
        v95 = fsqrt((float)(v93 * v93) + (float)(_mm_shuffle_ps(v94, v94, 229).m128_f32[0] + v94.m128_f32[0]));
        v96 = 0.0;
        if ( v95 == 0.0 )
        {
          v97 = (__m128)0x3F800000u;
        }
        else
        {
          v98 = (__m128)0x3F800000u;
          v98.m128_f32[0] = 1.0 / v95;
          v97 = _mm_mul_ps(v92, _mm_shuffle_ps(v98, v98, 224));
          v96 = v93 * (float)(1.0 / v95);
        }
        _mm_storel_ps((double *)&dir.x, v97);
        dir.z = v96;
        v99 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(v76, v79, &dir, &allow);
        v80->vmax = v99;
        v80->rise = (float)((float)(v76[v99].z - v76[v80->x].z) * dir.z)
                  + (float)((float)((float)(v76[v99].y - v76[v80->x].y) * dir.y)
                          + (float)((float)(v76[v99].x - v76[v80->x].x) * dir.x));
        ++v78;
        v77 = pTris;
        v75 = pTris->count;
      }
      while ( v78 < v75 );
      v74 = pTris;
    }
    *(float *)&v100 = 0.0047237854;
    if ( (_DWORD)v171 )
      v100 = v171 - 4;
    if ( v100 > 0 )
    {
      v101 = fsqrt(
               (float)((float)(v158 - z) * (float)(v158 - z))
             + (float)((float)((float)(v167.m128_f32[0] - v168.m128_f32[0])
                             * (float)(v167.m128_f32[0] - v168.m128_f32[0]))
                     + (float)((float)(v169.m128_f32[0] - v166.m128_f32[0])
                             * (float)(v169.m128_f32[0] - v166.m128_f32[0]))))
           * 0.001;
      v154 = 0.0099999998 * v101;
      v166.m128_f32[0] = v101;
      *(float *)b = (float)(v101 * v101) * 0.1;
      while ( 1 )
      {
        element = v74->element;
        v103 = 0;
        v104 = 0;
        do
        {
          v105 = element[v103];
          if ( !v104 || v105 && v105->rise > v104->rise )
            v104 = element[v103];
          ++v103;
        }
        while ( v103 < (int)v75 );
        if ( !v104 || v104->rise <= v166.m128_f32[0] )
          goto LABEL_112;
        v158 = *(float *)&v100;
        vmax = v104->vmax;
        *(_DWORD *)&v5[4 * vmax] = 1;
        if ( (_DWORD)v75 )
        {
          v107 = &v76[vmax];
          v108 = (int)v75 - 1LL;
          v109 = pTris;
          while ( 1 )
          {
            v110 = (ConvexDecomposition::float3 *)element[v108];
            if ( v110 )
            {
              dir = *v110;
              if ( ConvexDecomposition::above(v76, (const ConvexDecomposition::int3 *)&dir, v107, v154) )
                ConvexDecomposition::extrude((ConvexDecomposition::btHullTriangle *)v110, vmax, v109);
              v76 = p;
            }
            if ( !v108 )
              break;
            element = v109->element;
            --v108;
          }
          v111 = v109->count;
          if ( v111 )
          {
            v112 = v109->count;
            v113 = pTris;
            while ( 1 )
            {
              v114 = v113->element;
              v115 = v112--;
              v116 = v114[v115 - 1];
              if ( v116 )
                break;
LABEL_98:
              v113 = pTris;
              if ( !v112 )
                goto LABEL_99;
            }
            if ( v116->x == (_DWORD)vmax || v116->y == (_DWORD)vmax || v116->z == (_DWORD)vmax )
            {
              dir = (ConvexDecomposition::float3)v116->ConvexDecomposition::int3;
              if ( ConvexDecomposition::above(v76, (const ConvexDecomposition::int3 *)&dir, &v172, v154) )
                goto LABEL_96;
              v117 = (__m128)*(unsigned __int64 *)&p[SLODWORD(dir.y)].x;
              v118 = (__m128)LODWORD(p[SLODWORD(dir.z)].x);
              v118.m128_f32[0] = v118.m128_f32[0] - v117.m128_f32[0];
              v119 = (__m128)_mm_shuffle_epi32((__m128i)v117, 229);
              z_low = (__m128)LODWORD(p[SLODWORD(dir.y)].z);
              z_low.m128_f32[0] = z_low.m128_f32[0] - p[SLODWORD(dir.x)].z;
              v121 = _mm_sub_ps(v117, (__m128)*(unsigned __int64 *)&p[SLODWORD(dir.x)].x);
              v122 = _mm_sub_ps(
                       (__m128)*(unsigned __int64 *)&p[SLODWORD(dir.z)].y,
                       _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(p[SLODWORD(dir.y)].z), v119, 0), v119, 226));
              v123 = z_low.m128_f32[0] * v118.m128_f32[0];
              v124 = _mm_mul_ps(v121, v122);
              v125 = _mm_unpacklo_ps(v118, v122);
              v122.m128_f32[0] = _mm_shuffle_ps(v122, v122, 229).m128_f32[0] * v121.m128_f32[0];
              v126 = _mm_shuffle_ps(v121, v121, 229);
              v127 = _mm_sub_ps(v124, _mm_mul_ps(v125, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v126, 0), v126, 226)));
              v128 = _mm_mul_ps(v127, v127);
              if ( *(float *)b > fsqrt(
                                   (float)(_mm_shuffle_ps(v128, v128, 229).m128_f32[0]
                                         + (float)((float)(v123 - v122.m128_f32[0]) * (float)(v123 - v122.m128_f32[0])))
                                 + v128.m128_f32[0]) )
              {
LABEL_96:
                v129 = pTris;
                ConvexDecomposition::extrude(v114[v116->n.x], vmax, pTris);
                v111 = v129->count;
                v112 = v111;
              }
              v76 = p;
              goto LABEL_98;
            }
LABEL_99:
            if ( v111 )
              break;
          }
        }
LABEL_111:
        v74 = pTris;
        if ( SLODWORD(v158) < 2 )
          goto LABEL_112;
        v100 = LODWORD(v158) - 1;
        LODWORD(v75) = pTris->count;
      }
      v130 = v111;
      while ( 1 )
      {
LABEL_101:
        v131 = pTris->element[v130 - 1];
        if ( !v131 )
          goto LABEL_108;
        if ( v131->vmax >= 0 )
          goto LABEL_111;
        v132 = v131->z;
        v133 = (__m128)LODWORD(v76[v131->y].x);
        v133.m128_f32[0] = v133.m128_f32[0] - v76[v131->x].x;
        v134 = (__m128)*(unsigned __int64 *)&v76[v131->y].y;
        v135 = (__m128)LODWORD(v76[v132].y);
        v135.m128_f32[0] = v135.m128_f32[0] - v134.m128_f32[0];
        v136 = (__m128)_mm_shuffle_epi32((__m128i)v134, 229);
        v137 = _mm_sub_ps(v134, (__m128)*(unsigned __int64 *)&v76[v131->x].y);
        v138 = _mm_sub_ps(
                 _mm_unpacklo_ps((__m128)LODWORD(v76[v132].z), (__m128)LODWORD(v76[v132].x)),
                 _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v76[v131->y].x), v136, 0), v136, 226));
        v139 = _mm_mul_ps(v137, v138);
        v140 = v133;
        v133.m128_f32[0] = v133.m128_f32[0] * v135.m128_f32[0];
        v141 = _mm_unpacklo_ps(v135, v138);
        v138.m128_f32[0] = _mm_shuffle_ps(v138, v138, 229).m128_f32[0] * v137.m128_f32[0];
        v142 = _mm_shuffle_ps(v137, v137, 229);
        v143 = _mm_sub_ps(v139, _mm_mul_ps(v141, _mm_shuffle_ps(_mm_shuffle_ps(v140, v142, 0), v142, 226)));
        v144 = v133.m128_f32[0] - v138.m128_f32[0];
        v145 = _mm_mul_ps(v143, v143);
        v146 = fsqrt((float)(v144 * v144) + (float)(_mm_shuffle_ps(v145, v145, 229).m128_f32[0] + v145.m128_f32[0]));
        v147 = 0.0;
        if ( v146 == 0.0 )
        {
          v148 = (__m128)0x3F800000u;
        }
        else
        {
          v149 = (__m128)0x3F800000u;
          v149.m128_f32[0] = 1.0 / v146;
          v148 = _mm_mul_ps(v143, _mm_shuffle_ps(v149, v149, 224));
          v147 = v144 * (float)(1.0 / v146);
        }
        v150 = count;
        _mm_storel_ps((double *)&dir.x, v148);
        dir.z = v147;
        v151 = ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(v76, v150, &dir, &allow);
        v131->vmax = v151;
        if ( *(_DWORD *)&v5[4 * v151] )
          break;
        v76 = p;
        v131->rise = (float)((float)(p[v151].z - p[v131->x].z) * dir.z)
                   + (float)((float)((float)(p[v151].y - p[v131->x].y) * dir.y)
                           + (float)((float)(p[v151].x - p[v131->x].x) * dir.x));
        if ( !--v130 )
          goto LABEL_111;
      }
      v131->vmax = -1;
      v76 = p;
LABEL_108:
      if ( !--v130 )
        goto LABEL_111;
      goto LABEL_101;
    }
LABEL_112:
    v4 = 1;
  }
  if ( allow.element )
    free(allow.element);
  if ( v5 )
    free(v160);
  return v4;
}


// Address: 0x1db1b60 | Name: _ZN19ConvexDecomposition8calchullEPNS_6float3EiRPiRiiRNS_5ArrayIPNS_14btHullTriangleEEE
int __fastcall ConvexDecomposition::calchull(
        ConvexDecomposition::float3 *verts,
        int verts_count,
        int **tris_out,
        int *tris_count,
        int vlimit,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v6; // rbx
  __int64 v9; // r14
  int v10; // r13d
  int v11; // edx
  char *v12; // rbp
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  char *v21; // rsi
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int128 v25; // xmm1
  ConvexDecomposition::btHullTriangle *v26; // rax
  __int64 v27; // r12
  __int64 v28; // r15
  int x; // ebx
  int v30; // ecx
  char *v31; // rax
  int v32; // ecx
  char *v33; // r13
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  char *v38; // rdx
  char *v39; // rax
  __int64 v40; // rsi
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rsi
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  char *v48; // rsi
  char *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdi
  __int128 v52; // xmm1
  unsigned __int64 v53; // r13
  int v54; // eax
  int v55; // edx
  char *v56; // rbx
  unsigned __int64 v57; // rax
  int v58; // r13d
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  unsigned __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rsi
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int64 v69; // rsi
  char *v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int128 v73; // xmm1
  bool v74; // zf
  unsigned __int64 v75; // rbx
  int v76; // eax
  int v77; // edx
  char *v78; // rax
  int v79; // ecx
  char *v80; // r13
  unsigned __int64 v81; // rcx
  __int64 v82; // rdx
  unsigned __int64 v83; // rbx
  char *v84; // rcx
  char *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rdi
  int v89; // [rsp+0h] [rbp-58h]
  int v90; // [rsp+0h] [rbp-58h]
  int v91; // [rsp+0h] [rbp-58h]
  int v92; // [rsp+4h] [rbp-54h]
  int v93; // [rsp+4h] [rbp-54h]
  int v94; // [rsp+8h] [rbp-50h]
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *v95; // [rsp+10h] [rbp-48h]
  int *v96; // [rsp+18h] [rbp-40h]
  int **v97; // [rsp+20h] [rbp-38h]

  v6 = tris;
  if ( !ConvexDecomposition::calchullgen(verts, verts_count, vlimit, tris) )
    return 0;
  v96 = tris_count;
  v97 = tris_out;
  if ( v6->count > 0 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v95 = v6;
    while ( 1 )
    {
      v26 = v6->element[v9];
      if ( v26 )
        break;
LABEL_95:
      if ( ++v9 >= v6->count )
        goto LABEL_99;
    }
    v27 = (__int64)&v6->element[v9];
    v28 = v10;
    x = v26->x;
    v94 = v10;
    if ( v10 != v11 )
    {
LABEL_44:
      v53 = v28 + 1;
      *(_DWORD *)&v12[4 * v28] = x;
      v54 = *(_DWORD *)(*(_QWORD *)v27 + 4LL);
      if ( v11 != (_DWORD)v28 + 1 )
      {
        v58 = v94;
        goto LABEL_73;
      }
      v92 = *(_DWORD *)(*(_QWORD *)v27 + 4LL);
      v55 = 2 * v11;
      if ( v28 == -1 )
        v55 = 16;
      v90 = v55;
      v56 = (char *)malloc(4LL * v55);
      if ( v94 < 0 )
      {
        v58 = v94;
        if ( !v12 )
          goto LABEL_72;
        goto LABEL_71;
      }
      if ( v53 <= 7 || v56 < &v12[4 * v28 + 4] && &v56[4 * v28 + 4] > v12 )
      {
        v57 = 0;
        v58 = v94;
        goto LABEL_52;
      }
      v57 = v53 & 0xFFFFFFFFFFFFFFF8LL;
      v62 = ((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v53 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v64 = v62 - ((((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v63 = 0;
        do
        {
          v65 = *(_OWORD *)&v12[4 * v63 + 16];
          *(_OWORD *)&v56[4 * v63] = *(_OWORD *)&v12[4 * v63];
          *(_OWORD *)&v56[4 * v63 + 16] = v65;
          v66 = *(_OWORD *)&v12[4 * v63 + 48];
          *(_OWORD *)&v56[4 * v63 + 32] = *(_OWORD *)&v12[4 * v63 + 32];
          *(_OWORD *)&v56[4 * v63 + 48] = v66;
          v67 = *(_OWORD *)&v12[4 * v63 + 80];
          *(_OWORD *)&v56[4 * v63 + 64] = *(_OWORD *)&v12[4 * v63 + 64];
          *(_OWORD *)&v56[4 * v63 + 80] = v67;
          v68 = *(_OWORD *)&v12[4 * v63 + 112];
          *(_OWORD *)&v56[4 * v63 + 96] = *(_OWORD *)&v12[4 * v63 + 96];
          *(_OWORD *)&v56[4 * v63 + 112] = v68;
          v63 += 32;
          v64 += 4;
        }
        while ( v64 );
        if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_70:
          v74 = v53 == v57;
          v58 = v94;
          if ( v74 )
          {
LABEL_71:
            free(v12);
            v27 = (__int64)&v95->element[v9];
LABEL_72:
            v12 = v56;
            v11 = v90;
            v54 = v92;
LABEL_73:
            v75 = v28 + 2;
            *(_DWORD *)&v12[4 * v28 + 4] = v54;
            v76 = *(_DWORD *)(*(_QWORD *)v27 + 8LL);
            if ( v11 != (_DWORD)v28 + 2 )
            {
              v91 = v11;
              v6 = v95;
LABEL_92:
              *(_DWORD *)&v12[4 * v28 + 8] = v76;
              v10 = v58 + 3;
              v87 = *(_QWORD *)v27;
              if ( *(_QWORD *)v27 )
              {
                *(_QWORD *)(**(_QWORD **)(v87 + 40) + 8LL * *(int *)(v87 + 24)) = 0;
                operator delete((void *)v87);
              }
              v11 = v91;
              goto LABEL_95;
            }
            v93 = *(_DWORD *)(*(_QWORD *)v27 + 8LL);
            v77 = 2 * v11;
            if ( v28 == -2 )
              v77 = 16;
            v91 = v77;
            v78 = (char *)malloc(4LL * v77);
            v79 = v58;
            v80 = v78;
            if ( v79 < -1 )
            {
              if ( !v12 )
              {
                v12 = v78;
                v6 = v95;
LABEL_91:
                v58 = v94;
                v76 = v93;
                goto LABEL_92;
              }
              goto LABEL_90;
            }
            if ( v75 <= 7 || v78 < &v12[4 * v28 + 8] && &v78[4 * v28 + 8] > v12 )
            {
              v13 = 0;
              goto LABEL_81;
            }
            v13 = v75 & 0xFFFFFFFFFFFFFFF8LL;
            v14 = ((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v75 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v16 = v14 - ((((v75 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v15 = 0;
              do
              {
                v17 = *(_OWORD *)&v12[4 * v15 + 16];
                *(_OWORD *)&v80[4 * v15] = *(_OWORD *)&v12[4 * v15];
                *(_OWORD *)&v80[4 * v15 + 16] = v17;
                v18 = *(_OWORD *)&v12[4 * v15 + 48];
                *(_OWORD *)&v80[4 * v15 + 32] = *(_OWORD *)&v12[4 * v15 + 32];
                *(_OWORD *)&v80[4 * v15 + 48] = v18;
                v19 = *(_OWORD *)&v12[4 * v15 + 80];
                *(_OWORD *)&v80[4 * v15 + 64] = *(_OWORD *)&v12[4 * v15 + 64];
                *(_OWORD *)&v80[4 * v15 + 80] = v19;
                v20 = *(_OWORD *)&v12[4 * v15 + 112];
                *(_OWORD *)&v80[4 * v15 + 96] = *(_OWORD *)&v12[4 * v15 + 96];
                *(_OWORD *)&v80[4 * v15 + 112] = v20;
                v15 += 32;
                v16 += 4;
              }
              while ( v16 );
              if ( (((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_13:
                if ( v75 != v13 )
                {
LABEL_81:
                  v81 = v28 - v13 + 1;
                  if ( (((_BYTE)v94 + 2) & 3) != 0 )
                  {
                    v82 = -(__int64)(((_BYTE)v94 + 2) & 3);
                    do
                    {
                      *(_DWORD *)&v80[4 * v13] = *(_DWORD *)&v12[4 * v13];
                      ++v13;
                      ++v82;
                    }
                    while ( v82 );
                  }
                  if ( v81 >= 3 )
                  {
                    v83 = v75 - v13;
                    v84 = &v80[4 * v13 + 12];
                    v85 = &v12[4 * v13 + 12];
                    v86 = 0;
                    do
                    {
                      *(_DWORD *)&v84[4 * v86 - 12] = *(_DWORD *)&v85[4 * v86 - 12];
                      *(_DWORD *)&v84[4 * v86 - 8] = *(_DWORD *)&v85[4 * v86 - 8];
                      *(_DWORD *)&v84[4 * v86 - 4] = *(_DWORD *)&v85[4 * v86 - 4];
                      *(_DWORD *)&v84[4 * v86] = *(_DWORD *)&v85[4 * v86];
                      v86 += 4;
                    }
                    while ( v83 != v86 );
                  }
                }
LABEL_90:
                free(v12);
                v6 = v95;
                v27 = (__int64)&v95->element[v9];
                v12 = v80;
                goto LABEL_91;
              }
            }
            else
            {
              v15 = 0;
              if ( (((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_13;
            }
            v21 = &v80[4 * v15 + 16];
            v22 = &v12[4 * v15 + 16];
            v23 = 32 * v14;
            v24 = 0;
            do
            {
              v25 = *(_OWORD *)&v22[v24];
              *(_OWORD *)&v21[v24 - 16] = *(_OWORD *)&v22[v24 - 16];
              *(_OWORD *)&v21[v24] = v25;
              v24 += 32;
            }
            while ( v23 != v24 );
            goto LABEL_13;
          }
LABEL_52:
          v59 = v28 - v57;
          if ( (((_BYTE)v58 + 1) & 3) != 0 )
          {
            v60 = -(__int64)(((_BYTE)v58 + 1) & 3);
            do
            {
              *(_DWORD *)&v56[4 * v57] = *(_DWORD *)&v12[4 * v57];
              ++v57;
              ++v60;
            }
            while ( v60 );
          }
          if ( v59 >= 3 )
          {
            v61 = v57 - 1;
            do
            {
              *(_DWORD *)&v56[4 * v61 + 4] = *(_DWORD *)&v12[4 * v61 + 4];
              *(_DWORD *)&v56[4 * v61 + 8] = *(_DWORD *)&v12[4 * v61 + 8];
              *(_DWORD *)&v56[4 * v61 + 12] = *(_DWORD *)&v12[4 * v61 + 12];
              *(_DWORD *)&v56[4 * v61 + 16] = *(_DWORD *)&v12[4 * v61 + 16];
              v61 += 4LL;
            }
            while ( v28 != v61 );
          }
          goto LABEL_71;
        }
      }
      else
      {
        v63 = 0;
        if ( (((unsigned __int8)(((v53 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_70;
      }
      v69 = (__int64)&v56[4 * v63 + 16];
      v70 = &v12[4 * v63 + 16];
      v71 = 32 * v62;
      v72 = 0;
      do
      {
        v73 = *(_OWORD *)&v70[v72];
        *(_OWORD *)(v69 + v72 - 16) = *(_OWORD *)&v70[v72 - 16];
        *(_OWORD *)(v69 + v72) = v73;
        v72 += 32;
      }
      while ( v71 != v72 );
      goto LABEL_70;
    }
    v30 = 2 * v10;
    if ( !v10 )
      v30 = 16;
    v89 = v30;
    v31 = (char *)malloc(4LL * v30);
    v32 = v10;
    v33 = v31;
    if ( v32 <= 0 )
    {
      if ( !v12 )
        goto LABEL_43;
      goto LABEL_42;
    }
    if ( (unsigned int)v32 <= 7 || v31 < &v12[4 * v28] && &v31[4 * v28] > v12 )
    {
      v34 = 0;
      goto LABEL_24;
    }
    v34 = v28 & 0xFFFFFFFFFFFFFFF8LL;
    v41 = ((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v28 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v43 = v41 - ((((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v42 = 0;
      do
      {
        v44 = *(_OWORD *)&v12[4 * v42 + 16];
        *(_OWORD *)&v33[4 * v42] = *(_OWORD *)&v12[4 * v42];
        *(_OWORD *)&v33[4 * v42 + 16] = v44;
        v45 = *(_OWORD *)&v12[4 * v42 + 48];
        *(_OWORD *)&v33[4 * v42 + 32] = *(_OWORD *)&v12[4 * v42 + 32];
        *(_OWORD *)&v33[4 * v42 + 48] = v45;
        v46 = *(_OWORD *)&v12[4 * v42 + 80];
        *(_OWORD *)&v33[4 * v42 + 64] = *(_OWORD *)&v12[4 * v42 + 64];
        *(_OWORD *)&v33[4 * v42 + 80] = v46;
        v47 = *(_OWORD *)&v12[4 * v42 + 112];
        *(_OWORD *)&v33[4 * v42 + 96] = *(_OWORD *)&v12[4 * v42 + 96];
        *(_OWORD *)&v33[4 * v42 + 112] = v47;
        v42 += 32;
        v43 += 4;
      }
      while ( v43 );
      if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_41:
        if ( v34 == v28 )
        {
LABEL_42:
          free(v12);
          v27 = (__int64)&v95->element[v9];
LABEL_43:
          v12 = v33;
          v11 = v89;
          goto LABEL_44;
        }
LABEL_24:
        v35 = v28 + ~v34;
        if ( (v28 & 3) != 0 )
        {
          v36 = -(v28 & 3);
          do
          {
            *(_DWORD *)&v33[4 * v34] = *(_DWORD *)&v12[4 * v34];
            ++v34;
            ++v36;
          }
          while ( v36 );
        }
        if ( v35 >= 3 )
        {
          v37 = v28 - v34;
          v38 = &v33[4 * v34 + 12];
          v39 = &v12[4 * v34 + 12];
          v40 = 0;
          do
          {
            *(_DWORD *)&v38[4 * v40 - 12] = *(_DWORD *)&v39[4 * v40 - 12];
            *(_DWORD *)&v38[4 * v40 - 8] = *(_DWORD *)&v39[4 * v40 - 8];
            *(_DWORD *)&v38[4 * v40 - 4] = *(_DWORD *)&v39[4 * v40 - 4];
            *(_DWORD *)&v38[4 * v40] = *(_DWORD *)&v39[4 * v40];
            v40 += 4;
          }
          while ( v37 != v40 );
        }
        goto LABEL_42;
      }
    }
    else
    {
      v42 = 0;
      if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_41;
    }
    v48 = &v33[4 * v42 + 16];
    v49 = &v12[4 * v42 + 16];
    v50 = 32 * v41;
    v51 = 0;
    do
    {
      v52 = *(_OWORD *)&v49[v51];
      *(_OWORD *)&v48[v51 - 16] = *(_OWORD *)&v49[v51 - 16];
      *(_OWORD *)&v48[v51] = v52;
      v51 += 32;
    }
    while ( v50 != v51 );
    goto LABEL_41;
  }
  v12 = 0;
  v10 = 0;
LABEL_99:
  *v96 = v10 / 3;
  *v97 = (int *)v12;
  v6->count = 0;
  return 1;
}


// Address: 0x1db2300 | Name: _ZN19ConvexDecomposition12calchullpbevEPNS_6float3EiiRNS_5ArrayINS_5PlaneEEEfRNS2_IPNS_14btHullTriangleEEE
__int64 __fastcall ConvexDecomposition::calchullpbev(
        ConvexDecomposition::float3 *verts,
        int verts_count,
        int vlimit,
        ConvexDecomposition::Array<ConvexDecomposition::Plane> *planes,
        float bevangle,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  int count; // r14d
  __int64 i; // r12
  ConvexDecomposition::btHullTriangle *v9; // r15
  __int64 z; // rdx
  float x; // xmm8_4
  __m128 v12; // xmm5
  __m128 v13; // xmm7
  __m128 y_low; // xmm3
  __m128 v15; // xmm6
  __m128 v16; // xmm5
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm4
  __m128 v20; // xmm3
  __m128 v21; // xmm5
  __m128 v22; // xmm0
  __m128 x_low; // xmm2
  __m128 v24; // xmm1
  float v25; // xmm3_4
  __m128 v26; // xmm4
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  float v29; // xmm1_4
  __m128 v30; // xmm7
  float v31; // xmm7_4
  float v32; // xmm8_4
  __int64 j; // r14
  __int64 v34; // rax
  ConvexDecomposition::btHullTriangle *v35; // rax
  __int64 y; // rdx
  __int64 v37; // rcx
  __m128 v38; // xmm3
  __int64 v39; // rax
  __m128 v40; // xmm1
  __m128 v41; // xmm5
  __m128 v42; // xmm3
  __m128 v43; // xmm6
  __m128 v44; // xmm4
  __m128 v45; // xmm2
  __m128 v46; // xmm1
  __m128 v47; // xmm3
  __m128 v48; // xmm4
  __m128 v49; // xmm0
  __m128 v50; // xmm1
  float v51; // xmm2_4
  __m128 v52; // xmm1
  __m128 v53; // xmm4
  __m128 v54; // xmm1
  __m128 v55; // xmm5
  __m128 v56; // xmm5
  __m128 v57; // xmm1
  float v58; // xmm0_4
  int v59; // eax
  __m128 v60; // xmm1
  __m128 v61; // xmm5
  float v62; // xmm1_4
  unsigned __int64 *p_y; // rcx
  __int64 k; // rdx
  __m128 v65; // xmm3
  float v66; // xmm3_4
  __int64 v67; // rax
  __m128 v68; // xmm1
  float v69; // xmm4_4
  __m128 v70; // xmm1
  __m128 v71; // xmm5
  __int64 m; // rbx
  ConvexDecomposition::btHullTriangle *v73; // rdi
  float v75; // [rsp+Ch] [rbp-ACh]
  float v76; // [rsp+10h] [rbp-A8h]
  __m128 v78; // [rsp+30h] [rbp-88h]
  __m128 v79; // [rsp+40h] [rbp-78h]
  __m128 v80; // [rsp+50h] [rbp-68h]
  __m128 v81; // [rsp+60h] [rbp-58h]
  __m128 v82; // [rsp+70h] [rbp-48h]
  ConvexDecomposition::Plane v83; // 0:kr00_16.16
  ConvexDecomposition::Plane v84; // 0:xmm0_8.8,8:xmm1_8.8

  planes->count = 0;
  if ( !ConvexDecomposition::calchullgen(verts, verts_count, vlimit, tris) )
    return 0;
  count = tris->count;
  if ( count > 0 )
  {
    v75 = cosf(bevangle * 0.017453292);
    for ( i = 0; i < count; ++i )
    {
      v9 = tris->element[i];
      if ( v9 )
      {
        z = v9->z;
        x = verts[v9->x].x;
        x_low = (__m128)LODWORD(verts[v9->y].x);
        x_low.m128_f32[0] = x_low.m128_f32[0] - x;
        v12 = (__m128)*(unsigned __int64 *)&verts[v9->y].y;
        v13 = (__m128)*(unsigned __int64 *)&verts[v9->x].y;
        y_low = (__m128)LODWORD(verts[z].y);
        y_low.m128_f32[0] = y_low.m128_f32[0] - v12.m128_f32[0];
        v15 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
        v16 = _mm_sub_ps(v12, v13);
        v17 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(verts[z].z), (__m128)LODWORD(verts[z].x)),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(verts[v9->y].x), v15, 0), v15, 226));
        v18 = _mm_mul_ps(v16, v17);
        v19 = x_low;
        x_low.m128_f32[0] = x_low.m128_f32[0] * y_low.m128_f32[0];
        v20 = _mm_unpacklo_ps(y_low, v17);
        v17.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v16.m128_f32[0];
        v21 = _mm_shuffle_ps(v16, v16, 229);
        v22 = _mm_sub_ps(v18, _mm_mul_ps(v20, _mm_shuffle_ps(_mm_shuffle_ps(v19, v21, 0), v21, 226)));
        x_low.m128_f32[0] = x_low.m128_f32[0] - v17.m128_f32[0];
        v24 = _mm_mul_ps(v22, v22);
        v25 = fsqrt(
                (float)(x_low.m128_f32[0] * x_low.m128_f32[0])
              + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]));
        v26 = 0;
        v27 = (__m128)0x3F800000u;
        if ( v25 == 0.0 )
        {
          v28 = (__m128)0x3F800000u;
        }
        else
        {
          v27.m128_f32[0] = 1.0 / v25;
          x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v25);
          v28 = _mm_mul_ps(v22, _mm_shuffle_ps(v27, v27, 224));
          v26 = x_low;
        }
        v79 = v26;
        v78 = _mm_shuffle_ps(v28, v28, 229);
        v29 = (float)(v13.m128_f32[0] * v78.m128_f32[0]) + (float)(x * v28.m128_f32[0]);
        v30 = _mm_shuffle_ps(v13, v13, 229);
        v30.m128_f32[0] = (float)(v30.m128_f32[0] * v26.m128_f32[0]) + v29;
        v76 = v28.m128_f32[0];
        LODWORD(v83.normal.x) = v28.m128_i32[0];
        LODWORD(v83.normal.y) = v28.m128_i32[1];
        *(_QWORD *)&v83.normal.z = _mm_unpacklo_ps(v26, _mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x)).m128_u64[0];
        ConvexDecomposition::Array<ConvexDecomposition::Plane>::Add(planes, v83);
        v31 = v78.m128_f32[0];
        v32 = v79.m128_f32[0];
        v80 = _mm_shuffle_ps(_mm_shuffle_ps(v79, v78, 0), v78, 226);
        for ( j = 0; j != 3; ++j )
        {
          v34 = *(&v9->n.x + j);
          if ( (int)v34 >= v9->id )
          {
            v35 = tris->element[v34];
            y = v35->y;
            v37 = v35->x;
            v49 = (__m128)LODWORD(verts[v35->y].x);
            v49.m128_f32[0] = v49.m128_f32[0] - verts[v35->x].x;
            v38 = (__m128)*(unsigned __int64 *)&verts[v35->y].y;
            v39 = v35->z;
            v40 = (__m128)LODWORD(verts[v39].y);
            v40.m128_f32[0] = v40.m128_f32[0] - v38.m128_f32[0];
            v41 = (__m128)_mm_shuffle_epi32((__m128i)v38, 229);
            v42 = _mm_sub_ps(v38, (__m128)*(unsigned __int64 *)&verts[v37].y);
            v43 = _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(verts[v39].z), (__m128)LODWORD(verts[v39].x)),
                    _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(verts[y].x), v41, 0), v41, 226));
            v44 = _mm_mul_ps(v42, v43);
            v45 = v49;
            v49.m128_f32[0] = v49.m128_f32[0] * v40.m128_f32[0];
            v46 = _mm_unpacklo_ps(v40, v43);
            v43.m128_f32[0] = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] * v42.m128_f32[0];
            v47 = _mm_shuffle_ps(v42, v42, 229);
            v48 = _mm_sub_ps(v44, _mm_mul_ps(v46, _mm_shuffle_ps(_mm_shuffle_ps(v45, v47, 0), v47, 226)));
            v49.m128_f32[0] = v49.m128_f32[0] - v43.m128_f32[0];
            v50 = _mm_mul_ps(v48, v48);
            v51 = fsqrt(
                    (float)(v49.m128_f32[0] * v49.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0]));
            v52 = 0;
            if ( v51 == 0.0 )
            {
              v53 = (__m128)0x3F800000u;
            }
            else
            {
              v54 = (__m128)0x3F800000u;
              v54.m128_f32[0] = 1.0 / v51;
              v49.m128_f32[0] = v49.m128_f32[0] * (float)(1.0 / v51);
              v53 = _mm_mul_ps(v48, _mm_shuffle_ps(v54, v54, 224));
              v52 = v49;
            }
            v55 = _mm_shuffle_ps(v53, v53, 229);
            if ( (float)((float)(v32 * v52.m128_f32[0])
                       + (float)((float)(v31 * v55.m128_f32[0]) + (float)(v76 * v53.m128_f32[0]))) < v75 )
            {
              v53.m128_f32[0] = v53.m128_f32[0] + v76;
              v56 = _mm_add_ps(_mm_unpacklo_ps(v55, v52), v80);
              v57 = _mm_mul_ps(v56, v56);
              v58 = fsqrt(
                      _mm_shuffle_ps(v57, v57, 229).m128_f32[0]
                    + (float)((float)(v53.m128_f32[0] * v53.m128_f32[0]) + v57.m128_f32[0]));
              if ( v58 == 0.0 )
              {
                v82 = v53;
                v81 = v56;
                puts("Cant normalize ZERO vector");
                v56 = v81;
                v53 = v82;
                v58 = 0.1;
              }
              v59 = 0;
              v60 = (__m128)0x3F800000u;
              v60.m128_f32[0] = 1.0 / v58;
              v53.m128_f32[0] = v53.m128_f32[0] * (float)(1.0 / v58);
              v61 = _mm_mul_ps(v56, _mm_shuffle_ps(v60, v60, 224));
              *(_QWORD *)&v84.normal.x = _mm_unpacklo_ps(v53, v61).m128_u64[0];
              if ( verts_count >= 2 )
              {
                v62 = (float)(_mm_shuffle_ps(v61, v61, 229).m128_f32[0] * verts->z)
                    + (float)((float)(verts->y * v61.m128_f32[0]) + (float)(verts->x * v53.m128_f32[0]));
                v59 = 0;
                p_y = (unsigned __int64 *)&verts[1].y;
                for ( k = 1; k != verts_count; ++k )
                {
                  v65 = _mm_mul_ps((__m128)*p_y, v61);
                  v66 = _mm_shuffle_ps(v65, v65, 229).m128_f32[0]
                      + (float)((float)(*((float *)p_y - 1) * v53.m128_f32[0]) + v65.m128_f32[0]);
                  if ( v66 > v62 )
                    v59 = k;
                  p_y = (unsigned __int64 *)((char *)p_y + 12);
                  v62 = fmaxf(v66, v62);
                }
              }
              v67 = v59;
              v68 = _mm_mul_ps((__m128)*(unsigned __int64 *)&verts[v67].y, v61);
              v69 = (float)(v53.m128_f32[0] * verts[v67].x) + v68.m128_f32[0];
              v70 = _mm_shuffle_ps(v68, v68, 229);
              v70.m128_f32[0] = v70.m128_f32[0] + v69;
              v71 = _mm_shuffle_ps(v61, v61, 229);
              *(_QWORD *)&v84.normal.z = _mm_shuffle_ps(
                                           _mm_shuffle_ps(_mm_xor_ps(v70, *(__m128 *)&stru_3E4970.x), v71, 0),
                                           v71,
                                           226).m128_u64[0];
              ConvexDecomposition::Array<ConvexDecomposition::Plane>::Add(planes, v84);
              v32 = v79.m128_f32[0];
              v31 = v78.m128_f32[0];
            }
          }
        }
        count = tris->count;
      }
    }
    if ( count > 0 )
    {
      for ( m = 0; m < count; ++m )
      {
        v73 = tris->element[m];
        if ( v73 )
        {
          v73->tris->element[v73->id] = 0;
          operator delete(v73);
          count = tris->count;
        }
      }
    }
  }
  tris->count = 0;
  return 1;
}


// Address: 0x1db27e0 | Name: _ZN19ConvexDecomposition8overhullEPNS_5PlaneEiPNS_6float3EiiRS3_RiRPiS5_f
__int64 __fastcall ConvexDecomposition::overhull(
        ConvexDecomposition::Plane *planes,
        unsigned int planes_count,
        ConvexDecomposition::float3 *verts,
        unsigned int verts_count,
        int maxplanes,
        ConvexDecomposition::float3 **verts_out,
        float inflate,
        int *verts_count_out,
        int **faces_out,
        int *faces_count_out)
{
  __int64 result; // rax
  int v14; // r14d
  __m128 v15; // xmm3
  unsigned int z_low; // esi
  float z; // xmm1_4
  __int64 v18; // rax
  unsigned int v19; // ecx
  __m128 v20; // xmm4
  __m128 v21; // xmm2
  __m128i v22; // xmm6
  __m128i v23; // xmm5
  float v24; // xmm8_4
  float v25; // xmm3_4
  float v26; // xmm6_4
  float v27; // xmm7_4
  float v28; // xmm4_4
  float v29; // xmm5_4
  __int64 v30; // rax
  __int64 v31; // rdx
  float *p_dist; // rsi
  float v33; // xmm2_4
  float *v34; // rcx
  __int64 v35; // rax
  ConvexDecomposition::ConvexH *v36; // rdx
  float *p_x; // rax
  float *v38; // rax
  float *v39; // rax
  float *v40; // rax
  float *v41; // rax
  float *v42; // rax
  float *v43; // rax
  float *v44; // rax
  ConvexDecomposition::Plane *element; // rax
  ConvexDecomposition::Plane *v46; // rax
  ConvexDecomposition::Plane *v47; // rax
  ConvexDecomposition::Plane *v48; // rax
  ConvexDecomposition::Plane *v49; // rax
  ConvexDecomposition::Plane *v50; // rax
  int v51; // ebp
  __int64 v52; // r15
  ConvexDecomposition::ConvexH *v53; // rbx
  ConvexDecomposition::ConvexH *v54; // r13
  __int64 v55; // rdx
  __int128 v56; // xmm0
  int v57; // eax
  __int128 v58; // xmm1
  unsigned __int64 *p_y; // rsi
  __int64 count; // rdi
  __m128 v61; // xmm6
  ConvexDecomposition::ConvexH *v62; // rax
  ConvexDecomposition::Plane *v63; // rdi
  ConvexDecomposition::ConvexH::HalfEdge *v64; // rdi
  int *v65; // rax
  int *v66; // r13
  int v67; // ebp
  ConvexDecomposition::ConvexH *v68; // r9
  ConvexDecomposition::ConvexH::HalfEdge *v69; // r14
  int v70; // r11d
  int v71; // r15d
  int i; // r12d
  unsigned __int64 v73; // rdi
  __int64 v74; // rbx
  __int64 v75; // rcx
  int v76; // r8d
  unsigned __int64 v77; // rcx
  int v78; // r13d
  __int64 v79; // rdx
  unsigned __int64 v80; // rcx
  __int64 p_v; // rdx
  __int64 v82; // rdi
  __m128 v83; // xmm2
  __int64 v84; // rbp
  __int64 v85; // rdx
  __int64 v86; // rdi
  int v87; // r8d
  ConvexDecomposition::float3 *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rcx
  ConvexDecomposition::float3 *v92; // rdx
  __int64 v93; // rdi
  ConvexDecomposition::Array<ConvexDecomposition::Plane> *p_facets; // rbx
  ConvexDecomposition::Array<ConvexDecomposition::Plane> v95; // xmm0
  void **v96; // r14
  ConvexDecomposition::Plane *v97; // rdi
  float v98; // [rsp+0h] [rbp-A8h]
  float v99; // [rsp+0h] [rbp-A8h]
  void **p_element; // [rsp+0h] [rbp-A8h]
  int v101; // [rsp+10h] [rbp-98h]
  ConvexDecomposition::float3 **v102; // [rsp+28h] [rbp-80h]
  float v103; // [rsp+50h] [rbp-58h]
  float v104; // [rsp+60h] [rbp-48h]

  result = 0;
  if ( (int)verts_count < 4 )
    return result;
  if ( maxplanes > (int)planes_count )
    maxplanes = planes_count;
  v14 = maxplanes;
  v15 = (__m128)*(unsigned __int64 *)&verts->x;
  z_low = LODWORD(verts->z);
  z = *(float *)&z_low;
  v18 = verts_count - 1LL;
  v19 = z_low;
  v20 = v15;
  while ( 1 )
  {
    v21 = (__m128)*(unsigned __int64 *)&verts->x;
    v15 = _mm_min_ps(v15, v21);
    v22 = _mm_cvtsi32_si128(z_low);
    *(float *)v22.m128i_i32 = fminf(*(float *)v22.m128i_i32, z);
    v20 = _mm_max_ps(v20, v21);
    v23 = _mm_cvtsi32_si128(v19);
    *(float *)v23.m128i_i32 = fmaxf(*(float *)v23.m128i_i32, z);
    if ( !v18 )
      break;
    v19 = _mm_cvtsi128_si32(v23);
    z_low = _mm_cvtsi128_si32(v22);
    z = verts[1].z;
    ++verts;
    --v18;
  }
  v24 = v15.m128_f32[0] - inflate;
  v25 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] - inflate;
  v26 = *(float *)v22.m128i_i32 - inflate;
  v27 = v20.m128_f32[0] + inflate;
  v28 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0] + inflate;
  v29 = *(float *)v23.m128i_i32 + inflate;
  if ( (int)planes_count > 0 )
  {
    v30 = planes_count & 3;
    if ( (unsigned __int64)planes_count - 1 >= 3 )
    {
      p_dist = &planes[3].dist;
      v31 = 0;
      do
      {
        v33 = *(p_dist - 8);
        *(p_dist - 12) = *(p_dist - 12) - inflate;
        *(p_dist - 8) = v33 - inflate;
        *(p_dist - 4) = *(p_dist - 4) - inflate;
        *p_dist = *p_dist - inflate;
        v31 += 4;
        p_dist += 16;
      }
      while ( planes_count - v30 != v31 );
      if ( (planes_count & 3) == 0 )
        goto LABEL_16;
    }
    else
    {
      v31 = 0;
      if ( (planes_count & 3) == 0 )
        goto LABEL_16;
    }
    v34 = &planes[v31].dist;
    v35 = -v30;
    do
    {
      *v34 = *v34 - inflate;
      v34 += 4;
      ++v35;
    }
    while ( v35 );
  }
LABEL_16:
  v98 = fsqrt(
          (float)((float)(v29 - v26) * (float)(v29 - v26))
        + (float)((float)((float)(v28 - v25) * (float)(v28 - v25)) + (float)((float)(v27 - v24) * (float)(v27 - v24))));
  *(float *)&dword_2868954 = 0.001 * v98;
  v104 = v28;
  v103 = v29;
  v36 = ConvexDecomposition::test_cube();
  p_x = &v36->vertices.element->x;
  *p_x = v24;
  p_x[1] = v25;
  p_x[2] = v26;
  v38 = &v36->vertices.element->x;
  v38[3] = v24;
  v38[4] = v25;
  v38[5] = v103;
  v39 = &v36->vertices.element->x;
  v39[6] = v24;
  v39[7] = v104;
  v39[8] = v26;
  v40 = &v36->vertices.element->x;
  v40[9] = v24;
  v40[10] = v104;
  v40[11] = v103;
  v41 = &v36->vertices.element->x;
  v41[12] = v27;
  v41[13] = v25;
  v41[14] = v26;
  v42 = &v36->vertices.element->x;
  v42[15] = v27;
  v42[16] = v25;
  v42[17] = v103;
  v43 = &v36->vertices.element->x;
  v43[18] = v27;
  v43[19] = v104;
  v43[20] = v26;
  v44 = &v36->vertices.element->x;
  v44[21] = v27;
  v44[22] = v104;
  v44[23] = v103;
  element = v36->facets.element;
  *(_QWORD *)&element->normal.x = 3212836864LL;
  element->normal.z = 0.0;
  element->dist = v24;
  v46 = v36->facets.element;
  *(_QWORD *)&v46[1].normal.x = 1065353216;
  v46[1].normal.z = 0.0;
  v46[1].dist = -v27;
  v47 = v36->facets.element;
  *(_QWORD *)&v47[2].normal.x = 0xBF80000000000000LL;
  v47[2].normal.z = 0.0;
  v47[2].dist = v25;
  v48 = v36->facets.element;
  *(_QWORD *)&v48[3].normal.x = 0x3F80000000000000LL;
  v48[3].normal.z = 0.0;
  v48[3].dist = -v104;
  v49 = v36->facets.element;
  *(_QWORD *)&v49[4].normal.x = 0;
  v49[4].normal.z = -1.0;
  v49[4].dist = v26;
  v50 = v36->facets.element;
  *(_QWORD *)&v50[5].normal.x = 0;
  v50[5].normal.z = 1.0;
  v50[5].dist = -v103;
  v102 = verts_out;
  if ( (int)planes_count > 0 && v14 )
  {
    v51 = v14;
    v99 = v98 * 0.025;
    v52 = planes_count;
    v53 = v36;
    while ( 1 )
    {
      v101 = v51;
      v54 = v53;
      v55 = 0;
      v56 = 0;
      v57 = 0;
      do
      {
        v58 = 0;
        if ( v53->vertices.count > 0 )
        {
          p_y = (unsigned __int64 *)&v53->vertices.element->y;
          v58 = 0;
          count = v53->vertices.count;
          do
          {
            v61 = _mm_mul_ps((__m128)*p_y, (__m128)*(unsigned __int64 *)&planes[v55].normal.y);
            *(float *)&v58 = fmaxf(
                               *(float *)&v58,
                               (float)(_mm_shuffle_ps(v61, v61, 229).m128_f32[0]
                                     + (float)((float)(*((float *)p_y - 1) * planes[v55].normal.x) + v61.m128_f32[0]))
                             + planes[v55].dist);
            p_y = (unsigned __int64 *)((char *)p_y + 12);
            --count;
          }
          while ( count );
        }
        if ( v55 == 0 || *(float *)&v58 > *(float *)&v56 )
          v57 = v55;
        else
          v58 = v56;
        ++v55;
        v56 = v58;
      }
      while ( v55 != v52 );
      if ( *(float *)&v58 <= v99 )
        v57 = -1;
      if ( v57 < 0 )
        break;
      v62 = ConvexDecomposition::ConvexHCrop(v53, &planes[v57]);
      if ( !v62 )
        break;
      v53 = v62;
      if ( !ConvexDecomposition::AssertIntact(v62) )
        break;
      v63 = v54->facets.element;
      if ( v63 )
        free(v63);
      v54->facets = 0;
      v64 = v54->edges.element;
      if ( v64 )
        free(v64);
      --v51;
      v54->edges = 0;
      if ( v54->vertices.element )
        free(v54->vertices.element);
      operator delete(v54);
      if ( v101 == 1 )
        goto LABEL_42;
    }
    v53 = v54;
  }
  else
  {
    v53 = v36;
  }
LABEL_42:
  v65 = (int *)malloc(4 * (v53->facets.count + (__int64)v53->edges.count) + 4);
  *faces_out = v65;
  v66 = faces_count_out;
  *faces_count_out = 1;
  *v65 = -1;
  v67 = v53->edges.count;
  p_element = (void **)&v53->edges.element;
  v68 = v53;
  if ( v67 <= 0 )
  {
    v70 = 0;
  }
  else
  {
    v69 = v53->edges.element;
    v70 = 0;
    v71 = 1;
    for ( i = 0; i < v67; i += v74 )
    {
      v73 = i;
      LODWORD(v74) = 1;
      if ( i + 1 < v67 )
      {
        v74 = 1;
        do
        {
          if ( v69[i].p != v69[(int)v74 + i].p )
            break;
          v75 = i + v74++ + 1;
        }
        while ( v75 < v67 );
      }
      v76 = v71 + 1;
      *v66 = v71 + 1;
      v65[v71] = v74;
      v77 = (unsigned int)(v74 - 1) + 1LL;
      if ( v77 >= 9 )
      {
        v79 = v74 & 7;
        if ( (v74 & 7) == 0 )
          v79 = 8;
        v80 = v77 - v79;
        v78 = v74 - v80;
        p_v = (__int64)&v69[i + 4].v;
        v82 = 0;
        do
        {
          v83 = _mm_and_ps(*(__m128 *)(p_v + 4 * v82), (__m128)xmmword_3E58A0);
          v84 = v76 + (int)v82;
          *(__m128 *)&v65[v84] = _mm_and_ps(*(__m128 *)(p_v + 4 * v82 - 16), (__m128)xmmword_3E58A0);
          *(__m128 *)&v65[v84 + 4] = v83;
          v82 += 8;
        }
        while ( v80 != v82 );
        v76 += v80;
        v73 = v80 + i;
      }
      else
      {
        v78 = v74;
      }
      v85 = (__int64)&v69[v73].v;
      v86 = 0;
      do
      {
        v65[v76 + v86] = *(unsigned __int8 *)(v85 + 4 * v86);
        ++v86;
      }
      while ( v78 != (_DWORD)v86 );
      v87 = v86 + v76;
      v66 = faces_count_out;
      *faces_count_out = v87;
      ++v70;
      v67 = v68->edges.count;
      v71 = v87;
    }
  }
  *v65 = v70;
  v88 = v68->vertices.element;
  *v102 = v68->vertices.element;
  *verts_count_out = v68->vertices.count;
  if ( v68->vertices.count > 0 )
  {
    v89 = *(_QWORD *)&v68->vertices.element->x;
    v88->z = v68->vertices.element->z;
    *(_QWORD *)&v88->x = v89;
    if ( v68->vertices.count >= 2 )
    {
      v90 = 1;
      v91 = 1;
      do
      {
        v92 = *v102;
        v93 = *(_QWORD *)&v68->vertices.element[v91].x;
        v92[v91].z = v68->vertices.element[v91].z;
        *(_QWORD *)&v92[v91].x = v93;
        ++v90;
        ++v91;
      }
      while ( v90 < v68->vertices.count );
    }
  }
  p_facets = &v68->facets;
  v95 = 0;
  v68->vertices = 0;
  v96 = (void **)&v68->vertices.element;
  v97 = v68->facets.element;
  if ( v97 )
  {
    free(v97);
    v95 = 0;
  }
  *p_facets = v95;
  if ( *p_element )
    free(*p_element);
  *(_OWORD *)p_element = 0;
  if ( *v96 )
    free(*v96);
  operator delete(v96);
  return 1;
}


// Address: 0x1db2ef0 | Name: _ZN19ConvexDecomposition9overhullvEPNS_6float3EiiRS1_RiRPiS3_ffiRNS_5ArrayIPNS_14btHullTriangleEEE
__int64 __fastcall ConvexDecomposition::overhullv(
        ConvexDecomposition::float3 *verts,
        unsigned int verts_count,
        int maxplanes,
        ConvexDecomposition::float3 **verts_out,
        int *verts_count_out,
        int **faces_out,
        float inflate,
        float bevangle,
        int *faces_count_out,
        int vlimit,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *tris)
{
  unsigned int v15; // ebx
  ConvexDecomposition::Array<ConvexDecomposition::Plane> planes; // [rsp+10h] [rbp-48h] BYREF

  if ( verts_count )
  {
    planes = 0;
    if ( (unsigned int)ConvexDecomposition::calchullpbev(verts, verts_count, vlimit, &planes, bevangle, tris) )
      v15 = ConvexDecomposition::overhull(
              planes.element,
              planes.count,
              verts,
              verts_count,
              maxplanes,
              verts_out,
              inflate,
              verts_count_out,
              faces_out,
              faces_count_out);
    else
      v15 = 0;
    if ( planes.element )
      free(planes.element);
  }
  else
  {
    return 0;
  }
  return v15;
}


// Address: 0x1db2fb0 | Name: _ZN19ConvexDecomposition11ComputeHullEjPKfRNS_11PHullResultEjfRNS_5ArrayIPNS_14btHullTriangleEEE
bool __fastcall ConvexDecomposition::ComputeHull(
        unsigned int vcount,
        ConvexDecomposition::float3 *vertices,
        ConvexDecomposition::PHullResult *result,
        int vlimit,
        float inflate,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *arrtris)
{
  unsigned int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  int *v10; // r11
  int v11; // esi
  int *v12; // r14
  __int64 v13; // r9
  int *v14; // r10
  int *v15; // rbx
  int v16; // ebp
  int v17; // edi
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // r13
  __int64 v23; // r12
  int v24; // ecx
  unsigned __int64 v25; // r15
  int v26; // edi
  int *v27; // rax
  int *v28; // r9
  __int64 v29; // rax
  char v30; // r8
  __int64 v31; // rdx
  int *v32; // rdi
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  int *v36; // rcx
  int *v37; // rbx
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  unsigned int *v40; // rdx
  char v42; // [rsp+Fh] [rbp-C9h]
  int *v43; // [rsp+10h] [rbp-C8h]
  int v44; // [rsp+18h] [rbp-C0h]
  int v45; // [rsp+1Ch] [rbp-BCh]
  int *tris_out[2]; // [rsp+20h] [rbp-B8h] BYREF
  int *faces_out; // [rsp+38h] [rbp-A0h] BYREF
  int v48; // [rsp+40h] [rbp-98h]
  int v49; // [rsp+44h] [rbp-94h]
  int v50; // [rsp+48h] [rbp-90h]
  int v51; // [rsp+4Ch] [rbp-8Ch] BYREF
  int *v52; // [rsp+50h] [rbp-88h]
  __int64 v53; // [rsp+58h] [rbp-80h]
  __int64 v54; // [rsp+60h] [rbp-78h]
  __int64 v55; // [rsp+68h] [rbp-70h]
  ConvexDecomposition::PHullResult *v56; // [rsp+70h] [rbp-68h]
  __int64 v57; // [rsp+78h] [rbp-60h]
  __int64 v58; // [rsp+80h] [rbp-58h]
  __int64 v59; // [rsp+88h] [rbp-50h]
  void *ptr; // [rsp+90h] [rbp-48h]
  ConvexDecomposition::float3 *verts_out; // [rsp+98h] [rbp-40h] BYREF
  int faces_count_out[13]; // [rsp+A4h] [rbp-34h] BYREF

  if ( inflate == 0.0 )
  {
    if ( ConvexDecomposition::calchull(vertices, vcount, tris_out, (int *)&faces_out, vlimit, arrtris) )
    {
      v7 = (unsigned int)faces_out;
      result->mIndexCount = 3 * (_DWORD)faces_out;
      result->mFaceCount = v7;
      result->mVertices = &vertices->x;
      result->mVcount = vcount;
      result->mIndices = (unsigned int *)tris_out[0];
LABEL_40:
      LOBYTE(v9) = 1;
      return v9;
    }
    goto LABEL_7;
  }
  if ( !vcount )
  {
LABEL_7:
    LOBYTE(v9) = 0;
    return v9;
  }
  *(_OWORD *)tris_out = 0;
  if ( (unsigned int)ConvexDecomposition::calchullpbev(
                       vertices,
                       vcount,
                       vlimit,
                       (ConvexDecomposition::Array<ConvexDecomposition::Plane> *)tris_out,
                       120.0,
                       arrtris) )
    v8 = ConvexDecomposition::overhull(
           (ConvexDecomposition::Plane *)tris_out[0],
           (unsigned int)tris_out[1],
           vertices,
           vcount,
           35,
           &verts_out,
           inflate,
           &v51,
           &faces_out,
           faces_count_out);
  else
    v8 = 0;
  if ( tris_out[0] )
    free(tris_out[0]);
  LODWORD(v9) = 0;
  if ( v8 )
  {
    tris_out[0] = 0;
    v10 = faces_out;
    v11 = *faces_out;
    if ( *faces_out <= 0 )
    {
      v40 = 0;
LABEL_39:
      result->mIndexCount = 3 * v9;
      result->mFaceCount = v9;
      result->mVertices = &verts_out->x;
      result->mVcount = v51;
      result->mIndices = v40;
      goto LABEL_40;
    }
    v56 = result;
    v12 = 0;
    v13 = 1;
    v43 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v9 = 0;
    v52 = faces_out;
    v48 = v11;
LABEL_14:
    v18 = v13 + 1;
    v19 = (unsigned int)v10[(int)v13];
    if ( (int)v19 < 3 )
      goto LABEL_36;
    v50 = v16;
    v49 = v13 + 1;
    v20 = v18;
    v57 = v9;
    v21 = (int)v9;
    v42 = v9 + 3;
    v22 = 0;
    v59 = (int)v9 - 1LL;
    v58 = (int)v9 - 2LL;
    v23 = 2;
    v55 = v19;
    v54 = v13;
    v53 = v18;
    while ( 1 )
    {
      v24 = v10[v23 + v20];
      v25 = (unsigned int)v10[v20] | ((unsigned __int64)(unsigned int)v10[(int)v13 + (int)v23] << 32);
      if ( v17 == (_DWORD)v21 )
        break;
LABEL_34:
      v39 = 3 * v21++;
      *(_QWORD *)&v12[v39] = v25;
      v12[v39 + 2] = v24;
      ++v23;
      ++v22;
      ++v42;
      v43 = v12;
      v14 = v12;
      v15 = v12;
      if ( v23 == v19 )
      {
        v9 = (unsigned int)(v57 + v19 - 2);
        v43 = v12;
        v14 = v12;
        v15 = v12;
        v11 = v48;
        v16 = v50;
        v18 = v49;
LABEL_36:
        ++v16;
        v13 = (unsigned int)(v18 + v19);
        if ( v16 == v11 )
        {
          v40 = (unsigned int *)tris_out[0];
          result = v56;
          goto LABEL_39;
        }
        goto LABEL_14;
      }
    }
    v44 = v10[v23 + v20];
    ptr = v14;
    v26 = 2 * v17;
    if ( !v21 )
      v26 = 16;
    v45 = v26;
    v27 = (int *)malloc(12LL * v26);
    v12 = v27;
    tris_out[0] = v27;
    if ( v21 <= 0 )
    {
      v32 = v43;
      if ( !v15 )
        goto LABEL_33;
      goto LABEL_32;
    }
    v28 = (int *)ptr;
    v27[2] = *((_DWORD *)ptr + 2);
    *(_QWORD *)v27 = *(_QWORD *)v28;
    if ( v21 != 1 )
    {
      v29 = v42 & 3;
      v30 = v59 + v22;
      if ( (unsigned __int64)(v58 + v22) >= 3 )
      {
        v33 = 12;
        v31 = 1;
        do
        {
          v12[v33 - 7] = v15[v33 - 7];
          *(_QWORD *)&v12[v33 - 9] = *(_QWORD *)&v15[v33 - 9];
          v12[v33 - 4] = v15[v33 - 4];
          *(_QWORD *)&v12[v33 - 6] = *(_QWORD *)&v15[v33 - 6];
          *(_QWORD *)&v12[v33 - 3] = *(_QWORD *)&v15[v33 - 3];
          v12[v33 - 1] = v15[v33 - 1];
          v12[v33 + 2] = v15[v33 + 2];
          *(_QWORD *)&v12[v33] = *(_QWORD *)&v15[v33];
          v31 += 4;
          v33 += 12;
        }
        while ( v21 - v29 != v31 );
        if ( (v30 & 3) == 0 )
          goto LABEL_31;
      }
      else
      {
        v31 = 1;
        if ( (v30 & 3) == 0 )
          goto LABEL_31;
      }
      v34 = 12 * v29;
      v35 = 3 * v31;
      v36 = &v12[v35];
      v37 = &v15[v35];
      v38 = 0;
      do
      {
        v36[v38 / 4 + 2] = v37[v38 / 4 + 2];
        *(_QWORD *)&v36[v38 / 4] = *(_QWORD *)&v37[v38 / 4];
        v38 += 12LL;
      }
      while ( v34 != v38 );
    }
LABEL_31:
    v32 = v28;
LABEL_32:
    free(v32);
LABEL_33:
    v10 = v52;
    v17 = v45;
    v19 = v55;
    LODWORD(v13) = v54;
    v20 = v53;
    v24 = v44;
    goto LABEL_34;
  }
  return v9;
}


// Address: 0x1db33d0 | Name: _ZN19ConvexDecomposition11ReleaseHullERNS_11PHullResultE
void __fastcall ConvexDecomposition::ReleaseHull(ConvexDecomposition::PHullResult *result)
{
  unsigned int *mIndices; // rdi

  mIndices = result->mIndices;
  if ( mIndices )
    free(mIndices);
  *(_QWORD *)&result->mVcount = 0;
  *(_OWORD *)&result->mVertices = 0;
}


// Address: 0x1db3400 | Name: _ZN19ConvexDecomposition11HullLibrary16CreateConvexHullERKNS_8HullDescERNS_10HullResultE
ConvexDecomposition::HullError __fastcall ConvexDecomposition::HullLibrary::CreateConvexHull(
        ConvexDecomposition::HullLibrary *this,
        const ConvexDecomposition::HullDesc *desc,
        ConvexDecomposition::HullResult *result)
{
  unsigned int mVcount; // ebp
  __int64 v5; // rax
  ConvexDecomposition::HullLibrary *v7; // rdi
  ConvexDecomposition::float3 *v8; // rbx
  bool v9; // al
  ConvexDecomposition::HullError v10; // ebp
  unsigned int v11; // edi
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rbp
  __int64 v19; // rax
  float mSkinWidth; // xmm0_4
  size_t v21; // rbp
  float *mVertices; // r12
  unsigned int *mIndices; // r13
  void *v24; // r15
  __int64 v25; // r9
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // esi
  unsigned int v30; // edi
  float *v31; // rax
  __int64 v32; // rbp
  unsigned int mFlags; // r12d
  ConvexDecomposition::HullResult *v34; // r15
  __int64 v35; // rax
  unsigned int v36; // r12d
  __int64 v37; // rdi
  unsigned int *v38; // rbp
  void *v39; // r15
  _DWORD *v40; // rbp
  unsigned int v41; // eax
  unsigned int *v42; // rcx
  unsigned int *v43; // rdx
  ConvexDecomposition::HullResult *v44; // r14
  __int64 v45; // rax
  size_t v46; // r15
  unsigned int *v47; // rbp
  void *v48; // r14
  __int64 v49; // rax
  unsigned int v50; // ecx
  unsigned int v52; // [rsp+14h] [rbp-A4h] BYREF
  void *dest; // [rsp+18h] [rbp-A0h]
  size_t n; // [rsp+20h] [rbp-98h]
  void *src; // [rsp+28h] [rbp-90h]
  unsigned int mFaceCount; // [rsp+34h] [rbp-84h]
  ConvexDecomposition::PHullResult v57; // [rsp+38h] [rbp-80h] BYREF
  ConvexDecomposition::HullResult *v58; // [rsp+58h] [rbp-60h]
  float v59[3]; // [rsp+64h] [rbp-54h] BYREF
  ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> arrtris; // [rsp+70h] [rbp-48h] BYREF
  __int64 mIndexCount; // [rsp+80h] [rbp-38h]

  *(_QWORD *)&v57.mVcount = 0;
  v57.mFaceCount = 0;
  *(_OWORD *)&v57.mVertices = 0;
  mVcount = desc->mVcount;
  v5 = 8;
  if ( mVcount > 8 )
    v5 = mVcount;
  v7 = (ConvexDecomposition::HullLibrary *)(12 * v5);
  v8 = (ConvexDecomposition::float3 *)malloc(12 * v5);
  v9 = ConvexDecomposition::HullLibrary::CleanupVertices(
         v7,
         mVcount,
         desc->mVertices,
         desc->mVertexStride,
         &v52,
         &v8->x,
         desc->mNormalEpsilon,
         v59);
  v10 = ConvexDecomposition::HullError::QE_FAIL;
  if ( v9 )
  {
    v11 = v52;
    if ( v52 )
    {
      v12 = v59[0];
      v13 = v59[1];
      v14 = v59[2];
      if ( v52 == 1 )
      {
        LODWORD(v15) = 0;
      }
      else
      {
        v16 = v52 - (unsigned __int64)(v52 & 1);
        v15 = 0;
        v17 = 3;
        do
        {
          v18 = ((_DWORD)v17 - 3) & 0xFFFFFFFE;
          *(&v8->x + v18) = *(&v8->x + v18) * v12;
          *(&v8->y + v18) = *(&v8->y + v18) * v13;
          *(&v8->z + v18) = *(&v8->z + v18) * v14;
          *(&v8->x + (unsigned int)v17) = *(&v8->x + (unsigned int)v17) * v12;
          *(&v8->y + (unsigned int)v17) = *(&v8->y + (unsigned int)v17) * v13;
          *(&v8->z + (unsigned int)v17) = *(&v8->z + (unsigned int)v17) * v14;
          v15 += 2;
          v17 += 6;
        }
        while ( v16 != v15 );
        if ( (v11 & 1) == 0 )
          goto LABEL_11;
      }
      v19 = (unsigned int)(3 * v15);
      *(&v8->x + v19) = v12 * *(&v8->x + v19);
      *(&v8->y + v19) = v13 * *(&v8->y + v19);
      *(&v8->z + v19) = v14 * *(&v8->z + v19);
    }
LABEL_11:
    mSkinWidth = 0.0;
    if ( (desc->mFlags & 4) != 0 )
      mSkinWidth = desc->mSkinWidth;
    arrtris = 0;
    v10 = ConvexDecomposition::HullError::QE_FAIL;
    if ( ConvexDecomposition::ComputeHull(v11, v8, &v57, desc->mMaxVertices, mSkinWidth, &arrtris) )
    {
      v58 = result;
      v21 = 4LL * v57.mVcount;
      src = malloc(12LL * v57.mVcount);
      mVertices = v57.mVertices;
      mIndices = v57.mIndices;
      mIndexCount = v57.mIndexCount;
      v24 = malloc(v21);
      memset(v24, 0, v21);
      v25 = mIndexCount;
      v52 = 0;
      if ( mIndexCount )
      {
        v26 = 4 * mIndexCount;
        v27 = 0;
        do
        {
          v28 = mIndices[v27 / 4];
          v29 = *((_DWORD *)v24 + v28);
          if ( v29 )
          {
            mIndices[v27 / 4] = v29 - 1;
          }
          else
          {
            mIndices[v27 / 4] = v52;
            v30 = v52;
            v31 = (float *)src;
            *((float *)src + 3 * v52) = mVertices[(unsigned int)(3 * v28)];
            v31[3 * v30 + 1] = mVertices[(unsigned int)(3 * v28 + 1)];
            v31[3 * v30 + 2] = mVertices[(unsigned int)(3 * v28 + 2)];
            v52 = v30 + 1;
            *((_DWORD *)v24 + v28) = v30 + 1;
          }
          v27 += 4LL;
        }
        while ( v26 != v27 );
      }
      v32 = v25;
      free(v24);
      mFlags = desc->mFlags;
      if ( (desc->mFlags & 1) != 0 )
      {
        v44 = v58;
        v58->mPolygons = 0;
        v45 = v52;
        v44->mNumOutputVertices = v52;
        n = 12 * v45;
        dest = malloc(12 * v45);
        v44->mOutputVertices = (float *)dest;
        mFaceCount = v57.mFaceCount;
        v44->mNumFaces = v57.mFaceCount;
        v44->mNumIndices = v32;
        v46 = 4 * v32;
        v47 = (unsigned int *)malloc(4 * v32);
        v44->mIndices = v47;
        v48 = src;
        memcpy(dest, src, n);
        if ( (mFlags & 2) != 0 )
        {
          v39 = v48;
          if ( mFaceCount )
          {
            v49 = 0;
            v50 = 0;
            do
            {
              v47[v49] = mIndices[v49 + 2];
              v47[v49 + 1] = mIndices[v49 + 1];
              v47[v49 + 2] = mIndices[v49];
              ++v50;
              v49 += 3;
            }
            while ( v50 < v57.mFaceCount );
          }
        }
        else
        {
          memcpy(v47, mIndices, v46);
          v39 = v48;
        }
      }
      else
      {
        v34 = v58;
        v58->mPolygons = 1;
        v35 = v52;
        v34->mNumOutputVertices = v52;
        n = 12 * v35;
        dest = malloc(12 * v35);
        v34->mOutputVertices = (float *)dest;
        v36 = v57.mFaceCount;
        v34->mNumFaces = v57.mFaceCount;
        v37 = v36 + (unsigned int)v32;
        v34->mNumIndices = v37;
        v38 = (unsigned int *)malloc(4 * v37);
        v34->mIndices = v38;
        v39 = src;
        memcpy(dest, src, n);
        if ( v36 )
        {
          v40 = v38 + 2;
          v41 = 0;
          v42 = mIndices;
          do
          {
            *(v40 - 2) = 3;
            if ( (desc->mFlags & 2) != 0 )
            {
              *(v40 - 1) = v42[2];
              *v40 = v42[1];
              v43 = v42;
            }
            else
            {
              *(v40 - 1) = *v42;
              *v40 = v42[1];
              v43 = v42 + 2;
            }
            v40[1] = *v43;
            v42 += 3;
            ++v41;
            v40 += 4;
          }
          while ( v41 < v57.mFaceCount );
        }
      }
      if ( mIndices )
        free(mIndices);
      *(_QWORD *)&v57.mVcount = 0;
      *(_OWORD *)&v57.mVertices = 0;
      v10 = ConvexDecomposition::HullError::QE_OK;
      if ( v39 )
        free(v39);
    }
    if ( arrtris.element )
      free(arrtris.element);
  }
  if ( v8 )
    free(v8);
  return v10;
}


// Address: 0x1db38c0 | Name: _ZN19ConvexDecomposition11HullLibrary15CleanupVerticesEjPKfjRjPffS4_
bool __fastcall ConvexDecomposition::HullLibrary::CleanupVertices(
        ConvexDecomposition::HullLibrary *this,
        unsigned int svcount,
        const float *svertices,
        unsigned int stride,
        unsigned int *vcount,
        float *vertices,
        float normalepsilon,
        float *scale)
{
  float v8; // xmm12_4
  float v9; // xmm13_4
  __m128 v10; // xmm14
  __int64 v11; // r11
  const float *v12; // rax
  float v13; // xmm8_4
  float v14; // xmm4_4
  unsigned int v15; // ecx
  float v16; // xmm7_4
  __m128 v17; // xmm9
  float v18; // xmm3_4
  __m128 v19; // xmm10
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  float v22; // xmm5_4
  __m128 v23; // xmm9
  __m128 v24; // xmm1
  __m128 v25; // xmm4
  __m128 v26; // xmm5
  __m128 v27; // xmm10
  __m128 v28; // xmm11
  __m128 v29; // xmm8
  bool result; // al
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm6
  __m128 v34; // xmm6
  __m128 v35; // xmm0
  __m128 v36; // xmm7
  __m128 v37; // xmm7
  __m128 v38; // xmm6
  float v39; // xmm0_4
  float v40; // xmm0_4
  float v41; // xmm4_4
  float v42; // xmm3_4
  __m128 v43; // xmm11
  __m128 v44; // xmm9
  int v45; // eax
  int i; // r14d
  __m128 v47; // xmm3
  __m128 v48; // xmm15
  __m128 v49; // xmm7
  unsigned __int64 v50; // rbx
  int v51; // ebp
  unsigned __int64 v52; // rcx
  __m128 v53; // xmm4
  __m128 v54; // xmm5
  __m128 v55; // xmm2
  __m128 v56; // xmm2
  __int64 v57; // rax
  unsigned int v58; // ecx
  unsigned __int64 v59; // rcx
  float v60; // xmm9_4
  float v61; // xmm1_4
  __int64 v62; // rdx
  __m128 v63; // xmm4
  float v64; // xmm10_4
  __m128 v65; // xmm5
  float v66; // xmm11_4
  unsigned __int64 v67; // rsi
  float v68; // xmm7_4
  float v69; // xmm0_4
  bool v70; // cl
  __m128 v71; // xmm1
  float v72; // xmm11_4
  float v73; // xmm10_4
  float v74; // xmm9_4
  __m128 v75; // xmm0
  __m128 v76; // xmm2
  __m128 v77; // xmm2
  __m128 v78; // xmm0
  __m128 v79; // xmm3
  __m128 v80; // xmm3
  __m128 v81; // xmm0
  float v82; // xmm6_4
  float v83; // xmm7_4
  float v84; // xmm5_4
  float v85; // xmm6_4
  __m128 v86; // xmm3
  __m128 v87; // xmm4
  float v88; // xmm2_4
  float v89; // xmm1_4
  float v90; // xmm2_4
  float v91; // xmm3_4
  float v92; // xmm10_4
  float v93; // xmm4_4
  float v94; // xmm11_4
  __m128 v95; // xmm7
  __m128 v96; // xmm5
  float v97; // xmm1_4
  float v98; // xmm11_4
  float v99; // xmm0_4
  float v100; // xmm10_4
  float v101; // xmm2_4
  float v102; // xmm9_4

  if ( !svcount )
    return 0;
  *vcount = 0;
  if ( scale )
  {
    *(_QWORD *)scale = 0x3F8000003F800000LL;
    scale[2] = 1.0;
  }
  v11 = stride;
  v12 = svertices + 2;
  v13 = 3.4028235e38;
  v14 = -3.4028235e38;
  v15 = svcount;
  v16 = -3.4028235e38;
  v17 = (__m128)0x7F7FFFFFu;
  v18 = -3.4028235e38;
  v19 = (__m128)0x7F7FFFFFu;
  do
  {
    v20 = (__m128)*((unsigned int *)v12 - 2);
    if ( v19.m128_f32[0] > *(v12 - 2) )
      v19 = (__m128)*((unsigned int *)v12 - 2);
    v21 = (__m128)*((unsigned int *)v12 - 1);
    if ( v17.m128_f32[0] > *(v12 - 1) )
      v17 = (__m128)*((unsigned int *)v12 - 1);
    if ( v13 > *v12 )
      v13 = *v12;
    v22 = fmaxf(*v12, v14);
    v20.m128_f32[0] = fmaxf(v20.m128_f32[0], v18);
    v21.m128_f32[0] = fmaxf(v21.m128_f32[0], v16);
    v12 = (const float *)((char *)v12 + v11);
    v14 = v22;
    v16 = v21.m128_f32[0];
    v18 = v20.m128_f32[0];
    --v15;
  }
  while ( v15 );
  v23 = _mm_unpacklo_ps(v17, v19);
  v24 = _mm_sub_ps(_mm_unpacklo_ps(v21, v20), v23);
  v25 = _mm_shuffle_ps(v24, v24, 229);
  v26.m128_f32[0] = v22 - v13;
  v27 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v24), v23);
  v28 = (__m128)0x3F000000u;
  v28.m128_f32[0] = (float)(0.5 * v26.m128_f32[0]) + v13;
  if ( svcount < 3
    || (v29.m128_i32[0] = 897988541, v25.m128_f32[0] < 0.000001)
    || v24.m128_f32[0] < 0.000001
    || v26.m128_f32[0] < 0.000001 )
  {
    v31 = v25;
    v31.m128_f32[0] = fminf(v25.m128_f32[0], 3.4028235e38);
    v32.m128_i32[0] = 897988541;
    v33 = _mm_cmplt_ss((__m128)0x358637BDu, v25);
    v34 = _mm_or_ps(_mm_andnot_ps(v33, (__m128)0x7F7FFFFFu), _mm_and_ps(v31, v33));
    v35 = _mm_cmplt_ss((__m128)0x358637BDu, v24);
    v36 = v24;
    v36.m128_f32[0] = fminf(v24.m128_f32[0], v34.m128_f32[0]);
    v37 = _mm_or_ps(_mm_and_ps(v36, v35), _mm_andnot_ps(v35, v34));
    v38 = _mm_cmplt_ss((__m128)0x358637BDu, v26);
    LODWORD(v39) = COERCE_UNSIGNED_INT(fminf(v26.m128_f32[0], v37.m128_f32[0])) & v38.m128_i32[0]
                 | _mm_andnot_ps(v38, v37).m128_u32[0];
    if ( v39 == 3.4028235e38 )
    {
      v40 = 0.0099999998;
      v41 = 0.0099999998;
      v42 = 0.0099999998;
    }
    else
    {
      v40 = v39 * 0.050000001;
      v86 = _mm_cmplt_ss(v25, v32);
      LODWORD(v42) = _mm_andnot_ps(v86, v25).m128_u32[0] | v86.m128_i32[0] & LODWORD(v40);
      v87 = _mm_cmplt_ss(v24, v32);
      LODWORD(v41) = _mm_andnot_ps(v87, v24).m128_u32[0] | v87.m128_i32[0] & LODWORD(v40);
      if ( v26.m128_f32[0] >= 0.000001 )
        v40 = v26.m128_f32[0];
    }
    v88 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
    v89 = v88 - v42;
    v90 = v88 + v42;
    v91 = v27.m128_f32[0] - v41;
    v92 = v27.m128_f32[0] + v41;
    v93 = v28.m128_f32[0] - v40;
    v94 = v28.m128_f32[0] + v40;
    *vertices = v89;
    vertices[1] = v91;
    vertices[2] = v93;
    vertices[3] = v90;
    vertices[4] = v91;
    vertices[5] = v93;
    vertices[6] = v90;
    vertices[7] = v92;
    vertices[8] = v93;
    vertices[9] = v89;
    vertices[10] = v92;
    vertices[11] = v93;
    vertices[12] = v89;
    vertices[13] = v91;
    vertices[14] = v94;
    vertices[15] = v90;
    vertices[16] = v91;
    vertices[17] = v94;
    vertices[18] = v90;
    vertices[19] = v92;
    vertices[20] = v94;
    vertices[21] = v89;
    vertices[22] = v92;
    vertices[23] = v94;
    *vcount = 8;
    return 1;
  }
  else
  {
    if ( scale )
    {
      *scale = v25.m128_f32[0];
      scale[1] = v24.m128_f32[0];
      scale[2] = v26.m128_f32[0];
      v10 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v24);
      v8 = 1.0 / v26.m128_f32[0];
      v27 = _mm_mul_ps(v27, v10);
      v28.m128_f32[0] = v28.m128_f32[0] * (float)(1.0 / v26.m128_f32[0]);
      LODWORD(v9) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
    }
    v43 = _mm_shuffle_ps(v28, v28, 224);
    v44 = _mm_shuffle_ps(v27, v27, 225);
    v45 = 0;
    for ( i = 0; i != svcount; ++i )
    {
      v47 = (__m128)*(unsigned int *)svertices;
      v48 = (__m128)*((unsigned int *)svertices + 1);
      v49 = (__m128)*((unsigned int *)svertices + 2);
      if ( scale )
      {
        v47.m128_f32[0] = v47.m128_f32[0] * v9;
        v48.m128_f32[0] = v48.m128_f32[0] * v10.m128_f32[0];
        v49.m128_f32[0] = v49.m128_f32[0] * v8;
      }
      if ( v45 )
      {
        v50 = *vcount;
        v51 = 0;
        v52 = 0;
        while ( normalepsilon <= fabs(vertices[v51] - v47.m128_f32[0])
             || normalepsilon <= fabs(vertices[v51 + 2] - v49.m128_f32[0])
             || normalepsilon <= fabs(vertices[v51 + 1] - v48.m128_f32[0]) )
        {
          ++v52;
          v51 += 3;
          v45 = *vcount;
          if ( v52 >= v50 )
          {
            if ( (_DWORD)v52 == (_DWORD)v50 )
              goto LABEL_36;
            goto LABEL_37;
          }
        }
        v53 = _mm_sub_ps(_mm_unpacklo_ps(v48, (__m128)LODWORD(vertices[v51])), v27);
        v54 = _mm_sub_ps(_mm_unpacklo_ps(v47, (__m128)LODWORD(vertices[v51 + 1])), v44);
        v55 = _mm_sub_ps(_mm_unpacklo_ps(v49, (__m128)LODWORD(vertices[v51 + 2])), v43);
        v56 = _mm_add_ps(_mm_mul_ps(v55, v55), _mm_add_ps(_mm_mul_ps(v54, v54), _mm_mul_ps(v53, v53)));
        if ( v56.m128_f32[0] > _mm_shuffle_ps(v56, v56, 229).m128_f32[0] )
        {
          vertices[v51] = v47.m128_f32[0];
          vertices[v51 + 1] = v48.m128_f32[0];
          vertices[v51 + 2] = v49.m128_f32[0];
        }
        if ( (_DWORD)v52 != v45 )
          goto LABEL_37;
      }
      else
      {
        LODWORD(v52) = 0;
      }
LABEL_36:
      v57 = (unsigned int)(3 * v52);
      vertices[v57] = v47.m128_f32[0];
      vertices[v57 + 1] = v48.m128_f32[0];
      vertices[v57 + 2] = v49.m128_f32[0];
      v58 = v52 + 1;
      *vcount = v58;
      LODWORD(v50) = v58;
LABEL_37:
      svertices = (const float *)((char *)svertices + v11);
      v45 = v50;
    }
    v59 = *vcount;
    result = 1;
    if ( *vcount )
    {
      v60 = 3.4028235e38;
      v61 = -3.4028235e38;
      v62 = 0;
      v63.m128_i32[0] = -8388609;
      v64 = 3.4028235e38;
      v65.m128_i32[0] = -8388609;
      v66 = 3.4028235e38;
      v67 = 0;
      do
      {
        v68 = v65.m128_f32[0];
        v69 = v63.m128_f32[0];
        v65 = (__m128)LODWORD(vertices[(unsigned int)v62]);
        v63 = (__m128)LODWORD(vertices[(unsigned int)v62 + 1]);
        v66 = fminf(vertices[(unsigned int)v62], v66);
        v65.m128_f32[0] = fmaxf(v65.m128_f32[0], v68);
        v64 = fminf(vertices[(unsigned int)v62 + 1], v64);
        v63.m128_f32[0] = fmaxf(v63.m128_f32[0], v69);
        v60 = fminf(vertices[(unsigned int)v62 + 2], v60);
        v61 = fmaxf(vertices[(unsigned int)v62 + 2], v61);
        ++v67;
        v62 += 3;
      }
      while ( v67 < v59 );
      v70 = (unsigned int)v59 < 3;
    }
    else
    {
      v61 = -3.4028235e38;
      v60 = 3.4028235e38;
      v64 = 3.4028235e38;
      v63 = (__m128)0xFF7FFFFF;
      v66 = 3.4028235e38;
      v65 = (__m128)0xFF7FFFFF;
      v70 = 1;
    }
    v65.m128_f32[0] = v65.m128_f32[0] - v66;
    v63.m128_f32[0] = v63.m128_f32[0] - v64;
    v71.m128_f32[0] = v61 - v60;
    if ( v70 || v65.m128_f32[0] < 0.000001 || v63.m128_f32[0] < 0.000001 || v71.m128_f32[0] < 0.000001 )
    {
      v72 = v66 + (float)(v65.m128_f32[0] * 0.5);
      v73 = v64 + (float)(v63.m128_f32[0] * 0.5);
      v74 = v60 + (float)(0.5 * v71.m128_f32[0]);
      v75 = v65;
      v75.m128_f32[0] = fminf(v65.m128_f32[0], 3.4028235e38);
      v76 = _mm_cmple_ss((__m128)0x358637BDu, v65);
      v77 = _mm_or_ps(_mm_andnot_ps(v76, (__m128)0x7F7FFFFFu), _mm_and_ps(v75, v76));
      v78 = _mm_cmple_ss((__m128)0x358637BDu, v63);
      v79 = v63;
      v79.m128_f32[0] = fminf(v63.m128_f32[0], v77.m128_f32[0]);
      v80 = _mm_or_ps(_mm_and_ps(v79, v78), _mm_andnot_ps(v78, v77));
      v81 = _mm_cmple_ss((__m128)0x358637BDu, v71);
      LODWORD(v82) = COERCE_UNSIGNED_INT(fminf(v71.m128_f32[0], v80.m128_f32[0])) & v81.m128_i32[0]
                   | _mm_andnot_ps(v81, v80).m128_u32[0];
      if ( v82 == 3.4028235e38 )
      {
        v83 = 0.0099999998;
        v84 = 0.0099999998;
        v85 = 0.0099999998;
      }
      else
      {
        v85 = v82 * 0.050000001;
        v95 = _mm_cmplt_ss(v65, v29);
        LODWORD(v83) = _mm_andnot_ps(v95, v65).m128_u32[0] | v95.m128_i32[0] & LODWORD(v85);
        v96 = _mm_cmplt_ss(v63, v29);
        LODWORD(v84) = _mm_andnot_ps(v96, v63).m128_u32[0] | v96.m128_i32[0] & LODWORD(v85);
        if ( v71.m128_f32[0] >= 0.000001 )
          v85 = v71.m128_f32[0];
      }
      v97 = v72 - v83;
      v98 = v72 + v83;
      v99 = v73 - v84;
      v100 = v73 + v84;
      v101 = v74 - v85;
      v102 = v74 + v85;
      *vertices = v97;
      vertices[1] = v99;
      vertices[2] = v101;
      vertices[3] = v98;
      vertices[4] = v99;
      vertices[5] = v101;
      vertices[6] = v98;
      vertices[7] = v100;
      vertices[8] = v101;
      vertices[9] = v97;
      vertices[10] = v100;
      vertices[11] = v101;
      vertices[12] = v97;
      vertices[13] = v99;
      vertices[14] = v102;
      vertices[15] = v98;
      vertices[16] = v99;
      vertices[17] = v102;
      vertices[18] = v98;
      vertices[19] = v100;
      vertices[20] = v102;
      vertices[21] = v97;
      vertices[22] = v100;
      vertices[23] = v102;
      *vcount = 8;
    }
  }
  return result;
}


// Address: 0x1db3fa0 | Name: _ZN19ConvexDecomposition11HullLibrary16BringOutYourDeadEPKfjPfRjPjj
void __fastcall ConvexDecomposition::HullLibrary::BringOutYourDead(
        ConvexDecomposition::HullLibrary *this,
        const float *verts,
        unsigned int vcount,
        float *overts,
        unsigned int *ocount,
        unsigned int *indices,
        unsigned int indexcount)
{
  size_t v11; // rbp
  void *v12; // r13
  __int64 i; // rcx
  __int64 v14; // rdx
  int v15; // esi
  unsigned int v16; // edi

  v11 = 4LL * vcount;
  v12 = malloc(v11);
  memset(v12, 0, v11);
  *ocount = 0;
  if ( indexcount )
  {
    for ( i = 0; i != indexcount; ++i )
    {
      v14 = indices[i];
      v15 = *((_DWORD *)v12 + v14);
      if ( v15 )
      {
        indices[i] = v15 - 1;
      }
      else
      {
        indices[i] = *ocount;
        v16 = *ocount;
        overts[3 * *ocount] = verts[(unsigned int)(3 * v14)];
        overts[3 * v16 + 1] = verts[(unsigned int)(3 * v14 + 1)];
        overts[3 * v16++ + 2] = verts[(unsigned int)(3 * v14 + 2)];
        *ocount = v16;
        *((_DWORD *)v12 + v14) = v16;
      }
    }
  }
  free(v12);
}


// Address: 0x1db4090 | Name: _ZN19ConvexDecomposition11HullLibrary13ReleaseResultERNS_10HullResultE
ConvexDecomposition::HullError __fastcall ConvexDecomposition::HullLibrary::ReleaseResult(
        ConvexDecomposition::HullLibrary *this,
        ConvexDecomposition::HullResult *result)
{
  float *mOutputVertices; // rdi
  unsigned int *mIndices; // rdi

  mOutputVertices = result->mOutputVertices;
  if ( mOutputVertices )
  {
    free(mOutputVertices);
    result->mOutputVertices = 0;
  }
  mIndices = result->mIndices;
  if ( mIndices )
  {
    free(mIndices);
    result->mIndices = 0;
  }
  return ConvexDecomposition::HullError::QE_OK;
}


// Address: 0x1db40d0 | Name: _ZN19ConvexDecomposition7GetDistEfffPKf
float __fastcall ConvexDecomposition::GetDist(__m128 a1, float px, __m128 py, float pz, const float *p2)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm0

  v5 = _mm_sub_ps(
         _mm_unpacklo_ps(a1, py),
         _mm_unpacklo_ps((__m128)*(unsigned int *)p2, (__m128)*((unsigned int *)p2 + 2)));
  v6 = _mm_mul_ps(v5, v5);
  return _mm_shuffle_ps(v6, v6, 229).m128_f32[0]
       + (float)((float)((float)(px - p2[1]) * (float)(px - p2[1])) + v6.m128_f32[0]);
}


// Address: 0x1dc5ed0 | Name: _ZN19ConvexDecomposition14btHullTriangleC2EiiiPNS_5ArrayIPS0_EE
void __fastcall ConvexDecomposition::btHullTriangle::btHullTriangle(
        ConvexDecomposition::btHullTriangle *this,
        int a,
        int b,
        int c,
        ConvexDecomposition::Array<ConvexDecomposition::btHullTriangle *> *pTris)
{
  int count; // ebx
  int v7; // ecx
  ConvexDecomposition::btHullTriangle **element; // r15
  ConvexDecomposition::btHullTriangle **v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  ConvexDecomposition::btHullTriangle **v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx

  this->x = a;
  this->y = b;
  this->z = c;
  *(_QWORD *)&this->n.x = -1;
  this->n.z = -1;
  this->tris = pTris;
  count = pTris->count;
  this->id = count;
  if ( count == pTris->array_size )
  {
    v7 = 16;
    if ( count )
      v7 = 2 * count;
    element = pTris->element;
    pTris->array_size = v7;
    v9 = (ConvexDecomposition::btHullTriangle **)malloc(8LL * v7);
    pTris->element = v9;
    if ( count > 0 )
    {
      *v9 = *element;
      if ( count == 1 )
        goto LABEL_12;
      v9[1] = element[1];
      if ( count < 3 )
        goto LABEL_12;
      v9[2] = element[2];
      if ( count == 3 )
        goto LABEL_12;
      v10 = count;
      v11 = ((_BYTE)count - 3) & 3;
      if ( (unsigned __int64)(v10 - 4) >= 3 )
      {
        v14 = v10 - v11;
        v12 = 3;
        do
        {
          pTris->element[v12] = element[v12];
          pTris->element[v12 + 1] = element[v12 + 1];
          pTris->element[v12 + 2] = element[v12 + 2];
          pTris->element[v12 + 3] = element[v12 + 3];
          v12 += 4;
        }
        while ( v14 != v12 );
        if ( !v11 )
          goto LABEL_12;
      }
      else
      {
        v12 = 3;
        if ( !v11 )
          goto LABEL_12;
      }
      v15 = -v11;
      do
      {
        pTris->element[v12] = element[v12];
        ++v12;
        ++v15;
      }
      while ( v15 );
      goto LABEL_12;
    }
    if ( element )
    {
LABEL_12:
      free(element);
      count = pTris->count;
    }
  }
  v13 = pTris->element;
  pTris->count = count + 1;
  v13[count] = this;
  *(_QWORD *)&this->vmax = 0xFFFFFFFFLL;
}


// Address: 0x1dc6030 | Name: _ZN19ConvexDecomposition12maxdirsteridINS_6float3EEEiPKT_iRS3_RNS_5ArrayIiEE
int __fastcall ConvexDecomposition::maxdirsterid<ConvexDecomposition::float3>(
        const ConvexDecomposition::float3 *p,
        int count,
        const ConvexDecomposition::float3 *dir,
        ConvexDecomposition::Array<int> *allow)
{
  ConvexDecomposition::Array<int> *v4; // rbx
  const ConvexDecomposition::float3 *v5; // rbp
  __m128 z_low; // xmm0
  int *element; // rax
  int v8; // r13d
  float *v9; // rcx
  __int64 k; // rdx
  __m128 v11; // xmm1
  bool v12; // cc
  __m128 v13; // xmm6
  float v14; // xmm2_4
  float v15; // xmm3_4
  __m128 v16; // xmm1
  int *v17; // r12
  int v18; // r14d
  int v19; // ebp
  int v20; // ebx
  float v21; // xmm1_4
  float v22; // xmm2_4
  __int128 v23; // xmm3
  float *p_z; // rax
  __int64 i; // rcx
  __int128 v26; // xmm4
  float v27; // xmm1_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  __int128 v31; // xmm3
  int v32; // eax
  float *v33; // rcx
  __int64 j; // rdx
  __int128 v35; // xmm4
  float y; // [rsp+0h] [rbp-C8h]
  float x; // [rsp+4h] [rbp-C4h]
  float z; // [rsp+8h] [rbp-C0h]
  float v40; // [rsp+10h] [rbp-B8h]
  float v41; // [rsp+14h] [rbp-B4h]
  float v42; // [rsp+1Ch] [rbp-ACh]
  float v43; // [rsp+34h] [rbp-94h]
  float v44; // [rsp+38h] [rbp-90h] BYREF
  float v45; // [rsp+3Ch] [rbp-8Ch] BYREF
  unsigned int cosx; // [rsp+40h] [rbp-88h] BYREF
  float sinx; // [rsp+44h] [rbp-84h] BYREF
  __int64 v48; // [rsp+48h] [rbp-80h]
  const ConvexDecomposition::float3 *v49; // [rsp+50h] [rbp-78h]
  ConvexDecomposition::Array<int> *v50; // [rsp+58h] [rbp-70h]
  __m128 v51; // [rsp+60h] [rbp-68h]
  __m128 v52; // [rsp+70h] [rbp-58h]
  __m128 v53; // [rsp+80h] [rbp-48h]
  ConvexDecomposition::float3 v54; // 0:kr00_12.12

  v4 = allow;
  v5 = dir;
  x = dir->x;
  y = dir->y;
  z_low = (__m128)LODWORD(dir->z);
  z = dir->z;
  v50 = allow;
  v49 = dir;
  if ( count > 0 )
    goto LABEL_4;
LABEL_14:
  element = v4->element;
  v8 = -1;
  while ( element[v8] != 3 )
  {
    v48 = v8;
    v54 = ConvexDecomposition::orth(v5);
    z_low.m128_i32[0] = LODWORD(v54.x);
    z_low.m128_i32[1] = LODWORD(v54.y);
    v13 = _mm_shuffle_ps(z_low, z_low, 229);
    v14 = v5->x;
    v15 = v5->y;
    v41 = (float)(v5->z * v13.m128_f32[0]) - (float)(v54.z * v15);
    z = v5->z;
    v40 = (float)(v54.z * v5->x) - (float)(z * v54.x);
    v53 = z_low;
    v16 = z_low;
    y = v15;
    v52 = v13;
    x = v14;
    v16.m128_f32[0] = (float)(v54.x * v15) - (float)(v13.m128_f32[0] * v14);
    v51 = v16;
    v17 = v4->element;
    v18 = 0;
    v19 = -1;
    do
    {
      v20 = v19;
      z_low = 0;
      v42 = (float)v18;
      sincosf((float)v18 * 0.017453292, &sinx, (float *)&cosx);
      v19 = -1;
      if ( count > 0 )
      {
        z_low = (__m128)cosx;
        v21 = (float)((float)((float)(v41 * *(float *)&cosx) + (float)(v53.m128_f32[0] * sinx)) * 0.025) + x;
        v22 = (float)((float)((float)(v40 * *(float *)&cosx) + (float)(v52.m128_f32[0] * sinx)) * 0.025) + y;
        z_low.m128_f32[0] = (float)((float)((float)(*(float *)&cosx * v51.m128_f32[0]) + (float)(sinx * v54.z)) * 0.025)
                          + z;
        v23 = LODWORD(p->z);
        *(float *)&v23 = (float)(*(float *)&v23 * z_low.m128_f32[0])
                       + (float)((float)(p->y * v22) + (float)(p->x * v21));
        v19 = -1;
        p_z = &p->z;
        for ( i = 0; i != count; ++i )
        {
          if ( v17[i] )
          {
            v26 = *(unsigned int *)p_z;
            *(float *)&v26 = (float)(*(float *)&v26 * z_low.m128_f32[0])
                           + (float)((float)(*(p_z - 1) * v22) + (float)(*(p_z - 2) * v21));
            if ( v19 == -1 )
            {
              v19 = i;
            }
            else
            {
              v12 = *(float *)&v26 <= *(float *)&v23;
              *(float *)&v26 = fmaxf(*(float *)&v26, *(float *)&v23);
              if ( !v12 )
                v19 = i;
            }
          }
          else
          {
            v26 = v23;
          }
          p_z += 3;
          v23 = v26;
        }
      }
      if ( v20 == v8 && v19 == v8 )
      {
LABEL_49:
        v17[v48] = 3;
        return v8;
      }
      if ( v20 != -1 && v20 != v19 )
      {
        z_low = (__m128)LODWORD(v42);
        v27 = v42 + -40.0;
        if ( v42 >= (float)(v42 + -40.0) )
        {
          do
          {
            v43 = v27;
            sincosf(v27 * 0.017453292, &v45, &v44);
            if ( count <= 0 )
            {
              v32 = -1;
              if ( v20 == v8 )
                goto LABEL_43;
            }
            else
            {
              v28 = (float)((float)((float)(v41 * v44) + (float)(v53.m128_f32[0] * v45)) * 0.025) + x;
              v29 = (float)((float)((float)(v40 * v44) + (float)(v52.m128_f32[0] * v45)) * 0.025) + y;
              v30 = (float)((float)((float)(v44 * v51.m128_f32[0]) + (float)(v45 * v54.z)) * 0.025) + z;
              v31 = LODWORD(p->z);
              *(float *)&v31 = (float)(*(float *)&v31 * v30) + (float)((float)(p->y * v29) + (float)(p->x * v28));
              v32 = -1;
              v33 = &p->z;
              for ( j = 0; j != count; ++j )
              {
                if ( v17[j] )
                {
                  v35 = *(unsigned int *)v33;
                  *(float *)&v35 = (float)(*(float *)&v35 * v30)
                                 + (float)((float)(*(v33 - 1) * v29) + (float)(*(v33 - 2) * v28));
                  if ( v32 == -1 )
                  {
                    v32 = j;
                  }
                  else
                  {
                    v12 = *(float *)&v35 <= *(float *)&v31;
                    *(float *)&v35 = fmaxf(*(float *)&v35, *(float *)&v31);
                    if ( !v12 )
                      v32 = j;
                  }
                }
                else
                {
                  v35 = v31;
                }
                v33 += 3;
                v31 = v35;
              }
              if ( v20 == v8 )
              {
LABEL_43:
                if ( v32 == v8 )
                  goto LABEL_49;
              }
            }
            v27 = v43 + 5.0;
            z_low = (__m128)LODWORD(v42);
            v20 = v32;
          }
          while ( v42 >= (float)(v43 + 5.0) );
        }
      }
      v18 += 45;
    }
    while ( (unsigned int)v18 < 0x169 );
    v17[v48] = 0;
    v4 = v50;
    v5 = v49;
    if ( count <= 0 )
      goto LABEL_14;
LABEL_4:
    z_low = (__m128)LODWORD(p->z);
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * z) + (float)((float)(p->y * y) + (float)(p->x * x));
    element = v4->element;
    v8 = -1;
    v9 = &p->z;
    for ( k = 0; k != count; ++k )
    {
      if ( element[k] )
      {
        v11 = (__m128)*(unsigned int *)v9;
        v11.m128_f32[0] = (float)(v11.m128_f32[0] * z) + (float)((float)(*(v9 - 1) * y) + (float)(*(v9 - 2) * x));
        if ( v8 == -1 )
        {
          v8 = k;
        }
        else
        {
          v12 = v11.m128_f32[0] <= z_low.m128_f32[0];
          v11.m128_f32[0] = fmaxf(v11.m128_f32[0], z_low.m128_f32[0]);
          if ( !v12 )
            v8 = k;
        }
      }
      else
      {
        v11 = z_low;
      }
      v9 += 3;
      z_low = v11;
    }
  }
  return v8;
}


// Address: 0x1dc6550 | Name: _ZN19ConvexDecomposition5ArrayINS_5PlaneEE3AddES1_
// local variable allocation has failed, the output may be wrong!
ConvexDecomposition::Plane *__fastcall ConvexDecomposition::Array<ConvexDecomposition::Plane>::Add(
        ConvexDecomposition::Array<ConvexDecomposition::Plane> *this,
        ConvexDecomposition::Plane t)
{
  int count; // r15d
  int v3; // ecx
  ConvexDecomposition::Plane *element; // r14
  ConvexDecomposition::Plane *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  ConvexDecomposition::Plane *v8; // rax

  count = this->count;
  if ( count == this->array_size )
  {
    v3 = 16;
    if ( count )
      v3 = 2 * count;
    element = this->element;
    this->array_size = v3;
    v5 = (ConvexDecomposition::Plane *)malloc(16LL * v3);
    this->element = v5;
    if ( count > 0 )
    {
      *v5 = *element;
      if ( count != 1 )
      {
        v5[1] = element[1];
        if ( this->count >= 3 )
        {
          v6 = 2;
          v7 = 2;
          do
          {
            this->element[v7] = element[v7];
            ++v6;
            ++v7;
          }
          while ( v6 < this->count );
        }
      }
      goto LABEL_11;
    }
    if ( element )
    {
LABEL_11:
      free(element);
      count = this->count;
    }
  }
  v8 = this->element;
  this->count = count + 1;
  v8[count] = (ConvexDecomposition::Plane)_mm_movelh_ps((__m128)t, *(__m128 *)((char *)&t + 8));
  return &this->element[this->count - 1];
}


