// Address: 0x2277d20 | Name: XXH32
unsigned int __fastcall XXH32(const void *input, int len, unsigned int seed)
{
  char *v3; // r8
  unsigned int v4; // r11d
  unsigned int v5; // r9d
  unsigned int v6; // r14d
  int v7; // ebx
  int v8; // ecx
  int v9; // ebp
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int i; // r14d

  v3 = (char *)input + len;
  if ( len < 16 )
  {
    v11 = seed + 374761393;
  }
  else
  {
    v4 = seed + 606290984;
    v5 = seed - 2048144777;
    v6 = seed + 1640531535;
    do
    {
      v7 = __ROL4__(v4 - 2048144777 * *(_DWORD *)input, 13);
      v8 = __ROL4__(v5 - 2048144777 * *((_DWORD *)input + 1), 13);
      v4 = -1640531535 * v7;
      v9 = __ROL4__(seed - 2048144777 * *((_DWORD *)input + 2), 13);
      v5 = -1640531535 * v8;
      v10 = __ROL4__(v6 - 2048144777 * *((_DWORD *)input + 3), 13);
      seed = -1640531535 * v9;
      v6 = -1640531535 * v10;
      input = (char *)input + 16;
    }
    while ( input <= v3 - 16 );
    v11 = ((1013904226 * v7) | (v4 >> 31))
        + ((465361024 * v8) | (v5 >> 25))
        + ((2006650880 * v9) | (seed >> 20))
        + ((-423362560 * v10) | (v6 >> 14));
  }
  for ( i = len + v11; input <= v3 - 4; input = (char *)input + 4 )
    i = 668265263 * __ROL4__(i - 1028477379 * *(_DWORD *)input, 17);
  if ( input < v3 )
  {
    do
    {
      i = -1640531535 * __ROL4__(i + 374761393 * *(unsigned __int8 *)input, 11);
      input = (char *)input + 1;
    }
    while ( v3 != input );
  }
  return (-1028477379 * ((-2048144777 * (i ^ (i >> 15))) ^ ((-2048144777 * (i ^ (i >> 15))) >> 13)))
       ^ ((-1028477379 * ((-2048144777 * (i ^ (i >> 15))) ^ ((-2048144777 * (i ^ (i >> 15))) >> 13))) >> 16);
}


// Address: 0x2277e80 | Name: XXH32_init
void *__fastcall XXH32_init(unsigned int seed)
{
  void *result; // rax

  result = malloc(0x38u);
  *(_DWORD *)result = seed;
  *((_DWORD *)result + 1) = seed + 606290984;
  *((_DWORD *)result + 2) = seed - 2048144777;
  *((_DWORD *)result + 3) = seed;
  *((_DWORD *)result + 4) = seed + 1640531535;
  *((_QWORD *)result + 3) = 0;
  *((_DWORD *)result + 12) = 0;
  return result;
}


// Address: 0x2277ec0 | Name: XXH32_feed
int __fastcall XXH32_feed(void *state_in, const void *input, int len)
{
  const __m128i *v4; // rbx
  __int64 v5; // rax
  size_t v6; // r14
  const __m128i *v7; // r14
  _DWORD *v8; // rax
  __m128i v9; // xmm1
  __m128i si128; // xmm2
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm2
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm2
  __m128i v17; // xmm3
  __m128i v18; // xmm3
  __m128i v19; // xmm3

  *((_QWORD *)state_in + 3) += len;
  v4 = (const __m128i *)input;
  v5 = *((int *)state_in + 12);
  if ( len + (int)v5 <= 15 )
  {
    memcpy((char *)state_in + v5 + 32, input, len);
    LODWORD(v6) = *((_DWORD *)state_in + 12) + len;
LABEL_11:
    *((_DWORD *)state_in + 12) = v6;
    return 0;
  }
  v7 = (const __m128i *)((char *)input + len);
  if ( (_DWORD)v5 )
  {
    memcpy((char *)state_in + v5 + 32, input, 16 - (int)v5);
    v8 = (char *)state_in + 4;
    v9 = _mm_loadu_si128((const __m128i *)state_in + 2);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7A50);
    v11 = _mm_add_epi32(
            _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v9, si128), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v9, 245), si128), 232)),
            _mm_loadu_si128((const __m128i *)((char *)state_in + 4)));
    v12 = _mm_or_si128(_mm_slli_epi32(v11, 0xDu), _mm_srli_epi32(v11, 0x13u));
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E7FA0);
    v14 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v12, v13), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v12, 245), v13), 232));
    *(__m128i *)((char *)state_in + 4) = v14;
    v4 = (const __m128i *)((char *)input + 16LL - *((int *)state_in + 12));
    *((_DWORD *)state_in + 12) = 0;
  }
  else
  {
    v8 = (char *)state_in + 4;
    v14 = _mm_loadu_si128((const __m128i *)((char *)state_in + 4));
  }
  if ( v4 <= &v7[-1] )
  {
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E7A50);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E7FA0);
    do
    {
      v17 = _mm_loadu_si128(v4);
      v18 = _mm_add_epi32(
              _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v17, v15), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v17, 245), v15), 232)),
              v14);
      v19 = _mm_or_si128(_mm_slli_epi32(v18, 0xDu), _mm_srli_epi32(v18, 0x13u));
      v14 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v19, v16), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v19, 245), v16), 232));
      ++v4;
    }
    while ( v4 <= &v7[-1] );
  }
  *v8 = _mm_cvtsi128_si32(v14);
  *((_DWORD *)state_in + 2) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 229));
  *((_DWORD *)state_in + 3) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 78));
  *((_DWORD *)state_in + 4) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v14, 231));
  if ( v4 < v7 )
  {
    v6 = (char *)v7 - (char *)v4;
    memcpy((char *)state_in + 32, v4, v6);
    goto LABEL_11;
  }
  return 0;
}


// Address: 0x2278080 | Name: XXH32_getIntermediateResult
unsigned int __fastcall XXH32_getIntermediateResult(void *state_in)
{
  __int64 v1; // r9
  unsigned __int64 v2; // rax
  int v3; // esi
  _DWORD *v4; // rdx
  unsigned int v5; // eax
  char *v6; // rdx
  char *v7; // rdi

  v1 = *((int *)state_in + 12);
  v2 = *((_QWORD *)state_in + 3);
  if ( v2 < 0x10 )
    v3 = *(_DWORD *)state_in + 374761393;
  else
    v3 = __ROL4__(*((_DWORD *)state_in + 1), 1)
       + __ROL4__(*((_DWORD *)state_in + 2), 7)
       + __ROL4__(*((_DWORD *)state_in + 3), 12)
       + __ROL4__(*((_DWORD *)state_in + 4), 18);
  v4 = (char *)state_in + 32;
  v5 = v3 + v2;
  if ( (int)v1 >= 4 )
  {
    do
      v5 = 668265263 * __ROL4__(v5 - 1028477379 * *v4++, 17);
    while ( v4 <= (_DWORD *)((char *)state_in + v1 + 28) );
  }
  if ( v4 < (_DWORD *)((char *)state_in + v1 + 32) )
  {
    v6 = (char *)(v4 - 8);
    v7 = (char *)state_in + v1;
    do
    {
      v5 = -1640531535 * __ROL4__(v5 + 374761393 * (unsigned __int8)v6[32], 11);
      ++v6;
    }
    while ( v7 != v6 );
  }
  return (-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13)))
       ^ ((-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13))) >> 16);
}


// Address: 0x2278140 | Name: XXH32_result
unsigned int __fastcall XXH32_result(void *state_in)
{
  unsigned int IntermediateResult; // ebp

  IntermediateResult = XXH32_getIntermediateResult(state_in);
  free(state_in);
  return IntermediateResult;
}


// Address: 0x2278160 | Name: XXH32_getRbxNonce
unsigned int __fastcall XXH32_getRbxNonce(unsigned int base, unsigned int query)
{
  unsigned int v2; // edx

  v2 = (-1228329145
      * ((-1465984747 * (query ^ HIWORD(query)))
       ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13)
       & 0xFFFFFFC0
       ^ (((-1465984747 * (query ^ HIWORD(query))) ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13) & 0xFFFFFFC0) >> 13)
       & 0x3F))
     ^ ((-1228329145
       * ((-1465984747 * (query ^ HIWORD(query)))
        ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13)
        & 0xFFFFFFC0
        ^ (((-1465984747 * (query ^ HIWORD(query))) ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13) & 0xFFFFFFC0) >> 13)
        & 0x3F)) >> 15)
     & 0xFFFFFFFC
     ^ (((-1228329145
        * ((-1465984747 * (query ^ HIWORD(query)))
         ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13)
         & 0xFFFFFFC0
         ^ (((-1465984747 * (query ^ HIWORD(query))) ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13) & 0xFFFFFFC0) >> 13)
         & 0x3F))
       ^ ((-1228329145
         * ((-1465984747 * (query ^ HIWORD(query)))
          ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13)
          & 0xFFFFFFC0
          ^ (((-1465984747 * (query ^ HIWORD(query))) ^ ((-1465984747 * (query ^ HIWORD(query))) >> 13) & 0xFFFFFFC0) >> 13)
          & 0x3F)) >> 15)
       & 0xFFFFFFFC) >> 15)
     & 3;
  return -1465984747
       * (((501710848 * v2) | ((-1593951281 * v2) >> 17))
        + -4
        - ((-1228329145
          * ((-1465984747 * (base ^ HIWORD(base)))
           ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13)
           & 0xFFFFFFC0
           ^ (((-1465984747 * (base ^ HIWORD(base))) ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13) & 0xFFFFFFC0) >> 13)
           & 0x3F))
         ^ ((-1228329145
           * ((-1465984747 * (base ^ HIWORD(base)))
            ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13)
            & 0xFFFFFFC0
            ^ (((-1465984747 * (base ^ HIWORD(base))) ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13) & 0xFFFFFFC0) >> 13)
            & 0x3F)) >> 15)
         & 0xFFFFFFFC
         ^ (((-1228329145
            * ((-1465984747 * (base ^ HIWORD(base)))
             ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13)
             & 0xFFFFFFC0
             ^ (((-1465984747 * (base ^ HIWORD(base))) ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13) & 0xFFFFFFC0) >> 13)
             & 0x3F))
           ^ ((-1228329145
             * ((-1465984747 * (base ^ HIWORD(base)))
              ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13)
              & 0xFFFFFFC0
              ^ (((-1465984747 * (base ^ HIWORD(base))) ^ ((-1465984747 * (base ^ HIWORD(base))) >> 13) & 0xFFFFFFC0) >> 13)
              & 0x3F)) >> 15)
           & 0xFFFFFFFC) >> 15)
         & 3));
}


