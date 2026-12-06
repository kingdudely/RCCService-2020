// Address: 0x1d92720 | Name: _ZN19btGenericMemoryPool24allocate_from_free_nodesEm
size_t __fastcall btGenericMemoryPool::allocate_from_free_nodes(btGenericMemoryPool *this, size_t num_elements)
{
  size_t result; // rax
  size_t m_free_nodes_count; // rcx
  size_t *m_free_nodes; // r8
  size_t *m_allocated_sizes; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  size_t v9; // rcx
  size_t v10; // rcx
  size_t v11; // rsi

  result = 0xFFFFFFFFLL;
  m_free_nodes_count = this->m_free_nodes_count;
  if ( m_free_nodes_count )
  {
    m_free_nodes = this->m_free_nodes;
    m_allocated_sizes = this->m_allocated_sizes;
    v6 = m_free_nodes_count - 1;
    do
    {
      v7 = 0xFFFFFFFFLL;
      if ( m_allocated_sizes[m_free_nodes[v6]] >= num_elements )
        v7 = v6;
      if ( v7 != 0xFFFFFFFFLL )
        break;
    }
    while ( v6-- != 0 );
    if ( v7 != 0xFFFFFFFFLL )
    {
      result = m_free_nodes[v7];
      v9 = m_allocated_sizes[result];
      m_allocated_sizes[result] = num_elements;
      v10 = v9 - num_elements;
      if ( v10 )
      {
        v11 = result + num_elements;
        m_free_nodes[v7] = v11;
        m_allocated_sizes[v11] = v10;
      }
      else
      {
        m_free_nodes[v7] = m_free_nodes[--this->m_free_nodes_count];
      }
    }
  }
  return result;
}


// Address: 0x1d927a0 | Name: _ZN19btGenericMemoryPool18allocate_from_poolEm
size_t __fastcall btGenericMemoryPool::allocate_from_pool(btGenericMemoryPool *this, size_t num_elements)
{
  size_t result; // rax

  result = this->m_allocated_count;
  if ( result + num_elements > this->m_max_element_count )
    return 0xFFFFFFFFLL;
  this->m_allocated_sizes[result] = num_elements;
  this->m_allocated_count += num_elements;
  return result;
}


// Address: 0x1d927d0 | Name: _ZN19btGenericMemoryPool9init_poolEmm
void __fastcall btGenericMemoryPool::init_pool(btGenericMemoryPool *this, size_t element_size, size_t element_count)
{
  size_t v4; // rdi
  size_t v5; // rdi
  size_t *v6; // rax
  size_t v7; // rcx

  *(_OWORD *)&this->m_allocated_count = 0;
  this->m_element_size = element_size;
  this->m_max_element_count = element_count;
  ++gNumAlignedAllocs;
  this->m_pool = (unsigned __int8 *)sAlignedAllocFunc(element_size * element_count, 16);
  v4 = 8 * this->m_max_element_count;
  ++gNumAlignedAllocs;
  this->m_free_nodes = (size_t *)sAlignedAllocFunc(v4, 16);
  v5 = 8 * this->m_max_element_count;
  ++gNumAlignedAllocs;
  v6 = (size_t *)sAlignedAllocFunc(v5, 16);
  this->m_allocated_sizes = v6;
  if ( this->m_max_element_count )
  {
    v7 = 0;
    do
      v6[v7++] = 0;
    while ( v7 < this->m_max_element_count );
  }
}


// Address: 0x1d92870 | Name: _ZN19btGenericMemoryPool8end_poolEv
void __fastcall btGenericMemoryPool::end_pool(btGenericMemoryPool *this)
{
  unsigned __int8 *m_pool; // rdi
  size_t *m_free_nodes; // rdi
  size_t *m_allocated_sizes; // rdi

  m_pool = this->m_pool;
  if ( m_pool )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_pool);
  }
  m_free_nodes = this->m_free_nodes;
  if ( m_free_nodes )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_free_nodes);
  }
  m_allocated_sizes = this->m_allocated_sizes;
  if ( m_allocated_sizes )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_allocated_sizes);
  }
  *(_OWORD *)&this->m_allocated_count = 0;
}


// Address: 0x1d928c0 | Name: _ZN19btGenericMemoryPool8allocateEm
void *__fastcall btGenericMemoryPool::allocate(btGenericMemoryPool *this, size_t size_bytes)
{
  size_t v2; // rax
  size_t m_free_nodes_count; // rcx
  size_t *m_free_nodes; // r9
  size_t *m_allocated_sizes; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  size_t m_allocated_count; // r8
  size_t v9; // rcx
  size_t v10; // rcx

  v2 = size_bytes / this->m_element_size - ((size_bytes % this->m_element_size == 0) - 1LL);
  m_free_nodes_count = this->m_free_nodes_count;
  if ( m_free_nodes_count )
  {
    m_free_nodes = this->m_free_nodes;
    m_allocated_sizes = this->m_allocated_sizes;
    v6 = m_free_nodes_count - 1;
    do
    {
      if ( m_allocated_sizes[m_free_nodes[v6]] < v2 )
      {
        v7 = 0xFFFFFFFFLL;
        if ( !v6 )
          break;
      }
      else
      {
        v7 = v6;
        if ( !v6 )
          break;
      }
      --v6;
    }
    while ( v7 == 0xFFFFFFFFLL );
    if ( v7 != 0xFFFFFFFFLL )
    {
      m_allocated_count = m_free_nodes[v7];
      v9 = m_allocated_sizes[m_allocated_count];
      m_allocated_sizes[m_allocated_count] = v2;
      v10 = v9 - v2;
      if ( v10 )
      {
        m_free_nodes[v7] = m_allocated_count + v2;
        m_allocated_sizes[m_allocated_count + v2] = v10;
      }
      else
      {
        m_free_nodes[v7] = m_free_nodes[--this->m_free_nodes_count];
      }
      if ( m_allocated_count != 0xFFFFFFFF )
        return &this->m_pool[this->m_element_size * m_allocated_count];
    }
  }
  m_allocated_count = this->m_allocated_count;
  if ( m_allocated_count + v2 > this->m_max_element_count )
    return 0;
  this->m_allocated_sizes[m_allocated_count] = v2;
  this->m_allocated_count += v2;
  if ( m_allocated_count == 0xFFFFFFFF )
    return 0;
  else
    return &this->m_pool[this->m_element_size * m_allocated_count];
}


// Address: 0x1d929b0 | Name: _ZN19btGenericMemoryPool10freeMemoryEPv
bool __fastcall btGenericMemoryPool::freeMemory(btGenericMemoryPool *this, void *pointer)
{
  unsigned __int64 v3; // rsi
  size_t m_element_size; // rcx

  if ( this->m_pool > pointer )
    return 0;
  v3 = (_BYTE *)pointer - this->m_pool;
  m_element_size = this->m_element_size;
  if ( v3 >= m_element_size * this->m_max_element_count )
    return 0;
  this->m_free_nodes[this->m_free_nodes_count++] = v3 / m_element_size;
  return 1;
}


// Address: 0x1d929f0 | Name: _ZN22btGenericPoolAllocatorD0Ev
void __fastcall btGenericPoolAllocator::~btGenericPoolAllocator(btGenericPoolAllocator *this)
{
  btGenericPoolAllocator::~btGenericPoolAllocator(this);
  operator delete(this);
}


// Address: 0x1d92a10 | Name: _ZN22btGenericPoolAllocator13push_new_poolEv
btGenericMemoryPool *__fastcall btGenericPoolAllocator::push_new_pool(btGenericPoolAllocator *this)
{
  char *v1; // rbx
  size_t m_pool_element_size; // rax
  size_t m_pool_element_count; // rdi
  size_t v5; // rdi
  size_t v6; // rdi
  _QWORD *v7; // rax
  unsigned __int64 v8; // rcx

  if ( this->m_pool_count > 0xF )
    return 0;
  ++gNumAlignedAllocs;
  v1 = (char *)sAlignedAllocFunc(0x38u, 16);
  this->m_pools[this->m_pool_count] = (btGenericMemoryPool *)v1;
  m_pool_element_size = this->m_pool_element_size;
  m_pool_element_count = this->m_pool_element_count;
  *(_OWORD *)(v1 + 24) = 0;
  *((_QWORD *)v1 + 5) = m_pool_element_size;
  *((_QWORD *)v1 + 6) = m_pool_element_count;
  ++gNumAlignedAllocs;
  *(_QWORD *)v1 = sAlignedAllocFunc(m_pool_element_size * m_pool_element_count, 16);
  v5 = 8LL * *((_QWORD *)v1 + 6);
  ++gNumAlignedAllocs;
  *((_QWORD *)v1 + 1) = sAlignedAllocFunc(v5, 16);
  v6 = 8LL * *((_QWORD *)v1 + 6);
  ++gNumAlignedAllocs;
  v7 = sAlignedAllocFunc(v6, 16);
  *((_QWORD *)v1 + 2) = v7;
  if ( *((_QWORD *)v1 + 6) )
  {
    v8 = 0;
    do
      v7[v8++] = 0;
    while ( v8 < *((_QWORD *)v1 + 6) );
  }
  ++this->m_pool_count;
  return (btGenericMemoryPool *)v1;
}


// Address: 0x1d92b00 | Name: _ZN22btGenericPoolAllocator14failback_allocEm
void *__fastcall btGenericPoolAllocator::failback_alloc(btGenericPoolAllocator *this, size_t size_bytes)
{
  btGenericMemoryPool *v2; // rax

  if ( this->m_pool_element_size * this->m_pool_element_count >= size_bytes )
  {
    v2 = btGenericPoolAllocator::push_new_pool(this);
    if ( v2 )
      return btGenericMemoryPool::allocate(v2, size_bytes);
  }
  ++gNumAlignedAllocs;
  return sAlignedAllocFunc(size_bytes, 16);
}


// Address: 0x1d92b50 | Name: _ZN22btGenericPoolAllocator13failback_freeEPv
bool __fastcall btGenericPoolAllocator::failback_free(btGenericPoolAllocator *this, void *pointer)
{
  if ( pointer )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(pointer);
  }
  return 1;
}


// Address: 0x1d92b70 | Name: _ZN22btGenericPoolAllocator8allocateEm
void *__fastcall btGenericPoolAllocator::allocate(btGenericPoolAllocator *this, size_t size_bytes)
{
  size_t v2; // rbx
  void *result; // rax
  btGenericMemoryPool *v5; // rax

  if ( !this->m_pool_count )
    goto LABEL_12;
  v2 = 1;
  do
  {
    result = btGenericMemoryPool::allocate(*((btGenericMemoryPool **)&this->m_pool_element_count + v2), size_bytes);
    if ( result )
      break;
  }
  while ( v2++ < this->m_pool_count );
  if ( !result )
  {
LABEL_12:
    if ( this->m_pool_element_size * this->m_pool_element_count >= size_bytes
      && (v5 = btGenericPoolAllocator::push_new_pool(this)) != 0 )
    {
      return btGenericMemoryPool::allocate(v5, size_bytes);
    }
    else
    {
      ++gNumAlignedAllocs;
      return sAlignedAllocFunc(size_bytes, 16);
    }
  }
  return result;
}


// Address: 0x1d92c10 | Name: _ZN22btGenericPoolAllocator10freeMemoryEPv
bool __fastcall btGenericPoolAllocator::freeMemory(btGenericPoolAllocator *this, void *pointer)
{
  size_t m_pool_count; // r8
  __int64 v3; // rdx
  btGenericMemoryPool *v4; // r10
  unsigned __int8 *m_pool; // rcx
  size_t m_element_size; // r9

  m_pool_count = this->m_pool_count;
  if ( m_pool_count )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = this->m_pools[v3];
      m_pool = v4->m_pool;
      if ( v4->m_pool <= pointer )
      {
        m_element_size = v4->m_element_size;
        if ( (_BYTE *)pointer - m_pool < m_element_size * v4->m_max_element_count )
          break;
      }
      if ( ++v3 >= m_pool_count )
        goto LABEL_6;
    }
    v4->m_free_nodes[v4->m_free_nodes_count++] = ((_BYTE *)pointer - m_pool) / m_element_size;
  }
  else
  {
LABEL_6:
    if ( pointer )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(pointer);
    }
  }
  return 1;
}


// Address: 0x1d92c80 | Name: _ZN22btGenericPoolAllocatorD2Ev
void __fastcall btGenericPoolAllocator::~btGenericPoolAllocator(btGenericPoolAllocator *this)
{
  size_t v2; // rbx
  btGenericMemoryPool *v3; // r15
  unsigned __int8 *m_pool; // rdi
  size_t *m_free_nodes; // rdi
  size_t *m_allocated_sizes; // rdi
  btGenericMemoryPool *v7; // rdi

  this->_vptr$btGenericPoolAllocator = (int (**)(void))off_299B9A0;
  if ( this->m_pool_count )
  {
    v2 = 0;
    do
    {
      v3 = this->m_pools[v2];
      m_pool = v3->m_pool;
      if ( v3->m_pool )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_pool);
      }
      m_free_nodes = v3->m_free_nodes;
      if ( m_free_nodes )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_free_nodes);
      }
      m_allocated_sizes = v3->m_allocated_sizes;
      if ( m_allocated_sizes )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_allocated_sizes);
      }
      *(_OWORD *)&v3->m_allocated_count = 0;
      v7 = this->m_pools[v2];
      if ( v7 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v7);
      }
      ++v2;
    }
    while ( v2 < this->m_pool_count );
  }
}


// Address: 0x1d92d20 | Name: _Z11btPoolAllocm
void *__fastcall btPoolAlloc(size_t size)
{
  size_t v1; // rbx
  void *result; // rax
  btGenericMemoryPool *v4; // rax

  if ( !g_main_allocator.m_pool_count )
    goto LABEL_12;
  v1 = 1;
  do
  {
    result = btGenericMemoryPool::allocate(*((btGenericMemoryPool **)&g_main_allocator.m_pool_element_count + v1), size);
    if ( result )
      break;
  }
  while ( v1++ < g_main_allocator.m_pool_count );
  if ( !result )
  {
LABEL_12:
    if ( g_main_allocator.m_pool_element_size * g_main_allocator.m_pool_element_count >= size
      && (v4 = btGenericPoolAllocator::push_new_pool(&g_main_allocator)) != 0 )
    {
      return btGenericMemoryPool::allocate(v4, size);
    }
    else
    {
      ++gNumAlignedAllocs;
      return sAlignedAllocFunc(size, 16);
    }
  }
  return result;
}


// Address: 0x1d92dc0 | Name: _Z13btPoolReallocPvmm
void *__fastcall btPoolRealloc(void *ptr, size_t oldsize, size_t newsize)
{
  size_t v5; // rbx
  void *v6; // rax
  void *v7; // r13
  btGenericMemoryPool *v9; // rax
  void *v10; // rax
  __int64 v11; // rdx
  btGenericMemoryPool *v12; // rdi
  unsigned __int64 v13; // rax
  size_t m_element_size; // rbp

  if ( !g_main_allocator.m_pool_count )
    goto LABEL_24;
  v5 = 1;
  do
  {
    v6 = btGenericMemoryPool::allocate(*((btGenericMemoryPool **)&g_main_allocator.m_pool_element_count + v5), newsize);
    v7 = v6;
    if ( v6 )
      break;
  }
  while ( v5++ < g_main_allocator.m_pool_count );
  if ( !v6 )
  {
LABEL_24:
    if ( g_main_allocator.m_pool_element_size * g_main_allocator.m_pool_element_count >= newsize
      && (v9 = btGenericPoolAllocator::push_new_pool(&g_main_allocator)) != 0 )
    {
      v10 = btGenericMemoryPool::allocate(v9, newsize);
    }
    else
    {
      ++gNumAlignedAllocs;
      v10 = sAlignedAllocFunc(newsize, 16);
    }
    v7 = v10;
  }
  if ( oldsize < newsize )
    newsize = oldsize;
  memcpy(v7, ptr, newsize);
  if ( g_main_allocator.m_pool_count )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = g_main_allocator.m_pools[v11];
      if ( v12->m_pool <= ptr )
      {
        v13 = (_BYTE *)ptr - v12->m_pool;
        m_element_size = v12->m_element_size;
        if ( v13 < m_element_size * v12->m_max_element_count )
          break;
      }
      if ( ++v11 >= g_main_allocator.m_pool_count )
        goto LABEL_18;
    }
    v12->m_free_nodes[v12->m_free_nodes_count++] = v13 / m_element_size;
  }
  else
  {
LABEL_18:
    if ( ptr )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
  }
  return v7;
}


// Address: 0x1d92f00 | Name: _Z10btPoolFreePv
void __fastcall btPoolFree(void *ptr)
{
  __int64 v1; // rdx
  btGenericMemoryPool *v2; // rsi
  unsigned __int8 *m_pool; // rcx
  size_t m_element_size; // r10

  if ( g_main_allocator.m_pool_count )
  {
    v1 = 0;
    while ( 1 )
    {
      v2 = g_main_allocator.m_pools[v1];
      m_pool = v2->m_pool;
      if ( v2->m_pool <= ptr )
      {
        m_element_size = v2->m_element_size;
        if ( (_BYTE *)ptr - m_pool < m_element_size * v2->m_max_element_count )
          break;
      }
      if ( ++v1 >= g_main_allocator.m_pool_count )
        goto LABEL_6;
    }
    v2->m_free_nodes[v2->m_free_nodes_count++] = ((_BYTE *)ptr - m_pool) / m_element_size;
  }
  else
  {
LABEL_6:
    if ( ptr )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
  }
}


// Address: 0x1dcf3e0 | Name: _ZN22GIM_STANDARD_ALLOCATORD0Ev
void __fastcall GIM_STANDARD_ALLOCATOR::~GIM_STANDARD_ALLOCATOR(GIM_STANDARD_ALLOCATOR *this)
{
  btGenericPoolAllocator::~btGenericPoolAllocator(this);
  operator delete(this);
}


