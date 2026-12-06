// Address: 0x2794810 | Name: _ZN12rapidjson1104UTF8IcE6EncodeINS_13GenericReaderIS1_S1_NS_12CrtAllocatorEE11StackStreamIcEEEEvRT_j
void __fastcall rapidjson110::UTF8<char>::Encode<rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char>>(
        rapidjson110::GenericReader<rapidjson110::UTF8<char>,rapidjson110::UTF8<char>,rapidjson110::CrtAllocator>::StackStream<char> *os,
        unsigned int codepoint)
{
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *stack; // rbp
  char *stackTop; // rbx
  char *stackEnd; // rax
  __int64 v6; // rcx
  rapidjson110::SizeType *p_length; // r13
  char v8; // bp
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v9; // rbx
  char *v10; // r15
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // rdi
  size_t v14; // r14
  char v15; // bp
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v16; // rbx
  char *v17; // r15
  char *v18; // rax
  __int64 v19; // rcx
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v20; // rbx
  char *v21; // r15
  char *v22; // rax
  __int64 v23; // rcx
  char *v24; // rax
  rapidjson110::internal::Stack<rapidjson110::CrtAllocator> *v25; // rbp
  char *v26; // rbx
  char *v27; // rax
  __int64 v28; // rcx
  char *v29; // r15
  size_t initialCapacity; // r14
  char *v31; // r15
  size_t v32; // r14
  size_t v33; // r14
  rapidjson110::CrtAllocator *v34; // rax
  signed __int64 v35; // rbx
  char *v36; // rax
  rapidjson110::CrtAllocator *v37; // rax
  signed __int64 v38; // rbx
  char *v39; // rax
  size_t v40; // r14
  rapidjson110::CrtAllocator *v41; // rax
  signed __int64 v42; // r15
  char *v43; // rax
  rapidjson110::CrtAllocator *v44; // rax
  signed __int64 v45; // r15
  char *v46; // rax
  rapidjson110::CrtAllocator *v47; // rax
  signed __int64 v48; // r15
  char *v49; // rax
  char *ptr; // [rsp+0h] [rbp-38h]
  char *ptra; // [rsp+0h] [rbp-38h]
  char *ptrb; // [rsp+0h] [rbp-38h]

  if ( codepoint <= 0x7F )
  {
    stack = os->stack_;
    stackTop = os->stack_->stackTop_;
    stackEnd = os->stack_->stackEnd_;
    v6 = (__int64)(stackTop + 1);
    if ( stackTop + 1 > stackEnd )
    {
      v29 = stack->stack_;
      if ( v29 )
      {
        initialCapacity = stackEnd - v29 + ((unsigned __int64)(stackEnd - v29 + 1) >> 1);
      }
      else
      {
        if ( !stack->allocator_ )
        {
          v34 = (rapidjson110::CrtAllocator *)operator new(1u);
          stack->allocator_ = v34;
          stack->ownAllocator_ = v34;
        }
        initialCapacity = stack->initialCapacity_;
      }
      v35 = stackTop - v29;
      if ( initialCapacity < v35 + 1 )
        initialCapacity = v35 + 1;
      if ( initialCapacity )
      {
        v36 = (char *)realloc(v29, initialCapacity);
      }
      else
      {
        free(v29);
        v36 = 0;
      }
      stack->stack_ = v36;
      v6 = (__int64)&v36[v35 + 1];
      stackTop = &v36[v35];
      stack->stackTop_ = stackTop;
      stack->stackEnd_ = &v36[initialCapacity];
    }
    stack->stackTop_ = (char *)v6;
    *stackTop = codepoint;
    p_length = &os->length_;
    goto LABEL_16;
  }
  if ( codepoint > 0x7FF )
  {
    if ( codepoint > 0xFFFF )
    {
      v16 = os->stack_;
      v17 = os->stack_->stackTop_;
      v18 = os->stack_->stackEnd_;
      v19 = (__int64)(v17 + 1);
      if ( v17 + 1 > v18 )
      {
        ptrb = v16->stack_;
        if ( ptrb )
        {
          v40 = v18 - ptrb + ((unsigned __int64)(v18 - ptrb + 1) >> 1);
        }
        else
        {
          if ( !v16->allocator_ )
          {
            v47 = (rapidjson110::CrtAllocator *)operator new(1u);
            v16->allocator_ = v47;
            v16->ownAllocator_ = v47;
          }
          v40 = v16->initialCapacity_;
        }
        v48 = v17 - ptrb;
        if ( v40 < v48 + 1 )
          v40 = v48 + 1;
        if ( v40 )
        {
          v49 = (char *)realloc(ptrb, v40);
        }
        else
        {
          free(ptrb);
          v49 = 0;
        }
        v16->stack_ = v49;
        v19 = (__int64)&v49[v48 + 1];
        v17 = &v49[v48];
        v16->stackTop_ = v17;
        v16->stackEnd_ = &v49[v40];
      }
      v16->stackTop_ = (char *)v19;
      *v17 = (codepoint >> 18) | 0xF0;
      ++os->length_;
      v15 = (codepoint >> 12) & 0x3F | 0x80;
    }
    else
    {
      v15 = (codepoint >> 12) | 0xE0;
    }
    v20 = os->stack_;
    v21 = os->stack_->stackTop_;
    v22 = os->stack_->stackEnd_;
    v23 = (__int64)(v21 + 1);
    if ( v21 + 1 > v22 )
    {
      ptr = v20->stack_;
      if ( ptr )
      {
        v33 = v22 - ptr + ((unsigned __int64)(v22 - ptr + 1) >> 1);
      }
      else
      {
        if ( !v20->allocator_ )
        {
          v44 = (rapidjson110::CrtAllocator *)operator new(1u);
          v20->allocator_ = v44;
          v20->ownAllocator_ = v44;
        }
        v33 = v20->initialCapacity_;
      }
      v45 = v21 - ptr;
      if ( v33 < v45 + 1 )
        v33 = v45 + 1;
      if ( v33 )
      {
        v46 = (char *)realloc(ptr, v33);
      }
      else
      {
        free(ptr);
        v46 = 0;
      }
      v20->stack_ = v46;
      v23 = (__int64)&v46[v45 + 1];
      v21 = &v46[v45];
      v20->stackTop_ = v21;
      v20->stackEnd_ = &v46[v33];
    }
    v20->stackTop_ = (char *)v23;
    *v21 = v15;
    ++os->length_;
    v8 = (codepoint >> 6) & 0x3F | 0x80;
    v9 = os->stack_;
    v10 = os->stack_->stackTop_;
    v24 = os->stack_->stackEnd_;
    v12 = (__int64)(v10 + 1);
    if ( v10 + 1 <= v24 )
      goto LABEL_14;
    ptra = v9->stack_;
    if ( ptra )
    {
      v14 = v24 - ptra + ((unsigned __int64)(v24 - ptra + 1) >> 1);
LABEL_48:
      v13 = ptra;
      goto LABEL_49;
    }
    if ( v9->allocator_ )
    {
LABEL_47:
      v14 = v9->initialCapacity_;
      goto LABEL_48;
    }
LABEL_46:
    v41 = (rapidjson110::CrtAllocator *)operator new(1u);
    v9->allocator_ = v41;
    v9->ownAllocator_ = v41;
    goto LABEL_47;
  }
  v8 = (codepoint >> 6) | 0xC0;
  v9 = os->stack_;
  v10 = os->stack_->stackTop_;
  v11 = os->stack_->stackEnd_;
  v12 = (__int64)(v10 + 1);
  if ( v10 + 1 > v11 )
  {
    v13 = v9->stack_;
    if ( v13 )
    {
      v14 = v11 - v13 + ((unsigned __int64)(v11 - v13 + 1) >> 1);
LABEL_49:
      v42 = v10 - v13;
      if ( v14 < v42 + 1 )
        v14 = v42 + 1;
      if ( v14 )
      {
        v43 = (char *)realloc(v13, v14);
      }
      else
      {
        free(v13);
        v43 = 0;
      }
      v9->stack_ = v43;
      v12 = (__int64)&v43[v42 + 1];
      v10 = &v43[v42];
      v9->stackTop_ = v10;
      v9->stackEnd_ = &v43[v14];
      goto LABEL_14;
    }
    ptra = 0;
    if ( v9->allocator_ )
      goto LABEL_47;
    goto LABEL_46;
  }
LABEL_14:
  v9->stackTop_ = (char *)v12;
  *v10 = v8;
  ++os->length_;
  v25 = os->stack_;
  v26 = os->stack_->stackTop_;
  v27 = os->stack_->stackEnd_;
  v28 = (__int64)(v26 + 1);
  if ( v26 + 1 > v27 )
  {
    v31 = v25->stack_;
    if ( v31 )
    {
      v32 = v27 - v31 + ((unsigned __int64)(v27 - v31 + 1) >> 1);
    }
    else
    {
      if ( !v25->allocator_ )
      {
        v37 = (rapidjson110::CrtAllocator *)operator new(1u);
        v25->allocator_ = v37;
        v25->ownAllocator_ = v37;
      }
      v32 = v25->initialCapacity_;
    }
    v38 = v26 - v31;
    if ( v32 < v38 + 1 )
      v32 = v38 + 1;
    if ( v32 )
    {
      v39 = (char *)realloc(v31, v32);
    }
    else
    {
      free(v31);
      v39 = 0;
    }
    v25->stack_ = v39;
    v28 = (__int64)&v39[v38 + 1];
    v26 = &v39[v38];
    v25->stackTop_ = v26;
    v25->stackEnd_ = &v39[v32];
  }
  p_length = &os->length_;
  v25->stackTop_ = (char *)v28;
  *v26 = codepoint & 0x3F | 0x80;
LABEL_16:
  ++*p_length;
}


