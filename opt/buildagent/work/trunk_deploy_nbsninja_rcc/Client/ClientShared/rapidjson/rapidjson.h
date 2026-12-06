// Address: 0x15340d0 | Name: _ZN9rapidjson19MemoryPoolAllocatorINS_16TrackedAllocatorEE7ReallocEPvmm
void *__fastcall rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
        rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *this,
        void *originalPtr,
        size_t originalSize,
        size_t newSize)
{
  char *v6; // r14
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // r13
  size_t *p_size; // rax
  size_t v9; // rcx
  size_t capacity; // rdx
  size_t v11; // rbx
  size_t v12; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v13; // rax
  size_t size; // rcx
  size_t v15; // r14
  size_t v16; // rsi
  unsigned __int64 v17; // rbx
  size_t chunk_capacity; // rbp
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v19; // r13
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v20; // r13
  char *v21; // r13

  if ( originalPtr )
  {
    v6 = (char *)originalPtr;
    if ( newSize > originalSize )
    {
      chunkHead = this->chunkHead_;
      p_size = &this->chunkHead_->size;
      v9 = *p_size;
      if ( (char *)&this->chunkHead_[1] + *p_size - originalSize == originalPtr )
      {
        v11 = newSize + 3;
        v16 = v9 + ((v11 - originalSize) & 0xFFFFFFFFFFFFFFFCLL);
        capacity = chunkHead->capacity;
        if ( v16 <= chunkHead->capacity )
        {
          *p_size = v16;
          return v6;
        }
      }
      else
      {
        capacity = chunkHead->capacity;
        v11 = newSize + 3;
      }
      v17 = v11 & 0xFFFFFFFFFFFFFFFCLL;
      if ( v9 + v17 <= capacity )
      {
        v20 = chunkHead + 1;
      }
      else
      {
        chunk_capacity = this->chunk_capacity_;
        if ( chunk_capacity <= v17 )
          chunk_capacity = v17;
        v19 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(chunk_capacity + 24);
        v19->capacity = chunk_capacity;
        v19->size = 0;
        v19->next = this->chunkHead_;
        this->chunkHead_ = v19;
        p_size = &v19->size;
        v20 = v19 + 1;
        v9 = 0;
      }
      v21 = (char *)v20 + v9;
      *p_size = v9 + v17;
      memcpy(v21, v6, originalSize);
      return v21;
    }
  }
  else
  {
    v12 = (newSize + 3) & 0xFFFFFFFFFFFFFFFCLL;
    v13 = this->chunkHead_;
    size = this->chunkHead_->size;
    if ( size + v12 > this->chunkHead_->capacity )
    {
      v15 = this->chunk_capacity_;
      if ( v15 <= v12 )
        v15 = v12;
      v13 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(v15 + 24);
      v13->capacity = v15;
      v13->size = 0;
      v13->next = this->chunkHead_;
      this->chunkHead_ = v13;
      size = 0;
    }
    v6 = (char *)&v13[1] + size;
    v13->size = size + v12;
  }
  return v6;
}


