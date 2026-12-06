// Address: 0x24e1410 | Name: vorbis_staticbook_pack
int __fastcall vorbis_staticbook_pack(const static_codebook *c, oggpack_buffer *opb)
{
  __int64 entries; // rsi
  char *v5; // rdx
  char v6; // al
  __int64 j; // rcx
  char v8; // bl
  __int64 i; // r13
  __int64 v10; // rdi
  __int64 v11; // rax
  char *lengthlist; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbp
  unsigned __int64 v15; // r12
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  unsigned __int64 v19; // r13
  int v20; // eax
  __int64 k; // rbx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbx
  unsigned __int64 v25; // rsi
  int v26; // edx
  int maptype; // ecx
  int result; // eax
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbp
  signed __int64 v33; // rsi

  oggpack_write(opb, 0x564342u, 24);
  oggpack_write(opb, c->dim, 16);
  oggpack_write(opb, c->entries, 24);
  entries = c->entries;
  if ( entries < 2 )
  {
    if ( entries == 1 )
    {
LABEL_7:
      i = 1;
      oggpack_write(opb, 1u, 1);
      oggpack_write(opb, *c->lengthlist - 1LL, 5);
      v10 = c->entries;
      v11 = 0;
      if ( v10 >= 2 )
      {
        for ( i = 1; i < v10; ++i )
        {
          lengthlist = c->lengthlist;
          v13 = lengthlist[i];
          v14 = lengthlist[i - 1];
          if ( (char)v13 > (char)v14 )
          {
            v15 = i - v11;
            v16 = ov_ilog(v10 - v11);
            oggpack_write(opb, v15, v16);
            v10 = c->entries;
            if ( v14 + 1 != v13 )
            {
              v17 = v13 - 1 - v14;
              do
              {
                v18 = ov_ilog(v10 - i);
                oggpack_write(opb, 0, v18);
                v10 = c->entries;
                --v17;
              }
              while ( v17 );
            }
            v11 = i;
          }
        }
      }
      v19 = i - v11;
      v20 = ov_ilog(v10 - v11);
      oggpack_write(opb, v19, v20);
      goto LABEL_32;
    }
  }
  else
  {
    v5 = c->lengthlist;
    v6 = *v5;
    for ( j = 1; j < entries; ++j )
    {
      if ( !v6 )
        break;
      v8 = v5[j];
      if ( v8 < v6 )
        break;
      v6 = v8;
    }
    if ( j == entries )
      goto LABEL_7;
  }
  k = 0;
  oggpack_write(opb, 0, 1);
  v22 = c->entries;
  if ( v22 > 0 )
  {
    for ( k = 0; k < v22; ++k )
    {
      if ( !c->lengthlist[k] )
        break;
    }
  }
  if ( k == v22 )
  {
    oggpack_write(opb, 0, 1);
    if ( c->entries > 0 )
    {
      v23 = 0;
      do
        oggpack_write(opb, c->lengthlist[v23++] - 1LL, 5);
      while ( v23 < c->entries );
    }
  }
  else
  {
    oggpack_write(opb, 1u, 1);
    if ( c->entries > 0 )
    {
      v24 = 0;
      do
      {
        if ( c->lengthlist[v24] )
        {
          oggpack_write(opb, 1u, 1);
          v25 = c->lengthlist[v24] - 1LL;
          v26 = 5;
        }
        else
        {
          v25 = 0;
          v26 = 1;
        }
        oggpack_write(opb, v25, v26);
        ++v24;
      }
      while ( v24 < c->entries );
    }
  }
LABEL_32:
  oggpack_write(opb, c->maptype, 4);
  maptype = c->maptype;
  result = -1;
  if ( (unsigned int)(maptype - 1) < 2 )
  {
    if ( !c->quantlist )
      return result;
    oggpack_write(opb, c->q_min, 32);
    oggpack_write(opb, c->q_delta, 32);
    oggpack_write(opb, c->q_quant - 1LL, 4);
    oggpack_write(opb, c->q_sequencep, 1);
    v29 = c->maptype;
    if ( v29 == 2 )
    {
      v30 = c->entries * c->dim;
LABEL_40:
      if ( v30 << 32 > 0 )
      {
        v31 = (int)v30;
        v32 = 0;
        do
        {
          v33 = -c->quantlist[v32];
          if ( v33 < 1 )
            v33 = c->quantlist[v32];
          oggpack_write(opb, v33, c->q_quant);
          ++v32;
        }
        while ( v32 < v31 );
      }
      return 0;
    }
    if ( v29 == 1 )
    {
      v30 = book_maptype1_quantvals(c);
      goto LABEL_40;
    }
    return 0;
  }
  if ( !maptype )
    return 0;
  return result;
}


// Address: 0x24e1770 | Name: vorbis_staticbook_unpack
static_codebook *__fastcall vorbis_staticbook_unpack(oggpack_buffer *opb)
{
  static_codebook *v1; // r15
  __int64 v2; // rax
  int v3; // ebx
  int v4; // eax
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 storage; // r12
  signed __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rbx
  signed __int64 entries; // r12
  __int64 v15; // r13
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  int maptype; // eax
  int v27; // r12d
  __int64 v28; // r13
  __int64 v29; // rbx
  __int64 *quantlist; // rax
  __int64 i; // rbx
  __int64 v32; // rcx

  v1 = (static_codebook *)calloc(1u, 0x48u);
  v1->allocedp = 1;
  if ( oggpack_read(opb, 24) != 5653314 )
    goto LABEL_52;
  v1->dim = oggpack_read(opb, 16);
  v2 = oggpack_read(opb, 24);
  v1->entries = v2;
  if ( v2 == -1 )
    goto LABEL_52;
  v3 = ov_ilog(v1->dim);
  if ( v3 + ov_ilog(v1->entries) > 24 )
    goto LABEL_52;
  v4 = oggpack_read(opb, 1);
  if ( v4 == 1 )
  {
    v12 = oggpack_read(opb, 5);
    v13 = v12 + 1;
    if ( v12 == -1 )
      goto LABEL_52;
    entries = v1->entries;
    v1->lengthlist = (char *)malloc(entries);
    if ( entries > 0 )
    {
      v15 = 0;
      do
      {
        v16 = ov_ilog(entries - v15);
        v17 = oggpack_read(opb, v16);
        if ( v13 > 32 )
          goto LABEL_52;
        if ( v17 == -1 )
          goto LABEL_52;
        entries = v1->entries;
        if ( v17 > entries - v15 )
          goto LABEL_52;
        if ( v17 > 0 )
        {
          if ( (v17 - 1) >> ((unsigned __int8)v13 - 1) > 1 )
            goto LABEL_52;
          v18 = v17 & 3;
          v19 = v15;
          if ( (unsigned __int64)(v17 - 1) >= 3 )
          {
            v20 = v18 - v17;
            v19 = v15;
            do
            {
              v1->lengthlist[v19] = v13;
              v1->lengthlist[v19 + 1] = v13;
              v1->lengthlist[v19 + 2] = v13;
              v1->lengthlist[v19 + 3] = v13;
              v19 += 4;
              v20 += 4;
            }
            while ( v20 );
          }
          if ( (v17 & 3) != 0 )
          {
            v21 = -v18;
            do
            {
              v1->lengthlist[v19++] = v13;
              ++v21;
            }
            while ( v21 );
          }
          v15 += v17;
          entries = v1->entries;
        }
        ++v13;
      }
      while ( entries > v15 );
    }
  }
  else
  {
    if ( v4 )
      goto LABEL_52;
    v5 = oggpack_read(opb, 1);
    v6 = (v1->entries * (4LL * (v5 == 0) + 1) + 7) >> 3;
    storage = opb->storage;
    if ( v6 > storage - oggpack_bytes(opb) )
      goto LABEL_52;
    v8 = v1->entries;
    v1->lengthlist = (char *)malloc(v8);
    if ( v5 )
    {
      if ( v8 > 0 )
      {
        v9 = 0;
        do
        {
          if ( oggpack_read(opb, 1) )
          {
            v10 = oggpack_read(opb, 5);
            if ( v10 == -1 )
              goto LABEL_52;
            v11 = v10 + 1;
          }
          else
          {
            v11 = 0;
          }
          v1->lengthlist[v9++] = v11;
        }
        while ( v9 < v1->entries );
      }
    }
    else if ( v8 > 0 )
    {
      v22 = 0;
      do
      {
        v23 = oggpack_read(opb, 5);
        if ( v23 == -1 )
          goto LABEL_52;
        v1->lengthlist[v22++] = v23 + 1;
      }
      while ( v22 < v1->entries );
    }
  }
  v24 = oggpack_read(opb, 4);
  v1->maptype = v24;
  if ( (unsigned int)(v24 - 1) >= 2 )
  {
    if ( !v24 )
      return v1;
    goto LABEL_52;
  }
  v1->q_min = oggpack_read(opb, 32);
  v1->q_delta = oggpack_read(opb, 32);
  v1->q_quant = oggpack_read(opb, 4) + 1;
  v25 = oggpack_read(opb, 1);
  v1->q_sequencep = v25;
  if ( v25 == -1 )
    goto LABEL_52;
  maptype = v1->maptype;
  if ( maptype == 2 )
  {
    v27 = LODWORD(v1->entries) * LODWORD(v1->dim);
  }
  else
  {
    v27 = 0;
    if ( maptype == 1 && v1->dim )
      v27 = book_maptype1_quantvals(v1);
  }
  v28 = (v27 * v1->q_quant + 7) >> 3;
  v29 = opb->storage;
  if ( v29 - oggpack_bytes(opb) < v28 )
    goto LABEL_52;
  quantlist = (__int64 *)malloc(8LL * v27);
  v1->quantlist = quantlist;
  if ( v27 > 0 )
  {
    for ( i = 0; i != v27; quantlist[i++] = v32 )
    {
      v32 = oggpack_read(opb, v1->q_quant);
      quantlist = v1->quantlist;
    }
  }
  if ( v27 && quantlist[v27 - 1] == -1 )
  {
LABEL_52:
    vorbis_staticbook_destroy(v1);
    return 0;
  }
  return v1;
}


// Address: 0x24e1b30 | Name: vorbis_book_encode
int __fastcall vorbis_book_encode(codebook *book, int a, oggpack_buffer *b)
{
  int result; // eax
  const static_codebook *c; // rcx

  result = 0;
  if ( a >= 0 )
  {
    c = book->c;
    if ( c->entries > a )
    {
      oggpack_write(b, book->codelist[a], c->lengthlist[a]);
      return book->c->lengthlist[a];
    }
  }
  return result;
}


// Address: 0x24e1b80 | Name: vorbis_book_decode
__int64 __fastcall vorbis_book_decode(codebook *book, oggpack_buffer *b)
{
  __int64 v2; // r14
  __int64 v3; // rax

  v2 = -1;
  if ( book->used_entries > 0 )
  {
    v3 = decode_packed_entry_number(book, b);
    if ( v3 >= 0 )
      return book->dec_index[v3];
  }
  return v2;
}


// Address: 0x24e1bc0 | Name: decode_packed_entry_number
__int64 __fastcall decode_packed_entry_number(codebook *book, oggpack_buffer *b)
{
  int dec_maxlength; // ebx
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r12
  __int64 used_entries; // r13
  __int64 v8; // rax
  int v9; // ebp
  unsigned __int64 v11; // rcx
  unsigned __int32 v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  int v18; // esi

  dec_maxlength = book->dec_maxlength;
  v4 = oggpack_look(b, book->dec_firsttablen);
  if ( v4 < 0 )
  {
    used_entries = book->used_entries;
    v6 = 0;
LABEL_6:
    v8 = oggpack_look(b, dec_maxlength);
    if ( v8 >= 0 || dec_maxlength < 2 )
    {
      v9 = dec_maxlength;
      if ( v8 < 0 )
        return -1;
    }
    else
    {
      do
      {
        v9 = dec_maxlength - 1;
        v8 = oggpack_look(b, dec_maxlength - 1);
        if ( v8 >= 0 )
          break;
      }
      while ( dec_maxlength-- > 2 );
      if ( v8 < 0 )
        return -1;
    }
    v11 = used_entries - v6;
    if ( used_entries - v6 >= 2 )
    {
      v12 = _byteswap_ulong(v8);
      v13 = (v12 >> 4) & 0xF0F0F0F | (16 * v12) & 0xF0F0F0F0;
      v14 = ((v13 >> 2) & 0x33333333) + 4 * (v13 & 0x33333333);
      v15 = ((v14 >> 1) & 0x55555555) + 2 * (v14 & 0x55555555);
      do
      {
        v16 = v11 >> 1;
        if ( book->codelist[v16 + v6] > v15 )
        {
          v17 = 0;
        }
        else
        {
          v17 = v16;
          v16 = 0;
        }
        used_entries -= v16;
        v6 += v17;
        v11 = used_entries - v6;
      }
      while ( used_entries - v6 > 1 );
    }
    v18 = book->dec_codelengths[v6];
    if ( v9 >= v18 )
    {
      oggpack_adv(b, v18);
      return v6;
    }
    oggpack_adv(b, v9);
    return -1;
  }
  v5 = book->dec_firsttable[v4];
  if ( (int)v5 < 0 )
  {
    v6 = ((unsigned int)v5 >> 15) & 0x7FFF;
    used_entries = book->used_entries - (v5 & 0x7FFF);
    goto LABEL_6;
  }
  oggpack_adv(b, book->dec_codelengths[v5 - 1]);
  return v5 - 1;
}


// Address: 0x24e1d40 | Name: vorbis_book_decodevs_add
__int64 __fastcall vorbis_book_decodevs_add(codebook *book, float *a, oggpack_buffer *b, int n)
{
  __int64 dim; // r8
  char *v7; // r15
  __int64 v8; // r12
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 result; // rax
  __int64 v14; // rsi
  int v15; // edi
  __int64 v16; // rcx
  int v17; // edx
  oggpack_buffer *ba; // [rsp+0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+8h] [rbp-48h]
  __int64 v20; // [rsp+10h] [rbp-40h]
  __int64 step; // [rsp+18h] [rbp-38h]
  unsigned __int64 v22; // [rsp+20h] [rbp-30h]

  ba = b;
  v22 = __readfsqword(0x28u);
  if ( book->used_entries <= 0 )
    return 0;
  dim = book->dim;
  step = n / book->dim;
  v7 = (char *)&ba - ((8LL * (int)step + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v20 = (int)step;
  if ( (int)step <= 0 )
  {
LABEL_6:
    if ( dim > 0 )
    {
      v10 = step;
      v11 = (int)step;
      v12 = 4 * v20;
      result = 0;
      v14 = 0;
      v15 = 0;
      do
      {
        if ( v10 > 0 && v15 < n )
        {
          v16 = 1;
          do
          {
            a[v16 - 1] = *(float *)(*(_QWORD *)&v7[8 * v16 - 8] + 4 * v14) + a[v16 - 1];
            if ( v16 >= v11 )
              break;
            v17 = v15 + v16++;
          }
          while ( v17 < n );
        }
        ++v14;
        v15 += v11;
        a = (float *)((char *)a + v12);
      }
      while ( dim > v14 );
      return result;
    }
    return 0;
  }
  v19 = (int)step;
  v8 = 0;
  while ( 1 )
  {
    v9 = decode_packed_entry_number(book, ba);
    if ( v9 == -1 )
      return -1;
    dim = book->dim;
    *(_QWORD *)&v7[8 * v8++] = &book->valuelist[book->dim * v9];
    if ( v8 >= v19 )
      goto LABEL_6;
  }
}


// Address: 0x24e1e80 | Name: vorbis_book_decodev_add
__int64 __fastcall vorbis_book_decodev_add(codebook *book, float *a, oggpack_buffer *b, int n)
{
  __int64 result; // rax
  int v8; // r14d
  int v9; // eax
  oggpack_buffer *v10; // r8
  __int64 dim; // rcx
  float *v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v15; // rbp

  result = 0;
  if ( book->used_entries > 0 && n > 0 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = decode_packed_entry_number(book, b);
      if ( v9 == -1 )
        return -1;
      if ( v8 < n )
      {
        v10 = b;
        dim = book->dim;
        v12 = &book->valuelist[book->dim * v9];
        v13 = 0;
        while ( dim > v13 )
        {
          v14 = v13 + 1;
          a[v8 + v13] = v12[v13] + a[v8 + v13];
          v15 = v8 + v13++ + 1;
          if ( v15 >= n )
          {
            v8 += v14;
            goto LABEL_11;
          }
        }
        v8 += v13;
LABEL_11:
        b = v10;
      }
      if ( v8 >= n )
        return 0;
    }
  }
  return result;
}


// Address: 0x24e1f60 | Name: vorbis_book_decodev_set
__int64 __fastcall vorbis_book_decodev_set(codebook *book, float *a, oggpack_buffer *b, int n)
{
  __int64 v5; // rbx
  int v7; // r14d
  oggpack_buffer *v8; // rbx
  int v9; // eax
  __int64 dim; // rcx
  float *v11; // rax
  __int64 v12; // rdi
  int v13; // ebx
  __int64 v14; // rbp

  if ( book->used_entries <= 0 )
  {
    if ( n <= 0 )
    {
      return 0;
    }
    else
    {
      v5 = 0;
      memset(a, 0, 4LL * (unsigned int)n);
    }
  }
  else
  {
    v5 = 0;
    if ( n > 0 )
    {
      v7 = 0;
      v8 = b;
      while ( 1 )
      {
        v9 = decode_packed_entry_number(book, v8);
        if ( v9 == -1 )
          return -1;
        if ( v7 < n )
        {
          dim = book->dim;
          v11 = &book->valuelist[book->dim * v9];
          v12 = 0;
          while ( dim > v12 )
          {
            v13 = v12 + 1;
            a[v7 + v12] = v11[v12];
            v14 = v7 + v12++ + 1;
            if ( v14 >= n )
            {
              v7 += v13;
              goto LABEL_11;
            }
          }
          v7 += v12;
LABEL_11:
          v8 = b;
        }
        if ( v7 >= n )
          return 0;
      }
    }
  }
  return v5;
}


// Address: 0x24e2060 | Name: vorbis_book_decodevv_add
__int64 __fastcall vorbis_book_decodevv_add(
        codebook *book,
        float **a,
        __int64 offset,
        int ch_0,
        oggpack_buffer *b,
        int n)
{
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rbx
  int v9; // r15d
  __int64 v10; // rax
  __int64 dim; // r8
  float *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v15; // rbx
  _BOOL8 v16; // rbx

  if ( book->used_entries <= 0 )
    return 0;
  v6 = (int)((offset + n) / ch_0);
  v7 = 0;
  if ( offset / ch_0 < v6 )
  {
    v8 = offset / ch_0;
    v9 = 0;
    while ( 1 )
    {
      v10 = decode_packed_entry_number(book, b);
      if ( v10 == -1 )
        break;
      dim = book->dim;
      if ( book->dim <= 0 )
      {
        if ( v8 >= v6 )
          return v7;
      }
      else
      {
        if ( v8 >= v6 )
          return v7;
        v12 = &book->valuelist[dim * v10];
        v13 = 1;
        do
        {
          v14 = v8;
          v15 = v9++;
          a[v15][v14] = v12[v13 - 1] + a[v15][v14];
          v16 = v9 == ch_0;
          if ( v9 == ch_0 )
            v9 = 0;
          v8 = v14 + v16;
          if ( v13 >= dim )
            break;
          ++v13;
        }
        while ( v8 < v6 );
        if ( v8 >= v6 )
          return v7;
      }
    }
    return -1;
  }
  return v7;
}


