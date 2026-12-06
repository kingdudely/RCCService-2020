// Address: 0x1d86260 | Name: _ZN11btUnionFindD2Ev
void __fastcall btUnionFind::~btUnionFind(btUnionFind *this)
{
  btElement *m_data; // rdi

  m_data = this->m_elements.m_data;
  if ( m_data )
  {
    if ( this->m_elements.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_elements.m_data = 0;
  }
  this->m_elements.m_ownsMemory = 1;
  this->m_elements.m_data = 0;
  *(_QWORD *)&this->m_elements.m_size = 0;
}


// Address: 0x1d862c0 | Name: _ZN11btUnionFind4FreeEv
void __fastcall btUnionFind::Free(btUnionFind *this)
{
  btElement *m_data; // rdi

  m_data = this->m_elements.m_data;
  if ( m_data )
  {
    if ( this->m_elements.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_elements.m_data = 0;
  }
  this->m_elements.m_ownsMemory = 1;
  this->m_elements.m_data = 0;
  *(_QWORD *)&this->m_elements.m_size = 0;
}


// Address: 0x1d86320 | Name: _ZN11btUnionFind8allocateEi
void __fastcall btUnionFind::allocate(btUnionFind *this, int N)
{
  int m_size; // r13d
  __int64 v4; // rbx
  btElement *v5; // r12
  int v6; // eax
  btElement **p_m_data; // rbp
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  btElement *m_data; // rdi
  __int64 v15; // rdx

  m_size = this->m_elements.m_size;
  if ( m_size >= N )
    goto LABEL_26;
  v4 = m_size;
  if ( this->m_elements.m_capacity < N )
  {
    if ( N )
    {
      ++gNumAlignedAllocs;
      v5 = (btElement *)sAlignedAllocFunc(8LL * N, 16);
    }
    else
    {
      v5 = 0;
    }
    v6 = this->m_elements.m_size;
    p_m_data = &this->m_elements.m_data;
    if ( v6 <= 0 )
      goto LABEL_16;
    v8 = v6;
    v9 = v6 - 1LL;
    v10 = v6 & 3;
    if ( v9 >= 3 )
    {
      v12 = v8 - v10;
      v11 = 0;
      do
      {
        v5[v11] = (*p_m_data)[v11];
        v5[v11 + 1] = (*p_m_data)[v11 + 1];
        v5[v11 + 2] = (*p_m_data)[v11 + 2];
        v5[v11 + 3] = (*p_m_data)[v11 + 3];
        v11 += 4;
      }
      while ( v12 != v11 );
      if ( !v10 )
        goto LABEL_16;
    }
    else
    {
      v11 = 0;
      if ( !v10 )
      {
LABEL_16:
        m_data = this->m_elements.m_data;
        if ( m_data )
        {
          if ( this->m_elements.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
          }
          *p_m_data = 0;
        }
        this->m_elements.m_ownsMemory = 1;
        this->m_elements.m_data = v5;
        this->m_elements.m_capacity = N;
        goto LABEL_21;
      }
    }
    v13 = -v10;
    do
    {
      v5[v11] = (*p_m_data)[v11];
      ++v11;
      ++v13;
    }
    while ( v13 );
    goto LABEL_16;
  }
  p_m_data = &this->m_elements.m_data;
LABEL_21:
  if ( (((_BYTE)N - (_BYTE)m_size) & 7) != 0 )
  {
    v15 = -(__int64)(((_BYTE)N - (_BYTE)m_size) & 7);
    do
    {
      (*p_m_data)[v4++] = 0;
      ++v15;
    }
    while ( v15 );
  }
  if ( (unsigned __int64)(N + ~(__int64)m_size) >= 7 )
  {
    do
    {
      (*p_m_data)[v4] = 0;
      (*p_m_data)[v4 + 1] = 0;
      (*p_m_data)[v4 + 2] = 0;
      (*p_m_data)[v4 + 3] = 0;
      (*p_m_data)[v4 + 4] = 0;
      (*p_m_data)[v4 + 5] = 0;
      (*p_m_data)[v4 + 6] = 0;
      (*p_m_data)[v4 + 7] = 0;
      v4 += 8;
    }
    while ( N != v4 );
  }
LABEL_26:
  this->m_elements.m_size = N;
}


// Address: 0x1d86520 | Name: _ZN11btUnionFind5resetEi
void __fastcall btUnionFind::reset(btUnionFind *this, int N)
{
  int m_size; // r13d
  __int64 v4; // rbp
  btElement *v5; // r12
  int v6; // eax
  btElement **p_m_data; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  btElement *m_data; // rdi
  __int64 v15; // rdx
  btElement *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  m_size = this->m_elements.m_size;
  if ( m_size >= N )
    goto LABEL_26;
  v4 = m_size;
  if ( this->m_elements.m_capacity < N )
  {
    if ( N )
    {
      ++gNumAlignedAllocs;
      v5 = (btElement *)sAlignedAllocFunc(8LL * N, 16);
    }
    else
    {
      v5 = 0;
    }
    v6 = this->m_elements.m_size;
    p_m_data = &this->m_elements.m_data;
    if ( v6 <= 0 )
      goto LABEL_16;
    v8 = v6;
    v9 = v6 - 1LL;
    v10 = v6 & 3;
    if ( v9 >= 3 )
    {
      v12 = v8 - v10;
      v11 = 0;
      do
      {
        v5[v11] = (*p_m_data)[v11];
        v5[v11 + 1] = (*p_m_data)[v11 + 1];
        v5[v11 + 2] = (*p_m_data)[v11 + 2];
        v5[v11 + 3] = (*p_m_data)[v11 + 3];
        v11 += 4;
      }
      while ( v12 != v11 );
      if ( !v10 )
        goto LABEL_16;
    }
    else
    {
      v11 = 0;
      if ( !v10 )
      {
LABEL_16:
        m_data = this->m_elements.m_data;
        if ( m_data )
        {
          if ( this->m_elements.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
          }
          *p_m_data = 0;
        }
        this->m_elements.m_ownsMemory = 1;
        this->m_elements.m_data = v5;
        this->m_elements.m_capacity = N;
        goto LABEL_21;
      }
    }
    v13 = -v10;
    do
    {
      v5[v11] = (*p_m_data)[v11];
      ++v11;
      ++v13;
    }
    while ( v13 );
    goto LABEL_16;
  }
  p_m_data = &this->m_elements.m_data;
LABEL_21:
  if ( (((_BYTE)N - (_BYTE)m_size) & 7) != 0 )
  {
    v15 = -(__int64)(((_BYTE)N - (_BYTE)m_size) & 7);
    do
    {
      (*p_m_data)[v4++] = 0;
      ++v15;
    }
    while ( v15 );
  }
  if ( (unsigned __int64)(N + ~(__int64)m_size) >= 7 )
  {
    do
    {
      (*p_m_data)[v4] = 0;
      (*p_m_data)[v4 + 1] = 0;
      (*p_m_data)[v4 + 2] = 0;
      (*p_m_data)[v4 + 3] = 0;
      (*p_m_data)[v4 + 4] = 0;
      (*p_m_data)[v4 + 5] = 0;
      (*p_m_data)[v4 + 6] = 0;
      (*p_m_data)[v4 + 7] = 0;
      v4 += 8;
    }
    while ( N != v4 );
  }
LABEL_26:
  this->m_elements.m_size = N;
  if ( N <= 0 )
    return;
  v16 = this->m_elements.m_data;
  v17 = N & 3;
  if ( (unsigned __int64)(unsigned int)N - 1 < 3 )
  {
    v18 = 0;
    if ( (N & 3) == 0 )
      return;
    goto LABEL_33;
  }
  v18 = 0;
  do
  {
    v16[v18].m_id = v18;
    v16[v18].m_sz = 1;
    v16[v18 + 1].m_id = v18 + 1;
    v16[v18 + 1].m_sz = 1;
    v16[v18 + 2].m_id = v18 + 2;
    v16[v18 + 2].m_sz = 1;
    v16[v18 + 3].m_id = v18 + 3;
    v16[v18 + 3].m_sz = 1;
    v18 += 4;
  }
  while ( (unsigned int)N - v17 != v18 );
  if ( (N & 3) != 0 )
  {
LABEL_33:
    v19 = -v17;
    do
    {
      v16[v18].m_id = v18;
      v16[v18++].m_sz = 1;
      ++v19;
    }
    while ( v19 );
  }
}


// Address: 0x1d867b0 | Name: _ZN11btUnionFind11sortIslandsEv
void __fastcall btUnionFind::sortIslands(btUnionFind *this)
{
  __int64 v1; // rax
  __int64 m_size; // rcx
  btElement *m_data; // r10
  __int64 i; // r9
  __int64 m_id; // rsi
  __int64 v6; // rdx
  btElement *v7; // rax
  __int64 v8; // [rsp-8h] [rbp-8h] BYREF

  v8 = v1;
  m_size = (unsigned int)this->m_elements.m_size;
  if ( (int)m_size > 0 )
  {
    m_data = this->m_elements.m_data;
    for ( i = 0; i != m_size; ++i )
    {
      m_id = (unsigned int)m_data[i].m_id;
      LODWORD(v6) = i;
      if ( i != m_id )
      {
        v7 = &m_data[i];
        do
        {
          v7->m_id = m_data[(int)m_id].m_id;
          v6 = m_data[(int)m_id].m_id;
          v7 = &m_data[v6];
          LODWORD(m_id) = v7->m_id;
        }
        while ( (_DWORD)v6 != v7->m_id );
      }
      m_data[i].m_id = v6;
    }
    if ( (int)m_size >= 2 )
      btAlignedObjectArray<btElement>::quickSortInternal<btUnionFindElementSortPredicate>(
        &this->m_elements,
        (const btUnionFindElementSortPredicate *)&v8,
        0,
        m_size - 1);
  }
}


