// Address: 0x281ab60 | Name: tt_face_get_ps_name
FT_Error __fastcall tt_face_get_ps_name(TT_Face face, FT_UInt idx, FT_String **PSname)
{
  FT_Error v4; // r15d
  __int64 (__fastcall **psnames)(_QWORD); // r12
  FT_Fixed FormatType; // rax
  __int64 v8; // rdi
  FT_String *v9; // rax

  if ( !face )
    return 35;
  v4 = 16;
  if ( face->max_profile.numGlyphs > idx )
  {
    psnames = (__int64 (__fastcall **)(_QWORD))face->psnames;
    if ( psnames )
    {
      v4 = 0;
      *PSname = (FT_String *)psnames[4](0);
      FormatType = face->postscript.FormatType;
      if ( FormatType == 163840 )
      {
        if ( (face->postscript_names.loaded || !load_post_names(face))
          && face->postscript_names.names.format_20.num_glyphs > idx )
        {
          v8 = idx + *((char *)face->postscript_names.names.format_20.glyph_indices + idx);
          goto LABEL_17;
        }
      }
      else if ( FormatType == 0x20000 )
      {
        if ( (face->postscript_names.loaded || !load_post_names(face))
          && face->postscript_names.names.format_20.num_glyphs > idx )
        {
          v8 = face->postscript_names.names.format_20.glyph_indices[idx];
          if ( (unsigned int)v8 > 0x101 )
          {
            v9 = face->postscript_names.names.format_20.glyph_names[v8 - 258];
            goto LABEL_18;
          }
LABEL_17:
          v9 = (FT_String *)psnames[4](v8);
LABEL_18:
          *PSname = v9;
        }
      }
      else if ( FormatType == 0x10000 && idx <= 0x101 )
      {
        v8 = idx;
        goto LABEL_17;
      }
    }
    else
    {
      return 7;
    }
  }
  return v4;
}


// Address: 0x281ac70 | Name: tt_face_free_ps_names
void __fastcall tt_face_free_ps_names(TT_Face face)
{
  FT_MemoryRec_ *memory; // r14
  FT_Fixed FormatType; // rax
  FT_Char **glyph_names; // rsi
  unsigned __int64 v4; // rbx

  if ( face->postscript_names.loaded )
  {
    memory = face->root.memory;
    FormatType = face->postscript.FormatType;
    if ( FormatType == 163840 )
    {
      ft_mem_free(face->root.memory, face->postscript_names.names.format_20.glyph_indices);
      face->postscript_names.names.format_20.glyph_indices = 0;
      face->postscript_names.names.format_20.num_glyphs = 0;
    }
    else if ( FormatType == 0x20000 )
    {
      ft_mem_free(face->root.memory, face->postscript_names.names.format_20.glyph_indices);
      face->postscript_names.names.format_20.glyph_indices = 0;
      face->postscript_names.names.format_20.num_glyphs = 0;
      glyph_names = face->postscript_names.names.format_20.glyph_names;
      if ( face->postscript_names.names.format_20.num_names )
      {
        v4 = 0;
        do
        {
          ft_mem_free(memory, glyph_names[v4]);
          face->postscript_names.names.format_20.glyph_names[v4++] = 0;
          glyph_names = face->postscript_names.names.format_20.glyph_names;
        }
        while ( v4 < face->postscript_names.names.format_20.num_names );
      }
      ft_mem_free(memory, glyph_names);
      face->postscript_names.names.format_20.glyph_names = 0;
      face->postscript_names.names.format_20.num_names = 0;
    }
  }
  face->postscript_names.loaded = 0;
}


// Address: 0x281cf90 | Name: load_post_names
FT_Error __fastcall load_post_names(TT_Face face)
{
  FT_Stream stream; // r14
  FT_Error result; // eax
  FT_ULong v4; // rax
  FT_ULong v5; // r15
  FT_Fixed FormatType; // rbp
  FT_MemoryRec_ *v7; // rbp
  FT_UShort v8; // cx
  __int64 v9; // r12
  FT_UShort *v10; // rax
  const void **v11; // rsi
  FT_UShort *v12; // r13
  FT_MemoryRec_ *v13; // r15
  FT_UShort v14; // bp
  FT_Byte *v15; // rax
  FT_MemoryRec_ *v16; // rdi
  __int64 v17; // rbp
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r13d
  FT_MemoryRec_ *v22; // r12
  __int64 v23; // rax
  __int64 v24; // rbp
  unsigned int v25; // edx
  int v26; // edx
  unsigned int v27; // edx
  int v28; // edx
  unsigned int v29; // eax
  int v30; // eax
  unsigned __int8 v31; // al
  int v32; // r12d
  FT_Byte *v33; // rax
  __int64 v34; // rcx
  _BYTE *v35; // rax
  FT_MemoryRec_ *v36; // r14
  __int64 v37; // rbp
  const void **v38; // r15
  unsigned __int64 v39; // r12
  FT_Error v40; // [rsp+0h] [rbp-68h] BYREF
  FT_UShort v41; // [rsp+6h] [rbp-62h]
  __int64 v42; // [rsp+8h] [rbp-60h]
  __int128 v43; // [rsp+10h] [rbp-58h]
  FT_Memory memory; // [rsp+20h] [rbp-48h]
  unsigned __int64 v45; // [rsp+28h] [rbp-40h]
  __int64 v46[7]; // [rsp+30h] [rbp-38h] BYREF

  stream = face->root.stream;
  result = face->goto_table(face, 1886352244, stream, (FT_ULong *)v46);
  if ( !result )
  {
    v4 = FT_Stream_Pos(stream);
    v5 = v46[0] + v4;
    FormatType = face->postscript.FormatType;
    result = FT_Stream_Skip(stream, 32);
    if ( !result )
    {
      if ( FormatType == 163840 )
      {
        v13 = stream->memory;
        v14 = FT_Stream_ReadUShort(stream, &v40);
        result = v40;
        if ( v40 )
        {
LABEL_48:
          face->postscript_names.loaded = 1;
          return result;
        }
        if ( v14 <= 0x102u && v14 <= face->max_profile.numGlyphs )
        {
          v15 = (FT_Byte *)ft_mem_realloc(v13, 1, 0, v14, 0, &v40);
          v12 = (FT_UShort *)v15;
          if ( !v40 )
          {
            v40 = FT_Stream_Read(stream, v15, v14);
            if ( !v40 )
            {
              if ( !v14 )
              {
LABEL_27:
                face->postscript_names.names.format_20.num_glyphs = v14;
                face->postscript_names.names.format_20.glyph_indices = v12;
                result = 0;
                goto LABEL_48;
              }
              v23 = 0;
              while ( v23 + *((char *)v12 + v23) <= (unsigned __int64)v14 )
              {
                if ( ++v23 >= (unsigned __int64)v14 )
                  goto LABEL_27;
              }
              v40 = 3;
            }
          }
          v16 = v13;
LABEL_47:
          ft_mem_free(v16, v12);
          result = v40;
          goto LABEL_48;
        }
      }
      else
      {
        result = 3;
        if ( FormatType != 0x20000 )
          goto LABEL_48;
        v7 = stream->memory;
        v8 = FT_Stream_ReadUShort(stream, &v40);
        result = v40;
        if ( v40 )
          goto LABEL_48;
        if ( v8 <= face->max_profile.numGlyphs )
        {
          v9 = v8;
          v41 = v8;
          v10 = (FT_UShort *)ft_mem_realloc(v7, 2, 0, v8, 0, &v40);
          v11 = 0;
          v12 = v10;
          if ( v40 )
          {
LABEL_46:
            ft_mem_free(v7, v11);
            v16 = v7;
            goto LABEL_47;
          }
          *(_QWORD *)&v43 = v10;
          v40 = FT_Stream_EnterFrame(stream, 2 * v9);
          if ( v40 )
          {
            v11 = 0;
            v12 = (FT_UShort *)v43;
            goto LABEL_46;
          }
          memory = v7;
          if ( !v41 )
          {
            FT_Stream_ExitFrame(stream);
            LOWORD(v21) = 0;
            v22 = v7;
            goto LABEL_44;
          }
          v17 = 0;
          v18 = v43;
          do
            *(_WORD *)(v18 + 2 * v17++) = FT_Stream_GetUShort(stream);
          while ( v9 != v17 );
          FT_Stream_ExitFrame(stream);
          v19 = v9 & 1;
          if ( (_DWORD)v9 == 1 )
          {
            v20 = 0;
            LOWORD(v21) = 0;
            v22 = memory;
            if ( !v19 )
              goto LABEL_44;
          }
          else
          {
            v24 = v9 - v19;
            v20 = 0;
            v21 = 0;
            v22 = memory;
            do
            {
              v25 = *(unsigned __int16 *)(v43 + 2 * v20);
              if ( v25 >= 0x102 )
              {
                v26 = v25 - 257;
                if ( v26 <= (unsigned __int16)v21 )
                  v26 = v21;
                v21 = v26;
              }
              v27 = *(unsigned __int16 *)(v43 + 2 * v20 + 2);
              if ( v27 > 0x101 )
              {
                v28 = v27 - 257;
                if ( v28 <= (unsigned __int16)v21 )
                  v28 = v21;
                v21 = v28;
              }
              v20 += 2;
            }
            while ( v24 != v20 );
            if ( !v19 )
            {
LABEL_44:
              *((_QWORD *)&v43 + 1) = ft_mem_realloc(v22, 8, 0, (unsigned __int16)v21, 0, &v40);
              if ( v40 )
              {
                v7 = v22;
                v11 = (const void **)*((_QWORD *)&v43 + 1);
                v12 = (FT_UShort *)v43;
              }
              else
              {
                if ( !(_WORD)v21 )
                {
LABEL_65:
                  face->postscript_names.names.format_20.num_glyphs = v41;
                  face->postscript_names.names.format_20.num_names = v21;
                  *(_OWORD *)&face->postscript_names.names.format_25.offsets = v43;
                  result = 0;
                  goto LABEL_48;
                }
                v42 = 0;
                v45 = (unsigned __int16)v21;
                while ( FT_Stream_Pos(stream) < v5 )
                {
                  v31 = FT_Stream_ReadChar(stream, &v40);
                  if ( v40 )
                    goto LABEL_66;
                  v32 = v31;
                  if ( v5 < v31 || FT_Stream_Pos(stream) > v5 - v31 )
                  {
                    v32 = v5 - FT_Stream_Pos(stream);
                    if ( v32 < 0 )
                      v32 = 0;
                  }
                  v33 = (FT_Byte *)ft_mem_realloc(memory, 1, 0, (unsigned int)(v32 + 1), 0, &v40);
                  *(_QWORD *)(*((_QWORD *)&v43 + 1) + 8 * v42) = v33;
                  if ( v40 )
                    goto LABEL_66;
                  v40 = FT_Stream_Read(stream, v33, (unsigned int)v32);
                  if ( v40 )
                    goto LABEL_66;
                  v34 = v42;
                  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)&v43 + 1) + 8 * v42) + (unsigned int)v32) = 0;
                  v42 = v34 + 1;
                  if ( v34 + 1 >= v45 )
                    goto LABEL_65;
                }
                if ( (unsigned __int16)v21 <= (unsigned __int16)v42 )
                  goto LABEL_65;
                while ( 1 )
                {
                  v35 = ft_mem_realloc(memory, 1, 0, 1, 0, &v40);
                  *(_QWORD *)(*((_QWORD *)&v43 + 1) + 8 * v42) = v35;
                  if ( v40 )
                    break;
                  *v35 = 0;
                  if ( ++v42 >= v45 )
                    goto LABEL_65;
                }
LABEL_66:
                v36 = memory;
                v37 = 0;
                v38 = (const void **)*((_QWORD *)&v43 + 1);
                v39 = v45;
                do
                {
                  ft_mem_free(v36, v38[v37]);
                  v38[v37++] = 0;
                }
                while ( v39 != v37 );
                v7 = v36;
                v12 = (FT_UShort *)v43;
                v11 = v38;
              }
              goto LABEL_46;
            }
          }
          v29 = *(unsigned __int16 *)(v43 + 2 * v20);
          if ( v29 >= 0x102 )
          {
            v30 = v29 - 257;
            if ( v30 > (unsigned __int16)v21 )
              LOWORD(v21) = v30;
          }
          goto LABEL_44;
        }
      }
      v40 = 3;
      result = 3;
      goto LABEL_48;
    }
  }
  return result;
}


