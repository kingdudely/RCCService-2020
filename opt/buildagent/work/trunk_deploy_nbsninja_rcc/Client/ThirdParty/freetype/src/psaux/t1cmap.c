// Address: 0x280a5a0 | Name: t1_cmap_standard_init
FT_Error __fastcall t1_cmap_standard_init(T1_CMapStd cmap, FT_Pointer pointer)
{
  FT_Face face; // rax
  FT_Long style_flags; // rcx

  face = cmap->cmap.charmap.face;
  style_flags = cmap->cmap.charmap.face[3].style_flags;
  cmap->num_glyphs = *(_DWORD *)&cmap->cmap.charmap.face[2].units_per_EM;
  cmap->glyph_names = *(const char *const **)&face[2].max_advance_width;
  cmap->sid_to_string = *(PS_Adobe_Std_StringsFunc *)(style_flags + 40);
  cmap->code_to_sid = *(const FT_UShort **)(style_flags + 48);
  return 0;
}


// Address: 0x280a5e0 | Name: t1_cmap_std_done
void __fastcall t1_cmap_std_done(T1_CMapStd cmap)
{
  cmap->glyph_names = 0;
  *(_OWORD *)&cmap->code_to_sid = 0;
  cmap->num_glyphs = 0;
}


// Address: 0x280a600 | Name: t1_cmap_std_char_index
FT_UInt __fastcall t1_cmap_std_char_index(T1_CMapStd cmap, FT_UInt32 char_code)
{
  __int64 v2; // rbx
  const char *v3; // rax
  unsigned __int64 num_glyphs; // r12
  const char *v5; // r14
  const char *const *glyph_names; // r15
  const char *v7; // rdi

  LODWORD(v2) = 0;
  if ( char_code <= 0xFF )
  {
    v3 = cmap->sid_to_string(cmap->code_to_sid[char_code]);
    num_glyphs = cmap->num_glyphs;
    if ( cmap->num_glyphs )
    {
      v5 = v3;
      glyph_names = cmap->glyph_names;
      v2 = 0;
      while ( 1 )
      {
        v7 = glyph_names[v2];
        if ( v7 )
        {
          if ( *v7 == *v5 && !strcmp(v7, v5) )
            break;
        }
        if ( ++v2 >= num_glyphs )
        {
          LODWORD(v2) = 0;
          return v2;
        }
      }
    }
  }
  return v2;
}


// Address: 0x280a680 | Name: t1_cmap_std_char_next
FT_UInt32 __fastcall t1_cmap_std_char_next(T1_CMapStd cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v3; // r13d
  const char *v4; // rax
  unsigned __int64 num_glyphs; // rbx
  const char *v6; // rbp
  const char *const *glyph_names; // r15
  __int64 v8; // r14
  const char *v9; // rdi
  FT_UInt32 v10; // ecx

  v3 = *pchar_code;
LABEL_2:
  while ( ++v3 <= 0xFF )
  {
    v4 = cmap->sid_to_string(cmap->code_to_sid[v3]);
    num_glyphs = cmap->num_glyphs;
    if ( cmap->num_glyphs )
    {
      v6 = v4;
      glyph_names = cmap->glyph_names;
      v8 = 0;
      while ( 1 )
      {
        v9 = glyph_names[v8];
        if ( v9 )
        {
          if ( *v9 == *v6 && !strcmp(v9, v6) )
            break;
        }
        if ( ++v8 >= num_glyphs )
          goto LABEL_2;
      }
      v10 = v8;
      if ( (_DWORD)v8 )
        goto LABEL_13;
    }
  }
  v10 = 0;
  v3 = 0;
LABEL_13:
  *pchar_code = v3;
  return v10;
}


// Address: 0x280a740 | Name: t1_cmap_expert_init
FT_Error __fastcall t1_cmap_expert_init(T1_CMapStd cmap, FT_Pointer pointer)
{
  FT_Face face; // rax
  FT_Long style_flags; // rcx

  face = cmap->cmap.charmap.face;
  style_flags = cmap->cmap.charmap.face[3].style_flags;
  cmap->num_glyphs = *(_DWORD *)&cmap->cmap.charmap.face[2].units_per_EM;
  cmap->glyph_names = *(const char *const **)&face[2].max_advance_width;
  cmap->sid_to_string = *(PS_Adobe_Std_StringsFunc *)(style_flags + 40);
  cmap->code_to_sid = *(const FT_UShort **)(style_flags + 56);
  return 0;
}


// Address: 0x280a780 | Name: t1_cmap_custom_init
FT_Error __fastcall t1_cmap_custom_init(T1_CMapCustom cmap, FT_Pointer pointer)
{
  FT_Face face; // rax
  FT_UInt v3; // ecx

  face = cmap->cmap.charmap.face;
  v3 = *(&cmap->cmap.charmap.face[2].num_fixed_sizes + 1);
  cmap->first = v3;
  cmap->count = LODWORD(face[2].available_sizes) - v3;
  cmap->indices = *(FT_UShort **)&face[2].num_charmaps;
  return 0;
}


// Address: 0x280a7b0 | Name: t1_cmap_custom_done
void __fastcall t1_cmap_custom_done(T1_CMapCustom cmap)
{
  *(_OWORD *)&cmap->first = 0;
}


// Address: 0x280a7c0 | Name: t1_cmap_custom_char_index
FT_UInt __fastcall t1_cmap_custom_char_index(T1_CMapCustom cmap, FT_UInt32 char_code)
{
  FT_UInt first; // ecx
  FT_UInt result; // eax

  first = cmap->first;
  result = 0;
  if ( first <= char_code && cmap->count + first > char_code )
    return cmap->indices[char_code];
  return result;
}


// Address: 0x280a7e0 | Name: t1_cmap_custom_char_next
FT_UInt32 __fastcall t1_cmap_custom_char_next(T1_CMapCustom cmap, FT_UInt32 *pchar_code)
{
  FT_UInt v2; // eax
  FT_UInt first; // edx
  unsigned int v4; // edx
  FT_UShort *indices; // rcx
  __int64 v6; // rdi
  FT_UInt32 result; // eax

  v2 = *pchar_code + 1;
  first = cmap->first;
  if ( v2 < first )
    v2 = cmap->first;
  v4 = cmap->count + first;
  if ( v2 >= v4 )
  {
    *pchar_code = 0;
    return 0;
  }
  else
  {
    indices = cmap->indices;
    v6 = v2;
    while ( 1 )
    {
      result = indices[v6];
      if ( indices[v6] )
        break;
      if ( (unsigned int)++v6 >= v4 )
      {
        *pchar_code = 0;
        return 0;
      }
    }
    *pchar_code = v6;
  }
  return result;
}


// Address: 0x280a820 | Name: t1_cmap_unicode_init
FT_Error __fastcall t1_cmap_unicode_init(PS_Unicodes unicodes, FT_Pointer pointer)
{
  return (*(FT_Error (__fastcall **)(FT_Memory, PS_Unicodes, _QWORD, const char *(__fastcall *)(T1_Face, FT_UInt), _QWORD))(unicodes->cmap.charmap.face[3].style_flags + 8))(
           unicodes->cmap.charmap.face->memory,
           unicodes,
           *(unsigned int *)&unicodes->cmap.charmap.face[2].units_per_EM,
           psaux_get_glyph_name,
           0);
}


// Address: 0x280a850 | Name: t1_cmap_unicode_done
void __fastcall t1_cmap_unicode_done(PS_Unicodes unicodes)
{
  ft_mem_free(unicodes->cmap.charmap.face->memory, unicodes->maps);
  unicodes->maps = 0;
  unicodes->num_maps = 0;
}


// Address: 0x280a880 | Name: t1_cmap_unicode_char_index
FT_UInt __fastcall t1_cmap_unicode_char_index(PS_Unicodes unicodes, FT_UInt32 char_code)
{
  return (*(FT_UInt (__fastcall **)(PS_Unicodes, FT_UInt32))(unicodes->cmap.charmap.face[3].style_flags + 16))(
           unicodes,
           char_code);
}


// Address: 0x280a890 | Name: t1_cmap_unicode_char_next
FT_UInt32 __fastcall t1_cmap_unicode_char_next(PS_Unicodes unicodes, FT_UInt32 *pchar_code)
{
  return (*(FT_UInt32 (__fastcall **)(PS_Unicodes, FT_UInt32 *))(unicodes->cmap.charmap.face[3].style_flags + 24))(
           unicodes,
           pchar_code);
}


// Address: 0x280b4b0 | Name: psaux_get_glyph_name
const char *__fastcall psaux_get_glyph_name(T1_Face face, FT_UInt idx)
{
  return face->type1.glyph_names[idx];
}


