// Address: 0x27d3b10 | Name: FT_Stream_OpenMemory
void __fastcall FT_Stream_OpenMemory(FT_Stream stream, const FT_Byte *base, FT_ULong size)
{
  stream->base = (unsigned __int8 *)base;
  stream->size = size;
  stream->pos = 0;
  stream->cursor = 0;
  *(_OWORD *)&stream->read = 0;
}


// Address: 0x27d3b70 | Name: FT_Stream_Close
void __fastcall FT_Stream_Close(FT_Stream stream)
{
  void (*close)(void); // rax

  if ( stream )
  {
    close = (void (*)(void))stream->close;
    if ( close )
      close();
  }
}


// Address: 0x27d4f90 | Name: FT_Stream_Seek
FT_Error __fastcall FT_Stream_Seek(FT_Stream stream, FT_ULong pos)
{
  FT_Stream_IoFunc read; // rax
  __int64 v3; // rcx
  FT_Error result; // eax

  read = stream->read;
  if ( read )
  {
    v3 = read(stream, pos, 0, 0);
    result = 85;
    if ( v3 )
      return result;
  }
  else
  {
    result = 85;
    if ( stream->size < pos )
      return result;
  }
  stream->pos = pos;
  return 0;
}


// Address: 0x27da300 | Name: FT_Stream_Read
FT_Error __fastcall FT_Stream_Read(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  unsigned __int64 size; // rbx
  unsigned __int64 pos; // r15
  FT_Error result; // eax
  bool v6; // cc
  FT_ULong v7; // rbx
  FT_Stream_IoFunc read; // rax

  size = stream->size;
  pos = stream->pos;
  result = 85;
  v6 = size <= pos;
  v7 = size - pos;
  if ( !v6 )
  {
    read = stream->read;
    if ( read )
    {
      v7 = read(stream, stream->pos, buffer, count);
    }
    else
    {
      if ( v7 > count )
        v7 = count;
      memcpy(buffer, &stream->base[pos], v7);
    }
    stream->pos = v7 + pos;
    result = 85;
    if ( v7 >= count )
      return 0;
  }
  return result;
}


// Address: 0x27da380 | Name: FT_Stream_Skip
FT_Error __fastcall FT_Stream_Skip(FT_Stream stream, FT_Long distance)
{
  FT_Error v2; // r14d
  unsigned __int64 v3; // rbx
  FT_Stream_IoFunc read; // rax

  v2 = 85;
  if ( distance >= 0 )
  {
    v3 = stream->pos + distance;
    read = stream->read;
    if ( !read )
    {
      if ( stream->size < v3 )
        return v2;
      goto LABEL_4;
    }
    if ( !(__int64)read(stream, stream->pos + distance, 0, 0) )
    {
LABEL_4:
      stream->pos = v3;
      return 0;
    }
  }
  return v2;
}


// Address: 0x27da3d0 | Name: FT_Stream_ReadUShort
FT_UShort __fastcall FT_Stream_ReadUShort(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  unsigned __int8 *v5; // r15
  FT_UShort result; // ax
  _BYTE v7[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  *error = 0;
  pos = stream->pos;
  if ( pos + 1 >= stream->size )
    goto LABEL_5;
  read = stream->read;
  if ( read )
  {
    v5 = v7;
    if ( read(stream, pos, v7, 2u) == 2 )
    {
      pos = stream->pos;
      goto LABEL_7;
    }
LABEL_5:
    *error = 85;
    return 0;
  }
  v5 = &stream->base[pos];
  if ( !v5 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = __ROL2__(*(_WORD *)v5, 8);
LABEL_9:
  stream->pos = pos + 2;
  return result;
}


// Address: 0x27daa60 | Name: FT_Stream_ReadULong
FT_ULong __fastcall FT_Stream_ReadULong(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  unsigned __int8 *v5; // r14
  FT_ULong result; // rax
  _BYTE v7[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  *error = 0;
  pos = stream->pos;
  if ( pos + 3 >= stream->size )
    goto LABEL_5;
  read = stream->read;
  if ( read )
  {
    v5 = v7;
    if ( read(stream, pos, v7, 4u) == 4 )
    {
      pos = stream->pos;
      goto LABEL_7;
    }
LABEL_5:
    *error = 85;
    return 0;
  }
  v5 = &stream->base[pos];
  if ( !v5 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = ((unsigned __int64)*v5 << 24) | ((unsigned __int64)v5[1] << 16) | ((unsigned __int64)v5[2] << 8) | v5[3];
LABEL_9:
  stream->pos = pos + 4;
  return result;
}


// Address: 0x27dae20 | Name: FT_Stream_Pos
FT_ULong __fastcall FT_Stream_Pos(FT_Stream stream)
{
  return stream->pos;
}


// Address: 0x27dae30 | Name: FT_Stream_ReadAt
FT_Error __fastcall FT_Stream_ReadAt(FT_Stream stream, FT_ULong pos, FT_Byte *buffer, FT_ULong count)
{
  FT_ULong size; // rbx
  FT_Error result; // eax
  bool v6; // cc
  FT_ULong v7; // rbx
  FT_Stream_IoFunc read; // rax

  size = stream->size;
  result = 85;
  v6 = size <= pos;
  v7 = size - pos;
  if ( !v6 )
  {
    read = stream->read;
    if ( read )
    {
      v7 = read(stream, pos, buffer, count);
    }
    else
    {
      if ( v7 > count )
        v7 = count;
      memcpy(buffer, &stream->base[pos], v7);
    }
    stream->pos = v7 + pos;
    result = 85;
    if ( v7 >= count )
      return 0;
  }
  return result;
}


// Address: 0x27daea0 | Name: FT_Stream_TryRead
FT_ULong __fastcall FT_Stream_TryRead(FT_Stream stream, FT_Byte *buffer, FT_ULong count)
{
  unsigned __int64 size; // rbx
  unsigned __int64 pos; // rsi
  bool v7; // cc
  FT_ULong v8; // rbx
  FT_Stream_IoFunc read; // rax

  size = stream->size;
  pos = stream->pos;
  v7 = size <= pos;
  v8 = size - pos;
  if ( v7 )
    return 0;
  read = stream->read;
  if ( read )
  {
    v8 = read(stream, pos, buffer, count);
  }
  else
  {
    if ( v8 > count )
      v8 = count;
    memcpy(buffer, &stream->base[pos], v8);
  }
  stream->pos += v8;
  return v8;
}


// Address: 0x27daf00 | Name: FT_Stream_ExtractFrame
FT_Error __fastcall FT_Stream_ExtractFrame(FT_Stream stream, FT_ULong count, FT_Byte **pbytes)
{
  FT_Error result; // eax

  result = FT_Stream_EnterFrame(stream, count);
  if ( !result )
  {
    *pbytes = stream->cursor;
    *(_OWORD *)&stream->cursor = 0;
  }
  return result;
}


// Address: 0x27daf30 | Name: FT_Stream_EnterFrame
FT_Error __fastcall FT_Stream_EnterFrame(FT_Stream stream, FT_ULong count)
{
  FT_Stream_IoFunc read; // r8
  FT_Error result; // eax
  FT_Memory memory; // r15
  unsigned __int8 *v6; // rax
  unsigned __int64 size; // rdx
  unsigned __int64 pos; // rcx
  bool v9; // cc
  FT_ULong v10; // rdx
  unsigned __int8 *v11; // rax
  FT_ULong v12; // r12
  unsigned __int8 *base; // rsi

  read = stream->read;
  if ( read )
  {
    result = 85;
    if ( stream->size < count )
      return result;
    memory = stream->memory;
    if ( (__int64)count <= 0 )
    {
      result = 6;
      if ( !count )
      {
        v6 = 0;
        goto LABEL_11;
      }
    }
    else
    {
      v6 = (unsigned __int8 *)memory->alloc(stream->memory, count);
      if ( v6 )
      {
        read = stream->read;
LABEL_11:
        stream->base = v6;
        v12 = read(stream, stream->pos, v6, count);
        result = 0;
        base = stream->base;
        if ( v12 < count )
        {
          if ( base )
            ((void (__fastcall *)(FT_Memory))memory->free)(memory);
          stream->base = 0;
          result = 85;
          base = 0;
        }
        stream->cursor = base;
        stream->limit = &base[count];
        stream->pos += v12;
        return result;
      }
      result = 64;
    }
    stream->base = 0;
    return result;
  }
  size = stream->size;
  pos = stream->pos;
  result = 85;
  v9 = size <= pos;
  v10 = size - pos;
  if ( !v9 && v10 >= count )
  {
    v11 = &stream->base[pos];
    stream->cursor = v11;
    stream->limit = &v11[count];
    stream->pos = count + pos;
    return 0;
  }
  return result;
}


// Address: 0x27db020 | Name: FT_Stream_ReleaseFrame
void __fastcall FT_Stream_ReleaseFrame(FT_Stream stream, FT_Byte **pbytes)
{
  if ( stream && stream->read )
  {
    if ( *pbytes )
      ((void (*)(void))stream->memory->free)();
    *pbytes = 0;
  }
  *pbytes = 0;
}


// Address: 0x27db080 | Name: FT_Stream_ExitFrame
void __fastcall FT_Stream_ExitFrame(FT_Stream stream)
{
  if ( stream->read )
  {
    if ( stream->base )
      ((void (*)(void))stream->memory->free)();
    stream->base = 0;
  }
  *(_OWORD *)&stream->cursor = 0;
}


// Address: 0x27db0b0 | Name: FT_Stream_GetChar
FT_Char __fastcall FT_Stream_GetChar(FT_Stream stream)
{
  unsigned __int8 *cursor; // rax

  cursor = stream->cursor;
  if ( cursor >= stream->limit )
    return 0;
  stream->cursor = cursor + 1;
  return *cursor;
}


// Address: 0x27db0d0 | Name: FT_Stream_GetUShort
FT_UShort __fastcall FT_Stream_GetUShort(FT_Stream stream)
{
  unsigned __int8 *cursor; // rcx
  __int16 v2; // ax
  FT_UShort result; // ax

  cursor = stream->cursor;
  if ( cursor + 1 >= stream->limit )
  {
    result = 0;
  }
  else
  {
    v2 = *(_WORD *)cursor;
    cursor += 2;
    result = __ROL2__(v2, 8);
  }
  stream->cursor = cursor;
  return result;
}


// Address: 0x27db100 | Name: FT_Stream_GetUShortLE
FT_UShort __fastcall FT_Stream_GetUShortLE(FT_Stream stream)
{
  unsigned __int8 *cursor; // rcx
  FT_UShort result; // ax

  cursor = stream->cursor;
  if ( cursor + 1 >= stream->limit )
  {
    result = 0;
  }
  else
  {
    result = *(_WORD *)cursor;
    cursor += 2;
  }
  stream->cursor = cursor;
  return result;
}


// Address: 0x27db130 | Name: FT_Stream_GetUOffset
FT_ULong __fastcall FT_Stream_GetUOffset(FT_Stream stream)
{
  unsigned __int8 *cursor; // rcx
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  FT_ULong result; // rax

  cursor = stream->cursor;
  if ( cursor + 2 >= stream->limit )
  {
    result = 0;
  }
  else
  {
    v2 = ((unsigned __int64)*cursor << 16) | ((unsigned __int64)cursor[1] << 8);
    v3 = cursor[2];
    cursor += 3;
    result = v2 | v3;
  }
  stream->cursor = cursor;
  return result;
}


// Address: 0x27db170 | Name: FT_Stream_GetULong
FT_ULong __fastcall FT_Stream_GetULong(FT_Stream stream)
{
  unsigned __int8 *cursor; // rcx
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  FT_ULong result; // rax

  cursor = stream->cursor;
  if ( cursor + 3 >= stream->limit )
  {
    result = 0;
  }
  else
  {
    v2 = ((unsigned __int64)*cursor << 24) | ((unsigned __int64)cursor[1] << 16) | ((unsigned __int64)cursor[2] << 8);
    v3 = cursor[3];
    cursor += 4;
    result = v2 | v3;
  }
  stream->cursor = cursor;
  return result;
}


// Address: 0x27db1c0 | Name: FT_Stream_GetULongLE
FT_ULong __fastcall FT_Stream_GetULongLE(FT_Stream stream)
{
  unsigned __int8 *cursor; // rcx
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  FT_ULong result; // rax

  cursor = stream->cursor;
  if ( cursor + 3 >= stream->limit )
  {
    result = 0;
  }
  else
  {
    v2 = ((unsigned __int64)cursor[3] << 24) | ((unsigned __int64)cursor[2] << 16) | ((unsigned __int64)cursor[1] << 8);
    v3 = *cursor;
    cursor += 4;
    result = v2 | v3;
  }
  stream->cursor = cursor;
  return result;
}


// Address: 0x27db210 | Name: FT_Stream_ReadChar
FT_Char __fastcall FT_Stream_ReadChar(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  FT_Char result; // al
  FT_Char v6[17]; // [rsp+1h] [rbp-11h] BYREF

  v6[0] = 0;
  *error = 0;
  pos = stream->pos;
  read = stream->read;
  if ( read )
  {
    if ( read(stream, pos, (unsigned __int8 *)v6, 1u) == 1 )
    {
      pos = stream->pos;
      result = v6[0];
LABEL_6:
      stream->pos = pos + 1;
      return result;
    }
  }
  else if ( pos < stream->size )
  {
    result = stream->base[pos];
    v6[0] = result;
    goto LABEL_6;
  }
  *error = 85;
  return 0;
}


// Address: 0x27db280 | Name: FT_Stream_ReadUShortLE
FT_UShort __fastcall FT_Stream_ReadUShortLE(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  FT_UShort *v5; // r15
  FT_UShort result; // ax
  _BYTE v7[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  *error = 0;
  pos = stream->pos;
  if ( pos + 1 >= stream->size )
    goto LABEL_5;
  read = stream->read;
  if ( read )
  {
    v5 = (FT_UShort *)v7;
    if ( read(stream, pos, v7, 2u) == 2 )
    {
      pos = stream->pos;
      goto LABEL_7;
    }
LABEL_5:
    *error = 85;
    return 0;
  }
  v5 = (FT_UShort *)&stream->base[pos];
  if ( !v5 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = *v5;
LABEL_9:
  stream->pos = pos + 2;
  return result;
}


// Address: 0x27db300 | Name: FT_Stream_ReadUOffset
FT_ULong __fastcall FT_Stream_ReadUOffset(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  unsigned __int8 *v5; // r14
  FT_ULong result; // rax
  _BYTE v7[27]; // [rsp+Dh] [rbp-1Bh] BYREF

  *error = 0;
  pos = stream->pos;
  if ( pos + 2 >= stream->size )
    goto LABEL_5;
  read = stream->read;
  if ( read )
  {
    v5 = v7;
    if ( read(stream, pos, v7, 3u) == 3 )
    {
      pos = stream->pos;
      goto LABEL_7;
    }
LABEL_5:
    *error = 85;
    return 0;
  }
  v5 = &stream->base[pos];
  if ( !v5 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = ((unsigned __int64)*v5 << 16) | ((unsigned __int64)v5[1] << 8) | v5[2];
LABEL_9:
  stream->pos = pos + 3;
  return result;
}


// Address: 0x27db390 | Name: FT_Stream_ReadULongLE
FT_ULong __fastcall FT_Stream_ReadULongLE(FT_Stream stream, FT_Error *error)
{
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc read; // rax
  unsigned __int8 *v5; // r14
  FT_ULong result; // rax
  _BYTE v7[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  *error = 0;
  pos = stream->pos;
  if ( pos + 3 >= stream->size )
    goto LABEL_5;
  read = stream->read;
  if ( read )
  {
    v5 = v7;
    if ( read(stream, pos, v7, 4u) == 4 )
    {
      pos = stream->pos;
      goto LABEL_7;
    }
LABEL_5:
    *error = 85;
    return 0;
  }
  v5 = &stream->base[pos];
  if ( !v5 )
  {
    result = 0;
    goto LABEL_9;
  }
LABEL_7:
  result = ((unsigned __int64)v5[3] << 24) | ((unsigned __int64)v5[2] << 16) | ((unsigned __int64)v5[1] << 8) | *v5;
LABEL_9:
  stream->pos = pos + 4;
  return result;
}


// Address: 0x27db430 | Name: FT_Stream_ReadFields
FT_Error __fastcall FT_Stream_ReadFields(FT_Stream stream, const FT_Frame_Field *fields, void *structure)
{
  unsigned __int8 **p_cursor; // r12
  unsigned __int8 *cursor; // rsi
  FT_UShort *p_offset; // rbx
  char v9; // al
  unsigned __int64 v10; // rdx
  char v11; // cl
  unsigned __int8 *v12; // rbp
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rax
  char v20; // cl
  size_t v21; // rdx
  FT_Error v22; // eax
  FT_Error v23; // ebp
  char v25; // [rsp+0h] [rbp-34h]

  if ( !fields )
    return 6;
  if ( !stream )
    return 40;
  p_cursor = &stream->cursor;
  cursor = stream->cursor;
  p_offset = &fields->offset;
  v25 = 0;
  while ( 2 )
  {
    v9 = *((_BYTE *)p_offset - 2);
    switch ( v9 )
    {
      case 4:
        v22 = FT_Stream_EnterFrame(stream, *p_offset);
        if ( !v22 )
        {
          v12 = *p_cursor;
          v25 = 1;
          goto LABEL_4;
        }
        v23 = v22;
        if ( v25 )
          goto LABEL_34;
        return v23;
      case 8:
      case 9:
        v10 = *cursor;
        v11 = 24;
        v12 = cursor + 1;
        if ( (v9 & 1) != 0 )
          goto LABEL_19;
        goto LABEL_20;
      case 12:
      case 13:
        v12 = cursor + 2;
        v13 = (unsigned __int64)*cursor << 8;
        v14 = cursor[1];
        goto LABEL_10;
      case 14:
      case 15:
        v12 = cursor + 2;
        v13 = (unsigned __int64)cursor[1] << 8;
        v14 = *cursor;
LABEL_10:
        v10 = v13 | v14;
        v11 = 16;
        if ( (v9 & 1) == 0 )
          goto LABEL_20;
        goto LABEL_19;
      case 16:
      case 17:
        v12 = cursor + 4;
        v15 = ((unsigned __int64)*cursor << 24)
            | ((unsigned __int64)cursor[1] << 16)
            | ((unsigned __int64)cursor[2] << 8);
        v16 = cursor[3];
        goto LABEL_14;
      case 18:
      case 19:
        v12 = cursor + 4;
        v15 = ((unsigned __int64)cursor[3] << 24)
            | ((unsigned __int64)cursor[2] << 16)
            | ((unsigned __int64)cursor[1] << 8);
        v16 = *cursor;
LABEL_14:
        v10 = v15 | v16;
        v11 = 0;
        if ( (v9 & 1) == 0 )
          goto LABEL_20;
        goto LABEL_19;
      case 20:
      case 21:
        v12 = cursor + 3;
        v17 = ((unsigned __int64)*cursor << 16) | ((unsigned __int64)cursor[1] << 8);
        v18 = cursor[2];
        goto LABEL_18;
      case 22:
      case 23:
        v17 = ((unsigned __int64)cursor[2] << 16) | ((unsigned __int64)cursor[1] << 8);
        v18 = *cursor;
        v12 = cursor + 3;
LABEL_18:
        v10 = v17 | v18;
        v11 = 8;
        if ( (v9 & 1) != 0 )
LABEL_19:
          v10 = (int)((_DWORD)v10 << v11) >> v11;
LABEL_20:
        v19 = *p_offset;
        v20 = *((_BYTE *)p_offset - 1);
        switch ( v20 )
        {
          case 4:
            *(_DWORD *)((char *)structure + v19) = v10;
            break;
          case 2:
            *(_WORD *)((char *)structure + v19) = v10;
            break;
          case 1:
            *((_BYTE *)structure + v19) = v10;
            break;
          default:
            *(_QWORD *)((char *)structure + v19) = v10;
            break;
        }
        goto LABEL_4;
      case 24:
      case 25:
        v21 = *((unsigned __int8 *)p_offset - 1);
        v12 = &cursor[v21];
        if ( &cursor[v21] <= stream->limit )
        {
          if ( v9 == 24 )
            memcpy((char *)structure + *p_offset, cursor, v21);
LABEL_4:
          p_offset += 2;
          cursor = v12;
          continue;
        }
        v23 = 85;
        if ( v25 )
        {
LABEL_34:
          if ( stream->read )
          {
            if ( stream->base )
              ((void (__fastcall *)(FT_Memory))stream->memory->free)(stream->memory);
            stream->base = 0;
          }
          *(_OWORD *)p_cursor = 0;
        }
        return v23;
      default:
        *p_cursor = cursor;
        v23 = 0;
        if ( v25 )
          goto LABEL_34;
        return v23;
    }
  }
}


