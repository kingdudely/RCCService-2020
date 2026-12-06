// Address: 0x2520d90 | Name: ScaleRowDown2_SSSE3
void __fastcall ScaleRowDown2_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  bool v6; // cc

  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_ptr);
    v5 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    src_ptr += 32;
    *(__m128i *)dst_ptr = _mm_packus_epi16(_mm_srli_epi16(v4, 8u), _mm_srli_epi16(v5, 8u));
    dst_ptr += 16;
    v6 = dst_width <= 16;
    dst_width -= 16;
  }
  while ( !v6 );
}


// Address: 0x2520dc0 | Name: ScaleRowDown2Linear_SSSE3
void __fastcall ScaleRowDown2Linear_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  __m128i v4; // xmm4
  __m128i v5; // xmm4
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  bool v8; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 0xFu);
  v5 = _mm_packus_epi16(v4, v4);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_ptr);
    v7 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    src_ptr += 32;
    *(__m128i *)dst_ptr = _mm_packus_epi16(
                            _mm_avg_epu16(_mm_maddubs_epi16(v6, v5), (__m128i)0LL),
                            _mm_avg_epu16(_mm_maddubs_epi16(v7, v5), (__m128i)0LL));
    dst_ptr += 16;
    v8 = dst_width <= 16;
    dst_width -= 16;
  }
  while ( !v8 );
}


// Address: 0x2520e10 | Name: ScaleRowDown2Box_SSSE3
void __fastcall ScaleRowDown2Box_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i v4; // xmm4
  __m128i v5; // xmm4
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  __m128i v9; // xmm3
  bool v10; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 0xFu);
  v5 = _mm_packus_epi16(v4, v4);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_ptr);
    v7 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    v8 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride]);
    v9 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 16]);
    src_ptr += 32;
    *(__m128i *)dst_ptr = _mm_packus_epi16(
                            _mm_avg_epu16(
                              _mm_srli_epi16(_mm_add_epi16(_mm_maddubs_epi16(v6, v5), _mm_maddubs_epi16(v8, v5)), 1u),
                              (__m128i)0LL),
                            _mm_avg_epu16(
                              _mm_srli_epi16(_mm_add_epi16(_mm_maddubs_epi16(v7, v5), _mm_maddubs_epi16(v9, v5)), 1u),
                              (__m128i)0LL));
    dst_ptr += 16;
    v10 = dst_width <= 16;
    dst_width -= 16;
  }
  while ( !v10 );
}


// Address: 0x2520e80 | Name: ScaleRowDown2_AVX2
void __fastcall ScaleRowDown2_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  bool v10; // cc

  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_ptr]
      vmovdqu ymm1, ymmword ptr [src_ptr+20h]
    }
    src_ptr += 64;
    __asm
    {
      vpsrlw  ymm0, ymm0, 8
      vpsrlw  ymm1, ymm1, 8
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_ptr], ymm0
    }
    dst_ptr += 32;
    v10 = dst_width <= 32;
    dst_width -= 32;
  }
  while ( !v10 );
  __asm { vzeroupper }
}


// Address: 0x2520ec0 | Name: ScaleRowDown2Linear_AVX2
void __fastcall ScaleRowDown2Linear_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  bool v18; // cc

  __asm
  {
    vpcmpeqb ymm4, ymm4, ymm4
    vpsrlw  ymm4, ymm4, 0Fh
    vpackuswb ymm4, ymm4, ymm4
    vpxor   ymm5, ymm5, ymm5
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_ptr]
      vmovdqu ymm1, ymmword ptr [src_ptr+20h]
    }
    src_ptr += 64;
    __asm
    {
      vpmaddubsw ymm0, ymm0, ymm4
      vpmaddubsw ymm1, ymm1, ymm4
      vpavgw  ymm0, ymm0, ymm5
      vpavgw  ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_ptr], ymm0
    }
    dst_ptr += 32;
    v18 = dst_width <= 32;
    dst_width -= 32;
  }
  while ( !v18 );
  __asm { vzeroupper }
}


// Address: 0x2520f10 | Name: ScaleRowDown2Box_AVX2
void __fastcall ScaleRowDown2Box_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  bool v26; // cc

  __asm
  {
    vpcmpeqb ymm4, ymm4, ymm4
    vpsrlw  ymm4, ymm4, 0Fh
    vpackuswb ymm4, ymm4, ymm4
    vpxor   ymm5, ymm5, ymm5
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_ptr]
      vmovdqu ymm1, ymmword ptr [src_ptr+20h]
      vmovdqu ymm2, ymmword ptr [src_ptr+src_stride]
      vmovdqu ymm3, ymmword ptr [src_ptr+src_stride+20h]
    }
    src_ptr += 64;
    __asm
    {
      vpmaddubsw ymm0, ymm0, ymm4
      vpmaddubsw ymm1, ymm1, ymm4
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
      vpaddw  ymm0, ymm0, ymm2
      vpaddw  ymm1, ymm1, ymm3
      vpsrlw  ymm0, ymm0, 1
      vpsrlw  ymm1, ymm1, 1
      vpavgw  ymm0, ymm0, ymm5
      vpavgw  ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu ymmword ptr [dst_ptr], ymm0
    }
    dst_ptr += 32;
    v26 = dst_width <= 32;
    dst_width -= 32;
  }
  while ( !v26 );
  __asm { vzeroupper }
}


// Address: 0x2520f90 | Name: ScaleRowDown4_SSSE3
void __fastcall ScaleRowDown4_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i v4; // xmm5
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  bool v8; // cc

  v4 = _mm_slli_epi32(_mm_srli_epi32((__m128i)-1LL, 0x18u), 0x10u);
  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_ptr);
    v6 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    src_ptr += 32;
    v7 = _mm_srli_epi16(_mm_packus_epi16(_mm_and_si128(v5, v4), _mm_and_si128(v6, v4)), 8u);
    *(_QWORD *)dst_ptr = _mm_packus_epi16(v7, v7).m128i_u64[0];
    dst_ptr += 8;
    v8 = dst_width <= 8;
    dst_width -= 8;
  }
  while ( !v8 );
}


// Address: 0x2520fd0 | Name: ScaleRowDown4Box_SSSE3
void __fastcall ScaleRowDown4Box_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i v4; // xmm5
  __m128i v5; // xmm4
  __m128i v6; // xmm5
  ptrdiff_t v7; // rax
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm2
  __m128i v11; // xmm3
  __m128i v12; // xmm0
  bool v13; // cc

  v4 = _mm_srli_epi16((__m128i)-1LL, 0xFu);
  v5 = _mm_packus_epi16(v4, v4);
  v6 = _mm_slli_epi16(v4, 3u);
  v7 = 3 * src_stride;
  do
  {
    v8 = _mm_add_epi16(
           _mm_add_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_ptr), v5),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)&src_ptr[src_stride]), v5)),
           _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)&src_ptr[2 * src_stride]), v5));
    v9 = _mm_add_epi16(
           _mm_add_epi16(
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)src_ptr + 1), v5),
             _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 16]), v5)),
           _mm_maddubs_epi16(_mm_loadu_si128((const __m128i *)&src_ptr[2 * src_stride + 16]), v5));
    v10 = _mm_loadu_si128((const __m128i *)&src_ptr[v7]);
    v11 = _mm_loadu_si128((const __m128i *)&src_ptr[v7 + 16]);
    src_ptr += 32;
    v12 = _mm_srli_epi16(
            _mm_add_epi16(
              _mm_hadd_epi16(
                _mm_add_epi16(v8, _mm_maddubs_epi16(v10, v5)),
                _mm_add_epi16(v9, _mm_maddubs_epi16(v11, v5))),
              v6),
            4u);
    *(_QWORD *)dst_ptr = _mm_packus_epi16(v12, v12).m128i_u64[0];
    dst_ptr += 8;
    v13 = dst_width <= 8;
    dst_width -= 8;
  }
  while ( !v13 );
}


// Address: 0x2521080 | Name: ScaleRowDown4_AVX2
void __fastcall ScaleRowDown4_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  bool v18; // cc

  __asm
  {
    vpcmpeqb ymm5, ymm5, ymm5
    vpsrld  ymm5, ymm5, 18h
    vpslld  ymm5, ymm5, 10h
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_ptr]
      vmovdqu ymm1, ymmword ptr [src_ptr+20h]
    }
    src_ptr += 64;
    __asm
    {
      vpand   ymm0, ymm0, ymm5
      vpand   ymm1, ymm1, ymm5
      vpackuswb ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpsrlw  ymm0, ymm0, 8
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu xmmword ptr [dst_ptr], xmm0
    }
    dst_ptr += 16;
    v18 = dst_width <= 16;
    dst_width -= 16;
  }
  while ( !v18 );
  __asm { vzeroupper }
}


// Address: 0x25210d0 | Name: ScaleRowDown4Box_AVX2
void __fastcall ScaleRowDown4Box_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  bool v39; // cc

  _RAX = 3 * src_stride;
  __asm
  {
    vpcmpeqb ymm4, ymm4, ymm4
    vpsrlw  ymm4, ymm4, 0Fh
    vpsllw  ymm5, ymm4, 3
    vpackuswb ymm4, ymm4, ymm4
  }
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [src_ptr]
      vmovdqu ymm1, ymmword ptr [src_ptr+20h]
      vmovdqu ymm2, ymmword ptr [src_ptr+src_stride]
      vmovdqu ymm3, ymmword ptr [src_ptr+src_stride+20h]
      vpmaddubsw ymm0, ymm0, ymm4
      vpmaddubsw ymm1, ymm1, ymm4
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
      vpaddw  ymm0, ymm0, ymm2
      vpaddw  ymm1, ymm1, ymm3
      vmovdqu ymm2, ymmword ptr [src_ptr+src_stride*2]
      vmovdqu ymm3, ymmword ptr [src_ptr+src_stride*2+20h]
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
      vpaddw  ymm0, ymm0, ymm2
      vpaddw  ymm1, ymm1, ymm3
      vmovdqu ymm2, ymmword ptr [src_ptr+rax]
      vmovdqu ymm3, ymmword ptr [src_ptr+rax+20h]
    }
    src_ptr += 64;
    __asm
    {
      vpmaddubsw ymm2, ymm2, ymm4
      vpmaddubsw ymm3, ymm3, ymm4
      vpaddw  ymm0, ymm0, ymm2
      vpaddw  ymm1, ymm1, ymm3
      vphaddw ymm0, ymm0, ymm1
      vpermq  ymm0, ymm0, 0D8h
      vpaddw  ymm0, ymm0, ymm5
      vpsrlw  ymm0, ymm0, 4
      vpackuswb ymm0, ymm0, ymm0
      vpermq  ymm0, ymm0, 0D8h
      vmovdqu xmmword ptr [dst_ptr], xmm0
    }
    dst_ptr += 16;
    v39 = dst_width <= 16;
    dst_width -= 16;
  }
  while ( !v39 );
  __asm { vzeroupper }
}


// Address: 0x2521190 | Name: ScaleRowDown34_SSSE3
void __fastcall ScaleRowDown34_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i si128; // xmm3
  __m128i v5; // xmm4
  __m128i v6; // xmm5
  __m128i v7; // xmm0
  __m128i v8; // xmm2
  bool v9; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuf0);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuf1);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kShuf2);
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)src_ptr);
    v8 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    src_ptr += 32;
    *(_QWORD *)dst_ptr = _mm_shuffle_epi8(v7, si128).m128i_u64[0];
    *((_QWORD *)dst_ptr + 1) = _mm_shuffle_epi8(_mm_alignr_epi8(v8, v7, 8), v5).m128i_u64[0];
    *((_QWORD *)dst_ptr + 2) = _mm_shuffle_epi8(v8, v6).m128i_u64[0];
    dst_ptr += 24;
    v9 = dst_width <= 24;
    dst_width -= 24;
  }
  while ( !v9 );
}


// Address: 0x25211f0 | Name: ScaleRowDown34_1_Box_SSSE3
void __fastcall ScaleRowDown34_1_Box_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  __m128i si128; // xmm2
  __m128i v5; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm6
  __m128i v11; // xmm6
  __m128i v12; // xmm6
  __m128i v13; // xmm7
  __m128i v14; // xmm6
  bool v15; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuf01);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuf11);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kShuf21);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kMadd01);
  v8 = _mm_load_si128((const __m128i *)&libyuv::kMadd11);
  v9 = _mm_load_si128((const __m128i *)&libyuv::kRound34);
  do
  {
    v10 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8(
                  _mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)src_ptr),
                    _mm_loadu_si128((const __m128i *)&src_ptr[src_stride])),
                  si128),
                v7),
              v9),
            2u);
    *(_QWORD *)dst_ptr = _mm_packus_epi16(v10, v10).m128i_u64[0];
    v11 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8(
                  _mm_avg_epu8(
                    _mm_loadu_si128((const __m128i *)(src_ptr + 8)),
                    _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 8])),
                  v5),
                v8),
              v9),
            2u);
    *((_QWORD *)dst_ptr + 1) = _mm_packus_epi16(v11, v11).m128i_u64[0];
    v12 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    v13 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 16]);
    src_ptr += 32;
    v14 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(_mm_shuffle_epi8(_mm_avg_epu8(v12, v13), v6), (__m128i)libyuv::kMadd21),
              v9),
            2u);
    *((_QWORD *)dst_ptr + 2) = _mm_packus_epi16(v14, v14).m128i_u64[0];
    dst_ptr += 24;
    v15 = dst_width <= 24;
    dst_width -= 24;
  }
  while ( !v15 );
}


// Address: 0x25212c0 | Name: ScaleRowDown34_0_Box_SSSE3
void __fastcall ScaleRowDown34_0_Box_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  __m128i si128; // xmm2
  __m128i v5; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm6
  __m128i v11; // xmm6
  __m128i v12; // xmm6
  __m128i v13; // xmm6
  __m128i v14; // xmm6
  __m128i v15; // xmm7
  __m128i v16; // xmm6
  bool v17; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuf01);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuf11);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kShuf21);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kMadd01);
  v8 = _mm_load_si128((const __m128i *)&libyuv::kMadd11);
  v9 = _mm_load_si128((const __m128i *)&libyuv::kRound34);
  do
  {
    v10 = _mm_loadu_si128((const __m128i *)src_ptr);
    v11 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8(
                  _mm_avg_epu8(v10, _mm_avg_epu8(_mm_loadu_si128((const __m128i *)&src_ptr[src_stride]), v10)),
                  si128),
                v7),
              v9),
            2u);
    *(_QWORD *)dst_ptr = _mm_packus_epi16(v11, v11).m128i_u64[0];
    v12 = _mm_loadu_si128((const __m128i *)(src_ptr + 8));
    v13 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8(
                  _mm_avg_epu8(v12, _mm_avg_epu8(_mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 8]), v12)),
                  v5),
                v8),
              v9),
            2u);
    *((_QWORD *)dst_ptr + 1) = _mm_packus_epi16(v13, v13).m128i_u64[0];
    v14 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    v15 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride + 16]);
    src_ptr += 32;
    v16 = _mm_srli_epi16(
            _mm_adds_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8(_mm_avg_epu8(v14, _mm_avg_epu8(v15, v14)), v6),
                (__m128i)libyuv::kMadd21),
              v9),
            2u);
    *((_QWORD *)dst_ptr + 2) = _mm_packus_epi16(v16, v16).m128i_u64[0];
    dst_ptr += 24;
    v17 = dst_width <= 24;
    dst_width -= 24;
  }
  while ( !v17 );
}


// Address: 0x2521390 | Name: ScaleRowDown38_SSSE3
void __fastcall ScaleRowDown38_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  __m128i si128; // xmm4
  __m128i v5; // xmm5
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  bool v10; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuf38a);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShuf38b);
  do
  {
    v6 = _mm_loadu_si128((const __m128i *)src_ptr);
    v7 = _mm_loadu_si128((const __m128i *)src_ptr + 1);
    src_ptr += 32;
    v8 = (__m128)_mm_shuffle_epi8(v7, v5);
    v9 = (__m128)_mm_adds_epu8(_mm_shuffle_epi8(v6, si128), (__m128i)v8);
    *(_QWORD *)dst_ptr = v9.m128_u64[0];
    *((_DWORD *)dst_ptr + 2) = _mm_cvtsi128_si32((__m128i)_mm_movehl_ps(v8, v9));
    dst_ptr += 12;
    v10 = dst_width <= 12;
    dst_width -= 12;
  }
  while ( !v10 );
}


// Address: 0x25213e0 | Name: ScaleRowDown38_2_Box_SSSE3
void __fastcall ScaleRowDown38_2_Box_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  __m128i si128; // xmm2
  __m128i v5; // xmm3
  __m128i v6; // xmm4
  __m128i v7; // xmm5
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  bool v13; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShufAb0);
  v5 = _mm_load_si128((const __m128i *)&libyuv::kShufAb1);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kShufAb2);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kScaleAb2);
  do
  {
    v8 = _mm_loadu_si128((const __m128i *)src_ptr);
    v9 = _mm_loadu_si128((const __m128i *)&src_ptr[src_stride]);
    src_ptr += 16;
    v10 = _mm_avg_epu8(v8, v9);
    v11 = _mm_mulhi_epu16(
            _mm_adds_epu16(
              _mm_adds_epu16(_mm_shuffle_epi8(v10, si128), _mm_shuffle_epi8(v10, v5)),
              _mm_shuffle_epi8(v10, v6)),
            v7);
    v12 = _mm_packus_epi16(v11, v11);
    *(_DWORD *)dst_ptr = _mm_cvtsi128_si32(v12);
    *(_DWORD *)(dst_ptr + 2) = _mm_cvtsi128_si32(_mm_srli_epi64(v12, 0x10u));
    dst_ptr += 6;
    v13 = dst_width <= 6;
    dst_width -= 6;
  }
  while ( !v13 );
}


// Address: 0x2521450 | Name: ScaleRowDown38_3_Box_SSSE3
void __fastcall ScaleRowDown38_3_Box_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm7
  __m128i si128; // xmm2
  __m128i v7; // xmm3
  __m128i v8; // xmm4
  __m128 v9; // xmm0
  __m128 v10; // xmm6
  __m128i v11; // xmm1
  __m128 v12; // xmm7
  __m128i v13; // xmm0
  __m128 v14; // xmm6
  __m128i v15; // xmm1
  __m128i v16; // xmm6
  __m128i v17; // xmm0
  __m128i v18; // xmm7
  __m128i v19; // xmm1
  __m128i v20; // xmm7
  __m128i v21; // xmm6
  __m128i v22; // xmm6
  bool v23; // cc

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShufAc);
  v7 = _mm_load_si128((const __m128i *)&libyuv::kShufAc3);
  v8 = _mm_load_si128((const __m128i *)&libyuv::kScaleAc33);
  do
  {
    v9 = (__m128)_mm_loadu_si128((const __m128i *)src_ptr);
    v10 = (__m128)_mm_loadu_si128((const __m128i *)&src_ptr[src_stride]);
    v11 = (__m128i)_mm_movehl_ps(v4, v9);
    v12 = (__m128)_mm_unpacklo_epi8((__m128i)_mm_movehl_ps(v5, v10), (__m128i)0LL);
    v13 = _mm_adds_epu16(_mm_unpacklo_epi8((__m128i)v9, (__m128i)0LL), _mm_unpacklo_epi8((__m128i)v10, (__m128i)0LL));
    v14 = (__m128)_mm_loadu_si128((const __m128i *)&src_ptr[2 * src_stride]);
    src_ptr += 16;
    v15 = _mm_adds_epu16(
            _mm_adds_epu16(_mm_unpacklo_epi8(v11, (__m128i)0LL), (__m128i)v12),
            _mm_unpacklo_epi8((__m128i)_mm_movehl_ps(v12, v14), (__m128i)0LL));
    v16 = _mm_adds_epu16(v13, _mm_unpacklo_epi8((__m128i)v14, (__m128i)0LL));
    v17 = _mm_srli_si128(v16, 2);
    v18 = v15;
    v19 = _mm_srli_si128(v15, 2);
    v20 = _mm_adds_epu16(v18, v19);
    v4 = (__m128)_mm_srli_si128(v19, 2);
    v5 = (__m128)_mm_shuffle_epi8(_mm_adds_epu16(v20, (__m128i)v4), v7);
    v21 = _mm_mulhi_epu16(
            _mm_adds_epu16(
              _mm_shuffle_epi8(_mm_adds_epu16(_mm_adds_epu16(v16, v17), _mm_srli_si128(v17, 2)), si128),
              (__m128i)v5),
            v8);
    v22 = _mm_packus_epi16(v21, v21);
    *(_DWORD *)dst_ptr = _mm_cvtsi128_si32(v22);
    *(_DWORD *)(dst_ptr + 2) = _mm_cvtsi128_si32(_mm_srli_epi64(v22, 0x10u));
    dst_ptr += 6;
    v23 = dst_width <= 6;
    dst_width -= 6;
  }
  while ( !v23 );
}


// Address: 0x2521510 | Name: ScaleAddRow_SSE2
void __fastcall ScaleAddRow_SSE2(const uint8_t *src_ptr, uint16_t *dst_ptr, int src_width)
{
  __m128i v3; // xmm3
  __m128i v4; // xmm1
  bool v5; // cc

  do
  {
    v3 = _mm_loadu_si128((const __m128i *)src_ptr);
    src_ptr += 16;
    v4 = _mm_adds_epu16(_mm_loadu_si128((const __m128i *)dst_ptr + 1), _mm_unpackhi_epi8(v3, (__m128i)0LL));
    *(__m128i *)dst_ptr = _mm_adds_epu16(_mm_loadu_si128((const __m128i *)dst_ptr), _mm_unpacklo_epi8(v3, (__m128i)0LL));
    *((__m128i *)dst_ptr + 1) = v4;
    dst_ptr += 16;
    v5 = src_width <= 16;
    src_width -= 16;
  }
  while ( !v5 );
}


// Address: 0x2521550 | Name: ScaleAddRow_AVX2
void __fastcall ScaleAddRow_AVX2(const uint8_t *src_ptr, uint16_t *dst_ptr, int src_width)
{
  bool v11; // cc

  __asm { vpxor   ymm5, ymm5, ymm5 }
  do
  {
    __asm { vmovdqu ymm3, ymmword ptr [src_ptr] }
    src_ptr += 32;
    __asm
    {
      vpermq  ymm3, ymm3, 0D8h
      vpunpcklbw ymm2, ymm3, ymm5
      vpunpckhbw ymm3, ymm3, ymm5
      vpaddusw ymm0, ymm2, ymmword ptr [dst_ptr]
      vpaddusw ymm1, ymm3, ymmword ptr [dst_ptr+20h]
      vmovdqu ymmword ptr [dst_ptr], ymm0
      vmovdqu ymmword ptr [dst_ptr+20h], ymm1
    }
    dst_ptr += 32;
    v11 = src_width <= 32;
    src_width -= 32;
  }
  while ( !v11 );
  __asm { vzeroupper }
}


// Address: 0x2521590 | Name: ScaleFilterCols_SSSE3
void __fastcall ScaleFilterCols_SSSE3(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x, int dx_0)
{
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm5
  __m128i v8; // xmm6
  __m128i v9; // xmm7
  __int64 epi16; // rcx
  bool v11; // cc
  int v12; // edx
  __m128i v13; // xmm3
  __m128i v14; // xmm3
  __int64 v15; // r8
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i v19; // xmm2

  v5 = _mm_cvtsi32_si128(x);
  v6 = _mm_cvtsi32_si128(dx_0);
  v7 = _mm_cvtsi32_si128(0x4040000u);
  v8 = _mm_srli_epi16((__m128i)-1LL, 9u);
  v9 = _mm_srli_epi16((__m128i)-1LL, 0xFu);
  epi16 = (unsigned int)_mm_extract_epi16(v5, 1);
  v11 = dst_width < 2;
  v12 = dst_width - 2;
  if ( !v11 )
  {
    v5 = _mm_unpacklo_epi32(v5, _mm_add_epi32(v5, v6));
    v13 = _mm_unpacklo_epi32(v6, v6);
    v14 = _mm_add_epi32(v13, v13);
    v15 = (unsigned int)_mm_extract_epi16(v5, 3);
    do
    {
      v16 = v5;
      v5 = _mm_add_epi32(v5, v14);
      v17 = _mm_maddubs_epi16(
              _mm_adds_epu8(_mm_xor_si128(_mm_shuffle_epi8(_mm_srli_epi16(v16, 9u), v7), v8), v9),
              _mm_sub_epi8(
                _mm_unpacklo_epi16(
                  _mm_cvtsi32_si128(*(unsigned __int16 *)&src_ptr[epi16]),
                  _mm_cvtsi32_si128(*(unsigned __int16 *)&src_ptr[v15])),
                (__m128i)xmmword_3E7EC0));
      epi16 = (unsigned int)_mm_extract_epi16(v5, 1);
      v15 = (unsigned int)_mm_extract_epi16(v5, 3);
      v18 = _mm_srli_epi16(_mm_add_epi16(v17, (__m128i)xmmword_3E4CA0), 7u);
      *(_WORD *)dst_ptr = _mm_cvtsi128_si32(_mm_packus_epi16(v18, v18));
      dst_ptr += 2;
      v11 = v12 < 2;
      v12 -= 2;
    }
    while ( !v11 );
  }
  if ( v12 + 1 < 0 == __OFADD__(1, v12) )
  {
    v19 = _mm_srli_epi16(
            _mm_add_epi16(
              _mm_maddubs_epi16(
                _mm_adds_epu8(_mm_xor_si128(_mm_shuffle_epi8(_mm_srli_epi16(v5, 9u), v7), v8), v9),
                _mm_sub_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&src_ptr[epi16]), (__m128i)xmmword_3E7EC0)),
              (__m128i)xmmword_3E4CA0),
            7u);
    *dst_ptr = _mm_cvtsi128_si32(_mm_packus_epi16(v19, v19));
  }
}


// Address: 0x25216a0 | Name: ScaleColsUp2_SSE2
void __fastcall ScaleColsUp2_SSE2(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x, int dx_0)
{
  __m128i v5; // xmm0
  bool v6; // cc

  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_ptr);
    src_ptr += 16;
    *(__m128i *)dst_ptr = _mm_unpacklo_epi8(v5, v5);
    *((__m128i *)dst_ptr + 1) = _mm_unpackhi_epi8(v5, v5);
    dst_ptr += 32;
    v6 = dst_width <= 32;
    dst_width -= 32;
  }
  while ( !v6 );
}


// Address: 0x25216d0 | Name: ScaleARGBRowDown2_SSE2
void __fastcall ScaleARGBRowDown2_SSE2(const uint8_t *src_argb, ptrdiff_t src_stride, uint8_t *dst_argb, int dst_width)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  bool v6; // cc

  do
  {
    v4 = (__m128)_mm_loadu_si128((const __m128i *)src_argb);
    v5 = (__m128)_mm_loadu_si128((const __m128i *)src_argb + 1);
    src_argb += 32;
    *(__m128 *)dst_argb = _mm_shuffle_ps(v4, v5, 221);
    dst_argb += 16;
    v6 = dst_width <= 4;
    dst_width -= 4;
  }
  while ( !v6 );
}


// Address: 0x25216f0 | Name: ScaleARGBRowDown2Linear_SSE2
void __fastcall ScaleARGBRowDown2Linear_SSE2(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        uint8_t *dst_argb,
        int dst_width)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  bool v6; // cc

  do
  {
    v4 = (__m128)_mm_loadu_si128((const __m128i *)src_argb);
    v5 = (__m128)_mm_loadu_si128((const __m128i *)src_argb + 1);
    src_argb += 32;
    *(__m128i *)dst_argb = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v4, v5, 136), (__m128i)_mm_shuffle_ps(v4, v5, 221));
    dst_argb += 16;
    v6 = dst_width <= 4;
    dst_width -= 4;
  }
  while ( !v6 );
}


// Address: 0x2521720 | Name: ScaleARGBRowDown2Box_SSE2
void __fastcall ScaleARGBRowDown2Box_SSE2(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        uint8_t *dst_argb,
        int dst_width)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  __m128i v7; // xmm3
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  bool v10; // cc

  do
  {
    v4 = _mm_loadu_si128((const __m128i *)src_argb);
    v5 = _mm_loadu_si128((const __m128i *)src_argb + 1);
    v6 = _mm_loadu_si128((const __m128i *)&src_argb[src_stride]);
    v7 = _mm_loadu_si128((const __m128i *)&src_argb[src_stride + 16]);
    src_argb += 32;
    v8 = (__m128)_mm_avg_epu8(v5, v7);
    v9 = (__m128)_mm_avg_epu8(v4, v6);
    *(__m128i *)dst_argb = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v9, v8, 136), (__m128i)_mm_shuffle_ps(v9, v8, 221));
    dst_argb += 16;
    v10 = dst_width <= 4;
    dst_width -= 4;
  }
  while ( !v10 );
}


// Address: 0x2521760 | Name: ScaleARGBRowDownEven_SSE2
void __fastcall ScaleARGBRowDownEven_SSE2(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_argb,
        int dst_width)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __m128i v7; // xmm0
  __m128i v8; // xmm2
  __m128i v9; // xmm3
  bool v10; // cc

  v5 = 4LL * src_stepx;
  v6 = 12LL * src_stepx;
  do
  {
    v7 = _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)src_argb), _mm_cvtsi32_si128(*(_DWORD *)&src_argb[v5]));
    v8 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[2 * v5]);
    v9 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[v6]);
    src_argb += 4 * v5;
    *(__m128i *)dst_argb = _mm_unpacklo_epi64(v7, _mm_unpacklo_epi32(v8, v9));
    dst_argb += 16;
    v10 = dst_width <= 4;
    dst_width -= 4;
  }
  while ( !v10 );
}


// Address: 0x25217b0 | Name: ScaleARGBRowDownEvenBox_SSE2
void __fastcall ScaleARGBRowDownEvenBox_SSE2(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_argb,
        int dst_width)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  const uint8_t *v7; // rsi
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm2
  __m128i v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  bool v14; // cc

  v5 = 4LL * src_stepx;
  v6 = 12LL * src_stepx;
  v7 = &src_argb[src_stride];
  do
  {
    v8 = (__m128i)_mm_loadh_ps((const double *)&src_argb[v5]);
    v9 = (__m128i)_mm_loadh_ps((const double *)&src_argb[v6]);
    src_argb += 4 * v5;
    v10 = (__m128i)_mm_loadh_ps((const double *)&v7[v5]);
    v11 = (__m128i)_mm_loadh_ps((const double *)&v7[v6]);
    v7 += 4 * v5;
    v12 = (__m128)_mm_avg_epu8(v9, v11);
    v13 = (__m128)_mm_avg_epu8(v8, v10);
    *(__m128i *)dst_argb = _mm_avg_epu8((__m128i)_mm_shuffle_ps(v13, v12, 136), (__m128i)_mm_shuffle_ps(v13, v12, 221));
    dst_argb += 16;
    v14 = dst_width <= 4;
    dst_width -= 4;
  }
  while ( !v14 );
}


// Address: 0x2521820 | Name: ScaleARGBCols_SSE2
void __fastcall ScaleARGBCols_SSE2(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __m128i v6; // xmm3
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  __int64 epi16; // rax
  __int64 v12; // rdx
  bool v13; // cc
  int i; // r9d
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  int v17; // eax
  int v18; // edx
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm4
  __m128i v22; // xmm0

  v6 = _mm_cvtsi32_si128(dx_0);
  v7 = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(x), 0), _mm_shuffle_epi32(v6, 17));
  v8 = _mm_add_epi32(v6, v6);
  v9 = _mm_add_epi32(v7, _mm_shuffle_epi32(v8, 5));
  v10 = _mm_shuffle_epi32(_mm_add_epi32(v8, v8), 0);
  epi16 = (unsigned int)_mm_extract_epi16(v9, 1);
  v12 = (unsigned int)_mm_extract_epi16(v9, 3);
  if ( dst_width >= 0 )
  {
    v13 = dst_width < 4;
    for ( i = dst_width - 4; !v13; i -= 4 )
    {
      v15 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * epi16]);
      v16 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * v12]);
      v17 = _mm_extract_epi16(v9, 5);
      v18 = _mm_extract_epi16(v9, 7);
      v9 = _mm_add_epi32(v9, v10);
      v19 = _mm_unpacklo_epi32(v15, v16);
      v20 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * v17]);
      v21 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * v18]);
      epi16 = (unsigned int)_mm_extract_epi16(v9, 1);
      v12 = (unsigned int)_mm_extract_epi16(v9, 3);
      *(__m128i *)dst_argb = _mm_unpacklo_epi64(v19, _mm_unpacklo_epi32(v20, v21));
      dst_argb += 16;
      v13 = i < 4;
    }
    if ( (i & 2) != 0 )
    {
      v22 = _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * epi16]);
      epi16 = (unsigned int)_mm_extract_epi16(v9, 5);
      *(_QWORD *)dst_argb = _mm_unpacklo_epi32(v22, _mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * v12])).m128i_u64[0];
      dst_argb += 8;
    }
    if ( (i & 1) != 0 )
      *(_DWORD *)dst_argb = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(_DWORD *)&src_argb[4 * epi16]));
  }
}


// Address: 0x2521900 | Name: ScaleARGBColsUp2_SSE2
void __fastcall ScaleARGBColsUp2_SSE2(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __m128i v5; // xmm0
  bool v6; // cc

  do
  {
    v5 = _mm_loadu_si128((const __m128i *)src_argb);
    src_argb += 16;
    *(__m128i *)dst_argb = _mm_unpacklo_epi32(v5, v5);
    *((__m128i *)dst_argb + 1) = _mm_unpackhi_epi32(v5, v5);
    dst_argb += 32;
    v6 = dst_width <= 8;
    dst_width -= 8;
  }
  while ( !v6 );
}


// Address: 0x2521930 | Name: ScaleARGBFilterCols_SSSE3
void __fastcall ScaleARGBFilterCols_SSSE3(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __m128i si128; // xmm4
  __m128i v6; // xmm5
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  __m128i v9; // xmm6
  __int64 epi16; // rax
  bool v11; // cc
  int v12; // edx
  __m128i v13; // xmm3
  __m128i v14; // xmm3
  __int64 v15; // rcx
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm0

  si128 = _mm_load_si128((const __m128i *)&libyuv::kShuffleColARGB);
  v6 = _mm_load_si128((const __m128i *)&libyuv::kShuffleFractions);
  v7 = _mm_cvtsi32_si128(x);
  v8 = _mm_cvtsi32_si128(dx_0);
  v9 = _mm_srli_epi16((__m128i)-1LL, 9u);
  epi16 = (unsigned int)_mm_extract_epi16(v7, 1);
  v11 = dst_width < 2;
  v12 = dst_width - 2;
  if ( !v11 )
  {
    v7 = _mm_unpacklo_epi32(v7, _mm_add_epi32(v7, v8));
    v13 = _mm_unpacklo_epi32(v8, v8);
    v14 = _mm_add_epi32(v13, v13);
    v15 = (unsigned int)_mm_extract_epi16(v7, 3);
    do
    {
      v16 = v7;
      v7 = _mm_add_epi32(v7, v14);
      v17 = _mm_srli_epi16(
              _mm_maddubs_epi16(
                _mm_shuffle_epi8((__m128i)_mm_loadh_ps((const double *)&src_argb[4 * v15]), si128),
                _mm_xor_si128(_mm_shuffle_epi8(_mm_srli_epi16(v16, 9u), v6), v9)),
              7u);
      epi16 = (unsigned int)_mm_extract_epi16(v7, 1);
      v15 = (unsigned int)_mm_extract_epi16(v7, 3);
      *(_QWORD *)dst_argb = _mm_packus_epi16(v17, v17).m128i_u64[0];
      dst_argb += 8;
      v11 = v12 < 2;
      v12 -= 2;
    }
    while ( !v11 );
  }
  if ( v12 + 1 < 0 == __OFADD__(1, v12) )
  {
    v18 = _mm_srli_epi16(
            _mm_maddubs_epi16(
              _mm_shuffle_epi8(_mm_loadl_epi64((const __m128i *)&src_argb[4 * epi16]), si128),
              _mm_xor_si128(_mm_shuffle_epi8(_mm_srli_epi16(v7, 9u), v6), v9)),
            7u);
    *(_DWORD *)dst_argb = _mm_cvtsi128_si32(_mm_packus_epi16(v18, v18));
  }
}


// Address: 0x2521a10 | Name: FixedDiv_X86
int __fastcall FixedDiv_X86(int num, int div)
{
  return ((__int64)num << 16) / div;
}


// Address: 0x2521a30 | Name: FixedDiv1_X86
int __fastcall FixedDiv1_X86(int num, int div)
{
  return (((__int64)num << 16) - 65537) / (div - 1);
}


