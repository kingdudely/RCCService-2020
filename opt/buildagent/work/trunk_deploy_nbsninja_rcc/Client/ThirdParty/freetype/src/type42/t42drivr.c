// Address: 0x2836370 | Name: T42_Get_Interface
FT_Module_Interface __fastcall T42_Get_Interface(FT_Module module, const FT_String *t42_interface)
{
  return ft_service_list_lookup(t42_services, t42_interface);
}


// Address: 0x2837490 | Name: t42_get_glyph_name
FT_Error __fastcall t42_get_glyph_name(T42_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  ft_mem_strcpyn((char *)buffer, face->type1.glyph_names[glyph_index], buffer_max);
  return 0;
}


// Address: 0x28374b0 | Name: t42_get_name_index
FT_UInt __fastcall t42_get_name_index(T42_Face face, FT_String *glyph_name)
{
  __int64 num_glyphs; // r12
  FT_String **glyph_names; // r13
  FT_String v5; // bp
  __int64 v6; // rbx
  const char *v7; // rsi

  num_glyphs = face->type1.num_glyphs;
  if ( num_glyphs <= 0 )
    return 0;
  glyph_names = face->type1.glyph_names;
  v5 = *glyph_name;
  v6 = 0;
  while ( 1 )
  {
    v7 = glyph_names[v6];
    if ( v5 == *v7 && !strcmp(glyph_name, v7) )
      break;
    if ( ++v6 >= num_glyphs )
      return 0;
  }
  return strtol((const char *)face->type1.charstrings[v6], 0, 10);
}


// Address: 0x2837530 | Name: t42_get_ps_font_name
const char *__fastcall t42_get_ps_font_name(T42_Face face)
{
  return face->type1.font_name;
}


// Address: 0x2837540 | Name: t42_ps_get_font_info
FT_Error __fastcall t42_ps_get_font_info(FT_Face face, PS_FontInfoRec *afont_info)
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


// Address: 0x2837570 | Name: t42_ps_get_font_extra
FT_Error __fastcall t42_ps_get_font_extra(FT_Face face, PS_FontExtraRec *afont_extra)
{
  afont_extra->fs_type = face[1].num_fixed_sizes;
  return 0;
}


// Address: 0x2837580 | Name: t42_ps_has_glyph_names
FT_Int __fastcall t42_ps_has_glyph_names(FT_Face face)
{
  return 1;
}


// Address: 0x2837590 | Name: t42_ps_get_font_private
FT_Error __fastcall t42_ps_get_font_private(FT_Face face, PS_PrivateRec *afont_private)
{
  memcpy(afont_private, &face[1].available_sizes, sizeof(PS_PrivateRec));
  return 0;
}


