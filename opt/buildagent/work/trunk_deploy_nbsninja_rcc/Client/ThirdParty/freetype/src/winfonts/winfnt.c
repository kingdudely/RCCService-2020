// Address: 0x2838440 | Name: winfnt_get_service
FT_Module_Interface __fastcall winfnt_get_service(FT_Module module, const FT_String *service_id)
{
  return ft_service_list_lookup(winfnt_services, service_id);
}


// Address: 0x2838450 | Name: FNT_Face_Init
FT_Error __fastcall FNT_Face_Init(
        FT_Stream stream,
        FT_Face fntface,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  int v7; // eax
  FT_MemoryRec_ *memory; // rbx
  FT_Stream v9; // r12
  FT_Error v10; // ecx
  FNT_FontRec_ *v11; // rax
  FT_Error v12; // eax
  FT_Error Fields; // eax
  FT_UShort UShortLE; // ax
  FT_UShort v15; // ax
  FT_UShort v16; // bx
  FT_UShort v17; // bp
  FT_ULong v18; // rbx
  FT_MemoryRec_ *v19; // r13
  FT_Long face_flags; // rax
  FT_Long v21; // rbx
  FT_Bitmap_Size *v22; // rax
  FT_Bitmap_Size *v23; // rbp
  FT_Long v24; // rdi
  unsigned __int16 v25; // r12
  int v26; // ecx
  FT_Long v27; // r15
  signed __int64 v28; // rax
  FT_Long v29; // rdi
  FT_Long size; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rbp
  bool v34; // cc
  size_t v35; // rbp
  FT_Pointer v36; // rax
  char *v37; // r15
  size_t v38; // rax
  FT_String *v39; // rax
  FT_Long style_flags; // rax
  FT_MemoryRec_ *v41; // rbp
  FT_Long v42; // rbx
  int v44; // edx
  int v45; // ebx
  FT_String *v46; // rax
  unsigned int v47; // esi
  FT_ULong v48; // rbp
  unsigned int v49; // esi
  FT_Long v50; // rax
  FNT_FontRec_ *v51; // rcx
  __int64 v52; // rbp
  FT_ULong v53; // rbp
  unsigned int v54; // eax
  FT_UShort v55; // ax
  char v56; // bl
  FT_Long num_faces; // rbp
  FT_MemoryRec_ *v58; // r12
  FT_MemoryRec_ *v59; // rbx
  FT_Error v60; // [rsp+Ch] [rbp-15Ch] BYREF
  FT_Memory v61; // [rsp+10h] [rbp-158h]
  __int16 structure; // [rsp+18h] [rbp-150h] BYREF
  unsigned __int16 v63; // [rsp+1Ah] [rbp-14Eh]
  FT_Long v64; // [rsp+20h] [rbp-148h]
  __int16 v65; // [rsp+28h] [rbp-140h] BYREF
  unsigned __int16 v66; // [rsp+2Ah] [rbp-13Eh]
  unsigned __int16 v67; // [rsp+2Ch] [rbp-13Ch]
  __int64 v68; // [rsp+30h] [rbp-138h]
  __int64 v69; // [rsp+38h] [rbp-130h]
  FT_CharMapRec_ charmap; // [rsp+40h] [rbp-128h] BYREF
  __int64 v71; // [rsp+50h] [rbp-118h]
  FT_ULong v72; // [rsp+60h] [rbp-108h]
  FT_ULong v73; // [rsp+68h] [rbp-100h]
  FT_ULong v74; // [rsp+70h] [rbp-F8h]
  _BYTE v75[8]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v76; // [rsp+80h] [rbp-E8h]
  __int64 v77; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v78; // [rsp+90h] [rbp-D8h]
  _BYTE v79[20]; // [rsp+98h] [rbp-D0h] BYREF
  unsigned __int16 v80; // [rsp+ACh] [rbp-BCh]
  unsigned __int16 v81; // [rsp+AEh] [rbp-BAh]
  _BYTE v82[20]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int16 v83; // [rsp+C4h] [rbp-A4h]
  unsigned __int16 v84; // [rsp+C6h] [rbp-A2h]
  _BYTE v85[20]; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int16 v86; // [rsp+DCh] [rbp-8Ch]
  unsigned __int16 v87; // [rsp+DEh] [rbp-8Ah]
  _BYTE v88[8]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-80h]
  _QWORD v90[4]; // [rsp+F0h] [rbp-78h] BYREF
  FT_Error p_error; // [rsp+110h] [rbp-58h] BYREF
  __int64 v92; // [rsp+118h] [rbp-50h]
  FT_ULong pos; // [rsp+128h] [rbp-40h]
  unsigned __int64 v94; // [rsp+130h] [rbp-38h]

  v7 = -face_instance_index;
  if ( -face_instance_index < 1 )
    LOWORD(v7) = face_instance_index;
  v94 = __readfsqword(0x28u);
  memory = fntface->memory;
  v64 = (unsigned __int16)v7;
  v9 = fntface->stream;
  fntface[1].num_faces = 0;
  v60 = FT_Stream_Seek(v9, 0);
  if ( !v60 )
  {
    v60 = FT_Stream_ReadFields(v9, winmz_header_fields, &structure);
    if ( !v60 )
    {
      v60 = 2;
      if ( structure != 23117 )
        goto LABEL_140;
      v60 = FT_Stream_Seek(v9, v63);
      if ( v60 )
        goto LABEL_5;
      v60 = FT_Stream_ReadFields(v9, winne_header_fields, &v65);
      if ( v60 )
        goto LABEL_5;
      v60 = 2;
      if ( v65 != 17744 )
      {
        Fields = 2;
        if ( v65 == 17742 )
        {
          v61 = memory;
          v60 = FT_Stream_Seek(v9, v63 + (unsigned __int64)v66);
          if ( v60 )
            goto LABEL_93;
          v60 = FT_Stream_EnterFrame(v9, v67 - (unsigned __int64)v66);
          if ( v60 )
            goto LABEL_93;
          UShortLE = FT_Stream_GetUShortLE(v9);
          if ( UShortLE > 0x10u )
            goto LABEL_92;
          LOWORD(v68) = UShortLE;
          v15 = FT_Stream_GetUShortLE(v9);
          if ( v15 )
          {
            v16 = v15;
            while ( 1 )
            {
              v17 = FT_Stream_GetUShortLE(v9);
              if ( v16 == 32776 )
                break;
              v9->cursor += 12 * v17 + 4;
              v16 = FT_Stream_GetUShortLE(v9);
              if ( !v16 )
                goto LABEL_29;
            }
            v18 = &v9->cursor[FT_Stream_Pos(v9) + 4] - v9->limit;
          }
          else
          {
LABEL_29:
            v18 = 0;
            v17 = 0;
          }
          FT_Stream_ExitFrame(v9);
          if ( !v18 || !v17 || 118 * (unsigned __int64)v17 > v9->size )
          {
LABEL_92:
            v60 = 3;
LABEL_93:
            memory = v61;
            goto LABEL_5;
          }
          fntface->num_faces = v17;
          if ( face_instance_index < 0 )
            goto LABEL_93;
          if ( v64 >= (unsigned __int64)v17 )
          {
            v60 = 6;
            memory = v61;
            goto LABEL_5;
          }
          fntface[1].num_faces = (FT_Long)ft_mem_alloc(v61, 240, &v60);
          if ( v60 )
            goto LABEL_93;
          v60 = FT_Stream_Seek(v9, v18 + 12 * v64);
          if ( v60 || (v60 = FT_Stream_EnterFrame(v9, 0xCu)) != 0 )
          {
            memory = v61;
LABEL_140:
            num_faces = fntface[1].num_faces;
            if ( num_faces )
            {
              v58 = memory;
              v59 = fntface->memory;
              if ( *(_QWORD *)(num_faces + 216) )
                FT_Stream_ReleaseFrame(fntface->stream, (FT_Byte **)(num_faces + 216));
              ft_mem_free(v59, *(const void **)(num_faces + 232));
              *(_QWORD *)(num_faces + 232) = 0;
              ft_mem_free(v59, (const void *)num_faces);
              fntface[1].num_faces = 0;
              memory = v58;
            }
            goto LABEL_5;
          }
          v55 = FT_Stream_GetUShortLE(v9);
          v56 = v68;
          *(_QWORD *)fntface[1].num_faces = (unsigned __int64)v55 << v68;
          *(_QWORD *)(fntface[1].num_faces + 224) = (unsigned __int64)FT_Stream_GetUShortLE(v9) << v56;
          v9->cursor += 8;
          FT_Stream_ExitFrame(v9);
          Fields = fnt_font_load((FNT_Font)fntface[1].num_faces, v9);
          v60 = Fields;
          memory = v61;
        }
        goto LABEL_137;
      }
      Fields = FT_Stream_Seek(v9, v63);
      v60 = Fields;
      if ( Fields || (Fields = FT_Stream_ReadFields(v9, winpe32_header_fields, &charmap), (v60 = Fields) != 0) )
      {
        LOBYTE(v44) = 2;
      }
      else if ( charmap.face == (FT_Face)&stru_4540.st_size
             && LOWORD(charmap.encoding) == 332
             && charmap.platform_id == 224
             && charmap.encoding_id == 267 )
      {
        v61 = memory;
        fntface->num_faces = 0;
        if ( HIWORD(charmap.encoding) )
        {
          v45 = 0;
          while ( 1 )
          {
            Fields = FT_Stream_ReadFields(v9, winpe32_section_fields, &p_error);
            v60 = Fields;
            if ( Fields )
              break;
            if ( v71 == v92 )
            {
              Fields = FT_Stream_Seek(v9, pos);
              v60 = Fields;
              if ( !Fields )
              {
                Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_fields, v85);
                v60 = Fields;
                if ( !Fields )
                {
                  Fields = 0;
                  v44 = 0;
                  memory = v61;
                  if ( !(v86 + v87) )
                    goto LABEL_81;
                  v74 = pos;
                  v73 = pos + 16;
                  v68 = 0;
                  while ( 1 )
                  {
                    Fields = FT_Stream_Seek(v9, v73 + (unsigned int)(8 * v68));
                    v60 = Fields;
                    if ( Fields )
                      break;
                    Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_entry_fields, &v77);
                    v60 = Fields;
                    if ( Fields )
                      break;
                    if ( (int)v78 >= 0 )
                      goto LABEL_77;
                    v78 &= ~0x80000000uLL;
                    v72 = pos + v78;
                    Fields = FT_Stream_Seek(v9, pos + v78);
                    v60 = Fields;
                    if ( Fields )
                      break;
                    Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_fields, v82);
                    v60 = Fields;
                    if ( Fields )
                      break;
                    if ( v83 + v84 )
                    {
                      v72 += 16LL;
                      v69 = 0;
                      do
                      {
                        Fields = FT_Stream_Seek(v9, v72 + (unsigned int)(8 * v69));
                        v60 = Fields;
                        if ( Fields )
                          goto LABEL_78;
                        Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_entry_fields, v75);
                        v60 = Fields;
                        if ( Fields )
                          goto LABEL_78;
                        v52 = v76;
                        if ( (int)v76 >= 0 )
                          goto LABEL_77;
                        v76 &= ~0x80000000uLL;
                        v53 = pos + (v52 & 0xFFFFFFFF7FFFFFFFLL);
                        Fields = FT_Stream_Seek(v9, v53);
                        v60 = Fields;
                        if ( Fields )
                          goto LABEL_78;
                        Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_fields, v79);
                        v60 = Fields;
                        if ( Fields )
                          goto LABEL_78;
                        if ( v80 + v81 )
                        {
                          v48 = v53 + 16;
                          v49 = 0;
                          LOWORD(memory) = 1;
                          do
                          {
                            Fields = FT_Stream_Seek(v9, v48 + 8 * v49);
                            v60 = Fields;
                            if ( Fields )
                              goto LABEL_78;
                            Fields = FT_Stream_ReadFields(v9, winpe_rsrc_dir_entry_fields, v88);
                            v60 = Fields;
                            if ( Fields )
                              goto LABEL_78;
                            if ( (int)v76 < 0 )
                              goto LABEL_77;
                            if ( v77 == 8 )
                            {
                              Fields = FT_Stream_Seek(v9, v74 + v89);
                              v60 = Fields;
                              if ( Fields )
                                goto LABEL_78;
                              Fields = FT_Stream_ReadFields(v9, winpe_rsrc_data_entry_fields, v90);
                              v60 = Fields;
                              if ( Fields )
                                goto LABEL_78;
                              v50 = fntface->num_faces;
                              if ( fntface->num_faces == v64 )
                              {
                                v51 = (FNT_FontRec_ *)ft_mem_alloc(v61, 240, &v60);
                                fntface[1].num_faces = (FT_Long)v51;
                                Fields = v60;
                                if ( v60 )
                                  goto LABEL_78;
                                v51->offset = pos + v90[0] - v92;
                                v51->fnt_size = v90[1];
                                Fields = fnt_font_load(v51, v9);
                                v60 = Fields;
                                if ( Fields )
                                {
                                  LOBYTE(v44) = 15;
                                  goto LABEL_79;
                                }
                                v50 = fntface->num_faces;
                              }
                              fntface->num_faces = v50 + 1;
                            }
                            v49 = (unsigned __int16)memory;
                            LODWORD(memory) = (_DWORD)memory + 1;
                          }
                          while ( v80 + (unsigned int)v81 > v49 );
                        }
                        v54 = (unsigned __int16)(v69 + 1);
                        v69 = (unsigned __int16)(v69 + 1);
                      }
                      while ( v83 + (unsigned int)v84 > v54 );
                    }
                    Fields = 0;
                    v44 = 0;
                    v47 = (unsigned __int16)(v68 + 1);
                    v68 = (unsigned __int16)(v68 + 1);
                    memory = v61;
                    if ( v86 + (unsigned int)v87 <= v47 )
                      goto LABEL_81;
                  }
                }
              }
              break;
            }
            if ( (unsigned __int16)++v45 >= HIWORD(charmap.encoding) )
              goto LABEL_77;
          }
        }
        else
        {
LABEL_77:
          v60 = 3;
          Fields = 3;
        }
LABEL_78:
        LOBYTE(v44) = 2;
LABEL_79:
        memory = v61;
      }
      else
      {
        v60 = 3;
        Fields = 3;
        v44 = 2;
LABEL_81:
        if ( !v44 )
        {
LABEL_137:
          if ( !fntface->num_faces )
          {
            v60 = 3;
            goto LABEL_5;
          }
          if ( fntface->num_faces <= v64 )
          {
            v60 = 6;
            goto LABEL_5;
          }
LABEL_139:
          if ( !Fields )
            goto LABEL_5;
          goto LABEL_140;
        }
      }
      if ( (_BYTE)v44 == 2 )
        goto LABEL_5;
      goto LABEL_139;
    }
  }
LABEL_5:
  v10 = v60;
  p_error = v60;
  if ( face_instance_index < 0 && !v60 )
    return 0;
  if ( (_BYTE)v60 == 2 )
  {
    v11 = (FNT_FontRec_ *)ft_mem_alloc(memory, 240, &p_error);
    fntface[1].num_faces = (FT_Long)v11;
    v10 = p_error;
    if ( p_error )
      return v10;
    fntface->num_faces = 1;
    v11->offset = 0;
    v11->fnt_size = stream->size;
    v12 = fnt_font_load(v11, stream);
    p_error = v12;
    if ( face_instance_index < 0 || v12 )
    {
      v10 = 0;
      if ( !v12 )
        return v10;
      goto LABEL_59;
    }
    if ( (_DWORD)v64 )
    {
      p_error = 6;
LABEL_59:
      v41 = fntface->memory;
      v42 = fntface[1].num_faces;
      if ( v42 )
      {
        if ( *(_QWORD *)(v42 + 216) )
          FT_Stream_ReleaseFrame(fntface->stream, (FT_Byte **)(v42 + 216));
        ft_mem_free(v41, *(const void **)(v42 + 232));
        *(_QWORD *)(v42 + 232) = 0;
        ft_mem_free(v41, (const void *)v42);
        fntface[1].num_faces = 0;
      }
      ft_mem_free(v41, fntface->available_sizes);
      fntface->available_sizes = 0;
      fntface->num_fixed_sizes = 0;
      return p_error;
    }
  }
  else if ( v60 )
  {
    if ( !fntface )
      return v10;
    goto LABEL_59;
  }
  v19 = memory;
  face_flags = fntface->face_flags;
  v21 = fntface[1].num_faces;
  fntface->face_index = v64;
  fntface->face_flags = face_flags | 0x12;
  if ( *(_WORD *)(v21 + 112) == *(_WORD *)(v21 + 114) )
    fntface->face_flags = face_flags | 0x16;
  if ( *(_BYTE *)(v21 + 98) )
    LOBYTE(fntface->style_flags) |= 1u;
  if ( *(unsigned __int16 *)(v21 + 102) >= 0x320u )
    LOBYTE(fntface->style_flags) |= 2u;
  v22 = (FT_Bitmap_Size *)ft_mem_realloc(v19, 32, 0, 1, 0, &p_error);
  fntface->available_sizes = v22;
  if ( p_error )
    goto LABEL_59;
  v23 = v22;
  fntface->num_fixed_sizes = 1;
  v22->width = *(_WORD *)(v21 + 112);
  v22->height = *(_WORD *)(v21 + 108) + *(_WORD *)(v21 + 96);
  v24 = (unsigned __int64)*(unsigned __int16 *)(v21 + 86) << 6;
  v22->size = v24;
  v25 = *(_WORD *)(v21 + 90);
  if ( !v25 )
    v25 = 72;
  v26 = *(_DWORD *)(v21 + 88);
  if ( !(_WORD)v26 )
    LOWORD(v26) = 72;
  v27 = (unsigned __int16)v26;
  v28 = (FT_MulDiv(v24, (unsigned __int16)v26, 72) + 32) & 0xFFFFFFFFFFFFFFC0LL;
  v23->y_ppem = v28;
  v29 = (unsigned __int64)*(unsigned __int16 *)(v21 + 108) << 6;
  if ( v28 <= v29 )
  {
    size = v23->size;
  }
  else
  {
    v23->y_ppem = v29;
    size = FT_MulDiv(v29, 72, v27);
    v23->size = size;
  }
  v23->x_ppem = (FT_MulDiv(size, v25, 72) + 32) & 0xFFFFFFFFFFFFFFC0LL;
  *(_QWORD *)&charmap.encoding = 0;
  charmap.face = fntface;
  if ( *(_BYTE *)(v21 + 104) == 77 )
  {
    charmap.encoding = FT_Encoding_::FT_ENCODING_APPLE_ROMAN;
    charmap.platform_id = 1;
  }
  p_error = FT_CMap_New(&fnt_cmap_class_rec, 0, &charmap, 0);
  if ( p_error )
    goto LABEL_59;
  if ( fntface->num_charmaps )
    fntface->charmap = *fntface->charmaps;
  v31 = *(unsigned __int8 *)(v21 + 117);
  v32 = *(unsigned __int8 *)(v21 + 116);
  if ( (unsigned __int8)v31 < (unsigned __int8)v32
    || (fntface->num_glyphs = v31 + 2 - v32,
        v33 = *(_QWORD *)(v21 + 16),
        v34 = v33 <= *(_QWORD *)(v21 + 136),
        v35 = v33 - *(_QWORD *)(v21 + 136),
        v34) )
  {
    p_error = 3;
    goto LABEL_59;
  }
  v36 = ft_mem_alloc(v19, v35 + 1, &p_error);
  *(_QWORD *)(v21 + 232) = v36;
  if ( p_error )
    goto LABEL_59;
  memcpy(v36, (const void *)(*(_QWORD *)(v21 + 136) + *(_QWORD *)(v21 + 216)), v35);
  *(_BYTE *)(*(_QWORD *)(v21 + 232) + v35) = 0;
  v37 = *(char **)(v21 + 232);
  v38 = strlen(v37);
  v39 = (FT_String *)ft_mem_realloc(v19, 1, v35, v38 + 1, v37, &p_error);
  *(_QWORD *)(v21 + 232) = v39;
  if ( p_error )
    goto LABEL_59;
  fntface->family_name = v39;
  fntface->style_name = (FT_String *)"Regular";
  style_flags = fntface->style_flags;
  if ( (style_flags & 2) != 0 )
  {
    if ( (style_flags & 1) != 0 )
      v46 = "Bold Italic";
    else
      v46 = (FT_String *)"Bold";
    fntface->style_name = v46;
    return 0;
  }
  else
  {
    v10 = 0;
    if ( (style_flags & 1) != 0 )
      fntface->style_name = "Italic";
  }
  return v10;
}


// Address: 0x2839120 | Name: FNT_Face_Done
void __fastcall FNT_Face_Done(FT_Face fntface)
{
  FT_MemoryRec_ *memory; // r14
  FT_Long num_faces; // r15

  if ( fntface )
  {
    memory = fntface->memory;
    num_faces = fntface[1].num_faces;
    if ( num_faces )
    {
      if ( *(_QWORD *)(num_faces + 216) )
        FT_Stream_ReleaseFrame(fntface->stream, (FT_Byte **)(num_faces + 216));
      ft_mem_free(memory, *(const void **)(num_faces + 232));
      *(_QWORD *)(num_faces + 232) = 0;
      ft_mem_free(memory, (const void *)num_faces);
      fntface[1].num_faces = 0;
    }
    ft_mem_free(memory, fntface->available_sizes);
    fntface->available_sizes = 0;
    fntface->num_fixed_sizes = 0;
  }
}


// Address: 0x28391c0 | Name: FNT_Load_Glyph
FT_Error __fastcall FNT_Load_Glyph(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  __int64 v4; // rax
  FT_Face face; // rax
  FT_Long num_faces; // r14
  FT_UInt v8; // edx
  FT_Error v9; // ecx
  int v10; // esi
  int v11; // ebp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r12
  unsigned __int8 *v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  FT_MemoryRec_ *memory; // rdi
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // r13
  FT_Long v22; // rsi
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // rbx
  int v26; // edi
  unsigned __int8 *v27; // rsi
  unsigned __int8 *v28; // rdx
  unsigned __int8 *v29; // rdx
  unsigned __int8 *v30; // rsi
  unsigned __int8 *v31; // rdx
  _BYTE *v32; // rsi
  __int64 v33; // rax
  unsigned int rows; // esi
  FT_Pos v35; // rcx
  FT_Pos v36; // rsi
  FT_Error p_error[13]; // [rsp+0h] [rbp-34h] BYREF

  p_error[0] = HIDWORD(v4);
  face = size->face;
  p_error[0] = 0;
  if ( face )
  {
    num_faces = face[1].num_faces;
    if ( num_faces && LODWORD(face->num_glyphs) > glyph_index )
    {
      if ( glyph_index )
        v8 = glyph_index - 1;
      else
        v8 = *(unsigned __int8 *)(num_faces + 118);
      v10 = *(unsigned __int16 *)(num_faces + 8);
      v11 = 118;
      if ( v10 == 768 )
        v11 = 148;
      v12 = v11 + v8 * (2 * (v10 == 768) + 4);
      v13 = *(_QWORD *)(num_faces + 16);
      if ( v13 + 2LL * (v10 != 768) - 6 <= v12 )
        goto LABEL_17;
      v14 = *(_QWORD *)(num_faces + 216);
      v15 = *(unsigned __int16 *)(v14 + v12);
      v16 = (unsigned __int8 *)(v14 + v12 + 2);
      slot->bitmap.width = v15;
      v17 = (unsigned __int16)v10 == 768
          ? ((unsigned __int64)v16[3] << 24) | ((unsigned __int64)v16[2] << 16) | ((unsigned __int64)v16[1] << 8)
          : (unsigned __int64)v16[1] << 8;
      v18 = v17 | *v16;
      if ( v18 >= v13
        || (memory = slot->face->memory,
            v20 = v15 + 7,
            v21 = v20 >> 3,
            slot->bitmap.pitch = v20 >> 3,
            v22 = *(unsigned __int16 *)(num_faces + 108),
            slot->bitmap.rows = v22,
            slot->bitmap.pixel_mode = 1,
            v18 + v22 * (v20 >> 3) > v13) )
      {
LABEL_17:
        p_error[0] = 3;
        return 3;
      }
      v24 = (unsigned __int8 *)ft_mem_realloc(memory, v22, 0, (unsigned int)v21, 0, p_error);
      slot->bitmap.buffer = v24;
      v9 = p_error[0];
      if ( p_error[0] )
        return v9;
      if ( (_DWORD)v21 )
      {
        v25 = (unsigned __int8 *)(v18 + v14);
        if ( (v20 & 8) != 0 )
        {
          if ( slot->bitmap.rows )
          {
            v27 = &v25[slot->bitmap.rows];
            v28 = v24;
            do
            {
              *v28 = *v25++;
              v28 += slot->bitmap.pitch;
            }
            while ( v25 < v27 );
          }
          v26 = v21 - 1;
          ++v24;
          if ( (_DWORD)v21 == 1 )
            goto LABEL_35;
        }
        else
        {
          v26 = v20 >> 3;
          if ( (_DWORD)v21 == 1 )
            goto LABEL_35;
        }
        do
        {
          if ( slot->bitmap.rows )
          {
            v29 = &v25[slot->bitmap.rows];
            v30 = v24;
            do
            {
              *v30 = *v25++;
              v30 += slot->bitmap.pitch;
            }
            while ( v25 < v29 );
          }
          if ( slot->bitmap.rows )
          {
            v31 = &v25[slot->bitmap.rows];
            v32 = v24 + 1;
            do
            {
              *v32 = *v25++;
              v32 += slot->bitmap.pitch;
            }
            while ( v25 < v31 );
          }
          v24 += 2;
          v26 -= 2;
        }
        while ( v26 );
      }
LABEL_35:
      slot->internal->flags = 1;
      slot->bitmap_left = 0;
      v33 = *(unsigned __int16 *)(num_faces + 92);
      slot->bitmap_top = v33;
      slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
      rows = slot->bitmap.rows;
      v35 = slot->bitmap.width << 6;
      slot->metrics.width = v35;
      v36 = rows << 6;
      slot->metrics.height = v36;
      slot->metrics.horiAdvance = v35;
      slot->metrics.horiBearingX = 0;
      slot->metrics.horiBearingY = v33 << 6;
      ft_synthesize_vertical_metrics(&slot->metrics, v36);
      return p_error[0];
    }
    p_error[0] = 6;
    return 6;
  }
  else
  {
    p_error[0] = 35;
    return 35;
  }
}


// Address: 0x2839480 | Name: FNT_Size_Request
FT_Error __fastcall FNT_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // rdi
  unsigned __int16 *num_faces; // r15
  FT_Long height; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  FT_Error v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax

  face = size->face;
  num_faces = (unsigned __int16 *)face[1].num_faces;
  height = req->height;
  if ( req->vertResolution )
  {
    v6 = (unsigned __int128)(0xE38E38E38E38E39LL * (__int128)(req->vertResolution * height + 36)) >> 64;
    height = ((unsigned __int64)v6 >> 63) + (v6 >> 2);
  }
  v7 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    v9 = num_faces[54];
  }
  else
  {
    v8 = 7;
    if ( req->type )
      return v8;
    v9 = (face->available_sizes->y_ppem + 32) >> 6;
  }
  v8 = 23;
  if ( v7 == v9 )
  {
    v8 = 0;
    FT_Select_Metrics(face, 0);
    v10 = num_faces[46];
    size->metrics.ascender = v10 << 6;
    size->metrics.descender = (v10 - num_faces[54]) << 6;
    size->metrics.max_advance = (unsigned __int64)num_faces[57] << 6;
  }
  return v8;
}


// Address: 0x2839540 | Name: FNT_Size_Select
FT_Error __fastcall FNT_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // rdi
  unsigned __int16 *num_faces; // r14
  __int64 v5; // rax

  face = size->face;
  num_faces = (unsigned __int16 *)face[1].num_faces;
  FT_Select_Metrics(face, 0);
  v5 = num_faces[46];
  size->metrics.ascender = v5 << 6;
  size->metrics.descender = (v5 - num_faces[54]) << 6;
  size->metrics.max_advance = (unsigned __int64)num_faces[57] << 6;
  return 0;
}


// Address: 0x2839590 | Name: winfnt_get_header
FT_Error __fastcall winfnt_get_header(FT_Face face, FT_WinFNT_HeaderRec *aheader)
{
  memcpy(aheader, (const void *)(face[1].num_faces + 8), sizeof(FT_WinFNT_HeaderRec));
  return 0;
}


// Address: 0x28395b0 | Name: fnt_font_load
FT_Error __fastcall fnt_font_load(FNT_Font font, FT_Stream stream)
{
  FT_Error result; // eax
  FT_WinFNT_HeaderRec *p_header; // r15
  int v5; // ecx
  FT_ULong v6; // rsi

  result = FT_Stream_Seek(stream, font->offset);
  if ( !result )
  {
    p_header = &font->header;
    result = FT_Stream_ReadFields(stream, winfnt_header_fields, &font->header);
    if ( !result )
    {
      v5 = *(_DWORD *)&p_header->version;
      result = 2;
      if ( ((unsigned __int16)*(_DWORD *)&p_header->version | 0x100) == 0x300 )
      {
        v6 = 118;
        if ( (unsigned __int16)v5 == 768 )
          v6 = 148;
        if ( font->header.file_size >= v6 )
        {
          if ( (unsigned __int16)v5 == 512 )
            *(_OWORD *)&font->header.flags = 0;
          if ( (font->header.file_type & 1) == 0 )
          {
            result = FT_Stream_Seek(stream, font->offset);
            if ( !result )
              return FT_Stream_ExtractFrame(stream, font->header.file_size, &font->fnt_frame);
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x2839670 | Name: fnt_cmap_init
FT_Error __fastcall fnt_cmap_init(FNT_CMap cmap, FT_Pointer pointer)
{
  FT_Long num_faces; // rax
  FT_UInt32 v3; // ecx

  num_faces = cmap->cmap.charmap.face[1].num_faces;
  v3 = *(unsigned __int8 *)(num_faces + 116);
  cmap->first = v3;
  cmap->count = *(unsigned __int8 *)(num_faces + 117) + 1 - v3;
  return 0;
}


// Address: 0x28396a0 | Name: fnt_cmap_char_index
FT_UInt __fastcall fnt_cmap_char_index(FNT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt32 v2; // esi
  FT_UInt result; // eax

  v2 = char_code - cmap->first;
  result = 0;
  if ( v2 < cmap->count )
    return v2 + 1;
  return result;
}


// Address: 0x28396b0 | Name: fnt_cmap_char_next
FT_UInt32 __fastcall fnt_cmap_char_next(FNT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // ecx
  FT_UInt32 first; // r8d
  FT_UInt32 result; // eax
  FT_UInt32 v5; // edx

  v2 = *pchar_code + 1;
  first = cmap->first;
  result = 1;
  v5 = v2 - first;
  if ( v2 > first )
  {
    result = v5 + 1;
    if ( v5 >= cmap->count )
    {
      result = 0;
      v2 = 0;
    }
    first = v2;
  }
  *pchar_code = first;
  return result;
}


