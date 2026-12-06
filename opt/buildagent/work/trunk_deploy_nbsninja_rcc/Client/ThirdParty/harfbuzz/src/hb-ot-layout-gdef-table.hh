// Address: 0x26e29a0 | Name: _ZNK2OT12LigCaretList14get_lig_caretsEP9hb_font_t14hb_direction_tjRKNS_14VariationStoreEjPjPi
__int64 __fastcall OT::LigCaretList::get_lig_carets(
        const OT::LigCaretList *this,
        hb_font_t *font,
        hb_direction_t direction,
        hb_codepoint_t glyph_id,
        const OT::VariationStore *var_store,
        unsigned int start_offset,
        unsigned int *caret_count,
        hb_position_t *caret_array)
{
  OT::GSUBGPOS *v9; // r12
  int v10; // ecx
  int v11; // r11d
  int v12; // esi
  int v13; // eax
  int v14; // r11d
  signed int v15; // edx
  int v16; // ebp
  int v17; // r14d
  int v18; // ebx
  signed int v19; // esi
  unsigned __int8 *v20; // rax
  OT::GSUBGPOS *v21; // rax
  unsigned __int64 v23; // rax
  OT::GSUBGPOS *v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned __int64 v27; // r14
  __int64 v28; // r15
  unsigned __int64 i; // r12
  const OT::CaretValue *v30; // rdi
  __int64 result; // rax

  if ( _byteswap_ushort(*(_WORD *)&this->coverage) )
    v9 = (OT::GSUBGPOS *)&this->coverage.v.v[((unsigned __int64)this->coverage.v.v[0] << 8) | this->coverage.v.v[1]];
  else
    v9 = &stru_2B12BF0;
  v10 = (unsigned __int16)__ROL2__(*(_WORD *)&v9->version.major, 8);
  if ( (unsigned __int16)v10 != 2 )
  {
    if ( v10 == 1 )
    {
      v11 = (v9->version.minor.v.v[0] << 8) | v9->version.minor.v.v[1];
      v12 = 0;
      while ( v12 < v11 )
      {
        v15 = (v11 - 1 + v12) / 2;
        v16 = glyph_id - ((v9->scriptList.v.v[2 * v15] << 8) | v9->scriptList.v.v[2 * v15 + 1]);
        if ( v16 < 0 )
        {
          v11 = (v11 - 1 + v12) / 2;
        }
        else
        {
          v12 = v15 + 1;
          if ( !v16 )
          {
            if ( v15 != -1 )
              goto LABEL_22;
            goto LABEL_36;
          }
        }
      }
    }
    goto LABEL_36;
  }
  v13 = 0;
  v14 = (v9->version.minor.v.v[0] << 8) | v9->version.minor.v.v[1];
LABEL_14:
  v17 = v14 - 1;
  do
  {
    if ( v13 >= v14 )
      goto LABEL_36;
    v18 = v17 + v13;
    v19 = (v17 + v13) / 2;
    if ( ((v9->scriptList.v.v[6 * v19] << 8) | (unsigned int)v9->scriptList.v.v[6 * v19 + 1]) > glyph_id )
    {
      v14 = (v17 + v13) / 2;
      goto LABEL_14;
    }
    v13 = v19 + 1;
  }
  while ( ((v9->featureList.v.v[6 * v19] << 8) | (unsigned int)v9->featureList.v.v[6 * v19 + 1]) < glyph_id );
  if ( (unsigned int)(v18 + 3) >= 2 )
  {
    v20 = (unsigned __int8 *)(((v9->version.minor.v.v[0] << 8) | (unsigned int)v9->version.minor.v.v[1]) <= v19
                            ? &unk_5E68B4
                            : &v9->scriptList + 3 * (unsigned int)v19);
    v15 = glyph_id + ((v20[4] << 8) | v20[5]) - ((*v20 << 8) | v20[1]);
    if ( v15 != -1 )
    {
LABEL_22:
      if ( ((this->ligGlyph.len.v.v[0] << 8) | (unsigned int)this->ligGlyph.len.v.v[1]) <= v15 )
        v21 = &stru_2B12BF0;
      else
        v21 = (OT::GSUBGPOS *)&this->ligGlyph.array[v15];
      v23 = ((unsigned __int64)v21->version.major.v.v[0] << 8) | v21->version.major.v.v[1];
      if ( (_WORD)v23 )
      {
        v24 = (OT::GSUBGPOS *)&this->coverage.v.v[v23];
        if ( caret_count )
        {
LABEL_26:
          v25 = (v24->version.major.v.v[0] << 8) | v24->version.major.v.v[1];
          if ( v25 < start_offset )
            v25 = start_offset;
          v26 = v25 - start_offset;
          if ( v26 >= *caret_count )
            v26 = *caret_count;
          *caret_count = v26;
          if ( v26 )
          {
            v27 = v26;
            v28 = (__int64)&v24->version.minor.v.v[2 * start_offset + 1];
            for ( i = 0; i < v27; ++i )
            {
              v30 = (const OT::CaretValue *)&stru_2B12BF0;
              if ( _byteswap_ushort(*(_WORD *)(v28 + 2 * i - 1)) )
                v30 = (const OT::CaretValue *)&v24->version.major.v.v[((unsigned __int64)*(unsigned __int8 *)(v28 + 2 * i - 1) << 8)
                                                                    | *(unsigned __int8 *)(v28 + 2 * i)];
              caret_array[i] = OT::CaretValue::get_caret_value(v30, font, direction, glyph_id, var_store);
            }
          }
        }
      }
      else
      {
        v24 = &stru_2B12BF0;
        if ( caret_count )
          goto LABEL_26;
      }
      return (v24->version.major.v.v[0] << 8) | (unsigned int)v24->version.major.v.v[1];
    }
  }
LABEL_36:
  result = 0;
  if ( caret_count )
    *caret_count = 0;
  return result;
}


// Address: 0x26e2c50 | Name: _ZNK2OT10CaretValue15get_caret_valueEP9hb_font_t14hb_direction_tjRKNS_14VariationStoreE
hb_position_t __fastcall OT::CaretValue::get_caret_value(
        const OT::CaretValue *this,
        hb_font_t *font,
        hb_direction_t direction,
        hb_codepoint_t glyph_id,
        const OT::VariationStore *var_store)
{
  __int64 v5; // rax
  int v7; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  int x_scale; // ebp
  _DWORD *v11; // r15
  hb_face_t *face; // rbx
  signed int upem; // ecx
  _QWORD v15[5]; // [rsp-4h] [rbp-28h] BYREF

  v15[0] = v5;
  v7 = (unsigned __int16)__ROL2__(*(_WORD *)&this->u.format, 8);
  if ( v7 == 3 )
  {
    LODWORD(v8) = OT::CaretValueFormat3::get_caret_value(
                    (const OT::CaretValueFormat3 *)this,
                    font,
                    direction,
                    var_store);
  }
  else if ( v7 == 2 )
  {
    v11 = v15;
    if ( hb_font_t::get_glyph_contour_point_for_origin(
           font,
           glyph_id,
           (this->u.format1.coordinate.v.v[0] << 8) | this->u.format1.coordinate.v.v[1],
           direction,
           (hb_position_t *)v15 + 1,
           (hb_position_t *)v15) )
    {
      if ( (direction & 0xFFFFFFFE) == 4 )
        v11 = (_DWORD *)v15 + 1;
      LODWORD(v8) = *v11;
    }
    else
    {
      LODWORD(v8) = 0;
    }
  }
  else
  {
    LODWORD(v8) = 0;
    if ( v7 == 1 )
    {
      v9 = this->u.format1.coordinate.v.v[1] | (unsigned __int64)(__int16)(this->u.format1.coordinate.v.v[0] << 8);
      if ( (direction & 0xFFFFFFFE) == 4 )
        x_scale = font->x_scale;
      else
        x_scale = font->y_scale;
      face = font->face;
      upem = face->upem;
      if ( !upem )
      {
        hb_face_t::load_upem(font->face);
        upem = face->upem;
      }
      return (__int64)(v9 * x_scale + upem / (4 * (((v9 * x_scale) & 0x8000000000000000LL) == 0LL) - 2)) / upem;
    }
  }
  return v8;
}


// Address: 0x26e2d40 | Name: _ZNK2OT17CaretValueFormat315get_caret_valueEP9hb_font_t14hb_direction_tRKNS_14VariationStoreE
hb_position_t __fastcall OT::CaretValueFormat3::get_caret_value(
        const OT::CaretValueFormat3 *this,
        hb_font_t *font,
        hb_direction_t direction,
        const OT::VariationStore *var_store)
{
  unsigned __int64 v5; // rbx
  __int64 x_scale; // rbp
  hb_face_t *face; // r12
  signed int upem; // ecx
  __int64 v9; // r12
  const OT::Device *v10; // r13
  hb_position_t x_delta; // eax
  __int64 y_scale; // rbp
  hb_face_t *v13; // r12
  signed int v14; // ecx
  const OT::Device *v15; // r13

  v5 = this->coordinate.v.v[1] | (unsigned __int64)(__int16)(this->coordinate.v.v[0] << 8);
  if ( (direction & 0xFFFFFFFE) == 4 )
  {
    x_scale = font->x_scale;
    face = font->face;
    upem = face->upem;
    if ( !upem )
    {
      hb_face_t::load_upem(font->face);
      upem = face->upem;
    }
    v9 = (__int64)(v5 * x_scale + upem / (4 * (((v5 * x_scale) & 0x8000000000000000LL) == 0LL) - 2)) / upem;
    if ( _byteswap_ushort(*(_WORD *)&this->deviceTable) )
      v10 = (const OT::Device *)&this->caretValueFormat.v.v[((unsigned __int64)this->deviceTable.v.v[0] << 8)
                                                          | this->deviceTable.v.v[1]];
    else
      v10 = (const OT::Device *)&stru_2B12BF0;
    x_delta = OT::Device::get_x_delta(v10, font, var_store);
  }
  else
  {
    y_scale = font->y_scale;
    v13 = font->face;
    v14 = v13->upem;
    if ( !v14 )
    {
      hb_face_t::load_upem(font->face);
      v14 = v13->upem;
    }
    v9 = ((__int16)v5 * y_scale + v14 / (4 * ((__int16)v5 * y_scale >= 0) - 2)) / v14;
    if ( _byteswap_ushort(*(_WORD *)&this->deviceTable) )
      v15 = (const OT::Device *)&this->caretValueFormat.v.v[((unsigned __int64)this->deviceTable.v.v[0] << 8)
                                                          | this->deviceTable.v.v[1]];
    else
      v15 = (const OT::Device *)&stru_2B12BF0;
    x_delta = OT::Device::get_y_delta(v15, font, var_store);
  }
  return v9 + x_delta;
}


// Address: 0x26eac00 | Name: _ZNK2OT4GDEF8sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::GDEF::sanitize(const OT::GDEF *this, OT::hb_sanitize_context_t *c)
{
  const char *end; // rax
  OT::OffsetTo<OT::AttachList,OT::IntType<unsigned short,2> > *p_attachList; // rax
  const char *start; // rdx
  const char *v5; // rcx
  unsigned __int64 v6; // r15
  bool result; // al
  uint8_t *v8; // r15
  OT::LOffsetTo<OT::VariationStore> *p_varStore; // r15
  const char *v10; // rdx
  const char *v11; // rcx
  unsigned int v12; // eax
  unsigned int edit_count; // eax

  if ( c->start > (const char *)this )
    return 0;
  end = c->end;
  if ( end < (const char *)this )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)this) < 4 )
    return 0;
  if ( __ROL2__(*(_WORD *)&this->version.major, 8) != 1 )
    return 0;
  if ( !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->glyphClassDef, c, this) )
    return 0;
  p_attachList = &this->attachList;
  start = c->start;
  if ( start > (const char *)&this->attachList )
    return 0;
  v5 = c->end;
  if ( v5 < (const char *)p_attachList || (unsigned int)((_DWORD)v5 - (_DWORD)p_attachList) < 2 )
    return 0;
  v6 = ((unsigned __int64)this->attachList.v.v[0] << 8) | this->attachList.v.v[1];
  if ( !_byteswap_ushort(*(_WORD *)&this->attachList) )
    goto LABEL_15;
  result = 0;
  if ( start > (const char *)this || v5 < (const char *)this )
    return result;
  if ( (int)v5 - (int)this < (unsigned int)v6 )
    return 0;
  v8 = &this->version.major.v.v[v6];
  if ( OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(
         (const OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2> > *)v8,
         c,
         v8)
    && OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::IntType<unsigned short,2u>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>,OT::IntType<unsigned short,2u>>::sanitize(
         (const OT::ArrayOf<OT::OffsetTo<OT::ArrayOf<OT::IntType<unsigned short,2>,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> >,OT::IntType<unsigned short,2> > *)(v8 + 2),
         c,
         v8) )
  {
    goto LABEL_15;
  }
  edit_count = c->edit_count;
  if ( edit_count > 0x1F )
    return 0;
  c->edit_count = edit_count + 1;
  if ( !c->writable )
    return 0;
  this->attachList = 0;
LABEL_15:
  if ( !OT::OffsetTo<OT::LigCaretList,OT::IntType<unsigned short,2u>>::sanitize(&this->ligCaretList, c, this)
    || !OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(&this->markAttachClassDef, c, this) )
  {
    return 0;
  }
  if ( _byteswap_ulong(*(_DWORD *)&this->version) < 0x10002 )
    return 1;
  if ( !OT::OffsetTo<OT::MarkGlyphSets,OT::IntType<unsigned short,2u>>::sanitize(&this->markGlyphSetsDef, c, this) )
    return 0;
  if ( _byteswap_ulong(*(_DWORD *)&this->version) < 0x10003 )
    return 1;
  p_varStore = &this->varStore;
  v10 = c->start;
  if ( v10 > (const char *)&this->varStore )
    return 0;
  v11 = c->end;
  if ( v11 < (const char *)p_varStore || (unsigned int)((_DWORD)v11 - (_DWORD)p_varStore) < 4 )
    return 0;
  if ( !_byteswap_ulong(*(_DWORD *)&this->varStore) )
    return 1;
  result = 0;
  if ( v10 <= (const char *)this && v11 >= (const char *)this )
  {
    if ( _byteswap_ulong(*(_DWORD *)&this->varStore) <= (int)v11 - (int)this )
    {
      if ( OT::VariationStore::sanitize(
             (const OT::VariationStore *)&this->version.major.v.v[((unsigned __int64)this->varStore.v.v[0] << 24)
                                                                | ((unsigned __int64)this->varStore.v.v[1] << 16)
                                                                | ((unsigned __int64)this->varStore.v.v[2] << 8)
                                                                | this->varStore.v.v[3]],
             c) )
      {
        return 1;
      }
      v12 = c->edit_count;
      if ( v12 <= 0x1F )
      {
        c->edit_count = v12 + 1;
        if ( c->writable )
        {
          *p_varStore = 0;
          return 1;
        }
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x26f2380 | Name: _ZNK2OT20MarkGlyphSetsFormat16coversEjj
bool __fastcall OT::MarkGlyphSetsFormat1::covers(
        const OT::MarkGlyphSetsFormat1 *this,
        unsigned int set_index,
        hb_codepoint_t glyph_id)
{
  OT::GSUBGPOS *v3; // rax
  unsigned __int64 v4; // rax
  OT::GSUBGPOS *v5; // rdi
  int v6; // eax
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  int v10; // r9d
  int v11; // eax
  signed int v12; // ecx
  int v13; // r10d
  int v14; // esi
  signed int v15; // ecx
  unsigned __int8 *v16; // rcx

  if ( ((this->coverage.len.v.v[0] << 8) | (unsigned int)this->coverage.len.v.v[1]) <= set_index )
    v3 = &stru_2B12BF0;
  else
    v3 = (OT::GSUBGPOS *)&this->coverage.array[set_index];
  v4 = ((unsigned __int64)v3->version.major.v.v[0] << 24)
     | ((unsigned __int64)v3->version.major.v.v[1] << 16)
     | ((unsigned __int64)v3->version.minor.v.v[0] << 8)
     | v3->version.minor.v.v[1];
  if ( (_DWORD)v4 )
    v5 = (OT::GSUBGPOS *)((char *)this + v4);
  else
    v5 = &stru_2B12BF0;
  v6 = (unsigned __int16)__ROL2__(*(_WORD *)&v5->version.major, 8);
  if ( (unsigned __int16)v6 == 2 )
  {
    v9 = 0;
    v10 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
LABEL_15:
    v13 = v10 - 1;
    while ( v9 < v10 )
    {
      v14 = v13 + v9;
      v15 = (v13 + v9) / 2;
      if ( ((v5->scriptList.v.v[6 * v15] << 8) | (unsigned int)v5->scriptList.v.v[6 * v15 + 1]) > glyph_id )
      {
        v10 = (v13 + v9) / 2;
        goto LABEL_15;
      }
      v9 = v15 + 1;
      if ( ((v5->featureList.v.v[6 * v15] << 8) | (unsigned int)v5->featureList.v.v[6 * v15 + 1]) >= glyph_id )
      {
        v11 = -1;
        if ( (unsigned int)(v14 + 3) >= 2 )
        {
          if ( ((v5->version.minor.v.v[0] << 8) | (unsigned int)v5->version.minor.v.v[1]) <= v15 )
            v16 = (unsigned __int8 *)&unk_5E68B4;
          else
            v16 = &v5->scriptList.v.v[6 * v15];
          v11 = glyph_id + ((v16[4] << 8) | v16[5]) - ((*v16 << 8) | v16[1]);
        }
        return v11 != -1;
      }
    }
  }
  else if ( v6 == 1 )
  {
    v7 = (v5->version.minor.v.v[0] << 8) | v5->version.minor.v.v[1];
    v8 = 0;
    while ( v8 < v7 )
    {
      v11 = (v7 - 1 + v8) / 2;
      v12 = glyph_id - ((v5->scriptList.v.v[2 * v11] << 8) | v5->scriptList.v.v[2 * v11 + 1]);
      if ( v12 < 0 )
      {
        v7 = (v7 - 1 + v8) / 2;
      }
      else
      {
        v8 = v11 + 1;
        if ( !v12 )
          return v11 != -1;
      }
    }
  }
  v11 = -1;
  return v11 != -1;
}


