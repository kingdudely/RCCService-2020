// Address: 0x28015e0 | Name: FT_Stream_OpenLZW
FT_Error __fastcall FT_Stream_OpenLZW(FT_Stream stream, FT_Stream source)
{
  FT_MemoryRec_ *memory; // r15
  FT_Error v3; // ebp
  _QWORD *v4; // rax
  FT_StreamDesc v6; // r12
  _QWORD *v7; // rax
  FT_Error v8; // eax
  FT_Byte buffer; // [rsp+Ah] [rbp-2Eh] BYREF
  char v10; // [rsp+Bh] [rbp-2Dh]
  FT_Error p_error[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( stream && source )
  {
    memory = source->memory;
    v3 = FT_Stream_Seek(source, 0);
    if ( v3 || (v3 = FT_Stream_Read(source, &buffer, 2u)) != 0 || (v3 = 3, buffer != 31) || v10 != -99 )
    {
      p_error[0] = v3;
    }
    else
    {
      p_error[0] = 0;
      *(_OWORD *)&stream->close = 0;
      *(_OWORD *)&stream->cursor = 0;
      *(_OWORD *)&stream->pathname.value = 0;
      *(_OWORD *)&stream->pos = 0;
      *(_OWORD *)&stream->base = 0;
      stream->memory = memory;
      v4 = ft_mem_alloc(memory, 4360, p_error);
      v3 = p_error[0];
      if ( !p_error[0] )
      {
        v6.value = (__int64)v4;
        v4[1] = stream;
        *v4 = source;
        v4[2] = stream->memory;
        v7 = v4 + 542;
        *(_QWORD *)(v6.value + 4352) = v7;
        *(_QWORD *)(v6.value + 4344) = v7;
        *(_QWORD *)(v6.value + 4336) = 0;
        v8 = FT_Stream_Seek(source, 0);
        if ( v8 || (v8 = FT_Stream_Read(source, &buffer, 2u)) != 0 || (v8 = 3, buffer != 31) || v10 != -99 )
        {
          p_error[0] = v8;
          ft_mem_free(memory, v6.pointer);
          return p_error[0];
        }
        *(_OWORD *)(v6.value + 208) = 0;
        *(_OWORD *)(v6.value + 192) = 0;
        *(_OWORD *)(v6.value + 176) = 0;
        *(_OWORD *)(v6.value + 160) = 0;
        *(_OWORD *)(v6.value + 144) = 0;
        *(_OWORD *)(v6.value + 128) = 0;
        *(_OWORD *)(v6.value + 112) = 0;
        *(_OWORD *)(v6.value + 96) = 0;
        *(_OWORD *)(v6.value + 80) = 0;
        *(_OWORD *)(v6.value + 64) = 0;
        *(_OWORD *)(v6.value + 48) = 0;
        *(_OWORD *)(v6.value + 32) = 0;
        *(_QWORD *)(v6.value + 224) = source;
        *(_QWORD *)(v6.value + 232) = source->memory;
        *(_OWORD *)(v6.value + 112) = 0;
        *(_DWORD *)(v6.value + 128) = 0;
        *(_QWORD *)(v6.value + 136) = v6.value + 160;
        *(_QWORD *)(v6.value + 152) = 64;
        *(_QWORD *)(v6.value + 64) = 0;
        *(_DWORD *)(v6.value + 144) = 0;
        *(_BYTE *)(v6.value + 56) = 0;
        *(_QWORD *)(v6.value + 48) = 0;
        *(_DWORD *)(v6.value + 84) = 9;
        *(_QWORD *)(v6.value + 24) = 0;
        p_error[0] = 0;
        stream->descriptor = v6;
      }
      *(_OWORD *)&stream->size = 0x7FFFFFFFu;
      stream->base = 0;
      stream->read = ft_lzw_stream_io;
      stream->close = ft_lzw_stream_close;
    }
  }
  else
  {
    p_error[0] = 40;
    return 40;
  }
  return v3;
}


// Address: 0x2801870 | Name: ft_lzw_stream_io
unsigned __int64 __fastcall ft_lzw_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  FT_StreamDesc v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r15
  FT_ULong v12; // rbp
  const void **v13; // r15
  const void *v14; // rsi
  FT_ULong v15; // rbp
  size_t v16; // rbp
  FT_ULong v17; // rax

  v5.value = (__int64)stream->descriptor;
  v6 = *(_QWORD *)(v5.value + 4336);
  v7 = v6 - offset;
  if ( v6 > offset )
  {
    if ( v7 <= *(_QWORD *)(v5.value + 4344) - (v5.value + 240) )
    {
      *(_QWORD *)(v5.value + 4344) -= v7;
      *(_QWORD *)(v5.value + 4336) = offset;
LABEL_17:
      if ( !count )
        return 0;
      goto LABEL_18;
    }
    v8 = 0;
    if ( FT_Stream_Seek(*(FT_Stream *)v5.value, 0) )
      return v8;
    *(_QWORD *)(v5.value + 64) = 0;
    *(_DWORD *)(v5.value + 144) = 0;
    *(_BYTE *)(v5.value + 56) = 0;
    *(_QWORD *)(v5.value + 48) = 0;
    *(_DWORD *)(v5.value + 84) = 9;
    *(_QWORD *)(v5.value + 24) = 0;
    *(_QWORD *)(v5.value + 4352) = v5.value + 4336;
    *(_QWORD *)(v5.value + 4344) = v5.value + 4336;
    *(_QWORD *)(v5.value + 4336) = 0;
    v6 = 0;
  }
  if ( v6 >= offset )
    goto LABEL_17;
  v9 = *(_QWORD *)(v5.value + 4344);
  v10 = *(_QWORD *)(v5.value + 4352) - v9;
  if ( v10 >= offset - v6 )
    v10 = offset - v6;
  *(_QWORD *)(v5.value + 4344) = v10 + v9;
  *(_QWORD *)(v5.value + 4336) = v10 + v6;
  v11 = offset - v6 - v10;
  if ( !v11 )
  {
LABEL_14:
    if ( !count )
      return 0;
LABEL_18:
    v13 = (const void **)(v5.value + 4344);
    v14 = *(const void **)(v5.value + 4344);
    v15 = *(_QWORD *)(v5.value + 4352);
    v8 = 0;
    do
    {
      v16 = v15 - (_QWORD)v14;
      if ( v16 >= count )
        v16 = count;
      memcpy(&buffer[v8], v14, v16);
      v8 += v16;
      *(_QWORD *)(v5.value + 4344) += v16;
      *(_QWORD *)(v5.value + 4336) += v16;
      count -= v16;
      if ( !count )
        break;
      *v13 = (const void *)(v5.value + 240);
      v17 = ft_lzwstate_io((FT_LzwState)(v5.value + 24), (FT_Byte *)(v5.value + 240), 0x1000u);
      v14 = *v13;
      v15 = (FT_ULong)*v13 + v17;
      *(_QWORD *)(v5.value + 4352) = v15;
    }
    while ( v17 );
    return v8;
  }
  v8 = 0;
  while ( 1 )
  {
    v12 = 4096;
    if ( v11 < 0x1000 )
      v12 = v11;
    if ( ft_lzwstate_io((FT_LzwState)(v5.value + 24), 0, v12) < v12 )
      return v8;
    *(_QWORD *)(v5.value + 4336) += v12;
    v11 -= v12;
    if ( !v11 )
      goto LABEL_14;
  }
}


// Address: 0x2801a70 | Name: ft_lzw_stream_close
void __fastcall ft_lzw_stream_close(FT_Stream stream)
{
  char *value; // rbx
  FT_MemoryRec_ *memory; // r15
  char *v3; // rsi
  FT_MemoryRec_ *v4; // r12

  value = (char *)stream->descriptor.value;
  if ( value )
  {
    memory = stream->memory;
    v3 = (char *)*((_QWORD *)value + 17);
    v4 = (FT_MemoryRec_ *)*((_QWORD *)value + 29);
    *((_QWORD *)value + 8) = 0;
    *((_DWORD *)value + 36) = 0;
    value[56] = 0;
    *((_QWORD *)value + 6) = 0;
    *((_DWORD *)value + 21) = 9;
    *((_QWORD *)value + 3) = 0;
    if ( v3 != value + 160 )
    {
      ft_mem_free(v4, v3);
      *((_QWORD *)value + 17) = 0;
    }
    ft_mem_free(v4, *((const void **)value + 14));
    *((_OWORD *)value + 14) = 0;
    *((_OWORD *)value + 13) = 0;
    *((_OWORD *)value + 12) = 0;
    *((_OWORD *)value + 11) = 0;
    *((_OWORD *)value + 10) = 0;
    *((_OWORD *)value + 9) = 0;
    *((_OWORD *)value + 8) = 0;
    *((_OWORD *)value + 7) = 0;
    *((_OWORD *)value + 6) = 0;
    *((_OWORD *)value + 5) = 0;
    *((_OWORD *)value + 4) = 0;
    *((_OWORD *)value + 3) = 0;
    *((_OWORD *)value + 2) = 0;
    *((_OWORD *)value + 1) = 0;
    *(_OWORD *)value = 0;
    ft_mem_free(memory, value);
    stream->descriptor.value = 0;
  }
}


