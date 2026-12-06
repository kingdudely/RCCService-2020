// Address: 0x27d1400 | Name: FT_Load_Glyph
FT_Error __fastcall FT_Load_Glyph(FT_Face face, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Error result; // eax
  FT_GlyphSlot glyph; // rbx
  FT_Slot_Internal internal; // rax
  FT_UInt flags; // ecx
  FT_Driver driver; // rax
  FT_Module auto_hinter; // r13
  int v12; // ecx
  unsigned int v13; // r14d
  FT_ULong module_flags; // rdx
  FT_Long face_flags; // rcx
  FT_Face_Internal v16; // rdi
  FT_Fixed xx; // rsi
  FT_Error v18; // r11d
  FT_Face_Internal v19; // rbp
  int v20; // ecx
  __int64 n_contours; // rdx
  short *contours; // r8
  int v23; // esi
  __int64 v24; // rdi
  int v25; // ebp
  FT_Pos horiBearingX; // rcx
  unsigned __int64 v27; // rdx
  FT_Pos horiBearingY; // rax
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rax
  FT_Pos v31; // rax
  FT_Pos vertBearingX; // rcx
  unsigned __int64 v33; // rsi
  FT_Pos vertBearingY; // rdi
  unsigned __int64 v35; // rax
  FT_Pos v36; // rcx
  FT_Pos horiAdvance; // rcx
  FT_Pos vertAdvance; // rax
  FT_Size size; // r8
  FT_Fixed linearHoriAdvance; // rax
  FT_Fixed v41; // rsi
  __int64 x_scale; // rdi
  FT_Fixed linearVertAdvance; // r10
  int v44; // edx
  unsigned __int64 v45; // rdi
  FT_Fixed v46; // rcx
  FT_Fixed v47; // rcx
  __int64 y_scale; // rsi
  int v49; // eax
  unsigned __int64 v50; // rsi
  FT_Fixed v51; // rcx
  const __m128i *v52; // rbp
  __int32 v53; // eax
  _QWORD *p_memory; // rdx
  __int64 v55; // rdi
  FT_Glyph_Format format; // ecx
  FT_Face_Internal v57; // rsi
  FT_Error v58; // r15d
  int n_points; // eax
  __m128i v60; // xmm0
  __m128i *points; // rcx
  int v62; // esi
  __int64 x_low; // rax
  __int64 y_low; // rdx
  __int64 v65; // rsi
  __int64 v66; // rax
  __int64 v67; // rcx
  FT_Glyph_Format v68; // ecx
  FT_Render_Mode v69; // esi
  FT_Int transform_flags; // [rsp+0h] [rbp-34h]

  result = 35;
  if ( !face )
    return result;
  if ( !face->size )
    return result;
  glyph = face->glyph;
  if ( !glyph )
    return result;
  internal = glyph->internal;
  if ( internal && (flags = internal->flags, (flags & 1) != 0) )
  {
    if ( glyph->bitmap.buffer )
    {
      ((void (__fastcall *)(FT_Memory))glyph->face->memory->free)(glyph->face->memory);
      internal = glyph->internal;
      flags = internal->flags;
    }
    glyph->bitmap.buffer = 0;
    internal->flags = flags & 0xFFFFFFFE;
  }
  else
  {
    glyph->bitmap.buffer = 0;
  }
  *(_QWORD *)&glyph->bitmap.rows = 0;
  glyph->bitmap.pitch = 0;
  glyph->bitmap.pixel_mode = 0;
  glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_NONE;
  *(_OWORD *)&glyph->linearHoriAdvance = 0;
  *(_OWORD *)&glyph->metrics.vertBearingY = 0;
  *(_OWORD *)&glyph->metrics.horiAdvance = 0;
  *(_OWORD *)&glyph->metrics.horiBearingX = 0;
  *(_OWORD *)&glyph->metrics.width = 0;
  *(_OWORD *)&glyph->outline.contours = 0;
  *(_OWORD *)&glyph->outline.points = 0;
  *(_OWORD *)&glyph->bitmap_left = 0;
  glyph->num_subglyphs = 0;
  *(_OWORD *)&glyph->rsb_delta = 0;
  *(_OWORD *)&glyph->control_len = 0;
  *(_OWORD *)&glyph->subglyphs = 0;
  driver = face->driver;
  auto_hinter = driver->root.library->auto_hinter;
  v12 = load_flags | 0x801;
  if ( (load_flags & 0x400) == 0 )
    v12 = load_flags;
  v13 = v12 & 0xFFFFFFF1 | 0xA;
  if ( (v12 & 1) == 0 )
    v13 = v12;
  if ( auto_hinter )
  {
    if ( (v13 & 0x8000u) == 0 && (v13 & 2) == 0 )
    {
      module_flags = driver->root.clazz->module_flags;
      if ( (module_flags & 0x300) == 0x100 )
      {
        face_flags = face->face_flags;
        if ( (face_flags & 0x2000) == 0 )
        {
          if ( (v13 & 0x800) == 0 )
          {
            v16 = face->internal;
            xx = v16->transform_matrix.xx;
            if ( v16->transform_matrix.yx )
            {
              if ( xx )
                goto LABEL_39;
            }
            else if ( !xx )
            {
              goto LABEL_39;
            }
          }
          if ( (v13 & 0x20) != 0
            || (module_flags & 0x400) == 0
            || (v13 & 0xF0000) == 0x10000 && (module_flags & 0x800) == 0
            || face->internal->ignore_unpatented_hinter
            || (face_flags & 8) != 0
            && face[4].glyph
            && !HIWORD(face[1].extensions)
            && !face[4].face_flags
            && !face[4].num_glyphs )
          {
            if ( (v13 & 8) != 0
              || (face_flags & 2) == 0
              || driver->clazz->load_glyph(glyph, face->size, glyph_index, v13 | 0x4000)
              || (v18 = 0, glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP) )
            {
              v19 = face->internal;
              transform_flags = v19->transform_flags;
              v19->transform_flags = 0;
              v18 = (*((__int64 (__fastcall **)(FT_Module, FT_GlyphSlot, FT_Size, _QWORD, _QWORD))auto_hinter->clazz->module_interface
                     + 3))(
                      auto_hinter,
                      glyph,
                      face->size,
                      glyph_index,
                      v13);
              v19->transform_flags = transform_flags;
            }
            goto LABEL_54;
          }
        }
      }
    }
  }
LABEL_39:
  result = driver->clazz->load_glyph(glyph, face->size, glyph_index, v13);
  if ( result )
    return result;
  v18 = 0;
  if ( glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
  {
LABEL_54:
    if ( (v13 & 0x10) != 0 )
    {
      vertAdvance = glyph->metrics.vertAdvance;
      horiAdvance = 0;
    }
    else
    {
      horiAdvance = glyph->metrics.horiAdvance;
      vertAdvance = 0;
    }
    glyph->advance.x = horiAdvance;
    glyph->advance.y = vertAdvance;
    if ( (v13 & 0x2000) == 0 && (face->face_flags & 1) != 0 )
    {
      size = face->size;
      linearHoriAdvance = glyph->linearHoriAdvance;
      v41 = -linearHoriAdvance;
      if ( -linearHoriAdvance < 1 )
        v41 = glyph->linearHoriAdvance;
      x_scale = -size->metrics.x_scale;
      if ( x_scale < 1 )
        x_scale = size->metrics.x_scale;
      linearVertAdvance = glyph->linearVertAdvance;
      v44 = 1 - 2 * (linearHoriAdvance >= 0);
      if ( size->metrics.x_scale >= 0 )
        v44 = 2 * (linearHoriAdvance >= 0) - 1;
      v45 = (unsigned __int64)(v41 * x_scale + 32) >> 6;
      v46 = -(__int64)v45;
      if ( v44 >= 0 )
        v46 = v45;
      glyph->linearHoriAdvance = v46;
      v47 = -linearVertAdvance;
      if ( -linearVertAdvance < 1 )
        v47 = linearVertAdvance;
      y_scale = -size->metrics.y_scale;
      if ( y_scale < 1 )
        y_scale = size->metrics.y_scale;
      v49 = 1 - 2 * (linearVertAdvance >= 0);
      if ( size->metrics.y_scale >= 0 )
        v49 = 2 * (linearVertAdvance >= 0) - 1;
      v50 = (unsigned __int64)(v47 * y_scale + 32) >> 6;
      v51 = -(__int64)v50;
      if ( v49 >= 0 )
        v51 = v50;
      glyph->linearVertAdvance = v51;
    }
    if ( (v13 & 0x800) != 0 )
      goto LABEL_99;
    v52 = (const __m128i *)face->internal;
    v53 = v52[3].m128i_i32[0];
    if ( !v53 )
      goto LABEL_99;
    p_memory = &glyph->face->driver->root.library->memory;
    v55 = p_memory[37];
    if ( v55 )
    {
      format = glyph->format;
      if ( *(_DWORD *)(v55 + 32) == format )
        goto LABEL_88;
    }
    else
    {
      format = glyph->format;
    }
    if ( p_memory )
    {
      p_memory = (_QWORD *)p_memory[35];
      if ( p_memory )
      {
        while ( 1 )
        {
          v55 = p_memory[2];
          if ( *(_DWORD *)(v55 + 32) == format )
            break;
          p_memory = (_QWORD *)p_memory[1];
          if ( !p_memory )
            goto LABEL_90;
        }
        if ( v55 )
        {
LABEL_88:
          v18 = (*(__int64 (__fastcall **)(__int64, FT_GlyphSlot, FT_Face_Internal, const __m128i *))(*(_QWORD *)(v55 + 24) + 88LL))(
                  v55,
                  glyph,
                  face->internal,
                  v52 + 2);
          if ( !v52 )
            goto LABEL_99;
          goto LABEL_98;
        }
      }
    }
LABEL_90:
    if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
    {
      if ( (v53 & 1) != 0 )
      {
        v57 = face->internal;
        v58 = v18;
        FT_Outline_Transform(&glyph->outline, &v57->transform_matrix);
        v18 = v58;
        v53 = v52[3].m128i_i32[0];
      }
      if ( (v53 & 2) != 0 )
      {
        n_points = glyph->outline.n_points;
        if ( n_points <= 0 )
          goto LABEL_98;
        v60 = _mm_loadu_si128(v52 + 2);
        points = (__m128i *)glyph->outline.points;
        LOWORD(p_memory) = 1;
        do
        {
          *points = _mm_add_epi64(_mm_loadu_si128(points), v60);
          ++points;
          v62 = (unsigned __int16)p_memory;
          LODWORD(p_memory) = (_DWORD)p_memory + 1;
        }
        while ( v62 < n_points );
      }
    }
    if ( !v52 )
    {
LABEL_99:
      result = v18;
      if ( !v18 )
      {
        v68 = glyph->format;
        result = 0;
        if ( v68 != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP
          && v68 != FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE
          && (v13 & 4) != 0 )
        {
          v69 = FT_Render_Mode_::FT_RENDER_MODE_MONO;
          if ( (v13 & 0x1000) == 0 )
            v69 = HIWORD(v13) & 0xF;
          if ( (v13 & 0xF0000) != 0 )
            v69 = HIWORD(v13) & 0xF;
          return FT_Render_Glyph(glyph, v69);
        }
      }
      return result;
    }
LABEL_98:
    x_low = SLODWORD(glyph->advance.x);
    y_low = SLODWORD(glyph->advance.y);
    v65 = (int)((unsigned __int64)(((x_low * v52->m128i_i32[0]) >> 63) + x_low * v52->m128i_i32[0] + 0x8000) >> 16)
        + (__int64)(int)((unsigned __int64)(((y_low * v52->m128i_i32[2]) >> 63) + y_low * v52->m128i_i32[2] + 0x8000) >> 16);
    v66 = (int)((unsigned __int64)(x_low * v52[1].m128i_i32[0] + ((x_low * v52[1].m128i_i32[0]) >> 63) + 0x8000) >> 16);
    v67 = (int)((unsigned __int64)(((y_low * v52[1].m128i_i32[2]) >> 63) + y_low * v52[1].m128i_i32[2] + 0x8000) >> 16);
    glyph->advance.x = v65;
    glyph->advance.y = v66 + v67;
    goto LABEL_99;
  }
  v20 = glyph->outline.n_points;
  n_contours = glyph->outline.n_contours;
  if ( !*(_DWORD *)&glyph->outline.n_contours )
  {
LABEL_49:
    if ( (v13 & 2) == 0 )
    {
      if ( (v13 & 0x10) != 0 )
      {
        LOBYTE(glyph->metrics.horiBearingX) &= 0xC0u;
        glyph->metrics.horiBearingY = (glyph->metrics.horiBearingY + 63) & 0xFFFFFFFFFFFFFFC0LL;
        vertBearingX = glyph->metrics.vertBearingX;
        v33 = (vertBearingX + glyph->metrics.width + 63) & 0xFFFFFFFFFFFFFFC0LL;
        vertBearingY = glyph->metrics.vertBearingY;
        v35 = (vertBearingY + glyph->metrics.height + 63) & 0xFFFFFFFFFFFFFFC0LL;
        vertBearingX &= 0xFFFFFFFFFFFFFFC0LL;
        glyph->metrics.vertBearingX = vertBearingX;
        vertBearingY &= 0xFFFFFFFFFFFFFFC0LL;
        glyph->metrics.vertBearingY = vertBearingY;
        glyph->metrics.width = v33 - vertBearingX;
        v31 = v35 - vertBearingY;
      }
      else
      {
        *(__m128i *)&glyph->metrics.vertBearingX = _mm_and_si128(
                                                     _mm_loadu_si128((const __m128i *)&glyph->metrics.vertBearingX),
                                                     (__m128i)xmmword_3E5E50);
        horiBearingX = glyph->metrics.horiBearingX;
        v27 = (horiBearingX + glyph->metrics.width + 63) & 0xFFFFFFFFFFFFFFC0LL;
        horiBearingY = glyph->metrics.horiBearingY;
        v29 = (horiBearingY - glyph->metrics.height) & 0xFFFFFFFFFFFFFFC0LL;
        horiBearingX &= 0xFFFFFFFFFFFFFFC0LL;
        glyph->metrics.horiBearingX = horiBearingX;
        v30 = (horiBearingY + 63) & 0xFFFFFFFFFFFFFFC0LL;
        glyph->metrics.horiBearingY = v30;
        glyph->metrics.width = v27 - horiBearingX;
        v31 = v30 - v29;
      }
      glyph->metrics.height = v31;
      v36 = glyph->metrics.vertAdvance;
      glyph->metrics.horiAdvance = (glyph->metrics.horiAdvance + 32) & 0xFFFFFFFFFFFFFFC0LL;
      glyph->metrics.vertAdvance = (v36 + 32) & 0xFFFFFFFFFFFFFFC0LL;
    }
    goto LABEL_54;
  }
  result = 6;
  if ( (__int16)v20 > 0 && (__int16)n_contours > 0 )
  {
    contours = glyph->outline.contours;
    v23 = -1;
    v24 = 0;
    while ( 1 )
    {
      v25 = contours[v24];
      if ( contours[v24] >= (__int16)v20 || v23 >= v25 )
        break;
      ++v24;
      v23 = v25;
      if ( v24 >= n_contours )
      {
        if ( v20 - 1 != v25 )
          return result;
        goto LABEL_49;
      }
    }
  }
  return result;
}


// Address: 0x27d3970 | Name: ft_service_list_lookup
FT_Pointer __fastcall ft_service_list_lookup(FT_ServiceDesc service_descriptors, const char *service_id)
{
  void *v2; // r14
  const char *serv_id; // rdi
  FT_ServiceDesc v5; // rbx

  v2 = 0;
  if ( service_descriptors && service_id )
  {
    serv_id = service_descriptors->serv_id;
    if ( serv_id )
    {
      v5 = service_descriptors + 1;
      v2 = 0;
      while ( strcmp(serv_id, service_id) )
      {
        serv_id = v5->serv_id;
        ++v5;
        if ( !serv_id )
          return v2;
      }
      return (FT_Pointer)v5[-1].serv_data;
    }
    else
    {
      return 0;
    }
  }
  return v2;
}


// Address: 0x27d39d0 | Name: ft_validator_init
void __fastcall ft_validator_init(
        FT_Validator valid,
        const FT_Byte *base,
        const FT_Byte *limit,
        FT_ValidationLevel level)
{
  valid->base = base;
  valid->limit = limit;
  valid->level = level;
  valid->error = 0;
}


// Address: 0x27d39f0 | Name: ft_validator_run
FT_Int __fastcall ft_validator_run(FT_Validator valid)
{
  return -1;
}


// Address: 0x27d3a00 | Name: ft_validator_error
void __fastcall __noreturn ft_validator_error(FT_Validator valid, FT_Error error)
{
  valid->error = error;
  __longjmp_chk(valid, 1);
}


// Address: 0x27d3a20 | Name: FT_Stream_New
FT_Error __fastcall FT_Stream_New(FT_Library library, const FT_Open_Args *args, FT_Stream *astream)
{
  FT_Memory memory; // r14
  __int64 v5; // rax
  FT_Stream stream; // rbx
  FT_UInt flags; // eax
  FT_Error v8; // ebp

  *astream = 0;
  if ( !library )
    return 33;
  if ( !args )
    return 6;
  memory = library->memory;
  v5 = (__int64)memory->alloc(memory, 80);
  if ( v5 )
  {
    stream = (FT_Stream)v5;
    *(_OWORD *)(v5 + 48) = 0;
    *(_OWORD *)(v5 + 64) = 0;
    *(_OWORD *)(v5 + 32) = 0;
    *(_OWORD *)(v5 + 16) = 0;
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 56) = memory;
    flags = args->flags;
    if ( (args->flags & 1) == 0 )
    {
      if ( (flags & 4) != 0 )
      {
        v8 = FT_Stream_Open(stream, args->pathname);
        stream->pathname.value = (__int64)args->pathname;
        if ( !v8 )
          goto LABEL_13;
      }
      else
      {
        v8 = 6;
        if ( (flags & 2) != 0 && args->stream )
        {
          memory->free(memory, stream);
          stream = args->stream;
LABEL_13:
          stream->memory = memory;
          v8 = 0;
LABEL_16:
          *astream = stream;
          return v8;
        }
      }
      memory->free(memory, stream);
      stream = 0;
      goto LABEL_16;
    }
    *(_OWORD *)&stream->base = *(_OWORD *)&args->memory_base;
    stream->pos = 0;
    stream->cursor = 0;
    *(_OWORD *)&stream->read = 0;
    goto LABEL_13;
  }
  return 64;
}


// Address: 0x27d3b30 | Name: FT_Stream_Free
void __fastcall FT_Stream_Free(FT_Stream stream, FT_Int external)
{
  FT_Stream_CloseFunc close; // rax
  FT_Memory memory; // r14

  if ( stream )
  {
    close = stream->close;
    memory = stream->memory;
    if ( close )
      close(stream);
    if ( !external )
      memory->free(memory, stream);
  }
}


// Address: 0x27d3b90 | Name: ft_glyphslot_free_bitmap
void __fastcall ft_glyphslot_free_bitmap(FT_GlyphSlot slot)
{
  FT_Slot_Internal internal; // rax
  FT_UInt flags; // ecx

  internal = slot->internal;
  if ( internal && (flags = internal->flags, (flags & 1) != 0) )
  {
    if ( slot->bitmap.buffer )
    {
      ((void (*)(void))slot->face->memory->free)();
      internal = slot->internal;
      flags = internal->flags;
    }
    slot->bitmap.buffer = 0;
    internal->flags = flags & 0xFFFFFFFE;
  }
  else
  {
    slot->bitmap.buffer = 0;
  }
}


// Address: 0x27d3bf0 | Name: ft_glyphslot_set_bitmap
void __fastcall ft_glyphslot_set_bitmap(FT_GlyphSlot slot, FT_Byte *buffer)
{
  FT_Slot_Internal internal; // rax
  FT_UInt flags; // ecx
  unsigned __int8 **p_buffer; // r15

  internal = slot->internal;
  if ( internal && (flags = internal->flags, (flags & 1) != 0) )
  {
    p_buffer = &slot->bitmap.buffer;
    if ( slot->bitmap.buffer )
    {
      ((void (*)(void))slot->face->memory->free)();
      internal = slot->internal;
      flags = internal->flags;
    }
    *p_buffer = 0;
    internal->flags = flags & 0xFFFFFFFE;
  }
  else
  {
    slot->bitmap.buffer = 0;
    p_buffer = &slot->bitmap.buffer;
  }
  *p_buffer = buffer;
}


// Address: 0x27d3c70 | Name: ft_glyphslot_alloc_bitmap
FT_Error __fastcall ft_glyphslot_alloc_bitmap(FT_GlyphSlot slot, FT_ULong size)
{
  FT_Slot_Internal internal; // rax
  FT_Memory memory; // r15
  FT_UInt flags; // ecx
  unsigned __int8 *v5; // rbx
  FT_Error v6; // r15d
  unsigned __int8 *v7; // rax

  internal = slot->internal;
  memory = slot->face->memory;
  flags = internal->flags;
  if ( (flags & 1) != 0 )
  {
    if ( slot->bitmap.buffer )
      ((void (__fastcall *)(FT_Memory))memory->free)(slot->face->memory);
    slot->bitmap.buffer = 0;
    if ( (__int64)size <= 0 )
      goto LABEL_3;
LABEL_9:
    v7 = (unsigned __int8 *)memory->alloc(memory, size);
    v6 = 0;
    if ( v7 )
    {
      v5 = v7;
      memset(v7, 0, size);
    }
    else
    {
      v6 = 64;
      v5 = 0;
    }
    goto LABEL_12;
  }
  internal->flags = flags | 1;
  if ( (__int64)size > 0 )
    goto LABEL_9;
LABEL_3:
  v5 = 0;
  v6 = 6;
  if ( !size )
    v6 = 0;
LABEL_12:
  slot->bitmap.buffer = v5;
  return v6;
}


// Address: 0x27d3d20 | Name: FT_New_GlyphSlot
FT_Error __fastcall FT_New_GlyphSlot(FT_Face face, FT_GlyphSlot *aslot)
{
  FT_Driver driver; // r13
  FT_Memory memory; // rbx
  signed __int64 slot_object_size; // rbp
  FT_GlyphSlotRec_ *v5; // rax
  FT_GlyphSlotRec_ *v6; // r14
  FT_GlyphSlotRec_ *v7; // rbp
  FT_Error v8; // r15d
  __int64 v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rax
  __int64 (__fastcall *init_slot)(FT_GlyphSlotRec_ *); // rax
  _QWORD *p_clazz; // rbx
  __int64 v14; // r14
  void (__fastcall *v15)(FT_GlyphSlotRec_ *); // rax
  FT_Slot_Internal internal; // rsi
  FT_UInt flags; // ecx
  _QWORD *p_loader; // rsi
  FT_GlyphSlot *v20; // [rsp+0h] [rbp-48h]
  FT_Driver_Class clazz; // [rsp+8h] [rbp-40h]
  FT_Memory v22; // [rsp+10h] [rbp-38h]

  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 6;
  memory = driver->root.memory;
  slot_object_size = driver->clazz->slot_object_size;
  if ( slot_object_size <= 0 )
  {
    v8 = 6;
    if ( !slot_object_size )
    {
      clazz = driver->clazz;
      v20 = aslot;
      v7 = 0;
      v22 = driver->root.memory;
      goto LABEL_10;
    }
LABEL_23:
    if ( aslot )
      *aslot = 0;
    return v8;
  }
  v20 = aslot;
  v5 = (FT_GlyphSlotRec_ *)memory->alloc(memory, slot_object_size);
  if ( !v5 )
  {
    v8 = 64;
    goto LABEL_23;
  }
  v6 = v5;
  v22 = memory;
  memset(v5, 0, slot_object_size);
  v7 = v6;
  driver = face->driver;
  memory = driver->root.memory;
  clazz = driver->clazz;
LABEL_10:
  v7->face = face;
  v7->library = driver->root.library;
  v9 = (__int64)memory->alloc(memory, 72);
  v8 = 64;
  if ( !v9 )
    goto LABEL_16;
  v10 = (_QWORD *)v9;
  *(_OWORD *)(v9 + 48) = 0;
  *(_OWORD *)(v9 + 32) = 0;
  *(_OWORD *)(v9 + 16) = 0;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 64) = 0;
  v7->internal = (FT_Slot_Internal)v9;
  if ( (driver->root.clazz->module_flags & 0x200) == 0 )
  {
    v11 = (__int64)memory->alloc(memory, 176);
    if ( !v11 )
      goto LABEL_16;
    *(_OWORD *)(v11 + 152) = 0;
    *(_OWORD *)(v11 + 136) = 0;
    *(_OWORD *)(v11 + 120) = 0;
    *(_OWORD *)(v11 + 104) = 0;
    *(_OWORD *)(v11 + 88) = 0;
    *(_OWORD *)(v11 + 72) = 0;
    *(_OWORD *)(v11 + 56) = 0;
    *(_OWORD *)(v11 + 40) = 0;
    *(_OWORD *)(v11 + 24) = 0;
    *(_OWORD *)(v11 + 8) = 0;
    *(_QWORD *)(v11 + 168) = 0;
    *(_QWORD *)v11 = memory;
    *v10 = v11;
  }
  init_slot = (__int64 (__fastcall *)(FT_GlyphSlotRec_ *))clazz->init_slot;
  if ( init_slot )
  {
    v8 = init_slot(v7);
    if ( v8 )
    {
LABEL_16:
      p_clazz = &v7->face->driver->root.clazz;
      v14 = p_clazz[2];
      v15 = *(void (__fastcall **)(FT_GlyphSlotRec_ *))(p_clazz[3] + 136LL);
      if ( v15 )
        v15(v7);
      internal = v7->internal;
      if ( internal && (flags = internal->flags, (flags & 1) != 0) )
      {
        if ( v7->bitmap.buffer )
        {
          v7->face->memory->free(v7->face->memory, v7->bitmap.buffer);
          internal = v7->internal;
          flags = internal->flags;
        }
        v7->bitmap.buffer = 0;
        internal->flags = flags & 0xFFFFFFFE;
        if ( !internal )
          goto LABEL_34;
      }
      else
      {
        v7->bitmap.buffer = 0;
        if ( !internal )
        {
LABEL_34:
          v22->free(v22, v7);
          return v8;
        }
      }
      if ( (*(_BYTE *)(*p_clazz + 1LL) & 2) != 0
        || (FT_GlyphLoader_Done(internal->loader), p_loader = &v7->internal->loader, *p_loader = 0, p_loader) )
      {
        (*(void (__fastcall **)(__int64))(v14 + 16))(v14);
      }
      v7->internal = 0;
      goto LABEL_34;
    }
  }
  v7->next = face->glyph;
  face->glyph = v7;
  v8 = 0;
  if ( v20 )
    *v20 = v7;
  return v8;
}


// Address: 0x27d3fd0 | Name: FT_Done_GlyphSlot
void __fastcall FT_Done_GlyphSlot(FT_GlyphSlot slot)
{
  FT_Face face; // rax
  FT_GlyphSlotRec_ *glyph; // rcx
  FT_Driver driver; // r12
  FT_Memory memory; // r14
  FT_GlyphSlotRec_ *next; // rsi
  FT_GlyphSlotRec_ *v6; // rdx
  FT_GlyphSlot *p_glyph; // rax
  FT_GlyphSlot *p_next; // rcx
  FT_Generic_Finalizer finalizer; // rax
  FT_Memory v10; // r15
  void (__fastcall *done_slot)(FT_GlyphSlot); // rax
  FT_Slot_Internal internal; // rsi
  FT_UInt flags; // ecx
  FT_Slot_Internal v14; // rsi

  if ( !slot )
    return;
  face = slot->face;
  glyph = face->glyph;
  if ( !glyph )
    return;
  driver = face->driver;
  memory = driver->root.memory;
  if ( glyph == slot )
  {
    v6 = 0;
LABEL_9:
    p_glyph = &face->glyph;
    p_next = &v6->next;
    if ( !v6 )
      p_next = p_glyph;
    *p_next = slot->next;
    finalizer = slot->generic.finalizer;
    v10 = memory;
    if ( finalizer )
    {
      finalizer(slot);
      driver = slot->face->driver;
      v10 = driver->root.memory;
    }
    done_slot = driver->clazz->done_slot;
    if ( done_slot )
      done_slot(slot);
    internal = slot->internal;
    if ( internal && (flags = internal->flags, (flags & 1) != 0) )
    {
      if ( slot->bitmap.buffer )
      {
        slot->face->memory->free(slot->face->memory, slot->bitmap.buffer);
        internal = slot->internal;
        flags = internal->flags;
      }
      slot->bitmap.buffer = 0;
      internal->flags = flags & 0xFFFFFFFE;
      if ( !internal )
        goto LABEL_26;
    }
    else
    {
      slot->bitmap.buffer = 0;
      if ( !internal )
      {
LABEL_26:
        memory->free(memory, slot);
        return;
      }
    }
    if ( (driver->root.clazz->module_flags & 0x200) != 0
      || (FT_GlyphLoader_Done(internal->loader), v14 = slot->internal, v14->loader = 0, v14) )
    {
      ((void (__fastcall *)(FT_Memory))v10->free)(v10);
    }
    slot->internal = 0;
    goto LABEL_26;
  }
  while ( 1 )
  {
    next = glyph->next;
    if ( !next )
      break;
    v6 = glyph;
    glyph = glyph->next;
    if ( next == slot )
      goto LABEL_9;
  }
}


// Address: 0x27d4140 | Name: FT_Set_Transform
void __fastcall FT_Set_Transform(FT_Face face, FT_Matrix *matrix, FT_Vector *delta)
{
  FT_Face_Internal internal; // rax
  __int128 v4; // xmm0
  int v5; // ecx
  FT_Vector *p_transform_delta; // rsi

  if ( face )
  {
    internal = face->internal;
    internal->transform_flags = 0;
    if ( matrix )
    {
      v4 = *(_OWORD *)&matrix->xx;
      *(_OWORD *)&internal->transform_matrix.yx = *(_OWORD *)&matrix->yx;
      *(_OWORD *)&internal->transform_matrix.xx = v4;
    }
    else
    {
      internal->transform_matrix.xx = 0x10000;
      *(_OWORD *)&internal->transform_matrix.xy = 0;
      internal->transform_matrix.yy = 0x10000;
      matrix = &internal->transform_matrix;
    }
    if ( *(_OWORD *)&matrix->xy != 0 || matrix->xx != 0x10000 || (v5 = 2, matrix->yy != 0x10000) )
    {
      internal->transform_flags = 1;
      v5 = 3;
    }
    p_transform_delta = &internal->transform_delta;
    if ( delta )
    {
      *p_transform_delta = *delta;
      if ( *delta == 0 )
        return;
    }
    else
    {
      *p_transform_delta = 0;
      if ( !internal->transform_delta.y )
        return;
    }
    internal->transform_flags = v5;
  }
}


// Address: 0x27d4430 | Name: FT_Render_Glyph
FT_Error __fastcall FT_Render_Glyph(FT_GlyphSlot slot, FT_Render_Mode render_mode)
{
  FT_Error result; // eax
  FT_Face face; // rdx
  FT_Glyph_Format format; // ecx
  FT_Library library; // r14
  FT_ListNode head; // rbp
  FT_Renderer cur_renderer; // rdi
  FT_ListRec *p_next; // rcx

  result = 6;
  if ( slot )
  {
    face = slot->face;
    if ( face )
    {
      format = slot->format;
      if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
        return 0;
      library = face->driver->root.library;
      if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
      {
        head = library->renderers.head;
        cur_renderer = library->cur_renderer;
      }
      else
      {
        result = 7;
        if ( !library )
          return result;
        head = library->renderers.head;
        if ( !head )
          return result;
        while ( 1 )
        {
          cur_renderer = (FT_Renderer)head->data;
          if ( cur_renderer->glyph_format == format )
            break;
          head = head->next;
          if ( !head )
            return result;
        }
      }
      if ( cur_renderer )
      {
        do
        {
          result = cur_renderer->render(cur_renderer, slot, render_mode, 0);
          if ( (_BYTE)result != 19 || !library )
            break;
          p_next = (FT_ListRec *)&head->next;
          if ( !head )
            p_next = &library->renderers;
          head = p_next->head;
          if ( !p_next->head )
            break;
          while ( 1 )
          {
            cur_renderer = (FT_Renderer)head->data;
            if ( cur_renderer->glyph_format == slot->format )
              break;
            head = head->next;
            if ( !head )
              return result;
          }
        }
        while ( cur_renderer );
      }
      else
      {
        return 7;
      }
    }
  }
  return result;
}


// Address: 0x27d4550 | Name: FT_Load_Char
FT_Error __fastcall FT_Load_Char(FT_Face face, FT_ULong char_code, FT_Int32 load_flags)
{
  FT_CharMap charmap; // rdi
  unsigned int v6; // eax

  if ( !face )
    return 35;
  charmap = face->charmap;
  if ( charmap )
  {
    v6 = ((__int64 (__fastcall *)(FT_CharMap, FT_ULong))charmap[1].face->style_flags)(charmap, char_code);
    LODWORD(char_code) = 0;
    if ( v6 < LODWORD(face->num_glyphs) )
      LODWORD(char_code) = v6;
  }
  return FT_Load_Glyph(face, char_code, load_flags);
}


// Address: 0x27d4590 | Name: FT_Get_Char_Index
FT_UInt __fastcall FT_Get_Char_Index(FT_Face face, FT_ULong charcode)
{
  FT_UInt result; // eax
  FT_CharMap charmap; // rdi
  FT_UInt v5; // ecx

  result = 0;
  if ( face )
  {
    charmap = face->charmap;
    if ( charmap )
    {
      v5 = ((__int64 (__fastcall *)(FT_CharMap, FT_ULong))charmap[1].face->style_flags)(charmap, charcode);
      result = 0;
      if ( v5 < LODWORD(face->num_glyphs) )
        return v5;
    }
  }
  return result;
}


// Address: 0x27d45c0 | Name: FT_New_Face
FT_Error __fastcall FT_New_Face(FT_Library library, const char *pathname, FT_Long face_index, FT_Face *aface)
{
  FT_Open_Args args; // [rsp+0h] [rbp-40h] BYREF

  if ( !pathname )
    return 6;
  args.flags = 4;
  args.pathname = (FT_String *)pathname;
  args.stream = 0;
  return FT_Open_Face(library, &args, face_index, aface);
}


// Address: 0x27d4600 | Name: FT_Open_Face
FT_Error __fastcall FT_Open_Face(FT_Library library, const FT_Open_Args *args, FT_Long face_index, FT_Face *aface)
{
  FT_Face *v4; // rbx
  FT_Error v5; // ebp
  FT_Bool v6; // r12
  FT_Error v7; // eax
  FT_Memory memory; // r13
  FT_DriverRec_ *driver; // r10
  FT_DriverRec_ *v10; // rbp
  FT_Stream v11; // r12
  FT_Error face_in_embedded_rfork; // eax
  FT_Int v13; // r8d
  FT_Parameter *v14; // r9
  __int64 num_modules; // rax
  FT_Module *v16; // rcx
  FT_Module *modules; // r13
  FT_DriverRec_ *v18; // rbx
  FT_Int num_params; // r8d
  FT_Parameter *params; // r9
  FT_Error v21; // eax
  int v22; // eax
  FT_Parameter *v23; // r8
  FT_Face *v24; // r9
  int v25; // ecx
  FT_Stream_IoFunc read; // rax
  FT_Error v27; // eax
  void (__fastcall *v28)(FT_Stream); // rax
  FT_Memory v29; // rbx
  void (__fastcall *v30)(FT_Stream); // rax
  FT_Memory v31; // rbx
  FT_DriverRec_ *v32; // r14
  FT_Module p_root; // r14
  FT_FaceRec_ *v34; // rsi
  FT_MemoryRec_ *v35; // rdi
  FT_DriverRec_ *v36; // rdx
  FT_Error v38; // eax
  FT_Stream v39; // rbx
  FT_Stream_CloseFunc v40; // rax
  FT_Memory v41; // r14
  FT_DriverRec_ *v42; // r15
  FT_Stream v43; // rsi
  FT_DriverRec_ *v44; // rbx
  FT_ListNodeRec_ *v45; // rax
  FT_Face v46; // r12
  FT_Driver v47; // rcx
  FT_ListNode tail; // rsi
  FT_ListRec *p_next; // rdi
  FT_Error v50; // eax
  FT_Driver v51; // r14
  FT_Face_Internal internal; // rax
  int refcount; // ecx
  _QWORD *p_prev; // rsi
  FT_Memory v55; // r15
  FT_ListRec *p_faces_list; // rax
  void (__fastcall *close)(FT_Stream); // rax
  FT_Long face_flags; // rax
  int height; // ecx
  __int64 num_fixed_sizes; // rax
  FT_Pos *p_y_ppem; // rcx
  __int64 i; // rdx
  __int16 v63; // si
  FT_Face_Internal v64; // rax
  FT_ListNodeRec_ *v65; // rcx
  FT_ListNode *v66; // rdx
  FT_ListRec *v67; // rdi
  FT_ListNode *p_tail; // rax
  FT_Bool v69; // [rsp+Ch] [rbp-6Ch]
  FT_Stream astream; // [rsp+18h] [rbp-60h] BYREF
  FT_Int v72[2]; // [rsp+20h] [rbp-58h]
  FT_Memory v73; // [rsp+28h] [rbp-50h]
  FT_Face v74; // [rsp+30h] [rbp-48h] BYREF
  FT_Module *v75; // [rsp+38h] [rbp-40h]
  FT_Size asize; // [rsp+40h] [rbp-38h] BYREF

  v4 = aface;
  astream = 0;
  v74 = 0;
  v5 = 6;
  if ( !args || aface == 0 && face_index >= 0 )
    return v5;
  v6 = (args->flags & 2) != 0 && args->stream != 0;
  v7 = FT_Stream_New(library, args, &astream);
  v69 = v6;
  if ( !v7 )
  {
    memory = library->memory;
    if ( (args->flags & 8) == 0 || (driver = (FT_DriverRec_ *)args->driver) == 0 )
    {
      num_modules = library->num_modules;
      if ( library->num_modules )
      {
        v73 = library->memory;
        *(_QWORD *)v72 = v4;
        v16 = &library->modules[num_modules];
        modules = library->modules;
        v5 = 11;
        driver = 0;
        v75 = v16;
        while ( 1 )
        {
          v18 = (FT_DriverRec_ *)*modules;
          if ( ((*modules)->clazz->module_flags & 1) != 0 )
          {
            if ( (args->flags & 0x10) != 0 )
            {
              num_params = args->num_params;
              params = args->params;
            }
            else
            {
              num_params = 0;
              params = 0;
            }
            v21 = open_face(v18, &astream, v6, face_index, num_params, params, &v74);
            if ( !v21 )
            {
              p_root = &v18->root;
              v4 = *(FT_Face **)v72;
              memory = v73;
              goto LABEL_71;
            }
            v5 = v21;
            v22 = strcmp((*modules)->clazz->module_name, "truetype");
            v25 = (unsigned __int8)v5;
            if ( (unsigned __int8)v5 == 142 && !v22 )
            {
              v11 = astream;
              read = astream->read;
              if ( read && read(astream, 0, 0, 0) )
              {
LABEL_60:
                driver = v18;
LABEL_61:
                v4 = *(FT_Face **)v72;
                memory = v73;
                if ( (_BYTE)v5 != 2 )
                  goto LABEL_8;
                goto LABEL_10;
              }
              v11->pos = 0;
              v27 = open_face_PS_from_sfnt_stream(library, v11, face_index, v72[0], v23, v24);
              if ( !v27 )
              {
                close = v11->close;
                v29 = v11->memory;
                if ( close )
                  close(v11);
                v5 = 0;
                if ( !v69 )
                  goto LABEL_48;
                return v5;
              }
              v5 = v27;
              v25 = (unsigned __int8)v27;
              v6 = v69;
            }
            if ( v25 != 2 )
              goto LABEL_60;
            driver = v18;
            v16 = v75;
          }
          if ( ++modules >= v16 )
            goto LABEL_61;
        }
      }
      driver = 0;
      v5 = 11;
      goto LABEL_50;
    }
    v5 = 32;
    if ( (driver->root.clazz->module_flags & 1) == 0
      || ((args->flags & 0x10) != 0 ? (v13 = args->num_params, v14 = args->params) : (v13 = 0, v14 = 0),
          p_root = args->driver,
          v38 = open_face(driver, &astream, v6, face_index, v13, v14, &v74),
          driver = (FT_DriverRec_ *)p_root,
          (v5 = v38) != 0) )
    {
      v39 = astream;
      if ( astream )
      {
        v40 = astream->close;
        v41 = astream->memory;
        if ( v40 )
        {
          v42 = driver;
          v40(astream);
          driver = v42;
        }
        if ( !v6 )
        {
          v43 = v39;
          v44 = driver;
          v41->free(v41, v43);
          driver = v44;
        }
      }
      goto LABEL_56;
    }
LABEL_71:
    v45 = (FT_ListNodeRec_ *)memory->alloc(memory, 24);
    if ( !v45 )
    {
      v5 = 64;
LABEL_55:
      driver = (FT_DriverRec_ *)p_root;
      goto LABEL_56;
    }
    v46 = v74;
    v45->data = v74;
    v47 = v46->driver;
    tail = v47->faces_list.tail;
    p_next = (FT_ListRec *)&tail->next;
    if ( !tail )
      p_next = &v47->faces_list;
    v45->next = 0;
    v45->prev = tail;
    p_next->head = v45;
    v47->faces_list.tail = v45;
    if ( face_index >= 0 )
    {
      v5 = FT_New_GlyphSlot(v46, 0);
      if ( v5 )
        goto LABEL_78;
      v50 = FT_New_Size(v46, &asize);
      if ( v50 )
      {
        v5 = v50;
LABEL_78:
        if ( !v46 )
          return v5;
        v51 = v46->driver;
        if ( !v51 )
          return v5;
        internal = v46->internal;
        refcount = internal->refcount;
        internal->refcount = refcount - 1;
        if ( refcount > 1 )
          return v5;
        p_prev = &v51->faces_list.head->prev;
        if ( !p_prev )
          return v5;
        v55 = v51->root.memory;
        p_faces_list = &v51->faces_list;
        while ( (FT_Face)p_prev[2] != v46 )
        {
          p_prev = (_QWORD *)p_prev[1];
          if ( !p_prev )
            return v5;
        }
        goto LABEL_115;
      }
      v46->size = asize;
    }
    face_flags = v46->face_flags;
    if ( (face_flags & 1) != 0 )
    {
      height = (unsigned __int16)v46->height;
      if ( (height & 0x8000u) != 0 )
      {
        height = -height;
        v46->height = height;
      }
      if ( (face_flags & 0x20) == 0 )
        v46->max_advance_height = height;
    }
    if ( (face_flags & 2) != 0 )
    {
      num_fixed_sizes = v46->num_fixed_sizes;
      if ( num_fixed_sizes > 0 )
      {
        p_y_ppem = &v46->available_sizes->y_ppem;
        for ( i = 0; i < num_fixed_sizes; ++i )
        {
          v63 = *((_WORD *)p_y_ppem - 12);
          if ( v63 < 0 )
            *((_WORD *)p_y_ppem - 12) = -v63;
          if ( *(p_y_ppem - 1) < 0 )
            *(p_y_ppem - 1) = (__int16)-*((_WORD *)p_y_ppem - 4);
          if ( *p_y_ppem < 0 )
            *p_y_ppem = -*p_y_ppem;
          p_y_ppem += 4;
        }
      }
    }
    v64 = v46->internal;
    v64->transform_matrix.xx = 0x10000;
    *(_OWORD *)&v64->transform_matrix.xy = 0;
    v64->transform_matrix.yy = 0x10000;
    v64->transform_delta = 0;
    v64->refcount = 1;
    if ( v4 )
    {
      *v4 = v46;
      return 0;
    }
    v51 = v46->driver;
    v5 = 0;
    if ( !v51 )
      return v5;
    v64->refcount = 0;
    p_prev = &v51->faces_list.head->prev;
    if ( !p_prev )
      return v5;
    v55 = v51->root.memory;
    p_faces_list = &v51->faces_list;
    while ( (FT_Face)p_prev[2] != v46 )
    {
      p_prev = (_QWORD *)p_prev[1];
      if ( !p_prev )
        return v5;
    }
LABEL_115:
    v65 = (FT_ListNodeRec_ *)*p_prev;
    v66 = (FT_ListNode *)p_prev[1];
    v67 = (FT_ListRec *)(*p_prev + 8LL);
    if ( !*p_prev )
      v67 = p_faces_list;
    v67->head = (FT_ListNode)v66;
    p_tail = &v51->faces_list.tail;
    if ( v66 )
      p_tail = v66;
    *p_tail = v65;
    ((void (__fastcall *)(FT_Memory))v55->free)(v55);
    v35 = v55;
    v34 = v46;
    v36 = v51;
    goto LABEL_58;
  }
  v5 = v7;
  memory = 0;
  driver = 0;
  if ( (_BYTE)v7 == 2 )
    goto LABEL_10;
LABEL_8:
  if ( (_BYTE)v5 != 81 && (_BYTE)v5 != 85 )
  {
LABEL_50:
    v11 = astream;
    if ( !astream )
    {
LABEL_56:
      v34 = v74;
      if ( !v74 )
        return v5;
      v35 = memory;
      v36 = driver;
LABEL_58:
      destroy_face(v35, v34, v36);
      return v5;
    }
    goto LABEL_51;
  }
LABEL_10:
  v10 = driver;
  v11 = astream;
  face_in_embedded_rfork = IsMacBinary(library, astream, face_index, v4);
  if ( (_BYTE)face_in_embedded_rfork == 2 )
    face_in_embedded_rfork = IsMacResource(library, v11, 0, face_index, v4);
  if ( (_BYTE)face_in_embedded_rfork != 85 && (_BYTE)face_in_embedded_rfork != 2 )
    goto LABEL_16;
  driver = v10;
  if ( (args->flags & 4) != 0 )
  {
    face_in_embedded_rfork = load_face_in_embedded_rfork(library, v11, face_index, v4, args);
LABEL_16:
    driver = v10;
  }
  if ( face_in_embedded_rfork )
  {
    v5 = 2;
    if ( (_BYTE)face_in_embedded_rfork != 2 )
      v5 = face_in_embedded_rfork;
    if ( !v11 )
      goto LABEL_56;
LABEL_51:
    v30 = v11->close;
    v31 = v11->memory;
    if ( v30 )
    {
      v32 = driver;
      v30(v11);
      driver = v32;
    }
    if ( v69 )
      goto LABEL_56;
    p_root = &driver->root;
    v31->free(v31, v11);
    goto LABEL_55;
  }
  v5 = 0;
  if ( v11 )
  {
    v28 = v11->close;
    v29 = v11->memory;
    if ( v28 )
      v28(v11);
    if ( !v69 )
LABEL_48:
      v29->free(v29, v11);
  }
  return v5;
}


// Address: 0x27d4c10 | Name: FT_New_Memory_Face
FT_Error __fastcall FT_New_Memory_Face(
        FT_Library library,
        const FT_Byte *file_base,
        FT_Long file_size,
        FT_Long face_index,
        FT_Face *aface)
{
  FT_Open_Args args; // [rsp+0h] [rbp-40h] BYREF

  if ( !file_base )
    return 6;
  args.flags = 1;
  args.memory_base = file_base;
  args.memory_size = file_size;
  args.stream = 0;
  return FT_Open_Face(library, &args, face_index, aface);
}


// Address: 0x27d4c50 | Name: open_face
__int64 __fastcall open_face(
        FT_Driver driver,
        FT_Stream *astream,
        __int64 external_stream,
        FT_Long face_index,
        unsigned int num_params,
        FT_Parameter *params,
        FT_Face *aface)
{
  FT_Memory memory; // r14
  signed __int64 face_object_size; // rbp
  char v11; // r15
  int *v12; // rax
  int *v13; // r13
  int *v14; // rdi
  _OWORD *v15; // r15
  _OWORD *v16; // rax
  FT_Pointer *p_data; // rdi
  FT_Pointer v18; // rsi
  __int64 v19; // rdx
  __int64 (__fastcall *init_face)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rbp
  int v21; // eax
  __int64 v22; // rbx
  _QWORD *v23; // rbp
  __int64 v24; // r12
  void (__fastcall *v25)(_QWORD); // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 i; // rdx
  __int64 v29; // rsi
  __int16 v30; // di
  __int64 *v31; // rcx
  __int64 v32; // rdx
  void (__fastcall *done_face)(int *, FT_Stream *, __int64); // rax
  unsigned int v35; // [rsp+0h] [rbp-58h]
  FT_Long v37; // [rsp+8h] [rbp-50h]
  FT_Driver_Class clazz; // [rsp+10h] [rbp-48h]
  FT_Stream *v40; // [rsp+20h] [rbp-38h]

  v40 = astream;
  memory = driver->root.memory;
  clazz = driver->clazz;
  face_object_size = clazz->face_object_size;
  if ( face_object_size <= 0 )
  {
    v37 = face_index;
    v35 = 6;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    if ( face_object_size )
    {
LABEL_44:
      done_face = (void (__fastcall *)(int *, FT_Stream *, __int64))clazz->done_face;
      if ( done_face )
        done_face(v14, astream, external_stream);
      if ( v15 )
        ((void (__fastcall *)(FT_Memory, _OWORD *, __int64))memory->free)(memory, v15, external_stream);
      if ( v13 )
        ((void (__fastcall *)(FT_Memory, int *, __int64))memory->free)(memory, v13, external_stream);
      *aface = 0;
      return v35;
    }
  }
  else
  {
    v11 = external_stream;
    astream = (FT_Stream *)clazz->face_object_size;
    v12 = (int *)memory->alloc(memory, face_object_size);
    if ( !v12 )
    {
      v35 = 64;
      v14 = 0;
      v13 = 0;
LABEL_43:
      v15 = 0;
      goto LABEL_44;
    }
    v13 = v12;
    v37 = face_index;
    memset(v12, 0, face_object_size);
    LOBYTE(external_stream) = v11;
  }
  *((_QWORD *)v13 + 22) = driver;
  *((_QWORD *)v13 + 23) = memory;
  *((_QWORD *)v13 + 24) = *v40;
  if ( (_BYTE)external_stream )
    *((_BYTE *)v13 + 17) |= 4u;
  astream = (FT_Stream *)(&inputbuff + 80);
  v16 = memory->alloc(memory, 112);
  v15 = v16;
  if ( !v16 )
  {
    v21 = 64;
    if ( v13 )
    {
LABEL_20:
      v35 = v21;
      if ( v13[18] > 0 )
      {
        v22 = 0;
        do
        {
          v23 = *(_QWORD **)(*((_QWORD *)v13 + 10) + 8 * v22);
          v24 = *(_QWORD *)(*v23 + 184LL);
          v25 = *(void (__fastcall **)(_QWORD))(v23[2] + 16LL);
          if ( v25 )
            v25(*(_QWORD *)(*((_QWORD *)v13 + 10) + 8 * v22));
          (*(void (__fastcall **)(__int64, _QWORD *))(v24 + 16))(v24, v23);
          *(_QWORD *)(*((_QWORD *)v13 + 10) + 8 * v22++) = 0;
        }
        while ( v22 < v13[18] );
      }
      astream = (FT_Stream *)*((_QWORD *)v13 + 10);
      if ( astream )
        ((void (__fastcall *)(FT_Memory))memory->free)(memory);
      *((_QWORD *)v13 + 10) = 0;
      v13[18] = 0;
      v14 = v13;
      goto LABEL_44;
    }
    v35 = 64;
    v14 = 0;
    goto LABEL_43;
  }
  v16[6] = 0;
  v16[5] = 0;
  v16[4] = 0;
  v16[3] = 0;
  v16[2] = 0;
  v16[1] = 0;
  *v16 = 0;
  *((_QWORD *)v13 + 30) = v16;
  *((_QWORD *)v16 + 12) = 0;
  if ( (int)num_params > 0 )
  {
    p_data = &params->data;
    v18 = 0;
    v19 = 0;
    do
    {
      if ( v18 )
        break;
      if ( *(p_data - 1) == (FT_Pointer)1768842098 )
      {
        v18 = *p_data;
        *((_QWORD *)v16 + 12) = *p_data;
      }
      else
      {
        v18 = 0;
      }
      ++v19;
      p_data += 2;
    }
    while ( v19 < (int)num_params );
  }
  init_face = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))clazz->init_face;
  if ( init_face )
  {
    v21 = init_face(*v40, v13, v37, num_params, params);
    *v40 = (FT_Stream)*((_QWORD *)v13 + 24);
    if ( !v21 )
      goto LABEL_29;
    goto LABEL_20;
  }
  *v40 = (FT_Stream)*((_QWORD *)v13 + 24);
LABEL_29:
  v26 = *((_QWORD *)v13 + 10);
  if ( !v26 )
    goto LABEL_52;
  v27 = v13[18];
  for ( i = v26 + 8 * v27 - 8; i >= v26; i -= 8LL )
  {
    v29 = *(_QWORD *)i;
    if ( *(_DWORD *)(*(_QWORD *)i + 8LL) == 1970170211 )
    {
      v30 = *(_WORD *)(v29 + 12);
      if ( v30 )
      {
        if ( v30 == 3 && *(_WORD *)(v29 + 14) == 10 )
        {
LABEL_51:
          *((_QWORD *)v13 + 21) = v29;
          goto LABEL_52;
        }
      }
      else if ( *(_WORD *)(v29 + 14) == 4 )
      {
        goto LABEL_51;
      }
    }
  }
  v31 = (__int64 *)(v26 + 8 * v27 - 8);
  while ( (unsigned __int64)v31 >= v26 )
  {
    v32 = *v31--;
    if ( *(_DWORD *)(v32 + 8) == 1970170211 )
    {
      *((_QWORD *)v13 + 21) = v32;
      break;
    }
  }
LABEL_52:
  *aface = (FT_Face)v13;
  return 0;
}


// Address: 0x27d4fe0 | Name: open_face_PS_from_sfnt_stream
__int64 __fastcall open_face_PS_from_sfnt_stream(
        FT_Library library,
        FT_Stream stream,
        FT_Long face_index,
        FT_Face *num_params,
        FT_Parameter *params,
        FT_Face *aface)
{
  __int64 v6; // r15
  unsigned __int64 pos; // rbx
  FT_Stream_IoFunc read; // rax
  unsigned __int8 *v11; // rbp
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r13
  unsigned int v15; // ebp
  unsigned __int64 size; // rcx
  FT_Stream_IoFunc v17; // rbp
  unsigned __int8 *v18; // r12
  FT_Stream_IoFunc v19; // r8
  FT_Stream_IoFunc v20; // rax
  unsigned int v21; // r12d
  __int64 v22; // rbx
  unsigned __int64 v23; // r13
  int v24; // ebx
  unsigned __int64 v25; // rax
  FT_Stream_IoFunc v26; // rbp
  FT_Stream_IoFunc v27; // r8
  unsigned __int8 *v28; // rcx
  unsigned __int64 v29; // rsi
  FT_Stream_IoFunc v30; // rbp
  unsigned __int8 *v31; // rcx
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // r13
  FT_Stream_IoFunc v34; // rax
  unsigned __int8 *v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  size_t v39; // rbx
  unsigned __int64 v40; // rbp
  FT_Stream_IoFunc v41; // rax
  unsigned __int8 *v42; // rax
  unsigned __int8 *v43; // r13
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rbp
  bool v46; // cc
  size_t v47; // rbp
  unsigned __int64 v48; // r12
  FT_Stream_IoFunc v49; // rax
  const char *v50; // r8
  _BYTE v51[4]; // [rsp+Ch] [rbp-7Ch] BYREF
  unsigned __int64 v52; // [rsp+10h] [rbp-78h]
  unsigned __int64 v53; // [rsp+18h] [rbp-70h]
  __int64 v54; // [rsp+20h] [rbp-68h]
  _BYTE v55[2]; // [rsp+2Eh] [rbp-5Ah] BYREF
  unsigned __int64 v56; // [rsp+30h] [rbp-58h]
  FT_Memory memory; // [rsp+38h] [rbp-50h]
  __int64 v58; // [rsp+40h] [rbp-48h]
  FT_Library v59; // [rsp+48h] [rbp-40h]
  FT_Face *v60; // [rsp+50h] [rbp-38h]

  v6 = (unsigned __int16)face_index;
  if ( face_index <= 0 )
    v6 = face_index;
  pos = stream->pos;
  if ( pos + 3 >= stream->size )
    return 85;
  memory = library->memory;
  read = stream->read;
  if ( read )
  {
    v11 = v51;
    if ( ((__int64 (__fastcall *)(FT_Stream, unsigned __int64, _BYTE *, __int64, FT_Parameter *, FT_Face *))read)(
           stream,
           pos,
           v51,
           4,
           params,
           aface) != 4 )
      return 85;
    v12 = stream->pos;
  }
  else
  {
    v12 = pos;
    v11 = &stream->base[pos];
    if ( !v11 )
    {
      v52 = pos;
      stream->pos = pos + 4;
      v15 = 2;
LABEL_14:
      v20 = stream->read;
      if ( v20 )
      {
        v21 = 85;
        if ( (__int64)v20(stream, v52, 0, 0) )
          return v21;
      }
      else
      {
        v21 = 85;
        if ( stream->size < v52 )
          return v21;
      }
      stream->pos = v52;
      return v15;
    }
  }
  v59 = library;
  v52 = pos;
  v60 = num_params;
  v13 = ((unsigned __int64)*v11 << 24) | ((unsigned __int64)v11[1] << 16) | ((unsigned __int64)v11[2] << 8) | v11[3];
  v14 = v12 + 4;
  stream->pos = v12 + 4;
  v15 = 2;
  if ( v13 != 1954115633 )
    goto LABEL_14;
  size = stream->size;
  if ( v12 + 5 >= size )
    return 85;
  v17 = stream->read;
  if ( v17 )
  {
    v18 = v55;
    if ( v17(stream, v12 + 4, v55, 2u) == 2 )
    {
      v14 = stream->pos;
      v19 = stream->read;
      goto LABEL_21;
    }
    return 85;
  }
  v22 = 0;
  v18 = &stream->base[v14];
  if ( !v18 )
  {
    stream->pos = v12 + 6;
    v23 = v12 + 12;
    goto LABEL_26;
  }
  v19 = 0;
LABEL_21:
  v22 = (*v18 << 8) | (unsigned int)v18[1];
  stream->pos = v14 + 2;
  v23 = v14 + 8;
  if ( v19 )
  {
    v21 = 85;
    if ( (__int64)v19(stream, v23, 0, 0) )
      return v21;
    goto LABEL_27;
  }
  size = stream->size;
LABEL_26:
  v21 = 85;
  if ( size < v23 )
    return v21;
LABEL_27:
  stream->pos = v23;
  v21 = 142;
  if ( (_DWORD)v22 )
  {
    v58 = v22;
    v54 = -1;
    v53 = 0;
    v24 = 0;
    while ( 1 )
    {
      v25 = stream->size;
      if ( v23 + 3 >= v25 )
        return 85;
      v26 = stream->read;
      if ( v26 )
        break;
      v28 = &stream->base[v23];
      if ( v28 )
      {
        v27 = 0;
        goto LABEL_35;
      }
      stream->pos = v23 + 4;
      v29 = v23 + 8;
      v56 = 0;
      if ( v25 < v23 + 8 )
        return 85;
LABEL_41:
      stream->pos = v29;
      if ( v23 + 11 >= v25 )
        return 85;
      v30 = stream->read;
      if ( v30 )
      {
        if ( v30(stream, v29, v51, 4u) != 4 )
          return 85;
        v25 = stream->size;
        v29 = stream->pos;
        v31 = v51;
LABEL_46:
        v32 = ((unsigned __int64)*v31 << 24)
            | ((unsigned __int64)v31[1] << 16)
            | ((unsigned __int64)v31[2] << 8)
            | v31[3];
        goto LABEL_47;
      }
      v31 = &stream->base[v29];
      if ( v31 )
        goto LABEL_46;
      v32 = 0;
LABEL_47:
      v33 = v29 + 4;
      stream->pos = v29 + 4;
      if ( v29 + 7 >= v25 )
        return 85;
      v34 = stream->read;
      if ( v34 )
      {
        if ( v34(stream, v33, v51, 4u) != 4 )
          return 85;
        v33 = stream->pos;
        v35 = v51;
LABEL_52:
        v36 = ((unsigned __int64)*v35 << 24)
            | ((unsigned __int64)v35[1] << 16)
            | ((unsigned __int64)v35[2] << 8)
            | v35[3];
        goto LABEL_53;
      }
      v35 = &stream->base[v33];
      if ( v35 )
        goto LABEL_52;
      v36 = 0;
LABEL_53:
      v23 = v33 + 4;
      stream->pos = v23;
      v37 = v56;
      if ( v56 == 1415139377 )
      {
        v32 += 24LL;
        v36 -= 24LL;
        v37 = 0;
        goto LABEL_57;
      }
      if ( v56 == 1128875040 )
      {
        v32 += 22LL;
        v36 -= 22LL;
        LOBYTE(v37) = 1;
LABEL_57:
        v53 = v37;
        if ( v6 < 0 )
          goto LABEL_67;
        ++v54;
      }
      if ( v6 >= 0 && v54 == v6 )
      {
LABEL_67:
        v39 = v36;
        v40 = v52 + v32;
        v41 = stream->read;
        v21 = 0;
        if ( v41 )
        {
          if ( (__int64)v41(stream, v40, 0, 0) )
            return v21;
        }
        else if ( stream->size < v40 )
        {
          return v21;
        }
        stream->pos = v40;
        if ( (__int64)v39 <= 0 )
        {
          v21 = 6;
          if ( v39 )
            return v21;
          v43 = 0;
          v44 = v40;
        }
        else
        {
          v42 = (unsigned __int8 *)((__int64 (__fastcall *)(FT_Memory))memory->alloc)(memory);
          if ( !v42 )
            return 64;
          v43 = v42;
          memset(v42, 0, v39);
          v44 = stream->pos;
        }
        v45 = stream->size;
        v46 = v45 <= v44;
        v47 = v45 - v44;
        if ( v46 )
          goto LABEL_84;
        v48 = v44;
        v49 = stream->read;
        if ( v49 )
        {
          v47 = v49(stream, v48, v43, v39);
        }
        else
        {
          if ( v47 > v39 )
            v47 = v39;
          memcpy(v43, &stream->base[v48], v47);
        }
        stream->pos = v47 + v48;
        if ( v47 < v39 )
        {
LABEL_84:
          v21 = 85;
          if ( v43 )
            memory->free(memory, v43);
          return v21;
        }
        v50 = "cid";
        if ( !(_BYTE)v53 )
          v50 = "type1";
        v15 = open_face_from_buffer(v59, v43, v39, v6 & (v6 >> 63), v50, v60);
        v21 = v15;
        if ( (_BYTE)v15 != 2 )
          return v21;
        goto LABEL_14;
      }
      if ( ++v24 >= (unsigned int)v58 )
        return v21;
    }
    if ( v26(stream, v23, v51, 4u) != 4 )
      return 85;
    v23 = stream->pos;
    v27 = stream->read;
    v28 = v51;
LABEL_35:
    v56 = ((unsigned __int64)*v28 << 24) | ((unsigned __int64)v28[1] << 16) | ((unsigned __int64)v28[2] << 8) | v28[3];
    stream->pos = v23 + 4;
    v29 = v23 + 8;
    if ( v27 )
    {
      if ( (__int64)v27(stream, v29, 0, 0) )
        return 85;
      v25 = stream->size;
    }
    else
    {
      v25 = stream->size;
      if ( v25 < v29 )
        return 85;
    }
    goto LABEL_41;
  }
  return v21;
}


// Address: 0x27d5590 | Name: FT_New_Size
FT_Error __fastcall FT_New_Size(FT_Face face, FT_Size *asize)
{
  FT_Error v2; // ebp
  FT_Memory memory; // r14
  FT_Driver_Class clazz; // rax
  signed __int64 size_object_size; // r13
  FT_Driver_Class v6; // rbp
  FT_SizeRec_ *v7; // rax
  FT_SizeRec_ *v8; // r12
  __int64 v9; // rax
  FT_ListNodeRec_ *v10; // r13
  __int64 (__fastcall *init_size)(FT_SizeRec_ *); // rax
  FT_Error v12; // eax
  FT_ListNode tail; // rcx
  FT_ListRec *p_next; // rdx

  if ( !face )
    return 35;
  v2 = 6;
  if ( asize )
  {
    if ( face->driver )
    {
      *asize = 0;
      memory = face->memory;
      clazz = face->driver->clazz;
      size_object_size = clazz->size_object_size;
      if ( size_object_size <= 0 )
      {
        if ( size_object_size )
          return v2;
        v6 = face->driver->clazz;
        v8 = 0;
      }
      else
      {
        v6 = face->driver->clazz;
        v7 = (FT_SizeRec_ *)memory->alloc(face->memory, clazz->size_object_size);
        if ( !v7 )
          return 64;
        v8 = v7;
        memset(v7, 0, size_object_size);
      }
      v9 = (__int64)memory->alloc(memory, 24);
      if ( v9 )
      {
        v10 = (FT_ListNodeRec_ *)v9;
        *(_OWORD *)v9 = 0;
        *(_QWORD *)(v9 + 16) = 0;
        v8->face = face;
        v8->internal = 0;
        init_size = (__int64 (__fastcall *)(FT_SizeRec_ *))v6->init_size;
        if ( init_size )
        {
          v12 = init_size(v8);
          if ( v12 )
          {
            v2 = v12;
            memory->free(memory, v10);
LABEL_17:
            memory->free(memory, v8);
            return v2;
          }
        }
        *asize = v8;
        v10->data = v8;
        tail = face->sizes_list.tail;
        p_next = (FT_ListRec *)&tail->next;
        if ( !tail )
          p_next = &face->sizes_list;
        v10->next = 0;
        v10->prev = tail;
        p_next->head = v10;
        face->sizes_list.tail = v10;
        return 0;
      }
      else
      {
        v2 = 64;
        if ( v8 )
          goto LABEL_17;
      }
    }
    else
    {
      return 34;
    }
  }
  return v2;
}


// Address: 0x27d56e0 | Name: FT_Done_Face
FT_Error __fastcall FT_Done_Face(FT_Face face)
{
  FT_Driver driver; // r14
  FT_Face_Internal internal; // rax
  int refcount; // ecx
  FT_Error v5; // ebp
  FT_ListNode head; // rsi
  FT_Memory memory; // r15
  FT_ListNodeRec_ *prev; // rcx
  FT_ListNodeRec_ *next; // rdx
  FT_ListRec *p_next; // rdi
  FT_ListNode *p_tail; // rax

  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 35;
  internal = face->internal;
  refcount = internal->refcount;
  internal->refcount = refcount - 1;
  v5 = 0;
  if ( refcount > 1 )
    return v5;
  head = driver->faces_list.head;
  if ( !head )
    return 35;
  memory = driver->root.memory;
  while ( head->data != face )
  {
    head = head->next;
    if ( !head )
      return 35;
  }
  prev = head->prev;
  next = head->next;
  p_next = (FT_ListRec *)&head->prev->next;
  if ( !head->prev )
    p_next = &driver->faces_list;
  p_next->head = next;
  p_tail = &driver->faces_list.tail;
  if ( next )
    p_tail = &next->prev;
  *p_tail = prev;
  ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  destroy_face(memory, face, driver);
  return v5;
}


// Address: 0x27d5790 | Name: destroy_face
void __fastcall destroy_face(FT_Memory memory, FT_Face face, FT_Driver driver)
{
  FT_Driver_Class clazz; // r13
  FT_Generic_Finalizer finalizer; // rax
  FT_GlyphSlotRec_ *glyph; // rdi
  FT_ListNode head; // r13
  FT_ListNodeRec_ *next; // rbp
  FT_SizeRec_ *data; // rbx
  void (__fastcall *v11)(void *); // rax
  FT_Size_DoneFunc done_size; // rax
  FT_Generic_Finalizer v13; // rax
  __int64 v14; // rbp
  FT_CharMap v15; // rbx
  FT_Memory v16; // r15
  void (__fastcall *face_flags)(FT_CharMap); // rax
  void (__fastcall *done_face)(FT_Face); // rax
  FT_Stream stream; // rbx
  FT_Long v20; // rbp
  void (__fastcall *close)(FT_Stream); // rax
  FT_Memory v22; // r15
  FT_Driver_ClassRec_ *v23; // [rsp+10h] [rbp-38h]

  clazz = driver->clazz;
  finalizer = face->autohint.finalizer;
  if ( finalizer )
    finalizer(face->autohint.data);
  while ( 1 )
  {
    glyph = face->glyph;
    if ( !glyph )
      break;
    FT_Done_GlyphSlot(glyph);
  }
  if ( memory )
  {
    v23 = clazz;
    head = face->sizes_list.head;
    if ( head )
    {
      do
      {
        next = head->next;
        data = (FT_SizeRec_ *)head->data;
        v11 = data->generic.finalizer;
        if ( v11 )
          v11(head->data);
        done_size = driver->clazz->done_size;
        if ( done_size )
          done_size(data);
        if ( data->internal )
          ((void (__fastcall *)(FT_Memory))memory->free)(memory);
        data->internal = 0;
        memory->free(memory, data);
        memory->free(memory, head);
        head = next;
      }
      while ( next );
    }
    face->sizes_list = 0;
    clazz = v23;
  }
  face->size = 0;
  v13 = face->Freetype_Internal_generic.finalizer;
  if ( v13 )
    v13(face);
  if ( face->num_charmaps > 0 )
  {
    v14 = 0;
    do
    {
      v15 = face->charmaps[v14];
      v16 = v15->face->memory;
      face_flags = (void (__fastcall *)(FT_CharMap))v15[1].face->face_flags;
      if ( face_flags )
        face_flags(face->charmaps[v14]);
      v16->free(v16, v15);
      face->charmaps[v14++] = 0;
    }
    while ( v14 < face->num_charmaps );
  }
  if ( face->charmaps )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  face->charmaps = 0;
  face->num_charmaps = 0;
  done_face = clazz->done_face;
  if ( done_face )
    done_face(face);
  stream = face->stream;
  if ( stream )
  {
    v20 = face->face_flags;
    close = stream->close;
    v22 = stream->memory;
    if ( close )
      close(face->stream);
    if ( (v20 & 0x400) == 0 )
      v22->free(v22, stream);
  }
  face->stream = 0;
  if ( face->internal )
  {
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    face->internal = 0;
  }
  memory->free(memory, face);
}


// Address: 0x27d59b0 | Name: FT_Attach_File
FT_Error __fastcall FT_Attach_File(FT_Face face, const char *filepathname)
{
  FT_Driver driver; // r13
  _QWORD *p_memory; // rax
  __int64 v4; // r14
  __int64 v5; // rax
  _QWORD *v6; // r15
  FT_Error v7; // eax
  FT_Error v8; // r12d
  __int64 (__fastcall *attach_file)(_QWORD, _QWORD); // rcx
  void (__fastcall *v10)(_QWORD *); // rax

  if ( !filepathname )
    return 6;
  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 34;
  p_memory = &driver->root.library->memory;
  if ( !p_memory )
    return 33;
  v4 = *p_memory;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*p_memory + 8LL))(*p_memory, 80);
  if ( !v5 )
    return 64;
  v6 = (_QWORD *)v5;
  *(_OWORD *)(v5 + 48) = 0;
  *(_OWORD *)(v5 + 64) = 0;
  *(_OWORD *)(v5 + 32) = 0;
  *(_OWORD *)(v5 + 16) = 0;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 56) = v4;
  v7 = FT_Stream_Open((FT_Stream)v5, filepathname);
  v6[4] = filepathname;
  if ( v7 )
  {
    v8 = v7;
  }
  else
  {
    v6[7] = v4;
    attach_file = (__int64 (__fastcall *)(_QWORD, _QWORD))driver->clazz->attach_file;
    if ( attach_file )
    {
      v8 = attach_file(face, v6);
      v4 = v6[7];
    }
    else
    {
      v8 = 7;
    }
    v10 = (void (__fastcall *)(_QWORD *))v6[6];
    if ( v10 )
      v10(v6);
  }
  (*(void (__fastcall **)(__int64, _QWORD *))(v4 + 16))(v4, v6);
  return v8;
}


// Address: 0x27d5ab0 | Name: FT_Attach_Stream
FT_Error __fastcall FT_Attach_Stream(FT_Face face, FT_Open_Args *parameters)
{
  FT_Driver driver; // rbp
  FT_Error v3; // r12d
  __int64 (__fastcall *attach_file)(FT_Face, FT_Stream); // rcx
  FT_Stream v5; // r14
  FT_UInt v6; // ebx
  void (__fastcall *close)(FT_Stream); // rax
  FT_Memory memory; // r15
  FT_Stream astream; // [rsp+8h] [rbp-30h] BYREF

  if ( !face )
    return 35;
  driver = face->driver;
  if ( !driver )
    return 34;
  v3 = FT_Stream_New(driver->root.library, parameters, &astream);
  if ( !v3 )
  {
    attach_file = (__int64 (__fastcall *)(FT_Face, FT_Stream))driver->clazz->attach_file;
    v5 = astream;
    if ( attach_file )
    {
      v3 = attach_file(face, astream);
      if ( parameters->stream )
        goto LABEL_6;
    }
    else
    {
      v3 = 7;
      if ( parameters->stream )
      {
LABEL_6:
        v6 = (parameters->flags >> 1) & 1;
        if ( !v5 )
          return v3;
LABEL_12:
        close = v5->close;
        memory = v5->memory;
        if ( close )
          close(v5);
        if ( !v6 )
          memory->free(memory, v5);
        return v3;
      }
    }
    v6 = 0;
    if ( !v5 )
      return v3;
    goto LABEL_12;
  }
  return v3;
}


// Address: 0x27d5b80 | Name: FT_Reference_Face
FT_Error __fastcall FT_Reference_Face(FT_Face face)
{
  if ( !face )
    return 35;
  ++face->internal->refcount;
  return 0;
}


// Address: 0x27d5c00 | Name: FT_Done_Size
FT_Error __fastcall FT_Done_Size(FT_Size size)
{
  FT_Error result; // eax
  FT_Face face; // r12
  FT_Driver driver; // r15
  FT_ListNode head; // rsi
  FT_Memory memory; // r14
  FT_ListNodeRec_ *prev; // rax
  FT_ListNodeRec_ *next; // rdx
  FT_ListRec *p_next; // rdi
  FT_ListNode *p_tail; // rcx
  FT_ListNode v11; // rax
  FT_Generic_Finalizer finalizer; // rax
  void (__fastcall *done_size)(FT_Size); // rax

  result = 36;
  if ( size )
  {
    face = size->face;
    if ( size->face )
    {
      driver = face->driver;
      if ( driver )
      {
        head = face->sizes_list.head;
        if ( head )
        {
          memory = driver->root.memory;
          while ( head->data != size )
          {
            head = head->next;
            if ( !head )
              return result;
          }
          prev = head->prev;
          next = head->next;
          p_next = (FT_ListRec *)&head->prev->next;
          if ( !head->prev )
            p_next = &face->sizes_list;
          p_next->head = next;
          p_tail = &face->sizes_list.tail;
          if ( next )
            p_tail = &next->prev;
          *p_tail = prev;
          ((void (__fastcall *)(FT_Memory))memory->free)(memory);
          if ( face->size == size )
          {
            face->size = 0;
            v11 = face->sizes_list.head;
            if ( v11 )
              face->size = (FT_Size)v11->data;
          }
          finalizer = size->generic.finalizer;
          if ( finalizer )
            finalizer(size);
          done_size = driver->clazz->done_size;
          if ( done_size )
            done_size(size);
          if ( size->internal )
            ((void (__fastcall *)(FT_Memory))memory->free)(memory);
          size->internal = 0;
          memory->free(memory, size);
          return 0;
        }
      }
      else
      {
        return 34;
      }
    }
    else
    {
      return 35;
    }
  }
  return result;
}


// Address: 0x27d5d30 | Name: FT_Match_Size
FT_Error __fastcall FT_Match_Size(FT_Face face, FT_Size_Request req, FT_Bool ignore_width, FT_ULong *size_index)
{
  FT_Error result; // eax
  FT_Long width; // r10
  __int64 v7; // r9
  __int64 vertResolution; // rax
  FT_Long height; // rsi
  __int64 v10; // rdx
  __int64 v11; // r11
  __int64 num_fixed_sizes; // r10
  __int64 v13; // r9
  __int64 v14; // r11
  FT_Pos *p_y_ppem; // rdx
  signed __int64 v16; // rdi

  result = 35;
  if ( (face->face_flags & 2) != 0 )
  {
    result = 7;
    if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
    {
      width = req->width;
      v7 = width;
      if ( req->horiResolution )
        v7 = (width * req->horiResolution + 36) / 72;
      vertResolution = req->vertResolution;
      height = req->height;
      v10 = height;
      if ( vertResolution )
        v10 = (height * vertResolution + 36) / 72;
      v11 = v10;
      if ( !height )
        v11 = v7;
      if ( !width )
      {
        v7 = v11;
        v11 = v10;
      }
      num_fixed_sizes = face->num_fixed_sizes;
      result = 23;
      if ( num_fixed_sizes > 0 )
      {
        v13 = v7 + 32;
        v14 = v11 + 32;
        p_y_ppem = &face->available_sizes->y_ppem;
        v16 = 0;
        while ( (v14 ^ (unsigned __int64)(*p_y_ppem + 32)) > 0x3F
             || !ignore_width && (v13 ^ (unsigned __int64)(*(p_y_ppem - 1) + 32)) > 0x3F )
        {
          ++v16;
          p_y_ppem += 4;
          if ( v16 >= num_fixed_sizes )
            return result;
        }
        result = 0;
        if ( size_index )
          *size_index = v16;
      }
    }
  }
  return result;
}


// Address: 0x27d5e40 | Name: ft_synthesize_vertical_metrics
void __fastcall ft_synthesize_vertical_metrics(FT_Glyph_Metrics *metrics, FT_Pos advance)
{
  FT_Pos height; // rcx
  FT_Pos horiBearingY; // rax
  FT_Pos v4; // rdx

  height = metrics->height;
  horiBearingY = metrics->horiBearingY;
  v4 = height - horiBearingY;
  if ( height < horiBearingY )
    height = metrics->horiBearingY;
  if ( horiBearingY >= 0 )
    height = v4;
  if ( !advance )
    advance = 12 * height / 10;
  metrics->vertBearingX = metrics->horiBearingX - metrics->horiAdvance / 2;
  metrics->vertBearingY = (advance - height) / 2;
  metrics->vertAdvance = advance;
}


// Address: 0x27d5ec0 | Name: FT_Select_Metrics
void __fastcall FT_Select_Metrics(FT_Face face, FT_ULong strike_index)
{
  FT_Bitmap_Size *available_sizes; // rax
  FT_Size size; // r9
  FT_ULong v4; // rsi
  __int64 x_ppem; // rcx
  unsigned __int64 y_ppem; // r8
  unsigned __int64 units_per_EM; // r11
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rtt
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  FT_Fixed v15; // rcx
  __int128 v16; // rax
  __int128 v17; // rax

  available_sizes = face->available_sizes;
  size = face->size;
  v4 = strike_index;
  x_ppem = available_sizes[v4].x_ppem;
  size->metrics.x_ppem = (unsigned int)(x_ppem + 32) >> 6;
  y_ppem = available_sizes[v4].y_ppem;
  size->metrics.y_ppem = (unsigned int)(y_ppem + 32) >> 6;
  if ( (face->face_flags & 1) != 0 )
  {
    units_per_EM = face->units_per_EM;
    if ( face->units_per_EM )
    {
      v8 = -x_ppem;
      if ( -x_ppem < 1 )
        v8 = x_ppem;
      v10 = (units_per_EM >> 1) | (v8 << 16);
      v9 = v10 / units_per_EM;
      v11 = -(__int64)(v10 / units_per_EM);
      if ( x_ppem >= 0 )
        v11 = v9;
      v12 = -(__int64)y_ppem;
      if ( -(__int64)y_ppem < 1 )
        v12 = y_ppem;
      v13 = y_ppem >> 63;
      v14 = ((units_per_EM >> 1) | (v12 << 16)) / units_per_EM;
    }
    else
    {
      v14 = 0x7FFFFFFF;
      v11 = -2147483647;
      if ( x_ppem >= 0 )
        v11 = 0x7FFFFFFF;
      v13 = y_ppem >> 63;
    }
    size->metrics.x_scale = v11;
    v15 = -v14;
    if ( !(_BYTE)v13 )
      v15 = v14;
    size->metrics.y_scale = v15;
    v16 = (int)v15 * (__int64)face->ascender;
    size->metrics.ascender = ((int)((unsigned __int64)(*((_QWORD *)&v16 + 1) + v16 + 0x8000) >> 16) + 63LL)
                           & 0xFFFFFFFFFFFFFFC0LL;
    v17 = (int)v15 * (__int64)face->descender;
    size->metrics.descender = (int)((unsigned __int64)(*((_QWORD *)&v17 + 1) + v17 + 0x8000) >> 16)
                            & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.height = ((int)((unsigned __int64)((((int)v15 * (__int64)face->height) >> 63)
                                                   + (int)v15 * (__int64)face->height
                                                   + 0x8000) >> 16)
                          + 32LL)
                         & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.max_advance = ((int)((unsigned __int64)(face->max_advance_width * (__int64)(int)v11
                                                        + ((face->max_advance_width * (__int64)(int)v11) >> 63)
                                                        + 0x8000) >> 16)
                               + 32LL)
                              & 0xFFFFFFFFFFFFFFC0LL;
  }
  else
  {
    *(_OWORD *)&size->metrics.x_scale = xmmword_3EB130;
    size->metrics.ascender = y_ppem;
    size->metrics.descender = 0;
    size->metrics.height = (__int64)available_sizes[v4].height << 6;
    size->metrics.max_advance = x_ppem;
  }
}


// Address: 0x27d6060 | Name: FT_Request_Metrics
void __fastcall FT_Request_Metrics(FT_Face face, FT_Size_Request req)
{
  FT_Size size; // r8
  FT_Size_Request_Type type; // r9d
  unsigned __int64 units_per_EM; // r11
  unsigned __int64 v5; // r10
  __int64 max_advance_width; // rax
  __int64 v7; // rcx
  FT_Long v8; // rbx
  __int64 v9; // rcx
  __int64 vertResolution; // rax
  FT_Long v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  FT_Long height; // rbx
  __int64 v17; // rax
  FT_Long width; // r14
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rdx

  size = face->size;
  if ( (face->face_flags & 1) == 0 )
  {
    *(_OWORD *)&size->metrics.descender = 0;
    *(_OWORD *)&size->metrics.y_scale = 0;
    *(_OWORD *)&size->metrics.x_ppem = 0;
    size->metrics.max_advance = 0;
    *(_OWORD *)&size->metrics.x_scale = xmmword_3EB130;
    return;
  }
  type = req->type;
  switch ( req->type )
  {
    case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL:
      units_per_EM = face->units_per_EM;
      v5 = units_per_EM;
      goto LABEL_13;
    case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM:
      max_advance_width = face->ascender - (__int64)face->descender;
      v7 = max_advance_width;
      goto LABEL_9;
    case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_BBOX:
      max_advance_width = face->bbox.xMax - face->bbox.xMin;
      v7 = face->bbox.yMax - face->bbox.yMin;
      goto LABEL_9;
    case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_CELL:
      max_advance_width = face->max_advance_width;
      v7 = face->ascender - (__int64)face->descender;
LABEL_9:
      units_per_EM = -max_advance_width;
      if ( -max_advance_width < 1 )
        units_per_EM = max_advance_width;
      v5 = -v7;
      if ( -v7 < 1 )
        v5 = v7;
      goto LABEL_13;
    case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_SCALES:
      width = req->width;
      size->metrics.x_scale = width;
      height = req->height;
      size->metrics.y_scale = height;
      if ( !width )
        goto LABEL_49;
      if ( !height )
        goto LABEL_48;
      goto LABEL_56;
    default:
      units_per_EM = 0;
      v5 = 0;
LABEL_13:
      v8 = req->width;
      v9 = v8;
      if ( req->horiResolution )
        v9 = (v8 * req->horiResolution + 36) / 72;
      vertResolution = req->vertResolution;
      v11 = req->height;
      v12 = v11;
      if ( vertResolution )
        v12 = (v11 * vertResolution + 36) / 72;
      if ( v8 )
      {
        if ( units_per_EM )
        {
          v13 = -v9;
          if ( -v9 < 1 )
            v13 = v9;
          v14 = ((v13 << 16) + (units_per_EM >> 1)) / units_per_EM;
        }
        else
        {
          v14 = 0x7FFFFFFF;
        }
        width = -v14;
        if ( v9 >= 0 )
          width = v14;
        size->metrics.x_scale = width;
        if ( !v11 )
        {
          size->metrics.y_scale = width;
          if ( units_per_EM )
          {
            v21 = -v9;
            if ( -v9 < 1 )
              v21 = v9;
            v22 = (v5 * v21 + (units_per_EM >> 1)) / units_per_EM;
          }
          else
          {
            v22 = 0x7FFFFFFF;
          }
          v12 = -v22;
          if ( v9 >= 0 )
            LODWORD(v12) = v22;
          LODWORD(height) = width;
          if ( type )
            goto LABEL_56;
          goto LABEL_61;
        }
        if ( v5 )
        {
          v19 = -v12;
          if ( -v12 < 1 )
            v19 = v12;
          v20 = ((v19 << 16) + (v5 >> 1)) / v5;
        }
        else
        {
          v20 = 0x7FFFFFFF;
        }
        height = -v20;
        if ( v12 >= 0 )
          height = v20;
        size->metrics.y_scale = height;
        if ( type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_CELL )
        {
          if ( height <= width )
          {
LABEL_49:
            size->metrics.x_scale = height;
            LODWORD(width) = height;
          }
          else
          {
LABEL_48:
            size->metrics.y_scale = width;
            LODWORD(height) = width;
          }
          goto LABEL_56;
        }
      }
      else
      {
        if ( v5 )
        {
          v15 = -v12;
          if ( -v12 < 1 )
            v15 = v12;
          height = -(__int64)(((v5 >> 1) + (v15 << 16)) / v5);
          if ( v12 >= 0 )
            height = ((v5 >> 1) + (v15 << 16)) / v5;
          v17 = ((v5 >> 1) + units_per_EM * v15) / v5;
        }
        else
        {
          v17 = 0x7FFFFFFF;
          height = -2147483647;
          if ( v12 >= 0 )
            height = 0x7FFFFFFF;
        }
        v9 = -v17;
        size->metrics.y_scale = height;
        size->metrics.x_scale = height;
        if ( v12 >= 0 )
          LODWORD(v9) = v17;
        LODWORD(width) = height;
      }
      if ( type )
      {
LABEL_56:
        v23 = face->units_per_EM;
        v24 = (int)width;
        LODWORD(v9) = (unsigned __int64)(((v23 * (int)width) >> 63) + v23 * (int)width + 0x8000) >> 16;
        v25 = (int)height;
        LODWORD(v12) = (unsigned __int64)((((int)height * v23) >> 63) + (int)height * v23 + 0x8000) >> 16;
        goto LABEL_62;
      }
LABEL_61:
      v25 = (int)height;
      v24 = (int)width;
LABEL_62:
      size->metrics.x_ppem = (unsigned int)(v9 + 32) >> 6;
      size->metrics.y_ppem = (unsigned int)(v12 + 32) >> 6;
      size->metrics.ascender = ((int)((unsigned __int64)(((v25 * face->ascender) >> 63) + v25 * face->ascender + 0x8000) >> 16)
                              + 63LL)
                             & 0xFFFFFFFFFFFFFFC0LL;
      size->metrics.descender = (int)((unsigned __int64)(((v25 * face->descender) >> 63) + v25 * face->descender + 0x8000) >> 16)
                              & 0xFFFFFFFFFFFFFFC0LL;
      size->metrics.height = ((int)((unsigned __int64)(((v25 * face->height) >> 63) + v25 * face->height + 0x8000) >> 16)
                            + 32LL)
                           & 0xFFFFFFFFFFFFFFC0LL;
      size->metrics.max_advance = ((int)((unsigned __int64)(((v24 * face->max_advance_width) >> 63)
                                                          + v24 * face->max_advance_width
                                                          + 0x8000) >> 16)
                                 + 32LL)
                                & 0xFFFFFFFFFFFFFFC0LL;
      return;
  }
}


// Address: 0x27d6430 | Name: FT_Select_Size
FT_Error __fastcall FT_Select_Size(FT_Face face, FT_Int strike_index)
{
  FT_Error result; // eax
  FT_Size_SelectFunc select_size; // rax

  result = 35;
  if ( face )
  {
    if ( (face->face_flags & 2) != 0 )
    {
      result = 6;
      if ( strike_index >= 0 && face->num_fixed_sizes > strike_index )
      {
        select_size = face->driver->clazz->select_size;
        if ( select_size )
        {
          return select_size(face->size, strike_index);
        }
        else
        {
          FT_Select_Metrics(face, strike_index);
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x27d6490 | Name: FT_Request_Size
FT_Error __fastcall FT_Request_Size(FT_Face face, FT_Size_Request req)
{
  FT_Long width; // rcx
  FT_Long height; // r10
  FT_Error result; // eax
  FT_Driver_Class clazz; // r9
  FT_Error (__fastcall *request_size)(FT_Size); // rax
  FT_Long v7; // r8
  FT_Long v8; // rdx
  bool v9; // zf
  FT_Long v10; // r10
  __int64 num_fixed_sizes; // r11
  FT_Long v12; // r8
  FT_Long v13; // r10
  FT_Pos *p_y_ppem; // rdx
  signed __int64 v15; // rsi

  if ( !face )
    return 35;
  if ( !req )
    return 6;
  width = req->width;
  if ( width < 0 )
    return 6;
  height = req->height;
  if ( height < 0 )
    return 6;
  if ( req->type > (unsigned int)FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_SCALES )
    return 6;
  clazz = face->driver->clazz;
  request_size = (FT_Error (__fastcall *)(FT_Size))clazz->request_size;
  if ( request_size )
    return request_size(face->size);
  if ( (face->face_flags & 3) != 2 )
  {
    FT_Request_Metrics(face, req);
    return 0;
  }
  result = 7;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
  {
    v7 = req->width;
    if ( req->horiResolution )
      v7 = (width * req->horiResolution + 36) / 72;
    v8 = req->height;
    if ( req->vertResolution )
      v8 = (height * req->vertResolution + 36) / 72;
    v9 = height == 0;
    v10 = v8;
    if ( v9 )
      v10 = v7;
    if ( !width )
    {
      v7 = v10;
      v10 = v8;
    }
    num_fixed_sizes = face->num_fixed_sizes;
    result = 23;
    if ( num_fixed_sizes > 0 )
    {
      v12 = v7 + 32;
      v13 = v10 + 32;
      p_y_ppem = &face->available_sizes->y_ppem;
      v15 = 0;
      while ( (v13 ^ (unsigned __int64)(*p_y_ppem + 32)) > 0x3F
           || (v12 ^ (unsigned __int64)(*(p_y_ppem - 1) + 32)) >= 0x40 )
      {
        ++v15;
        p_y_ppem += 4;
        if ( v15 >= num_fixed_sizes )
          return result;
      }
      result = 6;
      if ( (int)v15 >= 0 && (int)num_fixed_sizes > (int)v15 )
      {
        request_size = (FT_Error (__fastcall *)(FT_Size))clazz->select_size;
        if ( request_size )
          return request_size(face->size);
        FT_Select_Metrics(face, v15);
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x27d6610 | Name: FT_Set_Char_Size
FT_Error __fastcall FT_Set_Char_Size(
        FT_Face face,
        FT_F26Dot6 char_width,
        FT_F26Dot6 char_height,
        FT_UInt horz_resolution,
        FT_UInt vert_resolution)
{
  FT_F26Dot6 v5; // rax
  FT_UInt v6; // edx
  FT_Size_RequestRec_ req; // [rsp+8h] [rbp-20h] BYREF

  v5 = char_height;
  if ( !char_height )
    v5 = char_width;
  if ( !char_width )
  {
    char_width = char_height;
    v5 = char_height;
  }
  v6 = vert_resolution;
  if ( !vert_resolution )
    v6 = horz_resolution;
  if ( !horz_resolution )
  {
    horz_resolution = vert_resolution;
    v6 = vert_resolution;
  }
  if ( char_width <= 63 )
    char_width = 64;
  if ( v5 <= 63 )
    v5 = 64;
  if ( !horz_resolution )
  {
    horz_resolution = 72;
    v6 = 72;
  }
  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL;
  req.width = char_width;
  req.height = v5;
  req.horiResolution = horz_resolution;
  req.vertResolution = v6;
  return FT_Request_Size(face, &req);
}


// Address: 0x27d6690 | Name: FT_Set_Pixel_Sizes
FT_Error __fastcall FT_Set_Pixel_Sizes(FT_Face face, FT_UInt pixel_width, FT_UInt pixel_height)
{
  FT_UInt v3; // eax
  FT_Size_RequestRec_ req; // [rsp+8h] [rbp-20h] BYREF

  v3 = pixel_height;
  if ( !pixel_height )
    v3 = pixel_width;
  if ( !pixel_width )
  {
    pixel_width = pixel_height;
    v3 = pixel_height;
  }
  if ( !pixel_width )
    pixel_width = 1;
  if ( !v3 )
    v3 = 1;
  if ( pixel_width >= 0xFFFF )
    pixel_width = 0xFFFF;
  if ( v3 >= 0xFFFF )
    v3 = 0xFFFF;
  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL;
  req.width = pixel_width << 6;
  req.height = v3 << 6;
  *(_QWORD *)&req.horiResolution = 0;
  return FT_Request_Size(face, &req);
}


// Address: 0x27d6700 | Name: FT_Get_Kerning
FT_Error __fastcall FT_Get_Kerning(
        FT_Face face,
        FT_UInt left_glyph,
        FT_UInt right_glyph,
        FT_UInt kern_mode,
        FT_Vector *akerning)
{
  FT_Driver driver; // rax
  __int64 (__fastcall *get_kerning)(FT_Face, FT_UInt, FT_UInt, FT_Vector *); // rax
  FT_Error result; // eax
  FT_Size size; // rdi
  unsigned __int64 v11; // r9
  FT_Pos v12; // rsi
  unsigned __int64 v13; // r8
  FT_Pos v14; // rbp
  unsigned __int64 x_ppem; // rax
  __int64 v16; // r9
  FT_Pos v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 y_ppem; // rax
  __int64 v20; // r8
  FT_Pos v21; // rcx
  unsigned __int64 v22; // rcx

  if ( !face )
    return 35;
  if ( !akerning )
    return 6;
  driver = face->driver;
  *akerning = 0;
  get_kerning = (__int64 (__fastcall *)(FT_Face, FT_UInt, FT_UInt, FT_Vector *))driver->clazz->get_kerning;
  if ( !get_kerning )
    return 0;
  result = get_kerning(face, left_glyph, right_glyph, akerning);
  if ( kern_mode != 2 && !result )
  {
    size = face->size;
    v11 = SLODWORD(akerning->x) * (__int64)SLODWORD(size->metrics.x_scale)
        + ((SLODWORD(akerning->x) * (__int64)SLODWORD(size->metrics.x_scale)) >> 63)
        + 0x8000;
    v12 = (int)(v11 >> 16);
    akerning->x = v12;
    v13 = SLODWORD(akerning->y) * (__int64)SLODWORD(size->metrics.y_scale)
        + ((SLODWORD(akerning->y) * (__int64)SLODWORD(size->metrics.y_scale)) >> 63)
        + 0x8000;
    v14 = (int)(v13 >> 16);
    akerning->y = v14;
    if ( kern_mode != 1 )
    {
      x_ppem = size->metrics.x_ppem;
      if ( x_ppem <= 0x18 )
      {
        v16 = v11 << 16;
        v17 = -v12;
        if ( v16 >= 0 )
          v17 = v12;
        v18 = (x_ppem * v17 + 12) / 0x19;
        v12 = -(__int64)v18;
        if ( v16 >= 0 )
          v12 = v18;
        akerning->x = v12;
      }
      y_ppem = size->metrics.y_ppem;
      if ( y_ppem <= 0x18 )
      {
        v20 = v13 << 16;
        v21 = -v14;
        if ( v20 >= 0 )
          v21 = v14;
        v22 = (y_ppem * v21 + 12) / 0x19;
        v14 = -(__int64)v22;
        if ( v20 >= 0 )
          v14 = v22;
        akerning->y = v14;
      }
      *(__m128i *)akerning = _mm_and_si128(
                               _mm_add_epi64(
                                 _mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v14),
                                 (__m128i)xmmword_3EADD0),
                               (__m128i)xmmword_3E5E50);
    }
    return 0;
  }
  return result;
}


// Address: 0x27d68a0 | Name: FT_Get_Track_Kerning
FT_Error __fastcall FT_Get_Track_Kerning(FT_Face face, FT_Fixed point_size, FT_Int degree, FT_Fixed *akerning)
{
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Error v8; // ebx
  FT_Error (__fastcall **v10)(FT_Face, FT_Fixed, _QWORD, FT_Fixed *); // rax

  if ( !face )
    return 35;
  if ( !akerning )
    return 6;
  driver = face->driver;
  get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
  v8 = 7;
  if ( get_interface )
  {
    v10 = (FT_Error (__fastcall **)(FT_Face, FT_Fixed, _QWORD, FT_Fixed *))get_interface(driver, "kerning");
    if ( v10 )
      return (*v10)(face, point_size, (unsigned int)degree, akerning);
  }
  return v8;
}


// Address: 0x27d6920 | Name: FT_Select_Charmap
FT_Error __fastcall FT_Select_Charmap(FT_Face face, FT_Encoding encoding)
{
  FT_Error result; // eax
  FT_CharMap *charmaps; // r9
  __int64 num_charmaps; // r8
  unsigned __int64 i; // rsi
  FT_CharMapRec_ *v6; // rdx
  FT_UShort platform_id; // cx
  FT_CharMap *v8; // rcx
  __int64 v9; // rdx
  FT_CharMap *v10; // r8
  FT_CharMap *j; // rdx
  FT_CharMap v12; // rsi

  if ( !face )
    return 35;
  result = 6;
  if ( encoding )
  {
    if ( encoding == FT_Encoding_::FT_ENCODING_UNICODE )
    {
      charmaps = face->charmaps;
      result = 38;
      if ( charmaps )
      {
        num_charmaps = face->num_charmaps;
        for ( i = (unsigned __int64)&charmaps[num_charmaps - 1]; i >= (unsigned __int64)charmaps; i -= 8LL )
        {
          v6 = *(FT_CharMapRec_ **)i;
          if ( *(_DWORD *)(*(_QWORD *)i + 8LL) == 1970170211 )
          {
            platform_id = v6->platform_id;
            if ( platform_id )
            {
              if ( platform_id == 3 && v6->encoding_id == 10 )
                goto LABEL_27;
            }
            else if ( v6->encoding_id == 4 )
            {
              goto LABEL_27;
            }
          }
        }
        for ( j = &charmaps[num_charmaps - 1]; j >= charmaps; --j )
        {
          v12 = *j;
          if ( v12->encoding == FT_Encoding_::FT_ENCODING_UNICODE )
          {
            face->charmap = v12;
            return 0;
          }
        }
      }
    }
    else
    {
      v8 = face->charmaps;
      if ( v8 )
      {
        v9 = face->num_charmaps;
        if ( v9 > 0 )
        {
          v10 = &v8[v9];
          while ( 1 )
          {
            v6 = *v8;
            if ( (*v8)->encoding == encoding )
              break;
            if ( ++v8 >= v10 )
              return result;
          }
LABEL_27:
          face->charmap = v6;
          return 0;
        }
      }
      else
      {
        return 38;
      }
    }
  }
  return result;
}


// Address: 0x27d6a10 | Name: FT_Set_Charmap
FT_Error __fastcall FT_Set_Charmap(FT_Face face, FT_CharMap charmap)
{
  FT_Error result; // eax
  FT_CharMap *charmaps; // rbx
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  unsigned int (__fastcall **v7)(FT_CharMap, _QWORD *); // rax
  __int64 num_charmaps; // rcx
  FT_CharMap *v9; // rcx
  _QWORD v10[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( !face )
    return 35;
  result = 38;
  if ( charmap )
  {
    charmaps = face->charmaps;
    if ( charmaps )
    {
      if ( !charmap->face
        || (driver = charmap->face->driver,
            (get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface) == 0)
        || (v7 = (unsigned int (__fastcall **)(FT_CharMap, _QWORD *))get_interface(driver, "tt-cmaps")) == 0
        || (*v7)(charmap, v10)
        || (result = 6, v10[1] != 14) )
      {
        num_charmaps = face->num_charmaps;
        result = 6;
        if ( num_charmaps > 0 )
        {
          v9 = &charmaps[num_charmaps];
          while ( *charmaps != charmap )
          {
            if ( ++charmaps >= v9 )
              return result;
          }
          face->charmap = charmap;
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x27d6ad0 | Name: FT_Get_CMap_Format
FT_Long __fastcall FT_Get_CMap_Format(FT_CharMap charmap)
{
  FT_Long v1; // r14
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  unsigned int (__fastcall **v5)(FT_CharMap, _BYTE *); // rax
  _BYTE v7[8]; // [rsp+8h] [rbp-20h] BYREF
  FT_Long v8; // [rsp+10h] [rbp-18h]

  v1 = -1;
  if ( charmap )
  {
    if ( charmap->face )
    {
      driver = charmap->face->driver;
      get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
      if ( get_interface )
      {
        v5 = (unsigned int (__fastcall **)(FT_CharMap, _BYTE *))get_interface(driver, "tt-cmaps");
        if ( v5 )
        {
          if ( !(*v5)(charmap, v7) )
            return v8;
        }
      }
    }
  }
  return v1;
}


// Address: 0x27d6b30 | Name: FT_Get_Charmap_Index
FT_Int __fastcall FT_Get_Charmap_Index(FT_CharMap charmap)
{
  __int64 i; // rax
  FT_Face face; // rdx
  __int64 num_charmaps; // rcx
  FT_CharMap *charmaps; // rdx

  LODWORD(i) = -1;
  if ( charmap )
  {
    face = charmap->face;
    if ( charmap->face )
    {
      num_charmaps = face->num_charmaps;
      if ( num_charmaps <= 0 )
      {
        LODWORD(i) = 0;
      }
      else
      {
        charmaps = face->charmaps;
        for ( i = 0; i < num_charmaps; ++i )
        {
          if ( charmaps[i] == charmap )
            break;
        }
      }
    }
  }
  return i;
}


// Address: 0x27d6b80 | Name: FT_CMap_Done
void __fastcall FT_CMap_Done(FT_CMap cmap)
{
  FT_Face face; // r15
  __int64 num_charmaps; // rax
  FT_Memory memory; // rdi
  FT_CharMap *charmaps; // r12
  __int64 v6; // rbx
  __int64 v8; // rdx
  FT_CharMap v9; // r13
  __int64 v10; // rax
  int v11; // ecx
  FT_Int v12; // edx
  FT_CharMap v13; // rdi
  FT_Memory v14; // rbx
  FT_CMap_DoneFunc done; // rax

  if ( cmap )
  {
    face = cmap->charmap.face;
    num_charmaps = cmap->charmap.face->num_charmaps;
    if ( num_charmaps > 0 )
    {
      memory = face->memory;
      charmaps = face->charmaps;
      v6 = 1;
      while ( charmaps[v6 - 1] != (FT_CharMap)cmap )
      {
        if ( v6++ >= num_charmaps )
          return;
      }
      v8 = num_charmaps - 1;
      if ( (int)(num_charmaps | (num_charmaps - 1)) < 0 )
        goto LABEL_24;
      v9 = charmaps[num_charmaps - 1];
      if ( (_DWORD)num_charmaps == 1 )
      {
        ((void (__fastcall *)(FT_Memory, FT_CharMap *, __int64, __int64))memory->free)(memory, face->charmaps, v8, 1);
        v10 = 0;
      }
      else if ( (int)num_charmaps > 0x10000000
             || (v10 = (__int64)memory->realloc(memory, 8 * num_charmaps, 8 * v8, face->charmaps)) == 0 )
      {
LABEL_24:
        face->charmaps = charmaps;
        return;
      }
      face->charmaps = (FT_CharMap *)v10;
      v11 = face->num_charmaps;
      v12 = v11 - 1;
      if ( (int)v6 < v11 )
      {
        while ( 1 )
        {
          v13 = v9;
          if ( v12 != v6 )
            v13 = *(FT_CharMap *)(v10 + 8 * v6);
          *(_QWORD *)(v10 + 8 * v6++ - 8) = v13;
          if ( v11 <= (int)v6 )
            break;
          v10 = (__int64)face->charmaps;
        }
      }
      face->num_charmaps = v12;
      if ( (FT_CMap)face->charmap == cmap )
        face->charmap = 0;
      v14 = cmap->charmap.face->memory;
      done = cmap->clazz->done;
      if ( done )
        done(cmap);
      v14->free(v14, cmap);
    }
  }
}


// Address: 0x27d6cc0 | Name: FT_CMap_New
FT_Error __fastcall FT_CMap_New(FT_CMap_Class clazz, FT_Pointer init_data, FT_CharMap charmap, FT_CMap *acmap)
{
  FT_Error v4; // ebp
  FT_Face face; // rax
  FT_Memory memory; // rbp
  FT_ULong size; // r15
  FT_CMapRec_ *v9; // rax
  FT_CMapRec_ *v10; // r13
  FT_CMap_InitFunc init; // rax
  __int64 num_charmaps; // rbx
  __int64 v13; // r12
  FT_CharMap *charmaps; // r15
  __int64 v15; // r14
  FT_Memory v16; // rbx
  void (__fastcall *done)(FT_CMapRec_ *); // rax
  __int64 v18; // rax
  void *v20; // rax
  FT_Face v21; // [rsp+0h] [rbp-48h]
  FT_Memory v22; // [rsp+8h] [rbp-40h]
  FT_CMap *v23; // [rsp+10h] [rbp-38h]

  v4 = 6;
  if ( !clazz )
    return v4;
  if ( !charmap )
    return v4;
  face = charmap->face;
  if ( !charmap->face )
    return v4;
  memory = face->memory;
  size = clazz->size;
  if ( (__int64)clazz->size <= 0 )
  {
    v22 = face->memory;
    v4 = 6;
    v10 = 0;
    if ( size )
      goto LABEL_28;
    v21 = charmap->face;
    v23 = acmap;
  }
  else
  {
    v21 = charmap->face;
    v23 = acmap;
    v9 = (FT_CMapRec_ *)memory->alloc(memory, size);
    if ( !v9 )
    {
      v4 = 64;
      v10 = 0;
      goto LABEL_27;
    }
    v10 = v9;
    v22 = memory;
    memset(v9, 0, size);
  }
  v10->charmap = *charmap;
  v10->clazz = clazz;
  init = clazz->init;
  if ( init )
  {
    v4 = init(v10, init_data);
    if ( v4 )
      goto LABEL_20;
  }
  num_charmaps = v21->num_charmaps;
  v13 = num_charmaps + 1;
  charmaps = v21->charmaps;
  if ( (int)(num_charmaps | (num_charmaps + 1)) < 0 )
  {
    v4 = 6;
    goto LABEL_19;
  }
  if ( (_DWORD)num_charmaps == -1 )
  {
    if ( charmaps )
      v22->free(v22, v21->charmaps);
    v15 = 0;
  }
  else
  {
    v4 = 10;
    if ( (int)num_charmaps > 268435454 )
    {
LABEL_19:
      v21->charmaps = charmaps;
LABEL_20:
      v16 = v10->charmap.face->memory;
      done = v10->clazz->done;
      if ( done )
        done(v10);
      v16->free(v16, v10);
      v10 = 0;
      goto LABEL_27;
    }
    if ( (_DWORD)num_charmaps )
    {
      v15 = (__int64)v22->realloc(v22, 8 * num_charmaps, 8 * v13, v21->charmaps);
      if ( !v15 )
      {
        v4 = 64;
        goto LABEL_19;
      }
    }
    else
    {
      v20 = v22->alloc(v22, 8 * v13);
      if ( !v20 )
      {
        v4 = 64;
        charmaps = 0;
        goto LABEL_19;
      }
      v15 = (__int64)v20;
      memset(v20, 0, 8 * v13);
    }
  }
  v4 = 0;
  memset((void *)(v15 + 8 * num_charmaps), 0, 8u);
  v21->charmaps = (FT_CharMap *)v15;
  v18 = v21->num_charmaps;
  v21->num_charmaps = v18 + 1;
  *(_QWORD *)(v15 + 8 * v18) = v10;
LABEL_27:
  acmap = v23;
LABEL_28:
  if ( acmap )
    *acmap = v10;
  return v4;
}


// Address: 0x27d6ec0 | Name: FT_Get_First_Char
FT_ULong __fastcall FT_Get_First_Char(FT_Face face, FT_UInt *agindex)
{
  FT_CharMap charmap; // rdi
  FT_UInt v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rcx
  FT_Long num_glyphs; // rdx
  FT_ULong result; // rax
  FT_CharMap v9; // r12
  FT_UInt v10; // eax
  bool v11; // zf
  _DWORD v12[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( !face || (charmap = face->charmap) == 0 || !face->num_glyphs )
  {
    v4 = 0;
    result = 0;
    goto LABEL_9;
  }
  v4 = 0;
  v5 = ((__int64 (__fastcall *)(FT_CharMap, _QWORD))charmap[1].face->style_flags)(charmap, 0);
  num_glyphs = face->num_glyphs;
  if ( v5 )
  {
    v6 = v5;
    if ( v5 < (unsigned int)num_glyphs )
    {
      result = 0;
      v4 = v6;
      if ( !agindex )
        return result;
      goto LABEL_10;
    }
  }
  v9 = face->charmap;
  if ( !v9 )
  {
    result = 0;
    if ( !agindex )
      return result;
    goto LABEL_10;
  }
  result = 0;
  if ( !num_glyphs )
  {
LABEL_9:
    if ( !agindex )
      return result;
    goto LABEL_10;
  }
  v12[0] = 0;
  do
    v10 = ((__int64 (__fastcall *)(FT_CharMap, _DWORD *, FT_Long, __int64))v9[1].face->num_glyphs)(
            v9,
            v12,
            num_glyphs,
            v6);
  while ( v10 >= LODWORD(face->num_glyphs) );
  v4 = v10;
  v11 = v10 == 0;
  result = v12[0];
  if ( v11 )
    result = v4;
  if ( agindex )
LABEL_10:
    *agindex = v4;
  return result;
}


// Address: 0x27d6f80 | Name: FT_Get_Next_Char
FT_ULong __fastcall FT_Get_Next_Char(FT_Face face, FT_ULong charcode, FT_UInt *agindex)
{
  __int64 v3; // rax
  FT_CharMap charmap; // rbx
  FT_UInt v6; // eax
  FT_ULong v7; // rcx
  _DWORD v9[9]; // [rsp+0h] [rbp-24h] BYREF

  v9[0] = HIDWORD(v3);
  if ( !face || (charmap = face->charmap) == 0 || !face->num_glyphs )
  {
    v6 = 0;
    v7 = 0;
    if ( !agindex )
      return v7;
LABEL_11:
    *agindex = v6;
    return v7;
  }
  v9[0] = charcode;
  do
    v6 = ((__int64 (__fastcall *)(FT_CharMap, _DWORD *))charmap[1].face->num_glyphs)(charmap, v9);
  while ( v6 >= LODWORD(face->num_glyphs) );
  v7 = v9[0];
  if ( !v6 )
    v7 = 0;
  if ( agindex )
    goto LABEL_11;
  return v7;
}


// Address: 0x27d6ff0 | Name: FT_Face_GetCharVariantIndex
FT_UInt __fastcall FT_Face_GetCharVariantIndex(FT_Face face, FT_ULong charcode, FT_ULong variantSelector)
{
  FT_UInt v3; // ebp
  FT_CharMap charmap; // rax
  FT_CharMap *charmaps; // r12
  __int64 num_charmaps; // rax
  FT_CharMap *v8; // r14
  _WORD *v9; // r13
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, const char *); // rax
  unsigned int (__fastcall **v12)(_WORD *, _BYTE *); // rax
  _BYTE v15[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+10h] [rbp-38h]

  v3 = 0;
  if ( face )
  {
    charmap = face->charmap;
    if ( charmap )
    {
      if ( charmap->encoding == FT_Encoding_::FT_ENCODING_UNICODE )
      {
        charmaps = face->charmaps;
        if ( charmaps )
        {
          num_charmaps = face->num_charmaps;
          if ( num_charmaps > 0 )
          {
            v8 = &charmaps[num_charmaps];
            while ( 1 )
            {
              v9 = *charmaps;
              if ( !(*charmaps)->platform_id && v9[7] == 5 )
              {
                if ( *(_QWORD *)v9 )
                {
                  v10 = *(_QWORD *)(*(_QWORD *)v9 + 176LL);
                  v11 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v10 + 64LL);
                  if ( v11 )
                  {
                    v12 = (unsigned int (__fastcall **)(_WORD *, _BYTE *))v11(v10, "tt-cmaps");
                    if ( v12 )
                    {
                      if ( !(*v12)(v9, v15) && v16 == 14 )
                        break;
                    }
                  }
                }
              }
              if ( ++charmaps >= v8 )
                return v3;
            }
            if ( *charmaps )
              return ((__int64 (__fastcall *)(FT_CharMap, FT_CharMap, _QWORD, FT_ULong))(*charmaps)[1].face->family_name)(
                       *charmaps,
                       face->charmap,
                       (unsigned int)charcode,
                       variantSelector);
          }
        }
      }
    }
  }
  return v3;
}


// Address: 0x27d70f0 | Name: FT_Face_GetCharVariantIsDefault
FT_Int __fastcall FT_Face_GetCharVariantIsDefault(FT_Face face, FT_ULong charcode, FT_ULong variantSelector)
{
  FT_Int v3; // ebx
  FT_CharMap *charmaps; // r13
  __int64 num_charmaps; // rax
  unsigned int v6; // r14d
  FT_CharMap *v7; // r12
  _WORD *v8; // rbp
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, const char *); // rax
  unsigned int (__fastcall **v11)(_WORD *, _BYTE *); // rax
  _BYTE v13[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v14; // [rsp+10h] [rbp-38h]

  v3 = -1;
  if ( face )
  {
    charmaps = face->charmaps;
    if ( charmaps )
    {
      num_charmaps = face->num_charmaps;
      if ( num_charmaps > 0 )
      {
        v6 = variantSelector;
        v7 = &charmaps[num_charmaps];
        while ( 1 )
        {
          v8 = *charmaps;
          if ( !(*charmaps)->platform_id && v8[7] == 5 )
          {
            if ( *(_QWORD *)v8 )
            {
              v9 = *(_QWORD *)(*(_QWORD *)v8 + 176LL);
              v10 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v9 + 64LL);
              if ( v10 )
              {
                v11 = (unsigned int (__fastcall **)(_WORD *, _BYTE *))v10(v9, "tt-cmaps");
                if ( v11 )
                {
                  if ( !(*v11)(v8, v13) && v14 == 14 )
                    break;
                }
              }
            }
          }
          if ( ++charmaps >= v7 )
            return v3;
        }
        if ( *charmaps )
          return ((unsigned __int8 (__fastcall *)(FT_CharMap, _QWORD, _QWORD))(*charmaps)[1].face->style_name)(
                   *charmaps,
                   (unsigned int)charcode,
                   v6);
      }
    }
  }
  return v3;
}


// Address: 0x27d71e0 | Name: FT_Face_GetVariantSelectors
FT_UInt32 *__fastcall FT_Face_GetVariantSelectors(FT_Face face)
{
  FT_CharMap *charmaps; // rbp
  __int64 num_charmaps; // rax
  FT_CharMap *v4; // r12
  __int64 v5; // r14
  _WORD *v6; // rbx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, const char *); // rax
  unsigned int (__fastcall **v9)(_WORD *, _BYTE *); // rax
  _BYTE v11[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v12; // [rsp+10h] [rbp-38h]

  if ( !face )
    return 0;
  charmaps = face->charmaps;
  if ( !charmaps )
    return 0;
  num_charmaps = face->num_charmaps;
  if ( num_charmaps <= 0 )
    return 0;
  v4 = &charmaps[num_charmaps];
  v5 = 0;
  do
  {
    v6 = *charmaps;
    if ( !(*charmaps)->platform_id && v6[7] == 5 )
    {
      if ( *(_QWORD *)v6 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)v6 + 176LL);
        v8 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v7 + 64LL);
        if ( v8 )
        {
          v9 = (unsigned int (__fastcall **)(_WORD *, _BYTE *))v8(v7, "tt-cmaps");
          if ( v9 )
          {
            if ( !(*v9)(v6, v11) && v12 == 14 )
              break;
          }
        }
      }
    }
    ++charmaps;
  }
  while ( charmaps < v4 );
  if ( *charmaps )
    return (FT_UInt32 *)(*(__int64 (__fastcall **)(FT_CharMap, FT_Memory))&(*charmaps)[1].face->num_fixed_sizes)(
                          *charmaps,
                          face->memory);
  else
    return 0;
}


// Address: 0x27d72c0 | Name: FT_Face_GetVariantsOfChar
FT_UInt32 *__fastcall FT_Face_GetVariantsOfChar(FT_Face face, FT_ULong charcode)
{
  FT_CharMap *charmaps; // r13
  __int64 num_charmaps; // rax
  FT_CharMap *v5; // r12
  __int64 v6; // r15
  _WORD *v7; // rbp
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const char *); // rax
  unsigned int (__fastcall **v10)(_WORD *, _BYTE *); // rax
  _BYTE v12[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v13; // [rsp+10h] [rbp-38h]

  if ( !face )
    return 0;
  charmaps = face->charmaps;
  if ( !charmaps )
    return 0;
  num_charmaps = face->num_charmaps;
  if ( num_charmaps <= 0 )
    return 0;
  v5 = &charmaps[num_charmaps];
  v6 = 0;
  do
  {
    v7 = *charmaps;
    if ( !(*charmaps)->platform_id && v7[7] == 5 )
    {
      if ( *(_QWORD *)v7 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)v7 + 176LL);
        v9 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v8 + 64LL);
        if ( v9 )
        {
          v10 = (unsigned int (__fastcall **)(_WORD *, _BYTE *))v9(v8, "tt-cmaps");
          if ( v10 )
          {
            if ( !(*v10)(v7, v12) && v13 == 14 )
              break;
          }
        }
      }
    }
    ++charmaps;
  }
  while ( charmaps < v5 );
  if ( *charmaps )
    return (FT_UInt32 *)((__int64 (__fastcall *)(FT_CharMap, FT_Memory, _QWORD))(*charmaps)[1].face->available_sizes)(
                          *charmaps,
                          face->memory,
                          (unsigned int)charcode);
  else
    return 0;
}


// Address: 0x27d73b0 | Name: FT_Face_GetCharsOfVariant
FT_UInt32 *__fastcall FT_Face_GetCharsOfVariant(FT_Face face, FT_ULong variantSelector)
{
  FT_CharMap *charmaps; // r13
  __int64 num_charmaps; // rax
  FT_CharMap *v5; // r12
  __int64 v6; // r15
  _WORD *v7; // rbp
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const char *); // rax
  unsigned int (__fastcall **v10)(_WORD *, _BYTE *); // rax
  _BYTE v12[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v13; // [rsp+10h] [rbp-38h]

  if ( !face )
    return 0;
  charmaps = face->charmaps;
  if ( !charmaps )
    return 0;
  num_charmaps = face->num_charmaps;
  if ( num_charmaps <= 0 )
    return 0;
  v5 = &charmaps[num_charmaps];
  v6 = 0;
  do
  {
    v7 = *charmaps;
    if ( !(*charmaps)->platform_id && v7[7] == 5 )
    {
      if ( *(_QWORD *)v7 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)v7 + 176LL);
        v9 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v8 + 64LL);
        if ( v9 )
        {
          v10 = (unsigned int (__fastcall **)(_WORD *, _BYTE *))v9(v8, "tt-cmaps");
          if ( v10 )
          {
            if ( !(*v10)(v7, v12) && v13 == 14 )
              break;
          }
        }
      }
    }
    ++charmaps;
  }
  while ( charmaps < v5 );
  if ( *charmaps )
    return (FT_UInt32 *)(*(__int64 (__fastcall **)(FT_CharMap, FT_Memory, _QWORD))&(*charmaps)[1].face->num_charmaps)(
                          *charmaps,
                          face->memory,
                          (unsigned int)variantSelector);
  else
    return 0;
}


// Address: 0x27d74a0 | Name: FT_Get_Name_Index
FT_UInt __fastcall FT_Get_Name_Index(FT_Face face, FT_String *glyph_name)
{
  FT_Face_Internal internal; // rcx
  __int64 service_GLYPH_DICT; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_GLYPH_DICT; // rcx
  __int64 v8; // rdx
  FT_UInt (__fastcall *v9)(FT_Face, FT_String *); // rax

  if ( !face )
    return 0;
  if ( !glyph_name )
    return 0;
  if ( (face->face_flags & 0x200) == 0 )
    return 0;
  internal = face->internal;
  service_GLYPH_DICT = (__int64)internal->services.service_GLYPH_DICT;
  if ( service_GLYPH_DICT == -2 )
    return 0;
  if ( !service_GLYPH_DICT )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_GLYPH_DICT = get_interface(driver, "glyph-dict");
      p_service_GLYPH_DICT = &face->internal->services.service_GLYPH_DICT;
    }
    else
    {
      p_service_GLYPH_DICT = &internal->services.service_GLYPH_DICT;
      service_GLYPH_DICT = 0;
    }
    v8 = -2;
    if ( service_GLYPH_DICT )
      v8 = service_GLYPH_DICT;
    *p_service_GLYPH_DICT = (FT_Pointer)v8;
  }
  if ( service_GLYPH_DICT && (v9 = *(FT_UInt (__fastcall **)(FT_Face, FT_String *))(service_GLYPH_DICT + 8)) != 0 )
    return v9(face, glyph_name);
  else
    return 0;
}


// Address: 0x27d7550 | Name: FT_Get_Glyph_Name
FT_Error __fastcall FT_Get_Glyph_Name(FT_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  FT_Error result; // eax
  FT_Face_Internal internal; // rcx
  FT_Error (__fastcall **service_GLYPH_DICT)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_GLYPH_DICT; // rcx
  __int64 v13; // rdx
  FT_Error (__fastcall *v14)(FT_Face, _QWORD, FT_Pointer, _QWORD); // r8

  if ( !face )
    return 35;
  if ( !buffer || !buffer_max )
    return 6;
  *(_BYTE *)buffer = 0;
  result = 16;
  if ( face->num_glyphs <= glyph_index )
    return result;
  if ( (face->face_flags & 0x200) == 0 )
    return 6;
  internal = face->internal;
  service_GLYPH_DICT = (FT_Error (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))internal->services.service_GLYPH_DICT;
  if ( service_GLYPH_DICT == (FT_Error (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))-2LL )
    return 6;
  if ( !service_GLYPH_DICT )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_GLYPH_DICT = (FT_Error (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))get_interface(driver, "glyph-dict");
      p_service_GLYPH_DICT = &face->internal->services.service_GLYPH_DICT;
    }
    else
    {
      p_service_GLYPH_DICT = &internal->services.service_GLYPH_DICT;
      service_GLYPH_DICT = 0;
    }
    v13 = -2;
    if ( service_GLYPH_DICT )
      v13 = (__int64)service_GLYPH_DICT;
    *p_service_GLYPH_DICT = (FT_Pointer)v13;
  }
  if ( !service_GLYPH_DICT )
    return 6;
  v14 = (FT_Error (__fastcall *)(FT_Face, _QWORD, FT_Pointer, _QWORD))*service_GLYPH_DICT;
  result = 6;
  if ( v14 )
    return v14(face, glyph_index, buffer, buffer_max);
  return result;
}


// Address: 0x27d7630 | Name: FT_Get_Postscript_Name
const char *__fastcall FT_Get_Postscript_Name(FT_Face face)
{
  FT_Face_Internal internal; // rcx
  const char *(__fastcall **service_POSTSCRIPT_FONT_NAME)(FT_Face); // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_ServiceCacheRec *p_services; // rcx
  __int64 v7; // rdx
  const char *(__fastcall *v8)(FT_Face); // rax

  if ( !face )
    return 0;
  internal = face->internal;
  service_POSTSCRIPT_FONT_NAME = (const char *(__fastcall **)(FT_Face))internal->services.service_POSTSCRIPT_FONT_NAME;
  if ( service_POSTSCRIPT_FONT_NAME == (const char *(__fastcall **)(FT_Face))-2LL )
    return 0;
  if ( !service_POSTSCRIPT_FONT_NAME )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_POSTSCRIPT_FONT_NAME = (const char *(__fastcall **)(FT_Face))get_interface(driver, "postscript-font-name");
      p_services = &face->internal->services;
    }
    else
    {
      p_services = &internal->services;
      service_POSTSCRIPT_FONT_NAME = 0;
    }
    v7 = -2;
    if ( service_POSTSCRIPT_FONT_NAME )
      v7 = (__int64)service_POSTSCRIPT_FONT_NAME;
    p_services->service_POSTSCRIPT_FONT_NAME = (FT_Pointer)v7;
  }
  if ( service_POSTSCRIPT_FONT_NAME && (v8 = *service_POSTSCRIPT_FONT_NAME) != 0 )
    return v8(face);
  else
    return 0;
}


// Address: 0x27d76b0 | Name: FT_Get_Sfnt_Table
void *__fastcall FT_Get_Sfnt_Table(FT_Face face, FT_Sfnt_Tag tag)
{
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  __int64 v5; // rax

  if ( face
    && (face->face_flags & 8) != 0
    && (driver = face->driver,
        (get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface) != 0)
    && (v5 = get_interface(driver, "sfnt-table")) != 0 )
  {
    return (*(void *(__fastcall **)(FT_Face, _QWORD))(v5 + 8))(face, (unsigned int)tag);
  }
  else
  {
    return 0;
  }
}


// Address: 0x27d7700 | Name: FT_Load_Sfnt_Table
FT_Error __fastcall FT_Load_Sfnt_Table(FT_Face face, FT_ULong tag, FT_Long offset, FT_Byte *buffer, FT_ULong *length)
{
  FT_Error v5; // ebp
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Error (__fastcall **v12)(FT_Face, FT_ULong, FT_Long, FT_Byte *, FT_ULong *); // rax

  v5 = 35;
  if ( face
    && (face->face_flags & 8) != 0
    && (driver = face->driver,
        get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface,
        v5 = 7,
        get_interface)
    && (v12 = (FT_Error (__fastcall **)(FT_Face, FT_ULong, FT_Long, FT_Byte *, FT_ULong *))get_interface(
                                                                                             driver,
                                                                                             "sfnt-table")) != 0 )
  {
    return (*v12)(face, tag, offset, buffer, length);
  }
  else
  {
    return v5;
  }
}


// Address: 0x27d7790 | Name: FT_Sfnt_Table_Info
FT_Error __fastcall FT_Sfnt_Table_Info(FT_Face face, FT_UInt table_index, FT_ULong *tag, FT_ULong *length)
{
  FT_Error v4; // ebx
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  __int64 v10; // rax
  _BYTE v12[48]; // [rsp+8h] [rbp-30h] BYREF

  v4 = 35;
  if ( face )
  {
    if ( (face->face_flags & 8) != 0 )
    {
      driver = face->driver;
      get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
      v4 = 7;
      if ( get_interface )
      {
        v10 = get_interface(driver, "sfnt-table");
        if ( v10 )
          return (*(__int64 (__fastcall **)(FT_Face, _QWORD, FT_ULong *, _BYTE *, FT_ULong *))(v10 + 16))(
                   face,
                   table_index,
                   tag,
                   v12,
                   length);
      }
    }
  }
  return v4;
}


// Address: 0x27d7810 | Name: FT_Get_CMap_Language_ID
FT_ULong __fastcall FT_Get_CMap_Language_ID(FT_CharMap charmap)
{
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  unsigned int (__fastcall **v4)(FT_CharMap, FT_ULong *); // rax
  FT_ULong v6[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( charmap
    && charmap->face
    && (driver = charmap->face->driver,
        (get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface) != 0)
    && (v4 = (unsigned int (__fastcall **)(FT_CharMap, FT_ULong *))get_interface(driver, "tt-cmaps")) != 0
    && !(*v4)(charmap, v6) )
  {
    return v6[0];
  }
  else
  {
    return 0;
  }
}


// Address: 0x27d7860 | Name: FT_Activate_Size
FT_Error __fastcall FT_Activate_Size(FT_Size size)
{
  FT_Face face; // rcx
  FT_Error result; // eax

  if ( !size )
    return 36;
  face = size->face;
  result = 35;
  if ( size->face )
  {
    if ( face->driver )
    {
      face->size = size;
      return 0;
    }
  }
  return result;
}


// Address: 0x27d7890 | Name: FT_Lookup_Renderer
FT_Renderer __fastcall FT_Lookup_Renderer(FT_Library library, FT_Glyph_Format format, FT_ListNode *node)
{
  FT_ListNode head; // rcx
  FT_Renderer result; // rax

  if ( !library )
    return 0;
  head = library->renderers.head;
  if ( !node )
    goto LABEL_8;
  if ( *node )
    head = (*node)->next;
  *node = 0;
  if ( !head )
    return 0;
  while ( 1 )
  {
    result = (FT_Renderer)head->data;
    if ( result->glyph_format == format )
      break;
    head = head->next;
LABEL_8:
    if ( !head )
      return 0;
  }
  if ( node )
    *node = head;
  return result;
}


// Address: 0x27d78e0 | Name: FT_Get_Renderer
FT_Renderer __fastcall FT_Get_Renderer(FT_Library library, FT_Glyph_Format format)
{
  FT_ListNode head; // rcx
  FT_Renderer result; // rax

  if ( !library )
    return 0;
  head = library->renderers.head;
  if ( !head )
    return 0;
  while ( 1 )
  {
    result = (FT_Renderer)head->data;
    if ( result->glyph_format == format )
      break;
    head = head->next;
    if ( !head )
      return 0;
  }
  return result;
}


// Address: 0x27d7920 | Name: FT_Set_Renderer
FT_Error __fastcall FT_Set_Renderer(
        FT_Library library,
        FT_Renderer renderer,
        FT_UInt num_params,
        FT_Parameter *parameters)
{
  FT_Error v5; // r15d
  FT_Parameter *v6; // rbx
  FT_UInt v7; // ebp
  FT_ListNode head; // rax
  FT_ListNode v9; // rcx
  FT_ListNode prev; // rdx
  FT_ListNode next; // r8
  FT_ListNode *p_tail; // rsi
  FT_Renderer_SetModeFunc set_mode; // r12
  FT_Error v15; // eax

  if ( !library )
    return 33;
  v5 = 6;
  if ( renderer )
  {
    v6 = parameters;
    v7 = num_params;
    if ( !num_params || parameters )
    {
      head = library->renderers.head;
      if ( head )
      {
        v9 = library->renderers.head;
        while ( v9->data != renderer )
        {
          v9 = v9->next;
          if ( !v9 )
            return v5;
        }
        prev = v9->prev;
        if ( v9->prev )
        {
          next = v9->next;
          prev->next = next;
          p_tail = &library->renderers.tail;
          if ( next )
            p_tail = &next->prev;
          *p_tail = prev;
          v9->prev = 0;
          v9->next = head;
          head->prev = v9;
          library->renderers.head = v9;
        }
        if ( renderer->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
          library->cur_renderer = renderer;
        v5 = 0;
        if ( v7 )
        {
          set_mode = renderer->clazz->set_mode;
          while ( 1 )
          {
            v15 = set_mode(renderer, v6->tag, v6->data);
            if ( v15 )
              break;
            ++v6;
            if ( !--v7 )
              return v5;
          }
          return v15;
        }
      }
    }
  }
  return v5;
}


// Address: 0x27d7a50 | Name: FT_Render_Glyph_Internal
FT_Error __fastcall FT_Render_Glyph_Internal(FT_Library library, FT_GlyphSlot slot, FT_Render_Mode render_mode)
{
  FT_Glyph_Format format; // ecx
  FT_ListNode head; // rbx
  FT_Renderer cur_renderer; // rdi
  FT_Error result; // eax
  FT_ListRec *p_next; // rcx

  format = slot->format;
  if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    return 0;
  if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
  {
    head = library->renderers.head;
    cur_renderer = library->cur_renderer;
  }
  else
  {
    result = 7;
    if ( !library )
      return result;
    head = library->renderers.head;
    if ( !head )
      return result;
    while ( 1 )
    {
      cur_renderer = (FT_Renderer)head->data;
      if ( cur_renderer->glyph_format == format )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  if ( !cur_renderer )
    return 7;
  do
  {
    result = cur_renderer->render(cur_renderer, slot, render_mode, 0);
    if ( (_BYTE)result != 19 || !library )
      break;
    p_next = (FT_ListRec *)&head->next;
    if ( !head )
      p_next = &library->renderers;
    head = p_next->head;
    if ( !p_next->head )
      break;
    while ( 1 )
    {
      cur_renderer = (FT_Renderer)head->data;
      if ( cur_renderer->glyph_format == slot->format )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  while ( cur_renderer );
  return result;
}


// Address: 0x27d7b60 | Name: FT_Add_Module
FT_Error __fastcall FT_Add_Module(FT_Library library, const FT_Module_Class *clazz)
{
  const FT_Module_Class *v2; // r13
  FT_Error v3; // ebp
  unsigned __int64 num_modules; // r12
  const char *module_name; // r13
  __int64 v6; // rbp
  FT_ModuleRec_ *v7; // rbx
  FT_Module_Class *v8; // r14
  FT_Memory memory; // r14
  signed __int64 module_size; // rbx
  FT_ModuleRec_ *v12; // rax
  FT_ModuleRec_ *v13; // r12
  FT_Memory v14; // rbp
  FT_ListNodeRec_ *v15; // rax
  FT_ListNodeRec_ *v16; // r13
  FT_Module_Class *v17; // rbx
  int module_flags; // eax
  __int64 (__fastcall *v19)(FT_Memory, FT_Library *); // rax
  FT_Error v20; // eax
  FT_Memory v21; // rdi
  FT_ListNode tail; // rax
  FT_ListNode head; // rax
  FT_RendererRec_ *data; // rcx
  FT_Module_Class *v25; // rax
  FT_ULong v26; // rcx
  __int64 (__fastcall *module_init)(FT_ModuleRec_ *); // rax
  FT_Module_Class *v28; // rax
  __int64 v29; // rax
  const FT_Module_Class *v30; // [rsp+0h] [rbp-38h]

  if ( !library )
    return 33;
  v2 = clazz;
  v3 = 6;
  if ( clazz )
  {
    v3 = 4;
    if ( clazz->module_requires <= 131078 )
    {
      num_modules = library->num_modules;
      if ( !library->num_modules )
        goto LABEL_14;
      module_name = clazz->module_name;
      v6 = 0;
      while ( 1 )
      {
        v7 = library->modules[v6];
        v8 = v7->clazz;
        if ( !strcmp(v7->clazz->module_name, module_name) )
          break;
        if ( ++v6 >= num_modules )
        {
          v2 = clazz;
          goto LABEL_13;
        }
      }
      v2 = clazz;
      v3 = 5;
      if ( clazz->module_version <= v8->module_version )
        return v3;
      FT_Remove_Module(library, v7);
      LODWORD(num_modules) = library->num_modules;
LABEL_13:
      v3 = 48;
      if ( (unsigned int)num_modules <= 0x1F )
      {
LABEL_14:
        memory = library->memory;
        module_size = v2->module_size;
        if ( module_size <= 0 )
        {
          v3 = 6;
          if ( module_size )
            return v3;
          v13 = 0;
        }
        else
        {
          v12 = (FT_ModuleRec_ *)memory->alloc(library->memory, v2->module_size);
          if ( !v12 )
            return 64;
          v13 = v12;
          memset(v12, 0, module_size);
        }
        v13->library = library;
        v13->memory = memory;
        v13->clazz = (FT_Module_Class *)v2;
        if ( (v2->module_flags & 2) != 0 )
        {
          v30 = v2;
          v14 = library->memory;
          v15 = (FT_ListNodeRec_ *)library->memory->alloc(library->memory, 24);
          if ( !v15 )
          {
            v3 = 64;
LABEL_44:
            if ( (v13->clazz->module_flags & 2) != 0 )
            {
              v28 = v13[1].clazz;
              if ( v28 )
              {
                if ( LODWORD(v28[1].module_flags) == 1869968492 && v13[4].library )
                  (*((void (**)(void))v28[1].module_interface + 5))();
              }
            }
            memory->free(memory, v13);
            return v3;
          }
          v16 = v15;
          *(_OWORD *)&v15->prev = 0;
          v15->data = 0;
          v17 = v13->clazz;
          v13[1].clazz = v13->clazz;
          module_flags = v17[1].module_flags;
          LODWORD(v13[1].library) = module_flags;
          if ( module_flags == 1869968492 )
          {
            v19 = (__int64 (__fastcall *)(FT_Memory, FT_Library *))*((_QWORD *)v17[1].module_interface + 1);
            if ( v19 )
            {
              v20 = v19(v14, &v13[4].library);
              if ( v20 )
              {
                v21 = v14;
                v3 = v20;
                v21->free(v21, v16);
                goto LABEL_44;
              }
              v13[4].memory = (FT_Memory)*((_QWORD *)v17[1].module_interface + 4);
              v13[5].clazz = (FT_Module_Class *)v17[1].module_size;
            }
          }
          v16->data = v13;
          tail = library->renderers.tail;
          v16->next = 0;
          v16->prev = tail;
          if ( tail )
          {
            tail->next = v16;
            head = library->renderers.head;
          }
          else
          {
            library->renderers.head = v16;
            head = v16;
          }
          library->renderers.tail = v16;
          if ( head )
          {
            v2 = v30;
            while ( 1 )
            {
              data = (FT_RendererRec_ *)head->data;
              if ( data->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
                break;
              head = head->next;
              if ( !head )
              {
                data = 0;
                break;
              }
            }
          }
          else
          {
            data = 0;
            v2 = v30;
          }
          library->cur_renderer = data;
        }
        v25 = v13->clazz;
        v26 = v13->clazz->module_flags;
        if ( (v26 & 4) != 0 )
          library->auto_hinter = v13;
        if ( (v26 & 1) != 0 )
          v13[1].clazz = v25;
        module_init = (__int64 (__fastcall *)(FT_ModuleRec_ *))v2->module_init;
        if ( !module_init || (v3 = module_init(v13)) == 0 )
        {
          v29 = library->num_modules;
          library->num_modules = v29 + 1;
          library->modules[v29] = v13;
          return 0;
        }
        goto LABEL_44;
      }
    }
  }
  return v3;
}


// Address: 0x27d7e00 | Name: FT_Remove_Module
FT_Error __fastcall FT_Remove_Module(FT_Library library, FT_Module module)
{
  FT_Error result; // eax
  __int64 num_modules; // rbp
  FT_Module *modules; // rdx
  FT_Module *p_renderers; // rsi
  FT_Int *v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int64 v18; // rbp
  FT_Module *v19; // rax
  __int128 v20; // xmm1
  FT_Memory memory; // r14
  FT_Module_Class *clazz; // r13
  FT_Library v23; // rbp
  FT_ULong module_flags; // rax
  FT_Module *head; // rbx
  FT_Memory v26; // r12
  FT_Memory v27; // r12
  FT_Library v28; // rbx
  FT_LibraryRec_ *v29; // r14
  void (__fastcall *module_done)(FT_Module, FT_Module *); // rax
  FT_Module_Class *v31; // rax
  FT_ListNodeRec_ *v32; // rax
  FT_ModuleRec_ *v33; // rcx
  FT_Module *p_library; // rdx
  FT_ListNode *p_tail; // rdx
  FT_ListNode v36; // rax
  FT_RendererRec_ *data; // rcx
  FT_MemoryRec_ *v38; // [rsp+0h] [rbp-38h]

  if ( !library )
    return 33;
  result = 34;
  if ( module )
  {
    num_modules = library->num_modules;
    if ( library->num_modules )
    {
      modules = library->modules;
      p_renderers = &library->modules[3];
      while ( *modules != module )
      {
        ++modules;
        ++p_renderers;
        if ( modules >= &library->modules[num_modules] )
          return result;
      }
      library->num_modules = num_modules - 1;
      v7 = &library->version_patch + 2 * num_modules;
      if ( modules >= (FT_Module *)v7 )
      {
LABEL_22:
        *(_QWORD *)v7 = 0;
        memory = module->memory;
        clazz = module->clazz;
        v23 = module->library;
        if ( v23 )
        {
          if ( v23->auto_hinter == module )
            v23->auto_hinter = 0;
          module_flags = clazz->module_flags;
          if ( (clazz->module_flags & 2) != 0 )
          {
            head = (FT_Module *)v23->renderers.head;
            if ( head )
            {
              v26 = v23->memory;
              p_renderers = (FT_Module *)&v23->renderers;
              while ( head[2] != module )
              {
                head = (FT_Module *)head[1];
                if ( !head )
                  goto LABEL_32;
              }
              v31 = module[1].clazz;
              if ( LODWORD(v31[1].module_flags) == 1869968492 && module[4].library )
              {
                (*((void (**)(void))v31[1].module_interface + 5))();
                p_renderers = (FT_Module *)&v23->renderers;
              }
              v32 = (FT_ListNodeRec_ *)*head;
              v33 = head[1];
              p_library = (FT_Module *)&(*head)->library;
              if ( !*head )
                p_library = p_renderers;
              *p_library = v33;
              p_tail = &v23->renderers.tail;
              if ( v33 )
                p_tail = (FT_ListNode *)v33;
              *p_tail = v32;
              p_renderers = head;
              v26->free(v26, head);
              v36 = v23->renderers.head;
              if ( v36 )
              {
                while ( 1 )
                {
                  data = (FT_RendererRec_ *)v36->data;
                  if ( data->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
                    break;
                  v36 = v36->next;
                  if ( !v36 )
                    goto LABEL_53;
                }
              }
              else
              {
LABEL_53:
                data = 0;
              }
              v23->cur_renderer = data;
              if ( (module->clazz->module_flags & 1) == 0 )
                goto LABEL_37;
              goto LABEL_33;
            }
          }
        }
        else
        {
          module_flags = clazz->module_flags;
        }
LABEL_32:
        if ( (module_flags & 1) == 0 )
        {
LABEL_37:
          module_done = (void (__fastcall *)(FT_Module, FT_Module *))clazz->module_done;
          if ( module_done )
            module_done(module, p_renderers);
          memory->free(memory, module);
          return 0;
        }
LABEL_33:
        v27 = module->memory;
        if ( v27 )
        {
          v38 = memory;
          v28 = module[1].library;
          if ( v28 )
          {
            do
            {
              v29 = *(FT_LibraryRec_ **)&v28->version_major;
              destroy_face(v27, *(FT_Face *)&v28->version_patch, (FT_Driver)module);
              p_renderers = (FT_Module *)v28;
              v27->free(v27, v28);
              v28 = v29;
            }
            while ( v29 );
          }
          *(_OWORD *)&module[1].library = 0;
          memory = v38;
        }
        goto LABEL_37;
      }
      v8 = (((unsigned __int64)library + 8 * num_modules + 15 - (_QWORD)modules) >> 3) + 1;
      if ( v8 < 4 )
      {
        do
        {
LABEL_21:
          *modules = modules[1];
          ++modules;
        }
        while ( modules < (FT_Module *)v7 );
        goto LABEL_22;
      }
      v9 = v8 & 0xFFFFFFFFFFFFFFFCLL;
      v10 = ((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v8 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v12 = v10 - ((((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v11 = 0;
        do
        {
          v13 = *(_OWORD *)&modules[v11 + 3];
          v14 = *(_OWORD *)&modules[v11 + 5];
          v15 = *(_OWORD *)&modules[v11 + 7];
          *(_OWORD *)&modules[v11] = *(_OWORD *)&modules[v11 + 1];
          *(_OWORD *)&modules[v11 + 2] = v13;
          *(_OWORD *)&modules[v11 + 4] = v14;
          *(_OWORD *)&modules[v11 + 6] = v15;
          v16 = *(_OWORD *)&modules[v11 + 11];
          *(_OWORD *)&modules[v11 + 8] = *(_OWORD *)&modules[v11 + 9];
          *(_OWORD *)&modules[v11 + 10] = v16;
          v17 = *(_OWORD *)&modules[v11 + 15];
          *(_OWORD *)&modules[v11 + 12] = *(_OWORD *)&modules[v11 + 13];
          *(_OWORD *)&modules[v11 + 14] = v17;
          v11 += 16;
          v12 += 4;
        }
        while ( v12 );
        if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_19;
      }
      else
      {
        v11 = 0;
        if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_19:
          if ( v8 == v9 )
            goto LABEL_22;
          modules += v9;
          goto LABEL_21;
        }
      }
      v18 = -v10;
      v19 = &p_renderers[v11];
      do
      {
        v20 = *(_OWORD *)v19;
        *(_OWORD *)(v19 - 3) = *((_OWORD *)v19 - 1);
        *(_OWORD *)(v19 - 1) = v20;
        v19 += 4;
        ++v18;
      }
      while ( v18 );
      goto LABEL_19;
    }
  }
  return result;
}


// Address: 0x27d8120 | Name: FT_Get_Module
FT_Module __fastcall FT_Get_Module(FT_Library library, const char *module_name)
{
  FT_ModuleRec_ *v2; // r15
  FT_Module *v3; // r12
  FT_Module *modules; // rbx

  v2 = 0;
  if ( library && module_name )
  {
    if ( library->num_modules )
    {
      v3 = &library->modules[library->num_modules];
      modules = library->modules;
      while ( 1 )
      {
        v2 = *modules;
        if ( !strcmp((*modules)->clazz->module_name, module_name) )
          break;
        if ( ++modules >= v3 )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}


// Address: 0x27d8190 | Name: FT_Get_Module_Interface
const void *__fastcall FT_Get_Module_Interface(FT_Library library, const char *mod_name)
{
  const void *v2; // r14
  FT_Module *v3; // r12
  FT_Module *modules; // rbx
  _QWORD *v5; // rbp
  FT_Module_Class *clazz; // r13

  v2 = 0;
  if ( library && mod_name )
  {
    if ( !library->num_modules )
      return 0;
    v3 = &library->modules[library->num_modules];
    modules = library->modules;
    v2 = 0;
    do
    {
      v5 = *modules;
      clazz = (*modules)->clazz;
      if ( !strcmp(clazz->module_name, mod_name) )
        break;
      ++modules;
    }
    while ( modules < v3 );
    if ( v5 )
      return clazz->module_interface;
    else
      return 0;
  }
  return v2;
}


// Address: 0x27d8220 | Name: ft_module_get_service
FT_Pointer __fastcall ft_module_get_service(FT_Module module, const char *service_id)
{
  FT_Module_Requester get_interface; // rax
  FT_Pointer result; // rax
  FT_Library library; // rbx
  unsigned __int64 v6; // r12
  FT_Module *modules; // rbx
  FT_Module v8; // rdi
  __int64 (__fastcall *v9)(FT_Module, const char *); // rax

  if ( !module )
    return 0;
  get_interface = module->clazz->get_interface;
  if ( get_interface )
  {
    result = get_interface(module, service_id);
    if ( result )
      return result;
  }
  library = module->library;
  if ( !library->num_modules )
    return 0;
  v6 = (unsigned __int64)&library->modules[library->num_modules];
  modules = library->modules;
  while ( 1 )
  {
    v8 = *modules;
    if ( *modules != module )
    {
      v9 = (__int64 (__fastcall *)(FT_Module, const char *))v8->clazz->get_interface;
      if ( v9 )
      {
        result = (FT_Pointer)v9(v8, service_id);
        if ( result )
          break;
      }
    }
    if ( (unsigned __int64)++modules >= v6 )
      return 0;
  }
  return result;
}


// Address: 0x27d82b0 | Name: FT_Property_Set
FT_Error __fastcall FT_Property_Set(
        FT_Library library,
        const FT_String *module_name,
        const FT_String *property_name,
        const void *value)
{
  FT_Error v4; // r12d
  FT_Module *v7; // r12
  FT_Module *modules; // rbp
  __int64 (__fastcall *get_interface)(FT_Module, const char *); // rcx
  FT_Error (__fastcall **v10)(FT_Module, const FT_String *, const void *); // rax
  FT_Error (__fastcall *v11)(FT_Module, const FT_String *, const void *); // rax

  if ( !library )
    return 33;
  v4 = 6;
  if ( module_name && property_name && value )
  {
    v7 = &library->modules[library->num_modules];
    modules = library->modules;
    if ( library->num_modules )
    {
      do
      {
        if ( !strcmp((*modules)->clazz->module_name, module_name) )
          break;
        ++modules;
      }
      while ( modules < v7 );
    }
    if ( modules == v7 )
    {
      return 11;
    }
    else
    {
      get_interface = (__int64 (__fastcall *)(FT_Module, const char *))(*modules)->clazz->get_interface;
      v4 = 7;
      if ( get_interface )
      {
        v10 = (FT_Error (__fastcall **)(FT_Module, const FT_String *, const void *))get_interface(
                                                                                      *modules,
                                                                                      "properties");
        if ( v10 )
        {
          v11 = *v10;
          if ( v11 )
            return v11(*modules, property_name, value);
        }
      }
    }
  }
  return v4;
}


// Address: 0x27d8380 | Name: FT_Property_Get
FT_Error __fastcall FT_Property_Get(
        FT_Library library,
        const FT_String *module_name,
        const FT_String *property_name,
        void *value)
{
  FT_Error v4; // r12d
  FT_Module *v7; // r12
  FT_Module *modules; // rbp
  __int64 (__fastcall *get_interface)(FT_Module, const char *); // rcx
  __int64 v10; // rax
  FT_Error (__fastcall *v11)(FT_Module, const FT_String *, void *); // rax

  if ( !library )
    return 33;
  v4 = 6;
  if ( module_name && property_name && value )
  {
    v7 = &library->modules[library->num_modules];
    modules = library->modules;
    if ( library->num_modules )
    {
      do
      {
        if ( !strcmp((*modules)->clazz->module_name, module_name) )
          break;
        ++modules;
      }
      while ( modules < v7 );
    }
    if ( modules == v7 )
    {
      return 11;
    }
    else
    {
      get_interface = (__int64 (__fastcall *)(FT_Module, const char *))(*modules)->clazz->get_interface;
      v4 = 7;
      if ( get_interface )
      {
        v10 = get_interface(*modules, "properties");
        if ( v10 )
        {
          v11 = *(FT_Error (__fastcall **)(FT_Module, const FT_String *, void *))(v10 + 8);
          if ( v11 )
            return v11(*modules, property_name, value);
        }
      }
    }
  }
  return v4;
}


// Address: 0x27d8450 | Name: FT_Reference_Library
FT_Error __fastcall FT_Reference_Library(FT_Library library)
{
  if ( !library )
    return 33;
  ++library->refcount;
  return 0;
}


// Address: 0x27d8470 | Name: FT_New_Library
FT_Error __fastcall FT_New_Library(FT_Memory memory, FT_Library *alibrary)
{
  FT_Error v2; // r15d
  char *v3; // rax
  char *v4; // rbp

  v2 = 6;
  if ( memory && alibrary )
  {
    v3 = (char *)memory->alloc(memory, 392);
    if ( v3 )
    {
      v4 = v3;
      v2 = 0;
      memset(v3 + 20, 0, 0x174u);
      *(_QWORD *)v4 = memory;
      *(_OWORD *)(v4 + 312) = 0;
      *((_QWORD *)v4 + 1) = 0x600000002LL;
      *((_DWORD *)v4 + 4) = 2;
      *((_DWORD *)v4 + 96) = 1;
      *alibrary = (FT_Library)v4;
    }
    else
    {
      return 64;
    }
  }
  return v2;
}


// Address: 0x27d8500 | Name: FT_Library_Version
void __fastcall FT_Library_Version(FT_Library library, FT_Int *amajor, FT_Int *aminor, FT_Int *apatch)
{
  FT_Int version_major; // eax
  FT_Int version_minor; // r8d
  FT_Int version_patch; // edi

  if ( library )
  {
    version_major = library->version_major;
    version_minor = library->version_minor;
    version_patch = library->version_patch;
    if ( !amajor )
      goto LABEL_4;
    goto LABEL_3;
  }
  version_major = 0;
  version_minor = 0;
  version_patch = 0;
  if ( amajor )
LABEL_3:
    *amajor = version_major;
LABEL_4:
  if ( aminor )
    *aminor = version_minor;
  if ( apatch )
    *apatch = version_patch;
}


// Address: 0x27d8540 | Name: FT_Done_Library
FT_Error __fastcall FT_Done_Library(FT_Library library)
{
  __int64 v1; // rdx
  FT_Int refcount; // ecx
  FT_Error result; // eax
  unsigned __int64 num_modules; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  bool v8; // zf
  unsigned __int64 v9; // r14
  FT_Module v10; // rbp
  FT_Module_Class *clazz; // rbx
  FT_ListNodeRec_ *v12; // rax
  FT_ListNodeRec_ *v13; // rdx
  FT_ListRec *p_faces_list; // rdi
  FT_ListNode *p_tail; // rcx
  FT_Library v16; // rax
  FT_FaceRec_ *v17; // rbx
  FT_DriverRec_ *driver; // r12
  FT_Face_Internal internal; // rcx
  _QWORD *p_prev; // rsi
  FT_Memory v21; // r13
  __int64 v22; // [rsp+8h] [rbp-40h]
  FT_Memory memory; // [rsp+10h] [rbp-38h]

  if ( !library )
    return 33;
  refcount = library->refcount;
  library->refcount = refcount - 1;
  result = 0;
  if ( refcount > 1 )
    return result;
  memory = library->memory;
  LODWORD(num_modules) = library->num_modules;
  v6 = 0;
  LODWORD(v7) = library->num_modules;
  do
  {
    v8 = (_DWORD)v7 == 0;
    v7 = 0;
    if ( v8 )
      goto LABEL_28;
    v9 = 0;
    v22 = v6;
    do
    {
      v10 = library->modules[v9];
      if ( v6 )
      {
        clazz = v10->clazz;
      }
      else
      {
        clazz = v10->clazz;
        v6 = v22;
        if ( strcmp(v10->clazz->module_name, "type42") )
          goto LABEL_26;
      }
      if ( (clazz->module_flags & 1) != 0 )
      {
LABEL_15:
        v16 = v10[1].library;
LABEL_23:
        while ( v16 )
        {
          v17 = *(FT_FaceRec_ **)&v16->version_patch;
          if ( v17 )
          {
            driver = v17->driver;
            if ( driver )
            {
              internal = v17->internal;
              v1 = (unsigned int)internal->refcount;
              internal->refcount = v1 - 1;
              if ( (int)v1 <= 1 )
              {
                p_prev = &driver->faces_list.head->prev;
                if ( p_prev )
                {
                  v21 = driver->root.memory;
                  while ( (FT_FaceRec_ *)p_prev[2] != v17 )
                  {
                    p_prev = (_QWORD *)p_prev[1];
                    if ( !p_prev )
                      goto LABEL_23;
                  }
                  v12 = (FT_ListNodeRec_ *)*p_prev;
                  v13 = (FT_ListNodeRec_ *)p_prev[1];
                  p_faces_list = (FT_ListRec *)(*p_prev + 8LL);
                  if ( !*p_prev )
                    p_faces_list = &driver->faces_list;
                  p_faces_list->head = v13;
                  p_tail = &driver->faces_list.tail;
                  if ( v13 )
                    p_tail = &v13->prev;
                  *p_tail = v12;
                  ((void (__fastcall *)(FT_Memory))v21->free)(v21);
                  destroy_face(v21, v17, driver);
                  v6 = v22;
                  goto LABEL_15;
                }
              }
            }
          }
        }
      }
LABEL_26:
      ++v9;
      num_modules = library->num_modules;
    }
    while ( v9 < num_modules );
    v7 = (unsigned int)num_modules;
LABEL_28:
    ++v6;
  }
  while ( v6 != 2 );
  while ( (_DWORD)num_modules )
  {
    FT_Remove_Module(library, library->modules[(unsigned int)(num_modules - 1)]);
    LODWORD(num_modules) = library->num_modules;
  }
  ((void (__fastcall *)(FT_Memory, FT_Library, __int64, __int64))memory->free)(memory, library, v1, v7);
  return 0;
}


// Address: 0x27d8720 | Name: FT_Set_Debug_Hook
void __fastcall FT_Set_Debug_Hook(FT_Library library, FT_UInt hook_index, FT_DebugHook_Func debug_hook)
{
  if ( hook_index <= 3 && library )
  {
    if ( debug_hook )
      library->debug_hooks[hook_index] = debug_hook;
  }
}


// Address: 0x27d8740 | Name: FT_Get_TrueType_Engine_Type
FT_TrueTypeEngineType __fastcall FT_Get_TrueType_Engine_Type(FT_Library library)
{
  FT_TrueTypeEngineType v1; // r14d
  FT_Module *v2; // r12
  FT_Module *modules; // rbp
  _QWORD *v4; // r13
  FT_Module_Class *clazz; // rbx
  __int64 (__fastcall *get_interface)(_QWORD, _QWORD); // rax
  FT_TrueTypeEngineType *v7; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // r12
  _QWORD *v10; // rbp
  _QWORD *v11; // rdi
  __int64 (__fastcall *v12)(_QWORD *, const char *); // rax

  v1 = FT_TrueTypeEngineType_::FT_TRUETYPE_ENGINE_TYPE_NONE;
  if ( library && library->num_modules )
  {
    v2 = &library->modules[library->num_modules];
    modules = library->modules;
    while ( 1 )
    {
      v4 = *modules;
      clazz = (*modules)->clazz;
      if ( !strcmp(clazz->module_name, "truetype") )
        break;
      if ( ++modules >= v2 )
        return v1;
    }
    if ( v4 )
    {
      get_interface = (__int64 (__fastcall *)(_QWORD, _QWORD))clazz->get_interface;
      if ( get_interface )
      {
        v7 = (FT_TrueTypeEngineType *)get_interface(v4, "truetype-engine");
        if ( v7 )
          return *v7;
      }
      v8 = v4[1];
      if ( *(_DWORD *)(v8 + 20) )
      {
        v9 = v8 + 8LL * *(unsigned int *)(v8 + 20) + 24;
        v10 = (_QWORD *)(v8 + 24);
        while ( 1 )
        {
          v11 = (_QWORD *)*v10;
          if ( (_QWORD *)*v10 != v4 )
          {
            v12 = *(__int64 (__fastcall **)(_QWORD *, const char *))(*v11 + 64LL);
            if ( v12 )
            {
              v7 = (FT_TrueTypeEngineType *)v12(v11, "truetype-engine");
              if ( v7 )
                break;
            }
          }
          if ( (unsigned __int64)++v10 >= v9 )
            return v1;
        }
        return *v7;
      }
    }
  }
  return v1;
}


// Address: 0x27d8830 | Name: FT_Get_SubGlyph_Info
FT_Error __fastcall FT_Get_SubGlyph_Info(
        FT_GlyphSlot glyph,
        FT_UInt sub_index,
        FT_Int *p_index,
        FT_UInt *p_flags,
        FT_Int *p_arg1,
        FT_Int *p_arg2,
        FT_Matrix *p_transform)
{
  FT_Error result; // eax
  FT_SubGlyph subglyphs; // r10
  __int64 v9; // rsi
  __int128 v10; // xmm0

  result = 6;
  if ( glyph )
  {
    subglyphs = glyph->subglyphs;
    if ( subglyphs )
    {
      if ( glyph->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE && glyph->num_subglyphs > sub_index )
      {
        v9 = sub_index;
        *p_index = subglyphs[v9].index;
        *p_flags = subglyphs[v9].flags;
        *p_arg1 = subglyphs[v9].arg1;
        *p_arg2 = subglyphs[v9].arg2;
        v10 = *(_OWORD *)&subglyphs[v9].transform.xx;
        *(_OWORD *)&p_transform->yx = *(_OWORD *)&subglyphs[v9].transform.yx;
        *(_OWORD *)&p_transform->xx = v10;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x27dc390 | Name: open_face_from_buffer
FT_Error __fastcall open_face_from_buffer(
        FT_Library library,
        FT_Byte *base,
        FT_ULong size,
        FT_Long face_index,
        const char *driver_name,
        FT_Face *aface)
{
  FT_Memory memory; // rbp
  __int64 v9; // rax
  __int64 v10; // r13
  FT_Module *v11; // r14
  FT_Module *modules; // rbp
  FT_ModuleRec_ *v13; // rbx
  FT_Error v14; // eax
  FT_Error v15; // ebx
  void (__fastcall *v16)(__int64); // rax
  FT_MemoryRec_ *v17; // rdi
  FT_MemoryRec_ *v19; // [rsp+0h] [rbp-88h]
  FT_Open_Args args; // [rsp+18h] [rbp-70h] BYREF

  memory = library->memory;
  if ( !library )
  {
    v15 = 33;
    if ( !base )
      return v15;
    goto LABEL_19;
  }
  if ( base )
  {
    v9 = (__int64)memory->alloc(memory, 80);
    if ( v9 )
    {
      v10 = v9;
      *(_OWORD *)(v9 + 56) = 0;
      *(_OWORD *)(v9 + 40) = 0;
      *(_OWORD *)(v9 + 24) = 0;
      *(_QWORD *)(v9 + 72) = 0;
      *(_QWORD *)v9 = base;
      *(_QWORD *)(v9 + 8) = size;
      *(_QWORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 64) = 0;
      *(_QWORD *)(v9 + 40) = 0;
      *(_QWORD *)(v9 + 48) = memory_stream_close;
      args.flags = 2;
      args.stream = (FT_Stream)v9;
      if ( driver_name )
      {
        args.flags = 10;
        v19 = memory;
        if ( library->num_modules )
        {
          v11 = &library->modules[library->num_modules];
          modules = library->modules;
          while ( 1 )
          {
            v13 = *modules;
            if ( !strcmp((*modules)->clazz->module_name, driver_name) )
              break;
            if ( ++modules >= v11 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          v13 = 0;
        }
        args.driver = v13;
        memory = v19;
      }
      v14 = FT_Open_Face(library, &args, face_index, aface);
      if ( !v14 )
      {
        (*aface)->face_flags &= ~0x400uLL;
        return 0;
      }
      v15 = v14;
      v16 = *(void (__fastcall **)(__int64))(v10 + 48);
      if ( v16 )
        v16(v10);
      v17 = memory;
      base = (FT_Byte *)v10;
      goto LABEL_20;
    }
    v15 = 64;
LABEL_19:
    v17 = memory;
LABEL_20:
    memory->free(v17, base);
    return v15;
  }
  return 6;
}


// Address: 0x27dc510 | Name: memory_stream_close
void __fastcall memory_stream_close(FT_Stream stream)
{
  if ( stream->base )
    ((void (*)(void))stream->memory->free)();
  stream->close = 0;
  *(_OWORD *)&stream->base = 0;
}


// Address: 0x27dc540 | Name: IsMacBinary
FT_Error __fastcall IsMacBinary(FT_Library library, FT_Stream stream, FT_Long face_index, FT_Face *aface)
{
  FT_Error v4; // r13d
  FT_Stream_IoFunc read; // rax
  unsigned __int64 size; // rcx
  FT_Stream_IoFunc v9; // rax
  size_t v10; // rbp
  char v12; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int8 v13; // [rsp+1h] [rbp-B7h]
  _BYTE v14[81]; // [rsp+2h] [rbp-B6h]
  char v15; // [rsp+53h] [rbp-65h]
  unsigned __int8 v16; // [rsp+54h] [rbp-64h]
  unsigned __int8 v17; // [rsp+55h] [rbp-63h]
  unsigned __int8 v18; // [rsp+56h] [rbp-62h]
  unsigned __int64 v19; // [rsp+80h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  v4 = 85;
  if ( stream )
  {
    read = stream->read;
    if ( !read || !(__int64)read(stream, 0, 0, 0) )
    {
      stream->pos = 0;
      size = stream->size;
      if ( size )
      {
        v9 = stream->read;
        if ( v9 )
        {
          v10 = v9(stream, 0, (unsigned __int8 *)&v12, 128u);
        }
        else
        {
          v10 = 128;
          if ( size < 0x80 )
            v10 = stream->size;
          memcpy(&v12, stream->base, v10);
        }
        stream->pos = v10;
        if ( v10 >= 0x80 )
        {
          v4 = 2;
          if ( !v12 && !v14[72] && !v14[80] && (unsigned __int8)(v13 - 1) <= 0x20u && !v14[61] && !v14[v13] && v15 >= 0 )
            return IsMacResource(
                     library,
                     stream,
                     (v18
                    + (((unsigned __int64)v16 << 16) | ((unsigned __int8)v15 << 24) | ((unsigned __int64)v17 << 8))
                    + 255)
                   & 0xFFFFFFFFFFFFFF80LL,
                     face_index,
                     aface);
        }
      }
    }
  }
  return v4;
}


// Address: 0x27dc6b0 | Name: IsMacResource
FT_Error __fastcall IsMacResource(
        FT_Library library,
        FT_Stream stream,
        FT_Long resource_offset,
        FT_Long face_index,
        FT_Face *aface)
{
  FT_Memory memory; // rbp
  FT_Error HeaderInfo; // r12d
  FT_Long v9; // rbp
  FT_Long v10; // rbx
  FT_Face *v11; // r9
  FT_Face *v12; // rax
  FT_Memory v13; // r14
  FT_Long v14; // r15
  FT_Long v15; // rbp
  FT_Long *v16; // r13
  unsigned __int64 v17; // r12
  FT_Stream_IoFunc read; // rax
  FT_Parameter *p_size; // r8
  unsigned __int64 size; // rax
  FT_Long *v21; // r12
  FT_Face *v22; // rbx
  __int64 v23; // rbp
  unsigned __int64 v24; // r15
  FT_Memory v25; // r14
  _QWORD *v26; // rbx
  unsigned __int64 v27; // r13
  __int64 (__fastcall *v28)(_QWORD *, FT_Long, _QWORD, _QWORD); // rax
  unsigned __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD *, unsigned __int64, _BYTE *, __int64); // rax
  unsigned __int8 *v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r15
  FT_Long *v34; // r13
  _QWORD **v35; // rbp
  FT_Stream_IoFunc v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int8 *v38; // rdi
  char *v39; // rax
  char *v40; // rbp
  FT_ULong v41; // rdx
  size_t v42; // rcx
  size_t v43; // r8
  _QWORD *v44; // r9
  unsigned __int64 v45; // rbp
  __int64 (__fastcall *v46)(_QWORD *, unsigned __int64, _QWORD, _QWORD); // rax
  __int64 v47; // rax
  unsigned __int64 v48; // rax
  __int64 v49; // rax
  unsigned __int64 v50; // r12
  unsigned __int64 v51; // rbp
  __int64 (__fastcall *v52)(_QWORD *, unsigned __int64, _BYTE *, __int64); // rax
  __int64 v53; // rax
  unsigned __int8 *v54; // rax
  int v55; // eax
  FT_Byte *v56; // rdi
  __int64 v57; // rsi
  FT_Byte *v58; // rdx
  FT_Byte *v59; // rcx
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rbp
  unsigned __int64 v62; // r12
  bool v63; // cc
  size_t v64; // rbp
  FT_Byte *v65; // rdx
  __int64 (__fastcall *v66)(_QWORD *, unsigned __int64, FT_Byte *, size_t); // rax
  size_t v67; // rdx
  FT_Long v68; // rdx
  FT_Error v69; // eax
  FT_Stream v70; // rdi
  FT_Byte *pos; // rbx
  FT_Stream_IoFunc v72; // rax
  __int64 v73; // rax
  bool v74; // zf
  _QWORD *p_user; // rax
  __int64 v76; // r12
  FT_Byte *v77; // rax
  FT_Byte *v78; // rbx
  FT_Byte *v79; // r9
  _QWORD *p_base; // rdx
  size_t v81; // rbp
  __int64 (__fastcall *v82)(_QWORD *, FT_Byte *, FT_Byte *, __int64); // rax
  FT_Byte *v83; // rsi
  __int64 v84; // rdi
  __int16 v85; // ecx^2
  const char *v86; // r8
  FT_Face *num_params; // [rsp+0h] [rbp-C8h]
  FT_Face *num_paramsa; // [rsp+0h] [rbp-C8h]
  _BYTE v89[4]; // [rsp+Ch] [rbp-BCh] BYREF
  FT_Byte *v90; // [rsp+10h] [rbp-B8h]
  FT_Stream v91; // [rsp+18h] [rbp-B0h]
  __int64 v92; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v93; // [rsp+28h] [rbp-A0h]
  __int64 v94; // [rsp+30h] [rbp-98h]
  FT_Byte *base; // [rsp+38h] [rbp-90h]
  FT_Memory v96; // [rsp+40h] [rbp-88h]
  FT_Library v97; // [rsp+48h] [rbp-80h]
  FT_Long *offsets; // [rsp+50h] [rbp-78h] BYREF
  int v99; // [rsp+5Ch] [rbp-6Ch]
  unsigned __int64 v100; // [rsp+60h] [rbp-68h]
  FT_Memory v101; // [rsp+68h] [rbp-60h]
  size_t n; // [rsp+70h] [rbp-58h]
  FT_Long v103; // [rsp+78h] [rbp-50h] BYREF
  size_t v104; // [rsp+80h] [rbp-48h]
  FT_Long rdata_pos; // [rsp+88h] [rbp-40h] BYREF
  FT_Long v106[7]; // [rsp+90h] [rbp-38h] BYREF

  v92 = face_index;
  memory = library->memory;
  HeaderInfo = FT_Raccess_Get_HeaderInfo(library, stream, resource_offset, v106, &rdata_pos);
  if ( !HeaderInfo )
  {
    v101 = memory;
    v9 = v106[0];
    v10 = rdata_pos;
    if ( (unsigned int)FT_Raccess_Get_DataOffsets(library, stream, v106[0], rdata_pos, 1347375956, 1, &offsets, &v103) )
    {
      HeaderInfo = FT_Raccess_Get_DataOffsets(library, stream, v9, v10, 1936092788, 0, &offsets, &v103);
      v12 = aface;
      v13 = v101;
      if ( HeaderInfo )
        return HeaderInfo;
      num_params = v12;
      v97 = library;
      v14 = v103;
      v15 = 0;
      if ( v92 % v103 != -1 )
        v15 = v92 % v103;
      if ( v15 >= v103 )
      {
        HeaderInfo = 1;
        v16 = offsets;
        goto LABEL_32;
      }
      v16 = offsets;
      v17 = offsets[v15];
      read = stream->read;
      if ( read )
      {
        v92 = (__int64)v97->memory;
        if ( (__int64)read(stream, v17, 0, 0) )
          goto LABEL_43;
        p_size = (FT_Parameter *)&stream->size;
        size = stream->size;
      }
      else
      {
        size = stream->size;
        if ( size < v17 )
          goto LABEL_43;
        v92 = (__int64)v97->memory;
        p_size = (FT_Parameter *)&stream->size;
      }
      stream->pos = v17;
      if ( v17 + 3 < size )
      {
        v36 = stream->read;
        v96 = (FT_Memory)p_size;
        if ( !v36 )
        {
          v37 = v17;
          v38 = &stream->base[v17];
          if ( !v38 )
          {
            stream->pos = v17 + 4;
            v67 = 0;
            goto LABEL_98;
          }
LABEL_94:
          v67 = ((unsigned __int64)*v38 << 24)
              | ((unsigned __int64)v38[1] << 16)
              | ((unsigned __int64)v38[2] << 8)
              | v38[3];
          stream->pos = v37 + 4;
          if ( v67 > 0xFFFFFF )
          {
            HeaderInfo = 9;
            goto LABEL_32;
          }
LABEL_98:
          n = v67;
          v90 = (FT_Byte *)v17;
          v68 = v15;
          v35 = (_QWORD **)num_params;
          v69 = open_face_PS_from_sfnt_stream(v97, stream, v68, num_params, p_size, v11);
          if ( !v69 )
          {
            HeaderInfo = 0;
            if ( !v16 )
              goto LABEL_46;
            goto LABEL_45;
          }
          v70 = stream;
          HeaderInfo = v69;
          pos = v90 + 4;
          v72 = stream->read;
          v91 = stream;
          if ( v72 )
          {
            v73 = v72(stream, (unsigned __int64)(v90 + 4), 0, 0);
            v70 = v91;
            v74 = v73 == 0;
            p_user = &v96->user;
            if ( v74 )
              goto LABEL_105;
          }
          else
          {
            p_user = &v96->user;
            if ( v96->user >= pos )
            {
LABEL_105:
              v70->pos = (unsigned __int64)pos;
              v76 = n;
              if ( (__int64)n <= 0 )
              {
                p_base = &v70->base;
                v79 = 0;
              }
              else
              {
                v77 = (FT_Byte *)(*(__int64 (__fastcall **)(__int64, size_t))(v92 + 8))(v92, n);
                if ( !v77 )
                {
                  HeaderInfo = 64;
                  if ( !v16 )
                    goto LABEL_46;
                  goto LABEL_45;
                }
                v78 = v77;
                memset(v77, 0, v76);
                v79 = v78;
                p_base = &v91->base;
                pos = (FT_Byte *)v91->pos;
                p_user = &v96->user;
              }
              v81 = *p_user - (_QWORD)pos;
              if ( *p_user <= (unsigned __int64)pos )
                goto LABEL_129;
              v82 = (__int64 (__fastcall *)(_QWORD *, FT_Byte *, FT_Byte *, __int64))p_base[5];
              v90 = v79;
              if ( v82 )
              {
                v81 = v82(p_base, pos, v79, v76);
              }
              else
              {
                if ( v81 > v76 )
                  v81 = v76;
                memcpy(v79, &pos[*p_base], v81);
              }
              v91->pos = (unsigned __int64)&pos[v81];
              v79 = v90;
              if ( v81 < v76 )
              {
LABEL_129:
                HeaderInfo = 85;
                if ( v79 )
                  (*(void (__fastcall **)(__int64, FT_Byte *))(v92 + 16))(v92, v79);
LABEL_32:
                v35 = (_QWORD **)num_params;
                if ( !v16 )
                  goto LABEL_46;
                goto LABEL_45;
              }
              if ( v76 < 5 )
              {
                v86 = "truetype";
              }
              else
              {
                v86 = "truetype";
                if ( *(_DWORD *)v90 == 1330926671 )
                  v86 = "cff";
              }
              v35 = (_QWORD **)num_params;
              HeaderInfo = open_face_from_buffer(v97, v90, v76, 0, v86, num_params);
              if ( !v16 )
                goto LABEL_46;
LABEL_45:
              v13->free(v13, v16);
              goto LABEL_46;
            }
          }
LABEL_44:
          if ( !v16 )
          {
LABEL_46:
            offsets = 0;
            if ( HeaderInfo )
              return HeaderInfo;
            **v35 = v14;
            return 0;
          }
          goto LABEL_45;
        }
        if ( v36(stream, v17, v89, 4u) == 4 )
        {
          v37 = stream->pos;
          v38 = v89;
          goto LABEL_94;
        }
      }
LABEL_43:
      HeaderInfo = 85;
      v35 = (_QWORD **)num_params;
      goto LABEL_44;
    }
    v91 = stream;
    v97 = library;
    v21 = offsets;
    if ( v92 != -1 && v92 != 0 )
    {
      v34 = offsets;
      v22 = aface;
      v25 = v101;
      goto LABEL_29;
    }
    v92 = v103;
    v22 = aface;
    if ( v103 <= 0 )
    {
      v34 = offsets;
      HeaderInfo = 10;
      v25 = v101;
      if ( !offsets )
        goto LABEL_110;
      goto LABEL_109;
    }
    num_paramsa = aface;
    v96 = v97->memory;
    v23 = 0;
    v24 = 0;
    v25 = v101;
    v26 = &v91->base;
    while ( 1 )
    {
      v27 = v21[v23];
      v28 = (__int64 (__fastcall *)(_QWORD *, FT_Long, _QWORD, _QWORD))v26[5];
      if ( v28 )
      {
        if ( v28(v26, v21[v23], 0, 0) )
          goto LABEL_36;
        v29 = v26[1];
      }
      else
      {
        v29 = v26[1];
        if ( v29 < v27 )
          goto LABEL_36;
      }
      v26[2] = v27;
      if ( v27 + 3 >= v29 )
      {
LABEL_36:
        v34 = v21;
        HeaderInfo = 85;
        v22 = num_paramsa;
        goto LABEL_109;
      }
      v30 = (__int64 (__fastcall *)(_QWORD *, unsigned __int64, _BYTE *, __int64))v26[5];
      if ( v30 )
        break;
      v31 = (unsigned __int8 *)(v27 + *v26);
      if ( v31 )
        goto LABEL_23;
      v26[2] = v27 + 4;
      v32 = 0;
LABEL_24:
      v33 = v24 + 6;
      if ( 0xFFFFFF - v32 < v33 )
      {
LABEL_48:
        v34 = v21;
        HeaderInfo = 9;
        v22 = num_paramsa;
        goto LABEL_109;
      }
      v24 = v32 + v33;
      if ( v92 <= ++v23 )
      {
        v34 = v21;
        HeaderInfo = 10;
        v22 = num_paramsa;
        if ( v24 + 2 >= 6 )
        {
          if ( (__int64)(v24 + 2) <= 0 )
          {
            HeaderInfo = 6;
          }
          else
          {
            v39 = (char *)v96->alloc(v96, v24 + 2);
            if ( v39 )
            {
              v40 = v39;
              v100 = v24 + 2;
              memset(v39, 0, v24 + 2);
              *(_WORD *)v40 = 384;
              base = (FT_Byte *)v40;
              *(_DWORD *)(v40 + 2) = 0;
              if ( v92 > 0 )
              {
                v99 = 1;
                v93 = 6;
                v94 = 2;
                v42 = 0;
                v90 = 0;
                v44 = &v91->base;
                while ( 1 )
                {
                  n = v42;
                  v45 = v34[v42];
                  v46 = (__int64 (__fastcall *)(_QWORD *, unsigned __int64, _QWORD, _QWORD))v44[5];
                  if ( v46 )
                  {
                    v47 = v46(v44, v45, 0, 0);
                    v44 = &v91->base;
                    if ( v47 )
                      goto LABEL_116;
                    v48 = v91->size;
                  }
                  else
                  {
                    v48 = v44[1];
                    if ( v48 < v45 )
                      goto LABEL_116;
                  }
                  v44[2] = v45;
                  v42 = v45 + 3;
                  if ( v45 + 3 >= v48 )
                    goto LABEL_116;
                  v43 = v44[5];
                  if ( v43 )
                  {
                    v49 = ((__int64 (__fastcall *)(_QWORD *, unsigned __int64, _BYTE *, __int64))v43)(v44, v45, v89, 4);
                    v44 = &v91->base;
                    if ( v49 != 4 )
                      goto LABEL_116;
                    v45 = v91->pos;
                    v42 = (size_t)v89;
                  }
                  else
                  {
                    v42 = v45 + *v44;
                    if ( !v42 )
                    {
                      v51 = v45 + 4;
                      v44[2] = v51;
                      v50 = 0;
                      goto LABEL_65;
                    }
                  }
                  v41 = ((unsigned __int64)*(unsigned __int8 *)v42 << 24)
                      | ((unsigned __int64)*(unsigned __int8 *)(v42 + 1) << 16);
                  v50 = v41 | ((unsigned __int64)*(unsigned __int8 *)(v42 + 2) << 8) | *(unsigned __int8 *)(v42 + 3);
                  v51 = v45 + 4;
                  v44[2] = v51;
                  if ( v50 > 0x7FFFFFFF )
                    goto LABEL_116;
                  v48 = v44[1];
LABEL_65:
                  v42 = v51 + 1;
                  if ( v51 + 1 >= v48 )
                    goto LABEL_116;
                  v52 = (__int64 (__fastcall *)(_QWORD *, unsigned __int64, _BYTE *, __int64))v44[5];
                  if ( v52 )
                  {
                    v53 = v52(v44, v51, v89, 2);
                    v44 = &v91->base;
                    if ( v53 != 2 )
                      goto LABEL_116;
                    v51 = v91->pos;
                    v54 = v89;
                  }
                  else
                  {
                    v54 = (unsigned __int8 *)(v51 + *v44);
                    if ( !v54 )
                    {
                      v44[2] = v51 + 2;
                      goto LABEL_91;
                    }
                  }
                  v55 = *v54;
                  v44[2] = v51 + 2;
                  if ( v55 )
                  {
                    v43 = v50 - 2;
                    v41 = 0;
                    if ( v50 <= 2 )
                      v43 = 0;
                    if ( v99 == v55 )
                    {
                      v42 = (size_t)&v90[v43];
                      v90 += v43;
                      v41 = v93;
                      if ( v93 > v24 )
                        goto LABEL_116;
                    }
                    else
                    {
                      v42 = v94 + 3;
                      if ( v94 + 3 > v100 )
                        goto LABEL_116;
                      v56 = base;
                      v57 = v94;
                      v58 = v90;
                      *(_WORD *)&base[v94] = (_WORD)v90;
                      v42 = (unsigned __int64)v58 >> 16;
                      v56[v57 + 2] = BYTE2(v58);
                      v56[v57 + 3] = BYTE3(v58);
                      if ( (_BYTE)v55 == 5 )
                        goto LABEL_114;
                      v42 = v93;
                      v41 = v93 + 6;
                      if ( v93 + 6 > v100 )
                        goto LABEL_116;
                      v59 = base;
                      v60 = v93;
                      base[v93] = 0x80;
                      v59[v60 + 1] = v55;
                      *(_DWORD *)&v59[v60 + 2] = 0;
                      v42 = v60 + 2;
                      v94 = v60 + 2;
                      v99 = v55;
                      v90 = (FT_Byte *)v43;
                      if ( v41 > v24 )
                        goto LABEL_116;
                    }
                    v42 = v41 + v43;
                    v93 = v41 + v43;
                    if ( v41 + v43 > v24 )
                      goto LABEL_116;
                    v61 = v44[1];
                    v62 = v44[2];
                    v63 = v61 <= v62;
                    v64 = v61 - v62;
                    if ( v63 )
                      goto LABEL_116;
                    v65 = &base[v41];
                    v66 = (__int64 (__fastcall *)(_QWORD *, unsigned __int64, FT_Byte *, size_t))v44[5];
                    v104 = v43;
                    if ( v66 )
                    {
                      v64 = v66(v44, v62, v65, v43);
                    }
                    else
                    {
                      if ( v64 > v43 )
                        v64 = v43;
                      memcpy(v65, (const void *)(v62 + *v44), v64);
                    }
                    v44 = &v91->base;
                    v91->pos = v64 + v62;
                    if ( v64 < v104 )
                      goto LABEL_116;
                  }
LABEL_91:
                  v42 = n + 1;
                  if ( v92 <= (__int64)(n + 1) )
                    goto LABEL_114;
                }
              }
              v90 = 0;
              v94 = 2;
              v93 = 6;
LABEL_114:
              v41 = v93 + 2;
              if ( v93 + 2 <= v100 && (v42 = v93, *(_WORD *)&base[v93] = 896, v94 + 3 <= v100) )
              {
                v83 = base;
                v84 = v94;
                v85 = WORD1(v90);
                *(_WORD *)&base[v94] = (_WORD)v90;
                *(_WORD *)&v83[v84 + 2] = v85;
                HeaderInfo = open_face_from_buffer(v97, v83, v41, 0, "type1", num_paramsa);
                if ( !v34 )
                  goto LABEL_110;
              }
              else
              {
LABEL_116:
                ((void (__fastcall *)(FT_Memory, FT_Byte *, FT_ULong, size_t, size_t, _QWORD *))v96->free)(
                  v96,
                  base,
                  v41,
                  v42,
                  v43,
                  v44);
LABEL_29:
                HeaderInfo = 1;
                if ( !v34 )
                {
LABEL_110:
                  offsets = 0;
                  if ( HeaderInfo )
                    return HeaderInfo;
                  (*v22)->num_faces = 1;
                  return 0;
                }
              }
            }
            else
            {
              HeaderInfo = 64;
            }
          }
        }
LABEL_109:
        v25->free(v25, v34);
        goto LABEL_110;
      }
    }
    if ( v30(v26, v27, v89, 4) != 4 )
      goto LABEL_36;
    v27 = v26[2];
    v31 = v89;
LABEL_23:
    v32 = ((unsigned __int64)*v31 << 24) | ((unsigned __int64)v31[1] << 16) | ((unsigned __int64)v31[2] << 8) | v31[3];
    v26[2] = v27 + 4;
    if ( v32 > 0xFFFFFF )
      goto LABEL_48;
    goto LABEL_24;
  }
  return HeaderInfo;
}


// Address: 0x27dd090 | Name: load_face_in_embedded_rfork
FT_Error __fastcall load_face_in_embedded_rfork(
        FT_Library library,
        FT_Stream stream,
        FT_Long face_index,
        FT_Face *aface,
        const FT_Open_Args *args)
{
  char *pathname; // r15
  _DWORD *v6; // rbx
  FT_Long *v7; // r12
  char **p_filepathname; // r14
  __int64 i; // rbp
  FT_Stream_IoFunc read; // rax
  __int64 v11; // rax
  FT_Error v12; // r12d
  FT_RFork_Rule *p_type; // rbx
  unsigned __int64 v14; // r14
  __int64 v15; // rdx
  FT_Library v16; // rcx
  void (__fastcall *close)(FT_StreamRec_ *); // rax
  FT_Memory v18; // r15
  unsigned int v19; // r13d
  const char *v20; // r12
  FT_Memory v21; // r15
  FT_StreamRec_ *v22; // rbp
  FT_Error v23; // eax
  FT_Memory v24; // rbx
  int v26; // [rsp+8h] [rbp-120h]
  char *filepathname; // [rsp+10h] [rbp-118h] BYREF
  __int64 v28; // [rsp+18h] [rbp-110h]
  __int64 v29; // [rsp+20h] [rbp-108h]
  __int64 v30; // [rsp+28h] [rbp-100h]
  __int64 v31; // [rsp+30h] [rbp-F8h]
  __int64 v32; // [rsp+38h] [rbp-F0h]
  __int64 v33; // [rsp+40h] [rbp-E8h]
  __int64 v34; // [rsp+48h] [rbp-E0h]
  __int64 v35; // [rsp+50h] [rbp-D8h]
  FT_Long v36; // [rsp+60h] [rbp-C8h]
  FT_Face *v37; // [rsp+68h] [rbp-C0h]
  FT_Memory memory; // [rsp+70h] [rbp-B8h]
  const FT_Open_Args *v39; // [rsp+78h] [rbp-B0h]
  _DWORD v40[12]; // [rsp+80h] [rbp-A8h] BYREF
  FT_Long resource_offset[15]; // [rsp+B0h] [rbp-78h] BYREF

  v37 = aface;
  v36 = face_index;
  memory = library->memory;
  v39 = args;
  pathname = args->pathname;
  v6 = v40;
  v7 = resource_offset;
  p_filepathname = &filepathname;
  for ( i = 0; i != 9; ++i )
  {
    *p_filepathname = 0;
    if ( stream )
    {
      read = stream->read;
      if ( read )
      {
        v11 = read(stream, 0, 0, 0);
        if ( v11 )
        {
          *v6 = 85;
          goto LABEL_8;
        }
      }
      stream->pos = 0;
    }
    *v6 = 0;
    LODWORD(v11) = ft_raccess_guess_table[i].func(library, stream, pathname, p_filepathname, v7);
    *v6 = v11;
LABEL_8:
    ++v6;
    ++v7;
    ++p_filepathname;
  }
  v12 = 2;
  p_type = &ft_raccess_guess_table[0].type;
  v14 = 0;
  v15 = 0;
  v16 = library;
  while ( 1 )
  {
    v19 = *p_type - 3;
    if ( (!(_BYTE)v15 || v19 >= 2) && !v40[v14] )
      break;
LABEL_33:
    ++v14;
    p_type += 4;
    if ( v14 >= 9 )
      goto LABEL_34;
  }
  v20 = (&filepathname)[v14];
  if ( v20 )
  {
    if ( v16 )
      goto LABEL_21;
LABEL_25:
    v12 = 33;
LABEL_28:
    LOBYTE(v11) = 1;
    if ( (_BYTE)v12 != 81 )
      LODWORD(v11) = v15;
    if ( v19 >= 2 )
      LODWORD(v11) = v15;
    v15 = (unsigned int)v11;
    goto LABEL_33;
  }
  LODWORD(v11) = (_DWORD)v39;
  v20 = v39->pathname;
  if ( !v16 )
    goto LABEL_25;
LABEL_21:
  v26 = v15;
  v21 = v16->memory;
  v11 = (__int64)v16->memory->alloc(v16->memory, 80);
  if ( !v11 )
  {
    v12 = 64;
    goto LABEL_27;
  }
  v22 = (FT_StreamRec_ *)v11;
  *(_OWORD *)(v11 + 48) = 0;
  *(_OWORD *)(v11 + 64) = 0;
  *(_OWORD *)(v11 + 32) = 0;
  *(_OWORD *)(v11 + 16) = 0;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 56) = v21;
  v23 = FT_Stream_Open((FT_Stream)v11, v20);
  v22->pathname.value = (__int64)v20;
  if ( v23 )
  {
    v12 = v23;
    v11 = ((__int64 (__fastcall *)(FT_Memory, FT_StreamRec_ *))v21->free)(v21, v22);
LABEL_27:
    v16 = library;
    LODWORD(v15) = v26;
    goto LABEL_28;
  }
  v22->memory = v21;
  v12 = IsMacResource(library, v22, resource_offset[v14], v36, v37);
  close = v22->close;
  v18 = v22->memory;
  if ( close )
    close(v22);
  v11 = ((__int64 (__fastcall *)(FT_Memory, FT_StreamRec_ *))v18->free)(v18, v22);
  if ( v12 )
  {
    LOBYTE(v11) = 1;
    if ( v19 >= 2 )
      LODWORD(v11) = v26;
    v15 = (unsigned int)v11;
    v16 = library;
    goto LABEL_33;
  }
  v12 = 0;
LABEL_34:
  v24 = memory;
  if ( filepathname )
  {
    ((void (__fastcall *)(FT_Memory, char *, __int64, FT_Library))memory->free)(memory, filepathname, v15, v16);
    filepathname = 0;
  }
  if ( v28 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v28, v15, v16);
    v28 = 0;
  }
  if ( v29 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v29, v15, v16);
    v29 = 0;
  }
  if ( v30 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v30, v15, v16);
    v30 = 0;
  }
  if ( v31 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v31, v15, v16);
    v31 = 0;
  }
  if ( v32 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v32, v15, v16);
    v32 = 0;
  }
  if ( v33 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v33, v15, v16);
    v33 = 0;
  }
  if ( v34 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v34, v15, v16);
    v34 = 0;
  }
  if ( v35 )
  {
    ((void (__fastcall *)(FT_Memory, __int64, __int64, FT_Library))v24->free)(v24, v35, v15, v16);
    v35 = 0;
  }
  return 2 * (v12 != 0);
}


