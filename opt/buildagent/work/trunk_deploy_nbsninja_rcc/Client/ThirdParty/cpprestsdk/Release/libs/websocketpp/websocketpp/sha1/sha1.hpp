// Address: 0x25ecf00 | Name: _ZN11websocketpp4sha112_GLOBAL__N_19innerHashEPjS2_
void __fastcall websocketpp::sha1::`anonymous namespace'::innerHash(unsigned int *result, unsigned int *w)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  unsigned int v6; // r11d
  __int64 i; // rbp
  unsigned int v8; // r10d
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned int v12; // r10d
  int v13; // r11d
  int v14; // r9d
  unsigned int v15; // ecx
  int v16; // ebp
  unsigned int v17; // r8d
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // r11d
  unsigned int v22; // r10d
  unsigned int v23; // eax
  unsigned int v24; // edx
  __int64 j; // rbp
  unsigned int v26; // r9d
  unsigned int v27; // edx
  unsigned int v28; // eax
  __int64 k; // rbp
  unsigned int v30; // r9d
  unsigned int v31; // edx
  unsigned int v32; // eax
  __int64 m; // rbp
  unsigned int v34; // r9d
  unsigned int v35; // edx
  unsigned int v36; // eax

  v2 = *result;
  v3 = result[1];
  v4 = result[2];
  v5 = result[3];
  v6 = result[4];
  for ( i = 0; i != 16; ++i )
  {
    v8 = v6;
    v6 = v5;
    v5 = v4;
    v9 = v3;
    v3 = v2;
    v2 = w[i] + __ROL4__(v2, 5) + v8 + (v5 & v9 | v6 & ~v9) + 1518500249;
    v4 = __ROL4__(v9, 30);
  }
  v10 = w[2];
  v11 = w[3];
  v12 = __ROL4__(*w ^ v10 ^ w[13] ^ w[8], 1);
  w[16] = v12;
  v13 = v12 + __ROL4__(v2, 5) + (v4 & v3 | v5 & ~v3) + v6 + 1518500249;
  v14 = __ROL4__(v3, 30);
  v15 = __ROL4__(w[1] ^ v11 ^ w[14] ^ w[9], 1);
  w[17] = v15;
  v16 = __ROL4__(v13, 5) + v5 + (v14 & v2 | v4 & ~v2);
  v17 = __ROL4__(v2, 30);
  v18 = v15 + v16 + 1518500249;
  v19 = __ROL4__(v10 ^ w[4] ^ w[15] ^ w[10], 1);
  w[18] = v19;
  v20 = v19 + __ROL4__(v18, 5) + v4 + (v17 & v13 | v14 & ~v13) + 1518500249;
  v21 = __ROL4__(v13, 30);
  v22 = __ROL4__(v11 ^ w[5] ^ w[11] ^ v12, 1);
  w[19] = v22;
  v23 = v22 + __ROL4__(v20, 5) + v14 + (v21 & v18 | v17 & ~v18) + 1518500249;
  v24 = __ROL4__(v18, 30);
  for ( j = 0; j != 20; ++j )
  {
    v26 = v17;
    v17 = v21;
    v21 = v24;
    v27 = v20;
    v20 = v23;
    v28 = __ROL4__(w[j + 4] ^ w[j + 6] ^ w[j + 17] ^ w[j + 12], 1);
    w[j + 20] = v28;
    v23 = v28 + __ROL4__(v20, 5) + v26 + (v27 ^ v17 ^ v21) + 1859775393;
    v24 = __ROL4__(v27, 30);
  }
  for ( k = 0; k != 20; ++k )
  {
    v30 = v17;
    v17 = v21;
    v21 = v24;
    v31 = v20;
    v20 = v23;
    v32 = __ROL4__(w[k + 24] ^ w[k + 26] ^ w[k + 37] ^ w[k + 32], 1);
    w[k + 40] = v32;
    v23 = v32 + __ROL4__(v20, 5) + v30 + (v31 & (v17 | v21) | v17 & v21) - 1894007588;
    v24 = __ROL4__(v31, 30);
  }
  for ( m = 0; m != 20; ++m )
  {
    v34 = v17;
    v17 = v21;
    v21 = v24;
    v35 = v20;
    v20 = v23;
    v36 = __ROL4__(w[m + 44] ^ w[m + 46] ^ w[m + 57] ^ w[m + 52], 1);
    w[m + 60] = v36;
    v23 = v36 + __ROL4__(v20, 5) + v34 + (v35 ^ v17 ^ v21) - 899497514;
    v24 = __ROL4__(v35, 30);
  }
  *(__m128i *)result = _mm_add_epi32(
                         _mm_unpacklo_epi64(
                           _mm_unpacklo_epi32(_mm_cvtsi32_si128(v23), _mm_cvtsi32_si128(v20)),
                           _mm_unpacklo_epi32(_mm_cvtsi32_si128(v24), _mm_cvtsi32_si128(v21))),
                         _mm_loadu_si128((const __m128i *)result));
  result[4] += v17;
}


// Address: 0x2649b10 | Name: _ZN11websocketpp4sha14calcEPKvmPh
void __fastcall websocketpp::sha1::calc(const void *src, size_t bytelength, unsigned __int8 *hash)
{
  size_t v4; // r14
  size_t v5; // rbp
  size_t v6; // rax
  unsigned int *v7; // rcx
  unsigned __int64 v8; // r9
  size_t v9; // rcx
  int v10; // r14d
  __int64 v11; // r13
  unsigned __int64 v12; // rsi
  unsigned int v13; // edx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rsi
  int v17; // [rsp+8h] [rbp-1A0h]
  unsigned int v18[4]; // [rsp+10h] [rbp-198h] BYREF
  int v19; // [rsp+20h] [rbp-188h]
  unsigned int v20[4]; // [rsp+30h] [rbp-178h] BYREF
  __int128 v21; // [rsp+40h] [rbp-168h]
  __int128 v22; // [rsp+50h] [rbp-158h]
  __int128 v23; // [rsp+60h] [rbp-148h]

  v4 = bytelength;
  v19 = -1009589776;
  *(_OWORD *)v18 = xmmword_5D8190;
  v17 = bytelength;
  if ( bytelength <= 0x3F )
  {
    v5 = 0;
  }
  else
  {
    v5 = 0;
    do
    {
      if ( v5 <= 0xFFFFFFFFFFFFFFBFLL )
      {
        v6 = v5 + 64;
        v7 = v20;
        do
        {
          *v7 = _byteswap_ulong(*(_DWORD *)((char *)src + v5));
          v5 += 4LL;
          ++v7;
        }
        while ( v5 < v6 );
      }
      websocketpp::sha1::`anonymous namespace'::innerHash(v18, v20);
    }
    while ( v5 <= bytelength - 64 );
    v4 = bytelength;
  }
  v23 = 0;
  v22 = 0;
  v21 = 0;
  *(_OWORD *)v20 = 0;
  v8 = v4 - v5;
  if ( v4 != v5 )
  {
    v9 = v4;
    v10 = 0;
    if ( v9 + ~v5 )
    {
      v11 = 0;
      do
      {
        v12 = v11 & 0xFFFFFFFFFFFFFFFCLL;
        v13 = *(unsigned int *)((char *)v20 + (v11 & 0xFFFFFFFFFFFFFFFCLL))
            | (*((unsigned __int8 *)src + v5 + v11) << (v10 & 0x10 ^ 0x18));
        *(unsigned int *)((char *)v20 + v12) = v13;
        *(unsigned int *)((char *)v20 + v12) = v13 | (*((unsigned __int8 *)src + v5 + v11 + 1) << (v10 & 0x10 ^ 0x10));
        v11 += 2;
        v10 += 16;
      }
      while ( v8 - (v8 & 1) != v11 );
    }
    else
    {
      v11 = 0;
    }
    LODWORD(v4) = v17;
    if ( (v8 & 1) != 0 )
      *(unsigned int *)((char *)v20 + (v11 & 0xFFFFFFFFFFFFFFFCLL)) |= *((unsigned __int8 *)src + v11 + v5) << (~(8 * v11) & 0x18);
  }
  *(unsigned int *)((char *)v20 + (v8 & 0xFFFFFFFFFFFFFFFCLL)) |= 128 << (~(8 * v8) & 0x18);
  if ( v8 >= 0x38 )
  {
    websocketpp::sha1::`anonymous namespace'::innerHash(v18, v20);
    v23 = 0;
    v22 = 0;
    v21 = 0;
    *(_OWORD *)v20 = 0;
  }
  HIDWORD(v23) = 8 * v4;
  websocketpp::sha1::`anonymous namespace'::innerHash(v18, v20);
  v14 = -160;
  v15 = 19;
  do
  {
    hash[v15] = v18[(int)v15 >> 2] >> (v14 & 0x18);
    v16 = v15 - 1;
    hash[v15 - 1] = v18[((int)v15 - 1) >> 2] >> ((v14 + 8) & 0x18);
    v14 += 16;
    v15 -= 2;
  }
  while ( v16 );
}


