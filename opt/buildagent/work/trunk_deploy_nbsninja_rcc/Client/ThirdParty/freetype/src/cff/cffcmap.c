// Address: 0x27f0ea0 | Name: cff_cmap_encoding_init
FT_Error __fastcall cff_cmap_encoding_init(CFF_CMapStd cmap, FT_Pointer pointer)
{
  cmap->gids = (FT_UShort *)(*(_QWORD *)&cmap->cmap.charmap.face[4].num_charmaps + 732LL);
  return 0;
}


// Address: 0x27f0ec0 | Name: cff_cmap_encoding_done
void __fastcall cff_cmap_encoding_done(CFF_CMapStd cmap)
{
  cmap->gids = 0;
}


// Address: 0x27f0ed0 | Name: cff_cmap_encoding_char_index
FT_UInt __fastcall cff_cmap_encoding_char_index(CFF_CMapStd cmap, FT_UInt32 char_code)
{
  FT_UInt result; // eax

  result = 0;
  if ( char_code <= 0xFF )
    return cmap->gids[char_code];
  return result;
}


// Address: 0x27f0ef0 | Name: cff_cmap_encoding_char_next
FT_UInt32 __fastcall cff_cmap_encoding_char_next(CFF_CMapStd cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // ecx
  FT_UInt32 result; // eax

  v2 = *pchar_code;
  *pchar_code = 0;
  if ( v2 > 0xFE )
    return 0;
  while ( ++v2 <= 0xFF )
  {
    result = cmap->gids[v2];
    if ( cmap->gids[v2] )
    {
      *pchar_code = v2;
      return result;
    }
  }
  return 0;
}


// Address: 0x27f0f30 | Name: cff_cmap_unicode_init
FT_Error __fastcall cff_cmap_unicode_init(PS_Unicodes unicodes, FT_Pointer pointer)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)&unicodes->cmap.charmap.face[4].num_charmaps;
  if ( *(_QWORD *)(v2 + 1264) )
    return (*(FT_Error (__fastcall **)(FT_Memory, PS_Unicodes, _QWORD, const char *(__fastcall *)(TT_Face, FT_UInt), _QWORD))(*(_QWORD *)(v2 + 4736) + 8LL))(
             unicodes->cmap.charmap.face->memory,
             unicodes,
             *(unsigned int *)(v2 + 20),
             cff_sid_to_glyph_name,
             0);
  else
    return 163;
}


// Address: 0x27f0f80 | Name: cff_cmap_unicode_done
void __fastcall cff_cmap_unicode_done(PS_Unicodes unicodes)
{
  ft_mem_free(unicodes->cmap.charmap.face->memory, unicodes->maps);
  unicodes->maps = 0;
  unicodes->num_maps = 0;
}


// Address: 0x27f0fb0 | Name: cff_cmap_unicode_char_index
FT_UInt __fastcall cff_cmap_unicode_char_index(PS_Unicodes unicodes, FT_UInt32 char_code)
{
  return (*(FT_UInt (__fastcall **)(PS_Unicodes, FT_UInt32))(*(_QWORD *)(*(_QWORD *)&unicodes->cmap.charmap.face[4].num_charmaps
                                                                       + 4736LL)
                                                           + 16LL))(
           unicodes,
           char_code);
}


// Address: 0x27f0fd0 | Name: cff_cmap_unicode_char_next
FT_UInt32 __fastcall cff_cmap_unicode_char_next(PS_Unicodes unicodes, FT_UInt32 *pchar_code)
{
  return (*(FT_UInt32 (__fastcall **)(PS_Unicodes, FT_UInt32 *))(*(_QWORD *)(*(_QWORD *)&unicodes->cmap.charmap.face[4].num_charmaps
                                                                           + 4736LL)
                                                               + 24LL))(
           unicodes,
           pchar_code);
}


// Address: 0x27fbec0 | Name: cff_sid_to_glyph_name
const char *__fastcall cff_sid_to_glyph_name(TT_Face face, FT_UInt idx)
{
  _QWORD *data; // rax
  unsigned int v3; // edi
  unsigned int v4; // edi
  __int64 v6; // rax

  data = face->extra.data;
  v3 = *(unsigned __int16 *)(data[158] + 2LL * idx);
  if ( v3 == 0xFFFF )
    return 0;
  if ( v3 < 0x187 )
  {
    v6 = data[592];
    if ( v6 )
      return (*(const char *(**)(void))(v6 + 40))();
    else
      return 0;
  }
  else
  {
    v4 = v3 - 391;
    if ( *((_DWORD *)data + 382) <= v4 )
      return 0;
    else
      return *(const char **)(data[192] + 8LL * v4);
  }
}


