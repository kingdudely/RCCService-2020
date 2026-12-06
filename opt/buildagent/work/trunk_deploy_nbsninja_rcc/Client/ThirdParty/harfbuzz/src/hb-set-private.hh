// Address: 0x26e0350 | Name: _ZN2OTL13collect_glyphEP8hb_set_tRKNS_7IntTypeItLj2EEEPKv
void __fastcall OT::collect_glyph(hb_set_t *glyphs, const OT::USHORT *value, const void *data)
{
  int v3; // ecx
  __int64 v4; // rax

  if ( !glyphs->in_error )
  {
    v3 = value->v.v[1];
    v4 = ((unsigned int)(v3 | (value->v.v[0] << 8)) >> 3) & 0x1FFC;
    *(hb_set_t::elt_t *)((char *)glyphs->elts + v4) |= 1 << v3;
  }
}


// Address: 0x2709640 | Name: hb_set_has
hb_bool_t __fastcall hb_set_has(const hb_set_t *set, hb_codepoint_t codepoint)
{
  hb_set_t::elt_t v2; // ecx

  if ( codepoint > 0xFFFF )
    return 0;
  v2 = set->elts[codepoint >> 5];
  return _bittest((const int *)&v2, codepoint);
}


// Address: 0x2709660 | Name: hb_set_add
void __fastcall hb_set_add(hb_set_t *set, hb_codepoint_t codepoint)
{
  if ( codepoint <= 0xFFFF && !set->in_error )
    set->elts[codepoint >> 5] |= 1 << codepoint;
}


// Address: 0x2709680 | Name: hb_set_add_range
void __fastcall hb_set_add_range(hb_set_t *set, hb_codepoint_t first, hb_codepoint_t last)
{
  hb_codepoint_t v3; // eax

  if ( !set->in_error && last + 1 > first )
  {
    v3 = first;
    if ( (((_BYTE)last + 1 - (_BYTE)first) & 1) != 0 )
    {
      if ( first <= 0xFFFF )
        set->elts[first >> 5] |= 1 << first;
      v3 = first + 1;
    }
    if ( last != first )
    {
      do
      {
        if ( v3 <= 0xFFFF )
          set->elts[v3 >> 5] |= 1 << v3;
        if ( v3 <= 0xFFFE )
          set->elts[(v3 + 1) >> 5] |= 1 << (v3 + 1);
        v3 += 2;
      }
      while ( last + 1 != v3 );
    }
  }
}


// Address: 0x2709700 | Name: hb_set_del
void __fastcall hb_set_del(hb_set_t *set, hb_codepoint_t codepoint)
{
  if ( codepoint <= 0xFFFF && !set->in_error )
    set->elts[codepoint >> 5] &= __ROL4__(-2, codepoint);
}


// Address: 0x2709720 | Name: hb_set_del_range
void __fastcall hb_set_del_range(hb_set_t *set, hb_codepoint_t first, hb_codepoint_t last)
{
  hb_codepoint_t v3; // eax

  if ( !set->in_error && last + 1 > first )
  {
    v3 = first;
    if ( (((_BYTE)last + 1 - (_BYTE)first) & 1) != 0 )
    {
      if ( first <= 0xFFFF )
        set->elts[first >> 5] &= __ROL4__(-2, first);
      v3 = first + 1;
    }
    if ( last != first )
    {
      do
      {
        if ( v3 <= 0xFFFF )
          set->elts[v3 >> 5] &= __ROL4__(-2, v3);
        if ( v3 <= 0xFFFE )
          set->elts[(v3 + 1) >> 5] &= __ROL4__(-2, v3 + 1);
        v3 += 2;
      }
      while ( last + 1 != v3 );
    }
  }
}


// Address: 0x27097f0 | Name: hb_set_set
void __fastcall hb_set_set(hb_set_t *set, const hb_set_t *other)
{
  __int64 j; // rax
  __int64 i; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  __int128 v7; // xmm1

  if ( !set->in_error )
  {
    if ( set->elts >= &other->elts[2048] || other->elts >= &set->elts[2048] )
    {
      for ( i = 0; i != 2048; i += 32 )
      {
        v4 = *(_OWORD *)&other->elts[i + 4];
        *(_OWORD *)&set->elts[i] = *(_OWORD *)&other->elts[i];
        *(_OWORD *)&set->elts[i + 4] = v4;
        v5 = *(_OWORD *)&other->elts[i + 12];
        *(_OWORD *)&set->elts[i + 8] = *(_OWORD *)&other->elts[i + 8];
        *(_OWORD *)&set->elts[i + 12] = v5;
        v6 = *(_OWORD *)&other->elts[i + 20];
        *(_OWORD *)&set->elts[i + 16] = *(_OWORD *)&other->elts[i + 16];
        *(_OWORD *)&set->elts[i + 20] = v6;
        v7 = *(_OWORD *)&other->elts[i + 28];
        *(_OWORD *)&set->elts[i + 24] = *(_OWORD *)&other->elts[i + 24];
        *(_OWORD *)&set->elts[i + 28] = v7;
      }
    }
    else
    {
      for ( j = 0; j != 2048; j += 4 )
      {
        set->elts[j] = other->elts[j];
        set->elts[j + 1] = other->elts[j + 1];
        set->elts[j + 2] = other->elts[j + 2];
        set->elts[j + 3] = other->elts[j + 3];
      }
    }
  }
}


// Address: 0x27098d0 | Name: hb_set_union
void __fastcall hb_set_union(hb_set_t *set, const hb_set_t *other)
{
  __int64 j; // rax
  __int64 i; // rax
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm1

  if ( !set->in_error )
  {
    if ( set->elts >= &other->elts[2048] || other->elts >= &set->elts[2048] )
    {
      for ( i = 0; i != 2048; i += 16 )
      {
        v4 = _mm_or_ps(*(__m128 *)&set->elts[i + 4], *(__m128 *)&other->elts[i + 4]);
        v5 = *(__m128 *)&set->elts[i + 8];
        v6 = *(__m128 *)&set->elts[i + 12];
        *(__m128 *)&set->elts[i] = _mm_or_ps(*(__m128 *)&set->elts[i], *(__m128 *)&other->elts[i]);
        *(__m128 *)&set->elts[i + 4] = v4;
        v7 = _mm_or_ps(*(__m128 *)&other->elts[i + 8], v5);
        v8 = _mm_or_ps(*(__m128 *)&other->elts[i + 12], v6);
        *(__m128 *)&set->elts[i + 8] = v7;
        *(__m128 *)&set->elts[i + 12] = v8;
      }
    }
    else
    {
      for ( j = 0; j != 2048; j += 4 )
      {
        set->elts[j] |= other->elts[j];
        set->elts[j + 1] |= other->elts[j + 1];
        set->elts[j + 2] |= other->elts[j + 2];
        set->elts[j + 3] |= other->elts[j + 3];
      }
    }
  }
}


// Address: 0x2709990 | Name: hb_set_intersect
void __fastcall hb_set_intersect(hb_set_t *set, const hb_set_t *other)
{
  __int64 j; // rax
  __int64 i; // rax
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm1

  if ( !set->in_error )
  {
    if ( set->elts >= &other->elts[2048] || other->elts >= &set->elts[2048] )
    {
      for ( i = 0; i != 2048; i += 16 )
      {
        v4 = _mm_and_ps(*(__m128 *)&set->elts[i + 4], *(__m128 *)&other->elts[i + 4]);
        v5 = *(__m128 *)&set->elts[i + 8];
        v6 = *(__m128 *)&set->elts[i + 12];
        *(__m128 *)&set->elts[i] = _mm_and_ps(*(__m128 *)&set->elts[i], *(__m128 *)&other->elts[i]);
        *(__m128 *)&set->elts[i + 4] = v4;
        v7 = _mm_and_ps(*(__m128 *)&other->elts[i + 8], v5);
        v8 = _mm_and_ps(*(__m128 *)&other->elts[i + 12], v6);
        *(__m128 *)&set->elts[i + 8] = v7;
        *(__m128 *)&set->elts[i + 12] = v8;
      }
    }
    else
    {
      for ( j = 0; j != 2048; j += 4 )
      {
        set->elts[j] &= other->elts[j];
        set->elts[j + 1] &= other->elts[j + 1];
        set->elts[j + 2] &= other->elts[j + 2];
        set->elts[j + 3] &= other->elts[j + 3];
      }
    }
  }
}


// Address: 0x2709a50 | Name: hb_set_subtract
void __fastcall hb_set_subtract(hb_set_t *set, const hb_set_t *other)
{
  __int64 j; // rax
  __int64 i; // rax
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm1

  if ( !set->in_error )
  {
    if ( set->elts >= &other->elts[2048] || other->elts >= &set->elts[2048] )
    {
      for ( i = 0; i != 2048; i += 16 )
      {
        v4 = _mm_andnot_ps(*(__m128 *)&other->elts[i + 4], *(__m128 *)&set->elts[i + 4]);
        v5 = *(__m128 *)&set->elts[i + 8];
        v6 = *(__m128 *)&set->elts[i + 12];
        *(__m128 *)&set->elts[i] = _mm_andnot_ps(*(__m128 *)&other->elts[i], *(__m128 *)&set->elts[i]);
        *(__m128 *)&set->elts[i + 4] = v4;
        v7 = _mm_andnot_ps(*(__m128 *)&other->elts[i + 12], v6);
        *(__m128 *)&set->elts[i + 8] = _mm_andnot_ps(*(__m128 *)&other->elts[i + 8], v5);
        *(__m128 *)&set->elts[i + 12] = v7;
      }
    }
    else
    {
      for ( j = 0; j != 2048; j += 2 )
      {
        set->elts[j] &= ~other->elts[j];
        set->elts[j + 1] &= ~other->elts[j + 1];
      }
    }
  }
}


// Address: 0x2709b10 | Name: hb_set_symmetric_difference
void __fastcall hb_set_symmetric_difference(hb_set_t *set, const hb_set_t *other)
{
  __int64 j; // rax
  __int64 i; // rax
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm1

  if ( !set->in_error )
  {
    if ( set->elts >= &other->elts[2048] || other->elts >= &set->elts[2048] )
    {
      for ( i = 0; i != 2048; i += 16 )
      {
        v4 = _mm_xor_ps(*(__m128 *)&set->elts[i + 4], *(__m128 *)&other->elts[i + 4]);
        v5 = *(__m128 *)&set->elts[i + 8];
        v6 = *(__m128 *)&set->elts[i + 12];
        *(__m128 *)&set->elts[i] = _mm_xor_ps(*(__m128 *)&set->elts[i], *(__m128 *)&other->elts[i]);
        *(__m128 *)&set->elts[i + 4] = v4;
        v7 = _mm_xor_ps(*(__m128 *)&other->elts[i + 8], v5);
        v8 = _mm_xor_ps(*(__m128 *)&other->elts[i + 12], v6);
        *(__m128 *)&set->elts[i + 8] = v7;
        *(__m128 *)&set->elts[i + 12] = v8;
      }
    }
    else
    {
      for ( j = 0; j != 2048; j += 4 )
      {
        set->elts[j] ^= other->elts[j];
        set->elts[j + 1] ^= other->elts[j + 1];
        set->elts[j + 2] ^= other->elts[j + 2];
        set->elts[j + 3] ^= other->elts[j + 3];
      }
    }
  }
}


// Address: 0x2709bd0 | Name: hb_set_invert
void __fastcall hb_set_invert(hb_set_t *set)
{
  __int64 i; // rax
  __m128i v2; // xmm3
  __m128i v3; // xmm4
  __m128i v4; // xmm2

  if ( !set->in_error )
  {
    for ( i = 0; i != 2048; i += 16 )
    {
      v2 = _mm_loadu_si128((const __m128i *)&set->elts[i + 8]);
      v3 = _mm_loadu_si128((const __m128i *)&set->elts[i + 12]);
      v4 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&set->elts[i + 4]), (__m128i)-1LL);
      *(__m128i *)&set->elts[i] = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&set->elts[i]), (__m128i)-1LL);
      *(__m128i *)&set->elts[i + 4] = v4;
      *(__m128i *)&set->elts[i + 8] = _mm_xor_si128(v2, (__m128i)-1LL);
      *(__m128i *)&set->elts[i + 12] = _mm_xor_si128(v3, (__m128i)-1LL);
    }
  }
}


// Address: 0x2709f20 | Name: hb_set_next
hb_bool_t __fastcall hb_set_next(const hb_set_t *set, hb_codepoint_t *codepoint)
{
  hb_codepoint_t v2; // ecx
  hb_set_t::elt_t v3; // eax
  hb_bool_t result; // eax
  __int64 v5; // rcx
  hb_set_t::elt_t v6; // r8d
  unsigned int v7; // r9d
  unsigned int v8; // edx
  bool v9; // cf

  v2 = *codepoint;
  if ( *codepoint == -1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = set->elts[v5];
      if ( v6 )
        break;
LABEL_14:
      if ( (unsigned __int64)++v5 >= 0x800 )
        goto LABEL_20;
    }
    v7 = 0;
    v8 = 3;
    while ( !_bittest((const int *)&v6, v8 - 3) )
    {
      if ( _bittest((const int *)&v6, v8 - 2) )
      {
        v7 |= 1u;
        break;
      }
      if ( _bittest((const int *)&v6, v8 - 1) )
      {
        v7 |= 2u;
        break;
      }
      if ( _bittest((const int *)&v6, v8) )
      {
        v7 = v8;
        break;
      }
      v7 += 4;
      v9 = v8 + 1 < 0x20;
      v8 += 4;
      if ( !v9 )
        goto LABEL_14;
    }
    v2 = v7 + 32 * v5;
    result = 1;
    if ( v2 != -1 )
    {
LABEL_5:
      *codepoint = v2;
      return result;
    }
  }
  else
  {
    while ( ++v2 <= 0xFFFF )
    {
      v3 = set->elts[v2 >> 5];
      if ( _bittest((const int *)&v3, v2) )
      {
        result = 1;
        goto LABEL_5;
      }
    }
  }
LABEL_20:
  *codepoint = -1;
  return 0;
}


// Address: 0x2709fe0 | Name: hb_set_next_range
hb_bool_t __fastcall hb_set_next_range(const hb_set_t *set, hb_codepoint_t *first, hb_codepoint_t *last)
{
  hb_codepoint_t v3; // r11d
  hb_set_t::elt_t v4; // eax
  hb_bool_t result; // eax
  int v6; // esi
  hb_set_t::elt_t v7; // ecx
  __int64 v8; // r11
  hb_set_t::elt_t v9; // r8d
  unsigned int v10; // r9d
  unsigned int v11; // r10d
  bool v12; // cf

  v3 = *last;
  if ( *last != -1 )
  {
    while ( ++v3 <= 0xFFFF )
    {
      v4 = set->elts[v3 >> 5];
      if ( _bittest((const int *)&v4, v3) )
        goto LABEL_4;
    }
LABEL_24:
    *first = -1;
    *last = -1;
    return 0;
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = set->elts[v8];
    if ( v9 )
      break;
LABEL_18:
    if ( (unsigned __int64)++v8 >= 0x800 )
      goto LABEL_24;
  }
  v10 = 0;
  v11 = 3;
  while ( !_bittest((const int *)&v9, v11 - 3) )
  {
    if ( _bittest((const int *)&v9, v11 - 2) )
    {
      v10 |= 1u;
      break;
    }
    if ( _bittest((const int *)&v9, v11 - 1) )
    {
      v10 |= 2u;
      break;
    }
    if ( _bittest((const int *)&v9, v11) )
    {
      v10 = v11;
      break;
    }
    v10 += 4;
    v12 = v11 + 1 < 0x20;
    v11 += 4;
    if ( !v12 )
      goto LABEL_18;
  }
  v3 = v10 + 32 * v8;
  if ( v3 == -1 )
    goto LABEL_24;
LABEL_4:
  *first = v3;
LABEL_5:
  *last = v3;
  result = 1;
  v6 = 1;
  while ( ++v3 <= 0xFFFF )
  {
    v7 = set->elts[v3 >> 5];
    --v6;
    if ( _bittest((const int *)&v7, v3) )
    {
      if ( !v6 )
        goto LABEL_5;
      return result;
    }
  }
  return result;
}


