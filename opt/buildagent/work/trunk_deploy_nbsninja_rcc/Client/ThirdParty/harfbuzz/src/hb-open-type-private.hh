// Address: 0x26d7550 | Name: _ZN2OT9SanitizerINS_16OpenTypeFontFileEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::OpenTypeFontFile>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  const char *v2; // rax
  const char *start; // rbx
  unsigned int v4; // ecx
  int v5; // edx
  const char *v6; // rbp
  int v7; // esi
  bool v8; // r15
  bool v9; // r13
  const char *v11; // rdx
  OT::hb_sanitize_context_t v12[2]; // [rsp+0h] [rbp-58h] BYREF

  v1 = blob;
  v12[0].blob = hb_blob_reference(blob);
  v12[0].writable = 0;
  v12[0].start = hb_blob_get_data(v12[0].blob, 0);
  v2 = &v12[0].start[hb_blob_get_length(v12[0].blob)];
  v12[0].end = v2;
  v12[0].edit_count = 0;
  v12[0].debug_depth = 0;
  start = v12[0].start;
  if ( !v12[0].start )
    goto LABEL_34;
  while ( 1 )
  {
    v4 = (_DWORD)v2 - (_DWORD)start;
    if ( v2 < start || v4 < 4 )
      goto LABEL_32;
    v5 = _byteswap_ulong(*(_DWORD *)start);
    if ( v5 != 1953784678 )
    {
      if ( v5 > 1953658212 )
      {
        if ( v5 != 1954115633 && v5 != 1953658213 )
          goto LABEL_34;
      }
      else if ( v5 != 0x10000 && v5 != 1330926671 )
      {
        goto LABEL_34;
      }
      if ( v4 < 0xC
        || v2 < start + 12
        || 16 * ((*((unsigned __int8 *)start + 4) << 8) | (unsigned int)*((unsigned __int8 *)start + 5)) > (int)v2 - ((int)start + 12) )
      {
LABEL_32:
        hb_blob_destroy(v12[0].blob);
        v12[0].blob = 0;
        *(_OWORD *)&v12[0].start = 0;
        goto LABEL_33;
      }
LABEL_34:
      hb_blob_destroy(v12[0].blob);
      v12[0].blob = 0;
      *(_OWORD *)&v12[0].start = 0;
      return v1;
    }
    v6 = start + 4;
    if ( v2 < start + 4 || (unsigned int)((_DWORD)v2 - (_DWORD)v6) < 4 )
      goto LABEL_32;
    if ( (*((unsigned __int8 *)start + 4) << 8) + (unsigned int)*((unsigned __int8 *)start + 5) - 1 > 1 )
      goto LABEL_34;
    if ( OT::TTCHeaderVersion1::sanitize((const OT::TTCHeaderVersion1 *)start, v12) )
      break;
    if ( !v12[0].edit_count )
      goto LABEL_32;
    if ( v12[0].writable )
      goto LABEL_32;
    v12[0].start = hb_blob_get_data_writable(blob, 0);
    v12[0].end = &v12[0].start[hb_blob_get_length(blob)];
    if ( !v12[0].start )
      goto LABEL_32;
    v12[0].writable = 1;
    v12[0].start = hb_blob_get_data(v12[0].blob, 0);
    v2 = &v12[0].start[hb_blob_get_length(v12[0].blob)];
    v12[0].end = v2;
    v12[0].edit_count = 0;
    v12[0].debug_depth = 0;
    start = v12[0].start;
    if ( !v12[0].start )
      goto LABEL_34;
  }
  if ( !v12[0].edit_count )
    goto LABEL_34;
  v12[0].edit_count = 0;
  if ( v12[0].start > start )
    goto LABEL_32;
  if ( v12[0].end < start || (unsigned int)(LODWORD(v12[0].end) - (_DWORD)start) < 4 )
    goto LABEL_47;
  v7 = _byteswap_ulong(*(_DWORD *)start);
  v8 = 0;
  if ( v7 > 1953658212 )
  {
    if ( v7 == 1954115633 )
      goto LABEL_38;
    if ( v7 == 1953784678 )
    {
      v8 = 0;
      if ( v12[0].start > v6 )
        goto LABEL_48;
      v9 = 0;
      if ( v12[0].end < v6 )
        goto LABEL_49;
      if ( (unsigned int)(LODWORD(v12[0].end) - (_DWORD)v6) >= 4 )
      {
        if ( (*((unsigned __int8 *)start + 4) << 8) + (unsigned int)*((unsigned __int8 *)start + 5) - 1 > 1 )
        {
          v8 = 0;
          v9 = 1;
        }
        else
        {
          v9 = OT::TTCHeaderVersion1::sanitize((const OT::TTCHeaderVersion1 *)start, v12);
          v8 = v12[0].edit_count != 0;
        }
        goto LABEL_49;
      }
    }
    else
    {
      v9 = 1;
      if ( v7 != 1953658213 )
        goto LABEL_49;
LABEL_38:
      if ( (unsigned int)(LODWORD(v12[0].end) - (_DWORD)start) >= 0xC )
      {
        v11 = start + 12;
        v8 = 0;
        if ( v12[0].start <= start + 12 )
        {
          v9 = 0;
          if ( v12[0].end >= v11 )
          {
            v9 = 16 * ((*((unsigned __int8 *)start + 4) << 8) | (unsigned int)*((unsigned __int8 *)start + 5)) <= LODWORD(v12[0].end) - (int)v11;
            v8 = 0;
          }
          goto LABEL_49;
        }
LABEL_48:
        v9 = 0;
        goto LABEL_49;
      }
    }
LABEL_47:
    v8 = 0;
    goto LABEL_48;
  }
  if ( v7 == 0x10000 )
    goto LABEL_38;
  v9 = 1;
  if ( v7 == 1330926671 )
    goto LABEL_38;
LABEL_49:
  hb_blob_destroy(v12[0].blob);
  v12[0].blob = 0;
  *(_OWORD *)&v12[0].start = 0;
  if ( v8 || !v9 )
  {
LABEL_33:
    hb_blob_destroy(blob);
    return hb_blob_get_empty();
  }
  return v1;
}


// Address: 0x26d78f0 | Name: _ZN2OT9SanitizerINS_4headEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::head>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  const char *v2; // rcx
  unsigned __int32 v3; // ebx
  const char *data; // [rsp+8h] [rbp-40h]
  hb_blob_t *v6; // [rsp+20h] [rbp-28h]

  v1 = blob;
  v6 = hb_blob_reference(blob);
  data = hb_blob_get_data(v6, 0);
  v2 = &data[hb_blob_get_length(v6)];
  if ( data )
  {
    if ( v2 >= data && (unsigned int)((_DWORD)v2 - (_DWORD)data) >= 0x36 && __ROL2__(*(_WORD *)data, 8) == 1 )
    {
      v3 = _byteswap_ulong(*((_DWORD *)data + 3));
      hb_blob_destroy(v6);
      if ( v3 == 1594834165 )
        return v1;
    }
    else
    {
      hb_blob_destroy(v6);
    }
    hb_blob_destroy(blob);
    return hb_blob_get_empty();
  }
  else
  {
    hb_blob_destroy(v6);
  }
  return v1;
}


// Address: 0x26d79f0 | Name: _ZN2OT9SanitizerINS_4maxpEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::maxp>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  const char *v2; // rcx
  __int16 v3; // cx
  int v4; // ebx
  const char *data; // [rsp+8h] [rbp-40h]
  hb_blob_t *v7; // [rsp+20h] [rbp-28h]

  v1 = blob;
  v7 = hb_blob_reference(blob);
  data = hb_blob_get_data(v7, 0);
  v2 = &data[hb_blob_get_length(v7)];
  if ( !data )
    goto LABEL_11;
  if ( v2 < data || (unsigned int)((_DWORD)v2 - (_DWORD)data) < 6 )
    goto LABEL_8;
  v3 = __ROL2__(*(_WORD *)data, 8);
  if ( v3 == 1 )
  {
LABEL_11:
    hb_blob_destroy(v7);
    return v1;
  }
  if ( !v3 )
  {
    v4 = (unsigned __int16)__ROL2__(*((_WORD *)data + 1), 8);
    hb_blob_destroy(v7);
    if ( v4 == 20480 )
      return v1;
    goto LABEL_9;
  }
LABEL_8:
  hb_blob_destroy(v7);
LABEL_9:
  hb_blob_destroy(blob);
  return hb_blob_get_empty();
}


// Address: 0x26e03a0 | Name: _ZN2OTL11match_glyphEjRKNS_7IntTypeItLj2EEEPKv
bool __fastcall OT::match_glyph(hb_codepoint_t glyph_id, const OT::USHORT *value, const void *data)
{
  return ((value->v.v[0] << 8) | value->v.v[1]) == glyph_id;
}


// Address: 0x26e0650 | Name: _ZN2OTL16intersects_glyphEP8hb_set_tRKNS_7IntTypeItLj2EEEPKv
bool __fastcall OT::intersects_glyph(hb_set_t *glyphs, const OT::USHORT *value, const void *data)
{
  unsigned int v3; // ecx
  int v4; // eax

  v3 = value->v.v[1];
  v4 = *(hb_set_t::elt_t *)((char *)glyphs->elts + (((v3 | (value->v.v[0] << 8)) >> 3) & 0x1FFC));
  return _bittest(&v4, v3);
}


// Address: 0x26e1620 | Name: _ZN2OT9SanitizerINS_4GDEFEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::GDEF>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r15
  hb_blob_t *v2; // r14
  const OT::GDEF *data; // rbx
  hb_blob_t *v4; // rdi
  bool v6; // bl
  unsigned int edit_count; // ebp
  OT::hb_sanitize_context_t v8[2]; // [rsp+0h] [rbp-58h] BYREF

  v1 = blob;
  v2 = hb_blob_reference(blob);
  v8[0].blob = v2;
  v8[0].writable = 0;
  data = (const OT::GDEF *)hb_blob_get_data(v2, 0);
  v8[0].start = (const char *)data;
  v8[0].end = (const char *)&data->version.major.v.v[hb_blob_get_length(v2)];
  v8[0].edit_count = 0;
  v8[0].debug_depth = 0;
  if ( !data )
  {
LABEL_8:
    v4 = v2;
LABEL_17:
    hb_blob_destroy(v4);
    v8[0].blob = 0;
    *(_OWORD *)&v8[0].start = 0;
    return v1;
  }
  while ( !OT::GDEF::sanitize(data, v8) )
  {
    if ( !v8[0].edit_count
      || v8[0].writable
      || (v8[0].start = hb_blob_get_data_writable(blob, 0),
          v8[0].end = &v8[0].start[hb_blob_get_length(blob)],
          !v8[0].start) )
    {
      hb_blob_destroy(v8[0].blob);
      v8[0].blob = 0;
      *(_OWORD *)&v8[0].start = 0;
LABEL_10:
      hb_blob_destroy(blob);
      return hb_blob_get_empty();
    }
    v8[0].writable = 1;
    v8[0].start = hb_blob_get_data(v8[0].blob, 0);
    v8[0].end = &v8[0].start[hb_blob_get_length(v8[0].blob)];
    v8[0].edit_count = 0;
    v8[0].debug_depth = 0;
    data = (const OT::GDEF *)v8[0].start;
    if ( !v8[0].start )
    {
      v2 = v8[0].blob;
      goto LABEL_8;
    }
  }
  if ( !v8[0].edit_count )
  {
    v4 = v8[0].blob;
    goto LABEL_17;
  }
  v8[0].edit_count = 0;
  v6 = OT::GDEF::sanitize(data, v8);
  edit_count = v8[0].edit_count;
  hb_blob_destroy(v8[0].blob);
  v8[0].blob = 0;
  *(_OWORD *)&v8[0].start = 0;
  if ( edit_count || !v6 )
    goto LABEL_10;
  return v1;
}


// Address: 0x26e17e0 | Name: _ZN2OT9SanitizerINS_4GSUBEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::GSUB>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  hb_blob_t *v2; // r15
  const char *data; // r12
  bool v5; // bl
  unsigned int edit_count; // ebp
  hb_blob_t *v7; // rdi
  OT::hb_sanitize_context_t v8[2]; // [rsp+0h] [rbp-58h] BYREF

  v1 = blob;
  v2 = hb_blob_reference(blob);
  v8[0].blob = v2;
  v8[0].writable = 0;
  data = hb_blob_get_data(v2, 0);
  v8[0].start = data;
  v8[0].end = &data[hb_blob_get_length(v2)];
  v8[0].edit_count = 0;
  v8[0].debug_depth = 0;
  if ( !data )
  {
LABEL_21:
    v7 = v2;
    goto LABEL_20;
  }
  while ( !OT::GSUBGPOS::sanitize((const OT::GSUBGPOS *)data, v8) )
  {
    if ( !v8[0].edit_count )
      goto LABEL_10;
LABEL_5:
    if ( v8[0].writable
      || (v8[0].start = hb_blob_get_data_writable(blob, 0),
          v8[0].end = &v8[0].start[hb_blob_get_length(blob)],
          !v8[0].start) )
    {
LABEL_10:
      hb_blob_destroy(v8[0].blob);
      v8[0].blob = 0;
      *(_OWORD *)&v8[0].start = 0;
LABEL_11:
      hb_blob_destroy(blob);
      return hb_blob_get_empty();
    }
    v8[0].writable = 1;
    v8[0].start = hb_blob_get_data(v8[0].blob, 0);
    v8[0].end = &v8[0].start[hb_blob_get_length(v8[0].blob)];
    v8[0].edit_count = 0;
    v8[0].debug_depth = 0;
    data = v8[0].start;
    if ( !v8[0].start )
    {
      v2 = v8[0].blob;
      goto LABEL_21;
    }
  }
  if ( !OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(
          (const OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2> > *)data + 4,
          v8,
          data) )
  {
    if ( !v8[0].edit_count )
      goto LABEL_10;
    goto LABEL_5;
  }
  if ( !v8[0].edit_count )
  {
    v7 = v8[0].blob;
LABEL_20:
    hb_blob_destroy(v7);
    v8[0].blob = 0;
    *(_OWORD *)&v8[0].start = 0;
    return v1;
  }
  v8[0].edit_count = 0;
  v5 = !OT::GSUBGPOS::sanitize((const OT::GSUBGPOS *)data, v8)
    || !OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(
          (const OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2> > *)data + 4,
          v8,
          data);
  edit_count = v8[0].edit_count;
  hb_blob_destroy(v8[0].blob);
  v8[0].blob = 0;
  *(_OWORD *)&v8[0].start = 0;
  if ( v5 || edit_count )
    goto LABEL_11;
  return v1;
}


// Address: 0x26e19e0 | Name: _ZN2OT9SanitizerINS_4GPOSEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::GPOS>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  hb_blob_t *v2; // r15
  const char *data; // r12
  bool v5; // bl
  unsigned int edit_count; // ebp
  hb_blob_t *v7; // rdi
  OT::hb_sanitize_context_t v8[2]; // [rsp+0h] [rbp-58h] BYREF

  v1 = blob;
  v2 = hb_blob_reference(blob);
  v8[0].blob = v2;
  v8[0].writable = 0;
  data = hb_blob_get_data(v2, 0);
  v8[0].start = data;
  v8[0].end = &data[hb_blob_get_length(v2)];
  v8[0].edit_count = 0;
  v8[0].debug_depth = 0;
  if ( !data )
  {
LABEL_21:
    v7 = v2;
    goto LABEL_20;
  }
  while ( !OT::GSUBGPOS::sanitize((const OT::GSUBGPOS *)data, v8) )
  {
    if ( !v8[0].edit_count )
      goto LABEL_10;
LABEL_5:
    if ( v8[0].writable
      || (v8[0].start = hb_blob_get_data_writable(blob, 0),
          v8[0].end = &v8[0].start[hb_blob_get_length(blob)],
          !v8[0].start) )
    {
LABEL_10:
      hb_blob_destroy(v8[0].blob);
      v8[0].blob = 0;
      *(_OWORD *)&v8[0].start = 0;
LABEL_11:
      hb_blob_destroy(blob);
      return hb_blob_get_empty();
    }
    v8[0].writable = 1;
    v8[0].start = hb_blob_get_data(v8[0].blob, 0);
    v8[0].end = &v8[0].start[hb_blob_get_length(v8[0].blob)];
    v8[0].edit_count = 0;
    v8[0].debug_depth = 0;
    data = v8[0].start;
    if ( !v8[0].start )
    {
      v2 = v8[0].blob;
      goto LABEL_21;
    }
  }
  if ( !OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2u>>::sanitize(
          (const OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2> > *)data + 4,
          v8,
          data) )
  {
    if ( !v8[0].edit_count )
      goto LABEL_10;
    goto LABEL_5;
  }
  if ( !v8[0].edit_count )
  {
    v7 = v8[0].blob;
LABEL_20:
    hb_blob_destroy(v7);
    v8[0].blob = 0;
    *(_OWORD *)&v8[0].start = 0;
    return v1;
  }
  v8[0].edit_count = 0;
  v5 = !OT::GSUBGPOS::sanitize((const OT::GSUBGPOS *)data, v8)
    || !OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2u>>::sanitize(
          (const OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2> > *)data + 4,
          v8,
          data);
  edit_count = v8[0].edit_count;
  hb_blob_destroy(v8[0].blob);
  v8[0].blob = 0;
  *(_OWORD *)&v8[0].start = 0;
  if ( v5 || edit_count )
    goto LABEL_11;
  return v1;
}


// Address: 0x26eae20 | Name: _ZNK2OT8OffsetToINS_8ClassDefENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // r9
  unsigned __int64 v5; // rcx
  bool result; // al
  const char *v7; // rdx
  int v8; // ecx
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5;
    if ( start > v7 || end < v7 || (unsigned int)((_DWORD)end - (_DWORD)v7) < 2 )
      goto LABEL_29;
    v8 = (unsigned __int16)__ROL2__(*(_WORD *)v7, 8);
    if ( (unsigned __int16)v8 == 2 )
    {
      v11 = (char *)(v7 + 2);
      if ( start > v7 + 2 )
        goto LABEL_29;
      if ( end < v11 )
        goto LABEL_29;
      if ( (unsigned int)((_DWORD)end - (_DWORD)v11) < 2 )
        goto LABEL_29;
      v12 = (char *)(v7 + 4);
      if ( start > v7 + 4
        || end < v12
        || 6 * ((*((unsigned __int8 *)v7 + 2) << 8) | (unsigned int)*((unsigned __int8 *)v7 + 3)) > (int)end - (int)v12 )
      {
        goto LABEL_29;
      }
    }
    else if ( v8 == 1 )
    {
      if ( (unsigned int)((_DWORD)end - (_DWORD)v7) < 6
        || (v9 = (char *)(v7 + 4), start > v7 + 4)
        || end < v9
        || (unsigned int)((_DWORD)end - (_DWORD)v9) < 2
        || (v10 = (char *)(v7 + 6), start > v7 + 6)
        || end < v10
        || 2 * ((*((unsigned __int8 *)v7 + 4) << 8) | (unsigned int)*((unsigned __int8 *)v7 + 5)) > (int)end - (int)v10 )
      {
LABEL_29:
        edit_count = c->edit_count;
        if ( edit_count > 0x1F )
          return 0;
        c->edit_count = edit_count + 1;
        if ( !c->writable )
          return 0;
        *this = 0;
      }
    }
    return 1;
  }
  return result;
}


// Address: 0x26eaf80 | Name: _ZNK2OT8OffsetToINS_12LigCaretListENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::LigCaretList,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::LigCaretList,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rdx
  const char *end; // rcx
  unsigned __int64 v6; // rbx
  bool result; // al
  unsigned __int8 *v8; // r13
  unsigned __int8 *v9; // rcx
  const char *v10; // rdx
  const char *v11; // rax
  unsigned __int8 *v12; // rcx
  unsigned __int64 v13; // r14
  const OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2> > *v14; // rbx
  unsigned __int64 v15; // rbp
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v6 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v6 )
      return 0;
    v8 = (unsigned __int8 *)base + v6;
    if ( !OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
            (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)((char *)base + v6),
            c,
            (char *)base + v6)
      || (v9 = v8 + 2, v10 = c->start, v10 > (const char *)v8 + 2)
      || (v11 = c->end, v11 < (const char *)v9)
      || (unsigned int)((_DWORD)v11 - (_DWORD)v9) < 2
      || (v12 = v8 + 4, v10 > (const char *)v8 + 4)
      || v11 < (const char *)v12
      || (v13 = ((unsigned __int64)v8[2] << 8) | v8[3], 2 * (int)v13 > (unsigned int)((_DWORD)v11 - (_DWORD)v12)) )
    {
LABEL_21:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v13 )
    {
      v14 = (const OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2> > *)((char *)base + v6 + 4);
      v15 = 0;
      while ( OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2u>>::sanitize(v14, c, v8) )
      {
        ++v15;
        ++v14;
        if ( v15 >= v13 )
          return 1;
      }
      goto LABEL_21;
    }
    return 1;
  }
  return result;
}


// Address: 0x26eb0d0 | Name: _ZNK2OT8OffsetToINS_13MarkGlyphSetsENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::MarkGlyphSets,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::MarkGlyphSets,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rdi
  const char *end; // rcx
  unsigned __int64 v7; // rsi
  bool result; // al
  unsigned __int8 *v9; // r12
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // r13
  const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4> > *v13; // rbx
  unsigned __int64 v14; // rbp
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v7 )
      return 0;
    v9 = (unsigned __int8 *)base + v7;
    if ( start > (char *)base + v7 || end < (const char *)v9 || (unsigned int)((_DWORD)end - (_DWORD)v9) < 2 )
    {
LABEL_24:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( __ROL2__(*(_WORD *)v9, 8) == 1 )
    {
      v10 = v9 + 2;
      if ( start > (const char *)v9 + 2 )
        goto LABEL_24;
      if ( end < (const char *)v10 )
        goto LABEL_24;
      if ( (unsigned int)((_DWORD)end - (_DWORD)v10) < 2 )
        goto LABEL_24;
      v11 = v9 + 4;
      if ( start > (const char *)v9 + 4 )
        goto LABEL_24;
      if ( end < (const char *)v11 )
        goto LABEL_24;
      v12 = ((unsigned __int64)v9[2] << 8) | v9[3];
      if ( 4 * (int)v12 > (unsigned int)((_DWORD)end - (_DWORD)v11) )
        goto LABEL_24;
      if ( (_DWORD)v12 )
      {
        v13 = (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4> > *)((char *)base + v7 + 4);
        v14 = 0;
        while ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4u>>::sanitize(v13, c, v9) )
        {
          ++v14;
          ++v13;
          if ( v14 >= v12 )
            return 1;
        }
        goto LABEL_24;
      }
    }
    return 1;
  }
  return result;
}


// Address: 0x26eb240 | Name: _ZNK2OT8OffsetToINS_8CoverageENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // r9
  unsigned __int64 v5; // rcx
  bool result; // al
  const char *v7; // rdx
  int v8; // eax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5;
    if ( start > v7 || end < v7 || (unsigned int)((_DWORD)end - (_DWORD)v7) < 2 )
      goto LABEL_28;
    v8 = (unsigned __int16)__ROL2__(*(_WORD *)v7, 8);
    if ( (unsigned __int16)v8 == 2 )
    {
      v11 = (char *)(v7 + 2);
      if ( start > v7 + 2 )
        goto LABEL_28;
      if ( end < v11 )
        goto LABEL_28;
      if ( (unsigned int)((_DWORD)end - (_DWORD)v11) < 2 )
        goto LABEL_28;
      v12 = (char *)(v7 + 4);
      if ( start > v7 + 4
        || end < v12
        || 6 * ((*((unsigned __int8 *)v7 + 2) << 8) | (unsigned int)*((unsigned __int8 *)v7 + 3)) > (int)end - (int)v12 )
      {
        goto LABEL_28;
      }
    }
    else if ( v8 == 1 )
    {
      v9 = (char *)(v7 + 2);
      if ( start > v7 + 2
        || end < v9
        || (unsigned int)((_DWORD)end - (_DWORD)v9) < 2
        || (v10 = (char *)(v7 + 4), start > v7 + 4)
        || end < v10
        || 2 * ((*((unsigned __int8 *)v7 + 2) << 8) | (unsigned int)*((unsigned __int8 *)v7 + 3)) > (int)end - (int)v10 )
      {
LABEL_28:
        edit_count = c->edit_count;
        if ( edit_count > 0x1F )
          return 0;
        c->edit_count = edit_count + 1;
        if ( !c->writable )
          return 0;
        *this = 0;
      }
    }
    return 1;
  }
  return result;
}


// Address: 0x26eb390 | Name: _ZNK2OT7ArrayOfINS_8OffsetToINS0_INS_7IntTypeItLj2EEES3_EES3_EES3_E8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::IntType<unsigned short,2u>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::IntType<unsigned short,2>,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // rcx
  OT::OffsetTo<OT::ArrayOf<OT::IntType<unsigned short,2>,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *array; // r11
  bool result; // al
  unsigned int v7; // r9d
  unsigned int i; // r10d
  const char *v9; // rdi
  unsigned __int64 v10; // rcx
  const char *v11; // rcx
  unsigned __int8 *v12; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->array;
  result = 0;
  if ( start <= (const char *)this->array && end >= (const char *)array )
  {
    v7 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( 2 * v7 <= (int)end - (int)array )
    {
      if ( !v7 )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v9 = c->end;
          if ( v9 < (const char *)array || (unsigned int)((_DWORD)v9 - (_DWORD)array) < 2 )
            break;
          v10 = ((unsigned __int64)array->v.v[0] << 8) | array->v.v[1];
          if ( !_byteswap_ushort((unsigned __int16)*array) )
            goto LABEL_22;
          result = 0;
          if ( start > base || v9 < base )
            return result;
          if ( (int)v9 - (int)base < (unsigned int)v10 )
            return 0;
          v11 = (char *)base + v10;
          if ( start > v11
            || v9 < v11
            || (unsigned int)((_DWORD)v9 - (_DWORD)v11) < 2
            || (v12 = (unsigned __int8 *)(v11 + 2), start > v11 + 2)
            || v9 < (const char *)v12
            || 2 * ((*(unsigned __int8 *)v11 << 8) | (unsigned int)*((unsigned __int8 *)v11 + 1)) > (int)v9 - (int)v12 )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( i >= v7 )
              return 1;
          }
          else
          {
LABEL_22:
            if ( i >= v7 )
              return 1;
          }
          start = c->start;
          if ( start > (const char *)++array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26eb4e0 | Name: _ZNK2OT8OffsetToINS_8LigGlyphENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::LigGlyph,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rdx
  unsigned __int64 v7; // rsi
  bool result; // al
  const char *v9; // r12
  const char *v10; // rbx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  const char *v13; // rax
  unsigned __int64 v14; // rdx
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v15; // rdx
  unsigned int v16; // eax
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v7 )
      return 0;
    v9 = (char *)base + v7;
    if ( start > v9
      || end < v9
      || (unsigned int)((_DWORD)end - (_DWORD)v9) < 2
      || (v10 = v9 + 2, start > v9 + 2)
      || end < v10
      || (v11 = ((unsigned __int64)*(unsigned __int8 *)v9 << 8) | *((unsigned __int8 *)v9 + 1),
          2 * (int)v11 > (unsigned int)((_DWORD)end - (_DWORD)v10)) )
    {
LABEL_39:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v11 )
    {
      if ( start <= v10 )
      {
        v12 = 1;
        while ( 1 )
        {
          v13 = c->end;
          if ( v13 < v10 || (unsigned int)((_DWORD)v13 - (_DWORD)v10) < 2 )
            goto LABEL_39;
          v14 = ((unsigned __int64)*(unsigned __int8 *)v10 << 8) | *((unsigned __int8 *)v10 + 1);
          if ( !_byteswap_ushort(*(_WORD *)v10) )
            break;
          if ( start > v9 || v13 < v9 || (int)v13 - (int)v9 < (unsigned int)v14 )
            goto LABEL_39;
          v15 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)&v9[v14];
          if ( start <= (const char *)v15 && v13 >= (const char *)v15 )
          {
            v16 = (_DWORD)v13 - (_DWORD)v15;
            if ( v16 >= 2 )
            {
              v17 = (unsigned __int16)__ROL2__(*v15, 8);
              if ( (unsigned __int16)v17 == 3 )
              {
                if ( v16 >= 6 && OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v15 + 2, c, v15) )
                  break;
              }
              else if ( v17 != 2 && v17 != 1 || v16 > 3 )
              {
                break;
              }
            }
          }
          v18 = c->edit_count;
          if ( v18 > 0x1F )
            goto LABEL_39;
          c->edit_count = v18 + 1;
          if ( !c->writable )
            goto LABEL_39;
          *(_WORD *)v10 = 0;
          if ( v12 >= v11 )
            return 1;
LABEL_31:
          start = c->start;
          v10 += 2;
          ++v12;
          if ( start > v10 )
            goto LABEL_39;
        }
        if ( v12 >= v11 )
          return 1;
        goto LABEL_31;
      }
      goto LABEL_39;
    }
    return 1;
  }
  return result;
}


// Address: 0x26eb6e0 | Name: _ZNK2OT8OffsetToINS_6DeviceENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r9
  const char *end; // r8
  unsigned __int64 v5; // r10
  bool result; // al
  const char *v7; // rax
  unsigned __int8 *v8; // rdx
  unsigned __int16 v9; // r10
  unsigned int v10; // r8d
  int v11; // ecx
  int v12; // edx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5 + 4;
    if ( start > v7 || end < v7 || (unsigned int)((_DWORD)end - (_DWORD)v7) < 2 )
      goto LABEL_29;
    v8 = (unsigned __int8 *)base + v5;
    v9 = (v8[4] << 8) + v8[5];
    if ( (unsigned __int16)(v9 - 1) >= 3u )
    {
      if ( v9 == 0x8000
        && (start > (const char *)v8 || end < (const char *)v8 || (unsigned int)((_DWORD)end - (_DWORD)v8) <= 5) )
      {
        goto LABEL_29;
      }
    }
    else if ( start > (const char *)v8
           || end < (const char *)v8
           || (v10 = (_DWORD)end - (_DWORD)v8, v10 < 6)
           || (v11 = (*v8 << 8) | v8[1], v12 = (v8[2] << 8) | v8[3], (unsigned __int16)v11 <= (unsigned __int16)v12)
           && 2 * ((v12 - v11) >> (4 - v9)) + 8 > v10 )
    {
LABEL_29:
      edit_count = c->edit_count;
      if ( edit_count > 0x1F )
        return 0;
      c->edit_count = edit_count + 1;
      if ( !c->writable )
        return 0;
      *this = 0;
    }
    return 1;
  }
  return result;
}


// Address: 0x26eb830 | Name: _ZNK2OT8OffsetToINS_8CoverageENS_7IntTypeIjLj4EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4u>>::sanitize(
        const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned int,4> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // r9
  bool result; // al
  const char *v6; // rdx
  int v7; // eax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    return 0;
  if ( !_byteswap_ulong((unsigned int)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( _byteswap_ulong((unsigned int)*this) > (int)end - (int)base )
      return 0;
    v6 = (char *)base
       + (((unsigned __int64)this->v.v[0] << 24)
        | ((unsigned __int64)this->v.v[1] << 16)
        | ((unsigned __int64)this->v.v[2] << 8)
        | this->v.v[3]);
    if ( start > v6 || end < v6 || (unsigned int)((_DWORD)end - (_DWORD)v6) < 2 )
      goto LABEL_28;
    v7 = (unsigned __int16)__ROL2__(*(_WORD *)v6, 8);
    if ( (unsigned __int16)v7 == 2 )
    {
      v10 = (char *)(v6 + 2);
      if ( start > v6 + 2 )
        goto LABEL_28;
      if ( end < v10 )
        goto LABEL_28;
      if ( (unsigned int)((_DWORD)end - (_DWORD)v10) < 2 )
        goto LABEL_28;
      v11 = (char *)(v6 + 4);
      if ( start > v6 + 4
        || end < v11
        || 6 * ((*((unsigned __int8 *)v6 + 2) << 8) | (unsigned int)*((unsigned __int8 *)v6 + 3)) > (int)end - (int)v11 )
      {
        goto LABEL_28;
      }
    }
    else if ( v7 == 1 )
    {
      v8 = (char *)(v6 + 2);
      if ( start > v6 + 2
        || end < v8
        || (unsigned int)((_DWORD)end - (_DWORD)v8) < 2
        || (v9 = (char *)(v6 + 4), start > v6 + 4)
        || end < v9
        || 2 * ((*((unsigned __int8 *)v6 + 2) << 8) | (unsigned int)*((unsigned __int8 *)v6 + 3)) > (int)end - (int)v9 )
      {
LABEL_28:
        edit_count = c->edit_count;
        if ( edit_count > 0x1F )
          return 0;
        c->edit_count = edit_count + 1;
        if ( !c->writable )
          return 0;
        *this = 0;
      }
    }
    return 1;
  }
  return result;
}


// Address: 0x26ebb80 | Name: _ZNK2OT8OffsetToINS_7VarDataENS_7IntTypeIjLj4EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::VarData,OT::IntType<unsigned int,4u>>::sanitize(
        const OT::OffsetTo<OT::VarData,OT::IntType<unsigned int,4> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r9
  const char *end; // r8
  unsigned __int64 v5; // rcx
  bool result; // al
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r11d
  unsigned __int64 v13; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 24)
     | ((unsigned __int64)this->v.v[1] << 16)
     | ((unsigned __int64)this->v.v[2] << 8)
     | this->v.v[3];
  if ( !_byteswap_ulong((unsigned int)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( _byteswap_ulong((unsigned int)*this) <= (int)end - (int)base )
    {
      v7 = (unsigned __int8 *)base + v5;
      if ( start <= (char *)base + v5 && end >= (const char *)v7 && (unsigned int)((_DWORD)end - (_DWORD)v7) >= 6 )
      {
        v8 = v7 + 4;
        if ( start <= (const char *)v7 + 4 && end >= (const char *)v8 && (unsigned int)((_DWORD)end - (_DWORD)v8) >= 2 )
        {
          v9 = v7 + 6;
          if ( start <= (const char *)v7 + 6 && end >= (const char *)v9 )
          {
            v10 = v7[5] | (v7[4] << 8);
            if ( 2 * v10 <= (unsigned int)((_DWORD)end - (_DWORD)v9)
              && _byteswap_ushort(*((_WORD *)v7 + 1)) <= _byteswap_ushort(*((_WORD *)v7 + 2)) )
            {
              v11 = (*v7 << 8) | v7[1];
              v12 = v10 + ((v7[2] << 8) | v7[3]);
              if ( !v12 || 0xFFFFFFFF / v12 > v11 )
              {
                v13 = (unsigned __int64)&v7[2 * (((unsigned __int64)v7[4] << 8) | v7[5]) + 6];
                if ( (unsigned __int64)start <= v13 && (unsigned __int64)end >= v13 && v12 * v11 <= (int)end - (int)v13 )
                  return 1;
              }
            }
          }
        }
      }
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ebf70 | Name: _ZNK2OT8OffsetToINS_12OffsetListOfINS_11SubstLookupEEENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rdx
  unsigned __int64 v8; // rsi
  bool result; // al
  const char *v10; // r12
  const char *v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v8 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v8 )
      return 0;
    v10 = (char *)base + v8;
    if ( start > v10
      || end < v10
      || (unsigned int)((_DWORD)end - (_DWORD)v10) < 2
      || (v11 = v10 + 2, start > v10 + 2)
      || end < v11
      || (v12 = ((unsigned __int64)*(unsigned __int8 *)v10 << 8) | *((unsigned __int8 *)v10 + 1),
          2 * (int)v12 > (unsigned int)((_DWORD)end - (_DWORD)v11)) )
    {
LABEL_30:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v12 )
    {
      v13 = 1;
      while ( (unsigned int)((_DWORD)end - (_DWORD)v11) >= 2 )
      {
        v14 = ((unsigned __int64)*(unsigned __int8 *)v11 << 8) | *((unsigned __int8 *)v11 + 1);
        if ( !_byteswap_ushort(*(_WORD *)v11) )
          goto LABEL_22;
        if ( end < v10 || start > v10 || (int)end - (int)v10 < (unsigned int)v14 )
          goto LABEL_30;
        if ( !OT::SubstLookup::sanitize((const OT::SubstLookup *)&v10[v14], c) )
        {
          v15 = c->edit_count;
          if ( v15 > 0x1F )
            goto LABEL_30;
          c->edit_count = v15 + 1;
          if ( !c->writable )
            goto LABEL_30;
          *(_WORD *)v11 = 0;
          if ( v13 >= v12 )
            return 1;
        }
        else
        {
LABEL_22:
          if ( v13 >= v12 )
            return 1;
        }
        start = c->start;
        v11 += 2;
        if ( start <= v11 )
        {
          end = c->end;
          ++v13;
          if ( end >= v11 )
            continue;
        }
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ec120 | Name: _ZNK2OT8OffsetToINS_12RecordListOfINS_6ScriptEEENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rsi
  unsigned __int64 v6; // r8
  bool result; // al
  unsigned __int8 *v8; // r12
  unsigned __int8 *v9; // rax
  unsigned __int64 v10; // rbp
  const OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2> > *v11; // rbx
  unsigned __int64 i; // r14
  const OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2> > *v13; // rax
  const char *v14; // rcx
  unsigned int edit_count; // eax
  OT::Record<OT::Script>::sanitize_closure_t user_data; // [rsp+8h] [rbp-40h] BYREF

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v6 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v6 )
      return 0;
    v8 = (unsigned __int8 *)base + v6;
    if ( start > (char *)base + v6
      || end < (const char *)v8
      || (unsigned int)((_DWORD)end - (_DWORD)v8) < 2
      || (v9 = v8 + 2, start > (const char *)v8 + 2)
      || end < (const char *)v9
      || (v10 = ((unsigned __int64)*v8 << 8) | v8[1], 6 * (int)v10 > (unsigned int)((_DWORD)end - (_DWORD)v9)) )
    {
LABEL_24:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v10 )
    {
      v11 = (const OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2> > *)((char *)base + v6 + 6);
      for ( i = 1; ; ++i )
      {
        v13 = v11 - 2;
        user_data.tag = _byteswap_ulong(*(_DWORD *)v11[-2].v.v);
        user_data.list_base = v8;
        if ( start > (const char *)&v11[-2] )
          break;
        v14 = c->end;
        if ( v14 < (const char *)v13
          || (unsigned int)((_DWORD)v14 - (_DWORD)v13) <= 5
          || !OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2u>>::sanitize<OT::Record<OT::Script>::sanitize_closure_t const*>(
                v11,
                c,
                v8,
                &user_data) )
        {
          break;
        }
        if ( i >= v10 )
          return 1;
        start = c->start;
        v11 += 3;
      }
      goto LABEL_24;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ec2a0 | Name: _ZNK2OT8OffsetToINS_12RecordListOfINS_7FeatureEEENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rsi
  unsigned __int64 v6; // r8
  bool result; // al
  unsigned __int8 *v8; // rbx
  unsigned __int8 *v9; // rax
  unsigned __int64 v10; // r13
  unsigned __int8 *v11; // rbp
  unsigned __int64 i; // r14
  unsigned __int8 *v13; // rdx
  const char *v14; // rax
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int edit_count; // eax
  const OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2> > *v18; // [rsp+0h] [rbp-48h]
  OT::Record<OT::Feature>::sanitize_closure_t closure; // [rsp+8h] [rbp-40h] BYREF

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v6 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v6 )
      return 0;
    v8 = (unsigned __int8 *)base + v6;
    if ( start > (char *)base + v6
      || end < (const char *)v8
      || (unsigned int)((_DWORD)end - (_DWORD)v8) < 2
      || (v9 = v8 + 2, start > (const char *)v8 + 2)
      || end < (const char *)v9
      || (v10 = ((unsigned __int64)*v8 << 8) | v8[1], 6 * (int)v10 > (unsigned int)((_DWORD)end - (_DWORD)v9)) )
    {
LABEL_35:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v10 )
    {
      v18 = this;
      v11 = (unsigned __int8 *)base + v6 + 6;
      for ( i = 1; ; ++i )
      {
        v13 = v11 - 4;
        closure.tag = _byteswap_ulong(*((_DWORD *)v11 - 1));
        closure.list_base = v8;
        if ( start > (const char *)v11 - 4 )
          break;
        v14 = c->end;
        if ( v14 < (const char *)v13
          || (unsigned int)((_DWORD)v14 - (_DWORD)v13) < 6
          || start > (const char *)v11
          || v14 < (const char *)v11
          || (unsigned int)((_DWORD)v14 - (_DWORD)v11) < 2 )
        {
          break;
        }
        v15 = ((unsigned __int64)*v11 << 8) | v11[1];
        if ( !_byteswap_ushort(*(_WORD *)v11) )
          goto LABEL_28;
        if ( start > (const char *)v8 || v14 < (const char *)v8 || (int)v14 - (int)v8 < (unsigned int)v15 )
          break;
        if ( !OT::Feature::sanitize((const OT::Feature *)&v8[v15], c, &closure) )
        {
          v16 = c->edit_count;
          if ( v16 > 0x1F )
            break;
          c->edit_count = v16 + 1;
          if ( !c->writable )
            break;
          *(_WORD *)v11 = 0;
          if ( i >= v10 )
            return 1;
        }
        else
        {
LABEL_28:
          if ( i >= v10 )
            return 1;
        }
        start = c->start;
        v11 += 6;
      }
      this = v18;
      goto LABEL_35;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ec490 | Name: _ZNK2OT8OffsetToINS_6ScriptENS_7IntTypeItLj2EEEE8sanitizeIPKNS_6RecordIS1_E18sanitize_closure_tEEEbPNS_21hb_sanitize_context_tEPKvT_
bool __fastcall OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2u>>::sanitize<OT::Record<OT::Script>::sanitize_closure_t const*>(
        const OT::OffsetTo<OT::Script,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base,
        const OT::Record<OT::Script>::sanitize_closure_t *user_data)
{
  const char *start; // rsi
  const char *end; // rcx
  unsigned __int64 v8; // rdi
  bool result; // al
  unsigned __int8 *v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  unsigned int edit_count; // eax
  unsigned int v16; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v8 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !(_WORD)v8 )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v8 )
      return 0;
    v10 = (unsigned __int8 *)base + v8;
    if ( start <= (const char *)v10 && end >= (const char *)v10 && (unsigned int)((_DWORD)end - (_DWORD)v10) >= 2 )
    {
      v11 = ((unsigned __int64)*v10 << 8) | v10[1];
      if ( !_byteswap_ushort(*(_WORD *)v10) )
        goto LABEL_22;
      if ( (int)end - (int)v10 >= (unsigned int)v11 )
      {
        v12 = &v10[v11];
        if ( start <= (const char *)v12 && end >= (const char *)v12 && (unsigned int)((_DWORD)end - (_DWORD)v12) >= 6 )
        {
          v13 = (unsigned __int64)(v12 + 4);
          if ( start <= (const char *)v12 + 4 && (unsigned __int64)end >= v13 && (unsigned int)((_DWORD)end - v13) >= 2 )
          {
            v14 = (unsigned __int64)(v12 + 6);
            if ( start <= (const char *)v12 + 6
              && (unsigned __int64)end >= v14
              && 2 * ((v12[4] << 8) | (unsigned int)v12[5]) <= (int)end - (int)v14 )
            {
LABEL_22:
              if ( OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2u>>::sanitize(
                     (const OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2> > *)(v10 + 2),
                     c,
                     v10) )
              {
                return 1;
              }
              goto LABEL_28;
            }
          }
        }
        edit_count = c->edit_count;
        if ( edit_count <= 0x1F )
        {
          c->edit_count = edit_count + 1;
          if ( c->writable )
          {
            *(_WORD *)v10 = 0;
            goto LABEL_22;
          }
        }
      }
    }
LABEL_28:
    v16 = c->edit_count;
    if ( v16 <= 0x1F )
    {
      c->edit_count = v16 + 1;
      if ( c->writable )
      {
        *this = 0;
        return 1;
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ec5f0 | Name: _ZNK2OT7ArrayOfINS_6RecordINS_7LangSysEEENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::ArrayOf<OT::Record<OT::LangSys>,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r10
  const char *end; // rcx
  OT::Record<OT::LangSys> *array; // r11
  bool result; // al
  unsigned int v7; // r8d
  int v8; // r9d
  OT::OffsetTo<OT::LangSys,OT::IntType<unsigned short,2> > *p_offset; // rdi
  const char *v10; // r11
  unsigned __int64 v11; // rcx
  const char *v12; // rcx
  char *v13; // rax
  char *v14; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->array;
  result = 0;
  if ( start <= (const char *)this->array && end >= (const char *)array )
  {
    v7 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( 6 * v7 <= (int)end - (int)array )
    {
      if ( !v7 )
        return 1;
      v8 = 0;
      if ( start <= (const char *)array )
      {
        p_offset = &this->array[0].offset;
        while ( 1 )
        {
          v10 = c->end;
          if ( v10 < (const char *)&p_offset[-2] || (unsigned int)((_DWORD)v10 - ((_DWORD)p_offset - 4)) < 6 )
            break;
          result = 0;
          if ( start > (const char *)p_offset || v10 < (const char *)p_offset )
            return result;
          if ( (unsigned int)((_DWORD)v10 - (_DWORD)p_offset) < 2 )
            return 0;
          v11 = ((unsigned __int64)p_offset->v.v[0] << 8) | p_offset->v.v[1];
          if ( _byteswap_ushort((unsigned __int16)*p_offset) )
          {
            result = 0;
            if ( start > base || v10 < base )
              return result;
            if ( (int)v10 - (int)base < (unsigned int)v11 )
              return 0;
            v12 = (char *)base + v11;
            if ( start > v12
              || v10 < v12
              || (unsigned int)((_DWORD)v10 - (_DWORD)v12) < 6
              || (v13 = (char *)(v12 + 4), start > v12 + 4)
              || v10 < v13
              || (unsigned int)((_DWORD)v10 - (_DWORD)v13) < 2
              || (v14 = (char *)(v12 + 6), start > v12 + 6)
              || v10 < v14
              || 2 * ((*((unsigned __int8 *)v12 + 4) << 8) | (unsigned int)*((unsigned __int8 *)v12 + 5)) > (int)v10 - (int)v14 )
            {
              edit_count = c->edit_count;
              if ( edit_count > 0x1F )
                return 0;
              c->edit_count = edit_count + 1;
              if ( !c->writable )
                return 0;
              *p_offset = 0;
            }
          }
          if ( ++v8 >= v7 )
            return 1;
          p_offset += 3;
          start = c->start;
          if ( start > (const char *)&p_offset[-2] )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ecae0 | Name: _ZNK2OT8OffsetToINS_6LookupENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::Lookup,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::Lookup,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // r9
  unsigned __int64 v5; // rcx
  bool result; // al
  const char *v7; // rdx
  char *v8; // rax
  char *v9; // r11
  __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5;
    if ( start > v7
      || end < v7
      || (unsigned int)((_DWORD)end - (_DWORD)v7) < 6
      || (v8 = (char *)(v7 + 4), start > v7 + 4)
      || end < v8
      || (unsigned int)((_DWORD)end - (_DWORD)v8) < 2
      || (v9 = (char *)(v7 + 6), start > v7 + 6)
      || end < v9
      || (v10 = *((unsigned __int8 *)v7 + 5),
          2 * ((unsigned int)v10 | (*((unsigned __int8 *)v7 + 4) << 8)) > (int)end - (int)v9)
      || (v7[3] & 0x10) != 0
      && ((v11 = (unsigned __int64)&v7[2 * (v10 | ((unsigned __int64)*((unsigned __int8 *)v7 + 4) << 8)) + 6],
           (unsigned __int64)start > v11)
       || (unsigned __int64)end < v11
       || (unsigned int)((_DWORD)end - v11) <= 1) )
    {
      edit_count = c->edit_count;
      if ( edit_count > 0x1F )
        return 0;
      c->edit_count = edit_count + 1;
      if ( !c->writable )
        return 0;
      *this = 0;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ecdc0 | Name: _ZNK2OT8OffsetToINS_24FeatureTableSubstitutionENS_7IntTypeIjLj4EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::FeatureTableSubstitution,OT::IntType<unsigned int,4u>>::sanitize(
        const OT::OffsetTo<OT::FeatureTableSubstitution,OT::IntType<unsigned int,4> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // r15
  bool result; // al
  const char *v6; // rdx
  char *v7; // rax
  char *v8; // r10
  unsigned __int64 v9; // r9
  __int64 v10; // r11
  unsigned __int64 v11; // rax
  char *v12; // rbx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r12
  int v15; // ebp
  unsigned __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    return 0;
  if ( !_byteswap_ulong((unsigned int)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( _byteswap_ulong((unsigned int)*this) > (int)end - (int)base )
      return 0;
    v6 = (char *)base
       + (((unsigned __int64)this->v.v[0] << 24)
        | ((unsigned __int64)this->v.v[1] << 16)
        | ((unsigned __int64)this->v.v[2] << 8)
        | this->v.v[3]);
    if ( start > v6
      || end < v6
      || (unsigned int)((_DWORD)end - (_DWORD)v6) < 4
      || __ROL2__(*(_WORD *)v6, 8) != 1
      || (v7 = (char *)(v6 + 4), start > v6 + 4)
      || end < v7
      || (unsigned int)((_DWORD)end - (_DWORD)v7) < 2
      || (v8 = (char *)(v6 + 6), start > v6 + 6)
      || end < v8
      || (v9 = ((unsigned __int64)*((unsigned __int8 *)v6 + 4) << 8) | *((unsigned __int8 *)v6 + 5),
          6 * (int)v9 > (unsigned int)((_DWORD)end - (_DWORD)v8)) )
    {
LABEL_46:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v9 )
    {
      v10 = 0;
      do
      {
        if ( (unsigned int)((_DWORD)end - (_DWORD)v8) < 6 )
          break;
        v11 = (unsigned __int64)(v8 + 2);
        if ( start > v8 + 2 || (unsigned __int64)end < v11 || (unsigned int)((_DWORD)end - v11) < 4 )
          break;
        if ( _byteswap_ulong(*(_DWORD *)(v8 + 2)) )
        {
          if ( start > v6 || end < v6 || _byteswap_ulong(*(_DWORD *)(v8 + 2)) > (int)end - (int)v6 )
            goto LABEL_46;
          v12 = (char *)&v6[((unsigned __int64)(unsigned __int8)v8[2] << 24)
                          | ((unsigned __int64)(unsigned __int8)v8[3] << 16)
                          | ((unsigned __int64)(unsigned __int8)v8[4] << 8)
                          | (unsigned __int8)v8[5]];
          if ( start > v12
            || end < v12
            || (unsigned int)end - ((_DWORD)v6 + _byteswap_ulong(*(_DWORD *)(v8 + 2))) < 4
            || (v13 = (unsigned __int64)(v12 + 2), start > v12 + 2)
            || (unsigned __int64)end < v13
            || (unsigned int)((_DWORD)end - v13) < 2
            || (v14 = (unsigned __int64)(v12 + 4), start > v12 + 4)
            || (unsigned __int64)end < v14
            || 2 * (((unsigned __int8)v12[2] << 8) | (unsigned int)(unsigned __int8)v12[3]) > (int)end - (int)v14
            || (v15 = (unsigned __int8)v12[1], (unsigned __int16)v15 | (unsigned __int16)(*(_WORD *)v12 << 8))
            && (int)end - (int)v12 < (v15 | (unsigned int)(unsigned __int16)(*(_WORD *)v12 << 8)) )
          {
            v17 = c->edit_count;
            if ( v17 > 0x1F )
              goto LABEL_46;
            c->edit_count = v17 + 1;
            if ( !c->writable )
              goto LABEL_46;
            *(_DWORD *)(v8 + 2) = 0;
          }
        }
        if ( ++v10 >= v9 )
          return 1;
        start = c->start;
        v16 = (unsigned __int64)(v8 + 6);
        if ( start > v8 + 6 )
          break;
        end = c->end;
        v8 += 6;
      }
      while ( (unsigned __int64)end >= v16 );
      goto LABEL_46;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ed050 | Name: _ZNK2OT7ArrayOfINS_8OffsetToINS_9ConditionENS_7IntTypeIjLj4EEEEENS3_ItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::ArrayOf<OT::OffsetTo<OT::Condition,OT::IntType<unsigned int,4u>>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::ArrayOf<OT::OffsetTo<OT::Condition,OT::IntType<unsigned int,4> >,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // rcx
  OT::OffsetTo<OT::Condition,OT::IntType<unsigned int,4> > *array; // r11
  bool result; // al
  unsigned int v7; // r9d
  unsigned int i; // r10d
  const char *v9; // rdi
  const char *v10; // rcx
  unsigned int v11; // edi
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->array;
  result = 0;
  if ( start <= (const char *)this->array && end >= (const char *)array )
  {
    v7 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( 4 * v7 <= (int)end - (int)array )
    {
      if ( !v7 )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v9 = c->end;
          if ( v9 < (const char *)array || (unsigned int)((_DWORD)v9 - (_DWORD)array) < 4 )
            break;
          if ( !_byteswap_ulong((unsigned int)*array) )
            goto LABEL_21;
          result = 0;
          if ( start > base || v9 < base )
            return result;
          if ( _byteswap_ulong((unsigned int)*array) > (int)v9 - (int)base )
            return 0;
          v10 = (char *)base
              + (((unsigned __int64)array->v.v[0] << 24)
               | ((unsigned __int64)array->v.v[1] << 16)
               | ((unsigned __int64)array->v.v[2] << 8)
               | array->v.v[3]);
          if ( start > v10
            || v9 < v10
            || (v11 = (_DWORD)v9 - ((_DWORD)base + _byteswap_ulong((unsigned int)*array)), v11 < 2)
            || v11 <= 7 && __ROL2__(*(_WORD *)v10, 8) == 1 )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( i >= v7 )
              return 1;
          }
          else
          {
LABEL_21:
            if ( i >= v7 )
              return 1;
          }
          start = c->start;
          if ( start > (const char *)++array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26edb80 | Name: _ZNK2OT7ArrayOfINS_8OffsetToINS_8SequenceENS_7IntTypeItLj2EEEEES4_E8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::ArrayOf<OT::OffsetTo<OT::Sequence,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::ArrayOf<OT::OffsetTo<OT::Sequence,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // rcx
  OT::OffsetTo<OT::Sequence,OT::IntType<unsigned short,2> > *array; // r11
  bool result; // al
  unsigned int v7; // r9d
  unsigned int i; // r10d
  const char *v9; // rdi
  unsigned __int64 v10; // rcx
  const char *v11; // rcx
  unsigned __int8 *v12; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->array;
  result = 0;
  if ( start <= (const char *)this->array && end >= (const char *)array )
  {
    v7 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( 2 * v7 <= (int)end - (int)array )
    {
      if ( !v7 )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v9 = c->end;
          if ( v9 < (const char *)array || (unsigned int)((_DWORD)v9 - (_DWORD)array) < 2 )
            break;
          v10 = ((unsigned __int64)array->v.v[0] << 8) | array->v.v[1];
          if ( !_byteswap_ushort((unsigned __int16)*array) )
            goto LABEL_22;
          result = 0;
          if ( start > base || v9 < base )
            return result;
          if ( (int)v9 - (int)base < (unsigned int)v10 )
            return 0;
          v11 = (char *)base + v10;
          if ( start > v11
            || v9 < v11
            || (unsigned int)((_DWORD)v9 - (_DWORD)v11) < 2
            || (v12 = (unsigned __int8 *)(v11 + 2), start > v11 + 2)
            || v9 < (const char *)v12
            || 2 * ((*(unsigned __int8 *)v11 << 8) | (unsigned int)*((unsigned __int8 *)v11 + 1)) > (int)v9 - (int)v12 )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( i >= v7 )
              return 1;
          }
          else
          {
LABEL_22:
            if ( i >= v7 )
              return 1;
          }
          start = c->start;
          if ( start > (const char *)++array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26edcd0 | Name: _ZNK2OT7ArrayOfINS_8OffsetToINS0_INS_7GlyphIDENS_7IntTypeItLj2EEEEES4_EES4_E8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r8
  const char *end; // rcx
  OT::OffsetTo<OT::ArrayOf<OT::GlyphID,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *array; // r11
  bool result; // al
  unsigned int v7; // r9d
  unsigned int i; // r10d
  const char *v9; // rdi
  unsigned __int64 v10; // rcx
  const char *v11; // rcx
  unsigned __int8 *v12; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->array;
  result = 0;
  if ( start <= (const char *)this->array && end >= (const char *)array )
  {
    v7 = (this->len.v.v[0] << 8) | this->len.v.v[1];
    if ( 2 * v7 <= (int)end - (int)array )
    {
      if ( !v7 )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v9 = c->end;
          if ( v9 < (const char *)array || (unsigned int)((_DWORD)v9 - (_DWORD)array) < 2 )
            break;
          v10 = ((unsigned __int64)array->v.v[0] << 8) | array->v.v[1];
          if ( !_byteswap_ushort((unsigned __int16)*array) )
            goto LABEL_22;
          result = 0;
          if ( start > base || v9 < base )
            return result;
          if ( (int)v9 - (int)base < (unsigned int)v10 )
            return 0;
          v11 = (char *)base + v10;
          if ( start > v11
            || v9 < v11
            || (unsigned int)((_DWORD)v9 - (_DWORD)v11) < 2
            || (v12 = (unsigned __int8 *)(v11 + 2), start > v11 + 2)
            || v9 < (const char *)v12
            || 2 * ((*(unsigned __int8 *)v11 << 8) | (unsigned int)*((unsigned __int8 *)v11 + 1)) > (int)v9 - (int)v12 )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( i >= v7 )
              return 1;
          }
          else
          {
LABEL_22:
            if ( i >= v7 )
              return 1;
          }
          start = c->start;
          if ( start > (const char *)++array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26ede20 | Name: _ZNK2OT8OffsetToINS_11LigatureSetENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::LigatureSet,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::LigatureSet,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r9
  const char *end; // r10
  unsigned __int64 v5; // rcx
  bool result; // al
  const char *v7; // rdx
  const char *v8; // r11
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r10
  const char *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned int edit_count; // eax
  unsigned int v17; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5;
    if ( start <= v7 && end >= v7 && (unsigned int)((_DWORD)end - (_DWORD)v7) >= 2 )
    {
      v8 = v7 + 2;
      if ( start <= v7 + 2 && end >= v8 )
      {
        v9 = ((unsigned __int64)*(unsigned __int8 *)v7 << 8) | *((unsigned __int8 *)v7 + 1);
        if ( 2 * (int)v9 <= (unsigned int)((_DWORD)end - (_DWORD)v8) )
        {
          if ( !(_DWORD)v9 )
            return 1;
          if ( start <= v8 )
          {
            v10 = 1;
            do
            {
              v11 = c->end;
              if ( v11 < v8 || (unsigned int)((_DWORD)v11 - (_DWORD)v8) < 2 )
                break;
              v12 = ((unsigned __int64)*(unsigned __int8 *)v8 << 8) | *((unsigned __int8 *)v8 + 1);
              if ( !_byteswap_ushort(*(_WORD *)v8) )
                goto LABEL_30;
              if ( start > v7 || v11 < v7 || (int)v11 - (int)v7 < (unsigned int)v12 )
                break;
              v13 = (unsigned __int8 *)&v7[v12];
              if ( start > (const char *)v13
                || v11 < (const char *)v13
                || (unsigned int)((_DWORD)v11 - (_DWORD)v13) < 2
                || (v14 = (unsigned __int64)(v13 + 2), start > (const char *)v13 + 2)
                || (unsigned __int64)v11 < v14
                || (v15 = (_DWORD)v11 - v14, v15 < 2)
                || 2 * ((v13[2] << 8) | (unsigned int)v13[3]) > v15 )
              {
                edit_count = c->edit_count;
                if ( edit_count > 0x1F )
                  break;
                c->edit_count = edit_count + 1;
                if ( !c->writable )
                  break;
                *(_WORD *)v8 = 0;
                if ( v10 >= v9 )
                  return 1;
              }
              else
              {
LABEL_30:
                if ( v10 >= v9 )
                  return 1;
              }
              start = c->start;
              v8 += 2;
              ++v10;
            }
            while ( start <= v8 );
          }
        }
      }
    }
    v17 = c->edit_count;
    if ( v17 > 0x1F )
      return 0;
    c->edit_count = v17 + 1;
    if ( !c->writable )
      return 0;
    *this = 0;
    return 1;
  }
  return result;
}


// Address: 0x26ee000 | Name: _ZNK2OT8OffsetToINS_7RuleSetENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::RuleSet,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // r9
  const char *end; // rcx
  unsigned __int64 v5; // rbx
  bool result; // al
  const char *v7; // rdx
  const char *v8; // r11
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r10
  const char *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int8 *v13; // rax
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // r14
  unsigned int v16; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v5 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v5 )
      return 0;
    v7 = (char *)base + v5;
    if ( start > v7
      || end < v7
      || (unsigned int)((_DWORD)end - (_DWORD)v7) < 2
      || (v8 = v7 + 2, start > v7 + 2)
      || end < v8
      || (v9 = ((unsigned __int64)*(unsigned __int8 *)v7 << 8) | *((unsigned __int8 *)v7 + 1),
          2 * (int)v9 > (unsigned int)((_DWORD)end - (_DWORD)v8)) )
    {
LABEL_39:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v9 )
    {
      if ( start <= v8 )
      {
        v10 = 1;
        while ( 1 )
        {
          v11 = c->end;
          if ( v11 < v8 || (unsigned int)((_DWORD)v11 - (_DWORD)v8) < 2 )
            break;
          v12 = ((unsigned __int64)*(unsigned __int8 *)v8 << 8) | *((unsigned __int8 *)v8 + 1);
          if ( !_byteswap_ushort(*(_WORD *)v8) )
            goto LABEL_32;
          if ( start > v7 || v11 < v7 || (int)v11 - (int)v7 < (unsigned int)v12 )
            goto LABEL_39;
          v13 = (unsigned __int8 *)&v7[v12];
          if ( start > (const char *)v13
            || v11 < (const char *)v13
            || (unsigned int)((_DWORD)v11 - (_DWORD)v13) < 2
            || (v14 = v13 + 2, start > (const char *)v13 + 2)
            || v11 < (const char *)v14
            || (unsigned int)((_DWORD)v11 - (_DWORD)v14) < 2
            || (v15 = v13 + 4, start > (const char *)v13 + 4)
            || v11 < (const char *)v15
            || 4 * ((v13[2] << 8) | v13[3]) + 2 * ((*v13 << 8) | (unsigned int)v13[1]) > (int)v11 - (int)v15 )
          {
            v16 = c->edit_count;
            if ( v16 > 0x1F )
              goto LABEL_39;
            c->edit_count = v16 + 1;
            if ( !c->writable )
              goto LABEL_39;
            *(_WORD *)v8 = 0;
            if ( v10 >= v9 )
              return 1;
          }
          else
          {
LABEL_32:
            if ( v10 >= v9 )
              return 1;
          }
          start = c->start;
          v8 += 2;
          ++v10;
          if ( start > v8 )
            goto LABEL_39;
        }
      }
      goto LABEL_39;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ee1e0 | Name: _ZNK2OT8OffsetToINS_12ChainRuleSetENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::ChainRuleSet,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rdx
  unsigned __int64 v8; // rsi
  bool result; // al
  const char *v10; // r12
  const char *v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v8 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v8 )
      return 0;
    v10 = (char *)base + v8;
    if ( start > v10
      || end < v10
      || (unsigned int)((_DWORD)end - (_DWORD)v10) < 2
      || (v11 = v10 + 2, start > v10 + 2)
      || end < v11
      || (v12 = ((unsigned __int64)*(unsigned __int8 *)v10 << 8) | *((unsigned __int8 *)v10 + 1),
          2 * (int)v12 > (unsigned int)((_DWORD)end - (_DWORD)v11)) )
    {
LABEL_30:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v12 )
    {
      v13 = 1;
      while ( (unsigned int)((_DWORD)end - (_DWORD)v11) >= 2 )
      {
        v14 = ((unsigned __int64)*(unsigned __int8 *)v11 << 8) | *((unsigned __int8 *)v11 + 1);
        if ( !_byteswap_ushort(*(_WORD *)v11) )
          goto LABEL_22;
        if ( end < v10 || start > v10 || (int)end - (int)v10 < (unsigned int)v14 )
          goto LABEL_30;
        if ( !OT::ChainRule::sanitize((const OT::ChainRule *)&v10[v14], c) )
        {
          v15 = c->edit_count;
          if ( v15 > 0x1F )
            goto LABEL_30;
          c->edit_count = v15 + 1;
          if ( !c->writable )
            goto LABEL_30;
          *(_WORD *)v11 = 0;
          if ( v13 >= v12 )
            return 1;
        }
        else
        {
LABEL_22:
          if ( v13 >= v12 )
            return 1;
        }
        start = c->start;
        v11 += 2;
        if ( start <= v11 )
        {
          end = c->end;
          ++v13;
          if ( end >= v11 )
            continue;
        }
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    return 1;
  }
  return result;
}


// Address: 0x26ee390 | Name: _ZNK2OT9ChainRule8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::ChainRule::sanitize(const OT::ChainRule *this, OT::hb_sanitize_context_t *c)
{
  const char *start; // r8
  const char *end; // r9
  OT::IntType<unsigned short,2> *array; // rsi
  bool result; // al
  __int64 v6; // r10
  OT::IntType<unsigned short,2> *v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rax
  const char *v13; // rsi
  unsigned __int8 *v14; // rdi
  __int64 v15; // r10
  const char *v16; // rsi
  unsigned __int8 *v17; // rdi

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  array = this->backtrack.array;
  result = 0;
  if ( start <= (const char *)this->backtrack.array && end >= (const char *)array )
  {
    v6 = this->backtrack.len.v.v[1];
    if ( 2 * ((unsigned int)v6 | (this->backtrack.len.v.v[0] << 8)) <= (int)end - (int)array )
    {
      v7 = &this->backtrack.array[v6 | ((unsigned __int64)this->backtrack.len.v.v[0] << 8)];
      result = 0;
      if ( start <= (const char *)v7 && end >= (const char *)v7 )
      {
        if ( (unsigned int)((_DWORD)end - (_DWORD)v7) < 2 )
        {
          return 0;
        }
        else
        {
          v8 = this->backtrack.array[v6 | ((unsigned __int64)this->backtrack.len.v.v[0] << 8)].v.v[1];
          if ( 2 * ((unsigned int)v8 | (v7->v.v[0] << 8)) <= (int)end - (int)v7 )
          {
            v9 = v8 | ((unsigned __int64)v7->v.v[0] << 8);
            v10 = 2 * v9;
            v11 = (_WORD)v9 == 0;
            v12 = 2;
            if ( !v11 )
              v12 = v10;
            v13 = (const char *)&v7->v.v[v12];
            result = 0;
            if ( start <= v13 && end >= v13 )
            {
              if ( (unsigned int)((_DWORD)end - (_DWORD)v13) < 2 )
              {
                return 0;
              }
              else
              {
                v14 = (unsigned __int8 *)(v13 + 2);
                result = 0;
                if ( start <= v13 + 2 && end >= (const char *)v14 )
                {
                  v15 = *((unsigned __int8 *)v13 + 1);
                  if ( 2 * ((unsigned int)v15 | (*(unsigned __int8 *)v13 << 8)) <= (int)end - (int)v14 )
                  {
                    v16 = &v13[2 * (v15 | ((unsigned __int64)*(unsigned __int8 *)v13 << 8)) + 2];
                    result = 0;
                    if ( start <= v16 && end >= v16 )
                    {
                      if ( (unsigned int)((_DWORD)end - (_DWORD)v16) < 2 )
                      {
                        return 0;
                      }
                      else
                      {
                        v17 = (unsigned __int8 *)(v16 + 2);
                        result = 0;
                        if ( start <= v16 + 2 && end >= (const char *)v17 )
                          return 4 * ((*(unsigned __int8 *)v16 << 8) | (unsigned int)*((unsigned __int8 *)v16 + 1)) <= (int)end - (int)v17;
                      }
                    }
                  }
                  else
                  {
                    return 0;
                  }
                }
              }
            }
          }
          else
          {
            return 0;
          }
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x26eeac0 | Name: _ZNK2OT8OffsetToINS_12OffsetListOfINS_9PosLookupEEENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::OffsetListOf<OT::PosLookup>,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rcx
  const char *end; // rdx
  unsigned __int64 v8; // rsi
  bool result; // al
  const char *v10; // r12
  const char *v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v8 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v8 )
      return 0;
    v10 = (char *)base + v8;
    if ( start > v10
      || end < v10
      || (unsigned int)((_DWORD)end - (_DWORD)v10) < 2
      || (v11 = v10 + 2, start > v10 + 2)
      || end < v11
      || (v12 = ((unsigned __int64)*(unsigned __int8 *)v10 << 8) | *((unsigned __int8 *)v10 + 1),
          2 * (int)v12 > (unsigned int)((_DWORD)end - (_DWORD)v11)) )
    {
LABEL_30:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v12 )
    {
      v13 = 1;
      while ( (unsigned int)((_DWORD)end - (_DWORD)v11) >= 2 )
      {
        v14 = ((unsigned __int64)*(unsigned __int8 *)v11 << 8) | *((unsigned __int8 *)v11 + 1);
        if ( !_byteswap_ushort(*(_WORD *)v11) )
          goto LABEL_22;
        if ( end < v10 || start > v10 || (int)end - (int)v10 < (unsigned int)v14 )
          goto LABEL_30;
        if ( !OT::PosLookup::sanitize((const OT::PosLookup *)&v10[v14], c) )
        {
          v15 = c->edit_count;
          if ( v15 > 0x1F )
            goto LABEL_30;
          c->edit_count = v15 + 1;
          if ( !c->writable )
            goto LABEL_30;
          *(_WORD *)v11 = 0;
          if ( v13 >= v12 )
            return 1;
        }
        else
        {
LABEL_22:
          if ( v13 >= v12 )
            return 1;
        }
        start = c->start;
        v11 += 2;
        if ( start <= v11 )
        {
          end = c->end;
          ++v13;
          if ( end >= v11 )
            continue;
        }
        goto LABEL_30;
      }
      goto LABEL_30;
    }
    return 1;
  }
  return result;
}


// Address: 0x26efd40 | Name: _ZNK2OT8OffsetToINS_6AnchorENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rdx
  const char *end; // rcx
  unsigned __int64 v7; // rsi
  bool result; // al
  const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *v9; // rbx
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v7 )
      return 0;
    v9 = (const OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2> > *)((char *)base + v7);
    if ( start > (const char *)v9 || end < (const char *)v9 || (v10 = (_DWORD)end - (_DWORD)v9, v10 < 2) )
    {
LABEL_23:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    v11 = (unsigned __int16)__ROL2__(*v9, 8);
    if ( (unsigned __int16)v11 == 3 )
    {
      if ( v10 >= 0xA
        && OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v9 + 3, c, v9)
        && OT::OffsetTo<OT::Device,OT::IntType<unsigned short,2u>>::sanitize(v9 + 4, c, v9) )
      {
        return 1;
      }
      goto LABEL_23;
    }
    if ( v11 != 2 )
    {
      if ( v11 != 1 || v10 > 5 )
        return 1;
      goto LABEL_23;
    }
    if ( v10 <= 7 )
      goto LABEL_23;
    return 1;
  }
  return result;
}


// Address: 0x26efe40 | Name: _ZNK2OT8OffsetToINS_9MarkArrayENS_7IntTypeItLj2EEEE8sanitizeEPNS_21hb_sanitize_context_tEPKv
bool __fastcall OT::OffsetTo<OT::MarkArray,OT::IntType<unsigned short,2u>>::sanitize(
        const OT::OffsetTo<OT::MarkArray,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base)
{
  const char *start; // rdx
  const char *end; // rcx
  unsigned __int64 v7; // rsi
  bool result; // al
  unsigned __int8 *v9; // r15
  const char *v10; // rbx
  unsigned __int64 v11; // r13
  __int64 v12; // rbp
  const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *v13; // rbx
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v7 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !_byteswap_ushort((unsigned __int16)*this) )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v7 )
      return 0;
    v9 = (unsigned __int8 *)base + v7;
    if ( start > (const char *)v9
      || end < (const char *)v9
      || (unsigned int)((_DWORD)end - (_DWORD)v9) < 2
      || (v10 = (const char *)(v9 + 2), start > (const char *)v9 + 2)
      || end < v10
      || (v11 = ((unsigned __int64)*v9 << 8) | v9[1], 4 * (int)v11 > (unsigned int)((_DWORD)end - (_DWORD)v10)) )
    {
LABEL_21:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( (_DWORD)v11 )
    {
      v12 = 0;
      do
      {
        if ( (unsigned int)((_DWORD)end - (_DWORD)v10) < 4 )
          break;
        v13 = (const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *)(v10 + 2);
        if ( !OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2u>>::sanitize(v13, c, v9) )
          break;
        if ( ++v12 >= v11 )
          return 1;
        v10 = (const char *)&v13[1];
        if ( c->start > v10 )
          break;
        end = c->end;
      }
      while ( end >= v10 );
      goto LABEL_21;
    }
    return 1;
  }
  return result;
}


// Address: 0x26eff80 | Name: _ZNK2OT8OffsetToINS_12AnchorMatrixENS_7IntTypeItLj2EEEE8sanitizeIjEEbPNS_21hb_sanitize_context_tEPKvT_
bool __fastcall OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2u>>::sanitize<unsigned int>(
        const OT::OffsetTo<OT::AnchorMatrix,OT::IntType<unsigned short,2> > *this,
        OT::hb_sanitize_context_t *c,
        const void *base,
        unsigned int user_data)
{
  const char *start; // r9
  const char *end; // rsi
  unsigned __int64 v8; // rdi
  bool result; // al
  unsigned __int8 *v10; // r12
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // r13
  const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *v15; // rbx
  unsigned __int64 v16; // rbp
  unsigned int edit_count; // eax

  start = c->start;
  if ( start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this || (unsigned int)((_DWORD)end - (_DWORD)this) < 2 )
    return 0;
  v8 = ((unsigned __int64)this->v.v[0] << 8) | this->v.v[1];
  if ( !(_WORD)v8 )
    return 1;
  result = 0;
  if ( start <= base && end >= base )
  {
    if ( (int)end - (int)base < (unsigned int)v8 )
      return 0;
    v10 = (unsigned __int8 *)base + v8;
    if ( start > (char *)base + v8
      || end < (const char *)v10
      || (unsigned int)((_DWORD)end - (_DWORD)v10) < 2
      || (v11 = (*v10 << 8) | v10[1], user_data) && 0xFFFFFFFF / user_data <= v11
      || (v12 = user_data * v11, v12 > 0x7FFFFFFE)
      || (v13 = v10 + 2, start > (const char *)v10 + 2)
      || end < (const char *)v13
      || 2 * v12 > (int)end - (int)v13 )
    {
LABEL_23:
      edit_count = c->edit_count;
      if ( edit_count <= 0x1F )
      {
        c->edit_count = edit_count + 1;
        if ( c->writable )
        {
          *this = 0;
          return 1;
        }
      }
      return 0;
    }
    if ( v12 )
    {
      v14 = v12;
      v15 = (const OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2> > *)((char *)base + v8 + 2);
      v16 = 0;
      while ( OT::OffsetTo<OT::Anchor,OT::IntType<unsigned short,2u>>::sanitize(v15, c, v10) )
      {
        ++v16;
        ++v15;
        if ( v16 >= v14 )
          return 1;
      }
      goto LABEL_23;
    }
    return 1;
  }
  return result;
}


// Address: 0x2708f70 | Name: _ZN2OT9SanitizerINS_4fvarEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::fvar>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  const char *v2; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // edx
  int v5; // r15d
  unsigned __int64 v6; // rdi
  const char *v7; // rdi
  unsigned int v8; // r15d
  const char *data; // [rsp+8h] [rbp-40h]
  hb_blob_t *v11; // [rsp+20h] [rbp-28h]

  v1 = blob;
  v11 = hb_blob_reference(blob);
  data = hb_blob_get_data(v11, 0);
  v2 = &data[hb_blob_get_length(v11)];
  if ( data )
  {
    if ( v2 >= data
      && (v3 = (_DWORD)v2 - (_DWORD)data, (unsigned int)((_DWORD)v2 - (_DWORD)data) >= 4)
      && v3 >= 0x10
      && __ROL2__(*(_WORD *)data, 8) == 1
      && (v4 = (*((unsigned __int8 *)data + 14) << 8) | *((unsigned __int8 *)data + 15),
          v5 = (*((unsigned __int8 *)data + 8) << 8) | *((unsigned __int8 *)data + 9),
          4 * v5 + 4 <= v4)
      && _byteswap_ushort(*((_WORD *)data + 7)) <= 0x400u
      && _byteswap_ushort(*((_WORD *)data + 5)) <= 0x400u
      && (v6 = ((unsigned __int64)*((unsigned __int8 *)data + 4) << 8) | *((unsigned __int8 *)data + 5),
          (unsigned int)v6 <= v3)
      && (v7 = &data[v6], data <= v7)
      && v2 >= v7 )
    {
      v8 = v4 * ((*((unsigned __int8 *)data + 12) << 8) | *((unsigned __int8 *)data + 13))
         + ((*((unsigned __int8 *)data + 10) << 8) | *((unsigned __int8 *)data + 11)) * v5;
      hb_blob_destroy(v11);
      if ( v8 <= (int)v2 - (int)v7 )
        return v1;
    }
    else
    {
      hb_blob_destroy(v11);
    }
    hb_blob_destroy(v1);
    return hb_blob_get_empty();
  }
  else
  {
    hb_blob_destroy(v11);
  }
  return v1;
}


// Address: 0x2709110 | Name: _ZNK2OT4fvar8get_axisEjP16hb_ot_var_axis_t
bool __fastcall OT::fvar::get_axis(const OT::fvar *this, unsigned int index, hb_ot_var_axis_t *info)
{
  bool result; // al
  uint8_t *v4; // rcx
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm1_4

  if ( ((this->axisCount.v.v[0] << 8) | (unsigned int)this->axisCount.v.v[1]) <= index )
    return 0;
  result = 1;
  if ( info )
  {
    v4 = &this->version.major.v.v[((unsigned __int64)this->things.v.v[0] << 8) | this->things.v.v[1]];
    info->tag = _byteswap_ulong(*(_DWORD *)&v4[20 * index]);
    info->name_id = (v4[20 * index + 18] << 8) | v4[20 * index + 19];
    v5 = (double)(int)_byteswap_ulong(*(_DWORD *)&v4[20 * index + 8]) * 0.0000152587890625;
    info->default_value = v5;
    v6 = (double)(int)_byteswap_ulong(*(_DWORD *)&v4[20 * index + 4]) * 0.0000152587890625;
    info->min_value = fminf(v5, v6);
    v7 = (double)(int)_byteswap_ulong(*(_DWORD *)&v4[20 * index + 12]) * 0.0000152587890625;
    info->max_value = fmaxf(v5, v7);
  }
  return result;
}


// Address: 0x27091d0 | Name: _ZN2OT9SanitizerINS_4avarEE8sanitizeEP9hb_blob_t
hb_blob_t *__fastcall OT::Sanitizer<OT::avar>::sanitize(hb_blob_t *blob)
{
  hb_blob_t *v1; // r14
  hb_blob_t *v2; // r15
  const char *data; // r12
  unsigned int length; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  const char *v7; // rdx
  int v8; // r10d
  unsigned __int8 *v9; // rcx
  __int64 v10; // rbx

  v1 = blob;
  v2 = hb_blob_reference(blob);
  data = hb_blob_get_data(v2, 0);
  length = hb_blob_get_length(v2);
  if ( data )
  {
    if ( length < 8 || __ROL2__(*(_WORD *)data, 8) != 1 )
    {
LABEL_14:
      hb_blob_destroy(v2);
      hb_blob_destroy(blob);
      return hb_blob_get_empty();
    }
    v5 = (*((unsigned __int8 *)data + 6) << 8) | *((unsigned __int8 *)data + 7);
    if ( v5 )
    {
      v6 = &data[length];
      v7 = data + 8;
      v8 = 0;
      while ( data <= v7 )
      {
        if ( v6 < v7 )
          break;
        if ( (unsigned int)((_DWORD)v6 - (_DWORD)v7) < 2 )
          break;
        v9 = (unsigned __int8 *)(v7 + 2);
        if ( data > v7 + 2 )
          break;
        if ( v6 < (const char *)v9 )
          break;
        v10 = *((unsigned __int8 *)v7 + 1);
        if ( 4 * ((unsigned int)v10 | (*(unsigned __int8 *)v7 << 8)) > (int)v6 - (int)v9 )
          break;
        v7 += 4 * (v10 | ((unsigned __int64)*(unsigned __int8 *)v7 << 8)) + 2;
        if ( ++v8 >= v5 )
          goto LABEL_13;
      }
      goto LABEL_14;
    }
  }
LABEL_13:
  hb_blob_destroy(v2);
  return v1;
}


