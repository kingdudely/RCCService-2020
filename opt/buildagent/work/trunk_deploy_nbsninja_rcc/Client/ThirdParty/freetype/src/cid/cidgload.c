// Address: 0x27fd580 | Name: cid_slot_load_glyph
FT_Error __fastcall cid_slot_load_glyph(
        FT_GlyphSlot cidglyph,
        FT_Size cidsize,
        FT_UInt glyph_index,
        FT_Int32 load_flags)
{
  FT_Face face; // r14
  FT_Error result; // eax
  FT_Long face_index; // rsi
  int v10; // r15d
  bool v11; // al
  FT_Pos x; // rbx
  FT_Pos y; // rbp
  FT_Pos v14; // rax
  FT_Pos v15; // rbp
  FT_Vector *points; // rsi
  FT_Face v17; // r9
  FT_GlyphSlot next; // r8
  int n_points; // edi
  int v20; // edi
  __m128i si128; // xmm0
  __m128i v22; // xmm1
  FT_Pos v23; // r14
  FT_Slot_Internal internal; // rbx
  __int128 v25; // xmm0
  bool v26; // [rsp+4h] [rbp-C24h]
  FT_Size v27; // [rsp+8h] [rbp-C20h]
  FT_Matrix matrix; // [rsp+10h] [rbp-C18h] BYREF
  __int64 v29; // [rsp+30h] [rbp-BF8h]
  FT_Long v30; // [rsp+38h] [rbp-BF0h]
  FT_BBox acbox; // [rsp+40h] [rbp-BE8h] BYREF
  T1_DecoderRec_ decoder; // [rsp+60h] [rbp-BC8h] BYREF

  face = cidglyph->face;
  result = 6;
  if ( LODWORD(face->num_glyphs) > glyph_index )
  {
    face_index = face[1].face_index;
    v10 = load_flags | 3;
    if ( (load_flags & 0x400) == 0 )
      v10 = load_flags;
    *(_OWORD *)&cidglyph[1].face = *(_OWORD *)&cidsize->metrics.x_scale;
    *(_DWORD *)&cidglyph->outline.n_contours = 0;
    v29 = v10;
    v11 = (v10 & 1) == 0 && (v10 & 2) == 0;
    cidglyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
    v30 = face_index;
    v26 = v11;
    v27 = cidsize;
    result = (**(__int64 (__fastcall ***)(T1_DecoderRec_ *, FT_Face, FT_Size, FT_GlyphSlot, _QWORD, _QWORD, bool, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)))(face_index + 24))(
               &decoder,
               face,
               cidsize,
               cidglyph,
               0,
               0,
               v11,
               HIWORD(v10) & 0xF,
               cid_load_glyph);
    if ( !result )
    {
      decoder.builder.no_recurse = (unsigned __int64)(v10 & 0x400) >> 10;
      result = cid_load_glyph(&decoder, glyph_index);
      if ( !result )
      {
        matrix = decoder.font_matrix;
        x = decoder.font_offset.x;
        y = decoder.font_offset.y;
        (*(void (__fastcall **)(T1_DecoderRec_ *))(*(_QWORD *)(v30 + 24) + 8LL))(&decoder);
        cidglyph->outline.flags = cidglyph->outline.flags & 1 | 4;
        if ( (v10 & 0x400) != 0 )
        {
          v23 = x;
          internal = cidglyph->internal;
          cidglyph->metrics.horiBearingX = FT_RoundFix(decoder.builder.left_bearing.x) >> 16;
          cidglyph->metrics.horiAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
          v25 = *(_OWORD *)&matrix.xx;
          *(_OWORD *)&internal->glyph_matrix.yx = *(_OWORD *)&matrix.yx;
          *(_OWORD *)&internal->glyph_matrix.xx = v25;
          internal->glyph_delta.x = v23;
          internal->glyph_delta.y = y;
          internal->glyph_transformed = 1;
        }
        else
        {
          cidglyph->metrics.horiAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
          cidglyph->linearHoriAdvance = FT_RoundFix(decoder.builder.advance.x) >> 16;
          cidglyph->internal->glyph_transformed = 0;
          v14 = (*(_QWORD *)&face[1].max_advance_width - face[1].bbox.yMax) >> 16;
          cidglyph->metrics.vertAdvance = v14;
          cidglyph->linearVertAdvance = v14;
          cidglyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
          if ( v27->metrics.y_ppem <= 0x17u )
            BYTE1(cidglyph->outline.flags) |= 1u;
          if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
          {
            FT_Outline_Transform(&cidglyph->outline, &matrix);
            cidglyph->metrics.horiAdvance = (int)((unsigned __int64)(SLODWORD(cidglyph->metrics.horiAdvance)
                                                                   * (__int64)SLODWORD(matrix.xx)
                                                                   + ((SLODWORD(cidglyph->metrics.horiAdvance)
                                                                     * (__int64)SLODWORD(matrix.xx)) >> 63)
                                                                   + 0x8000) >> 16);
            v14 = (unsigned __int64)(SLODWORD(cidglyph->metrics.vertAdvance) * (__int64)SLODWORD(matrix.yy)
                                   + ((SLODWORD(cidglyph->metrics.vertAdvance) * (__int64)SLODWORD(matrix.yy)) >> 63)
                                   + 0x8000) >> 16;
            cidglyph->metrics.vertAdvance = (int)v14;
          }
          if ( x | y )
          {
            FT_Outline_Translate(&cidglyph->outline, x, y);
            cidglyph->metrics.horiAdvance += x;
            v15 = cidglyph->metrics.vertAdvance + y;
            cidglyph->metrics.vertAdvance = v15;
            LODWORD(v14) = v15;
          }
          if ( (v10 & 1) == 0 )
          {
            points = decoder.builder.base->points;
            v17 = cidglyph[1].face;
            next = cidglyph[1].next;
            if ( !v26 || !decoder.builder.hints_funcs )
            {
              n_points = decoder.builder.base->n_points;
              if ( n_points > 0 )
              {
                v20 = n_points + 1;
                do
                {
                  points->x = (int)((unsigned __int64)((int)v17 * (__int64)SLODWORD(points->x)
                                                     + (((int)v17 * (__int64)SLODWORD(points->x)) >> 63)
                                                     + 0x8000) >> 16);
                  points->y = (int)((unsigned __int64)((((int)next * (__int64)SLODWORD(points->y)) >> 63)
                                                     + (int)next * (__int64)SLODWORD(points->y)
                                                     + 0x8000) >> 16);
                  --v20;
                  ++points;
                }
                while ( v20 > 1 );
              }
            }
            cidglyph->metrics.horiAdvance = (int)((unsigned __int64)(SLODWORD(cidglyph->metrics.horiAdvance)
                                                                   * (__int64)(int)v17
                                                                   + ((SLODWORD(cidglyph->metrics.horiAdvance)
                                                                     * (__int64)(int)v17) >> 63)
                                                                   + 0x8000) >> 16);
            cidglyph->metrics.vertAdvance = (int)((unsigned __int64)((int)v14 * (__int64)(int)next
                                                                   + (((int)v14 * (__int64)(int)next) >> 63)
                                                                   + 0x8000) >> 16);
          }
          FT_Outline_Get_CBox(&cidglyph->outline, &acbox);
          si128 = _mm_load_si128((const __m128i *)&acbox);
          v22 = _mm_load_si128((const __m128i *)&acbox.xMax);
          *(__m128i *)&cidglyph->metrics.width = _mm_sub_epi64(v22, si128);
          v22.m128i_i64[0] = si128.m128i_i64[0];
          *(__m128i *)&cidglyph->metrics.horiBearingX = v22;
          if ( (v29 & 0x10) != 0 )
            ft_synthesize_vertical_metrics(&cidglyph->metrics, cidglyph->metrics.vertAdvance);
        }
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x27fddf0 | Name: cid_load_glyph
FT_Error __fastcall cid_load_glyph(T1_Decoder decoder, FT_UInt glyph_index)
{
  FT_Face face; // r12
  FT_StreamRec_ *yMax; // rdi
  FT_MemoryRec_ *memory; // r14
  FT_Long face_index; // r13
  FT_Incremental_InterfaceRec *incremental_interface; // rbp
  FT_Byte *v9; // r15
  int v10; // ebx
  unsigned __int8 *cursor; // r11
  __int64 num_fixed_sizes; // r10
  __int64 v13; // r8
  char v14; // bl
  unsigned __int64 v15; // r13
  unsigned __int8 *v16; // rax
  FT_Int v17; // eax
  unsigned __int8 *v18; // rcx
  char v19; // bl
  char v20; // dl
  unsigned __int64 v21; // rsi
  __int64 v22; // r13
  __int64 v23; // rsi
  FT_ULong v24; // rbx
  FT_Byte *v25; // rax
  FT_Pos xMin; // rax
  __int64 v27; // rcx
  __int64 v28; // r13
  T1_Decoder v29; // rsi
  FT_CharMap *charmaps; // rax
  __int128 v31; // xmm0
  int v32; // eax
  unsigned __int64 v33; // rbp
  FT_Error v34; // eax
  FT_Incremental_InterfaceRec *v35; // rbx
  char v36; // dl
  unsigned __int64 v37; // rsi
  __int64 v38; // r13
  __int64 v39; // rsi
  int v40; // edx
  FT_StreamRec_ *v41; // rbp
  __int64 v42; // r9
  char v43; // r8
  unsigned __int64 v44; // r14
  unsigned __int8 *v45; // rax
  unsigned __int64 v46; // rbx
  char v47; // cl
  __int64 v48; // rdi
  __int64 v49; // r14
  __int64 v50; // rdi
  unsigned __int8 *v51; // rax
  char v52; // cl
  unsigned __int64 v53; // rsi
  __int64 v54; // rbx
  char v55; // dl
  __int64 v56; // rcx
  FT_Byte *v57; // rax
  FT_Error p_error; // [rsp+Ch] [rbp-7Ch] BYREF
  FT_Memory v60; // [rsp+10h] [rbp-78h]
  FT_UInt v61; // [rsp+1Ch] [rbp-6Ch]
  FT_Incremental_InterfaceRec *v62; // [rsp+20h] [rbp-68h]
  FT_Long v63; // [rsp+28h] [rbp-60h]
  T1_Decoder v64; // [rsp+30h] [rbp-58h]
  FT_Fixed v65; // [rsp+38h] [rbp-50h] BYREF
  __int64 v66; // [rsp+40h] [rbp-48h]
  __m128i v67; // [rsp+48h] [rbp-40h] BYREF

  face = decoder->builder.face;
  yMax = (FT_StreamRec_ *)face[2].bbox.yMax;
  p_error = 0;
  memory = face->memory;
  face_index = face[1].face_index;
  incremental_interface = face->internal->incremental_interface;
  if ( !incremental_interface )
  {
    v64 = decoder;
    v60 = memory;
    v10 = face[2].num_fixed_sizes + *(&face[2].num_fixed_sizes + 1);
    p_error = FT_Stream_Seek(
                yMax,
                (FT_ULong)face[2].Freetype_Internal_generic.data
              + (unsigned __int64)face[2].style_name
              + glyph_index * v10);
    if ( p_error )
      goto LABEL_67;
    v61 = glyph_index;
    p_error = FT_Stream_EnterFrame(yMax, (unsigned int)(2 * v10));
    if ( p_error )
      goto LABEL_67;
    cursor = yMax->cursor;
    num_fixed_sizes = face[2].num_fixed_sizes;
    v62 = 0;
    v63 = face_index;
    if ( !(_BYTE)num_fixed_sizes )
    {
      v15 = 0;
      goto LABEL_42;
    }
    v13 = (unsigned __int8)(num_fixed_sizes - 1);
    v14 = num_fixed_sizes & 3;
    if ( (unsigned __int8)v13 >= 3u )
    {
      v36 = v14 - num_fixed_sizes;
      v15 = 0;
      v16 = cursor;
      do
      {
        v37 = ((((((v15 << 8) | *v16) << 8) | v16[1]) << 8) | v16[2]) << 8;
        v38 = v16[3];
        v16 += 4;
        v15 = v37 | v38;
        v36 += 4;
      }
      while ( v36 );
      if ( !v14 )
        goto LABEL_41;
    }
    else
    {
      v15 = 0;
      v16 = cursor;
      if ( !v14 )
      {
LABEL_41:
        cursor += v13 + 1;
LABEL_42:
        v40 = *(&face[2].num_fixed_sizes + 1);
        if ( !(_BYTE)v40 )
        {
          v44 = 0;
          v46 = 0;
          goto LABEL_59;
        }
        v41 = yMax;
        v42 = (unsigned __int8)(v40 - 1);
        v43 = v40 & 3;
        if ( (unsigned __int8)v42 >= 3u )
        {
          v47 = v43 - v40;
          v44 = 0;
          v45 = cursor;
          do
          {
            v48 = ((((((v44 << 8) | *v45) << 8) | v45[1]) << 8) | v45[2]) << 8;
            v49 = v45[3];
            v45 += 4;
            v44 = v48 | v49;
            v47 += 4;
          }
          while ( v47 );
          if ( !v43 )
            goto LABEL_52;
        }
        else
        {
          v44 = 0;
          v45 = cursor;
          if ( !v43 )
          {
LABEL_52:
            v51 = &cursor[v42 + 1 + num_fixed_sizes];
            if ( (unsigned __int8)(v40 - 1) >= 3u )
            {
              v52 = v43 - v40;
              v46 = 0;
              do
              {
                v53 = ((((((v46 << 8) | *v51) << 8) | v51[1]) << 8) | v51[2]) << 8;
                v54 = v51[3];
                v51 += 4;
                v46 = v53 | v54;
                v52 += 4;
              }
              while ( v52 );
            }
            else
            {
              v46 = 0;
            }
            yMax = v41;
            if ( v43 )
            {
              v55 = v40 & 3;
              v56 = 0;
              do
                v46 = (v46 << 8) | v51[v56++];
              while ( v55 != (_BYTE)v56 );
            }
LABEL_59:
            FT_Stream_ExitFrame(yMax);
            if ( v15 >= face[2].num_charmaps || v46 < v44 || v46 > yMax->size )
            {
              p_error = 9;
            }
            else
            {
              v24 = v46 - v44;
              if ( v24 )
              {
                v57 = (FT_Byte *)ft_mem_alloc(v60, v24, &p_error);
                v9 = v57;
                if ( !p_error )
                {
                  p_error = FT_Stream_ReadAt(yMax, (FT_ULong)face[2].Freetype_Internal_generic.data + v44, v57, v24);
                  memory = v60;
                  if ( p_error )
                    goto LABEL_69;
                  goto LABEL_25;
                }
LABEL_68:
                memory = v60;
                goto LABEL_69;
              }
            }
LABEL_67:
            v9 = 0;
            goto LABEL_68;
          }
        }
        v50 = 0;
        do
          v44 = v45[v50++] | (v44 << 8);
        while ( (v40 & 3) != (_BYTE)v50 );
        goto LABEL_52;
      }
    }
    v39 = 0;
    do
      v15 = v16[v39++] | (v15 << 8);
    while ( (num_fixed_sizes & 3) != (_BYTE)v39 );
    goto LABEL_41;
  }
  p_error = incremental_interface->funcs->get_glyph_data(incremental_interface->object, glyph_index, (FT_Data *)&v65);
  if ( p_error )
  {
    v9 = 0;
    goto LABEL_69;
  }
  v64 = decoder;
  v17 = face[2].num_fixed_sizes;
  v62 = incremental_interface;
  v63 = face_index;
  if ( !(_BYTE)v17 )
  {
    v15 = 0;
    goto LABEL_20;
  }
  v18 = (unsigned __int8 *)v65;
  v19 = v17 & 3;
  if ( (unsigned __int8)(v17 - 1) < 3u )
  {
    v15 = 0;
    if ( !v19 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v20 = v19 - v17;
  v15 = 0;
  do
  {
    v21 = ((((((v15 << 8) | *v18) << 8) | v18[1]) << 8) | v18[2]) << 8;
    v22 = v18[3];
    v18 += 4;
    v15 = v21 | v22;
    v20 += 4;
  }
  while ( v20 );
  if ( v19 )
  {
LABEL_18:
    v23 = 0;
    do
      v15 = v18[v23++] | (v15 << 8);
    while ( (v17 & 3) != (_BYTE)v23 );
  }
LABEL_20:
  v61 = glyph_index;
  if ( (_DWORD)v66 )
  {
    v24 = (int)v66 - v17;
    v25 = (FT_Byte *)ft_mem_alloc(memory, v24, &p_error);
    v9 = v25;
    if ( !p_error )
      memcpy(v25, (const void *)(v65 + face[2].num_fixed_sizes), v24);
  }
  else
  {
    v24 = 0;
    v9 = 0;
  }
  v62->funcs->free_glyph_data(v62->object, (FT_Data *)&v65);
  if ( !p_error )
  {
LABEL_25:
    xMin = face[2].bbox.xMin;
    v27 = 42 * v15;
    v28 = 16 * v15;
    v29 = v64;
    v64->num_subrs = *(_DWORD *)(xMin + v28);
    v29->subrs = *(FT_Byte ***)(xMin + v28 + 8);
    v29->subrs_len = 0;
    charmaps = face[2].charmaps;
    v31 = *(_OWORD *)&charmaps[v27 + 33];
    *(_OWORD *)&v29->font_matrix.yx = *(_OWORD *)&charmaps[v27 + 35];
    *(_OWORD *)&v29->font_matrix.xx = v31;
    v29->font_offset = (FT_Vector)_mm_loadu_si128((const __m128i *)&charmaps[v27 + 37]);
    v32 = HIDWORD(charmaps[v27]);
    v29->lenIV = v32;
    v33 = 0;
    if ( v32 >= 0 )
      v33 = (unsigned int)v32;
    if ( v24 >= v33 )
    {
      if ( v32 >= 0 )
        (*(void (__fastcall **)(FT_Byte *, FT_ULong, __int64))(v63 + 32))(v9, v24, 4330);
      v34 = v29->funcs.parse_charstrings(v29, &v9[v33], v24 - v33);
      p_error = v34;
      v35 = v62;
      if ( v62 && !v34 && v62->funcs->get_glyph_metrics )
      {
        v65 = FT_RoundFix(v29->builder.left_bearing.x) >> 16;
        v66 = 0;
        v67.m128i_i64[0] = FT_RoundFix(v29->builder.advance.x) >> 16;
        v67.m128i_i64[1] = FT_RoundFix(v29->builder.advance.y) >> 16;
        p_error = v35->funcs->get_glyph_metrics(v35->object, v61, 0, (FT_Incremental_MetricsRec *)&v65);
        v29->builder.left_bearing.x = v65 << 16;
        v29->builder.advance = (FT_Vector)_mm_slli_epi64(_mm_loadu_si128(&v67), 0x10u);
      }
    }
    else
    {
      p_error = 9;
    }
  }
LABEL_69:
  ft_mem_free(memory, v9);
  return p_error;
}


