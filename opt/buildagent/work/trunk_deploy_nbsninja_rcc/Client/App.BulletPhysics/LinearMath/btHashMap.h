// Address: 0x1dc0ba0 | Name: _ZN9btHashMapI20btInternalVertexPair14btInternalEdgeE6insertERKS0_RKS1_
void __fastcall btHashMap<btInternalVertexPair,btInternalEdge>::insert(
        btHashMap<btInternalVertexPair,btInternalEdge> *this,
        const btInternalVertexPair *key,
        const btInternalEdge *value)
{
  const btInternalVertexPair *v3; // r8
  int m_v0; // eax
  unsigned __int16 m_v1; // cx
  int m_capacity; // r13d
  int v8; // r14d
  int v9; // esi
  btInternalVertexPair *v10; // rbp
  int m_size; // ebp
  int v12; // eax
  int v13; // r15d
  const btInternalVertexPair *v14; // rbp
  const btInternalEdge *v15; // r12
  btInternalEdge *v16; // rax
  btInternalEdge *v17; // r12
  int v18; // eax
  __int64 v19; // rdi
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rax
  btInternalEdge *v25; // rdi
  const btInternalEdge *v26; // rbp
  int v27; // eax
  int v28; // r12d
  const btInternalVertexPair *v29; // rbp
  btInternalVertexPair *v30; // rax
  btInternalVertexPair *v31; // r15
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  btInternalVertexPair *v38; // rdi
  const btInternalVertexPair *v39; // rbp
  const btInternalVertexPair *v40; // r14
  int *m_data; // rcx
  int v42; // [rsp+Ch] [rbp-3Ch]
  int v43; // [rsp+Ch] [rbp-3Ch]
  const btInternalVertexPair *v44; // [rsp+10h] [rbp-38h]

  v3 = key;
  m_v0 = key->m_v0;
  m_v1 = key->m_v1;
  m_capacity = this->m_valueArray.m_capacity;
  v8 = (m_v0 + (m_v1 << 16)) & (m_capacity - 1);
  if ( (unsigned int)v8 >= this->m_hashTable.m_size || (v9 = this->m_hashTable.m_data[v8], v9 == -1) )
  {
LABEL_7:
    m_size = this->m_valueArray.m_size;
    v12 = m_size;
    if ( m_size != m_capacity )
      goto LABEL_29;
    v13 = 1;
    if ( m_capacity )
      v13 = 2 * m_capacity;
    v12 = this->m_valueArray.m_capacity;
    if ( m_capacity >= v13 )
    {
LABEL_29:
      this->m_valueArray.m_data[v12] = *value;
      ++this->m_valueArray.m_size;
      v27 = this->m_keyArray.m_size;
      if ( v27 != this->m_keyArray.m_capacity )
      {
LABEL_51:
        this->m_keyArray.m_data[v27] = *v3;
        ++this->m_keyArray.m_size;
        if ( m_capacity < this->m_valueArray.m_capacity )
        {
          v40 = v3;
          btHashMap<btInternalVertexPair,btInternalEdge>::growTables(this, v3);
          v8 = (v40->m_v0 + ((unsigned __int16)v40->m_v1 << 16)) & (this->m_valueArray.m_capacity - 1);
        }
        m_data = this->m_hashTable.m_data;
        this->m_next.m_data[m_size] = m_data[v8];
        m_data[v8] = m_size;
        return;
      }
      v43 = m_size;
      v28 = 1;
      if ( v27 )
        v28 = 2 * v27;
      if ( v27 >= v28 )
      {
LABEL_50:
        m_size = v43;
        goto LABEL_51;
      }
      if ( v28 )
      {
        ++gNumAlignedAllocs;
        v29 = v3;
        v30 = (btInternalVertexPair *)sAlignedAllocFunc(4LL * v28, 16);
        v3 = v29;
        v31 = v30;
        v27 = this->m_keyArray.m_size;
        if ( v27 <= 0 )
          goto LABEL_45;
      }
      else
      {
        v31 = 0;
        if ( v27 <= 0 )
        {
LABEL_45:
          v38 = this->m_keyArray.m_data;
          if ( v38 )
          {
            if ( this->m_keyArray.m_ownsMemory )
            {
              ++gNumAlignedFree;
              v39 = v3;
              sAlignedFreeFunc(v38);
              v3 = v39;
            }
            this->m_keyArray.m_data = 0;
          }
          this->m_keyArray.m_ownsMemory = 1;
          this->m_keyArray.m_data = v31;
          this->m_keyArray.m_capacity = v28;
          v27 = this->m_keyArray.m_size;
          goto LABEL_50;
        }
      }
      v32 = v27;
      v33 = v27 - 1LL;
      v34 = v27 & 3;
      if ( v33 >= 3 )
      {
        v36 = v32 - v34;
        v35 = 0;
        do
        {
          v31[v35] = this->m_keyArray.m_data[v35];
          v31[v35 + 1] = this->m_keyArray.m_data[v35 + 1];
          v31[v35 + 2] = this->m_keyArray.m_data[v35 + 2];
          v31[v35 + 3] = this->m_keyArray.m_data[v35 + 3];
          v35 += 4;
        }
        while ( v36 != v35 );
        if ( !v34 )
          goto LABEL_45;
      }
      else
      {
        v35 = 0;
        if ( !v34 )
          goto LABEL_45;
      }
      v37 = -v34;
      do
      {
        v31[v35] = this->m_keyArray.m_data[v35];
        ++v35;
        ++v37;
      }
      while ( v37 );
      goto LABEL_45;
    }
    v42 = this->m_valueArray.m_size;
    if ( v13 )
    {
      ++gNumAlignedAllocs;
      v14 = v3;
      v15 = value;
      v16 = (btInternalEdge *)sAlignedAllocFunc(4LL * v13, 16);
      value = v15;
      v3 = v14;
      v17 = v16;
      v18 = this->m_valueArray.m_size;
      if ( v18 <= 0 )
        goto LABEL_24;
    }
    else
    {
      v17 = 0;
      v18 = this->m_valueArray.m_capacity;
      if ( m_capacity <= 0 )
      {
LABEL_24:
        v25 = this->m_valueArray.m_data;
        if ( v25 )
        {
          if ( this->m_valueArray.m_ownsMemory )
          {
            ++gNumAlignedFree;
            v44 = v3;
            v26 = value;
            sAlignedFreeFunc(v25);
            value = v26;
            v3 = v44;
          }
          this->m_valueArray.m_data = 0;
        }
        this->m_valueArray.m_ownsMemory = 1;
        this->m_valueArray.m_data = v17;
        this->m_valueArray.m_capacity = v13;
        v12 = this->m_valueArray.m_size;
        m_size = v42;
        goto LABEL_29;
      }
    }
    v19 = v18;
    v20 = v18 - 1LL;
    v21 = v18 & 3;
    if ( v20 >= 3 )
    {
      v23 = v19 - v21;
      v22 = 0;
      do
      {
        v17[v22] = this->m_valueArray.m_data[v22];
        v17[v22 + 1] = this->m_valueArray.m_data[v22 + 1];
        v17[v22 + 2] = this->m_valueArray.m_data[v22 + 2];
        v17[v22 + 3] = this->m_valueArray.m_data[v22 + 3];
        v22 += 4;
      }
      while ( v23 != v22 );
      if ( !v21 )
        goto LABEL_24;
    }
    else
    {
      v22 = 0;
      if ( !v21 )
        goto LABEL_24;
    }
    v24 = -v21;
    do
    {
      v17[v22] = this->m_valueArray.m_data[v22];
      ++v22;
      ++v24;
    }
    while ( v24 );
    goto LABEL_24;
  }
  v10 = this->m_keyArray.m_data;
  while ( (_WORD)m_v0 != v10[v9].m_v0 || m_v1 != v10[v9].m_v1 )
  {
    v9 = this->m_next.m_data[v9];
    if ( v9 == -1 )
      goto LABEL_7;
  }
  this->m_valueArray.m_data[v9] = *value;
}


// Address: 0x1dc0f00 | Name: _ZN9btHashMapI20btInternalVertexPair14btInternalEdgeED2Ev
void __fastcall btHashMap<btInternalVertexPair,btInternalEdge>::~btHashMap(
        btHashMap<btInternalVertexPair,btInternalEdge> *this)
{
  btInternalVertexPair *m_data; // rdi
  btInternalEdge *v3; // rdi
  int *v4; // rdi
  int *v5; // rdi

  m_data = this->m_keyArray.m_data;
  if ( m_data )
  {
    if ( this->m_keyArray.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_keyArray.m_data = 0;
  }
  this->m_keyArray.m_ownsMemory = 1;
  this->m_keyArray.m_data = 0;
  *(_QWORD *)&this->m_keyArray.m_size = 0;
  v3 = this->m_valueArray.m_data;
  if ( v3 )
  {
    if ( this->m_valueArray.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
    this->m_valueArray.m_data = 0;
  }
  this->m_valueArray.m_ownsMemory = 1;
  this->m_valueArray.m_data = 0;
  *(_QWORD *)&this->m_valueArray.m_size = 0;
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
  v5 = this->m_hashTable.m_data;
  if ( v5 )
  {
    if ( this->m_hashTable.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v5);
    }
    this->m_hashTable.m_data = 0;
  }
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = 0;
  *(_QWORD *)&this->m_hashTable.m_size = 0;
}


// Address: 0x1dce7e0 | Name: _ZN9btHashMapI9btHashInt14btTriangleInfoE6insertERKS0_RKS1_
void __fastcall btHashMap<btHashInt,btTriangleInfo>::insert(
        btHashMap<btHashInt,btTriangleInfo> *this,
        const btHashInt *key,
        const btTriangleInfo *value)
{
  const btHashInt *v3; // r12
  int m_uid; // eax
  int v6; // esi
  int m_capacity; // r14d
  int v8; // r13d
  int v9; // esi
  int m_size; // ebp
  int v11; // eax
  int v12; // r15d
  const btTriangleInfo *v13; // rbp
  btTriangleInfo *v14; // rax
  btTriangleInfo *v15; // r12
  int v16; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  btTriangleInfo *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  btTriangleInfo *v26; // rdi
  const btTriangleInfo *v27; // rbp
  int v28; // ecx
  int v29; // r12d
  btHashInt *v30; // r15
  btHashInt *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rbp
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int128 v49; // xmm1
  int *m_data; // rcx
  int v51; // [rsp+Ch] [rbp-3Ch]
  int v52; // [rsp+Ch] [rbp-3Ch]
  const btHashInt *v53; // [rsp+10h] [rbp-38h]
  const btHashInt *v54; // [rsp+10h] [rbp-38h]

  v3 = key;
  m_uid = key->m_uid;
  v6 = (9 * ((m_uid + ~(key->m_uid << 15)) ^ ((m_uid + ~(key->m_uid << 15)) >> 10)))
     ^ ((9 * ((m_uid + ~(key->m_uid << 15)) ^ ((m_uid + ~(key->m_uid << 15)) >> 10))) >> 6);
  m_capacity = this->m_valueArray.m_capacity;
  v8 = ((v6 + ~(v6 << 11)) ^ ((v6 + ~(v6 << 11)) >> 16)) & (m_capacity - 1);
  if ( (unsigned int)v8 >= this->m_hashTable.m_size || (v9 = this->m_hashTable.m_data[v8], v9 == -1) )
  {
LABEL_5:
    m_size = this->m_valueArray.m_size;
    v11 = m_size;
    if ( m_size != m_capacity )
      goto LABEL_27;
    v12 = 1;
    if ( m_capacity )
      v12 = 2 * m_capacity;
    v11 = this->m_valueArray.m_capacity;
    if ( m_capacity >= v12 )
    {
LABEL_27:
      this->m_valueArray.m_data[v11] = *value;
      ++this->m_valueArray.m_size;
      v28 = this->m_keyArray.m_size;
      if ( v28 != this->m_keyArray.m_capacity )
      {
LABEL_62:
        this->m_keyArray.m_data[v28] = (btHashInt)v3->m_uid;
        ++this->m_keyArray.m_size;
        if ( m_capacity < this->m_valueArray.m_capacity )
        {
          btHashMap<btHashInt,btTriangleInfo>::growTables(this, v3);
          v8 = ((((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10)))
                ^ ((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10))) >> 6))
               + ~(((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10)))
                  ^ ((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10))) >> 6)) << 11))
              ^ ((((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10)))
                 ^ ((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10))) >> 6))
                + ~(((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10)))
                   ^ ((9 * ((v3->m_uid + ~(v3->m_uid << 15)) ^ ((v3->m_uid + ~(v3->m_uid << 15)) >> 10))) >> 6)) << 11)) >> 16))
             & (this->m_valueArray.m_capacity - 1);
        }
        m_data = this->m_hashTable.m_data;
        this->m_next.m_data[m_size] = m_data[v8];
        m_data[v8] = m_size;
        return;
      }
      v52 = m_size;
      v54 = v3;
      v29 = 1;
      if ( v28 )
        v29 = 2 * v28;
      if ( v28 >= v29 )
      {
LABEL_61:
        v3 = v54;
        m_size = v52;
        goto LABEL_62;
      }
      if ( v29 )
      {
        ++gNumAlignedAllocs;
        v30 = (btHashInt *)sAlignedAllocFunc(4LL * v29, 16);
        v28 = this->m_keyArray.m_size;
      }
      else
      {
        v30 = 0;
      }
      v31 = this->m_keyArray.m_data;
      if ( v28 <= 0 )
      {
        if ( !v31 )
        {
LABEL_60:
          this->m_keyArray.m_ownsMemory = 1;
          this->m_keyArray.m_data = v30;
          this->m_keyArray.m_capacity = v29;
          goto LABEL_61;
        }
        goto LABEL_57;
      }
      v32 = v28;
      if ( (unsigned int)v28 < 8 || v30 < &v31[v28] && &v30[v28] > v31 )
      {
        v33 = 0;
LABEL_39:
        v34 = v32 + ~v33;
        if ( (v32 & 3) != 0 )
        {
          v35 = -(v32 & 3);
          do
          {
            v30[v33] = v31[v33];
            ++v33;
            ++v35;
          }
          while ( v35 );
        }
        if ( v34 >= 3 )
        {
          v36 = v32 - v33;
          v37 = (__int64)&v30[v33 + 3];
          v38 = (__int64)&v31[v33 + 3];
          v39 = 0;
          do
          {
            *(_DWORD *)(v37 + 4 * v39 - 12) = *(_DWORD *)(v38 + 4 * v39 - 12);
            *(_DWORD *)(v37 + 4 * v39 - 8) = *(_DWORD *)(v38 + 4 * v39 - 8);
            *(_DWORD *)(v37 + 4 * v39 - 4) = *(_DWORD *)(v38 + 4 * v39 - 4);
            *(_DWORD *)(v37 + 4 * v39) = *(_DWORD *)(v38 + 4 * v39);
            v39 += 4;
          }
          while ( v36 != v39 );
        }
        goto LABEL_57;
      }
      v33 = v28 & 0x7FFFFFF8LL;
      v40 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v32 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v42 = v40 - ((((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v41 = 0;
        do
        {
          v43 = *(_OWORD *)&v31[v41 + 4].m_uid;
          *(_OWORD *)&v30[v41].m_uid = *(_OWORD *)&v31[v41].m_uid;
          *(_OWORD *)&v30[v41 + 4].m_uid = v43;
          v44 = *(_OWORD *)&v31[v41 + 12].m_uid;
          *(_OWORD *)&v30[v41 + 8].m_uid = *(_OWORD *)&v31[v41 + 8].m_uid;
          *(_OWORD *)&v30[v41 + 12].m_uid = v44;
          v45 = *(_OWORD *)&v31[v41 + 20].m_uid;
          *(_OWORD *)&v30[v41 + 16].m_uid = *(_OWORD *)&v31[v41 + 16].m_uid;
          *(_OWORD *)&v30[v41 + 20].m_uid = v45;
          v46 = *(_OWORD *)&v31[v41 + 28].m_uid;
          *(_OWORD *)&v30[v41 + 24].m_uid = *(_OWORD *)&v31[v41 + 24].m_uid;
          *(_OWORD *)&v30[v41 + 28].m_uid = v46;
          v41 += 32;
          v42 += 4;
        }
        while ( v42 );
        if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_56:
          if ( v33 != v32 )
            goto LABEL_39;
LABEL_57:
          if ( this->m_keyArray.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v31);
          }
          this->m_keyArray.m_data = 0;
          v28 = this->m_keyArray.m_size;
          goto LABEL_60;
        }
      }
      else
      {
        v41 = 0;
        if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_56;
      }
      v47 = 4 * v41 + 16;
      v48 = -v40;
      do
      {
        v49 = *(_OWORD *)((char *)&v31->m_uid + v47);
        *(_OWORD *)((char *)&v30[-4].m_uid + v47) = *(_OWORD *)((char *)&v31[-4].m_uid + v47);
        *(_OWORD *)((char *)&v30->m_uid + v47) = v49;
        v47 += 32;
        ++v48;
      }
      while ( v48 );
      goto LABEL_56;
    }
    v53 = v3;
    v51 = this->m_valueArray.m_size;
    if ( v12 )
    {
      ++gNumAlignedAllocs;
      v13 = value;
      v14 = (btTriangleInfo *)sAlignedAllocFunc(16LL * v12, 16);
      value = v13;
      v15 = v14;
      v16 = this->m_valueArray.m_size;
      if ( v16 <= 0 )
        goto LABEL_22;
    }
    else
    {
      v15 = 0;
      v16 = this->m_valueArray.m_capacity;
      if ( m_capacity <= 0 )
      {
LABEL_22:
        v26 = this->m_valueArray.m_data;
        if ( v26 )
        {
          if ( this->m_valueArray.m_ownsMemory )
          {
            ++gNumAlignedFree;
            v27 = value;
            sAlignedFreeFunc(v26);
            value = v27;
          }
          this->m_valueArray.m_data = 0;
        }
        this->m_valueArray.m_ownsMemory = 1;
        this->m_valueArray.m_data = v15;
        this->m_valueArray.m_capacity = v12;
        v11 = this->m_valueArray.m_size;
        v3 = v53;
        m_size = v51;
        goto LABEL_27;
      }
    }
    v17 = v16;
    v18 = v16 - 1LL;
    v19 = v16 & 3;
    if ( v18 >= 3 )
    {
      v21 = v15 + 3;
      v22 = v17 - v19;
      v23 = 0;
      v20 = 0;
      do
      {
        v15[v23] = this->m_valueArray.m_data[v23];
        v21[v23 - 2] = this->m_valueArray.m_data[v23 + 1];
        v21[v23 - 1] = this->m_valueArray.m_data[v23 + 2];
        v21[v23] = this->m_valueArray.m_data[v23 + 3];
        v20 += 4;
        v23 += 4;
      }
      while ( v22 != v20 );
      if ( !v19 )
        goto LABEL_22;
    }
    else
    {
      v20 = 0;
      if ( !v19 )
        goto LABEL_22;
    }
    v24 = v20;
    v25 = -v19;
    do
    {
      v15[v24] = this->m_valueArray.m_data[v24];
      ++v24;
      ++v25;
    }
    while ( v25 );
    goto LABEL_22;
  }
  while ( m_uid != this->m_keyArray.m_data[v9].m_uid )
  {
    v9 = this->m_next.m_data[v9];
    if ( v9 == -1 )
      goto LABEL_5;
  }
  this->m_valueArray.m_data[v9] = *value;
}


// Address: 0x1dcec80 | Name: _ZN9btHashMapI9btHashInt14btTriangleInfoE10growTablesERKS0_
void __fastcall btHashMap<btHashInt,btTriangleInfo>::growTables(
        btHashMap<btHashInt,btTriangleInfo> *this,
        const btHashInt *a2)
{
  __int64 m_size; // r13
  __int64 m_capacity; // r14
  __int64 v5; // rbp
  int *m_data; // rbx
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rbp
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int128 v26; // xmm1
  size_t v27; // rbp
  int v28; // ecx
  __int64 v29; // r15
  int *v30; // rbx
  int *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rbp
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int128 v49; // xmm1
  size_t v50; // r14
  btHashInt *v51; // rax
  int *v52; // rcx
  int *v53; // rdx
  __int64 i; // rsi
  int v55; // edi
  __int64 v56; // rbp
  size_t v57; // [rsp+8h] [rbp-40h]
  void **p_m_data; // [rsp+10h] [rbp-38h]

  m_size = (unsigned int)this->m_hashTable.m_size;
  m_capacity = (unsigned int)this->m_valueArray.m_capacity;
  if ( (int)m_size >= (int)m_capacity )
    return;
  v5 = (int)m_capacity;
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
  v7 = this->m_hashTable.m_size;
  p_m_data = (void **)&this->m_hashTable.m_data;
  v8 = this->m_hashTable.m_data;
  if ( v7 > 0 )
  {
    v9 = v7;
    if ( (unsigned int)v7 < 8 || m_data < &v8[v7] && &m_data[v7] > v8 )
    {
      v10 = 0;
LABEL_12:
      v11 = v9 + ~v10;
      if ( (v9 & 3) != 0 )
      {
        v12 = -(v9 & 3);
        do
        {
          m_data[v10] = v8[v10];
          ++v10;
          ++v12;
        }
        while ( v12 );
      }
      if ( v11 >= 3 )
      {
        v13 = v9 - v10;
        v14 = (__int64)&v8[v10 + 3];
        v15 = (__int64)&m_data[v10 + 3];
        v16 = 0;
        do
        {
          *(_DWORD *)(v15 + 4 * v16 - 12) = *(_DWORD *)(v14 + 4 * v16 - 12);
          *(_DWORD *)(v15 + 4 * v16 - 8) = *(_DWORD *)(v14 + 4 * v16 - 8);
          *(_DWORD *)(v15 + 4 * v16 - 4) = *(_DWORD *)(v14 + 4 * v16 - 4);
          *(_DWORD *)(v15 + 4 * v16) = *(_DWORD *)(v14 + 4 * v16);
          v16 += 4;
        }
        while ( v13 != v16 );
      }
      goto LABEL_30;
    }
    v10 = v7 & 0x7FFFFFF8LL;
    v17 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v19 = v17 - ((((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v18 = 0;
      do
      {
        v20 = *(_OWORD *)&v8[v18 + 4];
        *(_OWORD *)&m_data[v18] = *(_OWORD *)&v8[v18];
        *(_OWORD *)&m_data[v18 + 4] = v20;
        v21 = *(_OWORD *)&v8[v18 + 12];
        *(_OWORD *)&m_data[v18 + 8] = *(_OWORD *)&v8[v18 + 8];
        *(_OWORD *)&m_data[v18 + 12] = v21;
        v22 = *(_OWORD *)&v8[v18 + 20];
        *(_OWORD *)&m_data[v18 + 16] = *(_OWORD *)&v8[v18 + 16];
        *(_OWORD *)&m_data[v18 + 20] = v22;
        v23 = *(_OWORD *)&v8[v18 + 28];
        *(_OWORD *)&m_data[v18 + 24] = *(_OWORD *)&v8[v18 + 24];
        *(_OWORD *)&m_data[v18 + 28] = v23;
        v18 += 32;
        v19 += 4;
      }
      while ( v19 );
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_29:
        if ( v10 != v9 )
          goto LABEL_12;
LABEL_30:
        if ( this->m_hashTable.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v8);
        }
        goto LABEL_32;
      }
    }
    else
    {
      v18 = 0;
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_29;
    }
    v24 = 4 * v18 + 16;
    v25 = -v17;
    do
    {
      v26 = *(_OWORD *)((char *)v8 + v24);
      *(_OWORD *)((char *)m_data + v24 - 16) = *(_OWORD *)((char *)v8 + v24 - 16);
      *(_OWORD *)((char *)m_data + v24) = v26;
      v24 += 32;
      ++v25;
    }
    while ( v25 );
    goto LABEL_29;
  }
  if ( v8 )
    goto LABEL_30;
LABEL_32:
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = m_data;
  this->m_hashTable.m_capacity = m_capacity;
  v5 = (int)m_capacity;
LABEL_33:
  v27 = 4 * v5;
  memset(&m_data[(int)m_size], 0, v27 - 4LL * (int)m_size);
  this->m_hashTable.m_size = m_capacity;
  v28 = this->m_next.m_size;
  if ( v28 < (int)m_capacity )
  {
    v29 = v28;
    if ( this->m_next.m_capacity >= (int)m_capacity )
    {
      v30 = this->m_next.m_data;
LABEL_65:
      memset(&v30[v29], 0, v27 - 4 * v29);
      goto LABEL_66;
    }
    if ( (_DWORD)m_capacity )
    {
      ++gNumAlignedAllocs;
      v30 = (int *)sAlignedAllocFunc(v27, 16);
      v28 = this->m_next.m_size;
    }
    else
    {
      v30 = 0;
    }
    v31 = this->m_next.m_data;
    v57 = v27;
    if ( v28 <= 0 )
    {
      if ( !v31 )
      {
LABEL_64:
        this->m_next.m_ownsMemory = 1;
        this->m_next.m_data = v30;
        this->m_next.m_capacity = m_capacity;
        v27 = v57;
        goto LABEL_65;
      }
      goto LABEL_62;
    }
    v32 = v28;
    if ( (unsigned int)v28 < 8 || v30 < &v31[v28] && &v30[v28] > v31 )
    {
      v33 = 0;
LABEL_44:
      v34 = v32 + ~v33;
      if ( (v32 & 3) != 0 )
      {
        v35 = -(v32 & 3);
        do
        {
          v30[v33] = v31[v33];
          ++v33;
          ++v35;
        }
        while ( v35 );
      }
      if ( v34 >= 3 )
      {
        v36 = v32 - v33;
        v37 = (__int64)&v31[v33 + 3];
        v38 = (__int64)&v30[v33 + 3];
        v39 = 0;
        do
        {
          *(_DWORD *)(v38 + 4 * v39 - 12) = *(_DWORD *)(v37 + 4 * v39 - 12);
          *(_DWORD *)(v38 + 4 * v39 - 8) = *(_DWORD *)(v37 + 4 * v39 - 8);
          *(_DWORD *)(v38 + 4 * v39 - 4) = *(_DWORD *)(v37 + 4 * v39 - 4);
          *(_DWORD *)(v38 + 4 * v39) = *(_DWORD *)(v37 + 4 * v39);
          v39 += 4;
        }
        while ( v36 != v39 );
      }
      goto LABEL_62;
    }
    v33 = v28 & 0x7FFFFFF8LL;
    v40 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v32 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v42 = v40 - ((((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v41 = 0;
      do
      {
        v43 = *(_OWORD *)&v31[v41 + 4];
        *(_OWORD *)&v30[v41] = *(_OWORD *)&v31[v41];
        *(_OWORD *)&v30[v41 + 4] = v43;
        v44 = *(_OWORD *)&v31[v41 + 12];
        *(_OWORD *)&v30[v41 + 8] = *(_OWORD *)&v31[v41 + 8];
        *(_OWORD *)&v30[v41 + 12] = v44;
        v45 = *(_OWORD *)&v31[v41 + 20];
        *(_OWORD *)&v30[v41 + 16] = *(_OWORD *)&v31[v41 + 16];
        *(_OWORD *)&v30[v41 + 20] = v45;
        v46 = *(_OWORD *)&v31[v41 + 28];
        *(_OWORD *)&v30[v41 + 24] = *(_OWORD *)&v31[v41 + 24];
        *(_OWORD *)&v30[v41 + 28] = v46;
        v41 += 32;
        v42 += 4;
      }
      while ( v42 );
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_61:
        if ( v33 != v32 )
          goto LABEL_44;
LABEL_62:
        if ( this->m_next.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v31);
        }
        goto LABEL_64;
      }
    }
    else
    {
      v41 = 0;
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_61;
    }
    v47 = 4 * v41 + 16;
    v48 = -v40;
    do
    {
      v49 = *(_OWORD *)((char *)v31 + v47);
      *(_OWORD *)((char *)v30 + v47 - 16) = *(_OWORD *)((char *)v31 + v47 - 16);
      *(_OWORD *)((char *)v30 + v47) = v49;
      v47 += 32;
      ++v48;
    }
    while ( v48 );
    goto LABEL_61;
  }
LABEL_66:
  this->m_next.m_size = m_capacity;
  if ( (int)m_capacity > 0 )
  {
    v50 = 4 * m_capacity;
    memset(*p_m_data, 255, v50);
    memset(this->m_next.m_data, 255, v50);
  }
  if ( (int)m_size > 0 )
  {
    v51 = this->m_keyArray.m_data;
    v52 = this->m_hashTable.m_data;
    v53 = this->m_next.m_data;
    for ( i = 0; i != m_size; ++i )
    {
      v55 = ((9 * ((v51[i].m_uid + ~(v51[i].m_uid << 15)) ^ ((v51[i].m_uid + ~(v51[i].m_uid << 15)) >> 10)))
           ^ ((9 * ((v51[i].m_uid + ~(v51[i].m_uid << 15)) ^ ((v51[i].m_uid + ~(v51[i].m_uid << 15)) >> 10))) >> 6))
          + ~(((9 * ((v51[i].m_uid + ~(v51[i].m_uid << 15)) ^ ((v51[i].m_uid + ~(v51[i].m_uid << 15)) >> 10)))
             ^ ((9 * ((v51[i].m_uid + ~(v51[i].m_uid << 15)) ^ ((v51[i].m_uid + ~(v51[i].m_uid << 15)) >> 10))) >> 6)) << 11);
      v56 = (this->m_valueArray.m_capacity - 1LL) & (v55 ^ (v55 >> 16));
      v53[i] = v52[v56];
      v52[v56] = i;
    }
  }
}


// Address: 0x1dd45b0 | Name: _ZN9btHashMapI20btInternalVertexPair14btInternalEdgeE10growTablesERKS0_
void __fastcall btHashMap<btInternalVertexPair,btInternalEdge>::growTables(
        btHashMap<btInternalVertexPair,btInternalEdge> *this,
        const btInternalVertexPair *a2)
{
  __int64 m_size; // r13
  __int64 m_capacity; // r14
  __int64 v5; // rbp
  int *m_data; // rbx
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rbp
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int128 v26; // xmm1
  size_t v27; // rbp
  int v28; // ecx
  __int64 v29; // r15
  int *v30; // rbx
  int *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rbp
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int128 v49; // xmm1
  size_t v50; // r14
  btInternalVertexPair *v51; // rax
  int *v52; // rcx
  int *v53; // rdx
  __int64 i; // rsi
  __int64 v55; // rdi
  size_t v56; // [rsp+8h] [rbp-40h]
  void **p_m_data; // [rsp+10h] [rbp-38h]

  m_size = (unsigned int)this->m_hashTable.m_size;
  m_capacity = (unsigned int)this->m_valueArray.m_capacity;
  if ( (int)m_size >= (int)m_capacity )
    return;
  v5 = (int)m_capacity;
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
  v7 = this->m_hashTable.m_size;
  p_m_data = (void **)&this->m_hashTable.m_data;
  v8 = this->m_hashTable.m_data;
  if ( v7 > 0 )
  {
    v9 = v7;
    if ( (unsigned int)v7 < 8 || m_data < &v8[v7] && &m_data[v7] > v8 )
    {
      v10 = 0;
LABEL_12:
      v11 = v9 + ~v10;
      if ( (v9 & 3) != 0 )
      {
        v12 = -(v9 & 3);
        do
        {
          m_data[v10] = v8[v10];
          ++v10;
          ++v12;
        }
        while ( v12 );
      }
      if ( v11 >= 3 )
      {
        v13 = v9 - v10;
        v14 = (__int64)&v8[v10 + 3];
        v15 = (__int64)&m_data[v10 + 3];
        v16 = 0;
        do
        {
          *(_DWORD *)(v15 + 4 * v16 - 12) = *(_DWORD *)(v14 + 4 * v16 - 12);
          *(_DWORD *)(v15 + 4 * v16 - 8) = *(_DWORD *)(v14 + 4 * v16 - 8);
          *(_DWORD *)(v15 + 4 * v16 - 4) = *(_DWORD *)(v14 + 4 * v16 - 4);
          *(_DWORD *)(v15 + 4 * v16) = *(_DWORD *)(v14 + 4 * v16);
          v16 += 4;
        }
        while ( v13 != v16 );
      }
      goto LABEL_30;
    }
    v10 = v7 & 0x7FFFFFF8LL;
    v17 = ((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v19 = v17 - ((((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v18 = 0;
      do
      {
        v20 = *(_OWORD *)&v8[v18 + 4];
        *(_OWORD *)&m_data[v18] = *(_OWORD *)&v8[v18];
        *(_OWORD *)&m_data[v18 + 4] = v20;
        v21 = *(_OWORD *)&v8[v18 + 12];
        *(_OWORD *)&m_data[v18 + 8] = *(_OWORD *)&v8[v18 + 8];
        *(_OWORD *)&m_data[v18 + 12] = v21;
        v22 = *(_OWORD *)&v8[v18 + 20];
        *(_OWORD *)&m_data[v18 + 16] = *(_OWORD *)&v8[v18 + 16];
        *(_OWORD *)&m_data[v18 + 20] = v22;
        v23 = *(_OWORD *)&v8[v18 + 28];
        *(_OWORD *)&m_data[v18 + 24] = *(_OWORD *)&v8[v18 + 24];
        *(_OWORD *)&m_data[v18 + 28] = v23;
        v18 += 32;
        v19 += 4;
      }
      while ( v19 );
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_29:
        if ( v10 != v9 )
          goto LABEL_12;
LABEL_30:
        if ( this->m_hashTable.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v8);
        }
        goto LABEL_32;
      }
    }
    else
    {
      v18 = 0;
      if ( (((unsigned __int8)(((v9 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_29;
    }
    v24 = 4 * v18 + 16;
    v25 = -v17;
    do
    {
      v26 = *(_OWORD *)((char *)v8 + v24);
      *(_OWORD *)((char *)m_data + v24 - 16) = *(_OWORD *)((char *)v8 + v24 - 16);
      *(_OWORD *)((char *)m_data + v24) = v26;
      v24 += 32;
      ++v25;
    }
    while ( v25 );
    goto LABEL_29;
  }
  if ( v8 )
    goto LABEL_30;
LABEL_32:
  this->m_hashTable.m_ownsMemory = 1;
  this->m_hashTable.m_data = m_data;
  this->m_hashTable.m_capacity = m_capacity;
  v5 = (int)m_capacity;
LABEL_33:
  v27 = 4 * v5;
  memset(&m_data[(int)m_size], 0, v27 - 4LL * (int)m_size);
  this->m_hashTable.m_size = m_capacity;
  v28 = this->m_next.m_size;
  if ( v28 < (int)m_capacity )
  {
    v29 = v28;
    if ( this->m_next.m_capacity >= (int)m_capacity )
    {
      v30 = this->m_next.m_data;
LABEL_65:
      memset(&v30[v29], 0, v27 - 4 * v29);
      goto LABEL_66;
    }
    if ( (_DWORD)m_capacity )
    {
      ++gNumAlignedAllocs;
      v30 = (int *)sAlignedAllocFunc(v27, 16);
      v28 = this->m_next.m_size;
    }
    else
    {
      v30 = 0;
    }
    v31 = this->m_next.m_data;
    v56 = v27;
    if ( v28 <= 0 )
    {
      if ( !v31 )
      {
LABEL_64:
        this->m_next.m_ownsMemory = 1;
        this->m_next.m_data = v30;
        this->m_next.m_capacity = m_capacity;
        v27 = v56;
        goto LABEL_65;
      }
      goto LABEL_62;
    }
    v32 = v28;
    if ( (unsigned int)v28 < 8 || v30 < &v31[v28] && &v30[v28] > v31 )
    {
      v33 = 0;
LABEL_44:
      v34 = v32 + ~v33;
      if ( (v32 & 3) != 0 )
      {
        v35 = -(v32 & 3);
        do
        {
          v30[v33] = v31[v33];
          ++v33;
          ++v35;
        }
        while ( v35 );
      }
      if ( v34 >= 3 )
      {
        v36 = v32 - v33;
        v37 = (__int64)&v31[v33 + 3];
        v38 = (__int64)&v30[v33 + 3];
        v39 = 0;
        do
        {
          *(_DWORD *)(v38 + 4 * v39 - 12) = *(_DWORD *)(v37 + 4 * v39 - 12);
          *(_DWORD *)(v38 + 4 * v39 - 8) = *(_DWORD *)(v37 + 4 * v39 - 8);
          *(_DWORD *)(v38 + 4 * v39 - 4) = *(_DWORD *)(v37 + 4 * v39 - 4);
          *(_DWORD *)(v38 + 4 * v39) = *(_DWORD *)(v37 + 4 * v39);
          v39 += 4;
        }
        while ( v36 != v39 );
      }
      goto LABEL_62;
    }
    v33 = v28 & 0x7FFFFFF8LL;
    v40 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v32 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v42 = v40 - ((((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v41 = 0;
      do
      {
        v43 = *(_OWORD *)&v31[v41 + 4];
        *(_OWORD *)&v30[v41] = *(_OWORD *)&v31[v41];
        *(_OWORD *)&v30[v41 + 4] = v43;
        v44 = *(_OWORD *)&v31[v41 + 12];
        *(_OWORD *)&v30[v41 + 8] = *(_OWORD *)&v31[v41 + 8];
        *(_OWORD *)&v30[v41 + 12] = v44;
        v45 = *(_OWORD *)&v31[v41 + 20];
        *(_OWORD *)&v30[v41 + 16] = *(_OWORD *)&v31[v41 + 16];
        *(_OWORD *)&v30[v41 + 20] = v45;
        v46 = *(_OWORD *)&v31[v41 + 28];
        *(_OWORD *)&v30[v41 + 24] = *(_OWORD *)&v31[v41 + 24];
        *(_OWORD *)&v30[v41 + 28] = v46;
        v41 += 32;
        v42 += 4;
      }
      while ( v42 );
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_61:
        if ( v33 != v32 )
          goto LABEL_44;
LABEL_62:
        if ( this->m_next.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v31);
        }
        goto LABEL_64;
      }
    }
    else
    {
      v41 = 0;
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_61;
    }
    v47 = 4 * v41 + 16;
    v48 = -v40;
    do
    {
      v49 = *(_OWORD *)((char *)v31 + v47);
      *(_OWORD *)((char *)v30 + v47 - 16) = *(_OWORD *)((char *)v31 + v47 - 16);
      *(_OWORD *)((char *)v30 + v47) = v49;
      v47 += 32;
      ++v48;
    }
    while ( v48 );
    goto LABEL_61;
  }
LABEL_66:
  this->m_next.m_size = m_capacity;
  if ( (int)m_capacity > 0 )
  {
    v50 = 4 * m_capacity;
    memset(*p_m_data, 255, v50);
    memset(this->m_next.m_data, 255, v50);
  }
  if ( (int)m_size > 0 )
  {
    v51 = this->m_keyArray.m_data;
    v52 = this->m_hashTable.m_data;
    v53 = this->m_next.m_data;
    for ( i = 0; i != m_size; ++i )
    {
      v55 = (v51[i].m_v0 + (__int64)((unsigned __int16)v51[i].m_v1 << 16)) & (this->m_valueArray.m_capacity - 1LL);
      v53[i] = v52[v55];
      v52[v55] = i;
    }
  }
}


