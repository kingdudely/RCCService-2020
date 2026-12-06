// Address: 0x2818430 | Name: tt_face_goto_table
FT_Error __fastcall tt_face_goto_table(TT_Face face, FT_ULong tag, FT_Stream stream, FT_ULong *length)
{
  TT_Table dir_tables; // rax
  TT_TableRec_ *v5; // r8
  FT_ULong v6; // rdi

  if ( !face->num_tables )
    return 142;
  dir_tables = face->dir_tables;
  v5 = &dir_tables[face->num_tables];
  while ( 1 )
  {
    if ( dir_tables->Tag == tag )
    {
      v6 = dir_tables->Length;
      if ( v6 )
        break;
    }
    if ( ++dir_tables >= v5 )
      return 142;
  }
  if ( length )
    *length = v6;
  return FT_Stream_Seek(stream, dir_tables->Offset);
}


// Address: 0x2819d00 | Name: tt_face_load_any
FT_Error __fastcall tt_face_load_any(TT_Face face, FT_ULong tag, FT_Long offset, FT_Byte *buffer, FT_ULong *length)
{
  FT_Error result; // eax
  TT_Table dir_tables; // r11
  TT_TableRec_ *v7; // r9
  FT_ULong size; // r10
  FT_ULong v9; // rax

  if ( !tag )
  {
    size = face->root.stream->size;
    if ( !length )
    {
LABEL_12:
      v9 = size;
      return FT_Stream_ReadAt(face->root.stream, offset, buffer, v9);
    }
LABEL_9:
    v9 = *length;
    if ( !*length )
    {
      *length = size;
      return 0;
    }
    return FT_Stream_ReadAt(face->root.stream, offset, buffer, v9);
  }
  result = 142;
  if ( face->num_tables )
  {
    dir_tables = face->dir_tables;
    v7 = &dir_tables[face->num_tables];
    while ( 1 )
    {
      if ( dir_tables->Tag == tag )
      {
        size = dir_tables->Length;
        if ( size )
          break;
      }
      if ( ++dir_tables >= v7 )
        return result;
    }
    offset += dir_tables->Offset;
    if ( !length )
      goto LABEL_12;
    goto LABEL_9;
  }
  return result;
}


// Address: 0x2819d90 | Name: tt_face_load_head
FT_Error __fastcall tt_face_load_head(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1751474532, stream, 0);
  if ( !result )
    return FT_Stream_ReadFields(stream, (const FT_Frame_Field *)&unk_6297C0, &face->header);
  return result;
}


// Address: 0x2819e60 | Name: tt_face_load_cmap
FT_Error __fastcall tt_face_load_cmap(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1668112752, stream, &face->cmap_size);
  if ( !result )
  {
    result = FT_Stream_ExtractFrame(stream, face->cmap_size, &face->cmap_table);
    if ( result )
      face->cmap_size = 0;
    else
      return 0;
  }
  return result;
}


// Address: 0x2819ec0 | Name: tt_face_load_maxp
FT_Error __fastcall tt_face_load_maxp(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1835104368, stream, 0);
  if ( !result )
  {
    result = FT_Stream_ReadFields(stream, stru_629870, &face->max_profile);
    if ( !result )
    {
      *(_OWORD *)&face->max_profile.maxTwilightPoints = 0;
      *(_OWORD *)&face->max_profile.maxPoints = 0;
      if ( face->max_profile.version >= 0x10000 )
      {
        result = FT_Stream_ReadFields(stream, stru_629880, &face->max_profile);
        if ( result )
          return result;
        if ( face->max_profile.maxFunctionDefs <= 0x3Fu )
          face->max_profile.maxFunctionDefs = 64;
        if ( face->max_profile.maxTwilightPoints >= 0xFFFCu )
          face->max_profile.maxTwilightPoints = -5;
        if ( face->max_profile.maxComponentDepth >= 0x65u )
          face->max_profile.maxComponentDepth = 100;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x2819f80 | Name: tt_face_load_os2
FT_Error __fastcall tt_face_load_os2(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax
  TT_OS2 *p_os2; // r14

  result = face->goto_table(face, 1330851634, stream, 0);
  if ( !result )
  {
    p_os2 = &face->os2;
    result = FT_Stream_ReadFields(stream, stru_6298C0, &face->os2);
    if ( !result )
    {
      *(_OWORD *)((char *)&face->os2.ulCodePageRange2 + 4) = 0;
      *(_OWORD *)&face->os2.ulCodePageRange1 = 0;
      face->os2.usUpperOpticalPointSize = -1;
      if ( !face->os2.version )
        return 0;
      result = FT_Stream_ReadFields(stream, stru_629970, &face->os2);
      if ( result )
        return result;
      if ( p_os2->version >= 2u )
      {
        result = FT_Stream_ReadFields(stream, stru_629980, &face->os2);
        if ( !result )
        {
          result = 0;
          if ( p_os2->version >= 5u )
            return FT_Stream_ReadFields(stream, stru_6299A0, &face->os2);
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x281a050 | Name: tt_face_load_post
FT_Error __fastcall tt_face_load_post(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1886352244, stream, 0);
  if ( !result )
    return FT_Stream_ReadFields(stream, stru_6299B0, &face->postscript);
  return result;
}


// Address: 0x281a0a0 | Name: tt_face_load_name
FT_Error __fastcall tt_face_load_name(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // r13
  FT_Error result; // eax
  FT_ULong v4; // r15
  FT_Long numNameRecords; // r12
  __int64 v6; // rbp
  TT_NameEntryRec *names; // r13
  __int64 stringLength; // rax
  FT_ULong v9; // rcx
  TT_NameEntryRec *v10; // rax
  FT_Error p_error; // [rsp+Ch] [rbp-4Ch] BYREF
  FT_ULong v12; // [rsp+10h] [rbp-48h]
  unsigned __int64 v13; // [rsp+18h] [rbp-40h]
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF

  memory = stream->memory;
  face->name_table.stream = stream;
  result = face->goto_table(face, 1851878757, stream, v14);
  p_error = result;
  if ( !result )
  {
    v4 = FT_Stream_Pos(stream);
    result = FT_Stream_ReadFields(stream, stru_6299E0, &face->name_table);
    p_error = result;
    if ( !result )
    {
      numNameRecords = face->name_table.numNameRecords;
      v6 = (unsigned int)(12 * numNameRecords);
      if ( v4 + v6 + 6 > v4 + v14[0] )
      {
        p_error = 145;
        return 145;
      }
      v12 = v4 + v14[0];
      v13 = v4 + v6 + 6;
      face->name_table.numNameRecords = 0;
      face->name_table.names = (TT_NameEntryRec *)ft_mem_realloc(memory, 32, 0, numNameRecords, 0, &p_error);
      result = p_error;
      if ( !p_error )
      {
        result = FT_Stream_EnterFrame(stream, (unsigned int)(12 * numNameRecords));
        p_error = result;
        if ( !result )
        {
          names = face->name_table.names;
          if ( (_DWORD)numNameRecords )
          {
            while ( 1 )
            {
              p_error = FT_Stream_ReadFields(stream, stru_629A00, names);
              if ( p_error )
                goto LABEL_13;
              stringLength = names->stringLength;
              if ( !names->stringLength )
                goto LABEL_13;
              v9 = names->stringOffset + v4 + face->name_table.storageOffset;
              names->stringOffset = v9;
              if ( v9 >= v13 && stringLength + v9 <= v12 )
              {
                ++names;
                LODWORD(numNameRecords) = numNameRecords - 1;
                if ( !(_DWORD)numNameRecords )
                {
LABEL_16:
                  v10 = face->name_table.names;
                  goto LABEL_18;
                }
              }
              else
              {
                names->stringOffset = 0;
                names->stringLength = 0;
LABEL_13:
                LODWORD(numNameRecords) = numNameRecords - 1;
                if ( !(_DWORD)numNameRecords )
                  goto LABEL_16;
              }
            }
          }
          v10 = face->name_table.names;
LABEL_18:
          face->name_table.numNameRecords = (unsigned __int64)((char *)names - (char *)v10) >> 5;
          FT_Stream_ExitFrame(stream);
          face->num_names = face->name_table.numNameRecords;
          return p_error;
        }
      }
    }
  }
  return result;
}


// Address: 0x281a260 | Name: tt_face_free_name
void __fastcall tt_face_free_name(TT_Face face)
{
  TT_NameEntryRec *names; // rbx
  FT_MemoryRec_ *memory; // r15
  FT_UInt numNameRecords; // ebp
  const void **p_string; // rbx

  names = face->name_table.names;
  if ( names )
  {
    memory = face->root.driver->root.memory;
    numNameRecords = face->name_table.numNameRecords;
    if ( numNameRecords )
    {
      p_string = (const void **)&names->string;
      do
      {
        ft_mem_free(memory, *p_string);
        *p_string = 0;
        *((_WORD *)p_string - 8) = 0;
        p_string += 4;
        --numNameRecords;
      }
      while ( numNameRecords );
      names = face->name_table.names;
    }
    ft_mem_free(memory, names);
    face->name_table.names = 0;
  }
  *(_QWORD *)&face->name_table.numNameRecords = 0;
  face->name_table.format = 0;
}


// Address: 0x281a500 | Name: tt_face_load_gasp
FT_Error __fastcall tt_face_load_gasp(TT_Face face, FT_Stream stream)
{
  __int64 v2; // rax
  FT_MemoryRec_ *memory; // r15
  FT_Error result; // eax
  FT_Long numRanges; // r12
  __int64 v6; // r15
  TT_GaspRange gaspRanges; // r12
  unsigned __int64 v8; // rbx
  FT_Error p_error[9]; // [rsp+0h] [rbp-24h] BYREF

  p_error[0] = HIDWORD(v2);
  memory = stream->memory;
  result = face->goto_table(face, 1734439792, stream, 0);
  p_error[0] = result;
  if ( !result )
  {
    result = FT_Stream_EnterFrame(stream, 4u);
    p_error[0] = result;
    if ( !result )
    {
      face->gasp.version = FT_Stream_GetUShort(stream);
      face->gasp.numRanges = FT_Stream_GetUShort(stream);
      FT_Stream_ExitFrame(stream);
      if ( face->gasp.version < 2u )
      {
        numRanges = face->gasp.numRanges;
        face->gasp.gaspRanges = (TT_GaspRange)ft_mem_realloc(memory, 4, 0, numRanges, 0, p_error);
        result = p_error[0];
        if ( !p_error[0] )
        {
          v6 = 4 * numRanges;
          result = FT_Stream_EnterFrame(stream, 4 * numRanges);
          p_error[0] = result;
          if ( !result )
          {
            if ( (_WORD)numRanges )
            {
              gaspRanges = face->gasp.gaspRanges;
              v8 = 0;
              do
              {
                gaspRanges[v8 / 4].maxPPEM = FT_Stream_GetUShort(stream);
                gaspRanges[v8 / 4].gaspFlag = FT_Stream_GetUShort(stream);
                v8 += 4LL;
              }
              while ( v6 != v8 );
            }
            FT_Stream_ExitFrame(stream);
            return p_error[0];
          }
        }
      }
      else
      {
        face->gasp.numRanges = 0;
        p_error[0] = 8;
        return 8;
      }
    }
  }
  return result;
}


// Address: 0x281a630 | Name: tt_face_load_pclt
FT_Error __fastcall tt_face_load_pclt(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1346587732, stream, 0);
  if ( !result )
    return FT_Stream_ReadFields(stream, stru_629A20, &face->pclt);
  return result;
}


// Address: 0x281a680 | Name: tt_face_load_bhed
FT_Error __fastcall tt_face_load_bhed(TT_Face face, FT_Stream stream)
{
  FT_Error result; // eax

  result = face->goto_table(face, 1651008868, stream, 0);
  if ( !result )
    return FT_Stream_ReadFields(stream, (const FT_Frame_Field *)&unk_6297C0, &face->header);
  return result;
}


// Address: 0x281afa0 | Name: tt_face_load_font_dir
FT_Error __fastcall tt_face_load_font_dir(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // r15
  FT_Error result; // eax
  FT_UShort v5; // r13
  FT_ULong v6; // rax
  int v7; // r13d
  FT_UShort v8; // r15
  FT_ULong ULong; // rbp
  FT_ULong v10; // r12
  FT_ULong v11; // rax
  unsigned __int64 v12; // rcx
  bool v13; // cf
  FT_ULong v14; // rcx
  TT_Table dir_tables; // rcx
  int v16; // edx
  TT_Table v17; // rsi
  __int64 v18; // rdx
  FT_ULong v19; // r12
  FT_ULong v20; // r12
  unsigned __int64 v21; // rbp
  unsigned __int64 size; // rdx
  unsigned __int64 v23; // rdx
  FT_Error p_error; // [rsp+8h] [rbp-80h] BYREF
  FT_Error v25; // [rsp+Ch] [rbp-7Ch] BYREF
  int v26; // [rsp+10h] [rbp-78h]
  int v27; // [rsp+14h] [rbp-74h]
  FT_ULong v28; // [rsp+18h] [rbp-70h]
  FT_ULong structure; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 v30; // [rsp+28h] [rbp-60h]
  FT_ULong v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-40h]
  unsigned __int64 v34; // [rsp+50h] [rbp-38h]

  memory = stream->memory;
  v31 = FT_Stream_Pos(stream);
  structure = FT_Stream_ReadULong(stream, &p_error);
  result = p_error;
  if ( p_error )
    return result;
  result = FT_Stream_ReadFields(stream, stru_629A70, &structure);
  p_error = result;
  if ( result )
    return result;
  if ( structure != 1330926671 )
  {
    v19 = v31;
    result = FT_Stream_Seek(stream, v31 + 12);
    v25 = result;
    if ( !result )
    {
      if ( !v30 )
        goto LABEL_52;
      v20 = v19 + 28;
      v21 = 0;
      v26 = 0;
      v27 = 0;
      LODWORD(v28) = 0;
      v5 = 0;
      while ( 1 )
      {
        v25 = FT_Stream_ReadFields(stream, &stru_629A90, &v32);
        if ( v25 )
          break;
        size = stream->size;
        v13 = size < v33;
        v23 = size - v33;
        if ( !v13 && (v34 <= v23 || v32 == 1986884728 || v32 == 1752003704) )
        {
          ++v5;
          if ( v32 > 1651008867 )
          {
            if ( v32 == 1751474532 || v32 == 1651008868 )
            {
              if ( v34 <= 0x35 )
                goto LABEL_53;
              result = FT_Stream_Seek(stream, v33 + 12);
              v25 = result;
              if ( result )
                goto LABEL_24;
              FT_Stream_ReadULong(stream, &v25);
              result = v25;
              if ( v25 )
                goto LABEL_24;
              result = FT_Stream_Seek(stream, v20);
              v25 = result;
              LODWORD(v28) = 1;
              if ( result )
                goto LABEL_24;
            }
          }
          else if ( v32 == 1296389185 )
          {
            v26 = 1;
          }
          else if ( v32 == 1397313095 )
          {
            v27 = 1;
          }
        }
        ++v21;
        v20 += 16LL;
        if ( v21 >= v30 )
          goto LABEL_47;
      }
      v30 = v21 - 1;
LABEL_47:
      if ( !v5 )
      {
LABEL_52:
        v25 = 2;
        p_error = 2;
        return 2;
      }
      if ( (_DWORD)v28 || v27 && v26 )
      {
        p_error = 0;
        v6 = structure;
        goto LABEL_6;
      }
LABEL_53:
      v25 = 142;
      result = 142;
    }
LABEL_24:
    p_error = result;
    return result;
  }
  v5 = v30;
  v6 = 1330926671;
LABEL_6:
  face->num_tables = v5;
  face->format_tag = v6;
  face->dir_tables = (TT_Table)ft_mem_realloc(memory, 32, 0, v5, 0, &p_error);
  result = p_error;
  if ( p_error )
    return result;
  result = FT_Stream_Seek(stream, v31 + 12);
  p_error = result;
  if ( result )
    return result;
  result = FT_Stream_EnterFrame(stream, 16LL * v30);
  p_error = result;
  if ( result )
    return result;
  if ( v30 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      ULong = FT_Stream_GetULong(stream);
      v28 = FT_Stream_GetULong(stream);
      v10 = FT_Stream_GetULong(stream);
      v11 = FT_Stream_GetULong(stream);
      v12 = stream->size;
      v13 = v12 < v10;
      v14 = v12 - v10;
      if ( !v13 )
      {
        if ( v11 <= v14 )
          goto LABEL_16;
        if ( ULong == 1986884728 || ULong == 1752003704 )
          break;
      }
LABEL_21:
      if ( (unsigned __int16)++v7 >= v30 )
        goto LABEL_55;
    }
    v11 = (unsigned int)v14 & 0xFFFFFFFC;
LABEL_16:
    dir_tables = face->dir_tables;
    if ( v8 )
    {
      v16 = 0;
      v17 = face->dir_tables;
      while ( v17->Tag != ULong )
      {
        ++v16;
        ++v17;
        if ( (unsigned __int16)v16 >= v8 )
          goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      v18 = v8;
      dir_tables[v18].Tag = ULong;
      dir_tables[v18].CheckSum = v28;
      dir_tables[v18].Offset = v10;
      dir_tables[v18].Length = v11;
      ++v8;
    }
    goto LABEL_21;
  }
  v8 = 0;
LABEL_55:
  face->num_tables = v8;
  FT_Stream_ExitFrame(stream);
  return p_error;
}


