// Address: 0x2709420 | Name: hb_set_create
hb_set_t *__cdecl hb_set_create()
{
  hb_set_t *v0; // rax
  hb_set_t *v1; // rbx

  v0 = (hb_set_t *)calloc(1u, 0x2058u);
  if ( !v0 )
    return (hb_set_t *)&stru_5F0B10;
  v1 = v0;
  v0->header.ref_count.ref_count.v = 1;
  v0->header.user_data.lock.m = 0;
  *(_OWORD *)&v0->header.user_data.items.items.static_array[1].data = 0;
  *(_OWORD *)&v0->header.user_data.items.items.static_array[0].destroy = 0;
  *(_OWORD *)&v0->header.user_data.items.items.static_array[0].key = 0;
  *(_OWORD *)&v0->header.user_data.items.items.len = 0;
  memset(v0->elts, 0, sizeof(v0->elts));
  return v1;
}


// Address: 0x2709480 | Name: hb_set_get_empty
hb_set_t *__cdecl hb_set_get_empty()
{
  return (hb_set_t *)&stru_5F0B10;
}


// Address: 0x27094b0 | Name: hb_set_destroy
void __fastcall hb_set_destroy(hb_set_t *set)
{
  unsigned int len; // eax
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_set_t *v8; // rdi
  hb_set_t *v9; // rdi

  if ( set && set->header.ref_count.ref_count.v != -1 && !_InterlockedSub(&set->header.ref_count.ref_count.v, 1u) )
  {
    set->header.ref_count.ref_count.v = -57005;
    len = set->header.user_data.items.items.len;
    if ( len )
    {
      p_items = &set->header.user_data.items;
      while ( set->header.user_data.lock.m )
        ;
      ++set->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = set->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        set->header.user_data.items.items.len = v4;
        --set->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( set->header.user_data.lock.m )
          ;
        ++set->header.user_data.lock.m;
        len = set->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_set_t *)set->header.user_data.items.items.array;
      if ( v8 != (hb_set_t *)set->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --set->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_set_t *)set->header.user_data.items.items.array;
      if ( v9 != (hb_set_t *)set->header.user_data.items.items.static_array )
        free(v9);
    }
    free(set);
  }
}


// Address: 0x2709590 | Name: hb_set_set_user_data
hb_bool_t __fastcall hb_set_set_user_data(
        hb_set_t *set,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( set )
  {
    if ( set->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&set->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x27095d0 | Name: hb_set_allocation_successful
hb_bool_t __fastcall hb_set_allocation_successful(const hb_set_t *set)
{
  return !set->in_error;
}


// Address: 0x2709600 | Name: hb_set_is_empty
hb_bool_t __fastcall hb_set_is_empty(const hb_set_t *set)
{
  hb_bool_t result; // eax
  unsigned __int64 v2; // rcx

  result = 0;
  v2 = 0;
  while ( !set->elts[v2] && !set->elts[v2 + 1] && !set->elts[v2 + 2] && !set->elts[v2 + 3] )
  {
    v2 += 4LL;
    if ( v2 >= 0x800 )
      return 1;
  }
  return result;
}


// Address: 0x27097a0 | Name: hb_set_is_equal
hb_bool_t __fastcall hb_set_is_equal(const hb_set_t *set, const hb_set_t *other)
{
  hb_bool_t result; // eax
  unsigned __int64 v3; // rcx

  result = 0;
  v3 = 0;
  while ( set->elts[v3] == other->elts[v3]
       && set->elts[v3 + 1] == other->elts[v3 + 1]
       && set->elts[v3 + 2] == other->elts[v3 + 2]
       && set->elts[v3 + 3] == other->elts[v3 + 3] )
  {
    v3 += 4LL;
    if ( v3 >= 0x800 )
      return 1;
  }
  return result;
}


// Address: 0x2709c40 | Name: hb_set_get_population
unsigned int __fastcall hb_set_get_population(const hb_set_t *set)
{
  __int64 v1; // rax
  __m128i si128; // xmm8
  __m128i v3; // xmm10
  __m128i v4; // xmm9
  __m128i v5; // xmm6
  __m128i v6; // xmm5
  __m128i v7; // xmm3
  __m128i v8; // xmm2
  __m128i v9; // xmm7
  __m128i v10; // xmm4
  __m128i v11; // xmm3
  __m128i v12; // xmm3
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm2
  __m128i v17; // xmm3
  __m128i v18; // xmm3
  __m128i v19; // xmm7
  __m128i v20; // xmm7
  __m128i v21; // xmm6
  __m128i v22; // xmm4
  __m128i v23; // xmm4
  __m128i v24; // xmm5
  __m128i v25; // xmm5
  __m128i v26; // xmm0

  v1 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3EA440);
  v3 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
  v4 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = _mm_loadu_si128((const __m128i *)&set->elts[v1]);
    v8 = _mm_loadu_si128((const __m128i *)&set->elts[v1 + 4]);
    v9 = _mm_loadu_si128((const __m128i *)&set->elts[v1 + 8]);
    v10 = _mm_loadu_si128((const __m128i *)&set->elts[v1 + 12]);
    v11 = _mm_sub_epi32(v7, _mm_and_si128(_mm_srli_epi32(v7, 1u), si128));
    v12 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v11, 2u), v3), _mm_and_si128(v11, v3));
    v13 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v12, 4u), v12), v4);
    v14 = _mm_add_epi32(
            _mm_packus_epi16(
              _mm_sad_epu8(_mm_unpacklo_epi32(v13, (__m128i)0LL), (__m128i)0LL),
              _mm_sad_epu8(_mm_unpackhi_epi32(v13, (__m128i)0LL), (__m128i)0LL)),
            v5);
    v15 = _mm_sub_epi32(v8, _mm_and_si128(_mm_srli_epi32(v8, 1u), si128));
    v16 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v15, 2u), v3), _mm_and_si128(v15, v3));
    v17 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v16, 4u), v16), v4);
    v18 = _mm_add_epi32(
            _mm_packus_epi16(
              _mm_sad_epu8(_mm_unpacklo_epi32(v17, (__m128i)0LL), (__m128i)0LL),
              _mm_sad_epu8(_mm_unpackhi_epi32(v17, (__m128i)0LL), (__m128i)0LL)),
            v6);
    v19 = _mm_sub_epi32(v9, _mm_and_si128(_mm_srli_epi32(v9, 1u), si128));
    v20 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v19, 2u), v3), _mm_and_si128(v19, v3));
    v21 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v20, 4u), v20), v4);
    v5 = _mm_add_epi32(
           _mm_packus_epi16(
             _mm_sad_epu8(_mm_unpacklo_epi32(v21, (__m128i)0LL), (__m128i)0LL),
             _mm_sad_epu8(_mm_unpackhi_epi32(v21, (__m128i)0LL), (__m128i)0LL)),
           v14);
    v22 = _mm_sub_epi32(v10, _mm_and_si128(_mm_srli_epi32(v10, 1u), si128));
    v23 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v22, 2u), v3), _mm_and_si128(v22, v3));
    v24 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v23, 4u), v23), v4);
    v6 = _mm_add_epi32(
           _mm_packus_epi16(
             _mm_sad_epu8(_mm_unpacklo_epi32(v24, (__m128i)0LL), (__m128i)0LL),
             _mm_sad_epu8(_mm_unpackhi_epi32(v24, (__m128i)0LL), (__m128i)0LL)),
           v18);
    v1 += 16;
  }
  while ( v1 != 2048 );
  v25 = _mm_add_epi32(v6, v5);
  v26 = _mm_add_epi32(_mm_shuffle_epi32(v25, 78), v25);
  return _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v26, 229), v26));
}


// Address: 0x2709e20 | Name: hb_set_get_min
hb_codepoint_t __fastcall hb_set_get_min(const hb_set_t *set)
{
  __int64 v1; // rax
  hb_set_t::elt_t v2; // r8d
  unsigned int v3; // ecx
  unsigned int v4; // esi
  bool v5; // cf

  v1 = 0;
  while ( 1 )
  {
    v2 = set->elts[v1];
    if ( v2 )
      break;
LABEL_9:
    if ( (unsigned __int64)++v1 >= 0x800 )
      return -1;
  }
  v3 = 0;
  v4 = 3;
  while ( !_bittest((const int *)&v2, v4 - 3) )
  {
    if ( _bittest((const int *)&v2, v4 - 2) )
    {
      v3 |= 1u;
      return v3 + 32 * v1;
    }
    if ( _bittest((const int *)&v2, v4 - 1) )
    {
      v3 |= 2u;
      return v3 + 32 * v1;
    }
    if ( _bittest((const int *)&v2, v4) )
    {
      v3 = v4;
      return v3 + 32 * v1;
    }
    v3 += 4;
    v5 = v4 + 1 < 0x20;
    v4 += 4;
    if ( !v5 )
      goto LABEL_9;
  }
  return v3 + 32 * v1;
}


// Address: 0x2709ea0 | Name: hb_set_get_max
hb_codepoint_t __fastcall hb_set_get_max(const hb_set_t *set)
{
  __int64 v1; // rcx
  int v2; // esi
  int v3; // eax
  int v4; // edx
  int v5; // eax

  v1 = 2048;
  do
  {
    v2 = *((_DWORD *)&set->in_error + v1);
    if ( v2 )
    {
      v3 = v1 - 1;
      v4 = 32;
      while ( v4 )
      {
        if ( _bittest(&v2, --v4) )
          return v4 + 32 * v3;
      }
    }
    v5 = *((_DWORD *)&set->header.user_data.items.items.static_array[1].destroy + v1 + 1);
    v1 -= 2;
    if ( v5 )
    {
      v4 = 32;
      while ( v4 )
      {
        if ( _bittest(&v5, --v4) )
        {
          v3 = v1;
          return v4 + 32 * v3;
        }
      }
    }
  }
  while ( v1 );
  return -1;
}


