// Address: 0x27904c0 | Name: _ZN12rapidjson11012GenericValueINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEED2Ev
void __fastcall rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *this)
{
  int flags; // eax
  char *v3; // r14
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v4; // rbx
  char *v5; // rdi
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v6; // rbx

  flags = this->data_.f.flags;
  if ( flags == 3 )
  {
    v5 = (char *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL);
    if ( this->data_.s.length )
    {
      v6 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)this->data_.s.str
                                                                                              & 0xFFFFFFFFFFFFLL);
      do
      {
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v6 + 1);
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v6);
        v6 += 2;
        v5 = (char *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL);
      }
      while ( v6 != (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)&v5[32 * this->data_.s.length] );
    }
    RBX::Memory::deallocate(v5);
  }
  else if ( (unsigned __int16)flags == 3077 )
  {
    RBX::Memory::deallocate((void *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL));
  }
  else if ( (unsigned __int16)flags == 4 )
  {
    v3 = (char *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL);
    if ( this->data_.s.length )
    {
      v4 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)this->data_.s.str
                                                                                              & 0xFFFFFFFFFFFFLL);
      do
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v4++);
      while ( v4 != (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)&v3[16 * this->data_.s.length] );
    }
    RBX::Memory::deallocate(v3);
  }
}


// Address: 0x2790cc0 | Name: _ZNK12rapidjson11012GenericValueINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEE6AcceptINS4_9RbxWriterEEEbRT_
bool __fastcall rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
        const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *this,
        RBX::json::RbxWriter *handler)
{
  double v2; // xmm1_8
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v4; // r15
  uint16_t flags; // ax
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Number n; // rsi
  bool v8; // si
  const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v9; // rbx
  const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *v10; // r12
  rapidjson110::SizeType length; // ebp
  bool v12; // zf
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *os; // rbp
  char *stackTop; // rbx
  char *stackEnd; // rax
  __int64 v16; // rcx
  const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v17; // rbx
  rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v18; // rbp
  char *v19; // rbx
  char *v20; // rax
  __int64 v21; // rcx
  int v22; // ebx
  char *v23; // r14
  size_t v24; // r15
  char *stack; // r14
  size_t initialCapacity; // r15
  RBX::json::TrackedAllocator *v27; // rax
  signed __int64 v28; // rbx
  char *v29; // rax
  RBX::json::TrackedAllocator *v30; // rax
  signed __int64 v31; // rbx
  char *v32; // rax

  v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)this;
  flags = this->data_.f.flags;
  switch ( flags & 7 )
  {
    case 0:
      rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
        handler,
        rapidjson110::Type::kNullType);
      return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteNull(handler);
    case 1:
      rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
        handler,
        rapidjson110::Type::kFalseType);
      v8 = 0;
      return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
               handler,
               v8);
    case 2:
      rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
        handler,
        rapidjson110::Type::kTrueType);
      v8 = 1;
      return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteBool(
               handler,
               v8);
    case 3:
      if ( !rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartObject(handler) )
        return 0;
      if ( !this->data_.s.length )
        goto LABEL_20;
      v9 = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL) + 16);
      while ( 1 )
      {
        if ( (v9[-1].data_.f.flags & 0x1000) != 0 )
        {
          v10 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)&v9[-1];
          length = 13 - v9[-1].data_.ss.str[13];
        }
        else
        {
          v10 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)((__int64)v9[-1].data_.s.str & 0xFFFFFFFFFFFFLL);
          length = v9[-1].data_.s.length;
        }
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
          handler,
          rapidjson110::Type::kStringType);
        if ( !rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
                handler,
                v10,
                length)
          || !rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
                v9,
                handler) )
        {
          break;
        }
        v12 = &v9[1] == (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL) + 32LL * this->data_.s.length);
        v9 += 2;
        if ( v12 )
        {
LABEL_20:
          handler->level_stack_.stackTop_ -= 16;
          os = handler->os_;
          stackTop = handler->os_->stack_.stackTop_;
          stackEnd = handler->os_->stack_.stackEnd_;
          v16 = (__int64)(stackTop + 1);
          if ( stackTop + 1 > stackEnd )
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
                v30 = (RBX::json::TrackedAllocator *)operator new(1u);
                os->stack_.allocator_ = v30;
                os->stack_.ownAllocator_ = v30;
              }
              initialCapacity = os->stack_.initialCapacity_;
            }
            v31 = stackTop - stack;
            if ( initialCapacity < v31 + 1 )
              initialCapacity = v31 + 1;
            v32 = (char *)RBX::Memory::reallocate(stack, initialCapacity);
            os->stack_.stack_ = v32;
            v16 = (__int64)&v32[v31 + 1];
            stackTop = &v32[v31];
            os->stack_.stackTop_ = stackTop;
            os->stack_.stackEnd_ = &v32[initialCapacity];
          }
          os->stack_.stackTop_ = (char *)v16;
          *stackTop = 125;
          return 1;
        }
      }
      return 0;
    case 4:
      if ( !rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::StartArray(handler) )
        return 0;
      if ( !this->data_.s.length )
        goto LABEL_27;
      v17 = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL);
      break;
    case 5:
      if ( (this->data_.f.flags & 0x1000) != 0 )
      {
        v22 = 13 - this->data_.ss.str[13];
      }
      else
      {
        v22 = this->data_.s.length;
        v4 = (const rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0>::Ch *)((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL);
      }
      rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
        handler,
        rapidjson110::Type::kStringType);
      return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::WriteString(
               handler,
               v4,
               v22);
    default:
      if ( (this->data_.f.flags & 0x200) != 0 )
      {
        rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Prefix(
          handler,
          rapidjson110::Type::kNumberType);
        return RBX::json::RbxWriter::WriteDouble(handler, v2);
      }
      else if ( (flags & 0x20) != 0 )
      {
        return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int(
                 handler,
                 this->data_.s.length);
      }
      else if ( (flags & 0x40) != 0 )
      {
        return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Uint(
                 handler,
                 this->data_.s.length);
      }
      else
      {
        n = this->data_.n;
        if ( (flags & 0x80u) != 0 )
          return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Int64(
                   handler,
                   n.i64);
        else
          return rapidjson110::Writer<rapidjson110::GenericStringBuffer<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>,rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,0u>::Uint64(
                   handler,
                   n.u64);
      }
  }
  do
  {
    if ( !rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Accept<RBX::json::RbxWriter>(
            v17,
            handler) )
      return 0;
    ++v17;
  }
  while ( v17 != (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(((__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL) + 16LL * this->data_.s.length) );
LABEL_27:
  handler->level_stack_.stackTop_ -= 16;
  v18 = handler->os_;
  v19 = handler->os_->stack_.stackTop_;
  v20 = handler->os_->stack_.stackEnd_;
  v21 = (__int64)(v19 + 1);
  if ( v19 + 1 > v20 )
  {
    v23 = v18->stack_.stack_;
    if ( v23 )
    {
      v24 = v20 - v23 + ((unsigned __int64)(v20 - v23 + 1) >> 1);
    }
    else
    {
      if ( !v18->stack_.allocator_ )
      {
        v27 = (RBX::json::TrackedAllocator *)operator new(1u);
        v18->stack_.allocator_ = v27;
        v18->stack_.ownAllocator_ = v27;
      }
      v24 = v18->stack_.initialCapacity_;
    }
    v28 = v19 - v23;
    if ( v24 < v28 + 1 )
      v24 = v28 + 1;
    v29 = (char *)RBX::Memory::reallocate(v23, v24);
    v18->stack_.stack_ = v29;
    v21 = (__int64)&v29[v28 + 1];
    v19 = &v29[v28];
    v18->stack_.stackTop_ = v19;
    v18->stack_.stackEnd_ = &v29[v24];
  }
  v18->stack_.stackTop_ = (char *)v21;
  *v19 = 93;
  return 1;
}


// Address: 0x2791c70 | Name: _ZNK12rapidjson11012GenericValueINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEE10FindMemberERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::ConstMemberIterator __fastcall rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::FindMember(
        const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *this,
        const std::string *name)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rbx
  size_t v6; // r14
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v10; // r15
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v11; // rsi
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v13; // [rsp+0h] [rbp-48h] BYREF

  v2 = (unsigned __int64)name + 1;
  v3 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  if ( (*(_BYTE *)name & 1) != 0 )
  {
    v2 = *((_QWORD *)name + 2);
    LODWORD(v3) = *((_DWORD *)name + 2);
  }
  v13 = 0;
  v13.data_.f.flags = 1029;
  v4 = v2 | (unsigned __int64)v13.data_.s.str & 0xFFFF000000000000LL;
  v13.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v4;
  v13.data_.s.length = v3;
  v5 = (__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL;
  if ( this->data_.s.length )
  {
    v6 = (unsigned int)(13 - SBYTE5(v2));
    v7 = 32LL * this->data_.s.length;
    v8 = v2 & 0xFFFFFFFFFFFFLL;
    if ( (v4 & 0x1000000000000000LL) == 0 )
      v6 = (unsigned int)v3;
    v9 = v5 + v7;
    v10 = &v13;
    if ( (v4 & 0x1000000000000000LL) == 0 )
      v10 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v8;
    while ( 1 )
    {
      if ( (*(_WORD *)(v5 + 14) & 0x1000) != 0 )
      {
        if ( (_DWORD)v6 == 13 - *(char *)(v5 + 13) )
        {
LABEL_12:
          v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(*(_QWORD *)(v5 + 8) & 0xFFFFFFFFFFFFLL);
          if ( (*(_WORD *)(v5 + 14) & 0x1000) != 0 )
            v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v5;
          if ( v10 == v11 || !memcmp(v10, v11, v6) )
            break;
        }
      }
      else if ( (_DWORD)v6 == *(_DWORD *)v5 )
      {
        goto LABEL_12;
      }
      v5 += 32;
      v7 -= 32;
      if ( !v7 )
      {
        v5 = v9;
        break;
      }
    }
  }
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v13);
  return (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::ConstMemberIterator)v5;
}


// Address: 0x2791d90 | Name: _ZNK12rapidjson11012GenericValueINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEE10FindMemberEPKc
rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::ConstMemberIterator __fastcall rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::FindMember(
        const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *this,
        const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *name)
{
  const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *v2; // rax
  rapidjson110::SizeType v4; // eax
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  size_t v7; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // rsi
  __int64 v10; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v11; // r15
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v12; // rsi
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> v14; // [rsp+0h] [rbp-48h] BYREF

  v2 = name - 1;
  while ( *++v2 != 0 )
    ;
  v14 = 0;
  v14.data_.f.flags = 1029;
  v4 = (_DWORD)v2 - (_DWORD)name;
  v5 = (unsigned __int64)name | (unsigned __int64)v14.data_.s.str & 0xFFFF000000000000LL;
  v14.data_.s.str = (const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::Ch *)v5;
  v14.data_.s.length = v4;
  v6 = (__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL;
  if ( this->data_.s.length )
  {
    v7 = (unsigned int)(13 - SBYTE5(name));
    v8 = 32LL * this->data_.s.length;
    v9 = (unsigned __int64)name & 0xFFFFFFFFFFFFLL;
    if ( (v5 & 0x1000000000000000LL) == 0 )
      v7 = v4;
    v10 = v6 + v8;
    v11 = &v14;
    if ( (v5 & 0x1000000000000000LL) == 0 )
      v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v9;
    while ( 1 )
    {
      if ( (*(_WORD *)(v6 + 14) & 0x1000) != 0 )
      {
        if ( (_DWORD)v7 == 13 - *(char *)(v6 + 13) )
        {
LABEL_12:
          v12 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(*(_QWORD *)(v6 + 8) & 0xFFFFFFFFFFFFLL);
          if ( (*(_WORD *)(v6 + 14) & 0x1000) != 0 )
            v12 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)v6;
          if ( v11 == v12 || !memcmp(v11, v12, v7) )
            break;
        }
      }
      else if ( (_DWORD)v7 == *(_DWORD *)v6 )
      {
        goto LABEL_12;
      }
      v6 += 32;
      v8 -= 32;
      if ( !v8 )
      {
        v6 = v10;
        break;
      }
    }
  }
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(&v14);
  return (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::ConstMemberIterator)v6;
}


// Address: 0x2791eb0 | Name: _ZN12rapidjson11012GenericValueINS_4UTF8IcEEN3RBX4json16TrackedAllocatorEE12RemoveMemberIS5_EEbRKNS0_IS2_T_EE
bool __fastcall rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::RemoveMember<RBX::json::TrackedAllocator>(
        rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *this,
        const rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *name)
{
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v2; // r15
  __int64 v3; // r13
  __int64 length; // rbp
  size_t v5; // r15
  __int64 v6; // rbp
  const void *v7; // r12
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *i; // rbx
  const void *v9; // rsi
  __int64 v10; // rbp
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v11; // r14
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v13; // [rsp+0h] [rbp-48h]
  rapidjson110::SizeType v14; // [rsp+8h] [rbp-40h]

  v2 = this;
  v3 = (__int64)this->data_.s.str & 0xFFFFFFFFFFFFLL;
  length = this->data_.s.length;
  if ( !this->data_.s.length )
  {
    i = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)this->data_.s.str
                                                                                           & 0xFFFFFFFFFFFFLL);
    if ( v3 == v3 + 32 * length )
      return 0;
    goto LABEL_18;
  }
  v5 = (unsigned int)(13 - name->data_.ss.str[13]);
  v14 = this->data_.s.length;
  v6 = 32 * length;
  v7 = (const void *)((__int64)name->data_.s.str & 0xFFFFFFFFFFFFLL);
  if ( (name->data_.f.flags & 0x1000) == 0 )
    v5 = name->data_.s.length;
  v13 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v3 + v6);
  if ( (name->data_.f.flags & 0x1000) != 0 )
    v7 = name;
  for ( i = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)((__int64)this->data_.s.str
                                                                                               & 0xFFFFFFFFFFFFLL);
        (i->data_.f.flags & 0x1000) == 0;
        i += 2 )
  {
    if ( (_DWORD)v5 == i->data_.s.length )
      goto LABEL_11;
LABEL_15:
    v6 -= 32;
    if ( !v6 )
      return 0;
  }
  if ( (_DWORD)v5 != 13 - i->data_.ss.str[13] )
    goto LABEL_15;
LABEL_11:
  v9 = (const void *)((__int64)i->data_.s.str & 0xFFFFFFFFFFFFLL);
  if ( (i->data_.f.flags & 0x1000) != 0 )
    v9 = i;
  if ( v7 != v9 && memcmp(v7, v9, v5) )
    goto LABEL_15;
  v2 = this;
  LODWORD(length) = v14;
  if ( i == v13 )
    return 0;
LABEL_18:
  if ( (unsigned int)length < 2
    || (v10 = 32LL * (unsigned int)(length - 1),
        v11 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v10 + v3),
        i == (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v10 + v3)) )
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(i + 1);
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(i);
  }
  else
  {
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(i);
    *i = *v11;
    v11->data_.f.flags = 0;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(i + 1);
    i[1] = *(rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v3 + v10 + 16);
    *(_WORD *)(v3 + v10 + 30) = 0;
  }
  --v2->data_.s.length;
  return 1;
}


// Address: 0x2792020 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE11ParseStreamILj16ES2_NS_18EncodedInputStreamIS2_NS_12MemoryStreamEEEEERS7_RT1_
rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *__fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<16u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is)
{
  rapidjson110::ParseResult v3; // rax
  char **p_stackTop; // r14
  char *stackTop; // r15
  char *v6; // rdi
  char **i; // r15
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v8; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> v10; // [rsp+0h] [rbp-58h] BYREF

  v10.stack_.allocator_ = this->stack_.allocator_;
  memset(&v10.stack_.ownAllocator_, 0, 32);
  v10.stack_.initialCapacity_ = 256;
  v10.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v10.parseResult_.offset_ = 0;
  v3 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
         &v10,
         is,
         this);
  this->parseResult_ = v3;
  p_stackTop = &this->stack_.stackTop_;
  if ( v3.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    stackTop = this->stack_.stackTop_;
    this->stack_.stackTop_ = stackTop - 16;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(this);
    this->rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>)*((_OWORD *)stackTop - 1);
    *((_WORD *)stackTop - 1) = 0;
  }
  v6 = *p_stackTop;
  for ( i = &this->stack_.stack_; *p_stackTop != *i; v6 = *p_stackTop )
  {
    v8 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v6 - 16);
    *p_stackTop = (char *)v8;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v8);
  }
  free(v6);
  *(_OWORD *)i = 0;
  this->stack_.stackEnd_ = 0;
  free(v10.stack_.stack_);
  if ( v10.stack_.ownAllocator_ )
    operator delete(v10.stack_.ownAllocator_);
  return this;
}


// Address: 0x2794560 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE6StringEPKcjb
bool __fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::String(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        const rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Ch *str,
        rapidjson110::SizeType length,
        bool copy)
{
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v9; // rcx
  char *v10; // rax
  char *stack; // rdi
  unsigned __int64 initialCapacity; // r13
  char *v14; // r13
  rapidjson110::CrtAllocator *v15; // rax
  signed __int64 v16; // rbx
  char *v17; // rax

  stackTop = this->stack_.stackTop_;
  stackEnd = this->stack_.stackEnd_;
  v9 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v14 = this->stack_.stack_;
        v15 = (rapidjson110::CrtAllocator *)operator new(1u);
        stack = v14;
        this->stack_.allocator_ = v15;
        this->stack_.ownAllocator_ = v15;
      }
      initialCapacity = this->stack_.initialCapacity_;
    }
    v16 = stackTop - stack;
    if ( initialCapacity < v16 + 16 )
      initialCapacity = v16 + 16;
    if ( initialCapacity )
    {
      v17 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v17 = 0;
    }
    this->stack_.stack_ = v17;
    v9 = &v17[v16 + 16];
    stackTop = &v17[v16];
    this->stack_.stackTop_ = stackTop;
    this->stack_.stackEnd_ = &v17[initialCapacity];
  }
  this->stack_.stackTop_ = v9;
  if ( copy )
  {
    *(_OWORD *)stackTop = 0;
    if ( length > 0xD )
    {
      *((_WORD *)stackTop + 7) = 3077;
      *(_DWORD *)stackTop = length;
      v10 = (char *)RBX::Memory::allocate(length + 1);
      *((_QWORD *)stackTop + 1) = (unsigned __int64)v10 | *((_QWORD *)stackTop + 1) & 0xFFFF000000000000LL;
      stackTop = v10;
    }
    else
    {
      *((_WORD *)stackTop + 7) = 7173;
      stackTop[13] = 13 - length;
    }
    memcpy(stackTop, str, length);
    stackTop[length] = 0;
  }
  else
  {
    *(_OWORD *)stackTop = 0;
    *((_WORD *)stackTop + 7) = 1029;
    *((_QWORD *)stackTop + 1) = (unsigned __int64)str | *((_QWORD *)stackTop + 1) & 0xFFFF000000000000LL;
    *(_DWORD *)stackTop = length;
  }
  return 1;
}


// Address: 0x2794f40 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE5Int64El
bool __fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int64(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        int64_t i)
{
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v4; // rcx
  char *stack; // r12
  unsigned __int64 initialCapacity; // r15
  rapidjson110::CrtAllocator *v8; // rax
  signed __int64 v9; // rbx
  char *v10; // rax

  stackTop = this->stack_.stackTop_;
  stackEnd = this->stack_.stackEnd_;
  v4 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v8 = (rapidjson110::CrtAllocator *)operator new(1u);
        this->stack_.allocator_ = v8;
        this->stack_.ownAllocator_ = v8;
      }
      initialCapacity = this->stack_.initialCapacity_;
    }
    v9 = stackTop - stack;
    if ( initialCapacity < v9 + 16 )
      initialCapacity = v9 + 16;
    if ( initialCapacity )
    {
      v10 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v10 = 0;
    }
    this->stack_.stack_ = v10;
    v4 = &v10[v9 + 16];
    stackTop = &v10[v9];
    this->stack_.stackTop_ = stackTop;
    this->stack_.stackEnd_ = &v10[initialCapacity];
  }
  this->stack_.stackTop_ = v4;
  *((_QWORD *)stackTop + 1) = 0x96000000000000LL;
  *(_QWORD *)stackTop = i;
  if ( i < 0 )
  {
    if ( i >= (__int64)0xFFFFFFFF80000000LL )
      *((_WORD *)stackTop + 7) = 182;
  }
  else
  {
    *((_WORD *)stackTop + 7) = ((HIDWORD(i) == 0) << 6) | 0x196;
    if ( (unsigned __int64)i <= 0x7FFFFFFF )
      *((_WORD *)stackTop + 7) = ((HIDWORD(i) == 0) << 6) | 0x1B6;
  }
  return 1;
}


// Address: 0x2795040 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE6Uint64Em
bool __fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint64(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        uint64_t i)
{
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v4; // rcx
  char *stack; // r12
  unsigned __int64 initialCapacity; // r15
  rapidjson110::CrtAllocator *v8; // rax
  signed __int64 v9; // rbx
  char *v10; // rax

  stackTop = this->stack_.stackTop_;
  stackEnd = this->stack_.stackEnd_;
  v4 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v8 = (rapidjson110::CrtAllocator *)operator new(1u);
        this->stack_.allocator_ = v8;
        this->stack_.ownAllocator_ = v8;
      }
      initialCapacity = this->stack_.initialCapacity_;
    }
    v9 = stackTop - stack;
    if ( initialCapacity < v9 + 16 )
      initialCapacity = v9 + 16;
    if ( initialCapacity )
    {
      v10 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v10 = 0;
    }
    this->stack_.stack_ = v10;
    v4 = &v10[v9 + 16];
    stackTop = &v10[v9];
    this->stack_.stackTop_ = stackTop;
    this->stack_.stackEnd_ = &v10[initialCapacity];
  }
  this->stack_.stackTop_ = v4;
  *((_QWORD *)stackTop + 1) = 0;
  *(_QWORD *)stackTop = i;
  *((_WORD *)stackTop + 7) = (((i & 0x8000000000000000LL) == 0LL) << 7) | 0x116;
  if ( !HIDWORD(i) )
  {
    *((_WORD *)stackTop + 7) = (((i & 0x8000000000000000LL) == 0LL) << 7) | 0x156;
    if ( i <= 0x7FFFFFFF )
      *((_WORD *)stackTop + 7) = (((i & 0x8000000000000000LL) == 0LL) << 7) | 0x176;
  }
  return 1;
}


// Address: 0x2795130 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE3IntEi
bool __fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        int i)
{
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v4; // rcx
  __int16 v5; // cx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v9; // rax
  signed __int64 v10; // rbp
  char *v11; // rax

  stackTop = this->stack_.stackTop_;
  stackEnd = this->stack_.stackEnd_;
  v4 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v9 = (rapidjson110::CrtAllocator *)operator new(1u);
        this->stack_.allocator_ = v9;
        this->stack_.ownAllocator_ = v9;
      }
      initialCapacity = this->stack_.initialCapacity_;
    }
    v10 = stackTop - stack;
    if ( initialCapacity < v10 + 16 )
      initialCapacity = v10 + 16;
    if ( initialCapacity )
    {
      v11 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v11 = 0;
    }
    this->stack_.stack_ = v11;
    v4 = &v11[v10 + 16];
    stackTop = &v11[v10];
    this->stack_.stackTop_ = stackTop;
    this->stack_.stackEnd_ = &v11[initialCapacity];
  }
  this->stack_.stackTop_ = v4;
  *((_QWORD *)stackTop + 1) = 0;
  *(_QWORD *)stackTop = i;
  v5 = 182;
  if ( i >= 0 )
    v5 = 502;
  *((_WORD *)stackTop + 7) = v5;
  return 1;
}


// Address: 0x2795200 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE4UintEj
bool __fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        unsigned int i)
{
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v4; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v8; // rax
  signed __int64 v9; // rbp
  char *v10; // rax

  stackTop = this->stack_.stackTop_;
  stackEnd = this->stack_.stackEnd_;
  v4 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = this->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v8 = (rapidjson110::CrtAllocator *)operator new(1u);
        this->stack_.allocator_ = v8;
        this->stack_.ownAllocator_ = v8;
      }
      initialCapacity = this->stack_.initialCapacity_;
    }
    v9 = stackTop - stack;
    if ( initialCapacity < v9 + 16 )
      initialCapacity = v9 + 16;
    if ( initialCapacity )
    {
      v10 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v10 = 0;
    }
    this->stack_.stack_ = v10;
    v4 = &v10[v9 + 16];
    stackTop = &v10[v9];
    this->stack_.stackTop_ = stackTop;
    this->stack_.stackEnd_ = &v10[initialCapacity];
  }
  this->stack_.stackTop_ = v4;
  *((_QWORD *)stackTop + 1) = 0;
  *(_QWORD *)stackTop = i;
  *((_WORD *)stackTop + 7) = (32 * ((i & 0x80000000) == 0)) | 0x1D6;
  return 1;
}


// Address: 0x2796750 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE11ParseStreamILj528ES2_NS_18EncodedInputStreamIS2_NS_12MemoryStreamEEEEERS7_RT1_
rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *__fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<528u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is)
{
  rapidjson110::ParseResult v3; // rax
  char **p_stackTop; // r14
  char *stackTop; // r15
  char *v6; // rdi
  char **i; // r15
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v8; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> v10; // [rsp+0h] [rbp-58h] BYREF

  v10.stack_.allocator_ = this->stack_.allocator_;
  memset(&v10.stack_.ownAllocator_, 0, 32);
  v10.stack_.initialCapacity_ = 256;
  v10.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v10.parseResult_.offset_ = 0;
  v3 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
         &v10,
         is,
         this);
  this->parseResult_ = v3;
  p_stackTop = &this->stack_.stackTop_;
  if ( v3.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    stackTop = this->stack_.stackTop_;
    this->stack_.stackTop_ = stackTop - 16;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(this);
    this->rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>)*((_OWORD *)stackTop - 1);
    *((_WORD *)stackTop - 1) = 0;
  }
  v6 = *p_stackTop;
  for ( i = &this->stack_.stack_; *p_stackTop != *i; v6 = *p_stackTop )
  {
    v8 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v6 - 16);
    *p_stackTop = (char *)v8;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v8);
  }
  free(v6);
  *(_OWORD *)i = 0;
  this->stack_.stackEnd_ = 0;
  free(v10.stack_.stack_);
  if ( v10.stack_.ownAllocator_ )
    operator delete(v10.stack_.ownAllocator_);
  return this;
}


// Address: 0x2799080 | Name: _ZN12rapidjson11015GenericDocumentINS_4UTF8IcEEN3RBX4json16TrackedAllocatorENS_12CrtAllocatorEE11ParseStreamILj688ES2_NS_18EncodedInputStreamIS2_NS_12MemoryStreamEEEEERS7_RT1_
rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *__fastcall rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::ParseStream<688u,rapidjson110::UTF8<char>,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is)
{
  rapidjson110::ParseResult v3; // rax
  char **p_stackTop; // r14
  char *stackTop; // r15
  char *v6; // rdi
  char **i; // r15
  rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *v8; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> v10; // [rsp+0h] [rbp-58h] BYREF

  v10.stack_.allocator_ = this->stack_.allocator_;
  memset(&v10.stack_.ownAllocator_, 0, 32);
  v10.stack_.initialCapacity_ = 256;
  v10.parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  v10.parseResult_.offset_ = 0;
  v3 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
         &v10,
         is,
         this);
  this->parseResult_ = v3;
  p_stackTop = &this->stack_.stackTop_;
  if ( v3.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    stackTop = this->stack_.stackTop_;
    this->stack_.stackTop_ = stackTop - 16;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(this);
    this->rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>)*((_OWORD *)stackTop - 1);
    *((_WORD *)stackTop - 1) = 0;
  }
  v6 = *p_stackTop;
  for ( i = &this->stack_.stack_; *p_stackTop != *i; v6 = *p_stackTop )
  {
    v8 = (rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator> *)(v6 - 16);
    *p_stackTop = (char *)v8;
    rapidjson110::GenericValue<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator>::~GenericValue(v8);
  }
  free(v6);
  *(_OWORD *)i = 0;
  this->stack_.stackEnd_ = 0;
  free(v10.stack_.stack_);
  if ( v10.stack_.ownAllocator_ )
    operator delete(v10.stack_.ownAllocator_);
  return this;
}


