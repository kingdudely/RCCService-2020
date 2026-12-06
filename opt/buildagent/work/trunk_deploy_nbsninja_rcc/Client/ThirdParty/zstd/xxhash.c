// Address: 0x1382850 | Name: ZSTD_XXH_versionNumber
unsigned int __cdecl ZSTD_XXH_versionNumber()
{
  return 602;
}


// Address: 0x1382860 | Name: ZSTD_XXH32_copyState
void __fastcall ZSTD_XXH32_copyState(XXH32_state_t *dstState, const XXH32_state_t *srcState)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)&srcState->total_len_32;
  v3 = *(_OWORD *)&srcState->v3;
  *(_OWORD *)&dstState->mem32[2] = *(_OWORD *)&srcState->mem32[2];
  *(_OWORD *)&dstState->v3 = v3;
  *(_OWORD *)&dstState->total_len_32 = v2;
}


// Address: 0x1382880 | Name: ZSTD_XXH64_copyState
void __fastcall ZSTD_XXH64_copyState(XXH64_state_t *dstState, const XXH64_state_t *srcState)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  *(_QWORD *)&dstState->reserved[1] = *(_QWORD *)&srcState->reserved[1];
  *(_OWORD *)&dstState->mem64[3] = *(_OWORD *)&srcState->mem64[3];
  v2 = *(_OWORD *)&srcState->total_len;
  v3 = *(_OWORD *)&srcState->v2;
  v4 = *(_OWORD *)&srcState->v4;
  *(_OWORD *)&dstState->mem64[1] = *(_OWORD *)&srcState->mem64[1];
  *(_OWORD *)&dstState->v4 = v4;
  *(_OWORD *)&dstState->v2 = v3;
  *(_OWORD *)&dstState->total_len = v2;
}


// Address: 0x13828b0 | Name: ZSTD_XXH32
unsigned int __fastcall ZSTD_XXH32(const void *input, size_t len, unsigned int seed)
{
  unsigned __int8 *v3; // r8
  unsigned int v4; // r14d
  unsigned int v5; // r11d
  unsigned int v6; // r9d
  int v7; // ebx
  int v8; // ecx
  int v9; // ebp
  int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // esi
  unsigned __int8 *v13; // rax
  bool v14; // cc

  v3 = (unsigned __int8 *)input + len;
  if ( len < 0x10 )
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
  v12 = v11 + len;
  if ( (char *)input + 4 > (char *)v3 )
  {
    v13 = (unsigned __int8 *)input;
    if ( input >= v3 )
      return (-1028477379 * ((-2048144777 * (v12 ^ (v12 >> 15))) ^ ((-2048144777 * (v12 ^ (v12 >> 15))) >> 13)))
           ^ ((-1028477379 * ((-2048144777 * (v12 ^ (v12 >> 15))) ^ ((-2048144777 * (v12 ^ (v12 >> 15))) >> 13))) >> 16);
    goto LABEL_11;
  }
  do
  {
    v12 = 668265263 * __ROL4__(v12 - 1028477379 * *(_DWORD *)input, 17);
    v13 = (unsigned __int8 *)input + 4;
    v14 = (char *)input + 8 <= (char *)v3;
    input = (char *)input + 4;
  }
  while ( v14 );
  if ( v13 < v3 )
  {
    do
LABEL_11:
      v12 = -1640531535 * __ROL4__(v12 + 374761393 * *v13++, 11);
    while ( v3 != v13 );
  }
  return (-1028477379 * ((-2048144777 * (v12 ^ (v12 >> 15))) ^ ((-2048144777 * (v12 ^ (v12 >> 15))) >> 13)))
       ^ ((-1028477379 * ((-2048144777 * (v12 ^ (v12 >> 15))) ^ ((-2048144777 * (v12 ^ (v12 >> 15))) >> 13))) >> 16);
}


// Address: 0x1382a10 | Name: ZSTD_XXH64
unsigned __int64 __fastcall ZSTD_XXH64(const void *input, size_t len, unsigned __int64 seed)
{
  unsigned __int8 *v3; // r9
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r12
  unsigned __int64 v11; // rdx
  size_t v12; // rdx
  unsigned __int64 v13; // rax
  unsigned int *v14; // rbp
  bool v15; // cc
  unsigned __int8 *v16; // rdx
  unsigned __int64 v17; // rdi

  v3 = (unsigned __int8 *)input + len;
  if ( len < 0x20 )
  {
    v11 = seed + 0x27D4EB2F165667C5LL;
  }
  else
  {
    v4 = seed + 0x60EA27EEADC0B5D6LL;
    v5 = seed - 0x3D4D51C2D82B14B1LL;
    v6 = seed + 0x61C8864E7A143579LL;
    do
    {
      v7 = __ROL8__(v4 - 0x3D4D51C2D82B14B1LL * *(_QWORD *)input, 31);
      v8 = __ROL8__(v5 - 0x3D4D51C2D82B14B1LL * *((_QWORD *)input + 1), 31);
      v4 = 0x9E3779B185EBCA87LL * v7;
      v5 = 0x9E3779B185EBCA87LL * v8;
      v9 = __ROL8__(seed - 0x3D4D51C2D82B14B1LL * *((_QWORD *)input + 2), 31);
      v10 = __ROL8__(v6 - 0x3D4D51C2D82B14B1LL * *((_QWORD *)input + 3), 31);
      seed = 0x9E3779B185EBCA87LL * v9;
      v6 = 0x9E3779B185EBCA87LL * v10;
      input = (char *)input + 32;
    }
    while ( input <= v3 - 32 );
    v11 = 0x9E3779B185EBCA87LL
        * ((0x9E3779B185EBCA87LL
          * ((0x9E3779B185EBCA87LL
            * ((0x9E3779B185EBCA87LL
              * ((((0x3C6EF3630BD7950ELL * v7) | (v4 >> 63))
                + ((0x1BBCD8C2F5E54380LL * v8) | (v5 >> 57))
                + ((0x779B185EBCA87000LL * v9) | (seed >> 52))
                + ((0xE6C617AF2A1C0000LL * v10) | (v6 >> 46)))
               ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v7) | ((0xDEF35B010F796CA9LL * v7) >> 33))))
              - 0x7A1435883D4D519DLL)
             ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v8) | ((0xDEF35B010F796CA9LL * v8) >> 33))))
            - 0x7A1435883D4D519DLL)
           ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v9) | ((0xDEF35B010F796CA9LL * v9) >> 33))))
          - 0x7A1435883D4D519DLL)
         ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v10) | ((0xDEF35B010F796CA9LL * v10) >> 33))))
        - 0x7A1435883D4D519DLL;
  }
  v12 = len + v11;
  if ( (char *)input + 8 <= (char *)v3 )
  {
    do
    {
      v13 = 0x9E3779B185EBCA87LL
          * __ROL8__(
              v12
            ^ (0x9E3779B185EBCA87LL
             * ((0x93EA75A780000000LL * *(_QWORD *)input) | ((0xC2B2AE3D27D4EB4FLL * *(_QWORD *)input) >> 33))),
              27)
          - 0x7A1435883D4D519DLL;
      v14 = (unsigned int *)((char *)input + 8);
      v12 = v13;
      v15 = (char *)input + 16 <= (char *)v3;
      input = (char *)input + 8;
    }
    while ( v15 );
  }
  else
  {
    v13 = v12;
    v14 = (unsigned int *)input;
  }
  v16 = (unsigned __int8 *)(v14 + 1);
  if ( v14 + 1 <= (unsigned int *)v3 )
  {
    v13 = 0xC2B2AE3D27D4EB4FLL * __ROL8__(v13 ^ (0x9E3779B185EBCA87LL * *v14), 23) + 0x165667B19E3779F9LL;
    if ( v16 >= v3 )
    {
LABEL_15:
      v17 = v13;
      return (0x165667B19E3779F9LL
            * ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) >> 29)))
           ^ ((0x165667B19E3779F9LL
             * ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) >> 29))) >> 32);
    }
  }
  else
  {
    v16 = (unsigned __int8 *)v14;
    if ( v14 >= (unsigned int *)v3 )
      goto LABEL_15;
  }
  do
  {
    v17 = 0x9E3779B185EBCA87LL * __ROL8__(v13 ^ (0x27D4EB2F165667C5LL * *v16++), 11);
    v13 = v17;
  }
  while ( v3 != v16 );
  return (0x165667B19E3779F9LL
        * ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) >> 29)))
       ^ ((0x165667B19E3779F9LL
         * ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v17 ^ (v17 >> 33))) >> 29))) >> 32);
}


// Address: 0x1382ce0 | Name: ZSTD_XXH32_createState
XXH32_state_t *__cdecl ZSTD_XXH32_createState()
{
  return (XXH32_state_t *)malloc(0x30u);
}


// Address: 0x1382cf0 | Name: ZSTD_XXH32_freeState
XXH_errorcode __fastcall ZSTD_XXH32_freeState(XXH32_state_t *statePtr)
{
  free(statePtr);
  return XXH_OK;
}


// Address: 0x1382d00 | Name: ZSTD_XXH64_createState
XXH64_state_t *__cdecl ZSTD_XXH64_createState()
{
  return (XXH64_state_t *)malloc(0x58u);
}


// Address: 0x1382d10 | Name: ZSTD_XXH64_freeState
XXH_errorcode __fastcall ZSTD_XXH64_freeState(XXH64_state_t *statePtr)
{
  free(statePtr);
  return XXH_OK;
}


// Address: 0x1382d20 | Name: ZSTD_XXH32_reset
XXH_errorcode __fastcall ZSTD_XXH32_reset(XXH32_state_t *statePtr, unsigned int seed)
{
  __int64 v3; // [rsp+10h] [rbp-8h]

  LODWORD(v3) = 0;
  *(_QWORD *)&statePtr->total_len_32 = 0;
  statePtr->v1 = seed + 606290984;
  statePtr->v2 = seed - 2048144777;
  statePtr->v3 = seed;
  statePtr->v4 = seed + 1640531535;
  *(_QWORD *)&statePtr->memsize = v3;
  *(_OWORD *)statePtr->mem32 = 0;
  return XXH_OK;
}


// Address: 0x1382d70 | Name: ZSTD_XXH64_reset
XXH_errorcode __fastcall ZSTD_XXH64_reset(XXH64_state_t *statePtr, unsigned __int64 seed)
{
  __int64 v3; // [rsp+28h] [rbp-10h]

  statePtr->total_len = 0;
  *(__m128i *)&statePtr->v1 = _mm_add_epi64(_mm_shuffle_epi32((__m128i)seed, 68), (__m128i)xmmword_3EA0A0);
  statePtr->v3 = seed;
  statePtr->v4 = seed + 0x61C8864E7A143579LL;
  *(_QWORD *)&statePtr->memsize = 0;
  *(_QWORD *)&statePtr->reserved[1] = v3;
  *(_OWORD *)&statePtr->mem64[2] = 0;
  *(_OWORD *)statePtr->mem64 = 0;
  return XXH_OK;
}


// Address: 0x1382de0 | Name: ZSTD_XXH32_update
XXH_errorcode __fastcall ZSTD_XXH32_update(XXH32_state_t *state_in, const void *input, size_t len)
{
  int v3; // r14d
  unsigned int v4; // eax
  const __m128i *v5; // rbx
  __int64 memsize; // rax
  unsigned int v7; // eax
  const __m128i *v8; // r14
  __m128i v9; // xmm1
  __m128i si128; // xmm2
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm2
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm3
  __m128i v18; // xmm3
  __m128i v19; // xmm3
  size_t v20; // r14

  v3 = len;
  v4 = len + state_in->total_len_32;
  state_in->total_len_32 = v4;
  state_in->large_len |= len > 0xF || v4 > 0xF;
  v5 = (const __m128i *)input;
  memsize = state_in->memsize;
  if ( memsize + len <= 0xF )
  {
    memcpy((char *)state_in->mem32 + memsize, input, len);
    v7 = v3 + state_in->memsize;
LABEL_11:
    state_in->memsize = v7;
    return XXH_OK;
  }
  v8 = (const __m128i *)((char *)input + len);
  if ( (_DWORD)memsize )
  {
    memcpy((char *)state_in->mem32 + memsize, input, (unsigned int)(16 - memsize));
    v9 = _mm_loadu_si128((const __m128i *)state_in->mem32);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7A50);
    v11 = _mm_add_epi32(
            _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v9, si128), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v9, 245), si128), 232)),
            _mm_loadu_si128((const __m128i *)&state_in->v1));
    v12 = _mm_or_si128(_mm_slli_epi32(v11, 0xDu), _mm_srli_epi32(v11, 0x13u));
    v13 = _mm_load_si128((const __m128i *)&xmmword_3E7FA0);
    *(__m128i *)&state_in->v1 = _mm_unpacklo_epi32(
                                  _mm_shuffle_epi32(_mm_mul_epu32(v12, v13), 232),
                                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v12, 245), v13), 232));
    v5 = (const __m128i *)((char *)input + 16 - state_in->memsize);
    state_in->memsize = 0;
  }
  if ( v5 <= &v8[-1] )
  {
    v14 = _mm_loadu_si128((const __m128i *)&state_in->v1);
    v15 = _mm_load_si128((const __m128i *)&xmmword_3E7A50);
    v16 = _mm_load_si128((const __m128i *)&xmmword_3E7FA0);
    do
    {
      v17 = _mm_loadu_si128(v5);
      v18 = _mm_add_epi32(
              _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v17, v15), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v17, 245), v15), 232)),
              v14);
      v19 = _mm_or_si128(_mm_slli_epi32(v18, 0xDu), _mm_srli_epi32(v18, 0x13u));
      v14 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(v19, v16), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v19, 245), v16), 232));
      ++v5;
    }
    while ( v5 <= &v8[-1] );
    *(__m128i *)&state_in->v1 = v14;
  }
  if ( v5 < v8 )
  {
    v20 = (char *)v8 - (char *)v5;
    memcpy(state_in->mem32, v5, v20);
    v7 = v20;
    goto LABEL_11;
  }
  return XXH_OK;
}


// Address: 0x1382f90 | Name: ZSTD_XXH32_digest
unsigned int __fastcall ZSTD_XXH32_digest(const XXH32_state_t *state_in)
{
  unsigned int *mem32; // rcx
  __int64 memsize; // r8
  unsigned int *v3; // rdx
  int v4; // eax
  unsigned int v5; // eax
  unsigned int *v6; // rsi
  bool v7; // cc
  char *v8; // rdi
  unsigned int *v9; // rsi

  mem32 = state_in->mem32;
  memsize = state_in->memsize;
  v3 = (unsigned int *)((char *)state_in->mem32 + memsize);
  if ( state_in->large_len )
    v4 = __ROL4__(state_in->v1, 1) + __ROL4__(state_in->v2, 7) + __ROL4__(state_in->v3, 12) + __ROL4__(state_in->v4, 18);
  else
    v4 = state_in->v3 + 374761393;
  v5 = state_in->total_len_32 + v4;
  if ( v3 < &state_in->mem32[1] )
  {
    v6 = state_in->mem32;
    if ( mem32 >= v3 )
      return (-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13)))
           ^ ((-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13))) >> 16);
    goto LABEL_9;
  }
  do
  {
    v5 = 668265263 * __ROL4__(v5 - 1028477379 * *mem32, 17);
    v6 = mem32 + 1;
    v7 = mem32 + 2 <= v3;
    ++mem32;
  }
  while ( v7 );
  if ( v6 < v3 )
  {
LABEL_9:
    v8 = (char *)state_in + memsize;
    v9 = v6 - 6;
    do
    {
      v5 = -1640531535 * __ROL4__(v5 + 374761393 * *((unsigned __int8 *)v9 + 24), 11);
      v9 = (unsigned int *)((char *)v9 + 1);
    }
    while ( v8 != (char *)v9 );
  }
  return (-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13)))
       ^ ((-1028477379 * ((-2048144777 * (v5 ^ (v5 >> 15))) ^ ((-2048144777 * (v5 ^ (v5 >> 15))) >> 13))) >> 16);
}


// Address: 0x1383060 | Name: ZSTD_XXH64_update
XXH_errorcode __fastcall ZSTD_XXH64_update(XXH64_state_t *state_in, const void *input, size_t len)
{
  int v3; // r14d
  char *v5; // rbx
  __int64 memsize; // rax
  size_t v7; // r14
  char *v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi

  v3 = len;
  state_in->total_len += len;
  v5 = (char *)input;
  memsize = state_in->memsize;
  if ( memsize + len <= 0x1F )
  {
    memcpy((char *)state_in->mem64 + memsize, input, len);
    LODWORD(v7) = state_in->memsize + v3;
LABEL_11:
    state_in->memsize = v7;
    return XXH_OK;
  }
  v8 = (char *)input + len;
  if ( (_DWORD)memsize )
  {
    memcpy((char *)state_in->mem64 + memsize, input, (unsigned int)(32 - memsize));
    state_in->v1 = 0x9E3779B185EBCA87LL * __ROL8__(state_in->v1 - 0x3D4D51C2D82B14B1LL * state_in->mem64[0], 31);
    state_in->v2 = 0x9E3779B185EBCA87LL * __ROL8__(state_in->v2 - 0x3D4D51C2D82B14B1LL * state_in->mem64[1], 31);
    state_in->v3 = 0x9E3779B185EBCA87LL * __ROL8__(state_in->v3 - 0x3D4D51C2D82B14B1LL * state_in->mem64[2], 31);
    state_in->v4 = 0x9E3779B185EBCA87LL * __ROL8__(state_in->v4 - 0x3D4D51C2D82B14B1LL * state_in->mem64[3], 31);
    v5 = (char *)input + 32 - state_in->memsize;
    state_in->memsize = 0;
  }
  if ( v5 + 32 <= v8 )
  {
    v9 = state_in->v1;
    v10 = state_in->v2;
    v11 = state_in->v3;
    v12 = state_in->v4;
    do
    {
      v9 = 0x9E3779B185EBCA87LL * __ROL8__(v9 - 0x3D4D51C2D82B14B1LL * *(_QWORD *)v5, 31);
      v10 = 0x9E3779B185EBCA87LL * __ROL8__(v10 - 0x3D4D51C2D82B14B1LL * *((_QWORD *)v5 + 1), 31);
      v11 = 0x9E3779B185EBCA87LL * __ROL8__(v11 - 0x3D4D51C2D82B14B1LL * *((_QWORD *)v5 + 2), 31);
      v12 = 0x9E3779B185EBCA87LL * __ROL8__(v12 - 0x3D4D51C2D82B14B1LL * *((_QWORD *)v5 + 3), 31);
      v5 += 32;
    }
    while ( v5 <= v8 - 32 );
    state_in->v1 = v9;
    state_in->v2 = v10;
    state_in->v3 = v11;
    state_in->v4 = v12;
  }
  if ( v5 < v8 )
  {
    v7 = v8 - v5;
    memcpy(state_in->mem64, v5, v7);
    goto LABEL_11;
  }
  return XXH_OK;
}


// Address: 0x1383210 | Name: ZSTD_XXH64_digest
unsigned __int64 __fastcall ZSTD_XXH64_digest(const XXH64_state_t *state_in)
{
  unsigned __int64 *mem64; // rdx
  __int64 memsize; // r8
  unsigned __int64 *v3; // r13
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 *v8; // rsi
  bool v9; // cc
  unsigned __int64 *v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rdi
  unsigned __int64 *v13; // rdx
  unsigned __int64 v14; // rdx

  mem64 = state_in->mem64;
  memsize = state_in->memsize;
  v3 = (unsigned __int64 *)((char *)state_in->mem64 + memsize);
  if ( state_in->total_len < 0x20 )
  {
    v5 = state_in->v3 + 0x27D4EB2F165667C5LL;
  }
  else
  {
    v4 = state_in->v1;
    v5 = 0x9E3779B185EBCA87LL
       * ((0x85EBCA77C2B2AE63LL
         - 0x61C8864E7A143579LL
         * ((0x85EBCA77C2B2AE63LL
           - 0x61C8864E7A143579LL
           * ((0x85EBCA77C2B2AE63LL
             - 0x61C8864E7A143579LL
             * ((__ROL8__(v4, 1) + __ROL8__(state_in->v2, 7) + __ROL8__(state_in->v3, 12) + __ROL8__(state_in->v4, 18))
              ^ (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * v4) | ((0xC2B2AE3D27D4EB4FLL * v4) >> 33)))))
            ^ (0x9E3779B185EBCA87LL
             * ((0x93EA75A780000000LL * state_in->v2) | ((0xC2B2AE3D27D4EB4FLL * state_in->v2) >> 33)))))
          ^ (0x9E3779B185EBCA87LL
           * ((0x93EA75A780000000LL * state_in->v3) | ((0xC2B2AE3D27D4EB4FLL * state_in->v3) >> 33)))))
        ^ (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * state_in->v4) | ((0xC2B2AE3D27D4EB4FLL * state_in->v4) >> 33))))
       - 0x7A1435883D4D519DLL;
  }
  v6 = state_in->total_len + v5;
  if ( v3 >= &state_in->mem64[1] )
  {
    do
    {
      v7 = 0x85EBCA77C2B2AE63LL
         - 0x61C8864E7A143579LL
         * __ROL8__(
             v6 ^ (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * *mem64) | ((0xC2B2AE3D27D4EB4FLL * *mem64) >> 33))),
             27);
      v8 = mem64 + 1;
      v6 = v7;
      v9 = mem64 + 2 <= v3;
      ++mem64;
    }
    while ( v9 );
  }
  else
  {
    v7 = v6;
    v8 = state_in->mem64;
  }
  v10 = (unsigned __int64 *)((char *)v8 + 4);
  if ( (unsigned __int64 *)((char *)v8 + 4) <= v3 )
  {
    v7 = 0xC2B2AE3D27D4EB4FLL * __ROL8__(v7 ^ (0x9E3779B185EBCA87LL * *(unsigned int *)v8), 23) + 0x165667B19E3779F9LL;
    if ( v10 >= v3 )
      goto LABEL_9;
  }
  else
  {
    v10 = v8;
    if ( v8 >= v3 )
    {
LABEL_9:
      v11 = v7;
      goto LABEL_13;
    }
  }
  v12 = (char *)state_in + memsize;
  v13 = v10 - 5;
  do
  {
    v11 = 0x9E3779B185EBCA87LL * __ROL8__(v7 ^ (0x27D4EB2F165667C5LL * *((unsigned __int8 *)v13 + 40)), 11);
    v13 = (unsigned __int64 *)((char *)v13 + 1);
    v7 = v11;
  }
  while ( v12 != (char *)v13 );
LABEL_13:
  v14 = 0x165667B19E3779F9LL
      * ((0xC2B2AE3D27D4EB4FLL * (v11 ^ (v11 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v11 ^ (v11 >> 33))) >> 29));
  return v14 ^ HIDWORD(v14);
}


// Address: 0x1383420 | Name: ZSTD_XXH32_canonicalFromHash
void __fastcall ZSTD_XXH32_canonicalFromHash(XXH32_canonical_t *dst, XXH32_hash_t hash)
{
  *dst = (XXH32_canonical_t)_byteswap_ulong(hash);
}


// Address: 0x1383430 | Name: ZSTD_XXH64_canonicalFromHash
void __fastcall ZSTD_XXH64_canonicalFromHash(XXH64_canonical_t *dst, XXH64_hash_t hash)
{
  *dst = (XXH64_canonical_t)_byteswap_uint64(hash);
}


// Address: 0x1383440 | Name: ZSTD_XXH32_hashFromCanonical
XXH32_hash_t __fastcall ZSTD_XXH32_hashFromCanonical(const XXH32_canonical_t *src)
{
  return _byteswap_ulong((unsigned int)*src);
}


// Address: 0x1383450 | Name: ZSTD_XXH64_hashFromCanonical
XXH64_hash_t __fastcall ZSTD_XXH64_hashFromCanonical(const XXH64_canonical_t *src)
{
  return _byteswap_uint64((unsigned __int64)*src);
}


