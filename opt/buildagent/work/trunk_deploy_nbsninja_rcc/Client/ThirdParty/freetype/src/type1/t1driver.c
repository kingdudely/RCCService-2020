// Address: 0x2830ad0 | Name: Get_Interface
FT_Module_Interface __fastcall Get_Interface(FT_Module module, const FT_String *t1_interface)
{
  return ft_service_list_lookup(t1_services, t1_interface);
}


// Address: 0x2832530 | Name: Get_Kerning
FT_Error __fastcall Get_Kerning(FT_Face t1face, FT_UInt left_glyph, FT_UInt right_glyph, FT_Vector *kerning)
{
  FT_String *family_name; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi

  *kerning = 0;
  family_name = t1face[3].family_name;
  if ( !family_name )
    return 0;
  v5 = *((_QWORD *)family_name + 9);
  v6 = v5 + 16LL * *((unsigned int *)family_name + 20) - 16;
  if ( v5 > v6 )
  {
LABEL_3:
    *kerning = 0;
    return 0;
  }
  v8 = ((unsigned __int64)left_glyph << 16) | right_glyph;
  while ( 1 )
  {
    v9 = 16 * ((__int64)(((__int64)(v6 - v5) >> 4) + ((v6 - v5) >> 63)) >> 1);
    v10 = ((unsigned __int64)*(unsigned int *)(v5 + v9) << 16) | *(unsigned int *)(v5 + v9 + 4);
    if ( v10 == v8 )
      break;
    v11 = v5 + v9;
    if ( v10 < v8 )
    {
      v5 = v11 + 16;
      if ( v11 + 16 > v6 )
        goto LABEL_3;
    }
    else
    {
      v6 = v11 - 16;
      if ( v5 > v11 - 16 )
        goto LABEL_3;
    }
  }
  kerning->x = *(int *)(v5 + v9 + 8);
  kerning->y = *(int *)(v5 + v9 + 12);
  return 0;
}


// Address: 0x2832cf0 | Name: t1_get_ps_name
const char *__fastcall t1_get_ps_name(T1_Face face)
{
  return face->type1.font_name;
}


// Address: 0x2832d00 | Name: t1_get_glyph_name
FT_Error __fastcall t1_get_glyph_name(T1_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  ft_mem_strcpyn((char *)buffer, face->type1.glyph_names[glyph_index], buffer_max);
  return 0;
}


// Address: 0x2832d20 | Name: t1_get_name_index
FT_UInt __fastcall t1_get_name_index(T1_Face face, FT_String *glyph_name)
{
  __int64 num_glyphs; // r15
  FT_String **glyph_names; // r12
  __int64 v4; // rbx

  num_glyphs = face->type1.num_glyphs;
  if ( num_glyphs <= 0 )
  {
LABEL_5:
    LODWORD(v4) = 0;
  }
  else
  {
    glyph_names = face->type1.glyph_names;
    v4 = 0;
    while ( strcmp(glyph_name, glyph_names[v4]) )
    {
      if ( ++v4 >= num_glyphs )
        goto LABEL_5;
    }
  }
  return v4;
}


// Address: 0x2832d70 | Name: t1_ps_get_font_info
FT_Error __fastcall t1_ps_get_font_info(FT_Face face, PS_FontInfoRec *afont_info)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  *(_QWORD *)&afont_info->is_fixed_pitch = face[1].style_name;
  v2 = *(_OWORD *)&face[1].num_faces;
  v3 = *(_OWORD *)&face[1].face_flags;
  *(_OWORD *)&afont_info->weight = *(_OWORD *)&face[1].num_glyphs;
  *(_OWORD *)&afont_info->full_name = v3;
  *(_OWORD *)&afont_info->version = v2;
  return 0;
}


// Address: 0x2832da0 | Name: t1_ps_get_font_extra
FT_Error __fastcall t1_ps_get_font_extra(FT_Face face, PS_FontExtraRec *afont_extra)
{
  afont_extra->fs_type = face[1].num_fixed_sizes;
  return 0;
}


// Address: 0x2832db0 | Name: t1_ps_has_glyph_names
FT_Int __fastcall t1_ps_has_glyph_names(FT_Face face)
{
  return 1;
}


// Address: 0x2832dc0 | Name: t1_ps_get_font_private
FT_Error __fastcall t1_ps_get_font_private(FT_Face face, PS_PrivateRec *afont_private)
{
  memcpy(afont_private, &face[1].available_sizes, sizeof(PS_PrivateRec));
  return 0;
}


// Address: 0x2832de0 | Name: t1_ps_get_font_value
FT_Long __fastcall t1_ps_get_font_value(FT_Face face, PS_Dict_Keys key, FT_UInt idx, void *value, FT_Long value_len_)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // r13
  char charmap; // al
  FT_Face v9; // rdi
  const char *family_name; // r15
  int available_sizes; // eax
  const char *v12; // r15
  size_t v13; // rax
  size_t v14; // r12
  void *v15; // rdi
  const char *v16; // rsi
  size_t v17; // rdx
  __int64 v18; // rax
  FT_Pos glyph; // rcx
  const char *v20; // r15
  size_t v21; // rax
  __int16 stream; // ax
  FT_Long num_faces; // rax
  size_t v24; // rax

  v5 = 0;
  if ( value_len_ >= 0 )
    v5 = value_len_;
  switch ( key )
  {
    case PS_Dict_Keys_::PS_DICT_FONT_TYPE:
      v7 = 1;
      if ( value && value_len_ > 0 )
      {
        charmap = BYTE1(face[2].charmap);
        goto LABEL_151;
      }
      return v7;
    case PS_Dict_Keys_::PS_DICT_FONT_MATRIX:
      if ( idx > 3 )
        goto LABEL_157;
      v7 = 8;
      if ( value && v5 >= 8 )
      {
        switch ( idx )
        {
          case 0u:
            v9 = (FT_Face)((char *)face + 672);
            break;
          case 1u:
            v9 = (FT_Face)((char *)face + 680);
            break;
          case 2u:
            v9 = (FT_Face)((char *)face + 688);
            break;
          case 3u:
            v9 = (FT_Face)((char *)face + 696);
            break;
        }
        goto LABEL_165;
      }
      return v7;
    case PS_Dict_Keys_::PS_DICT_FONT_BBOX:
      if ( idx > 3 )
        goto LABEL_157;
      v7 = 8;
      if ( value && v5 >= 8 )
      {
        switch ( idx )
        {
          case 0u:
            v9 = (FT_Face)((char *)face + 720);
            break;
          case 1u:
            v9 = (FT_Face)((char *)face + 728);
            break;
          case 2u:
            v9 = (FT_Face)((char *)face + 736);
            break;
          case 3u:
            v9 = face + 3;
            break;
        }
LABEL_165:
        num_faces = v9->num_faces;
        goto LABEL_166;
      }
      return v7;
    case PS_Dict_Keys_::PS_DICT_PAINT_TYPE:
      v7 = 1;
      if ( value && value_len_ > 0 )
      {
        charmap = (char)face[2].charmap;
        goto LABEL_151;
      }
      return v7;
    case PS_Dict_Keys_::PS_DICT_FONT_NAME:
      family_name = face[2].family_name;
      goto LABEL_153;
    case PS_Dict_Keys_::PS_DICT_UNIQUE_ID:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = (int)face[1].available_sizes;
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_NUM_CHAR_STRINGS:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = *(_DWORD *)&face[2].units_per_EM;
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_CHAR_STRING_KEY:
      if ( *(_DWORD *)&face[2].units_per_EM <= idx )
        goto LABEL_157;
      v12 = *(const char **)(*(_QWORD *)&face[2].max_advance_width + 8LL * idx);
      v13 = strlen(v12);
      v7 = v13 + 1;
      if ( !value || v5 < v7 )
        goto LABEL_156;
      v14 = v13;
      v15 = value;
      v16 = v12;
      v17 = v13 + 1;
      goto LABEL_43;
    case PS_Dict_Keys_::PS_DICT_CHAR_STRING:
      if ( *(_DWORD *)&face[2].units_per_EM <= idx )
        goto LABEL_157;
      v18 = idx;
      v7 = (unsigned int)(*((_DWORD *)&face[2].size->face + idx) + 1);
      if ( !value || v5 < v7 )
        goto LABEL_156;
      glyph = (FT_Pos)face[2].glyph;
      goto LABEL_52;
    case PS_Dict_Keys_::PS_DICT_ENCODING_TYPE:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = (int)face[2].style_name;
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_ENCODING_ENTRY:
      if ( LODWORD(face[2].style_name) != 1 || face[2].num_fixed_sizes <= idx )
        goto LABEL_157;
      v20 = (const char *)face[2].charmaps[idx];
      v21 = strlen(v20);
      v7 = v21 + 1;
      if ( !value || v5 < v7 )
        goto LABEL_156;
      v14 = v21;
      v15 = value;
      v16 = v20;
      v17 = v21;
LABEL_43:
      memcpy(v15, v16, v17);
      *((_BYTE *)value + v14) = 0;
      if ( !v7 )
        goto LABEL_157;
      return v7;
    case PS_Dict_Keys_::PS_DICT_NUM_SUBRS:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = face[2].bbox.yMin;
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_SUBR:
      if ( LODWORD(face[2].bbox.yMin) <= idx )
        goto LABEL_157;
      v18 = idx;
      v7 = (unsigned int)(*(_DWORD *)(face[2].bbox.yMax + 4LL * idx) + 1);
      if ( !value || v5 < v7 )
        goto LABEL_156;
      glyph = face[2].bbox.xMax;
LABEL_52:
      memcpy(value, *(const void **)(glyph + 8 * v18), v7 - 1);
      *((char *)value + v7 - 1) = 0;
      if ( !v7 )
        goto LABEL_157;
      return v7;
    case PS_Dict_Keys_::PS_DICT_STD_HW:
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = (__int16)face[1].stream;
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_STD_VW:
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = WORD1(face[1].stream);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_NUM_BLUE_VALUES:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = face[1].num_charmaps;
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_BLUE_VALUE:
      if ( LOBYTE(face[1].num_charmaps) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].num_charmaps + idx + 2);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_BLUE_FUZZ:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = HIDWORD(face[1].memory);
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_NUM_OTHER_BLUES:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = BYTE1(face[1].num_charmaps);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_OTHER_BLUE:
      if ( BYTE1(face[1].num_charmaps) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].bbox.xMin + idx);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_NUM_FAMILY_BLUES:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = BYTE2(face[1].num_charmaps);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_FAMILY_BLUE:
      if ( BYTE2(face[1].num_charmaps) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].bbox.xMax + idx + 2);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_NUM_FAMILY_OTHER_BLUES:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = HIBYTE(face[1].num_charmaps);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_FAMILY_OTHER_BLUE:
      if ( HIBYTE(face[1].num_charmaps) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].glyph + idx);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_BLUE_SCALE:
      v7 = 8;
      if ( !value || v5 < 8 )
        return v7;
      num_faces = (FT_Long)face[1].driver;
      goto LABEL_166;
    case PS_Dict_Keys_::PS_DICT_BLUE_SHIFT:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = (int)face[1].memory;
      goto LABEL_121;
    case PS_Dict_Keys_::PS_DICT_NUM_STEM_SNAP_H:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = BYTE4(face[1].stream);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_STEM_SNAP_H:
      if ( BYTE4(face[1].stream) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].sizes_list.head + idx);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_NUM_STEM_SNAP_V:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = BYTE5(face[1].stream);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_STEM_SNAP_V:
      if ( BYTE5(face[1].stream) <= idx )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[1].autohint.finalizer + idx + 1);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_FORCE_BOLD:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = BYTE6(face[1].stream);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_RND_STEM_UP:
      v7 = 1;
      if ( !value || value_len_ <= 0 )
        return v7;
      charmap = HIBYTE(face[1].stream);
      goto LABEL_151;
    case PS_Dict_Keys_::PS_DICT_MIN_FEATURE:
      if ( idx > 1 )
        goto LABEL_157;
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = *((_WORD *)&face[2].num_glyphs + idx);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_LEN_IV:
      v7 = 4;
      if ( !value || v5 < 4 )
        return v7;
      available_sizes = HIDWORD(face[1].available_sizes);
LABEL_121:
      *(_DWORD *)value = available_sizes;
      return 4;
    case PS_Dict_Keys_::PS_DICT_PASSWORD:
      v7 = 8;
      if ( !value || v5 < 8 )
        return v7;
      num_faces = face[2].style_flags;
      goto LABEL_166;
    case PS_Dict_Keys_::PS_DICT_LANGUAGE_GROUP:
      v7 = 8;
      if ( !value || v5 < 8 )
        return v7;
      num_faces = face[2].face_flags;
      goto LABEL_166;
    case PS_Dict_Keys_::PS_DICT_VERSION:
      family_name = (const char *)face[1].num_faces;
      goto LABEL_153;
    case PS_Dict_Keys_::PS_DICT_NOTICE:
      family_name = (const char *)face[1].face_index;
      goto LABEL_153;
    case PS_Dict_Keys_::PS_DICT_FULL_NAME:
      family_name = (const char *)face[1].face_flags;
      goto LABEL_153;
    case PS_Dict_Keys_::PS_DICT_FAMILY_NAME:
      family_name = (const char *)face[1].style_flags;
      goto LABEL_153;
    case PS_Dict_Keys_::PS_DICT_WEIGHT:
      family_name = (const char *)face[1].num_glyphs;
LABEL_153:
      v24 = strlen(family_name);
      v7 = v24 + 1;
      if ( value && v5 >= v7 )
        memcpy(value, family_name, v24 + 1);
LABEL_156:
      if ( !v7 )
        goto LABEL_157;
      return v7;
    case PS_Dict_Keys_::PS_DICT_IS_FIXED_PITCH:
      v7 = 1;
      if ( value && value_len_ > 0 )
      {
        charmap = (char)face[1].style_name;
LABEL_151:
        *(_BYTE *)value = charmap;
        return 1;
      }
      return v7;
    case PS_Dict_Keys_::PS_DICT_UNDERLINE_POSITION:
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = WORD1(face[1].style_name);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_UNDERLINE_THICKNESS:
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = WORD2(face[1].style_name);
      goto LABEL_144;
    case PS_Dict_Keys_::PS_DICT_FS_TYPE:
      v7 = 2;
      if ( !value || v5 < 2 )
        return v7;
      stream = face[1].num_fixed_sizes;
LABEL_144:
      *(_WORD *)value = stream;
      v7 = 2;
      break;
    case PS_Dict_Keys_::PS_DICT_ITALIC_ANGLE:
      v7 = 8;
      if ( !value || v5 < 8 )
        return v7;
      num_faces = (FT_Long)face[1].family_name;
LABEL_166:
      *(_QWORD *)value = num_faces;
      v7 = 8;
      break;
    default:
LABEL_157:
      v7 = -1;
      break;
  }
  return v7;
}


