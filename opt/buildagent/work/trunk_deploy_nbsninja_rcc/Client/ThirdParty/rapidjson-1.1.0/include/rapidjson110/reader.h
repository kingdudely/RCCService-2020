// Address: 0x2792160 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE5ParseILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEENS_11ParseResultERT0_RT1_
rapidjson110::ParseResult __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v5; // rcx
  const rapidjson110::MemoryStream::Ch *src; // rax
  const rapidjson110::MemoryStream::Ch *end; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  size_t v10; // rax
  rapidjson110::MemoryStream *v11; // rcx
  const rapidjson110::MemoryStream::Ch *v12; // rax
  const rapidjson110::MemoryStream::Ch *v13; // rdx
  __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  rapidjson110::ParseResult result; // 0:eax.4,8:rdx.8

  this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  this->parseResult_.offset_ = 0;
  v5 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
  {
    v8 = 0x100002600LL;
    while ( 1 )
    {
      v9 = *(unsigned __int8 *)src;
      if ( v9 > 0x20 || !_bittest64(&v8, v9) )
        break;
      v5->src_ = ++src;
      if ( end == src )
        goto LABEL_6;
    }
  }
  if ( src == end || !*src )
  {
LABEL_6:
    v10 = src - v5->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentEmpty;
LABEL_7:
    this->parseResult_.offset_ = v10;
    goto LABEL_19;
  }
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
    this,
    is,
    handler);
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    v11 = is->is_;
    v12 = is->is_->src_;
    v13 = is->is_->end_;
    if ( v12 != v13 )
    {
      v14 = 0x100002600LL;
      while ( 1 )
      {
        v15 = *(unsigned __int8 *)v12;
        if ( v15 > 0x20 || !_bittest64(&v14, v15) )
          break;
        v11->src_ = ++v12;
        if ( v13 == v12 )
          goto LABEL_19;
      }
    }
    if ( v12 != v13 && *v12 )
    {
      v10 = v12 - v11->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentRootNotSingular;
      goto LABEL_7;
    }
  }
LABEL_19:
  result.offset_ = this->parseResult_.offset_;
  result.code_ = this->parseResult_.code_;
  this->stack_.stackTop_ = this->stack_.stack_;
  return result;
}


// Address: 0x27922d0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE9ParseNullILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNull<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rdx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rdx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 117 )
  {
    v7 = src;
LABEL_13:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_13;
  if ( *v7 != 108 )
    goto LABEL_13;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end || *v7 != 108 )
    goto LABEL_13;
  v4->src_ = src + 3;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
}


// Address: 0x27923f0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE9ParseTrueILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rdx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rdx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 114 )
  {
    v7 = src;
LABEL_13:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_13;
  if ( *v7 != 117 )
    goto LABEL_13;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end || *v7 != 101 )
    goto LABEL_13;
  v4->src_ = src + 3;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 10;
}


// Address: 0x2792510 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseFalseILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rdx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rcx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 97 )
  {
    v7 = src;
LABEL_15:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_15;
  if ( *v7 != 108 )
    goto LABEL_15;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end )
    goto LABEL_15;
  if ( *v7 != 115 )
    goto LABEL_15;
  v7 = src + 3;
  v4->src_ = src + 3;
  if ( src + 3 == end || *v7 != 101 )
    goto LABEL_15;
  v4->src_ = src + 4;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 9;
}


// Address: 0x2792640 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseStringILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_b
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler,
        bool isKey)
{
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v6; // r8
  rapidjson110::MemoryStream *v7; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v11; // r11
  rapidjson110::MemoryStream::Ch v12; // bl
  rapidjson110::MemoryStream::Ch v13; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v14; // r15
  char *v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  size_t v18; // rbx
  const rapidjson110::MemoryStream::Ch *v19; // rsi
  unsigned __int8 v20; // di
  char v21; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v22; // rbp
  char *stackTop; // r14
  unsigned __int64 stackEnd; // rax
  __int64 v25; // rcx
  char *v26; // rbx
  size_t v27; // rbp
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v28; // rbp
  rapidjson110::CrtAllocator *v29; // rax
  signed __int64 v30; // r14
  char *v31; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v32; // r14
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v33; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v34; // r15
  unsigned int v35; // eax
  unsigned int v36; // ebp
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *v37; // rdi
  _BYTE *stack; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v39; // r12
  size_t initialCapacity; // rbx
  rapidjson110::CrtAllocator *v41; // rax
  __int64 v42; // r14
  char *v43; // rax
  rapidjson110::MemoryStream *v44; // rax
  const rapidjson110::MemoryStream::Ch *v45; // rcx
  const rapidjson110::MemoryStream::Ch *v46; // rdx
  unsigned int v47; // eax
  size_t v48; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v49; // rbp
  char *v50; // r12
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v53; // rbx
  rapidjson110::SizeType v54; // edx
  const rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Ch *v55; // rsi
  signed __int64 v56; // rcx
  _BYTE *v57; // rdi
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v58; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v59; // r14
  size_t v60; // rbx
  rapidjson110::CrtAllocator *v61; // rax
  __int64 v62; // r12
  char *v63; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v64; // [rsp+0h] [rbp-58h] BYREF
  int v65; // [rsp+8h] [rbp-50h]
  void *ptr; // [rsp+10h] [rbp-48h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v67; // [rsp+18h] [rbp-40h]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v68; // [rsp+20h] [rbp-38h]

  v6 = this;
  v7 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v7->src_ = src + 1;
  v64 = this;
  v65 = 0;
  v10 = v7->src_;
  if ( v7->src_ == end )
  {
LABEL_56:
    v48 = v7->src_ - v7->begin_;
LABEL_63:
    v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringMissQuotationMark;
    goto LABEL_64;
  }
  v11 = &v64;
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 != 92 )
      break;
    v18 = v7->src_ - v7->begin_;
    v19 = v10 + 1;
    v7->src_ = v10 + 1;
    if ( v10 + 1 == end )
      v20 = 0;
    else
      v20 = *v19;
    v21 = byte_5F5BB0[v20];
    if ( v21 )
    {
      if ( v19 != end )
        v7->src_ = v10 + 2;
      v22 = v64;
      stackTop = v64->stack_.stackTop_;
      stackEnd = (unsigned __int64)v64->stack_.stackEnd_;
      v25 = (__int64)(stackTop + 1);
      if ( (unsigned __int64)(stackTop + 1) > stackEnd )
      {
        stack = v64->stack_.stack_;
        v68 = handler;
        if ( stack )
        {
          v39 = v6;
          initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
        }
        else
        {
          ptr = 0;
          v39 = v6;
          if ( !v64->stack_.allocator_ )
          {
            v41 = (rapidjson110::CrtAllocator *)operator new(1u);
            v22->stack_.allocator_ = v41;
            v22->stack_.ownAllocator_ = v41;
          }
          initialCapacity = v22->stack_.initialCapacity_;
          stack = ptr;
        }
        v42 = stackTop - stack;
        if ( initialCapacity < v42 + 1 )
          initialCapacity = v42 + 1;
        if ( initialCapacity )
        {
          v43 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v43 = 0;
        }
        v22->stack_.stack_ = v43;
        v25 = (__int64)&v43[v42 + 1];
        stackTop = &v43[v42];
        v22->stack_.stackTop_ = stackTop;
        v22->stack_.stackEnd_ = &v43[initialCapacity];
        v6 = v39;
        handler = v68;
        v11 = &v64;
      }
      v22->stack_.stackTop_ = (char *)v25;
      *stackTop = v21;
      goto LABEL_10;
    }
    if ( v20 != 117 )
    {
      v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
      v6->parseResult_.offset_ = v18;
      return;
    }
    v32 = v11;
    v33 = handler;
    if ( v19 != end )
      v7->src_ = v10 + 2;
    v34 = v6;
    v35 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            v6,
            is,
            v18);
    if ( v34->parseResult_.code_ )
      return;
    v36 = v35;
    v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    if ( (v35 & 0xFFFFFC00) == 0xD800 )
    {
      v44 = is->is_;
      v45 = is->is_->src_;
      v46 = is->is_->end_;
      if ( v45 == v46 )
        goto LABEL_78;
      if ( *v45 != 92 )
        goto LABEL_78;
      v44->src_ = v45 + 1;
      if ( v45 + 1 == v46 || v45[1] != 117 )
        goto LABEL_78;
      v44->src_ = v45 + 2;
      v67 = v34;
      v47 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
              v34,
              is,
              v18);
      if ( v67->parseResult_.code_ )
        return;
      if ( (v47 & 0xFFFFFC00) != 0xDC00 )
      {
LABEL_78:
        v34->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringUnicodeSurrogateInvalid;
        v34->parseResult_.offset_ = v18;
        return;
      }
      v36 = (((v36 << 10) - 56623104) | (v47 - 56320)) + 0x10000;
      v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    }
    rapidjson110::UTF8<char>::Encode<rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char>>(
      v37,
      v36);
    v11 = v32;
    v6 = v34;
    handler = v33;
LABEL_11:
    v7 = is->is_;
    v10 = is->is_->src_;
    end = is->is_->end_;
    if ( v10 == end )
      goto LABEL_56;
  }
  if ( v12 == 34 )
  {
    v7->src_ = v10 + 1;
    v49 = v64;
    v50 = v64->stack_.stackTop_;
    v51 = (unsigned __int64)v64->stack_.stackEnd_;
    v52 = (__int64)(v50 + 1);
    if ( (unsigned __int64)(v50 + 1) > v51 )
    {
      v57 = v64->stack_.stack_;
      if ( v57 )
      {
        v58 = handler;
        v59 = v6;
        v60 = v51 - (_QWORD)v57 + ((v51 - (unsigned __int64)v57 + 1) >> 1);
      }
      else
      {
        ptr = 0;
        v58 = handler;
        v59 = v6;
        if ( !v64->stack_.allocator_ )
        {
          v61 = (rapidjson110::CrtAllocator *)operator new(1u);
          v49->stack_.allocator_ = v61;
          v49->stack_.ownAllocator_ = v61;
        }
        v60 = v49->stack_.initialCapacity_;
        v57 = ptr;
      }
      v62 = v50 - v57;
      if ( v60 < v62 + 1 )
        v60 = v62 + 1;
      if ( v60 )
      {
        v63 = (char *)realloc(v57, v60);
      }
      else
      {
        free(v57);
        v63 = 0;
      }
      v49->stack_.stack_ = v63;
      v52 = (__int64)&v63[v62 + 1];
      v50 = &v63[v62];
      v49->stack_.stackTop_ = v50;
      v49->stack_.stackEnd_ = &v63[v60];
      v6 = v59;
      handler = v58;
    }
    v49->stack_.stackTop_ = (char *)v52;
    *v50 = 0;
    ++v65;
    if ( v6->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
    {
      v53 = v6;
      v54 = v65 - 1;
      v55 = &v64->stack_.stackTop_[-v65];
      v64->stack_.stackTop_ = (char *)v55;
      if ( !rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::String(
              handler,
              v55,
              v54,
              1) )
      {
        v56 = is->is_->src_ - is->is_->begin_;
        v53->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
        v53->parseResult_.offset_ = v56;
      }
    }
    return;
  }
  if ( (unsigned __int8)v12 > 0x1Fu )
  {
    v7->src_ = v10 + 1;
    v13 = *v10;
    v14 = v64;
    v15 = v64->stack_.stackTop_;
    v16 = (unsigned __int64)v64->stack_.stackEnd_;
    v17 = (__int64)(v15 + 1);
    if ( (unsigned __int64)(v15 + 1) > v16 )
    {
      v26 = v64->stack_.stack_;
      v67 = v6;
      if ( v26 )
      {
        v27 = v16 - (_QWORD)v26 + ((v16 - (unsigned __int64)v26 + 1) >> 1);
      }
      else
      {
        if ( !v64->stack_.allocator_ )
        {
          v28 = handler;
          v29 = (rapidjson110::CrtAllocator *)operator new(1u);
          handler = v28;
          v14->stack_.allocator_ = v29;
          v14->stack_.ownAllocator_ = v29;
        }
        v27 = v14->stack_.initialCapacity_;
      }
      v68 = handler;
      v30 = v15 - v26;
      if ( v27 < v30 + 1 )
        v27 = v30 + 1;
      if ( v27 )
      {
        v31 = (char *)realloc(v26, v27);
      }
      else
      {
        free(v26);
        v31 = 0;
      }
      v14->stack_.stack_ = v31;
      v17 = (__int64)&v31[v30 + 1];
      v15 = &v31[v30];
      v14->stack_.stackTop_ = v15;
      v14->stack_.stackEnd_ = &v31[v27];
      v6 = v67;
      handler = v68;
      v11 = &v64;
    }
    v14->stack_.stackTop_ = (char *)v17;
    *v15 = v13;
LABEL_10:
    ++v65;
    goto LABEL_11;
  }
  v48 = v7->src_ - v7->begin_;
  if ( !v12 )
    goto LABEL_63;
  v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
LABEL_64:
  v6->parseResult_.offset_ = v48;
}


// Address: 0x2792b00 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseObjectILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v9; // rcx
  rapidjson110::MemoryStream *v10; // rax
  const rapidjson110::MemoryStream::Ch *v11; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  char *v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rbp
  rapidjson110::MemoryStream *v18; // rcx
  const rapidjson110::MemoryStream::Ch *v19; // rax
  const rapidjson110::MemoryStream::Ch *v20; // rdx
  unsigned __int64 v21; // rsi
  const rapidjson110::MemoryStream::Ch *v22; // rax
  unsigned __int64 v23; // rsi
  const rapidjson110::MemoryStream::Ch *v24; // rcx
  const rapidjson110::MemoryStream::Ch *v25; // rdx
  unsigned __int64 v26; // rsi
  int v27; // esi
  const rapidjson110::MemoryStream::Ch *v28; // rcx
  unsigned __int64 v29; // rsi
  size_t v30; // rcx
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  char *v33; // r14
  unsigned __int64 v34; // rax
  size_t v35; // rcx
  size_t v36; // rax
  rapidjson110::CrtAllocator *v37; // rax
  signed __int64 v38; // rbp
  char *v39; // rax

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v9 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v37 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v37;
        handler->stack_.ownAllocator_ = v37;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v38 = stackTop - stack;
    if ( initialCapacity < v38 + 16 )
      initialCapacity = v38 + 16;
    if ( initialCapacity )
    {
      v39 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v39 = 0;
    }
    handler->stack_.stack_ = v39;
    v9 = &v39[v38 + 16];
    stackTop = &v39[v38];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v39[initialCapacity];
  }
  handler->stack_.stackTop_ = v9;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 3;
  v10 = is->is_;
  v11 = is->is_->src_;
  end = is->is_->end_;
  if ( v11 != end )
  {
    v13 = 0x100002600LL;
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)v11;
      if ( v14 > 0x20 || !_bittest64(&v13, v14) )
        break;
      v10->src_ = ++v11;
      if ( end == v11 )
      {
        v11 = end;
        break;
      }
    }
  }
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    if ( v11 == end )
      goto LABEL_44;
    if ( *v11 == 125 )
    {
      v10->src_ = v11 + 1;
      v15 = handler->stack_.stackTop_;
      *((_WORD *)v15 - 1) = 3;
      *((_QWORD *)v15 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v15 - 2) = 0;
      return;
    }
    if ( *v11 != 34 )
    {
LABEL_44:
      v30 = v10->src_ - v10->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissName;
      this->parseResult_.offset_ = v30;
      return;
    }
    v16 = 0;
    v17 = 0x100002600LL;
    while ( 1 )
    {
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler,
        1);
      if ( this->parseResult_.code_ )
        break;
      v18 = is->is_;
      v19 = is->is_->src_;
      v20 = is->is_->end_;
      if ( v19 != v20 )
      {
        while ( 1 )
        {
          v21 = *(unsigned __int8 *)v19;
          if ( v21 > 0x20 || !_bittest64(&v17, v21) )
            break;
          v18->src_ = ++v19;
          if ( v20 == v19 )
            goto LABEL_51;
        }
      }
      if ( v19 == v20 || *v19 != 58 )
      {
LABEL_51:
        v36 = v19 - v18->begin_;
        this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissColon;
        this->parseResult_.offset_ = v36;
        return;
      }
      v22 = v19 + 1;
      for ( v18->src_ = v22; v20 != v22; v18->src_ = ++v22 )
      {
        v23 = *(unsigned __int8 *)v22;
        if ( v23 > 0x20 )
          break;
        if ( !_bittest64(&v17, v23) )
          break;
      }
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler);
      if ( this->parseResult_.code_ )
        return;
      v10 = is->is_;
      v24 = is->is_->src_;
      v25 = is->is_->end_;
      if ( v24 != v25 )
      {
        while ( 1 )
        {
          v26 = *(unsigned __int8 *)v24;
          if ( v26 > 0x20 || !_bittest64(&v17, v26) )
            break;
          v10->src_ = ++v24;
          if ( v25 == v24 )
            goto LABEL_50;
        }
      }
      if ( v24 == v25 )
        goto LABEL_50;
      ++v16;
      v27 = *v24;
      if ( v27 != 44 )
      {
        if ( v27 != 125 )
        {
LABEL_50:
          v35 = v24 - v10->begin_;
          this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissCommaOrCurlyBracket;
          this->parseResult_.offset_ = v35;
          return;
        }
        v10->src_ = v24 + 1;
        v33 = &handler->stack_.stackTop_[-32 * v16];
        handler->stack_.stackTop_ = v33;
        *((_WORD *)v33 - 1) = 3;
        if ( v16 )
        {
          v34 = (unsigned __int64)RBX::Memory::allocate(32LL * v16);
          *((_QWORD *)v33 - 1) = v34 | *((_QWORD *)v33 - 1) & 0xFFFF000000000000LL;
          memcpy((void *)v34, v33, 32LL * v16);
        }
        else
        {
          *((_QWORD *)v33 - 1) &= 0xFFFF000000000000LL;
        }
        *((_DWORD *)v33 - 3) = v16;
        *((_DWORD *)v33 - 4) = v16;
        return;
      }
      v28 = v24 + 1;
      v10->src_ = v28;
      if ( v28 != v25 )
      {
        while ( 1 )
        {
          v29 = *(unsigned __int8 *)v28;
          if ( v29 > 0x20 || !_bittest64(&v17, v29) )
            break;
          v10->src_ = ++v28;
          if ( v25 == v28 )
            goto LABEL_44;
        }
        if ( v25 != v28 && *v28 == 34 )
          continue;
      }
      goto LABEL_44;
    }
  }
}


// Address: 0x2792e60 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseArrayILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v9; // rcx
  rapidjson110::MemoryStream *v10; // rax
  const rapidjson110::MemoryStream::Ch *v11; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  char *v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rbp
  rapidjson110::MemoryStream *v18; // rcx
  const rapidjson110::MemoryStream::Ch *v19; // rax
  const rapidjson110::MemoryStream::Ch *v20; // rdx
  unsigned __int64 v21; // rsi
  const rapidjson110::MemoryStream::Ch *v22; // rax
  unsigned __int64 v23; // rsi
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  rapidjson110::CrtAllocator *v26; // rax
  signed __int64 v27; // rbp
  char *v28; // rax
  char *v29; // r14
  unsigned __int64 v30; // rax
  size_t v31; // rax

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v9 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v26 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v26;
        handler->stack_.ownAllocator_ = v26;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v27 = stackTop - stack;
    if ( initialCapacity < v27 + 16 )
      initialCapacity = v27 + 16;
    if ( initialCapacity )
    {
      v28 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v28 = 0;
    }
    handler->stack_.stack_ = v28;
    v9 = &v28[v27 + 16];
    stackTop = &v28[v27];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v28[initialCapacity];
  }
  handler->stack_.stackTop_ = v9;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 4;
  v10 = is->is_;
  v11 = is->is_->src_;
  end = is->is_->end_;
  if ( v11 != end )
  {
    v13 = 0x100002600LL;
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)v11;
      if ( v14 > 0x20 || !_bittest64(&v13, v14) )
        break;
      v10->src_ = ++v11;
      if ( end == v11 )
      {
        v11 = end;
        break;
      }
    }
  }
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    if ( v11 == end || *v11 != 93 )
    {
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler);
      if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
      {
        v16 = 0;
        v17 = 0x100002600LL;
        while ( 1 )
        {
          v18 = is->is_;
          v19 = is->is_->src_;
          v20 = is->is_->end_;
          if ( v19 != v20 )
          {
            while ( 1 )
            {
              v21 = *(unsigned __int8 *)v19;
              if ( v21 > 0x20 || !_bittest64(&v17, v21) )
                break;
              v18->src_ = ++v19;
              if ( v20 == v19 )
                goto LABEL_44;
            }
          }
          if ( v19 == v20 )
            goto LABEL_44;
          ++v16;
          if ( *v19 != 44 )
            break;
          v22 = v19 + 1;
          for ( v18->src_ = v22; v20 != v22; v18->src_ = ++v22 )
          {
            v23 = *(unsigned __int8 *)v22;
            if ( v23 > 0x20 )
              break;
            if ( !_bittest64(&v17, v23) )
              break;
          }
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
            this,
            is,
            handler);
          if ( this->parseResult_.code_ )
            return;
        }
        if ( *v19 != 93 )
        {
LABEL_44:
          v31 = v19 - v18->begin_;
          this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorArrayMissCommaOrSquareBracket;
          this->parseResult_.offset_ = v31;
          return;
        }
        v18->src_ = v19 + 1;
        v29 = &handler->stack_.stackTop_[-16 * v16];
        handler->stack_.stackTop_ = v29;
        *((_WORD *)v29 - 1) = 4;
        if ( v16 )
        {
          v30 = (unsigned __int64)RBX::Memory::allocate(16LL * v16);
          *((_QWORD *)v29 - 1) = v30 | *((_QWORD *)v29 - 1) & 0xFFFF000000000000LL;
          memcpy((void *)v30, v29, 16LL * v16);
        }
        else
        {
          *((_QWORD *)v29 - 1) &= 0xFFFF000000000000LL;
        }
        *((_DWORD *)v29 - 3) = v16;
        *((_DWORD *)v29 - 4) = v16;
      }
    }
    else
    {
      v10->src_ = v11 + 1;
      v15 = handler->stack_.stackTop_;
      *((_WORD *)v15 - 1) = 4;
      *((_QWORD *)v15 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v15 - 2) = 0;
    }
  }
}


// Address: 0x2793100 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseNumberILj16ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<16u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  int v3; // r8d
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v5; // rbx
  unsigned __int64 v6; // rdx
  const rapidjson110::MemoryStream::Ch *src; // r10
  const rapidjson110::MemoryStream::Ch *begin; // r9
  const rapidjson110::MemoryStream::Ch *end; // rax
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  rapidjson110::MemoryStream::Ch v11; // dl
  bool v12; // zf
  rapidjson110::MemoryStream::Ch v13; // r13
  char *stackTop; // rbp
  char *stackEnd; // rax
  __int64 v16; // rcx
  rapidjson110::SizeType v17; // r12d
  rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *v18; // rcx
  const rapidjson110::MemoryStream::Ch *v19; // rdi
  const rapidjson110::MemoryStream::Ch *v20; // rsi
  char v21; // al
  __int64 v22; // r11
  __m128d v23; // xmm1
  int v24; // r15d
  char v25; // r13
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v26; // rbp
  char *v27; // r14
  char *v28; // rax
  __int64 v29; // rcx
  char v30; // al
  char *v31; // rdi
  size_t v32; // r12
  int v33; // r12d
  const rapidjson110::MemoryStream::Ch *v34; // rbx
  rapidjson110::CrtAllocator *v35; // rax
  const rapidjson110::MemoryStream::Ch *v36; // rbx
  signed __int64 v37; // r14
  char *v38; // rax
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v39; // rbp
  char *v40; // r14
  char *v41; // rax
  __int64 v42; // rcx
  char v43; // al
  char *v44; // rdi
  size_t v45; // r12
  int v46; // r12d
  const rapidjson110::MemoryStream::Ch *v47; // rbx
  rapidjson110::CrtAllocator *v48; // rax
  const rapidjson110::MemoryStream::Ch *v49; // rbx
  signed __int64 v50; // r14
  char *v51; // rax
  unsigned __int64 v52; // r8
  char v53; // al
  signed __int64 v54; // r10
  rapidjson110::MemoryStream *v55; // rcx
  const rapidjson110::MemoryStream::Ch *v56; // rbp
  const rapidjson110::MemoryStream::Ch *v57; // rax
  int v58; // r13d
  unsigned __int64 v59; // r14
  int v60; // edi
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v61; // rbx
  char *v62; // rbp
  char *v63; // rax
  char *v64; // rcx
  char v65; // di
  __int64 v66; // rbx
  __int64 v67; // r14
  char *v68; // rdi
  size_t v69; // rsi
  int v70; // ebp
  rapidjson110::CrtAllocator *v71; // rax
  void *v72; // rbp
  char *v73; // rax
  char *v74; // rdx
  bool v75; // al
  __int64 v76; // rbx
  char *v77; // rdi
  size_t v78; // r12
  char v79; // al
  __int64 v80; // r12
  const rapidjson110::MemoryStream::Ch *v81; // rbx
  rapidjson110::CrtAllocator *v82; // rax
  const rapidjson110::MemoryStream::Ch *v83; // rbx
  signed __int64 v84; // r15
  char *v85; // rax
  __int64 v86; // rcx
  char *v87; // r15
  int v88; // r14d
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v89; // rbp
  char *v90; // rax
  char *v91; // rdi
  size_t v92; // r12
  char v93; // al
  __int64 v94; // r12
  const rapidjson110::MemoryStream::Ch *v95; // rbx
  rapidjson110::CrtAllocator *v96; // rax
  const rapidjson110::MemoryStream::Ch *v97; // rbx
  signed __int64 v98; // r15
  char *v99; // rax
  __int64 v100; // rcx
  char *v101; // r15
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v102; // rbp
  char *v103; // rax
  __m128d v104; // xmm0
  char *v105; // rdi
  size_t v106; // r12
  char v107; // al
  __int64 v108; // r12
  const rapidjson110::MemoryStream::Ch *v109; // rbx
  rapidjson110::CrtAllocator *v110; // rax
  const rapidjson110::MemoryStream::Ch *v111; // rbx
  signed __int64 v112; // r14
  char *v113; // rax
  __int64 v114; // rcx
  char *v115; // r14
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v116; // rbp
  char *v117; // rax
  double v118; // xmm0_8
  __m128d v119; // xmm0
  rapidjson110::MemoryStream::Ch v120; // r14
  _BYTE *v121; // rdi
  size_t v122; // rbx
  _BYTE *v123; // rdi
  size_t v124; // rbx
  char v125; // di
  unsigned __int64 v126; // rbx
  rapidjson110::CrtAllocator *v127; // rax
  signed __int64 v128; // r12
  char *v129; // rax
  unsigned __int64 v130; // rbx
  rapidjson110::CrtAllocator *v131; // rax
  signed __int64 v132; // r12
  char *v133; // rax
  unsigned __int64 v134; // rcx
  char *v135; // r12
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v136; // rbp
  char *v137; // rax
  double v138; // xmm0_8
  const rapidjson110::MemoryStream::Ch *v139; // r9
  unsigned __int64 v140; // rdx
  __m128d v141; // xmm0
  __m128d v142; // xmm2
  char v143; // r14
  uint64_t v144; // r15
  char v145; // r8
  const rapidjson110::MemoryStream::Ch *v146; // rbp
  const rapidjson110::MemoryStream::Ch *v147; // rsi
  int v148; // edx
  const rapidjson110::MemoryStream::Ch *v149; // rdi
  const rapidjson110::MemoryStream::Ch *i; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v151; // rax
  int v152; // ebx
  const char *v153; // rax
  __int128 v154; // xmm0
  bool v155; // al
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v156; // rcx
  const rapidjson110::MemoryStream::Ch *v157; // rax
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v158; // rdx
  char *v159; // rbx
  char *v160; // rax
  __int64 v161; // rcx
  signed __int64 v162; // rbp
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v163; // rax
  size_t v164; // r9
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v165; // rax
  rapidjson110::MemoryStream::Ch v166; // r13
  char *v167; // rbp
  char *v168; // rax
  char *v169; // rcx
  char *stack; // r14
  unsigned __int64 initialCapacity; // r15
  const rapidjson110::MemoryStream::Ch *v172; // r15
  rapidjson110::CrtAllocator *v173; // rax
  signed __int64 v174; // rbp
  char *v175; // rax
  char *v176; // r14
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v177; // r15
  size_t v178; // rbp
  rapidjson110::CrtAllocator *v179; // rax
  signed __int64 v180; // rbx
  char *v181; // rax
  char *v182; // r14
  unsigned __int64 v183; // r15
  rapidjson110::CrtAllocator *v184; // rax
  signed __int64 v185; // rbp
  char *v186; // rax
  size_t decimalPosition; // [rsp+8h] [rbp-C0h]
  size_t decimalPositiona; // [rsp+8h] [rbp-C0h]
  unsigned int decimalPositionb; // [rsp+8h] [rbp-C0h]
  size_t decimalPositionc; // [rsp+8h] [rbp-C0h]
  size_t decimalPositiond; // [rsp+8h] [rbp-C0h]
  size_t decimalPositione; // [rsp+8h] [rbp-C0h]
  size_t decimalPositionf; // [rsp+8h] [rbp-C0h]
  size_t decimalPositiong; // [rsp+8h] [rbp-C0h]
  size_t decimalPositionh; // [rsp+8h] [rbp-C0h]
  char v196; // [rsp+10h] [rbp-B8h]
  int v197; // [rsp+18h] [rbp-B0h]
  int v198; // [rsp+18h] [rbp-B0h]
  unsigned int v199; // [rsp+18h] [rbp-B0h]
  unsigned int v200[2]; // [rsp+18h] [rbp-B0h]
  unsigned int v201[2]; // [rsp+18h] [rbp-B0h]
  unsigned int v202[2]; // [rsp+18h] [rbp-B0h]
  char *v203; // [rsp+20h] [rbp-A8h]
  void *v204; // [rsp+20h] [rbp-A8h]
  void *v205; // [rsp+20h] [rbp-A8h]
  void *v206; // [rsp+20h] [rbp-A8h]
  void *v207; // [rsp+20h] [rbp-A8h]
  void *v208; // [rsp+20h] [rbp-A8h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<UTF8<>,rapidjson110::MemoryStream>,true,false> v209; // [rsp+28h] [rbp-A0h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-88h]
  int v211; // [rsp+5Ch] [rbp-6Ch]
  const rapidjson110::MemoryStream::Ch *v212; // [rsp+60h] [rbp-68h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v213; // [rsp+68h] [rbp-60h]
  void *v214[2]; // [rsp+70h] [rbp-58h]
  void *v215; // [rsp+88h] [rbp-40h]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v216; // [rsp+90h] [rbp-38h]

  v5 = this;
  v209.is = is;
  v209.stackStream.stack_ = &this->stack_;
  v209.stackStream.length_ = 0;
  v6 = (unsigned __int64)is->is_;
  src = is->is_->src_;
  begin = is->is_->begin_;
  end = is->is_->end_;
  if ( end == src || *src != 45 )
  {
    v3 = 0;
    v10 = is->is_->src_;
    if ( src == end )
      goto LABEL_276;
  }
  else
  {
    v10 = src + 1;
    *(_QWORD *)v6 = src + 1;
    LOBYTE(v3) = 1;
    if ( src + 1 == end )
      goto LABEL_276;
  }
  v11 = *v10;
  v12 = *v10 == 48;
  v216 = handler;
  v213 = this;
  v211 = v3;
  if ( !v12 )
  {
    if ( (unsigned __int8)(v11 - 49) <= 8u )
    {
      if ( v10 == end )
        v13 = 0;
      else
        v13 = *v10;
      stackTop = this->stack_.stackTop_;
      stackEnd = this->stack_.stackEnd_;
      v16 = (__int64)(stackTop + 1);
      if ( stackTop + 1 > stackEnd )
      {
        stack = this->stack_.stack_;
        decimalPositiong = (size_t)begin;
        if ( stack )
        {
          initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
        }
        else
        {
          if ( !this->stack_.allocator_ )
          {
            v172 = src;
            v173 = (rapidjson110::CrtAllocator *)operator new(1u);
            this->stack_.allocator_ = v173;
            this->stack_.ownAllocator_ = v173;
            src = v172;
          }
          initialCapacity = this->stack_.initialCapacity_;
        }
        v212 = src;
        v174 = stackTop - stack;
        if ( initialCapacity < v174 + 1 )
          initialCapacity = v174 + 1;
        if ( initialCapacity )
        {
          v175 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v175 = 0;
        }
        v5 = v213;
        v213->stack_.stack_ = v175;
        v16 = (__int64)&v175[v174 + 1];
        stackTop = &v175[v174];
        v5->stack_.stackTop_ = stackTop;
        v5->stack_.stackEnd_ = &v175[initialCapacity];
        src = v212;
        LOBYTE(v3) = v211;
        begin = (const rapidjson110::MemoryStream::Ch *)decimalPositiong;
      }
      v5->stack_.stackTop_ = (char *)v16;
      *stackTop = v13;
      v17 = ++v209.stackStream.length_;
      v18 = v209.is;
      v19 = v209.is->is_->src_;
      v20 = v209.is->is_->end_;
      if ( v19 == v20 )
      {
        v21 = 0;
      }
      else
      {
        v6 = (unsigned __int64)(v19 + 1);
        v209.is->is_->src_ = v19 + 1;
        v21 = *v19++;
      }
      v22 = (unsigned int)(v21 - 48);
      v23 = 0;
      if ( (_BYTE)v3 )
      {
        if ( v19 != v20 )
        {
          v24 = 0;
          do
          {
            v25 = *v19;
            if ( (unsigned __int8)(*v19 - 48) > 9u )
              break;
            if ( (unsigned int)v22 >= 0xCCCCCCC )
            {
              if ( (_DWORD)v22 != 214748364 )
                goto LABEL_101;
              if ( v25 > 56 )
              {
                v22 = 214748364;
                v25 = 57;
                goto LABEL_101;
              }
            }
            if ( v19 == v20 )
              v25 = 0;
            v26 = v209.stackStream.stack_;
            v27 = v209.stackStream.stack_->stackTop_;
            v28 = v209.stackStream.stack_->stackEnd_;
            v29 = (__int64)(v27 + 1);
            if ( v27 + 1 > v28 )
            {
              v31 = v209.stackStream.stack_->stack_;
              decimalPosition = (size_t)begin;
              if ( v31 )
              {
                v32 = v28 - v31 + ((unsigned __int64)(v28 - v31 + 1) >> 1);
              }
              else
              {
                if ( !v209.stackStream.stack_->allocator_ )
                {
                  ptr[0] = 0;
                  v33 = v22;
                  v34 = src;
                  v35 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v209.stackStream.stack_->allocator_ = v35;
                  v26->ownAllocator_ = v35;
                  src = v34;
                  LODWORD(v22) = v33;
                  v31 = (char *)ptr[0];
                }
                v32 = v26->initialCapacity_;
              }
              v197 = v22;
              v36 = src;
              v37 = v27 - v31;
              if ( v32 < v37 + 1 )
                v32 = v37 + 1;
              if ( v32 )
              {
                v38 = (char *)realloc(v31, v32);
              }
              else
              {
                free(v31);
                v38 = 0;
              }
              v26->stack_ = v38;
              v29 = (__int64)&v38[v37 + 1];
              v27 = &v38[v37];
              v26->stackTop_ = v27;
              v26->stackEnd_ = &v38[v32];
              src = v36;
              LODWORD(v22) = v197;
              v23 = 0;
              begin = (const rapidjson110::MemoryStream::Ch *)decimalPosition;
            }
            v26->stackTop_ = (char *)v29;
            *v27 = v25;
            v17 = ++v209.stackStream.length_;
            v18 = v209.is;
            v19 = v209.is->is_->src_;
            v20 = v209.is->is_->end_;
            if ( v19 == v20 )
            {
              v30 = 0;
            }
            else
            {
              v209.is->is_->src_ = v19 + 1;
              v30 = *v19++;
            }
            v6 = (unsigned int)(5 * v22);
            v22 = (unsigned int)(v30 + 10 * v22 - 48);
            ++v24;
          }
          while ( v19 != v20 );
LABEL_64:
          v20 = 0;
          v52 = 0;
          goto LABEL_65;
        }
      }
      else if ( v19 != v20 )
      {
        v24 = 0;
        while ( 1 )
        {
          v25 = *v19;
          if ( (unsigned __int8)(*v19 - 48) > 9u )
            goto LABEL_64;
          if ( (unsigned int)v22 >= 0x19999999 )
          {
            if ( (_DWORD)v22 != 429496729 )
              goto LABEL_101;
            if ( v25 > 53 )
              break;
          }
          if ( v19 == v20 )
            v25 = 0;
          v39 = v209.stackStream.stack_;
          v40 = v209.stackStream.stack_->stackTop_;
          v41 = v209.stackStream.stack_->stackEnd_;
          v42 = (__int64)(v40 + 1);
          if ( v40 + 1 > v41 )
          {
            v44 = v209.stackStream.stack_->stack_;
            decimalPositiona = (size_t)begin;
            if ( v44 )
            {
              v45 = v41 - v44 + ((unsigned __int64)(v41 - v44 + 1) >> 1);
            }
            else
            {
              if ( !v209.stackStream.stack_->allocator_ )
              {
                ptr[0] = 0;
                v46 = v22;
                v47 = src;
                v48 = (rapidjson110::CrtAllocator *)operator new(1u);
                v209.stackStream.stack_->allocator_ = v48;
                v39->ownAllocator_ = v48;
                src = v47;
                LODWORD(v22) = v46;
                v44 = (char *)ptr[0];
              }
              v45 = v39->initialCapacity_;
            }
            v198 = v22;
            v49 = src;
            v50 = v40 - v44;
            if ( v45 < v50 + 1 )
              v45 = v50 + 1;
            if ( v45 )
            {
              v51 = (char *)realloc(v44, v45);
            }
            else
            {
              free(v44);
              v51 = 0;
            }
            v39->stack_ = v51;
            v42 = (__int64)&v51[v50 + 1];
            v40 = &v51[v50];
            v39->stackTop_ = v40;
            v39->stackEnd_ = &v51[v45];
            src = v49;
            LODWORD(v22) = v198;
            v23 = 0;
            begin = (const rapidjson110::MemoryStream::Ch *)decimalPositiona;
          }
          v39->stackTop_ = (char *)v42;
          *v40 = v25;
          v17 = ++v209.stackStream.length_;
          v18 = v209.is;
          v19 = v209.is->is_->src_;
          v20 = v209.is->is_->end_;
          if ( v19 == v20 )
          {
            v43 = 0;
          }
          else
          {
            v209.is->is_->src_ = v19 + 1;
            v43 = *v19++;
          }
          v6 = (unsigned int)(5 * v22);
          v22 = (unsigned int)(v43 + 10 * v22 - 48);
          ++v24;
          if ( v19 == v20 )
            goto LABEL_64;
        }
        v22 = 429496729;
LABEL_101:
        v52 = (unsigned int)v22;
        v75 = v19 != v20 && (unsigned __int8)(v25 - 48) < 0xAu;
        if ( (_BYTE)v211 )
        {
          v23 = 0;
          v196 = 1;
          if ( v75 )
          {
            v76 = 0xCCCCCCCCCCCCCCCLL;
            ptr[0] = (void *)0xCCCCCCCCCCCCCCBLL;
            while ( 1 )
            {
              v88 = v24;
              if ( (void *)v52 > ptr[0] )
              {
                if ( v52 != 0xCCCCCCCCCCCCCCCLL )
                  goto LABEL_274;
                if ( v25 > 56 )
                  break;
              }
              if ( v19 == v20 )
                v25 = 0;
              v89 = v209.stackStream.stack_;
              v87 = v209.stackStream.stack_->stackTop_;
              v90 = v209.stackStream.stack_->stackEnd_;
              v86 = (__int64)(v87 + 1);
              if ( v87 + 1 > v90 )
              {
                v77 = v209.stackStream.stack_->stack_;
                decimalPositionc = (size_t)begin;
                v204 = (void *)v52;
                if ( v77 )
                {
                  v78 = v90 - v77 + ((unsigned __int64)(v90 - v77 + 1) >> 1);
                }
                else
                {
                  if ( !v209.stackStream.stack_->allocator_ )
                  {
                    v214[0] = 0;
                    v80 = v22;
                    v81 = src;
                    v82 = (rapidjson110::CrtAllocator *)operator new(1u);
                    v209.stackStream.stack_->allocator_ = v82;
                    v89->ownAllocator_ = v82;
                    src = v81;
                    v22 = v80;
                    v77 = (char *)v214[0];
                  }
                  v78 = v89->initialCapacity_;
                }
                *(_QWORD *)v200 = v22;
                v83 = src;
                v84 = v87 - v77;
                if ( v78 < v84 + 1 )
                  v78 = v84 + 1;
                if ( v78 )
                {
                  v85 = (char *)realloc(v77, v78);
                }
                else
                {
                  free(v77);
                  v85 = 0;
                }
                v89->stack_ = v85;
                v86 = (__int64)&v85[v84 + 1];
                v87 = &v85[v84];
                v89->stackTop_ = v87;
                v89->stackEnd_ = &v85[v78];
                src = v83;
                v22 = *(_QWORD *)v200;
                v23 = 0;
                begin = (const rapidjson110::MemoryStream::Ch *)decimalPositionc;
                v52 = (unsigned __int64)v204;
                v76 = 0xCCCCCCCCCCCCCCCLL;
              }
              v89->stackTop_ = (char *)v86;
              *v87 = v25;
              v17 = ++v209.stackStream.length_;
              v18 = v209.is;
              v19 = v209.is->is_->src_;
              v20 = v209.is->is_->end_;
              if ( v19 == v20 )
              {
                v79 = 0;
              }
              else
              {
                v209.is->is_->src_ = v19 + 1;
                v79 = *v19++;
              }
              v6 = 5 * v52;
              v52 = (unsigned int)(v79 - 48) + 10 * v52;
              if ( v19 != v20 )
              {
                v24 = v88 + 1;
                v25 = *v19;
                if ( (unsigned __int8)(*v19 - 48) < 0xAu )
                  continue;
              }
              goto LABEL_153;
            }
            v25 = 57;
LABEL_155:
            v24 = v88;
            v52 = v76;
LABEL_156:
            v104 = _mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)v52, (__m128i)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
            v23 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v104, 78), v104);
            if ( v19 == v20 || (unsigned __int8)(v25 - 48) > 9u )
            {
              v196 = 1;
              LOBYTE(v20) = 1;
              goto LABEL_67;
            }
            do
            {
              if ( v19 == v20 )
                v25 = 0;
              v116 = v209.stackStream.stack_;
              v115 = v209.stackStream.stack_->stackTop_;
              v117 = v209.stackStream.stack_->stackEnd_;
              v114 = (__int64)(v115 + 1);
              if ( v115 + 1 > v117 )
              {
                v105 = v209.stackStream.stack_->stack_;
                *(__m128d *)v214 = v23;
                decimalPositione = (size_t)begin;
                v206 = (void *)v52;
                if ( v105 )
                {
                  v106 = v117 - v105 + ((unsigned __int64)(v117 - v105 + 1) >> 1);
                }
                else
                {
                  if ( !v209.stackStream.stack_->allocator_ )
                  {
                    ptr[0] = 0;
                    v108 = v22;
                    v109 = src;
                    v110 = (rapidjson110::CrtAllocator *)operator new(1u);
                    v209.stackStream.stack_->allocator_ = v110;
                    v116->ownAllocator_ = v110;
                    src = v109;
                    v22 = v108;
                    v105 = (char *)ptr[0];
                  }
                  v106 = v116->initialCapacity_;
                }
                *(_QWORD *)v202 = v22;
                v111 = src;
                v112 = v115 - v105;
                if ( v106 < v112 + 1 )
                  v106 = v112 + 1;
                if ( v106 )
                {
                  v113 = (char *)realloc(v105, v106);
                }
                else
                {
                  free(v105);
                  v113 = 0;
                }
                v116->stack_ = v113;
                v114 = (__int64)&v113[v112 + 1];
                v115 = &v113[v112];
                v116->stackTop_ = v115;
                v116->stackEnd_ = &v113[v106];
                src = v111;
                v22 = *(_QWORD *)v202;
                *(void **)&v23.m128d_f64[0] = v214[0];
                begin = (const rapidjson110::MemoryStream::Ch *)decimalPositione;
                v52 = (unsigned __int64)v206;
              }
              v116->stackTop_ = (char *)v114;
              *v115 = v25;
              v17 = ++v209.stackStream.length_;
              v18 = v209.is;
              v19 = v209.is->is_->src_;
              v20 = v209.is->is_->end_;
              if ( v19 == v20 )
              {
                v107 = 0;
              }
              else
              {
                v6 = (unsigned __int64)(v19 + 1);
                v209.is->is_->src_ = v19 + 1;
                v107 = *v19++;
              }
              v118 = v23.m128d_f64[0] * 10.0;
              v23 = 0;
              v23.m128d_f64[0] = (double)(v107 - 48) + v118;
              if ( v19 == v20 )
                break;
              v25 = *v19;
            }
            while ( (unsigned __int8)(*v19 - 48) < 0xAu );
            LOBYTE(v20) = 1;
            v53 = 1;
            goto LABEL_66;
          }
        }
        else
        {
          v23 = 0;
          v196 = 1;
          if ( v75 )
          {
            v76 = 0x1999999999999999LL;
            ptr[0] = (void *)0x1999999999999998LL;
            while ( 1 )
            {
              v88 = v24;
              if ( (void *)v52 > ptr[0] )
              {
                if ( v52 != 0x1999999999999999LL )
                {
LABEL_274:
                  v24 = v88;
                  goto LABEL_156;
                }
                if ( v25 > 53 )
                  goto LABEL_155;
              }
              if ( v19 == v20 )
                v25 = 0;
              v102 = v209.stackStream.stack_;
              v101 = v209.stackStream.stack_->stackTop_;
              v103 = v209.stackStream.stack_->stackEnd_;
              v100 = (__int64)(v101 + 1);
              if ( v101 + 1 > v103 )
              {
                v91 = v209.stackStream.stack_->stack_;
                decimalPositiond = (size_t)begin;
                v205 = (void *)v52;
                if ( v91 )
                {
                  v92 = v103 - v91 + ((unsigned __int64)(v103 - v91 + 1) >> 1);
                }
                else
                {
                  if ( !v209.stackStream.stack_->allocator_ )
                  {
                    v214[0] = 0;
                    v94 = v22;
                    v95 = src;
                    v96 = (rapidjson110::CrtAllocator *)operator new(1u);
                    v209.stackStream.stack_->allocator_ = v96;
                    v102->ownAllocator_ = v96;
                    src = v95;
                    v22 = v94;
                    v91 = (char *)v214[0];
                  }
                  v92 = v102->initialCapacity_;
                }
                *(_QWORD *)v201 = v22;
                v97 = src;
                v98 = v101 - v91;
                if ( v92 < v98 + 1 )
                  v92 = v98 + 1;
                if ( v92 )
                {
                  v99 = (char *)realloc(v91, v92);
                }
                else
                {
                  free(v91);
                  v99 = 0;
                }
                v102->stack_ = v99;
                v100 = (__int64)&v99[v98 + 1];
                v101 = &v99[v98];
                v102->stackTop_ = v101;
                v102->stackEnd_ = &v99[v92];
                src = v97;
                v22 = *(_QWORD *)v201;
                v23 = 0;
                begin = (const rapidjson110::MemoryStream::Ch *)decimalPositiond;
                v52 = (unsigned __int64)v205;
                v76 = 0x1999999999999999LL;
              }
              v102->stackTop_ = (char *)v100;
              *v101 = v25;
              v17 = ++v209.stackStream.length_;
              v18 = v209.is;
              v19 = v209.is->is_->src_;
              v20 = v209.is->is_->end_;
              if ( v19 == v20 )
              {
                v93 = 0;
              }
              else
              {
                v209.is->is_->src_ = v19 + 1;
                v93 = *v19++;
              }
              v6 = 5 * v52;
              v52 = (unsigned int)(v93 - 48) + 10 * v52;
              if ( v19 != v20 )
              {
                v24 = v88 + 1;
                v25 = *v19;
                if ( (unsigned __int8)(*v19 - 48) < 0xAu )
                  continue;
              }
LABEL_153:
              v20 = 0;
              v24 = v88 + 1;
              goto LABEL_67;
            }
          }
        }
        v20 = 0;
        goto LABEL_67;
      }
      v20 = 0;
      v52 = 0;
      v24 = 0;
LABEL_65:
      v53 = 0;
LABEL_66:
      v196 = v53;
      goto LABEL_67;
    }
LABEL_276:
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v10 - begin;
    return;
  }
  if ( v10 == end )
    v166 = 0;
  else
    v166 = *v10;
  v167 = this->stack_.stackTop_;
  v168 = this->stack_.stackEnd_;
  v169 = v167 + 1;
  if ( v167 + 1 > v168 )
  {
    decimalPositionh = (size_t)begin;
    v212 = src;
    v182 = this->stack_.stack_;
    if ( v182 )
    {
      v183 = v168 - v182 + ((unsigned __int64)(v168 - v182 + 1) >> 1);
    }
    else
    {
      if ( !this->stack_.allocator_ )
      {
        v184 = (rapidjson110::CrtAllocator *)operator new(1u);
        this->stack_.allocator_ = v184;
        this->stack_.ownAllocator_ = v184;
      }
      v183 = this->stack_.initialCapacity_;
    }
    v185 = v167 - v182;
    if ( v183 < v185 + 1 )
      v183 = v185 + 1;
    if ( v183 )
    {
      v186 = (char *)realloc(v182, v183);
    }
    else
    {
      free(v182);
      v186 = 0;
    }
    this->stack_.stack_ = v186;
    v169 = &v186[v185 + 1];
    v167 = &v186[v185];
    this->stack_.stackTop_ = v167;
    this->stack_.stackEnd_ = &v186[v183];
    src = v212;
    begin = (const rapidjson110::MemoryStream::Ch *)decimalPositionh;
  }
  this->stack_.stackTop_ = v169;
  *v167 = v166;
  v17 = ++v209.stackStream.length_;
  v18 = v209.is;
  v6 = (unsigned __int64)v209.is->is_->src_;
  v23 = 0;
  if ( (const rapidjson110::MemoryStream::Ch *)v6 != v209.is->is_->end_ )
    v209.is->is_->src_ = (const rapidjson110::MemoryStream::Ch *)++v6;
  v20 = 0;
  v52 = 0;
  v24 = 0;
  v196 = 0;
  LODWORD(v22) = 0;
LABEL_67:
  v54 = src - begin;
  v55 = v18->is_;
  v56 = v55->src_;
  v57 = v55->end_;
  v12 = v55->src_ == v57;
  v212 = (const rapidjson110::MemoryStream::Ch *)v54;
  v199 = v22;
  if ( v12 || *v56 != 46 )
  {
    decimalPositionf = v17;
    v58 = 0;
    if ( v56 != v57 )
      goto LABEL_226;
    goto LABEL_281;
  }
  v55->src_ = ++v56;
  if ( v56 == v57 || (LOBYTE(v6) = *v56, (unsigned __int8)(*v56 - 48) >= 0xAu) )
  {
    v162 = v56 - v55->begin_;
    v163 = v213;
    v213->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissFraction;
    v163->parseResult_.offset_ = v162;
    return;
  }
  if ( (_BYTE)v20 )
  {
    ptr[0] = (void *)v20;
    LODWORD(v20) = v17;
    v58 = 0;
  }
  else
  {
    v59 = (unsigned int)v22;
    if ( v196 )
      v59 = v52;
    if ( (char)v6 < 48 )
    {
      v58 = 0;
      LODWORD(v20) = v17;
    }
    else
    {
      v60 = 0;
      LODWORD(v20) = v17;
      while ( 1 )
      {
        v58 = v60;
        if ( v59 >> 53 || (char)v6 > 57 )
          break;
        if ( v56 == v57 )
          v6 = 0;
        v61 = v209.stackStream.stack_;
        v62 = v209.stackStream.stack_->stackTop_;
        v63 = v209.stackStream.stack_->stackEnd_;
        v64 = v62 + 1;
        if ( v62 + 1 > v63 )
        {
          v68 = v209.stackStream.stack_->stack_;
          if ( v68 )
          {
            v69 = v63 - v68 + ((unsigned __int64)(v63 - v68 + 1) >> 1);
          }
          else
          {
            if ( !v209.stackStream.stack_->allocator_ )
            {
              v203 = v209.stackStream.stack_->stack_;
              ptr[0] = v209.stackStream.stack_->stackTop_;
              v70 = v6;
              v71 = (rapidjson110::CrtAllocator *)operator new(1u);
              v209.stackStream.stack_->allocator_ = v71;
              v61->ownAllocator_ = v71;
              LODWORD(v6) = v70;
              v62 = (char *)ptr[0];
              v68 = v203;
            }
            v69 = v61->initialCapacity_;
          }
          decimalPositionb = v6;
          v72 = (void *)(v62 - v68);
          ptr[0] = v72;
          if ( v69 < (unsigned __int64)v72 + 1 )
            v69 = (size_t)v72 + 1;
          if ( v69 )
          {
            v73 = (char *)realloc(v68, v69);
          }
          else
          {
            free(v68);
            v73 = 0;
          }
          v61->stack_ = v73;
          v64 = &v73[(unsigned __int64)ptr[0] + 1];
          v74 = &v73[(unsigned __int64)ptr[0]];
          v61->stackTop_ = &v73[(unsigned __int64)ptr[0]];
          v61->stackEnd_ = &v73[v69];
          v62 = v74;
          v54 = (signed __int64)v212;
          LODWORD(v22) = v199;
          v6 = decimalPositionb;
        }
        v61->stackTop_ = v64;
        *v62 = v6;
        LODWORD(v20) = ++v209.stackStream.length_;
        v55 = v209.is->is_;
        v56 = v209.is->is_->src_;
        v57 = v209.is->is_->end_;
        if ( v56 == v57 )
        {
          v65 = 0;
        }
        else
        {
          v55->src_ = v56 + 1;
          v65 = *v56++;
        }
        v66 = 10 * v59;
        v67 = (unsigned int)(v65 - 48);
        v12 = v66 + v67 == 0;
        v59 = v66 + v67;
        v24 += !v12;
        if ( v56 == v57 )
        {
          v56 = v57;
LABEL_180:
          --v58;
          break;
        }
        v60 = v58 - 1;
        v6 = *(unsigned __int8 *)v56;
        if ( (char)v6 <= 47 )
          goto LABEL_180;
      }
    }
    v119 = _mm_sub_pd(
             (__m128d)_mm_unpacklo_epi32((__m128i)v59, (__m128i)xmmword_3E4930),
             *(__m128d *)(&errorFunction.functor.data + 8));
    v23 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v119, 78), v119);
    LOBYTE(v6) = 1;
    ptr[0] = (void *)v6;
    v52 = v59;
  }
  decimalPositionf = v17;
  if ( v56 == v57 )
  {
    v152 = 0;
    v144 = v52;
    v17 = (unsigned int)v20;
    v143 = (char)ptr[0];
    *(__m128d *)ptr = v23;
    goto LABEL_256;
  }
  v120 = *v56;
  if ( (unsigned __int8)(*v56 - 48) > 9u )
    goto LABEL_225;
  while ( 1 )
  {
    if ( v56 == v57 )
      v120 = 0;
    v136 = v209.stackStream.stack_;
    v135 = v209.stackStream.stack_->stackTop_;
    v137 = v209.stackStream.stack_->stackEnd_;
    v134 = (unsigned __int64)(v135 + 1);
    if ( v24 > 16 )
      break;
    if ( v134 > (unsigned __int64)v137 )
    {
      v121 = v209.stackStream.stack_->stack_;
      *(__m128d *)v214 = v23;
      if ( v121 )
      {
        v122 = v137 - v121 + ((unsigned __int64)(v137 - v121 + 1) >> 1);
      }
      else
      {
        if ( !v209.stackStream.stack_->allocator_ )
        {
          v215 = 0;
          v126 = v52;
          v127 = (rapidjson110::CrtAllocator *)operator new(1u);
          v209.stackStream.stack_->allocator_ = v127;
          v136->ownAllocator_ = v127;
          v52 = v126;
          v121 = v215;
        }
        v122 = v136->initialCapacity_;
      }
      v207 = (void *)v52;
      v128 = v135 - v121;
      if ( v122 < v128 + 1 )
        v122 = v128 + 1;
      if ( v122 )
      {
        v129 = (char *)realloc(v121, v122);
      }
      else
      {
        free(v121);
        v129 = 0;
      }
      v136->stack_ = v129;
      v134 = (unsigned __int64)&v129[v128 + 1];
      v135 = &v129[v128];
      v136->stackTop_ = v135;
      v136->stackEnd_ = &v129[v122];
      v54 = (signed __int64)v212;
      LODWORD(v22) = v199;
      *(void **)&v23.m128d_f64[0] = v214[0];
      v52 = (unsigned __int64)v207;
    }
    v136->stackTop_ = (char *)v134;
    *v135 = v120;
    LODWORD(v20) = ++v209.stackStream.length_;
    v55 = v209.is->is_;
    v56 = v209.is->is_->src_;
    v57 = v209.is->is_->end_;
    if ( v56 == v57 )
    {
      v125 = 0;
    }
    else
    {
      v55->src_ = v56 + 1;
      v125 = *v56++;
    }
    v138 = v23.m128d_f64[0] * 10.0;
    v23 = 0;
    v23.m128d_f64[0] = (double)(v125 - 48) + v138;
    --v58;
    if ( v23.m128d_f64[0] > 0.0 )
      ++v24;
    if ( v56 == v57 )
    {
LABEL_223:
      v56 = v57;
      goto LABEL_225;
    }
LABEL_221:
    v120 = *v56;
    if ( (unsigned __int8)(*v56 - 48) > 9u )
      goto LABEL_225;
  }
  if ( v134 > (unsigned __int64)v137 )
  {
    v123 = v209.stackStream.stack_->stack_;
    *(__m128d *)v214 = v23;
    if ( v123 )
    {
      v124 = v137 - v123 + ((unsigned __int64)(v137 - v123 + 1) >> 1);
    }
    else
    {
      if ( !v209.stackStream.stack_->allocator_ )
      {
        v215 = 0;
        v130 = v52;
        v131 = (rapidjson110::CrtAllocator *)operator new(1u);
        v209.stackStream.stack_->allocator_ = v131;
        v136->ownAllocator_ = v131;
        v52 = v130;
        v123 = v215;
      }
      v124 = v136->initialCapacity_;
    }
    v208 = (void *)v52;
    v132 = v135 - v123;
    if ( v124 < v132 + 1 )
      v124 = v132 + 1;
    if ( v124 )
    {
      v133 = (char *)realloc(v123, v124);
    }
    else
    {
      free(v123);
      v133 = 0;
    }
    v136->stack_ = v133;
    v134 = (unsigned __int64)&v133[v132 + 1];
    v135 = &v133[v132];
    v136->stackTop_ = v135;
    v136->stackEnd_ = &v133[v124];
    v54 = (signed __int64)v212;
    LODWORD(v22) = v199;
    v23 = *(__m128d *)v214;
    v52 = (unsigned __int64)v208;
  }
  v136->stackTop_ = (char *)v134;
  *v135 = v120;
  LODWORD(v20) = ++v209.stackStream.length_;
  v55 = v209.is->is_;
  v56 = v209.is->is_->src_;
  v57 = v209.is->is_->end_;
  if ( v56 != v57 )
  {
    v55->src_ = ++v56;
    if ( v56 == v57 )
      goto LABEL_223;
    goto LABEL_221;
  }
  v57 = v209.is->is_->src_;
LABEL_225:
  v17 = (unsigned int)v20;
  LOBYTE(v20) = ptr[0];
  if ( v56 == v57 )
  {
LABEL_281:
    v152 = 0;
    v144 = v52;
    v143 = (char)v20;
    *(__m128d *)ptr = v23;
    goto LABEL_256;
  }
LABEL_226:
  if ( *v56 != 101 && *v56 != 69 )
    goto LABEL_281;
  v139 = v56 + 1;
  v55->src_ = v56 + 1;
  v140 = (unsigned int)v22;
  if ( v196 )
    v140 = v52;
  v141 = _mm_sub_pd(
           (__m128d)_mm_unpacklo_epi32((__m128i)v140, (__m128i)xmmword_3E4930),
           *(__m128d *)(&errorFunction.functor.data + 8));
  v142 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v141, 78), v141);
  v143 = 1;
  if ( !(_BYTE)v20 )
  {
    if ( v139 != v57 )
      goto LABEL_235;
    goto LABEL_284;
  }
  v143 = (char)v20;
  v142 = v23;
  if ( v139 == v57 )
  {
LABEL_284:
    v164 = v139 - v55->begin_;
    v165 = v213;
    v213->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissExponent;
    v165->parseResult_.offset_ = v164;
    return;
  }
LABEL_235:
  v144 = v52;
  if ( *v139 == 43 )
  {
    v145 = 0;
    goto LABEL_237;
  }
  v145 = 1;
  if ( *v139 == 45 )
  {
LABEL_237:
    v146 = v56 + 2;
    v55->src_ = v146;
    v139 = v146;
    if ( v146 == v57 )
      goto LABEL_284;
  }
  else
  {
    v145 = 0;
    if ( v139 == v57 )
      goto LABEL_284;
  }
  if ( (unsigned __int8)(*v139 - 48) > 9u )
    goto LABEL_284;
  v147 = v139 + 1;
  v55->src_ = v139 + 1;
  v148 = *v139 - 48;
  if ( v145 )
  {
    if ( v147 != v57 )
    {
      do
      {
        if ( (unsigned __int8)(*v147 - 48) > 9u )
          break;
        v149 = v147 + 1;
        v55->src_ = v147 + 1;
        v148 = *v147 + 10 * v148 - 48;
        if ( v148 >= 214748364 )
        {
          if ( v149 == v57 )
            break;
          while ( (unsigned __int8)(*v149 - 48) <= 9u )
          {
            v55->src_ = ++v149;
            if ( v57 == v149 )
              goto LABEL_254;
          }
        }
        v147 = v149;
      }
      while ( v149 != v57 );
    }
  }
  else
  {
    for ( i = &v57[~(unsigned __int64)v139]; i && (unsigned __int8)(*v147 - 48) <= 9u; --i )
    {
      v55->src_ = v147 + 1;
      v148 = *v147++ + 10 * v148 - 48;
      if ( v148 > 308 - v58 )
      {
        v151 = v213;
        v213->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
        v151->parseResult_.offset_ = v54;
        return;
      }
    }
  }
LABEL_254:
  *(__m128d *)ptr = v142;
  v152 = -v148;
  if ( !v145 )
    v152 = v148;
LABEL_256:
  v153 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,true,false>::Pop(&v209);
  *((void **)&v154 + 1) = ptr[1];
  if ( v143 )
  {
    *(double *)&v154 = rapidjson110::internal::StrtodFullPrecision(
                         *(double *)ptr,
                         v152 + v58,
                         v153,
                         v17,
                         decimalPositionf,
                         v152);
    v158 = v216;
    v157 = v212;
    if ( *(double *)&v154 <= 1.797693134862316e308 )
    {
      if ( (_BYTE)v211 )
      {
        *(double *)&v154 = -*(double *)&v154;
        *((double *)&v154 + 1) = -*((double *)&v154 + 1);
      }
      v159 = v216->stack_.stackTop_;
      v160 = v216->stack_.stackEnd_;
      v161 = (__int64)(v159 + 16);
      if ( v159 + 16 > v160 )
      {
        *(_OWORD *)ptr = v154;
        v176 = v216->stack_.stack_;
        if ( v176 )
        {
          v177 = v216;
          v178 = v160 - v176 + ((unsigned __int64)(v160 - v176 + 1) >> 1);
        }
        else
        {
          v177 = v216;
          if ( !v216->stack_.allocator_ )
          {
            v179 = (rapidjson110::CrtAllocator *)operator new(1u);
            v177->stack_.allocator_ = v179;
            v177->stack_.ownAllocator_ = v179;
          }
          v178 = v177->stack_.initialCapacity_;
        }
        v180 = v159 - v176;
        if ( v178 < v180 + 16 )
          v178 = v180 + 16;
        if ( v178 )
        {
          v181 = (char *)realloc(v176, v178);
        }
        else
        {
          free(v176);
          v181 = 0;
        }
        v158 = v177;
        v177->stack_.stack_ = v181;
        v161 = (__int64)&v181[v180 + 16];
        v159 = &v181[v180];
        v177->stack_.stackTop_ = v159;
        v177->stack_.stackEnd_ = &v181[v178];
        *(void **)&v154 = ptr[0];
      }
      v158->stack_.stackTop_ = (char *)v161;
      *((_QWORD *)v159 + 1) = 0x216000000000000LL;
      *(_QWORD *)v159 = v154;
    }
    else
    {
      v156 = v213;
      v213->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
LABEL_264:
      v156->parseResult_.offset_ = (size_t)v157;
    }
  }
  else
  {
    if ( v196 )
    {
      if ( (_BYTE)v211 )
        v155 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int64(
                 v216,
                 -(__int64)v144);
      else
        v155 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint64(
                 v216,
                 v144);
    }
    else if ( (_BYTE)v211 )
    {
      v155 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int(
               v216,
               -v199);
    }
    else
    {
      v155 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint(
               v216,
               v199);
    }
    if ( !v155 )
    {
      v156 = v213;
      v213->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
      v157 = v212;
      goto LABEL_264;
    }
  }
}


// Address: 0x27946b0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE9ParseHex4INS_18EncodedInputStreamIS2_NS_12MemoryStreamEEEEEjRT_m
unsigned int __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        size_t escapeOffset)
{
  rapidjson110::MemoryStream *v3; // r9
  const rapidjson110::MemoryStream::Ch *src; // rsi
  const rapidjson110::MemoryStream::Ch *end; // rcx
  int v6; // r8d
  int v7; // eax
  _BYTE *v8; // rbp
  int v9; // r10d
  int v10; // r11d
  _BYTE *v11; // rbx
  int v12; // r15d
  int v13; // r14d
  _BYTE *v14; // rbp
  int v15; // ecx
  unsigned __int8 v16; // bl
  int v17; // ebp

  v3 = is->is_;
  src = is->is_->src_;
  end = v3->end_;
  if ( src == end )
    goto LABEL_18;
  v6 = *src;
  v7 = -48;
  if ( (unsigned __int8)(*src - 48) >= 0xAu )
  {
    v7 = -55;
    if ( (unsigned __int8)(v6 - 65) >= 6u )
    {
      v7 = -87;
      if ( (unsigned __int8)(v6 - 97) > 5u )
        goto LABEL_18;
    }
  }
  v8 = src + 1;
  v3->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_18;
  v9 = (char)*v8;
  v10 = -48;
  if ( (unsigned __int8)(*v8 - 48) >= 0xAu )
  {
    v10 = -55;
    if ( (unsigned __int8)(v9 - 65) >= 6u )
    {
      v10 = -87;
      if ( (unsigned __int8)(v9 - 97) > 5u )
        goto LABEL_18;
    }
  }
  v11 = src + 2;
  v3->src_ = src + 2;
  if ( src + 2 == end )
    goto LABEL_18;
  v12 = (char)*v11;
  v13 = -48;
  if ( (unsigned __int8)(*v11 - 48) >= 0xAu )
  {
    v13 = -55;
    if ( (unsigned __int8)(v12 - 65) >= 6u )
    {
      v13 = -87;
      if ( (unsigned __int8)(v12 - 97) > 5u )
        goto LABEL_18;
    }
  }
  v14 = src + 3;
  v3->src_ = src + 3;
  if ( src + 3 == end
    || (v15 = (char)*v14, v16 = *v14 - 48, v17 = -48, v16 >= 0xAu)
    && (v17 = -55, (unsigned __int8)(v15 - 65) >= 6u)
    && (v17 = -87, (unsigned __int8)(v15 - 97) > 5u) )
  {
LABEL_18:
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringUnicodeEscapeInvalidHex;
    this->parseResult_.offset_ = escapeOffset;
    return 0;
  }
  else
  {
    v3->src_ = src + 4;
    return v17 + v15 + 16 * (v13 + v12 + 16 * (v10 + v9 + 16 * (v6 + v7)));
  }
}


// Address: 0x2794c30 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE12NumberStreamINS_18EncodedInputStreamIS2_NS_12MemoryStreamEEELb1ELb0EE3PopEv
const char *__fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,true,false>::Pop(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<UTF8<>,rapidjson110::MemoryStream>,true,false> *this)
{
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *stack; // r12
  char *stackTop; // r13
  unsigned __int64 stackEnd; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v6; // rdx
  const char *result; // rax
  char *v8; // r15
  size_t initialCapacity; // r14
  rapidjson110::CrtAllocator *v10; // rax
  signed __int64 v11; // r13
  char *v12; // rax

  stack = this->stackStream.stack_;
  stackTop = stack->stackTop_;
  stackEnd = (unsigned __int64)stack->stackEnd_;
  v4 = (__int64)(stackTop + 1);
  if ( (unsigned __int64)(stackTop + 1) > stackEnd )
  {
    v8 = stack->stack_;
    if ( v8 )
    {
      initialCapacity = stackEnd - (_QWORD)v8 + ((stackEnd - (unsigned __int64)v8 + 1) >> 1);
    }
    else
    {
      if ( !stack->allocator_ )
      {
        v10 = (rapidjson110::CrtAllocator *)operator new(1u);
        stack->allocator_ = v10;
        stack->ownAllocator_ = v10;
      }
      initialCapacity = stack->initialCapacity_;
    }
    v11 = stackTop - v8;
    if ( initialCapacity < v11 + 1 )
      initialCapacity = v11 + 1;
    if ( initialCapacity )
    {
      v12 = (char *)realloc(v8, initialCapacity);
    }
    else
    {
      free(v8);
      v12 = 0;
    }
    stack->stack_ = v12;
    v4 = (__int64)&v12[v11 + 1];
    stackTop = &v12[v11];
    stack->stackTop_ = stackTop;
    stack->stackEnd_ = &v12[initialCapacity];
  }
  stack->stackTop_ = (char *)v4;
  *stackTop = 0;
  v5 = this->stackStream.length_ + 1;
  this->stackStream.length_ = v5;
  v6 = this->stackStream.stack_;
  result = &v6->stackTop_[-v5];
  v6->stackTop_ = (char *)result;
  return result;
}


// Address: 0x2796890 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE5ParseILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEENS_11ParseResultERT0_RT1_
rapidjson110::ParseResult __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v5; // rcx
  const rapidjson110::MemoryStream::Ch *src; // rax
  const rapidjson110::MemoryStream::Ch *end; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  size_t v10; // rax
  rapidjson110::MemoryStream *v11; // rcx
  const rapidjson110::MemoryStream::Ch *v12; // rax
  const rapidjson110::MemoryStream::Ch *v13; // rdx
  __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  rapidjson110::ParseResult result; // 0:eax.4,8:rdx.8

  this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  this->parseResult_.offset_ = 0;
  v5 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
  {
    v8 = 0x100002600LL;
    while ( 1 )
    {
      v9 = *(unsigned __int8 *)src;
      if ( v9 > 0x20 || !_bittest64(&v8, v9) )
        break;
      v5->src_ = ++src;
      if ( end == src )
        goto LABEL_6;
    }
  }
  if ( src == end || !*src )
  {
LABEL_6:
    v10 = src - v5->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentEmpty;
LABEL_7:
    this->parseResult_.offset_ = v10;
    goto LABEL_19;
  }
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
    this,
    is,
    handler);
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    v11 = is->is_;
    v12 = is->is_->src_;
    v13 = is->is_->end_;
    if ( v12 != v13 )
    {
      v14 = 0x100002600LL;
      while ( 1 )
      {
        v15 = *(unsigned __int8 *)v12;
        if ( v15 > 0x20 || !_bittest64(&v14, v15) )
          break;
        v11->src_ = ++v12;
        if ( v13 == v12 )
          goto LABEL_19;
      }
    }
    if ( v12 != v13 && *v12 )
    {
      v10 = v12 - v11->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentRootNotSingular;
      goto LABEL_7;
    }
  }
LABEL_19:
  result.offset_ = this->parseResult_.offset_;
  result.code_ = this->parseResult_.code_;
  this->stack_.stackTop_ = this->stack_.stack_;
  return result;
}


// Address: 0x2796a00 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE14ParseNullOrNaNILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNullOrNaN<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v3; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  size_t v7; // rdx
  rapidjson110::MemoryStream::Ch v8; // bl
  char *stackTop; // r12
  char *stackEnd; // rax
  char *v11; // rcx
  char *v12; // r12
  char *v13; // rax
  char *v14; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  char *v17; // r15
  unsigned __int64 v18; // r14
  rapidjson110::CrtAllocator *v19; // rax
  signed __int64 v20; // r12
  char *v21; // rax
  rapidjson110::CrtAllocator *v22; // rax
  signed __int64 v23; // r12
  char *v24; // rax

  v3 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( end == src )
    return;
  if ( *src != 110 )
    return;
  v7 = src - v3->begin_;
  v3->src_ = src + 1;
  if ( src + 1 == end )
    return;
  v8 = src[1];
  if ( v8 != 97 )
  {
    if ( v8 != 117 )
      return;
    v3->src_ = src + 2;
    if ( src + 2 != end && src[2] == 108 )
    {
      v3->src_ = src + 3;
      if ( src + 3 != end && src[3] == 108 )
      {
        v3->src_ = src + 4;
        stackTop = handler->stack_.stackTop_;
        stackEnd = handler->stack_.stackEnd_;
        v11 = stackTop + 16;
        if ( stackTop + 16 > stackEnd )
        {
          stack = handler->stack_.stack_;
          if ( stack )
          {
            initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
          }
          else
          {
            if ( !handler->stack_.allocator_ )
            {
              v19 = (rapidjson110::CrtAllocator *)operator new(1u);
              handler->stack_.allocator_ = v19;
              handler->stack_.ownAllocator_ = v19;
            }
            initialCapacity = handler->stack_.initialCapacity_;
          }
          v20 = stackTop - stack;
          if ( initialCapacity < v20 + 16 )
            initialCapacity = v20 + 16;
          if ( initialCapacity )
          {
            v21 = (char *)realloc(stack, initialCapacity);
          }
          else
          {
            free(stack);
            v21 = 0;
          }
          handler->stack_.stack_ = v21;
          v11 = &v21[v20 + 16];
          stackTop = &v21[v20];
          handler->stack_.stackTop_ = stackTop;
          handler->stack_.stackEnd_ = &v21[initialCapacity];
        }
        handler->stack_.stackTop_ = v11;
        *(_OWORD *)stackTop = 0;
        return;
      }
    }
LABEL_28:
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorUnspecificSyntaxError;
    this->parseResult_.offset_ = v7;
    return;
  }
  v3->src_ = src + 2;
  if ( src + 2 == end || src[2] != 110 )
    return;
  v3->src_ = src + 3;
  if ( src + 3 != end && src[3] == 40 )
  {
    v3->src_ = src + 4;
    if ( src + 4 == end )
      goto LABEL_28;
    if ( src[4] != 105 )
      goto LABEL_28;
    v3->src_ = src + 5;
    if ( src + 5 == end )
      goto LABEL_28;
    if ( src[5] != 110 )
      goto LABEL_28;
    v3->src_ = src + 6;
    if ( src + 6 == end )
      goto LABEL_28;
    if ( src[6] != 100 )
      goto LABEL_28;
    v3->src_ = src + 7;
    if ( src + 7 == end || src[7] != 41 )
      goto LABEL_28;
    v3->src_ = src + 8;
  }
  v12 = handler->stack_.stackTop_;
  v13 = handler->stack_.stackEnd_;
  v14 = v12 + 16;
  if ( v12 + 16 > v13 )
  {
    v17 = handler->stack_.stack_;
    if ( v17 )
    {
      v18 = v13 - v17 + ((unsigned __int64)(v13 - v17 + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v22 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v22;
        handler->stack_.ownAllocator_ = v22;
      }
      v18 = handler->stack_.initialCapacity_;
    }
    v23 = v12 - v17;
    if ( v18 < v23 + 16 )
      v18 = v23 + 16;
    if ( v18 )
    {
      v24 = (char *)realloc(v17, v18);
    }
    else
    {
      free(v17);
      v24 = 0;
    }
    handler->stack_.stack_ = v24;
    v14 = &v24[v23 + 16];
    v12 = &v24[v23];
    handler->stack_.stackTop_ = v12;
    handler->stack_.stackEnd_ = &v24[v18];
  }
  handler->stack_.stackTop_ = v14;
  *((_QWORD *)v12 + 1) = 0x216000000000000LL;
  *(_QWORD *)v12 = 0x7FF8000000000000LL;
}


// Address: 0x2796c70 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE9ParseTrueILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rdx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rdx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 114 )
  {
    v7 = src;
LABEL_13:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_13;
  if ( *v7 != 117 )
    goto LABEL_13;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end || *v7 != 101 )
    goto LABEL_13;
  v4->src_ = src + 3;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 10;
}


// Address: 0x2796d90 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseFalseILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rdx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rcx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 97 )
  {
    v7 = src;
LABEL_15:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_15;
  if ( *v7 != 108 )
    goto LABEL_15;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end )
    goto LABEL_15;
  if ( *v7 != 115 )
    goto LABEL_15;
  v7 = src + 3;
  v4->src_ = src + 3;
  if ( src + 3 == end || *v7 != 101 )
    goto LABEL_15;
  v4->src_ = src + 4;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 9;
}


// Address: 0x2796ec0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseStringILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_b
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler,
        bool isKey)
{
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v6; // r8
  rapidjson110::MemoryStream *v7; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v11; // r11
  rapidjson110::MemoryStream::Ch v12; // bl
  rapidjson110::MemoryStream::Ch v13; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v14; // r15
  char *v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  size_t v18; // rbx
  const rapidjson110::MemoryStream::Ch *v19; // rsi
  unsigned __int8 v20; // di
  char v21; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v22; // rbp
  char *stackTop; // r14
  unsigned __int64 stackEnd; // rax
  __int64 v25; // rcx
  char *v26; // rbx
  size_t v27; // rbp
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v28; // rbp
  rapidjson110::CrtAllocator *v29; // rax
  signed __int64 v30; // r14
  char *v31; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v32; // r14
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v33; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v34; // r15
  unsigned int v35; // eax
  unsigned int v36; // ebp
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *v37; // rdi
  _BYTE *stack; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v39; // r12
  size_t initialCapacity; // rbx
  rapidjson110::CrtAllocator *v41; // rax
  __int64 v42; // r14
  char *v43; // rax
  rapidjson110::MemoryStream *v44; // rax
  const rapidjson110::MemoryStream::Ch *v45; // rcx
  const rapidjson110::MemoryStream::Ch *v46; // rdx
  unsigned int v47; // eax
  size_t v48; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v49; // rbp
  char *v50; // r12
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v53; // rbx
  rapidjson110::SizeType v54; // edx
  const rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Ch *v55; // rsi
  signed __int64 v56; // rcx
  _BYTE *v57; // rdi
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v58; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v59; // r14
  size_t v60; // rbx
  rapidjson110::CrtAllocator *v61; // rax
  __int64 v62; // r12
  char *v63; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v64; // [rsp+0h] [rbp-58h] BYREF
  int v65; // [rsp+8h] [rbp-50h]
  void *ptr; // [rsp+10h] [rbp-48h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v67; // [rsp+18h] [rbp-40h]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v68; // [rsp+20h] [rbp-38h]

  v6 = this;
  v7 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v7->src_ = src + 1;
  v64 = this;
  v65 = 0;
  v10 = v7->src_;
  if ( v7->src_ == end )
  {
LABEL_56:
    v48 = v7->src_ - v7->begin_;
LABEL_63:
    v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringMissQuotationMark;
    goto LABEL_64;
  }
  v11 = &v64;
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 != 92 )
      break;
    v18 = v7->src_ - v7->begin_;
    v19 = v10 + 1;
    v7->src_ = v10 + 1;
    if ( v10 + 1 == end )
      v20 = 0;
    else
      v20 = *v19;
    v21 = byte_5F6A00[v20];
    if ( v21 )
    {
      if ( v19 != end )
        v7->src_ = v10 + 2;
      v22 = v64;
      stackTop = v64->stack_.stackTop_;
      stackEnd = (unsigned __int64)v64->stack_.stackEnd_;
      v25 = (__int64)(stackTop + 1);
      if ( (unsigned __int64)(stackTop + 1) > stackEnd )
      {
        stack = v64->stack_.stack_;
        v68 = handler;
        if ( stack )
        {
          v39 = v6;
          initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
        }
        else
        {
          ptr = 0;
          v39 = v6;
          if ( !v64->stack_.allocator_ )
          {
            v41 = (rapidjson110::CrtAllocator *)operator new(1u);
            v22->stack_.allocator_ = v41;
            v22->stack_.ownAllocator_ = v41;
          }
          initialCapacity = v22->stack_.initialCapacity_;
          stack = ptr;
        }
        v42 = stackTop - stack;
        if ( initialCapacity < v42 + 1 )
          initialCapacity = v42 + 1;
        if ( initialCapacity )
        {
          v43 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v43 = 0;
        }
        v22->stack_.stack_ = v43;
        v25 = (__int64)&v43[v42 + 1];
        stackTop = &v43[v42];
        v22->stack_.stackTop_ = stackTop;
        v22->stack_.stackEnd_ = &v43[initialCapacity];
        v6 = v39;
        handler = v68;
        v11 = &v64;
      }
      v22->stack_.stackTop_ = (char *)v25;
      *stackTop = v21;
      goto LABEL_10;
    }
    if ( v20 != 117 )
    {
      v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
      v6->parseResult_.offset_ = v18;
      return;
    }
    v32 = v11;
    v33 = handler;
    if ( v19 != end )
      v7->src_ = v10 + 2;
    v34 = v6;
    v35 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            v6,
            is,
            v18);
    if ( v34->parseResult_.code_ )
      return;
    v36 = v35;
    v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    if ( (v35 & 0xFFFFFC00) == 0xD800 )
    {
      v44 = is->is_;
      v45 = is->is_->src_;
      v46 = is->is_->end_;
      if ( v45 == v46 )
        goto LABEL_78;
      if ( *v45 != 92 )
        goto LABEL_78;
      v44->src_ = v45 + 1;
      if ( v45 + 1 == v46 || v45[1] != 117 )
        goto LABEL_78;
      v44->src_ = v45 + 2;
      v67 = v34;
      v47 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
              v34,
              is,
              v18);
      if ( v67->parseResult_.code_ )
        return;
      if ( (v47 & 0xFFFFFC00) != 0xDC00 )
      {
LABEL_78:
        v34->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringUnicodeSurrogateInvalid;
        v34->parseResult_.offset_ = v18;
        return;
      }
      v36 = (((v36 << 10) - 56623104) | (v47 - 56320)) + 0x10000;
      v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    }
    rapidjson110::UTF8<char>::Encode<rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char>>(
      v37,
      v36);
    v11 = v32;
    v6 = v34;
    handler = v33;
LABEL_11:
    v7 = is->is_;
    v10 = is->is_->src_;
    end = is->is_->end_;
    if ( v10 == end )
      goto LABEL_56;
  }
  if ( v12 == 34 )
  {
    v7->src_ = v10 + 1;
    v49 = v64;
    v50 = v64->stack_.stackTop_;
    v51 = (unsigned __int64)v64->stack_.stackEnd_;
    v52 = (__int64)(v50 + 1);
    if ( (unsigned __int64)(v50 + 1) > v51 )
    {
      v57 = v64->stack_.stack_;
      if ( v57 )
      {
        v58 = handler;
        v59 = v6;
        v60 = v51 - (_QWORD)v57 + ((v51 - (unsigned __int64)v57 + 1) >> 1);
      }
      else
      {
        ptr = 0;
        v58 = handler;
        v59 = v6;
        if ( !v64->stack_.allocator_ )
        {
          v61 = (rapidjson110::CrtAllocator *)operator new(1u);
          v49->stack_.allocator_ = v61;
          v49->stack_.ownAllocator_ = v61;
        }
        v60 = v49->stack_.initialCapacity_;
        v57 = ptr;
      }
      v62 = v50 - v57;
      if ( v60 < v62 + 1 )
        v60 = v62 + 1;
      if ( v60 )
      {
        v63 = (char *)realloc(v57, v60);
      }
      else
      {
        free(v57);
        v63 = 0;
      }
      v49->stack_.stack_ = v63;
      v52 = (__int64)&v63[v62 + 1];
      v50 = &v63[v62];
      v49->stack_.stackTop_ = v50;
      v49->stack_.stackEnd_ = &v63[v60];
      v6 = v59;
      handler = v58;
    }
    v49->stack_.stackTop_ = (char *)v52;
    *v50 = 0;
    ++v65;
    if ( v6->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
    {
      v53 = v6;
      v54 = v65 - 1;
      v55 = &v64->stack_.stackTop_[-v65];
      v64->stack_.stackTop_ = (char *)v55;
      if ( !rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::String(
              handler,
              v55,
              v54,
              1) )
      {
        v56 = is->is_->src_ - is->is_->begin_;
        v53->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
        v53->parseResult_.offset_ = v56;
      }
    }
    return;
  }
  if ( (unsigned __int8)v12 > 0x1Fu )
  {
    v7->src_ = v10 + 1;
    v13 = *v10;
    v14 = v64;
    v15 = v64->stack_.stackTop_;
    v16 = (unsigned __int64)v64->stack_.stackEnd_;
    v17 = (__int64)(v15 + 1);
    if ( (unsigned __int64)(v15 + 1) > v16 )
    {
      v26 = v64->stack_.stack_;
      v67 = v6;
      if ( v26 )
      {
        v27 = v16 - (_QWORD)v26 + ((v16 - (unsigned __int64)v26 + 1) >> 1);
      }
      else
      {
        if ( !v64->stack_.allocator_ )
        {
          v28 = handler;
          v29 = (rapidjson110::CrtAllocator *)operator new(1u);
          handler = v28;
          v14->stack_.allocator_ = v29;
          v14->stack_.ownAllocator_ = v29;
        }
        v27 = v14->stack_.initialCapacity_;
      }
      v68 = handler;
      v30 = v15 - v26;
      if ( v27 < v30 + 1 )
        v27 = v30 + 1;
      if ( v27 )
      {
        v31 = (char *)realloc(v26, v27);
      }
      else
      {
        free(v26);
        v31 = 0;
      }
      v14->stack_.stack_ = v31;
      v17 = (__int64)&v31[v30 + 1];
      v15 = &v31[v30];
      v14->stack_.stackTop_ = v15;
      v14->stack_.stackEnd_ = &v31[v27];
      v6 = v67;
      handler = v68;
      v11 = &v64;
    }
    v14->stack_.stackTop_ = (char *)v17;
    *v15 = v13;
LABEL_10:
    ++v65;
    goto LABEL_11;
  }
  v48 = v7->src_ - v7->begin_;
  if ( !v12 )
    goto LABEL_63;
  v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
LABEL_64:
  v6->parseResult_.offset_ = v48;
}


// Address: 0x2797380 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseObjectILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v9; // rcx
  rapidjson110::MemoryStream *v10; // rax
  const rapidjson110::MemoryStream::Ch *v11; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  char *v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rbp
  rapidjson110::MemoryStream *v18; // rcx
  const rapidjson110::MemoryStream::Ch *v19; // rax
  const rapidjson110::MemoryStream::Ch *v20; // rdx
  unsigned __int64 v21; // rsi
  const rapidjson110::MemoryStream::Ch *v22; // rax
  unsigned __int64 v23; // rsi
  const rapidjson110::MemoryStream::Ch *v24; // rcx
  const rapidjson110::MemoryStream::Ch *v25; // rdx
  unsigned __int64 v26; // rsi
  int v27; // esi
  const rapidjson110::MemoryStream::Ch *v28; // rcx
  unsigned __int64 v29; // rsi
  size_t v30; // rcx
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  char *v33; // r14
  unsigned __int64 v34; // rax
  size_t v35; // rcx
  size_t v36; // rax
  rapidjson110::CrtAllocator *v37; // rax
  signed __int64 v38; // rbp
  char *v39; // rax

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v9 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v37 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v37;
        handler->stack_.ownAllocator_ = v37;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v38 = stackTop - stack;
    if ( initialCapacity < v38 + 16 )
      initialCapacity = v38 + 16;
    if ( initialCapacity )
    {
      v39 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v39 = 0;
    }
    handler->stack_.stack_ = v39;
    v9 = &v39[v38 + 16];
    stackTop = &v39[v38];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v39[initialCapacity];
  }
  handler->stack_.stackTop_ = v9;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 3;
  v10 = is->is_;
  v11 = is->is_->src_;
  end = is->is_->end_;
  if ( v11 != end )
  {
    v13 = 0x100002600LL;
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)v11;
      if ( v14 > 0x20 || !_bittest64(&v13, v14) )
        break;
      v10->src_ = ++v11;
      if ( end == v11 )
      {
        v11 = end;
        break;
      }
    }
  }
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    if ( v11 == end )
      goto LABEL_44;
    if ( *v11 == 125 )
    {
      v10->src_ = v11 + 1;
      v15 = handler->stack_.stackTop_;
      *((_WORD *)v15 - 1) = 3;
      *((_QWORD *)v15 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v15 - 2) = 0;
      return;
    }
    if ( *v11 != 34 )
    {
LABEL_44:
      v30 = v10->src_ - v10->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissName;
      this->parseResult_.offset_ = v30;
      return;
    }
    v16 = 0;
    v17 = 0x100002600LL;
    while ( 1 )
    {
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler,
        1);
      if ( this->parseResult_.code_ )
        break;
      v18 = is->is_;
      v19 = is->is_->src_;
      v20 = is->is_->end_;
      if ( v19 != v20 )
      {
        while ( 1 )
        {
          v21 = *(unsigned __int8 *)v19;
          if ( v21 > 0x20 || !_bittest64(&v17, v21) )
            break;
          v18->src_ = ++v19;
          if ( v20 == v19 )
            goto LABEL_51;
        }
      }
      if ( v19 == v20 || *v19 != 58 )
      {
LABEL_51:
        v36 = v19 - v18->begin_;
        this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissColon;
        this->parseResult_.offset_ = v36;
        return;
      }
      v22 = v19 + 1;
      for ( v18->src_ = v22; v20 != v22; v18->src_ = ++v22 )
      {
        v23 = *(unsigned __int8 *)v22;
        if ( v23 > 0x20 )
          break;
        if ( !_bittest64(&v17, v23) )
          break;
      }
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler);
      if ( this->parseResult_.code_ )
        return;
      v10 = is->is_;
      v24 = is->is_->src_;
      v25 = is->is_->end_;
      if ( v24 != v25 )
      {
        while ( 1 )
        {
          v26 = *(unsigned __int8 *)v24;
          if ( v26 > 0x20 || !_bittest64(&v17, v26) )
            break;
          v10->src_ = ++v24;
          if ( v25 == v24 )
            goto LABEL_50;
        }
      }
      if ( v24 == v25 )
        goto LABEL_50;
      ++v16;
      v27 = *v24;
      if ( v27 != 44 )
      {
        if ( v27 != 125 )
        {
LABEL_50:
          v35 = v24 - v10->begin_;
          this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissCommaOrCurlyBracket;
          this->parseResult_.offset_ = v35;
          return;
        }
        v10->src_ = v24 + 1;
        v33 = &handler->stack_.stackTop_[-32 * v16];
        handler->stack_.stackTop_ = v33;
        *((_WORD *)v33 - 1) = 3;
        if ( v16 )
        {
          v34 = (unsigned __int64)RBX::Memory::allocate(32LL * v16);
          *((_QWORD *)v33 - 1) = v34 | *((_QWORD *)v33 - 1) & 0xFFFF000000000000LL;
          memcpy((void *)v34, v33, 32LL * v16);
        }
        else
        {
          *((_QWORD *)v33 - 1) &= 0xFFFF000000000000LL;
        }
        *((_DWORD *)v33 - 3) = v16;
        *((_DWORD *)v33 - 4) = v16;
        return;
      }
      v28 = v24 + 1;
      v10->src_ = v28;
      if ( v28 != v25 )
      {
        while ( 1 )
        {
          v29 = *(unsigned __int8 *)v28;
          if ( v29 > 0x20 || !_bittest64(&v17, v29) )
            break;
          v10->src_ = ++v28;
          if ( v25 == v28 )
            goto LABEL_44;
        }
        if ( v25 != v28 && *v28 == 34 )
          continue;
      }
      goto LABEL_44;
    }
  }
}


// Address: 0x27976e0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseArrayILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v9; // rcx
  rapidjson110::MemoryStream *v10; // rax
  const rapidjson110::MemoryStream::Ch *v11; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  char *v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rbp
  rapidjson110::MemoryStream *v18; // rcx
  const rapidjson110::MemoryStream::Ch *v19; // rax
  const rapidjson110::MemoryStream::Ch *v20; // rdx
  unsigned __int64 v21; // rsi
  const rapidjson110::MemoryStream::Ch *v22; // rax
  unsigned __int64 v23; // rsi
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  rapidjson110::CrtAllocator *v26; // rax
  signed __int64 v27; // rbp
  char *v28; // rax
  char *v29; // r14
  unsigned __int64 v30; // rax
  size_t v31; // rax

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v9 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v26 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v26;
        handler->stack_.ownAllocator_ = v26;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v27 = stackTop - stack;
    if ( initialCapacity < v27 + 16 )
      initialCapacity = v27 + 16;
    if ( initialCapacity )
    {
      v28 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v28 = 0;
    }
    handler->stack_.stack_ = v28;
    v9 = &v28[v27 + 16];
    stackTop = &v28[v27];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v28[initialCapacity];
  }
  handler->stack_.stackTop_ = v9;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 4;
  v10 = is->is_;
  v11 = is->is_->src_;
  end = is->is_->end_;
  if ( v11 != end )
  {
    v13 = 0x100002600LL;
    while ( 1 )
    {
      v14 = *(unsigned __int8 *)v11;
      if ( v14 > 0x20 || !_bittest64(&v13, v14) )
        break;
      v10->src_ = ++v11;
      if ( end == v11 )
      {
        v11 = end;
        break;
      }
    }
  }
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    if ( v11 == end || *v11 != 93 )
    {
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler);
      if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
      {
        v16 = 0;
        v17 = 0x100002600LL;
        while ( 1 )
        {
          v18 = is->is_;
          v19 = is->is_->src_;
          v20 = is->is_->end_;
          if ( v19 != v20 )
          {
            while ( 1 )
            {
              v21 = *(unsigned __int8 *)v19;
              if ( v21 > 0x20 || !_bittest64(&v17, v21) )
                break;
              v18->src_ = ++v19;
              if ( v20 == v19 )
                goto LABEL_44;
            }
          }
          if ( v19 == v20 )
            goto LABEL_44;
          ++v16;
          if ( *v19 != 44 )
            break;
          v22 = v19 + 1;
          for ( v18->src_ = v22; v20 != v22; v18->src_ = ++v22 )
          {
            v23 = *(unsigned __int8 *)v22;
            if ( v23 > 0x20 )
              break;
            if ( !_bittest64(&v17, v23) )
              break;
          }
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
            this,
            is,
            handler);
          if ( this->parseResult_.code_ )
            return;
        }
        if ( *v19 != 93 )
        {
LABEL_44:
          v31 = v19 - v18->begin_;
          this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorArrayMissCommaOrSquareBracket;
          this->parseResult_.offset_ = v31;
          return;
        }
        v18->src_ = v19 + 1;
        v29 = &handler->stack_.stackTop_[-16 * v16];
        handler->stack_.stackTop_ = v29;
        *((_WORD *)v29 - 1) = 4;
        if ( v16 )
        {
          v30 = (unsigned __int64)RBX::Memory::allocate(16LL * v16);
          *((_QWORD *)v29 - 1) = v30 | *((_QWORD *)v29 - 1) & 0xFFFF000000000000LL;
          memcpy((void *)v30, v29, 16LL * v16);
        }
        else
        {
          *((_QWORD *)v29 - 1) &= 0xFFFF000000000000LL;
        }
        *((_DWORD *)v29 - 3) = v16;
        *((_DWORD *)v29 - 4) = v16;
      }
    }
    else
    {
      v10->src_ = v11 + 1;
      v15 = handler->stack_.stackTop_;
      *((_WORD *)v15 - 1) = 4;
      *((_QWORD *)v15 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v15 - 2) = 0;
    }
  }
}


// Address: 0x2797980 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseNumberILj528ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<528u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v3; // r15
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // r10
  const rapidjson110::MemoryStream::Ch *begin; // r9
  const rapidjson110::MemoryStream::Ch *end; // rbp
  const rapidjson110::MemoryStream::Ch *v8; // rdi
  char v9; // r8
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  char v11; // bl
  bool v12; // zf
  char v13; // bl
  char *stackTop; // rbp
  unsigned __int64 stackEnd; // rax
  __int64 v16; // rcx
  rapidjson110::SizeType v17; // r14d
  const rapidjson110::MemoryStream::Ch *v18; // rdi
  const rapidjson110::MemoryStream::Ch *v19; // rcx
  char v20; // al
  size_t v21; // rbx
  __m128d v22; // xmm1
  int v23; // r15d
  char v24; // r13
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v25; // rbp
  char *v26; // r12
  char *v27; // rax
  __int64 v28; // rcx
  char v29; // al
  char *v30; // rdi
  size_t v31; // r14
  int v32; // r14d
  rapidjson110::CrtAllocator *v33; // rax
  signed __int64 v34; // r12
  char *v35; // rax
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v36; // rbp
  char *v37; // r12
  char *v38; // rax
  __int64 v39; // rcx
  char v40; // al
  char *v41; // rdi
  size_t v42; // r14
  int v43; // r14d
  rapidjson110::CrtAllocator *v44; // rax
  signed __int64 v45; // r12
  char *v46; // rax
  char v47; // r13
  unsigned __int64 v48; // r11
  void *v49; // r10
  rapidjson110::MemoryStream *v50; // rax
  const rapidjson110::MemoryStream::Ch *v51; // rsi
  const rapidjson110::MemoryStream::Ch *v52; // rcx
  const rapidjson110::MemoryStream::Ch *v53; // rdi
  char v54; // r12
  _BYTE *v55; // rdx
  int v56; // ebp
  rapidjson110::MemoryStream::Ch i; // r13
  _BYTE *v58; // rdi
  _BYTE *v59; // rdi
  char v60; // dl
  unsigned __int64 v61; // rbx
  rapidjson110::CrtAllocator *v62; // rax
  signed __int64 v63; // r12
  char *v64; // rax
  unsigned __int64 v65; // rbx
  rapidjson110::CrtAllocator *v66; // rax
  signed __int64 v67; // r12
  char *v68; // rax
  unsigned __int64 v69; // rcx
  char *v70; // r12
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v71; // r14
  char *v72; // rax
  double v73; // xmm0_8
  int v74; // r13d
  const rapidjson110::MemoryStream::Ch *v75; // r9
  unsigned __int64 v76; // rdx
  __m128d v77; // xmm0
  __m128d v78; // xmm2
  char v79; // r15
  char v80; // r8
  const rapidjson110::MemoryStream::Ch *v81; // rsi
  const rapidjson110::MemoryStream::Ch *v82; // rdx
  int v83; // esi
  uint64_t v84; // r12
  const rapidjson110::MemoryStream::Ch *v85; // rdi
  size_t v86; // r9
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v87; // rax
  const rapidjson110::MemoryStream::Ch *j; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v89; // rax
  const char *v90; // rax
  __int128 v91; // xmm0
  bool v92; // al
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v93; // rax
  void *v94; // rcx
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v95; // rdx
  char *v96; // rbx
  char *v97; // rax
  __int64 v98; // rcx
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v99; // r15
  char *v100; // r14
  bool v101; // al
  _BYTE *v102; // rdi
  size_t v103; // r15
  char v104; // al
  size_t v105; // r15
  const rapidjson110::MemoryStream::Ch *v106; // rbx
  rapidjson110::CrtAllocator *v107; // rax
  const rapidjson110::MemoryStream::Ch *v108; // rbx
  signed __int64 v109; // r14
  char *v110; // rax
  __int64 v111; // rcx
  char *v112; // r14
  int v113; // r12d
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v114; // rbp
  char *v115; // rax
  _BYTE *v116; // rdi
  size_t v117; // r15
  char v118; // al
  size_t v119; // r15
  const rapidjson110::MemoryStream::Ch *v120; // rbx
  rapidjson110::CrtAllocator *v121; // rax
  const rapidjson110::MemoryStream::Ch *v122; // rbx
  signed __int64 v123; // r14
  char *v124; // rax
  __int64 v125; // rcx
  char *v126; // r14
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v127; // rbp
  char *v128; // rax
  __m128d v129; // xmm0
  char *v130; // rdi
  size_t v131; // r12
  char v132; // al
  size_t v133; // r12
  const rapidjson110::MemoryStream::Ch *v134; // rbx
  rapidjson110::CrtAllocator *v135; // rax
  const rapidjson110::MemoryStream::Ch *v136; // rbx
  signed __int64 v137; // r14
  char *v138; // rax
  __int64 v139; // rcx
  char *v140; // r14
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v141; // rbp
  char *v142; // rax
  double v143; // xmm0_8
  char v144; // al
  size_t v145; // rdx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v146; // rax
  char v147; // bl
  char *v148; // rbp
  unsigned __int64 v149; // rax
  __int64 v150; // rcx
  const rapidjson110::MemoryStream::Ch *v151; // rcx
  char *stack; // r14
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v153; // r12
  size_t initialCapacity; // r15
  signed __int64 v155; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v156; // rax
  unsigned __int64 v157; // r13
  int v158; // esi
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v159; // r14
  char *v160; // rdx
  char *v161; // rax
  char *v162; // rcx
  char v163; // si
  __int64 v164; // rdx
  __int64 v165; // r13
  char *v166; // rcx
  char *v167; // rbx
  char *v168; // rcx
  rapidjson110::CrtAllocator *v169; // rax
  char *v170; // rax
  const rapidjson110::MemoryStream::Ch *v171; // r13
  const rapidjson110::MemoryStream::Ch *v172; // r12
  rapidjson110::CrtAllocator *v173; // rax
  const rapidjson110::MemoryStream::Ch *v174; // r13
  signed __int64 v175; // rbp
  char *v176; // rax
  size_t v177; // rbp
  rapidjson110::CrtAllocator *v178; // rax
  signed __int64 v179; // rbx
  char *v180; // rax
  __m128d v181; // xmm0
  const rapidjson110::MemoryStream::Ch *v182; // r13
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v183; // r12
  char *v184; // r14
  size_t v185; // r15
  rapidjson110::CrtAllocator *v186; // rax
  signed __int64 v187; // rbp
  char *v188; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v189; // rax
  char v190; // [rsp+Ch] [rbp-ACh]
  size_t size; // [rsp+10h] [rbp-A8h]
  size_t sizea; // [rsp+10h] [rbp-A8h]
  char sizeb; // [rsp+10h] [rbp-A8h]
  size_t sizec; // [rsp+10h] [rbp-A8h]
  size_t sized; // [rsp+10h] [rbp-A8h]
  size_t sizee; // [rsp+10h] [rbp-A8h]
  size_t sizef; // [rsp+10h] [rbp-A8h]
  size_t sizeg; // [rsp+10h] [rbp-A8h]
  size_t sizeh; // [rsp+10h] [rbp-A8h]
  char v200; // [rsp+18h] [rbp-A0h]
  int v201; // [rsp+20h] [rbp-98h]
  int v202; // [rsp+20h] [rbp-98h]
  unsigned int v203; // [rsp+20h] [rbp-98h]
  unsigned int v204[2]; // [rsp+20h] [rbp-98h]
  unsigned int v205[2]; // [rsp+20h] [rbp-98h]
  unsigned int v206[2]; // [rsp+20h] [rbp-98h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<UTF8<>,rapidjson110::MemoryStream>,true,false> v207; // [rsp+28h] [rbp-90h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-78h]
  unsigned __int64 v209; // [rsp+50h] [rbp-68h]
  void *v210; // [rsp+58h] [rbp-60h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v211; // [rsp+60h] [rbp-58h]
  int v212; // [rsp+6Ch] [rbp-4Ch]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v213; // [rsp+70h] [rbp-48h]
  void *v214; // [rsp+78h] [rbp-40h]
  size_t decimalPosition; // [rsp+80h] [rbp-38h]

  v3 = this;
  v207.is = is;
  v207.stackStream.stack_ = &this->stack_;
  v207.stackStream.length_ = 0;
  v4 = is->is_;
  src = is->is_->src_;
  begin = is->is_->begin_;
  end = is->is_->end_;
  if ( end == src || *src != 45 )
  {
    v9 = 0;
    v8 = is->is_->src_;
    v10 = v8;
    if ( src == end )
      goto LABEL_371;
  }
  else
  {
    v8 = src + 1;
    v4->src_ = src + 1;
    v9 = 1;
    v10 = src + 1;
    if ( src + 1 == end )
      goto LABEL_371;
  }
  v11 = *v10;
  v12 = *v10 == 48;
  v190 = v9;
  v213 = handler;
  v211 = v3;
  if ( !v12 )
  {
    if ( v11 < 49 )
      goto LABEL_371;
    if ( v11 <= 57 )
    {
      if ( v10 == end )
        v13 = 0;
      else
        v13 = *v10;
      stackTop = v3->stack_.stackTop_;
      stackEnd = (unsigned __int64)v3->stack_.stackEnd_;
      v16 = (__int64)(stackTop + 1);
      if ( (unsigned __int64)(stackTop + 1) > stackEnd )
      {
        stack = v3->stack_.stack_;
        if ( stack )
        {
          v153 = v3;
          initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
        }
        else
        {
          if ( !v3->stack_.allocator_ )
          {
            v171 = begin;
            v172 = src;
            v173 = (rapidjson110::CrtAllocator *)operator new(1u);
            v3->stack_.allocator_ = v173;
            v3->stack_.ownAllocator_ = v173;
            src = v172;
            begin = v171;
          }
          v153 = v3;
          initialCapacity = v3->stack_.initialCapacity_;
        }
        sizeg = (size_t)begin;
        v174 = src;
        v175 = stackTop - stack;
        if ( initialCapacity < v175 + 1 )
          initialCapacity = v175 + 1;
        if ( initialCapacity )
        {
          v176 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v176 = 0;
        }
        v153->stack_.stack_ = v176;
        v16 = (__int64)&v176[v175 + 1];
        stackTop = &v176[v175];
        v153->stack_.stackTop_ = stackTop;
        v153->stack_.stackEnd_ = &v176[initialCapacity];
        v3 = v153;
        src = v174;
        v9 = v190;
        begin = (const rapidjson110::MemoryStream::Ch *)sizeg;
      }
      v3->stack_.stackTop_ = (char *)v16;
      *stackTop = v13;
      v17 = ++v207.stackStream.length_;
      is = v207.is;
      v18 = v207.is->is_->src_;
      v19 = v207.is->is_->end_;
      if ( v18 == v19 )
      {
        v20 = 0;
      }
      else
      {
        v207.is->is_->src_ = v18 + 1;
        v20 = *v18++;
      }
      v21 = (unsigned int)(v20 - 48);
      v22 = 0;
      if ( v9 )
      {
        if ( v18 != v19 )
        {
          v23 = 0;
          do
          {
            v24 = *v18;
            if ( (unsigned __int8)(*v18 - 48) > 9u )
              break;
            if ( (unsigned int)v21 >= 0xCCCCCCC )
            {
              if ( (_DWORD)v21 != 214748364 )
                goto LABEL_179;
              if ( v24 > 56 )
              {
                v21 = 214748364;
                v24 = 57;
                goto LABEL_179;
              }
            }
            if ( v18 == v19 )
              v24 = 0;
            v25 = v207.stackStream.stack_;
            v26 = v207.stackStream.stack_->stackTop_;
            v27 = v207.stackStream.stack_->stackEnd_;
            v28 = (__int64)(v26 + 1);
            if ( v26 + 1 > v27 )
            {
              v30 = v207.stackStream.stack_->stack_;
              size = (size_t)begin;
              if ( v30 )
              {
                v31 = v27 - v30 + ((unsigned __int64)(v27 - v30 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  ptr[0] = 0;
                  v32 = v21;
                  v21 = (size_t)src;
                  v33 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v33;
                  v25->ownAllocator_ = v33;
                  src = (const rapidjson110::MemoryStream::Ch *)v21;
                  LODWORD(v21) = v32;
                  v30 = (char *)ptr[0];
                }
                v31 = v25->initialCapacity_;
              }
              v201 = v21;
              v21 = (size_t)src;
              v34 = v26 - v30;
              if ( v31 < v34 + 1 )
                v31 = v34 + 1;
              if ( v31 )
              {
                v35 = (char *)realloc(v30, v31);
              }
              else
              {
                free(v30);
                v35 = 0;
              }
              v25->stack_ = v35;
              v28 = (__int64)&v35[v34 + 1];
              v26 = &v35[v34];
              v25->stackTop_ = v26;
              v25->stackEnd_ = &v35[v31];
              src = (const rapidjson110::MemoryStream::Ch *)v21;
              v9 = v190;
              LODWORD(v21) = v201;
              begin = (const rapidjson110::MemoryStream::Ch *)size;
              v22 = 0;
            }
            v25->stackTop_ = (char *)v28;
            *v26 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v29 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v29 = *v18++;
            }
            v21 = (unsigned int)(v29 + 10 * v21 - 48);
            ++v23;
          }
          while ( v18 != v19 );
LABEL_65:
          v47 = 0;
          goto LABEL_66;
        }
LABEL_290:
        v47 = 0;
        v23 = 0;
LABEL_66:
        v48 = 0;
        goto LABEL_67;
      }
      if ( v18 == v19 )
        goto LABEL_290;
      v23 = 0;
      while ( 1 )
      {
        v24 = *v18;
        if ( (unsigned __int8)(*v18 - 48) > 9u )
          goto LABEL_65;
        if ( (unsigned int)v21 >= 0x19999999 )
        {
          if ( (_DWORD)v21 != 429496729 )
            goto LABEL_179;
          if ( v24 > 53 )
            break;
        }
        if ( v18 == v19 )
          v24 = 0;
        v36 = v207.stackStream.stack_;
        v37 = v207.stackStream.stack_->stackTop_;
        v38 = v207.stackStream.stack_->stackEnd_;
        v39 = (__int64)(v37 + 1);
        if ( v37 + 1 > v38 )
        {
          v41 = v207.stackStream.stack_->stack_;
          sizea = (size_t)begin;
          if ( v41 )
          {
            v42 = v38 - v41 + ((unsigned __int64)(v38 - v41 + 1) >> 1);
          }
          else
          {
            if ( !v207.stackStream.stack_->allocator_ )
            {
              ptr[0] = 0;
              v43 = v21;
              v21 = (size_t)src;
              v44 = (rapidjson110::CrtAllocator *)operator new(1u);
              v207.stackStream.stack_->allocator_ = v44;
              v36->ownAllocator_ = v44;
              src = (const rapidjson110::MemoryStream::Ch *)v21;
              LODWORD(v21) = v43;
              v41 = (char *)ptr[0];
            }
            v42 = v36->initialCapacity_;
          }
          v202 = v21;
          v21 = (size_t)src;
          v45 = v37 - v41;
          if ( v42 < v45 + 1 )
            v42 = v45 + 1;
          if ( v42 )
          {
            v46 = (char *)realloc(v41, v42);
          }
          else
          {
            free(v41);
            v46 = 0;
          }
          v36->stack_ = v46;
          v39 = (__int64)&v46[v45 + 1];
          v37 = &v46[v45];
          v36->stackTop_ = v37;
          v36->stackEnd_ = &v46[v42];
          src = (const rapidjson110::MemoryStream::Ch *)v21;
          v9 = v190;
          LODWORD(v21) = v202;
          begin = (const rapidjson110::MemoryStream::Ch *)sizea;
          v22 = 0;
        }
        v36->stackTop_ = (char *)v39;
        *v37 = v24;
        v17 = ++v207.stackStream.length_;
        is = v207.is;
        v18 = v207.is->is_->src_;
        v19 = v207.is->is_->end_;
        if ( v18 == v19 )
        {
          v40 = 0;
        }
        else
        {
          v207.is->is_->src_ = v18 + 1;
          v40 = *v18++;
        }
        v21 = (unsigned int)(v40 + 10 * v21 - 48);
        ++v23;
        if ( v18 == v19 )
          goto LABEL_65;
      }
      v21 = 429496729;
LABEL_179:
      v48 = (unsigned int)v21;
      v101 = v18 != v19 && (unsigned __int8)(v24 - 48) < 0xAu;
      v22 = 0;
      if ( v9 )
      {
        v200 = 1;
        if ( v101 )
        {
          ptr[0] = (void *)0xCCCCCCCCCCCCCCBLL;
          while ( 1 )
          {
            v113 = v23;
            if ( (void *)v48 > ptr[0] )
            {
              if ( v48 != 0xCCCCCCCCCCCCCCCLL )
                goto LABEL_238;
              if ( v24 > 56 )
                break;
            }
            if ( v18 == v19 )
              v24 = 0;
            v114 = v207.stackStream.stack_;
            v112 = v207.stackStream.stack_->stackTop_;
            v115 = v207.stackStream.stack_->stackEnd_;
            v111 = (__int64)(v112 + 1);
            if ( v112 + 1 > v115 )
            {
              v102 = v207.stackStream.stack_->stack_;
              sizec = (size_t)begin;
              v209 = v48;
              if ( v102 )
              {
                v103 = v115 - v102 + ((unsigned __int64)(v115 - v102 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v210 = 0;
                  v105 = v21;
                  v106 = src;
                  v107 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v107;
                  v114->ownAllocator_ = v107;
                  src = v106;
                  v21 = v105;
                  v102 = v210;
                }
                v103 = v114->initialCapacity_;
              }
              *(_QWORD *)v204 = v21;
              v108 = src;
              v109 = v112 - v102;
              if ( v103 < v109 + 1 )
                v103 = v109 + 1;
              if ( v103 )
              {
                v110 = (char *)realloc(v102, v103);
              }
              else
              {
                free(v102);
                v110 = 0;
              }
              v114->stack_ = v110;
              v111 = (__int64)&v110[v109 + 1];
              v112 = &v110[v109];
              v114->stackTop_ = v112;
              v114->stackEnd_ = &v110[v103];
              src = v108;
              v9 = v190;
              v21 = *(_QWORD *)v204;
              begin = (const rapidjson110::MemoryStream::Ch *)sizec;
              v48 = v209;
              v22 = 0;
            }
            v114->stackTop_ = (char *)v111;
            *v112 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v104 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v104 = *v18++;
            }
            v48 = (unsigned int)(v104 - 48) + 10 * v48;
            if ( v18 != v19 )
            {
              v23 = v113 + 1;
              v24 = *v18;
              if ( (unsigned __int8)(*v18 - 48) < 0xAu )
                continue;
            }
            goto LABEL_235;
          }
          v24 = 57;
          v48 = 0xCCCCCCCCCCCCCCCLL;
LABEL_238:
          v23 = v113;
          v129 = _mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v48, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
          v22 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v129, 78), v129);
          LODWORD(end) = 0;
          if ( v18 == v19 || (unsigned __int8)(v24 - 48) > 9u )
          {
            v200 = 1;
            v47 = 1;
            goto LABEL_69;
          }
          do
          {
            if ( v18 == v19 )
              v24 = 0;
            v141 = v207.stackStream.stack_;
            v140 = v207.stackStream.stack_->stackTop_;
            v142 = v207.stackStream.stack_->stackEnd_;
            v139 = (__int64)(v140 + 1);
            if ( v140 + 1 > v142 )
            {
              v130 = v207.stackStream.stack_->stack_;
              sizee = (size_t)begin;
              v209 = v48;
              *(__m128d *)ptr = v22;
              if ( v130 )
              {
                v131 = v142 - v130 + ((unsigned __int64)(v142 - v130 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v133 = v21;
                  v134 = src;
                  v135 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v135;
                  v141->ownAllocator_ = v135;
                  src = v134;
                  v21 = v133;
                }
                v131 = v141->initialCapacity_;
              }
              *(_QWORD *)v206 = v21;
              v136 = src;
              v137 = v140 - v130;
              if ( v131 < v137 + 1 )
                v131 = v137 + 1;
              if ( v131 )
              {
                v138 = (char *)realloc(v130, v131);
              }
              else
              {
                free(v130);
                v138 = 0;
              }
              v141->stack_ = v138;
              v139 = (__int64)&v138[v137 + 1];
              v140 = &v138[v137];
              v141->stackTop_ = v140;
              v141->stackEnd_ = &v138[v131];
              src = v136;
              v9 = v190;
              v21 = *(_QWORD *)v206;
              begin = (const rapidjson110::MemoryStream::Ch *)sizee;
              v48 = v209;
              *(void **)&v22.m128d_f64[0] = ptr[0];
            }
            v141->stackTop_ = (char *)v139;
            *v140 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v132 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v132 = *v18++;
            }
            v143 = v22.m128d_f64[0] * 10.0;
            v22 = 0;
            v22.m128d_f64[0] = (double)(v132 - 48) + v143;
            if ( v18 == v19 )
              break;
            v24 = *v18;
          }
          while ( (unsigned __int8)(*v18 - 48) < 0xAu );
          v47 = 1;
          LODWORD(end) = 0;
          v144 = 1;
          goto LABEL_261;
        }
      }
      else
      {
        v200 = 1;
        if ( v101 )
        {
          ptr[0] = (void *)0x1999999999999998LL;
          while ( 1 )
          {
            v113 = v23;
            if ( (void *)v48 > ptr[0] )
            {
              if ( v48 != 0x1999999999999999LL )
                goto LABEL_238;
              if ( v24 > 53 )
                break;
            }
            if ( v18 == v19 )
              v24 = 0;
            v127 = v207.stackStream.stack_;
            v126 = v207.stackStream.stack_->stackTop_;
            v128 = v207.stackStream.stack_->stackEnd_;
            v125 = (__int64)(v126 + 1);
            if ( v126 + 1 > v128 )
            {
              v116 = v207.stackStream.stack_->stack_;
              sized = (size_t)begin;
              v209 = v48;
              if ( v116 )
              {
                v117 = v128 - v116 + ((unsigned __int64)(v128 - v116 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v210 = 0;
                  v119 = v21;
                  v120 = src;
                  v121 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v121;
                  v127->ownAllocator_ = v121;
                  src = v120;
                  v21 = v119;
                  v116 = v210;
                }
                v117 = v127->initialCapacity_;
              }
              *(_QWORD *)v205 = v21;
              v122 = src;
              v123 = v126 - v116;
              if ( v117 < v123 + 1 )
                v117 = v123 + 1;
              if ( v117 )
              {
                v124 = (char *)realloc(v116, v117);
              }
              else
              {
                free(v116);
                v124 = 0;
              }
              v127->stack_ = v124;
              v125 = (__int64)&v124[v123 + 1];
              v126 = &v124[v123];
              v127->stackTop_ = v126;
              v127->stackEnd_ = &v124[v117];
              src = v122;
              v9 = v190;
              v21 = *(_QWORD *)v205;
              begin = (const rapidjson110::MemoryStream::Ch *)sized;
              v48 = v209;
              v22 = 0;
            }
            v127->stackTop_ = (char *)v125;
            *v126 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v118 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v118 = *v18++;
            }
            v48 = (unsigned int)(v118 - 48) + 10 * v48;
            if ( v18 != v19 )
            {
              v23 = v113 + 1;
              v24 = *v18;
              if ( (unsigned __int8)(*v18 - 48) < 0xAu )
                continue;
            }
LABEL_235:
            v47 = 0;
            v23 = v113 + 1;
            goto LABEL_68;
          }
          v48 = 0x1999999999999999LL;
          goto LABEL_238;
        }
      }
      v47 = 0;
      goto LABEL_68;
    }
    if ( v11 == 105 )
    {
      if ( v10 != end && *v10 == 105 )
      {
        v8 = v10 + 1;
        v4->src_ = v10 + 1;
        if ( v10 + 1 != end && *v8 == 110 )
        {
          v8 = v10 + 2;
          v4->src_ = v10 + 2;
          if ( v10 + 2 != end && *v8 == 102 )
          {
            v4->src_ = v10 + 3;
            if ( v9 )
              v22 = (__m128d)0xFFF0000000000000LL;
            else
              v22 = (__m128d)0x7FF0000000000000uLL;
            LOBYTE(end) = 1;
            v17 = 0;
            v47 = 0;
            v23 = 0;
            v48 = 0;
            LODWORD(v21) = 0;
            v144 = 0;
LABEL_261:
            v200 = v144;
            goto LABEL_69;
          }
        }
      }
LABEL_371:
      v3->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
      v3->parseResult_.offset_ = v8 - begin;
      return;
    }
    if ( v11 != 110 )
      goto LABEL_371;
    if ( v10 != end && *v10 == 110 )
    {
      v8 = v10 + 1;
      v4->src_ = v10 + 1;
      if ( v10 + 1 != end && *v8 == 97 )
      {
        v8 = v10 + 2;
        v4->src_ = v10 + 2;
        if ( v10 + 2 != end && *v8 == 110 )
        {
          v4->src_ = v10 + 3;
          v22 = (__m128d)0x7FF8000000000000uLL;
          if ( v10 + 3 == end || v10[3] != 40 )
            goto LABEL_370;
          v8 = v10 + 4;
          v4->src_ = v10 + 4;
          if ( v10 + 4 != end && *v8 == 105 )
          {
            v8 = v10 + 5;
            v4->src_ = v10 + 5;
            if ( v10 + 5 != end && *v8 == 110 )
            {
              v8 = v10 + 6;
              v4->src_ = v10 + 6;
              if ( v10 + 6 != end && *v8 == 100 )
              {
                v8 = v10 + 7;
                v4->src_ = v10 + 7;
                if ( v10 + 7 != end && *v8 == 41 )
                {
                  v4->src_ = v10 + 8;
LABEL_370:
                  v17 = 0;
                  v47 = 0;
                  v23 = 0;
                  v48 = 0;
                  LODWORD(v21) = 0;
                  v200 = 0;
                  LOBYTE(end) = 1;
                  goto LABEL_69;
                }
              }
            }
          }
        }
      }
    }
    v189 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    v189->parseResult_.offset_ = v8 - begin;
    return;
  }
  if ( v10 == end )
    v147 = 0;
  else
    v147 = *v10;
  v148 = v3->stack_.stackTop_;
  v149 = (unsigned __int64)v3->stack_.stackEnd_;
  v150 = (__int64)(v148 + 1);
  if ( (unsigned __int64)(v148 + 1) > v149 )
  {
    sizeh = (size_t)begin;
    v182 = src;
    v183 = v3;
    v184 = v3->stack_.stack_;
    if ( v184 )
    {
      v185 = v149 - (_QWORD)v184 + ((v149 - (unsigned __int64)v184 + 1) >> 1);
    }
    else
    {
      if ( !v3->stack_.allocator_ )
      {
        v186 = (rapidjson110::CrtAllocator *)operator new(1u);
        v3->stack_.allocator_ = v186;
        v3->stack_.ownAllocator_ = v186;
      }
      v185 = v3->stack_.initialCapacity_;
    }
    v187 = v148 - v184;
    if ( v185 < v187 + 1 )
      v185 = v187 + 1;
    if ( v185 )
    {
      v188 = (char *)realloc(v184, v185);
    }
    else
    {
      free(v184);
      v188 = 0;
    }
    v183->stack_.stack_ = v188;
    v150 = (__int64)&v188[v187 + 1];
    v148 = &v188[v187];
    v183->stack_.stackTop_ = v148;
    v183->stack_.stackEnd_ = &v188[v185];
    v3 = v183;
    src = v182;
    v9 = v190;
    begin = (const rapidjson110::MemoryStream::Ch *)sizeh;
  }
  v3->stack_.stackTop_ = (char *)v150;
  *v148 = v147;
  v17 = ++v207.stackStream.length_;
  is = v207.is;
  v151 = v207.is->is_->src_;
  v22 = 0;
  if ( v151 != v207.is->is_->end_ )
    v207.is->is_->src_ = v151 + 1;
  v47 = 0;
  v23 = 0;
  v48 = 0;
  LODWORD(v21) = 0;
LABEL_67:
  v200 = 0;
LABEL_68:
  LODWORD(end) = 0;
LABEL_69:
  v49 = (void *)(src - begin);
  v50 = is->is_;
  v51 = is->is_->src_;
  v52 = v50->end_;
  v210 = v49;
  v203 = v21;
  if ( v51 == v52 || *v51 != 46 )
  {
    sizeb = v47;
    v212 = (int)end;
    decimalPosition = v17;
    v56 = 0;
    goto LABEL_126;
  }
  v53 = v51 + 1;
  v50->src_ = v51 + 1;
  if ( v51 + 1 == v52 )
    goto LABEL_294;
  v54 = *v53;
  if ( *v53 != 35 )
  {
    if ( (unsigned __int8)(v54 - 48) < 0xAu )
    {
      v212 = (int)end;
      decimalPosition = v17;
      v56 = 0;
      if ( v47 )
      {
        ++v51;
      }
      else
      {
        v157 = (unsigned int)v21;
        if ( v200 )
          v157 = v48;
        if ( v54 < 48 )
        {
          v56 = 0;
        }
        else
        {
          v158 = 0;
          while ( 1 )
          {
            v56 = v158;
            if ( v157 >> 53 || v54 > 57 )
              break;
            if ( v53 == v52 )
              v54 = 0;
            v159 = v207.stackStream.stack_;
            v160 = v207.stackStream.stack_->stackTop_;
            v161 = v207.stackStream.stack_->stackEnd_;
            v162 = v160 + 1;
            if ( v160 + 1 > v161 )
            {
              ptr[0] = v207.stackStream.stack_->stackTop_;
              v166 = v207.stackStream.stack_->stack_;
              v167 = v166;
              if ( v166 )
              {
                v168 = (char *)(v161 - v166 + ((unsigned __int64)(v161 - v166 + 1) >> 1));
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v169 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v169;
                  v159->ownAllocator_ = v169;
                }
                v168 = (char *)v159->initialCapacity_;
              }
              ptr[0] = (void *)((char *)ptr[0] - v167);
              if ( v168 < (char *)ptr[0] + 1 )
                v168 = (char *)ptr[0] + 1;
              sizef = (size_t)v168;
              if ( v168 )
              {
                v170 = (char *)realloc(v167, (size_t)v168);
              }
              else
              {
                free(v167);
                v170 = 0;
              }
              v159->stack_ = v170;
              v162 = &v170[(unsigned __int64)ptr[0] + 1];
              v160 = &v170[(unsigned __int64)ptr[0]];
              v159->stackTop_ = &v170[(unsigned __int64)ptr[0]];
              v159->stackEnd_ = &v170[sizef];
              v49 = v210;
              LODWORD(v21) = v203;
            }
            v159->stackTop_ = v162;
            *v160 = v54;
            v17 = ++v207.stackStream.length_;
            v50 = v207.is->is_;
            v53 = v207.is->is_->src_;
            v52 = v207.is->is_->end_;
            if ( v53 == v52 )
            {
              v163 = 0;
            }
            else
            {
              v50->src_ = v53 + 1;
              v163 = *v53++;
            }
            v164 = 10 * v157;
            v165 = (unsigned int)(v163 - 48);
            v12 = v164 + v165 == 0;
            v157 = v164 + v165;
            v23 += !v12;
            if ( v53 == v52 )
            {
              v53 = v52;
LABEL_347:
              --v56;
              break;
            }
            v158 = v56 - 1;
            v54 = *v53;
            if ( *v53 <= 47 )
              goto LABEL_347;
          }
        }
        v181 = _mm_sub_pd(
                 (__m128d)_mm_unpacklo_epi32((__m128i)v157, (__m128i)xmmword_3E4930),
                 *(__m128d *)(&errorFunction.functor.data + 8));
        v22 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v181, 78), v181);
        v51 = v53;
        v48 = v157;
        v47 = 1;
      }
      goto LABEL_83;
    }
LABEL_294:
    v155 = v53 - v50->begin_;
    v156 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissFraction;
    v156->parseResult_.offset_ = v155;
    return;
  }
  v55 = v51 + 2;
  v50->src_ = v51 + 2;
  if ( v51 + 2 == v52
    || *v55 != 73
    || (v55 = v51 + 3, v50->src_ = v51 + 3, v51 + 3 == v52)
    || *v55 != 78
    || (v55 = v51 + 4, v50->src_ = v51 + 4, v51 + 4 == v52)
    || *v55 != 68 )
  {
    v145 = v55 - v50->begin_;
    v146 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissFraction;
    v146->parseResult_.offset_ = v145;
    return;
  }
  v51 += 5;
  v50->src_ = v51;
  if ( v9 )
    v22 = (__m128d)0xFFF0000000000000LL;
  else
    v22 = (__m128d)0x7FF0000000000000uLL;
  LOBYTE(v55) = 1;
  v212 = (int)v55;
  v56 = 0;
LABEL_83:
  sizeb = v47;
  if ( v51 == v52 )
  {
    *(__m128d *)ptr = v22;
    v84 = v48;
    v74 = 0;
    v79 = sizeb;
    goto LABEL_158;
  }
  for ( i = *v51; (unsigned __int8)(*v51 - 48) <= 9u; i = *v51 )
  {
    if ( v51 == v52 )
      i = 0;
    v71 = v207.stackStream.stack_;
    v70 = v207.stackStream.stack_->stackTop_;
    v72 = v207.stackStream.stack_->stackEnd_;
    v69 = (unsigned __int64)(v70 + 1);
    if ( v23 > 16 )
    {
      if ( v69 > (unsigned __int64)v72 )
      {
        v59 = v207.stackStream.stack_->stack_;
        *(__m128d *)ptr = v22;
        if ( v59 )
        {
          v21 = v72 - v59 + ((unsigned __int64)(v72 - v59 + 1) >> 1);
        }
        else
        {
          if ( !v207.stackStream.stack_->allocator_ )
          {
            v214 = 0;
            v65 = v48;
            v66 = (rapidjson110::CrtAllocator *)operator new(1u);
            v207.stackStream.stack_->allocator_ = v66;
            v71->ownAllocator_ = v66;
            v48 = v65;
            v59 = v214;
          }
          v21 = v71->initialCapacity_;
        }
        v209 = v48;
        v67 = v70 - v59;
        if ( v21 < v67 + 1 )
          v21 = v67 + 1;
        if ( v21 )
        {
          v68 = (char *)realloc(v59, v21);
        }
        else
        {
          free(v59);
          v68 = 0;
        }
        v71->stack_ = v68;
        v69 = (unsigned __int64)&v68[v67 + 1];
        v70 = &v68[v67];
        v71->stackTop_ = v70;
        v71->stackEnd_ = &v68[v21];
        v49 = v210;
        LODWORD(v21) = v203;
        v48 = v209;
        v22 = *(__m128d *)ptr;
      }
      v71->stackTop_ = (char *)v69;
      *v70 = i;
      v17 = ++v207.stackStream.length_;
      v50 = v207.is->is_;
      v51 = v207.is->is_->src_;
      v52 = v207.is->is_->end_;
      if ( v51 == v52 )
      {
        v52 = v207.is->is_->src_;
        break;
      }
      v50->src_ = ++v51;
      if ( v51 == v52 )
        goto LABEL_124;
    }
    else
    {
      if ( v69 > (unsigned __int64)v72 )
      {
        v58 = v207.stackStream.stack_->stack_;
        *(__m128d *)ptr = v22;
        if ( v58 )
        {
          v21 = v72 - v58 + ((unsigned __int64)(v72 - v58 + 1) >> 1);
        }
        else
        {
          if ( !v207.stackStream.stack_->allocator_ )
          {
            v214 = 0;
            v61 = v48;
            v62 = (rapidjson110::CrtAllocator *)operator new(1u);
            v207.stackStream.stack_->allocator_ = v62;
            v71->ownAllocator_ = v62;
            v48 = v61;
            v58 = v214;
          }
          v21 = v71->initialCapacity_;
        }
        v209 = v48;
        v63 = v70 - v58;
        if ( v21 < v63 + 1 )
          v21 = v63 + 1;
        if ( v21 )
        {
          v64 = (char *)realloc(v58, v21);
        }
        else
        {
          free(v58);
          v64 = 0;
        }
        v71->stack_ = v64;
        v69 = (unsigned __int64)&v64[v63 + 1];
        v70 = &v64[v63];
        v71->stackTop_ = v70;
        v71->stackEnd_ = &v64[v21];
        v49 = v210;
        LODWORD(v21) = v203;
        v48 = v209;
        *(void **)&v22.m128d_f64[0] = ptr[0];
      }
      v71->stackTop_ = (char *)v69;
      *v70 = i;
      v17 = ++v207.stackStream.length_;
      v50 = v207.is->is_;
      v51 = v207.is->is_->src_;
      v52 = v207.is->is_->end_;
      if ( v51 == v52 )
      {
        v60 = 0;
      }
      else
      {
        v50->src_ = v51 + 1;
        v60 = *v51++;
      }
      v73 = v22.m128d_f64[0] * 10.0;
      v22 = 0;
      v22.m128d_f64[0] = (double)(v60 - 48) + v73;
      --v56;
      if ( v22.m128d_f64[0] > 0.0 )
        ++v23;
      if ( v51 == v52 )
      {
LABEL_124:
        v51 = v52;
        break;
      }
    }
  }
LABEL_126:
  v74 = 0;
  if ( v51 == v52 || *v51 != 101 && *v51 != 69 )
  {
    v84 = v48;
    v79 = sizeb;
    *(__m128d *)ptr = v22;
    goto LABEL_158;
  }
  v75 = v51 + 1;
  v50->src_ = v51 + 1;
  v76 = (unsigned int)v21;
  if ( v200 )
    v76 = v48;
  v77 = _mm_sub_pd(
          (__m128d)_mm_unpacklo_epi32((__m128i)v76, (__m128i)xmmword_3E4930),
          *(__m128d *)(&errorFunction.functor.data + 8));
  v78 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v77, 78), v77);
  v79 = 1;
  if ( sizeb )
  {
    v79 = sizeb;
    v78 = v22;
    if ( v75 == v52 )
      goto LABEL_149;
  }
  else if ( v75 == v52 )
  {
    goto LABEL_149;
  }
  if ( *v75 == 43 )
  {
    v80 = 0;
    goto LABEL_135;
  }
  v80 = 1;
  if ( *v75 == 45 )
  {
LABEL_135:
    v81 = v51 + 2;
    v50->src_ = v81;
    v75 = v81;
    if ( v81 != v52 )
      goto LABEL_136;
LABEL_149:
    v86 = v75 - v50->begin_;
    v87 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissExponent;
    v87->parseResult_.offset_ = v86;
    return;
  }
  v80 = 0;
  if ( v75 == v52 )
    goto LABEL_149;
LABEL_136:
  if ( (unsigned __int8)(*v75 - 48) > 9u )
    goto LABEL_149;
  v82 = v75 + 1;
  v50->src_ = v75 + 1;
  v83 = *v75 - 48;
  if ( v80 )
  {
    v84 = v48;
    if ( v82 != v52 )
    {
      do
      {
        if ( (unsigned __int8)(*v82 - 48) > 9u )
          break;
        v85 = v82 + 1;
        v50->src_ = v82 + 1;
        v83 = *v82 + 10 * v83 - 48;
        if ( v83 >= 214748364 )
        {
          if ( v85 == v52 )
            break;
          while ( (unsigned __int8)(*v85 - 48) <= 9u )
          {
            v50->src_ = ++v85;
            if ( v52 == v85 )
              goto LABEL_156;
          }
        }
        v82 = v85;
      }
      while ( v85 != v52 );
    }
  }
  else
  {
    for ( j = &v52[~(unsigned __int64)v75]; j && (unsigned __int8)(*v82 - 48) <= 9u; --j )
    {
      v50->src_ = v82 + 1;
      v83 = *v82++ + 10 * v83 - 48;
      if ( v83 > 308 - v56 )
      {
        v89 = v211;
        v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
        v89->parseResult_.offset_ = (size_t)v49;
        return;
      }
    }
    v84 = v48;
  }
LABEL_156:
  *(__m128d *)ptr = v78;
  v74 = -v83;
  if ( !v80 )
    v74 = v83;
LABEL_158:
  v90 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,true,false>::Pop(&v207);
  v91 = *(_OWORD *)ptr;
  if ( v79 )
  {
    *(double *)&v91 = rapidjson110::internal::StrtodFullPrecision(
                        *(double *)ptr,
                        v74 + v56,
                        v90,
                        v17,
                        decimalPosition,
                        v74);
    v93 = v211;
    v94 = v210;
    if ( *(double *)&v91 > 1.797693134862316e308 )
    {
      v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
      goto LABEL_167;
    }
    if ( v190 )
    {
      *(double *)&v91 = -*(double *)&v91;
      *((double *)&v91 + 1) = -*((double *)&v91 + 1);
    }
    v95 = v213;
    v96 = v213->stack_.stackTop_;
    v97 = v213->stack_.stackEnd_;
    v98 = (__int64)(v96 + 16);
    if ( v96 + 16 <= v97 )
      goto LABEL_175;
    *(_OWORD *)ptr = v91;
    v99 = v213;
    v100 = v213->stack_.stack_;
    if ( !v100 )
    {
      if ( !v213->stack_.allocator_ )
      {
LABEL_338:
        v178 = (rapidjson110::CrtAllocator *)operator new(1u);
        v99->stack_.allocator_ = v178;
        v99->stack_.ownAllocator_ = v178;
      }
LABEL_339:
      v177 = v99->stack_.initialCapacity_;
      goto LABEL_340;
    }
LABEL_335:
    v177 = v97 - v100 + ((unsigned __int64)(v97 - v100 + 1) >> 1);
LABEL_340:
    v179 = v96 - v100;
    if ( v177 < v179 + 16 )
      v177 = v179 + 16;
    if ( v177 )
    {
      v180 = (char *)realloc(v100, v177);
    }
    else
    {
      free(v100);
      v180 = 0;
    }
    v95 = v99;
    v99->stack_.stack_ = v180;
    v98 = (__int64)&v180[v179 + 16];
    v96 = &v180[v179];
    v99->stack_.stackTop_ = v96;
    v99->stack_.stackEnd_ = &v180[v177];
    *(void **)&v91 = ptr[0];
    goto LABEL_175;
  }
  if ( (_BYTE)v212 )
  {
    v95 = v213;
    v96 = v213->stack_.stackTop_;
    v97 = v213->stack_.stackEnd_;
    v98 = (__int64)(v96 + 16);
    if ( v96 + 16 <= v97 )
    {
LABEL_175:
      v95->stack_.stackTop_ = (char *)v98;
      *((_QWORD *)v96 + 1) = 0x216000000000000LL;
      *(_QWORD *)v96 = v91;
      return;
    }
    v99 = v213;
    v100 = v213->stack_.stack_;
    if ( !v100 )
    {
      if ( !v213->stack_.allocator_ )
        goto LABEL_338;
      goto LABEL_339;
    }
    goto LABEL_335;
  }
  if ( v200 )
  {
    if ( v190 )
      v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int64(
              v213,
              -(__int64)v84);
    else
      v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint64(
              v213,
              v84);
  }
  else if ( v190 )
  {
    v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int(
            v213,
            -v203);
  }
  else
  {
    v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint(
            v213,
            v203);
  }
  if ( !v92 )
  {
    v93 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
    v94 = v210;
LABEL_167:
    v93->parseResult_.offset_ = (size_t)v94;
  }
}


// Address: 0x27991c0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE5ParseILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEENS_11ParseResultERT0_RT1_
rapidjson110::ParseResult __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::Parse<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rax
  const rapidjson110::MemoryStream::Ch *v5; // rcx
  size_t v7; // rax
  size_t v8; // rcx
  rapidjson110::ParseResult result; // 0:eax.4,8:rdx.8

  this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
  this->parseResult_.offset_ = 0;
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    this,
    is);
  result.code_ = this->parseResult_.code_;
  if ( result.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    src = is->is_->src_;
    if ( src == is->is_->end_ || !*src )
    {
      v7 = src - is->is_->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentEmpty;
      this->parseResult_.offset_ = v7;
      result.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentEmpty;
    }
    else
    {
      rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        this,
        is,
        handler);
      result.code_ = this->parseResult_.code_;
      if ( result.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
      {
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
          this,
          is);
        result.code_ = this->parseResult_.code_;
        if ( result.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
        {
          v5 = is->is_->src_;
          result.code_ = rapidjson110::ParseErrorCode::kParseErrorNone;
          if ( v5 != is->is_->end_ )
          {
            if ( *v5 )
            {
              v8 = v5 - is->is_->begin_;
              this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentRootNotSingular;
              this->parseResult_.offset_ = v8;
              result.code_ = rapidjson110::ParseErrorCode::kParseErrorDocumentRootNotSingular;
            }
          }
        }
      }
    }
  }
  result.offset_ = this->parseResult_.offset_;
  this->stack_.stackTop_ = this->stack_.stack_;
  return result;
}


// Address: 0x2799470 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE14ParseNullOrNaNILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNullOrNaN<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v3; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  size_t v7; // rdx
  rapidjson110::MemoryStream::Ch v8; // bl
  char *stackTop; // r12
  char *stackEnd; // rax
  char *v11; // rcx
  char *v12; // r12
  char *v13; // rax
  char *v14; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  char *v17; // r15
  unsigned __int64 v18; // r14
  rapidjson110::CrtAllocator *v19; // rax
  signed __int64 v20; // r12
  char *v21; // rax
  rapidjson110::CrtAllocator *v22; // rax
  signed __int64 v23; // r12
  char *v24; // rax

  v3 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( end == src )
    return;
  if ( *src != 110 )
    return;
  v7 = src - v3->begin_;
  v3->src_ = src + 1;
  if ( src + 1 == end )
    return;
  v8 = src[1];
  if ( v8 != 97 )
  {
    if ( v8 != 117 )
      return;
    v3->src_ = src + 2;
    if ( src + 2 != end && src[2] == 108 )
    {
      v3->src_ = src + 3;
      if ( src + 3 != end && src[3] == 108 )
      {
        v3->src_ = src + 4;
        stackTop = handler->stack_.stackTop_;
        stackEnd = handler->stack_.stackEnd_;
        v11 = stackTop + 16;
        if ( stackTop + 16 > stackEnd )
        {
          stack = handler->stack_.stack_;
          if ( stack )
          {
            initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
          }
          else
          {
            if ( !handler->stack_.allocator_ )
            {
              v19 = (rapidjson110::CrtAllocator *)operator new(1u);
              handler->stack_.allocator_ = v19;
              handler->stack_.ownAllocator_ = v19;
            }
            initialCapacity = handler->stack_.initialCapacity_;
          }
          v20 = stackTop - stack;
          if ( initialCapacity < v20 + 16 )
            initialCapacity = v20 + 16;
          if ( initialCapacity )
          {
            v21 = (char *)realloc(stack, initialCapacity);
          }
          else
          {
            free(stack);
            v21 = 0;
          }
          handler->stack_.stack_ = v21;
          v11 = &v21[v20 + 16];
          stackTop = &v21[v20];
          handler->stack_.stackTop_ = stackTop;
          handler->stack_.stackEnd_ = &v21[initialCapacity];
        }
        handler->stack_.stackTop_ = v11;
        *(_OWORD *)stackTop = 0;
        return;
      }
    }
LABEL_28:
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorUnspecificSyntaxError;
    this->parseResult_.offset_ = v7;
    return;
  }
  v3->src_ = src + 2;
  if ( src + 2 == end || src[2] != 110 )
    return;
  v3->src_ = src + 3;
  if ( src + 3 != end && src[3] == 40 )
  {
    v3->src_ = src + 4;
    if ( src + 4 == end )
      goto LABEL_28;
    if ( src[4] != 105 )
      goto LABEL_28;
    v3->src_ = src + 5;
    if ( src + 5 == end )
      goto LABEL_28;
    if ( src[5] != 110 )
      goto LABEL_28;
    v3->src_ = src + 6;
    if ( src + 6 == end )
      goto LABEL_28;
    if ( src[6] != 100 )
      goto LABEL_28;
    v3->src_ = src + 7;
    if ( src + 7 == end || src[7] != 41 )
      goto LABEL_28;
    v3->src_ = src + 8;
  }
  v12 = handler->stack_.stackTop_;
  v13 = handler->stack_.stackEnd_;
  v14 = v12 + 16;
  if ( v12 + 16 > v13 )
  {
    v17 = handler->stack_.stack_;
    if ( v17 )
    {
      v18 = v13 - v17 + ((unsigned __int64)(v13 - v17 + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v22 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v22;
        handler->stack_.ownAllocator_ = v22;
      }
      v18 = handler->stack_.initialCapacity_;
    }
    v23 = v12 - v17;
    if ( v18 < v23 + 16 )
      v18 = v23 + 16;
    if ( v18 )
    {
      v24 = (char *)realloc(v17, v18);
    }
    else
    {
      free(v17);
      v24 = 0;
    }
    handler->stack_.stack_ = v24;
    v14 = &v24[v23 + 16];
    v12 = &v24[v23];
    handler->stack_.stackTop_ = v12;
    handler->stack_.stackEnd_ = &v24[v18];
  }
  handler->stack_.stackTop_ = v14;
  *((_QWORD *)v12 + 1) = 0x216000000000000LL;
  *(_QWORD *)v12 = 0x7FF8000000000000LL;
}


// Address: 0x27996e0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE9ParseTrueILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseTrue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rdx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rdx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 114 )
  {
    v7 = src;
LABEL_13:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_13;
  if ( *v7 != 117 )
    goto LABEL_13;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end || *v7 != 101 )
    goto LABEL_13;
  v4->src_ = src + 3;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 10;
}


// Address: 0x2799800 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseFalseILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseFalse<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // rdx
  const rapidjson110::MemoryStream::Ch *end; // rsi
  const rapidjson110::MemoryStream::Ch *v7; // rcx
  char *stackTop; // rbx
  char *stackEnd; // rax
  char *v10; // rcx
  size_t v11; // rcx
  char *stack; // r15
  unsigned __int64 initialCapacity; // r14
  rapidjson110::CrtAllocator *v14; // rax
  signed __int64 v15; // rbx
  char *v16; // rax

  v4 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v4->src_ = ++src;
  if ( src == end || *src != 97 )
  {
    v7 = src;
LABEL_15:
    v11 = v7 - v4->begin_;
    this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    this->parseResult_.offset_ = v11;
    return;
  }
  v7 = src + 1;
  v4->src_ = src + 1;
  if ( src + 1 == end )
    goto LABEL_15;
  if ( *v7 != 108 )
    goto LABEL_15;
  v7 = src + 2;
  v4->src_ = src + 2;
  if ( src + 2 == end )
    goto LABEL_15;
  if ( *v7 != 115 )
    goto LABEL_15;
  v7 = src + 3;
  v4->src_ = src + 3;
  if ( src + 3 == end || *v7 != 101 )
    goto LABEL_15;
  v4->src_ = src + 4;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v10 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v14 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v14;
        handler->stack_.ownAllocator_ = v14;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v15 = stackTop - stack;
    if ( initialCapacity < v15 + 16 )
      initialCapacity = v15 + 16;
    if ( initialCapacity )
    {
      v16 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v16 = 0;
    }
    handler->stack_.stack_ = v16;
    v10 = &v16[v15 + 16];
    stackTop = &v16[v15];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v16[initialCapacity];
  }
  handler->stack_.stackTop_ = v10;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 9;
}


// Address: 0x2799930 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseStringILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_b
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler,
        bool isKey)
{
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v6; // r8
  rapidjson110::MemoryStream *v7; // rax
  const rapidjson110::MemoryStream::Ch *src; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v11; // r11
  rapidjson110::MemoryStream::Ch v12; // bl
  rapidjson110::MemoryStream::Ch v13; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v14; // r15
  char *v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  size_t v18; // rbx
  const rapidjson110::MemoryStream::Ch *v19; // rsi
  unsigned __int8 v20; // di
  char v21; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v22; // rbp
  char *stackTop; // r14
  unsigned __int64 stackEnd; // rax
  __int64 v25; // rcx
  char *v26; // rbx
  size_t v27; // rbp
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v28; // rbp
  rapidjson110::CrtAllocator *v29; // rax
  signed __int64 v30; // r14
  char *v31; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> **v32; // r14
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v33; // r12
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v34; // r15
  unsigned int v35; // eax
  unsigned int v36; // ebp
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *v37; // rdi
  _BYTE *stack; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v39; // r12
  size_t initialCapacity; // rbx
  rapidjson110::CrtAllocator *v41; // rax
  __int64 v42; // r14
  char *v43; // rax
  rapidjson110::MemoryStream *v44; // rax
  const rapidjson110::MemoryStream::Ch *v45; // rcx
  const rapidjson110::MemoryStream::Ch *v46; // rdx
  unsigned int v47; // eax
  size_t v48; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v49; // rbp
  char *v50; // r12
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v53; // rbx
  rapidjson110::SizeType v54; // edx
  const rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Ch *v55; // rsi
  signed __int64 v56; // rcx
  _BYTE *v57; // rdi
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v58; // r15
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v59; // r14
  size_t v60; // rbx
  rapidjson110::CrtAllocator *v61; // rax
  __int64 v62; // r12
  char *v63; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v64; // [rsp+0h] [rbp-58h] BYREF
  int v65; // [rsp+8h] [rbp-50h]
  void *ptr; // [rsp+10h] [rbp-48h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v67; // [rsp+18h] [rbp-40h]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v68; // [rsp+20h] [rbp-38h]

  v6 = this;
  v7 = is->is_;
  src = is->is_->src_;
  end = is->is_->end_;
  if ( src != end )
    v7->src_ = src + 1;
  v64 = this;
  v65 = 0;
  v10 = v7->src_;
  if ( v7->src_ == end )
  {
LABEL_56:
    v48 = v7->src_ - v7->begin_;
LABEL_63:
    v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringMissQuotationMark;
    goto LABEL_64;
  }
  v11 = &v64;
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 != 92 )
      break;
    v18 = v7->src_ - v7->begin_;
    v19 = v10 + 1;
    v7->src_ = v10 + 1;
    if ( v10 + 1 == end )
      v20 = 0;
    else
      v20 = *v19;
    v21 = byte_5F6B00[v20];
    if ( v21 )
    {
      if ( v19 != end )
        v7->src_ = v10 + 2;
      v22 = v64;
      stackTop = v64->stack_.stackTop_;
      stackEnd = (unsigned __int64)v64->stack_.stackEnd_;
      v25 = (__int64)(stackTop + 1);
      if ( (unsigned __int64)(stackTop + 1) > stackEnd )
      {
        stack = v64->stack_.stack_;
        v68 = handler;
        if ( stack )
        {
          v39 = v6;
          initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
        }
        else
        {
          ptr = 0;
          v39 = v6;
          if ( !v64->stack_.allocator_ )
          {
            v41 = (rapidjson110::CrtAllocator *)operator new(1u);
            v22->stack_.allocator_ = v41;
            v22->stack_.ownAllocator_ = v41;
          }
          initialCapacity = v22->stack_.initialCapacity_;
          stack = ptr;
        }
        v42 = stackTop - stack;
        if ( initialCapacity < v42 + 1 )
          initialCapacity = v42 + 1;
        if ( initialCapacity )
        {
          v43 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v43 = 0;
        }
        v22->stack_.stack_ = v43;
        v25 = (__int64)&v43[v42 + 1];
        stackTop = &v43[v42];
        v22->stack_.stackTop_ = stackTop;
        v22->stack_.stackEnd_ = &v43[initialCapacity];
        v6 = v39;
        handler = v68;
        v11 = &v64;
      }
      v22->stack_.stackTop_ = (char *)v25;
      *stackTop = v21;
      goto LABEL_10;
    }
    if ( v20 != 117 )
    {
      v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
      v6->parseResult_.offset_ = v18;
      return;
    }
    v32 = v11;
    v33 = handler;
    if ( v19 != end )
      v7->src_ = v10 + 2;
    v34 = v6;
    v35 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            v6,
            is,
            v18);
    if ( v34->parseResult_.code_ )
      return;
    v36 = v35;
    v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    if ( (v35 & 0xFFFFFC00) == 0xD800 )
    {
      v44 = is->is_;
      v45 = is->is_->src_;
      v46 = is->is_->end_;
      if ( v45 == v46 )
        goto LABEL_78;
      if ( *v45 != 92 )
        goto LABEL_78;
      v44->src_ = v45 + 1;
      if ( v45 + 1 == v46 || v45[1] != 117 )
        goto LABEL_78;
      v44->src_ = v45 + 2;
      v67 = v34;
      v47 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseHex4<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
              v34,
              is,
              v18);
      if ( v67->parseResult_.code_ )
        return;
      if ( (v47 & 0xFFFFFC00) != 0xDC00 )
      {
LABEL_78:
        v34->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringUnicodeSurrogateInvalid;
        v34->parseResult_.offset_ = v18;
        return;
      }
      v36 = (((v36 << 10) - 56623104) | (v47 - 56320)) + 0x10000;
      v37 = (rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *)v32;
    }
    rapidjson110::UTF8<char>::Encode<rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char>>(
      v37,
      v36);
    v11 = v32;
    v6 = v34;
    handler = v33;
LABEL_11:
    v7 = is->is_;
    v10 = is->is_->src_;
    end = is->is_->end_;
    if ( v10 == end )
      goto LABEL_56;
  }
  if ( v12 == 34 )
  {
    v7->src_ = v10 + 1;
    v49 = v64;
    v50 = v64->stack_.stackTop_;
    v51 = (unsigned __int64)v64->stack_.stackEnd_;
    v52 = (__int64)(v50 + 1);
    if ( (unsigned __int64)(v50 + 1) > v51 )
    {
      v57 = v64->stack_.stack_;
      if ( v57 )
      {
        v58 = handler;
        v59 = v6;
        v60 = v51 - (_QWORD)v57 + ((v51 - (unsigned __int64)v57 + 1) >> 1);
      }
      else
      {
        ptr = 0;
        v58 = handler;
        v59 = v6;
        if ( !v64->stack_.allocator_ )
        {
          v61 = (rapidjson110::CrtAllocator *)operator new(1u);
          v49->stack_.allocator_ = v61;
          v49->stack_.ownAllocator_ = v61;
        }
        v60 = v49->stack_.initialCapacity_;
        v57 = ptr;
      }
      v62 = v50 - v57;
      if ( v60 < v62 + 1 )
        v60 = v62 + 1;
      if ( v60 )
      {
        v63 = (char *)realloc(v57, v60);
      }
      else
      {
        free(v57);
        v63 = 0;
      }
      v49->stack_.stack_ = v63;
      v52 = (__int64)&v63[v62 + 1];
      v50 = &v63[v62];
      v49->stack_.stackTop_ = v50;
      v49->stack_.stackEnd_ = &v63[v60];
      v6 = v59;
      handler = v58;
    }
    v49->stack_.stackTop_ = (char *)v52;
    *v50 = 0;
    ++v65;
    if ( v6->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
    {
      v53 = v6;
      v54 = v65 - 1;
      v55 = &v64->stack_.stackTop_[-v65];
      v64->stack_.stackTop_ = (char *)v55;
      if ( !rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::String(
              handler,
              v55,
              v54,
              1) )
      {
        v56 = is->is_->src_ - is->is_->begin_;
        v53->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
        v53->parseResult_.offset_ = v56;
      }
    }
    return;
  }
  if ( (unsigned __int8)v12 > 0x1Fu )
  {
    v7->src_ = v10 + 1;
    v13 = *v10;
    v14 = v64;
    v15 = v64->stack_.stackTop_;
    v16 = (unsigned __int64)v64->stack_.stackEnd_;
    v17 = (__int64)(v15 + 1);
    if ( (unsigned __int64)(v15 + 1) > v16 )
    {
      v26 = v64->stack_.stack_;
      v67 = v6;
      if ( v26 )
      {
        v27 = v16 - (_QWORD)v26 + ((v16 - (unsigned __int64)v26 + 1) >> 1);
      }
      else
      {
        if ( !v64->stack_.allocator_ )
        {
          v28 = handler;
          v29 = (rapidjson110::CrtAllocator *)operator new(1u);
          handler = v28;
          v14->stack_.allocator_ = v29;
          v14->stack_.ownAllocator_ = v29;
        }
        v27 = v14->stack_.initialCapacity_;
      }
      v68 = handler;
      v30 = v15 - v26;
      if ( v27 < v30 + 1 )
        v27 = v30 + 1;
      if ( v27 )
      {
        v31 = (char *)realloc(v26, v27);
      }
      else
      {
        free(v26);
        v31 = 0;
      }
      v14->stack_.stack_ = v31;
      v17 = (__int64)&v31[v30 + 1];
      v15 = &v31[v30];
      v14->stack_.stackTop_ = v15;
      v14->stack_.stackEnd_ = &v31[v27];
      v6 = v67;
      handler = v68;
      v11 = &v64;
    }
    v14->stack_.stackTop_ = (char *)v17;
    *v15 = v13;
LABEL_10:
    ++v65;
    goto LABEL_11;
  }
  v48 = v7->src_ - v7->begin_;
  if ( !v12 )
    goto LABEL_63;
  v6->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorStringEscapeInvalid;
LABEL_64:
  v6->parseResult_.offset_ = v48;
}


// Address: 0x2799df0 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseObjectILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseObject<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v7; // rcx
  rapidjson110::MemoryStream *v8; // rax
  const rapidjson110::MemoryStream::Ch *v9; // rcx
  const rapidjson110::MemoryStream::Ch *end; // rdx
  char *v11; // rax
  unsigned int v12; // ebp
  rapidjson110::MemoryStream *v13; // rcx
  const rapidjson110::MemoryStream::Ch *v14; // rax
  rapidjson110::MemoryStream *v15; // rcx
  const rapidjson110::MemoryStream::Ch *v16; // rax
  int v17; // edx
  const rapidjson110::MemoryStream::Ch *v18; // rdx
  char *v19; // r15
  unsigned __int64 v20; // rax
  char *v21; // r14
  unsigned __int64 v22; // rax
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  size_t v25; // rax
  const rapidjson110::MemoryStream::Ch *v26; // rcx
  rapidjson110::CrtAllocator *v27; // rax
  signed __int64 v28; // rbp
  char *v29; // rax
  size_t v30; // rax
  size_t v31; // rcx

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v7 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v27 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v27;
        handler->stack_.ownAllocator_ = v27;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v28 = stackTop - stack;
    if ( initialCapacity < v28 + 16 )
      initialCapacity = v28 + 16;
    if ( initialCapacity )
    {
      v29 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v29 = 0;
    }
    handler->stack_.stack_ = v29;
    v7 = &v29[v28 + 16];
    stackTop = &v29[v28];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v29[initialCapacity];
  }
  handler->stack_.stackTop_ = v7;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 3;
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    this,
    is);
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    v8 = is->is_;
    v9 = is->is_->src_;
    end = is->is_->end_;
    if ( v9 == end || *v9 != 125 )
    {
      if ( v9 != end )
      {
        v12 = 1;
        while ( *v9 == 34 )
        {
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseString<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
            this,
            is,
            handler,
            1);
          if ( this->parseResult_.code_ )
            return;
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            this,
            is);
          if ( this->parseResult_.code_ )
            return;
          v13 = is->is_;
          v14 = is->is_->src_;
          if ( v14 == is->is_->end_ || *v14 != 58 )
          {
            v30 = v14 - v13->begin_;
            this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissColon;
            this->parseResult_.offset_ = v30;
            return;
          }
          v13->src_ = v14 + 1;
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            this,
            is);
          if ( this->parseResult_.code_ )
            return;
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
            this,
            is,
            handler);
          if ( this->parseResult_.code_ )
            return;
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            this,
            is);
          if ( this->parseResult_.code_ )
            return;
          v15 = is->is_;
          v16 = is->is_->src_;
          if ( v16 == is->is_->end_ )
            goto LABEL_34;
          v17 = *v16;
          if ( v17 != 44 )
          {
            if ( v17 != 125 )
            {
LABEL_34:
              v25 = v16 - v15->begin_;
              this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissCommaOrCurlyBracket;
              this->parseResult_.offset_ = v25;
              return;
            }
            v15->src_ = v16 + 1;
            v21 = &handler->stack_.stackTop_[-32 * v12];
            handler->stack_.stackTop_ = v21;
            *((_WORD *)v21 - 1) = 3;
            if ( v12 )
            {
              v22 = (unsigned __int64)RBX::Memory::allocate(32LL * v12);
              *((_QWORD *)v21 - 1) = v22 | *((_QWORD *)v21 - 1) & 0xFFFF000000000000LL;
              memcpy((void *)v22, v21, 32LL * v12);
            }
            else
            {
              *((_QWORD *)v21 - 1) &= 0xFFFF000000000000LL;
            }
            *((_DWORD *)v21 - 3) = v12;
            *((_DWORD *)v21 - 4) = v12;
            return;
          }
          v15->src_ = v16 + 1;
          rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
            this,
            is);
          if ( this->parseResult_.code_ )
            return;
          v8 = is->is_;
          v9 = is->is_->src_;
          v18 = is->is_->end_;
          if ( v9 != v18 && *v9 == 125 )
          {
            v19 = &handler->stack_.stackTop_[-32 * v12];
            handler->stack_.stackTop_ = v19;
            *((_WORD *)v19 - 1) = 3;
            if ( v12 )
            {
              v20 = (unsigned __int64)RBX::Memory::allocate(32LL * v12);
              *((_QWORD *)v19 - 1) = v20 | *((_QWORD *)v19 - 1) & 0xFFFF000000000000LL;
              memcpy((void *)v20, v19, 32LL * v12);
            }
            else
            {
              *((_QWORD *)v19 - 1) &= 0xFFFF000000000000LL;
            }
            *((_DWORD *)v19 - 3) = v12;
            *((_DWORD *)v19 - 4) = v12;
            v26 = is->is_->src_;
            if ( v26 != is->is_->end_ )
              is->is_->src_ = v26 + 1;
            return;
          }
          ++v12;
          if ( v9 == v18 )
            break;
        }
      }
      v31 = v8->src_ - v8->begin_;
      this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorObjectMissName;
      this->parseResult_.offset_ = v31;
    }
    else
    {
      v8->src_ = v9 + 1;
      v11 = handler->stack_.stackTop_;
      *((_WORD *)v11 - 1) = 3;
      *((_QWORD *)v11 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v11 - 2) = 0;
    }
  }
}


// Address: 0x279a160 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE10ParseArrayILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseArray<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  const rapidjson110::MemoryStream::Ch *src; // rcx
  char *stackTop; // rbp
  char *stackEnd; // rax
  char *v7; // rcx
  const rapidjson110::MemoryStream::Ch *v8; // rcx
  char *v9; // rax
  unsigned int v10; // r13d
  char *stack; // r13
  unsigned __int64 initialCapacity; // r12
  rapidjson110::CrtAllocator *v13; // rax
  signed __int64 v14; // rbp
  char *v15; // rax
  rapidjson110::MemoryStream::Ch v16; // al
  rapidjson110::MemoryStream *v17; // rcx
  const rapidjson110::MemoryStream::Ch *v18; // rax
  const rapidjson110::MemoryStream::Ch *end; // rdx
  const rapidjson110::MemoryStream::Ch *v20; // rax
  unsigned int v21; // ebp
  char *v22; // r15
  unsigned __int64 v23; // rax
  const rapidjson110::MemoryStream::Ch *v24; // rcx
  char *v25; // r14
  unsigned __int64 v26; // rax
  size_t v27; // rax

  src = is->is_->src_;
  if ( src != is->is_->end_ )
    is->is_->src_ = src + 1;
  stackTop = handler->stack_.stackTop_;
  stackEnd = handler->stack_.stackEnd_;
  v7 = stackTop + 16;
  if ( stackTop + 16 > stackEnd )
  {
    stack = handler->stack_.stack_;
    if ( stack )
    {
      initialCapacity = stackEnd - stack + ((unsigned __int64)(stackEnd - stack + 1) >> 1);
    }
    else
    {
      if ( !handler->stack_.allocator_ )
      {
        v13 = (rapidjson110::CrtAllocator *)operator new(1u);
        handler->stack_.allocator_ = v13;
        handler->stack_.ownAllocator_ = v13;
      }
      initialCapacity = handler->stack_.initialCapacity_;
    }
    v14 = stackTop - stack;
    if ( initialCapacity < v14 + 16 )
      initialCapacity = v14 + 16;
    if ( initialCapacity )
    {
      v15 = (char *)realloc(stack, initialCapacity);
    }
    else
    {
      free(stack);
      v15 = 0;
    }
    handler->stack_.stack_ = v15;
    v7 = &v15[v14 + 16];
    stackTop = &v15[v14];
    handler->stack_.stackTop_ = stackTop;
    handler->stack_.stackEnd_ = &v15[initialCapacity];
  }
  handler->stack_.stackTop_ = v7;
  *(_OWORD *)stackTop = 0;
  *((_WORD *)stackTop + 7) = 4;
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
    this,
    is);
  if ( this->parseResult_.code_ == rapidjson110::ParseErrorCode::kParseErrorNone )
  {
    v8 = is->is_->src_;
    if ( v8 == is->is_->end_ || *v8 != 93 )
    {
      v10 = 1;
      while ( 1 )
      {
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseValue<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
          this,
          is,
          handler);
        if ( this->parseResult_.code_ )
          break;
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
          this,
          is);
        if ( this->parseResult_.code_ )
          break;
        v17 = is->is_;
        v18 = is->is_->src_;
        end = is->is_->end_;
        if ( v18 == end )
          goto LABEL_39;
        if ( *v18 != 44 )
        {
          if ( v18 == end || *v18 != 93 )
          {
LABEL_39:
            v27 = v18 - v17->begin_;
            this->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorArrayMissCommaOrSquareBracket;
            this->parseResult_.offset_ = v27;
            return;
          }
          v17->src_ = v18 + 1;
          v25 = &handler->stack_.stackTop_[-16 * v10];
          handler->stack_.stackTop_ = v25;
          *((_WORD *)v25 - 1) = 4;
          if ( v10 )
          {
            v26 = (unsigned __int64)RBX::Memory::allocate(16LL * v10);
            *((_QWORD *)v25 - 1) = v26 | *((_QWORD *)v25 - 1) & 0xFFFF000000000000LL;
            memcpy((void *)v26, v25, 16LL * v10);
          }
          else
          {
            *((_QWORD *)v25 - 1) &= 0xFFFF000000000000LL;
          }
          *((_DWORD *)v25 - 3) = v10;
          *((_DWORD *)v25 - 4) = v10;
          return;
        }
        v17->src_ = v18 + 1;
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::SkipWhitespaceAndComments<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>>(
          this,
          is);
        if ( this->parseResult_.code_ )
          return;
        v20 = is->is_->src_;
        if ( v20 == is->is_->end_ )
          v16 = 0;
        else
          v16 = *v20;
        ++v10;
        if ( v16 == 93 )
        {
          v21 = v10 - 1;
          v22 = &handler->stack_.stackTop_[-16 * v10 + 16];
          handler->stack_.stackTop_ = v22;
          *((_WORD *)v22 - 1) = 4;
          if ( v10 == 1 )
          {
            *((_QWORD *)v22 - 1) &= 0xFFFF000000000000LL;
          }
          else
          {
            v23 = (unsigned __int64)RBX::Memory::allocate(16LL * (v10 - 1));
            *((_QWORD *)v22 - 1) = v23 | *((_QWORD *)v22 - 1) & 0xFFFF000000000000LL;
            memcpy((void *)v23, v22, 16LL * (v10 - 1));
          }
          *((_DWORD *)v22 - 3) = v21;
          *((_DWORD *)v22 - 4) = v21;
          v24 = is->is_->src_;
          if ( v24 != is->is_->end_ )
            is->is_->src_ = v24 + 1;
          return;
        }
      }
    }
    else
    {
      is->is_->src_ = v8 + 1;
      v9 = handler->stack_.stackTop_;
      *((_WORD *)v9 - 1) = 4;
      *((_QWORD *)v9 - 1) &= 0xFFFF000000000000LL;
      *((_QWORD *)v9 - 2) = 0;
    }
  }
}


// Address: 0x279a410 | Name: _ZN12rapidjson11013GenericReaderINS_4UTF8IcEES2_NS_12CrtAllocatorEE11ParseNumberILj688ENS_18EncodedInputStreamIS2_NS_12MemoryStreamEEENS_15GenericDocumentIS2_N3RBX4json16TrackedAllocatorES3_EEEEvRT0_RT1_
void __fastcall rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::ParseNumber<688u,rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *this,
        rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream> *is,
        rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *handler)
{
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v3; // r15
  rapidjson110::MemoryStream *v4; // rax
  const rapidjson110::MemoryStream::Ch *src; // r10
  const rapidjson110::MemoryStream::Ch *begin; // r9
  const rapidjson110::MemoryStream::Ch *end; // rbp
  const rapidjson110::MemoryStream::Ch *v8; // rdi
  char v9; // r8
  const rapidjson110::MemoryStream::Ch *v10; // rcx
  char v11; // bl
  bool v12; // zf
  char v13; // bl
  char *stackTop; // rbp
  unsigned __int64 stackEnd; // rax
  __int64 v16; // rcx
  rapidjson110::SizeType v17; // r14d
  const rapidjson110::MemoryStream::Ch *v18; // rdi
  const rapidjson110::MemoryStream::Ch *v19; // rcx
  char v20; // al
  size_t v21; // rbx
  __m128d v22; // xmm1
  int v23; // r15d
  char v24; // r13
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v25; // rbp
  char *v26; // r12
  char *v27; // rax
  __int64 v28; // rcx
  char v29; // al
  char *v30; // rdi
  size_t v31; // r14
  int v32; // r14d
  rapidjson110::CrtAllocator *v33; // rax
  signed __int64 v34; // r12
  char *v35; // rax
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v36; // rbp
  char *v37; // r12
  char *v38; // rax
  __int64 v39; // rcx
  char v40; // al
  char *v41; // rdi
  size_t v42; // r14
  int v43; // r14d
  rapidjson110::CrtAllocator *v44; // rax
  signed __int64 v45; // r12
  char *v46; // rax
  char v47; // r13
  unsigned __int64 v48; // r11
  void *v49; // r10
  rapidjson110::MemoryStream *v50; // rax
  const rapidjson110::MemoryStream::Ch *v51; // rsi
  const rapidjson110::MemoryStream::Ch *v52; // rcx
  const rapidjson110::MemoryStream::Ch *v53; // rdi
  char v54; // r12
  _BYTE *v55; // rdx
  int v56; // ebp
  rapidjson110::MemoryStream::Ch i; // r13
  _BYTE *v58; // rdi
  _BYTE *v59; // rdi
  char v60; // dl
  unsigned __int64 v61; // rbx
  rapidjson110::CrtAllocator *v62; // rax
  signed __int64 v63; // r12
  char *v64; // rax
  unsigned __int64 v65; // rbx
  rapidjson110::CrtAllocator *v66; // rax
  signed __int64 v67; // r12
  char *v68; // rax
  unsigned __int64 v69; // rcx
  char *v70; // r12
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v71; // r14
  char *v72; // rax
  double v73; // xmm0_8
  int v74; // r13d
  const rapidjson110::MemoryStream::Ch *v75; // r9
  unsigned __int64 v76; // rdx
  __m128d v77; // xmm0
  __m128d v78; // xmm2
  char v79; // r15
  char v80; // r8
  const rapidjson110::MemoryStream::Ch *v81; // rsi
  const rapidjson110::MemoryStream::Ch *v82; // rdx
  int v83; // esi
  uint64_t v84; // r12
  const rapidjson110::MemoryStream::Ch *v85; // rdi
  size_t v86; // r9
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v87; // rax
  const rapidjson110::MemoryStream::Ch *j; // rcx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v89; // rax
  const char *v90; // rax
  __int128 v91; // xmm0
  bool v92; // al
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v93; // rax
  void *v94; // rcx
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v95; // rdx
  char *v96; // rbx
  char *v97; // rax
  __int64 v98; // rcx
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v99; // r15
  char *v100; // r14
  bool v101; // al
  _BYTE *v102; // rdi
  size_t v103; // r15
  char v104; // al
  size_t v105; // r15
  const rapidjson110::MemoryStream::Ch *v106; // rbx
  rapidjson110::CrtAllocator *v107; // rax
  const rapidjson110::MemoryStream::Ch *v108; // rbx
  signed __int64 v109; // r14
  char *v110; // rax
  __int64 v111; // rcx
  char *v112; // r14
  int v113; // r12d
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v114; // rbp
  char *v115; // rax
  _BYTE *v116; // rdi
  size_t v117; // r15
  char v118; // al
  size_t v119; // r15
  const rapidjson110::MemoryStream::Ch *v120; // rbx
  rapidjson110::CrtAllocator *v121; // rax
  const rapidjson110::MemoryStream::Ch *v122; // rbx
  signed __int64 v123; // r14
  char *v124; // rax
  __int64 v125; // rcx
  char *v126; // r14
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v127; // rbp
  char *v128; // rax
  __m128d v129; // xmm0
  char *v130; // rdi
  size_t v131; // r12
  char v132; // al
  size_t v133; // r12
  const rapidjson110::MemoryStream::Ch *v134; // rbx
  rapidjson110::CrtAllocator *v135; // rax
  const rapidjson110::MemoryStream::Ch *v136; // rbx
  signed __int64 v137; // r14
  char *v138; // rax
  __int64 v139; // rcx
  char *v140; // r14
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v141; // rbp
  char *v142; // rax
  double v143; // xmm0_8
  char v144; // al
  size_t v145; // rdx
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v146; // rax
  char v147; // bl
  char *v148; // rbp
  unsigned __int64 v149; // rax
  __int64 v150; // rcx
  const rapidjson110::MemoryStream::Ch *v151; // rcx
  char *stack; // r14
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v153; // r12
  size_t initialCapacity; // r15
  signed __int64 v155; // rdi
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v156; // rax
  unsigned __int64 v157; // r13
  int v158; // esi
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v159; // r14
  char *v160; // rdx
  char *v161; // rax
  char *v162; // rcx
  char v163; // si
  __int64 v164; // rdx
  __int64 v165; // r13
  char *v166; // rcx
  char *v167; // rbx
  char *v168; // rcx
  rapidjson110::CrtAllocator *v169; // rax
  char *v170; // rax
  const rapidjson110::MemoryStream::Ch *v171; // r13
  const rapidjson110::MemoryStream::Ch *v172; // r12
  rapidjson110::CrtAllocator *v173; // rax
  const rapidjson110::MemoryStream::Ch *v174; // r13
  signed __int64 v175; // rbp
  char *v176; // rax
  size_t v177; // rbp
  rapidjson110::CrtAllocator *v178; // rax
  signed __int64 v179; // rbx
  char *v180; // rax
  __m128d v181; // xmm0
  const rapidjson110::MemoryStream::Ch *v182; // r13
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v183; // r12
  char *v184; // r14
  size_t v185; // r15
  rapidjson110::CrtAllocator *v186; // rax
  signed __int64 v187; // rbp
  char *v188; // rax
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v189; // rax
  char v190; // [rsp+Ch] [rbp-ACh]
  size_t size; // [rsp+10h] [rbp-A8h]
  size_t sizea; // [rsp+10h] [rbp-A8h]
  char sizeb; // [rsp+10h] [rbp-A8h]
  size_t sizec; // [rsp+10h] [rbp-A8h]
  size_t sized; // [rsp+10h] [rbp-A8h]
  size_t sizee; // [rsp+10h] [rbp-A8h]
  size_t sizef; // [rsp+10h] [rbp-A8h]
  size_t sizeg; // [rsp+10h] [rbp-A8h]
  size_t sizeh; // [rsp+10h] [rbp-A8h]
  char v200; // [rsp+18h] [rbp-A0h]
  int v201; // [rsp+20h] [rbp-98h]
  int v202; // [rsp+20h] [rbp-98h]
  unsigned int v203; // [rsp+20h] [rbp-98h]
  unsigned int v204[2]; // [rsp+20h] [rbp-98h]
  unsigned int v205[2]; // [rsp+20h] [rbp-98h]
  unsigned int v206[2]; // [rsp+20h] [rbp-98h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<UTF8<>,rapidjson110::MemoryStream>,true,false> v207; // [rsp+28h] [rbp-90h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-78h]
  unsigned __int64 v209; // [rsp+50h] [rbp-68h]
  void *v210; // [rsp+58h] [rbp-60h]
  rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator> *v211; // [rsp+60h] [rbp-58h]
  int v212; // [rsp+6Ch] [rbp-4Ch]
  rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator> *v213; // [rsp+70h] [rbp-48h]
  void *v214; // [rsp+78h] [rbp-40h]
  size_t decimalPosition; // [rsp+80h] [rbp-38h]

  v3 = this;
  v207.is = is;
  v207.stackStream.stack_ = &this->stack_;
  v207.stackStream.length_ = 0;
  v4 = is->is_;
  src = is->is_->src_;
  begin = is->is_->begin_;
  end = is->is_->end_;
  if ( end == src || *src != 45 )
  {
    v9 = 0;
    v8 = is->is_->src_;
    v10 = v8;
    if ( src == end )
      goto LABEL_371;
  }
  else
  {
    v8 = src + 1;
    v4->src_ = src + 1;
    v9 = 1;
    v10 = src + 1;
    if ( src + 1 == end )
      goto LABEL_371;
  }
  v11 = *v10;
  v12 = *v10 == 48;
  v190 = v9;
  v213 = handler;
  v211 = v3;
  if ( !v12 )
  {
    if ( v11 < 49 )
      goto LABEL_371;
    if ( v11 <= 57 )
    {
      if ( v10 == end )
        v13 = 0;
      else
        v13 = *v10;
      stackTop = v3->stack_.stackTop_;
      stackEnd = (unsigned __int64)v3->stack_.stackEnd_;
      v16 = (__int64)(stackTop + 1);
      if ( (unsigned __int64)(stackTop + 1) > stackEnd )
      {
        stack = v3->stack_.stack_;
        if ( stack )
        {
          v153 = v3;
          initialCapacity = stackEnd - (_QWORD)stack + ((stackEnd - (unsigned __int64)stack + 1) >> 1);
        }
        else
        {
          if ( !v3->stack_.allocator_ )
          {
            v171 = begin;
            v172 = src;
            v173 = (rapidjson110::CrtAllocator *)operator new(1u);
            v3->stack_.allocator_ = v173;
            v3->stack_.ownAllocator_ = v173;
            src = v172;
            begin = v171;
          }
          v153 = v3;
          initialCapacity = v3->stack_.initialCapacity_;
        }
        sizeg = (size_t)begin;
        v174 = src;
        v175 = stackTop - stack;
        if ( initialCapacity < v175 + 1 )
          initialCapacity = v175 + 1;
        if ( initialCapacity )
        {
          v176 = (char *)realloc(stack, initialCapacity);
        }
        else
        {
          free(stack);
          v176 = 0;
        }
        v153->stack_.stack_ = v176;
        v16 = (__int64)&v176[v175 + 1];
        stackTop = &v176[v175];
        v153->stack_.stackTop_ = stackTop;
        v153->stack_.stackEnd_ = &v176[initialCapacity];
        v3 = v153;
        src = v174;
        v9 = v190;
        begin = (const rapidjson110::MemoryStream::Ch *)sizeg;
      }
      v3->stack_.stackTop_ = (char *)v16;
      *stackTop = v13;
      v17 = ++v207.stackStream.length_;
      is = v207.is;
      v18 = v207.is->is_->src_;
      v19 = v207.is->is_->end_;
      if ( v18 == v19 )
      {
        v20 = 0;
      }
      else
      {
        v207.is->is_->src_ = v18 + 1;
        v20 = *v18++;
      }
      v21 = (unsigned int)(v20 - 48);
      v22 = 0;
      if ( v9 )
      {
        if ( v18 != v19 )
        {
          v23 = 0;
          do
          {
            v24 = *v18;
            if ( (unsigned __int8)(*v18 - 48) > 9u )
              break;
            if ( (unsigned int)v21 >= 0xCCCCCCC )
            {
              if ( (_DWORD)v21 != 214748364 )
                goto LABEL_179;
              if ( v24 > 56 )
              {
                v21 = 214748364;
                v24 = 57;
                goto LABEL_179;
              }
            }
            if ( v18 == v19 )
              v24 = 0;
            v25 = v207.stackStream.stack_;
            v26 = v207.stackStream.stack_->stackTop_;
            v27 = v207.stackStream.stack_->stackEnd_;
            v28 = (__int64)(v26 + 1);
            if ( v26 + 1 > v27 )
            {
              v30 = v207.stackStream.stack_->stack_;
              size = (size_t)begin;
              if ( v30 )
              {
                v31 = v27 - v30 + ((unsigned __int64)(v27 - v30 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  ptr[0] = 0;
                  v32 = v21;
                  v21 = (size_t)src;
                  v33 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v33;
                  v25->ownAllocator_ = v33;
                  src = (const rapidjson110::MemoryStream::Ch *)v21;
                  LODWORD(v21) = v32;
                  v30 = (char *)ptr[0];
                }
                v31 = v25->initialCapacity_;
              }
              v201 = v21;
              v21 = (size_t)src;
              v34 = v26 - v30;
              if ( v31 < v34 + 1 )
                v31 = v34 + 1;
              if ( v31 )
              {
                v35 = (char *)realloc(v30, v31);
              }
              else
              {
                free(v30);
                v35 = 0;
              }
              v25->stack_ = v35;
              v28 = (__int64)&v35[v34 + 1];
              v26 = &v35[v34];
              v25->stackTop_ = v26;
              v25->stackEnd_ = &v35[v31];
              src = (const rapidjson110::MemoryStream::Ch *)v21;
              v9 = v190;
              LODWORD(v21) = v201;
              begin = (const rapidjson110::MemoryStream::Ch *)size;
              v22 = 0;
            }
            v25->stackTop_ = (char *)v28;
            *v26 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v29 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v29 = *v18++;
            }
            v21 = (unsigned int)(v29 + 10 * v21 - 48);
            ++v23;
          }
          while ( v18 != v19 );
LABEL_65:
          v47 = 0;
          goto LABEL_66;
        }
LABEL_290:
        v47 = 0;
        v23 = 0;
LABEL_66:
        v48 = 0;
        goto LABEL_67;
      }
      if ( v18 == v19 )
        goto LABEL_290;
      v23 = 0;
      while ( 1 )
      {
        v24 = *v18;
        if ( (unsigned __int8)(*v18 - 48) > 9u )
          goto LABEL_65;
        if ( (unsigned int)v21 >= 0x19999999 )
        {
          if ( (_DWORD)v21 != 429496729 )
            goto LABEL_179;
          if ( v24 > 53 )
            break;
        }
        if ( v18 == v19 )
          v24 = 0;
        v36 = v207.stackStream.stack_;
        v37 = v207.stackStream.stack_->stackTop_;
        v38 = v207.stackStream.stack_->stackEnd_;
        v39 = (__int64)(v37 + 1);
        if ( v37 + 1 > v38 )
        {
          v41 = v207.stackStream.stack_->stack_;
          sizea = (size_t)begin;
          if ( v41 )
          {
            v42 = v38 - v41 + ((unsigned __int64)(v38 - v41 + 1) >> 1);
          }
          else
          {
            if ( !v207.stackStream.stack_->allocator_ )
            {
              ptr[0] = 0;
              v43 = v21;
              v21 = (size_t)src;
              v44 = (rapidjson110::CrtAllocator *)operator new(1u);
              v207.stackStream.stack_->allocator_ = v44;
              v36->ownAllocator_ = v44;
              src = (const rapidjson110::MemoryStream::Ch *)v21;
              LODWORD(v21) = v43;
              v41 = (char *)ptr[0];
            }
            v42 = v36->initialCapacity_;
          }
          v202 = v21;
          v21 = (size_t)src;
          v45 = v37 - v41;
          if ( v42 < v45 + 1 )
            v42 = v45 + 1;
          if ( v42 )
          {
            v46 = (char *)realloc(v41, v42);
          }
          else
          {
            free(v41);
            v46 = 0;
          }
          v36->stack_ = v46;
          v39 = (__int64)&v46[v45 + 1];
          v37 = &v46[v45];
          v36->stackTop_ = v37;
          v36->stackEnd_ = &v46[v42];
          src = (const rapidjson110::MemoryStream::Ch *)v21;
          v9 = v190;
          LODWORD(v21) = v202;
          begin = (const rapidjson110::MemoryStream::Ch *)sizea;
          v22 = 0;
        }
        v36->stackTop_ = (char *)v39;
        *v37 = v24;
        v17 = ++v207.stackStream.length_;
        is = v207.is;
        v18 = v207.is->is_->src_;
        v19 = v207.is->is_->end_;
        if ( v18 == v19 )
        {
          v40 = 0;
        }
        else
        {
          v207.is->is_->src_ = v18 + 1;
          v40 = *v18++;
        }
        v21 = (unsigned int)(v40 + 10 * v21 - 48);
        ++v23;
        if ( v18 == v19 )
          goto LABEL_65;
      }
      v21 = 429496729;
LABEL_179:
      v48 = (unsigned int)v21;
      v101 = v18 != v19 && (unsigned __int8)(v24 - 48) < 0xAu;
      v22 = 0;
      if ( v9 )
      {
        v200 = 1;
        if ( v101 )
        {
          ptr[0] = (void *)0xCCCCCCCCCCCCCCBLL;
          while ( 1 )
          {
            v113 = v23;
            if ( (void *)v48 > ptr[0] )
            {
              if ( v48 != 0xCCCCCCCCCCCCCCCLL )
                goto LABEL_238;
              if ( v24 > 56 )
                break;
            }
            if ( v18 == v19 )
              v24 = 0;
            v114 = v207.stackStream.stack_;
            v112 = v207.stackStream.stack_->stackTop_;
            v115 = v207.stackStream.stack_->stackEnd_;
            v111 = (__int64)(v112 + 1);
            if ( v112 + 1 > v115 )
            {
              v102 = v207.stackStream.stack_->stack_;
              sizec = (size_t)begin;
              v209 = v48;
              if ( v102 )
              {
                v103 = v115 - v102 + ((unsigned __int64)(v115 - v102 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v210 = 0;
                  v105 = v21;
                  v106 = src;
                  v107 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v107;
                  v114->ownAllocator_ = v107;
                  src = v106;
                  v21 = v105;
                  v102 = v210;
                }
                v103 = v114->initialCapacity_;
              }
              *(_QWORD *)v204 = v21;
              v108 = src;
              v109 = v112 - v102;
              if ( v103 < v109 + 1 )
                v103 = v109 + 1;
              if ( v103 )
              {
                v110 = (char *)realloc(v102, v103);
              }
              else
              {
                free(v102);
                v110 = 0;
              }
              v114->stack_ = v110;
              v111 = (__int64)&v110[v109 + 1];
              v112 = &v110[v109];
              v114->stackTop_ = v112;
              v114->stackEnd_ = &v110[v103];
              src = v108;
              v9 = v190;
              v21 = *(_QWORD *)v204;
              begin = (const rapidjson110::MemoryStream::Ch *)sizec;
              v48 = v209;
              v22 = 0;
            }
            v114->stackTop_ = (char *)v111;
            *v112 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v104 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v104 = *v18++;
            }
            v48 = (unsigned int)(v104 - 48) + 10 * v48;
            if ( v18 != v19 )
            {
              v23 = v113 + 1;
              v24 = *v18;
              if ( (unsigned __int8)(*v18 - 48) < 0xAu )
                continue;
            }
            goto LABEL_235;
          }
          v24 = 57;
          v48 = 0xCCCCCCCCCCCCCCCLL;
LABEL_238:
          v23 = v113;
          v129 = _mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v48, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
          v22 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v129, 78), v129);
          LODWORD(end) = 0;
          if ( v18 == v19 || (unsigned __int8)(v24 - 48) > 9u )
          {
            v200 = 1;
            v47 = 1;
            goto LABEL_69;
          }
          do
          {
            if ( v18 == v19 )
              v24 = 0;
            v141 = v207.stackStream.stack_;
            v140 = v207.stackStream.stack_->stackTop_;
            v142 = v207.stackStream.stack_->stackEnd_;
            v139 = (__int64)(v140 + 1);
            if ( v140 + 1 > v142 )
            {
              v130 = v207.stackStream.stack_->stack_;
              sizee = (size_t)begin;
              v209 = v48;
              *(__m128d *)ptr = v22;
              if ( v130 )
              {
                v131 = v142 - v130 + ((unsigned __int64)(v142 - v130 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v133 = v21;
                  v134 = src;
                  v135 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v135;
                  v141->ownAllocator_ = v135;
                  src = v134;
                  v21 = v133;
                }
                v131 = v141->initialCapacity_;
              }
              *(_QWORD *)v206 = v21;
              v136 = src;
              v137 = v140 - v130;
              if ( v131 < v137 + 1 )
                v131 = v137 + 1;
              if ( v131 )
              {
                v138 = (char *)realloc(v130, v131);
              }
              else
              {
                free(v130);
                v138 = 0;
              }
              v141->stack_ = v138;
              v139 = (__int64)&v138[v137 + 1];
              v140 = &v138[v137];
              v141->stackTop_ = v140;
              v141->stackEnd_ = &v138[v131];
              src = v136;
              v9 = v190;
              v21 = *(_QWORD *)v206;
              begin = (const rapidjson110::MemoryStream::Ch *)sizee;
              v48 = v209;
              *(void **)&v22.m128d_f64[0] = ptr[0];
            }
            v141->stackTop_ = (char *)v139;
            *v140 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v132 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v132 = *v18++;
            }
            v143 = v22.m128d_f64[0] * 10.0;
            v22 = 0;
            v22.m128d_f64[0] = (double)(v132 - 48) + v143;
            if ( v18 == v19 )
              break;
            v24 = *v18;
          }
          while ( (unsigned __int8)(*v18 - 48) < 0xAu );
          v47 = 1;
          LODWORD(end) = 0;
          v144 = 1;
          goto LABEL_261;
        }
      }
      else
      {
        v200 = 1;
        if ( v101 )
        {
          ptr[0] = (void *)0x1999999999999998LL;
          while ( 1 )
          {
            v113 = v23;
            if ( (void *)v48 > ptr[0] )
            {
              if ( v48 != 0x1999999999999999LL )
                goto LABEL_238;
              if ( v24 > 53 )
                break;
            }
            if ( v18 == v19 )
              v24 = 0;
            v127 = v207.stackStream.stack_;
            v126 = v207.stackStream.stack_->stackTop_;
            v128 = v207.stackStream.stack_->stackEnd_;
            v125 = (__int64)(v126 + 1);
            if ( v126 + 1 > v128 )
            {
              v116 = v207.stackStream.stack_->stack_;
              sized = (size_t)begin;
              v209 = v48;
              if ( v116 )
              {
                v117 = v128 - v116 + ((unsigned __int64)(v128 - v116 + 1) >> 1);
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v210 = 0;
                  v119 = v21;
                  v120 = src;
                  v121 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v121;
                  v127->ownAllocator_ = v121;
                  src = v120;
                  v21 = v119;
                  v116 = v210;
                }
                v117 = v127->initialCapacity_;
              }
              *(_QWORD *)v205 = v21;
              v122 = src;
              v123 = v126 - v116;
              if ( v117 < v123 + 1 )
                v117 = v123 + 1;
              if ( v117 )
              {
                v124 = (char *)realloc(v116, v117);
              }
              else
              {
                free(v116);
                v124 = 0;
              }
              v127->stack_ = v124;
              v125 = (__int64)&v124[v123 + 1];
              v126 = &v124[v123];
              v127->stackTop_ = v126;
              v127->stackEnd_ = &v124[v117];
              src = v122;
              v9 = v190;
              v21 = *(_QWORD *)v205;
              begin = (const rapidjson110::MemoryStream::Ch *)sized;
              v48 = v209;
              v22 = 0;
            }
            v127->stackTop_ = (char *)v125;
            *v126 = v24;
            v17 = ++v207.stackStream.length_;
            is = v207.is;
            v18 = v207.is->is_->src_;
            v19 = v207.is->is_->end_;
            if ( v18 == v19 )
            {
              v118 = 0;
            }
            else
            {
              v207.is->is_->src_ = v18 + 1;
              v118 = *v18++;
            }
            v48 = (unsigned int)(v118 - 48) + 10 * v48;
            if ( v18 != v19 )
            {
              v23 = v113 + 1;
              v24 = *v18;
              if ( (unsigned __int8)(*v18 - 48) < 0xAu )
                continue;
            }
LABEL_235:
            v47 = 0;
            v23 = v113 + 1;
            goto LABEL_68;
          }
          v48 = 0x1999999999999999LL;
          goto LABEL_238;
        }
      }
      v47 = 0;
      goto LABEL_68;
    }
    if ( v11 == 105 )
    {
      if ( v10 != end && *v10 == 105 )
      {
        v8 = v10 + 1;
        v4->src_ = v10 + 1;
        if ( v10 + 1 != end && *v8 == 110 )
        {
          v8 = v10 + 2;
          v4->src_ = v10 + 2;
          if ( v10 + 2 != end && *v8 == 102 )
          {
            v4->src_ = v10 + 3;
            if ( v9 )
              v22 = (__m128d)0xFFF0000000000000LL;
            else
              v22 = (__m128d)0x7FF0000000000000uLL;
            LOBYTE(end) = 1;
            v17 = 0;
            v47 = 0;
            v23 = 0;
            v48 = 0;
            LODWORD(v21) = 0;
            v144 = 0;
LABEL_261:
            v200 = v144;
            goto LABEL_69;
          }
        }
      }
LABEL_371:
      v3->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
      v3->parseResult_.offset_ = v8 - begin;
      return;
    }
    if ( v11 != 110 )
      goto LABEL_371;
    if ( v10 != end && *v10 == 110 )
    {
      v8 = v10 + 1;
      v4->src_ = v10 + 1;
      if ( v10 + 1 != end && *v8 == 97 )
      {
        v8 = v10 + 2;
        v4->src_ = v10 + 2;
        if ( v10 + 2 != end && *v8 == 110 )
        {
          v4->src_ = v10 + 3;
          v22 = (__m128d)0x7FF8000000000000uLL;
          if ( v10 + 3 == end || v10[3] != 40 )
            goto LABEL_370;
          v8 = v10 + 4;
          v4->src_ = v10 + 4;
          if ( v10 + 4 != end && *v8 == 105 )
          {
            v8 = v10 + 5;
            v4->src_ = v10 + 5;
            if ( v10 + 5 != end && *v8 == 110 )
            {
              v8 = v10 + 6;
              v4->src_ = v10 + 6;
              if ( v10 + 6 != end && *v8 == 100 )
              {
                v8 = v10 + 7;
                v4->src_ = v10 + 7;
                if ( v10 + 7 != end && *v8 == 41 )
                {
                  v4->src_ = v10 + 8;
LABEL_370:
                  v17 = 0;
                  v47 = 0;
                  v23 = 0;
                  v48 = 0;
                  LODWORD(v21) = 0;
                  v200 = 0;
                  LOBYTE(end) = 1;
                  goto LABEL_69;
                }
              }
            }
          }
        }
      }
    }
    v189 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorValueInvalid;
    v189->parseResult_.offset_ = v8 - begin;
    return;
  }
  if ( v10 == end )
    v147 = 0;
  else
    v147 = *v10;
  v148 = v3->stack_.stackTop_;
  v149 = (unsigned __int64)v3->stack_.stackEnd_;
  v150 = (__int64)(v148 + 1);
  if ( (unsigned __int64)(v148 + 1) > v149 )
  {
    sizeh = (size_t)begin;
    v182 = src;
    v183 = v3;
    v184 = v3->stack_.stack_;
    if ( v184 )
    {
      v185 = v149 - (_QWORD)v184 + ((v149 - (unsigned __int64)v184 + 1) >> 1);
    }
    else
    {
      if ( !v3->stack_.allocator_ )
      {
        v186 = (rapidjson110::CrtAllocator *)operator new(1u);
        v3->stack_.allocator_ = v186;
        v3->stack_.ownAllocator_ = v186;
      }
      v185 = v3->stack_.initialCapacity_;
    }
    v187 = v148 - v184;
    if ( v185 < v187 + 1 )
      v185 = v187 + 1;
    if ( v185 )
    {
      v188 = (char *)realloc(v184, v185);
    }
    else
    {
      free(v184);
      v188 = 0;
    }
    v183->stack_.stack_ = v188;
    v150 = (__int64)&v188[v187 + 1];
    v148 = &v188[v187];
    v183->stack_.stackTop_ = v148;
    v183->stack_.stackEnd_ = &v188[v185];
    v3 = v183;
    src = v182;
    v9 = v190;
    begin = (const rapidjson110::MemoryStream::Ch *)sizeh;
  }
  v3->stack_.stackTop_ = (char *)v150;
  *v148 = v147;
  v17 = ++v207.stackStream.length_;
  is = v207.is;
  v151 = v207.is->is_->src_;
  v22 = 0;
  if ( v151 != v207.is->is_->end_ )
    v207.is->is_->src_ = v151 + 1;
  v47 = 0;
  v23 = 0;
  v48 = 0;
  LODWORD(v21) = 0;
LABEL_67:
  v200 = 0;
LABEL_68:
  LODWORD(end) = 0;
LABEL_69:
  v49 = (void *)(src - begin);
  v50 = is->is_;
  v51 = is->is_->src_;
  v52 = v50->end_;
  v210 = v49;
  v203 = v21;
  if ( v51 == v52 || *v51 != 46 )
  {
    sizeb = v47;
    v212 = (int)end;
    decimalPosition = v17;
    v56 = 0;
    goto LABEL_126;
  }
  v53 = v51 + 1;
  v50->src_ = v51 + 1;
  if ( v51 + 1 == v52 )
    goto LABEL_294;
  v54 = *v53;
  if ( *v53 != 35 )
  {
    if ( (unsigned __int8)(v54 - 48) < 0xAu )
    {
      v212 = (int)end;
      decimalPosition = v17;
      v56 = 0;
      if ( v47 )
      {
        ++v51;
      }
      else
      {
        v157 = (unsigned int)v21;
        if ( v200 )
          v157 = v48;
        if ( v54 < 48 )
        {
          v56 = 0;
        }
        else
        {
          v158 = 0;
          while ( 1 )
          {
            v56 = v158;
            if ( v157 >> 53 || v54 > 57 )
              break;
            if ( v53 == v52 )
              v54 = 0;
            v159 = v207.stackStream.stack_;
            v160 = v207.stackStream.stack_->stackTop_;
            v161 = v207.stackStream.stack_->stackEnd_;
            v162 = v160 + 1;
            if ( v160 + 1 > v161 )
            {
              ptr[0] = v207.stackStream.stack_->stackTop_;
              v166 = v207.stackStream.stack_->stack_;
              v167 = v166;
              if ( v166 )
              {
                v168 = (char *)(v161 - v166 + ((unsigned __int64)(v161 - v166 + 1) >> 1));
              }
              else
              {
                if ( !v207.stackStream.stack_->allocator_ )
                {
                  v169 = (rapidjson110::CrtAllocator *)operator new(1u);
                  v207.stackStream.stack_->allocator_ = v169;
                  v159->ownAllocator_ = v169;
                }
                v168 = (char *)v159->initialCapacity_;
              }
              ptr[0] = (void *)((char *)ptr[0] - v167);
              if ( v168 < (char *)ptr[0] + 1 )
                v168 = (char *)ptr[0] + 1;
              sizef = (size_t)v168;
              if ( v168 )
              {
                v170 = (char *)realloc(v167, (size_t)v168);
              }
              else
              {
                free(v167);
                v170 = 0;
              }
              v159->stack_ = v170;
              v162 = &v170[(unsigned __int64)ptr[0] + 1];
              v160 = &v170[(unsigned __int64)ptr[0]];
              v159->stackTop_ = &v170[(unsigned __int64)ptr[0]];
              v159->stackEnd_ = &v170[sizef];
              v49 = v210;
              LODWORD(v21) = v203;
            }
            v159->stackTop_ = v162;
            *v160 = v54;
            v17 = ++v207.stackStream.length_;
            v50 = v207.is->is_;
            v53 = v207.is->is_->src_;
            v52 = v207.is->is_->end_;
            if ( v53 == v52 )
            {
              v163 = 0;
            }
            else
            {
              v50->src_ = v53 + 1;
              v163 = *v53++;
            }
            v164 = 10 * v157;
            v165 = (unsigned int)(v163 - 48);
            v12 = v164 + v165 == 0;
            v157 = v164 + v165;
            v23 += !v12;
            if ( v53 == v52 )
            {
              v53 = v52;
LABEL_347:
              --v56;
              break;
            }
            v158 = v56 - 1;
            v54 = *v53;
            if ( *v53 <= 47 )
              goto LABEL_347;
          }
        }
        v181 = _mm_sub_pd(
                 (__m128d)_mm_unpacklo_epi32((__m128i)v157, (__m128i)xmmword_3E4930),
                 *(__m128d *)(&errorFunction.functor.data + 8));
        v22 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v181, 78), v181);
        v51 = v53;
        v48 = v157;
        v47 = 1;
      }
      goto LABEL_83;
    }
LABEL_294:
    v155 = v53 - v50->begin_;
    v156 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissFraction;
    v156->parseResult_.offset_ = v155;
    return;
  }
  v55 = v51 + 2;
  v50->src_ = v51 + 2;
  if ( v51 + 2 == v52
    || *v55 != 73
    || (v55 = v51 + 3, v50->src_ = v51 + 3, v51 + 3 == v52)
    || *v55 != 78
    || (v55 = v51 + 4, v50->src_ = v51 + 4, v51 + 4 == v52)
    || *v55 != 68 )
  {
    v145 = v55 - v50->begin_;
    v146 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissFraction;
    v146->parseResult_.offset_ = v145;
    return;
  }
  v51 += 5;
  v50->src_ = v51;
  if ( v9 )
    v22 = (__m128d)0xFFF0000000000000LL;
  else
    v22 = (__m128d)0x7FF0000000000000uLL;
  LOBYTE(v55) = 1;
  v212 = (int)v55;
  v56 = 0;
LABEL_83:
  sizeb = v47;
  if ( v51 == v52 )
  {
    *(__m128d *)ptr = v22;
    v84 = v48;
    v74 = 0;
    v79 = sizeb;
    goto LABEL_158;
  }
  for ( i = *v51; (unsigned __int8)(*v51 - 48) <= 9u; i = *v51 )
  {
    if ( v51 == v52 )
      i = 0;
    v71 = v207.stackStream.stack_;
    v70 = v207.stackStream.stack_->stackTop_;
    v72 = v207.stackStream.stack_->stackEnd_;
    v69 = (unsigned __int64)(v70 + 1);
    if ( v23 > 16 )
    {
      if ( v69 > (unsigned __int64)v72 )
      {
        v59 = v207.stackStream.stack_->stack_;
        *(__m128d *)ptr = v22;
        if ( v59 )
        {
          v21 = v72 - v59 + ((unsigned __int64)(v72 - v59 + 1) >> 1);
        }
        else
        {
          if ( !v207.stackStream.stack_->allocator_ )
          {
            v214 = 0;
            v65 = v48;
            v66 = (rapidjson110::CrtAllocator *)operator new(1u);
            v207.stackStream.stack_->allocator_ = v66;
            v71->ownAllocator_ = v66;
            v48 = v65;
            v59 = v214;
          }
          v21 = v71->initialCapacity_;
        }
        v209 = v48;
        v67 = v70 - v59;
        if ( v21 < v67 + 1 )
          v21 = v67 + 1;
        if ( v21 )
        {
          v68 = (char *)realloc(v59, v21);
        }
        else
        {
          free(v59);
          v68 = 0;
        }
        v71->stack_ = v68;
        v69 = (unsigned __int64)&v68[v67 + 1];
        v70 = &v68[v67];
        v71->stackTop_ = v70;
        v71->stackEnd_ = &v68[v21];
        v49 = v210;
        LODWORD(v21) = v203;
        v48 = v209;
        v22 = *(__m128d *)ptr;
      }
      v71->stackTop_ = (char *)v69;
      *v70 = i;
      v17 = ++v207.stackStream.length_;
      v50 = v207.is->is_;
      v51 = v207.is->is_->src_;
      v52 = v207.is->is_->end_;
      if ( v51 == v52 )
      {
        v52 = v207.is->is_->src_;
        break;
      }
      v50->src_ = ++v51;
      if ( v51 == v52 )
        goto LABEL_124;
    }
    else
    {
      if ( v69 > (unsigned __int64)v72 )
      {
        v58 = v207.stackStream.stack_->stack_;
        *(__m128d *)ptr = v22;
        if ( v58 )
        {
          v21 = v72 - v58 + ((unsigned __int64)(v72 - v58 + 1) >> 1);
        }
        else
        {
          if ( !v207.stackStream.stack_->allocator_ )
          {
            v214 = 0;
            v61 = v48;
            v62 = (rapidjson110::CrtAllocator *)operator new(1u);
            v207.stackStream.stack_->allocator_ = v62;
            v71->ownAllocator_ = v62;
            v48 = v61;
            v58 = v214;
          }
          v21 = v71->initialCapacity_;
        }
        v209 = v48;
        v63 = v70 - v58;
        if ( v21 < v63 + 1 )
          v21 = v63 + 1;
        if ( v21 )
        {
          v64 = (char *)realloc(v58, v21);
        }
        else
        {
          free(v58);
          v64 = 0;
        }
        v71->stack_ = v64;
        v69 = (unsigned __int64)&v64[v63 + 1];
        v70 = &v64[v63];
        v71->stackTop_ = v70;
        v71->stackEnd_ = &v64[v21];
        v49 = v210;
        LODWORD(v21) = v203;
        v48 = v209;
        *(void **)&v22.m128d_f64[0] = ptr[0];
      }
      v71->stackTop_ = (char *)v69;
      *v70 = i;
      v17 = ++v207.stackStream.length_;
      v50 = v207.is->is_;
      v51 = v207.is->is_->src_;
      v52 = v207.is->is_->end_;
      if ( v51 == v52 )
      {
        v60 = 0;
      }
      else
      {
        v50->src_ = v51 + 1;
        v60 = *v51++;
      }
      v73 = v22.m128d_f64[0] * 10.0;
      v22 = 0;
      v22.m128d_f64[0] = (double)(v60 - 48) + v73;
      --v56;
      if ( v22.m128d_f64[0] > 0.0 )
        ++v23;
      if ( v51 == v52 )
      {
LABEL_124:
        v51 = v52;
        break;
      }
    }
  }
LABEL_126:
  v74 = 0;
  if ( v51 == v52 || *v51 != 101 && *v51 != 69 )
  {
    v84 = v48;
    v79 = sizeb;
    *(__m128d *)ptr = v22;
    goto LABEL_158;
  }
  v75 = v51 + 1;
  v50->src_ = v51 + 1;
  v76 = (unsigned int)v21;
  if ( v200 )
    v76 = v48;
  v77 = _mm_sub_pd(
          (__m128d)_mm_unpacklo_epi32((__m128i)v76, (__m128i)xmmword_3E4930),
          *(__m128d *)(&errorFunction.functor.data + 8));
  v78 = _mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v77, 78), v77);
  v79 = 1;
  if ( sizeb )
  {
    v79 = sizeb;
    v78 = v22;
    if ( v75 == v52 )
      goto LABEL_149;
  }
  else if ( v75 == v52 )
  {
    goto LABEL_149;
  }
  if ( *v75 == 43 )
  {
    v80 = 0;
    goto LABEL_135;
  }
  v80 = 1;
  if ( *v75 == 45 )
  {
LABEL_135:
    v81 = v51 + 2;
    v50->src_ = v81;
    v75 = v81;
    if ( v81 != v52 )
      goto LABEL_136;
LABEL_149:
    v86 = v75 - v50->begin_;
    v87 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberMissExponent;
    v87->parseResult_.offset_ = v86;
    return;
  }
  v80 = 0;
  if ( v75 == v52 )
    goto LABEL_149;
LABEL_136:
  if ( (unsigned __int8)(*v75 - 48) > 9u )
    goto LABEL_149;
  v82 = v75 + 1;
  v50->src_ = v75 + 1;
  v83 = *v75 - 48;
  if ( v80 )
  {
    v84 = v48;
    if ( v82 != v52 )
    {
      do
      {
        if ( (unsigned __int8)(*v82 - 48) > 9u )
          break;
        v85 = v82 + 1;
        v50->src_ = v82 + 1;
        v83 = *v82 + 10 * v83 - 48;
        if ( v83 >= 214748364 )
        {
          if ( v85 == v52 )
            break;
          while ( (unsigned __int8)(*v85 - 48) <= 9u )
          {
            v50->src_ = ++v85;
            if ( v52 == v85 )
              goto LABEL_156;
          }
        }
        v82 = v85;
      }
      while ( v85 != v52 );
    }
  }
  else
  {
    for ( j = &v52[~(unsigned __int64)v75]; j && (unsigned __int8)(*v82 - 48) <= 9u; --j )
    {
      v50->src_ = v82 + 1;
      v83 = *v82++ + 10 * v83 - 48;
      if ( v83 > 308 - v56 )
      {
        v89 = v211;
        v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
        v89->parseResult_.offset_ = (size_t)v49;
        return;
      }
    }
    v84 = v48;
  }
LABEL_156:
  *(__m128d *)ptr = v78;
  v74 = -v83;
  if ( !v80 )
    v74 = v83;
LABEL_158:
  v90 = rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::NumberStream<rapidjson110::EncodedInputStream<rapidjson110::UTF8<char>,rapidjson110::MemoryStream>,true,false>::Pop(&v207);
  v91 = *(_OWORD *)ptr;
  if ( v79 )
  {
    *(double *)&v91 = rapidjson110::internal::StrtodFullPrecision(
                        *(double *)ptr,
                        v74 + v56,
                        v90,
                        v17,
                        decimalPosition,
                        v74);
    v93 = v211;
    v94 = v210;
    if ( *(double *)&v91 > 1.797693134862316e308 )
    {
      v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorNumberTooBig;
      goto LABEL_167;
    }
    if ( v190 )
    {
      *(double *)&v91 = -*(double *)&v91;
      *((double *)&v91 + 1) = -*((double *)&v91 + 1);
    }
    v95 = v213;
    v96 = v213->stack_.stackTop_;
    v97 = v213->stack_.stackEnd_;
    v98 = (__int64)(v96 + 16);
    if ( v96 + 16 <= v97 )
      goto LABEL_175;
    *(_OWORD *)ptr = v91;
    v99 = v213;
    v100 = v213->stack_.stack_;
    if ( !v100 )
    {
      if ( !v213->stack_.allocator_ )
      {
LABEL_338:
        v178 = (rapidjson110::CrtAllocator *)operator new(1u);
        v99->stack_.allocator_ = v178;
        v99->stack_.ownAllocator_ = v178;
      }
LABEL_339:
      v177 = v99->stack_.initialCapacity_;
      goto LABEL_340;
    }
LABEL_335:
    v177 = v97 - v100 + ((unsigned __int64)(v97 - v100 + 1) >> 1);
LABEL_340:
    v179 = v96 - v100;
    if ( v177 < v179 + 16 )
      v177 = v179 + 16;
    if ( v177 )
    {
      v180 = (char *)realloc(v100, v177);
    }
    else
    {
      free(v100);
      v180 = 0;
    }
    v95 = v99;
    v99->stack_.stack_ = v180;
    v98 = (__int64)&v180[v179 + 16];
    v96 = &v180[v179];
    v99->stack_.stackTop_ = v96;
    v99->stack_.stackEnd_ = &v180[v177];
    *(void **)&v91 = ptr[0];
    goto LABEL_175;
  }
  if ( (_BYTE)v212 )
  {
    v95 = v213;
    v96 = v213->stack_.stackTop_;
    v97 = v213->stack_.stackEnd_;
    v98 = (__int64)(v96 + 16);
    if ( v96 + 16 <= v97 )
    {
LABEL_175:
      v95->stack_.stackTop_ = (char *)v98;
      *((_QWORD *)v96 + 1) = 0x216000000000000LL;
      *(_QWORD *)v96 = v91;
      return;
    }
    v99 = v213;
    v100 = v213->stack_.stack_;
    if ( !v100 )
    {
      if ( !v213->stack_.allocator_ )
        goto LABEL_338;
      goto LABEL_339;
    }
    goto LABEL_335;
  }
  if ( v200 )
  {
    if ( v190 )
      v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int64(
              v213,
              -(__int64)v84);
    else
      v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint64(
              v213,
              v84);
  }
  else if ( v190 )
  {
    v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Int(
            v213,
            -v203);
  }
  else
  {
    v92 = rapidjson110::GenericDocument<rapidjson110::UTF8<char>,RBX::json::TrackedAllocator,rapidjson110::CrtAllocator>::Uint(
            v213,
            v203);
  }
  if ( !v92 )
  {
    v93 = v211;
    v211->parseResult_.code_ = rapidjson110::ParseErrorCode::kParseErrorTermination;
    v94 = v210;
LABEL_167:
    v93->parseResult_.offset_ = (size_t)v94;
  }
}


