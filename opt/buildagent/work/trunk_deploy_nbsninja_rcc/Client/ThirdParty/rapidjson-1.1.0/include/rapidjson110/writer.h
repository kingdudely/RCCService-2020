// Address: 0x27907c0 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE11StartObjectEv
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartObject(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this)
{
  char *stackTop; // r12
  char *stackEnd; // rax
  char *v3; // rcx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbx
  char *v5; // r12
  char *v6; // rax
  __int64 v7; // rcx
  char *stack; // r14
  unsigned __int64 initialCapacity; // r15
  char *v11; // r14
  size_t v12; // r15
  RBX::json::TrackedAllocator *v13; // rax
  signed __int64 v14; // r12
  char *v15; // rax
  RBX::json::TrackedAllocator *v16; // rax
  signed __int64 v17; // r12
  char *v18; // rax

  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kObjectType);
  stackTop = this->level_stack_.stackTop_;
  stackEnd = this->level_stack_.stackEnd_;
  v3 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->level_stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->level_stack_.allocator_ )
      {
        v13 = (RBX::json::TrackedAllocator *)operator new(1u);
        this->level_stack_.allocator_ = v13;
        this->level_stack_.ownAllocator_ = v13;
      }
      initialCapacity = this->level_stack_.initialCapacity_;
    }
    v14 = stackTop - stack;
    if ( initialCapacity < v14 + 16 )
      initialCapacity = v14 + 16;
    v15 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    this->level_stack_.stack_ = v15;
    v3 = &v15[v14 + 16];
    stackTop = &v15[v14];
    this->level_stack_.stackTop_ = stackTop;
    this->level_stack_.stackEnd_ = &v15[initialCapacity];
  }
  this->level_stack_.stackTop_ = v3;
  *(_QWORD *)stackTop = 0;
  stackTop[8] = 0;
  os = this->os_;
  v5 = this->os_->stack_.stackTop_;
  v6 = this->os_->stack_.stackEnd_;
  v7 = (__int64)(v5 + 1);
  if ( v5 + 1 > v6 )
  {
    v11 = os->stack_.stack_;
    if ( v11 )
    {
      v12 = v6 - v11 + ((unsigned __int64)(v6 - v11 + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v16 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v16;
        os->stack_.ownAllocator_ = v16;
      }
      v12 = os->stack_.initialCapacity_;
    }
    v17 = v5 - v11;
    if ( v12 < v17 + 1 )
      v12 = v17 + 1;
    v18 = (char *)RBX::Memory::reallocate(v11, v12);
    os->stack_.stack_ = v18;
    v7 = (__int64)&v18[v17 + 1];
    v5 = &v18[v17];
    os->stack_.stackTop_ = v5;
    os->stack_.stackEnd_ = &v18[v12];
  }
  os->stack_.stackTop_ = (char *)v7;
  *v5 = 123;
  return 1;
}


// Address: 0x2790910 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE10StartArrayEv
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartArray(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this)
{
  char *stackTop; // r12
  char *stackEnd; // rax
  char *v3; // rcx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbx
  char *v5; // r12
  char *v6; // rax
  __int64 v7; // rcx
  char *stack; // r14
  unsigned __int64 initialCapacity; // r15
  char *v11; // r14
  size_t v12; // r15
  RBX::json::TrackedAllocator *v13; // rax
  signed __int64 v14; // r12
  char *v15; // rax
  RBX::json::TrackedAllocator *v16; // rax
  signed __int64 v17; // r12
  char *v18; // rax

  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kArrayType);
  stackTop = this->level_stack_.stackTop_;
  stackEnd = this->level_stack_.stackEnd_;
  v3 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->level_stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->level_stack_.allocator_ )
      {
        v13 = (RBX::json::TrackedAllocator *)operator new(1u);
        this->level_stack_.allocator_ = v13;
        this->level_stack_.ownAllocator_ = v13;
      }
      initialCapacity = this->level_stack_.initialCapacity_;
    }
    v14 = stackTop - stack;
    if ( initialCapacity < v14 + 16 )
      initialCapacity = v14 + 16;
    v15 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    this->level_stack_.stack_ = v15;
    v3 = &v15[v14 + 16];
    stackTop = &v15[v14];
    this->level_stack_.stackTop_ = stackTop;
    this->level_stack_.stackEnd_ = &v15[initialCapacity];
  }
  this->level_stack_.stackTop_ = v3;
  *(_QWORD *)stackTop = 0;
  stackTop[8] = 1;
  os = this->os_;
  v5 = this->os_->stack_.stackTop_;
  v6 = this->os_->stack_.stackEnd_;
  v7 = (__int64)(v5 + 1);
  if ( v5 + 1 > v6 )
  {
    v11 = os->stack_.stack_;
    if ( v11 )
    {
      v12 = v6 - v11 + ((unsigned __int64)(v6 - v11 + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v16 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v16;
        os->stack_.ownAllocator_ = v16;
      }
      v12 = os->stack_.initialCapacity_;
    }
    v17 = v5 - v11;
    if ( v12 < v17 + 1 )
      v12 = v17 + 1;
    v18 = (char *)RBX::Memory::reallocate(v11, v12);
    os->stack_.stack_ = v18;
    v7 = (__int64)&v18[v17 + 1];
    v5 = &v18[v17];
    os->stack_.stackTop_ = v5;
    os->stack_.stackEnd_ = &v18[v12];
  }
  os->stack_.stackTop_ = (char *)v7;
  *v5 = 91;
  return 1;
}


// Address: 0x2790a60 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE3IntEi
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        int i)
{
  uint32_t v2; // ebx
  char *p_buffer; // rsi
  char *v4; // rbx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // r13
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *j; // rax
  char v9; // dl
  char *v10; // rsi
  char *stack; // r12
  unsigned __int64 initialCapacity; // rcx
  RBX::json::TrackedAllocator *v14; // rax
  signed __int64 v15; // rbp
  size_t v16; // r15
  char *v17; // rax
  char v18; // [rsp+5h] [rbp-43h] BYREF
  char buffer; // [rsp+6h] [rbp-42h] BYREF
  unsigned __int64 v20; // [rsp+10h] [rbp-38h]

  v2 = i;
  v20 = __readfsqword(0x28u);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kNumberType);
  if ( i < 0 )
  {
    p_buffer = &buffer;
    v18 = 45;
    v2 = -v2;
  }
  else
  {
    p_buffer = &v18;
  }
  v4 = rapidjson110::internal::u32toa(v2, p_buffer);
  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[v4 - &v18] > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v14 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v14;
        os->stack_.ownAllocator_ = v14;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    v16 = v15 + v4 - &v18;
    if ( initialCapacity >= v16 )
      v16 = initialCapacity;
    v17 = (char *)RBX::Memory::reallocate(stack, v16);
    os->stack_.stack_ = v17;
    os->stack_.stackTop_ = &v17[v15];
    os->stack_.stackEnd_ = &v17[v16];
  }
  for ( j = &v18; v4 != j; ++j )
  {
    v9 = *j;
    v10 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v10 + 1;
    *v10 = v9;
  }
  return 1;
}


// Address: 0x2790b90 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE5Int64El
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int64(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        int64_t i64)
{
  uint64_t v2; // rbx
  char *p_buffer; // rsi
  char *v4; // rbx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // r13
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *i; // rax
  char v9; // dl
  char *v10; // rsi
  char *stack; // r12
  unsigned __int64 initialCapacity; // rcx
  RBX::json::TrackedAllocator *v14; // rax
  signed __int64 v15; // rbp
  size_t v16; // r15
  char *v17; // rax
  char v18; // [rsp+0h] [rbp-58h] BYREF
  char buffer; // [rsp+1h] [rbp-57h] BYREF
  unsigned __int64 v20; // [rsp+20h] [rbp-38h]

  v2 = i64;
  v20 = __readfsqword(0x28u);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kNumberType);
  if ( i64 < 0 )
  {
    p_buffer = &buffer;
    v18 = 45;
    v2 = -(__int64)v2;
  }
  else
  {
    p_buffer = &v18;
  }
  v4 = rapidjson110::internal::u64toa(v2, p_buffer);
  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[v4 - &v18] > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v14 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v14;
        os->stack_.ownAllocator_ = v14;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    v16 = v15 + v4 - &v18;
    if ( initialCapacity >= v16 )
      v16 = initialCapacity;
    v17 = (char *)RBX::Memory::reallocate(stack, v16);
    os->stack_.stack_ = v17;
    os->stack_.stackTop_ = &v17[v15];
    os->stack_.stackEnd_ = &v17[v16];
  }
  for ( i = &v18; v4 != i; ++i )
  {
    v9 = *i;
    v10 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v10 + 1;
    *v10 = v9;
  }
  return 1;
}


// Address: 0x27910b0 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE8RawValueEPKcmNS_4TypeE
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::RawValue(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *json,
        size_t length,
        rapidjson110::Type type)
{
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbp
  char *stackTop; // r12
  char *stackEnd; // rax
  size_t v10; // rsi
  __int64 v11; // rcx
  size_t v12; // r15
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch v13; // al
  char *v14; // rdi
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch v15; // dl
  char *v16; // rdi
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch v17; // dl
  char *v18; // rdi
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch v19; // dl
  char *v20; // rdi
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v21; // r14
  __int64 v22; // rcx
  char v23; // dl
  char *v24; // rdi
  char *stack; // rdi
  size_t initialCapacity; // r13
  char *v28; // r13
  RBX::json::TrackedAllocator *v29; // rax
  signed __int64 v30; // r12
  char *v31; // rax

  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    type);
  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[length] > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v28 = os->stack_.stack_;
        v29 = (RBX::json::TrackedAllocator *)operator new(1u);
        stack = v28;
        os->stack_.allocator_ = v29;
        os->stack_.ownAllocator_ = v29;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v30 = stackTop - stack;
    if ( initialCapacity < v30 + length )
      initialCapacity = v30 + length;
    v31 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    os->stack_.stack_ = v31;
    os->stack_.stackTop_ = &v31[v30];
    os->stack_.stackEnd_ = &v31[initialCapacity];
    if ( !length )
      return 1;
  }
  else if ( !length )
  {
    return 1;
  }
  v10 = length & 3;
  if ( length - 1 < 3 )
  {
    v11 = 0;
    if ( (length & 3) == 0 )
      return 1;
    goto LABEL_9;
  }
  v12 = length - v10;
  v11 = 0;
  do
  {
    v13 = json[v11];
    v14 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v14 + 1;
    *v14 = v13;
    v15 = json[v11 + 1];
    v16 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v16 + 1;
    *v16 = v15;
    v17 = json[v11 + 2];
    v18 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v18 + 1;
    *v18 = v17;
    v19 = json[v11 + 3];
    v20 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v20 + 1;
    *v20 = v19;
    v11 += 4;
  }
  while ( v12 != v11 );
  if ( v10 )
  {
LABEL_9:
    v21 = &json[v11];
    v22 = 0;
    do
    {
      v23 = v21[v22];
      v24 = this->os_->stack_.stackTop_;
      this->os_->stack_.stackTop_ = v24 + 1;
      *v24 = v23;
      ++v22;
    }
    while ( v10 != v22 );
  }
  return 1;
}


// Address: 0x2791460 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE6PrefixENS_4TypeE
void __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        rapidjson110::Type type)
{
  char *stackTop; // rbx
  __int64 v3; // rax
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // r12
  char *v5; // rbp
  unsigned __int64 stackEnd; // rax
  __int64 v7; // rcx
  char v8; // r13
  char *v9; // rbp
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  char *v14; // r14
  size_t v15; // r15
  RBX::json::TrackedAllocator *v16; // rax
  signed __int64 v17; // rbp
  char *v18; // rax
  RBX::json::TrackedAllocator *v19; // rax
  signed __int64 v20; // rbp
  char *v21; // rax

  stackTop = this->level_stack_.stackTop_;
  if ( stackTop == this->level_stack_.stack_ )
  {
    this->hasRoot_ = 1;
  }
  else
  {
    v3 = *((_QWORD *)stackTop - 2);
    if ( v3 )
    {
      os = this->os_;
      if ( *(stackTop - 8) )
      {
        v5 = os->stack_.stackTop_;
        stackEnd = (unsigned __int64)os->stack_.stackEnd_;
        v7 = (__int64)(v5 + 1);
        if ( (unsigned __int64)(v5 + 1) > stackEnd )
        {
          stack = os->stack_.stack_;
          if ( stack )
          {
            initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
          }
          else
          {
            if ( !os->stack_.allocator_ )
            {
              v16 = (RBX::json::TrackedAllocator *)operator new(1u);
              os->stack_.allocator_ = v16;
              os->stack_.ownAllocator_ = v16;
            }
            initialCapacity = os->stack_.initialCapacity_;
          }
          v17 = v5 - stack;
          if ( initialCapacity < v17 + 1 )
            initialCapacity = v17 + 1;
          v18 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
          os->stack_.stack_ = v18;
          v7 = (__int64)&v18[v17 + 1];
          v5 = &v18[v17];
          os->stack_.stackTop_ = v5;
          os->stack_.stackEnd_ = &v18[initialCapacity];
        }
        os->stack_.stackTop_ = (char *)v7;
        *v5 = 44;
      }
      else
      {
        v8 = 44;
        if ( (v3 & 1) != 0 )
          v8 = 58;
        v9 = os->stack_.stackTop_;
        v10 = (unsigned __int64)os->stack_.stackEnd_;
        v11 = (__int64)(v9 + 1);
        if ( (unsigned __int64)(v9 + 1) > v10 )
        {
          v14 = os->stack_.stack_;
          if ( v14 )
          {
            v15 = v10 - (_QWORD)v14 + ((v10 - (unsigned __int64)v14 + 1) >> 1);
          }
          else
          {
            if ( !os->stack_.allocator_ )
            {
              v19 = (RBX::json::TrackedAllocator *)operator new(1u);
              os->stack_.allocator_ = v19;
              os->stack_.ownAllocator_ = v19;
            }
            v15 = os->stack_.initialCapacity_;
          }
          v20 = v9 - v14;
          if ( v15 < v20 + 1 )
            v15 = v20 + 1;
          v21 = (char *)RBX::Memory::reallocate(v14, v15);
          os->stack_.stack_ = v21;
          v11 = (__int64)&v21[v20 + 1];
          v9 = &v21[v20];
          os->stack_.stackTop_ = v9;
          os->stack_.stackEnd_ = &v21[v15];
        }
        os->stack_.stackTop_ = (char *)v11;
        *v9 = v8;
      }
    }
    ++*((_QWORD *)stackTop - 2);
  }
}


// Address: 0x279bb10 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE11WriteStringEPKcj
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *str,
        rapidjson110::SizeType length)
{
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r14
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbp
  __int64 v7; // r12
  char *stackTop; // r13
  char *stackEnd; // rcx
  char *v10; // r9
  char *v11; // r9
  char *v12; // rdx
  char *v13; // rdx
  rapidjson110::UTF8<char>::Ch v14; // r9
  char *v15; // rdx
  rapidjson110::UTF8<char>::Ch v16; // r9
  char *v17; // rdi
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch v18; // cl
  unsigned __int64 v19; // rdi
  rapidjson110::UTF8<char>::Ch v20; // dl
  char *v21; // rdi
  char *v22; // rcx
  char *stack; // rdi
  unsigned __int64 initialCapacity; // rax
  RBX::json::TrackedAllocator *v26; // rax
  signed __int64 v27; // r13
  size_t v28; // r12
  char *v29; // rax
  char *ptr; // [rsp+0h] [rbp-38h]

  v4 = str;
  os = this->os_;
  v7 = 6 * length + 2;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[v7] > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        ptr = os->stack_.stack_;
        v26 = (RBX::json::TrackedAllocator *)operator new(1u);
        stack = ptr;
        os->stack_.allocator_ = v26;
        os->stack_.ownAllocator_ = v26;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v27 = stackTop - stack;
    v28 = v27 + v7;
    if ( initialCapacity >= v28 )
      v28 = initialCapacity;
    v29 = (char *)RBX::Memory::reallocate(stack, v28);
    os->stack_.stack_ = v29;
    os->stack_.stackTop_ = &v29[v27];
    os->stack_.stackEnd_ = &v29[v28];
    os = this->os_;
    stackTop = this->os_->stack_.stackTop_;
  }
  os->stack_.stackTop_ = stackTop + 1;
  *stackTop = 34;
  if ( length )
  {
    do
    {
      v18 = *str;
      v19 = *(unsigned __int8 *)str;
      v20 = a0123456789abcd_6[v19 + 16];
      if ( v20 )
      {
        ++str;
        v10 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v10 + 1;
        *v10 = 92;
        v11 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v11 + 1;
        *v11 = v20;
        if ( v20 == 117 )
        {
          v12 = this->os_->stack_.stackTop_;
          this->os_->stack_.stackTop_ = v12 + 1;
          *v12 = 48;
          v13 = this->os_->stack_.stackTop_;
          this->os_->stack_.stackTop_ = v13 + 1;
          *v13 = 48;
          v14 = a0123456789abcd_6[v19 >> 4];
          v15 = this->os_->stack_.stackTop_;
          this->os_->stack_.stackTop_ = v15 + 1;
          *v15 = v14;
          v16 = a0123456789abcd_6[v19 & 0xF];
          v17 = this->os_->stack_.stackTop_;
          this->os_->stack_.stackTop_ = v17 + 1;
          *v17 = v16;
        }
      }
      else
      {
        ++str;
        v21 = this->os_->stack_.stackTop_;
        this->os_->stack_.stackTop_ = v21 + 1;
        *v21 = v18;
      }
    }
    while ( str - v4 < (unsigned __int64)length );
  }
  v22 = this->os_->stack_.stackTop_;
  this->os_->stack_.stackTop_ = v22 + 1;
  *v22 = 34;
  return 1;
}


// Address: 0x279c5b0 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE9WriteBoolEb
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        bool b)
{
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbx
  char **p_stackTop; // rax
  char *stackTop; // r12
  unsigned __int64 stackEnd; // rcx
  char *v6; // rcx
  char *v7; // rcx
  unsigned __int64 v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  char *v16; // r14
  size_t v17; // r15
  RBX::json::TrackedAllocator *v18; // rax
  signed __int64 v19; // r12
  char *v20; // rax
  RBX::json::TrackedAllocator *v21; // rax
  signed __int64 v22; // r12
  char *v23; // rax

  os = this->os_;
  p_stackTop = &this->os_->stack_.stackTop_;
  stackTop = *p_stackTop;
  if ( b )
  {
    stackEnd = (unsigned __int64)os->stack_.stackEnd_;
    if ( (unsigned __int64)(stackTop + 4) > stackEnd )
    {
      stack = os->stack_.stack_;
      if ( stack )
      {
        initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
      }
      else
      {
        if ( !os->stack_.allocator_ )
        {
          v18 = (RBX::json::TrackedAllocator *)operator new(1u);
          os->stack_.allocator_ = v18;
          os->stack_.ownAllocator_ = v18;
        }
        initialCapacity = os->stack_.initialCapacity_;
      }
      v19 = stackTop - stack;
      if ( initialCapacity < v19 + 4 )
        initialCapacity = v19 + 4;
      v20 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
      os->stack_.stack_ = v20;
      os->stack_.stackTop_ = &v20[v19];
      os->stack_.stackEnd_ = &v20[initialCapacity];
      stackTop = this->os_->stack_.stackTop_;
      p_stackTop = &this->os_->stack_.stackTop_;
    }
    *p_stackTop = stackTop + 1;
    *stackTop = 116;
    v6 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v6 + 1;
    *v6 = 114;
    v7 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v7 + 1;
    *v7 = 117;
  }
  else
  {
    v8 = (unsigned __int64)os->stack_.stackEnd_;
    if ( (unsigned __int64)(stackTop + 5) > v8 )
    {
      v16 = os->stack_.stack_;
      if ( v16 )
      {
        v17 = v8 - (_QWORD)v16 + ((v8 - (unsigned __int64)v16 + 1) >> 1);
      }
      else
      {
        if ( !os->stack_.allocator_ )
        {
          v21 = (RBX::json::TrackedAllocator *)operator new(1u);
          os->stack_.allocator_ = v21;
          os->stack_.ownAllocator_ = v21;
        }
        v17 = os->stack_.initialCapacity_;
      }
      v22 = stackTop - v16;
      if ( v17 < v22 + 5 )
        v17 = v22 + 5;
      v23 = (char *)RBX::Memory::reallocate(v16, v17);
      os->stack_.stack_ = v23;
      os->stack_.stackTop_ = &v23[v22];
      os->stack_.stackEnd_ = &v23[v17];
      stackTop = this->os_->stack_.stackTop_;
      p_stackTop = &this->os_->stack_.stackTop_;
    }
    *p_stackTop = stackTop + 1;
    *stackTop = 102;
    v9 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v9 + 1;
    *v9 = 97;
    v10 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v10 + 1;
    *v10 = 108;
    v11 = this->os_->stack_.stackTop_;
    this->os_->stack_.stackTop_ = v11 + 1;
    *v11 = 115;
  }
  v12 = this->os_->stack_.stackTop_;
  this->os_->stack_.stackTop_ = v12 + 1;
  *v12 = 101;
  return 1;
}


// Address: 0x279c770 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE9WriteNullEv
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this)
{
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbx
  char *stackTop; // r13
  char *stackEnd; // rax
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  char *stack; // r14
  size_t initialCapacity; // r15
  RBX::json::TrackedAllocator *v10; // rax
  signed __int64 v11; // r13
  char *v12; // rax

  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( stackTop + 4 > stackEnd )
  {
    stack = os->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !os->stack_.allocator_ )
      {
        v10 = (RBX::json::TrackedAllocator *)operator new(1u);
        os->stack_.allocator_ = v10;
        os->stack_.ownAllocator_ = v10;
      }
      initialCapacity = os->stack_.initialCapacity_;
    }
    v11 = stackTop - stack;
    if ( initialCapacity < v11 + 4 )
      initialCapacity = v11 + 4;
    v12 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
    os->stack_.stack_ = v12;
    os->stack_.stackTop_ = &v12[v11];
    os->stack_.stackEnd_ = &v12[initialCapacity];
    os = this->os_;
    stackTop = this->os_->stack_.stackTop_;
  }
  os->stack_.stackTop_ = stackTop + 1;
  *stackTop = 110;
  v4 = this->os_->stack_.stackTop_;
  this->os_->stack_.stackTop_ = v4 + 1;
  *v4 = 117;
  v5 = this->os_->stack_.stackTop_;
  this->os_->stack_.stackTop_ = v5 + 1;
  *v5 = 108;
  v6 = this->os_->stack_.stackTop_;
  this->os_->stack_.stackTop_ = v6 + 1;
  *v6 = 108;
  return 1;
}


// Address: 0x279c850 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE4UintEj
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Uint(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        unsigned int u)
{
  char *v3; // rbx
  char *v4; // r15
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbp
  char *stackTop; // r13
  char *stackEnd; // rax
  char v8; // cl
  char *v9; // rdx
  char *stack; // rdi
  unsigned __int64 initialCapacity; // rcx
  RBX::json::TrackedAllocator *v13; // rax
  signed __int64 v14; // r13
  size_t v15; // r12
  char *v16; // rax
  char *ptr; // [rsp+8h] [rbp-50h]
  char buffer[10]; // [rsp+16h] [rbp-42h] BYREF
  unsigned __int64 v19; // [rsp+20h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kNumberType);
  v3 = buffer;
  v4 = rapidjson110::internal::u32toa(u, buffer);
  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[v4 - buffer] <= stackEnd )
  {
    if ( buffer == v4 )
      return 1;
    goto LABEL_3;
  }
  stack = os->stack_.stack_;
  if ( stack )
  {
    initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
  }
  else
  {
    if ( !os->stack_.allocator_ )
    {
      ptr = os->stack_.stack_;
      v13 = (RBX::json::TrackedAllocator *)operator new(1u);
      stack = ptr;
      os->stack_.allocator_ = v13;
      os->stack_.ownAllocator_ = v13;
    }
    initialCapacity = os->stack_.initialCapacity_;
  }
  v14 = stackTop - stack;
  v15 = v14 + v4 - buffer;
  if ( initialCapacity >= v15 )
    v15 = initialCapacity;
  v16 = (char *)RBX::Memory::reallocate(stack, v15);
  os->stack_.stack_ = v16;
  os->stack_.stackTop_ = &v16[v14];
  os->stack_.stackEnd_ = &v16[v15];
  if ( buffer != v4 )
  {
    do
    {
LABEL_3:
      v8 = *v3;
      v9 = this->os_->stack_.stackTop_;
      this->os_->stack_.stackTop_ = v9 + 1;
      *v9 = v8;
      ++v3;
    }
    while ( v4 != v3 );
  }
  return 1;
}


// Address: 0x279c970 | Name: _ZN12rapidjson1106WriterINS_19GenericStringBufferINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEEES3_S3_S6_Lj0EE6Uint64Em
bool __fastcall rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Uint64(
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0> *this,
        uint64_t u64)
{
  char *v3; // rbx
  char *v4; // r15
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbp
  char *stackTop; // r13
  char *stackEnd; // rax
  char v8; // cl
  char *v9; // rdx
  char *stack; // rdi
  unsigned __int64 initialCapacity; // rcx
  RBX::json::TrackedAllocator *v13; // rax
  signed __int64 v14; // r13
  size_t v15; // r12
  char *v16; // rax
  char *ptr; // [rsp+8h] [rbp-60h]
  char buffer[32]; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
    this,
    rapidjson110::Type::kNumberType);
  v3 = buffer;
  v4 = rapidjson110::internal::u64toa(u64, buffer);
  os = this->os_;
  stackTop = this->os_->stack_.stackTop_;
  stackEnd = this->os_->stack_.stackEnd_;
  if ( &stackTop[v4 - buffer] <= stackEnd )
  {
    if ( buffer == v4 )
      return 1;
    goto LABEL_3;
  }
  stack = os->stack_.stack_;
  if ( stack )
  {
    initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
  }
  else
  {
    if ( !os->stack_.allocator_ )
    {
      ptr = os->stack_.stack_;
      v13 = (RBX::json::TrackedAllocator *)operator new(1u);
      stack = ptr;
      os->stack_.allocator_ = v13;
      os->stack_.ownAllocator_ = v13;
    }
    initialCapacity = os->stack_.initialCapacity_;
  }
  v14 = stackTop - stack;
  v15 = v14 + v4 - buffer;
  if ( initialCapacity >= v15 )
    v15 = initialCapacity;
  v16 = (char *)RBX::Memory::reallocate(stack, v15);
  os->stack_.stack_ = v16;
  os->stack_.stackTop_ = &v16[v14];
  os->stack_.stackEnd_ = &v16[v15];
  if ( buffer != v4 )
  {
    do
    {
LABEL_3:
      v8 = *v3;
      v9 = this->os_->stack_.stackTop_;
      this->os_->stack_.stackTop_ = v9 + 1;
      *v9 = v8;
      ++v3;
    }
    while ( v4 != v3 );
  }
  return 1;
}


