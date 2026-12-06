// Address: 0x1da8610 | Name: _Z15getBestFitPlanejPKfjS0_jPf
bool __fastcall getBestFitPlane(
        unsigned int vcount,
        const float *points,
        unsigned int vstride,
        const float *weights,
        unsigned int wstride,
        float *plane)
{
  __int64 v7; // r9
  float *v8; // rbx
  __m128 v9; // xmm0
  float v10; // xmm1_4
  unsigned int v11; // edx
  const float *v12; // rax
  float v13; // xmm7_4
  __m128 v14; // xmm2
  __m128 v15; // xmm8
  __m128 v16; // xmm0
  float v17; // xmm7_4
  const float *v18; // rsi
  __m128 v19; // xmm1
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  __m128 v22; // xmm6
  __m128 v23; // xmm5
  __m128 v24; // xmm4
  __m128 v25; // xmm5
  float v26; // xmm3_4
  __m128 v27; // xmm4
  float v28; // eax
  float v29; // ecx
  float v30; // edx
  float v32; // [rsp+Ch] [rbp-7Ch]
  float v33; // [rsp+10h] [rbp-78h]
  float v34; // [rsp+20h] [rbp-68h]
  BestFit::Eigen v35; // [rsp+38h] [rbp-50h] BYREF

  if ( vcount )
  {
    v7 = vstride;
    v8 = (float *)(points + 2);
    v9 = 0;
    v10 = 0.0;
    v11 = vcount;
    v12 = weights;
    v13 = 0.0;
    do
    {
      if ( v12 )
      {
        v14 = (__m128)*(unsigned int *)v12;
        v12 = (const float *)((char *)v12 + wstride);
      }
      else
      {
        v14 = (__m128)0x3F800000u;
        v12 = 0;
      }
      v10 = v10 + v14.m128_f32[0];
      v9 = _mm_add_ps(v9, _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*((unsigned __int64 *)v8 - 1)));
      v13 = v13 + (float)(v14.m128_f32[0] * *v8);
      v8 = (float *)((char *)v8 + v7);
      --v11;
    }
    while ( v11 );
    v15 = (__m128)0x3F800000u;
    v15.m128_f32[0] = 1.0 / v10;
    v16 = _mm_mul_ps(v9, _mm_shuffle_ps(v15, v15, 224));
    v17 = v13 * (float)(1.0 / v10);
    v32 = v17;
    LODWORD(v34) = _mm_shuffle_ps(v16, v16, 229).m128_u32[0];
    v33 = v16.m128_f32[0];
    v18 = points + 2;
    v19 = 0;
    v20 = 0;
    do
    {
      if ( weights )
      {
        v21 = (__m128)*(unsigned int *)weights;
        weights = (const float *)((char *)weights + wstride);
      }
      else
      {
        weights = 0;
        v21 = (__m128)0x3F800000u;
      }
      v22 = _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), _mm_sub_ps((__m128)*((unsigned __int64 *)v18 - 1), v16));
      v23 = (__m128)*(unsigned int *)v18;
      v23.m128_f32[0] = (float)(v23.m128_f32[0] - v17) * v21.m128_f32[0];
      v24 = v22;
      v24.m128_f32[0] = v23.m128_f32[0];
      v25 = _mm_unpacklo_ps(v23, v22);
      v19 = _mm_add_ps(v19, _mm_mul_ps(_mm_shuffle_ps(v24, v24, 20), _mm_unpacklo_ps(v22, v22)));
      v20 = _mm_add_ps(v20, _mm_mul_ps(v25, v25));
      v18 = (const float *)((char *)v18 + v7);
      --vcount;
    }
    while ( vcount );
    LODWORD(v26) = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
  }
  else
  {
    v19 = 0;
    v15 = (__m128)0x7F800000u;
    v34 = NAN;
    v32 = NAN;
    v33 = NAN;
    v26 = 0.0;
    v20.m128_i32[0] = 0;
  }
  v27 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 0), v19);
  v35.mElement[0][0] = v26 * v15.m128_f32[0];
  LODWORD(v35.mElement[0][1]) = _mm_shuffle_ps(v27, v27, 229).m128_u32[0];
  *(__m128 *)&v35.mElement[0][2] = v27;
  LODWORD(v35.mElement[2][0]) = v27.m128_i32[0];
  LODWORD(v35.mElement[2][1]) = _mm_shuffle_ps(v27, v27, 231).m128_u32[0];
  v35.mElement[2][2] = v20.m128_f32[0] * v15.m128_f32[0];
  BestFit::Eigen::DecrSortEigenStuff(&v35);
  v28 = v35.mElement[0][2];
  v29 = v35.mElement[1][2];
  v30 = v35.mElement[2][2];
  *plane = v35.mElement[0][2];
  plane[1] = v29;
  plane[2] = v30;
  plane[3] = 0.0 - (float)((float)(v30 * v32) + (float)((float)(v29 * v34) + (float)(v28 * v33)));
  return 0;
}


// Address: 0x1da8820 | Name: _Z17getBoundingRegionjPKfjPfS1_
float __fastcall getBoundingRegion(
        unsigned int vcount,
        const float *points,
        unsigned int pstride,
        float *bmin,
        float *bmax)
{
  float v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // eax
  __int64 v8; // rax
  unsigned int *v9; // rdx
  unsigned int v10; // edi
  float v11; // xmm0_4
  float v12; // xmm0_4
  __m128i v13; // xmm1
  float v14; // xmm0_4
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  __m128i v17; // xmm3
  __m128i v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  __m128 v21; // xmm1

  *bmin = *points;
  bmin[1] = points[1];
  bmin[2] = points[2];
  v5 = *points;
  *bmax = *points;
  v6 = *((_DWORD *)points + 1);
  *((_DWORD *)bmax + 1) = v6;
  v7 = *((_DWORD *)points + 2);
  *((_DWORD *)bmax + 2) = v7;
  if ( vcount < 2 )
  {
    v14 = v5;
    v19 = (__m128)_mm_unpacklo_epi32(_mm_cvtsi32_si128(v6), _mm_cvtsi32_si128(v7));
  }
  else
  {
    v8 = pstride;
    v9 = (unsigned int *)((char *)points + pstride + 8);
    v10 = vcount - 1;
    do
    {
      v11 = *((float *)v9 - 2);
      if ( *bmin > v11 )
        *bmin = v11;
      v12 = *((float *)v9 - 1);
      if ( bmin[1] > v12 )
        bmin[1] = v12;
      if ( bmin[2] > *(float *)v9 )
        *((_DWORD *)bmin + 2) = *v9;
      v13 = _mm_cvtsi32_si128(*(v9 - 2));
      v14 = *bmax;
      if ( *(float *)v13.m128i_i32 > *bmax )
      {
        *(_DWORD *)bmax = _mm_cvtsi128_si32(v13);
        v14 = *(float *)v13.m128i_i32;
      }
      v15 = _mm_cvtsi32_si128(*(v9 - 1));
      v16 = _mm_cvtsi32_si128(*((_DWORD *)bmax + 1));
      if ( *(float *)v15.m128i_i32 > *(float *)v16.m128i_i32 )
      {
        *((_DWORD *)bmax + 1) = _mm_cvtsi128_si32(v15);
        v16 = v15;
      }
      v17 = _mm_cvtsi32_si128(*v9);
      v18 = _mm_cvtsi32_si128(*((_DWORD *)bmax + 2));
      if ( *(float *)v17.m128i_i32 > *(float *)v18.m128i_i32 )
      {
        *((_DWORD *)bmax + 2) = _mm_cvtsi128_si32(v17);
        v18 = v17;
      }
      v9 = (unsigned int *)((char *)v9 + v8);
      --v10;
    }
    while ( v10 );
    v19 = (__m128)_mm_unpacklo_epi32(v16, v18);
  }
  v20 = _mm_sub_ps(v19, (__m128)*(unsigned __int64 *)(bmin + 1));
  v21 = _mm_mul_ps(v20, v20);
  return fsqrt(
           _mm_shuffle_ps(v21, v21, 229).m128_f32[0]
         + (float)((float)((float)(v14 - *bmin) * (float)(v14 - *bmin)) + v21.m128_f32[0]));
}


// Address: 0x1da8930 | Name: _Z11overlapAABBPKfS0_S0_S0_
bool __fastcall overlapAABB(const float *bmin1, const float *bmax1, const float *bmin2, const float *bmax2)
{
  if ( *bmin1 > *bmax2 )
    return 0;
  if ( bmin1[1] > bmax2[1] )
    return 0;
  if ( bmin1[2] > bmax2[2] )
    return 0;
  if ( *bmin2 > *bmax1 )
    return 0;
  if ( bmin2[1] <= bmax1[1] )
    return bmin2[2] <= bmax1[2];
  return 0;
}


// Address: 0x1db8ab0 | Name: _ZNK5CHull7overlapERKS_
bool __fastcall CHull::overlap(const CHull *this, const CHull *h)
{
  if ( this->mMin[0] > h->mMax[0] )
    return 0;
  if ( this->mMin[1] > h->mMax[1] )
    return 0;
  if ( this->mMin[2] > h->mMax[2] )
    return 0;
  if ( h->mMin[0] > this->mMax[0] )
    return 0;
  if ( h->mMin[1] <= this->mMax[1] )
    return h->mMin[2] <= this->mMax[2];
  return 0;
}


// Address: 0x1dc5dd0 | Name: _ZN7BestFit5Eigen18DecrSortEigenStuffEv
void __fastcall BestFit::Eigen::DecrSortEigenStuff(BestFit::Eigen *this)
{
  float v1; // xmm2_4
  float v2; // xmm0_4
  float v3; // xmm3_4
  float v4; // xmm1_4
  int v5; // eax
  bool m_bIsRotation; // cl
  float v7; // edx
  float v8; // edx
  float v9; // edx
  char v10; // al
  float v11; // ecx
  float v12; // ecx
  float v13; // ecx
  float v14; // xmm1_4

  BestFit::Eigen::Tridiagonal(this);
  BestFit::Eigen::QLAlgorithm(this);
  v1 = this->m_afDiag[0];
  v2 = this->m_afDiag[1];
  v3 = fmaxf(v2, v1);
  v4 = this->m_afDiag[2];
  v5 = 2;
  if ( v4 <= v3 )
    v5 = v2 > v1;
  if ( v5 )
  {
    this->m_afDiag[v5] = v1;
    this->m_afDiag[0] = fmaxf(v4, v3);
    m_bIsRotation = this->m_bIsRotation;
    v7 = this->mElement[0][0];
    this->mElement[0][0] = this->mElement[0][v5];
    this->mElement[0][v5] = v7;
    v8 = this->mElement[1][0];
    this->mElement[1][0] = this->mElement[1][v5];
    this->mElement[1][v5] = v8;
    v9 = this->mElement[2][0];
    this->mElement[2][0] = this->mElement[2][v5];
    this->mElement[2][v5] = v9;
    this->m_bIsRotation = !m_bIsRotation;
    v2 = this->m_afDiag[1];
    v4 = this->m_afDiag[2];
  }
  if ( v4 <= v2 )
  {
    if ( !this->m_bIsRotation )
    {
LABEL_10:
      v14 = this->mElement[1][0];
      this->mElement[0][0] = -this->mElement[0][0];
      this->mElement[1][0] = -v14;
      this->mElement[2][0] = -this->mElement[2][0];
    }
  }
  else
  {
    this->m_afDiag[2] = v2;
    this->m_afDiag[1] = v4;
    v10 = this->m_bIsRotation;
    v11 = this->mElement[0][1];
    this->mElement[0][1] = this->mElement[0][2];
    this->mElement[0][2] = v11;
    v12 = this->mElement[1][1];
    this->mElement[1][1] = this->mElement[1][2];
    this->mElement[1][2] = v12;
    v13 = this->mElement[2][1];
    this->mElement[2][1] = this->mElement[2][2];
    this->mElement[2][2] = v13;
    v10 ^= 1u;
    this->m_bIsRotation = v10;
    if ( !v10 )
      goto LABEL_10;
  }
}


// Address: 0x1dd3040 | Name: _ZN7BestFit5Eigen11TridiagonalEv
void __fastcall BestFit::Eigen::Tridiagonal(BestFit::Eigen *this)
{
  float v1; // xmm0_4
  float v2; // xmm5_4
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm7_4
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  bool v11; // al

  v1 = this->mElement[0][1];
  v2 = this->mElement[0][2];
  v3 = this->mElement[1][1];
  v4 = this->mElement[1][2];
  v5 = this->mElement[2][2];
  this->m_afDiag[0] = this->mElement[0][0];
  this->m_afSubd[2] = 0.0;
  if ( v2 == 0.0 )
  {
    this->m_afDiag[1] = v3;
    this->m_afDiag[2] = v5;
    this->m_afSubd[0] = v1;
    this->m_afSubd[1] = v4;
    v10 = 1.0;
    *(_OWORD *)&this->mElement[0][0] = 0x3F800000u;
    *(_OWORD *)&this->mElement[1][1] = 0x3F800000u;
    v11 = 1;
  }
  else
  {
    v6 = fsqrt((float)(v2 * v2) + (float)(v1 * v1));
    v7 = v1 * (float)(1.0 / v6);
    v8 = (float)(1.0 / v6) * v2;
    v9 = (float)((float)(v5 - v3) * v8) + (float)((float)(v7 + v7) * v4);
    this->m_afDiag[1] = v3 + (float)(v8 * v9);
    this->m_afDiag[2] = v5 - (float)(v8 * v9);
    this->m_afSubd[0] = v6;
    this->m_afSubd[1] = v4 - (float)(v9 * v7);
    *(_OWORD *)&this->mElement[0][0] = 0x3F800000u;
    this->mElement[1][1] = v7;
    this->mElement[1][2] = v8;
    this->mElement[2][0] = 0.0;
    this->mElement[2][1] = v8;
    v10 = -v7;
    v11 = 0;
  }
  this->mElement[2][2] = v10;
  this->m_bIsRotation = v11;
}


// Address: 0x1dd3140 | Name: _ZN7BestFit5Eigen11QLAlgorithmEv
bool __fastcall BestFit::Eigen::QLAlgorithm(BestFit::Eigen *this)
{
  unsigned __int64 v1; // r9
  __m128i si128; // xmm9
  unsigned __int64 v3; // rdx
  unsigned int i; // r10d
  __int64 v5; // rax
  __m128i v6; // xmm0
  float v7; // xmm2_4
  __m128i v8; // xmm0
  float v9; // xmm1_4
  __int64 v10; // rsi
  float v11; // xmm11_4
  __m128 v12; // xmm1
  __m128 v13; // xmm5
  float v14; // xmm7_4
  float v15; // xmm4_4
  __m128 v16; // xmm2
  __int128 v17; // xmm3
  __int128 v18; // xmm11
  float v19; // xmm2_4
  signed __int64 v20; // rcx
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  __int128 v25; // xmm0
  float v26; // xmm6_4
  float v27; // xmm1_4
  float v28; // xmm7_4
  float v29; // xmm12_4
  float v30; // xmm1_4
  float v31; // xmm7_4
  float v32; // xmm1_4
  float v33; // xmm5_4
  float v34; // xmm1_4
  float v35; // xmm5_4

  v1 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  while ( 1 )
  {
    v3 = v1++;
    for ( i = 0; i < 0x20; ++i )
    {
      LODWORD(v5) = v3;
      if ( v3 <= 1 )
      {
        v6 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&this->m_afDiag[v3]), si128);
        v7 = *(float *)_mm_shuffle_epi32(v6, 229).m128i_i32 + *(float *)v6.m128i_i32;
        LODWORD(v5) = v3;
        if ( (float)(*(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_afSubd[v3])), si128).m128i_i32 + v7) != v7 )
        {
          LODWORD(v5) = v1;
          if ( v1 < 2 )
          {
            v8 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&this->m_afDiag[v3 + 1]), si128);
            v9 = *(float *)_mm_shuffle_epi32(v8, 229).m128i_i32 + *(float *)v8.m128i_i32;
            LODWORD(v5) = v1;
            if ( (float)(*(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->m_afSubd[v3 + 1])), si128).m128i_i32
                       + v9) != v9 )
              LODWORD(v5) = v3 + 2;
          }
        }
      }
      v10 = (unsigned int)v5;
      if ( (unsigned int)v5 == v3 )
        break;
      v11 = this->m_afDiag[v3];
      v12 = (__m128)LODWORD(this->m_afDiag[v3 + 1]);
      v17 = LODWORD(this->m_afSubd[v3]);
      v12.m128_f32[0] = (float)(v12.m128_f32[0] - v11) / (float)(*(float *)&v17 + *(float *)&v17);
      v13 = 0;
      v13.m128_f32[0] = fsqrt((float)(v12.m128_f32[0] * v12.m128_f32[0]) + 1.0);
      v14 = this->m_afDiag[(unsigned int)v5];
      v15 = 0.0;
      v16 = _mm_cmplt_ss(v12, (__m128)0LL);
      *(float *)&v17 = (float)(*(float *)&v17
                             / (float)(COERCE_FLOAT(
                                         COERCE_UNSIGNED_INT(-v13.m128_f32[0]) & v16.m128_i32[0]
                                       | _mm_andnot_ps(v16, v13).m128_u32[0])
                                     + v12.m128_f32[0]))
                     + (float)(v14 - v11);
      if ( (unsigned int)v5 > v3 )
      {
        v15 = 0.0;
        v5 = (unsigned int)v5;
        v18 = 0x3F800000u;
        v19 = 1.0;
        do
        {
          v20 = v5 - 1;
          v21 = this->m_afDiag[v5 + 2];
          v22 = v19 * v21;
          *(float *)&v18 = *(float *)&v18 * v21;
          if ( COERCE_FLOAT(LODWORD(v22) & si128.m128i_i32[0]) >= COERCE_FLOAT(v17 & si128.m128i_i32[0]) )
          {
            *(float *)&v17 = *(float *)&v17 / v22;
            v27 = fsqrt((float)(*(float *)&v17 * *(float *)&v17) + 1.0);
            v26 = v22 * v27;
            *(float *)&v17 = *(float *)&v17 * (float)(1.0 / v27);
            v19 = 1.0 / v27;
            v25 = v17;
          }
          else
          {
            v23 = v22 / *(float *)&v17;
            v24 = fsqrt((float)(v23 * v23) + 1.0);
            v25 = 0x3F800000u;
            *(float *)&v25 = 1.0 / v24;
            v19 = v23 * (float)(1.0 / v24);
            v26 = *(float *)&v17 * v24;
          }
          this->m_afSubd[v5] = v26;
          v28 = v14 - v15;
          v29 = this->mElement[2][v5 + 2];
          v17 = v18;
          *(float *)&v17 = (float)((float)(*(float *)&v18 + *(float *)&v18) * *(float *)&v25)
                         + (float)((float)(v29 - v28) * v19);
          v15 = v19 * *(float *)&v17;
          this->m_afDiag[v5] = v28 + (float)(v19 * *(float *)&v17);
          v30 = this->mElement[0][v5 - 1];
          v31 = this->mElement[0][v5];
          this->mElement[0][v5] = (float)(*(float *)&v25 * v31) + (float)(v19 * v30);
          this->mElement[0][v5 - 1] = (float)(v30 * *(float *)&v25) - (float)(v31 * v19);
          v32 = this->mElement[1][v5];
          v33 = this->mElement[0][v5 + 2];
          this->mElement[1][v5] = (float)(*(float *)&v25 * v32) + (float)(v19 * v33);
          this->mElement[0][v5 + 2] = (float)(v33 * *(float *)&v25) - (float)(v32 * v19);
          v34 = this->mElement[2][v5];
          v35 = this->mElement[1][v5 + 2];
          this->mElement[2][v5] = (float)(*(float *)&v25 * v34) + (float)(v19 * v35);
          this->mElement[1][v5 + 2] = (float)(v35 * *(float *)&v25) - (float)(v34 * v19);
          *(float *)&v17 = (float)(*(float *)&v17 * *(float *)&v25) - *(float *)&v18;
          v14 = v29;
          --v5;
          v18 = v25;
        }
        while ( v20 > (__int64)v3 );
        v11 = this->m_afDiag[v3];
      }
      this->m_afDiag[v3] = v11 - v15;
      LODWORD(this->m_afSubd[v3]) = v17;
      this->m_afSubd[v10] = 0.0;
    }
    if ( i == 32 )
      break;
    if ( v1 > 2 )
      return 1;
  }
  return 0;
}


