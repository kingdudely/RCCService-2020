// Address: 0x1ede220 | Name: _Z24dtIntersectSegmentPoly2DPKfS0_S0_iRfS1_RiS2_
bool __fastcall dtIntersectSegmentPoly2D(
        const float *p0,
        const float *p1,
        const float *verts,
        int nverts,
        float *tmin,
        float *tmax,
        int *segMin,
        int *segMax)
{
  bool result; // al
  float v9; // xmm2_4
  float v10; // xmm7_4
  float v11; // xmm11_4
  float v12; // xmm1_4
  __int64 v13; // r14
  int v14; // ecx
  float v15; // xmm6_4
  int v16; // r15d
  __int64 i; // rbx
  __int64 v18; // rbp
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm2_4

  *tmin = 0.0;
  *tmax = 1.0;
  *segMin = -1;
  *segMax = -1;
  result = 1;
  if ( nverts > 0 )
  {
    v9 = *p0;
    v10 = p0[2];
    v11 = *p1 - *p0;
    v12 = p1[2] - v10;
    v13 = nverts;
    v14 = nverts - 1;
    v15 = 1.0;
    v16 = 0;
    for ( i = 0; ; ++i )
    {
      v18 = 3 * v14;
      v19 = verts[v18];
      v20 = verts[v18 + 2];
      v21 = verts[v16] - v19;
      v22 = verts[v16 + 2] - v20;
      v23 = (float)((float)(v9 - v19) * v22) - (float)((float)(v10 - v20) * v21);
      v24 = (float)(v21 * v12) - (float)(v22 * v11);
      if ( fabs(v24) >= 0.0000000099999999 )
      {
        v25 = v23 / v24;
        if ( v24 >= 0.0 )
        {
          if ( v15 > v25 )
          {
            *tmax = v25;
            *segMax = v14;
            v15 = v25;
            if ( *tmin > v25 )
              return 0;
          }
        }
        else if ( v25 > *tmin )
        {
          *tmin = v25;
          *segMin = v14;
          v15 = *tmax;
          if ( v25 > *tmax )
            return 0;
        }
      }
      else if ( v23 < 0.0 )
      {
        return 0;
      }
      if ( i + 1 >= v13 )
        return result;
      v9 = *p0;
      v10 = p0[2];
      v16 += 3;
      v14 = i;
    }
  }
  return result;
}


// Address: 0x1ede380 | Name: _Z20dtDistancePtSegSqr2DPKfS0_S0_Rf
float __fastcall dtDistancePtSegSqr2D(const float *pt, const float *p, const float *q, float *t)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm0
  float v8; // xmm3_4
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm1

  v4 = _mm_unpacklo_ps((__m128)*(unsigned int *)p, (__m128)*((unsigned int *)p + 2));
  v5 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)q, (__m128)*((unsigned int *)q + 2)), v4);
  v6 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)pt, (__m128)*((unsigned int *)pt + 2)), v4);
  v7 = _mm_mul_ps(v5, v5);
  v8 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0];
  v9 = _mm_mul_ps(v6, v5);
  v10 = _mm_shuffle_ps(v9, v9, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9.m128_f32[0];
  v11 = 0;
  if ( v8 > 0.0 )
    v10.m128_f32[0] = v10.m128_f32[0] / v8;
  *t = v10.m128_f32[0];
  if ( v10.m128_f32[0] < 0.0 || (v11 = (__m128)0x3F800000u, v10.m128_f32[0] > 1.0) )
  {
    *t = v11.m128_f32[0];
    v10 = v11;
  }
  v12 = _mm_sub_ps(
          _mm_add_ps(
            _mm_mul_ps(v5, _mm_shuffle_ps(v10, v10, 224)),
            _mm_unpacklo_ps((__m128)*(unsigned int *)p, (__m128)*((unsigned int *)p + 2))),
          _mm_unpacklo_ps((__m128)*(unsigned int *)pt, (__m128)*((unsigned int *)pt + 2)));
  v13 = _mm_mul_ps(v12, v12);
  return _mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0];
}


// Address: 0x1ede430 | Name: _Z16dtCalcPolyCenterPfPKtiPKf
void __fastcall dtCalcPolyCenter(float *tc, const unsigned __int16 *idx, int nidx, const float *verts)
{
  float v4; // xmm0_4
  __int64 v5; // r10
  float v6; // xmm1_4
  float v7; // xmm2_4
  __int64 v8; // rax
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  __int64 v12; // rax
  __int64 v13; // rax
  float v14; // xmm4_4

  *(_QWORD *)tc = 0;
  tc[2] = 0.0;
  if ( nidx <= 0 )
  {
    v4 = 0.0;
    v6 = 0.0;
    v7 = 0.0;
  }
  else
  {
    if ( nidx == 1 )
    {
      v4 = 0.0;
      v5 = 0;
      v6 = 0.0;
      v7 = 0.0;
LABEL_8:
      v13 = 3LL * idx[v5];
      v7 = v7 + verts[3 * idx[v5]];
      *tc = v7;
      v6 = v6 + verts[v13 + 1];
      tc[1] = v6;
      v4 = v4 + verts[v13 + 2];
      tc[2] = v4;
      goto LABEL_9;
    }
    v4 = 0.0;
    v5 = 0;
    v6 = 0.0;
    v7 = 0.0;
    do
    {
      v8 = 3LL * idx[v5];
      v9 = v7 + verts[3 * idx[v5]];
      *tc = v9;
      v10 = v6 + verts[v8 + 1];
      tc[1] = v10;
      v11 = v4 + verts[v8 + 2];
      tc[2] = v11;
      v12 = 3LL * idx[v5 + 1];
      v7 = v9 + verts[3 * idx[v5 + 1]];
      *tc = v7;
      v6 = v10 + verts[v12 + 1];
      tc[1] = v6;
      v4 = v11 + verts[v12 + 2];
      tc[2] = v4;
      v5 += 2;
    }
    while ( (unsigned int)nidx - (unsigned __int64)(nidx & 1) != v5 );
    if ( (nidx & 1) != 0 )
      goto LABEL_8;
  }
LABEL_9:
  v14 = 1.0 / (float)nidx;
  *tc = v7 * v14;
  tc[1] = v6 * v14;
  tc[2] = v14 * v4;
}


// Address: 0x1ede670 | Name: _Z16dtPointInPolygonPKfS0_i
bool __fastcall dtPointInPolygon(const float *pt, const float *verts, const int nverts)
{
  float v3; // xmm0_4
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r9
  bool v8; // al
  float v9; // xmm1_4
  __int64 v10; // rdx
  float v11; // xmm2_4

  if ( nverts <= 0 )
  {
    return 0;
  }
  else
  {
    v3 = pt[2];
    v4 = (unsigned int)nverts;
    v5 = nverts - 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = verts[v6 + 2];
      v10 = 3 * v5;
      v11 = verts[v10 + 2];
      if ( v9 > v3 != v11 > v3
        && (float)((float)((float)((float)(v3 - v9) * (float)(verts[v10] - verts[v6])) / (float)(v11 - v9)) + verts[v6]) > *pt )
      {
        v8 = !v8;
      }
      v5 = v7;
      v6 += 3;
      ++v7;
    }
    while ( v4 != v7 );
  }
  return v8;
}


// Address: 0x1ede710 | Name: _Z24dtDistancePtPolyEdgesSqrPKfS0_iPfS1_
bool __fastcall dtDistancePtPolyEdgesSqr(const float *pt, const float *verts, const int nverts, float *ed, float *et)
{
  __int64 v5; // r9
  int v6; // edx
  int v7; // r10d
  __int64 v8; // r11
  bool v9; // al
  float v10; // xmm2_4
  float v11; // xmm5_4
  __int64 v12; // r14
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm4_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm0_4
  float v23; // xmm4_4
  float v24; // xmm2_4

  if ( nverts <= 0 )
  {
    return 0;
  }
  else
  {
    v5 = (unsigned int)nverts;
    v6 = nverts - 1;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = verts[v7 + 2];
      v11 = pt[2];
      v12 = 3 * v6;
      v13 = verts[v12 + 2];
      if ( v10 > v11 != v13 > v11 )
      {
        v14 = *pt;
        v15 = verts[v12];
        v16 = verts[v7];
        if ( (float)((float)((float)((float)(v11 - v10) * (float)(v15 - v16)) / (float)(v13 - v10)) + v16) > *pt )
          v9 = !v9;
      }
      else
      {
        v16 = verts[v7];
        v15 = verts[v12];
        v14 = *pt;
      }
      v17 = v16 - v15;
      v18 = v10 - v13;
      v19 = v11 - v13;
      v20 = (float)(v18 * v18) + (float)(v17 * v17);
      v21 = (float)(v19 * v18) + (float)((float)(v14 - v15) * v17);
      if ( v20 > 0.0 )
        v21 = v21 / v20;
      et[v6] = v21;
      v22 = 0.0;
      if ( v21 < 0.0 || (v22 = 1.0, v21 > 1.0) )
      {
        et[v6] = v22;
        v21 = v22;
      }
      v23 = (float)((float)(v17 * v21) + verts[v12]) - *pt;
      v24 = (float)((float)(v18 * v21) + verts[v12 + 2]) - pt[2];
      ed[v6] = (float)(v24 * v24) + (float)(v23 * v23);
      v6 = v8;
      v7 += 3;
      ++v8;
    }
    while ( v5 != v8 );
  }
  return v9;
}


// Address: 0x1ede870 | Name: _Z19dtOverlapPolyPoly2DPKfiS0_i
bool __fastcall dtOverlapPolyPoly2D(const float *polya, const int npolya, const float *polyb, const int npolyb)
{
  int v4; // r9d
  float v5; // xmm11_4
  float v6; // xmm12_4
  float v7; // xmm13_4
  float v8; // xmm14_4
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // rbx
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm7_4
  __int64 v17; // r13
  __int64 v18; // rbx
  float v19; // xmm4_4
  float v20; // xmm7_4
  float v21; // xmm6_4
  float v22; // xmm4_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm4_4
  __int64 v26; // r13
  __int64 v27; // rbx
  float v28; // xmm3_4
  float v29; // xmm4_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm2_4
  bool result; // al
  int v34; // r9d
  float v35; // xmm11_4
  float v36; // xmm12_4
  float v37; // xmm13_4
  float v38; // xmm14_4
  __int64 v39; // r15
  __int64 v40; // rax
  __int64 v41; // rbx
  float v42; // xmm6_4
  float v43; // xmm0_4
  float v44; // xmm1_4
  float v45; // xmm5_4
  float v46; // xmm7_4
  __int64 v47; // r13
  __int64 v48; // rbx
  float v49; // xmm4_4
  float v50; // xmm7_4
  float v51; // xmm5_4
  float v52; // xmm4_4
  float v53; // xmm4_4
  float v54; // xmm0_4
  float v55; // xmm4_4
  __int64 v56; // r13
  __int64 v57; // rbx
  float v58; // xmm3_4
  float v59; // xmm4_4
  float v60; // xmm0_4
  float v61; // xmm3_4
  float v62; // xmm2_4

  if ( npolya > 0 )
  {
    v4 = npolya - 1;
    v5 = *polya;
    v6 = polya[2];
    v7 = *polyb;
    v8 = polyb[2];
    v9 = 0;
    while ( 1 )
    {
      v10 = 3 * v4;
      v4 = v9;
      v11 = (unsigned int)(3 * v9);
      v12 = polya[v11 + 2] - polya[v10 + 2];
      v13 = polya[v11] - polya[v10];
      v14 = -v13;
      v15 = (float)(v12 * v5) - (float)(v13 * v6);
      if ( npolya == 1 )
      {
        v16 = (float)(v12 * v5) - (float)(v13 * v6);
        goto LABEL_11;
      }
      if ( npolya == 2 )
        break;
      v18 = 6;
      v16 = (float)(v12 * v5) - (float)(v13 * v6);
      v17 = 1;
      do
      {
        v19 = (float)(polya[(unsigned int)(v18 - 3) + 2] * v14) + (float)(polya[(unsigned int)(v18 - 3)] * v12);
        v20 = fminf(v16, v19);
        v21 = fmaxf(v15, v19);
        v22 = (float)(polya[(unsigned int)v18 + 2] * v14) + (float)(polya[(unsigned int)v18] * v12);
        v16 = fminf(v20, v22);
        v15 = fmaxf(v21, v22);
        v17 += 2;
        v18 += 6;
      }
      while ( (unsigned int)npolya - (unsigned __int64)((npolya & 1) == 0) != v17 );
      if ( (npolya & 1) == 0 )
        goto LABEL_10;
LABEL_11:
      v24 = (float)(v14 * v8) + (float)(v12 * v7);
      if ( npolyb < 2 )
      {
        v25 = (float)(v14 * v8) + (float)(v12 * v7);
      }
      else
      {
        if ( npolyb == 2 )
        {
          v25 = (float)(v14 * v8) + (float)(v12 * v7);
          LODWORD(v26) = 1;
LABEL_18:
          v32 = (float)(polyb[(unsigned int)(3 * v26) + 2] * v14) + (float)(v12 * polyb[(unsigned int)(3 * v26)]);
          v24 = fmaxf(v24, v32);
          v25 = fminf(v25, v32);
          goto LABEL_19;
        }
        v27 = 6;
        v25 = (float)(v14 * v8) + (float)(v12 * v7);
        v26 = 1;
        do
        {
          v28 = (float)(polyb[(unsigned int)(v27 - 3) + 2] * v14) + (float)(polyb[(unsigned int)(v27 - 3)] * v12);
          v29 = fminf(v25, v28);
          v30 = fmaxf(v24, v28);
          v31 = (float)(polyb[(unsigned int)v27 + 2] * v14) + (float)(polyb[(unsigned int)v27] * v12);
          v25 = fminf(v29, v31);
          v24 = fmaxf(v30, v31);
          v26 += 2;
          v27 += 6;
        }
        while ( (unsigned int)npolyb - (unsigned __int64)((npolyb & 1) == 0) != v26 );
        if ( (npolyb & 1) == 0 )
          goto LABEL_18;
      }
LABEL_19:
      result = 0;
      if ( (float)(v16 + 0.000099999997) > v24 || v25 > (float)(v15 + -0.000099999997) )
        return result;
      if ( ++v9 >= npolya )
        goto LABEL_22;
    }
    v16 = (float)(v12 * v5) - (float)(v13 * v6);
    LODWORD(v17) = 1;
LABEL_10:
    v23 = (float)(polya[(unsigned int)(3 * v17) + 2] * v14) + (float)(polya[(unsigned int)(3 * v17)] * v12);
    v15 = fmaxf(v15, v23);
    v16 = fminf(v16, v23);
    goto LABEL_11;
  }
LABEL_22:
  if ( npolyb > 0 )
  {
    v34 = npolyb - 1;
    v35 = *polya;
    v36 = polya[2];
    v37 = *polyb;
    v38 = polyb[2];
    v39 = 0;
    while ( 1 )
    {
      v40 = 3 * v34;
      v34 = v39;
      v41 = (unsigned int)(3 * v39);
      v42 = polyb[v41 + 2] - polyb[v40 + 2];
      v43 = polyb[v41] - polyb[v40];
      v44 = -v43;
      v45 = (float)(v42 * v35) - (float)(v43 * v36);
      if ( npolya < 2 )
      {
        v46 = (float)(v42 * v35) - (float)(v43 * v36);
        goto LABEL_32;
      }
      if ( npolya == 2 )
        break;
      v48 = 6;
      v46 = (float)(v42 * v35) - (float)(v43 * v36);
      v47 = 1;
      do
      {
        v49 = (float)(polya[(unsigned int)(v48 - 3) + 2] * v44) + (float)(polya[(unsigned int)(v48 - 3)] * v42);
        v50 = fminf(v46, v49);
        v51 = fmaxf(v45, v49);
        v52 = (float)(polya[(unsigned int)v48 + 2] * v44) + (float)(polya[(unsigned int)v48] * v42);
        v46 = fminf(v50, v52);
        v45 = fmaxf(v51, v52);
        v47 += 2;
        v48 += 6;
      }
      while ( (unsigned int)npolya - (unsigned __int64)((npolya & 1) == 0) != v47 );
      if ( (npolya & 1) == 0 )
        goto LABEL_31;
LABEL_32:
      v54 = (float)(v44 * v38) + (float)(v42 * v37);
      if ( npolyb == 1 )
      {
        v55 = (float)(v44 * v38) + (float)(v42 * v37);
      }
      else
      {
        if ( npolyb == 2 )
        {
          v55 = (float)(v44 * v38) + (float)(v42 * v37);
          LODWORD(v56) = 1;
LABEL_39:
          v62 = (float)(polyb[(unsigned int)(3 * v56) + 2] * v44) + (float)(v42 * polyb[(unsigned int)(3 * v56)]);
          v54 = fmaxf(v54, v62);
          v55 = fminf(v55, v62);
          goto LABEL_40;
        }
        v57 = 6;
        v55 = (float)(v44 * v38) + (float)(v42 * v37);
        v56 = 1;
        do
        {
          v58 = (float)(polyb[(unsigned int)(v57 - 3) + 2] * v44) + (float)(polyb[(unsigned int)(v57 - 3)] * v42);
          v59 = fminf(v55, v58);
          v60 = fmaxf(v54, v58);
          v61 = (float)(polyb[(unsigned int)v57 + 2] * v44) + (float)(polyb[(unsigned int)v57] * v42);
          v55 = fminf(v59, v61);
          v54 = fmaxf(v60, v61);
          v56 += 2;
          v57 += 6;
        }
        while ( (unsigned int)npolyb - (unsigned __int64)((npolyb & 1) == 0) != v56 );
        if ( (npolyb & 1) == 0 )
          goto LABEL_39;
      }
LABEL_40:
      result = 0;
      if ( v55 > (float)(v45 + -0.000099999997) || (float)(v46 + 0.000099999997) > v54 )
        return result;
      if ( ++v39 >= npolyb )
        return 1;
    }
    v46 = (float)(v42 * v35) - (float)(v43 * v36);
    LODWORD(v47) = 1;
LABEL_31:
    v53 = (float)(polya[(unsigned int)(3 * v47) + 2] * v44) + (float)(polya[(unsigned int)(3 * v47)] * v42);
    v45 = fmaxf(v45, v53);
    v46 = fminf(v46, v53);
    goto LABEL_32;
  }
  return 1;
}


// Address: 0x1eded40 | Name: _Z25dtRandomPointInConvexPolyPKfiPfffS1_
void __fastcall dtRandomPointInConvexPoly(const float *pts, int npts, float *areas, const float s, float t, float *out)
{
  float v6; // xmm2_4
  int v7; // r9d
  __int64 i; // r10
  __m128 v9; // xmm7
  int v10; // r8d
  float v11; // xmm3_4
  float v12; // xmm2_4
  __int64 v13; // rax
  float v14; // xmm0_4
  __int64 v15; // rsi
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  __int64 v22; // rdx
  __int64 v23; // rax

  if ( npts <= 2 )
  {
    v11 = 1.0;
    v10 = npts - 1;
  }
  else
  {
    v6 = 0.0;
    v7 = 6;
    for ( i = 2; i != npts; ++i )
    {
      v9 = _mm_mul_ps(
             _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(pts[v7]), (__m128)LODWORD(pts[v7 + 2])),
               _mm_unpacklo_ps((__m128)*(unsigned int *)pts, (__m128)*((unsigned int *)pts + 2))),
             _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(pts[v7 - 1]), (__m128)LODWORD(pts[v7 - 3])),
               _mm_unpacklo_ps((__m128)*((unsigned int *)pts + 2), (__m128)*(unsigned int *)pts)));
      v9.m128_f32[0] = v9.m128_f32[0] - _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
      areas[i] = v9.m128_f32[0];
      v6 = v6 + fmaxf(0.001, v9.m128_f32[0]);
      v7 += 3;
    }
    v10 = npts - 1;
    v11 = 1.0;
    v12 = v6 * s;
    v13 = npts;
    v14 = 0.0;
    v15 = 2;
    v16 = 0.0;
    while ( 1 )
    {
      v17 = areas[v15];
      v16 = v16 + v17;
      if ( v12 >= v14 && v16 > v12 )
        break;
      ++v15;
      v14 = v16;
      if ( v15 >= v13 )
        goto LABEL_12;
    }
    v10 = v15;
    v11 = (float)(v12 - v14) / v17;
  }
LABEL_12:
  v18 = fsqrt(t);
  v19 = 1.0 - v18;
  v20 = (float)(1.0 - v11) * v18;
  v21 = v18 * v11;
  v22 = 3 * v10 - 3;
  v23 = 3 * v10;
  *out = (float)(pts[v23] * v21) + (float)((float)(pts[v22] * v20) + (float)(*pts * v19));
  out[1] = (float)(pts[v23 + 1] * v21) + (float)((float)(pts[v22 + 1] * v20) + (float)(pts[1] * v19));
  out[2] = (float)(v21 * pts[v23 + 2]) + (float)((float)(v20 * pts[v22 + 2]) + (float)(v19 * pts[2]));
}


// Address: 0x1edef80 | Name: _GLOBAL__sub_I_DetourCommon.cpp
void __cdecl GLOBAL__sub_I_DetourCommon_cpp()
{
  qword_2AB7290 = (__int64)boost::system::generic_category();
  qword_2AB7298 = (__int64)boost::system::generic_category();
  qword_2AB72A0 = (__int64)boost::system::system_category();
}


