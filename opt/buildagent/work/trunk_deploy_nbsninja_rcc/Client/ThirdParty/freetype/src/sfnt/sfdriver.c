// Address: 0x2817440 | Name: sfnt_get_interface
FT_Module_Interface __fastcall sfnt_get_interface(FT_Module module, const char *module_interface)
{
  return ft_service_list_lookup(sfnt_services, module_interface);
}


// Address: 0x281d590 | Name: get_sfnt_table
void *__fastcall get_sfnt_table(TT_Face face, FT_Sfnt_Tag tag)
{
  void *result; // rax
  int version; // eax
  TT_OS2 *p_os2; // rdi
  TT_VertHeader *p_vertical; // rcx
  FT_Fixed v6; // rax
  TT_PCLT *p_pclt; // rdi

  switch ( tag )
  {
    case FT_Sfnt_Tag_::FT_SFNT_HEAD:
      result = &face->header;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_MAXP:
      result = &face->max_profile;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_OS2:
      version = face->os2.version;
      p_os2 = &face->os2;
      if ( version == 0xFFFF )
        p_os2 = 0;
      result = p_os2;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_HHEA:
      result = &face->horizontal;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_VHEA:
      p_vertical = 0;
      if ( face->vertical_info )
        p_vertical = &face->vertical;
      result = p_vertical;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_POST:
      result = &face->postscript;
      break;
    case FT_Sfnt_Tag_::FT_SFNT_PCLT:
      v6 = face->pclt.Version;
      p_pclt = &face->pclt;
      if ( !v6 )
        p_pclt = 0;
      result = p_pclt;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x281d630 | Name: sfnt_table_info
FT_Error __fastcall sfnt_table_info(TT_Face face, FT_UInt idx, FT_ULong *tag, FT_ULong *offset, FT_ULong *length)
{
  FT_Error result; // eax
  FT_ULong num_tables; // r9
  TT_Table dir_tables; // rax
  __int64 v8; // rsi

  result = 6;
  if ( offset && length )
  {
    num_tables = face->num_tables;
    if ( tag )
    {
      result = 142;
      if ( (unsigned int)num_tables <= idx )
        return result;
      dir_tables = face->dir_tables;
      v8 = idx;
      *tag = dir_tables[v8].Tag;
      *offset = dir_tables[v8].Offset;
      num_tables = dir_tables[v8].Length;
    }
    *length = num_tables;
    return 0;
  }
  return result;
}


// Address: 0x281d680 | Name: sfnt_get_ps_name
const char *__fastcall sfnt_get_ps_name(TT_Face face)
{
  char *postscript_name; // rbx
  unsigned __int64 num_names; // rax
  FT_UShort *p_stringLength; // rsi
  int v5; // ecx
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // ebp
  FT_MemoryRec_ *memory; // r12
  TT_NameEntryRec *names; // rbp
  __int64 v11; // r15
  __int64 stringLength; // r13
  FT_ULong stringOffset; // rsi
  FT_MemoryRec_ *v14; // r15
  TT_NameEntryRec *v15; // rbp
  __int64 v16; // r13
  FT_ULong v17; // r12
  FT_ULong v18; // rsi
  FT_UShort *v19; // rax
  unsigned int v21; // r13d
  char *v22; // rbp
  FT_StreamRec_ *v23; // rdi
  unsigned __int8 *cursor; // rax
  unsigned int v25; // edx
  char v26; // dl
  __int64 v27; // rsi
  char v28; // cl
  char v29; // cl
  FT_Error v30; // [rsp+0h] [rbp-48h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-44h] BYREF
  FT_Stream v32; // [rsp+8h] [rbp-40h]
  FT_Stream stream; // [rsp+10h] [rbp-38h]

  postscript_name = (char *)face->postscript_name;
  if ( !postscript_name )
  {
    num_names = face->num_names;
    if ( face->num_names )
    {
      p_stringLength = &face->name_table.names->stringLength;
      v5 = -1;
      v6 = 0;
      v7 = -1;
      do
      {
        if ( *(p_stringLength - 1) == 6 && *p_stringLength )
        {
          v8 = *(p_stringLength - 4);
          if ( v8 == 1 )
          {
            if ( !*(p_stringLength - 3) && !*(p_stringLength - 2) )
              v7 = v6;
          }
          else if ( (unsigned __int16)v8 == 3 && *(p_stringLength - 3) == 1 && *(p_stringLength - 2) == 1033 )
          {
            v5 = v6;
          }
        }
        ++v6;
        p_stringLength += 16;
      }
      while ( v6 < num_names );
      if ( v5 != -1 )
      {
        memory = face->root.memory;
        names = face->name_table.names;
        v11 = v5;
        stringLength = names[v11].stringLength;
        p_error = 0;
        postscript_name = (char *)ft_mem_alloc(memory, stringLength + 1, &p_error);
        if ( !p_error )
        {
          v32 = (FT_Stream)&names[v11].stringLength;
          stringOffset = names[v11].stringOffset;
          stream = face->name_table.stream;
          p_error = FT_Stream_Seek(stream, stringOffset);
          if ( !p_error )
          {
            p_error = FT_Stream_EnterFrame(stream, LOWORD(v32->base));
            if ( !p_error )
            {
              v21 = (unsigned int)stringLength >> 1;
              v22 = postscript_name;
              v23 = stream;
              if ( (_WORD)v21 )
              {
                cursor = stream->cursor;
                if ( (v21 & 1) != 0 )
                {
                  v22 = postscript_name;
                  if ( !*cursor )
                  {
                    v26 = cursor[1];
                    v22 = postscript_name;
                    if ( v26 >= 32 )
                    {
                      v22 = postscript_name + 1;
                      *postscript_name = v26;
                    }
                  }
                  v25 = v21 - 1;
                  cursor += 2;
                }
                else
                {
                  v22 = postscript_name;
                  v25 = v21;
                }
                if ( (unsigned __int16)v21 != 1 )
                {
                  v27 = 0;
                  do
                  {
                    if ( !cursor[2 * v27] )
                    {
                      v28 = cursor[2 * v27 + 1];
                      if ( v28 >= 32 )
                        *v22++ = v28;
                    }
                    if ( !cursor[2 * v27 + 2] )
                    {
                      v29 = cursor[2 * v27 + 3];
                      if ( v29 >= 32 )
                        *v22++ = v29;
                    }
                    v27 += 2;
                  }
                  while ( v25 != (_DWORD)v27 );
                }
              }
              *v22 = 0;
              FT_Stream_ExitFrame(v23);
              goto LABEL_27;
            }
          }
          ft_mem_free(memory, postscript_name);
          LOWORD(v32->base) = 0;
          names[v11].stringOffset = 0;
          ft_mem_free(memory, names[v11].string);
          names[v11].string = 0;
          goto LABEL_26;
        }
LABEL_27:
        face->postscript_name = postscript_name;
        return postscript_name;
      }
      if ( v7 != -1 )
      {
        v14 = face->root.memory;
        v15 = face->name_table.names;
        v16 = v7;
        v17 = v15[v16].stringLength;
        v30 = 0;
        postscript_name = (char *)ft_mem_alloc(v14, v17 + 1, &v30);
        if ( !v30 )
        {
          v18 = v15[v16].stringOffset;
          v32 = face->name_table.stream;
          v30 = FT_Stream_Seek(v32, v18);
          if ( !v30 )
          {
            v30 = FT_Stream_Read(v32, (FT_Byte *)postscript_name, v17);
            if ( !v30 )
            {
              postscript_name[v17] = 0;
              goto LABEL_27;
            }
          }
          v19 = &v15[v16].stringLength;
          *((_QWORD *)v19 + 1) = 0;
          *v19 = 0;
          ft_mem_free(v14, v15[v16].string);
          v15[v16].string = 0;
          ft_mem_free(v14, postscript_name);
          goto LABEL_26;
        }
        goto LABEL_27;
      }
    }
LABEL_26:
    postscript_name = 0;
    goto LABEL_27;
  }
  return postscript_name;
}


// Address: 0x281d980 | Name: sfnt_get_glyph_name
FT_Error __fastcall sfnt_get_glyph_name(TT_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  FT_Error ps_name; // ebx
  FT_String *PSname; // [rsp+8h] [rbp-20h] BYREF

  ps_name = tt_face_get_ps_name(face, glyph_index, &PSname);
  if ( !ps_name )
    ft_mem_strcpyn((char *)buffer, PSname, buffer_max);
  return ps_name;
}


// Address: 0x281d9c0 | Name: sfnt_get_name_index
FT_UInt __fastcall sfnt_get_name_index(TT_Face face, FT_String *glyph_name)
{
  FT_Long num_glyphs; // rax
  FT_UInt v3; // ebx
  unsigned int v4; // ebp
  FT_String *PSname; // [rsp+8h] [rbp-30h] BYREF

  num_glyphs = face->root.num_glyphs;
  v3 = 0;
  if ( num_glyphs >= 0 )
  {
    v4 = -1;
    if ( (unsigned __int64)num_glyphs < 0xFFFFFFFF )
      v4 = face->root.num_glyphs;
    if ( v4 )
    {
      v3 = 0;
      while ( tt_face_get_ps_name(face, v3, &PSname) || strcmp(glyph_name, PSname) )
      {
        if ( ++v3 >= v4 )
          return 0;
      }
    }
  }
  return v3;
}


// Address: 0x281da40 | Name: sfnt_get_charset_id
FT_Error __fastcall sfnt_get_charset_id(TT_Face face, const char **acharset_encoding, const char **acharset_registry)
{
  FT_Error result; // eax
  BDF_PropertyRec v5; // [rsp+0h] [rbp-38h] BYREF
  BDF_PropertyRec aprop; // [rsp+10h] [rbp-28h] BYREF

  result = tt_face_find_bdf_prop(face, "CHARSET_REGISTRY", &v5);
  if ( !result )
  {
    result = tt_face_find_bdf_prop(face, "CHARSET_ENCODING", &aprop);
    if ( !result )
    {
      result = 6;
      if ( v5.type == BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM
        && aprop.type == BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM )
      {
        *acharset_encoding = aprop.u.atom;
        *acharset_registry = v5.u.atom;
        return 0;
      }
    }
  }
  return result;
}


