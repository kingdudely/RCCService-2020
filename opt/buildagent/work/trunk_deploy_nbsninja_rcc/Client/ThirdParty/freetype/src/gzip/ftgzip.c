// Address: 0x2800cf0 | Name: FT_Stream_OpenGzip
FT_Error __fastcall FT_Stream_OpenGzip(FT_Stream stream, FT_Stream source)
{
  FT_MemoryRec_ *memory; // r14
  FT_GZipFileRec_ *v3; // rax
  FT_GZipFileRec_ *v4; // r15
  FT_ULong pos; // r13
  unsigned __int64 *p_size; // rax
  FT_Error v8; // eax
  int v9; // ecx
  FT_ULong v10; // rax
  unsigned __int64 v11; // rbp
  FT_Byte *v12; // rax
  unsigned __int8 *v13; // rbx
  FT_Error p_error; // [rsp+8h] [rbp-40h] BYREF
  FT_Error v15; // [rsp+Ch] [rbp-3Ch] BYREF
  FT_ULong v16; // [rsp+10h] [rbp-38h]

  if ( !stream || !source )
    return 40;
  memory = source->memory;
  p_error = ft_gzip_check_header(source);
  if ( !p_error )
  {
    *(_OWORD *)&stream->close = 0;
    *(_OWORD *)&stream->cursor = 0;
    *(_OWORD *)&stream->pathname.value = 0;
    *(_OWORD *)&stream->pos = 0;
    *(_OWORD *)&stream->base = 0;
    stream->memory = memory;
    v3 = (FT_GZipFileRec_ *)ft_mem_qalloc(memory, 8360, &p_error);
    v4 = v3;
    if ( p_error )
      goto LABEL_5;
    v3->stream = stream;
    v3->source = source;
    v3->memory = stream->memory;
    v3->limit = (FT_Byte *)&v3->pos;
    v3->cursor = (FT_Byte *)&v3->pos;
    v3->pos = 0;
    v8 = ft_gzip_check_header(source);
    if ( !v8 )
    {
      v4->start = FT_Stream_Pos(source);
      v4->zstream.zalloc = (alloc_func)ft_gzip_alloc;
      v4->zstream.zfree = (free_func)ft_gzip_free;
      v4->zstream.opaque = source->memory;
      v4->zstream.avail_in = 0;
      v4->zstream.next_in = v4->buffer;
      v9 = inflateInit2_(&v4->zstream, 4294967281LL, "1.2.11", 112);
      v8 = 3;
      if ( !v9 )
      {
        if ( v4->zstream.next_in )
        {
          p_error = 0;
          stream->descriptor.value = (__int64)v4;
LABEL_5:
          pos = source->pos;
          if ( FT_Stream_Seek(source, source->size - 4) )
          {
            p_size = &stream->size;
LABEL_7:
            *p_size = 0x7FFFFFFF;
LABEL_29:
            stream->pos = 0;
            stream->base = 0;
            stream->read = ft_gzip_stream_io;
            goto LABEL_30;
          }
          v10 = FT_Stream_ReadULongLE(source, &v15);
          v11 = 0;
          v16 = v10;
          if ( !v15 )
            v11 = v10;
          FT_Stream_Seek(source, pos);
          if ( v11 - 1 > 0x9FFE )
          {
            p_size = &stream->size;
            if ( !v11 )
              goto LABEL_7;
          }
          else
          {
            v12 = (FT_Byte *)ft_mem_alloc(memory, v11, &p_error);
            if ( !p_error )
            {
              v13 = v12;
              if ( ft_gzip_file_io(v4, 0, v12, v11) == v11 )
              {
                inflateEnd(&v4->zstream);
                v4->zstream.next_out = 0;
                v4->zstream.avail_out = 0;
                *(_OWORD *)&v4->memory = 0;
                *(_OWORD *)&v4->source = 0;
                v4->zstream.avail_in = 0;
                *(_OWORD *)&v4->zstream.zalloc = 0;
                v4->zstream.opaque = 0;
                ft_mem_free(memory, v4);
                stream->size = v11;
                *(_OWORD *)&stream->pos = 0;
                stream->base = v13;
                stream->read = 0;
LABEL_30:
                stream->close = ft_gzip_stream_close;
                return p_error;
              }
              if ( v4->pos && !FT_Stream_Seek(v4->source, v4->start) )
              {
                inflateReset(&v4->zstream);
                v4->zstream.avail_in = 0;
                v4->zstream.next_in = v4->input;
                v4->zstream.avail_out = 0;
                v4->zstream.next_out = v4->buffer;
                v4->limit = (FT_Byte *)&v4->pos;
                v4->cursor = (FT_Byte *)&v4->pos;
                v4->pos = 0;
              }
              ft_mem_free(memory, v13);
            }
            p_error = 0;
            p_size = &stream->size;
          }
          *p_size = v16;
          goto LABEL_29;
        }
      }
    }
    p_error = v8;
    ft_mem_free(memory, v4);
  }
  return p_error;
}


// Address: 0x2801040 | Name: ft_gzip_check_header
FT_Error __fastcall ft_gzip_check_header(FT_Stream stream)
{
  __int64 v1; // rax
  FT_Error result; // eax
  char v3; // cl
  FT_Char v4; // cl
  char v5; // cl
  char v6; // cl
  FT_UShort v7; // cx
  FT_Char v8; // cl
  char v9; // dl
  FT_Error v10; // [rsp+0h] [rbp-18h] BYREF
  int buffer; // [rsp+4h] [rbp-14h] BYREF

  buffer = HIDWORD(v1);
  result = FT_Stream_Seek(stream, 0);
  v10 = result;
  if ( result )
    return result;
  result = FT_Stream_Read(stream, (FT_Byte *)&buffer, 4u);
  v10 = result;
  if ( result )
    return result;
  if ( (_BYTE)buffer != 31 || BYTE1(buffer) != 0x8B || BYTE2(buffer) != 8 || HIBYTE(buffer) >= 0x20u )
  {
    v10 = 3;
    return 3;
  }
  result = FT_Stream_Skip(stream, 6);
  v10 = result;
  v3 = HIBYTE(buffer);
  if ( (buffer & 0x4000000) != 0 )
  {
    v7 = FT_Stream_ReadUShortLE(stream, &v10);
    result = v10;
    if ( v10 )
      return result;
    result = FT_Stream_Skip(stream, v7);
    v10 = result;
    if ( result )
      return result;
    result = 0;
    v3 = HIBYTE(buffer);
    if ( (buffer & 0x8000000) != 0 )
      goto LABEL_11;
  }
  else if ( (buffer & 0x8000000) != 0 )
  {
    do
    {
LABEL_11:
      v4 = FT_Stream_ReadChar(stream, &v10);
      result = v10;
      v5 = -(v4 == 0);
      if ( v10 )
        v5 = 2;
      v6 = v5 & 3;
    }
    while ( !v6 );
    if ( v6 != 3 )
      return result;
    v3 = HIBYTE(buffer);
    if ( (buffer & 0x10000000) != 0 )
      goto LABEL_21;
LABEL_29:
    if ( (v3 & 2) != 0 )
      return FT_Stream_Skip(stream, 2);
    return result;
  }
  if ( (v3 & 0x10) == 0 )
    goto LABEL_29;
LABEL_21:
  while ( 1 )
  {
    v8 = FT_Stream_ReadChar(stream, &v10);
    result = v10;
    v9 = 5;
    if ( v8 )
      break;
    if ( v10 )
      goto LABEL_26;
LABEL_23:
    if ( v9 )
      goto LABEL_27;
  }
  v9 = 0;
  if ( !v10 )
    goto LABEL_23;
LABEL_26:
  v9 = 2;
LABEL_27:
  if ( v9 == 5 )
  {
    v3 = HIBYTE(buffer);
    goto LABEL_29;
  }
  return result;
}


// Address: 0x2801180 | Name: ft_gzip_file_io
FT_ULong __fastcall ft_gzip_file_io(FT_GZipFile zip, FT_ULong pos, FT_Byte *buffer, FT_ULong count)
{
  FT_ULong v6; // rax
  FT_Byte *cursor; // rcx
  FT_Byte *v8; // rdx
  FT_Byte *v9; // r13
  FT_ULong v10; // rbp
  FT_Byte *v11; // rax
  unsigned __int64 v12; // rcx
  FT_Byte *v13; // rsi
  FT_ULong v14; // rbx

  v6 = zip->pos;
  if ( v6 > pos )
  {
    if ( FT_Stream_Seek(zip->source, zip->start) )
      return 0;
    inflateReset(&zip->zstream);
    zip->zstream.avail_in = 0;
    zip->zstream.next_in = zip->input;
    zip->zstream.avail_out = 0;
    zip->zstream.next_out = zip->buffer;
    zip->limit = (FT_Byte *)&zip->pos;
    zip->cursor = (FT_Byte *)&zip->pos;
    zip->pos = 0;
    v6 = 0;
  }
  if ( v6 >= pos )
    goto LABEL_13;
  cursor = zip->cursor;
  v8 = (FT_Byte *)(zip->limit - cursor);
  if ( (unsigned __int64)v8 >= pos - v6 )
    v8 = (FT_Byte *)(pos - v6);
  zip->cursor = &cursor[(_QWORD)v8];
  zip->pos = (FT_ULong)&v8[v6];
  v9 = (FT_Byte *)(pos - v6 - (_QWORD)v8);
  if ( !v9 )
  {
LABEL_13:
    if ( count )
    {
      v10 = 0;
      do
      {
        v13 = zip->cursor;
        v14 = zip->limit - v13;
        if ( v14 >= count )
          v14 = count;
        memcpy(buffer, v13, v14);
        v10 += v14;
        zip->cursor += v14;
        zip->pos += v14;
        count -= v14;
        if ( !count )
          break;
        buffer += v14;
      }
      while ( !ft_gzip_file_fill_output(zip) );
      return v10;
    }
    return 0;
  }
  v10 = 0;
  while ( !ft_gzip_file_fill_output(zip) )
  {
    v11 = zip->cursor;
    v12 = zip->limit - v11;
    if ( v12 >= (unsigned __int64)v9 )
      v12 = (unsigned __int64)v9;
    zip->cursor = &v11[v12];
    zip->pos += v12;
    v9 -= v12;
    if ( !v9 )
      goto LABEL_13;
  }
  return v10;
}


// Address: 0x2801320 | Name: ft_gzip_stream_close
void __fastcall ft_gzip_stream_close(FT_Stream stream)
{
  char *value; // rbx
  FT_MemoryRec_ *memory; // r14

  value = (char *)stream->descriptor.value;
  memory = stream->memory;
  if ( value )
  {
    inflateEnd(value + 24);
    *((_QWORD *)value + 6) = 0;
    *((_DWORD *)value + 14) = 0;
    *((_OWORD *)value + 1) = 0;
    *(_OWORD *)value = 0;
    *((_DWORD *)value + 8) = 0;
    *(_OWORD *)(value + 88) = 0;
    *((_QWORD *)value + 13) = 0;
    ft_mem_free(memory, value);
    stream->descriptor.value = 0;
  }
  if ( !stream->read )
  {
    ft_mem_free(memory, stream->base);
    stream->base = 0;
  }
}


// Address: 0x28013a0 | Name: ft_gzip_stream_io
unsigned __int64 __fastcall ft_gzip_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  return ft_gzip_file_io((FT_GZipFile)stream->descriptor.value, offset, buffer, count);
}


// Address: 0x28013b0 | Name: FT_Gzip_Uncompress
FT_Error __fastcall FT_Gzip_Uncompress(
        FT_Memory memory,
        FT_Byte *output,
        FT_ULong *output_len,
        const FT_Byte *input,
        FT_ULong input_len)
{
  FT_Error v5; // ebp
  int v7; // eax
  int v8; // eax
  int v9; // ebp
  unsigned int v10; // eax
  const FT_Byte *v12; // [rsp+8h] [rbp-80h] BYREF
  int v13; // [rsp+10h] [rbp-78h]
  FT_Byte *v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+28h] [rbp-60h]
  FT_ULong v16; // [rsp+30h] [rbp-58h]
  voidpf (__fastcall *v17)(FT_Memory, uInt, uInt); // [rsp+48h] [rbp-40h]
  void (__fastcall *v18)(FT_Memory, voidpf); // [rsp+50h] [rbp-38h]
  FT_Memory v19; // [rsp+58h] [rbp-30h]

  v5 = 6;
  if ( output )
  {
    if ( memory )
    {
      if ( output_len )
      {
        v12 = input;
        v13 = input_len;
        v14 = output;
        v15 = *(_DWORD *)output_len;
        v17 = ft_gzip_alloc;
        v18 = ft_gzip_free;
        v19 = memory;
        if ( !(unsigned int)inflateInit2_(&v12, 15, "1.2.11", 112) )
        {
          v7 = inflate(&v12, 4);
          if ( v7 == 1 )
          {
            *output_len = v16;
            v8 = inflateEnd(&v12);
          }
          else
          {
            v9 = v7;
            inflateEnd(&v12);
            v8 = -5;
            if ( v9 )
              v8 = v9;
          }
          v10 = v8 + 5;
          v5 = 0;
          if ( v10 <= 2 )
            return dword_61977C[v10];
        }
      }
    }
  }
  return v5;
}


// Address: 0x2801490 | Name: ft_gzip_alloc
voidpf __fastcall ft_gzip_alloc(FT_Memory memory, uInt items, uInt size)
{
  __int64 v3; // rax
  FT_Error p_error; // [rsp+0h] [rbp-4h] BYREF

  p_error = HIDWORD(v3);
  return ft_mem_alloc(memory, size * (unsigned __int64)items, &p_error);
}


// Address: 0x28014b0 | Name: ft_gzip_free
// Alternative name is 'j_ft_mem_free'
// attributes: thunk
void __fastcall ft_gzip_free(FT_Memory memory, voidpf address)
{
  ft_mem_free(memory, address);
}


// Address: 0x28014c0 | Name: ft_gzip_file_fill_output
FT_Error __fastcall ft_gzip_file_fill_output(FT_GZipFile zip)
{
  FT_Byte *input; // r15
  FT_Stream source; // r13
  FT_Stream_IoFunc read; // rax
  __int64 v4; // rax
  size_t v5; // rbx
  unsigned __int64 *p_pos; // r13
  unsigned __int64 pos; // rsi
  unsigned __int8 *v8; // rsi
  int v9; // eax
  FT_Error result; // eax
  FT_Byte *next_out; // rax
  bool v12; // zf

  zip->cursor = zip->buffer;
  zip->zstream.next_out = zip->buffer;
  zip->zstream.avail_out = 4096;
  input = zip->input;
  while ( 1 )
  {
    if ( !zip->zstream.avail_in )
    {
      source = zip->source;
      read = zip->source->read;
      if ( read )
      {
        v4 = read(zip->source, source->pos, input, 4096u);
        if ( !v4 )
          goto LABEL_18;
        v5 = v4;
        p_pos = &source->pos;
      }
      else
      {
        pos = source->pos;
        v5 = source->size - pos;
        if ( v5 >= 0x1000 )
          v5 = 4096;
        if ( !v5 )
          goto LABEL_18;
        v8 = &source->base[pos];
        p_pos = &source->pos;
        memcpy(input, v8, v5);
      }
      *p_pos += v5;
      zip->zstream.next_in = input;
      zip->zstream.avail_in = v5;
    }
    v9 = inflate(&zip->zstream, 0);
    if ( v9 )
      break;
    if ( !zip->zstream.avail_out )
      return 0;
  }
  if ( v9 != 1 )
  {
LABEL_18:
    zip->limit = zip->cursor;
    return 85;
  }
  next_out = zip->zstream.next_out;
  zip->limit = next_out;
  v12 = next_out == zip->cursor;
  result = 85;
  if ( !v12 )
    return 0;
  return result;
}


