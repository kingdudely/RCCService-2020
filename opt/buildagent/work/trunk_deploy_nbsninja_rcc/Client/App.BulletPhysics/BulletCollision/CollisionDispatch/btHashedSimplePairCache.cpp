// Address: 0x1d76f80 | Name: _ZN23btHashedSimplePairCache14removeAllPairsEv
void __fastcall btHashedSimplePairCache::removeAllPairs(btHashedSimplePairCache *this)
{
  btSimplePair *m_data; // rdi
  int *v3; // rdi
  int *v4; // rdi
  btSimplePair *v5; // r14
  __int64 m_size; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  btSimplePair *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  btSimplePair *v14; // rdi

  m_data = this->m_overlappingPairArray.m_data;
  if ( m_data )
  {
    if ( this->m_overlappingPairArray.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_overlappingPairArray.m_data = 0;
  }
  this->m_overlappingPairArray.m_ownsMemory = 1;
  this->m_overlappingPairArray.m_data = 0;
  *(_QWORD *)&this->m_overlappingPairArray.m_size = 0;
  v3 = this->m_hashTable.m_data;
  if ( v3 )
  {
    if ( this->m_hashTable.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
    this->m_hashTable.m_data = 0;
  }
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = 0;
  *(_QWORD *)&this->m_hashTable.m_size = 0;
  v4 = this->m_next.m_data;
  if ( v4 )
  {
    if ( this->m_next.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
    this->m_next.m_data = 0;
  }
  this->m_next.m_ownsMemory = 1;
  this->m_next.m_data = 0;
  *(_QWORD *)&this->m_next.m_size = 0;
  if ( this->m_overlappingPairArray.m_capacity <= 1 )
  {
    ++gNumAlignedAllocs;
    v5 = (btSimplePair *)sAlignedAllocFunc(0x20u, 16);
    m_size = this->m_overlappingPairArray.m_size;
    if ( m_size > 0 )
    {
      v7 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1) >= 3 )
      {
        v9 = v5 + 3;
        v10 = m_size - v7;
        v11 = 0;
        v8 = 0;
        do
        {
          v5[v11] = this->m_overlappingPairArray.m_data[v11];
          v9[v11 - 2] = this->m_overlappingPairArray.m_data[v11 + 1];
          v9[v11 - 1] = this->m_overlappingPairArray.m_data[v11 + 2];
          v9[v11] = this->m_overlappingPairArray.m_data[v11 + 3];
          v8 += 4;
          v11 += 4;
        }
        while ( v10 != v8 );
        if ( !v7 )
          goto LABEL_23;
      }
      else
      {
        v8 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_23;
      }
      v12 = v8;
      v13 = -v7;
      do
      {
        v5[v12] = this->m_overlappingPairArray.m_data[v12];
        ++v12;
        ++v13;
      }
      while ( v13 );
    }
LABEL_23:
    v14 = this->m_overlappingPairArray.m_data;
    if ( v14 )
    {
      if ( this->m_overlappingPairArray.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v14);
      }
      this->m_overlappingPairArray.m_data = 0;
    }
    this->m_overlappingPairArray.m_ownsMemory = 1;
    this->m_overlappingPairArray.m_data = v5;
    this->m_overlappingPairArray.m_capacity = 2;
  }
  btHashedSimplePairCache::growTables(this);
}


// Address: 0x1d81320 | Name: _ZN23btHashedSimplePairCacheC2Ev
void __fastcall btHashedSimplePairCache::btHashedSimplePairCache(btHashedSimplePairCache *this)
{
  btSimplePair *v2; // r14
  __int64 m_size; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  btSimplePair *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  btSimplePair *m_data; // rdi

  this->_vptr$btHashedSimplePairCache = (int (**)(void))off_299AC30;
  this->m_overlappingPairArray.m_ownsMemory = 1;
  this->m_overlappingPairArray.m_data = 0;
  *(_QWORD *)&this->m_overlappingPairArray.m_size = 0;
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = 0;
  *(_QWORD *)&this->m_hashTable.m_size = 0;
  this->m_next.m_ownsMemory = 1;
  this->m_next.m_data = 0;
  *(_QWORD *)&this->m_next.m_size = 0;
  ++gNumAlignedAllocs;
  v2 = (btSimplePair *)sAlignedAllocFunc(0x20u, 16);
  m_size = this->m_overlappingPairArray.m_size;
  if ( m_size > 0 )
  {
    v4 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1) < 3 )
    {
      v5 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_10;
      goto LABEL_8;
    }
    v6 = v2 + 3;
    v7 = m_size - v4;
    v8 = 0;
    v5 = 0;
    do
    {
      v2[v8] = this->m_overlappingPairArray.m_data[v8];
      v6[v8 - 2] = this->m_overlappingPairArray.m_data[v8 + 1];
      v6[v8 - 1] = this->m_overlappingPairArray.m_data[v8 + 2];
      v6[v8] = this->m_overlappingPairArray.m_data[v8 + 3];
      v5 += 4;
      v8 += 4;
    }
    while ( v7 != v5 );
    if ( v4 )
    {
LABEL_8:
      v9 = v5;
      v10 = -v4;
      do
      {
        v2[v9] = this->m_overlappingPairArray.m_data[v9];
        ++v9;
        ++v10;
      }
      while ( v10 );
    }
  }
LABEL_10:
  m_data = this->m_overlappingPairArray.m_data;
  if ( m_data )
  {
    if ( this->m_overlappingPairArray.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_overlappingPairArray.m_data = 0;
  }
  this->m_overlappingPairArray.m_ownsMemory = 1;
  this->m_overlappingPairArray.m_data = v2;
  this->m_overlappingPairArray.m_capacity = 2;
  btHashedSimplePairCache::growTables(this);
}


// Address: 0x1d81540 | Name: _ZN23btHashedSimplePairCache10growTablesEv
void __fastcall btHashedSimplePairCache::growTables(btHashedSimplePairCache *this)
{
  __int64 m_capacity; // r14
  __int64 m_size; // r13
  __int64 v4; // rbp
  int *m_data; // rbx
  int v6; // ecx
  int *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rbp
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int128 v25; // xmm1
  size_t v26; // rbp
  int v27; // ecx
  __int64 v28; // r15
  int *v29; // rbx
  int *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int64 v41; // rbp
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int128 v48; // xmm1
  size_t v49; // r14
  int *v50; // rcx
  int *v51; // rdx
  int *p_m_indexB; // rax
  __int64 i; // rsi
  int v54; // edi
  __int64 v55; // rbp
  size_t v56; // [rsp+8h] [rbp-40h]
  void **p_m_data; // [rsp+10h] [rbp-38h]

  m_capacity = (unsigned int)this->m_overlappingPairArray.m_capacity;
  m_size = (unsigned int)this->m_hashTable.m_size;
  if ( (int)m_size >= (int)m_capacity )
    return;
  v4 = (int)m_capacity;
  if ( this->m_hashTable.m_capacity >= (int)m_capacity )
  {
    p_m_data = (void **)&this->m_hashTable.m_data;
    m_data = this->m_hashTable.m_data;
    goto LABEL_33;
  }
  if ( (_DWORD)m_capacity )
  {
    ++gNumAlignedAllocs;
    m_data = (int *)sAlignedAllocFunc(4LL * (int)m_capacity, 16);
  }
  else
  {
    m_data = 0;
  }
  v6 = this->m_hashTable.m_size;
  p_m_data = (void **)&this->m_hashTable.m_data;
  v7 = this->m_hashTable.m_data;
  if ( v6 > 0 )
  {
    v8 = v6;
    if ( (unsigned int)v6 < 8 || m_data < &v7[v6] && &m_data[v6] > v7 )
    {
      v9 = 0;
LABEL_12:
      v10 = v8 + ~v9;
      if ( (v8 & 3) != 0 )
      {
        v11 = -(v8 & 3);
        do
        {
          m_data[v9] = v7[v9];
          ++v9;
          ++v11;
        }
        while ( v11 );
      }
      if ( v10 >= 3 )
      {
        v12 = v8 - v9;
        v13 = (__int64)&v7[v9 + 3];
        v14 = (__int64)&m_data[v9 + 3];
        v15 = 0;
        do
        {
          *(_DWORD *)(v14 + 4 * v15 - 12) = *(_DWORD *)(v13 + 4 * v15 - 12);
          *(_DWORD *)(v14 + 4 * v15 - 8) = *(_DWORD *)(v13 + 4 * v15 - 8);
          *(_DWORD *)(v14 + 4 * v15 - 4) = *(_DWORD *)(v13 + 4 * v15 - 4);
          *(_DWORD *)(v14 + 4 * v15) = *(_DWORD *)(v13 + 4 * v15);
          v15 += 4;
        }
        while ( v12 != v15 );
      }
      goto LABEL_30;
    }
    v9 = v6 & 0x7FFFFFF8LL;
    v16 = ((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v8 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v18 = v16 - ((((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v19 = *(_OWORD *)&v7[v17 + 4];
        *(_OWORD *)&m_data[v17] = *(_OWORD *)&v7[v17];
        *(_OWORD *)&m_data[v17 + 4] = v19;
        v20 = *(_OWORD *)&v7[v17 + 12];
        *(_OWORD *)&m_data[v17 + 8] = *(_OWORD *)&v7[v17 + 8];
        *(_OWORD *)&m_data[v17 + 12] = v20;
        v21 = *(_OWORD *)&v7[v17 + 20];
        *(_OWORD *)&m_data[v17 + 16] = *(_OWORD *)&v7[v17 + 16];
        *(_OWORD *)&m_data[v17 + 20] = v21;
        v22 = *(_OWORD *)&v7[v17 + 28];
        *(_OWORD *)&m_data[v17 + 24] = *(_OWORD *)&v7[v17 + 24];
        *(_OWORD *)&m_data[v17 + 28] = v22;
        v17 += 32;
        v18 += 4;
      }
      while ( v18 );
      if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_29:
        if ( v9 != v8 )
          goto LABEL_12;
LABEL_30:
        if ( this->m_hashTable.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v7);
        }
        goto LABEL_32;
      }
    }
    else
    {
      v17 = 0;
      if ( (((unsigned __int8)(((v8 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_29;
    }
    v23 = 4 * v17 + 16;
    v24 = -v16;
    do
    {
      v25 = *(_OWORD *)((char *)v7 + v23);
      *(_OWORD *)((char *)m_data + v23 - 16) = *(_OWORD *)((char *)v7 + v23 - 16);
      *(_OWORD *)((char *)m_data + v23) = v25;
      v23 += 32;
      ++v24;
    }
    while ( v24 );
    goto LABEL_29;
  }
  if ( v7 )
    goto LABEL_30;
LABEL_32:
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = m_data;
  this->m_hashTable.m_capacity = m_capacity;
  v4 = (int)m_capacity;
LABEL_33:
  v26 = 4 * v4;
  memset(&m_data[(int)m_size], 0, v26 - 4LL * (int)m_size);
  this->m_hashTable.m_size = m_capacity;
  v27 = this->m_next.m_size;
  if ( v27 < (int)m_capacity )
  {
    v28 = v27;
    if ( this->m_next.m_capacity >= (int)m_capacity )
    {
      v29 = this->m_next.m_data;
LABEL_65:
      memset(&v29[v28], 0, v26 - 4 * v28);
      goto LABEL_66;
    }
    if ( (_DWORD)m_capacity )
    {
      ++gNumAlignedAllocs;
      v29 = (int *)sAlignedAllocFunc(v26, 16);
      v27 = this->m_next.m_size;
    }
    else
    {
      v29 = 0;
    }
    v30 = this->m_next.m_data;
    v56 = v26;
    if ( v27 <= 0 )
    {
      if ( !v30 )
      {
LABEL_64:
        this->m_next.m_ownsMemory = 1;
        this->m_next.m_data = v29;
        this->m_next.m_capacity = m_capacity;
        v26 = v56;
        goto LABEL_65;
      }
      goto LABEL_62;
    }
    v31 = v27;
    if ( (unsigned int)v27 < 8 || v29 < &v30[v27] && &v29[v27] > v30 )
    {
      v32 = 0;
LABEL_44:
      v33 = v31 + ~v32;
      if ( (v31 & 3) != 0 )
      {
        v34 = -(v31 & 3);
        do
        {
          v29[v32] = v30[v32];
          ++v32;
          ++v34;
        }
        while ( v34 );
      }
      if ( v33 >= 3 )
      {
        v35 = v31 - v32;
        v36 = (__int64)&v30[v32 + 3];
        v37 = (__int64)&v29[v32 + 3];
        v38 = 0;
        do
        {
          *(_DWORD *)(v37 + 4 * v38 - 12) = *(_DWORD *)(v36 + 4 * v38 - 12);
          *(_DWORD *)(v37 + 4 * v38 - 8) = *(_DWORD *)(v36 + 4 * v38 - 8);
          *(_DWORD *)(v37 + 4 * v38 - 4) = *(_DWORD *)(v36 + 4 * v38 - 4);
          *(_DWORD *)(v37 + 4 * v38) = *(_DWORD *)(v36 + 4 * v38);
          v38 += 4;
        }
        while ( v35 != v38 );
      }
      goto LABEL_62;
    }
    v32 = v27 & 0x7FFFFFF8LL;
    v39 = ((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v31 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v41 = v39 - ((((v31 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v40 = 0;
      do
      {
        v42 = *(_OWORD *)&v30[v40 + 4];
        *(_OWORD *)&v29[v40] = *(_OWORD *)&v30[v40];
        *(_OWORD *)&v29[v40 + 4] = v42;
        v43 = *(_OWORD *)&v30[v40 + 12];
        *(_OWORD *)&v29[v40 + 8] = *(_OWORD *)&v30[v40 + 8];
        *(_OWORD *)&v29[v40 + 12] = v43;
        v44 = *(_OWORD *)&v30[v40 + 20];
        *(_OWORD *)&v29[v40 + 16] = *(_OWORD *)&v30[v40 + 16];
        *(_OWORD *)&v29[v40 + 20] = v44;
        v45 = *(_OWORD *)&v30[v40 + 28];
        *(_OWORD *)&v29[v40 + 24] = *(_OWORD *)&v30[v40 + 24];
        *(_OWORD *)&v29[v40 + 28] = v45;
        v40 += 32;
        v41 += 4;
      }
      while ( v41 );
      if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_61:
        if ( v32 != v31 )
          goto LABEL_44;
LABEL_62:
        if ( this->m_next.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v30);
        }
        goto LABEL_64;
      }
    }
    else
    {
      v40 = 0;
      if ( (((unsigned __int8)(((v31 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_61;
    }
    v46 = 4 * v40 + 16;
    v47 = -v39;
    do
    {
      v48 = *(_OWORD *)((char *)v30 + v46);
      *(_OWORD *)((char *)v29 + v46 - 16) = *(_OWORD *)((char *)v30 + v46 - 16);
      *(_OWORD *)((char *)v29 + v46) = v48;
      v46 += 32;
      ++v47;
    }
    while ( v47 );
    goto LABEL_61;
  }
LABEL_66:
  this->m_next.m_size = m_capacity;
  if ( (int)m_capacity > 0 )
  {
    v49 = 4 * m_capacity;
    memset(*p_m_data, 255, v49);
    memset(this->m_next.m_data, 255, v49);
  }
  if ( (int)m_size > 0 )
  {
    v50 = this->m_hashTable.m_data;
    v51 = this->m_next.m_data;
    p_m_indexB = &this->m_overlappingPairArray.m_data->m_indexB;
    for ( i = 0; i != m_size; ++i )
    {
      v54 = ((9
            * (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15))
             ^ (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15)) >> 10)))
           ^ ((9
             * (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15))
              ^ (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15)) >> 10))) >> 6))
          + ~(((9
              * (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15))
               ^ (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15)) >> 10)))
             ^ ((9
               * (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15))
                ^ (((*(p_m_indexB - 1) | (*p_m_indexB << 16)) + ~((*(p_m_indexB - 1) | (*p_m_indexB << 16)) << 15)) >> 10))) >> 6)) << 11);
      v55 = (this->m_overlappingPairArray.m_capacity - 1LL) & (v54 ^ (v54 >> 16));
      v51[i] = v50[v55];
      v50[v55] = i;
      p_m_indexB += 4;
    }
  }
}


// Address: 0x1d81a80 | Name: _ZN23btHashedSimplePairCacheD2Ev
void __fastcall btHashedSimplePairCache::~btHashedSimplePairCache(btHashedSimplePairCache *this)
{
  int *m_data; // rdi
  int *v3; // rdi
  btSimplePair *v4; // rdi

  this->_vptr$btHashedSimplePairCache = (int (**)(void))off_299AC30;
  m_data = this->m_next.m_data;
  if ( m_data )
  {
    if ( this->m_next.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_next.m_data = 0;
  }
  this->m_next.m_ownsMemory = 1;
  this->m_next.m_data = 0;
  *(_QWORD *)&this->m_next.m_size = 0;
  v3 = this->m_hashTable.m_data;
  if ( v3 )
  {
    if ( this->m_hashTable.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
    this->m_hashTable.m_data = 0;
  }
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = 0;
  *(_QWORD *)&this->m_hashTable.m_size = 0;
  v4 = this->m_overlappingPairArray.m_data;
  if ( v4 )
  {
    if ( this->m_overlappingPairArray.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
    this->m_overlappingPairArray.m_data = 0;
  }
  this->m_overlappingPairArray.m_ownsMemory = 1;
  this->m_overlappingPairArray.m_data = 0;
  *(_QWORD *)&this->m_overlappingPairArray.m_size = 0;
}


// Address: 0x1d81b50 | Name: _ZN23btHashedSimplePairCacheD0Ev
void __fastcall btHashedSimplePairCache::~btHashedSimplePairCache(btHashedSimplePairCache *this)
{
  btHashedSimplePairCache::~btHashedSimplePairCache(this);
  operator delete(this);
}


// Address: 0x1d81b70 | Name: _ZN23btHashedSimplePairCache8findPairEii
btSimplePair *__fastcall btHashedSimplePairCache::findPair(btHashedSimplePairCache *this, int indexA, int indexB)
{
  int v3; // eax
  __int64 v4; // rax
  int v5; // ecx
  btSimplePair *m_data; // rax
  __int64 v7; // r8
  __int64 v8; // rcx

  ++gFindSimplePairs;
  v3 = ((9
       * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
        ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
      ^ ((9
        * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
         ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6))
     + ~(((9
         * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
          ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
        ^ ((9
          * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
           ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6)) << 11);
  v4 = (this->m_overlappingPairArray.m_capacity - 1LL) & (v3 ^ (v3 >> 16));
  if ( (int)v4 >= this->m_hashTable.m_size )
    return 0;
  v5 = this->m_hashTable.m_data[v4];
  if ( v5 == -1 )
    return 0;
  m_data = this->m_overlappingPairArray.m_data;
  while ( 1 )
  {
    v7 = v5;
    v8 = v5;
    if ( m_data[v8].m_indexA == indexA && m_data[v8].m_indexB == indexB )
      break;
    v5 = this->m_next.m_data[v7];
    if ( v5 == -1 )
      return 0;
  }
  return &m_data[v8];
}


// Address: 0x1d81c00 | Name: _ZN23btHashedSimplePairCache15internalAddPairEii
btSimplePair *__fastcall btHashedSimplePairCache::internalAddPair(
        btHashedSimplePairCache *this,
        int indexA,
        int indexB)
{
  int v3; // r14d
  int v6; // eax
  int v7; // edx
  int m_capacity; // edi
  __int64 v9; // rsi
  int v10; // eax
  btSimplePair *m_data; // rbp
  __int64 v12; // rcx
  btSimplePair *v13; // rbp
  int m_size; // ecx
  __int64 v15; // r8
  int v16; // eax
  int v17; // ebp
  int v18; // r13d
  size_t v19; // rdi
  __int64 v20; // rbp
  btSimplePair *v21; // rax
  btSimplePair *v22; // r15
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  btSimplePair *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rax
  btSimplePair *v33; // rdi
  __int64 v34; // rbp
  btSimplePair *v35; // r13
  __int64 v36; // r15
  __int64 v37; // r14
  int *v38; // rax
  int v40; // [rsp+4h] [rbp-44h]
  int v41; // [rsp+4h] [rbp-44h]
  __int64 v42; // [rsp+8h] [rbp-40h]
  int v43; // [rsp+8h] [rbp-40h]
  int v44; // [rsp+10h] [rbp-38h]

  v3 = indexB;
  v6 = ((9
       * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
        ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
      ^ ((9
        * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
         ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6))
     + ~(((9
         * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
          ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
        ^ ((9
          * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
           ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6)) << 11);
  v7 = v6 ^ (v6 >> 16);
  m_capacity = this->m_overlappingPairArray.m_capacity;
  v9 = v7 & (m_capacity - 1);
  v10 = this->m_hashTable.m_data[v9];
  if ( v10 == -1 )
    goto LABEL_8;
  m_data = this->m_overlappingPairArray.m_data;
  while ( 1 )
  {
    v12 = v10;
    if ( m_data[v12].m_indexA == indexA && m_data[v12].m_indexB == v3 )
      break;
    v10 = this->m_next.m_data[v10];
    if ( v10 == -1 )
      goto LABEL_8;
  }
  v13 = &m_data[v12];
  if ( !v13 )
  {
LABEL_8:
    m_size = this->m_overlappingPairArray.m_size;
    v15 = m_size;
    v16 = m_capacity;
    if ( m_size != m_capacity )
      goto LABEL_29;
    v17 = 1;
    if ( m_capacity )
      v17 = 2 * m_capacity;
    v16 = m_capacity;
    m_size = m_capacity;
    if ( m_capacity >= v17 )
      goto LABEL_29;
    v42 = v7 & (m_capacity - 1);
    v40 = v7;
    v44 = m_capacity;
    if ( v17 )
    {
      v18 = v17;
      v19 = 16LL * v17;
      ++gNumAlignedAllocs;
      v20 = v15;
      v21 = (btSimplePair *)sAlignedAllocFunc(v19, 16);
      v15 = v20;
      v22 = v21;
      v23 = this->m_overlappingPairArray.m_size;
      if ( v23 <= 0 )
        goto LABEL_24;
    }
    else
    {
      v18 = 0;
      v22 = 0;
      v23 = m_capacity;
      if ( m_capacity <= 0 )
      {
LABEL_24:
        v33 = this->m_overlappingPairArray.m_data;
        if ( v33 )
        {
          if ( this->m_overlappingPairArray.m_ownsMemory )
          {
            ++gNumAlignedFree;
            v34 = v15;
            sAlignedFreeFunc(v33);
            v15 = v34;
          }
          this->m_overlappingPairArray.m_data = 0;
        }
        this->m_overlappingPairArray.m_ownsMemory = 1;
        this->m_overlappingPairArray.m_data = v22;
        this->m_overlappingPairArray.m_capacity = v18;
        m_size = this->m_overlappingPairArray.m_size;
        v16 = v18;
        v7 = v40;
        v9 = v42;
        m_capacity = v44;
LABEL_29:
        this->m_overlappingPairArray.m_size = m_size + 1;
        v35 = this->m_overlappingPairArray.m_data;
        v36 = v15;
        v13 = &v35[v15];
        if ( m_capacity < v16 )
        {
          v41 = v7;
          v43 = v3;
          v37 = v15;
          btHashedSimplePairCache::growTables(this);
          v15 = v37;
          v3 = v43;
          v9 = (this->m_overlappingPairArray.m_capacity - 1LL) & v41;
        }
        v13->m_indexA = indexA;
        v35[v36].m_indexB = v3;
        v35[v36].m_userPointer = 0;
        v38 = this->m_hashTable.m_data;
        this->m_next.m_data[v15] = v38[v9];
        v38[v9] = v15;
        return v13;
      }
    }
    v24 = v23;
    v25 = v23 - 1LL;
    v26 = v23 & 3;
    if ( v25 >= 3 )
    {
      v28 = v22 + 3;
      v29 = v24 - v26;
      v30 = 0;
      v27 = 0;
      do
      {
        v22[v30] = this->m_overlappingPairArray.m_data[v30];
        v28[v30 - 2] = this->m_overlappingPairArray.m_data[v30 + 1];
        v28[v30 - 1] = this->m_overlappingPairArray.m_data[v30 + 2];
        v28[v30] = this->m_overlappingPairArray.m_data[v30 + 3];
        v27 += 4;
        v30 += 4;
      }
      while ( v29 != v27 );
      if ( !v26 )
        goto LABEL_24;
    }
    else
    {
      v27 = 0;
      if ( !v26 )
        goto LABEL_24;
    }
    v31 = v27;
    v32 = -v26;
    do
    {
      v22[v31] = this->m_overlappingPairArray.m_data[v31];
      ++v31;
      ++v32;
    }
    while ( v32 );
    goto LABEL_24;
  }
  return v13;
}


// Address: 0x1d81e70 | Name: _ZN23btHashedSimplePairCache21removeOverlappingPairEii
void *__fastcall btHashedSimplePairCache::removeOverlappingPair(btHashedSimplePairCache *this, int indexA, int indexB)
{
  int v3; // eax
  __int64 v4; // r14
  int *m_data; // r9
  int v6; // ebx
  btSimplePair *v7; // r8
  void *result; // rax
  int v9; // ecx
  __int64 v10; // r11
  int *v11; // rdx
  int v12; // ebx
  int v13; // ebp
  __int64 v14; // rsi
  __int64 m_size; // r15
  __int64 v16; // r13
  int v17; // ebx
  __int64 v18; // r12
  int v19; // ebx
  int v20; // ebx
  int v21; // esi
  __int64 v22; // rbp
  int *v23; // rdx

  ++gRemoveSimplePairs;
  v3 = ((9
       * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
        ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
      ^ ((9
        * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
         ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6))
     + ~(((9
         * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
          ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10)))
        ^ ((9
          * (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15))
           ^ (((indexA | (indexB << 16)) + ~((indexA | (indexB << 16)) << 15)) >> 10))) >> 6)) << 11);
  v4 = (this->m_overlappingPairArray.m_capacity - 1LL) & (v3 ^ (v3 >> 16));
  m_data = this->m_hashTable.m_data;
  v6 = m_data[v4];
  if ( v6 == -1 )
    return 0;
  v7 = this->m_overlappingPairArray.m_data;
  result = 0;
  v9 = m_data[v4];
  while ( 1 )
  {
    v10 = v9;
    if ( v7[v10].m_indexA == indexA && v7[v10].m_indexB == indexB )
      break;
    v9 = this->m_next.m_data[v9];
    if ( v9 == -1 )
      return result;
  }
  if ( !&v7[v10] )
    return 0;
  result = v7[v10].m_userPointer;
  v11 = this->m_next.m_data;
  if ( v6 == v9 )
  {
    v12 = v11[v9];
  }
  else
  {
    do
    {
      v13 = v6;
      v14 = v6;
      v6 = v11[v6];
    }
    while ( v6 != v9 );
    v12 = v11[v9];
    if ( v13 != -1 )
    {
      v11[v14] = v12;
      goto LABEL_15;
    }
  }
  m_data[v4] = v12;
LABEL_15:
  m_size = this->m_overlappingPairArray.m_size;
  v16 = m_size - 1;
  if ( (_DWORD)m_size - 1 == v9 )
  {
    this->m_overlappingPairArray.m_size = v9;
    return result;
  }
  v17 = (9
       * (((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) + ~((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) << 15))
        ^ (((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) + ~((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) << 15)) >> 10)))
      ^ ((9
        * (((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) + ~((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) << 15))
         ^ (((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) + ~((v7[v16].m_indexA | (v7[v16].m_indexB << 16)) << 15)) >> 10))) >> 6);
  v18 = (this->m_overlappingPairArray.m_capacity - 1LL) & ((v17 + ~(v17 << 11)) ^ ((v17 + ~(v17 << 11)) >> 16));
  v19 = m_data[v18];
  if ( v19 == (_DWORD)v16 )
  {
    v20 = v11[m_size - 1];
LABEL_22:
    m_data[v18] = v20;
    goto LABEL_23;
  }
  do
  {
    v21 = v19;
    v22 = v19;
    v19 = v11[v19];
  }
  while ( v19 != (_DWORD)v16 );
  v20 = v11[m_size - 1];
  if ( v21 == -1 )
    goto LABEL_22;
  v11[v22] = v20;
LABEL_23:
  v7[v9] = v7[v16];
  v23 = this->m_hashTable.m_data;
  this->m_next.m_data[v9] = v23[v18];
  v23[v18] = v9;
  --this->m_overlappingPairArray.m_size;
  return result;
}


