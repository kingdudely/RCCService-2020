// Address: 0x20f1aa0 | Name: meshopt_optimizeVertexCache
void __fastcall meshopt_optimizeVertexCache(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count)
{
  size_t v4; // rbp
  size_t v6; // rbx
  size_t v7; // rbx
  size_t v9; // rdi
  size_t v10; // rbp
  unsigned int *v11; // r13
  size_t v12; // rbx
  size_t v13; // r12
  void *v14; // rax
  void *v15; // r14
  size_t v16; // rcx
  __int64 v17; // rax
  size_t v18; // rbp
  size_t v19; // r15
  __int64 v20; // rdi
  __int64 v21; // rdi
  unsigned int v22; // ecx
  __int64 v23; // rdx
  size_t v24; // rdi
  unsigned int *v25; // rax
  _BYTE *v26; // r9
  const unsigned int *v27; // rcx
  size_t v28; // rdx
  char *v29; // rcx
  char *v30; // r15
  unsigned __int64 v31; // r10
  unsigned int v32; // r8d
  const unsigned int *v33; // rbx
  __int64 v34; // r11
  __int64 v35; // r12
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned __int64 v38; // r9
  __int64 v39; // rsi
  int v40; // edx
  int v41; // edx
  int v42; // edx
  __int64 v43; // rcx
  _DWORD *v44; // r11
  unsigned __int64 v45; // rdx
  unsigned int *v46; // r12
  unsigned int *v47; // rsi
  __int64 v48; // rdi
  __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  unsigned int *v51; // rsi
  __int64 v52; // rdi
  __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  unsigned int *v55; // rsi
  __int64 v56; // rdi
  __int64 v57; // rcx
  __int128 v58; // xmm1
  unsigned __int64 i; // rcx
  __int64 v60; // rdx
  __int64 v61; // rsi
  __int64 v62; // rbx
  __int128 v63; // xmm2
  float v64; // xmm0_4
  __int64 v65; // rbx
  unsigned int *v66; // rdx
  __int64 v67; // rsi
  unsigned int *v68; // rsi
  unsigned int *v69; // rbx
  __int64 v70; // rdx
  float v71; // xmm1_4
  unsigned int v72; // edi
  float v73; // xmm1_4
  __int64 v74; // rdx
  char *v75; // rdx
  void *v76; // rdi
  unsigned __int64 v77; // [rsp+8h] [rbp-1D0h]
  unsigned int *data; // [rsp+8h] [rbp-1D0h]
  const unsigned int *v79; // [rsp+10h] [rbp-1C8h]
  unsigned __int64 v80; // [rsp+18h] [rbp-1C0h]
  char *v81; // [rsp+20h] [rbp-1B8h]
  _BYTE *v82; // [rsp+28h] [rbp-1B0h]
  int v84; // [rsp+38h] [rbp-1A0h]
  __int64 v85; // [rsp+40h] [rbp-198h]
  __int64 v86; // [rsp+48h] [rbp-190h]
  meshopt::TriangleAdjacency adjacency; // [rsp+50h] [rbp-188h] BYREF
  __int64 v88; // [rsp+68h] [rbp-170h]
  unsigned int *offsets; // [rsp+70h] [rbp-168h]
  void *ptr; // [rsp+78h] [rbp-160h]
  meshopt_Allocator allocator; // [rsp+80h] [rbp-158h] BYREF
  char v92; // [rsp+110h] [rbp-C8h] BYREF
  char v93; // [rsp+15Ch] [rbp-7Ch] BYREF

  memset(&allocator, 0, sizeof(allocator));
  v4 = 0;
  if ( !index_count || !vertex_count )
    goto LABEL_95;
  v6 = index_count;
  if ( destination == indices )
  {
    v7 = 4 * index_count;
    v9 = -1;
    if ( index_count <= 0x3FFFFFFFFFFFFFFFLL )
      v9 = 4 * index_count;
    allocator.count = 1;
    allocator.blocks[0] = meshopt_Allocator::StorageT<void>::allocate(v9);
    memcpy(allocator.blocks[0], destination, v7);
    indices = (const unsigned int *)allocator.blocks[0];
    v6 = index_count;
  }
  memset(&adjacency, 0, sizeof(adjacency));
  v79 = indices;
  meshopt::buildTriangleAdjacency(&adjacency, indices, v6, vertex_count, &allocator);
  v77 = v6;
  v10 = -1;
  if ( vertex_count <= 0x3FFFFFFFFFFFFFFFLL )
    v10 = 4 * vertex_count;
  v11 = (unsigned int *)meshopt_Allocator::StorageT<void>::allocate(v10);
  v12 = v6 / 3;
  v13 = allocator.count++;
  allocator.blocks[v13] = v11;
  ptr = adjacency.counts;
  memcpy(v11, adjacency.counts, 4 * vertex_count);
  v14 = meshopt_Allocator::StorageT<void>::allocate(v12);
  allocator.count = v13 + 2;
  allocator.blocks[v13 + 1] = v14;
  v82 = v14;
  v80 = v12;
  memset(v14, 0, v12);
  v15 = meshopt_Allocator::StorageT<void>::allocate(v10);
  allocator.count = v13 + 3;
  allocator.blocks[v13 + 2] = v15;
  v16 = vertex_count & 1;
  if ( vertex_count == 1 )
  {
    v17 = 0;
    v18 = v12;
  }
  else
  {
    v19 = vertex_count - v16;
    v17 = 0;
    v18 = v12;
    do
    {
      v20 = v11[v17];
      if ( (unsigned int)v20 >= 8 )
        v20 = 8;
      *((float *)v15 + v17) = flt_58DCB0[v20] + 0.0;
      v21 = v11[v17 + 1];
      if ( (unsigned int)v21 >= 8 )
        v21 = 8;
      *((float *)v15 + v17 + 1) = flt_58DCB0[v21] + 0.0;
      v17 += 2;
    }
    while ( v19 != v17 );
    if ( !v16 )
      goto LABEL_21;
  }
  v22 = v11[v17];
  v23 = 8;
  if ( v22 < 8 )
    v23 = v22;
  *((float *)v15 + v17) = flt_58DCB0[v23] + 0.0;
LABEL_21:
  v24 = -1;
  if ( v77 >> 62 != 3 )
    v24 = 4 * v18;
  v25 = (unsigned int *)meshopt_Allocator::StorageT<void>::allocate(v24);
  v4 = v13 + 4;
  allocator.count = v13 + 4;
  allocator.blocks[v13 + 3] = v25;
  v26 = v82;
  if ( v77 >= 3 )
  {
    v27 = indices + 2;
    v28 = 0;
    do
    {
      *(float *)&v25[v28++] = (float)(*((float *)v15 + *(v27 - 2)) + *((float *)v15 + *(v27 - 1)))
                            + *((float *)v15 + *v27);
      v27 += 3;
    }
    while ( v28 < v12 );
  }
  v29 = &v92;
  v30 = &v93;
  data = adjacency.data;
  LODWORD(v31) = 1;
  v86 = 0;
  v32 = 0;
  v84 = 0;
  v33 = indices;
  offsets = adjacency.offsets;
  do
  {
    v81 = v29;
    v85 = 3 * v32;
    v34 = v33[v85];
    v35 = v33[3 * v32 + 1];
    v36 = v33[3 * v32 + 2];
    v37 = (unsigned int)(3 * v84);
    destination[v37] = v34;
    destination[(unsigned int)(v37 + 1)] = v35;
    destination[3 * v84 + 2] = v36;
    v26[v32] = 1;
    v25[v32] = 0;
    *(_DWORD *)v30 = v34;
    *((_DWORD *)v30 + 1) = v35;
    *((_DWORD *)v30 + 2) = v36;
    if ( v86 )
    {
      v88 = v86 & 1;
      if ( v86 == 1 )
      {
        v38 = 3;
        v39 = 0;
      }
      else
      {
        v38 = 3;
        v39 = 0;
        do
        {
          v40 = *(_DWORD *)&v81[4 * v39];
          if ( v40 != (_DWORD)v36 && v40 != (_DWORD)v34 && v40 != (_DWORD)v35 )
            *(_DWORD *)&v30[4 * v38++] = v40;
          v41 = *(_DWORD *)&v81[4 * v39 + 4];
          if ( v41 != (_DWORD)v36 && v41 != (_DWORD)v34 && v41 != (_DWORD)v35 )
            *(_DWORD *)&v30[4 * v38++] = v41;
          v39 += 2;
        }
        while ( v86 - (v86 & 1) != v39 );
      }
      v33 = v79;
      if ( v88 )
      {
        v42 = *(_DWORD *)&v81[4 * v39];
        if ( v42 != (_DWORD)v36 && v42 != (_DWORD)v34 && v42 != (_DWORD)v35 )
          *(_DWORD *)&v30[4 * v38++] = v42;
      }
    }
    else
    {
      v38 = 3;
      v33 = v79;
    }
    --v11[v34];
    --v11[v35];
    --v11[v36];
    v43 = v33[v85];
    v44 = ptr;
    v45 = *((unsigned int *)ptr + v43);
    v46 = offsets;
    if ( *((_DWORD *)ptr + v43) )
    {
      v47 = &data[offsets[v43]];
      v48 = 0;
      while ( v47[v48] != v32 )
      {
        if ( ++v48 >= v45 )
          goto LABEL_52;
      }
      v47[v48] = v47[v45 - 1];
      --v44[v43];
    }
LABEL_52:
    v49 = v33[v85 + 1];
    v50 = (unsigned int)v44[v49];
    if ( v44[v49] )
    {
      v51 = &data[v46[v49]];
      v52 = 0;
      while ( v51[v52] != v32 )
      {
        if ( ++v52 >= v50 )
          goto LABEL_58;
      }
      v51[v52] = v51[v50 - 1];
      --v44[v49];
    }
LABEL_58:
    v53 = v33[v85 + 2];
    v54 = (unsigned int)v44[v53];
    if ( v44[v53] )
    {
      v55 = &data[v46[v53]];
      v56 = 0;
      while ( v55[v56] != v32 )
      {
        if ( ++v56 >= v54 )
          goto LABEL_64;
      }
      v55[v56] = v55[v54 - 1];
      --v44[v53];
    }
LABEL_64:
    v57 = 16;
    if ( v38 < 0x10 )
      v57 = v38;
    v86 = v57;
    if ( !v38 )
      goto LABEL_89;
    v32 = -1;
    v58 = 0;
    for ( i = 0; i != v38; ++i )
    {
      v60 = *(unsigned int *)&v30[4 * i];
      v61 = v11[v60];
      if ( (unsigned int)v61 >= 8 )
        v61 = 8;
      v62 = 0;
      if ( i <= 0xF )
        v62 = (__int64)((i << 32) + 0x100000000LL) >> 32;
      v63 = dword_58DC60[v62];
      *(float *)&v63 = *(float *)&v63 + flt_58DCB0[v61];
      v64 = *(float *)&v63 - *((float *)v15 + v60);
      *((_DWORD *)v15 + v60) = v63;
      v65 = (unsigned int)v44[v60];
      if ( !v44[v60] )
      {
        v63 = v58;
        goto LABEL_86;
      }
      v66 = &data[v46[v60]];
      if ( ((4 * (_BYTE)v65 - 4) & 4) != 0 )
      {
        v68 = v66;
        if ( 4 * v65 == 4 )
          goto LABEL_86;
LABEL_80:
        v69 = &v66[v65];
        LODWORD(v63) = v58;
        do
        {
          v70 = *v68;
          v71 = *(float *)&v25[v70] + v64;
          v72 = *v68;
          if ( v71 <= *(float *)&v63 )
            v72 = v32;
          *(float *)&v25[v70] = v71;
          v73 = fmaxf(v71, *(float *)&v63);
          v74 = v68[1];
          v63 = v25[v74];
          *(float *)&v63 = *(float *)&v63 + v64;
          v32 = v68[1];
          if ( *(float *)&v63 <= v73 )
            v32 = v72;
          v25[v74] = v63;
          *(float *)&v63 = fmaxf(*(float *)&v63, v73);
          v68 += 2;
        }
        while ( v68 != v69 );
        goto LABEL_86;
      }
      v67 = *v66;
      v63 = v25[v67];
      *(float *)&v63 = *(float *)&v63 + v64;
      if ( *(float *)&v63 > *(float *)&v58 )
        v32 = *v66;
      v25[v67] = v63;
      *(float *)&v63 = fmaxf(*(float *)&v63, *(float *)&v58);
      v68 = v66 + 1;
      LODWORD(v58) = v63;
      if ( 4 * v65 != 4 )
        goto LABEL_80;
LABEL_86:
      v58 = v63;
    }
    v33 = v79;
    if ( v32 != -1 )
    {
      v26 = v82;
      v75 = v81;
      goto LABEL_94;
    }
LABEL_89:
    v31 = (unsigned int)v31;
    v26 = v82;
    v75 = v81;
    if ( v80 <= (unsigned int)v31 )
      break;
    while ( v82[v31] )
    {
      v31 = (unsigned int)(v31 + 1);
      if ( v80 <= v31 )
        goto LABEL_95;
    }
    v32 = v31;
LABEL_94:
    ++v84;
    v29 = v30;
    v30 = v75;
  }
  while ( v32 != -1 );
LABEL_95:
  while ( v4 )
  {
    v76 = *(&ptr + v4--);
    meshopt_Allocator::StorageT<void>::deallocate(v76);
  }
}


// Address: 0x20f2250 | Name: _ZN7meshoptL22buildTriangleAdjacencyERNS_17TriangleAdjacencyEPKjmmR17meshopt_Allocator
void __fastcall meshopt::buildTriangleAdjacency(
        meshopt::TriangleAdjacency *adjacency,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count,
        meshopt_Allocator *allocator)
{
  unsigned __int64 v9; // r12
  size_t v10; // r13
  void *v11; // rax
  size_t count; // rcx
  size_t v13; // rdi
  meshopt::TriangleAdjacency *v14; // r13
  void *v15; // rax
  size_t v16; // rcx
  void *v17; // rax
  size_t v18; // rcx
  unsigned int *counts; // rax
  size_t v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // rdi
  const unsigned int *v25; // rdx
  __int64 v26; // rsi
  unsigned int *v27; // rsi
  unsigned int *offsets; // rdx
  size_t v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rdi
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int *v35; // rsi
  unsigned int *v36; // rdx
  __int64 v37; // rdi
  unsigned __int64 v38; // r12
  unsigned int *v39; // rax
  unsigned int *data; // r8
  const unsigned int *v41; // r14
  unsigned __int64 v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rdi
  __int64 v45; // rbp
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int *v49; // rax
  unsigned int *v50; // rcx
  size_t v51; // rdx
  size_t v52; // rsi
  __int64 v53; // rdi
  size_t v54; // rbp
  __int64 v55; // rsi
  __m128i v56; // xmm0
  __m128i v57; // xmm1
  __m128i v58; // xmm3
  __m128i v59; // xmm3
  __m128i v60; // xmm0
  size_t n; // [rsp+8h] [rbp-40h]

  v9 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)index_count) >> 64;
  n = 4 * vertex_count;
  v10 = (4 * vertex_count) | -(__int64)(vertex_count >> 62 != 0);
  v11 = meshopt_Allocator::StorageT<void>::allocate(v10);
  count = allocator->count;
  allocator->count = count + 1;
  allocator->blocks[count] = v11;
  adjacency->counts = (unsigned int *)v11;
  v13 = v10;
  v14 = adjacency;
  v15 = meshopt_Allocator::StorageT<void>::allocate(v13);
  v16 = allocator->count;
  allocator->count = v16 + 1;
  allocator->blocks[v16] = v15;
  adjacency->offsets = (unsigned int *)v15;
  v17 = meshopt_Allocator::StorageT<void>::allocate((4 * index_count) | -(__int64)(index_count >> 62 != 0));
  v18 = allocator->count;
  allocator->count = v18 + 1;
  allocator->blocks[v18] = v17;
  adjacency->data = (unsigned int *)v17;
  memset(adjacency->counts, 0, n);
  if ( index_count )
  {
    counts = adjacency->counts;
    v20 = index_count & 3;
    if ( index_count - 1 < 3 )
    {
      v21 = 0;
      if ( (index_count & 3) == 0 )
        goto LABEL_10;
      goto LABEL_8;
    }
    v21 = 0;
    do
    {
      ++counts[indices[v21]];
      v22 = indices[v21 + 1];
      ++counts[v22];
      v23 = indices[v21 + 2];
      ++counts[v23];
      v24 = indices[v21 + 3];
      ++counts[v24];
      v21 += 4;
    }
    while ( index_count - v20 != v21 );
    if ( (index_count & 3) != 0 )
    {
LABEL_8:
      v25 = &indices[v21];
      v26 = 0;
      do
        ++counts[v25[v26++]];
      while ( v20 != v26 );
    }
  }
LABEL_10:
  if ( !vertex_count )
    goto LABEL_19;
  v27 = adjacency->counts;
  offsets = adjacency->offsets;
  v29 = vertex_count & 3;
  if ( vertex_count - 1 < 3 )
  {
    v30 = 0;
    v31 = 0;
    if ( (vertex_count & 3) == 0 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v30 = 0;
  v31 = 0;
  do
  {
    offsets[v31] = v30;
    v32 = v27[v31] + v30;
    offsets[v31 + 1] = v32;
    v33 = v27[v31 + 1] + v32;
    offsets[v31 + 2] = v33;
    v34 = v27[v31 + 2] + v33;
    offsets[v31 + 3] = v34;
    v30 = v27[v31 + 3] + v34;
    v31 += 4;
  }
  while ( vertex_count - v29 != v31 );
  if ( (vertex_count & 3) != 0 )
  {
LABEL_17:
    v35 = &v27[v31];
    v36 = &offsets[v31];
    v37 = 0;
    do
    {
      v36[v37] = v30;
      v30 += v35[v37++];
    }
    while ( v29 != v37 );
  }
LABEL_19:
  if ( index_count >= 3 )
  {
    v38 = v9 >> 1;
    v39 = adjacency->offsets;
    data = adjacency->data;
    v41 = indices + 2;
    v42 = 0;
    do
    {
      v43 = *(v41 - 2);
      v44 = *(v41 - 1);
      v45 = *v41;
      v46 = v39[v43];
      v39[v43] = v46 + 1;
      data[v46] = v42;
      v47 = v39[v44];
      v39[v44] = v47 + 1;
      data[v47] = v42;
      v48 = v39[v45];
      v39[v45] = v48 + 1;
      data[v48] = v42++;
      v41 += 3;
    }
    while ( v42 < v38 );
  }
  if ( vertex_count )
  {
    v49 = v14->counts;
    v50 = v14->offsets;
    if ( vertex_count <= 7 || v50 < &v49[vertex_count] && v49 < &v50[vertex_count] )
    {
      v51 = 0;
LABEL_27:
      v52 = vertex_count + ~v51;
      if ( (vertex_count & 3) != 0 )
      {
        v53 = -(__int64)(vertex_count & 3);
        do
        {
          v50[v51] -= v49[v51];
          ++v51;
          ++v53;
        }
        while ( v53 );
      }
      if ( v52 >= 3 )
      {
        do
        {
          v50[v51] -= v49[v51];
          v50[v51 + 1] -= v49[v51 + 1];
          v50[v51 + 2] -= v49[v51 + 2];
          v50[v51 + 3] -= v49[v51 + 3];
          v51 += 4LL;
        }
        while ( vertex_count != v51 );
      }
      return;
    }
    v51 = vertex_count & 0xFFFFFFFFFFFFFFF8LL;
    if ( (vertex_count & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v55 = 0;
      if ( (((unsigned __int8)(((vertex_count & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_37:
        v60 = _mm_sub_epi32(
                _mm_loadu_si128((const __m128i *)&v50[v55 + 4]),
                _mm_loadu_si128((const __m128i *)&v49[v55 + 4]));
        *(__m128i *)&v50[v55] = _mm_sub_epi32(
                                  _mm_loadu_si128((const __m128i *)&v50[v55]),
                                  _mm_loadu_si128((const __m128i *)&v49[v55]));
        *(__m128i *)&v50[v55 + 4] = v60;
      }
    }
    else
    {
      v54 = (((unsigned __int8)(((vertex_count & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((vertex_count & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v55 = 0;
      do
      {
        v56 = _mm_sub_epi32(
                _mm_loadu_si128((const __m128i *)&v50[v55 + 4]),
                _mm_loadu_si128((const __m128i *)&v49[v55 + 4]));
        v57 = _mm_loadu_si128((const __m128i *)&v50[v55 + 8]);
        v58 = _mm_loadu_si128((const __m128i *)&v50[v55 + 12]);
        *(__m128i *)&v50[v55] = _mm_sub_epi32(
                                  _mm_loadu_si128((const __m128i *)&v50[v55]),
                                  _mm_loadu_si128((const __m128i *)&v49[v55]));
        *(__m128i *)&v50[v55 + 4] = v56;
        v59 = _mm_sub_epi32(v58, _mm_loadu_si128((const __m128i *)&v49[v55 + 12]));
        *(__m128i *)&v50[v55 + 8] = _mm_sub_epi32(v57, _mm_loadu_si128((const __m128i *)&v49[v55 + 8]));
        *(__m128i *)&v50[v55 + 12] = v59;
        v55 += 16;
        v54 += 2LL;
      }
      while ( v54 );
      if ( (((unsigned __int8)(((vertex_count & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_37;
    }
    if ( v51 == vertex_count )
      return;
    goto LABEL_27;
  }
}


// Address: 0x20f2630 | Name: meshopt_optimizeVertexCacheFifo
void __fastcall meshopt_optimizeVertexCacheFifo(
        unsigned int *destination,
        const unsigned int *indices,
        size_t index_count,
        size_t vertex_count,
        unsigned int cache_size)
{
  size_t v5; // r12
  unsigned int *v8; // rbx
  size_t v9; // rdi
  unsigned __int64 v10; // r12
  const unsigned int *v11; // rsi
  size_t v12; // rbx
  size_t v13; // r15
  size_t v14; // r13
  void *v15; // r14
  size_t v16; // rbp
  size_t v17; // rdi
  _DWORD *v18; // rax
  size_t v19; // rbx
  void *v20; // r15
  unsigned int v21; // r11d
  unsigned __int64 i; // rbp
  __int64 v23; // rsi
  unsigned int v24; // ebx
  _DWORD *v25; // rcx
  __int64 v26; // rdi
  _DWORD *v27; // rax
  unsigned int *v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned int v31; // r13d
  __int64 v32; // rsi
  void *v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // r15
  __int64 v36; // r10
  __int64 v37; // rcx
  int v38; // r10d
  __int64 v39; // rbp
  int v40; // edx
  int v41; // ecx
  int v42; // ebx
  bool v43; // cc
  void *v44; // rdi
  void *s; // [rsp+8h] [rbp-140h]
  _DWORD *v46; // [rsp+10h] [rbp-138h]
  int v49; // [rsp+28h] [rbp-120h]
  unsigned int v50; // [rsp+34h] [rbp-114h]
  unsigned __int64 v51; // [rsp+38h] [rbp-110h]
  meshopt::TriangleAdjacency adjacency; // [rsp+40h] [rbp-108h] BYREF
  size_t v53; // [rsp+60h] [rbp-E8h]
  unsigned int *data; // [rsp+68h] [rbp-E0h]
  unsigned int *offsets; // [rsp+70h] [rbp-D8h]
  unsigned int *counts; // [rsp+78h] [rbp-D0h]
  unsigned int *v57; // [rsp+80h] [rbp-C8h]
  void *ptr; // [rsp+88h] [rbp-C0h]
  meshopt_Allocator allocator; // [rsp+90h] [rbp-B8h] BYREF

  memset(&allocator, 0, sizeof(allocator));
  v5 = 0;
  if ( index_count && vertex_count )
  {
    v8 = (unsigned int *)indices;
    if ( destination == indices )
    {
      v9 = -1;
      if ( index_count <= 0x3FFFFFFFFFFFFFFFLL )
        v9 = 4 * index_count;
      v8 = (unsigned int *)meshopt_Allocator::StorageT<void>::allocate(v9);
      allocator.count = 1;
      allocator.blocks[0] = v8;
      memcpy(v8, destination, 4 * index_count);
    }
    v10 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)index_count) >> 64;
    memset(&adjacency, 0, sizeof(adjacency));
    v57 = v8;
    v11 = v8;
    v12 = index_count;
    meshopt::buildTriangleAdjacency(&adjacency, v11, index_count, vertex_count, &allocator);
    v13 = 4 * vertex_count;
    v53 = vertex_count;
    v43 = vertex_count <= 0x3FFFFFFFFFFFFFFFLL;
    v14 = -1;
    if ( v43 )
      v14 = v13;
    v15 = meshopt_Allocator::StorageT<void>::allocate(v14);
    v16 = allocator.count++;
    allocator.blocks[v16] = v15;
    counts = adjacency.counts;
    memcpy(v15, adjacency.counts, v13);
    s = meshopt_Allocator::StorageT<void>::allocate(v14);
    allocator.count = v16 + 2;
    allocator.blocks[v16 + 1] = s;
    memset(s, 0, v13);
    v17 = -1;
    if ( v12 <= 0x3FFFFFFFFFFFFFFFLL )
      v17 = 4 * v12;
    v18 = meshopt_Allocator::StorageT<void>::allocate(v17);
    v19 = v10 >> 1;
    allocator.count = v16 + 3;
    v46 = v18;
    allocator.blocks[v16 + 2] = v18;
    v20 = meshopt_Allocator::StorageT<void>::allocate(v10 >> 1);
    v5 = v16 + 4;
    allocator.count = v16 + 4;
    allocator.blocks[v16 + 3] = v20;
    memset(v20, 0, v19);
    v21 = cache_size + 1;
    offsets = adjacency.offsets;
    data = adjacency.data;
    i = 1;
    LODWORD(v23) = 0;
    v49 = 0;
    v24 = 0;
    v25 = v46;
    while ( 1 )
    {
      v51 = i;
      v26 = v24;
      v27 = &v25[v24];
      if ( !counts[(unsigned int)v23] )
      {
        v25 = v46;
LABEL_24:
        if ( v26 )
          goto LABEL_38;
        goto LABEL_40;
      }
      v28 = &data[offsets[(unsigned int)v23]];
      v29 = 4LL * counts[(unsigned int)v23];
      v30 = 0;
      v50 = v24;
      v31 = v24;
      ptr = v28;
      do
      {
        v32 = v28[v30 / 4];
        if ( !*((_BYTE *)v20 + v32) )
        {
          v33 = v20;
          v34 = v57[(unsigned int)(3 * v32)];
          v35 = v57[(unsigned int)(3 * v32 + 1)];
          v36 = v57[(unsigned int)(3 * v32 + 2)];
          v37 = (unsigned int)(3 * v49);
          destination[v37] = v34;
          destination[(unsigned int)(v37 + 1)] = v35;
          destination[3 * v49 + 2] = v36;
          v46[v31] = v34;
          v46[v31 + 1] = v35;
          v46[v31 + 2] = v36;
          --*((_DWORD *)v15 + v34);
          --*((_DWORD *)v15 + v35);
          --*((_DWORD *)v15 + v36);
          if ( v21 - *((_DWORD *)s + v34) > cache_size )
            *((_DWORD *)s + v34) = v21++;
          if ( v21 - *((_DWORD *)s + v35) > cache_size )
            *((_DWORD *)s + v35) = v21++;
          v20 = v33;
          if ( v21 - *((_DWORD *)s + v36) > cache_size )
            *((_DWORD *)s + v36) = v21++;
          ++v49;
          v31 += 3;
          *((_BYTE *)v33 + v32) = 1;
          v28 = (unsigned int *)ptr;
        }
        v30 += 4LL;
      }
      while ( v29 != v30 );
      v26 = v31;
      v25 = v46;
      if ( v50 == v31 )
        goto LABEL_24;
      LODWORD(v23) = -1;
      v38 = -1;
      do
      {
        v39 = (unsigned int)*v27;
        v40 = *((_DWORD *)v15 + v39);
        if ( v40 )
        {
          v41 = *((_DWORD *)s + v39);
          v42 = v21 - v41;
          if ( v21 + 2 * v40 - v41 > cache_size )
            v42 = 0;
          v43 = v42 <= v38;
          if ( v42 >= v38 )
            v38 = v42;
          if ( !v43 )
            LODWORD(v23) = *v27;
        }
        ++v27;
      }
      while ( &v46[v31] != v27 );
      v25 = v46;
      i = v51;
      if ( (_DWORD)v23 == -1 )
        break;
LABEL_45:
      v24 = v31;
      if ( (_DWORD)v23 == -1 )
        goto LABEL_46;
    }
    while ( v26 )
    {
LABEL_38:
      v23 = (unsigned int)v25[(unsigned int)--v26];
      if ( *((_DWORD *)v15 + v23) )
      {
        v31 = v26;
        goto LABEL_45;
      }
    }
LABEL_40:
    for ( i = (unsigned int)i; i < v53; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)v15 + i) )
      {
        v31 = 0;
        LODWORD(v23) = i;
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  while ( v5 )
  {
    v44 = *(&ptr + v5--);
    meshopt_Allocator::StorageT<void>::deallocate(v44);
  }
}


