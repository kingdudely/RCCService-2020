// Address: 0x281a6d0 | Name: tt_face_load_sbit_image
__int64 __fastcall tt_face_load_sbit_image(
        TT_Face face,
        FT_ULong strike_index,
        FT_UInt glyph_index,
        FT_UInt load_flags,
        FT_Stream stream,
        FT_Bitmap *map,
        TT_SBit_MetricsRec *metrics)
{
  TT_SbitTableType sbit_table_type; // eax
  FT_StreamRec_ *v8; // rbp
  unsigned int v9; // r13d
  FT_Byte *v10; // rcx
  FT_ULong sbit_table_size; // rax
  FT_ULong v12; // rdx
  FT_ULong v13; // rsi
  bool v14; // cf
  FT_ULong v15; // rax
  FT_LibraryRec_ *library; // rbp
  FT_Byte *sbit_table; // rax
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // r12
  int v22; // eax
  FT_UInt v23; // esi
  TT_FaceRec_ *v24; // r12
  int v25; // ebp
  unsigned int v26; // eax
  unsigned int ULong; // r14d
  unsigned int v28; // ebp
  unsigned int v29; // r12d
  int v30; // eax
  FT_UInt UShort; // r14d
  __int64 v34; // [rsp+8h] [rbp-B0h]
  TT_FaceRec_ *v35; // [rsp+8h] [rbp-B0h]
  int v38; // [rsp+10h] [rbp-A8h]
  int sourcea; // [rsp+18h] [rbp-A0h]
  FT_ULong v41; // [rsp+20h] [rbp-98h] BYREF
  int v42; // [rsp+2Ch] [rbp-8Ch]
  TT_SBitDecoderRec_ v43; // [rsp+30h] [rbp-88h] BYREF

  sbit_table_type = face->sbit_table_type;
  if ( (unsigned int)(sbit_table_type - 1) >= 2 )
  {
    v9 = 2;
    if ( sbit_table_type == TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
    {
      *(_DWORD *)&metrics->height = 0;
      sbit_table = face->sbit_table;
      v34 = sbit_table[4 * strike_index + 8];
      v19 = sbit_table[4 * strike_index + 9];
      v20 = sbit_table[4 * strike_index + 10];
      v21 = sbit_table[4 * strike_index + 11];
      v9 = face->goto_table(face, 1935829368, stream, (FT_ULong *)&v43);
      if ( !v9 )
      {
        v22 = FT_Stream_Pos(stream);
        v23 = glyph_index;
        if ( LODWORD(face->root.num_glyphs) >= glyph_index )
        {
          v24 = (TT_FaceRec_ *)((v34 << 24) | (v19 << 16) | (v20 << 8) | v21);
          v42 = (_DWORD)v24 + v22;
          v35 = v24;
          sourcea = (_DWORD)v24 + v22 + 4;
          v25 = -1;
          while ( 1 )
          {
            v9 = 3;
            if ( v43.face <= v35 || (TT_Face)((char *)v43.face - (char *)v35) < (TT_Face)(4 * v23 + 12) )
              return v9;
            v26 = FT_Stream_Seek(stream, sourcea + 4 * v23);
            if ( v26 )
              return v26;
            v26 = FT_Stream_EnterFrame(stream, 8u);
            if ( v26 )
              return v26;
            v38 = v25;
            ULong = FT_Stream_GetULong(stream);
            v28 = FT_Stream_GetULong(stream);
            FT_Stream_ExitFrame(stream);
            v29 = v28 - ULong;
            if ( v28 == ULong )
              return 6;
            if ( v28 < ULong || v29 < 8 || (TT_Face)((char *)v43.face - (char *)v35) < (TT_Face)v28 )
              return v9;
            v26 = FT_Stream_Seek(stream, v42 + ULong);
            if ( v26 )
              return v26;
            v26 = FT_Stream_EnterFrame(stream, v29);
            if ( v26 )
              return v26;
            FT_Stream_GetUShort(stream);
            FT_Stream_GetUShort(stream);
            v30 = FT_Stream_GetULong(stream);
            if ( v30 != 1685418085 )
              break;
            v25 = v38 + 1;
            if ( (unsigned int)(v38 + 1) > 3 )
            {
              v9 = 3;
LABEL_38:
              FT_Stream_ExitFrame(stream);
              return v9;
            }
            UShort = FT_Stream_GetUShort(stream);
            FT_Stream_ExitFrame(stream);
            v23 = UShort;
            if ( UShort > LODWORD(face->root.num_glyphs) )
              return 6;
          }
          if ( v30 == 1785751328 || v30 == 1919378028 || (v9 = 7, v30 == 1953064550) )
            v9 = 2;
          goto LABEL_38;
        }
        return 6;
      }
    }
  }
  else
  {
    v8 = face->root.stream;
    if ( !((unsigned int (__fastcall *)(TT_Face, __int64, FT_StreamRec_ *, FT_ULong *, FT_Stream))face->goto_table)(
            face,
            1128416340,
            v8,
            &v41,
            stream)
      || !face->goto_table(face, 1161970772, v8, &v41)
      || (v9 = face->goto_table(face, 1650745716, v8, &v41)) == 0 )
    {
      v43.face = face;
      v43.stream = v8;
      v43.bitmap = &face->root.glyph->bitmap;
      v43.metrics = metrics;
      *(_WORD *)&v43.metrics_loaded = 0;
      v43.ebdt_start = FT_Stream_Pos(v8);
      v43.ebdt_size = v41;
      v10 = face->sbit_table;
      v43.eblc_base = v10;
      sbit_table_size = face->sbit_table_size;
      v43.eblc_limit = &v10[sbit_table_size];
      v12 = 48 * strike_index;
      v9 = 3;
      if ( ((48 * strike_index) | 8) + 47 <= sbit_table_size )
      {
        BYTE3(v43.strike_index_array) = v10[v12 + 8];
        BYTE2(v43.strike_index_array) = v10[v12 + 9];
        BYTE1(v43.strike_index_array) = v10[v12 + 10];
        LOBYTE(v43.strike_index_array) = v10[v12 + 11];
        v13 = ((unsigned __int64)v10[v12 + 16] << 24)
            | ((unsigned __int64)v10[v12 + 17] << 16)
            | ((unsigned __int64)v10[v12 + 18] << 8)
            | v10[v12 + 19];
        v43.strike_index_count = v13;
        v43.bit_depth = v10[v12 + 54];
        v14 = sbit_table_size < v43.strike_index_array;
        v15 = sbit_table_size - v43.strike_index_array;
        if ( !v14 && v13 <= v15 >> 3 )
        {
          v9 = tt_sbit_decoder_load_image(&v43, glyph_index, 0, 0, 0);
          if ( !(v9 | load_flags & 0x100000) )
          {
            v9 = 0;
            if ( map->pixel_mode == 7 )
            {
              library = face->root.glyph->library;
              FT_Bitmap_Init((FT_Bitmap *)&v43);
              v9 = FT_Bitmap_Convert(library, map, (FT_Bitmap *)&v43, 1);
              if ( v9 )
              {
                FT_Bitmap_Done(library, (FT_Bitmap *)&v43);
              }
              else
              {
                map->pixel_mode = BYTE2(v43.metrics);
                map->pitch = (int)v43.stream;
                map->num_grays = (unsigned __int16)v43.metrics;
                ft_glyphslot_set_bitmap(face->root.glyph, (FT_Byte *)v43.bitmap);
                face->root.glyph->internal->flags |= 1u;
              }
            }
          }
        }
      }
    }
  }
  return v9;
}


// Address: 0x281b3b0 | Name: tt_face_load_sbit
FT_Error __fastcall tt_face_load_sbit(TT_Face face, FT_Stream stream)
{
  FT_Byte **p_sbit_table; // r15
  char v4; // r13
  TT_SbitTableType v5; // ebp
  FT_Error Frame; // ebp
  FT_Error v7; // r12d
  FT_ULong v8; // rax
  FT_Byte *sbit_table; // rcx
  unsigned __int64 v10; // rdx
  FT_UShort UShort; // r13
  FT_UShort v12; // bp
  FT_ULong v13; // r13
  FT_ULong v14; // rax
  FT_ULong v15; // rsi
  FT_ULong v17; // [rsp+8h] [rbp-40h] BYREF
  FT_ULong ULong; // [rsp+10h] [rbp-38h]

  p_sbit_table = &face->sbit_table;
  *(_OWORD *)&face->sbit_table = 0;
  *(_QWORD *)&face->sbit_table_type = 0;
  if ( face->goto_table(face, 1128418371, stream, &v17) )
  {
    v4 = 1;
    v5 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_EBLC;
    if ( face->goto_table(face, 1161972803, stream, &v17) && face->goto_table(face, 1651273571, stream, &v17) )
    {
      Frame = face->goto_table(face, 1935829368, stream, &v17);
      if ( Frame )
        goto LABEL_29;
      v4 = 3;
      v5 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX;
    }
  }
  else
  {
    v4 = 2;
    v5 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_CBLC;
  }
  face->sbit_table_type = v5;
  if ( v17 < 8 )
    goto LABEL_8;
  v7 = 0;
  if ( (unsigned __int8)(v4 - 1) >= 2u )
  {
    if ( v4 != 3 )
      return v7;
    Frame = FT_Stream_EnterFrame(stream, 8u);
    if ( !Frame )
    {
      UShort = FT_Stream_GetUShort(stream);
      v12 = FT_Stream_GetUShort(stream);
      ULong = FT_Stream_GetULong(stream);
      FT_Stream_ExitFrame(stream);
      if ( !UShort )
      {
LABEL_28:
        Frame = 2;
        goto LABEL_29;
      }
      if ( v12 != 1 && v12 != 3 )
      {
LABEL_8:
        Frame = 3;
        if ( !*p_sbit_table )
          goto LABEL_31;
        goto LABEL_30;
      }
      Frame = 3;
      if ( ULong <= 0xFFFF )
      {
        v13 = (v17 - 8) >> 2;
        if ( 4 * (unsigned __int64)(unsigned int)ULong + 8 <= v17 )
          LODWORD(v13) = ULong;
        v14 = FT_Stream_Pos(stream);
        Frame = FT_Stream_Seek(stream, v14 - 8);
        if ( !Frame )
        {
          v15 = (unsigned int)(4 * v13 + 8);
          face->sbit_table_size = v15;
          Frame = FT_Stream_ExtractFrame(stream, v15, p_sbit_table);
          if ( !Frame )
          {
            face->sbit_num_strikes = v13;
            return v7;
          }
        }
      }
    }
LABEL_29:
    if ( !*p_sbit_table )
    {
LABEL_31:
      face->sbit_table_size = 0;
      face->sbit_table_type = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_NONE;
      return Frame;
    }
LABEL_30:
    FT_Stream_ReleaseFrame(stream, p_sbit_table);
    goto LABEL_31;
  }
  Frame = FT_Stream_ExtractFrame(stream, v17, p_sbit_table);
  if ( Frame )
    goto LABEL_29;
  v8 = v17;
  face->sbit_table_size = v17;
  sbit_table = face->sbit_table;
  if ( ((*sbit_table << 24) | (sbit_table[1] << 16) | 0x10000) != (_DWORD)&stru_30000 )
    goto LABEL_28;
  v10 = ((unsigned __int64)sbit_table[4] << 24)
      | ((unsigned __int64)sbit_table[5] << 16)
      | ((unsigned __int64)sbit_table[6] << 8)
      | sbit_table[7];
  Frame = 3;
  if ( _byteswap_ulong(*((_DWORD *)sbit_table + 1)) > 0xFFFF )
    goto LABEL_29;
  if ( ((48 * v10) | 8) > v8 )
    v10 = (v8 - 8) / 0x30;
  face->sbit_num_strikes = v10;
  return v7;
}


// Address: 0x281b670 | Name: tt_face_free_sbit
void __fastcall tt_face_free_sbit(TT_Face face)
{
  FT_Stream_ReleaseFrame(face->root.stream, &face->sbit_table);
  *(_OWORD *)&face->sbit_table_size = 0;
}


// Address: 0x281b6a0 | Name: tt_face_set_sbit_strike
FT_Error __fastcall tt_face_set_sbit_strike(TT_Face face, FT_Size_Request req, FT_ULong *astrike_index)
{
  return FT_Match_Size((FT_Face)face, req, 0, astrike_index);
}


// Address: 0x281b6b0 | Name: tt_face_load_strike_metrics
FT_Error __fastcall tt_face_load_strike_metrics(TT_Face face, FT_ULong strike_index, FT_Size_Metrics *metrics)
{
  FT_Error result; // eax
  TT_SbitTableType sbit_table_type; // ecx
  FT_Byte *sbit_table; // rax
  FT_ULong v7; // rcx
  __int64 v8; // r8
  signed __int8 v9; // dl
  FT_Pos v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r9
  FT_Byte *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rbp
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r12
  FT_ULong v20; // rax
  FT_UShort UShort; // r12
  FT_Long Units_Per_EM; // r15
  FT_Long v23; // r12
  FT_Long v24; // rax
  FT_Pos v25; // r9
  FT_Pos v26; // r8
  FT_StreamRec_ *stream; // [rsp+8h] [rbp-40h]
  unsigned __int64 v28[7]; // [rsp+10h] [rbp-38h] BYREF

  result = 6;
  if ( face->sbit_num_strikes > strike_index )
  {
    sbit_table_type = face->sbit_table_type;
    if ( (unsigned int)(sbit_table_type - 1) < 2 )
    {
      sbit_table = face->sbit_table;
      v7 = 48 * strike_index;
      metrics->x_ppem = sbit_table[48 * strike_index + 52];
      v8 = sbit_table[48 * strike_index + 53];
      metrics->y_ppem = v8;
      v9 = sbit_table[48 * strike_index + 24];
      v10 = (__int64)v9 << 6;
      metrics->ascender = v10;
      v11 = (char)sbit_table[v7 + 25];
      v12 = v11 << 6;
      metrics->descender = v11 << 6;
      v13 = (char)sbit_table[v7 + 33];
      if ( v11 <= 0 )
      {
        if ( !((unsigned __int8)v9 | (unsigned __int8)v11) )
        {
          if ( *(_WORD *)&sbit_table[v7 + 32] )
          {
            v10 = (__int64)(char)sbit_table[v7 + 32] << 6;
            metrics->ascender = v10;
            v25 = v13 << 6;
            metrics->descender = v25;
            v12 = v25;
          }
          else
          {
            v10 = v8 << 6;
            metrics->ascender = v8 << 6;
            metrics->descender = 0;
            v12 = 0;
          }
        }
      }
      else if ( (v13 & 0x80u) != 0LL )
      {
        v12 = -64 * v11;
        metrics->descender = -64 * v11;
      }
      metrics->height = v10 - v12;
      if ( v10 == v12 )
      {
        v26 = v8 << 6;
        metrics->height = v26;
        metrics->descender = v10 - v26;
      }
      v24 = ((char)sbit_table[v7 + 30] + (unsigned __int64)sbit_table[v7 + 26] + (char)sbit_table[v7 + 31]) << 6;
      goto LABEL_19;
    }
    result = 2;
    if ( sbit_table_type == TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
    {
      v14 = face->sbit_table;
      v15 = v14[4 * strike_index + 8];
      v16 = v14[4 * strike_index + 9];
      v17 = v14[4 * strike_index + 10];
      v18 = v14[4 * strike_index + 11];
      stream = face->root.stream;
      result = face->goto_table(face, 1935829368, stream, v28);
      if ( !result )
      {
        v19 = (v15 << 24) | (v16 << 16) | (v17 << 8) | v18;
        result = 3;
        if ( v28[0] >= (unsigned int)(v19 + 4) )
        {
          v20 = FT_Stream_Pos(stream);
          result = FT_Stream_Seek(stream, v20 + v19);
          if ( !result )
          {
            result = FT_Stream_EnterFrame(stream, 4u);
            if ( !result )
            {
              UShort = FT_Stream_GetUShort(stream);
              FT_Stream_GetUShort(stream);
              FT_Stream_ExitFrame(stream);
              Units_Per_EM = face->header.Units_Per_EM;
              metrics->x_ppem = UShort;
              metrics->y_ppem = UShort;
              v23 = (unsigned __int64)UShort << 6;
              metrics->ascender = FT_MulDiv(face->horizontal.Ascender, v23, Units_Per_EM);
              metrics->descender = FT_MulDiv(face->horizontal.Descender, v23, Units_Per_EM);
              metrics->height = FT_MulDiv(
                                  face->horizontal.Ascender
                                - (__int64)face->horizontal.Descender
                                + face->horizontal.Line_Gap,
                                  v23,
                                  Units_Per_EM);
              v24 = FT_MulDiv(face->horizontal.advance_Width_Max, v23, Units_Per_EM);
LABEL_19:
              metrics->max_advance = v24;
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x281bf70 | Name: tt_sbit_decoder_load_image
FT_Error __fastcall tt_sbit_decoder_load_image(
        TT_SBitDecoder decoder,
        FT_UInt glyph_index,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  FT_Error v5; // r13d
  FT_ULong strike_index_count; // r8
  FT_Byte *eblc_base; // r10
  FT_ULong strike_index_array; // r11
  FT_Byte *v11; // r15
  FT_Byte *eblc_limit; // r9
  __int64 v13; // rbp
  __int64 v14; // rbx
  FT_UInt v15; // edi
  unsigned __int64 v17; // r8
  FT_Byte *v18; // r15
  __int16 v19; // cx
  __int16 v20; // bp
  unsigned __int8 *v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // r13
  __int64 v26; // rcx
  unsigned __int8 *v27; // rdi
  TT_SBit_Metrics v28; // rbx
  unsigned __int64 v29; // r11
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rbx
  __int64 v33; // rsi
  unsigned __int8 *v34; // rbx
  unsigned __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // r10
  __int64 v38; // r8
  __int64 v39; // rcx
  TT_SBit_Metrics metrics; // rdx
  __int64 v41; // rcx
  unsigned __int64 v42; // rsi
  __int64 v43; // rsi
  unsigned __int8 *v44; // rbx
  FT_Byte *v45; // rbx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r11
  __int64 v48; // rdi
  FT_Byte *v49; // r10
  signed __int64 v50; // rbx
  __int64 v51; // r15
  unsigned __int64 v52; // rax
  FT_StreamRec_ *stream; // r15
  unsigned __int16 v54; // dx
  FT_Byte *v55; // rbp
  __int64 v56; // rcx
  Elf64_Rela *v57; // rcx
  TT_SBit_Metrics v58; // rax
  FT_UShort v59; // cx
  FT_Byte *v60; // rbp
  TT_SBit_Metrics v61; // rcx
  int width; // eax
  unsigned int v63; // edx
  unsigned int v64; // eax
  FT_Error (__fastcall *v65)(TT_SBitDecoder, FT_Byte *, FT_Byte *, FT_Int, FT_Int, FT_UInt); // rax
  FT_Bitmap *bitmap; // rcx
  TT_SBit_Metrics v67; // rax
  unsigned int v68; // edx
  __int64 height; // rax
  __int16 v70; // si
  FT_ULong v71; // rsi
  __int64 v72; // [rsp+0h] [rbp-58h]
  FT_Byte *v73; // [rsp+0h] [rbp-58h]
  __int64 v74; // [rsp+8h] [rbp-50h]
  FT_Error (__fastcall *v75)(TT_SBitDecoder, FT_Byte *, FT_Byte *, FT_Int, FT_Int, FT_UInt); // [rsp+8h] [rbp-50h]
  FT_Byte *pbytes; // [rsp+18h] [rbp-40h] BYREF
  __int64 v79; // [rsp+20h] [rbp-38h]

  v5 = 8;
  if ( recurse_count > 0x64 )
    return v5;
  strike_index_count = decoder->strike_index_count;
  if ( !strike_index_count )
    return 6;
  eblc_base = decoder->eblc_base;
  strike_index_array = decoder->strike_index_array;
  v11 = &eblc_base[strike_index_array];
  eblc_limit = decoder->eblc_limit;
  v13 = (__int64)&eblc_base[strike_index_array + 7];
  v14 = 0;
  while ( 1 )
  {
    v15 = (eblc_base[8 * v14 + strike_index_array] << 8) | *(unsigned __int8 *)(v13 + 8 * v14 - 6);
    if ( v15 <= glyph_index
      && (*(unsigned __int8 *)(v13 + 8 * v14 - 4) | (*(unsigned __int8 *)(v13 + 8 * v14 - 5) << 8)) >= glyph_index )
    {
      break;
    }
    if ( strike_index_count == ++v14 )
      return 6;
  }
  v17 = ((unsigned __int64)v11[8 * v14 + 4] << 24)
      | ((unsigned __int64)v11[8 * v14 + 5] << 16)
      | ((unsigned __int64)v11[8 * v14 + 6] << 8)
      | v11[8 * v14 + 7];
  if ( v17 > eblc_limit - v11 )
    return v5;
  if ( &v11[v17 + 8] > eblc_limit )
    return 6;
  v18 = &v11[v17];
  v19 = __ROL2__(*(_WORD *)v18, 8) - 1;
  v20 = *((_WORD *)v18 + 1);
  v79 = v18[4];
  v74 = v18[5];
  v72 = v18[6];
  v21 = v18 + 8;
  v5 = 6;
  switch ( v19 )
  {
    case 0:
      v33 = 4 * (glyph_index - v15);
      if ( &v21[v33 + 8] > eblc_limit )
        return 6;
      v22 = v18[7];
      v34 = &v21[v33];
      v31 = ((unsigned __int64)*v34 << 24) | ((unsigned __int64)v34[1] << 16) | ((unsigned __int64)v34[2] << 8) | v34[3];
      v35 = ((unsigned __int64)v34[4] << 24)
          | ((unsigned __int64)v34[5] << 16)
          | ((unsigned __int64)v34[6] << 8)
          | v34[7];
      if ( v31 == v35 )
        return 6;
      goto LABEL_41;
    case 1:
      if ( v18 + 20 > eblc_limit )
        return 6;
      if ( v18 + 17 > eblc_limit )
        return 6;
      v22 = v18[7];
      v36 = *v21;
      v37 = v21[1];
      v38 = v21[2];
      v39 = v21[3];
      metrics = decoder->metrics;
      metrics->height = v21[4];
      metrics->width = v21[5];
      metrics->horiBearingX = (char)v21[6];
      metrics->horiBearingY = (char)v21[7];
      metrics->horiAdvance = v21[8];
      if ( v21 + 12 > eblc_limit )
        return 6;
      v41 = (v36 << 24) | (v37 << 16) | (v38 << 8) | v39;
      metrics->vertBearingX = (char)v21[9];
      metrics->vertBearingY = (char)v21[10];
      metrics->vertAdvance = v21[11];
      decoder->metrics_loaded = 1;
      v42 = v41 * (glyph_index - v15);
      v35 = v42 + v41;
      v31 = v42;
      goto LABEL_41;
    case 2:
      v43 = 2 * (glyph_index - v15);
      if ( &v21[v43 + 4] > eblc_limit )
        return 6;
      v22 = v18[7];
      v44 = &v21[v43];
      v31 = ((unsigned __int64)*v44 << 8) | v44[1];
      v35 = ((unsigned __int64)v44[2] << 8) | v44[3];
      if ( v31 == v35 )
        return 6;
      goto LABEL_41;
    case 3:
      v45 = v18 + 12;
      if ( v18 + 12 > eblc_limit )
        return 6;
      if ( v18 + 16 > eblc_limit )
        return 6;
      v22 = v18[7];
      v46 = ((unsigned __int64)*(v45 - 4) << 24)
          | ((unsigned __int64)*(v45 - 3) << 16)
          | ((unsigned __int64)*(v45 - 2) << 8)
          | *(v45 - 1);
      if ( v46 > ((eblc_limit - v45) >> 2) - 1 || !v46 )
        return 6;
      v47 = v17 + strike_index_array;
      v48 = 0;
      while ( ((eblc_base[4 * v48 + 12 + v47] << 8) | eblc_base[4 * v48 + 13 + v47]) != glyph_index )
      {
        if ( ++v48 >= v46 )
          return 6;
      }
      v49 = &eblc_base[v47];
      v31 = ((unsigned __int64)v49[4 * v48 + 14] << 8) | v49[4 * v48 + 15];
      v35 = ((unsigned __int64)v49[4 * v48 + 18] << 8) | v49[4 * v48 + 19];
      goto LABEL_41;
    case 4:
    case 18:
      if ( v18 + 24 > eblc_limit )
        return 6;
      if ( v18 + 17 > eblc_limit )
        return 6;
      v22 = v18[7];
      v23 = *v21;
      v24 = v21[1];
      v25 = v21[2];
      v26 = v21[3];
      v27 = v21 + 4;
      v28 = decoder->metrics;
      v28->height = *v27;
      v28->width = v27[1];
      v28->horiBearingX = (char)v27[2];
      v28->horiBearingY = (char)v27[3];
      v28->horiAdvance = v27[4];
      if ( v27 + 8 > eblc_limit )
        return 6;
      v28->vertBearingX = (char)v27[5];
      v28->vertBearingY = (char)v27[6];
      v28->vertAdvance = v27[7];
      decoder->metrics_loaded = 1;
      v29 = ((unsigned __int64)v27[8] << 24)
          | ((unsigned __int64)v27[9] << 16)
          | ((unsigned __int64)v27[10] << 8)
          | v27[11];
      if ( v29 > (eblc_limit - (v27 + 12)) >> 1 || !v29 )
        return 6;
      v30 = (v23 << 24) | (v24 << 16) | (v25 << 8) | v26;
      v31 = 0;
      v32 = 0;
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
      return v5;
    default:
      return 6;
  }
  while ( ((v27[2 * v32 + 12] << 8) | v27[2 * v32 + 13]) != glyph_index )
  {
    ++v32;
    v31 += v30;
    if ( v32 >= v29 )
      return 6;
  }
  v35 = v31 + v30;
LABEL_41:
  v5 = 6;
  if ( v35 >= v31 )
  {
    v5 = 6;
    v50 = v35 - v31;
    if ( v35 != v31 )
    {
      v51 = (v79 << 24) | (v74 << 16) | (v72 << 8) | v22;
      if ( v51 + v35 <= decoder->ebdt_size )
      {
        v52 = v51 + v31;
        stream = decoder->stream;
        v5 = FT_Stream_Seek(stream, decoder->ebdt_start + v52);
        if ( !v5 )
        {
          v5 = FT_Stream_ExtractFrame(stream, v50, &pbytes);
          if ( !v5 )
          {
            v54 = __ROL2__(v20, 8);
            v55 = pbytes;
            v73 = pbytes;
            if ( v54 > 0x12u )
              goto LABEL_55;
            v56 = 131334;
            if ( _bittest64(&v56, v54) )
            {
              v5 = 6;
              if ( v50 >= 5 )
              {
                v58 = decoder->metrics;
                v73 = pbytes + 5;
                v58->height = *pbytes;
                v58->width = v55[1];
                v58->horiBearingX = (char)v55[2];
                v58->horiBearingY = (char)v55[3];
                v58->horiAdvance = v55[4];
                *(_DWORD *)&v58->vertBearingX = 0;
                v59 = 0;
                goto LABEL_54;
              }
            }
            else
            {
              v57 = &stru_402C0;
              v73 = pbytes;
              if ( !_bittest64((const __int64 *)&v57, v54) )
                goto LABEL_55;
              v5 = 6;
              if ( v50 >= 5 )
              {
                v58 = decoder->metrics;
                v58->height = *pbytes;
                v58->width = v55[1];
                v58->horiBearingX = (char)v55[2];
                v58->horiBearingY = (char)v55[3];
                v58->horiAdvance = v55[4];
                if ( v50 >= 8 )
                {
                  v73 = v55 + 8;
                  v58->vertBearingX = (char)v55[5];
                  v58->vertBearingY = (char)v55[6];
                  v59 = v55[7];
LABEL_54:
                  v58->vertAdvance = v59;
                  decoder->metrics_loaded = 1;
LABEL_55:
                  v60 = &v55[v50];
                  v5 = 7;
                  v75 = tt_sbit_decoder_load_byte_aligned;
                  switch ( v54 )
                  {
                    case 1u:
                    case 6u:
                      goto LABEL_63;
                    case 2u:
                    case 7u:
                      v61 = decoder->metrics;
                      width = v61->width;
                      LODWORD(v61) = v61->height;
                      v63 = (unsigned int)(width * (_DWORD)v61 + 7) >> 3;
                      v64 = (_DWORD)v61 * ((unsigned int)(width + 7) >> 3);
                      if ( v63 >= v64 || v64 != (_DWORD)v60 - (_DWORD)v73 )
                        goto LABEL_58;
                      goto LABEL_63;
                    case 5u:
LABEL_58:
                      v65 = tt_sbit_decoder_load_bit_aligned;
                      goto LABEL_62;
                    case 8u:
                      v5 = 0;
                      if ( ++v73 <= v60 )
                        goto LABEL_61;
                      break;
                    case 9u:
LABEL_61:
                      v65 = tt_sbit_decoder_load_compound;
LABEL_62:
                      v75 = v65;
LABEL_63:
                      if ( decoder->bitmap_allocated )
                        goto LABEL_64;
                      if ( decoder->metrics_loaded )
                      {
                        bitmap = decoder->bitmap;
                        v67 = decoder->metrics;
                        v68 = v67->width;
                        height = v67->height;
                        bitmap->width = v68;
                        bitmap->rows = height;
                        v5 = 3;
                        switch ( decoder->bit_depth )
                        {
                          case 1u:
                            bitmap->pixel_mode = 1;
                            v68 = (v68 + 7) >> 3;
                            v70 = 2;
                            goto LABEL_75;
                          case 2u:
                            bitmap->pixel_mode = 3;
                            v68 = (v68 + 3) >> 2;
                            v70 = 4;
                            goto LABEL_75;
                          case 4u:
                            bitmap->pixel_mode = 4;
                            v68 = (v68 + 1) >> 1;
                            v70 = 16;
                            goto LABEL_75;
                          case 8u:
                            bitmap->pixel_mode = 2;
                            goto LABEL_74;
                          case 0x20u:
                            bitmap->pixel_mode = 7;
                            v68 *= 4;
LABEL_74:
                            v70 = 256;
LABEL_75:
                            bitmap->pitch = v68;
                            bitmap->num_grays = v70;
                            v71 = height * v68;
                            if ( !v71 )
                              break;
                            v5 = ft_glyphslot_alloc_bitmap(decoder->face->root.glyph, v71);
                            if ( v5 )
                              goto LABEL_65;
                            decoder->bitmap_allocated = 1;
                            break;
                          default:
                            goto LABEL_65;
                        }
LABEL_64:
                        v5 = v75(decoder, v73, v60, x_pos, y_pos, recurse_count);
                      }
                      else
                      {
                        v5 = 6;
                      }
                      break;
                    case 0x11u:
                    case 0x12u:
                    case 0x13u:
                      break;
                    default:
                      v5 = 8;
                      break;
                  }
                }
              }
            }
LABEL_65:
            FT_Stream_ReleaseFrame(stream, &pbytes);
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0x281c700 | Name: tt_sbit_decoder_load_byte_aligned
FT_Error __fastcall tt_sbit_decoder_load_byte_aligned(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  FT_Error result; // eax
  FT_Bitmap *bitmap; // rcx
  TT_SBit_Metrics metrics; // rsi
  int height; // r10d
  int width; // esi
  int v13; // ebp
  __int64 pitch; // r12
  __int64 v15; // rdi
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // r14d
  _BYTE *v22; // rax
  FT_Byte *v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // esi
  unsigned int v26; // r14d
  unsigned int v27; // r14d
  _BYTE *v28; // rsi
  int v29; // eax
  int v30; // ecx
  bool v31; // cc
  int v32; // ecx
  __int64 v33; // rsi
  unsigned __int64 v34; // r14
  __int64 v35; // rax
  unsigned int v36; // ebx
  __int64 v37; // rbx
  __int64 v38; // r13
  int v39; // r11d
  _BYTE *v40; // rcx
  FT_Byte *v41; // rsi
  __int64 v42; // rbp
  __m128 v43; // xmm0
  int v44; // ebp
  unsigned int v45; // ebp
  int v46; // r9d
  int v47; // r11d
  __int64 v48; // rbp
  _BYTE *v49; // rsi
  char v50; // cl
  char v51; // dl
  unsigned __int8 *buffer; // [rsp+0h] [rbp-68h]
  signed int v53; // [rsp+0h] [rbp-68h]
  __int64 v54; // [rsp+8h] [rbp-60h]
  int v55; // [rsp+10h] [rbp-58h]
  int v56; // [rsp+18h] [rbp-50h]
  unsigned int v57; // [rsp+24h] [rbp-44h]
  __int64 v58; // [rsp+28h] [rbp-40h]
  __int64 v59; // [rsp+30h] [rbp-38h]

  result = 3;
  if ( x_pos >= 0 )
  {
    bitmap = decoder->bitmap;
    metrics = decoder->metrics;
    height = metrics->height;
    if ( height + y_pos <= bitmap->rows && y_pos >= 0 )
    {
      width = metrics->width;
      if ( width + x_pos <= bitmap->width )
      {
        v13 = width * decoder->bit_depth;
        if ( &p[height * ((unsigned int)(v13 + 7) >> 3)] <= limit )
        {
          pitch = bitmap->pitch;
          buffer = bitmap->buffer;
          v54 = (int)(pitch * y_pos + ((unsigned int)x_pos >> 3));
          v15 = (__int64)&buffer[v54];
          v16 = x_pos & 7;
          v56 = v13;
          if ( v16 )
          {
            if ( (_WORD)height )
            {
              v17 = -16;
              if ( (unsigned int)~v13 >= 0xFFFFFFF0 && v13 != 15 )
                v17 = ~v13;
              v18 = (unsigned int)(v17 + v13 + 8) >> 3;
              v19 = (__int64)&buffer[v18 + 1 + v54];
              v53 = v13 - ((v17 + v13 + 8) & 0xFFFFFFF8) - 8;
              v20 = -v15;
              while ( 1 )
              {
                v21 = 0;
                if ( (unsigned int)v13 >= 8 )
                  break;
                v28 = (_BYTE *)v15;
                v29 = v13;
                if ( v13 > 0 )
                  goto LABEL_21;
LABEL_22:
                *v28 |= v21 >> v16;
                if ( v16 + v29 >= 9 )
                  v28[1] |= v21 << 8 >> v16;
                v15 += pitch;
                v19 += pitch;
                v20 -= pitch;
                v31 = height-- <= 1;
                v13 = v56;
                if ( v31 )
                  return 0;
              }
              if ( (_DWORD)v18 )
              {
                v24 = 0;
                v21 = 0;
                do
                {
                  v25 = v21 | p[v24];
                  *(_BYTE *)(v15 + v24) |= v25 >> v16;
                  v26 = (v25 << 8) | p[v24 + 1];
                  *(_BYTE *)(v15 + v24 + 1) |= v26 >> v16;
                  v21 = v26 << 8;
                  v24 += 2;
                }
                while ( (_DWORD)v18 + 1 - (((_BYTE)v18 + 1) & 1) != (_DWORD)v24 );
                v23 = &p[v24];
                v22 = (_BYTE *)(v24 - v20);
                if ( (((_BYTE)v18 + 1) & 1) == 0 )
                {
LABEL_18:
                  p += v18 + 1;
                  v28 = (_BYTE *)v19;
                  v29 = v53;
                  if ( v53 <= 0 )
                    goto LABEL_22;
LABEL_21:
                  v30 = *p++;
                  v21 |= v30 & (0xFF00u >> v29);
                  goto LABEL_22;
                }
              }
              else
              {
                v21 = 0;
                v22 = (_BYTE *)v15;
                v23 = p;
              }
              v27 = *v23 | v21;
              *v22 |= v27 >> v16;
              v21 = v27 << 8;
              goto LABEL_18;
            }
            return 0;
          }
          if ( !(_WORD)height )
            return 0;
          v32 = ~v13;
          if ( (unsigned int)~v13 < 0xFFFFFFF0 || v13 == 15 )
            v32 = -16;
          v33 = (unsigned int)(v32 + v13 + 8) >> 3;
          v59 = v33 + v54 + 1;
          v34 = v33 + 1;
          v35 = (__int64)&buffer[v33 + 1 + v54];
          v36 = (v32 + v13 + 8) & 0xFFFFFFF8;
          v55 = v13 - 8 - v36;
          v57 = (((_BYTE)v32 + (_BYTE)v13 + 16) & 0xF8) + v13 - 8 - v36;
          v58 = ((_BYTE)v33 + 1) & 0x1F;
          v37 = v33 + 1 - v58;
          v38 = 0;
          while ( (unsigned int)v13 < 8 )
          {
            v49 = (_BYTE *)v15;
            v50 = v13;
            if ( v13 > 0 )
              goto LABEL_48;
LABEL_49:
            v15 += pitch;
            v35 += pitch;
            ++v38;
            v31 = height-- <= 1;
            if ( v31 )
              return 0;
          }
          v39 = v13;
          v40 = (_BYTE *)v15;
          v41 = p;
          if ( v34 < 0x20 )
            goto LABEL_37;
          if ( &buffer[pitch * v38 + v54] < &p[v34] )
          {
            v39 = v56;
            v40 = (_BYTE *)v15;
            v41 = p;
            if ( p < &buffer[v59 + pitch * v38] )
              goto LABEL_37;
          }
          v40 = (_BYTE *)(v15 + v37);
          v41 = &p[v37];
          v42 = 0;
          do
          {
            v43 = _mm_or_ps(*(__m128 *)&p[v42 + 16], *(__m128 *)(v15 + v42 + 16));
            *(__m128 *)(v15 + v42) = _mm_or_ps(*(__m128 *)&p[v42], *(__m128 *)(v15 + v42));
            *(__m128 *)(v15 + v42 + 16) = v43;
            v42 += 32;
          }
          while ( v37 != v42 );
          v39 = v57;
          if ( (_DWORD)v58 )
          {
LABEL_37:
            v44 = ~v39;
            if ( ~v39 < -17 || v39 == 16 )
              v44 = -16;
            v45 = v39 + v44 + 8;
            if ( (((unsigned __int8)(v45 >> 3) + 1) & 3) != 0 )
            {
              v46 = -(((unsigned __int8)(v45 >> 3) + 1) & 3);
              do
              {
                *v40++ |= *v41++;
                v39 -= 8;
                ++v46;
              }
              while ( v46 );
            }
            if ( v45 >= 0x18 )
            {
              v47 = v39 + 32;
              v48 = 0;
              do
              {
                v40[v48] |= v41[v48];
                v40[v48 + 1] |= v41[v48 + 1];
                v40[v48 + 2] |= v41[v48 + 2];
                v40[v48 + 3] |= v41[v48 + 3];
                v47 -= 32;
                v48 += 4;
              }
              while ( v47 > 39 );
            }
          }
          p += v34;
          v49 = (_BYTE *)v35;
          v50 = v55;
          v13 = v56;
          if ( v55 <= 0 )
            goto LABEL_49;
LABEL_48:
          v51 = *p++ & (0xFF00u >> v50);
          *v49 |= v51;
          goto LABEL_49;
        }
      }
    }
  }
  return result;
}


// Address: 0x281cb40 | Name: tt_sbit_decoder_load_bit_aligned
FT_Error __fastcall tt_sbit_decoder_load_bit_aligned(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  FT_Error result; // eax
  FT_Bitmap *bitmap; // r10
  TT_SBit_Metrics metrics; // rsi
  int height; // r11d
  int width; // esi
  unsigned int v12; // edi
  FT_Byte *v13; // rbp
  __int64 pitch; // r15
  int v15; // r12d
  unsigned __int8 *v16; // r14
  unsigned int v17; // edx
  int v18; // r13d
  int v19; // edi
  int v20; // r9d
  int v21; // ecx
  unsigned __int8 *v22; // r8
  int v23; // eax
  int v24; // eax
  signed int v25; // r10d
  int v26; // ecx
  unsigned int v27; // r11d
  __int64 v28; // r12
  unsigned int v29; // r13d
  FT_Byte *v30; // rsi
  int v31; // edx
  int v32; // edx
  __int64 v33; // rbp
  __int16 v34; // bx
  int v35; // r13d
  int v36; // edx
  int v37; // eax
  unsigned int v39; // [rsp+0h] [rbp-70h]
  signed int v40; // [rsp+4h] [rbp-6Ch]
  unsigned int v41; // [rsp+8h] [rbp-68h]
  int v42; // [rsp+Ch] [rbp-64h]
  int v43; // [rsp+10h] [rbp-60h]
  int v44; // [rsp+14h] [rbp-5Ch]
  __int64 v46; // [rsp+20h] [rbp-50h]
  int v47; // [rsp+28h] [rbp-48h]
  unsigned __int8 *v48; // [rsp+30h] [rbp-40h]
  FT_Byte *v49; // [rsp+38h] [rbp-38h]

  result = 3;
  if ( x_pos >= 0 )
  {
    bitmap = decoder->bitmap;
    metrics = decoder->metrics;
    height = metrics->height;
    if ( height + y_pos <= bitmap->rows && y_pos >= 0 )
    {
      width = metrics->width;
      if ( width + x_pos <= bitmap->width )
      {
        v12 = width * decoder->bit_depth;
        if ( &p[(height * v12 + 7) >> 3] <= limit )
        {
          result = 0;
          if ( (_WORD)height )
          {
            if ( v12 )
            {
              v13 = p;
              pitch = bitmap->pitch;
              v15 = x_pos & 7;
              v16 = &bitmap->buffer[(int)(pitch * y_pos + ((unsigned int)x_pos >> 3))];
              v17 = 8 - v15;
              if ( v12 < 8 - v15 )
                v17 = v12;
              v44 = ~(255 << v17) << (8 - v15 - v17);
              v41 = v12;
              v43 = v12 - v17;
              v40 = v17;
              v39 = 8 - v17;
              v18 = 0;
              v19 = 0;
              v20 = height;
              v47 = height;
              v46 = bitmap->pitch;
              v42 = x_pos & 7;
              while ( 1 )
              {
                if ( v15 )
                {
                  if ( v20 == height )
                  {
                    v18 = *v13++;
                    v21 = v15;
                  }
                  else
                  {
                    v21 = v19 - v40;
                    if ( v19 >= v40 )
                    {
                      v18 = BYTE1(v18);
                    }
                    else
                    {
                      if ( v13 < limit )
                      {
                        v24 = *v13++;
                        v18 |= v24;
                      }
                      v21 = v39 + v19;
                    }
                  }
                  v22 = v16 + 1;
                  *v16 |= (unsigned __int8)v44 & (unsigned __int8)((unsigned __int16)v18 >> v21);
                  v18 <<= 8;
                  v19 = v21;
                  v23 = v43;
                }
                else
                {
                  v22 = v16;
                  v23 = v41;
                }
                v25 = v23;
                if ( v23 >= 8 )
                {
                  v26 = ~v23;
                  if ( ~v23 < -17 || v23 == 16 )
                    v26 = -16;
                  v27 = v23 + v26 + 8;
                  v28 = v27 >> 3;
                  v49 = v13;
                  v48 = v22;
                  if ( (((_BYTE)v23 + (_BYTE)v26 + 8) & 8) != 0 )
                  {
                    v31 = v23;
                    v30 = v13;
                  }
                  else
                  {
                    v29 = *v13 | (unsigned __int16)v18;
                    *v22 |= v29 >> v19;
                    v30 = v13 + 1;
                    ++v22;
                    v18 = v29 << 8;
                    v31 = v23 - 8;
                  }
                  if ( v27 >= 8 )
                  {
                    v32 = v31 + 16;
                    v33 = 0;
                    do
                    {
                      v34 = v30[v33] | (unsigned __int16)v18;
                      v22[v33] |= (v30[v33] | (unsigned int)(unsigned __int16)v18) >> v19;
                      v35 = v30[v33 + 1];
                      v22[v33 + 1] |= (unsigned __int16)(v35 | (v34 << 8)) >> v19;
                      v18 = v35 << 8;
                      v32 -= 16;
                      v33 += 2;
                    }
                    while ( v32 > 23 );
                  }
                  v22 = &v48[v28 + 1];
                  v13 = &v49[v28 + 1];
                  v25 = v23 - 8 - (v27 & 0xFFFFFFF8);
                  height = v47;
                  pitch = v46;
                  v15 = v42;
                }
                if ( v25 > 0 )
                {
                  v36 = v19 - v25;
                  if ( v19 >= v25 )
                  {
                    *v22 |= (unsigned __int8)((unsigned __int16)v18 >> v19) & (unsigned __int8)(0xFF00u >> v25);
                    goto LABEL_38;
                  }
                  if ( v13 < limit )
                  {
                    v37 = *v13++;
                    v18 |= v37;
                  }
                  *v22 |= (unsigned __int8)((unsigned __int16)v18 >> v19) & (unsigned __int8)(0xFF00u >> v25);
                  v19 = v19 + 8 - v25;
                  v18 <<= 8;
                }
                v36 = v19;
LABEL_38:
                v16 += pitch;
                v19 = v36;
                if ( v20-- <= 1 )
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x281ce30 | Name: tt_sbit_decoder_load_compound
FT_Error __fastcall tt_sbit_decoder_load_compound(
        TT_SBitDecoder decoder,
        FT_Byte *p,
        FT_Byte *limit,
        FT_Int x_pos,
        FT_Int y_pos,
        FT_UInt recurse_count)
{
  FT_Byte *v6; // r12
  FT_Error result; // eax
  unsigned __int64 v9; // rbx
  TT_SBit_Metrics metrics; // rcx
  FT_Short horiBearingX; // dx
  FT_Short horiBearingY; // si
  FT_UShort horiAdvance_low; // r15
  FT_Short vertBearingX; // r14
  FT_Short vertBearingY; // r11
  FT_UShort vertAdvance_low; // r10
  FT_UInt v17; // r13d
  __int64 v18; // r14
  FT_Int v19; // ebx
  FT_Bitmap *bitmap; // rdx
  FT_Short v21; // [rsp+0h] [rbp-48h]
  FT_Short v22; // [rsp+4h] [rbp-44h]
  FT_Short v23; // [rsp+6h] [rbp-42h]
  FT_UShort v24; // [rsp+Ch] [rbp-3Ch]
  unsigned int v25; // [rsp+10h] [rbp-38h]

  v6 = p + 2;
  result = 3;
  if ( p + 2 <= limit )
  {
    v9 = ((unsigned __int64)*p << 8) | p[1];
    if ( &v6[4 * v9] <= limit )
    {
      metrics = decoder->metrics;
      horiBearingX = metrics->horiBearingX;
      horiBearingY = metrics->horiBearingY;
      horiAdvance_low = LOBYTE(metrics->horiAdvance);
      vertBearingX = metrics->vertBearingX;
      vertBearingY = metrics->vertBearingY;
      vertAdvance_low = LOBYTE(metrics->vertAdvance);
      if ( (_DWORD)v9 )
      {
        v25 = v9;
        v21 = metrics->horiBearingX;
        v22 = metrics->vertBearingX;
        v23 = metrics->vertBearingY;
        v24 = LOBYTE(metrics->vertAdvance);
        v17 = recurse_count + 1;
        v18 = 0;
        do
        {
          v19 = y_pos;
          result = tt_sbit_decoder_load_image(
                     decoder,
                     (v6[4 * v18] << 8) | v6[4 * v18 + 1],
                     x_pos + v6[4 * v18 + 2],
                     y_pos + v6[4 * v18 + 3],
                     v17);
          if ( result )
            break;
          y_pos = v19;
          ++v18;
        }
        while ( (unsigned int)v18 < v25 );
        metrics = decoder->metrics;
        vertAdvance_low = v24;
        LOBYTE(vertBearingY) = v23;
        LOBYTE(vertBearingX) = v22;
        LOBYTE(horiBearingX) = v21;
      }
      else
      {
        result = 0;
      }
      metrics->horiBearingX = (char)horiBearingX;
      metrics->horiBearingY = (char)horiBearingY;
      metrics->horiAdvance = horiAdvance_low;
      metrics->vertBearingX = (char)vertBearingX;
      metrics->vertBearingY = (char)vertBearingY;
      metrics->vertAdvance = vertAdvance_low;
      bitmap = decoder->bitmap;
      metrics->width = LOBYTE(bitmap->width);
      metrics->height = LOBYTE(bitmap->rows);
    }
  }
  return result;
}


