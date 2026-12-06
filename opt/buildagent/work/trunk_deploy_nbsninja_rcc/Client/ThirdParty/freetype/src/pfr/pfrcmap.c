// Address: 0x28023e0 | Name: pfr_cmap_init
FT_Error __fastcall pfr_cmap_init(PFR_CMap cmap, FT_Pointer pointer)
{
  FT_Face face; // rax
  FT_UInt data; // r8d
  PFR_CharRec_ *xMin; // rdx
  FT_Error result; // eax
  FT_UInt char_code; // esi
  PFR_CharRec_ *v7; // rdx
  unsigned int v8; // edi
  FT_UInt v9; // ecx

  face = cmap->cmap.charmap.face;
  data = (FT_UInt)cmap->cmap.charmap.face[2].Freetype_Internal_generic.data;
  cmap->num_chars = data;
  xMin = (PFR_CharRec_ *)face[2].bbox.xMin;
  cmap->chars = xMin;
  result = 0;
  if ( data >= 2 )
  {
    char_code = xMin->char_code;
    v7 = xMin + 1;
    v8 = 1;
    while ( 1 )
    {
      v9 = char_code;
      char_code = v7->char_code;
      if ( v9 >= v7->char_code )
        break;
      ++v8;
      ++v7;
      if ( v8 >= data )
        return result;
    }
    return 8;
  }
  return result;
}


// Address: 0x2802430 | Name: pfr_cmap_done
void __fastcall pfr_cmap_done(PFR_CMap cmap)
{
  cmap->chars = 0;
  cmap->num_chars = 0;
}


// Address: 0x2802440 | Name: pfr_cmap_char_index
FT_UInt __fastcall pfr_cmap_char_index(PFR_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt num_chars; // ecx
  PFR_Char chars; // r8
  FT_UInt v4; // edi
  FT_UInt v5; // eax
  FT_UInt32 v6; // edx

  num_chars = cmap->num_chars;
  if ( !num_chars )
    return 0;
  chars = cmap->chars;
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + ((num_chars - v4) >> 1);
    v6 = chars[v5].char_code;
    if ( v6 == char_code )
      break;
    if ( v6 < char_code )
    {
      v4 = v5 + 1;
      if ( num_chars <= v5 + 1 )
        return 0;
    }
    else
    {
      num_chars = v4 + ((num_chars - v4) >> 1);
      if ( v5 <= v4 )
        return 0;
    }
  }
  return v5 + 1;
}


// Address: 0x2802490 | Name: pfr_cmap_char_next
FT_UInt32 __fastcall pfr_cmap_char_next(PFR_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // r10d
  FT_UInt num_chars; // r8d
  FT_UInt v4; // edx
  FT_UInt v5; // r11d
  FT_UInt v6; // eax
  FT_UInt char_code; // ecx
  FT_UInt32 result; // eax
  FT_UInt v9; // r10d

  v2 = *pchar_code;
  num_chars = cmap->num_chars;
  while ( 2 )
  {
    if ( num_chars )
    {
      ++v2;
      v4 = 0;
      v5 = cmap->num_chars;
      while ( 1 )
      {
        v6 = v4 + ((v5 - v4) >> 1);
        char_code = cmap->chars[v6].char_code;
        if ( char_code == v2 )
          break;
        if ( char_code < v2 )
        {
          v4 = v6 + 1;
          if ( v5 <= v6 + 1 )
          {
LABEL_12:
            result = 0;
            if ( v4 >= num_chars )
            {
              *pchar_code = 0;
            }
            else
            {
              v9 = 0;
              if ( v4 )
              {
                v9 = cmap->chars[v4].char_code;
                result = v4 + 1;
              }
              *pchar_code = v9;
            }
            return result;
          }
        }
        else
        {
          v5 = v4 + ((v5 - v4) >> 1);
          if ( v6 <= v4 )
            goto LABEL_12;
        }
      }
      if ( !v6 )
        continue;
      *pchar_code = v2;
      return v6 + 1;
    }
    else
    {
      *pchar_code = 0;
      return 0;
    }
  }
}


