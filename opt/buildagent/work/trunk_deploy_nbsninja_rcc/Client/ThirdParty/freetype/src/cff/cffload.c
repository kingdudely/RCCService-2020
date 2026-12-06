// Address: 0x27f2440 | Name: cff_index_access_element
FT_Error __fastcall cff_index_access_element(CFF_Index idx, FT_UInt element, FT_Byte **pbytes, FT_ULong *pbyte_len)
{
  FT_Error result; // eax
  __int64 v6; // rbx
  FT_UInt count; // ecx
  FT_Stream stream; // rdi
  FT_ULong *offsets; // rdx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rbp
  __int64 off_size; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int64 size; // rcx
  FT_ULong data_offset; // rsi
  unsigned __int64 v19; // rbx
  bool v20; // cc
  FT_ULong v21; // rbp
  FT_Byte *bytes; // rcx
  FT_Byte *v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // rdx
  FT_Byte *v29; // rdx
  __int64 v30; // rsi
  FT_Byte buffer[4]; // [rsp+Ch] [rbp-3Ch] BYREF
  FT_StreamRec_ *v32; // [rsp+10h] [rbp-38h]

  result = 6;
  if ( idx )
  {
    LODWORD(v6) = element;
    count = idx->count;
    if ( count > element )
    {
      stream = idx->stream;
      offsets = idx->offsets;
      if ( offsets )
      {
        v12 = offsets[element];
        result = 0;
        if ( v12 )
        {
          while ( 1 )
          {
            v6 = (unsigned int)(v6 + 1);
            v13 = offsets[v6];
            if ( v13 )
              break;
            if ( (unsigned int)v6 >= count )
              goto LABEL_15;
          }
LABEL_46:
          size = stream->size;
          v19 = size + 1;
          result = 0;
          if ( v13 > size + 1 )
          {
            data_offset = idx->data_offset;
            result = 0;
            goto LABEL_48;
          }
LABEL_16:
          data_offset = idx->data_offset;
          v19 = size + 1;
          if ( data_offset <= size + 1 - v13 )
          {
            if ( !v12 )
              goto LABEL_49;
            goto LABEL_18;
          }
LABEL_48:
          v13 = v19 - data_offset;
          if ( !v12 )
            goto LABEL_49;
LABEL_18:
          v20 = v13 <= v12;
          v21 = v13 - v12;
          if ( !v20 )
          {
            *pbyte_len = v21;
            bytes = idx->bytes;
            if ( bytes )
            {
              *pbytes = &bytes[v12 - 1];
            }
            else
            {
              result = FT_Stream_Seek(stream, v12 + idx->data_offset - 1);
              if ( !result )
                return FT_Stream_ExtractFrame(stream, v21, pbytes);
            }
            return result;
          }
LABEL_49:
          *pbytes = 0;
          *pbyte_len = 0;
          return result;
        }
        v12 = 0;
LABEL_15:
        size = stream->size;
        v13 = 0;
        goto LABEL_16;
      }
      result = FT_Stream_Seek(stream, idx->start + element * idx->off_size + 3);
      if ( !result )
      {
        v32 = stream;
        result = FT_Stream_Read(idx->stream, buffer, idx->off_size);
        if ( !result )
        {
          off_size = idx->off_size;
          if ( !idx->off_size )
          {
            v12 = 0;
            result = 0;
            stream = v32;
            goto LABEL_15;
          }
          v15 = off_size & 3;
          stream = v32;
          if ( (unsigned __int64)(off_size - 1) >= 3 )
          {
            v16 = 0;
            v12 = 0;
            do
            {
              v12 = (((((((v12 << 8) | buffer[v16]) << 8) | buffer[v16 + 1]) << 8) | buffer[v16 + 2]) << 8)
                  | buffer[v16 + 3];
              v16 += 4;
            }
            while ( off_size - v15 != v16 );
            if ( (off_size & 3) == 0 )
            {
LABEL_29:
              if ( !v12 )
              {
                v12 = 0;
                result = 0;
                goto LABEL_15;
              }
              while ( 1 )
              {
                result = FT_Stream_Read(idx->stream, buffer, (unsigned __int8)off_size);
                if ( result || (v25 = idx->off_size) == 0 )
                {
                  stream = v32;
                  goto LABEL_44;
                }
                v26 = v25 & 3;
                stream = v32;
                if ( (unsigned __int64)(v25 - 1) < 3 )
                  break;
                v28 = v25 - v26;
                v27 = 0;
                v13 = 0;
                do
                {
                  v13 = (((((((v13 << 8) | buffer[v27]) << 8) | buffer[v27 + 1]) << 8) | buffer[v27 + 2]) << 8)
                      | buffer[v27 + 3];
                  v27 += 4;
                }
                while ( v28 != v27 );
                if ( v26 )
                  goto LABEL_41;
LABEL_43:
                if ( v13 )
                  goto LABEL_46;
LABEL_44:
                LODWORD(v6) = v6 + 1;
                if ( (unsigned int)v6 >= idx->count )
                  goto LABEL_15;
                LOBYTE(off_size) = idx->off_size;
              }
              v27 = 0;
              v13 = 0;
              if ( (v25 & 3) == 0 )
                goto LABEL_43;
LABEL_41:
              v29 = &buffer[v27];
              v30 = 0;
              do
                v13 = v29[v30++] | (v13 << 8);
              while ( v26 != v30 );
              goto LABEL_43;
            }
          }
          else
          {
            v16 = 0;
            v12 = 0;
            if ( (off_size & 3) == 0 )
              goto LABEL_29;
          }
          v23 = &buffer[v16];
          v24 = 0;
          do
            v12 = v23[v24++] | (v12 << 8);
          while ( v15 != v24 );
          goto LABEL_29;
        }
      }
    }
  }
  return result;
}


// Address: 0x27f96b0 | Name: cff_index_init
FT_Error __fastcall cff_index_init(CFF_Index idx, FT_Stream stream, FT_Bool load)
{
  FT_MemoryRec_ *memory; // r14
  FT_UShort v6; // ax
  FT_UShort v8; // bp
  unsigned __int8 v9; // al
  unsigned __int64 v10; // rsi
  FT_Error v11; // eax
  __int64 off_size; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  FT_Byte *v17; // rcx
  __int64 v18; // rdx
  FT_ULong v19; // rsi
  FT_Error Frame; // eax
  FT_Error v21; // [rsp+8h] [rbp-30h] BYREF
  FT_Byte buffer[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  memory = stream->memory;
  *(_OWORD *)&idx->offsets = 0;
  *(_OWORD *)&idx->data_offset = 0;
  *(_OWORD *)&idx->start = 0;
  idx->stream = stream;
  idx->start = FT_Stream_Pos(stream);
  v6 = FT_Stream_ReadUShort(stream, &v21);
  if ( v21 )
    goto LABEL_2;
  v8 = v6;
  if ( !v6 )
    return 0;
  v9 = FT_Stream_ReadChar(stream, &v21);
  if ( v21 )
  {
LABEL_2:
    ft_mem_free(memory, idx->offsets);
    idx->offsets = 0;
    return v21;
  }
  if ( (unsigned __int8)(v9 - 1) >= 4u )
  {
LABEL_6:
    v21 = 8;
    goto LABEL_2;
  }
  idx->count = v8;
  idx->off_size = v9;
  v10 = v9 * (unsigned __int64)((unsigned int)v8 + 1);
  idx->data_offset = v10 + idx->start + 3;
  v21 = FT_Stream_Skip(stream, v10 - v9);
  if ( v21 )
    goto LABEL_2;
  v11 = FT_Stream_Read(idx->stream, buffer, idx->off_size);
  if ( v11 )
  {
    v21 = v11;
    goto LABEL_2;
  }
  off_size = idx->off_size;
  if ( !idx->off_size )
  {
    v21 = 8;
    goto LABEL_2;
  }
  v13 = off_size & 3;
  if ( (unsigned __int64)(off_size - 1) >= 3 )
  {
    v16 = off_size - v13;
    v14 = 0;
    v15 = 0;
    do
    {
      v15 = (((((((v15 << 8) | buffer[v14]) << 8) | buffer[v14 + 1]) << 8) | buffer[v14 + 2]) << 8) | buffer[v14 + 3];
      v14 += 4;
    }
    while ( v16 != v14 );
    if ( !v13 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v14 = 0;
  v15 = 0;
  if ( (off_size & 3) != 0 )
  {
LABEL_18:
    v17 = &buffer[v14];
    v18 = 0;
    do
      v15 = v17[v18++] | (v15 << 8);
    while ( v13 != v18 );
  }
LABEL_20:
  v21 = 0;
  if ( !v15 )
    goto LABEL_6;
  v19 = v15 - 1;
  idx->data_size = v19;
  if ( load )
    Frame = FT_Stream_ExtractFrame(stream, v19, &idx->bytes);
  else
    Frame = FT_Stream_Skip(stream, v19);
  v21 = Frame;
  if ( Frame )
    goto LABEL_2;
  return 0;
}


// Address: 0x27f9890 | Name: cff_index_get_pointers
FT_Error __fastcall cff_index_get_pointers(CFF_Index idx, FT_Byte ***table, FT_Byte **pool)
{
  FT_MemoryRec_ *memory; // r14
  bool v5; // zf
  FT_MemoryRec_ *p_count; // r12
  FT_Byte **v7; // rax
  CFF_Index v8; // rdi
  FT_Byte **v9; // rbp
  FT_Byte *v10; // rax
  FT_Byte *v11; // rbx
  FT_UInt count; // ebp
  FT_Stream stream; // r13
  __int64 off_size; // rbx
  FT_Long v15; // rbp
  FT_ULong *v16; // rax
  CFF_Index v17; // rcx
  FT_Error v18; // eax
  FT_ULong v19; // rbp
  FT_Error v20; // eax
  FT_ULong *offsets; // rax
  unsigned __int8 *cursor; // rdx
  unsigned __int64 v23; // rcx
  FT_Byte *bytes; // r14
  FT_Byte *v25; // rax
  FT_UInt user; // eax
  unsigned __int64 v27; // r12
  __int64 v28; // r15
  unsigned __int64 data_size; // r13
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rcx
  FT_Byte *v32; // rdx
  unsigned __int8 *v33; // rdi
  unsigned __int8 *v34; // rsi
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rbx
  __int64 v38; // rbp
  __m128i v39; // xmm2
  __m128i v40; // xmm2
  unsigned __int8 *v41; // rdi
  unsigned __int64 v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // rdi
  unsigned __int64 v45; // rsi
  unsigned __int64 v46; // rdi
  unsigned __int8 *v47; // rsi
  unsigned __int8 *v48; // rbp
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdi
  __m128i v52; // xmm1
  FT_Error v54; // [rsp+0h] [rbp-58h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-54h] BYREF
  CFF_Index v56; // [rsp+8h] [rbp-50h]
  FT_Byte **v57; // [rsp+10h] [rbp-48h]
  FT_Memory v58; // [rsp+18h] [rbp-40h]
  FT_Byte ***v59; // [rsp+20h] [rbp-38h]

  v57 = pool;
  v54 = 0;
  memory = idx->stream->memory;
  *table = 0;
  v5 = idx->offsets == 0;
  v56 = idx;
  if ( !v5 )
  {
    p_count = (FT_MemoryRec_ *)&idx->count;
    goto LABEL_3;
  }
  p_error = 0;
  p_count = (FT_MemoryRec_ *)&idx->count;
  count = idx->count;
  if ( !count )
    goto LABEL_74;
  stream = idx->stream;
  off_size = idx->off_size;
  v15 = count + 1;
  v58 = idx->stream->memory;
  v16 = (FT_ULong *)ft_mem_realloc(v58, 8, 0, v15, 0, &p_error);
  v17 = v56;
  v56->offsets = v16;
  if ( !p_error )
  {
    v18 = FT_Stream_Seek(stream, v17->start + 3);
    v17 = v56;
    p_error = v18;
    if ( !v18 )
    {
      v19 = off_size * v15;
      v20 = FT_Stream_EnterFrame(stream, v19);
      v17 = v56;
      p_error = v20;
      if ( !v20 )
      {
        offsets = v56->offsets;
        cursor = stream->cursor;
        v23 = (unsigned __int64)&cursor[v19];
        if ( (_BYTE)off_size != 1 )
        {
          if ( (_BYTE)off_size == 2 )
          {
            if ( v19 )
            {
              v41 = cursor + 2;
              if ( v23 > (unsigned __int64)(cursor + 2) )
                v41 = &cursor[v19];
              v42 = (unsigned __int64)&v41[~(unsigned __int64)cursor];
              v43 = ((unsigned __int8)((unsigned int)((_DWORD)v41 + ~(_DWORD)cursor) >> 1) + 1) & 3;
              if ( v43 )
              {
                v44 = -v43;
                do
                {
                  *offsets = ((unsigned __int64)*cursor << 8) | cursor[1];
                  cursor += 2;
                  ++offsets;
                  ++v44;
                }
                while ( v44 );
              }
              if ( v42 >= 6 )
              {
                v45 = 0;
                do
                {
                  offsets[v45 / 2] = ((unsigned __int64)cursor[v45] << 8) | cursor[v45 + 1];
                  offsets[v45 / 2 + 1] = ((unsigned __int64)cursor[v45 + 2] << 8) | cursor[v45 + 3];
                  offsets[v45 / 2 + 2] = ((unsigned __int64)cursor[v45 + 4] << 8) | cursor[v45 + 5];
                  offsets[v45 / 2 + 3] = ((unsigned __int64)cursor[v45 + 6] << 8) | cursor[v45 + 7];
                  v46 = (unsigned __int64)&cursor[v45 + 8];
                  v45 += 8LL;
                }
                while ( v46 < v23 );
              }
            }
          }
          else if ( (_BYTE)off_size == 3 )
          {
            if ( v19 )
            {
              do
              {
                *offsets++ = ((unsigned __int64)*cursor << 16) | ((unsigned __int64)cursor[1] << 8) | cursor[2];
                cursor += 3;
              }
              while ( (unsigned __int64)cursor < v23 );
            }
          }
          else
          {
            if ( !v19 )
              goto LABEL_71;
            v47 = cursor + 4;
            v48 = cursor + 4;
            if ( v23 > (unsigned __int64)(cursor + 4) )
              v48 = (unsigned __int8 *)v23;
            v49 = (unsigned __int64)&v48[~(unsigned __int64)cursor];
            if ( (v49 & 4) != 0 )
            {
              v47 = stream->cursor;
              if ( v49 < 4 )
                goto LABEL_71;
            }
            else
            {
              *offsets++ = ((unsigned __int64)*cursor << 24)
                         | ((unsigned __int64)cursor[1] << 16)
                         | ((unsigned __int64)cursor[2] << 8)
                         | cursor[3];
              if ( v49 < 4 )
                goto LABEL_71;
            }
            v50 = 0;
            do
            {
              offsets[v50 / 4] = ((unsigned __int64)v47[v50] << 24)
                               | ((unsigned __int64)v47[v50 + 1] << 16)
                               | ((unsigned __int64)v47[v50 + 2] << 8)
                               | v47[v50 + 3];
              offsets[v50 / 4 + 1] = ((unsigned __int64)v47[v50 + 4] << 24)
                                   | ((unsigned __int64)v47[v50 + 5] << 16)
                                   | ((unsigned __int64)v47[v50 + 6] << 8)
                                   | v47[v50 + 7];
              v51 = (unsigned __int64)&v47[v50 + 8];
              v50 += 8LL;
            }
            while ( v51 < v23 );
          }
LABEL_71:
          FT_Stream_ExitFrame(stream);
          v17 = v56;
          if ( p_error )
            goto LABEL_72;
LABEL_74:
          v54 = 0;
          goto LABEL_3;
        }
        if ( !v19 )
          goto LABEL_71;
        v33 = cursor + 1;
        v34 = cursor + 1;
        if ( v23 > (unsigned __int64)(cursor + 1) )
          v34 = &cursor[v19];
        v35 = v34 - cursor;
        if ( v35 > 3 )
        {
          if ( v23 > (unsigned __int64)v33 )
            v33 = &cursor[v19];
          if ( v33 <= (unsigned __int8 *)offsets || cursor >= (unsigned __int8 *)&offsets[v33 - cursor] )
          {
            v36 = v35 & 0xFFFFFFFFFFFFFFFCLL;
            if ( (v35 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
            {
              v38 = 0;
            }
            else
            {
              v37 = (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                  - ((((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                   + 1);
              v38 = 0;
              do
              {
                v39 = _mm_unpacklo_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38 + 2]), (__m128i)0LL),
                          (__m128i)0LL),
                        (__m128i)0LL);
                *(__m128i *)&offsets[v38] = _mm_unpacklo_epi32(
                                              _mm_unpacklo_epi16(
                                                _mm_unpacklo_epi8(
                                                  _mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38]),
                                                  (__m128i)0LL),
                                                (__m128i)0LL),
                                              (__m128i)0LL);
                *(__m128i *)&offsets[v38 + 2] = v39;
                v40 = _mm_unpacklo_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38 + 6]), (__m128i)0LL),
                          (__m128i)0LL),
                        (__m128i)0LL);
                *(__m128i *)&offsets[v38 + 4] = _mm_unpacklo_epi32(
                                                  _mm_unpacklo_epi16(
                                                    _mm_unpacklo_epi8(
                                                      _mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38 + 4]),
                                                      (__m128i)0LL),
                                                    (__m128i)0LL),
                                                  (__m128i)0LL);
                *(__m128i *)&offsets[v38 + 6] = v40;
                v38 += 8;
                v37 += 2LL;
              }
              while ( v37 );
            }
            if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
              v52 = _mm_unpacklo_epi32(
                      _mm_unpacklo_epi16(
                        _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38 + 2]), (__m128i)0LL),
                        (__m128i)0LL),
                      (__m128i)0LL);
              *(__m128i *)&offsets[v38] = _mm_unpacklo_epi32(
                                            _mm_unpacklo_epi16(
                                              _mm_unpacklo_epi8(
                                                _mm_cvtsi32_si128(*(unsigned __int16 *)&cursor[v38]),
                                                (__m128i)0LL),
                                              (__m128i)0LL),
                                            (__m128i)0LL);
              *(__m128i *)&offsets[v38 + 2] = v52;
            }
            if ( v35 == v36 )
              goto LABEL_71;
            offsets += v36;
            cursor += v36;
          }
        }
        do
          *offsets++ = *cursor++;
        while ( (unsigned __int64)cursor < v23 );
        goto LABEL_71;
      }
    }
  }
LABEL_72:
  ft_mem_free(v58, v17->offsets);
  v56->offsets = 0;
  v54 = p_error;
  if ( p_error )
    return v54;
LABEL_3:
  if ( LODWORD(p_count->user) )
  {
    v7 = (FT_Byte **)ft_mem_realloc(memory, 8, 0, (unsigned int)(LODWORD(p_count->user) + 1), 0, &v54);
    v8 = v56;
    if ( !v54 )
    {
      v9 = v7;
      if ( v57 )
      {
        v10 = (FT_Byte *)ft_mem_alloc(memory, v56->data_size + v56->count, &v54);
        v8 = v56;
        if ( v54 )
          return v54;
        v11 = v10;
        v58 = p_count;
        v59 = table;
      }
      else
      {
        v58 = p_count;
        v59 = table;
        v11 = 0;
      }
      bytes = v8->bytes;
      v25 = bytes;
      if ( v57 )
        v25 = v11;
      *v9 = v25;
      user = v8->count;
      if ( user )
      {
        v27 = 0;
        v28 = 0;
        data_size = 0;
        do
        {
          v30 = data_size;
          v31 = v8->offsets[v27 + 1] - 1;
          if ( v31 >= data_size )
          {
            data_size = v8->data_size;
            if ( v31 <= data_size )
              data_size = v8->offsets[v27 + 1] - 1;
          }
          if ( v57 )
          {
            v32 = &v11[data_size + v28];
            v9[v27 + 1] = v32;
            if ( data_size != v30 )
            {
              memcpy(v9[v27], &bytes[v30], v32 - v9[v27]);
              v8 = v56;
              *v9[v27 + 1]++ = 0;
              ++v28;
              user = (FT_UInt)v58->user;
            }
          }
          else
          {
            v9[v27 + 1] = &bytes[data_size];
          }
          ++v27;
        }
        while ( v27 < user );
      }
      *v59 = v9;
      if ( v57 )
        *v57 = v11;
    }
  }
  return v54;
}


// Address: 0x27f9e70 | Name: cff_subfont_load
FT_Error __fastcall cff_subfont_load(
        CFF_SubFont font,
        CFF_Index idx,
        FT_UInt font_index,
        FT_Stream stream,
        FT_ULong base_offset,
        FT_Library library)
{
  FT_Error v8; // r14d
  FT_ULong private_offset; // rbp
  FT_ULong local_subrs_offset; // rsi
  FT_Byte *pbytes; // [rsp+10h] [rbp-388h] BYREF
  FT_ULong v14; // [rsp+18h] [rbp-380h]
  FT_ULong pbyte_len; // [rsp+20h] [rbp-378h] BYREF
  CFF_ParserRec_ parser; // [rsp+28h] [rbp-370h] BYREF

  v14 = base_offset;
  pbytes = 0;
  memset(&parser.start, 0, 0x330u);
  parser.top = parser.stack;
  parser.object_code = 4096;
  parser.object = font;
  parser.library = library;
  memset(&font->font_dict.is_fixed_pitch, 0, 0x120u);
  *(_OWORD *)&font->font_dict.underline_position = xmmword_3E5B10;
  font->font_dict.charstring_type = 2;
  font->font_dict.font_matrix.xx = 0x10000;
  font->font_dict.font_matrix.yy = 0x10000;
  font->font_dict.cid_count = 8720;
  *(_OWORD *)&font->font_dict.version = xmmword_3EB300;
  *(_QWORD *)&font->font_dict.family_name = 0xFFFF0000FFFFLL;
  *(_QWORD *)&font->font_dict.embedded_postscript = 0xFFFF0000FFFFLL;
  font->font_dict.cid_ordering = 0xFFFF;
  font->font_dict.cid_font_name = 0xFFFF;
  v8 = cff_index_access_element(idx, font_index, &pbytes, &pbyte_len);
  if ( v8 )
  {
    if ( idx->bytes )
      goto LABEL_3;
LABEL_6:
    FT_Stream_ReleaseFrame(idx->stream, &pbytes);
    if ( v8 )
      return v8;
    goto LABEL_7;
  }
  v8 = cff_parser_run(&parser, pbytes, &pbytes[pbyte_len]);
  if ( !idx->bytes )
    goto LABEL_6;
LABEL_3:
  if ( v8 )
    return v8;
LABEL_7:
  v8 = 0;
  if ( font->font_dict.cid_registry != 0xFFFF )
    return v8;
  private_offset = font->font_dict.private_offset;
  if ( private_offset && font->font_dict.private_size )
  {
    memset(&font->private_dict, 0, sizeof(font->private_dict));
    font->private_dict.blue_fuzz = 1;
    font->private_dict.lenIV = -1;
    font->private_dict.expansion_factor = 3932;
    *(_OWORD *)&font->private_dict.blue_scale = xmmword_3E6180;
    memset(&parser.start, 0, 0x330u);
    parser.top = parser.stack;
    parser.object_code = 0x2000;
    parser.object = &font->private_dict;
    parser.library = library;
    v8 = FT_Stream_Seek(stream, v14 + private_offset);
    if ( v8 )
      return v8;
    v8 = FT_Stream_EnterFrame(stream, font->font_dict.private_size);
    if ( v8 )
      return v8;
    v8 = cff_parser_run(&parser, stream->cursor, stream->limit);
    FT_Stream_ExitFrame(stream);
    if ( v8 )
      return v8;
    font->private_dict.num_blue_values &= ~1u;
  }
  local_subrs_offset = font->private_dict.local_subrs_offset;
  v8 = 0;
  if ( local_subrs_offset )
  {
    v8 = FT_Stream_Seek(stream, font->font_dict.private_offset + v14 + local_subrs_offset);
    if ( !v8 )
    {
      v8 = cff_index_init(&font->local_subrs_index, stream, 1u);
      if ( !v8 )
        return cff_index_get_pointers(&font->local_subrs_index, &font->local_subrs, 0);
    }
  }
  return v8;
}


