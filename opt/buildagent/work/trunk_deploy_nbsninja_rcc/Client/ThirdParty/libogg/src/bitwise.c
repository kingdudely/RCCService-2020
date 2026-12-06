// Address: 0x24e3ef0 | Name: oggpack_writeinit
void __fastcall oggpack_writeinit(oggpack_buffer *b)
{
  unsigned __int8 *v1; // rax

  *(_OWORD *)&b->endbyte = 0;
  v1 = (unsigned __int8 *)malloc(0x100u);
  b->buffer = v1;
  b->ptr = v1;
  *v1 = 0;
  b->storage = 256;
}


// Address: 0x24e3f20 | Name: oggpackB_writeinit
void __fastcall oggpackB_writeinit(oggpack_buffer *b)
{
  unsigned __int8 *v1; // rax

  *(_OWORD *)&b->endbyte = 0;
  v1 = (unsigned __int8 *)malloc(0x100u);
  b->buffer = v1;
  b->ptr = v1;
  *v1 = 0;
  b->storage = 256;
}


// Address: 0x24e3f50 | Name: oggpack_writecheck
int __fastcall oggpack_writecheck(oggpack_buffer *b)
{
  if ( b->ptr )
    return -(b->storage == 0);
  else
    return -1;
}


// Address: 0x24e3f70 | Name: oggpackB_writecheck
int __fastcall oggpackB_writecheck(oggpack_buffer *b)
{
  if ( b->ptr )
    return -(b->storage == 0);
  else
    return -1;
}


// Address: 0x24e3f90 | Name: oggpack_writetrunc
void __fastcall oggpack_writetrunc(oggpack_buffer *b, __int64 bits)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  unsigned __int8 *buffer; // rcx

  if ( b->ptr )
  {
    v2 = bits >> 3;
    v3 = bits & 7;
    buffer = b->buffer;
    b->ptr = &buffer[v2];
    b->endbit = v3;
    b->endbyte = v2;
    buffer[v2] &= LOBYTE(mask_0[v3]);
  }
}


// Address: 0x24e3fd0 | Name: oggpackB_writetrunc
void __fastcall oggpackB_writetrunc(oggpack_buffer *b, __int64 bits)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  unsigned __int8 *buffer; // rcx

  if ( b->ptr )
  {
    v2 = bits >> 3;
    v3 = bits & 7;
    buffer = b->buffer;
    b->ptr = &buffer[v2];
    b->endbit = v3;
    b->endbyte = v2;
    buffer[v2] &= LOBYTE(mask8B[v3]);
  }
}


// Address: 0x24e4010 | Name: oggpack_write
void __fastcall oggpack_write(oggpack_buffer *b, unsigned __int64 value, int bits)
{
  unsigned __int8 *buffer; // rdi
  __int64 storage; // rsi
  unsigned __int8 *ptr; // rax
  unsigned __int64 v9; // r14
  int endbit; // ecx
  int v11; // ebp
  int v12; // eax
  unsigned __int8 *v13; // rax
  __int64 v14; // rax

  if ( (unsigned int)bits > 0x20 )
  {
LABEL_2:
    buffer = b->buffer;
    if ( buffer )
      free(buffer);
    *(_OWORD *)&b->buffer = 0;
    *(_OWORD *)&b->endbyte = 0;
    b->storage = 0;
    return;
  }
  storage = b->storage;
  ptr = b->ptr;
  if ( b->endbyte >= storage - 4 )
  {
    if ( !ptr )
      return;
    if ( storage > 0x7FFFFFFFFFFFFEFFLL )
      goto LABEL_2;
    v13 = (unsigned __int8 *)realloc(b->buffer, storage + 256);
    if ( !v13 )
      goto LABEL_2;
    b->buffer = v13;
    b->storage += 256;
    ptr = &v13[b->endbyte];
    b->ptr = ptr;
  }
  v9 = mask_0[bits] & value;
  endbit = b->endbit;
  v11 = endbit + bits;
  *ptr |= v9 << endbit;
  if ( v11 >= 8 )
  {
    b->ptr[1] = v9 >> (8 - LOBYTE(b->endbit));
    if ( v11 >= 16 )
    {
      b->ptr[2] = v9 >> (16 - LOBYTE(b->endbit));
      if ( v11 >= 24 )
      {
        b->ptr[3] = v9 >> (24 - LOBYTE(b->endbit));
        if ( v11 >= 32 )
        {
          v12 = b->endbit;
          if ( v12 )
            b->ptr[4] = v9 >> (32 - (unsigned __int8)v12);
          else
            b->ptr[4] = 0;
        }
      }
    }
  }
  v14 = v11 / 8;
  b->endbyte += v14;
  b->ptr += v14;
  b->endbit = v11 & 7;
}


// Address: 0x24e4170 | Name: oggpack_writeclear
void __fastcall oggpack_writeclear(oggpack_buffer *b)
{
  unsigned __int8 *buffer; // rdi

  buffer = b->buffer;
  if ( buffer )
    free(buffer);
  *(_OWORD *)&b->buffer = 0;
  *(_OWORD *)&b->endbyte = 0;
  b->storage = 0;
}


// Address: 0x24e41a0 | Name: oggpackB_write
void __fastcall oggpackB_write(oggpack_buffer *b, unsigned __int64 value, int bits)
{
  unsigned __int8 *buffer; // rdi
  __int64 storage; // rsi
  unsigned __int8 *ptr; // rax
  unsigned __int64 v9; // r14
  int endbit; // ecx
  int v11; // ebp
  int v12; // eax
  unsigned __int8 *v13; // rax
  __int64 v14; // rax

  if ( (unsigned int)bits > 0x20 )
  {
LABEL_2:
    buffer = b->buffer;
    if ( buffer )
      free(buffer);
    *(_OWORD *)&b->buffer = 0;
    *(_OWORD *)&b->endbyte = 0;
    b->storage = 0;
    return;
  }
  storage = b->storage;
  ptr = b->ptr;
  if ( b->endbyte >= storage - 4 )
  {
    if ( !ptr )
      return;
    if ( storage > 0x7FFFFFFFFFFFFEFFLL )
      goto LABEL_2;
    v13 = (unsigned __int8 *)realloc(b->buffer, storage + 256);
    if ( !v13 )
      goto LABEL_2;
    b->buffer = v13;
    b->storage += 256;
    ptr = &v13[b->endbyte];
    b->ptr = ptr;
  }
  v9 = (mask_0[bits] & value) << (32 - (unsigned __int8)bits);
  endbit = b->endbit;
  v11 = endbit + bits;
  *ptr |= v9 >> ((unsigned __int8)endbit + 24);
  if ( v11 >= 8 )
  {
    b->ptr[1] = v9 >> ((unsigned __int8)b->endbit + 16);
    if ( v11 >= 16 )
    {
      b->ptr[2] = v9 >> ((unsigned __int8)b->endbit + 8);
      if ( v11 >= 24 )
      {
        b->ptr[3] = v9 >> LOBYTE(b->endbit);
        if ( v11 >= 32 )
        {
          v12 = b->endbit;
          if ( v12 )
            b->ptr[4] = v9 << (8 - (unsigned __int8)v12);
          else
            b->ptr[4] = 0;
        }
      }
    }
  }
  v14 = v11 / 8;
  b->endbyte += v14;
  b->ptr += v14;
  b->endbit = v11 & 7;
}


// Address: 0x24e4300 | Name: oggpack_writealign
void __fastcall oggpack_writealign(oggpack_buffer *b)
{
  int endbit; // eax

  endbit = b->endbit;
  if ( endbit > 0 )
    oggpack_write(b, 0, 8 - endbit);
}


// Address: 0x24e4320 | Name: oggpackB_writealign
void __fastcall oggpackB_writealign(oggpack_buffer *b)
{
  int endbit; // eax

  endbit = b->endbit;
  if ( endbit > 0 )
    oggpackB_write(b, 0, 8 - endbit);
}


// Address: 0x24e4340 | Name: oggpack_writecopy
void __fastcall oggpack_writecopy(oggpack_buffer *b, void *source, __int64 bits)
{
  oggpack_writecopy_helper(b, source, bits, oggpack_write, 0);
}


// Address: 0x24e4350 | Name: oggpack_writecopy_helper
void __fastcall oggpack_writecopy_helper(
        oggpack_buffer *b,
        void *source,
        __int64 bits,
        void (*w)(oggpack_buffer *, unsigned __int64, int),
        int msb)
{
  int endbit; // eax
  __int64 v11; // rsi
  __int64 storage; // rcx
  __int64 v13; // r15
  __int64 v14; // rbx
  void (*v15)(oggpack_buffer *, unsigned __int64, int); // rbp
  signed __int64 v16; // rsi
  void (*v17)(oggpack_buffer *, unsigned __int64, int); // rbx
  unsigned __int8 *v18; // rax
  unsigned __int8 *buffer; // rdi
  void (*v20)(oggpack_buffer *, unsigned __int64, int); // rbx
  unsigned __int8 *v21; // rcx
  __int64 v22; // rsi
  int v23; // [rsp+Ch] [rbp-3Ch]
  __int64 v24; // [rsp+10h] [rbp-38h]

  endbit = b->endbit;
  v11 = b->endbyte + (bits + endbit) / 8;
  storage = b->storage;
  if ( v11 < storage )
    goto LABEL_2;
  if ( b->ptr )
  {
    v16 = v11 + 256;
    if ( storage <= v16 )
    {
      b->storage = v16;
      v17 = w;
      v18 = (unsigned __int8 *)realloc(b->buffer, v16);
      if ( v18 )
      {
        w = v17;
        b->buffer = v18;
        b->ptr = &v18[b->endbyte];
        endbit = b->endbit;
LABEL_2:
        v23 = msb;
        v13 = bits / 8;
        v24 = bits % 8;
        if ( endbit )
        {
          if ( bits >= 8 )
          {
            v14 = 0;
            do
            {
              v15 = w;
              w(b, *((unsigned __int8 *)source + v14), 8);
              w = v15;
              ++v14;
            }
            while ( v13 != v14 );
          }
        }
        else
        {
          v20 = w;
          memmove(b->ptr, source, bits / 8);
          w = v20;
          v21 = &b->ptr[v13];
          b->ptr = v21;
          b->endbyte += v13;
          *v21 = 0;
        }
        if ( v24 )
        {
          if ( v23 )
            v22 = *((unsigned __int8 *)source + v13) >> (8 - v24);
          else
            v22 = *((unsigned __int8 *)source + v13);
          ((void (__fastcall *)(oggpack_buffer *, __int64))w)(b, v22);
        }
        return;
      }
    }
  }
  buffer = b->buffer;
  if ( buffer )
    free(buffer);
  *(_OWORD *)&b->buffer = 0;
  *(_OWORD *)&b->endbyte = 0;
  b->storage = 0;
}


// Address: 0x24e44e0 | Name: oggpackB_writecopy
void __fastcall oggpackB_writecopy(oggpack_buffer *b, void *source, __int64 bits)
{
  oggpack_writecopy_helper(b, source, bits, oggpackB_write, 1);
}


// Address: 0x24e4500 | Name: oggpack_reset
void __fastcall oggpack_reset(oggpack_buffer *b)
{
  unsigned __int8 *buffer; // rax

  if ( b->ptr )
  {
    buffer = b->buffer;
    b->ptr = buffer;
    *buffer = 0;
    b->endbyte = 0;
    b->endbit = 0;
  }
}


// Address: 0x24e4530 | Name: oggpackB_reset
void __fastcall oggpackB_reset(oggpack_buffer *b)
{
  unsigned __int8 *buffer; // rax

  if ( b->ptr )
  {
    buffer = b->buffer;
    b->ptr = buffer;
    *buffer = 0;
    b->endbyte = 0;
    b->endbit = 0;
  }
}


// Address: 0x24e4560 | Name: oggpackB_writeclear
void __fastcall oggpackB_writeclear(oggpack_buffer *b)
{
  unsigned __int8 *buffer; // rdi

  buffer = b->buffer;
  if ( buffer )
    free(buffer);
  *(_OWORD *)&b->buffer = 0;
  *(_OWORD *)&b->endbyte = 0;
  b->storage = 0;
}


// Address: 0x24e4590 | Name: oggpack_readinit
void __fastcall oggpack_readinit(oggpack_buffer *b, unsigned __int8 *buf, int bytes)
{
  *(_OWORD *)&b->endbyte = 0;
  b->ptr = buf;
  b->buffer = buf;
  b->storage = bytes;
}


// Address: 0x24e45b0 | Name: oggpackB_readinit
void __fastcall oggpackB_readinit(oggpack_buffer *b, unsigned __int8 *buf, int bytes)
{
  *(_OWORD *)&b->endbyte = 0;
  b->ptr = buf;
  b->buffer = buf;
  b->storage = bytes;
}


// Address: 0x24e45d0 | Name: oggpack_look
__int64 __fastcall oggpack_look(oggpack_buffer *b, int bits)
{
  __int64 result; // rax
  int endbit; // r9d
  int v4; // r8d
  __int64 storage; // rdx
  unsigned __int64 v6; // rax
  unsigned __int8 *ptr; // rdi
  int v8; // esi

  result = -1;
  if ( (unsigned int)bits <= 0x20 )
  {
    endbit = b->endbit;
    v4 = endbit + bits;
    storage = b->storage;
    if ( b->endbyte >= storage - 4 )
    {
      if ( b->endbyte > storage - ((v4 + 7) >> 3) )
        return result;
      if ( !v4 )
        return 0;
    }
    v6 = mask_0[bits];
    ptr = b->ptr;
    v8 = *ptr >> endbit;
    if ( v4 >= 9 )
    {
      v8 |= ptr[1] << (8 - endbit);
      if ( v4 >= 17 )
      {
        v8 |= ptr[2] << (16 - endbit);
        if ( v4 >= 25 )
        {
          v8 |= ptr[3] << (24 - endbit);
          if ( endbit )
          {
            if ( v4 >= 33 )
              v8 |= ptr[4] << (32 - endbit);
          }
        }
      }
    }
    return v8 & v6;
  }
  return result;
}


// Address: 0x24e46a0 | Name: oggpackB_look
__int64 __fastcall oggpackB_look(oggpack_buffer *b, int bits)
{
  unsigned int v2; // r10d
  __int64 result; // rax
  int endbit; // r8d
  int v5; // esi
  __int64 storage; // rcx
  unsigned __int8 *ptr; // rdi
  unsigned int v8; // eax

  v2 = 32 - bits;
  result = -1;
  if ( (bits | (32 - bits)) >= 0 )
  {
    endbit = b->endbit;
    v5 = endbit + bits;
    storage = b->storage;
    if ( b->endbyte >= storage - 4 )
    {
      if ( b->endbyte > storage - ((v5 + 7) >> 3) )
        return result;
      if ( !v5 )
        return 0;
    }
    ptr = b->ptr;
    v8 = *ptr << (endbit + 24);
    if ( v5 >= 9 )
    {
      v8 |= ptr[1] << (endbit + 16);
      if ( v5 >= 17 )
      {
        v8 |= ptr[2] << (endbit + 8);
        if ( v5 >= 25 )
        {
          v8 |= ptr[3] << endbit;
          if ( endbit )
          {
            if ( v5 >= 33 )
              v8 |= ptr[4] >> (8 - endbit);
          }
        }
      }
    }
    return (unsigned __int64)v8 >> (v2 >> 1) >> ((v2 + 1) >> 1);
  }
  return result;
}


// Address: 0x24e4760 | Name: oggpack_look1
__int64 __fastcall oggpack_look1(oggpack_buffer *b)
{
  __int64 result; // rax

  result = -1;
  if ( b->endbyte < b->storage )
    return ((unsigned __int64)*b->ptr >> LOBYTE(b->endbit)) & 1;
  return result;
}


// Address: 0x24e4790 | Name: oggpackB_look1
__int64 __fastcall oggpackB_look1(oggpack_buffer *b)
{
  __int64 result; // rax

  result = -1;
  if ( b->endbyte < b->storage )
    return ((unsigned __int64)*b->ptr >> (7 - LOBYTE(b->endbit))) & 1;
  return result;
}


// Address: 0x24e47c0 | Name: oggpack_adv
void __fastcall oggpack_adv(oggpack_buffer *b, int bits)
{
  int endbit; // eax
  __int64 endbyte; // r9
  __int64 storage; // r8
  int v5; // eax
  __int64 v6; // rcx

  endbit = b->endbit;
  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte <= storage - ((endbit + bits + 7) >> 3) )
  {
    v5 = bits + endbit;
    v6 = v5 / 8;
    b->ptr += v6;
    b->endbyte = v6 + endbyte;
    b->endbit = v5 & 7;
  }
  else
  {
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
  }
}


// Address: 0x24e4820 | Name: oggpackB_adv
void __fastcall oggpackB_adv(oggpack_buffer *b, int bits)
{
  int endbit; // eax
  __int64 endbyte; // r9
  __int64 storage; // r8
  int v5; // eax
  __int64 v6; // rcx

  endbit = b->endbit;
  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte <= storage - ((endbit + bits + 7) >> 3) )
  {
    v5 = bits + endbit;
    v6 = v5 / 8;
    b->ptr += v6;
    b->endbyte = v6 + endbyte;
    b->endbit = v5 & 7;
  }
  else
  {
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
  }
}


// Address: 0x24e4880 | Name: oggpack_adv1
void __fastcall oggpack_adv1(oggpack_buffer *b)
{
  int endbit; // eax

  endbit = b->endbit;
  b->endbit = endbit + 1;
  if ( endbit >= 7 )
  {
    b->endbit = 0;
    ++b->ptr;
    ++b->endbyte;
  }
}


// Address: 0x24e48a0 | Name: oggpackB_adv1
void __fastcall oggpackB_adv1(oggpack_buffer *b)
{
  int endbit; // eax

  endbit = b->endbit;
  b->endbit = endbit + 1;
  if ( endbit >= 7 )
  {
    b->endbit = 0;
    ++b->ptr;
    ++b->endbyte;
  }
}


// Address: 0x24e48c0 | Name: oggpack_read
__int64 __fastcall oggpack_read(oggpack_buffer *b, int bits)
{
  __int64 storage; // rdx
  int endbit; // r8d
  int v5; // r11d
  __int64 endbyte; // r9
  unsigned __int64 v7; // rax
  unsigned __int8 *ptr; // r10
  int v9; // esi
  __int64 v10; // rcx

  if ( (unsigned int)bits >= 0x21 )
  {
    storage = b->storage;
LABEL_3:
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
    return -1;
  }
  endbit = b->endbit;
  v5 = endbit + bits;
  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte < storage - 4 )
    goto LABEL_7;
  if ( endbyte > storage - ((v5 + 7) >> 3) )
    goto LABEL_3;
  if ( !v5 )
    return 0;
LABEL_7:
  v7 = mask_0[bits];
  ptr = b->ptr;
  v9 = *ptr >> endbit;
  if ( v5 >= 9 )
  {
    v9 |= ptr[1] << (8 - endbit);
    if ( v5 >= 17 )
    {
      v9 |= ptr[2] << (16 - endbit);
      if ( v5 >= 25 )
      {
        v9 |= ptr[3] << (24 - endbit);
        if ( endbit )
        {
          if ( v5 >= 33 )
            v9 |= ptr[4] << (32 - endbit);
        }
      }
    }
  }
  v10 = v5 / 8;
  b->ptr = &ptr[v10];
  b->endbyte = v10 + endbyte;
  b->endbit = v5 & 7;
  return v9 & v7;
}


// Address: 0x24e49d0 | Name: oggpackB_read
__int64 __fastcall oggpackB_read(oggpack_buffer *b, int bits)
{
  int v2; // ebx
  int endbit; // r11d
  int v4; // esi
  __int64 endbyte; // r9
  __int64 storage; // rdx
  unsigned __int8 *ptr; // r10
  unsigned int v8; // eax
  __int64 v10; // rcx

  v2 = 32 - bits;
  if ( (bits | (32 - bits)) < 0 )
  {
    storage = b->storage;
    goto LABEL_13;
  }
  endbit = b->endbit;
  v4 = endbit + bits;
  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte + 4 < storage )
    goto LABEL_5;
  if ( endbyte > storage - ((v4 + 7) >> 3) )
  {
LABEL_13:
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
    return -1;
  }
  if ( !v4 )
    return 0;
LABEL_5:
  ptr = b->ptr;
  v8 = *ptr << (endbit + 24);
  if ( v4 >= 9 )
  {
    v8 |= ptr[1] << (endbit + 16);
    if ( v4 >= 17 )
    {
      v8 |= ptr[2] << (endbit + 8);
      if ( v4 >= 25 )
      {
        v8 |= ptr[3] << endbit;
        if ( endbit )
        {
          if ( v4 >= 33 )
            v8 |= ptr[4] >> (8 - endbit);
        }
      }
    }
  }
  v10 = v4 / 8;
  b->ptr = &ptr[v10];
  b->endbyte = v10 + endbyte;
  b->endbit = v4 & 7;
  return v8 >> ((unsigned __int64)v2 >> 1) >> ((unsigned int)(v2 + 1) >> 1);
}


// Address: 0x24e4ae0 | Name: oggpack_read1
__int64 __fastcall oggpack_read1(oggpack_buffer *b)
{
  __int64 endbyte; // rdx
  __int64 storage; // rax
  unsigned __int8 *ptr; // r8
  int endbit; // ecx
  __int64 result; // rax

  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte >= storage )
  {
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
    return -1;
  }
  else
  {
    ptr = b->ptr;
    endbit = b->endbit;
    result = ((unsigned __int64)*ptr >> endbit) & 1;
    b->endbit = endbit + 1;
    if ( endbit >= 7 )
    {
      b->endbit = 0;
      b->ptr = ptr + 1;
      b->endbyte = endbyte + 1;
    }
  }
  return result;
}


// Address: 0x24e4b40 | Name: oggpackB_read1
__int64 __fastcall oggpackB_read1(oggpack_buffer *b)
{
  __int64 endbyte; // rdx
  __int64 storage; // rax
  unsigned __int8 *ptr; // r8
  int endbit; // esi
  __int64 result; // rax

  endbyte = b->endbyte;
  storage = b->storage;
  if ( b->endbyte >= storage )
  {
    b->ptr = 0;
    b->endbyte = storage;
    b->endbit = 1;
    return -1;
  }
  else
  {
    ptr = b->ptr;
    endbit = b->endbit;
    result = ((unsigned __int64)*ptr >> (7 - (unsigned __int8)endbit)) & 1;
    b->endbit = endbit + 1;
    if ( endbit >= 7 )
    {
      b->endbit = 0;
      b->ptr = ptr + 1;
      b->endbyte = endbyte + 1;
    }
  }
  return result;
}


// Address: 0x24e4ba0 | Name: oggpack_bytes
__int64 __fastcall oggpack_bytes(oggpack_buffer *b)
{
  return b->endbyte + ((int)(b->endbit + ((unsigned int)((b->endbit + 7) >> 31) >> 29) + 7) >> 3);
}


// Address: 0x24e4bc0 | Name: oggpack_bits
__int64 __fastcall oggpack_bits(oggpack_buffer *b)
{
  return b->endbit + 8 * b->endbyte;
}


// Address: 0x24e4bd0 | Name: oggpackB_bytes
__int64 __fastcall oggpackB_bytes(oggpack_buffer *b)
{
  return b->endbyte + ((int)(b->endbit + ((unsigned int)((b->endbit + 7) >> 31) >> 29) + 7) >> 3);
}


// Address: 0x24e4bf0 | Name: oggpackB_bits
__int64 __fastcall oggpackB_bits(oggpack_buffer *b)
{
  return b->endbit + 8 * b->endbyte;
}


// Address: 0x24e4c00 | Name: oggpack_get_buffer
unsigned __int8 *__fastcall oggpack_get_buffer(oggpack_buffer *b)
{
  return b->buffer;
}


// Address: 0x24e4c10 | Name: oggpackB_get_buffer
unsigned __int8 *__fastcall oggpackB_get_buffer(oggpack_buffer *b)
{
  return b->buffer;
}


