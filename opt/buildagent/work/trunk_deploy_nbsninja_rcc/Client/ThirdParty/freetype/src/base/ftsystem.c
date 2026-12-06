// Address: 0x27e6d20 | Name: FT_Stream_Open
FT_Error __fastcall FT_Stream_Open(FT_Stream stream, const char *filepathname)
{
  FILE *v2; // rax
  FILE *v3; // r15
  FT_Error v4; // r14d
  unsigned __int64 v5; // rax

  if ( !stream )
    return 40;
  stream->pathname.value = (__int64)filepathname;
  stream->base = 0;
  *(_OWORD *)&stream->pos = 0;
  *(_OWORD *)&stream->read = 0;
  v2 = fopen(filepathname, "rb");
  if ( !v2 )
    return 1;
  v3 = v2;
  v4 = 0;
  fseek(v2, 0, 2);
  v5 = ftell(v3);
  stream->size = v5;
  if ( v5 )
  {
    fseek(v3, 0, 0);
    stream->descriptor.value = (__int64)v3;
    stream->read = ft_ansi_stream_io;
    stream->close = ft_ansi_stream_close;
  }
  else
  {
    fclose(v3);
    return 81;
  }
  return v4;
}


// Address: 0x27e6dd0 | Name: ft_ansi_stream_io
unsigned __int64 __fastcall ft_ansi_stream_io(
        FT_Stream stream,
        unsigned __int64 offset,
        unsigned __int8 *buffer,
        unsigned __int64 count)
{
  FILE *value; // r15

  if ( !count && stream->size < offset )
    return 1;
  value = (FILE *)stream->descriptor.value;
  if ( stream->pos != offset )
    fseek((FILE *)stream->descriptor.value, offset, 0);
  return fread(buffer, 1u, count, value);
}


// Address: 0x27e6e20 | Name: ft_ansi_stream_close
void __fastcall ft_ansi_stream_close(FT_Stream stream)
{
  fclose((FILE *)stream->descriptor.value);
  stream->descriptor.value = 0;
  *(_OWORD *)&stream->base = 0;
}


// Address: 0x27e6e40 | Name: FT_New_Memory
FT_Memory __cdecl FT_New_Memory()
{
  FT_Memory result; // rax

  result = (FT_Memory)malloc(0x20u);
  if ( result )
  {
    result->user = 0;
    result->alloc = ft_alloc;
    result->realloc = ft_realloc;
    result->free = ft_free;
  }
  return result;
}


// Address: 0x27e6e80 | Name: ft_alloc
void *__fastcall ft_alloc(FT_Memory memory, __int64 size)
{
  return malloc(size);
}


// Address: 0x27e6e90 | Name: ft_realloc
void *__fastcall ft_realloc(FT_Memory memory, __int64 cur_size, __int64 new_size, void *block)
{
  return realloc(block, new_size);
}


// Address: 0x27e6ea0 | Name: ft_free
void __fastcall ft_free(FT_Memory memory, void *block)
{
  free(block);
}


// Address: 0x27e6eb0 | Name: FT_Done_Memory
// Alternative name is 'j_.free_9'
// attributes: thunk
void __fastcall FT_Done_Memory(FT_Memory memory)
{
  free(memory);
}


