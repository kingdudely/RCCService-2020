// Address: 0x1db8530 | Name: _ZN19ConvexDecomposition17computeSplitPlaneEjPKfjPKjPNS_21ConvexDecompInterfaceEPf
bool __fastcall ConvexDecomposition::computeSplitPlane(
        unsigned int vcount,
        const float *vertices,
        unsigned int tcount,
        const unsigned int *indices,
        ConvexDecomposition::ConvexDecompInterface *callback,
        float *plane)
{
  __int64 v6; // r9
  float v7; // r15d
  float v8; // edi
  __int64 v9; // rbx
  float v10; // edx
  float v11; // r14d
  float v12; // ecx
  float v13; // eax
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  unsigned int v16; // r12d
  float v17; // r11d
  unsigned int v18; // r13d
  float v19; // r8d
  __m128i v20; // xmm2
  float v21; // ebp
  float v22; // r10d
  __m128i v23; // xmm3
  __m128i v24; // xmm4
  float v25; // xmm5_4
  char v26; // al
  __m128i v27; // xmm11
  __m128i v28; // xmm8
  __m128i v29; // xmm10
  float v30; // esi
  float v31; // ecx
  float *v32; // rax
  float v33; // xmm5_4
  float v34; // xmm3_4
  float v35; // xmm2_4
  float v36; // xmm1_4
  float v37; // xmm7_4
  float v38; // xmm5_4
  float v39; // xmm3_4
  float v40; // xmm2_4

  if ( vcount )
  {
    v6 = 3LL * vcount;
    v7 = -1000000000.0;
    v8 = 1000000000.0;
    v9 = 0;
    v10 = 1000000000.0;
    v11 = 1000000000.0;
    v12 = -1000000000.0;
    v13 = -1000000000.0;
    do
    {
      v14 = _mm_cvtsi32_si128(LODWORD(vertices[(unsigned int)v9]));
      v15 = _mm_cvtsi32_si128(LODWORD(vertices[(unsigned int)v9 + 1]));
      v16 = _mm_cvtsi128_si32(v14);
      v17 = *(float *)&v16;
      if ( v11 <= *(float *)v14.m128i_i32 )
        v17 = v11;
      v18 = _mm_cvtsi128_si32(v15);
      v19 = *(float *)&v18;
      if ( v10 <= *(float *)v15.m128i_i32 )
        v19 = v10;
      v20 = _mm_cvtsi32_si128(LODWORD(vertices[(unsigned int)v9 + 2]));
      v21 = COERCE_FLOAT(_mm_cvtsi128_si32(v20));
      v22 = v21;
      if ( v8 <= *(float *)v20.m128i_i32 )
        v22 = v8;
      if ( *(float *)v14.m128i_i32 <= v13 )
        v16 = LODWORD(v13);
      if ( *(float *)v15.m128i_i32 <= v12 )
        v18 = LODWORD(v12);
      if ( *(float *)v20.m128i_i32 <= v7 )
        v21 = v7;
      v9 += 3;
      v8 = v22;
      v10 = v19;
      v11 = v17;
      v7 = v21;
      v12 = *(float *)&v18;
      v13 = *(float *)&v16;
    }
    while ( v6 != v9 );
  }
  else
  {
    v17 = 1000000000.0;
    v16 = -831624408;
    v18 = -831624408;
    v21 = -1000000000.0;
    v19 = 1000000000.0;
    v22 = 1000000000.0;
  }
  v23 = _mm_cvtsi32_si128(v16);
  *(float *)v23.m128i_i32 = *(float *)v23.m128i_i32 - v17;
  v24 = _mm_cvtsi32_si128(v18);
  *(float *)v24.m128i_i32 = *(float *)v24.m128i_i32 - v19;
  v25 = v21 - v22;
  v26 = 2;
  if ( (float)(v21 - v22) <= *(float *)v24.m128i_i32 )
    v26 = *(float *)v24.m128i_i32 > *(float *)v23.m128i_i32;
  v27 = (__m128i)0x3F000000u;
  v28 = v23;
  *(float *)v28.m128i_i32 = (float)(*(float *)v23.m128i_i32 * 0.5) + v17;
  v29 = v24;
  if ( v25 <= *(float *)v23.m128i_i32 )
    v26 = *(float *)v24.m128i_i32 > *(float *)v23.m128i_i32;
  *(float *)v29.m128i_i32 = (float)(*(float *)v24.m128i_i32 * 0.5) + v19;
  *(float *)v27.m128i_i32 = (float)(0.5 * v25) + v22;
  v30 = COERCE_FLOAT(_mm_cvtsi128_si32(v28));
  if ( !v26 )
  {
    if ( v25 <= *(float *)v24.m128i_i32 )
    {
      v31 = v19;
    }
    else
    {
      v21 = v22;
      v31 = *(float *)&v18;
    }
    v17 = v30;
    goto LABEL_36;
  }
  v31 = COERCE_FLOAT(_mm_cvtsi128_si32(v29));
  if ( v26 != 1 )
  {
    v22 = COERCE_FLOAT(_mm_cvtsi128_si32(v27));
    if ( v26 == 2 )
    {
      v30 = v17;
      v21 = v22;
      if ( *(float *)v23.m128i_i32 <= *(float *)v24.m128i_i32 )
      {
        v31 = *(float *)&v18;
      }
      else
      {
        v31 = v19;
        v17 = *(float *)&v16;
      }
    }
    else
    {
      v19 = v31;
      v21 = v22;
      v17 = v30;
    }
LABEL_36:
    v32 = plane;
    goto LABEL_37;
  }
  v32 = plane;
  v19 = v31;
  v30 = v17;
  if ( *(float *)v23.m128i_i32 > v25 )
  {
    v21 = v22;
    v17 = *(float *)&v16;
  }
LABEL_37:
  v33 = (float)((float)(*(float *)v27.m128i_i32 - v22) * (float)(v19 - v31))
      - (float)((float)(*(float *)v29.m128i_i32 - v19) * (float)(v22 - v21));
  v34 = (float)((float)(v22 - v21) * (float)(*(float *)v28.m128i_i32 - v30))
      - (float)((float)(*(float *)v27.m128i_i32 - v22) * (float)(v30 - v17));
  v35 = (float)((float)(*(float *)v29.m128i_i32 - v19) * (float)(v30 - v17))
      - (float)((float)(v19 - v31) * (float)(*(float *)v28.m128i_i32 - v30));
  v36 = fsqrt((float)(v35 * v35) + (float)((float)(v34 * v34) + (float)(v33 * v33)));
  v37 = 0.0;
  if ( v36 >= 0.000001 )
    v37 = 1.0 / v36;
  v38 = v33 * v37;
  v39 = v34 * v37;
  v40 = v35 * v37;
  *v32 = v38;
  v32[1] = v39;
  v32[2] = v40;
  v32[3] = 0.0
         - (float)((float)(*(float *)v27.m128i_i32 * v40)
                 + (float)((float)(*(float *)v29.m128i_i32 * v39) + (float)(*(float *)v28.m128i_i32 * v38)));
  return 1;
}


// Address: 0x1dbd310 | Name: _ZN19ConvexDecomposition9splitRectEjRKNS_6Rect3dERS0_S3_PKf
void __fastcall ConvexDecomposition::splitRect(
        unsigned int axis,
        const ConvexDecomposition::Rect3d *source,
        ConvexDecomposition::Rect3d *b1,
        ConvexDecomposition::Rect3d *b2,
        const float *midpoint)
{
  __int64 v5; // r9
  float *v6; // rax
  __int64 v7; // rdi
  float v8; // edi
  float v9; // edx
  float v10; // r9d
  float v11; // r10d
  float v12; // r8d
  float v13; // edx

  if ( axis == 2 )
  {
    b1->mMin[0] = source->mMin[0];
    b1->mMin[1] = source->mMin[1];
    b1->mMin[2] = source->mMin[2];
    v8 = midpoint[2];
    *(_QWORD *)b1->mMax = *(_QWORD *)source->mMax;
    b1->mMax[2] = v8;
    v9 = midpoint[2];
    *(_QWORD *)b2->mMin = *(_QWORD *)source->mMin;
    b2->mMin[2] = v9;
    b2->mMax[0] = source->mMax[0];
    b2->mMax[1] = source->mMax[1];
    v6 = &source->mMax[2];
  }
  else
  {
    if ( axis == 1 )
    {
      b1->mMin[0] = source->mMin[0];
      b1->mMin[1] = source->mMin[1];
      b1->mMin[2] = source->mMin[2];
      v10 = midpoint[1];
      v6 = &source->mMax[2];
      v11 = source->mMax[2];
      b1->mMax[0] = source->mMax[0];
      b1->mMax[1] = v10;
      b1->mMax[2] = v11;
      v12 = midpoint[1];
      v13 = source->mMin[2];
      b2->mMin[0] = source->mMin[0];
      b2->mMin[1] = v12;
      b2->mMin[2] = v13;
    }
    else
    {
      if ( axis )
        return;
      b1->mMin[0] = source->mMin[0];
      b1->mMin[1] = source->mMin[1];
      b1->mMin[2] = source->mMin[2];
      v5 = *(_QWORD *)&source->mMax[1];
      v6 = &source->mMax[2];
      b1->mMax[0] = *midpoint;
      *(_QWORD *)&b1->mMax[1] = v5;
      v7 = *(_QWORD *)&source->mMin[1];
      b2->mMin[0] = *midpoint;
      *(_QWORD *)&b2->mMin[1] = v7;
    }
    b2->mMax[0] = source->mMax[0];
    b2->mMax[1] = source->mMax[1];
  }
  b2->mMax[2] = *v6;
}


