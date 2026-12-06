// Address: 0x2810630 | Name: psnames_get_service
FT_Pointer __fastcall psnames_get_service(FT_Module module, const char *service_id)
{
  return ft_service_list_lookup(pscmaps_services, service_id);
}


// Address: 0x2810640 | Name: ps_unicode_value
FT_UInt32 __fastcall ps_unicode_value(const char *glyph_name)
{
  char v1; // cl
  int v2; // edx
  int v3; // eax
  unsigned int v4; // esi
  unsigned int v5; // esi
  unsigned int v6; // eax
  bool v7; // cc
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // esi
  int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // r8d
  FT_UInt32 result; // eax
  char v23; // si
  unsigned int v24; // esi
  unsigned int v25; // eax
  unsigned int v26; // edx
  int v27; // edx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // eax
  int v32; // esi
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // esi
  unsigned int v36; // edx
  int v37; // esi
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // esi
  const char *v41; // rsi
  int v42; // edx
  unsigned int v43; // esi
  unsigned int v44; // esi
  unsigned int v45; // edx
  const char *v46; // rdx
  int v47; // edx
  unsigned int v48; // esi
  unsigned int v49; // esi
  unsigned int v50; // edx
  char v51; // dl

  v1 = *glyph_name;
  if ( *glyph_name != 117 )
    goto LABEL_39;
  v2 = *((unsigned __int8 *)glyph_name + 1);
  if ( v2 == 110 && glyph_name[2] == 105 )
  {
    v3 = *((unsigned __int8 *)glyph_name + 3);
    v4 = v3 - 48;
    if ( (unsigned int)(v3 - 48) < 0xA )
      goto LABEL_8;
    v5 = v3 - 65;
    v6 = v3 - 55;
    v7 = v5 <= 5;
    v4 = 16;
    if ( v7 )
      v4 = v6;
    if ( v4 <= 0xF )
    {
LABEL_8:
      v8 = *((unsigned __int8 *)glyph_name + 4);
      v9 = v8 - 48;
      if ( (unsigned int)(v8 - 48) <= 9 )
        goto LABEL_19;
      v10 = v8 - 65;
      v11 = v8 - 55;
      v7 = v10 <= 5;
      v9 = 16;
      if ( v7 )
        v9 = v11;
      if ( v9 <= 0xF )
      {
LABEL_19:
        v12 = 16 * v4 + v9;
        v13 = *((unsigned __int8 *)glyph_name + 5);
        v14 = v13 - 48;
        if ( (unsigned int)(v13 - 48) <= 9 )
          goto LABEL_63;
        v15 = v13 - 65;
        v16 = v13 - 55;
        v7 = v15 <= 5;
        v14 = 16;
        if ( v7 )
          v14 = v16;
        if ( v14 <= 0xF )
        {
LABEL_63:
          v17 = 16 * v12 + v14;
          v18 = *((unsigned __int8 *)glyph_name + 6);
          v19 = v18 - 48;
          if ( (unsigned int)(v18 - 48) <= 9 )
            goto LABEL_20;
          v20 = v18 - 65;
          v21 = v18 - 55;
          v7 = v20 <= 5;
          v19 = 16;
          if ( v7 )
            v19 = v21;
          if ( v19 <= 0xF )
          {
LABEL_20:
            result = 16 * v17 + v19;
            v23 = glyph_name[7];
            if ( !v23 )
              return result;
            if ( v23 == 46 )
            {
              result |= 0x80000000;
              return result;
            }
          }
        }
      }
    }
  }
  v24 = v2 - 48;
  if ( (unsigned int)(v2 - 48) >= 0xA )
  {
    v25 = v2 - 65;
    v26 = v2 - 55;
    v24 = 16;
    if ( v25 <= 5 )
      v24 = v26;
    if ( v24 > 0xF )
      goto LABEL_39;
  }
  v27 = *((unsigned __int8 *)glyph_name + 2);
  v28 = v27 - 48;
  if ( (unsigned int)(v27 - 48) > 9 )
  {
    v29 = v27 - 65;
    v30 = v27 - 55;
    v7 = v29 <= 5;
    v28 = 16;
    if ( v7 )
      v28 = v30;
    if ( v28 > 0xF )
      goto LABEL_39;
  }
  v31 = 16 * v24 + v28;
  v32 = *((unsigned __int8 *)glyph_name + 3);
  v33 = v32 - 48;
  if ( (unsigned int)(v32 - 48) > 9 )
  {
    v34 = v32 - 65;
    v35 = v32 - 55;
    v7 = v34 <= 5;
    v33 = 16;
    if ( v7 )
      v33 = v35;
    if ( v33 > 0xF )
      goto LABEL_39;
  }
  v36 = 16 * v31 + v33;
  v37 = *((unsigned __int8 *)glyph_name + 4);
  v38 = v37 - 48;
  if ( (unsigned int)(v37 - 48) <= 9 )
    goto LABEL_41;
  v39 = v37 - 65;
  v40 = v37 - 55;
  v7 = v39 <= 5;
  v38 = 16;
  if ( v7 )
    v38 = v40;
  if ( v38 <= 0xF )
  {
LABEL_41:
    result = 16 * v36 + v38;
    v42 = *((unsigned __int8 *)glyph_name + 5);
    v43 = v42 - 48;
    if ( (unsigned int)(v42 - 48) <= 9 )
      goto LABEL_46;
    v44 = v42 - 65;
    v45 = v42 - 55;
    v7 = v44 <= 5;
    v43 = 16;
    if ( v7 )
      v43 = v45;
    if ( v43 <= 0xF )
    {
LABEL_46:
      result = 16 * result + v43;
      v47 = *((unsigned __int8 *)glyph_name + 6);
      v48 = v47 - 48;
      if ( (unsigned int)(v47 - 48) <= 9 )
        goto LABEL_51;
      v49 = v47 - 65;
      v50 = v47 - 55;
      v7 = v49 <= 5;
      v48 = 16;
      if ( v7 )
        v48 = v50;
      if ( v48 <= 0xF )
      {
LABEL_51:
        result = 16 * result + v48;
        v46 = glyph_name + 7;
      }
      else
      {
        v46 = glyph_name + 6;
      }
    }
    else
    {
      v46 = glyph_name + 5;
    }
    v51 = *v46;
    if ( v51 )
    {
      v41 = glyph_name;
      if ( v51 != 46 )
        goto LABEL_56;
      result |= 0x80000000;
    }
  }
  else
  {
LABEL_39:
    v41 = glyph_name;
    if ( v1 != 46 )
      goto LABEL_57;
    while ( v41 <= glyph_name )
    {
      while ( 1 )
      {
        v1 = *++v41;
LABEL_56:
        if ( v1 == 46 )
          break;
LABEL_57:
        if ( !v1 )
          return ft_get_adobe_glyph_index(glyph_name, v41);
      }
    }
    return ft_get_adobe_glyph_index(glyph_name, v41) | 0x80000000;
  }
  return result;
}


// Address: 0x2810890 | Name: ps_unicodes_init
FT_Error __fastcall ps_unicodes_init(
        FT_Memory memory,
        PS_Unicodes table,
        FT_UInt num_glyphs,
        PS_GetGlyphNameFunc get_glyph_name,
        PS_FreeGlyphNameFunc free_glyph_name,
        FT_Pointer glyph_data)
{
  PS_Unicodes v9; // r12
  PS_UniMap *v10; // r15
  FT_Error result; // eax
  FT_UInt v12; // r14d
  const char *i; // rax
  __int64 v14; // rax
  const char *v15; // r12
  signed int v16; // eax
  void (__fastcall *v17)(FT_Pointer, const char *); // rdx
  __int64 v18; // rcx
  PS_UniMap *maps; // rax
  unsigned __int64 v20; // r15
  FT_Error p_error; // [rsp+Ch] [rbp-9Ch] BYREF
  PS_FreeGlyphNameFunc v22; // [rsp+10h] [rbp-98h]
  PS_GetGlyphNameFunc v23; // [rsp+18h] [rbp-90h]
  __int128 v24; // [rsp+20h] [rbp-88h]
  __int128 v25; // [rsp+30h] [rbp-78h]
  __int64 v26; // [rsp+40h] [rbp-68h]
  PS_Unicodes v27; // [rsp+48h] [rbp-60h]
  _DWORD v28[22]; // [rsp+50h] [rbp-58h]

  v22 = free_glyph_name;
  v9 = table;
  v25 = 0;
  v24 = 0;
  v26 = 0;
  table->num_maps = 0;
  table->maps = 0;
  v10 = (PS_UniMap *)ft_mem_realloc(memory, 8, 0, num_glyphs + 10, 0, &p_error);
  table->maps = v10;
  result = p_error;
  if ( p_error )
    return result;
  v23 = get_glyph_name;
  if ( !num_glyphs )
  {
    if ( DWORD1(v24) == 1 )
      goto LABEL_70;
    goto LABEL_71;
  }
  v27 = table;
  v12 = 0;
  for ( i = v23(glyph_data, 0); ; i = v23(glyph_data, v12) )
  {
    if ( !i )
      goto LABEL_66;
    v15 = i;
    if ( !strcmp(ft_extra_glyph_names, i) )
    {
      v14 = 0;
      if ( (_DWORD)v24 )
        goto LABEL_28;
      goto LABEL_27;
    }
    if ( !strcmp(&ft_extra_glyph_names[6], v15) )
    {
      v14 = 1;
      if ( !DWORD1(v24) )
        goto LABEL_27;
      goto LABEL_28;
    }
    if ( !strcmp(&ft_extra_glyph_names[12], v15) )
    {
      v14 = 2;
      if ( !DWORD2(v24) )
        goto LABEL_27;
      goto LABEL_28;
    }
    if ( !strcmp(&ft_extra_glyph_names[21], v15) )
    {
      v14 = 3;
      if ( !HIDWORD(v24) )
        goto LABEL_27;
      goto LABEL_28;
    }
    if ( !strcmp(&ft_extra_glyph_names[28], v15) )
    {
      v14 = 4;
      if ( !(_DWORD)v25 )
        goto LABEL_27;
      goto LABEL_28;
    }
    if ( !strcmp(&ft_extra_glyph_names[35], v15) )
    {
      v14 = 5;
      if ( DWORD1(v25) )
        goto LABEL_28;
LABEL_27:
      *((_DWORD *)&v24 + v14) = 1;
      v28[v14] = v12;
      goto LABEL_28;
    }
    if ( !strcmp(&ft_extra_glyph_names[38], v15) )
    {
      v14 = 6;
      if ( DWORD2(v25) )
        goto LABEL_28;
      goto LABEL_27;
    }
    if ( !strcmp(&ft_extra_glyph_names[53], v15) )
    {
      v14 = 7;
      if ( HIDWORD(v25) )
        goto LABEL_28;
      goto LABEL_27;
    }
    if ( !strcmp(&ft_extra_glyph_names[59], v15) )
    {
      v14 = 8;
      if ( (_DWORD)v26 )
        goto LABEL_28;
      goto LABEL_27;
    }
    if ( !strcmp(&ft_extra_glyph_names[72], v15) )
    {
      v14 = 9;
      if ( !HIDWORD(v26) )
        goto LABEL_27;
    }
LABEL_28:
    v16 = ps_unicode_value(v15);
    if ( (v16 & 0x7FFFFFFF) != 0 )
    {
      if ( v16 > 915 )
      {
        if ( v16 <= 955 )
        {
          if ( v16 != 916 )
          {
            v17 = v22;
            if ( v16 != 937 )
              goto LABEL_64;
            v18 = 1;
LABEL_63:
            *((_DWORD *)&v24 + v18) = 2;
LABEL_64:
            v10->unicode = v16;
            v10->glyph_index = v12;
            ++v10;
            if ( !v17 )
              goto LABEL_66;
LABEL_65:
            v17(glyph_data, v15);
            goto LABEL_66;
          }
          v18 = 0;
        }
        else
        {
          if ( v16 != 956 )
          {
            v17 = v22;
            if ( v16 == 8725 )
            {
              v18 = 2;
            }
            else
            {
              if ( v16 != 8729 )
                goto LABEL_64;
              v18 = 6;
            }
            goto LABEL_63;
          }
          v18 = 5;
        }
      }
      else if ( v16 <= 537 )
      {
        if ( v16 != 160 )
        {
          v17 = v22;
          if ( v16 != 173 )
            goto LABEL_64;
          v18 = 3;
          goto LABEL_63;
        }
        v18 = 7;
      }
      else
      {
        if ( v16 != 538 )
        {
          v17 = v22;
          if ( v16 == 539 )
          {
            v18 = 9;
          }
          else
          {
            if ( v16 != 713 )
              goto LABEL_64;
            v18 = 4;
          }
          goto LABEL_63;
        }
        v18 = 8;
      }
      v17 = v22;
      goto LABEL_63;
    }
    v17 = v22;
    if ( v22 )
      goto LABEL_65;
LABEL_66:
    if ( num_glyphs == ++v12 )
      break;
  }
  if ( (_DWORD)v24 == 1 )
  {
    v10->unicode = 916;
    v10->glyph_index = v28[0];
    ++v10;
  }
  v9 = v27;
  if ( DWORD1(v24) == 1 )
  {
LABEL_70:
    v10->unicode = 937;
    v10->glyph_index = v28[1];
    ++v10;
  }
LABEL_71:
  if ( DWORD2(v24) == 1 )
  {
    v10->unicode = 8725;
    v10->glyph_index = v28[2];
    ++v10;
    if ( HIDWORD(v24) != 1 )
      goto LABEL_73;
LABEL_81:
    v10->unicode = 173;
    v10->glyph_index = v28[3];
    ++v10;
    if ( (_DWORD)v25 != 1 )
      goto LABEL_82;
LABEL_74:
    v10->unicode = 713;
    v10->glyph_index = v28[4];
    ++v10;
    if ( DWORD1(v25) != 1 )
      goto LABEL_75;
LABEL_83:
    v10->unicode = 956;
    v10->glyph_index = v28[5];
    ++v10;
    if ( DWORD2(v25) != 1 )
      goto LABEL_84;
LABEL_76:
    v10->unicode = 8729;
    v10->glyph_index = v28[6];
    ++v10;
    if ( HIDWORD(v25) != 1 )
      goto LABEL_77;
LABEL_85:
    v10->unicode = 160;
    v10->glyph_index = v28[7];
    ++v10;
    if ( (_DWORD)v26 != 1 )
      goto LABEL_86;
LABEL_78:
    v10->unicode = 538;
    v10->glyph_index = v28[8];
    ++v10;
    if ( HIDWORD(v26) != 1 )
      goto LABEL_88;
LABEL_87:
    v10->unicode = 539;
    v10->glyph_index = v28[9];
    ++v10;
    goto LABEL_88;
  }
  if ( HIDWORD(v24) == 1 )
    goto LABEL_81;
LABEL_73:
  if ( (_DWORD)v25 == 1 )
    goto LABEL_74;
LABEL_82:
  if ( DWORD1(v25) == 1 )
    goto LABEL_83;
LABEL_75:
  if ( DWORD2(v25) == 1 )
    goto LABEL_76;
LABEL_84:
  if ( HIDWORD(v25) == 1 )
    goto LABEL_85;
LABEL_77:
  if ( (_DWORD)v26 == 1 )
    goto LABEL_78;
LABEL_86:
  if ( HIDWORD(v26) == 1 )
    goto LABEL_87;
LABEL_88:
  maps = v9->maps;
  v20 = (unsigned __int64)((char *)v10 - (char *)maps) >> 3;
  if ( (_DWORD)v20 )
  {
    if ( num_glyphs >> 1 > (unsigned int)v20 )
    {
      maps = (PS_UniMap *)ft_mem_realloc(memory, 8, num_glyphs, (unsigned int)v20, v9->maps, &p_error);
      v9->maps = maps;
      p_error = 0;
    }
    qsort(maps, (unsigned int)v20, 8u, compare_uni_maps);
    result = p_error;
  }
  else
  {
    ft_mem_free(memory, v9->maps);
    v9->maps = 0;
    result = p_error;
    if ( !p_error )
    {
      p_error = 163;
      result = 163;
    }
  }
  v9->num_maps = v20;
  return result;
}


// Address: 0x2810e20 | Name: ps_unicodes_char_index
FT_UInt __fastcall ps_unicodes_char_index(PS_Unicodes table, FT_UInt32 unicode)
{
  PS_UniMap *maps; // rcx
  unsigned __int64 v3; // r9
  FT_UInt result; // eax
  PS_UniMap *v5; // rdi
  PS_UniMap *v6; // rax
  FT_UInt32 v7; // edx
  PS_UniMap *v8; // r8

  maps = table->maps;
  v3 = (unsigned __int64)&maps[table->num_maps - 1];
  result = 0;
  if ( (unsigned __int64)maps <= v3 )
  {
    v5 = 0;
    do
    {
      v6 = &maps[(__int64)(v3 - (_QWORD)maps) >> 4];
      if ( v6->unicode == unicode )
      {
        v8 = &maps[(__int64)(v3 - (_QWORD)maps) >> 4];
        if ( v6 )
          return v8->glyph_index;
        return 0;
      }
      v7 = v6->unicode & 0x7FFFFFFF;
      v8 = &maps[(__int64)(v3 - (_QWORD)maps) >> 4];
      if ( v7 != unicode )
        v8 = v5;
      if ( maps == (PS_UniMap *)v3 )
        break;
      if ( v7 < unicode )
        maps = v6 + 1;
      else
        v3 = (unsigned __int64)&v6[-1];
      v5 = v8;
    }
    while ( (unsigned __int64)maps <= v3 );
    if ( v8 )
      return v8->glyph_index;
    return 0;
  }
  return result;
}


// Address: 0x2810eb0 | Name: ps_unicodes_char_next
FT_UInt32 __fastcall ps_unicodes_char_next(PS_Unicodes table, FT_UInt32 *unicode)
{
  FT_UInt num_maps; // r8d
  unsigned int v3; // edx
  FT_UInt32 v4; // r10d
  PS_UniMap *maps; // r9
  FT_UInt32 result; // eax
  FT_UInt v7; // r11d
  __int64 v8; // rcx
  FT_UInt32 v9; // ebx
  unsigned int v10; // ebx
  PS_UniMap *v11; // rcx

  num_maps = table->num_maps;
  v3 = 0;
  if ( num_maps )
  {
    v4 = *unicode + 1;
    maps = table->maps;
    result = 0;
    v7 = table->num_maps;
    v3 = 0;
    do
    {
      while ( 1 )
      {
        v8 = v3 + ((v7 - v3) >> 1);
        v9 = maps[v8].unicode;
        if ( v9 == v4 )
        {
          result = maps[v8].glyph_index;
          goto LABEL_14;
        }
        v10 = v9 & 0x7FFFFFFF;
        if ( v10 == v4 )
          result = maps[v8].glyph_index;
        if ( v10 < v4 )
          break;
        v7 = v3 + ((v7 - v3) >> 1);
        if ( (unsigned int)v8 <= v3 )
          goto LABEL_10;
      }
      v3 = v8 + 1;
    }
    while ( v7 > (int)v8 + 1 );
LABEL_10:
    if ( result )
      goto LABEL_14;
  }
  v4 = 0;
  result = 0;
  if ( v3 < num_maps )
  {
    v11 = table->maps;
    result = v11[v3].glyph_index;
    v4 = v11[v3].unicode & 0x7FFFFFFF;
  }
LABEL_14:
  *unicode = v4;
  return result;
}


// Address: 0x2810f50 | Name: ps_get_macintosh_name
const char *__fastcall ps_get_macintosh_name(FT_UInt name_index)
{
  __int64 v1; // rax

  v1 = 0;
  if ( name_index <= 0x101 )
    v1 = name_index;
  return &ft_standard_glyph_names[ft_mac_names[v1]];
}


// Address: 0x2810f80 | Name: ps_get_standard_strings
const char *__fastcall ps_get_standard_strings(FT_UInt sid)
{
  if ( sid <= 0x186 )
    return &ft_standard_glyph_names[ft_sid_names[sid]];
  else
    return 0;
}


// Address: 0x2811110 | Name: compare_uni_maps
int __fastcall compare_uni_maps(const void *a, const void *b)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  unsigned int v4; // edi
  unsigned int v5; // esi
  int result; // eax
  bool v7; // cf

  v2 = *(_DWORD *)a;
  v3 = *(_DWORD *)a & 0x7FFFFFFF;
  v4 = *(_DWORD *)b;
  v5 = *(_DWORD *)b & 0x7FFFFFFF;
  result = 1;
  if ( v3 != v5 )
  {
    if ( v3 > v5 )
      return result;
    v7 = v3 < v5;
    return -v7;
  }
  v7 = v2 < v4;
  if ( v2 <= v4 )
    return -v7;
  return result;
}


