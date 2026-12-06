// Address: 0x27fe3e0 | Name: pcf_driver_requester
FT_Module_Interface __fastcall pcf_driver_requester(FT_Module module, const char *name)
{
  return ft_service_list_lookup(pcf_services, name);
}


// Address: 0x27fe3f0 | Name: PCF_Face_Init
FT_Error __fastcall PCF_Face_Init(
        FT_Stream stream,
        FT_Face pcfface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Long v6; // r15
  FT_Error v7; // eax
  FT_Generic_Finalizer finalizer; // rbp
  const char *data; // rbx
  const char *v11; // rbp
  __int64 v12; // rax
  FT_CharMapRec_ v13; // [rsp+0h] [rbp-38h] BYREF

  v6 = face_index;
  if ( pcf_load_font(stream, (PCF_Face)pcfface, face_index)
    && ((PCF_Face_Done(pcfface), v7 = FT_Stream_OpenGzip((FT_Stream)&pcfface[1], stream), (_BYTE)v7 == 7)
     || v7 && FT_Stream_OpenLZW((FT_Stream)&pcfface[1], stream)
     || (pcfface[1].charmaps = (FT_CharMap *)stream,
         pcfface->stream = (FT_Stream)&pcfface[1],
         pcf_load_font((FT_Stream)&pcfface[1], (PCF_Face)pcfface, v6))) )
  {
    PCF_Face_Done(pcfface);
    return 2;
  }
  else if ( face_index < 0 )
  {
    return 0;
  }
  else if ( (_WORD)face_index )
  {
    PCF_Face_Done(pcfface);
    return 6;
  }
  else
  {
    finalizer = pcfface[1].Freetype_Internal_generic.finalizer;
    if ( finalizer
      && (data = (const char *)pcfface[1].Freetype_Internal_generic.data) != 0
      && (*(_BYTE *)finalizer | 0x20) == 0x69
      && (*((_BYTE *)finalizer + 1) | 0x20) == 0x73
      && (*((_BYTE *)finalizer + 2) | 0x20) == 0x6F
      && ((v11 = (char *)finalizer + 3, !strcmp(v11, "10646")) || !strcmp(v11, "8859") && !strcmp(data, "1")) )
    {
      v12 = 0x10003756E6963LL;
    }
    else
    {
      v12 = 0;
    }
    v13.face = pcfface;
    *(_QWORD *)&v13.encoding = v12;
    return FT_CMap_New(&pcf_cmap_class, 0, &v13, 0);
  }
}


// Address: 0x27fe550 | Name: PCF_Face_Done
void __fastcall PCF_Face_Done(FT_Face pcfface)
{
  FT_MemoryRec_ *memory; // r14
  _BYTE *face_flags; // r12
  __int64 v4; // rbx
  __int64 i; // r13
  FT_StreamRec_ *stream; // rdi

  if ( pcfface )
  {
    memory = pcfface->memory;
    ft_mem_free(memory, pcfface[2].style_name);
    pcfface[2].style_name = 0;
    ft_mem_free(memory, (const void *)pcfface[2].num_glyphs);
    pcfface[2].num_glyphs = 0;
    face_flags = (_BYTE *)pcfface[2].face_flags;
    if ( face_flags )
    {
      if ( SLODWORD(pcfface[2].face_index) > 0 )
      {
        v4 = 0;
        for ( i = 1; ; ++i )
        {
          if ( &face_flags[v4] )
          {
            ft_mem_free(memory, *(const void **)&face_flags[v4]);
            *(_QWORD *)&face_flags[v4] = 0;
            if ( face_flags[v4 + 8] )
            {
              ft_mem_free(memory, *(const void **)&face_flags[v4 + 16]);
              *(_QWORD *)&face_flags[v4 + 16] = 0;
            }
          }
          if ( i >= SLODWORD(pcfface[2].face_index) )
            break;
          face_flags = (_BYTE *)pcfface[2].face_flags;
          v4 += 24;
        }
        face_flags = (_BYTE *)pcfface[2].face_flags;
      }
      ft_mem_free(memory, face_flags);
      pcfface[2].face_flags = 0;
    }
    ft_mem_free(memory, (const void *)pcfface[1].bbox.xMax);
    pcfface[1].bbox.xMax = 0;
    ft_mem_free(memory, pcfface->family_name);
    pcfface->family_name = 0;
    ft_mem_free(memory, pcfface->style_name);
    pcfface->style_name = 0;
    ft_mem_free(memory, pcfface->available_sizes);
    pcfface->available_sizes = 0;
    ft_mem_free(memory, pcfface[1].Freetype_Internal_generic.data);
    pcfface[1].Freetype_Internal_generic.data = 0;
    ft_mem_free(memory, pcfface[1].Freetype_Internal_generic.finalizer);
    pcfface[1].Freetype_Internal_generic.finalizer = 0;
    stream = pcfface->stream;
    if ( stream == (FT_StreamRec_ *)&pcfface[1] )
    {
      FT_Stream_Close(stream);
      pcfface->stream = (FT_Stream)pcfface[1].charmaps;
    }
  }
}


// Address: 0x27fe700 | Name: PCF_Glyph_Load
FT_Error __fastcall PCF_Glyph_Load(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // r13
  FT_Error result; // eax
  FT_StreamRec_ *stream; // r15
  FT_Long num_glyphs; // rcx
  __int64 v9; // rax
  __int64 v10; // rbp
  unsigned int v11; // edx
  unsigned int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rbx
  FT_ULong v15; // r14
  FT_Bitmap_Size *available_sizes; // rcx
  unsigned __int8 *buffer; // rdx
  unsigned __int64 v18; // r8
  unsigned __int8 *v19; // rax
  FT_ULong v20; // rcx
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __m128i si128; // xmm8
  __m128i v24; // xmm9
  __m128i v25; // xmm10
  __m128i v26; // xmm11
  __m128i v27; // xmm12
  __m128i v28; // xmm1
  __m128i v29; // xmm7
  __m128i v30; // xmm6
  __m128i v31; // xmm7
  __m128i v32; // xmm1
  __m128i v33; // xmm2
  __m128i v34; // xmm1
  __m128i v35; // xmm6
  __m128i v36; // xmm7
  __m128i v37; // xmm2
  __m128i v38; // xmm1
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm7
  __m128i v42; // xmm6
  __int64 v43; // rdx
  char v44; // dl
  unsigned __int8 *v45; // rcx
  unsigned __int64 v46; // rbx
  unsigned __int64 v47; // rsi
  __int64 v48; // rdx
  unsigned __int8 v49; // bl
  unsigned __int8 v50; // al
  unsigned __int8 v51; // al
  unsigned __int8 v52; // al
  unsigned __int8 v53; // al
  unsigned __int8 *v54; // rcx
  unsigned __int64 v55; // rbx
  unsigned __int8 v56; // dl
  unsigned __int64 v57; // rsi
  unsigned __int8 v58; // bl
  unsigned __int8 v59; // dl
  unsigned __int8 v60; // bl
  unsigned __int8 v61; // al
  unsigned __int8 v62; // al
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // [rsp+8h] [rbp-40h]
  FT_Long v66; // [rsp+10h] [rbp-38h]

  face = size->face;
  if ( !size->face )
    return 35;
  result = 6;
  if ( LODWORD(face->num_glyphs) > glyph_index )
  {
    stream = face->stream;
    num_glyphs = face[2].num_glyphs;
    v9 = glyph_index - 1;
    if ( !glyph_index )
      v9 = 0;
    v10 = 3 * v9;
    v11 = *(__int16 *)(num_glyphs + 24 * v9 + 6) + *(__int16 *)(num_glyphs + 24 * v9 + 8);
    slot->bitmap.rows = v11;
    v66 = num_glyphs;
    v12 = *(__int16 *)(num_glyphs + 24 * v9 + 2) - *(__int16 *)(num_glyphs + 24 * v9);
    slot->bitmap.width = v12;
    slot->bitmap.num_grays = 1;
    slot->bitmap.pixel_mode = 1;
    result = 3;
    switch ( (1 << ((__int64)face[2].available_sizes & 3)) & 0xF )
    {
      case 1:
        v13 = (v12 + 7) >> 3;
        goto LABEL_11;
      case 2:
        v13 = ((v12 + 15) >> 3) & 0xFFFFFFFE;
        goto LABEL_11;
      case 4:
        v13 = ((v12 + 31) >> 3) & 0xFFFFFFFC;
        goto LABEL_11;
      case 8:
        v13 = ((v12 + 63) >> 3) & 0xFFFFFFF8;
LABEL_11:
        slot->bitmap.pitch = v13;
        v14 = v13;
        v65 = v11;
        v15 = v11 * (unsigned __int64)v13;
        result = ft_glyphslot_alloc_bitmap(slot, v15);
        if ( result )
          return result;
        result = FT_Stream_Seek(stream, *(_QWORD *)(v66 + 8 * v10 + 16));
        if ( result )
          return result;
        result = FT_Stream_Read(stream, slot->bitmap.buffer, v15);
        if ( result )
          return result;
        available_sizes = face[2].available_sizes;
        if ( ((unsigned __int8)available_sizes & 8) != 0 || !v15 )
          goto LABEL_24;
        buffer = slot->bitmap.buffer;
        v18 = v65 * v13;
        if ( v18 < 0x10 )
        {
          v19 = slot->bitmap.buffer;
          v20 = v15;
LABEL_21:
          v43 = 0;
          do
          {
            v19[v43] = (((((((v19[v43] >> 1) & 0xFFFFFFD5) + 2 * (v19[v43] & 0x55)) >> 2) & 0xFFFFFFF3)
                       + 4 * ((((v19[v43] >> 1) & 0xFFFFFFD5) + 2 * (v19[v43] & 0x55)) & 0x33)) >> 4)
                     | (16
                      * ((((((v19[v43] >> 1) & 0xFFFFFFD5) + 2 * (v19[v43] & 0x55)) >> 2) & 0xF3)
                       + 4 * ((((v19[v43] >> 1) & 0xD5) + 2 * (v19[v43] & 0x55)) & 0x33)));
            ++v43;
          }
          while ( v20 != v43 );
          goto LABEL_23;
        }
        v21 = v18 & 0xFFFFFFFFFFFFFFF0LL;
        v19 = &buffer[v18 & 0xFFFFFFFFFFFFFFF0LL];
        v20 = v15 - (v18 & 0xFFFFFFFFFFFFFFF0LL);
        v22 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E8870);
        v24 = _mm_load_si128((const __m128i *)&xmmword_3E6A70);
        v25 = _mm_load_si128((const __m128i *)&xmmword_3E5870);
        v26 = _mm_load_si128((const __m128i *)&xmmword_3E6190);
        v27 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        do
        {
          v28 = _mm_loadu_si128((const __m128i *)&buffer[v22]);
          v29 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
          v30 = _mm_unpacklo_epi16(v29, (__m128i)0LL);
          v31 = _mm_unpackhi_epi16(v29, (__m128i)0LL);
          v32 = _mm_unpackhi_epi8(v28, (__m128i)0LL);
          v33 = _mm_unpacklo_epi16(v32, (__m128i)0LL);
          v34 = _mm_unpackhi_epi16(v32, (__m128i)0LL);
          v35 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(v30, v30), v24), _mm_and_si128(_mm_srli_epi32(v30, 1u), si128));
          v36 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(v31, v31), v24), _mm_and_si128(_mm_srli_epi32(v31, 1u), si128));
          v37 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(v33, v33), v24), _mm_and_si128(_mm_srli_epi32(v33, 1u), si128));
          v38 = _mm_or_si128(_mm_and_si128(_mm_add_epi32(v34, v34), v24), _mm_and_si128(_mm_srli_epi32(v34, 1u), si128));
          v39 = _mm_or_si128(_mm_and_si128(_mm_slli_epi32(v38, 2u), v26), _mm_and_si128(_mm_srli_epi32(v38, 2u), v25));
          v40 = _mm_or_si128(_mm_and_si128(_mm_slli_epi32(v37, 2u), v26), _mm_and_si128(_mm_srli_epi32(v37, 2u), v25));
          v41 = _mm_or_si128(_mm_and_si128(_mm_slli_epi32(v36, 2u), v26), _mm_and_si128(_mm_srli_epi32(v36, 2u), v25));
          v42 = _mm_or_si128(_mm_and_si128(_mm_slli_epi32(v35, 2u), v26), _mm_and_si128(_mm_srli_epi32(v35, 2u), v25));
          *(__m128i *)&buffer[v22] = _mm_packus_epi16(
                                       _mm_packus_epi16(
                                         _mm_and_si128(
                                           _mm_or_si128(_mm_slli_epi32(v42, 4u), _mm_srli_epi32(v42, 4u)),
                                           v27),
                                         _mm_and_si128(
                                           _mm_or_si128(_mm_slli_epi32(v41, 4u), _mm_srli_epi32(v41, 4u)),
                                           v27)),
                                       _mm_packus_epi16(
                                         _mm_and_si128(
                                           _mm_or_si128(_mm_slli_epi32(v40, 4u), _mm_srli_epi32(v40, 4u)),
                                           v27),
                                         _mm_and_si128(
                                           _mm_or_si128(_mm_slli_epi32(v39, 4u), _mm_srli_epi32(v39, 4u)),
                                           v27)));
          v22 += 16;
        }
        while ( v21 != v22 );
        if ( v18 != v21 )
          goto LABEL_21;
LABEL_23:
        available_sizes = face[2].available_sizes;
LABEL_24:
        if ( (((unsigned __int8)((unsigned int)available_sizes >> 3)
             ^ (unsigned __int8)((unsigned int)available_sizes >> 2))
            & 1) != 0 )
        {
          v44 = (1 << (((unsigned __int8)available_sizes >> 4) & 3)) & 0xF;
          if ( v44 == 4 )
          {
            if ( v15 >= 4 )
            {
              v54 = slot->bitmap.buffer;
              v55 = v65 * v14 - 4;
              if ( (v55 & 4) == 0 )
              {
                v56 = *v54;
                v57 = v55;
                v58 = v54[1];
                *v54 = v54[3];
                v54[3] = v56;
                v54[1] = v54[2];
                v54[2] = v58;
                v55 = v57;
                v15 -= 4LL;
                v54 += 4;
              }
              if ( v55 >= 4 )
              {
                do
                {
                  v59 = *v54;
                  v60 = v54[1];
                  *v54 = v54[3];
                  v54[3] = v59;
                  v54[1] = v54[2];
                  v54[2] = v60;
                  v61 = v54[4];
                  v54[4] = v54[7];
                  v54[7] = v61;
                  v62 = v54[5];
                  v54[5] = v54[6];
                  v54[6] = v62;
                  v15 -= 8LL;
                  v54 += 8;
                }
                while ( v15 > 3 );
              }
            }
          }
          else if ( v44 == 2 && v15 >= 2 )
          {
            v45 = slot->bitmap.buffer;
            v46 = v65 * v14 - 2;
            if ( (((unsigned __int8)((unsigned int)v46 >> 1) + 1) & 3) != 0 )
            {
              v47 = v46;
              v48 = -(__int64)(((unsigned __int8)((unsigned int)v46 >> 1) + 1) & 3);
              do
              {
                v49 = *v45;
                *v45 = v45[1];
                v45[1] = v49;
                v15 -= 2LL;
                v45 += 2;
                ++v48;
              }
              while ( v48 );
              v46 = v47;
            }
            if ( v46 >= 6 )
            {
              do
              {
                v50 = *v45;
                *v45 = v45[1];
                v45[1] = v50;
                v51 = v45[2];
                v45[2] = v45[3];
                v45[3] = v51;
                v52 = v45[4];
                v45[4] = v45[5];
                v45[5] = v52;
                v53 = v45[6];
                v45[6] = v45[7];
                v45[7] = v53;
                v15 -= 8LL;
                v45 += 8;
              }
              while ( v15 > 1 );
            }
          }
        }
        slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
        v63 = *(__int16 *)(v66 + 8 * v10);
        slot->bitmap_left = v63;
        v64 = *(__int16 *)(v66 + 8 * v10 + 6);
        slot->bitmap_top = v64;
        slot->metrics.horiAdvance = (__int64)*(__int16 *)(v66 + 8 * v10 + 4) << 6;
        slot->metrics.horiBearingX = v63 << 6;
        slot->metrics.horiBearingY = v64 << 6;
        slot->metrics.width = (*(__int16 *)(v66 + 8 * v10 + 2) - v63) << 6;
        slot->metrics.height = slot->bitmap.rows << 6;
        ft_synthesize_vertical_metrics(
          &slot->metrics,
          (*(_QWORD *)&face[1].units_per_EM + *(_QWORD *)&face[1].max_advance_width) << 6);
        result = 0;
        break;
      default:
        return result;
    }
  }
  return result;
}


// Address: 0x27feca0 | Name: PCF_Size_Request
FT_Error __fastcall PCF_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // r15
  FT_Long height; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  FT_Error v6; // ebx
  FT_Pos v7; // rax

  face = size->face;
  height = req->height;
  if ( req->vertResolution )
  {
    v4 = (unsigned __int128)(0xE38E38E38E38E39LL * (__int128)(req->vertResolution * height + 36)) >> 64;
    height = ((unsigned __int64)v4 >> 63) + (v4 >> 2);
  }
  v5 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    v7 = *(_QWORD *)&face[1].units_per_EM + *(_QWORD *)&face[1].max_advance_width;
  }
  else
  {
    v6 = 7;
    if ( req->type )
      return v6;
    v7 = (size->face->available_sizes->y_ppem + 32) >> 6;
  }
  v6 = 23;
  if ( v5 == v7 )
  {
    v6 = 0;
    FT_Select_Metrics(face, 0);
    size->metrics.ascender = *(_QWORD *)&face[1].units_per_EM << 6;
    size->metrics.descender = -64LL * *(_QWORD *)&face[1].max_advance_width;
    size->metrics.max_advance = (__int64)SWORD2(face[1].memory) << 6;
  }
  return v6;
}


// Address: 0x27fed70 | Name: PCF_Size_Select
FT_Error __fastcall PCF_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // rbx

  face = size->face;
  FT_Select_Metrics(size->face, strike_index);
  size->metrics.ascender = *(_QWORD *)&face[1].units_per_EM << 6;
  size->metrics.descender = -64LL * *(_QWORD *)&face[1].max_advance_width;
  size->metrics.max_advance = (__int64)SWORD2(face[1].memory) << 6;
  return 0;
}


// Address: 0x27fedc0 | Name: pcf_get_charset_id
FT_Error __fastcall pcf_get_charset_id(PCF_Face face, const char **acharset_encoding, const char **acharset_registry)
{
  *acharset_encoding = face->charset_encoding;
  *acharset_registry = face->charset_registry;
  return 0;
}


// Address: 0x27fede0 | Name: pcf_get_bdf_property
FT_Error __fastcall pcf_get_bdf_property(PCF_Face face, const char *prop_name, BDF_PropertyRec *aproperty)
{
  __int64 nprops; // r13
  FT_Error v4; // r15d
  PCF_Property properties; // rbp
  __int64 v7; // rbx
  int v8; // eax

  nprops = face->nprops;
  v4 = 6;
  if ( nprops > 0 )
  {
    properties = face->properties;
    v7 = 1;
    do
    {
      v8 = strcmp(properties->name, prop_name);
      ++properties;
      if ( v7 >= nprops )
        break;
      ++v7;
    }
    while ( v8 );
    if ( !v8 )
    {
      if ( properties[-1].isString )
      {
        aproperty->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
        aproperty->u.atom = properties[-1].value.atom;
      }
      else
      {
        aproperty->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_INTEGER;
        aproperty->u.integer = properties[-1].value.l;
      }
      return 0;
    }
  }
  return v4;
}


// Address: 0x2800bb0 | Name: pcf_cmap_init
FT_Error __fastcall pcf_cmap_init(FT_CMap pcfcmap, FT_Pointer init_data)
{
  pcfcmap[1].charmap = *(FT_CharMapRec *)&pcfcmap->charmap.face[2].family_name;
  return 0;
}


// Address: 0x2800bd0 | Name: pcf_cmap_done
void __fastcall pcf_cmap_done(FT_CMap pcfcmap)
{
  pcfcmap[1].charmap = 0;
}


// Address: 0x2800be0 | Name: pcf_cmap_char_index
FT_UInt __fastcall pcf_cmap_char_index(FT_CMap pcfcmap, FT_UInt32 charcode)
{
  FT_Face face; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx

  face = pcfcmap[1].charmap.face;
  if ( !face )
    return 0;
  v3 = *(_QWORD *)&pcfcmap[1].charmap.encoding;
  v4 = charcode;
  v5 = 0;
  while ( 1 )
  {
    v6 = ((unsigned __int64)face + v5) >> 1;
    v7 = *(_QWORD *)(v3 + 16 * v6);
    if ( v7 == v4 )
      break;
    if ( v7 > v4 )
    {
      face = (FT_Face)(((unsigned __int64)face + v5) >> 1);
      if ( v5 >= v6 )
        return 0;
    }
    else
    {
      v5 = v6 + 1;
      if ( v6 + 1 >= (unsigned __int64)face )
        return 0;
    }
  }
  return *(unsigned __int16 *)(v3 + 16 * v6 + 8) + 1;
}


// Address: 0x2800c50 | Name: pcf_cmap_char_next
FT_UInt __fastcall pcf_cmap_char_next(FT_CMap pcfcmap, FT_UInt32 *acharcode)
{
  FT_Face face; // r8
  __int64 v3; // r9
  FT_UInt result; // eax
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  FT_Face v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 v10; // r11

  face = pcfcmap[1].charmap.face;
  v3 = *(_QWORD *)&pcfcmap[1].charmap.encoding;
  result = 0;
  if ( face )
  {
    v5 = *acharcode + 1;
    v6 = 0;
    v7 = pcfcmap[1].charmap.face;
    while ( 1 )
    {
      v8 = ((unsigned __int64)v7 + v6) >> 1;
      v9 = *(_QWORD *)(v3 + 16 * v8);
      if ( v9 == v5 )
        break;
      if ( v9 > v5 )
      {
        v7 = (FT_Face)(((unsigned __int64)v7 + v6) >> 1);
        if ( v6 >= v8 )
          goto LABEL_10;
      }
      else
      {
        v6 = v8 + 1;
        if ( v8 + 1 >= (unsigned __int64)v7 )
          goto LABEL_10;
      }
    }
    result = *(unsigned __int16 *)(v3 + 16 * v8 + 8) + 1;
  }
  else
  {
    v6 = 0;
LABEL_10:
    LODWORD(v5) = 0;
    if ( v6 < (unsigned __int64)face )
    {
      v10 = 16 * v6;
      v5 = *(_QWORD *)(v3 + v10);
      result = *(unsigned __int16 *)(v3 + v10 + 8) + 1;
      if ( HIDWORD(v5) )
        LODWORD(v5) = 0;
    }
  }
  *acharcode = v5;
  return result;
}


