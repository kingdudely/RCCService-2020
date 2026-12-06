// Address: 0x1ff19e0 | Name: _ZN3RBX8Graphics7Shadows14AtlasAllocator16buildSimdBitmaskEjPNS2_11SimdBitmaskE
void __fastcall RBX::Graphics::Shadows::AtlasAllocator::buildSimdBitmask(
        uint32_t bitsCount,
        RBX::Graphics::Shadows::AtlasAllocator::SimdBitmask *pRes)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rdx
  __m128i v4; // xmm0
  __int64 i; // rax
  unsigned __int64 v6; // rcx
  __int128 v7; // rt0

  if ( bitsCount <= 0x7F )
  {
    if ( bitsCount == 64 )
    {
      v3 = 1;
    }
    else
    {
      if ( !bitsCount )
      {
        v3 = 0;
        v2 = 1;
        goto LABEL_11;
      }
      if ( bitsCount <= 0x3F )
      {
        v3 = 1uLL >> (64 - (unsigned __int8)bitsCount);
        v2 = 1LL << bitsCount;
        goto LABEL_11;
      }
      v3 = 1LL << ((unsigned __int8)bitsCount - 64);
    }
    v2 = 0;
    goto LABEL_11;
  }
  v2 = 0;
  v3 = 0;
LABEL_11:
  v4 = _mm_unpacklo_epi64((__m128i)((__PAIR128__(v3, v2) - 1) >> 64), (__m128i)(unsigned __int64)(v2 - 1));
  for ( i = 0; i != 128; i += 2 )
  {
    pRes->shiftedMask[i] = (RBX::simd::v4f)v4;
    *((_QWORD *)&v7 + 1) = v4.m128i_i64[0];
    *(_QWORD *)&v7 = _mm_shuffle_epi32(v4, 78).m128i_u64[0];
    v6 = v7 >> 63;
    pRes->shiftedMask[i + 1] = (RBX::simd::v4f)_mm_unpacklo_epi64((__m128i)v6, (__m128i)(unsigned __int64)(2 * v7));
    v4 = _mm_unpacklo_epi64((__m128i)((((unsigned __int64)v7 >> 62) & 1) + 2 * v6), (__m128i)(unsigned __int64)(4 * v7));
  }
}


