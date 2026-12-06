// Address: 0x20efc80 | Name: meshopt_generateVertexRemap
size_t __fastcall meshopt_generateVertexRemap(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        const void *vertices,
        size_t vertex_count,
        size_t vertex_size)
{
  __int64 v8; // rax
  size_t v9; // r13
  size_t v10; // r13
  size_t v11; // rax
  __int64 v12; // r12
  const unsigned int *v13; // rcx
  unsigned int *v14; // rsi
  unsigned int *v15; // rbx
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rbp
  char *v20; // r15
  size_t v21; // rdx
  __int64 v22; // r14
  size_t v23; // rbp
  __int64 v24; // r14
  __int64 v25; // rdi
  unsigned int *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 i; // rbp
  void *v31; // rdi
  unsigned int v34; // [rsp+8h] [rbp-110h]
  __int64 v35; // [rsp+10h] [rbp-108h]
  char *v36; // [rsp+18h] [rbp-100h]
  unsigned int v38; // [rsp+2Ch] [rbp-ECh]
  size_t v39; // [rsp+30h] [rbp-E8h]
  size_t v42; // [rsp+48h] [rbp-D0h]
  __int64 v43; // [rsp+50h] [rbp-C8h]
  void *ptr[2]; // [rsp+60h] [rbp-B8h]
  __int128 v45; // [rsp+70h] [rbp-A8h]
  __int128 v46; // [rsp+80h] [rbp-98h]
  __int128 v47; // [rsp+90h] [rbp-88h]
  __int128 v48; // [rsp+A0h] [rbp-78h]
  __int128 v49; // [rsp+B0h] [rbp-68h]
  __int128 v50; // [rsp+C0h] [rbp-58h]
  __int128 v51; // [rsp+D0h] [rbp-48h]
  __int64 v52; // [rsp+E0h] [rbp-38h]

  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  *(_OWORD *)ptr = 0;
  v52 = 0;
  memset(destination, 255, 4 * vertex_count);
  v8 = 1;
  do
  {
    v9 = v8;
    v8 *= 2;
  }
  while ( v9 < vertex_count );
  v52 = 1;
  ptr[0] = meshopt_Allocator::StorageT<void>::allocate((4 * v9) | -(__int64)(v9 >> 62 != 0));
  v36 = (char *)ptr[0];
  memset(ptr[0], 255, 4 * v9);
  if ( index_count )
  {
    v10 = v9 - 1;
    v11 = (vertex_size - 4) >> 2;
    v43 = ((_BYTE)v11 + 1) & 1;
    v42 = v43 - 1 - v11;
    v12 = 0;
    v34 = 0;
    v39 = index_count;
    v13 = indices;
    v14 = destination;
    v15 = (unsigned int *)ptr[0];
    while ( 1 )
    {
      v18 = v13 ? v13[v12] : v12;
      v19 = v18;
      if ( v14[v18] == -1 )
        break;
LABEL_30:
      if ( ++v12 == index_count )
        goto LABEL_33;
    }
    v38 = v18;
    v20 = (char *)vertices + vertex_size * v18;
    v35 = v18;
    if ( vertex_size < 4 )
    {
      v22 = 0;
LABEL_19:
      v23 = 0;
      while ( 1 )
      {
        v24 = v10 & v22;
        v25 = v15[v24];
        if ( v25 == 0xFFFFFFFFLL )
        {
          v26 = &v15[v24];
          index_count = v39;
          v14 = destination;
          v27 = v35;
          goto LABEL_28;
        }
        if ( !memcmp((char *)vertices + vertex_size * v25, v20, vertex_size) )
          break;
        v22 = v23 + v24 + 1;
        ++v23;
        v15 = (unsigned int *)v36;
        if ( v23 > v10 )
        {
          v26 = 0;
          goto LABEL_26;
        }
      }
      v15 = (unsigned int *)v36;
      v26 = (unsigned int *)&v36[4 * v24];
LABEL_26:
      v14 = destination;
      v27 = v35;
      v28 = *v26;
      index_count = v39;
      if ( v28 != 0xFFFFFFFFLL )
      {
        v29 = destination[v28];
        goto LABEL_29;
      }
LABEL_28:
      *v26 = v38;
      v29 = v34++;
LABEL_29:
      v14[v27] = v29;
      v13 = indices;
      goto LABEL_30;
    }
    if ( (vertex_size - 4) >> 2 )
    {
      v16 = 0;
      v21 = v42;
      v17 = (char *)vertices + vertex_size * v19;
      do
      {
        v16 = (1540483477 * ((1540483477 * v17[1]) ^ ((unsigned int)(1540483477 * v17[1]) >> 24)))
            ^ (1540483477
             * ((1540483477 * ((1540483477 * *v17) ^ ((unsigned int)(1540483477 * *v17) >> 24))) ^ (1540483477 * v16)));
        v17 += 2;
        v21 += 2LL;
      }
      while ( v21 );
      if ( !v43 )
        goto LABEL_17;
    }
    else
    {
      v16 = 0;
      v17 = (char *)vertices + vertex_size * v19;
      if ( !v43 )
        goto LABEL_17;
    }
    v16 = (1540483477 * ((1540483477 * *v17) ^ ((unsigned int)(1540483477 * *v17) >> 24))) ^ (1540483477 * v16);
LABEL_17:
    v22 = v16;
    goto LABEL_19;
  }
  v34 = 0;
LABEL_33:
  for ( i = 0; i != -1; --i )
  {
    v31 = ptr[i];
    meshopt_Allocator::StorageT<void>::deallocate(v31);
  }
  return v34;
}


// Address: 0x20effa0 | Name: meshopt_generateVertexRemapMulti
size_t __fastcall meshopt_generateVertexRemapMulti(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count,
        const meshopt_Stream *streams,
        size_t stream_count)
{
  const unsigned int *v9; // r13
  unsigned int *v10; // r15
  __int64 v11; // rax
  size_t v12; // rcx
  size_t v13; // r12
  size_t v14; // rbp
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int *v17; // r9
  unsigned int v18; // eax
  __int64 v19; // r12
  unsigned int v20; // r13d
  __int64 v21; // rax
  size_t size; // rdx
  _DWORD *v23; // rcx
  unsigned __int64 v24; // rsi
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r15
  unsigned __int64 v28; // rbx
  size_t *v29; // rbp
  size_t v30; // r14
  unsigned int *v31; // rax
  __int64 v32; // rax
  unsigned int v33; // eax
  __int64 i; // rbp
  void *v35; // rdi
  unsigned int v37; // [rsp+8h] [rbp-110h]
  size_t v40; // [rsp+20h] [rbp-F8h]
  char *v41; // [rsp+28h] [rbp-F0h]
  unsigned int v42; // [rsp+34h] [rbp-E4h]
  const meshopt_Stream *v43; // [rsp+38h] [rbp-E0h]
  size_t *p_stride; // [rsp+48h] [rbp-D0h]
  __int64 v45; // [rsp+50h] [rbp-C8h]
  __int64 v46; // [rsp+58h] [rbp-C0h]
  void *ptr[2]; // [rsp+60h] [rbp-B8h]
  __int128 v48; // [rsp+70h] [rbp-A8h]
  __int128 v49; // [rsp+80h] [rbp-98h]
  __int128 v50; // [rsp+90h] [rbp-88h]
  __int128 v51; // [rsp+A0h] [rbp-78h]
  __int128 v52; // [rsp+B0h] [rbp-68h]
  __int128 v53; // [rsp+C0h] [rbp-58h]
  __int128 v54; // [rsp+D0h] [rbp-48h]
  __int64 v55; // [rsp+E0h] [rbp-38h]

  v9 = indices;
  v10 = destination;
  v54 = 0;
  v53 = 0;
  v52 = 0;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  *(_OWORD *)ptr = 0;
  v55 = 0;
  memset(destination, 255, 4 * vertex_count);
  v11 = 1;
  do
  {
    v12 = v11;
    v11 *= 2;
  }
  while ( v12 < vertex_count );
  v13 = v12;
  v14 = 4 * v12;
  v55 = 1;
  ptr[0] = meshopt_Allocator::StorageT<void>::allocate((4 * v12) | -(__int64)(v12 >> 62 != 0));
  v41 = (char *)ptr[0];
  memset(ptr[0], 255, v14);
  if ( index_count )
  {
    v15 = v13 - 1;
    p_stride = &streams->stride;
    v16 = 0;
    v37 = 0;
    v17 = (unsigned int *)ptr[0];
    v40 = index_count;
    v43 = streams;
    while ( 1 )
    {
      if ( v9 )
        v18 = v9[v16];
      else
        v18 = v16;
      v19 = v18;
      if ( v10[v18] != -1 )
        goto LABEL_34;
      v42 = v18;
      v45 = v16;
      if ( stream_count )
      {
        v20 = 0;
        v21 = 0;
        do
        {
          size = streams[v21].size;
          if ( size >= 4 )
          {
            v23 = (char *)streams[v21].data + v19 * streams[v21].stride;
            v24 = size - 4;
            if ( (((_BYTE)size - 4) & 4) == 0 )
            {
              v20 = (1540483477 * ((1540483477 * *v23) ^ ((unsigned int)(1540483477 * *v23) >> 24)))
                  ^ (1540483477 * v20);
              ++v23;
              size -= 4LL;
            }
            if ( v24 >= 4 )
            {
              do
              {
                v20 = (1540483477 * ((1540483477 * v23[1]) ^ ((unsigned int)(1540483477 * v23[1]) >> 24)))
                    ^ (1540483477
                     * ((1540483477 * ((1540483477 * *v23) ^ ((unsigned int)(1540483477 * *v23) >> 24)))
                      ^ (1540483477 * v20)));
                size -= 8LL;
                v23 += 2;
              }
              while ( size > 3 );
            }
          }
          ++v21;
        }
        while ( v21 != stream_count );
      }
      else
      {
        v20 = 0;
      }
      v25 = (unsigned int)v15 & v20;
      v26 = 0;
LABEL_21:
      v27 = v17[v25];
      if ( v27 == 0xFFFFFFFFLL )
        break;
      if ( stream_count )
      {
        v46 = v26;
        v28 = v15;
        v29 = p_stride;
        v30 = 0;
        while ( !memcmp((const void *)(*(v29 - 2) + v27 * *v29), (const void *)(*(v29 - 2) + v19 * *v29), *(v29 - 1)) )
        {
          ++v30;
          v29 += 3;
          if ( v30 >= stream_count )
          {
            v17 = (unsigned int *)v41;
            v31 = (unsigned int *)&v41[4 * v25];
            v15 = v28;
            goto LABEL_29;
          }
        }
        v26 = v46 + 1;
        v15 = v28;
        v25 = v28 & (v46 + v25 + 1);
        v17 = (unsigned int *)v41;
        if ( v46 + 1 <= v28 )
          goto LABEL_21;
        v31 = 0;
LABEL_29:
        LODWORD(v27) = *v31;
        index_count = v40;
        v9 = indices;
        if ( *v31 == -1 )
          goto LABEL_32;
      }
      else
      {
        index_count = v40;
        v9 = indices;
      }
      v32 = (unsigned int)v27;
      v10 = destination;
      v33 = destination[v32];
      streams = v43;
LABEL_33:
      v10[v19] = v33;
      v16 = v45;
LABEL_34:
      if ( ++v16 == index_count )
        goto LABEL_37;
    }
    v31 = &v17[v25];
    index_count = v40;
    v9 = indices;
LABEL_32:
    *v31 = v42;
    v33 = v37++;
    streams = v43;
    v10 = destination;
    goto LABEL_33;
  }
  v37 = 0;
LABEL_37:
  for ( i = 0; i != -1; --i )
  {
    v35 = ptr[i];
    meshopt_Allocator::StorageT<void>::deallocate(v35);
  }
  return v37;
}


// Address: 0x20f0350 | Name: meshopt_remapVertexBuffer
void __fastcall meshopt_remapVertexBuffer(
        void *destination,
        const void *vertices,
        size_t vertex_count,
        size_t vertex_size,
        const unsigned int *remap)
{
  __int64 v8; // r15
  void *v9; // r14
  char *v10; // rbp
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  void *v14; // rdi
  char *v16; // [rsp+10h] [rbp-D8h]
  size_t v17; // [rsp+18h] [rbp-D0h]
  void *ptr; // [rsp+28h] [rbp-C0h]
  __int128 v19; // [rsp+30h] [rbp-B8h]
  __int128 v20; // [rsp+40h] [rbp-A8h]
  __int128 v21; // [rsp+50h] [rbp-98h]
  __int128 v22; // [rsp+60h] [rbp-88h]
  __int128 v23; // [rsp+70h] [rbp-78h]
  __int128 v24; // [rsp+80h] [rbp-68h]
  __int128 v25; // [rsp+90h] [rbp-58h]
  __int128 v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+B0h] [rbp-38h]

  v26 = 0;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  v19 = 0;
  v27 = 0;
  if ( destination == vertices )
  {
    v27 = 1;
    *(_QWORD *)&v19 = meshopt_Allocator::StorageT<void>::allocate(vertex_count * vertex_size);
    v16 = (char *)v19;
    memcpy((void *)v19, destination, vertex_count * vertex_size);
    v8 = 1;
    if ( !vertex_count )
      goto LABEL_17;
  }
  else
  {
    v16 = (char *)vertices;
    v8 = 0;
    if ( !vertex_count )
      goto LABEL_17;
  }
  v17 = vertex_count & 1;
  if ( vertex_count == 1 )
  {
    v9 = 0;
LABEL_15:
    v13 = remap[(_QWORD)v9];
    if ( v13 != 0xFFFFFFFFLL )
      memcpy((char *)destination + vertex_size * v13, &v16[vertex_size * (_QWORD)v9], vertex_size);
    goto LABEL_17;
  }
  ptr = (void *)(vertex_count - (vertex_count & 1));
  v9 = 0;
  v10 = v16;
  do
  {
    v11 = remap[(_QWORD)v9];
    if ( v11 != 0xFFFFFFFFLL )
      memcpy((char *)destination + vertex_size * v11, v10, vertex_size);
    v12 = remap[(_QWORD)v9 + 1];
    if ( v12 != 0xFFFFFFFFLL )
      memcpy((char *)destination + vertex_size * v12, &v10[vertex_size], vertex_size);
    v9 = (char *)v9 + 2;
    v10 += 2 * vertex_size;
  }
  while ( ptr != v9 );
  if ( v17 )
    goto LABEL_15;
LABEL_17:
  while ( v8 )
  {
    v14 = *(&ptr + v8--);
    meshopt_Allocator::StorageT<void>::deallocate(v14);
  }
}


// Address: 0x20f0520 | Name: meshopt_remapIndexBuffer
void __fastcall meshopt_remapIndexBuffer(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        const unsigned int *remap)
{
  size_t v4; // r8
  __int64 v5; // r10
  size_t v6; // rdx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // edx

  if ( !index_count )
    return;
  v4 = index_count & 1;
  if ( index_count == 1 )
  {
    v5 = 0;
LABEL_13:
    if ( indices )
      v9 = indices[v5];
    else
      v9 = v5;
    destination[v5] = remap[v9];
    return;
  }
  v6 = index_count - v4;
  v5 = 0;
  do
  {
    if ( indices )
      v7 = indices[v5];
    else
      v7 = v5;
    destination[v5] = remap[v7];
    if ( indices )
      v8 = indices[v5 + 1];
    else
      v8 = v5 + 1;
    destination[v5 + 1] = remap[v8];
    v5 += 2;
  }
  while ( v6 != v5 );
  if ( v4 )
    goto LABEL_13;
}


// Address: 0x20f05c0 | Name: meshopt_generateShadowIndexBuffer
void __fastcall meshopt_generateShadowIndexBuffer(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        char *vertices,
        size_t vertex_count,
        size_t vertex_size,
        size_t vertex_stride)
{
  size_t v10; // r12
  __int64 v11; // rax
  size_t v12; // r15
  size_t v13; // rdi
  unsigned int *v14; // r12
  unsigned int *v15; // rsi
  _DWORD *v16; // rdi
  size_t v17; // r15
  size_t v18; // rax
  __int64 v19; // rbp
  unsigned int v20; // eax
  char *v21; // rcx
  __int64 v22; // rbx
  unsigned int v23; // eax
  char *v24; // r13
  size_t v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rdi
  unsigned int *v30; // rcx
  __int64 v31; // rdx
  __int64 i; // rbx
  void *v33; // rdi
  _DWORD *v34; // [rsp+0h] [rbp-108h]
  const unsigned int *v36; // [rsp+10h] [rbp-F8h]
  size_t v37; // [rsp+18h] [rbp-F0h]
  __int64 v38; // [rsp+20h] [rbp-E8h]
  size_t v41; // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  void *ptr[2]; // [rsp+50h] [rbp-B8h]
  __int128 v44; // [rsp+60h] [rbp-A8h]
  __int128 v45; // [rsp+70h] [rbp-98h]
  __int128 v46; // [rsp+80h] [rbp-88h]
  __int128 v47; // [rsp+90h] [rbp-78h]
  __int128 v48; // [rsp+A0h] [rbp-68h]
  __int128 v49; // [rsp+B0h] [rbp-58h]
  __int128 v50; // [rsp+C0h] [rbp-48h]
  __int64 v51; // [rsp+D0h] [rbp-38h]

  v50 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  *(_OWORD *)ptr = 0;
  v10 = 4 * vertex_count;
  v51 = 1;
  ptr[0] = meshopt_Allocator::StorageT<void>::allocate((4 * vertex_count) | -(__int64)(vertex_count >> 62 != 0));
  v34 = ptr[0];
  memset(ptr[0], 255, v10);
  v11 = 1;
  do
  {
    v12 = v11;
    v11 *= 2;
  }
  while ( v12 < vertex_count );
  v13 = -1;
  if ( v12 <= 0x3FFFFFFFFFFFFFFFLL )
    v13 = 4 * v12;
  v14 = (unsigned int *)meshopt_Allocator::StorageT<void>::allocate(v13);
  v51 = 2;
  ptr[1] = v14;
  memset(v14, 255, 4 * v12);
  v15 = destination;
  v16 = ptr[0];
  if ( index_count )
  {
    v17 = v12 - 1;
    v18 = (vertex_size - 4) >> 2;
    v42 = ((_BYTE)v18 + 1) & 1;
    v41 = v42 - 1 - v18;
    v19 = 0;
    v37 = index_count;
    v36 = indices;
    while ( 1 )
    {
      v22 = indices[v19];
      v23 = v16[v22];
      if ( v23 == -1 )
        break;
LABEL_28:
      v15[v19++] = v23;
      if ( v19 == index_count )
        goto LABEL_29;
    }
    v24 = &vertices[vertex_stride * v22];
    v38 = indices[v19];
    if ( vertex_size < 4 )
    {
      v26 = 0;
LABEL_18:
      v27 = 0;
      while ( 1 )
      {
        v28 = v17 & v26;
        v29 = v14[v28];
        if ( v29 == 0xFFFFFFFFLL )
        {
          v30 = &v14[v28];
          index_count = v37;
          indices = v36;
          v15 = destination;
          v16 = v34;
          v31 = v38;
          goto LABEL_26;
        }
        if ( !memcmp(&vertices[vertex_stride * v29], v24, vertex_size) )
          break;
        v26 = v27 + v28 + 1;
        if ( ++v27 > v17 )
        {
          v30 = 0;
          goto LABEL_25;
        }
      }
      v30 = &v14[v28];
LABEL_25:
      index_count = v37;
      indices = v36;
      v15 = destination;
      v16 = v34;
      v31 = v38;
      v23 = *v30;
      if ( *v30 != -1 )
        goto LABEL_27;
LABEL_26:
      *v30 = v31;
      v23 = v31;
LABEL_27:
      v16[v31] = v23;
      goto LABEL_28;
    }
    if ( (vertex_size - 4) >> 2 )
    {
      v20 = 0;
      v25 = v41;
      v21 = &vertices[vertex_stride * v22];
      do
      {
        v20 = (1540483477
             * ((1540483477 * *((_DWORD *)v21 + 1)) ^ ((unsigned int)(1540483477 * *((_DWORD *)v21 + 1)) >> 24)))
            ^ (1540483477
             * ((1540483477 * ((1540483477 * *(_DWORD *)v21) ^ ((unsigned int)(1540483477 * *(_DWORD *)v21) >> 24)))
              ^ (1540483477 * v20)));
        v21 += 8;
        v25 += 2LL;
      }
      while ( v25 );
      if ( !v42 )
        goto LABEL_16;
    }
    else
    {
      v20 = 0;
      v21 = &vertices[vertex_stride * v22];
      if ( !v42 )
        goto LABEL_16;
    }
    v20 = (1540483477 * ((1540483477 * *(_DWORD *)v21) ^ ((unsigned int)(1540483477 * *(_DWORD *)v21) >> 24)))
        ^ (1540483477 * v20);
LABEL_16:
    v26 = v20;
    goto LABEL_18;
  }
LABEL_29:
  for ( i = 1; i != -1; --i )
  {
    v33 = ptr[i];
    meshopt_Allocator::StorageT<void>::deallocate(v33);
  }
}


// Address: 0x20f0910 | Name: meshopt_generateShadowIndexBufferMulti
void __fastcall meshopt_generateShadowIndexBufferMulti(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count,
        const meshopt_Stream *streams,
        size_t stream_count)
{
  size_t v9; // r12
  __int64 v10; // rax
  size_t v11; // rcx
  size_t v12; // rbp
  size_t v13; // r15
  size_t v14; // rdi
  unsigned int *v15; // r14
  int v16; // r9d
  _DWORD *v17; // rdi
  unsigned int *v18; // rsi
  const unsigned int *v19; // rcx
  __int64 v20; // rbp
  unsigned int *v21; // rax
  __int64 v22; // r15
  __int64 v23; // r12
  unsigned int v24; // r13d
  __int64 v25; // rax
  size_t size; // rdx
  _DWORD *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // r13
  char *v30; // rcx
  size_t *p_stride; // rbp
  size_t v32; // r14
  __int64 i; // rbx
  void *v34; // rdi
  size_t v35; // [rsp+0h] [rbp-108h]
  _DWORD *v37; // [rsp+10h] [rbp-F8h]
  unsigned int *v40; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v41; // [rsp+30h] [rbp-D8h]
  __int64 v42; // [rsp+40h] [rbp-C8h]
  char *v43; // [rsp+48h] [rbp-C0h]
  void *ptr[2]; // [rsp+50h] [rbp-B8h]
  __int128 v45; // [rsp+60h] [rbp-A8h]
  __int128 v46; // [rsp+70h] [rbp-98h]
  __int128 v47; // [rsp+80h] [rbp-88h]
  __int128 v48; // [rsp+90h] [rbp-78h]
  __int128 v49; // [rsp+A0h] [rbp-68h]
  __int128 v50; // [rsp+B0h] [rbp-58h]
  __int128 v51; // [rsp+C0h] [rbp-48h]
  __int64 v52; // [rsp+D0h] [rbp-38h]

  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  *(_OWORD *)ptr = 0;
  v9 = 4 * vertex_count;
  v52 = 1;
  ptr[0] = meshopt_Allocator::StorageT<void>::allocate((4 * vertex_count) | -(__int64)(vertex_count >> 62 != 0));
  v37 = ptr[0];
  memset(ptr[0], 255, v9);
  v10 = 1;
  do
  {
    v11 = v10;
    v10 *= 2;
  }
  while ( v11 < vertex_count );
  v12 = 4 * v11;
  v13 = v11;
  v14 = -1;
  if ( v11 <= 0x3FFFFFFFFFFFFFFFLL )
    v14 = 4 * v11;
  v15 = (unsigned int *)meshopt_Allocator::StorageT<void>::allocate(v14);
  v52 = 2;
  ptr[1] = v15;
  memset(v15, 255, v12);
  if ( index_count )
  {
    v16 = v13 - 1;
    v17 = ptr[0];
    v18 = destination;
    v19 = indices;
    v20 = 0;
    v35 = index_count;
    v41 = v13 - 1;
    v40 = v15;
    while ( 1 )
    {
      v22 = v19[v20];
      LODWORD(v23) = v17[v22];
      if ( (_DWORD)v23 == -1 )
        break;
LABEL_30:
      v18[v20++] = v23;
      if ( v20 == index_count )
        goto LABEL_31;
    }
    v42 = v20;
    v24 = 0;
    if ( stream_count )
    {
      v25 = 0;
      do
      {
        size = streams[v25].size;
        if ( size >= 4 )
        {
          v27 = (char *)streams[v25].data + v22 * streams[v25].stride;
          v28 = size - 4;
          if ( (((_BYTE)size - 4) & 4) == 0 )
          {
            v24 = (1540483477 * ((1540483477 * *v27) ^ ((unsigned int)(1540483477 * *v27) >> 24))) ^ (1540483477 * v24);
            ++v27;
            size -= 4LL;
          }
          if ( v28 >= 4 )
          {
            do
            {
              v24 = (1540483477 * ((1540483477 * v27[1]) ^ ((unsigned int)(1540483477 * v27[1]) >> 24)))
                  ^ (1540483477
                   * ((1540483477 * ((1540483477 * *v27) ^ ((unsigned int)(1540483477 * *v27) >> 24)))
                    ^ (1540483477 * v24)));
              size -= 8LL;
              v27 += 2;
            }
            while ( size > 3 );
          }
        }
        ++v25;
      }
      while ( v25 != stream_count );
    }
    v29 = v16 & v24;
    v30 = 0;
    while ( 2 )
    {
      v23 = v15[v29];
      if ( v23 == 0xFFFFFFFFLL )
      {
        v21 = &v15[v29];
        index_count = v35;
      }
      else
      {
        if ( !stream_count )
        {
          index_count = v35;
LABEL_29:
          v17 = v37;
          v37[v22] = v23;
          v19 = indices;
          v18 = destination;
          v20 = v42;
          goto LABEL_30;
        }
        v43 = v30;
        p_stride = &streams->stride;
        v32 = 0;
        while ( !memcmp(
                   (const void *)(*(p_stride - 2) + v23 * *p_stride),
                   (const void *)(*(p_stride - 2) + v22 * *p_stride),
                   *(p_stride - 1)) )
        {
          ++v32;
          p_stride += 3;
          if ( v32 >= stream_count )
          {
            v15 = v40;
            v21 = &v40[v29];
            v16 = v41;
            goto LABEL_27;
          }
        }
        v30 = v43 + 1;
        v16 = v41;
        v29 = v41 & (unsigned __int64)&v43[v29 + 1];
        v15 = v40;
        if ( (unsigned __int64)(v43 + 1) <= v41 )
          continue;
        v21 = 0;
LABEL_27:
        LODWORD(v23) = *v21;
        index_count = v35;
        if ( *v21 != -1 )
          goto LABEL_29;
      }
      break;
    }
    *v21 = v22;
    LODWORD(v23) = v22;
    goto LABEL_29;
  }
LABEL_31:
  for ( i = 1; i != -1; --i )
  {
    v34 = ptr[i];
    meshopt_Allocator::StorageT<void>::deallocate(v34);
  }
}


