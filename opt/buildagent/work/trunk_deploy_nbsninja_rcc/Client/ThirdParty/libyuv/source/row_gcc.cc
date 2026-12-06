// Address: 0x2513d40 | Name: J400ToARGBRow_SSE2
void __fastcall J400ToARGBRow_SSE2(const uint8_t *src_y, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm5
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  bool v6; // cc

  v3 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  do
  {
    v4 = _mm_loadl_epi64((const __m128i *)src_y);
    src_y += 8;
    v5 = _mm_unpacklo_epi8(v4, v4);
    *(__m128i *)dst_argb = _mm_or_si128(_mm_unpacklo_epi16(v5, v5), v3);
    *((__m128i *)dst_argb + 1) = _mm_or_si128(_mm_unpackhi_epi16(v5, v5), v3);
    dst_argb += 32;
    v6 = width <= 8;
    width -= 8;
  }
  while ( !v6 );
}


// Address: 0x2513d80 | Name: RGB24ToARGBRow_SSSE3
void __fastcall RGB24ToARGBRow_SSSE3(const uint8_t *src_rgb24, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm5
  __m128i si128; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm3
  bool v8; // cc

  v3 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskRGB24ToARGB);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_rgb24);
    v6 = _mm_loadu_si128((const __m128i *)src_rgb24 + 1);
    v7 = _mm_loadu_si128((const __m128i *)src_rgb24 + 2);
    src_rgb24 += 48;
    *((__m128i *)dst_argb + 2) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v7, v6, 8), si128), v3);
    *(__m128i *)dst_argb = _mm_or_si128(_mm_shuffle_epi8(v5, si128), v3);
    *((__m128i *)dst_argb + 1) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v6, v5, 12), si128), v3);
    *((__m128i *)dst_argb + 3) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v7, v7, 4), si128), v3);
    dst_argb += 64;
    v8 = width <= 16;
    width -= 16;
  }
  while ( !v8 );
}


// Address: 0x2513e00 | Name: RAWToARGBRow_SSSE3
void __fastcall RAWToARGBRow_SSSE3(const uint8_t *src_raw, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm5
  __m128i si128; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm3
  bool v8; // cc

  v3 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskRAWToARGB);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_raw);
    v6 = _mm_loadu_si128((const __m128i *)src_raw + 1);
    v7 = _mm_loadu_si128((const __m128i *)src_raw + 2);
    src_raw += 48;
    *((__m128i *)dst_argb + 2) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v7, v6, 8), si128), v3);
    *(__m128i *)dst_argb = _mm_or_si128(_mm_shuffle_epi8(v5, si128), v3);
    *((__m128i *)dst_argb + 1) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v6, v5, 12), si128), v3);
    *((__m128i *)dst_argb + 3) = _mm_or_si128(_mm_shuffle_epi8(_mm_alignr_epi8(v7, v7, 4), si128), v3);
    dst_argb += 64;
    v8 = width <= 16;
    width -= 16;
  }
  while ( !v8 );
}


// Address: 0x2513e80 | Name: RAWToRGB24Row_SSSE3
void __fastcall RAWToRGB24Row_SSSE3(const uint8_t *src_raw, uint8_t *dst_rgb24, int width)
{
  __m128i si128; // xmm3
  __m128i v4; // xmm4
  __m128i v5; // xmm5
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskRAWToRGB24_0);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskRAWToRGB24_1);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskRAWToRGB24_2);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_raw);
    v7 = _mm_loadu_si128((const __m128i *)(src_raw + 4));
    v8 = _mm_loadu_si128((const __m128i *)(src_raw + 8));
    src_raw += 24;
    *(_QWORD *)dst_rgb24 = _mm_shuffle_epi8(v6, si128).m128i_u64[0];
    *((_QWORD *)dst_rgb24 + 1) = _mm_shuffle_epi8(v7, v4).m128i_u64[0];
    *((_QWORD *)dst_rgb24 + 2) = _mm_shuffle_epi8(v8, v5).m128i_u64[0];
    dst_rgb24 += 24;
    v9 = width <= 8;
    width -= 8;
  }
  while ( !v9 );
}


// Address: 0x2513ee0 | Name: RGB565ToARGBRow_SSE2
void __fastcall RGB565ToARGBRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm5
  __m128i v4; // xmm6
  __m128i v5; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm7
  signed __int64 v8; // rsi
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  bool v12; // cc

  v3 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x1080108u), 0);
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x20802080u), 0);
  v5 = _mm_slli_epi16((__m128i)-1LL, 0xBu);
  v6 = _mm_srli_epi16(_mm_slli_epi16((__m128i)-1LL, 0xAu), 5u);
  v7 = _mm_slli_epi16((__m128i)-1LL, 8u);
  v8 = dst - src - (_QWORD)src;
  do
  {
    v9 = _mm_loadu_si128((const __m128i *)src);
    v10 = _mm_or_si128(
            _mm_slli_epi16(_mm_mulhi_epu16(_mm_and_si128(v9, v5), v3), 8u),
            _mm_mulhi_epu16(_mm_slli_epi16(v9, 0xBu), v3));
    v11 = _mm_or_si128(_mm_mulhi_epu16(_mm_and_si128(v9, v6), v4), v7);
    *(__m128i *)(v8 + 2LL * (_QWORD)src) = _mm_unpacklo_epi8(v10, v11);
    *(__m128i *)(v8 + 2LL * (_QWORD)src + 16) = _mm_unpackhi_epi8(v10, v11);
    src += 16;
    v12 = width <= 8;
    width -= 8;
  }
  while ( !v12 );
}


// Address: 0x2513f80 | Name: ARGB1555ToARGBRow_SSE2
void __fastcall ARGB1555ToARGBRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm5
  __m128i v4; // xmm6
  __m128i v5; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm7
  signed __int64 v8; // rsi
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  bool v12; // cc

  v3 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x1080108u), 0);
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x42004200u), 0);
  v5 = _mm_slli_epi16((__m128i)-1LL, 0xBu);
  v6 = _mm_srli_epi16(v5, 6u);
  v7 = _mm_slli_epi16((__m128i)-1LL, 8u);
  v8 = dst - src - (_QWORD)src;
  do
  {
    v9 = _mm_loadu_si128((const __m128i *)src);
    v10 = _mm_or_si128(
            _mm_slli_epi16(_mm_mulhi_epu16(_mm_and_si128(_mm_slli_epi16(v9, 1u), v5), v3), 8u),
            _mm_mulhi_epu16(_mm_slli_epi16(v9, 0xBu), v3));
    v11 = _mm_or_si128(_mm_mulhi_epu16(_mm_and_si128(v9, v6), v4), _mm_and_si128(_mm_srai_epi16(v9, 8u), v7));
    *(__m128i *)(v8 + 2LL * (_QWORD)src) = _mm_unpacklo_epi8(v10, v11);
    *(__m128i *)(v8 + 2LL * (_QWORD)src + 16) = _mm_unpackhi_epi8(v10, v11);
    src += 16;
    v12 = width <= 8;
    width -= 8;
  }
  while ( !v12 );
}


// Address: 0x2514030 | Name: ARGB4444ToARGBRow_SSE2
void __fastcall ARGB4444ToARGBRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm4
  __m128i v4; // xmm5
  signed __int64 v5; // rsi
  __m128i v6; // xmm2
  __m128i v7; // xmm0
  __m128i v8; // xmm2
  __m128i v9; // xmm2
  __m128i v10; // xmm1
  bool v11; // cc

  v3 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0xF0F0F0Fu), 0);
  v4 = _mm_slli_epi32(v3, 4u);
  v5 = dst - src - (_QWORD)src;
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src);
    v7 = _mm_and_si128(v6, v3);
    v8 = _mm_and_si128(v6, v4);
    v9 = _mm_or_si128(v8, _mm_srli_epi16(v8, 4u));
    v10 = _mm_or_si128(v7, _mm_slli_epi16(v7, 4u));
    *(__m128i *)(v5 + 2LL * (_QWORD)src) = _mm_unpacklo_epi8(v10, v9);
    *(__m128i *)(v5 + 2LL * (_QWORD)src + 16) = _mm_unpackhi_epi8(v10, v9);
    src += 16;
    v11 = width <= 8;
    width -= 8;
  }
  while ( !v11 );
}


// Address: 0x25140a0 | Name: ARGBToRGB24Row_SSSE3
void __fastcall ARGBToRGB24Row_SSSE3(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i si128; // xmm6
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  __m128i v9; // xmm4
  bool v10; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskARGBToRGB24);
  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src);
    v5 = _mm_loadu_si128((const __m128i *)src + 1);
    v6 = _mm_loadu_si128((const __m128i *)src + 2);
    v7 = _mm_loadu_si128((const __m128i *)src + 3);
    src += 64;
    v8 = _mm_shuffle_epi8(v6, si128);
    v9 = _mm_shuffle_epi8(v5, si128);
    *(__m128i *)dst = _mm_or_si128(_mm_shuffle_epi8(v4, si128), _mm_slli_si128(v9, 12));
    *((__m128i *)dst + 1) = _mm_or_si128(_mm_srli_si128(v9, 4), _mm_slli_si128(v8, 8));
    *((__m128i *)dst + 2) = _mm_or_si128(_mm_srli_si128(v8, 8), _mm_slli_si128(_mm_shuffle_epi8(v7, si128), 4));
    dst += 48;
    v10 = width <= 16;
    width -= 16;
  }
  while ( !v10 );
}


// Address: 0x2514120 | Name: ARGBToRAWRow_SSSE3
void __fastcall ARGBToRAWRow_SSSE3(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i si128; // xmm6
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  __m128i v9; // xmm4
  bool v10; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskARGBToRAW);
  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src);
    v5 = _mm_loadu_si128((const __m128i *)src + 1);
    v6 = _mm_loadu_si128((const __m128i *)src + 2);
    v7 = _mm_loadu_si128((const __m128i *)src + 3);
    src += 64;
    v8 = _mm_shuffle_epi8(v6, si128);
    v9 = _mm_shuffle_epi8(v5, si128);
    *(__m128i *)dst = _mm_or_si128(_mm_shuffle_epi8(v4, si128), _mm_slli_si128(v9, 12));
    *((__m128i *)dst + 1) = _mm_or_si128(_mm_srli_si128(v9, 4), _mm_slli_si128(v8, 8));
    *((__m128i *)dst + 2) = _mm_or_si128(_mm_srli_si128(v8, 8), _mm_slli_si128(_mm_shuffle_epi8(v7, si128), 4));
    dst += 48;
    v10 = width <= 16;
    width -= 16;
  }
  while ( !v10 );
}


// Address: 0x25141a0 | Name: ARGBToRGB24Row_AVX2
void __fastcall ARGBToRGB24Row_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v25; // cc

  __asm
  {
    vbroadcastf128 ymm6, xmmword ptr cs:_ZN6libyuvL23kShuffleMaskARGBToRGB24E.body; libyuv::kShuffleMaskARGBToRGB24 ...
    vmovdqa ymm7, ymmword ptr cs:_ZN6libyuvL15kPermdRGB24_AVXE.body; libyuv::kPermdRGB24_AVX ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vmovdqu ymm1, ymmword ptr [src+20h]
      vmovdqu ymm2, ymmword ptr [src+40h]
      vmovdqu ymm3, ymmword ptr [src+60h]
    }
    src += 128;
    __asm
    {
      vpshufb ymm0, ymm0, ymm6
      vpshufb ymm1, ymm1, ymm6
      vpshufb ymm2, ymm2, ymm6
      vpshufb ymm3, ymm3, ymm6
      vpermd  ymm0, ymm7, ymm0
      vpermd  ymm1, ymm7, ymm1
      vpermd  ymm2, ymm7, ymm2
      vpermd  ymm3, ymm7, ymm3
      vpermq  ymm4, ymm1, 3Fh ; '?'
      vpor    ymm0, ymm0, ymm4
      vmovdqu ymmword ptr [dst], ymm0
      vpermq  ymm1, ymm1, 0F9h
      vpermq  ymm4, ymm2, 4Fh ; 'O'
      vpor    ymm1, ymm1, ymm4
      vmovdqu ymmword ptr [dst+20h], ymm1
      vpermq  ymm2, ymm2, 0FEh
      vpermq  ymm3, ymm3, 93h
      vpor    ymm2, ymm2, ymm3
      vmovdqu ymmword ptr [dst+40h], ymm2
    }
    dst += 96;
    v25 = width <= 32;
    width -= 32;
  }
  while ( !v25 );
  __asm { vzeroupper }
}


// Address: 0x2514240 | Name: ARGBToRGB24Row_AVX512VBMI
void __fastcall ARGBToRGB24Row_AVX512VBMI(const uint8_t *src, uint8_t *dst, int width)
{
  bool v13; // cc

  __asm
  {
    vmovdqa ymm5, ymmword ptr cs:_ZN6libyuvL18kPermARGBToRGB24_0E.body; libyuv::kPermARGBToRGB24_0 ...
    vmovdqa ymm6, ymmword ptr cs:_ZN6libyuvL18kPermARGBToRGB24_1E.body; libyuv::kPermARGBToRGB24_1 ...
    vmovdqa ymm7, ymmword ptr cs:_ZN6libyuvL18kPermARGBToRGB24_2E.body; libyuv::kPermARGBToRGB24_2 ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vmovdqu ymm1, ymmword ptr [src+20h]
      vmovdqu ymm2, ymmword ptr [src+40h]
      vmovdqu ymm3, ymmword ptr [src+60h]
    }
    src += 128;
    __asm
    {
      vpermt2b ymm0, ymm5, ymm1
      vpermt2b ymm1, ymm6, ymm2
      vpermt2b ymm2, ymm7, ymm3
      vmovdqu ymmword ptr [dst], ymm0
      vmovdqu ymmword ptr [dst+20h], ymm1
      vmovdqu ymmword ptr [dst+40h], ymm2
    }
    dst += 96;
    v13 = width <= 32;
    width -= 32;
  }
  while ( !v13 );
  __asm { vzeroupper }
}


// Address: 0x25142a0 | Name: ARGBToRAWRow_AVX2
void __fastcall ARGBToRAWRow_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v25; // cc

  __asm
  {
    vbroadcastf128 ymm6, xmmword ptr cs:_ZN6libyuvL21kShuffleMaskARGBToRAWE.body; libyuv::kShuffleMaskARGBToRAW ...
    vmovdqa ymm7, ymmword ptr cs:_ZN6libyuvL15kPermdRGB24_AVXE.body; libyuv::kPermdRGB24_AVX ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vmovdqu ymm1, ymmword ptr [src+20h]
      vmovdqu ymm2, ymmword ptr [src+40h]
      vmovdqu ymm3, ymmword ptr [src+60h]
    }
    src += 128;
    __asm
    {
      vpshufb ymm0, ymm0, ymm6
      vpshufb ymm1, ymm1, ymm6
      vpshufb ymm2, ymm2, ymm6
      vpshufb ymm3, ymm3, ymm6
      vpermd  ymm0, ymm7, ymm0
      vpermd  ymm1, ymm7, ymm1
      vpermd  ymm2, ymm7, ymm2
      vpermd  ymm3, ymm7, ymm3
      vpermq  ymm4, ymm1, 3Fh ; '?'
      vpor    ymm0, ymm0, ymm4
      vmovdqu ymmword ptr [dst], ymm0
      vpermq  ymm1, ymm1, 0F9h
      vpermq  ymm4, ymm2, 4Fh ; 'O'
      vpor    ymm1, ymm1, ymm4
      vmovdqu ymmword ptr [dst+20h], ymm1
      vpermq  ymm2, ymm2, 0FEh
      vpermq  ymm3, ymm3, 93h
      vpor    ymm2, ymm2, ymm3
      vmovdqu ymmword ptr [dst+40h], ymm2
    }
    dst += 96;
    v25 = width <= 32;
    width -= 32;
  }
  while ( !v25 );
  __asm { vzeroupper }
}


// Address: 0x2514340 | Name: ARGBToRGB565Row_SSE2
void __fastcall ARGBToRGB565Row_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm3
  __m128i v4; // xmm4
  __m128i v5; // xmm5
  __m128i v6; // xmm2
  __m128i v7; // xmm0
  bool v8; // cc

  v3 = _mm_srli_epi32((__m128i)-1LL, 0x1Bu);
  v4 = _mm_slli_epi32(_mm_srli_epi32((__m128i)-1LL, 0x1Au), 5u);
  v5 = _mm_slli_epi32((__m128i)-1LL, 0xBu);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src);
    v7 = _mm_or_si128(
           _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32(v6, 8u), 0x10u), v5),
           _mm_or_si128(_mm_and_si128(_mm_srli_epi32(v6, 3u), v3), _mm_and_si128(_mm_srli_epi32(v6, 5u), v4)));
    src += 16;
    *(_QWORD *)dst = _mm_packs_epi32(v7, v7).m128i_u64[0];
    dst += 8;
    v8 = width <= 4;
    width -= 4;
  }
  while ( !v8 );
}


// Address: 0x25143b0 | Name: ARGBToRGB565DitherRow_SSE2
void __fastcall ARGBToRGB565DitherRow_SSE2(const uint8_t *src, uint8_t *dst, const uint32_t dither4, int width)
{
  __m128i v4; // xmm6
  __m128i v5; // xmm7
  __m128i v6; // xmm6
  __m128i v7; // xmm3
  __m128i v8; // xmm4
  __m128i v9; // xmm5
  __m128i v10; // xmm2
  __m128i v11; // xmm0
  bool v12; // cc

  v4 = _mm_cvtsi32_si128(dither4);
  v5 = _mm_unpacklo_epi8(v4, v4);
  v6 = _mm_unpacklo_epi16(v5, v5);
  v7 = _mm_srli_epi32((__m128i)-1LL, 0x1Bu);
  v8 = _mm_slli_epi32(_mm_srli_epi32((__m128i)-1LL, 0x1Au), 5u);
  v9 = _mm_slli_epi32((__m128i)-1LL, 0xBu);
  do
  {
    v10 = _mm_adds_epu8(_mm_loadu_si128((const __m128i *)src), v6);
    v11 = _mm_or_si128(
            _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32(v10, 8u), 0x10u), v9),
            _mm_or_si128(_mm_and_si128(_mm_srli_epi32(v10, 3u), v7), _mm_and_si128(_mm_srli_epi32(v10, 5u), v8)));
    src += 16;
    *(_QWORD *)dst = _mm_packs_epi32(v11, v11).m128i_u64[0];
    dst += 8;
    v12 = width <= 4;
    width -= 4;
  }
  while ( !v12 );
}


// Address: 0x2514440 | Name: ARGBToRGB565DitherRow_AVX2
void __fastcall ARGBToRGB565DitherRow_AVX2(const uint8_t *src, uint8_t *dst, const uint32_t dither4, int width)
{
  bool v30; // cc
  uint32_t v31; // [rsp+0h] [rbp-4h]

  v31 = dither4;
  __asm
  {
    vbroadcastss xmm6, [rsp+var_4]
    vpunpcklbw xmm6, xmm6, xmm6
    vpermq  ymm6, ymm6, 0D8h
    vpunpcklwd ymm6, ymm6, ymm6
    vpcmpeqb ymm3, ymm3, ymm3
    vpsrld  ymm3, ymm3, 1Bh
    vpcmpeqb ymm4, ymm4, ymm4
    vpsrld  ymm4, ymm4, 1Ah
    vpslld  ymm4, ymm4, 5
    vpslld  ymm5, ymm3, 0Bh
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vpaddusb ymm0, ymm0, ymm6
      vpsrld  ymm2, ymm0, 5
      vpsrld  ymm1, ymm0, 3
      vpsrld  ymm0, ymm0, 8
      vpand   ymm2, ymm2, ymm4
      vpand   ymm1, ymm1, ymm3
      vpand   ymm0, ymm0, ymm5
      vpor    ymm1, ymm1, ymm2
      vpor    ymm0, ymm0, ymm1
      vpackusdw ymm0, ymm0, ymm0
      vpermq  ymm0, ymm0, 0D8h
    }
    src += 32;
    __asm { vmovdqu xmmword ptr [dst], xmm0 }
    dst += 16;
    v30 = width <= 8;
    width -= 8;
  }
  while ( !v30 );
  __asm { vzeroupper }
}


// Address: 0x25144c0 | Name: ARGBToARGB1555Row_SSE2
void __fastcall ARGBToARGB1555Row_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm4
  __m128i v4; // xmm5
  __m128i v5; // xmm6
  __m128i v6; // xmm7
  __m128i v7; // xmm3
  __m128i v8; // xmm0
  bool v9; // cc

  v3 = _mm_srli_epi32((__m128i)-1LL, 0x1Bu);
  v4 = _mm_slli_epi32(v3, 5u);
  v5 = _mm_slli_epi32(v3, 0xAu);
  v6 = _mm_slli_epi32((__m128i)-1LL, 0xFu);
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)src);
    v8 = _mm_or_si128(
           _mm_or_si128(_mm_and_si128(_mm_srai_epi32(v7, 0x10u), v6), _mm_and_si128(_mm_srli_epi32(v7, 3u), v3)),
           _mm_or_si128(_mm_and_si128(_mm_srli_epi32(v7, 6u), v4), _mm_and_si128(_mm_srli_epi32(v7, 9u), v5)));
    src += 16;
    *(_QWORD *)dst = _mm_packs_epi32(v8, v8).m128i_u64[0];
    dst += 8;
    v9 = width <= 4;
    width -= 4;
  }
  while ( !v9 );
}


// Address: 0x2514540 | Name: ARGBToARGB4444Row_SSE2
void __fastcall ARGBToARGB4444Row_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm4
  __m128i v4; // xmm3
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  bool v7; // cc

  v3 = _mm_slli_epi16((__m128i)-1LL, 0xCu);
  v4 = _mm_srli_epi16(v3, 8u);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src);
    v6 = _mm_or_si128(_mm_srli_epi64(_mm_and_si128(v5, v4), 4u), _mm_srli_epi64(_mm_and_si128(v5, v3), 8u));
    src += 16;
    *(_QWORD *)dst = _mm_packus_epi16(v6, v6).m128i_u64[0];
    dst += 8;
    v7 = width <= 4;
    width -= 4;
  }
  while ( !v7 );
}


// Address: 0x2514590 | Name: ARGBToAR30Row_SSSE3
void __fastcall ARGBToAR30Row_SSSE3(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i si128; // xmm2
  __m128i v4; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm5
  __m128i v7; // xmm6
  signed __int64 v8; // rsi
  __m128i v9; // xmm0
  bool v10; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleRB30);
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMulRB10), 0);
  v5 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMaskRB10), 0);
  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMaskAG10), 0);
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMulAG10), 0);
  v8 = dst - src;
  do
  {
    v9 = _mm_loadu_si128((const __m128i *)src);
    *(__m128i *)&src[v8] = _mm_or_si128(
                             _mm_slli_epi32(_mm_mulhi_epu16(_mm_and_si128(v9, v6), v7), 0xAu),
                             _mm_and_si128(_mm_mulhi_epu16(_mm_shuffle_epi8(v9, si128), v4), v5));
    src += 16;
    v10 = width <= 4;
    width -= 4;
  }
  while ( !v10 );
}


// Address: 0x2514610 | Name: ABGRToAR30Row_SSSE3
void __fastcall ABGRToAR30Row_SSSE3(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i si128; // xmm2
  __m128i v4; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm5
  __m128i v7; // xmm6
  signed __int64 v8; // rsi
  __m128i v9; // xmm0
  bool v10; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleBR30);
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMulRB10), 0);
  v5 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMaskRB10), 0);
  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMaskAG10), 0);
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(libyuv::kMulAG10), 0);
  v8 = dst - src;
  do
  {
    v9 = _mm_loadu_si128((const __m128i *)src);
    *(__m128i *)&src[v8] = _mm_or_si128(
                             _mm_slli_epi32(_mm_mulhi_epu16(_mm_and_si128(v9, v6), v7), 0xAu),
                             _mm_and_si128(_mm_mulhi_epu16(_mm_shuffle_epi8(v9, si128), v4), v5));
    src += 16;
    v10 = width <= 4;
    width -= 4;
  }
  while ( !v10 );
}


// Address: 0x2514690 | Name: ARGBToAR30Row_AVX2
void __fastcall ARGBToAR30Row_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v17; // cc

  __asm
  {
    vbroadcastf128 ymm2, xmmword ptr cs:_ZN6libyuvL12kShuffleRB30E.body; libyuv::kShuffleRB30 ...
    vbroadcastss ymm3, cs:_ZN6libyuvL8kMulRB10E; libyuv::kMulRB10
    vbroadcastss ymm4, cs:_ZN6libyuvL9kMaskRB10E; libyuv::kMaskRB10
    vbroadcastss ymm5, cs:_ZN6libyuvL9kMaskAG10E; libyuv::kMaskAG10
    vbroadcastss ymm6, cs:_ZN6libyuvL8kMulAG10E; libyuv::kMulAG10
  }
  _RSI = dst - src;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vpshufb ymm1, ymm0, ymm2
      vpand   ymm0, ymm0, ymm5
      vpmulhuw ymm1, ymm1, ymm3
      vpmulhuw ymm0, ymm0, ymm6
      vpand   ymm1, ymm1, ymm4
      vpslld  ymm0, ymm0, 0Ah
      vpor    ymm0, ymm0, ymm1
      vmovdqu ymmword ptr [dst+src], ymm0
    }
    src += 32;
    v17 = width <= 8;
    width -= 8;
  }
  while ( !v17 );
  __asm { vzeroupper }
}


// Address: 0x2514700 | Name: ABGRToAR30Row_AVX2
void __fastcall ABGRToAR30Row_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v17; // cc

  __asm
  {
    vbroadcastf128 ymm2, xmmword ptr cs:_ZN6libyuvL12kShuffleBR30E.body; libyuv::kShuffleBR30 ...
    vbroadcastss ymm3, cs:_ZN6libyuvL8kMulRB10E; libyuv::kMulRB10
    vbroadcastss ymm4, cs:_ZN6libyuvL9kMaskRB10E; libyuv::kMaskRB10
    vbroadcastss ymm5, cs:_ZN6libyuvL9kMaskAG10E; libyuv::kMaskAG10
    vbroadcastss ymm6, cs:_ZN6libyuvL8kMulAG10E; libyuv::kMulAG10
  }
  _RSI = dst - src;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vpshufb ymm1, ymm0, ymm2
      vpand   ymm0, ymm0, ymm5
      vpmulhuw ymm1, ymm1, ymm3
      vpmulhuw ymm0, ymm0, ymm6
      vpand   ymm1, ymm1, ymm4
      vpslld  ymm0, ymm0, 0Ah
      vpor    ymm0, ymm0, ymm1
      vmovdqu ymmword ptr [dst+src], ymm0
    }
    src += 32;
    v17 = width <= 8;
    width -= 8;
  }
  while ( !v17 );
  __asm { vzeroupper }
}


// Address: 0x2514770 | Name: ARGBToYRow_SSSE3
void __fastcall ARGBToYRow_SSSE3(const uint8_t *src_argb, uint8_t *dst_y, int width)
{
  __m128i si128; // xmm4
  __m128i v4; // xmm5
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToY);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kAddY16);
  do
  {
    v5 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), si128);
    v6 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), si128);
    v7 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 2), si128);
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 3), si128);
    src_argb += 64;
    *(__m128i *)dst_y = _mm_add_epi8(
                          _mm_packus_epi16(
                            _mm_srli_epi16(_mm_hadd_epi16(v5, v6), 7u),
                            _mm_srli_epi16(_mm_hadd_epi16(v7, v8), 7u)),
                          v4);
    dst_y += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x25147e0 | Name: ARGBToYJRow_SSSE3
void __fastcall ARGBToYJRow_SSSE3(const uint8_t *src_argb, uint8_t *dst_y, int width)
{
  __m128i si128; // xmm4
  __m128i v4; // xmm5
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToYJ);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kAddYJ64);
  do
  {
    v5 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), si128);
    v6 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), si128);
    v7 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 2), si128);
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 3), si128);
    src_argb += 64;
    *(__m128i *)dst_y = _mm_packus_epi16(
                          _mm_srli_epi16(_mm_add_epi16(_mm_hadd_epi16(v5, v6), v4), 7u),
                          _mm_srli_epi16(_mm_add_epi16(_mm_hadd_epi16(v7, v8), v4), 7u));
    dst_y += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x2514850 | Name: ARGBToYRow_AVX2
void __fastcall ARGBToYRow_AVX2(const uint8_t *src_argb, uint8_t *dst_y, int width)
{
  bool v21; // cc

  __asm
  {
    vbroadcastf128 ymm4, xmmword ptr cs:_ZN6libyuvL8kARGBToYE.body; libyuv::kARGBToY ...
    vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL7kAddY16E.body; libyuv::kAddY16 ...
    vmovdqu ymm6, ymmword ptr cs:_ZN6libyuvL17kPermdARGBToY_AVXE.body; libyuv::kPermdARGBToY_AVX ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb]
      vmovdqu ymm1, ymmword ptr [src_argb+20h]
      vmovdqu ymm2, ymmword ptr [src_argb+40h]
      vmovdqu ymm3, ymmword ptr [src_argb+60h]
      vpmaddubsw ymm0, ymm0, ymm4
      vpmaddubsw ymm1, ymm1, ymm4
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
    }
    src_argb += 128;
    __asm
    {
      vphaddw ymm0, ymm0, ymm1
      vphaddw ymm2, ymm2, ymm3
      vpsrlw  ymm0, ymm0, 7
      vpsrlw  ymm2, ymm2, 7
      vpackuswb ymm0, ymm0, ymm2
      vpermd  ymm0, ymm6, ymm0
      vpaddb  ymm0, ymm0, ymm5
      vmovdqu ymmword ptr [dst_y], ymm0
    }
    dst_y += 32;
    v21 = width <= 32;
    width -= 32;
  }
  while ( !v21 );
  __asm { vzeroupper }
}


// Address: 0x25148d0 | Name: ARGBToYJRow_AVX2
void __fastcall ARGBToYJRow_AVX2(const uint8_t *src_argb, uint8_t *dst_y, int width)
{
  bool v22; // cc

  __asm
  {
    vbroadcastf128 ymm4, xmmword ptr cs:_ZN6libyuvL9kARGBToYJE.body; libyuv::kARGBToYJ ...
    vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL8kAddYJ64E.body; libyuv::kAddYJ64 ...
    vmovdqu ymm6, ymmword ptr cs:_ZN6libyuvL17kPermdARGBToY_AVXE.body; libyuv::kPermdARGBToY_AVX ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb]
      vmovdqu ymm1, ymmword ptr [src_argb+20h]
      vmovdqu ymm2, ymmword ptr [src_argb+40h]
      vmovdqu ymm3, ymmword ptr [src_argb+60h]
      vpmaddubsw ymm0, ymm0, ymm4
      vpmaddubsw ymm1, ymm1, ymm4
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
    }
    src_argb += 128;
    __asm
    {
      vphaddw ymm0, ymm0, ymm1
      vphaddw ymm2, ymm2, ymm3
      vpaddw  ymm0, ymm0, ymm5
      vpaddw  ymm2, ymm2, ymm5
      vpsrlw  ymm0, ymm0, 7
      vpsrlw  ymm2, ymm2, 7
      vpackuswb ymm0, ymm0, ymm2
      vpermd  ymm0, ymm6, ymm0
      vmovdqu ymmword ptr [dst_y], ymm0
    }
    dst_y += 32;
    v22 = width <= 32;
    width -= 32;
  }
  while ( !v22 );
  __asm { vzeroupper }
}


// Address: 0x2514950 | Name: ARGBToUVRow_SSSE3
void __fastcall ARGBToUVRow_SSSE3(
        const uint8_t *src_argb0,
        int src_stride_argb,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __m128i si128; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  signed __int64 v8; // rcx
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128 v15; // xmm0
  bool v16; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToV);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kARGBToU);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kAddUV128);
  v8 = dst_v - dst_u;
  do
  {
    v9 = (__m128)_mm_avg_epu8(
                   _mm_loadu_si128((const __m128i *)src_argb0),
                   _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb]));
    v10 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 1),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 16]));
    v11 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 2),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 32]));
    v12 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 3),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 48]));
    src_argb0 += 64;
    v13 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v10, 136), (__m128i)_mm_shuffle_ps(v9, v10, 221));
    v14 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v11, v12, 136), (__m128i)_mm_shuffle_ps(v11, v12, 221));
    v15 = (__m128)_mm_add_epi8(
                    _mm_packs_epi16(
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, v6), _mm_maddubs_epi16(v14, v6)), 8u),
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, si128), _mm_maddubs_epi16(v14, si128)), 8u)),
                    v7);
    _mm_storel_ps((double *)dst_u, v15);
    _mm_storeh_ps((double *)&dst_u[v8], v15);
    dst_u += 8;
    v16 = width <= 16;
    width -= 16;
  }
  while ( !v16 );
}


// Address: 0x2514a30 | Name: ARGBToUVRow_AVX2
void __fastcall ARGBToUVRow_AVX2(
        const uint8_t *src_argb0,
        int src_stride_argb,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  bool v35; // cc

  __asm
  {
    vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL9kAddUV128E.body; libyuv::kAddUV128 ...
    vbroadcastf128 ymm6, xmmword ptr cs:_ZN6libyuvL8kARGBToVE.body; libyuv::kARGBToV ...
    vbroadcastf128 ymm7, xmmword ptr cs:_ZN6libyuvL8kARGBToUE.body; libyuv::kARGBToU ...
  }
  _RCX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb0]
      vmovdqu ymm1, ymmword ptr [src_argb0+20h]
      vmovdqu ymm2, ymmword ptr [src_argb0+40h]
      vmovdqu ymm3, ymmword ptr [src_argb0+60h]
      vpavgb  ymm0, ymm0, ymmword ptr [src_argb0+rax]
      vpavgb  ymm1, ymm1, ymmword ptr [src_argb0+rax+20h]
      vpavgb  ymm2, ymm2, ymmword ptr [src_argb0+rax+40h]
      vpavgb  ymm3, ymm3, ymmword ptr [src_argb0+rax+60h]
    }
    src_argb0 += 128;
    __asm
    {
      vshufps ymm4, ymm0, ymm1, 88h
      vshufps ymm0, ymm0, ymm1, 0DDh
      vpavgb  ymm0, ymm0, ymm4
      vshufps ymm4, ymm2, ymm3, 88h
      vshufps ymm2, ymm2, ymm3, 0DDh
      vpavgb  ymm2, ymm2, ymm4
      vpmaddubsw ymm1, ymm0, ymm7
      vpmaddubsw ymm3, ymm2, ymm7
      vpmaddubsw ymm0, ymm0, ymm6
      vpmaddubsw ymm2, ymm2, ymm6
      vphaddw ymm1, ymm1, ymm3
      vphaddw ymm0, ymm0, ymm2
      vpsraw  ymm1, ymm1, 8
      vpsraw  ymm0, ymm0, 8
      vpacksswb ymm0, ymm1, ymm0
      vpermq  ymm0, ymm0, 0D8h
      vpshufb ymm0, ymm0, ymmword ptr cs:_ZN6libyuvL17kShufARGBToUV_AVXE.body; libyuv::kShufARGBToUV_AVX ...
      vpaddb  ymm0, ymm0, ymm5
      vextractf128 xmmword ptr [dst_u], ymm0, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 1
    }
    dst_u += 16;
    v35 = width <= 32;
    width -= 32;
  }
  while ( !v35 );
  __asm { vzeroupper }
}


// Address: 0x2514b10 | Name: ARGBToUVJRow_AVX2
void __fastcall ARGBToUVJRow_AVX2(
        const uint8_t *src_argb0,
        int src_stride_argb,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  bool v36; // cc

  __asm
  {
    vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL10kAddUVJ128E.body; libyuv::kAddUVJ128 ...
    vbroadcastf128 ymm6, xmmword ptr cs:_ZN6libyuvL9kARGBToVJE.body; libyuv::kARGBToVJ ...
    vbroadcastf128 ymm7, xmmword ptr cs:_ZN6libyuvL9kARGBToUJE.body; libyuv::kARGBToUJ ...
  }
  _RCX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb0]
      vmovdqu ymm1, ymmword ptr [src_argb0+20h]
      vmovdqu ymm2, ymmword ptr [src_argb0+40h]
      vmovdqu ymm3, ymmword ptr [src_argb0+60h]
      vpavgb  ymm0, ymm0, ymmword ptr [src_argb0+rax]
      vpavgb  ymm1, ymm1, ymmword ptr [src_argb0+rax+20h]
      vpavgb  ymm2, ymm2, ymmword ptr [src_argb0+rax+40h]
      vpavgb  ymm3, ymm3, ymmword ptr [src_argb0+rax+60h]
    }
    src_argb0 += 128;
    __asm
    {
      vshufps ymm4, ymm0, ymm1, 88h
      vshufps ymm0, ymm0, ymm1, 0DDh
      vpavgb  ymm0, ymm0, ymm4
      vshufps ymm4, ymm2, ymm3, 88h
      vshufps ymm2, ymm2, ymm3, 0DDh
      vpavgb  ymm2, ymm2, ymm4
      vpmaddubsw ymm1, ymm0, ymm7
      vpmaddubsw ymm3, ymm2, ymm7
      vpmaddubsw ymm0, ymm0, ymm6
      vpmaddubsw ymm2, ymm2, ymm6
      vphaddw ymm1, ymm1, ymm3
      vphaddw ymm0, ymm0, ymm2
      vpaddw  ymm0, ymm0, ymm5
      vpaddw  ymm1, ymm1, ymm5
      vpsraw  ymm1, ymm1, 8
      vpsraw  ymm0, ymm0, 8
      vpacksswb ymm0, ymm1, ymm0
      vpermq  ymm0, ymm0, 0D8h
      vpshufb ymm0, ymm0, ymmword ptr cs:_ZN6libyuvL17kShufARGBToUV_AVXE.body; libyuv::kShufARGBToUV_AVX ...
      vextractf128 xmmword ptr [dst_u], ymm0, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 1
    }
    dst_u += 16;
    v36 = width <= 32;
    width -= 32;
  }
  while ( !v36 );
  __asm { vzeroupper }
}


// Address: 0x2514bf0 | Name: ARGBToUVJRow_SSSE3
void __fastcall ARGBToUVJRow_SSSE3(
        const uint8_t *src_argb0,
        int src_stride_argb,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __m128i si128; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  signed __int64 v8; // rcx
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128 v15; // xmm0
  bool v16; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToVJ);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kARGBToUJ);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kAddUVJ128);
  v8 = dst_v - dst_u;
  do
  {
    v9 = (__m128)_mm_avg_epu8(
                   _mm_loadu_si128((const __m128i *)src_argb0),
                   _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb]));
    v10 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 1),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 16]));
    v11 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 2),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 32]));
    v12 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_argb0 + 3),
                    _mm_loadu_si128((const __m128i *)&src_argb0[src_stride_argb + 48]));
    src_argb0 += 64;
    v13 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v10, 136), (__m128i)_mm_shuffle_ps(v9, v10, 221));
    v14 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v11, v12, 136), (__m128i)_mm_shuffle_ps(v11, v12, 221));
    v15 = (__m128)_mm_packs_epi16(
                    _mm_srai_epi16(
                      _mm_add_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, v6), _mm_maddubs_epi16(v14, v6)), v7),
                      8u),
                    _mm_srai_epi16(
                      _mm_add_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, si128), _mm_maddubs_epi16(v14, si128)), v7),
                      8u));
    _mm_storel_ps((double *)dst_u, v15);
    _mm_storeh_ps((double *)&dst_u[v8], v15);
    dst_u += 8;
    v16 = width <= 16;
    width -= 16;
  }
  while ( !v16 );
}


// Address: 0x2514cd0 | Name: ARGBToUV444Row_SSSE3
void __fastcall ARGBToUV444Row_SSSE3(const uint8_t *src_argb, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i si128; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm5
  signed __int64 v7; // rdx
  __m128i v8; // xmm0
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToV);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kARGBToU);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kAddUV128);
  v7 = dst_v - dst_u;
  do
  {
    *(__m128i *)dst_u = _mm_add_epi8(
                          _mm_packs_epi16(
                            _mm_srai_epi16(
                              _mm_hadd_epi16(
                                _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v5),
                                _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), v5)),
                              8u),
                            _mm_srai_epi16(
                              _mm_hadd_epi16(
                                _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 2), v5),
                                _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 3), v5)),
                              8u)),
                          v6);
    v8 = _mm_add_epi8(
           _mm_packs_epi16(
             _mm_srai_epi16(
               _mm_hadd_epi16(
                 _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), si128),
                 _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), si128)),
               8u),
             _mm_srai_epi16(
               _mm_hadd_epi16(
                 _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 2), si128),
                 _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 3), si128)),
               8u)),
           v6);
    src_argb += 64;
    *(__m128i *)&dst_u[v7] = v8;
    dst_u += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x2514da0 | Name: BGRAToYRow_SSSE3
void __fastcall BGRAToYRow_SSSE3(const uint8_t *src_bgra, uint8_t *dst_y, int width)
{
  __m128i si128; // xmm5
  __m128i v4; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kAddY16);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kBGRAToY);
  do
  {
    v5 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_bgra), v4);
    v6 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_bgra + 1), v4);
    v7 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_bgra + 2), v4);
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_bgra + 3), v4);
    src_bgra += 64;
    *(__m128i *)dst_y = _mm_add_epi8(
                          _mm_packus_epi16(
                            _mm_srli_epi16(_mm_hadd_epi16(v5, v6), 7u),
                            _mm_srli_epi16(_mm_hadd_epi16(v7, v8), 7u)),
                          si128);
    dst_y += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x2514e10 | Name: BGRAToUVRow_SSSE3
void __fastcall BGRAToUVRow_SSSE3(
        const uint8_t *src_bgra0,
        int src_stride_bgra,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __m128i si128; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  signed __int64 v8; // rcx
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128 v15; // xmm0
  bool v16; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kBGRAToV);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kBGRAToU);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kAddUV128);
  v8 = dst_v - dst_u;
  do
  {
    v9 = (__m128)_mm_avg_epu8(
                   _mm_loadu_si128((const __m128i *)src_bgra0),
                   _mm_loadu_si128((const __m128i *)&src_bgra0[src_stride_bgra]));
    v10 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_bgra0 + 1),
                    _mm_loadu_si128((const __m128i *)&src_bgra0[src_stride_bgra + 16]));
    v11 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_bgra0 + 2),
                    _mm_loadu_si128((const __m128i *)&src_bgra0[src_stride_bgra + 32]));
    v12 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_bgra0 + 3),
                    _mm_loadu_si128((const __m128i *)&src_bgra0[src_stride_bgra + 48]));
    src_bgra0 += 64;
    v13 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v10, 136), (__m128i)_mm_shuffle_ps(v9, v10, 221));
    v14 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v11, v12, 136), (__m128i)_mm_shuffle_ps(v11, v12, 221));
    v15 = (__m128)_mm_add_epi8(
                    _mm_packs_epi16(
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, v6), _mm_maddubs_epi16(v14, v6)), 8u),
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, si128), _mm_maddubs_epi16(v14, si128)), 8u)),
                    v7);
    _mm_storel_ps((double *)dst_u, v15);
    _mm_storeh_ps((double *)&dst_u[v8], v15);
    dst_u += 8;
    v16 = width <= 16;
    width -= 16;
  }
  while ( !v16 );
}


// Address: 0x2514ef0 | Name: ABGRToYRow_SSSE3
void __fastcall ABGRToYRow_SSSE3(const uint8_t *src_abgr, uint8_t *dst_y, int width)
{
  __m128i si128; // xmm5
  __m128i v4; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kAddY16);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kABGRToY);
  do
  {
    v5 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_abgr), v4);
    v6 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_abgr + 1), v4);
    v7 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_abgr + 2), v4);
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_abgr + 3), v4);
    src_abgr += 64;
    *(__m128i *)dst_y = _mm_add_epi8(
                          _mm_packus_epi16(
                            _mm_srli_epi16(_mm_hadd_epi16(v5, v6), 7u),
                            _mm_srli_epi16(_mm_hadd_epi16(v7, v8), 7u)),
                          si128);
    dst_y += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x2514f60 | Name: RGBAToYRow_SSSE3
void __fastcall RGBAToYRow_SSSE3(const uint8_t *src_rgba, uint8_t *dst_y, int width)
{
  __m128i si128; // xmm5
  __m128i v4; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kAddY16);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kRGBAToY);
  do
  {
    v5 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_rgba), v4);
    v6 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_rgba + 1), v4);
    v7 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_rgba + 2), v4);
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_rgba + 3), v4);
    src_rgba += 64;
    *(__m128i *)dst_y = _mm_add_epi8(
                          _mm_packus_epi16(
                            _mm_srli_epi16(_mm_hadd_epi16(v5, v6), 7u),
                            _mm_srli_epi16(_mm_hadd_epi16(v7, v8), 7u)),
                          si128);
    dst_y += 16;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
}


// Address: 0x2514fd0 | Name: ABGRToUVRow_SSSE3
void __fastcall ABGRToUVRow_SSSE3(
        const uint8_t *src_abgr0,
        int src_stride_abgr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __m128i si128; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  signed __int64 v8; // rcx
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128 v15; // xmm0
  bool v16; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kABGRToV);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kABGRToU);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kAddUV128);
  v8 = dst_v - dst_u;
  do
  {
    v9 = (__m128)_mm_avg_epu8(
                   _mm_loadu_si128((const __m128i *)src_abgr0),
                   _mm_loadu_si128((const __m128i *)&src_abgr0[src_stride_abgr]));
    v10 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_abgr0 + 1),
                    _mm_loadu_si128((const __m128i *)&src_abgr0[src_stride_abgr + 16]));
    v11 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_abgr0 + 2),
                    _mm_loadu_si128((const __m128i *)&src_abgr0[src_stride_abgr + 32]));
    v12 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_abgr0 + 3),
                    _mm_loadu_si128((const __m128i *)&src_abgr0[src_stride_abgr + 48]));
    src_abgr0 += 64;
    v13 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v10, 136), (__m128i)_mm_shuffle_ps(v9, v10, 221));
    v14 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v11, v12, 136), (__m128i)_mm_shuffle_ps(v11, v12, 221));
    v15 = (__m128)_mm_add_epi8(
                    _mm_packs_epi16(
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, v6), _mm_maddubs_epi16(v14, v6)), 8u),
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, si128), _mm_maddubs_epi16(v14, si128)), 8u)),
                    v7);
    _mm_storel_ps((double *)dst_u, v15);
    _mm_storeh_ps((double *)&dst_u[v8], v15);
    dst_u += 8;
    v16 = width <= 16;
    width -= 16;
  }
  while ( !v16 );
}


// Address: 0x25150b0 | Name: RGBAToUVRow_SSSE3
void __fastcall RGBAToUVRow_SSSE3(
        const uint8_t *src_rgba0,
        int src_stride_rgba,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  __m128i si128; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  signed __int64 v8; // rcx
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128i v13; // xmm1
  __m128i v14; // xmm6
  __m128 v15; // xmm0
  bool v16; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kRGBAToV);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kRGBAToU);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kAddUV128);
  v8 = dst_v - dst_u;
  do
  {
    v9 = (__m128)_mm_avg_epu8(
                   _mm_loadu_si128((const __m128i *)src_rgba0),
                   _mm_loadu_si128((const __m128i *)&src_rgba0[src_stride_rgba]));
    v10 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_rgba0 + 1),
                    _mm_loadu_si128((const __m128i *)&src_rgba0[src_stride_rgba + 16]));
    v11 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_rgba0 + 2),
                    _mm_loadu_si128((const __m128i *)&src_rgba0[src_stride_rgba + 32]));
    v12 = (__m128)_mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_rgba0 + 3),
                    _mm_loadu_si128((const __m128i *)&src_rgba0[src_stride_rgba + 48]));
    src_rgba0 += 64;
    v13 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v10, 136), (__m128i)_mm_shuffle_ps(v9, v10, 221));
    v14 = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v11, v12, 136), (__m128i)_mm_shuffle_ps(v11, v12, 221));
    v15 = (__m128)_mm_add_epi8(
                    _mm_packs_epi16(
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, v6), _mm_maddubs_epi16(v14, v6)), 8u),
                      _mm_srai_epi16(_mm_hadd_epi16(_mm_maddubs_epi16(v13, si128), _mm_maddubs_epi16(v14, si128)), 8u)),
                    v7);
    _mm_storel_ps((double *)dst_u, v15);
    _mm_storeh_ps((double *)&dst_u[v8], v15);
    dst_u += 8;
    v16 = width <= 16;
    width -= 16;
  }
  while ( !v16 );
}


// Address: 0x2515190 | Name: I444ToARGBRow_SSSE3
void __fastcall I444ToARGBRow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm4
  __m128i v17; // xmm3
  __m128i v18; // xmm4
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm2
  __m128i v23; // xmm1
  bool v24; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = v_buf - u_buf;
  do
  {
    v14 = _mm_loadl_epi64((const __m128i *)u_buf);
    v15 = _mm_loadl_epi64((const __m128i *)&u_buf[v13]);
    u_buf += 8;
    v16 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v17 = _mm_unpacklo_epi8(v14, v15);
    v18 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v16, v16), v12);
    v19 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v17, si128)), v18), 6u);
    v20 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v17, v7)), v18), 6u);
    v21 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v17, v8)), v18), 6u);
    v22 = _mm_unpacklo_epi8(_mm_packus_epi16(v21, v21), (__m128i)-1LL);
    v23 = _mm_unpacklo_epi8(_mm_packus_epi16(v19, v19), _mm_packus_epi16(v20, v20));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v23, v22);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v23, v22);
    dst_argb += 32;
    v24 = width <= 8;
    width -= 8;
  }
  while ( !v24 );
}


// Address: 0x2515290 | Name: I422ToRGB24Row_SSSE3
void __fastcall I422ToRGB24Row_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_rgb24,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  __m128i v13; // xmm5
  __m128i v14; // xmm6
  signed __int64 v15; // rdx
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i v19; // xmm4
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  __m128i v25; // xmm2
  __m128i v26; // xmm2
  __m128i v27; // xmm1
  __m128i v28; // xmm0
  bool v29; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskARGBToRGB24_0);
  v14 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMaskARGBToRGB24);
  v15 = v_buf - u_buf;
  do
  {
    v16 = _mm_cvtsi32_si128(*(_DWORD *)u_buf);
    v17 = _mm_cvtsi32_si128(*(_DWORD *)&u_buf[v15]);
    u_buf += 4;
    v18 = _mm_unpacklo_epi8(v16, v17);
    v19 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v20 = _mm_unpacklo_epi16(v18, v18);
    v21 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v19, v19), v12);
    v22 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v20, si128)), v21), 6u);
    v23 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v20, v7)), v21), 6u);
    v24 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v20, v8)), v21), 6u);
    v25 = _mm_packus_epi16(v24, v24);
    v26 = _mm_unpacklo_epi8(v25, v25);
    v27 = _mm_unpacklo_epi8(_mm_packus_epi16(v22, v22), _mm_packus_epi16(v23, v23));
    v28 = _mm_shuffle_epi8(_mm_unpacklo_epi16(v27, v26), v13);
    *(_QWORD *)dst_rgb24 = v28.m128i_i64[0];
    *(__m128i *)(dst_rgb24 + 8) = _mm_alignr_epi8(_mm_shuffle_epi8(_mm_unpackhi_epi16(v27, v26), v14), v28, 12);
    dst_rgb24 += 24;
    v29 = width <= 8;
    width -= 8;
  }
  while ( !v29 );
}


// Address: 0x25153b0 | Name: I422ToARGBRow_SSSE3
void __fastcall I422ToARGBRow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm4
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __m128i v22; // xmm2
  __m128i v23; // xmm2
  __m128i v24; // xmm1
  bool v25; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = v_buf - u_buf;
  do
  {
    v14 = _mm_cvtsi32_si128(*(_DWORD *)u_buf);
    v15 = _mm_cvtsi32_si128(*(_DWORD *)&u_buf[v13]);
    u_buf += 4;
    v16 = _mm_unpacklo_epi8(v14, v15);
    v17 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v18 = _mm_unpacklo_epi16(v16, v16);
    v19 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v17, v17), v12);
    v20 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v18, si128)), v19), 6u);
    v21 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v18, v7)), v19), 6u);
    v22 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v18, v8)), v19), 6u);
    v23 = _mm_unpacklo_epi8(_mm_packus_epi16(v22, v22), (__m128i)-1LL);
    v24 = _mm_unpacklo_epi8(_mm_packus_epi16(v20, v20), _mm_packus_epi16(v21, v21));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v24, v23);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v24, v23);
    dst_argb += 32;
    v25 = width <= 8;
    width -= 8;
  }
  while ( !v25 );
}


// Address: 0x25154b0 | Name: I422ToAR30Row_SSSE3
void __fastcall I422ToAR30Row_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ar30,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm5
  __m128i v15; // xmm7
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i v19; // xmm4
  __m128i v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __m128i v24; // xmm3
  bool v25; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = v_buf - u_buf;
  v14 = _mm_slli_epi16(_mm_srli_epi16((__m128i)-1LL, 0xEu), 4u);
  v15 = _mm_srli_epi16((__m128i)-1LL, 6u);
  do
  {
    v16 = _mm_cvtsi32_si128(*(_DWORD *)u_buf);
    v17 = _mm_cvtsi32_si128(*(_DWORD *)&u_buf[v13]);
    u_buf += 4;
    v18 = _mm_unpacklo_epi8(v16, v17);
    v19 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v20 = _mm_unpacklo_epi16(v18, v18);
    v21 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v19, v19), v12);
    v22 = _mm_max_epi16(
            _mm_min_epi16(_mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v20, v7)), v21), 4u), v15),
            (__m128i)0LL);
    v23 = _mm_slli_epi16(
            _mm_max_epi16(
              _mm_min_epi16(
                _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v20, v8)), v21), 4u),
                v15),
              (__m128i)0LL),
            4u);
    v24 = _mm_max_epi16(
            _mm_min_epi16(
              _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v20, si128)), v21), 4u),
              v15),
            (__m128i)0LL);
    *(__m128i *)dst_ar30 = _mm_or_si128(
                             _mm_unpacklo_epi16(v24, v23),
                             _mm_slli_epi32(_mm_unpacklo_epi16(v22, v14), 0xAu));
    *((__m128i *)dst_ar30 + 1) = _mm_or_si128(
                                   _mm_unpackhi_epi16(v24, v23),
                                   _mm_slli_epi32(_mm_unpackhi_epi16(v22, v14), 0xAu));
    dst_ar30 += 32;
    v25 = width <= 8;
    width -= 8;
  }
  while ( !v25 );
}


// Address: 0x25155f0 | Name: I210ToARGBRow_SSSE3
void __fastcall I210ToARGBRow_SSSE3(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  __m128i v18; // xmm4
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __m128i v24; // xmm2
  __m128i v25; // xmm1
  bool v26; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = (char *)v_buf - (char *)u_buf;
  do
  {
    v14 = _mm_loadl_epi64((const __m128i *)u_buf);
    v15 = _mm_loadl_epi64((const __m128i *)((char *)u_buf + v13));
    u_buf += 4;
    v16 = _mm_srai_epi16(_mm_unpacklo_epi16(v14, v15), 2u);
    v17 = _mm_packus_epi16(v16, v16);
    v18 = _mm_slli_epi16(_mm_loadu_si128((const __m128i *)y_buf), 6u);
    y_buf += 8;
    v19 = _mm_unpacklo_epi16(v17, v17);
    v20 = _mm_mulhi_epu16(v18, v12);
    v21 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v19, si128)), v20), 6u);
    v22 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v19, v7)), v20), 6u);
    v23 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v19, v8)), v20), 6u);
    v24 = _mm_unpacklo_epi8(_mm_packus_epi16(v23, v23), (__m128i)-1LL);
    v25 = _mm_unpacklo_epi8(_mm_packus_epi16(v21, v21), _mm_packus_epi16(v22, v22));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v25, v24);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v25, v24);
    dst_argb += 32;
    v26 = width <= 8;
    width -= 8;
  }
  while ( !v26 );
}


// Address: 0x25156f0 | Name: I210ToAR30Row_SSSE3
void __fastcall I210ToAR30Row_SSSE3(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ar30,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm5
  __m128i v15; // xmm7
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm4
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  __m128i v25; // xmm3
  bool v26; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = (char *)v_buf - (char *)u_buf;
  v14 = _mm_slli_epi16(_mm_srli_epi16((__m128i)-1LL, 0xEu), 4u);
  v15 = _mm_srli_epi16((__m128i)-1LL, 6u);
  do
  {
    v16 = _mm_loadl_epi64((const __m128i *)u_buf);
    v17 = _mm_loadl_epi64((const __m128i *)((char *)u_buf + v13));
    u_buf += 4;
    v18 = _mm_srai_epi16(_mm_unpacklo_epi16(v16, v17), 2u);
    v19 = _mm_packus_epi16(v18, v18);
    v20 = _mm_slli_epi16(_mm_loadu_si128((const __m128i *)y_buf), 6u);
    y_buf += 8;
    v21 = _mm_unpacklo_epi16(v19, v19);
    v22 = _mm_mulhi_epu16(v20, v12);
    v23 = _mm_max_epi16(
            _mm_min_epi16(_mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v21, v7)), v22), 4u), v15),
            (__m128i)0LL);
    v24 = _mm_slli_epi16(
            _mm_max_epi16(
              _mm_min_epi16(
                _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v21, v8)), v22), 4u),
                v15),
              (__m128i)0LL),
            4u);
    v25 = _mm_max_epi16(
            _mm_min_epi16(
              _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v21, si128)), v22), 4u),
              v15),
            (__m128i)0LL);
    *(__m128i *)dst_ar30 = _mm_or_si128(
                             _mm_unpacklo_epi16(v25, v24),
                             _mm_slli_epi32(_mm_unpacklo_epi16(v23, v14), 0xAu));
    *((__m128i *)dst_ar30 + 1) = _mm_or_si128(
                                   _mm_unpackhi_epi16(v25, v24),
                                   _mm_slli_epi32(_mm_unpackhi_epi16(v23, v14), 0xAu));
    dst_ar30 += 32;
    v26 = width <= 8;
    width -= 8;
  }
  while ( !v26 );
}


// Address: 0x2515830 | Name: I422AlphaToARGBRow_SSSE3
void __fastcall I422AlphaToARGBRow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        const uint8_t *a_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v9; // xmm9
  __m128i v10; // xmm10
  __m128i v11; // xmm11
  __m128i v12; // xmm12
  __m128i v13; // xmm13
  __m128i v14; // xmm14
  signed __int64 v15; // rdx
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i v19; // xmm4
  __m128i v20; // xmm5
  __m128i v21; // xmm3
  __m128i v22; // xmm4
  __m128i v23; // xmm0
  __m128i v24; // xmm1
  __m128i v25; // xmm2
  __m128i v26; // xmm2
  __m128i v27; // xmm1
  bool v28; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v13 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v14 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v15 = v_buf - u_buf;
  do
  {
    v16 = _mm_cvtsi32_si128(*(_DWORD *)u_buf);
    v17 = _mm_cvtsi32_si128(*(_DWORD *)&u_buf[v15]);
    u_buf += 4;
    v18 = _mm_unpacklo_epi8(v16, v17);
    v19 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v20 = _mm_loadl_epi64((const __m128i *)a_buf);
    a_buf += 8;
    v21 = _mm_unpacklo_epi16(v18, v18);
    v22 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v19, v19), v14);
    v23 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v21, si128)), v22), 6u);
    v24 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v12, _mm_maddubs_epi16(v21, v9)), v22), 6u);
    v25 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v13, _mm_maddubs_epi16(v21, v10)), v22), 6u);
    v26 = _mm_unpacklo_epi8(_mm_packus_epi16(v25, v25), v20);
    v27 = _mm_unpacklo_epi8(_mm_packus_epi16(v23, v23), _mm_packus_epi16(v24, v24));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v27, v26);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v27, v26);
    dst_argb += 32;
    v28 = width <= 8;
    width -= 8;
  }
  while ( !v28 );
}


// Address: 0x2515930 | Name: NV12ToARGBRow_SSSE3
void __fastcall NV12ToARGBRow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v6; // xmm9
  __m128i v7; // xmm10
  __m128i v8; // xmm11
  __m128i v9; // xmm12
  __m128i v10; // xmm13
  __m128i v11; // xmm14
  __m128i v12; // xmm0
  __m128i v13; // xmm4
  __m128i v14; // xmm3
  __m128i v15; // xmm4
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  bool v21; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v6 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  do
  {
    v12 = _mm_loadl_epi64((const __m128i *)uv_buf);
    uv_buf += 8;
    v13 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v14 = _mm_unpacklo_epi16(v12, v12);
    v15 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v13, v13), v11);
    v16 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v8, _mm_maddubs_epi16(v14, si128)), v15), 6u);
    v17 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v14, v6)), v15), 6u);
    v18 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v14, v7)), v15), 6u);
    v19 = _mm_unpacklo_epi8(_mm_packus_epi16(v18, v18), (__m128i)-1LL);
    v20 = _mm_unpacklo_epi8(_mm_packus_epi16(v16, v16), _mm_packus_epi16(v17, v17));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v20, v19);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v20, v19);
    dst_argb += 32;
    v21 = width <= 8;
    width -= 8;
  }
  while ( !v21 );
}


// Address: 0x2515a20 | Name: NV21ToARGBRow_SSSE3
void __fastcall NV21ToARGBRow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *vu_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v6; // xmm9
  __m128i v7; // xmm10
  __m128i v8; // xmm11
  __m128i v9; // xmm12
  __m128i v10; // xmm13
  __m128i v11; // xmm14
  __m128i v12; // xmm0
  __m128i v13; // xmm4
  __m128i v14; // xmm3
  __m128i v15; // xmm4
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  bool v21; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v6 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  do
  {
    v12 = _mm_loadl_epi64((const __m128i *)vu_buf);
    vu_buf += 8;
    v13 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v14 = _mm_shuffle_epi8(v12, *(__m128i *)libyuv::kShuffleNV21.body);
    v15 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v13, v13), v11);
    v16 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v8, _mm_maddubs_epi16(v14, si128)), v15), 6u);
    v17 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v14, v6)), v15), 6u);
    v18 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v14, v7)), v15), 6u);
    v19 = _mm_unpacklo_epi8(_mm_packus_epi16(v18, v18), (__m128i)-1LL);
    v20 = _mm_unpacklo_epi8(_mm_packus_epi16(v16, v16), _mm_packus_epi16(v17, v17));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v20, v19);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v20, v19);
    dst_argb += 32;
    v21 = width <= 8;
    width -= 8;
  }
  while ( !v21 );
}


// Address: 0x2515b10 | Name: YUY2ToARGBRow_SSSE3
void __fastcall YUY2ToARGBRow_SSSE3(
        const uint8_t *yuy2_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v5; // xmm9
  __m128i v6; // xmm10
  __m128i v7; // xmm11
  __m128i v8; // xmm12
  __m128i v9; // xmm13
  __m128i v10; // xmm14
  __m128i v11; // xmm4
  __m128i v12; // xmm0
  __m128i v13; // xmm3
  __m128i v14; // xmm1
  __m128i v15; // xmm4
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  bool v21; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v5 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v6 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  do
  {
    v11 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)yuy2_buf), *(__m128i *)libyuv::kShuffleYUY2Y.body);
    v12 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)yuy2_buf), *(__m128i *)libyuv::kShuffleYUY2UV.body);
    yuy2_buf += 16;
    v13 = v12;
    v14 = _mm_sub_epi16(v8, _mm_maddubs_epi16(v12, v5));
    v15 = _mm_mulhi_epu16(v11, v10);
    v16 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v7, _mm_maddubs_epi16(v12, si128)), v15), 6u);
    v17 = _mm_srai_epi16(_mm_adds_epi16(v14, v15), 6u);
    v18 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v13, v6)), v15), 6u);
    v19 = _mm_unpacklo_epi8(_mm_packus_epi16(v18, v18), (__m128i)-1LL);
    v20 = _mm_unpacklo_epi8(_mm_packus_epi16(v16, v16), _mm_packus_epi16(v17, v17));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v20, v19);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v20, v19);
    dst_argb += 32;
    v21 = width <= 8;
    width -= 8;
  }
  while ( !v21 );
}


// Address: 0x2515c00 | Name: UYVYToARGBRow_SSSE3
void __fastcall UYVYToARGBRow_SSSE3(
        const uint8_t *uyvy_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v5; // xmm9
  __m128i v6; // xmm10
  __m128i v7; // xmm11
  __m128i v8; // xmm12
  __m128i v9; // xmm13
  __m128i v10; // xmm14
  __m128i v11; // xmm4
  __m128i v12; // xmm0
  __m128i v13; // xmm3
  __m128i v14; // xmm1
  __m128i v15; // xmm4
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm1
  bool v21; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v5 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v6 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  do
  {
    v11 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)uyvy_buf), *(__m128i *)libyuv::kShuffleUYVYY.body);
    v12 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)uyvy_buf), *(__m128i *)libyuv::kShuffleUYVYUV.body);
    uyvy_buf += 16;
    v13 = v12;
    v14 = _mm_sub_epi16(v8, _mm_maddubs_epi16(v12, v5));
    v15 = _mm_mulhi_epu16(v11, v10);
    v16 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v7, _mm_maddubs_epi16(v12, si128)), v15), 6u);
    v17 = _mm_srai_epi16(_mm_adds_epi16(v14, v15), 6u);
    v18 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v13, v6)), v15), 6u);
    v19 = _mm_unpacklo_epi8(_mm_packus_epi16(v18, v18), (__m128i)-1LL);
    v20 = _mm_unpacklo_epi8(_mm_packus_epi16(v16, v16), _mm_packus_epi16(v17, v17));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v20, v19);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v20, v19);
    dst_argb += 32;
    v21 = width <= 8;
    width -= 8;
  }
  while ( !v21 );
}


// Address: 0x2515cf0 | Name: I422ToRGBARow_SSSE3
void __fastcall I422ToRGBARow_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_rgba,
        const YuvConstants *yuvconstants,
        int width)
{
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  __m128i v8; // xmm10
  __m128i v9; // xmm11
  __m128i v10; // xmm12
  __m128i v11; // xmm13
  __m128i v12; // xmm14
  signed __int64 v13; // rdx
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm4
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __m128i v22; // xmm2
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  bool v25; // cc

  si128 = _mm_load_si128((const __m128i *)yuvconstants);
  v7 = _mm_load_si128((const __m128i *)yuvconstants->kUVToG);
  v8 = _mm_load_si128((const __m128i *)yuvconstants->kUVToR);
  v9 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasB);
  v10 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasG);
  v11 = _mm_load_si128((const __m128i *)yuvconstants->kUVBiasR);
  v12 = _mm_load_si128((const __m128i *)yuvconstants->kYToRgb);
  v13 = v_buf - u_buf;
  do
  {
    v14 = _mm_cvtsi32_si128(*(_DWORD *)u_buf);
    v15 = _mm_cvtsi32_si128(*(_DWORD *)&u_buf[v13]);
    u_buf += 4;
    v16 = _mm_unpacklo_epi8(v14, v15);
    v17 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v18 = _mm_unpacklo_epi16(v16, v16);
    v19 = _mm_mulhi_epu16(_mm_unpacklo_epi8(v17, v17), v12);
    v20 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v9, _mm_maddubs_epi16(v18, si128)), v19), 6u);
    v21 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v10, _mm_maddubs_epi16(v18, v7)), v19), 6u);
    v22 = _mm_srai_epi16(_mm_adds_epi16(_mm_sub_epi16(v11, _mm_maddubs_epi16(v18, v8)), v19), 6u);
    v23 = _mm_unpacklo_epi8(_mm_packus_epi16(v21, v21), _mm_packus_epi16(v22, v22));
    v24 = _mm_unpacklo_epi8((__m128i)-1LL, _mm_packus_epi16(v20, v20));
    *(__m128i *)dst_rgba = _mm_unpacklo_epi16(v24, v23);
    *((__m128i *)dst_rgba + 1) = _mm_unpackhi_epi16(v24, v23);
    dst_rgba += 32;
    v25 = width <= 8;
    width -= 8;
  }
  while ( !v25 );
}


// Address: 0x2515df0 | Name: I444ToARGBRow_AVX2
void __fastcall I444ToARGBRow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v46; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = v_buf - u_buf;
  __asm { vpcmpeqb ymm5, ymm5, ymm5 }
  do
  {
    __asm
    {
      vmovdqu xmm0, xmmword ptr [u_buf]
      vmovdqu xmm1, xmmword ptr [u_buf+v_buf]
    }
    u_buf += 16;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm1, ymm1, 0D8h
      vpunpcklbw ymm0, ymm0, ymm1
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v46 = width <= 16;
    width -= 16;
  }
  while ( !v46 );
  __asm { vzeroupper }
}


// Address: 0x2515ee0 | Name: I422ToARGBRow_AVX2
void __fastcall I422ToARGBRow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v46; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = v_buf - u_buf;
  __asm { vpcmpeqb ymm5, ymm5, ymm5 }
  do
  {
    __asm
    {
      vmovq   xmm0, qword ptr [u_buf]
      vmovq   xmm1, qword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v46 = width <= 16;
    width -= 16;
  }
  while ( !v46 );
  __asm { vzeroupper }
}


// Address: 0x2515fd0 | Name: I422ToAR30Row_AVX2
void __fastcall I422ToAR30Row_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ar30,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v62; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = v_buf - u_buf;
  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 0Eh
    vpsllw  ymm5, ymm5, 4
    vpxor   ymm6, ymm6, ymm6
    vpcmpeqb ymm7, ymm7, ymm7
    vpsrlw  ymm7, ymm7, 6
  }
  do
  {
    __asm
    {
      vmovq   xmm0, qword ptr [u_buf]
      vmovq   xmm1, qword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 4
      vpsraw  ymm1, ymm1, 4
      vpsraw  ymm2, ymm2, 4
      vpminsw ymm0, ymm0, ymm7
      vpminsw ymm1, ymm1, ymm7
      vpminsw ymm2, ymm2, ymm7
      vpmaxsw ymm0, ymm0, ymm6
      vpmaxsw ymm1, ymm1, ymm6
      vpmaxsw ymm2, ymm2, ymm6
      vpsllw  ymm2, ymm2, 4
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm2, ymm2, 0D8h
      vpunpckhwd ymm3, ymm0, ymm2
      vpunpcklwd ymm0, ymm0, ymm2
      vpunpckhwd ymm2, ymm1, ymm5
      vpunpcklwd ymm1, ymm1, ymm5
      vpslld  ymm1, ymm1, 0Ah
      vpslld  ymm2, ymm2, 0Ah
      vpor    ymm0, ymm0, ymm1
      vpor    ymm3, ymm3, ymm2
      vmovdqu ymmword ptr [dst_ar30], ymm0
      vmovdqu ymmword ptr [dst_ar30+20h], ymm3
    }
    dst_ar30 += 64;
    v62 = width <= 16;
    width -= 16;
  }
  while ( !v62 );
  __asm { vzeroupper }
}


// Address: 0x2516100 | Name: I210ToARGBRow_AVX2
void __fastcall I210ToARGBRow_AVX2(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v48; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = (char *)v_buf - (char *)u_buf;
  __asm { vpcmpeqb ymm5, ymm5, ymm5 }
  do
  {
    __asm
    {
      vmovdqu xmm0, xmmword ptr [u_buf]
      vmovdqu xmm1, xmmword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm1, ymm1, 0D8h
      vpunpcklwd ymm0, ymm0, ymm1
      vpsraw  ymm0, ymm0, 2
      vpackuswb ymm0, ymm0, ymm0
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu ymm4, ymmword ptr [y_buf]
      vpsllw  ymm4, ymm4, 6
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v48 = width <= 16;
    width -= 16;
  }
  while ( !v48 );
  __asm { vzeroupper }
}


// Address: 0x2516200 | Name: I210ToAR30Row_AVX2
void __fastcall I210ToAR30Row_AVX2(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ar30,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v64; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = (char *)v_buf - (char *)u_buf;
  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 0Eh
    vpsllw  ymm5, ymm5, 4
    vpxor   ymm6, ymm6, ymm6
    vpcmpeqb ymm7, ymm7, ymm7
    vpsrlw  ymm7, ymm7, 6
  }
  do
  {
    __asm
    {
      vmovdqu xmm0, xmmword ptr [u_buf]
      vmovdqu xmm1, xmmword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm1, ymm1, 0D8h
      vpunpcklwd ymm0, ymm0, ymm1
      vpsraw  ymm0, ymm0, 2
      vpackuswb ymm0, ymm0, ymm0
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu ymm4, ymmword ptr [y_buf]
      vpsllw  ymm4, ymm4, 6
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 4
      vpsraw  ymm1, ymm1, 4
      vpsraw  ymm2, ymm2, 4
      vpminsw ymm0, ymm0, ymm7
      vpminsw ymm1, ymm1, ymm7
      vpminsw ymm2, ymm2, ymm7
      vpmaxsw ymm0, ymm0, ymm6
      vpmaxsw ymm1, ymm1, ymm6
      vpmaxsw ymm2, ymm2, ymm6
      vpsllw  ymm2, ymm2, 4
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm2, ymm2, 0D8h
      vpunpckhwd ymm3, ymm0, ymm2
      vpunpcklwd ymm0, ymm0, ymm2
      vpunpckhwd ymm2, ymm1, ymm5
      vpunpcklwd ymm1, ymm1, ymm5
      vpslld  ymm1, ymm1, 0Ah
      vpslld  ymm2, ymm2, 0Ah
      vpor    ymm0, ymm0, ymm1
      vpor    ymm3, ymm3, ymm2
      vmovdqu ymmword ptr [dst_ar30], ymm0
      vmovdqu ymmword ptr [dst_ar30+20h], ymm3
    }
    dst_ar30 += 64;
    v64 = width <= 16;
    width -= 16;
  }
  while ( !v64 );
  __asm { vzeroupper }
}


// Address: 0x2516340 | Name: I422AlphaToARGBRow_AVX2
void __fastcall I422AlphaToARGBRow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        const uint8_t *a_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v48; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = v_buf - u_buf;
  do
  {
    __asm
    {
      vmovq   xmm0, qword ptr [u_buf]
      vmovq   xmm1, qword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vmovdqu xmm5, xmmword ptr [a_buf]
      vpermq  ymm5, ymm5, 0D8h
    }
    a_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v48 = width <= 16;
    width -= 16;
  }
  while ( !v48 );
  __asm { vzeroupper }
}


// Address: 0x2516440 | Name: I422ToRGBARow_AVX2
void __fastcall I422ToRGBARow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v46; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
  }
  _RDX = v_buf - u_buf;
  __asm { vpcmpeqb ymm5, ymm5, ymm5 }
  do
  {
    __asm
    {
      vmovq   xmm0, qword ptr [u_buf]
      vmovq   xmm1, qword ptr [u_buf+v_buf]
    }
    u_buf += 8;
    __asm
    {
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm1, ymm1, ymm2
      vpermq  ymm1, ymm1, 0D8h
      vpunpcklbw ymm2, ymm5, ymm0
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm0, ymm2, ymm1
      vpunpckhwd ymm1, ymm2, ymm1
      vmovdqu ymmword ptr [dst_argb], ymm0
      vmovdqu ymmword ptr [dst_argb+20h], ymm1
    }
    dst_argb += 64;
    v46 = width <= 16;
    width -= 16;
  }
  while ( !v46 );
  __asm { vzeroupper }
}


// Address: 0x2516530 | Name: NV12ToARGBRow_AVX2
void __fastcall NV12ToARGBRow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v42; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
    vpcmpeqb ymm5, ymm5, ymm5
  }
  do
  {
    __asm { vmovdqu xmm0, xmmword ptr [uv_buf] }
    uv_buf += 16;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklwd ymm0, ymm0, ymm0
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v42 = width <= 16;
    width -= 16;
  }
  while ( !v42 );
  __asm { vzeroupper }
}


// Address: 0x2516610 | Name: NV21ToARGBRow_AVX2
void __fastcall NV21ToARGBRow_AVX2(
        const uint8_t *y_buf,
        const uint8_t *vu_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v42; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
    vpcmpeqb ymm5, ymm5, ymm5
  }
  do
  {
    __asm { vmovdqu xmm0, xmmword ptr [vu_buf] }
    vu_buf += 16;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpshufb ymm0, ymm0, ymmword ptr cs:_ZN6libyuvL12kShuffleNV21E.body; libyuv::kShuffleNV21 ...
      vmovdqu xmm4, xmmword ptr [y_buf]
      vpermq  ymm4, ymm4, 0D8h
      vpunpcklbw ymm4, ymm4, ymm4
    }
    y_buf += 16;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v42 = width <= 16;
    width -= 16;
  }
  while ( !v42 );
  __asm { vzeroupper }
}


// Address: 0x25166f0 | Name: YUY2ToARGBRow_AVX2
void __fastcall YUY2ToARGBRow_AVX2(
        const uint8_t *yuy2_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v39; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
    vpcmpeqb ymm5, ymm5, ymm5
  }
  do
  {
    __asm
    {
      vmovdqu ymm4, ymmword ptr [yuy2_buf]
      vpshufb ymm4, ymm4, ymmword ptr cs:_ZN6libyuvL13kShuffleYUY2YE.body; libyuv::kShuffleYUY2Y ...
      vmovdqu ymm0, ymmword ptr [yuy2_buf]
      vpshufb ymm0, ymm0, ymmword ptr cs:_ZN6libyuvL14kShuffleYUY2UVE.body; libyuv::kShuffleYUY2UV ...
    }
    yuy2_buf += 32;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v39 = width <= 16;
    width -= 16;
  }
  while ( !v39 );
  __asm { vzeroupper }
}


// Address: 0x25167d0 | Name: UYVYToARGBRow_AVX2
void __fastcall UYVYToARGBRow_AVX2(
        const uint8_t *uyvy_buf,
        uint8_t *dst_argb,
        const YuvConstants *yuvconstants,
        int width)
{
  bool v39; // cc

  __asm
  {
    vmovdqa ymm8, ymmword ptr [yuvconstants]
    vmovdqa ymm9, ymmword ptr [yuvconstants+20h]
    vmovdqa ymm10, ymmword ptr [yuvconstants+40h]
    vmovdqa ymm11, ymmword ptr [yuvconstants+60h]
    vmovdqa ymm12, ymmword ptr [yuvconstants+80h]
    vmovdqa ymm13, ymmword ptr [yuvconstants+0A0h]
    vmovdqa ymm14, ymmword ptr [yuvconstants+0C0h]
    vpcmpeqb ymm5, ymm5, ymm5
  }
  do
  {
    __asm
    {
      vmovdqu ymm4, ymmword ptr [uyvy_buf]
      vpshufb ymm4, ymm4, ymmword ptr cs:_ZN6libyuvL13kShuffleUYVYYE.body; libyuv::kShuffleUYVYY ...
      vmovdqu ymm0, ymmword ptr [uyvy_buf]
      vpshufb ymm0, ymm0, ymmword ptr cs:_ZN6libyuvL14kShuffleUYVYUVE.body; libyuv::kShuffleUYVYUV ...
    }
    uyvy_buf += 32;
    __asm
    {
      vpmaddubsw ymm2, ymm0, ymm10
      vpmaddubsw ymm1, ymm0, ymm9
      vpmaddubsw ymm0, ymm0, ymm8
      vpsubw  ymm2, ymm13, ymm2
      vpsubw  ymm1, ymm12, ymm1
      vpsubw  ymm0, ymm11, ymm0
      vpmulhuw ymm4, ymm4, ymm14
      vpaddsw ymm0, ymm0, ymm4
      vpaddsw ymm1, ymm1, ymm4
      vpaddsw ymm2, ymm2, ymm4
      vpsraw  ymm0, ymm0, 6
      vpsraw  ymm1, ymm1, 6
      vpsraw  ymm2, ymm2, 6
      vpackuswb ymm0, ymm0, ymm0
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm2, ymm2, ymm2
      vpunpcklbw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm2, ymm2, ymm5
      vpermq  ymm2, ymm2, 0D8h
      vpunpcklwd ymm1, ymm0, ymm2
      vpunpckhwd ymm0, ymm0, ymm2
      vmovdqu ymmword ptr [dst_argb], ymm1
      vmovdqu ymmword ptr [dst_argb+20h], ymm0
    }
    dst_argb += 64;
    v39 = width <= 16;
    width -= 16;
  }
  while ( !v39 );
  __asm { vzeroupper }
}


// Address: 0x25168b0 | Name: I400ToARGBRow_SSE2
void __fastcall I400ToARGBRow_SSE2(const uint8_t *y_buf, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm0
  __m128i v7; // xmm0
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  bool v10; // cc

  v3 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x4A354A35u), 0);
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x4880488u), 0);
  v5 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  do
  {
    v6 = _mm_loadl_epi64((const __m128i *)y_buf);
    y_buf += 8;
    v7 = _mm_srli_epi16(_mm_subs_epu16(_mm_mulhi_epu16(_mm_unpacklo_epi8(v6, v6), v3), v4), 6u);
    v8 = _mm_packus_epi16(v7, v7);
    v9 = _mm_unpacklo_epi8(v8, v8);
    *(__m128i *)dst_argb = _mm_or_si128(_mm_unpacklo_epi16(v9, v9), v5);
    *((__m128i *)dst_argb + 1) = _mm_or_si128(_mm_unpackhi_epi16(v9, v9), v5);
    dst_argb += 32;
    v10 = width <= 8;
    width -= 8;
  }
  while ( !v10 );
}


// Address: 0x2516930 | Name: I400ToARGBRow_AVX2
void __fastcall I400ToARGBRow_AVX2(const uint8_t *y_buf, uint8_t *dst_argb, int width)
{
  bool v25; // cc

  _EAX = 1245006389;
  __asm
  {
    vmovd   xmm2, eax
    vbroadcastss ymm2, xmm2
  }
  _EAX = 76022920;
  __asm
  {
    vmovd   xmm3, eax
    vbroadcastss ymm3, xmm3
    vpcmpeqb ymm4, ymm4, ymm4
    vpslld  ymm4, ymm4, 18h
  }
  do
  {
    __asm { vmovdqu xmm0, xmmword ptr [y_buf] }
    y_buf += 16;
    __asm
    {
      vpermq  ymm0, ymm0, 0D8h
      vpunpcklbw ymm0, ymm0, ymm0
      vpmulhuw ymm0, ymm0, ymm2
      vpsubusw ymm0, ymm0, ymm3
      vpsrlw  ymm0, ymm0, 6
      vpackuswb ymm0, ymm0, ymm0
      vpunpcklbw ymm1, ymm0, ymm0
      vpermq  ymm1, ymm1, 0D8h
      vpunpcklwd ymm0, ymm1, ymm1
      vpunpckhwd ymm1, ymm1, ymm1
      vpor    ymm0, ymm0, ymm4
      vpor    ymm1, ymm1, ymm4
      vmovdqu ymmword ptr [dst_argb], ymm0
      vmovdqu ymmword ptr [dst_argb+20h], ymm1
    }
    dst_argb += 64;
    v25 = width <= 16;
    width -= 16;
  }
  while ( !v25 );
  __asm { vzeroupper }
}


// Address: 0x25169b0 | Name: MirrorRow_SSSE3
void __fastcall MirrorRow_SSSE3(const uint8_t *src, uint8_t *dst, int width)
{
  __int64 v3; // rax
  __m128i si128; // xmm5
  bool v5; // cc

  v3 = width;
  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMirror);
  do
  {
    *(__m128i *)dst = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)&src[v3 - 16]), si128);
    dst += 16;
    v5 = v3 <= 16;
    v3 -= 16;
  }
  while ( !v5 );
}


// Address: 0x25169e0 | Name: MirrorRow_AVX2
void __fastcall MirrorRow_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v8; // cc

  _RAX = width;
  __asm { vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL14kShuffleMirrorE.body; libyuv::kShuffleMirror ... }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src+temp_width-20h]
      vpshufb ymm0, ymm0, ymm5
      vpermq  ymm0, ymm0, 4Eh ; 'N'
      vmovdqu ymmword ptr [dst], ymm0
    }
    dst += 32;
    v8 = _RAX <= 32;
    _RAX -= 32;
  }
  while ( !v8 );
  __asm { vzeroupper }
}


// Address: 0x2516a10 | Name: MirrorUVRow_SSSE3
void __fastcall MirrorUVRow_SSSE3(const uint8_t *src, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __int64 v4; // rax
  __m128i si128; // xmm1
  const __m128i *v6; // rdi
  signed __int64 v7; // rdx
  __m128i v8; // xmm0
  __m128i v9; // xmm0
  bool v10; // cc

  v4 = width;
  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleMirrorUV);
  v6 = (const __m128i *)&src[2 * width - 16];
  v7 = dst_v - dst_u;
  do
  {
    v8 = _mm_loadu_si128(v6--);
    v9 = _mm_shuffle_epi8(v8, si128);
    *(_QWORD *)dst_u = v9.m128i_i64[0];
    *(_QWORD *)&dst_u[v7] = v9.m128i_i64[1];
    dst_u += 8;
    v10 = v4 <= 8;
    v4 -= 8;
  }
  while ( !v10 );
}


// Address: 0x2516a50 | Name: ARGBMirrorRow_SSE2
void __fastcall ARGBMirrorRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __int64 v3; // rax
  const __m128i *v4; // rdi
  __m128i v5; // xmm0
  bool v6; // cc

  v3 = width;
  v4 = (const __m128i *)&src[4 * width - 16];
  do
  {
    v5 = _mm_shuffle_epi32(_mm_loadu_si128(v4--), 27);
    *(__m128i *)dst = v5;
    dst += 16;
    v6 = v3 <= 4;
    v3 -= 4;
  }
  while ( !v6 );
}


// Address: 0x2516a80 | Name: ARGBMirrorRow_AVX2
void __fastcall ARGBMirrorRow_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  __int64 v3; // rax
  bool v6; // cc

  v3 = width;
  __asm { vmovdqu ymm5, ymmword ptr cs:_ZN6libyuvL23kARGBShuffleMirror_AVX2E.body; libyuv::kARGBShuffleMirror_AVX2 ... }
  do
  {
    __asm
    {
      vpermd  ymm0, ymm5, ymmword ptr [src+temp_width*4-20h]
      vmovdqu ymmword ptr [dst], ymm0
    }
    dst += 32;
    v6 = v3 <= 8;
    v3 -= 8;
  }
  while ( !v6 );
  __asm { vzeroupper }
}


// Address: 0x2516ab0 | Name: SplitUVRow_AVX2
void __fastcall SplitUVRow_AVX2(const uint8_t *src_uv, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  bool v18; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  _RDX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_uv]
      vmovdqu ymm1, ymmword ptr [src_uv+20h]
    }
    src_uv += 64;
    __asm
    {
      vpsrlw  ymm2, ymm0, 8
      vpsrlw  ymm3, ymm1, 8
      vpand   ymm0, ymm0, ymm5
      vpand   ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpackuswb ymm2, ymm2, ymm3
      vpermq  ymm0, ymm0, 0D8h
      vpermq  ymm2, ymm2, 0D8h
      vmovdqu ymmword ptr [dst_u], ymm0
      vmovdqu ymmword ptr [dst_u+dst_v], ymm2
    }
    dst_u += 32;
    v18 = width <= 32;
    width -= 32;
  }
  while ( !v18 );
  __asm { vzeroupper }
}


// Address: 0x2516b10 | Name: SplitUVRow_SSE2
void __fastcall SplitUVRow_SSE2(const uint8_t *src_uv, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i v4; // xmm5
  signed __int64 v5; // rdx
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  bool v8; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v5 = dst_v - dst_u;
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_uv);
    v7 = _mm_loadu_si128((const __m128i *)src_uv + 1);
    src_uv += 32;
    *(__m128i *)dst_u = _mm_packus_epi16(_mm_and_si128(v6, v4), _mm_and_si128(v7, v4));
    *(__m128i *)&dst_u[v5] = _mm_packus_epi16(_mm_srli_epi16(v6, 8u), _mm_srli_epi16(v7, 8u));
    dst_u += 16;
    v8 = width <= 16;
    width -= 16;
  }
  while ( !v8 );
}


// Address: 0x2516b60 | Name: MergeUVRow_AVX2
void __fastcall MergeUVRow_AVX2(const uint8_t *src_u, const uint8_t *src_v, uint8_t *dst_uv, int width)
{
  bool v9; // cc

  _RSI = src_v - src_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_u]
      vmovdqu ymm1, ymmword ptr [src_u+src_v]
    }
    src_u += 32;
    __asm
    {
      vpunpcklbw ymm2, ymm0, ymm1
      vpunpckhbw ymm0, ymm0, ymm1
      vextractf128 xmmword ptr [dst_uv], ymm2, 0
      vextractf128 xmmword ptr [dst_uv+10h], ymm0, 0
      vextractf128 xmmword ptr [dst_uv+20h], ymm2, 1
      vextractf128 xmmword ptr [dst_uv+30h], ymm0, 1
    }
    dst_uv += 64;
    v9 = width <= 32;
    width -= 32;
  }
  while ( !v9 );
  __asm { vzeroupper }
}


// Address: 0x2516ba0 | Name: MergeUVRow_SSE2
void __fastcall MergeUVRow_SSE2(const uint8_t *src_u, const uint8_t *src_v, uint8_t *dst_uv, int width)
{
  signed __int64 v4; // rsi
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  bool v7; // cc

  v4 = src_v - src_u;
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_u);
    v6 = _mm_loadu_si128((const __m128i *)&src_u[v4]);
    src_u += 16;
    *(__m128i *)dst_uv = _mm_unpacklo_epi8(v5, v6);
    *((__m128i *)dst_uv + 1) = _mm_unpackhi_epi8(v5, v6);
    dst_uv += 32;
    v7 = width <= 16;
    width -= 16;
  }
  while ( !v7 );
}


// Address: 0x2516bd0 | Name: MergeUVRow_16_AVX2
void __fastcall MergeUVRow_16_AVX2(
        const uint16_t *src_u,
        const uint16_t *src_v,
        uint16_t *dst_uv,
        int scale,
        int width)
{
  bool v15; // cc

  __asm
  {
    vmovd   xmm3, ecx
    vpunpcklwd xmm3, xmm3, xmm3
    vbroadcastss ymm3, xmm3
  }
  _RSI = (char *)src_v - (char *)src_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_u]
      vmovdqu ymm1, ymmword ptr [src_u+src_v]
    }
    src_u += 16;
    __asm
    {
      vpmullw ymm0, ymm0, ymm3
      vpmullw ymm1, ymm1, ymm3
      vpunpcklwd ymm2, ymm0, ymm1
      vpunpckhwd ymm0, ymm0, ymm1
      vextractf128 xmmword ptr [dst_uv], ymm2, 0
      vextractf128 xmmword ptr [dst_uv+10h], ymm0, 0
      vextractf128 xmmword ptr [dst_uv+20h], ymm2, 1
      vextractf128 xmmword ptr [dst_uv+30h], ymm0, 1
    }
    dst_uv += 32;
    v15 = width <= 16;
    width -= 16;
  }
  while ( !v15 );
  __asm { vzeroupper }
}


// Address: 0x2516c30 | Name: MultiplyRow_16_AVX2
void __fastcall MultiplyRow_16_AVX2(const uint16_t *src_y, uint16_t *dst_y, int scale, int width)
{
  bool v12; // cc

  __asm
  {
    vmovd   xmm3, edx
    vpunpcklwd xmm3, xmm3, xmm3
    vbroadcastss ymm3, xmm3
  }
  _RSI = (char *)dst_y - (char *)src_y;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_y]
      vmovdqu ymm1, ymmword ptr [src_y+20h]
      vpmullw ymm0, ymm0, ymm3
      vpmullw ymm1, ymm1, ymm3
      vmovdqu ymmword ptr [src_y+dst_y], ymm0
      vmovdqu ymmword ptr [src_y+dst_y+20h], ymm1
    }
    src_y += 32;
    v12 = width <= 32;
    width -= 32;
  }
  while ( !v12 );
  __asm { vzeroupper }
}


// Address: 0x2516c70 | Name: Convert16To8Row_SSSE3
void __fastcall Convert16To8Row_SSSE3(const uint16_t *src_y, uint8_t *dst_y, int scale, int width)
{
  __m128i v4; // xmm2
  __m128i v5; // xmm2
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  bool v8; // cc

  v4 = _mm_cvtsi32_si128(scale);
  v5 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v4, v4), 0);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_y);
    v7 = _mm_loadu_si128((const __m128i *)src_y + 1);
    src_y += 16;
    *(__m128i *)dst_y = _mm_packus_epi16(_mm_mulhi_epu16(v6, v5), _mm_mulhi_epu16(v7, v5));
    dst_y += 16;
    v8 = width <= 16;
    width -= 16;
  }
  while ( !v8 );
}


// Address: 0x2516cb0 | Name: Convert16To8Row_AVX2
void __fastcall Convert16To8Row_AVX2(const uint16_t *src_y, uint8_t *dst_y, int scale, int width)
{
  bool v13; // cc

  __asm
  {
    vmovd   xmm2, edx
    vpunpcklwd xmm2, xmm2, xmm2
    vbroadcastss ymm2, xmm2
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_y]
      vmovdqu ymm1, ymmword ptr [src_y+20h]
    }
    src_y += 32;
    __asm
    {
      vpmulhuw ymm0, ymm0, ymm2
      vpmulhuw ymm1, ymm1, ymm2
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_y], ymm0
    }
    dst_y += 32;
    v13 = width <= 32;
    width -= 32;
  }
  while ( !v13 );
  __asm { vzeroupper }
}


// Address: 0x2516cf0 | Name: Convert8To16Row_SSE2
void __fastcall Convert8To16Row_SSE2(const uint8_t *src_y, uint16_t *dst_y, int scale, int width)
{
  __m128i v4; // xmm2
  __m128i v5; // xmm2
  __m128i v6; // xmm1
  bool v7; // cc

  v4 = _mm_cvtsi32_si128(scale);
  v5 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v4, v4), 0);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_y);
    src_y += 16;
    *(__m128i *)dst_y = _mm_mulhi_epu16(_mm_unpacklo_epi8(v6, v6), v5);
    *((__m128i *)dst_y + 1) = _mm_mulhi_epu16(_mm_unpackhi_epi8(v6, v6), v5);
    dst_y += 16;
    v7 = width <= 16;
    width -= 16;
  }
  while ( !v7 );
}


// Address: 0x2516d30 | Name: Convert8To16Row_AVX2
void __fastcall Convert8To16Row_AVX2(const uint8_t *src_y, uint16_t *dst_y, int scale, int width)
{
  bool v13; // cc

  __asm
  {
    vmovd   xmm2, edx
    vpunpcklwd xmm2, xmm2, xmm2
    vbroadcastss ymm2, xmm2
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_y]
      vpermq  ymm0, ymm0, 0D8h
    }
    src_y += 32;
    __asm
    {
      vpunpckhbw ymm1, ymm0, ymm0
      vpunpcklbw ymm0, ymm0, ymm0
      vpmulhuw ymm0, ymm0, ymm2
      vpmulhuw ymm1, ymm1, ymm2
      vmovdqu ymmword ptr [dst_y], ymm0
      vmovdqu ymmword ptr [dst_y+20h], ymm1
    }
    dst_y += 32;
    v13 = width <= 32;
    width -= 32;
  }
  while ( !v13 );
  __asm { vzeroupper }
}


// Address: 0x2516d80 | Name: SplitRGBRow_SSSE3
void __fastcall SplitRGBRow_SSSE3(const uint8_t *src_rgb, uint8_t *dst_r, uint8_t *dst_g, uint8_t *dst_b, int width)
{
  bool v5; // cc

  do
  {
    *(__m128i *)dst_r = _mm_or_si128(
                          _mm_or_si128(
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb),
                              (__m128i)libyuv::kShuffleMaskRGBToR0),
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb + 1),
                              (__m128i)libyuv::kShuffleMaskRGBToR1)),
                          _mm_shuffle_epi8(
                            _mm_loadu_si128((const __m128i *)src_rgb + 2),
                            (__m128i)libyuv::kShuffleMaskRGBToR2));
    dst_r += 16;
    *(__m128i *)dst_g = _mm_or_si128(
                          _mm_or_si128(
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb),
                              (__m128i)libyuv::kShuffleMaskRGBToG0),
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb + 1),
                              (__m128i)libyuv::kShuffleMaskRGBToG1)),
                          _mm_shuffle_epi8(
                            _mm_loadu_si128((const __m128i *)src_rgb + 2),
                            (__m128i)libyuv::kShuffleMaskRGBToG2));
    dst_g += 16;
    *(__m128i *)dst_b = _mm_or_si128(
                          _mm_or_si128(
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb),
                              (__m128i)libyuv::kShuffleMaskRGBToB0),
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_rgb + 1),
                              (__m128i)libyuv::kShuffleMaskRGBToB1)),
                          _mm_shuffle_epi8(
                            _mm_loadu_si128((const __m128i *)src_rgb + 2),
                            (__m128i)libyuv::kShuffleMaskRGBToB2));
    dst_b += 16;
    src_rgb += 48;
    v5 = width <= 16;
    width -= 16;
  }
  while ( !v5 );
}


// Address: 0x2516e40 | Name: MergeRGBRow_SSSE3
void __fastcall MergeRGBRow_SSSE3(
        const uint8_t *src_r,
        const uint8_t *src_g,
        const uint8_t *src_b,
        uint8_t *dst_rgb,
        int width)
{
  bool v5; // cc

  do
  {
    *(__m128i *)dst_rgb = _mm_or_si128(
                            _mm_or_si128(
                              _mm_shuffle_epi8(
                                _mm_loadu_si128((const __m128i *)src_r),
                                (__m128i)libyuv::kShuffleMaskRToRGB0),
                              _mm_shuffle_epi8(
                                _mm_loadu_si128((const __m128i *)src_g),
                                (__m128i)libyuv::kShuffleMaskGToRGB0)),
                            _mm_shuffle_epi8(
                              _mm_loadu_si128((const __m128i *)src_b),
                              (__m128i)libyuv::kShuffleMaskBToRGB0));
    *((__m128i *)dst_rgb + 1) = _mm_or_si128(
                                  _mm_or_si128(
                                    _mm_shuffle_epi8(
                                      _mm_loadu_si128((const __m128i *)src_r),
                                      (__m128i)libyuv::kShuffleMaskRToRGB1),
                                    _mm_shuffle_epi8(
                                      _mm_loadu_si128((const __m128i *)src_g),
                                      (__m128i)libyuv::kShuffleMaskGToRGB1)),
                                  _mm_shuffle_epi8(
                                    _mm_loadu_si128((const __m128i *)src_b),
                                    (__m128i)libyuv::kShuffleMaskBToRGB1));
    *((__m128i *)dst_rgb + 2) = _mm_or_si128(
                                  _mm_or_si128(
                                    _mm_shuffle_epi8(
                                      _mm_loadu_si128((const __m128i *)src_r),
                                      (__m128i)libyuv::kShuffleMaskRToRGB2),
                                    _mm_shuffle_epi8(
                                      _mm_loadu_si128((const __m128i *)src_g),
                                      (__m128i)libyuv::kShuffleMaskGToRGB2)),
                                  _mm_shuffle_epi8(
                                    _mm_loadu_si128((const __m128i *)src_b),
                                    (__m128i)libyuv::kShuffleMaskBToRGB2));
    src_r += 16;
    src_g += 16;
    src_b += 16;
    dst_rgb += 48;
    v5 = width <= 16;
    width -= 16;
  }
  while ( !v5 );
}


// Address: 0x2516f00 | Name: CopyRow_SSE2
void __fastcall CopyRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i si128; // xmm0
  __m128i v4; // xmm1
  bool v5; // cc
  __m128i v6; // xmm0
  __m128i v7; // xmm1

  if ( ((unsigned __int8)src & 0xF) != 0 || ((unsigned __int8)dst & 0xF) != 0 )
  {
    do
    {
      v6 = _mm_loadu_si128((const __m128i *)src);
      v7 = _mm_loadu_si128((const __m128i *)src + 1);
      src += 32;
      *(__m128i *)dst = v6;
      *((__m128i *)dst + 1) = v7;
      dst += 32;
      v5 = width <= 32;
      width -= 32;
    }
    while ( !v5 );
  }
  else
  {
    do
    {
      si128 = _mm_load_si128((const __m128i *)src);
      v4 = _mm_load_si128((const __m128i *)src + 1);
      src += 32;
      *(__m128i *)dst = si128;
      *((__m128i *)dst + 1) = v4;
      dst += 32;
      v5 = width <= 32;
      width -= 32;
    }
    while ( !v5 );
  }
}


// Address: 0x2516f60 | Name: CopyRow_AVX
void __fastcall CopyRow_AVX(const uint8_t *src, uint8_t *dst, int width)
{
  bool v5; // cc

  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src]
      vmovdqu ymm1, ymmword ptr [src+20h]
    }
    src += 64;
    __asm
    {
      vmovdqu ymmword ptr [dst], ymm0
      vmovdqu ymmword ptr [dst+20h], ymm1
    }
    dst += 64;
    v5 = width <= 64;
    width -= 64;
  }
  while ( !v5 );
}


// Address: 0x2516f80 | Name: CopyRow_ERMS
void __fastcall CopyRow_ERMS(const uint8_t *src, uint8_t *dst, int width)
{
  qmemcpy(dst, src, width);
}


// Address: 0x2516f90 | Name: ARGBCopyAlphaRow_SSE2
void __fastcall ARGBCopyAlphaRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm3
  bool v8; // cc

  v3 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  v4 = _mm_srli_epi32((__m128i)-1LL, 8u);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src);
    v6 = _mm_loadu_si128((const __m128i *)src + 1);
    src += 32;
    v7 = _mm_or_si128(_mm_and_si128(v6, v3), _mm_and_si128(_mm_loadu_si128((const __m128i *)dst + 1), v4));
    *(__m128i *)dst = _mm_or_si128(_mm_and_si128(v5, v3), _mm_and_si128(_mm_loadu_si128((const __m128i *)dst), v4));
    *((__m128i *)dst + 1) = v7;
    dst += 32;
    v8 = width <= 8;
    width -= 8;
  }
  while ( !v8 );
}


// Address: 0x2516ff0 | Name: ARGBCopyAlphaRow_AVX2
void __fastcall ARGBCopyAlphaRow_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v10; // cc

  __asm
  {
    vpcmpeqb ymm0, ymm0, ymm0
    vpsrld  ymm0, ymm0, 8
  }
  do
  {
    __asm
    {
      vmovdqu ymm1, ymmword ptr [src]
      vmovdqu ymm2, ymmword ptr [src+20h]
    }
    src += 64;
    __asm
    {
      vpblendvb ymm1, ymm1, ymmword ptr [dst], ymm0
      vpblendvb ymm2, ymm2, ymmword ptr [dst+20h], ymm0
      vmovdqu ymmword ptr [dst], ymm1
      vmovdqu ymmword ptr [dst+20h], ymm2
    }
    dst += 64;
    v10 = width <= 16;
    width -= 16;
  }
  while ( !v10 );
  __asm { vzeroupper }
}


// Address: 0x2517030 | Name: ARGBExtractAlphaRow_SSE2
void __fastcall ARGBExtractAlphaRow_SSE2(const uint8_t *src_argb, uint8_t *dst_a, int width)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm0
  bool v6; // cc

  do
  {
    v3 = _mm_loadu_si128((const __m128i *)src_argb);
    v4 = _mm_loadu_si128((const __m128i *)src_argb + 1);
    src_argb += 32;
    v5 = _mm_packs_epi32(_mm_srli_epi32(v3, 0x18u), _mm_srli_epi32(v4, 0x18u));
    *(_QWORD *)dst_a = _mm_packus_epi16(v5, v5).m128i_u64[0];
    dst_a += 8;
    v6 = width <= 8;
    width -= 8;
  }
  while ( !v6 );
}


// Address: 0x2517070 | Name: ARGBExtractAlphaRow_AVX2
void __fastcall ARGBExtractAlphaRow_AVX2(const uint8_t *src_argb, uint8_t *dst_a, int width)
{
  bool v17; // cc

  __asm
  {
    vmovdqa ymm4, ymmword ptr cs:_ZN6libyuvL17kPermdARGBToY_AVXE.body; libyuv::kPermdARGBToY_AVX ...
    vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL23kShuffleAlphaShort_AVX2E.body; libyuv::kShuffleAlphaShort_AVX2 ...
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb]
      vmovdqu ymm1, ymmword ptr [src_argb+20h]
      vpshufb ymm0, ymm0, ymm5
      vpshufb ymm1, ymm1, ymm5
      vmovdqu ymm2, ymmword ptr [src_argb+40h]
      vmovdqu ymm3, ymmword ptr [src_argb+60h]
    }
    src_argb += 128;
    __asm
    {
      vpackssdw ymm0, ymm0, ymm1
      vpshufb ymm2, ymm2, ymm5
      vpshufb ymm3, ymm3, ymm5
      vpackssdw ymm2, ymm2, ymm3
      vpackuswb ymm0, ymm0, ymm2
      vpermd  ymm0, ymm4, ymm0
      vmovdqu ymmword ptr [dst_a], ymm0
    }
    dst_a += 32;
    v17 = width <= 32;
    width -= 32;
  }
  while ( !v17 );
  __asm { vzeroupper }
}


// Address: 0x25170e0 | Name: ARGBCopyYToAlphaRow_SSE2
void __fastcall ARGBCopyYToAlphaRow_SSE2(const uint8_t *src, uint8_t *dst, int width)
{
  __m128i v3; // xmm3
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  __m128i v7; // xmm2
  bool v8; // cc

  v4 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  v5 = _mm_srli_epi32((__m128i)-1LL, 8u);
  do
  {
    v6 = _mm_loadl_epi64((const __m128i *)src);
    src += 8;
    v7 = _mm_unpacklo_epi8(v6, v6);
    v3 = _mm_or_si128(
           _mm_and_si128(_mm_unpackhi_epi16(v3, v7), v4),
           _mm_and_si128(_mm_loadu_si128((const __m128i *)dst + 1), v5));
    *(__m128i *)dst = _mm_or_si128(
                        _mm_and_si128(_mm_unpacklo_epi16(v7, v7), v4),
                        _mm_and_si128(_mm_loadu_si128((const __m128i *)dst), v5));
    *((__m128i *)dst + 1) = v3;
    dst += 32;
    v8 = width <= 8;
    width -= 8;
  }
  while ( !v8 );
}


// Address: 0x2517140 | Name: ARGBCopyYToAlphaRow_AVX2
void __fastcall ARGBCopyYToAlphaRow_AVX2(const uint8_t *src, uint8_t *dst, int width)
{
  bool v12; // cc

  __asm
  {
    vpcmpeqb ymm0, ymm0, ymm0
    vpsrld  ymm0, ymm0, 8
  }
  do
  {
    __asm
    {
      vpmovzxbd ymm1, qword ptr [src]
      vpmovzxbd ymm2, qword ptr [src+8]
    }
    src += 16;
    __asm
    {
      vpslld  ymm1, ymm1, 18h
      vpslld  ymm2, ymm2, 18h
      vpblendvb ymm1, ymm1, ymmword ptr [dst], ymm0
      vpblendvb ymm2, ymm2, ymmword ptr [dst+20h], ymm0
      vmovdqu ymmword ptr [dst], ymm1
      vmovdqu ymmword ptr [dst+20h], ymm2
    }
    dst += 64;
    v12 = width <= 16;
    width -= 16;
  }
  while ( !v12 );
  __asm { vzeroupper }
}


// Address: 0x2517190 | Name: SetRow_X86
void __fastcall SetRow_X86(uint8_t *dst, uint8_t v8, int width)
{
  __int64 i; // rcx

  for ( i = width >> 2; i; --i )
  {
    *(_DWORD *)dst = 16843009 * v8;
    dst += 4;
  }
}


// Address: 0x25171a0 | Name: SetRow_ERMS
void __fastcall SetRow_ERMS(uint8_t *dst, uint8_t v8, int width)
{
  memset(dst, v8, width);
}


// Address: 0x25171b0 | Name: ARGBSetRow_X86
void __fastcall ARGBSetRow_X86(uint8_t *dst_argb, uint32_t v32, int width)
{
  __int64 i; // rcx

  for ( i = width; i; --i )
  {
    *(_DWORD *)dst_argb = v32;
    dst_argb += 4;
  }
}


// Address: 0x25171c0 | Name: YUY2ToYRow_SSE2
void __fastcall YUY2ToYRow_SSE2(const uint8_t *src_yuy2, uint8_t *dst_y, int width)
{
  __m128i v3; // xmm5
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  bool v6; // cc

  v3 = _mm_srli_epi16((__m128i)-1LL, 8u);
  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_yuy2);
    v5 = _mm_loadu_si128((const __m128i *)src_yuy2 + 1);
    src_yuy2 += 32;
    *(__m128i *)dst_y = _mm_packus_epi16(_mm_and_si128(v4, v3), _mm_and_si128(v5, v3));
    dst_y += 16;
    v6 = width <= 16;
    width -= 16;
  }
  while ( !v6 );
}


// Address: 0x25171f0 | Name: YUY2ToUVRow_SSE2
void __fastcall YUY2ToUVRow_SSE2(const uint8_t *src_yuy2, int stride_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i v5; // xmm5
  signed __int64 v6; // rcx
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  bool v14; // cc

  v5 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v6 = dst_v - dst_u;
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)src_yuy2);
    v8 = _mm_loadu_si128((const __m128i *)src_yuy2 + 1);
    v9 = _mm_loadu_si128((const __m128i *)&src_yuy2[stride_yuy2]);
    v10 = _mm_loadu_si128((const __m128i *)&src_yuy2[stride_yuy2 + 16]);
    src_yuy2 += 32;
    v11 = _mm_packus_epi16(_mm_srli_epi16(_mm_avg_epu8(v7, v9), 8u), _mm_srli_epi16(_mm_avg_epu8(v8, v10), 8u));
    v12 = _mm_and_si128(v11, v5);
    v13 = _mm_srli_epi16(v11, 8u);
    *(_QWORD *)dst_u = _mm_packus_epi16(v12, v12).m128i_u64[0];
    *(_QWORD *)&dst_u[v6] = _mm_packus_epi16(v13, v13).m128i_u64[0];
    dst_u += 8;
    v14 = width <= 16;
    width -= 16;
  }
  while ( !v14 );
}


// Address: 0x2517260 | Name: YUY2ToUV422Row_SSE2
void __fastcall YUY2ToUV422Row_SSE2(const uint8_t *src_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i v4; // xmm5
  signed __int64 v5; // rdx
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  bool v11; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v5 = dst_v - dst_u;
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_yuy2);
    v7 = _mm_loadu_si128((const __m128i *)src_yuy2 + 1);
    src_yuy2 += 32;
    v8 = _mm_packus_epi16(_mm_srli_epi16(v6, 8u), _mm_srli_epi16(v7, 8u));
    v9 = _mm_and_si128(v8, v4);
    v10 = _mm_srli_epi16(v8, 8u);
    *(_QWORD *)dst_u = _mm_packus_epi16(v9, v9).m128i_u64[0];
    *(_QWORD *)&dst_u[v5] = _mm_packus_epi16(v10, v10).m128i_u64[0];
    dst_u += 8;
    v11 = width <= 16;
    width -= 16;
  }
  while ( !v11 );
}


// Address: 0x25172b0 | Name: UYVYToYRow_SSE2
void __fastcall UYVYToYRow_SSE2(const uint8_t *src_uyvy, uint8_t *dst_y, int width)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  bool v5; // cc

  do
  {
    v3 = _mm_loadu_si128((const __m128i *)src_uyvy);
    v4 = _mm_loadu_si128((const __m128i *)src_uyvy + 1);
    src_uyvy += 32;
    *(__m128i *)dst_y = _mm_packus_epi16(_mm_srli_epi16(v3, 8u), _mm_srli_epi16(v4, 8u));
    dst_y += 16;
    v5 = width <= 16;
    width -= 16;
  }
  while ( !v5 );
}


// Address: 0x25172e0 | Name: UYVYToUVRow_SSE2
void __fastcall UYVYToUVRow_SSE2(const uint8_t *src_uyvy, int stride_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i v5; // xmm5
  signed __int64 v6; // rcx
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  bool v14; // cc

  v5 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v6 = dst_v - dst_u;
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)src_uyvy);
    v8 = _mm_loadu_si128((const __m128i *)src_uyvy + 1);
    v9 = _mm_loadu_si128((const __m128i *)&src_uyvy[stride_uyvy]);
    v10 = _mm_loadu_si128((const __m128i *)&src_uyvy[stride_uyvy + 16]);
    src_uyvy += 32;
    v11 = _mm_packus_epi16(_mm_and_si128(_mm_avg_epu8(v7, v9), v5), _mm_and_si128(_mm_avg_epu8(v8, v10), v5));
    v12 = _mm_and_si128(v11, v5);
    v13 = _mm_srli_epi16(v11, 8u);
    *(_QWORD *)dst_u = _mm_packus_epi16(v12, v12).m128i_u64[0];
    *(_QWORD *)&dst_u[v6] = _mm_packus_epi16(v13, v13).m128i_u64[0];
    dst_u += 8;
    v14 = width <= 16;
    width -= 16;
  }
  while ( !v14 );
}


// Address: 0x2517350 | Name: UYVYToUV422Row_SSE2
void __fastcall UYVYToUV422Row_SSE2(const uint8_t *src_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  __m128i v4; // xmm5
  signed __int64 v5; // rdx
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  bool v11; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v5 = dst_v - dst_u;
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_uyvy);
    v7 = _mm_loadu_si128((const __m128i *)src_uyvy + 1);
    src_uyvy += 32;
    v8 = _mm_packus_epi16(_mm_and_si128(v6, v4), _mm_and_si128(v7, v4));
    v9 = _mm_and_si128(v8, v4);
    v10 = _mm_srli_epi16(v8, 8u);
    *(_QWORD *)dst_u = _mm_packus_epi16(v9, v9).m128i_u64[0];
    *(_QWORD *)&dst_u[v5] = _mm_packus_epi16(v10, v10).m128i_u64[0];
    dst_u += 8;
    v11 = width <= 16;
    width -= 16;
  }
  while ( !v11 );
}


// Address: 0x25173a0 | Name: YUY2ToYRow_AVX2
void __fastcall YUY2ToYRow_AVX2(const uint8_t *src_yuy2, uint8_t *dst_y, int width)
{
  bool v12; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_yuy2]
      vmovdqu ymm1, ymmword ptr [src_yuy2+20h]
    }
    src_yuy2 += 64;
    __asm
    {
      vpand   ymm0, ymm0, ymm5
      vpand   ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_y], ymm0
    }
    dst_y += 32;
    v12 = width <= 32;
    width -= 32;
  }
  while ( !v12 );
  __asm { vzeroupper }
}


// Address: 0x25173e0 | Name: YUY2ToUVRow_AVX2
void __fastcall YUY2ToUVRow_AVX2(const uint8_t *src_yuy2, int stride_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  bool v23; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  _RCX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_yuy2]
      vmovdqu ymm1, ymmword ptr [src_yuy2+20h]
      vpavgb  ymm0, ymm0, ymmword ptr [src_yuy2+rax]
      vpavgb  ymm1, ymm1, ymmword ptr [src_yuy2+rax+20h]
    }
    src_yuy2 += 64;
    __asm
    {
      vpsrlw  ymm0, ymm0, 8
      vpsrlw  ymm1, ymm1, 8
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpand   ymm1, ymm0, ymm5
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm0, ymm0, 0D8h
      vextractf128 xmmword ptr [dst_u], ymm1, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 0
    }
    dst_u += 16;
    v23 = width <= 32;
    width -= 32;
  }
  while ( !v23 );
  __asm { vzeroupper }
}


// Address: 0x2517460 | Name: YUY2ToUV422Row_AVX2
void __fastcall YUY2ToUV422Row_AVX2(const uint8_t *src_yuy2, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  bool v20; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  _RDX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_yuy2]
      vmovdqu ymm1, ymmword ptr [src_yuy2+20h]
    }
    src_yuy2 += 64;
    __asm
    {
      vpsrlw  ymm0, ymm0, 8
      vpsrlw  ymm1, ymm1, 8
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpand   ymm1, ymm0, ymm5
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm0, ymm0, 0D8h
      vextractf128 xmmword ptr [dst_u], ymm1, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 0
    }
    dst_u += 16;
    v20 = width <= 32;
    width -= 32;
  }
  while ( !v20 );
  __asm { vzeroupper }
}


// Address: 0x25174d0 | Name: UYVYToYRow_AVX2
void __fastcall UYVYToYRow_AVX2(const uint8_t *src_uyvy, uint8_t *dst_y, int width)
{
  bool v9; // cc

  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_uyvy]
      vmovdqu ymm1, ymmword ptr [src_uyvy+20h]
    }
    src_uyvy += 64;
    __asm
    {
      vpsrlw  ymm0, ymm0, 8
      vpsrlw  ymm1, ymm1, 8
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_y], ymm0
    }
    dst_y += 32;
    v9 = width <= 32;
    width -= 32;
  }
  while ( !v9 );
  __asm { vzeroupper }
}


// Address: 0x2517510 | Name: UYVYToUVRow_AVX2
void __fastcall UYVYToUVRow_AVX2(const uint8_t *src_uyvy, int stride_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  bool v23; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  _RCX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_uyvy]
      vmovdqu ymm1, ymmword ptr [src_uyvy+20h]
      vpavgb  ymm0, ymm0, ymmword ptr [src_uyvy+rax]
      vpavgb  ymm1, ymm1, ymmword ptr [src_uyvy+rax+20h]
    }
    src_uyvy += 64;
    __asm
    {
      vpand   ymm0, ymm0, ymm5
      vpand   ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpand   ymm1, ymm0, ymm5
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm0, ymm0, 0D8h
      vextractf128 xmmword ptr [dst_u], ymm1, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 0
    }
    dst_u += 16;
    v23 = width <= 32;
    width -= 32;
  }
  while ( !v23 );
  __asm { vzeroupper }
}


// Address: 0x2517590 | Name: UYVYToUV422Row_AVX2
void __fastcall UYVYToUV422Row_AVX2(const uint8_t *src_uyvy, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  bool v20; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrlw  ymm5, ymm5, 8
  }
  _RDX = dst_v - dst_u;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_uyvy]
      vmovdqu ymm1, ymmword ptr [src_uyvy+20h]
    }
    src_uyvy += 64;
    __asm
    {
      vpand   ymm0, ymm0, ymm5
      vpand   ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpand   ymm1, ymm0, ymm5
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm1, ymm1, ymm1
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm1, ymm1, 0D8h
      vpermq  ymm0, ymm0, 0D8h
      vextractf128 xmmword ptr [dst_u], ymm1, 0
      vextractf128 xmmword ptr [dst_u+dst_v], ymm0, 0
    }
    dst_u += 16;
    v20 = width <= 32;
    width -= 32;
  }
  while ( !v20 );
  __asm { vzeroupper }
}


// Address: 0x2517600 | Name: ARGBBlendRow_SSSE3
void __fastcall ARGBBlendRow_SSSE3(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __m128i v4; // xmm7
  __m128i v5; // xmm6
  __m128i v6; // xmm5
  __m128i v7; // xmm4
  char v8; // cc
  int i; // ecx
  __m128i v10; // xmm3
  __m128i v11; // xmm0
  __m128i v12; // xmm3
  __m128i v13; // xmm2
  __m128i v14; // xmm1
  int j; // ecx
  __m128i v16; // xmm3
  __m128i v17; // xmm0
  __m128i v18; // xmm3
  __m128i v19; // xmm2
  __m128i v20; // xmm1

  v4 = _mm_srli_epi16((__m128i)-1LL, 0xFu);
  v5 = _mm_srli_epi16((__m128i)-1LL, 8u);
  v6 = _mm_slli_epi16((__m128i)-1LL, 8u);
  v7 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  v8 = width < 4;
  for ( i = width - 4; !v8; i -= 4 )
  {
    v10 = _mm_loadu_si128((const __m128i *)src_argb0);
    src_argb0 += 16;
    v11 = v10;
    v12 = _mm_add_epi16(_mm_shuffle_epi8(_mm_xor_si128(v10, v7), (__m128i)libyuv::kShuffleAlpha), v4);
    v13 = _mm_mullo_epi16(_mm_and_si128(_mm_loadu_si128((const __m128i *)src_argb1), v5), v12);
    v14 = _mm_loadu_si128((const __m128i *)src_argb1);
    src_argb1 += 16;
    *(__m128i *)dst_argb = _mm_adds_epu8(
                             _mm_adds_epu8(_mm_or_si128(v11, v7), _mm_srli_epi16(v13, 8u)),
                             _mm_and_si128(_mm_mullo_epi16(_mm_srli_epi16(v14, 8u), v12), v6));
    dst_argb += 16;
    v8 = i < 4;
  }
  v8 = (i + 3 < 0) ^ __OFADD__(3, i);
  for ( j = i + 3; !v8; --j )
  {
    v16 = _mm_cvtsi32_si128(*(_DWORD *)src_argb0);
    src_argb0 += 4;
    v17 = v16;
    v18 = _mm_add_epi16(_mm_shuffle_epi8(_mm_xor_si128(v16, v7), (__m128i)libyuv::kShuffleAlpha), v4);
    v19 = _mm_mullo_epi16(_mm_and_si128(_mm_cvtsi32_si128(*(_DWORD *)src_argb1), v5), v18);
    v20 = _mm_cvtsi32_si128(*(_DWORD *)src_argb1);
    src_argb1 += 4;
    *(_DWORD *)dst_argb = _mm_cvtsi128_si32(
                            _mm_adds_epu8(
                              _mm_adds_epu8(_mm_or_si128(v17, v7), _mm_srli_epi16(v19, 8u)),
                              _mm_and_si128(_mm_mullo_epi16(_mm_srli_epi16(v20, 8u), v18), v6)));
    dst_argb += 4;
    v8 = j < 1;
  }
}


// Address: 0x25176f0 | Name: BlendPlaneRow_SSSE3
void __fastcall BlendPlaneRow_SSSE3(
        const uint8_t *src0,
        const uint8_t *src1,
        const uint8_t *alpha,
        uint8_t *dst,
        int width)
{
  __m128i v5; // xmm5
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  signed __int64 v8; // rdi
  signed __int64 v9; // rsi
  signed __int64 v10; // rcx
  __m128i v11; // xmm0
  __m128i v12; // xmm0
  bool v13; // cc

  v5 = _mm_slli_epi16((__m128i)-1LL, 8u);
  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x80808080), 0);
  v7 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x807F807F), 0);
  v8 = src0 - alpha;
  v9 = src1 - alpha;
  v10 = dst - alpha;
  do
  {
    v11 = _mm_loadl_epi64((const __m128i *)alpha);
    v12 = _mm_srli_epi16(
            _mm_add_epi16(
              _mm_maddubs_epi16(
                _mm_xor_si128(_mm_unpacklo_epi8(v11, v11), v5),
                _mm_sub_epi8(
                  _mm_unpacklo_epi8(
                    _mm_loadl_epi64((const __m128i *)&alpha[v8]),
                    _mm_loadl_epi64((const __m128i *)&alpha[v9])),
                  v6)),
              v7),
            8u);
    *(_QWORD *)&alpha[v10] = _mm_packus_epi16(v12, v12).m128i_u64[0];
    alpha += 8;
    v13 = width <= 8;
    width -= 8;
  }
  while ( !v13 );
}


// Address: 0x2517770 | Name: BlendPlaneRow_AVX2
void __fastcall BlendPlaneRow_AVX2(
        const uint8_t *src0,
        const uint8_t *src1,
        const uint8_t *alpha,
        uint8_t *dst,
        int width)
{
  bool v35; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsllw  ymm5, ymm5, 8
  }
  _EAX = -2139062144;
  __asm
  {
    vmovd   xmm6, eax
    vbroadcastss ymm6, xmm6
  }
  _EAX = -2139127681;
  __asm
  {
    vmovd   xmm7, eax
    vbroadcastss ymm7, xmm7
  }
  _RDI = src0 - alpha;
  _RSI = src1 - alpha;
  _RCX = dst - alpha;
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [alpha]
      vpunpckhbw ymm3, ymm0, ymm0
      vpunpcklbw ymm0, ymm0, ymm0
      vpxor   ymm3, ymm3, ymm5
      vpxor   ymm0, ymm0, ymm5
      vmovdqu ymm1, ymmword ptr [src0+alpha]
      vmovdqu ymm2, ymmword ptr [src1+alpha]
      vpunpckhbw ymm4, ymm1, ymm2
      vpunpcklbw ymm1, ymm1, ymm2
      vpsubb  ymm4, ymm4, ymm6
      vpsubb  ymm1, ymm1, ymm6
      vpmaddubsw ymm3, ymm3, ymm4
      vpmaddubsw ymm0, ymm0, ymm1
      vpaddw  ymm3, ymm3, ymm7
      vpaddw  ymm0, ymm0, ymm7
      vpsrlw  ymm3, ymm3, 8
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm0, ymm0, ymm3
      vmovdqu ymmword ptr [dst+alpha], ymm0
    }
    alpha += 32;
    v35 = width <= 32;
    width -= 32;
  }
  while ( !v35 );
  __asm { vzeroupper }
}


// Address: 0x2517810 | Name: ARGBAttenuateRow_SSSE3
void __fastcall ARGBAttenuateRow_SSSE3(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm3
  __m128i si128; // xmm4
  __m128i v5; // xmm5
  __m128i v6; // xmm1
  bool v7; // cc

  v3 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleAlpha0);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuffleAlpha1);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_argb);
    src_argb += 16;
    *(__m128i *)dst_argb = _mm_or_si128(
                             _mm_packus_epi16(
                               _mm_srli_epi16(
                                 _mm_mulhi_epu16(_mm_shuffle_epi8(v6, si128), _mm_unpacklo_epi8(v6, v6)),
                                 8u),
                               _mm_srli_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(v6, v5), _mm_unpackhi_epi8(v6, v6)), 8u)),
                             _mm_and_si128(v6, v3));
    dst_argb += 16;
    v7 = width <= 4;
    width -= 4;
  }
  while ( !v7 );
}


// Address: 0x2517880 | Name: ARGBAttenuateRow_AVX2
void __fastcall ARGBAttenuateRow_AVX2(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  bool v20; // cc

  __asm
  {
    vbroadcastf128 ymm4, xmmword ptr cs:_ZN6libyuvL18kShuffleAlpha_AVX2E.body; libyuv::kShuffleAlpha_AVX2 ...
    vpcmpeqb ymm5, ymm5, ymm5
    vpslld  ymm5, ymm5, 18h
  }
  _RSI = dst_argb - src_argb;
  do
  {
    __asm
    {
      vmovdqu ymm6, ymmword ptr [src_argb]
      vpunpcklbw ymm0, ymm6, ymm6
      vpunpckhbw ymm1, ymm6, ymm6
      vpshufb ymm2, ymm0, ymm4
      vpshufb ymm3, ymm1, ymm4
      vpmulhuw ymm0, ymm0, ymm2
      vpmulhuw ymm1, ymm1, ymm3
      vpand   ymm6, ymm6, ymm5
      vpsrlw  ymm0, ymm0, 8
      vpsrlw  ymm1, ymm1, 8
      vpackuswb ymm0, ymm0, ymm1
      vpor    ymm0, ymm0, ymm6
      vmovdqu ymmword ptr [src_argb+dst_argb], ymm0
    }
    src_argb += 32;
    v20 = width <= 8;
    width -= 8;
  }
  while ( !v20 );
  __asm { vzeroupper }
}


// Address: 0x25178e0 | Name: ARGBUnattenuateRow_SSE2
void __fastcall ARGBUnattenuateRow_SSE2(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm1
  bool v7; // cc

  do
  {
    v3 = _mm_loadu_si128((const __m128i *)src_argb);
    v4 = _mm_mulhi_epu16(
           _mm_unpacklo_epi8(v3, v3),
           (__m128i)_mm_movelh_ps(
                      (__m128)_mm_shufflelo_epi16(_mm_cvtsi32_si128(fixed_invtbl8[src_argb[3]]), 64),
                      (__m128)_mm_shufflelo_epi16(_mm_cvtsi32_si128(fixed_invtbl8[src_argb[7]]), 64)));
    v5 = _mm_loadu_si128((const __m128i *)src_argb);
    v6 = _mm_mulhi_epu16(
           _mm_unpackhi_epi8(v5, v5),
           (__m128i)_mm_movelh_ps(
                      (__m128)_mm_shufflelo_epi16(_mm_cvtsi32_si128(fixed_invtbl8[src_argb[11]]), 64),
                      (__m128)_mm_shufflelo_epi16(_mm_cvtsi32_si128(fixed_invtbl8[src_argb[15]]), 64)));
    src_argb += 16;
    *(__m128i *)dst_argb = _mm_packus_epi16(v4, v6);
    dst_argb += 16;
    v7 = width <= 4;
    width -= 4;
  }
  while ( !v7 );
}


// Address: 0x2517960 | Name: ARGBUnattenuateRow_AVX2
void __fastcall ARGBUnattenuateRow_AVX2(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  bool v39; // cc

  _RAX = fixed_invtbl8;
  _RSI = dst_argb - src_argb;
  __asm { vbroadcastf128 ymm5, xmmword ptr cs:_ZN6libyuvL25kUnattenShuffleAlpha_AVX2E.body; libyuv::kUnattenShuffleAlpha_AVX2 ... }
  do
  {
    _RCX = src_argb[3];
    __asm { vmovd   xmm0, dword ptr [rax+rcx*4] }
    _RCX = src_argb[7];
    __asm { vmovd   xmm1, dword ptr [rax+rcx*4] }
    _RCX = src_argb[11];
    __asm
    {
      vpunpckldq xmm6, xmm0, xmm1
      vmovd   xmm2, dword ptr [rax+rcx*4]
    }
    _RCX = src_argb[15];
    __asm { vmovd   xmm3, dword ptr [rax+rcx*4] }
    _RCX = src_argb[19];
    __asm
    {
      vpunpckldq xmm7, xmm2, xmm3
      vmovd   xmm0, dword ptr [rax+rcx*4]
    }
    _RCX = src_argb[23];
    __asm { vmovd   xmm1, dword ptr [rax+rcx*4] }
    _RCX = src_argb[27];
    __asm
    {
      vpunpckldq xmm0, xmm0, xmm1
      vmovd   xmm2, dword ptr [rax+rcx*4]
    }
    _RCX = src_argb[31];
    __asm
    {
      vmovd   xmm3, dword ptr [rax+rcx*4]
      vpunpckldq xmm2, xmm2, xmm3
      vpunpcklqdq xmm3, xmm6, xmm7
      vpunpcklqdq xmm0, xmm0, xmm2
      vinserti128 ymm3, ymm3, xmm0, 1
      vmovdqu ymm6, ymmword ptr [src_argb]
      vpunpcklbw ymm0, ymm6, ymm6
      vpunpckhbw ymm1, ymm6, ymm6
      vpunpcklwd ymm2, ymm3, ymm3
      vpunpckhwd ymm3, ymm3, ymm3
      vpshufb ymm2, ymm2, ymm5
      vpshufb ymm3, ymm3, ymm5
      vpmulhuw ymm0, ymm0, ymm2
      vpmulhuw ymm1, ymm1, ymm3
      vpackuswb ymm0, ymm0, ymm1
      vmovdqu ymmword ptr [src_argb+dst_argb], ymm0
    }
    src_argb += 32;
    v39 = width <= 8;
    width -= 8;
  }
  while ( !v39 );
  __asm { vzeroupper }
}


// Address: 0x2517a30 | Name: ARGBGrayRow_SSSE3
void __fastcall ARGBGrayRow_SSSE3(const uint8_t *src_argb, uint8_t *dst_argb, int width)
{
  __m128i si128; // xmm4
  __m128i v4; // xmm5
  __m128i v5; // xmm0
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  __m128i v9; // xmm3
  __m128i v10; // xmm0
  __m128i v11; // xmm3
  bool v12; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToYJ);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kAddYJ64);
  do
  {
    v5 = _mm_srli_epi16(
           _mm_add_epi16(
             _mm_hadd_epi16(
               _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), si128),
               _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), si128)),
             v4),
           7u);
    v6 = _mm_loadu_si128((const __m128i *)src_argb);
    v7 = _mm_loadu_si128((const __m128i *)src_argb + 1);
    src_argb += 32;
    v8 = _mm_packus_epi16(_mm_srli_epi32(v6, 0x18u), _mm_srli_epi32(v7, 0x18u));
    v9 = _mm_packus_epi16(v5, v5);
    v10 = _mm_unpacklo_epi8(v9, v9);
    v11 = _mm_unpacklo_epi8(v9, _mm_packus_epi16(v8, v8));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v10, v11);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v10, v11);
    dst_argb += 32;
    v12 = width <= 8;
    width -= 8;
  }
  while ( !v12 );
}


// Address: 0x2517ab0 | Name: ARGBSepiaRow_SSSE3
void __fastcall ARGBSepiaRow_SSSE3(uint8_t *dst_argb, int width)
{
  __m128i si128; // xmm2
  __m128i v3; // xmm3
  __m128i v4; // xmm4
  __m128i v5; // xmm0
  __m128i v6; // xmm5
  __m128i v7; // xmm0
  __m128i v8; // xmm5
  __m128i v9; // xmm6
  __m128i v10; // xmm5
  bool v11; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kARGBToSepiaB);
  v3 = _mm_load_si128((const __m128i *)&libyuv::kARGBToSepiaG);
  v4 = _mm_load_si128((const __m128i *)&libyuv::kARGBToSepiaR);
  do
  {
    v5 = _mm_srli_epi16(
           _mm_hadd_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb), si128),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb + 1), si128)),
           7u);
    v6 = _mm_srli_epi16(
           _mm_hadd_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb), v3),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb + 1), v3)),
           7u);
    v7 = _mm_unpacklo_epi8(_mm_packus_epi16(v5, v5), _mm_packus_epi16(v6, v6));
    v8 = _mm_srli_epi16(
           _mm_hadd_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb), v4),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)dst_argb + 1), v4)),
           7u);
    v9 = _mm_packus_epi16(
           _mm_srli_epi32(_mm_loadu_si128((const __m128i *)dst_argb), 0x18u),
           _mm_srli_epi32(_mm_loadu_si128((const __m128i *)dst_argb + 1), 0x18u));
    v10 = _mm_unpacklo_epi8(_mm_packus_epi16(v8, v8), _mm_packus_epi16(v9, v9));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v7, v10);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v7, v10);
    dst_argb += 32;
    v11 = width <= 8;
    width -= 8;
  }
  while ( !v11 );
}


// Address: 0x2517b80 | Name: ARGBColorMatrixRow_SSSE3
void __fastcall ARGBColorMatrixRow_SSSE3(
        const uint8_t *src_argb,
        uint8_t *dst_argb,
        const int8_t *matrix_argb,
        int width)
{
  __m128i v4; // xmm5
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm5
  __m128i v9; // xmm0
  __m128i v10; // xmm6
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  __m128i v13; // xmm6
  __m128i v14; // xmm1
  bool v15; // cc

  v4 = _mm_loadu_si128((const __m128i *)matrix_argb);
  v5 = _mm_shuffle_epi32(v4, 0);
  v6 = _mm_shuffle_epi32(v4, 85);
  v7 = _mm_shuffle_epi32(v4, 170);
  v8 = _mm_shuffle_epi32(v4, 255);
  do
  {
    v9 = _mm_srai_epi16(
           _mm_hadds_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v5),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), v5)),
           6u);
    v10 = _mm_srai_epi16(
            _mm_hadds_epi16(
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v6),
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), v6)),
            6u);
    v11 = _mm_unpacklo_epi8(_mm_packus_epi16(v9, v9), _mm_packus_epi16(v10, v10));
    v12 = _mm_srai_epi16(
            _mm_hadds_epi16(
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v7),
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), v7)),
            6u);
    v13 = _mm_srai_epi16(
            _mm_hadds_epi16(
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v8),
              _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb + 1), v8)),
            6u);
    v14 = _mm_unpacklo_epi8(_mm_packus_epi16(v12, v12), _mm_packus_epi16(v13, v13));
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v11, v14);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v11, v14);
    src_argb += 32;
    dst_argb += 32;
    v15 = width <= 8;
    width -= 8;
  }
  while ( !v15 );
}


// Address: 0x2517c50 | Name: ARGBQuantizeRow_SSE2
void __fastcall ARGBQuantizeRow_SSE2(uint8_t *dst_argb, int scale, int interval_size, int interval_offset, int width)
{
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm6
  bool v9; // cc

  v5 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(scale), 64), 68);
  v6 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(interval_size), 64), 68);
  v7 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(interval_offset), 64), 68);
  v8 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  do
  {
    *(__m128i *)dst_argb = _mm_or_si128(
                             _mm_packus_epi16(
                               _mm_add_epi16(
                                 _mm_mullo_epi16(
                                   _mm_mulhi_epu16(
                                     _mm_unpacklo_epi8(_mm_loadu_si128((const __m128i *)dst_argb), (__m128i)0LL),
                                     v5),
                                   v6),
                                 v7),
                               _mm_add_epi16(
                                 _mm_mullo_epi16(
                                   _mm_mulhi_epu16(
                                     _mm_unpackhi_epi8(_mm_loadu_si128((const __m128i *)dst_argb), (__m128i)0LL),
                                     v5),
                                   v6),
                                 v7)),
                             _mm_and_si128(_mm_loadu_si128((const __m128i *)dst_argb), v8));
    dst_argb += 16;
    v9 = width <= 4;
    width -= 4;
  }
  while ( !v9 );
}


// Address: 0x2517cd0 | Name: ARGBShadeRow_SSE2
void __fastcall ARGBShadeRow_SSE2(const uint8_t *src_argb, uint8_t *dst_argb, int width, uint32_t value)
{
  __m128i v4; // xmm2
  __m128i v5; // xmm2
  __m128i v6; // xmm2
  __m128i v7; // xmm0
  bool v8; // cc

  v4 = _mm_cvtsi32_si128(value);
  v5 = _mm_unpacklo_epi8(v4, v4);
  v6 = _mm_unpacklo_epi64(v5, v5);
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)src_argb);
    src_argb += 16;
    *(__m128i *)dst_argb = _mm_packus_epi16(
                             _mm_srli_epi16(_mm_mulhi_epu16(_mm_unpacklo_epi8(v7, v7), v6), 8u),
                             _mm_srli_epi16(_mm_mulhi_epu16(_mm_unpackhi_epi8(v7, v7), v6), 8u));
    dst_argb += 16;
    v8 = width <= 4;
    width -= 4;
  }
  while ( !v8 );
}


// Address: 0x2517d20 | Name: ARGBMultiplyRow_SSE2
void __fastcall ARGBMultiplyRow_SSE2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm2
  bool v6; // cc

  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_argb0);
    src_argb0 += 16;
    v5 = _mm_loadu_si128((const __m128i *)src_argb1);
    src_argb1 += 16;
    *(__m128i *)dst_argb = _mm_packus_epi16(
                             _mm_mulhi_epu16(_mm_unpacklo_epi8(v4, v4), _mm_unpacklo_epi8(v5, (__m128i)0LL)),
                             _mm_mulhi_epu16(_mm_unpackhi_epi8(v4, v4), _mm_unpackhi_epi8(v5, (__m128i)0LL)));
    dst_argb += 16;
    v6 = width <= 4;
    width -= 4;
  }
  while ( !v6 );
}


// Address: 0x2517d70 | Name: ARGBMultiplyRow_AVX2
void __fastcall ARGBMultiplyRow_AVX2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  bool v15; // cc

  __asm { vpxor   ymm5, ymm5, ymm5 }
  do
  {
    __asm { vmovdqu ymm1, ymmword ptr [src_argb0] }
    src_argb0 += 32;
    __asm { vmovdqu ymm3, ymmword ptr [src_argb1] }
    src_argb1 += 32;
    __asm
    {
      vpunpcklbw ymm0, ymm1, ymm1
      vpunpckhbw ymm1, ymm1, ymm1
      vpunpcklbw ymm2, ymm3, ymm5
      vpunpckhbw ymm3, ymm3, ymm5
      vpmulhuw ymm0, ymm0, ymm2
      vpmulhuw ymm1, ymm1, ymm3
      vpackuswb ymm0, ymm0, ymm1
      vmovdqu ymmword ptr [dst_argb], ymm0
    }
    dst_argb += 32;
    v15 = width <= 8;
    width -= 8;
  }
  while ( !v15 );
  __asm { vzeroupper }
}


// Address: 0x2517dc0 | Name: ARGBAddRow_SSE2
void __fastcall ARGBAddRow_SSE2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  bool v6; // cc

  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_argb0);
    src_argb0 += 16;
    v5 = _mm_loadu_si128((const __m128i *)src_argb1);
    src_argb1 += 16;
    *(__m128i *)dst_argb = _mm_adds_epu8(v4, v5);
    dst_argb += 16;
    v6 = width <= 4;
    width -= 4;
  }
  while ( !v6 );
}


// Address: 0x2517df0 | Name: ARGBAddRow_AVX2
void __fastcall ARGBAddRow_AVX2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  bool v6; // cc

  do
  {
    __asm { vmovdqu ymm0, ymmword ptr [src_argb0] }
    src_argb0 += 32;
    __asm { vpaddusb ymm0, ymm0, ymmword ptr [src_argb1] }
    src_argb1 += 32;
    __asm { vmovdqu ymmword ptr [dst_argb], ymm0 }
    dst_argb += 32;
    v6 = width <= 8;
    width -= 8;
  }
  while ( !v6 );
  __asm { vzeroupper }
}


// Address: 0x2517e20 | Name: ARGBSubtractRow_SSE2
void __fastcall ARGBSubtractRow_SSE2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  bool v6; // cc

  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_argb0);
    src_argb0 += 16;
    v5 = _mm_loadu_si128((const __m128i *)src_argb1);
    src_argb1 += 16;
    *(__m128i *)dst_argb = _mm_subs_epu8(v4, v5);
    dst_argb += 16;
    v6 = width <= 4;
    width -= 4;
  }
  while ( !v6 );
}


// Address: 0x2517e50 | Name: ARGBSubtractRow_AVX2
void __fastcall ARGBSubtractRow_AVX2(const uint8_t *src_argb0, const uint8_t *src_argb1, uint8_t *dst_argb, int width)
{
  bool v6; // cc

  do
  {
    __asm { vmovdqu ymm0, ymmword ptr [src_argb0] }
    src_argb0 += 32;
    __asm { vpsubusb ymm0, ymm0, ymmword ptr [src_argb1] }
    src_argb1 += 32;
    __asm { vmovdqu ymmword ptr [dst_argb], ymm0 }
    dst_argb += 32;
    v6 = width <= 8;
    width -= 8;
  }
  while ( !v6 );
  __asm { vzeroupper }
}


// Address: 0x2517e80 | Name: SobelXRow_SSE2
void __fastcall SobelXRow_SSE2(
        const uint8_t *src_y0,
        const uint8_t *src_y1,
        const uint8_t *src_y2,
        uint8_t *dst_sobelx,
        int width)
{
  signed __int64 v5; // rsi
  signed __int64 v6; // rdx
  signed __int64 v7; // rcx
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm0
  bool v11; // cc

  v5 = src_y1 - src_y0;
  v6 = src_y2 - src_y0;
  v7 = dst_sobelx - src_y0;
  do
  {
    v8 = _mm_sub_epi16(
           _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v5]), (__m128i)0LL),
           _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v5 + 2]), (__m128i)0LL));
    v9 = _mm_add_epi16(
           _mm_add_epi16(
             _mm_add_epi16(
               _mm_sub_epi16(
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)src_y0), (__m128i)0LL),
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(src_y0 + 2)), (__m128i)0LL)),
               _mm_sub_epi16(
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v6]), (__m128i)0LL),
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v6 + 2]), (__m128i)0LL))),
             v8),
           v8);
    v10 = _mm_max_epi16(v9, _mm_sub_epi16((__m128i)0LL, v9));
    *(_QWORD *)&src_y0[v7] = _mm_packus_epi16(v10, v10).m128i_u64[0];
    src_y0 += 8;
    v11 = width <= 8;
    width -= 8;
  }
  while ( !v11 );
}


// Address: 0x2517f00 | Name: SobelYRow_SSE2
void __fastcall SobelYRow_SSE2(const uint8_t *src_y0, const uint8_t *src_y1, uint8_t *dst_sobely, int width)
{
  signed __int64 v4; // rsi
  signed __int64 v5; // rdx
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm0
  bool v9; // cc

  v4 = src_y1 - src_y0;
  v5 = dst_sobely - src_y0;
  do
  {
    v6 = _mm_sub_epi16(
           _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(src_y0 + 1)), (__m128i)0LL),
           _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v4 + 1]), (__m128i)0LL));
    v7 = _mm_add_epi16(
           _mm_add_epi16(
             _mm_add_epi16(
               _mm_sub_epi16(
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)src_y0), (__m128i)0LL),
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v4]), (__m128i)0LL)),
               _mm_sub_epi16(
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)(src_y0 + 2)), (__m128i)0LL),
                 _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)&src_y0[v4 + 2]), (__m128i)0LL))),
             v6),
           v6);
    v8 = _mm_max_epi16(v7, _mm_sub_epi16((__m128i)0LL, v7));
    *(_QWORD *)&src_y0[v5] = _mm_packus_epi16(v8, v8).m128i_u64[0];
    src_y0 += 8;
    v9 = width <= 8;
    width -= 8;
  }
  while ( !v9 );
}


// Address: 0x2517f80 | Name: SobelRow_SSE2
void __fastcall SobelRow_SSE2(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_argb, int width)
{
  signed __int64 v4; // rsi
  __m128i v5; // xmm5
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm0
  __m128i v9; // xmm2
  __m128i v10; // xmm0
  bool v11; // cc

  v4 = src_sobely - src_sobelx;
  v5 = _mm_slli_epi32((__m128i)-1LL, 0x18u);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_sobelx);
    v7 = _mm_loadu_si128((const __m128i *)&src_sobelx[v4]);
    src_sobelx += 16;
    v8 = _mm_adds_epu8(v6, v7);
    v9 = _mm_unpacklo_epi8(v8, v8);
    v10 = _mm_unpackhi_epi8(v8, v8);
    *(__m128i *)dst_argb = _mm_or_si128(_mm_unpacklo_epi16(v9, v9), v5);
    *((__m128i *)dst_argb + 1) = _mm_or_si128(_mm_unpackhi_epi16(v9, v9), v5);
    *((__m128i *)dst_argb + 2) = _mm_or_si128(_mm_unpacklo_epi16(v10, v10), v5);
    *((__m128i *)dst_argb + 3) = _mm_or_si128(_mm_unpackhi_epi16(v10, v10), v5);
    dst_argb += 64;
    v11 = width <= 16;
    width -= 16;
  }
  while ( !v11 );
}


// Address: 0x2517ff0 | Name: SobelToPlaneRow_SSE2
void __fastcall SobelToPlaneRow_SSE2(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_y, int width)
{
  signed __int64 v4; // rsi
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  bool v7; // cc

  v4 = src_sobely - src_sobelx;
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_sobelx);
    v6 = _mm_loadu_si128((const __m128i *)&src_sobelx[v4]);
    src_sobelx += 16;
    *(__m128i *)dst_y = _mm_adds_epu8(v5, v6);
    dst_y += 16;
    v7 = width <= 16;
    width -= 16;
  }
  while ( !v7 );
}


// Address: 0x2518020 | Name: SobelXYRow_SSE2
void __fastcall SobelXYRow_SSE2(const uint8_t *src_sobelx, const uint8_t *src_sobely, uint8_t *dst_argb, int width)
{
  signed __int64 v4; // rsi
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm0
  __m128i v10; // xmm4
  __m128i v11; // xmm1
  bool v12; // cc

  v4 = src_sobely - src_sobelx;
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_sobelx);
    v6 = _mm_loadu_si128((const __m128i *)&src_sobelx[v4]);
    src_sobelx += 16;
    v7 = _mm_adds_epu8(v5, v6);
    v8 = _mm_unpacklo_epi8(v5, (__m128i)-1LL);
    v9 = _mm_unpackhi_epi8(v5, (__m128i)-1LL);
    v10 = _mm_unpacklo_epi8(v6, v7);
    v11 = _mm_unpackhi_epi8(v6, v7);
    *(__m128i *)dst_argb = _mm_unpacklo_epi16(v10, v8);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi16(v10, v8);
    *((__m128i *)dst_argb + 2) = _mm_unpacklo_epi16(v11, v9);
    *((__m128i *)dst_argb + 3) = _mm_unpackhi_epi16(v11, v9);
    dst_argb += 64;
    v12 = width <= 16;
    width -= 16;
  }
  while ( !v12 );
}


// Address: 0x2518090 | Name: ComputeCumulativeSumRow_SSE2
void __fastcall ComputeCumulativeSumRow_SSE2(
        const uint8_t *row,
        int32_t *cumsum,
        const int32_t *previous_cumsum,
        int width)
{
  __m128i v4; // xmm0
  char v5; // cc
  int v6; // ecx
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm5
  __m128i v10; // xmm0
  __m128i v11; // xmm2
  __m128i v12; // xmm0
  __m128i v13; // xmm3
  __m128i v14; // xmm0
  __m128i v15; // xmm4
  __m128i v16; // xmm5
  int i; // ecx
  __m128i v18; // xmm2
  __m128i v19; // xmm2

  v4 = 0;
  v5 = width < 4;
  v6 = width - 4;
  if ( !v5 && ((unsigned __int8)cumsum & 0xF) == 0 )
  {
    do
    {
      v7 = _mm_loadu_si128((const __m128i *)row);
      row += 16;
      v8 = _mm_unpacklo_epi8(v7, (__m128i)0LL);
      v9 = _mm_unpackhi_epi8(v7, (__m128i)0LL);
      v10 = _mm_add_epi32(v4, _mm_unpacklo_epi16(v8, (__m128i)0LL));
      v11 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)previous_cumsum), v10);
      v12 = _mm_add_epi32(v10, _mm_unpackhi_epi16(v8, (__m128i)0LL));
      v13 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)previous_cumsum + 1), v12);
      v14 = _mm_add_epi32(v12, _mm_unpacklo_epi16(v9, (__m128i)0LL));
      v15 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)previous_cumsum + 2), v14);
      v4 = _mm_add_epi32(v14, _mm_unpackhi_epi16(v9, (__m128i)0LL));
      v16 = _mm_loadu_si128((const __m128i *)previous_cumsum + 3);
      previous_cumsum += 16;
      *(__m128i *)cumsum = v11;
      *((__m128i *)cumsum + 1) = v13;
      *((__m128i *)cumsum + 2) = v15;
      *((__m128i *)cumsum + 3) = _mm_add_epi32(v16, v4);
      cumsum += 16;
      v5 = v6 < 4;
      v6 -= 4;
    }
    while ( !v5 );
  }
  v5 = (v6 + 3 < 0) ^ __OFADD__(3, v6);
  for ( i = v6 + 3; !v5; --i )
  {
    v18 = _mm_cvtsi32_si128(*(_DWORD *)row);
    row += 4;
    v4 = _mm_add_epi32(v4, _mm_unpacklo_epi16(_mm_unpacklo_epi8(v18, (__m128i)0LL), (__m128i)0LL));
    v19 = _mm_loadu_si128((const __m128i *)previous_cumsum);
    previous_cumsum += 4;
    *(__m128i *)cumsum = _mm_add_epi32(v19, v4);
    cumsum += 4;
    v5 = i < 1;
  }
}


// Address: 0x2518160 | Name: CumulativeSumToAverageRow_SSE2
void __fastcall CumulativeSumToAverageRow_SSE2(
        const int32_t *topleft,
        const int32_t *botleft,
        int width,
        int area,
        uint8_t *dst,
        int count)
{
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  __m128 v8; // xmm4
  char v9; // cc
  int v10; // r9d
  __m128i v11; // xmm5
  __m128i v12; // xmm5
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm3
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm2
  __m128i v20; // xmm3
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __m128i v24; // xmm3
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  __m128i v27; // xmm2
  __m128i v28; // xmm3
  int i; // r9d
  __m128i v30; // xmm0
  __m128i v31; // xmm0
  __m128i v32; // xmm0
  __m128i v33; // xmm0

  v7 = (__m128i)COERCE_UNSIGNED_INT((float)area);
  *(float *)v6.m128i_i32 = 1.0 / *(float *)v7.m128i_i32;
  v8 = (__m128)_mm_shuffle_epi32(v6, 0);
  v9 = count < 4;
  v10 = count - 4;
  if ( !v9 )
  {
    if ( (unsigned int)area > 0x80 )
    {
      do
      {
        v21 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft), *(__m128i *)&topleft[width]);
        v22 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 1), *(__m128i *)&topleft[width + 4]);
        v23 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 2), *(__m128i *)&topleft[width + 8]);
        v24 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 3), *(__m128i *)&topleft[width + 12]);
        topleft += 16;
        v25 = _mm_add_epi32(_mm_sub_epi32(v21, *(__m128i *)botleft), *(__m128i *)&botleft[width]);
        v26 = _mm_add_epi32(_mm_sub_epi32(v22, *((__m128i *)botleft + 1)), *(__m128i *)&botleft[width + 4]);
        v27 = _mm_add_epi32(_mm_sub_epi32(v23, *((__m128i *)botleft + 2)), *(__m128i *)&botleft[width + 8]);
        v28 = _mm_add_epi32(_mm_sub_epi32(v24, *((__m128i *)botleft + 3)), *(__m128i *)&botleft[width + 12]);
        botleft += 16;
        *(__m128i *)dst = _mm_packus_epi16(
                            _mm_packs_epi32(
                              _mm_cvtps_epi32(_mm_mul_ps(_mm_cvtepi32_ps(v25), v8)),
                              _mm_cvtps_epi32(_mm_mul_ps(_mm_cvtepi32_ps(v26), v8))),
                            _mm_packs_epi32(
                              _mm_cvtps_epi32(_mm_mul_ps(_mm_cvtepi32_ps(v27), v8)),
                              _mm_cvtps_epi32(_mm_mul_ps(_mm_cvtepi32_ps(v28), v8))));
        dst += 16;
        v9 = v10 < 4;
        v10 -= 4;
      }
      while ( !v9 );
    }
    else
    {
      v11 = _mm_cvtps_epi32(
              _mm_mul_ps(
                _mm_add_ps((__m128)_mm_shuffle_epi32(v7, 0), _mm_cvtepi32_ps(_mm_srli_epi32((__m128i)-1LL, 0x10u))),
                v8));
      v12 = _mm_packs_epi32(v11, v11);
      do
      {
        v13 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft), *(__m128i *)&topleft[width]);
        v14 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 1), *(__m128i *)&topleft[width + 4]);
        v15 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 2), *(__m128i *)&topleft[width + 8]);
        v16 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft + 3), *(__m128i *)&topleft[width + 12]);
        topleft += 16;
        v17 = _mm_add_epi32(_mm_sub_epi32(v13, *(__m128i *)botleft), *(__m128i *)&botleft[width]);
        v18 = _mm_add_epi32(_mm_sub_epi32(v14, *((__m128i *)botleft + 1)), *(__m128i *)&botleft[width + 4]);
        v19 = _mm_add_epi32(_mm_sub_epi32(v15, *((__m128i *)botleft + 2)), *(__m128i *)&botleft[width + 8]);
        v20 = _mm_add_epi32(_mm_sub_epi32(v16, *((__m128i *)botleft + 3)), *(__m128i *)&botleft[width + 12]);
        botleft += 16;
        *(__m128i *)dst = _mm_packus_epi16(
                            _mm_mulhi_epu16(_mm_packs_epi32(v17, v18), v12),
                            _mm_mulhi_epu16(_mm_packs_epi32(v19, v20), v12));
        dst += 16;
        v9 = v10 < 4;
        v10 -= 4;
      }
      while ( !v9 );
    }
  }
  v9 = (v10 + 3 < 0) ^ __OFADD__(3, v10);
  for ( i = v10 + 3; !v9; --i )
  {
    v30 = _mm_sub_epi32(_mm_loadu_si128((const __m128i *)topleft), *(__m128i *)&topleft[width]);
    topleft += 4;
    v31 = _mm_add_epi32(_mm_sub_epi32(v30, *(__m128i *)botleft), *(__m128i *)&botleft[width]);
    botleft += 4;
    v32 = _mm_cvtps_epi32(_mm_mul_ps(_mm_cvtepi32_ps(v31), v8));
    v33 = _mm_packs_epi32(v32, v32);
    *(_DWORD *)dst = _mm_cvtsi128_si32(_mm_packus_epi16(v33, v33));
    dst += 4;
    v9 = i < 1;
  }
}


// Address: 0x2518330 | Name: ARGBAffineRow_SSE2
void __fastcall ARGBAffineRow_SSE2(
        const uint8_t *src_argb,
        int src_argb_stride,
        uint8_t *dst_argb,
        const float *src_dudv,
        int width)
{
  __m128 v5; // xmm2
  __m128 v6; // xmm7
  __m128i v7; // xmm5
  char v8; // cc
  int v9; // r8d
  __m128 v10; // xmm4
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  __m128i v13; // xmm0
  int v14; // eax
  __m128i v15; // xmm0
  int v16; // esi
  __m128i v17; // xmm0
  int i; // r8d
  __m128i v19; // xmm0

  v5 = (__m128)_mm_loadl_epi64((const __m128i *)src_dudv);
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)(src_dudv + 2));
  v7 = (__m128i)(unsigned __int64)(((__int64)src_argb_stride << 16) + 4);
  v8 = width < 4;
  v9 = width - 4;
  if ( !v8 )
  {
    v6 = (__m128)_mm_shuffle_epi32((__m128i)v6, 68);
    v7 = _mm_shuffle_epi32(v7, 0);
    v5 = _mm_movelh_ps(v5, _mm_add_ps(v5, v6));
    v10 = _mm_add_ps(v6, v6);
    v11 = _mm_add_ps(v5, v10);
    v12 = _mm_add_ps(v10, v10);
    do
    {
      v13 = _mm_madd_epi16(_mm_packs_epi32(_mm_cvttps_epi32(v5), _mm_cvttps_epi32(v11)), v7);
      v14 = _mm_cvtsi128_si32(v13);
      v15 = _mm_shuffle_epi32(v13, 57);
      v16 = _mm_cvtsi128_si32(v15);
      v17 = _mm_shuffle_epi32(v15, 57);
      v5 = _mm_add_ps(v5, v12);
      *(_QWORD *)dst_argb = _mm_unpacklo_epi32(
                              _mm_cvtsi32_si128(*(_DWORD *)&src_argb[v14]),
                              _mm_cvtsi32_si128(*(_DWORD *)&src_argb[v16])).m128i_u64[0];
      v11 = _mm_add_ps(v11, v12);
      *((_QWORD *)dst_argb + 1) = _mm_unpacklo_epi32(
                                    _mm_cvtsi32_si128(*(_DWORD *)&src_argb[_mm_cvtsi128_si32(v17)]),
                                    _mm_cvtsi32_si128(*(_DWORD *)&src_argb[_mm_cvtsi128_si32(_mm_shuffle_epi32(v17, 57))])).m128i_u64[0];
      dst_argb += 16;
      v8 = v9 < 4;
      v9 -= 4;
    }
    while ( !v8 );
  }
  v8 = (v9 + 3 < 0) ^ __OFADD__(3, v9);
  for ( i = v9 + 3; !v8; --i )
  {
    v19 = _mm_cvttps_epi32(v5);
    v5 = _mm_add_ps(v5, v6);
    *(_DWORD *)dst_argb = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(_DWORD *)&src_argb[_mm_cvtsi128_si32(
                                                                                     _mm_madd_epi16(
                                                                                       _mm_packs_epi32(v19, v19),
                                                                                       v7))]));
    dst_argb += 4;
    v8 = i < 1;
  }
}


// Address: 0x2518420 | Name: InterpolateRow_SSSE3
void __fastcall InterpolateRow_SSSE3(
        uint8_t *dst_ptr,
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        int dst_width,
        int source_y_fraction)
{
  signed __int64 v5; // rdi
  __m128i v6; // xmm5
  __m128i v7; // xmm5
  __m128i v8; // xmm4
  __m128i v9; // xmm2
  __m128i v10; // xmm1
  bool v11; // cc

  v5 = dst_ptr - src_ptr;
  if ( source_y_fraction )
  {
    if ( source_y_fraction == 128 )
    {
      do
      {
        *(__m128i *)&src_ptr[v5] = _mm_avg_epu8(
                                     _mm_loadu_si128((const __m128i *)src_ptr),
                                     _mm_loadu_si128((const __m128i *)&src_ptr[src_stride]));
        src_ptr += 16;
        v11 = dst_width <= 16;
        dst_width -= 16;
      }
      while ( !v11 );
    }
    else
    {
      v6 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(256 - source_y_fraction), _mm_cvtsi32_si128(source_y_fraction));
      v7 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v6, v6), 0);
      v8 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x80808080), 0);
      do
      {
        v9 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride]);
        v10 = _mm_loadu_si128((const __m128i *)src_ptr);
        *(__m128i *)&src_ptr[v5] = _mm_packus_epi16(
                                     _mm_srli_epi16(
                                       _mm_add_epi16(
                                         _mm_maddubs_epi16(v7, _mm_sub_epi8(_mm_unpacklo_epi8(v10, v9), v8)),
                                         v8),
                                       8u),
                                     _mm_srli_epi16(
                                       _mm_add_epi16(
                                         _mm_maddubs_epi16(v7, _mm_sub_epi8(_mm_unpackhi_epi8(v10, v9), v8)),
                                         v8),
                                       8u));
        src_ptr += 16;
        v11 = dst_width <= 16;
        dst_width -= 16;
      }
      while ( !v11 );
    }
  }
  else
  {
    do
    {
      *(__m128i *)&src_ptr[v5] = _mm_loadu_si128((const __m128i *)src_ptr);
      src_ptr += 16;
      v11 = dst_width <= 16;
      dst_width -= 16;
    }
    while ( !v11 );
  }
}


// Address: 0x2518500 | Name: InterpolateRow_AVX2
// local variable allocation has failed, the output may be wrong!
void __fastcall InterpolateRow_AVX2(
        uint8_t *dst_ptr,
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        int dst_width,
        int source_y_fraction)
{
  bool v28; // cc

  if ( source_y_fraction )
  {
    _RDI = dst_ptr - src_ptr;
    if ( source_y_fraction == 128 )
    {
      do
      {
        __asm
        {
          vmovdqu ymm0, ymmword ptr [src_ptr]
          vpavgb  ymm0, ymm0, ymmword ptr [src_ptr+src_stride]
          vmovdqu ymmword ptr [src_ptr+dst_ptr], ymm0
        }
        src_ptr += 32;
        v28 = dst_width <= 32;
        dst_width -= 32;
      }
      while ( !v28 );
    }
    else
    {
      __asm { vmovd   xmm0, r8d }
      _R8D = 256 - source_y_fraction;
      __asm
      {
        vmovd   xmm5, r8d
        vpunpcklbw xmm5, xmm5, xmm0
        vpunpcklwd xmm5, xmm5, xmm5
        vbroadcastss ymm5, xmm5
      }
      _EAX = -2139062144;
      __asm
      {
        vmovd   xmm4, eax
        vbroadcastss ymm4, xmm4
      }
      do
      {
        __asm
        {
          vmovdqu ymm0, ymmword ptr [src_ptr]
          vmovdqu ymm2, ymmword ptr [src_ptr+src_stride]
          vpunpckhbw ymm1, ymm0, ymm2
          vpunpcklbw ymm0, ymm0, ymm2
          vpsubb  ymm1, ymm1, ymm4
          vpsubb  ymm0, ymm0, ymm4
          vpmaddubsw ymm1, ymm5, ymm1
          vpmaddubsw ymm0, ymm5, ymm0
          vpaddw  ymm1, ymm1, ymm4
          vpaddw  ymm0, ymm0, ymm4
          vpsrlw  ymm1, ymm1, 8
          vpsrlw  ymm0, ymm0, 8
          vpackuswb ymm0, ymm0, ymm1
          vmovdqu ymmword ptr [src_ptr+dst_ptr], ymm0
        }
        src_ptr += 32;
        v28 = dst_width <= 32;
        dst_width -= 32;
      }
      while ( !v28 );
    }
    __asm { vzeroupper }
  }
  else
  {
    qmemcpy(dst_ptr, src_ptr, *(unsigned __int64 *)&dst_width);
  }
}


// Address: 0x25185c0 | Name: ARGBShuffleRow_SSSE3
void __fastcall ARGBShuffleRow_SSSE3(const uint8_t *src_argb, uint8_t *dst_argb, const uint8_t *shuffler, int width)
{
  __m128i v4; // xmm5
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  bool v7; // cc

  v4 = _mm_loadu_si128((const __m128i *)shuffler);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_argb);
    v6 = _mm_loadu_si128((const __m128i *)src_argb + 1);
    src_argb += 32;
    *(__m128i *)dst_argb = _mm_shuffle_epi8(v5, v4);
    *((__m128i *)dst_argb + 1) = _mm_shuffle_epi8(v6, v4);
    dst_argb += 32;
    v7 = width <= 8;
    width -= 8;
  }
  while ( !v7 );
}


// Address: 0x25185f0 | Name: ARGBShuffleRow_AVX2
void __fastcall ARGBShuffleRow_AVX2(const uint8_t *src_argb, uint8_t *dst_argb, const uint8_t *shuffler, int width)
{
  bool v9; // cc

  __asm { vbroadcastf128 ymm5, xmmword ptr [shuffler] }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_argb]
      vmovdqu ymm1, ymmword ptr [src_argb+20h]
    }
    src_argb += 64;
    __asm
    {
      vpshufb ymm0, ymm0, ymm5
      vpshufb ymm1, ymm1, ymm5
      vmovdqu ymmword ptr [dst_argb], ymm0
      vmovdqu ymmword ptr [dst_argb+20h], ymm1
    }
    dst_argb += 64;
    v9 = width <= 16;
    width -= 16;
  }
  while ( !v9 );
  __asm { vzeroupper }
}


// Address: 0x2518630 | Name: I422ToYUY2Row_SSE2
void __fastcall I422ToYUY2Row_SSE2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_yuy2,
        int width)
{
  signed __int64 v5; // rdx
  __m128i v6; // xmm2
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  __m128i v9; // xmm0
  bool v10; // cc

  v5 = src_v - src_u;
  do
  {
    v6 = _mm_loadl_epi64((const __m128i *)src_u);
    v7 = _mm_loadl_epi64((const __m128i *)&src_u[v5]);
    src_u += 8;
    v8 = _mm_unpacklo_epi8(v6, v7);
    v9 = _mm_loadu_si128((const __m128i *)src_y);
    src_y += 16;
    *(__m128i *)dst_yuy2 = _mm_unpacklo_epi8(v9, v8);
    *((__m128i *)dst_yuy2 + 1) = _mm_unpackhi_epi8(v9, v8);
    dst_yuy2 += 32;
    v10 = width <= 16;
    width -= 16;
  }
  while ( !v10 );
}


// Address: 0x2518680 | Name: I422ToUYVYRow_SSE2
void __fastcall I422ToUYVYRow_SSE2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_uyvy,
        int width)
{
  signed __int64 v5; // rdx
  __m128i v6; // xmm2
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  __m128i v9; // xmm0
  bool v10; // cc

  v5 = src_v - src_u;
  do
  {
    v6 = _mm_loadl_epi64((const __m128i *)src_u);
    v7 = _mm_loadl_epi64((const __m128i *)&src_u[v5]);
    src_u += 8;
    v8 = _mm_unpacklo_epi8(v6, v7);
    v9 = _mm_loadu_si128((const __m128i *)src_y);
    src_y += 16;
    *(__m128i *)dst_uyvy = _mm_unpacklo_epi8(v8, v9);
    *((__m128i *)dst_uyvy + 1) = _mm_unpackhi_epi8(v8, v9);
    dst_uyvy += 32;
    v10 = width <= 16;
    width -= 16;
  }
  while ( !v10 );
}


// Address: 0x25186d0 | Name: I422ToYUY2Row_AVX2
void __fastcall I422ToYUY2Row_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_yuy2,
        int width)
{
  bool v13; // cc

  _RDX = src_v - src_u;
  do
  {
    __asm
    {
      vpmovzxbw ymm1, xmmword ptr [src_u]
      vpmovzxbw ymm2, xmmword ptr [src_u+src_v]
    }
    src_u += 16;
    __asm
    {
      vpsllw  ymm2, ymm2, 8
      vpor    ymm2, ymm2, ymm1
      vmovdqu ymm0, ymmword ptr [src_y]
    }
    src_y += 32;
    __asm
    {
      vpunpcklbw ymm1, ymm0, ymm2
      vpunpckhbw ymm2, ymm0, ymm2
      vextractf128 xmmword ptr [dst_yuy2], ymm1, 0
      vextractf128 xmmword ptr [dst_yuy2+10h], ymm2, 0
      vextractf128 xmmword ptr [dst_yuy2+20h], ymm1, 1
      vextractf128 xmmword ptr [dst_yuy2+30h], ymm2, 1
    }
    dst_yuy2 += 64;
    v13 = width <= 32;
    width -= 32;
  }
  while ( !v13 );
  __asm { vzeroupper }
}


// Address: 0x2518730 | Name: I422ToUYVYRow_AVX2
void __fastcall I422ToUYVYRow_AVX2(
        const uint8_t *src_y,
        const uint8_t *src_u,
        const uint8_t *src_v,
        uint8_t *dst_uyvy,
        int width)
{
  bool v13; // cc

  _RDX = src_v - src_u;
  do
  {
    __asm
    {
      vpmovzxbw ymm1, xmmword ptr [src_u]
      vpmovzxbw ymm2, xmmword ptr [src_u+src_v]
    }
    src_u += 16;
    __asm
    {
      vpsllw  ymm2, ymm2, 8
      vpor    ymm2, ymm2, ymm1
      vmovdqu ymm0, ymmword ptr [src_y]
    }
    src_y += 32;
    __asm
    {
      vpunpcklbw ymm1, ymm2, ymm0
      vpunpckhbw ymm2, ymm2, ymm0
      vextractf128 xmmword ptr [dst_uyvy], ymm1, 0
      vextractf128 xmmword ptr [dst_uyvy+10h], ymm2, 0
      vextractf128 xmmword ptr [dst_uyvy+20h], ymm1, 1
      vextractf128 xmmword ptr [dst_uyvy+30h], ymm2, 1
    }
    dst_uyvy += 64;
    v13 = width <= 32;
    width -= 32;
  }
  while ( !v13 );
  __asm { vzeroupper }
}


// Address: 0x2518790 | Name: ARGBPolynomialRow_SSE2
void __fastcall ARGBPolynomialRow_SSE2(const uint8_t *src_argb, uint8_t *dst_argb, const float *poly, int width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm4
  __m128 v6; // xmm1
  __m128 v7; // xmm5
  __m128 v8; // xmm2
  __m128 v9; // xmm6
  __m128i v10; // xmm0
  bool v11; // cc

  do
  {
    v4 = _mm_loadl_epi64((const __m128i *)src_argb);
    src_argb += 8;
    v5 = _mm_unpacklo_epi8(v4, (__m128i)0LL);
    v6 = _mm_cvtepi32_ps(_mm_unpacklo_epi16(v5, (__m128i)0LL));
    v7 = _mm_cvtepi32_ps(_mm_unpackhi_epi16(v5, (__m128i)0LL));
    v8 = _mm_mul_ps(v6, v6);
    v9 = _mm_mul_ps(v7, v7);
    v10 = _mm_packus_epi16(
            _mm_cvttps_epi32(
              _mm_add_ps(
                _mm_add_ps(
                  _mm_add_ps(_mm_mul_ps(v6, *(__m128 *)(poly + 4)), *(__m128 *)poly),
                  _mm_mul_ps(v8, *(__m128 *)(poly + 8))),
                _mm_mul_ps(_mm_mul_ps(v6, v8), *(__m128 *)(poly + 12)))),
            _mm_cvttps_epi32(
              _mm_add_ps(
                _mm_add_ps(
                  _mm_add_ps(_mm_mul_ps(v7, *(__m128 *)(poly + 4)), *(__m128 *)poly),
                  _mm_mul_ps(v9, *(__m128 *)(poly + 8))),
                _mm_mul_ps(_mm_mul_ps(v7, v9), *(__m128 *)(poly + 12)))));
    *(_QWORD *)dst_argb = _mm_packus_epi16(v10, v10).m128i_u64[0];
    dst_argb += 8;
    v11 = width <= 2;
    width -= 2;
  }
  while ( !v11 );
}


// Address: 0x2518820 | Name: ARGBPolynomialRow_AVX2
void __fastcall ARGBPolynomialRow_AVX2(const uint8_t *src_argb, uint8_t *dst_argb, const float *poly, int width)
{
  bool v19; // cc

  __asm
  {
    vbroadcastf128 ymm4, xmmword ptr [poly]
    vbroadcastf128 ymm5, xmmword ptr [poly+10h]
    vbroadcastf128 ymm6, xmmword ptr [poly+20h]
    vbroadcastf128 ymm7, xmmword ptr [poly+30h]
  }
  do
  {
    __asm { vpmovzxbd ymm0, qword ptr [src_argb] }
    src_argb += 8;
    __asm
    {
      vcvtdq2ps ymm0, ymm0
      vmulps  ymm2, ymm0, ymm0
      vmulps  ymm3, ymm0, ymm7
      vfmadd132ps ymm0, ymm4, ymm5
      vfmadd231ps ymm0, ymm2, ymm6
      vfmadd231ps ymm0, ymm2, ymm3
      vcvttps2dq ymm0, ymm0
      vpackusdw ymm0, ymm0, ymm0
      vpermq  ymm0, ymm0, 0D8h
      vpackuswb xmm0, xmm0, xmm0
      vmovq   qword ptr [dst_argb], xmm0
    }
    dst_argb += 8;
    v19 = width <= 2;
    width -= 2;
  }
  while ( !v19 );
  __asm { vzeroupper }
}


// Address: 0x2518880 | Name: HalfFloatRow_SSE2
void __fastcall HalfFloatRow_SSE2(const __m128i *src, uint16_t *dst, float scale, int width)
{
  __m128 v4; // xmm4
  signed __int64 v5; // rsi
  __m128i v6; // xmm2
  bool v7; // cc

  v4 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(COERCE_UNSIGNED_INT(scale * 1.9259299e-34)), 0);
  v5 = (char *)dst - (char *)src;
  do
  {
    v6 = _mm_loadu_si128(src++);
    *(const __m128i *)((char *)&src[-1] + v5) = _mm_packs_epi32(
                                                  _mm_srli_epi32(
                                                    (__m128i)_mm_mul_ps(
                                                               _mm_cvtepi32_ps(_mm_unpacklo_epi16(v6, (__m128i)0LL)),
                                                               v4),
                                                    0xDu),
                                                  _mm_srli_epi32(
                                                    (__m128i)_mm_mul_ps(
                                                               _mm_cvtepi32_ps(_mm_unpackhi_epi16(v6, (__m128i)0LL)),
                                                               v4),
                                                    0xDu));
    v7 = width <= 8;
    width -= 8;
  }
  while ( !v7 );
}


// Address: 0x25188e0 | Name: HalfFloatRow_AVX2
void __fastcall HalfFloatRow_AVX2(const uint16_t *src, uint16_t *dst, __m128 scale, int width)
{
  bool v18; // cc

  scale.m128_f32[0] = scale.m128_f32[0] * 1.9259299e-34;
  __asm
  {
    vbroadcastss ymm4, xmm0
    vpxor   ymm5, ymm5, ymm5
  }
  _RSI = (char *)dst - (char *)src;
  do
  {
    __asm { vmovdqu ymm2, ymmword ptr [src] }
    src += 16;
    __asm
    {
      vpunpckhwd ymm3, ymm2, ymm5
      vpunpcklwd ymm2, ymm2, ymm5
      vcvtdq2ps ymm3, ymm3
      vcvtdq2ps ymm2, ymm2
      vmulps  ymm3, ymm4, ymm3
      vmulps  ymm2, ymm4, ymm2
      vpsrld  ymm3, ymm3, 0Dh
      vpsrld  ymm2, ymm2, 0Dh
      vpackssdw ymm2, ymm2, ymm3
      vmovdqu ymmword ptr [src+dst-20h], ymm2
    }
    v18 = width <= 16;
    width -= 16;
  }
  while ( !v18 );
  __asm { vzeroupper }
}


// Address: 0x2518940 | Name: ARGBColorTableRow_X86
void __fastcall ARGBColorTableRow_X86(uint8_t *dst_argb, const uint8_t *table_argb, int width)
{
  __int64 v4; // rdx

  do
  {
    v4 = *dst_argb;
    dst_argb += 4;
    *(dst_argb - 4) = table_argb[4 * v4];
    *(dst_argb - 3) = table_argb[4 * *(dst_argb - 3) + 1];
    *(dst_argb - 2) = table_argb[4 * *(dst_argb - 2) + 2];
    *(dst_argb - 1) = table_argb[4 * *(dst_argb - 1) + 3];
  }
  while ( width-- > 1 );
}


// Address: 0x2518990 | Name: RGBColorTableRow_X86
void __fastcall RGBColorTableRow_X86(uint8_t *dst_argb, const uint8_t *table_argb, int width)
{
  __int64 v4; // rdx

  do
  {
    v4 = *dst_argb;
    dst_argb += 4;
    *(dst_argb - 4) = table_argb[4 * v4];
    *(dst_argb - 3) = table_argb[4 * *(dst_argb - 3) + 1];
    *(dst_argb - 2) = table_argb[4 * *(dst_argb - 2) + 2];
  }
  while ( width-- > 1 );
}


// Address: 0x25189d0 | Name: ARGBLumaColorTableRow_SSSE3
void __fastcall ARGBLumaColorTableRow_SSSE3(
        const uint8_t *src_argb,
        uint8_t *dst_argb,
        int width,
        const uint8_t *luma,
        uint32_t lumacoeff)
{
  __m128i v6; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm0
  __m128i v9; // xmm0
  const uint8_t *v10; // rax
  __m128i v11; // xmm0
  const uint8_t *v12; // rax
  __m128i v13; // xmm0
  const uint8_t *v14; // rax
  const uint8_t *v15; // rax
  bool v16; // cc

  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(lumacoeff), 0);
  v7 = _mm_slli_epi16((__m128i)-1LL, 8u);
  do
  {
    v8 = _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_argb), v6);
    v9 = _mm_unpacklo_epi16(_mm_and_si128(_mm_hadd_epi16(v8, v8), v7), (__m128i)0LL);
    v10 = &luma[_mm_cvtsi128_si32(v9)];
    v11 = _mm_shuffle_epi32(v9, 57);
    *dst_argb = v10[*src_argb];
    dst_argb[1] = v10[src_argb[1]];
    dst_argb[2] = v10[src_argb[2]];
    dst_argb[3] = src_argb[3];
    v12 = &luma[_mm_cvtsi128_si32(v11)];
    v13 = _mm_shuffle_epi32(v11, 57);
    dst_argb[4] = v12[src_argb[4]];
    dst_argb[5] = v12[src_argb[5]];
    dst_argb[6] = v12[src_argb[6]];
    dst_argb[7] = src_argb[7];
    v14 = &luma[_mm_cvtsi128_si32(v13)];
    dst_argb[8] = v14[src_argb[8]];
    dst_argb[9] = v14[src_argb[9]];
    dst_argb[10] = v14[src_argb[10]];
    dst_argb[11] = src_argb[11];
    v15 = &luma[_mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 57))];
    dst_argb[12] = v15[src_argb[12]];
    dst_argb[13] = v15[src_argb[13]];
    dst_argb[14] = v15[src_argb[14]];
    dst_argb[15] = src_argb[15];
    src_argb += 16;
    dst_argb += 16;
    v16 = width <= 4;
    width -= 4;
  }
  while ( !v16 );
}


