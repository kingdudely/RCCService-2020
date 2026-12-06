// Address: 0x28375b0 | Name: t42_parse_font_matrix
void __fastcall t42_parse_font_matrix(T42_Face face, T42_Loader loader)
{
  unsigned __int64 v2; // rcx
  FT_Long v3; // r15
  __int64 v4; // rax
  FT_Long a_; // [rsp+0h] [rbp-48h] BYREF
  FT_Long v6; // [rsp+8h] [rbp-40h]
  FT_Long v7; // [rsp+10h] [rbp-38h]
  FT_Long b_; // [rsp+18h] [rbp-30h]
  FT_Long v9; // [rsp+20h] [rbp-28h]
  FT_Long v10; // [rsp+28h] [rbp-20h]

  if ( loader->parser.root.funcs.to_fixed_array((PS_Parser)loader, 6, &a_, 0) <= 5 )
    goto LABEL_7;
  v2 = b_;
  v3 = -b_;
  if ( -b_ < 1 )
    v3 = b_;
  if ( (v3 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( (v3 & 0x7FFFFFFFFFFFFFFFLL) == 0x10000 )
    {
      v4 = v10;
    }
    else
    {
      a_ = FT_DivFix(a_, v3);
      v6 = FT_DivFix(v6, v3);
      v7 = FT_DivFix(v7, v3);
      v9 = FT_DivFix(v9, v3);
      v4 = FT_DivFix(v10, v3);
      v10 = v4;
      v2 = (((unsigned __int64)~b_ >> 46) & 0x20000) - 0x10000;
      b_ = v2;
    }
    face->type1.font_matrix.xx = a_;
    face->type1.font_matrix.yx = v6;
    face->type1.font_matrix.xy = v7;
    face->type1.font_matrix.yy = v2;
    face->type1.font_offset.x = v9 >> 16;
    face->type1.font_offset.y = v4 >> 16;
  }
  else
  {
LABEL_7:
    loader->parser.root.error = 3;
  }
}


// Address: 0x28376e0 | Name: t42_parse_encoding
void __fastcall t42_parse_encoding(T42_Face face, T42_Loader loader)
{
  FT_Byte *limit; // r15
  __int64 (__fastcall ***psaux)(PS_TableRec *, __int64, FT_Memory); // r12
  FT_Byte *cursor; // r13
  int v7; // eax
  FT_MemoryRec_ *memory; // r14
  FT_Long v9; // rax
  FT_UShort *char_index; // rsi
  FT_Memory v11; // r14
  FT_MemoryRec_ *v12; // rdi
  PS_TableRec *v13; // r14
  void (*release)(PS_Table); // rax
  FT_Int v15; // eax
  FT_Long v16; // r14
  FT_Error v17; // eax
  int v18; // r14d
  PS_TableRec_ *v19; // r12
  FT_Int v20; // ebp
  FT_Byte *v21; // rbp
  T42_Face v22; // r14
  int v23; // eax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  FT_Int v26; // r13d
  int v27; // r12d
  FT_Error v28; // eax
  char v29; // [rsp+0h] [rbp-58h]
  FT_Error p_error; // [rsp+4h] [rbp-54h] BYREF
  FT_Memory v31; // [rsp+8h] [rbp-50h]
  __int64 v32; // [rsp+10h] [rbp-48h]
  PS_TableRec *p_encoding_table; // [rsp+18h] [rbp-40h]
  T42_Face v34; // [rsp+20h] [rbp-38h]

  limit = loader->parser.root.limit;
  psaux = (__int64 (__fastcall ***)(PS_TableRec *, __int64, FT_Memory))face->psaux;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
    goto LABEL_14;
  v7 = *cursor;
  if ( v7 != 91 && (unsigned int)(v7 - 48) > 9 )
  {
    if ( cursor + 17 < limit && !strncmp((const char *)loader->parser.root.cursor, "StandardEncoding", 0x10u) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_STANDARD;
    }
    else if ( cursor + 15 < limit && !strncmp((const char *)cursor, "ExpertEncoding", 0xEu) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_EXPERT;
    }
    else if ( cursor + 18 < limit && !strncmp((const char *)cursor, "ISOLatin1Encoding", 0x11u) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ISOLATIN1;
    }
    else
    {
      loader->parser.root.error = 162;
    }
    return;
  }
  memory = loader->parser.root.memory;
  if ( (_BYTE)v7 == 91 )
  {
    loader->parser.root.cursor = cursor + 1;
    v32 = 256;
    v29 = 1;
    goto LABEL_17;
  }
  v9 = loader->parser.root.funcs.to_int((PS_Parser)loader);
  if ( (int)v9 >= 257 )
  {
LABEL_14:
    loader->parser.root.error = 3;
    return;
  }
  v32 = v9;
  v29 = 0;
LABEL_17:
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  if ( loader->parser.root.cursor < limit )
  {
    v31 = memory;
    char_index = face->type1.encoding.char_index;
    p_encoding_table = &loader->encoding_table;
    if ( char_index )
    {
      v11 = v31;
      ft_mem_free(v31, char_index);
      face->type1.encoding.char_index = 0;
      v12 = v11;
      v13 = p_encoding_table;
      ft_mem_free(v12, face->type1.encoding.char_name);
      face->type1.encoding.char_name = 0;
      release = loader->encoding_table.funcs.release;
      if ( release )
        release(v13);
    }
    v15 = v32;
    face->type1.encoding.num_chars = v32;
    loader->num_chars = v15;
    v16 = v15;
    face->type1.encoding.char_index = (FT_UShort *)ft_mem_realloc(v31, 2, 0, v15, 0, &p_error);
    v17 = p_error;
    if ( p_error
      || (face->type1.encoding.char_name = (FT_String **)ft_mem_realloc(v31, 8, 0, v16, 0, &p_error),
          (v17 = p_error) != 0)
      || (v17 = (**psaux)(p_encoding_table, v32, v31), (p_error = v17) != 0) )
    {
      loader->parser.root.error = v17;
      return;
    }
    v34 = face;
    v18 = v32;
    v19 = p_encoding_table;
    if ( (int)v32 > 0 )
    {
      v20 = 0;
      do
        loader->encoding_table.funcs.add(v19, v20++, (void *)".notdef", 8);
      while ( v18 != v20 );
    }
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    v21 = loader->parser.root.cursor;
    v22 = v34;
    if ( loader->parser.root.cursor >= limit )
    {
LABEL_58:
      v22->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ARRAY;
      loader->parser.root.cursor = cursor;
      return;
    }
    LODWORD(v31) = 0;
    while ( 1 )
    {
      v23 = *v21;
      if ( v23 == 100 )
      {
        cursor = v21 + 3;
        if ( v21 + 3 < limit && v21[1] == 101 && v21[2] == 102 )
        {
          v24 = *cursor;
          if ( v24 <= 0x20 )
          {
            v25 = 0x100003601LL;
            if ( _bittest64(&v25, v24) )
              goto LABEL_58;
          }
        }
      }
      else if ( (_BYTE)v23 == 93 )
      {
        cursor = v21 + 1;
        goto LABEL_58;
      }
      if ( v29 || (unsigned int)(v23 - 48) <= 9 )
      {
        if ( v29 )
        {
          v26 = (int)v31;
        }
        else
        {
          v26 = loader->parser.root.funcs.to_int((PS_Parser)loader);
          loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
          if ( v21 == loader->parser.root.cursor )
            goto LABEL_59;
          v21 = loader->parser.root.cursor;
        }
        if ( v21 + 2 < limit && (int)v31 < (int)v32 && *v21 == 47 )
        {
          loader->parser.root.cursor = ++v21;
          loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
          if ( loader->parser.root.cursor >= limit )
            return;
          if ( loader->parser.root.error )
            return;
          v27 = (int)&loader->parser.root.cursor[-(_DWORD)v21];
          v28 = loader->encoding_table.funcs.add(p_encoding_table, v26, v21, v27 + 1);
          loader->parser.root.error = v28;
          if ( v28 )
            return;
          loader->encoding_table.elements[v26][v27] = 0;
          LODWORD(v31) = (_DWORD)v31 + 1;
        }
        else if ( v29 )
        {
LABEL_59:
          loader->parser.root.error = 2;
          return;
        }
      }
      else
      {
        loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
        if ( loader->parser.root.error )
          return;
      }
      cursor = v21;
      loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
      v21 = loader->parser.root.cursor;
      if ( loader->parser.root.cursor >= limit )
        goto LABEL_58;
    }
  }
}


// Address: 0x2837ad0 | Name: t42_parse_charstrings
void __fastcall t42_parse_charstrings(T42_Face face, T42_Loader loader)
{
  FT_Byte *limit; // r15
  FT_Memory memory; // r12
  __int64 (__fastcall ***psaux)(PS_TableRec *, __int64, FT_Memory); // rbp
  int v5; // eax
  FT_Int v6; // eax
  __int64 v7; // rdx
  FT_Byte *cursor; // rax
  __int64 v9; // rcx
  FT_Byte *v10; // r14
  FT_Int v11; // r13d
  FT_Byte v12; // al
  FT_Error v13; // eax
  FT_Byte *v14; // r12
  FT_Int v15; // r13d
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  void *v18; // r12
  int v19; // ebp
  int v20; // eax
  int v21; // ecx
  bool v22; // zf
  FT_Int v23; // eax
  FT_Byte *v24; // r12
  int v25; // ebp
  FT_Byte *v26; // rbp
  FT_Int v27; // [rsp+8h] [rbp-50h]
  int v28; // [rsp+Ch] [rbp-4Ch]
  PS_TableRec *p_swap_table; // [rsp+10h] [rbp-48h]
  PS_TableRec *p_glyph_names; // [rsp+18h] [rbp-40h]

  limit = loader->parser.root.limit;
  memory = loader->parser.root.memory;
  psaux = (__int64 (__fastcall ***)(PS_TableRec *, __int64, FT_Memory))face->psaux;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  if ( loader->parser.root.cursor >= limit )
  {
LABEL_22:
    v13 = 3;
LABEL_23:
    loader->parser.root.error = v13;
    return;
  }
  v5 = *loader->parser.root.cursor;
  if ( (unsigned int)(v5 - 48) <= 9 )
  {
    v6 = loader->parser.root.funcs.to_int((PS_Parser)loader);
    loader->num_glyphs = v6;
    if ( loader->parser.root.error )
      return;
    if ( v6 < 0 )
      goto LABEL_22;
    v7 = v6;
    cursor = loader->parser.root.cursor;
    v9 = limit - loader->parser.root.cursor;
    if ( v7 > v9 >> 2 )
    {
      loader->num_glyphs = (int)v9 >> 2;
      if ( cursor >= limit )
        goto LABEL_22;
      goto LABEL_21;
    }
LABEL_20:
    if ( cursor >= limit )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( (_BYTE)v5 != 60 )
    goto LABEL_22;
  loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
  if ( loader->parser.root.error )
    return;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  v10 = loader->parser.root.cursor;
  if ( limit <= loader->parser.root.cursor )
  {
    cursor = loader->parser.root.cursor;
    goto LABEL_20;
  }
  v11 = 0;
  cursor = loader->parser.root.cursor;
  while ( 1 )
  {
    v12 = *cursor;
    if ( v12 == 47 )
    {
      ++v11;
      goto LABEL_16;
    }
    if ( v12 == 62 )
      break;
LABEL_16:
    loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
    if ( loader->parser.root.error )
      return;
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    cursor = loader->parser.root.cursor;
    if ( loader->parser.root.cursor >= limit )
      goto LABEL_20;
  }
  loader->num_glyphs = v11;
  loader->parser.root.cursor = v10;
  if ( v10 >= limit )
    goto LABEL_22;
LABEL_21:
  if ( loader->swap_table.init )
    goto LABEL_22;
  v13 = (**psaux)(&loader->charstrings, (unsigned int)loader->num_glyphs, memory);
  if ( v13 )
    goto LABEL_23;
  p_glyph_names = &loader->glyph_names;
  v13 = (**psaux)(&loader->glyph_names, (unsigned int)loader->num_glyphs, memory);
  if ( v13 )
    goto LABEL_23;
  p_swap_table = &loader->swap_table;
  v13 = (**psaux)(&loader->swap_table, 4, memory);
  if ( v13 )
    goto LABEL_23;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  v14 = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
  {
    loader->num_glyphs = 0;
    goto LABEL_22;
  }
  v28 = 0;
  v27 = 0;
  v15 = 0;
  do
  {
    if ( *v14 == 101 )
    {
      if ( v14 + 3 < limit && v14[1] == 110 && v14[2] == 100 )
      {
        v16 = v14[3];
        if ( v16 <= 0x20 )
        {
          v17 = 0x100003601LL;
          if ( _bittest64(&v17, v16) )
            break;
        }
      }
    }
    else if ( *v14 == 62 )
    {
      break;
    }
    loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
    if ( loader->parser.root.cursor >= limit )
      goto LABEL_22;
    if ( loader->parser.root.error )
      return;
    if ( *v14 == 47 )
    {
      if ( v14 + 2 >= limit )
        goto LABEL_22;
      v18 = v14 + 1;
      v19 = (int)&loader->parser.root.cursor[-(_DWORD)v18];
      v13 = loader->glyph_names.funcs.add(p_glyph_names, v15, v18, v19 + 1);
      if ( v13 )
        goto LABEL_23;
      loader->glyph_names.elements[v15][v19] = 0;
      if ( *(_BYTE *)v18 == 46 )
      {
        v20 = strcmp(".notdef", (const char *)loader->glyph_names.elements[v15]);
        LOBYTE(v21) = 1;
        v22 = v20 == 0;
        v23 = v27;
        if ( v22 )
          v23 = v15;
        v27 = v23;
        if ( !v22 )
          v21 = v28;
        v28 = v21;
      }
      loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
      v24 = loader->parser.root.cursor;
      loader->parser.root.funcs.to_int((PS_Parser)loader);
      if ( loader->parser.root.cursor >= limit )
        goto LABEL_22;
      v25 = (int)&loader->parser.root.cursor[-(_DWORD)v24];
      v13 = loader->charstrings.funcs.add(&loader->charstrings, v15, v24, v25 + 1);
      if ( v13 )
        goto LABEL_23;
      loader->charstrings.elements[v15++][v25] = 0;
      if ( v15 >= loader->num_glyphs )
        break;
    }
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    v14 = loader->parser.root.cursor;
  }
  while ( loader->parser.root.cursor < limit );
  loader->num_glyphs = v15;
  v13 = 3;
  if ( !(_BYTE)v28 )
    goto LABEL_23;
  v26 = *loader->glyph_names.elements;
  if ( strcmp(".notdef", (const char *)v26) )
  {
    v13 = loader->swap_table.funcs.add(p_swap_table, 0, v26, *loader->glyph_names.lengths);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->swap_table.funcs.add(p_swap_table, 1, *loader->charstrings.elements, *loader->charstrings.lengths);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->swap_table.funcs.add(
            p_swap_table,
            2,
            loader->glyph_names.elements[v27],
            loader->glyph_names.lengths[v27]);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->swap_table.funcs.add(
            p_swap_table,
            3,
            loader->charstrings.elements[v27],
            loader->charstrings.lengths[v27]);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->glyph_names.funcs.add(p_glyph_names, v27, *loader->swap_table.elements, *loader->swap_table.lengths);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->charstrings.funcs.add(
            &loader->charstrings,
            v27,
            (void *)*((_QWORD *)loader->swap_table.elements + 1),
            loader->swap_table.lengths[1]);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->glyph_names.funcs.add(
            p_glyph_names,
            0,
            (void *)*((_QWORD *)loader->swap_table.elements + 2),
            loader->swap_table.lengths[2]);
    if ( v13 )
      goto LABEL_23;
    v13 = loader->charstrings.funcs.add(
            &loader->charstrings,
            0,
            (void *)*((_QWORD *)loader->swap_table.elements + 3),
            loader->swap_table.lengths[3]);
    if ( v13 )
      goto LABEL_23;
  }
}


// Address: 0x2837f80 | Name: t42_parse_sfnts
void __fastcall t42_parse_sfnts(T42_Face face, T42_Loader loader)
{
  FT_Byte *limit; // rbp
  FT_MemoryRec_ *memory; // rbx
  FT_Byte *cursor; // rax
  FT_Byte *v7; // r15
  FT_Long v8; // rsi
  unsigned __int64 v9; // rdx
  int v10; // r13d
  FT_Byte *v11; // rbp
  int v12; // eax
  char v13; // cl
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  FT_Byte *v16; // rax
  FT_Byte *v17; // r8
  __int64 v18; // rbp
  FT_Byte *v19; // rbx
  FT_Error v20; // eax
  unsigned __int64 v21; // r15
  FT_Byte *ttf_data; // r8
  __int64 v23; // rdx
  FT_Long v24; // rcx
  FT_Byte *v25; // rax
  FT_Long ttf_size; // rcx
  int v27; // r11d
  FT_Long v28; // r13
  FT_Byte *v29; // r8
  int v30; // edx
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  char v33; // [rsp+8h] [rbp-70h]
  FT_Error p_error; // [rsp+Ch] [rbp-6Ch] BYREF
  FT_Long v35; // [rsp+10h] [rbp-68h]
  FT_Memory v36; // [rsp+18h] [rbp-60h]
  FT_Byte *v37; // [rsp+20h] [rbp-58h]
  FT_Long cur_count; // [rsp+28h] [rbp-50h]
  unsigned __int64 v39; // [rsp+30h] [rbp-48h]
  __int64 v40; // [rsp+38h] [rbp-40h]
  unsigned __int64 v41[7]; // [rsp+40h] [rbp-38h] BYREF

  limit = loader->parser.root.limit;
  memory = loader->parser.root.memory;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit || (loader->parser.root.cursor = cursor + 1, *cursor != 91) )
  {
    p_error = 3;
    v20 = 3;
    v11 = 0;
    v13 = 0;
    goto LABEL_48;
  }
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  v7 = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
  {
    v11 = 0;
    v33 = 0;
    goto LABEL_45;
  }
  v40 = 0;
  v37 = limit;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v33 = 0;
  v11 = 0;
  cur_count = 0;
  v36 = memory;
  while ( 2 )
  {
    v12 = *v7;
    if ( v12 == 60 )
    {
      v35 = v8;
      ((void (__fastcall *)(T42_Loader, FT_Long, unsigned __int64))loader->parser.root.funcs.skip_PS_token)(
        loader,
        v8,
        v9);
      if ( !loader->parser.root.error )
      {
        v16 = (FT_Byte *)(loader->parser.root.cursor - v7);
        if ( (unsigned __int64)v16 <= 2 )
          break;
        v17 = v11;
        v18 = (__int64)&v16[((unsigned __int64)(v16 - 1) >> 63) - 1] >> 1;
        v19 = (FT_Byte *)ft_mem_realloc(memory, 1, cur_count, v18, v17, &p_error);
        v20 = p_error;
        if ( p_error )
        {
          v11 = v19;
          memory = v36;
          goto LABEL_47;
        }
        loader->parser.root.cursor = v7;
        loader->parser.root.funcs.to_bytes((PS_Parser)loader, v19, v18, v41, 1);
        v33 = 1;
        v9 = v41[0];
        v8 = v35;
        if ( v19 )
          goto LABEL_20;
LABEL_54:
        p_error = 3;
        v20 = 3;
        v11 = 0;
        memory = v36;
        goto LABEL_47;
      }
LABEL_52:
      if ( v33 )
        goto LABEL_49;
      return;
    }
    if ( (_BYTE)v12 == 93 )
    {
      loader->parser.root.cursor = v7 + 1;
      goto LABEL_52;
    }
    if ( (unsigned int)(v12 - 48) <= 9 )
    {
      v13 = v33;
      if ( v33 )
      {
        p_error = 3;
        v20 = 3;
        goto LABEL_48;
      }
      v35 = v8;
      v14 = ((__int64 (__fastcall *)(T42_Loader, FT_Long, unsigned __int64))loader->parser.root.funcs.to_int)(
              loader,
              v8,
              v9);
      if ( v14 < 0 )
        goto LABEL_55;
      v15 = v14;
      loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
      if ( loader->parser.root.error )
        return;
      v11 = loader->parser.root.cursor + 1;
      if ( v37 - loader->parser.root.cursor <= v15 )
      {
LABEL_55:
        p_error = 3;
        v20 = 3;
        v13 = 0;
        goto LABEL_48;
      }
      v9 = v15;
      loader->parser.root.cursor += v15 + 1;
      v33 = 0;
      v8 = v35;
      if ( (v15 & 1) == 0 )
        goto LABEL_23;
      goto LABEL_21;
    }
    v19 = v11;
    v18 = cur_count;
    if ( !v19 )
      goto LABEL_54;
LABEL_20:
    cur_count = v18;
    v11 = v19;
    if ( (v9 & 1) != 0 )
    {
LABEL_21:
      if ( !v11[v9 - 1] )
        --v9;
    }
LABEL_23:
    memory = v36;
    if ( !v9 )
      break;
    v35 = v37 - loader->parser.root.cursor;
    v21 = 0;
    v39 = v9;
    do
    {
      if ( v10 == 2 )
        goto LABEL_39;
      if ( v10 != 1 )
      {
        v10 = 0;
        if ( v8 < 12 )
          goto LABEL_40;
        ttf_data = face->ttf_data;
        v23 = 16LL * ttf_data[4] + ttf_data[5];
        v24 = (16 * v23) | 0xC;
        face->ttf_size = v24;
        if ( v35 < v24 )
          goto LABEL_45;
        v40 = v23;
        v25 = (FT_Byte *)ft_mem_realloc(memory, 1, 12, v24, ttf_data, &p_error);
        v9 = v39;
        face->ttf_data = v25;
        v20 = p_error;
        if ( p_error )
          goto LABEL_47;
      }
      ttf_size = face->ttf_size;
      v10 = 1;
      if ( v8 >= ttf_size )
      {
        v27 = v40;
        v28 = v8;
        if ( (int)v40 > 0 )
        {
          v29 = face->ttf_data;
          v30 = 0;
          v31 = 0;
          while ( 1 )
          {
            v32 = ((unsigned __int64)v29[(v30 & 0xFFFFFFF0) + 24] << 24)
                | ((unsigned __int64)v29[(v30 & 0xFFFFFFF0) + 25] << 16)
                | ((unsigned __int64)v29[(v30 & 0xFFFFFFF0) + 26] << 8)
                | v29[(v30 & 0xFFFFFFF0) + 27];
            if ( v35 < v32 || ttf_size > (__int64)(v35 - v32) )
              break;
            ttf_size += (_byteswap_ulong(*(_DWORD *)&v29[(v30 & 0xFFFFFFF0) + 24]) + 3) & 0xFFFFFFFC;
            face->ttf_size = ttf_size;
            ++v31;
            v30 += 16;
            if ( v31 >= v27 )
              goto LABEL_38;
          }
          p_error = 3;
          v20 = 3;
          goto LABEL_47;
        }
        v29 = face->ttf_data;
LABEL_38:
        face->ttf_data = (FT_Byte *)ft_mem_realloc(memory, 1, (16 * v27) | 0xC, ttf_size + 1, v29, &p_error);
        v20 = p_error;
        v8 = v28;
        v9 = v39;
        if ( p_error )
          goto LABEL_47;
LABEL_39:
        v10 = 2;
        if ( v8 >= face->ttf_size )
          goto LABEL_45;
      }
LABEL_40:
      face->ttf_data[v8++] = v11[v21++];
    }
    while ( v21 < v9 );
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    v9 = v39;
    v7 = loader->parser.root.cursor;
    if ( loader->parser.root.cursor < v37 )
      continue;
    break;
  }
LABEL_45:
  p_error = 3;
  v20 = 3;
LABEL_47:
  v13 = v33;
LABEL_48:
  loader->parser.root.error = v20;
  if ( v13 )
LABEL_49:
    ft_mem_free(memory, v11);
}


