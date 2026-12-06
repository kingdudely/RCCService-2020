// Address: 0x27cfb30 | Name: _ZN3RBX6Crypto13salsa20_wordsEPjS1_
void __fastcall RBX::Crypto::salsa20_words(uint32_t *out, uint32_t *in)
{
  uint32_t v2; // ecx
  int v3; // r12d
  int v4; // edi
  int v5; // edx
  int v6; // r15d
  int v7; // r8d
  int v8; // r10d
  int v9; // eax
  int v10; // r11d
  int v11; // r9d
  int v12; // r13d
  int v13; // ebp
  int v14; // r14d
  int v15; // r9d
  int v16; // esi
  int v17; // r10d
  int v18; // ecx
  int v19; // r8d
  int v20; // esi
  int v21; // edx
  int v22; // r13d
  int v23; // ebp
  int v24; // edi
  int v25; // eax
  int v26; // r14d
  int v27; // ebx
  int v28; // edx
  uint32_t v29; // [rsp+0h] [rbp-88h]
  uint32_t v30; // [rsp+8h] [rbp-80h]
  int v31; // [rsp+10h] [rbp-78h]
  int v32; // [rsp+1Ch] [rbp-6Ch]
  int v35; // [rsp+30h] [rbp-58h]
  int v36; // [rsp+38h] [rbp-50h]
  int v37; // [rsp+40h] [rbp-48h]
  int v38; // [rsp+48h] [rbp-40h]
  int v39; // [rsp+50h] [rbp-38h]

  v2 = *in;
  v3 = in[1];
  v29 = in[2];
  v31 = in[3];
  v4 = in[4];
  v5 = in[5];
  v6 = in[6];
  v30 = in[7];
  v7 = in[8];
  v8 = in[9];
  v9 = in[10];
  v10 = in[11];
  v11 = in[12];
  v12 = in[13];
  v13 = in[14];
  v14 = in[15];
  v32 = 10;
  do
  {
    v35 = v4 ^ __ROL4__(v2 + v11, 7);
    v38 = v7 ^ __ROL4__(v35 + v2, 9);
    v39 = v11 ^ __ROL4__(v38 + v35, 13);
    v15 = v2 ^ __ROL4__(v39 + v38, 18);
    v16 = v8 ^ __ROL4__(v5 + v3, 7);
    v37 = v12 ^ __ROL4__(v16 + v5, 9);
    v17 = v16;
    v18 = v3 ^ __ROL4__(v37 + v16, 13);
    v19 = v5 ^ __ROL4__(v18 + v37, 18);
    v36 = v13 ^ __ROL4__(v9 + v6, 7);
    v20 = v29 ^ __ROL4__(v36 + v9, 9);
    v21 = v6 ^ __ROL4__(v20 + v36, 13);
    v22 = v9 ^ __ROL4__(v21 + v20, 18);
    v23 = v31 ^ __ROL4__(v14 + v10, 7);
    v24 = v30 ^ __ROL4__(v14 + v23, 9);
    v25 = v10 ^ __ROL4__(v24 + v23, 13);
    v26 = v14 ^ __ROL4__(v25 + v24, 18);
    v3 = v18 ^ __ROL4__(v15 + v23, 7);
    v27 = v20 ^ __ROL4__(v3 + v15, 9);
    v31 = v23 ^ __ROL4__(v27 + v3, 13);
    v29 = v27;
    v2 = v15 ^ __ROL4__(v31 + v27, 18);
    v6 = v21 ^ __ROL4__(v19 + v35, 7);
    v28 = v24 ^ __ROL4__(v6 + v19, 9);
    v4 = v35 ^ __ROL4__(v28 + v6, 13);
    v30 = v28;
    v5 = v19 ^ __ROL4__(v4 + v28, 18);
    v10 = v25 ^ __ROL4__(v17 + v22, 7);
    v7 = v38 ^ __ROL4__(v10 + v22, 9);
    v8 = v17 ^ __ROL4__(v7 + v10, 13);
    v9 = v22 ^ __ROL4__(v8 + v7, 18);
    v11 = v39 ^ __ROL4__(v26 + v36, 7);
    v12 = v37 ^ __ROL4__(v11 + v26, 9);
    v13 = v36 ^ __ROL4__(v11 + v12, 13);
    v14 = v26 ^ __ROL4__(v13 + v12, 18);
    --v32;
  }
  while ( v32 );
  *out = *in + v2;
  out[1] = in[1] + v3;
  out[2] = in[2] + v27;
  out[3] = in[3] + v31;
  out[4] = in[4] + v4;
  out[5] = in[5] + v5;
  out[6] = in[6] + v6;
  out[7] = in[7] + v30;
  out[8] = in[8] + v7;
  out[9] = in[9] + v8;
  out[10] = in[10] + v9;
  out[11] = in[11] + v10;
  out[12] = in[12] + v11;
  out[13] = in[13] + v12;
  out[14] = in[14] + v13;
  out[15] = in[15] + v14;
}


// Address: 0x27cfdd0 | Name: _ZN3RBX6Crypto13salsa20_blockEPhS1_mm
void __fastcall RBX::Crypto::salsa20_block(uint8_t *out, uint8_t *key, uint64_t nonce, uint64_t index)
{
  __m128i v4; // xmm0
  __m128i v5; // xmm0
  int v6; // eax
  __int64 i; // rdx
  uint32_t v8; // [rsp+0h] [rbp-88h] BYREF
  __m128i v9; // [rsp+4h] [rbp-84h]
  int v10; // [rsp+14h] [rbp-74h]
  uint64_t v11; // [rsp+18h] [rbp-70h]
  uint64_t v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+28h] [rbp-60h]
  __m128i v14; // [rsp+2Ch] [rbp-5Ch]
  int v15; // [rsp+3Ch] [rbp-4Ch]
  uint32_t v16[18]; // [rsp+40h] [rbp-48h] BYREF

  v8 = 1702391905;
  v4 = _mm_loadu_si128((const __m128i *)key);
  v9 = _mm_packus_epi16(
         _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v4, (__m128i)0LL), 27), 27),
         _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v4, (__m128i)0LL), 27), 27));
  v10 = 1852055603;
  v11 = nonce;
  v12 = index;
  v13 = 845314420;
  v5 = _mm_loadu_si128((const __m128i *)key + 1);
  v14 = _mm_packus_epi16(
          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v5, (__m128i)0LL), 27), 27),
          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v5, (__m128i)0LL), 27), 27));
  v15 = 1696623360;
  RBX::Crypto::salsa20_words(v16, &v8);
  v6 = 8;
  for ( i = 0; i != 64; i += 2 )
  {
    out[i] = *(uint32_t *)((char *)v16 + ((unsigned int)i & 0xFFFFFFFC)) >> ((v6 - 8) & 0x10);
    out[i + 1] = *(uint32_t *)((char *)v16 + ((unsigned int)i & 0xFFFFFFFC)) >> (v6 & 0x18);
    v6 += 16;
  }
}


// Address: 0x27cfed0 | Name: _ZN3RBX6Crypto7salsa20EPhmS1_m
void __fastcall RBX::Crypto::salsa20(uint8_t *message, uint64_t mlen, uint8_t *key, uint64_t nonce)
{
  uint64_t v6; // r14
  __int64 i; // rbp
  __m128i v8; // xmm0
  __m128i v9; // xmm0
  int v10; // eax
  __int64 j; // rdx
  unsigned int v12; // esi
  int v13; // [rsp+8h] [rbp-100h]
  uint32_t in; // [rsp+10h] [rbp-F8h] BYREF
  __m128i v15; // [rsp+14h] [rbp-F4h]
  int v16; // [rsp+24h] [rbp-E4h]
  int v17; // [rsp+28h] [rbp-E0h]
  int v18; // [rsp+2Ch] [rbp-DCh]
  unsigned int v19; // [rsp+30h] [rbp-D8h]
  __int64 v20; // [rsp+34h] [rbp-D4h]
  __m128i v21; // [rsp+3Ch] [rbp-CCh]
  int v22; // [rsp+4Ch] [rbp-BCh]
  uint32_t out[32]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v24; // [rsp+D0h] [rbp-38h]

  v13 = nonce;
  v24 = __readfsqword(0x28u);
  if ( mlen )
  {
    v6 = HIDWORD(nonce);
    for ( i = 0; i != mlen; ++i )
    {
      if ( (i & 0x3F) == 0 )
      {
        in = 1702391905;
        v8 = _mm_loadu_si128((const __m128i *)key);
        v15 = _mm_packus_epi16(
                _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v8, (__m128i)0LL), 27), 27),
                _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v8, (__m128i)0LL), 27), 27));
        v16 = 1852055603;
        v17 = v13;
        v18 = v6;
        v19 = (unsigned int)i >> 6;
        v20 = 0x3262797400000000LL;
        v9 = _mm_loadu_si128((const __m128i *)key + 1);
        v21 = _mm_packus_epi16(
                _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v9, (__m128i)0LL), 27), 27),
                _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v9, (__m128i)0LL), 27), 27));
        v22 = 1696623360;
        RBX::Crypto::salsa20_words(out, &in);
        v10 = 8;
        for ( j = 0; j != 64; j += 2 )
        {
          v12 = *(uint32_t *)((char *)out + ((unsigned int)j & 0xFFFFFFFC));
          *((_BYTE *)&out[16] + j) = v12 >> ((v10 - 8) & 0x10);
          *((_BYTE *)&out[16] + j + 1) = v12 >> (v10 & 0x18);
          v10 += 16;
        }
      }
      message[i] ^= *((_BYTE *)&out[16] + (i & 0x3F));
    }
  }
}


