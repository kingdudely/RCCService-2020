// Address: 0x20f2b70 | Name: meshopt_optimizeVertexFetchRemap
size_t __fastcall meshopt_optimizeVertexFetchRemap(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count)
{
  size_t v6; // rcx
  size_t result; // rax
  __int64 v8; // rdx
  size_t v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rcx

  memset(destination, 255, 4 * vertex_count);
  if ( !index_count )
  {
    LODWORD(result) = 0;
    return (unsigned int)result;
  }
  v6 = index_count & 1;
  if ( index_count == 1 )
  {
    LODWORD(result) = 0;
    v8 = 0;
LABEL_12:
    v12 = indices[v8];
    if ( destination[v12] == -1 )
    {
      destination[v12] = result;
      LODWORD(result) = result + 1;
    }
    return (unsigned int)result;
  }
  v9 = index_count - v6;
  LODWORD(result) = 0;
  v8 = 0;
  do
  {
    v10 = indices[v8];
    if ( destination[v10] == -1 )
    {
      destination[v10] = result;
      LODWORD(result) = result + 1;
    }
    v11 = indices[v8 + 1];
    if ( destination[v11] == -1 )
    {
      destination[v11] = result;
      LODWORD(result) = result + 1;
    }
    v8 += 2;
  }
  while ( v9 != v8 );
  if ( v6 )
    goto LABEL_12;
  return (unsigned int)result;
}


// Address: 0x20f2c10 | Name: meshopt_optimizeVertexFetch
size_t __fastcall meshopt_optimizeVertexFetch(
        void *destination,
        unsigned int *indices,
        size_t index_count,
        const void *vertices,
        size_t vertex_count,
        size_t vertex_size)
{
  char *v8; // r15
  __int64 v9; // r12
  size_t v10; // rax
  size_t v11; // r13
  void *v12; // rbp
  size_t v13; // rdx
  __int64 v14; // r14
  unsigned int v15; // r13d
  __int64 v16; // r15
  unsigned int v17; // eax
  void *v18; // rdi
  char *v21; // [rsp+10h] [rbp-C8h]
  size_t n; // [rsp+18h] [rbp-C0h]
  void *ptr[2]; // [rsp+20h] [rbp-B8h]
  __int128 v24; // [rsp+30h] [rbp-A8h]
  __int128 v25; // [rsp+40h] [rbp-98h]
  __int128 v26; // [rsp+50h] [rbp-88h]
  __int128 v27; // [rsp+60h] [rbp-78h]
  __int128 v28; // [rsp+70h] [rbp-68h]
  __int128 v29; // [rsp+80h] [rbp-58h]
  __int128 v30; // [rsp+90h] [rbp-48h]
  __int64 v31; // [rsp+A0h] [rbp-38h]

  v30 = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  *(_OWORD *)ptr = 0;
  v31 = 0;
  if ( destination == vertices )
  {
    v8 = (char *)meshopt_Allocator::StorageT<void>::allocate(vertex_count * vertex_size);
    v31 = 1;
    ptr[0] = v8;
    memcpy(v8, destination, vertex_count * vertex_size);
    v9 = 1;
  }
  else
  {
    v8 = (char *)vertices;
    v9 = 0;
  }
  v10 = vertex_count >> 62;
  v11 = 4 * vertex_count;
  v12 = meshopt_Allocator::StorageT<void>::allocate(v11 | -(__int64)(v10 != 0));
  v31 = v9 + 1;
  ptr[v9] = v12;
  memset(v12, 255, v11);
  v13 = index_count;
  if ( index_count )
  {
    v21 = v8;
    n = vertex_size;
    v14 = 0;
    v15 = 0;
    do
    {
      v16 = indices[v14];
      v17 = *((_DWORD *)v12 + v16);
      if ( v17 == -1 )
      {
        memcpy((char *)destination + n * v15, &v21[n * v16], n);
        v13 = index_count;
        *((_DWORD *)v12 + v16) = v15;
        v17 = v15++;
      }
      indices[v14++] = v17;
    }
    while ( v13 != v14 );
  }
  else
  {
    v15 = 0;
  }
  while ( v9 != -1 )
  {
    v18 = ptr[v9--];
    meshopt_Allocator::StorageT<void>::deallocate(v18);
  }
  return v15;
}


