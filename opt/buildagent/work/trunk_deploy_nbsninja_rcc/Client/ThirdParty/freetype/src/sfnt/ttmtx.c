// Address: 0x2819de0 | Name: tt_face_load_hhea
FT_Error __fastcall tt_face_load_hhea(TT_Face face, FT_Stream stream, FT_Bool vertical)
{
  TT_Loader_GotoTableFunc goto_table; // rax
  FT_Error result; // eax
  char *p_vertical; // rbx

  goto_table = face->goto_table;
  if ( vertical )
  {
    result = goto_table(face, 1986553185, stream, 0);
    if ( result )
      return result;
    p_vertical = (char *)&face->vertical;
  }
  else
  {
    result = goto_table(face, 1751672161, stream, 0);
    if ( result )
      return result;
    p_vertical = (char *)&face->horizontal;
  }
  result = FT_Stream_ReadFields(stream, stru_629820, p_vertical);
  if ( !result )
  {
    *(_OWORD *)(p_vertical + 40) = 0;
    return 0;
  }
  return result;
}


// Address: 0x281b330 | Name: tt_face_load_hmtx
FT_Error __fastcall tt_face_load_hmtx(TT_Face face, FT_Stream stream, FT_Bool vertical)
{
  FT_ULong v5; // rsi
  FT_Error v6; // ebp
  FT_ULong v8[6]; // [rsp+8h] [rbp-30h] BYREF

  v5 = 1986884728;
  if ( !vertical )
    v5 = 1752003704;
  v6 = face->goto_table(face, v5, stream, v8);
  if ( !v6 )
  {
    *(&face->horz_metrics_size + 2 * (vertical != 0)) = v8[0];
    *(&face->horz_metrics_offset + (vertical != 0)) = FT_Stream_Pos(stream);
  }
  return v6;
}


// Address: 0x281b940 | Name: tt_face_get_metrics
void __fastcall tt_face_get_metrics(
        TT_Face face,
        FT_Bool vertical,
        FT_UInt gindex,
        FT_Short *abearing,
        FT_UShort *aadvance)
{
  _WORD *p_vertical; // rdx
  __int64 v9; // rax
  __int64 v10; // rbp
  FT_StreamRec_ *stream; // r15
  __int64 v12; // rsi
  FT_ULong v13; // r13
  __int64 v14; // rbx
  FT_StreamRec_ *v15; // rdi
  __int64 v16; // rax
  FT_Error v17; // [rsp+Ch] [rbp-3Ch] BYREF
  FT_ULong v18; // [rsp+10h] [rbp-38h]

  p_vertical = &face->vertical;
  v9 = 0;
  if ( !vertical )
    p_vertical = &face->horizontal;
  v10 = (unsigned __int16)p_vertical[19];
  if ( !p_vertical[19] )
    goto LABEL_13;
  stream = face->root.stream;
  LOBYTE(v9) = vertical != 0;
  v12 = *(&face->horz_metrics_offset + v9);
  v13 = v12 + *(&face->horz_metrics_size + 2 * v9);
  if ( (unsigned int)v10 > gindex )
  {
    v14 = 4 * gindex;
    if ( v12 + v14 + 4 <= v13 )
    {
      v17 = FT_Stream_Seek(face->root.stream, v14 + v12);
      if ( !v17 )
      {
        *aadvance = FT_Stream_ReadUShort(stream, &v17);
        if ( !v17 )
        {
          *abearing = FT_Stream_ReadUShort(stream, &v17);
          if ( !v17 )
            return;
        }
      }
    }
LABEL_13:
    *abearing = 0;
    *aadvance = 0;
    return;
  }
  if ( v12 + 4 * v10 > v13 )
    goto LABEL_13;
  v15 = face->root.stream;
  v18 = v12 + 4 * v10 - 4;
  v17 = FT_Stream_Seek(v15, v18);
  if ( v17 )
    goto LABEL_13;
  *aadvance = FT_Stream_ReadUShort(stream, &v17);
  if ( v17 )
    goto LABEL_13;
  v16 = 2 * (gindex - (unsigned int)v10) + 4;
  if ( v18 + v16 + 2 <= v13 )
  {
    v17 = FT_Stream_Seek(stream, v16 + v18);
    if ( !v17 )
      *abearing = FT_Stream_ReadUShort(stream, &v17);
  }
  else
  {
    *abearing = 0;
  }
}


