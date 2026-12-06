// Address: 0x2810fb0 | Name: ft_get_adobe_glyph_index
unsigned __int64 __fastcall ft_get_adobe_glyph_index(const char *name, const char *limit)
{
  unsigned __int64 result; // rax
  int v3; // r8d
  const char *v4; // rdi
  int v5; // r10d
  int v6; // r11d
  int v7; // ecx
  unsigned __int64 v8; // rbx
  int v9; // edx
  int v10; // ecx
  const unsigned __int8 *v11; // r11
  char v12; // dl
  int v13; // r8d
  char v14; // r10
  int v15; // ecx
  const unsigned __int8 *v16; // rdx
  int v17; // ecx
  unsigned __int64 v18; // r11

  result = 0;
  if ( name && name < limit )
  {
    v3 = *name;
    v4 = name + 1;
    result = 0;
    v5 = 52;
    v6 = 0;
    while ( 1 )
    {
      v7 = v5 + v6;
      v8 = ((unsigned __int64)ft_adobe_glyph_list[(v7 & 0xFFFFFFFFFFFFFFFELL) + 2] << 8)
         | ft_adobe_glyph_list[(v7 & 0xFFFFFFFFFFFFFFFELL) + 3];
      v9 = ft_adobe_glyph_list[v8] & 0x7F;
      if ( v9 == v3 )
        break;
      v10 = v7 >> 1;
      if ( v9 < v3 )
        v6 = v10 + 1;
      else
        v5 = v10;
      if ( v6 >= v5 )
        return result;
    }
    v11 = &ft_adobe_glyph_list[v8];
    v12 = ft_adobe_glyph_list[v8];
    if ( v4 >= limit )
    {
      v14 = ft_adobe_glyph_list[v8];
    }
    else
    {
      result = 0;
      do
      {
        v13 = *v4;
        v14 = *++v11;
        v15 = v14 & 0x7F;
        if ( v12 < 0 )
        {
          if ( v13 != v15 )
            return result;
        }
        else
        {
          if ( !(_BYTE)v15 )
            return result;
          v16 = &v11[2 * (v14 < 0) + 1];
          v17 = v15 + 1;
          while ( 1 )
          {
            v18 = ((unsigned __int64)*v16 << 8) | v16[1];
            v14 = ft_adobe_glyph_list[v18];
            if ( v13 == (v14 & 0x7F) )
              break;
            --v17;
            v16 += 2;
            if ( v17 <= 1 )
              return result;
          }
          v11 = &ft_adobe_glyph_list[v18];
        }
        ++v4;
        v12 = v14;
      }
      while ( v4 < limit );
    }
    if ( v14 >= 0 && *((char *)v11 + 1) < 0 )
      return ((unsigned __int64)v11[2] << 8) | v11[3];
    else
      return 0;
  }
  return result;
}


