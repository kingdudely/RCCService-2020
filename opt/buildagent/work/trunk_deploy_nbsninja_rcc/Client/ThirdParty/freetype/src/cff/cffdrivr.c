// Address: 0x27ed130 | Name: cff_get_interface
FT_Module_Interface __fastcall cff_get_interface(FT_Module driver, const char *module_interface)
{
  FT_Module_Interface result; // rax
  FT_LibraryRec_ *library; // rdi
  FT_Module Module; // rax

  result = ft_service_list_lookup(cff_services, module_interface);
  if ( !result )
  {
    if ( driver && (library = driver->library) != 0 && (Module = FT_Get_Module(library, "sfnt")) != 0 )
      return Module->clazz->get_interface(Module, module_interface);
    else
      return 0;
  }
  return result;
}


// Address: 0x27efc40 | Name: cff_glyph_load
FT_Error __fastcall cff_glyph_load(FT_GlyphSlot cffslot, FT_Size cffsize, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_UInt v4; // r13d
  unsigned int v6; // r12d
  FT_Size v7; // r14
  FT_Face face; // r8
  FT_Error v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rax
  FT_Face v12; // rsi
  FT_Face v13; // rcx
  FT_Pos xMax; // rax
  FT_Face v15; // r15
  unsigned int v16; // eax
  char v17; // cl
  unsigned __int8 v18; // cl
  __int128 v19; // xmm0
  unsigned __int8 *v20; // rdx
  unsigned __int8 *v21; // rcx
  int v22; // edi
  int v23; // esi
  unsigned __int8 *v24; // rdx
  unsigned int v25; // esi
  unsigned int v26; // edi
  FT_Long v27; // r13
  __int64 v28; // rax
  __int64 v29; // rcx
  FT_Long v30; // rbx
  __int128 v31; // xmm0
  FT_GlyphSlotRec_ *v32; // rax
  unsigned int v33; // ecx
  CFF_FontRec_ *v34; // r15
  TT_FaceRec_ *v35; // r13
  FT_UInt count; // eax
  FT_Int v37; // ecx
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  FT_UInt v39; // r15d
  __int64 v40; // rbp
  _DWORD *data; // rax
  unsigned int v42; // r8d
  char v43; // dl
  unsigned __int8 v44; // dl
  CFF_SubFontRec_ *v45; // rax
  FT_Int v46; // eax
  FT_Int memory_high; // ecx
  FT_Int v48; // edx
  FT_Int v49; // esi
  __int64 size_low; // rax
  __int64 v51; // rcx
  unsigned __int8 *v52; // rsi
  unsigned __int8 *v53; // rdx
  int v54; // edi
  int v55; // ebx
  unsigned __int8 *v56; // rsi
  unsigned int v57; // ebx
  unsigned int v58; // edi
  FT_UInt v59; // ecx
  FT_Int v60; // edx
  FT_ULong v61; // r13
  FT_Error v62; // eax
  FT_Incremental_InterfaceRec *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rax
  FT_Face v66; // rbp
  FT_Incremental_InterfaceRec *v67; // rax
  FT_GlyphSlot v68; // rdi
  __int64 v69; // rcx
  CFF_GlyphSlot glyph; // rcx
  FT_Outline *base; // rax
  __int128 v72; // xmm0
  __int64 (__fastcall *get_glyph_metrics)(_QWORD, _QWORD, _QWORD, _QWORD); // rbx
  FT_Error v74; // eax
  FT_Pos glyph_width; // rax
  FT_Slot_Internal internal; // rax
  __int128 v77; // xmm0
  __int64 v78; // r12
  unsigned __int64 v79; // rax
  FT_Pos *p_vertAdvance; // r13
  char v81; // r15
  __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // ecx
  const FT_Outline_0 *p_outline; // r14
  __int64 v86; // rcx
  __m128i si128; // xmm0
  FT_Pos v88; // rbp
  FT_Pos v89; // xmm0_8
  FT_Pos v90; // rbx
  FT_Vector *points; // rsi
  FT_Face v92; // r9
  FT_GlyphSlot next; // r8
  int n_points; // edi
  int v95; // edi
  __m128i v96; // xmm0
  __m128i v97; // xmm1
  FT_GlyphSlot v99; // [rsp+8h] [rbp-670h]
  FT_Byte *pbytes; // [rsp+10h] [rbp-668h] BYREF
  FT_Error v101; // [rsp+1Ch] [rbp-65Ch]
  FT_Face v102; // [rsp+20h] [rbp-658h]
  unsigned int v103; // [rsp+2Ch] [rbp-64Ch]
  FT_BBox acbox; // [rsp+30h] [rbp-648h] BYREF
  FT_Matrix matrix; // [rsp+50h] [rbp-628h] BYREF
  __int64 v106; // [rsp+70h] [rbp-608h]
  FT_UInt element; // [rsp+7Ch] [rbp-5FCh]
  __int64 v108; // [rsp+80h] [rbp-5F8h]
  FT_ULong pbyte_len; // [rsp+88h] [rbp-5F0h] BYREF
  FT_Pos xOffset[2]; // [rsp+90h] [rbp-5E8h] BYREF
  __int64 v111; // [rsp+A0h] [rbp-5D8h]
  CFF_Decoder decoder; // [rsp+A8h] [rbp-5D0h] BYREF

  if ( !cffslot )
    return 37;
  v4 = glyph_index;
  v6 = load_flags | 3;
  if ( !cffsize )
    load_flags |= 3u;
  v7 = 0;
  if ( (load_flags & 1) == 0 )
    v7 = cffsize;
  if ( v7 )
  {
    face = cffslot->face;
    v9 = 35;
    if ( cffsize->face != face )
      return v9;
  }
  else
  {
    face = cffslot->face;
  }
  v10 = *(_QWORD *)&face[4].num_charmaps;
  if ( *(_DWORD *)(v10 + 1780) == 0xFFFF || (v11 = *(_QWORD *)(v10 + 1272)) == 0 )
  {
    v9 = 6;
    if ( *(_DWORD *)(v10 + 20) <= glyph_index )
      return v9;
  }
  else if ( glyph_index )
  {
    v9 = 6;
    if ( *(_DWORD *)(v10 + 1280) < glyph_index )
      return v9;
    v4 = *(unsigned __int16 *)(v11 + 2LL * glyph_index);
    if ( !*(_WORD *)(v11 + 2LL * glyph_index) )
      return v9;
  }
  else
  {
    v4 = 0;
  }
  if ( (load_flags & 0x400) == 0 )
    v6 = load_flags;
  *(_OWORD *)&cffslot[1].face = xmmword_3EB130;
  if ( v7 )
  {
    *(_OWORD *)&cffslot[1].face = *(_OWORD *)&v7->metrics.x_scale;
    v12 = v7[1].face;
    if ( v12 != (FT_Face)0xFFFFFFFFLL )
    {
      v13 = v7->face;
      xMax = v7->face[3].bbox.xMax;
      if ( *(_QWORD *)(xMax + 192) )
      {
        if ( (v6 & 8) == 0 )
        {
          v106 = v10;
          v15 = face;
          if ( !(*(unsigned int (__fastcall **)(FT_Face, FT_Face, _QWORD, _QWORD, FT_Stream, FT_Bitmap *, CFF_Decoder *))(xMax + 144))(
                  face,
                  v12,
                  v4,
                  v6,
                  v13->stream,
                  &cffslot->bitmap,
                  &decoder) )
          {
            *(_DWORD *)&cffslot->outline.n_contours = 0;
            *(__m128i *)&cffslot->metrics.width = _mm_slli_epi64(
                                                    _mm_and_si128(
                                                      _mm_shuffle_epi32(
                                                        _mm_shufflelo_epi16(
                                                          _mm_cvtsi32_si128((unsigned int)decoder.builder.memory),
                                                          197),
                                                        212),
                                                      (__m128i)xmmword_3E7F40),
                                                    6u);
            v46 = SWORD2(decoder.builder.memory);
            cffslot->metrics.horiBearingX = (__int64)SWORD2(decoder.builder.memory) << 6;
            memory_high = SHIWORD(decoder.builder.memory);
            cffslot->metrics.horiBearingY = (__int64)SHIWORD(decoder.builder.memory) << 6;
            cffslot->metrics.horiAdvance = (unsigned __int64)LOWORD(decoder.builder.face) << 6;
            v48 = SWORD1(decoder.builder.face);
            cffslot->metrics.vertBearingX = (__int64)SWORD1(decoder.builder.face) << 6;
            v49 = SWORD2(decoder.builder.face);
            cffslot->metrics.vertBearingY = (__int64)SWORD2(decoder.builder.face) << 6;
            cffslot->metrics.vertAdvance = (unsigned __int64)HIWORD(decoder.builder.face) << 6;
            if ( (v6 & 0x10) == 0 )
            {
              v48 = v46;
              v49 = memory_high;
            }
            cffslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
            cffslot->bitmap_left = v48;
            cffslot->bitmap_top = v49;
            (*(void (__fastcall **)(FT_Face, _QWORD, _QWORD, FT_BBox *, FT_Matrix *))(v15[3].bbox.xMax + 224))(
              v15,
              0,
              v4,
              &acbox,
              &matrix);
            cffslot->linearHoriAdvance = LOWORD(matrix.xx);
            if ( LOBYTE(v15[2].num_faces) && HIWORD(v15[2].family_name) )
            {
              (*(void (__fastcall **)(FT_Face, __int64, _QWORD, FT_BBox *, FT_Matrix *))(v15[3].bbox.xMax + 224))(
                v15,
                1,
                v4,
                &acbox,
                &matrix);
              cffslot->linearVertAdvance = LOWORD(matrix.xx);
            }
            else
            {
              if ( LOWORD(v15[2].bbox.xMin) == 0xFFFF )
              {
                size_low = SLOWORD(v15[1].size);
                v51 = SWORD1(v15[1].size);
              }
              else
              {
                size_low = SWORD1(v15[2].stream);
                v51 = SWORD2(v15[2].stream);
              }
              cffslot->linearVertAdvance = size_low - v51;
            }
            return 0;
          }
          face = v15;
          v10 = v106;
        }
      }
    }
  }
  v9 = 6;
  if ( (v6 & 0x4000) != 0 )
    return v9;
  v16 = *(_DWORD *)(v10 + 2640);
  v102 = face;
  element = v4;
  v106 = v10;
  if ( !v16 )
  {
    v19 = *(_OWORD *)(v10 + 1616);
    *(_OWORD *)&matrix.yx = *(_OWORD *)(v10 + 1632);
    *(_OWORD *)&matrix.xx = v19;
    *(_OWORD *)xOffset = *(_OWORD *)(v10 + 1664);
    goto LABEL_44;
  }
  v17 = *(_BYTE *)(v10 + 4696);
  if ( v17 == 3 )
  {
    if ( v4 - *(_DWORD *)(v10 + 4716) < *(_DWORD *)(v10 + 4720) )
    {
      v18 = *(_BYTE *)(v10 + 4724);
      goto LABEL_41;
    }
    v20 = *(unsigned __int8 **)(v10 + 4704);
    v21 = &v20[*(unsigned int *)(v10 + 4712)];
    v22 = *v20 << 8;
    v23 = v20[1];
    v24 = v20 + 2;
    v25 = v22 | v23;
    while ( v25 <= v4 )
    {
      v26 = (v24[1] << 8) | v24[2];
      if ( v26 > v4 )
      {
        v18 = *v24;
        *(_DWORD *)(v10 + 4716) = v25;
        *(_DWORD *)(v10 + 4720) = v26 - v25;
        *(_BYTE *)(v10 + 4724) = v18;
        goto LABEL_41;
      }
      v24 += 3;
      v25 = v26;
      if ( v24 >= v21 )
        break;
    }
  }
  else if ( !v17 )
  {
    v18 = *(_BYTE *)(*(_QWORD *)(v10 + 4704) + v4);
    goto LABEL_41;
  }
  v18 = 0;
LABEL_41:
  if ( v16 <= v18 )
    v18 = v16 - 1;
  v27 = *(_QWORD *)(v10 + 1656);
  v28 = v18;
  v29 = *(_QWORD *)(v10 + 8LL * v18 + 2648);
  v30 = *(_QWORD *)(v29 + 104);
  v31 = *(_OWORD *)(v29 + 64);
  *(_OWORD *)&matrix.yx = *(_OWORD *)(v29 + 80);
  *(_OWORD *)&matrix.xx = v31;
  *(_OWORD *)xOffset = *(_OWORD *)(*(_QWORD *)(v10 + 8 * v28 + 2648) + 112LL);
  if ( v27 != v30 )
  {
    cffslot[1].face = (FT_Face)FT_MulDiv((FT_Long)cffslot[1].face, v27, v30);
    v32 = (FT_GlyphSlotRec_ *)FT_MulDiv((FT_Long)cffslot[1].next, v27, v30);
    face = v102;
    cffslot[1].next = v32;
    LOBYTE(v32) = 1;
    v101 = (int)v32;
    goto LABEL_46;
  }
LABEL_44:
  v101 = 0;
LABEL_46:
  *(_DWORD *)&cffslot->outline.n_contours = 0;
  v111 = (int)v6;
  v33 = v6;
  LOBYTE(v33) = (v6 & 2) == 0;
  v108 = v6 & 1;
  v103 = v33;
  LOBYTE(cffslot[1].library) = v33;
  BYTE1(cffslot[1].library) = !(v6 & 1);
  cffslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  v34 = *(CFF_FontRec_ **)&face[4].num_charmaps;
  v35 = (TT_FaceRec_ *)face;
  memset(&decoder.builder.pos_x, 0, 0x570u);
  decoder.builder.load_points = 1;
  decoder.builder.face = v35;
  decoder.builder.glyph = (CFF_GlyphSlot)cffslot;
  decoder.builder.memory = v35->root.memory;
  v99 = cffslot;
  decoder.builder.loader = cffslot->internal->loader;
  decoder.builder.base = &decoder.builder.loader->base.outline;
  decoder.builder.current = &decoder.builder.loader->current.outline;
  FT_GlyphLoader_Rewind(decoder.builder.loader);
  *(_OWORD *)&decoder.builder.hints_funcs = 0;
  if ( v7 && (_BYTE)v103 )
  {
    decoder.builder.hints_globals = *(void **)v7->internal;
    decoder.builder.hints_funcs = cffslot->internal->glyph_hints;
  }
  memset(&decoder.builder.pos_x, 0, 48);
  decoder.cff = v34;
  count = v34->global_subrs_index.count;
  decoder.num_globals = count;
  decoder.globals = v34->global_subrs;
  v37 = 0;
  if ( v34->top_font.font_dict.charstring_type != 1 )
  {
    v37 = 107;
    if ( count >= 0x4D8 )
    {
      v37 = 0x8000;
      if ( count < 0x846C )
        v37 = 1131;
    }
  }
  decoder.globals_bias = v37;
  decoder.hint_mode = HIWORD(v6) & 0xF;
  if ( (v6 & 0x100) != 0 )
    decoder.width_only = 1;
  decoder.builder.no_recurse = 0;
  incremental_interface = v102->internal->incremental_interface;
  v39 = element;
  if ( incremental_interface )
  {
    v9 = incremental_interface->funcs->get_glyph_data(incremental_interface->object, element, (FT_Data *)&acbox);
    pbytes = (FT_Byte *)acbox.xMin;
    pbyte_len = SLODWORD(acbox.yMin);
  }
  else
  {
    v9 = cff_index_access_element((CFF_Index)(*(_QWORD *)&v102[4].num_charmaps + 1288LL), element, &pbytes, &pbyte_len);
  }
  v40 = v106;
  if ( v9 )
    return v9;
  data = decoder.builder.face->extra.data;
  v42 = data[660];
  if ( !v42 )
  {
    v45 = (CFF_SubFontRec_ *)(data + 388);
    goto LABEL_82;
  }
  v43 = *((_BYTE *)data + 4696);
  if ( v43 == 3 )
  {
    if ( v39 - data[1179] < data[1180] )
    {
      v44 = *((_BYTE *)data + 4724);
      goto LABEL_78;
    }
    v52 = (unsigned __int8 *)*((_QWORD *)data + 588);
    v53 = &v52[data[1178]];
    v54 = *v52 << 8;
    v55 = v52[1];
    v56 = v52 + 2;
    v57 = v54 | v55;
    while ( v57 <= v39 )
    {
      v58 = (v56[1] << 8) | v56[2];
      if ( v58 > v39 )
      {
        v44 = *v56;
        data[1179] = v57;
        data[1180] = v58 - v57;
        *((_BYTE *)data + 4724) = v44;
        goto LABEL_78;
      }
      v56 += 3;
      v57 = v58;
      if ( v56 >= v53 )
        break;
    }
LABEL_77:
    v44 = 0;
    goto LABEL_78;
  }
  if ( v43 )
    goto LABEL_77;
  v44 = *(_BYTE *)(*((_QWORD *)data + 588) + v39);
LABEL_78:
  v9 = 3;
  if ( v42 <= v44 )
    return v9;
  v45 = *(CFF_SubFontRec_ **)&data[2 * v44 + 662];
  if ( v7 && decoder.builder.hints_funcs )
    decoder.builder.hints_globals = (void *)*((_QWORD *)v7->internal + v44 + 1);
LABEL_82:
  v59 = v45->local_subrs_index.count;
  decoder.num_locals = v59;
  decoder.locals = v45->local_subrs;
  v60 = 0;
  if ( decoder.cff->top_font.font_dict.charstring_type != 1 )
  {
    v60 = 107;
    if ( v59 >= 0x4D8 )
    {
      v60 = 0x8000;
      if ( v59 < 0x846C )
        v60 = 1131;
    }
  }
  decoder.locals_bias = v60;
  *(_OWORD *)&decoder.glyph_width = *(_OWORD *)&v45->private_dict.default_width;
  decoder.current_subfont = v45;
  v61 = pbyte_len;
  v9 = cf2_decoder_parse_charstrings(&decoder, pbytes, pbyte_len);
  if ( (_BYTE)v9 == 0xA4 )
  {
    LOBYTE(v99[1].library) = 0;
    v62 = cf2_decoder_parse_charstrings(&decoder, pbytes, v61);
    v9 = v62;
    LOBYTE(v62) = 1;
    v101 = v62;
    v103 = 0;
  }
  v63 = v102->internal->incremental_interface;
  if ( v63 )
  {
    acbox.xMin = (FT_Pos)pbytes;
    LODWORD(acbox.yMin) = v61;
    v63->funcs->free_glyph_data(v63->object, (FT_Data *)&acbox);
  }
  else
  {
    v65 = *(_QWORD *)&v102[4].num_charmaps;
    v64 = v40;
    if ( *(_QWORD *)(v65 + 1336) )
    {
      if ( v9 )
        return v9;
      goto LABEL_94;
    }
    FT_Stream_ReleaseFrame(*(FT_Stream *)(v65 + 1288), &pbytes);
  }
  v64 = v40;
  if ( v9 )
    return v9;
LABEL_94:
  v66 = v102;
  v67 = v102->internal->incremental_interface;
  if ( v67 )
  {
    v68 = v99;
    *(_OWORD *)&v99->control_data = 0;
  }
  else
  {
    v69 = *(_QWORD *)(v64 + 1328);
    v68 = v99;
    if ( v69 )
    {
      v99->control_data = (void *)(*(_QWORD *)(v64 + 1336) + *(_QWORD *)(v69 + 8LL * v39) - 1LL);
      v99->control_len = v61;
    }
  }
  glyph = decoder.builder.glyph;
  if ( decoder.builder.glyph )
  {
    base = decoder.builder.base;
    *(_QWORD *)&decoder.builder.glyph->root.outline.flags = *(_QWORD *)&decoder.builder.base->flags;
    v72 = *(_OWORD *)&base->n_contours;
    *(_OWORD *)&glyph->root.outline.tags = *(_OWORD *)&base->tags;
    *(_OWORD *)&glyph->root.outline.n_contours = v72;
    v67 = v66->internal->incremental_interface;
  }
  if ( !v67 )
    goto LABEL_104;
  get_glyph_metrics = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v67->funcs->get_glyph_metrics;
  if ( !get_glyph_metrics )
    goto LABEL_104;
  acbox.xMin = decoder.builder.left_bearing.x;
  acbox.yMin = 0;
  *(FT_Vector *)&acbox.xMax = decoder.builder.advance;
  v74 = get_glyph_metrics(v67->object, v39, 0, &acbox);
  v66 = v102;
  v68 = v99;
  v9 = v74;
  decoder.builder.left_bearing.x = acbox.xMin;
  decoder.builder.advance = *(FT_Vector *)&acbox.xMax;
  if ( !v74 )
  {
LABEL_104:
    if ( (v6 & 0x400) != 0 )
    {
      internal = v68->internal;
      v68->metrics.horiBearingX = decoder.builder.left_bearing.x;
      v68->metrics.horiAdvance = decoder.glyph_width;
      v77 = *(_OWORD *)&matrix.xx;
      *(_OWORD *)&internal->glyph_matrix.yx = *(_OWORD *)&matrix.yx;
      *(_OWORD *)&internal->glyph_matrix.xx = v77;
      internal->glyph_delta = *(FT_Vector *)xOffset;
      internal->glyph_transformed = 1;
    }
    else
    {
      if ( HIWORD(v66[1].memory) )
      {
        LOWORD(acbox.xMin) = 0;
        LOWORD(pbytes) = 0;
        (*(void (__fastcall **)(FT_Face, _QWORD, _QWORD, FT_BBox *, FT_Byte **))(v66[3].bbox.xMax + 224))(
          v102,
          0,
          v39,
          &acbox,
          &pbytes);
        v66 = v102;
        v68 = v99;
        glyph_width = (unsigned __int16)pbytes;
        v99->metrics.horiBearingX = SLOWORD(acbox.xMin);
      }
      else
      {
        glyph_width = decoder.glyph_width;
      }
      v78 = v108;
      v68->metrics.horiAdvance = glyph_width;
      v68->linearHoriAdvance = glyph_width;
      v68->internal->glyph_transformed = 0;
      if ( LOBYTE(v66[2].num_faces) && HIWORD(v66[2].family_name) )
      {
        LOWORD(acbox.xMin) = 0;
        LOWORD(pbytes) = 0;
        (*(void (__fastcall **)(FT_Face, __int64, _QWORD, FT_BBox *, FT_Byte **))(v66[3].bbox.xMax + 224))(
          v66,
          1,
          v39,
          &acbox,
          &pbytes);
        v68 = v99;
        v99->metrics.vertBearingY = SLOWORD(acbox.xMin);
        v79 = (unsigned __int16)pbytes;
        p_vertAdvance = &v99->metrics.vertAdvance;
        v99->metrics.vertAdvance = (unsigned __int16)pbytes;
        v81 = 1;
      }
      else
      {
        if ( LOWORD(v66[2].bbox.xMin) == 0xFFFF )
        {
          v82 = SLOWORD(v66[1].size);
          v83 = SWORD1(v66[1].size);
        }
        else
        {
          v82 = SWORD1(v66[2].stream);
          v83 = SWORD2(v66[2].stream);
        }
        v79 = v82 - v83;
        p_vertAdvance = &v68->metrics.vertAdvance;
        v68->metrics.vertAdvance = v79;
        v81 = 0;
      }
      v68->linearVertAdvance = v79;
      v68->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
      v68->outline.flags = 0;
      v84 = 4;
      if ( v7 && v7->metrics.y_ppem <= 0x17u )
      {
        v68->outline.flags = 256;
        v84 = 260;
      }
      p_outline = &v68->outline;
      v68->outline.flags = v84;
      if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
      {
        FT_Outline_Transform(&v68->outline, &matrix);
        v68 = v99;
        v99->metrics.horiAdvance = (int)((unsigned __int64)(SLODWORD(v99->metrics.horiAdvance)
                                                          * (__int64)SLODWORD(matrix.xx)
                                                          + ((SLODWORD(v99->metrics.horiAdvance)
                                                            * (__int64)SLODWORD(matrix.xx)) >> 63)
                                                          + 0x8000) >> 16);
        v86 = SLODWORD(v99->metrics.vertAdvance) * (__int64)SLODWORD(matrix.yy);
        v79 = (unsigned __int64)(v86 + (v86 >> 63) + 0x8000) >> 16;
        v99->metrics.vertAdvance = (int)v79;
      }
      si128 = _mm_load_si128((const __m128i *)xOffset);
      v88 = si128.m128i_i64[0];
      v89 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
      if ( v88 | v89 )
      {
        FT_Outline_Translate(p_outline, v88, v89);
        v68 = v99;
        v99->metrics.horiAdvance += v88;
        v90 = v99->metrics.vertAdvance + v89;
        v99->metrics.vertAdvance = v90;
        LODWORD(v79) = v90;
      }
      if ( !v78 || (_BYTE)v101 )
      {
        points = v68->outline.points;
        v92 = v68[1].face;
        next = v68[1].next;
        if ( !(_BYTE)v103 || !decoder.builder.hints_funcs )
        {
          n_points = v99->outline.n_points;
          if ( n_points > 0 )
          {
            v95 = n_points + 1;
            do
            {
              points->x = (int)((unsigned __int64)((int)v92 * (__int64)SLODWORD(points->x)
                                                 + (((int)v92 * (__int64)SLODWORD(points->x)) >> 63)
                                                 + 0x8000) >> 16);
              points->y = (int)((unsigned __int64)((((int)next * (__int64)SLODWORD(points->y)) >> 63)
                                                 + (int)next * (__int64)SLODWORD(points->y)
                                                 + 0x8000) >> 16);
              --v95;
              ++points;
            }
            while ( v95 > 1 );
          }
        }
        v99->metrics.horiAdvance = (int)((unsigned __int64)(SLODWORD(v99->metrics.horiAdvance) * (__int64)(int)v92
                                                          + ((SLODWORD(v99->metrics.horiAdvance) * (__int64)(int)v92) >> 63)
                                                          + 0x8000) >> 16);
        v99->metrics.vertAdvance = (int)((unsigned __int64)((int)v79 * (__int64)(int)next
                                                          + (((int)v79 * (__int64)(int)next) >> 63)
                                                          + 0x8000) >> 16);
      }
      FT_Outline_Get_CBox(p_outline, &acbox);
      v96 = _mm_load_si128((const __m128i *)&acbox);
      v97 = _mm_load_si128((const __m128i *)&acbox.xMax);
      *(__m128i *)&v99->metrics.width = _mm_sub_epi64(v97, v96);
      v97.m128i_i64[0] = v96.m128i_i64[0];
      *(__m128i *)&v99->metrics.horiBearingX = v97;
      if ( v81 )
      {
        v99->metrics.vertBearingX = v96.m128i_i64[0] - v99->metrics.horiAdvance / 2;
      }
      else if ( (v111 & 0x10) != 0 )
      {
        ft_synthesize_vertical_metrics(&v99->metrics, *p_vertAdvance);
      }
    }
    return 0;
  }
  return v9;
}


// Address: 0x27f0a00 | Name: cff_get_kerning
FT_Error __fastcall cff_get_kerning(FT_Face ttface, FT_UInt left_glyph, FT_UInt right_glyph, FT_Vector *kerning)
{
  FT_Pos xMax; // rax

  xMax = ttface[3].bbox.xMax;
  *kerning = 0;
  if ( xMax )
    kerning->x = (*(int (__fastcall **)(FT_Face, FT_UInt, FT_UInt))(xMax + 168))(ttface, left_glyph, right_glyph);
  return 0;
}


// Address: 0x27f0a30 | Name: cff_get_advances
FT_Error __fastcall cff_get_advances(FT_Face face, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *advances)
{
  FT_GlyphSlotRec_ *glyph; // rbx
  __int64 v6; // rbp
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r12
  FT_Error result; // eax
  __int64 v10; // r14
  __int64 j; // rbx
  __int64 v12; // rbx
  __int64 i; // r12
  unsigned __int16 v14; // [rsp+2h] [rbp-46h] BYREF
  unsigned __int16 v15; // [rsp+4h] [rbp-44h] BYREF
  _BYTE v16[2]; // [rsp+6h] [rbp-42h] BYREF
  FT_Fixed *v17; // [rsp+8h] [rbp-40h]
  FT_Int32 load_flags; // [rsp+14h] [rbp-34h]

  v17 = advances;
  glyph = face->glyph;
  if ( (face->face_flags & 8) != 0 )
  {
    if ( (flags & 0x10) != 0 )
    {
      if ( LOBYTE(face[2].num_faces) )
      {
        if ( count )
        {
          v12 = count;
          for ( i = 0; i != v12; ++i )
          {
            (*(void (__fastcall **)(FT_Face, __int64, _QWORD, _BYTE *, unsigned __int16 *))(face[3].bbox.xMax + 224))(
              face,
              1,
              (unsigned int)i + start,
              v16,
              &v15);
            v17[i] = v15;
          }
        }
        return 0;
      }
    }
    else if ( HIWORD(face[1].memory) )
    {
      if ( count )
      {
        v10 = count;
        for ( j = 0; j != v10; ++j )
        {
          (*(void (__fastcall **)(FT_Face, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(face[3].bbox.xMax + 224))(
            face,
            0,
            (unsigned int)j + start,
            v16,
            &v14);
          v17[j] = v14;
        }
      }
      return 0;
    }
  }
  if ( !count )
    return 0;
  load_flags = flags | 0x100;
  v6 = (8LL * ((unsigned __int8)flags >> 4)) | 0x70;
  v7 = count;
  v8 = 0;
  while ( 1 )
  {
    result = cff_glyph_load(glyph, face->size, start + v8, load_flags);
    if ( result )
      break;
    v17[v8++] = *(FT_Fixed *)((char *)&glyph->library + v6);
    if ( v8 >= v7 )
      return 0;
  }
  return result;
}


// Address: 0x27f0ff0 | Name: cff_ps_get_font_info
FT_Error __fastcall cff_ps_get_font_info(CFF_Face face, PS_FontInfoRec *afont_info)
{
  void *data; // r15
  _QWORD *v3; // rbx
  FT_Error result; // eax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  FT_Error p_error[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  data = face->extra.data;
  p_error[0] = 0;
  if ( !data )
    return 0;
  v3 = (_QWORD *)*((_QWORD *)data + 593);
  if ( v3 )
  {
    result = 0;
LABEL_4:
    *(_QWORD *)&afont_info->is_fixed_pitch = v3[6];
    v5 = *(_OWORD *)v3;
    v6 = *((_OWORD *)v3 + 1);
    *(_OWORD *)&afont_info->weight = *((_OWORD *)v3 + 2);
    *(_OWORD *)&afont_info->full_name = v6;
    *(_OWORD *)&afont_info->version = v5;
    return result;
  }
  v3 = ft_mem_alloc(face->root.memory, 56, p_error);
  result = p_error[0];
  if ( !p_error[0] )
  {
    v7 = *((_DWORD *)data + 388);
    if ( v7 == 0xFFFF )
    {
LABEL_8:
      v8 = 0;
      goto LABEL_9;
    }
    if ( v7 < 0x187 )
    {
      v22 = *((_QWORD *)data + 592);
      if ( !v22 )
        goto LABEL_8;
      v8 = (*(__int64 (**)(void))(v22 + 40))();
    }
    else
    {
      v17 = v7 - 391;
      if ( *((_DWORD *)data + 382) <= v17 )
        goto LABEL_8;
      v8 = *(_QWORD *)(*((_QWORD *)data + 192) + 8LL * v17);
    }
LABEL_9:
    *v3 = v8;
    v9 = *((_DWORD *)data + 389);
    if ( v9 == 0xFFFF )
    {
LABEL_10:
      v10 = 0;
      goto LABEL_11;
    }
    if ( v9 < 0x187 )
    {
      v23 = *((_QWORD *)data + 592);
      if ( !v23 )
        goto LABEL_10;
      v10 = (*(__int64 (**)(void))(v23 + 40))();
    }
    else
    {
      v18 = v9 - 391;
      if ( *((_DWORD *)data + 382) <= v18 )
        goto LABEL_10;
      v10 = *(_QWORD *)(*((_QWORD *)data + 192) + 8LL * v18);
    }
LABEL_11:
    v3[1] = v10;
    v11 = *((_DWORD *)data + 391);
    if ( v11 == 0xFFFF )
    {
LABEL_12:
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 < 0x187 )
    {
      v24 = *((_QWORD *)data + 592);
      if ( !v24 )
        goto LABEL_12;
      v12 = (*(__int64 (**)(void))(v24 + 40))();
    }
    else
    {
      v19 = v11 - 391;
      if ( *((_DWORD *)data + 382) <= v19 )
        goto LABEL_12;
      v12 = *(_QWORD *)(*((_QWORD *)data + 192) + 8LL * v19);
    }
LABEL_13:
    v3[2] = v12;
    v13 = *((_DWORD *)data + 392);
    if ( v13 == 0xFFFF )
    {
LABEL_14:
      v14 = 0;
      goto LABEL_15;
    }
    if ( v13 < 0x187 )
    {
      v25 = *((_QWORD *)data + 592);
      if ( !v25 )
        goto LABEL_14;
      v14 = (*(__int64 (**)(void))(v25 + 40))();
    }
    else
    {
      v20 = v13 - 391;
      if ( *((_DWORD *)data + 382) <= v20 )
        goto LABEL_14;
      v14 = *(_QWORD *)(*((_QWORD *)data + 192) + 8LL * v20);
    }
LABEL_15:
    v3[3] = v14;
    v15 = *((_DWORD *)data + 393);
    if ( v15 != 0xFFFF )
    {
      if ( v15 < 0x187 )
      {
        v26 = *((_QWORD *)data + 592);
        if ( v26 )
        {
          v16 = (*(__int64 (**)(void))(v26 + 40))();
          goto LABEL_17;
        }
      }
      else
      {
        v21 = v15 - 391;
        if ( *((_DWORD *)data + 382) > v21 )
        {
          v16 = *(_QWORD *)(*((_QWORD *)data + 192) + 8LL * v21);
          goto LABEL_17;
        }
      }
    }
    v16 = 0;
LABEL_17:
    v3[4] = v16;
    v3[5] = *((_QWORD *)data + 198);
    *((_BYTE *)v3 + 48) = *((_BYTE *)data + 1576);
    *((_WORD *)v3 + 25) = *((_WORD *)data + 796);
    *((_WORD *)v3 + 26) = *((_WORD *)data + 800);
    *((_QWORD *)data + 593) = v3;
    result = p_error[0];
    goto LABEL_4;
  }
  return result;
}


// Address: 0x27f12a0 | Name: cff_ps_has_glyph_names
FT_Int __fastcall cff_ps_has_glyph_names(FT_Face face)
{
  return (LODWORD(face->face_flags) >> 9) & 1;
}


// Address: 0x27f12b0 | Name: cff_get_ps_name
const char *__fastcall cff_get_ps_name(CFF_Face face)
{
  void *data; // r14
  FT_ModuleRec_ *Module; // rax
  const char *(__fastcall **service)(CFF_Face); // rax
  const char *(__fastcall *v4)(CFF_Face); // rax

  data = face->extra.data;
  if ( face->sfnt
    && (face->root.face_flags & 8) != 0
    && (Module = FT_Get_Module(face->root.driver->root.library, "sfnt"),
        (service = (const char *(__fastcall **)(CFF_Face))ft_module_get_service(Module, "postscript-font-name")) != 0)
    && (v4 = *service) != 0 )
  {
    return v4(face);
  }
  else
  {
    return (const char *)*((_QWORD *)data + 189);
  }
}


// Address: 0x27f1330 | Name: cff_get_glyph_name
FT_Error __fastcall cff_get_glyph_name(CFF_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  _QWORD *data; // rax
  __int64 v6; // rcx
  unsigned int v8; // edi
  FT_Error v9; // ebx
  unsigned int v10; // edi
  const char *v11; // rax

  data = face->extra.data;
  v6 = data[592];
  if ( !v6 )
    return 11;
  v8 = *(unsigned __int16 *)(data[158] + 2LL * glyph_index);
  v9 = 0;
  if ( v8 != 0xFFFF )
  {
    if ( v8 < 0x187 )
    {
      v11 = (const char *)(*(__int64 (**)(void))(v6 + 40))();
      if ( !v11 )
        return v9;
    }
    else
    {
      v10 = v8 - 391;
      if ( *((_DWORD *)data + 382) <= v10 )
        return v9;
      v11 = *(const char **)(data[192] + 8LL * v10);
      if ( !v11 )
        return v9;
    }
    ft_mem_strcpyn((char *)buffer, v11, buffer_max);
  }
  return v9;
}


// Address: 0x27f13b0 | Name: cff_get_name_index
FT_UInt __fastcall cff_get_name_index(CFF_Face face, FT_String *glyph_name)
{
  _QWORD *data; // r12
  __int64 (__fastcall **service)(_QWORD); // rax
  __int64 v4; // rbx
  __int64 (__fastcall **v5)(_QWORD); // r15
  __int64 v6; // rdi
  unsigned int v7; // edi
  const char *v8; // rax

  data = face->extra.data;
  service = (__int64 (__fastcall **)(_QWORD))ft_module_get_service(&face->root.driver->root, "postscript-cmaps");
  LODWORD(v4) = 0;
  if ( service && *((_DWORD *)data + 5) )
  {
    v5 = service;
    v4 = 0;
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(data[158] + 2 * v4);
      if ( (unsigned int)v6 < 0x187 )
      {
        v8 = (const char *)v5[5](v6);
        if ( v8 )
          goto LABEL_9;
      }
      else
      {
        v7 = v6 - 391;
        if ( *((_DWORD *)data + 382) > v7 )
        {
          v8 = *(const char **)(data[192] + 8LL * v7);
          if ( v8 )
          {
LABEL_9:
            if ( !strcmp(glyph_name, v8) )
              return v4;
          }
        }
      }
      if ( ++v4 >= (unsigned __int64)*((unsigned int *)data + 5) )
      {
        LODWORD(v4) = 0;
        return v4;
      }
    }
  }
  return v4;
}


// Address: 0x27f1470 | Name: cff_get_cmap_info
FT_Error __fastcall cff_get_cmap_info(FT_CharMap charmap, TT_CMapInfo *cmap_info)
{
  FT_LibraryRec_ *library; // rdi
  const FT_CMap_ClassRec_0 *face; // rax
  FT_ModuleRec_ *Module; // rax
  FT_Error (__fastcall **service)(FT_CharMap, TT_CMapInfo *); // rax
  FT_Error (__fastcall *v7)(FT_CharMap, TT_CMapInfo *); // rax

  library = charmap->face->driver->root.library;
  *cmap_info = 0;
  face = (const FT_CMap_ClassRec_0 *)charmap[1].face;
  if ( face == &cff_cmap_encoding_class_rec )
    return 0;
  if ( face == &cff_cmap_unicode_class_rec )
    return 0;
  Module = FT_Get_Module(library, "sfnt");
  service = (FT_Error (__fastcall **)(FT_CharMap, TT_CMapInfo *))ft_module_get_service(Module, "tt-cmaps");
  if ( !service )
    return 0;
  v7 = *service;
  if ( !v7 )
    return 0;
  else
    return v7(charmap, cmap_info);
}


// Address: 0x27f14f0 | Name: cff_get_ros
FT_Error __fastcall cff_get_ros(CFF_Face face, const char **registry, const char **ordering, FT_Int *supplement)
{
  unsigned int *data; // rbx
  __int64 v5; // rdi
  FT_Error result; // eax
  const char *v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rax
  const char *v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // edi
  __int64 v15; // rcx

  data = (unsigned int *)face->extra.data;
  if ( !data )
    return 0;
  v5 = data[445];
  result = 6;
  if ( (_DWORD)v5 == 0xFFFF )
    return result;
  if ( registry )
  {
    v9 = (const char *)*((_QWORD *)data + 594);
    if ( v9 )
    {
LABEL_12:
      *registry = v9;
      goto LABEL_13;
    }
    if ( (unsigned int)v5 < 0x187 )
    {
      v11 = *((_QWORD *)data + 592);
      if ( v11 )
      {
        v9 = (const char *)(*(__int64 (__fastcall **)(__int64))(v11 + 40))(v5);
        goto LABEL_11;
      }
    }
    else
    {
      v10 = v5 - 391;
      if ( data[382] > v10 )
      {
        v9 = *(const char **)(*((_QWORD *)data + 192) + 8LL * v10);
LABEL_11:
        *((_QWORD *)data + 594) = v9;
        goto LABEL_12;
      }
    }
    v9 = 0;
    goto LABEL_11;
  }
LABEL_13:
  if ( !ordering )
    goto LABEL_19;
  v12 = (const char *)*((_QWORD *)data + 595);
  if ( !v12 )
  {
    v13 = data[446];
    if ( (_DWORD)v13 != 0xFFFF )
    {
      if ( (unsigned int)v13 < 0x187 )
      {
        v15 = *((_QWORD *)data + 592);
        if ( v15 )
        {
          v12 = (const char *)(*(__int64 (__fastcall **)(__int64))(v15 + 40))(v13);
          goto LABEL_17;
        }
      }
      else
      {
        v14 = v13 - 391;
        if ( data[382] > v14 )
        {
          v12 = *(const char **)(*((_QWORD *)data + 192) + 8LL * v14);
          goto LABEL_17;
        }
      }
    }
    v12 = 0;
LABEL_17:
    *((_QWORD *)data + 595) = v12;
  }
  *ordering = v12;
LABEL_19:
  if ( supplement )
    *supplement = data[448];
  return 0;
}


// Address: 0x27f1600 | Name: cff_get_is_cid
FT_Error __fastcall cff_get_is_cid(CFF_Face face, FT_Bool *is_cid)
{
  _DWORD *data; // rax

  data = face->extra.data;
  *is_cid = 0;
  if ( data && data[445] != 0xFFFF )
    *is_cid = 1;
  return 0;
}


// Address: 0x27f1630 | Name: cff_get_cid_from_glyph_index
FT_Error __fastcall cff_get_cid_from_glyph_index(CFF_Face face, FT_UInt glyph_index, FT_UInt *cid)
{
  _QWORD *data; // rcx
  FT_Error result; // eax

  data = face->extra.data;
  if ( !data )
    return 0;
  result = 6;
  if ( *((_DWORD *)data + 445) != 0xFFFF && *((_DWORD *)data + 5) >= glyph_index )
  {
    if ( cid )
      *cid = *(unsigned __int16 *)(data[158] + 2LL * glyph_index);
    return 0;
  }
  return result;
}


// Address: 0x27f1670 | Name: cff_property_set
FT_Error __fastcall cff_property_set(FT_Module module, const char *property_name, const void *value)
{
  int v5; // ecx
  FT_Error result; // eax
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  int v9; // esi
  int v10; // edi
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // esi
  int v15; // edx
  int v16; // ebx
  int v17; // ecx
  int v18; // esi

  if ( strcmp(property_name, "darkening-parameters") )
  {
    if ( !strcmp(property_name, "hinting-engine") )
    {
      result = 7;
      if ( *(_DWORD *)value != 1 )
        return result;
      LODWORD(module[2].library) = 1;
    }
    else
    {
      v5 = strcmp(property_name, "no-stem-darkening");
      result = 12;
      if ( v5 )
        return result;
      BYTE4(module[2].library) = *(_BYTE *)value;
    }
    return 0;
  }
  v7 = _mm_loadu_si128((const __m128i *)value);
  v8 = _mm_loadu_si128((const __m128i *)value + 1);
  v9 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 78));
  v10 = _mm_cvtsi128_si32(v8);
  result = 6;
  if ( v9 <= v10 )
  {
    v11 = _mm_cvtsi128_si32(v7);
    if ( v11 <= v9 )
    {
      v12 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 229));
      v13 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 231));
      v14 = v12 | v11 | v13 | v9;
      v15 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v8, 229));
      v16 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v8, 78));
      v17 = v14 | v16 | v15 | v10;
      v18 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v8, 231));
      if ( (v18 | v17) >= 0 && v18 <= 500 && v15 <= 500 && v13 <= 500 && v12 <= 500 && v10 <= v16 )
      {
        *(__m128i *)&module[2].memory = v7;
        *(__m128i *)&module[3].library = v8;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x27f17a0 | Name: cff_property_get
FT_Error __fastcall cff_property_get(FT_Module module, const char *property_name, const void *value)
{
  int v4; // ecx
  FT_Error result; // eax

  if ( !strcmp(property_name, "darkening-parameters") )
  {
    *(_QWORD *)value = module[2].memory;
    *(FT_ModuleRec_ *)((char *)value + 8) = module[3];
  }
  else if ( !strcmp(property_name, "hinting-engine") )
  {
    *(_DWORD *)value = module[2].library;
  }
  else
  {
    v4 = strcmp(property_name, "no-stem-darkening");
    result = 12;
    if ( v4 )
      return result;
    *(_BYTE *)value = BYTE4(module[2].library);
  }
  return 0;
}


