// Address: 0x1533180 | Name: _ZN9rapidjson8internal5StackINS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEEC2EPS4_m
void __fastcall rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Stack(
        rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *allocator,
        size_t stack_capacity)
{
  size_t v3; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v4; // r15
  rapidjson::TrackedAllocator *v6; // rax
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v7; // rax
  unsigned __int64 v8; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rax
  size_t size; // rdx
  unsigned __int64 chunk_capacity; // r12
  size_t *p_size; // rsi
  char *v13; // rdi

  v3 = stack_capacity;
  v4 = allocator;
  this->allocator_ = allocator;
  *(_OWORD *)&this->stack_top_ = 0;
  *(_OWORD *)&this->own_allocator_ = 0;
  this->stack_capacity_ = stack_capacity;
  if ( !allocator )
  {
    v4 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *)operator new(0x28u);
    v4->chunkHead_ = 0;
    v4->chunk_capacity_ = 0x10000;
    *(_OWORD *)&v4->userBuffer_ = 0;
    v4->ownBaseAllocator_ = 0;
    v6 = (rapidjson::TrackedAllocator *)operator new(1u);
    v4->baseAllocator_ = v6;
    v4->ownBaseAllocator_ = v6;
    v7 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(0x10018u);
    *(_OWORD *)&v7->capacity = 0x10000u;
    v7->next = v4->chunkHead_;
    v4->chunkHead_ = v7;
    this->allocator_ = v4;
    this->own_allocator_ = v4;
    v3 = this->stack_capacity_;
  }
  v8 = (v3 + 3) & 0xFFFFFFFFFFFFFFFCLL;
  chunkHead = v4->chunkHead_;
  size = v4->chunkHead_->size;
  if ( size + v8 <= v4->chunkHead_->capacity )
  {
    p_size = &chunkHead->size;
  }
  else
  {
    chunk_capacity = v4->chunk_capacity_;
    if ( chunk_capacity <= v8 )
      chunk_capacity = (v3 + 3) & 0xFFFFFFFFFFFFFFFCLL;
    chunkHead = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(chunk_capacity + 24);
    chunkHead->capacity = chunk_capacity;
    chunkHead->size = 0;
    chunkHead->next = v4->chunkHead_;
    v4->chunkHead_ = chunkHead;
    p_size = &chunkHead->size;
    v3 = this->stack_capacity_;
    size = 0;
  }
  v13 = (char *)&chunkHead[1] + size;
  *p_size = size + v8;
  this->stack_ = v13;
  this->stack_top_ = v13;
  this->stack_end_ = (char *)&chunkHead[1] + size + v3;
}


