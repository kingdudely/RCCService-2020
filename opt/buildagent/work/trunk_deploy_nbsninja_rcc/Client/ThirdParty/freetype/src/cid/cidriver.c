// Address: 0x27fbf40 | Name: cid_get_interface
FT_Module_Interface __fastcall cid_get_interface(FT_Module module, const char *cid_interface)
{
  return ft_service_list_lookup(cid_services, cid_interface);
}


// Address: 0x27fda00 | Name: cid_get_postscript_name
const char *__fastcall cid_get_postscript_name(CID_Face face)
{
  FT_String *cid_font_name; // rcx
  const char *result; // rax

  cid_font_name = face->cid.cid_font_name;
  if ( !cid_font_name )
    return 0;
  result = cid_font_name + 1;
  if ( *cid_font_name != 47 )
    return face->cid.cid_font_name;
  return result;
}


// Address: 0x27fda20 | Name: cid_ps_get_font_info
FT_Error __fastcall cid_ps_get_font_info(FT_Face face, PS_FontInfoRec *afont_info)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  *(_QWORD *)&afont_info->is_fixed_pitch = face[1].bbox.yMin;
  v2 = *(_OWORD *)&face[1].available_sizes;
  v3 = *(_OWORD *)&face[1].charmaps;
  *(_OWORD *)&afont_info->weight = *(_OWORD *)&face[1].Freetype_Internal_generic.finalizer;
  *(_OWORD *)&afont_info->full_name = v3;
  *(_OWORD *)&afont_info->version = v2;
  return 0;
}


// Address: 0x27fda50 | Name: cid_ps_get_font_extra
FT_Error __fastcall cid_ps_get_font_extra(FT_Face face, PS_FontExtraRec *afont_extra)
{
  afont_extra->fs_type = (FT_UShort)face[2].Freetype_Internal_generic.finalizer;
  return 0;
}


// Address: 0x27fda60 | Name: cid_get_ros
FT_Error __fastcall cid_get_ros(CID_Face face, const char **registry, const char **ordering, FT_Int *supplement)
{
  if ( registry )
    *registry = face->cid.registry;
  if ( ordering )
    *ordering = face->cid.ordering;
  if ( supplement )
    *supplement = face->cid.supplement;
  return 0;
}


// Address: 0x27fda90 | Name: cid_get_is_cid
FT_Error __fastcall cid_get_is_cid(CID_Face face, FT_Bool *is_cid)
{
  if ( is_cid )
    *is_cid = 1;
  return 0;
}


// Address: 0x27fdaa0 | Name: cid_get_cid_from_glyph_index
FT_Error __fastcall cid_get_cid_from_glyph_index(CID_Face face, FT_UInt glyph_index, FT_UInt *cid)
{
  if ( cid )
    *cid = glyph_index;
  return 0;
}


