// Address: 0x1ed6af0 | Name: _Z18duDebugDrawTriMeshP11duDebugDrawPKfiPKiS2_iPKhf
void __fastcall duDebugDrawTriMesh(
        duDebugDraw *dd,
        const float *verts,
        int a3,
        const int *tris,
        const float *normals,
        int ntris,
        const float texScale,
        const unsigned __int8 *flags)
{
  __int64 v10; // rsi
  const unsigned __int8 *v11; // rdx
  __int64 v12; // r15
  __m128 v13; // xmm0
  int v14; // eax
  unsigned int v15; // ebp
  unsigned int v16; // ebp
  const float *v17; // rsi
  const float *v18; // r13
  __m128i v19; // xmm1
  __m128i si128; // xmm4
  __m128i v21; // xmm1
  __int64 v22; // rcx
  __m128 v23; // xmm0
  __m128 v24; // xmm3
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  __m128 v27; // xmm2
  __int64 v28; // rax
  const float *v29; // r14
  __int64 v30; // rdx
  int v31; // [rsp+8h] [rbp-60h]
  float v35[2]; // [rsp+20h] [rbp-48h] BYREF
  float v36[2]; // [rsp+28h] [rbp-40h] BYREF
  float v37[14]; // [rsp+30h] [rbp-38h] BYREF

  if ( dd && verts && tris && normals )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64))dd->_vptr$duDebugDraw + 3))(dd, 1);
    v10 = 2;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
    if ( ntris > 0 )
    {
      v11 = flags;
      v31 = 3 * ntris;
      v12 = 0;
      do
      {
        v13 = (__m128)_mm_loadl_epi64((const __m128i *)&normals[v12]);
        v14 = (int)(float)((float)((float)((float)(v13.m128_f32[0] + 2.0)
                                         + *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32)
                                 * 220.0)
                         * 0.25);
        if ( v11 && !v11[(unsigned int)v12 / 3uLL] )
          v15 = ((32897 * (unsigned int)(unsigned __int16)(191 * (unsigned __int8)v14 + 0x2000)) >> 15) & 0x1FF00
              | ((unsigned __int16)(191 * (unsigned __int8)v14 + 12288) / 0xFFu)
              | ((6283327 * (unsigned int)(unsigned __int8)v14) >> 7) & 0xFF0000;
        else
          v15 = (unsigned __int8)v14 | ((unsigned __int8)v14 << 8) | ((unsigned __int8)v14 << 16);
        v16 = v15 | 0xFF000000;
        v17 = &verts[3 * tris[v12]];
        v18 = &verts[3 * tris[v12 + 1]];
        v19 = (__m128i)_mm_cmplt_ps(v13, (__m128)xmmword_3E5050);
        si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
        v21 = _mm_or_si128(_mm_andnot_si128(v19, (__m128i)v13), _mm_and_si128(_mm_xor_si128((__m128i)v13, si128), v19));
        v22 = *(float *)_mm_shuffle_epi32(v21, 229).m128i_i32 > *(float *)v21.m128i_i32;
        v23 = (__m128)LODWORD(normals[v12 + 2]);
        v24.m128_i32[0] = 0;
        v25 = _mm_cmplt_ss(v23, v24);
        v25.m128_i32[0] = v25.m128_i32[0] & (v23.m128_i32[0] ^ si128.m128i_i32[0]) | _mm_andnot_ps(v25, v23).m128_u32[0];
        v26 = (__m128)LODWORD(normals[v22 + v12]);
        v27 = _mm_cmplt_ss(v26, v24);
        v28 = (1 << v22) & 3;
        v29 = &verts[3 * tris[v12 + 2]];
        if ( v25.m128_f32[0] > COERCE_FLOAT(
                                 v27.m128_i32[0] & (v26.m128_i32[0] ^ si128.m128i_i32[0])
                               | _mm_andnot_ps(v27, v26).m128_u32[0]) )
          v28 = 0;
        v30 = (1 << v28) & 3;
        v37[0] = v17[v28] * texScale;
        v37[1] = v17[v30] * texScale;
        v36[0] = v18[v28] * texScale;
        v36[1] = v18[v30] * texScale;
        v35[0] = v29[v28] * texScale;
        v35[1] = v29[v30] * texScale;
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v17,
          v16,
          v37);
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v18,
          v16,
          v36);
        v10 = (__int64)v29;
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v29,
          v16,
          v35);
        v12 += 3;
        v11 = flags;
      }
      while ( v31 > (int)v12 );
    }
    (*((void (__fastcall **)(duDebugDraw *, __int64, const unsigned __int8 *))dd->_vptr$duDebugDraw + 9))(dd, v10, v11);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 3))(dd, 0);
  }
}


// Address: 0x1ed6dd0 | Name: _Z23duDebugDrawTriMeshSlopeP11duDebugDrawPKfiPKiS2_iff
void __fastcall duDebugDrawTriMeshSlope(
        duDebugDraw *dd,
        const float *verts,
        int a3,
        const int *tris,
        const float *normals,
        int ntris,
        const float walkableSlopeAngle,
        const float texScale)
{
  __int64 v10; // r15
  __m128 v11; // xmm0
  float v12; // xmm1_4
  int v13; // ebp
  unsigned int v14; // ebp
  unsigned int v15; // ebp
  const float *v16; // rsi
  const float *v17; // r13
  __m128i v18; // xmm1
  __m128i si128; // xmm4
  __m128i v20; // xmm1
  __int64 v21; // rcx
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __int64 v27; // rax
  const float *v28; // r14
  __int64 v29; // rdx
  int v30; // [rsp+4h] [rbp-64h]
  float v31; // [rsp+8h] [rbp-60h]
  float v35[2]; // [rsp+20h] [rbp-48h] BYREF
  float v36[2]; // [rsp+28h] [rbp-40h] BYREF
  float v37[14]; // [rsp+30h] [rbp-38h] BYREF

  if ( dd && verts && tris && normals )
  {
    v31 = cosf((float)(walkableSlopeAngle / 180.0) * 3.1415927);
    (*((void (__fastcall **)(duDebugDraw *, __int64))dd->_vptr$duDebugDraw + 3))(dd, 1);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
    if ( ntris > 0 )
    {
      v30 = 3 * ntris;
      v10 = 0;
      do
      {
        v11 = (__m128)_mm_loadl_epi64((const __m128i *)&normals[v10]);
        v12 = *(float *)_mm_shuffle_epi32((__m128i)v11, 229).m128i_i32;
        v13 = (unsigned __int8)(int)(float)((float)((float)((float)(v11.m128_f32[0] + 2.0) + v12) * 220.0) * 0.25);
        if ( v31 <= v12 )
          v14 = v13 | (v13 << 8) | (v13 << 16);
        else
          v14 = ((32897 * (unsigned int)(unsigned __int16)(191 * v13 + 0x2000)) >> 15) & 0x1FF00
              | ((unsigned __int16)(191 * v13 + 12288) / 0xFFu)
              | ((unsigned int)(6283327 * v13) >> 7) & 0xFF0000;
        v15 = v14 | 0xFF000000;
        v16 = &verts[3 * tris[v10]];
        v17 = &verts[3 * tris[v10 + 1]];
        v18 = (__m128i)_mm_cmplt_ps(v11, (__m128)xmmword_3E5050);
        si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
        v20 = _mm_or_si128(_mm_andnot_si128(v18, (__m128i)v11), _mm_and_si128(_mm_xor_si128((__m128i)v11, si128), v18));
        v21 = *(float *)_mm_shuffle_epi32(v20, 229).m128i_i32 > *(float *)v20.m128i_i32;
        v22 = (__m128)LODWORD(normals[v10 + 2]);
        v23.m128_i32[0] = 0;
        v24 = _mm_cmplt_ss(v22, v23);
        v24.m128_i32[0] = v24.m128_i32[0] & (v22.m128_i32[0] ^ si128.m128i_i32[0]) | _mm_andnot_ps(v24, v22).m128_u32[0];
        v25 = (__m128)LODWORD(normals[v21 + v10]);
        v26 = _mm_cmplt_ss(v25, v23);
        v27 = (1 << v21) & 3;
        v28 = &verts[3 * tris[v10 + 2]];
        if ( v24.m128_f32[0] > COERCE_FLOAT(
                                 v26.m128_i32[0] & (v25.m128_i32[0] ^ si128.m128i_i32[0])
                               | _mm_andnot_ps(v26, v25).m128_u32[0]) )
          v27 = 0;
        v29 = (1 << v27) & 3;
        v37[0] = v16[v27] * texScale;
        v37[1] = v16[v29] * texScale;
        v36[0] = v17[v27] * texScale;
        v36[1] = v17[v29] * texScale;
        v35[0] = v28[v27] * texScale;
        v35[1] = v28[v29] * texScale;
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v16,
          v15,
          v37);
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v17,
          v15,
          v36);
        (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD, float *))dd->_vptr$duDebugDraw + 7))(
          dd,
          v28,
          v15,
          v35);
        v10 += 3;
      }
      while ( v30 > (int)v10 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 3))(dd, 0);
  }
}


// Address: 0x1ed70b0 | Name: _Z27duDebugDrawHeightfieldSolidP11duDebugDrawRK13rcHeightfield
void __fastcall duDebugDrawHeightfieldSolid(duDebugDraw *dd, const rcHeightfield *hf)
{
  double v2; // xmm6_8
  double v3; // xmm7_8
  __int64 height; // rbp
  __int64 v5; // r12
  __int64 v6; // rbp
  float v7; // xmm2_4
  float v8; // xmm0_4
  double v9; // xmm1_8
  float cs; // [rsp+0h] [rbp-88h]
  float ch; // [rsp+4h] [rbp-84h]
  __int64 width; // [rsp+8h] [rbp-80h]
  __int64 v13; // [rsp+10h] [rbp-78h]
  float miny; // [rsp+28h] [rbp-60h]
  float v15; // [rsp+2Ch] [rbp-5Ch]
  __int64 v16; // [rsp+30h] [rbp-58h]
  unsigned int colors[18]; // [rsp+40h] [rbp-48h] BYREF

  if ( dd )
  {
    cs = hf->cs;
    ch = hf->ch;
    width = hf->width;
    height = (unsigned int)hf->height;
    duCalcBoxColors(colors, 0xFFFFFFFF, 0xFFFFFFFF);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
    v16 = height;
    if ( (int)height > 0 )
    {
      v13 = 0;
      do
      {
        if ( (int)width > 0 )
        {
          v5 = 0;
          do
          {
            v6 = *((_QWORD *)&hf->spans[v5] + width * v13);
            v7 = ch;
            if ( v6 )
            {
              v15 = (float)((float)(int)v5 * cs) + hf->bmin[0];
              miny = hf->bmin[2] + (float)((float)(int)v13 * cs);
              do
              {
                v8 = hf->bmin[1];
                HIDWORD(v9) = 0;
                *(float *)&v9 = (float)((float)(*(_DWORD *)v6 & 0x1FFF) * v7) + v8;
                duAppendBox(
                  dd,
                  COERCE_DOUBLE((unsigned __int64)LODWORD(v15)),
                  v9,
                  COERCE_DOUBLE((unsigned __int64)LODWORD(miny)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT(cs + v15)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)((float)((*(_DWORD *)v6 >> 13) & 0x1FFF)
                                                                            * v7) + v8)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT(cs + miny)),
                  v2,
                  colors,
                  v3);
                v7 = ch;
                v6 = *(_QWORD *)(v6 + 8);
              }
              while ( v6 );
            }
            ++v5;
          }
          while ( v5 != (unsigned int)width );
        }
        ++v13;
      }
      while ( v13 != v16 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed7280 | Name: _Z30duDebugDrawHeightfieldWalkableP11duDebugDrawRK13rcHeightfield
void __fastcall duDebugDrawHeightfieldWalkable(duDebugDraw *dd, const rcHeightfield *hf)
{
  double v2; // xmm6_8
  double v3; // xmm7_8
  __int64 height; // rbp
  __int64 v6; // r12
  __int64 v7; // rbp
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // eax
  float v11; // xmm0_4
  double v12; // xmm1_8
  float cs; // [rsp+4h] [rbp-84h]
  __int64 width; // [rsp+8h] [rbp-80h]
  __int64 v15; // [rsp+10h] [rbp-78h]
  float ch; // [rsp+1Ch] [rbp-6Ch]
  float miny; // [rsp+28h] [rbp-60h]
  float v18; // [rsp+2Ch] [rbp-5Ch]
  __int64 v19; // [rsp+30h] [rbp-58h]
  unsigned int colors[18]; // [rsp+40h] [rbp-48h] BYREF

  if ( dd )
  {
    cs = hf->cs;
    ch = hf->ch;
    width = hf->width;
    height = (unsigned int)hf->height;
    duCalcBoxColors(colors, 0xFFFFFFFF, 0xFFD9D9D9);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
    v19 = height;
    if ( (int)height > 0 )
    {
      v15 = 0;
      do
      {
        if ( (int)width > 0 )
        {
          v6 = 0;
          do
          {
            v7 = *((_QWORD *)&hf->spans[v6] + width * v15);
            if ( v7 )
            {
              v18 = (float)((float)(int)v6 * cs) + hf->bmin[0];
              miny = hf->bmin[2] + (float)((float)(int)v15 * cs);
              do
              {
                v8 = *(_DWORD *)v7 >> 26;
                if ( (_BYTE)v8 == 63 )
                {
                  v9 = -6258624;
                }
                else if ( (_BYTE)v8 )
                {
                  v10 = duIntToCol(v8, 255);
                  v9 = v10 & 0xFF000000
                     | ((200 * (unsigned int)(unsigned __int8)v10) >> 8)
                     | (200 * BYTE1(v10)) & 0xFF00
                     | (51200 * BYTE2(v10)) & 0xFF0000;
                }
                else
                {
                  v9 = -12566464;
                }
                colors[0] = v9;
                v11 = hf->bmin[1];
                HIDWORD(v12) = 0;
                *(float *)&v12 = (float)((float)(*(_DWORD *)v7 & 0x1FFF) * ch) + v11;
                duAppendBox(
                  dd,
                  COERCE_DOUBLE((unsigned __int64)LODWORD(v18)),
                  v12,
                  COERCE_DOUBLE((unsigned __int64)LODWORD(miny)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT(cs + v18)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT((float)((float)((*(_DWORD *)v7 >> 13) & 0x1FFF)
                                                                            * ch) + v11)),
                  COERCE_DOUBLE((unsigned __int64)COERCE_UNSIGNED_INT(cs + miny)),
                  v2,
                  colors,
                  v3);
                v7 = *(_QWORD *)(v7 + 8);
              }
              while ( v7 );
            }
            ++v6;
          }
          while ( v6 != (unsigned int)width );
        }
        ++v15;
      }
      while ( v15 != v19 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed74d0 | Name: _Z34duDebugDrawCompactHeightfieldSolidP11duDebugDrawRK20rcCompactHeightfield
void __fastcall duDebugDrawCompactHeightfieldSolid(duDebugDraw *dd, const rcCompactHeightfield *chf)
{
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // ebx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  int v13; // edi
  unsigned int v14; // ebp
  int v15; // [rsp+0h] [rbp-58h]
  float v16; // [rsp+4h] [rbp-54h]
  float v17; // [rsp+8h] [rbp-50h]
  float v18; // [rsp+Ch] [rbp-4Ch]
  float v19; // [rsp+10h] [rbp-48h]
  float v20; // [rsp+14h] [rbp-44h]
  float v21; // [rsp+18h] [rbp-40h]
  float v22; // [rsp+24h] [rbp-34h]

  if ( dd )
  {
    v17 = *((float *)chf + 13);
    v22 = *((float *)chf + 14);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
    v4 = *((_DWORD *)chf + 1);
    if ( v4 > 0 )
    {
      v5 = *(_DWORD *)chf;
      v15 = 0;
      v6 = *(_DWORD *)chf;
      do
      {
        if ( v6 > 0 )
        {
          v7 = 0;
          do
          {
            v8 = *(_DWORD *)(*((_QWORD *)chf + 8) + 8LL * (v7 + v15 * v6));
            v9 = (unsigned __int64)v8 >> 24;
            if ( (_DWORD)v9 )
            {
              v10 = v8 & 0xFFFFFF;
              v11 = v10 + v9;
              v20 = *((float *)chf + 9) + (float)((float)v15 * v17);
              v19 = v17 + v20;
              v21 = (float)((float)v7 * v17) + *((float *)chf + 7);
              v18 = v17 + v21;
              do
              {
                v12 = *((_QWORD *)chf + 9);
                v13 = *(unsigned __int8 *)(*((_QWORD *)chf + 11) + v10);
                if ( v13 == 63 )
                {
                  v14 = 1090502656;
                }
                else if ( (_BYTE)v13 )
                {
                  v14 = duIntToCol(v13, 255);
                }
                else
                {
                  v14 = 0x40000000;
                }
                v16 = (float)((float)(*(unsigned __int16 *)(v12 + 8 * v10) + 1) * v22) + *((float *)chf + 8);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v21,
                  v16,
                  v20);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v21,
                  v16,
                  v19);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v18,
                  v16,
                  v19);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v18,
                  v16,
                  v20);
                ++v10;
              }
              while ( v10 < v11 );
              v5 = *(_DWORD *)chf;
            }
            ++v7;
            v6 = v5;
          }
          while ( v7 < v5 );
          v4 = *((_DWORD *)chf + 1);
          v6 = v5;
        }
        ++v15;
      }
      while ( v15 < v4 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed7700 | Name: _Z36duDebugDrawCompactHeightfieldRegionsP11duDebugDrawRK20rcCompactHeightfield
void __fastcall duDebugDrawCompactHeightfieldRegions(duDebugDraw *dd, const rcCompactHeightfield *chf)
{
  int v2; // edx
  int v3; // eax
  int v4; // ecx
  int v5; // r12d
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r15
  __int64 v11; // rax
  unsigned int v12; // ebp
  int v13; // [rsp+4h] [rbp-54h]
  float v14; // [rsp+8h] [rbp-50h]
  float v15; // [rsp+Ch] [rbp-4Ch]
  float v16; // [rsp+10h] [rbp-48h]
  float v17; // [rsp+14h] [rbp-44h]
  float v18; // [rsp+18h] [rbp-40h]
  float v19; // [rsp+1Ch] [rbp-3Ch]
  float v20; // [rsp+24h] [rbp-34h]

  if ( dd )
  {
    v15 = *((float *)chf + 13);
    v20 = *((float *)chf + 14);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
    v2 = *((_DWORD *)chf + 1);
    if ( v2 > 0 )
    {
      v3 = *(_DWORD *)chf;
      v13 = 0;
      v4 = *(_DWORD *)chf;
      do
      {
        if ( v4 > 0 )
        {
          v5 = 0;
          do
          {
            v6 = *((_QWORD *)chf + 8);
            v7 = *(unsigned int *)(v6 + 8LL * (v5 + v13 * v4));
            v8 = v7 >> 24;
            if ( HIBYTE(*(_DWORD *)(v6 + 8LL * (v5 + v13 * v4))) )
            {
              v9 = v7 & 0xFFFFFF;
              v10 = v9 + v8;
              v18 = *((float *)chf + 9) + (float)((float)v13 * v15);
              v17 = v15 + v18;
              v19 = (float)((float)v5 * v15) + *((float *)chf + 7);
              v16 = v15 + v19;
              do
              {
                v11 = *((_QWORD *)chf + 9);
                v14 = (float)((float)*(unsigned __int16 *)(v11 + 8 * v9) * v20) + *((float *)chf + 8);
                if ( *(_WORD *)(v11 + 8 * v9 + 2) )
                  v12 = duIntToCol(*(unsigned __int16 *)(v11 + 8 * v9 + 2), 192);
                else
                  v12 = 0x40000000;
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v12,
                  v19,
                  v14,
                  v18);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v12,
                  v19,
                  v14,
                  v17);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v12,
                  v16,
                  v14,
                  v17);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v12,
                  v16,
                  v14,
                  v18);
                ++v9;
              }
              while ( v9 < v10 );
              v3 = *(_DWORD *)chf;
            }
            ++v5;
            v4 = v3;
          }
          while ( v5 < v3 );
          v2 = *((_DWORD *)chf + 1);
          v4 = v3;
        }
        ++v13;
      }
      while ( v13 < v2 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed7930 | Name: _Z37duDebugDrawCompactHeightfieldDistanceP11duDebugDrawRK20rcCompactHeightfield
void __fastcall duDebugDrawCompactHeightfieldDistance(duDebugDraw *dd, const rcCompactHeightfield *chf)
{
  int v2; // eax
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  int v6; // r12d
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  double v12; // xmm0_8
  int v13; // eax
  unsigned int v14; // ebp
  int v15; // [rsp+0h] [rbp-58h]
  float v16; // [rsp+8h] [rbp-50h]
  float v17; // [rsp+Ch] [rbp-4Ch]
  float v18; // [rsp+10h] [rbp-48h]
  float v19; // [rsp+14h] [rbp-44h]
  float v20; // [rsp+18h] [rbp-40h]
  float v21; // [rsp+1Ch] [rbp-3Ch]
  float v22; // [rsp+24h] [rbp-34h]

  if ( dd && *((_QWORD *)chf + 10) )
  {
    v16 = *((float *)chf + 13);
    v22 = *((float *)chf + 14);
    v2 = *((unsigned __int16 *)chf + 12);
    if ( (_WORD)v2 )
      v17 = 255.0 / (float)v2;
    else
      v17 = 255.0;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
    v3 = *((_DWORD *)chf + 1);
    if ( v3 > 0 )
    {
      v4 = *(_DWORD *)chf;
      v15 = 0;
      v5 = *(_DWORD *)chf;
      do
      {
        if ( v5 > 0 )
        {
          v6 = 0;
          do
          {
            v7 = *((_QWORD *)chf + 8);
            v8 = *(unsigned int *)(v7 + 8LL * (v6 + v15 * v5));
            v9 = v8 >> 24;
            if ( HIBYTE(*(_DWORD *)(v7 + 8LL * (v6 + v15 * v5))) )
            {
              v10 = v8 & 0xFFFFFF;
              v11 = v10 + v9;
              v20 = *((float *)chf + 9) + (float)((float)v15 * v16);
              v19 = v16 + v20;
              v21 = (float)((float)v6 * v16) + *((float *)chf + 7);
              v18 = v16 + v21;
              do
              {
                HIDWORD(v12) = 0;
                *(float *)&v12 = (float)((float)(*(unsigned __int16 *)(*((_QWORD *)chf + 9) + 8 * v10) + 1) * v22)
                               + *((float *)chf + 8);
                v13 = (unsigned __int8)(int)(float)((float)*(unsigned __int16 *)(*((_QWORD *)chf + 10) + 2 * v10) * v17);
                v14 = (v13 << 16) + (v13 | (v13 << 8)) - 0x1000000;
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, double, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v21,
                  v12,
                  v20);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v21,
                  *(float *)&v12,
                  v19);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v18,
                  *(float *)&v12,
                  v19);
                (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  v14,
                  v18,
                  *(float *)&v12,
                  v20);
                ++v10;
              }
              while ( v10 < v11 );
              v4 = *(_DWORD *)chf;
            }
            ++v6;
            v5 = v4;
          }
          while ( v6 < v4 );
          v3 = *((_DWORD *)chf + 1);
          v5 = v4;
        }
        ++v15;
      }
      while ( v15 < v3 );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed7bb0 | Name: _Z27duDebugDrawHeightfieldLayerP11duDebugDrawRK18rcHeightfieldLayeri
void __fastcall duDebugDrawHeightfieldLayer(duDebugDraw *dd, const rcHeightfieldLayer *layer, const int idx)
{
  __int64 width; // r14
  __int64 height; // r12
  unsigned int v6; // eax
  float v7; // xmm0_4
  float v8; // xmm3_4
  unsigned int v9; // ebp
  int v10; // ebx
  int v11; // r8d
  int v12; // r9d
  unsigned int v13; // edx
  unsigned int v14; // esi
  unsigned int v15; // edi
  unsigned int v16; // ebp
  __int64 v17; // r13
  __int64 v18; // rbx
  const rcHeightfieldLayer *v19; // rsi
  int v20; // ebp
  int v21; // edi
  unsigned int v22; // r15d
  unsigned int v23; // eax
  duDebugDraw *v24; // rbp
  __int64 v25; // r14
  const rcHeightfieldLayer *v26; // rsi
  __int64 v27; // r15
  __int64 v28; // rbp
  int v29; // eax
  _DWORD *v30; // r14
  __int64 j; // rbx
  float v32; // xmm3_4
  double v33; // xmm2_8
  float lineWidth; // [rsp+8h] [rbp-A0h]
  float v35; // [rsp+Ch] [rbp-9Ch]
  float v36; // [rsp+Ch] [rbp-9Ch]
  float v37; // [rsp+Ch] [rbp-9Ch]
  float v38; // [rsp+10h] [rbp-98h]
  float v39; // [rsp+10h] [rbp-98h]
  float v40; // [rsp+14h] [rbp-94h]
  float v41; // [rsp+14h] [rbp-94h]
  int v42; // [rsp+18h] [rbp-90h]
  float v43; // [rsp+18h] [rbp-90h]
  float cs; // [rsp+1Ch] [rbp-8Ch]
  unsigned int v45; // [rsp+20h] [rbp-88h]
  __int64 v46; // [rsp+20h] [rbp-88h]
  __int64 i; // [rsp+38h] [rbp-70h]
  int v50; // [rsp+40h] [rbp-68h]
  __int64 v51; // [rsp+40h] [rbp-68h]
  float ch; // [rsp+48h] [rbp-60h]
  __int64 v53; // [rsp+50h] [rbp-58h]
  int v54; // [rsp+60h] [rbp-48h]
  int v55; // [rsp+68h] [rbp-40h]
  int v56; // [rsp+70h] [rbp-38h]

  lineWidth = layer->cs;
  ch = layer->ch;
  width = layer->width;
  height = (unsigned int)layer->height;
  v6 = duIntToCol(idx + 1, 255);
  v7 = (float)((float)layer->minx * lineWidth) + layer->bmin[0];
  v8 = (float)((float)(layer->maxx + 1) * lineWidth) + layer->bmin[0];
  v9 = v6;
  duDebugDrawBoxWire(
    dd,
    v7,
    layer->bmin[1],
    (float)((float)layer->miny * lineWidth) + layer->bmin[2],
    v8,
    layer->bmax[1],
    (float)((float)(layer->maxy + 1) * lineWidth) + layer->bmin[2],
    COERCE_DOUBLE(0x40000000),
    (v6 & 0xFFFFFF) + 0x80000000,
    lineWidth);
  v10 = width;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
  if ( (int)height > 0 )
  {
    v11 = BYTE2(v9);
    v50 = 223 * (unsigned __int8)v9;
    v12 = BYTE1(v9);
    v13 = (7336031 * (unsigned int)(unsigned __int8)v9) >> 23;
    v56 = 223 * BYTE1(v9);
    v14 = ((32897 * (unsigned int)(unsigned __int16)(223 * BYTE1(v9) + 6144)) >> 15) & 0x1FF00;
    v55 = 223 * BYTE2(v9);
    v15 = ((32897 * (unsigned int)(unsigned __int16)(223 * BYTE2(v9) + 8160)) >> 7) & 0x1FF0000;
    v54 = 223 * HIBYTE(v9);
    v16 = (65794 * (unsigned __int16)(223 * HIBYTE(v9) + 2048)) & 0xFF000000;
    v42 = v15 | v14 | (v13 + v16);
    v45 = v16 | ((unsigned int)(7336031 * v11) >> 7) & 0xFF0000 | v13 | ((unsigned int)(7336031 * v12) >> 15) & 0xFF00;
    v17 = 0;
    for ( i = 0; i != height; ++i )
    {
      if ( v10 > 0 )
      {
        v18 = 0;
        do
        {
          if ( (_DWORD)height != 255 )
          {
            v19 = layer;
            v20 = layer->heights[v17 + v18];
            v21 = layer->areas[v17 + v18];
            v22 = v42;
            if ( v21 != 63 )
            {
              v22 = v45;
              if ( (_BYTE)v21 )
              {
                v23 = duIntToCol(v21, 255);
                v19 = layer;
                v22 = ((((2155905153u * (unsigned __int64)(v55 + ((v23 >> 11) & 0x1FE0))) >> 32) & 0xFFFFFF80) << 9)
                    | ((((2155905153u * (unsigned __int64)(v54 + ((v23 >> 19) & 0xFFFFFFE0))) >> 32) & 0xFFFFFF80) << 17)
                    | ((v50 + ((32 * (_WORD)v23) & 0x1FE0u)) / 0xFF)
                    | (2 * (((2155905153u * (unsigned __int64)(v56 + ((v23 >> 3) & 0x1FE0))) >> 32) & 0xFFFFFF80));
              }
            }
            v35 = (float)((float)(int)v18 * lineWidth) + v19->bmin[0];
            v38 = (float)((float)(v20 + 1) * ch) + v19->bmin[1];
            v40 = v19->bmin[2] + (float)((float)(int)i * lineWidth);
            v24 = dd;
            (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 6))(dd, v22);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float))v24->_vptr$duDebugDraw + 6))(
              v24,
              v22,
              v35,
              v38);
            v36 = v35 + lineWidth;
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v24->_vptr$duDebugDraw + 6))(
              v24,
              v22,
              v36,
              v38,
              lineWidth + v40);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v24->_vptr$duDebugDraw + 6))(
              v24,
              v22,
              v36,
              v38,
              v40);
          }
          ++v18;
        }
        while ( (unsigned int)width != v18 );
      }
      v10 = width;
      v17 += width;
    }
  }
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  cs = layer->cs;
  v43 = layer->ch;
  v46 = layer->width;
  v25 = (unsigned int)layer->height;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
  v51 = v25;
  if ( (int)v25 > 0 )
  {
    v26 = layer;
    v27 = 0;
    do
    {
      if ( (int)v46 > 0 )
      {
        v53 = v46 * v27;
        v28 = 0;
        do
        {
          v29 = v26->heights[v53 + v28];
          if ( v29 != 255 )
          {
            v41 = (float)(v29 + 2) * v43;
            v30 = &unk_58733C;
            for ( j = 0; j != 4; ++j )
            {
              if ( (v26->cons[v53 + v28] & (16 << j)) != 0 )
              {
                v32 = v26->bmin[2];
                *(_QWORD *)&v33 = LODWORD(v26->bmin[1]);
                *(float *)&v33 = *(float *)&v33 + v41;
                v37 = (float)((float)(v28 + *(v30 - 1)) * cs) + v26->bmin[0];
                v39 = (float)((float)(v27 + *v30) * cs) + v32;
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, double, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  0xFFFFFFFFLL,
                  (float)((float)(v28 + *(v30 - 3)) * cs) + v26->bmin[0],
                  v33,
                  (float)((float)(v27 + *(v30 - 2)) * cs) + v32);
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  0xFFFFFFFFLL,
                  v37,
                  *(float *)&v33,
                  v39);
                v26 = layer;
              }
              v30 += 4;
            }
          }
          ++v28;
        }
        while ( v28 != (unsigned int)v46 );
      }
      ++v27;
    }
    while ( v27 != v51 );
  }
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
}


// Address: 0x1ed8170 | Name: _Z28duDebugDrawHeightfieldLayersP11duDebugDrawRK21rcHeightfieldLayerSet
void __fastcall duDebugDrawHeightfieldLayers(duDebugDraw *dd, const rcHeightfieldLayerSet_0 *lset)
{
  __int64 v2; // r12
  __int64 v3; // rbx

  if ( dd && lset->nlayers > 0 )
  {
    v2 = 0;
    v3 = 0;
    do
      duDebugDrawHeightfieldLayer(dd, &lset->layers[v2++], v3++);
    while ( v3 < lset->nlayers );
  }
}


// Address: 0x1ed81c0 | Name: _Z28duDebugDrawRegionConnectionsP11duDebugDrawRK12rcContourSetf
void __fastcall duDebugDrawRegionConnections(duDebugDraw *dd, const rcContourSet *cset, float a3, float alpha)
{
  duDebugDraw *v5; // rbx
  int nconts; // r8d
  __int64 i; // rbp
  rcContour *conts; // r10
  __int64 v9; // r11
  __int64 nverts; // rbx
  rcContour *v11; // r12
  int *verts; // rdi
  float v13; // xmm5_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rcx
  float v23; // xmm3_4
  __int64 p_nverts; // r15
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rdx
  rcContour *v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rax
  int *v31; // rcx
  float v32; // xmm8_4
  __int64 v33; // rsi
  float v34; // xmm7_4
  float v35; // xmm3_4
  float v36; // xmm5_4
  float v37; // xmm4_4
  float v38; // xmm3_4
  duDebugDraw *v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rsi
  float v43; // xmm6_4
  int v44; // r14d
  __int64 v45; // r15
  rcContour *v46; // rbp
  unsigned int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // rsi
  int *v50; // rdx
  float v51; // xmm0_4
  __int64 v52; // rdi
  float v53; // xmm2_4
  float v54; // xmm1_4
  __int64 v55; // rbp
  __int64 v56; // rbx
  __int64 v57; // rdi
  float v58; // xmm4_4
  float ch; // [rsp+10h] [rbp-68h]
  float v60; // [rsp+14h] [rbp-64h]
  float cs; // [rsp+18h] [rbp-60h]
  unsigned __int64 v62; // [rsp+1Ch] [rbp-5Ch] BYREF
  float v63; // [rsp+24h] [rbp-54h]
  duDebugDraw *v64; // [rsp+28h] [rbp-50h]
  float v65; // [rsp+30h] [rbp-48h]
  float v66; // [rsp+34h] [rbp-44h]
  float v67; // [rsp+38h] [rbp-40h]
  float v68; // [rsp+3Ch] [rbp-3Ch]
  __int64 v69; // [rsp+40h] [rbp-38h]

  if ( !dd )
    return;
  v5 = dd;
  v66 = a3;
  cs = cset->cs;
  ch = cset->ch;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0, alpha);
  nconts = cset->nconts;
  v64 = dd;
  if ( nconts <= 0 )
    goto LABEL_40;
  v65 = 4.0 * ch;
  for ( i = 0; i < nconts; ++i )
  {
    conts = cset->conts;
    v9 = i;
    nverts = (unsigned int)cset->conts[i].nverts;
    if ( !cset->conts[i].nverts )
    {
      v17 = 0.0;
      v18 = 0.0;
      v19 = 0.0;
      continue;
    }
    v11 = &conts[v9];
    if ( (int)nverts <= 0 )
    {
      v13 = 0.0;
      v15 = 0.0;
      v16 = 0.0;
      goto LABEL_14;
    }
    verts = v11->verts;
    if ( (_DWORD)nverts == 1 )
    {
      v13 = 0.0;
      LODWORD(v14) = 0;
      v15 = 0.0;
      v16 = 0.0;
LABEL_13:
      v22 = 4 * (v14 & 0x3FFFFFFF);
      v13 = v13 + (float)verts[v22 + 2];
      v15 = v15 + (float)verts[v22 + 1];
      v16 = v16 + (float)verts[v22];
      goto LABEL_14;
    }
    v13 = 0.0;
    v20 = 0;
    v14 = 0;
    v15 = 0.0;
    v16 = 0.0;
    do
    {
      v21 = (4 * v20) & 0x3FFFFFFE0LL;
      v16 = (float)*(int *)((char *)verts + v21 + 16) + (float)((float)*(int *)((char *)verts + v21) + v16);
      v15 = (float)*(int *)((char *)verts + v21 + 20) + (float)((float)*(int *)((char *)verts + v21 + 4) + v15);
      v13 = (float)*(int *)((char *)verts + v21 + 24) + (float)((float)*(int *)((char *)verts + v21 + 8) + v13);
      v14 += 2;
      v20 += 8;
    }
    while ( nverts - (nverts & 1) != v14 );
    if ( (nverts & 1) != 0 )
      goto LABEL_13;
LABEL_14:
    v23 = 1.0 / (float)(int)nverts;
    v17 = (float)(v16 * (float)(cs * v23)) + cset->bmin[0];
    v18 = (float)(cset->bmin[1] + v65) + (float)((float)(v23 * ch) * v15);
    v19 = (float)((float)(cs * v23) * v13) + cset->bmin[2];
    if ( (int)nverts > 0 )
    {
      v69 = i;
      p_nverts = (__int64)&conts[v9].nverts;
      v25 = 0;
      v60 = v17;
      v68 = v19;
      v67 = v18;
      do
      {
        v26 = v11->verts[4 * (v25 & 0x3FFFFFFF) + 3];
        if ( v26 )
        {
          if ( (unsigned __int16)v26 >= (unsigned int)*(unsigned __int16 *)(p_nverts + 20) )
          {
            v27 = cset->nconts;
            if ( v27 > 0 )
            {
              v28 = cset->conts;
              v29 = 0;
              while ( v28->reg != (_WORD)v26 )
              {
                ++v29;
                ++v28;
                if ( v29 >= v27 )
                  goto LABEL_36;
              }
              if ( v28 )
              {
                v30 = (unsigned int)v28->nverts;
                if ( v28->nverts )
                {
                  if ( (int)v30 <= 0 )
                  {
                    v32 = 0.0;
                    v34 = 0.0;
                    v35 = 0.0;
                    v39 = v64;
                  }
                  else
                  {
                    v31 = v28->verts;
                    if ( (_DWORD)v30 == 1 )
                    {
                      v32 = 0.0;
                      LODWORD(v33) = 0;
                      v34 = 0.0;
                      v35 = 0.0;
                    }
                    else
                    {
                      v32 = 0.0;
                      v40 = 0;
                      v33 = 0;
                      v34 = 0.0;
                      v35 = 0.0;
                      do
                      {
                        v41 = (4 * v40) & 0x3FFFFFFE0LL;
                        v35 = (float)*(int *)((char *)v31 + v41 + 16)
                            + (float)((float)*(int *)((char *)v31 + v41) + v35);
                        v34 = (float)*(int *)((char *)v31 + v41 + 20)
                            + (float)((float)*(int *)((char *)v31 + v41 + 4) + v34);
                        v32 = (float)*(int *)((char *)v31 + v41 + 24)
                            + (float)((float)*(int *)((char *)v31 + v41 + 8) + v32);
                        v33 += 2;
                        v40 += 8;
                      }
                      while ( v30 - (v30 & 1) != v33 );
                    }
                    v39 = v64;
                    if ( (v30 & 1) != 0 )
                    {
                      v42 = 4 * (v33 & 0x3FFFFFFF);
                      v32 = v32 + (float)v31[v42 + 2];
                      v34 = v34 + (float)v31[v42 + 1];
                      v35 = v35 + (float)v31[v42];
                    }
                  }
                  v43 = 1.0 / (float)(int)v30;
                  v38 = (float)(v35 * (float)(cs * v43)) + cset->bmin[0];
                  v37 = (float)(cset->bmin[1] + v65) + (float)((float)(v43 * ch) * v34);
                  v36 = (float)((float)(cs * v43) * v32) + cset->bmin[2];
                }
                else
                {
                  v36 = 0.0;
                  v37 = 0.0;
                  v38 = 0.0;
                  v39 = v64;
                }
                duAppendArc(v39, v17, v18, v19, v38, v37, v36, 0.25, 0.60000002, 0xC4000000, 0.60000002);
                v18 = v67;
                v19 = v68;
                v17 = v60;
                LODWORD(nverts) = *(_DWORD *)p_nverts;
              }
            }
          }
        }
LABEL_36:
        ++v25;
      }
      while ( v25 < (int)nverts );
      nconts = cset->nconts;
      i = v69;
    }
  }
  v62 = __PAIR64__(LODWORD(v18), LODWORD(v17));
  v63 = v19;
  v5 = v64;
LABEL_40:
  (*((void (__fastcall **)(duDebugDraw *))v5->_vptr$duDebugDraw + 9))(v5);
  (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))v5->_vptr$duDebugDraw + 4))(v5, 0, 7.0);
  if ( cset->nconts > 0 )
  {
    v44 = (unsigned __int8)(int)(float)(v66 * 255.0);
    v45 = 0;
    while ( 1 )
    {
      v46 = cset->conts;
      v47 = duIntToCol(cset->conts[v45].reg, v44);
      v48 = (v47 >> 1) & 0x7F7F7F | v47 & 0xFF000000;
      v62 = 0;
      v63 = 0.0;
      v49 = (unsigned int)v46[v45].nverts;
      if ( v46[v45].nverts )
        break;
LABEL_53:
      v5 = v64;
      (*((void (__fastcall **)(duDebugDraw *, unsigned __int64 *, _QWORD))v64->_vptr$duDebugDraw + 5))(v64, &v62, v48);
      if ( ++v45 >= cset->nconts )
        goto LABEL_54;
    }
    if ( (int)v49 <= 0 )
    {
      v51 = 0.0;
      v53 = 0.0;
      v54 = 0.0;
    }
    else
    {
      v50 = v46[v45].verts;
      if ( (_DWORD)v49 == 1 )
      {
        v51 = 0.0;
        LODWORD(v52) = 0;
        v53 = 0.0;
        v54 = 0.0;
        goto LABEL_50;
      }
      v51 = 0.0;
      v55 = 0;
      v52 = 0;
      v53 = 0.0;
      v54 = 0.0;
      do
      {
        v56 = (4 * v55) & 0x3FFFFFFE0LL;
        v54 = (float)*(int *)((char *)v50 + v56 + 16) + (float)((float)*(int *)((char *)v50 + v56) + v54);
        v53 = (float)*(int *)((char *)v50 + v56 + 20) + (float)((float)*(int *)((char *)v50 + v56 + 4) + v53);
        v51 = (float)*(int *)((char *)v50 + v56 + 24) + (float)((float)*(int *)((char *)v50 + v56 + 8) + v51);
        v52 += 2;
        v55 += 8;
      }
      while ( v49 - (v49 & 1) != v52 );
      if ( (v49 & 1) != 0 )
      {
LABEL_50:
        v57 = 4 * (v52 & 0x3FFFFFFF);
        v51 = v51 + (float)v50[v57 + 2];
        v53 = v53 + (float)v50[v57 + 1];
        v54 = v54 + (float)v50[v57];
      }
      v62 = __PAIR64__(LODWORD(v53), LODWORD(v54));
      v63 = v51;
    }
    v58 = 1.0 / (float)(int)v49;
    *(float *)&v62 = (float)(v54 * (float)(cs * v58)) + cset->bmin[0];
    *((float *)&v62 + 1) = (float)(cset->bmin[1] + (float)(4.0 * ch)) + (float)((float)(v58 * ch) * v53);
    v63 = (float)((float)(cs * v58) * v51) + cset->bmin[2];
    goto LABEL_53;
  }
LABEL_54:
  (*((void (__fastcall **)(duDebugDraw *))v5->_vptr$duDebugDraw + 9))(v5);
}


// Address: 0x1ed88b0 | Name: _Z22duDebugDrawRawContoursP11duDebugDrawRK12rcContourSetf
void __fastcall duDebugDrawRawContours(duDebugDraw *dd, const rcContourSet *cset, float a3, const float alpha)
{
  __int64 v5; // r13
  rcContour *conts; // r15
  unsigned int v7; // ebp
  int *rverts; // rax
  int *p_nrverts; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  rcContour *v14; // r15
  __int64 v15; // rbp
  unsigned int v16; // eax
  int *v17; // r15
  int v18; // r12d
  __int64 v19; // rbp
  __int64 v20; // rax
  __int64 v21; // rcx
  float v22; // xmm2_4
  __int64 v23; // rsi
  float ch; // [rsp+4h] [rbp-64h]
  float v25; // [rsp+8h] [rbp-60h]
  float v26; // [rsp+Ch] [rbp-5Ch]
  float v27; // [rsp+10h] [rbp-58h]
  unsigned int v28; // [rsp+10h] [rbp-58h]
  float cs; // [rsp+14h] [rbp-54h]
  int v30; // [rsp+18h] [rbp-50h]
  __int64 v31; // [rsp+18h] [rbp-50h]
  int v32; // [rsp+24h] [rbp-44h]
  int v33[2]; // [rsp+28h] [rbp-40h]

  if ( dd )
  {
    cs = cset->cs;
    ch = cset->ch;
    v32 = (int)(float)(a3 * 255.0);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
    if ( cset->nconts > 0 )
    {
      v5 = 0;
      do
      {
        conts = cset->conts;
        v7 = duIntToCol(cset->conts[v5].reg, (unsigned __int8)v32);
        v30 = (v5 & 1) + 1;
        rverts = conts[v5].rverts;
        *(_QWORD *)v33 = v5;
        if ( conts[v5].nrverts > 0 )
        {
          p_nrverts = &conts[v5].nrverts;
          v10 = 0;
          v11 = 0;
          do
          {
            v12 = (unsigned int)v10 & 0xFFFFFFFC;
            v27 = (float)((float)rverts[v12] * cs) + cset->bmin[0];
            v26 = (float)((float)(v30 + rverts[v12 + 1]) * ch) + cset->bmin[1];
            v25 = (float)((float)rverts[v12 + 2] * cs) + cset->bmin[2];
            (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 6))(dd, v7);
            if ( v10 )
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                v7,
                v27,
                v26,
                v25);
            ++v11;
            rverts = (int *)*((_QWORD *)p_nrverts - 1);
            v10 += 4;
          }
          while ( v11 < *p_nrverts );
        }
        (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
          dd,
          v7,
          (float)((float)*rverts * cs) + cset->bmin[0],
          (float)((float)(rverts[1] + v30) * ch) + cset->bmin[1],
          (float)((float)rverts[2] * cs) + cset->bmin[2]);
        v5 = *(_QWORD *)v33 + 1LL;
      }
      while ( *(_QWORD *)v33 + 1LL < cset->nconts );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(dd, 0, 2.0);
    if ( cset->nconts > 0 )
    {
      v13 = 0;
      do
      {
        v14 = cset->conts;
        v31 = v13;
        v15 = v13;
        v16 = duIntToCol(cset->conts[v13].reg, (unsigned __int8)v32);
        if ( v14[v15].nrverts > 0 )
        {
          v28 = (v16 >> 1) & 0x7F7F7F | v16 & 0xFF000000;
          v17 = &v14[v15].nrverts;
          v18 = 0;
          v19 = 0;
          do
          {
            v20 = *((_QWORD *)v17 - 1);
            v21 = v18 & 0xFFFFFFFC;
            v22 = 0.0;
            if ( (*(_DWORD *)(v20 + 4 * v21 + 12) & 0x10000) != 0 )
              v22 = ch + ch;
            v23 = ((unsigned __int8)v32 << 24) | 0xFFFFFFu;
            if ( (*(_DWORD *)(v20 + 4 * v21 + 12) & 0x10000) == 0 )
              v23 = v28;
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v23,
              (float)((float)*(int *)(v20 + 4 * v21) * cs) + cset->bmin[0],
              (float)((float)((float)(int)((v31 & 1) + 1 + *(_DWORD *)(v20 + 4 * v21 + 4)) * ch) + cset->bmin[1]) + v22,
              (float)((float)*(int *)(v20 + 4 * v21 + 8) * cs) + cset->bmin[2]);
            ++v19;
            v18 += 4;
          }
          while ( v19 < *v17 );
        }
        v13 = v31 + 1;
      }
      while ( v31 + 1 < cset->nconts );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed8bf0 | Name: _Z19duDebugDrawContoursP11duDebugDrawRK12rcContourSetf
void __fastcall duDebugDrawContours(duDebugDraw *dd, const rcContourSet *cset, float a3, const float alpha)
{
  const rcContourSet *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbp
  float *v7; // r15
  int *p_nverts; // r12
  int v9; // eax
  int v10; // r14d
  __int64 v11; // rsi
  float *v12; // r12
  int *verts; // r15
  __int64 v14; // rax
  __int64 v15; // r13
  unsigned int v16; // ebp
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  __int64 v20; // rcx
  rcContour *v21; // r14
  __int64 v22; // r15
  unsigned int v23; // eax
  unsigned int v24; // ebp
  rcContour *v25; // r14
  int v26; // r15d
  __int64 v27; // r13
  __int64 v28; // rcx
  float v29; // xmm2_4
  __int64 v30; // rsi
  unsigned int v31; // [rsp+4h] [rbp-84h]
  float ch; // [rsp+8h] [rbp-80h]
  float cs; // [rsp+Ch] [rbp-7Ch]
  rcContour *conts; // [rsp+18h] [rbp-70h]
  rcContour *v35; // [rsp+18h] [rbp-70h]
  int v36; // [rsp+24h] [rbp-64h]
  int *v37; // [rsp+28h] [rbp-60h]
  __int64 v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+38h] [rbp-50h]
  int *v40; // [rsp+38h] [rbp-50h]
  int v41; // [rsp+4Ch] [rbp-3Ch]
  __int64 v42; // [rsp+50h] [rbp-38h]

  if ( dd )
  {
    v4 = cset;
    cs = cset->cs;
    ch = cset->ch;
    v36 = (int)(float)(a3 * 255.0);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.5);
    if ( cset->nconts > 0 )
    {
      v5 = 0;
      do
      {
        v42 = v5;
        v6 = v5;
        conts = v4->conts;
        v7 = (float *)v4;
        if ( v4->conts[v5].nverts )
        {
          p_nverts = &conts[v6].nverts;
          v31 = duIntToCol(conts[v6].reg, (unsigned __int8)v36);
          if ( *p_nverts > 0 )
          {
            v9 = *p_nverts - 1;
            v35 = &conts[v6];
            v41 = (v42 & 1) + 1;
            v10 = 0;
            v11 = 0;
            v37 = p_nverts;
            do
            {
              v39 = v11;
              v12 = v7;
              verts = v35->verts;
              v14 = 4 * v9;
              v15 = v10 & 0xFFFFFFFC;
              v16 = ((32897 * (unsigned int)(unsigned __int16)(127 * BYTE2(v31) + 32640)) >> 7) & 0x1FF0000
                  | ((32897 * (unsigned int)(unsigned __int16)(127 * BYTE1(v31) + 32640)) >> 15) & 0x1FF00
                  | ((unsigned __int16)(127 * (unsigned __int8)v31 + 32640) / 0xFFu)
                  | ((((2155905153u * (unsigned __int64)(((unsigned __int8)v36 << 7) + 127 * HIBYTE(v31))) >> 32)
                    & 0xFFFFFF80) << 17);
              if ( (v35->verts[v14 + 3] & 0x20000) == 0 )
                v16 = v31;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                v16,
                (float)((float)verts[v14] * cs) + v12[3],
                (float)((float)(v41 + verts[v14 + 1]) * ch) + v12[4],
                (float)((float)verts[v14 + 2] * cs) + v12[5]);
              v17 = (float)((float)verts[v15] * cs) + v12[3];
              v18 = (float)((float)(v41 + verts[v15 + 1]) * ch) + v12[4];
              v19 = (float)verts[v15 + 2];
              v7 = v12;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                v16,
                v17,
                v18,
                (float)(v19 * cs) + v12[5]);
              v9 = v11;
              v10 += 4;
              ++v11;
            }
            while ( v39 + 1 < *v37 );
          }
        }
        v5 = v42 + 1;
        v4 = (const rcContourSet *)v7;
      }
      while ( v42 + 1 < *((int *)v7 + 2) );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(dd, 0, 3.0);
    if ( v4->nconts > 0 )
    {
      v20 = 0;
      do
      {
        v21 = v4->conts;
        v38 = v20;
        v22 = v20;
        v23 = duIntToCol(v4->conts[v20].reg, (unsigned __int8)v36);
        if ( v21[v22].nverts > 0 )
        {
          v24 = (v23 >> 1) & 0x7F7F7F | v23 & 0xFF000000;
          v40 = &v21[v22].nverts;
          v25 = &v21[v22];
          v26 = 0;
          v27 = 0;
          do
          {
            v28 = v26 & 0xFFFFFFFC;
            v29 = 0.0;
            if ( (v25->verts[v28 + 3] & 0x10000) != 0 )
              v29 = ch + ch;
            v30 = ((unsigned __int8)v36 << 24) | 0xFFFFFFu;
            if ( (v25->verts[v28 + 3] & 0x10000) == 0 )
              v30 = v24;
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v30,
              (float)((float)v25->verts[v28] * cs) + v4->bmin[0],
              (float)((float)((float)(int)((v38 & 1) + 1 + v25->verts[v28 + 1]) * ch) + v4->bmin[1]) + v29,
              (float)((float)v25->verts[v28 + 2] * cs) + v4->bmin[2]);
            ++v27;
            v26 += 4;
          }
          while ( v27 < *v40 );
        }
        v20 = v38 + 1;
      }
      while ( v38 + 1 < v4->nconts );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed9050 | Name: _Z19duDebugDrawPolyMeshP11duDebugDrawRK10rcPolyMesh
void __fastcall duDebugDrawPolyMesh(duDebugDraw *dd, const rcPolyMesh *mesh)
{
  double v2; // xmm1_8
  duDebugDraw *v4; // r14
  __int64 nvp; // r13
  __int64 v6; // rdx
  int v7; // edi
  unsigned __int16 *v8; // r14
  __int64 v9; // r12
  __int64 v10; // rbp
  duDebugDraw *v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbp
  bool v21; // zf
  int v22; // ecx
  __int64 v23; // r13
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 *v27; // rdx
  __int64 v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rax
  __int16 v31; // cx
  __int64 v32; // r15
  int v33; // edx
  __int64 v34; // r13
  unsigned int v35; // ebp
  double v36; // xmm0_8
  double v37; // xmm3_8
  double v38; // xmm2_8
  __int64 v39; // r15
  __int64 v40; // rbp
  float ch; // [rsp+0h] [rbp-88h]
  float cs; // [rsp+4h] [rbp-84h]
  unsigned int v43; // [rsp+8h] [rbp-80h]
  int v44; // [rsp+8h] [rbp-80h]
  __int64 v45; // [rsp+8h] [rbp-80h]
  __int64 v47; // [rsp+10h] [rbp-78h]
  int v48; // [rsp+10h] [rbp-78h]
  unsigned __int16 *polys; // [rsp+18h] [rbp-70h]
  int v50; // [rsp+18h] [rbp-70h]
  __int64 v51; // [rsp+18h] [rbp-70h]
  __int64 v52; // [rsp+20h] [rbp-68h]
  unsigned __int16 *v53; // [rsp+20h] [rbp-68h]
  unsigned __int16 *v54; // [rsp+20h] [rbp-68h]
  int v55; // [rsp+2Ch] [rbp-5Ch]
  __int64 v56; // [rsp+30h] [rbp-58h]
  int v57; // [rsp+30h] [rbp-58h]
  int v58; // [rsp+38h] [rbp-50h]
  __int64 v59; // [rsp+40h] [rbp-48h]
  __int64 v60; // [rsp+48h] [rbp-40h]

  if ( dd )
  {
    v4 = dd;
    nvp = mesh->nvp;
    cs = mesh->cs;
    ch = mesh->ch;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
    v59 = nvp;
    if ( mesh->npolys > 0 )
    {
      v55 = 2 * nvp;
      v58 = 0;
      v6 = 0;
      do
      {
        polys = mesh->polys;
        v7 = mesh->areas[v6];
        v60 = v6;
        if ( v7 == 63 )
        {
          v43 = 1090502656;
          if ( (int)nvp >= 3 )
            goto LABEL_11;
        }
        else if ( (_BYTE)v7 )
        {
          v43 = duIntToCol(v7, 255);
          if ( (int)nvp >= 3 )
          {
LABEL_11:
            v8 = &polys[v58];
            v9 = 2;
            do
            {
              v10 = v8[v9];
              if ( v10 == 0xFFFF )
                break;
              v52 = v8[v9 - 1];
              v11 = dd;
              v56 = (int)v60 * v55;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                v43,
                (float)((float)mesh->verts[3 * polys[v56]] * cs) + mesh->bmin[0],
                (float)((float)(mesh->verts[3 * polys[v56] + 1] + 1) * ch) + mesh->bmin[1],
                (float)((float)mesh->verts[3 * polys[v56] + 2] * cs) + mesh->bmin[2]);
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v11->_vptr$duDebugDraw + 6))(
                v11,
                v43,
                (float)((float)mesh->verts[3 * v52] * cs) + mesh->bmin[0],
                (float)((float)(mesh->verts[3 * v52 + 1] + 1) * ch) + mesh->bmin[1],
                (float)((float)mesh->verts[3 * v52 + 2] * cs) + mesh->bmin[2]);
              HIDWORD(v2) = 0;
              *(float *)&v2 = (float)((float)(mesh->verts[3 * v10 + 1] + 1) * ch) + mesh->bmin[1];
              nvp = v59;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v11->_vptr$duDebugDraw + 6))(
                v11,
                v43,
                (float)((float)mesh->verts[3 * v10] * cs) + mesh->bmin[0],
                *(float *)&v2,
                (float)((float)mesh->verts[3 * v10 + 2] * cs) + mesh->bmin[2]);
              v8 = &polys[v58];
              ++v9;
            }
            while ( v9 < v59 );
          }
        }
        else
        {
          v43 = 0x40000000;
          if ( (int)nvp >= 3 )
            goto LABEL_11;
        }
        v6 = v60 + 1;
        v58 += v55;
        v4 = dd;
      }
      while ( v60 + 1 < mesh->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *))v4->_vptr$duDebugDraw + 9))(v4);
    v12 = 1;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))v4->_vptr$duDebugDraw + 4))(v4, 1, 1.5);
    if ( mesh->npolys > 0 )
    {
      v44 = 2 * nvp;
      v50 = 0;
      v47 = 0;
      do
      {
        if ( (int)nvp > 0 )
        {
          v15 = mesh->polys;
          v53 = &v15[(int)v47 * v44];
          v16 = (__int64)&v15[v50 + 1];
          v17 = (__int64)&v15[nvp + v50];
          v18 = 0;
          do
          {
            v19 = *(unsigned __int16 *)(v16 + 2 * v18 - 2);
            if ( v19 == 0xFFFF )
              break;
            v20 = v18 + 1;
            if ( *(__int16 *)(v17 + 2 * v18) >= 0 )
            {
              if ( v20 >= nvp )
              {
                v22 = 0;
              }
              else
              {
                v21 = *(unsigned __int16 *)(v16 + 2 * v18) == 0xFFFF;
                v22 = v18 + 1;
                if ( v21 )
                  v22 = 0;
              }
              v23 = v53[v22];
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v4->_vptr$duDebugDraw + 6))(
                v4,
                541077504,
                (float)((float)mesh->verts[3 * v19] * cs) + mesh->bmin[0],
                (float)((float)((float)(mesh->verts[3 * v19 + 1] + 1) * ch) + mesh->bmin[1]) + 0.1,
                (float)((float)mesh->verts[3 * v19 + 2] * cs) + mesh->bmin[2]);
              HIDWORD(v2) = 0;
              *(float *)&v2 = (float)((float)((float)(mesh->verts[3 * v23 + 1] + 1) * ch) + mesh->bmin[1]) + 0.1;
              v12 = 541077504;
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v4->_vptr$duDebugDraw + 6))(
                v4,
                541077504,
                (float)((float)mesh->verts[3 * v23] * cs) + mesh->bmin[0],
                *(float *)&v2,
                (float)((float)mesh->verts[3 * v23 + 2] * cs) + mesh->bmin[2]);
              nvp = v59;
            }
            v18 = v20;
          }
          while ( v20 < nvp );
        }
        v13 = v47 + 1;
        v50 += v44;
        v14 = v13;
        ++v47;
      }
      while ( v13 < mesh->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *, __int64, __int64, __int64))v4->_vptr$duDebugDraw + 9))(v4, v12, v13, v14);
    v24 = 1;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))v4->_vptr$duDebugDraw + 4))(v4, 1, 2.5);
    if ( mesh->npolys > 0 )
    {
      v57 = 2 * nvp;
      v48 = 0;
      v45 = 0;
      do
      {
        if ( (int)nvp > 0 )
        {
          v27 = mesh->polys;
          v54 = &v27[(int)v45 * v57];
          v28 = (__int64)&v27[v48 + 1];
          v24 = (__int64)&v27[nvp + v48];
          v29 = 0;
          v51 = v24;
          do
          {
            v30 = *(unsigned __int16 *)(v28 + 2 * v29 - 2);
            if ( v30 == 0xFFFF )
              break;
            v31 = *(_WORD *)(v24 + 2 * v29);
            v32 = v29 + 1;
            if ( v31 < 0 )
            {
              if ( v32 >= nvp )
              {
                v33 = 0;
              }
              else
              {
                v21 = *(unsigned __int16 *)(v28 + 2 * v29) == 0xFFFF;
                v33 = v29 + 1;
                if ( v21 )
                  v33 = 0;
              }
              v34 = v54[v33];
              v35 = -2130706433;
              if ( (v31 & 0xF) == 0xF )
                v35 = -599773184;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v4->_vptr$duDebugDraw + 6))(
                v4,
                v35,
                (float)((float)mesh->verts[3 * v30] * cs) + mesh->bmin[0],
                (float)((float)((float)(mesh->verts[3 * v30 + 1] + 1) * ch) + mesh->bmin[1]) + 0.1,
                (float)((float)mesh->verts[3 * v30 + 2] * cs) + mesh->bmin[2]);
              HIDWORD(v2) = 0;
              *(float *)&v2 = (float)((float)((float)(mesh->verts[3 * v34 + 1] + 1) * ch) + mesh->bmin[1]) + 0.1;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v4->_vptr$duDebugDraw + 6))(
                v4,
                v35,
                (float)((float)mesh->verts[3 * v34] * cs) + mesh->bmin[0],
                *(float *)&v2,
                (float)((float)mesh->verts[3 * v34 + 2] * cs) + mesh->bmin[2]);
              nvp = v59;
              v24 = v51;
            }
            v29 = v32;
          }
          while ( v32 < nvp );
        }
        v25 = v45 + 1;
        v48 += v57;
        v26 = v25;
        ++v45;
      }
      while ( v25 < mesh->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *, __int64, __int64, __int64))v4->_vptr$duDebugDraw + 9))(v4, v24, v25, v26);
    *(_QWORD *)&v36 = 1077936128;
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))v4->_vptr$duDebugDraw + 4))(v4, 0, 3.0);
    *(_QWORD *)&v37 = LODWORD(cs);
    *(_QWORD *)&v38 = LODWORD(ch);
    if ( mesh->nverts > 0 )
    {
      v39 = 0;
      v40 = 0;
      do
      {
        HIDWORD(v36) = 0;
        *(float *)&v36 = (float)((float)mesh->verts[(unsigned int)v39] * *(float *)&v37) + mesh->bmin[0];
        HIDWORD(v2) = 0;
        *(float *)&v2 = (float)((float)((float)(mesh->verts[(unsigned int)v39 + 1] + 1) * *(float *)&v38) + mesh->bmin[1])
                      + 0.1;
        (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v4->_vptr$duDebugDraw + 6))(
          v4,
          3690987520LL,
          *(float *)&v36,
          *(float *)&v2,
          (float)((float)mesh->verts[(unsigned int)v39 + 2] * *(float *)&v37) + mesh->bmin[2]);
        *(_QWORD *)&v38 = LODWORD(ch);
        *(_QWORD *)&v37 = LODWORD(cs);
        ++v40;
        v39 += 3;
      }
      while ( v40 < mesh->nverts );
    }
    (*((void (__fastcall **)(duDebugDraw *, double, double, double, double))v4->_vptr$duDebugDraw + 9))(
      v4,
      v36,
      v2,
      v38,
      v37);
  }
}


// Address: 0x1ed97d0 | Name: _Z25duDebugDrawPolyMeshDetailP11duDebugDrawRK16rcPolyMeshDetail
void __fastcall duDebugDrawPolyMeshDetail(duDebugDraw *dd, const rcPolyMeshDetail *dmesh)
{
  const rcPolyMeshDetail *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // r12d
  __int64 v7; // r13
  const rcPolyMeshDetail *v8; // rdx
  __int64 v9; // rbx
  unsigned __int8 *v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  int nmeshes; // eax
  __int64 i; // rsi
  unsigned int *meshes; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // r13
  unsigned __int8 *v20; // r12
  int v21; // ebx
  __int64 v22; // r14
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 j; // rsi
  unsigned int *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r13
  __int64 v32; // r12
  unsigned __int8 *v33; // rbx
  int v34; // r14d
  __int64 v35; // rbp
  unsigned __int8 v36; // al
  int v37; // eax
  __int64 k; // r14
  __int64 v39; // rbp
  __int64 v40; // r12
  __int64 v41; // rbx
  __int64 v42; // [rsp+8h] [rbp-40h]

  if ( dd )
  {
    v2 = dmesh;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
    if ( dmesh->nmeshes > 0 )
    {
      v4 = 0;
      do
      {
        v5 = 4 * (v4 & 0x3FFFFFFF);
        v6 = v2->meshes[v5 + 2];
        v7 = (__int64)&v2->verts[3 * v2->meshes[v5]];
        v8 = v2;
        v9 = v2->meshes[v5 + 3];
        v10 = &v8->tris[4 * v6];
        v42 = v4;
        v11 = duIntToCol(v4, 192);
        if ( (int)v9 > 0 )
        {
          v12 = v11;
          v13 = 2;
          do
          {
            (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(
              dd,
              v7 + 12LL * v10[v13 - 2],
              v12);
            (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(
              dd,
              v7 + 12LL * v10[v13 - 1],
              v12);
            (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(
              dd,
              v7 + 12LL * v10[v13],
              v12);
            v13 += 4;
            --v9;
          }
          while ( v9 );
        }
        ++v4;
        v2 = dmesh;
      }
      while ( v42 + 1 < dmesh->nmeshes );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 1.0);
    nmeshes = v2->nmeshes;
    if ( nmeshes > 0 )
    {
      for ( i = 0; i < nmeshes; ++i )
      {
        meshes = v2->meshes;
        v17 = 4 * (i & 0x3FFFFFFF);
        v18 = v2->meshes[v17 + 3];
        if ( (int)v18 > 0 )
        {
          v19 = (__int64)&v2->verts[3 * meshes[4 * (i & 0x3FFFFFFF)]];
          v20 = &v2->tris[4 * meshes[v17 + 2]];
          v21 = 0;
          do
          {
            v22 = v21 & 0xFFFFFFFC;
            v23 = v20[v22 + 3];
            if ( (v23 & 0x30) == 0 )
            {
              v24 = v20[v22 + 2];
              if ( (unsigned __int8)v24 < v20[v22] )
              {
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12 * v24,
                  0x40000000);
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12LL * v20[v22],
                  0x40000000);
                v23 = v20[v22 + 3];
              }
            }
            if ( (v23 & 3) == 0 )
            {
              v25 = v20[v22];
              if ( (unsigned __int8)v25 < v20[v22 + 1] )
              {
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12 * v25,
                  0x40000000);
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12LL * v20[v22 + 1],
                  0x40000000);
                v23 = v20[v22 + 3];
              }
            }
            if ( (v23 & 0xC) == 0 )
            {
              v26 = v20[v22 + 1];
              if ( (unsigned __int8)v26 < v20[v22 + 2] )
              {
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12 * v26,
                  0x40000000);
                (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                  dd,
                  v19 + 12LL * v20[v22 + 2],
                  0x40000000);
              }
            }
            v21 += 4;
            --v18;
          }
          while ( v18 );
          v2 = dmesh;
          nmeshes = dmesh->nmeshes;
        }
      }
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
    v27 = v2->nmeshes;
    if ( v27 > 0 )
    {
      for ( j = 0; j < v27; ++j )
      {
        v29 = v2->meshes;
        v30 = 4 * (j & 0x3FFFFFFF);
        v31 = v2->meshes[v30 + 3];
        if ( (int)v31 > 0 )
        {
          v32 = (__int64)&v2->verts[3 * v29[4 * (j & 0x3FFFFFFF)]];
          v33 = &v2->tris[4 * v29[v30 + 2]];
          v34 = 0;
          do
          {
            v35 = v34 & 0xFFFFFFFC;
            v36 = v33[v35 + 3];
            if ( (v36 & 0x30) != 0 )
            {
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35 + 2],
                0x40000000);
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35],
                0x40000000);
              v36 = v33[v35 + 3];
            }
            if ( (v36 & 3) != 0 )
            {
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35],
                0x40000000);
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35 + 1],
                0x40000000);
              v36 = v33[v35 + 3];
            }
            if ( (v36 & 0xC) != 0 )
            {
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35 + 1],
                0x40000000);
              (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
                dd,
                v32 + 12LL * v33[v35 + 2],
                0x40000000);
            }
            v34 += 4;
            --v31;
          }
          while ( v31 );
          v2 = dmesh;
          v27 = dmesh->nmeshes;
        }
      }
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(dd, 0, 3.0);
    v37 = v2->nmeshes;
    if ( v37 > 0 )
    {
      for ( k = 0; k < v37; ++k )
      {
        v39 = v2->meshes[4 * (k & 0x3FFFFFFF) + 1];
        if ( (int)v39 > 0 )
        {
          v40 = (__int64)&v2->verts[3 * v2->meshes[4 * (k & 0x3FFFFFFF)]];
          v41 = 0;
          do
          {
            (*((void (__fastcall **)(duDebugDraw *, __int64, __int64))dd->_vptr$duDebugDraw + 5))(
              dd,
              v40 + 4LL * (unsigned int)v41,
              0x40000000);
            v41 += 3;
            --v39;
          }
          while ( v39 );
          v2 = dmesh;
          v37 = dmesh->nmeshes;
        }
      }
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed9d00 | Name: _GLOBAL__sub_I_RecastDebugDraw.cpp
void __cdecl GLOBAL__sub_I_RecastDebugDraw_cpp()
{
  qword_2AB7260 = (__int64)boost::system::generic_category();
  qword_2AB7268 = (__int64)boost::system::generic_category();
  qword_2AB7270 = (__int64)boost::system::system_category();
}


