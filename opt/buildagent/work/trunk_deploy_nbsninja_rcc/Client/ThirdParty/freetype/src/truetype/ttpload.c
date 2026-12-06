// Address: 0x282a520 | Name: tt_face_load_cvt
FT_Error __fastcall tt_face_load_cvt(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // r15
  FT_Error result; // eax
  FT_Long v4; // rcx
  signed __int64 cvt_size; // rax
  FT_Short *cvt; // rbx
  FT_Short *v7; // r15
  FT_Error p_error; // [rsp+Ch] [rbp-2Ch] BYREF
  _QWORD v9[5]; // [rsp+10h] [rbp-28h] BYREF

  memory = stream->memory;
  p_error = face->goto_table(face, 1668707360, stream, v9);
  if ( p_error )
  {
    *(_OWORD *)&face->cvt_size = 0;
    p_error = 0;
    return 0;
  }
  else
  {
    v4 = v9[0] >> 1;
    face->cvt_size = v9[0] >> 1;
    face->cvt = (FT_Short *)ft_mem_realloc(memory, 2, 0, v4, 0, &p_error);
    result = p_error;
    if ( !p_error )
    {
      result = FT_Stream_EnterFrame(stream, 2 * face->cvt_size);
      p_error = result;
      if ( !result )
      {
        cvt_size = face->cvt_size;
        if ( cvt_size > 0 )
        {
          cvt = face->cvt;
          v7 = &cvt[cvt_size];
          do
            *cvt++ = FT_Stream_GetUShort(stream);
          while ( cvt < v7 );
        }
        FT_Stream_ExitFrame(stream);
        if ( face->doblend )
        {
          result = tt_face_vary_cvt(face, stream);
          p_error = result;
        }
        else
        {
          return p_error;
        }
      }
    }
  }
  return result;
}


// Address: 0x282af60 | Name: tt_face_get_location
FT_ULong __fastcall tt_face_get_location(TT_Face face, FT_UInt gindex, FT_UInt *asize)
{
  FT_ULong num_locations; // rax
  FT_Byte *glyph_locations; // r10
  __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  FT_ULong result; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  FT_Byte *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  FT_ULong glyf_len; // rsi

  num_locations = face->num_locations;
  if ( num_locations <= gindex )
  {
    result = 0;
    LODWORD(v9) = 0;
  }
  else
  {
    glyph_locations = face->glyph_locations;
    if ( face->header.Index_To_Loc_Format )
    {
      v5 = 4 * gindex;
      v6 = (unsigned __int64)&glyph_locations[4 * num_locations];
      v7 = (unsigned __int64)glyph_locations[v5] << 24;
      result = v7
             | ((unsigned __int64)glyph_locations[v5 + 1] << 16)
             | ((unsigned __int64)glyph_locations[v5 + 2] << 8)
             | glyph_locations[v5 + 3];
      if ( (unsigned __int64)&glyph_locations[v5 + 8] <= v6 )
        v9 = ((unsigned __int64)glyph_locations[v5 + 4] << 24)
           | ((unsigned __int64)glyph_locations[v5 + 5] << 16)
           | ((unsigned __int64)glyph_locations[v5 + 6] << 8)
           | glyph_locations[v5 + 7];
      else
        v9 = v7
           | ((unsigned __int64)glyph_locations[v5 + 1] << 16)
           | ((unsigned __int64)glyph_locations[v5 + 2] << 8)
           | glyph_locations[v5 + 3];
    }
    else
    {
      v10 = 2 * gindex;
      v11 = &glyph_locations[2 * num_locations];
      v12 = ((unsigned __int64)glyph_locations[v10] << 8) | glyph_locations[v10 + 1];
      v13 = (unsigned __int64)&glyph_locations[v10 + 4];
      v14 = v12;
      if ( v13 <= (unsigned __int64)v11 )
        v14 = ((unsigned __int64)*(unsigned __int8 *)(v13 - 2) << 8) | *(unsigned __int8 *)(v13 - 1);
      result = 2 * v12;
      v9 = 2 * v14;
    }
    glyf_len = face->glyf_len;
    if ( result > glyf_len )
    {
      *asize = 0;
      return 0;
    }
    if ( v9 > glyf_len )
      v9 = face->glyf_len;
    if ( v9 < result )
      v9 = face->glyf_len;
  }
  *asize = v9 - result;
  return result;
}


