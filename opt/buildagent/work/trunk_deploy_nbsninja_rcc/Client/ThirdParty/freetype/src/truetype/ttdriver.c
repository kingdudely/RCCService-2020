// Address: 0x2822150 | Name: tt_get_interface
FT_Module_Interface __fastcall tt_get_interface(FT_Module driver, const char *tt_interface)
{
  FT_Module_Interface result; // rax
  FT_LibraryRec_ *library; // rdi
  FT_Module Module; // rax
  FT_Module_Interface (__fastcall **module_interface)(FT_Module, const char *); // rax

  result = ft_service_list_lookup(tt_services, tt_interface);
  if ( !result )
  {
    if ( driver
      && (library = driver->library) != 0
      && (Module = FT_Get_Module(library, "sfnt")) != 0
      && (module_interface = (FT_Module_Interface (__fastcall **)(FT_Module, const char *))Module->clazz->module_interface) != 0 )
    {
      return module_interface[4](driver, tt_interface);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x28230a0 | Name: tt_glyph_load
FT_Error __fastcall tt_glyph_load(FT_GlyphSlot ttslot, FT_Size ttsize, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // rdi
  FT_Int32 v7; // ebp
  __int64 v8; // rbx
  unsigned int v9; // eax
  FT_Pos ascender; // rsi
  int internal; // r12d
  FT_Face v12; // rbx
  FT_StreamRec_ *v13; // r12
  int v14; // ecx
  FT_Bool v15; // r13
  FT_Error ready; // eax
  FT_Int v17; // eax
  FT_Int face_high; // ecx
  FT_Int v19; // edx
  FT_Int v20; // esi
  FT_Face v21; // r13
  FT_StreamRec_ *v22; // r12
  FT_ULong v23; // rcx
  FT_Pos max_advance; // rbx
  int v25; // eax
  int v26; // eax
  __int64 linear; // rcx
  __int64 vadvance; // rax
  char v29; // cl
  char v30; // al
  _BYTE *v31; // rax
  FT_Short *cvt; // r8
  FT_Pos v33; // rcx
  unsigned int v34; // edx
  unsigned __int64 v35; // rsi
  int v36; // eax
  FT_ULong v37; // r13
  FT_UInt v38; // ebx
  FT_GlyphLoaderRec_ *loader; // r12
  FT_GlyphLoader gloader; // rax
  __m128i v41; // xmm0
  TT_Face v42; // rcx
  TT_Size size; // r12
  FT_GlyphSlot glyph; // r13
  FT_Long y_scale; // rsi
  FT_Pos xMin; // r9
  FT_Pos yMax; // r11
  int v48; // edx
  FT_UInt hdmx_record_count; // edi
  int x_ppem; // r8d
  FT_ULong hdmx_record_size; // r12
  FT_ULong v52; // rsi
  FT_Byte *v53; // rbx
  FT_UInt v54; // edx
  FT_Driver v55; // rax
  FT_Long v56; // rdi
  __int64 v57; // r12
  __int64 v58; // rax
  __int16 v59; // ax
  FT_Stream v60; // rdi
  __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // rsi
  _QWORD *v65; // rcx
  __int64 (__fastcall *v66)(_QWORD, __int64, __int64, __int64 *); // r8
  int v67; // eax
  TT_FaceRec_ *stream; // [rsp+10h] [rbp-228h]
  FT_Stream streama; // [rsp+10h] [rbp-228h]
  FT_StreamRec_ *v71; // [rsp+18h] [rbp-220h]
  FT_Stream v72; // [rsp+18h] [rbp-220h]
  char v73; // [rsp+20h] [rbp-218h]
  FT_Driver v74; // [rsp+28h] [rbp-210h]
  int v75; // [rsp+28h] [rbp-210h]
  FT_Driver driver; // [rsp+28h] [rbp-210h]
  FT_UInt v77[2]; // [rsp+30h] [rbp-208h]
  char v78; // [rsp+3Ch] [rbp-1FCh]
  FT_BBox acbox; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v80; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v81; // [rsp+70h] [rbp-1C8h]
  __int64 v82; // [rsp+78h] [rbp-1C0h]
  TT_LoaderRec_ s; // [rsp+88h] [rbp-1B0h] BYREF

  if ( !ttslot )
    return 37;
  if ( !ttsize )
    return 36;
  face = ttslot->face;
  if ( !face )
    return 35;
  v7 = load_flags;
  v8 = glyph_index;
  if ( LODWORD(face->num_glyphs) <= glyph_index && !face->internal->incremental_interface )
    return 6;
  if ( (load_flags & 2) != 0 )
  {
    v9 = load_flags & 0xFFFFFFFD;
    if ( (face->face_flags & 0x2000) == 0 )
      v9 = load_flags;
    v7 = v9 | (v9 >> 14) & 2;
  }
  if ( (v7 & 0x401) != 0 )
    v7 |= (2 * ((face->face_flags & 0x2000) == 0)) | 9;
  if ( (v7 & 8) == 0 )
  {
    ascender = ttsize[2].metrics.ascender;
    if ( ascender != 0xFFFFFFFFLL
      && !(*(unsigned int (__fastcall **)(FT_Face, FT_Pos, _QWORD, _QWORD, FT_Stream, FT_Bitmap *, TT_LoaderRec_ *))(face[3].bbox.xMax + 144))(
            face,
            ascender,
            glyph_index,
            (unsigned int)v7,
            face->stream,
            &ttslot->bitmap,
            &s) )
    {
      *(_DWORD *)&ttslot->outline.n_contours = 0;
      *(__m128i *)&ttslot->metrics.width = _mm_slli_epi64(
                                             _mm_and_si128(
                                               _mm_shuffle_epi32(
                                                 _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned int)s.face), 197),
                                                 212),
                                               (__m128i)xmmword_3E7F40),
                                             6u);
      v17 = SWORD2(s.face);
      ttslot->metrics.horiBearingX = (__int64)SWORD2(s.face) << 6;
      face_high = SHIWORD(s.face);
      ttslot->metrics.horiBearingY = (__int64)SHIWORD(s.face) << 6;
      ttslot->metrics.horiAdvance = (unsigned __int64)LOWORD(s.size) << 6;
      v19 = SWORD1(s.size);
      ttslot->metrics.vertBearingX = (__int64)SWORD1(s.size) << 6;
      v20 = SWORD2(s.size);
      ttslot->metrics.vertBearingY = (__int64)SWORD2(s.size) << 6;
      ttslot->metrics.vertAdvance = (unsigned __int64)HIWORD(s.size) << 6;
      ttslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
      if ( (v7 & 0x10) == 0 )
      {
        v19 = v17;
        v20 = face_high;
      }
      ttslot->bitmap_left = v19;
      ttslot->bitmap_top = v20;
      v21 = ttslot->face;
      internal = 0;
      if ( (v21->face_flags & 1) == 0 )
        return internal;
      v22 = v21->stream;
      memset(&s, 0, sizeof(s));
      if ( v21->internal->incremental_interface )
      {
        v23 = 0;
      }
      else
      {
        v26 = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_StreamRec_ *, _QWORD))&v21[3].num_charmaps)(
                v21,
                1735162214,
                v22,
                0);
        v23 = 0;
        if ( (_BYTE)v26 != 0x8E )
        {
          if ( v26 )
            goto LABEL_41;
          v23 = FT_Stream_Pos(v22);
        }
      }
      s.glyf_offset = v23;
      s.load_flags = v7;
      s.face = (TT_Face)v21;
      s.size = (TT_Size)ttsize;
      s.glyph = ttslot;
      s.stream = v22;
      s.composites = 0;
LABEL_41:
      internal = 0;
      load_truetype_glyph(&s, v8, 0, 1u);
      FT_List_Finalize(&s.composites, 0, s.face->root.memory, 0);
      linear = s.linear;
      ttslot->linearHoriAdvance = s.linear;
      vadvance = s.vadvance;
      ttslot->linearVertAdvance = s.vadvance;
      if ( linear && !ttslot->metrics.horiAdvance )
        ttslot->metrics.horiAdvance = (int)((unsigned __int64)(linear * SLODWORD(ttsize->metrics.x_scale)
                                                             + ((linear * SLODWORD(ttsize->metrics.x_scale)) >> 63)
                                                             + 0x8000) >> 16);
      if ( (_DWORD)vadvance && !ttslot->metrics.vertAdvance )
        ttslot->metrics.vertAdvance = (int)((unsigned __int64)(vadvance * SLODWORD(ttsize->metrics.y_scale)
                                                             + ((vadvance * SLODWORD(ttsize->metrics.y_scale)) >> 63)
                                                             + 0x8000) >> 16);
      return internal;
    }
  }
  if ( (v7 & 1) == 0 && !LOBYTE(ttsize[2].metrics.y_scale) )
    return 36;
  internal = 6;
  if ( (v7 & 0x4000) != 0 )
    return internal;
  *(_QWORD *)v77 = v8;
  v12 = ttslot->face;
  v13 = v12->stream;
  memset(&s, 0, sizeof(s));
  v14 = v7;
  v71 = v13;
  stream = (TT_FaceRec_ *)v12;
  if ( (v7 & 2) != 0 )
  {
LABEL_69:
    v75 = v14;
    if ( v12->internal->incremental_interface )
    {
      v37 = 0;
      v38 = v77[0];
    }
    else
    {
      v37 = 0;
      internal = (*(__int64 (__fastcall **)(FT_Face, __int64, FT_StreamRec_ *, _QWORD))&v12[3].num_charmaps)(
                   v12,
                   1735162214,
                   v13,
                   0);
      v38 = v77[0];
      if ( (_BYTE)internal != 0x8E )
      {
        if ( internal )
          return internal;
        v37 = FT_Stream_Pos(v71);
      }
    }
    s.glyf_offset = v37;
    loader = ttslot->internal->loader;
    FT_GlyphLoader_Rewind(loader);
    s.gloader = loader;
    s.load_flags = v75;
    s.face = stream;
    s.size = (TT_Size)ttsize;
    s.glyph = ttslot;
    s.stream = v71;
    s.composites = 0;
    ttslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
    ttslot->num_subglyphs = 0;
    ttslot->outline.flags = 0;
    internal = load_truetype_glyph(&s, v38, 0, 0);
    if ( internal )
      goto LABEL_130;
    gloader = s.gloader;
    if ( ttslot->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE )
    {
      ttslot->num_subglyphs = s.gloader->base.num_subglyphs;
      ttslot->subglyphs = gloader->base.subglyphs;
      if ( (v7 & 2) != 0 )
        goto LABEL_85;
    }
    else
    {
      *(_QWORD *)&ttslot->outline.flags = *(_QWORD *)&s.gloader->base.outline.flags;
      v41 = _mm_loadu_si128((const __m128i *)&gloader->base);
      *(_OWORD *)&ttslot->outline.tags = *(_OWORD *)&gloader->base.outline.tags;
      *(__m128i *)&ttslot->outline.n_contours = v41;
      BYTE1(ttslot->outline.flags) &= ~2u;
      if ( s.pp1.x )
        FT_Outline_Translate(&ttslot->outline, -s.pp1.x, 0);
      if ( (v7 & 2) != 0 )
      {
LABEL_85:
        v42 = s.face;
        size = s.size;
        glyph = s.glyph;
        if ( (s.load_flags & 1) != 0 )
          y_scale = 0x10000;
        else
          y_scale = s.size->root.metrics.y_scale;
        driver = s.face->root.driver;
        v72 = (FT_Stream)y_scale;
        streama = (FT_Stream)s.face;
        if ( s.glyph->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE )
        {
          *(_OWORD *)&acbox.xMax = *(_OWORD *)&s.bbox.xMax;
          *(__m128i *)&acbox.xMin = _mm_loadu_si128((const __m128i *)&s.bbox);
        }
        else
        {
          FT_Outline_Get_CBox(&s.glyph->outline, &acbox);
          v42 = (TT_Face)streama;
        }
        glyph->linearHoriAdvance = s.linear;
        xMin = acbox.xMin;
        glyph->metrics.horiBearingX = acbox.xMin;
        yMax = acbox.yMax;
        glyph->metrics.horiBearingY = acbox.yMax;
        glyph->metrics.horiAdvance = s.pp2.x - s.pp1.x;
        if ( v42->postscript.isFixedPitch )
          goto LABEL_111;
        v48 = s.load_flags;
        if ( (s.load_flags & 0x200002) != 0 )
          goto LABEL_111;
        hdmx_record_count = v42->hdmx_record_count;
        if ( hdmx_record_count )
        {
          x_ppem = size->root.metrics.x_ppem;
          hdmx_record_size = v42->hdmx_record_size;
          v52 = v77[0] + 2;
          v53 = &v42->hdmx_table[v52 + 8];
          v54 = 0;
          while ( v42->hdmx_record_sizes[v54] != x_ppem )
          {
            ++v54;
            v53 += hdmx_record_size;
            if ( v54 >= hdmx_record_count )
            {
              v53 = 0;
              y_scale = (FT_Long)v72;
              v42 = (TT_Face)streama;
              v55 = driver;
              goto LABEL_106;
            }
          }
          v55 = driver;
          if ( hdmx_record_size <= v52 )
            v53 = 0;
          y_scale = (FT_Long)v72;
          v42 = (TT_Face)streama;
LABEL_106:
          v48 = s.load_flags;
          if ( LODWORD(v55[2].root.library) == 38 )
          {
LABEL_107:
            if ( v53 && ((v48 & 0xF0000) == 0x20000 || s.exec->compatible_widths) )
LABEL_110:
              glyph->metrics.horiAdvance = (unsigned __int64)*v53 << 6;
LABEL_111:
            glyph->metrics.width = acbox.xMax - xMin;
            v56 = yMax - acbox.yMin;
            glyph->metrics.height = yMax - acbox.yMin;
            if ( v42->vertical_info && v42->vertical.number_Of_VMetrics )
            {
              v57 = (__int16)FT_DivFix(s.pp3.y - yMax, y_scale);
              if ( s.pp3.y <= s.pp4.y )
                v58 = 0;
              else
                v58 = (unsigned __int16)FT_DivFix(s.pp3.y - s.pp4.y, y_scale);
              v64 = *(_QWORD *)v77;
              v60 = streama;
            }
            else
            {
              v59 = FT_DivFix(v56, y_scale);
              v60 = streama;
              v61 = 692;
              if ( LOWORD(streama[7].read) == 0xFFFF )
                v61 = 410;
              v62 = 690;
              if ( LOWORD(streama[7].read) == 0xFFFF )
                v62 = 408;
              v63 = v59;
              v58 = *(__int16 *)((char *)&streama->base + v62) - (__int64)*(__int16 *)((char *)&streama->base + v61);
              v57 = (v58 - v63) / 2;
              v64 = *(_QWORD *)v77;
            }
            v65 = (_QWORD *)*((_QWORD *)v60[3].base + 12);
            if ( v65 )
            {
              v66 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(*v65 + 16LL);
              if ( v66 )
              {
                v80 = 0;
                v81 = v57;
                v82 = v58;
                v67 = v66(v65[1], v64, 1, &v80);
                if ( v67 )
                {
                  internal = v67;
LABEL_130:
                  FT_List_Finalize(&s.composites, 0, s.face->root.memory, 0);
                  if ( (v7 & 1) == 0 && ttsize->metrics.y_ppem <= 0x17u )
                    BYTE1(ttslot->outline.flags) |= 1u;
                  return internal;
                }
                v57 = v81;
                v58 = v82;
              }
            }
            glyph->linearVertAdvance = v58;
            if ( (s.load_flags & 1) == 0 )
            {
              v57 = (int)((unsigned __int64)((((int)v72 * (__int64)(int)v57) >> 63)
                                           + (int)v72 * (__int64)(int)v57
                                           + 0x8000) >> 16);
              v58 = (int)((unsigned __int64)((((int)v72 * (__int64)(int)v58) >> 63)
                                           + (int)v72 * (__int64)(int)v58
                                           + 0x8000) >> 16);
            }
            glyph->metrics.vertBearingX = glyph->metrics.horiBearingX - glyph->metrics.horiAdvance / 2;
            glyph->metrics.vertBearingY = v57;
            glyph->metrics.vertAdvance = v58;
            internal = 0;
            goto LABEL_130;
          }
        }
        else
        {
          v53 = 0;
          if ( LODWORD(driver[2].root.library) == 38 )
            goto LABEL_107;
        }
        if ( !v53 )
          goto LABEL_111;
        goto LABEL_110;
      }
    }
    if ( s.exec->GS.scan_control )
    {
      switch ( s.exec->GS.scan_type )
      {
        case 0:
          LOBYTE(ttslot->outline.flags) |= 0x20u;
          break;
        case 1:
          goto LABEL_85;
        case 4:
          LOBYTE(ttslot->outline.flags) |= 0x30u;
          break;
        case 5:
          LOBYTE(ttslot->outline.flags) |= 0x10u;
          break;
        default:
          goto LABEL_84;
      }
    }
    else
    {
LABEL_84:
      LOBYTE(ttslot->outline.flags) |= 8u;
    }
    goto LABEL_85;
  }
  v15 = v7 & 0x80;
  v74 = v12->driver;
  internal = (int)ttsize[5].internal;
  if ( internal < 0 || (ready = HIDWORD(ttsize[5].internal), ready < 0) )
  {
    ready = tt_size_ready_bytecode((TT_Size)ttsize, v15);
  }
  else if ( internal )
  {
    return internal;
  }
  internal = ready;
  if ( ready )
    return internal;
  max_advance = ttsize[5].metrics.max_advance;
  if ( !max_advance )
    return 153;
  v25 = v7 & 0xF0000;
  if ( LODWORD(v74[2].root.library) == 38 )
  {
    v78 = v25 != 0x20000 && (ttslot->face->face_flags & 0x2000) == 0;
    *(_BYTE *)(max_advance + 1073) = v78;
    *(_DWORD *)(max_advance + 1080) = 3 * ((*(_QWORD *)(max_advance + 1088) & 0x2000) == 0) + 35;
    *(_DWORD *)(max_advance + 1074) = 256;
    *(_WORD *)(max_advance + 1078) = 1;
    v73 = 0;
  }
  else
  {
    v73 = v25 != 0x20000;
    v78 = 0;
  }
  internal = TT_Load_Context((TT_ExecContext)max_advance, stream, (TT_Size)ttsize);
  if ( internal )
    return internal;
  if ( LODWORD(v74[2].root.library) == 38 )
  {
    v29 = v73;
    if ( v78 == *(_BYTE *)(max_advance + 1072) )
    {
      v30 = 0;
      if ( v73 == *(_BYTE *)(max_advance + 1056) )
        goto LABEL_53;
    }
    else
    {
      *(_BYTE *)(max_advance + 1072) = v78;
      v30 = 1;
      if ( v73 == *(_BYTE *)(max_advance + 1056) )
      {
LABEL_53:
        if ( !v30 )
          goto LABEL_64;
        goto LABEL_60;
      }
    }
    v31 = (_BYTE *)(max_advance + 1056);
  }
  else
  {
    if ( v73 == *(_BYTE *)(max_advance + 1056) )
    {
LABEL_64:
      v36 = *(_DWORD *)(max_advance + 604);
      if ( (v36 & 2) != 0 )
      {
        *(_OWORD *)(max_advance + 608) = *(_OWORD *)&tt_default_graphics_state.scan_type;
        *(_OWORD *)(max_advance + 592) = *(_OWORD *)&tt_default_graphics_state.single_width_value;
        *(_OWORD *)(max_advance + 576) = *(_OWORD *)&tt_default_graphics_state.control_value_cutin;
        *(_OWORD *)(max_advance + 560) = *(_OWORD *)&tt_default_graphics_state.minimum_distance;
        *(_OWORD *)(max_advance + 544) = *(_OWORD *)&tt_default_graphics_state.freeVector.y;
        *(__m128i *)(max_advance + 528) = _mm_loadu_si128((const __m128i *)&tt_default_graphics_state);
      }
      else if ( (v36 & 4) != 0 )
      {
        *(_BYTE *)(max_advance + 1073) = 0;
      }
      v14 = v7 | (2 * (_BYTE)v36) & 2;
      *(_BYTE *)(max_advance + 961) = v15;
      s.exec = (TT_ExecContext)max_advance;
      s.instructions = *(FT_Byte **)(max_advance + 696);
      v13 = v71;
      v12 = (FT_Face)stream;
      goto LABEL_69;
    }
    v31 = (_BYTE *)(max_advance + 1056);
    v29 = v73;
  }
  *v31 = v29;
LABEL_60:
  if ( ttsize[4].metrics.height )
  {
    cvt = stream->cvt;
    v33 = ttsize[4].metrics.max_advance;
    v34 = 1;
    v35 = 0;
    do
    {
      *(_QWORD *)(v33 + 8 * v35) = (int)((unsigned __int64)(((cvt[v35] * (__int64)SLODWORD(ttsize[2].face)) >> 63)
                                                          + cvt[v35] * (__int64)SLODWORD(ttsize[2].face)
                                                          + 0x8000) >> 16);
      v35 = v34++;
    }
    while ( ttsize[4].metrics.height > v35 );
  }
  internal = tt_size_run_prep((TT_Size)ttsize, v15);
  if ( !internal )
    goto LABEL_64;
  return internal;
}


// Address: 0x2823c30 | Name: tt_get_kerning
FT_Error __fastcall tt_get_kerning(FT_Face ttface, FT_UInt left_glyph, FT_UInt right_glyph, FT_Vector *kerning)
{
  FT_Pos xMax; // rax

  xMax = ttface[3].bbox.xMax;
  *kerning = 0;
  if ( xMax )
    kerning->x = (*(int (__fastcall **)(FT_Face, FT_UInt, FT_UInt))(xMax + 168))(ttface, left_glyph, right_glyph);
  return 0;
}


// Address: 0x2823c60 | Name: tt_get_advances
FT_Error __fastcall tt_get_advances(FT_Face ttface, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *advances)
{
  __int64 v5; // rax
  __int64 v7; // r13
  __int64 j; // r15
  __int64 v9; // r13
  __int64 i; // r15
  int v11; // eax
  int size_low; // ecx
  int v13; // eax
  int v14; // ecx
  _QWORD v16[7]; // [rsp+0h] [rbp-38h] BYREF

  v16[0] = v5;
  if ( (flags & 0x10) != 0 )
  {
    if ( count )
    {
      v9 = count;
      for ( i = 0; i != v9; ++i )
      {
        if ( LOBYTE(ttface[2].num_faces) )
        {
          (*(void (__fastcall **)(FT_Face, __int64, _QWORD, char *, _QWORD *))(ttface[3].bbox.xMax + 224))(
            ttface,
            1,
            (unsigned int)i + start,
            (char *)v16 + 2,
            v16);
          LOWORD(v11) = v16[0];
        }
        else
        {
          if ( LOWORD(ttface[2].bbox.xMin) == 0xFFFF )
          {
            size_low = SLOWORD(ttface[1].size);
            WORD1(v16[0]) = ttface[1].size;
            v13 = SWORD1(ttface[1].size);
          }
          else
          {
            size_low = SWORD1(ttface[2].stream);
            WORD1(v16[0]) = WORD1(ttface[2].stream);
            v13 = SWORD2(ttface[2].stream);
          }
          v14 = size_low - v13;
          v11 = -v14;
          if ( v14 >= 0 )
            LOWORD(v11) = v14;
          LOWORD(v16[0]) = v11;
        }
        advances[i] = (unsigned __int16)v11;
      }
    }
  }
  else if ( count )
  {
    v7 = count;
    for ( j = 0; j != v7; ++j )
    {
      (*(void (__fastcall **)(FT_Face, _QWORD, _QWORD, char *, char *))(ttface[3].bbox.xMax + 224))(
        ttface,
        0,
        (unsigned int)j + start,
        (char *)v16 + 6,
        (char *)v16 + 4);
      advances[j] = WORD2(v16[0]);
    }
  }
  return 0;
}


// Address: 0x2823d80 | Name: tt_size_request
FT_Error __fastcall tt_size_request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // rdi
  FT_Error v4; // ebp
  FT_Error v5; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  FT_ULong v8; // rsi
  FT_Face v9; // rdi
  FT_Error v10; // eax
  FT_ULong v12[4]; // [rsp+8h] [rbp-20h] BYREF

  face = size->face;
  v4 = 0;
  if ( (face->face_flags & 2) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(FT_Face, FT_Size_Request, FT_ULong *))(face[3].bbox.xMax + 208))(face, req, v12);
    if ( !v5 )
    {
      v8 = v12[0];
      v9 = size->face;
      size[2].metrics.ascender = v12[0];
      if ( (v9->face_flags & 1) != 0 )
      {
        FT_Select_Metrics(v9, v8);
        tt_size_reset((TT_Size)size);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(FT_Face, FT_ULong, FT_Size_Metrics *))(v9[3].bbox.xMax + 216))(
                v9,
                v8,
                &size->metrics);
        if ( v10 )
        {
          v4 = v10;
          size[2].metrics.ascender = 0xFFFFFFFFLL;
          return v4;
        }
      }
      return 0;
    }
    v4 = v5;
    size[2].metrics.ascender = 0xFFFFFFFFLL;
    face = size->face;
  }
  FT_Request_Metrics(face, req);
  if ( (size->face->face_flags & 1) != 0 )
  {
    v4 = tt_size_reset((TT_Size)size);
    v6 = *(_OWORD *)&size[1].generic.finalizer;
    v7 = *(_OWORD *)&size[1].metrics.x_scale;
    *(_OWORD *)&size->metrics.x_ppem = *(_OWORD *)&size[1].face;
    *(_OWORD *)&size->metrics.y_scale = v6;
    *(_OWORD *)&size->metrics.descender = v7;
    size->metrics.max_advance = size[1].metrics.ascender;
  }
  return v4;
}


// Address: 0x2823e60 | Name: tt_size_select
FT_Error __fastcall tt_size_select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // rdi
  FT_Error result; // eax

  face = size->face;
  size[2].metrics.ascender = strike_index;
  if ( (face->face_flags & 1) != 0 )
  {
    FT_Select_Metrics(face, strike_index);
    tt_size_reset((TT_Size)size);
    return 0;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(FT_Face, FT_ULong, FT_Size_Metrics *))(face[3].bbox.xMax + 216))(
               face,
               strike_index,
               &size->metrics);
    if ( result )
      size[2].metrics.ascender = 0xFFFFFFFFLL;
    else
      return 0;
  }
  return result;
}


// Address: 0x282b060 | Name: tt_property_set
FT_Error __fastcall tt_property_set(FT_Module module, const char *property_name, const void *value)
{
  int v4; // ecx
  FT_Error result; // eax

  v4 = strcmp(property_name, "interpreter-version");
  result = 12;
  if ( !v4 )
  {
    LODWORD(module[5].clazz) = *(_DWORD *)value;
    return 0;
  }
  return result;
}


// Address: 0x282b0a0 | Name: tt_property_get
FT_Error __fastcall tt_property_get(FT_Module module, const char *property_name, const void *value)
{
  int v4; // ecx
  FT_Error result; // eax

  v4 = strcmp(property_name, "interpreter-version");
  result = 12;
  if ( !v4 )
  {
    *(_DWORD *)value = module[5].clazz;
    return 0;
  }
  return result;
}


