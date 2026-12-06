// Address: 0x26e0380 | Name: _ZN2OTL13collect_classEP8hb_set_tRKNS_7IntTypeItLj2EEEPKv
void __fastcall OT::collect_class(hb_set_t *glyphs, const OT::USHORT *value, const void *data)
{
  OT::ClassDef::add_class((const OT::ClassDef *)data, glyphs, (value->v.v[0] << 8) | value->v.v[1]);
}


// Address: 0x26e03c0 | Name: _ZN2OTL11match_classEjRKNS_7IntTypeItLj2EEEPKv
bool __fastcall OT::match_class(hb_codepoint_t glyph_id, const OT::USHORT *value, const void *data)
{
  int v3; // eax
  int v4; // r10d
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // r10d
  int v8; // r14d
  int v9; // r9d
  int v10; // r11d
  int v11; // r15d
  unsigned int v12; // eax
  char *v14; // rax

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)data, 8);
  if ( (unsigned __int16)v3 == 2 )
  {
    v8 = 0;
    v9 = (*((unsigned __int8 *)data + 2) << 8) | *((unsigned __int8 *)data + 3);
LABEL_7:
    v10 = v9 - 1;
    while ( 1 )
    {
      v4 = 0;
      if ( v8 >= v9 )
        break;
      v11 = v10 + v8;
      v12 = (v10 + v8) / 2;
      if ( ((*((unsigned __int8 *)data + 6 * (int)v12 + 4) << 8)
          | (unsigned int)*((unsigned __int8 *)data + 6 * (int)v12 + 5)) > glyph_id )
      {
        v9 = (v10 + v8) / 2;
        goto LABEL_7;
      }
      v8 = v12 + 1;
      if ( ((*((unsigned __int8 *)data + 6 * (int)v12 + 6) << 8)
          | (unsigned int)*((unsigned __int8 *)data + 6 * (int)v12 + 7)) >= glyph_id )
      {
        if ( (unsigned int)(v11 + 3) < 2 )
          return v4 == ((value->v.v[0] << 8) | value->v.v[1]);
        if ( ((*((unsigned __int8 *)data + 2) << 8) | (unsigned int)*((unsigned __int8 *)data + 3)) <= v12 )
          v14 = (char *)&unk_5E68B4;
        else
          v14 = (char *)data + 6 * v12 + 4;
        v6 = (unsigned __int8)v14[4] << 8;
        v7 = (unsigned __int8)v14[5];
        goto LABEL_16;
      }
    }
  }
  else
  {
    v4 = 0;
    if ( v3 == 1 )
    {
      v5 = glyph_id - ((*((unsigned __int8 *)data + 2) << 8) | *((unsigned __int8 *)data + 3));
      if ( v5 < ((*((unsigned __int8 *)data + 4) << 8) | (unsigned int)*((unsigned __int8 *)data + 5)) )
      {
        v6 = *((unsigned __int8 *)data + 2 * v5 + 6) << 8;
        v7 = *((unsigned __int8 *)data + 2 * v5 + 7);
LABEL_16:
        v4 = v6 | v7;
      }
    }
  }
  return v4 == ((value->v.v[0] << 8) | value->v.v[1]);
}


// Address: 0x26e04e0 | Name: _ZN2OTL14match_coverageEjRKNS_7IntTypeItLj2EEEPKv
bool __fastcall OT::match_coverage(hb_codepoint_t glyph_id, const OT::USHORT *value, const void *data)
{
  OT::GSUBGPOS *v3; // rdx
  int v4; // eax
  int v5; // r9d
  int v6; // r10d
  int v7; // r11d
  int v8; // r9d
  int v9; // eax
  signed int v10; // ecx
  int v11; // r10d
  int v12; // esi
  signed int v13; // ecx
  unsigned __int8 *v14; // rcx

  if ( _byteswap_ushort((unsigned __int16)*value) )
    v3 = (OT::GSUBGPOS *)((char *)data + (((unsigned __int64)value->v.v[0] << 8) | value->v.v[1]));
  else
    v3 = &stru_2B12BF0;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v7 = 0;
    v8 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
LABEL_13:
    v11 = v8 - 1;
    while ( v7 < v8 )
    {
      v12 = v11 + v7;
      v13 = (v11 + v7) / 2;
      if ( ((v3->scriptList.v.v[6 * v13] << 8) | (unsigned int)v3->scriptList.v.v[6 * v13 + 1]) > glyph_id )
      {
        v8 = (v11 + v7) / 2;
        goto LABEL_13;
      }
      v7 = v13 + 1;
      if ( ((v3->featureList.v.v[6 * v13] << 8) | (unsigned int)v3->featureList.v.v[6 * v13 + 1]) >= glyph_id )
      {
        v9 = -1;
        if ( (unsigned int)(v12 + 3) >= 2 )
        {
          if ( ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) <= v13 )
            v14 = (unsigned __int8 *)&unk_5E68B4;
          else
            v14 = &v3->scriptList.v.v[6 * v13];
          v9 = glyph_id + ((v14[4] << 8) | v14[5]) - ((*v14 << 8) | v14[1]);
        }
        return v9 != -1;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v9 = (v5 - 1 + v6) / 2;
      v10 = glyph_id - ((v3->scriptList.v.v[2 * v9] << 8) | v3->scriptList.v.v[2 * v9 + 1]);
      if ( v10 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v9 + 1;
        if ( !v10 )
          return v9 != -1;
      }
    }
  }
  v9 = -1;
  return v9 != -1;
}


// Address: 0x26e0670 | Name: _ZN2OTL16intersects_classEP8hb_set_tRKNS_7IntTypeItLj2EEEPKv
bool __fastcall OT::intersects_class(hb_set_t *glyphs, const OT::USHORT *value, const void *data)
{
  __int64 v3; // rax
  unsigned int v6; // ebp
  int v7; // eax
  unsigned __int64 v8; // r15
  OT::GSUBGPOS *v9; // rcx
  unsigned __int64 v10; // rdx
  bool result; // al
  unsigned int v12; // ecx
  hb_bool_t v13; // ecx
  OT::GSUBGPOS *v14; // rdi
  unsigned int v15; // edi
  hb_set_t::elt_t v16; // esi
  hb_codepoint_t codepoint[9]; // [rsp+0h] [rbp-24h] BYREF

  codepoint[0] = HIDWORD(v3);
  v6 = (value->v.v[0] << 8) | value->v.v[1];
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)data, 8);
  if ( (unsigned __int16)v7 == 2 )
    return OT::ClassDefFormat2::intersects_class((const OT::ClassDefFormat2 *)data, glyphs, v6);
  if ( v7 != 1 )
    return 0;
  v8 = ((unsigned __int64)*((unsigned __int8 *)data + 4) << 8) | *((unsigned __int8 *)data + 5);
  if ( !v6 )
  {
    codepoint[0] = -1;
    if ( !hb_set_next(glyphs, codepoint) )
      return 0;
    v12 = (*((unsigned __int8 *)data + 2) << 8) | *((unsigned __int8 *)data + 3);
    result = 1;
    if ( codepoint[0] < v12 )
      return result;
    codepoint[0] = v8 + v12 - 1;
    v13 = hb_set_next(glyphs, codepoint);
    result = 1;
    if ( v13 )
      return result;
  }
  if ( !(_DWORD)v8 )
    return 0;
  v9 = (OT::GSUBGPOS *)((char *)data + 6);
  v10 = 0;
  while ( 1 )
  {
    v14 = v9;
    if ( (((unsigned __int64)*((unsigned __int8 *)data + 4) << 8) | *((unsigned __int8 *)data + 5)) <= v10 )
      v14 = &stru_2B12BF0;
    if ( ((v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1]) == v6 )
    {
      v15 = v10 + ((*((unsigned __int8 *)data + 2) << 8) | *((unsigned __int8 *)data + 3));
      if ( v15 <= 0xFFFF )
      {
        v16 = glyphs->elts[v15 >> 5];
        if ( _bittest((const int *)&v16, v15) )
          break;
      }
    }
    ++v10;
    v9 = (OT::GSUBGPOS *)((char *)v9 + 2);
    if ( v10 >= v8 )
      return 0;
  }
  return 1;
}


// Address: 0x26e0a30 | Name: _ZN2OTL11match_inputEPNS_18hb_apply_context_tEjPKNS_7IntTypeItLj2EEEPFbjRS4_PKvES8_PjSB_PbSB_
char __fastcall OT::match_input(
        OT::hb_apply_context_t *c,
        unsigned int count,
        const OT::USHORT *input,
        OT::match_func_t match_func,
        const void *match_data,
        unsigned int *end_offset,
        unsigned int *match_positions,
        bool *p_is_mark_ligature,
        unsigned int *p_total_component_count)
{
  hb_buffer_t *buffer; // r10
  hb_glyph_info_t *info; // rdi
  __int64 idx; // rax
  hb_buffer_t *v13; // rbp
  uint8_t v14; // bp
  uint16_t v15; // bp
  uint8_t v16; // bl
  char v17; // cl
  int v18; // edi
  char v19; // bp
  char v20; // r13
  bool v21; // bp
  __int64 v22; // rcx
  char v23; // bl
  __int64 v24; // rcx
  OT::hb_apply_context_t *v25; // rsi
  hb_glyph_info_t *v26; // r13
  __int64 v27; // r14
  const hb_glyph_info_t *v28; // rbx
  OT::hb_apply_context_t::matcher_t::may_skip_t v29; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v30; // ebp
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t v33; // rax
  hb_glyph_info_t *v34; // rsi
  unsigned __int8 v35; // r11
  char v36; // bp
  char v37; // r14
  char result; // al
  int16_t v39; // si
  int v40; // eax
  bool v41; // [rsp+7h] [rbp-61h]
  unsigned __int64 v42; // [rsp+8h] [rbp-60h]
  char v43; // [rsp+10h] [rbp-58h]
  char v44; // [rsp+14h] [rbp-54h]
  bool v45; // [rsp+18h] [rbp-50h]
  unsigned __int64 v46; // [rsp+20h] [rbp-48h]
  hb_buffer_t *v47; // [rsp+28h] [rbp-40h]
  unsigned int *v48; // [rsp+30h] [rbp-38h]

  if ( count > 0x40 )
    return 0;
  buffer = c->buffer;
  info = buffer->info;
  idx = buffer->idx;
  c->iter_input.idx = idx;
  c->iter_input.num_items = count - 1;
  v13 = c->iter_input.c->buffer;
  c->iter_input.end = v13->len;
  if ( v13->idx == (_DWORD)idx )
    v14 = v13->info[idx].var1.u8[3];
  else
    v14 = 0;
  c->iter_input.matcher.syllable = v14;
  c->iter_input.matcher.match_func = match_func;
  c->iter_input.matcher.match_data = match_data;
  c->iter_input.match_glyph_data = input;
  v15 = info[idx].var1.u16[0];
  v16 = info[idx].var1.u8[2];
  v17 = v16 & 0x10;
  v18 = 1;
  if ( (v15 & 4) != 0 )
  {
    if ( v17 )
      v18 = v16 & 0xF;
    else
      v17 = 0;
  }
  v19 = (unsigned __int8)v15 >> 3;
  if ( v17 )
    v20 = 0;
  else
    v20 = v16 & 0xF;
  v21 = v19 & 1;
  *match_positions = idx;
  LODWORD(v22) = c->iter_input.idx;
  if ( count < 2 )
    goto LABEL_42;
  v23 = v16 >> 5;
  v41 = v23 != 0 && v20 != 0;
  v46 = count;
  v42 = 1;
  v48 = end_offset;
  v47 = buffer;
  v44 = v23;
  v43 = v20;
  do
  {
    if ( (unsigned int)(v22 + c->iter_input.num_items) >= c->iter_input.end )
      return 0;
    v45 = v21;
    while ( 1 )
    {
      v24 = (unsigned int)(v22 + 1);
      c->iter_input.idx = v24;
      v25 = c->iter_input.c;
      v26 = v25->buffer->info;
      v27 = v24;
      v28 = &v26[v24];
      v29 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_input.matcher, v25, v28);
      if ( v29 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
        goto LABEL_23;
      v30 = v29;
      if ( (v26[v27].mask & c->iter_input.matcher.mask) == 0 )
        goto LABEL_22;
      match_glyph_data = c->iter_input.match_glyph_data;
      syllable = c->iter_input.matcher.syllable;
      if ( syllable )
      {
        if ( syllable != v26[v27].var1.u8[3] )
          goto LABEL_22;
      }
      v33 = c->iter_input.matcher.match_func;
      if ( v33 )
        break;
      if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_28;
LABEL_23:
      LODWORD(v22) = c->iter_input.idx;
      if ( (unsigned int)(v22 + c->iter_input.num_items) >= c->iter_input.end )
        return 0;
    }
    if ( !v33(v28->codepoint, match_glyph_data, c->iter_input.matcher.match_data) )
    {
LABEL_22:
      if ( v30 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        return 0;
      goto LABEL_23;
    }
    match_glyph_data = c->iter_input.match_glyph_data;
LABEL_28:
    --c->iter_input.num_items;
    c->iter_input.match_glyph_data = match_glyph_data + 1;
    match_positions[v42] = c->iter_input.idx;
    buffer = v47;
    v34 = v47->info;
    v22 = c->iter_input.idx;
    v35 = v34[v22].var1.u8[2];
    v36 = v35 & 0xF;
    if ( (v35 & 0x10) != 0 )
      v36 = 0;
    v37 = v35 >> 5;
    end_offset = v48;
    if ( !v41 )
    {
      if ( v37 == v44 || !v37 || !v36 )
        goto LABEL_37;
      return 0;
    }
    result = 0;
    if ( v44 != v37 || v43 != v36 )
      return result;
LABEL_37:
    v39 = v34[v22].var1.i16[0];
    LOBYTE(v40) = 1;
    if ( (v35 & 0x10) != 0 )
      LOBYTE(v40) = v35 & 0xF;
    v21 = v45 & ((unsigned __int8)v39 >> 3);
    v40 = (unsigned __int8)v40;
    if ( (v39 & 4) == 0 )
      v40 = 1;
    v18 += v40;
    ++v42;
  }
  while ( v42 < v46 );
LABEL_42:
  *end_offset = v22 + 1 - buffer->idx;
  if ( p_is_mark_ligature )
    *p_is_mark_ligature = v21;
  result = 1;
  if ( p_total_component_count )
    *p_total_component_count = v18;
  return result;
}


// Address: 0x26e0d60 | Name: _ZN2OTL12apply_lookupEPNS_18hb_apply_context_tEjPjjPKNS_12LookupRecordEj
bool __fastcall OT::apply_lookup(
        OT::hb_apply_context_t *c,
        unsigned int count,
        unsigned int *match_positions,
        unsigned int lookupCount,
        const OT::LookupRecord *lookupRecord,
        unsigned int match_length)
{
  unsigned int v7; // ebp
  OT::hb_apply_context_t *v8; // r13
  hb_buffer_t *buffer; // r15
  int v10; // r11d
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 i; // rsi
  __m128i v15; // xmm0
  unsigned __int64 v16; // rdi
  __int64 v17; // rbp
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm2
  __m128i v21; // xmm2
  signed int v22; // r11d
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r14
  unsigned int nesting_level_left; // eax
  __int64 (__fastcall *recurse_func)(OT::hb_apply_context_t *, __int64); // rcx
  OT::hb_apply_context_t *v28; // rdi
  unsigned int idx; // r13d
  __int64 v30; // rsi
  char v31; // al
  int v32; // r13d
  unsigned int v33; // ecx
  signed int v34; // esi
  int v35; // edx
  unsigned int v36; // eax
  int v37; // r13d
  int v38; // eax
  unsigned int v39; // r9d
  unsigned __int64 v40; // rax
  int v41; // edi
  int v42; // edx
  unsigned __int64 v43; // rcx
  unsigned int v44; // ecx
  unsigned int v45; // r8d
  __int64 v46; // rdi
  unsigned int *v47; // rdx
  int v48; // esi
  __int64 v49; // rdi
  int v50; // edx
  unsigned __int64 v51; // r10
  unsigned __int64 v52; // r8
  __m128i v53; // xmm0
  unsigned int *v54; // rdi
  unsigned __int64 v55; // rdx
  __int64 v56; // rsi
  __m128i v57; // xmm3
  __m128i v58; // xmm4
  __m128i v59; // xmm2
  __int64 v60; // rsi
  __m128i v61; // xmm2
  signed int v63; // [rsp+8h] [rbp-80h]
  signed int v64; // [rsp+8h] [rbp-80h]
  unsigned int len; // [rsp+Ch] [rbp-7Ch]
  unsigned int v66; // [rsp+Ch] [rbp-7Ch]
  unsigned __int64 v67; // [rsp+10h] [rbp-78h]
  OT::hb_apply_context_t *v68; // [rsp+18h] [rbp-70h]
  int v69; // [rsp+20h] [rbp-68h]
  unsigned int v70; // [rsp+20h] [rbp-68h]
  hb_buffer_t *v72; // [rsp+38h] [rbp-50h]

  v7 = count;
  v8 = c;
  buffer = c->buffer;
  v10 = *(&buffer->idx + 2 * buffer->have_output);
  if ( count )
  {
    v11 = v10 - buffer->idx;
    v12 = count;
    if ( count <= 7 )
    {
      for ( i = 0; i != v12; ++i )
LABEL_10:
        match_positions[i] += v11;
      goto LABEL_11;
    }
    i = count & 0xFFFFFFF8;
    v15 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v11), 0);
    if ( i == 8 )
    {
      v17 = 0;
    }
    else
    {
      v16 = (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) - (((unsigned __int64)(i - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v18 = _mm_loadu_si128((const __m128i *)&match_positions[v17 + 8]);
        v19 = _mm_loadu_si128((const __m128i *)&match_positions[v17 + 12]);
        v20 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v17 + 4]), v15);
        *(__m128i *)&match_positions[v17] = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v17]), v15);
        *(__m128i *)&match_positions[v17 + 4] = v20;
        *(__m128i *)&match_positions[v17 + 8] = _mm_add_epi32(v18, v15);
        *(__m128i *)&match_positions[v17 + 12] = _mm_add_epi32(v19, v15);
        v17 += 16;
        v16 += 2LL;
      }
      while ( v16 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_9:
        v7 = count;
        if ( i == v12 )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
    v21 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v17 + 4]), v15);
    *(__m128i *)&match_positions[v17] = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v17]), v15);
    *(__m128i *)&match_positions[v17 + 4] = v21;
    goto LABEL_9;
  }
LABEL_11:
  v22 = match_length + v10;
  if ( lookupCount )
  {
    v23 = lookupCount;
    v24 = 0;
    v72 = buffer;
    v68 = v8;
    v67 = lookupCount;
    while ( !buffer->in_error )
    {
      v25 = ((unsigned __int64)lookupRecord[v24].sequenceIndex.v.v[0] << 8) | lookupRecord[v24].sequenceIndex.v.v[1];
      if ( v7 <= (unsigned int)v25
        || !_byteswap_ushort(*(_WORD *)&lookupRecord[v24].sequenceIndex)
        && v8->lookup_index == ((lookupRecord[v24].lookupListIndex.v.v[0] << 8)
                              | lookupRecord[v24].lookupListIndex.v.v[1]) )
      {
        goto LABEL_27;
      }
      v63 = v22;
      hb_buffer_t::move_to(buffer, match_positions[v25]);
      nesting_level_left = v8->nesting_level_left;
      if ( !nesting_level_left )
        goto LABEL_26;
      recurse_func = (__int64 (__fastcall *)(OT::hb_apply_context_t *, __int64))v8->recurse_func;
      if ( !recurse_func )
        goto LABEL_26;
      v69 = *(&buffer->idx + 2 * buffer->have_output);
      v28 = v8;
      idx = buffer->idx;
      len = buffer->len;
      v30 = (lookupRecord[v24].lookupListIndex.v.v[0] << 8) | (unsigned int)lookupRecord[v24].lookupListIndex.v.v[1];
      v28->nesting_level_left = nesting_level_left - 1;
      v31 = recurse_func(v28, v30);
      ++v28->nesting_level_left;
      if ( !v31 )
      {
        v8 = v68;
LABEL_26:
        v22 = v63;
        v23 = v67;
        goto LABEL_27;
      }
      v32 = buffer->len + *(&buffer->idx + 2 * buffer->have_output) + idx - (v69 + len) - buffer->idx;
      v22 = v63;
      v23 = v67;
      if ( !v32 )
      {
        v8 = v68;
        goto LABEL_27;
      }
      v33 = v32;
      v22 = v32 + v63;
      v34 = match_positions[v25];
      if ( v32 + v63 <= v34 )
        goto LABEL_66;
      v35 = v25 + 1;
      if ( v32 <= 0 )
      {
        v38 = v35 - v7;
        if ( v32 >= (int)(v35 - v7) )
          v38 = v32;
        v37 = v35 - v38;
        v66 = v38 + v7;
        v33 = v38;
      }
      else
      {
        v36 = v32 + v7;
        v37 = v25 + 1;
        v66 = v36;
        if ( v36 > 0x40 )
          break;
      }
      v70 = v33;
      v64 = v22;
      memmove(&match_positions[v37 + v33], &match_positions[v37], 4LL * (v7 - v37));
      v39 = v70;
      LODWORD(v40) = v70 + v37;
      if ( (int)v25 + 1 < v70 + v37 )
      {
        v41 = v25 + 1;
        if ( v70 + v37 - 2 >= (unsigned int)v25 )
        {
          v44 = match_positions[v25];
          v45 = v70 + v37 - 2 - v25;
          if ( (((_BYTE)v70 + (_BYTE)v37 + 3 - (_BYTE)v25) & 3) != 0 )
          {
            v46 = 0;
            do
            {
              match_positions[v25 + 1 + v46] = v44 + v46 + 1;
              ++v46;
            }
            while ( (((_BYTE)v70 + (_BYTE)v37 + 3 - (_BYTE)v25) & 3) != (_DWORD)v46 );
            v44 += v46;
            v25 += v46;
            v41 = v25 + 1;
          }
          if ( v45 >= 3 )
          {
            v47 = &match_positions[v25 + 4];
            v48 = v40 - v41;
            v49 = 0;
            do
            {
              v47[v49 - 3] = v44 + v49 + 1;
              v47[v49 - 2] = v44 + v49 + 2;
              v47[v49 - 1] = v44 + v49 + 3;
              v47[v49] = v44 + v49 + 4;
              v49 += 4;
            }
            while ( v48 != (_DWORD)v49 );
          }
        }
        else
        {
          v42 = v70 + v37 - 2;
          if ( (((_BYTE)v70 + (_BYTE)v37 + 1 - (_BYTE)v25) & 1) != 0 )
          {
            match_positions[v25 + 1] = match_positions[v25] + 1;
            v43 = v25 + 1;
            v41 = v25 + 2;
            if ( v42 == (_DWORD)v25 )
              goto LABEL_49;
          }
          else
          {
            v43 = v25;
            if ( v42 == (_DWORD)v25 )
              goto LABEL_49;
          }
          v50 = v40 - v41;
          do
          {
            match_positions[v43 + 1] = match_positions[(unsigned int)v43] + 1;
            match_positions[v43 + 2] = match_positions[(unsigned int)(v43 + 1)] + 1;
            v43 += 2LL;
            v50 -= 2;
          }
          while ( v50 );
        }
      }
LABEL_49:
      if ( (unsigned int)v40 >= v66 )
      {
        v7 = v66;
        buffer = v72;
        v8 = v68;
        v22 = v64;
        v23 = v67;
        goto LABEL_27;
      }
      v40 = (unsigned int)v40;
      v51 = v66 - (unsigned __int64)(unsigned int)v40;
      buffer = v72;
      v8 = v68;
      v22 = v64;
      if ( v51 <= 7 )
        goto LABEL_60;
      v52 = v51 & 0xFFFFFFFFFFFFFFF8LL;
      v53 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v70), 0);
      if ( (v51 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
      {
        v56 = 0;
        if ( (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
          goto LABEL_56;
      }
      else
      {
        v54 = &match_positions[(unsigned int)v40 + 12];
        v55 = (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
            - ((((v51 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
             + 1);
        v56 = 0;
        do
        {
          v57 = _mm_loadu_si128((const __m128i *)&v54[v56 - 4]);
          v58 = _mm_loadu_si128((const __m128i *)&v54[v56]);
          v59 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v54[v56 - 8]), v53);
          *(__m128i *)&match_positions[(unsigned int)v40 + v56] = _mm_add_epi32(
                                                                    _mm_loadu_si128((const __m128i *)&match_positions[(unsigned int)v40 + v56]),
                                                                    v53);
          *(__m128i *)&v54[v56 - 8] = v59;
          *(__m128i *)&v54[v56 - 4] = _mm_add_epi32(v57, v53);
          *(__m128i *)&v54[v56] = _mm_add_epi32(v58, v53);
          v56 += 16;
          v55 += 2LL;
        }
        while ( v55 );
        if ( (((unsigned __int8)(((v51 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
          goto LABEL_56;
      }
      v60 = (unsigned int)v40 + v56;
      v61 = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v60 + 4]), v53);
      *(__m128i *)&match_positions[v60] = _mm_add_epi32(_mm_loadu_si128((const __m128i *)&match_positions[v60]), v53);
      *(__m128i *)&match_positions[v60 + 4] = v61;
LABEL_56:
      v39 = v70;
      if ( v51 != v52 )
      {
        v40 = v52 + (unsigned int)v40;
LABEL_60:
        v23 = v67;
        do
          match_positions[v40++] += v39;
        while ( v66 != v40 );
        v7 = v66;
        goto LABEL_27;
      }
      v7 = v66;
      v23 = v67;
LABEL_27:
      ++v24;
      v34 = v22;
      if ( v24 >= v23 )
        goto LABEL_66;
    }
  }
  v34 = v22;
LABEL_66:
  hb_buffer_t::move_to(buffer, v34);
  return 1;
}


// Address: 0x26e1be0 | Name: _ZNK2OT8GSUBGPOS21find_variations_indexEPKijPj
bool __fastcall OT::GSUBGPOS::find_variations_index(
        const OT::GSUBGPOS *this,
        const int *coords,
        unsigned int num_coords,
        unsigned int *index)
{
  OT::GSUBGPOS *v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // r9
  OT::GSUBGPOS *v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  OT::GSUBGPOS *v10; // rbp
  unsigned __int64 v11; // rax
  int v12; // r12d
  bool result; // al

  if ( _byteswap_ulong(*(_DWORD *)&this->version) >= 0x10001 && _byteswap_ulong(*(_DWORD *)&this->featureVars) )
    v4 = (OT::GSUBGPOS *)((char *)this
                        + (((unsigned __int64)this->featureVars.v.v[0] << 24)
                         | ((unsigned __int64)this->featureVars.v.v[1] << 16)
                         | ((unsigned __int64)this->featureVars.v.v[2] << 8)
                         | this->featureVars.v.v[3]));
  else
    v4 = &stru_2B12BF0;
  v5 = -1;
  if ( _byteswap_ulong(*(_DWORD *)v4->scriptList.v.v) )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = &stru_2B12BF0;
      if ( _byteswap_ulong(*(_DWORD *)&v4->lookupList.v.v[8 * v6]) )
        v7 = (OT::GSUBGPOS *)((char *)v4
                            + (((unsigned __int64)v4->lookupList.v.v[8 * v6] << 24)
                             | ((unsigned __int64)v4->lookupList.v.v[8 * v6 + 1] << 16)
                             | ((unsigned __int64)v4->featureVars.v.v[8 * v6] << 8)
                             | v4->featureVars.v.v[8 * v6 + 1]));
      v8 = ((unsigned __int64)v7->version.major.v.v[0] << 8) | v7->version.major.v.v[1];
      if ( !(_DWORD)v8 )
        break;
      v9 = 0;
      while ( 1 )
      {
        v10 = &stru_2B12BF0;
        if ( _byteswap_ulong(*(_DWORD *)&v7->version.minor.v.v[4 * v9]) )
          v10 = (OT::GSUBGPOS *)((char *)v7
                               + (((unsigned __int64)v7->version.minor.v.v[4 * v9] << 24)
                                | ((unsigned __int64)v7->version.minor.v.v[4 * v9 + 1] << 16)
                                | ((unsigned __int64)v7->scriptList.v.v[4 * v9] << 8)
                                | v7->scriptList.v.v[4 * v9 + 1]));
        if ( __ROL2__(*(_WORD *)&v10->version.major, 8) != 1 )
          break;
        v11 = ((unsigned __int64)v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
        v12 = 0;
        if ( (unsigned int)v11 < num_coords )
          v12 = coords[v11];
        if ( v12 < (v10->scriptList.v.v[1] | (__int16)(v10->scriptList.v.v[0] << 8))
          || v12 > (v10->featureList.v.v[1] | (__int16)(v10->featureList.v.v[0] << 8)) )
        {
          break;
        }
        if ( ++v9 >= v8 )
          goto LABEL_22;
      }
      if ( ++v6 >= (((unsigned __int64)v4->scriptList.v.v[0] << 24)
                  | ((unsigned __int64)v4->scriptList.v.v[1] << 16)
                  | ((unsigned __int64)v4->featureList.v.v[0] << 8)
                  | v4->featureList.v.v[1]) )
        goto LABEL_21;
    }
LABEL_22:
    result = 1;
    v5 = v6;
  }
  else
  {
LABEL_21:
    result = 0;
  }
  *index = v5;
  return result;
}


// Address: 0x26e1d90 | Name: _ZNK2OT8GSUBGPOS21get_feature_variationEjj
const OT::Feature *__fastcall OT::GSUBGPOS::get_feature_variation(
        const OT::GSUBGPOS *this,
        unsigned int feature_index,
        unsigned int variations_index)
{
  const OT::GSUBGPOS *v3; // rax
  OT::GSUBGPOS *v4; // r8
  OT::GSUBGPOS *v5; // rax
  unsigned __int64 v6; // r8
  uint8_t *v7; // r9
  unsigned __int64 v8; // r10
  const OT::Feature *result; // rax
  OT::GSUBGPOS *v10; // rdi
  OT::GSUBGPOS *v11; // rax
  unsigned __int64 v12; // rax

  if ( variations_index != -1 && _byteswap_ulong(*(_DWORD *)&this->version) >= 0x10001 )
  {
    v3 = _byteswap_ulong(*(_DWORD *)&this->featureVars)
       ? (const OT::GSUBGPOS *)((char *)this
                              + (((unsigned __int64)this->featureVars.v.v[0] << 24)
                               | ((unsigned __int64)this->featureVars.v.v[1] << 16)
                               | ((unsigned __int64)this->featureVars.v.v[2] << 8)
                               | this->featureVars.v.v[3]))
       : &stru_2B12BF0;
    v4 = _byteswap_ulong(*(_DWORD *)v3->scriptList.v.v) <= variations_index
       ? &stru_2B12BF0
       : (OT::GSUBGPOS *)(&v3->lookupList + 4 * variations_index);
    v5 = _byteswap_ulong(*(_DWORD *)v4->scriptList.v.v)
       ? (OT::GSUBGPOS *)((char *)v3
                        + (((unsigned __int64)v4->scriptList.v.v[0] << 24)
                         | ((unsigned __int64)v4->scriptList.v.v[1] << 16)
                         | ((unsigned __int64)v4->featureList.v.v[0] << 8)
                         | v4->featureList.v.v[1]))
       : &stru_2B12BF0;
    v6 = ((unsigned __int64)v5->scriptList.v.v[0] << 8) | v5->scriptList.v.v[1];
    if ( (_DWORD)v6 )
    {
      v7 = &v5->featureVars.v.v[1];
      v8 = 0;
      while ( ((*(v7 - 5) << 8) | *(v7 - 4)) != feature_index )
      {
        ++v8;
        v7 += 6;
        if ( v8 >= v6 )
          goto LABEL_21;
      }
      if ( _byteswap_ulong(*(_DWORD *)(v7 - 3)) )
      {
        result = (const OT::Feature *)&v5->version.major.v.v[((unsigned __int64)*(v7 - 3) << 24)
                                                           | ((unsigned __int64)*(v7 - 2) << 16)
                                                           | ((unsigned __int64)*(v7 - 1) << 8)
                                                           | *v7];
        if ( result )
          return result;
      }
      else
      {
        result = (const OT::Feature *)&stru_2B12BF0;
        if ( &stru_2B12BF0 )
          return result;
      }
    }
  }
LABEL_21:
  if ( _byteswap_ushort(*(_WORD *)&this->featureList) )
    v10 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->featureList.v.v[0] << 8) | this->featureList.v.v[1]));
  else
    v10 = &stru_2B12BF0;
  if ( ((v10->version.major.v.v[0] << 8) | (unsigned int)v10->version.major.v.v[1]) <= feature_index )
    v11 = &stru_2B12BF0;
  else
    v11 = (OT::GSUBGPOS *)(&v10->version.minor + 3 * feature_index);
  v12 = ((unsigned __int64)v11->scriptList.v.v[0] << 8) | v11->scriptList.v.v[1];
  if ( (_WORD)v12 )
    return (const OT::Feature *)&v10->version.major.v.v[v12];
  else
    return (const OT::Feature *)&stru_2B12BF0;
}


// Address: 0x26e3d50 | Name: _ZNK2OT7Context8dispatchINS_27hb_collect_glyphs_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::Context::dispatch<OT::hb_collect_glyphs_context_t>(
        const OT::Context *this,
        OT::hb_collect_glyphs_context_t *c)
{
  int v3; // eax
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  unsigned __int64 v6; // r12
  hb_set_t *input; // r15
  __int64 v8; // r13
  const OT::Coverage *v9; // rdi
  __int64 v10; // r12
  uint8_t *v11; // rbx
  __int64 v12; // rbp
  unsigned __int64 v14; // [rsp+0h] [rbp-38h]

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v3 == 3 )
  {
    v4 = ((unsigned __int64)this->u.format1.ruleSet.array[0].v.v[0] << 8) | this->u.format1.ruleSet.array[0].v.v[1];
    if ( (_WORD)v4 )
      v5 = (const OT::Coverage *)&this->u.format.v.v[v4];
    else
      v5 = (const OT::Coverage *)&stru_2B12BF0;
    OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
    v6 = ((unsigned __int64)this->u.format1.ruleSet.len.v.v[0] << 8) | this->u.format1.ruleSet.len.v.v[1];
    v14 = ((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1];
    if ( (unsigned int)v14 >= 2 )
    {
      input = c->input;
      v8 = 0;
      do
      {
        v9 = (const OT::Coverage *)&stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)((char *)&this->u.format3.lookupRecordX[0].sequenceIndex + v8 * 2)) )
          v9 = (const OT::Coverage *)&this->u.format.v.v[((unsigned __int64)this->u.format2.ruleSet.array[v8].v.v[0] << 8)
                                                       | this->u.format2.ruleSet.array[v8].v.v[1]];
        OT::Coverage::add_coverage<hb_set_t>(v9, input);
        ++v8;
      }
      while ( (unsigned int)(v14 - 1) != v8 );
    }
    if ( (_DWORD)v6 )
    {
      v10 = 4 * v6;
      v11 = &this->u.format2.ruleSet.array[v14].v.v[1];
      v12 = 0;
      do
      {
        OT::hb_collect_glyphs_context_t::recurse(c, (v11[v12 - 1] << 8) | v11[v12]);
        v12 += 4;
      }
      while ( v10 != v12 );
    }
  }
  else if ( v3 == 2 )
  {
    OT::ContextFormat2::collect_glyphs((const OT::ContextFormat2 *)this, c);
  }
  else if ( v3 == 1 )
  {
    OT::ContextFormat1::collect_glyphs((const OT::ContextFormat1 *)this, c);
  }
  return 0;
}


// Address: 0x26e4d30 | Name: _ZNK2OT14ContextFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ContextFormat1::collect_glyphs(const OT::ContextFormat1 *this, OT::hb_collect_glyphs_context_t *c)
{
  const OT::ContextFormat1 *v3; // rbx
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  uint8_t v6; // al
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  OT::GSUBGPOS *v9; // rax
  unsigned __int64 v10; // rax
  OT::GSUBGPOS *v11; // rsi
  uint8_t v12; // al
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  OT::GSUBGPOS *v15; // rax
  unsigned __int64 v16; // rcx
  OT::GSUBGPOS *v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // r12
  unsigned int v20; // ecx
  hb_set_t *input; // r9
  bool in_error; // dl
  __int64 v23; // rdi
  __int64 v24; // rbp
  int v25; // ecx
  __int64 v26; // rbx
  __int64 v27; // r12
  __int64 v28; // rbp
  __int64 v29; // r15
  const OT::ContextFormat1 *i; // [rsp+0h] [rbp-58h]
  unsigned __int64 v31; // [rsp+8h] [rbp-50h]
  unsigned __int64 v32; // [rsp+10h] [rbp-48h]
  OT::GSUBGPOS *j; // [rsp+18h] [rbp-40h]
  unsigned __int64 v34; // [rsp+20h] [rbp-38h]

  v3 = this;
  v4 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v4 )
    v5 = (const OT::Coverage *)((char *)v3 + v4);
  else
    v5 = (const OT::Coverage *)&stru_2B12BF0;
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  v6 = v3->ruleSet.len.v.v[0];
  v7 = v3->ruleSet.len.v.v[1];
  v31 = v7 | ((unsigned __int64)v6 << 8);
  if ( (_DWORD)v31 )
  {
    v8 = 0;
    for ( i = v3; ; LOBYTE(v7) = i->ruleSet.len.v.v[1] )
    {
      if ( (((unsigned __int64)v6 << 8) | (unsigned __int8)v7) <= v8 )
        v9 = &stru_2B12BF0;
      else
        v9 = (OT::GSUBGPOS *)&v3->ruleSet.array[v8];
      v32 = v8;
      v10 = ((unsigned __int64)v9->version.major.v.v[0] << 8) | v9->version.major.v.v[1];
      v11 = &stru_2B12BF0;
      if ( (_WORD)v10 )
        v11 = (OT::GSUBGPOS *)((char *)v3 + v10);
      v12 = v11->version.major.v.v[0];
      v13 = v11->version.major.v.v[1];
      v34 = v13 | ((unsigned __int64)v11->version.major.v.v[0] << 8);
      if ( (_DWORD)v34 )
      {
        v14 = 0;
        for ( j = v11; ; LOBYTE(v13) = j->version.major.v.v[1] )
        {
          if ( (((unsigned __int64)v12 << 8) | (unsigned __int8)v13) <= v14 )
            v15 = &stru_2B12BF0;
          else
            v15 = (OT::GSUBGPOS *)(&v11->version.minor.v + v14);
          v16 = ((unsigned __int64)v15->version.major.v.v[0] << 8) | v15->version.major.v.v[1];
          v17 = &stru_2B12BF0;
          if ( (_WORD)v16 )
            v17 = (OT::GSUBGPOS *)((char *)v11 + v16);
          if ( _byteswap_ushort(*(_WORD *)&v17->version.major) )
            v18 = 2 * ((v17->version.major.v.v[0] << 8) | (unsigned int)v17->version.major.v.v[1]) - 2;
          else
            v18 = 0;
          v19 = ((unsigned __int64)v17->version.minor.v.v[0] << 8) | v17->version.minor.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&v17->version.major) )
          {
            v20 = _byteswap_ushort(*(_WORD *)&v17->version.major) - 1;
            if ( v20 )
            {
              input = c->input;
              in_error = input->in_error;
              v23 = 2LL * v20;
              v24 = 0;
              do
              {
                if ( !in_error )
                {
                  v25 = v17->scriptList.v.v[v24 + 1];
                  v26 = ((unsigned int)(v25 | (v17->scriptList.v.v[v24] << 8)) >> 3) & 0x1FFC;
                  *(hb_set_t::elt_t *)((char *)input->elts + v26) |= 1 << v25;
                }
                v24 += 2;
              }
              while ( v23 != v24 );
            }
          }
          if ( (_DWORD)v19 )
          {
            v27 = 4 * v19;
            v28 = (__int64)&v17->featureList.v.v[v18 + 1];
            v29 = 0;
            do
            {
              OT::hb_collect_glyphs_context_t::recurse(
                c,
                (*(unsigned __int8 *)(v28 + v29 - 1) << 8) | *(unsigned __int8 *)(v28 + v29));
              v29 += 4;
            }
            while ( v27 != v29 );
          }
          ++v14;
          v11 = j;
          if ( v14 == v34 )
            break;
          v12 = j->version.major.v.v[0];
        }
      }
      v8 = v32 + 1;
      v3 = i;
      if ( v32 + 1 == v31 )
        break;
      v6 = i->ruleSet.len.v.v[0];
    }
  }
}


// Address: 0x26e4f90 | Name: _ZN2OT27hb_collect_glyphs_context_t7recurseEj
OT::hb_dispatch_context_t<OT::hb_collect_glyphs_context_t,const _hb_void_t *,0>::return_t __fastcall OT::hb_collect_glyphs_context_t::recurse(
        OT::hb_collect_glyphs_context_t *this,
        unsigned int lookup_index)
{
  hb_set_t *output; // r15
  hb_set_t::elt_t v3; // eax
  hb_set_t *after; // r15
  hb_set_t *empty; // rax
  __int128 v7; // [rsp+0h] [rbp-28h]

  if ( this->nesting_level_left )
  {
    if ( this->recurse_func )
    {
      output = this->output;
      if ( output != hb_set_get_empty() )
      {
        if ( lookup_index > 0xFFFF
          || (v3 = this->recursed_lookups.elts[lookup_index >> 5], !_bittest((const int *)&v3, lookup_index)) )
        {
          v7 = *(_OWORD *)&this->before;
          after = this->after;
          empty = hb_set_get_empty();
          this->after = empty;
          this->input = empty;
          this->before = empty;
          --this->nesting_level_left;
          this->recurse_func(this, lookup_index);
          ++this->nesting_level_left;
          *(_OWORD *)&this->before = v7;
          this->after = after;
          if ( lookup_index <= 0xFFFF && !this->recursed_lookups.in_error )
            this->recursed_lookups.elts[lookup_index >> 5] |= 1 << lookup_index;
        }
      }
    }
  }
  return 0;
}


// Address: 0x26e5060 | Name: _ZNK2OT14ContextFormat214collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ContextFormat2::collect_glyphs(const OT::ContextFormat2 *this, OT::hb_collect_glyphs_context_t *c)
{
  unsigned __int64 v3; // rax
  OT::GSUBGPOS *v4; // rbp
  const OT::Coverage *v5; // rdi
  uint8_t v6; // al
  __int64 v7; // rcx
  OT::GSUBGPOS *v8; // rax
  unsigned __int64 v9; // rax
  OT::GSUBGPOS *v10; // rdx
  uint8_t v11; // al
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // rax
  OT::GSUBGPOS *v16; // rbp
  __int64 v17; // rcx
  unsigned __int64 v18; // r13
  unsigned int v19; // eax
  hb_set_t *input; // rbx
  __int64 v21; // r14
  __int64 v22; // r15
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // rbp
  unsigned __int64 v26; // [rsp+0h] [rbp-78h]
  const OT::ContextFormat2 *v27; // [rsp+8h] [rbp-70h]
  __int64 v29; // [rsp+18h] [rbp-60h]
  unsigned __int64 v30; // [rsp+20h] [rbp-58h]
  OT::ClassDef *v31; // [rsp+28h] [rbp-50h]
  OT::GSUBGPOS *i; // [rsp+30h] [rbp-48h]
  unsigned __int64 v33; // [rsp+38h] [rbp-40h]
  unsigned __int64 v34; // [rsp+40h] [rbp-38h]

  v3 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  v4 = &stru_2B12BF0;
  v5 = (const OT::Coverage *)&stru_2B12BF0;
  if ( (_WORD)v3 )
    v5 = (const OT::Coverage *)&this->format.v.v[v3];
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  if ( _byteswap_ushort(*(_WORD *)&this->classDef) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->classDef.v.v[0] << 8) | this->classDef.v.v[1]];
  v6 = this->ruleSet.len.v.v[0];
  v27 = this;
  v7 = this->ruleSet.len.v.v[1];
  v30 = v7 | ((unsigned __int64)v6 << 8);
  if ( (_DWORD)v30 )
  {
    v26 = 0;
    v31 = (OT::ClassDef *)v4;
    while ( 1 )
    {
      if ( (((unsigned __int64)v6 << 8) | (unsigned __int8)v7) <= v26 )
        v8 = &stru_2B12BF0;
      else
        v8 = (OT::GSUBGPOS *)&v27->ruleSet.array[v26];
      v9 = ((unsigned __int64)v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
      v10 = &stru_2B12BF0;
      if ( (_WORD)v9 )
        v10 = (OT::GSUBGPOS *)&v27->format.v.v[v9];
      v11 = v10->version.major.v.v[0];
      v12 = v10->version.major.v.v[1];
      v33 = v12 | ((unsigned __int64)v10->version.major.v.v[0] << 8);
      if ( (_DWORD)v33 )
      {
        v13 = 0;
        for ( i = v10; ; LOBYTE(v12) = i->version.major.v.v[1] )
        {
          v34 = v13;
          if ( (((unsigned __int64)v11 << 8) | (unsigned __int8)v12) <= v13 )
            v14 = &stru_2B12BF0;
          else
            v14 = (OT::GSUBGPOS *)(&v10->version.minor.v + v13);
          v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
          v16 = &stru_2B12BF0;
          if ( (_WORD)v15 )
            v16 = (OT::GSUBGPOS *)((char *)v10 + v15);
          if ( _byteswap_ushort(*(_WORD *)&v16->version.major) )
            v17 = 2 * ((v16->version.major.v.v[0] << 8) | (unsigned int)v16->version.major.v.v[1]) - 2;
          else
            v17 = 0;
          v29 = v17;
          v18 = ((unsigned __int64)v16->version.minor.v.v[0] << 8) | v16->version.minor.v.v[1];
          if ( _byteswap_ushort(*(_WORD *)&v16->version.major) )
          {
            v19 = _byteswap_ushort(*(_WORD *)&v16->version.major) - 1;
            if ( v19 )
            {
              input = c->input;
              v21 = 2LL * v19;
              v22 = 0;
              do
              {
                OT::ClassDef::add_class(v31, input, (v16->scriptList.v.v[v22] << 8) | v16->scriptList.v.v[v22 + 1]);
                v22 += 2;
              }
              while ( v21 != v22 );
            }
          }
          if ( (_DWORD)v18 )
          {
            v23 = 4 * v18;
            v24 = (__int64)&v16->featureList.v.v[v29 + 1];
            v25 = 0;
            do
            {
              OT::hb_collect_glyphs_context_t::recurse(
                c,
                (*(unsigned __int8 *)(v24 + v25 - 1) << 8) | *(unsigned __int8 *)(v24 + v25));
              v25 += 4;
            }
            while ( v23 != v25 );
          }
          ++v13;
          v10 = i;
          if ( v34 + 1 == v33 )
            break;
          v11 = i->version.major.v.v[0];
        }
      }
      if ( v26 + 1 == v30 )
        break;
      ++v26;
      v6 = v27->ruleSet.len.v.v[0];
      LOBYTE(v7) = v27->ruleSet.len.v.v[1];
    }
  }
}


// Address: 0x26e5310 | Name: _ZNK2OT19ChainContextFormat114collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ChainContextFormat1::collect_glyphs(
        const OT::ChainContextFormat1 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  const OT::ChainContextFormat1 *v2; // r14
  unsigned __int64 v3; // rdi
  const OT::Coverage *v4; // rdi
  uint8_t v5; // al
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  OT::GSUBGPOS *v8; // rax
  unsigned __int64 v9; // rax
  OT::GSUBGPOS *v10; // rbp
  uint8_t v11; // al
  __int64 v12; // rcx
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r14
  OT::GSUBGPOS *p_minor; // r13
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rcx
  OT::GSUBGPOS *v18; // rax
  unsigned __int64 v19; // rax
  const OT::ChainRule *v20; // rdi
  const OT::ChainContextFormat1 *i; // [rsp+8h] [rbp-70h]
  unsigned __int64 v22; // [rsp+10h] [rbp-68h]
  unsigned __int64 v23; // [rsp+18h] [rbp-60h]
  OT::ChainContextCollectGlyphsLookupContext lookup_context; // [rsp+20h] [rbp-58h] BYREF

  v2 = this;
  v3 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v3 )
    v4 = (const OT::Coverage *)((char *)v2 + v3);
  else
    v4 = (const OT::Coverage *)&stru_2B12BF0;
  OT::Coverage::add_coverage<hb_set_t>(v4, c->input);
  lookup_context = off_29C8770;
  v5 = v2->ruleSet.len.v.v[0];
  v6 = v2->ruleSet.len.v.v[1];
  v22 = v6 | ((unsigned __int64)v5 << 8);
  if ( (_DWORD)v22 )
  {
    v7 = 0;
    for ( i = v2; ; LOBYTE(v6) = i->ruleSet.len.v.v[1] )
    {
      v23 = v7;
      if ( (((unsigned __int64)v5 << 8) | (unsigned __int8)v6) <= v7 )
        v8 = &stru_2B12BF0;
      else
        v8 = (OT::GSUBGPOS *)&v2->ruleSet.array[v7];
      v9 = ((unsigned __int64)v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
      v10 = &stru_2B12BF0;
      if ( (_WORD)v9 )
        v10 = (OT::GSUBGPOS *)((char *)v2 + v9);
      v11 = v10->version.major.v.v[0];
      v12 = v10->version.major.v.v[1];
      v13 = v12 | ((unsigned __int64)v10->version.major.v.v[0] << 8);
      if ( (_DWORD)v13 )
      {
        v14 = v13 - 1;
        p_minor = (OT::GSUBGPOS *)&v10->version.minor;
        v16 = 0;
        while ( 1 )
        {
          v17 = ((unsigned __int64)v11 << 8) | (unsigned __int8)v12;
          v18 = p_minor;
          if ( v17 <= v16 )
            v18 = &stru_2B12BF0;
          v19 = ((unsigned __int64)v18->version.major.v.v[0] << 8) | v18->version.major.v.v[1];
          v20 = (const OT::ChainRule *)&stru_2B12BF0;
          if ( (_WORD)v19 )
            v20 = (const OT::ChainRule *)&v10->version.major.v.v[v19];
          OT::ChainRule::collect_glyphs(v20, c, &lookup_context);
          if ( v14 == v16 )
            break;
          ++v16;
          v11 = v10->version.major.v.v[0];
          LOBYTE(v12) = v10->version.major.v.v[1];
          p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
        }
      }
      v7 = v23 + 1;
      v2 = i;
      if ( v23 + 1 == v22 )
        break;
      v5 = i->ruleSet.len.v.v[0];
    }
  }
}


// Address: 0x26e54b0 | Name: _ZNK2OT9ChainRule14collect_glyphsEPNS_27hb_collect_glyphs_context_tERNS_38ChainContextCollectGlyphsLookupContextE
void __fastcall OT::ChainRule::collect_glyphs(
        const OT::ChainRule *this,
        OT::hb_collect_glyphs_context_t *c,
        OT::ChainContextCollectGlyphsLookupContext *lookup_context)
{
  unsigned __int64 v3; // r9
  OT::BEInt<unsigned short,2> *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rbx
  char *v10; // r10
  unsigned __int64 v11; // rax
  int v12; // ebp
  unsigned __int64 v13; // r14
  __int64 v14; // rax
  OT::collect_glyphs_func_t collect; // r15
  hb_set_t *before; // r13
  const void *v17; // r12
  OT::IntType<unsigned short,2> *array; // rbp
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r14
  __int64 v21; // r9
  unsigned int v22; // ebp
  hb_set_t *input; // r13
  const void *v24; // rbx
  __int64 v25; // r12
  const OT::USHORT *v26; // rbp
  hb_set_t *after; // r13
  const void *v28; // r12
  const OT::USHORT *v29; // rbp
  unsigned __int64 v30; // rbx
  __int64 v31; // r14
  uint8_t *v32; // rbx
  __int64 v33; // rbp
  unsigned __int64 v34; // [rsp+8h] [rbp-70h]
  __int64 v35; // [rsp+8h] [rbp-70h]
  unsigned __int64 v36; // [rsp+18h] [rbp-60h]
  OT::ChainContextCollectGlyphsLookupContext *v37; // [rsp+28h] [rbp-50h]
  __int64 v38; // [rsp+30h] [rbp-48h]
  __int64 v39; // [rsp+38h] [rbp-40h]
  int v40; // [rsp+40h] [rbp-38h]

  v3 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v4 = &this->backtrack.len.v + v3;
  v5 = v4[1].v[1];
  v6 = v5 + ((unsigned __int64)v4[1].v[0] << 8);
  v7 = 2 * v6;
  v8 = (_WORD)v6 == 0;
  v9 = 2;
  if ( !v8 )
    v9 = v7;
  v10 = (char *)&v4[1].v[v9];
  v38 = v9;
  v11 = ((unsigned __int64)(unsigned __int8)*v10 << 8) | v4[1].v[v9 + 1];
  v12 = v5 | (this->backtrack.array[v3].v.v[0] << 8);
  v13 = (unsigned __int64)(unsigned __int8)v10[2 * v11 + 2] << 8;
  v36 = v11;
  v14 = (unsigned __int8)v10[2 * v11 + 3];
  collect = lookup_context->funcs.collect;
  v37 = lookup_context;
  if ( (_DWORD)v3 )
  {
    v39 = v14;
    v40 = v5 | (this->backtrack.array[v3].v.v[0] << 8);
    before = c->before;
    v17 = lookup_context->collect_data[0];
    array = this->backtrack.array;
    v34 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
    v19 = v34;
    do
    {
      collect(before, array++, v17);
      --v19;
    }
    while ( v19 );
    lookup_context = v37;
    collect = v37->funcs.collect;
    v3 = v34;
    v12 = v40;
    v14 = v39;
  }
  v20 = v14 | v13;
  v21 = 2 * v3;
  v35 = v21;
  if ( v12 )
  {
    v22 = v12 - 1;
    if ( v22 )
    {
      input = c->input;
      v24 = lookup_context->collect_data[1];
      v25 = v22;
      v26 = (OT::IntType<unsigned short,2> *)((char *)&this->inputX.len + v21);
      do
      {
        collect(input, v26++, v24);
        --v25;
      }
      while ( v25 );
      lookup_context = v37;
      collect = v37->funcs.collect;
    }
  }
  if ( (_DWORD)v36 )
  {
    after = c->after;
    v28 = lookup_context->collect_data[2];
    v29 = (OT::IntType<unsigned short,2> *)((char *)&this->inputX.len + v38 + v35);
    v30 = v36;
    do
    {
      collect(after, v29++, v28);
      --v30;
    }
    while ( v30 );
  }
  if ( (_DWORD)v20 )
  {
    v31 = 4 * v20;
    v33 = 0;
    do
    {
      v32 = &this->lookaheadX.len.v.v[2 * v36 + 1 + v35 + v38];
      OT::hb_collect_glyphs_context_t::recurse(c, (v32[v33 - 1] << 8) | v32[v33]);
      v33 += 4;
    }
    while ( v31 != v33 );
  }
}


// Address: 0x26e56b0 | Name: _ZNK2OT19ChainContextFormat214collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ChainContextFormat2::collect_glyphs(
        const OT::ChainContextFormat2 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  const OT::ChainContextFormat2 *v2; // r14
  unsigned __int64 v3; // rax
  OT::GSUBGPOS *v4; // rbp
  const OT::Coverage *v5; // rdi
  OT::GSUBGPOS *v6; // rax
  OT::GSUBGPOS *v7; // rcx
  uint8_t v8; // al
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  OT::GSUBGPOS *v11; // rax
  unsigned __int64 v12; // rax
  OT::GSUBGPOS *v13; // rbp
  uint8_t v14; // al
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r14
  OT::GSUBGPOS *p_minor; // r13
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rcx
  OT::GSUBGPOS *v21; // rax
  unsigned __int64 v22; // rax
  const OT::ChainRule *v23; // rdi
  const OT::ChainContextFormat2 *i; // [rsp+0h] [rbp-68h]
  unsigned __int64 v25; // [rsp+8h] [rbp-60h]
  unsigned __int64 v26; // [rsp+10h] [rbp-58h]
  OT::ChainContextCollectGlyphsLookupContext lookup_context; // [rsp+18h] [rbp-50h] BYREF

  v2 = this;
  v3 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  v4 = &stru_2B12BF0;
  v5 = (const OT::Coverage *)&stru_2B12BF0;
  if ( (_WORD)v3 )
    v5 = (const OT::Coverage *)&v2->format.v.v[v3];
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  v6 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v2->backtrackClassDef) )
    v6 = (OT::GSUBGPOS *)&v2->format.v.v[((unsigned __int64)v2->backtrackClassDef.v.v[0] << 8)
                                       | v2->backtrackClassDef.v.v[1]];
  v7 = &stru_2B12BF0;
  if ( _byteswap_ushort(*(_WORD *)&v2->inputClassDef) )
    v7 = (OT::GSUBGPOS *)&v2->format.v.v[((unsigned __int64)v2->inputClassDef.v.v[0] << 8) | v2->inputClassDef.v.v[1]];
  if ( _byteswap_ushort(*(_WORD *)&v2->lookaheadClassDef) )
    v4 = (OT::GSUBGPOS *)&v2->format.v.v[((unsigned __int64)v2->lookaheadClassDef.v.v[0] << 8)
                                       | v2->lookaheadClassDef.v.v[1]];
  lookup_context.funcs.collect = OT::collect_class;
  lookup_context.collect_data[0] = v6;
  lookup_context.collect_data[1] = v7;
  lookup_context.collect_data[2] = v4;
  v8 = v2->ruleSet.len.v.v[0];
  v9 = v2->ruleSet.len.v.v[1];
  v25 = v9 | ((unsigned __int64)v8 << 8);
  if ( (_DWORD)v25 )
  {
    v10 = 0;
    for ( i = v2; ; LOBYTE(v9) = i->ruleSet.len.v.v[1] )
    {
      if ( (((unsigned __int64)v8 << 8) | (unsigned __int8)v9) <= v10 )
        v11 = &stru_2B12BF0;
      else
        v11 = (OT::GSUBGPOS *)&v2->ruleSet.array[v10];
      v26 = v10;
      v12 = ((unsigned __int64)v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1];
      v13 = &stru_2B12BF0;
      if ( (_WORD)v12 )
        v13 = (OT::GSUBGPOS *)&v2->format.v.v[v12];
      v14 = v13->version.major.v.v[0];
      v15 = v13->version.major.v.v[1];
      v16 = v15 | ((unsigned __int64)v13->version.major.v.v[0] << 8);
      if ( (_DWORD)v16 )
      {
        v17 = v16 - 1;
        p_minor = (OT::GSUBGPOS *)&v13->version.minor;
        v19 = 0;
        while ( 1 )
        {
          v20 = ((unsigned __int64)v14 << 8) | (unsigned __int8)v15;
          v21 = p_minor;
          if ( v20 <= v19 )
            v21 = &stru_2B12BF0;
          v22 = ((unsigned __int64)v21->version.major.v.v[0] << 8) | v21->version.major.v.v[1];
          v23 = (const OT::ChainRule *)&stru_2B12BF0;
          if ( (_WORD)v22 )
            v23 = (const OT::ChainRule *)&v13->version.major.v.v[v22];
          OT::ChainRule::collect_glyphs(v23, c, &lookup_context);
          if ( v17 == v19 )
            break;
          ++v19;
          v14 = v13->version.major.v.v[0];
          LOBYTE(v15) = v13->version.major.v.v[1];
          p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
        }
      }
      v10 = v26 + 1;
      v2 = i;
      if ( v26 + 1 == v25 )
        break;
      v8 = i->ruleSet.len.v.v[0];
    }
  }
}


// Address: 0x26e58b0 | Name: _ZNK2OT19ChainContextFormat314collect_glyphsEPNS_27hb_collect_glyphs_context_tE
void __fastcall OT::ChainContextFormat3::collect_glyphs(
        const OT::ChainContextFormat3 *this,
        OT::hb_collect_glyphs_context_t *c)
{
  unsigned __int64 v3; // rdx
  bool v4; // zf
  const OT::Coverage *v5; // rdi
  OT::GSUBGPOS *v6; // rax
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v10; // rax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r12
  int v13; // r13d
  hb_set_t *before; // r15
  __int64 v15; // r12
  unsigned __int64 v16; // rbp
  const OT::Coverage *v17; // rdi
  unsigned int v18; // r13d
  hb_set_t *input; // r15
  uint8_t *v20; // rbp
  __int64 v21; // r12
  __int64 v22; // r13
  const OT::Coverage *v23; // rdi
  hb_set_t *after; // r15
  uint8_t *v25; // rbp
  __int64 v26; // rbx
  const OT::Coverage *v27; // rdi
  uint8_t *v28; // rbx
  __int64 v29; // rbp
  unsigned __int64 v30; // [rsp+8h] [rbp-60h]
  unsigned __int64 v31; // [rsp+8h] [rbp-60h]
  __int64 v32; // [rsp+10h] [rbp-58h]
  __int64 v33; // [rsp+10h] [rbp-58h]
  unsigned __int64 v35; // [rsp+28h] [rbp-40h]
  __int64 v36; // [rsp+28h] [rbp-40h]
  __int64 v37; // [rsp+30h] [rbp-38h]

  v3 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v4 = ((this->backtrack.array[v3].v.v[0] << 8) | this->backtrack.array[v3].v.v[1]) == 0;
  v5 = (const OT::Coverage *)&stru_2B12BF0;
  v6 = &stru_2B12BF0;
  if ( !v4 )
    v6 = (OT::GSUBGPOS *)(&this->inputX.len.v + v3);
  v30 = v3;
  v7 = &this->backtrack.array[v3];
  v8 = ((unsigned __int64)v6->version.major.v.v[0] << 8) | v6->version.major.v.v[1];
  if ( (_WORD)v8 )
    v5 = (const OT::Coverage *)&this->format.v.v[v8];
  OT::Coverage::add_coverage<hb_set_t>(v5, c->input);
  v9 = v7->v.v[1];
  v10 = &v7[256 * (unsigned __int64)v7->v.v[0] + v9];
  v32 = v9 + ((unsigned __int64)v7->v.v[0] << 8);
  v11 = ((unsigned __int64)v10[1].v.v[0] << 8) | v10[1].v.v[1];
  v12 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v13 = v9 | (v7->v.v[0] << 8);
  v35 = (unsigned __int64)v10[v11 + 2].v.v[0] << 8;
  v37 = v10[v11 + 2].v.v[1];
  if ( (_DWORD)v12 )
  {
    before = c->before;
    v15 = 2 * v12;
    v16 = 0;
    do
    {
      v17 = (const OT::Coverage *)&stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&this->backtrack.array[v16 / 2]) )
        v17 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)this->backtrack.array[v16 / 2].v.v[0] << 8)
                                                    | this->backtrack.array[v16 / 2].v.v[1]];
      OT::Coverage::add_coverage<hb_set_t>(v17, before);
      v16 += 2LL;
    }
    while ( v15 != v16 );
  }
  v36 = v37 + v35;
  v31 = v30;
  if ( v13 )
  {
    v18 = v13 - 1;
    if ( v18 )
    {
      input = c->input;
      v20 = &this->inputX.array[v31].v.v[1];
      v21 = 2LL * v18;
      v22 = 0;
      do
      {
        v23 = (const OT::Coverage *)&stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&v20[v22 - 1]) )
          v23 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)v20[v22 - 1] << 8) | v20[v22]];
        OT::Coverage::add_coverage<hb_set_t>(v23, input);
        v22 += 2;
      }
      while ( v21 != v22 );
    }
  }
  v33 = v32;
  if ( (_DWORD)v11 )
  {
    after = c->after;
    v25 = &this->inputX.array[v31 + v33].v.v[1];
    v26 = 0;
    do
    {
      v27 = (const OT::Coverage *)&stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&v25[2 * v26 - 1]) )
        v27 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)v25[2 * v26 - 1] << 8) | v25[2 * v26]];
      OT::Coverage::add_coverage<hb_set_t>(v27, after);
      ++v26;
    }
    while ( v11 != v26 );
  }
  if ( (_DWORD)v36 )
  {
    v29 = 0;
    do
    {
      v28 = &this->lookaheadX.array[v11 + v33 + v31].v.v[1];
      OT::hb_collect_glyphs_context_t::recurse(c, (v28[v29 - 1] << 8) | v28[v29]);
      v29 += 4;
    }
    while ( 4 * v36 != v29 );
  }
}


// Address: 0x26e68e0 | Name: _ZNK2OT7Context8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::Context::dispatch<OT::hb_would_apply_context_t>(
        const OT::Context *this,
        OT::hb_would_apply_context_t *c)
{
  int v2; // eax
  OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t result; // al
  unsigned __int64 v4; // r15
  __int64 v5; // r11
  unsigned int v6; // r12d
  OT::GSUBGPOS *v7; // r8
  int v8; // ebx
  int v9; // ecx
  int v10; // r14d
  int v11; // ebp
  int v12; // r13d
  int v13; // ebx
  int v14; // edx
  int v15; // r11d
  int v16; // ebp
  signed int v17; // ecx
  unsigned __int8 *v18; // rcx
  __int64 v19; // [rsp+0h] [rbp-40h]

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 3 )
  {
    v4 = ((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1];
    if ( c->len == (_DWORD)v4 )
    {
      result = 1;
      if ( (unsigned int)v4 < 2 )
        return result;
      v5 = 1;
LABEL_8:
      v6 = c->glyphs[v5];
      v7 = &stru_2B12BF0;
      if ( _byteswap_ushort(*(_WORD *)&this->u.format3.coverageZ[v5]) )
        v7 = (OT::GSUBGPOS *)&this->u.format.v.v[((unsigned __int64)this->u.format1.ruleSet.array[v5].v.v[0] << 8)
                                               | this->u.format1.ruleSet.array[v5].v.v[1]];
      v8 = 0;
      v9 = (unsigned __int16)__ROL2__(*(_WORD *)&v7->version.major, 8);
      if ( (unsigned __int16)v9 == 2 )
      {
        v19 = v5;
        v12 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
LABEL_20:
        v15 = v12 - 1;
        while ( v8 < v12 )
        {
          v16 = v15 + v8;
          v17 = (v15 + v8) / 2;
          if ( ((v7->scriptList.v.v[6 * v17] << 8) | (unsigned int)v7->scriptList.v.v[6 * v17 + 1]) > v6 )
          {
            v12 = (v15 + v8) / 2;
            goto LABEL_20;
          }
          v8 = v17 + 1;
          if ( ((v7->featureList.v.v[6 * v17] << 8) | (unsigned int)v7->featureList.v.v[6 * v17 + 1]) >= v6 )
          {
            if ( (unsigned int)(v16 + 3) < 2 )
              return 0;
            v18 = (unsigned __int8 *)(((v7->version.minor.v.v[0] << 8) | (unsigned int)v7->version.minor.v.v[1]) <= v17
                                    ? &unk_5E68B4
                                    : &v7->scriptList + 3 * (unsigned int)v17);
            v5 = v19;
            v13 = v6 + ((v18[4] << 8) | v18[5]) - ((*v18 << 8) | v18[1]);
LABEL_28:
            if ( v13 == -1 )
              return 0;
            if ( ++v5 < v4 )
              goto LABEL_8;
            return result;
          }
        }
      }
      else if ( v9 == 1 )
      {
        v10 = (v7->version.minor.v.v[0] << 8) | v7->version.minor.v.v[1];
        v11 = 0;
        while ( v11 < v10 )
        {
          v13 = (v10 - 1 + v11) / 2;
          v14 = v6 - ((v7->scriptList.v.v[2 * v13] << 8) | v7->scriptList.v.v[2 * v13 + 1]);
          if ( v14 < 0 )
          {
            v10 = (v10 - 1 + v11) / 2;
          }
          else
          {
            v11 = v13 + 1;
            if ( !v14 )
              goto LABEL_28;
          }
        }
      }
    }
  }
  else
  {
    if ( v2 == 2 )
      return OT::ContextFormat2::would_apply((const OT::ContextFormat2 *)this, c);
    if ( v2 == 1 )
      return OT::ContextFormat1::would_apply((const OT::ContextFormat1 *)this, c);
  }
  return 0;
}


// Address: 0x26e6af0 | Name: _ZNK2OT12ChainContext8dispatchINS_24hb_would_apply_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::ChainContext::dispatch<OT::hb_would_apply_context_t>(
        const OT::ChainContext *this,
        OT::hb_would_apply_context_t *c)
{
  int v3; // eax
  OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t result; // al
  int v5; // eax
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v9; // r10
  const hb_codepoint_t *glyphs; // r13
  unsigned __int64 v11; // r14
  OT::GSUBGPOS *v12; // r11
  unsigned int v13; // r12d
  int v14; // esi
  int v15; // edi
  int v16; // r9d
  int v17; // ebp
  int v18; // r13d
  int v19; // esi
  int v20; // edi
  int v21; // ebp
  int v22; // r10d
  signed int v23; // edi
  unsigned __int8 *v24; // rdi
  const hb_codepoint_t *v25; // [rsp+0h] [rbp-40h]
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v26; // [rsp+8h] [rbp-38h]

  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v3 == 3 )
  {
    v5 = this->u.format1.coverage.v.v[0];
    v6 = this->u.format1.coverage.v.v[1];
    v7 = ((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) + v6;
    v8 = ((unsigned __int64)this->u.format1.ruleSet.len.v.v[2 * v7] << 8) | this->u.format1.ruleSet.len.v.v[2 * v7 + 1];
    if ( (!c->zero_context
       || !((this->u.format1.ruleSet.array[v7 + v8].v.v[0] << 8)
          | this->u.format1.ruleSet.array[v7 + v8].v.v[1]
          | (unsigned int)v6
          | (v5 << 8)))
      && c->len == (_DWORD)v8 )
    {
      result = 1;
      if ( (unsigned int)v8 < 2 )
        return result;
      v9 = &this->u.format3.inputX.array[v7];
      glyphs = c->glyphs;
      v11 = 1;
      v12 = &stru_2B12BF0;
LABEL_10:
      v13 = glyphs[v11];
      if ( _byteswap_ushort(*(_WORD *)&v9[v11 - 1]) )
        v12 = (OT::GSUBGPOS *)&this->u.format.v.v[((unsigned __int64)v9[v11 - 1].v.v[0] << 8) | v9[v11 - 1].v.v[1]];
      v14 = 0;
      v15 = (unsigned __int16)__ROL2__(*(_WORD *)&v12->version.major, 8);
      if ( (unsigned __int16)v15 == 2 )
      {
        v25 = glyphs;
        v26 = v9;
        v18 = (v12->version.minor.v.v[0] << 8) | v12->version.minor.v.v[1];
LABEL_22:
        v21 = v18 - 1;
        while ( v14 < v18 )
        {
          v22 = v14 + v21;
          v23 = (v14 + v21) / 2;
          if ( ((v12->scriptList.v.v[6 * v23] << 8) | (unsigned int)v12->scriptList.v.v[6 * v23 + 1]) > v13 )
          {
            v18 = (v14 + v21) / 2;
            goto LABEL_22;
          }
          v14 = v23 + 1;
          if ( ((v12->featureList.v.v[6 * v23] << 8) | (unsigned int)v12->featureList.v.v[6 * v23 + 1]) >= v13 )
          {
            if ( (unsigned int)(v22 + 3) < 2 )
              return 0;
            v24 = (unsigned __int8 *)(((v12->version.minor.v.v[0] << 8) | (unsigned int)v12->version.minor.v.v[1]) <= v23
                                    ? &unk_5E68B4
                                    : &v12->scriptList + 3 * (unsigned int)v23);
            v9 = v26;
            glyphs = v25;
            v19 = v13 + ((v24[4] << 8) | v24[5]) - ((*v24 << 8) | v24[1]);
LABEL_30:
            if ( v19 == -1 )
              return 0;
            ++v11;
            v12 = &stru_2B12BF0;
            if ( v11 < v8 )
              goto LABEL_10;
            return result;
          }
        }
      }
      else if ( v15 == 1 )
      {
        v16 = (v12->version.minor.v.v[0] << 8) | v12->version.minor.v.v[1];
        v17 = 0;
        while ( v17 < v16 )
        {
          v19 = (v16 - 1 + v17) / 2;
          v20 = v13 - ((v12->scriptList.v.v[2 * v19] << 8) | v12->scriptList.v.v[2 * v19 + 1]);
          if ( v20 < 0 )
          {
            v16 = (v16 - 1 + v17) / 2;
          }
          else
          {
            v17 = v19 + 1;
            if ( !v20 )
              goto LABEL_30;
          }
        }
      }
    }
  }
  else
  {
    if ( v3 == 2 )
      return OT::ChainContextFormat2::would_apply((const OT::ChainContextFormat2 *)this, c);
    if ( v3 == 1 )
      return OT::hb_would_apply_context_t::dispatch<OT::ChainContextFormat1>(c, (const OT::ChainContextFormat1 *)this);
  }
  return 0;
}


// Address: 0x26e7170 | Name: _ZNK2OT14ContextFormat111would_applyEPNS_24hb_would_apply_context_tE
bool __fastcall OT::ContextFormat1::would_apply(const OT::ContextFormat1 *this, OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // r11
  const hb_codepoint_t *glyphs; // r8
  unsigned int v4; // r10d
  int v5; // eax
  int v6; // r9d
  int v7; // eax
  int v8; // r12d
  int v9; // r14d
  signed int v10; // edx
  int v11; // ebx
  int v12; // r15d
  int v13; // ebp
  signed int v14; // ecx
  unsigned __int8 *v15; // rax
  OT::GSUBGPOS *v16; // rax
  unsigned __int64 v17; // rax
  OT::GSUBGPOS *v18; // rdi
  unsigned __int64 v19; // r11
  unsigned int len; // r10d
  unsigned __int64 v21; // rcx
  OT::GSUBGPOS *v22; // rax
  unsigned __int64 v23; // rax
  OT::GSUBGPOS *v24; // rsi
  unsigned __int64 v25; // rbx
  bool result; // al
  __int64 v27; // r14

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  glyphs = c->glyphs;
  v4 = *glyphs;
  v5 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v5 == 2 )
  {
    v8 = 0;
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_13:
    v12 = v9 - 1;
    while ( v8 < v9 )
    {
      v13 = v12 + v8;
      v14 = (v12 + v8) / 2;
      if ( ((v2->scriptList.v.v[6 * v14] << 8) | (unsigned int)v2->scriptList.v.v[6 * v14 + 1]) > v4 )
      {
        v9 = (v12 + v8) / 2;
        goto LABEL_13;
      }
      v8 = v14 + 1;
      if ( ((v2->featureList.v.v[6 * v14] << 8) | (unsigned int)v2->featureList.v.v[6 * v14 + 1]) >= v4 )
      {
        v10 = -1;
        if ( (unsigned int)(v13 + 3) >= 2 )
        {
          if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v14 )
            v15 = (unsigned __int8 *)&unk_5E68B4;
          else
            v15 = &v2->scriptList.v.v[6 * v14];
          v10 = v4 + ((v15[4] << 8) | v15[5]) - ((*v15 << 8) | v15[1]);
        }
        goto LABEL_22;
      }
    }
  }
  else if ( v5 == 1 )
  {
    v6 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v7 = 0;
    while ( v7 < v6 )
    {
      v10 = (v6 - 1 + v7) / 2;
      v11 = v4 - ((v2->scriptList.v.v[2 * v10] << 8) | v2->scriptList.v.v[2 * v10 + 1]);
      if ( v11 < 0 )
      {
        v6 = (v6 - 1 + v7) / 2;
      }
      else
      {
        v7 = v10 + 1;
        if ( !v11 )
          goto LABEL_22;
      }
    }
  }
  v10 = -1;
LABEL_22:
  if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v10 )
    v16 = &stru_2B12BF0;
  else
    v16 = (OT::GSUBGPOS *)&this->ruleSet.array[v10];
  v17 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
  if ( (_WORD)v17 )
    v18 = (OT::GSUBGPOS *)((char *)this + v17);
  else
    v18 = &stru_2B12BF0;
  v19 = ((unsigned __int64)v18->version.major.v.v[0] << 8) | v18->version.major.v.v[1];
  if ( (_DWORD)v19 )
  {
    len = c->len;
    v21 = 0;
    do
    {
      if ( v19 <= v21 )
        v22 = &stru_2B12BF0;
      else
        v22 = (OT::GSUBGPOS *)(&v18->version.minor.v + v21);
      v23 = ((unsigned __int64)v22->version.major.v.v[0] << 8) | v22->version.major.v.v[1];
      v24 = &stru_2B12BF0;
      if ( (_WORD)v23 )
        v24 = (OT::GSUBGPOS *)((char *)v18 + v23);
      v25 = ((unsigned __int64)v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
      if ( len == (_DWORD)v25 )
      {
        result = 1;
        if ( _byteswap_ushort(*(_WORD *)&v24->version.major) < 2u )
          return result;
        v27 = 1;
        while ( ((v24->version.minor.v.v[2 * v27] << 8) | v24->version.minor.v.v[2 * v27 + 1]) == glyphs[v27] )
        {
          if ( ++v27 >= v25 )
            return result;
        }
      }
      ++v21;
    }
    while ( v21 < v19 );
  }
  return 0;
}


// Address: 0x26e7400 | Name: _ZNK2OT14ContextFormat211would_applyEPNS_24hb_would_apply_context_tE
bool __fastcall OT::ContextFormat2::would_apply(const OT::ContextFormat2 *this, OT::hb_would_apply_context_t *c)
{
  OT::GSUBGPOS *v2; // rcx
  const hb_codepoint_t *glyphs; // r9
  unsigned int v4; // r11d
  int v5; // r10d
  unsigned int v6; // r14d
  unsigned int v7; // r11d
  int v8; // r15d
  int v9; // r10d
  int v10; // r9d
  int v11; // edx
  signed int v12; // ebx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v13; // rax
  OT::GSUBGPOS *v14; // rax
  unsigned __int64 v15; // rax
  OT::GSUBGPOS *v16; // rdi
  unsigned __int64 v17; // r11
  unsigned int len; // r14d
  unsigned __int64 v19; // r13
  OT::GSUBGPOS *v20; // rax
  unsigned __int64 v21; // rax
  OT::GSUBGPOS *v22; // rsi
  unsigned __int64 v23; // rcx
  bool result; // al
  __int64 v25; // rbx
  unsigned int v26; // edx
  int v27; // ebp
  unsigned int v28; // edx
  int v29; // eax
  int v30; // ebp
  int v31; // r11d
  int v32; // r9d
  int v33; // r10d
  int v34; // r14d
  signed int v35; // r8d
  bool v36; // cf
  unsigned __int8 *v37; // rdx
  int v38; // [rsp+0h] [rbp-74h]
  unsigned __int8 *v39; // [rsp+4h] [rbp-70h]
  const hb_codepoint_t *v40; // [rsp+Ch] [rbp-68h]
  unsigned int v41; // [rsp+18h] [rbp-5Ch]
  unsigned __int64 v42; // [rsp+1Ch] [rbp-58h]
  OT::GSUBGPOS *v43; // [rsp+24h] [rbp-50h]
  __int64 v44; // [rsp+3Ch] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&this->classDef) )
    v2 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->classDef.v.v[0] << 8) | this->classDef.v.v[1]];
  else
    v2 = &stru_2B12BF0;
  glyphs = c->glyphs;
  v4 = *glyphs;
  v5 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  v40 = glyphs;
  v38 = v5;
  v39 = (unsigned __int8 *)v2;
  if ( v5 == 2 )
  {
    v8 = 0;
    v9 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_9:
    v10 = v9 - 1;
    while ( 1 )
    {
      v6 = 0;
      if ( v8 >= v9 )
        break;
      v11 = v10 + v8;
      v12 = (v10 + v8) / 2;
      if ( ((v2->scriptList.v.v[6 * v12] << 8) | (unsigned int)v2->scriptList.v.v[6 * v12 + 1]) > v4 )
      {
        v9 = (v10 + v8) / 2;
        goto LABEL_9;
      }
      v8 = v12 + 1;
      if ( ((v2->featureList.v.v[6 * v12] << 8) | (unsigned int)v2->featureList.v.v[6 * v12 + 1]) >= v4 )
      {
        glyphs = c->glyphs;
        v5 = 2;
        if ( (unsigned int)(v11 + 3) < 2 )
          goto LABEL_18;
        if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v12 )
          v13 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
        else
          v13 = &v2->scriptList + 3 * (unsigned int)v12;
        v6 = (v13[2].v.v[0] << 8) | v13[2].v.v[1];
        break;
      }
    }
    glyphs = c->glyphs;
    v5 = 2;
  }
  else
  {
    v6 = 0;
    if ( v5 == 1 )
    {
      v7 = v4 - ((v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1]);
      if ( v7 < ((v2->scriptList.v.v[0] << 8) | (unsigned int)v2->scriptList.v.v[1]) )
        v6 = (v2->featureList.v.v[2 * v7] << 8) | v2->featureList.v.v[2 * v7 + 1];
    }
  }
LABEL_18:
  if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v6 )
    v14 = &stru_2B12BF0;
  else
    v14 = (OT::GSUBGPOS *)&this->ruleSet.array[v6];
  v15 = ((unsigned __int64)v14->version.major.v.v[0] << 8) | v14->version.major.v.v[1];
  if ( (_WORD)v15 )
    v16 = (OT::GSUBGPOS *)&this->format.v.v[v15];
  else
    v16 = &stru_2B12BF0;
  v17 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
  if ( !(_DWORD)v17 )
    return 0;
  len = c->len;
  v19 = 0;
  v43 = v16;
  v42 = ((unsigned __int64)v16->version.major.v.v[0] << 8) | v16->version.major.v.v[1];
  v41 = len;
  while ( 1 )
  {
    if ( v17 <= v19 )
      v20 = &stru_2B12BF0;
    else
      v20 = (OT::GSUBGPOS *)(&v16->version.minor.v + v19);
    v21 = ((unsigned __int64)v20->version.major.v.v[0] << 8) | v20->version.major.v.v[1];
    v22 = &stru_2B12BF0;
    if ( (_WORD)v21 )
      v22 = (OT::GSUBGPOS *)((char *)v16 + v21);
    v23 = ((unsigned __int64)v22->version.major.v.v[0] << 8) | v22->version.major.v.v[1];
    if ( len == (_DWORD)v23 )
      break;
LABEL_52:
    if ( ++v19 >= v17 )
      return 0;
  }
  result = 1;
  if ( _byteswap_ushort(*(_WORD *)&v22->version.major) >= 2u )
  {
    v25 = 1;
    do
    {
      v26 = glyphs[v25];
      v44 = v25;
      if ( v5 == 2 )
      {
        v31 = 0;
        v32 = (v39[2] << 8) | v39[3];
LABEL_38:
        v33 = v32 - 1;
        do
        {
          v27 = 0;
          if ( v31 >= v32 )
          {
            v16 = v43;
            glyphs = v40;
            v5 = v38;
            v17 = v42;
            len = v41;
            goto LABEL_48;
          }
          v34 = v33 + v31;
          v35 = (v33 + v31) / 2;
          if ( ((v39[6 * v35 + 4] << 8) | (unsigned int)v39[6 * v35 + 5]) > v26 )
          {
            v32 = (v33 + v31) / 2;
            goto LABEL_38;
          }
          v31 = v35 + 1;
        }
        while ( ((v39[6 * v35 + 6] << 8) | (unsigned int)v39[6 * v35 + 7]) < v26 );
        v36 = (unsigned int)(v34 + 3) < 2;
        v16 = v43;
        glyphs = v40;
        v5 = v38;
        v17 = v42;
        len = v41;
        if ( v36 )
          goto LABEL_48;
        if ( ((v39[2] << 8) | (unsigned int)v39[3]) <= v35 )
          v37 = (unsigned __int8 *)&unk_5E68B4;
        else
          v37 = &v39[6 * v35 + 4];
        v29 = v37[4] << 8;
        v30 = v37[5];
      }
      else
      {
        v27 = 0;
        if ( v5 != 1 )
          goto LABEL_48;
        v28 = v26 - ((v39[2] << 8) | v39[3]);
        if ( v28 >= ((v39[4] << 8) | (unsigned int)v39[5]) )
          goto LABEL_48;
        v29 = v39[2 * v28 + 6] << 8;
        v30 = v39[2 * v28 + 7];
      }
      v27 = v29 | v30;
LABEL_48:
      if ( v27 != ((v22->version.minor.v.v[2 * v25] << 8) | v22->version.minor.v.v[2 * v25 + 1]) )
        goto LABEL_52;
      ++v25;
      result = 1;
    }
    while ( v44 + 1 < v23 );
  }
  return result;
}


// Address: 0x26e7830 | Name: _ZN2OT24hb_would_apply_context_t8dispatchINS_19ChainContextFormat1EEEbRKT_
OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t __fastcall OT::hb_would_apply_context_t::dispatch<OT::ChainContextFormat1>(
        OT::hb_would_apply_context_t *this,
        const OT::ChainContextFormat1 *obj)
{
  OT::GSUBGPOS *v2; // r15
  unsigned int v3; // r9d
  int v4; // eax
  int v5; // r11d
  int v6; // eax
  int v7; // r12d
  int v8; // r11d
  signed int v9; // ecx
  int v10; // ebp
  int v11; // r14d
  int v12; // ebp
  signed int v13; // ebx
  unsigned __int8 *v14; // rax
  OT::GSUBGPOS *v15; // rax
  unsigned __int64 v16; // rax
  OT::GSUBGPOS *v17; // rsi
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r15
  OT::GSUBGPOS *v20; // rax
  unsigned __int64 v21; // rax
  OT::GSUBGPOS *v22; // rdx
  __int64 v23; // r12
  __int64 v24; // r13
  unsigned __int64 v25; // rbx
  __int64 v26; // rbp
  OT::hb_dispatch_context_t<OT::hb_would_apply_context_t,bool,0>::return_t result; // al
  __int64 v28; // r8
  __int64 v29; // rdx
  const hb_codepoint_t *glyphs; // [rsp+0h] [rbp-38h]

  if ( _byteswap_ushort(*(_WORD *)&obj->coverage) )
    v2 = (OT::GSUBGPOS *)((char *)obj + (((unsigned __int64)obj->coverage.v.v[0] << 8) | obj->coverage.v.v[1]));
  else
    v2 = &stru_2B12BF0;
  glyphs = this->glyphs;
  v3 = *glyphs;
  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&v2->version.major, 8);
  if ( (unsigned __int16)v4 == 2 )
  {
    v7 = 0;
    v8 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
LABEL_13:
    v11 = v8 - 1;
    while ( v7 < v8 )
    {
      v12 = v11 + v7;
      v13 = (v11 + v7) / 2;
      if ( ((v2->scriptList.v.v[6 * v13] << 8) | (unsigned int)v2->scriptList.v.v[6 * v13 + 1]) > v3 )
      {
        v8 = (v11 + v7) / 2;
        goto LABEL_13;
      }
      v7 = v13 + 1;
      if ( ((v2->featureList.v.v[6 * v13] << 8) | (unsigned int)v2->featureList.v.v[6 * v13 + 1]) >= v3 )
      {
        v9 = -1;
        if ( (unsigned int)(v12 + 3) >= 2 )
        {
          if ( ((v2->version.minor.v.v[0] << 8) | (unsigned int)v2->version.minor.v.v[1]) <= v13 )
            v14 = (unsigned __int8 *)&unk_5E68B4;
          else
            v14 = &v2->scriptList.v.v[6 * v13];
          v9 = v3 + ((v14[4] << 8) | v14[5]) - ((*v14 << 8) | v14[1]);
        }
        goto LABEL_22;
      }
    }
  }
  else if ( v4 == 1 )
  {
    v5 = (v2->version.minor.v.v[0] << 8) | v2->version.minor.v.v[1];
    v6 = 0;
    while ( v6 < v5 )
    {
      v9 = (v5 - 1 + v6) / 2;
      v10 = v3 - ((v2->scriptList.v.v[2 * v9] << 8) | v2->scriptList.v.v[2 * v9 + 1]);
      if ( v10 < 0 )
      {
        v5 = (v5 - 1 + v6) / 2;
      }
      else
      {
        v6 = v9 + 1;
        if ( !v10 )
          goto LABEL_22;
      }
    }
  }
  v9 = -1;
LABEL_22:
  if ( ((obj->ruleSet.len.v.v[0] << 8) | (unsigned int)obj->ruleSet.len.v.v[1]) <= v9 )
    v15 = &stru_2B12BF0;
  else
    v15 = (OT::GSUBGPOS *)&obj->ruleSet.array[v9];
  v16 = ((unsigned __int64)v15->version.major.v.v[0] << 8) | v15->version.major.v.v[1];
  if ( (_WORD)v16 )
    v17 = (OT::GSUBGPOS *)((char *)obj + v16);
  else
    v17 = &stru_2B12BF0;
  v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
  if ( (_DWORD)v18 )
  {
    v19 = 0;
    do
    {
      if ( v18 <= v19 )
        v20 = &stru_2B12BF0;
      else
        v20 = (OT::GSUBGPOS *)(&v17->version.minor.v + v19);
      v21 = ((unsigned __int64)v20->version.major.v.v[0] << 8) | v20->version.major.v.v[1];
      v22 = &stru_2B12BF0;
      if ( (_WORD)v21 )
        v22 = (OT::GSUBGPOS *)((char *)v17 + v21);
      v23 = v22->version.major.v.v[1];
      v24 = v23 + ((unsigned __int64)v22->version.major.v.v[0] << 8);
      v25 = ((unsigned __int64)v22->version.minor.v.v[2 * v24] << 8) | v22->version.minor.v.v[2 * v24 + 1];
      v26 = 2 * v25;
      if ( !_byteswap_ushort(*((_WORD *)&v22->version.minor + v24)) )
        v26 = 2;
      if ( (!this->zero_context
         || !((v22->version.minor.v.v[2 * v24 + v26] << 8)
            | v22->version.minor.v.v[2 * v24 + 1 + v26]
            | (unsigned int)v23
            | (v22->version.major.v.v[0] << 8)))
        && this->len == (_DWORD)v25 )
      {
        result = 1;
        if ( (unsigned int)v25 < 2 )
          return result;
        v28 = (__int64)(&v22->scriptList + v24);
        v29 = 1;
        while ( ((*(unsigned __int8 *)(v28 + 2 * v29 - 2) << 8) | *(unsigned __int8 *)(v28 + 2 * v29 - 1)) == glyphs[v29] )
        {
          if ( ++v29 >= v25 )
            return result;
        }
      }
      ++v19;
    }
    while ( v19 < v18 );
  }
  return 0;
}


// Address: 0x26e7b30 | Name: _ZNK2OT19ChainContextFormat211would_applyEPNS_24hb_would_apply_context_tE
bool __fastcall OT::ChainContextFormat2::would_apply(
        const OT::ChainContextFormat2 *this,
        OT::hb_would_apply_context_t *c)
{
  OT::hb_would_apply_context_t *v2; // r12
  OT::GSUBGPOS *v3; // r15
  const hb_codepoint_t *glyphs; // r9
  unsigned int v5; // r11d
  int v6; // r10d
  unsigned int v7; // eax
  unsigned int v8; // r11d
  int v9; // esi
  int v10; // r9d
  int v11; // r10d
  int v12; // ebp
  signed int v13; // ebx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v14; // rax
  OT::GSUBGPOS *v15; // rax
  unsigned __int64 v16; // rax
  OT::GSUBGPOS *v17; // rdi
  unsigned __int64 v18; // r14
  bool zero_context; // r15
  unsigned __int64 v20; // r13
  OT::GSUBGPOS *v21; // rax
  unsigned __int64 v22; // rax
  OT::GSUBGPOS *v23; // rbp
  __int64 v24; // r8
  __int64 v25; // rsi
  unsigned __int64 v26; // r11
  __int64 v27; // rbx
  bool result; // al
  __int64 v29; // rbp
  unsigned int v30; // r8d
  int v31; // r15d
  unsigned int v32; // r8d
  int v33; // esi
  int v34; // r12d
  int v35; // r9d
  int v36; // r10d
  signed int v37; // r14d
  bool v38; // cf
  unsigned __int8 *v39; // rsi
  bool v40; // zf
  bool v41; // [rsp+1h] [rbp-6Dh]
  int v42; // [rsp+2h] [rbp-6Ch]
  const hb_codepoint_t *v43; // [rsp+6h] [rbp-68h]
  unsigned __int8 *v44; // [rsp+Eh] [rbp-60h]
  OT::GSUBGPOS *v46; // [rsp+26h] [rbp-48h]
  unsigned __int64 v47; // [rsp+2Eh] [rbp-40h]
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v48; // [rsp+36h] [rbp-38h]

  v2 = c;
  if ( _byteswap_ushort(*(_WORD *)&this->inputClassDef) )
    v3 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->inputClassDef.v.v[0] << 8)
                                         | this->inputClassDef.v.v[1]];
  else
    v3 = &stru_2B12BF0;
  glyphs = c->glyphs;
  v5 = *glyphs;
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
  v43 = glyphs;
  v42 = v6;
  if ( v6 == 2 )
  {
    v9 = 0;
    v10 = (v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
LABEL_9:
    v11 = v10 - 1;
    while ( 1 )
    {
      v7 = 0;
      if ( v9 >= v10 )
        break;
      v12 = v11 + v9;
      v13 = (v11 + v9) / 2;
      if ( ((v3->scriptList.v.v[6 * v13] << 8) | (unsigned int)v3->scriptList.v.v[6 * v13 + 1]) > v5 )
      {
        v10 = (v11 + v9) / 2;
        goto LABEL_9;
      }
      v9 = v13 + 1;
      if ( ((v3->featureList.v.v[6 * v13] << 8) | (unsigned int)v3->featureList.v.v[6 * v13 + 1]) >= v5 )
      {
        glyphs = v43;
        v6 = 2;
        if ( (unsigned int)(v12 + 3) < 2 )
          goto LABEL_18;
        if ( ((v3->version.minor.v.v[0] << 8) | (unsigned int)v3->version.minor.v.v[1]) <= v13 )
          v14 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
        else
          v14 = &v3->scriptList + 3 * (unsigned int)v13;
        v7 = (v14[2].v.v[0] << 8) | v14[2].v.v[1];
        v2 = c;
        break;
      }
    }
    glyphs = v43;
    v6 = 2;
  }
  else
  {
    v7 = 0;
    if ( v6 == 1 )
    {
      v8 = v5 - ((v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1]);
      if ( v8 < ((v3->scriptList.v.v[0] << 8) | (unsigned int)v3->scriptList.v.v[1]) )
        v7 = (v3->featureList.v.v[2 * v8] << 8) | v3->featureList.v.v[2 * v8 + 1];
    }
  }
LABEL_18:
  if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v7 )
    v15 = &stru_2B12BF0;
  else
    v15 = (OT::GSUBGPOS *)&this->ruleSet.array[v7];
  v16 = ((unsigned __int64)v15->version.major.v.v[0] << 8) | v15->version.major.v.v[1];
  if ( (_WORD)v16 )
    v17 = (OT::GSUBGPOS *)&this->format.v.v[v16];
  else
    v17 = &stru_2B12BF0;
  v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
  if ( (_DWORD)v18 )
  {
    v44 = (unsigned __int8 *)v3;
    zero_context = v2->zero_context;
    v20 = 0;
    v47 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
    v41 = zero_context;
    v46 = v17;
    do
    {
      if ( v18 <= v20 )
        v21 = &stru_2B12BF0;
      else
        v21 = (OT::GSUBGPOS *)(&v17->version.minor.v + v20);
      v22 = ((unsigned __int64)v21->version.major.v.v[0] << 8) | v21->version.major.v.v[1];
      v23 = &stru_2B12BF0;
      if ( (_WORD)v22 )
        v23 = (OT::GSUBGPOS *)((char *)v17 + v22);
      v24 = v23->version.major.v.v[1];
      v25 = v24 + ((unsigned __int64)v23->version.major.v.v[0] << 8);
      v26 = ((unsigned __int64)v23->version.minor.v.v[2 * v25] << 8) | v23->version.minor.v.v[2 * v25 + 1];
      v27 = 2 * v26;
      if ( !_byteswap_ushort(*((_WORD *)&v23->version.minor + v25)) )
        v27 = 2;
      if ( (!zero_context
         || !((v23->version.minor.v.v[2 * v25 + v27] << 8)
            | v23->version.minor.v.v[2 * v25 + 1 + v27]
            | (unsigned int)v24
            | (v23->version.major.v.v[0] << 8)))
        && v2->len == (_DWORD)v26 )
      {
        result = 1;
        if ( (unsigned int)v26 < 2 )
          return result;
        v48 = &v23->scriptList + v25;
        v29 = 1;
        while ( 1 )
        {
          v30 = glyphs[v29];
          if ( v6 == 2 )
          {
            v33 = 0;
            v34 = (v44[2] << 8) | v44[3];
LABEL_42:
            v35 = v34 - 1;
            do
            {
              v31 = 0;
              if ( v33 >= v34 )
              {
                v2 = c;
                v17 = v46;
                glyphs = v43;
                v6 = v42;
                goto LABEL_51;
              }
              v36 = v35 + v33;
              v37 = (v35 + v33) / 2;
              if ( ((v44[6 * v37 + 4] << 8) | (unsigned int)v44[6 * v37 + 5]) > v30 )
              {
                v34 = (v35 + v33) / 2;
                goto LABEL_42;
              }
              v33 = v37 + 1;
            }
            while ( ((v44[6 * v37 + 6] << 8) | (unsigned int)v44[6 * v37 + 7]) < v30 );
            v38 = (unsigned int)(v36 + 3) < 2;
            v2 = c;
            v17 = v46;
            glyphs = v43;
            v6 = v42;
            if ( !v38 )
            {
              if ( ((v44[2] << 8) | (unsigned int)v44[3]) <= v37 )
                v39 = (unsigned __int8 *)&unk_5E68B4;
              else
                v39 = &v44[6 * v37 + 4];
              v31 = (v39[4] << 8) | v39[5];
            }
          }
          else
          {
            v31 = 0;
            if ( v6 == 1 )
            {
              v32 = v30 - ((v44[2] << 8) | v44[3]);
              if ( v32 < ((v44[4] << 8) | (unsigned int)v44[5]) )
                v31 = (v44[2 * v32 + 6] << 8) | v44[2 * v32 + 7];
            }
          }
LABEL_51:
          v40 = v31 == ((v48[v29 - 1].v.v[0] << 8) | v48[v29 - 1].v.v[1]);
          v18 = v47;
          zero_context = v41;
          if ( !v40 )
            break;
          if ( ++v29 >= v26 )
            return result;
        }
      }
      ++v20;
    }
    while ( v20 < v18 );
  }
  return 0;
}


// Address: 0x26e8240 | Name: _ZNK2OT7Context8dispatchINS_20hb_closure_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_closure_context_t,const _hb_void_t *,0>::return_t __fastcall OT::Context::dispatch<OT::hb_closure_context_t>(
        const OT::Context *this,
        OT::hb_closure_context_t *c)
{
  int v4; // eax
  const OT::Context *v5; // r15
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rbp
  OT::GSUBGPOS *v8; // rax
  OT::GSUBGPOS *v9; // rcx
  hb_set_t *glyphs; // rax
  int v11; // ecx
  unsigned __int64 v12; // r8
  unsigned __int64 i; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // esi
  unsigned int v16; // edi
  hb_set_t::elt_t v17; // ecx
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // eax
  unsigned __int64 v22; // rax
  const OT::RuleSet *v23; // rdi
  OT::ContextClosureLookupContext v25; // [rsp+0h] [rbp-48h] BYREF

  v4 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v4 == 3 )
  {
    OT::ContextFormat3::closure((const OT::ContextFormat3 *)this, c);
  }
  else if ( v4 == 2 )
  {
    OT::ContextFormat2::closure((const OT::ContextFormat2 *)this, c);
  }
  else if ( v4 == 1 )
  {
    v5 = _byteswap_ushort(*(_WORD *)&this->u.format1.coverage)
       ? (const OT::Context *)((char *)this
                             + (((unsigned __int64)this->u.format1.coverage.v.v[0] << 8)
                              | this->u.format1.coverage.v.v[1]))
       : (const OT::Context *)&stru_2B12BF0;
    v25 = *(OT::ContextClosureLookupContext *)&off_29C8790;
    v6 = ((unsigned __int64)this->u.format1.ruleSet.len.v.v[0] << 8) | this->u.format1.ruleSet.len.v.v[1];
    if ( (_DWORD)v6 )
    {
      v7 = 0;
      do
      {
        glyphs = c->glyphs;
        v11 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->u.format, 8);
        if ( (unsigned __int16)v11 == 1 )
        {
          if ( ((v5->u.format1.coverage.v.v[0] << 8) | (unsigned int)v5->u.format1.coverage.v.v[1]) <= (unsigned int)v7 )
            v9 = &stru_2B12BF0;
          else
            v9 = (OT::GSUBGPOS *)(&v5->u.format3.lookupCount.v + v7);
          v19 = v9->version.major.v.v[0];
          v20 = v9->version.major.v.v[1];
          v21 = *(hb_set_t::elt_t *)((char *)glyphs->elts + (((v20 | (v19 << 8)) >> 3) & 0x1FFC));
          if ( _bittest(&v21, v20) )
          {
LABEL_26:
            if ( (((unsigned __int64)this->u.format1.ruleSet.len.v.v[0] << 8) | this->u.format1.ruleSet.len.v.v[1]) <= v7 )
              v8 = &stru_2B12BF0;
            else
              v8 = (OT::GSUBGPOS *)&this->u.format3.coverageZ[v7];
            v22 = ((unsigned __int64)v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
            v23 = (const OT::RuleSet *)&stru_2B12BF0;
            if ( (_WORD)v22 )
              v23 = (const OT::RuleSet *)&this->u.format.v.v[v22];
            OT::RuleSet::closure(v23, c, &v25);
          }
        }
        else if ( v11 == 2 )
        {
          v12 = ((unsigned __int64)v5->u.format1.coverage.v.v[0] << 8) | v5->u.format1.coverage.v.v[1];
          if ( (_DWORD)v12 )
          {
            for ( i = 0; i < v12; ++i )
            {
              v14 = (v5->u.format2.ruleSet.array[3 * i].v.v[0] << 8) | v5->u.format2.ruleSet.array[3 * i].v.v[1];
              if ( v14 > (unsigned int)v7 )
                break;
              v15 = (v5->u.format1.ruleSet.array[3 * i].v.v[0] << 8) | v5->u.format1.ruleSet.array[3 * i].v.v[1];
              v16 = (v5->u.format1.ruleSet.len.v.v[6 * i] << 8) | v5->u.format1.ruleSet.len.v.v[6 * i + 1];
              if ( v15 >= v16 && v15 + v14 - v16 > (unsigned int)v7 )
              {
                do
                {
                  v17 = glyphs->elts[v16 >> 5];
                  if ( _bittest((const int *)&v17, v16) )
                    goto LABEL_26;
                }
                while ( v16++ < v15 );
              }
            }
          }
        }
        ++v7;
      }
      while ( v7 != v6 );
    }
  }
  return 0;
}


// Address: 0x26e93c0 | Name: _ZNK2OT7RuleSet7closureEPNS_20hb_closure_context_tERNS_27ContextClosureLookupContextE
void __fastcall OT::RuleSet::closure(
        const OT::RuleSet *this,
        OT::hb_closure_context_t *c,
        OT::ContextClosureLookupContext *lookup_context)
{
  uint8_t v3; // al
  __int64 v4; // rcx
  unsigned __int64 v6; // r14
  OT::GSUBGPOS *v7; // rax
  unsigned __int64 v8; // rax
  OT::GSUBGPOS *v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r13
  unsigned int v13; // eax
  OT::intersects_func_t intersects; // r8
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *p_scriptList; // rsi
  bool (*v16)(hb_set_t *, const OT::USHORT *, const void *); // rbx
  __int64 v17; // r13
  unsigned int nesting_level_left; // eax
  __int64 v19; // r13
  __int64 v20; // rbx
  OT::hb_closure_context_t::recurse_func_t recurse_func; // rcx
  __int64 v22; // rsi
  unsigned __int64 v23; // [rsp+8h] [rbp-70h]
  unsigned __int64 v24; // [rsp+18h] [rbp-60h]
  __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  const OT::RuleSet *i; // [rsp+38h] [rbp-40h]
  unsigned __int64 v29; // [rsp+40h] [rbp-38h]

  v3 = this->rule.len.v.v[0];
  v4 = this->rule.len.v.v[1];
  v29 = v4 | ((unsigned __int64)this->rule.len.v.v[0] << 8);
  if ( (_DWORD)v29 )
  {
    v6 = 0;
    for ( i = this; ; LOBYTE(v4) = i->rule.len.v.v[1] )
    {
      if ( (((unsigned __int64)v3 << 8) | (unsigned __int8)v4) <= v6 )
        v7 = &stru_2B12BF0;
      else
        v7 = (OT::GSUBGPOS *)&this->rule.array[v6];
      v8 = ((unsigned __int64)v7->version.major.v.v[0] << 8) | v7->version.major.v.v[1];
      v9 = &stru_2B12BF0;
      if ( (_WORD)v8 )
        v9 = (OT::GSUBGPOS *)&this->rule.len.v.v[v8];
      v10 = _byteswap_ushort(*(_WORD *)&v9->version.major)
          ? 2 * ((v9->version.major.v.v[0] << 8) | (unsigned int)v9->version.major.v.v[1]) - 2
          : 0LL;
      v11 = v9->version.minor.v.v[0];
      v12 = v9->version.minor.v.v[1];
      if ( _byteswap_ushort(*(_WORD *)&v9->version.major)
        && (v13 = _byteswap_ushort(*(_WORD *)&v9->version.major) - 1) != 0 )
      {
        intersects = lookup_context->funcs.intersects;
        v24 = v13;
        p_scriptList = &v9->scriptList;
        v23 = 0;
        v25 = v9->version.minor.v.v[0];
        v27 = v10;
        while ( 1 )
        {
          v16 = intersects;
          v10 = v27;
          if ( !((unsigned __int8 (__fastcall *)(hb_set_t *))intersects)(c->glyphs) )
            break;
          ++p_scriptList;
          ++v23;
          intersects = v16;
          v11 = v25;
          if ( v23 >= v24 )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v17 = (v11 << 8) | v12;
        if ( (_DWORD)v17 )
        {
          nesting_level_left = c->nesting_level_left;
          v19 = 4 * v17;
          v20 = 0;
          do
          {
            if ( nesting_level_left )
            {
              recurse_func = c->recurse_func;
              if ( recurse_func )
              {
                v22 = (v9->featureList.v.v[v10 + v20] << 8) | (unsigned int)v9->featureList.v.v[v10 + 1 + v20];
                c->nesting_level_left = nesting_level_left - 1;
                recurse_func(c, v22);
                nesting_level_left = c->nesting_level_left + 1;
                c->nesting_level_left = nesting_level_left;
              }
            }
            else
            {
              nesting_level_left = 0;
            }
            v20 += 4;
          }
          while ( v19 != v20 );
        }
      }
      ++v6;
      this = i;
      if ( v6 == v29 )
        break;
      v3 = i->rule.len.v.v[0];
    }
  }
}


// Address: 0x26e9590 | Name: _ZNK2OT14ContextFormat27closureEPNS_20hb_closure_context_tE
void __fastcall OT::ContextFormat2::closure(const OT::ContextFormat2 *this, OT::hb_closure_context_t *c)
{
  unsigned __int64 v3; // rdi
  const OT::Coverage *v4; // rdi
  const OT::ContextFormat2 *v5; // r12
  unsigned __int64 v6; // r13
  unsigned __int64 i; // rbx
  OT::GSUBGPOS *v8; // rax
  hb_set_t *glyphs; // rbp
  int v10; // eax
  unsigned __int64 v11; // r14
  OT::GSUBGPOS *v12; // rcx
  unsigned __int64 v13; // rdx
  hb_codepoint_t v14; // eax
  OT::GSUBGPOS *v15; // rsi
  unsigned int v16; // esi
  hb_set_t::elt_t v17; // edi
  unsigned __int64 v18; // rax
  const OT::RuleSet *v19; // rdi
  hb_codepoint_t codepoint; // [rsp+4h] [rbp-54h] BYREF
  OT::hb_closure_context_t *v21; // [rsp+8h] [rbp-50h]
  OT::OffsetArrayOf<OT::RuleSet,OT::IntType<unsigned short,2> > *p_ruleSet; // [rsp+10h] [rbp-48h]
  OT::ContextClosureLookupContext lookup_context; // [rsp+18h] [rbp-40h] BYREF

  v21 = c;
  v3 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v3 )
    v4 = (const OT::Coverage *)&this->format.v.v[v3];
  else
    v4 = (const OT::Coverage *)&stru_2B12BF0;
  if ( OT::Coverage::intersects(v4, v21->glyphs) )
  {
    v5 = _byteswap_ushort(*(_WORD *)&this->classDef)
       ? (const OT::ContextFormat2 *)((char *)this
                                    + (((unsigned __int64)this->classDef.v.v[0] << 8) | this->classDef.v.v[1]))
       : (const OT::ContextFormat2 *)&stru_2B12BF0;
    lookup_context.funcs.intersects = OT::intersects_class;
    lookup_context.intersects_data = v5;
    v6 = ((unsigned __int64)this->ruleSet.len.v.v[0] << 8) | this->ruleSet.len.v.v[1];
    if ( (_DWORD)v6 )
    {
      p_ruleSet = &v5->ruleSet;
      for ( i = 0; i != v6; ++i )
      {
        glyphs = v21->glyphs;
        v10 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->format, 8);
        if ( (unsigned __int16)v10 == 2 )
        {
          if ( OT::ClassDefFormat2::intersects_class((const OT::ClassDefFormat2 *)v5, v21->glyphs, i) )
            goto LABEL_27;
        }
        else if ( v10 == 1 )
        {
          v11 = ((unsigned __int64)v5->classDef.v.v[0] << 8) | v5->classDef.v.v[1];
          if ( !i )
          {
            codepoint = -1;
            if ( !hb_set_next(glyphs, &codepoint) )
              continue;
            v14 = (v5->coverage.v.v[0] << 8) | v5->coverage.v.v[1];
            if ( codepoint < v14 )
              goto LABEL_27;
            codepoint = v11 + v14 - 1;
            if ( hb_set_next(glyphs, &codepoint) )
              goto LABEL_27;
          }
          if ( (_DWORD)v11 )
          {
            v12 = (OT::GSUBGPOS *)p_ruleSet;
            v13 = 0;
            while ( 1 )
            {
              v15 = v12;
              if ( (((unsigned __int64)v5->classDef.v.v[0] << 8) | v5->classDef.v.v[1]) <= v13 )
                v15 = &stru_2B12BF0;
              if ( (((unsigned __int64)v15->version.major.v.v[0] << 8) | v15->version.major.v.v[1]) == i )
              {
                v16 = v13 + ((v5->coverage.v.v[0] << 8) | v5->coverage.v.v[1]);
                if ( v16 <= 0xFFFF )
                {
                  v17 = glyphs->elts[v16 >> 5];
                  if ( _bittest((const int *)&v17, v16) )
                    break;
                }
              }
              ++v13;
              v12 = (OT::GSUBGPOS *)((char *)v12 + 2);
              if ( v13 >= v11 )
                goto LABEL_32;
            }
LABEL_27:
            if ( (((unsigned __int64)this->ruleSet.len.v.v[0] << 8) | this->ruleSet.len.v.v[1]) <= i )
              v8 = &stru_2B12BF0;
            else
              v8 = (OT::GSUBGPOS *)&this->ruleSet.array[i];
            v18 = ((unsigned __int64)v8->version.major.v.v[0] << 8) | v8->version.major.v.v[1];
            v19 = (const OT::RuleSet *)&stru_2B12BF0;
            if ( (_WORD)v18 )
              v19 = (const OT::RuleSet *)&this->format.v.v[v18];
            OT::RuleSet::closure(v19, v21, &lookup_context);
          }
        }
LABEL_32:
        ;
      }
    }
  }
}


// Address: 0x26e9b20 | Name: _ZNK2OT14ContextFormat37closureEPNS_20hb_closure_context_tE
void __fastcall OT::ContextFormat3::closure(const OT::ContextFormat3 *this, OT::hb_closure_context_t *c)
{
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  unsigned __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rbx
  const OT::Coverage *v10; // rdi
  __int64 v11; // r15
  unsigned int nesting_level_left; // eax
  __int64 v13; // r15
  uint8_t *v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // ecx
  OT::hb_closure_context_t::recurse_func_t recurse_func; // rcx
  __int64 v18; // rsi

  v4 = ((unsigned __int64)this->coverageZ[0].v.v[0] << 8) | this->coverageZ[0].v.v[1];
  if ( (_WORD)v4 )
    v5 = (const OT::Coverage *)&this->format.v.v[v4];
  else
    v5 = (const OT::Coverage *)&stru_2B12BF0;
  if ( OT::Coverage::intersects(v5, c->glyphs) )
  {
    v6 = ((unsigned __int64)this->glyphCount.v.v[0] << 8) | this->glyphCount.v.v[1];
    v7 = this->lookupCount.v.v[0];
    v8 = this->lookupCount.v.v[1];
    if ( (unsigned int)v6 < 2 )
    {
LABEL_10:
      v11 = (v7 << 8) | v8;
      if ( (_DWORD)v11 )
      {
        nesting_level_left = c->nesting_level_left;
        v13 = 4 * v11;
        v14 = &this->lookupRecordX[0].sequenceIndex.v.v[2 * v6 + 1];
        v15 = 0;
        do
        {
          v16 = 0;
          if ( nesting_level_left )
          {
            recurse_func = c->recurse_func;
            if ( recurse_func )
            {
              v18 = (v14[v15 - 1] << 8) | (unsigned int)v14[v15];
              c->nesting_level_left = nesting_level_left - 1;
              recurse_func(c, v18);
              v16 = c->nesting_level_left + 1;
              c->nesting_level_left = v16;
            }
            else
            {
              v16 = nesting_level_left;
            }
          }
          v15 += 4;
          nesting_level_left = v16;
        }
        while ( v13 != v15 );
      }
    }
    else
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = (const OT::Coverage *)&stru_2B12BF0;
        if ( _byteswap_ushort(*((_WORD *)&this->lookupRecordX[0].sequenceIndex + v9)) )
          v10 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)this->lookupRecordX[0].sequenceIndex.v.v[2 * v9] << 8)
                                                      | this->lookupRecordX[0].sequenceIndex.v.v[2 * v9 + 1]];
        if ( !OT::Coverage::intersects(v10, c->glyphs) )
          break;
        if ( ++v9 >= (unsigned __int64)(unsigned int)(v6 - 1) )
          goto LABEL_10;
      }
    }
  }
}


// Address: 0x26e9c60 | Name: _ZNK2OT19ChainContextFormat17closureEPNS_20hb_closure_context_tE
void __fastcall OT::ChainContextFormat1::closure(const OT::ChainContextFormat1 *this, OT::hb_closure_context_t *c)
{
  OT::GSUBGPOS *v3; // rbp
  unsigned __int64 v4; // rsi
  OT::GSUBGPOS *v5; // rax
  OT::GSUBGPOS *v6; // rcx
  hb_set_t *glyphs; // rax
  int v8; // ecx
  unsigned __int64 v9; // r8
  unsigned __int64 i; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // edi
  hb_set_t::elt_t v14; // ecx
  int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned __int64 v19; // rax
  OT::GSUBGPOS *v20; // r13
  uint8_t v21; // al
  __int64 v22; // rcx
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // r15
  OT::GSUBGPOS *p_minor; // r14
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rcx
  OT::GSUBGPOS *v28; // rax
  unsigned __int64 v29; // rax
  const OT::ChainRule *v30; // rdi
  unsigned __int64 v31; // [rsp+8h] [rbp-70h]
  unsigned __int64 v33; // [rsp+18h] [rbp-60h]
  OT::ChainContextClosureLookupContext lookup_context; // [rsp+20h] [rbp-58h] BYREF

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v3 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v3 = &stru_2B12BF0;
  lookup_context = off_29C87A0;
  v33 = ((unsigned __int64)this->ruleSet.len.v.v[0] << 8) | this->ruleSet.len.v.v[1];
  if ( (_DWORD)v33 )
  {
    v4 = 0;
    do
    {
      glyphs = c->glyphs;
      v8 = (unsigned __int16)__ROL2__(*(_WORD *)&v3->version.major, 8);
      v31 = v4;
      if ( (unsigned __int16)v8 == 1 )
      {
        if ( (((unsigned __int64)v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1]) <= v4 )
          v6 = &stru_2B12BF0;
        else
          v6 = (OT::GSUBGPOS *)(&v3->scriptList.v + v4);
        v16 = v6->version.major.v.v[0];
        v17 = v6->version.major.v.v[1];
        v18 = *(hb_set_t::elt_t *)((char *)glyphs->elts + (((v17 | (v16 << 8)) >> 3) & 0x1FFC));
        if ( _bittest(&v18, v17) )
        {
LABEL_21:
          if ( (((unsigned __int64)this->ruleSet.len.v.v[0] << 8) | this->ruleSet.len.v.v[1]) <= v31 )
            v5 = &stru_2B12BF0;
          else
            v5 = (OT::GSUBGPOS *)&this->ruleSet.array[v31];
          v19 = ((unsigned __int64)v5->version.major.v.v[0] << 8) | v5->version.major.v.v[1];
          v20 = &stru_2B12BF0;
          if ( (_WORD)v19 )
            v20 = (OT::GSUBGPOS *)((char *)this + v19);
          v21 = v20->version.major.v.v[0];
          v22 = v20->version.major.v.v[1];
          v23 = v22 | ((unsigned __int64)v20->version.major.v.v[0] << 8);
          if ( (_DWORD)v23 )
          {
            v24 = v23 - 1;
            p_minor = (OT::GSUBGPOS *)&v20->version.minor;
            v26 = 0;
            while ( 1 )
            {
              v27 = ((unsigned __int64)v21 << 8) | (unsigned __int8)v22;
              v28 = p_minor;
              if ( v27 <= v26 )
                v28 = &stru_2B12BF0;
              v29 = ((unsigned __int64)v28->version.major.v.v[0] << 8) | v28->version.major.v.v[1];
              v30 = (const OT::ChainRule *)&stru_2B12BF0;
              if ( (_WORD)v29 )
                v30 = (const OT::ChainRule *)&v20->version.major.v.v[v29];
              OT::ChainRule::closure(v30, c, &lookup_context);
              if ( v24 == v26 )
                break;
              ++v26;
              v21 = v20->version.major.v.v[0];
              LOBYTE(v22) = v20->version.major.v.v[1];
              p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
            }
          }
        }
      }
      else if ( v8 == 2 )
      {
        v9 = ((unsigned __int64)v3->version.minor.v.v[0] << 8) | v3->version.minor.v.v[1];
        if ( (_DWORD)v9 )
        {
          for ( i = 0; i < v9; ++i )
          {
            v11 = ((unsigned __int64)v3->lookupList.v.v[6 * i] << 8) | v3->lookupList.v.v[6 * i + 1];
            if ( v31 < v11 )
              break;
            v12 = (v3->featureList.v.v[6 * i] << 8) | v3->featureList.v.v[6 * i + 1];
            v13 = (v3->scriptList.v.v[6 * i] << 8) | v3->scriptList.v.v[6 * i + 1];
            if ( v12 >= v13 && v31 < v12 + (_DWORD)v11 - v13 )
            {
              do
              {
                v14 = glyphs->elts[v13 >> 5];
                if ( _bittest((const int *)&v14, v13) )
                  goto LABEL_21;
              }
              while ( v13++ < v12 );
            }
          }
        }
      }
      v4 = v31 + 1;
    }
    while ( v31 + 1 != v33 );
  }
}


// Address: 0x26e9f20 | Name: _ZNK2OT9ChainRule7closureEPNS_20hb_closure_context_tERNS_32ChainContextClosureLookupContextE
void __fastcall OT::ChainRule::closure(
        const OT::ChainRule *this,
        OT::hb_closure_context_t *c,
        OT::ChainContextClosureLookupContext *lookup_context)
{
  unsigned __int64 v3; // r10
  OT::BEInt<unsigned short,2> *v4; // rax
  int v5; // r13d
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // r9
  char *v9; // r8
  unsigned __int64 v10; // rbp
  __int64 v11; // r14
  OT::intersects_func_t intersects; // r8
  const void *v13; // r12
  OT::IntType<unsigned short,2> *array; // rax
  unsigned __int64 v15; // rbp
  OT::IntType<unsigned short,2> *v16; // r15
  bool (*v17)(hb_set_t *, const OT::USHORT *, const void *); // r14
  __int64 v18; // r10
  int v19; // r13d
  unsigned int v20; // r13d
  const void *v21; // rbx
  const OT::USHORT *v22; // r13
  unsigned __int64 v23; // r15
  bool (*v24)(hb_set_t *, const OT::USHORT *, const void *); // r14
  const void *v25; // rbx
  const OT::USHORT *v26; // rax
  __int64 v27; // r15
  __int64 v28; // rbp
  const OT::USHORT *v29; // r12
  bool (*v30)(hb_set_t *, const OT::USHORT *, const void *); // r13
  __int64 v31; // r14
  int nesting_level_left; // eax
  __int64 v33; // r13
  uint8_t *v34; // r14
  __int64 v35; // rbp
  int v36; // ecx
  void (__fastcall *recurse_func)(OT::hb_closure_context_t *, __int64); // rcx
  __int64 v38; // rsi
  unsigned __int64 v39; // [rsp+8h] [rbp-70h]
  __int64 v40; // [rsp+8h] [rbp-70h]
  unsigned __int64 v41; // [rsp+8h] [rbp-70h]
  unsigned __int64 v42; // [rsp+10h] [rbp-68h]
  unsigned __int64 v43; // [rsp+10h] [rbp-68h]
  unsigned __int64 v44; // [rsp+10h] [rbp-68h]
  OT::hb_closure_context_t *v45; // [rsp+18h] [rbp-60h]
  const OT::ChainRule *v46; // [rsp+20h] [rbp-58h]
  __int64 v47; // [rsp+28h] [rbp-50h]
  __int64 v48; // [rsp+28h] [rbp-50h]
  OT::ChainContextClosureLookupContext *v49; // [rsp+30h] [rbp-48h]
  OT::ChainContextClosureLookupContext *v50; // [rsp+30h] [rbp-48h]
  __int64 v51; // [rsp+38h] [rbp-40h]
  __int64 v52; // [rsp+38h] [rbp-40h]
  __int64 v53; // [rsp+40h] [rbp-38h]

  v3 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v4 = &this->backtrack.len.v + v3;
  v5 = v4[1].v[0];
  v6 = v4[1].v[1];
  v7 = v6 + ((unsigned __int64)v4[1].v[0] << 8);
  v8 = 2;
  if ( (_WORD)v7 )
    v8 = 2 * v7;
  v9 = (char *)&v4[1].v[v8];
  v10 = ((unsigned __int64)(unsigned __int8)*v9 << 8) | v4[1].v[v8 + 1];
  v11 = (unsigned __int8)v9[2 * v10 + 2];
  v53 = (unsigned __int8)v9[2 * v10 + 3];
  intersects = lookup_context->funcs.intersects;
  v45 = c;
  if ( (_DWORD)v3 )
  {
    v39 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
    v47 = v8;
    v42 = ((unsigned __int64)v4[1].v[v8] << 8) | v4[1].v[v8 + 1];
    v51 = v11;
    v49 = lookup_context;
    v13 = lookup_context->intersects_data[0];
    array = this->backtrack.array;
    v15 = 0;
    while ( 1 )
    {
      v16 = array;
      v17 = intersects;
      if ( !intersects(c->glyphs, array, v13) )
        break;
      array = v16 + 1;
      ++v15;
      c = v45;
      intersects = v17;
      if ( v15 >= v39 )
      {
        lookup_context = v49;
        intersects = v49->funcs.intersects;
        v11 = v51;
        v10 = v42;
        v8 = v47;
        v3 = v39;
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    v18 = 2 * v3;
    v19 = v6 | (v5 << 8);
    if ( v19 && (v20 = v19 - 1) != 0 )
    {
      v48 = v8;
      v52 = v11;
      v50 = lookup_context;
      v21 = lookup_context->intersects_data[1];
      v43 = v20;
      v40 = v18;
      v22 = (OT::IntType<unsigned short,2> *)((char *)&this->inputX.len + v18);
      v23 = 0;
      while ( 1 )
      {
        v24 = intersects;
        if ( !intersects(c->glyphs, v22, v21) )
          break;
        ++v22;
        ++v23;
        c = v45;
        intersects = v24;
        if ( v23 >= v43 )
        {
          lookup_context = v50;
          intersects = v50->funcs.intersects;
          v11 = v52;
          v8 = v48;
          v18 = v40;
          goto LABEL_14;
        }
      }
    }
    else
    {
LABEL_14:
      v44 = v10;
      if ( (_DWORD)v10 )
      {
        v25 = lookup_context->intersects_data[2];
        v26 = (OT::IntType<unsigned short,2> *)((char *)&this->inputX.len + v8 + v18);
        v41 = 0;
        v46 = this;
        while ( 1 )
        {
          v27 = v18;
          v28 = v8;
          v29 = v26;
          v30 = intersects;
          if ( !intersects(c->glyphs, v26, v25) )
            break;
          v26 = v29 + 1;
          ++v41;
          c = v45;
          intersects = v30;
          v8 = v28;
          this = v46;
          v18 = v27;
          if ( v41 >= v44 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        v31 = v11 << 8;
        if ( (unsigned int)v31 | (unsigned int)v53 )
        {
          nesting_level_left = v45->nesting_level_left;
          v33 = 4 * (v31 | v53);
          v34 = &this->lookaheadX.len.v.v[2 * v44 + 1 + v18 + v8];
          v35 = 0;
          do
          {
            v36 = 0;
            if ( nesting_level_left )
            {
              recurse_func = (void (__fastcall *)(OT::hb_closure_context_t *, __int64))v45->recurse_func;
              if ( recurse_func )
              {
                v38 = (v34[v35 - 1] << 8) | (unsigned int)v34[v35];
                v45->nesting_level_left = nesting_level_left - 1;
                recurse_func(v45, v38);
                v36 = v45->nesting_level_left + 1;
                v45->nesting_level_left = v36;
              }
              else
              {
                v36 = nesting_level_left;
              }
            }
            v35 += 4;
            nesting_level_left = v36;
          }
          while ( v33 != v35 );
        }
      }
    }
  }
}


// Address: 0x26ea1e0 | Name: _ZNK2OT19ChainContextFormat27closureEPNS_20hb_closure_context_tE
void __fastcall OT::ChainContextFormat2::closure(const OT::ChainContextFormat2 *this, OT::hb_closure_context_t *c)
{
  unsigned __int64 v4; // rdi
  const OT::Coverage *v5; // rdi
  OT::GSUBGPOS *v6; // rax
  OT::GSUBGPOS *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 i; // r14
  OT::GSUBGPOS *v10; // rax
  hb_set_t *glyphs; // rbp
  int v12; // eax
  unsigned __int64 v13; // r13
  OT::GSUBGPOS *v14; // rcx
  unsigned __int64 v15; // rdx
  hb_codepoint_t v16; // eax
  OT::GSUBGPOS *v17; // rsi
  unsigned int v18; // esi
  hb_set_t::elt_t v19; // edi
  unsigned __int64 v20; // rax
  OT::GSUBGPOS *v21; // rbp
  uint8_t v22; // al
  __int64 v23; // rcx
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // r13
  OT::GSUBGPOS *p_minor; // rbx
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // rcx
  OT::GSUBGPOS *v29; // rax
  unsigned __int64 v30; // rax
  const OT::ChainRule *v31; // rdi
  OT::ClassDefFormat2 *v32; // [rsp+0h] [rbp-78h]
  hb_codepoint_t codepoint; // [rsp+Ch] [rbp-6Ch] BYREF
  OT::GlyphID *p_end; // [rsp+10h] [rbp-68h]
  const OT::ChainContextFormat2 *v35; // [rsp+18h] [rbp-60h]
  unsigned __int64 v36; // [rsp+20h] [rbp-58h]
  OT::ChainContextClosureLookupContext lookup_context; // [rsp+28h] [rbp-50h] BYREF

  v4 = ((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1];
  if ( (_WORD)v4 )
    v5 = (const OT::Coverage *)&this->format.v.v[v4];
  else
    v5 = (const OT::Coverage *)&stru_2B12BF0;
  if ( OT::Coverage::intersects(v5, c->glyphs) )
  {
    v6 = &stru_2B12BF0;
    v7 = &stru_2B12BF0;
    if ( _byteswap_ushort(*(_WORD *)&this->backtrackClassDef) )
      v7 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->backtrackClassDef.v.v[0] << 8)
                                           | this->backtrackClassDef.v.v[1]];
    v32 = (OT::ClassDefFormat2 *)&stru_2B12BF0;
    if ( _byteswap_ushort(*(_WORD *)&this->inputClassDef) )
      v32 = (OT::ClassDefFormat2 *)&this->format.v.v[((unsigned __int64)this->inputClassDef.v.v[0] << 8)
                                                   | this->inputClassDef.v.v[1]];
    if ( _byteswap_ushort(*(_WORD *)&this->lookaheadClassDef) )
      v6 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->lookaheadClassDef.v.v[0] << 8)
                                           | this->lookaheadClassDef.v.v[1]];
    lookup_context.funcs.intersects = OT::intersects_class;
    lookup_context.intersects_data[0] = v7;
    lookup_context.intersects_data[1] = v32;
    lookup_context.intersects_data[2] = v6;
    v8 = (unsigned __int64)this->ruleSet.len.v.v[0] << 8;
    v35 = this;
    v36 = v8 | this->ruleSet.len.v.v[1];
    if ( (_DWORD)v36 )
    {
      p_end = &v32->rangeRecord.array[0].end;
      for ( i = 0; i != v36; ++i )
      {
        glyphs = c->glyphs;
        v12 = (unsigned __int16)__ROL2__(*(_WORD *)&v32->classFormat, 8);
        if ( (unsigned __int16)v12 == 2 )
        {
          if ( OT::ClassDefFormat2::intersects_class(v32, c->glyphs, i) )
            goto LABEL_31;
        }
        else if ( v12 == 1 )
        {
          v13 = ((unsigned __int64)v32->rangeRecord.array[0].start.v.v[0] << 8) | v32->rangeRecord.array[0].start.v.v[1];
          if ( !i )
          {
            codepoint = -1;
            if ( !hb_set_next(glyphs, &codepoint) )
              continue;
            v16 = (v32->rangeRecord.len.v.v[0] << 8) | v32->rangeRecord.len.v.v[1];
            if ( codepoint < v16 )
              goto LABEL_31;
            codepoint = v16 + v13 - 1;
            if ( hb_set_next(glyphs, &codepoint) )
              goto LABEL_31;
          }
          if ( (_DWORD)v13 )
          {
            v14 = (OT::GSUBGPOS *)p_end;
            v15 = 0;
            while ( 1 )
            {
              v17 = v14;
              if ( (((unsigned __int64)v32->rangeRecord.array[0].start.v.v[0] << 8)
                  | v32->rangeRecord.array[0].start.v.v[1]) <= v15 )
                v17 = &stru_2B12BF0;
              if ( (((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1]) == i )
              {
                v18 = v15 + ((v32->rangeRecord.len.v.v[0] << 8) | v32->rangeRecord.len.v.v[1]);
                if ( v18 <= 0xFFFF )
                {
                  v19 = glyphs->elts[v18 >> 5];
                  if ( _bittest((const int *)&v19, v18) )
                    break;
                }
              }
              ++v15;
              v14 = (OT::GSUBGPOS *)((char *)v14 + 2);
              if ( v15 >= v13 )
                goto LABEL_43;
            }
LABEL_31:
            if ( (((unsigned __int64)v35->ruleSet.len.v.v[0] << 8) | v35->ruleSet.len.v.v[1]) <= i )
              v10 = &stru_2B12BF0;
            else
              v10 = (OT::GSUBGPOS *)&v35->ruleSet.array[i];
            v20 = ((unsigned __int64)v10->version.major.v.v[0] << 8) | v10->version.major.v.v[1];
            v21 = &stru_2B12BF0;
            if ( (_WORD)v20 )
              v21 = (OT::GSUBGPOS *)&v35->format.v.v[v20];
            v22 = v21->version.major.v.v[0];
            v23 = v21->version.major.v.v[1];
            v24 = v23 | ((unsigned __int64)v21->version.major.v.v[0] << 8);
            if ( (_DWORD)v24 )
            {
              v25 = v24 - 1;
              p_minor = (OT::GSUBGPOS *)&v21->version.minor;
              v27 = 0;
              while ( 1 )
              {
                v28 = ((unsigned __int64)v22 << 8) | (unsigned __int8)v23;
                v29 = p_minor;
                if ( v28 <= v27 )
                  v29 = &stru_2B12BF0;
                v30 = ((unsigned __int64)v29->version.major.v.v[0] << 8) | v29->version.major.v.v[1];
                v31 = (const OT::ChainRule *)&stru_2B12BF0;
                if ( (_WORD)v30 )
                  v31 = (const OT::ChainRule *)&v21->version.major.v.v[v30];
                OT::ChainRule::closure(v31, c, &lookup_context);
                if ( v25 == v27 )
                  break;
                ++v27;
                v22 = v21->version.major.v.v[0];
                LOBYTE(v23) = v21->version.major.v.v[1];
                p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
              }
            }
          }
        }
LABEL_43:
        ;
      }
    }
  }
}


// Address: 0x26ea540 | Name: _ZNK2OT19ChainContextFormat37closureEPNS_20hb_closure_context_tE
void __fastcall OT::ChainContextFormat3::closure(const OT::ChainContextFormat3 *this, OT::hb_closure_context_t *c)
{
  unsigned __int64 v4; // r15
  bool v5; // zf
  const OT::Coverage *v6; // rdi
  OT::GSUBGPOS *v7; // rax
  unsigned __int64 v8; // rax
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v9; // rax
  int v10; // r12d
  __int64 v11; // rbp
  __int64 v12; // rsi
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r13
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  const OT::Coverage *v19; // rdi
  bool v20; // cf
  unsigned __int64 v21; // r15
  int v22; // r12d
  unsigned int v23; // r12d
  uint8_t *v24; // r13
  unsigned __int64 v25; // rbp
  OT::GSUBGPOS *v26; // rdx
  OT::GSUBGPOS *v27; // r12
  const OT::Coverage *v28; // rdi
  __int64 v29; // rsi
  unsigned __int64 v30; // r13
  uint8_t *v31; // r12
  unsigned __int64 v32; // rbp
  const OT::Coverage *v33; // rdi
  __int64 v34; // r8
  unsigned int nesting_level_left; // eax
  __int64 v36; // r12
  uint8_t *v37; // rbx
  __int64 v38; // rbp
  unsigned int v39; // ecx
  OT::hb_closure_context_t::recurse_func_t recurse_func; // rcx
  __int64 v41; // rsi
  __int64 v42; // [rsp+0h] [rbp-58h]
  __int64 v43; // [rsp+0h] [rbp-58h]
  __int64 v44; // [rsp+0h] [rbp-58h]
  int v45; // [rsp+8h] [rbp-50h]
  unsigned __int64 v46; // [rsp+8h] [rbp-50h]
  unsigned __int64 v47; // [rsp+10h] [rbp-48h]
  unsigned __int64 v48; // [rsp+10h] [rbp-48h]
  __int64 v49; // [rsp+18h] [rbp-40h]
  __int64 v50; // [rsp+20h] [rbp-38h]

  v4 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
  v5 = ((this->backtrack.array[v4].v.v[0] << 8) | this->backtrack.array[v4].v.v[1]) == 0;
  v6 = (const OT::Coverage *)&stru_2B12BF0;
  v7 = &stru_2B12BF0;
  if ( !v5 )
    v7 = (OT::GSUBGPOS *)(&this->inputX.len.v + v4);
  v8 = ((unsigned __int64)v7->version.major.v.v[0] << 8) | v7->version.major.v.v[1];
  if ( (_WORD)v8 )
    v6 = (const OT::Coverage *)&this->format.v.v[v8];
  if ( OT::Coverage::intersects(v6, c->glyphs) )
  {
    v9 = &this->backtrack.array[v4];
    v10 = v9->v.v[0];
    v11 = this->backtrack.array[v4].v.v[1];
    v12 = ((unsigned __int64)v9->v.v[0] << 8) + v11;
    v13 = &v9[v12];
    v14 = ((unsigned __int64)v13[1].v.v[0] << 8) | v13[1].v.v[1];
    v15 = ((unsigned __int64)this->backtrack.len.v.v[0] << 8) | this->backtrack.len.v.v[1];
    v16 = v13[v14 + 2].v.v[0];
    v50 = v13[v14 + 2].v.v[1];
    v49 = v16;
    if ( (_DWORD)v15 )
    {
      v17 = 0;
      v42 = v12;
      v47 = ((unsigned __int64)v13[1].v.v[0] << 8) | v13[1].v.v[1];
      v45 = this->backtrack.array[v4].v.v[1];
      while ( 1 )
      {
        v11 = v17;
        v18 = ((unsigned __int64)this->backtrack.array[v17].v.v[0] << 8) | this->backtrack.array[v17].v.v[1];
        v19 = (const OT::Coverage *)&stru_2B12BF0;
        if ( (_WORD)v18 )
          v19 = (const OT::Coverage *)&this->format.v.v[v18];
        if ( !OT::Coverage::intersects(v19, c->glyphs) )
          break;
        v17 = v11 + 1;
        v20 = v11 + 1 < v15;
        v12 = v42;
        v14 = v47;
        v16 = v49;
        LODWORD(v11) = v45;
        if ( !v20 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      v21 = v4;
      v22 = v11 | (v10 << 8);
      if ( v22 && (v23 = v22 - 1) != 0 )
      {
        v46 = v23;
        v24 = &this->inputX.array[v21].v.v[1];
        v25 = 0;
        v26 = &stru_2B12BF0;
        v43 = v12;
        v48 = v14;
        while ( 1 )
        {
          v27 = v26;
          v28 = (const OT::Coverage *)v26;
          if ( _byteswap_ushort(*(_WORD *)&v24[2 * v25 - 1]) )
            v28 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)v24[2 * v25 - 1] << 8) | v24[2 * v25]];
          if ( !OT::Coverage::intersects(v28, c->glyphs) )
            break;
          ++v25;
          v12 = v43;
          v14 = v48;
          v16 = v49;
          v26 = v27;
          if ( v25 >= v46 )
            goto LABEL_19;
        }
      }
      else
      {
LABEL_19:
        v29 = 2 * v12;
        v30 = v14;
        if ( (_DWORD)v14 )
        {
          v31 = &this->inputX.array[v21].v.v[v29 + 1];
          v32 = 0;
          v44 = v29;
          while ( 1 )
          {
            v33 = (const OT::Coverage *)&stru_2B12BF0;
            if ( _byteswap_ushort(*(_WORD *)&v31[2 * v32 - 1]) )
              v33 = (const OT::Coverage *)&this->format.v.v[((unsigned __int64)v31[2 * v32 - 1] << 8) | v31[2 * v32]];
            if ( !OT::Coverage::intersects(v33, c->glyphs) )
              break;
            ++v32;
            v29 = v44;
            v16 = v49;
            if ( v32 >= v30 )
              goto LABEL_25;
          }
        }
        else
        {
LABEL_25:
          v34 = v16 << 8;
          if ( (unsigned int)v34 | (unsigned int)v50 )
          {
            nesting_level_left = c->nesting_level_left;
            v36 = 4 * (v34 | v50);
            v37 = &this->lookaheadX.array[v30].v.v[v29 + 1 + v21 * 2];
            v38 = 0;
            do
            {
              v39 = 0;
              if ( nesting_level_left )
              {
                recurse_func = c->recurse_func;
                if ( recurse_func )
                {
                  v41 = (v37[v38 - 1] << 8) | (unsigned int)v37[v38];
                  c->nesting_level_left = nesting_level_left - 1;
                  recurse_func(c, v41);
                  v39 = c->nesting_level_left + 1;
                  c->nesting_level_left = v39;
                }
                else
                {
                  v39 = nesting_level_left;
                }
              }
              v38 += 4;
              nesting_level_left = v39;
            }
            while ( v36 != v38 );
          }
        }
      }
    }
  }
}


// Address: 0x26ebd10 | Name: _ZNK2OT8GSUBGPOS8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::GSUBGPOS::sanitize(const OT::GSUBGPOS *this, OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  OT::OffsetTo<OT::OffsetListOf<OT::Lookup>,OT::IntType<unsigned short,2> > *p_lookupList; // rax
  const char *start; // rsi
  const char *v6; // rcx
  unsigned __int64 v7; // rdx
  bool result; // al
  unsigned __int8 *v9; // r15
  unsigned __int8 *v10; // rax
  unsigned __int64 v11; // r13
  const OT::OffsetTo<OT::Lookup,OT::IntType<unsigned short,2> > *v12; // rbx
  unsigned __int64 v13; // rbp
  OT::LOffsetTo<OT::FeatureVariations> *p_featureVars; // rbx
  const char *v15; // rdx
  const char *v16; // rcx
  unsigned int edit_count; // eax
  unsigned int v18; // eax

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    return 0;
  if ( __ROL2__(*(_WORD *)&this->version.major, 8) != 1 )
    return 0;
  if ( !OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2u>>::sanitize(&this->scriptList, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2u>>::sanitize(
          &this->featureList,
          c,
          this) )
    return 0;
  p_lookupList = &this->lookupList;
  start = c->start;
  if ( start > (const char *)&this->lookupList )
    return 0;
  v6 = c->end;
  if ( v6 < (const char *)p_lookupList || (unsigned int)((_DWORD)v6 - (_DWORD)p_lookupList) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->lookupList.v.v[0] << 8) | this->lookupList.v.v[1];
  if ( _byteswap_ushort(*(_WORD *)&this->lookupList) )
  {
    result = 0;
    if ( start > (const char *)this || v6 < (const char *)this )
      return result;
    if ( (int)v6 - (int)this < (unsigned int)v7 )
      return 0;
    v9 = &this->version.major.v.v[v7];
    if ( start <= (const char *)&this->version.major.v.v[v7]
      && v6 >= (const char *)v9
      && (unsigned int)((_DWORD)v6 - (_DWORD)v9) >= 2 )
    {
      v10 = v9 + 2;
      if ( start <= (const char *)v9 + 2 && v6 >= (const char *)v10 )
      {
        v11 = ((unsigned __int64)*v9 << 8) | v9[1];
        if ( 2 * (int)v11 <= (unsigned int)((_DWORD)v6 - (_DWORD)v10) )
        {
          if ( !(_DWORD)v11 )
            goto LABEL_24;
          v12 = (const OT::OffsetTo<OT::Lookup,OT::IntType<unsigned short,2> > *)&this->version.minor.v.v[v7];
          v13 = 0;
          while ( OT::OffsetTo<OT::Lookup,OT::IntType<unsigned short,2u>>::sanitize(v12, c, v9) )
          {
            ++v13;
            ++v12;
            if ( v13 >= v11 )
              goto LABEL_24;
          }
        }
      }
    }
    edit_count = c->edit_count;
    if ( edit_count > 0x1F )
      return 0;
    c->edit_count = edit_count + 1;
    if ( !c->writable )
      return 0;
    this->lookupList = 0;
  }
LABEL_24:
  if ( _byteswap_ulong(*(_DWORD *)&this->version) < 0x10001 )
    return 1;
  p_featureVars = &this->featureVars;
  v15 = c->start;
  if ( v15 > (const char *)&this->featureVars )
    return 0;
  v16 = c->end;
  if ( v16 < (const char *)p_featureVars || (unsigned int)((_DWORD)v16 - (_DWORD)p_featureVars) < 4 )
    return 0;
  if ( !_byteswap_ulong(*(_DWORD *)&this->featureVars) )
    return 1;
  result = 0;
  if ( v15 <= (const char *)this && v16 >= (const char *)this )
  {
    if ( _byteswap_ulong(*(_DWORD *)&this->featureVars) <= (int)v16 - (int)this )
    {
      if ( OT::FeatureVariations::sanitize(
             (const OT::FeatureVariations *)&this->version.major.v.v[((unsigned __int64)this->featureVars.v.v[0] << 24)
                                                                   | ((unsigned __int64)this->featureVars.v.v[1] << 16)
                                                                   | ((unsigned __int64)this->featureVars.v.v[2] << 8)
                                                                   | this->featureVars.v.v[3]],
             c) )
      {
        return 1;
      }
      v18 = c->edit_count;
      if ( v18 <= 0x1F )
      {
        c->edit_count = v18 + 1;
        if ( c->writable )
        {
          *p_featureVars = 0;
          return 1;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ed7c0 | Name: _ZNK2OT7Context8dispatchINS_21hb_sanitize_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t __fastcall OT::Context::dispatch<OT::hb_sanitize_context_t>(
        const OT::Context *this,
        OT::hb_sanitize_context_t *c)
{
  const char *start; // rdx
  const char *end; // rcx
  int v5; // esi
  OT::USHORT *p_len; // rax
  const char *v7; // rdx
  const char *v8; // rcx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v9; // rbx
  OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t result; // al
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r12
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *coverageZ; // rbx
  unsigned __int64 v15; // rbp
  const char *v16; // rax
  const char *v17; // rcx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v18; // rax
  const char *v19; // rdx
  const char *v20; // rcx
  OT::LookupRecord *lookupRecordX; // rbx
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rbp

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v5 == 3 )
  {
    if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 6 )
      return 0;
    v13 = ((unsigned __int64)this->u.format1.coverage.v.v[0] << 8) | this->u.format1.coverage.v.v[1];
    if ( !_byteswap_ushort(*(_WORD *)&this->u.format1.coverage) )
      return 0;
    coverageZ = this->u.format3.coverageZ;
    result = 0;
    if ( start <= (const char *)this->u.format1.ruleSet.array && end >= (const char *)coverageZ )
    {
      if ( 2 * (int)v13 <= (unsigned int)((_DWORD)end - (_DWORD)coverageZ) )
      {
        v15 = 0;
        while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(coverageZ, c, this) )
        {
          ++v15;
          ++coverageZ;
          if ( v15 >= v13 )
          {
            v16 = (char *)this->u.format1.ruleSet.array + (unsigned int)(2 * v13);
            if ( c->start <= v16 )
            {
              v17 = c->end;
              if ( v17 >= v16 )
                return 4
                     * ((this->u.format1.ruleSet.len.v.v[0] << 8) | (unsigned int)this->u.format1.ruleSet.len.v.v[1]) <= (int)v17 - (int)v16;
            }
            return 0;
          }
        }
      }
      return 0;
    }
  }
  else if ( v5 == 2 )
  {
    if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format1.coverage, c, this) )
      return 0;
    if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format2.classDef, c, this) )
      return 0;
    v18 = this->u.format3.coverageZ;
    v19 = c->start;
    if ( v19 > (const char *)this->u.format1.ruleSet.array )
      return 0;
    v20 = c->end;
    if ( v20 < (const char *)v18 || (unsigned int)((_DWORD)v20 - (_DWORD)v18) < 2 )
      return 0;
    lookupRecordX = this->u.format3.lookupRecordX;
    result = 0;
    if ( v19 <= (const char *)this->u.format2.ruleSet.array && v20 >= (const char *)lookupRecordX )
    {
      v22 = ((unsigned __int64)this->u.format1.ruleSet.array[0].v.v[0] << 8) | this->u.format1.ruleSet.array[0].v.v[1];
      if ( 2 * (int)v22 <= (unsigned int)((_DWORD)v20 - (_DWORD)lookupRecordX) )
      {
        if ( (_DWORD)v22 )
        {
          v23 = 0;
          while ( OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2u>>::sanitize(
                    (const OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2> > *)lookupRecordX,
                    c,
                    this) )
          {
            ++v23;
            lookupRecordX = (OT::LookupRecord *)((char *)lookupRecordX + 2);
            if ( v23 >= v22 )
              return 1;
          }
          return 0;
        }
        return 1;
      }
      return 0;
    }
  }
  else
  {
    if ( v5 != 1 )
      return 1;
    if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format1.coverage, c, this) )
      return 0;
    p_len = &this->u.format1.ruleSet.len;
    v7 = c->start;
    if ( v7 > (const char *)&this->u.format1.ruleSet )
      return 0;
    v8 = c->end;
    if ( v8 < (const char *)p_len || (unsigned int)((_DWORD)v8 - (_DWORD)p_len) < 2 )
      return 0;
    v9 = this->u.format3.coverageZ;
    result = 0;
    if ( v7 <= (const char *)this->u.format1.ruleSet.array && v8 >= (const char *)v9 )
    {
      v11 = ((unsigned __int64)this->u.format1.ruleSet.len.v.v[0] << 8) | this->u.format1.ruleSet.len.v.v[1];
      if ( 2 * (int)v11 <= (unsigned int)((_DWORD)v8 - (_DWORD)v9) )
      {
        if ( (_DWORD)v11 )
        {
          v12 = 0;
          while ( OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2u>>::sanitize(
                    (const OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2> > *)v9,
                    c,
                    this) )
          {
            ++v12;
            ++v9;
            if ( v12 >= v11 )
              return 1;
          }
          return 0;
        }
        return 1;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x26eda50 | Name: _ZNK2OT12ChainContext8dispatchINS_21hb_sanitize_context_tEEENT_8return_tEPS3_
OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t __fastcall OT::ChainContext::dispatch<OT::hb_sanitize_context_t>(
        const OT::ChainContext *this,
        OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  int v3; // eax
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *array; // rax
  const char *start; // rdx
  const char *v6; // rcx
  OT::OffsetArrayOf<OT::Coverage,OT::IntType<unsigned short,2> > *p_inputX; // r13
  OT::hb_dispatch_context_t<OT::hb_sanitize_context_t,bool,0>::return_t result; // al
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbx

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v3 == 3 )
    return OT::ChainContextFormat3::sanitize((const OT::ChainContextFormat3 *)this, c);
  if ( v3 == 2 )
    return OT::ChainContextFormat2::sanitize((const OT::ChainContextFormat2 *)this, c);
  if ( v3 != 1 )
    return 1;
  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->u.format1.coverage, c, this) )
    return 0;
  array = this->u.format3.backtrack.array;
  start = c->start;
  if ( start > (const char *)&this->u.format1.ruleSet )
    return 0;
  v6 = c->end;
  if ( v6 < (const char *)array || (unsigned int)((_DWORD)v6 - (_DWORD)array) < 2 )
    return 0;
  p_inputX = &this->u.format3.inputX;
  result = 0;
  if ( start <= (const char *)this->u.format1.ruleSet.array && v6 >= (const char *)p_inputX )
  {
    v9 = ((unsigned __int64)this->u.format1.ruleSet.len.v.v[0] << 8) | this->u.format1.ruleSet.len.v.v[1];
    if ( 2 * (int)v9 <= (unsigned int)((_DWORD)v6 - (_DWORD)p_inputX) )
    {
      if ( (_DWORD)v9 )
      {
        v10 = 0;
        while ( OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2u>>::sanitize(
                  (const OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2> > *)p_inputX,
                  c,
                  this) )
        {
          ++v10;
          p_inputX = (OT::OffsetArrayOf<OT::Coverage,OT::IntType<unsigned short,2> > *)((char *)p_inputX + 2);
          if ( v10 >= v9 )
            return 1;
        }
        return 0;
      }
      return 1;
    }
    return 0;
  }
  return result;
}


// Address: 0x26ee510 | Name: _ZNK2OT19ChainContextFormat28sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::ChainContextFormat2::sanitize(const OT::ChainContextFormat2 *this, OT::hb_sanitize_context_t *c)
{
  OT::OffsetArrayOf<OT::ChainRuleSet,OT::IntType<unsigned short,2> > *p_ruleSet; // rdx
  const char *start; // rcx
  const char *end; // rax
  OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2> > *array; // rbp
  bool v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx

  if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(&this->coverage, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->backtrackClassDef, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->inputClassDef, c, this) )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->lookaheadClassDef, c, this) )
    return 0;
  p_ruleSet = &this->ruleSet;
  start = c->start;
  if ( start > (const char *)&this->ruleSet )
    return 0;
  end = c->end;
  if ( end < (const char *)p_ruleSet || (unsigned int)((_DWORD)end - (_DWORD)p_ruleSet) < 2 )
    return 0;
  array = this->ruleSet.array;
  v6 = 0;
  if ( start > (const char *)this->ruleSet.array || end < (const char *)array )
    return v6;
  v7 = ((unsigned __int64)this->ruleSet.len.v.v[0] << 8) | this->ruleSet.len.v.v[1];
  if ( 2 * (int)v7 > (unsigned int)((_DWORD)end - (_DWORD)array) )
    return 0;
  v6 = 1;
  if ( (_DWORD)v7 )
  {
    v8 = 0;
    while ( OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2u>>::sanitize(array, c, this) )
    {
      ++v8;
      ++array;
      if ( v8 >= v7 )
        return v6;
    }
    return 0;
  }
  return v6;
}


// Address: 0x26ee610 | Name: _ZNK2OT19ChainContextFormat38sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::ChainContextFormat3::sanitize(const OT::ChainContextFormat3 *this, OT::hb_sanitize_context_t *c)
{
  OT::OffsetArrayOf<OT::Coverage,OT::IntType<unsigned short,2> > *p_backtrack; // rax
  const char *start; // rcx
  const char *end; // rdx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *array; // rbx
  bool result; // al
  uint8_t v9; // al
  __int64 v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v14; // r13
  const char *v15; // rdx
  OT::BEInt<unsigned short,2> *v16; // rsi
  uint8_t v17; // al
  __int64 v18; // rcx
  unsigned __int64 v19; // rbp
  __int64 v20; // rbx
  const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v21; // rbx
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rdx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v24; // r13
  const char *v25; // rcx
  const char *v26; // rsi
  unsigned __int8 *v; // rbp
  unsigned __int8 v28; // al
  __int64 v29; // rdi
  unsigned __int64 v30; // r12
  const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v31; // rbx
  unsigned __int64 v32; // rbp
  const char *v33; // rsi
  const char *v34; // rdx
  unsigned __int8 *v35; // rdi
  __int64 v36; // [rsp+0h] [rbp-38h]

  p_backtrack = &this->backtrack;
  start = c->start;
  if ( start > (const char *)&this->backtrack )
    return 0;
  end = c->end;
  if ( end < (const char *)p_backtrack || (unsigned int)((_DWORD)end - (_DWORD)p_backtrack) < 2 )
    return 0;
  array = this->backtrack.array;
  result = 0;
  if ( start > (const char *)this->backtrack.array || end < (const char *)array )
    return result;
  v9 = this->backtrack.len.v.v[0];
  v10 = this->backtrack.len.v.v[1];
  v11 = v10 | ((unsigned __int64)v9 << 8);
  if ( 2 * (int)v11 > (unsigned int)((_DWORD)end - (_DWORD)array) )
    return 0;
  if ( (_DWORD)v11 )
  {
    v12 = 0;
    while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(array, c, this) )
    {
      ++v12;
      ++array;
      if ( v12 >= v11 )
      {
        v9 = this->backtrack.len.v.v[0];
        LOBYTE(v10) = this->backtrack.len.v.v[1];
        start = c->start;
        goto LABEL_12;
      }
    }
    return 0;
  }
LABEL_12:
  v13 = ((unsigned __int64)v9 << 8) | (unsigned __int8)v10;
  v14 = &this->backtrack.array[v13];
  if ( start > (const char *)v14 )
    return 0;
  v15 = c->end;
  if ( v15 < (const char *)v14 || (unsigned int)((_DWORD)v15 - (_DWORD)v14) < 2 )
    return 0;
  v16 = &this->inputX.len.v + v13;
  result = 0;
  if ( start > (const char *)v16 || v15 < (const char *)v16 )
    return result;
  v17 = v14->v.v[0];
  v18 = this->backtrack.array[v13].v.v[1];
  v19 = v18 | ((unsigned __int64)v14->v.v[0] << 8);
  if ( 2 * (int)v19 > (unsigned int)((_DWORD)v15 - (_DWORD)v16) )
    return 0;
  v20 = 2 * v13;
  v36 = v20;
  if ( (_DWORD)v19 )
  {
    v21 = (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)&this->inputX.len.v.v[v20];
    v22 = 0;
    while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v21, c, this) )
    {
      ++v22;
      ++v21;
      if ( v22 >= v19 )
      {
        v17 = v14->v.v[0];
        LOBYTE(v18) = v14->v.v[1];
        goto LABEL_23;
      }
    }
    return 0;
  }
LABEL_23:
  if ( !((unsigned __int16)(v17 << 8) | (unsigned __int8)v18) )
    return 0;
  v23 = ((unsigned __int64)v17 << 8) | (unsigned __int8)v18;
  v24 = &v14[v23 + 1];
  v25 = c->start;
  if ( v25 > (const char *)v24 )
    return 0;
  v26 = c->end;
  if ( v26 < (const char *)v24 || (unsigned int)((_DWORD)v26 - (_DWORD)v24) < 2 )
    return 0;
  v = v24[1].v.v;
  result = 0;
  if ( v25 > (const char *)&v24[1] || v26 < (const char *)v )
    return result;
  v28 = v24->v.v[0];
  v29 = v24->v.v[1];
  v30 = v29 | ((unsigned __int64)v24->v.v[0] << 8);
  if ( 2 * (int)v30 > (unsigned int)((_DWORD)v26 - (_DWORD)v) )
    return 0;
  if ( (_DWORD)v30 )
  {
    v31 = (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)((char *)&this->inputX.array[v23] + v36);
    v32 = 0;
    while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v31, c, this) )
    {
      ++v32;
      ++v31;
      if ( v32 >= v30 )
      {
        v28 = v24->v.v[0];
        LOBYTE(v29) = v24->v.v[1];
        v25 = c->start;
        goto LABEL_35;
      }
    }
    return 0;
  }
LABEL_35:
  v33 = (const char *)&v24[(((unsigned __int64)v28 << 8) | (unsigned __int8)v29) + 1];
  if ( v25 > v33 )
    return 0;
  v34 = c->end;
  if ( v34 < v33 || (unsigned int)((_DWORD)v34 - (_DWORD)v33) < 2 )
    return 0;
  v35 = (unsigned __int8 *)(v33 + 2);
  result = 0;
  if ( v25 <= v33 + 2 && v34 >= (const char *)v35 )
    return 4 * ((*(unsigned __int8 *)v33 << 8) | (unsigned int)*((unsigned __int8 *)v33 + 1)) <= (int)v34 - (int)v35;
  return result;
}


// Address: 0x26f0580 | Name: _ZNK2OT25hb_add_coverage_context_tI24hb_set_digest_combiner_tI27hb_set_digest_lowest_bits_tImLj4EES1_IS2_ImLj0EES2_ImLj9EEEEE24stop_sublookup_iterationERKNS_8CoverageE
bool __fastcall OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>::stop_sublookup_iteration(
        const OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > > *this,
        return_t r)
{
  hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0>,hb_set_digest_lowest_bits_t<unsigned long,9> > > *set; // r10
  int v3; // eax
  uint8_t v4; // r11
  __int64 v5; // r14
  unsigned __int64 v6; // r8
  unsigned __int64 mask; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  OT::RangeRecord *v11; // r15
  unsigned __int64 v12; // r12
  OT::GSUBGPOS *v13; // rbx
  int v14; // eax
  int v15; // ebx
  uint8_t v16; // al
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  OT::RangeRecord *array; // rdi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // rdx
  unsigned __int8 *v23; // rcx
  unsigned __int64 v24; // r13
  __int64 v25; // r8
  int v26; // eax
  unsigned __int64 v27; // r14
  __int64 v28; // r9
  int v29; // edx
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // r15
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // r13
  __int64 v36; // rax
  OT::RangeRecord *v38; // [rsp+8h] [rbp-38h]

  set = this->set;
  v3 = (unsigned __int16)__ROL2__(*(_WORD *)&r->u.format, 8);
  if ( (unsigned __int16)v3 == 2 )
  {
    v16 = r->u.format1.glyphArray.len.v.v[0];
    v17 = r->u.format1.glyphArray.len.v.v[1];
    v18 = v17 | ((unsigned __int64)v16 << 8);
    if ( (_DWORD)v18 )
    {
      array = r->u.format2.rangeRecord.array;
      v20 = v18 - 1;
      v21 = 0;
      while ( 1 )
      {
        v22 = ((unsigned __int64)v16 << 8) | (unsigned __int8)v17;
        v38 = array;
        v23 = (unsigned __int8 *)array;
        if ( v22 <= v21 )
          v23 = (unsigned __int8 *)&unk_5E68B4;
        v24 = *v23;
        v25 = v23[1];
        v26 = v25 | (*v23 << 8);
        v27 = v23[2];
        v28 = v23[3];
        v29 = v28 | (v23[2] << 8);
        v30 = (v28 | (v27 << 8)) >> 4;
        v31 = (v25 | (v24 << 8)) >> 4;
        v32 = -1;
        v33 = -1;
        if ( (unsigned int)(v30 - v31) <= 0x3E )
          v33 = set->head.mask
              | ((__PAIR128__(2 * (1LL << v30) - (1LL << v31), 1LL << v30) - (unsigned __int64)(1LL << v31)) >> 64);
        set->head.mask = v33;
        if ( (unsigned int)(v29 - v26) <= 0x3E )
          v32 = set->tail.head.mask
              | ((__PAIR128__(2 * (1LL << v28) - (1LL << v25), 1LL << v28) - (unsigned __int64)(1LL << v25)) >> 64);
        set->tail.head.mask = v32;
        v34 = v27 >> 1;
        v35 = v24 >> 1;
        v36 = -1;
        if ( (unsigned int)(v34 - v35) <= 0x3E )
          v36 = set->tail.tail.mask
              | ((__PAIR128__(2 * (1LL << v34) - (1LL << v35), 1LL << v34) - (unsigned __int64)(1LL << v35)) >> 64);
        set->tail.tail.mask = v36;
        if ( v20 == v21 )
          break;
        ++v21;
        v16 = r->u.format1.glyphArray.len.v.v[0];
        LOBYTE(v17) = r->u.format1.glyphArray.len.v.v[1];
        array = v38 + 1;
      }
    }
  }
  else if ( v3 == 1 )
  {
    v4 = r->u.format1.glyphArray.len.v.v[0];
    v5 = r->u.format1.glyphArray.len.v.v[1];
    v6 = v5 | ((unsigned __int64)v4 << 8);
    if ( (_DWORD)v6 )
    {
      mask = set->head.mask;
      v8 = set->tail.head.mask;
      v9 = set->tail.tail.mask;
      v10 = v6 - 1;
      v11 = r->u.format2.rangeRecord.array;
      v12 = 0;
      while ( 1 )
      {
        v13 = (OT::GSUBGPOS *)v11;
        if ( (((unsigned __int64)v4 << 8) | (unsigned __int8)v5) <= v12 )
          v13 = &stru_2B12BF0;
        v14 = v13->version.major.v.v[0];
        v15 = v13->version.major.v.v[1];
        mask |= 1LL << ((v15 | (unsigned int)(v14 << 8)) >> 4);
        set->head.mask = mask;
        v8 |= 1LL << v15;
        set->tail.head.mask = v8;
        v9 |= 1LL << ((unsigned __int8)v14 >> 1);
        set->tail.tail.mask = v9;
        if ( v10 == v12 )
          break;
        ++v12;
        v4 = r->u.format1.glyphArray.len.v.v[0];
        LOBYTE(v5) = r->u.format1.glyphArray.len.v.v[1];
        v11 = (OT::RangeRecord *)((char *)v11 + 2);
      }
    }
  }
  return 0;
}


// Address: 0x26f1160 | Name: _ZNK2OT18hb_apply_context_t16_set_glyph_propsEjjbb
void __fastcall OT::hb_apply_context_t::_set_glyph_props(
        const OT::hb_apply_context_t *this,
        hb_codepoint_t glyph_index,
        unsigned int class_guess,
        bool ligature,
        bool component)
{
  hb_buffer_t *buffer; // rax
  hb_glyph_info_t *info; // rbx
  __int64 idx; // r10
  __int16 v8; // ax
  bool v9; // zf
  __int16 v10; // cx
  __int16 v11; // r14
  const OT::GDEF *gdef; // r8
  OT::GSUBGPOS *v13; // rdi
  __int16 v14; // r13
  int v15; // eax
  unsigned int v16; // eax
  uint8_t *v; // rcx
  uint8_t *v18; // rax
  int v19; // ebx
  int v20; // r15d
  int v21; // r12d
  int v22; // eax
  signed int v23; // edx
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v24; // rax
  int v25; // eax
  uint16_t v26; // r13
  hb_glyph_info_t *v27; // r12
  OT::GSUBGPOS *v28; // r8
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // esi
  int v32; // r9d
  int v33; // r15d
  int v34; // ebx
  signed int v35; // eax
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v36; // rax
  hb_glyph_info_t *v37; // [rsp+0h] [rbp-38h]

  buffer = this->buffer;
  info = buffer->info;
  idx = buffer->idx;
  v8 = info[buffer->idx].var1.u16[0] & 0x60 | 0x10;
  v9 = !ligature;
  v10 = 48;
  if ( v9 )
    v10 = v8;
  v11 = v10 | 0x40;
  if ( !component )
    v11 = v10;
  if ( this->has_glyph_classes )
  {
    gdef = this->gdef;
    if ( _byteswap_ushort(*(_WORD *)&gdef->glyphClassDef) )
      v13 = (OT::GSUBGPOS *)&gdef->version.major.v.v[((unsigned __int64)gdef->glyphClassDef.v.v[0] << 8)
                                                   | gdef->glyphClassDef.v.v[1]];
    else
      v13 = &stru_2B12BF0;
    v14 = 0;
    v15 = (unsigned __int16)__ROL2__(*(_WORD *)&v13->version.major, 8);
    if ( (unsigned __int16)v15 == 2 )
    {
      v37 = info;
      v19 = 0;
      v20 = (v13->version.minor.v.v[0] << 8) | v13->version.minor.v.v[1];
LABEL_14:
      v21 = v20 - 1;
      do
      {
        v14 = 0;
        if ( v19 >= v20 )
        {
          info = v37;
          goto LABEL_27;
        }
        v22 = v21 + v19;
        v23 = (v21 + v19) / 2;
        if ( ((v13->scriptList.v.v[6 * v23] << 8) | (unsigned int)v13->scriptList.v.v[6 * v23 + 1]) > glyph_index )
        {
          v20 = (v21 + v19) / 2;
          goto LABEL_14;
        }
        v19 = v23 + 1;
      }
      while ( ((v13->featureList.v.v[6 * v23] << 8) | (unsigned int)v13->featureList.v.v[6 * v23 + 1]) < glyph_index );
      info = v37;
      if ( (unsigned int)(v22 + 3) < 2 )
        goto LABEL_27;
      if ( ((v13->version.minor.v.v[0] << 8) | (unsigned int)v13->version.minor.v.v[1]) <= v23 )
        v24 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
      else
        v24 = &v13->scriptList + 3 * (unsigned int)v23;
      v = v24[2].v.v;
      v18 = &v24[2].v.v[1];
      info = v37;
    }
    else
    {
      if ( v15 != 1 )
        goto LABEL_27;
      v16 = glyph_index - ((v13->version.minor.v.v[0] << 8) | v13->version.minor.v.v[1]);
      if ( v16 >= ((v13->scriptList.v.v[0] << 8) | (unsigned int)v13->scriptList.v.v[1]) )
        goto LABEL_27;
      v = &v13->featureList.v.v[2 * v16];
      v18 = &v13->featureList.v.v[2 * v16 + 1];
    }
    v25 = (unsigned __int16)((*v << 8) | *v18);
    if ( v25 != 3 )
    {
      if ( v25 == 2 )
      {
        v14 = 4;
      }
      else
      {
        v14 = 0;
        if ( v25 == 1 )
          v14 = 2;
      }
      goto LABEL_27;
    }
    v27 = info;
    if ( _byteswap_ushort(*(_WORD *)&gdef->markAttachClassDef) )
      v28 = (OT::GSUBGPOS *)&gdef->version.major.v.v[((unsigned __int64)gdef->markAttachClassDef.v.v[0] << 8)
                                                   | gdef->markAttachClassDef.v.v[1]];
    else
      v28 = &stru_2B12BF0;
    v29 = 0;
    v30 = (unsigned __int16)__ROL2__(*(_WORD *)&v28->version.major, 8);
    if ( (unsigned __int16)v30 == 2 )
    {
      v32 = (v28->version.minor.v.v[0] << 8) | v28->version.minor.v.v[1];
LABEL_42:
      v33 = v32 - 1;
      while ( v29 < v32 )
      {
        v34 = v33 + v29;
        v35 = (v33 + v29) / 2;
        if ( ((v28->scriptList.v.v[6 * v35] << 8) | (unsigned int)v28->scriptList.v.v[6 * v35 + 1]) > glyph_index )
        {
          v32 = (v33 + v29) / 2;
          goto LABEL_42;
        }
        v29 = v35 + 1;
        if ( ((v28->featureList.v.v[6 * v35] << 8) | (unsigned int)v28->featureList.v.v[6 * v35 + 1]) >= glyph_index )
        {
          if ( (unsigned int)(v34 + 3) < 2 )
            break;
          if ( ((v28->version.minor.v.v[0] << 8) | (unsigned int)v28->version.minor.v.v[1]) <= v35 )
            v36 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
          else
            v36 = &v28->scriptList + 3 * (unsigned int)v35;
          LOBYTE(v29) = v36[2].v.v[1];
          goto LABEL_48;
        }
      }
    }
    else
    {
      if ( v30 != 1 )
      {
LABEL_48:
        v14 = ((unsigned __int8)v29 << 8) | 8;
        info = v27;
LABEL_27:
        v26 = v11 | v14;
LABEL_28:
        info[idx].var1.u16[0] = v26;
        return;
      }
      v31 = glyph_index - ((v28->version.minor.v.v[0] << 8) | v28->version.minor.v.v[1]);
      if ( v31 < ((v28->scriptList.v.v[0] << 8) | (unsigned int)v28->scriptList.v.v[1]) )
      {
        LOBYTE(v29) = v28->featureList.v.v[2 * v31 + 1];
        goto LABEL_48;
      }
    }
    LOBYTE(v29) = 0;
    goto LABEL_48;
  }
  if ( class_guess )
  {
    v26 = class_guess | v11;
    goto LABEL_28;
  }
}


// Address: 0x26f2290 | Name: _ZNK2OT18hb_apply_context_t9matcher_t8may_skipEPKS0_RK15hb_glyph_info_t
OT::hb_apply_context_t::matcher_t::may_skip_t __fastcall OT::hb_apply_context_t::matcher_t::may_skip(
        const OT::hb_apply_context_t::matcher_t *this,
        const OT::hb_apply_context_t *c,
        const hb_glyph_info_t *info)
{
  unsigned int lookup_props; // esi
  uint16_t v6; // cx
  OT::hb_apply_context_t::matcher_t::may_skip_t v7; // ebp
  uint16_t v9; // ax
  OT::hb_apply_context_t::matcher_t::may_skip_t result; // eax
  bool v11; // zf
  unsigned int v12; // esi
  const OT::GDEF *gdef; // rdi
  hb_codepoint_t codepoint; // edx
  const OT::MarkGlyphSetsFormat1 *v15; // rdi

  lookup_props = this->lookup_props;
  v6 = info->var1.u16[0];
  v7 = OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES;
  if ( ((unsigned __int8)v6 & this->lookup_props & 0xE) != 0 )
    return v7;
  if ( (v6 & 8) != 0 )
  {
    if ( (lookup_props & 0x10) != 0 )
    {
      gdef = c->gdef;
      if ( _byteswap_ulong(*(_DWORD *)&gdef->version) < 0x10002 )
        return v7;
      codepoint = info->codepoint;
      v15 = _byteswap_ushort(*(_WORD *)&gdef->markGlyphSetsDef)
          ? (const OT::MarkGlyphSetsFormat1 *)((char *)gdef
                                             + (((unsigned __int64)gdef->markGlyphSetsDef.v.v[0] << 8)
                                              | gdef->markGlyphSetsDef.v.v[1]))
          : (const OT::MarkGlyphSetsFormat1 *)&stru_2B12BF0;
      if ( __ROL2__(*(_WORD *)&v15->format, 8) != 1
        || !OT::MarkGlyphSetsFormat1::covers(v15, HIWORD(lookup_props), codepoint) )
      {
        return v7;
      }
    }
    else
    {
      v12 = this->lookup_props & 0xFF00;
      if ( v12 && v12 != (v6 & 0xFF00) )
        return v7;
    }
  }
  v9 = info->var2.u16[0];
  v7 = OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO;
  if ( (v9 & 0x60) != 0x20 || (info->var1.u8[0] & 0x20) != 0 || (v9 & 0x21F) == 0x201 && !this->ignore_zwnj )
    return v7;
  v11 = (v9 & 0x11F) == 257;
  result = OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_MAYBE;
  if ( v11 )
    return 2 * this->ignore_zwj;
  return result;
}


// Address: 0x26f2530 | Name: _ZNK2OT14ContextFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ContextFormat1::apply(const OT::ContextFormat1 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v4; // rdx
  hb_codepoint_t codepoint; // r10d
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // r9d
  signed int v11; // eax
  int v12; // ecx
  int v13; // r11d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rdx
  OT::GSUBGPOS *v17; // rax
  unsigned __int64 v18; // rax
  OT::GSUBGPOS *v19; // r13
  uint8_t v20; // al
  __int64 v21; // rcx
  OT::GSUBGPOS *p_minor; // rsi
  __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  OT::GSUBGPOS *v25; // rax
  unsigned __int64 v26; // rax
  OT::GSUBGPOS *v27; // r15
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // r12d
  int v31; // ebp
  bool v32; // al
  OT::GSUBGPOS *v33; // rsi
  unsigned int end_offset; // [rsp+18h] [rbp-160h] BYREF
  int v36; // [rsp+1Ch] [rbp-15Ch]
  __int64 v37; // [rsp+20h] [rbp-158h]
  OT::GSUBGPOS *v38; // [rsp+28h] [rbp-150h]
  unsigned __int64 v39; // [rsp+30h] [rbp-148h]
  unsigned __int64 v40; // [rsp+38h] [rbp-140h]
  unsigned int match_positions[78]; // [rsp+40h] [rbp-138h] BYREF

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v4 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 != 2 )
  {
    if ( v7 != 1 )
      return v6;
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    do
    {
      while ( 1 )
      {
        if ( v9 >= v8 )
          goto LABEL_22;
        v11 = (v8 - 1 + v9) / 2;
        v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
        if ( v12 >= 0 )
          break;
        v8 = (v8 - 1 + v9) / 2;
      }
      v9 = v11 + 1;
    }
    while ( v12 );
    if ( v11 != -1 )
      goto LABEL_25;
LABEL_22:
    LOBYTE(v6) = 0;
    return v6;
  }
  v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
  v13 = v10 - 1;
  do
  {
    if ( v6 >= v10 )
      goto LABEL_22;
    v14 = v13 + v6;
    v15 = (v13 + v6) / 2;
    if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
    {
      v10 = (v13 + v6) / 2;
      goto LABEL_14;
    }
    v6 = v15 + 1;
  }
  while ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) < codepoint );
  if ( (unsigned int)(v14 + 3) < 2 )
    goto LABEL_22;
  v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                          ? &unk_5E68B4
                          : &v4->scriptList + 3 * (unsigned int)v15);
  v11 = codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
  if ( v11 == -1 )
    goto LABEL_22;
LABEL_25:
  if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v11 )
    v17 = &stru_2B12BF0;
  else
    v17 = (OT::GSUBGPOS *)&this->ruleSet.array[v11];
  v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
  if ( (_WORD)v18 )
    v19 = (OT::GSUBGPOS *)((char *)this + v18);
  else
    v19 = &stru_2B12BF0;
  v20 = v19->version.major.v.v[0];
  v21 = v19->version.major.v.v[1];
  v39 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
  if ( !(_DWORD)v39 )
    goto LABEL_22;
  p_minor = (OT::GSUBGPOS *)&v19->version.minor;
  v23 = 1;
  while ( 1 )
  {
    v24 = ((unsigned __int64)v20 << 8) | (unsigned __int8)v21;
    v25 = p_minor;
    if ( v24 <= v23 - 1 )
      v25 = &stru_2B12BF0;
    v26 = ((unsigned __int64)v25->version.major.v.v[0] << 8) | v25->version.major.v.v[1];
    v27 = &stru_2B12BF0;
    if ( (_WORD)v26 )
      v27 = (OT::GSUBGPOS *)((char *)v19 + v26);
    v28 = (v27->version.major.v.v[0] << 8) | v27->version.major.v.v[1];
    v38 = p_minor;
    v40 = v23;
    v29 = (_WORD)v28 ? (unsigned int)(2 * v28 - 2) : 0LL;
    v37 = v29;
    v30 = (unsigned __int16)v28;
    v31 = v27->version.minor.v.v[0];
    v36 = v27->version.minor.v.v[1];
    end_offset = 0;
    if ( OT::match_input(
           c,
           (unsigned __int16)v28,
           &v27->scriptList,
           OT::match_glyph,
           0,
           &end_offset,
           match_positions,
           0,
           0) )
    {
      break;
    }
    v33 = v38;
LABEL_43:
    if ( v40 >= v39 )
      goto LABEL_22;
    v20 = v19->version.major.v.v[0];
    LOBYTE(v21) = v19->version.major.v.v[1];
    v23 = v40 + 1;
    p_minor = (OT::GSUBGPOS *)&v33->version.minor;
  }
  v32 = OT::apply_lookup(
          c,
          v30,
          match_positions,
          v36 + (v31 << 8),
          (const OT::LookupRecord *)&v27->scriptList.v.v[v37],
          end_offset);
  v33 = v38;
  if ( !v32 )
    goto LABEL_43;
  LOBYTE(v6) = 1;
  return v6;
}


// Address: 0x26f2880 | Name: _ZNK2OT14ContextFormat25applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ContextFormat2::apply(const OT::ContextFormat2 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v4; // rdx
  hb_codepoint_t codepoint; // r9d
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // esi
  int v10; // r10d
  int v11; // edi
  int v12; // ecx
  int v13; // r11d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rax
  OT::GSUBGPOS *v17; // rdx
  int v18; // ecx
  unsigned int v19; // r12d
  unsigned int v20; // r9d
  int v21; // ecx
  int v22; // r12d
  int v23; // edi
  int v24; // r10d
  int v25; // r11d
  int v26; // ebx
  signed int v27; // esi
  OT::GSUBGPOS *v28; // rax
  unsigned __int64 v29; // rax
  OT::GSUBGPOS *v30; // r15
  uint8_t v31; // al
  __int64 v32; // rcx
  OT::GSUBGPOS *p_minor; // rsi
  __int64 v34; // rdi
  unsigned __int64 v35; // rcx
  OT::GSUBGPOS *v36; // rax
  unsigned __int64 v37; // rax
  OT::GSUBGPOS *v38; // r12
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // ebp
  int v42; // r13d
  bool v43; // al
  OT::GSUBGPOS *v44; // rsi
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v45; // rax
  OT::GSUBGPOS *match_data; // [rsp+20h] [rbp-168h]
  unsigned int end_offset; // [rsp+28h] [rbp-160h] BYREF
  int v49; // [rsp+2Ch] [rbp-15Ch]
  __int64 v50; // [rsp+30h] [rbp-158h]
  OT::GSUBGPOS *v51; // [rsp+38h] [rbp-150h]
  unsigned __int64 v52; // [rsp+40h] [rbp-148h]
  unsigned __int64 v53; // [rsp+48h] [rbp-140h]
  unsigned int match_positions[78]; // [rsp+50h] [rbp-138h] BYREF

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v4 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 != 2 )
  {
    if ( v7 != 1 )
      return v6;
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    do
    {
      while ( 1 )
      {
        if ( v9 >= v8 )
          goto LABEL_22;
        v11 = (v8 - 1 + v9) / 2;
        v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
        if ( v12 >= 0 )
          break;
        v8 = (v8 - 1 + v9) / 2;
      }
      v9 = v11 + 1;
    }
    while ( v12 );
    if ( v11 != -1 )
      goto LABEL_25;
LABEL_22:
    LOBYTE(v6) = 0;
    return v6;
  }
  v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
  v13 = v10 - 1;
  do
  {
    if ( v6 >= v10 )
      goto LABEL_22;
    v14 = v13 + v6;
    v15 = (v13 + v6) / 2;
    if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
    {
      v10 = (v13 + v6) / 2;
      goto LABEL_14;
    }
    v6 = v15 + 1;
  }
  while ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) < codepoint );
  if ( (unsigned int)(v14 + 3) < 2 )
    goto LABEL_22;
  v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                          ? &unk_5E68B4
                          : &v4->scriptList + 3 * (unsigned int)v15);
  if ( codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]) == -1 )
    goto LABEL_22;
LABEL_25:
  if ( _byteswap_ushort(*(_WORD *)&this->classDef) )
    v17 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->classDef.v.v[0] << 8) | this->classDef.v.v[1]];
  else
    v17 = &stru_2B12BF0;
  v18 = (unsigned __int16)__ROL2__(*(_WORD *)&v17->version.major, 8);
  match_data = v17;
  if ( v18 == 2 )
  {
    v23 = 0;
    v24 = (v17->version.minor.v.v[0] << 8) | v17->version.minor.v.v[1];
LABEL_34:
    v25 = v24 - 1;
    while ( 1 )
    {
      v19 = 0;
      if ( v23 >= v24 )
        break;
      v26 = v25 + v23;
      v27 = (v25 + v23) / 2;
      if ( ((v17->scriptList.v.v[6 * v27] << 8) | (unsigned int)v17->scriptList.v.v[6 * v27 + 1]) > codepoint )
      {
        v24 = (v25 + v23) / 2;
        goto LABEL_34;
      }
      v23 = v27 + 1;
      if ( ((v17->featureList.v.v[6 * v27] << 8) | (unsigned int)v17->featureList.v.v[6 * v27 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v26 + 3) < 2 )
          break;
        if ( ((v17->version.minor.v.v[0] << 8) | (unsigned int)v17->version.minor.v.v[1]) <= v27 )
          v45 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
        else
          v45 = &v17->scriptList + 3 * (unsigned int)v27;
        v21 = v45[2].v.v[0] << 8;
        v22 = v45[2].v.v[1];
        goto LABEL_65;
      }
    }
  }
  else
  {
    v19 = 0;
    if ( v18 == 1 )
    {
      v20 = codepoint - ((v17->version.minor.v.v[0] << 8) | v17->version.minor.v.v[1]);
      if ( v20 < ((v17->scriptList.v.v[0] << 8) | (unsigned int)v17->scriptList.v.v[1]) )
      {
        v21 = v17->featureList.v.v[2 * v20] << 8;
        v22 = v17->featureList.v.v[2 * v20 + 1];
LABEL_65:
        v19 = v21 | v22;
      }
    }
  }
  if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v19 )
    v28 = &stru_2B12BF0;
  else
    v28 = (OT::GSUBGPOS *)&this->ruleSet.array[v19];
  v29 = ((unsigned __int64)v28->version.major.v.v[0] << 8) | v28->version.major.v.v[1];
  if ( (_WORD)v29 )
    v30 = (OT::GSUBGPOS *)&this->format.v.v[v29];
  else
    v30 = &stru_2B12BF0;
  v31 = v30->version.major.v.v[0];
  v32 = v30->version.major.v.v[1];
  v52 = v32 | ((unsigned __int64)v30->version.major.v.v[0] << 8);
  if ( !(_DWORD)v52 )
    goto LABEL_22;
  p_minor = (OT::GSUBGPOS *)&v30->version.minor;
  v34 = 1;
  while ( 1 )
  {
    v35 = ((unsigned __int64)v31 << 8) | (unsigned __int8)v32;
    v36 = p_minor;
    if ( v35 <= v34 - 1 )
      v36 = &stru_2B12BF0;
    v37 = ((unsigned __int64)v36->version.major.v.v[0] << 8) | v36->version.major.v.v[1];
    v38 = &stru_2B12BF0;
    if ( (_WORD)v37 )
      v38 = (OT::GSUBGPOS *)((char *)v30 + v37);
    v39 = (v38->version.major.v.v[0] << 8) | v38->version.major.v.v[1];
    v51 = p_minor;
    v53 = v34;
    v40 = (_WORD)v39 ? (unsigned int)(2 * v39 - 2) : 0LL;
    v50 = v40;
    v41 = (unsigned __int16)v39;
    v42 = v38->version.minor.v.v[0];
    v49 = v38->version.minor.v.v[1];
    end_offset = 0;
    if ( OT::match_input(
           c,
           (unsigned __int16)v39,
           &v38->scriptList,
           OT::match_class,
           match_data,
           &end_offset,
           match_positions,
           0,
           0) )
    {
      break;
    }
    v44 = v51;
LABEL_57:
    if ( v53 >= v52 )
      goto LABEL_22;
    v31 = v30->version.major.v.v[0];
    LOBYTE(v32) = v30->version.major.v.v[1];
    v34 = v53 + 1;
    p_minor = (OT::GSUBGPOS *)&v44->version.minor;
  }
  v43 = OT::apply_lookup(
          c,
          v41,
          match_positions,
          v49 + (v42 << 8),
          (const OT::LookupRecord *)&v38->scriptList.v.v[v50],
          end_offset);
  v44 = v51;
  if ( !v43 )
    goto LABEL_57;
  LOBYTE(v6) = 1;
  return v6;
}


// Address: 0x26f2d10 | Name: _ZNK2OT14ContextFormat35applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ContextFormat3::apply(const OT::ContextFormat3 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v4; // rdx
  hb_codepoint_t codepoint; // r10d
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // esi
  int v10; // r9d
  int v11; // edi
  int v12; // ecx
  int v13; // r11d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rax
  unsigned __int64 v17; // r15
  int v18; // ebp
  int v19; // ebx
  unsigned int end_offset; // [rsp+1Ch] [rbp-12Ch] BYREF
  unsigned int match_positions[74]; // [rsp+20h] [rbp-128h] BYREF

  if ( _byteswap_ushort(*(_WORD *)this->coverageZ) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverageZ[0].v.v[0] << 8)
                                         | this->coverageZ[0].v.v[1]];
  else
    v4 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) < 2 )
          goto LABEL_22;
        v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                                ? &unk_5E68B4
                                : &v4->scriptList + 3 * (unsigned int)v15);
        if ( codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]) == -1 )
          goto LABEL_22;
LABEL_25:
        v17 = ((unsigned __int64)this->glyphCount.v.v[0] << 8) | this->glyphCount.v.v[1];
        v18 = this->lookupCount.v.v[0];
        v19 = this->lookupCount.v.v[1];
        end_offset = 0;
        if ( !OT::match_input(
                c,
                v17,
                &this->lookupRecordX[0].sequenceIndex,
                OT::match_coverage,
                this,
                &end_offset,
                match_positions,
                0,
                0) )
          goto LABEL_22;
        LOBYTE(v6) = OT::apply_lookup(
                       c,
                       v17,
                       match_positions,
                       v19 | (v18 << 8),
                       (const OT::LookupRecord *)&this->coverageZ[v17],
                       end_offset);
        return v6;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v8 = (v8 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
        {
          if ( v11 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v6) = 0;
  }
  return v6;
}


// Address: 0x26f2f40 | Name: _ZNK2OT19ChainContextFormat15applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ChainContextFormat1::apply(const OT::ChainContextFormat1 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v4; // rdx
  hb_codepoint_t codepoint; // r10d
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // r9d
  signed int v11; // eax
  int v12; // ecx
  int v13; // r11d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rdx
  OT::GSUBGPOS *v17; // rax
  unsigned __int64 v18; // rax
  OT::GSUBGPOS *v19; // r15
  uint8_t v20; // al
  __int64 v21; // rcx
  unsigned __int64 v22; // r12
  OT::GSUBGPOS *p_minor; // r13
  unsigned __int64 i; // rbp
  unsigned __int64 v25; // rcx
  OT::GSUBGPOS *v26; // rax
  unsigned __int64 v27; // rax
  const OT::ChainRule *v28; // rdi
  OT::ChainContextApplyLookupContext v30; // [rsp+0h] [rbp-58h] BYREF

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)((char *)this + (((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]));
  else
    v4 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) < 2 )
          goto LABEL_22;
        v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                                ? &unk_5E68B4
                                : &v4->scriptList + 3 * (unsigned int)v15);
        v11 = codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
        if ( v11 == -1 )
          goto LABEL_22;
LABEL_25:
        if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v11 )
          v17 = &stru_2B12BF0;
        else
          v17 = (OT::GSUBGPOS *)&this->ruleSet.array[v11];
        v18 = ((unsigned __int64)v17->version.major.v.v[0] << 8) | v17->version.major.v.v[1];
        if ( (_WORD)v18 )
          v19 = (OT::GSUBGPOS *)((char *)this + v18);
        else
          v19 = &stru_2B12BF0;
        v30 = off_29C87C0;
        v20 = v19->version.major.v.v[0];
        v21 = v19->version.major.v.v[1];
        v22 = v21 | ((unsigned __int64)v19->version.major.v.v[0] << 8);
        if ( !(_DWORD)v22 )
          goto LABEL_22;
        p_minor = (OT::GSUBGPOS *)&v19->version.minor;
        for ( i = 1; ; ++i )
        {
          v25 = ((unsigned __int64)v20 << 8) | (unsigned __int8)v21;
          v26 = p_minor;
          if ( v25 <= i - 1 )
            v26 = &stru_2B12BF0;
          v27 = ((unsigned __int64)v26->version.major.v.v[0] << 8) | v26->version.major.v.v[1];
          v28 = (const OT::ChainRule *)&stru_2B12BF0;
          if ( (_WORD)v27 )
            v28 = (const OT::ChainRule *)&v19->version.major.v.v[v27];
          if ( OT::ChainRule::apply(v28, c, &v30) )
            break;
          if ( i >= v22 )
            goto LABEL_22;
          v20 = v19->version.major.v.v[0];
          LOBYTE(v21) = v19->version.major.v.v[1];
          p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
        }
        LOBYTE(v6) = 1;
        return v6;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v8 = (v8 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
        {
          if ( v11 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v6) = 0;
  }
  return v6;
}


// Address: 0x26f31e0 | Name: _ZNK2OT9ChainRule5applyEPNS_18hb_apply_context_tERNS_30ChainContextApplyLookupContextE
bool __fastcall OT::ChainRule::apply(
        const OT::ChainRule *this,
        OT::hb_apply_context_t *c,
        OT::ChainContextApplyLookupContext *lookup_context)
{
  int v6; // r13d
  __int64 v7; // r15
  __int64 v8; // rax
  OT::BEInt<unsigned short,2> *v9; // rdi
  int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  char *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // r13
  OT::IntType<unsigned short,2> *array; // rbp
  __m128i v19; // xmm0
  hb_buffer_t *buffer; // rdi
  OT::hb_apply_context_t *v21; // rax
  __int64 v22; // rdx
  hb_buffer_t *v23; // rax
  unsigned int len; // r10d
  unsigned int idx; // r11d
  uint8_t v26; // cl
  int v27; // esi
  bool result; // al
  __int64 v29; // rdx
  OT::hb_apply_context_t *v30; // rsi
  hb_glyph_info_t *out_info; // r13
  __int64 v32; // r14
  const hb_glyph_info_t *v33; // r15
  OT::hb_apply_context_t::matcher_t::may_skip_t v34; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v35; // ebp
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax
  unsigned int v39; // ecx
  unsigned int *p_idx; // rdi
  bool (*match)(hb_codepoint_t, const OT::USHORT *, const void *); // r8
  const OT::USHORT *v42; // r15
  const void *v43; // r12
  OT::BEInt<unsigned short,2> *v44; // r9
  __int64 v45; // rsi
  unsigned int v46; // edx
  uint8_t v47; // al
  unsigned int v48; // ecx
  int v49; // esi
  __int64 v50; // rdx
  OT::hb_apply_context_t *v51; // rsi
  hb_glyph_info_t *info; // r14
  __int64 v53; // r12
  const hb_glyph_info_t *v54; // r15
  OT::hb_apply_context_t::matcher_t::may_skip_t v55; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v56; // ebp
  const OT::USHORT *v57; // rsi
  uint8_t v58; // al
  OT::hb_apply_context_t::matcher_t::match_func_t v59; // rax
  unsigned int v60; // ecx
  unsigned int end_offset; // [rsp+24h] [rbp-194h] BYREF
  __int64 v62; // [rsp+28h] [rbp-190h]
  OT::BEInt<unsigned short,2> *v63; // [rsp+30h] [rbp-188h]
  __int64 v64; // [rsp+38h] [rbp-180h]
  OT::hb_apply_context_t::matcher_t *p_matcher; // [rsp+40h] [rbp-178h]
  int v66; // [rsp+4Ch] [rbp-16Ch]
  int v67; // [rsp+50h] [rbp-168h]
  int v68; // [rsp+54h] [rbp-164h]
  __int64 v69; // [rsp+58h] [rbp-160h]
  __int64 v70; // [rsp+60h] [rbp-158h]
  char *v71; // [rsp+68h] [rbp-150h]
  __int64 v72; // [rsp+70h] [rbp-148h]
  __int64 v73; // [rsp+78h] [rbp-140h]
  unsigned int match_positions[78]; // [rsp+80h] [rbp-138h] BYREF

  v6 = this->backtrack.len.v.v[0];
  v7 = this->backtrack.len.v.v[1];
  v8 = v7 + ((unsigned __int64)this->backtrack.len.v.v[0] << 8);
  v9 = &this->backtrack.len.v + v8;
  v10 = this->backtrack.array[v8].v.v[0];
  v11 = this->backtrack.array[v8].v.v[1];
  v12 = v11 + ((unsigned __int64)this->backtrack.array[v8].v.v[0] << 8);
  v13 = 1;
  if ( (_WORD)v12 )
    v13 = v12;
  v14 = (char *)&v9[v13 + 1];
  v64 = (unsigned __int8)*v14;
  v63 = v9;
  v73 = v13 * 2;
  v72 = v9[v13 + 1].v[1];
  v15 = v72 + (v64 << 8);
  v16 = (unsigned int)v11 | (v10 << 8);
  v68 = (unsigned __int8)v14[2 * v15 + 2];
  v70 = v15;
  v71 = v14;
  v67 = (unsigned __int8)v14[2 * v15 + 3];
  end_offset = 0;
  if ( !OT::match_input(
          c,
          v16,
          (const OT::USHORT *)&this->inputX.len + v8,
          lookup_context->funcs.match,
          lookup_context->match_data[1],
          &end_offset,
          match_positions,
          0,
          0) )
    return 0;
  v17 = (unsigned int)v7 | (v6 << 8);
  array = this->backtrack.array;
  v19 = _mm_loadu_si128((const __m128i *)lookup_context);
  buffer = c->buffer;
  v21 = c->iter_context.c;
  v22 = *(&buffer->idx + 2 * buffer->have_output);
  c->iter_context.idx = v22;
  c->iter_context.num_items = v17;
  v23 = v21->buffer;
  len = v23->len;
  c->iter_context.end = len;
  idx = v23->idx;
  if ( idx == (_DWORD)v22 )
    v26 = v23->info[v22].var1.u8[3];
  else
    v26 = 0;
  c->iter_context.matcher.syllable = v26;
  *(__m128i *)&c->iter_context.matcher.match_func = v19;
  c->iter_context.match_glyph_data = array;
  if ( !(_DWORD)v17 )
  {
    p_idx = &buffer->idx;
    match = (bool (*)(hb_codepoint_t, const OT::USHORT *, const void *))v19.m128i_i64[0];
    goto LABEL_27;
  }
  v27 = 0;
  result = 0;
  if ( (unsigned int)v22 >= (unsigned int)v17 )
  {
    p_matcher = &c->iter_context.matcher;
    v62 = v16;
    v69 = v17;
LABEL_10:
    v66 = v27;
    while ( 1 )
    {
      v29 = (unsigned int)(v22 - 1);
      c->iter_context.idx = v29;
      v30 = c->iter_context.c;
      out_info = v30->buffer->out_info;
      v32 = v29;
      v33 = &out_info[v29];
      v34 = OT::hb_apply_context_t::matcher_t::may_skip(p_matcher, v30, v33);
      if ( v34 != OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      {
        v35 = v34;
        if ( (out_info[v32].mask & c->iter_context.matcher.mask) == 0 )
          goto LABEL_17;
        match_glyph_data = c->iter_context.match_glyph_data;
        syllable = c->iter_context.matcher.syllable;
        if ( syllable )
        {
          if ( syllable != out_info[v32].var1.u8[3] )
            goto LABEL_17;
        }
        match_func = c->iter_context.matcher.match_func;
        if ( match_func )
        {
          if ( !match_func(v33->codepoint, match_glyph_data, c->iter_context.matcher.match_data) )
          {
LABEL_17:
            if ( v35 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
              return 0;
            goto LABEL_18;
          }
          match_glyph_data = c->iter_context.match_glyph_data;
LABEL_23:
          v39 = c->iter_context.num_items - 1;
          c->iter_context.num_items = v39;
          c->iter_context.match_glyph_data = match_glyph_data + 1;
          v27 = v66 + 1;
          v16 = v62;
          if ( v66 + 1 < (unsigned int)v69 )
          {
            LODWORD(v22) = c->iter_context.idx;
            result = 0;
            if ( (unsigned int)v22 < v39 )
              return result;
            goto LABEL_10;
          }
          match = lookup_context->funcs.match;
          v23 = c->iter_context.c->buffer;
          idx = v23->idx;
          len = v23->len;
          p_idx = &c->buffer->idx;
LABEL_27:
          v42 = (const OT::USHORT *)&v63[2].v[v73];
          v43 = lookup_context->match_data[2];
          v44 = (OT::BEInt<unsigned short,2> *)end_offset;
          v45 = (unsigned int)(v72 + ((_DWORD)v64 << 8));
          v46 = end_offset + *p_idx - 1;
          c->iter_context.idx = v46;
          c->iter_context.num_items = v45;
          c->iter_context.end = len;
          if ( idx == v46 )
            v47 = v23->info[idx].var1.u8[3];
          else
            v47 = 0;
          c->iter_context.matcher.syllable = v47;
          c->iter_context.matcher.match_func = match;
          c->iter_context.matcher.match_data = v43;
          c->iter_context.match_glyph_data = v42;
          if ( !(_DWORD)v45 )
            return OT::apply_lookup(
                     c,
                     v16,
                     match_positions,
                     v67 + (v68 << 8),
                     (const OT::LookupRecord *)&v71[2 * v70 + 4],
                     (unsigned int)v44);
          v64 = v45;
          v48 = v45 + v46;
          v49 = 0;
          result = 0;
          if ( v48 < len )
          {
            v62 = v16;
            v63 = v44;
            while ( 1 )
            {
              LODWORD(p_matcher) = v49;
              while ( 1 )
              {
                v50 = v46 + 1;
                c->iter_context.idx = v50;
                v51 = c->iter_context.c;
                info = v51->buffer->info;
                v53 = v50;
                v54 = &info[v50];
                v55 = OT::hb_apply_context_t::matcher_t::may_skip(&c->iter_context.matcher, v51, v54);
                if ( v55 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
                  goto LABEL_41;
                v56 = v55;
                if ( (info[v53].mask & c->iter_context.matcher.mask) == 0 )
                  goto LABEL_40;
                v57 = c->iter_context.match_glyph_data;
                v58 = c->iter_context.matcher.syllable;
                if ( v58 )
                {
                  if ( v58 != info[v53].var1.u8[3] )
                    goto LABEL_40;
                }
                v59 = c->iter_context.matcher.match_func;
                if ( v59 )
                  break;
                if ( v56 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
                  goto LABEL_46;
LABEL_41:
                v46 = c->iter_context.idx;
                if ( v46 + c->iter_context.num_items >= c->iter_context.end )
                  return 0;
              }
              if ( !v59(v54->codepoint, v57, c->iter_context.matcher.match_data) )
              {
LABEL_40:
                if ( v56 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
                  return 0;
                goto LABEL_41;
              }
              v57 = c->iter_context.match_glyph_data;
LABEL_46:
              v60 = c->iter_context.num_items - 1;
              c->iter_context.num_items = v60;
              c->iter_context.match_glyph_data = v57 + 1;
              v49 = (_DWORD)p_matcher + 1;
              LODWORD(v16) = v62;
              LODWORD(v44) = (_DWORD)v63;
              if ( (int)p_matcher + 1 >= (unsigned int)v64 )
                return OT::apply_lookup(
                         c,
                         v16,
                         match_positions,
                         v67 + (v68 << 8),
                         (const OT::LookupRecord *)&v71[2 * v70 + 4],
                         (unsigned int)v44);
              v46 = c->iter_context.idx;
              result = 0;
              if ( v46 + v60 >= c->iter_context.end )
                return result;
            }
          }
          return result;
        }
        if ( v35 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
          goto LABEL_23;
      }
LABEL_18:
      LODWORD(v22) = c->iter_context.idx;
      if ( (unsigned int)v22 < c->iter_context.num_items )
        return 0;
    }
  }
  return result;
}


// Address: 0x26f36b0 | Name: _ZNK2OT19ChainContextFormat25applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ChainContextFormat2::apply(const OT::ChainContextFormat2 *this, OT::hb_apply_context_t *c)
{
  OT::GSUBGPOS *v4; // rdx
  hb_codepoint_t codepoint; // r12d
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // esi
  int v10; // r9d
  int v11; // edi
  int v12; // ecx
  int v13; // r10d
  int v14; // esi
  signed int v15; // edi
  unsigned __int8 *v16; // rax
  OT::GSUBGPOS *v17; // r10
  OT::GSUBGPOS *v18; // rcx
  OT::GSUBGPOS *v19; // rsi
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // r12d
  int v23; // ecx
  int v24; // edi
  int v25; // ebp
  int v26; // r11d
  int v27; // r13d
  int v28; // ebx
  signed int v29; // edx
  OT::GSUBGPOS *v30; // rax
  unsigned __int64 v31; // rax
  OT::GSUBGPOS *v32; // r15
  uint8_t v33; // al
  __int64 v34; // rcx
  unsigned __int64 v35; // r12
  OT::GSUBGPOS *p_minor; // r13
  unsigned __int64 i; // rbp
  unsigned __int64 v38; // rcx
  OT::GSUBGPOS *v39; // rax
  unsigned __int64 v40; // rax
  const OT::ChainRule *v41; // rdi
  OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *v42; // rax
  OT::GSUBGPOS *v44; // [rsp+0h] [rbp-58h]
  OT::ChainContextApplyLookupContext lookup_context; // [rsp+8h] [rbp-50h] BYREF

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v4 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v4 = &stru_2B12BF0;
  codepoint = c->buffer->info[c->buffer->idx].codepoint;
  v6 = 0;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&v4->version.major, 8);
  if ( (unsigned __int16)v7 == 2 )
  {
    v10 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
LABEL_14:
    v13 = v10 - 1;
    while ( v6 < v10 )
    {
      v14 = v13 + v6;
      v15 = (v13 + v6) / 2;
      if ( ((v4->scriptList.v.v[6 * v15] << 8) | (unsigned int)v4->scriptList.v.v[6 * v15 + 1]) > codepoint )
      {
        v10 = (v13 + v6) / 2;
        goto LABEL_14;
      }
      v6 = v15 + 1;
      if ( ((v4->featureList.v.v[6 * v15] << 8) | (unsigned int)v4->featureList.v.v[6 * v15 + 1]) >= codepoint )
      {
        if ( (unsigned int)(v14 + 3) < 2 )
          goto LABEL_22;
        v16 = (unsigned __int8 *)(((v4->version.minor.v.v[0] << 8) | (unsigned int)v4->version.minor.v.v[1]) <= v15
                                ? &unk_5E68B4
                                : &v4->scriptList + 3 * (unsigned int)v15);
        if ( codepoint + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]) == -1 )
          goto LABEL_22;
LABEL_25:
        v17 = &stru_2B12BF0;
        v18 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&this->backtrackClassDef) )
          v18 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->backtrackClassDef.v.v[0] << 8)
                                                | this->backtrackClassDef.v.v[1]];
        v44 = v18;
        v19 = &stru_2B12BF0;
        if ( _byteswap_ushort(*(_WORD *)&this->inputClassDef) )
          v19 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->inputClassDef.v.v[0] << 8)
                                                | this->inputClassDef.v.v[1]];
        if ( _byteswap_ushort(*(_WORD *)&this->lookaheadClassDef) )
          v17 = (OT::GSUBGPOS *)&this->format.v.v[((unsigned __int64)this->lookaheadClassDef.v.v[0] << 8)
                                                | this->lookaheadClassDef.v.v[1]];
        v20 = (unsigned __int16)__ROL2__(*(_WORD *)&v19->version.major, 8);
        if ( (unsigned __int16)v20 == 2 )
        {
          v25 = 0;
          v26 = (v19->version.minor.v.v[0] << 8) | v19->version.minor.v.v[1];
LABEL_38:
          v27 = v26 - 1;
          while ( 1 )
          {
            v21 = 0;
            if ( v25 >= v26 )
              break;
            v28 = v27 + v25;
            v29 = (v27 + v25) / 2;
            if ( ((v19->scriptList.v.v[6 * v29] << 8) | (unsigned int)v19->scriptList.v.v[6 * v29 + 1]) > codepoint )
            {
              v26 = (v27 + v25) / 2;
              goto LABEL_38;
            }
            v25 = v29 + 1;
            if ( ((v19->featureList.v.v[6 * v29] << 8) | (unsigned int)v19->featureList.v.v[6 * v29 + 1]) >= codepoint )
            {
              if ( (unsigned int)(v28 + 3) < 2 )
                break;
              if ( ((v19->version.minor.v.v[0] << 8) | (unsigned int)v19->version.minor.v.v[1]) <= v29 )
                v42 = (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *)&unk_5E68B4;
              else
                v42 = &v19->scriptList + 3 * (unsigned int)v29;
              v23 = v42[2].v.v[0] << 8;
              v24 = v42[2].v.v[1];
              goto LABEL_63;
            }
          }
        }
        else
        {
          v21 = 0;
          if ( v20 == 1 )
          {
            v22 = codepoint - ((v19->version.minor.v.v[0] << 8) | v19->version.minor.v.v[1]);
            if ( v22 < ((v19->scriptList.v.v[0] << 8) | (unsigned int)v19->scriptList.v.v[1]) )
            {
              v23 = v19->featureList.v.v[2 * v22] << 8;
              v24 = v19->featureList.v.v[2 * v22 + 1];
LABEL_63:
              v21 = v23 | v24;
            }
          }
        }
        if ( ((this->ruleSet.len.v.v[0] << 8) | (unsigned int)this->ruleSet.len.v.v[1]) <= v21 )
          v30 = &stru_2B12BF0;
        else
          v30 = (OT::GSUBGPOS *)&this->ruleSet.array[v21];
        v31 = ((unsigned __int64)v30->version.major.v.v[0] << 8) | v30->version.major.v.v[1];
        if ( (_WORD)v31 )
          v32 = (OT::GSUBGPOS *)&this->format.v.v[v31];
        else
          v32 = &stru_2B12BF0;
        lookup_context.funcs.match = OT::match_class;
        lookup_context.match_data[0] = v44;
        lookup_context.match_data[1] = v19;
        lookup_context.match_data[2] = v17;
        v33 = v32->version.major.v.v[0];
        v34 = v32->version.major.v.v[1];
        v35 = v34 | ((unsigned __int64)v32->version.major.v.v[0] << 8);
        if ( (_DWORD)v35 )
        {
          p_minor = (OT::GSUBGPOS *)&v32->version.minor;
          for ( i = 1; ; ++i )
          {
            v38 = ((unsigned __int64)v33 << 8) | (unsigned __int8)v34;
            v39 = p_minor;
            if ( v38 <= i - 1 )
              v39 = &stru_2B12BF0;
            v40 = ((unsigned __int64)v39->version.major.v.v[0] << 8) | v39->version.major.v.v[1];
            v41 = (const OT::ChainRule *)&stru_2B12BF0;
            if ( (_WORD)v40 )
              v41 = (const OT::ChainRule *)&v32->version.major.v.v[v40];
            if ( OT::ChainRule::apply(v41, c, &lookup_context) )
              break;
            if ( i >= v35 )
              goto LABEL_22;
            v33 = v32->version.major.v.v[0];
            LOBYTE(v34) = v32->version.major.v.v[1];
            p_minor = (OT::GSUBGPOS *)((char *)p_minor + 2);
          }
          LOBYTE(v6) = 1;
          return v6;
        }
        goto LABEL_22;
      }
    }
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    v8 = (v4->version.minor.v.v[0] << 8) | v4->version.minor.v.v[1];
    v9 = 0;
    while ( v9 < v8 )
    {
      v11 = (v8 - 1 + v9) / 2;
      v12 = codepoint - ((v4->scriptList.v.v[2 * v11] << 8) | v4->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v8 = (v8 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
        {
          if ( v11 == -1 )
            break;
          goto LABEL_25;
        }
      }
    }
LABEL_22:
    LOBYTE(v6) = 0;
  }
  return v6;
}


// Address: 0x26f3ab0 | Name: _ZNK2OT19ChainContextFormat35applyEPNS_18hb_apply_context_tE
bool __fastcall OT::ChainContextFormat3::apply(const OT::ChainContextFormat3 *this, OT::hb_apply_context_t *c)
{
  OT::hb_apply_context_t *v2; // r11
  hb_buffer_t *buffer; // rdx
  int v5; // ebp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r10
  __int64 v8; // rdi
  __int64 v9; // r8
  OT::GSUBGPOS *v10; // rsi
  OT::GSUBGPOS *v11; // rcx
  unsigned int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned int codepoint; // r12d
  int v15; // eax
  int v16; // ecx
  int v17; // ebp
  int v18; // edx
  int v19; // r11d
  int v20; // eax
  int v21; // ecx
  int v22; // ebp
  int v23; // ecx
  signed int v24; // edx
  unsigned __int8 *v25; // rcx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v26; // rdx
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v27; // rsi
  __int64 v28; // rcx
  OT::hb_apply_context_t *v29; // rbx
  int v30; // esi
  hb_buffer_t *v31; // rdi
  OT::hb_apply_context_t *v32; // rax
  __int64 v33; // rdx
  hb_buffer_t *v34; // rax
  unsigned int len; // r8d
  unsigned int idx; // esi
  uint8_t v37; // bl
  OT::hb_apply_context_t *v38; // rcx
  __int64 v39; // rdx
  const OT::hb_apply_context_t *v40; // rsi
  hb_glyph_info_t *out_info; // rbx
  __int64 v42; // rbp
  const hb_glyph_info_t *v43; // r12
  OT::hb_apply_context_t::matcher_t::may_skip_t v44; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v45; // r15d
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // al
  unsigned __int8 (__fastcall *match_func)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v49; // edi
  unsigned int *p_idx; // rdi
  unsigned int v51; // ebp
  __int64 v52; // rbx
  unsigned int v53; // edx
  uint8_t v54; // al
  OT::hb_apply_context_t *v55; // rdi
  __int64 v56; // rdx
  const OT::hb_apply_context_t *v57; // rsi
  hb_glyph_info_t *info; // rbp
  __int64 v59; // rbx
  const hb_glyph_info_t *v60; // r12
  OT::hb_apply_context_t::matcher_t::may_skip_t v61; // eax
  OT::hb_apply_context_t::matcher_t::may_skip_t v62; // r13d
  const OT::USHORT *v63; // rsi
  uint8_t v64; // al
  unsigned __int8 (__fastcall *v65)(_QWORD, _QWORD, _QWORD); // rax
  int v66; // ecx
  OT::hb_apply_context_t *v68; // [rsp+18h] [rbp-190h]
  OT::hb_apply_context_t *v69; // [rsp+18h] [rbp-190h]
  int v70; // [rsp+20h] [rbp-188h]
  unsigned int v71; // [rsp+20h] [rbp-188h]
  int v72; // [rsp+20h] [rbp-188h]
  unsigned int match_length[2]; // [rsp+28h] [rbp-180h]
  unsigned int match_lengtha[2]; // [rsp+28h] [rbp-180h]
  unsigned int match_lengthb; // [rsp+28h] [rbp-180h]
  __int64 v76; // [rsp+30h] [rbp-178h]
  unsigned int v77; // [rsp+30h] [rbp-178h]
  int v78; // [rsp+38h] [rbp-170h]
  unsigned int end_offset; // [rsp+3Ch] [rbp-16Ch] BYREF
  OT::hb_apply_context_t::matcher_t *p_matcher; // [rsp+40h] [rbp-168h]
  int v81; // [rsp+48h] [rbp-160h]
  int v82; // [rsp+4Ch] [rbp-15Ch]
  __int64 v83; // [rsp+50h] [rbp-158h]
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v84; // [rsp+58h] [rbp-150h]
  __int64 v85; // [rsp+60h] [rbp-148h]
  OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *v86; // [rsp+68h] [rbp-140h]
  unsigned int match_positions[78]; // [rsp+70h] [rbp-138h] BYREF

  v2 = c;
  buffer = c->buffer;
  v5 = this->backtrack.len.v.v[0];
  v6 = this->backtrack.len.v.v[1];
  v7 = v6 | ((unsigned __int64)this->backtrack.len.v.v[0] << 8);
  v8 = this->backtrack.array[v7].v.v[0];
  v9 = this->backtrack.array[v7].v.v[1];
  v10 = &stru_2B12BF0;
  v11 = &stru_2B12BF0;
  v12 = v9 | ((_DWORD)v8 << 8);
  if ( v12 )
    v11 = (OT::GSUBGPOS *)(&this->inputX.len.v + v7);
  v13 = ((unsigned __int64)v11->version.major.v.v[0] << 8) | v11->version.major.v.v[1];
  if ( (_WORD)v13 )
    v10 = (OT::GSUBGPOS *)&this->format.v.v[v13];
  codepoint = buffer->info[buffer->idx].codepoint;
  v15 = 0;
  v16 = (unsigned __int16)__ROL2__(*(_WORD *)&v10->version.major, 8);
  if ( (unsigned __int16)v16 != 2 )
  {
    if ( v16 != 1 )
      return v15;
    p_matcher = (OT::hb_apply_context_t::matcher_t *)v6;
    v70 = v5;
    *(_QWORD *)match_length = v8;
    v17 = (v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
    v18 = 0;
    do
    {
      while ( 1 )
      {
        if ( v18 >= v17 )
          goto LABEL_24;
        v20 = (v17 - 1 + v18) / 2;
        v21 = codepoint - ((v10->scriptList.v.v[2 * v20] << 8) | v10->scriptList.v.v[2 * v20 + 1]);
        if ( v21 >= 0 )
          break;
        v17 = (v17 - 1 + v18) / 2;
      }
      v18 = v20 + 1;
    }
    while ( v21 );
    if ( v20 != -1 )
      goto LABEL_26;
LABEL_24:
    LOBYTE(v15) = 0;
    return v15;
  }
  p_matcher = (OT::hb_apply_context_t::matcher_t *)v6;
  v70 = v5;
  *(_QWORD *)match_length = v8;
  v68 = v2;
  v19 = (v10->version.minor.v.v[0] << 8) | v10->version.minor.v.v[1];
LABEL_16:
  v22 = v19 - 1;
  do
  {
    if ( v15 >= v19 )
      goto LABEL_24;
    v23 = v15 + v22;
    v24 = (v15 + v22) / 2;
    if ( ((v10->scriptList.v.v[6 * v24] << 8) | (unsigned int)v10->scriptList.v.v[6 * v24 + 1]) > codepoint )
    {
      v19 = (v15 + v22) / 2;
      goto LABEL_16;
    }
    v15 = v24 + 1;
  }
  while ( ((v10->featureList.v.v[6 * v24] << 8) | (unsigned int)v10->featureList.v.v[6 * v24 + 1]) < codepoint );
  if ( (unsigned int)(v23 + 3) < 2 )
    goto LABEL_24;
  v25 = (unsigned __int8 *)(((v10->version.minor.v.v[0] << 8) | (unsigned int)v10->version.minor.v.v[1]) <= v24
                          ? &unk_5E68B4
                          : &v10->scriptList + 3 * (unsigned int)v24);
  v2 = v68;
  if ( codepoint + ((v25[4] << 8) | v25[5]) - ((*v25 << 8) | v25[1]) == -1 )
    goto LABEL_24;
LABEL_26:
  v26 = &this->backtrack.array[v7];
  v27 = &v26[v9 | (*(_QWORD *)match_length << 8)];
  v76 = v27[1].v.v[0];
  *(_QWORD *)match_lengtha = v9 | (*(_QWORD *)match_length << 8);
  v85 = v27[1].v.v[1];
  v28 = v85 + (v76 << 8);
  v86 = v26;
  v82 = v27[v28 + 2].v.v[0];
  v84 = v27;
  v83 = v28;
  v81 = v27[v28 + 2].v.v[1];
  end_offset = 0;
  v29 = v2;
  if ( !OT::match_input(v2, v12, v26 + 2, OT::match_coverage, this, &end_offset, match_positions, 0, 0) )
    goto LABEL_24;
  v30 = (_DWORD)p_matcher + (v70 << 8);
  v31 = v29->buffer;
  v32 = v29->iter_context.c;
  v33 = *(&v31->idx + 2 * v31->have_output);
  v29->iter_context.idx = v33;
  v71 = v30;
  v29->iter_context.num_items = v30;
  v34 = v32->buffer;
  len = v34->len;
  v69 = v29;
  v29->iter_context.end = len;
  idx = v34->idx;
  if ( idx == (_DWORD)v33 )
    v37 = v34->info[v33].var1.u8[3];
  else
    v37 = 0;
  v69->iter_context.matcher.syllable = v37;
  v69->iter_context.matcher.match_func = OT::match_coverage;
  v69->iter_context.matcher.match_data = this;
  v69->iter_context.match_glyph_data = this->backtrack.array;
  if ( !v71 )
  {
    p_idx = &v31->idx;
    goto LABEL_53;
  }
  v78 = 0;
  LOBYTE(v15) = 0;
  if ( (unsigned int)v33 < v71 )
    return v15;
  p_matcher = &v69->iter_context.matcher;
  while ( 2 )
  {
    v38 = v69;
    while ( 1 )
    {
      v39 = (unsigned int)(v33 - 1);
      v38->iter_context.idx = v39;
      v40 = v38->iter_context.c;
      out_info = v40->buffer->out_info;
      v42 = v39;
      v43 = &out_info[v39];
      v44 = OT::hb_apply_context_t::matcher_t::may_skip(p_matcher, v40, v43);
      v38 = v69;
      if ( v44 != OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
        break;
LABEL_46:
      LODWORD(v33) = v38->iter_context.idx;
      if ( (unsigned int)v33 < v38->iter_context.num_items )
        goto LABEL_24;
    }
    v45 = v44;
    if ( (out_info[v42].mask & v69->iter_context.matcher.mask) == 0
      || (match_glyph_data = v69->iter_context.match_glyph_data, (syllable = v69->iter_context.matcher.syllable) != 0)
      && syllable != out_info[v42].var1.u8[3] )
    {
      if ( v45 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_24;
      goto LABEL_46;
    }
    match_func = (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, _QWORD))v69->iter_context.matcher.match_func;
    if ( !match_func )
    {
      if ( v45 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_49;
      goto LABEL_46;
    }
    if ( !match_func(v43->codepoint, match_glyph_data, v69->iter_context.matcher.match_data) )
    {
      v38 = v69;
      if ( v45 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        goto LABEL_24;
      goto LABEL_46;
    }
    v38 = v69;
    match_glyph_data = v69->iter_context.match_glyph_data;
LABEL_49:
    v49 = v38->iter_context.num_items - 1;
    v38->iter_context.num_items = v49;
    v38->iter_context.match_glyph_data = match_glyph_data + 1;
    if ( ++v78 < v71 )
    {
      LODWORD(v33) = v69->iter_context.idx;
      LOBYTE(v15) = 0;
      if ( (unsigned int)v33 < v49 )
        return v15;
      continue;
    }
    break;
  }
  v34 = v69->iter_context.c->buffer;
  idx = v34->idx;
  len = v34->len;
  p_idx = &v69->buffer->idx;
LABEL_53:
  v51 = v85 + ((_DWORD)v76 << 8);
  v52 = (__int64)&v86[*(_QWORD *)match_lengtha + 2];
  match_lengthb = end_offset;
  v53 = end_offset + *p_idx - 1;
  v69->iter_context.idx = v53;
  v77 = v51;
  v69->iter_context.num_items = v51;
  v69->iter_context.end = len;
  if ( idx == v53 )
    v54 = v34->info[idx].var1.u8[3];
  else
    v54 = 0;
  v69->iter_context.matcher.syllable = v54;
  v69->iter_context.matcher.match_func = OT::match_coverage;
  v69->iter_context.matcher.match_data = this;
  v69->iter_context.match_glyph_data = (const OT::USHORT *)v52;
  if ( !v51 )
    goto LABEL_76;
  v72 = 0;
  LOBYTE(v15) = 0;
  if ( v51 + v53 < len )
  {
LABEL_58:
    v55 = v69;
    while ( 1 )
    {
      v56 = v53 + 1;
      v55->iter_context.idx = v56;
      v57 = v55->iter_context.c;
      info = v57->buffer->info;
      v59 = v56;
      v60 = &info[v56];
      v61 = OT::hb_apply_context_t::matcher_t::may_skip(&v69->iter_context.matcher, v57, v60);
      v55 = v69;
      if ( v61 != OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_YES )
      {
        v62 = v61;
        if ( (info[v59].mask & v69->iter_context.matcher.mask) != 0
          && ((v63 = v69->iter_context.match_glyph_data, (v64 = v69->iter_context.matcher.syllable) == 0)
           || v64 == info[v59].var1.u8[3]) )
        {
          v65 = (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, _QWORD))v69->iter_context.matcher.match_func;
          if ( v65 )
          {
            if ( v65(v60->codepoint, v63, v69->iter_context.matcher.match_data) )
            {
              v55 = v69;
              v63 = v69->iter_context.match_glyph_data;
LABEL_73:
              v66 = v55->iter_context.num_items - 1;
              v55->iter_context.num_items = v66;
              v55->iter_context.match_glyph_data = v63 + 1;
              if ( ++v72 < v77 )
              {
                v53 = v69->iter_context.idx;
                LOBYTE(v15) = 0;
                if ( v53 + v66 >= v69->iter_context.end )
                  return v15;
                goto LABEL_58;
              }
LABEL_76:
              LOBYTE(v15) = OT::apply_lookup(
                              v69,
                              v12,
                              match_positions,
                              v81 + (v82 << 8),
                              (const OT::LookupRecord *)&v84[v83 + 3],
                              match_lengthb);
              return v15;
            }
            v55 = v69;
            if ( v62 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
              goto LABEL_24;
          }
          else
          {
            v55 = v69;
            if ( v62 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
              goto LABEL_73;
          }
        }
        else if ( v62 == OT::hb_apply_context_t::matcher_t::may_skip_t::SKIP_NO )
        {
          goto LABEL_24;
        }
      }
      v53 = v55->iter_context.idx;
      if ( v53 + v55->iter_context.num_items >= v55->iter_context.end )
        goto LABEL_24;
    }
  }
  return v15;
}


// Address: 0x26f8500 | Name: _ZNK2OT7Context8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::Context::dispatch<hb_get_subtables_context_t>(
        const OT::Context *this,
        hb_get_subtables_context_t *c)
{
  int v2; // eax
  hb_get_subtables_context_t::array_t *v3; // r13
  hb_get_subtables_context_t::hb_applicable_t *static_array; // r15
  unsigned int v5; // eax
  hb_get_subtables_context_t::array_t *array; // r13
  unsigned int allocated; // eax
  hb_get_subtables_context_t::array_t *v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  bool (__fastcall *v12)(const void *, OT::hb_apply_context_t *); // rcx
  __int64 len; // rbx
  __int64 v14; // rbx
  unsigned int v16; // ebp
  unsigned int v17; // ebp
  unsigned int v18; // ebp
  hb_get_subtables_context_t::hb_applicable_t *v19; // rax
  hb_get_subtables_context_t::hb_applicable_t *v20; // r12
  hb_get_subtables_context_t::hb_applicable_t *v21; // rax
  hb_get_subtables_context_t::hb_applicable_t *v22; // r12
  hb_get_subtables_context_t::hb_applicable_t *v23; // rax
  hb_get_subtables_context_t::hb_applicable_t *v24; // r12

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 3 )
  {
    array = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      allocated = array->allocated;
    }
    else
    {
      static_array = array->static_array;
      array->array = array->static_array;
      array->allocated = 16;
      allocated = 16;
    }
    len = array->len;
    if ( (unsigned int)len >= allocated )
    {
      v17 = allocated + (allocated >> 1) + 8;
      if ( static_array == array->static_array )
      {
        v21 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v17, 0x10u);
        v22 = v21;
        if ( v21 )
          memcpy(v21, static_array, 16 * len);
        static_array = v22;
        if ( !v22 )
          return 0;
      }
      else
      {
        if ( v17 < allocated )
          return 0;
        if ( v17 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v17);
        if ( !static_array )
          return 0;
      }
      array->array = static_array;
      array->allocated = v17;
      LODWORD(len) = array->len;
    }
    array->len = len + 1;
    v11 = (unsigned int)len;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ContextFormat3::apply;
      goto LABEL_22;
    }
  }
  else if ( v2 == 2 )
  {
    v8 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v9 = v8->allocated;
    }
    else
    {
      static_array = v8->static_array;
      v8->array = v8->static_array;
      v8->allocated = 16;
      v9 = 16;
    }
    v14 = v8->len;
    if ( (unsigned int)v14 >= v9 )
    {
      v18 = v9 + (v9 >> 1) + 8;
      if ( static_array == v8->static_array )
      {
        v23 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v18, 0x10u);
        v24 = v23;
        if ( v23 )
          memcpy(v23, static_array, 16 * v14);
        static_array = v24;
        if ( !v24 )
          return 0;
      }
      else
      {
        if ( v18 < v9 )
          return 0;
        if ( v18 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v18);
        if ( !static_array )
          return 0;
      }
      v8->array = static_array;
      v8->allocated = v18;
      LODWORD(v14) = v8->len;
    }
    v8->len = v14 + 1;
    v11 = (unsigned int)v14;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ContextFormat2::apply;
      goto LABEL_22;
    }
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v3 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v5 = v3->allocated;
    }
    else
    {
      static_array = v3->static_array;
      v3->array = v3->static_array;
      v3->allocated = 16;
      v5 = 16;
    }
    v10 = v3->len;
    if ( (unsigned int)v10 >= v5 )
    {
      v16 = v5 + (v5 >> 1) + 8;
      if ( static_array == v3->static_array )
      {
        v19 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v16, 0x10u);
        v20 = v19;
        if ( v19 )
          memcpy(v19, static_array, 16 * v10);
        static_array = v20;
        if ( !v20 )
          return 0;
      }
      else
      {
        if ( v16 < v5 )
          return 0;
        if ( v16 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v16);
        if ( !static_array )
          return 0;
      }
      v3->array = static_array;
      v3->allocated = v16;
      LODWORD(v10) = v3->len;
    }
    v3->len = v10 + 1;
    v11 = (unsigned int)v10;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ContextFormat1::apply;
LABEL_22:
      static_array[v11].apply_func = v12;
    }
  }
  return 0;
}


// Address: 0x26f87e0 | Name: _ZNK2OT12ChainContext8dispatchI26hb_get_subtables_context_tEENT_8return_tEPS3_
OT::hb_dispatch_context_t<hb_get_subtables_context_t,const _hb_void_t *,0>::return_t __fastcall OT::ChainContext::dispatch<hb_get_subtables_context_t>(
        const OT::ChainContext *this,
        hb_get_subtables_context_t *c)
{
  int v2; // eax
  hb_get_subtables_context_t::array_t *v3; // r13
  hb_get_subtables_context_t::hb_applicable_t *static_array; // r15
  unsigned int v5; // eax
  hb_get_subtables_context_t::array_t *array; // r13
  unsigned int allocated; // eax
  hb_get_subtables_context_t::array_t *v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  bool (__fastcall *v12)(const void *, OT::hb_apply_context_t *); // rcx
  __int64 len; // rbx
  __int64 v14; // rbx
  unsigned int v16; // ebp
  unsigned int v17; // ebp
  unsigned int v18; // ebp
  hb_get_subtables_context_t::hb_applicable_t *v19; // rax
  hb_get_subtables_context_t::hb_applicable_t *v20; // r12
  hb_get_subtables_context_t::hb_applicable_t *v21; // rax
  hb_get_subtables_context_t::hb_applicable_t *v22; // r12
  hb_get_subtables_context_t::hb_applicable_t *v23; // rax
  hb_get_subtables_context_t::hb_applicable_t *v24; // r12

  v2 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( (unsigned __int16)v2 == 3 )
  {
    array = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      allocated = array->allocated;
    }
    else
    {
      static_array = array->static_array;
      array->array = array->static_array;
      array->allocated = 16;
      allocated = 16;
    }
    len = array->len;
    if ( (unsigned int)len >= allocated )
    {
      v17 = allocated + (allocated >> 1) + 8;
      if ( static_array == array->static_array )
      {
        v21 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v17, 0x10u);
        v22 = v21;
        if ( v21 )
          memcpy(v21, static_array, 16 * len);
        static_array = v22;
        if ( !v22 )
          return 0;
      }
      else
      {
        if ( v17 < allocated )
          return 0;
        if ( v17 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v17);
        if ( !static_array )
          return 0;
      }
      array->array = static_array;
      array->allocated = v17;
      LODWORD(len) = array->len;
    }
    array->len = len + 1;
    v11 = (unsigned int)len;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ChainContextFormat3::apply;
      goto LABEL_22;
    }
  }
  else if ( v2 == 2 )
  {
    v8 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v9 = v8->allocated;
    }
    else
    {
      static_array = v8->static_array;
      v8->array = v8->static_array;
      v8->allocated = 16;
      v9 = 16;
    }
    v14 = v8->len;
    if ( (unsigned int)v14 >= v9 )
    {
      v18 = v9 + (v9 >> 1) + 8;
      if ( static_array == v8->static_array )
      {
        v23 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v18, 0x10u);
        v24 = v23;
        if ( v23 )
          memcpy(v23, static_array, 16 * v14);
        static_array = v24;
        if ( !v24 )
          return 0;
      }
      else
      {
        if ( v18 < v9 )
          return 0;
        if ( v18 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v18);
        if ( !static_array )
          return 0;
      }
      v8->array = static_array;
      v8->allocated = v18;
      LODWORD(v14) = v8->len;
    }
    v8->len = v14 + 1;
    v11 = (unsigned int)v14;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ChainContextFormat2::apply;
      goto LABEL_22;
    }
  }
  else
  {
    if ( v2 != 1 )
      return 0;
    v3 = c->array;
    static_array = c->array->array;
    if ( static_array )
    {
      v5 = v3->allocated;
    }
    else
    {
      static_array = v3->static_array;
      v3->array = v3->static_array;
      v3->allocated = 16;
      v5 = 16;
    }
    v10 = v3->len;
    if ( (unsigned int)v10 >= v5 )
    {
      v16 = v5 + (v5 >> 1) + 8;
      if ( static_array == v3->static_array )
      {
        v19 = (hb_get_subtables_context_t::hb_applicable_t *)calloc(v16, 0x10u);
        v20 = v19;
        if ( v19 )
          memcpy(v19, static_array, 16 * v10);
        static_array = v20;
        if ( !v20 )
          return 0;
      }
      else
      {
        if ( v16 < v5 )
          return 0;
        if ( v16 > 0xFFFFFFE )
          return 0;
        static_array = (hb_get_subtables_context_t::hb_applicable_t *)realloc(static_array, 16LL * v16);
        if ( !static_array )
          return 0;
      }
      v3->array = static_array;
      v3->allocated = v16;
      LODWORD(v10) = v3->len;
    }
    v3->len = v10 + 1;
    v11 = (unsigned int)v10;
    if ( &static_array[v11] )
    {
      static_array[v11].obj = this;
      v12 = OT::ChainContextFormat1::apply;
LABEL_22:
      static_array[v11].apply_func = v12;
    }
  }
  return 0;
}


// Address: 0x26fb7c0 | Name: _ZN2OT18hb_apply_context_t19skipping_iterator_t4nextEv
bool __fastcall OT::hb_apply_context_t::skipping_iterator_t::next(OT::hb_apply_context_t::skipping_iterator_t *this)
{
  unsigned int idx; // eax
  unsigned int v3; // esi
  const OT::GDEF *gdef; // rax
  const OT::MarkGlyphSetsFormat1 *v5; // rdi
  __int64 v6; // rax
  OT::hb_apply_context_t *c; // rcx
  hb_glyph_info_t *info; // r12
  unsigned int lookup_props; // esi
  __int64 v10; // rbp
  uint16_t v11; // ax
  uint16_t v12; // cx
  int v13; // r13d
  const OT::USHORT *match_glyph_data; // rsi
  uint8_t syllable; // cl
  OT::hb_apply_context_t::matcher_t::match_func_t match_func; // rax

  idx = this->idx;
  if ( this->idx + this->num_items >= this->end )
    return 0;
  while ( 1 )
  {
    v6 = idx + 1;
    this->idx = v6;
    c = this->c;
    info = c->buffer->info;
    lookup_props = this->matcher.lookup_props;
    v10 = v6;
    v11 = info[v6].var1.u16[0];
    if ( ((unsigned __int8)v11 & this->matcher.lookup_props & 0xE) != 0 )
      goto LABEL_29;
    if ( (v11 & 8) != 0 )
    {
      if ( (lookup_props & 0x10) != 0 )
      {
        gdef = c->gdef;
        if ( _byteswap_ulong(*(_DWORD *)&gdef->version) < 0x10002 )
          goto LABEL_29;
        v5 = (const OT::MarkGlyphSetsFormat1 *)&unk_2B12D00;
        if ( _byteswap_ushort(*(_WORD *)&gdef->markGlyphSetsDef) )
          v5 = (const OT::MarkGlyphSetsFormat1 *)&gdef->version.major.v.v[((unsigned __int64)gdef->markGlyphSetsDef.v.v[0] << 8)
                                                                        | gdef->markGlyphSetsDef.v.v[1]];
        if ( __ROL2__(*(_WORD *)&v5->format, 8) != 1
          || !OT::MarkGlyphSetsFormat1::covers(v5, HIWORD(lookup_props), info[v10].codepoint) )
        {
          goto LABEL_29;
        }
      }
      else
      {
        v3 = this->matcher.lookup_props & 0xFF00;
        if ( v3 && v3 != (v11 & 0xFF00) )
          goto LABEL_29;
      }
    }
    v12 = info[v10].var2.u16[0];
    v13 = 0;
    if ( (v12 & 0x60) == 0x20
      && (info[v10].var1.u8[0] & 0x20) == 0
      && ((v12 & 0x21F) != 0x201 || this->matcher.ignore_zwnj) )
    {
      v13 = 2 * this->matcher.ignore_zwj;
      if ( (v12 & 0x11F) != 0x101 )
        v13 = 2;
    }
    if ( (info[v10].mask & this->matcher.mask) == 0 )
      goto LABEL_28;
    match_glyph_data = this->match_glyph_data;
    syllable = this->matcher.syllable;
    if ( syllable )
    {
      if ( syllable != info[v10].var1.u8[3] )
        goto LABEL_28;
    }
    match_func = this->matcher.match_func;
    if ( match_func )
      break;
    if ( !v13 )
      goto LABEL_32;
LABEL_29:
    idx = this->idx;
    if ( this->idx + this->num_items >= this->end )
      return 0;
  }
  if ( !match_func(info[v10].codepoint, match_glyph_data, this->matcher.match_data) )
  {
LABEL_28:
    if ( !v13 )
      return 0;
    goto LABEL_29;
  }
  match_glyph_data = this->match_glyph_data;
LABEL_32:
  --this->num_items;
  this->match_glyph_data = match_glyph_data + 1;
  return 1;
}


