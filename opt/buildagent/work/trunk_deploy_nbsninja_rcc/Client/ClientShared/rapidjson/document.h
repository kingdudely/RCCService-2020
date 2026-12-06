// Address: 0x15332b0 | Name: _ZN9rapidjson15GenericDocumentINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE11ParseStreamILj0ENS_19GenericStringStreamIS2_EEEERS6_RT0_
rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *__fastcall rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseStream<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream)
{
  char *stack_top; // rax
  size_t errorOffset; // rax
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *own_allocator; // r15
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rdi
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *next; // rbx
  rapidjson::TrackedAllocator *ownBaseAllocator; // rdi
  rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > v10; // [rsp+8h] [rbp-120h] BYREF

  this->flags_ = 0;
  rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Stack(&v10.stack_, 0, 0x100u);
  *(_OWORD *)&v10.parseError_ = 0;
  if ( rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Parse<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
         &v10,
         stream,
         this) )
  {
    stack_top = this->stack_.stack_top_;
    this->stack_.stack_top_ = stack_top - 20;
    this->rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > = *(rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *)(stack_top - 1);
    *((_DWORD *)stack_top - 1) = 0;
    this->parseError_ = 0;
    errorOffset = 0;
  }
  else
  {
    this->parseError_ = v10.parseError_;
    errorOffset = v10.errorOffset_;
    this->stack_.stack_top_ = this->stack_.stack_;
  }
  this->errorOffset_ = errorOffset;
  own_allocator = v10.stack_.own_allocator_;
  if ( v10.stack_.own_allocator_ )
  {
    chunkHead = v10.stack_.own_allocator_->chunkHead_;
    if ( v10.stack_.own_allocator_->chunkHead_ )
    {
      do
      {
        if ( chunkHead == (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)own_allocator->userBuffer_ )
          break;
        next = chunkHead->next;
        RBX::Memory::deallocate(chunkHead);
        own_allocator->chunkHead_ = next;
        chunkHead = next;
      }
      while ( next );
    }
    ownBaseAllocator = own_allocator->ownBaseAllocator_;
    if ( ownBaseAllocator )
      operator delete(ownBaseAllocator);
    operator delete(own_allocator);
  }
  return this;
}


// Address: 0x1534380 | Name: _ZN9rapidjson15GenericDocumentINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE6StringEPKcjb
void __fastcall rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::String(
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        const rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Ch *str,
        rapidjson::SizeType length,
        bool copy)
{
  char *stack_top; // r13
  char *v9; // rcx
  size_t stack_capacity; // rdx
  size_t v11; // rbp
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *allocator; // rdi
  char *stack; // rsi
  signed __int64 v14; // r13
  char *v15; // rax
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v16; // r12
  unsigned __int64 v17; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rax
  size_t size; // rcx
  unsigned __int64 chunk_capacity; // rbp
  char *v21; // rdi

  stack_top = this->stack_.stack_top_;
  v9 = stack_top + 20;
  if ( stack_top + 20 >= this->stack_.stack_end_ )
  {
    stack_capacity = this->stack_.stack_capacity_;
    v11 = 2 * stack_capacity;
    allocator = this->stack_.allocator_;
    stack = this->stack_.stack_;
    v14 = stack_top - stack;
    if ( 2 * stack_capacity < v14 + 20 )
      v11 = v14 + 20;
    v15 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    allocator,
                    stack,
                    stack_capacity,
                    v11);
    this->stack_.stack_ = v15;
    this->stack_.stack_capacity_ = v11;
    v9 = &v15[v14 + 20];
    stack_top = &v15[v14];
    this->stack_.stack_top_ = stack_top;
    this->stack_.stack_end_ = &v15[v11];
  }
  this->stack_.stack_top_ = v9;
  if ( copy )
  {
    v16 = this->stack_.allocator_;
    *((_DWORD *)stack_top + 4) = 3145733;
    v17 = (length + 1 + 3LL) & 0xFFFFFFFFFFFFFFFCLL;
    chunkHead = v16->chunkHead_;
    size = v16->chunkHead_->size;
    if ( size + v17 > v16->chunkHead_->capacity )
    {
      chunk_capacity = v16->chunk_capacity_;
      if ( chunk_capacity <= v17 )
        chunk_capacity = (length + 1 + 3LL) & 0xFFFFFFFFFFFFFFFCLL;
      chunkHead = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(chunk_capacity + 24);
      chunkHead->capacity = chunk_capacity;
      chunkHead->size = 0;
      chunkHead->next = v16->chunkHead_;
      v16->chunkHead_ = chunkHead;
      size = 0;
    }
    v21 = (char *)&chunkHead[1] + size;
    chunkHead->size = size + v17;
    *(_QWORD *)stack_top = v21;
    *((_DWORD *)stack_top + 2) = length;
    memcpy(v21, str, length);
    *(_BYTE *)(*(_QWORD *)stack_top + length) = 0;
  }
  else
  {
    *((_DWORD *)stack_top + 4) = 1048581;
    *(_QWORD *)stack_top = str;
    *((_DWORD *)stack_top + 2) = length;
  }
}


