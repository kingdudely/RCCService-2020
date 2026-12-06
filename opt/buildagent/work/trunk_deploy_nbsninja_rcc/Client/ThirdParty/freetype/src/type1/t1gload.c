// Address: 0x2832020 | Name: T1_Load_Glyph
FT_Error __fastcall T1_Load_Glyph(FT_GlyphSlot t1glyph, FT_Size t1size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // r14
  __int64 (__fastcall **v5)(T1_DecoderRec_ *, FT_Face, FT_Size, FT_GlyphSlot, _QWORD, FT_Generic_Finalizer, bool, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)); // r11
  unsigned int v6; // ebp
  FT_Fixed y_scale; // rax
  __int64 (__fastcall **v8)(T1_DecoderRec_ *, FT_Face, FT_Size, FT_GlyphSlot, _QWORD, _QWORD, bool, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)); // r13
  FT_Error v9; // ebx
  FT_Error v10; // eax
  FT_Pos x; // rbx
  FT_Pos y; // r14
  FT_Pos v13; // rax
  FT_Slot_Internal internal; // rbp
  __int128 v15; // xmm0
  FT_Vector *points; // rdx
  FT_GlyphSlot next; // rcx
  __int64 v18; // r8
  int n_points; // esi
  int v20; // esi
  __int64 v21; // rcx
  __m128i si128; // xmm0
  __m128i v23; // xmm1
  _QWORD *v24; // rax
  _QWORD *p_num_faces; // [rsp+8h] [rbp-C30h]
  FT_Matrix matrix; // [rsp+20h] [rbp-C18h] BYREF
  FT_Data char_string; // [rsp+40h] [rbp-BF8h] BYREF
  FT_BBox acbox; // [rsp+50h] [rbp-BE8h] BYREF
  T1_DecoderRec_ decoder; // [rsp+70h] [rbp-BC8h] BYREF

  face = t1glyph->face;
  v5 = *(__int64 (__fastcall ***)(T1_DecoderRec_ *, FT_Face, FT_Size, FT_GlyphSlot, _QWORD, FT_Generic_Finalizer, bool, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)))(face[3].num_glyphs + 24);
  if ( LODWORD(face->num_glyphs) <= glyph_index && !face->internal->incremental_interface )
    return 6;
  v6 = load_flags | 3;
  if ( (load_flags & 0x400) == 0 )
    v6 = load_flags;
  if ( t1size )
  {
    t1glyph[1].next = (FT_GlyphSlot)t1size->metrics.x_scale;
    y_scale = t1size->metrics.y_scale;
  }
  else
  {
    t1glyph[1].next = (FT_GlyphSlot)(&stru_FFF0 + 16);
    y_scale = 0x10000;
  }
  *(_QWORD *)&t1glyph[1].reserved = y_scale;
  *(_DWORD *)&t1glyph->outline.n_contours = 0;
  t1glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  v8 = (__int64 (__fastcall **)(T1_DecoderRec_ *, FT_Face, FT_Size, FT_GlyphSlot, _QWORD, _QWORD, bool, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)))v5;
  v9 = (*v5)(
         &decoder,
         face,
         t1size,
         t1glyph,
         *(_QWORD *)&face[2].max_advance_width,
         face[3].Freetype_Internal_generic.finalizer,
         (v6 & 3) == 0,
         HIWORD(v6) & 0xF,
         T1_Parse_Glyph);
  if ( !v9 )
  {
    decoder.builder.no_recurse = (unsigned __int64)(v6 & 0x400) >> 10;
    decoder.num_subrs = face[2].bbox.yMin;
    *(_OWORD *)&decoder.subrs = *(_OWORD *)&face[2].bbox.xMax;
    decoder.buildchar = (FT_Long *)face[3].bbox.xMax;
    decoder.len_buildchar = face[3].bbox.yMin;
    v10 = T1_Parse_Glyph_And_Get_Char_String(&decoder, glyph_index, &char_string);
    if ( v10 )
    {
      v9 = v10;
      ((void (__fastcall *)(T1_DecoderRec_ *))v8[1])(&decoder);
    }
    else
    {
      p_num_faces = &face->num_faces;
      matrix = decoder.font_matrix;
      x = decoder.font_offset.x;
      y = decoder.font_offset.y;
      ((void (__fastcall *)(T1_DecoderRec_ *))v8[1])(&decoder);
      t1glyph->outline.flags = t1glyph->outline.flags & 1 | 4;
      if ( (v6 & 0x400) != 0 )
      {
        internal = t1glyph->internal;
        t1glyph->metrics.horiBearingX = FT_RoundFix(decoder.builder.left_bearing.x) >> 16;
        t1glyph->metrics.horiAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
        v15 = *(_OWORD *)&matrix.xx;
        *(_OWORD *)&internal->glyph_matrix.yx = *(_OWORD *)&matrix.yx;
        *(_OWORD *)&internal->glyph_matrix.xx = v15;
        internal->glyph_delta.x = x;
        internal->glyph_delta.y = y;
        internal->glyph_transformed = 1;
      }
      else
      {
        t1glyph->metrics.horiAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
        t1glyph->linearHoriAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
        t1glyph->internal->glyph_transformed = 0;
        if ( (v6 & 0x10) != 0 )
        {
          v13 = (__int64)(p_num_faces[93] - p_num_faces[91]) >> 16;
          t1glyph->metrics.vertAdvance = v13;
        }
        else
        {
          t1glyph->metrics.vertAdvance = FT_RoundFix(decoder.builder.advance.y) >> 16;
          v13 = FT_RoundFix(decoder.builder.advance.y) >> 16;
        }
        t1glyph->linearVertAdvance = v13;
        t1glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
        if ( t1size && t1size->metrics.y_ppem <= 0x17u )
          BYTE1(t1glyph->outline.flags) |= 1u;
        if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
        {
          FT_Outline_Transform(&t1glyph->outline, &matrix);
          t1glyph->metrics.horiAdvance = (int)((unsigned __int64)(SLODWORD(t1glyph->metrics.horiAdvance)
                                                                * (__int64)SLODWORD(matrix.xx)
                                                                + ((SLODWORD(t1glyph->metrics.horiAdvance)
                                                                  * (__int64)SLODWORD(matrix.xx)) >> 63)
                                                                + 0x8000) >> 16);
          t1glyph->metrics.vertAdvance = (int)((unsigned __int64)(SLODWORD(t1glyph->metrics.vertAdvance)
                                                                * (__int64)SLODWORD(matrix.yy)
                                                                + ((SLODWORD(t1glyph->metrics.vertAdvance)
                                                                  * (__int64)SLODWORD(matrix.yy)) >> 63)
                                                                + 0x8000) >> 16);
        }
        if ( x | y )
        {
          FT_Outline_Translate(&t1glyph->outline, x, y);
          t1glyph->metrics.horiAdvance += x;
          t1glyph->metrics.vertAdvance += y;
        }
        if ( (v6 & 1) == 0 )
        {
          points = decoder.builder.base->points;
          next = t1glyph[1].next;
          v18 = *(_QWORD *)&t1glyph[1].reserved;
          if ( (v6 & 3) != 0 || !decoder.builder.hints_funcs )
          {
            n_points = decoder.builder.base->n_points;
            if ( n_points > 0 )
            {
              v20 = n_points + 1;
              do
              {
                points->x = (int)((unsigned __int64)((((int)next * (__int64)SLODWORD(points->x)) >> 63)
                                                   + (int)next * (__int64)SLODWORD(points->x)
                                                   + 0x8000) >> 16);
                points->y = (int)((unsigned __int64)((int)v18 * (__int64)SLODWORD(points->y)
                                                   + (((int)v18 * (__int64)SLODWORD(points->y)) >> 63)
                                                   + 0x8000) >> 16);
                --v20;
                ++points;
              }
              while ( v20 > 1 );
            }
          }
          v21 = SLODWORD(t1glyph->metrics.horiAdvance) * (__int64)(int)next;
          t1glyph->metrics.horiAdvance = (int)((unsigned __int64)(v21 + (v21 >> 63) + 0x8000) >> 16);
          t1glyph->metrics.vertAdvance = (int)((unsigned __int64)(SLODWORD(t1glyph->metrics.vertAdvance)
                                                                * (__int64)(int)v18
                                                                + ((SLODWORD(t1glyph->metrics.vertAdvance)
                                                                  * (__int64)(int)v18) >> 63)
                                                                + 0x8000) >> 16);
        }
        FT_Outline_Get_CBox(&t1glyph->outline, &acbox);
        si128 = _mm_load_si128((const __m128i *)&acbox);
        v23 = _mm_load_si128((const __m128i *)&acbox.xMax);
        *(__m128i *)&t1glyph->metrics.width = _mm_sub_epi64(v23, si128);
        v23.m128i_i64[0] = si128.m128i_i64[0];
        *(__m128i *)&t1glyph->metrics.horiBearingX = v23;
        if ( (v6 & 0x10) != 0 )
          ft_synthesize_vertical_metrics(&t1glyph->metrics, t1glyph->metrics.vertAdvance);
      }
      t1glyph->control_data = (void *)char_string.pointer;
      t1glyph->control_len = char_string.length;
      v24 = *(_QWORD **)(p_num_faces[30] + 96LL);
      v9 = 0;
      if ( v24 )
      {
        (*(void (__fastcall **)(_QWORD, FT_Data *))(*v24 + 8LL))(v24[1], &char_string);
        *(_OWORD *)&t1glyph->control_data = 0;
      }
    }
  }
  return v9;
}


// Address: 0x2832af0 | Name: T1_Get_Advances
FT_Error __fastcall T1_Get_Advances(
        FT_Face t1face,
        FT_UInt first,
        FT_UInt count,
        FT_Int32 load_flags,
        FT_Fixed *advances)
{
  FT_Error v7; // ebx
  __int64 v8; // rbx
  FT_Fixed v9; // rax
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  FT_Data v12; // [rsp+0h] [rbp-BD8h] BYREF
  T1_DecoderRec_ decoder; // [rsp+10h] [rbp-BC8h] BYREF

  if ( (load_flags & 0x10) != 0 )
  {
    if ( !count )
      return 0;
    v7 = 0;
    memset(advances, 0, 8LL * count);
  }
  else
  {
    v7 = (**(__int64 (__fastcall ***)(T1_DecoderRec_ *, FT_Face, _QWORD, _QWORD, _QWORD, FT_Generic_Finalizer, _QWORD, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)))(t1face[3].num_glyphs + 24))(
           &decoder,
           t1face,
           0,
           0,
           *(_QWORD *)&t1face[2].max_advance_width,
           t1face[3].Freetype_Internal_generic.finalizer,
           0,
           0,
           T1_Parse_Glyph);
    if ( !v7 )
    {
      decoder.builder.metrics_only = 1;
      decoder.builder.load_points = 0;
      decoder.num_subrs = t1face[2].bbox.yMin;
      *(_OWORD *)&decoder.subrs = *(_OWORD *)&t1face[2].bbox.xMax;
      decoder.buildchar = (FT_Long *)t1face[3].bbox.xMax;
      decoder.len_buildchar = t1face[3].bbox.yMin;
      v7 = 0;
      if ( count )
      {
        v8 = 0;
        do
        {
          if ( T1_Parse_Glyph_And_Get_Char_String(&decoder, v8 + first, &v12) )
          {
            v9 = 0;
          }
          else
          {
            incremental_interface = decoder.builder.face->internal->incremental_interface;
            if ( incremental_interface )
              incremental_interface->funcs->free_glyph_data(incremental_interface->object, &v12);
            v9 = FT_RoundFix(decoder.builder.advance.x) >> 16;
          }
          advances[v8++] = v9;
        }
        while ( count != v8 );
        return 0;
      }
    }
  }
  return v7;
}


// Address: 0x28360d0 | Name: T1_Parse_Glyph
FT_Error __fastcall T1_Parse_Glyph(T1_Decoder decoder, FT_UInt glyph_index)
{
  FT_Error v2; // ebx
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  FT_Data char_string; // [rsp+8h] [rbp-20h] BYREF

  v2 = T1_Parse_Glyph_And_Get_Char_String(decoder, glyph_index, &char_string);
  if ( !v2 )
  {
    incremental_interface = decoder->builder.face->internal->incremental_interface;
    if ( incremental_interface )
      incremental_interface->funcs->free_glyph_data(incremental_interface->object, &char_string);
  }
  return v2;
}


// Address: 0x2836120 | Name: T1_Parse_Glyph_And_Get_Char_String
FT_Error __fastcall T1_Parse_Glyph_And_Get_Char_String(T1_Decoder decoder, FT_UInt glyph_index, FT_Data *char_string)
{
  FT_Face face; // rax
  FT_Incremental_InterfaceRec *incremental_interface; // r15
  FT_Error result; // eax
  FT_Byte *pointer; // rsi
  __int64 length; // rdx
  _QWORD v10[2]; // [rsp+8h] [rbp-40h] BYREF
  __m128i v11; // [rsp+18h] [rbp-30h] BYREF

  face = decoder->builder.face;
  incremental_interface = face->internal->incremental_interface;
  decoder->font_matrix = *(FT_Matrix *)&face[2].driver;
  decoder->font_offset = (FT_Vector)_mm_loadu_si128((const __m128i *)&face[2].sizes_list.tail);
  if ( incremental_interface )
  {
    result = incremental_interface->funcs->get_glyph_data(incremental_interface->object, glyph_index, char_string);
    if ( result )
      return result;
    pointer = (FT_Byte *)char_string->pointer;
    length = (unsigned int)char_string->length;
  }
  else
  {
    pointer = (FT_Byte *)*((_QWORD *)&face[2].glyph->library + glyph_index);
    char_string->pointer = pointer;
    length = *((unsigned int *)&face[2].size->face + glyph_index);
    char_string->length = length;
  }
  result = decoder->funcs.parse_charstrings(decoder, pointer, length);
  if ( incremental_interface && !result )
  {
    if ( incremental_interface->funcs->get_glyph_metrics )
    {
      v10[0] = FT_RoundFix(decoder->builder.left_bearing.x) >> 16;
      v10[1] = 0;
      v11.m128i_i64[0] = FT_RoundFix(decoder->builder.advance.x) >> 16;
      v11.m128i_i64[1] = FT_RoundFix(decoder->builder.advance.y) >> 16;
      result = incremental_interface->funcs->get_glyph_metrics(
                 incremental_interface->object,
                 glyph_index,
                 0,
                 (FT_Incremental_MetricsRec *)v10);
      decoder->builder.left_bearing.x = v10[0] << 16;
      decoder->builder.advance = (FT_Vector)_mm_slli_epi64(_mm_loadu_si128(&v11), 0x10u);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


