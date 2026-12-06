// Address: 0x1f47870 | Name: _ZN3RBX13csgfloat_initEv
int __cdecl RBX::csgfloat_init()
{
  int v0; // ebx
  float v1; // xmm2_4
  float v2; // xmm3_4
  double v3; // xmm0_8
  unsigned __int64 v4; // rbx
  float v5; // xmm5_4
  unsigned __int64 v6; // rax
  float v7; // xmm3_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  float v14; // [rsp+10h] [rbp-28h]
  float v15; // [rsp+10h] [rbp-28h]
  float v16; // [rsp+14h] [rbp-24h]
  float v17; // [rsp+14h] [rbp-24h]
  float v18; // [rsp+18h] [rbp-20h]
  float v19; // [rsp+18h] [rbp-20h]
  float v20; // [rsp+1Ch] [rbp-1Ch]
  float v21; // [rsp+20h] [rbp-18h]
  float v22; // [rsp+24h] [rbp-14h]
  float v23; // [rsp+28h] [rbp-10h]

  v0 = 0;
  if ( !byte_2AB7ABC )
  {
    dword_2AB7AC0 = 1065353216;
    v1 = 1.0;
    v2 = 1.0;
    do
    {
      v1 = v1 + v1;
      dword_2AB7AC0 = LODWORD(v1);
      v2 = (float)(v2 * 0.5) * 0.5;
    }
    while ( (float)(v2 + 1.0) != 1.0 );
    v23 = v2;
    LODWORD(v3) = 1065353216;
    *(float *)&dword_2AB7AC0 = v1 + 1.0;
    dword_2AB7AC4 = 1065353216;
    v4 = 0;
    v21 = 1.0;
    while ( __fpclassifyf(*(float *)&v3 * 0.0625) == 4 )
    {
      v21 = v21 * 0.5;
      dword_2AB7AC4 = LODWORD(v21);
      ++v4;
      *(_QWORD *)&v3 = COERCE_UNSIGNED_INT(*(float *)&v3 * 0.0625);
      if ( v4 >= 0x2000 )
      {
        if ( v4 == 0x2000 )
        {
LABEL_13:
          v0 = -1;
          if ( byte_2AB79D0 )
            FLog::FastLogFormatted(
              byte_2AB79D0,
              "csgfloat_init: iterations exhausted while calculating plane coefficient bounds",
              v3);
          return v0;
        }
        break;
      }
    }
    dword_2AB7AC8 = 1065353216;
    v5 = 1.0;
    v6 = 0;
    *(_QWORD *)&v3 = 1098907648;
    v7 = 1.0;
    while ( 1 )
    {
      v8 = v7 * 16.0;
      if ( fabs(v8) == INFINITY )
        break;
      v5 = v5 + v5;
      dword_2AB7AC8 = LODWORD(v5);
      v7 = v8 * 16.0;
      if ( fabs(v7) == INFINITY )
        break;
      v5 = v5 + v5;
      dword_2AB7AC8 = LODWORD(v5);
      v6 += 2LL;
      if ( v6 >= 0x2000 )
      {
        if ( v6 == 0x2000 )
          goto LABEL_13;
        break;
      }
    }
    v22 = v5;
    v9 = nextafterf(1.0, INFINITY);
    v18 = (float)((float)((float)(v9 + -1.0) * 0.5) + 0.0) + (float)((float)((float)(v9 + -1.0) * 0.5) + 0.0);
    v10 = (float)(nextafterf(2.0, INFINITY) + -2.0) * 0.5;
    v19 = v18 + v10;
    v16 = (float)((float)((float)(nextafterf(4.0, INFINITY) + -4.0) * 0.5)
                + (float)((float)((float)(v19 + 0.0) + v10) + (float)((float)(v19 + 0.0) + v10)))
        + (float)((float)(v19 + 0.0) + v10);
    v11 = (float)(nextafterf(6.0, INFINITY) + -6.0) * 0.5;
    v17 = v16 + v11;
    *(float *)&dword_2AB7ACC = v17;
    v14 = (float)(v17 + 0.0) + v11;
    v20 = (float)((float)((float)(nextafterf(12.0, INFINITY) + -12.0) * 0.5) + (float)(v14 + v14)) + v14;
    v15 = (float)((float)((float)(nextafterf(18.0, INFINITY) + -18.0) * 0.5) + v20) + v14;
    v12 = (float)((float)(nextafterf(24.0, INFINITY) + -24.0) * 0.5) + v15;
    dword_2AB7AD0 = LODWORD(v12);
    if ( byte_2AB79D8 )
      FLog::FastLogFormatted(
        byte_2AB79D8,
        "csgfloat_init: CSG_EPSILON %e, CSG_SPLITTER %f, CSG_LIMIT_2x2 %e, CSG_LIMIT_3x3 %e, CSG_LIMIT_4x4 %e, CSG_MIN_CO"
        "EFFICIENT %e, CSG_MAX_COEFFICIENT %e, 3x3m %e 4x4m %e, CSGv2SnapPlanes: %d",
        stru_2AB7A60.value,
        v23,
        (float)(v1 + 1.0),
        v19,
        v17,
        v12,
        v21,
        v22,
        6.0,
        0x4038000000000000LL);
    byte_2AB7ABC = 1;
    return 0;
  }
  return v0;
}


// Address: 0x1f47c60 | Name: _ZN3RBX10twoProductEPfS0_ff
void __fastcall RBX::twoProduct(
        RBX::csgfloat_t *prod,
        RBX::csgfloat_t *err,
        float a3,
        RBX::csgfloat_t a,
        RBX::csgfloat_t b)
{
  float v5; // xmm5_4

  *prod = a3 * a;
  v5 = (float)(a3 - (float)(*(float *)&dword_2AB7AC0 * a3)) + (float)(*(float *)&dword_2AB7AC0 * a3);
  *err = (float)((float)(a
                       - (float)((float)(a - (float)(*(float *)&dword_2AB7AC0 * a))
                               + (float)(*(float *)&dword_2AB7AC0 * a)))
               * (float)(a3 - v5))
       + (float)((float)(v5
                       * (float)(a
                               - (float)((float)(a - (float)(*(float *)&dword_2AB7AC0 * a))
                                       + (float)(*(float *)&dword_2AB7AC0 * a))))
               + (float)((float)((float)((float)(a - (float)(*(float *)&dword_2AB7AC0 * a))
                                       + (float)(*(float *)&dword_2AB7AC0 * a))
                               * (float)(a3 - v5))
                       + (float)((float)(v5
                                       * (float)((float)(a - (float)(*(float *)&dword_2AB7AC0 * a))
                                               + (float)(*(float *)&dword_2AB7AC0 * a)))
                               - (float)(a3 * a))));
}


// Address: 0x1f47cd0 | Name: _ZN3RBX17balance_exponentsEPfm
void __fastcall RBX::balance_exponents(RBX::csgfloat_t *buf, size_t n)
{
  __int64 v2; // rax
  int v3; // r12d
  __int64 v4; // rbx
  int v5; // ebp
  int v6; // eax
  int v7; // ebp
  __int64 i; // rbx
  float v9; // xmm0_4
  int exponent[13]; // [rsp+0h] [rbp-34h] BYREF

  exponent[0] = HIDWORD(v2);
  frexpf(*buf, exponent);
  v3 = exponent[0];
  if ( n < 2 )
  {
    v6 = exponent[0];
    if ( !n )
      return;
  }
  else
  {
    v4 = 1;
    v5 = exponent[0];
    do
    {
      frexpf(buf[v4], exponent);
      v6 = exponent[0];
      if ( v3 < exponent[0] )
        v3 = exponent[0];
      if ( v5 <= exponent[0] )
        v6 = v5;
      ++v4;
      v5 = v6;
    }
    while ( n != v4 );
  }
  v7 = (v6 + v3) / 2;
  for ( i = 0; i != n; ++i )
  {
    v9 = frexpf(buf[i], exponent);
    exponent[0] -= v7;
    buf[i] = ldexpf(v9, exponent[0]);
  }
}


// Address: 0x1f47da0 | Name: _ZN3RBX20csgclamp_coefficientEf
RBX::csgfloat_t __fastcall RBX::csgclamp_coefficient(__m128 a1, RBX::csgfloat_t a)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  __m128 v4; // xmm3

  v2 = fabs(a1.m128_f32[0]);
  v3 = 0.0;
  if ( *(float *)&dword_2AB7AC4 <= v2 )
  {
    if ( v2 <= *(float *)&dword_2AB7AC8 )
    {
      if ( v2 == INFINITY )
        a1.m128_i32[0] = 0;
    }
    else
    {
      v4.m128_i32[0] = 0;
      a1 = _mm_cmplt_ss(a1, v4);
      a1.m128_i32[0] = a1.m128_i32[0] & COERCE_UNSIGNED_INT(-*(float *)&dword_2AB7AC8)
                     | _mm_andnot_ps(a1, (__m128)(unsigned int)dword_2AB7AC8).m128_u32[0];
    }
    return a1.m128_f32[0];
  }
  return v3;
}


// Address: 0x1f47e00 | Name: _ZN3RBX13csgsnap_planeEPf
void __fastcall RBX::csgsnap_plane(RBX::csgfloat_t *pl)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm0
  float v3; // xmm1_4
  float v4; // xmm2_4
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  float v7; // xmm1_4
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  float v10; // xmm2_4
  float v11; // xmm1_4
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  float v14; // xmm1_4
  __int32 v15; // xmm2_4
  __m128 v16; // xmm1
  float v17; // [rsp+0h] [rbp-48h]
  float v18; // [rsp+4h] [rbp-44h]
  float v19; // [rsp+8h] [rbp-40h]
  float v20; // [rsp+Ch] [rbp-3Ch]
  float v21; // [rsp+10h] [rbp-38h]
  __m128 v22; // [rsp+20h] [rbp-28h]
  __m128 v23; // [rsp+30h] [rbp-18h]

  v2 = (__m128)*(unsigned int *)pl;
  v23 = (__m128)*(unsigned __int64 *)(pl + 1);
  v1 = _mm_mul_ps(v23, v23);
  v18 = *(float *)&dword_2AB7AC4;
  v22 = (__m128)(unsigned int)dword_2AB7AC8;
  v21 = -*(float *)&dword_2AB7AC8;
  v19 = fsqrt(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] + (float)((float)(v2.m128_f32[0] * v2.m128_f32[0]) + v1.m128_f32[0]));
  v2.m128_f32[0] = rintf((float)(v2.m128_f32[0] / v19) * 4096.0) * 0.00024414062;
  *pl = v2.m128_f32[0];
  v3 = fabs(v2.m128_f32[0]);
  v17 = 0.0;
  v4 = 0.0;
  if ( v18 <= v3 )
  {
    if ( v3 <= v22.m128_f32[0] )
    {
      if ( v3 == INFINITY )
        v2.m128_i32[0] = 0;
    }
    else
    {
      v5.m128_i32[0] = 0;
      v2 = _mm_cmplt_ss(v2, v5);
      v2.m128_i32[0] = _mm_andnot_ps(v2, v22).m128_u32[0] | v2.m128_i32[0] & LODWORD(v21);
    }
    v4 = v2.m128_f32[0];
  }
  v20 = v4;
  *pl = v4;
  v6 = v23;
  v6.m128_f32[0] = rintf((float)(v23.m128_f32[0] / v19) * 4096.0) * 0.00024414062;
  pl[1] = v6.m128_f32[0];
  v7 = fabs(v6.m128_f32[0]);
  if ( v18 <= v7 )
  {
    if ( v7 <= v22.m128_f32[0] )
    {
      if ( v7 == INFINITY )
        v6.m128_i32[0] = 0;
    }
    else
    {
      v8.m128_i32[0] = 0;
      v6 = _mm_cmplt_ss(v6, v8);
      v6.m128_i32[0] = _mm_andnot_ps(v6, v22).m128_u32[0] | v6.m128_i32[0] & LODWORD(v21);
    }
    v17 = v6.m128_f32[0];
  }
  pl[1] = v17;
  v9 = _mm_shuffle_ps(v23, v23, 229);
  v9.m128_f32[0] = rintf((float)(v9.m128_f32[0] / v19) * 4096.0) * 0.00024414062;
  pl[2] = v9.m128_f32[0];
  v10 = fabs(v9.m128_f32[0]);
  v11 = 0.0;
  if ( v18 <= v10 )
  {
    if ( v10 <= v22.m128_f32[0] )
    {
      if ( v10 == INFINITY )
        v9.m128_i32[0] = 0;
    }
    else
    {
      v12.m128_i32[0] = 0;
      v9 = _mm_cmplt_ss(v9, v12);
      v9.m128_i32[0] = _mm_andnot_ps(v9, v22).m128_u32[0] | v9.m128_i32[0] & LODWORD(v21);
    }
    v11 = v9.m128_f32[0];
  }
  pl[2] = v11;
  v13 = (__m128)*((unsigned int *)pl + 3);
  v13.m128_f32[0] = rintf(
                      (float)((float)(v13.m128_f32[0] / v19)
                            * fsqrt((float)(v11 * v11) + (float)((float)(v17 * v17) + (float)(v20 * v20))))
                    * 4096.0)
                  * 0.00024414062;
  pl[3] = v13.m128_f32[0];
  v14 = fabs(v13.m128_f32[0]);
  v15 = 0;
  if ( v18 <= v14 )
  {
    if ( v14 <= v22.m128_f32[0] )
    {
      if ( v14 == INFINITY )
        v13.m128_i32[0] = 0;
    }
    else
    {
      v16.m128_i32[0] = 0;
      v13 = _mm_cmplt_ss(v13, v16);
      v13.m128_i32[0] = _mm_andnot_ps(v13, v22).m128_u32[0] | LODWORD(v21) & v13.m128_i32[0];
    }
    v15 = v13.m128_i32[0];
  }
  *((_DWORD *)pl + 3) = v15;
}


// Address: 0x1f48070 | Name: _ZN3RBX32csgclamp_coefficient_significandEf
RBX::csgfloat_t __fastcall RBX::csgclamp_coefficient_significand(__m128i a1, RBX::csgfloat_t csg_a)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // esi
  int v5; // ecx
  bool v6; // cc
  unsigned int v7; // edx
  void *v8; // rsi

  if ( *(float *)a1.m128i_i32 != 0.0 )
  {
    v2 = _mm_cvtsi128_si32(a1);
    v3 = v2 & 0x80000000;
    v4 = (unsigned __int8)(v2 >> 23);
    v5 = v2 & 0x7FFFFF;
    v6 = v4 <= 0x8A;
    v7 = 139;
    if ( v4 <= 0x8A )
      v7 = v4;
    v8 = &unk_7FFFFF;
    if ( v6 )
      LODWORD(v8) = v5;
    if ( v7 <= 0x86 )
    {
      LODWORD(v8) = (unsigned int)v8 >> (-121 - v7) << (-121 - v7);
      if ( (int)(135 - v7) >= 24 )
      {
        v7 = 112;
        LODWORD(v8) = 0;
      }
    }
    a1.m128i_i32[0] = (unsigned int)v8 | v3 | (v7 << 23);
  }
  return *(RBX::csgfloat_t *)a1.m128i_i32;
}


// Address: 0x1f480e0 | Name: _ZN3RBX14csgclamp_planeEPf
void __fastcall RBX::csgclamp_plane(RBX::csgfloat_t *pl)
{
  __m128i v1; // xmm1
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // esi
  int v5; // ecx
  bool v6; // cc
  unsigned int v7; // edx
  void *v8; // rsi
  __m128i v9; // xmm1
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // esi
  int v13; // ecx
  bool v14; // cc
  unsigned int v15; // edx
  void *v16; // rsi
  __m128i v17; // xmm1
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // esi
  int v21; // ecx
  bool v22; // cc
  unsigned int v23; // edx
  void *v24; // rsi
  __m128i v25; // xmm1
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // esi
  int v29; // ecx
  bool v30; // cc
  unsigned int v31; // edx
  void *v32; // rsi
  float v33; // xmm2_4
  __m128 v34; // xmm1
  float v35; // xmm0_4
  __m128 v36; // xmm4
  float v37; // xmm5_4
  __int32 v38; // xmm3_4
  __int32 v39; // xmm6_4
  __m128 v40; // xmm5
  __m128 v41; // xmm4
  float v42; // xmm5_4
  __m128 v43; // xmm3
  __m128 v44; // xmm4
  float v45; // xmm5_4
  __int32 v46; // xmm3_4
  __int32 v47; // xmm6_4
  __m128 v48; // xmm5
  __m128 v49; // xmm4
  float v50; // xmm5_4

  if ( stru_2AB7A90.value )
    RBX::balance_exponents(pl, 4u);
  if ( stru_2AB7AA8.value )
  {
    v1 = _mm_cvtsi32_si128(*(_DWORD *)pl);
    if ( *(float *)v1.m128i_i32 != 0.0 )
    {
      v2 = _mm_cvtsi128_si32(v1);
      v3 = v2 & 0x80000000;
      v4 = (unsigned __int8)(v2 >> 23);
      v5 = v2 & 0x7FFFFF;
      v6 = v4 <= 0x8A;
      v7 = 139;
      if ( v4 <= 0x8A )
        v7 = v4;
      v8 = &unk_7FFFFF;
      if ( v6 )
        LODWORD(v8) = v5;
      if ( v7 <= 0x86 )
      {
        LODWORD(v8) = (unsigned int)v8 >> (-121 - v7) << (-121 - v7);
        if ( (int)(135 - v7) >= 24 )
        {
          v7 = 112;
          LODWORD(v8) = 0;
        }
      }
      v1 = _mm_cvtsi32_si128((unsigned int)v8 | v3 | (v7 << 23));
    }
    *(_DWORD *)pl = _mm_cvtsi128_si32(v1);
    v9 = _mm_cvtsi32_si128(*((_DWORD *)pl + 1));
    if ( *(float *)v9.m128i_i32 != 0.0 )
    {
      v10 = _mm_cvtsi128_si32(v9);
      v11 = v10 & 0x80000000;
      v12 = (unsigned __int8)(v10 >> 23);
      v13 = v10 & 0x7FFFFF;
      v14 = v12 <= 0x8A;
      v15 = 139;
      if ( v12 <= 0x8A )
        v15 = v12;
      v16 = &unk_7FFFFF;
      if ( v14 )
        LODWORD(v16) = v13;
      if ( v15 <= 0x86 )
      {
        LODWORD(v16) = (unsigned int)v16 >> (-121 - v15) << (-121 - v15);
        if ( (int)(135 - v15) >= 24 )
        {
          v15 = 112;
          LODWORD(v16) = 0;
        }
      }
      v9 = _mm_cvtsi32_si128((unsigned int)v16 | v11 | (v15 << 23));
    }
    *((_DWORD *)pl + 1) = _mm_cvtsi128_si32(v9);
    v17 = _mm_cvtsi32_si128(*((_DWORD *)pl + 2));
    if ( *(float *)v17.m128i_i32 != 0.0 )
    {
      v18 = _mm_cvtsi128_si32(v17);
      v19 = v18 & 0x80000000;
      v20 = (unsigned __int8)(v18 >> 23);
      v21 = v18 & 0x7FFFFF;
      v22 = v20 <= 0x8A;
      v23 = 139;
      if ( v20 <= 0x8A )
        v23 = v20;
      v24 = &unk_7FFFFF;
      if ( v22 )
        LODWORD(v24) = v21;
      if ( v23 <= 0x86 )
      {
        LODWORD(v24) = (unsigned int)v24 >> (-121 - v23) << (-121 - v23);
        if ( (int)(135 - v23) >= 24 )
        {
          v23 = 112;
          LODWORD(v24) = 0;
        }
      }
      v17 = _mm_cvtsi32_si128((unsigned int)v24 | v19 | (v23 << 23));
    }
    *((_DWORD *)pl + 2) = _mm_cvtsi128_si32(v17);
    v25 = _mm_cvtsi32_si128(*((_DWORD *)pl + 3));
    if ( *(float *)v25.m128i_i32 != 0.0 )
    {
      v26 = _mm_cvtsi128_si32(v25);
      v27 = v26 & 0x80000000;
      v28 = (unsigned __int8)(v26 >> 23);
      v29 = v26 & 0x7FFFFF;
      v30 = v28 <= 0x8A;
      v31 = 139;
      if ( v28 <= 0x8A )
        v31 = v28;
      v32 = &unk_7FFFFF;
      if ( v30 )
        LODWORD(v32) = v29;
      if ( v31 <= 0x86 )
      {
        LODWORD(v32) = (unsigned int)v32 >> (-121 - v31) << (-121 - v31);
        if ( (int)(135 - v31) >= 24 )
        {
          v31 = 112;
          LODWORD(v32) = 0;
        }
      }
      v25 = _mm_cvtsi32_si128((unsigned int)v32 | v27 | (v31 << 23));
    }
    *((_DWORD *)pl + 3) = _mm_cvtsi128_si32(v25);
  }
  else
  {
    v33 = *(float *)&dword_2AB7AC4;
    v34 = (__m128)(unsigned int)dword_2AB7AC8;
    v35 = -*(float *)&dword_2AB7AC8;
    v36 = (__m128)*(unsigned int *)pl;
    v37 = fabs(v36.m128_f32[0]);
    v38 = 0;
    v39 = 0;
    if ( *(float *)&dword_2AB7AC4 <= v37 )
    {
      if ( v37 <= *(float *)&dword_2AB7AC8 )
      {
        if ( v37 == INFINITY )
          v36.m128_i32[0] = 0;
      }
      else
      {
        v40.m128_i32[0] = 0;
        v36 = _mm_cmplt_ss(v36, v40);
        v36.m128_i32[0] = _mm_andnot_ps(v36, (__m128)(unsigned int)dword_2AB7AC8).m128_u32[0]
                        | v36.m128_i32[0] & LODWORD(v35);
      }
      v39 = v36.m128_i32[0];
    }
    *(_DWORD *)pl = v39;
    v41 = (__m128)*((unsigned int *)pl + 1);
    v42 = fabs(v41.m128_f32[0]);
    if ( v33 <= v42 )
    {
      if ( v42 <= v34.m128_f32[0] )
      {
        if ( v42 == INFINITY )
          v41.m128_i32[0] = 0;
      }
      else
      {
        v43.m128_i32[0] = 0;
        v41 = _mm_cmplt_ss(v41, v43);
        v41.m128_i32[0] = _mm_andnot_ps(v41, v34).m128_u32[0] | v41.m128_i32[0] & LODWORD(v35);
      }
      v38 = v41.m128_i32[0];
    }
    *((_DWORD *)pl + 1) = v38;
    v44 = (__m128)*((unsigned int *)pl + 2);
    v45 = fabs(v44.m128_f32[0]);
    v46 = 0;
    v47 = 0;
    if ( v33 <= v45 )
    {
      if ( v45 <= v34.m128_f32[0] )
      {
        if ( v45 == INFINITY )
          v44.m128_i32[0] = 0;
      }
      else
      {
        v48.m128_i32[0] = 0;
        v44 = _mm_cmplt_ss(v44, v48);
        v44.m128_i32[0] = _mm_andnot_ps(v44, v34).m128_u32[0] | v44.m128_i32[0] & LODWORD(v35);
      }
      v47 = v44.m128_i32[0];
    }
    *((_DWORD *)pl + 2) = v47;
    v49 = (__m128)*((unsigned int *)pl + 3);
    v50 = fabs(v49.m128_f32[0]);
    if ( v33 <= v50 )
    {
      if ( v50 <= v34.m128_f32[0] )
      {
        if ( v50 == INFINITY )
          v49.m128_i32[0] = 0;
      }
      else
      {
        v49 = _mm_cmplt_ss(v49, (__m128)0LL);
        v49.m128_i32[0] = _mm_andnot_ps(v49, v34).m128_u32[0] | LODWORD(v35) & v49.m128_i32[0];
      }
      v46 = v49.m128_i32[0];
    }
    *((_DWORD *)pl + 3) = v46;
  }
}


// Address: 0x1f48400 | Name: _ZN3RBX9robust2x2Effff
RBX::csgfloat_t __fastcall RBX::robust2x2(
        float xmm0_4_0,
        RBX::csgfloat_t a0,
        RBX::csgfloat_t a1,
        RBX::csgfloat_t b0,
        RBX::csgfloat_t b1)
{
  float v5; // xmm7_4
  float v6; // xmm0_4
  float v7; // xmm4_4
  RBX::csgfloat_t v10[6]; // [rsp+4h] [rbp-18h] BYREF

  v10[0] = xmm0_4_0 * b0;
  v5 = (float)(xmm0_4_0 - (float)(*(float *)&dword_2AB7AC0 * xmm0_4_0)) + (float)(*(float *)&dword_2AB7AC0 * xmm0_4_0);
  v10[1] = (float)((float)(b0
                         - (float)((float)(b0 - (float)(*(float *)&dword_2AB7AC0 * b0))
                                 + (float)(*(float *)&dword_2AB7AC0 * b0)))
                 * (float)(xmm0_4_0 - v5))
         + (float)((float)(v5
                         * (float)(b0
                                 - (float)((float)(b0 - (float)(*(float *)&dword_2AB7AC0 * b0))
                                         + (float)(*(float *)&dword_2AB7AC0 * b0))))
                 + (float)((float)((float)((float)(b0 - (float)(*(float *)&dword_2AB7AC0 * b0))
                                         + (float)(*(float *)&dword_2AB7AC0 * b0))
                                 * (float)(xmm0_4_0 - v5))
                         + (float)((float)(v5
                                         * (float)((float)(b0 - (float)(*(float *)&dword_2AB7AC0 * b0))
                                                 + (float)(*(float *)&dword_2AB7AC0 * b0)))
                                 - (float)(xmm0_4_0 * b0))));
  v6 = -a0;
  v10[2] = (float)-a0 * a1;
  v7 = (float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6)) + (float)(*(float *)&dword_2AB7AC0 * v6);
  v10[3] = (float)((float)(a1
                         - (float)((float)(a1 - (float)(*(float *)&dword_2AB7AC0 * a1))
                                 + (float)(*(float *)&dword_2AB7AC0 * a1)))
                 * (float)(v6 - v7))
         + (float)((float)(v7
                         * (float)(a1
                                 - (float)((float)(a1 - (float)(*(float *)&dword_2AB7AC0 * a1))
                                         + (float)(*(float *)&dword_2AB7AC0 * a1))))
                 + (float)((float)((float)((float)(a1 - (float)(*(float *)&dword_2AB7AC0 * a1))
                                         + (float)(*(float *)&dword_2AB7AC0 * a1))
                                 * (float)(v6 - v7))
                         + (float)((float)(v7
                                         * (float)((float)(a1 - (float)(*(float *)&dword_2AB7AC0 * a1))
                                                 + (float)(*(float *)&dword_2AB7AC0 * a1)))
                                 - (float)(v6 * a1))));
  return v10[RBX::distill(v10, 4u) - 1];
}


// Address: 0x1f48500 | Name: _ZN3RBX7distillEPfm
size_t __fastcall RBX::distill(RBX::csgfloat_t *p, size_t plen)
{
  __int64 v3; // r9
  size_t v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  size_t v7; // rsi
  __m128 v8; // xmm4
  float v9; // xmm5_4
  __m128 v10; // xmm3
  __int64 v11; // rax
  float v12; // xmm3_4

  if ( plen )
  {
    v3 = 0;
    v4 = plen;
    while ( 1 )
    {
      if ( v4 == 1 )
      {
        v7 = 0;
        v6 = 0;
      }
      else
      {
        v5 = 1;
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = (__m128)LODWORD(p[v5 - 1]);
          v9 = p[v5];
          p[v5] = v9 + v8.m128_f32[0];
          v10.m128_f32[0] = (float)(v8.m128_f32[0] - (float)((float)(v9 + v8.m128_f32[0]) - v9))
                          + (float)(v9
                                  - (float)((float)(v9 + v8.m128_f32[0]) - (float)((float)(v9 + v8.m128_f32[0]) - v9)));
          v11 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss(v8, v10)) & 1;
          if ( v10.m128_f32[0] != 0.0 )
            p[v7++] = v10.m128_f32[0];
          v6 += v11;
          ++v5;
        }
        while ( v4 != v5 );
      }
      v12 = p[v4 - 1];
      if ( v12 != 0.0 )
        p[v7++] = v12;
      v4 = v7;
      if ( !v7 )
      {
        *p = 0.0;
        return 1;
      }
      if ( fabs(p[v7 - 1]) == INFINITY )
        break;
      if ( !v6 )
        return v4;
      if ( ++v3 >= plen )
        goto LABEL_18;
    }
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "distill: sum went out of whack: %e", p[v7 - 1]);
  }
  else
  {
    v4 = 0;
LABEL_18:
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "distill: iterations exhausted, plen %zu/%zu %e", v4, plen, p[v4 - 1]);
  }
  return v4;
}


// Address: 0x1f48650 | Name: _ZN3RBX9robust3x3Efffffffff
RBX::csgfloat_t __fastcall RBX::robust3x3(
        RBX::csgfloat_t a0,
        RBX::csgfloat_t a1,
        RBX::csgfloat_t a2,
        RBX::csgfloat_t b0,
        RBX::csgfloat_t b1,
        RBX::csgfloat_t b2,
        RBX::csgfloat_t c0,
        RBX::csgfloat_t c1,
        RBX::csgfloat_t c2)
{
  RBX::csgfloat_t v10[3]; // [rsp+Ch] [rbp-8Ch] BYREF
  RBX::csgfloat_t v11[3]; // [rsp+18h] [rbp-80h] BYREF
  RBX::csgfloat_t v12[2]; // [rsp+24h] [rbp-74h] BYREF
  RBX::csgfloat_t v13; // [rsp+2Ch] [rbp-6Ch]
  RBX::csgfloat_t p[26]; // [rsp+30h] [rbp-68h] BYREF

  v12[0] = a0;
  v12[1] = a1;
  v13 = a2;
  v11[0] = b0;
  v11[1] = b1;
  v11[2] = b2;
  v10[0] = c0;
  v10[1] = c1;
  v10[2] = c2;
  RBX::expand3x3(p, 0x18u, v12, v11, v10);
  return p[RBX::distill(p, 0x18u) - 1];
}


// Address: 0x1f486e0 | Name: _ZN3RBXL9expand3x3EPfmPKfS2_S2_
size_t __fastcall RBX::expand3x3(
        RBX::csgfloat_t *buf,
        size_t cap,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c)
{
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm8_4
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v12; // xmm5_4
  RBX::csgfloat_t v13; // xmm2_4
  float v14; // xmm5_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm6_4
  float v19; // xmm2_4
  RBX::csgfloat_t v20; // xmm0_4
  float v21; // xmm5_4
  float v22; // xmm6_4
  RBX::csgfloat_t v23; // xmm3_4
  float v24; // xmm5_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  float v27; // xmm4_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  RBX::csgfloat_t v30; // xmm0_4
  float v31; // xmm5_4
  float v32; // xmm6_4
  RBX::csgfloat_t v33; // xmm3_4
  float v34; // xmm5_4
  float v35; // xmm3_4
  float v36; // xmm4_4
  float v37; // xmm6_4
  float v38; // xmm2_4
  float v39; // xmm5_4
  float v40; // xmm6_4
  RBX::csgfloat_t v41; // xmm3_4
  float v42; // xmm5_4
  float v43; // xmm3_4
  float v44; // xmm4_4
  float v45; // xmm6_4
  float v46; // xmm2_4
  float v47; // xmm5_4
  float v48; // xmm6_4
  RBX::csgfloat_t v49; // xmm3_4
  float v50; // xmm4_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm5_4
  float v55; // xmm1_4
  float v56; // xmm4_4
  float v57; // xmm5_4
  RBX::csgfloat_t v58; // xmm2_4
  size_t result; // rax

  v5 = b[1];
  v6 = c[2];
  v7 = *a * v5;
  v8 = *(float *)&dword_2AB7AC0;
  v9 = (float)(*a - (float)(*a * *(float *)&dword_2AB7AC0)) + (float)(*a * *(float *)&dword_2AB7AC0);
  v10 = (float)((float)(v5
                      - (float)((float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0))
                              + (float)(v5 * *(float *)&dword_2AB7AC0)))
              * (float)(*a - v9))
      + (float)((float)(v9
                      * (float)(v5
                              - (float)((float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0))
                                      + (float)(v5 * *(float *)&dword_2AB7AC0))))
              + (float)((float)((float)((float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0))
                                      + (float)(v5 * *(float *)&dword_2AB7AC0))
                              * (float)(*a - v9))
                      + (float)((float)(v9
                                      * (float)((float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0))
                                              + (float)(v5 * *(float *)&dword_2AB7AC0)))
                              - v7)));
  *buf = v7 * v6;
  v11 = (float)(v6 - (float)(v6 * v8)) + (float)(v6 * v8);
  v12 = v6 - v11;
  buf[1] = (float)((float)(v7 - (float)((float)(v7 - (float)(v7 * v8)) + (float)(v7 * v8))) * (float)(v6 - v11))
         + (float)((float)((float)((float)(v7 - (float)(v7 * v8)) + (float)(v7 * v8)) * (float)(v6 - v11))
                 + (float)((float)(v11 * (float)(v7 - (float)((float)(v7 - (float)(v7 * v8)) + (float)(v7 * v8))))
                         + (float)((float)((float)((float)(v7 - (float)(v7 * v8)) + (float)(v7 * v8)) * v11)
                                 - (float)(v7 * v6))));
  v13 = v6 * v10;
  buf[2] = v13;
  buf[3] = (float)((float)(v10 - (float)((float)(v10 - (float)(v8 * v10)) + (float)(v8 * v10))) * v12)
         + (float)((float)((float)((float)(v10 - (float)(v8 * v10)) + (float)(v8 * v10)) * v12)
                 + (float)((float)(v11 * (float)(v10 - (float)((float)(v10 - (float)(v8 * v10)) + (float)(v8 * v10))))
                         + (float)((float)(v11 * (float)((float)(v10 - (float)(v8 * v10)) + (float)(v8 * v10))) - v13)));
  v14 = -*a;
  v15 = b[2];
  v16 = c[1];
  v17 = v15 * v14;
  v18 = (float)(v14 - (float)(v8 * v14)) + (float)(v8 * v14);
  v19 = (float)((float)(v15 - (float)((float)(v15 - (float)(v8 * v15)) + (float)(v8 * v15))) * (float)(v14 - v18))
      + (float)((float)(v18 * (float)(v15 - (float)((float)(v15 - (float)(v8 * v15)) + (float)(v8 * v15))))
              + (float)((float)((float)((float)(v15 - (float)(v8 * v15)) + (float)(v8 * v15)) * (float)(v14 - v18))
                      + (float)((float)(v18 * (float)((float)(v15 - (float)(v8 * v15)) + (float)(v8 * v15)))
                              - (float)(v15 * v14))));
  v20 = (float)(b[2] * v14) * v16;
  buf[4] = v20;
  v21 = (float)(v16 - (float)(v8 * v16)) + (float)(v8 * v16);
  v22 = v16 - v21;
  buf[5] = (float)((float)(v17 - (float)((float)(v17 - (float)(v8 * v17)) + (float)(v8 * v17))) * (float)(v16 - v21))
         + (float)((float)((float)((float)(v17 - (float)(v8 * v17)) + (float)(v8 * v17)) * (float)(v16 - v21))
                 + (float)((float)(v21 * (float)(v17 - (float)((float)(v17 - (float)(v8 * v17)) + (float)(v8 * v17))))
                         + (float)((float)((float)((float)(v17 - (float)(v8 * v17)) + (float)(v8 * v17)) * v21) - v20)));
  v23 = v16 * v19;
  buf[6] = v23;
  buf[7] = (float)((float)(v19 - (float)((float)(v19 - (float)(v8 * v19)) + (float)(v8 * v19))) * v22)
         + (float)((float)((float)((float)(v19 - (float)(v8 * v19)) + (float)(v8 * v19)) * v22)
                 + (float)((float)(v21 * (float)(v19 - (float)((float)(v19 - (float)(v8 * v19)) + (float)(v8 * v19))))
                         + (float)((float)(v21 * (float)((float)(v19 - (float)(v8 * v19)) + (float)(v8 * v19))) - v23)));
  v24 = a[1];
  v25 = b[2];
  v26 = *c;
  v27 = v24 * v25;
  v28 = (float)(v24 - (float)(v8 * v24)) + (float)(v8 * v24);
  v29 = (float)((float)(v25 - (float)((float)(v25 - (float)(v8 * v25)) + (float)(v8 * v25))) * (float)(v24 - v28))
      + (float)((float)(v28 * (float)(v25 - (float)((float)(v25 - (float)(v8 * v25)) + (float)(v8 * v25))))
              + (float)((float)((float)((float)(v25 - (float)(v8 * v25)) + (float)(v8 * v25)) * (float)(v24 - v28))
                      + (float)((float)(v28 * (float)((float)(v25 - (float)(v8 * v25)) + (float)(v8 * v25)))
                              - (float)(v24 * v25))));
  v30 = v27 * *c;
  buf[8] = v30;
  v31 = (float)(v26 - (float)(v8 * v26)) + (float)(v8 * v26);
  v32 = v26 - v31;
  buf[9] = (float)((float)(v27 - (float)((float)(v27 - (float)(v8 * v27)) + (float)(v8 * v27))) * (float)(v26 - v31))
         + (float)((float)((float)((float)(v27 - (float)(v8 * v27)) + (float)(v8 * v27)) * (float)(v26 - v31))
                 + (float)((float)(v31 * (float)(v27 - (float)((float)(v27 - (float)(v8 * v27)) + (float)(v8 * v27))))
                         + (float)((float)((float)((float)(v27 - (float)(v8 * v27)) + (float)(v8 * v27)) * v31) - v30)));
  v33 = v26 * v29;
  buf[10] = v33;
  buf[11] = (float)((float)(v29 - (float)((float)(v29 - (float)(v8 * v29)) + (float)(v8 * v29))) * v32)
          + (float)((float)((float)((float)(v29 - (float)(v8 * v29)) + (float)(v8 * v29)) * v32)
                  + (float)((float)(v31 * (float)(v29 - (float)((float)(v29 - (float)(v8 * v29)) + (float)(v8 * v29))))
                          + (float)((float)(v31 * (float)((float)(v29 - (float)(v8 * v29)) + (float)(v8 * v29))) - v33)));
  v34 = -a[1];
  v35 = c[2];
  v36 = *b * v34;
  v37 = (float)(*b - (float)(v8 * *b)) + (float)(v8 * *b);
  v38 = (float)((float)(*b - v37) * (float)(v34 - (float)((float)(v34 - (float)(v8 * v34)) + (float)(v8 * v34))))
      + (float)((float)((float)((float)(v34 - (float)(v8 * v34)) + (float)(v8 * v34)) * (float)(*b - v37))
              + (float)((float)(v37 * (float)(v34 - (float)((float)(v34 - (float)(v8 * v34)) + (float)(v8 * v34))))
                      + (float)((float)((float)((float)(v34 - (float)(v8 * v34)) + (float)(v8 * v34)) * v37) - v36)));
  buf[12] = v36 * v35;
  v39 = (float)(v35 - (float)(v8 * v35)) + (float)(v8 * v35);
  v40 = v35 - v39;
  buf[13] = (float)((float)(v36 - (float)((float)(v36 - (float)(v8 * v36)) + (float)(v8 * v36))) * (float)(v35 - v39))
          + (float)((float)((float)((float)(v36 - (float)(v8 * v36)) + (float)(v8 * v36)) * (float)(v35 - v39))
                  + (float)((float)(v39 * (float)(v36 - (float)((float)(v36 - (float)(v8 * v36)) + (float)(v8 * v36))))
                          + (float)((float)((float)((float)(v36 - (float)(v8 * v36)) + (float)(v8 * v36)) * v39)
                                  - (float)(v36 * v35))));
  v41 = v35 * v38;
  buf[14] = v41;
  buf[15] = (float)((float)(v38 - (float)((float)(v38 - (float)(v8 * v38)) + (float)(v8 * v38))) * v40)
          + (float)((float)((float)((float)(v38 - (float)(v8 * v38)) + (float)(v8 * v38)) * v40)
                  + (float)((float)(v39 * (float)(v38 - (float)((float)(v38 - (float)(v8 * v38)) + (float)(v8 * v38))))
                          + (float)((float)(v39 * (float)((float)(v38 - (float)(v8 * v38)) + (float)(v8 * v38))) - v41)));
  v42 = a[2];
  v43 = c[1];
  v44 = v42 * *b;
  v45 = (float)(*b - (float)(v8 * *b)) + (float)(v8 * *b);
  v46 = (float)((float)(*b - v45) * (float)(v42 - (float)((float)(v42 - (float)(v8 * v42)) + (float)(v8 * v42))))
      + (float)((float)((float)((float)(v42 - (float)(v8 * v42)) + (float)(v8 * v42)) * (float)(*b - v45))
              + (float)((float)(v45 * (float)(v42 - (float)((float)(v42 - (float)(v8 * v42)) + (float)(v8 * v42))))
                      + (float)((float)((float)((float)(v42 - (float)(v8 * v42)) + (float)(v8 * v42)) * v45) - v44)));
  buf[16] = v44 * v43;
  v47 = (float)(v43 - (float)(v8 * v43)) + (float)(v8 * v43);
  v48 = v43 - v47;
  buf[17] = (float)((float)(v44 - (float)((float)(v44 - (float)(v8 * v44)) + (float)(v8 * v44))) * (float)(v43 - v47))
          + (float)((float)((float)((float)(v44 - (float)(v8 * v44)) + (float)(v8 * v44)) * (float)(v43 - v47))
                  + (float)((float)(v47 * (float)(v44 - (float)((float)(v44 - (float)(v8 * v44)) + (float)(v8 * v44))))
                          + (float)((float)((float)((float)(v44 - (float)(v8 * v44)) + (float)(v8 * v44)) * v47)
                                  - (float)(v44 * v43))));
  v49 = v43 * v46;
  buf[18] = v49;
  buf[19] = (float)((float)(v46 - (float)((float)(v46 - (float)(v8 * v46)) + (float)(v8 * v46))) * v48)
          + (float)((float)((float)((float)(v46 - (float)(v8 * v46)) + (float)(v8 * v46)) * v48)
                  + (float)((float)(v47 * (float)(v46 - (float)((float)(v46 - (float)(v8 * v46)) + (float)(v8 * v46))))
                          + (float)((float)(v47 * (float)((float)(v46 - (float)(v8 * v46)) + (float)(v8 * v46))) - v49)));
  v50 = -a[2];
  v51 = b[1];
  v52 = *c;
  v53 = v51 * v50;
  v54 = (float)(v50 - (float)(v8 * v50)) + (float)(v8 * v50);
  v55 = (float)((float)(v51 - (float)((float)(v51 - (float)(v8 * v51)) + (float)(v8 * v51))) * (float)(v50 - v54))
      + (float)((float)(v54 * (float)(v51 - (float)((float)(v51 - (float)(v8 * v51)) + (float)(v8 * v51))))
              + (float)((float)((float)((float)(v51 - (float)(v8 * v51)) + (float)(v8 * v51)) * (float)(v50 - v54))
                      + (float)((float)(v54 * (float)((float)(v51 - (float)(v8 * v51)) + (float)(v8 * v51)))
                              - (float)(v51 * v50))));
  buf[20] = v53 * *c;
  v56 = (float)(v52 - (float)(v8 * v52)) + (float)(v8 * v52);
  v57 = v52 - v56;
  buf[21] = (float)((float)(v53 - (float)((float)(v53 - (float)(v8 * v53)) + (float)(v8 * v53))) * (float)(v52 - v56))
          + (float)((float)((float)((float)(v53 - (float)(v8 * v53)) + (float)(v8 * v53)) * (float)(v52 - v56))
                  + (float)((float)(v56 * (float)(v53 - (float)((float)(v53 - (float)(v8 * v53)) + (float)(v8 * v53))))
                          + (float)((float)((float)((float)(v53 - (float)(v8 * v53)) + (float)(v8 * v53)) * v56)
                                  - (float)(v53 * v52))));
  v58 = v52 * v55;
  buf[22] = v58;
  buf[23] = (float)((float)(v55 - (float)((float)(v55 - (float)(v8 * v55)) + (float)(v8 * v55))) * v57)
          + (float)((float)((float)((float)(v55 - (float)(v8 * v55)) + (float)(v8 * v55)) * v57)
                  + (float)((float)(v56 * (float)(v55 - (float)((float)(v55 - (float)(v8 * v55)) + (float)(v8 * v55))))
                          + (float)((float)(v56 * (float)((float)(v55 - (float)(v8 * v55)) + (float)(v8 * v55))) - v58)));
  return result;
}


// Address: 0x1f48d90 | Name: _ZN3RBX10robustdot3EPKfS1_
RBX::csgfloat_t __fastcall RBX::robustdot3(const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  float v4; // xmm5_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  RBX::csgfloat_t v13[6]; // [rsp+4h] [rbp-18h] BYREF

  v2 = *a;
  v3 = *b;
  v13[0] = *a * *b;
  v4 = (float)(v2 - (float)(v2 * *(float *)&dword_2AB7AC0)) + (float)(v2 * *(float *)&dword_2AB7AC0);
  v13[1] = (float)((float)(v3
                         - (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                 + (float)(v3 * *(float *)&dword_2AB7AC0)))
                 * (float)(v2 - v4))
         + (float)((float)(v4
                         * (float)(v3
                                 - (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                         + (float)(v3 * *(float *)&dword_2AB7AC0))))
                 + (float)((float)((float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                         + (float)(v3 * *(float *)&dword_2AB7AC0))
                                 * (float)(v2 - v4))
                         + (float)((float)(v4
                                         * (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                                 + (float)(v3 * *(float *)&dword_2AB7AC0)))
                                 - v13[0])));
  v5 = a[1];
  v6 = b[1];
  v13[2] = v5 * v6;
  v7 = (float)(v5 - (float)(*(float *)&dword_2AB7AC0 * v5)) + (float)(*(float *)&dword_2AB7AC0 * v5);
  v13[3] = (float)((float)(v6
                         - (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                 + (float)(*(float *)&dword_2AB7AC0 * v6)))
                 * (float)(v5 - v7))
         + (float)((float)(v7
                         * (float)(v6
                                 - (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                         + (float)(*(float *)&dword_2AB7AC0 * v6))))
                 + (float)((float)((float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                         + (float)(*(float *)&dword_2AB7AC0 * v6))
                                 * (float)(v5 - v7))
                         + (float)((float)(v7
                                         * (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                                 + (float)(*(float *)&dword_2AB7AC0 * v6)))
                                 - (float)(v5 * v6))));
  v8 = a[2];
  v9 = b[2];
  v13[4] = v8 * v9;
  v10 = (float)(v8 - (float)(*(float *)&dword_2AB7AC0 * v8)) + (float)(*(float *)&dword_2AB7AC0 * v8);
  v13[5] = (float)((float)(v9
                         - (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                 + (float)(*(float *)&dword_2AB7AC0 * v9)))
                 * (float)(v8 - v10))
         + (float)((float)(v10
                         * (float)(v9
                                 - (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                         + (float)(*(float *)&dword_2AB7AC0 * v9))))
                 + (float)((float)((float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                         + (float)(*(float *)&dword_2AB7AC0 * v9))
                                 * (float)(v8 - v10))
                         + (float)((float)(v10
                                         * (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                                 + (float)(*(float *)&dword_2AB7AC0 * v9)))
                                 - (float)(v8 * v9))));
  return v13[RBX::distill(v13, 6u) - 1];
}


// Address: 0x1f48f00 | Name: _ZN3RBX10robustdot4EPKfS1_
RBX::csgfloat_t __fastcall RBX::robustdot4(const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  float v2; // xmm2_4
  float v3; // xmm1_4
  float v4; // xmm5_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm5_4
  RBX::csgfloat_t v16[10]; // [rsp+4h] [rbp-28h] BYREF

  v2 = *a;
  v3 = *b;
  v16[0] = *a * *b;
  v4 = (float)(v2 - (float)(v2 * *(float *)&dword_2AB7AC0)) + (float)(v2 * *(float *)&dword_2AB7AC0);
  v16[1] = (float)((float)(v3
                         - (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                 + (float)(v3 * *(float *)&dword_2AB7AC0)))
                 * (float)(v2 - v4))
         + (float)((float)(v4
                         * (float)(v3
                                 - (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                         + (float)(v3 * *(float *)&dword_2AB7AC0))))
                 + (float)((float)((float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                         + (float)(v3 * *(float *)&dword_2AB7AC0))
                                 * (float)(v2 - v4))
                         + (float)((float)(v4
                                         * (float)((float)(v3 - (float)(v3 * *(float *)&dword_2AB7AC0))
                                                 + (float)(v3 * *(float *)&dword_2AB7AC0)))
                                 - v16[0])));
  v5 = a[1];
  v6 = b[1];
  v16[2] = v5 * v6;
  v7 = (float)(v5 - (float)(*(float *)&dword_2AB7AC0 * v5)) + (float)(*(float *)&dword_2AB7AC0 * v5);
  v16[3] = (float)((float)(v6
                         - (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                 + (float)(*(float *)&dword_2AB7AC0 * v6)))
                 * (float)(v5 - v7))
         + (float)((float)(v7
                         * (float)(v6
                                 - (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                         + (float)(*(float *)&dword_2AB7AC0 * v6))))
                 + (float)((float)((float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                         + (float)(*(float *)&dword_2AB7AC0 * v6))
                                 * (float)(v5 - v7))
                         + (float)((float)(v7
                                         * (float)((float)(v6 - (float)(*(float *)&dword_2AB7AC0 * v6))
                                                 + (float)(*(float *)&dword_2AB7AC0 * v6)))
                                 - (float)(v5 * v6))));
  v8 = a[2];
  v9 = b[2];
  v16[4] = v8 * v9;
  v10 = (float)(v8 - (float)(*(float *)&dword_2AB7AC0 * v8)) + (float)(*(float *)&dword_2AB7AC0 * v8);
  v16[5] = (float)((float)(v9
                         - (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                 + (float)(*(float *)&dword_2AB7AC0 * v9)))
                 * (float)(v8 - v10))
         + (float)((float)(v10
                         * (float)(v9
                                 - (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                         + (float)(*(float *)&dword_2AB7AC0 * v9))))
                 + (float)((float)((float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                         + (float)(*(float *)&dword_2AB7AC0 * v9))
                                 * (float)(v8 - v10))
                         + (float)((float)(v10
                                         * (float)((float)(v9 - (float)(*(float *)&dword_2AB7AC0 * v9))
                                                 + (float)(*(float *)&dword_2AB7AC0 * v9)))
                                 - (float)(v8 * v9))));
  v11 = a[3];
  v12 = b[3];
  v16[6] = v11 * v12;
  v13 = (float)(v11 - (float)(*(float *)&dword_2AB7AC0 * v11)) + (float)(*(float *)&dword_2AB7AC0 * v11);
  v16[7] = (float)((float)(v12
                         - (float)((float)(v12 - (float)(*(float *)&dword_2AB7AC0 * v12))
                                 + (float)(*(float *)&dword_2AB7AC0 * v12)))
                 * (float)(v11 - v13))
         + (float)((float)(v13
                         * (float)(v12
                                 - (float)((float)(v12 - (float)(*(float *)&dword_2AB7AC0 * v12))
                                         + (float)(*(float *)&dword_2AB7AC0 * v12))))
                 + (float)((float)((float)((float)(v12 - (float)(*(float *)&dword_2AB7AC0 * v12))
                                         + (float)(*(float *)&dword_2AB7AC0 * v12))
                                 * (float)(v11 - v13))
                         + (float)((float)(v13
                                         * (float)((float)(v12 - (float)(*(float *)&dword_2AB7AC0 * v12))
                                                 + (float)(*(float *)&dword_2AB7AC0 * v12)))
                                 - (float)(v11 * v12))));
  return v16[RBX::distill(v16, 8u) - 1];
}


// Address: 0x1f490d0 | Name: _ZN3RBX6det4x4EPfPKfS2_S2_S2_
void __fastcall RBX::det4x4(
        RBX::csgfloat_t *d4x4p,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c,
        const RBX::csgfloat_t *d)
{
  float v5; // xmm6_4
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm9_4
  float v9; // xmm15_4
  float v10; // xmm7_4
  float v11; // xmm11_4
  float v12; // xmm12_4
  float v13; // xmm14_4
  float v14; // xmm2_4
  float v15; // xmm6_4
  float v16; // xmm5_4

  v5 = d[1];
  v6 = d[2];
  v7 = (float)(c[1] * v6) - (float)(c[2] * v5);
  v8 = *b;
  v9 = b[1];
  v10 = c[2];
  v11 = c[1];
  v12 = a[1];
  v13 = a[2];
  v14 = (float)(v6 * v12) - (float)(v5 * v13);
  v15 = b[2];
  v16 = (float)(d[2] * v9) - (float)(d[1] * v15);
  *d4x4p = (float)((float)((float)((float)((float)(v15 * v12) - (float)(v9 * v13)) * *c)
                         + (float)((float)((float)((float)(v10 * v9) - (float)(v11 * v15)) * *a)
                                 - (float)((float)((float)(v10 * v12) - (float)(v11 * v13)) * v8)))
                 * d[3])
         + (float)((float)((float)((float)((float)(*d * (float)((float)(v10 * v12) - (float)(v11 * v13)))
                                         + (float)((float)(v7 * *a) - (float)(*c * v14)))
                                 * b[3])
                         - (float)((float)((float)(*d * (float)((float)(v10 * v9) - (float)(v11 * v15)))
                                         + (float)((float)(v8 * v7) - (float)(*c * v16)))
                                 * a[3]))
                 - (float)((float)((float)(*d * (float)((float)(v15 * v12) - (float)(v9 * v13)))
                                 + (float)((float)(v16 * *a) - (float)(v14 * v8)))
                         * c[3]));
}


// Address: 0x1f49210 | Name: _ZN3RBX11det4x4_quadEPfS0_S0_S0_PKfS2_S2_S2_
RBX::orientation_t __fastcall RBX::det4x4_quad(
        RBX::csgfloat_t *d4x4p,
        RBX::csgfloat_t *lim4x4p,
        RBX::csgfloat_t *d3x3p,
        RBX::csgfloat_t *lim3x3p,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c,
        const RBX::csgfloat_t *d)
{
  float v8; // xmm15_4
  float v9; // xmm10_4
  float v10; // xmm8_4
  float v11; // xmm12_4
  float v12; // xmm9_4
  float v13; // xmm11_4
  float v14; // xmm14_4
  float v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm5_4
  float v18; // xmm1_4
  RBX::orientation_t result; // eax
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm13_4
  float v25; // xmm2_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  float v28; // xmm6_4
  float v29; // xmm15_4
  float v30; // xmm12_4
  float v31; // xmm8_4
  float v32; // xmm7_4
  float v33; // xmm3_4
  float v34; // xmm5_4
  float v35; // xmm9_4
  float v36; // xmm2_4
  float v37; // xmm6_4
  float v38; // xmm1_4
  float v39; // xmm11_4
  float v40; // xmm12_4
  float v41; // xmm3_4
  float v42; // xmm13_4
  float v43; // xmm15_4
  float v44; // xmm10_4
  float v45; // xmm13_4
  float v46; // xmm2_4
  float v47; // xmm11_4
  float v48; // xmm7_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  float v51; // xmm14_4
  float v52; // xmm1_4
  float v53; // xmm4_4
  RBX::csgfloat_t v54; // xmm2_4
  float v55; // [rsp+60h] [rbp-48h]

  v8 = a[1];
  v9 = *d;
  v10 = d[1];
  v11 = a[2];
  v12 = d[2];
  v13 = a[3];
  v14 = d[3];
  v15 = -*d;
  v16 = -v10;
  v17 = -v12;
  v18 = -v14;
  result = RBX::orientation_t::CSG_ONPLANE;
  if ( ((float)-v14 != v13 || v15 != *a || (float)-v10 != v8 || (float)-v12 != v11)
    && (*a != v9 || v8 != v10 || v11 != v12 || v13 != v14) )
  {
    v20 = *b;
    v21 = b[1];
    v22 = b[2];
    v23 = b[3];
    if ( (v18 != v23 || v15 != *b || v16 != v21 || v17 != v22) && (v9 != v20 || v10 != v21 || v12 != v22 || v14 != v23) )
    {
      v55 = b[3];
      v24 = *c;
      v25 = c[1];
      v26 = c[2];
      v27 = c[3];
      if ( (v18 != v27 || v15 != *c || v16 != v25 || v17 != v26)
        && (v9 != v24 || v10 != v25 || v12 != v26 || v14 != v27) )
      {
        v28 = fmaxf(fmaxf(fabs(*a), fabs(v20)), fabs(v24));
        v29 = fmaxf(fmaxf(fabs(v8), fabs(b[1])), fabs(c[1]));
        v30 = fmaxf(fmaxf(fabs(v11), fabs(b[2])), fabs(v26));
        *lim3x3p = (float)((float)(v29 * v28) * v30) * *(float *)&dword_2AB7ACC;
        *lim4x4p = (float)(fmaxf(fmaxf(fmaxf(fabs(v13), fabs(v55)), fabs(v27)), fabs(v14))
                         * (float)(fmaxf(v30, fabs(v12)) * (float)(fmaxf(v29, fabs(v10)) * fmaxf(v28, fabs(v9)))))
                 * *(float *)&dword_2AB7AD0;
        v31 = *c;
        v32 = d[1];
        v33 = d[2];
        v34 = (float)(c[1] * v33) - (float)(c[2] * v32);
        v35 = b[1];
        v36 = b[2];
        v37 = (float)(v33 * v35) - (float)(v32 * v36);
        v38 = c[2];
        v39 = a[1];
        v40 = a[2];
        v41 = (float)(v33 * v39) - (float)(v32 * v40);
        v42 = c[1];
        v43 = (float)(v38 * v39) - (float)(v42 * v40);
        v44 = *b;
        v45 = v42 * v36;
        v46 = v36 * v39;
        v47 = *c * v41;
        v48 = *d * v43;
        v49 = v46 - (float)(v35 * v40);
        v50 = *d;
        v51 = *d * v49;
        v52 = (float)(v38 * v35) - v45;
        v53 = *a;
        v54 = (float)(v49 * *c) + (float)((float)(v52 * *a) - (float)(v43 * *b));
        *d3x3p = v54;
        *d4x4p = (float)(v54 * d[3])
               + (float)((float)((float)((float)(v48 + (float)((float)(v34 * v53) - v47)) * b[3])
                               - (float)((float)((float)(v50 * v52) + (float)((float)(v44 * v34) - (float)(v31 * v37)))
                                       * a[3]))
                       - (float)((float)(v51 + (float)((float)(v37 * v53) - (float)(v41 * v44))) * c[3]));
        return RBX::orientation_t::CSG_UNKNOWN;
      }
    }
  }
  return result;
}


// Address: 0x1f496c0 | Name: _ZN3RBX11orientationEPKfS1_S1_S1_
RBX::orientation_t __fastcall RBX::orientation(
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c,
        const RBX::csgfloat_t *d)
{
  const RBX::csgfloat_t *v6; // r9
  __m128i v7; // xmm2
  __m128i v8; // xmm0
  __m128i v9; // xmm3
  RBX::orientation_t v10; // ebp
  __m128i v12; // xmm3
  __m128i v13; // xmm2
  int v14; // eax
  unsigned int v15; // [rsp+0h] [rbp-368h] BYREF
  RBX::csgfloat_t d4x4p; // [rsp+4h] [rbp-364h] BYREF
  RBX::csgfloat_t lim4x4p; // [rsp+8h] [rbp-360h] BYREF
  RBX::csgfloat_t lim3x3p; // [rsp+Ch] [rbp-35Ch] BYREF
  __m128i v19; // [rsp+10h] [rbp-358h] BYREF
  __m128i v20; // [rsp+20h] [rbp-348h] BYREF
  RBX::csgfloat_t p[206]; // [rsp+30h] [rbp-338h] BYREF

  if ( RBX::det4x4_quad(&d4x4p, &lim4x4p, (RBX::csgfloat_t *)&v15, &lim3x3p, a, b, c, d) == RBX::orientation_t::CSG_ONPLANE )
    return RBX::orientation_t::CSG_ONPLANE;
  v7 = _mm_cvtsi32_si128(LODWORD(d4x4p));
  if ( *(float *)v7.m128i_i32 >= (float)-lim4x4p && lim4x4p >= *(float *)v7.m128i_i32 )
  {
    RBX::expand4x4(p, (size_t)a, b, c, d, v6);
    d4x4p = *(RBX::csgfloat_t *)&v20.m128i_i32[RBX::distill(p, 0xC0u) + 3];
    v7 = _mm_cvtsi32_si128(LODWORD(d4x4p));
  }
  v8 = _mm_cvtsi32_si128(v15);
  v9 = _mm_cvtsi32_si128(LODWORD(lim3x3p));
  v19 = v7;
  if ( *(float *)v8.m128i_i32 >= *(float *)_mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), v9).m128i_i32
    && *(float *)v9.m128i_i32 >= *(float *)v8.m128i_i32 )
  {
    RBX::expand3x3(p, 0xC0u, a, b, c);
    v15 = v20.m128i_u32[RBX::distill(p, 0x18u) + 3];
    v8 = _mm_cvtsi32_si128(v15);
  }
  v20 = v8;
  if ( __isnanf(*(float *)v8.m128i_i32) || __isnanf(*(float *)_mm_load_si128(&v19).m128i_i32) )
  {
    v10 = RBX::orientation_t::CSG_FAILURE;
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(
        byte_2AB79D0,
        "orientation: evaluation resulted in nans: d3x3 %e d4x4: %e",
        *(float *)v20.m128i_i32,
        *(float *)v19.m128i_i32);
  }
  else
  {
    v12 = _mm_load_si128(&v20);
    if ( *(float *)_mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5B40), v12).m128i_i32 >= 1.1754944e-38 )
    {
      v13 = _mm_load_si128(&v19);
      v10 = RBX::orientation_t::CSG_ONPLANE;
      if ( *(float *)_mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5B40), v13).m128i_i32 >= 1.1754944e-38 )
      {
        v14 = 0;
        if ( *(float *)v13.m128i_i32 >= 0.0 )
          LOBYTE(v14) = *(float *)v12.m128i_i32 < 0.0;
        else
          LOBYTE(v14) = *(float *)v12.m128i_i32 >= 0.0;
        return 2 * v14 - 1;
      }
    }
    else
    {
      if ( byte_2AB79D0 )
        FLog::FastLogFormatted(byte_2AB79D0, "orientation: supplied point is not valid");
      v10 = RBX::orientation_t::CSG_FAILURE;
      if ( byte_2AB79D8 )
      {
        FLog::FastLogFormatted(byte_2AB79D8, "a: %e %e %e %e", *a, a[1], a[2], a[3]);
        if ( byte_2AB79D8 )
        {
          FLog::FastLogFormatted(byte_2AB79D8, "b: %e %e %e %e", *b, b[1], b[2], b[3]);
          if ( byte_2AB79D8 )
          {
            FLog::FastLogFormatted(byte_2AB79D8, "c: %e %e %e %e", *c, c[1], c[2], c[3]);
            if ( byte_2AB79D8 )
              FLog::FastLogFormatted(byte_2AB79D8, "d: %e %e %e %e", *d, d[1], d[2], d[3]);
          }
        }
      }
    }
  }
  return v10;
}


// Address: 0x1f499d0 | Name: _ZN3RBXL9expand4x4EPfmPKfS2_S2_S2_
void __fastcall RBX::expand4x4(
        RBX::csgfloat_t *buf,
        float *cap,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c,
        const RBX::csgfloat_t *d)
{
  float v6; // xmm12_4
  float v7; // xmm1_4
  float v8; // xmm11_4
  float v9; // xmm9_4
  float v10; // xmm6_4
  float v11; // xmm12_4
  float v12; // xmm8_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm5_4
  float v18; // xmm6_4
  RBX::csgfloat_t v19; // xmm11_4
  float v20; // xmm7_4
  float v21; // xmm10_4
  RBX::csgfloat_t v22; // xmm8_4
  float v23; // xmm0_4
  RBX::csgfloat_t v24; // xmm1_4
  float v25; // xmm12_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  float v28; // xmm13_4
  float v29; // xmm6_4
  float v30; // xmm1_4
  float v31; // xmm12_4
  float v32; // xmm5_4
  float v33; // xmm13_4
  float v34; // xmm10_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  RBX::csgfloat_t v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm3_4
  float v40; // xmm6_4
  float v41; // xmm7_4
  RBX::csgfloat_t v42; // xmm12_4
  float v43; // xmm2_4
  float v44; // xmm11_4
  RBX::csgfloat_t v45; // xmm10_4
  float v46; // xmm0_4
  RBX::csgfloat_t v47; // xmm1_4
  float v48; // xmm13_4
  float v49; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm13_4
  float v52; // xmm6_4
  float v53; // xmm2_4
  float v54; // xmm12_4
  float v55; // xmm5_4
  float v56; // xmm13_4
  float v57; // xmm10_4
  float v58; // xmm4_4
  float v59; // xmm2_4
  RBX::csgfloat_t v60; // xmm1_4
  float v61; // xmm0_4
  float v62; // xmm3_4
  float v63; // xmm6_4
  float v64; // xmm7_4
  RBX::csgfloat_t v65; // xmm12_4
  float v66; // xmm1_4
  float v67; // xmm11_4
  RBX::csgfloat_t v68; // xmm10_4
  float v69; // xmm0_4
  RBX::csgfloat_t v70; // xmm2_4
  float v71; // xmm13_4
  float v72; // xmm0_4
  float v73; // xmm13_4
  float v74; // xmm6_4
  float v75; // xmm2_4
  float v76; // xmm12_4
  float v77; // xmm5_4
  float v78; // xmm13_4
  float v79; // xmm10_4
  float v80; // xmm4_4
  float v81; // xmm2_4
  float v82; // xmm0_4
  float v83; // xmm3_4
  float v84; // xmm6_4
  float v85; // xmm7_4
  RBX::csgfloat_t v86; // xmm12_4
  float v87; // xmm1_4
  float v88; // xmm11_4
  RBX::csgfloat_t v89; // xmm10_4
  float v90; // xmm0_4
  RBX::csgfloat_t v91; // xmm2_4
  float v92; // xmm13_4
  float v93; // xmm0_4
  float v94; // xmm13_4
  float v95; // xmm6_4
  float v96; // xmm2_4
  float v97; // xmm12_4
  float v98; // xmm5_4
  float v99; // xmm13_4
  float v100; // xmm10_4
  float v101; // xmm4_4
  float v102; // xmm2_4
  float v103; // xmm0_4
  float v104; // xmm3_4
  float v105; // xmm6_4
  float v106; // xmm7_4
  RBX::csgfloat_t v107; // xmm12_4
  float v108; // xmm1_4
  float v109; // xmm11_4
  RBX::csgfloat_t v110; // xmm10_4
  float v111; // xmm0_4
  RBX::csgfloat_t v112; // xmm2_4
  float v113; // xmm13_4
  float v114; // xmm0_4
  float v115; // xmm1_4
  float v116; // xmm13_4
  float v117; // xmm6_4
  float v118; // xmm2_4
  float v119; // xmm12_4
  float v120; // xmm5_4
  float v121; // xmm13_4
  float v122; // xmm10_4
  float v123; // xmm4_4
  float v124; // xmm2_4
  RBX::csgfloat_t v125; // xmm1_4
  float v126; // xmm0_4
  float v127; // xmm3_4
  float v128; // xmm6_4
  float v129; // xmm7_4
  RBX::csgfloat_t v130; // xmm12_4
  float v131; // xmm1_4
  float v132; // xmm11_4
  RBX::csgfloat_t v133; // xmm10_4
  float v134; // xmm0_4
  RBX::csgfloat_t v135; // xmm2_4
  float v136; // xmm13_4
  float v137; // xmm0_4
  float v138; // xmm1_4
  float v139; // xmm6_4
  float v140; // xmm2_4
  float v141; // xmm12_4
  float v142; // xmm7_4
  float v143; // xmm13_4
  float v144; // xmm10_4
  float v145; // xmm4_4
  float v146; // xmm2_4
  float v147; // xmm0_4
  float v148; // xmm3_4
  float v149; // xmm6_4
  float v150; // xmm7_4
  RBX::csgfloat_t v151; // xmm12_4
  float v152; // xmm1_4
  float v153; // xmm11_4
  RBX::csgfloat_t v154; // xmm10_4
  float v155; // xmm0_4
  RBX::csgfloat_t v156; // xmm2_4
  float v157; // xmm13_4
  float v158; // xmm0_4
  float v159; // xmm1_4
  float v160; // xmm6_4
  float v161; // xmm2_4
  float v162; // xmm12_4
  float v163; // xmm7_4
  float v164; // xmm13_4
  float v165; // xmm10_4
  float v166; // xmm4_4
  float v167; // xmm2_4
  float v168; // xmm0_4
  float v169; // xmm3_4
  float v170; // xmm6_4
  float v171; // xmm7_4
  RBX::csgfloat_t v172; // xmm12_4
  float v173; // xmm1_4
  float v174; // xmm11_4
  RBX::csgfloat_t v175; // xmm10_4
  float v176; // xmm0_4
  RBX::csgfloat_t v177; // xmm2_4
  float v178; // xmm13_4
  float v179; // xmm0_4
  float v180; // xmm1_4
  float v181; // xmm13_4
  float v182; // xmm2_4
  float v183; // xmm12_4
  float v184; // xmm5_4
  float v185; // xmm13_4
  float v186; // xmm10_4
  float v187; // xmm4_4
  float v188; // xmm2_4
  float v189; // xmm0_4
  float v190; // xmm3_4
  float v191; // xmm6_4
  float v192; // xmm7_4
  RBX::csgfloat_t v193; // xmm12_4
  float v194; // xmm1_4
  float v195; // xmm11_4
  RBX::csgfloat_t v196; // xmm10_4
  float v197; // xmm0_4
  RBX::csgfloat_t v198; // xmm2_4
  float v199; // xmm13_4
  float v200; // xmm0_4
  float v201; // xmm1_4
  float v202; // xmm13_4
  float v203; // xmm6_4
  float v204; // xmm12_4
  float v205; // xmm5_4
  float v206; // xmm13_4
  float v207; // xmm10_4
  float v208; // xmm5_4
  float v209; // xmm2_4
  RBX::csgfloat_t v210; // xmm1_4
  float v211; // xmm0_4
  float v212; // xmm3_4
  float v213; // xmm6_4
  float v214; // xmm7_4
  RBX::csgfloat_t v215; // xmm12_4
  float v216; // xmm1_4
  float v217; // xmm11_4
  RBX::csgfloat_t v218; // xmm10_4
  float v219; // xmm0_4
  RBX::csgfloat_t v220; // xmm2_4
  float v221; // xmm13_4
  float v222; // xmm0_4
  float v223; // xmm1_4
  float v224; // xmm13_4
  float v225; // xmm2_4
  float v226; // xmm12_4
  float v227; // xmm5_4
  float v228; // xmm13_4
  float v229; // xmm10_4
  float v230; // xmm4_4
  float v231; // xmm2_4
  RBX::csgfloat_t v232; // xmm1_4
  float v233; // xmm0_4
  float v234; // xmm3_4
  float v235; // xmm6_4
  float v236; // xmm7_4
  RBX::csgfloat_t v237; // xmm12_4
  float v238; // xmm1_4
  float v239; // xmm11_4
  RBX::csgfloat_t v240; // xmm10_4
  float v241; // xmm0_4
  RBX::csgfloat_t v242; // xmm2_4
  float v243; // xmm13_4
  float v244; // xmm0_4
  float v245; // xmm1_4
  float v246; // xmm13_4
  float v247; // xmm6_4
  float v248; // xmm12_4
  float v249; // xmm5_4
  float v250; // xmm13_4
  float v251; // xmm10_4
  float v252; // xmm5_4
  float v253; // xmm2_4
  float v254; // xmm0_4
  float v255; // xmm3_4
  float v256; // xmm6_4
  float v257; // xmm7_4
  RBX::csgfloat_t v258; // xmm12_4
  float v259; // xmm1_4
  float v260; // xmm11_4
  RBX::csgfloat_t v261; // xmm10_4
  float v262; // xmm0_4
  RBX::csgfloat_t v263; // xmm2_4
  float v264; // xmm13_4
  float v265; // xmm0_4
  float v266; // xmm1_4
  float v267; // xmm6_4
  float v268; // xmm2_4
  float v269; // xmm12_4
  float v270; // xmm7_4
  float v271; // xmm13_4
  float v272; // xmm10_4
  float v273; // xmm4_4
  float v274; // xmm2_4
  float v275; // xmm0_4
  float v276; // xmm3_4
  float v277; // xmm6_4
  float v278; // xmm7_4
  RBX::csgfloat_t v279; // xmm12_4
  float v280; // xmm1_4
  float v281; // xmm11_4
  RBX::csgfloat_t v282; // xmm10_4
  float v283; // xmm0_4
  RBX::csgfloat_t v284; // xmm2_4
  float v285; // xmm13_4
  float v286; // xmm0_4
  float v287; // xmm1_4
  float v288; // xmm6_4
  float v289; // xmm2_4
  float v290; // xmm12_4
  float v291; // xmm7_4
  float v292; // xmm13_4
  float v293; // xmm10_4
  float v294; // xmm4_4
  float v295; // xmm2_4
  float v296; // xmm0_4
  float v297; // xmm3_4
  float v298; // xmm6_4
  float v299; // xmm7_4
  RBX::csgfloat_t v300; // xmm12_4
  float v301; // xmm1_4
  float v302; // xmm11_4
  RBX::csgfloat_t v303; // xmm10_4
  float v304; // xmm0_4
  RBX::csgfloat_t v305; // xmm2_4
  float v306; // xmm13_4
  float v307; // xmm0_4
  float v308; // xmm1_4
  float v309; // xmm13_4
  float v310; // xmm2_4
  float v311; // xmm12_4
  float v312; // xmm5_4
  float v313; // xmm13_4
  float v314; // xmm10_4
  float v315; // xmm4_4
  float v316; // xmm2_4
  RBX::csgfloat_t v317; // xmm1_4
  float v318; // xmm0_4
  float v319; // xmm3_4
  float v320; // xmm6_4
  float v321; // xmm7_4
  RBX::csgfloat_t v322; // xmm12_4
  float v323; // xmm1_4
  float v324; // xmm11_4
  RBX::csgfloat_t v325; // xmm10_4
  float v326; // xmm0_4
  RBX::csgfloat_t v327; // xmm2_4
  float v328; // xmm13_4
  float v329; // xmm0_4
  float v330; // xmm1_4
  float v331; // xmm13_4
  float v332; // xmm6_4
  float v333; // xmm12_4
  float v334; // xmm5_4
  float v335; // xmm13_4
  float v336; // xmm10_4
  float v337; // xmm5_4
  float v338; // xmm2_4
  float v339; // xmm0_4
  float v340; // xmm3_4
  float v341; // xmm6_4
  float v342; // xmm7_4
  RBX::csgfloat_t v343; // xmm12_4
  float v344; // xmm1_4
  float v345; // xmm11_4
  RBX::csgfloat_t v346; // xmm10_4
  float v347; // xmm0_4
  RBX::csgfloat_t v348; // xmm2_4
  float v349; // xmm13_4
  float v350; // xmm0_4
  float v351; // xmm1_4
  float v352; // xmm13_4
  float v353; // xmm2_4
  float v354; // xmm12_4
  float v355; // xmm5_4
  float v356; // xmm13_4
  float v357; // xmm10_4
  float v358; // xmm4_4
  float v359; // xmm2_4
  float v360; // xmm0_4
  float v361; // xmm3_4
  float v362; // xmm6_4
  float v363; // xmm7_4
  RBX::csgfloat_t v364; // xmm12_4
  float v365; // xmm1_4
  float v366; // xmm11_4
  RBX::csgfloat_t v367; // xmm10_4
  float v368; // xmm0_4
  RBX::csgfloat_t v369; // xmm2_4
  float v370; // xmm13_4
  float v371; // xmm0_4
  float v372; // xmm1_4
  float v373; // xmm13_4
  float v374; // xmm6_4
  float v375; // xmm12_4
  float v376; // xmm5_4
  float v377; // xmm13_4
  float v378; // xmm10_4
  float v379; // xmm5_4
  float v380; // xmm2_4
  RBX::csgfloat_t v381; // xmm1_4
  float v382; // xmm0_4
  float v383; // xmm3_4
  float v384; // xmm6_4
  float v385; // xmm7_4
  RBX::csgfloat_t v386; // xmm12_4
  float v387; // xmm1_4
  float v388; // xmm11_4
  RBX::csgfloat_t v389; // xmm10_4
  float v390; // xmm0_4
  RBX::csgfloat_t v391; // xmm2_4
  float v392; // xmm13_4
  float v393; // xmm0_4
  float v394; // xmm1_4
  float v395; // xmm6_4
  float v396; // xmm2_4
  float v397; // xmm12_4
  float v398; // xmm7_4
  float v399; // xmm13_4
  float v400; // xmm10_4
  float v401; // xmm4_4
  float v402; // xmm2_4
  float v403; // xmm0_4
  float v404; // xmm3_4
  float v405; // xmm6_4
  float v406; // xmm7_4
  RBX::csgfloat_t v407; // xmm12_4
  float v408; // xmm1_4
  float v409; // xmm11_4
  RBX::csgfloat_t v410; // xmm10_4
  float v411; // xmm0_4
  RBX::csgfloat_t v412; // xmm2_4
  float v413; // xmm13_4
  float v414; // xmm0_4
  float v415; // xmm1_4
  float v416; // xmm6_4
  float v417; // xmm2_4
  float v418; // xmm12_4
  float v419; // xmm7_4
  float v420; // xmm13_4
  float v421; // xmm10_4
  float v422; // xmm4_4
  float v423; // xmm2_4
  float v424; // xmm0_4
  float v425; // xmm3_4
  float v426; // xmm6_4
  float v427; // xmm7_4
  RBX::csgfloat_t v428; // xmm12_4
  float v429; // xmm1_4
  float v430; // xmm11_4
  RBX::csgfloat_t v431; // xmm10_4
  float v432; // xmm0_4
  RBX::csgfloat_t v433; // xmm2_4
  float v434; // xmm13_4
  float v435; // xmm0_4
  float v436; // xmm1_4
  float v437; // xmm13_4
  float v438; // xmm2_4
  float v439; // xmm12_4
  float v440; // xmm5_4
  float v441; // xmm13_4
  float v442; // xmm10_4
  float v443; // xmm4_4
  float v444; // xmm2_4
  float v445; // xmm0_4
  float v446; // xmm3_4
  float v447; // xmm6_4
  float v448; // xmm7_4
  RBX::csgfloat_t v449; // xmm12_4
  float v450; // xmm1_4
  float v451; // xmm11_4
  RBX::csgfloat_t v452; // xmm10_4
  float v453; // xmm0_4
  RBX::csgfloat_t v454; // xmm2_4
  float v455; // xmm13_4
  float v456; // xmm0_4
  float v457; // xmm1_4
  float v458; // xmm13_4
  float v459; // xmm6_4
  float v460; // xmm12_4
  float v461; // xmm5_4
  float v462; // xmm13_4
  float v463; // xmm10_4
  float v464; // xmm5_4
  float v465; // xmm2_4
  RBX::csgfloat_t v466; // xmm1_4
  float v467; // xmm0_4
  float v468; // xmm3_4
  float v469; // xmm6_4
  float v470; // xmm7_4
  RBX::csgfloat_t v471; // xmm12_4
  float v472; // xmm1_4
  float v473; // xmm11_4
  RBX::csgfloat_t v474; // xmm10_4
  float v475; // xmm0_4
  RBX::csgfloat_t v476; // xmm2_4
  float v477; // xmm13_4
  float v478; // xmm0_4
  float v479; // xmm3_4
  float v480; // xmm12_4
  float v481; // xmm1_4
  float v482; // xmm11_4
  float v483; // xmm6_4
  float v484; // xmm12_4
  float v485; // xmm8_4
  float v486; // xmm4_4
  float v487; // xmm1_4
  RBX::csgfloat_t v488; // xmm7_4
  float v489; // xmm0_4
  float v490; // xmm2_4
  float v491; // xmm5_4
  float v492; // xmm6_4
  RBX::csgfloat_t v493; // xmm11_4
  float v494; // xmm7_4
  float v495; // xmm10_4
  RBX::csgfloat_t v496; // xmm8_4
  float v497; // xmm0_4
  RBX::csgfloat_t v498; // xmm1_4
  float v499; // xmm12_4
  float v500; // xmm0_4
  float v501; // xmm3_4
  float v502; // xmm12_4
  float v503; // xmm5_4
  float v504; // xmm1_4
  float v505; // xmm11_4
  float v506; // xmm6_4
  float v507; // xmm12_4
  float v508; // xmm8_4
  float v509; // xmm6_4
  float v510; // xmm1_4
  float v511; // xmm0_4
  float v512; // xmm2_4
  float v513; // xmm5_4
  float v514; // xmm6_4
  RBX::csgfloat_t v515; // xmm11_4
  float v516; // xmm7_4
  float v517; // xmm10_4
  RBX::csgfloat_t v518; // xmm8_4
  float v519; // xmm0_4
  RBX::csgfloat_t v520; // xmm1_4
  float v521; // xmm12_4
  float v522; // xmm0_4

  v6 = a[1];
  v7 = c[3];
  v8 = *cap * v6;
  v9 = *(float *)&dword_2AB7AC0;
  v10 = (float)(*cap - (float)(*cap * *(float *)&dword_2AB7AC0)) + (float)(*cap * *(float *)&dword_2AB7AC0);
  v11 = (float)((float)(v6
                      - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                              + (float)(v6 * *(float *)&dword_2AB7AC0)))
              * (float)(*cap - v10))
      + (float)((float)(v10
                      * (float)(v6
                              - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                      + (float)(v6 * *(float *)&dword_2AB7AC0))))
              + (float)((float)((float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                      + (float)(v6 * *(float *)&dword_2AB7AC0))
                              * (float)(*cap - v10))
                      + (float)((float)(v10
                                      * (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                              + (float)(v6 * *(float *)&dword_2AB7AC0)))
                              - v8)));
  v12 = b[2] * v7;
  v13 = (float)(b[2] - (float)(b[2] * *(float *)&dword_2AB7AC0)) + (float)(b[2] * *(float *)&dword_2AB7AC0);
  v14 = (float)((float)(v7
                      - (float)((float)(v7 - (float)(v7 * *(float *)&dword_2AB7AC0))
                              + (float)(v7 * *(float *)&dword_2AB7AC0)))
              * (float)(b[2] - v13))
      + (float)((float)(v13
                      * (float)(v7
                              - (float)((float)(v7 - (float)(v7 * *(float *)&dword_2AB7AC0))
                                      + (float)(v7 * *(float *)&dword_2AB7AC0))))
              + (float)((float)((float)((float)(v7 - (float)(v7 * *(float *)&dword_2AB7AC0))
                                      + (float)(v7 * *(float *)&dword_2AB7AC0))
                              * (float)(b[2] - v13))
                      + (float)((float)(v13
                                      * (float)((float)(v7 - (float)(v7 * *(float *)&dword_2AB7AC0))
                                              + (float)(v7 * *(float *)&dword_2AB7AC0)))
                              - v12)));
  *buf = v8 * v12;
  v15 = (float)(v8 - (float)(v8 * v9)) + (float)(v8 * v9);
  v16 = v8 - v15;
  v17 = (float)(v12 - (float)(v9 * v12)) + (float)(v9 * v12);
  v18 = v12 - v17;
  buf[1] = (float)((float)(v8 - v15) * (float)(v12 - v17))
         + (float)((float)(v15 * (float)(v12 - v17))
                 + (float)((float)(v17 * (float)(v8 - v15)) + (float)((float)(v15 * v17) - (float)(v8 * v12))));
  v19 = v8 * v14;
  buf[2] = v19;
  v20 = (float)(v14 - (float)(v9 * v14)) + (float)(v9 * v14);
  v21 = v14 - v20;
  buf[3] = (float)(v16 * (float)(v14 - v20))
         + (float)((float)(v15 * (float)(v14 - v20)) + (float)((float)(v16 * v20) + (float)((float)(v15 * v20) - v19)));
  v22 = v12 * v11;
  buf[4] = v22;
  v23 = v11;
  v24 = v14 * v11;
  v25 = (float)(v11 - (float)(v9 * v11)) + (float)(v9 * v11);
  v26 = v23 - v25;
  buf[5] = (float)(v18 * v26)
         + (float)((float)(v18 * v25) + (float)((float)(v17 * v26) + (float)((float)(v17 * v25) - v22)));
  buf[6] = v24;
  buf[7] = (float)(v26 * v21)
         + (float)((float)(v25 * v21) + (float)((float)(v20 * v26) + (float)((float)(v25 * v20) - v24)));
  v27 = -*cap;
  v28 = a[1];
  v29 = b[3];
  v30 = c[2];
  v31 = v28 * v27;
  v32 = (float)(v27 - (float)(v9 * v27)) + (float)(v9 * v27);
  v33 = (float)((float)(v28 - (float)((float)(v28 - (float)(v9 * v28)) + (float)(v9 * v28))) * (float)(v27 - v32))
      + (float)((float)(v32 * (float)(v28 - (float)((float)(v28 - (float)(v9 * v28)) + (float)(v9 * v28))))
              + (float)((float)((float)((float)(v28 - (float)(v9 * v28)) + (float)(v9 * v28)) * (float)(v27 - v32))
                      + (float)((float)(v32 * (float)((float)(v28 - (float)(v9 * v28)) + (float)(v9 * v28)))
                              - (float)(v28 * v27))));
  v34 = v29 * v30;
  v35 = (float)(v29 - (float)(v9 * v29)) + (float)(v9 * v29);
  v36 = (float)((float)(v30 - (float)((float)(v30 - (float)(v9 * v30)) + (float)(v9 * v30))) * (float)(v29 - v35))
      + (float)((float)(v35 * (float)(v30 - (float)((float)(v30 - (float)(v9 * v30)) + (float)(v9 * v30))))
              + (float)((float)((float)((float)(v30 - (float)(v9 * v30)) + (float)(v9 * v30)) * (float)(v29 - v35))
                      + (float)((float)(v35 * (float)((float)(v30 - (float)(v9 * v30)) + (float)(v9 * v30)))
                              - (float)(v29 * v30))));
  v37 = (float)(a[1] * v27) * v34;
  buf[8] = v37;
  v38 = (float)(v31 - (float)(v9 * v31)) + (float)(v9 * v31);
  v39 = v31 - v38;
  v40 = (float)(v34 - (float)(v9 * v34)) + (float)(v9 * v34);
  v41 = v34 - v40;
  buf[9] = (float)((float)(v31 - v38) * (float)(v34 - v40))
         + (float)((float)(v38 * (float)(v34 - v40))
                 + (float)((float)((float)(v31 - v38) * v40) + (float)((float)(v38 * v40) - v37)));
  v42 = v31 * v36;
  buf[10] = v42;
  v43 = (float)(v36 - (float)(v9 * v36)) + (float)(v9 * v36);
  v44 = v36 - v43;
  buf[11] = (float)(v39 * (float)(v36 - v43))
          + (float)((float)(v38 * (float)(v36 - v43)) + (float)((float)(v39 * v43) + (float)((float)(v38 * v43) - v42)));
  v45 = v34 * v33;
  buf[12] = v45;
  v46 = v33;
  v47 = v36 * v33;
  v48 = (float)(v33 - (float)(v9 * v33)) + (float)(v9 * v33);
  v49 = v46 - v48;
  buf[13] = (float)(v41 * v49)
          + (float)((float)(v41 * v48) + (float)((float)(v40 * v49) + (float)((float)(v40 * v48) - v45)));
  buf[14] = v47;
  buf[15] = (float)(v49 * v44)
          + (float)((float)(v48 * v44) + (float)((float)(v43 * v49) + (float)((float)(v48 * v43) - v47)));
  v50 = -*cap;
  v51 = a[2];
  v52 = b[1];
  v53 = c[3];
  v54 = v51 * v50;
  v55 = (float)(v50 - (float)(v9 * v50)) + (float)(v9 * v50);
  v56 = (float)((float)(v51 - (float)((float)(v51 - (float)(v9 * v51)) + (float)(v9 * v51))) * (float)(v50 - v55))
      + (float)((float)(v55 * (float)(v51 - (float)((float)(v51 - (float)(v9 * v51)) + (float)(v9 * v51))))
              + (float)((float)((float)((float)(v51 - (float)(v9 * v51)) + (float)(v9 * v51)) * (float)(v50 - v55))
                      + (float)((float)(v55 * (float)((float)(v51 - (float)(v9 * v51)) + (float)(v9 * v51)))
                              - (float)(v51 * v50))));
  v57 = v52 * v53;
  v58 = (float)(v52 - (float)(v9 * v52)) + (float)(v9 * v52);
  v59 = (float)((float)(v53 - (float)((float)(v53 - (float)(v9 * v53)) + (float)(v9 * v53))) * (float)(v52 - v58))
      + (float)((float)(v58 * (float)(v53 - (float)((float)(v53 - (float)(v9 * v53)) + (float)(v9 * v53))))
              + (float)((float)((float)((float)(v53 - (float)(v9 * v53)) + (float)(v9 * v53)) * (float)(v52 - v58))
                      + (float)((float)(v58 * (float)((float)(v53 - (float)(v9 * v53)) + (float)(v9 * v53)))
                              - (float)(v52 * v53))));
  v60 = (float)(a[2] * v50) * v57;
  buf[16] = v60;
  v61 = (float)(v54 - (float)(v9 * v54)) + (float)(v9 * v54);
  v62 = v54 - v61;
  v63 = (float)(v57 - (float)(v9 * v57)) + (float)(v9 * v57);
  v64 = v57 - v63;
  buf[17] = (float)((float)(v54 - v61) * (float)(v57 - v63))
          + (float)((float)(v61 * (float)(v57 - v63))
                  + (float)((float)((float)(v54 - v61) * v63) + (float)((float)(v61 * v63) - v60)));
  v65 = v54 * v59;
  buf[18] = v65;
  v66 = (float)(v59 - (float)(v9 * v59)) + (float)(v9 * v59);
  v67 = v59 - v66;
  buf[19] = (float)(v62 * (float)(v59 - v66))
          + (float)((float)(v61 * (float)(v59 - v66)) + (float)((float)(v62 * v66) + (float)((float)(v61 * v66) - v65)));
  v68 = v57 * v56;
  buf[20] = v68;
  v69 = v56;
  v70 = v59 * v56;
  v71 = (float)(v56 - (float)(v9 * v56)) + (float)(v9 * v56);
  v72 = v69 - v71;
  buf[21] = (float)(v64 * v72)
          + (float)((float)(v64 * v71) + (float)((float)(v63 * v72) + (float)((float)(v63 * v71) - v68)));
  buf[22] = v70;
  buf[23] = (float)(v72 * v67)
          + (float)((float)(v71 * v67) + (float)((float)(v66 * v72) + (float)((float)(v71 * v66) - v70)));
  v73 = a[2];
  v74 = b[3];
  v75 = c[1];
  v76 = *cap * v73;
  v77 = (float)(*cap - (float)(v9 * *cap)) + (float)(v9 * *cap);
  v78 = (float)((float)(v73 - (float)((float)(v73 - (float)(v9 * v73)) + (float)(v9 * v73))) * (float)(*cap - v77))
      + (float)((float)(v77 * (float)(v73 - (float)((float)(v73 - (float)(v9 * v73)) + (float)(v9 * v73))))
              + (float)((float)((float)((float)(v73 - (float)(v9 * v73)) + (float)(v9 * v73)) * (float)(*cap - v77))
                      + (float)((float)(v77 * (float)((float)(v73 - (float)(v9 * v73)) + (float)(v9 * v73))) - v76)));
  v79 = v74 * v75;
  v80 = (float)(v74 - (float)(v9 * v74)) + (float)(v9 * v74);
  v81 = (float)((float)(v75 - (float)((float)(v75 - (float)(v9 * v75)) + (float)(v9 * v75))) * (float)(v74 - v80))
      + (float)((float)(v80 * (float)(v75 - (float)((float)(v75 - (float)(v9 * v75)) + (float)(v9 * v75))))
              + (float)((float)((float)((float)(v75 - (float)(v9 * v75)) + (float)(v9 * v75)) * (float)(v74 - v80))
                      + (float)((float)(v80 * (float)((float)(v75 - (float)(v9 * v75)) + (float)(v9 * v75)))
                              - (float)(v74 * v75))));
  buf[24] = v76 * v79;
  v82 = (float)(v76 - (float)(v9 * v76)) + (float)(v9 * v76);
  v83 = v76 - v82;
  v84 = (float)(v79 - (float)(v9 * v79)) + (float)(v9 * v79);
  v85 = v79 - v84;
  buf[25] = (float)((float)(v76 - v82) * (float)(v79 - v84))
          + (float)((float)(v82 * (float)(v79 - v84))
                  + (float)((float)((float)(v76 - v82) * v84) + (float)((float)(v82 * v84) - (float)(v76 * v79))));
  v86 = v76 * v81;
  buf[26] = v86;
  v87 = (float)(v81 - (float)(v9 * v81)) + (float)(v9 * v81);
  v88 = v81 - v87;
  buf[27] = (float)(v83 * (float)(v81 - v87))
          + (float)((float)(v82 * (float)(v81 - v87)) + (float)((float)(v83 * v87) + (float)((float)(v82 * v87) - v86)));
  v89 = v79 * v78;
  buf[28] = v89;
  v90 = v78;
  v91 = v81 * v78;
  v92 = (float)(v78 - (float)(v9 * v78)) + (float)(v9 * v78);
  v93 = v90 - v92;
  buf[29] = (float)(v85 * v93)
          + (float)((float)(v85 * v92) + (float)((float)(v84 * v93) + (float)((float)(v84 * v92) - v89)));
  buf[30] = v91;
  buf[31] = (float)(v93 * v88)
          + (float)((float)(v92 * v88) + (float)((float)(v87 * v93) + (float)((float)(v92 * v87) - v91)));
  v94 = a[3];
  v95 = b[1];
  v96 = c[2];
  v97 = *cap * v94;
  v98 = (float)(*cap - (float)(v9 * *cap)) + (float)(v9 * *cap);
  v99 = (float)((float)(v94 - (float)((float)(v94 - (float)(v9 * v94)) + (float)(v9 * v94))) * (float)(*cap - v98))
      + (float)((float)(v98 * (float)(v94 - (float)((float)(v94 - (float)(v9 * v94)) + (float)(v9 * v94))))
              + (float)((float)((float)((float)(v94 - (float)(v9 * v94)) + (float)(v9 * v94)) * (float)(*cap - v98))
                      + (float)((float)(v98 * (float)((float)(v94 - (float)(v9 * v94)) + (float)(v9 * v94))) - v97)));
  v100 = v95 * v96;
  v101 = (float)(v95 - (float)(v9 * v95)) + (float)(v9 * v95);
  v102 = (float)((float)(v96 - (float)((float)(v96 - (float)(v9 * v96)) + (float)(v9 * v96))) * (float)(v95 - v101))
       + (float)((float)(v101 * (float)(v96 - (float)((float)(v96 - (float)(v9 * v96)) + (float)(v9 * v96))))
               + (float)((float)((float)((float)(v96 - (float)(v9 * v96)) + (float)(v9 * v96)) * (float)(v95 - v101))
                       + (float)((float)(v101 * (float)((float)(v96 - (float)(v9 * v96)) + (float)(v9 * v96)))
                               - (float)(v95 * v96))));
  buf[32] = v97 * v100;
  v103 = (float)(v97 - (float)(v9 * v97)) + (float)(v9 * v97);
  v104 = v97 - v103;
  v105 = (float)(v100 - (float)(v9 * v100)) + (float)(v9 * v100);
  v106 = v100 - v105;
  buf[33] = (float)((float)(v97 - v103) * (float)(v100 - v105))
          + (float)((float)(v103 * (float)(v100 - v105))
                  + (float)((float)((float)(v97 - v103) * v105) + (float)((float)(v103 * v105) - (float)(v97 * v100))));
  v107 = v97 * v102;
  buf[34] = v107;
  v108 = (float)(v102 - (float)(v9 * v102)) + (float)(v9 * v102);
  v109 = v102 - v108;
  buf[35] = (float)(v104 * (float)(v102 - v108))
          + (float)((float)(v103 * (float)(v102 - v108))
                  + (float)((float)(v104 * v108) + (float)((float)(v103 * v108) - v107)));
  v110 = v100 * v99;
  buf[36] = v110;
  v111 = v99;
  v112 = v102 * v99;
  v113 = (float)(v99 - (float)(v9 * v99)) + (float)(v9 * v99);
  v114 = v111 - v113;
  buf[37] = (float)(v106 * v114)
          + (float)((float)(v106 * v113) + (float)((float)(v105 * v114) + (float)((float)(v105 * v113) - v110)));
  buf[38] = v112;
  buf[39] = (float)(v114 * v109)
          + (float)((float)(v113 * v109) + (float)((float)(v108 * v114) + (float)((float)(v113 * v108) - v112)));
  v115 = -*cap;
  v116 = a[3];
  v117 = b[2];
  v118 = c[1];
  v119 = v116 * v115;
  v120 = (float)(v115 - (float)(v9 * v115)) + (float)(v9 * v115);
  v121 = (float)((float)(v116 - (float)((float)(v116 - (float)(v9 * v116)) + (float)(v9 * v116))) * (float)(v115 - v120))
       + (float)((float)(v120 * (float)(v116 - (float)((float)(v116 - (float)(v9 * v116)) + (float)(v9 * v116))))
               + (float)((float)((float)((float)(v116 - (float)(v9 * v116)) + (float)(v9 * v116)) * (float)(v115 - v120))
                       + (float)((float)(v120 * (float)((float)(v116 - (float)(v9 * v116)) + (float)(v9 * v116)))
                               - (float)(v116 * v115))));
  v122 = v117 * v118;
  v123 = (float)(v117 - (float)(v9 * v117)) + (float)(v9 * v117);
  v124 = (float)((float)(v118 - (float)((float)(v118 - (float)(v9 * v118)) + (float)(v9 * v118))) * (float)(v117 - v123))
       + (float)((float)(v123 * (float)(v118 - (float)((float)(v118 - (float)(v9 * v118)) + (float)(v9 * v118))))
               + (float)((float)((float)((float)(v118 - (float)(v9 * v118)) + (float)(v9 * v118)) * (float)(v117 - v123))
                       + (float)((float)(v123 * (float)((float)(v118 - (float)(v9 * v118)) + (float)(v9 * v118)))
                               - (float)(v117 * v118))));
  v125 = (float)(a[3] * v115) * v122;
  buf[40] = v125;
  v126 = (float)(v119 - (float)(v9 * v119)) + (float)(v9 * v119);
  v127 = v119 - v126;
  v128 = (float)(v122 - (float)(v9 * v122)) + (float)(v9 * v122);
  v129 = v122 - v128;
  buf[41] = (float)((float)(v119 - v126) * (float)(v122 - v128))
          + (float)((float)(v126 * (float)(v122 - v128))
                  + (float)((float)((float)(v119 - v126) * v128) + (float)((float)(v126 * v128) - v125)));
  v130 = v119 * v124;
  buf[42] = v130;
  v131 = (float)(v124 - (float)(v9 * v124)) + (float)(v9 * v124);
  v132 = v124 - v131;
  buf[43] = (float)(v127 * (float)(v124 - v131))
          + (float)((float)(v126 * (float)(v124 - v131))
                  + (float)((float)(v127 * v131) + (float)((float)(v126 * v131) - v130)));
  v133 = v122 * v121;
  buf[44] = v133;
  v134 = v121;
  v135 = v124 * v121;
  v136 = (float)(v121 - (float)(v9 * v121)) + (float)(v9 * v121);
  v137 = v134 - v136;
  buf[45] = (float)(v129 * v137)
          + (float)((float)(v129 * v136) + (float)((float)(v128 * v137) + (float)((float)(v128 * v136) - v133)));
  buf[46] = v135;
  buf[47] = (float)(v137 * v132)
          + (float)((float)(v136 * v132) + (float)((float)(v131 * v137) + (float)((float)(v136 * v131) - v135)));
  v138 = -cap[1];
  v139 = b[2];
  v140 = c[3];
  v141 = *a * v138;
  v142 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v143 = (float)((float)(*a - v142) * (float)(v138 - (float)((float)(v138 - (float)(v9 * v138)) + (float)(v9 * v138))))
       + (float)((float)((float)((float)(v138 - (float)(v9 * v138)) + (float)(v9 * v138)) * (float)(*a - v142))
               + (float)((float)(v142 * (float)(v138 - (float)((float)(v138 - (float)(v9 * v138)) + (float)(v9 * v138))))
                       + (float)((float)((float)((float)(v138 - (float)(v9 * v138)) + (float)(v9 * v138)) * v142) - v141)));
  v144 = v139 * v140;
  v145 = (float)(v139 - (float)(v9 * v139)) + (float)(v9 * v139);
  v146 = (float)((float)(v140 - (float)((float)(v140 - (float)(v9 * v140)) + (float)(v9 * v140))) * (float)(v139 - v145))
       + (float)((float)(v145 * (float)(v140 - (float)((float)(v140 - (float)(v9 * v140)) + (float)(v9 * v140))))
               + (float)((float)((float)((float)(v140 - (float)(v9 * v140)) + (float)(v9 * v140)) * (float)(v139 - v145))
                       + (float)((float)(v145 * (float)((float)(v140 - (float)(v9 * v140)) + (float)(v9 * v140)))
                               - (float)(v139 * v140))));
  buf[48] = v141 * v144;
  v147 = (float)(v141 - (float)(v9 * v141)) + (float)(v9 * v141);
  v148 = v141 - v147;
  v149 = (float)(v144 - (float)(v9 * v144)) + (float)(v9 * v144);
  v150 = v144 - v149;
  buf[49] = (float)((float)(v141 - v147) * (float)(v144 - v149))
          + (float)((float)(v147 * (float)(v144 - v149))
                  + (float)((float)((float)(v141 - v147) * v149) + (float)((float)(v147 * v149) - (float)(v141 * v144))));
  v151 = v141 * v146;
  buf[50] = v151;
  v152 = (float)(v146 - (float)(v9 * v146)) + (float)(v9 * v146);
  v153 = v146 - v152;
  buf[51] = (float)(v148 * (float)(v146 - v152))
          + (float)((float)(v147 * (float)(v146 - v152))
                  + (float)((float)(v148 * v152) + (float)((float)(v147 * v152) - v151)));
  v154 = v144 * v143;
  buf[52] = v154;
  v155 = v143;
  v156 = v146 * v143;
  v157 = (float)(v143 - (float)(v9 * v143)) + (float)(v9 * v143);
  v158 = v155 - v157;
  buf[53] = (float)(v150 * v158)
          + (float)((float)(v150 * v157) + (float)((float)(v149 * v158) + (float)((float)(v149 * v157) - v154)));
  buf[54] = v156;
  buf[55] = (float)(v158 * v153)
          + (float)((float)(v157 * v153) + (float)((float)(v152 * v158) + (float)((float)(v157 * v152) - v156)));
  v159 = cap[1];
  v160 = b[3];
  v161 = c[2];
  v162 = v159 * *a;
  v163 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v164 = (float)((float)(*a - v163) * (float)(v159 - (float)((float)(v159 - (float)(v9 * v159)) + (float)(v9 * v159))))
       + (float)((float)((float)((float)(v159 - (float)(v9 * v159)) + (float)(v9 * v159)) * (float)(*a - v163))
               + (float)((float)(v163 * (float)(v159 - (float)((float)(v159 - (float)(v9 * v159)) + (float)(v9 * v159))))
                       + (float)((float)((float)((float)(v159 - (float)(v9 * v159)) + (float)(v9 * v159)) * v163) - v162)));
  v165 = v160 * v161;
  v166 = (float)(v160 - (float)(v9 * v160)) + (float)(v9 * v160);
  v167 = (float)((float)(v161 - (float)((float)(v161 - (float)(v9 * v161)) + (float)(v9 * v161))) * (float)(v160 - v166))
       + (float)((float)(v166 * (float)(v161 - (float)((float)(v161 - (float)(v9 * v161)) + (float)(v9 * v161))))
               + (float)((float)((float)((float)(v161 - (float)(v9 * v161)) + (float)(v9 * v161)) * (float)(v160 - v166))
                       + (float)((float)(v166 * (float)((float)(v161 - (float)(v9 * v161)) + (float)(v9 * v161)))
                               - (float)(v160 * v161))));
  buf[56] = v162 * v165;
  v168 = (float)(v162 - (float)(v9 * v162)) + (float)(v9 * v162);
  v169 = v162 - v168;
  v170 = (float)(v165 - (float)(v9 * v165)) + (float)(v9 * v165);
  v171 = v165 - v170;
  buf[57] = (float)((float)(v162 - v168) * (float)(v165 - v170))
          + (float)((float)(v168 * (float)(v165 - v170))
                  + (float)((float)((float)(v162 - v168) * v170) + (float)((float)(v168 * v170) - (float)(v162 * v165))));
  v172 = v162 * v167;
  buf[58] = v172;
  v173 = (float)(v167 - (float)(v9 * v167)) + (float)(v9 * v167);
  v174 = v167 - v173;
  buf[59] = (float)(v169 * (float)(v167 - v173))
          + (float)((float)(v168 * (float)(v167 - v173))
                  + (float)((float)(v169 * v173) + (float)((float)(v168 * v173) - v172)));
  v175 = v165 * v164;
  buf[60] = v175;
  v176 = v164;
  v177 = v167 * v164;
  v178 = (float)(v164 - (float)(v9 * v164)) + (float)(v9 * v164);
  v179 = v176 - v178;
  buf[61] = (float)(v171 * v179)
          + (float)((float)(v171 * v178) + (float)((float)(v170 * v179) + (float)((float)(v170 * v178) - v175)));
  buf[62] = v177;
  buf[63] = (float)(v179 * v174)
          + (float)((float)(v178 * v174) + (float)((float)(v173 * v179) + (float)((float)(v178 * v173) - v177)));
  v180 = cap[1];
  v181 = a[2];
  v182 = c[3];
  v183 = v180 * v181;
  v184 = (float)(v180 - (float)(v9 * v180)) + (float)(v9 * v180);
  v185 = (float)((float)(v181 - (float)((float)(v181 - (float)(v9 * v181)) + (float)(v9 * v181))) * (float)(v180 - v184))
       + (float)((float)(v184 * (float)(v181 - (float)((float)(v181 - (float)(v9 * v181)) + (float)(v9 * v181))))
               + (float)((float)((float)((float)(v181 - (float)(v9 * v181)) + (float)(v9 * v181)) * (float)(v180 - v184))
                       + (float)((float)(v184 * (float)((float)(v181 - (float)(v9 * v181)) + (float)(v9 * v181)))
                               - (float)(v180 * v181))));
  v186 = *b * v182;
  v187 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v188 = (float)((float)(v182 - (float)((float)(v182 - (float)(v9 * v182)) + (float)(v9 * v182))) * (float)(*b - v187))
       + (float)((float)(v187 * (float)(v182 - (float)((float)(v182 - (float)(v9 * v182)) + (float)(v9 * v182))))
               + (float)((float)((float)((float)(v182 - (float)(v9 * v182)) + (float)(v9 * v182)) * (float)(*b - v187))
                       + (float)((float)(v187 * (float)((float)(v182 - (float)(v9 * v182)) + (float)(v9 * v182))) - v186)));
  buf[64] = v183 * v186;
  v189 = (float)(v183 - (float)(v9 * v183)) + (float)(v9 * v183);
  v190 = v183 - v189;
  v191 = (float)(v186 - (float)(v9 * v186)) + (float)(v9 * v186);
  v192 = v186 - v191;
  buf[65] = (float)((float)(v183 - v189) * (float)(v186 - v191))
          + (float)((float)(v189 * (float)(v186 - v191))
                  + (float)((float)((float)(v183 - v189) * v191) + (float)((float)(v189 * v191) - (float)(v183 * v186))));
  v193 = v183 * v188;
  buf[66] = v193;
  v194 = (float)(v188 - (float)(v9 * v188)) + (float)(v9 * v188);
  v195 = v188 - v194;
  buf[67] = (float)(v190 * (float)(v188 - v194))
          + (float)((float)(v189 * (float)(v188 - v194))
                  + (float)((float)(v190 * v194) + (float)((float)(v189 * v194) - v193)));
  v196 = v186 * v185;
  buf[68] = v196;
  v197 = v185;
  v198 = v188 * v185;
  v199 = (float)(v185 - (float)(v9 * v185)) + (float)(v9 * v185);
  v200 = v197 - v199;
  buf[69] = (float)(v192 * v200)
          + (float)((float)(v192 * v199) + (float)((float)(v191 * v200) + (float)((float)(v191 * v199) - v196)));
  buf[70] = v198;
  buf[71] = (float)(v200 * v195)
          + (float)((float)(v199 * v195) + (float)((float)(v194 * v200) + (float)((float)(v199 * v194) - v198)));
  v201 = -cap[1];
  v202 = a[2];
  v203 = b[3];
  v204 = v202 * v201;
  v205 = (float)(v201 - (float)(v9 * v201)) + (float)(v9 * v201);
  v206 = (float)((float)(v202 - (float)((float)(v202 - (float)(v9 * v202)) + (float)(v9 * v202))) * (float)(v201 - v205))
       + (float)((float)(v205 * (float)(v202 - (float)((float)(v202 - (float)(v9 * v202)) + (float)(v9 * v202))))
               + (float)((float)((float)((float)(v202 - (float)(v9 * v202)) + (float)(v9 * v202)) * (float)(v201 - v205))
                       + (float)((float)(v205 * (float)((float)(v202 - (float)(v9 * v202)) + (float)(v9 * v202)))
                               - (float)(v202 * v201))));
  v207 = v203 * *c;
  v208 = (float)(*c - (float)(v9 * *c)) + (float)(v9 * *c);
  v209 = (float)((float)(*c - v208) * (float)(v203 - (float)((float)(v203 - (float)(v9 * v203)) + (float)(v9 * v203))))
       + (float)((float)((float)((float)(v203 - (float)(v9 * v203)) + (float)(v9 * v203)) * (float)(*c - v208))
               + (float)((float)(v208 * (float)(v203 - (float)((float)(v203 - (float)(v9 * v203)) + (float)(v9 * v203))))
                       + (float)((float)((float)((float)(v203 - (float)(v9 * v203)) + (float)(v9 * v203)) * v208) - v207)));
  v210 = (float)(a[2] * v201) * v207;
  buf[72] = v210;
  v211 = (float)(v204 - (float)(v9 * v204)) + (float)(v9 * v204);
  v212 = v204 - v211;
  v213 = (float)(v207 - (float)(v9 * v207)) + (float)(v9 * v207);
  v214 = v207 - v213;
  buf[73] = (float)((float)(v204 - v211) * (float)(v207 - v213))
          + (float)((float)(v211 * (float)(v207 - v213))
                  + (float)((float)((float)(v204 - v211) * v213) + (float)((float)(v211 * v213) - v210)));
  v215 = v204 * v209;
  buf[74] = v215;
  v216 = (float)(v209 - (float)(v9 * v209)) + (float)(v9 * v209);
  v217 = v209 - v216;
  buf[75] = (float)(v212 * (float)(v209 - v216))
          + (float)((float)(v211 * (float)(v209 - v216))
                  + (float)((float)(v212 * v216) + (float)((float)(v211 * v216) - v215)));
  v218 = v207 * v206;
  buf[76] = v218;
  v219 = v206;
  v220 = v209 * v206;
  v221 = (float)(v206 - (float)(v9 * v206)) + (float)(v9 * v206);
  v222 = v219 - v221;
  buf[77] = (float)(v214 * v222)
          + (float)((float)(v214 * v221) + (float)((float)(v213 * v222) + (float)((float)(v213 * v221) - v218)));
  buf[78] = v220;
  buf[79] = (float)(v222 * v217)
          + (float)((float)(v221 * v217) + (float)((float)(v216 * v222) + (float)((float)(v221 * v216) - v220)));
  v223 = -cap[1];
  v224 = a[3];
  v225 = c[2];
  v226 = v224 * v223;
  v227 = (float)(v223 - (float)(v9 * v223)) + (float)(v9 * v223);
  v228 = (float)((float)(v224 - (float)((float)(v224 - (float)(v9 * v224)) + (float)(v9 * v224))) * (float)(v223 - v227))
       + (float)((float)(v227 * (float)(v224 - (float)((float)(v224 - (float)(v9 * v224)) + (float)(v9 * v224))))
               + (float)((float)((float)((float)(v224 - (float)(v9 * v224)) + (float)(v9 * v224)) * (float)(v223 - v227))
                       + (float)((float)(v227 * (float)((float)(v224 - (float)(v9 * v224)) + (float)(v9 * v224)))
                               - (float)(v224 * v223))));
  v229 = *b * v225;
  v230 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v231 = (float)((float)(v225 - (float)((float)(v225 - (float)(v9 * v225)) + (float)(v9 * v225))) * (float)(*b - v230))
       + (float)((float)(v230 * (float)(v225 - (float)((float)(v225 - (float)(v9 * v225)) + (float)(v9 * v225))))
               + (float)((float)((float)((float)(v225 - (float)(v9 * v225)) + (float)(v9 * v225)) * (float)(*b - v230))
                       + (float)((float)(v230 * (float)((float)(v225 - (float)(v9 * v225)) + (float)(v9 * v225))) - v229)));
  v232 = (float)(a[3] * v223) * v229;
  buf[80] = v232;
  v233 = (float)(v226 - (float)(v9 * v226)) + (float)(v9 * v226);
  v234 = v226 - v233;
  v235 = (float)(v229 - (float)(v9 * v229)) + (float)(v9 * v229);
  v236 = v229 - v235;
  buf[81] = (float)((float)(v226 - v233) * (float)(v229 - v235))
          + (float)((float)(v233 * (float)(v229 - v235))
                  + (float)((float)((float)(v226 - v233) * v235) + (float)((float)(v233 * v235) - v232)));
  v237 = v226 * v231;
  buf[82] = v237;
  v238 = (float)(v231 - (float)(v9 * v231)) + (float)(v9 * v231);
  v239 = v231 - v238;
  buf[83] = (float)(v234 * (float)(v231 - v238))
          + (float)((float)(v233 * (float)(v231 - v238))
                  + (float)((float)(v234 * v238) + (float)((float)(v233 * v238) - v237)));
  v240 = v229 * v228;
  buf[84] = v240;
  v241 = v228;
  v242 = v231 * v228;
  v243 = (float)(v228 - (float)(v9 * v228)) + (float)(v9 * v228);
  v244 = v241 - v243;
  buf[85] = (float)(v236 * v244)
          + (float)((float)(v236 * v243) + (float)((float)(v235 * v244) + (float)((float)(v235 * v243) - v240)));
  buf[86] = v242;
  buf[87] = (float)(v244 * v239)
          + (float)((float)(v243 * v239) + (float)((float)(v238 * v244) + (float)((float)(v243 * v238) - v242)));
  v245 = cap[1];
  v246 = a[3];
  v247 = b[2];
  v248 = v245 * v246;
  v249 = (float)(v245 - (float)(v9 * v245)) + (float)(v9 * v245);
  v250 = (float)((float)(v246 - (float)((float)(v246 - (float)(v9 * v246)) + (float)(v9 * v246))) * (float)(v245 - v249))
       + (float)((float)(v249 * (float)(v246 - (float)((float)(v246 - (float)(v9 * v246)) + (float)(v9 * v246))))
               + (float)((float)((float)((float)(v246 - (float)(v9 * v246)) + (float)(v9 * v246)) * (float)(v245 - v249))
                       + (float)((float)(v249 * (float)((float)(v246 - (float)(v9 * v246)) + (float)(v9 * v246)))
                               - (float)(v245 * v246))));
  v251 = v247 * *c;
  v252 = (float)(*c - (float)(v9 * *c)) + (float)(v9 * *c);
  v253 = (float)((float)(*c - v252) * (float)(v247 - (float)((float)(v247 - (float)(v9 * v247)) + (float)(v9 * v247))))
       + (float)((float)((float)((float)(v247 - (float)(v9 * v247)) + (float)(v9 * v247)) * (float)(*c - v252))
               + (float)((float)(v252 * (float)(v247 - (float)((float)(v247 - (float)(v9 * v247)) + (float)(v9 * v247))))
                       + (float)((float)((float)((float)(v247 - (float)(v9 * v247)) + (float)(v9 * v247)) * v252) - v251)));
  buf[88] = v248 * v251;
  v254 = (float)(v248 - (float)(v9 * v248)) + (float)(v9 * v248);
  v255 = v248 - v254;
  v256 = (float)(v251 - (float)(v9 * v251)) + (float)(v9 * v251);
  v257 = v251 - v256;
  buf[89] = (float)((float)(v248 - v254) * (float)(v251 - v256))
          + (float)((float)(v254 * (float)(v251 - v256))
                  + (float)((float)((float)(v248 - v254) * v256) + (float)((float)(v254 * v256) - (float)(v248 * v251))));
  v258 = v248 * v253;
  buf[90] = v258;
  v259 = (float)(v253 - (float)(v9 * v253)) + (float)(v9 * v253);
  v260 = v253 - v259;
  buf[91] = (float)(v255 * (float)(v253 - v259))
          + (float)((float)(v254 * (float)(v253 - v259))
                  + (float)((float)(v255 * v259) + (float)((float)(v254 * v259) - v258)));
  v261 = v251 * v250;
  buf[92] = v261;
  v262 = v250;
  v263 = v253 * v250;
  v264 = (float)(v250 - (float)(v9 * v250)) + (float)(v9 * v250);
  v265 = v262 - v264;
  buf[93] = (float)(v257 * v265)
          + (float)((float)(v257 * v264) + (float)((float)(v256 * v265) + (float)((float)(v256 * v264) - v261)));
  buf[94] = v263;
  buf[95] = (float)(v265 * v260)
          + (float)((float)(v264 * v260) + (float)((float)(v259 * v265) + (float)((float)(v264 * v259) - v263)));
  v266 = cap[2];
  v267 = b[1];
  v268 = c[3];
  v269 = v266 * *a;
  v270 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v271 = (float)((float)(*a - v270) * (float)(v266 - (float)((float)(v266 - (float)(v9 * v266)) + (float)(v9 * v266))))
       + (float)((float)((float)((float)(v266 - (float)(v9 * v266)) + (float)(v9 * v266)) * (float)(*a - v270))
               + (float)((float)(v270 * (float)(v266 - (float)((float)(v266 - (float)(v9 * v266)) + (float)(v9 * v266))))
                       + (float)((float)((float)((float)(v266 - (float)(v9 * v266)) + (float)(v9 * v266)) * v270) - v269)));
  v272 = v267 * v268;
  v273 = (float)(v267 - (float)(v9 * v267)) + (float)(v9 * v267);
  v274 = (float)((float)(v268 - (float)((float)(v268 - (float)(v9 * v268)) + (float)(v9 * v268))) * (float)(v267 - v273))
       + (float)((float)(v273 * (float)(v268 - (float)((float)(v268 - (float)(v9 * v268)) + (float)(v9 * v268))))
               + (float)((float)((float)((float)(v268 - (float)(v9 * v268)) + (float)(v9 * v268)) * (float)(v267 - v273))
                       + (float)((float)(v273 * (float)((float)(v268 - (float)(v9 * v268)) + (float)(v9 * v268)))
                               - (float)(v267 * v268))));
  buf[96] = v269 * v272;
  v275 = (float)(v269 - (float)(v9 * v269)) + (float)(v9 * v269);
  v276 = v269 - v275;
  v277 = (float)(v272 - (float)(v9 * v272)) + (float)(v9 * v272);
  v278 = v272 - v277;
  buf[97] = (float)((float)(v269 - v275) * (float)(v272 - v277))
          + (float)((float)(v275 * (float)(v272 - v277))
                  + (float)((float)((float)(v269 - v275) * v277) + (float)((float)(v275 * v277) - (float)(v269 * v272))));
  v279 = v269 * v274;
  buf[98] = v279;
  v280 = (float)(v274 - (float)(v9 * v274)) + (float)(v9 * v274);
  v281 = v274 - v280;
  buf[99] = (float)(v276 * (float)(v274 - v280))
          + (float)((float)(v275 * (float)(v274 - v280))
                  + (float)((float)(v276 * v280) + (float)((float)(v275 * v280) - v279)));
  v282 = v272 * v271;
  buf[100] = v282;
  v283 = v271;
  v284 = v274 * v271;
  v285 = (float)(v271 - (float)(v9 * v271)) + (float)(v9 * v271);
  v286 = v283 - v285;
  buf[101] = (float)(v278 * v286)
           + (float)((float)(v278 * v285) + (float)((float)(v277 * v286) + (float)((float)(v277 * v285) - v282)));
  buf[102] = v284;
  buf[103] = (float)(v286 * v281)
           + (float)((float)(v285 * v281) + (float)((float)(v280 * v286) + (float)((float)(v285 * v280) - v284)));
  v287 = -cap[2];
  v288 = b[3];
  v289 = c[1];
  v290 = *a * v287;
  v291 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v292 = (float)((float)(*a - v291) * (float)(v287 - (float)((float)(v287 - (float)(v9 * v287)) + (float)(v9 * v287))))
       + (float)((float)((float)((float)(v287 - (float)(v9 * v287)) + (float)(v9 * v287)) * (float)(*a - v291))
               + (float)((float)(v291 * (float)(v287 - (float)((float)(v287 - (float)(v9 * v287)) + (float)(v9 * v287))))
                       + (float)((float)((float)((float)(v287 - (float)(v9 * v287)) + (float)(v9 * v287)) * v291) - v290)));
  v293 = v288 * v289;
  v294 = (float)(v288 - (float)(v9 * v288)) + (float)(v9 * v288);
  v295 = (float)((float)(v289 - (float)((float)(v289 - (float)(v9 * v289)) + (float)(v9 * v289))) * (float)(v288 - v294))
       + (float)((float)(v294 * (float)(v289 - (float)((float)(v289 - (float)(v9 * v289)) + (float)(v9 * v289))))
               + (float)((float)((float)((float)(v289 - (float)(v9 * v289)) + (float)(v9 * v289)) * (float)(v288 - v294))
                       + (float)((float)(v294 * (float)((float)(v289 - (float)(v9 * v289)) + (float)(v9 * v289)))
                               - (float)(v288 * v289))));
  buf[104] = v290 * v293;
  v296 = (float)(v290 - (float)(v9 * v290)) + (float)(v9 * v290);
  v297 = v290 - v296;
  v298 = (float)(v293 - (float)(v9 * v293)) + (float)(v9 * v293);
  v299 = v293 - v298;
  buf[105] = (float)((float)(v290 - v296) * (float)(v293 - v298))
           + (float)((float)(v296 * (float)(v293 - v298))
                   + (float)((float)((float)(v290 - v296) * v298) + (float)((float)(v296 * v298) - (float)(v290 * v293))));
  v300 = v290 * v295;
  buf[106] = v300;
  v301 = (float)(v295 - (float)(v9 * v295)) + (float)(v9 * v295);
  v302 = v295 - v301;
  buf[107] = (float)(v297 * (float)(v295 - v301))
           + (float)((float)(v296 * (float)(v295 - v301))
                   + (float)((float)(v297 * v301) + (float)((float)(v296 * v301) - v300)));
  v303 = v293 * v292;
  buf[108] = v303;
  v304 = v292;
  v305 = v295 * v292;
  v306 = (float)(v292 - (float)(v9 * v292)) + (float)(v9 * v292);
  v307 = v304 - v306;
  buf[109] = (float)(v299 * v307)
           + (float)((float)(v299 * v306) + (float)((float)(v298 * v307) + (float)((float)(v298 * v306) - v303)));
  buf[110] = v305;
  buf[111] = (float)(v307 * v302)
           + (float)((float)(v306 * v302) + (float)((float)(v301 * v307) + (float)((float)(v306 * v301) - v305)));
  v308 = -cap[2];
  v309 = a[1];
  v310 = c[3];
  v311 = v309 * v308;
  v312 = (float)(v308 - (float)(v9 * v308)) + (float)(v9 * v308);
  v313 = (float)((float)(v309 - (float)((float)(v309 - (float)(v9 * v309)) + (float)(v9 * v309))) * (float)(v308 - v312))
       + (float)((float)(v312 * (float)(v309 - (float)((float)(v309 - (float)(v9 * v309)) + (float)(v9 * v309))))
               + (float)((float)((float)((float)(v309 - (float)(v9 * v309)) + (float)(v9 * v309)) * (float)(v308 - v312))
                       + (float)((float)(v312 * (float)((float)(v309 - (float)(v9 * v309)) + (float)(v9 * v309)))
                               - (float)(v309 * v308))));
  v314 = *b * v310;
  v315 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v316 = (float)((float)(v310 - (float)((float)(v310 - (float)(v9 * v310)) + (float)(v9 * v310))) * (float)(*b - v315))
       + (float)((float)(v315 * (float)(v310 - (float)((float)(v310 - (float)(v9 * v310)) + (float)(v9 * v310))))
               + (float)((float)((float)((float)(v310 - (float)(v9 * v310)) + (float)(v9 * v310)) * (float)(*b - v315))
                       + (float)((float)(v315 * (float)((float)(v310 - (float)(v9 * v310)) + (float)(v9 * v310))) - v314)));
  v317 = (float)(a[1] * v308) * v314;
  buf[112] = v317;
  v318 = (float)(v311 - (float)(v9 * v311)) + (float)(v9 * v311);
  v319 = v311 - v318;
  v320 = (float)(v314 - (float)(v9 * v314)) + (float)(v9 * v314);
  v321 = v314 - v320;
  buf[113] = (float)((float)(v311 - v318) * (float)(v314 - v320))
           + (float)((float)(v318 * (float)(v314 - v320))
                   + (float)((float)((float)(v311 - v318) * v320) + (float)((float)(v318 * v320) - v317)));
  v322 = v311 * v316;
  buf[114] = v322;
  v323 = (float)(v316 - (float)(v9 * v316)) + (float)(v9 * v316);
  v324 = v316 - v323;
  buf[115] = (float)(v319 * (float)(v316 - v323))
           + (float)((float)(v318 * (float)(v316 - v323))
                   + (float)((float)(v319 * v323) + (float)((float)(v318 * v323) - v322)));
  v325 = v314 * v313;
  buf[116] = v325;
  v326 = v313;
  v327 = v316 * v313;
  v328 = (float)(v313 - (float)(v9 * v313)) + (float)(v9 * v313);
  v329 = v326 - v328;
  buf[117] = (float)(v321 * v329)
           + (float)((float)(v321 * v328) + (float)((float)(v320 * v329) + (float)((float)(v320 * v328) - v325)));
  buf[118] = v327;
  buf[119] = (float)(v329 * v324)
           + (float)((float)(v328 * v324) + (float)((float)(v323 * v329) + (float)((float)(v328 * v323) - v327)));
  v330 = cap[2];
  v331 = a[1];
  v332 = b[3];
  v333 = v330 * v331;
  v334 = (float)(v330 - (float)(v9 * v330)) + (float)(v9 * v330);
  v335 = (float)((float)(v331 - (float)((float)(v331 - (float)(v9 * v331)) + (float)(v9 * v331))) * (float)(v330 - v334))
       + (float)((float)(v334 * (float)(v331 - (float)((float)(v331 - (float)(v9 * v331)) + (float)(v9 * v331))))
               + (float)((float)((float)((float)(v331 - (float)(v9 * v331)) + (float)(v9 * v331)) * (float)(v330 - v334))
                       + (float)((float)(v334 * (float)((float)(v331 - (float)(v9 * v331)) + (float)(v9 * v331)))
                               - (float)(v330 * v331))));
  v336 = v332 * *c;
  v337 = (float)(*c - (float)(v9 * *c)) + (float)(v9 * *c);
  v338 = (float)((float)(*c - v337) * (float)(v332 - (float)((float)(v332 - (float)(v9 * v332)) + (float)(v9 * v332))))
       + (float)((float)((float)((float)(v332 - (float)(v9 * v332)) + (float)(v9 * v332)) * (float)(*c - v337))
               + (float)((float)(v337 * (float)(v332 - (float)((float)(v332 - (float)(v9 * v332)) + (float)(v9 * v332))))
                       + (float)((float)((float)((float)(v332 - (float)(v9 * v332)) + (float)(v9 * v332)) * v337) - v336)));
  buf[120] = v333 * v336;
  v339 = (float)(v333 - (float)(v9 * v333)) + (float)(v9 * v333);
  v340 = v333 - v339;
  v341 = (float)(v336 - (float)(v9 * v336)) + (float)(v9 * v336);
  v342 = v336 - v341;
  buf[121] = (float)((float)(v333 - v339) * (float)(v336 - v341))
           + (float)((float)(v339 * (float)(v336 - v341))
                   + (float)((float)((float)(v333 - v339) * v341) + (float)((float)(v339 * v341) - (float)(v333 * v336))));
  v343 = v333 * v338;
  buf[122] = v343;
  v344 = (float)(v338 - (float)(v9 * v338)) + (float)(v9 * v338);
  v345 = v338 - v344;
  buf[123] = (float)(v340 * (float)(v338 - v344))
           + (float)((float)(v339 * (float)(v338 - v344))
                   + (float)((float)(v340 * v344) + (float)((float)(v339 * v344) - v343)));
  v346 = v336 * v335;
  buf[124] = v346;
  v347 = v335;
  v348 = v338 * v335;
  v349 = (float)(v335 - (float)(v9 * v335)) + (float)(v9 * v335);
  v350 = v347 - v349;
  buf[125] = (float)(v342 * v350)
           + (float)((float)(v342 * v349) + (float)((float)(v341 * v350) + (float)((float)(v341 * v349) - v346)));
  buf[126] = v348;
  buf[127] = (float)(v350 * v345)
           + (float)((float)(v349 * v345) + (float)((float)(v344 * v350) + (float)((float)(v349 * v344) - v348)));
  v351 = cap[2];
  v352 = a[3];
  v353 = c[1];
  v354 = v351 * v352;
  v355 = (float)(v351 - (float)(v9 * v351)) + (float)(v9 * v351);
  v356 = (float)((float)(v352 - (float)((float)(v352 - (float)(v9 * v352)) + (float)(v9 * v352))) * (float)(v351 - v355))
       + (float)((float)(v355 * (float)(v352 - (float)((float)(v352 - (float)(v9 * v352)) + (float)(v9 * v352))))
               + (float)((float)((float)((float)(v352 - (float)(v9 * v352)) + (float)(v9 * v352)) * (float)(v351 - v355))
                       + (float)((float)(v355 * (float)((float)(v352 - (float)(v9 * v352)) + (float)(v9 * v352)))
                               - (float)(v351 * v352))));
  v357 = *b * v353;
  v358 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v359 = (float)((float)(v353 - (float)((float)(v353 - (float)(v9 * v353)) + (float)(v9 * v353))) * (float)(*b - v358))
       + (float)((float)(v358 * (float)(v353 - (float)((float)(v353 - (float)(v9 * v353)) + (float)(v9 * v353))))
               + (float)((float)((float)((float)(v353 - (float)(v9 * v353)) + (float)(v9 * v353)) * (float)(*b - v358))
                       + (float)((float)(v358 * (float)((float)(v353 - (float)(v9 * v353)) + (float)(v9 * v353))) - v357)));
  buf[128] = v354 * v357;
  v360 = (float)(v354 - (float)(v9 * v354)) + (float)(v9 * v354);
  v361 = v354 - v360;
  v362 = (float)(v357 - (float)(v9 * v357)) + (float)(v9 * v357);
  v363 = v357 - v362;
  buf[129] = (float)((float)(v354 - v360) * (float)(v357 - v362))
           + (float)((float)(v360 * (float)(v357 - v362))
                   + (float)((float)((float)(v354 - v360) * v362) + (float)((float)(v360 * v362) - (float)(v354 * v357))));
  v364 = v354 * v359;
  buf[130] = v364;
  v365 = (float)(v359 - (float)(v9 * v359)) + (float)(v9 * v359);
  v366 = v359 - v365;
  buf[131] = (float)(v361 * (float)(v359 - v365))
           + (float)((float)(v360 * (float)(v359 - v365))
                   + (float)((float)(v361 * v365) + (float)((float)(v360 * v365) - v364)));
  v367 = v357 * v356;
  buf[132] = v367;
  v368 = v356;
  v369 = v359 * v356;
  v370 = (float)(v356 - (float)(v9 * v356)) + (float)(v9 * v356);
  v371 = v368 - v370;
  buf[133] = (float)(v363 * v371)
           + (float)((float)(v363 * v370) + (float)((float)(v362 * v371) + (float)((float)(v362 * v370) - v367)));
  buf[134] = v369;
  buf[135] = (float)(v371 * v366)
           + (float)((float)(v370 * v366) + (float)((float)(v365 * v371) + (float)((float)(v370 * v365) - v369)));
  v372 = -cap[2];
  v373 = a[3];
  v374 = b[1];
  v375 = v373 * v372;
  v376 = (float)(v372 - (float)(v9 * v372)) + (float)(v9 * v372);
  v377 = (float)((float)(v373 - (float)((float)(v373 - (float)(v9 * v373)) + (float)(v9 * v373))) * (float)(v372 - v376))
       + (float)((float)(v376 * (float)(v373 - (float)((float)(v373 - (float)(v9 * v373)) + (float)(v9 * v373))))
               + (float)((float)((float)((float)(v373 - (float)(v9 * v373)) + (float)(v9 * v373)) * (float)(v372 - v376))
                       + (float)((float)(v376 * (float)((float)(v373 - (float)(v9 * v373)) + (float)(v9 * v373)))
                               - (float)(v373 * v372))));
  v378 = v374 * *c;
  v379 = (float)(*c - (float)(v9 * *c)) + (float)(v9 * *c);
  v380 = (float)((float)(*c - v379) * (float)(v374 - (float)((float)(v374 - (float)(v9 * v374)) + (float)(v9 * v374))))
       + (float)((float)((float)((float)(v374 - (float)(v9 * v374)) + (float)(v9 * v374)) * (float)(*c - v379))
               + (float)((float)(v379 * (float)(v374 - (float)((float)(v374 - (float)(v9 * v374)) + (float)(v9 * v374))))
                       + (float)((float)((float)((float)(v374 - (float)(v9 * v374)) + (float)(v9 * v374)) * v379) - v378)));
  v381 = (float)(a[3] * v372) * v378;
  buf[136] = v381;
  v382 = (float)(v375 - (float)(v9 * v375)) + (float)(v9 * v375);
  v383 = v375 - v382;
  v384 = (float)(v378 - (float)(v9 * v378)) + (float)(v9 * v378);
  v385 = v378 - v384;
  buf[137] = (float)((float)(v375 - v382) * (float)(v378 - v384))
           + (float)((float)(v382 * (float)(v378 - v384))
                   + (float)((float)((float)(v375 - v382) * v384) + (float)((float)(v382 * v384) - v381)));
  v386 = v375 * v380;
  buf[138] = v386;
  v387 = (float)(v380 - (float)(v9 * v380)) + (float)(v9 * v380);
  v388 = v380 - v387;
  buf[139] = (float)(v383 * (float)(v380 - v387))
           + (float)((float)(v382 * (float)(v380 - v387))
                   + (float)((float)(v383 * v387) + (float)((float)(v382 * v387) - v386)));
  v389 = v378 * v377;
  buf[140] = v389;
  v390 = v377;
  v391 = v380 * v377;
  v392 = (float)(v377 - (float)(v9 * v377)) + (float)(v9 * v377);
  v393 = v390 - v392;
  buf[141] = (float)(v385 * v393)
           + (float)((float)(v385 * v392) + (float)((float)(v384 * v393) + (float)((float)(v384 * v392) - v389)));
  buf[142] = v391;
  buf[143] = (float)(v393 * v388)
           + (float)((float)(v392 * v388) + (float)((float)(v387 * v393) + (float)((float)(v392 * v387) - v391)));
  v394 = -cap[3];
  v395 = b[1];
  v396 = c[2];
  v397 = *a * v394;
  v398 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v399 = (float)((float)(*a - v398) * (float)(v394 - (float)((float)(v394 - (float)(v9 * v394)) + (float)(v9 * v394))))
       + (float)((float)((float)((float)(v394 - (float)(v9 * v394)) + (float)(v9 * v394)) * (float)(*a - v398))
               + (float)((float)(v398 * (float)(v394 - (float)((float)(v394 - (float)(v9 * v394)) + (float)(v9 * v394))))
                       + (float)((float)((float)((float)(v394 - (float)(v9 * v394)) + (float)(v9 * v394)) * v398) - v397)));
  v400 = v395 * v396;
  v401 = (float)(v395 - (float)(v9 * v395)) + (float)(v9 * v395);
  v402 = (float)((float)(v396 - (float)((float)(v396 - (float)(v9 * v396)) + (float)(v9 * v396))) * (float)(v395 - v401))
       + (float)((float)(v401 * (float)(v396 - (float)((float)(v396 - (float)(v9 * v396)) + (float)(v9 * v396))))
               + (float)((float)((float)((float)(v396 - (float)(v9 * v396)) + (float)(v9 * v396)) * (float)(v395 - v401))
                       + (float)((float)(v401 * (float)((float)(v396 - (float)(v9 * v396)) + (float)(v9 * v396)))
                               - (float)(v395 * v396))));
  buf[144] = v397 * v400;
  v403 = (float)(v397 - (float)(v9 * v397)) + (float)(v9 * v397);
  v404 = v397 - v403;
  v405 = (float)(v400 - (float)(v9 * v400)) + (float)(v9 * v400);
  v406 = v400 - v405;
  buf[145] = (float)((float)(v397 - v403) * (float)(v400 - v405))
           + (float)((float)(v403 * (float)(v400 - v405))
                   + (float)((float)((float)(v397 - v403) * v405) + (float)((float)(v403 * v405) - (float)(v397 * v400))));
  v407 = v397 * v402;
  buf[146] = v407;
  v408 = (float)(v402 - (float)(v9 * v402)) + (float)(v9 * v402);
  v409 = v402 - v408;
  buf[147] = (float)(v404 * (float)(v402 - v408))
           + (float)((float)(v403 * (float)(v402 - v408))
                   + (float)((float)(v404 * v408) + (float)((float)(v403 * v408) - v407)));
  v410 = v400 * v399;
  buf[148] = v410;
  v411 = v399;
  v412 = v402 * v399;
  v413 = (float)(v399 - (float)(v9 * v399)) + (float)(v9 * v399);
  v414 = v411 - v413;
  buf[149] = (float)(v406 * v414)
           + (float)((float)(v406 * v413) + (float)((float)(v405 * v414) + (float)((float)(v405 * v413) - v410)));
  buf[150] = v412;
  buf[151] = (float)(v414 * v409)
           + (float)((float)(v413 * v409) + (float)((float)(v408 * v414) + (float)((float)(v413 * v408) - v412)));
  v415 = cap[3];
  v416 = b[2];
  v417 = c[1];
  v418 = v415 * *a;
  v419 = (float)(*a - (float)(v9 * *a)) + (float)(v9 * *a);
  v420 = (float)((float)(*a - v419) * (float)(v415 - (float)((float)(v415 - (float)(v9 * v415)) + (float)(v9 * v415))))
       + (float)((float)((float)((float)(v415 - (float)(v9 * v415)) + (float)(v9 * v415)) * (float)(*a - v419))
               + (float)((float)(v419 * (float)(v415 - (float)((float)(v415 - (float)(v9 * v415)) + (float)(v9 * v415))))
                       + (float)((float)((float)((float)(v415 - (float)(v9 * v415)) + (float)(v9 * v415)) * v419) - v418)));
  v421 = v416 * v417;
  v422 = (float)(v416 - (float)(v9 * v416)) + (float)(v9 * v416);
  v423 = (float)((float)(v417 - (float)((float)(v417 - (float)(v9 * v417)) + (float)(v9 * v417))) * (float)(v416 - v422))
       + (float)((float)(v422 * (float)(v417 - (float)((float)(v417 - (float)(v9 * v417)) + (float)(v9 * v417))))
               + (float)((float)((float)((float)(v417 - (float)(v9 * v417)) + (float)(v9 * v417)) * (float)(v416 - v422))
                       + (float)((float)(v422 * (float)((float)(v417 - (float)(v9 * v417)) + (float)(v9 * v417)))
                               - (float)(v416 * v417))));
  buf[152] = v418 * v421;
  v424 = (float)(v418 - (float)(v9 * v418)) + (float)(v9 * v418);
  v425 = v418 - v424;
  v426 = (float)(v421 - (float)(v9 * v421)) + (float)(v9 * v421);
  v427 = v421 - v426;
  buf[153] = (float)((float)(v418 - v424) * (float)(v421 - v426))
           + (float)((float)(v424 * (float)(v421 - v426))
                   + (float)((float)((float)(v418 - v424) * v426) + (float)((float)(v424 * v426) - (float)(v418 * v421))));
  v428 = v418 * v423;
  buf[154] = v428;
  v429 = (float)(v423 - (float)(v9 * v423)) + (float)(v9 * v423);
  v430 = v423 - v429;
  buf[155] = (float)(v425 * (float)(v423 - v429))
           + (float)((float)(v424 * (float)(v423 - v429))
                   + (float)((float)(v425 * v429) + (float)((float)(v424 * v429) - v428)));
  v431 = v421 * v420;
  buf[156] = v431;
  v432 = v420;
  v433 = v423 * v420;
  v434 = (float)(v420 - (float)(v9 * v420)) + (float)(v9 * v420);
  v435 = v432 - v434;
  buf[157] = (float)(v427 * v435)
           + (float)((float)(v427 * v434) + (float)((float)(v426 * v435) + (float)((float)(v426 * v434) - v431)));
  buf[158] = v433;
  buf[159] = (float)(v435 * v430)
           + (float)((float)(v434 * v430) + (float)((float)(v429 * v435) + (float)((float)(v434 * v429) - v433)));
  v436 = cap[3];
  v437 = a[1];
  v438 = c[2];
  v439 = v436 * v437;
  v440 = (float)(v436 - (float)(v9 * v436)) + (float)(v9 * v436);
  v441 = (float)((float)(v437 - (float)((float)(v437 - (float)(v9 * v437)) + (float)(v9 * v437))) * (float)(v436 - v440))
       + (float)((float)(v440 * (float)(v437 - (float)((float)(v437 - (float)(v9 * v437)) + (float)(v9 * v437))))
               + (float)((float)((float)((float)(v437 - (float)(v9 * v437)) + (float)(v9 * v437)) * (float)(v436 - v440))
                       + (float)((float)(v440 * (float)((float)(v437 - (float)(v9 * v437)) + (float)(v9 * v437)))
                               - (float)(v436 * v437))));
  v442 = *b * v438;
  v443 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v444 = (float)((float)(v438 - (float)((float)(v438 - (float)(v9 * v438)) + (float)(v9 * v438))) * (float)(*b - v443))
       + (float)((float)(v443 * (float)(v438 - (float)((float)(v438 - (float)(v9 * v438)) + (float)(v9 * v438))))
               + (float)((float)((float)((float)(v438 - (float)(v9 * v438)) + (float)(v9 * v438)) * (float)(*b - v443))
                       + (float)((float)(v443 * (float)((float)(v438 - (float)(v9 * v438)) + (float)(v9 * v438))) - v442)));
  buf[160] = v439 * v442;
  v445 = (float)(v439 - (float)(v9 * v439)) + (float)(v9 * v439);
  v446 = v439 - v445;
  v447 = (float)(v442 - (float)(v9 * v442)) + (float)(v9 * v442);
  v448 = v442 - v447;
  buf[161] = (float)((float)(v439 - v445) * (float)(v442 - v447))
           + (float)((float)(v445 * (float)(v442 - v447))
                   + (float)((float)((float)(v439 - v445) * v447) + (float)((float)(v445 * v447) - (float)(v439 * v442))));
  v449 = v439 * v444;
  buf[162] = v449;
  v450 = (float)(v444 - (float)(v9 * v444)) + (float)(v9 * v444);
  v451 = v444 - v450;
  buf[163] = (float)(v446 * (float)(v444 - v450))
           + (float)((float)(v445 * (float)(v444 - v450))
                   + (float)((float)(v446 * v450) + (float)((float)(v445 * v450) - v449)));
  v452 = v442 * v441;
  buf[164] = v452;
  v453 = v441;
  v454 = v444 * v441;
  v455 = (float)(v441 - (float)(v9 * v441)) + (float)(v9 * v441);
  v456 = v453 - v455;
  buf[165] = (float)(v448 * v456)
           + (float)((float)(v448 * v455) + (float)((float)(v447 * v456) + (float)((float)(v447 * v455) - v452)));
  buf[166] = v454;
  buf[167] = (float)(v456 * v451)
           + (float)((float)(v455 * v451) + (float)((float)(v450 * v456) + (float)((float)(v455 * v450) - v454)));
  v457 = -cap[3];
  v458 = a[1];
  v459 = b[2];
  v460 = v458 * v457;
  v461 = (float)(v457 - (float)(v9 * v457)) + (float)(v9 * v457);
  v462 = (float)((float)(v458 - (float)((float)(v458 - (float)(v9 * v458)) + (float)(v9 * v458))) * (float)(v457 - v461))
       + (float)((float)(v461 * (float)(v458 - (float)((float)(v458 - (float)(v9 * v458)) + (float)(v9 * v458))))
               + (float)((float)((float)((float)(v458 - (float)(v9 * v458)) + (float)(v9 * v458)) * (float)(v457 - v461))
                       + (float)((float)(v461 * (float)((float)(v458 - (float)(v9 * v458)) + (float)(v9 * v458)))
                               - (float)(v458 * v457))));
  v463 = v459 * *c;
  v464 = (float)(*c - (float)(v9 * *c)) + (float)(v9 * *c);
  v465 = (float)((float)(*c - v464) * (float)(v459 - (float)((float)(v459 - (float)(v9 * v459)) + (float)(v9 * v459))))
       + (float)((float)((float)((float)(v459 - (float)(v9 * v459)) + (float)(v9 * v459)) * (float)(*c - v464))
               + (float)((float)(v464 * (float)(v459 - (float)((float)(v459 - (float)(v9 * v459)) + (float)(v9 * v459))))
                       + (float)((float)((float)((float)(v459 - (float)(v9 * v459)) + (float)(v9 * v459)) * v464) - v463)));
  v466 = (float)(a[1] * v457) * v463;
  buf[168] = v466;
  v467 = (float)(v460 - (float)(v9 * v460)) + (float)(v9 * v460);
  v468 = v460 - v467;
  v469 = (float)(v463 - (float)(v9 * v463)) + (float)(v9 * v463);
  v470 = v463 - v469;
  buf[169] = (float)((float)(v460 - v467) * (float)(v463 - v469))
           + (float)((float)(v467 * (float)(v463 - v469))
                   + (float)((float)((float)(v460 - v467) * v469) + (float)((float)(v467 * v469) - v466)));
  v471 = v460 * v465;
  buf[170] = v471;
  v472 = (float)(v465 - (float)(v9 * v465)) + (float)(v9 * v465);
  v473 = v465 - v472;
  buf[171] = (float)(v468 * (float)(v465 - v472))
           + (float)((float)(v467 * (float)(v465 - v472))
                   + (float)((float)(v468 * v472) + (float)((float)(v467 * v472) - v471)));
  v474 = v463 * v462;
  buf[172] = v474;
  v475 = v462;
  v476 = v465 * v462;
  v477 = (float)(v462 - (float)(v9 * v462)) + (float)(v9 * v462);
  v478 = v475 - v477;
  buf[173] = (float)(v470 * v478)
           + (float)((float)(v470 * v477) + (float)((float)(v469 * v478) + (float)((float)(v469 * v477) - v474)));
  buf[174] = v476;
  buf[175] = (float)(v478 * v473)
           + (float)((float)(v477 * v473) + (float)((float)(v472 * v478) + (float)((float)(v477 * v472) - v476)));
  v479 = -cap[3];
  v480 = a[2];
  v481 = c[1];
  v482 = v480 * v479;
  v483 = (float)(v479 - (float)(v9 * v479)) + (float)(v9 * v479);
  v484 = (float)((float)(v480 - (float)((float)(v480 - (float)(v9 * v480)) + (float)(v9 * v480))) * (float)(v479 - v483))
       + (float)((float)(v483 * (float)(v480 - (float)((float)(v480 - (float)(v9 * v480)) + (float)(v9 * v480))))
               + (float)((float)((float)((float)(v480 - (float)(v9 * v480)) + (float)(v9 * v480)) * (float)(v479 - v483))
                       + (float)((float)(v483 * (float)((float)(v480 - (float)(v9 * v480)) + (float)(v9 * v480)))
                               - (float)(v480 * v479))));
  v485 = *b * v481;
  v486 = (float)(*b - (float)(v9 * *b)) + (float)(v9 * *b);
  v487 = (float)((float)(v481 - (float)((float)(v481 - (float)(v9 * v481)) + (float)(v9 * v481))) * (float)(*b - v486))
       + (float)((float)(v486 * (float)(v481 - (float)((float)(v481 - (float)(v9 * v481)) + (float)(v9 * v481))))
               + (float)((float)((float)((float)(v481 - (float)(v9 * v481)) + (float)(v9 * v481)) * (float)(*b - v486))
                       + (float)((float)(v486 * (float)((float)(v481 - (float)(v9 * v481)) + (float)(v9 * v481))) - v485)));
  v488 = (float)(a[2] * v479) * v485;
  buf[176] = v488;
  v489 = (float)(v482 - (float)(v9 * v482)) + (float)(v9 * v482);
  v490 = v482 - v489;
  v491 = (float)(v485 - (float)(v9 * v485)) + (float)(v9 * v485);
  v492 = v485 - v491;
  buf[177] = (float)((float)(v482 - v489) * (float)(v485 - v491))
           + (float)((float)(v489 * (float)(v485 - v491))
                   + (float)((float)((float)(v482 - v489) * v491) + (float)((float)(v489 * v491) - v488)));
  v493 = v482 * v487;
  buf[178] = v493;
  v494 = (float)(v487 - (float)(v9 * v487)) + (float)(v9 * v487);
  v495 = v487 - v494;
  buf[179] = (float)(v490 * (float)(v487 - v494))
           + (float)((float)(v489 * (float)(v487 - v494))
                   + (float)((float)(v490 * v494) + (float)((float)(v489 * v494) - v493)));
  v496 = v485 * v484;
  buf[180] = v496;
  v497 = v484;
  v498 = v487 * v484;
  v499 = (float)(v484 - (float)(v9 * v484)) + (float)(v9 * v484);
  v500 = v497 - v499;
  buf[181] = (float)(v492 * v500)
           + (float)((float)(v492 * v499) + (float)((float)(v491 * v500) + (float)((float)(v491 * v499) - v496)));
  buf[182] = v498;
  buf[183] = (float)(v500 * v495)
           + (float)((float)(v499 * v495) + (float)((float)(v494 * v500) + (float)((float)(v499 * v494) - v498)));
  v501 = cap[3];
  v502 = a[2];
  v503 = b[1];
  v504 = *c;
  v505 = v501 * v502;
  v506 = (float)(v501 - (float)(v9 * v501)) + (float)(v9 * v501);
  v507 = (float)((float)(v502 - (float)((float)(v502 - (float)(v9 * v502)) + (float)(v9 * v502))) * (float)(v501 - v506))
       + (float)((float)(v506 * (float)(v502 - (float)((float)(v502 - (float)(v9 * v502)) + (float)(v9 * v502))))
               + (float)((float)((float)((float)(v502 - (float)(v9 * v502)) + (float)(v9 * v502)) * (float)(v501 - v506))
                       + (float)((float)(v506 * (float)((float)(v502 - (float)(v9 * v502)) + (float)(v9 * v502)))
                               - (float)(v501 * v502))));
  v508 = v503 * *c;
  v509 = (float)(*c - (float)(v9 * v504)) + (float)(v9 * v504);
  v510 = (float)((float)(v504 - v509) * (float)(v503 - (float)((float)(v503 - (float)(v9 * v503)) + (float)(v9 * v503))))
       + (float)((float)((float)((float)(v503 - (float)(v9 * v503)) + (float)(v9 * v503)) * (float)(v504 - v509))
               + (float)((float)(v509 * (float)(v503 - (float)((float)(v503 - (float)(v9 * v503)) + (float)(v9 * v503))))
                       + (float)((float)((float)((float)(v503 - (float)(v9 * v503)) + (float)(v9 * v503)) * v509) - v508)));
  buf[184] = v505 * v508;
  v511 = (float)(v505 - (float)(v9 * v505)) + (float)(v9 * v505);
  v512 = v505 - v511;
  v513 = (float)(v508 - (float)(v9 * v508)) + (float)(v9 * v508);
  v514 = v508 - v513;
  buf[185] = (float)((float)(v505 - v511) * (float)(v508 - v513))
           + (float)((float)(v511 * (float)(v508 - v513))
                   + (float)((float)((float)(v505 - v511) * v513) + (float)((float)(v511 * v513) - (float)(v505 * v508))));
  v515 = v505 * v510;
  buf[186] = v515;
  v516 = (float)(v510 - (float)(v9 * v510)) + (float)(v9 * v510);
  v517 = v510 - v516;
  buf[187] = (float)(v512 * (float)(v510 - v516))
           + (float)((float)(v511 * (float)(v510 - v516))
                   + (float)((float)(v512 * v516) + (float)((float)(v511 * v516) - v515)));
  v518 = v508 * v507;
  buf[188] = v518;
  v519 = v507;
  v520 = v510 * v507;
  v521 = (float)(v507 - (float)(v9 * v507)) + (float)(v9 * v507);
  v522 = v519 - v521;
  buf[189] = (float)(v514 * v522)
           + (float)((float)(v514 * v521) + (float)((float)(v513 * v522) + (float)((float)(v513 * v521) - v518)));
  buf[190] = v520;
  buf[191] = (float)(v522 * v517)
           + (float)((float)(v521 * v517) + (float)((float)(v516 * v522) + (float)((float)(v521 * v516) - v520)));
}


// Address: 0x1f4d000 | Name: _ZN3RBX9create4x4EPfffffffffffffffff
void __fastcall RBX::create4x4(
        RBX::csgfloat_t *res,
        RBX::csgfloat_t xmm0_4_0,
        RBX::csgfloat_t a0,
        RBX::csgfloat_t a1,
        RBX::csgfloat_t a2,
        RBX::csgfloat_t a3,
        RBX::csgfloat_t b0,
        RBX::csgfloat_t b1,
        RBX::csgfloat_t b2,
        RBX::csgfloat_t c0,
        RBX::csgfloat_t c1,
        RBX::csgfloat_t c2,
        RBX::csgfloat_t c3,
        RBX::csgfloat_t d0,
        RBX::csgfloat_t d1,
        RBX::csgfloat_t d2,
        RBX::csgfloat_t d3)
{
  *res = xmm0_4_0;
  res[1] = a0;
  res[2] = a1;
  res[3] = a2;
  res[4] = a3;
  res[5] = b0;
  res[6] = b1;
  res[7] = b2;
  res[8] = c0;
  res[9] = c1;
  res[10] = c2;
  res[11] = c3;
  res[12] = d0;
  res[13] = d1;
  res[14] = d2;
  res[15] = d3;
}


// Address: 0x1f4d090 | Name: _ZN3RBX7copy4x4EPfPKf
void __fastcall RBX::copy4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *m)
{
  *res = *m;
  res[1] = m[1];
  res[2] = m[2];
  res[3] = m[3];
  res[4] = m[4];
  res[5] = m[5];
  res[6] = m[6];
  res[7] = m[7];
  res[8] = m[8];
  res[9] = m[9];
  res[10] = m[10];
  res[11] = m[11];
  res[12] = m[12];
  res[13] = m[13];
  res[14] = m[14];
  res[15] = m[15];
}


// Address: 0x1f4d0f0 | Name: _ZN3RBX11identity4x4EPf
void __fastcall RBX::identity4x4(RBX::csgfloat_t *res)
{
  *res = 1.0;
  *(_OWORD *)(res + 1) = 0;
  res[5] = 1.0;
  *(_OWORD *)(res + 6) = 0;
  res[10] = 1.0;
  *(_OWORD *)(res + 11) = 0;
  res[15] = 1.0;
}


// Address: 0x1f4d120 | Name: _ZN3RBX12translate4x4EPffff
void __fastcall RBX::translate4x4(
        RBX::csgfloat_t *res,
        RBX::csgfloat_t a2,
        RBX::csgfloat_t xoff,
        RBX::csgfloat_t yoff,
        RBX::csgfloat_t zoff)
{
  *(_QWORD *)res = 1065353216;
  res[2] = 0.0;
  res[3] = a2;
  *((_QWORD *)res + 2) = 0x3F80000000000000LL;
  res[6] = 0.0;
  res[7] = xoff;
  *((_QWORD *)res + 4) = 0;
  res[10] = 1.0;
  res[11] = yoff;
  *((_OWORD *)res + 3) = xmmword_3EA480;
}


// Address: 0x1f4d170 | Name: _ZN3RBX10rotate4x4zEPff
void __fastcall RBX::rotate4x4z(RBX::csgfloat_t *res, float a2, RBX::csgfloat_t angle)
{
  RBX::csgfloat_t v3; // xmm0_4
  float v4; // xmm1_4
  RBX::csgfloat_t v5; // xmm2_4
  RBX::csgfloat_t cosx; // [rsp+8h] [rbp-10h] BYREF
  float sinx[3]; // [rsp+Ch] [rbp-Ch] BYREF

  sincosf(a2, sinx, &cosx);
  v3 = cosx;
  v4 = sinx[0];
  v5 = -sinx[0];
  *res = cosx;
  res[1] = v5;
  *((_QWORD *)res + 1) = 0;
  res[4] = v4;
  res[5] = v3;
  *(_OWORD *)(res + 6) = 0;
  res[10] = 1.0;
  *(_OWORD *)(res + 11) = 0;
  res[15] = 1.0;
}


// Address: 0x1f4d1e0 | Name: _ZN3RBX11multiply4x4EPfPKfS2_
void __fastcall RBX::multiply4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  _OWORD *v4; // r13
  __int64 v5; // rax
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 i; // rbp
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm5_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm5_4
  RBX::csgfloat_t *v21; // rax
  RBX::csgfloat_t v23[8]; // [rsp+4h] [rbp-B8h] BYREF
  RBX::csgfloat_t *v24; // [rsp+24h] [rbp-98h]
  __int64 v25; // [rsp+2Ch] [rbp-90h]
  __int64 v26; // [rsp+34h] [rbp-88h]
  __int64 v27; // [rsp+3Ch] [rbp-80h]
  _OWORD v28[7]; // [rsp+44h] [rbp-78h] BYREF

  v24 = res;
  v4 = v28;
  v5 = 0;
  do
  {
    v27 = 4 * v5;
    v26 = 4 * v5 + 1;
    v6 = 4 * v5 + 2;
    v25 = v5;
    v7 = 4 * v5 + 3;
    for ( i = 0; i != 4; ++i )
    {
      v9 = a[i];
      v10 = b[v27];
      v23[0] = v9 * v10;
      v11 = (float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0)) + (float)(v9 * *(float *)&dword_2AB7AC0);
      v23[1] = (float)((float)(v10
                             - (float)((float)(v10 - (float)(v10 * *(float *)&dword_2AB7AC0))
                                     + (float)(v10 * *(float *)&dword_2AB7AC0)))
                     * (float)(v9 - v11))
             + (float)((float)(v11
                             * (float)(v10
                                     - (float)((float)(v10 - (float)(v10 * *(float *)&dword_2AB7AC0))
                                             + (float)(v10 * *(float *)&dword_2AB7AC0))))
                     + (float)((float)((float)((float)(v10 - (float)(v10 * *(float *)&dword_2AB7AC0))
                                             + (float)(v10 * *(float *)&dword_2AB7AC0))
                                     * (float)(v9 - v11))
                             + (float)((float)(v11
                                             * (float)((float)(v10 - (float)(v10 * *(float *)&dword_2AB7AC0))
                                                     + (float)(v10 * *(float *)&dword_2AB7AC0)))
                                     - (float)(v9 * v10))));
      v12 = a[i + 4];
      v13 = b[v26];
      v23[2] = v12 * v13;
      v14 = (float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0)) + (float)(v12 * *(float *)&dword_2AB7AC0);
      v23[3] = (float)((float)(v13
                             - (float)((float)(v13 - (float)(v13 * *(float *)&dword_2AB7AC0))
                                     + (float)(v13 * *(float *)&dword_2AB7AC0)))
                     * (float)(v12 - v14))
             + (float)((float)(v14
                             * (float)(v13
                                     - (float)((float)(v13 - (float)(v13 * *(float *)&dword_2AB7AC0))
                                             + (float)(v13 * *(float *)&dword_2AB7AC0))))
                     + (float)((float)((float)((float)(v13 - (float)(v13 * *(float *)&dword_2AB7AC0))
                                             + (float)(v13 * *(float *)&dword_2AB7AC0))
                                     * (float)(v12 - v14))
                             + (float)((float)(v14
                                             * (float)((float)(v13 - (float)(v13 * *(float *)&dword_2AB7AC0))
                                                     + (float)(v13 * *(float *)&dword_2AB7AC0)))
                                     - (float)(v12 * v13))));
      v15 = a[i + 8];
      v16 = b[v6];
      v23[4] = v15 * v16;
      v17 = (float)(v15 - (float)(v15 * *(float *)&dword_2AB7AC0)) + (float)(v15 * *(float *)&dword_2AB7AC0);
      v23[5] = (float)((float)(v16
                             - (float)((float)(v16 - (float)(v16 * *(float *)&dword_2AB7AC0))
                                     + (float)(v16 * *(float *)&dword_2AB7AC0)))
                     * (float)(v15 - v17))
             + (float)((float)(v17
                             * (float)(v16
                                     - (float)((float)(v16 - (float)(v16 * *(float *)&dword_2AB7AC0))
                                             + (float)(v16 * *(float *)&dword_2AB7AC0))))
                     + (float)((float)((float)((float)(v16 - (float)(v16 * *(float *)&dword_2AB7AC0))
                                             + (float)(v16 * *(float *)&dword_2AB7AC0))
                                     * (float)(v15 - v17))
                             + (float)((float)(v17
                                             * (float)((float)(v16 - (float)(v16 * *(float *)&dword_2AB7AC0))
                                                     + (float)(v16 * *(float *)&dword_2AB7AC0)))
                                     - (float)(v15 * v16))));
      v18 = a[i + 12];
      v19 = b[v7];
      v23[6] = v18 * v19;
      v20 = (float)(v18 - (float)(v18 * *(float *)&dword_2AB7AC0)) + (float)(v18 * *(float *)&dword_2AB7AC0);
      v23[7] = (float)((float)(v19
                             - (float)((float)(v19 - (float)(*(float *)&dword_2AB7AC0 * v19))
                                     + (float)(*(float *)&dword_2AB7AC0 * v19)))
                     * (float)(v18 - v20))
             + (float)((float)(v20
                             * (float)(v19
                                     - (float)((float)(v19 - (float)(*(float *)&dword_2AB7AC0 * v19))
                                             + (float)(*(float *)&dword_2AB7AC0 * v19))))
                     + (float)((float)((float)((float)(v19 - (float)(*(float *)&dword_2AB7AC0 * v19))
                                             + (float)(*(float *)&dword_2AB7AC0 * v19))
                                     * (float)(v18 - v20))
                             + (float)((float)(v20
                                             * (float)((float)(v19 - (float)(*(float *)&dword_2AB7AC0 * v19))
                                                     + (float)(*(float *)&dword_2AB7AC0 * v19)))
                                     - (float)(v18 * v19))));
      *((_DWORD *)v4 + i) = SLODWORD(v23[RBX::distill(v23, 8u) - 1]);
    }
    v5 = v25 + 1;
    ++v4;
  }
  while ( v25 != 3 );
  v21 = v24;
  *(_OWORD *)v24 = v28[0];
  *((_OWORD *)v21 + 1) = v28[1];
  *((_OWORD *)v21 + 2) = v28[2];
  *((_OWORD *)v21 + 3) = v28[3];
}


// Address: 0x1f4d490 | Name: _ZN3RBX12transpose4x4EPfPKf
void __fastcall RBX::transpose4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *m)
{
  int v2; // ecx
  int v3; // edx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax

  if ( res == m )
  {
    v2 = *((_DWORD *)res + 1);
    v3 = *((_DWORD *)res + 2);
    res[1] = res[4];
    *((_DWORD *)res + 4) = v2;
    res[2] = res[8];
    *((_DWORD *)res + 8) = v3;
    v4 = *((_DWORD *)res + 3);
    res[3] = res[12];
    *((_DWORD *)res + 12) = v4;
    v5 = *((_DWORD *)res + 6);
    res[6] = res[9];
    *((_DWORD *)res + 9) = v5;
    v6 = *((_DWORD *)res + 7);
    res[7] = res[13];
    *((_DWORD *)res + 13) = v6;
    v7 = *((_DWORD *)res + 11);
    res[11] = res[14];
    *((_DWORD *)res + 14) = v7;
  }
  else
  {
    *res = *m;
    res[1] = m[4];
    res[2] = m[8];
    res[3] = m[12];
    res[4] = m[1];
    res[5] = m[5];
    res[6] = m[9];
    res[7] = m[13];
    res[8] = m[2];
    res[9] = m[6];
    res[10] = m[10];
    res[11] = m[14];
    res[12] = m[3];
    res[13] = m[7];
    res[14] = m[11];
    res[15] = m[15];
  }
}


// Address: 0x1f4d540 | Name: _ZN3RBX10adjoint4x4EPfPKf
void __fastcall RBX::adjoint4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *m)
{
  __int64 v4; // rax
  int v5; // ecx
  unsigned __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // rdi
  int v9; // ebp
  RBX::csgfloat_t v10; // ecx
  int v11; // edx
  unsigned int v12; // esi
  int v13; // ebp
  RBX::csgfloat_t v14; // r8d
  RBX::csgfloat_t v15; // r9d
  int v16; // r10d
  int v17; // ecx
  unsigned __int64 v18; // rdx
  int v19; // esi
  __int64 v20; // rdi
  int v21; // ebp
  int v22; // ecx
  unsigned __int64 v23; // rdx
  int v24; // esi
  __int64 v25; // rdi
  int v26; // ebp
  int v27; // ecx
  unsigned __int64 v28; // rdx
  int v29; // esi
  __int64 v30; // rdi
  int v31; // ebp
  RBX::csgfloat_t v32; // ecx
  int v33; // edx
  unsigned int v34; // esi
  int v35; // ebp
  RBX::csgfloat_t v36; // r8d
  RBX::csgfloat_t v37; // r9d
  int v38; // r10d
  int v39; // ecx
  unsigned __int64 v40; // rdx
  int v41; // esi
  __int64 v42; // rdi
  int v43; // ebp
  int v44; // ecx
  unsigned __int64 v45; // rdx
  int v46; // esi
  __int64 v47; // rdi
  int v48; // ebp
  int v49; // ecx
  unsigned __int64 v50; // rdx
  int v51; // esi
  __int64 v52; // rdi
  int v53; // ebp
  RBX::csgfloat_t v54; // ecx
  int v55; // edx
  unsigned int v56; // esi
  int v57; // ebp
  RBX::csgfloat_t v58; // r8d
  RBX::csgfloat_t v59; // r9d
  int v60; // r10d
  int v61; // ecx
  unsigned __int64 v62; // rdx
  int v63; // esi
  __int64 v64; // rdi
  int v65; // ebp
  int v66; // ecx
  unsigned __int64 v67; // rdx
  int v68; // esi
  __int64 v69; // rdi
  int v70; // ebp
  int v71; // ecx
  unsigned __int64 v72; // rdx
  int v73; // esi
  __int64 v74; // rdi
  int v75; // ebp
  RBX::csgfloat_t v76; // ecx
  int v77; // edx
  unsigned int v78; // esi
  int v79; // ebp
  RBX::csgfloat_t v80; // r8d
  RBX::csgfloat_t v81; // r9d
  int v82; // r10d
  int v83; // ecx
  unsigned __int64 v84; // rdx
  int v85; // esi
  __int64 v86; // rdi
  int v87; // ebp
  int v88; // ecx
  unsigned __int64 v89; // rdx
  int v90; // esi
  __int64 v91; // rdi
  int v92; // ebp
  RBX::csgfloat_t v93; // eax
  unsigned __int64 v94; // [rsp+0h] [rbp-158h] BYREF
  int v95; // [rsp+8h] [rbp-150h]
  RBX::csgfloat_t c[2]; // [rsp+Ch] [rbp-14Ch] BYREF
  int v97; // [rsp+14h] [rbp-144h]
  RBX::csgfloat_t a[2]; // [rsp+18h] [rbp-140h] BYREF
  int v99; // [rsp+20h] [rbp-138h]
  RBX::csgfloat_t v100; // [rsp+24h] [rbp-134h]
  RBX::csgfloat_t v101; // [rsp+28h] [rbp-130h]
  RBX::csgfloat_t v102; // [rsp+2Ch] [rbp-12Ch]
  RBX::csgfloat_t v103; // [rsp+30h] [rbp-128h]
  RBX::csgfloat_t v104; // [rsp+34h] [rbp-124h]
  RBX::csgfloat_t v105; // [rsp+38h] [rbp-120h]
  RBX::csgfloat_t v106; // [rsp+3Ch] [rbp-11Ch]
  RBX::csgfloat_t buf[24]; // [rsp+40h] [rbp-118h] BYREF
  __m128 v108; // [rsp+A0h] [rbp-B8h]
  __m128 v109; // [rsp+B0h] [rbp-A8h]
  __m128 v110; // [rsp+C0h] [rbp-98h]
  __m128 v111; // [rsp+D0h] [rbp-88h]
  __m128 v112; // [rsp+E0h] [rbp-78h]
  __m128 v113; // [rsp+F0h] [rbp-68h]
  __m128 v114; // [rsp+100h] [rbp-58h]
  __m128 v115; // [rsp+110h] [rbp-48h]

  v4 = *(_QWORD *)(m + 5);
  v5 = *((_DWORD *)m + 7);
  v6 = *(_QWORD *)(m + 9);
  v7 = *((_DWORD *)m + 11);
  v8 = *(_QWORD *)(m + 13);
  v9 = *((_DWORD *)m + 15);
  *(_QWORD *)a = v4;
  v99 = v5;
  v94 = v6;
  v95 = v7;
  *(_QWORD *)c = v8;
  v97 = v9;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v106 = buf[RBX::distill(buf, 0x18u) - 1];
  v10 = m[6];
  v11 = *((_DWORD *)m + 7);
  v12 = *((_DWORD *)m + 8);
  *(RBX::csgfloat_t *)&v8 = m[10];
  v13 = *((_DWORD *)m + 11);
  v14 = m[12];
  v15 = m[14];
  v16 = *((_DWORD *)m + 15);
  a[0] = m[4];
  a[1] = v10;
  v99 = v11;
  v94 = __PAIR64__(v8, v12);
  v95 = v13;
  c[0] = v14;
  c[1] = v15;
  v97 = v16;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v115 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v17 = *((_DWORD *)m + 7);
  v18 = *((_QWORD *)m + 4);
  v19 = *((_DWORD *)m + 11);
  v20 = *((_QWORD *)m + 6);
  v21 = *((_DWORD *)m + 15);
  *(_QWORD *)a = *((_QWORD *)m + 2);
  v99 = v17;
  v94 = v18;
  v95 = v19;
  *(_QWORD *)c = v20;
  v97 = v21;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v105 = buf[RBX::distill(buf, 0x18u) - 1];
  v22 = *((_DWORD *)m + 6);
  v23 = *((_QWORD *)m + 4);
  v24 = *((_DWORD *)m + 10);
  v25 = *((_QWORD *)m + 6);
  v26 = *((_DWORD *)m + 14);
  *(_QWORD *)a = *((_QWORD *)m + 2);
  v99 = v22;
  v94 = v23;
  v95 = v24;
  *(_QWORD *)c = v25;
  v97 = v26;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v114 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v27 = *((_DWORD *)m + 3);
  v28 = *(_QWORD *)(m + 9);
  v29 = *((_DWORD *)m + 11);
  v30 = *(_QWORD *)(m + 13);
  v31 = *((_DWORD *)m + 15);
  *(_QWORD *)a = *(_QWORD *)(m + 1);
  v99 = v27;
  v94 = v28;
  v95 = v29;
  *(_QWORD *)c = v30;
  v97 = v31;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v113 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v32 = m[2];
  v33 = *((_DWORD *)m + 3);
  v34 = *((_DWORD *)m + 8);
  *(RBX::csgfloat_t *)&v30 = m[10];
  v35 = *((_DWORD *)m + 11);
  v36 = m[12];
  v37 = m[14];
  v38 = *((_DWORD *)m + 15);
  a[0] = *m;
  a[1] = v32;
  v99 = v33;
  v94 = __PAIR64__(v30, v34);
  v95 = v35;
  c[0] = v36;
  c[1] = v37;
  v97 = v38;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v104 = buf[RBX::distill(buf, 0x18u) - 1];
  v39 = *((_DWORD *)m + 3);
  v40 = *((_QWORD *)m + 4);
  v41 = *((_DWORD *)m + 11);
  v42 = *((_QWORD *)m + 6);
  v43 = *((_DWORD *)m + 15);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v39;
  v94 = v40;
  v95 = v41;
  *(_QWORD *)c = v42;
  v97 = v43;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v112 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v44 = *((_DWORD *)m + 2);
  v45 = *((_QWORD *)m + 4);
  v46 = *((_DWORD *)m + 10);
  v47 = *((_QWORD *)m + 6);
  v48 = *((_DWORD *)m + 14);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v44;
  v94 = v45;
  v95 = v46;
  *(_QWORD *)c = v47;
  v97 = v48;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v103 = buf[RBX::distill(buf, 0x18u) - 1];
  v49 = *((_DWORD *)m + 3);
  v50 = *(_QWORD *)(m + 5);
  v51 = *((_DWORD *)m + 7);
  v52 = *(_QWORD *)(m + 13);
  v53 = *((_DWORD *)m + 15);
  *(_QWORD *)a = *(_QWORD *)(m + 1);
  v99 = v49;
  v94 = v50;
  v95 = v51;
  *(_QWORD *)c = v52;
  v97 = v53;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v102 = buf[RBX::distill(buf, 0x18u) - 1];
  v54 = m[2];
  v55 = *((_DWORD *)m + 3);
  v56 = *((_DWORD *)m + 4);
  *(RBX::csgfloat_t *)&v52 = m[6];
  v57 = *((_DWORD *)m + 7);
  v58 = m[12];
  v59 = m[14];
  v60 = *((_DWORD *)m + 15);
  a[0] = *m;
  a[1] = v54;
  v99 = v55;
  v94 = __PAIR64__(v52, v56);
  v95 = v57;
  c[0] = v58;
  c[1] = v59;
  v97 = v60;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v111 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v61 = *((_DWORD *)m + 3);
  v62 = *((_QWORD *)m + 2);
  v63 = *((_DWORD *)m + 7);
  v64 = *((_QWORD *)m + 6);
  v65 = *((_DWORD *)m + 15);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v61;
  v94 = v62;
  v95 = v63;
  *(_QWORD *)c = v64;
  v97 = v65;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v101 = buf[RBX::distill(buf, 0x18u) - 1];
  v66 = *((_DWORD *)m + 2);
  v67 = *((_QWORD *)m + 2);
  v68 = *((_DWORD *)m + 6);
  v69 = *((_QWORD *)m + 6);
  v70 = *((_DWORD *)m + 14);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v66;
  v94 = v67;
  v95 = v68;
  *(_QWORD *)c = v69;
  v97 = v70;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v110 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v71 = *((_DWORD *)m + 3);
  v72 = *(_QWORD *)(m + 5);
  v73 = *((_DWORD *)m + 7);
  v74 = *(_QWORD *)(m + 9);
  v75 = *((_DWORD *)m + 11);
  *(_QWORD *)a = *(_QWORD *)(m + 1);
  v99 = v71;
  v94 = v72;
  v95 = v73;
  *(_QWORD *)c = v74;
  v97 = v75;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v109 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v76 = m[2];
  v77 = *((_DWORD *)m + 3);
  v78 = *((_DWORD *)m + 4);
  *(RBX::csgfloat_t *)&v74 = m[6];
  v79 = *((_DWORD *)m + 7);
  v80 = m[8];
  v81 = m[10];
  v82 = *((_DWORD *)m + 11);
  a[0] = *m;
  a[1] = v76;
  v99 = v77;
  v94 = __PAIR64__(v74, v78);
  v95 = v79;
  c[0] = v80;
  c[1] = v81;
  v97 = v82;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v100 = buf[RBX::distill(buf, 0x18u) - 1];
  v83 = *((_DWORD *)m + 3);
  v84 = *((_QWORD *)m + 2);
  v85 = *((_DWORD *)m + 7);
  v86 = *((_QWORD *)m + 4);
  v87 = *((_DWORD *)m + 11);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v83;
  v94 = v84;
  v95 = v85;
  *(_QWORD *)c = v86;
  v97 = v87;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v108 = _mm_xor_ps((__m128)LODWORD(buf[RBX::distill(buf, 0x18u) - 1]), *(__m128 *)&stru_3E4970.x);
  v88 = *((_DWORD *)m + 2);
  v89 = *((_QWORD *)m + 2);
  v90 = *((_DWORD *)m + 6);
  v91 = *((_QWORD *)m + 4);
  v92 = *((_DWORD *)m + 10);
  *(_QWORD *)a = *(_QWORD *)m;
  v99 = v88;
  v94 = v89;
  v95 = v90;
  *(_QWORD *)c = v91;
  v97 = v92;
  RBX::expand3x3(buf, 0x18u, a, (const RBX::csgfloat_t *)&v94, c);
  v93 = buf[RBX::distill(buf, 0x18u) - 1];
  *res = v106;
  res[5] = v104;
  res[10] = v101;
  res[15] = v93;
  res[1] = v113.m128_f32[0];
  res[4] = v115.m128_f32[0];
  res[2] = v102;
  res[8] = v105;
  res[3] = v109.m128_f32[0];
  res[12] = v114.m128_f32[0];
  res[6] = v111.m128_f32[0];
  res[9] = v112.m128_f32[0];
  res[7] = v100;
  res[13] = v103;
  res[11] = v108.m128_f32[0];
  res[14] = v110.m128_f32[0];
}


// Address: 0x1f4dc80 | Name: _ZN3RBX9robust4x4EPKfS1_S1_S1_
RBX::csgfloat_t __fastcall RBX::robust4x4(
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c,
        const RBX::csgfloat_t *d)
{
  const RBX::csgfloat_t *v4; // r9
  RBX::csgfloat_t v7[194]; // [rsp+4h] [rbp-308h] BYREF

  RBX::expand4x4(v7, (float *)a, b, c, d, v4);
  return v7[RBX::distill(v7, 0xC0u) - 1];
}


// Address: 0x1f4dcc0 | Name: _ZN3RBX10inverse4x4EPfPKf
void __fastcall RBX::inverse4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *m)
{
  const RBX::csgfloat_t *v2; // r9
  __m128 v3; // xmm1
  __m128 v4; // [rsp+0h] [rbp-328h]
  RBX::csgfloat_t buf[4]; // [rsp+10h] [rbp-318h] BYREF
  __m128 v6; // [rsp+20h] [rbp-308h]
  __m128 v7; // [rsp+30h] [rbp-2F8h]
  __m128 v8; // [rsp+40h] [rbp-2E8h]

  RBX::expand4x4(buf, (float *)m, m + 4, m + 8, m + 12, v2);
  v4 = (__m128)v4.m128_u32[RBX::distill(buf, 0xC0u) + 3];
  RBX::adjoint4x4(buf, m);
  v3 = _mm_shuffle_ps(v4, v4, 0);
  *(__m128 *)res = _mm_div_ps(*(__m128 *)buf, v3);
  *((__m128 *)res + 1) = _mm_div_ps(v6, v3);
  *((__m128 *)res + 2) = _mm_div_ps(v7, v3);
  *((__m128 *)res + 3) = _mm_div_ps(v8, v3);
}


// Address: 0x1f4dd60 | Name: _ZN3RBX8scale4x4EPffff
void __fastcall RBX::scale4x4(
        RBX::csgfloat_t *res,
        RBX::csgfloat_t a2,
        RBX::csgfloat_t xsc,
        RBX::csgfloat_t ysc,
        RBX::csgfloat_t zsc)
{
  *res = a2;
  *(_OWORD *)(res + 1) = 0;
  res[5] = xsc;
  *(_OWORD *)(res + 6) = 0;
  res[10] = ysc;
  *(_OWORD *)(res + 11) = 0;
  res[15] = 1.0;
}


// Address: 0x1f4dd90 | Name: _ZN3RBX12transform4x4EPfPKfS2_
void __fastcall RBX::transform4x4(RBX::csgfloat_t *res, const RBX::csgfloat_t *m, const RBX::csgfloat_t *pt)
{
  __int64 i; // rbx
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm5_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm5_4
  RBX::csgfloat_t v18[8]; // [rsp+4h] [rbp-58h] BYREF
  _OWORD v19[3]; // [rsp+24h] [rbp-38h]

  for ( i = 0; i != 16; i += 4 )
  {
    v5 = m[i];
    v6 = *pt;
    v18[0] = v5 * *pt;
    v7 = (float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0)) + (float)(v5 * *(float *)&dword_2AB7AC0);
    v18[1] = (float)((float)(v6
                           - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                   + (float)(v6 * *(float *)&dword_2AB7AC0)))
                   * (float)(v5 - v7))
           + (float)((float)(v7
                           * (float)(v6
                                   - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                           + (float)(v6 * *(float *)&dword_2AB7AC0))))
                   + (float)((float)((float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                           + (float)(v6 * *(float *)&dword_2AB7AC0))
                                   * (float)(v5 - v7))
                           + (float)((float)(v7
                                           * (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                                   + (float)(v6 * *(float *)&dword_2AB7AC0)))
                                   - v18[0])));
    v8 = m[i + 1];
    v9 = pt[1];
    v18[2] = v8 * v9;
    v10 = (float)(v8 - (float)(v8 * *(float *)&dword_2AB7AC0)) + (float)(v8 * *(float *)&dword_2AB7AC0);
    v18[3] = (float)((float)(v9
                           - (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                   + (float)(v9 * *(float *)&dword_2AB7AC0)))
                   * (float)(v8 - v10))
           + (float)((float)(v10
                           * (float)(v9
                                   - (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                           + (float)(v9 * *(float *)&dword_2AB7AC0))))
                   + (float)((float)((float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                           + (float)(v9 * *(float *)&dword_2AB7AC0))
                                   * (float)(v8 - v10))
                           + (float)((float)(v10
                                           * (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                                   + (float)(v9 * *(float *)&dword_2AB7AC0)))
                                   - (float)(v8 * v9))));
    v11 = m[i + 2];
    v12 = pt[2];
    v18[4] = v11 * v12;
    v13 = (float)(v11 - (float)(v11 * *(float *)&dword_2AB7AC0)) + (float)(v11 * *(float *)&dword_2AB7AC0);
    v18[5] = (float)((float)(v12
                           - (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                   + (float)(v12 * *(float *)&dword_2AB7AC0)))
                   * (float)(v11 - v13))
           + (float)((float)(v13
                           * (float)(v12
                                   - (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                           + (float)(v12 * *(float *)&dword_2AB7AC0))))
                   + (float)((float)((float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                           + (float)(v12 * *(float *)&dword_2AB7AC0))
                                   * (float)(v11 - v13))
                           + (float)((float)(v13
                                           * (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                                   + (float)(v12 * *(float *)&dword_2AB7AC0)))
                                   - (float)(v11 * v12))));
    v14 = m[i + 3];
    v15 = pt[3];
    v18[6] = v14 * v15;
    v16 = (float)(v14 - (float)(v14 * *(float *)&dword_2AB7AC0)) + (float)(v14 * *(float *)&dword_2AB7AC0);
    v18[7] = (float)((float)(v15
                           - (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                   + (float)(*(float *)&dword_2AB7AC0 * v15)))
                   * (float)(v14 - v16))
           + (float)((float)(v16
                           * (float)(v15
                                   - (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                           + (float)(*(float *)&dword_2AB7AC0 * v15))))
                   + (float)((float)((float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                           + (float)(*(float *)&dword_2AB7AC0 * v15))
                                   * (float)(v14 - v16))
                           + (float)((float)(v16
                                           * (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                                   + (float)(*(float *)&dword_2AB7AC0 * v15)))
                                   - (float)(v14 * v15))));
    *(_DWORD *)((char *)v19 + i) = SLODWORD(v18[RBX::distill(v18, 8u) - 1]);
  }
  *(_OWORD *)res = v19[0];
}


// Address: 0x1f4dfb0 | Name: _ZN3RBX13transform4x4tEPfPKfS2_
void __fastcall RBX::transform4x4t(RBX::csgfloat_t *res, const RBX::csgfloat_t *m, const RBX::csgfloat_t *pt)
{
  __int64 i; // rbx
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm5_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm5_4
  int v17; // [rsp+0h] [rbp-5Ch]
  float v18; // [rsp+4h] [rbp-58h] BYREF
  float v19; // [rsp+8h] [rbp-54h]
  float v20; // [rsp+Ch] [rbp-50h]
  float v21; // [rsp+10h] [rbp-4Ch]
  float v22; // [rsp+14h] [rbp-48h]
  float v23; // [rsp+18h] [rbp-44h]
  float v24; // [rsp+1Ch] [rbp-40h]
  float v25; // [rsp+20h] [rbp-3Ch]
  _OWORD v26[3]; // [rsp+24h] [rbp-38h]

  for ( i = 0; i != 4; ++i )
  {
    v5 = m[i];
    v6 = *pt;
    v19 = v5 * *pt;
    v7 = (float)(v5 - (float)(v5 * *(float *)&dword_2AB7AC0)) + (float)(v5 * *(float *)&dword_2AB7AC0);
    v18 = (float)((float)(v6
                        - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                + (float)(v6 * *(float *)&dword_2AB7AC0)))
                * (float)(v5 - v7))
        + (float)((float)(v7
                        * (float)(v6
                                - (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                        + (float)(v6 * *(float *)&dword_2AB7AC0))))
                + (float)((float)((float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                        + (float)(v6 * *(float *)&dword_2AB7AC0))
                                * (float)(v5 - v7))
                        + (float)((float)(v7
                                        * (float)((float)(v6 - (float)(v6 * *(float *)&dword_2AB7AC0))
                                                + (float)(v6 * *(float *)&dword_2AB7AC0)))
                                - v19)));
    v8 = m[i + 4];
    v9 = pt[1];
    v21 = v8 * v9;
    v10 = (float)(v8 - (float)(v8 * *(float *)&dword_2AB7AC0)) + (float)(v8 * *(float *)&dword_2AB7AC0);
    v20 = (float)((float)(v9
                        - (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                + (float)(v9 * *(float *)&dword_2AB7AC0)))
                * (float)(v8 - v10))
        + (float)((float)(v10
                        * (float)(v9
                                - (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                        + (float)(v9 * *(float *)&dword_2AB7AC0))))
                + (float)((float)((float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                        + (float)(v9 * *(float *)&dword_2AB7AC0))
                                * (float)(v8 - v10))
                        + (float)((float)(v10
                                        * (float)((float)(v9 - (float)(v9 * *(float *)&dword_2AB7AC0))
                                                + (float)(v9 * *(float *)&dword_2AB7AC0)))
                                - (float)(v8 * v9))));
    v11 = m[i + 8];
    v12 = pt[2];
    v23 = v11 * v12;
    v13 = (float)(v11 - (float)(v11 * *(float *)&dword_2AB7AC0)) + (float)(v11 * *(float *)&dword_2AB7AC0);
    v22 = (float)((float)(v12
                        - (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                + (float)(v12 * *(float *)&dword_2AB7AC0)))
                * (float)(v11 - v13))
        + (float)((float)(v13
                        * (float)(v12
                                - (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                        + (float)(v12 * *(float *)&dword_2AB7AC0))))
                + (float)((float)((float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                        + (float)(v12 * *(float *)&dword_2AB7AC0))
                                * (float)(v11 - v13))
                        + (float)((float)(v13
                                        * (float)((float)(v12 - (float)(v12 * *(float *)&dword_2AB7AC0))
                                                + (float)(v12 * *(float *)&dword_2AB7AC0)))
                                - (float)(v11 * v12))));
    v14 = m[i + 12];
    v15 = pt[3];
    v25 = v14 * v15;
    v16 = (float)(v14 - (float)(v14 * *(float *)&dword_2AB7AC0)) + (float)(v14 * *(float *)&dword_2AB7AC0);
    v24 = (float)((float)(v15
                        - (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                + (float)(*(float *)&dword_2AB7AC0 * v15)))
                * (float)(v14 - v16))
        + (float)((float)(v16
                        * (float)(v15
                                - (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                        + (float)(*(float *)&dword_2AB7AC0 * v15))))
                + (float)((float)((float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                        + (float)(*(float *)&dword_2AB7AC0 * v15))
                                * (float)(v14 - v16))
                        + (float)((float)(v16
                                        * (float)((float)(v15 - (float)(*(float *)&dword_2AB7AC0 * v15))
                                                + (float)(*(float *)&dword_2AB7AC0 * v15)))
                                - (float)(v14 * v15))));
    *((_DWORD *)v26 + i) = *(&v17 + RBX::distill(&v18, 8u));
  }
  *(_OWORD *)res = v26[0];
}


// Address: 0x1f4e1d0 | Name: _ZN3RBX5solveEPfPKfS2_S2_
int __fastcall RBX::solve(
        RBX::csgfloat_t *res,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c)
{
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdi
  int v13; // ebp
  RBX::csgfloat_t v14; // ecx
  int v15; // edx
  RBX::csgfloat_t v16; // esi
  int v17; // ebp
  RBX::csgfloat_t v18; // r8d
  RBX::csgfloat_t v19; // r9d
  int v20; // r10d
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // esi
  __int64 v24; // rdi
  int v25; // ebp
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // esi
  __int64 v29; // rdi
  int v30; // ebp
  RBX::csgfloat_t v32[2]; // [rsp+Ch] [rbp-BCh] BYREF
  int v33; // [rsp+14h] [rbp-B4h]
  RBX::csgfloat_t v34[2]; // [rsp+18h] [rbp-B0h] BYREF
  int v35; // [rsp+20h] [rbp-A8h]
  RBX::csgfloat_t v36[2]; // [rsp+24h] [rbp-A4h] BYREF
  int v37; // [rsp+2Ch] [rbp-9Ch]
  RBX::csgfloat_t buf[38]; // [rsp+30h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(a + 1);
  v9 = *((_DWORD *)a + 3);
  v10 = *(_QWORD *)(b + 1);
  v11 = *((_DWORD *)b + 3);
  v12 = *(_QWORD *)(c + 1);
  v13 = *((_DWORD *)c + 3);
  *(_QWORD *)v36 = v8;
  v37 = v9;
  *(_QWORD *)v34 = v10;
  v35 = v11;
  *(_QWORD *)v32 = v12;
  v33 = v13;
  RBX::expand3x3(buf, 0x18u, v36, v34, v32);
  *(_DWORD *)res = SLODWORD(buf[RBX::distill(buf, 0x18u) - 1]);
  v14 = a[2];
  v15 = *((_DWORD *)a + 3);
  v16 = *b;
  *(RBX::csgfloat_t *)&v12 = b[2];
  v17 = *((_DWORD *)b + 3);
  v18 = *c;
  v19 = c[2];
  v20 = *((_DWORD *)c + 3);
  v36[0] = *a;
  v36[1] = v14;
  v37 = v15;
  v34[0] = v16;
  LODWORD(v34[1]) = v12;
  v35 = v17;
  v32[0] = v18;
  v32[1] = v19;
  v33 = v20;
  RBX::expand3x3(buf, 0x18u, v36, v34, v32);
  res[1] = -buf[RBX::distill(buf, 0x18u) - 1];
  v21 = *((_DWORD *)a + 3);
  v22 = *(_QWORD *)b;
  v23 = *((_DWORD *)b + 3);
  v24 = *(_QWORD *)c;
  v25 = *((_DWORD *)c + 3);
  *(_QWORD *)v36 = *(_QWORD *)a;
  v37 = v21;
  *(_QWORD *)v34 = v22;
  v35 = v23;
  *(_QWORD *)v32 = v24;
  v33 = v25;
  RBX::expand3x3(buf, 0x18u, v36, v34, v32);
  *((_DWORD *)res + 2) = SLODWORD(buf[RBX::distill(buf, 0x18u) - 1]);
  v26 = *((_DWORD *)a + 2);
  v27 = *(_QWORD *)b;
  v28 = *((_DWORD *)b + 2);
  v29 = *(_QWORD *)c;
  v30 = *((_DWORD *)c + 2);
  *(_QWORD *)v36 = *(_QWORD *)a;
  v37 = v26;
  *(_QWORD *)v34 = v27;
  v35 = v28;
  *(_QWORD *)v32 = v29;
  v33 = v30;
  RBX::expand3x3(buf, 0x18u, v36, v34, v32);
  res[3] = -buf[RBX::distill(buf, 0x18u) - 1];
  return 0;
}


// Address: 0x1f4e3c0 | Name: _ZN3RBX15exact_cofactorsEPfmPKfS2_S2_
size_t __fastcall RBX::exact_cofactors(
        RBX::csgfloat_t *res,
        size_t cap,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c)
{
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  RBX::csgfloat_t v15[3]; // [rsp+0h] [rbp-E8h] BYREF
  RBX::csgfloat_t v16[3]; // [rsp+Ch] [rbp-DCh] BYREF
  RBX::csgfloat_t v17[6]; // [rsp+18h] [rbp-D0h] BYREF
  RBX::csgfloat_t v18[3]; // [rsp+30h] [rbp-B8h] BYREF
  RBX::csgfloat_t v19[3]; // [rsp+3Ch] [rbp-ACh] BYREF
  RBX::csgfloat_t v20[6]; // [rsp+48h] [rbp-A0h] BYREF
  RBX::csgfloat_t v21[3]; // [rsp+60h] [rbp-88h] BYREF
  RBX::csgfloat_t v22[3]; // [rsp+6Ch] [rbp-7Ch] BYREF
  RBX::csgfloat_t v23[6]; // [rsp+78h] [rbp-70h] BYREF
  RBX::csgfloat_t v24[3]; // [rsp+90h] [rbp-58h] BYREF
  RBX::csgfloat_t v25[3]; // [rsp+9Ch] [rbp-4Ch] BYREF
  RBX::csgfloat_t v26[16]; // [rsp+A8h] [rbp-40h] BYREF

  v24[0] = a[1];
  v24[1] = a[2];
  v24[2] = a[3];
  v25[0] = b[1];
  v25[1] = b[2];
  v25[2] = b[3];
  v26[0] = c[1];
  v26[1] = c[2];
  v26[2] = c[3];
  RBX::expand3x3(res, cap, v24, v25, v26);
  v21[0] = *a;
  v21[1] = a[2];
  v21[2] = a[3];
  v22[0] = *b;
  v22[1] = b[2];
  v22[2] = b[3];
  v23[0] = *c;
  v23[1] = c[2];
  v23[2] = c[3];
  RBX::expand3x3(res + 24, cap - 24, v21, v22, v23);
  v8 = *(__m128 *)(res + 28);
  v9 = *(__m128 *)(res + 32);
  v10 = *(__m128 *)(res + 36);
  *((__m128 *)res + 6) = _mm_xor_ps(*(__m128 *)(res + 24), *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 7) = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 8) = _mm_xor_ps(v9, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 9) = _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 10) = _mm_xor_ps(*(__m128 *)(res + 40), *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 11) = _mm_xor_ps(*(__m128 *)(res + 44), *(__m128 *)&stru_3E4970.x);
  v18[0] = *a;
  v18[1] = a[1];
  v18[2] = a[3];
  v19[0] = *b;
  v19[1] = b[1];
  v19[2] = b[3];
  v20[0] = *c;
  v20[1] = c[1];
  v20[2] = c[3];
  RBX::expand3x3(res + 48, cap - 48, v18, v19, v20);
  v15[0] = *a;
  v15[1] = a[1];
  v15[2] = a[2];
  v16[0] = *b;
  v16[1] = b[1];
  v16[2] = b[2];
  v17[0] = *c;
  v17[1] = c[1];
  v17[2] = c[2];
  RBX::expand3x3(res + 72, cap - 72, v15, v16, v17);
  v11 = *(__m128 *)(res + 76);
  v12 = *(__m128 *)(res + 80);
  v13 = *(__m128 *)(res + 84);
  *((__m128 *)res + 18) = _mm_xor_ps(*(__m128 *)(res + 72), *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 19) = _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 20) = _mm_xor_ps(v12, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 21) = _mm_xor_ps(v13, *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 22) = _mm_xor_ps(*(__m128 *)(res + 88), *(__m128 *)&stru_3E4970.x);
  *((__m128 *)res + 23) = _mm_xor_ps(*(__m128 *)(res + 92), *(__m128 *)&stru_3E4970.x);
  return 96;
}


// Address: 0x1f4e680 | Name: _ZN3RBX13robust_sqdst4EPKfS1_
RBX::csgfloat_t __fastcall RBX::robust_sqdst4(const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  float v2; // xmm15_4
  float v3; // xmm14_4
  float v4; // xmm13_4
  float v5; // xmm1_4
  float v6; // xmm12_4
  float *v7; // rax
  __int64 v8; // rcx
  float v9; // xmm11_4
  float v10; // xmm10_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  float v18; // xmm8_4
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm10_4
  float v25; // xmm9_4
  float v26; // xmm10_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm8_4
  float v31; // xmm7_4
  float v32; // xmm0_4
  float v33; // xmm6_4
  float v34; // xmm9_4
  float v35; // xmm5_4
  float v36; // xmm4_4
  float v37; // xmm1_4
  float v38; // xmm9_4
  float v39; // xmm8_4
  float v40; // xmm10_4
  float v41; // xmm1_4
  float v42; // xmm2_4
  float v43; // xmm7_4
  float v44; // xmm8_4
  float v45; // xmm0_4
  float v46; // xmm1_4
  float v47; // xmm6_4
  float v48; // xmm3_4
  float v50; // [rsp+4h] [rbp-134h]
  float v51; // [rsp+8h] [rbp-130h]
  float v52; // [rsp+Ch] [rbp-12Ch]
  RBX::csgfloat_t p[23]; // [rsp+10h] [rbp-128h] BYREF
  char v54; // [rsp+6Ch] [rbp-CCh] BYREF

  v2 = *(float *)&dword_2AB7AC0;
  v3 = (float)(b[3] - (float)(b[3] * *(float *)&dword_2AB7AC0)) + (float)(b[3] * *(float *)&dword_2AB7AC0);
  v52 = b[3];
  v4 = v52 - v3;
  v5 = a[3];
  v6 = (float)(v5 - (float)(*(float *)&dword_2AB7AC0 * v5)) + (float)(*(float *)&dword_2AB7AC0 * v5);
  v51 = v5;
  v50 = v5 - v6;
  v7 = (float *)&v54;
  v8 = 0;
  v9 = v52;
  do
  {
    v10 = a[v8];
    v11 = (float)((float)(v10 - (float)((float)(v10 - (float)(v10 * v2)) + (float)(v10 * v2))) * v4)
        + (float)((float)((float)((float)(v10 - (float)(v10 * v2)) + (float)(v10 * v2)) * v4)
                + (float)((float)(v3 * (float)(v10 - (float)((float)(v10 - (float)(v10 * v2)) + (float)(v10 * v2))))
                        + (float)((float)((float)((float)(v10 - (float)(v10 * v2)) + (float)(v10 * v2)) * v3)
                                - (float)(v10 * v9))));
    v12 = (float)(v10 * v9) * (float)(v10 * v9);
    *(v7 - 23) = v12;
    v13 = (float)((float)(v10 * v9) - (float)(v2 * (float)(v10 * v9))) + (float)(v2 * (float)(v10 * v9));
    v14 = (float)(v10 * v9) - v13;
    v15 = (float)(v10 * v9) * v11;
    *(v7 - 22) = (float)(v14 * v14)
               + (float)((float)((float)((float)(v13 * v13) - v12) + (float)(v13 * v14)) + (float)(v13 * v14));
    *(v7 - 21) = v15;
    v16 = (float)(v11 - (float)(v2 * v11)) + (float)(v2 * v11);
    v17 = v11 - v16;
    v18 = v14 * v16;
    v19 = (float)(v13 * v16) - v15;
    v20 = (float)(v14 * v16) + v19;
    v21 = v13 * (float)(v11 - v16);
    v22 = v14 * (float)(v11 - v16);
    *(v7 - 20) = (float)(v20 + v21) + v22;
    *(v7 - 19) = v15;
    v23 = v11 * v11;
    *(v7 - 18) = (float)((float)(v21 + v19) + v18) + v22;
    *(v7 - 17) = v23;
    *(v7 - 16) = (float)(v17 * v17)
               + (float)((float)((float)((float)(v16 * v16) - v23) + (float)(v16 * v17)) + (float)(v16 * v17));
    v24 = v10 * -2.0;
    v25 = v24 * v9;
    v26 = (float)((float)(v24 - (float)((float)(v24 - (float)(v24 * v2)) + (float)(v24 * v2))) * v4)
        + (float)((float)((float)((float)(v24 - (float)(v24 * v2)) + (float)(v24 * v2)) * v4)
                + (float)((float)(v3 * (float)(v24 - (float)((float)(v24 - (float)(v24 * v2)) + (float)(v24 * v2))))
                        + (float)((float)((float)((float)(v24 - (float)(v24 * v2)) + (float)(v24 * v2)) * v3)
                                - (float)(v24 * v9))));
    v27 = b[v8];
    v28 = v27 * v51;
    v29 = (float)((float)(v27 - (float)((float)(v27 - (float)(v2 * v27)) + (float)(v2 * v27))) * v50)
        + (float)((float)((float)((float)(v27 - (float)(v2 * v27)) + (float)(v2 * v27)) * v50)
                + (float)((float)(v6 * (float)(v27 - (float)((float)(v27 - (float)(v2 * v27)) + (float)(v2 * v27))))
                        + (float)((float)((float)((float)(v27 - (float)(v2 * v27)) + (float)(v2 * v27)) * v6)
                                - (float)(v27 * v51))));
    v30 = (float)(v25 - (float)(v2 * v25)) + (float)(v2 * v25);
    v31 = v25 - v30;
    *(v7 - 15) = v25 * v28;
    v32 = (float)(v28 - (float)(v2 * v28)) + (float)(v2 * v28);
    v33 = v28 - v32;
    *(v7 - 14) = (float)((float)(v25 - v30) * (float)(v28 - v32))
               + (float)((float)(v30 * (float)(v28 - v32))
                       + (float)((float)((float)(v25 - v30) * v32) + (float)((float)(v30 * v32) - (float)(v25 * v28))));
    v34 = v25 * v29;
    *(v7 - 13) = v34;
    v35 = (float)(v29 - (float)(v2 * v29)) + (float)(v2 * v29);
    v36 = v29 - v35;
    *(v7 - 12) = (float)(v31 * (float)(v29 - v35))
               + (float)((float)(v30 * (float)(v29 - v35))
                       + (float)((float)(v31 * v35) + (float)((float)(v30 * v35) - v34)));
    v37 = (float)(v26 - (float)(v2 * v26)) + (float)(v2 * v26);
    *(v7 - 11) = v26 * v28;
    v38 = v26 - v37;
    v39 = (float)((float)(v26 - v37) * (float)(v28 - v32))
        + (float)((float)(v37 * (float)(v28 - v32))
                + (float)((float)((float)(v26 - v37) * v32) + (float)((float)(v37 * v32) - (float)(v26 * v28))));
    v40 = v26 * v29;
    *(v7 - 10) = v39;
    *(v7 - 9) = v40;
    *(v7 - 8) = (float)(v38 * (float)(v29 - v35))
              + (float)((float)(v37 * (float)(v29 - v35))
                      + (float)((float)(v38 * v35) + (float)((float)(v37 * v35) - v40)));
    *(v7 - 7) = v28 * v28;
    v41 = (float)(v33 * v33)
        + (float)((float)((float)((float)(v32 * v32) - (float)(v28 * v28)) + (float)(v32 * (float)(v28 - v32)))
                + (float)(v32 * (float)(v28 - v32)));
    v42 = v28 * v29;
    *(v7 - 6) = v41;
    v43 = (float)(v32 * v35) - v42;
    v44 = v33 * v35;
    v45 = v32 * (float)(v29 - v35);
    v46 = (float)((float)(v33 * v35) + v43) + v45;
    v47 = v33 * (float)(v29 - v35);
    *(v7 - 5) = v42;
    *(v7 - 4) = v46 + v47;
    *(v7 - 3) = v42;
    v48 = v29 * v29;
    *(v7 - 2) = (float)((float)(v45 + v43) + v44) + v47;
    *(v7 - 1) = v48;
    *v7 = (float)(v36 * v36)
        + (float)((float)((float)((float)(v35 * v35) - v48) + (float)(v35 * v36)) + (float)(v35 * v36));
    ++v8;
    v7 += 24;
  }
  while ( v8 != 3 );
  return p[RBX::distill(p, 0x48u) - 1];
}


// Address: 0x1f4eb50 | Name: _ZN3RBX12solve_sloppyEPfPKfS2_S2_
int __fastcall RBX::solve_sloppy(
        RBX::csgfloat_t *res,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c)
{
  *res = (float)((float)((float)(a[2] * b[3]) - (float)(a[3] * b[2])) * c[1])
       + (float)((float)((float)((float)(b[2] * c[3]) - (float)(b[3] * c[2])) * a[1])
               - (float)((float)((float)(c[3] * a[2]) - (float)(c[2] * a[3])) * b[1]));
  res[1] = -(float)((float)((float)((float)(a[2] * b[3]) - (float)(a[3] * b[2])) * *c)
                  + (float)((float)((float)((float)(b[2] * c[3]) - (float)(b[3] * c[2])) * *a)
                          - (float)((float)((float)(c[3] * a[2]) - (float)(c[2] * a[3])) * *b)));
  res[2] = (float)((float)((float)(a[1] * b[3]) - (float)(a[3] * b[1])) * *c)
         + (float)((float)((float)((float)(b[1] * c[3]) - (float)(b[3] * c[1])) * *a)
                 - (float)((float)((float)(c[3] * a[1]) - (float)(c[1] * a[3])) * *b));
  res[3] = -(float)((float)((float)((float)(a[1] * b[2]) - (float)(a[2] * b[1])) * *c)
                  + (float)((float)((float)((float)(b[1] * c[2]) - (float)(b[2] * c[1])) * *a)
                          - (float)((float)((float)(c[2] * a[1]) - (float)(c[1] * a[2])) * *b)));
  return 0;
}


// Address: 0x1f4ece0 | Name: _ZN3RBX11solve_gaussEPfPKfS2_S2_
int __fastcall RBX::solve_gauss(
        RBX::csgfloat_t *res,
        const RBX::csgfloat_t *a,
        const RBX::csgfloat_t *b,
        const RBX::csgfloat_t *c)
{
  float v4; // xmm2_4
  float v5; // xmm4_4
  __int64 v6; // rcx
  __int128 v7; // kr00_16
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  __int64 v14; // rax
  float v15; // xmm1_4
  float v16; // xmm2_4
  int v17; // ebx
  _BOOL8 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  __int64 v24; // rcx
  float v25; // xmm0_4
  RBX::csgfloat_t v26; // xmm0_4
  int v28; // [rsp+0h] [rbp-58h]
  int v29; // [rsp+4h] [rbp-54h]
  int v30; // [rsp+8h] [rbp-50h]
  float v31; // [rsp+Ch] [rbp-4Ch]
  int v32; // [rsp+10h] [rbp-48h]
  int v33; // [rsp+14h] [rbp-44h]
  int v34; // [rsp+18h] [rbp-40h]
  float v35; // [rsp+1Ch] [rbp-3Ch]
  float v36; // [rsp+20h] [rbp-38h]
  int v37; // [rsp+24h] [rbp-34h]
  int v38; // [rsp+28h] [rbp-30h]
  float v39; // [rsp+2Ch] [rbp-2Ch]
  __int128 v40; // [rsp+30h] [rbp-28h]
  __int64 v41; // [rsp+40h] [rbp-18h]

  v28 = *(_DWORD *)a;
  v29 = *((_DWORD *)a + 1);
  v30 = *((_DWORD *)a + 2);
  v31 = -a[3];
  v32 = *(_DWORD *)b;
  v33 = *((_DWORD *)b + 1);
  v34 = *((_DWORD *)b + 2);
  v35 = -b[3];
  v36 = *c;
  v37 = *((_DWORD *)c + 1);
  v38 = *((_DWORD *)c + 2);
  v39 = -c[3];
  v41 = 8;
  v40 = xmmword_587DA0;
  v4 = fmaxf(COERCE_FLOAT(v32 & 0x7FFFFFFF), COERCE_FLOAT(v28 & 0x7FFFFFFF));
  v5 = fabs(v36);
  if ( fmaxf(v5, v4) < 1.1754944e-38 )
    goto LABEL_9;
  v6 = 2;
  if ( v5 <= v4 )
    v6 = COERCE_FLOAT(v32 & 0x7FFFFFFF) > COERCE_FLOAT(v28 & 0x7FFFFFFF);
  *(_QWORD *)&v40 = *((_QWORD *)&v40 + v6);
  *((_QWORD *)&v40 + v6) = 0;
  v7 = v40;
  v8 = *((float *)&v28 + *((_QWORD *)&v40 + 1));
  if ( fabs(v8) >= 1.1754944e-38 )
  {
    v9 = v8 / *((float *)&v28 + v40);
    *(&v28 + *((_QWORD *)&v40 + 1)) = 0;
    v10 = *((float *)&v30 + *((_QWORD *)&v7 + 1));
    *((float *)&v29 + *((_QWORD *)&v7 + 1)) = *((float *)&v29 + *((_QWORD *)&v7 + 1))
                                            - (float)(*((float *)&v29 + v7) * v9);
    *((float *)&v30 + *((_QWORD *)&v7 + 1)) = v10 - (float)(*((float *)&v30 + v7) * v9);
    *(&v31 + *((_QWORD *)&v7 + 1)) = *(&v31 + *((_QWORD *)&v7 + 1)) - (float)(v9 * *(&v31 + v7));
  }
  v11 = *((float *)&v28 + v41);
  if ( fabs(v11) >= 1.1754944e-38 )
  {
    v12 = v11 / *((float *)&v28 + v7);
    *(&v28 + v41) = 0;
    v13 = *((float *)&v30 + *((_QWORD *)&v7 + 1));
    *((float *)&v29 + *((_QWORD *)&v7 + 1)) = *((float *)&v29 + *((_QWORD *)&v7 + 1))
                                            - (float)(*((float *)&v29 + v7) * v12);
    *((float *)&v30 + *((_QWORD *)&v7 + 1)) = v13 - (float)(*((float *)&v30 + v7) * v12);
    *(&v31 + *((_QWORD *)&v7 + 1)) = *(&v31 + *((_QWORD *)&v7 + 1)) - (float)(v12 * *(&v31 + v7));
  }
  v14 = *((_QWORD *)&v40 + 1);
  v15 = fabs(*((float *)&v29 + *((_QWORD *)&v40 + 1)));
  v16 = fabs(*((float *)&v29 + v41));
  if ( fmaxf(v16, v15) >= 1.1754944e-38 )
  {
    v18 = v16 > v15;
    *((_QWORD *)&v40 + 1) = *((_QWORD *)&v40 + v18 + 1);
    *((_QWORD *)&v40 + v18 + 1) = v14;
    v19 = *((_QWORD *)&v40 + 1);
    v20 = v41;
    v21 = *((float *)&v29 + v41);
    if ( fabs(v21) >= 1.1754944e-38 )
    {
      v22 = v21 / *((float *)&v29 + *((_QWORD *)&v40 + 1));
      *(&v29 + v41) = 0;
      v23 = *(&v31 + v20);
      *((float *)&v30 + v20) = *((float *)&v30 + v20) - (float)(*((float *)&v30 + v19) * v22);
      *(&v31 + v20) = v23 - (float)(v22 * *(&v31 + v19));
    }
    v24 = v41;
    v25 = *(&v31 + v41) / *((float *)&v30 + v41);
    *(&v31 + v41) = v25;
    *(&v31 + v19) = (float)(*(&v31 + v19) - (float)((float)(v25 * *((float *)&v30 + v19)) + 0.0))
                  / *((float *)&v29 + v19);
    v26 = (float)(*(&v31 + v40)
                - (float)((float)(*((float *)&v30 + v40) * *(&v31 + v24))
                        + (float)((float)(*((float *)&v29 + v40) * *(&v31 + *((_QWORD *)&v40 + 1))) + 0.0)))
        / *((float *)&v28 + v40);
    *(&v31 + v40) = v26;
    *res = v26;
    res[1] = *(&v31 + v19);
    res[2] = *(&v31 + v24);
    res[3] = 1.0;
    return 0;
  }
  else
  {
LABEL_9:
    v17 = -16;
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "solve_gauss: system is ill-conditioned");
  }
  return v17;
}


// Address: 0x1f4f020 | Name: _GLOBAL__sub_I_CSGFloat.cpp
void __cdecl GLOBAL__sub_I_CSGFloat_cpp()
{
  stru_2AB7A90.value = 0;
  stru_2AB7A90.name = "CSGv2BalanceExponents";
  dword_2AB7AA0 = FLog::RegisterFlag("CSGv2BalanceExponents", &stru_2AB7A90, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7AA8.value = 0;
  stru_2AB7AA8.name = "CSGv2ControlSignificands";
  dword_2AB7AB8 = FLog::RegisterFlag("CSGv2ControlSignificands", &stru_2AB7AA8, FastVarType::FASTVARTYPE_STATIC);
}


