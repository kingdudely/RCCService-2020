// Address: 0x1533410 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE5ParseILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEbRT0_RT1_
bool __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::Parse<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler)
{
  bool result; // al
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  int v8; // ecx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *i; // rcx
  unsigned __int64 v10; // rax
  const char *v11; // rcx

  *(_OWORD *)&this->parseError_ = 0;
  if ( _setjmp(this->jmpbuf_) )
  {
    this->stack_.stack_top_ = this->stack_.stack_;
    return 0;
  }
  src = stream->src_;
  v6 = 0x100002600LL;
  while ( 1 )
  {
    v7 = *(unsigned __int8 *)src;
    if ( v7 > 0x20 || !_bittest64(&v6, v7) )
      break;
    ++src;
  }
  stream->src_ = src;
  v8 = *src;
  if ( !*src )
  {
    v11 = "Text only contains white space(s)";
LABEL_20:
    this->parseError_ = v11;
    this->errorOffset_ = src - stream->head_;
    goto LABEL_22;
  }
  if ( v8 == 91 )
  {
    rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
      this,
      stream,
      handler,
      0);
    goto LABEL_12;
  }
  if ( v8 != 123 )
  {
    v11 = "Expect either an object or array at root";
    goto LABEL_20;
  }
  rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
    this,
    stream,
    handler,
    0);
LABEL_12:
  for ( i = stream->src_; ; ++i )
  {
    v10 = *(unsigned __int8 *)i;
    if ( v10 > 0x20 || !_bittest64(&v6, v10) )
      break;
  }
  stream->src_ = i;
  result = 1;
  if ( *i )
  {
    this->parseError_ = "Nothing should follow the root object or array.";
    this->errorOffset_ = i - stream->head_;
LABEL_22:
    __longjmp_chk(this->jmpbuf_, 1);
  }
  return result;
}


// Address: 0x1533530 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE11ParseObjectILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_i
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler,
        int iRecursionLevel)
{
  char *stack_top; // rbx
  char *v7; // rcx
  size_t stack_capacity; // rdx
  size_t v9; // rbp
  char *stack; // rsi
  signed __int64 v11; // rbx
  char *v12; // rax
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *allocator; // rbp
  char *v17; // r12
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rax
  size_t size; // rcx
  size_t chunk_capacity; // r14
  char *v21; // r12
  unsigned int v22; // r13d
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  int v26; // ecx
  unsigned __int64 v27; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v28; // r15
  char *v29; // rcx
  char *v30; // rbp
  unsigned __int64 v31; // r14
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v32; // rax
  size_t v33; // rcx
  unsigned __int64 v34; // rbx
  char *v35; // rdi
  const char *v36; // rcx

  ++stream->src_;
  stack_top = handler->stack_.stack_top_;
  v7 = stack_top + 20;
  if ( stack_top + 20 >= handler->stack_.stack_end_ )
  {
    stack_capacity = handler->stack_.stack_capacity_;
    v9 = 2 * stack_capacity;
    stack = handler->stack_.stack_;
    v11 = stack_top - stack;
    if ( 2 * stack_capacity < v11 + 20 )
      v9 = v11 + 20;
    v12 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    handler->stack_.allocator_,
                    stack,
                    stack_capacity,
                    v9);
    handler->stack_.stack_ = v12;
    handler->stack_.stack_capacity_ = v9;
    v7 = &v12[v11 + 20];
    stack_top = &v12[v11];
    handler->stack_.stack_top_ = stack_top;
    handler->stack_.stack_end_ = &v12[v9];
  }
  handler->stack_.stack_top_ = v7;
  *((_DWORD *)stack_top + 4) = 3;
  *(_OWORD *)stack_top = 0;
  src = stream->src_;
  v14 = 0x100002600LL;
  while ( 1 )
  {
    v15 = *(unsigned __int8 *)src;
    if ( v15 > 0x20 || !_bittest64(&v14, v15) )
      break;
    ++src;
  }
  stream->src_ = src;
  if ( *src != 34 )
  {
    if ( *src == 125 )
    {
      stream->src_ = src + 1;
      allocator = handler->stack_.allocator_;
      v17 = handler->stack_.stack_top_;
      *((_DWORD *)v17 - 1) = 3;
      chunkHead = allocator->chunkHead_;
      size = allocator->chunkHead_->size;
      if ( size > allocator->chunkHead_->capacity )
      {
        chunk_capacity = allocator->chunk_capacity_;
        chunkHead = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(chunk_capacity + 24);
        chunkHead->capacity = chunk_capacity;
        chunkHead->size = 0;
        chunkHead->next = allocator->chunkHead_;
        allocator->chunkHead_ = chunkHead;
        size = 0;
      }
      chunkHead->size = size;
      *(_QWORD *)(v17 - 20) = (char *)chunkHead + size + 24;
      *((_DWORD *)v17 - 2) = 0;
      v21 = v17 - 12;
      v22 = 0;
      goto LABEL_39;
    }
LABEL_33:
    v36 = "Name of an object member must be a string";
LABEL_40:
    this->parseError_ = v36;
    this->errorOffset_ = src - stream->head_;
    __longjmp_chk(this->jmpbuf_, 1);
  }
  v22 = 0;
  while ( 1 )
  {
    rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseString<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
      this,
      stream,
      handler);
    src = stream->src_;
    do
      v23 = *(unsigned __int8 *)src++;
    while ( v23 <= 0x20 && _bittest64(&v14, v23) );
    stream->src_ = src;
    if ( *(src - 1) != 58 )
    {
      v36 = "There must be a colon after the name of object member";
      goto LABEL_40;
    }
    while ( 1 )
    {
      v24 = *(unsigned __int8 *)src;
      if ( v24 > 0x20 || !_bittest64(&v14, v24) )
        break;
      ++src;
    }
    stream->src_ = src;
    rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseValue<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
      this,
      stream,
      handler,
      iRecursionLevel);
    src = stream->src_;
    do
      v25 = *(unsigned __int8 *)src++;
    while ( v25 <= 0x20 && _bittest64(&v14, v25) );
    ++v22;
    stream->src_ = src;
    v26 = *(src - 1);
    if ( v26 == 125 )
      break;
    if ( v26 != 44 )
    {
      v36 = "Must be a comma or '}' after an object member";
      goto LABEL_40;
    }
    while ( 1 )
    {
      v27 = *(unsigned __int8 *)src;
      if ( v27 > 0x20 || !_bittest64(&v14, v27) )
        break;
      ++src;
    }
    stream->src_ = src;
    if ( *src != 34 )
      goto LABEL_33;
  }
  v28 = handler->stack_.allocator_;
  v29 = handler->stack_.stack_top_;
  v30 = &v29[-40 * v22];
  handler->stack_.stack_top_ = v30;
  *((_DWORD *)v30 - 1) = 3;
  v31 = 40LL * v22;
  v32 = v28->chunkHead_;
  v33 = v28->chunkHead_->size;
  if ( v33 + v31 > v28->chunkHead_->capacity )
  {
    v34 = v28->chunk_capacity_;
    if ( v34 <= v31 )
      v34 = 40LL * v22;
    v32 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(v34 + 24);
    v32->capacity = v34;
    v32->size = 0;
    v32->next = v28->chunkHead_;
    v28->chunkHead_ = v32;
    v33 = 0;
  }
  v35 = (char *)&v32[1] + v33;
  v32->size = v31 + v33;
  *(_QWORD *)(v30 - 20) = v35;
  memcpy(v35, v30, 40LL * v22);
  *((_DWORD *)v30 - 2) = v22;
  v21 = v30 - 12;
LABEL_39:
  *(_DWORD *)v21 = v22;
}


// Address: 0x1533820 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE10ParseArrayILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_i
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler,
        int iRecursionLevel)
{
  char *stack_top; // rbx
  char *v8; // rcx
  size_t stack_capacity; // rdx
  size_t v10; // rbp
  char *stack; // rsi
  signed __int64 v12; // rbx
  char *v13; // rax
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rax
  __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *allocator; // rbp
  char *v18; // rbx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *chunkHead; // rax
  size_t size; // rcx
  size_t chunk_capacity; // r14
  char *v22; // rbx
  unsigned int v23; // r13d
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v24; // rax
  unsigned __int64 v25; // rcx
  int v26; // ecx
  unsigned __int64 v27; // rcx
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> *v28; // rsi
  char *v29; // rcx
  char *v30; // r14
  unsigned __int64 v31; // r15
  rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *v32; // rax
  size_t v33; // rcx
  unsigned __int64 v34; // rbp
  char *v35; // rdi

  ++stream->src_;
  stack_top = handler->stack_.stack_top_;
  v8 = stack_top + 20;
  if ( stack_top + 20 >= handler->stack_.stack_end_ )
  {
    stack_capacity = handler->stack_.stack_capacity_;
    v10 = 2 * stack_capacity;
    stack = handler->stack_.stack_;
    v12 = stack_top - stack;
    if ( 2 * stack_capacity < v12 + 20 )
      v10 = v12 + 20;
    v13 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    handler->stack_.allocator_,
                    stack,
                    stack_capacity,
                    v10);
    handler->stack_.stack_ = v13;
    handler->stack_.stack_capacity_ = v10;
    v8 = &v13[v12 + 20];
    stack_top = &v13[v12];
    handler->stack_.stack_top_ = stack_top;
    handler->stack_.stack_end_ = &v13[v10];
  }
  handler->stack_.stack_top_ = v8;
  *((_DWORD *)stack_top + 4) = 4;
  *(_OWORD *)stack_top = 0;
  src = stream->src_;
  v15 = 0x100002600LL;
  while ( 1 )
  {
    v16 = *(unsigned __int8 *)src;
    if ( v16 > 0x20 || !_bittest64(&v15, v16) )
      break;
    ++src;
  }
  stream->src_ = src;
  if ( *src == 93 )
  {
    stream->src_ = src + 1;
    allocator = handler->stack_.allocator_;
    v18 = handler->stack_.stack_top_;
    *((_DWORD *)v18 - 1) = 4;
    chunkHead = allocator->chunkHead_;
    size = allocator->chunkHead_->size;
    if ( size > allocator->chunkHead_->capacity )
    {
      chunk_capacity = allocator->chunk_capacity_;
      chunkHead = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(chunk_capacity + 24);
      chunkHead->capacity = chunk_capacity;
      chunkHead->size = 0;
      chunkHead->next = allocator->chunkHead_;
      allocator->chunkHead_ = chunkHead;
      size = 0;
    }
    chunkHead->size = size;
    *(_QWORD *)(v18 - 20) = (char *)chunkHead + size + 24;
    *((_DWORD *)v18 - 2) = 0;
    v22 = v18 - 12;
    v23 = 0;
  }
  else
  {
    v23 = 0;
    while ( 1 )
    {
      rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseValue<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        this,
        stream,
        handler,
        iRecursionLevel);
      v24 = stream->src_;
      do
        v25 = *(unsigned __int8 *)v24++;
      while ( v25 <= 0x20 && _bittest64(&v15, v25) );
      ++v23;
      stream->src_ = v24;
      v26 = *(v24 - 1);
      if ( v26 == 93 )
        break;
      if ( v26 != 44 )
      {
        this->parseError_ = "Must be a comma or ']' after an array element.";
        this->errorOffset_ = v24 - stream->head_;
        __longjmp_chk(this->jmpbuf_, 1);
      }
      while ( 1 )
      {
        v27 = *(unsigned __int8 *)v24;
        if ( v27 > 0x20 || !_bittest64(&v15, v27) )
          break;
        ++v24;
      }
      stream->src_ = v24;
    }
    v28 = handler->stack_.allocator_;
    v29 = handler->stack_.stack_top_;
    v30 = &v29[-20 * v23];
    handler->stack_.stack_top_ = v30;
    *((_DWORD *)v30 - 1) = 4;
    v31 = 20LL * v23;
    v32 = v28->chunkHead_;
    v33 = v28->chunkHead_->size;
    if ( v33 + v31 > v28->chunkHead_->capacity )
    {
      v34 = v28->chunk_capacity_;
      if ( v34 <= v31 )
        v34 = 20LL * v23;
      v32 = (rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::ChunkHeader *)RBX::Memory::allocate(v34 + 24);
      v32->capacity = v34;
      v32->size = 0;
      v32->next = v28->chunkHead_;
      v28->chunkHead_ = v32;
      v33 = 0;
    }
    v35 = (char *)&v32[1] + v33;
    v32->size = v31 + v33;
    *(_QWORD *)(v30 - 20) = v35;
    memcpy(v35, v30, 20LL * v23);
    *((_DWORD *)v30 - 2) = v23;
    v22 = v30 - 12;
  }
  *(_DWORD *)v22 = v23;
}


// Address: 0x1533aa0 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE11ParseStringILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseString<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v4; // rax
  __int64 v5; // rdx
  const rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Ch *v6; // r15
  rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch v7; // bl
  char *stack_top; // rbp
  char *v9; // rcx
  const rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Ch *v10; // r13
  int v11; // r15d
  size_t stack_capacity; // rdx
  size_t v13; // r14
  char *stack; // rsi
  signed __int64 v15; // rbp
  char *v16; // rax
  __int64 v17; // rax
  char v18; // r14
  char *v19; // rbx
  char *v20; // rcx
  const rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Ch *v21; // r13
  int v22; // r15d
  size_t v23; // rdx
  size_t v24; // rbp
  char *v25; // rsi
  signed __int64 v26; // rbx
  char *v27; // rax
  signed __int64 v28; // r14
  unsigned int v29; // r13d
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v30; // rcx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v31; // rax
  unsigned int v32; // eax
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > *v33; // r14
  char *v34; // rbp
  char *v35; // rax
  size_t v36; // rdx
  const rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> >::Ch *v37; // rbx
  size_t v38; // r15
  char *v39; // rsi
  signed __int64 v40; // rbp
  char *v41; // rax
  char *v42; // rbx
  char *v43; // rcx
  int v44; // r14d
  size_t v45; // rdx
  size_t v46; // rbp
  char *v47; // rsi
  signed __int64 v48; // rbx
  char *v49; // rax
  char *v50; // rsi
  const char *v51; // rax
  size_t v52; // rax
  char src; // [rsp+Ch] [rbp-5Ch] BYREF
  char v54; // [rsp+Dh] [rbp-5Bh] BYREF
  char v55; // [rsp+Eh] [rbp-5Ah] BYREF
  char v56; // [rsp+Fh] [rbp-59h] BYREF
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > v57; // [rsp+10h] [rbp-58h] BYREF
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > *v58; // [rsp+20h] [rbp-48h]
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *v59; // [rsp+28h] [rbp-40h]
  __int64 v60; // [rsp+30h] [rbp-38h]

  v58 = stream;
  v57 = *stream;
  v4 = ++v57.src_;
  v5 = 0;
  v6 = byte_4F4D00;
  v59 = handler;
  while ( 1 )
  {
    v57.src_ = v4 + 1;
    v7 = *v4;
    if ( *v4 == 34 )
      break;
    if ( v7 != 92 )
    {
      if ( !v7 )
      {
        v51 = "lacks ending quotation before the end of string";
LABEL_46:
        this->parseError_ = v51;
        v52 = (size_t)&v58->src_[~(__int64)v58->head_];
        goto LABEL_49;
      }
      if ( (unsigned __int8)v7 <= 0x1Fu )
      {
        v51 = "Incorrect unescaped character in string";
        goto LABEL_46;
      }
      stack_top = this->stack_.stack_top_;
      v9 = stack_top + 1;
      if ( stack_top + 1 >= this->stack_.stack_end_ )
      {
        v10 = v6;
        v11 = v5;
        stack_capacity = this->stack_.stack_capacity_;
        v13 = 2 * stack_capacity;
        stack = this->stack_.stack_;
        v15 = stack_top - stack;
        if ( 2 * stack_capacity < v15 + 1 )
          v13 = v15 + 1;
        v16 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                        this->stack_.allocator_,
                        stack,
                        stack_capacity,
                        v13);
        LODWORD(v5) = v11;
        v6 = v10;
        handler = v59;
        this->stack_.stack_ = v16;
        this->stack_.stack_capacity_ = v13;
        v9 = &v16[v15 + 1];
        stack_top = &v16[v15];
        this->stack_.stack_top_ = stack_top;
        this->stack_.stack_end_ = &v16[v13];
      }
      this->stack_.stack_top_ = v9;
      *stack_top = v7;
      goto LABEL_18;
    }
    v57.src_ = v4 + 2;
    v17 = *((unsigned __int8 *)v4 + 1);
    v18 = v6[v17];
    if ( v18 )
    {
      v19 = this->stack_.stack_top_;
      v20 = v19 + 1;
      if ( v19 + 1 >= this->stack_.stack_end_ )
      {
        v21 = v6;
        v22 = v5;
        v23 = this->stack_.stack_capacity_;
        v24 = 2 * v23;
        v25 = this->stack_.stack_;
        v26 = v19 - v25;
        if ( 2 * v23 < v26 + 1 )
          v24 = v26 + 1;
        v27 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                        this->stack_.allocator_,
                        v25,
                        v23,
                        v24);
        LODWORD(v5) = v22;
        v6 = v21;
        handler = v59;
        this->stack_.stack_ = v27;
        this->stack_.stack_capacity_ = v24;
        v20 = &v27[v26 + 1];
        v19 = &v27[v26];
        this->stack_.stack_top_ = v19;
        this->stack_.stack_end_ = &v27[v24];
      }
      this->stack_.stack_top_ = v20;
      *v19 = v18;
LABEL_18:
      LODWORD(v28) = 1;
      goto LABEL_2;
    }
    v60 = v5;
    if ( (_BYTE)v17 != 117 )
    {
      v51 = "Unknown escape character";
      goto LABEL_46;
    }
    v29 = rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseHex4<rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
            this,
            &v57);
    if ( (v29 & 0xFFFFFC00) == 0xD800 )
    {
      v30 = v57.src_;
      v31 = ++v57.src_;
      if ( *v30 != 92 || (v31 = v30 + 2, v57.src_ = v30 + 2, v30[1] != 117) )
      {
        this->parseError_ = "Missing the second \\u in surrogate pair";
LABEL_48:
        v52 = v31 - 2 - v57.head_;
LABEL_49:
        this->errorOffset_ = v52;
        __longjmp_chk(this->jmpbuf_, 1);
      }
      v32 = rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseHex4<rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
              this,
              &v57);
      if ( (v32 & 0xFFFFFC00) != 0xDC00 )
      {
        this->parseError_ = "The second \\u in surrogate pair is invalid";
        v31 = v57.src_;
        goto LABEL_48;
      }
      v29 = (((v29 << 10) - 56623104) | (v32 - 56320)) + 0x10000;
    }
    if ( v29 > 0x7F )
    {
      if ( v29 > 0x7FF )
      {
        if ( v29 > 0xFFFF )
        {
          src = (v29 >> 18) | 0xF0;
          v54 = (v29 >> 12) & 0x3F | 0x80;
          v55 = (v29 >> 6) & 0x3F | 0x80;
          v56 = v29 & 0x3F | 0x80;
          v33 = &v57;
        }
        else
        {
          src = (v29 >> 12) | 0xE0;
          v54 = (v29 >> 6) & 0x3F | 0x80;
          v55 = v29 & 0x3F | 0x80;
          v33 = (rapidjson::GenericStringStream<rapidjson::UTF8<char> > *)&v56;
        }
      }
      else
      {
        src = (v29 >> 6) | 0xC0;
        v54 = v29 & 0x3F | 0x80;
        v33 = (rapidjson::GenericStringStream<rapidjson::UTF8<char> > *)&v55;
      }
    }
    else
    {
      src = v29;
      v33 = (rapidjson::GenericStringStream<rapidjson::UTF8<char> > *)&v54;
    }
    v28 = (char *)v33 - &src;
    v34 = this->stack_.stack_top_;
    v35 = &v34[(unsigned int)v28];
    if ( v35 >= this->stack_.stack_end_ )
    {
      v36 = this->stack_.stack_capacity_;
      v37 = v6;
      v38 = 2 * v36;
      v39 = this->stack_.stack_;
      v40 = v34 - v39;
      if ( 2 * v36 < (unsigned __int64)(unsigned int)v28 + v40 )
        v38 = (unsigned int)v28 + v40;
      v41 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                      this->stack_.allocator_,
                      v39,
                      v36,
                      v38);
      this->stack_.stack_ = v41;
      this->stack_.stack_capacity_ = v38;
      v34 = &v41[v40];
      this->stack_.stack_top_ = v34;
      this->stack_.stack_end_ = &v41[v38];
      v6 = v37;
      v35 = &v34[(unsigned int)v28];
    }
    this->stack_.stack_top_ = v35;
    memcpy(v34, &src, (unsigned int)v28);
    handler = v59;
    LODWORD(v5) = v60;
LABEL_2:
    v5 = (unsigned int)(v28 + v5);
    v4 = v57.src_;
  }
  v42 = this->stack_.stack_top_;
  v43 = v42 + 1;
  if ( v42 + 1 >= this->stack_.stack_end_ )
  {
    v44 = v5;
    v45 = this->stack_.stack_capacity_;
    v46 = 2 * v45;
    v47 = this->stack_.stack_;
    v48 = v42 - v47;
    if ( 2 * v45 < v48 + 1 )
      v46 = v48 + 1;
    v49 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    this->stack_.allocator_,
                    v47,
                    v45,
                    v46);
    LODWORD(v5) = v44;
    this->stack_.stack_ = v49;
    this->stack_.stack_capacity_ = v46;
    v43 = &v49[v48 + 1];
    v42 = &v49[v48];
    this->stack_.stack_top_ = v42;
    this->stack_.stack_end_ = &v49[v46];
  }
  this->stack_.stack_top_ = v43;
  *v42 = 0;
  v50 = &this->stack_.stack_top_[-(unsigned int)(v5 + 1)];
  this->stack_.stack_top_ = v50;
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::String(
    handler,
    v50,
    v5,
    1);
  *v58 = v57;
}


// Address: 0x1533f10 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE10ParseValueILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_i
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseValue<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler,
        int iRecursionLevel)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rax
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v6; // rcx
  char *stack_top; // r15
  char *v8; // rcx
  size_t stack_capacity; // rdx
  size_t v10; // r14
  char *stack; // rsi
  signed __int64 v12; // r15
  char *v13; // rax

  if ( byte_2B180D8 )
  {
    if ( dword_2B18080 )
    {
      if ( ++iRecursionLevel == dword_2B18080 && stru_2B18088.value )
      {
        this->parseError_ = "Recursion is too deep";
        this->errorOffset_ = stream->src_ - stream->head_;
        goto LABEL_23;
      }
    }
  }
  src = stream->src_;
  switch ( *stream->src_ )
  {
    case '[':
      rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        this,
        stream,
        handler,
        iRecursionLevel);
      return;
    case '\\':
    case ']':
    case '^':
    case '_':
    case '`':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'l':
    case 'm':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 's':
    case 'u':
    case 'v':
    case 'w':
    case 'x':
    case 'y':
    case 'z':
      goto LABEL_9;
    case 'f':
      rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseFalse<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        this,
        stream,
        handler);
      return;
    case 'n':
      rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseNullOrNan<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        this,
        stream,
        handler);
      return;
    case 't':
      v6 = src + 2;
      stream->src_ = src + 2;
      if ( src[1] != 114
        || (v6 = src + 3, stream->src_ = src + 3, src[2] != 117)
        || (v6 = src + 4, stream->src_ = src + 4, src[3] != 101) )
      {
        this->parseError_ = "Invalid value";
        this->errorOffset_ = v6 - stream->head_;
LABEL_23:
        __longjmp_chk(this->jmpbuf_, 1);
      }
      stack_top = handler->stack_.stack_top_;
      v8 = stack_top + 20;
      if ( stack_top + 20 >= handler->stack_.stack_end_ )
      {
        stack_capacity = handler->stack_.stack_capacity_;
        v10 = 2 * stack_capacity;
        stack = handler->stack_.stack_;
        v12 = stack_top - stack;
        if ( 2 * stack_capacity < v12 + 20 )
          v10 = v12 + 20;
        v13 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                        handler->stack_.allocator_,
                        stack,
                        stack_capacity,
                        v10);
        handler->stack_.stack_ = v13;
        handler->stack_.stack_capacity_ = v10;
        v8 = &v13[v12 + 20];
        stack_top = &v13[v12];
        handler->stack_.stack_top_ = stack_top;
        handler->stack_.stack_end_ = &v13[v10];
      }
      handler->stack_.stack_top_ = v8;
      *((_DWORD *)stack_top + 4) = 258;
      return;
    case '{':
      rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        this,
        stream,
        handler,
        iRecursionLevel);
      return;
    default:
      if ( *stream->src_ == 34 )
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseString<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
          this,
          stream,
          handler);
      else
LABEL_9:
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseNumber<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
          this,
          stream,
          handler);
      return;
  }
}


// Address: 0x1534220 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE9ParseHex4INS_19GenericStringStreamIS2_EEEEjRT_
unsigned int __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseHex4<rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rcx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *head; // r8
  int v4; // r10d
  int v5; // r9d
  int v6; // eax
  int v7; // r11d
  int v8; // ebp
  int v9; // r14d
  int v10; // r15d
  int v11; // ebx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v12; // rcx

  src = stream->src_;
  head = stream->head_;
  v4 = *stream->src_;
  v5 = -48;
  v6 = -48;
  if ( (unsigned __int8)(*stream->src_ - 48) >= 0xAu )
  {
    v6 = -55;
    if ( (unsigned __int8)(v4 - 65) >= 6u )
    {
      v6 = -87;
      if ( (unsigned __int8)(v4 - 97) >= 6u )
      {
        v12 = src + 1;
        goto LABEL_17;
      }
    }
  }
  v7 = src[1];
  if ( (unsigned __int8)(src[1] - 48) >= 0xAu )
  {
    v5 = -55;
    if ( (unsigned __int8)(v7 - 65) >= 6u )
    {
      v5 = -87;
      if ( (unsigned __int8)(v7 - 97) > 5u )
      {
        v12 = src + 2;
        goto LABEL_17;
      }
    }
  }
  v8 = src[2];
  v9 = -48;
  v10 = -48;
  if ( (unsigned __int8)(src[2] - 48) >= 0xAu )
  {
    v10 = -55;
    if ( (unsigned __int8)(v8 - 65) >= 6u )
    {
      v10 = -87;
      if ( (unsigned __int8)(v8 - 97) > 5u )
      {
        v12 = src + 3;
        goto LABEL_17;
      }
    }
  }
  v11 = src[3];
  v12 = src + 4;
  if ( (unsigned __int8)(v11 - 48) >= 0xAu )
  {
    v9 = -55;
    if ( (unsigned __int8)(v11 - 65) >= 6u )
    {
      v9 = -87;
      if ( (unsigned __int8)(v11 - 97) > 5u )
      {
LABEL_17:
        this->parseError_ = "Incorrect hex digit after \\u escape";
        this->errorOffset_ = (size_t)&v12[~(unsigned __int64)head];
        __longjmp_chk(this->jmpbuf_, 1);
      }
    }
  }
  stream->src_ = v12;
  return v9 + v11 + 16 * (v10 + v8 + 16 * (v5 + v7 + 16 * (v4 + v6)));
}


// Address: 0x15344a0 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE14ParseNullOrNanILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseNullOrNan<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rcx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v4; // rax
  char *stack_top; // rbx
  char *v7; // rcx
  size_t stack_capacity; // rdx
  size_t v9; // r15
  char *stack; // rsi
  signed __int64 v11; // rbx
  char *v12; // rax

  src = stream->src_;
  v4 = stream->src_ + 2;
  stream->src_ = v4;
  if ( src[1] != 117
    || (v4 = src + 3, stream->src_ = src + 3, src[2] != 108)
    || (v4 = src + 4, stream->src_ = src + 4, src[3] != 108) )
  {
    this->parseError_ = "Invalid value";
    this->errorOffset_ = (size_t)&v4[~(__int64)stream->head_];
    __longjmp_chk(this->jmpbuf_, 1);
  }
  stack_top = handler->stack_.stack_top_;
  v7 = stack_top + 20;
  if ( stack_top + 20 >= handler->stack_.stack_end_ )
  {
    stack_capacity = handler->stack_.stack_capacity_;
    v9 = 2 * stack_capacity;
    stack = handler->stack_.stack_;
    v11 = stack_top - stack;
    if ( 2 * stack_capacity < v11 + 20 )
      v9 = v11 + 20;
    v12 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    handler->stack_.allocator_,
                    stack,
                    stack_capacity,
                    v9);
    handler->stack_.stack_ = v12;
    handler->stack_.stack_capacity_ = v9;
    v7 = &v12[v11 + 20];
    stack_top = &v12[v11];
    handler->stack_.stack_top_ = stack_top;
    handler->stack_.stack_end_ = &v12[v9];
  }
  handler->stack_.stack_top_ = v7;
  *((_DWORD *)stack_top + 4) = 0;
}


// Address: 0x1534570 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE10ParseFalseILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseFalse<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // rcx
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v4; // rax
  char *stack_top; // rbx
  char *v7; // rcx
  size_t stack_capacity; // rdx
  size_t v9; // r15
  char *stack; // rsi
  signed __int64 v11; // rbx
  char *v12; // rax

  src = stream->src_;
  v4 = stream->src_ + 2;
  stream->src_ = v4;
  if ( src[1] != 97
    || (v4 = src + 3, stream->src_ = src + 3, src[2] != 108)
    || (v4 = src + 4, stream->src_ = src + 4, src[3] != 115)
    || (v4 = src + 5, stream->src_ = src + 5, src[4] != 101) )
  {
    this->parseError_ = "Invalid value";
    this->errorOffset_ = (size_t)&v4[~(__int64)stream->head_];
    __longjmp_chk(this->jmpbuf_, 1);
  }
  stack_top = handler->stack_.stack_top_;
  v7 = stack_top + 20;
  if ( stack_top + 20 >= handler->stack_.stack_end_ )
  {
    stack_capacity = handler->stack_.stack_capacity_;
    v9 = 2 * stack_capacity;
    stack = handler->stack_.stack_;
    v11 = stack_top - stack;
    if ( 2 * stack_capacity < v11 + 20 )
      v9 = v11 + 20;
    v12 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                    handler->stack_.allocator_,
                    stack,
                    stack_capacity,
                    v9);
    handler->stack_.stack_ = v12;
    handler->stack_.stack_capacity_ = v9;
    v7 = &v12[v11 + 20];
    stack_top = &v12[v11];
    handler->stack_.stack_top_ = stack_top;
    handler->stack_.stack_end_ = &v12[v9];
  }
  handler->stack_.stack_top_ = v7;
  *((_DWORD *)stack_top + 4) = 257;
}


// Address: 0x1534650 | Name: _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_16TrackedAllocatorEEEE11ParseNumberILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
void __fastcall rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>::ParseNumber<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>>>(
        rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *this,
        rapidjson::GenericStringStream<rapidjson::UTF8<char> > *stream,
        rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator> > *handler)
{
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *src; // r10
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *head; // rbp
  rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch v5; // r9
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v6; // rbx
  int v7; // r15d
  char *v8; // rbx
  double v9; // xmm3_8
  char v10; // r11
  __int64 v11; // r12
  int v12; // r15d
  char v13; // r8
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v14; // rcx
  char v15; // al
  unsigned __int8 v16; // dl
  char *v17; // rdx
  unsigned __int8 v18; // cl
  unsigned __int8 v19; // cl
  int v20; // r13d
  int v21; // ebp
  __m128i v22; // xmm0
  char v23; // cl
  __m128i v24; // xmm0
  char v25; // al
  _BYTE *v26; // rbx
  char v27; // r14
  int v28; // esi
  const char *v29; // rax
  size_t v30; // r10
  unsigned __int64 v31; // r14
  char *v32; // rbp
  char *v33; // rcx
  size_t v34; // rdx
  size_t v35; // r13
  char *v36; // rsi
  signed __int64 v37; // rbp
  char *v38; // rax
  rapidjson::GenericStringStream<rapidjson::UTF8<char> > *v39; // rdx
  int v40; // r13d
  double v41; // xmm0_8
  double v42; // xmm3_8
  char *stack_top; // rbp
  char *v44; // rcx
  size_t stack_capacity; // rdx
  size_t v46; // r13
  char *stack; // rsi
  signed __int64 v48; // rbp
  char *v49; // rax
  char *v50; // r14
  char *v51; // rcx
  size_t v52; // rdx
  size_t v53; // r13
  char *v54; // rsi
  signed __int64 v55; // r14
  char *v56; // rax
  char *v57; // rbp
  char *v58; // rcx
  size_t v59; // rdx
  size_t v60; // r13
  char *v61; // rsi
  signed __int64 v62; // rbp
  char *v63; // rax
  char *v64; // rcx
  size_t v65; // rdx
  size_t v66; // r13
  char *v67; // rsi
  signed __int64 v68; // r14
  char *v69; // rax
  char v70; // al
  unsigned __int8 v71; // cl
  __int64 v72; // r11
  char *v73; // rcx
  unsigned __int8 v74; // dl
  unsigned __int8 v75; // dl
  __m128i v76; // xmm0
  char v77; // al
  const char *v78; // rax
  const rapidjson::GenericStringStream<rapidjson::UTF8<char> >::Ch *v81; // [rsp+18h] [rbp-50h]

  src = stream->src_;
  head = stream->head_;
  v5 = *stream->src_;
  v6 = stream->src_ + 1;
  if ( v5 != 45 )
    v6 = stream->src_;
  v7 = *v6;
  if ( v7 == 48 )
  {
    v8 = (char *)(v6 + 1);
    v9 = 0.0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    goto LABEL_23;
  }
  if ( (unsigned __int8)(v7 - 49) > 8u )
  {
    v78 = "Expect a value here.";
LABEL_127:
    this->parseError_ = v78;
    v30 = src - head;
LABEL_54:
    this->errorOffset_ = v30;
    goto LABEL_55;
  }
  v14 = v6 + 1;
  v12 = v7 - 48;
  v15 = v6[1];
  v16 = v15 - 48;
  v9 = 0.0;
  if ( v5 == 45 )
  {
    if ( v16 <= 9u )
    {
      v17 = (char *)(v6 + 2);
      v8 = (char *)(v6 + 1);
      while ( 1 )
      {
        if ( (unsigned int)v12 >= 0xCCCCCCC )
        {
          if ( v12 != 214748364 )
            goto LABEL_102;
          if ( v15 > 56 )
            break;
        }
        v8 = v17;
        v12 = v15 + 10 * v12 - 48;
        v15 = *v17;
        v18 = *v17++ - 48;
        if ( v18 >= 0xAu )
          goto LABEL_20;
      }
      v12 = 214748364;
      goto LABEL_102;
    }
LABEL_21:
    v10 = 0;
    v11 = 0;
    v13 = 0;
    goto LABEL_22;
  }
  if ( v16 > 9u )
    goto LABEL_21;
  v17 = (char *)(v6 + 2);
  v8 = (char *)(v6 + 1);
  while ( 1 )
  {
    if ( (unsigned int)v12 >= 0x19999999 )
    {
      if ( v12 != 429496729 )
        goto LABEL_102;
      if ( v15 > 53 )
        break;
    }
    v8 = v17;
    v12 = v15 + 10 * v12 - 48;
    v15 = *v17;
    v19 = *v17++ - 48;
    if ( v19 >= 0xAu )
    {
LABEL_20:
      v10 = 0;
      v11 = 0;
      v13 = 0;
      v8 = v17 - 1;
      goto LABEL_23;
    }
  }
  v12 = 429496729;
LABEL_102:
  v70 = *v8;
  v71 = *v8 - 48;
  v11 = (unsigned int)v12;
  v9 = 0.0;
  v13 = 1;
  v10 = 0;
  if ( v5 != 45 )
  {
    if ( v71 > 9u )
      goto LABEL_23;
    v72 = 0x1999999999999999LL;
    v73 = v8 + 1;
    do
    {
      if ( (unsigned __int64)v11 > 0x1999999999999998LL )
      {
        if ( v11 != 0x1999999999999999LL )
          goto LABEL_118;
        if ( v70 > 53 )
          goto LABEL_117;
      }
      v8 = v73;
      v11 = v70 + 10 * v11 - 48;
      v70 = *v73;
      v75 = *v73++ - 48;
    }
    while ( v75 < 0xAu );
LABEL_116:
    v14 = v73 - 1;
    v10 = 0;
LABEL_22:
    v8 = (char *)v14;
    goto LABEL_23;
  }
  if ( v71 > 9u )
    goto LABEL_23;
  v72 = 0xCCCCCCCCCCCCCCCLL;
  v73 = v8 + 1;
  while ( 1 )
  {
    if ( (unsigned __int64)v11 > 0xCCCCCCCCCCCCCCBLL )
    {
      if ( v11 != 0xCCCCCCCCCCCCCCCLL )
        goto LABEL_118;
      if ( v70 > 56 )
        break;
    }
    v8 = v73;
    v11 = v70 + 10 * v11 - 48;
    v70 = *v73;
    v74 = *v73++ - 48;
    if ( v74 >= 0xAu )
      goto LABEL_116;
  }
LABEL_117:
  v11 = v72;
LABEL_118:
  v76 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v11, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v9 = *(double *)_mm_shuffle_epi32(v76, 78).m128i_i64 + *(double *)v76.m128i_i64;
  v77 = *v8;
  v10 = 1;
  if ( (unsigned __int8)(*v8 - 48) > 9u )
    goto LABEL_122;
  do
  {
    if ( v9 >= 1.0e307 )
    {
      v78 = "Number too big to store in double";
      goto LABEL_127;
    }
    v9 = (double)(v77 - 48) + v9 * 10.0;
    v77 = *++v8;
  }
  while ( (unsigned __int8)(v77 - 48) < 0xAu );
  v10 = 1;
LABEL_122:
  v13 = 1;
LABEL_23:
  v20 = 0;
  v81 = stream->head_;
  if ( *v8 != 46 )
  {
    v21 = 0;
    goto LABEL_36;
  }
  if ( !v10 )
  {
    if ( v13 )
    {
      v22 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v11, (__m128i)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      v9 = *(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64;
    }
    else
    {
      v9 = (double)v12;
    }
    v10 = 1;
  }
  if ( (unsigned __int8)(v8[1] - 48) > 9u )
  {
    v29 = "At least one digit in fraction part";
LABEL_53:
    this->parseError_ = v29;
    v30 = src - v81;
    goto LABEL_54;
  }
  v9 = (double)(v8[1] - 48) + v9 * 10.0;
  v23 = v8[2];
  v8 += 2;
  v21 = -1;
  if ( (unsigned __int8)(v23 - 48) <= 9u )
  {
    v21 = -1;
    do
    {
      if ( v21 >= -15 )
      {
        v9 = v9 * 10.0 + (double)(v23 - 48);
        --v21;
      }
      v23 = *++v8;
    }
    while ( (unsigned __int8)(v23 - 48) < 0xAu );
  }
LABEL_36:
  if ( ((unsigned __int8)*v8 | 0x20) == 0x65 )
  {
    if ( !v10 )
    {
      if ( v13 )
      {
        v24 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v11, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v9 = *(double *)_mm_shuffle_epi32(v24, 78).m128i_i64 + *(double *)v24.m128i_i64;
      }
      else
      {
        v9 = (double)v12;
      }
      v10 = 1;
    }
    v25 = v8[1];
    if ( v25 == 45 )
    {
      v26 = v8 + 2;
      v27 = 1;
    }
    else
    {
      if ( v25 == 43 )
        v26 = v8 + 2;
      else
        v26 = v8 + 1;
      v27 = 0;
    }
    if ( (unsigned __int8)(*v26 - 48) <= 9u )
    {
      v28 = (char)*v26 - 48;
      v8 = v26 + 1;
      while ( (unsigned __int8)(*v8 - 48) <= 9u )
      {
        v28 = *v8++ + 10 * v28 - 48;
        if ( !((unsigned __int8)v27 | (v28 < 309)) )
        {
          v29 = "Number too big to store in double";
          goto LABEL_53;
        }
      }
      v20 = -v28;
      if ( !v27 )
        v20 = v28;
      goto LABEL_58;
    }
    this->parseError_ = "At least one digit in exponent";
    this->errorOffset_ = v26 - v81;
LABEL_55:
    __longjmp_chk(this->jmpbuf_, 1);
  }
LABEL_58:
  if ( v10 )
  {
    v40 = v21 + v20;
    v41 = 0.0;
    if ( v40 >= -308 )
      v41 = dbl_4F4E00[v40 + 308];
    v42 = v9 * v41;
    if ( v5 == 45 )
      v42 = -v42;
    stack_top = handler->stack_.stack_top_;
    v44 = stack_top + 20;
    if ( stack_top + 20 >= handler->stack_.stack_end_ )
    {
      stack_capacity = handler->stack_.stack_capacity_;
      v46 = 2 * stack_capacity;
      stack = handler->stack_.stack_;
      v48 = stack_top - stack;
      if ( 2 * stack_capacity < v48 + 20 )
        v46 = v48 + 20;
      v49 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                      handler->stack_.allocator_,
                      stack,
                      stack_capacity,
                      v46);
      handler->stack_.stack_ = v49;
      handler->stack_.stack_capacity_ = v46;
      v44 = &v49[v48 + 20];
      stack_top = &v49[v48];
      handler->stack_.stack_top_ = stack_top;
      handler->stack_.stack_end_ = &v49[v46];
    }
    v39 = stream;
    handler->stack_.stack_top_ = v44;
    *((_DWORD *)stack_top + 4) = 16902;
    *(double *)stack_top = v42;
  }
  else
  {
    if ( v13 )
    {
      if ( v5 == 45 )
      {
        v31 = -v11;
        v32 = handler->stack_.stack_top_;
        v33 = v32 + 20;
        if ( v32 + 20 >= handler->stack_.stack_end_ )
        {
          v34 = handler->stack_.stack_capacity_;
          v35 = 2 * v34;
          v36 = handler->stack_.stack_;
          v37 = v32 - v36;
          if ( 2 * v34 < v37 + 20 )
            v35 = v37 + 20;
          v38 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                          handler->stack_.allocator_,
                          v36,
                          v34,
                          v35);
          handler->stack_.stack_ = v38;
          handler->stack_.stack_capacity_ = v35;
          v33 = &v38[v37 + 20];
          v32 = &v38[v37];
          handler->stack_.stack_top_ = v32;
          handler->stack_.stack_end_ = &v38[v35];
        }
        v39 = stream;
        handler->stack_.stack_top_ = v33;
        *((_DWORD *)v32 + 4) = 4614;
        *(_QWORD *)v32 = v31;
        if ( v11 <= 0 )
        {
          *((_DWORD *)v32 + 4) = ((HIDWORD(v31) == 0) << 11) | 0x3206;
          if ( v31 <= 0x7FFFFFFF )
            *((_DWORD *)v32 + 4) = ((HIDWORD(v31) == 0) << 11) | 0x3606;
        }
        else if ( v11 <= 0x80000000LL )
        {
          *((_DWORD *)v32 + 4) = 5638;
        }
      }
      else
      {
        v57 = handler->stack_.stack_top_;
        v58 = v57 + 20;
        if ( v57 + 20 >= handler->stack_.stack_end_ )
        {
          v59 = handler->stack_.stack_capacity_;
          v60 = 2 * v59;
          v61 = handler->stack_.stack_;
          v62 = v57 - v61;
          if ( 2 * v59 < v62 + 20 )
            v60 = v62 + 20;
          v63 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                          handler->stack_.allocator_,
                          v61,
                          v59,
                          v60);
          handler->stack_.stack_ = v63;
          handler->stack_.stack_capacity_ = v60;
          v58 = &v63[v62 + 20];
          v57 = &v63[v62];
          handler->stack_.stack_top_ = v57;
          handler->stack_.stack_end_ = &v63[v60];
        }
        v39 = stream;
        handler->stack_.stack_top_ = v58;
        *((_DWORD *)v57 + 4) = 8710;
        *(_QWORD *)v57 = v11;
        if ( v11 >= 0 )
        {
          *((_DWORD *)v57 + 4) = 12806;
          if ( !HIDWORD(v11) )
            *((_DWORD *)v57 + 4) = (((v11 & 0xFFFFFFFF80000000LL) == 0) << 10) | 0x3A06;
        }
      }
      goto LABEL_77;
    }
    if ( v5 == 45 )
    {
      v50 = handler->stack_.stack_top_;
      v51 = v50 + 20;
      if ( v50 + 20 >= handler->stack_.stack_end_ )
      {
        v52 = handler->stack_.stack_capacity_;
        v53 = 2 * v52;
        v54 = handler->stack_.stack_;
        v55 = v50 - v54;
        if ( 2 * v52 < v55 + 20 )
          v53 = v55 + 20;
        v56 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                        handler->stack_.allocator_,
                        v54,
                        v52,
                        v53);
        handler->stack_.stack_ = v56;
        handler->stack_.stack_capacity_ = v53;
        v51 = &v56[v55 + 20];
        v50 = &v56[v55];
        handler->stack_.stack_top_ = v50;
        handler->stack_.stack_end_ = &v56[v53];
      }
      v39 = stream;
      handler->stack_.stack_top_ = v51;
      *((_DWORD *)v50 + 4) = 5638;
      *(_QWORD *)v50 = -v12;
      if ( v12 <= 0 )
LABEL_97:
        *((_DWORD *)v50 + 4) = 15878;
    }
    else
    {
      v50 = handler->stack_.stack_top_;
      v64 = v50 + 20;
      if ( v50 + 20 >= handler->stack_.stack_end_ )
      {
        v65 = handler->stack_.stack_capacity_;
        v66 = 2 * v65;
        v67 = handler->stack_.stack_;
        v68 = v50 - v67;
        if ( 2 * v65 < v68 + 20 )
          v66 = v68 + 20;
        v69 = (char *)rapidjson::MemoryPoolAllocator<rapidjson::TrackedAllocator>::Realloc(
                        handler->stack_.allocator_,
                        v67,
                        v65,
                        v66);
        handler->stack_.stack_ = v69;
        handler->stack_.stack_capacity_ = v66;
        v64 = &v69[v68 + 20];
        v50 = &v69[v68];
        handler->stack_.stack_top_ = v50;
        handler->stack_.stack_end_ = &v69[v66];
      }
      v39 = stream;
      handler->stack_.stack_top_ = v64;
      *((_DWORD *)v50 + 4) = 14854;
      *(_QWORD *)v50 = (unsigned int)v12;
      if ( v12 >= 0 )
        goto LABEL_97;
    }
  }
LABEL_77:
  v39->src_ = v8;
  v39->head_ = v81;
}


