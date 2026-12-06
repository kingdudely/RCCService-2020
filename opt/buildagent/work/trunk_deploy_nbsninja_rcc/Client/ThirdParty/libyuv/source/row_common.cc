// Address: 0x24f7f90 | Name: RGB24ToARGBRow_C
void __fastcall RGB24ToARGBRow_C(const uint8_t *src_rgb24, uint8_t *dst_argb, int width)
{
  int v3; // r8d
  int v4; // ecx
  uint8_t v5; // al
  uint8_t v6; // dl
  uint8_t v7; // cl

  if ( width > 0 )
  {
    v3 = width & 1;
    if ( width != 1 )
    {
      v4 = v3 - width;
      do
      {
        v5 = src_rgb24[2];
        *(_WORD *)dst_argb = *(_WORD *)src_rgb24;
        dst_argb[2] = v5;
        dst_argb[3] = -1;
        v6 = src_rgb24[5];
        *((_WORD *)dst_argb + 2) = *(_WORD *)(src_rgb24 + 3);
        dst_argb[6] = v6;
        dst_argb[7] = -1;
        dst_argb += 8;
        src_rgb24 += 6;
        v4 += 2;
      }
      while ( v4 );
    }
    if ( v3 )
    {
      v7 = src_rgb24[2];
      *(_WORD *)dst_argb = *(_WORD *)src_rgb24;
      dst_argb[2] = v7;
      dst_argb[3] = -1;
    }
  }
}


// Address: 0x24f8000 | Name: RAWToARGBRow_C
void __fastcall RAWToARGBRow_C(const uint8_t *src_raw, uint8_t *dst_argb, int width)
{
  int v3; // r8d
  int v4; // ecx
  uint8_t v5; // r9
  uint8_t v6; // al
  uint8_t v7; // r9
  uint8_t v8; // dl
  uint8_t v9; // al
  uint8_t v10; // cl

  if ( width > 0 )
  {
    v3 = width & 1;
    if ( width != 1 )
    {
      v4 = v3 - width;
      do
      {
        v5 = *src_raw;
        v6 = src_raw[1];
        *dst_argb = src_raw[2];
        dst_argb[1] = v6;
        dst_argb[2] = v5;
        dst_argb[3] = -1;
        v7 = src_raw[3];
        v8 = src_raw[4];
        dst_argb[4] = src_raw[5];
        dst_argb[5] = v8;
        dst_argb[6] = v7;
        dst_argb[7] = -1;
        dst_argb += 8;
        src_raw += 6;
        v4 += 2;
      }
      while ( v4 );
    }
    if ( v3 )
    {
      v9 = *src_raw;
      v10 = src_raw[1];
      *dst_argb = src_raw[2];
      dst_argb[1] = v10;
      dst_argb[2] = v9;
      dst_argb[3] = -1;
    }
  }
}


// Address: 0x24f8080 | Name: RAWToRGB24Row_C
void __fastcall RAWToRGB24Row_C(const uint8_t *src_raw, uint8_t *dst_rgb24, int width)
{
  int v3; // r8d
  int v4; // ecx
  uint8_t v5; // r9
  uint8_t v6; // al
  uint8_t v7; // r9
  uint8_t v8; // dl
  uint8_t v9; // al
  uint8_t v10; // cl

  if ( width > 0 )
  {
    v3 = width & 1;
    if ( width != 1 )
    {
      v4 = v3 - width;
      do
      {
        v5 = *src_raw;
        v6 = src_raw[1];
        *dst_rgb24 = src_raw[2];
        dst_rgb24[1] = v6;
        dst_rgb24[2] = v5;
        v7 = src_raw[3];
        v8 = src_raw[4];
        dst_rgb24[3] = src_raw[5];
        dst_rgb24[4] = v8;
        dst_rgb24[5] = v7;
        dst_rgb24 += 6;
        src_raw += 6;
        v4 += 2;
      }
      while ( v4 );
    }
    if ( v3 )
    {
      v9 = *src_raw;
      v10 = src_raw[1];
      *dst_rgb24 = src_raw[2];
      dst_rgb24[1] = v10;
      dst_rgb24[2] = v9;
    }
  }
}


// Address: 0x24f80f0 | Name: RGB565ToARGBRow_C
void __fastcall RGB565ToARGBRow_C(const uint8_t *src_rgb565, uint8_t *dst_argb, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rsi
  uint8_t v9; // r8
  uint8_t v10; // di
  __int64 v11; // rax
  __m128i si128; // xmm11
  __m128i v13; // xmm13
  __m128i v14; // xmm8
  __m128i v15; // xmm12
  __m128i v16; // xmm9
  __m128i v17; // xmm10
  __m128i v18; // xmm15
  __m128i v19; // xmm3
  __m128i v20; // xmm5
  __m128i v21; // xmm2
  __m128i v22; // xmm5
  __m128i v23; // xmm6
  __m128i v24; // [rsp+0h] [rbp-38h]
  __m128i v25; // [rsp+10h] [rbp-28h]
  __m128i v26; // [rsp+20h] [rbp-18h]

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10 || &src_rgb565[2 * v3 + 2] > dst_argb && &dst_argb[4 * v3 + 4] > src_rgb565 )
    {
      v4 = src_rgb565;
      v5 = dst_argb;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v9 = v4[2 * v8 + 1];
        v10 = v4[2 * v8];
        v5[4 * v8] = (8 * v10) | (v10 >> 2) & 7;
        v5[4 * v8 + 1] = (4 * ((8 * v9) & 0x38 | (v10 >> 5))) | ((unsigned __int8)((8 * v9) & 0x38) >> 4);
        v5[4 * v8 + 2] = (v9 >> 5) | v9 & 0xF8;
        v5[4 * v8++ + 3] = -1;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_rgb565[2 * v6];
    v5 = &dst_argb[4 * v6];
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3EA000);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E9900);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E78B0);
    v17 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
    v18 = _mm_cvtsi32_si128(0xFFu);
    do
    {
      v19 = _mm_loadu_si128((const __m128i *)&src_rgb565[2 * v11]);
      v20 = _mm_loadu_si128((const __m128i *)&src_rgb565[2 * v11 + 16]);
      v21 = _mm_packus_epi16(_mm_and_si128(v19, si128), _mm_and_si128(v20, si128));
      v22 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v20, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v20, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v23 = _mm_and_si128(_mm_slli_epi16(v22, 3u), v14);
      v25 = _mm_or_si128(_mm_and_si128(v22, v15), _mm_and_si128(_mm_srli_epi16(v22, 5u), v13));
      v24 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v21, 2u), v13), _mm_and_si128(_mm_slli_epi16(v21, 3u), v15));
      v26 = _mm_or_si128(
              _mm_and_si128(_mm_srli_epi16(v23, 4u), v17),
              _mm_and_si128(_mm_slli_epi16(_mm_or_si128(_mm_and_si128(_mm_srli_epi16(v21, 5u), v13), v23), 2u), v16));
      *(__m128i *)&dst_argb[4 * v11 + 48] = _mm_unpacklo_epi64(
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u32[3]),
                                                    _mm_cvtsi32_si128(v26.m128i_u32[3])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u32[3]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[13]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[13])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[13]), v18))),
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[14]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[14])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[14]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[15]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[15])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[15]), v18))));
      *(__m128i *)&dst_argb[4 * v11 + 32] = _mm_unpacklo_epi64(
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u32[2]),
                                                    _mm_cvtsi32_si128(v26.m128i_u32[2])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u32[2]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[9]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[9])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[9]), v18))),
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[10]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[10])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[10]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[11]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[11])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[11]), v18))));
      *(__m128i *)&dst_argb[4 * v11 + 16] = _mm_unpacklo_epi64(
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u32[1]),
                                                    _mm_cvtsi32_si128(v26.m128i_u32[1])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u32[1]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[5]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[5])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[5]), v18))),
                                              _mm_unpacklo_epi32(
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[6]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[6])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[6]), v18)),
                                                _mm_unpacklo_epi16(
                                                  _mm_unpacklo_epi8(
                                                    _mm_cvtsi32_si128(v24.m128i_u8[7]),
                                                    _mm_cvtsi32_si128(v26.m128i_u8[7])),
                                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[7]), v18))));
      *(__m128i *)&dst_argb[4 * v11] = _mm_unpacklo_epi64(
                                         _mm_unpacklo_epi32(
                                           _mm_unpacklo_epi16(_mm_unpacklo_epi8(v24, v26), _mm_unpacklo_epi8(v25, v18)),
                                           _mm_unpacklo_epi16(
                                             _mm_unpacklo_epi8(
                                               _mm_cvtsi32_si128(v24.m128i_u8[1]),
                                               _mm_cvtsi32_si128(v26.m128i_u8[1])),
                                             _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[1]), v18))),
                                         _mm_unpacklo_epi32(
                                           _mm_unpacklo_epi16(
                                             _mm_unpacklo_epi8(
                                               _mm_cvtsi32_si128(v24.m128i_u8[2]),
                                               _mm_cvtsi32_si128(v26.m128i_u8[2])),
                                             _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[2]), v18)),
                                           _mm_unpacklo_epi16(
                                             _mm_unpacklo_epi8(
                                               _mm_cvtsi32_si128(v24.m128i_u8[3]),
                                               _mm_cvtsi32_si128(v26.m128i_u8[3])),
                                             _mm_unpacklo_epi8(_mm_cvtsi32_si128(v25.m128i_u8[3]), v18))));
      v11 += 16;
    }
    while ( v6 != v11 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24f85d0 | Name: ARGB1555ToARGBRow_C
void __fastcall ARGB1555ToARGBRow_C(const uint8_t *src_argb1555, uint8_t *dst_argb, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rsi
  char v9; // r8
  int v10; // eax
  __int64 v11; // rax
  __m128i si128; // xmm12
  __m128i v13; // xmm9
  __m128i v14; // xmm10
  __m128i v15; // xmm11
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm3
  __m128i v19; // xmm5
  __m128i v20; // xmm2
  __m128i v21; // xmm4
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm5
  __m128i v25; // xmm3
  __m128i v26; // xmm0
  __m128i v27; // xmm8
  __m128i v28; // xmm2
  __m128i v29; // xmm6
  __m128i v30; // xmm4
  __m128i v31; // xmm7
  __m128i v32; // xmm1
  __m128i v33; // xmm3
  __m128i v34; // xmm15
  __m128i v35; // xmm4
  __m128i v36; // xmm4
  __m128i v37; // xmm1
  __m128i v38; // xmm3
  __m128i v39; // xmm2
  __m128i v40; // xmm8
  __m128i v41; // xmm1
  __m128i v42; // xmm0
  __m128i v43; // xmm5
  __m128i v44; // xmm4
  __m128i v45; // xmm1

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10
      || &src_argb1555[2 * v3 + 2] > dst_argb && &dst_argb[4 * v3 + 4] > src_argb1555 )
    {
      v4 = src_argb1555;
      v5 = dst_argb;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v9 = v4[2 * v8 + 1];
        v10 = (v4[2 * v8] >> 5) | (8 * v9) & 0x18;
        v5[4 * v8] = (8 * v4[2 * v8]) | (v4[2 * v8] >> 2) & 7;
        v5[4 * v8 + 1] = (8 * v10) | ((unsigned __int8)v10 >> 2);
        v5[4 * v8 + 2] = (2 * v9) & 0xF8 | ((unsigned __int8)v9 >> 4) & 7;
        v5[4 * v8++ + 3] = v9 >> 7;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_argb1555[2 * v6];
    v5 = &dst_argb[4 * v6];
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E9900);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3EB2D0);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3EA2A0);
    do
    {
      v16 = _mm_loadu_si128((const __m128i *)&src_argb1555[2 * v11]);
      v17 = _mm_loadu_si128((const __m128i *)&src_argb1555[2 * v11 + 16]);
      v18 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v19 = _mm_packus_epi16(_mm_and_si128(v16, v18), _mm_and_si128(v17, v18));
      v20 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v16, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v16, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v21 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
      v22 = _mm_or_si128(
              _mm_and_si128(_mm_slli_epi16(v20, 3u), (__m128i)xmmword_3E8500),
              _mm_and_si128(_mm_srli_epi16(v19, 5u), v21));
      v23 = _mm_and_si128(_mm_add_epi8(v20, v20), si128);
      v24 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v19, 2u), v21), _mm_and_si128(_mm_slli_epi16(v19, 3u), si128));
      v25 = _mm_and_si128(_mm_slli_epi16(v22, 3u), si128);
      v26 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v22, 2u), (__m128i)xmmword_3E9540), v25);
      v27 = _mm_cmpgt_epi8((__m128i)0LL, v20);
      v28 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v20, 4u), v21), v23);
      v29 = _mm_unpacklo_epi8(v28, v28);
      v30 = _mm_unpacklo_epi8(v27, v27);
      v31 = _mm_andnot_si128(
              v14,
              _mm_or_si128(
                _mm_andnot_si128(v13, _mm_unpacklo_epi16(v25, v30)),
                _mm_and_si128(_mm_unpacklo_epi16(v23, v29), v13)));
      v32 = _mm_unpacklo_epi8(v26, v26);
      v33 = _mm_unpacklo_epi8(v24, v26);
      v34 = _mm_or_si128(
              _mm_and_si128(
                _mm_or_si128(_mm_unpacklo_epi8(v33, (__m128i)0LL), _mm_andnot_si128(v15, _mm_unpacklo_epi16(v32, v26))),
                v14),
              v31);
      v35 = _mm_unpackhi_epi16(v30, v30);
      v36 = _mm_andnot_si128(
              v14,
              _mm_or_si128(_mm_andnot_si128(v13, v35), _mm_and_si128(_mm_unpackhi_epi16(v35, v29), v13)));
      v37 = _mm_unpackhi_epi16(v32, v26);
      v38 = _mm_or_si128(
              _mm_and_si128(_mm_or_si128(_mm_unpackhi_epi8(v33, (__m128i)0LL), _mm_andnot_si128(v15, v37)), v14),
              v36);
      v39 = _mm_unpackhi_epi8(v28, v28);
      v40 = _mm_unpackhi_epi8(v27, v27);
      v41 = _mm_andnot_si128(
              v14,
              _mm_or_si128(
                _mm_andnot_si128(v13, _mm_unpacklo_epi16(v36, v40)),
                _mm_and_si128(_mm_unpacklo_epi16(v37, v39), v13)));
      v42 = _mm_unpackhi_epi8(v26, v26);
      v43 = _mm_unpackhi_epi8(v24, v42);
      v44 = _mm_or_si128(
              _mm_and_si128(
                _mm_or_si128(_mm_unpacklo_epi8(v43, (__m128i)0LL), _mm_andnot_si128(v15, _mm_unpacklo_epi16(v42, v42))),
                v14),
              v41);
      v45 = _mm_unpackhi_epi16(v41, v40);
      *(__m128i *)&dst_argb[4 * v11 + 48] = _mm_or_si128(
                                              _mm_and_si128(
                                                _mm_or_si128(
                                                  _mm_unpackhi_epi8(v43, (__m128i)0LL),
                                                  _mm_andnot_si128(v15, _mm_unpackhi_epi16(v42, v42))),
                                                v14),
                                              _mm_andnot_si128(
                                                v14,
                                                _mm_or_si128(
                                                  _mm_andnot_si128(v13, v45),
                                                  _mm_and_si128(_mm_unpackhi_epi16(v45, v39), v13))));
      *(__m128i *)&dst_argb[4 * v11 + 32] = v44;
      *(__m128i *)&dst_argb[4 * v11 + 16] = v38;
      *(__m128i *)&dst_argb[4 * v11] = v34;
      v11 += 16;
    }
    while ( v6 != v11 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24f8980 | Name: ARGB4444ToARGBRow_C
void __fastcall ARGB4444ToARGBRow_C(const uint8_t *src_argb4444, uint8_t *dst_argb, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rax
  uint8_t v9; // bl
  uint8_t v10; // si
  __int64 v11; // rax
  __m128i si128; // xmm10
  __m128i v13; // xmm13
  __m128i v14; // xmm14
  __m128i v15; // xmm11
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm3
  __m128i v19; // xmm9
  __m128i v20; // xmm6
  __m128i v21; // xmm3
  __m128i v22; // xmm0
  __m128i v23; // xmm4
  __m128i v24; // xmm9
  __m128i v25; // xmm3
  __m128i v26; // xmm6
  __m128i v27; // xmm15
  __m128i v28; // xmm0
  __m128i v29; // xmm5
  __m128i v30; // xmm0
  __m128i v31; // xmm1
  __m128i v32; // xmm2
  __m128i v33; // xmm8
  __m128i v34; // xmm0
  __m128i v35; // xmm1
  __m128i v36; // xmm2
  __m128i v37; // xmm1
  __m128i v38; // xmm6
  __m128i v39; // xmm2
  __m128i v40; // xmm3
  __m128i v41; // xmm5
  __m128i v42; // xmm4
  __m128i v43; // xmm9
  __m128i v44; // xmm2
  __m128i v45; // xmm7
  __m128i v46; // xmm2

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10
      || &src_argb4444[2 * v3 + 2] > dst_argb && &dst_argb[4 * v3 + 4] > src_argb4444 )
    {
      v4 = src_argb4444;
      v5 = dst_argb;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v9 = v4[2 * v8];
        v10 = v4[2 * v8 + 1];
        v5[4 * v8] = v9 & 0xF | (16 * v9);
        v5[4 * v8 + 1] = (v9 >> 4) | v9 & 0xF0;
        v5[4 * v8 + 2] = v10 & 0xF | (16 * v10);
        v5[4 * v8++ + 3] = (v10 >> 4) | v10 & 0xF0;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_argb4444[2 * v6];
    v5 = &dst_argb[4 * v6];
    v11 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8250);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3EB2D0);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3EA2A0);
    do
    {
      v16 = _mm_loadu_si128((const __m128i *)&src_argb4444[2 * v11]);
      v17 = _mm_loadu_si128((const __m128i *)&src_argb4444[2 * v11 + 16]);
      v18 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v19 = _mm_packus_epi16(_mm_and_si128(v16, v18), _mm_and_si128(v17, v18));
      v20 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v16, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v16, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v21 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
      v22 = _mm_and_si128(_mm_srli_epi16(v20, 4u), v21);
      v23 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v19, 4u), si128), _mm_and_si128(v19, v21));
      v24 = _mm_or_si128(_mm_and_si128(v19, si128), _mm_and_si128(_mm_srli_epi16(v19, 4u), v21));
      v25 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v20, 4u), si128), _mm_and_si128(v20, v21));
      v26 = _mm_or_si128(_mm_and_si128(v20, si128), v22);
      v27 = _mm_unpacklo_epi8(v26, v26);
      v28 = _mm_unpacklo_epi16(v22, v27);
      v29 = _mm_unpacklo_epi8(v25, v25);
      v30 = _mm_or_si128(_mm_and_si128(_mm_unpacklo_epi16(v28, v29), v13), _mm_andnot_si128(v13, v28));
      v31 = _mm_andnot_si128(v14, v30);
      v32 = _mm_unpacklo_epi8(v23, v30);
      v33 = _mm_unpacklo_epi8(v24, v24);
      v34 = _mm_or_si128(
              _mm_and_si128(
                _mm_or_si128(_mm_andnot_si128(v15, _mm_unpacklo_epi16(v33, v30)), _mm_unpacklo_epi8(v32, (__m128i)0LL)),
                v14),
              v31);
      v35 = _mm_unpackhi_epi16(v31, v27);
      v36 = _mm_unpackhi_epi8(v32, (__m128i)0LL);
      v37 = _mm_or_si128(
              _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v15, _mm_unpackhi_epi16(v33, v34)), v36), v14),
              _mm_andnot_si128(
                v14,
                _mm_or_si128(_mm_and_si128(_mm_unpackhi_epi16(v35, v29), v13), _mm_andnot_si128(v13, v35))));
      v38 = _mm_unpackhi_epi8(v26, v26);
      v39 = _mm_unpacklo_epi16(v36, v38);
      v40 = _mm_unpackhi_epi8(v25, v25);
      v41 = _mm_andnot_si128(
              v14,
              _mm_or_si128(_mm_and_si128(_mm_unpacklo_epi16(v39, v40), v13), _mm_andnot_si128(v13, v39)));
      v42 = _mm_unpackhi_epi8(v23, v34);
      v43 = _mm_unpackhi_epi8(v24, v24);
      v44 = _mm_unpacklo_epi8(v42, (__m128i)0LL);
      v45 = _mm_or_si128(
              _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v15, _mm_unpacklo_epi16(v43, v34)), v44), v14),
              v41);
      v46 = _mm_unpackhi_epi16(v44, v38);
      *(__m128i *)&dst_argb[4 * v11 + 48] = _mm_or_si128(
                                              _mm_and_si128(
                                                _mm_or_si128(
                                                  _mm_andnot_si128(v15, _mm_unpackhi_epi16(v43, v34)),
                                                  _mm_unpackhi_epi8(v42, (__m128i)0LL)),
                                                v14),
                                              _mm_andnot_si128(
                                                v14,
                                                _mm_or_si128(
                                                  _mm_and_si128(_mm_unpackhi_epi16(v46, v40), v13),
                                                  _mm_andnot_si128(v13, v46))));
      *(__m128i *)&dst_argb[4 * v11 + 32] = v45;
      *(__m128i *)&dst_argb[4 * v11 + 16] = v37;
      *(__m128i *)&dst_argb[4 * v11] = v34;
      v11 += 16;
    }
    while ( v6 != v11 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24f8d10 | Name: AR30ToARGBRow_C
void __fastcall AR30ToARGBRow_C(const uint8_t *src_ar30, uint8_t *dst_argb, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  __m128i si128; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm2
  __m128i v13; // xmm3
  __m128i v14; // xmm4
  __m128i v15; // xmm6

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 4 || &src_ar30[4 * v3 + 4] > dst_argb && &dst_argb[4 * v3 + 4] > src_ar30 )
    {
      v4 = src_ar30;
      v5 = dst_argb;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        *(_DWORD *)&v5[4 * v8] = (unsigned __int8)(*(_DWORD *)&v4[4 * v8] >> 2)
                               | (*(_DWORD *)&v4[4 * v8] >> 4) & 0xFF00
                               | (*(_DWORD *)&v4[4 * v8] >> 6) & 0xFF0000
                               | (1426063360 * (*(_DWORD *)&v4[4 * v8] >> 30));
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 3);
    v4 = &src_ar30[4 * v6];
    v5 = &dst_argb[4 * v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E6B70);
    v12 = _mm_load_si128((const __m128i *)&xmmword_3EAB10);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3EB0E0);
    do
    {
      v14 = _mm_loadu_si128((const __m128i *)&src_ar30[4 * v9]);
      v15 = _mm_srli_epi32(v14, 0x1Eu);
      *(__m128i *)&dst_argb[4 * v9] = _mm_or_si128(
                                        _mm_unpacklo_epi32(
                                          _mm_shuffle_epi32(_mm_mul_epu32(v15, v13), 232),
                                          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v15, 245), v13), 232)),
                                        _mm_or_si128(
                                          _mm_and_si128(_mm_srli_epi32(v14, 6u), v12),
                                          _mm_or_si128(
                                            _mm_and_si128(_mm_srli_epi32(v14, 4u), v11),
                                            _mm_and_si128(_mm_srli_epi32(v14, 2u), si128))));
      v9 += 4;
    }
    while ( v6 != v9 );
    if ( (width & 3) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24f8e50 | Name: AR30ToABGRRow_C
void __fastcall AR30ToABGRRow_C(const uint8_t *src_ar30, uint8_t *dst_abgr, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  __m128i si128; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm2
  __m128i v13; // xmm3
  __m128i v14; // xmm4
  __m128i v15; // xmm6

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 4 || &src_ar30[4 * v3 + 4] > dst_abgr && &dst_abgr[4 * v3 + 4] > src_ar30 )
    {
      v4 = src_ar30;
      v5 = dst_abgr;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        *(_DWORD *)&v5[4 * v8] = (unsigned __int8)(*(_DWORD *)&v4[4 * v8] >> 22)
                               | (*(_DWORD *)&v4[4 * v8] >> 4) & 0xFF00
                               | (*(_DWORD *)&v4[4 * v8] << 14) & 0xFF0000
                               | (1426063360 * (*(_DWORD *)&v4[4 * v8] >> 30));
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 3);
    v4 = &src_ar30[4 * v6];
    v5 = &dst_abgr[4 * v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E6B70);
    v12 = _mm_load_si128((const __m128i *)&xmmword_3EAB10);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3EB0E0);
    do
    {
      v14 = _mm_loadu_si128((const __m128i *)&src_ar30[4 * v9]);
      v15 = _mm_srli_epi32(v14, 0x1Eu);
      *(__m128i *)&dst_abgr[4 * v9] = _mm_or_si128(
                                        _mm_unpacklo_epi32(
                                          _mm_shuffle_epi32(_mm_mul_epu32(v15, v13), 232),
                                          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v15, 245), v13), 232)),
                                        _mm_or_si128(
                                          _mm_and_si128(_mm_slli_epi32(v14, 0xEu), v12),
                                          _mm_or_si128(
                                            _mm_and_si128(_mm_srli_epi32(v14, 4u), v11),
                                            _mm_and_si128(_mm_srli_epi32(v14, 0x16u), si128))));
      v9 += 4;
    }
    while ( v6 != v9 );
    if ( (width & 3) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24f8f90 | Name: AR30ToAB30Row_C
void __fastcall AR30ToAB30Row_C(const uint8_t *src_ar30, uint8_t *dst_ab30, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // r11
  __int64 v6; // r8
  int v7; // eax
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  __m128i si128; // xmm8
  __m128i v12; // xmm1
  __m128i v13; // xmm2
  __m128i v14; // xmm3
  __m128i v15; // xmm4

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) >= 8 && (&src_ar30[4 * v3 + 4] <= dst_ab30 || &dst_ab30[4 * v3 + 4] <= src_ar30) )
    {
      v6 = v3 + 1 - (width & 7);
      v4 = &src_ar30[4 * v6];
      v5 = &dst_ab30[4 * v6];
      v10 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E9550);
      v12 = _mm_load_si128((const __m128i *)&xmmword_3EB440);
      v13 = _mm_load_si128((const __m128i *)&xmmword_3E5820);
      do
      {
        v14 = _mm_loadu_si128((const __m128i *)&src_ar30[4 * v10]);
        v15 = _mm_loadu_si128((const __m128i *)&src_ar30[4 * v10 + 16]);
        *(__m128i *)&dst_ab30[4 * v10] = _mm_or_si128(
                                           _mm_and_si128(_mm_slli_epi32(v14, 0x14u), v13),
                                           _mm_or_si128(
                                             _mm_and_si128(_mm_srli_epi32(v14, 0x14u), v12),
                                             _mm_and_si128(v14, si128)));
        *(__m128i *)&dst_ab30[4 * v10 + 16] = _mm_or_si128(
                                                _mm_and_si128(_mm_slli_epi32(v15, 0x14u), v13),
                                                _mm_or_si128(
                                                  _mm_and_si128(_mm_srli_epi32(v15, 0x14u), v12),
                                                  _mm_and_si128(v15, si128)));
        v10 += 8;
      }
      while ( v6 != v10 );
      if ( (width & 7) == 0 )
        return;
    }
    else
    {
      v4 = src_ar30;
      v5 = dst_ab30;
      LODWORD(v6) = 0;
    }
    v7 = ~(_DWORD)v6;
    if ( (((_BYTE)width - (_BYTE)v6) & 1) != 0 )
    {
      *(_DWORD *)v5 = *(_DWORD *)v4 & 0xC00FFC00 | (*(_DWORD *)v4 >> 20) & 0x3FF | (*(_DWORD *)v4 << 20) & 0x3FF00000;
      v5 += 4;
      v4 += 4;
      LODWORD(v6) = v6 + 1;
    }
    if ( width + v7 )
    {
      v8 = width - v6;
      v9 = 0;
      do
      {
        *(_DWORD *)&v5[4 * v9] = *(_DWORD *)&v4[4 * v9] & 0xC00FFC00
                               | (*(_DWORD *)&v4[4 * v9] >> 20) & 0x3FF
                               | (*(_DWORD *)&v4[4 * v9] << 20) & 0x3FF00000;
        *(_DWORD *)&v5[4 * v9 + 4] = *(_DWORD *)&v4[4 * v9 + 4] & 0xC00FFC00
                                   | (*(_DWORD *)&v4[4 * v9 + 4] >> 20) & 0x3FF
                                   | (*(_DWORD *)&v4[4 * v9 + 4] << 20) & 0x3FF00000;
        v9 += 2;
      }
      while ( v8 != (_DWORD)v9 );
    }
  }
}


// Address: 0x24f9140 | Name: ARGBToRGB24Row_C
void __fastcall ARGBToRGB24Row_C(const uint8_t *src_argb, uint8_t *dst_rgb, int width)
{
  int v3; // r8d
  int v4; // ecx
  uint8_t v5; // al
  uint8_t v6; // dl
  uint8_t v7; // cl

  if ( width > 0 )
  {
    v3 = width & 1;
    if ( width != 1 )
    {
      v4 = v3 - width;
      do
      {
        v5 = src_argb[2];
        *(_WORD *)dst_rgb = *(_WORD *)src_argb;
        dst_rgb[2] = v5;
        v6 = src_argb[6];
        *(_WORD *)(dst_rgb + 3) = *((_WORD *)src_argb + 2);
        dst_rgb[5] = v6;
        dst_rgb += 6;
        src_argb += 8;
        v4 += 2;
      }
      while ( v4 );
    }
    if ( v3 )
    {
      v7 = src_argb[2];
      *(_WORD *)dst_rgb = *(_WORD *)src_argb;
      dst_rgb[2] = v7;
    }
  }
}


// Address: 0x24f91a0 | Name: ARGBToRAWRow_C
void __fastcall ARGBToRAWRow_C(const uint8_t *src_argb, uint8_t *dst_rgb, int width)
{
  int v3; // r8d
  int v4; // ecx
  uint8_t v5; // r9
  uint8_t v6; // al
  uint8_t v7; // r9
  uint8_t v8; // dl
  uint8_t v9; // al
  uint8_t v10; // cl

  if ( width > 0 )
  {
    v3 = width & 1;
    if ( width != 1 )
    {
      v4 = v3 - width;
      do
      {
        v5 = *src_argb;
        v6 = src_argb[1];
        *dst_rgb = src_argb[2];
        dst_rgb[1] = v6;
        dst_rgb[2] = v5;
        v7 = src_argb[4];
        v8 = src_argb[5];
        dst_rgb[3] = src_argb[6];
        dst_rgb[4] = v8;
        dst_rgb[5] = v7;
        dst_rgb += 6;
        src_argb += 8;
        v4 += 2;
      }
      while ( v4 );
    }
    if ( v3 )
    {
      v9 = *src_argb;
      v10 = src_argb[1];
      *dst_rgb = src_argb[2];
      dst_rgb[1] = v10;
      dst_rgb[2] = v9;
    }
  }
}


// Address: 0x24f9210 | Name: ARGBToRGB565Row_C
void __fastcall ARGBToRGB565Row_C(const uint8_t *src_argb, uint8_t *dst_rgb, int width)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // r10d
  const uint8_t *v6; // r15
  uint8_t *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __m128i si128; // xmm8
  __m128 v12; // xmm2
  __m128 v13; // xmm7
  __m128i v14; // xmm3
  __m128i v15; // xmm5
  __m128i v16; // xmm6
  __m128i v17; // xmm1
  __m128i v18; // xmm4
  __m128d v19; // xmm4
  __m128i v20; // xmm5
  __m128i v21; // xmm1
  __m128i v22; // xmm2
  __m128i v23; // xmm7
  __m128i v24; // xmm0
  __m128d v25; // xmm7
  __int64 v26; // rbx

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_15:
    *(_WORD *)dst_rgb = ((src_argb[2] & 0xF8) << 8) | ((*src_argb >> 3) + 8 * (src_argb[1] & 0xFC));
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = (unsigned int)(v3 + 1);
  v5 = 0;
  if ( (unsigned int)v4 >= 5 )
  {
    if ( &src_argb[8 * v3 + 7] <= dst_rgb || (v6 = src_argb, v7 = dst_rgb, &dst_rgb[4 * v3 + 4] <= src_argb) )
    {
      v8 = 4;
      if ( (((_BYTE)v3 + 1) & 3) != 0 )
        v8 = ((_BYTE)v3 + 1) & 3;
      v9 = v4 - v8;
      v6 = &src_argb[8 * v9];
      v7 = &dst_rgb[4 * v9];
      v5 = 2 * v9;
      v10 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E6160);
      do
      {
        v12 = *(__m128 *)&src_argb[8 * v10];
        v13 = *(__m128 *)&src_argb[8 * v10 + 16];
        v14 = (__m128i)_mm_and_ps(_mm_shuffle_ps(v12, v13, 136), (__m128)xmmword_3E58A0);
        v15 = _mm_shuffle_epi32((__m128i)v12, 232);
        v16 = _mm_shufflelo_epi16(v15, 232);
        v17 = _mm_shuffle_epi32((__m128i)v13, 232);
        v18 = _mm_shufflelo_epi16(v17, 232);
        v19 = (__m128d)_mm_slli_si128(_mm_unpacklo_epi8(v18, v18), 6);
        v19.m128d_f64[0] = *(double *)_mm_srli_epi32(_mm_unpacklo_epi8(v16, v16), 0x10u).m128i_i64;
        v20 = _mm_and_si128(
                _mm_unpacklo_epi64(_mm_shufflelo_epi16(v15, 245), _mm_shufflelo_epi16(v17, 245)),
                (__m128i)xmmword_3E58A0);
        v21 = _mm_shuffle_epi32((__m128i)v12, 231);
        v22 = (__m128i)_mm_and_ps(_mm_shuffle_ps(v12, v13, 221), (__m128)xmmword_3E58A0);
        v23 = _mm_shuffle_epi32((__m128i)v13, 231);
        v24 = _mm_shufflelo_epi16(v23, 215);
        v25 = (__m128d)_mm_shufflehi_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v23, v23), 36), 245);
        v25.m128d_f64[0] = *(double *)_mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v21, v21), 232), 215).m128i_i64;
        *(__m128i *)&dst_rgb[4 * v10] = _mm_or_si128(
                                          _mm_or_si128(
                                            _mm_slli_epi32(
                                              _mm_and_si128(
                                                _mm_srli_epi32((__m128i)_mm_and_pd(v25, (__m128d)xmmword_3E58A0), 2u),
                                                (__m128i)xmmword_3E58A0),
                                              0x15u),
                                            _mm_or_si128(
                                              _mm_or_si128(
                                                _mm_slli_epi32(
                                                  _mm_and_si128(_mm_srli_epi32(v22, 3u), (__m128i)xmmword_3E58A0),
                                                  0x10u),
                                                _mm_or_si128(
                                                  _mm_slli_epi32(
                                                    _mm_and_si128(_mm_srli_epi32(v20, 3u), (__m128i)xmmword_3E58A0),
                                                    0xBu),
                                                  _mm_and_si128(_mm_srli_epi32(v14, 3u), (__m128i)xmmword_3E58A0))),
                                              _mm_slli_epi32(
                                                _mm_and_si128(
                                                  _mm_srli_epi32((__m128i)_mm_and_pd(v19, (__m128d)xmmword_3E58A0), 2u),
                                                  (__m128i)xmmword_3E58A0),
                                                5u))),
                                          _mm_and_si128(
                                            _mm_slli_epi32(
                                              _mm_unpacklo_epi64(_mm_shufflelo_epi16(v21, 215), v24),
                                              0x18u),
                                            si128));
        v10 += 4;
      }
      while ( v9 != v10 );
    }
  }
  else
  {
    v6 = src_argb;
    v7 = dst_rgb;
  }
  v26 = 0;
  do
  {
    *(_DWORD *)&v7[2 * v26] = ((v6[4 * v26 + 6] & 0xF8) << 24)
                            | (v6[4 * v26 + 5] << 19) & 0x7E00000
                            | (v6[4 * v26 + 4] << 13) & 0x1F0000
                            | (v6[4 * v26 + 2] << 8) & 0xF800
                            | ((v6[4 * v26] >> 3) + 8 * (v6[4 * v26 + 1] & 0xFC));
    v26 += 2;
  }
  while ( v5 + (int)v26 < width - 1 );
  dst_rgb += 4 * v3 + 4;
  src_argb += 8 * v3 + 8;
  if ( (width & 1) != 0 )
    goto LABEL_15;
}


// Address: 0x24f94a0 | Name: ARGBToRGB565DitherRow_C
void __fastcall ARGBToRGB565DitherRow_C(const uint8_t *src_argb, uint8_t *dst_rgb, const uint32_t dither4, int width)
{
  int v4; // r8d
  __int64 v5; // r9
  int v6; // r10d
  uint8_t *v7; // rbp
  const uint8_t *v8; // r15
  uint8_t *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r11
  __m128i v12; // xmm0
  __m128i v13; // xmm0
  __m128i si128; // xmm2
  __int64 v15; // rbx
  __m128i v16; // xmm15
  __m128i v17; // xmm8
  __m128i v18; // xmm11
  __m128i v19; // xmm1
  __m128i v20; // xmm2
  __m128i v21; // xmm2
  __m128i v22; // xmm3
  __m128i v23; // xmm2
  __m128i v24; // xmm4
  __m128i v25; // xmm1
  __m128i v26; // xmm10
  __m128i v27; // xmm9
  __m128i v28; // xmm0
  __m128i v29; // xmm2
  __m128i v30; // xmm12
  __m128i v31; // xmm13
  __m128i v32; // xmm0
  __m128i v33; // xmm0
  __m128i v34; // xmm6
  __m128i v35; // xmm5
  __m128i v36; // xmm4
  __m128i v37; // xmm11
  __m128i v38; // xmm0
  __m128i v39; // xmm2
  __m128i v40; // xmm8
  __m128i v41; // xmm0
  __m128i v42; // xmm0
  __m128i v43; // xmm4
  __m128i v44; // xmm3
  __m128i v45; // xmm2
  __m128i v46; // xmm0
  __m128i v47; // xmm7
  __m128i v48; // xmm6
  __m128i v49; // xmm0
  __m128i v50; // xmm8
  __m128i v51; // xmm0
  __m128i v52; // xmm11
  __m128i v53; // xmm7
  __m128i v54; // xmm0
  __m128i v55; // xmm4
  __m128i v56; // xmm0
  __m128i v57; // xmm6
  __int64 v58; // r13
  __int64 v59; // rax
  int v60; // r9d
  int v61; // r12d
  unsigned int v62; // ebx
  int v63; // ebp
  int v64; // edx
  int v65; // r9d
  int v66; // edx
  int v67; // r11d
  int v68; // r9d
  int v69; // r11d
  int v70; // ecx
  __int16 v71; // [rsp+0h] [rbp-62h] BYREF
  uint32_t v72; // [rsp+6h] [rbp-5Ch] BYREF
  __m128i v73; // [rsp+Ah] [rbp-58h] BYREF
  __m128i v74[4]; // [rsp+1Ah] [rbp-48h] BYREF

  v72 = dither4;
  v4 = width - 1;
  if ( width >= 2 )
  {
    v5 = (unsigned int)(width - 2) >> 1;
    v6 = 0;
    if ( (unsigned int)(width - 2) < 8
      || (width & 0xFFFFFFFE) != 2
      || (v7 = &dst_rgb[4 * v5 + 4], v7 > src_argb && &src_argb[8 * v5 + 7] > dst_rgb) )
    {
      v8 = src_argb;
      v9 = dst_rgb;
    }
    else
    {
      v8 = src_argb;
      v9 = dst_rgb;
      if ( (char *)&v72 - 2 * v5 >= (char *)v7 || (char *)&v72 + 2 <= (char *)dst_rgb )
      {
        v10 = 4;
        if ( (((_BYTE)v5 + 1) & 3) != 0 )
          v10 = ((_BYTE)v5 + 1) & 3;
        v11 = (unsigned int)(v5 + 1) - v10;
        v8 = &src_argb[8 * v11];
        v9 = &dst_rgb[4 * v11];
        v6 = 2 * v11;
        v12 = _mm_loadl_epi64((const __m128i *)&v71);
        v13 = _mm_unpacklo_epi8(v12, v12);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v74[0] = _mm_and_si128(_mm_shuffle_epi32(v13, 27), si128);
        v73 = _mm_and_si128(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v13, 78), 215), 215), si128);
        v15 = 0;
        v16 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)&src_argb[8 * v15]);
          v18 = _mm_loadu_si128((const __m128i *)&src_argb[8 * v15 + 16]);
          v19 = _mm_load_si128((const __m128i *)&xmmword_3EAC10);
          v20 = _mm_packus_epi16(_mm_and_si128(v17, v19), _mm_and_si128(v18, v19));
          v21 = _mm_packus_epi16(v20, v20);
          v22 = _mm_load_si128(v74);
          v23 = _mm_add_epi32(
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v21, v21), (__m128i)0LL), (__m128i)0LL),
                  v22);
          v24 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v25 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v24, v23), 0x1Fu), v23);
          v26 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
          v27 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
          v28 = _mm_unpacklo_epi16(v27, v26);
          v29 = _mm_andnot_si128(v16, _mm_packus_epi16(v28, v28));
          v30 = _mm_unpackhi_epi8(v17, (__m128i)0LL);
          v31 = _mm_unpacklo_epi8(v17, (__m128i)0LL);
          v32 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v31, v30), 229);
          v33 = _mm_add_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v32, v32), v16), v29), (__m128i)0LL),
                    (__m128i)0LL),
                  v22);
          v34 = v24;
          v35 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v24, v33), 0x1Fu), v33);
          v36 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v37 = _mm_and_si128(v18, v36);
          v38 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v37, 232), 212);
          v39 = _mm_andnot_si128(v16, _mm_packus_epi16(v38, v38));
          v40 = _mm_and_si128(v17, v36);
          v41 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v40, 232), 237);
          v42 = _mm_add_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v41, v41), v16), v39), (__m128i)0LL),
                    (__m128i)0LL),
                  v22);
          v43 = v34;
          v44 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v42), 0x1Fu), v42);
          v45 = _mm_shuffle_epi32(v37, 231);
          v46 = _mm_shufflelo_epi16(v45, 36);
          v47 = _mm_andnot_si128(v16, _mm_packus_epi16(v46, v46));
          v48 = _mm_shuffle_epi32(v40, 231);
          v49 = _mm_shufflelo_epi16(v48, 226);
          v50 = _mm_load_si128(&v73);
          v51 = _mm_add_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v49, v49), v16), v47), (__m128i)0LL),
                    (__m128i)0LL),
                  v50);
          v52 = v43;
          v53 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v43, v51), 0x1Fu), v51);
          v54 = _mm_andnot_si128(v16, _mm_packus_epi16(_mm_unpackhi_epi16(v27, v26), v51));
          v55 = _mm_add_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(
                      _mm_or_si128(
                        _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi16(v31, v30), 229), v54), v16),
                        v54),
                      (__m128i)0LL),
                    (__m128i)0LL),
                  v50);
          v56 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v52, v55), 0x1Fu), v55);
          v57 = _mm_add_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(
                      _mm_or_si128(
                        _mm_and_si128(_mm_packus_epi16(_mm_shufflelo_epi16(v48, 231), v56), v16),
                        _mm_andnot_si128(v16, _mm_packus_epi16(_mm_shufflelo_epi16(v45, 116), v56))),
                      (__m128i)0LL),
                    (__m128i)0LL),
                  v50);
          *(__m128i *)&dst_rgb[4 * v15] = _mm_or_si128(
                                            _mm_or_si128(
                                              _mm_and_si128(_mm_slli_epi32(v56, 0x13u), (__m128i)xmmword_3E75A0),
                                              _mm_and_si128(
                                                _mm_slli_epi32(
                                                  _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v52, v57), 0x1Fu), v57),
                                                  0x18u),
                                                (__m128i)xmmword_3E6160)),
                                            _mm_or_si128(
                                              _mm_or_si128(
                                                _mm_and_si128(_mm_slli_epi32(v53, 0xDu), (__m128i)xmmword_3E8F20),
                                                _mm_and_si128(_mm_slli_epi32(v44, 8u), (__m128i)xmmword_3E8BB0)),
                                              _mm_or_si128(
                                                _mm_and_si128(_mm_slli_epi32(v35, 3u), (__m128i)xmmword_3E5020),
                                                _mm_and_si128(_mm_srli_epi32(v25, 3u), (__m128i)xmmword_3E8830))));
          v15 += 4;
        }
        while ( v11 != v15 );
      }
    }
    v73.m128i_i64[0] = 4 * v5 + 4;
    v74[0].m128i_i64[0] = 8 * v5 + 8;
    v58 = 0;
    do
    {
      v59 = ((_BYTE)v6 + (_BYTE)v58) & 2;
      v60 = *((unsigned __int8 *)&v72 + v59);
      v61 = *((unsigned __int8 *)&v72 + v59 + 1);
      LODWORD(v59) = v60 + v8[4 * v58];
      v62 = (((unsigned int)v59 | ((255 - (int)v59) >> 31)) >> 3) & 0x1F;
      v63 = v60 + v8[4 * v58 + 1];
      LOBYTE(v59) = v63 | ((255 - v63) >> 31);
      v64 = v60 + v8[4 * v58 + 2];
      LOWORD(v63) = v64 | ((255 - v64) >> 31);
      v65 = v61 + v8[4 * v58 + 4];
      v66 = v65 | ((255 - v65) >> 31);
      v67 = v61 + v8[4 * v58 + 5];
      v68 = v67 | ((255 - v67) >> 31);
      v69 = v61 + v8[4 * v58 + 6];
      *(_DWORD *)&v9[2 * v58] = (((v69 | ((255 - v69) >> 31)) & 0xFFFFFFF8) << 24)
                              | (v62 + 8 * (v59 & 0xFC))
                              | ((_WORD)v63 << 8) & 0xF800
                              | (v66 << 13) & 0x1F0000
                              | (v68 << 19) & 0x7E00000;
      v58 += 2;
    }
    while ( v6 + (int)v58 < v4 );
    dst_rgb += v73.m128i_i64[0];
    src_argb += v74[0].m128i_i64[0];
  }
  if ( (width & 1) != 0 )
  {
    v70 = *((unsigned __int8 *)&v72 + (v4 & 3));
    *(_WORD *)dst_rgb = (((((v70 + *src_argb) | (unsigned int)((255 - (v70 + *src_argb)) >> 31)) >> 3) & 0x1F)
                       + 8
                       * (((unsigned __int8)(v70 + src_argb[1]) | (unsigned __int8)((255 - (v70 + src_argb[1])) >> 31))
                        & 0xFC))
                      | (((unsigned __int16)(v70 + src_argb[2]) | (unsigned __int16)((255 - (v70 + src_argb[2])) >> 31)) << 8)
                      & 0xF800;
  }
}


// Address: 0x24f9a00 | Name: ARGBToARGB1555Row_C
void __fastcall ARGBToARGB1555Row_C(const uint8_t *src_argb, uint8_t *dst_rgb, int width)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v5; // r10d
  const uint8_t *v6; // r12
  __int64 v7; // r14
  __int64 v8; // rbx
  __m128i si128; // xmm8
  __m128i v10; // xmm9
  __m128 v11; // xmm3
  __m128 v12; // xmm0
  __m128 v13; // xmm11
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm7
  __m128i v17; // xmm6
  __m128d v18; // xmm6
  __m128i v19; // xmm5
  __m128i v20; // xmm2
  __m128i v21; // xmm1
  __m128i v22; // xmm7
  __m128i v23; // xmm2
  __m128 v24; // xmm3
  __m128i v25; // xmm14
  __m128i v26; // xmm4
  double v27; // xmm12_8
  __m128i v28; // xmm0
  __m128i v29; // xmm13
  __m128i v30; // xmm2
  __m128d v31; // xmm0
  __m128i v32; // xmm4
  __m128i v33; // xmm2
  __m128i v34; // xmm2
  __int64 v35; // rbx
  uint8_t *v36; // [rsp+0h] [rbp-50h]

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    *(_WORD *)dst_rgb = ((src_argb[3] & 0x80) << 8)
                      | (src_argb[2] << 7) & 0x7C00
                      | ((*src_argb >> 3) + 4 * (src_argb[1] & 0xF8));
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = (unsigned int)(v3 + 1);
  v5 = 0;
  v36 = dst_rgb;
  if ( (unsigned int)v4 < 4 )
  {
    v6 = src_argb;
LABEL_11:
    v35 = 0;
    do
    {
      *(_DWORD *)&dst_rgb[2 * v35] = (v6[4 * v35 + 6] << 23) & 0x7C000000
                                   | ((v6[4 * v35 + 7] & 0x80) << 24)
                                   | (v6[4 * v35 + 5] << 18) & 0x3E00000
                                   | (v6[4 * v35 + 4] << 13) & 0x1F0000
                                   | (v6[4 * v35 + 3] << 8) & 0x8000
                                   | (v6[4 * v35 + 2] << 7) & 0x7C00
                                   | ((v6[4 * v35] >> 3) + 4 * (v6[4 * v35 + 1] & 0xF8));
      v35 += 2;
    }
    while ( v5 + (int)v35 < width - 1 );
    goto LABEL_13;
  }
  if ( &src_argb[8 * v3 + 8] > dst_rgb )
  {
    v6 = src_argb;
    if ( &dst_rgb[4 * v3 + 4] > src_argb )
      goto LABEL_11;
  }
  v7 = (unsigned int)v4 & 0xFFFFFFFC;
  v6 = &src_argb[8 * v7];
  dst_rgb += 4 * v7;
  v5 = 2 * v7;
  v8 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E8F30);
  v10 = _mm_load_si128((const __m128i *)&stru_3E4970);
  do
  {
    v11 = *(__m128 *)&src_argb[8 * v8];
    v12 = *(__m128 *)&src_argb[8 * v8 + 16];
    v13 = _mm_shuffle_ps(v11, v12, 136);
    v14 = _mm_shuffle_epi32((__m128i)v11, 232);
    v15 = _mm_shufflelo_epi16(v14, 232);
    v16 = _mm_shuffle_epi32((__m128i)v12, 232);
    v17 = _mm_shufflelo_epi16(v16, 232);
    v18 = (__m128d)_mm_slli_si128(_mm_unpacklo_epi8(v17, v17), 6);
    v18.m128d_f64[0] = *(double *)_mm_srli_epi32(_mm_unpacklo_epi8(v15, v15), 0x10u).m128i_i64;
    v19 = _mm_unpacklo_epi64(_mm_shufflelo_epi16(v14, 245), _mm_shufflelo_epi16(v16, 245));
    v20 = _mm_shufflelo_epi16(v16, 231);
    v21 = _mm_shufflelo_epi16(v14, 231);
    v22 = _mm_unpacklo_epi64(
            _mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, v21), 215),
            _mm_shufflelo_epi16(_mm_unpacklo_epi8(v20, v20), 215));
    v23 = _mm_shuffle_epi32((__m128i)v11, 231);
    v24 = _mm_shuffle_ps(v11, v12, 221);
    v25 = _mm_shufflelo_epi16(v23, 215);
    v26 = _mm_shufflelo_epi16(v23, 229);
    v27 = *(double *)_mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v23, v23), 232), 215).m128i_i64;
    v28 = _mm_shuffle_epi32((__m128i)v12, 231);
    v29 = _mm_shufflelo_epi16(v28, 215);
    v30 = _mm_shufflelo_epi16(v28, 229);
    v31 = (__m128d)_mm_shufflehi_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v28, v28), 36), 245);
    v31.m128d_f64[0] = v27;
    v32 = _mm_unpacklo_epi8(v26, v26);
    v33 = _mm_unpacklo_epi8(v30, v30);
    v34 = _mm_or_si128(_mm_slli_si128(v33, 10), _mm_srli_si128(v33, 6));
    v34.m128i_i64[0] = _mm_or_si128(_mm_slli_si128(v32, 2), _mm_srli_si128(v32, 14)).m128i_i64[0];
    *(__m128i *)&v36[4 * v8] = _mm_or_si128(
                                 _mm_or_si128(
                                   _mm_or_si128(
                                     _mm_slli_epi32(
                                       _mm_and_si128(
                                         _mm_srli_epi32((__m128i)_mm_and_pd(v31, (__m128d)xmmword_3E58A0), 3u),
                                         (__m128i)xmmword_3E58A0),
                                       0x15u),
                                     _mm_or_si128(
                                       _mm_or_si128(
                                         _mm_slli_epi32(
                                           _mm_and_si128(
                                             _mm_srli_epi32((__m128i)_mm_and_ps(v24, (__m128)xmmword_3E58A0), 3u),
                                             (__m128i)xmmword_3E58A0),
                                           0x10u),
                                         _mm_slli_epi32(
                                           _mm_and_si128(
                                             _mm_srli_epi32(_mm_and_si128(v22, (__m128i)xmmword_3E58A0), 7u),
                                             (__m128i)xmmword_3E58A0),
                                           0xFu)),
                                       _mm_or_si128(
                                         _mm_or_si128(
                                           _mm_slli_epi32(
                                             _mm_and_si128(
                                               _mm_srli_epi32(_mm_and_si128(v19, (__m128i)xmmword_3E58A0), 3u),
                                               (__m128i)xmmword_3E58A0),
                                             0xAu),
                                           _mm_and_si128(
                                             _mm_srli_epi32((__m128i)_mm_and_ps(v13, (__m128)xmmword_3E58A0), 3u),
                                             (__m128i)xmmword_3E58A0)),
                                         _mm_slli_epi32(
                                           _mm_and_si128(
                                             _mm_srli_epi32((__m128i)_mm_and_pd(v18, (__m128d)xmmword_3E58A0), 3u),
                                             (__m128i)xmmword_3E58A0),
                                           5u)))),
                                   _mm_and_si128(
                                     _mm_slli_epi32(
                                       _mm_and_si128(_mm_unpacklo_epi64(v25, v29), (__m128i)xmmword_3E58A0),
                                       0x17u),
                                     si128)),
                                 _mm_and_si128(_mm_slli_epi32(v34, 0x18u), v10));
    v8 += 4;
  }
  while ( v7 != v8 );
  if ( v7 != v4 )
    goto LABEL_11;
LABEL_13:
  dst_rgb = &v36[4 * v3 + 4];
  src_argb += 8 * v3 + 8;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x24f9d80 | Name: ARGBToARGB4444Row_C
void __fastcall ARGBToARGB4444Row_C(const uint8_t *src_argb, uint8_t *dst_rgb, int width)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v5; // r10d
  const uint8_t *v6; // r12
  uint8_t *v7; // r15
  __int64 v8; // r14
  __int64 v9; // rbx
  __m128i si128; // xmm9
  __m128i v11; // xmm10
  __m128 v12; // xmm5
  __m128 v13; // xmm3
  __m128 v14; // xmm12
  __m128i v15; // xmm0
  __m128i v16; // xmm2
  __m128i v17; // xmm7
  __m128i v18; // xmm15
  __m128d v19; // xmm15
  __m128i v20; // xmm6
  __m128i v21; // xmm2
  __m128i v22; // xmm0
  __m128i v23; // xmm7
  __m128i v24; // xmm0
  __m128 v25; // xmm5
  __m128i v26; // xmm2
  __m128i v27; // xmm4
  double v28; // xmm13_8
  __m128i v29; // xmm0
  __m128i v30; // xmm14
  __m128i v31; // xmm3
  __m128d v32; // xmm0
  __m128i v33; // xmm4
  __m128i v34; // xmm3
  __m128i v35; // xmm3
  __int64 v36; // rbx

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    *(_WORD *)dst_rgb = (*src_argb >> 4) | src_argb[1] & 0xF0 | (16 * src_argb[2]) & 0xF00 | ((src_argb[3] & 0xF0) << 8);
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = (unsigned int)(v3 + 1);
  v5 = 0;
  if ( (unsigned int)v4 < 4 )
  {
    v6 = src_argb;
    v7 = dst_rgb;
LABEL_11:
    v36 = 0;
    do
    {
      *(_DWORD *)&v7[2 * v36] = (v6[4 * v36] >> 4)
                              | v6[4 * v36 + 1] & 0xF0
                              | (16 * v6[4 * v36 + 2]) & 0xF00
                              | (v6[4 * v36 + 3] << 8) & 0xF000
                              | (v6[4 * v36 + 4] << 12) & 0xF0000
                              | (v6[4 * v36 + 5] << 16) & 0xF00000
                              | (v6[4 * v36 + 6] << 20) & 0xF000000
                              | ((v6[4 * v36 + 7] & 0xF0) << 24);
      v36 += 2;
    }
    while ( v5 + (int)v36 < width - 1 );
    goto LABEL_13;
  }
  if ( &src_argb[8 * v3 + 8] > dst_rgb )
  {
    v6 = src_argb;
    v7 = dst_rgb;
    if ( &dst_rgb[4 * v3 + 4] > src_argb )
      goto LABEL_11;
  }
  v8 = (unsigned int)v4 & 0xFFFFFFFC;
  v6 = &src_argb[8 * v8];
  v7 = &dst_rgb[4 * v8];
  v5 = 2 * v8;
  v9 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E8660);
  v11 = _mm_load_si128((const __m128i *)&xmmword_3E5830);
  do
  {
    v12 = *(__m128 *)&src_argb[8 * v9];
    v13 = *(__m128 *)&src_argb[8 * v9 + 16];
    v14 = _mm_shuffle_ps(v12, v13, 136);
    v15 = _mm_shuffle_epi32((__m128i)v12, 232);
    v16 = _mm_shufflelo_epi16(v15, 232);
    v17 = _mm_shuffle_epi32((__m128i)v13, 232);
    v18 = _mm_shufflelo_epi16(v17, 232);
    v19 = (__m128d)_mm_slli_si128(_mm_unpacklo_epi8(v18, v18), 6);
    v19.m128d_f64[0] = *(double *)_mm_srli_epi32(_mm_unpacklo_epi8(v16, v16), 0x10u).m128i_i64;
    v20 = _mm_unpacklo_epi64(_mm_shufflelo_epi16(v15, 245), _mm_shufflelo_epi16(v17, 245));
    v21 = _mm_shufflelo_epi16(v17, 231);
    v22 = _mm_shufflelo_epi16(v15, 231);
    v23 = _mm_unpacklo_epi64(
            _mm_shufflelo_epi16(_mm_unpacklo_epi8(v22, v22), 215),
            _mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, v21), 215));
    v24 = _mm_shuffle_epi32((__m128i)v12, 231);
    v25 = _mm_shuffle_ps(v12, v13, 221);
    v26 = _mm_shufflelo_epi16(v24, 215);
    v27 = _mm_shufflelo_epi16(v24, 229);
    v28 = *(double *)_mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v24, v24), 232), 215).m128i_i64;
    v29 = _mm_shuffle_epi32((__m128i)v13, 231);
    v30 = _mm_shufflelo_epi16(v29, 215);
    v31 = _mm_shufflelo_epi16(v29, 229);
    v32 = (__m128d)_mm_shufflehi_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v29, v29), 36), 245);
    v32.m128d_f64[0] = v28;
    v33 = _mm_unpacklo_epi8(v27, v27);
    v34 = _mm_unpacklo_epi8(v31, v31);
    v35 = _mm_or_si128(_mm_slli_si128(v34, 10), _mm_srli_si128(v34, 6));
    v35.m128i_i64[0] = _mm_or_si128(_mm_slli_si128(v33, 2), _mm_srli_si128(v33, 14)).m128i_i64[0];
    *(__m128i *)&dst_rgb[4 * v9] = _mm_or_si128(
                                     _mm_or_si128(
                                       _mm_or_si128(
                                         _mm_or_si128(
                                           _mm_slli_epi32(
                                             _mm_and_si128(
                                               _mm_srli_epi32((__m128i)_mm_and_pd(v32, (__m128d)xmmword_3E58A0), 4u),
                                               (__m128i)xmmword_3E58A0),
                                             0x14u),
                                           _mm_or_si128(
                                             _mm_slli_epi32(
                                               _mm_and_si128(
                                                 _mm_srli_epi32((__m128i)_mm_and_ps(v25, (__m128)xmmword_3E58A0), 4u),
                                                 (__m128i)xmmword_3E58A0),
                                               0x10u),
                                             _mm_or_si128(
                                               _mm_slli_epi32(
                                                 _mm_and_si128(
                                                   _mm_srli_epi32(_mm_and_si128(v23, (__m128i)xmmword_3E58A0), 4u),
                                                   (__m128i)xmmword_3E58A0),
                                                 0xCu),
                                               _mm_slli_epi32(
                                                 _mm_and_si128(
                                                   _mm_srli_epi32(_mm_and_si128(v20, (__m128i)xmmword_3E58A0), 4u),
                                                   (__m128i)xmmword_3E58A0),
                                                 8u)))),
                                         _mm_and_si128(
                                           _mm_slli_epi32(
                                             _mm_and_si128(_mm_unpacklo_epi64(v26, v30), (__m128i)xmmword_3E58A0),
                                             0x14u),
                                           si128)),
                                       _mm_and_si128(
                                         _mm_or_si128(
                                           _mm_srli_epi32((__m128i)_mm_and_ps(v14, (__m128)xmmword_3E58A0), 4u),
                                           (__m128i)_mm_and_pd(v19, (__m128d)xmmword_3E8840)),
                                         (__m128i)xmmword_3E58A0)),
                                     _mm_and_si128(_mm_slli_epi32(v35, 0x18u), v11));
    v9 += 4;
  }
  while ( v8 != v9 );
  if ( v8 != v4 )
    goto LABEL_11;
LABEL_13:
  dst_rgb += 4 * v3 + 4;
  src_argb += 8 * v3 + 8;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x24fa0a0 | Name: ABGRToAR30Row_C
void __fastcall ABGRToAR30Row_C(const uint8_t *src_abgr, uint8_t *dst_ar30, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r11
  uint8_t *v5; // r10
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __m128i si128; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm4
  __m128i v13; // xmm2
  __m128i v14; // xmm3
  __m128i v15; // xmm5
  __m128i v16; // xmm4

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 4 || &src_abgr[4 * v3 + 4] > dst_ar30 && &dst_ar30[4 * v3 + 4] > src_abgr )
    {
      v4 = src_abgr;
      v5 = dst_ar30;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        *(_DWORD *)&v5[4 * v8] = ((v4[4 * v8 + 3] & 0xC0) << 24)
                               | (((v4[4 * v8 + 1] >> 6) + 4 * v4[4 * v8 + 1]) << 10)
                               | ((v4[4 * v8 + 2] >> 6) + 4 * v4[4 * v8 + 2])
                               | (((v4[4 * v8] >> 6) + 4 * v4[4 * v8]) << 20);
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 3);
    v4 = &src_abgr[4 * v6];
    v5 = &dst_ar30[4 * v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E7C40);
    do
    {
      v12 = _mm_loadu_si128((const __m128i *)&src_abgr[4 * v9]);
      v13 = _mm_srli_epi32(v12, 0x18u);
      v14 = _mm_and_si128(v12, si128);
      v15 = _mm_and_si128(_mm_srli_epi16(v12, 8u), si128);
      v16 = _mm_and_si128(_mm_srli_epi32(v12, 0x10u), si128);
      *(__m128i *)&dst_ar30[4 * v9] = _mm_or_si128(
                                        _mm_or_si128(
                                          _mm_or_si128(
                                            _mm_slli_epi32(
                                              _mm_or_si128(_mm_slli_epi32(v14, 2u), _mm_srli_epi32(v14, 6u)),
                                              0x14u),
                                            _mm_or_si128(_mm_slli_epi32(v16, 2u), _mm_srli_epi32(v16, 6u))),
                                          _mm_slli_epi32(
                                            _mm_or_si128(_mm_slli_epi32(v15, 2u), _mm_srli_epi32(v15, 6u)),
                                            0xAu)),
                                        _mm_and_si128(_mm_slli_epi32(v13, 0x18u), v11));
      v9 += 4;
    }
    while ( v6 != v9 );
    if ( (width & 3) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24fa210 | Name: ARGBToAR30Row_C
void __fastcall ARGBToAR30Row_C(const uint8_t *src_argb, uint8_t *dst_ar30, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r11
  uint8_t *v5; // r10
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __m128i si128; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm2
  __m128i v13; // xmm3
  __m128i v14; // xmm4
  __m128i v15; // xmm5
  __m128i v16; // xmm2

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 4 || &src_argb[4 * v3 + 4] > dst_ar30 && &dst_ar30[4 * v3 + 4] > src_argb )
    {
      v4 = src_argb;
      v5 = dst_ar30;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        *(_DWORD *)&v5[4 * v8] = ((v4[4 * v8 + 3] & 0xC0) << 24)
                               | ((v4[4 * v8] >> 6) + 4 * v4[4 * v8])
                               | (((v4[4 * v8 + 1] >> 6) + 4 * v4[4 * v8 + 1]) << 10)
                               | (((v4[4 * v8 + 2] >> 6) + 4 * v4[4 * v8 + 2]) << 20);
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 3);
    v4 = &src_argb[4 * v6];
    v5 = &dst_ar30[4 * v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E7C40);
    do
    {
      v12 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v9]);
      v13 = _mm_srli_epi32(v12, 0x18u);
      v14 = _mm_and_si128(v12, si128);
      v15 = _mm_and_si128(_mm_srli_epi16(v12, 8u), si128);
      v16 = _mm_and_si128(_mm_srli_epi32(v12, 0x10u), si128);
      *(__m128i *)&dst_ar30[4 * v9] = _mm_or_si128(
                                        _mm_or_si128(
                                          _mm_slli_epi32(
                                            _mm_or_si128(_mm_slli_epi32(v16, 2u), _mm_srli_epi32(v16, 6u)),
                                            0x14u),
                                          _mm_or_si128(
                                            _mm_slli_epi32(
                                              _mm_or_si128(_mm_slli_epi32(v15, 2u), _mm_srli_epi32(v15, 6u)),
                                              0xAu),
                                            _mm_or_si128(_mm_slli_epi32(v14, 2u), _mm_srli_epi32(v14, 6u)))),
                                        _mm_and_si128(_mm_slli_epi32(v13, 0x18u), v11));
      v9 += 4;
    }
    while ( v6 != v9 );
    if ( (width & 3) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24fa380 | Name: ARGBToYRow_C
void __fastcall ARGBToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * src_argb0[2] + 129 * src_argb0[1] + 25 * *src_argb0 + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[6] + 129 * src_argb0[5] + 25 * src_argb0[4] + 4224) >> 8;
        src_argb0 += 8;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * src_argb0[2] + 129 * src_argb0[1] + 25 * *src_argb0 + 4224) >> 8;
  }
}


// Address: 0x24fa440 | Name: ARGBToUVRow_C
void __fastcall ARGBToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r8
  const uint8_t *v8; // r12
  const uint8_t *v9; // r13
  __int64 v10; // rbp
  int v11; // r10d
  __int16 v12; // r14
  __int16 v13; // si
  __int16 v14; // bx
  const uint8_t *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // [rsp+0h] [rbp-50h]
  uint8_t *v20; // [rsp+8h] [rbp-48h]
  __int64 v21; // [rsp+10h] [rbp-40h]
  char v22; // [rsp+18h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v22 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v21 = 8 * v6 + 8;
  v19 = src_stride_rgb + 8 * v6 + 8;
  v20 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = src_rgb0 + 6;
  v9 = &src_rgb0[src_stride_rgb + 6];
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((src_rgb0[8 * v10] + src_rgb0[8 * v10 + 4] + v9[8 * v10 - 6] + (unsigned int)v9[8 * v10 - 2]) >> 2);
    v13 = (unsigned __int8)((v8[8 * v10 - 5] + v8[8 * v10 - 1] + v9[8 * v10 - 5] + (unsigned int)v9[8 * v10 - 1]) >> 2);
    v14 = (unsigned __int8)((v8[8 * v10 - 4] + v8[8 * v10] + v9[8 * v10 - 4] + (unsigned int)v9[8 * v10]) >> 2);
    dst_u[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v19];
  dst_v += v7;
  dst_u = v20;
  src_rgb0 += v21;
  if ( (v22 & 1) != 0 )
  {
LABEL_7:
    v16 = (*src_rgb0 + (unsigned int)*v15) >> 1;
    v17 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    v18 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fa600 | Name: BGRAToYRow_C
void __fastcall BGRAToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * src_argb0[1] + 129 * src_argb0[2] + 25 * src_argb0[3] + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[5] + 129 * src_argb0[6] + 25 * src_argb0[7] + 4224) >> 8;
        src_argb0 += 8;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * src_argb0[1] + 129 * src_argb0[2] + 25 * src_argb0[3] + 4224) >> 8;
  }
}


// Address: 0x24fa6c0 | Name: BGRAToUVRow_C
void __fastcall BGRAToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r8
  const uint8_t *v8; // r12
  const uint8_t *v9; // r13
  __int64 v10; // rbp
  int v11; // r10d
  __int16 v12; // r14
  __int16 v13; // si
  __int16 v14; // bx
  const uint8_t *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // [rsp+0h] [rbp-50h]
  uint8_t *v20; // [rsp+8h] [rbp-48h]
  __int64 v21; // [rsp+10h] [rbp-40h]
  char v22; // [rsp+18h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v22 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v21 = 8 * v6 + 8;
  v19 = src_stride_rgb + 8 * v6 + 8;
  v20 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = src_rgb0 + 7;
  v9 = &src_rgb0[src_stride_rgb + 7];
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((v8[8 * v10 - 4] + v8[8 * v10] + v9[8 * v10 - 4] + (unsigned int)v9[8 * v10]) >> 2);
    v13 = (unsigned __int8)((v8[8 * v10 - 5] + v8[8 * v10 - 1] + v9[8 * v10 - 5] + (unsigned int)v9[8 * v10 - 1]) >> 2);
    v14 = (unsigned __int8)((v8[8 * v10 - 6] + v8[8 * v10 - 2] + v9[8 * v10 - 6] + (unsigned int)v9[8 * v10 - 2]) >> 2);
    dst_u[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v19];
  dst_v += v7;
  dst_u = v20;
  src_rgb0 += v21;
  if ( (v22 & 1) != 0 )
  {
LABEL_7:
    v16 = (src_rgb0[3] + (unsigned int)v15[3]) >> 1;
    v17 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    v18 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fa880 | Name: ABGRToYRow_C
void __fastcall ABGRToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * *src_argb0 + 129 * src_argb0[1] + 25 * src_argb0[2] + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[4] + 129 * src_argb0[5] + 25 * src_argb0[6] + 4224) >> 8;
        src_argb0 += 8;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * *src_argb0 + 129 * src_argb0[1] + 25 * src_argb0[2] + 4224) >> 8;
  }
}


// Address: 0x24fa940 | Name: ABGRToUVRow_C
void __fastcall ABGRToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r8
  const uint8_t *v8; // r12
  const uint8_t *v9; // r13
  __int64 v10; // rbp
  int v11; // r10d
  __int16 v12; // r14
  __int16 v13; // si
  __int16 v14; // bx
  const uint8_t *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // [rsp+0h] [rbp-50h]
  uint8_t *v20; // [rsp+8h] [rbp-48h]
  __int64 v21; // [rsp+10h] [rbp-40h]
  char v22; // [rsp+18h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v22 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v21 = 8 * v6 + 8;
  v19 = src_stride_rgb + 8 * v6 + 8;
  v20 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = src_rgb0 + 6;
  v9 = &src_rgb0[src_stride_rgb + 6];
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((v8[8 * v10 - 4] + v8[8 * v10] + v9[8 * v10 - 4] + (unsigned int)v9[8 * v10]) >> 2);
    v13 = (unsigned __int8)((v8[8 * v10 - 5] + v8[8 * v10 - 1] + v9[8 * v10 - 5] + (unsigned int)v9[8 * v10 - 1]) >> 2);
    v14 = (unsigned __int8)((src_rgb0[8 * v10] + src_rgb0[8 * v10 + 4] + v9[8 * v10 - 6] + (unsigned int)v9[8 * v10 - 2]) >> 2);
    dst_u[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v19];
  dst_v += v7;
  dst_u = v20;
  src_rgb0 += v21;
  if ( (v22 & 1) != 0 )
  {
LABEL_7:
    v16 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    v17 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    v18 = (*src_rgb0 + (unsigned int)*v15) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fab00 | Name: RGBAToYRow_C
void __fastcall RGBAToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * src_argb0[3] + 129 * src_argb0[2] + 25 * src_argb0[1] + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[7] + 129 * src_argb0[6] + 25 * src_argb0[5] + 4224) >> 8;
        src_argb0 += 8;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * src_argb0[3] + 129 * src_argb0[2] + 25 * src_argb0[1] + 4224) >> 8;
  }
}


// Address: 0x24fabc0 | Name: RGBAToUVRow_C
void __fastcall RGBAToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r8
  const uint8_t *v8; // r12
  const uint8_t *v9; // r13
  __int64 v10; // rbp
  int v11; // r10d
  __int16 v12; // r14
  __int16 v13; // si
  __int16 v14; // bx
  const uint8_t *v15; // rax
  unsigned int v16; // r8d
  unsigned int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // [rsp+0h] [rbp-50h]
  uint8_t *v20; // [rsp+8h] [rbp-48h]
  __int64 v21; // [rsp+10h] [rbp-40h]
  char v22; // [rsp+18h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v22 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v21 = 8 * v6 + 8;
  v19 = src_stride_rgb + 8 * v6 + 8;
  v20 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = src_rgb0 + 7;
  v9 = &src_rgb0[src_stride_rgb + 7];
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((v8[8 * v10 - 6] + v8[8 * v10 - 2] + v9[8 * v10 - 6] + (unsigned int)v9[8 * v10 - 2]) >> 2);
    v13 = (unsigned __int8)((v8[8 * v10 - 5] + v8[8 * v10 - 1] + v9[8 * v10 - 5] + (unsigned int)v9[8 * v10 - 1]) >> 2);
    v14 = (unsigned __int8)((v8[8 * v10 - 4] + v8[8 * v10] + v9[8 * v10 - 4] + (unsigned int)v9[8 * v10]) >> 2);
    dst_u[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v19];
  dst_v += v7;
  dst_u = v20;
  src_rgb0 += v21;
  if ( (v22 & 1) != 0 )
  {
LABEL_7:
    v16 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    v17 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    v18 = (src_rgb0[3] + (unsigned int)v15[3]) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fad80 | Name: RGB24ToYRow_C
void __fastcall RGB24ToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * src_argb0[2] + 129 * src_argb0[1] + 25 * *src_argb0 + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[5] + 129 * src_argb0[4] + 25 * src_argb0[3] + 4224) >> 8;
        src_argb0 += 6;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * src_argb0[2] + 129 * src_argb0[1] + 25 * *src_argb0 + 4224) >> 8;
  }
}


// Address: 0x24fae40 | Name: RGB24ToUVRow_C
void __fastcall RGB24ToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r10
  __int64 v7; // r10
  uint8_t *v8; // r8
  const uint8_t *v9; // rbx
  __int64 v10; // rdx
  int v11; // r13d
  __int16 v12; // r14
  __int16 v13; // bp
  __int16 v14; // ax
  const uint8_t *v15; // r12
  unsigned int v16; // ebp
  unsigned int v17; // ebx
  unsigned int v18; // esi
  char v19; // [rsp+8h] [rbp-50h]
  __int64 v20; // [rsp+10h] [rbp-48h]
  uint8_t *v21; // [rsp+18h] [rbp-40h]
  __int64 v22; // [rsp+20h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v19 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v22 = 6 * v6 + 6;
  v20 = src_stride_rgb + 6 * v6 + 6;
  v21 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = dst_u;
  v9 = src_rgb0 + 5;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((*(v9 - 5) + *(v9 - 2) + v9[src_stride_rgb - 5] + (unsigned int)v9[src_stride_rgb - 2]) >> 2);
    v13 = (unsigned __int8)((*(v9 - 4) + *(v9 - 1) + v9[src_stride_rgb - 4] + (unsigned int)v9[src_stride_rgb - 1]) >> 2);
    v14 = (unsigned __int8)((*(v9 - 3) + *v9 + v9[src_stride_rgb - 3] + (unsigned int)v9[src_stride_rgb]) >> 2);
    v8[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    v9 += 6;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v20];
  dst_u = v21;
  src_rgb0 += v22;
  dst_v += v7;
  if ( (v19 & 1) != 0 )
  {
LABEL_7:
    v16 = (*src_rgb0 + (unsigned int)*v15) >> 1;
    v17 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    v18 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fb000 | Name: RAWToYRow_C
void __fastcall RAWToYRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // r10d

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (unsigned __int16)(66 * *src_argb0 + 129 * src_argb0[1] + 25 * src_argb0[2] + 4224) >> 8;
        dst_y[1] = (unsigned __int16)(66 * src_argb0[3] + 129 * src_argb0[4] + 25 * src_argb0[5] + 4224) >> 8;
        src_argb0 += 6;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (unsigned __int16)(66 * *src_argb0 + 129 * src_argb0[1] + 25 * src_argb0[2] + 4224) >> 8;
  }
}


// Address: 0x24fb0c0 | Name: RAWToUVRow_C
void __fastcall RAWToUVRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r15d
  __int64 v6; // r10
  __int64 v7; // r10
  uint8_t *v8; // r8
  const uint8_t *v9; // rbx
  __int64 v10; // rdx
  int v11; // r13d
  __int16 v12; // r14
  __int16 v13; // bp
  __int16 v14; // ax
  const uint8_t *v15; // r12
  unsigned int v16; // ebp
  unsigned int v17; // ebx
  unsigned int v18; // esi
  char v19; // [rsp+8h] [rbp-50h]
  __int64 v20; // [rsp+10h] [rbp-48h]
  uint8_t *v21; // [rsp+18h] [rbp-40h]
  __int64 v22; // [rsp+20h] [rbp-38h]

  if ( width < 2 )
  {
    v15 = &src_rgb0[src_stride_rgb];
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = width - 1;
  v19 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v22 = 6 * v6 + 6;
  v20 = src_stride_rgb + 6 * v6 + 6;
  v21 = &dst_u[v6 + 1];
  v7 = v6 + 1;
  v8 = dst_u;
  v9 = src_rgb0 + 5;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = (unsigned __int8)((*(v9 - 3) + *v9 + v9[src_stride_rgb - 3] + (unsigned int)v9[src_stride_rgb]) >> 2);
    v13 = (unsigned __int8)((*(v9 - 4) + *(v9 - 1) + v9[src_stride_rgb - 4] + (unsigned int)v9[src_stride_rgb - 1]) >> 2);
    v14 = (unsigned __int8)((*(v9 - 5) + *(v9 - 2) + v9[src_stride_rgb - 5] + (unsigned int)v9[src_stride_rgb - 2]) >> 2);
    v8[v10] = (unsigned __int16)(-38 * v14 + 112 * v12 - 74 * v13 - 32640) >> 8;
    dst_v[v10] = (unsigned __int16)(-94 * v13 - 18 * v12 + 112 * v14 - 32640) >> 8;
    v11 += 2;
    v9 += 6;
    ++v10;
  }
  while ( v11 < v5 );
  v15 = &src_rgb0[v20];
  dst_u = v21;
  src_rgb0 += v22;
  dst_v += v7;
  if ( (v19 & 1) != 0 )
  {
LABEL_7:
    v16 = (src_rgb0[2] + (unsigned int)v15[2]) >> 1;
    v17 = (src_rgb0[1] + (unsigned int)v15[1]) >> 1;
    v18 = (*src_rgb0 + (unsigned int)*v15) >> 1;
    *dst_u = (unsigned __int16)(-38 * v18 + 112 * v16 - 74 * v17 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-94 * v17 - 18 * v16 + 112 * v18 - 32640) >> 8;
  }
}


// Address: 0x24fb280 | Name: ARGBToYJRow_C
void __fastcall ARGBToYJRow_C(const uint8_t *src_argb0, uint8_t *dst_y, int width)
{
  int v3; // ecx

  if ( width > 0 )
  {
    if ( width != 1 )
    {
      v3 = (width & 1) - width;
      do
      {
        *dst_y = (38 * src_argb0[2] + 75 * src_argb0[1] + 15 * (unsigned int)*src_argb0 + 64) >> 7;
        dst_y[1] = (38 * src_argb0[6] + 75 * src_argb0[5] + 15 * (unsigned int)src_argb0[4] + 64) >> 7;
        src_argb0 += 8;
        dst_y += 2;
        v3 += 2;
      }
      while ( v3 );
    }
    if ( (width & 1) != 0 )
      *dst_y = (38 * src_argb0[2] + 75 * src_argb0[1] + 15 * (unsigned int)*src_argb0 + 64) >> 7;
  }
}


// Address: 0x24fb330 | Name: ARGBToUVJRow_C
void __fastcall ARGBToUVJRow_C(const uint8_t *src_rgb0, int src_stride_rgb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  const uint8_t *v5; // r14
  __int64 v6; // r12
  const uint8_t *v7; // r9
  __int64 v8; // rsi
  int v9; // r13d
  const uint8_t *v10; // r10
  uint8_t *v11; // rbx
  uint8_t *v12; // rax
  const uint8_t *v13; // r11
  uint8_t *v14; // r12
  uint8_t *v15; // rbx
  __int64 v16; // rdi
  uint8_t *v17; // rsi
  uint8_t *v18; // rbp
  unsigned __int64 v19; // rax
  bool v20; // r11
  unsigned __int64 v21; // rcx
  bool v22; // r10
  bool v23; // r12
  bool v24; // di
  bool v25; // r8
  bool v26; // r15
  bool v27; // dl
  bool v28; // bl
  uint8_t *v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rcx
  __m128i v33; // xmm15
  __m128i v34; // xmm11
  __m128i v35; // xmm13
  __m128i v36; // xmm12
  __m128i si128; // xmm5
  __m128i v38; // xmm0
  __m128i v39; // xmm0
  __m128i v40; // xmm2
  __m128i v41; // xmm2
  __m128i v42; // xmm2
  __m128i v43; // xmm2
  __m128i v44; // xmm3
  __m128i v45; // xmm3
  __m128i v46; // xmm1
  __m128i v47; // xmm0
  __m128i v48; // xmm3
  __m128i v49; // xmm0
  __m128i v50; // xmm3
  __m128i v51; // xmm3
  __m128i v52; // xmm4
  __m128i v53; // xmm3
  __m128i v54; // xmm4
  __m128i v55; // xmm7
  __m128i v56; // xmm2
  __m128i v57; // xmm5
  __m128i v58; // xmm8
  __m128i v59; // xmm5
  __m128i v60; // xmm1
  __m128i v61; // xmm7
  __m128i v62; // xmm9
  __m128i v63; // xmm7
  __m128i v64; // xmm14
  __m128i v65; // xmm11
  __m128i v66; // xmm2
  __m128i v67; // xmm1
  __m128i v68; // xmm12
  __m128i v69; // xmm6
  __m128i v70; // xmm1
  __m128i v71; // xmm2
  __m128i v72; // xmm3
  __m128i v73; // xmm1
  __m128i v74; // xmm15
  __m128i v75; // xmm1
  __m128i v76; // xmm13
  __m128i v77; // xmm3
  __m128i v78; // xmm6
  __m128i v79; // xmm3
  __m128i v80; // xmm3
  __m128i v81; // xmm6
  __m128i v82; // xmm0
  __m128i v83; // xmm6
  __m128i v84; // xmm6
  __m128i v85; // xmm0
  __m128i v86; // xmm2
  __m128i v87; // xmm1
  __m128i v88; // xmm6
  __m128i v89; // xmm0
  __m128i v90; // xmm0
  __m128i v91; // xmm2
  __m128i v92; // xmm0
  __m128i v93; // xmm0
  __m128i v94; // xmm1
  __m128i v95; // xmm0
  __m128i v96; // xmm0
  __m128i v97; // xmm2
  __m128i v98; // xmm0
  __m128i v99; // xmm0
  __m128i v100; // xmm7
  __m128i v101; // xmm0
  __m128i v102; // xmm0
  __m128i v103; // xmm2
  __m128i v104; // xmm0
  __m128i v105; // xmm8
  __m128i v106; // xmm3
  __m128i v107; // xmm0
  __m128i v108; // xmm0
  __m128i v109; // xmm2
  __m128i v110; // xmm0
  __m128i v111; // xmm0
  __m128i v112; // xmm0
  __m128i v113; // xmm5
  __m128i v114; // xmm5
  __m128i v115; // xmm1
  __m128i v116; // xmm1
  __m128i v117; // xmm2
  __m128i v118; // xmm12
  __m128i v119; // xmm1
  __m128i v120; // xmm13
  __m128i v121; // xmm2
  __m128i v122; // xmm1
  __m128i v123; // xmm11
  __m128i v124; // xmm7
  __m128i v125; // xmm1
  __m128i v126; // xmm4
  __m128i v127; // xmm2
  __m128i v128; // xmm3
  __m128i v129; // xmm1
  __m128i v130; // xmm2
  __m128i v131; // xmm6
  __m128i v132; // xmm1
  __m128i v133; // xmm15
  __m128i v134; // xmm3
  __m128i v135; // xmm14
  __m128i v136; // xmm8
  __m128i v137; // xmm14
  __m128i v138; // xmm0
  __m128i v139; // xmm15
  __m128i v140; // xmm9
  __m128i v141; // xmm15
  __m128i v142; // xmm0
  __m128i v143; // xmm6
  __m128i v144; // xmm3
  __m128i v145; // xmm0
  __m128i v146; // xmm0
  __m128i v147; // xmm7
  __m128i v148; // xmm0
  __m128i v149; // xmm3
  __m128i v150; // xmm7
  __m128i v151; // xmm6
  __m128i v152; // xmm3
  __m128i v153; // xmm3
  __m128i v154; // xmm6
  __m128i v155; // xmm7
  __m128i v156; // xmm6
  __m128i v157; // xmm7
  __m128i v158; // xmm1
  __m128i v159; // xmm3
  __m128i v160; // xmm0
  __m128i v161; // xmm0
  __m128i v162; // xmm5
  __m128i v163; // xmm3
  __m128i v164; // xmm12
  __m128i v165; // xmm3
  __m128i v166; // xmm13
  __m128i v167; // xmm6
  __m128i v168; // xmm3
  __m128i v169; // xmm1
  __m128i v170; // xmm2
  __m128i v171; // xmm4
  __m128i v172; // xmm0
  __m128i v173; // xmm11
  __m128i v174; // xmm2
  __m128i v175; // xmm11
  __m128i v176; // xmm7
  __m128i v177; // xmm4
  __m128i v178; // xmm0
  __m128i v179; // xmm7
  __m128i v180; // xmm4
  __m128i v181; // xmm11
  __m128i v182; // xmm2
  __m128i v183; // xmm8
  __m128i v184; // xmm1
  __m128i v185; // xmm7
  __m128i v186; // xmm1
  __m128i v187; // xmm5
  __m128i v188; // xmm3
  __m128i v189; // xmm1
  __m128i v190; // xmm0
  __m128i v191; // xmm1
  __m128i v192; // xmm3
  __m128i v193; // xmm7
  __m128i v194; // xmm3
  __m128i v195; // xmm3
  __m128i v196; // xmm7
  __m128i v197; // xmm5
  __m128i v198; // xmm15
  __m128i v199; // xmm3
  __m128i v200; // xmm9
  __m128i v201; // xmm8
  __m128i v202; // xmm9
  __m128i v203; // xmm1
  __m128i v204; // xmm15
  __m128i v205; // xmm14
  __m128i v206; // xmm15
  __m128i v207; // xmm7
  __m128i v208; // xmm3
  __m128i v209; // xmm5
  __m128i v210; // xmm3
  __m128i v211; // xmm3
  __m128i v212; // xmm5
  __m128i v213; // xmm6
  __m128i v214; // xmm5
  __m128i v215; // xmm5
  __m128i v216; // xmm13
  __m128i v217; // xmm1
  __m128i v218; // xmm7
  __m128i v219; // xmm5
  __m128i v220; // xmm1
  __m128i v221; // xmm3
  __m128i v222; // xmm1
  __m128i v223; // xmm1
  __m128i v224; // xmm3
  __m128i v225; // xmm12
  __m128i v226; // xmm6
  __m128i v227; // xmm12
  __m128i v228; // xmm13
  __m128i v229; // xmm1
  __m128i v230; // xmm7
  __m128i v231; // xmm1
  __m128i v232; // xmm15
  __m128i v233; // xmm3
  __m128i v234; // xmm5
  __m128i v235; // xmm13
  __m128i v236; // xmm0
  __m128i v237; // xmm6
  __m128i v238; // xmm12
  __m128i v239; // xmm7
  __m128i v240; // xmm5
  __m128i v241; // xmm10
  __m128i v242; // xmm5
  __m128i v243; // xmm3
  __m128i v244; // xmm9
  __m128i v245; // xmm3
  __m128i v246; // xmm5
  __m128i v247; // xmm14
  __m128i v248; // xmm15
  __m128i v249; // xmm14
  __m128i v250; // xmm5
  __m128i v251; // xmm0
  __m128i v252; // xmm10
  __m128i v253; // xmm2
  __m128i v254; // xmm5
  __m128i v255; // xmm4
  __m128i v256; // xmm11
  __m128i v257; // xmm8
  __m128i v258; // xmm11
  __m128i v259; // xmm3
  __m128i v260; // xmm13
  __m128i v261; // xmm9
  __m128i v262; // xmm13
  __m128i v263; // xmm7
  __m128i v264; // xmm14
  __m128i v265; // xmm6
  __m128i v266; // xmm4
  __m128i v267; // xmm3
  __m128i v268; // xmm1
  __m128i v269; // xmm5
  __m128i v270; // xmm1
  __m128i v271; // xmm10
  __m128i v272; // xmm3
  __m128i v273; // xmm4
  __m128i v274; // xmm3
  __m128i v275; // xmm10
  __m128i v276; // xmm1
  __m128i v277; // xmm3
  __m128i v278; // xmm6
  __m128i v279; // xmm12
  __m128i v280; // xmm6
  __m128i v281; // xmm3
  __m128i v282; // xmm7
  __m128i v283; // xmm4
  __m128i v284; // xmm7
  __m128i v285; // xmm5
  __m128i v286; // xmm3
  __m128i v287; // xmm2
  __m128i v288; // xmm9
  __m128i v289; // xmm2
  __m128i v290; // xmm3
  __m128i v291; // xmm0
  __m128i v292; // xmm8
  __m128i v293; // xmm0
  __m128i v294; // xmm1
  __m128i v295; // xmm11
  __m128i v296; // xmm5
  __m128i v297; // xmm1
  __m128i v298; // xmm13
  __m128i v299; // xmm1
  __m128i v300; // xmm3
  __m128i v301; // xmm2
  __m128i v302; // xmm3
  __int64 v303; // r9
  __int64 v304; // rbp
  __int16 v305; // cx
  __int16 v306; // ax
  __int16 v307; // dx
  __int16 v308; // ax
  __int16 v309; // bp
  __int16 v310; // dx
  int v311; // [rsp+0h] [rbp-450h]
  __int64 v312; // [rsp+8h] [rbp-448h]
  uint8_t *v313; // [rsp+10h] [rbp-440h]
  __m128i v314; // [rsp+18h] [rbp-438h] BYREF
  uint8_t *v315; // [rsp+30h] [rbp-420h]
  __m128i v316; // [rsp+38h] [rbp-418h] BYREF
  __int64 v317; // [rsp+50h] [rbp-400h]
  __m128i v318; // [rsp+58h] [rbp-3F8h] BYREF
  __m128i v319; // [rsp+68h] [rbp-3E8h] BYREF
  __m128i v320; // [rsp+78h] [rbp-3D8h] BYREF
  __m128i v321; // [rsp+88h] [rbp-3C8h] BYREF
  __m128i v322; // [rsp+98h] [rbp-3B8h] BYREF
  __m128i v323; // [rsp+A8h] [rbp-3A8h] BYREF
  __m128i v324; // [rsp+B8h] [rbp-398h] BYREF
  __m128i v325; // [rsp+C8h] [rbp-388h] BYREF
  __m128i v326; // [rsp+D8h] [rbp-378h] BYREF
  __m128i v327; // [rsp+E8h] [rbp-368h] BYREF
  __m128i v328; // [rsp+F8h] [rbp-358h] BYREF
  __m128i v329; // [rsp+108h] [rbp-348h] BYREF
  __m128i v330; // [rsp+118h] [rbp-338h] BYREF
  __m128i v331; // [rsp+128h] [rbp-328h] BYREF
  __m128i v332; // [rsp+138h] [rbp-318h] BYREF
  __m128i v333; // [rsp+148h] [rbp-308h] BYREF
  __m128i v334; // [rsp+158h] [rbp-2F8h]
  __m128i v335; // [rsp+168h] [rbp-2E8h]
  __m128i v336; // [rsp+178h] [rbp-2D8h]
  __m128i v337; // [rsp+188h] [rbp-2C8h]
  __m128i v338; // [rsp+198h] [rbp-2B8h]
  __m128i v339; // [rsp+1A8h] [rbp-2A8h]
  __m128i v340; // [rsp+1B8h] [rbp-298h]
  __m128i v341; // [rsp+1C8h] [rbp-288h]
  __m128i v342; // [rsp+1D8h] [rbp-278h]
  __m128i v343; // [rsp+1E8h] [rbp-268h]
  __m128i v344; // [rsp+1F8h] [rbp-258h]
  __m128i v345; // [rsp+208h] [rbp-248h]
  __m128i v346; // [rsp+218h] [rbp-238h]
  __m128i v347; // [rsp+228h] [rbp-228h]
  __m128i v348; // [rsp+238h] [rbp-218h]
  __m128i v349; // [rsp+248h] [rbp-208h]
  __m128i v350; // [rsp+258h] [rbp-1F8h]
  __m128i v351; // [rsp+268h] [rbp-1E8h]
  __m128i v352; // [rsp+278h] [rbp-1D8h]
  __m128i v353; // [rsp+288h] [rbp-1C8h]
  __m128i v354; // [rsp+298h] [rbp-1B8h]
  __m128i v355; // [rsp+2A8h] [rbp-1A8h]
  __m128i v356; // [rsp+2B8h] [rbp-198h]
  __m128i v357; // [rsp+2C8h] [rbp-188h]
  __m128i v358; // [rsp+2D8h] [rbp-178h]
  __m128i v359; // [rsp+2E8h] [rbp-168h]
  __m128i v360; // [rsp+2F8h] [rbp-158h] BYREF
  __m128i v361; // [rsp+308h] [rbp-148h]
  __m128i v362; // [rsp+318h] [rbp-138h] BYREF
  __m128i v363; // [rsp+328h] [rbp-128h]
  __m128i v364; // [rsp+338h] [rbp-118h]
  __m128i v365; // [rsp+348h] [rbp-108h]
  __m128i v366; // [rsp+358h] [rbp-F8h]
  __m128i v367; // [rsp+368h] [rbp-E8h]
  __m128i v368; // [rsp+378h] [rbp-D8h]
  __m128i v369; // [rsp+388h] [rbp-C8h]
  __m128i v370; // [rsp+398h] [rbp-B8h]
  __m128i v371; // [rsp+3A8h] [rbp-A8h]
  __m128i v372; // [rsp+3B8h] [rbp-98h]
  __m128i v373; // [rsp+3C8h] [rbp-88h]
  __m128i v374; // [rsp+3D8h] [rbp-78h]
  __m128i v375; // [rsp+3E8h] [rbp-68h]
  __m128i v376; // [rsp+3F8h] [rbp-58h]
  __m128i v377; // [rsp+408h] [rbp-48h]

  v5 = src_rgb0;
  v6 = src_stride_rgb;
  v7 = &src_rgb0[src_stride_rgb];
  if ( width < 2 )
  {
    v14 = dst_u;
    if ( (width & 1) == 0 )
      return;
    goto LABEL_22;
  }
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = 0;
  v315 = dst_v;
  v311 = width;
  if ( (unsigned int)(v8 + 1) >= 0x11 )
  {
    v314.m128i_i64[0] = (unsigned int)(v8 + 1);
    v15 = &dst_u[v8 + 1];
    v16 = (unsigned int)(width - 2) >> 1;
    v17 = dst_v;
    v18 = &dst_v[v16 + 1];
    v317 = v6;
    v19 = (unsigned __int64)&v5[8 * v16 + 7 + v6];
    v20 = v18 > dst_u;
    v312 = v16;
    v21 = (unsigned __int64)&v5[8 * v16 + 7];
    v22 = v15 > v17;
    v23 = v19 > (unsigned __int64)dst_u;
    v24 = v7 < v15;
    v313 = dst_u;
    v25 = v21 > (unsigned __int64)dst_u;
    v26 = v15 > v5;
    v27 = v19 > (unsigned __int64)v17;
    v28 = v21 > (unsigned __int64)v17;
    if ( v22 && v20 || v24 && v23 )
    {
      v10 = v5;
      dst_u = v313;
      v11 = v313;
      v12 = v315;
      v13 = v7;
      width = v311;
      v6 = v317;
    }
    else
    {
      v29 = v315;
      v6 = v317;
      if ( v26 && v25 || v7 < v18 && v27 || v18 > v5 && v28 )
      {
        v10 = v5;
        dst_u = v313;
        v11 = v313;
        v12 = v315;
        v13 = v7;
      }
      else
      {
        v30 = 16;
        if ( (v314.m128i_i8[0] & 0xF) != 0 )
          v30 = v314.m128i_i8[0] & 0xF;
        v31 = v314.m128i_i64[0] - v30;
        v10 = &v5[8 * (v314.m128i_i64[0] - v30)];
        dst_u = v313;
        v11 = &v313[v314.m128i_i64[0] - v30];
        v12 = &v315[v314.m128i_i64[0] - v30];
        v13 = &v7[8 * (v314.m128i_i64[0] - v30)];
        v9 = 2 * (v314.m128i_i32[0] - v30);
        v32 = 0;
        do
        {
          v322 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 64]);
          v324 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 80]);
          v320 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 96]);
          v33 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 112]);
          v34 = _mm_loadu_si128((const __m128i *)&v5[8 * v32]);
          v35 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 32]);
          v36 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 48]);
          v333 = _mm_loadu_si128((const __m128i *)&v5[8 * v32 + 16]);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3EAC10);
          v332 = v34;
          v38 = _mm_packus_epi16(_mm_and_si128(v34, si128), _mm_and_si128(v333, si128));
          v39 = _mm_packus_epi16(v38, v38);
          v330 = v36;
          v329 = v35;
          v40 = _mm_packus_epi16(_mm_and_si128(v35, si128), _mm_and_si128(v36, si128));
          v41 = _mm_packus_epi16(v40, v40);
          v39.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(v39, v39),
                               _mm_shuffle_epi32(_mm_packus_epi16(v41, v41), 229)).m128i_i64[0];
          v331 = v33;
          v42 = _mm_packus_epi16(_mm_and_si128(v320, si128), _mm_and_si128(v33, si128));
          v43 = _mm_packus_epi16(v42, v42);
          v44 = _mm_packus_epi16(_mm_and_si128(v322, si128), _mm_and_si128(v324, si128));
          v45 = _mm_packus_epi16(v44, v44);
          v46 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v45, v45), 164), _mm_packus_epi16(v43, v43));
          v46.m128i_i64[0] = v39.m128i_i64[0];
          v321 = _mm_loadu_si128((const __m128i *)&v7[8 * v32]);
          v319 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 16]);
          v325 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 32]);
          v323 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 48]);
          v47 = _mm_packus_epi16(_mm_and_si128(v321, si128), _mm_and_si128(v319, si128));
          v48 = _mm_packus_epi16(_mm_and_si128(v325, si128), _mm_and_si128(v323, si128));
          v326 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 112]);
          v49 = _mm_packus_epi16(v47, v47);
          v50 = _mm_packus_epi16(v48, v48);
          v49.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(v49, v49),
                               _mm_shuffle_epi32(_mm_packus_epi16(v50, v50), 229)).m128i_i64[0];
          v327 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 96]);
          v51 = _mm_packus_epi16(_mm_and_si128(v327, si128), _mm_and_si128(v326, si128));
          v328 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 80]);
          v318 = _mm_loadu_si128((const __m128i *)&v7[8 * v32 + 64]);
          v52 = _mm_packus_epi16(_mm_and_si128(v318, si128), _mm_and_si128(v328, si128));
          v53 = _mm_packus_epi16(v51, v51);
          v54 = _mm_packus_epi16(v52, v52);
          v55 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v54, v54), 164), _mm_packus_epi16(v53, v53));
          v55.m128i_i64[0] = v49.m128i_i64[0];
          v56 = _mm_unpacklo_epi8(v46, (__m128i)0LL);
          v57 = _mm_unpacklo_epi8(v55, (__m128i)0LL);
          v58 = _mm_add_epi32(_mm_unpacklo_epi16(v57, (__m128i)0LL), _mm_unpacklo_epi16(v56, (__m128i)0LL));
          v59 = _mm_add_epi32(_mm_unpackhi_epi16(v57, (__m128i)0LL), _mm_unpackhi_epi16(v56, (__m128i)0LL));
          v60 = _mm_unpackhi_epi8(v46, (__m128i)0LL);
          v61 = _mm_unpackhi_epi8(v55, (__m128i)0LL);
          v62 = _mm_add_epi32(_mm_unpacklo_epi16(v61, (__m128i)0LL), _mm_unpacklo_epi16(v60, (__m128i)0LL));
          v63 = _mm_add_epi32(_mm_unpackhi_epi16(v61, (__m128i)0LL), _mm_unpackhi_epi16(v60, (__m128i)0LL));
          v64 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v359 = _mm_and_si128(v333, v64);
          v377 = _mm_shuffle_epi32(v359, 231);
          v358 = _mm_and_si128(v34, v64);
          v376 = _mm_shuffle_epi32(v358, 231);
          v65 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
          v357 = _mm_and_si128(v36, v64);
          v375 = _mm_shuffle_epi32(v357, 212);
          v66 = _mm_load_si128((const __m128i *)&xmmword_3E8BC0);
          v356 = _mm_and_si128(v35, v64);
          v374 = _mm_shuffle_epi32(v356, 212);
          v54.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_or_si128(
                                 _mm_and_si128(_mm_packus_epi16(_mm_shufflelo_epi16(v376, 226), v376), v65),
                                 _mm_andnot_si128(v65, _mm_packus_epi16(_mm_shufflelo_epi16(v377, 36), v377))),
                               _mm_shuffle_epi32(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_packus_epi16(_mm_shufflehi_epi16(v374, 232), v374), v66),
                                   _mm_andnot_si128(v66, _mm_packus_epi16(_mm_shufflehi_epi16(v375, 132), v375))),
                                 229)).m128i_i64[0];
          v355 = _mm_and_si128(v33, v64);
          v373 = _mm_shuffle_epi32(v355, 212);
          v67 = _mm_shufflehi_epi16(v373, 132);
          v354 = _mm_and_si128(_mm_load_si128(&v320), v64);
          v372 = _mm_shuffle_epi32(v354, 212);
          v68 = _mm_load_si128((const __m128i *)&xmmword_3E5840);
          v69 = _mm_or_si128(
                  _mm_and_si128(_mm_packus_epi16(v65, _mm_shufflehi_epi16(v372, 232)), v68),
                  _mm_andnot_si128(v68, _mm_packus_epi16(v67, v67)));
          v353 = _mm_and_si128(_mm_load_si128(&v324), v64);
          v371 = _mm_shuffle_epi32(v353, 231);
          v70 = _mm_shufflelo_epi16(v371, 36);
          v71 = _mm_load_si128((const __m128i *)&xmmword_3E5E10);
          v72 = _mm_andnot_si128(v71, _mm_packus_epi16(v70, v70));
          v352 = _mm_and_si128(_mm_load_si128(&v322), v64);
          v370 = _mm_shuffle_epi32(v352, 231);
          v73 = _mm_shufflelo_epi16(v370, 226);
          v74 = v71;
          v75 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v73, v73), v71), v72), 164),
                  v69);
          v75.m128i_i64[0] = v54.m128i_i64[0];
          v351 = _mm_and_si128(_mm_load_si128(&v319), v64);
          v369 = _mm_shuffle_epi32(v351, 231);
          v350 = _mm_and_si128(_mm_load_si128(&v321), v64);
          v368 = _mm_shuffle_epi32(v350, 231);
          v349 = _mm_and_si128(_mm_load_si128(&v323), v64);
          v367 = _mm_shuffle_epi32(v349, 212);
          v348 = _mm_and_si128(_mm_load_si128(&v325), v64);
          v366 = _mm_shuffle_epi32(v348, 212);
          v76 = _mm_load_si128((const __m128i *)&xmmword_3E8BC0);
          v347 = _mm_and_si128(_mm_load_si128(&v326), v64);
          v365 = _mm_shuffle_epi32(v347, 212);
          v77 = _mm_shufflehi_epi16(v365, 132);
          v78 = _mm_andnot_si128(v68, _mm_packus_epi16(v77, v77));
          v346 = _mm_and_si128(_mm_load_si128(&v327), v64);
          v364 = _mm_shuffle_epi32(v346, 212);
          v79 = _mm_shufflehi_epi16(v364, 232);
          v80 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v79, v79), v68), v78);
          v345 = _mm_and_si128(_mm_load_si128(&v328), v64);
          v363 = _mm_shuffle_epi32(v345, 231);
          v81 = _mm_shufflelo_epi16(v363, 36);
          v82 = _mm_andnot_si128(v71, _mm_packus_epi16(v81, v81));
          v344 = _mm_and_si128(_mm_load_si128(&v318), v64);
          v361 = _mm_shuffle_epi32(v344, 231);
          v83 = _mm_shufflelo_epi16(v361, 226);
          v84 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v83, v83), v71), v82), 164),
                  v80);
          v84.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_or_si128(
                                 _mm_and_si128(_mm_packus_epi16(_mm_shufflelo_epi16(v368, 226), v368), v65),
                                 _mm_andnot_si128(v65, _mm_packus_epi16(_mm_shufflelo_epi16(v369, 36), v369))),
                               _mm_shuffle_epi32(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_packus_epi16(_mm_shufflehi_epi16(v366, 232), v366), v76),
                                   _mm_andnot_si128(v76, _mm_packus_epi16(_mm_shufflehi_epi16(v367, 132), v367))),
                                 229)).m128i_i64[0];
          v85 = _mm_unpacklo_epi8(v75, (__m128i)0LL);
          v86 = _mm_unpacklo_epi8(v84, (__m128i)0LL);
          v87 = _mm_unpackhi_epi8(v75, (__m128i)0LL);
          v88 = _mm_unpackhi_epi8(v84, (__m128i)0LL);
          v362 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(
                       _mm_add_epi32(_mm_unpackhi_epi16(v88, (__m128i)0LL), _mm_unpackhi_epi16(v87, (__m128i)0LL)),
                       (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v63, (__m128i)-1LL), 1u));
          v314 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(
                       _mm_add_epi32(_mm_unpacklo_epi16(v88, (__m128i)0LL), _mm_unpacklo_epi16(v87, (__m128i)0LL)),
                       (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v62, (__m128i)-1LL), 1u));
          v360 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(
                       _mm_add_epi32(_mm_unpackhi_epi16(v86, (__m128i)0LL), _mm_unpackhi_epi16(v85, (__m128i)0LL)),
                       (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v59, (__m128i)-1LL), 1u));
          v316 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(
                       _mm_add_epi32(_mm_unpacklo_epi16(v86, (__m128i)0LL), _mm_unpacklo_epi16(v85, (__m128i)0LL)),
                       (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v58, (__m128i)-1LL), 1u));
          v89 = _mm_load_si128(&v333);
          v343 = _mm_unpackhi_epi8(v89, (__m128i)0LL);
          v333 = _mm_unpacklo_epi8(v89, (__m128i)0LL);
          v90 = _mm_unpacklo_epi16(v333, v343);
          v91 = _mm_andnot_si128(v65, _mm_packus_epi16(v90, v90));
          v92 = _mm_load_si128(&v332);
          v342 = _mm_unpackhi_epi8(v92, (__m128i)0LL);
          v332 = _mm_unpacklo_epi8(v92, (__m128i)0LL);
          v93 = _mm_unpacklo_epi16(v332, v342);
          v94 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v93, 229), v93), v65), v91);
          v95 = _mm_load_si128(&v330);
          v341 = _mm_unpackhi_epi8(v95, (__m128i)0LL);
          v330 = _mm_unpacklo_epi8(v95, (__m128i)0LL);
          v96 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v330, v341), 68);
          v97 = _mm_andnot_si128(v76, _mm_packus_epi16(v96, v96));
          v98 = _mm_load_si128(&v329);
          v340 = _mm_unpackhi_epi8(v98, (__m128i)0LL);
          v329 = _mm_unpacklo_epi8(v98, (__m128i)0LL);
          v99 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v329, v340), 212);
          v100 = v76;
          v94.m128i_i64[0] = _mm_unpacklo_epi32(
                               v94,
                               _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v99, v99), v76), v97), 229)).m128i_i64[0];
          v101 = _mm_load_si128(&v331);
          v339 = _mm_unpackhi_epi8(v101, (__m128i)0LL);
          v331 = _mm_unpacklo_epi8(v101, (__m128i)0LL);
          v102 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v331, v339), 68);
          v103 = _mm_andnot_si128(v68, _mm_packus_epi16(v102, v102));
          v104 = _mm_load_si128(&v320);
          v338 = _mm_unpackhi_epi8(v104, (__m128i)0LL);
          v320 = _mm_unpacklo_epi8(v104, (__m128i)0LL);
          v105 = v68;
          v106 = _mm_or_si128(
                   _mm_and_si128(_mm_packus_epi16(v338, _mm_shuffle_epi32(_mm_unpacklo_epi16(v320, v338), 212)), v68),
                   v103);
          v107 = _mm_load_si128(&v324);
          v337 = _mm_unpackhi_epi8(v107, (__m128i)0LL);
          v324 = _mm_unpacklo_epi8(v107, (__m128i)0LL);
          v108 = _mm_unpacklo_epi16(v324, v337);
          v109 = _mm_andnot_si128(v74, _mm_packus_epi16(v108, v108));
          v110 = _mm_load_si128(&v322);
          v336 = _mm_unpackhi_epi8(v110, (__m128i)0LL);
          v322 = _mm_unpacklo_epi8(v110, (__m128i)0LL);
          v111 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v322, v336), 229);
          v112 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v111, v111), v74), v109), 164),
                   v106);
          v112.m128i_i64[0] = v94.m128i_i64[0];
          v113 = _mm_load_si128(&v319);
          v335 = _mm_unpackhi_epi8(v113, (__m128i)0LL);
          v114 = _mm_unpacklo_epi8(v113, (__m128i)0LL);
          v115 = _mm_load_si128(&v321);
          v319 = _mm_unpackhi_epi8(v115, (__m128i)0LL);
          v321 = _mm_unpacklo_epi8(v115, (__m128i)0LL);
          v116 = _mm_load_si128(&v323);
          v334 = _mm_unpackhi_epi8(v116, (__m128i)0LL);
          v323 = _mm_unpacklo_epi8(v116, (__m128i)0LL);
          v117 = _mm_load_si128(&v325);
          v118 = _mm_unpackhi_epi8(v117, (__m128i)0LL);
          v325 = _mm_unpacklo_epi8(v117, (__m128i)0LL);
          v62.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_or_si128(
                                 _mm_and_si128(
                                   _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi16(v321, v319), 229), v112),
                                   v65),
                                 _mm_andnot_si128(v65, _mm_packus_epi16(_mm_unpacklo_epi16(v114, v335), v112))),
                               _mm_shuffle_epi32(
                                 _mm_or_si128(
                                   _mm_and_si128(
                                     _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi16(v325, v118), 212), v112),
                                     v76),
                                   _mm_andnot_si128(
                                     v76,
                                     _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi16(v323, v334), 68), v112))),
                                 229)).m128i_i64[0];
          v119 = _mm_load_si128(&v326);
          v120 = _mm_unpackhi_epi8(v119, (__m128i)0LL);
          v326 = _mm_unpacklo_epi8(v119, (__m128i)0LL);
          v121 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v326, v120), 68);
          v122 = _mm_load_si128(&v327);
          v123 = _mm_unpackhi_epi8(v122, (__m128i)0LL);
          v327 = _mm_unpacklo_epi8(v122, (__m128i)0LL);
          v124 = _mm_or_si128(
                   _mm_and_si128(_mm_packus_epi16(v100, _mm_shuffle_epi32(_mm_unpacklo_epi16(v327, v123), 212)), v105),
                   _mm_andnot_si128(v105, _mm_packus_epi16(v121, v121)));
          v125 = _mm_load_si128(&v328);
          v126 = _mm_unpackhi_epi8(v125, (__m128i)0LL);
          v328 = _mm_unpacklo_epi8(v125, (__m128i)0LL);
          v127 = _mm_unpacklo_epi16(v328, v126);
          v128 = _mm_andnot_si128(v74, _mm_packus_epi16(v127, v127));
          v129 = _mm_load_si128(&v318);
          v130 = _mm_unpackhi_epi8(v129, (__m128i)0LL);
          v318 = _mm_unpacklo_epi8(v129, (__m128i)0LL);
          v131 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v318, v130), 229);
          v132 = v74;
          v133 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v131, v131), v74), v128), 164),
                   v124);
          v133.m128i_i64[0] = v62.m128i_i64[0];
          v134 = _mm_unpacklo_epi8(v112, (__m128i)0LL);
          v135 = _mm_unpacklo_epi8(v133, (__m128i)0LL);
          v136 = _mm_add_epi32(_mm_unpacklo_epi16(v135, (__m128i)0LL), _mm_unpacklo_epi16(v134, (__m128i)0LL));
          v137 = _mm_add_epi32(_mm_unpackhi_epi16(v135, (__m128i)0LL), _mm_unpackhi_epi16(v134, (__m128i)0LL));
          v138 = _mm_unpackhi_epi8(v112, (__m128i)0LL);
          v139 = _mm_unpackhi_epi8(v133, (__m128i)0LL);
          v140 = _mm_add_epi32(_mm_unpacklo_epi16(v139, (__m128i)0LL), _mm_unpacklo_epi16(v138, (__m128i)0LL));
          v141 = _mm_add_epi32(_mm_unpackhi_epi16(v139, (__m128i)0LL), _mm_unpackhi_epi16(v138, (__m128i)0LL));
          v142 = _mm_unpackhi_epi16(_mm_load_si128(&v333), v343);
          v143 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
          v144 = _mm_andnot_si128(v143, _mm_packus_epi16(v142, v142));
          v145 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v332), v342), 229);
          v146 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v145, v145), v143), v144);
          v147 = _mm_load_si128((const __m128i *)&xmmword_3E8BC0);
          v148 = _mm_unpacklo_epi32(
                   v146,
                   _mm_shuffle_epi32(
                     _mm_or_si128(
                       _mm_and_si128(
                         _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v329), v340), 212), v146),
                         v147),
                       _mm_andnot_si128(
                         v147,
                         _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v330), v341), 68), v146))),
                     229));
          v149 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v331), v339), 68);
          v150 = _mm_load_si128((const __m128i *)&xmmword_3E5840);
          v151 = _mm_andnot_si128(v150, _mm_packus_epi16(v149, v149));
          v152 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v320), v338), 212);
          v153 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v152, v152), v150), v151);
          v154 = _mm_unpackhi_epi16(_mm_load_si128(&v324), v337);
          v155 = _mm_andnot_si128(v132, _mm_packus_epi16(v154, v154));
          v156 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v322), v336), 229);
          v157 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v156, v156), v132), v155), 164),
                   v153);
          v157.m128i_i64[0] = v148.m128i_i64[0];
          v158 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
          v159 = _mm_andnot_si128(v158, _mm_packus_epi16(_mm_unpackhi_epi16(v114, v335), v148));
          v160 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v321), v319), 229);
          v161 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v160, v160), v158), v159);
          v162 = _mm_load_si128((const __m128i *)&xmmword_3E8BC0);
          v163 = _mm_and_si128(
                   _mm_packus_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v325), v118), 212), v161),
                   v162);
          v164 = v162;
          v161.m128i_i64[0] = _mm_unpacklo_epi32(
                                v161,
                                _mm_shuffle_epi32(
                                  _mm_or_si128(
                                    v163,
                                    _mm_andnot_si128(
                                      v162,
                                      _mm_packus_epi16(
                                        _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v323), v334), 68),
                                        v161))),
                                  229)).m128i_i64[0];
          v165 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v326), v120), 68);
          v166 = _mm_load_si128((const __m128i *)&xmmword_3E5840);
          v167 = _mm_andnot_si128(v166, _mm_packus_epi16(v165, v165));
          v168 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v327), v123), 212);
          v169 = _mm_load_si128((const __m128i *)&xmmword_3E5E10);
          v170 = _mm_shuffle_epi32(_mm_unpackhi_epi16(_mm_load_si128(&v318), v130), 229);
          v171 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(
                     _mm_or_si128(
                       _mm_and_si128(_mm_packus_epi16(v170, v170), v169),
                       _mm_andnot_si128(v169, _mm_packus_epi16(v126, _mm_unpackhi_epi16(_mm_load_si128(&v328), v126)))),
                     164),
                   _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v168, v168), v166), v167));
          v171.m128i_i64[0] = v161.m128i_i64[0];
          v172 = _mm_unpacklo_epi8(v157, (__m128i)0LL);
          v173 = _mm_unpacklo_epi8(v171, (__m128i)0LL);
          v174 = _mm_add_epi32(_mm_unpacklo_epi16(v173, (__m128i)0LL), _mm_unpacklo_epi16(v172, (__m128i)0LL));
          v175 = _mm_add_epi32(_mm_unpackhi_epi16(v173, (__m128i)0LL), _mm_unpackhi_epi16(v172, (__m128i)0LL));
          v176 = _mm_unpackhi_epi8(v157, (__m128i)0LL);
          v177 = _mm_unpackhi_epi8(v171, (__m128i)0LL);
          v178 = _mm_add_epi32(_mm_unpacklo_epi16(v177, (__m128i)0LL), _mm_unpacklo_epi16(v176, (__m128i)0LL));
          v179 = _mm_unpackhi_epi16(v176, (__m128i)0LL);
          v180 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v177, (__m128i)0LL), v179), (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v141, (__m128i)-1LL), 1u));
          v318 = _mm_add_epi32(
                   _mm_srli_epi32(_mm_sub_epi32(v178, (__m128i)-1LL), 1u),
                   _mm_srli_epi32(_mm_sub_epi32(v140, (__m128i)-1LL), 1u));
          v181 = _mm_add_epi32(
                   _mm_srli_epi32(_mm_sub_epi32(v175, (__m128i)-1LL), 1u),
                   _mm_srli_epi32(_mm_sub_epi32(v137, (__m128i)-1LL), 1u));
          v182 = _mm_add_epi32(
                   _mm_srli_epi32(_mm_sub_epi32(v174, (__m128i)-1LL), 1u),
                   _mm_srli_epi32(_mm_sub_epi32(v136, (__m128i)-1LL), 1u));
          v183 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
          v184 = _mm_shufflehi_epi16(_mm_shuffle_epi32(v355, 36), 116);
          v185 = _mm_or_si128(
                   _mm_and_si128(_mm_packus_epi16(v179, _mm_shufflehi_epi16(_mm_shuffle_epi32(v354, 36), 231)), v166),
                   _mm_andnot_si128(v166, _mm_packus_epi16(v184, v184)));
          v186 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v353, 232), 212);
          v187 = _mm_load_si128((const __m128i *)&xmmword_3E5E10);
          v188 = _mm_andnot_si128(v187, _mm_packus_epi16(v186, v186));
          v189 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v352, 232), 237);
          v190 = v187;
          v191 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v189, v189), v187), v188), 164),
                   v185);
          v191.m128i_i64[0] = _mm_unpacklo_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(
                                    _mm_packus_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v358, 232), 237), v318),
                                    v183),
                                  _mm_andnot_si128(
                                    v183,
                                    _mm_packus_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v359, 232), 212), v318))),
                                _mm_shuffle_epi32(
                                  _mm_or_si128(
                                    _mm_and_si128(
                                      _mm_packus_epi16(_mm_shufflehi_epi16(_mm_shuffle_epi32(v356, 36), 231), v318),
                                      v164),
                                    _mm_andnot_si128(
                                      v164,
                                      _mm_packus_epi16(_mm_shufflehi_epi16(_mm_shuffle_epi32(v357, 36), 116), v318))),
                                  229)).m128i_i64[0];
          v167.m128i_i64[0] = _mm_unpacklo_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(
                                    _mm_packus_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v350, 232), 237), v187),
                                    v183),
                                  _mm_andnot_si128(
                                    v183,
                                    _mm_packus_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v351, 232), 212), v187))),
                                _mm_shuffle_epi32(
                                  _mm_or_si128(
                                    _mm_and_si128(
                                      _mm_packus_epi16(_mm_shufflehi_epi16(_mm_shuffle_epi32(v348, 36), 231), v187),
                                      v164),
                                    _mm_andnot_si128(
                                      v164,
                                      _mm_packus_epi16(_mm_shufflehi_epi16(_mm_shuffle_epi32(v349, 36), 116), v187))),
                                  229)).m128i_i64[0];
          v192 = _mm_shufflehi_epi16(_mm_shuffle_epi32(v347, 36), 116);
          v193 = _mm_andnot_si128(v166, _mm_packus_epi16(v192, v192));
          v194 = _mm_shufflehi_epi16(_mm_shuffle_epi32(v346, 36), 231);
          v195 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v194, v194), v166), v193);
          v196 = _mm_andnot_si128(v187, _mm_packus_epi16(v183, _mm_shufflelo_epi16(_mm_shuffle_epi32(v345, 232), 212)));
          v197 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v344, 232), 237);
          v198 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v197, v197), v190), v196), 164),
                   v195);
          v198.m128i_i64[0] = v167.m128i_i64[0];
          v199 = _mm_unpackhi_epi8(v191, (__m128i)0LL);
          v200 = _mm_unpackhi_epi8(v198, (__m128i)0LL);
          v201 = _mm_add_epi32(_mm_unpacklo_epi16(v200, (__m128i)0LL), _mm_unpacklo_epi16(v199, (__m128i)0LL));
          v202 = _mm_add_epi32(_mm_unpackhi_epi16(v200, (__m128i)0LL), _mm_unpackhi_epi16(v199, (__m128i)0LL));
          v203 = _mm_unpacklo_epi8(v191, (__m128i)0LL);
          v204 = _mm_unpacklo_epi8(v198, (__m128i)0LL);
          v205 = _mm_add_epi32(_mm_unpacklo_epi16(v204, (__m128i)0LL), _mm_unpacklo_epi16(v203, (__m128i)0LL));
          v206 = _mm_add_epi32(_mm_unpackhi_epi16(v204, (__m128i)0LL), _mm_unpackhi_epi16(v203, (__m128i)0LL));
          v207 = _mm_load_si128((const __m128i *)&xmmword_3E8510);
          v208 = _mm_shufflehi_epi16(v373, 212);
          v209 = _mm_andnot_si128(v166, _mm_packus_epi16(v208, v208));
          v210 = _mm_shufflehi_epi16(v372, 237);
          v211 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v210, v210), v166), v209);
          v212 = _mm_shufflelo_epi16(v371, 116);
          v213 = _mm_andnot_si128(v190, _mm_packus_epi16(v212, v212));
          v214 = _mm_shufflelo_epi16(v370, 231);
          v215 = _mm_or_si128(_mm_and_si128(_mm_packus_epi16(v214, v214), v190), v213);
          v216 = _mm_unpackhi_epi32(_mm_shuffle_epi32(v215, 164), v211);
          v216.m128i_i64[0] = _mm_unpacklo_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(_mm_packus_epi16(_mm_shufflelo_epi16(v376, 231), v190), v207),
                                  _mm_andnot_si128(v207, _mm_packus_epi16(_mm_shufflelo_epi16(v377, 116), v190))),
                                _mm_shuffle_epi32(
                                  _mm_or_si128(
                                    _mm_and_si128(_mm_packus_epi16(_mm_shufflehi_epi16(v374, 237), v190), v164),
                                    _mm_andnot_si128(v164, _mm_packus_epi16(_mm_shufflehi_epi16(v375, 212), v190))),
                                  229)).m128i_i64[0];
          v213.m128i_i64[0] = _mm_unpacklo_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(_mm_packus_epi16(_mm_shufflelo_epi16(v368, 231), v190), v207),
                                  _mm_andnot_si128(v207, _mm_packus_epi16(_mm_shufflelo_epi16(v369, 116), v190))),
                                _mm_shuffle_epi32(
                                  _mm_or_si128(
                                    _mm_and_si128(_mm_packus_epi16(_mm_shufflehi_epi16(v366, 237), v190), v164),
                                    _mm_andnot_si128(v164, _mm_packus_epi16(_mm_shufflehi_epi16(v367, 212), v190))),
                                  229)).m128i_i64[0];
          v217 = _mm_shufflehi_epi16(v365, 212);
          v218 = _mm_load_si128((const __m128i *)&xmmword_3E5840);
          v219 = _mm_or_si128(
                   _mm_and_si128(_mm_packus_epi16(v215, _mm_shufflehi_epi16(v364, 237)), v218),
                   _mm_andnot_si128(v218, _mm_packus_epi16(v217, v217)));
          v220 = _mm_shufflelo_epi16(v363, 116);
          v221 = _mm_andnot_si128(v190, _mm_packus_epi16(v220, v220));
          v222 = _mm_shufflelo_epi16(v361, 231);
          v223 = _mm_unpackhi_epi32(
                   _mm_shuffle_epi32(_mm_or_si128(_mm_and_si128(_mm_packus_epi16(v222, v222), v190), v221), 164),
                   v219);
          v224 = _mm_unpackhi_epi8(v216, (__m128i)0LL);
          v223.m128i_i64[0] = v213.m128i_i64[0];
          v225 = _mm_unpackhi_epi8(v223, (__m128i)0LL);
          v226 = _mm_add_epi32(_mm_unpacklo_epi16(v225, (__m128i)0LL), _mm_unpacklo_epi16(v224, (__m128i)0LL));
          v227 = _mm_add_epi32(_mm_unpackhi_epi16(v225, (__m128i)0LL), _mm_unpackhi_epi16(v224, (__m128i)0LL));
          v228 = _mm_unpacklo_epi8(v216, (__m128i)0LL);
          v229 = _mm_unpacklo_epi8(v223, (__m128i)0LL);
          v230 = _mm_add_epi32(_mm_unpacklo_epi16(v229, (__m128i)0LL), _mm_unpacklo_epi16(v228, (__m128i)0LL));
          v231 = _mm_add_epi32(
                   _mm_srli_epi32(
                     _mm_sub_epi32(
                       _mm_add_epi32(_mm_unpackhi_epi16(v229, (__m128i)0LL), _mm_unpackhi_epi16(v228, (__m128i)0LL)),
                       (__m128i)-1LL),
                     1u),
                   _mm_srli_epi32(_mm_sub_epi32(v206, (__m128i)-1LL), 1u));
          v232 = _mm_sub_epi32(_mm_load_si128(&v362), (__m128i)-1LL);
          v233 = _mm_sub_epi32(_mm_load_si128(&v314), (__m128i)-1LL);
          v234 = _mm_sub_epi32(_mm_load_si128(&v360), (__m128i)-1LL);
          v316 = _mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(&v316), (__m128i)-1LL), 1u);
          v235 = _mm_srli_epi32(v234, 1u);
          v314 = _mm_srli_epi32(v233, 1u);
          v236 = _mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(&v318), (__m128i)-1LL), 1u);
          v237 = _mm_srli_epi32(
                   _mm_sub_epi32(
                     _mm_add_epi32(
                       _mm_srli_epi32(_mm_sub_epi32(v226, (__m128i)-1LL), 1u),
                       _mm_srli_epi32(_mm_sub_epi32(v201, (__m128i)-1LL), 1u)),
                     (__m128i)-1LL),
                   1u);
          v238 = _mm_srli_epi32(
                   _mm_sub_epi32(
                     _mm_add_epi32(
                       _mm_srli_epi32(_mm_sub_epi32(v227, (__m128i)-1LL), 1u),
                       _mm_srli_epi32(_mm_sub_epi32(v202, (__m128i)-1LL), 1u)),
                     (__m128i)-1LL),
                   1u);
          v239 = _mm_srli_epi32(
                   _mm_sub_epi32(
                     _mm_add_epi32(
                       _mm_srli_epi32(_mm_sub_epi32(v230, (__m128i)-1LL), 1u),
                       _mm_srli_epi32(_mm_sub_epi32(v205, (__m128i)-1LL), 1u)),
                     (__m128i)-1LL),
                   1u);
          v240 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v314 = _mm_packus_epi16(
                   _mm_and_si128(_mm_load_si128(&v314), v240),
                   _mm_and_si128(_mm_srli_epi32(v232, 1u), v240));
          v316 = _mm_packus_epi16(_mm_and_si128(_mm_load_si128(&v316), v240), _mm_and_si128(v235, v240));
          v241 = _mm_load_si128((const __m128i *)&xmmword_3E7040);
          v242 = _mm_mulhi_epi16(v316, v241);
          v243 = _mm_mullo_epi16(v316, v241);
          v244 = _mm_unpacklo_epi16(v243, v242);
          v245 = _mm_unpackhi_epi16(v243, v242);
          v246 = _mm_mulhi_epi16(v314, v241);
          v247 = _mm_mullo_epi16(v314, v241);
          v248 = _mm_unpacklo_epi16(v247, v246);
          v249 = _mm_unpackhi_epi16(v247, v246);
          v250 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v251 = _mm_packus_epi16(
                   _mm_and_si128(v236, v250),
                   _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(v180, (__m128i)-1LL), 1u), v250));
          v252 = v250;
          v253 = _mm_packus_epi16(
                   _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(v182, (__m128i)-1LL), 1u), v250),
                   _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(v181, (__m128i)-1LL), 1u), v250));
          v254 = _mm_load_si128((const __m128i *)&xmmword_3E9BF0);
          v255 = _mm_mulhi_epi16(v253, v254);
          v256 = _mm_mullo_epi16(v253, v254);
          v257 = _mm_add_epi32(_mm_unpacklo_epi16(v256, v255), v244);
          v258 = _mm_add_epi32(_mm_unpackhi_epi16(v256, v255), v245);
          v259 = _mm_mulhi_epi16(v251, v254);
          v260 = _mm_mullo_epi16(v251, v254);
          v261 = _mm_add_epi32(_mm_unpacklo_epi16(v260, v259), v248);
          v262 = _mm_add_epi32(_mm_unpackhi_epi16(v260, v259), v249);
          v263 = _mm_packus_epi16(
                   _mm_and_si128(v239, v252),
                   _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(v231, (__m128i)-1LL), 1u), v252));
          v264 = v252;
          v265 = _mm_packus_epi16(_mm_and_si128(v237, v252), _mm_and_si128(v238, v252));
          v266 = _mm_load_si128((const __m128i *)&xmmword_3EAB20);
          v267 = _mm_mulhi_epi16(v265, v266);
          v268 = _mm_mullo_epi16(v265, v266);
          v269 = _mm_unpackhi_epi16(v268, v267);
          v270 = _mm_unpacklo_epi16(v268, v267);
          v271 = _mm_mulhi_epi16(v263, v266);
          v272 = _mm_mullo_epi16(v263, v266);
          v273 = _mm_unpackhi_epi16(v272, v271);
          v274 = _mm_unpacklo_epi16(v272, v271);
          v275 = _mm_load_si128((const __m128i *)&xmmword_3EA3F0);
          *(__m128i *)&v313[v32] = _mm_packus_epi16(
                                     _mm_packus_epi16(
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v274, v275), v257), 8u),
                                         v264),
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v273, v275), v258), 8u),
                                         v264)),
                                     _mm_packus_epi16(
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v270, v275), v261), 8u),
                                         v264),
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v269, v275), v262), 8u),
                                         v264)));
          v276 = _mm_load_si128((const __m128i *)&xmmword_3E7040);
          v277 = _mm_mulhi_epi16(v265, v276);
          v278 = _mm_mullo_epi16(v265, v276);
          v279 = _mm_unpackhi_epi16(v278, v277);
          v280 = _mm_unpacklo_epi16(v278, v277);
          v281 = _mm_mulhi_epi16(v263, v276);
          v282 = _mm_mullo_epi16(v263, v276);
          v283 = _mm_unpackhi_epi16(v282, v281);
          v284 = _mm_unpacklo_epi16(v282, v281);
          v285 = _mm_load_si128((const __m128i *)&xmmword_3EB0F0);
          v286 = _mm_mulhi_epi16(v253, v285);
          v287 = _mm_mullo_epi16(v253, v285);
          v288 = _mm_unpacklo_epi16(v287, v286);
          v289 = _mm_unpackhi_epi16(v287, v286);
          v290 = _mm_mulhi_epi16(v251, v285);
          v291 = _mm_mullo_epi16(v251, v285);
          v292 = _mm_unpacklo_epi16(v291, v290);
          v293 = _mm_unpackhi_epi16(v291, v290);
          v294 = _mm_load_si128(&v316);
          v295 = _mm_load_si128((const __m128i *)&xmmword_3E5850);
          v296 = _mm_mulhi_epi16(v294, v295);
          v297 = _mm_mullo_epi16(v294, v295);
          v298 = _mm_add_epi32(_mm_unpacklo_epi16(v297, v296), v288);
          v299 = _mm_add_epi32(_mm_unpackhi_epi16(v297, v296), v289);
          v300 = _mm_load_si128(&v314);
          v301 = _mm_mulhi_epi16(v300, v295);
          v302 = _mm_mullo_epi16(v300, v295);
          *(__m128i *)&v29[v32] = _mm_packus_epi16(
                                    _mm_packus_epi16(
                                      _mm_and_si128(
                                        _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v284, v275), v298), 8u),
                                        v264),
                                      _mm_and_si128(
                                        _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v283, v275), v299), 8u),
                                        v264)),
                                    _mm_packus_epi16(
                                      _mm_and_si128(
                                        _mm_srli_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(v280, v275),
                                            _mm_add_epi32(_mm_unpacklo_epi16(v302, v301), v292)),
                                          8u),
                                        v264),
                                      _mm_and_si128(
                                        _mm_srli_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(v279, v275),
                                            _mm_add_epi32(_mm_unpackhi_epi16(v302, v301), v293)),
                                          8u),
                                        v264)));
          v32 += 16;
        }
        while ( v31 != v32 );
      }
      width = v311;
    }
    v8 = v312;
  }
  else
  {
    v10 = src_rgb0;
    v11 = dst_u;
    v12 = dst_v;
    v13 = v7;
  }
  v303 = v6 + 8 * v8 + 8;
  v14 = &dst_u[v8 + 1];
  v316.m128i_i64[0] = v8 + 1;
  v304 = 0;
  v314.m128i_i64[0] = (__int64)v12;
  do
  {
    v305 = (unsigned __int8)((((v10[8 * v304] + (unsigned int)v13[8 * v304] + 1) >> 1)
                            + ((v10[8 * v304 + 4] + (unsigned int)v13[8 * v304 + 4] + 1) >> 1)
                            + 1) >> 1);
    v306 = (unsigned __int8)((((v10[8 * v304 + 1] + (unsigned int)v13[8 * v304 + 1] + 1) >> 1)
                            + ((v10[8 * v304 + 5] + (unsigned int)v13[8 * v304 + 5] + 1) >> 1)
                            + 1) >> 1);
    v307 = (unsigned __int8)((((v10[8 * v304 + 2] + (unsigned int)v13[8 * v304 + 2] + 1) >> 1)
                            + ((v10[8 * v304 + 6] + (unsigned int)v13[8 * v304 + 6] + 1) >> 1)
                            + 1) >> 1);
    v11[v304] = (unsigned __int16)(-43 * v307 + 127 * v305 - 84 * v306 - 32640) >> 8;
    *(_BYTE *)(v314.m128i_i64[0] + v304) = (unsigned __int16)(-107 * v306 - 20 * v305 + 127 * v307 - 32640) >> 8;
    v9 += 2;
    ++v304;
  }
  while ( v9 < width - 1 );
  v7 = &v5[v303];
  dst_v = &v315[v316.m128i_i64[0]];
  v5 += 8 * v8 + 8;
  if ( (v311 & 1) != 0 )
  {
LABEL_22:
    v308 = (unsigned __int8)((*v5 + (unsigned int)*v7 + 1) >> 1);
    v309 = (unsigned __int8)((v5[1] + (unsigned int)v7[1] + 1) >> 1);
    v310 = (unsigned __int8)((v5[2] + (unsigned int)v7[2] + 1) >> 1);
    *v14 = (unsigned __int16)(-43 * v310 + 127 * v308 - 84 * v309 - 32640) >> 8;
    *dst_v = (unsigned __int16)(-107 * v309 - 20 * v308 + 127 * v310 - 32640) >> 8;
  }
}


// Address: 0x24fcdd0 | Name: RGB565ToYRow_C
void __fastcall RGB565ToYRow_C(const uint8_t *src_rgb565, uint8_t *dst_y, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r11
  uint8_t *v5; // rbp
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rdi
  unsigned __int8 v9; // al
  __int64 v10; // rcx
  __m128i si128; // xmm11
  __m128i v12; // xmm12
  __m128i v13; // xmm13
  __m128i v14; // xmm14
  __m128i v15; // xmm15
  __m128i v16; // xmm6
  __m128i v17; // xmm0
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm2
  __m128i v21; // xmm9
  __m128i v22; // xmm7
  __m128i v23; // xmm3
  __m128i v24; // xmm4
  __m128i v25; // xmm9
  __m128i v26; // xmm3
  __m128i v27; // xmm7
  __m128i v28; // xmm5
  __m128i v29; // xmm7
  __m128i v30; // xmm4
  __m128i v31; // xmm9
  __m128i v32; // xmm2
  __m128i v33; // xmm3

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10 || &src_rgb565[2 * v3 + 2] > dst_y && &dst_y[v3 + 1] > src_rgb565 )
    {
      v4 = src_rgb565;
      v5 = dst_y;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v9 = (8 * v4[2 * v8 + 1]) & 0x38;
        v5[v8] = (unsigned __int16)(66 * ((v4[2 * v8 + 1] >> 5) | v4[2 * v8 + 1] & 0xF8)
                                  + 25 * (unsigned __int8)((8 * v4[2 * v8]) | (v4[2 * v8] >> 2) & 7)
                                  + 129 * (unsigned __int8)((4 * (v9 | (v4[2 * v8] >> 5))) | (v9 >> 4))
                                  + 4224) >> 8;
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_rgb565[2 * v6];
    v5 = &dst_y[v6];
    v10 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
    v12 = _mm_load_si128((const __m128i *)&xmmword_3E9900);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E7970);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3EB470);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E7980);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E81B0);
    v17 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    do
    {
      v18 = _mm_loadu_si128((const __m128i *)&src_rgb565[2 * v10]);
      v19 = _mm_loadu_si128((const __m128i *)&src_rgb565[2 * v10 + 16]);
      v20 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v21 = _mm_packus_epi16(_mm_and_si128(v18, v20), _mm_and_si128(v19, v20));
      v22 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v23 = _mm_and_si128(_mm_slli_epi16(v22, 3u), (__m128i)xmmword_3EA000);
      v24 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v21, 5u), si128), v23);
      v25 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v21, 2u), si128), _mm_and_si128(_mm_slli_epi16(v21, 3u), v12));
      v26 = _mm_or_si128(
              _mm_and_si128(_mm_srli_epi16(v23, 4u), (__m128i)xmmword_3EA020),
              _mm_and_si128(_mm_slli_epi16(v24, 2u), (__m128i)xmmword_3E78B0));
      v27 = _mm_or_si128(_mm_and_si128(v22, v12), _mm_and_si128(_mm_srli_epi16(v22, 5u), si128));
      v28 = _mm_mullo_epi16(_mm_unpacklo_epi8(v27, (__m128i)0LL), v13);
      v29 = _mm_mullo_epi16(_mm_unpackhi_epi8(v27, (__m128i)0LL), v13);
      v30 = _mm_mullo_epi16(_mm_unpacklo_epi8(v25, (__m128i)0LL), v15);
      v31 = _mm_mullo_epi16(_mm_unpackhi_epi8(v25, (__m128i)0LL), v15);
      v32 = _mm_mullo_epi16(_mm_unpackhi_epi8(v26, (__m128i)0LL), v14);
      v33 = _mm_mullo_epi16(_mm_unpacklo_epi8(v26, (__m128i)0LL), v14);
      *(__m128i *)&dst_y[v10] = _mm_packus_epi16(
                                  _mm_packus_epi16(
                                    _mm_and_si128(
                                      _mm_srli_epi32(
                                        _mm_add_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_unpacklo_epi16(v30, (__m128i)0LL),
                                              _mm_unpacklo_epi16(v28, (__m128i)0LL)),
                                            v16),
                                          _mm_unpacklo_epi16(v33, (__m128i)0LL)),
                                        8u),
                                      v17),
                                    _mm_and_si128(
                                      _mm_srli_epi32(
                                        _mm_add_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_unpackhi_epi16(v30, (__m128i)0LL),
                                              _mm_unpackhi_epi16(v28, (__m128i)0LL)),
                                            v16),
                                          _mm_unpackhi_epi16(v33, (__m128i)0LL)),
                                        8u),
                                      v17)),
                                  _mm_packus_epi16(
                                    _mm_and_si128(
                                      _mm_srli_epi32(
                                        _mm_add_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_unpacklo_epi16(v31, (__m128i)0LL),
                                              _mm_unpacklo_epi16(v29, (__m128i)0LL)),
                                            v16),
                                          _mm_unpacklo_epi16(v32, (__m128i)0LL)),
                                        8u),
                                      v17),
                                    _mm_and_si128(
                                      _mm_srli_epi32(
                                        _mm_add_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_unpackhi_epi16(v31, (__m128i)0LL),
                                              _mm_unpackhi_epi16(v29, (__m128i)0LL)),
                                            v16),
                                          _mm_unpackhi_epi16(v32, (__m128i)0LL)),
                                        8u),
                                      v17)));
      v10 += 16;
    }
    while ( v6 != v10 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24fd130 | Name: ARGB1555ToYRow_C
void __fastcall ARGB1555ToYRow_C(const uint8_t *src_argb1555, uint8_t *dst_y, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // rbp
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __m128i si128; // xmm14
  __m128i v11; // xmm15
  __m128i v12; // xmm11
  __m128i v13; // xmm12
  __m128i v14; // xmm13
  __m128i v15; // xmm10
  __m128i v16; // xmm0
  __m128i v17; // xmm2
  __m128i v18; // xmm3
  __m128i v19; // xmm5
  __m128i v20; // xmm8
  __m128i v21; // xmm7
  __m128i v22; // xmm3
  __m128i v23; // xmm8
  __m128i v24; // xmm3
  __m128i v25; // xmm7
  __m128i v26; // xmm2
  __m128i v27; // xmm7
  __m128i v28; // xmm6
  __m128i v29; // xmm8
  __m128i v30; // xmm5
  __m128i v31; // xmm3

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10 || &src_argb1555[2 * v3 + 2] > dst_y && &dst_y[v3 + 1] > src_argb1555 )
    {
      v4 = src_argb1555;
      v5 = dst_y;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v5[v8] = (unsigned __int16)(66 * ((2 * v4[2 * v8 + 1]) & 0xF8 | (v4[2 * v8 + 1] >> 4) & 7)
                                  + 25 * (unsigned __int8)((8 * v4[2 * v8]) | (v4[2 * v8] >> 2) & 7)
                                  + 129
                                  * (unsigned __int8)((8 * ((v4[2 * v8] >> 5) | (8 * v4[2 * v8 + 1]) & 0x18))
                                                    | ((unsigned __int8)((v4[2 * v8] >> 5) | (8 * v4[2 * v8 + 1]) & 0x18) >> 2))
                                  + 4224) >> 8;
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_argb1555[2 * v6];
    v5 = &dst_y[v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E9900);
    v12 = _mm_load_si128((const __m128i *)&xmmword_3E7970);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3EB470);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3E7980);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E81B0);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    do
    {
      v17 = _mm_loadu_si128((const __m128i *)&src_argb1555[2 * v9]);
      v18 = _mm_loadu_si128((const __m128i *)&src_argb1555[2 * v9 + 16]);
      v19 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v20 = _mm_packus_epi16(_mm_and_si128(v17, v19), _mm_and_si128(v18, v19));
      v21 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v17, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v22 = _mm_or_si128(
              _mm_and_si128(_mm_slli_epi16(v21, 3u), (__m128i)xmmword_3E8500),
              _mm_and_si128(_mm_srli_epi16(v20, 5u), si128));
      v23 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v20, 2u), si128), _mm_and_si128(_mm_slli_epi16(v20, 3u), v11));
      v24 = _mm_or_si128(
              _mm_and_si128(_mm_srli_epi16(v22, 2u), (__m128i)xmmword_3E9540),
              _mm_and_si128(_mm_slli_epi16(v22, 3u), v11));
      v25 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v21, 4u), si128), _mm_and_si128(_mm_add_epi8(v21, v21), v11));
      v26 = _mm_mullo_epi16(_mm_unpacklo_epi8(v25, (__m128i)0LL), v12);
      v27 = _mm_mullo_epi16(_mm_unpackhi_epi8(v25, (__m128i)0LL), v12);
      v28 = _mm_mullo_epi16(_mm_unpacklo_epi8(v23, (__m128i)0LL), v14);
      v29 = _mm_mullo_epi16(_mm_unpackhi_epi8(v23, (__m128i)0LL), v14);
      v30 = _mm_mullo_epi16(_mm_unpackhi_epi8(v24, (__m128i)0LL), v13);
      v31 = _mm_mullo_epi16(_mm_unpacklo_epi8(v24, (__m128i)0LL), v13);
      *(__m128i *)&dst_y[v9] = _mm_packus_epi16(
                                 _mm_packus_epi16(
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpacklo_epi16(v28, (__m128i)0LL),
                                             _mm_unpacklo_epi16(v26, (__m128i)0LL)),
                                           v15),
                                         _mm_unpacklo_epi16(v31, (__m128i)0LL)),
                                       8u),
                                     v16),
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpackhi_epi16(v28, (__m128i)0LL),
                                             _mm_unpackhi_epi16(v26, (__m128i)0LL)),
                                           v15),
                                         _mm_unpackhi_epi16(v31, (__m128i)0LL)),
                                       8u),
                                     v16)),
                                 _mm_packus_epi16(
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpacklo_epi16(v29, (__m128i)0LL),
                                             _mm_unpacklo_epi16(v27, (__m128i)0LL)),
                                           v15),
                                         _mm_unpacklo_epi16(v30, (__m128i)0LL)),
                                       8u),
                                     v16),
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpackhi_epi16(v29, (__m128i)0LL),
                                             _mm_unpackhi_epi16(v27, (__m128i)0LL)),
                                           v15),
                                         _mm_unpackhi_epi16(v30, (__m128i)0LL)),
                                       8u),
                                     v16)));
      v9 += 16;
    }
    while ( v6 != v9 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24fd4a0 | Name: ARGB4444ToYRow_C
void __fastcall ARGB4444ToYRow_C(const uint8_t *src_argb4444, uint8_t *dst_y, int width)
{
  __int64 v3; // rax
  const uint8_t *v4; // r10
  uint8_t *v5; // rbp
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __m128i si128; // xmm8
  __m128i v11; // xmm12
  __m128i v12; // xmm13
  __m128i v13; // xmm9
  __m128i v14; // xmm10
  __m128i v15; // xmm11
  __m128i v16; // xmm14
  __m128i v17; // xmm15
  __m128i v18; // xmm2
  __m128i v19; // xmm3
  __m128i v20; // xmm7
  __m128i v21; // xmm6
  __m128i v22; // xmm2
  __m128i v23; // xmm7
  __m128i v24; // xmm6
  __m128i v25; // xmm5
  __m128i v26; // xmm7
  __m128i v27; // xmm4
  __m128i v28; // xmm2
  __m128i v29; // xmm0
  __m128i v30; // xmm6

  if ( width > 0 )
  {
    v3 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v3 + 1) < 0x10 || &src_argb4444[2 * v3 + 2] > dst_y && &dst_y[v3 + 1] > src_argb4444 )
    {
      v4 = src_argb4444;
      v5 = dst_y;
      LODWORD(v6) = 0;
LABEL_6:
      v7 = width - v6;
      v8 = 0;
      do
      {
        v5[v8] = (unsigned __int16)(129 * ((v4[2 * v8] >> 4) | v4[2 * v8] & 0xF0)
                                  + 25 * (v4[2 * v8] & 0xF | (unsigned __int8)(16 * v4[2 * v8]))
                                  + 66 * (v4[2 * v8 + 1] & 0xF | (unsigned __int8)(16 * v4[2 * v8 + 1]))
                                  + 4224) >> 8;
        ++v8;
      }
      while ( v7 != (_DWORD)v8 );
      return;
    }
    v6 = v3 + 1 - (width & 0xF);
    v4 = &src_argb4444[2 * v6];
    v5 = &dst_y[v6];
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
    v12 = _mm_load_si128((const __m128i *)&xmmword_3E8250);
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E7970);
    v14 = _mm_load_si128((const __m128i *)&xmmword_3EB470);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E7980);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E81B0);
    v17 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    do
    {
      v18 = _mm_loadu_si128((const __m128i *)&src_argb4444[2 * v9]);
      v19 = _mm_loadu_si128((const __m128i *)&src_argb4444[2 * v9 + 16]);
      v20 = _mm_packus_epi16(_mm_and_si128(v18, si128), _mm_and_si128(v19, si128));
      v21 = _mm_packus_epi16(
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v18, (__m128i)0LL), 231), 231),
                    232),
                  177)),
              _mm_unpacklo_epi64(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177),
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v19, (__m128i)0LL), 231), 231),
                    232),
                  177)));
      v22 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v20, 4u), v12), _mm_and_si128(v20, v11));
      v23 = _mm_or_si128(_mm_and_si128(v20, v12), _mm_and_si128(_mm_srli_epi16(v20, 4u), v11));
      v24 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v21, 4u), v12), _mm_and_si128(v21, v11));
      v25 = _mm_mullo_epi16(_mm_unpacklo_epi8(v23, (__m128i)0LL), v14);
      v26 = _mm_mullo_epi16(_mm_unpackhi_epi8(v23, (__m128i)0LL), v14);
      v27 = _mm_mullo_epi16(_mm_unpacklo_epi8(v22, (__m128i)0LL), v15);
      v28 = _mm_mullo_epi16(_mm_unpackhi_epi8(v22, (__m128i)0LL), v15);
      v29 = _mm_mullo_epi16(_mm_unpackhi_epi8(v24, (__m128i)0LL), v13);
      v30 = _mm_mullo_epi16(_mm_unpacklo_epi8(v24, (__m128i)0LL), v13);
      *(__m128i *)&dst_y[v9] = _mm_packus_epi16(
                                 _mm_packus_epi16(
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpacklo_epi16(v27, (__m128i)0LL),
                                             _mm_unpacklo_epi16(v25, (__m128i)0LL)),
                                           v16),
                                         _mm_unpacklo_epi16(v30, (__m128i)0LL)),
                                       8u),
                                     v17),
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpackhi_epi16(v27, (__m128i)0LL),
                                             _mm_unpackhi_epi16(v25, (__m128i)0LL)),
                                           v16),
                                         _mm_unpackhi_epi16(v30, (__m128i)0LL)),
                                       8u),
                                     v17)),
                                 _mm_packus_epi16(
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpacklo_epi16(v28, (__m128i)0LL),
                                             _mm_unpacklo_epi16(v26, (__m128i)0LL)),
                                           v16),
                                         _mm_unpacklo_epi16(v29, (__m128i)0LL)),
                                       8u),
                                     v17),
                                   _mm_and_si128(
                                     _mm_srli_epi32(
                                       _mm_add_epi32(
                                         _mm_add_epi32(
                                           _mm_add_epi32(
                                             _mm_unpackhi_epi16(v28, (__m128i)0LL),
                                             _mm_unpackhi_epi16(v26, (__m128i)0LL)),
                                           v16),
                                         _mm_unpackhi_epi16(v29, (__m128i)0LL)),
                                       8u),
                                     v17)));
      v9 += 16;
    }
    while ( v6 != v9 );
    if ( (width & 0xF) != 0 )
      goto LABEL_6;
  }
}


// Address: 0x24fd7b0 | Name: RGB565ToUVRow_C
void __fastcall RGB565ToUVRow_C(
        const uint8_t *src_rgb565,
        int src_stride_rgb565,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __int64 v5; // rax
  const uint8_t *v6; // rbp
  __int64 v7; // rbx
  int v8; // r13d
  const uint8_t *v9; // r12
  uint8_t *v10; // rsi
  uint8_t *v11; // rdi
  uint8_t *v12; // rsi
  uint8_t *v13; // r8
  const uint8_t *v14; // rax
  bool v15; // r14
  const uint8_t *v16; // r10
  bool v17; // r15
  bool v18; // r12
  bool v19; // bl
  bool v20; // r11
  bool v21; // r9
  bool v22; // dl
  bool v23; // si
  bool v24; // r10
  bool v25; // al
  __int64 v26; // r10
  __int64 v27; // rax
  const uint8_t *v28; // r9
  __int64 v29; // rdx
  __m128i v30; // xmm4
  __m128i v31; // xmm7
  __m128i v32; // xmm2
  __m128i v33; // xmm6
  __m128i si128; // xmm5
  __m128i v35; // xmm0
  __m128i v36; // xmm9
  __m128i v37; // xmm11
  __m128i v38; // xmm10
  __m128i v39; // xmm12
  __m128i v40; // xmm13
  __m128i v41; // xmm5
  __m128i v42; // xmm14
  __m128i v43; // xmm3
  __m128i v44; // xmm15
  __m128i v45; // xmm5
  __m128i v46; // xmm8
  __m128i v47; // xmm3
  __m128i v48; // xmm2
  __m128i v49; // xmm2
  __m128i v50; // xmm3
  __m128i v51; // xmm4
  __m128i v52; // xmm4
  __m128i v53; // xmm1
  __m128i v54; // xmm0
  __m128i v55; // xmm3
  __m128i v56; // xmm1
  __m128i v57; // xmm0
  __m128i v58; // xmm4
  __m128i v59; // xmm2
  __m128i v60; // xmm10
  __m128i v61; // xmm5
  __m128i v62; // xmm15
  __m128i v63; // xmm6
  __m128i v64; // xmm1
  __m128i v65; // xmm0
  __m128i v66; // xmm9
  __m128i v67; // xmm0
  __m128i v68; // xmm11
  __m128i v69; // xmm12
  __m128i v70; // xmm8
  __m128i v71; // xmm3
  __m128i v72; // xmm6
  __m128i v73; // xmm13
  __m128i v74; // xmm3
  __m128i v75; // xmm0
  __m128i v76; // xmm0
  __m128i v77; // xmm2
  __m128i v78; // xmm3
  __m128d v79; // xmm14
  __m128i v80; // xmm0
  __m128i v81; // xmm7
  __m128i v82; // xmm10
  __m128d v83; // xmm15
  __m128i v84; // xmm0
  __m128i v85; // xmm0
  __m128i v86; // xmm2
  __m128i v87; // xmm3
  __m128i v88; // xmm6
  __m128i v89; // xmm3
  __m128i v90; // xmm5
  __m128i v91; // xmm10
  __m128i v92; // xmm7
  __m128i v93; // xmm6
  __m128i v94; // xmm1
  __m128i v95; // xmm10
  __m128i v96; // xmm6
  __m128i v97; // xmm0
  __m128i v98; // xmm14
  __m128i v99; // xmm10
  __m128i v100; // xmm11
  __m128i v101; // xmm15
  __m128i v102; // xmm2
  __m128i v103; // xmm0
  __m128i v104; // xmm1
  __m128i v105; // xmm8
  __m128i v106; // xmm1
  __m128i v107; // xmm7
  __m128i v108; // xmm0
  __m128i v109; // xmm4
  __m128i v110; // xmm5
  __m128i v111; // xmm4
  __m128i v112; // xmm9
  __m128i v113; // xmm3
  __m128i v114; // xmm2
  __m128i v115; // xmm0
  __m128i v116; // xmm13
  __m128i v117; // xmm0
  __m128i v118; // xmm6
  __m128i v119; // xmm14
  __m128i v120; // xmm2
  __m128i v121; // xmm3
  __m128i v122; // xmm2
  __m128i v123; // xmm11
  __m128i v124; // xmm5
  __m128i v125; // xmm0
  __m128i v126; // xmm1
  __m128i v127; // xmm8
  __m128i v128; // xmm1
  __m128i v129; // xmm9
  __m128i v130; // xmm6
  __m128i v131; // xmm2
  __m128i v132; // xmm0
  __m128i v133; // xmm15
  __m128i v134; // xmm1
  __m128i v135; // xmm15
  __m128i v136; // xmm0
  __m128i v137; // xmm7
  __m128i v138; // xmm3
  __m128i v139; // xmm7
  __m128i v140; // xmm5
  __m128i v141; // xmm12
  __m128i v142; // xmm2
  __m128i v143; // xmm5
  __m128i v144; // xmm0
  __m128i v145; // xmm9
  __m128i v146; // xmm2
  __m128i v147; // xmm10
  __int64 v148; // rbp
  unsigned __int8 v149; // cl
  unsigned __int8 v150; // bl
  __int16 v151; // cx
  __int16 v152; // ax
  __int16 v153; // bx
  uint8_t v154; // si
  uint8_t *v155; // r10
  uint8_t *v156; // r11
  unsigned __int8 v157; // al
  __int16 v158; // cx
  __int16 v159; // ax
  __int16 v160; // dx
  const uint8_t *v161; // [rsp+0h] [rbp-F8h]
  int v162; // [rsp+8h] [rbp-F0h]
  uint8_t *v163; // [rsp+10h] [rbp-E8h]
  uint8_t *v164; // [rsp+18h] [rbp-E0h]
  __m128i v165; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v166; // [rsp+38h] [rbp-C0h]
  __int64 v167; // [rsp+40h] [rbp-B8h]
  __int64 v168; // [rsp+48h] [rbp-B0h]
  __int64 v169; // [rsp+50h] [rbp-A8h]
  __int64 v170; // [rsp+58h] [rbp-A0h]
  __m128i v171; // [rsp+60h] [rbp-98h]
  __m128i v172; // [rsp+70h] [rbp-88h]
  __m128i v173; // [rsp+80h] [rbp-78h]
  __m128i v174; // [rsp+90h] [rbp-68h] BYREF
  __m128i v175; // [rsp+A0h] [rbp-58h] BYREF
  __m128i v176; // [rsp+B0h] [rbp-48h]

  v5 = src_stride_rgb565;
  v6 = &src_rgb565[src_stride_rgb565];
  if ( width < 2 )
    goto LABEL_19;
  v7 = (unsigned int)(width - 2) >> 1;
  v170 = 4 * v7 + 4;
  v169 = src_stride_rgb565 + 4 * v7 + 4;
  v168 = v7 + 1;
  v8 = 0;
  v164 = dst_v;
  v163 = dst_u;
  v167 = v7;
  v161 = src_rgb565;
  if ( (unsigned int)(v7 + 1) < 0x10 )
  {
    v9 = src_rgb565;
    v10 = dst_u;
    v11 = dst_v;
LABEL_15:
    v28 = v6;
    goto LABEL_16;
  }
  v166 = (unsigned int)(v7 + 1);
  v162 = width;
  v12 = &dst_u[v7 + 1];
  v13 = &dst_v[v7 + 1];
  v14 = &src_rgb565[4 * v7 + 4 + v5];
  v15 = v13 > dst_u;
  v16 = &src_rgb565[4 * v7 + 4];
  v17 = v12 > dst_v;
  v18 = v14 > dst_u;
  v19 = v6 < v12;
  v20 = v16 > dst_u;
  v21 = v12 > src_rgb565;
  v22 = v14 > dst_v;
  v23 = v6 < v13;
  v24 = v16 > dst_v;
  v25 = v13 > src_rgb565;
  if ( (!v17 || !v15) && (!v19 || !v18) )
  {
    width = v162;
    if ( v21 && v20 )
    {
      v9 = src_rgb565;
    }
    else
    {
      if ( (!v23 || !v22) && (!v25 || !v24) )
      {
        v26 = v166;
        v27 = (unsigned int)v166 & 0xFFFFFFF0;
        v9 = &src_rgb565[4 * v27];
        v10 = &v163[v27];
        v11 = &dst_v[v27];
        v28 = &v6[4 * v27];
        v8 = 2 * (v166 & 0xFFFFFFF0);
        v29 = 0;
        do
        {
          v30 = _mm_loadu_si128((const __m128i *)&v161[4 * v29]);
          v31 = _mm_loadu_si128((const __m128i *)&v161[4 * v29 + 16]);
          v32 = _mm_loadu_si128((const __m128i *)&v161[4 * v29 + 32]);
          v33 = _mm_loadu_si128((const __m128i *)&v161[4 * v29 + 48]);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v35 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v30, si128), _mm_and_si128(v31, si128)),
                  _mm_packus_epi16(_mm_and_si128(v32, si128), _mm_and_si128(v33, si128)));
          v165 = _mm_unpackhi_epi8(v30, (__m128i)0LL);
          v36 = _mm_unpacklo_epi8(v30, (__m128i)0LL);
          v37 = _mm_unpackhi_epi8(v31, (__m128i)0LL);
          v38 = _mm_unpacklo_epi8(v31, (__m128i)0LL);
          v39 = _mm_unpackhi_epi8(v33, (__m128i)0LL);
          v40 = _mm_unpacklo_epi8(v33, (__m128i)0LL);
          v41 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v40, 232), 212),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v39, 232), 212));
          v42 = _mm_unpackhi_epi8(v32, (__m128i)0LL);
          v43 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v42, 232), 237);
          v44 = _mm_unpacklo_epi8(v32, (__m128i)0LL);
          v45 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v41,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v44, 232), 237), v43)),
                    164),
                  _mm_packus_epi16(v43, v41));
          v45.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v36, 232), 237),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v165, 232), 237)),
                                 v35),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v38, 232), 212),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v37, 232), 212)),
                                   v35),
                                 229)).m128i_i64[0];
          v46 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v47 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v33, v46), 231), 231), 36),
                  27);
          v48 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v32, v46), 231), 231), 232),
                  177);
          v49 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v48, v48), 164), _mm_packus_epi16(v47, v47));
          v49.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_shufflelo_epi16(
                                   _mm_shuffle_epi32(
                                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v30, v46), 231), 231),
                                     232),
                                   177),
                                 v35),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflehi_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v31, v46), 231), 231),
                                       36),
                                     27),
                                   v35),
                                 229)).m128i_i64[0];
          v50 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v39, 231), 116);
          v51 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v42, 231), 231);
          v52 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v51,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v44, 231), 231), v51)),
                    164),
                  _mm_packus_epi16(v50, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v40, 231), 116), v50)));
          v52.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v36, 231), 231),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v165, 231), 231)),
                                 v35),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v38, 231), 116),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v37, 231), 116)),
                                   v35),
                                 229)).m128i_i64[0];
          v175 = v35;
          v53 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
          v54 = _mm_and_si128(_mm_srli_epi16(v35, 5u), v53);
          v55 = v53;
          v56 = _mm_load_si128((const __m128i *)&xmmword_3EA000);
          v165 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v45, 3u), v56), v54);
          v57 = _mm_load_si128((const __m128i *)&xmmword_3E7930);
          v174 = v49;
          v176 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v52, 3u), v56), _mm_and_si128(_mm_srli_epi16(v49, 5u), v55));
          v58 = _mm_add_epi8(_mm_and_si128(_mm_srli_epi16(v52, 3u), v57), _mm_and_si128(_mm_srli_epi16(v45, 3u), v57));
          v59 = _mm_loadu_si128((const __m128i *)&v6[4 * v29]);
          v60 = _mm_loadu_si128((const __m128i *)&v6[4 * v29 + 16]);
          v61 = _mm_loadu_si128((const __m128i *)&v6[4 * v29 + 32]);
          v62 = _mm_loadu_si128((const __m128i *)&v6[4 * v29 + 48]);
          v63 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v64 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v59, v63), _mm_and_si128(v60, v63)),
                  _mm_packus_epi16(_mm_and_si128(v61, v63), _mm_and_si128(v62, v63)));
          v173 = _mm_unpackhi_epi8(v59, (__m128i)0LL);
          v172 = _mm_unpacklo_epi8(v59, (__m128i)0LL);
          v65 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v172, 232), 237),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v173, 232), 237));
          v171 = _mm_unpackhi_epi8(v60, (__m128i)0LL);
          v66 = _mm_unpacklo_epi8(v60, (__m128i)0LL);
          v67 = _mm_packus_epi16(v65, v65);
          v68 = _mm_unpackhi_epi8(v62, (__m128i)0LL);
          v69 = _mm_unpacklo_epi8(v62, (__m128i)0LL);
          v70 = _mm_unpackhi_epi8(v61, (__m128i)0LL);
          v71 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v70, 232), 237);
          v72 = _mm_unpacklo_epi8(v61, (__m128i)0LL);
          v73 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      (__m128i)0LL,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v72, 232), 237), v71)),
                    164),
                  _mm_packus_epi16(
                    v71,
                    _mm_unpacklo_epi32(
                      _mm_shufflelo_epi16(_mm_shuffle_epi32(v69, 232), 212),
                      _mm_shufflelo_epi16(_mm_shuffle_epi32(v68, 232), 212))));
          v73.m128i_i64[0] = _mm_unpacklo_epi32(
                               v67,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v66, 232), 212),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v171, 232), 212)),
                                   v67),
                                 229)).m128i_i64[0];
          v74 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v75 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v59, v74), 231), 231), 232),
                  177);
          v76 = _mm_packus_epi16(v75, v75);
          v76.m128i_i64[0] = _mm_unpacklo_epi32(
                               v76,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflehi_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v60, v74), 231), 231),
                                       36),
                                     27),
                                   v76),
                                 229)).m128i_i64[0];
          v77 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v62, v74), 231), 231), 36),
                  27);
          v78 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v61, v74), 231), 231), 232),
                  177);
          v79 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_packus_epi16(v78, v78), 164),
                           _mm_packus_epi16(v77, v77));
          v79.m128d_f64[0] = *(double *)v76.m128i_i64;
          v80 = _mm_load_si128((const __m128i *)&xmmword_3E7930);
          v81 = _mm_and_si128(_mm_load_si128(&v175), v80);
          v82 = _mm_and_si128(_mm_load_si128(&v174), v80);
          v83 = (__m128d)v80;
          v84 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v172, 231), 231),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v173, 231), 231));
          v85 = _mm_packus_epi16(v84, v84);
          v86 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v68, 231), 116);
          v87 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v70, 231), 231);
          v88 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v87,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v72, 231), 231), v87)),
                    164),
                  _mm_packus_epi16(v86, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v69, 231), 116), v86)));
          v88.m128i_i64[0] = _mm_unpacklo_epi32(
                               v85,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v66, 231), 116),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v171, 231), 116)),
                                   v85),
                                 229)).m128i_i64[0];
          v89 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
          v90 = _mm_load_si128((const __m128i *)&xmmword_3EA000);
          v91 = _mm_add_epi8(
                  (__m128i)_mm_and_pd(v79, v83),
                  _mm_add_epi8(_mm_add_epi8(_mm_and_si128(v64, (__m128i)v83), v81), v82));
          v92 = _mm_add_epi8(
                  _mm_or_si128(
                    _mm_and_si128(_mm_slli_epi16(v88, 3u), v90),
                    _mm_and_si128(_mm_srli_epi16((__m128i)v79, 5u), v89)),
                  _mm_add_epi8(
                    _mm_add_epi8(
                      _mm_or_si128(
                        _mm_and_si128(_mm_slli_epi16(v73, 3u), v90),
                        _mm_and_si128(_mm_srli_epi16(v64, 5u), v89)),
                      v165),
                    v176));
          v93 = _mm_add_epi8(
                  _mm_add_epi8(
                    _mm_and_si128(_mm_srli_epi16(v88, 3u), (__m128i)v83),
                    _mm_and_si128(_mm_srli_epi16(v73, 3u), (__m128i)v83)),
                  v58);
          v94 = _mm_load_si128((const __m128i *)&xmmword_3EA380);
          v95 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v91, 6u), v94), _mm_add_epi8(v91, v91));
          v96 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v93, 6u), v94), _mm_add_epi8(v93, v93));
          v165 = _mm_unpacklo_epi8(v95, (__m128i)0LL);
          v97 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v98 = _mm_mullo_epi16(v165, v97);
          v99 = _mm_unpackhi_epi8(v95, (__m128i)0LL);
          v100 = _mm_mullo_epi16(v99, v97);
          v101 = _mm_unpackhi_epi8(v92, (__m128i)0LL);
          v102 = _mm_load_si128((const __m128i *)&xmmword_3EA400);
          v103 = _mm_mulhi_epi16(v101, v102);
          v104 = _mm_mullo_epi16(v101, v102);
          v105 = _mm_unpackhi_epi16(v104, v103);
          v106 = _mm_unpacklo_epi16(v104, v103);
          v107 = _mm_unpacklo_epi8(v92, (__m128i)0LL);
          v108 = _mm_mulhi_epi16(v107, v102);
          v109 = _mm_mullo_epi16(v107, v102);
          v110 = _mm_unpackhi_epi16(v109, v108);
          v111 = _mm_unpacklo_epi16(v109, v108);
          v112 = _mm_unpacklo_epi8(v96, (__m128i)0LL);
          v113 = _mm_load_si128((const __m128i *)&xmmword_3E8850);
          v114 = _mm_mulhi_epi16(v112, v113);
          v115 = _mm_mullo_epi16(v112, v113);
          v116 = _mm_add_epi32(_mm_unpacklo_epi16(v115, v114), _mm_unpacklo_epi16(v98, (__m128i)0LL));
          v117 = _mm_add_epi32(_mm_unpackhi_epi16(v115, v114), _mm_unpackhi_epi16(v98, (__m128i)0LL));
          v118 = _mm_unpackhi_epi8(v96, (__m128i)xmmword_3E5050);
          v119 = _mm_mulhi_epi16(v118, v113);
          v120 = _mm_mullo_epi16(v118, v113);
          v121 = _mm_add_epi32(_mm_unpacklo_epi16(v120, v119), _mm_unpacklo_epi16(v100, (__m128i)xmmword_3E5050));
          v122 = _mm_add_epi32(_mm_unpackhi_epi16(v120, v119), _mm_unpackhi_epi16(v100, (__m128i)xmmword_3E5050));
          v123 = _mm_load_si128((const __m128i *)&xmmword_3EA3F0);
          v124 = _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v110, v123), v117), 8u);
          v125 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v126 = _mm_packus_epi16(
                   _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v106, v123), v121), 8u), v125),
                   _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v105, v123), v122), 8u), v125));
          v127 = v125;
          *(__m128i *)&v163[v29] = _mm_packus_epi16(
                                     _mm_packus_epi16(
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v111, v123), v116), 8u),
                                         v125),
                                       _mm_and_si128(v124, v125)),
                                     v126);
          v128 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v129 = _mm_mullo_epi16(v112, v128);
          v130 = _mm_mullo_epi16(v118, v128);
          v131 = _mm_load_si128((const __m128i *)&xmmword_3E8BD0);
          v132 = _mm_mulhi_epi16(v101, v131);
          v133 = _mm_mullo_epi16(v101, v131);
          v134 = _mm_unpackhi_epi16(v133, v132);
          v135 = _mm_unpacklo_epi16(v133, v132);
          v136 = _mm_mulhi_epi16(v107, v131);
          v137 = _mm_mullo_epi16(v107, v131);
          v138 = _mm_unpackhi_epi16(v137, v136);
          v139 = _mm_unpacklo_epi16(v137, v136);
          v140 = _mm_load_si128(&v165);
          v141 = _mm_load_si128((const __m128i *)&xmmword_3E8BE0);
          v142 = _mm_mulhi_epi16(v140, v141);
          v143 = _mm_mullo_epi16(v140, v141);
          v144 = _mm_add_epi32(_mm_unpacklo_epi16(v143, v142), _mm_unpacklo_epi16(v129, (__m128i)0LL));
          v145 = _mm_add_epi32(_mm_unpackhi_epi16(v143, v142), _mm_unpackhi_epi16(v129, (__m128i)0LL));
          v146 = _mm_mulhi_epi16(v99, v141);
          v147 = _mm_mullo_epi16(v99, v141);
          *(__m128i *)&dst_v[v29] = _mm_packus_epi16(
                                      _mm_packus_epi16(
                                        _mm_and_si128(
                                          _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v139, v123), v144), 8u),
                                          v127),
                                        _mm_and_si128(
                                          _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v138, v123), v145), 8u),
                                          v127)),
                                      _mm_packus_epi16(
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(v135, v123),
                                              _mm_add_epi32(
                                                _mm_unpacklo_epi16(v147, v146),
                                                _mm_unpacklo_epi16(v130, (__m128i)0LL))),
                                            8u),
                                          v127),
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(v134, v123),
                                              _mm_add_epi32(
                                                _mm_unpackhi_epi16(v147, v146),
                                                _mm_unpackhi_epi16(v130, (__m128i)0LL))),
                                            8u),
                                          v127)));
          v29 += 16;
        }
        while ( v27 != v29 );
        width = v162;
        if ( v27 == v26 )
          goto LABEL_18;
        goto LABEL_16;
      }
      v9 = src_rgb565;
    }
    v10 = v163;
    v11 = dst_v;
    goto LABEL_15;
  }
  v9 = src_rgb565;
  v10 = v163;
  v11 = dst_v;
  v28 = v6;
  width = v162;
LABEL_16:
  v148 = 0;
  do
  {
    v149 = (v9[4 * v148] & 0x1F) + (v9[4 * v148 + 2] & 0x1F) + (v28[4 * v148] & 0x1F) + (v28[4 * v148 + 2] & 0x1F);
    v150 = (v9[4 * v148 + 1] >> 3) + (v9[4 * v148 + 3] >> 3) + (v28[4 * v148 + 1] >> 3) + (v28[4 * v148 + 3] >> 3);
    v151 = (unsigned __int8)((2 * v149) | (v149 >> 6));
    v152 = (unsigned __int8)(((v9[4 * v148] >> 5) | (8 * v9[4 * v148 + 1]) & 0x38)
                           + ((v9[4 * v148 + 2] >> 5) | (8 * v9[4 * v148 + 3]) & 0x38)
                           + ((v28[4 * v148] >> 5) | (8 * v28[4 * v148 + 1]) & 0x38)
                           + ((v28[4 * v148 + 2] >> 5) | (8 * v28[4 * v148 + 3]) & 0x38));
    v153 = (unsigned __int8)((2 * v150) | (v150 >> 6));
    v10[v148] = (unsigned __int16)(-74 * v152 + 112 * v151 - 38 * v153 - 32640) >> 8;
    v11[v148] = (unsigned __int16)(112 * v153 - 18 * v151 - 94 * v152 - 32640) >> 8;
    v8 += 2;
    ++v148;
  }
  while ( v8 < width - 1 );
LABEL_18:
  dst_u = &v163[v167 + 1];
  dst_v = &v164[v168];
  v6 = &v161[v169];
  src_rgb565 = &v161[v170];
LABEL_19:
  if ( (width & 1) != 0 )
  {
    v154 = src_rgb565[1];
    v155 = dst_v;
    v156 = dst_u;
    v157 = ((*src_rgb565 >> 5) | (8 * v154) & 0x38) + ((*v6 >> 5) | (8 * v6[1]) & 0x38);
    v158 = (unsigned __int8)((4 * ((*src_rgb565 & 0x1F) + (*v6 & 0x1F)))
                           | ((unsigned __int8)((*src_rgb565 & 0x1F) + (*v6 & 0x1F)) >> 4));
    v159 = (unsigned __int8)((2 * v157) | (v157 >> 6));
    v160 = (unsigned __int8)((4 * ((v154 >> 3) + (v6[1] >> 3))) | ((unsigned __int8)((v154 >> 3) + (v6[1] >> 3)) >> 4));
    *v156 = (unsigned __int16)(-74 * v159 + 112 * v158 - 38 * v160 - 32640) >> 8;
    *v155 = (unsigned __int16)(112 * v160 - 18 * v158 - 94 * v159 - 32640) >> 8;
  }
}


// Address: 0x24fe470 | Name: ARGB1555ToUVRow_C
void __fastcall ARGB1555ToUVRow_C(
        const uint8_t *src_argb1555,
        int src_stride_argb1555,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __int64 v5; // rax
  const uint8_t *v6; // rbp
  __int64 v7; // rbx
  int v8; // r13d
  uint8_t *v9; // rsi
  uint8_t *v10; // rsi
  uint8_t *v11; // r9
  const uint8_t *v12; // rax
  const uint8_t *v13; // r10
  bool v14; // r11
  bool v15; // r10
  __int64 v16; // r12
  const uint8_t *v17; // r9
  __int64 v18; // rdx
  __m128i v19; // xmm4
  __m128i v20; // xmm7
  __m128i v21; // xmm2
  __m128i v22; // xmm6
  __m128i si128; // xmm5
  __m128i v24; // xmm0
  __m128i v25; // xmm9
  __m128i v26; // xmm11
  __m128i v27; // xmm10
  __m128i v28; // xmm12
  __m128i v29; // xmm13
  __m128i v30; // xmm5
  __m128i v31; // xmm14
  __m128i v32; // xmm3
  __m128i v33; // xmm15
  __m128i v34; // xmm5
  __m128i v35; // xmm8
  __m128i v36; // xmm3
  __m128i v37; // xmm2
  __m128i v38; // xmm2
  double v39; // xmm1_8
  __m128i v40; // xmm3
  __m128i v41; // xmm4
  __m128i v42; // xmm9
  __m128i v43; // xmm1
  __m128i v44; // xmm0
  __m128i v45; // xmm3
  __m128i v46; // xmm1
  __m128i v47; // xmm0
  __m128i v48; // xmm9
  __m128i v49; // xmm2
  __m128i v50; // xmm10
  __m128i v51; // xmm5
  __m128i v52; // xmm15
  __m128i v53; // xmm4
  __m128i v54; // xmm1
  __m128i v55; // xmm0
  __m128i v56; // xmm4
  __m128i v57; // xmm0
  __m128i v58; // xmm11
  __m128i v59; // xmm12
  __m128i v60; // xmm8
  __m128i v61; // xmm3
  __m128i v62; // xmm6
  __m128i v63; // xmm13
  __m128i v64; // xmm3
  __m128i v65; // xmm0
  __m128i v66; // xmm0
  __m128i v67; // xmm2
  __m128i v68; // xmm3
  __m128d v69; // xmm10
  __m128i v70; // xmm0
  __m128i v71; // xmm7
  __m128i v72; // xmm15
  __m128d v73; // xmm14
  __m128i v74; // xmm0
  __m128i v75; // xmm0
  __m128i v76; // xmm3
  __m128i v77; // xmm2
  __m128i v78; // xmm8
  __m128i v79; // xmm2
  __m128i v80; // xmm5
  __m128i v81; // xmm7
  __m128i v82; // xmm4
  __m128i v83; // xmm8
  __m128i v84; // xmm1
  __m128i v85; // xmm7
  __m128i v86; // xmm4
  __m128i v87; // xmm8
  __m128i v88; // xmm9
  __m128i v89; // xmm0
  __m128i v90; // xmm6
  __m128i v91; // xmm7
  __m128i v92; // xmm11
  __m128i v93; // xmm12
  __m128i v94; // xmm2
  __m128i v95; // xmm0
  __m128i v96; // xmm15
  __m128i v97; // xmm15
  __m128i v98; // xmm4
  __m128i v99; // xmm1
  __m128i v100; // xmm0
  __m128i v101; // xmm0
  __m128i v102; // xmm10
  __m128i v103; // xmm13
  __m128i v104; // xmm5
  __m128i v105; // xmm3
  __m128i v106; // xmm1
  __m128i v107; // xmm3
  __m128i v108; // xmm8
  __m128i v109; // xmm2
  __m128i v110; // xmm5
  __m128i v111; // xmm6
  __m128i v112; // xmm5
  __m128i v113; // xmm11
  __m128i v114; // xmm14
  __m128i v115; // xmm2
  __m128i v116; // xmm10
  __m128i v117; // xmm8
  __m128i v118; // xmm2
  __m128i v119; // xmm1
  __m128i v120; // xmm12
  __m128i v121; // xmm13
  __m128i v122; // xmm12
  __m128i v123; // xmm1
  __m128i v124; // xmm4
  __m128i v125; // xmm5
  __m128i v126; // xmm4
  __m128i v127; // xmm3
  __m128i v128; // xmm2
  __m128i v129; // xmm9
  __m128i v130; // xmm1
  __m128i v131; // xmm9
  __m128i v132; // xmm2
  __m128i v133; // xmm7
  __int64 v134; // rbp
  uint8_t *v135; // r8
  unsigned __int8 v136; // dl
  unsigned __int8 v137; // al
  unsigned __int8 v138; // bl
  __int16 v139; // cx
  __int16 v140; // ax
  __int16 v141; // bx
  __int16 v142; // dx
  uint8_t v143; // al
  uint8_t v144; // di
  uint8_t *v145; // r10
  __int16 v146; // cx
  __int16 v147; // ax
  __int16 v148; // di
  const uint8_t *v149; // [rsp+0h] [rbp-100h]
  uint8_t *v150; // [rsp+8h] [rbp-F8h]
  uint8_t *v151; // [rsp+10h] [rbp-F0h]
  __m128i v152; // [rsp+18h] [rbp-E8h]
  __m128i v153; // [rsp+18h] [rbp-E8h]
  __m128i v154; // [rsp+18h] [rbp-E8h]
  int v155; // [rsp+30h] [rbp-D0h]
  __m128i v156; // [rsp+38h] [rbp-C8h]
  __m128i v157; // [rsp+38h] [rbp-C8h]
  __int64 v158; // [rsp+50h] [rbp-B0h]
  __int64 v159; // [rsp+58h] [rbp-A8h]
  __int64 v160; // [rsp+60h] [rbp-A0h]
  __int64 v161; // [rsp+68h] [rbp-98h]
  __int64 v162; // [rsp+70h] [rbp-90h]
  __m128i v163; // [rsp+78h] [rbp-88h]
  __m128i v164; // [rsp+88h] [rbp-78h]
  __m128i v165; // [rsp+98h] [rbp-68h]
  __m128i v166; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v167[4]; // [rsp+B8h] [rbp-48h] BYREF

  v5 = src_stride_argb1555;
  v6 = &src_argb1555[src_stride_argb1555];
  if ( width < 2 )
    goto LABEL_18;
  v155 = width;
  v7 = (unsigned int)(width - 2) >> 1;
  v162 = 4 * v7 + 4;
  v161 = src_stride_argb1555 + 4 * v7 + 4;
  v160 = v7 + 1;
  v8 = 0;
  v151 = dst_v;
  v150 = dst_u;
  v159 = v7;
  v149 = src_argb1555;
  if ( (unsigned int)(v7 + 1) >= 0x10 )
  {
    v158 = (unsigned int)(v7 + 1);
    v10 = &dst_u[v7 + 1];
    v11 = &dst_v[v7 + 1];
    v12 = &src_argb1555[4 * v7 + 4 + v5];
    v13 = &src_argb1555[4 * v7 + 4];
    v14 = v13 > dst_u;
    v15 = v13 > dst_v;
    if ( v10 > dst_v && v11 > dst_u || v6 < v10 && v12 > dst_u )
    {
      v9 = dst_u;
    }
    else
    {
      if ( (v10 <= src_argb1555 || !v14) && (v6 >= v11 || v12 <= dst_v) && (v11 <= src_argb1555 || !v15) )
      {
        v16 = (unsigned int)v158 & 0xFFFFFFF0;
        src_argb1555 += 4 * v16;
        v9 = &dst_u[v16];
        v17 = &v6[4 * v16];
        v8 = 2 * (v158 & 0xFFFFFFF0);
        v18 = 0;
        do
        {
          v19 = _mm_loadu_si128((const __m128i *)&v149[4 * v18]);
          v20 = _mm_loadu_si128((const __m128i *)&v149[4 * v18 + 16]);
          v21 = _mm_loadu_si128((const __m128i *)&v149[4 * v18 + 32]);
          v22 = _mm_loadu_si128((const __m128i *)&v149[4 * v18 + 48]);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v24 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v19, si128), _mm_and_si128(v20, si128)),
                  _mm_packus_epi16(_mm_and_si128(v21, si128), _mm_and_si128(v22, si128)));
          v152 = _mm_unpackhi_epi8(v19, (__m128i)0LL);
          v25 = _mm_unpacklo_epi8(v19, (__m128i)0LL);
          v26 = _mm_unpackhi_epi8(v20, (__m128i)0LL);
          v27 = _mm_unpacklo_epi8(v20, (__m128i)0LL);
          v28 = _mm_unpackhi_epi8(v22, (__m128i)0LL);
          v29 = _mm_unpacklo_epi8(v22, (__m128i)0LL);
          v30 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v29, 232), 212),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v28, 232), 212));
          v31 = _mm_unpackhi_epi8(v21, (__m128i)0LL);
          v32 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 232), 237);
          v33 = _mm_unpacklo_epi8(v21, (__m128i)0LL);
          v34 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v30,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v33, 232), 237), v32)),
                    164),
                  _mm_packus_epi16(v32, v30));
          v34.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v25, 232), 237),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v152, 232), 237)),
                                 v24),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v27, 232), 212),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v26, 232), 212)),
                                   v24),
                                 229)).m128i_i64[0];
          v35 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v36 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v22, v35), 231), 231), 36),
                  27);
          v37 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v21, v35), 231), 231), 232),
                  177);
          v38 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v37, v37), 164), _mm_packus_epi16(v36, v36));
          v38.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_shufflelo_epi16(
                                   _mm_shuffle_epi32(
                                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v19, v35), 231), 231),
                                     232),
                                   177),
                                 v24),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflehi_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v20, v35), 231), 231),
                                       36),
                                     27),
                                   v24),
                                 229)).m128i_i64[0];
          v39 = *(double *)_mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_unpacklo_epi32(
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v25, 231), 231),
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v152, 231), 231)),
                               v24),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v27, 231), 116),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v26, 231), 116)),
                                 v24),
                               229)).m128i_i64;
          v40 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v28, 231), 116);
          v41 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 231), 231);
          v42 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v41,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v33, 231), 231), v41)),
                    164),
                  _mm_packus_epi16(v40, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v29, 231), 116), v40)));
          *(double *)v42.m128i_i64 = v39;
          v167[0] = v24;
          v43 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
          v44 = _mm_and_si128(_mm_srli_epi16(v24, 5u), v43);
          v45 = v43;
          v46 = _mm_load_si128((const __m128i *)&xmmword_3E8500);
          v153 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v34, 3u), v46), v44);
          v47 = _mm_load_si128((const __m128i *)&xmmword_3E7930);
          v166 = v38;
          v156 = _mm_or_si128(_mm_and_si128(_mm_slli_epi16(v42, 3u), v46), _mm_and_si128(_mm_srli_epi16(v38, 5u), v45));
          v48 = _mm_add_epi8(_mm_and_si128(_mm_srli_epi16(v42, 2u), v47), _mm_and_si128(_mm_srli_epi16(v34, 2u), v47));
          v49 = _mm_loadu_si128((const __m128i *)&v6[4 * v18]);
          v50 = _mm_loadu_si128((const __m128i *)&v6[4 * v18 + 16]);
          v51 = _mm_loadu_si128((const __m128i *)&v6[4 * v18 + 32]);
          v52 = _mm_loadu_si128((const __m128i *)&v6[4 * v18 + 48]);
          v53 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v54 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v49, v53), _mm_and_si128(v50, v53)),
                  _mm_packus_epi16(_mm_and_si128(v51, v53), _mm_and_si128(v52, v53)));
          v165 = _mm_unpackhi_epi8(v49, (__m128i)0LL);
          v164 = _mm_unpacklo_epi8(v49, (__m128i)0LL);
          v55 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v164, 232), 237),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v165, 232), 237));
          v163 = _mm_unpackhi_epi8(v50, (__m128i)0LL);
          v56 = _mm_unpacklo_epi8(v50, (__m128i)0LL);
          v57 = _mm_packus_epi16(v55, v55);
          v58 = _mm_unpackhi_epi8(v52, (__m128i)0LL);
          v59 = _mm_unpacklo_epi8(v52, (__m128i)0LL);
          v60 = _mm_unpackhi_epi8(v51, (__m128i)0LL);
          v61 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v60, 232), 237);
          v62 = _mm_unpacklo_epi8(v51, (__m128i)0LL);
          v63 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      (__m128i)0LL,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v62, 232), 237), v61)),
                    164),
                  _mm_packus_epi16(
                    v61,
                    _mm_unpacklo_epi32(
                      _mm_shufflelo_epi16(_mm_shuffle_epi32(v59, 232), 212),
                      _mm_shufflelo_epi16(_mm_shuffle_epi32(v58, 232), 212))));
          v63.m128i_i64[0] = _mm_unpacklo_epi32(
                               v57,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v56, 232), 212),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v163, 232), 212)),
                                   v57),
                                 229)).m128i_i64[0];
          v64 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v65 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v49, v64), 231), 231), 232),
                  177);
          v66 = _mm_packus_epi16(v65, v65);
          v66.m128i_i64[0] = _mm_unpacklo_epi32(
                               v66,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflehi_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v50, v64), 231), 231),
                                       36),
                                     27),
                                   v66),
                                 229)).m128i_i64[0];
          v67 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v52, v64), 231), 231), 36),
                  27);
          v68 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v51, v64), 231), 231), 232),
                  177);
          v69 = (__m128d)_mm_unpackhi_epi32(
                           _mm_shuffle_epi32(_mm_packus_epi16(v68, v68), 164),
                           _mm_packus_epi16(v67, v67));
          v69.m128d_f64[0] = *(double *)v66.m128i_i64;
          v70 = _mm_load_si128((const __m128i *)&xmmword_3E7930);
          v71 = _mm_and_si128(_mm_load_si128(v167), v70);
          v72 = _mm_and_si128(_mm_load_si128(&v166), v70);
          v73 = (__m128d)v70;
          v74 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v164, 231), 231),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v165, 231), 231));
          v75 = _mm_packus_epi16(v74, v74);
          v76 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v59, 231), 116),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v58, 231), 116));
          v77 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v60, 231), 231);
          v78 = _mm_unpackhi_epi32(
                  _mm_shuffle_epi32(
                    _mm_packus_epi16(
                      v77,
                      _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v62, 231), 231), v77)),
                    164),
                  _mm_packus_epi16(v76, v76));
          v78.m128i_i64[0] = _mm_unpacklo_epi32(
                               v75,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v56, 231), 116),
                                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v163, 231), 116)),
                                   v75),
                                 229)).m128i_i64[0];
          v79 = _mm_load_si128((const __m128i *)&xmmword_3E5810);
          v80 = _mm_load_si128((const __m128i *)&xmmword_3E8500);
          v81 = _mm_add_epi8(
                  (__m128i)_mm_and_pd(v69, v73),
                  _mm_add_epi8(_mm_add_epi8(_mm_and_si128(v54, (__m128i)v73), v71), v72));
          v82 = _mm_add_epi8(
                  _mm_or_si128(
                    _mm_and_si128(_mm_slli_epi16(v78, 3u), v80),
                    _mm_and_si128(_mm_srli_epi16((__m128i)v69, 5u), v79)),
                  _mm_add_epi8(
                    _mm_add_epi8(
                      _mm_or_si128(
                        _mm_and_si128(_mm_slli_epi16(v63, 3u), v80),
                        _mm_and_si128(_mm_srli_epi16(v54, 5u), v79)),
                      v153),
                    v156));
          v83 = _mm_add_epi8(
                  _mm_add_epi8(
                    _mm_and_si128(_mm_srli_epi16(v78, 2u), (__m128i)v73),
                    _mm_and_si128(_mm_srli_epi16(v63, 2u), (__m128i)v73)),
                  v48);
          v84 = _mm_load_si128((const __m128i *)&xmmword_3EA380);
          v85 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v81, 6u), v84), _mm_add_epi8(v81, v81));
          v86 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v82, 6u), v84), _mm_add_epi8(v82, v82));
          v87 = _mm_or_si128(_mm_and_si128(_mm_srli_epi16(v83, 6u), v84), _mm_add_epi8(v83, v83));
          v88 = _mm_unpacklo_epi8(v85, (__m128i)0LL);
          v89 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v90 = _mm_mullo_epi16(v88, v89);
          v91 = _mm_unpackhi_epi8(v85, (__m128i)0LL);
          v92 = _mm_mullo_epi16(v91, v89);
          v93 = _mm_unpackhi_epi8(v86, (__m128i)0LL);
          v94 = _mm_load_si128((const __m128i *)&xmmword_3EA400);
          v95 = _mm_mulhi_epi16(v93, v94);
          v96 = _mm_mullo_epi16(v93, v94);
          v154 = _mm_unpackhi_epi16(v96, v95);
          v97 = _mm_unpacklo_epi16(v96, v95);
          v98 = _mm_unpacklo_epi8(v86, (__m128i)0LL);
          v99 = _mm_mulhi_epi16(v98, v94);
          v100 = _mm_mullo_epi16(v98, v94);
          v157 = _mm_unpackhi_epi16(v100, v99);
          v101 = _mm_unpacklo_epi16(v100, v99);
          v102 = _mm_unpacklo_epi8(v87, (__m128i)0LL);
          v103 = _mm_load_si128((const __m128i *)&xmmword_3E8850);
          v104 = _mm_mulhi_epi16(v102, v103);
          v105 = _mm_mullo_epi16(v102, v103);
          v106 = _mm_add_epi32(_mm_unpacklo_epi16(v105, v104), _mm_unpacklo_epi16(v90, (__m128i)0LL));
          v107 = _mm_add_epi32(_mm_unpackhi_epi16(v105, v104), _mm_unpackhi_epi16(v90, (__m128i)0LL));
          v108 = _mm_unpackhi_epi8(v87, (__m128i)0LL);
          v109 = _mm_mulhi_epi16(v108, v103);
          v110 = _mm_mullo_epi16(v108, v103);
          v111 = _mm_add_epi32(_mm_unpacklo_epi16(v110, v109), _mm_unpacklo_epi16(v92, (__m128i)0LL));
          v112 = _mm_add_epi32(_mm_unpackhi_epi16(v110, v109), _mm_unpackhi_epi16(v92, (__m128i)xmmword_3E5050));
          v113 = _mm_load_si128((const __m128i *)&xmmword_3EA3F0);
          v114 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          *(__m128i *)&v150[v18] = _mm_packus_epi16(
                                     _mm_packus_epi16(
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v106, v113), v101), 8u),
                                         v114),
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v107, v113), v157), 8u),
                                         v114)),
                                     _mm_packus_epi16(
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v111, v113), v97), 8u),
                                         v114),
                                       _mm_and_si128(
                                         _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v112, v113), v154), 8u),
                                         v114)));
          v115 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v116 = _mm_mullo_epi16(v102, v115);
          v117 = _mm_mullo_epi16(v108, v115);
          v118 = _mm_load_si128((const __m128i *)&xmmword_3E8BD0);
          v119 = _mm_mulhi_epi16(v93, v118);
          v120 = _mm_mullo_epi16(v93, v118);
          v121 = _mm_unpackhi_epi16(v120, v119);
          v122 = _mm_unpacklo_epi16(v120, v119);
          v123 = _mm_mulhi_epi16(v98, v118);
          v124 = _mm_mullo_epi16(v98, v118);
          v125 = _mm_unpackhi_epi16(v124, v123);
          v126 = _mm_unpacklo_epi16(v124, v123);
          v127 = _mm_load_si128((const __m128i *)&xmmword_3E8BE0);
          v128 = _mm_mulhi_epi16(v88, v127);
          v129 = _mm_mullo_epi16(v88, v127);
          v130 = _mm_add_epi32(_mm_unpacklo_epi16(v129, v128), _mm_unpacklo_epi16(v116, (__m128i)0LL));
          v131 = _mm_add_epi32(_mm_unpackhi_epi16(v129, v128), _mm_unpackhi_epi16(v116, (__m128i)0LL));
          v132 = _mm_mulhi_epi16(v91, v127);
          v133 = _mm_mullo_epi16(v91, v127);
          *(__m128i *)&dst_v[v18] = _mm_packus_epi16(
                                      _mm_packus_epi16(
                                        _mm_and_si128(
                                          _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v130, v113), v126), 8u),
                                          v114),
                                        _mm_and_si128(
                                          _mm_srli_epi32(_mm_add_epi32(_mm_add_epi32(v131, v113), v125), 8u),
                                          v114)),
                                      _mm_packus_epi16(
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(
                                                _mm_add_epi32(
                                                  _mm_unpacklo_epi16(v133, v132),
                                                  _mm_unpacklo_epi16(v117, (__m128i)0LL)),
                                                v113),
                                              v122),
                                            8u),
                                          v114),
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(
                                                _mm_add_epi32(
                                                  _mm_unpackhi_epi16(v133, v132),
                                                  _mm_unpackhi_epi16(v117, (__m128i)0LL)),
                                                v113),
                                              v121),
                                            8u),
                                          v114)));
          v18 += 16;
        }
        while ( v16 != v18 );
        dst_v += (unsigned int)v158 & 0xFFFFFFF0;
        if ( v16 == v158 )
          goto LABEL_17;
        goto LABEL_15;
      }
      v9 = dst_u;
    }
  }
  else
  {
    v9 = dst_u;
  }
  v17 = v6;
LABEL_15:
  v134 = 0;
  do
  {
    v135 = dst_v;
    v136 = (src_argb1555[4 * v134] & 0x1F)
         + (src_argb1555[4 * v134 + 2] & 0x1F)
         + (v17[4 * v134] & 0x1F)
         + (v17[4 * v134 + 2] & 0x1F);
    v137 = ((src_argb1555[4 * v134] >> 5) | (8 * src_argb1555[4 * v134 + 1]) & 0x18)
         + ((src_argb1555[4 * v134 + 2] >> 5) | (8 * src_argb1555[4 * v134 + 3]) & 0x18)
         + ((v17[4 * v134] >> 5) | (8 * v17[4 * v134 + 1]) & 0x18)
         + ((v17[4 * v134 + 2] >> 5) | (8 * v17[4 * v134 + 3]) & 0x18);
    v138 = ((src_argb1555[4 * v134 + 1] >> 2) & 0x1F)
         + ((src_argb1555[4 * v134 + 3] >> 2) & 0x1F)
         + ((v17[4 * v134 + 1] >> 2) & 0x1F)
         + ((v17[4 * v134 + 3] >> 2) & 0x1F);
    v139 = (unsigned __int8)((2 * v136) | (v136 >> 6));
    v140 = (unsigned __int8)((2 * v137) | (v137 >> 6));
    v141 = (unsigned __int8)((2 * v138) | (v138 >> 6));
    v9[v134] = (unsigned __int16)(-74 * v140 + 112 * v139 - 38 * v141 - 32640) >> 8;
    v142 = 112 * v141 - 18 * v139;
    dst_v = v135;
    v135[v134] = (unsigned __int16)(v142 - 94 * v140 - 32640) >> 8;
    v8 += 2;
    ++v134;
  }
  while ( v8 < v155 - 1 );
LABEL_17:
  dst_u = &v150[v159 + 1];
  src_argb1555 = &v149[v162];
  dst_v = &v151[v160];
  v6 = &v149[v161];
  LOBYTE(width) = v155;
LABEL_18:
  if ( (width & 1) != 0 )
  {
    v143 = *src_argb1555;
    v144 = src_argb1555[1];
    v145 = dst_v;
    v146 = (unsigned __int8)((4 * ((v143 & 0x1F) + (*v6 & 0x1F)))
                           | ((unsigned __int8)((v143 & 0x1F) + (*v6 & 0x1F)) >> 4));
    v147 = (unsigned __int8)((4 * (((v143 >> 5) | (8 * v144) & 0x18) + ((*v6 >> 5) | (8 * v6[1]) & 0x18)))
                           | ((unsigned __int8)(((v143 >> 5) | (8 * v144) & 0x18) + ((*v6 >> 5) | (8 * v6[1]) & 0x18)) >> 4));
    v148 = (unsigned __int8)((4 * (((v144 >> 2) & 0x1F) + (v6[1] >> 3)))
                           | ((unsigned __int8)(((v144 >> 2) & 0x1F) + (v6[1] >> 3)) >> 4));
    *dst_u = (unsigned __int16)(-74 * v147 + 112 * v146 - 38 * v148 - 32640) >> 8;
    *v145 = (unsigned __int16)(112 * v148 - 18 * v146 - 94 * v147 - 32640) >> 8;
  }
}


// Address: 0x24ff150 | Name: ARGB4444ToUVRow_C
void __fastcall ARGB4444ToUVRow_C(
        const uint8_t *src_argb4444,
        int src_stride_argb4444,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __int64 v5; // rax
  const uint8_t *v6; // r12
  __int64 v7; // rax
  const uint8_t *v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // r13d
  const uint8_t *v12; // r15
  uint8_t *v13; // rsi
  uint8_t *v14; // rsi
  uint8_t *v15; // r9
  const uint8_t *v16; // rax
  const uint8_t *v17; // r10
  bool v18; // r11
  bool v19; // r10
  __int64 v20; // r8
  __int64 v21; // rdi
  uint8_t *v22; // rax
  const uint8_t *v23; // r9
  __int64 v24; // rdx
  __m128i v25; // xmm5
  __m128i v26; // xmm0
  __m128i v27; // xmm10
  __m128i v28; // xmm6
  __m128i si128; // xmm4
  __m128i v30; // xmm8
  __m128i v31; // xmm11
  __m128i v32; // xmm9
  __m128i v33; // xmm12
  __m128i v34; // xmm13
  __m128i v35; // xmm2
  __m128i v36; // xmm14
  __m128i v37; // xmm1
  __m128i v38; // xmm15
  __m128d v39; // xmm2
  __m128i v40; // xmm3
  __m128i v41; // xmm1
  __m128i v42; // xmm0
  __m128i v43; // xmm0
  __m128i v44; // xmm3
  __m128d v45; // xmm10
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm3
  __m128d v50; // xmm3
  __m128i v51; // xmm1
  __m128i v52; // xmm9
  __m128i v53; // xmm2
  __m128i v54; // xmm5
  __m128i v55; // xmm8
  __m128i v56; // xmm0
  __m128i v57; // xmm0
  __m128i v58; // xmm6
  __m128i v59; // xmm4
  __m128i v60; // xmm14
  __m128i v61; // xmm15
  __m128i v62; // xmm7
  __m128i v63; // xmm12
  __m128i v64; // xmm3
  __m128i v65; // xmm13
  __m128d v66; // xmm3
  __m128i v67; // xmm7
  __m128i v68; // xmm0
  __m128i v69; // xmm0
  __m128i v70; // xmm1
  __m128i v71; // xmm2
  __m128d v72; // xmm5
  __m128i v73; // xmm1
  __m128d v74; // xmm7
  __m128i v75; // xmm0
  __m128i v76; // xmm9
  __m128i v77; // xmm1
  __m128i v78; // xmm10
  __m128d v79; // xmm11
  __m128i v80; // xmm7
  __m128i v81; // xmm4
  __m128d v82; // xmm15
  __m128i v83; // xmm7
  __m128i v84; // xmm5
  __m128i v85; // xmm15
  __m128i v86; // xmm1
  __m128i v87; // xmm7
  __m128i v88; // xmm5
  __m128i v89; // xmm15
  __m128i v90; // xmm11
  __m128i v91; // xmm7
  __m128i v92; // xmm8
  __m128i v93; // xmm12
  __m128i v94; // xmm10
  __m128i v95; // xmm1
  __m128i v96; // xmm0
  __m128i v97; // xmm14
  __m128i v98; // xmm14
  __m128i v99; // xmm5
  __m128i v100; // xmm0
  __m128i v101; // xmm2
  __m128i v102; // xmm13
  __m128i v103; // xmm2
  __m128i v104; // xmm9
  __m128i v105; // xmm0
  __m128i v106; // xmm6
  __m128i v107; // xmm0
  __m128i v108; // xmm1
  __m128i v109; // xmm8
  __m128i v110; // xmm0
  __m128i v111; // xmm15
  __m128i v112; // xmm3
  __m128i v113; // xmm6
  __m128i v114; // xmm2
  __m128i v115; // xmm3
  __m128i v116; // xmm2
  __m128i v117; // xmm8
  __m128i v118; // xmm13
  __m128i v119; // xmm14
  __m128i v120; // xmm1
  __m128i v121; // xmm3
  __m128i v122; // xmm0
  __m128i v123; // xmm10
  __m128i v124; // xmm2
  __m128i v125; // xmm10
  __m128i v126; // xmm0
  __m128i v127; // xmm5
  __m128i v128; // xmm3
  __m128i v129; // xmm5
  __m128i v130; // xmm6
  __m128i v131; // xmm4
  __m128i v132; // xmm11
  __m128i v133; // xmm0
  __m128i v134; // xmm2
  __m128i v135; // xmm11
  __m128i v136; // xmm4
  __m128i v137; // xmm7
  bool v138; // zf
  __int64 v139; // rbp
  uint8_t *v140; // rdi
  char v141; // r14
  __int16 v142; // cx
  __int16 v143; // dx
  __int16 v144; // ax
  uint8_t *v145; // r8
  __int16 v146; // ax
  __int16 v147; // si
  __int16 v148; // cx
  uint8_t *v149; // [rsp+8h] [rbp-B0h]
  uint8_t *v150; // [rsp+10h] [rbp-A8h]
  __m128i v152; // [rsp+20h] [rbp-98h]
  __m128i v153; // [rsp+20h] [rbp-98h]
  __m128i v154; // [rsp+30h] [rbp-88h] BYREF
  __int64 v155; // [rsp+40h] [rbp-78h]
  __int64 v156; // [rsp+48h] [rbp-70h]
  __int64 v157; // [rsp+50h] [rbp-68h]
  __int64 v158; // [rsp+58h] [rbp-60h]
  __m128i v159; // [rsp+60h] [rbp-58h]
  __m128i v160; // [rsp+70h] [rbp-48h]
  __int64 v161; // [rsp+80h] [rbp-38h]

  v161 = v5;
  v6 = src_argb4444;
  v7 = src_stride_argb4444;
  v8 = &src_argb4444[src_stride_argb4444];
  if ( width < 2 )
    goto LABEL_18;
  v9 = (unsigned int)(width - 2) >> 1;
  v10 = 4 * v9 + 4;
  v158 = src_stride_argb4444 + 4 * v9 + 4;
  v157 = v9 + 1;
  v11 = 0;
  v150 = dst_v;
  v149 = dst_u;
  v156 = (unsigned int)(width - 2) >> 1;
  if ( (unsigned int)(v9 + 1) < 0x10 )
  {
    v12 = src_argb4444;
    v13 = dst_u;
LABEL_14:
    v22 = dst_v;
    v23 = v8;
    goto LABEL_15;
  }
  v155 = (unsigned int)(v9 + 1);
  v14 = &dst_u[v9 + 1];
  v15 = &dst_v[v9 + 1];
  v16 = &src_argb4444[4 * v9 + 4 + v7];
  v17 = &src_argb4444[4 * v9 + 4];
  v18 = v17 > dst_u;
  v19 = v17 > dst_v;
  if ( (v14 <= dst_v || v15 <= dst_u) && (v8 >= v14 || v16 <= dst_u) )
  {
    v10 = 4 * v9 + 4;
    if ( (v14 <= src_argb4444 || !v18) && (v8 >= v15 || v16 <= dst_v) && (v15 <= src_argb4444 || !v19) )
    {
      v20 = v155;
      v21 = (unsigned int)v155 & 0xFFFFFFF0;
      v12 = &v6[4 * v21];
      v13 = &dst_u[v21];
      v22 = &dst_v[v21];
      v23 = &v8[4 * v21];
      v11 = 2 * (v155 & 0xFFFFFFF0);
      v24 = 0;
      do
      {
        v25 = _mm_loadu_si128((const __m128i *)&v6[4 * v24]);
        v26 = _mm_loadu_si128((const __m128i *)&v6[4 * v24 + 16]);
        v27 = _mm_loadu_si128((const __m128i *)&v6[4 * v24 + 32]);
        v28 = _mm_loadu_si128((const __m128i *)&v6[4 * v24 + 48]);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v154 = _mm_packus_epi16(
                 _mm_packus_epi16(_mm_and_si128(v25, si128), _mm_and_si128(v26, si128)),
                 _mm_packus_epi16(_mm_and_si128(v27, si128), _mm_and_si128(v28, si128)));
        v152 = _mm_unpackhi_epi8(v25, (__m128i)0LL);
        v30 = _mm_unpacklo_epi8(v25, (__m128i)0LL);
        v31 = _mm_unpackhi_epi8(v26, (__m128i)0LL);
        v32 = _mm_unpacklo_epi8(v26, (__m128i)0LL);
        v33 = _mm_unpackhi_epi8(v28, (__m128i)0LL);
        v34 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
        v35 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v34, 232), 212),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v33, 232), 212));
        v36 = _mm_unpackhi_epi8(v27, (__m128i)0LL);
        v37 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v36, 232), 237);
        v38 = _mm_unpacklo_epi8(v27, (__m128i)0LL);
        v39 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(
                           _mm_packus_epi16(
                             v35,
                             _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v38, 232), 237), v37)),
                           164),
                         _mm_packus_epi16(v37, v35));
        v39.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                        _mm_packus_epi16(
                                          _mm_unpacklo_epi32(
                                            _mm_shufflelo_epi16(_mm_shuffle_epi32(v30, 232), 237),
                                            _mm_shufflelo_epi16(_mm_shuffle_epi32(v152, 232), 237)),
                                          v26),
                                        _mm_shuffle_epi32(
                                          _mm_packus_epi16(
                                            _mm_unpacklo_epi32(
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 232), 212),
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 232), 212)),
                                            v26),
                                          229)).m128i_i64;
        v40 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v41 = _mm_packus_epi16(
                _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v25, v40), 231), 231), 232),
                  177),
                v26);
        v42 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v26, v40), 231), 231), 36),
                27);
        v41.m128i_i64[0] = _mm_unpacklo_epi32(v41, _mm_shuffle_epi32(_mm_packus_epi16(v42, v42), 229)).m128i_i64[0];
        v43 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v28, v40), 231), 231), 36),
                27);
        v44 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v27, v40), 231), 231), 232),
                177);
        v45 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(_mm_packus_epi16(v44, v44), 164),
                         _mm_packus_epi16(v43, v43));
        v45.m128d_f64[0] = *(double *)v41.m128i_i64;
        v46 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v30, 231), 231),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v152, 231), 231));
        v47 = _mm_packus_epi16(v46, v46);
        v48 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v33, 231), 116);
        v49 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v36, 231), 231);
        v50 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(
                           _mm_packus_epi16(
                             v49,
                             _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v38, 231), 231), v49)),
                           164),
                         _mm_packus_epi16(
                           v48,
                           _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v34, 231), 116), v48)));
        v50.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                        v47,
                                        _mm_shuffle_epi32(
                                          _mm_packus_epi16(
                                            _mm_unpacklo_epi32(
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 231), 116),
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 231), 116)),
                                            v47),
                                          229)).m128i_i64;
        v153 = _mm_add_epi8(
                 (__m128i)_mm_and_pd(v50, (__m128d)xmmword_3EA020),
                 (__m128i)_mm_and_pd(v39, (__m128d)xmmword_3EA020));
        v51 = _mm_loadu_si128((const __m128i *)&v8[4 * v24]);
        v52 = _mm_loadu_si128((const __m128i *)&v8[4 * v24 + 16]);
        v53 = _mm_loadu_si128((const __m128i *)&v8[4 * v24 + 32]);
        v54 = _mm_loadu_si128((const __m128i *)&v8[4 * v24 + 48]);
        v55 = _mm_packus_epi16(
                _mm_packus_epi16(_mm_and_si128(v51, si128), _mm_and_si128(v52, si128)),
                _mm_packus_epi16(_mm_and_si128(v53, si128), _mm_and_si128(v54, si128)));
        v160 = _mm_unpackhi_epi8(v51, (__m128i)0LL);
        v159 = _mm_unpacklo_epi8(v51, (__m128i)0LL);
        v56 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v159, 232), 237),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v160, 232), 237));
        v57 = _mm_packus_epi16(v56, v56);
        v58 = _mm_unpackhi_epi8(v52, (__m128i)0LL);
        v59 = _mm_unpacklo_epi8(v52, (__m128i)0LL);
        v60 = _mm_unpackhi_epi8(v54, (__m128i)0LL);
        v61 = _mm_unpacklo_epi8(v54, (__m128i)0LL);
        v62 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v61, 232), 212),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v60, 232), 212));
        v63 = _mm_unpackhi_epi8(v53, (__m128i)0LL);
        v64 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v63, 232), 237);
        v65 = _mm_unpacklo_epi8(v53, (__m128i)0LL);
        v66 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(
                           _mm_packus_epi16(
                             v64,
                             _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v65, 232), 237), v64)),
                           164),
                         _mm_packus_epi16(v62, v62));
        v66.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                        v57,
                                        _mm_shuffle_epi32(
                                          _mm_packus_epi16(
                                            _mm_unpacklo_epi32(
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v59, 232), 212),
                                              _mm_shufflelo_epi16(_mm_shuffle_epi32(v58, 232), 212)),
                                            v57),
                                          229)).m128i_i64;
        v67 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v68 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v51, v67), 231), 231), 232),
                177);
        v69 = _mm_packus_epi16(v68, v68);
        v70 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v54, v67), 231), 231), 36),
                27);
        v71 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v53, v67), 231), 231), 232),
                177);
        v72 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(_mm_packus_epi16(v71, v71), 164),
                         _mm_packus_epi16(v70, v70));
        v72.m128d_f64[0] = *(double *)_mm_unpacklo_epi32(
                                        v69,
                                        _mm_shuffle_epi32(
                                          _mm_packus_epi16(
                                            _mm_shufflehi_epi16(
                                              _mm_shuffle_epi32(
                                                _mm_shufflehi_epi16(
                                                  _mm_shufflelo_epi16(_mm_and_si128(v52, v67), 231),
                                                  231),
                                                36),
                                              27),
                                            v69),
                                          229)).m128i_i64;
        v73 = _mm_load_si128(&v154);
        v74 = (__m128d)_mm_load_si128((const __m128i *)&xmmword_3EA020);
        v75 = _mm_and_si128(v73, (__m128i)v74);
        v76 = _mm_and_si128(_mm_srli_epi16(v73, 4u), (__m128i)v74);
        v77 = (__m128i)_mm_and_pd(v45, v74);
        v78 = _mm_and_si128(_mm_srli_epi16((__m128i)v45, 4u), (__m128i)v74);
        v79 = v74;
        v71.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_unpacklo_epi32(
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v159, 231), 231),
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v160, 231), 231)),
                               v75),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v59, 231), 116),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v58, 231), 116)),
                                 v75),
                               229)).m128i_i64[0];
        v80 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v61, 231), 116),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v60, 231), 116));
        v81 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v63, 231), 231);
        v82 = (__m128d)_mm_unpackhi_epi32(
                         _mm_shuffle_epi32(
                           _mm_packus_epi16(
                             v81,
                             _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v65, 231), 231), v81)),
                           164),
                         _mm_packus_epi16(v80, v80));
        v82.m128d_f64[0] = *(double *)v71.m128i_i64;
        v83 = _mm_add_epi8(
                (__m128i)_mm_and_pd(v72, v79),
                _mm_add_epi8(_mm_add_epi8(_mm_and_si128(v55, (__m128i)v79), v75), v77));
        v84 = _mm_add_epi8(
                _mm_and_si128(_mm_srli_epi16((__m128i)v72, 4u), (__m128i)v79),
                _mm_add_epi8(_mm_add_epi8(_mm_and_si128(_mm_srli_epi16(v55, 4u), (__m128i)v79), v76), v78));
        v85 = _mm_add_epi8(_mm_add_epi8((__m128i)_mm_and_pd(v82, v79), (__m128i)_mm_and_pd(v66, v79)), v153);
        v86 = _mm_load_si128((const __m128i *)&xmmword_3E78B0);
        v87 = _mm_or_si128(
                _mm_and_si128(_mm_srli_epi16(v83, 4u), (__m128i)v79),
                _mm_and_si128(_mm_slli_epi16(v83, 2u), v86));
        v88 = _mm_or_si128(
                _mm_and_si128(_mm_srli_epi16(v84, 4u), (__m128i)v79),
                _mm_and_si128(_mm_slli_epi16(v84, 2u), v86));
        v89 = _mm_or_si128(
                _mm_and_si128(_mm_srli_epi16(v85, 4u), (__m128i)v79),
                _mm_and_si128(_mm_slli_epi16(v85, 2u), v86));
        v90 = _mm_unpacklo_epi8(v87, (__m128i)0LL);
        v91 = _mm_unpackhi_epi8(v87, (__m128i)0LL);
        v92 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
        v93 = _mm_mullo_epi16(v91, v92);
        v94 = _mm_unpacklo_epi8(v88, (__m128i)0LL);
        v95 = _mm_load_si128((const __m128i *)&xmmword_3EA400);
        v96 = _mm_mulhi_epi16(v94, v95);
        v97 = _mm_mullo_epi16(v94, v95);
        v154 = _mm_unpacklo_epi16(v97, v96);
        v98 = _mm_unpackhi_epi16(v97, v96);
        v99 = _mm_unpackhi_epi8(v88, (__m128i)0LL);
        v100 = _mm_mulhi_epi16(v99, v95);
        v101 = _mm_mullo_epi16(v99, v95);
        v102 = _mm_unpacklo_epi16(v101, v100);
        v103 = _mm_unpackhi_epi16(v101, v100);
        v104 = _mm_unpackhi_epi8(v89, (__m128i)0LL);
        v105 = _mm_load_si128((const __m128i *)&xmmword_3E8850);
        v106 = _mm_mulhi_epi16(v104, v105);
        v107 = _mm_mullo_epi16(v104, v105);
        v108 = _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v107, v106), _mm_unpackhi_epi16(v93, (__m128i)0LL)), v103);
        v109 = _mm_mullo_epi16(v90, v92);
        v110 = _mm_add_epi32(_mm_add_epi32(_mm_unpacklo_epi16(v107, v106), _mm_unpacklo_epi16(v93, (__m128i)0LL)), v102);
        v111 = _mm_unpacklo_epi8(v89, (__m128i)0LL);
        v112 = _mm_load_si128((const __m128i *)&xmmword_3E8850);
        v113 = _mm_mulhi_epi16(v111, v112);
        v114 = _mm_mullo_epi16(v111, v112);
        v115 = _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v114, v113), _mm_unpackhi_epi16(v109, (__m128i)0LL)), v98);
        v116 = _mm_add_epi32(
                 _mm_add_epi32(_mm_unpacklo_epi16(v114, v113), _mm_unpacklo_epi16(v109, (__m128i)0LL)),
                 v154);
        v117 = _mm_load_si128((const __m128i *)&xmmword_3EA3F0);
        v118 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        *(__m128i *)&v149[v24] = _mm_packus_epi16(
                                   _mm_packus_epi16(
                                     _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v116, v117), 8u), v118),
                                     _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v115, v117), 8u), v118)),
                                   _mm_packus_epi16(
                                     _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v110, v117), 8u), v118),
                                     _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v108, v117), 8u), v118)));
        v119 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
        v120 = _mm_mullo_epi16(v111, v119);
        v121 = _mm_load_si128((const __m128i *)&xmmword_3E8BD0);
        v122 = _mm_mulhi_epi16(v94, v121);
        v123 = _mm_mullo_epi16(v94, v121);
        v124 = _mm_unpacklo_epi16(v123, v122);
        v125 = _mm_unpackhi_epi16(v123, v122);
        v126 = _mm_mulhi_epi16(v99, v121);
        v127 = _mm_mullo_epi16(v99, v121);
        v128 = _mm_unpacklo_epi16(v127, v126);
        v129 = _mm_unpackhi_epi16(v127, v126);
        v130 = _mm_load_si128((const __m128i *)&xmmword_3E8BE0);
        v131 = _mm_mulhi_epi16(v90, v130);
        v132 = _mm_mullo_epi16(v90, v130);
        v133 = _mm_add_epi32(
                 _mm_add_epi32(_mm_unpacklo_epi16(v132, v131), _mm_unpacklo_epi16(v120, (__m128i)0LL)),
                 v124);
        v134 = _mm_mullo_epi16(v104, v119);
        v135 = _mm_add_epi32(
                 _mm_add_epi32(_mm_unpackhi_epi16(v132, v131), _mm_unpackhi_epi16(v120, (__m128i)0LL)),
                 v125);
        v136 = _mm_mulhi_epi16(v91, v130);
        v137 = _mm_mullo_epi16(v91, v130);
        *(__m128i *)&dst_v[v24] = _mm_packus_epi16(
                                    _mm_packus_epi16(
                                      _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v133, v117), 8u), v118),
                                      _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v135, v117), 8u), v118)),
                                    _mm_packus_epi16(
                                      _mm_and_si128(
                                        _mm_srli_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(
                                                _mm_unpacklo_epi16(v137, v136),
                                                _mm_unpacklo_epi16(v134, (__m128i)0LL)),
                                              v128),
                                            v117),
                                          8u),
                                        v118),
                                      _mm_and_si128(
                                        _mm_srli_epi32(
                                          _mm_add_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(
                                                _mm_unpackhi_epi16(v137, v136),
                                                _mm_unpackhi_epi16(v134, (__m128i)0LL)),
                                              v129),
                                            v117),
                                          8u),
                                        v118)));
        v24 += 16;
      }
      while ( v21 != v24 );
      v138 = v21 == v20;
      v10 = 4 * v9 + 4;
      if ( v138 )
        goto LABEL_17;
      goto LABEL_15;
    }
    v12 = src_argb4444;
    v13 = dst_u;
    goto LABEL_14;
  }
  v12 = src_argb4444;
  v13 = dst_u;
  v22 = dst_v;
  v23 = v8;
  v10 = 4 * v9 + 4;
LABEL_15:
  v139 = 0;
  do
  {
    v140 = v22;
    v141 = (v12[4 * v139 + 1] & 0xF) + (v12[4 * v139 + 3] & 0xF);
    v142 = (unsigned __int8)((4
                            * ((v12[4 * v139] & 0xF)
                             + (v12[4 * v139 + 2] & 0xF)
                             + (v23[4 * v139] & 0xF)
                             + (v23[4 * v139 + 2] & 0xF)))
                           | ((unsigned __int8)((v12[4 * v139] & 0xF)
                                              + (v12[4 * v139 + 2] & 0xF)
                                              + (v23[4 * v139] & 0xF)
                                              + (v23[4 * v139 + 2] & 0xF)) >> 4));
    v143 = (unsigned __int8)((4
                            * ((v12[4 * v139] >> 4)
                             + (v12[4 * v139 + 2] >> 4)
                             + (v23[4 * v139] >> 4)
                             + (v23[4 * v139 + 2] >> 4)))
                           | ((unsigned __int8)((v12[4 * v139] >> 4)
                                              + (v12[4 * v139 + 2] >> 4)
                                              + (v23[4 * v139] >> 4)
                                              + (v23[4 * v139 + 2] >> 4)) >> 4));
    v144 = (unsigned __int8)((4 * (v141 + (v23[4 * v139 + 1] & 0xF) + (v23[4 * v139 + 3] & 0xF)))
                           | ((unsigned __int8)(v141 + (v23[4 * v139 + 1] & 0xF) + (v23[4 * v139 + 3] & 0xF)) >> 4));
    v13[v139] = (unsigned __int16)(-38 * v144 + 112 * v142 - 74 * v143 - 32640) >> 8;
    v140[v139] = (unsigned __int16)(-94 * v143 - 18 * v142 + 112 * v144 - 32640) >> 8;
    v22 = v140;
    v11 += 2;
    ++v139;
  }
  while ( v11 < width - 1 );
LABEL_17:
  dst_u = &v149[v156 + 1];
  dst_v = &v150[v157];
  v8 = &v6[v158];
  v6 += v10;
LABEL_18:
  if ( (width & 1) != 0 )
  {
    v145 = dst_v;
    v146 = (unsigned __int8)((8 * ((*v6 & 0xF) + (*v8 & 0xF))) | ((unsigned __int8)((*v6 & 0xF) + (*v8 & 0xF)) >> 2));
    v147 = (unsigned __int8)((8 * ((*v6 >> 4) + (*v8 >> 4))) | ((unsigned __int8)((*v6 >> 4) + (*v8 >> 4)) >> 2));
    v148 = (unsigned __int8)((8 * ((v6[1] & 0xF) + (v8[1] & 0xF)))
                           | ((unsigned __int8)((v6[1] & 0xF) + (v8[1] & 0xF)) >> 2));
    *dst_u = (unsigned __int16)(-38 * v148 + 112 * v146 - 74 * v147 - 32640) >> 8;
    *v145 = (unsigned __int16)(-94 * v147 - 18 * v146 + 112 * v148 - 32640) >> 8;
  }
}


// Address: 0x24ffd50 | Name: ARGBToUV444Row_C
void __fastcall ARGBToUV444Row_C(const uint8_t *src_argb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // rax
  __int64 v5; // r11
  int v6; // r8d
  uint8_t *v7; // rbx
  bool v8; // r14
  uint8_t *v9; // rbp
  const uint8_t *v10; // rax
  bool v11; // bl
  __int64 v12; // rbp
  __int64 v13; // r11
  __int64 v14; // rax
  __m128i v15; // xmm8
  __m128i v16; // xmm6
  __m128i v17; // xmm15
  __m128i v18; // xmm13
  __m128i si128; // xmm0
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm0
  __m128i v23; // xmm12
  __m128i v24; // xmm3
  __m128i v25; // xmm9
  __m128i v26; // xmm7
  __m128i v27; // xmm0
  __m128i v28; // xmm5
  __m128i v29; // xmm11
  __m128i v30; // xmm2
  __m128i v31; // xmm0
  __m128i v32; // xmm7
  __m128i v33; // xmm10
  __m128i v34; // xmm7
  __m128i v35; // xmm5
  __m128i v36; // xmm0
  __m128i v37; // xmm1
  __m128i v38; // xmm12
  __m128i v39; // xmm1
  __m128i v40; // xmm9
  __m128i v41; // xmm0
  __m128i v42; // xmm0
  __m128i v43; // xmm2
  __m128i v44; // xmm6
  __m128i v45; // xmm9
  __m128i v46; // xmm8
  __m128i v47; // xmm13
  __m128i v48; // xmm2
  __m128i v49; // xmm6
  __m128i v50; // xmm0
  __m128i v51; // xmm6
  __m128i v52; // xmm9
  __m128i v53; // xmm12
  __m128i v54; // xmm1
  __m128i v55; // xmm2
  __m128i v56; // xmm1
  __m128i v57; // xmm10
  __m128i v58; // xmm12
  __m128i v59; // xmm13
  __m128i v60; // xmm1
  __m128i v61; // xmm0
  __m128i v62; // xmm11
  __m128i v63; // xmm2
  __m128i v64; // xmm11
  __m128i v65; // xmm0
  __m128i v66; // xmm5
  __m128i v67; // xmm6
  __m128i v68; // xmm5
  __m128i v69; // xmm7
  __m128i v70; // xmm0
  __m128i v71; // xmm4
  __m128i v72; // xmm1
  __m128i v73; // xmm2
  __m128i v74; // xmm1
  __m128i v75; // xmm4
  __m128i v76; // xmm2
  __m128i v77; // xmm3
  __m128i v78; // xmm0
  __m128i v79; // xmm6
  int v80; // ecx
  __int64 v81; // rax
  __int16 v82; // r8
  __int16 v83; // r10
  __int16 v84; // r11
  __m128i v85; // [rsp+10h] [rbp-38h]

  if ( width > 0 )
  {
    v4 = (unsigned int)(width - 1);
    v5 = v4 + 1;
    v6 = 0;
    if ( (unsigned __int64)(v4 + 1) >= 0x11 )
    {
      v7 = &dst_v[v4 + 1];
      v8 = v7 > dst_u;
      v9 = &dst_u[v4 + 1];
      v10 = &src_argb[4 * v4 + 3];
      v11 = v7 > src_argb;
      if ( (v9 <= dst_v || !v8) && (v9 <= src_argb || v10 <= dst_u) && (!v11 || v10 <= dst_v) )
      {
        v12 = 16;
        if ( (width & 0xF) != 0 )
          v12 = width & 0xF;
        v13 = v5 - v12;
        v14 = 0;
        do
        {
          v15 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v14]);
          v16 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v14 + 16]);
          v17 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v14 + 32]);
          v18 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v14 + 48]);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v20 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v15, si128), _mm_and_si128(v16, si128)),
                  _mm_packus_epi16(_mm_and_si128(v17, si128), _mm_and_si128(v18, si128)));
          v21 = _mm_unpacklo_epi8(v20, (__m128i)0LL);
          v22 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v23 = _mm_mullo_epi16(v21, v22);
          v24 = _mm_unpackhi_epi8(v20, (__m128i)0LL);
          v25 = _mm_mullo_epi16(v24, v22);
          v85 = _mm_unpacklo_epi16(v25, (__m128i)0LL);
          v26 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v18, (__m128i)0LL), 232), 212),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi8(v18, (__m128i)0LL), 232), 212));
          v27 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v17, (__m128i)0LL), 232), 237),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi8(v17, (__m128i)0LL), 232), 237));
          v28 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v27, v27), 164), _mm_packus_epi16(v26, v26));
          v28.m128i_i64[0] = _mm_unpacklo_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(
                                     _mm_shuffle_epi32(_mm_unpacklo_epi8(v15, (__m128i)0LL), 232),
                                     237),
                                   _mm_shufflelo_epi16(
                                     _mm_shuffle_epi32(_mm_unpackhi_epi8(v15, (__m128i)0LL), 232),
                                     237)),
                                 v85),
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_unpacklo_epi32(
                                     _mm_shufflelo_epi16(
                                       _mm_shuffle_epi32(_mm_unpacklo_epi8(v16, (__m128i)0LL), 232),
                                       212),
                                     _mm_shufflelo_epi16(
                                       _mm_shuffle_epi32(_mm_unpackhi_epi8(v16, (__m128i)0LL), 232),
                                       212)),
                                   v85),
                                 229)).m128i_i64[0];
          v29 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
          v30 = _mm_load_si128((const __m128i *)&xmmword_3EA400);
          v31 = _mm_mulhi_epi16(v29, v30);
          v32 = _mm_mullo_epi16(v29, v30);
          v33 = _mm_add_epi32(_mm_unpacklo_epi16(v32, v31), _mm_unpacklo_epi16(v23, (__m128i)0LL));
          v34 = _mm_add_epi32(_mm_unpackhi_epi16(v32, v31), _mm_unpackhi_epi16(v23, (__m128i)0LL));
          v35 = _mm_unpackhi_epi8(v28, (__m128i)0LL);
          v36 = _mm_mulhi_epi16(v35, v30);
          v37 = _mm_mullo_epi16(v35, v30);
          v38 = _mm_add_epi32(_mm_unpacklo_epi16(v37, v36), v85);
          v39 = _mm_add_epi32(_mm_unpackhi_epi16(v37, v36), _mm_unpackhi_epi16(v25, (__m128i)0LL));
          v40 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v41 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v15, v40), 231), 231), 232),
                  177);
          v42 = _mm_packus_epi16(v41, v41);
          v42.m128i_i64[0] = _mm_unpacklo_epi32(
                               v42,
                               _mm_shuffle_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflehi_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v16, v40), 231), 231),
                                       36),
                                     27),
                                   v42),
                                 229)).m128i_i64[0];
          v43 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v40), 231), 231), 36),
                  27);
          v44 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v17, v40), 231), 231), 232),
                  177);
          v45 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v44, v44), 164), _mm_packus_epi16(v43, v43));
          v45.m128i_i64[0] = v42.m128i_i64[0];
          v46 = _mm_unpackhi_epi8(v45, (__m128i)0LL);
          v47 = _mm_load_si128((const __m128i *)&xmmword_3E8850);
          v48 = _mm_mulhi_epi16(v46, v47);
          v49 = _mm_mullo_epi16(v46, v47);
          v50 = _mm_add_epi32(_mm_unpackhi_epi16(v49, v48), v39);
          v51 = _mm_add_epi32(_mm_unpacklo_epi16(v49, v48), v38);
          v52 = _mm_unpacklo_epi8(v45, (__m128i)0LL);
          v53 = _mm_mulhi_epi16(v52, v47);
          v54 = _mm_mullo_epi16(v52, v47);
          v55 = _mm_add_epi32(_mm_unpackhi_epi16(v54, v53), v34);
          v56 = _mm_add_epi32(_mm_unpacklo_epi16(v54, v53), v33);
          v57 = _mm_load_si128((const __m128i *)&xmmword_3EA3F0);
          v58 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          *(__m128i *)&dst_u[v14] = _mm_packus_epi16(
                                      _mm_packus_epi16(
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v56, v57), 8u), v58),
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v55, v57), 8u), v58)),
                                      _mm_packus_epi16(
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v51, v57), 8u), v58),
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v50, v57), 8u), v58)));
          v59 = _mm_load_si128((const __m128i *)&xmmword_3E53B0);
          v60 = _mm_load_si128((const __m128i *)&xmmword_3E8BD0);
          v61 = _mm_mulhi_epi16(v29, v60);
          v62 = _mm_mullo_epi16(v29, v60);
          v63 = _mm_unpacklo_epi16(v62, v61);
          v64 = _mm_unpackhi_epi16(v62, v61);
          v65 = _mm_mulhi_epi16(v35, v60);
          v66 = _mm_mullo_epi16(v35, v60);
          v67 = _mm_unpacklo_epi16(v66, v65);
          v68 = _mm_unpackhi_epi16(v66, v65);
          v69 = _mm_load_si128((const __m128i *)&xmmword_3E8BE0);
          v70 = _mm_mulhi_epi16(v21, v69);
          v71 = _mm_mullo_epi16(v21, v69);
          v72 = _mm_add_epi32(_mm_unpacklo_epi16(v71, v70), v63);
          v73 = _mm_mullo_epi16(v52, v59);
          v74 = _mm_add_epi32(v72, _mm_unpacklo_epi16(v73, (__m128i)0LL));
          v75 = _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v71, v70), v64), _mm_unpackhi_epi16(v73, (__m128i)0LL));
          v76 = _mm_mulhi_epi16(v24, v69);
          v77 = _mm_mullo_epi16(v24, v69);
          v78 = _mm_add_epi32(_mm_unpacklo_epi16(v77, v76), v67);
          v79 = _mm_mullo_epi16(v46, v59);
          *(__m128i *)&dst_v[v14] = _mm_packus_epi16(
                                      _mm_packus_epi16(
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v74, v57), 8u), v58),
                                        _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(v75, v57), 8u), v58)),
                                      _mm_packus_epi16(
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(v78, _mm_unpacklo_epi16(v79, (__m128i)0LL)),
                                              v57),
                                            8u),
                                          v58),
                                        _mm_and_si128(
                                          _mm_srli_epi32(
                                            _mm_add_epi32(
                                              _mm_add_epi32(
                                                _mm_add_epi32(_mm_unpackhi_epi16(v77, v76), v68),
                                                _mm_unpackhi_epi16(v79, (__m128i)0LL)),
                                              v57),
                                            8u),
                                          v58)));
          v14 += 16;
        }
        while ( v13 != v14 );
        src_argb += 4 * v13;
        dst_u += v13;
        dst_v += v13;
        v6 = v13;
      }
    }
    v80 = width - v6;
    v81 = 0;
    do
    {
      v82 = src_argb[4 * v81];
      v83 = src_argb[4 * v81 + 1];
      v84 = src_argb[4 * v81 + 2];
      dst_u[v81] = (unsigned __int16)(112 * v82 - 74 * v83 - 38 * v84 - 32640) >> 8;
      dst_v[v81++] = (unsigned __int16)(-94 * v83 - 18 * v82 + 112 * v84 - 32640) >> 8;
    }
    while ( v80 != (_DWORD)v81 );
  }
}


// Address: 0x25002f0 | Name: ARGBGrayRow_C
void __fastcall ARGBGrayRow_C(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __int64 v3; // rcx
  unsigned int v4; // eax

  if ( width > 0 )
  {
    v3 = 0;
    do
    {
      v4 = (38 * src_argb[4 * v3 + 2] + 75 * src_argb[4 * v3 + 1] + 15 * (unsigned int)src_argb[4 * v3] + 64) >> 7;
      dst_argb[4 * v3] = v4;
      dst_argb[4 * v3 + 1] = v4;
      dst_argb[4 * v3 + 2] = v4;
      dst_argb[4 * v3 + 3] = src_argb[4 * v3 + 3];
      ++v3;
    }
    while ( width != (_DWORD)v3 );
  }
}


// Address: 0x2500350 | Name: ARGBSepiaRow_C
void __fastcall ARGBSepiaRow_C(uint8_t *dst_argb, int width)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // r10d
  int v6; // r9d
  unsigned int v7; // esi
  unsigned int v8; // edx

  if ( width > 0 )
  {
    v3 = 0;
    do
    {
      v4 = dst_argb[4 * v3];
      v5 = dst_argb[4 * v3 + 1];
      v6 = dst_argb[4 * v3 + 2];
      v7 = (unsigned int)(22 * v4 + 88 * v5 + 45 * v6) >> 7;
      v8 = (unsigned int)(98 * v5 + 24 * v4 + 50 * v6) >> 7;
      dst_argb[4 * v3] = (unsigned int)(17 * v4 + 68 * v5 + 35 * v6) >> 7;
      dst_argb[4 * v3 + 1] = v7 | ((int)(255 - v7) >> 31);
      dst_argb[4 * v3++ + 2] = v8 | ((int)(255 - v8) >> 31);
    }
    while ( width != (_DWORD)v3 );
  }
}


// Address: 0x25003f0 | Name: ARGBColorMatrixRow_C
void __fastcall ARGBColorMatrixRow_C(const uint8_t *src_argb, uint8_t *dst_argb, const int8_t *matrix_argb, int width)
{
  __m128i v4; // xmm8
  __int64 v5; // rax
  uint8_t *v6; // rbp
  __int64 v7; // r9
  const uint8_t *v8; // r8
  uint8_t *v9; // r11
  __int64 v10; // rax
  __m128i v11; // xmm7
  __m128i v12; // xmm4
  __m128i v13; // xmm14
  __m128i v14; // xmm5
  __m128i v15; // xmm0
  __m128i v16; // xmm8
  __m128i si128; // xmm2
  __m128i v18; // xmm6
  __m128i v19; // xmm0
  __m128i v20; // xmm2
  __m128i v21; // xmm9
  __m128i v22; // xmm2
  __m128i v23; // xmm0
  __m128i v24; // xmm8
  __m128i v25; // xmm13
  __m128i v26; // xmm8
  __m128i v27; // xmm0
  __m128i v28; // xmm0
  __m128i v29; // xmm3
  __m128i v30; // xmm1
  __m128i v31; // xmm12
  __m128i v32; // xmm3
  __m128i v33; // xmm0
  __m128i v34; // xmm0
  __m128i v35; // xmm0
  __m128i v36; // xmm15
  __m128i v37; // xmm6
  __m128i v38; // xmm1
  __m128i v39; // xmm10
  __m128i v40; // xmm1
  __m128i v41; // xmm6
  __m128i v42; // xmm0
  __m128i v43; // xmm9
  __m128i v44; // xmm0
  __m128i v45; // xmm2
  __m128i v46; // xmm4
  __m128i v47; // xmm14
  __m128i v48; // xmm5
  __m128i v49; // xmm13
  __m128i v50; // xmm4
  __m128i v51; // xmm2
  __m128i v52; // xmm11
  __m128i v53; // xmm6
  __m128i v54; // xmm7
  __m128i v55; // xmm8
  __m128i v56; // xmm7
  __m128i v57; // xmm13
  __m128i v58; // xmm0
  __m128i v59; // xmm2
  __m128i v60; // xmm6
  __m128i v61; // xmm2
  __m128i v62; // xmm0
  __m128i v63; // xmm0
  __m128i v64; // xmm1
  __m128i v65; // xmm14
  __m128i v66; // xmm1
  __m128i v67; // xmm3
  __m128i v68; // xmm9
  __m128i v69; // xmm0
  __m128i v70; // xmm3
  __m128i v71; // xmm9
  __m128i v72; // xmm0
  __m128i v73; // xmm14
  __m128i v74; // xmm14
  __m128i v75; // xmm0
  __m128i v76; // xmm2
  __m128i v77; // xmm4
  __m128i v78; // xmm0
  __m128i v79; // xmm6
  __m128i v80; // xmm5
  __m128i v81; // xmm6
  __m128i v82; // xmm1
  __m128i v83; // xmm0
  __m128i v84; // xmm2
  __m128i v85; // xmm10
  __m128i v86; // xmm8
  __m128i v87; // xmm2
  __m128i v88; // xmm0
  __m128i v89; // xmm0
  __m128i v90; // xmm0
  __m128i v91; // xmm7
  __m128i v92; // xmm3
  __m128i v93; // xmm12
  __m128i v94; // xmm3
  __m128i v95; // xmm1
  __m128i v96; // xmm5
  __m128i v97; // xmm0
  __m128i v98; // xmm1
  __m128i v99; // xmm0
  __m128i v100; // xmm2
  __m128i v101; // xmm7
  __m128i v102; // xmm5
  __m128i v103; // xmm6
  __m128i v104; // xmm2
  __m128i v105; // xmm6
  __m128i v106; // xmm0
  __m128i v107; // xmm7
  __m128i v108; // xmm1
  __m128i v109; // xmm7
  __m128i v110; // xmm0
  __m128i v111; // xmm12
  __m128i v112; // xmm3
  __m128i v113; // xmm0
  __m128i v114; // xmm5
  __m128i v115; // xmm0
  __m128i v116; // xmm12
  __m128i v117; // xmm12
  __m128i v118; // xmm0
  __m128i v119; // xmm2
  __m128i v120; // xmm1
  __m128i v121; // xmm3
  __m128i v122; // xmm5
  __m128i v123; // xmm3
  __m128i v124; // xmm1
  __m128i v125; // xmm2
  __m128i v126; // xmm6
  __m128i v127; // xmm2
  __m128i v128; // xmm1
  __m128i v129; // xmm1
  __m128i v130; // xmm1
  __m128i v131; // xmm0
  __m128i v132; // xmm7
  __m128i v133; // xmm8
  __m128i v134; // xmm7
  __m128i v135; // xmm3
  __m128i v136; // xmm0
  __m128i v137; // xmm1
  __m128i v138; // xmm3
  __m128i v139; // xmm1
  __m128i v140; // xmm0
  __m128i v141; // xmm0
  __m128i v142; // xmm0
  __m128i v143; // xmm5
  __m128i v144; // xmm2
  __m128i v145; // xmm6
  __m128i v146; // xmm2
  __m128i v147; // xmm1
  __m128i v148; // xmm0
  __m128i v149; // xmm3
  __m128i v150; // xmm0
  __m128i v151; // xmm1
  __m128i v152; // xmm1
  __m128i v153; // xmm1
  __m128i v154; // xmm7
  __m128i v155; // xmm5
  __m128i v156; // xmm8
  __m128i v157; // xmm8
  __m128i v158; // xmm0
  __m128i v159; // xmm1
  __m128i v160; // xmm1
  __m128i v161; // xmm0
  __m128i v162; // xmm7
  __m128i v163; // xmm0
  __m128i v164; // xmm4
  __m128i v165; // xmm2
  __m128i v166; // xmm4
  __m128i v167; // xmm0
  __m128i v168; // xmm7
  __m128i v169; // xmm3
  __m128i v170; // xmm7
  __m128i v171; // xmm0
  __m128i v172; // xmm0
  __m128i v173; // xmm0
  __m128i v174; // xmm5
  __m128i v175; // xmm15
  __m128i v176; // xmm6
  __m128i v177; // xmm15
  __m128i v178; // xmm4
  __m128i v179; // xmm2
  __m128i v180; // xmm0
  __m128i v181; // xmm5
  __m128i v182; // xmm0
  __m128i v183; // xmm2
  __m128i v184; // xmm2
  __m128i v185; // xmm2
  __m128i v186; // xmm3
  __m128i v187; // xmm11
  __m128i v188; // xmm7
  __m128i v189; // xmm11
  __m128i v190; // xmm0
  __m128i v191; // xmm2
  __m128i v192; // xmm3
  __m128i v193; // xmm2
  __m128i v194; // xmm0
  __m128i v195; // xmm5
  __m128i v196; // xmm4
  __m128i v197; // xmm0
  __m128i v198; // xmm4
  __m128i v199; // xmm15
  __m128i v200; // xmm0
  __m128i v201; // xmm5
  __m128i v202; // xmm2
  __m128i v203; // xmm5
  __m128i v204; // xmm14
  __m128i v205; // xmm4
  __m128i v206; // xmm3
  __m128i v207; // xmm0
  __m128i v208; // xmm6
  __m128i v209; // xmm3
  __m128i v210; // xmm7
  __m128i v211; // xmm6
  __m128i v212; // xmm7
  __m128i v213; // xmm9
  __m128i v214; // xmm6
  __m128i v215; // xmm3
  __m128i v216; // xmm13
  __m128i v217; // xmm9
  __m128i v218; // xmm7
  __m128i v219; // xmm6
  __m128i v220; // xmm10
  __m128i v221; // xmm12
  __m128i v222; // xmm9
  __m128i v223; // xmm4
  __m128i v224; // xmm0
  __m128i v225; // xmm3
  __m128i v226; // xmm6
  __m128i v227; // xmm12
  __m128i v228; // xmm7
  __m128i v229; // xmm8
  __m128i v230; // xmm6
  __m128i v231; // xmm1
  __m128i v232; // xmm15
  __m128i v233; // xmm10
  __m128i v234; // xmm2
  __m128i v235; // xmm5
  __m128i v236; // xmm12
  __m128i v237; // xmm4
  __m128i v238; // xmm0
  __m128i v239; // xmm3
  __m128i v240; // xmm6
  __m128i v241; // xmm8
  __m128i v242; // xmm4
  __m128i v243; // xmm7
  __m128i v244; // xmm6
  __m128i v245; // xmm0
  __m128i v246; // xmm2
  __m128i v247; // xmm1
  __m128i v248; // xmm0
  __m128i v249; // xmm10
  __m128i v250; // xmm5
  __m128i v251; // xmm11
  __m128i v252; // xmm3
  __m128i v253; // xmm0
  __m128i v254; // xmm6
  __m128i v255; // xmm13
  __m128i v256; // xmm4
  __m128i v257; // xmm1
  __m128i v258; // xmm0
  __m128i v259; // xmm5
  __m128i v260; // xmm2
  __m128i v261; // xmm0
  __m128i v262; // xmm0
  __m128i v263; // xmm1
  __m128i v264; // xmm9
  __m128i v265; // xmm12
  __m128i v266; // xmm0
  __m128i v267; // xmm3
  __m128i v268; // xmm0
  __m128i v269; // xmm0
  int v270; // ecx
  __int64 v271; // r12
  int v272; // r15d
  int v273; // r14d
  int v274; // r10d
  int v275; // r9d
  int v276; // ebp
  int v277; // edi
  int v278; // ebx
  int v279; // eax
  __m128i v280; // [rsp+0h] [rbp-E8h] BYREF
  __m128i v281; // [rsp+10h] [rbp-D8h] BYREF
  __m128i v282; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v283; // [rsp+30h] [rbp-B8h] BYREF
  __m128i v284; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v285; // [rsp+50h] [rbp-98h] BYREF
  __m128i v286; // [rsp+60h] [rbp-88h] BYREF
  __m128i v287; // [rsp+70h] [rbp-78h] BYREF
  __m128i v288; // [rsp+80h] [rbp-68h] BYREF
  __m128i v289; // [rsp+90h] [rbp-58h] BYREF
  __m128i v290; // [rsp+A0h] [rbp-48h] BYREF
  __m128i v291[3]; // [rsp+B0h] [rbp-38h] BYREF

  if ( width > 0 )
  {
    v5 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v5 + 1) < 0x10
      || (v6 = &dst_argb[4 * v5 + 4], v6 > src_argb && &src_argb[4 * v5 + 4] > dst_argb)
      || matrix_argb + 15 < (const int8_t *)v6 && matrix_argb + 16 > (const int8_t *)dst_argb )
    {
      v8 = src_argb;
      v9 = dst_argb;
      LODWORD(v7) = 0;
    }
    else
    {
      v7 = v5 + 1 - (width & 0xF);
      v8 = &src_argb[4 * v7];
      v9 = &dst_argb[4 * v7];
      v10 = 0;
      do
      {
        v11 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v10]);
        v12 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v10 + 16]);
        v13 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v10 + 32]);
        v14 = _mm_loadu_si128((const __m128i *)&src_argb[4 * v10 + 48]);
        v15 = _mm_cvtsi32_si128(*(unsigned __int8 *)matrix_argb);
        v16 = _mm_srai_epi16(
                _mm_unpacklo_epi8(v4, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v15, v15), 224), 0)),
                8u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v18 = _mm_packus_epi16(
                _mm_packus_epi16(_mm_and_si128(v11, si128), _mm_and_si128(v12, si128)),
                _mm_packus_epi16(_mm_and_si128(v13, si128), _mm_and_si128(v14, si128)));
        v290 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
        v19 = _mm_mulhi_epi16(v16, v290);
        v20 = _mm_mullo_epi16(v16, v290);
        v21 = _mm_unpacklo_epi16(v20, v19);
        v22 = _mm_unpackhi_epi16(v20, v19);
        v288 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
        v23 = _mm_mulhi_epi16(v16, v288);
        v24 = _mm_mullo_epi16(v16, v288);
        v25 = _mm_unpacklo_epi16(v24, v23);
        v26 = _mm_unpackhi_epi16(v24, v23);
        v280 = _mm_unpackhi_epi8(v11, (__m128i)0LL);
        v286 = _mm_unpacklo_epi8(v11, (__m128i)0LL);
        v27 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v286, 232), 237),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v280, 232), 237));
        v285 = _mm_unpackhi_epi8(v12, (__m128i)0LL);
        v284 = _mm_unpacklo_epi8(v12, (__m128i)0LL);
        v28 = _mm_packus_epi16(v27, v27);
        v283 = _mm_unpackhi_epi8(v14, (__m128i)0LL);
        v282 = _mm_unpacklo_epi8(v14, (__m128i)0LL);
        v29 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v282, 232), 212),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v283, 232), 212));
        v281 = _mm_unpackhi_epi8(v13, (__m128i)0LL);
        v30 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v281, 232), 237);
        v31 = _mm_unpacklo_epi8(v13, (__m128i)0LL);
        v32 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v29, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 232), 237), v30)),
                  164),
                _mm_packus_epi16(v30, v29));
        v32.m128i_i64[0] = _mm_unpacklo_epi32(
                             v28,
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v284, 232), 212),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v285, 232), 212)),
                                 v28),
                               229)).m128i_i64[0];
        v33 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 1));
        v34 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v33, v33), 224), 0);
        v35 = _mm_srai_epi16(_mm_unpacklo_epi8(v34, v34), 8u);
        v36 = _mm_unpacklo_epi8(v32, (__m128i)0LL);
        v37 = _mm_mulhi_epi16(v35, v36);
        v38 = _mm_mullo_epi16(v35, v36);
        v39 = _mm_add_epi32(_mm_unpacklo_epi16(v38, v37), v21);
        v40 = _mm_add_epi32(_mm_unpackhi_epi16(v38, v37), v22);
        v287 = _mm_unpackhi_epi8(v32, (__m128i)0LL);
        v41 = _mm_mulhi_epi16(v35, v287);
        v42 = _mm_mullo_epi16(v35, v287);
        v43 = _mm_add_epi32(_mm_unpacklo_epi16(v42, v41), v25);
        v44 = _mm_add_epi32(_mm_unpackhi_epi16(v42, v41), v26);
        v45 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v41.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_shufflelo_epi16(
                                 _mm_shuffle_epi32(
                                   _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v11, v45), 231), 231),
                                   232),
                                 177),
                               v44),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_shufflehi_epi16(
                                   _mm_shuffle_epi32(
                                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v12, v45), 231), 231),
                                     36),
                                   27),
                                 v44),
                               229)).m128i_i64[0];
        v46 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v14, v45), 231), 231), 36),
                27);
        v47 = _mm_and_si128(v13, v45);
        v48 = _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v47, 231), 231), 232), 177);
        v49 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v48, v48), 164), _mm_packus_epi16(v46, v46));
        v49.m128i_i64[0] = v41.m128i_i64[0];
        v50 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 2));
        v51 = _mm_srai_epi16(
                _mm_unpacklo_epi8(v45, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v50, v50), 224), 0)),
                8u);
        v52 = _mm_unpackhi_epi8(v49, (__m128i)0LL);
        v53 = _mm_mulhi_epi16(v51, v52);
        v54 = _mm_mullo_epi16(v51, v52);
        v55 = _mm_add_epi32(_mm_unpackhi_epi16(v54, v53), v44);
        v56 = _mm_add_epi32(_mm_unpacklo_epi16(v54, v53), v43);
        v57 = _mm_unpacklo_epi8(v49, (__m128i)0LL);
        v58 = _mm_mulhi_epi16(v51, v57);
        v59 = _mm_mullo_epi16(v51, v57);
        v60 = _mm_add_epi32(_mm_unpackhi_epi16(v59, v58), v40);
        v61 = _mm_add_epi32(_mm_unpacklo_epi16(v59, v58), v39);
        v62 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v286, 231), 231),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v280, 231), 231));
        v63 = _mm_packus_epi16(v62, v62);
        v64 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 3));
        v65 = _mm_srai_epi16(
                _mm_unpacklo_epi8(v47, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v64, v64), 224), 0)),
                8u);
        v66 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v283, 231), 116);
        v67 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v281, 231), 231);
        v68 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v67, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v31, 231), 231), v67)),
                  164),
                _mm_packus_epi16(v66, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v282, 231), 116), v66)));
        v68.m128i_i64[0] = _mm_unpacklo_epi32(
                             v63,
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v284, 231), 116),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v285, 231), 116)),
                                 v63),
                               229)).m128i_i64[0];
        v280 = _mm_unpacklo_epi8(v68, (__m128i)0LL);
        v69 = _mm_mulhi_epi16(v65, v280);
        v70 = _mm_mullo_epi16(v65, v280);
        v286 = _mm_add_epi32(_mm_unpacklo_epi16(v70, v69), v61);
        v285 = _mm_add_epi32(_mm_unpackhi_epi16(v70, v69), v60);
        v71 = _mm_unpackhi_epi8(v68, (__m128i)0LL);
        v72 = _mm_mulhi_epi16(v65, v71);
        v73 = _mm_mullo_epi16(v65, v71);
        v284 = _mm_add_epi32(_mm_unpacklo_epi16(v73, v72), v56);
        v74 = _mm_add_epi32(_mm_unpackhi_epi16(v73, v72), v55);
        v75 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 4));
        v76 = _mm_srai_epi16(
                _mm_unpacklo_epi8(v61, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v75, v75), 224), 0)),
                8u);
        v77 = _mm_load_si128(&v290);
        v78 = _mm_mulhi_epi16(v76, v77);
        v79 = _mm_mullo_epi16(v76, v77);
        v80 = _mm_unpacklo_epi16(v79, v78);
        v81 = _mm_unpackhi_epi16(v79, v78);
        v82 = _mm_load_si128(&v288);
        v83 = _mm_mulhi_epi16(v76, v82);
        v84 = _mm_mullo_epi16(v76, v82);
        v85 = v82;
        v86 = _mm_unpacklo_epi16(v84, v83);
        v87 = _mm_unpackhi_epi16(v84, v83);
        v88 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 5));
        v89 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v88, v88), 224), 0);
        v90 = _mm_srai_epi16(_mm_unpacklo_epi8(v89, v89), 8u);
        v91 = _mm_mulhi_epi16(v90, v36);
        v92 = _mm_mullo_epi16(v90, v36);
        v93 = _mm_add_epi32(_mm_unpacklo_epi16(v92, v91), v80);
        v94 = _mm_add_epi32(_mm_unpackhi_epi16(v92, v91), v81);
        v95 = _mm_load_si128(&v287);
        v96 = _mm_mulhi_epi16(v90, v95);
        v97 = _mm_mullo_epi16(v90, v95);
        v98 = _mm_add_epi32(_mm_unpacklo_epi16(v97, v96), v86);
        v99 = _mm_add_epi32(_mm_unpackhi_epi16(v97, v96), v87);
        v100 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 6));
        v101 = _mm_srai_epi16(
                 _mm_unpacklo_epi8(v91, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v100, v100), 224), 0)),
                 8u);
        v102 = _mm_mulhi_epi16(v101, v52);
        v103 = _mm_mullo_epi16(v101, v52);
        v104 = _mm_add_epi32(_mm_unpackhi_epi16(v103, v102), v99);
        v105 = _mm_add_epi32(_mm_unpacklo_epi16(v103, v102), v98);
        v106 = _mm_mulhi_epi16(v101, v57);
        v107 = _mm_mullo_epi16(v101, v57);
        v108 = _mm_add_epi32(_mm_unpackhi_epi16(v107, v106), v94);
        v109 = _mm_add_epi32(_mm_unpacklo_epi16(v107, v106), v93);
        v110 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 7));
        v111 = _mm_srai_epi16(
                 _mm_unpacklo_epi8(v93, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v110, v110), 224), 0)),
                 8u);
        v112 = _mm_load_si128(&v280);
        v113 = _mm_mulhi_epi16(v111, v112);
        v114 = _mm_mullo_epi16(v111, v112);
        v283 = _mm_add_epi32(_mm_unpacklo_epi16(v114, v113), v109);
        v282 = _mm_add_epi32(_mm_unpackhi_epi16(v114, v113), v108);
        v115 = _mm_mulhi_epi16(v111, v71);
        v116 = _mm_mullo_epi16(v111, v71);
        v281 = _mm_add_epi32(_mm_unpacklo_epi16(v116, v115), v105);
        v117 = _mm_add_epi32(_mm_unpackhi_epi16(v116, v115), v104);
        v118 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 8));
        v119 = _mm_srai_epi16(
                 _mm_unpacklo_epi8(v104, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v118, v118), 224), 0)),
                 8u);
        v120 = _mm_mulhi_epi16(v119, v77);
        v121 = _mm_mullo_epi16(v119, v77);
        v122 = _mm_unpacklo_epi16(v121, v120);
        v123 = _mm_unpackhi_epi16(v121, v120);
        v124 = _mm_mulhi_epi16(v119, v85);
        v125 = _mm_mullo_epi16(v119, v85);
        v126 = _mm_unpacklo_epi16(v125, v124);
        v127 = _mm_unpackhi_epi16(v125, v124);
        v128 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 9));
        v129 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v128, v128), 224), 0);
        v130 = _mm_srai_epi16(_mm_unpacklo_epi8(v129, v129), 8u);
        v131 = _mm_mulhi_epi16(v130, v36);
        v132 = _mm_mullo_epi16(v130, v36);
        v133 = _mm_add_epi32(_mm_unpacklo_epi16(v132, v131), v122);
        v134 = _mm_add_epi32(_mm_unpackhi_epi16(v132, v131), v123);
        v135 = _mm_load_si128(&v287);
        v136 = _mm_mulhi_epi16(v130, v135);
        v137 = _mm_mullo_epi16(v130, v135);
        v138 = _mm_add_epi32(_mm_unpacklo_epi16(v137, v136), v126);
        v139 = _mm_add_epi32(_mm_unpackhi_epi16(v137, v136), v127);
        v140 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 10));
        v141 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v140, v140), 224), 0);
        v142 = _mm_srai_epi16(_mm_unpacklo_epi8(v141, v141), 8u);
        v143 = _mm_mulhi_epi16(v142, v52);
        v144 = _mm_mullo_epi16(v142, v52);
        v145 = _mm_add_epi32(_mm_unpackhi_epi16(v144, v143), v139);
        v146 = _mm_add_epi32(_mm_unpacklo_epi16(v144, v143), v138);
        v147 = _mm_mulhi_epi16(v142, v57);
        v148 = _mm_mullo_epi16(v142, v57);
        v149 = _mm_add_epi32(_mm_unpackhi_epi16(v148, v147), v134);
        v150 = _mm_add_epi32(_mm_unpacklo_epi16(v148, v147), v133);
        v151 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 11));
        v152 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v151, v151), 224), 0);
        v153 = _mm_srai_epi16(_mm_unpacklo_epi8(v152, v152), 8u);
        v154 = _mm_load_si128(&v280);
        v155 = _mm_mulhi_epi16(v153, v154);
        v156 = _mm_mullo_epi16(v153, v154);
        v291[0] = _mm_add_epi32(_mm_unpacklo_epi16(v156, v155), v150);
        v157 = _mm_add_epi32(_mm_unpackhi_epi16(v156, v155), v149);
        v158 = _mm_mulhi_epi16(v153, v71);
        v159 = _mm_mullo_epi16(v153, v71);
        v289 = _mm_add_epi32(_mm_unpacklo_epi16(v159, v158), v146);
        v160 = _mm_add_epi32(_mm_unpackhi_epi16(v159, v158), v145);
        v161 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 12));
        v162 = _mm_srai_epi16(
                 _mm_unpacklo_epi8(
                   v291[0],
                   _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v161, v161), 224), 0)),
                 8u);
        v163 = _mm_mulhi_epi16(v162, v77);
        v164 = _mm_mullo_epi16(v77, v162);
        v165 = _mm_unpacklo_epi16(v164, v163);
        v166 = _mm_unpackhi_epi16(v164, v163);
        v167 = _mm_mulhi_epi16(v162, v85);
        v168 = _mm_mullo_epi16(v162, v85);
        v169 = _mm_unpacklo_epi16(v168, v167);
        v170 = _mm_unpackhi_epi16(v168, v167);
        v171 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 13));
        v172 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v171, v171), 224), 0);
        v173 = _mm_srai_epi16(_mm_unpacklo_epi8(v172, v172), 8u);
        v174 = _mm_mulhi_epi16(v173, v36);
        v175 = _mm_mullo_epi16(v36, v173);
        v176 = _mm_add_epi32(_mm_unpacklo_epi16(v175, v174), v165);
        v177 = _mm_add_epi32(_mm_unpackhi_epi16(v175, v174), v166);
        v178 = _mm_load_si128(&v287);
        v179 = _mm_mulhi_epi16(v173, v178);
        v180 = _mm_mullo_epi16(v173, v178);
        v181 = _mm_add_epi32(_mm_unpacklo_epi16(v180, v179), v169);
        v182 = _mm_add_epi32(_mm_unpackhi_epi16(v180, v179), v170);
        v183 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 14));
        v184 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v183, v183), 224), 0);
        v185 = _mm_srai_epi16(_mm_unpacklo_epi8(v184, v184), 8u);
        v186 = _mm_mulhi_epi16(v185, v52);
        v187 = _mm_mullo_epi16(v52, v185);
        v188 = _mm_add_epi32(_mm_unpackhi_epi16(v187, v186), v182);
        v189 = _mm_add_epi32(_mm_unpacklo_epi16(v187, v186), v181);
        v190 = _mm_mulhi_epi16(v185, v57);
        v191 = _mm_mullo_epi16(v185, v57);
        v192 = _mm_add_epi32(_mm_unpackhi_epi16(v191, v190), v177);
        v193 = _mm_add_epi32(_mm_unpacklo_epi16(v191, v190), v176);
        v194 = _mm_cvtsi32_si128(*((unsigned __int8 *)matrix_argb + 15));
        v195 = _mm_srai_epi16(
                 _mm_unpacklo_epi8(v181, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v194, v194), 224), 0)),
                 8u);
        v196 = _mm_load_si128(&v280);
        v197 = _mm_mulhi_epi16(v195, v196);
        v198 = _mm_mullo_epi16(v196, v195);
        v199 = _mm_add_epi32(_mm_unpacklo_epi16(v198, v197), v193);
        v280 = _mm_add_epi32(_mm_unpackhi_epi16(v198, v197), v192);
        v200 = _mm_mulhi_epi16(v195, v71);
        v201 = _mm_mullo_epi16(v195, v71);
        v202 = _mm_add_epi32(_mm_unpacklo_epi16(v201, v200), v189);
        v203 = _mm_add_epi32(_mm_unpackhi_epi16(v201, v200), v188);
        v204 = _mm_srai_epi32(v74, 6u);
        v205 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v204), 0x1Fu), v204);
        v206 = _mm_srai_epi32(_mm_load_si128(&v284), 6u);
        v207 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v206), 0x1Fu), v206);
        v208 = _mm_srai_epi32(_mm_load_si128(&v285), 6u);
        v209 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v208), 0x1Fu), v208);
        v210 = _mm_srai_epi32(_mm_load_si128(&v286), 6u);
        v211 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v210), 0x1Fu), v210);
        v212 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v213 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v212, v211), 0x1Fu), v211);
        v214 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v212, v209), 0x1Fu), v209);
        v215 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v212, v207), 0x1Fu), v207), v212),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v212, v205), 0x1Fu), v205), v212));
        v216 = v212;
        v217 = _mm_packus_epi16(_mm_and_si128(v213, v212), _mm_and_si128(v214, v212));
        v218 = _mm_srai_epi32(_mm_load_si128(&v283), 6u);
        v219 = _mm_srai_epi32(_mm_load_si128(&v282), 6u);
        v220 = _mm_srai_epi32(_mm_load_si128(&v281), 6u);
        v221 = _mm_srai_epi32(v117, 6u);
        v222 = _mm_packus_epi16(v217, v215);
        v223 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v221), 0x1Fu), v221);
        v224 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v220), 0x1Fu), v220);
        v225 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v219), 0x1Fu), v219);
        v226 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v218), 0x1Fu), v218);
        v227 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v226), 0x1Fu), v226), v216),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v225), 0x1Fu), v225), v216));
        v228 = _mm_srai_epi32(_mm_load_si128(v291), 6u);
        v229 = _mm_srai_epi32(v157, 6u);
        v230 = _mm_srai_epi32(_mm_load_si128(&v289), 6u);
        v231 = _mm_srai_epi32(v160, 6u);
        v232 = _mm_srai_epi32(v199, 6u);
        v233 = _mm_srai_epi32(_mm_load_si128(&v280), 6u);
        v234 = _mm_srai_epi32(v202, 6u);
        v235 = _mm_srai_epi32(v203, 6u);
        v236 = _mm_packus_epi16(
                 v227,
                 _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v224), 0x1Fu), v224), v216),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v223), 0x1Fu), v223), v216)));
        v237 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v231), 0x1Fu), v231);
        v238 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v230), 0x1Fu), v230);
        v239 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v229), 0x1Fu), v229);
        v240 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v228), 0x1Fu), v228);
        v241 = _mm_packus_epi16(
                 _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v240), 0x1Fu), v240), v216),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v239), 0x1Fu), v239), v216)),
                 _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v238), 0x1Fu), v238), v216),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v237), 0x1Fu), v237), v216)));
        v242 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v235), 0x1Fu), v235);
        v243 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v234), 0x1Fu), v234);
        v244 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v233), 0x1Fu), v233);
        v245 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v232), 0x1Fu), v232);
        v246 = _mm_packus_epi16(
                 _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v245), 0x1Fu), v245), v216),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v244), 0x1Fu), v244), v216)),
                 _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v243), 0x1Fu), v243), v216),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v216, v242), 0x1Fu), v242), v216)));
        v247 = _mm_unpacklo_epi8(v246, v246);
        v248 = _mm_unpacklo_epi16(v245, v247);
        v249 = _mm_load_si128((const __m128i *)&xmmword_3EB2D0);
        v250 = _mm_unpacklo_epi8(v241, v241);
        v251 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
        v252 = _mm_andnot_si128(
                 v251,
                 _mm_or_si128(_mm_and_si128(_mm_unpacklo_epi16(v248, v250), v249), _mm_andnot_si128(v249, v248)));
        v253 = _mm_unpacklo_epi8(v222, v222);
        v254 = _mm_unpacklo_epi8(v236, v236);
        v255 = _mm_load_si128((const __m128i *)&xmmword_3EA2A0);
        v256 = _mm_or_si128(
                 _mm_and_si128(
                   _mm_or_si128(
                     _mm_andnot_si128(v255, _mm_unpacklo_epi16(v254, v253)),
                     _mm_unpacklo_epi8(v253, (__m128i)0LL)),
                   v251),
                 v252);
        v257 = _mm_unpackhi_epi16(v247, v247);
        v258 = _mm_unpackhi_epi8(v253, (__m128i)0LL);
        v259 = _mm_or_si128(
                 _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v255, _mm_unpackhi_epi16(v254, v258)), v258), v251),
                 _mm_andnot_si128(
                   v251,
                   _mm_or_si128(_mm_and_si128(_mm_unpackhi_epi16(v257, v250), v249), _mm_andnot_si128(v249, v257))));
        v260 = _mm_unpackhi_epi8(v246, v246);
        v261 = _mm_unpacklo_epi16(v258, v260);
        v4 = _mm_unpackhi_epi8(v241, v241);
        v262 = _mm_or_si128(_mm_and_si128(_mm_unpacklo_epi16(v261, v4), v249), _mm_andnot_si128(v249, v261));
        v263 = _mm_andnot_si128(v251, v262);
        v264 = _mm_unpackhi_epi8(v222, v262);
        v265 = _mm_unpackhi_epi8(v236, v236);
        v266 = _mm_unpacklo_epi8(v264, (__m128i)0LL);
        v267 = _mm_or_si128(
                 _mm_and_si128(_mm_or_si128(_mm_andnot_si128(v255, _mm_unpacklo_epi16(v265, v265)), v266), v251),
                 v263);
        v268 = _mm_unpackhi_epi16(v266, v260);
        v269 = _mm_or_si128(_mm_and_si128(_mm_unpackhi_epi16(v268, v4), v249), _mm_andnot_si128(v249, v268));
        *(__m128i *)&dst_argb[4 * v10 + 48] = _mm_or_si128(
                                                _mm_and_si128(
                                                  _mm_or_si128(
                                                    _mm_andnot_si128(v255, _mm_unpackhi_epi16(v265, v269)),
                                                    _mm_unpackhi_epi8(v264, (__m128i)0LL)),
                                                  v251),
                                                _mm_andnot_si128(v251, v269));
        *(__m128i *)&dst_argb[4 * v10 + 32] = v267;
        *(__m128i *)&dst_argb[4 * v10 + 16] = v259;
        *(__m128i *)&dst_argb[4 * v10] = v256;
        v10 += 16;
      }
      while ( v7 != v10 );
      if ( (width & 0xF) == 0 )
        return;
    }
    v270 = width - v7;
    v271 = 0;
    do
    {
      v272 = v8[4 * v271];
      v273 = v8[4 * v271 + 1];
      v274 = v8[4 * v271 + 2];
      v275 = v8[4 * v271 + 3];
      v276 = (v272 * matrix_argb[4] + v273 * matrix_argb[5] + v274 * matrix_argb[6] + v275 * matrix_argb[7]) >> 6;
      v277 = (v272 * matrix_argb[8] + v273 * matrix_argb[9] + v274 * matrix_argb[10] + v275 * matrix_argb[11]) >> 6;
      v278 = (v272 * matrix_argb[12] + v273 * matrix_argb[13] + v274 * matrix_argb[14] + v275 * matrix_argb[15]) >> 6;
      v279 = ((v272 * *matrix_argb + v273 * matrix_argb[1] + v274 * matrix_argb[2] + v275 * matrix_argb[3]) >> 6)
           & (-((v272 * *matrix_argb + v273 * matrix_argb[1] + v274 * matrix_argb[2] + v275 * matrix_argb[3]) >> 6) >> 31);
      v9[4 * v271] = v279 | ((255 - v279) >> 31);
      v9[4 * v271 + 1] = v276 & (-v276 >> 31) | ((255 - (v276 & (-v276 >> 31))) >> 31);
      v9[4 * v271 + 2] = v277 & (-v277 >> 31) | ((255 - (v277 & (-v277 >> 31))) >> 31);
      v9[4 * v271++ + 3] = v278 & (-v278 >> 31) | ((255 - (v278 & (-v278 >> 31))) >> 31);
    }
    while ( v270 != (_DWORD)v271 );
  }
}


// Address: 0x2501460 | Name: ARGBColorTableRow_C
void __fastcall ARGBColorTableRow_C(uint8_t *dst_argb, const uint8_t *table_argb, int width)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r10

  if ( width > 0 )
  {
    v3 = 0;
    do
    {
      v4 = dst_argb[4 * v3 + 1];
      v5 = dst_argb[4 * v3 + 2];
      v6 = dst_argb[4 * v3 + 3];
      dst_argb[4 * v3] = table_argb[4 * dst_argb[4 * v3]];
      dst_argb[4 * v3 + 1] = table_argb[4 * v4 + 1];
      dst_argb[4 * v3 + 2] = table_argb[4 * v5 + 2];
      dst_argb[4 * v3++ + 3] = table_argb[4 * v6 + 3];
    }
    while ( width != (_DWORD)v3 );
  }
}


// Address: 0x25014c0 | Name: RGBColorTableRow_C
void __fastcall RGBColorTableRow_C(uint8_t *dst_argb, const uint8_t *table_argb, int width)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r9

  if ( width > 0 )
  {
    v3 = 0;
    do
    {
      v4 = dst_argb[4 * v3 + 1];
      v5 = dst_argb[4 * v3 + 2];
      dst_argb[4 * v3] = table_argb[4 * dst_argb[4 * v3]];
      dst_argb[4 * v3 + 1] = table_argb[4 * v4 + 1];
      dst_argb[4 * v3++ + 2] = table_argb[4 * v5 + 2];
    }
    while ( width != (_DWORD)v3 );
  }
}


// Address: 0x2501510 | Name: ARGBQuantizeRow_C
void __fastcall ARGBQuantizeRow_C(uint8_t *dst_argb, int scale, int interval_size, int interval_offset, int width)
{
  __int64 v5; // r9
  int v6; // r10d
  int v7; // r11d

  if ( width > 0 )
  {
    v5 = 0;
    do
    {
      v6 = dst_argb[4 * v5 + 1];
      v7 = dst_argb[4 * v5 + 2];
      dst_argb[4 * v5] = interval_offset + interval_size * ((scale * (unsigned int)dst_argb[4 * v5]) >> 16);
      dst_argb[4 * v5 + 1] = interval_offset + interval_size * ((unsigned int)(scale * v6) >> 16);
      dst_argb[4 * v5++ + 2] = interval_offset + interval_size * ((unsigned int)(scale * v7) >> 16);
    }
    while ( width != (_DWORD)v5 );
  }
}


// Address: 0x2501580 | Name: ARGBShadeRow_C
void __fastcall ARGBShadeRow_C(const uint8_t *src_argb, uint8_t *dst_argb, int width, uint32_t value)
{
  int v4; // r8d
  int v5; // r9d
  int v6; // r10d
  uint32_t v7; // r14d
  __int64 v9; // rdx
  int v10; // ebp
  int v11; // ecx
  int v12; // eax

  if ( width > 0 )
  {
    v4 = (unsigned __int8)value | ((unsigned __int8)value << 8);
    v5 = BYTE1(value) | (BYTE1(value) << 8);
    v6 = BYTE2(value) | (BYTE2(value) << 8);
    v7 = HIBYTE(value) | (HIBYTE(value) << 8);
    v9 = 0;
    do
    {
      v10 = v5 * (src_argb[4 * v9 + 1] | (src_argb[4 * v9 + 1] << 8));
      v11 = v6 * (src_argb[4 * v9 + 2] | (src_argb[4 * v9 + 2] << 8));
      v12 = v7 * (src_argb[4 * v9 + 3] | (src_argb[4 * v9 + 3] << 8));
      dst_argb[4 * v9] = (unsigned int)(v4 * (src_argb[4 * v9] | (src_argb[4 * v9] << 8))) >> 24;
      dst_argb[4 * v9 + 1] = HIBYTE(v10);
      dst_argb[4 * v9 + 2] = HIBYTE(v11);
      dst_argb[4 * v9++ + 3] = HIBYTE(v12);
    }
    while ( width != (_DWORD)v9 );
  }
}


// Address: 0x2501640 | Name: ARGBMultiplyRow_C
void __fastcall ARGBMultiplyRow_C(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __int64 v5; // rcx
  int v6; // ebp
  int v7; // r9d
  int v8; // r10d

  if ( width > 0 )
  {
    v5 = 0;
    do
    {
      v6 = (src_argb0[4 * v5 + 1] | (src_argb0[4 * v5 + 1] << 8)) * src_argb1[4 * v5 + 1];
      v7 = (src_argb0[4 * v5 + 2] | (src_argb0[4 * v5 + 2] << 8)) * src_argb1[4 * v5 + 2];
      v8 = (src_argb0[4 * v5 + 3] | (src_argb0[4 * v5 + 3] << 8)) * src_argb1[4 * v5 + 3];
      dst_argb[4 * v5] = ((src_argb0[4 * v5] | (src_argb0[4 * v5] << 8)) * (unsigned int)src_argb1[4 * v5]) >> 16;
      dst_argb[4 * v5 + 1] = BYTE2(v6);
      dst_argb[4 * v5 + 2] = BYTE2(v7);
      dst_argb[4 * v5++ + 3] = BYTE2(v8);
    }
    while ( width != (_DWORD)v5 );
  }
}


// Address: 0x2501700 | Name: ARGBAddRow_C
void __fastcall ARGBAddRow_C(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // ebp
  int v8; // r9d
  int v9; // r10d

  if ( width > 0 )
  {
    v5 = 0;
    do
    {
      v6 = src_argb0[4 * v5] + src_argb1[4 * v5];
      v7 = src_argb0[4 * v5 + 1] + src_argb1[4 * v5 + 1];
      v8 = src_argb0[4 * v5 + 2] + src_argb1[4 * v5 + 2];
      v9 = src_argb0[4 * v5 + 3] + src_argb1[4 * v5 + 3];
      dst_argb[4 * v5] = v6 | ((255 - v6) >> 31);
      dst_argb[4 * v5 + 1] = v7 | ((255 - v7) >> 31);
      dst_argb[4 * v5 + 2] = v8 | ((255 - v8) >> 31);
      dst_argb[4 * v5++ + 3] = v9 | ((255 - v9) >> 31);
    }
    while ( width != (_DWORD)v5 );
  }
}


// Address: 0x25017a0 | Name: ARGBSubtractRow_C
void __fastcall ARGBSubtractRow_C(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __int64 v5; // rcx
  int v6; // r11d
  int v7; // r10d
  int v8; // r9d

  if ( width > 0 )
  {
    v5 = 0;
    do
    {
      v6 = src_argb0[4 * v5 + 1] - src_argb1[4 * v5 + 1];
      v7 = src_argb0[4 * v5 + 2] - src_argb1[4 * v5 + 2];
      v8 = src_argb0[4 * v5 + 3] - src_argb1[4 * v5 + 3];
      dst_argb[4 * v5] = (src_argb0[4 * v5] - src_argb1[4 * v5]) & ((src_argb1[4 * v5] - src_argb0[4 * v5]) >> 31);
      dst_argb[4 * v5 + 1] = v6 & (-v6 >> 31);
      dst_argb[4 * v5 + 2] = v7 & (-v7 >> 31);
      dst_argb[4 * v5++ + 3] = v8 & (-v8 >> 31);
    }
    while ( width != (_DWORD)v5 );
  }
}


// Address: 0x2501830 | Name: SobelXRow_C
void __fastcall SobelXRow_C(
        const uint8_t *src_y0,
        const uint8_t *src_y1,
        const uint8_t *src_y2,
        uint8_t *dst_sobelx,
        int width)
{
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // r8
  __m128i v8; // xmm14
  __m128i v9; // xmm0
  __m128i v10; // xmm11
  __m128i v11; // xmm14
  __m128i v12; // xmm2
  __m128i v13; // xmm15
  __m128i v14; // xmm3
  __m128i v15; // xmm2
  __m128i v16; // xmm7
  __m128i v17; // xmm12
  __m128i v18; // xmm6
  __m128i v19; // xmm1
  __m128i v20; // xmm0
  __m128i v21; // xmm10
  __m128i v22; // xmm14
  __m128i v23; // xmm0
  __m128i v24; // xmm8
  __m128i v25; // xmm3
  __m128i v26; // xmm15
  __m128i v27; // xmm5
  __m128i v28; // xmm2
  __m128i v29; // xmm15
  __m128i v30; // xmm7
  __m128i v31; // xmm12
  __m128i v32; // xmm8
  __m128i v33; // xmm3
  __m128i v34; // xmm5
  __m128i v35; // xmm2
  __m128i v36; // xmm0
  __m128i v37; // xmm2
  __m128i v38; // xmm0
  __m128i v39; // xmm5
  __m128i v40; // xmm0
  __m128i v41; // xmm3
  __m128i v42; // xmm0
  __m128i v43; // xmm8
  __m128i si128; // xmm6
  int v45; // eax

  if ( width > 0 )
  {
    v5 = (unsigned int)width;
    if ( (unsigned int)width >= 0x10 )
    {
      v6 = 0;
      if ( (&dst_sobelx[width] <= src_y0 || &src_y0[width + 2] <= dst_sobelx)
        && (&dst_sobelx[width] <= src_y1 || &src_y1[width + 2] <= dst_sobelx)
        && (&dst_sobelx[width] <= src_y2 || &src_y2[width + 2] <= dst_sobelx) )
      {
        v6 = width & 0xFFFFFFF0;
        v7 = 0;
        do
        {
          v8 = _mm_loadu_si128((const __m128i *)&src_y0[v7]);
          v9 = _mm_loadu_si128((const __m128i *)&src_y0[v7 + 2]);
          v10 = _mm_unpackhi_epi8(v8, (__m128i)0LL);
          v11 = _mm_unpacklo_epi8(v8, (__m128i)0LL);
          v12 = _mm_loadu_si128((const __m128i *)&src_y1[v7]);
          v13 = _mm_loadu_si128((const __m128i *)&src_y1[v7 + 2]);
          v14 = _mm_unpacklo_epi8(v12, (__m128i)0LL);
          v15 = _mm_unpackhi_epi8(v12, (__m128i)0LL);
          v16 = _mm_loadu_si128((const __m128i *)&src_y2[v7]);
          v17 = _mm_loadu_si128((const __m128i *)&src_y2[v7 + 2]);
          v18 = _mm_unpackhi_epi8(v9, (__m128i)0LL);
          v19 = _mm_unpacklo_epi8(v16, (__m128i)0LL);
          v20 = _mm_unpacklo_epi8(v9, (__m128i)0LL);
          v21 = _mm_sub_epi32(_mm_unpackhi_epi16(v11, (__m128i)0LL), _mm_unpackhi_epi16(v20, (__m128i)0LL));
          v22 = _mm_sub_epi32(_mm_unpacklo_epi16(v11, (__m128i)0LL), _mm_unpacklo_epi16(v20, (__m128i)0LL));
          v23 = _mm_unpacklo_epi8(v13, (__m128i)0LL);
          v24 = _mm_sub_epi32(_mm_unpacklo_epi16(v14, (__m128i)0LL), _mm_unpacklo_epi16(v23, (__m128i)0LL));
          v25 = _mm_sub_epi32(_mm_unpackhi_epi16(v14, (__m128i)0LL), _mm_unpackhi_epi16(v23, (__m128i)0LL));
          v26 = _mm_unpackhi_epi8(v13, (__m128i)0LL);
          v27 = _mm_sub_epi32(_mm_unpacklo_epi16(v15, (__m128i)0LL), _mm_unpacklo_epi16(v26, (__m128i)0LL));
          v28 = _mm_sub_epi32(_mm_unpackhi_epi16(v15, (__m128i)0LL), _mm_unpackhi_epi16(v26, (__m128i)0LL));
          v29 = _mm_unpacklo_epi8(v17, (__m128i)0LL);
          v30 = _mm_unpackhi_epi8(v16, (__m128i)0LL);
          v31 = _mm_unpackhi_epi8(v17, (__m128i)0LL);
          v32 = _mm_add_epi32(
                  _mm_add_epi32(v24, v24),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpacklo_epi16(v19, (__m128i)0LL), _mm_unpacklo_epi16(v29, (__m128i)0LL)),
                    v22));
          v33 = _mm_add_epi32(
                  _mm_add_epi32(v25, v25),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpackhi_epi16(v19, (__m128i)0LL), _mm_unpackhi_epi16(v29, (__m128i)0LL)),
                    v21));
          v34 = _mm_add_epi32(
                  _mm_add_epi32(v27, v27),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpacklo_epi16(v30, (__m128i)0LL), _mm_unpacklo_epi16(v31, (__m128i)0LL)),
                    _mm_sub_epi32(_mm_unpacklo_epi16(v10, (__m128i)0LL), _mm_unpacklo_epi16(v18, (__m128i)0LL))));
          v35 = _mm_add_epi32(
                  _mm_add_epi32(v28, v28),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpackhi_epi16(v30, (__m128i)0LL), _mm_unpackhi_epi16(v31, (__m128i)0LL)),
                    _mm_sub_epi32(_mm_unpackhi_epi16(v10, (__m128i)0LL), _mm_unpackhi_epi16(v18, (__m128i)0LL))));
          v36 = _mm_srai_epi32(v35, 0x1Fu);
          v37 = _mm_xor_si128(_mm_add_epi32(v35, v36), v36);
          v38 = _mm_srai_epi32(v34, 0x1Fu);
          v39 = _mm_xor_si128(_mm_add_epi32(v34, v38), v38);
          v40 = _mm_srai_epi32(v33, 0x1Fu);
          v41 = _mm_xor_si128(_mm_add_epi32(v33, v40), v40);
          v42 = _mm_srai_epi32(v32, 0x1Fu);
          v43 = _mm_xor_si128(_mm_add_epi32(v32, v42), v42);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          *(__m128i *)&dst_sobelx[v7] = _mm_packus_epi16(
                                          _mm_packus_epi16(
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v43), 0x1Fu), v43),
                                              si128),
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v41), 0x1Fu), v41),
                                              si128)),
                                          _mm_packus_epi16(
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v39), 0x1Fu), v39),
                                              si128),
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v37), 0x1Fu), v37),
                                              si128)));
          v7 += 16;
        }
        while ( v6 != v7 );
        if ( v6 == v5 )
          return;
      }
    }
    else
    {
      v6 = 0;
    }
    do
    {
      v45 = -(src_y2[v6] - src_y2[v6 + 2] + src_y0[v6] - src_y0[v6 + 2] + 2 * (src_y1[v6] - src_y1[v6 + 2]));
      if ( v45 < 1 )
        v45 = src_y2[v6] - src_y2[v6 + 2] + src_y0[v6] - src_y0[v6 + 2] + 2 * (src_y1[v6] - src_y1[v6 + 2]);
      dst_sobelx[v6++] = v45 | ((255 - v45) >> 31);
    }
    while ( v5 != v6 );
  }
}


// Address: 0x2501ba0 | Name: SobelYRow_C
void __fastcall SobelYRow_C(const uint8_t *src_y0, const uint8_t *src_y1, uint8_t *dst_sobely, int width)
{
  __int64 v4; // r8
  __int64 v5; // r14
  __int64 v6; // rax
  __m128i si128; // xmm8
  __m128i v8; // xmm15
  __m128i v9; // xmm2
  __m128i v10; // xmm14
  __m128i v11; // xmm10
  __m128i v12; // xmm15
  __m128i v13; // xmm3
  __m128i v14; // xmm2
  __m128i v15; // xmm6
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm9
  __m128i v19; // xmm7
  __m128i v20; // xmm10
  __m128i v21; // xmm1
  __m128i v22; // xmm11
  __m128i v23; // xmm15
  __m128i v24; // xmm1
  __m128i v25; // xmm4
  __m128i v26; // xmm0
  __m128i v27; // xmm3
  __m128i v28; // xmm7
  __m128i v29; // xmm5
  __m128i v30; // xmm2
  __m128i v31; // xmm1
  __m128i v32; // xmm14
  __m128i v33; // xmm0
  __m128i v34; // xmm4
  __m128i v35; // xmm3
  __m128i v36; // xmm5
  __m128i v37; // xmm2
  __m128i v38; // xmm0
  __m128i v39; // xmm2
  __m128i v40; // xmm0
  __m128i v41; // xmm5
  __m128i v42; // xmm0
  __m128i v43; // xmm3
  __m128i v44; // xmm0
  __m128i v45; // xmm4
  int v46; // ecx

  if ( width > 0 )
  {
    v4 = (unsigned int)width;
    if ( (unsigned int)width >= 0x10 )
    {
      v5 = 0;
      if ( (&dst_sobely[width] <= src_y0 || &src_y0[width + 2] <= dst_sobely)
        && (&dst_sobely[width] <= src_y1 || &src_y1[width + 2] <= dst_sobely) )
      {
        v5 = width & 0xFFFFFFF0;
        v6 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v8 = _mm_loadu_si128((const __m128i *)&src_y0[v6]);
          v9 = _mm_loadu_si128((const __m128i *)&src_y0[v6 + 1]);
          v10 = _mm_loadu_si128((const __m128i *)&src_y0[v6 + 2]);
          v11 = _mm_unpackhi_epi8(v8, (__m128i)0LL);
          v12 = _mm_unpacklo_epi8(v8, (__m128i)0LL);
          v13 = _mm_unpacklo_epi8(v9, (__m128i)0LL);
          v14 = _mm_unpackhi_epi8(v9, (__m128i)0LL);
          v15 = _mm_unpacklo_epi8(v10, (__m128i)0LL);
          v16 = _mm_loadu_si128((const __m128i *)&src_y1[v6]);
          v17 = _mm_unpackhi_epi8(v16, (__m128i)0LL);
          v18 = _mm_sub_epi32(_mm_unpackhi_epi16(v11, (__m128i)0LL), _mm_unpackhi_epi16(v17, (__m128i)0LL));
          v19 = _mm_loadu_si128((const __m128i *)&src_y1[v6 + 1]);
          v20 = _mm_sub_epi32(_mm_unpacklo_epi16(v11, (__m128i)0LL), _mm_unpacklo_epi16(v17, (__m128i)0LL));
          v21 = _mm_unpacklo_epi8(v16, (__m128i)0LL);
          v22 = _mm_sub_epi32(_mm_unpackhi_epi16(v12, (__m128i)0LL), _mm_unpackhi_epi16(v21, (__m128i)0LL));
          v23 = _mm_sub_epi32(_mm_unpacklo_epi16(v12, (__m128i)0LL), _mm_unpacklo_epi16(v21, (__m128i)0LL));
          v24 = _mm_unpacklo_epi8(v19, (__m128i)0LL);
          v25 = _mm_sub_epi32(_mm_unpacklo_epi16(v13, (__m128i)0LL), _mm_unpacklo_epi16(v24, (__m128i)0LL));
          v26 = _mm_loadu_si128((const __m128i *)&src_y1[v6 + 2]);
          v27 = _mm_sub_epi32(_mm_unpackhi_epi16(v13, (__m128i)0LL), _mm_unpackhi_epi16(v24, (__m128i)0LL));
          v28 = _mm_unpackhi_epi8(v19, (__m128i)0LL);
          v29 = _mm_sub_epi32(_mm_unpacklo_epi16(v14, (__m128i)0LL), _mm_unpacklo_epi16(v28, (__m128i)0LL));
          v30 = _mm_sub_epi32(_mm_unpackhi_epi16(v14, (__m128i)0LL), _mm_unpackhi_epi16(v28, (__m128i)0LL));
          v31 = _mm_unpacklo_epi8(v26, (__m128i)0LL);
          v32 = _mm_unpackhi_epi8(v10, (__m128i)0LL);
          v33 = _mm_unpackhi_epi8(v26, (__m128i)0LL);
          v34 = _mm_add_epi32(
                  _mm_add_epi32(v25, v25),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpacklo_epi16(v15, (__m128i)0LL), _mm_unpacklo_epi16(v31, (__m128i)0LL)),
                    v23));
          v35 = _mm_add_epi32(
                  _mm_add_epi32(v27, v27),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpackhi_epi16(v15, (__m128i)0LL), _mm_unpackhi_epi16(v31, (__m128i)0LL)),
                    v22));
          v36 = _mm_add_epi32(
                  _mm_add_epi32(v29, v29),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpacklo_epi16(v32, (__m128i)0LL), _mm_unpacklo_epi16(v33, (__m128i)0LL)),
                    v20));
          v37 = _mm_add_epi32(
                  _mm_add_epi32(v30, v30),
                  _mm_add_epi32(
                    _mm_sub_epi32(_mm_unpackhi_epi16(v32, (__m128i)0LL), _mm_unpackhi_epi16(v33, (__m128i)0LL)),
                    v18));
          v38 = _mm_srai_epi32(v37, 0x1Fu);
          v39 = _mm_xor_si128(_mm_add_epi32(v37, v38), v38);
          v40 = _mm_srai_epi32(v36, 0x1Fu);
          v41 = _mm_xor_si128(_mm_add_epi32(v36, v40), v40);
          v42 = _mm_srai_epi32(v35, 0x1Fu);
          v43 = _mm_xor_si128(_mm_add_epi32(v35, v42), v42);
          v44 = _mm_srai_epi32(v34, 0x1Fu);
          v45 = _mm_xor_si128(_mm_add_epi32(v34, v44), v44);
          *(__m128i *)&dst_sobely[v6] = _mm_packus_epi16(
                                          _mm_packus_epi16(
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v45), 0x1Fu), v45),
                                              si128),
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v43), 0x1Fu), v43),
                                              si128)),
                                          _mm_packus_epi16(
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v41), 0x1Fu), v41),
                                              si128),
                                            _mm_and_si128(
                                              _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v39), 0x1Fu), v39),
                                              si128)));
          v6 += 16;
        }
        while ( v5 != v6 );
        if ( v5 == width )
          return;
      }
    }
    else
    {
      v5 = 0;
    }
    do
    {
      v46 = -(src_y0[v5 + 2] - src_y1[v5 + 2] + src_y0[v5] - src_y1[v5] + 2 * (src_y0[v5 + 1] - src_y1[v5 + 1]));
      if ( v46 < 1 )
        v46 = src_y0[v5 + 2] - src_y1[v5 + 2] + src_y0[v5] - src_y1[v5] + 2 * (src_y0[v5 + 1] - src_y1[v5 + 1]);
      dst_sobely[v5++] = v46 | ((255 - v46) >> 31);
    }
    while ( v4 != v5 );
  }
}


// Address: 0x2501ee0 | Name: SobelRow_C
void __fastcall SobelRow_C(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_argb, int width)
{
  __int64 v4; // r10
  __int64 v5; // r8
  uint8_t *v6; // r11
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // r10
  const uint8_t *v10; // rax
  const uint8_t *v11; // rdx
  __int64 v12; // rsi
  int v13; // edi
  uint8_t v14; // cl
  int v15; // edi
  uint8_t *v16; // rcx
  bool v17; // r11
  bool v18; // cl
  __int64 v19; // rax
  __m128i si128; // xmm8
  __m128i v21; // xmm10
  __m128i v22; // xmm3
  __m128i v23; // xmm1
  __m128i v24; // xmm3
  __m128i v25; // xmm4
  __m128i v26; // xmm5
  __m128i v27; // xmm6
  __m128i v28; // xmm5
  __m128i v29; // xmm4
  __m128i v30; // xmm2
  __m128i v31; // xmm4
  __m128i v32; // xmm0
  __m128i v33; // xmm3
  __m128i v34; // xmm0
  __m128i v35; // xmm1
  __m128i v36; // xmm3
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  __m128i v39; // xmm1
  __m128i v40; // xmm4
  __m128i v41; // xmm0
  __m128i v42; // xmm4
  __m128i v43; // xmm0
  __m128i v44; // xmm1
  __m128i v45; // xmm1
  __m128i v46; // xmm5
  __m128i v47; // xmm0
  __m128i v48; // xmm5
  __m128i v49; // xmm0
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  __m128i v52; // xmm0
  __m128i v53; // xmm2
  __m128i v54; // [rsp+0h] [rbp-18h]

  if ( width <= 0 )
    return;
  v4 = (unsigned int)width;
  if ( (unsigned int)width >= 0x10 )
  {
    v16 = &dst_argb[4 * width];
    v17 = v16 > src_sobelx;
    v18 = v16 > src_sobely;
    v5 = 0;
    if ( (!v17 || &src_sobelx[v4] <= dst_argb) && (!v18 || &src_sobely[v4] <= dst_argb) )
    {
      v5 = v4 - (v4 & 0xF);
      v6 = &dst_argb[4 * v5];
      v19 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      v21 = _mm_cvtsi32_si128(0xFFu);
      do
      {
        v22 = _mm_loadu_si128((const __m128i *)&src_sobelx[v19]);
        v23 = _mm_unpacklo_epi8(v22, (__m128i)0LL);
        v24 = _mm_unpackhi_epi8(v22, (__m128i)0LL);
        v25 = _mm_loadu_si128((const __m128i *)&src_sobely[v19]);
        v26 = _mm_unpacklo_epi8(v25, (__m128i)0LL);
        v27 = _mm_add_epi32(_mm_unpacklo_epi16(v26, (__m128i)0LL), _mm_unpacklo_epi16(v23, (__m128i)0LL));
        v28 = _mm_add_epi32(_mm_unpackhi_epi16(v26, (__m128i)0LL), _mm_unpackhi_epi16(v23, (__m128i)0LL));
        v29 = _mm_unpackhi_epi8(v25, (__m128i)0LL);
        v30 = _mm_add_epi32(_mm_unpacklo_epi16(v29, (__m128i)0LL), _mm_unpacklo_epi16(v24, (__m128i)0LL));
        v31 = _mm_add_epi32(_mm_unpackhi_epi16(v29, (__m128i)0LL), _mm_unpackhi_epi16(v24, (__m128i)0LL));
        v54 = _mm_packus_epi16(
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v27), 0x1Fu), v27), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v28), 0x1Fu), v28), si128)),
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v30), 0x1Fu), v30), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v31), 0x1Fu), v31), si128)));
        v32 = _mm_cvtsi32_si128(v54.m128i_u8[1]);
        v33 = _mm_unpacklo_epi32(
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v54, v54), _mm_unpacklo_epi8(v54, v21)),
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v32, v32), _mm_unpacklo_epi8(v32, v21)));
        v34 = _mm_cvtsi32_si128(v54.m128i_u8[3]);
        v35 = _mm_cvtsi32_si128(v54.m128i_u8[2]);
        v36 = _mm_unpacklo_epi64(
                v33,
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v35, v35), _mm_unpacklo_epi8(v35, v21)),
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v34, v34), _mm_unpacklo_epi8(v34, v21))));
        v37 = _mm_cvtsi32_si128(v54.m128i_u8[7]);
        v38 = _mm_cvtsi32_si128(v54.m128i_u8[6]);
        v39 = _mm_unpacklo_epi32(
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v38, v38), _mm_unpacklo_epi8(v38, v21)),
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v37, v37), _mm_unpacklo_epi8(v37, v21)));
        v40 = _mm_cvtsi32_si128(v54.m128i_u32[1]);
        v41 = _mm_cvtsi32_si128(v54.m128i_u8[5]);
        v42 = _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v40, v40), _mm_unpacklo_epi8(v40, v21)),
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v41, v41), _mm_unpacklo_epi8(v41, v21))),
                v39);
        v43 = _mm_cvtsi32_si128(v54.m128i_u8[11]);
        v44 = _mm_cvtsi32_si128(v54.m128i_u8[10]);
        v45 = _mm_unpacklo_epi32(
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v44, v44), _mm_unpacklo_epi8(v44, v21)),
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v43, v43), _mm_unpacklo_epi8(v43, v21)));
        v46 = _mm_cvtsi32_si128(v54.m128i_u32[2]);
        v47 = _mm_cvtsi32_si128(v54.m128i_u8[9]);
        v48 = _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v46, v46), _mm_unpacklo_epi8(v46, v21)),
                  _mm_unpacklo_epi16(_mm_unpacklo_epi8(v47, v47), _mm_unpacklo_epi8(v47, v21))),
                v45);
        v49 = _mm_cvtsi32_si128(v54.m128i_u8[15]);
        v50 = _mm_cvtsi32_si128(v54.m128i_u8[14]);
        v51 = _mm_unpacklo_epi32(
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v50, v50), _mm_unpacklo_epi8(v50, v21)),
                _mm_unpacklo_epi16(_mm_unpacklo_epi8(v49, v49), _mm_unpacklo_epi8(v49, v21)));
        v52 = _mm_cvtsi32_si128(v54.m128i_u32[3]);
        v53 = _mm_cvtsi32_si128(v54.m128i_u8[13]);
        *(__m128i *)&dst_argb[4 * v19 + 48] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(v52, v52),
                                                    _mm_unpacklo_epi8(v52, v21)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(v53, v53),
                                                    _mm_unpacklo_epi8(v53, v21))),
                                                v51);
        *(__m128i *)&dst_argb[4 * v19 + 32] = v48;
        *(__m128i *)&dst_argb[4 * v19 + 16] = v42;
        *(__m128i *)&dst_argb[4 * v19] = v36;
        v19 += 16;
      }
      while ( v5 != v19 );
      if ( (v4 & 0xF) == 0 )
        return;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 0;
  }
  v6 = dst_argb;
LABEL_5:
  v7 = ~v5;
  if ( (((_BYTE)v4 - (_BYTE)v5) & 1) != 0 )
  {
    v8 = src_sobelx[v5] + src_sobely[v5];
    *v6 = v8 | ((255 - v8) >> 31);
    v6[1] = v8 | ((255 - v8) >> 31);
    v6[2] = v8 | ((255 - v8) >> 31);
    v6[3] = -1;
    v6 += 4;
    ++v5;
  }
  if ( v4 + v7 )
  {
    v9 = v4 - v5;
    v10 = &src_sobely[v5 + 1];
    v11 = &src_sobelx[v5 + 1];
    v12 = 0;
    do
    {
      v13 = v11[v12 - 1] + v10[v12 - 1];
      v14 = v13 | ((255 - v13) >> 31);
      v6[4 * v12] = v14;
      v6[4 * v12 + 1] = v14;
      v6[4 * v12 + 2] = v14;
      v6[4 * v12 + 3] = -1;
      v15 = v11[v12] + v10[v12];
      v6[4 * v12 + 4] = v15 | ((255 - v15) >> 31);
      v6[4 * v12 + 5] = v15 | ((255 - v15) >> 31);
      v6[4 * v12 + 6] = v15 | ((255 - v15) >> 31);
      v6[4 * v12 + 7] = -1;
      v12 += 2;
    }
    while ( v9 != v12 );
  }
}


// Address: 0x2502300 | Name: SobelToPlaneRow_C
void __fastcall SobelToPlaneRow_C(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_y, int width)
{
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // r11d
  __int64 v8; // r10
  uint8_t *v9; // r9
  const uint8_t *v10; // rcx
  const uint8_t *v11; // rdx
  __int64 v12; // rsi
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __m128i si128; // xmm8
  __m128i v18; // xmm4
  __m128i v19; // xmm6
  __m128i v20; // xmm4
  __m128i v21; // xmm2
  __m128i v22; // xmm3
  __m128i v23; // xmm5
  __m128i v24; // xmm3
  __m128i v25; // xmm2
  __m128i v26; // xmm0
  __m128i v27; // xmm2
  __m128i v28; // xmm4
  __m128i v29; // xmm0
  __m128i v30; // xmm4
  __m128i v31; // xmm2
  __m128i v32; // xmm3
  __m128i v33; // xmm5
  __m128i v34; // xmm3
  __m128i v35; // xmm2
  __m128i v36; // xmm0
  __m128i v37; // xmm2
  __m128i v38; // xmm2
  __m128i v39; // xmm5
  __m128i v40; // xmm2
  __m128i v41; // xmm0
  __m128i v42; // xmm1
  __m128i v43; // xmm3
  __m128i v44; // xmm1
  __m128i v45; // xmm0
  __m128i v46; // xmm7
  __m128i v47; // xmm0
  __m128i v48; // xmm8

  if ( width <= 0 )
    return;
  v4 = (unsigned int)width;
  if ( (unsigned int)width >= 0x10 )
  {
    v5 = 0;
    if ( &dst_y[width] > src_sobelx && &src_sobelx[width] > dst_y
      || &dst_y[width] > src_sobely && &src_sobely[width] > dst_y )
    {
      goto LABEL_4;
    }
    v5 = width & 0xFFFFFFF0;
    if ( v5 == 16 )
    {
      v16 = 0;
    }
    else
    {
      v15 = (((unsigned __int8)((unsigned __int64)(v5 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v5 - 16) >> 4) + 1);
      v16 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      do
      {
        v18 = _mm_loadu_si128((const __m128i *)&src_sobelx[v16]);
        v19 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
        v20 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
        v21 = _mm_loadu_si128((const __m128i *)&src_sobely[v16]);
        v22 = _mm_unpacklo_epi8(v21, (__m128i)0LL);
        v23 = _mm_add_epi32(_mm_unpacklo_epi16(v22, (__m128i)0LL), _mm_unpacklo_epi16(v19, (__m128i)0LL));
        v24 = _mm_add_epi32(_mm_unpackhi_epi16(v22, (__m128i)0LL), _mm_unpackhi_epi16(v19, (__m128i)0LL));
        v25 = _mm_unpackhi_epi8(v21, (__m128i)0LL);
        v26 = _mm_add_epi32(_mm_unpacklo_epi16(v25, (__m128i)0LL), _mm_unpacklo_epi16(v20, (__m128i)0LL));
        v27 = _mm_add_epi32(_mm_unpackhi_epi16(v25, (__m128i)0LL), _mm_unpackhi_epi16(v20, (__m128i)0LL));
        *(__m128i *)&dst_y[v16] = _mm_packus_epi16(
                                    _mm_packus_epi16(
                                      _mm_and_si128(
                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v23), 0x1Fu), v23),
                                        si128),
                                      _mm_and_si128(
                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v24), 0x1Fu), v24),
                                        si128)),
                                    _mm_packus_epi16(
                                      _mm_and_si128(
                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v26), 0x1Fu), v26),
                                        si128),
                                      _mm_and_si128(
                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v27), 0x1Fu), v27),
                                        si128)));
        v28 = _mm_loadu_si128((const __m128i *)&src_sobelx[v16 + 16]);
        v29 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
        v30 = _mm_unpackhi_epi8(v28, (__m128i)0LL);
        v31 = _mm_loadu_si128((const __m128i *)&src_sobely[v16 + 16]);
        v32 = _mm_unpacklo_epi8(v31, (__m128i)0LL);
        v33 = _mm_add_epi32(_mm_unpacklo_epi16(v32, (__m128i)0LL), _mm_unpacklo_epi16(v29, (__m128i)0LL));
        v34 = _mm_add_epi32(_mm_unpackhi_epi16(v32, (__m128i)0LL), _mm_unpackhi_epi16(v29, (__m128i)0LL));
        v35 = _mm_unpackhi_epi8(v31, (__m128i)0LL);
        v36 = _mm_add_epi32(_mm_unpacklo_epi16(v35, (__m128i)0LL), _mm_unpacklo_epi16(v30, (__m128i)0LL));
        v37 = _mm_add_epi32(_mm_unpackhi_epi16(v35, (__m128i)0LL), _mm_unpackhi_epi16(v30, (__m128i)0LL));
        *(__m128i *)&dst_y[v16 + 16] = _mm_packus_epi16(
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v33), 0x1Fu), v33),
                                             si128),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v34), 0x1Fu), v34),
                                             si128)),
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v36), 0x1Fu), v36),
                                             si128),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v37), 0x1Fu), v37),
                                             si128)));
        v16 += 32;
        v15 += 2LL;
      }
      while ( v15 );
      if ( (((unsigned __int8)((unsigned __int64)(v5 - 16) >> 4) + 1) & 1) == 0 )
      {
LABEL_17:
        if ( v5 == v4 )
          return;
        goto LABEL_4;
      }
    }
    v38 = _mm_loadu_si128((const __m128i *)&src_sobelx[v16]);
    v39 = _mm_unpacklo_epi8(v38, (__m128i)0LL);
    v40 = _mm_unpackhi_epi8(v38, (__m128i)0LL);
    v41 = _mm_loadu_si128((const __m128i *)&src_sobely[v16]);
    v42 = _mm_unpacklo_epi8(v41, (__m128i)0LL);
    v43 = _mm_add_epi32(_mm_unpacklo_epi16(v42, (__m128i)0LL), _mm_unpacklo_epi16(v39, (__m128i)0LL));
    v44 = _mm_add_epi32(_mm_unpackhi_epi16(v42, (__m128i)0LL), _mm_unpackhi_epi16(v39, (__m128i)0LL));
    v45 = _mm_unpackhi_epi8(v41, (__m128i)0LL);
    v46 = _mm_add_epi32(_mm_unpacklo_epi16(v45, (__m128i)0LL), _mm_unpacklo_epi16(v40, (__m128i)0LL));
    v47 = _mm_add_epi32(_mm_unpackhi_epi16(v45, (__m128i)0LL), _mm_unpackhi_epi16(v40, (__m128i)0LL));
    v48 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    *(__m128i *)&dst_y[v16] = _mm_packus_epi16(
                                _mm_packus_epi16(
                                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v48, v43), 0x1Fu), v43), v48),
                                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v48, v44), 0x1Fu), v44), v48)),
                                _mm_packus_epi16(
                                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v48, v46), 0x1Fu), v46), v48),
                                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v48, v47), 0x1Fu), v47), v48)));
    goto LABEL_17;
  }
  v5 = 0;
LABEL_4:
  v6 = ~v5;
  if ( (v4 & 1) != 0 )
  {
    v7 = src_sobelx[v5] + src_sobely[v5];
    dst_y[v5] = v7 | ((255 - v7) >> 31);
    v5 |= 1uLL;
  }
  if ( v4 + v6 )
  {
    v8 = v4 - v5;
    v9 = &dst_y[v5 + 1];
    v10 = &src_sobely[v5 + 1];
    v11 = &src_sobelx[v5 + 1];
    v12 = 0;
    do
    {
      v13 = v11[v12 - 1] + v10[v12 - 1];
      v9[v12 - 1] = v13 | ((255 - v13) >> 31);
      v14 = v11[v12] + v10[v12];
      v9[v12] = v14 | ((255 - v14) >> 31);
      v12 += 2;
    }
    while ( v8 != v12 );
  }
}


// Address: 0x2502710 | Name: SobelXYRow_C
void __fastcall SobelXYRow_C(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_argb, int width)
{
  __int64 v4; // r10
  __int64 v5; // r8
  uint8_t *v6; // r11
  __int64 v7; // rax
  int v8; // r9d
  int v9; // edx
  __int64 v10; // r10
  const uint8_t *v11; // r9
  const uint8_t *v12; // rdx
  __int64 v13; // rsi
  int v14; // ecx
  int v15; // edi
  int v16; // eax
  int v17; // ecx
  uint8_t *v18; // rcx
  bool v19; // r11
  bool v20; // cl
  __int64 v21; // rax
  __m128i si128; // xmm8
  __m128i v23; // xmm11
  __m128i v24; // xmm12
  __m128i v25; // xmm0
  __m128i v26; // xmm5
  __m128i v27; // xmm10
  __m128i v28; // xmm6
  __m128i v29; // xmm7
  __m128i v30; // xmm6
  __m128i v31; // xmm3
  __m128i v32; // xmm4
  __m128i v33; // xmm3
  __m128i v34; // [rsp+20h] [rbp-18h]

  if ( width <= 0 )
    return;
  v4 = (unsigned int)width;
  if ( (unsigned int)width >= 0x10 )
  {
    v18 = &dst_argb[4 * width];
    v19 = v18 > src_sobelx;
    v20 = v18 > src_sobely;
    v5 = 0;
    if ( (!v19 || &src_sobelx[v4] <= dst_argb) && (!v20 || &src_sobely[v4] <= dst_argb) )
    {
      v5 = v4 - (v4 & 0xF);
      v6 = &dst_argb[4 * v5];
      v21 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      v23 = _mm_cvtsi32_si128(0xFFu);
      do
      {
        v24 = _mm_loadu_si128((const __m128i *)&src_sobelx[v21]);
        v25 = _mm_unpacklo_epi8(v24, (__m128i)0LL);
        v26 = _mm_unpackhi_epi8(v24, (__m128i)0LL);
        v27 = _mm_loadu_si128((const __m128i *)&src_sobely[v21]);
        v28 = _mm_unpacklo_epi8(v27, (__m128i)0LL);
        v29 = _mm_add_epi32(_mm_unpacklo_epi16(v28, (__m128i)0LL), _mm_unpacklo_epi16(v25, (__m128i)0LL));
        v30 = _mm_add_epi32(_mm_unpackhi_epi16(v28, (__m128i)0LL), _mm_unpackhi_epi16(v25, (__m128i)0LL));
        v31 = _mm_unpackhi_epi8(v27, (__m128i)0LL);
        v32 = _mm_add_epi32(_mm_unpacklo_epi16(v31, (__m128i)0LL), _mm_unpacklo_epi16(v26, (__m128i)0LL));
        v33 = _mm_add_epi32(_mm_unpackhi_epi16(v31, (__m128i)0LL), _mm_unpackhi_epi16(v26, (__m128i)0LL));
        v34 = _mm_packus_epi16(
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v29), 0x1Fu), v29), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v30), 0x1Fu), v30), si128)),
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v32), 0x1Fu), v32), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v33), 0x1Fu), v33), si128)));
        *(__m128i *)&dst_argb[4 * v21 + 48] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u32[3]),
                                                      _mm_cvtsi32_si128(v34.m128i_u32[3])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u32[3]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[13]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[13])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[13]), v23))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[14]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[14])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[14]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[15]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[15])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[15]), v23))));
        *(__m128i *)&dst_argb[4 * v21 + 32] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u32[2]),
                                                      _mm_cvtsi32_si128(v34.m128i_u32[2])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u32[2]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[9]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[9])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[9]), v23))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[10]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[10])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[10]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[11]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[11])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[11]), v23))));
        *(__m128i *)&dst_argb[4 * v21 + 16] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u32[1]),
                                                      _mm_cvtsi32_si128(v34.m128i_u32[1])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u32[1]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[5]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[5])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[5]), v23))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[6]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[6])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[6]), v23)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v27.m128i_u8[7]),
                                                      _mm_cvtsi32_si128(v34.m128i_u8[7])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[7]), v23))));
        *(__m128i *)&dst_argb[4 * v21] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(v27, v34),
                                               _mm_unpacklo_epi8(v24, v23)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v27.m128i_u8[1]),
                                                 _mm_cvtsi32_si128(v34.m128i_u8[1])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[1]), v23))),
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v27.m128i_u8[2]),
                                                 _mm_cvtsi32_si128(v34.m128i_u8[2])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[2]), v23)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v27.m128i_u8[3]),
                                                 _mm_cvtsi32_si128(v34.m128i_u8[3])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v24.m128i_u8[3]), v23))));
        v21 += 16;
      }
      while ( v5 != v21 );
      if ( (v4 & 0xF) == 0 )
        return;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 0;
  }
  v6 = dst_argb;
LABEL_5:
  v7 = ~v5;
  if ( (((_BYTE)v4 - (_BYTE)v5) & 1) != 0 )
  {
    v8 = src_sobelx[v5];
    v9 = src_sobely[v5];
    *v6 = v9;
    v6[1] = (v8 + v9) | ((255 - (v8 + v9)) >> 31);
    v6[2] = v8;
    v6[3] = -1;
    v6 += 4;
    ++v5;
  }
  if ( v4 + v7 )
  {
    v10 = v4 - v5;
    v11 = &src_sobely[v5 + 1];
    v12 = &src_sobelx[v5 + 1];
    v13 = 0;
    do
    {
      v14 = v12[v13 - 1];
      v15 = v11[v13 - 1];
      v6[4 * v13] = v15;
      v6[4 * v13 + 1] = (v14 + v15) | ((255 - (v14 + v15)) >> 31);
      v6[4 * v13 + 2] = v14;
      v6[4 * v13 + 3] = -1;
      v16 = v12[v13];
      v17 = v11[v13];
      v6[4 * v13 + 4] = v17;
      v6[4 * v13 + 5] = (v16 + v17) | ((255 - (v16 + v17)) >> 31);
      v6[4 * v13 + 6] = v16;
      v6[4 * v13 + 7] = -1;
      v13 += 2;
    }
    while ( v10 != v13 );
  }
}


// Address: 0x2502c10 | Name: J400ToARGBRow_C
void __fastcall J400ToARGBRow_C(const uint8_t *src_y, uint8_t *dst_argb, int width)
{
  int v3; // ecx
  uint8_t v4; // al
  uint8_t v5; // al
  uint8_t v6; // al
  uint8_t v7; // al
  int v8; // edx
  __int64 v9; // rax
  uint8_t v10; // cl

  if ( width > 0 )
  {
    if ( (unsigned int)(width - 1) >= 3 )
    {
      v3 = (width & 3) - width;
      do
      {
        v4 = *src_y;
        *dst_argb = *src_y;
        dst_argb[1] = v4;
        dst_argb[2] = v4;
        dst_argb[3] = -1;
        v5 = src_y[1];
        dst_argb[4] = v5;
        dst_argb[5] = v5;
        dst_argb[6] = v5;
        dst_argb[7] = -1;
        v6 = src_y[2];
        dst_argb[8] = v6;
        dst_argb[9] = v6;
        dst_argb[10] = v6;
        dst_argb[11] = -1;
        v7 = src_y[3];
        dst_argb[12] = v7;
        dst_argb[13] = v7;
        dst_argb[14] = v7;
        dst_argb[15] = -1;
        dst_argb += 16;
        src_y += 4;
        v3 += 4;
      }
      while ( v3 );
    }
    if ( (width & 3) != 0 )
    {
      v8 = width & 3;
      v9 = 0;
      do
      {
        v10 = src_y[v9];
        dst_argb[4 * v9] = v10;
        dst_argb[4 * v9 + 1] = v10;
        dst_argb[4 * v9 + 2] = v10;
        dst_argb[4 * v9++ + 3] = -1;
      }
      while ( v8 != (_DWORD)v9 );
    }
  }
}


// Address: 0x2502cb0 | Name: I444ToARGBRow_C
void __fastcall I444ToARGBRow_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  __m128i v8; // xmm6
  __m128i v9; // xmm9
  __int64 v10; // rax
  __int64 v11; // r14
  const uint8_t *v12; // r12
  const uint8_t *v13; // r13
  uint8_t *v14; // r9
  uint8_t *v15; // rbp
  bool v16; // r15
  bool v17; // bl
  bool v18; // r11
  bool v19; // r12
  bool v21; // dl
  bool v22; // bp
  int v23; // r15d
  __int64 v24; // rbx
  __m128i si128; // xmm12
  __m128i v26; // xmm0
  __m128i v27; // xmm6
  __m128i v28; // xmm4
  __m128i v29; // xmm1
  __m128i v30; // xmm0
  __m128i v31; // xmm3
  __m128i v32; // xmm5
  __m128i v33; // xmm0
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm2
  __m128i v37; // xmm3
  __m128i v38; // xmm7
  __m128i v39; // xmm14
  __m128i v40; // xmm15
  __m128i v41; // xmm0
  __m128i v42; // xmm1
  __m128i v43; // xmm3
  __m128i v44; // xmm8
  __m128i v45; // xmm7
  __m128i v46; // xmm0
  __m128i v47; // xmm3
  __m128i v48; // xmm2
  __m128i v49; // xmm14
  __m128i v50; // xmm0
  __m128i v51; // xmm6
  __m128i v52; // xmm1
  __m128i v53; // xmm15
  __m128i v54; // xmm1
  __m128i v55; // xmm14
  __m128i v56; // xmm1
  __m128i v57; // xmm2
  __m128i v58; // xmm1
  __m128i v59; // xmm7
  __m128i v60; // xmm1
  __m128i v61; // xmm2
  __m128i v62; // xmm0
  __m128i v63; // xmm9
  __m128i v64; // xmm13
  __m128i v65; // xmm6
  __m128i v66; // xmm2
  __m128i v67; // xmm9
  __m128i v68; // xmm10
  __m128i v69; // xmm3
  __m128i v70; // xmm8
  __m128i v71; // xmm7
  __m128i v72; // xmm4
  __m128i v73; // xmm0
  __m128i v74; // xmm1
  __m128i v75; // xmm6
  __m128i v76; // xmm10
  __m128i v77; // xmm3
  __m128i v78; // xmm3
  __m128i v79; // xmm4
  __m128i v80; // xmm6
  __m128i v81; // xmm3
  __m128i v82; // xmm7
  __m128i v83; // xmm0
  __m128i v84; // xmm5
  __m128i v85; // xmm1
  __m128i v86; // xmm3
  __m128i v87; // xmm2
  __m128i v88; // xmm0
  __m128i v89; // xmm0
  __m128i v90; // xmm1
  __m128i v91; // xmm2
  __m128i v92; // xmm3
  __m128i v93; // xmm8
  __m128i v94; // xmm0
  __m128i v95; // xmm5
  __m128i v96; // xmm2
  __m128i v97; // xmm0
  __int64 v98; // rcx
  int v99; // esi
  int v100; // r14d
  int v101; // ebp
  int v102; // ebx
  int v103; // r15d
  int v104; // eax
  unsigned int v105; // r11d
  int v106; // edx
  int v107; // edi
  int v108; // edx
  int v109; // esi
  int v110; // eax
  const uint8_t *v111; // [rsp+0h] [rbp-70h]
  int v114; // [rsp+10h] [rbp-60h]
  __m128i v115; // [rsp+18h] [rbp-58h]
  __m128i v116; // [rsp+28h] [rbp-48h]

  if ( width > 0 )
  {
    v10 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v10 + 1) < 8 )
    {
      LODWORD(v11) = 0;
      v12 = src_y;
      v13 = src_u;
      v14 = rgb_buf;
      v111 = src_v;
      goto LABEL_13;
    }
    v15 = &rgb_buf[4 * v10 + 4];
    v16 = v15 > src_y;
    v17 = &src_u[v10 + 1] > rgb_buf;
    v18 = v15 > src_u;
    v19 = &src_v[v10 + 1] > rgb_buf;
    v21 = v15 > src_v;
    v22 = v15 > (uint8_t *)yuvconstants->kYToRgb;
    if ( v16 && &src_y[v10 + 1] > rgb_buf
      || v18 && v17
      || v21 && v19
      || v22 && (char *)yuvconstants->kYToRgb + 1 > (char *)rgb_buf )
    {
      LODWORD(v11) = 0;
      v12 = src_y;
      v13 = src_u;
      v14 = rgb_buf;
      v111 = src_v;
LABEL_13:
      v114 = width - v11;
      v98 = 0;
      do
      {
        v99 = v13[v98];
        v100 = v111[v98];
        v101 = yuvconstants->kUVToG[0];
        v102 = yuvconstants->kUVToG[1];
        v103 = yuvconstants->kUVToR[1];
        v104 = yuvconstants->kUVBiasG[0];
        v105 = (257 * (unsigned int)v12[v98] * yuvconstants->kYToRgb[0]) >> 16;
        v106 = ((int)(v105 + yuvconstants->kUVBiasB[0] - v99 * yuvconstants->kUVToB[0]) >> 6)
             & (-((int)(v105 + yuvconstants->kUVBiasB[0] - v99 * yuvconstants->kUVToB[0]) >> 6) >> 31);
        v107 = v106 | ((255 - v106) >> 31);
        v108 = yuvconstants->kUVBiasR[0];
        v14[4 * v98] = v107;
        v109 = ((int)(v105 + v104 - (v99 * v101 + v100 * v102)) >> 6)
             & (-((int)(v105 + v104 - (v99 * v101 + v100 * v102)) >> 6) >> 31);
        v14[4 * v98 + 1] = v109 | ((255 - v109) >> 31);
        v110 = ((int)(v105 + v108 - v100 * v103) >> 6) & (-((int)(v105 + v108 - v100 * v103) >> 6) >> 31);
        v14[4 * v98 + 2] = v110 | ((255 - v110) >> 31);
        v14[4 * v98++ + 3] = -1;
      }
      while ( v114 != (_DWORD)v98 );
      return;
    }
    v23 = width & 7;
    v11 = v10 + 1 - (width & 7);
    v12 = &src_y[v11];
    v13 = &src_u[v11];
    v14 = &rgb_buf[4 * v11];
    v111 = &src_v[v11];
    v24 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v26 = _mm_cvtsi32_si128(0xFFu);
    v116 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v26, v26), 224), 80);
    do
    {
      v27 = _mm_srai_epi32(
              _mm_unpacklo_epi16(
                v8,
                _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                  0)),
              0x10u);
      v28 = _mm_srai_epi32(
              _mm_unpacklo_epi16(
                v6,
                _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                  0)),
              0x10u);
      v29 = _mm_shuffle_epi32(
              _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
              0);
      v30 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y[v24]), (__m128i)0LL);
      v31 = _mm_mulhi_epi16(v30, v29);
      v32 = _mm_srai_epi32(
              _mm_unpacklo_epi16(
                v7,
                _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                  0)),
              0x10u);
      v33 = _mm_mullo_epi16(v30, v29);
      v34 = _mm_unpacklo_epi16(v33, v31);
      v35 = _mm_unpackhi_epi16(v33, v31);
      v36 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
      v37 = _mm_mul_epu32(_mm_shuffle_epi32(v35, 245), v36);
      v38 = _mm_shuffle_epi32(v34, 245);
      v39 = _mm_shuffle_epi32(_mm_mul_epu32(v35, v36), 232);
      v40 = _mm_shuffle_epi32(_mm_mul_epu32(v34, v36), 232);
      v41 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
      v42 = _mm_shuffle_epi32(v37, 232);
      v43 = _mm_srai_epi16(_mm_unpacklo_epi8(v37, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v41, v41), 0)), 8u);
      v44 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_u[v24]), (__m128i)0LL);
      v45 = _mm_shuffle_epi32(_mm_mul_epu32(v38, v36), 232);
      v46 = _mm_mulhi_epi16(v43, v44);
      v47 = _mm_mullo_epi16(v43, v44);
      v48 = _mm_unpackhi_epi16(v47, v46);
      v49 = _mm_unpacklo_epi32(v39, v42);
      v50 = _mm_sub_epi32(v27, _mm_unpacklo_epi16(v47, v46));
      v51 = _mm_sub_epi32(v27, v48);
      v52 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
      v53 = _mm_srli_epi32(_mm_unpacklo_epi32(v40, v45), 0x10u);
      v54 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v52, v52), 0);
      v55 = _mm_srli_epi32(v49, 0x10u);
      v56 = _mm_srai_epi16(_mm_unpacklo_epi8(v54, v54), 8u);
      v57 = _mm_mulhi_epi16(v56, v44);
      v58 = _mm_mullo_epi16(v56, v44);
      v59 = _mm_unpacklo_epi16(v58, v57);
      v60 = _mm_unpackhi_epi16(v58, v57);
      v61 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
      v62 = _mm_srai_epi32(_mm_add_epi32(v50, v53), 6u);
      v63 = _mm_srai_epi16(_mm_unpacklo_epi8(v9, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v61, v61), 0)), 8u);
      v64 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_v[v24]), (__m128i)0LL);
      v65 = _mm_srai_epi32(_mm_add_epi32(v51, v55), 6u);
      v66 = _mm_mulhi_epi16(v63, v64);
      v67 = _mm_mullo_epi16(v63, v64);
      v68 = _mm_add_epi32(_mm_unpacklo_epi16(v67, v66), v59);
      v9 = _mm_add_epi32(_mm_unpackhi_epi16(v67, v66), v60);
      v69 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v65), 0x1Fu), v65);
      v70 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v62), 0x1Fu), v62);
      v71 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v28, v68), v53), 6u);
      v72 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v28, v9), v55), 6u);
      v73 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v72), 0x1Fu), v72);
      v74 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v71), 0x1Fu), v71);
      v75 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
      v76 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v69), 0x1Fu), v69);
      v77 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v75, v75), 0);
      v78 = _mm_srai_epi16(_mm_unpacklo_epi8(v77, v77), 8u);
      v79 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v74), 0x1Fu), v74);
      v80 = _mm_mulhi_epi16(v78, v64);
      v81 = _mm_mullo_epi16(v78, v64);
      v82 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v73), 0x1Fu), v73);
      v83 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v32, _mm_unpacklo_epi16(v81, v80)), v53), 6u);
      v84 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v32, _mm_unpackhi_epi16(v81, v80)), v55), 6u);
      v85 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v84), 0x1Fu), v84);
      v86 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v83), 0x1Fu), v83);
      v87 = _mm_packus_epi16(
              _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v70), 0x1Fu), v70), si128),
                _mm_and_si128(v76, si128)),
              _mm_packus_epi16(_mm_and_si128(v79, si128), _mm_and_si128(v82, si128)));
      v88 = _mm_packus_epi16(
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v86), 0x1Fu), v86), si128),
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v85), 0x1Fu), v85), si128));
      v115 = _mm_packus_epi16(v88, v88);
      v89 = _mm_unpacklo_epi64(
              _mm_unpacklo_epi32(
                _mm_unpacklo_epi16(
                  _mm_unpacklo_epi8(v115, _mm_cvtsi32_si128(v115.m128i_u8[1])),
                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v115.m128i_u8[2]), _mm_cvtsi32_si128(v115.m128i_u8[3]))),
                _mm_unpacklo_epi16(
                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v115.m128i_u32[1]), _mm_cvtsi32_si128(v115.m128i_u8[5])),
                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v115.m128i_u8[6]), _mm_cvtsi32_si128(v115.m128i_u8[7])))),
              v116);
      v90 = _mm_unpackhi_epi8(v87, (__m128i)0LL);
      v91 = _mm_unpacklo_epi8(v87, (__m128i)0LL);
      v92 = _mm_unpacklo_epi16(v91, v90);
      v93 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
      v6 = _mm_unpackhi_epi8(v89, (__m128i)0LL);
      v94 = _mm_unpacklo_epi8(v89, (__m128i)0LL);
      v95 = _mm_unpacklo_epi16(v94, v6);
      v8 = _mm_shuffle_epi32(v95, 250);
      v96 = _mm_unpackhi_epi16(v91, v90);
      v7 = _mm_packus_epi16(_mm_shuffle_epi32(v95, 80), v8);
      v97 = _mm_unpackhi_epi16(v94, v6);
      *(__m128i *)&rgb_buf[4 * v24 + 16] = _mm_or_si128(
                                             _mm_andnot_si128(
                                               v93,
                                               _mm_packus_epi16(_mm_shuffle_epi32(v97, 80), _mm_shuffle_epi32(v97, 250))),
                                             _mm_and_si128(
                                               _mm_packus_epi16(
                                                 _mm_shuffle_epi32(v96, 212),
                                                 _mm_shuffle_epi32(v96, 246)),
                                               v93));
      *(__m128i *)&rgb_buf[4 * v24] = _mm_or_si128(
                                        _mm_andnot_si128(v93, v7),
                                        _mm_and_si128(
                                          _mm_packus_epi16(_mm_shuffle_epi32(v92, 212), _mm_shuffle_epi32(v92, 246)),
                                          v93));
      v24 += 8;
    }
    while ( v11 != v24 );
    if ( v23 )
      goto LABEL_13;
  }
}


// Address: 0x2503360 | Name: I422ToARGBRow_C
// local variable allocation has failed, the output may be wrong!
void __fastcall I422ToARGBRow_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm5
  __m128i v7; // xmm13
  __int64 v8; // rbx
  __int64 v9; // rax
  __int32 v10; // ebp
  const uint8_t *v11; // r11
  const uint8_t *v12; // r15
  const uint8_t *v13; // r9
  uint8_t *v14; // r12
  __int64 v15; // r13
  __int64 v16; // r10
  uint8_t *v17; // rdx
  const uint8_t *v18; // rsi
  __int64 v19; // r14
  __m128i v20; // xmm2
  __m128i v21; // xmm11
  __m128i v22; // xmm12
  __m128i v23; // xmm0
  __m128i v24; // xmm5
  __m128i v25; // xmm0
  __m128i v26; // xmm13
  __m128i v27; // xmm1
  __m128i v28; // xmm3
  __m128i v29; // xmm1
  __m128i v30; // xmm5
  __m128i v31; // xmm1
  __m128i si128; // xmm4
  __m128i v33; // xmm9
  __m128i v34; // xmm5
  __m128i v35; // xmm3
  __m128i v36; // xmm9
  __m128i v37; // xmm6
  __m128i v38; // xmm4
  __m128i v39; // xmm1
  __m128i v40; // xmm6
  __m128i v41; // xmm1
  __m128i v42; // xmm11
  __m128i v43; // xmm5
  __m128i v44; // xmm10
  __m128i v45; // xmm1
  __m128i v46; // xmm7
  __m128i v47; // xmm14
  __m128i v48; // xmm3
  __m128i v49; // xmm0
  __m128i v50; // xmm4
  __m128i v51; // xmm1
  __m128i v52; // xmm6
  __m128i v53; // xmm14
  __m128i v54; // xmm1
  __m128i v55; // xmm6
  __m128i v56; // xmm14
  __m128i v57; // xmm10
  __m128i v58; // xmm14
  __m128i v59; // xmm4
  __m128i v60; // xmm1
  __m128i v61; // xmm7
  __m128i v62; // xmm12
  __m128i v63; // xmm1
  __m128i v64; // xmm7
  __m128i v65; // xmm9
  __m128i v66; // xmm15
  __m128i v67; // xmm8
  __m128i v68; // xmm13
  __m128i v69; // xmm10
  __m128i v70; // xmm7
  __m128i v71; // xmm8
  __m128i v72; // xmm1
  __m128i v73; // xmm14
  __m128i v74; // xmm5
  __m128i v75; // xmm11
  __m128i v76; // xmm8
  __m128i v77; // xmm5
  __m128i v78; // xmm8
  __m128i v79; // xmm12
  __m128i v80; // xmm8
  __m128i v81; // xmm5
  __m128i v82; // xmm15
  __m128i v83; // xmm1
  __m128i v84; // xmm7
  __m128i v85; // xmm9
  __m128i v86; // xmm10
  __m128i v87; // xmm11
  __m128i v88; // xmm4
  __m128i v89; // xmm1
  __m128i v90; // xmm6
  __m128i v91; // xmm4
  __m128i v92; // xmm8
  __m128i v93; // xmm2
  __m128i v94; // xmm6
  __m128i v95; // xmm4
  __m128i v96; // xmm2
  __m128i v97; // xmm6
  __m128i v98; // xmm2
  __m128i v99; // xmm14
  __m128i v100; // xmm12
  __m128i v101; // xmm2
  __m128i v102; // xmm14
  __m128i v103; // xmm12
  __m128i v104; // xmm15
  __m128i v105; // xmm0
  __m128i v106; // xmm4
  __m128i v107; // xmm3
  __m128i v108; // xmm1
  __m128i v109; // xmm0
  __m128i v110; // xmm1
  __m128i v111; // xmm13
  __m128i v112; // xmm10
  __m128i v113; // xmm3
  __m128i v114; // xmm4
  __m128i v115; // xmm6
  __m128i v116; // xmm8
  __m128i v117; // xmm0
  __m128i v118; // xmm3
  __m128i v119; // xmm14
  __m128i v120; // xmm12
  __m128i v121; // xmm1
  __m128i v122; // xmm2
  __m128i v123; // xmm4
  __int64 v124; // r10
  int v125; // edi
  int v126; // r14d
  int v127; // eax
  int v128; // ecx
  int v129; // ebp
  const uint8_t *v130; // r9
  const uint8_t *v131; // r15
  int v132; // r12d
  unsigned int v133; // ebx
  int v134; // esi
  uint8_t v135; // dl
  int v136; // esi
  int v137; // r12d
  int v138; // eax
  int v139; // edx
  int v140; // r11d
  int v141; // r14d
  int v142; // eax
  int v143; // ecx
  int v144; // r12d
  int v145; // esi
  unsigned int v146; // ebx
  int v147; // edx
  int v148; // edi
  int v149; // eax
  int v150; // esi
  __int32 v151; // ebp
  int v152; // r11d
  int v153; // r9d
  int v154; // r14d
  int v155; // r15d
  int v156; // r10d
  int v157; // ebp
  int v158; // eax
  unsigned int v159; // edx
  int v160; // esi
  int v161; // ebp
  const uint8_t *v162; // [rsp+0h] [rbp-140h]
  const uint8_t *v163; // [rsp+8h] [rbp-138h]
  uint8_t *v164; // [rsp+10h] [rbp-130h]
  __m128i v165; // [rsp+18h] [rbp-128h]
  __m128i v166; // [rsp+28h] [rbp-118h]
  __m128i v167; // [rsp+38h] [rbp-108h]
  __m128i v168; // [rsp+48h] [rbp-F8h]
  __m128i v169; // [rsp+58h] [rbp-E8h]
  __m128i v170; // [rsp+68h] [rbp-D8h]
  __m128i v171; // [rsp+78h] [rbp-C8h] BYREF
  const uint8_t *v172; // [rsp+90h] [rbp-B0h]
  uint8_t *v173; // [rsp+98h] [rbp-A8h]
  __int64 v174; // [rsp+A0h] [rbp-A0h]
  __m128i v175; // [rsp+A8h] [rbp-98h] BYREF
  __m128i v176; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v177; // [rsp+D0h] [rbp-70h]
  __int64 v178; // [rsp+D8h] [rbp-68h]
  __int64 v179; // [rsp+E0h] [rbp-60h]
  __int64 v180; // [rsp+E8h] [rbp-58h]
  __int64 v181; // [rsp+F0h] [rbp-50h]
  __m128i v182[4]; // [rsp+F8h] [rbp-48h] BYREF

  if ( width < 2 )
    goto LABEL_16;
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = (width - 2) & 0xFFFFFFFE;
  v10 = 0;
  v173 = rgb_buf;
  v172 = src_v;
  v163 = src_u;
  v162 = src_y;
  v181 = v8;
  v180 = 8 * v8 + 8;
  v179 = v8 + 1;
  v178 = v9 + 2;
  v174 = *(_QWORD *)&width;
  if ( (unsigned int)(v8 + 1) >= 8 )
  {
    v177 = (unsigned int)(v8 + 1);
    v14 = &rgb_buf[8 * v8 + 8];
    if ( v14 > src_y && &src_y[v9 + 2] > rgb_buf
      || v14 > src_u && &src_u[v8 + 1] > rgb_buf
      || v14 > src_v && &src_v[v8 + 1] > rgb_buf )
    {
      v11 = src_y;
      v12 = src_u;
      v164 = rgb_buf;
      v13 = src_v;
      v10 = 0;
    }
    else
    {
      v11 = src_y;
      v12 = src_u;
      v164 = rgb_buf;
      v13 = src_v;
      v10 = 0;
      if ( v14 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v15 = v177;
        v16 = (unsigned int)v177 & 0xFFFFFFF8;
        v10 = 2 * v16;
        v11 = &src_y[2 * v16];
        v12 = &src_u[v16];
        v17 = v173;
        v164 = &v173[8 * v16];
        v18 = v172;
        v13 = &v172[v16];
        v19 = 0;
        v182[0] = _mm_cvtsi32_si128(0xFFu);
        do
        {
          v20 = _mm_loadu_si128((const __m128i *)&src_y[2 * v19]);
          v21 = _mm_loadl_epi64((const __m128i *)&v163[v19]);
          v22 = _mm_loadl_epi64((const __m128i *)&v18[v19]);
          v23 = _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                  0);
          v24 = _mm_unpacklo_epi16(
                  v6,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                    0));
          v25 = _mm_srai_epi32(_mm_unpacklo_epi16(v23, v23), 0x10u);
          v26 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v7,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                      0)),
                  0x10u);
          v176 = _mm_shuffle_epi32(
                   _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                   0);
          v27 = _mm_and_si128(v20, (__m128i)xmmword_3E7F90);
          v28 = _mm_mulhi_epi16(v27, v176);
          v171 = _mm_srai_epi32(v24, 0x10u);
          v29 = _mm_mullo_epi16(v27, v176);
          v30 = _mm_unpacklo_epi16(v29, v28);
          v31 = _mm_unpackhi_epi16(v29, v28);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v33 = _mm_shuffle_epi32(v30, 245);
          v34 = _mm_mul_epu32(v30, si128);
          v35 = _mm_mul_epu32(_mm_shuffle_epi32(v31, 245), si128);
          v36 = _mm_mul_epu32(v33, si128);
          v37 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v38 = _mm_shuffle_epi32(_mm_mul_epu32(v31, si128), 232);
          v39 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v37, v37), 0);
          v40 = _mm_shuffle_epi32(v34, 232);
          v41 = _mm_srai_epi16(_mm_unpacklo_epi8(v39, v39), 8u);
          v42 = _mm_unpacklo_epi8(v21, (__m128i)0LL);
          v43 = _mm_mulhi_epi16(v41, v42);
          v44 = _mm_shuffle_epi32(v35, 232);
          v45 = _mm_mullo_epi16(v41, v42);
          v46 = _mm_unpackhi_epi16(v45, v43);
          v47 = _mm_shuffle_epi32(v36, 232);
          v48 = _mm_sub_epi32(v25, _mm_unpacklo_epi16(v45, v43));
          v49 = _mm_sub_epi32(v25, v46);
          v50 = _mm_unpacklo_epi32(v38, v44);
          v51 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v52 = _mm_unpacklo_epi32(v40, v47);
          v53 = _mm_srai_epi16(_mm_unpacklo_epi8(v47, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v51, v51), 0)), 8u);
          v54 = _mm_mulhi_epi16(v53, v42);
          v55 = _mm_srli_epi32(v52, 0x10u);
          v56 = _mm_mullo_epi16(v53, v42);
          v57 = _mm_unpacklo_epi16(v56, v54);
          v58 = _mm_unpackhi_epi16(v56, v54);
          v59 = _mm_srli_epi32(v50, 0x10u);
          v60 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v61 = _mm_srai_epi16(_mm_unpacklo_epi8(v46, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v60, v60), 0)), 8u);
          v62 = _mm_unpacklo_epi8(v22, (__m128i)0LL);
          v63 = _mm_mulhi_epi16(v61, v62);
          v64 = _mm_mullo_epi16(v61, v62);
          v65 = _mm_srai_epi32(_mm_add_epi32(v48, v55), 6u);
          v66 = _mm_srai_epi32(_mm_add_epi32(v49, v59), 6u);
          v67 = v26;
          v68 = _mm_sub_epi32(v26, _mm_add_epi32(_mm_unpacklo_epi16(v64, v63), v57));
          v175 = _mm_sub_epi32(v67, _mm_add_epi32(_mm_unpackhi_epi16(v64, v63), v58));
          v69 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v66), 0x1Fu), v66);
          v70 = _mm_srai_epi32(_mm_add_epi32(v68, v55), 6u);
          v71 = _mm_srai_epi32(_mm_add_epi32(v175, v59), 6u);
          v72 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v65), 0x1Fu), v65);
          v73 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v71), 0x1Fu), v71);
          v74 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v75 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
          v76 = _mm_srai_epi16(_mm_unpacklo_epi8(v71, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v74, v74), 0)), 8u);
          v77 = _mm_mulhi_epi16(v76, v62);
          v78 = _mm_mullo_epi16(v76, v62);
          v79 = _mm_unpackhi_epi16(v78, v77);
          v80 = _mm_unpacklo_epi16(v78, v77);
          v81 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v82 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v72), 0x1Fu), v72);
          v83 = _mm_load_si128(&v171);
          v84 = _mm_sub_epi32(v83, v80);
          v85 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v69), 0x1Fu), v69);
          v171 = _mm_sub_epi32(v83, v79);
          v86 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v75), 0x1Fu), v75);
          v87 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v73), 0x1Fu), v73);
          v88 = _mm_srai_epi32(_mm_add_epi32(v59, v171), 6u);
          v89 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v88), 0x1Fu), v88);
          v90 = _mm_srai_epi32(_mm_add_epi32(v55, v84), 6u);
          v91 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v90), 0x1Fu), v90);
          v92 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v91), 0x1Fu), v91);
          v93 = _mm_srli_epi16(v20, 8u);
          v94 = _mm_load_si128(&v176);
          v95 = _mm_mulhi_epi16(v93, v94);
          v96 = _mm_mullo_epi16(v93, v94);
          v97 = _mm_unpacklo_epi16(v96, v95);
          v98 = _mm_unpackhi_epi16(v96, v95);
          v99 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v100 = _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v98, v99), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v98, 245), v99), 232));
          v101 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v89), 0x1Fu), v89);
          v102 = _mm_srli_epi32(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v97, v99), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v97, 245), v99), 232)),
                   0x10u);
          v103 = _mm_srli_epi32(v100, 0x10u);
          v104 = _mm_packus_epi16(_mm_and_si128(v82, v81), _mm_and_si128(v85, v81));
          v105 = _mm_srai_epi32(_mm_add_epi32(v49, v103), 6u);
          v106 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v105), 0x1Fu), v105);
          v107 = _mm_srai_epi32(_mm_add_epi32(v48, v102), 6u);
          v108 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v107), 0x1Fu), v107);
          v109 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v108), 0x1Fu), v108);
          v110 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v106), 0x1Fu), v106);
          v111 = _mm_srai_epi32(_mm_add_epi32(v68, v102), 6u);
          v112 = _mm_packus_epi16(_mm_and_si128(v86, v81), _mm_and_si128(v87, v81));
          v113 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v175), v103), 6u);
          v114 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v113), 0x1Fu), v113);
          v115 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v111), 0x1Fu), v111);
          v116 = _mm_packus_epi16(_mm_and_si128(v92, v81), _mm_and_si128(v101, v81));
          v117 = _mm_packus_epi16(_mm_and_si128(v109, v81), _mm_and_si128(v110, v81));
          v118 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v115), 0x1Fu), v115), v81),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v114), 0x1Fu), v114), v81));
          v119 = _mm_srai_epi32(_mm_add_epi32(v102, v84), 6u);
          v120 = _mm_srai_epi32(_mm_add_epi32(v103, v171), 6u);
          v121 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v120), 0x1Fu), v120);
          v122 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v119), 0x1Fu), v119);
          v167 = _mm_packus_epi16(v116, v116);
          v123 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v122), 0x1Fu), v122), v81),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v121), 0x1Fu), v121), v81));
          v170 = _mm_packus_epi16(v123, v123);
          v168 = _mm_packus_epi16(v118, v118);
          v169 = _mm_packus_epi16(v117, v117);
          v165 = _mm_packus_epi16(v112, v112);
          v166 = _mm_packus_epi16(v104, v104);
          v6 = _mm_load_si128(v182);
          v7 = _mm_unpacklo_epi16(
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v169.m128i_u32[1]), _mm_cvtsi32_si128(v168.m128i_u32[1])),
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u32[1]), v6));
          *(__m128i *)&v17[8 * v19 + 48] = _mm_unpacklo_epi64(
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u8[6]),
                                                   _mm_cvtsi32_si128(v165.m128i_u8[6])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[6]), v6)),
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v169.m128i_u8[6]),
                                                   _mm_cvtsi32_si128(v168.m128i_u8[6])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[6]), v6))),
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u8[7]),
                                                   _mm_cvtsi32_si128(v165.m128i_u8[7])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[7]), v6)),
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v169.m128i_u8[7]),
                                                   _mm_cvtsi32_si128(v168.m128i_u8[7])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[7]), v6))));
          *(__m128i *)&v17[8 * v19 + 32] = _mm_unpacklo_epi64(
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u32[1]),
                                                   _mm_cvtsi32_si128(v165.m128i_u32[1])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u32[1]), v6)),
                                               v7),
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u8[5]),
                                                   _mm_cvtsi32_si128(v165.m128i_u8[5])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[5]), v6)),
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v169.m128i_u8[5]),
                                                   _mm_cvtsi32_si128(v168.m128i_u8[5])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[5]), v6))));
          *(__m128i *)&v17[8 * v19 + 16] = _mm_unpacklo_epi64(
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u8[2]),
                                                   _mm_cvtsi32_si128(v165.m128i_u8[2])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[2]), v6)),
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v169.m128i_u8[2]),
                                                   _mm_cvtsi32_si128(v168.m128i_u8[2])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[2]), v6))),
                                             _mm_unpacklo_epi32(
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v166.m128i_u8[3]),
                                                   _mm_cvtsi32_si128(v165.m128i_u8[3])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[3]), v6)),
                                               _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi8(
                                                   _mm_cvtsi32_si128(v169.m128i_u8[3]),
                                                   _mm_cvtsi32_si128(v168.m128i_u8[3])),
                                                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[3]), v6))));
          *(__m128i *)&v17[8 * v19] = _mm_unpacklo_epi64(
                                        _mm_unpacklo_epi32(
                                          _mm_unpacklo_epi16(_mm_unpacklo_epi8(v166, v165), _mm_unpacklo_epi8(v167, v6)),
                                          _mm_unpacklo_epi16(_mm_unpacklo_epi8(v169, v168), _mm_unpacklo_epi8(v170, v6))),
                                        _mm_unpacklo_epi32(
                                          _mm_unpacklo_epi16(
                                            _mm_unpacklo_epi8(
                                              _mm_cvtsi32_si128(v166.m128i_u8[1]),
                                              _mm_cvtsi32_si128(v165.m128i_u8[1])),
                                            _mm_unpacklo_epi8(_mm_cvtsi32_si128(v167.m128i_u8[1]), v6)),
                                          _mm_unpacklo_epi16(
                                            _mm_unpacklo_epi8(
                                              _mm_cvtsi32_si128(v169.m128i_u8[1]),
                                              _mm_cvtsi32_si128(v168.m128i_u8[1])),
                                            _mm_unpacklo_epi8(_mm_cvtsi32_si128(v170.m128i_u8[1]), v6))));
          v19 += 8;
        }
        while ( v16 != v19 );
        if ( v16 == v15 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v11 = src_y;
    v12 = src_u;
    v164 = rgb_buf;
    v13 = src_v;
  }
  v175.m128i_i32[0] = v174 - 1;
  v124 = 0;
  v171.m128i_i64[0] = (__int64)v13;
  do
  {
    v176.m128i_i32[0] = v10;
    v125 = v12[v124];
    v126 = v13[v124];
    v127 = yuvconstants->kUVToG[0];
    v128 = yuvconstants->kUVToG[1];
    v129 = yuvconstants->kUVToR[1];
    v130 = v12;
    v131 = v11;
    v132 = yuvconstants->kUVBiasG[0];
    v133 = (257 * (unsigned int)v11[2 * v124] * yuvconstants->kYToRgb[0]) >> 16;
    v134 = ((int)(v133 + yuvconstants->kUVBiasB[0] - v125 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v133 + yuvconstants->kUVBiasB[0] - v125 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v135 = v134 | ((255 - v134) >> 31);
    v136 = yuvconstants->kUVBiasR[0];
    v164[8 * v124] = v135;
    v137 = (int)(v133 + v132 - (v125 * v127 + v126 * v128)) >> 6;
    v164[8 * v124 + 1] = v137 & (-v137 >> 31) | ((255 - (v137 & (-v137 >> 31))) >> 31);
    v138 = ((int)(v133 + v136 - v126 * v129) >> 6) & (-((int)(v133 + v136 - v126 * v129) >> 6) >> 31);
    v164[8 * v124 + 2] = v138 | ((255 - v138) >> 31);
    v164[8 * v124 + 3] = -1;
    v139 = v11[2 * v124 + 1];
    v140 = v130[v124];
    v141 = *(unsigned __int8 *)(v171.m128i_i64[0] + v124);
    v142 = yuvconstants->kUVToG[0];
    v143 = yuvconstants->kUVToG[1];
    v144 = yuvconstants->kUVToR[1];
    v145 = yuvconstants->kUVBiasG[0];
    v146 = (unsigned int)(257 * v139 * yuvconstants->kYToRgb[0]) >> 16;
    v147 = ((int)(v146 + yuvconstants->kUVBiasB[0] - v140 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v146 + yuvconstants->kUVBiasB[0] - v140 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v148 = yuvconstants->kUVBiasR[0];
    v164[8 * v124 + 4] = v147 | ((255 - v147) >> 31);
    v149 = v140 * v142;
    v11 = v131;
    v12 = v130;
    v13 = (const uint8_t *)v171.m128i_i64[0];
    v150 = (int)(v146 + v145 - (v149 + v141 * v143)) >> 6;
    v164[8 * v124 + 5] = v150 & (-v150 >> 31) | ((255 - (v150 & (-v150 >> 31))) >> 31);
    v151 = v176.m128i_i32[0];
    v164[8 * v124 + 6] = ((int)(v146 + v148 - v141 * v144) >> 6) & (-((int)(v146 + v148 - v141 * v144) >> 6) >> 31)
                       | ((255
                         - (((int)(v146 + v148 - v141 * v144) >> 6) & (-((int)(v146 + v148 - v141 * v144) >> 6) >> 31))) >> 31);
    v164[8 * v124 + 7] = -1;
    v10 = v151 + 2;
    ++v124;
  }
  while ( v10 < v175.m128i_i32[0] );
LABEL_15:
  src_u = &v163[v181 + 1];
  src_y = &v162[v178];
  src_v = &v172[v179];
  rgb_buf = &v173[v180];
  LOBYTE(width) = v174;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v152 = *src_u;
    v153 = *src_v;
    v154 = yuvconstants->kUVToG[0];
    v155 = yuvconstants->kUVToG[1];
    v156 = yuvconstants->kUVToR[1];
    v157 = yuvconstants->kUVBiasG[0];
    v158 = yuvconstants->kUVBiasR[0];
    v159 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v160 = ((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v160 | ((255 - v160) >> 31);
    v161 = (int)(v159 + v157 - (v152 * v154 + v153 * v155)) >> 6;
    rgb_buf[1] = v161 & (-v161 >> 31) | ((255 - (v161 & (-v161 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31)
               | ((255 - (((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31))) >> 31);
    rgb_buf[3] = -1;
  }
}


// Address: 0x2504030 | Name: I210ToARGBRow_C
void __fastcall I210ToARGBRow_C(
        const uint16_t *src_y,
        const uint16_t *src_u,
        const uint16_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm6
  __m128i v7; // xmm11
  __m128i v8; // xmm12
  __m128i v9; // xmm14
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  int v13; // r14d
  const uint16_t *v14; // r9
  const uint16_t *v15; // r13
  uint8_t *v16; // r12
  const uint16_t *v17; // r11
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // esi
  int v21; // r15d
  unsigned int v22; // ebp
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ebx
  int v28; // edi
  unsigned int v29; // ebp
  int v30; // ecx
  int v31; // eax
  int v32; // esi
  int v33; // ecx
  signed __int16 v34; // ax
  uint8_t *v35; // r13
  int v36; // esi
  int v37; // r12d
  unsigned int v38; // ebx
  unsigned __int8 v39; // cl
  int v40; // eax
  int v41; // ebp
  int v42; // r9d
  int v43; // edi
  bool v44; // r10
  uint8_t *v45; // rbp
  bool v46; // r13
  bool v47; // al
  bool v48; // cl
  __int64 v49; // r10
  __int64 v50; // r14
  __m128i si128; // xmm10
  __m128i v52; // xmm8
  __m128i v53; // xmm0
  __m128i v54; // xmm1
  __m128i v55; // xmm7
  __m128i v56; // xmm3
  __m128i v57; // xmm0
  __m128i v58; // xmm2
  __m128i v59; // xmm14
  __m128i v60; // xmm12
  __m128i v61; // xmm11
  __m128i v62; // xmm4
  __m128i v63; // xmm7
  __m128i v64; // xmm1
  __m128i v65; // xmm7
  __m128i v66; // xmm1
  __m128i v67; // xmm0
  __m128i v68; // xmm6
  __m128i v69; // xmm0
  __m128i v70; // xmm4
  __m128i v71; // xmm5
  __m128i v72; // xmm2
  __m128i v73; // xmm6
  __m128i v74; // xmm2
  __m128i v75; // xmm13
  __m128i v76; // xmm0
  __m128i v77; // xmm4
  __m128i v78; // xmm2
  __m128i v79; // xmm2
  __m128i v80; // xmm2
  __m128i v81; // xmm5
  __m128i v82; // xmm2
  __m128i v83; // xmm6
  __m128i v84; // xmm2
  __m128i v85; // xmm15
  __m128i v86; // xmm14
  __m128i v87; // xmm13
  __m128i v88; // xmm0
  __m128i v89; // xmm2
  __m128i v90; // xmm0
  __m128i v91; // xmm2
  __m128i v92; // xmm4
  __m128i v93; // xmm2
  __m128i v94; // xmm0
  __m128i v95; // xmm6
  __m128i v96; // xmm5
  __m128i v97; // xmm6
  __m128i v98; // xmm4
  __m128i v99; // xmm12
  __m128i v100; // xmm2
  __m128i v101; // xmm2
  __m128i v102; // xmm2
  __m128i v103; // xmm6
  __m128i v104; // xmm2
  __m128i v105; // xmm13
  __m128i v106; // xmm5
  __m128i v107; // xmm0
  __m128i v108; // xmm2
  __m128i v109; // xmm0
  __m128i v110; // xmm9
  __m128i v111; // xmm2
  __m128i v112; // xmm6
  __m128i v113; // xmm0
  __m128i v114; // xmm5
  __m128i v115; // xmm6
  __m128i v116; // xmm7
  __m128i v117; // xmm1
  __m128i v118; // xmm0
  __m128i v119; // xmm2
  __m128i v120; // xmm1
  __m128i v121; // xmm2
  __m128i v122; // xmm0
  __m128i v123; // xmm3
  __m128i v124; // xmm7
  __m128i v125; // xmm3
  __m128i v126; // xmm15
  __m128i v127; // xmm2
  __m128i v128; // xmm5
  __m128i v129; // xmm0
  __m128i v130; // xmm4
  __m128i v131; // xmm2
  __m128i v132; // xmm5
  __m128i v133; // xmm4
  __m128i v134; // xmm3
  __m128i v135; // xmm7
  __m128i v136; // xmm2
  __m128i v137; // xmm5
  __m128i v138; // xmm3
  const uint16_t *v139; // [rsp+0h] [rbp-F8h]
  const uint16_t *v140; // [rsp+8h] [rbp-F0h]
  uint8_t *v141; // [rsp+10h] [rbp-E8h]
  const uint16_t *v142; // [rsp+18h] [rbp-E0h]
  __m128i v143; // [rsp+20h] [rbp-D8h]
  __m128i v144; // [rsp+30h] [rbp-C8h]
  __m128i v145; // [rsp+40h] [rbp-B8h]
  __m128i v146; // [rsp+50h] [rbp-A8h]
  __m128i v147; // [rsp+60h] [rbp-98h]
  int v148; // [rsp+88h] [rbp-70h]
  __int64 v149; // [rsp+90h] [rbp-68h]
  __int64 v150; // [rsp+98h] [rbp-60h]
  __int64 v151; // [rsp+A0h] [rbp-58h]
  __int64 v152; // [rsp+A8h] [rbp-50h]
  __m128i v153[4]; // [rsp+B0h] [rbp-48h] BYREF

  if ( width < 2 )
    goto LABEL_7;
  v10 = (unsigned int)(width - 2) >> 1;
  v11 = (width - 2) & 0xFFFFFFFE;
  v12 = (unsigned int)(v10 + 1);
  v13 = 0;
  v142 = src_y;
  v141 = rgb_buf;
  v140 = src_v;
  v139 = src_u;
  v148 = width;
  v152 = v10;
  v151 = 8 * v10 + 8;
  v150 = v11 + 2;
  v149 = v10 + 1;
  if ( (unsigned int)v12 >= 8 )
  {
    v44 = &src_y[v11 + 2] > (const uint16_t *)rgb_buf;
    v45 = &rgb_buf[8 * v10 + 8];
    v46 = &src_u[v10 + 1] > (const uint16_t *)rgb_buf;
    v47 = &src_v[v10 + 1] > (const uint16_t *)rgb_buf;
    v48 = (char *)yuvconstants->kYToRgb + 1 > (char *)rgb_buf;
    if ( v45 > (uint8_t *)src_y && v44 || v45 > (uint8_t *)src_u && v46 )
    {
      v14 = src_y;
    }
    else
    {
      v14 = src_y;
      if ( v45 <= (uint8_t *)src_v || !v47 )
      {
        v15 = src_u;
        v16 = v141;
        v17 = src_v;
        v13 = 0;
        if ( v45 <= (uint8_t *)yuvconstants->kYToRgb || !v48 )
        {
          v49 = (unsigned int)v12 & 0xFFFFFFF8;
          v14 = &src_y[2 * v49];
          v15 = &src_u[v49];
          v16 = &v141[8 * v49];
          v17 = &src_v[v49];
          v50 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v52 = _mm_cvtsi32_si128(0xFFu);
          do
          {
            v53 = _mm_loadu_si128((const __m128i *)&src_y[2 * v50]);
            v54 = _mm_loadu_si128((const __m128i *)&src_y[2 * v50 + 8]);
            v55 = _mm_unpacklo_epi64(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v53, 232), 232), 232),
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v54, 232), 232), 232));
            v56 = _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v53, 231), 231), 232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v54, 231), 231), 232),
                      177));
            v57 = _mm_loadu_si128((const __m128i *)&src_u[v50]);
            v58 = _mm_loadu_si128((const __m128i *)&src_v[v50]);
            v59 = _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v9,
                      _mm_shuffle_epi32(
                        _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                        0)),
                    0x10u);
            v60 = _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v8,
                      _mm_shuffle_epi32(
                        _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                        0)),
                    0x10u);
            v61 = _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v7,
                      _mm_shuffle_epi32(
                        _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                        0)),
                    0x10u);
            v153[0] = _mm_shuffle_epi32(
                        _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                        0);
            v62 = _mm_mulhi_epi16(v55, v153[0]);
            v63 = _mm_mullo_epi16(v55, v153[0]);
            v64 = _mm_slli_epi32(_mm_unpackhi_epi16(v63, v62), 6u);
            v65 = _mm_srli_epi32(_mm_slli_epi32(_mm_unpacklo_epi16(v63, v62), 6u), 0x10u);
            v66 = _mm_srli_epi32(v64, 0x10u);
            v67 = _mm_srai_epi16(v57, 2u);
            v68 = _mm_srai_epi32(_mm_unpackhi_epi16(v6, v67), 0x10u);
            v69 = _mm_srai_epi32(_mm_unpacklo_epi16(v67, v67), 0x10u);
            v70 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v69), 0x1Fu), v69);
            v71 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v68), 0x1Fu), v68);
            v72 = _mm_srai_epi16(v58, 2u);
            v73 = _mm_srai_epi32(_mm_unpackhi_epi16(v68, v72), 0x10u);
            v74 = _mm_srai_epi32(_mm_unpacklo_epi16(v72, v72), 0x10u);
            v75 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v74), 0x1Fu), v74);
            v76 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v73), 0x1Fu), v73);
            v77 = _mm_packus_epi16(_mm_and_si128(v70, si128), _mm_and_si128(v71, si128));
            v78 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
            v79 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v78, v78), 0);
            v80 = _mm_srai_epi16(_mm_unpacklo_epi8(v79, v79), 8u);
            v81 = _mm_mulhi_epi16(v77, v80);
            v82 = _mm_mullo_epi16(v80, v77);
            v83 = _mm_unpackhi_epi16(v82, v81);
            v84 = _mm_unpacklo_epi16(v82, v81);
            v85 = _mm_sub_epi32(v59, v84);
            v86 = _mm_sub_epi32(v59, v83);
            v87 = _mm_packus_epi16(_mm_and_si128(v75, si128), _mm_and_si128(v76, si128));
            v88 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
            v89 = _mm_srai_epi16(_mm_unpacklo_epi8(v84, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v88, v88), 0)), 8u);
            v90 = _mm_mulhi_epi16(v77, v89);
            v91 = _mm_mullo_epi16(v89, v77);
            v92 = _mm_unpacklo_epi16(v91, v90);
            v93 = _mm_unpackhi_epi16(v91, v90);
            v94 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
            v95 = _mm_srai_epi16(_mm_unpacklo_epi8(v83, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v94, v94), 0)), 8u);
            v96 = _mm_mulhi_epi16(v87, v95);
            v97 = _mm_mullo_epi16(v95, v87);
            v98 = _mm_sub_epi32(v60, _mm_add_epi32(_mm_unpacklo_epi16(v97, v96), v92));
            v99 = _mm_sub_epi32(v60, _mm_add_epi32(_mm_unpackhi_epi16(v97, v96), v93));
            v100 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
            v101 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v100, v100), 0);
            v102 = _mm_srai_epi16(_mm_unpacklo_epi8(v101, v101), 8u);
            v103 = _mm_mulhi_epi16(v87, v102);
            v104 = _mm_mullo_epi16(v102, v87);
            v105 = _mm_sub_epi32(v61, _mm_unpacklo_epi16(v104, v103));
            v7 = _mm_sub_epi32(v61, _mm_unpackhi_epi16(v104, v103));
            v106 = _mm_srai_epi32(_mm_add_epi32(v85, v65), 6u);
            v107 = _mm_srai_epi32(_mm_add_epi32(v86, v66), 6u);
            v108 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v107), 0x1Fu), v107);
            v109 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
            v110 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v109), 0x1Fu), v109), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v108), 0x1Fu), v108), si128));
            v111 = _mm_srai_epi32(_mm_add_epi32(v98, v65), 6u);
            v112 = _mm_srai_epi32(_mm_add_epi32(v99, v66), 6u);
            v113 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v112), 0x1Fu), v112);
            v114 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v111), 0x1Fu), v111);
            v115 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v114), 0x1Fu), v114), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v113), 0x1Fu), v113), si128));
            v116 = _mm_srai_epi32(_mm_add_epi32(v65, v105), 6u);
            v117 = _mm_srai_epi32(_mm_add_epi32(v66, v7), 6u);
            v118 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v117), 0x1Fu), v117);
            v119 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v116), 0x1Fu), v116);
            v120 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v119), 0x1Fu), v119), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v118), 0x1Fu), v118), si128));
            v121 = _mm_load_si128(v153);
            v122 = _mm_mulhi_epi16(v56, v121);
            v123 = _mm_mullo_epi16(v56, v121);
            v124 = _mm_srli_epi32(_mm_slli_epi32(_mm_unpackhi_epi16(v123, v122), 6u), 0x10u);
            v125 = _mm_srli_epi32(_mm_slli_epi32(_mm_unpacklo_epi16(v123, v122), 6u), 0x10u);
            v126 = _mm_srai_epi32(_mm_add_epi32(v85, v125), 6u);
            v9 = _mm_srai_epi32(_mm_add_epi32(v86, v124), 6u);
            v127 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v9), 0x1Fu), v9);
            v128 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v126), 0x1Fu), v126);
            v129 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v128), 0x1Fu), v128), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v127), 0x1Fu), v127), si128));
            v130 = _mm_srai_epi32(_mm_add_epi32(v98, v125), 6u);
            v8 = _mm_srai_epi32(_mm_add_epi32(v99, v124), 6u);
            v131 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v8), 0x1Fu), v8);
            v132 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v130), 0x1Fu), v130);
            v133 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v132), 0x1Fu), v132), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v131), 0x1Fu), v131), si128));
            v134 = _mm_srai_epi32(_mm_add_epi32(v125, v105), 6u);
            v135 = _mm_srai_epi32(_mm_add_epi32(v124, v7), 6u);
            v136 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v135), 0x1Fu), v135);
            v137 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v134), 0x1Fu), v134);
            v6 = _mm_packus_epi16(v115, v115);
            v144 = _mm_packus_epi16(v120, v120);
            v138 = _mm_packus_epi16(
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v137), 0x1Fu), v137), si128),
                     _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v136), 0x1Fu), v136), si128));
            v143 = _mm_packus_epi16(v138, v138);
            v145 = _mm_packus_epi16(v129, v129);
            v147 = _mm_packus_epi16(v133, v133);
            v146 = _mm_packus_epi16(v110, v110);
            *(__m128i *)&v141[8 * v50 + 48] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u8[6]),
                                                      _mm_cvtsi32_si128(v6.m128i_u8[6])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[6]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u8[6]),
                                                      _mm_cvtsi32_si128(v147.m128i_u8[6])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[6]), v52))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u8[7]),
                                                      _mm_cvtsi32_si128(v6.m128i_u8[7])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[7]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u8[7]),
                                                      _mm_cvtsi32_si128(v147.m128i_u8[7])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[7]), v52))));
            *(__m128i *)&v141[8 * v50 + 32] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u32[1]),
                                                      _mm_cvtsi32_si128(v6.m128i_u32[1])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u32[1]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u32[1]),
                                                      _mm_cvtsi32_si128(v147.m128i_u32[1])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u32[1]), v52))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u8[5]),
                                                      _mm_cvtsi32_si128(v6.m128i_u8[5])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[5]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u8[5]),
                                                      _mm_cvtsi32_si128(v147.m128i_u8[5])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[5]), v52))));
            *(__m128i *)&v141[8 * v50 + 16] = _mm_unpacklo_epi64(
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u8[2]),
                                                      _mm_cvtsi32_si128(v6.m128i_u8[2])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[2]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u8[2]),
                                                      _mm_cvtsi32_si128(v147.m128i_u8[2])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[2]), v52))),
                                                _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v146.m128i_u8[3]),
                                                      _mm_cvtsi32_si128(v6.m128i_u8[3])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[3]), v52)),
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(v145.m128i_u8[3]),
                                                      _mm_cvtsi32_si128(v147.m128i_u8[3])),
                                                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[3]), v52))));
            *(__m128i *)&v141[8 * v50] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(v146, v6),
                                               _mm_unpacklo_epi8(v144, v52)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(v145, v147),
                                               _mm_unpacklo_epi8(v143, v52))),
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v146.m128i_u8[1]),
                                                 _mm_cvtsi32_si128(v6.m128i_u8[1])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v144.m128i_u8[1]), v52)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v145.m128i_u8[1]),
                                                 _mm_cvtsi32_si128(v147.m128i_u8[1])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v143.m128i_u8[1]), v52))));
            v50 += 8;
          }
          while ( v49 != v50 );
          v13 = 2 * v49;
          if ( v49 == v12 )
            goto LABEL_6;
        }
        goto LABEL_4;
      }
    }
    v15 = src_u;
    v16 = v141;
    v17 = src_v;
    v13 = 0;
  }
  else
  {
    v14 = src_y;
    v15 = src_u;
    v16 = rgb_buf;
    v17 = src_v;
  }
LABEL_4:
  v18 = 0;
  do
  {
    v19 = (unsigned __int8)(((__int16)v15[v18] >> 2) | ((255 - ((__int16)v15[v18] >> 2)) >> 31));
    v20 = (unsigned __int8)(((__int16)v17[v18] >> 2) | ((255 - ((__int16)v17[v18] >> 2)) >> 31));
    v21 = yuvconstants->kUVBiasG[0] - (v19 * yuvconstants->kUVToG[0] + v20 * yuvconstants->kUVToG[1]);
    v22 = (unsigned int)(((__int16)v14[v18 * 2] * yuvconstants->kYToRgb[0]) << 6) >> 16;
    v23 = v22 + yuvconstants->kUVBiasR[0] - v20 * yuvconstants->kUVToR[1];
    v24 = ((int)(v22 + yuvconstants->kUVBiasB[0] - v19 * yuvconstants->kUVToB[0]) >> 6)
        & (-((int)(v22 + yuvconstants->kUVBiasB[0] - v19 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v16[2 * v18] = v24 | ((255 - v24) >> 31);
    v16[2 * v18 + 1] = ((int)(v22 + v21) >> 6) & (-((int)(v22 + v21) >> 6) >> 31)
                     | ((255 - (((int)(v22 + v21) >> 6) & (-((int)(v22 + v21) >> 6) >> 31))) >> 31);
    v25 = (v23 >> 6) & (-(v23 >> 6) >> 31);
    v16[2 * v18 + 2] = v25 | ((255 - v25) >> 31);
    v16[2 * v18 + 3] = -1;
    v26 = (unsigned __int8)(((__int16)v15[v18] >> 2) | ((255 - ((__int16)v15[v18] >> 2)) >> 31));
    v27 = yuvconstants->kUVBiasB[0] - v26 * yuvconstants->kUVToB[0];
    v28 = (unsigned __int8)(((__int16)v17[v18] >> 2) | ((255 - ((__int16)v17[v18] >> 2)) >> 31));
    v29 = (unsigned int)(((__int16)v14[v18 * 2 + 1] * yuvconstants->kYToRgb[0]) << 6) >> 16;
    v30 = v29 + yuvconstants->kUVBiasG[0] - (v26 * yuvconstants->kUVToG[0] + v28 * yuvconstants->kUVToG[1]);
    v31 = v29 + yuvconstants->kUVBiasR[0] - v28 * yuvconstants->kUVToR[1];
    v16[2 * v18 + 4] = ((int)(v29 + v27) >> 6) & (-((int)(v29 + v27) >> 6) >> 31)
                     | ((255 - (((int)(v29 + v27) >> 6) & (-((int)(v29 + v27) >> 6) >> 31))) >> 31);
    v32 = (v30 >> 6) & (-(v30 >> 6) >> 31);
    v16[2 * v18 + 5] = v32 | ((255 - v32) >> 31);
    v33 = (v31 >> 6) & (-(v31 >> 6) >> 31);
    v16[2 * v18 + 6] = v33 | ((255 - v33) >> 31);
    v16[2 * v18++ + 7] = -1;
  }
  while ( v13 + (int)(v18 * 2) < v148 - 1 );
LABEL_6:
  src_u = &v139[v152 + 1];
  src_y = &v142[v150];
  src_v = &v140[v149];
  rgb_buf = &v141[v151];
  LOBYTE(width) = v148;
LABEL_7:
  if ( (width & 1) != 0 )
  {
    v34 = *src_u;
    v35 = rgb_buf;
    v36 = yuvconstants->kUVBiasG[0];
    v37 = yuvconstants->kUVBiasR[0];
    v38 = (unsigned int)((*(__int16 *)src_y * yuvconstants->kYToRgb[0]) << 6) >> 16;
    v39 = (v34 >> 2) | ((255 - (v34 >> 2)) >> 31);
    v40 = (unsigned __int8)((*(__int16 *)src_v >> 2) | ((255 - (*(__int16 *)src_v >> 2)) >> 31));
    v41 = v39 * yuvconstants->kUVToG[0] + v40 * yuvconstants->kUVToG[1];
    v42 = v40 * yuvconstants->kUVToR[1];
    v43 = (int)(v38 + yuvconstants->kUVBiasB[0] - v39 * yuvconstants->kUVToB[0]) >> 6;
    *v35 = v43 & (-v43 >> 31) | ((255 - (v43 & (-v43 >> 31))) >> 31);
    v35[1] = ((int)(v38 + v36 - v41) >> 6) & (-((int)(v38 + v36 - v41) >> 6) >> 31)
           | ((255 - (((int)(v38 + v36 - v41) >> 6) & (-((int)(v38 + v36 - v41) >> 6) >> 31))) >> 31);
    v35[2] = ((int)(v38 + v37 - v42) >> 6) & (-((int)(v38 + v37 - v42) >> 6) >> 31)
           | ((255 - (((int)(v38 + v37 - v42) >> 6) & (-((int)(v38 + v37 - v42) >> 6) >> 31))) >> 31);
    v35[3] = -1;
  }
}


// Address: 0x2504d60 | Name: I210ToAR30Row_C
void __fastcall I210ToAR30Row_C(
        const uint16_t *src_y,
        const uint16_t *src_u,
        const uint16_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm14
  __m128i v9; // xmm15
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // r15d
  const uint16_t *v13; // r11
  const uint16_t *v14; // rdi
  uint8_t *v15; // r13
  const uint16_t *v16; // rbp
  uint8_t *v17; // rbp
  bool v18; // r12
  bool v19; // r15
  bool v20; // bl
  __int64 v21; // r10
  __int64 v22; // r14
  __m128i si128; // xmm9
  __m128i v24; // xmm8
  __m128i v25; // xmm12
  __m128i v26; // xmm10
  __m128i v27; // xmm11
  __m128i v28; // xmm13
  __m128i v29; // xmm14
  __m128i v30; // xmm0
  __m128i v31; // xmm5
  __m128i v32; // xmm3
  __m128i v33; // xmm2
  __m128i v34; // xmm4
  __m128i v35; // xmm2
  __m128i v36; // xmm2
  __m128i v37; // xmm2
  __m128i v38; // xmm1
  __m128i v39; // xmm15
  __m128i v40; // xmm2
  __m128i v41; // xmm2
  __m128i v42; // xmm2
  __m128i v43; // xmm3
  __m128i v44; // xmm2
  __m128i v45; // xmm1
  __m128i v46; // xmm3
  __m128i v47; // xmm1
  __m128i v48; // xmm4
  __m128i v49; // xmm3
  __m128i v50; // xmm4
  __m128i v51; // xmm4
  __m128i v52; // xmm2
  __m128i v53; // xmm4
  __m128i v54; // xmm1
  __m128i v55; // xmm1
  __m128i v56; // xmm0
  __m128i v57; // xmm4
  __m128i v58; // xmm2
  __m128i v59; // xmm7
  __m128i v60; // xmm5
  __m128i v61; // xmm2
  __m128i v62; // xmm5
  __m128i v63; // xmm7
  __m128i v64; // xmm5
  __m128i v65; // xmm15
  __m128i v66; // xmm14
  __m128i v67; // xmm5
  __m128i v68; // xmm2
  __m128i v69; // xmm7
  __m128i v70; // xmm1
  __m128i v71; // xmm0
  __m128i v72; // xmm2
  __m128i v73; // xmm0
  __m128i v74; // xmm6
  __m128i v75; // xmm0
  __m128i v76; // xmm5
  __m128i v77; // xmm1
  __m128i v78; // xmm2
  __m128i v79; // xmm1
  __m128i v80; // xmm3
  __m128i v81; // xmm1
  __m128i v82; // xmm4
  __int64 v83; // r12
  __int16 v84; // si
  int v85; // r9d
  int v86; // eax
  int v87; // ebp
  const uint16_t *v88; // r10
  int v89; // edx
  int v90; // esi
  int v91; // r15d
  unsigned int v92; // ebx
  int v93; // edi
  int v94; // ecx
  __int16 v95; // r11
  int v96; // ecx
  int v97; // edi
  unsigned int v98; // ebx
  int v99; // eax
  int v100; // r9d
  int v101; // ebx
  int v102; // edx
  unsigned int v103; // edi
  unsigned __int8 v104; // al
  int v105; // esi
  int v106; // r13d
  int v107; // r12d
  int v108; // eax
  int v109; // esi
  int v110; // eax
  __int64 v111; // [rsp+0h] [rbp-98h]
  const uint16_t *v112; // [rsp+0h] [rbp-98h]
  const uint16_t *v113; // [rsp+10h] [rbp-88h]
  const uint16_t *v114; // [rsp+18h] [rbp-80h]
  const uint16_t *v115; // [rsp+20h] [rbp-78h]
  uint8_t *v116; // [rsp+28h] [rbp-70h]
  int v117; // [rsp+30h] [rbp-68h]
  __int64 v118; // [rsp+38h] [rbp-60h]
  __int64 v119; // [rsp+40h] [rbp-58h]
  __int64 v120; // [rsp+48h] [rbp-50h]
  __int64 v121; // [rsp+50h] [rbp-48h]
  int v122; // [rsp+58h] [rbp-40h]
  const uint16_t *v123; // [rsp+60h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v10 = (unsigned int)(width - 2) >> 1;
  v11 = (width - 2) & 0xFFFFFFFE;
  v12 = 0;
  v116 = rgb_buf;
  v115 = src_v;
  v114 = src_u;
  v117 = width;
  v113 = src_y;
  v121 = v10;
  v120 = 8 * v10 + 8;
  v119 = v11 + 2;
  v118 = v10 + 1;
  if ( (unsigned int)(v10 + 1) >= 4 )
  {
    v111 = (unsigned int)(v10 + 1);
    v17 = &rgb_buf[8 * v10 + 8];
    v18 = &src_u[v10 + 1] > (const uint16_t *)rgb_buf;
    v19 = &src_v[v10 + 1] > (const uint16_t *)rgb_buf;
    v20 = v17 > (uint8_t *)yuvconstants->kYToRgb;
    if ( v17 > (uint8_t *)src_y && &src_y[v11 + 2] > (const uint16_t *)rgb_buf
      || v17 > (uint8_t *)src_u && v18
      || v17 > (uint8_t *)src_v && v19 )
    {
      v13 = src_y;
      v14 = src_u;
      v15 = rgb_buf;
      v16 = src_v;
      v12 = 0;
    }
    else
    {
      v13 = src_y;
      v14 = src_u;
      v15 = rgb_buf;
      v16 = src_v;
      v12 = 0;
      if ( !v20 || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v21 = (unsigned int)v111 & 0xFFFFFFFC;
        v12 = 2 * (v111 & 0xFFFFFFFC);
        v13 = &v113[2 * v21];
        v14 = &src_u[v21];
        v15 = &rgb_buf[8 * v21];
        v16 = &src_v[v21];
        v22 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v24 = _mm_load_si128((const __m128i *)&xmmword_3E9C00);
        v25 = _mm_load_si128((const __m128i *)&xmmword_3EB440);
        v26 = _mm_load_si128((const __m128i *)&xmmword_3E7F20);
        v27 = _mm_load_si128((const __m128i *)&xmmword_3E7C40);
        do
        {
          v28 = _mm_loadu_si128((const __m128i *)&v113[2 * v22]);
          v29 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v8,
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 0)),
                  0x10u);
          v30 = _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v28, 232), 232), 232);
          v31 = _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 0);
          v32 = _mm_srai_epi32(
                  _mm_srai_epi32(_mm_unpacklo_epi16(v7, _mm_loadl_epi64((const __m128i *)&src_u[v22])), 0x10u),
                  2u);
          v33 = _mm_srai_epi32(
                  _mm_srai_epi32(_mm_unpacklo_epi16(v6, _mm_loadl_epi64((const __m128i *)&src_v[v22])), 0x10u),
                  2u);
          v34 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v33), 0x1Fu), v33);
          v35 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v36 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v35, v35), 224);
          v37 = _mm_srai_epi16(_mm_unpacklo_epi8(v36, v36), 8u);
          v38 = _mm_and_si128(
                  _mm_shuffle_epi32(
                    _mm_shufflehi_epi16(
                      _mm_shufflelo_epi16(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v32), 0x1Fu), v32), 232),
                      232),
                    232),
                  v24);
          v39 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v9,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                    0x10u),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v37, v38), _mm_mulhi_epi16(v38, v37)));
          v40 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v41 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v40, v40), 224);
          v42 = _mm_srai_epi16(_mm_unpacklo_epi8(v41, v41), 8u);
          v43 = _mm_mulhi_epi16(v38, v42);
          v44 = _mm_unpacklo_epi16(_mm_mullo_epi16(v42, v38), v43);
          v45 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v46 = _mm_srai_epi16(_mm_unpacklo_epi8(v43, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v45, v45), 224)), 8u);
          v47 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v34, 232), 232), 232), v24);
          v48 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v49 = _mm_add_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v46, v47), _mm_mulhi_epi16(v47, v46)), v44);
          v50 = _mm_unpacklo_epi8(v48, v48);
          v51 = _mm_srai_epi16(_mm_unpacklo_epi8(v50, _mm_shufflelo_epi16(v50, 224)), 8u);
          v52 = _mm_mulhi_epi16(v47, v51);
          v53 = _mm_mullo_epi16(v51, v47);
          v54 = _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 0);
          v55 = _mm_srai_epi32(_mm_unpacklo_epi16(v54, v54), 0x10u);
          v56 = _mm_srli_epi32(
                  _mm_slli_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v30, v31), _mm_mulhi_epi16(v30, v31)), 6u),
                  0x10u);
          v57 = _mm_unpacklo_epi16(v53, v52);
          v58 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v28, 231), 231), 232),
                  177);
          v59 = _mm_mulhi_epi16(v31, v58);
          v60 = _mm_mullo_epi16(v31, v58);
          v61 = _mm_add_epi32(v39, v56);
          v62 = _mm_unpacklo_epi16(v60, v59);
          v63 = _mm_add_epi32(_mm_sub_epi32(v29, v49), v56);
          v64 = _mm_srli_epi32(_mm_slli_epi32(v62, 6u), 0x10u);
          v65 = _mm_add_epi32(v39, v64);
          v66 = _mm_add_epi32(v29, v64);
          v67 = _mm_add_epi32(v64, v55);
          v68 = _mm_srai_epi32(v61, 4u);
          v69 = _mm_srai_epi32(v63, 4u);
          v70 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v55, v57), v56), 4u);
          v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v68), 0x1Fu), v68);
          v72 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v71), 0x1Fu), v71);
          v73 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v69), 0x1Fu), v69);
          v74 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
          v75 = _mm_or_si128(
                  _mm_or_si128(
                    _mm_or_si128(
                      _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v74), 0x1Fu), v74), 0x14u),
                      _mm_and_si128(v72, v25)),
                    v27),
                  _mm_and_si128(
                    _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v73), 0x1Fu), v73), 0xAu),
                    v26));
          v9 = _mm_srai_epi32(v65, 4u);
          v8 = _mm_srai_epi32(_mm_sub_epi32(v66, v49), 4u);
          v76 = _mm_srai_epi32(_mm_sub_epi32(v67, v57), 4u);
          v77 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v9), 0x1Fu), v9);
          v78 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v77), 0x1Fu), v77);
          v79 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v8), 0x1Fu), v8);
          v80 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v79), 0x1Fu), v79);
          v81 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v76), 0x1Fu), v76);
          v6 = _mm_and_si128(v78, v25);
          v7 = _mm_and_si128(_mm_slli_epi32(v80, 0xAu), v26);
          v82 = _mm_or_si128(
                  _mm_or_si128(
                    _mm_or_si128(
                      _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v25, v81), 0x1Fu), v81), 0x14u),
                      v6),
                    v7),
                  v27);
          *(__m128i *)&rgb_buf[8 * v22 + 16] = _mm_unpackhi_epi32(v75, v82);
          *(__m128i *)&rgb_buf[8 * v22] = _mm_unpacklo_epi32(v75, v82);
          v22 += 4;
        }
        while ( v21 != v22 );
        if ( v21 == v111 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v13 = src_y;
    v14 = src_u;
    v15 = rgb_buf;
    v16 = src_v;
  }
  v122 = v12;
  v83 = 0;
  v112 = v14;
  v123 = v16;
  do
  {
    v84 = v16[v83];
    v85 = yuvconstants->kUVBiasB[0];
    v86 = yuvconstants->kUVBiasG[0];
    v87 = (unsigned __int8)(((__int16)v14[v83] >> 2) | ((255 - ((__int16)v14[v83] >> 2)) >> 31));
    v88 = v13;
    v89 = yuvconstants->kUVBiasR[0];
    v90 = (unsigned __int8)((v84 >> 2) | ((255 - (v84 >> 2)) >> 31));
    v91 = yuvconstants->kYToRgb[0];
    v92 = (unsigned int)((v91 * (__int16)v13[v83 * 2]) << 6) >> 16;
    v93 = (int)(v92 + v89 - v90 * yuvconstants->kUVToR[1]) >> 4;
    v94 = ((int)(v92 + v85 - v87 * yuvconstants->kUVToB[0]) >> 4)
        & (-((int)(v92 + v85 - v87 * yuvconstants->kUVToB[0]) >> 4) >> 31);
    v95 = v94 | ((1023 - v94) >> 31);
    v96 = ((int)(v92 + v86 - (v87 * yuvconstants->kUVToG[0] + v90 * yuvconstants->kUVToG[1])) >> 4)
        & (-((int)(v92 + v86 - (v87 * yuvconstants->kUVToG[0] + v90 * yuvconstants->kUVToG[1])) >> 4) >> 31);
    v97 = v95 & 0x3FF | ((v93 & (-v93 >> 31) | ((1023 - (v93 & (-v93 >> 31))) >> 31)) << 20);
    v13 = v88;
    *(_DWORD *)&v15[2 * v83] = ((v96 | ((1023 - v96) >> 31)) << 10) & 0xFFC00 | v97 | 0xC0000000;
    v98 = (unsigned int)((v91 * (__int16)v88[v83 * 2 + 1]) << 6) >> 16;
    v99 = v98 + v86 - (v87 * yuvconstants->kUVToG[0] + v90 * yuvconstants->kUVToG[1]);
    v100 = (int)(v98 + v85 - v87 * yuvconstants->kUVToB[0]) >> 4;
    v101 = (int)(v89 + v98 - v90 * yuvconstants->kUVToR[1]) >> 4;
    v16 = v123;
    v14 = v112;
    v102 = (v99 >> 4) & (-(v99 >> 4) >> 31);
    *(_DWORD *)&v15[2 * v83++ + 4] = ((v102 | ((1023 - v102) >> 31)) << 10) & 0xFFC00
                                   | ((unsigned __int16)(v100 & (-v100 >> 31))
                                    | (unsigned __int16)((1023 - (v100 & (-v100 >> 31))) >> 31))
                                   & 0x3FF
                                   | ((v101 & (-v101 >> 31) | ((1023 - (v101 & (-v101 >> 31))) >> 31)) << 20)
                                   | 0xC0000000;
  }
  while ( v122 + (int)(v83 * 2) < v117 - 1 );
LABEL_15:
  src_u = &v114[v121 + 1];
  src_y = &v113[v119];
  src_v = &v115[v118];
  rgb_buf = &v116[v120];
  LOBYTE(width) = v117;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v103 = (unsigned int)((*(__int16 *)src_y * yuvconstants->kYToRgb[0]) << 6) >> 16;
    v104 = (*(__int16 *)src_u >> 2) | ((255 - (*(__int16 *)src_u >> 2)) >> 31);
    v105 = (unsigned __int8)((*(__int16 *)src_v >> 2) | ((255 - (*(__int16 *)src_v >> 2)) >> 31));
    v106 = v104 * yuvconstants->kUVToG[0] + v105 * yuvconstants->kUVToG[1];
    v107 = (int)(v103 + yuvconstants->kUVBiasR[0] - v105 * yuvconstants->kUVToR[1]) >> 4;
    v108 = ((int)(v103 + yuvconstants->kUVBiasB[0] - v104 * yuvconstants->kUVToB[0]) >> 4)
         & (-((int)(v103 + yuvconstants->kUVBiasB[0] - v104 * yuvconstants->kUVToB[0]) >> 4) >> 31);
    v109 = ((unsigned __int16)v108 | (unsigned __int16)((1023 - v108) >> 31)) & 0x3FF;
    v110 = ((int)(v103 + yuvconstants->kUVBiasG[0] - v106) >> 4)
         & (-((int)(v103 + yuvconstants->kUVBiasG[0] - v106) >> 4) >> 31);
    *(_DWORD *)rgb_buf = ((v110 | ((1023 - v110) >> 31)) << 10) & 0xFFC00
                       | v109
                       | ((v107 & (-v107 >> 31) | ((1023 - (v107 & (-v107 >> 31))) >> 31)) << 20)
                       | 0xC0000000;
  }
}


// Address: 0x25055e0 | Name: I422ToAR30Row_C
void __fastcall I422ToAR30Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm0
  __m128i v7; // xmm6
  __m128i v8; // xmm7
  __m128i v9; // xmm10
  __m128i v10; // xmm15
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r15
  const uint8_t *v14; // r11
  const uint8_t *v15; // r9
  int v16; // ebx
  uint8_t *v17; // r12
  const uint8_t *v18; // r13
  bool v19; // r10
  uint8_t *v20; // r13
  bool v21; // r14
  bool v22; // di
  __int64 v23; // r10
  __int64 v24; // r14
  __m128i si128; // xmm13
  __m128i v26; // xmm12
  __m128i v27; // xmm11
  __m128i v28; // xmm7
  __m128i v29; // xmm6
  __m128i v30; // xmm5
  __m128i v31; // xmm2
  __m128i v32; // xmm0
  __m128i v33; // xmm2
  __m128i v34; // xmm14
  __m128i v35; // xmm3
  __m128i v36; // xmm5
  __m128i v37; // xmm5
  __m128i v38; // xmm5
  __m128i v39; // xmm8
  __m128i v40; // xmm5
  __m128i v41; // xmm4
  __m128i v42; // xmm10
  __m128i v43; // xmm10
  __m128i v44; // xmm4
  __m128i v45; // xmm4
  __m128i v46; // xmm4
  __m128i v47; // xmm1
  __m128i v48; // xmm8
  __m128i v49; // xmm4
  __m128i v50; // xmm0
  __m128i v51; // xmm8
  __m128i v52; // xmm8
  __m128i v53; // xmm9
  __m128i v54; // xmm0
  __m128i v55; // xmm3
  __m128i v56; // xmm1
  __m128i v57; // xmm9
  __m128i v58; // xmm1
  __m128i v59; // xmm0
  __m128i v60; // xmm1
  __m128i v61; // xmm3
  __m128i v62; // xmm9
  __m128i v63; // xmm3
  __m128i v64; // xmm11
  __m128i v65; // xmm0
  __m128i v66; // xmm0
  __m128i v67; // xmm2
  __m128i v68; // xmm1
  __m128i v69; // xmm2
  __m128i v70; // xmm4
  __m128i v71; // xmm2
  __m128i v72; // xmm0
  __m128i v73; // xmm1
  __m128i v74; // xmm3
  __int64 v75; // rcx
  int v76; // r12d
  int v77; // r14d
  int v78; // ebx
  unsigned int v79; // ebp
  const uint8_t *v80; // r15
  unsigned int v81; // r13d
  const uint8_t *v82; // r10
  const uint8_t *v83; // r9
  int v84; // eax
  int v85; // edi
  int v86; // edx
  int v87; // r11d
  int v88; // r14d
  unsigned int v89; // ebp
  int v90; // esi
  int v91; // esi
  int v92; // edi
  int v93; // esi
  int v94; // esi
  int v95; // edi
  unsigned int v96; // ebp
  int v97; // edx
  int v98; // eax
  int v99; // ebp
  int v100; // esi
  int v101; // esi
  int v102; // r11d
  int v103; // r9d
  unsigned int v104; // ebp
  int v105; // eax
  int v106; // edi
  int v107; // esi
  int v108; // edi
  const uint8_t *v109; // [rsp+0h] [rbp-88h]
  int v110; // [rsp+Ch] [rbp-7Ch]
  const uint8_t *v111; // [rsp+10h] [rbp-78h]
  const uint8_t *v112; // [rsp+18h] [rbp-70h]
  uint8_t *v113; // [rsp+20h] [rbp-68h]
  int v114; // [rsp+28h] [rbp-60h]
  __int64 v115; // [rsp+30h] [rbp-58h]
  __int64 v116; // [rsp+38h] [rbp-50h]
  __int64 v117; // [rsp+40h] [rbp-48h]
  __int64 v118; // [rsp+48h] [rbp-40h]
  uint8_t *v119; // [rsp+50h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v11 = (unsigned int)(width - 2) >> 1;
  v12 = (width - 2) & 0xFFFFFFFE;
  v13 = (unsigned int)(v11 + 1);
  v113 = rgb_buf;
  v112 = src_v;
  v111 = src_u;
  v114 = width;
  v109 = src_y;
  v118 = v11;
  v117 = 8 * v11 + 8;
  v116 = v11 + 1;
  v115 = v12 + 2;
  if ( (unsigned int)v13 >= 4 )
  {
    v19 = &src_y[v12 + 2] > rgb_buf;
    v20 = &rgb_buf[8 * v11 + 8];
    v21 = v20 > src_y;
    v22 = v20 > (uint8_t *)yuvconstants->kYToRgb;
    if ( v21 && v19 || v20 > src_u && &src_u[v11 + 1] > rgb_buf || v20 > src_v && &src_v[v11 + 1] > rgb_buf )
    {
      v14 = v109;
      v15 = src_u;
      v17 = rgb_buf;
      v18 = src_v;
      v16 = 0;
    }
    else
    {
      v14 = v109;
      v15 = src_u;
      v17 = rgb_buf;
      v18 = src_v;
      v16 = 0;
      if ( !v22 || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v23 = (unsigned int)v13 & 0xFFFFFFFC;
        v16 = 2 * v23;
        v14 = &v109[2 * v23];
        v15 = &src_u[v23];
        v17 = &rgb_buf[8 * v23];
        v18 = &src_v[v23];
        v24 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3EB440);
        v26 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v27 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v109[2 * v24]), v6);
          v28 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v8,
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                  0x10u);
          v29 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v7,
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 0)),
                  0x10u);
          v10 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v10,
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 0)),
                  0x10u);
          v30 = _mm_and_si128(v27, v26);
          v31 = _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 0);
          v32 = _mm_load_si128((const __m128i *)&xmmword_3EB100);
          v33 = _mm_unpacklo_epi16(_mm_mullo_epi16(v31, v32), _mm_mulhi_epi16(v31, v32));
          v34 = _mm_shuffle_epi32(v33, 245);
          v35 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v33, v30), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v30, 245), v34), 232)),
                  0x10u);
          v36 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v37 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v36, v36), 224);
          v38 = _mm_srai_epi16(_mm_unpacklo_epi8(v37, v37), 8u);
          v39 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src_u[v24]), (__m128i)0LL);
          v40 = _mm_unpacklo_epi16(_mm_mullo_epi16(v38, v39), _mm_mulhi_epi16(v38, v39));
          v41 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v42 = _mm_srai_epi16(_mm_unpacklo_epi8(v9, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v41, v41), 224)), 8u);
          v43 = _mm_unpacklo_epi16(_mm_mullo_epi16(v42, v39), _mm_mulhi_epi16(v42, v39));
          v44 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v45 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v44, v44), 224);
          v46 = _mm_srai_epi16(_mm_unpacklo_epi8(v45, v45), 8u);
          v47 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src_v[v24]), (__m128i)0LL);
          v48 = _mm_mulhi_epi16(v46, v47);
          v49 = _mm_add_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v46, v47), v48), v43);
          v50 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v51 = _mm_srai_epi16(_mm_unpacklo_epi8(v48, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v50, v50), 224)), 8u);
          v9 = _mm_mulhi_epi16(v51, v47);
          v52 = _mm_unpacklo_epi16(_mm_mullo_epi16(v51, v47), v9);
          v53 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v35, v40), v28), 4u);
          v54 = _mm_srai_epi32(_mm_sub_epi32(_mm_add_epi32(v35, v29), v49), 4u);
          v55 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v35, v52), v10), 4u);
          v56 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v53), 0x1Fu), v53);
          v57 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v56), 0x1Fu), v56);
          v58 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v54), 0x1Fu), v54);
          v59 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v58), 0x1Fu), v58);
          v60 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v55), 0x1Fu), v55);
          v61 = _mm_or_si128(
                  _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v60), 0x1Fu), v60), 0x14u),
                  _mm_and_si128(v57, si128));
          v62 = _mm_load_si128((const __m128i *)&xmmword_3E7F20);
          v63 = _mm_or_si128(v61, _mm_and_si128(_mm_slli_epi32(v59, 0xAu), v62));
          v64 = _mm_and_si128(_mm_srli_epi32(v27, 0x10u), v26);
          v65 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v33, v64), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v64, 245), v34), 232)),
                  0x10u);
          v8 = _mm_srai_epi32(_mm_sub_epi32(_mm_add_epi32(v28, v65), v40), 4u);
          v7 = _mm_srai_epi32(_mm_sub_epi32(_mm_add_epi32(v29, v65), v49), 4u);
          v66 = _mm_srai_epi32(_mm_sub_epi32(_mm_add_epi32(v65, v10), v52), 4u);
          v67 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v8), 0x1Fu), v8);
          v68 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v67), 0x1Fu), v67);
          v69 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v7), 0x1Fu), v7);
          v70 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v69), 0x1Fu), v69);
          v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v66), 0x1Fu), v66);
          v72 = _mm_or_si128(
                  _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v71), 0x1Fu), v71), 0x14u),
                  _mm_and_si128(v68, si128));
          v73 = _mm_load_si128((const __m128i *)&xmmword_3E7C40);
          v74 = _mm_or_si128(v63, v73);
          v6 = _mm_or_si128(_mm_or_si128(v72, _mm_and_si128(_mm_slli_epi32(v70, 0xAu), v62)), v73);
          *(__m128i *)&rgb_buf[8 * v24 + 16] = _mm_unpackhi_epi32(v74, v6);
          *(__m128i *)&rgb_buf[8 * v24] = _mm_unpacklo_epi32(v74, v6);
          v24 += 4;
        }
        while ( v23 != v24 );
        if ( v23 == v13 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v14 = src_y;
    v15 = src_u;
    v16 = 0;
    v17 = rgb_buf;
    v18 = src_v;
  }
  v75 = 0;
  v119 = v17;
  do
  {
    v110 = v16;
    v76 = v15[v75];
    v77 = v18[v75];
    v78 = 257 * yuvconstants->kYToRgb[0];
    v79 = (v78 * (unsigned int)v14[2 * v75]) >> 16;
    v80 = v18;
    v81 = v79 - v76 * yuvconstants->kUVToB[0];
    v82 = v15;
    v83 = v14;
    v84 = yuvconstants->kUVBiasG[0];
    v85 = v84 + v79 - (v76 * yuvconstants->kUVToG[0] + v77 * yuvconstants->kUVToG[1]);
    v86 = yuvconstants->kUVBiasB[0];
    v87 = v77 * yuvconstants->kUVToR[1];
    v88 = yuvconstants->kUVBiasR[0];
    v89 = v79 - v87;
    v14 = v83;
    v15 = v82;
    v90 = ((int)(v86 + v81) >> 4) & (-((int)(v86 + v81) >> 4) >> 31);
    v18 = v80;
    LOWORD(v76) = v90 | ((1023 - v90) >> 31);
    v91 = (v85 >> 4) & (-(v85 >> 4) >> 31);
    v92 = v91 | ((1023 - v91) >> 31);
    v93 = ((int)(v88 + v89) >> 4) & (-((int)(v88 + v89) >> 4) >> 31);
    *(_DWORD *)&v119[8 * v75] = v76 & 0x3FF | (v92 << 10) & 0xFFC00 | ((v93 | ((1023 - v93) >> 31)) << 20) | 0xC0000000;
    v94 = v82[v75];
    v95 = v80[v75];
    v96 = (v78 * (unsigned int)v14[2 * v75 + 1]) >> 16;
    v97 = v96 + v86 - v94 * yuvconstants->kUVToB[0];
    v98 = v96 + v84 - (v94 * yuvconstants->kUVToG[0] + v95 * yuvconstants->kUVToG[1]);
    v99 = (int)(v88 + v96 - v95 * yuvconstants->kUVToR[1]) >> 4;
    v100 = (v97 >> 4) & (-(v97 >> 4) >> 31);
    LOWORD(v97) = v100 | ((1023 - v100) >> 31);
    v101 = (v98 >> 4) & (-(v98 >> 4) >> 31);
    *(_DWORD *)&v119[8 * v75 + 4] = ((v101 | ((1023 - v101) >> 31)) << 10) & 0xFFC00
                                  | v97 & 0x3FF
                                  | ((v99 & (-v99 >> 31) | ((1023 - (v99 & (-v99 >> 31))) >> 31)) << 20)
                                  | 0xC0000000;
    v16 = v110 + 2;
    ++v75;
  }
  while ( v110 + 2 < v114 - 1 );
LABEL_15:
  src_u = &v111[v118 + 1];
  src_y = &v109[v115];
  src_v = &v112[v116];
  rgb_buf = &v113[v117];
  LOBYTE(width) = v114;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v102 = *src_u;
    v103 = *src_v;
    v104 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v105 = (int)(v104 + yuvconstants->kUVBiasR[0] - v103 * yuvconstants->kUVToR[1]) >> 4;
    v106 = ((int)(v104 + yuvconstants->kUVBiasB[0] - v102 * yuvconstants->kUVToB[0]) >> 4)
         & (-((int)(v104 + yuvconstants->kUVBiasB[0] - v102 * yuvconstants->kUVToB[0]) >> 4) >> 31);
    v107 = ((unsigned __int16)v106 | (unsigned __int16)((1023 - v106) >> 31)) & 0x3FF;
    v108 = ((int)(v104 + yuvconstants->kUVBiasG[0] - (v102 * yuvconstants->kUVToG[0] + v103 * yuvconstants->kUVToG[1])) >> 4)
         & (-((int)(v104 + yuvconstants->kUVBiasG[0] - (v102 * yuvconstants->kUVToG[0] + v103 * yuvconstants->kUVToG[1])) >> 4) >> 31);
    *(_DWORD *)rgb_buf = ((v108 | ((1023 - v108) >> 31)) << 10) & 0xFFC00
                       | v107
                       | ((v105 & (-v105 >> 31) | ((1023 - (v105 & (-v105 >> 31))) >> 31)) << 20)
                       | 0xC0000000;
  }
}


// Address: 0x2505dc0 | Name: I422AlphaToARGBRow_C
void __fastcall I422AlphaToARGBRow_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        const uint8_t *src_a,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v7; // xmm5
  __m128i v8; // xmm7
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // r13
  __int32 v12; // ebx
  const uint8_t *v13; // r11
  const uint8_t *v14; // r13
  const uint8_t *v15; // r14
  const uint8_t *v16; // rcx
  uint8_t *v17; // r15
  bool v18; // bp
  bool v19; // r10
  bool v20; // r11
  bool v21; // al
  bool v22; // di
  __int64 v23; // r10
  uint8_t *v24; // rcx
  const uint8_t *v25; // rdx
  __int64 v26; // r15
  __m128i v27; // xmm2
  __m128i v28; // xmm0
  __m128i v29; // xmm13
  __m128i v30; // xmm3
  __m128i v31; // xmm7
  __m128i v32; // xmm5
  __m128i v33; // xmm1
  __m128i v34; // xmm1
  __m128i v35; // xmm3
  __m128i v36; // xmm1
  __m128i v37; // xmm4
  __m128i v38; // xmm1
  __m128i v39; // xmm3
  __m128i si128; // xmm6
  __m128i v41; // xmm5
  __m128i v42; // xmm4
  __m128i v43; // xmm5
  __m128i v44; // xmm11
  __m128i v45; // xmm1
  __m128i v46; // xmm12
  __m128i v47; // xmm4
  __m128i v48; // xmm0
  __m128i v49; // xmm1
  __m128i v50; // xmm6
  __m128i v51; // xmm4
  __m128i v52; // xmm3
  __m128i v53; // xmm4
  __m128i v54; // xmm8
  __m128i v55; // xmm7
  __m128i v56; // xmm11
  __m128i v57; // xmm1
  __m128i v58; // xmm4
  __m128i v59; // xmm12
  __m128i v60; // xmm1
  __m128i v61; // xmm4
  __m128i v62; // xmm6
  __m128i v63; // xmm11
  __m128i v64; // xmm4
  __m128i v65; // xmm1
  __m128i v66; // xmm5
  __m128i v67; // xmm13
  __m128i v68; // xmm3
  __m128i v69; // xmm14
  __m128i v70; // xmm5
  __m128i v71; // xmm0
  __m128i v72; // xmm15
  __m128i v73; // xmm1
  __m128i v74; // xmm15
  __m128i v75; // xmm5
  __m128i v76; // xmm3
  __m128i v77; // xmm9
  __m128i v78; // xmm3
  __m128i v79; // xmm0
  __m128i v80; // xmm6
  __m128i v81; // xmm5
  __m128i v82; // xmm0
  __m128i v83; // xmm3
  __m128i v84; // xmm3
  __m128i v85; // xmm10
  __m128i v86; // xmm3
  __m128i v87; // xmm6
  __m128i v88; // xmm3
  __m128i v89; // xmm4
  __m128i v90; // xmm3
  __m128i v91; // xmm13
  __m128i v92; // xmm15
  __m128i v93; // xmm6
  __m128i v94; // xmm1
  __m128i v95; // xmm12
  __m128i v96; // xmm14
  __m128i v97; // xmm11
  __m128i v98; // xmm0
  __m128i v99; // xmm3
  __m128i v100; // xmm12
  __m128i v101; // xmm13
  __m128i v102; // xmm2
  __m128i v103; // xmm5
  __m128i v104; // xmm4
  __m128i v105; // xmm2
  __m128i v106; // xmm6
  __m128i v107; // xmm2
  __m128i v108; // xmm5
  __m128i v109; // xmm11
  __m128i v110; // xmm4
  __m128i v111; // xmm6
  __m128i v112; // xmm2
  __m128i v113; // xmm12
  __m128i v114; // xmm8
  __m128i v115; // xmm7
  __m128i v116; // xmm3
  __m128i v117; // xmm0
  __m128i v118; // xmm15
  __m128i v119; // xmm7
  __m128i v120; // xmm0
  __m128i v121; // xmm10
  __m128i v122; // xmm8
  __m128i v123; // xmm13
  __m128i v124; // xmm9
  __m128i v125; // xmm4
  __m128i v126; // xmm14
  __m128i v127; // xmm12
  __m128i v128; // xmm3
  __m128i v129; // xmm5
  __m128i v130; // xmm4
  __m128i v131; // xmm5
  __m128i v132; // xmm4
  __m128i v133; // xmm9
  __m128i v134; // xmm6
  __m128i v135; // xmm2
  __m128i v136; // xmm11
  __m128i v137; // xmm7
  __m128i v138; // xmm3
  __m128i v139; // xmm0
  __m128i v140; // xmm10
  __m128i v141; // xmm11
  __m128 v142; // xmm7
  __m128i v143; // xmm8
  __m128i v144; // xmm8
  __m128i v145; // xmm9
  __m128i v146; // xmm13
  __m128i v147; // xmm2
  __m128 v148; // xmm12
  __m128i v149; // xmm15
  __m128i v150; // xmm3
  __m128i v151; // xmm1
  __m128i v152; // xmm8
  __m128i v153; // xmm10
  __m128i v154; // xmm5
  __m128i v155; // xmm6
  __m128i v156; // xmm3
  __m128i v157; // xmm12
  __m128i v158; // xmm11
  __m128i v159; // xmm13
  __m128i v160; // xmm1
  __m128i v161; // xmm9
  __m128i v162; // xmm4
  __m128i v163; // xmm5
  __m128i v164; // xmm11
  __m128i v165; // xmm14
  __m128i v166; // xmm3
  __m128i v167; // xmm9
  __m128i v168; // xmm15
  __m128i v169; // xmm4
  __m128i v170; // xmm1
  __m128i v171; // xmm10
  __m128i v172; // xmm7
  __m128i v173; // xmm2
  __m128i v174; // xmm0
  __m128i v175; // xmm2
  __m128i v176; // xmm6
  __m128i v177; // xmm5
  __m128i v178; // xmm0
  __m128i v179; // xmm13
  __m128i v180; // xmm12
  __m128i v181; // xmm6
  __m128i v182; // xmm2
  __m128i v183; // xmm7
  __m128i v184; // xmm1
  __m128i v185; // xmm9
  __m128i v186; // xmm7
  __m128i v187; // xmm3
  __m128i v188; // xmm0
  __int64 v189; // rsi
  int v190; // r12d
  int v191; // r15d
  int v192; // edi
  int v193; // ebp
  int v194; // edx
  const uint8_t *v195; // r10
  int v196; // eax
  unsigned int v197; // r11d
  int v198; // ecx
  uint8_t v199; // bl
  int v200; // ecx
  int v201; // eax
  int v202; // eax
  int v203; // r11d
  int v204; // r15d
  int v205; // r14d
  int v206; // ebp
  int v207; // r12d
  __int32 v208; // ebx
  int v209; // eax
  unsigned int v210; // edi
  int v211; // ecx
  int v212; // ecx
  int v213; // r14d
  int v214; // ebp
  __int64 v215; // r14
  int v216; // edx
  int v217; // eax
  int v218; // r11d
  int v219; // r10d
  int v220; // r14d
  int v221; // r12d
  int v222; // r15d
  int v223; // ebp
  int v224; // eax
  unsigned int v225; // ebx
  int v226; // esi
  int v227; // ebp
  const uint8_t *v228; // [rsp+0h] [rbp-F8h]
  const uint8_t *v229; // [rsp+8h] [rbp-F0h]
  const uint8_t *v230; // [rsp+10h] [rbp-E8h]
  bool v231; // [rsp+18h] [rbp-E0h]
  const uint8_t *v232; // [rsp+18h] [rbp-E0h]
  __m128i v233; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v234; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v235; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v236; // [rsp+58h] [rbp-A0h]
  const uint8_t *v237; // [rsp+60h] [rbp-98h]
  uint8_t *v238; // [rsp+68h] [rbp-90h]
  __int64 v239; // [rsp+70h] [rbp-88h]
  __int64 v240; // [rsp+78h] [rbp-80h]
  __int64 v241; // [rsp+80h] [rbp-78h]
  __int64 v242; // [rsp+88h] [rbp-70h]
  __m128i v243; // [rsp+90h] [rbp-68h] BYREF
  __m128i v244; // [rsp+A0h] [rbp-58h]
  __m128i v245; // [rsp+B0h] [rbp-48h]

  v9 = width;
  if ( width < 2 )
    goto LABEL_17;
  v10 = (unsigned int)(width - 2) >> 1;
  v11 = (width - 2) & 0xFFFFFFFE;
  v242 = v11 + 2;
  v239 = v10 + 1;
  v241 = 8 * v10 + 8;
  v12 = 0;
  v238 = rgb_buf;
  v237 = src_a;
  v230 = src_v;
  v229 = src_u;
  v228 = src_y;
  v240 = v10;
  if ( (unsigned int)(v10 + 1) >= 8 )
  {
    v236 = (unsigned int)(v10 + 1);
    v231 = &src_y[v11 + 2] > rgb_buf;
    v17 = &rgb_buf[8 * v10 + 8];
    v18 = v17 > src_y;
    v19 = &src_u[v10 + 1] > rgb_buf;
    v20 = &src_v[v10 + 1] > rgb_buf;
    v21 = &src_a[v11 + 2] > rgb_buf;
    v22 = v17 > src_a;
    if ( v18 && v231
      || v17 > src_u && v19
      || v17 > src_v && v20
      || v17 > (uint8_t *)yuvconstants->kYToRgb && (char *)yuvconstants->kYToRgb + 1 > (char *)rgb_buf )
    {
      v13 = v228;
      v14 = src_u;
      v15 = src_a;
      v16 = src_v;
    }
    else
    {
      v13 = v228;
      v14 = src_u;
      v15 = src_a;
      v16 = src_v;
      if ( !v22 || !v21 )
      {
        v23 = (unsigned int)v236 & 0xFFFFFFF8;
        v12 = 2 * (v236 & 0xFFFFFFF8);
        v13 = &v228[2 * v23];
        v14 = &src_u[v23];
        v24 = v238;
        rgb_buf = &v238[8 * v23];
        v25 = v237;
        v15 = &v237[2 * v23];
        v26 = 0;
        do
        {
          v27 = _mm_loadu_si128((const __m128i *)&v228[2 * v26]);
          v28 = _mm_loadl_epi64((const __m128i *)&src_u[v26]);
          v29 = _mm_loadl_epi64((const __m128i *)&v230[v26]);
          v30 = _mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]);
          v31 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v8,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                      0)),
                  0x10u);
          v32 = _mm_unpacklo_epi16(
                  v7,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                    0));
          v33 = _mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]);
          v235 = _mm_srai_epi32(_mm_unpacklo_epi16(v30, _mm_shuffle_epi32(_mm_shufflelo_epi16(v30, 224), 0)), 0x10u);
          v234 = _mm_shuffle_epi32(_mm_shufflelo_epi16(v33, 224), 0);
          v34 = _mm_and_si128(v27, (__m128i)xmmword_3E7F90);
          v233 = _mm_srai_epi32(v32, 0x10u);
          v35 = _mm_mulhi_epi16(v34, v234);
          v36 = _mm_mullo_epi16(v34, v234);
          v37 = _mm_unpacklo_epi16(v36, v35);
          v38 = _mm_unpackhi_epi16(v36, v35);
          v39 = _mm_shuffle_epi32(v38, 245);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v41 = _mm_shuffle_epi32(v37, 245);
          v42 = _mm_mul_epu32(v37, si128);
          v43 = _mm_mul_epu32(v41, si128);
          v44 = _mm_shuffle_epi32(_mm_mul_epu32(v38, si128), 232);
          v45 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v46 = _mm_shuffle_epi32(v42, 232);
          v47 = _mm_srai_epi16(_mm_unpacklo_epi8(v42, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v45, v45), 0)), 8u);
          v48 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
          v49 = _mm_shuffle_epi32(_mm_mul_epu32(v39, si128), 232);
          v50 = _mm_mulhi_epi16(v47, v48);
          v51 = _mm_mullo_epi16(v47, v48);
          v52 = _mm_unpackhi_epi16(v51, v50);
          v53 = _mm_unpacklo_epi16(v51, v50);
          v54 = _mm_sub_epi32(v31, v53);
          v55 = _mm_sub_epi32(v31, v52);
          v56 = _mm_unpacklo_epi32(v44, v49);
          v57 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v58 = _mm_srai_epi16(_mm_unpacklo_epi8(v53, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v57, v57), 0)), 8u);
          v59 = _mm_srli_epi32(_mm_unpacklo_epi32(v46, _mm_shuffle_epi32(v43, 232)), 0x10u);
          v60 = _mm_mulhi_epi16(v58, v48);
          v61 = _mm_mullo_epi16(v58, v48);
          v62 = _mm_unpacklo_epi16(v61, v60);
          v63 = _mm_srli_epi32(v56, 0x10u);
          v64 = _mm_unpackhi_epi16(v61, v60);
          v65 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v66 = _mm_srai_epi16(_mm_unpacklo_epi8(v43, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v65, v65), 0)), 8u);
          v67 = _mm_unpacklo_epi8(v29, (__m128i)0LL);
          v68 = _mm_mulhi_epi16(v66, v67);
          v69 = _mm_srai_epi32(_mm_add_epi32(v54, v59), 6u);
          v70 = _mm_mullo_epi16(v66, v67);
          v71 = _mm_add_epi32(_mm_unpacklo_epi16(v70, v68), v62);
          v72 = _mm_srai_epi32(_mm_add_epi32(v55, v63), 6u);
          v73 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v72), 0x1Fu), v72);
          v74 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v75 = _mm_add_epi32(_mm_unpackhi_epi16(v70, v68), v64);
          v76 = _mm_load_si128(&v235);
          v77 = _mm_sub_epi32(v76, v71);
          v235 = _mm_sub_epi32(v76, v75);
          v78 = _mm_srai_epi32(_mm_add_epi32(v77, v59), 6u);
          v79 = _mm_srai_epi32(_mm_add_epi32(v235, v63), 6u);
          v80 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v69), 0x1Fu), v69);
          v81 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v79), 0x1Fu), v79);
          v82 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v78), 0x1Fu), v78);
          v83 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v84 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v83, v83), 0);
          v85 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v74, v80), 0x1Fu), v80);
          v86 = _mm_srai_epi16(_mm_unpacklo_epi8(v84, v84), 8u);
          v87 = _mm_mulhi_epi16(v86, v67);
          v88 = _mm_mullo_epi16(v86, v67);
          v89 = _mm_unpackhi_epi16(v88, v87);
          v90 = _mm_unpacklo_epi16(v88, v87);
          v91 = v74;
          v92 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v74, v73), 0x1Fu), v73);
          v93 = _mm_load_si128(&v233);
          v94 = _mm_sub_epi32(v93, v90);
          v233 = _mm_sub_epi32(v93, v89);
          v95 = _mm_srai_epi32(_mm_add_epi32(v59, v94), 6u);
          v96 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v91, v82), 0x1Fu), v82);
          v97 = _mm_srai_epi32(_mm_add_epi32(v63, v233), 6u);
          v98 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v97), 0x1Fu), v97);
          v99 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v95), 0x1Fu), v95);
          v100 = v91;
          v101 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v91, v81), 0x1Fu), v81);
          v102 = _mm_srli_epi16(v27, 8u);
          v103 = _mm_load_si128(&v234);
          v104 = _mm_mulhi_epi16(v102, v103);
          v105 = _mm_mullo_epi16(v102, v103);
          v106 = _mm_unpacklo_epi16(v105, v104);
          v107 = _mm_unpackhi_epi16(v105, v104);
          v108 = v100;
          v109 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v100, v99), 0x1Fu), v99);
          v110 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v234 = _mm_loadu_si128((const __m128i *)&v25[2 * v26]);
          v111 = _mm_srli_epi32(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v106, v110), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v106, 245), v110), 232)),
                   0x10u);
          v112 = _mm_srli_epi32(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v107, v110), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v107, 245), v110), 232)),
                   0x10u);
          v113 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v100, v98), 0x1Fu), v98);
          v114 = _mm_srai_epi32(_mm_add_epi32(v54, v111), 6u);
          v115 = _mm_srai_epi32(_mm_add_epi32(v55, v112), 6u);
          v116 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v115), 0x1Fu), v115);
          v117 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v114), 0x1Fu), v114);
          v118 = _mm_and_si128(v92, v108);
          v119 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v108, v117), 0x1Fu), v117);
          v120 = v108;
          v121 = _mm_and_si128(v85, v108);
          v122 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v108, v116), 0x1Fu), v116);
          v123 = _mm_and_si128(v101, v108);
          v124 = _mm_srai_epi32(_mm_add_epi32(v77, v111), 6u);
          v125 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v235), v112), 6u);
          v126 = _mm_and_si128(v96, v108);
          v127 = _mm_and_si128(v113, v108);
          v128 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v125), 0x1Fu), v125);
          v129 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v124), 0x1Fu), v124);
          v130 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v120, v129), 0x1Fu), v129);
          v131 = _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v120, v128), 0x1Fu), v128), v120);
          v132 = _mm_and_si128(v130, v120);
          v133 = v120;
          v134 = _mm_srai_epi32(_mm_add_epi32(v111, v94), 6u);
          v135 = _mm_srai_epi32(_mm_add_epi32(v112, v233), 6u);
          v136 = _mm_packus_epi16(_mm_and_si128(v109, v120), v127);
          v137 = _mm_packus_epi16(_mm_and_si128(v119, v120), _mm_and_si128(v122, v120));
          v138 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v135), 0x1Fu), v135);
          v139 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v134), 0x1Fu), v134);
          v140 = _mm_packus_epi16(_mm_packus_epi16(v121, v118), _mm_packus_epi16(v126, v123));
          v141 = _mm_packus_epi16(v136, v136);
          v142 = (__m128)_mm_packus_epi16(v137, _mm_packus_epi16(v132, v131));
          v143 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v133, v139), 0x1Fu), v139), v133),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v133, v138), 0x1Fu), v138), v133));
          v144 = _mm_packus_epi16(v143, v143);
          v145 = _mm_unpackhi_epi8(v140, (__m128i)0LL);
          v146 = _mm_unpacklo_epi8(v140, (__m128i)0LL);
          v147 = _mm_unpacklo_epi16(v146, v145);
          v233 = _mm_unpacklo_epi8(v141, v141);
          v148 = (__m128)_mm_load_si128(&v234);
          v149 = _mm_unpacklo_epi32(_mm_shuffle_epi32((__m128i)v142, 232), _mm_shuffle_epi32((__m128i)v148, 229));
          v150 = _mm_unpackhi_epi8(v149, (__m128i)0LL);
          v151 = _mm_load_si128((const __m128i *)&xmmword_3E5E10);
          v152 = _mm_unpacklo_epi8(v144, v144);
          v153 = _mm_andnot_si128(v151, _mm_shuffle_epi32(v150, 212));
          v235 = _mm_andnot_si128(
                   _mm_load_si128((const __m128i *)&xmmword_3E75B0),
                   _mm_shuffle_epi32(_mm_shufflelo_epi16(v152, 232), 96));
          v245 = _mm_andnot_si128(v151, _mm_slli_si128(v150, 6));
          v154 = (__m128i)_mm_shuffle_ps(v142, _mm_shuffle_ps(v148, v142, 50), 132);
          v155 = _mm_unpacklo_epi8(v154, (__m128i)0LL);
          v156 = _mm_load_si128((const __m128i *)&xmmword_3EA7E0);
          v157 = _mm_andnot_si128(v156, v155);
          v158 = _mm_load_si128((const __m128i *)&xmmword_3E55C0);
          v243 = _mm_unpackhi_epi16(v146, v145);
          v159 = _mm_load_si128((const __m128i *)&xmmword_3EA7D0);
          v244 = _mm_andnot_si128(
                   v159,
                   _mm_or_si128(
                     _mm_andnot_si128(v158, _mm_shuffle_epi32(_mm_shufflelo_epi16(v233, 232), 212)),
                     _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v147, 78), _mm_shuffle_epi32(v147, 231)), v158)));
          v160 = _mm_load_si128(&v233);
          v161 = v158;
          v162 = _mm_andnot_si128(v158, _mm_shuffle_epi32(_mm_shufflehi_epi16(v160, 96), 246));
          v163 = _mm_unpackhi_epi8(v154, (__m128i)xmmword_3E5050);
          v164 = _mm_or_si128(
                   _mm_and_si128(_mm_shufflelo_epi16(_mm_shuffle_epi32(v163, 100), 164), (__m128i)xmmword_3EA7E0),
                   _mm_andnot_si128(v156, _mm_srli_epi32(v155, 0x10u)));
          v165 = _mm_andnot_si128(
                   _mm_load_si128((const __m128i *)&xmmword_3E75B0),
                   _mm_shuffle_epi32(_mm_shufflehi_epi16(v152, 96), 232));
          v166 = _mm_andnot_si128(
                   v159,
                   _mm_or_si128(v162, _mm_and_si128(_mm_packus_epi16(v243, _mm_shuffle_epi32(v243, 229)), v161)));
          v167 = _mm_andnot_si128(
                   v159,
                   _mm_or_si128(
                     _mm_andnot_si128(v161, _mm_shuffle_epi32(_mm_shufflelo_epi16(v160, 96), 212)),
                     _mm_and_si128(_mm_packus_epi16(v147, _mm_shuffle_epi32(v147, 229)), v161)));
          v168 = _mm_unpacklo_epi8(v149, (__m128i)0LL);
          v169 = _mm_load_si128((const __m128i *)&xmmword_3E5E10);
          v170 = _mm_or_si128(
                   _mm_and_si128(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v168, 220), 164), 229), v169),
                   v153);
          v171 = _mm_unpackhi_epi8((__m128i)v142, (__m128i)0LL);
          v172 = _mm_unpacklo_epi8((__m128i)v142, (__m128i)0LL);
          v173 = _mm_unpacklo_epi16(v172, v171);
          v174 = _mm_andnot_si128(
                   _mm_load_si128((const __m128i *)&xmmword_3E8BF0),
                   _mm_packus_epi16(_mm_shuffle_epi32(v173, 68), _mm_shuffle_epi32(v173, 212)));
          v175 = _mm_load_si128(&v234);
          v176 = _mm_or_si128(_mm_unpacklo_epi16((__m128i)0LL, _mm_unpacklo_epi8(v175, v175)), v174);
          v177 = _mm_or_si128(
                   _mm_and_si128(
                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v163, 36), 36), 224),
                     (__m128i)xmmword_3EA7E0),
                   v157);
          v178 = _mm_load_si128(&v243);
          v179 = _mm_load_si128((const __m128i *)&xmmword_3E55C0);
          v180 = _mm_load_si128((const __m128i *)&xmmword_3EA7D0);
          v181 = _mm_or_si128(_mm_and_si128(v176, v180), v167);
          v182 = _mm_packus_epi16(
                   _mm_or_si128(
                     _mm_and_si128(
                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v168, 102), 36), 102),
                       v169),
                     v245),
                   v170);
          v183 = _mm_unpackhi_epi16(v172, v171);
          v184 = _mm_andnot_si128(
                   _mm_load_si128((const __m128i *)&xmmword_3E8BF0),
                   _mm_packus_epi16(v183, _mm_shuffle_epi32(v183, 250)));
          v185 = _mm_load_si128((const __m128i *)&xmmword_3E75B0);
          v186 = _mm_load_si128(&v234);
          v8 = _mm_unpackhi_epi8(v186, v186);
          v187 = _mm_or_si128(v166, _mm_and_si128(_mm_packus_epi16(v177, v164), v180));
          v7 = _mm_or_si128(
                 _mm_andnot_si128(v185, _mm_shuffle_epi32(_mm_shufflehi_epi16(v152, 232), 232)),
                 _mm_and_si128(
                   _mm_or_si128(
                     _mm_and_si128(_mm_or_si128(_mm_unpackhi_epi16((__m128i)0LL, v8), v184), v180),
                     _mm_andnot_si128(
                       v180,
                       _mm_or_si128(
                         _mm_andnot_si128(v179, _mm_shuffle_epi32(_mm_shufflehi_epi16(v233, 232), 246)),
                         _mm_and_si128(
                           _mm_packus_epi16(_mm_shuffle_epi32(v178, 78), _mm_shuffle_epi32(v178, 231)),
                           v179)))),
                   v185));
          v188 = _mm_or_si128(_mm_load_si128(&v235), _mm_and_si128(_mm_or_si128(_mm_and_si128(v182, v180), v244), v185));
          *(__m128i *)&v24[8 * v26 + 48] = v7;
          *(__m128i *)&v24[8 * v26] = _mm_or_si128(
                                        _mm_andnot_si128(v185, _mm_shuffle_epi32(_mm_shufflelo_epi16(v152, 96), 96)),
                                        _mm_and_si128(v181, v185));
          *(__m128i *)&v24[8 * v26 + 32] = _mm_or_si128(v165, _mm_and_si128(v187, v185));
          *(__m128i *)&v24[8 * v26 + 16] = v188;
          v26 += 8;
        }
        while ( v23 != v26 );
        v16 = &v230[v23];
        if ( v23 == v236 )
          goto LABEL_16;
      }
    }
  }
  else
  {
    v13 = src_y;
    v14 = src_u;
    v15 = src_a;
    v16 = src_v;
  }
  v234.m128i_i32[0] = width - 1;
  v189 = 0;
  v233.m128i_i64[0] = (__int64)v15;
  v232 = v16;
  do
  {
    v235.m128i_i32[0] = v12;
    v190 = v14[v189];
    v191 = v16[v189];
    v192 = yuvconstants->kUVToG[0];
    v193 = yuvconstants->kUVToG[1];
    v194 = yuvconstants->kUVToR[1];
    v195 = v13;
    v196 = yuvconstants->kUVBiasG[0];
    v197 = (257 * (unsigned int)v13[2 * v189] * yuvconstants->kYToRgb[0]) >> 16;
    v198 = ((int)(v197 + yuvconstants->kUVBiasB[0] - v190 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v197 + yuvconstants->kUVBiasB[0] - v190 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v199 = v198 | ((255 - v198) >> 31);
    v200 = yuvconstants->kUVBiasR[0];
    rgb_buf[8 * v189] = v199;
    v201 = (int)(v197 + v196 - (v190 * v192 + v191 * v193)) >> 6;
    rgb_buf[8 * v189 + 1] = v201 & (-v201 >> 31) | ((255 - (v201 & (-v201 >> 31))) >> 31);
    v202 = ((int)(v197 + v200 - v191 * v194) >> 6) & (-((int)(v197 + v200 - v191 * v194) >> 6) >> 31);
    rgb_buf[8 * v189 + 2] = v202 | ((255 - v202) >> 31);
    rgb_buf[8 * v189 + 3] = *(_BYTE *)(v233.m128i_i64[0] + 2 * v189);
    v203 = v14[v189];
    v204 = v232[v189];
    v205 = yuvconstants->kUVToG[0];
    v206 = yuvconstants->kUVToG[1];
    v207 = yuvconstants->kUVToR[1];
    v208 = v235.m128i_i32[0];
    v209 = yuvconstants->kUVBiasG[0];
    v210 = (257 * (unsigned int)v195[2 * v189 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v211 = ((int)(v210 + yuvconstants->kUVBiasB[0] - v203 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v210 + yuvconstants->kUVBiasB[0] - v203 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    LOBYTE(v194) = v211 | ((255 - v211) >> 31);
    v212 = yuvconstants->kUVBiasR[0];
    rgb_buf[8 * v189 + 4] = v194;
    v213 = v203 * v205;
    v13 = v195;
    v214 = v213 + v204 * v206;
    v215 = v233.m128i_i64[0];
    v216 = ((int)(v210 + v209 - v214) >> 6) & (-((int)(v210 + v209 - v214) >> 6) >> 31);
    rgb_buf[8 * v189 + 5] = v216 | ((255 - v216) >> 31);
    v217 = ((int)(v210 + v212 - v204 * v207) >> 6) & (-((int)(v210 + v212 - v204 * v207) >> 6) >> 31);
    rgb_buf[8 * v189 + 6] = v217 | ((255 - v217) >> 31);
    v16 = v232;
    rgb_buf[8 * v189 + 7] = *(_BYTE *)(v215 + 2 * v189 + 1);
    v12 = v208 + 2;
    ++v189;
  }
  while ( v12 < v234.m128i_i32[0] );
LABEL_16:
  src_v = &v230[v240 + 1];
  src_y = &v228[v242];
  src_u = &v229[v239];
  src_a = &v237[v242];
  rgb_buf = &v238[v241];
  v9 = width;
LABEL_17:
  if ( (v9 & 1) != 0 )
  {
    v218 = *src_u;
    v219 = *src_v;
    v220 = yuvconstants->kUVToG[0];
    v221 = yuvconstants->kUVToG[1];
    v222 = yuvconstants->kUVToR[1];
    v223 = yuvconstants->kUVBiasG[0];
    v224 = yuvconstants->kUVBiasR[0];
    v225 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v226 = ((int)(v225 + yuvconstants->kUVBiasB[0] - v218 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v225 + yuvconstants->kUVBiasB[0] - v218 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v226 | ((255 - v226) >> 31);
    v227 = (int)(v225 + v223 - (v218 * v220 + v219 * v221)) >> 6;
    rgb_buf[1] = v227 & (-v227 >> 31) | ((255 - (v227 & (-v227 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v225 + v224 - v219 * v222) >> 6) & (-((int)(v225 + v224 - v219 * v222) >> 6) >> 31)
               | ((255 - (((int)(v225 + v224 - v219 * v222) >> 6) & (-((int)(v225 + v224 - v219 * v222) >> 6) >> 31))) >> 31);
    rgb_buf[3] = *src_a;
  }
}


// Address: 0x2506bf0 | Name: I422ToRGB24Row_C
void __fastcall I422ToRGB24Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm11
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ebx
  const uint8_t *v10; // r13
  const uint8_t *v11; // r11
  uint8_t *v12; // r9
  const uint8_t *v13; // r15
  uint8_t *v14; // rbp
  bool v15; // r14
  bool v16; // r12
  bool v17; // r10
  bool v18; // r15
  bool v19; // bl
  bool v20; // bp
  __int64 v21; // r10
  __int64 v22; // r14
  __m128i si128; // xmm14
  __m128i v24; // xmm12
  __m128i v25; // xmm2
  __m128i v26; // xmm10
  __m128i v27; // xmm11
  __m128i v28; // xmm8
  __m128i v29; // xmm5
  __m128i v30; // xmm4
  unsigned int v31; // eax
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  __m128i v34; // xmm0
  __m128i v35; // xmm7
  __m128i v36; // xmm0
  __m128i v37; // xmm3
  __m128i v38; // xmm13
  __m128i v39; // xmm1
  __m128i v40; // xmm3
  __m128i v41; // xmm2
  __m128i v42; // xmm0
  __m128i v43; // xmm3
  __m128i v44; // xmm7
  __m128i v45; // xmm0
  __m128i v46; // xmm11
  __m128i v47; // xmm8
  __m128i v48; // xmm3
  __m128i v49; // xmm7
  __m128i v50; // xmm15
  __m128i v51; // xmm9
  __m128i v52; // xmm3
  __m128i v53; // xmm5
  __m128i v54; // xmm5
  __m128i v55; // xmm7
  __m128i v56; // xmm5
  __m128i v57; // xmm8
  __m128i v58; // xmm5
  __m128i v59; // xmm4
  __m128i v60; // xmm4
  __m128i v61; // xmm10
  __m128i v62; // xmm7
  __m128i v63; // xmm4
  __m128i v64; // xmm2
  __m128i v65; // xmm15
  __m128i v66; // xmm4
  __m128i v67; // xmm5
  __m128i v68; // xmm15
  __m128i v69; // xmm4
  __m128i v70; // xmm2
  __m128i v71; // xmm6
  __m128i v72; // xmm2
  __m128i v73; // xmm8
  __m128i v74; // xmm3
  __m128i v75; // xmm2
  __m128i v76; // xmm2
  __m128i v77; // xmm2
  __m128i v78; // xmm4
  __m128i v79; // xmm2
  __m128i v80; // xmm7
  __m128i v81; // xmm8
  __m128i v82; // xmm13
  __m128i v83; // xmm1
  __m128i v84; // xmm2
  __m128i v85; // xmm1
  __m128i v86; // xmm13
  __m128i v87; // xmm12
  __m128i v88; // xmm2
  __m128i v89; // xmm1
  __m128i v90; // xmm12
  __m128i v91; // xmm2
  __m128i v92; // xmm12
  __m128i v93; // xmm1
  __m128i v94; // xmm6
  __m128i v95; // xmm0
  __m128i v96; // xmm11
  __m128i v97; // xmm2
  __m128i v98; // xmm4
  __m128i v99; // xmm13
  __m128i v100; // xmm5
  __m128i v101; // xmm15
  __m128i v102; // xmm2
  __m128i v103; // xmm4
  __m128i v104; // xmm0
  __m128i v105; // xmm0
  __m128i v106; // xmm1
  __m128i v107; // xmm6
  __m128i v108; // xmm2
  __m128i v109; // xmm4
  __m128i v110; // xmm1
  __m128i v111; // xmm1
  __m128i v112; // xmm9
  __m128i v113; // xmm13
  __m128i v114; // xmm6
  __m128i v115; // xmm10
  __m128i v116; // xmm3
  __m128i v117; // xmm2
  __m128i v118; // xmm1
  __m128i v119; // xmm12
  __m128i v120; // xmm0
  __m128i v121; // xmm7
  __m128i v122; // xmm12
  __m128i v123; // xmm8
  __m128i v124; // xmm13
  __m128i v125; // xmm3
  __m128i v126; // xmm2
  __m128i v127; // xmm6
  __m128i v128; // xmm4
  __m128i v129; // xmm6
  __m128i v130; // xmm5
  __m128i v131; // xmm4
  __int64 v132; // r10
  int v133; // edi
  int v134; // edx
  int v135; // ebx
  int v136; // ecx
  int v137; // r12d
  unsigned int v138; // ebp
  int v139; // eax
  uint8_t v140; // si
  int v141; // eax
  int v142; // r12d
  int v143; // ecx
  int v144; // r15d
  int v145; // r14d
  int v146; // edx
  int v147; // ebx
  int v148; // r12d
  int v149; // esi
  unsigned int v150; // ebp
  int v151; // eax
  int v152; // edi
  int v153; // edx
  int v154; // esi
  int v155; // r11d
  int v156; // r9d
  int v157; // r14d
  int v158; // r15d
  int v159; // r10d
  int v160; // ebp
  int v161; // eax
  unsigned int v162; // ebx
  int v163; // esi
  int v164; // ebp
  __int64 v165; // [rsp+0h] [rbp-A0h]
  int v166; // [rsp+0h] [rbp-A0h]
  int v167; // [rsp+Ch] [rbp-94h]
  const uint8_t *v168; // [rsp+10h] [rbp-90h]
  const uint8_t *v169; // [rsp+18h] [rbp-88h]
  const uint8_t *v170; // [rsp+20h] [rbp-80h]
  uint8_t *v171; // [rsp+28h] [rbp-78h]
  int v172; // [rsp+30h] [rbp-70h]
  __m128i v173; // [rsp+38h] [rbp-68h] BYREF
  __int64 v174; // [rsp+50h] [rbp-50h]
  __int64 v175; // [rsp+58h] [rbp-48h]
  __int64 v176; // [rsp+60h] [rbp-40h]
  __int64 v177; // [rsp+68h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v7 = (unsigned int)(width - 2) >> 1;
  v8 = (width - 2) & 0xFFFFFFFE;
  v171 = rgb_buf;
  v170 = src_v;
  v169 = src_u;
  v172 = width;
  v168 = src_y;
  v177 = v7;
  v176 = v7 + 1;
  v175 = 3 * v7 + 3 * v7 + 6;
  v174 = v8 + 2;
  if ( (unsigned int)(v7 + 1) >= 8 )
  {
    v165 = (unsigned int)(v7 + 1);
    v14 = &rgb_buf[6 * v7 + 6];
    v15 = v14 > src_y;
    v16 = &src_u[v7 + 1] > rgb_buf;
    v17 = v14 > src_u;
    v18 = &src_v[v7 + 1] > rgb_buf;
    v19 = v14 > src_v;
    v20 = v14 > (uint8_t *)yuvconstants->kYToRgb;
    if ( v15 && &src_y[v8 + 2] > rgb_buf || v17 && v16 || v19 && v18 )
    {
      v10 = src_y;
      v11 = src_u;
      v12 = rgb_buf;
      v13 = src_v;
      v9 = 0;
    }
    else
    {
      v10 = src_y;
      v11 = src_u;
      v12 = rgb_buf;
      v13 = src_v;
      v9 = 0;
      if ( !v20 || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v21 = (unsigned int)v165 & 0xFFFFFFF8;
        v10 = &src_y[2 * v21];
        v11 = &src_u[v21];
        v12 = &rgb_buf[6 * v21];
        v13 = &src_v[v21];
        v22 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
        do
        {
          v24 = _mm_loadu_si128((const __m128i *)&src_y[2 * v22]);
          v25 = _mm_loadl_epi64((const __m128i *)&src_u[v22]);
          v26 = _mm_loadl_epi64((const __m128i *)&src_v[v22]);
          v27 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v6,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                      0)),
                  0x10u);
          v28 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v29 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v30 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v31 = (unsigned __int16)yuvconstants->kUVBiasG[0];
          v173 = _mm_shuffle_epi32(
                   _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                   0);
          v32 = _mm_and_si128(v24, (__m128i)xmmword_3E7F90);
          v33 = _mm_mulhi_epi16(v32, v173);
          v34 = _mm_mullo_epi16(v32, v173);
          v35 = _mm_unpacklo_epi16(v34, v33);
          v36 = _mm_unpackhi_epi16(v34, v33);
          v37 = _mm_mul_epu32(_mm_shuffle_epi32(v36, 245), si128);
          v38 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v35, si128), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v35, 245), si128), 232)),
                  0x10u);
          v39 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v36, si128), 232), _mm_shuffle_epi32(v37, 232)),
                  0x10u);
          v40 = _mm_srai_epi16(_mm_unpacklo_epi8(v37, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v28, v28), 0)), 8u);
          v41 = _mm_unpacklo_epi8(v25, (__m128i)0LL);
          v42 = _mm_mulhi_epi16(v40, v41);
          v43 = _mm_mullo_epi16(v40, v41);
          v44 = _mm_unpackhi_epi16(v43, v42);
          v45 = _mm_sub_epi32(v27, _mm_unpacklo_epi16(v43, v42));
          v46 = _mm_sub_epi32(v27, v44);
          v47 = _mm_srai_epi32(_mm_add_epi32(v45, v38), 6u);
          v48 = _mm_srai_epi32(_mm_add_epi32(v46, v39), 6u);
          v49 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v48), 0x1Fu), v48);
          v50 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v47), 0x1Fu), v47);
          v51 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v52 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v50), 0x1Fu), v50), v51),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v49), 0x1Fu), v49), v51));
          v53 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v29, v29), 0);
          v54 = _mm_srai_epi16(_mm_unpacklo_epi8(v53, v53), 8u);
          v55 = _mm_mulhi_epi16(v54, v41);
          v56 = _mm_mullo_epi16(v54, v41);
          v57 = _mm_unpacklo_epi16(v56, v55);
          v58 = _mm_unpackhi_epi16(v56, v55);
          v59 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v30, v30), 0);
          v60 = _mm_srai_epi16(_mm_unpacklo_epi8(v59, v59), 8u);
          v61 = _mm_unpacklo_epi8(v26, (__m128i)0LL);
          v62 = _mm_mulhi_epi16(v60, v61);
          v63 = _mm_mullo_epi16(v60, v61);
          v64 = _mm_add_epi32(_mm_unpacklo_epi16(v63, v62), v57);
          v65 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(v50, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v31), 224), 0)),
                  0x10u);
          v66 = _mm_add_epi32(_mm_unpackhi_epi16(v63, v62), v58);
          v67 = _mm_sub_epi32(v65, v64);
          v68 = _mm_sub_epi32(v65, v66);
          v69 = _mm_srai_epi32(_mm_add_epi32(v67, v38), 6u);
          v70 = _mm_srai_epi32(_mm_add_epi32(v68, v39), 6u);
          v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
          v72 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v69), 0x1Fu), v69);
          v73 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v57,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                      0)),
                  0x10u);
          v74 = _mm_packus_epi16(
                  v52,
                  _mm_packus_epi16(
                    _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v72), 0x1Fu), v72), v51),
                    _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v71), 0x1Fu), v71), v51)));
          v75 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v76 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v75, v75), 0);
          v77 = _mm_srai_epi16(_mm_unpacklo_epi8(v76, v76), 8u);
          v78 = _mm_mulhi_epi16(v77, v61);
          v79 = _mm_mullo_epi16(v77, v61);
          v80 = _mm_sub_epi32(v73, _mm_unpacklo_epi16(v79, v78));
          v81 = _mm_sub_epi32(v73, _mm_unpackhi_epi16(v79, v78));
          v82 = _mm_srai_epi32(_mm_add_epi32(v38, v80), 6u);
          v83 = _mm_srai_epi32(_mm_add_epi32(v39, v81), 6u);
          v84 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v83), 0x1Fu), v83);
          v85 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v82), 0x1Fu), v82);
          v86 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v85), 0x1Fu), v85), v51),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v84), 0x1Fu), v84), v51));
          v87 = _mm_srli_epi16(v24, 8u);
          v88 = _mm_load_si128(&v173);
          v89 = _mm_mulhi_epi16(v87, v88);
          v90 = _mm_mullo_epi16(v87, v88);
          v91 = _mm_unpacklo_epi16(v90, v89);
          v92 = _mm_unpackhi_epi16(v90, v89);
          v93 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v91, si128), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v91, 245), si128), 232)),
                  0x10u);
          v94 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v92, si128), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v92, 245), si128), 232)),
                  0x10u);
          v95 = _mm_srai_epi32(_mm_add_epi32(v45, v93), 6u);
          v96 = _mm_srai_epi32(_mm_add_epi32(v46, v94), 6u);
          v97 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v96), 0x1Fu), v96);
          v98 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v95), 0x1Fu), v95);
          v99 = _mm_packus_epi16(
                  v86,
                  _mm_packus_epi16(
                    _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v98), 0x1Fu), v98), v51),
                    _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v97), 0x1Fu), v97), v51)));
          v100 = _mm_srai_epi32(_mm_add_epi32(v67, v93), 6u);
          v101 = _mm_srai_epi32(_mm_add_epi32(v68, v94), 6u);
          v102 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v101), 0x1Fu), v101);
          v103 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v100), 0x1Fu), v100);
          v104 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v103), 0x1Fu), v103), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v102), 0x1Fu), v102), v51));
          v105 = _mm_packus_epi16(v104, v104);
          v106 = _mm_srai_epi32(_mm_add_epi32(v93, v80), 6u);
          v107 = _mm_srai_epi32(_mm_add_epi32(v94, v81), 6u);
          v108 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v107), 0x1Fu), v107);
          v109 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
          v110 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v109), 0x1Fu), v109), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v108), 0x1Fu), v108), v51));
          v111 = _mm_packus_epi16(v110, v110);
          v112 = _mm_unpackhi_epi8(v99, (__m128i)0LL);
          v113 = _mm_unpacklo_epi8(v99, (__m128i)0LL);
          v114 = _mm_unpacklo_epi16(v113, v112);
          v6 = _mm_load_si128((const __m128i *)&xmmword_3E4D00);
          v115 = _mm_unpackhi_epi8(v74, (__m128i)0LL);
          v116 = _mm_unpacklo_epi8(v74, (__m128i)0LL);
          v117 = _mm_unpacklo_epi16(v116, v115);
          v118 = _mm_unpacklo_epi8(v111, v111);
          v119 = _mm_load_si128((const __m128i *)&xmmword_3EB480);
          v120 = _mm_unpacklo_epi8(v105, v105);
          v121 = _mm_or_si128(
                   _mm_and_si128(_mm_shuffle_epi32(v120, 192), v119),
                   _mm_andnot_si128(v119, _mm_shuffle_epi32(v118, 192)));
          v122 = _mm_load_si128((const __m128i *)&xmmword_3E81C0);
          v123 = _mm_or_si128(
                   _mm_andnot_si128(v122, v121),
                   _mm_and_si128(
                     _mm_or_si128(
                       _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v117, 68), v117), v6),
                       _mm_andnot_si128(v6, _mm_packus_epi16(_mm_shuffle_epi32(v114, 80), _mm_shuffle_epi32(v114, 165)))),
                     v122));
          v124 = _mm_unpackhi_epi16(v113, v112);
          v125 = _mm_unpackhi_epi16(v116, v115);
          v126 = _mm_or_si128(
                   _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v117, 78), _mm_shuffle_epi32(v125, 68)), v122),
                   _mm_andnot_si128(v122, _mm_packus_epi16(_mm_shuffle_epi32(v114, 250), _mm_shuffle_epi32(v124, 80))));
          v127 = _mm_load_si128((const __m128i *)&xmmword_3E9910);
          v128 = _mm_or_si128(
                   _mm_and_si128(_mm_shuffle_epi32(v120, 165), v127),
                   _mm_andnot_si128(v127, _mm_shuffle_epi32(v118, 165)));
          v129 = _mm_load_si128((const __m128i *)&xmmword_3E5860);
          v130 = _mm_or_si128(_mm_andnot_si128(v129, v128), _mm_and_si128(v126, v129));
          v131 = _mm_load_si128((const __m128i *)&xmmword_3EAB30);
          *((__m128i *)rgb_buf + 2) = _mm_or_si128(
                                        _mm_and_si128(
                                          _mm_or_si128(
                                            _mm_andnot_si128(v6, _mm_shuffle_epi32(v120, 250)),
                                            _mm_and_si128(
                                              _mm_packus_epi16(
                                                _mm_shuffle_epi32(v124, 165),
                                                _mm_shuffle_epi32(v124, 250)),
                                              v6)),
                                          v131),
                                        _mm_andnot_si128(
                                          v131,
                                          _mm_or_si128(
                                            _mm_and_si128(_mm_shuffle_epi32(v118, 250), v122),
                                            _mm_andnot_si128(v122, _mm_packus_epi16(v125, _mm_shuffle_epi32(v125, 78))))));
          *((__m128i *)rgb_buf + 1) = v130;
          *(__m128i *)rgb_buf = v123;
          v22 += 8;
          rgb_buf += 48;
        }
        while ( v21 != v22 );
        v9 = 2 * (v165 & 0xFFFFFFF8);
        if ( v21 == v165 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v9 = 0;
    v10 = src_y;
    v11 = src_u;
    v12 = rgb_buf;
    v13 = src_v;
  }
  v132 = 0;
  v173.m128i_i64[0] = (__int64)v13;
  do
  {
    v166 = v9;
    v133 = v11[v132];
    v167 = v13[v132];
    v134 = yuvconstants->kUVToG[0];
    v135 = yuvconstants->kUVToG[1];
    v136 = yuvconstants->kUVToR[1];
    v137 = yuvconstants->kUVBiasG[0];
    v138 = (257 * (unsigned int)v10[2 * v132] * yuvconstants->kYToRgb[0]) >> 16;
    v139 = ((int)(v138 + yuvconstants->kUVBiasB[0] - v133 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v138 + yuvconstants->kUVBiasB[0] - v133 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v140 = v139 | ((255 - v139) >> 31);
    v141 = yuvconstants->kUVBiasR[0];
    *v12 = v140;
    v142 = (int)(v138 + v137 - (v133 * v134 + v167 * v135)) >> 6;
    v12[1] = v142 & (-v142 >> 31) | ((255 - (v142 & (-v142 >> 31))) >> 31);
    v143 = ((int)(v138 + v141 - v167 * v136) >> 6) & (-((int)(v138 + v141 - v167 * v136) >> 6) >> 31);
    v12[2] = v143 | ((255 - v143) >> 31);
    v144 = v11[v132];
    v145 = *(unsigned __int8 *)(v173.m128i_i64[0] + v132);
    v146 = yuvconstants->kUVToG[0];
    v147 = yuvconstants->kUVToG[1];
    v148 = yuvconstants->kUVToR[1];
    v149 = yuvconstants->kUVBiasG[0];
    v150 = (257 * (unsigned int)v10[2 * v132 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v151 = ((int)(v150 + yuvconstants->kUVBiasB[0] - v144 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v150 + yuvconstants->kUVBiasB[0] - v144 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v152 = yuvconstants->kUVBiasR[0];
    v12[3] = v151 | ((255 - v151) >> 31);
    v153 = v144 * v146;
    v13 = (const uint8_t *)v173.m128i_i64[0];
    v154 = (int)(v150 + v149 - (v153 + v145 * v147)) >> 6;
    v12[4] = v154 & (-v154 >> 31) | ((255 - (v154 & (-v154 >> 31))) >> 31);
    v12[5] = ((int)(v150 + v152 - v145 * v148) >> 6) & (-((int)(v150 + v152 - v145 * v148) >> 6) >> 31)
           | ((255 - (((int)(v150 + v152 - v145 * v148) >> 6) & (-((int)(v150 + v152 - v145 * v148) >> 6) >> 31))) >> 31);
    v9 = v166 + 2;
    ++v132;
    v12 += 6;
  }
  while ( v166 + 2 < v172 - 1 );
LABEL_15:
  src_u = &v169[v177 + 1];
  src_y = &v168[v174];
  src_v = &v170[v176];
  rgb_buf = &v171[v175];
  LOBYTE(width) = v172;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v155 = *src_u;
    v156 = *src_v;
    v157 = yuvconstants->kUVToG[0];
    v158 = yuvconstants->kUVToG[1];
    v159 = yuvconstants->kUVToR[1];
    v160 = yuvconstants->kUVBiasG[0];
    v161 = yuvconstants->kUVBiasR[0];
    v162 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v163 = ((int)(v162 + yuvconstants->kUVBiasB[0] - v155 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v162 + yuvconstants->kUVBiasB[0] - v155 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v163 | ((255 - v163) >> 31);
    v164 = (int)(v162 + v160 - (v155 * v157 + v156 * v158)) >> 6;
    rgb_buf[1] = v164 & (-v164 >> 31) | ((255 - (v164 & (-v164 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v162 + v161 - v156 * v159) >> 6) & (-((int)(v162 + v161 - v156 * v159) >> 6) >> 31)
               | ((255 - (((int)(v162 + v161 - v156 * v159) >> 6) & (-((int)(v162 + v161 - v156 * v159) >> 6) >> 31))) >> 31);
  }
}


// Address: 0x2507740 | Name: I422ToARGB4444Row_C
void __fastcall I422ToARGB4444Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb4444,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // ebp
  const uint8_t *v11; // r11
  const uint8_t *v12; // rbx
  uint8_t *v13; // r14
  const uint8_t *v14; // r9
  int v15; // r15d
  bool v16; // r10
  uint8_t *v17; // r15
  bool v18; // r14
  bool v19; // di
  bool v20; // r11
  bool v21; // bl
  bool v22; // r9
  bool v23; // r15
  bool v24; // al
  __int64 v25; // rcx
  __m128i v26; // xmm13
  __m128i v27; // xmm0
  __m128i v28; // xmm11
  __int64 v29; // rdx
  __m128i si128; // xmm10
  __m128i v31; // xmm12
  __m128i v32; // xmm14
  __m128i v33; // xmm4
  __m128i v34; // xmm0
  __m128i v35; // xmm9
  __m128i v36; // xmm0
  __m128i v37; // xmm0
  __m128i v38; // xmm0
  __m128i v39; // xmm1
  __m128i v40; // xmm7
  __m128i v41; // xmm0
  __m128i v42; // xmm3
  __m128i v43; // xmm2
  __m128i v44; // xmm0
  __m128i v45; // xmm0
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  __m128i v51; // xmm8
  __m128i v52; // xmm6
  __m128i v53; // xmm0
  __m128i v54; // xmm1
  __m128i v55; // xmm5
  __m128i v56; // xmm0
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  __m128i v59; // xmm8
  __m128i v60; // xmm9
  __m128i v61; // xmm0
  __m128i v62; // xmm1
  __m128i v63; // xmm4
  __m128i v64; // xmm0
  __m128i v65; // xmm3
  __m128i v66; // xmm4
  __m128i v67; // xmm6
  __m128i v68; // xmm3
  __m128i v69; // xmm6
  __m128i v70; // xmm0
  __m128i v71; // xmm3
  __int64 v72; // r10
  int v73; // ecx
  int v74; // r12d
  unsigned int v75; // edi
  int v76; // esi
  int v77; // ebp
  int v78; // ebx
  const uint8_t *v79; // r13
  uint8_t *v80; // r9
  const uint8_t *v81; // r14
  int v82; // ecx
  int v83; // edx
  unsigned int v84; // r12d
  int v85; // edx
  __int16 v86; // r11
  unsigned int v87; // edi
  int v88; // eax
  int v89; // esi
  int v90; // eax
  int v91; // edx
  int v92; // ebp
  int v93; // esi
  int v94; // r11d
  int v95; // r9d
  unsigned int v96; // esi
  int v97; // edi
  int v98; // ebp
  int v99; // r12d
  int v100; // edi
  int v101; // esi
  unsigned int v102; // [rsp+0h] [rbp-94h]
  int v103; // [rsp+0h] [rbp-94h]
  const uint8_t *v104; // [rsp+4h] [rbp-90h]
  unsigned int v105; // [rsp+10h] [rbp-84h]
  __int64 v106; // [rsp+14h] [rbp-80h]
  const uint8_t *v107; // [rsp+14h] [rbp-80h]
  const uint8_t *v108; // [rsp+24h] [rbp-70h]
  const uint8_t *v109; // [rsp+2Ch] [rbp-68h]
  uint8_t *v110; // [rsp+34h] [rbp-60h]
  int v111; // [rsp+3Ch] [rbp-58h]
  __int64 v112; // [rsp+44h] [rbp-50h]
  __int64 v113; // [rsp+4Ch] [rbp-48h]
  __int64 v114; // [rsp+54h] [rbp-40h]
  __int64 v115; // [rsp+5Ch] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = (width - 2) & 0xFFFFFFFE;
  v10 = 0;
  v110 = dst_argb4444;
  v109 = src_v;
  v108 = src_u;
  v104 = src_y;
  v115 = v8;
  v114 = 4 * v8 + 4;
  v113 = v8 + 1;
  v112 = v9 + 2;
  v111 = width;
  v105 = yuvconstants->kUVBiasR[0];
  if ( (unsigned int)(v8 + 1) >= 4 )
  {
    v106 = (unsigned int)(v8 + 1);
    v102 = 257 * yuvconstants->kYToRgb[0];
    v16 = &src_y[v9 + 2] > dst_argb4444;
    v17 = &dst_argb4444[4 * v8 + 4];
    v18 = v17 > src_y;
    v19 = &src_u[v8 + 1] > dst_argb4444;
    v20 = v17 > src_u;
    v21 = &src_v[v8 + 1] > dst_argb4444;
    v22 = v17 > src_v;
    v23 = v17 > (uint8_t *)yuvconstants->kUVBiasG;
    if ( v18 && v16 || v20 && v19 || v22 && v21 )
    {
      v11 = v104;
      v12 = src_u;
      v13 = dst_argb4444;
      v14 = src_v;
      v15 = 257 * yuvconstants->kYToRgb[0];
    }
    else
    {
      v11 = v104;
      v12 = src_u;
      v13 = dst_argb4444;
      v14 = src_v;
      v24 = v23 && (char *)yuvconstants->kUVBiasG + 1 > (char *)dst_argb4444;
      v15 = 257 * yuvconstants->kYToRgb[0];
      if ( !v24 )
      {
        v25 = (unsigned int)v106 & 0xFFFFFFFC;
        v10 = 2 * (v106 & 0xFFFFFFFC);
        v11 = &v104[2 * v25];
        v12 = &src_u[v25];
        v13 = &v110[4 * v25];
        v14 = &src_v[v25];
        v26 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v102), 0);
        v27 = _mm_cvtsi32_si128(v105);
        v28 = _mm_shuffle_epi32(v27, 0);
        v29 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v31 = _mm_shuffle_epi32(v26, 245);
        v32 = _mm_load_si128((const __m128i *)&xmmword_3E9C10);
        do
        {
          v33 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v104[2 * v29]), v27);
          v34 = _mm_and_si128(v33, si128);
          v35 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v26, v34), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v34, 245), v31), 232)),
                  0x10u);
          v36 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v37 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v36, v36), 224);
          v38 = _mm_srai_epi16(_mm_unpacklo_epi8(v37, v37), 8u);
          v39 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src_u[v29]), (__m128i)0LL);
          v40 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v7,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                    0x10u),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v38, v39), _mm_mulhi_epi16(v38, v39)));
          v41 = _mm_srai_epi32(_mm_add_epi32(v40, v35), 6u);
          v42 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v41), 0x1Fu), v41);
          v43 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v42), 0x1Fu), v42);
          v44 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v45 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v44, v44), 224);
          v46 = _mm_srai_epi16(_mm_unpacklo_epi8(v45, v45), 8u);
          v47 = _mm_unpacklo_epi16(_mm_mullo_epi16(v46, v39), _mm_mulhi_epi16(v46, v39));
          v48 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v49 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v48, v48), 224);
          v50 = _mm_srai_epi16(_mm_unpacklo_epi8(v49, v49), 8u);
          v51 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&v109[v29]), (__m128i)0LL);
          v52 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v6,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 0)),
                    0x10u),
                  _mm_add_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v50, v51), _mm_mulhi_epi16(v50, v51)), v47));
          v53 = _mm_srai_epi32(_mm_add_epi32(v52, v35), 6u);
          v54 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v53), 0x1Fu), v53);
          v55 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v54), 0x1Fu), v54);
          v56 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v57 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v56, v56), 224);
          v58 = _mm_srai_epi16(_mm_unpacklo_epi8(v57, v57), 8u);
          v59 = _mm_sub_epi32(v28, _mm_unpacklo_epi16(_mm_mullo_epi16(v58, v51), _mm_mulhi_epi16(v58, v51)));
          v60 = _mm_srai_epi32(_mm_add_epi32(v35, v59), 6u);
          v61 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v60), 0x1Fu), v60);
          v62 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v61), 0x1Fu), v61);
          v63 = _mm_and_si128(_mm_srli_epi32(v33, 0x10u), si128);
          v64 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v26, v63), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v63, 245), v31), 232)),
                  0x10u);
          v7 = _mm_srai_epi32(_mm_add_epi32(v40, v64), 6u);
          v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v7), 0x1Fu), v7);
          v66 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v65), 0x1Fu), v65);
          v67 = _mm_srai_epi32(_mm_add_epi32(v52, v64), 6u);
          v68 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v67), 0x1Fu), v67);
          v69 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v68), 0x1Fu), v68);
          v70 = _mm_srai_epi32(_mm_add_epi32(v64, v59), 6u);
          v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
          v6 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_and_si128(_mm_slli_epi32(v69, 0x10u), (__m128i)xmmword_3E53C0),
                   _mm_and_si128(_mm_slli_epi32(v66, 0xCu), (__m128i)xmmword_3EB110)),
                 _mm_or_si128(
                   _mm_and_si128(_mm_slli_epi32(v62, 4u), (__m128i)xmmword_3E5AF0),
                   _mm_or_si128(
                     _mm_and_si128(_mm_srli_epi32(v43, 4u), (__m128i)xmmword_3E8860),
                     _mm_and_si128(v55, (__m128i)xmmword_3E8840))));
          v27 = _mm_or_si128(
                  _mm_or_si128(
                    _mm_and_si128(
                      _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v71), 0x1Fu), v71), 0x14u),
                      (__m128i)xmmword_3E6500),
                    v6),
                  v32);
          *(__m128i *)&v110[4 * v29] = v27;
          v29 += 4;
        }
        while ( v25 != v29 );
        v15 = v102;
        if ( v25 == v106 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v11 = src_y;
    v12 = src_u;
    v13 = dst_argb4444;
    v14 = src_v;
    v15 = 257 * yuvconstants->kYToRgb[0];
  }
  v72 = 0;
  v107 = v12;
  do
  {
    v103 = v10;
    v73 = v12[v72];
    v74 = v14[v72];
    v75 = (v15 * (unsigned int)v11[2 * v72]) >> 16;
    v76 = yuvconstants->kUVBiasB[0] - v73 * yuvconstants->kUVToB[0];
    v77 = ((int)(v76 + v75) >> 6) & (-((int)(v76 + v75) >> 6) >> 31);
    v78 = v77 | ((255 - v77) >> 31);
    v79 = v14;
    v80 = v13;
    v81 = v11;
    v82 = yuvconstants->kUVBiasG[0] - (v73 * yuvconstants->kUVToG[0] + v74 * yuvconstants->kUVToG[1]);
    v83 = ((int)(v82 + v75) >> 6) & (-((int)(v82 + v75) >> 6) >> 31);
    LOBYTE(v77) = v83 | ((255 - v83) >> 31);
    v84 = v105 - v74 * yuvconstants->kUVToR[1];
    v85 = ((int)(v84 + v75) >> 6) & (-((int)(v84 + v75) >> 6) >> 31);
    v86 = v85 | ((255 - v85) >> 31);
    v87 = (v15 * (unsigned int)v81[2 * v72 + 1]) >> 16;
    v88 = ((int)(v87 + v76) >> 6) & (-((int)(v87 + v76) >> 6) >> 31);
    v89 = v88 | ((255 - v88) >> 31);
    v90 = ((int)(v87 + v82) >> 6) & (-((int)(v87 + v82) >> 6) >> 31);
    v91 = ((int)(v84 + v87) >> 6) & (-((int)(v84 + v87) >> 6) >> 31);
    v92 = ((unsigned __int8)v78 >> 4) | v77 & 0xF0;
    v12 = v107;
    v93 = v92 | (16 * v86) & 0xF00 | (v89 << 12) & 0xF0000;
    v11 = v81;
    v13 = v80;
    v14 = v79;
    *(_DWORD *)&v13[4 * v72] = (((v91 | ((255 - v91) >> 31)) << 20) & 0xF000000)
                             + (v93 | ((v90 | ((255 - v90) >> 31)) << 16) & 0xF00000)
                             - 268374016;
    v10 = v103 + 2;
    ++v72;
  }
  while ( v103 + 2 < v111 - 1 );
LABEL_15:
  src_u = &v108[v115 + 1];
  src_y = &v104[v112];
  src_v = &v109[v113];
  dst_argb4444 = &v110[v114];
  LOBYTE(width) = v111;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v94 = *src_u;
    v95 = *src_v;
    v96 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v97 = ((int)(v96 + yuvconstants->kUVBiasB[0] - v94 * yuvconstants->kUVToB[0]) >> 6)
        & (-((int)(v96 + yuvconstants->kUVBiasB[0] - v94 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v98 = v97 | ((255 - v97) >> 31);
    v99 = v94 * yuvconstants->kUVToG[0] + v95 * yuvconstants->kUVToG[1];
    v100 = ((int)(v96 + yuvconstants->kUVBiasG[0] - v99) >> 6)
         & (-((int)(v96 + yuvconstants->kUVBiasG[0] - v99) >> 6) >> 31);
    v101 = ((int)(v96 + yuvconstants->kUVBiasR[0] - v95 * yuvconstants->kUVToR[1]) >> 6)
         & (-((int)(v96 + yuvconstants->kUVBiasR[0] - v95 * yuvconstants->kUVToR[1]) >> 6) >> 31);
    *(_WORD *)dst_argb4444 = ((16 * (v101 | ((255 - v101) >> 31))) & 0xF00)
                           + (((unsigned __int8)v98 >> 4)
                            | ((unsigned __int8)v100 | (unsigned __int8)((255 - v100) >> 31)) & 0xF0)
                           - 4096;
  }
}


// Address: 0x2507ed0 | Name: I422ToARGB1555Row_C
void __fastcall I422ToARGB1555Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb1555,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm5
  __m128i v7; // xmm6
  __int64 v8; // rbx
  __int64 v9; // rbp
  int v10; // r15d
  const uint8_t *v11; // r11
  const uint8_t *v12; // rbx
  uint8_t *v13; // r14
  const uint8_t *v14; // rbp
  int v15; // r13d
  bool v16; // r10
  uint8_t *v17; // rbp
  bool v18; // r14
  bool v19; // di
  bool v20; // bl
  bool v21; // r15
  bool v22; // al
  __int64 v23; // rcx
  __m128i v24; // xmm13
  __m128i v25; // xmm0
  __m128i v26; // xmm11
  __int64 v27; // rdx
  __m128i si128; // xmm10
  __m128i v29; // xmm12
  __m128i v30; // xmm14
  __m128i v31; // xmm4
  __m128i v32; // xmm0
  __m128i v33; // xmm9
  __m128i v34; // xmm0
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  __m128i v37; // xmm1
  __m128i v38; // xmm5
  __m128i v39; // xmm0
  __m128i v40; // xmm3
  __m128i v41; // xmm2
  __m128i v42; // xmm0
  __m128i v43; // xmm0
  __m128i v44; // xmm0
  __m128i v45; // xmm0
  __m128i v46; // xmm1
  __m128i v47; // xmm1
  __m128i v48; // xmm1
  __m128i v49; // xmm8
  __m128i v50; // xmm6
  __m128i v51; // xmm0
  __m128i v52; // xmm1
  __m128i v53; // xmm7
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm0
  __m128i v57; // xmm8
  __m128i v58; // xmm9
  __m128i v59; // xmm0
  __m128i v60; // xmm1
  __m128i v61; // xmm4
  __m128i v62; // xmm0
  __m128i v63; // xmm5
  __m128i v64; // xmm3
  __m128i v65; // xmm4
  __m128i v66; // xmm3
  __m128i v67; // xmm5
  __m128i v68; // xmm0
  __m128i v69; // xmm3
  __int64 v70; // r10
  int v71; // ecx
  int v72; // r12d
  unsigned int v73; // edi
  int v74; // esi
  int v75; // ebp
  int v76; // ebx
  uint8_t *v77; // r9
  const uint8_t *v78; // r14
  int v79; // ecx
  int v80; // edx
  unsigned int v81; // r12d
  int v82; // edx
  __int16 v83; // r11
  unsigned int v84; // edi
  int v85; // eax
  int v86; // esi
  int v87; // eax
  int v88; // edx
  int v89; // edx
  int v90; // r11d
  int v91; // r9d
  unsigned int v92; // edi
  int v93; // edx
  int v94; // r15d
  int v95; // ebx
  int v96; // eax
  unsigned int v97; // [rsp+0h] [rbp-98h]
  const uint8_t *v98; // [rsp+0h] [rbp-98h]
  const uint8_t *v99; // [rsp+10h] [rbp-88h]
  unsigned int v100; // [rsp+1Ch] [rbp-7Ch]
  __int64 v101; // [rsp+20h] [rbp-78h]
  const uint8_t *v102; // [rsp+20h] [rbp-78h]
  const uint8_t *v103; // [rsp+28h] [rbp-70h]
  const uint8_t *v104; // [rsp+30h] [rbp-68h]
  uint8_t *v105; // [rsp+38h] [rbp-60h]
  int v106; // [rsp+40h] [rbp-58h]
  __int64 v107; // [rsp+48h] [rbp-50h]
  __int64 v108; // [rsp+50h] [rbp-48h]
  __int64 v109; // [rsp+58h] [rbp-40h]
  __int64 v110; // [rsp+60h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = (width - 2) & 0xFFFFFFFE;
  v10 = 257 * yuvconstants->kYToRgb[0];
  v105 = dst_argb1555;
  v104 = src_v;
  v103 = src_u;
  v99 = src_y;
  v110 = v8;
  v109 = 4 * v8 + 4;
  v108 = v8 + 1;
  v107 = v9 + 2;
  v106 = width;
  v100 = yuvconstants->kUVBiasR[0];
  if ( (unsigned int)(v8 + 1) >= 4 )
  {
    v101 = (unsigned int)(v8 + 1);
    v97 = 257 * yuvconstants->kYToRgb[0];
    v16 = &src_y[v9 + 2] > dst_argb1555;
    v17 = &dst_argb1555[4 * v8 + 4];
    v18 = v17 > src_y;
    v19 = &src_u[v8 + 1] > dst_argb1555;
    v20 = &src_v[v8 + 1] > dst_argb1555;
    v21 = v17 > (uint8_t *)yuvconstants->kUVBiasG;
    if ( v18 && v16 || v17 > src_u && v19 || v17 > src_v && v20 )
    {
      v11 = v99;
      v12 = src_u;
      v13 = dst_argb1555;
      v14 = src_v;
      v15 = 0;
      v10 = 257 * yuvconstants->kYToRgb[0];
    }
    else
    {
      v11 = v99;
      v12 = src_u;
      v13 = dst_argb1555;
      v14 = src_v;
      v22 = v21 && (char *)yuvconstants->kUVBiasG + 1 > (char *)dst_argb1555;
      v15 = 0;
      v10 = 257 * yuvconstants->kYToRgb[0];
      if ( !v22 )
      {
        v23 = (unsigned int)v101 & 0xFFFFFFFC;
        v11 = &v99[2 * v23];
        v12 = &src_u[v23];
        v13 = &v105[4 * v23];
        v14 = &src_v[v23];
        v24 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v97), 0);
        v25 = _mm_cvtsi32_si128(v100);
        v26 = _mm_shuffle_epi32(v25, 0);
        v27 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v29 = _mm_shuffle_epi32(v24, 245);
        v30 = _mm_load_si128((const __m128i *)&xmmword_3E8D70);
        do
        {
          v31 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v99[2 * v27]), v25);
          v32 = _mm_and_si128(v31, si128);
          v33 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v24, v32), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v32, 245), v29), 232)),
                  0x10u);
          v34 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v35 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v34, v34), 224);
          v36 = _mm_srai_epi16(_mm_unpacklo_epi8(v35, v35), 8u);
          v37 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src_u[v27]), (__m128i)0LL);
          v38 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v6,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                    0x10u),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v36, v37), _mm_mulhi_epi16(v36, v37)));
          v39 = _mm_srai_epi32(_mm_add_epi32(v38, v33), 6u);
          v40 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v39), 0x1Fu), v39);
          v41 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v40), 0x1Fu), v40);
          v42 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v43 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v42, v42), 224);
          v44 = _mm_srai_epi16(_mm_unpacklo_epi8(v43, v43), 8u);
          v45 = _mm_unpacklo_epi16(_mm_mullo_epi16(v44, v37), _mm_mulhi_epi16(v44, v37));
          v46 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v47 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v46, v46), 224);
          v48 = _mm_srai_epi16(_mm_unpacklo_epi8(v47, v47), 8u);
          v49 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&v104[v27]), (__m128i)0LL);
          v50 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v7,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 0)),
                    0x10u),
                  _mm_add_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v48, v49), _mm_mulhi_epi16(v48, v49)), v45));
          v51 = _mm_srai_epi32(_mm_add_epi32(v50, v33), 6u);
          v52 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v51), 0x1Fu), v51);
          v53 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v52), 0x1Fu), v52);
          v54 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v55 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v54, v54), 224);
          v56 = _mm_srai_epi16(_mm_unpacklo_epi8(v55, v55), 8u);
          v57 = _mm_sub_epi32(v26, _mm_unpacklo_epi16(_mm_mullo_epi16(v56, v49), _mm_mulhi_epi16(v56, v49)));
          v58 = _mm_srai_epi32(_mm_add_epi32(v33, v57), 6u);
          v59 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v58), 0x1Fu), v58);
          v60 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v59), 0x1Fu), v59);
          v61 = _mm_and_si128(_mm_srli_epi32(v31, 0x10u), si128);
          v62 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v24, v61), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v61, 245), v29), 232)),
                  0x10u);
          v63 = _mm_srai_epi32(_mm_add_epi32(v38, v62), 6u);
          v64 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
          v65 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v64), 0x1Fu), v64);
          v7 = _mm_srai_epi32(_mm_add_epi32(v50, v62), 6u);
          v66 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v7), 0x1Fu), v7);
          v67 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v66), 0x1Fu), v66);
          v68 = _mm_srai_epi32(_mm_add_epi32(v62, v57), 6u);
          v69 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v68), 0x1Fu), v68);
          v6 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_and_si128(_mm_slli_epi32(v67, 0x12u), (__m128i)xmmword_3E6760),
                   _mm_and_si128(_mm_slli_epi32(v65, 0xDu), (__m128i)xmmword_3E8F20)),
                 _mm_or_si128(
                   _mm_or_si128(
                     _mm_and_si128(_mm_slli_epi32(v60, 7u), (__m128i)xmmword_3E75D0),
                     _mm_and_si128(_mm_srli_epi32(v41, 3u), (__m128i)xmmword_3E8830)),
                   _mm_and_si128(_mm_slli_epi32(v53, 2u), (__m128i)xmmword_3E75C0)));
          v25 = _mm_or_si128(
                  _mm_or_si128(
                    _mm_and_si128(
                      _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v69), 0x1Fu), v69), 0x17u),
                      (__m128i)xmmword_3E8C00),
                    v6),
                  v30);
          *(__m128i *)&v105[4 * v27] = v25;
          v27 += 4;
        }
        while ( v23 != v27 );
        v10 = v97;
        v15 = 2 * (v101 & 0xFFFFFFFC);
        if ( v23 == v101 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v11 = src_y;
    v12 = src_u;
    v13 = dst_argb1555;
    v14 = src_v;
    v15 = 0;
  }
  v70 = 0;
  v98 = v12;
  v102 = v14;
  do
  {
    v71 = v12[v70];
    v72 = v14[v70];
    v73 = (v10 * (unsigned int)v11[2 * v70]) >> 16;
    v74 = yuvconstants->kUVBiasB[0] - v71 * yuvconstants->kUVToB[0];
    v75 = ((int)(v74 + v73) >> 6) & (-((int)(v74 + v73) >> 6) >> 31);
    v76 = v75 | ((255 - v75) >> 31);
    v77 = v13;
    v78 = v11;
    v79 = yuvconstants->kUVBiasG[0] - (v71 * yuvconstants->kUVToG[0] + v72 * yuvconstants->kUVToG[1]);
    v80 = ((int)(v79 + v73) >> 6) & (-((int)(v79 + v73) >> 6) >> 31);
    LOBYTE(v75) = v80 | ((255 - v80) >> 31);
    v81 = v100 - v72 * yuvconstants->kUVToR[1];
    v82 = ((int)(v81 + v73) >> 6) & (-((int)(v81 + v73) >> 6) >> 31);
    v83 = v82 | ((255 - v82) >> 31);
    v84 = (v10 * (unsigned int)v78[2 * v70 + 1]) >> 16;
    v85 = ((int)(v84 + v74) >> 6) & (-((int)(v84 + v74) >> 6) >> 31);
    v86 = v85 | ((255 - v85) >> 31);
    v87 = ((int)(v84 + v79) >> 6) & (-((int)(v84 + v79) >> 6) >> 31);
    v88 = ((unsigned __int8)v76 >> 3) + 4 * (v75 & 0xF8);
    v12 = v98;
    v89 = (v83 << 7) & 0x7C00 | v88;
    v11 = v78;
    v13 = v77;
    v14 = v102;
    *(_DWORD *)&v77[4 * v70] = (((((int)(v81 + v84) >> 6) & (-((int)(v81 + v84) >> 6) >> 31)
                                | ((255 - (((int)(v81 + v84) >> 6) & (-((int)(v81 + v84) >> 6) >> 31))) >> 31)) << 23)
                              & 0x7C000000)
                             + (((v87 | ((255 - v87) >> 31)) << 18) & 0x3E00000 | (v86 << 13) & 0x1F0000 | v89)
                             - 2147450880;
    v15 += 2;
    ++v70;
  }
  while ( v15 < v106 - 1 );
LABEL_15:
  src_u = &v103[v110 + 1];
  src_y = &v99[v107];
  src_v = &v104[v108];
  dst_argb1555 = &v105[v109];
  LOBYTE(width) = v106;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v90 = *src_u;
    v91 = *src_v;
    v92 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v93 = ((int)(v92 + yuvconstants->kUVBiasB[0] - v90 * yuvconstants->kUVToB[0]) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasB[0] - v90 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v94 = v90 * yuvconstants->kUVToG[0] + v91 * yuvconstants->kUVToG[1];
    v95 = ((int)(v92 + yuvconstants->kUVBiasG[0] - v94) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasG[0] - v94) >> 6) >> 31);
    v96 = ((int)(v92 + yuvconstants->kUVBiasR[0] - v91 * yuvconstants->kUVToR[1]) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasR[0] - v91 * yuvconstants->kUVToR[1]) >> 6) >> 31);
    *(_WORD *)dst_argb1555 = ((unsigned __int8)(v93 | ((255 - v93) >> 31)) >> 3)
                           + 4 * (((unsigned __int8)v95 | (unsigned __int8)((255 - v95) >> 31)) & 0xF8)
                           + ((((unsigned __int16)v96 | (unsigned __int16)((255 - v96) >> 31)) << 7) & 0x7C00)
                           + 0x8000;
  }
}


// Address: 0x2508670 | Name: I422ToRGB565Row_C
void __fastcall I422ToRGB565Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm5
  __m128i v7; // xmm7
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // r15d
  const uint8_t *v11; // r11
  const uint8_t *v12; // rbx
  uint8_t *v13; // r14
  int v14; // r13d
  bool v15; // r10
  uint8_t *v16; // rbp
  bool v17; // r14
  bool v18; // di
  bool v19; // r11
  bool v20; // bl
  bool v21; // r9
  bool v22; // bp
  __int64 v23; // rcx
  __m128i v24; // xmm0
  __m128i v25; // xmm12
  __m128i v26; // xmm10
  __int64 v27; // rbp
  __m128i si128; // xmm8
  __m128i v29; // xmm11
  __m128i v30; // xmm13
  __m128i v31; // xmm4
  __m128i v32; // xmm2
  __m128i v33; // xmm9
  __m128i v34; // xmm2
  __m128i v35; // xmm2
  __m128i v36; // xmm2
  __m128i v37; // xmm6
  __m128i v38; // xmm7
  __m128i v39; // xmm2
  __m128i v40; // xmm3
  __m128i v41; // xmm2
  __m128i v42; // xmm3
  __m128i v43; // xmm3
  __m128i v44; // xmm3
  __m128i v45; // xmm0
  __m128i v46; // xmm0
  __m128i v47; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm5
  __m128i v50; // xmm0
  __m128i v51; // xmm3
  __m128i v52; // xmm6
  __m128i v53; // xmm0
  __m128i v54; // xmm0
  __m128i v55; // xmm0
  __m128i v56; // xmm15
  __m128i v57; // xmm9
  __m128i v58; // xmm0
  __m128i v59; // xmm1
  __m128i v60; // xmm4
  __m128i v61; // xmm3
  __m128i v62; // xmm0
  __m128i v63; // xmm4
  __m128i v64; // xmm5
  __m128i v65; // xmm0
  __m128i v66; // xmm5
  __m128i v67; // xmm3
  __int64 v68; // r10
  int v69; // ecx
  int v70; // r12d
  unsigned int v71; // edi
  int v72; // esi
  int v73; // ebp
  int v74; // ebx
  uint8_t *v75; // r9
  const uint8_t *v76; // r14
  int v77; // ecx
  int v78; // edx
  unsigned int v79; // r12d
  int v80; // edx
  __int16 v81; // r11
  unsigned int v82; // edi
  int v83; // eax
  int v84; // esi
  int v85; // eax
  int v86; // edx
  int v87; // esi
  int v88; // r11d
  int v89; // r9d
  unsigned int v90; // edi
  int v91; // edx
  int v92; // r15d
  int v93; // ebx
  int v94; // eax
  unsigned int v95; // [rsp+0h] [rbp-98h]
  const uint8_t *v96; // [rsp+0h] [rbp-98h]
  const uint8_t *v97; // [rsp+10h] [rbp-88h]
  unsigned int v98; // [rsp+1Ch] [rbp-7Ch]
  __int64 v99; // [rsp+20h] [rbp-78h]
  const uint8_t *v100; // [rsp+20h] [rbp-78h]
  const uint8_t *v101; // [rsp+28h] [rbp-70h]
  const uint8_t *v102; // [rsp+30h] [rbp-68h]
  uint8_t *v103; // [rsp+38h] [rbp-60h]
  int v104; // [rsp+40h] [rbp-58h]
  __int64 v105; // [rsp+48h] [rbp-50h]
  __int64 v106; // [rsp+50h] [rbp-48h]
  __int64 v107; // [rsp+58h] [rbp-40h]
  __int64 v108; // [rsp+60h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_16;
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = (width - 2) & 0xFFFFFFFE;
  v10 = 257 * yuvconstants->kYToRgb[0];
  v103 = dst_rgb565;
  v102 = src_v;
  v101 = src_u;
  v97 = src_y;
  v108 = v8;
  v107 = 4 * v8 + 4;
  v106 = v8 + 1;
  v105 = v9 + 2;
  v104 = width;
  v98 = yuvconstants->kUVBiasR[0];
  if ( (unsigned int)(v8 + 1) >= 4 )
  {
    v99 = (unsigned int)(v8 + 1);
    v95 = 257 * yuvconstants->kYToRgb[0];
    v15 = &src_y[v9 + 2] > dst_rgb565;
    v16 = &dst_rgb565[4 * v8 + 4];
    v17 = v16 > src_y;
    v18 = &src_u[v8 + 1] > dst_rgb565;
    v19 = v16 > src_u;
    v20 = &src_v[v8 + 1] > dst_rgb565;
    v21 = v16 > src_v;
    v22 = v16 > (uint8_t *)yuvconstants->kUVBiasG;
    if ( v17 && v15 || v19 && v18 || v21 && v20 )
    {
      v11 = v97;
      v12 = src_u;
      v13 = dst_rgb565;
      v14 = 0;
    }
    else
    {
      v11 = v97;
      v12 = src_u;
      v13 = dst_rgb565;
      v14 = 0;
      if ( !v22 || (char *)yuvconstants->kUVBiasG + 1 <= (char *)dst_rgb565 )
      {
        v23 = (unsigned int)v99 & 0xFFFFFFFC;
        v11 = &v97[2 * v23];
        v12 = &src_u[v23];
        v13 = &v103[4 * v23];
        src_v += v23;
        v24 = _mm_cvtsi32_si128(v95);
        v25 = _mm_shuffle_epi32(v24, 0);
        v26 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v98), 0);
        v27 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v29 = _mm_shuffle_epi32(v25, 245);
        v30 = _mm_load_si128((const __m128i *)&xmmword_3E75A0);
        do
        {
          v31 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&v97[2 * v27]), v24);
          v32 = _mm_and_si128(v31, si128);
          v33 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v25, v32), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v32, 245), v29), 232)),
                  0x10u);
          v34 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v35 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v34, v34), 224);
          v36 = _mm_srai_epi16(_mm_unpacklo_epi8(v35, v35), 8u);
          v37 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src_u[v27]), (__m128i)0LL);
          v38 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v7,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                    0x10u),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v36, v37), _mm_mulhi_epi16(v36, v37)));
          v39 = _mm_srai_epi32(_mm_add_epi32(v38, v33), 6u);
          v40 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v39), 0x1Fu), v39);
          v41 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v40), 0x1Fu), v40);
          v42 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v43 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v42, v42), 224);
          v44 = _mm_srai_epi16(_mm_unpacklo_epi8(v43, v43), 8u);
          v45 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v46 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v45, v45), 224);
          v47 = _mm_srai_epi16(_mm_unpacklo_epi8(v46, v46), 8u);
          v48 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&v102[v27]), (__m128i)0LL);
          v49 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(
                      v6,
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 0)),
                    0x10u),
                  _mm_add_epi32(
                    _mm_unpacklo_epi16(_mm_mullo_epi16(v47, v48), _mm_mulhi_epi16(v47, v48)),
                    _mm_unpacklo_epi16(_mm_mullo_epi16(v44, v37), _mm_mulhi_epi16(v44, v37))));
          v50 = _mm_srai_epi32(_mm_add_epi32(v49, v33), 6u);
          v51 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v50), 0x1Fu), v50);
          v52 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v51), 0x1Fu), v51);
          v53 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v54 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v53, v53), 224);
          v55 = _mm_srai_epi16(_mm_unpacklo_epi8(v54, v54), 8u);
          v56 = _mm_sub_epi32(v26, _mm_unpacklo_epi16(_mm_mullo_epi16(v55, v48), _mm_mulhi_epi16(v55, v48)));
          v57 = _mm_srai_epi32(_mm_add_epi32(v33, v56), 6u);
          v58 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v57), 0x1Fu), v57);
          v59 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v58), 0x1Fu), v58);
          v60 = _mm_and_si128(_mm_srli_epi32(v31, 0x10u), si128);
          v61 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v25, v60), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v60, 245), v29), 232)),
                  0x10u);
          v7 = _mm_srai_epi32(_mm_add_epi32(v38, v61), 6u);
          v62 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v7), 0x1Fu), v7);
          v63 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v62), 0x1Fu), v62);
          v64 = _mm_srai_epi32(_mm_add_epi32(v49, v61), 6u);
          v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v64), 0x1Fu), v64);
          v66 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v65), 0x1Fu), v65);
          v67 = _mm_srai_epi32(_mm_add_epi32(v61, v56), 6u);
          v24 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v67), 0x1Fu), v67);
          v6 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_or_si128(
                     _mm_and_si128(_mm_slli_epi32(v66, 0x13u), v30),
                     _mm_and_si128(_mm_slli_epi32(v63, 0xDu), (__m128i)xmmword_3E8F20)),
                   _mm_or_si128(
                     _mm_or_si128(
                       _mm_and_si128(_mm_slli_epi32(v59, 8u), (__m128i)xmmword_3E8BB0),
                       _mm_and_si128(_mm_srli_epi32(v41, 3u), (__m128i)xmmword_3E8830)),
                     _mm_and_si128(_mm_slli_epi32(v52, 3u), (__m128i)xmmword_3E5020))),
                 _mm_and_si128(
                   _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v24), 0x1Fu), v24), 0x18u),
                   (__m128i)xmmword_3E6160));
          *(__m128i *)&v103[4 * v27] = v6;
          v27 += 4;
        }
        while ( v23 != v27 );
        v10 = v95;
        v14 = 2 * (v99 & 0xFFFFFFFC);
        if ( v23 == v99 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v11 = src_y;
    v12 = src_u;
    v13 = dst_rgb565;
    v14 = 0;
  }
  v68 = 0;
  v96 = v12;
  v100 = src_v;
  do
  {
    v69 = v12[v68];
    v70 = src_v[v68];
    v71 = (v10 * (unsigned int)v11[2 * v68]) >> 16;
    v72 = yuvconstants->kUVBiasB[0] - v69 * yuvconstants->kUVToB[0];
    v73 = ((int)(v72 + v71) >> 6) & (-((int)(v72 + v71) >> 6) >> 31);
    v74 = v73 | ((255 - v73) >> 31);
    v75 = v13;
    v76 = v11;
    v77 = yuvconstants->kUVBiasG[0] - (v69 * yuvconstants->kUVToG[0] + v70 * yuvconstants->kUVToG[1]);
    v78 = ((int)(v77 + v71) >> 6) & (-((int)(v77 + v71) >> 6) >> 31);
    LOBYTE(v73) = v78 | ((255 - v78) >> 31);
    v79 = v98 - v70 * yuvconstants->kUVToR[1];
    v80 = ((int)(v79 + v71) >> 6) & (-((int)(v79 + v71) >> 6) >> 31);
    v81 = v80 | ((255 - v80) >> 31);
    v82 = (v10 * (unsigned int)v76[2 * v68 + 1]) >> 16;
    v83 = ((int)(v82 + v72) >> 6) & (-((int)(v82 + v72) >> 6) >> 31);
    v84 = v83 | ((255 - v83) >> 31);
    v85 = ((int)(v82 + v77) >> 6) & (-((int)(v82 + v77) >> 6) >> 31);
    v86 = ((unsigned __int8)v74 >> 3) + 8 * (v73 & 0xFC);
    v12 = v96;
    v87 = v86 | (v81 << 8) & 0xF800 | (v84 << 13) & 0x1F0000;
    v11 = v76;
    v13 = v75;
    src_v = v100;
    *(_DWORD *)&v75[4 * v68] = (((((int)(v79 + v82) >> 6) & (-((int)(v79 + v82) >> 6) >> 31)
                                | ((255 - (((int)(v79 + v82) >> 6) & (-((int)(v79 + v82) >> 6) >> 31))) >> 31))
                               & 0xFFFFFFF8) << 24)
                             | v87
                             | ((v85 | ((255 - v85) >> 31)) << 19) & 0x7E00000;
    v14 += 2;
    ++v68;
  }
  while ( v14 < v104 - 1 );
LABEL_15:
  src_u = &v101[v108 + 1];
  src_y = &v97[v105];
  src_v = &v102[v106];
  dst_rgb565 = &v103[v107];
  LOBYTE(width) = v104;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v88 = *src_u;
    v89 = *src_v;
    v90 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v91 = ((int)(v90 + yuvconstants->kUVBiasB[0] - v88 * yuvconstants->kUVToB[0]) >> 6)
        & (-((int)(v90 + yuvconstants->kUVBiasB[0] - v88 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v92 = v88 * yuvconstants->kUVToG[0] + v89 * yuvconstants->kUVToG[1];
    v93 = ((int)(v90 + yuvconstants->kUVBiasG[0] - v92) >> 6)
        & (-((int)(v90 + yuvconstants->kUVBiasG[0] - v92) >> 6) >> 31);
    v94 = ((int)(v90 + yuvconstants->kUVBiasR[0] - v89 * yuvconstants->kUVToR[1]) >> 6)
        & (-((int)(v90 + yuvconstants->kUVBiasR[0] - v89 * yuvconstants->kUVToR[1]) >> 6) >> 31);
    *(_WORD *)dst_rgb565 = ((((unsigned __int16)v94 | (unsigned __int16)((255 - v94) >> 31)) & 0xFFF8) << 8)
                         | (((unsigned __int8)(v91 | ((255 - v91) >> 31)) >> 3)
                          + 8 * (((unsigned __int8)v93 | (unsigned __int8)((255 - v93) >> 31)) & 0xFC));
  }
}


// Address: 0x2508df0 | Name: NV12ToARGBRow_C
// local variable allocation has failed, the output may be wrong!
void __fastcall NV12ToARGBRow_C(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v5; // xmm2
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __m128i v8; // xmm14
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  unsigned int v12; // r15d
  const uint8_t *v13; // r14
  uint8_t *v14; // r11
  uint8_t *v15; // rbp
  __int64 v16; // rax
  const uint8_t *v17; // r8
  const uint8_t *v18; // r9
  uint8_t *v19; // rbx
  __int64 v20; // rbp
  __m128i v21; // xmm9
  __m128i v22; // xmm10
  __m128i v23; // xmm7
  __m128i v24; // xmm14
  __m128i v25; // xmm11
  __m128i si128; // xmm8
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  __m128i v29; // xmm0
  __m128i v30; // xmm2
  __m128i v31; // xmm0
  __m128i v32; // xmm3
  __m128i v33; // xmm4
  __m128i v34; // xmm2
  __m128i v35; // xmm1
  __m128i v36; // xmm4
  __m128i v37; // xmm5
  __m128i v38; // xmm3
  __m128i v39; // xmm6
  __m128i v40; // xmm5
  __m128i v41; // xmm6
  __m128i v42; // xmm0
  __m128i v43; // xmm2
  __m128i v44; // xmm13
  __m128i v45; // xmm6
  __m128i v46; // xmm1
  __m128i v47; // xmm6
  __m128i v48; // xmm7
  __m128i v49; // xmm1
  __m128i v50; // xmm6
  __m128i v51; // xmm1
  __m128i v52; // xmm5
  __m128i v53; // xmm6
  __m128i v54; // xmm0
  __m128i v55; // xmm6
  __m128i v56; // xmm3
  __m128i v57; // xmm1
  __m128i v58; // xmm1
  __m128i v59; // xmm1
  __m128i v60; // xmm10
  __m128i v61; // xmm13
  __m128i v62; // xmm1
  __m128i v63; // xmm8
  __m128i v64; // xmm4
  __m128i v65; // xmm12
  __m128i v66; // xmm1
  __m128i v67; // xmm6
  __m128i v68; // xmm2
  __m128i v69; // xmm4
  __m128i v70; // xmm1
  __m128i v71; // xmm15
  __m128i v72; // xmm13
  __m128i v73; // xmm1
  __m128i v74; // xmm1
  __m128i v75; // xmm12
  __m128i v76; // xmm1
  __m128i v77; // xmm4
  __m128i v78; // xmm1
  __m128i v79; // xmm10
  __m128i v80; // xmm1
  __m128i v81; // xmm4
  __m128i v82; // xmm14
  __m128i v83; // xmm0
  __m128i v84; // xmm15
  __m128i v85; // xmm8
  __m128i v86; // xmm1
  __m128i v87; // xmm10
  __m128i v88; // xmm3
  __m128i v89; // xmm0
  __m128i v90; // xmm5
  __m128i v91; // xmm3
  __m128i v92; // xmm12
  __m128i v93; // xmm9
  __m128i v94; // xmm3
  __m128i v95; // xmm9
  __m128i v96; // xmm5
  __m128i v97; // xmm9
  __m128i v98; // xmm2
  __m128i v99; // xmm11
  __m128i v100; // xmm9
  __m128i v101; // xmm13
  __m128i v102; // xmm11
  __m128i v103; // xmm14
  __m128i v104; // xmm7
  __m128i v105; // xmm3
  __m128i v106; // xmm0
  __m128i v107; // xmm7
  __m128i v108; // xmm0
  __m128i v109; // xmm7
  __m128i v110; // xmm6
  __m128i v111; // xmm1
  __m128i v112; // xmm2
  __m128i v113; // xmm3
  __m128i v114; // xmm5
  __m128i v115; // xmm12
  __m128i v116; // xmm0
  __m128i v117; // xmm2
  __m128i v118; // xmm13
  __m128i v119; // xmm11
  __m128i v120; // xmm3
  __m128i v121; // xmm5
  __m128i v122; // xmm6
  __m128i v123; // xmm4
  __int64 v124; // r9
  const uint8_t *v125; // r15
  int v126; // r14d
  int v127; // ebp
  int v128; // r10d
  int v129; // edx
  int v130; // ebx
  int v131; // r8d
  unsigned int v132; // eax
  int v133; // esi
  int v134; // r13d
  int v135; // r8d
  int v136; // eax
  int v137; // r14d
  int v138; // r10d
  int v139; // r13d
  int v140; // edx
  int v141; // r8d
  int v142; // ebx
  unsigned int v143; // eax
  int v144; // esi
  int v145; // ebp
  int v146; // r13d
  int v147; // ebx
  int v148; // r10d
  int v149; // r8d
  int v150; // r14d
  int v151; // r15d
  int v152; // r9d
  int v153; // ebp
  int v154; // eax
  unsigned int v155; // esi
  int v156; // ecx
  int v157; // ebp
  __m128i v158; // [rsp+0h] [rbp-118h]
  __m128i v159; // [rsp+10h] [rbp-108h]
  __m128i v160; // [rsp+20h] [rbp-F8h]
  __m128i v161; // [rsp+30h] [rbp-E8h]
  __m128i v162; // [rsp+40h] [rbp-D8h]
  __m128i v163; // [rsp+50h] [rbp-C8h]
  __m128i v164; // [rsp+60h] [rbp-B8h] BYREF
  const uint8_t *v165; // [rsp+70h] [rbp-A8h]
  const uint8_t *v166; // [rsp+78h] [rbp-A0h]
  uint8_t *v167; // [rsp+80h] [rbp-98h]
  __int64 v168; // [rsp+88h] [rbp-90h]
  __m128i v169; // [rsp+90h] [rbp-88h] BYREF
  __int64 v170; // [rsp+A8h] [rbp-70h]
  __int64 v171; // [rsp+B0h] [rbp-68h]
  __int64 v172; // [rsp+B8h] [rbp-60h]
  __m128i v173; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v174[4]; // [rsp+D0h] [rbp-48h] BYREF

  if ( width < 2 )
    goto LABEL_13;
  v168 = *(_QWORD *)&width;
  v9 = (unsigned int)(width - 2) >> 1;
  v10 = (width - 2) & 0xFFFFFFFE;
  v170 = v10 + 2;
  v171 = 8 * v9 + 8;
  v11 = (unsigned int)(v9 + 1);
  v12 = 0;
  v167 = rgb_buf;
  v166 = src_uv;
  v165 = src_y;
  v172 = v10;
  if ( (unsigned int)v11 < 8
    || (v15 = &rgb_buf[8 * v9 + 8], v15 > src_y && &src_y[v10 + 2] > rgb_buf)
    || v15 > src_uv && &src_uv[v10 + 2] > rgb_buf )
  {
    v13 = src_uv;
    v14 = rgb_buf;
  }
  else
  {
    v13 = src_uv;
    v14 = rgb_buf;
    if ( v15 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
    {
      v16 = (unsigned int)v11 & 0xFFFFFFF8;
      v12 = 2 * v16;
      v17 = v165;
      src_y = &v165[2 * v16];
      v18 = v166;
      v13 = &v166[2 * v16];
      v19 = v167;
      v14 = &v167[8 * v16];
      v20 = 0;
      v173 = _mm_cvtsi32_si128(0xFFu);
      do
      {
        v21 = _mm_loadu_si128((const __m128i *)&v17[2 * v20]);
        v22 = _mm_loadu_si128((const __m128i *)&v18[2 * v20]);
        v23 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v7,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                    0)),
                0x10u);
        v24 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v8,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                    0)),
                0x10u);
        v25 = _mm_shuffle_epi32(
                _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                0);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v27 = _mm_and_si128(v21, si128);
        v28 = _mm_mulhi_epi16(v27, v25);
        v164 = _mm_srai_epi32(
                 _mm_unpacklo_epi16(
                   v5,
                   _mm_shuffle_epi32(
                     _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                     0)),
                 0x10u);
        v29 = _mm_mullo_epi16(v27, v25);
        v30 = _mm_unpacklo_epi16(v29, v28);
        v31 = _mm_unpackhi_epi16(v29, v28);
        v32 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
        v33 = _mm_shuffle_epi32(v30, 245);
        v34 = _mm_mul_epu32(v30, v32);
        v35 = _mm_mul_epu32(_mm_shuffle_epi32(v31, 245), v32);
        v36 = _mm_mul_epu32(v33, v32);
        v37 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
        v38 = _mm_shuffle_epi32(_mm_mul_epu32(v31, v32), 232);
        v39 = _mm_unpacklo_epi8(v6, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v37, v37), 0));
        v40 = _mm_shuffle_epi32(v34, 232);
        v41 = _mm_srai_epi16(v39, 8u);
        v42 = _mm_and_si128(v22, si128);
        v43 = _mm_mulhi_epi16(v41, v42);
        v44 = _mm_shuffle_epi32(v35, 232);
        v45 = _mm_mullo_epi16(v41, v42);
        v46 = _mm_unpackhi_epi16(v45, v43);
        v47 = _mm_unpacklo_epi16(v45, v43);
        v169 = _mm_sub_epi32(v23, v47);
        v48 = _mm_sub_epi32(v23, v46);
        v49 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
        v50 = _mm_srai_epi16(_mm_unpacklo_epi8(v47, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v49, v49), 0)), 8u);
        v51 = _mm_mulhi_epi16(v50, v42);
        v52 = _mm_srli_epi32(_mm_unpacklo_epi32(v40, _mm_shuffle_epi32(v36, 232)), 0x10u);
        v53 = _mm_mullo_epi16(v50, v42);
        v54 = _mm_unpacklo_epi16(v53, v51);
        v55 = _mm_unpackhi_epi16(v53, v51);
        v56 = _mm_srli_epi32(_mm_unpacklo_epi32(v38, v44), 0x10u);
        v57 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
        v58 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v57, v57), 0);
        v59 = _mm_srai_epi16(_mm_unpacklo_epi8(v58, v58), 8u);
        v60 = _mm_srli_epi16(v22, 8u);
        v61 = _mm_mulhi_epi16(v59, v60);
        v62 = _mm_mullo_epi16(v59, v60);
        v63 = _mm_srai_epi32(_mm_add_epi32(v169, v52), 6u);
        v64 = _mm_add_epi32(_mm_unpacklo_epi16(v62, v61), v54);
        v65 = _mm_srai_epi32(_mm_add_epi32(v48, v56), 6u);
        v66 = _mm_add_epi32(_mm_unpackhi_epi16(v62, v61), v55);
        v67 = _mm_sub_epi32(v24, v64);
        v174[0] = _mm_sub_epi32(v24, v66);
        v68 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v65), 0x1Fu), v65);
        v69 = _mm_srai_epi32(_mm_add_epi32(v67, v52), 6u);
        v70 = _mm_srai_epi32(_mm_add_epi32(v174[0], v56), 6u);
        v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
        v72 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
        v73 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
        v74 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v73, v73), 0);
        v75 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v69), 0x1Fu), v69);
        v76 = _mm_srai_epi16(_mm_unpacklo_epi8(v74, v74), 8u);
        v77 = _mm_mulhi_epi16(v76, v60);
        v78 = _mm_mullo_epi16(v76, v60);
        v79 = _mm_unpackhi_epi16(v78, v77);
        v80 = _mm_unpacklo_epi16(v78, v77);
        v81 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v82 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v71), 0x1Fu), v71);
        v83 = _mm_load_si128(&v164);
        v84 = _mm_sub_epi32(v83, v80);
        v85 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v68), 0x1Fu), v68);
        v164 = _mm_sub_epi32(v83, v79);
        v86 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v75), 0x1Fu), v75);
        v87 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v72), 0x1Fu), v72);
        v88 = _mm_srai_epi32(_mm_add_epi32(v56, v164), 6u);
        v89 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v88), 0x1Fu), v88);
        v90 = _mm_srai_epi32(_mm_add_epi32(v52, v84), 6u);
        v91 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v90), 0x1Fu), v90);
        v92 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v91), 0x1Fu), v91);
        v93 = _mm_srli_epi16(v21, 8u);
        v94 = _mm_mulhi_epi16(v93, v25);
        v95 = _mm_mullo_epi16(v93, v25);
        v96 = _mm_unpacklo_epi16(v95, v94);
        v97 = _mm_unpackhi_epi16(v95, v94);
        v98 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
        v99 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v97, v98), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v97, 245), v98), 232));
        v100 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v89), 0x1Fu), v89);
        v101 = _mm_srli_epi32(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v96, v98), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v96, 245), v98), 232)),
                 0x10u);
        v102 = _mm_srli_epi32(v99, 0x10u);
        v103 = _mm_packus_epi16(_mm_and_si128(v82, v81), _mm_and_si128(v85, v81));
        v104 = _mm_srai_epi32(_mm_add_epi32(v48, v102), 6u);
        v105 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v104), 0x1Fu), v104);
        v106 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v169), v101), 6u);
        v107 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
        v108 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v107), 0x1Fu), v107);
        v109 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v105), 0x1Fu), v105);
        v110 = _mm_srai_epi32(_mm_add_epi32(v67, v101), 6u);
        v111 = _mm_packus_epi16(_mm_and_si128(v86, v81), _mm_and_si128(v87, v81));
        v112 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(v174), v102), 6u);
        v113 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v112), 0x1Fu), v112);
        v114 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v110), 0x1Fu), v110);
        v115 = _mm_packus_epi16(_mm_and_si128(v92, v81), _mm_and_si128(v100, v81));
        v116 = _mm_packus_epi16(_mm_and_si128(v108, v81), _mm_and_si128(v109, v81));
        v117 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v114), 0x1Fu), v114), v81),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v113), 0x1Fu), v113), v81));
        v118 = _mm_srai_epi32(_mm_add_epi32(v101, v84), 6u);
        v119 = _mm_srai_epi32(_mm_add_epi32(v102, v164), 6u);
        v120 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v119), 0x1Fu), v119);
        v121 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v118), 0x1Fu), v118);
        v158 = _mm_packus_epi16(v115, v115);
        v122 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v121), 0x1Fu), v121), v81),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v120), 0x1Fu), v120), v81));
        v161 = _mm_packus_epi16(v122, v122);
        v162 = _mm_packus_epi16(v117, v117);
        v163 = _mm_packus_epi16(v116, v116);
        v159 = _mm_packus_epi16(v111, v111);
        v160 = _mm_packus_epi16(v103, v103);
        v123 = _mm_load_si128(&v173);
        v5 = _mm_unpacklo_epi16(
               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[6]), _mm_cvtsi32_si128(v162.m128i_u8[6])),
               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[6]), v123));
        v6 = _mm_unpacklo_epi32(
               _mm_unpacklo_epi16(
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[7]), _mm_cvtsi32_si128(v159.m128i_u8[7])),
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[7]), v123)),
               _mm_unpacklo_epi16(
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[7]), _mm_cvtsi32_si128(v162.m128i_u8[7])),
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[7]), v123)));
        v8 = _mm_unpacklo_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(v160, v159), _mm_unpacklo_epi8(v158, v123)),
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(v163, v162), _mm_unpacklo_epi8(v161, v123))),
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[1]), _mm_cvtsi32_si128(v159.m128i_u8[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[1]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[1]), _mm_cvtsi32_si128(v162.m128i_u8[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[1]), v123))));
        v7 = _mm_unpacklo_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u32[1]), _mm_cvtsi32_si128(v159.m128i_u32[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u32[1]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u32[1]), _mm_cvtsi32_si128(v162.m128i_u32[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u32[1]), v123))),
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[5]), _mm_cvtsi32_si128(v159.m128i_u8[5])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[5]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[5]), _mm_cvtsi32_si128(v162.m128i_u8[5])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[5]), v123))));
        *(__m128i *)&v19[8 * v20 + 48] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[6]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[6])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[6]), v123)),
                                             v5),
                                           v6);
        *(__m128i *)&v19[8 * v20 + 32] = v7;
        *(__m128i *)&v19[8 * v20 + 16] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[2]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[2])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[2]), v123)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v163.m128i_u8[2]),
                                                 _mm_cvtsi32_si128(v162.m128i_u8[2])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[2]), v123))),
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[3]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[3])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[3]), v123)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v163.m128i_u8[3]),
                                                 _mm_cvtsi32_si128(v162.m128i_u8[3])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[3]), v123))));
        *(__m128i *)&v19[8 * v20] = v8;
        v20 += 8;
      }
      while ( v16 != v20 );
      if ( v16 == v11 )
        goto LABEL_12;
    }
  }
  v164.m128i_i32[0] = v168 - 1;
  v169.m128i_i64[0] = v12;
  v124 = 0;
  do
  {
    v125 = v13;
    v126 = v13[v124];
    v127 = v125[v124 + 1];
    v128 = yuvconstants->kUVToG[0];
    v129 = yuvconstants->kUVToG[1];
    v130 = yuvconstants->kUVToR[1];
    v131 = yuvconstants->kUVBiasG[0];
    v132 = (257 * (unsigned int)src_y[v124] * yuvconstants->kYToRgb[0]) >> 16;
    v133 = ((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v134 = yuvconstants->kUVBiasR[0];
    v14[4 * v124] = v133 | ((255 - v133) >> 31);
    v135 = (int)(v132 + v131 - (v126 * v128 + v127 * v129)) >> 6;
    v14[4 * v124 + 1] = v135 & (-v135 >> 31) | ((255 - (v135 & (-v135 >> 31))) >> 31);
    v136 = ((int)(v132 + v134 - v127 * v130) >> 6) & (-((int)(v132 + v134 - v127 * v130) >> 6) >> 31);
    v14[4 * v124 + 2] = v136 | ((255 - v136) >> 31);
    v14[4 * v124 + 3] = -1;
    v137 = v125[v124];
    v138 = v125[v124 + 1];
    v139 = yuvconstants->kUVToG[0];
    v140 = yuvconstants->kUVToG[1];
    v141 = yuvconstants->kUVToR[1];
    v142 = yuvconstants->kUVBiasG[0];
    v143 = (257 * (unsigned int)src_y[v124 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v144 = ((int)(v143 + yuvconstants->kUVBiasB[0] - v137 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v143 + yuvconstants->kUVBiasB[0] - v137 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v145 = yuvconstants->kUVBiasR[0];
    v14[4 * v124 + 4] = v144 | ((255 - v144) >> 31);
    v146 = v137 * v139;
    v13 = v125;
    v147 = (int)(v143 + v142 - (v146 + v138 * v140)) >> 6;
    v14[4 * v124 + 5] = v147 & (-v147 >> 31) | ((255 - (v147 & (-v147 >> 31))) >> 31);
    v14[4 * v124 + 6] = ((int)(v143 + v145 - v138 * v141) >> 6) & (-((int)(v143 + v145 - v138 * v141) >> 6) >> 31)
                      | ((255
                        - (((int)(v143 + v145 - v138 * v141) >> 6) & (-((int)(v143 + v145 - v138 * v141) >> 6) >> 31))) >> 31);
    v14[4 * v124 + 7] = -1;
    v124 += 2;
  }
  while ( v169.m128i_i32[0] + (int)v124 < v164.m128i_i32[0] );
LABEL_12:
  src_y = &v165[v172 + 2];
  src_uv = &v166[v170];
  rgb_buf = &v167[v171];
  LOBYTE(width) = v168;
LABEL_13:
  if ( (width & 1) != 0 )
  {
    v148 = *src_uv;
    v149 = src_uv[1];
    v150 = yuvconstants->kUVToG[0];
    v151 = yuvconstants->kUVToG[1];
    v152 = yuvconstants->kUVToR[1];
    v153 = yuvconstants->kUVBiasG[0];
    v154 = yuvconstants->kUVBiasR[0];
    v155 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v156 = ((int)(v155 + yuvconstants->kUVBiasB[0] - v148 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v155 + yuvconstants->kUVBiasB[0] - v148 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v156 | ((255 - v156) >> 31);
    v157 = (int)(v155 + v153 - (v148 * v150 + v149 * v151)) >> 6;
    rgb_buf[1] = v157 & (-v157 >> 31) | ((255 - (v157 & (-v157 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v155 + v154 - v149 * v152) >> 6) & (-((int)(v155 + v154 - v149 * v152) >> 6) >> 31)
               | ((255 - (((int)(v155 + v154 - v149 * v152) >> 6) & (-((int)(v155 + v154 - v149 * v152) >> 6) >> 31))) >> 31);
    rgb_buf[3] = -1;
  }
}


// Address: 0x2509a10 | Name: NV21ToARGBRow_C
// local variable allocation has failed, the output may be wrong!
void __fastcall NV21ToARGBRow_C(
        const uint8_t *src_y,
        const uint8_t *src_vu,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v5; // xmm2
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __m128i v8; // xmm14
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  unsigned int v12; // r15d
  const uint8_t *v13; // r14
  uint8_t *v14; // r11
  uint8_t *v15; // rbp
  __int64 v16; // rax
  const uint8_t *v17; // r8
  const uint8_t *v18; // r9
  uint8_t *v19; // rbx
  __int64 v20; // rbp
  __m128i v21; // xmm9
  __m128i v22; // xmm10
  __m128i v23; // xmm7
  __m128i v24; // xmm14
  __m128i v25; // xmm11
  __m128i si128; // xmm15
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  __m128i v29; // xmm0
  __m128i v30; // xmm2
  __m128i v31; // xmm0
  __m128i v32; // xmm3
  __m128i v33; // xmm4
  __m128i v34; // xmm2
  __m128i v35; // xmm1
  __m128i v36; // xmm4
  __m128i v37; // xmm5
  __m128i v38; // xmm3
  __m128i v39; // xmm6
  __m128i v40; // xmm5
  __m128i v41; // xmm6
  __m128i v42; // xmm0
  __m128i v43; // xmm2
  __m128i v44; // xmm13
  __m128i v45; // xmm6
  __m128i v46; // xmm1
  __m128i v47; // xmm6
  __m128i v48; // xmm7
  __m128i v49; // xmm1
  __m128i v50; // xmm6
  __m128i v51; // xmm1
  __m128i v52; // xmm5
  __m128i v53; // xmm6
  __m128i v54; // xmm0
  __m128i v55; // xmm6
  __m128i v56; // xmm3
  __m128i v57; // xmm1
  __m128i v58; // xmm1
  __m128i v59; // xmm1
  __m128i v60; // xmm10
  __m128i v61; // xmm13
  __m128i v62; // xmm1
  __m128i v63; // xmm8
  __m128i v64; // xmm4
  __m128i v65; // xmm12
  __m128i v66; // xmm1
  __m128i v67; // xmm6
  __m128i v68; // xmm2
  __m128i v69; // xmm4
  __m128i v70; // xmm1
  __m128i v71; // xmm15
  __m128i v72; // xmm13
  __m128i v73; // xmm1
  __m128i v74; // xmm1
  __m128i v75; // xmm12
  __m128i v76; // xmm1
  __m128i v77; // xmm4
  __m128i v78; // xmm1
  __m128i v79; // xmm10
  __m128i v80; // xmm1
  __m128i v81; // xmm4
  __m128i v82; // xmm14
  __m128i v83; // xmm0
  __m128i v84; // xmm15
  __m128i v85; // xmm8
  __m128i v86; // xmm1
  __m128i v87; // xmm10
  __m128i v88; // xmm3
  __m128i v89; // xmm0
  __m128i v90; // xmm5
  __m128i v91; // xmm3
  __m128i v92; // xmm12
  __m128i v93; // xmm9
  __m128i v94; // xmm3
  __m128i v95; // xmm9
  __m128i v96; // xmm5
  __m128i v97; // xmm9
  __m128i v98; // xmm2
  __m128i v99; // xmm11
  __m128i v100; // xmm9
  __m128i v101; // xmm13
  __m128i v102; // xmm11
  __m128i v103; // xmm14
  __m128i v104; // xmm7
  __m128i v105; // xmm3
  __m128i v106; // xmm0
  __m128i v107; // xmm7
  __m128i v108; // xmm0
  __m128i v109; // xmm7
  __m128i v110; // xmm6
  __m128i v111; // xmm1
  __m128i v112; // xmm2
  __m128i v113; // xmm3
  __m128i v114; // xmm5
  __m128i v115; // xmm12
  __m128i v116; // xmm0
  __m128i v117; // xmm2
  __m128i v118; // xmm13
  __m128i v119; // xmm11
  __m128i v120; // xmm3
  __m128i v121; // xmm5
  __m128i v122; // xmm6
  __m128i v123; // xmm4
  __int64 v124; // r9
  const uint8_t *v125; // r15
  int v126; // r14d
  int v127; // ebp
  int v128; // r10d
  int v129; // edx
  int v130; // ebx
  int v131; // r8d
  unsigned int v132; // eax
  int v133; // esi
  int v134; // r13d
  int v135; // r8d
  int v136; // eax
  int v137; // r14d
  int v138; // r10d
  int v139; // r13d
  int v140; // edx
  int v141; // r8d
  int v142; // ebx
  unsigned int v143; // eax
  int v144; // esi
  int v145; // ebp
  int v146; // r13d
  int v147; // ebx
  int v148; // r10d
  int v149; // r8d
  int v150; // r14d
  int v151; // r15d
  int v152; // r9d
  int v153; // ebp
  int v154; // eax
  unsigned int v155; // esi
  int v156; // ecx
  int v157; // ebp
  __m128i v158; // [rsp+0h] [rbp-118h]
  __m128i v159; // [rsp+10h] [rbp-108h]
  __m128i v160; // [rsp+20h] [rbp-F8h]
  __m128i v161; // [rsp+30h] [rbp-E8h]
  __m128i v162; // [rsp+40h] [rbp-D8h]
  __m128i v163; // [rsp+50h] [rbp-C8h]
  __m128i v164; // [rsp+60h] [rbp-B8h] BYREF
  const uint8_t *v165; // [rsp+70h] [rbp-A8h]
  const uint8_t *v166; // [rsp+78h] [rbp-A0h]
  uint8_t *v167; // [rsp+80h] [rbp-98h]
  __int64 v168; // [rsp+88h] [rbp-90h]
  __m128i v169; // [rsp+90h] [rbp-88h] BYREF
  __int64 v170; // [rsp+A8h] [rbp-70h]
  __int64 v171; // [rsp+B0h] [rbp-68h]
  __int64 v172; // [rsp+B8h] [rbp-60h]
  __m128i v173; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v174[4]; // [rsp+D0h] [rbp-48h] BYREF

  if ( width < 2 )
    goto LABEL_13;
  v168 = *(_QWORD *)&width;
  v9 = (unsigned int)(width - 2) >> 1;
  v10 = (width - 2) & 0xFFFFFFFE;
  v170 = v10 + 2;
  v171 = 8 * v9 + 8;
  v11 = (unsigned int)(v9 + 1);
  v12 = 0;
  v167 = rgb_buf;
  v166 = src_vu;
  v165 = src_y;
  v172 = v10;
  if ( (unsigned int)v11 < 8
    || (v15 = &rgb_buf[8 * v9 + 8], v15 > src_y && &src_y[v10 + 2] > rgb_buf)
    || v15 > src_vu && &src_vu[v10 + 2] > rgb_buf )
  {
    v13 = src_vu;
    v14 = rgb_buf;
  }
  else
  {
    v13 = src_vu;
    v14 = rgb_buf;
    if ( v15 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
    {
      v16 = (unsigned int)v11 & 0xFFFFFFF8;
      v12 = 2 * v16;
      v17 = v165;
      src_y = &v165[2 * v16];
      v18 = v166;
      v13 = &v166[2 * v16];
      v19 = v167;
      v14 = &v167[8 * v16];
      v20 = 0;
      v173 = _mm_cvtsi32_si128(0xFFu);
      do
      {
        v21 = _mm_loadu_si128((const __m128i *)&v17[2 * v20]);
        v22 = _mm_loadu_si128((const __m128i *)&v18[2 * v20]);
        v23 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v7,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                    0)),
                0x10u);
        v24 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v8,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                    0)),
                0x10u);
        v25 = _mm_shuffle_epi32(
                _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                0);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v27 = _mm_and_si128(v21, si128);
        v28 = _mm_mulhi_epi16(v27, v25);
        v164 = _mm_srai_epi32(
                 _mm_unpacklo_epi16(
                   v5,
                   _mm_shuffle_epi32(
                     _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                     0)),
                 0x10u);
        v29 = _mm_mullo_epi16(v27, v25);
        v30 = _mm_unpacklo_epi16(v29, v28);
        v31 = _mm_unpackhi_epi16(v29, v28);
        v32 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
        v33 = _mm_shuffle_epi32(v30, 245);
        v34 = _mm_mul_epu32(v30, v32);
        v35 = _mm_mul_epu32(_mm_shuffle_epi32(v31, 245), v32);
        v36 = _mm_mul_epu32(v33, v32);
        v37 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
        v38 = _mm_shuffle_epi32(_mm_mul_epu32(v31, v32), 232);
        v39 = _mm_unpacklo_epi8(v6, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v37, v37), 0));
        v40 = _mm_shuffle_epi32(v34, 232);
        v41 = _mm_srai_epi16(v39, 8u);
        v42 = _mm_srli_epi16(v22, 8u);
        v43 = _mm_mulhi_epi16(v41, v42);
        v44 = _mm_shuffle_epi32(v35, 232);
        v45 = _mm_mullo_epi16(v41, v42);
        v46 = _mm_unpackhi_epi16(v45, v43);
        v47 = _mm_unpacklo_epi16(v45, v43);
        v169 = _mm_sub_epi32(v23, v47);
        v48 = _mm_sub_epi32(v23, v46);
        v49 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
        v50 = _mm_srai_epi16(_mm_unpacklo_epi8(v47, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v49, v49), 0)), 8u);
        v51 = _mm_mulhi_epi16(v50, v42);
        v52 = _mm_srli_epi32(_mm_unpacklo_epi32(v40, _mm_shuffle_epi32(v36, 232)), 0x10u);
        v53 = _mm_mullo_epi16(v50, v42);
        v54 = _mm_unpacklo_epi16(v53, v51);
        v55 = _mm_unpackhi_epi16(v53, v51);
        v56 = _mm_srli_epi32(_mm_unpacklo_epi32(v38, v44), 0x10u);
        v57 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
        v58 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v57, v57), 0);
        v59 = _mm_srai_epi16(_mm_unpacklo_epi8(v58, v58), 8u);
        v60 = _mm_and_si128(v22, si128);
        v61 = _mm_mulhi_epi16(v59, v60);
        v62 = _mm_mullo_epi16(v59, v60);
        v63 = _mm_srai_epi32(_mm_add_epi32(v169, v52), 6u);
        v64 = _mm_add_epi32(_mm_unpacklo_epi16(v62, v61), v54);
        v65 = _mm_srai_epi32(_mm_add_epi32(v48, v56), 6u);
        v66 = _mm_add_epi32(_mm_unpackhi_epi16(v62, v61), v55);
        v67 = _mm_sub_epi32(v24, v64);
        v174[0] = _mm_sub_epi32(v24, v66);
        v68 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v65), 0x1Fu), v65);
        v69 = _mm_srai_epi32(_mm_add_epi32(v67, v52), 6u);
        v70 = _mm_srai_epi32(_mm_add_epi32(v174[0], v56), 6u);
        v71 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
        v72 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v70), 0x1Fu), v70);
        v73 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
        v74 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v73, v73), 0);
        v75 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v69), 0x1Fu), v69);
        v76 = _mm_srai_epi16(_mm_unpacklo_epi8(v74, v74), 8u);
        v77 = _mm_mulhi_epi16(v76, v60);
        v78 = _mm_mullo_epi16(v76, v60);
        v79 = _mm_unpackhi_epi16(v78, v77);
        v80 = _mm_unpacklo_epi16(v78, v77);
        v81 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v82 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v71), 0x1Fu), v71);
        v83 = _mm_load_si128(&v164);
        v84 = _mm_sub_epi32(v83, v80);
        v85 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v68), 0x1Fu), v68);
        v164 = _mm_sub_epi32(v83, v79);
        v86 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v75), 0x1Fu), v75);
        v87 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v72), 0x1Fu), v72);
        v88 = _mm_srai_epi32(_mm_add_epi32(v56, v164), 6u);
        v89 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v88), 0x1Fu), v88);
        v90 = _mm_srai_epi32(_mm_add_epi32(v52, v84), 6u);
        v91 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v90), 0x1Fu), v90);
        v92 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v91), 0x1Fu), v91);
        v93 = _mm_srli_epi16(v21, 8u);
        v94 = _mm_mulhi_epi16(v93, v25);
        v95 = _mm_mullo_epi16(v93, v25);
        v96 = _mm_unpacklo_epi16(v95, v94);
        v97 = _mm_unpackhi_epi16(v95, v94);
        v98 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
        v99 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v97, v98), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v97, 245), v98), 232));
        v100 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v89), 0x1Fu), v89);
        v101 = _mm_srli_epi32(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v96, v98), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v96, 245), v98), 232)),
                 0x10u);
        v102 = _mm_srli_epi32(v99, 0x10u);
        v103 = _mm_packus_epi16(_mm_and_si128(v82, v81), _mm_and_si128(v85, v81));
        v104 = _mm_srai_epi32(_mm_add_epi32(v48, v102), 6u);
        v105 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v104), 0x1Fu), v104);
        v106 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(&v169), v101), 6u);
        v107 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
        v108 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v107), 0x1Fu), v107);
        v109 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v105), 0x1Fu), v105);
        v110 = _mm_srai_epi32(_mm_add_epi32(v67, v101), 6u);
        v111 = _mm_packus_epi16(_mm_and_si128(v86, v81), _mm_and_si128(v87, v81));
        v112 = _mm_srai_epi32(_mm_add_epi32(_mm_load_si128(v174), v102), 6u);
        v113 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v112), 0x1Fu), v112);
        v114 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v110), 0x1Fu), v110);
        v115 = _mm_packus_epi16(_mm_and_si128(v92, v81), _mm_and_si128(v100, v81));
        v116 = _mm_packus_epi16(_mm_and_si128(v108, v81), _mm_and_si128(v109, v81));
        v117 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v114), 0x1Fu), v114), v81),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v113), 0x1Fu), v113), v81));
        v118 = _mm_srai_epi32(_mm_add_epi32(v101, v84), 6u);
        v119 = _mm_srai_epi32(_mm_add_epi32(v102, v164), 6u);
        v120 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v119), 0x1Fu), v119);
        v121 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v118), 0x1Fu), v118);
        v158 = _mm_packus_epi16(v115, v115);
        v122 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v121), 0x1Fu), v121), v81),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v81, v120), 0x1Fu), v120), v81));
        v161 = _mm_packus_epi16(v122, v122);
        v162 = _mm_packus_epi16(v117, v117);
        v163 = _mm_packus_epi16(v116, v116);
        v159 = _mm_packus_epi16(v111, v111);
        v160 = _mm_packus_epi16(v103, v103);
        v123 = _mm_load_si128(&v173);
        v5 = _mm_unpacklo_epi16(
               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[6]), _mm_cvtsi32_si128(v162.m128i_u8[6])),
               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[6]), v123));
        v6 = _mm_unpacklo_epi32(
               _mm_unpacklo_epi16(
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[7]), _mm_cvtsi32_si128(v159.m128i_u8[7])),
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[7]), v123)),
               _mm_unpacklo_epi16(
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[7]), _mm_cvtsi32_si128(v162.m128i_u8[7])),
                 _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[7]), v123)));
        v8 = _mm_unpacklo_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(v160, v159), _mm_unpacklo_epi8(v158, v123)),
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(v163, v162), _mm_unpacklo_epi8(v161, v123))),
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[1]), _mm_cvtsi32_si128(v159.m128i_u8[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[1]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[1]), _mm_cvtsi32_si128(v162.m128i_u8[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[1]), v123))));
        v7 = _mm_unpacklo_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u32[1]), _mm_cvtsi32_si128(v159.m128i_u32[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u32[1]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u32[1]), _mm_cvtsi32_si128(v162.m128i_u32[1])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u32[1]), v123))),
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[5]), _mm_cvtsi32_si128(v159.m128i_u8[5])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[5]), v123)),
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v163.m128i_u8[5]), _mm_cvtsi32_si128(v162.m128i_u8[5])),
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[5]), v123))));
        *(__m128i *)&v19[8 * v20 + 48] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[6]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[6])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[6]), v123)),
                                             v5),
                                           v6);
        *(__m128i *)&v19[8 * v20 + 32] = v7;
        *(__m128i *)&v19[8 * v20 + 16] = _mm_unpacklo_epi64(
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[2]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[2])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[2]), v123)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v163.m128i_u8[2]),
                                                 _mm_cvtsi32_si128(v162.m128i_u8[2])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[2]), v123))),
                                           _mm_unpacklo_epi32(
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v160.m128i_u8[3]),
                                                 _mm_cvtsi32_si128(v159.m128i_u8[3])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v158.m128i_u8[3]), v123)),
                                             _mm_unpacklo_epi16(
                                               _mm_unpacklo_epi8(
                                                 _mm_cvtsi32_si128(v163.m128i_u8[3]),
                                                 _mm_cvtsi32_si128(v162.m128i_u8[3])),
                                               _mm_unpacklo_epi8(_mm_cvtsi32_si128(v161.m128i_u8[3]), v123))));
        *(__m128i *)&v19[8 * v20] = v8;
        v20 += 8;
      }
      while ( v16 != v20 );
      if ( v16 == v11 )
        goto LABEL_12;
    }
  }
  v164.m128i_i32[0] = v168 - 1;
  v169.m128i_i64[0] = v12;
  v124 = 0;
  do
  {
    v125 = v13;
    v126 = v13[v124 + 1];
    v127 = v125[v124];
    v128 = yuvconstants->kUVToG[0];
    v129 = yuvconstants->kUVToG[1];
    v130 = yuvconstants->kUVToR[1];
    v131 = yuvconstants->kUVBiasG[0];
    v132 = (257 * (unsigned int)src_y[v124] * yuvconstants->kYToRgb[0]) >> 16;
    v133 = ((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v134 = yuvconstants->kUVBiasR[0];
    v14[4 * v124] = v133 | ((255 - v133) >> 31);
    v135 = (int)(v132 + v131 - (v126 * v128 + v127 * v129)) >> 6;
    v14[4 * v124 + 1] = v135 & (-v135 >> 31) | ((255 - (v135 & (-v135 >> 31))) >> 31);
    v136 = ((int)(v132 + v134 - v127 * v130) >> 6) & (-((int)(v132 + v134 - v127 * v130) >> 6) >> 31);
    v14[4 * v124 + 2] = v136 | ((255 - v136) >> 31);
    v14[4 * v124 + 3] = -1;
    v137 = v125[v124 + 1];
    v138 = v125[v124];
    v139 = yuvconstants->kUVToG[0];
    v140 = yuvconstants->kUVToG[1];
    v141 = yuvconstants->kUVToR[1];
    v142 = yuvconstants->kUVBiasG[0];
    v143 = (257 * (unsigned int)src_y[v124 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v144 = ((int)(v143 + yuvconstants->kUVBiasB[0] - v137 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v143 + yuvconstants->kUVBiasB[0] - v137 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v145 = yuvconstants->kUVBiasR[0];
    v14[4 * v124 + 4] = v144 | ((255 - v144) >> 31);
    v146 = v137 * v139;
    v13 = v125;
    v147 = (int)(v143 + v142 - (v146 + v138 * v140)) >> 6;
    v14[4 * v124 + 5] = v147 & (-v147 >> 31) | ((255 - (v147 & (-v147 >> 31))) >> 31);
    v14[4 * v124 + 6] = ((int)(v143 + v145 - v138 * v141) >> 6) & (-((int)(v143 + v145 - v138 * v141) >> 6) >> 31)
                      | ((255
                        - (((int)(v143 + v145 - v138 * v141) >> 6) & (-((int)(v143 + v145 - v138 * v141) >> 6) >> 31))) >> 31);
    v14[4 * v124 + 7] = -1;
    v124 += 2;
  }
  while ( v169.m128i_i32[0] + (int)v124 < v164.m128i_i32[0] );
LABEL_12:
  src_y = &v165[v172 + 2];
  src_vu = &v166[v170];
  rgb_buf = &v167[v171];
  LOBYTE(width) = v168;
LABEL_13:
  if ( (width & 1) != 0 )
  {
    v148 = src_vu[1];
    v149 = *src_vu;
    v150 = yuvconstants->kUVToG[0];
    v151 = yuvconstants->kUVToG[1];
    v152 = yuvconstants->kUVToR[1];
    v153 = yuvconstants->kUVBiasG[0];
    v154 = yuvconstants->kUVBiasR[0];
    v155 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v156 = ((int)(v155 + yuvconstants->kUVBiasB[0] - v148 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v155 + yuvconstants->kUVBiasB[0] - v148 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v156 | ((255 - v156) >> 31);
    v157 = (int)(v155 + v153 - (v148 * v150 + v149 * v151)) >> 6;
    rgb_buf[1] = v157 & (-v157 >> 31) | ((255 - (v157 & (-v157 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v155 + v154 - v149 * v152) >> 6) & (-((int)(v155 + v154 - v149 * v152) >> 6) >> 31)
               | ((255 - (((int)(v155 + v154 - v149 * v152) >> 6) & (-((int)(v155 + v154 - v149 * v152) >> 6) >> 31))) >> 31);
    rgb_buf[3] = -1;
  }
}


// Address: 0x250a630 | Name: NV12ToRGB24Row_C
void __fastcall NV12ToRGB24Row_C(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v5; // xmm10
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned int v9; // r15d
  const uint8_t *v10; // r8
  const uint8_t *v11; // r10
  uint8_t *v12; // r9
  uint8_t *v13; // rbp
  __int64 v14; // r13
  __int64 v15; // rbp
  __m128i si128; // xmm14
  __m128i v17; // xmm12
  __m128i v18; // xmm11
  __m128i v19; // xmm10
  __m128i v20; // xmm3
  __m128i v21; // xmm8
  __m128i v22; // xmm2
  unsigned int v23; // esi
  __m128i v24; // xmm4
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  __m128i v27; // xmm0
  __m128i v28; // xmm5
  __m128i v29; // xmm0
  __m128i v30; // xmm13
  __m128i v31; // xmm1
  __m128i v32; // xmm3
  __m128i v33; // xmm3
  __m128i v34; // xmm5
  __m128i v35; // xmm0
  __m128i v36; // xmm3
  __m128i v37; // xmm7
  __m128i v38; // xmm0
  __m128i v39; // xmm10
  __m128i v40; // xmm7
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm15
  __m128i v44; // xmm9
  __m128i v45; // xmm7
  __m128i v46; // xmm3
  __m128i v47; // xmm7
  __m128i v48; // xmm4
  __m128i v49; // xmm7
  __m128i v50; // xmm8
  __m128i v51; // xmm7
  __m128i v52; // xmm2
  __m128i v53; // xmm2
  __m128i v54; // xmm11
  __m128i v55; // xmm4
  __m128i v56; // xmm2
  __m128i v57; // xmm5
  __m128i v58; // xmm15
  __m128i v59; // xmm2
  __m128i v60; // xmm4
  __m128i v61; // xmm15
  __m128i v62; // xmm5
  __m128i v63; // xmm2
  __m128i v64; // xmm6
  __m128i v65; // xmm2
  __m128i v66; // xmm8
  __m128i v67; // xmm3
  __m128i v68; // xmm2
  __m128i v69; // xmm2
  __m128i v70; // xmm2
  __m128i v71; // xmm5
  __m128i v72; // xmm2
  __m128i v73; // xmm7
  __m128i v74; // xmm8
  __m128i v75; // xmm13
  __m128i v76; // xmm1
  __m128i v77; // xmm2
  __m128i v78; // xmm1
  __m128i v79; // xmm13
  __m128i v80; // xmm12
  __m128i v81; // xmm2
  __m128i v82; // xmm1
  __m128i v83; // xmm12
  __m128i v84; // xmm2
  __m128i v85; // xmm12
  __m128i v86; // xmm1
  __m128i v87; // xmm6
  __m128i v88; // xmm0
  __m128i v89; // xmm10
  __m128i v90; // xmm2
  __m128i v91; // xmm5
  __m128i v92; // xmm13
  __m128i v93; // xmm4
  __m128i v94; // xmm15
  __m128i v95; // xmm2
  __m128i v96; // xmm5
  __m128i v97; // xmm0
  __m128i v98; // xmm0
  __m128i v99; // xmm1
  __m128i v100; // xmm6
  __m128i v101; // xmm2
  __m128i v102; // xmm4
  __m128i v103; // xmm1
  __m128i v104; // xmm1
  __m128i v105; // xmm9
  __m128i v106; // xmm13
  __m128i v107; // xmm6
  __m128i v108; // xmm11
  __m128i v109; // xmm3
  __m128i v110; // xmm4
  __m128i v111; // xmm1
  __m128i v112; // xmm12
  __m128i v113; // xmm0
  __m128i v114; // xmm7
  __m128i v115; // xmm12
  __m128i v116; // xmm8
  __m128i v117; // xmm13
  __m128i v118; // xmm3
  __m128i v119; // xmm4
  __m128i v120; // xmm6
  __m128i v121; // xmm2
  __m128i v122; // xmm6
  __m128i v123; // xmm5
  __m128i v124; // xmm4
  __int64 v125; // r14
  int v126; // edx
  int v127; // r13d
  int v128; // ebp
  int v129; // eax
  int v130; // ebx
  const uint8_t *v131; // r15
  unsigned int v132; // esi
  int v133; // r8d
  int v134; // r11d
  uint8_t v135; // di
  int v136; // r11d
  int v137; // r8d
  int v138; // eax
  int v139; // r11d
  int v140; // r13d
  int v141; // ebp
  int v142; // eax
  int v143; // r8d
  int v144; // ebx
  unsigned int v145; // esi
  int v146; // edx
  uint8_t v147; // di
  int v148; // edx
  int v149; // ebx
  int v150; // edx
  int v151; // eax
  int v152; // r8d
  int v153; // r9d
  int v154; // r14d
  int v155; // r15d
  int v156; // r10d
  int v157; // ebp
  int v158; // eax
  unsigned int v159; // ebx
  int v160; // ecx
  int v161; // ebp
  const uint8_t *v162; // [rsp+0h] [rbp-88h]
  const uint8_t *v163; // [rsp+8h] [rbp-80h]
  uint8_t *v164; // [rsp+10h] [rbp-78h]
  int v165; // [rsp+18h] [rbp-70h]
  __m128i v166; // [rsp+20h] [rbp-68h] BYREF
  __int64 v167; // [rsp+38h] [rbp-50h]
  __int64 v168; // [rsp+40h] [rbp-48h]
  __int64 v169; // [rsp+48h] [rbp-40h]
  __int64 v170; // [rsp+50h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_13;
  v165 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v7 = (width - 2) & 0xFFFFFFFE;
  v168 = v7 + 2;
  v167 = 6 * v6 + 6;
  v8 = (unsigned int)(v6 + 1);
  v9 = 0;
  v164 = rgb_buf;
  v163 = src_uv;
  v162 = src_y;
  v169 = v7;
  if ( (unsigned int)v8 < 8
    || (v13 = &rgb_buf[6 * v6 + 6], v13 > src_y && &src_y[v7 + 2] > rgb_buf)
    || v13 > src_uv && &src_uv[v7 + 2] > rgb_buf )
  {
    v10 = src_y;
    v11 = src_uv;
    v12 = rgb_buf;
  }
  else
  {
    v10 = src_y;
    v11 = src_uv;
    v12 = rgb_buf;
    if ( v13 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
    {
      v14 = (unsigned int)v8 & 0xFFFFFFF8;
      v9 = 2 * v14;
      v10 = &src_y[2 * v14];
      v11 = &src_uv[2 * v14];
      v12 = &rgb_buf[6 * v14];
      v15 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
      do
      {
        v17 = _mm_loadu_si128((const __m128i *)&src_y[2 * v15]);
        v18 = _mm_loadu_si128((const __m128i *)&v163[2 * v15]);
        v19 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v5,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                    0)),
                0x10u);
        v20 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
        v21 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
        v22 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
        v23 = (unsigned __int16)yuvconstants->kUVBiasG[0];
        v166 = _mm_shuffle_epi32(
                 _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                 0);
        v24 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v25 = _mm_and_si128(v17, v24);
        v26 = _mm_mulhi_epi16(v25, v166);
        v27 = _mm_mullo_epi16(v25, v166);
        v28 = _mm_unpacklo_epi16(v27, v26);
        v29 = _mm_unpackhi_epi16(v27, v26);
        v30 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v28, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), si128), 232)),
                0x10u);
        v31 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v29, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v29, 245), si128), 232)),
                0x10u);
        v32 = _mm_unpacklo_epi8(v20, v20);
        v33 = _mm_srai_epi16(_mm_unpacklo_epi8(v32, _mm_shufflelo_epi16(v32, 0)), 8u);
        v34 = _mm_and_si128(v18, v24);
        v35 = _mm_mulhi_epi16(v33, v34);
        v36 = _mm_mullo_epi16(v33, v34);
        v37 = _mm_unpackhi_epi16(v36, v35);
        v38 = _mm_sub_epi32(v19, _mm_unpacklo_epi16(v36, v35));
        v39 = _mm_sub_epi32(v19, v37);
        v40 = _mm_srai_epi32(_mm_add_epi32(v38, v30), 6u);
        v41 = _mm_srai_epi32(_mm_add_epi32(v39, v31), 6u);
        v42 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v41), 0x1Fu), v41);
        v43 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v40), 0x1Fu), v40);
        v44 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v45 = _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v42), 0x1Fu), v42), v44);
        v46 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v43), 0x1Fu), v43), v44),
                v45);
        v47 = _mm_srai_epi16(_mm_unpacklo_epi8(v45, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, v21), 0)), 8u);
        v48 = _mm_mulhi_epi16(v47, v34);
        v49 = _mm_mullo_epi16(v47, v34);
        v50 = _mm_unpacklo_epi16(v49, v48);
        v51 = _mm_unpackhi_epi16(v49, v48);
        v52 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v22, v22), 0);
        v53 = _mm_srai_epi16(_mm_unpacklo_epi8(v52, v52), 8u);
        v54 = _mm_srli_epi16(v18, 8u);
        v55 = _mm_mulhi_epi16(v53, v54);
        v56 = _mm_mullo_epi16(v53, v54);
        v57 = _mm_add_epi32(_mm_unpacklo_epi16(v56, v55), v50);
        v58 = _mm_srai_epi32(
                _mm_unpacklo_epi16(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v23), 224), 0)),
                0x10u);
        v59 = _mm_add_epi32(_mm_unpackhi_epi16(v56, v55), v51);
        v60 = _mm_sub_epi32(v58, v57);
        v61 = _mm_sub_epi32(v58, v59);
        v62 = _mm_srai_epi32(_mm_add_epi32(v60, v30), 6u);
        v63 = _mm_srai_epi32(_mm_add_epi32(v61, v31), 6u);
        v64 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
        v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v62), 0x1Fu), v62);
        v66 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v50,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                    0)),
                0x10u);
        v67 = _mm_packus_epi16(
                v46,
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v65), 0x1Fu), v65), v44),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v64), 0x1Fu), v64), v44)));
        v68 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
        v69 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v68, v68), 0);
        v70 = _mm_srai_epi16(_mm_unpacklo_epi8(v69, v69), 8u);
        v71 = _mm_mulhi_epi16(v70, v54);
        v72 = _mm_mullo_epi16(v70, v54);
        v73 = _mm_sub_epi32(v66, _mm_unpacklo_epi16(v72, v71));
        v74 = _mm_sub_epi32(v66, _mm_unpackhi_epi16(v72, v71));
        v75 = _mm_srai_epi32(_mm_add_epi32(v30, v73), 6u);
        v76 = _mm_srai_epi32(_mm_add_epi32(v31, v74), 6u);
        v77 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v76), 0x1Fu), v76);
        v78 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v75), 0x1Fu), v75);
        v79 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v78), 0x1Fu), v78), v44),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v77), 0x1Fu), v77), v44));
        v80 = _mm_srli_epi16(v17, 8u);
        v81 = _mm_load_si128(&v166);
        v82 = _mm_mulhi_epi16(v80, v81);
        v83 = _mm_mullo_epi16(v80, v81);
        v84 = _mm_unpacklo_epi16(v83, v82);
        v85 = _mm_unpackhi_epi16(v83, v82);
        v86 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v84, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v84, 245), si128), 232)),
                0x10u);
        v87 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v85, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v85, 245), si128), 232)),
                0x10u);
        v88 = _mm_srai_epi32(_mm_add_epi32(v38, v86), 6u);
        v89 = _mm_srai_epi32(_mm_add_epi32(v39, v87), 6u);
        v90 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v89), 0x1Fu), v89);
        v91 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v88), 0x1Fu), v88);
        v92 = _mm_packus_epi16(
                v79,
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v91), 0x1Fu), v91), v44),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v90), 0x1Fu), v90), v44)));
        v93 = _mm_srai_epi32(_mm_add_epi32(v60, v86), 6u);
        v94 = _mm_srai_epi32(_mm_add_epi32(v61, v87), 6u);
        v95 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v94), 0x1Fu), v94);
        v96 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v93), 0x1Fu), v93);
        v97 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v96), 0x1Fu), v96), v44),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v95), 0x1Fu), v95), v44));
        v98 = _mm_packus_epi16(v97, v97);
        v99 = _mm_srai_epi32(_mm_add_epi32(v86, v73), 6u);
        v100 = _mm_srai_epi32(_mm_add_epi32(v87, v74), 6u);
        v101 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v100), 0x1Fu), v100);
        v102 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v99), 0x1Fu), v99);
        v103 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v102), 0x1Fu), v102), v44),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v101), 0x1Fu), v101), v44));
        v104 = _mm_packus_epi16(v103, v103);
        v105 = _mm_unpackhi_epi8(v92, (__m128i)0LL);
        v106 = _mm_unpacklo_epi8(v92, (__m128i)0LL);
        v107 = _mm_unpacklo_epi16(v106, v105);
        v108 = _mm_load_si128((const __m128i *)&xmmword_3E4D00);
        v5 = _mm_unpackhi_epi8(v67, (__m128i)0LL);
        v109 = _mm_unpacklo_epi8(v67, (__m128i)0LL);
        v110 = _mm_unpacklo_epi16(v109, v5);
        v111 = _mm_unpacklo_epi8(v104, v104);
        v112 = _mm_load_si128((const __m128i *)&xmmword_3EB480);
        v113 = _mm_unpacklo_epi8(v98, v98);
        v114 = _mm_or_si128(
                 _mm_and_si128(_mm_shuffle_epi32(v113, 192), v112),
                 _mm_andnot_si128(v112, _mm_shuffle_epi32(v111, 192)));
        v115 = _mm_load_si128((const __m128i *)&xmmword_3E81C0);
        v116 = _mm_or_si128(
                 _mm_andnot_si128(v115, v114),
                 _mm_and_si128(
                   _mm_or_si128(
                     _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v110, 68), v110), v108),
                     _mm_andnot_si128(v108, _mm_packus_epi16(_mm_shuffle_epi32(v107, 80), _mm_shuffle_epi32(v107, 165)))),
                   v115));
        v117 = _mm_unpackhi_epi16(v106, v105);
        v118 = _mm_unpackhi_epi16(v109, v5);
        v119 = _mm_or_si128(
                 _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v110, 78), _mm_shuffle_epi32(v118, 68)), v115),
                 _mm_andnot_si128(v115, _mm_packus_epi16(_mm_shuffle_epi32(v107, 250), _mm_shuffle_epi32(v117, 80))));
        v120 = _mm_load_si128((const __m128i *)&xmmword_3E9910);
        v121 = _mm_or_si128(
                 _mm_and_si128(_mm_shuffle_epi32(v113, 165), v120),
                 _mm_andnot_si128(v120, _mm_shuffle_epi32(v111, 165)));
        v122 = _mm_load_si128((const __m128i *)&xmmword_3E5860);
        v123 = _mm_or_si128(_mm_andnot_si128(v122, v121), _mm_and_si128(v119, v122));
        v124 = _mm_load_si128((const __m128i *)&xmmword_3EAB30);
        *((__m128i *)rgb_buf + 2) = _mm_or_si128(
                                      _mm_and_si128(
                                        _mm_or_si128(
                                          _mm_andnot_si128(v108, _mm_shuffle_epi32(v113, 250)),
                                          _mm_and_si128(
                                            _mm_packus_epi16(_mm_shuffle_epi32(v117, 165), _mm_shuffle_epi32(v117, 250)),
                                            v108)),
                                        v124),
                                      _mm_andnot_si128(
                                        v124,
                                        _mm_or_si128(
                                          _mm_and_si128(_mm_shuffle_epi32(v111, 250), v115),
                                          _mm_andnot_si128(v115, _mm_packus_epi16(v118, _mm_shuffle_epi32(v118, 78))))));
        *((__m128i *)rgb_buf + 1) = v123;
        *(__m128i *)rgb_buf = v116;
        v15 += 8;
        rgb_buf += 48;
      }
      while ( v14 != v15 );
      if ( v14 == v8 )
        goto LABEL_12;
    }
  }
  v166.m128i_i32[0] = v165 - 1;
  v170 = v9;
  v125 = 0;
  do
  {
    v126 = v11[v125];
    v127 = v11[v125 + 1];
    v128 = yuvconstants->kUVToG[0];
    v129 = yuvconstants->kUVToG[1];
    v130 = yuvconstants->kUVToR[1];
    v131 = v10;
    v132 = 257 * v10[v125] * yuvconstants->kYToRgb[0];
    v133 = yuvconstants->kUVBiasG[0];
    v132 >>= 16;
    v134 = ((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v135 = v134 | ((255 - v134) >> 31);
    v136 = yuvconstants->kUVBiasR[0];
    *v12 = v135;
    v137 = (int)(v132 + v133 - (v126 * v128 + v127 * v129)) >> 6;
    v12[1] = v137 & (-v137 >> 31) | ((255 - (v137 & (-v137 >> 31))) >> 31);
    v138 = ((int)(v132 + v136 - v127 * v130) >> 6) & (-((int)(v132 + v136 - v127 * v130) >> 6) >> 31);
    v12[2] = v138 | ((255 - v138) >> 31);
    v139 = v11[v125];
    v140 = v11[v125 + 1];
    v141 = yuvconstants->kUVToG[0];
    v142 = yuvconstants->kUVToG[1];
    v143 = yuvconstants->kUVToR[1];
    v144 = yuvconstants->kUVBiasG[0];
    v145 = (257 * (unsigned int)v131[v125 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v146 = ((int)(v145 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v145 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v147 = v146 | ((255 - v146) >> 31);
    v148 = yuvconstants->kUVBiasR[0];
    v12[3] = v147;
    v149 = (int)(v145 + v144 - (v139 * v141 + v140 * v142)) >> 6;
    v12[4] = v149 & (-v149 >> 31) | ((255 - (v149 & (-v149 >> 31))) >> 31);
    v150 = v148 - v140 * v143;
    v10 = v131;
    v151 = ((int)(v145 + v150) >> 6) & (-((int)(v145 + v150) >> 6) >> 31);
    v12[5] = v151 | ((255 - v151) >> 31);
    v125 += 2;
    v12 += 6;
  }
  while ( (int)v170 + (int)v125 < v166.m128i_i32[0] );
LABEL_12:
  src_y = &v162[v169 + 2];
  src_uv = &v163[v168];
  rgb_buf = &v164[v167];
  LOBYTE(width) = v165;
LABEL_13:
  if ( (width & 1) != 0 )
  {
    v152 = *src_uv;
    v153 = src_uv[1];
    v154 = yuvconstants->kUVToG[0];
    v155 = yuvconstants->kUVToG[1];
    v156 = yuvconstants->kUVToR[1];
    v157 = yuvconstants->kUVBiasG[0];
    v158 = yuvconstants->kUVBiasR[0];
    v159 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v160 = ((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v160 | ((255 - v160) >> 31);
    v161 = (int)(v159 + v157 - (v152 * v154 + v153 * v155)) >> 6;
    rgb_buf[1] = v161 & (-v161 >> 31) | ((255 - (v161 & (-v161 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31)
               | ((255 - (((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31))) >> 31);
  }
}


// Address: 0x250b0f0 | Name: NV21ToRGB24Row_C
void __fastcall NV21ToRGB24Row_C(
        const uint8_t *src_y,
        const uint8_t *src_vu,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v5; // xmm10
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned int v9; // r15d
  const uint8_t *v10; // r8
  const uint8_t *v11; // r10
  uint8_t *v12; // r9
  uint8_t *v13; // rbp
  __int64 v14; // r13
  __int64 v15; // rbp
  __m128i si128; // xmm14
  __m128i v17; // xmm12
  __m128i v18; // xmm11
  __m128i v19; // xmm10
  __m128i v20; // xmm3
  __m128i v21; // xmm8
  __m128i v22; // xmm2
  unsigned int v23; // esi
  __m128i v24; // xmm6
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  __m128i v27; // xmm0
  __m128i v28; // xmm5
  __m128i v29; // xmm0
  __m128i v30; // xmm13
  __m128i v31; // xmm1
  __m128i v32; // xmm3
  __m128i v33; // xmm3
  __m128i v34; // xmm5
  __m128i v35; // xmm0
  __m128i v36; // xmm3
  __m128i v37; // xmm7
  __m128i v38; // xmm0
  __m128i v39; // xmm10
  __m128i v40; // xmm7
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm15
  __m128i v44; // xmm9
  __m128i v45; // xmm7
  __m128i v46; // xmm3
  __m128i v47; // xmm7
  __m128i v48; // xmm4
  __m128i v49; // xmm7
  __m128i v50; // xmm8
  __m128i v51; // xmm7
  __m128i v52; // xmm2
  __m128i v53; // xmm2
  __m128i v54; // xmm11
  __m128i v55; // xmm4
  __m128i v56; // xmm2
  __m128i v57; // xmm5
  __m128i v58; // xmm15
  __m128i v59; // xmm2
  __m128i v60; // xmm4
  __m128i v61; // xmm15
  __m128i v62; // xmm5
  __m128i v63; // xmm2
  __m128i v64; // xmm6
  __m128i v65; // xmm2
  __m128i v66; // xmm8
  __m128i v67; // xmm3
  __m128i v68; // xmm2
  __m128i v69; // xmm2
  __m128i v70; // xmm2
  __m128i v71; // xmm5
  __m128i v72; // xmm2
  __m128i v73; // xmm7
  __m128i v74; // xmm8
  __m128i v75; // xmm13
  __m128i v76; // xmm1
  __m128i v77; // xmm2
  __m128i v78; // xmm1
  __m128i v79; // xmm13
  __m128i v80; // xmm12
  __m128i v81; // xmm2
  __m128i v82; // xmm1
  __m128i v83; // xmm12
  __m128i v84; // xmm2
  __m128i v85; // xmm12
  __m128i v86; // xmm1
  __m128i v87; // xmm6
  __m128i v88; // xmm0
  __m128i v89; // xmm10
  __m128i v90; // xmm2
  __m128i v91; // xmm5
  __m128i v92; // xmm13
  __m128i v93; // xmm4
  __m128i v94; // xmm15
  __m128i v95; // xmm2
  __m128i v96; // xmm5
  __m128i v97; // xmm0
  __m128i v98; // xmm0
  __m128i v99; // xmm1
  __m128i v100; // xmm6
  __m128i v101; // xmm2
  __m128i v102; // xmm4
  __m128i v103; // xmm1
  __m128i v104; // xmm1
  __m128i v105; // xmm9
  __m128i v106; // xmm13
  __m128i v107; // xmm6
  __m128i v108; // xmm11
  __m128i v109; // xmm3
  __m128i v110; // xmm4
  __m128i v111; // xmm1
  __m128i v112; // xmm12
  __m128i v113; // xmm0
  __m128i v114; // xmm7
  __m128i v115; // xmm12
  __m128i v116; // xmm8
  __m128i v117; // xmm13
  __m128i v118; // xmm3
  __m128i v119; // xmm4
  __m128i v120; // xmm6
  __m128i v121; // xmm2
  __m128i v122; // xmm6
  __m128i v123; // xmm5
  __m128i v124; // xmm4
  __int64 v125; // r14
  int v126; // edx
  int v127; // r13d
  int v128; // ebp
  int v129; // eax
  int v130; // ebx
  const uint8_t *v131; // r15
  unsigned int v132; // esi
  int v133; // r8d
  int v134; // r11d
  uint8_t v135; // di
  int v136; // r11d
  int v137; // r8d
  int v138; // eax
  int v139; // r11d
  int v140; // r13d
  int v141; // ebp
  int v142; // eax
  int v143; // r8d
  int v144; // ebx
  unsigned int v145; // esi
  int v146; // edx
  uint8_t v147; // di
  int v148; // edx
  int v149; // ebx
  int v150; // edx
  int v151; // eax
  int v152; // r8d
  int v153; // r9d
  int v154; // r14d
  int v155; // r15d
  int v156; // r10d
  int v157; // ebp
  int v158; // eax
  unsigned int v159; // ebx
  int v160; // ecx
  int v161; // ebp
  const uint8_t *v162; // [rsp+0h] [rbp-88h]
  const uint8_t *v163; // [rsp+8h] [rbp-80h]
  uint8_t *v164; // [rsp+10h] [rbp-78h]
  int v165; // [rsp+18h] [rbp-70h]
  __m128i v166; // [rsp+20h] [rbp-68h] BYREF
  __int64 v167; // [rsp+38h] [rbp-50h]
  __int64 v168; // [rsp+40h] [rbp-48h]
  __int64 v169; // [rsp+48h] [rbp-40h]
  __int64 v170; // [rsp+50h] [rbp-38h]

  if ( width < 2 )
    goto LABEL_13;
  v165 = width;
  v6 = (unsigned int)(width - 2) >> 1;
  v7 = (width - 2) & 0xFFFFFFFE;
  v168 = v7 + 2;
  v167 = 6 * v6 + 6;
  v8 = (unsigned int)(v6 + 1);
  v9 = 0;
  v164 = rgb_buf;
  v163 = src_vu;
  v162 = src_y;
  v169 = v7;
  if ( (unsigned int)v8 < 8
    || (v13 = &rgb_buf[6 * v6 + 6], v13 > src_y && &src_y[v7 + 2] > rgb_buf)
    || v13 > src_vu && &src_vu[v7 + 2] > rgb_buf )
  {
    v10 = src_y;
    v11 = src_vu;
    v12 = rgb_buf;
  }
  else
  {
    v10 = src_y;
    v11 = src_vu;
    v12 = rgb_buf;
    if ( v13 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
    {
      v14 = (unsigned int)v8 & 0xFFFFFFF8;
      v9 = 2 * v14;
      v10 = &src_y[2 * v14];
      v11 = &src_vu[2 * v14];
      v12 = &rgb_buf[6 * v14];
      v15 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
      do
      {
        v17 = _mm_loadu_si128((const __m128i *)&src_y[2 * v15]);
        v18 = _mm_loadu_si128((const __m128i *)&v163[2 * v15]);
        v19 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v5,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                    0)),
                0x10u);
        v20 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
        v21 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
        v22 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
        v23 = (unsigned __int16)yuvconstants->kUVBiasG[0];
        v166 = _mm_shuffle_epi32(
                 _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                 0);
        v24 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v25 = _mm_and_si128(v17, v24);
        v26 = _mm_mulhi_epi16(v25, v166);
        v27 = _mm_mullo_epi16(v25, v166);
        v28 = _mm_unpacklo_epi16(v27, v26);
        v29 = _mm_unpackhi_epi16(v27, v26);
        v30 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v28, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), si128), 232)),
                0x10u);
        v31 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v29, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v29, 245), si128), 232)),
                0x10u);
        v32 = _mm_unpacklo_epi8(v20, v20);
        v33 = _mm_srai_epi16(_mm_unpacklo_epi8(v32, _mm_shufflelo_epi16(v32, 0)), 8u);
        v34 = _mm_srli_epi16(v18, 8u);
        v35 = _mm_mulhi_epi16(v33, v34);
        v36 = _mm_mullo_epi16(v33, v34);
        v37 = _mm_unpackhi_epi16(v36, v35);
        v38 = _mm_sub_epi32(v19, _mm_unpacklo_epi16(v36, v35));
        v39 = _mm_sub_epi32(v19, v37);
        v40 = _mm_srai_epi32(_mm_add_epi32(v38, v30), 6u);
        v41 = _mm_srai_epi32(_mm_add_epi32(v39, v31), 6u);
        v42 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v41), 0x1Fu), v41);
        v43 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v40), 0x1Fu), v40);
        v44 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v45 = _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v42), 0x1Fu), v42), v44);
        v46 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v43), 0x1Fu), v43), v44),
                v45);
        v47 = _mm_srai_epi16(_mm_unpacklo_epi8(v45, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, v21), 0)), 8u);
        v48 = _mm_mulhi_epi16(v47, v34);
        v49 = _mm_mullo_epi16(v47, v34);
        v50 = _mm_unpacklo_epi16(v49, v48);
        v51 = _mm_unpackhi_epi16(v49, v48);
        v52 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v22, v22), 0);
        v53 = _mm_srai_epi16(_mm_unpacklo_epi8(v52, v52), 8u);
        v54 = _mm_and_si128(v18, v24);
        v55 = _mm_mulhi_epi16(v53, v54);
        v56 = _mm_mullo_epi16(v53, v54);
        v57 = _mm_add_epi32(_mm_unpacklo_epi16(v56, v55), v50);
        v58 = _mm_srai_epi32(
                _mm_unpacklo_epi16(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v23), 224), 0)),
                0x10u);
        v59 = _mm_add_epi32(_mm_unpackhi_epi16(v56, v55), v51);
        v60 = _mm_sub_epi32(v58, v57);
        v61 = _mm_sub_epi32(v58, v59);
        v62 = _mm_srai_epi32(_mm_add_epi32(v60, v30), 6u);
        v63 = _mm_srai_epi32(_mm_add_epi32(v61, v31), 6u);
        v64 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
        v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v62), 0x1Fu), v62);
        v66 = _mm_srai_epi32(
                _mm_unpacklo_epi16(
                  v50,
                  _mm_shuffle_epi32(
                    _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                    0)),
                0x10u);
        v67 = _mm_packus_epi16(
                v46,
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v65), 0x1Fu), v65), v44),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v64), 0x1Fu), v64), v44)));
        v68 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
        v69 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v68, v68), 0);
        v70 = _mm_srai_epi16(_mm_unpacklo_epi8(v69, v69), 8u);
        v71 = _mm_mulhi_epi16(v70, v54);
        v72 = _mm_mullo_epi16(v70, v54);
        v73 = _mm_sub_epi32(v66, _mm_unpacklo_epi16(v72, v71));
        v74 = _mm_sub_epi32(v66, _mm_unpackhi_epi16(v72, v71));
        v75 = _mm_srai_epi32(_mm_add_epi32(v30, v73), 6u);
        v76 = _mm_srai_epi32(_mm_add_epi32(v31, v74), 6u);
        v77 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v76), 0x1Fu), v76);
        v78 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v75), 0x1Fu), v75);
        v79 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v78), 0x1Fu), v78), v44),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v77), 0x1Fu), v77), v44));
        v80 = _mm_srli_epi16(v17, 8u);
        v81 = _mm_load_si128(&v166);
        v82 = _mm_mulhi_epi16(v80, v81);
        v83 = _mm_mullo_epi16(v80, v81);
        v84 = _mm_unpacklo_epi16(v83, v82);
        v85 = _mm_unpackhi_epi16(v83, v82);
        v86 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v84, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v84, 245), si128), 232)),
                0x10u);
        v87 = _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v85, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v85, 245), si128), 232)),
                0x10u);
        v88 = _mm_srai_epi32(_mm_add_epi32(v38, v86), 6u);
        v89 = _mm_srai_epi32(_mm_add_epi32(v39, v87), 6u);
        v90 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v89), 0x1Fu), v89);
        v91 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v88), 0x1Fu), v88);
        v92 = _mm_packus_epi16(
                v79,
                _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v91), 0x1Fu), v91), v44),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v90), 0x1Fu), v90), v44)));
        v93 = _mm_srai_epi32(_mm_add_epi32(v60, v86), 6u);
        v94 = _mm_srai_epi32(_mm_add_epi32(v61, v87), 6u);
        v95 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v94), 0x1Fu), v94);
        v96 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v93), 0x1Fu), v93);
        v97 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v96), 0x1Fu), v96), v44),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v95), 0x1Fu), v95), v44));
        v98 = _mm_packus_epi16(v97, v97);
        v99 = _mm_srai_epi32(_mm_add_epi32(v86, v73), 6u);
        v100 = _mm_srai_epi32(_mm_add_epi32(v87, v74), 6u);
        v101 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v100), 0x1Fu), v100);
        v102 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v99), 0x1Fu), v99);
        v103 = _mm_packus_epi16(
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v102), 0x1Fu), v102), v44),
                 _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v44, v101), 0x1Fu), v101), v44));
        v104 = _mm_packus_epi16(v103, v103);
        v105 = _mm_unpackhi_epi8(v92, (__m128i)0LL);
        v106 = _mm_unpacklo_epi8(v92, (__m128i)0LL);
        v107 = _mm_unpacklo_epi16(v106, v105);
        v108 = _mm_load_si128((const __m128i *)&xmmword_3E4D00);
        v5 = _mm_unpackhi_epi8(v67, (__m128i)0LL);
        v109 = _mm_unpacklo_epi8(v67, (__m128i)0LL);
        v110 = _mm_unpacklo_epi16(v109, v5);
        v111 = _mm_unpacklo_epi8(v104, v104);
        v112 = _mm_load_si128((const __m128i *)&xmmword_3EB480);
        v113 = _mm_unpacklo_epi8(v98, v98);
        v114 = _mm_or_si128(
                 _mm_and_si128(_mm_shuffle_epi32(v113, 192), v112),
                 _mm_andnot_si128(v112, _mm_shuffle_epi32(v111, 192)));
        v115 = _mm_load_si128((const __m128i *)&xmmword_3E81C0);
        v116 = _mm_or_si128(
                 _mm_andnot_si128(v115, v114),
                 _mm_and_si128(
                   _mm_or_si128(
                     _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v110, 68), v110), v108),
                     _mm_andnot_si128(v108, _mm_packus_epi16(_mm_shuffle_epi32(v107, 80), _mm_shuffle_epi32(v107, 165)))),
                   v115));
        v117 = _mm_unpackhi_epi16(v106, v105);
        v118 = _mm_unpackhi_epi16(v109, v5);
        v119 = _mm_or_si128(
                 _mm_and_si128(_mm_packus_epi16(_mm_shuffle_epi32(v110, 78), _mm_shuffle_epi32(v118, 68)), v115),
                 _mm_andnot_si128(v115, _mm_packus_epi16(_mm_shuffle_epi32(v107, 250), _mm_shuffle_epi32(v117, 80))));
        v120 = _mm_load_si128((const __m128i *)&xmmword_3E9910);
        v121 = _mm_or_si128(
                 _mm_and_si128(_mm_shuffle_epi32(v113, 165), v120),
                 _mm_andnot_si128(v120, _mm_shuffle_epi32(v111, 165)));
        v122 = _mm_load_si128((const __m128i *)&xmmword_3E5860);
        v123 = _mm_or_si128(_mm_andnot_si128(v122, v121), _mm_and_si128(v119, v122));
        v124 = _mm_load_si128((const __m128i *)&xmmword_3EAB30);
        *((__m128i *)rgb_buf + 2) = _mm_or_si128(
                                      _mm_and_si128(
                                        _mm_or_si128(
                                          _mm_andnot_si128(v108, _mm_shuffle_epi32(v113, 250)),
                                          _mm_and_si128(
                                            _mm_packus_epi16(_mm_shuffle_epi32(v117, 165), _mm_shuffle_epi32(v117, 250)),
                                            v108)),
                                        v124),
                                      _mm_andnot_si128(
                                        v124,
                                        _mm_or_si128(
                                          _mm_and_si128(_mm_shuffle_epi32(v111, 250), v115),
                                          _mm_andnot_si128(v115, _mm_packus_epi16(v118, _mm_shuffle_epi32(v118, 78))))));
        *((__m128i *)rgb_buf + 1) = v123;
        *(__m128i *)rgb_buf = v116;
        v15 += 8;
        rgb_buf += 48;
      }
      while ( v14 != v15 );
      if ( v14 == v8 )
        goto LABEL_12;
    }
  }
  v166.m128i_i32[0] = v165 - 1;
  v170 = v9;
  v125 = 0;
  do
  {
    v126 = v11[v125 + 1];
    v127 = v11[v125];
    v128 = yuvconstants->kUVToG[0];
    v129 = yuvconstants->kUVToG[1];
    v130 = yuvconstants->kUVToR[1];
    v131 = v10;
    v132 = 257 * v10[v125] * yuvconstants->kYToRgb[0];
    v133 = yuvconstants->kUVBiasG[0];
    v132 >>= 16;
    v134 = ((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v132 + yuvconstants->kUVBiasB[0] - v126 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v135 = v134 | ((255 - v134) >> 31);
    v136 = yuvconstants->kUVBiasR[0];
    *v12 = v135;
    v137 = (int)(v132 + v133 - (v126 * v128 + v127 * v129)) >> 6;
    v12[1] = v137 & (-v137 >> 31) | ((255 - (v137 & (-v137 >> 31))) >> 31);
    v138 = ((int)(v132 + v136 - v127 * v130) >> 6) & (-((int)(v132 + v136 - v127 * v130) >> 6) >> 31);
    v12[2] = v138 | ((255 - v138) >> 31);
    v139 = v11[v125 + 1];
    v140 = v11[v125];
    v141 = yuvconstants->kUVToG[0];
    v142 = yuvconstants->kUVToG[1];
    v143 = yuvconstants->kUVToR[1];
    v144 = yuvconstants->kUVBiasG[0];
    v145 = (257 * (unsigned int)v131[v125 + 1] * yuvconstants->kYToRgb[0]) >> 16;
    v146 = ((int)(v145 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v145 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v147 = v146 | ((255 - v146) >> 31);
    v148 = yuvconstants->kUVBiasR[0];
    v12[3] = v147;
    v149 = (int)(v145 + v144 - (v139 * v141 + v140 * v142)) >> 6;
    v12[4] = v149 & (-v149 >> 31) | ((255 - (v149 & (-v149 >> 31))) >> 31);
    v150 = v148 - v140 * v143;
    v10 = v131;
    v151 = ((int)(v145 + v150) >> 6) & (-((int)(v145 + v150) >> 6) >> 31);
    v12[5] = v151 | ((255 - v151) >> 31);
    v125 += 2;
    v12 += 6;
  }
  while ( (int)v170 + (int)v125 < v166.m128i_i32[0] );
LABEL_12:
  src_y = &v162[v169 + 2];
  src_vu = &v163[v168];
  rgb_buf = &v164[v167];
  LOBYTE(width) = v165;
LABEL_13:
  if ( (width & 1) != 0 )
  {
    v152 = src_vu[1];
    v153 = *src_vu;
    v154 = yuvconstants->kUVToG[0];
    v155 = yuvconstants->kUVToG[1];
    v156 = yuvconstants->kUVToR[1];
    v157 = yuvconstants->kUVBiasG[0];
    v158 = yuvconstants->kUVBiasR[0];
    v159 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v160 = ((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v159 + yuvconstants->kUVBiasB[0] - v152 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v160 | ((255 - v160) >> 31);
    v161 = (int)(v159 + v157 - (v152 * v154 + v153 * v155)) >> 6;
    rgb_buf[1] = v161 & (-v161 >> 31) | ((255 - (v161 & (-v161 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31)
               | ((255 - (((int)(v159 + v158 - v153 * v156) >> 6) & (-((int)(v159 + v158 - v153 * v156) >> 6) >> 31))) >> 31);
  }
}


// Address: 0x250bbb0 | Name: NV12ToRGB565Row_C
void __fastcall NV12ToRGB565Row_C(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v5; // xmm3
  __m128i v6; // xmm7
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // ebp
  const uint8_t *v11; // r11
  const uint8_t *v12; // rbx
  uint8_t *v13; // r9
  int v14; // r8d
  uint8_t *v15; // rbp
  bool v16; // r9
  bool v17; // r11
  bool v18; // bp
  bool v19; // al
  __int64 v20; // r9
  int v21; // r10d
  __m128i v22; // xmm0
  __m128i v23; // xmm12
  __m128i v24; // xmm9
  __m128i v25; // xmm10
  __int64 v26; // r13
  __m128i si128; // xmm8
  __m128i v28; // xmm13
  __m128i v29; // xmm14
  __m128i v30; // xmm5
  __m128i v31; // xmm6
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm2
  __m128i v35; // xmm3
  __m128i v36; // xmm2
  __m128i v37; // xmm7
  __m128i v38; // xmm0
  __m128i v39; // xmm4
  __m128i v40; // xmm3
  __m128i v41; // xmm0
  __m128i v42; // xmm0
  __m128i v43; // xmm0
  __m128i v44; // xmm4
  __m128i v45; // xmm0
  __m128i v46; // xmm2
  __m128i v47; // xmm4
  __m128i v48; // xmm2
  __m128i v49; // xmm15
  __m128i v50; // xmm0
  __m128i v51; // xmm4
  __m128i v52; // xmm0
  __m128i v53; // xmm0
  __m128i v54; // xmm0
  __m128i v55; // xmm2
  __m128i v56; // xmm1
  __m128i v57; // xmm0
  __m128i v58; // xmm1
  __m128i v59; // xmm5
  __m128i v60; // xmm11
  __m128i v61; // xmm7
  __m128i v62; // xmm0
  __m128i v63; // xmm5
  __m128i v64; // xmm15
  __m128i v65; // xmm0
  __m128i v66; // xmm7
  __m128i v67; // xmm11
  bool v68; // zf
  int v69; // r13d
  __int64 v70; // r15
  int v71; // edi
  int v72; // r14d
  const uint8_t *v73; // r10
  unsigned int v74; // ebp
  int v75; // esi
  int v76; // ebx
  int v77; // r12d
  unsigned int v78; // eax
  int v79; // edi
  char v80; // dl
  unsigned int v81; // r14d
  int v82; // edi
  unsigned int v83; // edi
  int v84; // ebx
  int v85; // esi
  int v86; // ebx
  int v87; // eax
  int v88; // ebx
  int v89; // edi
  int v90; // r10d
  int v91; // r8d
  unsigned int v92; // ebp
  int v93; // edi
  int v94; // esi
  int v95; // r14d
  int v96; // edi
  char v97; // bl
  int v98; // edi
  int v99; // [rsp+0h] [rbp-74h]
  unsigned int v100; // [rsp+4h] [rbp-70h]
  unsigned int v101; // [rsp+8h] [rbp-6Ch]
  const uint8_t *v102; // [rsp+Ch] [rbp-68h]
  const uint8_t *v103; // [rsp+14h] [rbp-60h]
  uint8_t *v104; // [rsp+1Ch] [rbp-58h]
  int v105; // [rsp+24h] [rbp-50h]
  __int64 v106; // [rsp+2Ch] [rbp-48h]
  __int64 v107; // [rsp+34h] [rbp-40h]
  __int64 v108; // [rsp+3Ch] [rbp-38h]

  if ( width < 2 )
    goto LABEL_17;
  v105 = width;
  v7 = (unsigned int)(width - 2) >> 1;
  v8 = (width - 2) & 0xFFFFFFFE;
  v106 = v8 + 2;
  v107 = 4 * v7 + 4;
  v9 = (unsigned int)(v7 + 1);
  v10 = 0;
  v104 = dst_rgb565;
  v103 = src_uv;
  v102 = src_y;
  v108 = v8;
  v101 = yuvconstants->kUVBiasR[0];
  v100 = yuvconstants->kUVBiasG[0];
  if ( (unsigned int)v9 >= 4 )
  {
    v15 = &dst_rgb565[4 * v7 + 4];
    v16 = v15 > src_y;
    v17 = v15 > src_uv;
    v18 = v15 > (uint8_t *)yuvconstants->kUVBiasB;
    if ( v16 && &src_y[v8 + 2] > dst_rgb565 )
    {
      v11 = src_y;
      v12 = src_uv;
      v13 = dst_rgb565;
      v14 = 257 * yuvconstants->kYToRgb[0];
    }
    else
    {
      v99 = 257 * yuvconstants->kYToRgb[0];
      if ( !v17 || &src_uv[v8 + 2] <= dst_rgb565 )
      {
        v11 = src_y;
        v12 = src_uv;
        v13 = dst_rgb565;
        v19 = v18 && (char *)yuvconstants->kUVBiasB + 1 > (char *)dst_rgb565;
        v14 = 257 * yuvconstants->kYToRgb[0];
        v10 = 0;
        if ( !v19 )
        {
          v20 = (unsigned int)v9 & 0xFFFFFFFC;
          v21 = 2 * v20;
          v11 = &src_y[2 * v20];
          v12 = &src_uv[2 * v20];
          v22 = _mm_cvtsi32_si128(257 * yuvconstants->kYToRgb[0]);
          v23 = _mm_shuffle_epi32(v22, 0);
          v24 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v100), 0);
          v25 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v101), 0);
          v26 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v28 = _mm_shuffle_epi32(v23, 245);
          v29 = _mm_load_si128((const __m128i *)&xmmword_3E9C00);
          do
          {
            v30 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y[2 * v26]), v22);
            v31 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_uv[2 * v26]), v22);
            v32 = _mm_and_si128(v30, si128);
            v33 = _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v23, v32), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v32, 245), v28), 232)),
                    0x10u);
            v34 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
            v35 = _mm_srai_epi16(_mm_unpacklo_epi8(v5, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v34, v34), 224)), 8u);
            v36 = _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v31, 232), 232), 232), v29);
            v37 = _mm_sub_epi32(
                    _mm_srai_epi32(
                      _mm_unpacklo_epi16(
                        v6,
                        _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 0)),
                      0x10u),
                    _mm_unpacklo_epi16(_mm_mullo_epi16(v35, v36), _mm_mulhi_epi16(v35, v36)));
            v38 = _mm_srai_epi32(_mm_add_epi32(v37, v33), 6u);
            v39 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v38), 0x1Fu), v38);
            v40 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v39), 0x1Fu), v39);
            v41 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
            v42 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v41, v41), 224);
            v43 = _mm_srai_epi16(_mm_unpacklo_epi8(v42, v42), 8u);
            v44 = _mm_mulhi_epi16(v43, v36);
            v45 = _mm_unpacklo_epi16(_mm_mullo_epi16(v43, v36), v44);
            v46 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
            v47 = _mm_srai_epi16(_mm_unpacklo_epi8(v44, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v46, v46), 224)), 8u);
            v48 = _mm_and_si128(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v31, 231), 231), 232),
                      177),
                    v29);
            v49 = _mm_sub_epi32(
                    v24,
                    _mm_add_epi32(_mm_unpacklo_epi16(_mm_mullo_epi16(v47, v48), _mm_mulhi_epi16(v47, v48)), v45));
            v50 = _mm_srai_epi32(_mm_add_epi32(v49, v33), 6u);
            v51 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v50), 0x1Fu), v50);
            v52 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
            v53 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v52, v52), 224);
            v54 = _mm_srai_epi16(_mm_unpacklo_epi8(v53, v53), 8u);
            v55 = _mm_sub_epi32(v25, _mm_unpacklo_epi16(_mm_mullo_epi16(v54, v48), _mm_mulhi_epi16(v54, v48)));
            v56 = _mm_srai_epi32(_mm_add_epi32(v33, v55), 6u);
            v57 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v56), 0x1Fu), v56);
            v58 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v57), 0x1Fu), v57);
            v59 = _mm_and_si128(_mm_srli_epi32(v30, 0x10u), si128);
            v60 = _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v23, v59), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v59, 245), v28), 232)),
                    0x10u);
            v61 = _mm_srai_epi32(_mm_add_epi32(v37, v60), 6u);
            v62 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v61), 0x1Fu), v61);
            v63 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v62), 0x1Fu), v62);
            v64 = _mm_srai_epi32(_mm_add_epi32(v49, v60), 6u);
            v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v64), 0x1Fu), v64);
            v66 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v65), 0x1Fu), v65);
            v67 = _mm_srai_epi32(_mm_add_epi32(v60, v55), 6u);
            v22 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v67), 0x1Fu), v67);
            v5 = _mm_and_si128(_mm_srli_epi32(v40, 3u), (__m128i)xmmword_3E8830);
            v6 = _mm_or_si128(
                   _mm_or_si128(
                     _mm_or_si128(
                       _mm_and_si128(_mm_slli_epi32(v66, 0x13u), (__m128i)xmmword_3E75A0),
                       _mm_and_si128(_mm_slli_epi32(v63, 0xDu), (__m128i)xmmword_3E8F20)),
                     _mm_or_si128(
                       _mm_or_si128(_mm_and_si128(_mm_slli_epi32(v58, 8u), (__m128i)xmmword_3E8BB0), v5),
                       _mm_and_si128(
                         _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v51), 0x1Fu), v51), 3u),
                         (__m128i)xmmword_3E5020))),
                   _mm_and_si128(
                     _mm_slli_epi32(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v22), 0x1Fu), v22), 0x18u),
                     (__m128i)xmmword_3E6160));
            *(__m128i *)&dst_rgb565[4 * v26] = v6;
            v26 += 4;
          }
          while ( v20 != v26 );
          v68 = v20 == v9;
          v14 = v99;
          v13 = &dst_rgb565[4 * v20];
          v10 = v21;
          if ( v68 )
            goto LABEL_16;
        }
        goto LABEL_14;
      }
      v11 = src_y;
      v12 = src_uv;
      v13 = dst_rgb565;
      v14 = 257 * yuvconstants->kYToRgb[0];
    }
    v10 = 0;
  }
  else
  {
    v11 = src_y;
    v12 = src_uv;
    v13 = dst_rgb565;
    v14 = 257 * yuvconstants->kYToRgb[0];
  }
LABEL_14:
  v69 = v10;
  v70 = 0;
  do
  {
    v71 = v12[v70];
    v72 = v12[v70 + 1];
    v73 = v12;
    v74 = (v14 * (unsigned int)v11[v70]) >> 16;
    v75 = yuvconstants->kUVBiasB[0] - v71 * yuvconstants->kUVToB[0];
    v76 = ((int)(v75 + v74) >> 6) & (-((int)(v75 + v74) >> 6) >> 31);
    v77 = v76 | ((255 - v76) >> 31);
    v78 = v100 - (v71 * yuvconstants->kUVToG[0] + v72 * yuvconstants->kUVToG[1]);
    v79 = ((int)(v78 + v74) >> 6) & (-((int)(v78 + v74) >> 6) >> 31);
    v80 = v79 | ((255 - v79) >> 31);
    v81 = v101 - v72 * yuvconstants->kUVToR[1];
    v82 = ((int)(v81 + v74) >> 6) & (-((int)(v81 + v74) >> 6) >> 31);
    LOWORD(v74) = v82 | ((255 - v82) >> 31);
    v83 = (v14 * (unsigned int)v11[v70 + 1]) >> 16;
    v84 = ((int)(v83 + v75) >> 6) & (-((int)(v83 + v75) >> 6) >> 31);
    v85 = v84 | ((255 - v84) >> 31);
    v86 = ((int)(v83 + v78) >> 6) & (-((int)(v83 + v78) >> 6) >> 31);
    v87 = v86 | ((255 - v86) >> 31);
    v88 = ((int)(v81 + v83) >> 6) & (-((int)(v81 + v83) >> 6) >> 31);
    v89 = v88 | ((255 - v88) >> 31);
    v12 = v73;
    *(_DWORD *)&v13[2 * v70] = ((v89 & 0xFFFFFFF8) << 24)
                             | (((unsigned __int8)v77 >> 3) + 8 * (v80 & 0xFC))
                             | ((_WORD)v74 << 8) & 0xF800
                             | (v85 << 13) & 0x1F0000
                             | (v87 << 19) & 0x7E00000;
    v70 += 2;
  }
  while ( (int)v70 + v69 < v105 - 1 );
LABEL_16:
  src_y = &v102[v108 + 2];
  src_uv = &v103[v106];
  dst_rgb565 = &v104[v107];
  LOBYTE(width) = v105;
LABEL_17:
  if ( (width & 1) != 0 )
  {
    v90 = *src_uv;
    v91 = src_uv[1];
    v92 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v93 = ((int)(v92 + yuvconstants->kUVBiasB[0] - v90 * yuvconstants->kUVToB[0]) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasB[0] - v90 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v94 = v93 | ((255 - v93) >> 31);
    v95 = v90 * yuvconstants->kUVToG[0] + v91 * yuvconstants->kUVToG[1];
    v96 = ((int)(v92 + yuvconstants->kUVBiasG[0] - v95) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasG[0] - v95) >> 6) >> 31);
    v97 = v96 | ((255 - v96) >> 31);
    v98 = ((int)(v92 + yuvconstants->kUVBiasR[0] - v91 * yuvconstants->kUVToR[1]) >> 6)
        & (-((int)(v92 + yuvconstants->kUVBiasR[0] - v91 * yuvconstants->kUVToR[1]) >> 6) >> 31);
    *(_WORD *)dst_rgb565 = ((((unsigned __int16)v98 | (unsigned __int16)((255 - v98) >> 31)) & 0xFFF8) << 8)
                         | (((unsigned __int8)v94 >> 3) + 8 * (v97 & 0xFC));
  }
}


// Address: 0x250c2e0 | Name: YUY2ToARGBRow_C
// local variable allocation has failed, the output may be wrong!
void __fastcall YUY2ToARGBRow_C(const uint8_t *src_yuy2, uint8_t *rgb_buf, const YuvConstants *yuvconstants, int width)
{
  __m128i v4; // xmm6
  __m128i v5; // xmm9
  __int64 v6; // r9
  __int64 v7; // r11
  int v8; // r10d
  uint8_t *v9; // rbp
  bool v10; // bl
  bool v11; // bp
  const uint8_t *v12; // r8
  uint8_t *v13; // r15
  __int64 v14; // rbp
  __int64 v15; // r11
  __int64 v16; // rbx
  __m128i v17; // xmm13
  __m128i v18; // xmm12
  __m128i v19; // xmm6
  __m128i v20; // xmm4
  __m128i v21; // xmm15
  __m128i v22; // xmm7
  unsigned int v23; // eax
  __m128i si128; // xmm3
  __m128i v25; // xmm2
  __m128i v26; // xmm2
  __m128i v27; // xmm0
  __m128i v28; // xmm2
  __m128i v29; // xmm5
  __m128i v30; // xmm2
  __m128i v31; // xmm1
  __m128i v32; // xmm11
  __m128i v33; // xmm10
  __m128i v34; // xmm0
  __m128i v35; // xmm0
  __m128i v36; // xmm9
  __m128i v37; // xmm2
  __m128i v38; // xmm4
  __m128i v39; // xmm5
  __m128i v40; // xmm2
  __m128i v41; // xmm4
  __m128i v42; // xmm1
  __m128i v43; // xmm6
  __m128i v44; // xmm2
  __m128i v45; // xmm14
  __m128i v46; // xmm1
  __m128i v47; // xmm0
  __m128i v48; // xmm15
  __m128i v49; // xmm0
  __m128i v50; // xmm5
  __m128i v51; // xmm2
  __m128i v52; // xmm1
  __m128i v53; // xmm1
  __m128i v54; // xmm6
  __m128i v55; // xmm12
  __m128i v56; // xmm13
  __m128i v57; // xmm7
  __m128i v58; // xmm7
  __m128i v59; // xmm15
  unsigned int v60; // eax
  __m128i v61; // xmm12
  __m128i v62; // xmm0
  __m128i v63; // xmm6
  __m128i v64; // xmm12
  __m128i v65; // xmm6
  __m128i v66; // xmm8
  __m128i v67; // xmm6
  __m128i v68; // xmm2
  __m128i v69; // xmm12
  __m128i v70; // xmm2
  __m128i v71; // xmm6
  __m128i v72; // xmm6
  __m128i v73; // xmm13
  __m128i v74; // xmm2
  __m128i v75; // xmm10
  __m128i v76; // xmm11
  __m128i v77; // xmm2
  __m128i v78; // xmm0
  __m128i v79; // xmm11
  __m128i v80; // xmm4
  __m128i v81; // xmm3
  __m128i v82; // xmm10
  __m128i v83; // xmm4
  __m128i v84; // xmm3
  __m128i v85; // xmm4
  __m128i v86; // xmm5
  __m128i v87; // xmm15
  __m128i v88; // xmm10
  __m128i v89; // xmm12
  __m128i v90; // xmm0
  __m128i v91; // xmm11
  __m128i v92; // xmm13
  __m128i v93; // xmm3
  __m128i v94; // xmm9
  __m128i v95; // xmm4
  __m128i v96; // xmm0
  __m128i v97; // xmm3
  __m128i v98; // xmm15
  __m128i v99; // xmm0
  __m128i v100; // xmm9
  __m128i v101; // xmm10
  __m128i v102; // xmm3
  __m128i v103; // xmm4
  __m128i v104; // xmm0
  __m128i v105; // xmm3
  __m128i v106; // xmm0
  __m128i v107; // xmm4
  __m128i v108; // xmm13
  __m128i v109; // xmm13
  __m128i v110; // xmm4
  __m128i v111; // xmm0
  __m128i v112; // xmm4
  __m128i v113; // xmm0
  __m128i v114; // xmm1
  __m128i v115; // xmm5
  __m128i v116; // xmm1
  __m128i v117; // xmm0
  __m128i v118; // xmm7
  __m128i v119; // xmm5
  __m128i v120; // xmm7
  __m128i v121; // xmm0
  __m128i v122; // xmm1
  __m128i v123; // xmm7
  __m128i v124; // xmm1
  __m128i v125; // xmm5
  __m128i v126; // xmm0
  __m128i v127; // xmm4
  __m128i v128; // xmm5
  __m128i v129; // xmm0
  __m128i v130; // xmm6
  __m128i v131; // xmm4
  __m128i v132; // xmm5
  __m128i v133; // xmm0
  __int64 v134; // rbp
  int v135; // r14d
  int v136; // r12d
  int v137; // r9d
  int v138; // eax
  int v139; // r13d
  int v140; // ecx
  unsigned int v141; // ebx
  int v142; // esi
  int v143; // r11d
  int v144; // ecx
  int v145; // eax
  int v146; // r14d
  int v147; // r12d
  int v148; // r9d
  int v149; // r11d
  int v150; // r13d
  int v151; // ecx
  unsigned int v152; // ebx
  int v153; // eax
  int v154; // eax
  int v155; // esi
  int v156; // ecx
  int v157; // r10d
  int v158; // r8d
  int v159; // r14d
  int v160; // r15d
  int v161; // r9d
  int v162; // ebx
  int v163; // eax
  unsigned int v164; // edi
  int v165; // edx
  int v166; // ebx
  __m128i v167; // [rsp+0h] [rbp-108h]
  __m128i v168; // [rsp+10h] [rbp-F8h]
  __m128i v169; // [rsp+20h] [rbp-E8h]
  __m128i v170; // [rsp+30h] [rbp-D8h]
  __m128i v171; // [rsp+40h] [rbp-C8h]
  __m128i v172; // [rsp+50h] [rbp-B8h]
  __m128i v173; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v174; // [rsp+70h] [rbp-98h] BYREF
  __m128i v175; // [rsp+80h] [rbp-88h] BYREF
  __m128i v176; // [rsp+90h] [rbp-78h] BYREF
  __m128i v177; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v178; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v179[4]; // [rsp+C0h] [rbp-48h] BYREF

  if ( width >= 2 )
  {
    v6 = (unsigned int)(width - 2) >> 1;
    v7 = (unsigned int)(v6 + 1);
    v8 = 0;
    if ( (unsigned int)v7 < 9
      || (v9 = &rgb_buf[8 * v6 + 8],
          v10 = v9 > src_yuy2,
          v11 = v9 > (uint8_t *)yuvconstants->kYToRgb,
          v10 && &src_yuy2[4 * v6 + 4] > rgb_buf) )
    {
      v12 = src_yuy2;
      v13 = rgb_buf;
    }
    else
    {
      v12 = src_yuy2;
      v13 = rgb_buf;
      if ( !v11 || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v14 = 8;
        if ( (((_BYTE)v6 + 1) & 7) != 0 )
          v14 = ((_BYTE)v6 + 1) & 7;
        v15 = v7 - v14;
        v8 = 2 * v15;
        v12 = &src_yuy2[4 * v15];
        v13 = &rgb_buf[8 * v15];
        v16 = 0;
        v179[0] = _mm_cvtsi32_si128(0xFFu);
        do
        {
          v173 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v16]);
          v17 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v16 + 1]);
          v174 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v16 + 16]);
          v18 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v16 + 17]);
          v19 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v4,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                      0)),
                  0x10u);
          v20 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v21 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v22 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v23 = (unsigned __int16)yuvconstants->kUVBiasG[0];
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v25 = _mm_packus_epi16(_mm_and_si128(v173, si128), _mm_and_si128(v174, si128));
          v26 = _mm_unpacklo_epi8(_mm_packus_epi16(v25, v25), (__m128i)0LL);
          v175 = _mm_shuffle_epi32(
                   _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                   0);
          v27 = _mm_mulhi_epi16(v26, v175);
          v28 = _mm_mullo_epi16(v26, v175);
          v29 = _mm_unpacklo_epi16(v28, v27);
          v30 = _mm_unpackhi_epi16(v28, v27);
          v31 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v32 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v29, v31), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v29, 245), v31), 232)),
                  0x10u);
          v33 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v30, v31), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v30, 245), v31), 232)),
                  0x10u);
          v34 = _mm_packus_epi16(_mm_and_si128(v17, si128), _mm_and_si128(v18, si128));
          v35 = _mm_unpacklo_epi8(_mm_packus_epi16(v34, v34), (__m128i)0LL);
          v36 = _mm_srai_epi16(_mm_unpacklo_epi8(v5, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v20, v20), 0)), 8u);
          v37 = _mm_mulhi_epi16(v36, v35);
          v38 = _mm_mullo_epi16(v36, v35);
          v39 = _mm_unpackhi_epi16(v38, v37);
          v176 = v19;
          v40 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v19, _mm_unpacklo_epi16(v38, v37)), v32), 6u);
          v41 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v19, v39), v33), 6u);
          v42 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v41), 0x1Fu), v41);
          v43 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v40), 0x1Fu), v40);
          v44 = _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v42), 0x1Fu), v42), si128);
          v45 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v43), 0x1Fu), v43), si128),
                  v44);
          v177 = _mm_srai_epi16(_mm_unpacklo_epi8(v44, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, v21), 0)), 8u);
          v46 = _mm_mulhi_epi16(v177, v35);
          v47 = _mm_mullo_epi16(v35, v177);
          v48 = _mm_unpacklo_epi16(v47, v46);
          v49 = _mm_unpackhi_epi16(v47, v46);
          v50 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v51 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    _mm_packus_epi16(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v17, v50), 231), 231),
                          232),
                        177),
                      v49),
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_shufflehi_epi16(
                          _mm_shuffle_epi32(
                            _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v50), 231), 231),
                            36),
                          27),
                        v49),
                      229)),
                  (__m128i)0LL);
          v52 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v22, v22), 0);
          v53 = _mm_srai_epi16(_mm_unpacklo_epi8(v52, v52), 8u);
          v54 = _mm_mulhi_epi16(v53, v51);
          v55 = _mm_mullo_epi16(v53, v51);
          v56 = _mm_add_epi32(_mm_unpacklo_epi16(v55, v54), v48);
          v57 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v23), 224), 0);
          v58 = _mm_srai_epi32(_mm_unpacklo_epi16(v57, v57), 0x10u);
          v59 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v60 = (unsigned __int16)yuvconstants->kUVBiasR[0];
          v61 = _mm_add_epi32(_mm_unpackhi_epi16(v55, v54), v49);
          v62 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v58, v56), v32), 6u);
          v63 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v58, v61), v33), 6u);
          v64 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v63), 0x1Fu), v63);
          v65 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v62), 0x1Fu), v62);
          v66 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v65), 0x1Fu), v65), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v64), 0x1Fu), v64), si128));
          v178 = _mm_srai_epi16(_mm_unpacklo_epi8(v62, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v59, v59), 0)), 8u);
          v67 = _mm_mulhi_epi16(v178, v51);
          v68 = _mm_mullo_epi16(v51, v178);
          v69 = _mm_unpackhi_epi16(v68, v67);
          v70 = _mm_unpacklo_epi16(v68, v67);
          v71 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v60), 224), 0);
          v72 = _mm_srai_epi32(_mm_unpacklo_epi16(v71, v71), 0x10u);
          v73 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v72, v70), v32), 6u);
          v74 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v72, v69), v33), 6u);
          v75 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v74), 0x1Fu), v74);
          v76 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v73), 0x1Fu), v73);
          v77 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v76), 0x1Fu), v76), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v75), 0x1Fu), v75), si128));
          v78 = _mm_load_si128(&v173);
          v79 = _mm_load_si128(&v174);
          v80 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    _mm_packus_epi16(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v78, v50), 231), 231),
                          232),
                        177),
                      v78),
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_shufflehi_epi16(
                          _mm_shuffle_epi32(
                            _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v79, v50), 231), 231),
                            36),
                          27),
                        v78),
                      229)),
                  (__m128i)xmmword_3E5050);
          v81 = _mm_load_si128(&v175);
          v82 = _mm_mulhi_epi16(v80, v81);
          v83 = _mm_mullo_epi16(v80, v81);
          v84 = _mm_unpacklo_epi16(v83, v82);
          v85 = _mm_unpackhi_epi16(v83, v82);
          v86 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v87 = _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v85, v86), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v85, 245), v86), 232));
          v88 = _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v84, v86), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v84, 245), v86), 232));
          v89 = _mm_unpackhi_epi8(v78, (__m128i)0LL);
          v173 = _mm_unpacklo_epi8(v78, (__m128i)0LL);
          v90 = v79;
          v91 = _mm_unpackhi_epi8(v79, (__m128i)0LL);
          v174 = _mm_unpacklo_epi8(v90, (__m128i)0LL);
          v92 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    _mm_packus_epi16(
                      _mm_unpacklo_epi32(
                        _mm_shufflelo_epi16(_mm_shuffle_epi32(v173, 232), 237),
                        _mm_shufflelo_epi16(_mm_shuffle_epi32(v89, 232), 237)),
                      v174),
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_unpacklo_epi32(
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v174, 232), 212),
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v91, 232), 212)),
                        v174),
                      229)),
                  (__m128i)0LL);
          v93 = _mm_mulhi_epi16(v36, v92);
          v94 = _mm_mullo_epi16(v36, v92);
          v95 = _mm_unpackhi_epi16(v94, v93);
          v96 = _mm_load_si128(&v176);
          v97 = _mm_sub_epi32(v96, _mm_unpacklo_epi16(v94, v93));
          v98 = _mm_srli_epi32(v87, 0x10u);
          v99 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v96, v95), v98), 6u);
          v100 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v99), 0x1Fu), v99);
          v101 = _mm_srli_epi32(v88, 0x10u);
          v102 = _mm_srai_epi32(_mm_add_epi32(v97, v101), 6u);
          v103 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v102), 0x1Fu), v102);
          v104 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v105 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v104, v103), 0x1Fu), v103), v104),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v104, v100), 0x1Fu), v100), v104));
          v106 = _mm_load_si128(&v177);
          v107 = _mm_mulhi_epi16(v106, v92);
          v108 = _mm_mullo_epi16(v92, v106);
          v5 = _mm_unpacklo_epi16(v108, v107);
          v109 = _mm_unpackhi_epi16(v108, v107);
          v110 = _mm_packus_epi16(
                   _mm_unpacklo_epi32(
                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v173, 231), 231),
                     _mm_shufflelo_epi16(_mm_shuffle_epi32(v89, 231), 231)),
                   v106);
          v111 = _mm_unpacklo_epi32(
                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v174, 231), 116),
                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v91, 231), 116));
          v112 = _mm_unpacklo_epi8(
                   _mm_unpacklo_epi32(v110, _mm_shuffle_epi32(_mm_packus_epi16(v111, v111), 229)),
                   (__m128i)xmmword_3E5050);
          v113 = _mm_mulhi_epi16(v53, v112);
          v114 = _mm_mullo_epi16(v53, v112);
          v115 = _mm_add_epi32(_mm_unpacklo_epi16(v114, v113), v5);
          v116 = _mm_add_epi32(_mm_unpackhi_epi16(v114, v113), v109);
          v117 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v58, v115), v101), 6u);
          v118 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v58, v116), v98), 6u);
          v119 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v118), 0x1Fu), v118);
          v120 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v117), 0x1Fu), v117);
          v121 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v122 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v121, v120), 0x1Fu), v120);
          v123 = v121;
          v124 = _mm_packus_epi16(
                   _mm_and_si128(v122, v121),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v121, v119), 0x1Fu), v119), v121));
          v125 = _mm_load_si128(&v178);
          v126 = _mm_mulhi_epi16(v125, v112);
          v127 = _mm_mullo_epi16(v112, v125);
          v128 = _mm_unpackhi_epi16(v127, v126);
          v129 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v72, _mm_unpacklo_epi16(v127, v126)), v101), 6u);
          v130 = _mm_srai_epi32(_mm_add_epi32(_mm_sub_epi32(v72, v128), v98), 6u);
          v131 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v130), 0x1Fu), v130);
          v132 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v129), 0x1Fu), v129);
          v172 = _mm_packus_epi16(v77, v77);
          v133 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v123, v132), 0x1Fu), v132), v123),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v123, v131), 0x1Fu), v131), v123));
          v168 = _mm_packus_epi16(v133, v133);
          v171 = _mm_packus_epi16(v45, v45);
          v170 = _mm_packus_epi16(v66, v66);
          v169 = _mm_packus_epi16(v124, v124);
          v167 = _mm_packus_epi16(v105, v105);
          v4 = _mm_load_si128(v179);
          *(__m128i *)&rgb_buf[8 * v16 + 48] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u8[6]),
                                                       _mm_cvtsi32_si128(v170.m128i_u8[6])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[6]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u8[6]),
                                                       _mm_cvtsi32_si128(v169.m128i_u8[6])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[6]), v4))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u8[7]),
                                                       _mm_cvtsi32_si128(v170.m128i_u8[7])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[7]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u8[7]),
                                                       _mm_cvtsi32_si128(v169.m128i_u8[7])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[7]), v4))));
          *(__m128i *)&rgb_buf[8 * v16 + 32] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u32[1]),
                                                       _mm_cvtsi32_si128(v170.m128i_u32[1])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u32[1]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u32[1]),
                                                       _mm_cvtsi32_si128(v169.m128i_u32[1])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u32[1]), v4))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u8[5]),
                                                       _mm_cvtsi32_si128(v170.m128i_u8[5])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[5]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u8[5]),
                                                       _mm_cvtsi32_si128(v169.m128i_u8[5])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[5]), v4))));
          *(__m128i *)&rgb_buf[8 * v16 + 16] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u8[2]),
                                                       _mm_cvtsi32_si128(v170.m128i_u8[2])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[2]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u8[2]),
                                                       _mm_cvtsi32_si128(v169.m128i_u8[2])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[2]), v4))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v171.m128i_u8[3]),
                                                       _mm_cvtsi32_si128(v170.m128i_u8[3])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[3]), v4)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v167.m128i_u8[3]),
                                                       _mm_cvtsi32_si128(v169.m128i_u8[3])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[3]), v4))));
          *(__m128i *)&rgb_buf[8 * v16] = _mm_unpacklo_epi64(
                                            _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v171, v170),
                                                _mm_unpacklo_epi8(v172, v4)),
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v167, v169),
                                                _mm_unpacklo_epi8(v168, v4))),
                                            _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(
                                                  _mm_cvtsi32_si128(v171.m128i_u8[1]),
                                                  _mm_cvtsi32_si128(v170.m128i_u8[1])),
                                                _mm_unpacklo_epi8(_mm_cvtsi32_si128(v172.m128i_u8[1]), v4)),
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(
                                                  _mm_cvtsi32_si128(v167.m128i_u8[1]),
                                                  _mm_cvtsi32_si128(v169.m128i_u8[1])),
                                                _mm_unpacklo_epi8(_mm_cvtsi32_si128(v168.m128i_u8[1]), v4))));
          v16 += 8;
        }
        while ( v15 != v16 );
      }
    }
    v178.m128i_i64[0] = (__int64)src_yuy2;
    v173.m128i_i64[0] = (__int64)rgb_buf;
    v177.m128i_i64[0] = *(_QWORD *)&width;
    v174.m128i_i32[0] = width - 1;
    v175.m128i_i64[0] = 4 * v6 + 4;
    v176.m128i_i64[0] = 8 * v6 + 8;
    v134 = 0;
    do
    {
      v135 = v12[2 * v134 + 1];
      v136 = v12[2 * v134 + 3];
      v137 = yuvconstants->kUVToG[0];
      v138 = yuvconstants->kUVToG[1];
      v139 = yuvconstants->kUVToR[1];
      v140 = yuvconstants->kUVBiasG[0];
      v141 = (257 * (unsigned int)v12[2 * v134] * yuvconstants->kYToRgb[0]) >> 16;
      v142 = ((int)(v141 + yuvconstants->kUVBiasB[0] - v135 * yuvconstants->kUVToB[0]) >> 6)
           & (-((int)(v141 + yuvconstants->kUVBiasB[0] - v135 * yuvconstants->kUVToB[0]) >> 6) >> 31);
      v143 = yuvconstants->kUVBiasR[0];
      v13[4 * v134] = v142 | ((255 - v142) >> 31);
      v144 = (int)(v141 + v140 - (v135 * v137 + v136 * v138)) >> 6;
      v13[4 * v134 + 1] = v144 & (-v144 >> 31) | ((255 - (v144 & (-v144 >> 31))) >> 31);
      v145 = ((int)(v141 + v143 - v136 * v139) >> 6) & (-((int)(v141 + v143 - v136 * v139) >> 6) >> 31);
      v13[4 * v134 + 2] = v145 | ((255 - v145) >> 31);
      v13[4 * v134 + 3] = -1;
      v146 = v12[2 * v134 + 1];
      v147 = v12[2 * v134 + 3];
      v148 = yuvconstants->kUVToG[0];
      v149 = yuvconstants->kUVToG[1];
      v150 = yuvconstants->kUVToR[1];
      v151 = yuvconstants->kUVBiasG[0];
      v152 = (257 * (unsigned int)v12[2 * v134 + 2] * yuvconstants->kYToRgb[0]) >> 16;
      v153 = ((int)(v152 + yuvconstants->kUVBiasB[0] - v146 * yuvconstants->kUVToB[0]) >> 6)
           & (-((int)(v152 + yuvconstants->kUVBiasB[0] - v146 * yuvconstants->kUVToB[0]) >> 6) >> 31);
      LOBYTE(v142) = v153 | ((255 - v153) >> 31);
      v154 = yuvconstants->kUVBiasR[0];
      v13[4 * v134 + 4] = v142;
      v155 = ((int)(v152 + v151 - (v146 * v148 + v147 * v149)) >> 6)
           & (-((int)(v152 + v151 - (v146 * v148 + v147 * v149)) >> 6) >> 31);
      v13[4 * v134 + 5] = v155 | ((255 - v155) >> 31);
      v156 = ((int)(v152 + v154 - v147 * v150) >> 6) & (-((int)(v152 + v154 - v147 * v150) >> 6) >> 31);
      v13[4 * v134 + 6] = v156 | ((255 - v156) >> 31);
      v13[4 * v134 + 7] = -1;
      v134 += 2;
    }
    while ( v8 + (int)v134 < v174.m128i_i32[0] );
    src_yuy2 = (const uint8_t *)(v175.m128i_i64[0] + v178.m128i_i64[0]);
    rgb_buf = (uint8_t *)(v176.m128i_i64[0] + v173.m128i_i64[0]);
    LOBYTE(width) = v177.m128i_i8[0];
  }
  if ( (width & 1) != 0 )
  {
    v157 = src_yuy2[1];
    v158 = src_yuy2[3];
    v159 = yuvconstants->kUVToG[0];
    v160 = yuvconstants->kUVToG[1];
    v161 = yuvconstants->kUVToR[1];
    v162 = yuvconstants->kUVBiasG[0];
    v163 = yuvconstants->kUVBiasR[0];
    v164 = (257 * (unsigned int)*src_yuy2 * yuvconstants->kYToRgb[0]) >> 16;
    v165 = ((int)(v164 + yuvconstants->kUVBiasB[0] - v157 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v164 + yuvconstants->kUVBiasB[0] - v157 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v165 | ((255 - v165) >> 31);
    v166 = (int)(v164 + v162 - (v157 * v159 + v158 * v160)) >> 6;
    rgb_buf[1] = v166 & (-v166 >> 31) | ((255 - (v166 & (-v166 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v164 + v163 - v158 * v161) >> 6) & (-((int)(v164 + v163 - v158 * v161) >> 6) >> 31)
               | ((255 - (((int)(v164 + v163 - v158 * v161) >> 6) & (-((int)(v164 + v163 - v158 * v161) >> 6) >> 31))) >> 31);
    rgb_buf[3] = -1;
  }
}


// Address: 0x250d0f0 | Name: UYVYToARGBRow_C
// local variable allocation has failed, the output may be wrong!
void __fastcall UYVYToARGBRow_C(const uint8_t *src_uyvy, uint8_t *rgb_buf, const YuvConstants *yuvconstants, int width)
{
  __m128i v4; // xmm3
  __int64 v5; // r9
  __int64 v6; // r11
  int v7; // r10d
  uint8_t *v8; // rbp
  bool v9; // bl
  bool v10; // bp
  const uint8_t *v11; // r8
  uint8_t *v12; // r15
  __int64 v13; // rbp
  __int64 v14; // r11
  __int64 v15; // rbx
  __m128i si128; // xmm15
  __m128i v17; // xmm12
  __m128i v18; // xmm9
  __m128i v19; // xmm8
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  __m128i v26; // xmm0
  __m128i v27; // xmm2
  __m128i v28; // xmm0
  __m128i v29; // xmm4
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  __m128i v32; // xmm2
  __m128i v33; // xmm7
  __m128i v34; // xmm1
  __m128i v35; // xmm0
  __m128i v36; // xmm2
  __m128i v37; // xmm10
  __m128i v38; // xmm10
  __m128i v39; // xmm5
  __m128i v40; // xmm2
  __m128i v41; // xmm6
  __m128i v42; // xmm3
  __m128i v43; // xmm2
  __m128i v44; // xmm0
  __m128i v45; // xmm11
  __m128i v46; // xmm13
  __m128i v47; // xmm2
  __m128i v48; // xmm11
  __m128i v49; // xmm0
  __m128i v50; // xmm5
  __m128i v51; // xmm11
  __m128i v52; // xmm11
  __m128i v53; // xmm2
  __m128i v54; // xmm11
  __m128i v55; // xmm13
  __m128i v56; // xmm11
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  __m128i v59; // xmm4
  __m128i v60; // xmm8
  __m128i v61; // xmm10
  __m128i v62; // xmm2
  __m128i v63; // xmm0
  __m128i v64; // xmm8
  __m128i v65; // xmm9
  __m128i v66; // xmm8
  __m128i v67; // xmm2
  __m128i v68; // xmm0
  __m128i v69; // xmm4
  __m128i v70; // xmm0
  __m128i v71; // xmm11
  __m128i v72; // xmm0
  __m128i v73; // xmm4
  __m128i v74; // xmm11
  __m128i v75; // xmm4
  __m128i v76; // xmm4
  __m128i v77; // xmm0
  __m128i v78; // xmm4
  __m128i v79; // xmm2
  __m128i v80; // xmm4
  __m128i v81; // xmm0
  __m128i v82; // xmm13
  __m128i v83; // xmm10
  __m128i v84; // xmm13
  __m128i v85; // xmm7
  __m128i v86; // xmm1
  __m128i v87; // xmm2
  __m128i v88; // xmm4
  __m128i v89; // xmm1
  __m128i v90; // xmm4
  __m128i v91; // xmm0
  __m128i v92; // xmm2
  __m128i v93; // xmm4
  __m128i v94; // xmm0
  __m128i v95; // xmm4
  __m128i v96; // xmm14
  __m128i v97; // xmm7
  __m128i v98; // xmm4
  __m128i v99; // xmm7
  __m128i v100; // xmm6
  __m128i v101; // xmm3
  __m128i v102; // xmm0
  __m128i v103; // xmm2
  __m128i v104; // xmm3
  __m128i v105; // xmm9
  __m128i v106; // xmm8
  __m128i v107; // xmm0
  __m128i v108; // xmm2
  __m128i v109; // xmm6
  __m128i v110; // xmm4
  __m128i v111; // xmm7
  __m128i v112; // xmm0
  __m128i v113; // xmm2
  __m128i v114; // xmm4
  __int64 v115; // rbp
  int v116; // r14d
  int v117; // r12d
  int v118; // r9d
  int v119; // eax
  int v120; // r13d
  int v121; // ecx
  unsigned int v122; // ebx
  int v123; // edi
  int v124; // r11d
  int v125; // ecx
  int v126; // eax
  int v127; // r14d
  int v128; // r12d
  int v129; // r9d
  int v130; // r11d
  int v131; // r13d
  int v132; // ecx
  unsigned int v133; // ebx
  int v134; // eax
  uint8_t v135; // si
  int v136; // eax
  int v137; // esi
  int v138; // ecx
  int v139; // r10d
  int v140; // r8d
  int v141; // r14d
  int v142; // r15d
  int v143; // r9d
  int v144; // ebx
  int v145; // eax
  unsigned int v146; // edi
  int v147; // edx
  int v148; // ebx
  __m128i v149; // [rsp+0h] [rbp-E8h]
  __m128i v150; // [rsp+10h] [rbp-D8h]
  __m128i v151; // [rsp+20h] [rbp-C8h]
  __m128i v152; // [rsp+30h] [rbp-B8h]
  __m128i v153; // [rsp+40h] [rbp-A8h]
  __m128i v154; // [rsp+50h] [rbp-98h]
  __m128i v155; // [rsp+60h] [rbp-88h] BYREF
  __m128i v156; // [rsp+70h] [rbp-78h]
  __m128i v157; // [rsp+80h] [rbp-68h]
  __m128i v158; // [rsp+90h] [rbp-58h]
  __m128i v159; // [rsp+A0h] [rbp-48h]
  __int64 v160; // [rsp+B0h] [rbp-38h]

  if ( width >= 2 )
  {
    v5 = (unsigned int)(width - 2) >> 1;
    v6 = (unsigned int)(v5 + 1);
    v7 = 0;
    if ( (unsigned int)v6 < 9
      || (v8 = &rgb_buf[8 * v5 + 8],
          v9 = v8 > src_uyvy,
          v10 = v8 > (uint8_t *)yuvconstants->kYToRgb,
          v9 && &src_uyvy[4 * v5 + 4] > rgb_buf) )
    {
      v11 = src_uyvy;
      v12 = rgb_buf;
    }
    else
    {
      v11 = src_uyvy;
      v12 = rgb_buf;
      if ( !v10 || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v13 = 8;
        if ( (((_BYTE)v5 + 1) & 7) != 0 )
          v13 = ((_BYTE)v5 + 1) & 7;
        v14 = v6 - v13;
        v7 = 2 * v14;
        v11 = &src_uyvy[4 * v14];
        v12 = &rgb_buf[8 * v14];
        v15 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v17 = _mm_cvtsi32_si128(0xFFu);
        do
        {
          v18 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v15]);
          v19 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v15 + 16]);
          v20 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v4,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                      0)),
                  0x10u);
          v21 = _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                  0);
          v159 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
          v158 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
          v22 = _mm_unpacklo_epi32(
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v158, 232), 237),
                  _mm_shufflelo_epi16(_mm_shuffle_epi32(v159, 232), 237));
          v23 = _mm_packus_epi16(v22, v22);
          v157 = _mm_unpackhi_epi8(v19, (__m128i)0LL);
          v156 = _mm_unpacklo_epi8(v19, (__m128i)0LL);
          v24 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    v23,
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_unpacklo_epi32(
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v156, 232), 212),
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v157, 232), 212)),
                        v23),
                      229)),
                  (__m128i)0LL);
          v155 = v21;
          v25 = _mm_mulhi_epi16(v24, v21);
          v26 = _mm_mullo_epi16(v24, v21);
          v27 = _mm_unpacklo_epi16(v26, v25);
          v28 = _mm_unpackhi_epi16(v26, v25);
          v29 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v30 = _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v28, v29), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v29), 232));
          v31 = _mm_shuffle_epi32(v27, 245);
          v32 = _mm_mul_epu32(v27, v29);
          v33 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(_mm_shuffle_epi32(v32, 232), _mm_shuffle_epi32(_mm_mul_epu32(v31, v29), 232)),
                  0x10u);
          v34 = _mm_srli_epi32(v30, 0x10u);
          v35 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v36 = _mm_srai_epi16(_mm_unpacklo_epi8(v32, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v35, v35), 0)), 8u);
          v37 = _mm_packus_epi16(_mm_and_si128(v18, si128), _mm_and_si128(v19, si128));
          v38 = _mm_unpacklo_epi8(_mm_packus_epi16(v37, v37), (__m128i)0LL);
          v39 = _mm_mulhi_epi16(v36, v38);
          v40 = _mm_mullo_epi16(v36, v38);
          v41 = _mm_sub_epi32(v20, _mm_unpacklo_epi16(v40, v39));
          v42 = _mm_sub_epi32(v20, _mm_unpackhi_epi16(v40, v39));
          v43 = _mm_srai_epi32(_mm_add_epi32(v41, v33), 6u);
          v44 = _mm_srai_epi32(_mm_add_epi32(v42, v34), 6u);
          v45 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v44), 0x1Fu), v44);
          v46 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v43), 0x1Fu), v43);
          v47 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v45), 0x1Fu), v45);
          v48 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v49 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v50 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v46), 0x1Fu), v46), si128),
                  _mm_and_si128(v47, si128));
          v51 = _mm_unpacklo_epi8(v48, v48);
          v52 = _mm_srai_epi16(_mm_unpacklo_epi8(v51, _mm_shufflelo_epi16(v51, 0)), 8u);
          v53 = _mm_mulhi_epi16(v52, v38);
          v54 = _mm_mullo_epi16(v52, v38);
          v55 = _mm_unpacklo_epi16(v54, v53);
          v56 = _mm_unpackhi_epi16(v54, v53);
          v57 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v49, v49), 0);
          v58 = _mm_srai_epi16(_mm_unpacklo_epi8(v57, v57), 8u);
          v59 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          v60 = _mm_and_si128(v19, v59);
          v61 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    _mm_packus_epi16(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v59), 231), 231),
                          232),
                        177),
                      v58),
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_shufflehi_epi16(
                          _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v60, 231), 231), 36),
                          27),
                        v58),
                      229)),
                  (__m128i)0LL);
          v62 = _mm_mulhi_epi16(v58, v61);
          v63 = _mm_mullo_epi16(v58, v61);
          v64 = _mm_srai_epi32(
                  _mm_unpacklo_epi16(
                    v60,
                    _mm_shuffle_epi32(
                      _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]), 224),
                      0)),
                  0x10u);
          v65 = _mm_sub_epi32(v64, _mm_add_epi32(_mm_unpacklo_epi16(v63, v62), v55));
          v66 = _mm_sub_epi32(v64, _mm_add_epi32(_mm_unpackhi_epi16(v63, v62), v56));
          v67 = _mm_srai_epi32(_mm_add_epi32(v65, v33), 6u);
          v68 = _mm_srai_epi32(_mm_add_epi32(v66, v34), 6u);
          v69 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v68), 0x1Fu), v68);
          v70 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v67), 0x1Fu), v67);
          v71 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v70), 0x1Fu), v70);
          v72 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v69), 0x1Fu), v69);
          v73 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v74 = _mm_packus_epi16(_mm_and_si128(v71, si128), _mm_and_si128(v72, si128));
          v75 = _mm_unpacklo_epi8(v73, v73);
          v76 = _mm_srai_epi16(_mm_unpacklo_epi8(v75, _mm_shufflelo_epi16(v75, 0)), 8u);
          v77 = _mm_mulhi_epi16(v76, v61);
          v78 = _mm_mullo_epi16(v76, v61);
          v79 = _mm_unpackhi_epi16(v78, v77);
          v80 = _mm_unpacklo_epi16(v78, v77);
          v81 = _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasR[0]), 224),
                  0);
          v82 = _mm_srai_epi32(_mm_unpacklo_epi16(v55, v81), 0x10u);
          v83 = _mm_sub_epi32(v82, v80);
          v84 = _mm_sub_epi32(v82, v79);
          v85 = _mm_srai_epi32(_mm_add_epi32(v33, v83), 6u);
          v86 = _mm_srai_epi32(_mm_add_epi32(v34, v84), 6u);
          v87 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v86), 0x1Fu), v86);
          v88 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v85), 0x1Fu), v85);
          v89 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v88), 0x1Fu), v88), si128),
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v87), 0x1Fu), v87), si128));
          v90 = _mm_unpacklo_epi8(
                  _mm_unpacklo_epi32(
                    _mm_packus_epi16(
                      _mm_unpacklo_epi32(
                        _mm_shufflelo_epi16(_mm_shuffle_epi32(v158, 231), 231),
                        _mm_shufflelo_epi16(_mm_shuffle_epi32(v159, 231), 231)),
                      v81),
                    _mm_shuffle_epi32(
                      _mm_packus_epi16(
                        _mm_unpacklo_epi32(
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v156, 231), 116),
                          _mm_shufflelo_epi16(_mm_shuffle_epi32(v157, 231), 116)),
                        v81),
                      229)),
                  (__m128i)xmmword_3E5050);
          v91 = _mm_load_si128(&v155);
          v92 = _mm_mulhi_epi16(v90, v91);
          v93 = _mm_mullo_epi16(v90, v91);
          v94 = _mm_unpacklo_epi16(v93, v92);
          v95 = _mm_unpackhi_epi16(v93, v92);
          v96 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v97 = _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v95, v96), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v95, 245), v96), 232));
          v98 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v94, v96), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v94, 245), v96), 232)),
                  0x10u);
          v99 = _mm_srli_epi32(v97, 0x10u);
          v100 = _mm_srai_epi32(_mm_add_epi32(v41, v98), 6u);
          v101 = _mm_srai_epi32(_mm_add_epi32(v42, v99), 6u);
          v102 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v101), 0x1Fu), v101);
          v103 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v100), 0x1Fu), v100);
          v104 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v103), 0x1Fu), v103), si128),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v102), 0x1Fu), v102), si128));
          v105 = _mm_srai_epi32(_mm_add_epi32(v65, v98), 6u);
          v106 = _mm_srai_epi32(_mm_add_epi32(v66, v99), 6u);
          v107 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
          v108 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v105), 0x1Fu), v105);
          v109 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v108), 0x1Fu), v108), si128),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v107), 0x1Fu), v107), si128));
          v110 = _mm_srai_epi32(_mm_add_epi32(v98, v83), 6u);
          v111 = _mm_srai_epi32(_mm_add_epi32(v99, v84), 6u);
          v112 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v111), 0x1Fu), v111);
          v113 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v110), 0x1Fu), v110);
          v153 = _mm_packus_epi16(v89, v89);
          v114 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v113), 0x1Fu), v113), si128),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v112), 0x1Fu), v112), si128));
          v151 = _mm_packus_epi16(v114, v114);
          v149 = _mm_packus_epi16(v109, v109);
          v150 = _mm_packus_epi16(v104, v104);
          v154 = _mm_packus_epi16(v74, v74);
          v152 = _mm_packus_epi16(v50, v50);
          v4 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[6]), v17);
          *(__m128i *)&rgb_buf[8 * v15 + 48] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u8[6]),
                                                       _mm_cvtsi32_si128(v154.m128i_u8[6])),
                                                     v4),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u8[6]),
                                                       _mm_cvtsi32_si128(v149.m128i_u8[6])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[6]), v17))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u8[7]),
                                                       _mm_cvtsi32_si128(v154.m128i_u8[7])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[7]), v17)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u8[7]),
                                                       _mm_cvtsi32_si128(v149.m128i_u8[7])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[7]), v17))));
          *(__m128i *)&rgb_buf[8 * v15 + 32] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u32[1]),
                                                       _mm_cvtsi32_si128(v154.m128i_u32[1])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u32[1]), v17)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u32[1]),
                                                       _mm_cvtsi32_si128(v149.m128i_u32[1])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u32[1]), v17))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u8[5]),
                                                       _mm_cvtsi32_si128(v154.m128i_u8[5])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[5]), v17)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u8[5]),
                                                       _mm_cvtsi32_si128(v149.m128i_u8[5])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[5]), v17))));
          *(__m128i *)&rgb_buf[8 * v15 + 16] = _mm_unpacklo_epi64(
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u8[2]),
                                                       _mm_cvtsi32_si128(v154.m128i_u8[2])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[2]), v17)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u8[2]),
                                                       _mm_cvtsi32_si128(v149.m128i_u8[2])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[2]), v17))),
                                                 _mm_unpacklo_epi32(
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v152.m128i_u8[3]),
                                                       _mm_cvtsi32_si128(v154.m128i_u8[3])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[3]), v17)),
                                                   _mm_unpacklo_epi16(
                                                     _mm_unpacklo_epi8(
                                                       _mm_cvtsi32_si128(v150.m128i_u8[3]),
                                                       _mm_cvtsi32_si128(v149.m128i_u8[3])),
                                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[3]), v17))));
          *(__m128i *)&rgb_buf[8 * v15] = _mm_unpacklo_epi64(
                                            _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v152, v154),
                                                _mm_unpacklo_epi8(v153, v17)),
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v150, v149),
                                                _mm_unpacklo_epi8(v151, v17))),
                                            _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(
                                                  _mm_cvtsi32_si128(v152.m128i_u8[1]),
                                                  _mm_cvtsi32_si128(v154.m128i_u8[1])),
                                                _mm_unpacklo_epi8(_mm_cvtsi32_si128(v153.m128i_u8[1]), v17)),
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(
                                                  _mm_cvtsi32_si128(v150.m128i_u8[1]),
                                                  _mm_cvtsi32_si128(v149.m128i_u8[1])),
                                                _mm_unpacklo_epi8(_mm_cvtsi32_si128(v151.m128i_u8[1]), v17))));
          v15 += 8;
        }
        while ( v14 != v15 );
      }
    }
    v157.m128i_i64[0] = (__int64)src_uyvy;
    v158.m128i_i64[0] = (__int64)rgb_buf;
    v156.m128i_i64[0] = *(_QWORD *)&width;
    v159.m128i_i32[0] = width - 1;
    v160 = 4 * v5 + 4;
    v155.m128i_i64[0] = 8 * v5 + 8;
    v115 = 0;
    do
    {
      v116 = v11[2 * v115];
      v117 = v11[2 * v115 + 2];
      v118 = yuvconstants->kUVToG[0];
      v119 = yuvconstants->kUVToG[1];
      v120 = yuvconstants->kUVToR[1];
      v121 = yuvconstants->kUVBiasG[0];
      v122 = (257 * (unsigned int)v11[2 * v115 + 1] * yuvconstants->kYToRgb[0]) >> 16;
      v123 = ((int)(v122 + yuvconstants->kUVBiasB[0] - v116 * yuvconstants->kUVToB[0]) >> 6)
           & (-((int)(v122 + yuvconstants->kUVBiasB[0] - v116 * yuvconstants->kUVToB[0]) >> 6) >> 31);
      v124 = yuvconstants->kUVBiasR[0];
      v12[4 * v115] = v123 | ((255 - v123) >> 31);
      v125 = (int)(v122 + v121 - (v116 * v118 + v117 * v119)) >> 6;
      v12[4 * v115 + 1] = v125 & (-v125 >> 31) | ((255 - (v125 & (-v125 >> 31))) >> 31);
      v126 = ((int)(v122 + v124 - v117 * v120) >> 6) & (-((int)(v122 + v124 - v117 * v120) >> 6) >> 31);
      v12[4 * v115 + 2] = v126 | ((255 - v126) >> 31);
      v12[4 * v115 + 3] = -1;
      v127 = v11[2 * v115];
      v128 = v11[2 * v115 + 2];
      v129 = yuvconstants->kUVToG[0];
      v130 = yuvconstants->kUVToG[1];
      v131 = yuvconstants->kUVToR[1];
      v132 = yuvconstants->kUVBiasG[0];
      v133 = (257 * (unsigned int)v11[2 * v115 + 3] * yuvconstants->kYToRgb[0]) >> 16;
      v134 = ((int)(v133 + yuvconstants->kUVBiasB[0] - v127 * yuvconstants->kUVToB[0]) >> 6)
           & (-((int)(v133 + yuvconstants->kUVBiasB[0] - v127 * yuvconstants->kUVToB[0]) >> 6) >> 31);
      v135 = v134 | ((255 - v134) >> 31);
      v136 = yuvconstants->kUVBiasR[0];
      v12[4 * v115 + 4] = v135;
      v137 = ((int)(v133 + v132 - (v127 * v129 + v128 * v130)) >> 6)
           & (-((int)(v133 + v132 - (v127 * v129 + v128 * v130)) >> 6) >> 31);
      v12[4 * v115 + 5] = v137 | ((255 - v137) >> 31);
      v138 = ((int)(v133 + v136 - v128 * v131) >> 6) & (-((int)(v133 + v136 - v128 * v131) >> 6) >> 31);
      v12[4 * v115 + 6] = v138 | ((255 - v138) >> 31);
      v12[4 * v115 + 7] = -1;
      v115 += 2;
    }
    while ( v7 + (int)v115 < v159.m128i_i32[0] );
    src_uyvy = (const uint8_t *)(v160 + v157.m128i_i64[0]);
    rgb_buf = (uint8_t *)(v155.m128i_i64[0] + v158.m128i_i64[0]);
    LOBYTE(width) = v156.m128i_i8[0];
  }
  if ( (width & 1) != 0 )
  {
    v139 = *src_uyvy;
    v140 = src_uyvy[2];
    v141 = yuvconstants->kUVToG[0];
    v142 = yuvconstants->kUVToG[1];
    v143 = yuvconstants->kUVToR[1];
    v144 = yuvconstants->kUVBiasG[0];
    v145 = yuvconstants->kUVBiasR[0];
    v146 = (257 * (unsigned int)src_uyvy[1] * yuvconstants->kYToRgb[0]) >> 16;
    v147 = ((int)(v146 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v146 + yuvconstants->kUVBiasB[0] - v139 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    *rgb_buf = v147 | ((255 - v147) >> 31);
    v148 = (int)(v146 + v144 - (v139 * v141 + v140 * v142)) >> 6;
    rgb_buf[1] = v148 & (-v148 >> 31) | ((255 - (v148 & (-v148 >> 31))) >> 31);
    rgb_buf[2] = ((int)(v146 + v145 - v140 * v143) >> 6) & (-((int)(v146 + v145 - v140 * v143) >> 6) >> 31)
               | ((255 - (((int)(v146 + v145 - v140 * v143) >> 6) & (-((int)(v146 + v145 - v140 * v143) >> 6) >> 31))) >> 31);
    rgb_buf[3] = -1;
  }
}


// Address: 0x250dda0 | Name: I422ToRGBARow_C
void __fastcall I422ToRGBARow_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *rgb_buf,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i v6; // xmm6
  __m128i v7; // xmm13
  __int64 v8; // rbx
  __int64 v9; // rax
  __int32 v10; // ebp
  const uint8_t *v11; // r11
  const uint8_t *v12; // r15
  const uint8_t *v13; // r9
  uint8_t *v14; // r12
  __int64 v15; // r13
  __int64 v16; // r10
  __int64 v17; // r14
  __m128i v18; // xmm7
  __m128i v19; // xmm10
  __m128i v20; // xmm12
  __m128i v21; // xmm8
  unsigned int v22; // edx
  __m128i v23; // xmm1
  __m128i v24; // xmm6
  __m128i v25; // xmm2
  __m128i v26; // xmm1
  __m128i v27; // xmm2
  __m128i v28; // xmm6
  __m128i v29; // xmm4
  __m128i v30; // xmm2
  __m128i si128; // xmm0
  __m128i v32; // xmm9
  __m128i v33; // xmm5
  __m128i v34; // xmm1
  __m128i v35; // xmm2
  __m128i v36; // xmm4
  __m128i v37; // xmm4
  __m128i v38; // xmm4
  __m128i v39; // xmm1
  __m128i v40; // xmm10
  __m128i v41; // xmm2
  __m128i v42; // xmm4
  __m128i v43; // xmm1
  __m128i v44; // xmm14
  __m128i v45; // xmm9
  __m128i v46; // xmm6
  __m128i v47; // xmm5
  __m128i v48; // xmm4
  __m128i v49; // xmm0
  __m128i v50; // xmm3
  __m128i v51; // xmm5
  __m128i v52; // xmm4
  __m128i v53; // xmm2
  __m128i v54; // xmm3
  __m128i v55; // xmm11
  __m128i v56; // xmm0
  __m128i v57; // xmm4
  __m128i v58; // xmm3
  __m128i v59; // xmm4
  __m128i v60; // xmm10
  __m128i v61; // xmm13
  __m128i v62; // xmm12
  __m128i v63; // xmm4
  __m128i v64; // xmm11
  __m128i v65; // xmm13
  __m128i v66; // xmm3
  __m128i v67; // xmm0
  __m128i v68; // xmm3
  __m128i v69; // xmm15
  __m128i v70; // xmm8
  __m128i v71; // xmm0
  __m128i v72; // xmm2
  __m128i v73; // xmm2
  __m128i v74; // xmm8
  __m128i v75; // xmm2
  __m128i v76; // xmm4
  __m128i v77; // xmm10
  __m128i v78; // xmm4
  __m128i v79; // xmm13
  __m128i v80; // xmm2
  __m128i v81; // xmm11
  __m128i v82; // xmm1
  __m128i v83; // xmm9
  __m128i v84; // xmm8
  __m128i v85; // xmm9
  __m128i v86; // xmm7
  __m128i v87; // xmm2
  __m128i v88; // xmm1
  __m128i v89; // xmm7
  __m128i v90; // xmm2
  __m128i v91; // xmm7
  __m128i v92; // xmm12
  __m128i v93; // xmm1
  __m128i v94; // xmm11
  __m128i v95; // xmm4
  __m128i v96; // xmm12
  __m128i v97; // xmm6
  __m128i v98; // xmm7
  __m128i v99; // xmm14
  __m128i v100; // xmm6
  __m128i v101; // xmm10
  __m128i v102; // xmm15
  __m128i v103; // xmm0
  __m128i v104; // xmm2
  __m128i v105; // xmm6
  __m128i v106; // xmm11
  __m128i v107; // xmm1
  __m128i v108; // xmm4
  __m128i v109; // xmm14
  __m128i v110; // xmm3
  __m128i v111; // xmm2
  __m128i v112; // xmm6
  __m128i v113; // xmm0
  __m128i v114; // xmm13
  __m128i v115; // xmm7
  __m128i v116; // xmm4
  __m128i v117; // xmm11
  __m128i v118; // xmm5
  __int64 v119; // r10
  int v120; // edi
  int v121; // r14d
  int v122; // eax
  int v123; // ecx
  int v124; // ebp
  const uint8_t *v125; // r9
  const uint8_t *v126; // r15
  int v127; // r12d
  unsigned int v128; // ebx
  int v129; // esi
  uint8_t v130; // dl
  int v131; // esi
  int v132; // r12d
  int v133; // eax
  int v134; // edx
  int v135; // r11d
  int v136; // r14d
  int v137; // eax
  int v138; // ecx
  int v139; // r12d
  int v140; // esi
  unsigned int v141; // ebx
  int v142; // edx
  int v143; // edi
  int v144; // eax
  int v145; // esi
  __int32 v146; // ebp
  int v147; // r11d
  int v148; // r9d
  int v149; // r14d
  int v150; // r15d
  int v151; // r10d
  int v152; // ebp
  int v153; // eax
  unsigned int v154; // edx
  int v155; // esi
  int v156; // ebp
  const uint8_t *v157; // [rsp+0h] [rbp-140h]
  const uint8_t *v158; // [rsp+8h] [rbp-138h]
  uint8_t *v159; // [rsp+10h] [rbp-130h]
  __m128i v160; // [rsp+18h] [rbp-128h]
  __m128i v161; // [rsp+38h] [rbp-108h]
  __m128i v162; // [rsp+48h] [rbp-F8h]
  __m128i v163; // [rsp+58h] [rbp-E8h]
  __m128i v164; // [rsp+68h] [rbp-D8h]
  const uint8_t *v165; // [rsp+80h] [rbp-C0h]
  uint8_t *v166; // [rsp+88h] [rbp-B8h]
  int v167; // [rsp+90h] [rbp-B0h]
  __m128i v168; // [rsp+98h] [rbp-A8h] BYREF
  __m128i v169; // [rsp+A8h] [rbp-98h]
  __m128i v170; // [rsp+B8h] [rbp-88h]
  __int64 v171; // [rsp+D0h] [rbp-70h]
  __int64 v172; // [rsp+D8h] [rbp-68h]
  __int64 v173; // [rsp+E0h] [rbp-60h]
  __int64 v174; // [rsp+E8h] [rbp-58h]
  __int64 v175; // [rsp+F0h] [rbp-50h]
  __m128i v176[4]; // [rsp+F8h] [rbp-48h] BYREF

  if ( width < 2 )
    goto LABEL_16;
  v8 = (unsigned int)(width - 2) >> 1;
  v9 = (width - 2) & 0xFFFFFFFE;
  v10 = 0;
  v166 = rgb_buf;
  v165 = src_v;
  v158 = src_u;
  v157 = src_y;
  v175 = v8;
  v174 = 8 * v8 + 8;
  v173 = v8 + 1;
  v172 = v9 + 2;
  v167 = width;
  if ( (unsigned int)(v8 + 1) >= 8 )
  {
    v171 = (unsigned int)(v8 + 1);
    v14 = &rgb_buf[8 * v8 + 8];
    if ( v14 > src_y && &src_y[v9 + 2] > rgb_buf
      || v14 > src_u && &src_u[v8 + 1] > rgb_buf
      || v14 > src_v && &src_v[v8 + 1] > rgb_buf )
    {
      v11 = src_y;
      v12 = src_u;
      v159 = rgb_buf;
      v13 = src_v;
      v10 = 0;
    }
    else
    {
      v11 = src_y;
      v12 = src_u;
      v159 = rgb_buf;
      v13 = src_v;
      v10 = 0;
      if ( v14 <= (uint8_t *)yuvconstants->kYToRgb || (char *)yuvconstants->kYToRgb + 1 <= (char *)rgb_buf )
      {
        v15 = v171;
        v16 = (unsigned int)v171 & 0xFFFFFFF8;
        v10 = 2 * v16;
        v11 = &src_y[2 * v16];
        v12 = &src_u[v16];
        v159 = &rgb_buf[8 * v16];
        v13 = &src_v[v16];
        v17 = 0;
        v176[0] = _mm_cvtsi32_si128(0xFFu);
        do
        {
          v18 = _mm_loadu_si128((const __m128i *)&src_y[2 * v17]);
          v19 = _mm_loadl_epi64((const __m128i *)&src_u[v17]);
          v20 = _mm_loadl_epi64((const __m128i *)&v165[v17]);
          v21 = _mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasG[0]);
          v22 = (unsigned __int16)yuvconstants->kUVBiasR[0];
          v23 = _mm_shuffle_epi32(
                  _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kUVBiasB[0]), 224),
                  0);
          v168 = _mm_shuffle_epi32(
                   _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int16)yuvconstants->kYToRgb[0]), 224),
                   0);
          v24 = _mm_unpacklo_epi16(v6, v23);
          v25 = _mm_and_si128(v18, (__m128i)xmmword_3E7F90);
          v26 = _mm_mulhi_epi16(v25, v168);
          v27 = _mm_mullo_epi16(v25, v168);
          v28 = _mm_srai_epi32(v24, 0x10u);
          v29 = _mm_unpacklo_epi16(v27, v26);
          v30 = _mm_unpackhi_epi16(v27, v26);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v32 = _mm_shuffle_epi32(_mm_mul_epu32(v30, si128), 232);
          v33 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v30, 245), si128), 232);
          v34 = _mm_shuffle_epi32(_mm_mul_epu32(v29, si128), 232);
          v35 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v29, 245), si128), 232);
          v36 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToB[0]);
          v37 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v36, v36), 0);
          v38 = _mm_srai_epi16(_mm_unpacklo_epi8(v37, v37), 8u);
          v39 = _mm_unpacklo_epi32(v34, v35);
          v40 = _mm_unpacklo_epi8(v19, (__m128i)0LL);
          v41 = _mm_mulhi_epi16(v38, v40);
          v42 = _mm_mullo_epi16(v38, v40);
          v43 = _mm_srli_epi32(v39, 0x10u);
          v44 = _mm_sub_epi32(v28, _mm_unpacklo_epi16(v42, v41));
          v45 = _mm_srli_epi32(_mm_unpacklo_epi32(v32, v33), 0x10u);
          v46 = _mm_sub_epi32(v28, _mm_unpackhi_epi16(v42, v41));
          v47 = _mm_srai_epi32(_mm_add_epi32(v44, v43), 6u);
          v48 = _mm_srai_epi32(_mm_add_epi32(v46, v45), 6u);
          v49 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v48), 0x1Fu), v48);
          v50 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v47), 0x1Fu), v47);
          v51 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v52 = _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v49), 0x1Fu), v49), v51);
          v53 = _mm_packus_epi16(
                  _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v50), 0x1Fu), v50), v51),
                  v52);
          v170 = _mm_packus_epi16(v53, v53);
          v54 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[0]);
          v55 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToG[1]);
          v56 = _mm_shuffle_epi32(_mm_shufflelo_epi16(v21, 224), 0);
          v57 = _mm_srai_epi16(_mm_unpacklo_epi8(v52, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v54, v54), 0)), 8u);
          v58 = _mm_mulhi_epi16(v57, v40);
          v59 = _mm_mullo_epi16(v57, v40);
          v60 = _mm_unpacklo_epi16(v59, v58);
          v61 = _mm_srai_epi16(_mm_unpacklo_epi8(v7, _mm_shufflelo_epi16(_mm_unpacklo_epi8(v55, v55), 0)), 8u);
          v62 = _mm_unpacklo_epi8(v20, (__m128i)xmmword_3E5050);
          v63 = _mm_unpackhi_epi16(v59, v58);
          v64 = _mm_mulhi_epi16(v61, v62);
          v65 = _mm_mullo_epi16(v61, v62);
          v66 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v22), 224), 0);
          v67 = _mm_srai_epi32(_mm_unpacklo_epi16(v56, v56), 0x10u);
          v68 = _mm_srai_epi32(_mm_unpacklo_epi16(v66, v66), 0x10u);
          v69 = _mm_sub_epi32(v67, _mm_add_epi32(_mm_unpacklo_epi16(v65, v64), v60));
          v70 = _mm_cvtsi32_si128((unsigned __int8)yuvconstants->kUVToR[1]);
          v71 = _mm_sub_epi32(v67, _mm_add_epi32(_mm_unpackhi_epi16(v65, v64), v63));
          v72 = _mm_shufflelo_epi16(_mm_unpacklo_epi8(v70, v70), 0);
          v73 = _mm_srai_epi16(_mm_unpacklo_epi8(v72, v72), 8u);
          v74 = _mm_mulhi_epi16(v73, v62);
          v75 = _mm_mullo_epi16(v73, v62);
          v76 = _mm_srai_epi32(_mm_add_epi32(v71, v45), 6u);
          v77 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v76), 0x1Fu), v76);
          v78 = _mm_unpackhi_epi16(v75, v74);
          v79 = _mm_sub_epi32(v68, _mm_unpacklo_epi16(v75, v74));
          v80 = _mm_srai_epi32(_mm_add_epi32(v69, v43), 6u);
          v169 = _mm_sub_epi32(v68, v78);
          v81 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v80), 0x1Fu), v80);
          v82 = _mm_srai_epi32(_mm_add_epi32(v43, v79), 6u);
          v83 = _mm_srai_epi32(_mm_add_epi32(v45, v169), 6u);
          v84 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v83), 0x1Fu), v83);
          v85 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v82), 0x1Fu), v82);
          v86 = _mm_srli_epi16(v18, 8u);
          v87 = _mm_load_si128(&v168);
          v88 = _mm_mulhi_epi16(v86, v87);
          v89 = _mm_mullo_epi16(v86, v87);
          v90 = _mm_unpacklo_epi16(v89, v88);
          v91 = _mm_unpackhi_epi16(v89, v88);
          v92 = _mm_load_si128((const __m128i *)&xmmword_3E5030);
          v93 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v81), 0x1Fu), v81);
          v94 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v90, v92), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v90, 245), v92), 232)),
                  0x10u);
          v95 = _mm_srli_epi32(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v91, v92), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v91, 245), v92), 232)),
                  0x10u);
          v96 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v77), 0x1Fu), v77);
          v97 = _mm_srai_epi32(_mm_add_epi32(v46, v95), 6u);
          v98 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v97), 0x1Fu), v97);
          v99 = _mm_srai_epi32(_mm_add_epi32(v44, v94), 6u);
          v100 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v99), 0x1Fu), v99);
          v101 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v100), 0x1Fu), v100), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v98), 0x1Fu), v98), v51));
          v163 = _mm_packus_epi16(v101, v101);
          v102 = _mm_srai_epi32(_mm_add_epi32(v69, v94), 6u);
          v103 = _mm_srai_epi32(_mm_add_epi32(v71, v95), 6u);
          v104 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v103), 0x1Fu), v103);
          v105 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v102), 0x1Fu), v102);
          v106 = _mm_srai_epi32(_mm_add_epi32(v94, v79), 6u);
          v107 = _mm_packus_epi16(_mm_and_si128(v93, v51), _mm_and_si128(v96, v51));
          v108 = _mm_srai_epi32(_mm_add_epi32(v95, v169), 6u);
          v109 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v85), 0x1Fu), v85), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v84), 0x1Fu), v84), v51));
          v110 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v105), 0x1Fu), v105), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v104), 0x1Fu), v104), v51));
          v111 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v108), 0x1Fu), v108);
          v112 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v106), 0x1Fu), v106);
          v113 = _mm_packus_epi16(
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v112), 0x1Fu), v112), v51),
                   _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v51, v111), 0x1Fu), v111), v51));
          v164 = _mm_packus_epi16(v113, v113);
          v162 = _mm_packus_epi16(v110, v110);
          v161 = _mm_packus_epi16(v109, v109);
          v160 = _mm_packus_epi16(v107, v107);
          v114 = _mm_load_si128(v176);
          v115 = _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u32[1])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u32[1]), _mm_cvtsi32_si128(v161.m128i_u32[1]))),
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u32[1])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u32[1]), _mm_cvtsi32_si128(v164.m128i_u32[1]))));
          v6 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[6]), _mm_cvtsi32_si128(v164.m128i_u8[6]));
          v116 = _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[5])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[5]), _mm_cvtsi32_si128(v161.m128i_u8[5]))),
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[5])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[5]), _mm_cvtsi32_si128(v164.m128i_u8[5]))));
          v117 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(_mm_unpacklo_epi8(v114, v170), _mm_unpacklo_epi8(v160, v161)),
                     _mm_unpacklo_epi16(_mm_unpacklo_epi8(v114, v163), _mm_unpacklo_epi8(v162, v164))),
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[1])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[1]), _mm_cvtsi32_si128(v161.m128i_u8[1]))),
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[1])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[1]), _mm_cvtsi32_si128(v164.m128i_u8[1])))));
          v118 = _mm_unpacklo_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[2])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[2]), _mm_cvtsi32_si128(v161.m128i_u8[2]))),
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[2])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[2]), _mm_cvtsi32_si128(v164.m128i_u8[2])))),
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[3])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[3]), _mm_cvtsi32_si128(v161.m128i_u8[3]))),
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[3])),
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[3]), _mm_cvtsi32_si128(v164.m128i_u8[3])))));
          v7 = _mm_unpacklo_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[6])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[6]), _mm_cvtsi32_si128(v161.m128i_u8[6]))),
                   _mm_unpacklo_epi16(_mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[6])), v6)),
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v170.m128i_u8[7])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v160.m128i_u8[7]), _mm_cvtsi32_si128(v161.m128i_u8[7]))),
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(v114, _mm_cvtsi32_si128(v163.m128i_u8[7])),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(v162.m128i_u8[7]), _mm_cvtsi32_si128(v164.m128i_u8[7])))));
          *(__m128i *)&rgb_buf[8 * v17 + 48] = v7;
          *(__m128i *)&rgb_buf[8 * v17 + 32] = _mm_unpacklo_epi64(v115, v116);
          *(__m128i *)&rgb_buf[8 * v17 + 16] = v118;
          *(__m128i *)&rgb_buf[8 * v17] = v117;
          v17 += 8;
        }
        while ( v16 != v17 );
        if ( v16 == v15 )
          goto LABEL_15;
      }
    }
  }
  else
  {
    v11 = src_y;
    v12 = src_u;
    v159 = rgb_buf;
    v13 = src_v;
  }
  v169.m128i_i32[0] = v167 - 1;
  v119 = 0;
  v168.m128i_i64[0] = (__int64)v13;
  do
  {
    v170.m128i_i32[0] = v10;
    v120 = v12[v119];
    v121 = v13[v119];
    v122 = yuvconstants->kUVToG[0];
    v123 = yuvconstants->kUVToG[1];
    v124 = yuvconstants->kUVToR[1];
    v125 = v12;
    v126 = v11;
    v127 = yuvconstants->kUVBiasG[0];
    v128 = (257 * (unsigned int)v11[2 * v119] * yuvconstants->kYToRgb[0]) >> 16;
    v129 = ((int)(v128 + yuvconstants->kUVBiasB[0] - v120 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v128 + yuvconstants->kUVBiasB[0] - v120 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v130 = v129 | ((255 - v129) >> 31);
    v131 = yuvconstants->kUVBiasR[0];
    v159[8 * v119 + 1] = v130;
    v132 = (int)(v128 + v127 - (v120 * v122 + v121 * v123)) >> 6;
    v159[8 * v119 + 2] = v132 & (-v132 >> 31) | ((255 - (v132 & (-v132 >> 31))) >> 31);
    v133 = ((int)(v128 + v131 - v121 * v124) >> 6) & (-((int)(v128 + v131 - v121 * v124) >> 6) >> 31);
    v159[8 * v119 + 3] = v133 | ((255 - v133) >> 31);
    v159[8 * v119] = -1;
    v134 = v11[2 * v119 + 1];
    v135 = v125[v119];
    v136 = *(unsigned __int8 *)(v168.m128i_i64[0] + v119);
    v137 = yuvconstants->kUVToG[0];
    v138 = yuvconstants->kUVToG[1];
    v139 = yuvconstants->kUVToR[1];
    v140 = yuvconstants->kUVBiasG[0];
    v141 = (unsigned int)(257 * v134 * yuvconstants->kYToRgb[0]) >> 16;
    v142 = ((int)(v141 + yuvconstants->kUVBiasB[0] - v135 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v141 + yuvconstants->kUVBiasB[0] - v135 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    v143 = yuvconstants->kUVBiasR[0];
    v159[8 * v119 + 5] = v142 | ((255 - v142) >> 31);
    v144 = v135 * v137;
    v11 = v126;
    v12 = v125;
    v13 = (const uint8_t *)v168.m128i_i64[0];
    v145 = (int)(v141 + v140 - (v144 + v136 * v138)) >> 6;
    v159[8 * v119 + 6] = v145 & (-v145 >> 31) | ((255 - (v145 & (-v145 >> 31))) >> 31);
    v146 = v170.m128i_i32[0];
    v159[8 * v119 + 7] = ((int)(v141 + v143 - v136 * v139) >> 6) & (-((int)(v141 + v143 - v136 * v139) >> 6) >> 31)
                       | ((255
                         - (((int)(v141 + v143 - v136 * v139) >> 6) & (-((int)(v141 + v143 - v136 * v139) >> 6) >> 31))) >> 31);
    v159[8 * v119 + 4] = -1;
    v10 = v146 + 2;
    ++v119;
  }
  while ( v10 < v169.m128i_i32[0] );
LABEL_15:
  src_u = &v158[v175 + 1];
  src_y = &v157[v172];
  src_v = &v165[v173];
  rgb_buf = &v166[v174];
  LOBYTE(width) = v167;
LABEL_16:
  if ( (width & 1) != 0 )
  {
    v147 = *src_u;
    v148 = *src_v;
    v149 = yuvconstants->kUVToG[0];
    v150 = yuvconstants->kUVToG[1];
    v151 = yuvconstants->kUVToR[1];
    v152 = yuvconstants->kUVBiasG[0];
    v153 = yuvconstants->kUVBiasR[0];
    v154 = (257 * (unsigned int)*src_y * yuvconstants->kYToRgb[0]) >> 16;
    v155 = ((int)(v154 + yuvconstants->kUVBiasB[0] - v147 * yuvconstants->kUVToB[0]) >> 6)
         & (-((int)(v154 + yuvconstants->kUVBiasB[0] - v147 * yuvconstants->kUVToB[0]) >> 6) >> 31);
    rgb_buf[1] = v155 | ((255 - v155) >> 31);
    v156 = (int)(v154 + v152 - (v147 * v149 + v148 * v150)) >> 6;
    rgb_buf[2] = v156 & (-v156 >> 31) | ((255 - (v156 & (-v156 >> 31))) >> 31);
    rgb_buf[3] = ((int)(v154 + v153 - v148 * v151) >> 6) & (-((int)(v154 + v153 - v148 * v151) >> 6) >> 31)
               | ((255 - (((int)(v154 + v153 - v148 * v151) >> 6) & (-((int)(v154 + v153 - v148 * v151) >> 6) >> 31))) >> 31);
    *rgb_buf = -1;
  }
}


// Address: 0x250eab0 | Name: I400ToARGBRow_C
void __fastcall I400ToARGBRow_C(const uint8_t *src_y, uint8_t *rgb_buf, int width)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r11
  int v8; // r10d
  const uint8_t *v9; // r15
  uint8_t *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rbx
  __m128i v13; // xmm9
  __m128i si128; // xmm12
  __m128i v15; // xmm13
  __m128i v16; // xmm14
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm1
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __m128i v22; // xmm2
  __m128i v23; // xmm3
  __m128i v24; // xmm2
  __m128i v25; // xmm10
  __m128i v26; // xmm6
  __m128i v27; // xmm4
  __m128i v28; // xmm3
  __m128i v29; // xmm2
  __m128i v30; // xmm7
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  __m128i v33; // xmm8
  __m128i v34; // xmm10
  __m128i v35; // xmm15
  __m128i v36; // xmm4
  __m128i v37; // xmm2
  __m128i v38; // xmm3
  __m128i v39; // xmm2
  __m128i v40; // xmm4
  __m128i v41; // xmm1
  __m128i v42; // xmm4
  __m128i v43; // xmm0
  __m128i v44; // xmm4
  __m128i v45; // xmm3
  __m128i v46; // xmm2
  __m128i v47; // xmm1
  __m128i v48; // xmm0
  __m128i v49; // xmm4
  __m128i v50; // xmm7
  __m128i v51; // xmm6
  __m128i v52; // xmm5
  __m128i v53; // xmm0
  __m128i v54; // xmm1
  __m128i v55; // xmm15
  __m128i v56; // xmm0
  __m128i v57; // xmm1
  __m128i v58; // xmm0
  __m128i v59; // xmm8
  __m128i v60; // xmm1
  __m128i v61; // xmm8
  __m128i v62; // xmm13
  __m128i v63; // xmm1
  __m128i v64; // xmm13
  __m128i v65; // xmm1
  __m128i v66; // xmm2
  __m128i v67; // xmm13
  __m128i v68; // xmm1
  __m128i v69; // xmm2
  __m128i v70; // xmm1
  __m128i v71; // xmm3
  __m128i v72; // xmm2
  __m128i v73; // xmm3
  __m128i v74; // xmm1
  __m128i v75; // xmm2
  __m128i v76; // xmm1
  __m128i v77; // xmm2
  __m128i v78; // xmm4
  __m128i v79; // xmm1
  __m128i v80; // xmm4
  __m128i v81; // xmm2
  __m128i v82; // xmm4
  __m128i v83; // xmm2
  __m128i v84; // xmm5
  __m128i v85; // xmm2
  __m128i v86; // xmm4
  __m128i v87; // xmm5
  __m128i v88; // xmm4
  __m128i v89; // xmm5
  __m128i v90; // xmm6
  __m128i v91; // xmm4
  __m128i v92; // xmm6
  __m128i v93; // xmm5
  __m128i v94; // xmm6
  __m128i v95; // xmm5
  __m128i v96; // xmm7
  __int64 v97; // rbx
  int v98; // ecx
  uint8_t v99; // al
  int v100; // ecx
  uint8_t v101; // al
  int v102; // ecx
  __m128i v103; // [rsp+0h] [rbp-48h]
  __m128i v104; // [rsp+10h] [rbp-38h]

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    v102 = ((int)(((4882229 * (unsigned int)*src_y) >> 16) - 1160) >> 6)
         & (-((int)(((4882229 * (unsigned int)*src_y) >> 16) - 1160) >> 6) >> 31);
    *rgb_buf = v102 | ((255 - v102) >> 31);
    rgb_buf[1] = v102 | ((255 - v102) >> 31);
    rgb_buf[2] = v102 | ((255 - v102) >> 31);
    rgb_buf[3] = -1;
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = (width - 2) & 0xFFFFFFFE;
  v5 = v4 + 2;
  v6 = 8 * v3 + 8;
  v7 = (unsigned int)(v3 + 1);
  v8 = 0;
  if ( (unsigned int)v7 < 0x10 )
  {
    v9 = src_y;
    v10 = rgb_buf;
LABEL_11:
    v97 = 0;
    do
    {
      v98 = ((int)(((4882229 * (unsigned int)v9[v97]) >> 16) - 1160) >> 6)
          & (-((int)(((4882229 * (unsigned int)v9[v97]) >> 16) - 1160) >> 6) >> 31);
      v99 = v98 | ((255 - v98) >> 31);
      v10[4 * v97] = v99;
      v10[4 * v97 + 1] = v99;
      v10[4 * v97 + 2] = v99;
      v10[4 * v97 + 3] = -1;
      v100 = ((int)(((4882229 * (unsigned int)v9[v97 + 1]) >> 16) - 1160) >> 6)
           & (-((int)(((4882229 * (unsigned int)v9[v97 + 1]) >> 16) - 1160) >> 6) >> 31);
      v101 = v100 | ((255 - v100) >> 31);
      v10[4 * v97 + 4] = v101;
      v10[4 * v97 + 5] = v101;
      v10[4 * v97 + 6] = v101;
      v10[4 * v97 + 7] = -1;
      v97 += 2;
    }
    while ( v8 + (int)v97 < width - 1 );
    goto LABEL_13;
  }
  if ( &src_y[v4 + 2] > rgb_buf )
  {
    v9 = src_y;
    v10 = rgb_buf;
    if ( &rgb_buf[8 * v3 + 8] > src_y )
      goto LABEL_11;
  }
  v11 = (unsigned int)v7 & 0xFFFFFFF0;
  v8 = 2 * v11;
  v9 = &src_y[2 * v11];
  v10 = &rgb_buf[8 * v11];
  v12 = 0;
  v13 = _mm_cvtsi32_si128(0xFFu);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E81D0);
  do
  {
    v15 = _mm_loadu_si128((const __m128i *)&src_y[2 * v12]);
    v16 = _mm_loadu_si128((const __m128i *)&src_y[2 * v12 + 16]);
    v17 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v18 = _mm_packus_epi16(_mm_and_si128(v15, v17), _mm_and_si128(v16, v17));
    v19 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
    v20 = _mm_unpacklo_epi16(v19, (__m128i)0LL);
    v21 = _mm_unpackhi_epi16(v19, (__m128i)0LL);
    v22 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
    v23 = _mm_unpacklo_epi16(v22, (__m128i)0LL);
    v24 = _mm_unpackhi_epi16(v22, (__m128i)0LL);
    v25 = _mm_load_si128((const __m128i *)&xmmword_3E8F40);
    v26 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v20, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v20, 245), si128), 232)),
                0x10u),
              v25),
            6u);
    v27 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v21, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v21, 245), si128), 232)),
                0x10u),
              v25),
            6u);
    v28 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v23, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v23, 245), si128), 232)),
                0x10u),
              v25),
            6u);
    v29 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v24, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v24, 245), si128), 232)),
                0x10u),
              v25),
            6u);
    v30 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v29), 0x1Fu), v29);
    v31 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v28), 0x1Fu), v28);
    v32 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v27), 0x1Fu), v27);
    v33 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v26), 0x1Fu), v26);
    v34 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v35 = _mm_packus_epi16(
            _mm_packus_epi16(
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v33), 0x1Fu), v33), v34),
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v32), 0x1Fu), v32), v34)),
            _mm_packus_epi16(
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v31), 0x1Fu), v31), v34),
              _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v30), 0x1Fu), v30), v34)));
    v36 = _mm_packus_epi16(
            _mm_unpacklo_epi64(
              _mm_shufflelo_epi16(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v15, (__m128i)0LL), 231), 231),
                  232),
                177),
              _mm_shufflelo_epi16(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v15, (__m128i)0LL), 231), 231),
                  232),
                177)),
            _mm_unpacklo_epi64(
              _mm_shufflelo_epi16(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v16, (__m128i)0LL), 231), 231),
                  232),
                177),
              _mm_shufflelo_epi16(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v16, (__m128i)0LL), 231), 231),
                  232),
                177)));
    v37 = _mm_unpacklo_epi8(v36, (__m128i)0LL);
    v38 = _mm_unpacklo_epi16(v37, (__m128i)0LL);
    v39 = _mm_unpackhi_epi16(v37, (__m128i)0LL);
    v40 = _mm_unpackhi_epi8(v36, (__m128i)0LL);
    v41 = _mm_unpacklo_epi16(v40, (__m128i)0LL);
    v42 = _mm_unpackhi_epi16(v40, (__m128i)0LL);
    v43 = _mm_srli_epi32(
            _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v42, si128), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v42, 245), si128), 232)),
            0x10u);
    v44 = _mm_load_si128((const __m128i *)&xmmword_3E8F40);
    v45 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v38, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v38, 245), si128), 232)),
                0x10u),
              v44),
            6u);
    v46 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v39, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v39, 245), si128), 232)),
                0x10u),
              v44),
            6u);
    v47 = _mm_srai_epi32(
            _mm_add_epi32(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v41, si128), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v41, 245), si128), 232)),
                0x10u),
              v44),
            6u);
    v48 = _mm_srai_epi32(_mm_add_epi32(v43, v44), 6u);
    v49 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v48), 0x1Fu), v48);
    v50 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v47), 0x1Fu), v47);
    v51 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v46), 0x1Fu), v46);
    v52 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v45), 0x1Fu), v45);
    v103 = v35;
    v104 = _mm_packus_epi16(
             _mm_packus_epi16(
               _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v52), 0x1Fu), v52), v34),
               _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v51), 0x1Fu), v51), v34)),
             _mm_packus_epi16(
               _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v50), 0x1Fu), v50), v34),
               _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v34, v49), 0x1Fu), v49), v34)));
    v53 = _mm_cvtsi32_si128(v35.m128i_u8[1]);
    v54 = _mm_cvtsi32_si128(v104.m128i_u8[1]);
    v55 = _mm_unpacklo_epi64(
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v35, v35), _mm_unpacklo_epi8(v35, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v104, v104), _mm_unpacklo_epi8(v104, v13))),
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v53, v53), _mm_unpacklo_epi8(v53, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v54, v54), _mm_unpacklo_epi8(v54, v13))));
    v56 = _mm_cvtsi32_si128(v103.m128i_u8[3]);
    v57 = _mm_cvtsi32_si128(v104.m128i_u8[3]);
    v58 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v56, v56), _mm_unpacklo_epi8(v56, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v57, v57), _mm_unpacklo_epi8(v57, v13)));
    v59 = _mm_cvtsi32_si128(v103.m128i_u8[2]);
    v60 = _mm_cvtsi32_si128(v104.m128i_u8[2]);
    v61 = _mm_unpacklo_epi64(
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v59, v59), _mm_unpacklo_epi8(v59, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v60, v60), _mm_unpacklo_epi8(v60, v13))),
            v58);
    v62 = _mm_cvtsi32_si128(v103.m128i_u32[1]);
    v63 = _mm_cvtsi32_si128(v104.m128i_u32[1]);
    v64 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v62, v62), _mm_unpacklo_epi8(v62, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v63, v63), _mm_unpacklo_epi8(v63, v13)));
    v65 = _mm_cvtsi32_si128(v103.m128i_u8[5]);
    v66 = _mm_cvtsi32_si128(v104.m128i_u8[5]);
    v67 = _mm_unpacklo_epi64(
            v64,
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v65, v65), _mm_unpacklo_epi8(v65, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v66, v66), _mm_unpacklo_epi8(v66, v13))));
    v68 = _mm_cvtsi32_si128(v103.m128i_u8[7]);
    v69 = _mm_cvtsi32_si128(v104.m128i_u8[7]);
    v70 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v68, v68), _mm_unpacklo_epi8(v68, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v69, v69), _mm_unpacklo_epi8(v69, v13)));
    v71 = _mm_cvtsi32_si128(v103.m128i_u8[6]);
    v72 = _mm_cvtsi32_si128(v104.m128i_u8[6]);
    v73 = _mm_unpacklo_epi64(
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v71, v71), _mm_unpacklo_epi8(v71, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v72, v72), _mm_unpacklo_epi8(v72, v13))),
            v70);
    v74 = _mm_cvtsi32_si128(v103.m128i_u32[2]);
    v75 = _mm_cvtsi32_si128(v104.m128i_u32[2]);
    v76 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v74, v74), _mm_unpacklo_epi8(v74, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v75, v75), _mm_unpacklo_epi8(v75, v13)));
    v77 = _mm_cvtsi32_si128(v103.m128i_u8[9]);
    v78 = _mm_cvtsi32_si128(v104.m128i_u8[9]);
    v79 = _mm_unpacklo_epi64(
            v76,
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v77, v77), _mm_unpacklo_epi8(v77, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v78, v78), _mm_unpacklo_epi8(v78, v13))));
    v80 = _mm_cvtsi32_si128(v103.m128i_u8[11]);
    v81 = _mm_cvtsi32_si128(v104.m128i_u8[11]);
    v82 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v80, v80), _mm_unpacklo_epi8(v80, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v81, v81), _mm_unpacklo_epi8(v81, v13)));
    v83 = _mm_cvtsi32_si128(v103.m128i_u8[10]);
    v84 = _mm_cvtsi32_si128(v104.m128i_u8[10]);
    v85 = _mm_unpacklo_epi64(
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v83, v83), _mm_unpacklo_epi8(v83, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v84, v84), _mm_unpacklo_epi8(v84, v13))),
            v82);
    v86 = _mm_cvtsi32_si128(v103.m128i_u32[3]);
    v87 = _mm_cvtsi32_si128(v104.m128i_u32[3]);
    v88 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v86, v86), _mm_unpacklo_epi8(v86, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v87, v87), _mm_unpacklo_epi8(v87, v13)));
    v89 = _mm_cvtsi32_si128(v103.m128i_u8[13]);
    v90 = _mm_cvtsi32_si128(v104.m128i_u8[13]);
    v91 = _mm_unpacklo_epi64(
            v88,
            _mm_unpacklo_epi32(
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v89, v89), _mm_unpacklo_epi8(v89, v13)),
              _mm_unpacklo_epi16(_mm_unpacklo_epi8(v90, v90), _mm_unpacklo_epi8(v90, v13))));
    v92 = _mm_cvtsi32_si128(v103.m128i_u8[15]);
    v93 = _mm_cvtsi32_si128(v104.m128i_u8[15]);
    v94 = _mm_unpacklo_epi32(
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v92, v92), _mm_unpacklo_epi8(v92, v13)),
            _mm_unpacklo_epi16(_mm_unpacklo_epi8(v93, v93), _mm_unpacklo_epi8(v93, v13)));
    v95 = _mm_cvtsi32_si128(v103.m128i_u8[14]);
    v96 = _mm_cvtsi32_si128(v104.m128i_u8[14]);
    *(__m128i *)&rgb_buf[8 * v12 + 112] = _mm_unpacklo_epi64(
                                            _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v95, v95),
                                                _mm_unpacklo_epi8(v95, v13)),
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(v96, v96),
                                                _mm_unpacklo_epi8(v96, v13))),
                                            v94);
    *(__m128i *)&rgb_buf[8 * v12 + 96] = v91;
    *(__m128i *)&rgb_buf[8 * v12 + 80] = v85;
    *(__m128i *)&rgb_buf[8 * v12 + 64] = v79;
    *(__m128i *)&rgb_buf[8 * v12 + 48] = v73;
    *(__m128i *)&rgb_buf[8 * v12 + 32] = v67;
    *(__m128i *)&rgb_buf[8 * v12 + 16] = v61;
    *(__m128i *)&rgb_buf[8 * v12] = v55;
    v12 += 16;
  }
  while ( v11 != v12 );
  if ( v11 != v7 )
    goto LABEL_11;
LABEL_13:
  src_y += v5;
  rgb_buf += v6;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x250f3f0 | Name: MirrorRow_C
void __fastcall MirrorRow_C(const uint8_t *src, uint8_t *dst, int width)
{
  uint8_t *v3; // r15
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rax

  v3 = (uint8_t *)&src[width - 1];
  v4 = width - 1LL;
  if ( width >= 2 )
  {
    v5 = 2;
    if ( v4 > 1 )
      v5 = width - 1LL;
    v6 = (unsigned __int64)(v5 - 1) >> 1;
    v7 = ((_BYTE)v6 + 1) & 1;
    if ( v6 )
    {
      v8 = v7 - 1 - v6;
      v9 = 0;
      v10 = 0;
      do
      {
        dst[v10] = v3[2 * v9];
        dst[v10 + 1] = v3[2 * v9 - 1];
        dst[v10 + 2] = v3[2 * v9 - 2];
        dst[v10 + 3] = v3[2 * v9 - 3];
        v10 += 4;
        v9 -= 2;
      }
      while ( v8 != v9 );
      v3 -= v10;
    }
    else
    {
      v10 = 0;
    }
    if ( v7 )
    {
      dst[v10] = *v3;
      dst[v10 | 1] = *(v3 - 1);
    }
    v3 = (uint8_t *)&src[width - 3LL - ((width - 2) & 0xFFFFFFFE)];
  }
  if ( (width & 1) != 0 )
    dst[v4] = *v3;
}


// Address: 0x250f4c0 | Name: MirrorUVRow_C
void __fastcall MirrorUVRow_C(const uint8_t *src_uv, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // r8
  const uint8_t *v5; // r11
  __int64 v6; // rax

  v4 = width - 1LL;
  v5 = &src_uv[2 * (int)v4];
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_7:
    dst_u[v4] = *v5;
    dst_v[v4] = v5[1];
    return;
  }
  v6 = 0;
  do
  {
    dst_u[v6] = *v5;
    dst_u[v6 + 1] = *(v5 - 2);
    dst_v[v6] = v5[1];
    dst_v[v6 + 1] = *(v5 - 1);
    v6 += 2;
    v5 -= 4;
  }
  while ( v6 < (int)v4 );
  v5 = &src_uv[2 * (int)v4 - 4LL - 4LL * ((unsigned int)(width - 2) >> 1)];
  if ( (width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x250f550 | Name: ARGBMirrorRow_C
void __fastcall ARGBMirrorRow_C(const uint8_t *src, uint8_t *dst, int width)
{
  const uint8_t *v3; // r11
  __int64 v4; // r9
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  const uint8_t *v10; // rdi

  v3 = &src[4 * width - 4];
  v4 = width - 1LL;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    *(_DWORD *)&dst[4 * v4] = *(_DWORD *)v3;
    return;
  }
  v5 = 2;
  if ( v4 > 1 )
    v5 = width - 1LL;
  v6 = (unsigned __int64)(v5 - 1) >> 1;
  v7 = ((_BYTE)v6 + 1) & 1;
  if ( v6 )
  {
    v8 = v7 - 1 - v6;
    v9 = 0;
    do
    {
      *(_DWORD *)&dst[4 * v9] = *(_DWORD *)v3;
      *(_DWORD *)&dst[4 * v9 + 4] = *((_DWORD *)v3 - 1);
      *(_DWORD *)&dst[4 * v9 + 8] = *((_DWORD *)v3 - 2);
      *(_DWORD *)&dst[4 * v9 + 12] = *((_DWORD *)v3 - 3);
      v3 -= 16;
      v9 += 4;
      v8 += 2LL;
    }
    while ( v8 );
  }
  else
  {
    v9 = 0;
  }
  v10 = &src[4 * v4 - 8 - 8LL * ((unsigned int)(width - 2) >> 1)];
  if ( v7 )
  {
    *(_DWORD *)&dst[4 * v9] = *(_DWORD *)v3;
    *(_DWORD *)&dst[(4 * v9) | 4] = *((_DWORD *)v3 - 1);
  }
  v3 = v10;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x250f620 | Name: SplitUVRow_C
void __fastcall SplitUVRow_C(const uint8_t *src_uv, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // r8
  __int64 v5; // r11

  v4 = width - 1LL;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_7:
    dst_u[v4] = *src_uv;
    dst_v[v4] = src_uv[1];
    return;
  }
  v5 = 0;
  do
  {
    dst_u[v5] = src_uv[2 * v5];
    dst_u[v5 + 1] = src_uv[2 * v5 + 2];
    dst_v[v5] = src_uv[2 * v5 + 1];
    dst_v[v5 + 1] = src_uv[2 * v5 + 3];
    v5 += 2;
  }
  while ( v5 < (int)v4 );
  src_uv += 4 * ((unsigned int)(width - 2) >> 1) + 4;
  if ( (width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x250f6a0 | Name: MergeUVRow_C
void __fastcall MergeUVRow_C(const uint8_t *src_u, const uint8_t *src_v, uint8_t *dst_uv, int width)
{
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r14
  __int64 v9; // r11
  uint8_t *v10; // rax
  __int64 v11; // r11

  v4 = width - 1LL;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    *dst_uv = src_u[v4];
    dst_uv[1] = src_v[v4];
    return;
  }
  v5 = 2;
  if ( (int)v4 > 1LL )
    v5 = (int)v4;
  v6 = (unsigned __int64)(v5 - 1) >> 1;
  v7 = ((_BYTE)v6 + 1) & 1;
  if ( v6 )
  {
    v8 = v7 - 1 - v6;
    v9 = 0;
    v10 = dst_uv;
    do
    {
      *v10 = src_u[v9];
      v10[1] = src_v[v9];
      v10[2] = src_u[v9 + 1];
      v10[3] = src_v[v9 + 1];
      v10[4] = src_u[v9 + 2];
      v10[5] = src_v[v9 + 2];
      v10[6] = src_u[v9 + 3];
      v10[7] = src_v[v9 + 3];
      v10 += 8;
      v9 += 4;
      v8 += 2LL;
    }
    while ( v8 );
  }
  else
  {
    v9 = 0;
    v10 = dst_uv;
  }
  if ( v7 )
  {
    *v10 = src_u[v9];
    v10[1] = src_v[v9];
    v11 = v9 | 1;
    v10[2] = src_u[v11];
    v10[3] = src_v[v11];
  }
  dst_uv += 4 * ((unsigned int)(width - 2) >> 1) + 4;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x250f7b0 | Name: SplitRGBRow_C
void __fastcall SplitRGBRow_C(const uint8_t *src_rgb, uint8_t *dst_r, uint8_t *dst_g, uint8_t *dst_b, int width)
{
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r10

  if ( width > 0 )
  {
    v5 = width & 1;
    if ( width == 1 )
    {
      v6 = 0;
      if ( !v5 )
        return;
LABEL_8:
      dst_r[v6] = *src_rgb;
      dst_g[v6] = src_rgb[1];
      dst_b[v6] = src_rgb[2];
      return;
    }
    v7 = (unsigned int)width - v5;
    v6 = 0;
    do
    {
      dst_r[v6] = *src_rgb;
      dst_g[v6] = src_rgb[1];
      dst_b[v6] = src_rgb[2];
      dst_r[v6 + 1] = src_rgb[3];
      dst_g[v6 + 1] = src_rgb[4];
      dst_b[v6 + 1] = src_rgb[5];
      src_rgb += 6;
      v6 += 2;
    }
    while ( v7 != v6 );
    if ( v5 )
      goto LABEL_8;
  }
}


// Address: 0x250f840 | Name: MergeRGBRow_C
void __fastcall MergeRGBRow_C(
        const uint8_t *src_r,
        const uint8_t *src_g,
        const uint8_t *src_b,
        uint8_t *dst_rgb,
        int width)
{
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r10

  if ( width > 0 )
  {
    v5 = width & 1;
    if ( width == 1 )
    {
      v6 = 0;
      if ( !v5 )
        return;
LABEL_8:
      *dst_rgb = src_r[v6];
      dst_rgb[1] = src_g[v6];
      dst_rgb[2] = src_b[v6];
      return;
    }
    v7 = (unsigned int)width - v5;
    v6 = 0;
    do
    {
      *dst_rgb = src_r[v6];
      dst_rgb[1] = src_g[v6];
      dst_rgb[2] = src_b[v6];
      dst_rgb[3] = src_r[v6 + 1];
      dst_rgb[4] = src_g[v6 + 1];
      dst_rgb[5] = src_b[v6 + 1];
      dst_rgb += 6;
      v6 += 2;
    }
    while ( v7 != v6 );
    if ( v5 )
      goto LABEL_8;
  }
}


// Address: 0x250f8d0 | Name: MergeUVRow_16_C
void __fastcall MergeUVRow_16_C(const uint16_t *src_u, const uint16_t *src_v, uint16_t *dst_uv, int scale, int width)
{
  int v5; // r9d
  __int64 v6; // rax

  v5 = width - 1;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_7:
    *dst_uv = scale * src_u[v5];
    dst_uv[1] = src_v[v5] * scale;
    return;
  }
  v6 = 0;
  do
  {
    dst_uv[2 * v6] = scale * src_u[v6];
    dst_uv[2 * v6 + 1] = scale * src_v[v6];
    dst_uv[2 * v6 + 2] = scale * src_u[v6 + 1];
    dst_uv[2 * v6 + 3] = scale * src_v[v6 + 1];
    v6 += 2;
  }
  while ( v6 < v5 );
  dst_uv += 4 * ((unsigned int)(width - 2) >> 1) + 4;
  if ( (width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x250f970 | Name: MultiplyRow_16_C
void __fastcall MultiplyRow_16_C(const uint16_t *src_y, uint16_t *dst_y, int scale, int width)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r9
  uint16_t *v8; // rax
  const uint16_t *v9; // rcx
  __int64 v10; // rsi
  __m128i v11; // xmm0
  unsigned __int64 v12; // r10
  __int64 v13; // rax
  __m128i v14; // xmm2
  __m128i v15; // xmm2
  __m128i v16; // xmm2

  if ( width <= 0 )
    return;
  if ( (unsigned int)width >= 0x10 && (&src_y[width] <= dst_y || &dst_y[width] <= src_y) )
  {
    v4 = width & 0xFFFFFFF0;
    v11 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(scale), 224), 0);
    if ( v4 == 16 )
    {
      v13 = 0;
    }
    else
    {
      v12 = (((unsigned __int8)((unsigned __int64)(v4 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v4 - 16) >> 4) + 1);
      v13 = 0;
      do
      {
        v14 = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13 + 8]), v11);
        *(__m128i *)&dst_y[v13] = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13]), v11);
        *(__m128i *)&dst_y[v13 + 8] = v14;
        v15 = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13 + 24]), v11);
        *(__m128i *)&dst_y[v13 + 16] = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13 + 16]), v11);
        *(__m128i *)&dst_y[v13 + 24] = v15;
        v13 += 32;
        v12 += 2LL;
      }
      while ( v12 );
      if ( (((unsigned __int8)((unsigned __int64)(v4 - 16) >> 4) + 1) & 1) == 0 )
      {
LABEL_18:
        if ( v4 == width )
          return;
        goto LABEL_6;
      }
    }
    v16 = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13 + 8]), v11);
    *(__m128i *)&dst_y[v13] = _mm_mullo_epi16(_mm_loadu_si128((const __m128i *)&src_y[v13]), v11);
    *(__m128i *)&dst_y[v13 + 8] = v16;
    goto LABEL_18;
  }
  v4 = 0;
LABEL_6:
  v5 = (unsigned int)width + ~v4;
  if ( (width & 3) != 0 )
  {
    v6 = -(__int64)(width & 3);
    do
    {
      dst_y[v4] = scale * src_y[v4];
      ++v4;
      ++v6;
    }
    while ( v6 );
  }
  if ( v5 >= 3 )
  {
    v7 = (unsigned int)width - v4;
    v8 = &dst_y[v4 + 3];
    v9 = &src_y[v4 + 3];
    v10 = 0;
    do
    {
      v8[v10 - 3] = scale * src_y[v4 + v10];
      v8[v10 - 2] = scale * v9[v10 - 2];
      v8[v10 - 1] = scale * v9[v10 - 1];
      v8[v10] = scale * v9[v10];
      v10 += 4;
    }
    while ( v7 != v10 );
  }
}


// Address: 0x250fb10 | Name: Convert16To8Row_C
void __fastcall Convert16To8Row_C(const uint16_t *src_y, uint8_t *dst_y, int scale, int width)
{
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ecx
  __int64 v8; // r10
  uint8_t *v9; // r9
  const uint16_t *v10; // rcx
  __int64 v11; // rsi
  int v12; // edi
  int v13; // eax
  __m128i v14; // xmm0
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __m128i v17; // xmm2
  __m128i si128; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm5
  __m128i v21; // xmm4
  __m128i v22; // xmm6
  __m128i v23; // xmm4
  __m128i v24; // xmm6
  __m128i v25; // xmm5
  __m128i v26; // xmm4
  __m128i v27; // xmm5
  __m128i v28; // xmm4
  __m128i v29; // xmm6
  __m128i v30; // xmm4
  __m128i v31; // xmm6
  __m128i v32; // xmm5
  __m128i v33; // xmm1
  __m128i v34; // xmm3
  __m128i v35; // xmm1
  __m128i v36; // xmm4
  __m128i v37; // xmm2
  __m128i v38; // xmm0
  __m128i v39; // xmm2
  __m128i v40; // xmm1
  __m128i v41; // xmm3

  if ( width <= 0 )
    return;
  v4 = (unsigned int)width;
  if ( (unsigned int)width >= 8 && (&src_y[width] <= (const uint16_t *)dst_y || &dst_y[width] <= (uint8_t *)src_y) )
  {
    v5 = width & 0xFFFFFFF8;
    v14 = _mm_shuffle_epi32(_mm_cvtsi32_si128(scale), 0);
    if ( v5 == 8 )
    {
      v16 = 0;
    }
    else
    {
      v15 = (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v5 - 8) >> 3) + 1);
      v16 = 0;
      v17 = _mm_shuffle_epi32(v14, 245);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      do
      {
        v19 = _mm_loadu_si128((const __m128i *)&src_y[v16]);
        v20 = _mm_unpackhi_epi16(v19, (__m128i)0LL);
        v21 = _mm_unpacklo_epi16(v19, (__m128i)0LL);
        v22 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v14, v21), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v21, 245), v17), 232));
        v23 = _mm_srai_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v14, v20), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v20, 245), v17), 232)),
                0x10u);
        v24 = _mm_srai_epi32(v22, 0x10u);
        v25 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v24), 0x1Fu), v24), si128),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v23), 0x1Fu), v23), si128));
        *(_QWORD *)&dst_y[v16] = _mm_packus_epi16(v25, v25).m128i_u64[0];
        v26 = _mm_loadu_si128((const __m128i *)&src_y[v16 + 8]);
        v27 = _mm_unpackhi_epi16(v26, (__m128i)0LL);
        v28 = _mm_unpacklo_epi16(v26, (__m128i)0LL);
        v29 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v14, v28), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v17), 232));
        v30 = _mm_srai_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v14, v27), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v27, 245), v17), 232)),
                0x10u);
        v31 = _mm_srai_epi32(v29, 0x10u);
        v32 = _mm_packus_epi16(
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v31), 0x1Fu), v31), si128),
                _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(si128, v30), 0x1Fu), v30), si128));
        *(_QWORD *)&dst_y[v16 + 8] = _mm_packus_epi16(v32, v32).m128i_u64[0];
        v16 += 16;
        v15 += 2LL;
      }
      while ( v15 );
      if ( (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_17:
        if ( v5 == v4 )
          return;
        goto LABEL_6;
      }
    }
    v33 = _mm_loadu_si128((const __m128i *)&src_y[v16]);
    v34 = _mm_unpackhi_epi16(v33, (__m128i)0LL);
    v35 = _mm_unpacklo_epi16(v33, (__m128i)0LL);
    v36 = _mm_shuffle_epi32(v14, 245);
    v37 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v14, v35), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v35, 245), v36), 232));
    v38 = _mm_srai_epi32(
            _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v14, v34), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v34, 245), v36), 232)),
            0x10u);
    v39 = _mm_srai_epi32(v37, 0x10u);
    v40 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v41 = _mm_packus_epi16(
            _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v40, v39), 0x1Fu), v39), v40),
            _mm_and_si128(_mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v40, v38), 0x1Fu), v38), v40));
    *(_QWORD *)&dst_y[v16] = _mm_packus_epi16(v41, v41).m128i_u64[0];
    goto LABEL_17;
  }
  v5 = 0;
LABEL_6:
  v6 = ~v5;
  if ( (v4 & 1) != 0 )
  {
    v7 = (scale * src_y[v5]) >> 16;
    dst_y[v5] = v7 | ((255 - v7) >> 31);
    v5 |= 1uLL;
  }
  if ( v4 + v6 )
  {
    v8 = v4 - v5;
    v9 = &dst_y[v5 + 1];
    v10 = &src_y[v5 + 1];
    v11 = 0;
    do
    {
      v12 = (scale * v10[v11 - 1]) >> 16;
      v9[v11 - 1] = v12 | ((255 - v12) >> 31);
      v13 = (scale * v10[v11]) >> 16;
      v9[v11] = v13 | ((255 - v13) >> 31);
      v11 += 2;
    }
    while ( v8 != v11 );
  }
}


// Address: 0x250fe20 | Name: Convert8To16Row_C
void __fastcall Convert8To16Row_C(const uint8_t *src_y, uint16_t *dst_y, int scale, int width)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  uint16_t *v10; // rdx
  const uint8_t *v11; // rcx
  __int64 v12; // rsi
  __m128i v13; // xmm0
  unsigned __int64 v14; // r10
  __int64 v15; // rdx
  __m128i v16; // xmm2
  __m128i v17; // xmm3
  __m128i v18; // xmm4
  __m128i v19; // xmm3
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm3
  __m128i v23; // xmm1
  __m128i v24; // xmm3
  __m128i v25; // xmm1
  __m128i v26; // xmm4

  if ( width <= 0 )
    return;
  v4 = 257 * scale;
  v5 = (unsigned int)width;
  if ( (unsigned int)width >= 8 && (&src_y[width] <= (const uint8_t *)dst_y || &dst_y[width] <= (uint16_t *)src_y) )
  {
    v6 = width & 0xFFFFFFF8;
    v13 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v4), 0);
    if ( v6 == 8 )
    {
      v15 = 0;
    }
    else
    {
      v14 = (((unsigned __int8)((unsigned __int64)(v6 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v6 - 8) >> 3) + 1);
      v15 = 0;
      v16 = _mm_shuffle_epi32(v13, 245);
      do
      {
        v17 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y[v15]), (__m128i)0LL);
        v18 = _mm_unpacklo_epi16(v17, (__m128i)0LL);
        v19 = _mm_unpackhi_epi16(v17, (__m128i)0LL);
        *(__m128i *)&dst_y[v15] = _mm_packs_epi32(
                                    _mm_srai_epi32(
                                      _mm_slli_epi32(
                                        _mm_srli_epi32(
                                          _mm_unpacklo_epi32(
                                            _mm_shuffle_epi32(_mm_mul_epu32(v13, v18), 232),
                                            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v18, 245), v16), 232)),
                                          0x10u),
                                        0x10u),
                                      0x10u),
                                    _mm_srai_epi32(
                                      _mm_slli_epi32(
                                        _mm_srli_epi32(
                                          _mm_unpacklo_epi32(
                                            _mm_shuffle_epi32(_mm_mul_epu32(v13, v19), 232),
                                            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v19, 245), v16), 232)),
                                          0x10u),
                                        0x10u),
                                      0x10u));
        v20 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y[v15 + 8]), (__m128i)0LL);
        v21 = _mm_unpacklo_epi16(v20, (__m128i)0LL);
        v22 = _mm_unpackhi_epi16(v20, (__m128i)0LL);
        *(__m128i *)&dst_y[v15 + 8] = _mm_packs_epi32(
                                        _mm_srai_epi32(
                                          _mm_slli_epi32(
                                            _mm_srli_epi32(
                                              _mm_unpacklo_epi32(
                                                _mm_shuffle_epi32(_mm_mul_epu32(v13, v21), 232),
                                                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v21, 245), v16), 232)),
                                              0x10u),
                                            0x10u),
                                          0x10u),
                                        _mm_srai_epi32(
                                          _mm_slli_epi32(
                                            _mm_srli_epi32(
                                              _mm_unpacklo_epi32(
                                                _mm_shuffle_epi32(_mm_mul_epu32(v13, v22), 232),
                                                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v22, 245), v16), 232)),
                                              0x10u),
                                            0x10u),
                                          0x10u));
        v15 += 16;
        v14 += 2LL;
      }
      while ( v14 );
      if ( (((unsigned __int8)((unsigned __int64)(v6 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_18:
        if ( v6 == v5 )
          return;
        goto LABEL_6;
      }
    }
    v23 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y[v15]), (__m128i)0LL);
    v24 = _mm_unpacklo_epi16(v23, (__m128i)0LL);
    v25 = _mm_unpackhi_epi16(v23, (__m128i)0LL);
    v26 = _mm_shuffle_epi32(v13, 245);
    *(__m128i *)&dst_y[v15] = _mm_packs_epi32(
                                _mm_srai_epi32(
                                  _mm_slli_epi32(
                                    _mm_srli_epi32(
                                      _mm_unpacklo_epi32(
                                        _mm_shuffle_epi32(_mm_mul_epu32(v13, v24), 232),
                                        _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v24, 245), v26), 232)),
                                      0x10u),
                                    0x10u),
                                  0x10u),
                                _mm_srai_epi32(
                                  _mm_slli_epi32(
                                    _mm_srli_epi32(
                                      _mm_unpacklo_epi32(
                                        _mm_shuffle_epi32(_mm_mul_epu32(v13, v25), 232),
                                        _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v25, 245), v26), 232)),
                                      0x10u),
                                    0x10u),
                                  0x10u));
    goto LABEL_18;
  }
  v6 = 0;
LABEL_6:
  v7 = v5 + ~v6;
  if ( (v5 & 3) != 0 )
  {
    v8 = -(v5 & 3);
    do
    {
      dst_y[v6] = (v4 * src_y[v6]) >> 16;
      ++v6;
      ++v8;
    }
    while ( v8 );
  }
  if ( v7 >= 3 )
  {
    v9 = v5 - v6;
    v10 = &dst_y[v6 + 3];
    v11 = &src_y[v6 + 3];
    v12 = 0;
    do
    {
      v10[v12 - 3] = (v4 * v11[v12 - 3]) >> 16;
      v10[v12 - 2] = (v4 * v11[v12 - 2]) >> 16;
      v10[v12 - 1] = (v4 * v11[v12 - 1]) >> 16;
      v10[v12] = (v4 * v11[v12]) >> 16;
      v12 += 4;
    }
    while ( v9 != v12 );
  }
}


// Address: 0x25100f0 | Name: CopyRow_C
void __fastcall CopyRow_C(const uint8_t *src, uint8_t *dst, int count)
{
  memcpy(dst, src, count);
}


// Address: 0x2510110 | Name: CopyRow_16_C
void __fastcall CopyRow_16_C(const uint16_t *src, uint16_t *dst, int count)
{
  memcpy(dst, src, 2 * count);
}


// Address: 0x2510130 | Name: SetRow_C
void __fastcall SetRow_C(uint8_t *dst, uint8_t v8, int width)
{
  memset(dst, v8, width);
}


// Address: 0x2510140 | Name: ARGBSetRow_C
void __fastcall ARGBSetRow_C(uint8_t *dst_argb, uint32_t v32, int width)
{
  __int64 v3; // r8
  __int64 i; // rcx
  __m128i v5; // xmm0
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  uint8_t *v9; // rax
  __int64 v10; // r9

  if ( width > 0 )
  {
    v3 = (unsigned int)width;
    if ( (unsigned int)width < 8 )
    {
      for ( i = 0; i != v3; ++i )
LABEL_13:
        *(_DWORD *)&dst_argb[4 * i] = v32;
      return;
    }
    i = width & 0xFFFFFFF8;
    v5 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v32), 0);
    v6 = ((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7;
    if ( (unsigned __int64)(i - 8) >= 0x38 )
    {
      v8 = v6 - (((unsigned __int64)(i - 8) >> 3) + 1);
      v7 = 0;
      do
      {
        *(__m128i *)&dst_argb[4 * v7] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 16] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 32] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 48] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 64] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 80] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 96] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 112] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 128] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 144] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 160] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 176] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 192] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 208] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 224] = v5;
        *(__m128i *)&dst_argb[4 * v7 + 240] = v5;
        v7 += 64;
        v8 += 8;
      }
      while ( v8 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_12:
        if ( i == v3 )
          return;
        goto LABEL_13;
      }
    }
    else
    {
      v7 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_12;
    }
    v9 = &dst_argb[4 * v7 + 16];
    v10 = -v6;
    do
    {
      *((__m128i *)v9 - 1) = v5;
      *(__m128i *)v9 = v5;
      v9 += 32;
      ++v10;
    }
    while ( v10 );
    goto LABEL_12;
  }
}


// Address: 0x2510280 | Name: YUY2ToUVRow_C
void __fastcall YUY2ToUVRow_C(const uint8_t *src_yuy2, int src_stride_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rbp
  __int64 v8; // r13
  int v9; // r14d
  __int64 v10; // r14
  uint8_t *v11; // r9
  uint8_t *v12; // rsi
  const uint8_t *v13; // r11
  const uint8_t *v14; // r10
  const uint8_t *v15; // r12
  const uint8_t *v16; // r15
  bool v17; // bp
  const uint8_t *v18; // rbx
  bool v19; // r10
  bool v20; // r9
  bool v21; // r12
  bool v22; // si
  __int64 v23; // rbp
  __int64 v24; // r13
  __int64 v25; // rsi
  __m128i si128; // xmm0
  __m128i v27; // xmm8
  __m128i v28; // xmm5
  __m128i v29; // xmm1
  __m128i v30; // xmm3
  __m128i v31; // xmm4
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm3
  __m128i v35; // xmm3
  int v36; // eax
  int v37; // ebp
  unsigned int v38; // esi
  const uint8_t *v39; // r9
  const uint8_t *v40; // r10
  __int64 v41; // rsi
  bool v42; // [rsp+0h] [rbp-48h]
  bool v43; // [rsp+1h] [rbp-47h]
  bool v44; // [rsp+3h] [rbp-45h]
  bool v45; // [rsp+4h] [rbp-44h]
  bool v46; // [rsp+5h] [rbp-43h]
  bool v47; // [rsp+6h] [rbp-42h]
  bool v48; // [rsp+7h] [rbp-41h]
  __int64 v49; // [rsp+10h] [rbp-38h]

  if ( width <= 0 )
    return;
  v5 = src_stride_yuy2 + 1LL;
  v6 = src_stride_yuy2 + 3LL;
  v7 = (unsigned int)(width - 1) >> 1;
  v8 = (unsigned int)(v7 + 1);
  v9 = 0;
  if ( (unsigned int)v8 >= 0x11 )
  {
    v10 = src_stride_yuy2 + 1LL;
    v11 = &dst_u[v7 + 1];
    v12 = &dst_v[v7 + 1];
    v13 = &src_yuy2[v6];
    v49 = v6;
    v14 = &src_yuy2[4 * v7 + 1 + v6];
    v15 = &src_yuy2[4 * v7 + 4];
    v16 = &src_yuy2[4 * v7 + 1 + v10];
    v48 = v12 > dst_u;
    v47 = v11 > dst_v;
    v17 = v14 > dst_u;
    v46 = v13 < v11;
    v45 = v15 > dst_u;
    v44 = src_yuy2 + 1 < v11;
    v18 = &src_yuy2[v10];
    v43 = &src_yuy2[v10] < v11;
    v19 = v14 > dst_v;
    v42 = v13 < v12;
    v20 = v15 > dst_v;
    v21 = src_yuy2 + 1 < v12;
    v22 = &src_yuy2[v10] < v12;
    if ( v47 && v48 || v46 && v17 || v44 && v45 || v43 && v16 > dst_u || v42 && v19 )
    {
      v6 = v49;
    }
    else
    {
      v6 = v49;
      if ( !v21 || !v20 )
      {
        v5 = v10;
        if ( !v22 || v16 <= dst_v )
        {
          v23 = 16;
          if ( (v8 & 0xF) != 0 )
            v23 = v8 & 0xF;
          v24 = v8 - v23;
          v9 = 2 * v24;
          v25 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
          v27 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
          do
          {
            v28 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v25 + 1]);
            v29 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v25 + 17]);
            v30 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v25 + 33]);
            v31 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v25 + 49]);
            v32 = _mm_packus_epi16(
                    _mm_packus_epi16(_mm_and_si128(v28, si128), _mm_and_si128(v29, si128)),
                    _mm_packus_epi16(_mm_and_si128(v30, si128), _mm_and_si128(v31, si128)));
            v28.m128i_i64[0] = _mm_unpacklo_epi32(
                                 _mm_packus_epi16(
                                   _mm_shufflelo_epi16(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v28, v27), 231), 231),
                                       232),
                                     177),
                                   si128),
                                 _mm_shuffle_epi32(
                                   _mm_packus_epi16(
                                     _mm_shufflehi_epi16(
                                       _mm_shuffle_epi32(
                                         _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v29, v27), 231), 231),
                                         36),
                                       27),
                                     si128),
                                   229)).m128i_i64[0];
            v33 = _mm_shufflehi_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v31, v27), 231), 231), 36),
                    27);
            v34 = _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v30, v27), 231), 231), 232),
                    177);
            v35 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v34, v34), 164), _mm_packus_epi16(v33, v33));
            v35.m128i_i64[0] = v28.m128i_i64[0];
            *(__m128i *)&dst_u[v25] = _mm_avg_epu8(
                                        _mm_packus_epi16(
                                          _mm_packus_epi16(
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v18[4 * v25]), si128),
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v18[4 * v25 + 16]), si128)),
                                          _mm_packus_epi16(
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v18[4 * v25 + 32]), si128),
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v18[4 * v25 + 48]), si128))),
                                        v32);
            *(__m128i *)&dst_v[v25] = _mm_avg_epu8(
                                        _mm_packus_epi16(
                                          _mm_packus_epi16(
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v13[4 * v25]), si128),
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v13[4 * v25 + 16]), si128)),
                                          _mm_packus_epi16(
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v13[4 * v25 + 32]), si128),
                                            _mm_and_si128(_mm_loadu_si128((const __m128i *)&v13[4 * v25 + 48]), si128))),
                                        v35);
            v25 += 16;
          }
          while ( v24 != v25 );
          src_yuy2 += 4 * v24;
          dst_v += v24;
          dst_u += v24;
          goto LABEL_18;
        }
        goto LABEL_17;
      }
    }
    v5 = v10;
LABEL_17:
    v9 = 0;
  }
LABEL_18:
  v36 = v9 + 2;
  v37 = v9 + 2;
  if ( v9 + 2 < width )
    v37 = width;
  v38 = v37 + ~v9;
  if ( (((_BYTE)v37 + ~(_BYTE)v9) & 2) != 0 )
  {
    v36 = v9;
    if ( v38 < 2 )
      return;
  }
  else
  {
    *dst_u = (src_yuy2[v5] + (unsigned int)src_yuy2[1] + 1) >> 1;
    *dst_v = (src_yuy2[v6] + (unsigned int)src_yuy2[3] + 1) >> 1;
    src_yuy2 += 4;
    ++dst_u;
    ++dst_v;
    if ( v38 < 2 )
      return;
  }
  v39 = &src_yuy2[v5 + 4];
  v40 = &src_yuy2[v6 + 4];
  v41 = 0;
  do
  {
    dst_u[v41] = (v39[4 * v41 - 4] + (unsigned int)src_yuy2[4 * v41 + 1] + 1) >> 1;
    dst_v[v41] = (v40[4 * v41 - 4] + (unsigned int)src_yuy2[4 * v41 + 3] + 1) >> 1;
    dst_u[v41 + 1] = (v39[4 * v41] + (unsigned int)src_yuy2[4 * v41 + 5] + 1) >> 1;
    dst_v[v41 + 1] = (v40[4 * v41] + (unsigned int)src_yuy2[4 * v41 + 7] + 1) >> 1;
    v36 += 4;
    v41 += 2;
  }
  while ( v36 < width );
}


// Address: 0x2510670 | Name: YUY2ToUV422Row_C
void __fastcall YUY2ToUV422Row_C(const uint8_t *src_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // ebp
  uint8_t *v7; // r9
  uint8_t *v8; // r11
  bool v9; // r15
  const uint8_t *v10; // rax
  bool v11; // r11
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rbx
  __m128i si128; // xmm8
  __m128i v16; // xmm1
  __m128i v17; // xmm5
  __m128i v18; // xmm0
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm2
  __m128i v22; // xmm5
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm3
  __m128i v26; // xmm3
  int v27; // eax
  unsigned int v28; // r8d
  int v29; // ebx
  __int64 v30; // rbx

  if ( width > 0 )
  {
    v4 = (unsigned int)(width - 1) >> 1;
    v5 = (unsigned int)(v4 + 1);
    v6 = 0;
    if ( (unsigned int)v5 >= 0x11 )
    {
      v7 = &dst_u[v4 + 1];
      v8 = &dst_v[v4 + 1];
      v9 = v8 > dst_u;
      v10 = &src_yuy2[4 * v4 + 4];
      v11 = src_yuy2 + 1 < v8;
      if ( (v7 <= dst_v || !v9) && (src_yuy2 + 1 >= v7 || v10 <= dst_u) && (!v11 || v10 <= dst_v) )
      {
        v12 = 16;
        if ( (((_BYTE)v4 + 1) & 0xF) != 0 )
          v12 = ((_BYTE)v4 + 1) & 0xF;
        v13 = v5 - v12;
        v6 = 2 * v13;
        v14 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v16 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v14 + 1]);
          v18 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v14 + 17]);
          v19 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v14 + 33]);
          v20 = _mm_loadu_si128((const __m128i *)&src_yuy2[4 * v14 + 49]);
          v21 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v17, si128), _mm_and_si128(v18, si128)),
                  _mm_packus_epi16(_mm_and_si128(v19, si128), _mm_and_si128(v20, si128)));
          v22 = _mm_packus_epi16(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v17, v16), 231), 231), 232),
                    177),
                  v18);
          v23 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v16), 231), 231), 36),
                  27);
          v22.m128i_i64[0] = _mm_unpacklo_epi32(v22, _mm_shuffle_epi32(_mm_packus_epi16(v23, v23), 229)).m128i_i64[0];
          v24 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v20, v16), 231), 231), 36),
                  27);
          v25 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v19, v16), 231), 231), 232),
                  177);
          v26 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v25, v25), 164), _mm_packus_epi16(v24, v24));
          v26.m128i_i64[0] = v22.m128i_i64[0];
          *(__m128i *)&dst_u[v14] = v21;
          *(__m128i *)&dst_v[v14] = v26;
          v14 += 16;
        }
        while ( v13 != v14 );
        src_yuy2 += 4 * v13;
        dst_v += v13;
        dst_u += v13;
      }
    }
    v27 = v6 + 2;
    if ( v6 + 2 < width )
      v27 = width;
    v28 = v27 + ~v6;
    if ( (((unsigned __int8)(v28 >> 1) + 1) & 3) != 0 )
    {
      v29 = -(((unsigned __int8)((unsigned int)(v27 + ~v6) >> 1) + 1) & 3);
      do
      {
        *dst_u = src_yuy2[1];
        *dst_v = src_yuy2[3];
        src_yuy2 += 4;
        ++dst_u;
        ++dst_v;
        v6 += 2;
        ++v29;
      }
      while ( v29 );
    }
    if ( v28 >= 6 )
    {
      v30 = 0;
      do
      {
        dst_u[v30] = src_yuy2[4 * v30 + 1];
        dst_v[v30] = src_yuy2[4 * v30 + 3];
        dst_u[v30 + 1] = src_yuy2[4 * v30 + 5];
        dst_v[v30 + 1] = src_yuy2[4 * v30 + 7];
        dst_u[v30 + 2] = src_yuy2[4 * v30 + 9];
        dst_v[v30 + 2] = src_yuy2[4 * v30 + 11];
        dst_u[v30 + 3] = src_yuy2[4 * v30 + 13];
        dst_v[v30 + 3] = src_yuy2[4 * v30 + 15];
        v6 += 8;
        v30 += 4;
      }
      while ( v6 < width );
    }
  }
}


// Address: 0x25108d0 | Name: YUY2ToYRow_C
void __fastcall YUY2ToYRow_C(const uint8_t *src_yuy2, uint8_t *dst_y, int width)
{
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  __int64 v8; // rcx
  const uint8_t *v9; // rax

  v3 = width - 1LL;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    dst_y[v3] = *src_yuy2;
    return;
  }
  v4 = 2;
  if ( (int)v3 > 1LL )
    v4 = (int)v3;
  v5 = (unsigned __int64)(v4 - 1) >> 1;
  v6 = ((_BYTE)v5 + 1) & 1;
  if ( v5 )
  {
    v7 = v6 - 1 - v5;
    v8 = 0;
    v9 = src_yuy2;
    do
    {
      dst_y[v8] = *v9;
      dst_y[v8 + 1] = v9[2];
      dst_y[v8 + 2] = v9[4];
      dst_y[v8 + 3] = v9[6];
      v9 += 8;
      v8 += 4;
      v7 += 2LL;
    }
    while ( v7 );
  }
  else
  {
    v8 = 0;
    v9 = src_yuy2;
  }
  if ( v6 )
  {
    dst_y[v8] = *v9;
    dst_y[v8 | 1] = v9[2];
  }
  src_yuy2 += 4 * ((unsigned int)(width - 2) >> 1) + 4;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x2510990 | Name: UYVYToUVRow_C
void __fastcall UYVYToUVRow_C(const uint8_t *src_uyvy, int src_stride_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r13
  int v9; // r10d
  uint8_t *v10; // rbp
  uint8_t *v11; // r10
  const uint8_t *v12; // rsi
  const uint8_t *v13; // r9
  const uint8_t *v14; // r12
  const uint8_t *v15; // rbx
  const uint8_t *v16; // r15
  bool v17; // r14
  bool v18; // r11
  bool v19; // bp
  bool v20; // r12
  bool v21; // r9
  bool v22; // r15
  __int64 v23; // rbp
  __int64 v24; // r13
  __int64 v25; // rax
  __m128i si128; // xmm0
  __m128i v27; // xmm8
  __m128i v28; // xmm5
  __m128i v29; // xmm1
  __m128i v30; // xmm3
  __m128i v31; // xmm4
  __m128i v32; // xmm2
  __m128i v33; // xmm1
  __m128i v34; // xmm3
  __m128i v35; // xmm3
  int v36; // eax
  int v37; // ebp
  unsigned int v38; // esi
  const uint8_t *v39; // r9
  __int64 v40; // rsi
  bool v41; // [rsp+0h] [rbp-48h]
  bool v42; // [rsp+1h] [rbp-47h]
  bool v43; // [rsp+2h] [rbp-46h]
  bool v44; // [rsp+3h] [rbp-45h]
  bool v45; // [rsp+4h] [rbp-44h]
  bool v46; // [rsp+5h] [rbp-43h]
  bool v47; // [rsp+6h] [rbp-42h]
  __int64 v48; // [rsp+8h] [rbp-40h]
  __int64 v49; // [rsp+10h] [rbp-38h]

  if ( width > 0 )
  {
    v5 = src_stride_uyvy;
    v6 = src_stride_uyvy + 2LL;
    v7 = (unsigned int)(width - 1) >> 1;
    v8 = (unsigned int)(v7 + 1);
    v9 = 0;
    if ( (unsigned int)v8 >= 0x11 )
    {
      v10 = &dst_u[v7 + 1];
      v11 = &dst_v[v7 + 1];
      v12 = &src_uyvy[v6];
      v48 = v6;
      v13 = &src_uyvy[4 * v7 + 1 + v6];
      v14 = &src_uyvy[4 * v7 + 3];
      v15 = &src_uyvy[v5];
      v49 = v5;
      v16 = &src_uyvy[4 * v7 + 1 + v5];
      v47 = v10 > dst_v;
      v17 = v13 > dst_u;
      v46 = v12 < v10;
      v18 = v14 > dst_u;
      v45 = v10 > src_uyvy;
      v44 = v16 > dst_u;
      v43 = v15 < v10;
      v19 = v13 > dst_v;
      v42 = v12 < v11;
      v20 = v14 > dst_v;
      v41 = v11 > src_uyvy;
      v21 = v16 > dst_v;
      v22 = v15 < v11;
      if ( v47 && v11 > dst_u )
      {
        v5 = v49;
        v6 = v48;
        v9 = 0;
      }
      else
      {
        v9 = 0;
        if ( v46 && v17 || v45 && v18 )
        {
          v5 = v49;
          v6 = v48;
        }
        else
        {
          v5 = v49;
          if ( v43 && v44 || v42 && v19 || v41 && v20 || v22 && v21 )
          {
            v6 = v48;
          }
          else
          {
            v23 = 16;
            if ( (((_BYTE)v7 + 1) & 0xF) != 0 )
              v23 = ((_BYTE)v7 + 1) & 0xF;
            v24 = v8 - v23;
            v9 = 2 * v24;
            v25 = 0;
            si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
            v27 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
            v6 = v48;
            do
            {
              v28 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v25]);
              v29 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v25 + 16]);
              v30 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v25 + 32]);
              v31 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v25 + 48]);
              v32 = _mm_packus_epi16(
                      _mm_packus_epi16(_mm_and_si128(v28, si128), _mm_and_si128(v29, si128)),
                      _mm_packus_epi16(_mm_and_si128(v30, si128), _mm_and_si128(v31, si128)));
              v28.m128i_i64[0] = _mm_unpacklo_epi32(
                                   _mm_packus_epi16(
                                     _mm_shufflelo_epi16(
                                       _mm_shuffle_epi32(
                                         _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v28, v27), 231), 231),
                                         232),
                                       177),
                                     si128),
                                   _mm_shuffle_epi32(
                                     _mm_packus_epi16(
                                       _mm_shufflehi_epi16(
                                         _mm_shuffle_epi32(
                                           _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v29, v27), 231), 231),
                                           36),
                                         27),
                                       si128),
                                     229)).m128i_i64[0];
              v33 = _mm_shufflehi_epi16(
                      _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v31, v27), 231), 231), 36),
                      27);
              v34 = _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v30, v27), 231), 231),
                        232),
                      177);
              v35 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v34, v34), 164), _mm_packus_epi16(v33, v33));
              v35.m128i_i64[0] = v28.m128i_i64[0];
              *(__m128i *)&dst_u[v25] = _mm_avg_epu8(
                                          _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v15[4 * v25]), si128),
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v15[4 * v25 + 16]), si128)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v15[4 * v25 + 32]), si128),
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v15[4 * v25 + 48]), si128))),
                                          v32);
              *(__m128i *)&dst_v[v25] = _mm_avg_epu8(
                                          _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v12[4 * v25]), si128),
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v12[4 * v25 + 16]), si128)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v12[4 * v25 + 32]), si128),
                                              _mm_and_si128(_mm_loadu_si128((const __m128i *)&v12[4 * v25 + 48]), si128))),
                                          v35);
              v25 += 16;
            }
            while ( v24 != v25 );
            src_uyvy += 4 * v24;
            dst_v += v24;
            dst_u += v24;
          }
        }
      }
    }
    v36 = v9 + 2;
    v37 = v9 + 2;
    if ( v9 + 2 < width )
      v37 = width;
    v38 = v37 + ~v9;
    if ( (((_BYTE)v37 + ~(_BYTE)v9) & 2) != 0 )
    {
      v36 = v9;
      if ( v38 < 2 )
        return;
    }
    else
    {
      *dst_u = (src_uyvy[v5] + (unsigned int)*src_uyvy + 1) >> 1;
      *dst_v = (src_uyvy[v6] + (unsigned int)src_uyvy[2] + 1) >> 1;
      src_uyvy += 4;
      ++dst_u;
      ++dst_v;
      if ( v38 < 2 )
        return;
    }
    v39 = &src_uyvy[v6 + 4];
    v40 = 0;
    do
    {
      dst_u[v40] = (src_uyvy[4 * v40 + v5] + (unsigned int)src_uyvy[4 * v40] + 1) >> 1;
      dst_v[v40] = (v39[4 * v40 - 4] + (unsigned int)src_uyvy[4 * v40 + 2] + 1) >> 1;
      dst_u[v40 + 1] = (src_uyvy[4 * v40 + 4 + v5] + (unsigned int)src_uyvy[4 * v40 + 4] + 1) >> 1;
      dst_v[v40 + 1] = (v39[4 * v40] + (unsigned int)src_uyvy[4 * v40 + 6] + 1) >> 1;
      v36 += 4;
      v40 += 2;
    }
    while ( v36 < width );
  }
}


// Address: 0x2510d80 | Name: UYVYToUV422Row_C
void __fastcall UYVYToUV422Row_C(const uint8_t *src_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // ebp
  uint8_t *v7; // r11
  bool v8; // r14
  uint8_t *v9; // rax
  const uint8_t *v10; // rbx
  bool v11; // r11
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rbx
  __m128i si128; // xmm8
  __m128i v16; // xmm1
  __m128i v17; // xmm5
  __m128i v18; // xmm0
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm2
  __m128i v22; // xmm5
  __m128i v23; // xmm0
  __m128i v24; // xmm0
  __m128i v25; // xmm3
  __m128i v26; // xmm3
  int v27; // eax
  unsigned int v28; // r8d
  int v29; // ebx
  __int64 v30; // rbx

  if ( width > 0 )
  {
    v4 = (unsigned int)(width - 1) >> 1;
    v5 = (unsigned int)(v4 + 1);
    v6 = 0;
    if ( (unsigned int)v5 >= 0x11 )
    {
      v7 = &dst_v[v4 + 1];
      v8 = v7 > dst_u;
      v9 = &dst_u[v4 + 1];
      v10 = &src_uyvy[4 * v4 + 3];
      v11 = v7 > src_uyvy;
      if ( (v9 <= dst_v || !v8) && (v9 <= src_uyvy || v10 <= dst_u) && (!v11 || v10 <= dst_v) )
      {
        v12 = 16;
        if ( (v5 & 0xF) != 0 )
          v12 = v5 & 0xF;
        v13 = v5 - v12;
        v6 = 2 * v13;
        v14 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v16 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v14]);
          v18 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v14 + 16]);
          v19 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v14 + 32]);
          v20 = _mm_loadu_si128((const __m128i *)&src_uyvy[4 * v14 + 48]);
          v21 = _mm_packus_epi16(
                  _mm_packus_epi16(_mm_and_si128(v17, si128), _mm_and_si128(v18, si128)),
                  _mm_packus_epi16(_mm_and_si128(v19, si128), _mm_and_si128(v20, si128)));
          v22 = _mm_packus_epi16(
                  _mm_shufflelo_epi16(
                    _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v17, v16), 231), 231), 232),
                    177),
                  v18);
          v23 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v16), 231), 231), 36),
                  27);
          v22.m128i_i64[0] = _mm_unpacklo_epi32(v22, _mm_shuffle_epi32(_mm_packus_epi16(v23, v23), 229)).m128i_i64[0];
          v24 = _mm_shufflehi_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v20, v16), 231), 231), 36),
                  27);
          v25 = _mm_shufflelo_epi16(
                  _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v19, v16), 231), 231), 232),
                  177);
          v26 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v25, v25), 164), _mm_packus_epi16(v24, v24));
          v26.m128i_i64[0] = v22.m128i_i64[0];
          *(__m128i *)&dst_u[v14] = v21;
          *(__m128i *)&dst_v[v14] = v26;
          v14 += 16;
        }
        while ( v13 != v14 );
        src_uyvy += 4 * v13;
        dst_v += v13;
        dst_u += v13;
      }
    }
    v27 = v6 + 2;
    if ( v6 + 2 < width )
      v27 = width;
    v28 = v27 + ~v6;
    if ( (((unsigned __int8)(v28 >> 1) + 1) & 3) != 0 )
    {
      v29 = -(((unsigned __int8)((unsigned int)(v27 + ~v6) >> 1) + 1) & 3);
      do
      {
        *dst_u = *src_uyvy;
        *dst_v = src_uyvy[2];
        src_uyvy += 4;
        ++dst_u;
        ++dst_v;
        v6 += 2;
        ++v29;
      }
      while ( v29 );
    }
    if ( v28 >= 6 )
    {
      v30 = 0;
      do
      {
        dst_u[v30] = src_uyvy[4 * v30];
        dst_v[v30] = src_uyvy[4 * v30 + 2];
        dst_u[v30 + 1] = src_uyvy[4 * v30 + 4];
        dst_v[v30 + 1] = src_uyvy[4 * v30 + 6];
        dst_u[v30 + 2] = src_uyvy[4 * v30 + 8];
        dst_v[v30 + 2] = src_uyvy[4 * v30 + 10];
        dst_u[v30 + 3] = src_uyvy[4 * v30 + 12];
        dst_v[v30 + 3] = src_uyvy[4 * v30 + 14];
        v6 += 8;
        v30 += 4;
      }
      while ( v6 < width );
    }
  }
}


// Address: 0x2510fe0 | Name: UYVYToYRow_C
void __fastcall UYVYToYRow_C(const uint8_t *src_uyvy, uint8_t *dst_y, int width)
{
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  __int64 v8; // rcx
  const uint8_t *v9; // rax

  v3 = width - 1LL;
  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_14:
    dst_y[v3] = src_uyvy[1];
    return;
  }
  v4 = 2;
  if ( (int)v3 > 1LL )
    v4 = (int)v3;
  v5 = (unsigned __int64)(v4 - 1) >> 1;
  v6 = ((_BYTE)v5 + 1) & 1;
  if ( v5 )
  {
    v7 = v6 - 1 - v5;
    v8 = 0;
    v9 = src_uyvy;
    do
    {
      dst_y[v8] = v9[1];
      dst_y[v8 + 1] = v9[3];
      dst_y[v8 + 2] = v9[5];
      dst_y[v8 + 3] = v9[7];
      v9 += 8;
      v8 += 4;
      v7 += 2LL;
    }
    while ( v7 );
  }
  else
  {
    v8 = 0;
    v9 = src_uyvy;
  }
  if ( v6 )
  {
    dst_y[v8] = v9[1];
    dst_y[v8 | 1] = v9[3];
  }
  src_uyvy += 4 * ((unsigned int)(width - 2) >> 1) + 4;
  if ( (width & 1) != 0 )
    goto LABEL_14;
}


// Address: 0x25110a0 | Name: ARGBBlendRow_C
void __fastcall ARGBBlendRow_C(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __int64 v4; // rax
  __int64 v5; // r9
  const uint8_t *v6; // r8
  __int64 v7; // rax
  __int16 v8; // bx
  uint8_t v9; // r15
  uint8_t v10; // bp
  __int16 v11; // r11
  uint8_t v12; // bp
  __int16 v13; // ax
  uint8_t v14; // si
  uint8_t v15; // bl

  if ( width < 2 )
  {
    v6 = src_argb1;
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v4 = (unsigned int)(width - 2) >> 1;
  v5 = 8 * v4 + 8;
  v6 = &src_argb1[8 * v4 + 8];
  v7 = 0;
  do
  {
    v8 = 256 - src_argb0[4 * v7 + 3];
    v9 = src_argb0[4 * v7] + ((unsigned __int16)(v8 * src_argb1[4 * v7]) >> 8);
    v10 = src_argb0[4 * v7 + 1] + ((unsigned __int16)(v8 * src_argb1[4 * v7 + 1]) >> 8);
    LOBYTE(v8) = src_argb0[4 * v7 + 2] + ((unsigned __int16)(src_argb1[4 * v7 + 2] * v8) >> 8);
    dst_argb[4 * v7] = v9;
    dst_argb[4 * v7 + 1] = v10;
    dst_argb[4 * v7 + 2] = v8;
    dst_argb[4 * v7 + 3] = -1;
    v11 = src_argb0[4 * v7 + 7];
    v12 = src_argb0[4 * v7 + 5] + ((unsigned __int16)((256 - v11) * src_argb1[4 * v7 + 5]) >> 8);
    LOBYTE(v8) = src_argb0[4 * v7 + 6] + ((unsigned __int16)(src_argb1[4 * v7 + 6] * (256 - v11)) >> 8);
    dst_argb[4 * v7 + 4] = src_argb0[4 * v7 + 4] + ((unsigned __int16)((256 - v11) * src_argb1[4 * v7 + 4]) >> 8);
    dst_argb[4 * v7 + 5] = v12;
    dst_argb[4 * v7 + 6] = v8;
    dst_argb[4 * v7 + 7] = -1;
    v7 += 2;
  }
  while ( (int)v7 < width - 1 );
  src_argb0 += v5;
  dst_argb += v5;
  if ( (width & 1) != 0 )
  {
LABEL_7:
    v13 = src_argb0[3];
    v14 = src_argb0[1] + ((unsigned __int16)((256 - v13) * v6[1]) >> 8);
    v15 = src_argb0[2] + ((unsigned __int16)(v6[2] * (256 - v13)) >> 8);
    *dst_argb = *src_argb0 + ((unsigned __int16)((256 - v13) * *v6) >> 8);
    dst_argb[1] = v14;
    dst_argb[2] = v15;
    dst_argb[3] = -1;
  }
}


// Address: 0x25111f0 | Name: BlendPlaneRow_C
void __fastcall BlendPlaneRow_C(
        const uint8_t *src0,
        const uint8_t *src1,
        const uint8_t *alpha,
        uint8_t *dst,
        int width)
{
  __int64 v5; // rbx
  const uint8_t *v6; // r9
  const uint8_t *v7; // r10
  __int64 v8; // r11
  __int64 v9; // rbx

  if ( width < 2 )
  {
    v7 = alpha;
    v6 = src0;
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v5 = (width - 2) & 0xFFFFFFFE;
  v6 = &src0[v5 + 2];
  v7 = &alpha[v5 + 2];
  v8 = v5 + 2;
  v9 = 0;
  do
  {
    dst[v9] = (unsigned __int16)(alpha[v9] * src0[v9] + (alpha[v9] ^ 0xFF) * src1[v9] + 255) >> 8;
    dst[v9 + 1] = (unsigned __int16)(alpha[v9 + 1] * src0[v9 + 1] + (alpha[v9 + 1] ^ 0xFF) * src1[v9 + 1] + 255) >> 8;
    v9 += 2;
  }
  while ( (int)v9 < width - 1 );
  src1 += v8;
  dst += v8;
  if ( (width & 1) != 0 )
LABEL_7:
    *dst = (unsigned __int16)(*v7 * *v6 + (*v7 ^ 0xFF) * *src1 + 255) >> 8;
}


// Address: 0x25112d0 | Name: ARGBAttenuateRow_C
void __fastcall ARGBAttenuateRow_C(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __int64 v3; // rax
  __int64 v4; // r8
  const uint8_t *v5; // r9
  __int64 v6; // rax
  int v7; // r15d
  int v8; // r14d
  int v9; // r11d
  int v10; // ebp
  int v11; // r14d
  int v12; // r11d
  int v13; // r15d
  int v14; // ecx
  int v15; // edx
  int v16; // edi
  int v17; // ebp
  int v18; // eax

  if ( width < 2 )
  {
    v5 = src_argb;
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = 8 * v3 + 8;
  v5 = &src_argb[8 * v3 + 8];
  v6 = 0;
  do
  {
    v7 = src_argb[4 * v6 + 1];
    v8 = src_argb[4 * v6 + 2];
    v9 = src_argb[4 * v6 + 3];
    v10 = v9 | (v9 << 8);
    dst_argb[4 * v6] = (unsigned int)(v10 * (src_argb[4 * v6] | (src_argb[4 * v6] << 8))) >> 24;
    dst_argb[4 * v6 + 1] = (v10 * (v7 | (unsigned int)(v7 << 8))) >> 24;
    dst_argb[4 * v6 + 2] = (v10 * (v8 | (unsigned int)(v8 << 8))) >> 24;
    dst_argb[4 * v6 + 3] = v9;
    v11 = src_argb[4 * v6 + 5];
    v12 = src_argb[4 * v6 + 6];
    v13 = src_argb[4 * v6 + 7];
    v14 = v13 | (v13 << 8);
    dst_argb[4 * v6 + 4] = (unsigned int)(v14 * (src_argb[4 * v6 + 4] | (src_argb[4 * v6 + 4] << 8))) >> 24;
    dst_argb[4 * v6 + 5] = (v14 * (v11 | (unsigned int)(v11 << 8))) >> 24;
    dst_argb[4 * v6 + 6] = (v14 * (v12 | (unsigned int)(v12 << 8))) >> 24;
    dst_argb[4 * v6 + 7] = v13;
    v6 += 2;
  }
  while ( (int)v6 < width - 1 );
  dst_argb += v4;
  if ( (width & 1) != 0 )
  {
LABEL_7:
    v15 = v5[1];
    v16 = v5[2];
    v17 = v5[3];
    v18 = v17 | (v17 << 8);
    *dst_argb = (unsigned int)(v18 * (*v5 | (*v5 << 8))) >> 24;
    dst_argb[1] = (v18 * (v15 | (unsigned int)(v15 << 8))) >> 24;
    dst_argb[2] = (v18 * (v16 | (unsigned int)(v16 << 8))) >> 24;
    dst_argb[3] = v17;
  }
}


// Address: 0x2511430 | Name: ARGBUnattenuateRow_C
void __fastcall ARGBUnattenuateRow_C(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // r11d

  if ( width > 0 )
  {
    v4 = 0;
    do
    {
      v5 = src_argb[4 * v4 + 3];
      v6 = LOWORD(fixed_invtbl8[v5]);
      v7 = (v6 * (unsigned int)src_argb[4 * v4]) >> 8;
      v8 = (v6 * (unsigned int)src_argb[4 * v4 + 1]) >> 8;
      v9 = (v6 * (unsigned int)src_argb[4 * v4 + 2]) >> 8;
      dst_argb[4 * v4] = v7 | ((int)(255 - v7) >> 31);
      dst_argb[4 * v4 + 1] = v8 | ((int)(255 - v8) >> 31);
      dst_argb[4 * v4 + 2] = v9 | ((int)(255 - v9) >> 31);
      dst_argb[4 * v4++ + 3] = v5;
    }
    while ( width != (_DWORD)v4 );
  }
}


// Address: 0x25114c0 | Name: ComputeCumulativeSumRow_C
void __fastcall ComputeCumulativeSumRow_C(
        const uint8_t *row,
        int32_t *cumsum,
        const int32_t *previous_cumsum,
        int width)
{
  __int64 v4; // r8
  int v5; // r9d
  int v6; // eax
  int v7; // r10d
  int v8; // r11d
  int v9; // r12d
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rbx

  if ( width > 0 )
  {
    v4 = (unsigned int)width;
    v5 = 0;
    v6 = 3;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = (unsigned int)(v6 - 3);
      v5 += row[v10];
      v11 = (unsigned int)(v6 - 2);
      v7 += row[v11];
      v12 = (unsigned int)(v6 - 1);
      v8 += row[v12];
      v9 += row[v6];
      cumsum[v10] = v5 + previous_cumsum[v10];
      cumsum[v11] = v7 + previous_cumsum[v11];
      cumsum[v12] = v8 + previous_cumsum[v12];
      cumsum[v6] = v9 + previous_cumsum[v6];
      v6 += 4;
      --v4;
    }
    while ( v4 );
  }
}


// Address: 0x2511550 | Name: CumulativeSumToAverageRow_C
void __fastcall CumulativeSumToAverageRow_C(
        const int32_t *tl,
        const int32_t *bl_0,
        int w,
        int area,
        uint8_t *dst,
        int count)
{
  float v6; // xmm0_4
  const int32_t *v7; // r10
  const int32_t *v8; // rcx
  __int64 v9; // rdx

  if ( count > 0 )
  {
    v6 = 1.0 / (float)area;
    v7 = &tl[w];
    v8 = &bl_0[w];
    v9 = 0;
    do
    {
      dst[v9] = (int)(float)((float)(v8[v9] + tl[v9] - bl_0[v9] - v7[v9]) * v6);
      dst[v9 + 1] = (int)(float)((float)(v8[v9 + 1] + tl[v9 + 1] - bl_0[v9 + 1] - v7[v9 + 1]) * v6);
      dst[v9 + 2] = (int)(float)((float)(v8[v9 + 2] + tl[v9 + 2] - bl_0[v9 + 2] - v7[v9 + 2]) * v6);
      dst[v9 + 3] = (int)(float)((float)(v8[v9 + 3] + tl[v9 + 3] - bl_0[v9 + 3] - v7[v9 + 3]) * v6);
      v9 += 4;
      --count;
    }
    while ( count );
  }
}


// Address: 0x2511620 | Name: ARGBAffineRow_C
void __fastcall ARGBAffineRow_C(
        const uint8_t *src_argb,
        int src_argb_stride,
        uint8_t *dst_argb,
        const float *uv_dudv,
        int width)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  int v7; // r10d
  __m128 v8; // xmm0

  if ( width > 0 )
  {
    v5 = (__m128)*(unsigned __int64 *)uv_dudv;
    if ( width != 1 )
    {
      v6 = (__m128)*((unsigned __int64 *)uv_dudv + 1);
      v7 = (width & 1) - width;
      do
      {
        *(_DWORD *)dst_argb = *(_DWORD *)&src_argb[4 * (int)v5.m128_f32[0]
                                                 + src_argb_stride * (int)_mm_shuffle_ps(v5, v5, 229).m128_f32[0]];
        v8 = _mm_add_ps(v5, v6);
        *((_DWORD *)dst_argb + 1) = *(_DWORD *)&src_argb[4 * (int)v8.m128_f32[0]
                                                       + src_argb_stride * (int)_mm_shuffle_ps(v8, v8, 229).m128_f32[0]];
        dst_argb += 8;
        v5 = _mm_add_ps(v8, v6);
        v7 += 2;
      }
      while ( v7 );
    }
    if ( (width & 1) != 0 )
      *(_DWORD *)dst_argb = *(_DWORD *)&src_argb[4 * (int)v5.m128_f32[0]
                                               + src_argb_stride * (int)_mm_shuffle_ps(v5, v5, 229).m128_f32[0]];
  }
}


// Address: 0x25116d0 | Name: InterpolateRow_C
void __fastcall InterpolateRow_C(
        uint8_t *dst_ptr,
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        int width,
        int source_y_fraction)
{
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r10
  const uint8_t *v9; // rax
  const uint8_t *v10; // rdx
  __int64 v11; // rsi
  __int16 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r11
  const uint8_t *v15; // r9
  __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx

  if ( !source_y_fraction )
  {
    memcpy(dst_ptr, src_ptr, width);
    return;
  }
  if ( source_y_fraction != 128 )
  {
    v12 = 256 - source_y_fraction;
    if ( width < 2 )
    {
      v15 = &src_ptr[src_stride];
      if ( (width & 1) == 0 )
        return;
    }
    else
    {
      v13 = (width - 2) & 0xFFFFFFFE;
      v14 = v13 + 2;
      v15 = &src_ptr[src_stride + 2 + v13];
      v16 = 0;
      do
      {
        dst_ptr[v16] = (unsigned __int16)(v12 * src_ptr[v16] + source_y_fraction * src_ptr[src_stride + v16] + 128) >> 8;
        dst_ptr[v16 + 1] = (unsigned __int16)(v12 * src_ptr[v16 + 1]
                                            + source_y_fraction * src_ptr[src_stride + 1 + v16]
                                            + 128) >> 8;
        v16 += 2;
      }
      while ( (int)v16 < width - 1 );
      src_ptr += v14;
      dst_ptr += v14;
      if ( (width & 1) == 0 )
        return;
    }
    *dst_ptr = (unsigned __int16)(*src_ptr * v12 + source_y_fraction * *v15 + 128) >> 8;
    return;
  }
  if ( width <= 0 )
    return;
  v5 = (unsigned int)width;
  if ( (unsigned int)width >= 0x10 )
  {
    v6 = 0;
    if ( &src_ptr[src_stride] < &dst_ptr[width] && &src_ptr[(unsigned int)width + src_stride] > dst_ptr
      || &dst_ptr[width] > src_ptr && &src_ptr[width] > dst_ptr )
    {
      goto LABEL_6;
    }
    v6 = width & 0xFFFFFFF0;
    if ( v6 == 16 )
    {
      v18 = 0;
    }
    else
    {
      v17 = (((unsigned __int8)((unsigned __int64)(v6 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v6 - 16) >> 4) + 1);
      v18 = 0;
      do
      {
        *(__m128i *)&dst_ptr[v18] = _mm_avg_epu8(
                                      _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + v18]),
                                      _mm_loadu_si128((const __m128i *)&src_ptr[v18]));
        *(__m128i *)&dst_ptr[v18 + 16] = _mm_avg_epu8(
                                           _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 16 + v18]),
                                           _mm_loadu_si128((const __m128i *)&src_ptr[v18 + 16]));
        v18 += 32;
        v17 += 2LL;
      }
      while ( v17 );
      if ( (((unsigned __int8)((unsigned __int64)(v6 - 16) >> 4) + 1) & 1) == 0 )
      {
LABEL_28:
        if ( v6 == v5 )
          return;
        goto LABEL_6;
      }
    }
    *(__m128i *)&dst_ptr[v18] = _mm_avg_epu8(
                                  _mm_loadu_si128((const __m128i *)&src_ptr[v18 + src_stride]),
                                  _mm_loadu_si128((const __m128i *)&src_ptr[v18]));
    goto LABEL_28;
  }
  v6 = 0;
LABEL_6:
  v7 = ~v6;
  if ( (v5 & 1) != 0 )
  {
    dst_ptr[v6] = (src_ptr[v6] + (unsigned int)src_ptr[v6 + src_stride] + 1) >> 1;
    v6 |= 1uLL;
  }
  if ( v5 + v7 )
  {
    v8 = v5 - v6;
    v9 = &src_ptr[v6 + 1 + src_stride];
    v10 = &src_ptr[v6 + 1];
    v11 = 0;
    do
    {
      dst_ptr[v6 + v11] = (v10[v11 - 1] + (unsigned int)v9[v11 - 1] + 1) >> 1;
      dst_ptr[v6 + 1 + v11] = (v10[v11] + (unsigned int)v9[v11] + 1) >> 1;
      v11 += 2;
    }
    while ( v8 != v11 );
  }
}


// Address: 0x2511950 | Name: InterpolateRow_16_C
void __fastcall InterpolateRow_16_C(
        uint16_t *dst_ptr,
        const uint16_t *src_ptr,
        ptrdiff_t src_stride,
        int width,
        int source_y_fraction)
{
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r10
  const uint16_t *v9; // rax
  const uint16_t *v10; // rdx
  __int64 v11; // rsi
  int v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // r11
  const uint16_t *v15; // r9
  const uint16_t *v16; // rdx
  __int64 v17; // rbx
  uint16_t *v18; // rcx
  bool v19; // bl
  bool v20; // cl
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx

  if ( !source_y_fraction )
  {
    memcpy(dst_ptr, src_ptr, 2 * width);
    return;
  }
  if ( source_y_fraction != 128 )
  {
    v12 = 256 - source_y_fraction;
    if ( width < 2 )
    {
      v15 = &src_ptr[src_stride];
      if ( (width & 1) == 0 )
        return;
    }
    else
    {
      v13 = (width - 2) & 0xFFFFFFFE;
      v14 = v13 + 2;
      v15 = &src_ptr[src_stride + 2 + v13];
      v16 = &src_ptr[src_stride + 1];
      v17 = 0;
      do
      {
        dst_ptr[v17] = (v12 * src_ptr[v17] + source_y_fraction * (unsigned int)v16[v17 - 1]) >> 8;
        dst_ptr[v17 + 1] = (v12 * src_ptr[v17 + 1] + source_y_fraction * (unsigned int)v16[v17]) >> 8;
        v17 += 2;
      }
      while ( (int)v17 < width - 1 );
      src_ptr += v14;
      dst_ptr += v14;
      if ( (width & 1) == 0 )
        return;
    }
    *dst_ptr = (*src_ptr * v12 + source_y_fraction * (unsigned int)*v15) >> 8;
    return;
  }
  if ( width <= 0 )
    return;
  v5 = (unsigned int)width;
  if ( (unsigned int)width >= 8 )
  {
    v18 = &dst_ptr[width];
    v19 = &src_ptr[src_stride] < v18;
    v20 = v18 > src_ptr;
    v6 = 0;
    if ( v19 && &src_ptr[v5 + src_stride] > dst_ptr || v20 && &src_ptr[v5] > dst_ptr )
      goto LABEL_6;
    v6 = (unsigned int)v5 & 0xFFFFFFF8;
    if ( v6 == 8 )
    {
      v22 = 0;
    }
    else
    {
      v21 = (((unsigned __int8)((unsigned __int64)(v6 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v6 - 8) >> 3) + 1);
      v22 = 0;
      do
      {
        *(__m128i *)&dst_ptr[v22] = _mm_avg_epu16(
                                      _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + v22]),
                                      _mm_loadu_si128((const __m128i *)&src_ptr[v22]));
        *(__m128i *)&dst_ptr[v22 + 8] = _mm_avg_epu16(
                                          _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 8 + v22]),
                                          _mm_loadu_si128((const __m128i *)&src_ptr[v22 + 8]));
        v22 += 16;
        v21 += 2LL;
      }
      while ( v21 );
      if ( (((unsigned __int8)((unsigned __int64)(v6 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_28:
        if ( v6 == v5 )
          return;
        goto LABEL_6;
      }
    }
    *(__m128i *)&dst_ptr[v22] = _mm_avg_epu16(
                                  _mm_loadu_si128((const __m128i *)&src_ptr[v22 + src_stride]),
                                  _mm_loadu_si128((const __m128i *)&src_ptr[v22]));
    goto LABEL_28;
  }
  v6 = 0;
LABEL_6:
  v7 = ~v6;
  if ( (v5 & 1) != 0 )
  {
    dst_ptr[v6] = (src_ptr[v6] + (unsigned int)src_ptr[v6 + src_stride] + 1) >> 1;
    v6 |= 1uLL;
  }
  if ( v5 + v7 )
  {
    v8 = v5 - v6;
    v9 = &src_ptr[v6 + 1 + src_stride];
    v10 = &src_ptr[v6 + 1];
    v11 = 0;
    do
    {
      dst_ptr[v6 + v11] = (v10[v11 - 1] + (unsigned int)v9[v11 - 1] + 1) >> 1;
      dst_ptr[v6 + 1 + v11] = (v10[v11] + (unsigned int)v9[v11] + 1) >> 1;
      v11 += 2;
    }
    while ( v8 != v11 );
  }
}


// Address: 0x2511bd0 | Name: ARGBShuffleRow_C
void __fastcall ARGBShuffleRow_C(const uint8_t *src_argb, uint8_t *dst_argb, const uint8_t *shuffler, int width)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 v7; // r11
  int v8; // r14d
  const uint8_t *v9; // r13
  const uint8_t *v10; // rbp
  int v11; // edx
  __int64 v12; // rcx
  uint8_t v13; // al
  uint8_t v14; // r8
  uint8_t v15; // r9
  uint8_t v16; // bl
  uint8_t v17; // r8
  uint8_t v18; // r9
  uint8_t v19; // cl
  uint8_t v20; // dl
  uint8_t v21; // bl
  __int64 v22; // [rsp+0h] [rbp-40h]
  __int64 v23; // [rsp+8h] [rbp-38h]

  if ( width > 0 )
  {
    v4 = shuffler[3];
    v5 = shuffler[2];
    v6 = shuffler[1];
    v7 = *shuffler;
    v8 = width & 1;
    if ( width != 1 )
    {
      v22 = shuffler[2];
      v9 = &src_argb[v5 + 4];
      v23 = shuffler[3];
      v10 = &src_argb[v4 + 4];
      v11 = v8 - width;
      v12 = 0;
      do
      {
        v13 = src_argb[v6 + v12];
        v14 = v9[v12 - 4];
        v15 = v10[v12 - 4];
        dst_argb[v12] = src_argb[v7 + v12];
        dst_argb[v12 + 1] = v13;
        dst_argb[v12 + 2] = v14;
        dst_argb[v12 + 3] = v15;
        v16 = src_argb[v6 + 4 + v12];
        v17 = v9[v12];
        v18 = v10[v12];
        dst_argb[v12 + 4] = src_argb[v7 + 4 + v12];
        dst_argb[v12 + 5] = v16;
        dst_argb[v12 + 6] = v17;
        dst_argb[v12 + 7] = v18;
        v12 += 8;
        v11 += 2;
      }
      while ( v11 );
      src_argb += v12;
      dst_argb += v12;
      v4 = v23;
      v5 = v22;
    }
    if ( v8 )
    {
      v19 = src_argb[v6];
      v20 = src_argb[v5];
      v21 = src_argb[v4];
      *dst_argb = src_argb[v7];
      dst_argb[1] = v19;
      dst_argb[2] = v20;
      dst_argb[3] = v21;
    }
  }
}


// Address: 0x2511cd0 | Name: I422ToYUY2Row_C
void __fastcall I422ToYUY2Row_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_frame,
        int width)
{
  __int64 v5; // r11
  const uint8_t *v6; // r12
  uint8_t *v7; // r15
  const uint8_t *v8; // rbp
  const uint8_t *v9; // rax
  __int64 v10; // rax
  const uint8_t *v11; // rbx
  uint8_t *v12; // rbp
  uint8_t *v13; // r15
  const uint8_t *v14; // r12

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_11:
    *dst_frame = *src_y;
    dst_frame[1] = *src_u;
    dst_frame[2] = 0;
    dst_frame[3] = *src_v;
    return;
  }
  v5 = (unsigned int)(width - 2) >> 1;
  v6 = src_y;
  v7 = dst_frame;
  v8 = src_v;
  v9 = src_u;
  if ( (_DWORD)v5 )
  {
    v10 = 0;
    v11 = src_y;
    v12 = dst_frame;
    do
    {
      v13 = v12;
      v14 = v11;
      dst_frame[4 * v10] = src_y[2 * v10];
      dst_frame[4 * v10 + 1] = src_u[v10];
      dst_frame[4 * v10 + 2] = src_y[2 * v10 + 1];
      dst_frame[4 * v10 + 3] = src_v[v10];
      dst_frame[4 * v10 + 4] = src_y[2 * v10 + 2];
      dst_frame[4 * v10 + 5] = src_u[v10 + 1];
      dst_frame[4 * v10 + 6] = src_y[2 * v10 + 3];
      dst_frame[4 * v10 + 7] = src_v[v10 + 1];
      v11 = &src_y[2 * v10 + 4];
      v12 = &dst_frame[4 * v10 + 8];
      v10 += 2;
    }
    while ( (_DWORD)v5 + 1 - (((_BYTE)v5 + 1) & 1) != (_DWORD)v10 );
    v7 = v13 + 8;
    v6 = v14 + 4;
    v8 = &src_v[v10];
    v9 = &src_u[v10];
  }
  if ( (((_BYTE)v5 + 1) & 1) != 0 )
  {
    *v7 = *v6;
    v7[1] = *v9;
    v7[2] = v6[1];
    v7[3] = *v8;
  }
  src_u += v5 + 1;
  dst_frame += 4 * v5 + 4;
  src_y += ((width - 2) & 0xFFFFFFFE) + 2;
  src_v += v5 + 1;
  if ( (width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x2511e10 | Name: I422ToUYVYRow_C
void __fastcall I422ToUYVYRow_C(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_frame,
        int width)
{
  __int64 v5; // r11
  const uint8_t *v6; // r15
  uint8_t *v7; // r12
  const uint8_t *v8; // rax
  const uint8_t *v9; // rbx
  __int64 v10; // rbx
  const uint8_t *v11; // rax
  uint8_t *v12; // rbp
  uint8_t *v13; // r12
  const uint8_t *v14; // r15

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_11:
    *dst_frame = *src_u;
    dst_frame[1] = *src_y;
    dst_frame[2] = *src_v;
    dst_frame[3] = 0;
    return;
  }
  v5 = (unsigned int)(width - 2) >> 1;
  v6 = src_y;
  v7 = dst_frame;
  v8 = src_v;
  v9 = src_u;
  if ( (_DWORD)v5 )
  {
    v10 = 0;
    v11 = src_y;
    v12 = dst_frame;
    do
    {
      v13 = v12;
      v14 = v11;
      dst_frame[4 * v10] = src_u[v10];
      dst_frame[4 * v10 + 1] = src_y[2 * v10];
      dst_frame[4 * v10 + 2] = src_v[v10];
      dst_frame[4 * v10 + 3] = src_y[2 * v10 + 1];
      dst_frame[4 * v10 + 4] = src_u[v10 + 1];
      dst_frame[4 * v10 + 5] = src_y[2 * v10 + 2];
      dst_frame[4 * v10 + 6] = src_v[v10 + 1];
      dst_frame[4 * v10 + 7] = src_y[2 * v10 + 3];
      v12 = &dst_frame[4 * v10 + 8];
      v11 = &src_y[2 * v10 + 4];
      v10 += 2;
    }
    while ( (_DWORD)v5 + 1 - (((_BYTE)v5 + 1) & 1) != (_DWORD)v10 );
    v7 = v13 + 8;
    v6 = v14 + 4;
    v8 = &src_v[v10];
    v9 = &src_u[v10];
  }
  if ( (((_BYTE)v5 + 1) & 1) != 0 )
  {
    *v7 = *v9;
    v7[1] = *v6;
    v7[2] = *v8;
    v7[3] = v6[1];
  }
  src_u += v5 + 1;
  dst_frame += 4 * v5 + 4;
  src_y += ((width - 2) & 0xFFFFFFFE) + 2;
  src_v += v5 + 1;
  if ( (width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x2511f50 | Name: ARGBPolynomialRow_C
void __fastcall ARGBPolynomialRow_C(const uint8_t *src_argb, uint8_t *dst_argb, const float *poly, int width)
{
  __int64 v4; // r10
  uint8_t *v5; // rax
  __int64 v6; // r9
  const uint8_t *v7; // r8
  uint8_t *v8; // r11
  __int64 v9; // rax
  __m128i si128; // xmm9
  __m128 v11; // xmm14
  __m128 v12; // xmm13
  __m128 v13; // xmm12
  __m128 v14; // xmm11
  __m128 v15; // xmm6
  __m128 v16; // xmm5
  __m128 v17; // xmm4
  __m128 v18; // xmm15
  __m128 v19; // xmm2
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm3
  __m128i v23; // xmm0
  __m128i v24; // xmm4
  __m128i v25; // xmm0
  __m128i v26; // xmm2
  __m128i v27; // xmm4
  __m128i v28; // xmm2
  __m128i v29; // xmm1
  __m128i v30; // xmm4
  __m128i v31; // xmm2
  __m128i v32; // xmm2
  __m128i v33; // xmm3
  __m128i v34; // xmm3
  int v35; // ecx
  __int64 v36; // rax
  float v37; // xmm5_4
  float v38; // xmm4_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm11_4
  float v42; // xmm10_4
  float v43; // xmm9_4
  float v44; // xmm8_4
  int v45; // edi
  int v46; // edi
  int v47; // edi
  int v48; // edi

  if ( width > 0 )
  {
    v4 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v4 + 1) < 4
      || (v5 = &dst_argb[4 * v4 + 4], v5 > src_argb && &src_argb[4 * v4 + 4] > dst_argb)
      || v5 > (uint8_t *)poly + 60 && (char *)poly + 61 > (char *)dst_argb )
    {
      v7 = src_argb;
      v8 = dst_argb;
      LODWORD(v6) = 0;
    }
    else
    {
      v6 = v4 + 1 - (width & 3);
      v7 = &src_argb[4 * v6];
      v8 = &dst_argb[4 * v6];
      v9 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
      do
      {
        v11 = _mm_cvtepi32_ps((__m128i)_mm_and_ps(*(__m128 *)&src_argb[4 * v9], (__m128)xmmword_3E58A0));
        v12 = _mm_cvtepi32_ps(_mm_and_si128(_mm_srli_epi16(*(__m128i *)&src_argb[4 * v9], 8u), (__m128i)xmmword_3E58A0));
        v13 = _mm_cvtepi32_ps(_mm_and_si128(_mm_srli_epi32(*(__m128i *)&src_argb[4 * v9], 0x10u), (__m128i)xmmword_3E58A0));
        v14 = _mm_cvtepi32_ps(_mm_srli_epi32(*(__m128i *)&src_argb[4 * v9], 0x18u));
        v15 = _mm_mul_ps(v11, v11);
        v16 = _mm_mul_ps(v12, v12);
        v17 = _mm_mul_ps(v13, v13);
        v18 = _mm_mul_ps(v14, v14);
        v19 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)*((unsigned int *)poly + 14), (__m128)*((unsigned int *)poly + 14), 0),
                  _mm_mul_ps(v13, v17)),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)*((unsigned int *)poly + 10), (__m128)*((unsigned int *)poly + 10), 0),
                    v17),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 6), (__m128)*((unsigned int *)poly + 6), 0),
                      v13),
                    _mm_shuffle_ps((__m128)*((unsigned int *)poly + 2), (__m128)*((unsigned int *)poly + 2), 0))));
        v20 = _mm_cvttps_epi32(
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)*((unsigned int *)poly + 12), (__m128)*((unsigned int *)poly + 12), 0),
                    _mm_mul_ps(v11, v15)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 8), (__m128)*((unsigned int *)poly + 8), 0),
                      v15),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)*((unsigned int *)poly + 4), (__m128)*((unsigned int *)poly + 4), 0),
                        v11),
                      _mm_shuffle_ps((__m128)*(unsigned int *)poly, (__m128)*(unsigned int *)poly, 0)))));
        v21 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v20), 0x1Fu), v20);
        v22 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)xmmword_3E58A0, v21), 0x1Fu), v21);
        v23 = _mm_cvttps_epi32(
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)*((unsigned int *)poly + 13), (__m128)*((unsigned int *)poly + 13), 0),
                    _mm_mul_ps(v12, v16)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 9), (__m128)*((unsigned int *)poly + 9), 0),
                      v16),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)*((unsigned int *)poly + 5), (__m128)*((unsigned int *)poly + 5), 0),
                        v12),
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 1), (__m128)*((unsigned int *)poly + 1), 0)))));
        v24 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v23), 0x1Fu), v23);
        v25 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)xmmword_3E58A0, v24), 0x1Fu), v24);
        v26 = _mm_cvttps_epi32(v19);
        v27 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v26), 0x1Fu), v26);
        v28 = _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)xmmword_3E58A0, v27), 0x1Fu), v27);
        v29 = _mm_cvttps_epi32(
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)*((unsigned int *)poly + 15), (__m128)*((unsigned int *)poly + 15), 0),
                    _mm_mul_ps(v14, v18)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 11), (__m128)*((unsigned int *)poly + 11), 0),
                      v18),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)*((unsigned int *)poly + 7), (__m128)*((unsigned int *)poly + 7), 0),
                        v14),
                      _mm_shuffle_ps((__m128)*((unsigned int *)poly + 3), (__m128)*((unsigned int *)poly + 3), 0)))));
        v30 = _mm_and_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)0LL, v29), 0x1Fu), v29);
        v31 = _mm_packus_epi16(
                _mm_and_si128(v28, (__m128i)xmmword_3E58A0),
                _mm_and_si128(
                  _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32((__m128i)xmmword_3E58A0, v30), 0x1Fu), v30),
                  (__m128i)xmmword_3E58A0));
        v32 = _mm_unpacklo_epi8(_mm_packus_epi16(v31, v31), (__m128i)0LL);
        v33 = _mm_packus_epi16(_mm_and_si128(v22, (__m128i)xmmword_3E58A0), _mm_and_si128(v25, (__m128i)xmmword_3E58A0));
        v34 = _mm_unpacklo_epi8(_mm_packus_epi16(v33, v33), (__m128i)0LL);
        *(__m128i *)&dst_argb[4 * v9] = _mm_or_si128(
                                          _mm_and_si128(
                                            _mm_packus_epi16(
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(_mm_shuffle_epi32(v34, 40), 232),
                                                231),
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(_mm_shuffle_epi32(v34, 215), 226),
                                                237)),
                                            si128),
                                          _mm_andnot_si128(
                                            si128,
                                            _mm_packus_epi16(
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 40), 132),
                                                116),
                                              _mm_shufflehi_epi16(
                                                _mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 215), 36),
                                                212))));
        v9 += 4;
      }
      while ( v6 != v9 );
      if ( (width & 3) == 0 )
        return;
    }
    v35 = width - v6;
    v36 = 0;
    do
    {
      v37 = (float)v7[4 * v36];
      v38 = (float)v7[4 * v36 + 1];
      v39 = (float)v7[4 * v36 + 2];
      v40 = (float)v7[4 * v36 + 3];
      v41 = (float)((float)((float)(v37 * v37) * v37) * poly[12])
          + (float)((float)((float)(v37 * v37) * poly[8]) + (float)((float)(v37 * poly[4]) + *poly));
      v42 = (float)((float)((float)(v38 * v38) * v38) * poly[13])
          + (float)((float)((float)(v38 * v38) * poly[9]) + (float)((float)(v38 * poly[5]) + poly[1]));
      v43 = (float)((float)((float)(v39 * v39) * v39) * poly[14])
          + (float)((float)((float)(v39 * v39) * poly[10]) + (float)((float)(v39 * poly[6]) + poly[2]));
      v44 = (float)((float)((float)(v40 * v40) * v40) * poly[15])
          + (float)((float)((float)(v40 * v40) * poly[11]) + (float)((float)(v40 * poly[7]) + poly[3]));
      v45 = (int)v41 & (-(int)v41 >> 31);
      v8[4 * v36] = v45 | ((255 - v45) >> 31);
      v46 = (int)v42 & (-(int)v42 >> 31);
      v8[4 * v36 + 1] = v46 | ((255 - v46) >> 31);
      v47 = (int)v43 & (-(int)v43 >> 31);
      v8[4 * v36 + 2] = v47 | ((255 - v47) >> 31);
      v48 = (int)v44 & (-(int)v44 >> 31);
      v8[4 * v36++ + 3] = v48 | ((255 - v48) >> 31);
    }
    while ( v35 != (_DWORD)v36 );
  }
}


// Address: 0x25123f0 | Name: HalfFloatRow_C
void __fastcall HalfFloatRow_C(uint16_t *src, uint16_t *dst, __m128 scale, unsigned int width)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  __m128i v7; // xmm1
  __int64 v8; // rax
  uint16_t *v9; // rcx
  __int64 v10; // rsi
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128 v13; // xmm1
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __m128i v16; // xmm3
  __m128i v17; // xmm3
  __m128i v18; // xmm2

  if ( (int)width <= 0 )
    return;
  scale.m128_f32[0] = scale.m128_f32[0] * 1.9259299e-34;
  v4 = width;
  if ( width >= 8 && (&src[width] <= dst || &dst[width] <= src) )
  {
    v5 = width & 0xFFFFFFF8;
    v13 = _mm_shuffle_ps(scale, scale, 0);
    if ( v5 == 8 )
    {
      v15 = 0;
    }
    else
    {
      v14 = (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v5 - 8) >> 3) + 1);
      v15 = 0;
      do
      {
        v16 = _mm_loadu_si128((const __m128i *)&src[v15]);
        *(__m128i *)&dst[v15] = _mm_packs_epi32(
                                  _mm_srai_epi32(
                                    _mm_slli_epi32(
                                      _mm_srli_epi32(
                                        (__m128i)_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(v16, (__m128i)0LL)), v13),
                                        0xDu),
                                      0x10u),
                                    0x10u),
                                  _mm_srai_epi32(
                                    _mm_slli_epi32(
                                      _mm_srli_epi32(
                                        (__m128i)_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpackhi_epi16(v16, (__m128i)0LL)), v13),
                                        0xDu),
                                      0x10u),
                                    0x10u));
        v17 = _mm_loadu_si128((const __m128i *)&src[v15 + 8]);
        *(__m128i *)&dst[v15 + 8] = _mm_packs_epi32(
                                      _mm_srai_epi32(
                                        _mm_slli_epi32(
                                          _mm_srli_epi32(
                                            (__m128i)_mm_mul_ps(
                                                       _mm_cvtepi32_ps(_mm_unpacklo_epi16(v17, (__m128i)0LL)),
                                                       v13),
                                            0xDu),
                                          0x10u),
                                        0x10u),
                                      _mm_srai_epi32(
                                        _mm_slli_epi32(
                                          _mm_srli_epi32(
                                            (__m128i)_mm_mul_ps(
                                                       _mm_cvtepi32_ps(_mm_unpackhi_epi16(v17, (__m128i)0LL)),
                                                       v13),
                                            0xDu),
                                          0x10u),
                                        0x10u));
        v15 += 16;
        v14 += 2LL;
      }
      while ( v14 );
      if ( (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_17:
        if ( v5 == v4 )
          return;
        goto LABEL_6;
      }
    }
    v18 = _mm_loadu_si128((const __m128i *)&src[v15]);
    *(__m128i *)&dst[v15] = _mm_packs_epi32(
                              _mm_srai_epi32(
                                _mm_slli_epi32(
                                  _mm_srli_epi32(
                                    (__m128i)_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpacklo_epi16(v18, (__m128i)0LL)), v13),
                                    0xDu),
                                  0x10u),
                                0x10u),
                              _mm_srai_epi32(
                                _mm_slli_epi32(
                                  _mm_srli_epi32(
                                    (__m128i)_mm_mul_ps(_mm_cvtepi32_ps(_mm_unpackhi_epi16(v18, (__m128i)0LL)), v13),
                                    0xDu),
                                  0x10u),
                                0x10u));
    goto LABEL_17;
  }
  v5 = 0;
LABEL_6:
  v6 = ~v5;
  if ( (v4 & 1) != 0 )
  {
    v7 = 0;
    *(float *)v7.m128i_i32 = (float)src[v5] * scale.m128_f32[0];
    dst[v5] = (unsigned int)_mm_cvtsi128_si32(v7) >> 13;
    v5 |= 1uLL;
  }
  if ( v4 + v6 )
  {
    v8 = v4 - v5;
    v9 = &dst[v5 + 1];
    v10 = 0;
    do
    {
      v11 = 0;
      *(float *)v11.m128i_i32 = (float)src[v5 + v10] * scale.m128_f32[0];
      v9[v10 - 1] = (unsigned int)_mm_cvtsi128_si32(v11) >> 13;
      v12 = 0;
      *(float *)v12.m128i_i32 = (float)src[v5 + 1 + v10] * scale.m128_f32[0];
      v9[v10] = (unsigned int)_mm_cvtsi128_si32(v12) >> 13;
      v10 += 2;
    }
    while ( v8 != v10 );
  }
}


// Address: 0x2512600 | Name: ByteToFloatRow_C
void __fastcall ByteToFloatRow_C(const uint8_t *src, const uint8_t *dst, __m128 scale, unsigned int width)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r9
  float *v9; // rax
  const uint8_t *v10; // rcx
  __int64 v11; // rdx
  __m128 v12; // xmm1
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __m128 v15; // xmm4
  __m128 v16; // xmm4
  __m128 v17; // xmm3

  if ( (int)width <= 0 )
    return;
  v4 = width;
  if ( width >= 8 && (&src[width] <= dst || &dst[4 * width] <= src) )
  {
    v5 = width & 0xFFFFFFF8;
    v12 = _mm_shuffle_ps(scale, scale, 0);
    if ( v5 == 8 )
    {
      v14 = 0;
    }
    else
    {
      v13 = (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v5 - 8) >> 3) + 1);
      v14 = 0;
      do
      {
        v15 = _mm_mul_ps(
                _mm_cvtepi32_ps(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src[v14 + 4]), (__m128i)0LL),
                    (__m128i)0LL)),
                v12);
        *(__m128 *)&dst[4 * v14] = _mm_mul_ps(
                                     _mm_cvtepi32_ps(
                                       _mm_unpacklo_epi16(
                                         _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src[v14]), (__m128i)0LL),
                                         (__m128i)0LL)),
                                     v12);
        *(__m128 *)&dst[4 * v14 + 16] = v15;
        v16 = _mm_mul_ps(
                _mm_cvtepi32_ps(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src[v14 + 12]), (__m128i)0LL),
                    (__m128i)0LL)),
                v12);
        *(__m128 *)&dst[4 * v14 + 32] = _mm_mul_ps(
                                          _mm_cvtepi32_ps(
                                            _mm_unpacklo_epi16(
                                              _mm_unpacklo_epi8(
                                                _mm_cvtsi32_si128(*(_DWORD *)&src[v14 + 8]),
                                                (__m128i)0LL),
                                              (__m128i)0LL)),
                                          v12);
        *(__m128 *)&dst[4 * v14 + 48] = v16;
        v14 += 16;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)((unsigned __int64)(v5 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_18:
        if ( v5 == v4 )
          return;
        goto LABEL_6;
      }
    }
    v17 = _mm_mul_ps(
            _mm_cvtepi32_ps(
              _mm_unpacklo_epi16(
                _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src[v14 + 4]), (__m128i)0LL),
                (__m128i)0LL)),
            v12);
    *(__m128 *)&dst[4 * v14] = _mm_mul_ps(
                                 _mm_cvtepi32_ps(
                                   _mm_unpacklo_epi16(
                                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&src[v14]), (__m128i)0LL),
                                     (__m128i)0LL)),
                                 v12);
    *(__m128 *)&dst[4 * v14 + 16] = v17;
    goto LABEL_18;
  }
  v5 = 0;
LABEL_6:
  v6 = v4 + ~v5;
  if ( (v4 & 3) != 0 )
  {
    v7 = -(v4 & 3);
    do
    {
      *(float *)&dst[4 * v5] = (float)src[v5] * scale.m128_f32[0];
      ++v5;
      ++v7;
    }
    while ( v7 );
  }
  if ( v6 >= 3 )
  {
    v8 = v4 - v5;
    v9 = (float *)&dst[4 * v5 + 12];
    v10 = &src[v5 + 3];
    v11 = 0;
    do
    {
      v9[v11 - 3] = (float)v10[v11 - 3] * scale.m128_f32[0];
      v9[v11 - 2] = (float)v10[v11 - 2] * scale.m128_f32[0];
      v9[v11 - 1] = (float)v10[v11 - 1] * scale.m128_f32[0];
      v9[v11] = (float)v10[v11] * scale.m128_f32[0];
      v11 += 4;
    }
    while ( v8 != v11 );
  }
}


// Address: 0x2512800 | Name: ARGBLumaColorTableRow_C
void __fastcall ARGBLumaColorTableRow_C(
        const uint8_t *src_argb,
        uint8_t *dst_argb,
        int width,
        const uint8_t *luma,
        uint32_t lumacoeff)
{
  __int16 v6; // r9
  __int16 v7; // bx
  __int16 v8; // r12
  __int16 v9; // ax
  __int64 v10; // rbx
  __int64 v11; // r11
  const uint8_t *v12; // r8
  __int64 v13; // rbx
  const uint8_t *v14; // rdx
  const uint8_t *v15; // rdx
  const uint8_t *v16; // r15

  v6 = (unsigned __int8)lumacoeff;
  v7 = BYTE1(lumacoeff);
  v8 = BYTE2(lumacoeff);
  if ( width < 2 )
  {
    v12 = src_argb;
    if ( (width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v9 = BYTE1(lumacoeff);
  v10 = (unsigned int)(width - 2) >> 1;
  v11 = 8 * v10 + 8;
  v12 = &src_argb[8 * v10 + 8];
  v13 = 0;
  do
  {
    v14 = &luma[(v6 * src_argb[4 * v13] + v9 * src_argb[4 * v13 + 1] + v8 * src_argb[4 * v13 + 2]) & 0x7F00];
    dst_argb[4 * v13] = v14[src_argb[4 * v13]];
    dst_argb[4 * v13 + 1] = v14[src_argb[4 * v13 + 1]];
    dst_argb[4 * v13 + 2] = v14[src_argb[4 * v13 + 2]];
    dst_argb[4 * v13 + 3] = src_argb[4 * v13 + 3];
    v15 = &luma[(v6 * src_argb[4 * v13 + 4] + v9 * src_argb[4 * v13 + 5] + v8 * src_argb[4 * v13 + 6]) & 0x7F00];
    dst_argb[4 * v13 + 4] = v15[src_argb[4 * v13 + 4]];
    dst_argb[4 * v13 + 5] = v15[src_argb[4 * v13 + 5]];
    dst_argb[4 * v13 + 6] = v15[src_argb[4 * v13 + 6]];
    dst_argb[4 * v13 + 7] = src_argb[4 * v13 + 7];
    v13 += 2;
  }
  while ( (int)v13 < width - 1 );
  dst_argb += v11;
  v7 = v9;
  if ( (width & 1) != 0 )
  {
LABEL_7:
    v16 = &luma[(v6 * *v12 + v12[1] * v7 + v12[2] * v8) & 0x7F00];
    *dst_argb = v16[*v12];
    dst_argb[1] = v16[v12[1]];
    dst_argb[2] = v16[v12[2]];
    dst_argb[3] = v12[3];
  }
}


// Address: 0x2512980 | Name: ARGBCopyAlphaRow_C
void __fastcall ARGBCopyAlphaRow_C(const uint8_t *src, uint8_t *dst, int width)
{
  __int64 v3; // r9
  const uint8_t *v4; // r11
  uint8_t *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_12:
    dst[3] = src[3];
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = src;
  v5 = dst;
  if ( (unsigned int)(width - 2) >= 6 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      dst[8 * v6 + 3] = src[8 * v6 + 3];
      dst[8 * v6 + 7] = src[8 * v6 + 7];
      dst[8 * v6 + 11] = src[8 * v6 + 11];
      dst[8 * v6 + 15] = src[8 * v6 + 15];
      dst[8 * v6 + 19] = src[8 * v6 + 19];
      dst[8 * v6 + 23] = src[8 * v6 + 23];
      dst[8 * v6 + 27] = src[8 * v6 + 27];
      dst[8 * v6 + 31] = src[8 * v6 + 31];
      v7 -= 32;
      v6 += 4;
    }
    while ( (_DWORD)v3 + 1 - (((_BYTE)v3 + 1) & 3) != (_DWORD)v6 );
    v4 = &src[-v7];
    v5 = &dst[-v7];
  }
  if ( (((_BYTE)v3 + 1) & 3) != 0 )
  {
    v8 = 0;
    do
    {
      v5[8 * v8 + 3] = v4[8 * v8 + 3];
      v5[8 * v8 + 7] = v4[8 * v8 + 7];
      ++v8;
    }
    while ( (((_BYTE)v3 + 1) & 3) != (_DWORD)v8 );
  }
  dst += 8 * v3 + 8;
  src += 8 * v3 + 8;
  if ( (width & 1) != 0 )
    goto LABEL_12;
}


// Address: 0x2512a80 | Name: ARGBExtractAlphaRow_C
void __fastcall ARGBExtractAlphaRow_C(const uint8_t *src_argb, uint8_t *dst_a, int width)
{
  __int64 v3; // r9
  const uint8_t *v4; // r14
  uint8_t *v5; // rax
  int v6; // r11d
  __int64 v7; // r11
  int v8; // r9d
  __int64 v9; // rcx

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_11:
    *dst_a = src_argb[3];
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = src_argb;
  v5 = dst_a;
  if ( (unsigned int)(width - 2) >= 6 )
  {
    v6 = (((_BYTE)v3 + 1) & 3) - 1 - v3;
    v4 = src_argb;
    v5 = dst_a;
    do
    {
      *v5 = v4[3];
      v5[1] = v4[7];
      v5[2] = v4[11];
      v5[3] = v4[15];
      v5[4] = v4[19];
      v5[5] = v4[23];
      v5[6] = v4[27];
      v5[7] = v4[31];
      v5 += 8;
      v4 += 32;
      v6 += 4;
    }
    while ( v6 );
  }
  v7 = 8 * v3 + 8;
  if ( (((_BYTE)v3 + 1) & 3) != 0 )
  {
    v8 = ((_BYTE)v3 + 1) & 3;
    v9 = 0;
    do
    {
      v5[2 * v9] = v4[8 * v9 + 3];
      v5[2 * v9 + 1] = v4[8 * v9 + 7];
      ++v9;
    }
    while ( v8 != (_DWORD)v9 );
  }
  dst_a += ((width - 2) & 0xFFFFFFFE) + 2;
  src_argb += v7;
  if ( (width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x2512b80 | Name: ARGBCopyYToAlphaRow_C
void __fastcall ARGBCopyYToAlphaRow_C(const uint8_t *src, uint8_t *dst, int width)
{
  __int64 v3; // r9
  const uint8_t *v4; // r14
  uint8_t *v5; // rax
  int v6; // r11d
  __int64 v7; // r11
  int v8; // r9d
  __int64 v9; // rcx

  if ( width < 2 )
  {
    if ( (width & 1) == 0 )
      return;
LABEL_11:
    dst[3] = *src;
    return;
  }
  v3 = (unsigned int)(width - 2) >> 1;
  v4 = src;
  v5 = dst;
  if ( (unsigned int)(width - 2) >= 6 )
  {
    v6 = (((_BYTE)v3 + 1) & 3) - 1 - v3;
    v4 = src;
    v5 = dst;
    do
    {
      v5[3] = *v4;
      v5[7] = v4[1];
      v5[11] = v4[2];
      v5[15] = v4[3];
      v5[19] = v4[4];
      v5[23] = v4[5];
      v5[27] = v4[6];
      v5[31] = v4[7];
      v5 += 32;
      v4 += 8;
      v6 += 4;
    }
    while ( v6 );
  }
  v7 = 8 * v3 + 8;
  if ( (((_BYTE)v3 + 1) & 3) != 0 )
  {
    v8 = ((_BYTE)v3 + 1) & 3;
    v9 = 0;
    do
    {
      v5[8 * v9 + 3] = v4[2 * v9];
      v5[8 * v9 + 7] = v4[2 * v9 + 1];
      ++v9;
    }
    while ( v8 != (_DWORD)v9 );
  }
  dst += v7;
  src += ((width - 2) & 0xFFFFFFFE) + 2;
  if ( (width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x2512c80 | Name: I422ToRGB565Row_SSSE3
void __fastcall I422ToRGB565Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_SSSE3(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToRGB565Row_SSE2(dst_argb, dst_rgb565, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_rgb565 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x2512d60 | Name: I422ToARGB1555Row_SSSE3
void __fastcall I422ToARGB1555Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb1555,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_SSSE3(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToARGB1555Row_SSE2(dst_argb, dst_argb1555, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_argb1555 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x2512e40 | Name: I422ToARGB4444Row_SSSE3
void __fastcall I422ToARGB4444Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb4444,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_SSSE3(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToARGB4444Row_SSE2(dst_argb, dst_argb4444, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_argb4444 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x2512f20 | Name: NV12ToRGB565Row_SSSE3
void __fastcall NV12ToRGB565Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV12ToARGBRow_SSSE3(src_y, src_uv, dst_argb, yuvconstants, v9);
      ARGBToRGB565Row_SSE2(dst_argb, dst_rgb565, v9);
      src_y += v9;
      src_uv += v9;
      dst_rgb565 += 2 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x2512fe0 | Name: NV12ToRGB24Row_SSSE3
void __fastcall NV12ToRGB24Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV12ToARGBRow_SSSE3(src_y, src_uv, dst_argb, yuvconstants, v9);
      ARGBToRGB24Row_SSSE3(dst_argb, dst_rgb24, v9);
      src_y += v9;
      src_uv += v9;
      dst_rgb24 += 3 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x25130a0 | Name: NV21ToRGB24Row_SSSE3
void __fastcall NV21ToRGB24Row_SSSE3(
        const uint8_t *src_y,
        const uint8_t *src_vu,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV21ToARGBRow_SSSE3(src_y, src_vu, dst_argb, yuvconstants, v9);
      ARGBToRGB24Row_SSSE3(dst_argb, dst_rgb24, v9);
      src_y += v9;
      src_vu += v9;
      dst_rgb24 += 3 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x2513160 | Name: NV12ToRGB24Row_AVX2
void __fastcall NV12ToRGB24Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV12ToARGBRow_AVX2(src_y, src_uv, dst_argb, yuvconstants, v9);
      ARGBToRGB24Row_AVX2(dst_argb, dst_rgb24, v9);
      src_y += v9;
      src_uv += v9;
      dst_rgb24 += 3 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x2513220 | Name: NV21ToRGB24Row_AVX2
void __fastcall NV21ToRGB24Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_vu,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV21ToARGBRow_AVX2(src_y, src_vu, dst_argb, yuvconstants, v9);
      ARGBToRGB24Row_AVX2(dst_argb, dst_rgb24, v9);
      src_y += v9;
      src_vu += v9;
      dst_rgb24 += 3 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x25132e0 | Name: I422ToRGB565Row_AVX2
void __fastcall I422ToRGB565Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_AVX2(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToRGB565Row_SSE2(dst_argb, dst_rgb565, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_rgb565 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x25133c0 | Name: I422ToARGB1555Row_AVX2
void __fastcall I422ToARGB1555Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb1555,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_AVX2(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToARGB1555Row_SSE2(dst_argb, dst_argb1555, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_argb1555 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x25134a0 | Name: I422ToARGB4444Row_AVX2
void __fastcall I422ToARGB4444Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_argb4444,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_AVX2(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToARGB4444Row_SSE2(dst_argb, dst_argb4444, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_argb4444 += 2 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x2513580 | Name: I422ToRGB24Row_AVX2
void __fastcall I422ToRGB24Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  int v6; // ebx
  int v10; // r15d
  __int64 v11; // rcx
  bool v12; // cc
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v14; // [rsp+2020h] [rbp-48h]

  v14 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v6 = width;
    do
    {
      v10 = 2048;
      if ( v6 < 2049 )
        v10 = v6;
      I422ToARGBRow_AVX2(src_y, src_u, src_v, dst_argb, yuvconstants, v10);
      ARGBToRGB24Row_AVX2(dst_argb, dst_rgb24, v10);
      src_y += v10;
      v11 = v10 / 2;
      src_u += v11;
      src_v += v11;
      dst_rgb24 += 3 * v10;
      v12 = v6 <= v10;
      v6 -= v10;
    }
    while ( !v12 );
  }
}


// Address: 0x2513670 | Name: NV12ToRGB565Row_AVX2
void __fastcall NV12ToRGB565Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_uv,
        uint8_t *dst_rgb565,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // ebx
  int v9; // r14d
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  uint8_t dst_argb[8192]; // [rsp+20h] [rbp-2048h] BYREF
  unsigned __int64 v15; // [rsp+2020h] [rbp-48h]

  v15 = __readfsqword(0x28u);
  if ( width > 0 )
  {
    v5 = width;
    do
    {
      v9 = 2048;
      if ( v5 < 2049 )
        v9 = v5;
      NV12ToARGBRow_AVX2(src_y, src_uv, dst_argb, yuvconstants, v9);
      ARGBToRGB565Row_SSE2(dst_argb, dst_rgb565, v9);
      src_y += v9;
      src_uv += v9;
      dst_rgb565 += 2 * v9;
      v12 = __OFSUB__(v5, v9);
      v10 = v5 == v9;
      v11 = v5 - v9 < 0;
      v5 -= v9;
    }
    while ( !(v11 ^ v12 | v10) );
  }
}


// Address: 0x2513730 | Name: ScaleSumSamples_C
float __fastcall ScaleSumSamples_C(float *src, const float *dst, __m128 scale, int width)
{
  __int64 v4; // rax
  float v5; // xmm1_4
  float *v6; // r10
  __int64 v7; // r8
  float *v8; // rcx
  unsigned int v9; // r9d
  int v10; // esi
  float v11; // xmm2_4
  int v12; // edx
  __int64 v13; // rsi
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __int64 v24; // rax
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm5
  __m128 v28; // xmm3
  __m128 v29; // xmm2

  if ( width <= 0 )
    return 0.0;
  v4 = (unsigned int)(width - 1);
  v5 = 0.0;
  if ( (unsigned __int64)(v4 + 1) < 8 || &src[v4 + 1] > dst && &dst[v4 + 1] > src )
  {
    v6 = src;
    LODWORD(v7) = 0;
    v8 = (float *)dst;
LABEL_6:
    v9 = width + ~(_DWORD)v7;
    if ( (((_BYTE)width - (_BYTE)v7) & 3) != 0 )
    {
      v10 = 0;
      do
      {
        v11 = *v6++;
        v5 = v5 + (float)(v11 * v11);
        *v8++ = v11 * scale.m128_f32[0];
        --v10;
      }
      while ( -(((_BYTE)width - (_BYTE)v7) & 3) != v10 );
      LODWORD(v7) = v7 - v10;
    }
    if ( v9 >= 3 )
    {
      v12 = width - v7;
      v13 = 0;
      do
      {
        v14 = v6[v13];
        v15 = (float)(v14 * v14) + v5;
        v8[v13] = v14 * scale.m128_f32[0];
        v16 = v6[v13 + 1];
        v17 = (float)(v16 * v16) + v15;
        v8[v13 + 1] = v16 * scale.m128_f32[0];
        v18 = v6[v13 + 2];
        v19 = (float)(v18 * v18) + v17;
        v8[v13 + 2] = v18 * scale.m128_f32[0];
        v20 = v6[v13 + 3];
        v5 = (float)(v20 * v20) + v19;
        v8[v13 + 3] = v20 * scale.m128_f32[0];
        v13 += 4;
      }
      while ( v12 != (_DWORD)v13 );
    }
    return v5;
  }
  v7 = v4 + 1 - (width & 7);
  v6 = &src[v7];
  v8 = (float *)&dst[v7];
  v22 = _mm_shuffle_ps(scale, scale, 0);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  do
  {
    v26 = *(__m128 *)&src[v24];
    v27 = *(__m128 *)&src[v24 + 4];
    v23 = _mm_add_ps(v23, _mm_mul_ps(v26, v26));
    v25 = _mm_add_ps(v25, _mm_mul_ps(v27, v27));
    *(__m128 *)&dst[v24] = _mm_mul_ps(v26, v22);
    *(__m128 *)&dst[v24 + 4] = _mm_mul_ps(v27, v22);
    v24 += 8;
  }
  while ( v7 != v24 );
  v28 = _mm_add_ps(v25, v23);
  v29 = _mm_add_ps(_mm_movehl_ps(v28, v28), v28);
  v5 = _mm_shuffle_ps(v29, v29, 229).m128_f32[0] + v29.m128_f32[0];
  if ( (width & 7) != 0 )
    goto LABEL_6;
  return v5;
}


// Address: 0x25138d0 | Name: ScaleMaxSamples_C
float __fastcall ScaleMaxSamples_C(const float *src, float *dst, float scale, int width)
{
  float v4; // xmm2_4
  __int64 v6; // rcx
  __int64 v7; // rax
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  int v12; // edx
  __int64 v13; // rax

  if ( width <= 0 )
    return 0.0;
  if ( (unsigned int)(width - 1) >= 3 )
  {
    v4 = 0.0;
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = fmaxf(src[v6], v4);
      dst[v6] = src[v6] * scale;
      v9 = fmaxf(src[v6 + 1], v8);
      dst[v6 + 1] = src[v6 + 1] * scale;
      v10 = fmaxf(src[v6 + 2], v9);
      dst[v6 + 2] = src[v6 + 2] * scale;
      v4 = fmaxf(src[v6 + 3], v10);
      dst[v6 + 3] = src[v6 + 3] * scale;
      v7 -= 16;
      v6 += 4;
    }
    while ( width - (width & 3) != (_DWORD)v6 );
    src = (const float *)((char *)src - v7);
    dst = (float *)((char *)dst - v7);
  }
  else
  {
    v4 = 0.0;
  }
  v11 = v4;
  if ( (width & 3) != 0 )
  {
    v12 = width & 3;
    v13 = 0;
    do
    {
      v11 = fmaxf(src[v13], v4);
      dst[v13] = src[v13] * scale;
      ++v13;
      v4 = v11;
    }
    while ( v12 != (_DWORD)v13 );
  }
  return v11;
}


// Address: 0x25139b0 | Name: ScaleSamples_C
void __fastcall ScaleSamples_C(float *src, const float *dst, __m128 scale, int width)
{
  __int64 v4; // rax
  __int64 v5; // r8
  float *v6; // r10
  float *v7; // rcx
  unsigned int v8; // r9d
  int v9; // esi
  float v10; // xmm1_4
  int v11; // edx
  __int64 v12; // rsi
  __m128 v13; // xmm1
  __int64 v14; // rax
  __m128 v15; // xmm3

  if ( width > 0 )
  {
    v4 = (unsigned int)(width - 1);
    if ( (unsigned __int64)(v4 + 1) >= 8 && (&src[v4 + 1] <= dst || &dst[v4 + 1] <= src) )
    {
      v5 = v4 + 1 - (width & 7);
      v6 = &src[v5];
      v7 = (float *)&dst[v5];
      v13 = _mm_shuffle_ps(scale, scale, 0);
      v14 = 0;
      do
      {
        v15 = _mm_mul_ps(*(__m128 *)&src[v14 + 4], v13);
        *(__m128 *)&dst[v14] = _mm_mul_ps(*(__m128 *)&src[v14], v13);
        *(__m128 *)&dst[v14 + 4] = v15;
        v14 += 8;
      }
      while ( v5 != v14 );
      if ( (width & 7) == 0 )
        return;
    }
    else
    {
      LODWORD(v5) = 0;
      v6 = src;
      v7 = (float *)dst;
    }
    v8 = width + ~(_DWORD)v5;
    if ( (((_BYTE)width - (_BYTE)v5) & 3) != 0 )
    {
      v9 = 0;
      do
      {
        v10 = *v6++ * scale.m128_f32[0];
        *v7++ = v10;
        --v9;
      }
      while ( -(((_BYTE)width - (_BYTE)v5) & 3) != v9 );
      LODWORD(v5) = v5 - v9;
    }
    if ( v8 >= 3 )
    {
      v11 = width - v5;
      v12 = 0;
      do
      {
        v7[v12] = v6[v12] * scale.m128_f32[0];
        v7[v12 + 1] = v6[v12 + 1] * scale.m128_f32[0];
        v7[v12 + 2] = v6[v12 + 2] * scale.m128_f32[0];
        v7[v12 + 3] = v6[v12 + 3] * scale.m128_f32[0];
        v12 += 4;
      }
      while ( v11 != (_DWORD)v12 );
    }
  }
}


// Address: 0x2513ae0 | Name: GaussRow_C
void __fastcall GaussRow_C(const uint32_t *src, uint16_t *dst, int width)
{
  uint32_t v3; // ecx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  const uint32_t *v6; // r11
  uint16_t *v7; // r10
  __m128 v8; // xmm0
  __int64 v9; // rcx
  __m128i si128; // xmm1
  __m128i v11; // xmm2
  __m128 v12; // xmm3
  __m128i v13; // xmm4
  int v14; // edx
  __int64 v15; // rsi
  uint32_t v16; // edi

  if ( width > 0 )
  {
    v3 = *src;
    v4 = (unsigned int)(width - 1) + 1LL;
    if ( v4 < 4 )
    {
      LODWORD(v5) = 0;
      v6 = src;
      v7 = dst;
      goto LABEL_8;
    }
    v5 = v4 - (width & 3);
    v6 = &src[v5];
    v7 = &dst[v5];
    v8 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 36);
    v9 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E6D40);
    v11 = _mm_load_si128((const __m128i *)&xmmword_3E8120);
    do
    {
      v12 = v8;
      v8 = *(__m128 *)&src[v9 + 1];
      v13 = _mm_loadu_si128((const __m128i *)&src[v9 + 2]);
      *(_QWORD *)&dst[v9] = _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(
                                _mm_shufflelo_epi16(
                                  _mm_srli_epi32(
                                    _mm_add_epi32(
                                      _mm_add_epi32(
                                        _mm_add_epi32(
                                          _mm_slli_epi32(
                                            _mm_add_epi32(_mm_loadu_si128((const __m128i *)&src[v9 + 3]), (__m128i)v8),
                                            2u),
                                          _mm_add_epi32(
                                            (__m128i)_mm_shuffle_ps(_mm_shuffle_ps(v12, v8, 3), v8, 152),
                                            _mm_loadu_si128((const __m128i *)&src[v9 + 4]))),
                                        _mm_unpacklo_epi32(
                                          _mm_shuffle_epi32(_mm_mul_epu32(v13, si128), 232),
                                          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v13, 245), si128), 232))),
                                      v11),
                                    8u),
                                  232),
                                232),
                              232).m128i_u64[0];
      v9 += 4;
    }
    while ( v5 != v9 );
    if ( (width & 3) != 0 )
    {
      v3 = _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v8, 231));
LABEL_8:
      v14 = width - v5;
      v15 = 0;
      do
      {
        v16 = v6[v15 + 1];
        v7[v15] = (v6[v15 + 4] + v3 + 6 * v6[v15 + 2] + 4 * (v16 + v6[v15 + 3]) + 128) >> 8;
        ++v15;
        v3 = v16;
      }
      while ( v14 != (_DWORD)v15 );
    }
  }
}


// Address: 0x2513c10 | Name: GaussCol_C
void __fastcall GaussCol_C(
        const uint16_t *src0,
        const uint16_t *src1,
        const uint16_t *src2,
        const uint16_t *src3,
        const uint16_t *src4,
        uint32_t *dst,
        int width)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  const uint16_t *v9; // r10
  uint32_t *v10; // r11
  const uint16_t *v11; // r15
  const uint16_t *v12; // r12
  const uint16_t *v13; // r13
  const uint16_t *v14; // rax
  __int64 v15; // rbp
  __m128i si128; // xmm1
  __m128i v17; // xmm4
  __int64 v18; // rcx

  if ( width > 0 )
  {
    v7 = (unsigned int)(width - 1) + 1LL;
    if ( v7 < 4 )
    {
      LODWORD(v8) = 0;
      v9 = src0;
      v10 = dst;
      v11 = src4;
      v12 = src3;
      v13 = src2;
      v14 = src1;
LABEL_7:
      v18 = 0;
      do
      {
        v10[v18] = v11[v18] + v9[v18] + 6 * v13[v18] + 4 * (v14[v18] + v12[v18]);
        ++v18;
      }
      while ( width - (_DWORD)v8 != (_DWORD)v18 );
      return;
    }
    v8 = v7 - (width & 3);
    v9 = &src0[v8];
    v10 = &dst[v8];
    v11 = &src4[v8];
    v12 = &src3[v8];
    v13 = &src2[v8];
    v14 = &src1[v8];
    v15 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E8C10);
    do
    {
      v17 = _mm_loadl_epi64((const __m128i *)&src2[v15]);
      *(__m128i *)&dst[v15] = _mm_add_epi32(
                                _mm_add_epi32(
                                  _mm_slli_epi32(
                                    _mm_add_epi32(
                                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&src3[v15]), (__m128i)0LL),
                                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&src1[v15]), (__m128i)0LL)),
                                    2u),
                                  _mm_add_epi32(
                                    _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&src4[v15]), (__m128i)0LL),
                                    _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&src0[v15]), (__m128i)0LL))),
                                _mm_unpacklo_epi16(_mm_mullo_epi16(v17, si128), _mm_mulhi_epu16(v17, si128)));
      v15 += 4;
    }
    while ( v8 != v15 );
    if ( (width & 3) != 0 )
      goto LABEL_7;
  }
}


