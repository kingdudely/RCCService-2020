// Address: 0x27d2a40 | Name: ft_mem_alloc
FT_Pointer __fastcall ft_mem_alloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  void *v4; // rax
  FT_Error v5; // r12d
  void *v6; // r15

  if ( size <= 0 )
  {
    v6 = 0;
    v5 = 6;
    if ( !size )
      v5 = 0;
  }
  else
  {
    v4 = memory->alloc(memory, size);
    v5 = 0;
    if ( v4 )
    {
      v6 = v4;
      memset(v4, 0, size);
    }
    else
    {
      v5 = 64;
      v6 = 0;
    }
  }
  *p_error = v5;
  return v6;
}


// Address: 0x27d2c10 | Name: ft_mem_free
void __fastcall ft_mem_free(FT_Memory memory, const void *P)
{
  if ( P )
    ((void (*)(void))memory->free)();
}


// Address: 0x27d2e20 | Name: ft_mem_realloc
FT_Pointer __fastcall ft_mem_realloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  char *v7; // r15
  FT_Long v8; // rbx
  FT_Error v10; // ebp
  char *v11; // rax
  bool v12; // cc
  char *v14; // rax
  FT_Long n; // [rsp+0h] [rbp-38h]

  v7 = (char *)block;
  if ( (new_count | item_size | cur_count) < 0 )
  {
    v10 = 6;
    goto LABEL_16;
  }
  v8 = new_count;
  if ( item_size && new_count )
  {
    v10 = 10;
    if ( (__int64)(0x7FFFFFFF / (__int128)item_size) < new_count )
      goto LABEL_16;
    if ( cur_count )
    {
      v11 = (char *)memory->realloc(memory, item_size * cur_count, item_size * new_count, block);
      if ( v11 )
        v7 = v11;
      v10 = (v11 == 0) << 6;
      v12 = v8 <= cur_count;
      v8 -= cur_count;
      if ( v12 )
        goto LABEL_16;
      goto LABEL_14;
    }
    if ( item_size * new_count > 0 )
    {
      n = item_size * new_count;
      v14 = (char *)((__int64 (__fastcall *)(FT_Memory, FT_Long, _QWORD))memory->alloc)(
                      memory,
                      item_size * new_count,
                      0x7FFFFFFF % (__int128)item_size);
      v10 = 0;
      if ( !v14 )
      {
        v10 = 64;
        v7 = 0;
        goto LABEL_16;
      }
      v7 = v14;
      memset(v14, 0, n);
      if ( v8 <= 0 )
        goto LABEL_16;
      goto LABEL_14;
    }
    v7 = 0;
    v10 = 6;
    if ( !(item_size * new_count) )
      v10 = 0;
    v8 = new_count;
    if ( new_count > 0 )
    {
LABEL_14:
      if ( !v10 )
      {
        v10 = 0;
        memset(&v7[item_size * cur_count], 0, item_size * v8);
      }
    }
  }
  else
  {
    if ( block )
      memory->free(memory, block);
    v10 = 0;
    v7 = 0;
    v12 = v8 <= cur_count;
    v8 -= cur_count;
    if ( !v12 )
      goto LABEL_14;
  }
LABEL_16:
  *p_error = v10;
  return v7;
}


// Address: 0x27d5560 | Name: FT_List_Add
void __fastcall FT_List_Add(FT_List list, FT_ListNode node)
{
  FT_ListNodeRec_ *tail; // rax
  bool v3; // zf
  FT_List p_next; // rax

  if ( list && node )
  {
    tail = list->tail;
    node->next = 0;
    node->prev = tail;
    v3 = tail == 0;
    p_next = (FT_List)&tail->next;
    if ( v3 )
      p_next = list;
    p_next->head = node;
    list->tail = node;
  }
}


// Address: 0x27d5ba0 | Name: FT_List_Find
FT_ListNode __fastcall FT_List_Find(FT_List list, void *data)
{
  FT_ListNode result; // rax

  if ( !list )
    return 0;
  result = list->head;
  if ( !list->head )
    return 0;
  while ( result->data != data )
  {
    result = result->next;
    if ( !result )
      return 0;
  }
  return result;
}


// Address: 0x27d5bd0 | Name: FT_List_Remove
void __fastcall FT_List_Remove(FT_List list, FT_ListNode node)
{
  FT_ListNode prev; // rax
  FT_ListNode next; // rcx
  FT_List p_next; // rdx
  FT_ListNode *p_tail; // rdi

  if ( list && node )
  {
    prev = node->prev;
    next = node->next;
    p_next = (FT_List)&node->prev->next;
    if ( !node->prev )
      p_next = list;
    p_next->head = next;
    p_tail = &list->tail;
    if ( next )
      p_tail = &next->prev;
    *p_tail = prev;
  }
}


// Address: 0x27d7a10 | Name: FT_List_Up
void __fastcall FT_List_Up(FT_List list, FT_ListNode node)
{
  FT_ListNode prev; // rax
  FT_ListNode next; // rcx
  FT_ListNode *p_tail; // rdx
  FT_ListNode head; // rax

  if ( list )
  {
    if ( node )
    {
      prev = node->prev;
      if ( node->prev )
      {
        next = node->next;
        prev->next = next;
        p_tail = &list->tail;
        if ( next )
          p_tail = &next->prev;
        *p_tail = prev;
        node->prev = 0;
        head = list->head;
        node->next = list->head;
        head->prev = node;
        list->head = node;
      }
    }
  }
}


// Address: 0x27db050 | Name: ft_mem_qalloc
FT_Pointer __fastcall ft_mem_qalloc(FT_Memory memory, FT_Long size, FT_Error *p_error)
{
  FT_Pointer result; // rax
  FT_Error v5; // ecx

  if ( size <= 0 )
  {
    result = 0;
    v5 = 6;
    if ( !size )
      v5 = 0;
  }
  else
  {
    result = (FT_Pointer)((__int64 (*)(void))memory->alloc)();
    v5 = (result == 0) << 6;
  }
  *p_error = v5;
  return result;
}


// Address: 0x27dc080 | Name: ft_mem_qrealloc
FT_Pointer __fastcall ft_mem_qrealloc(
        FT_Memory memory,
        FT_Long item_size,
        FT_Long cur_count,
        FT_Long new_count,
        void *block,
        FT_Error *p_error)
{
  void *v7; // r15
  FT_Error v10; // edx
  void *v11; // rax
  signed __int64 v13; // rbx
  void *v14; // rax
  void *v15; // r12

  v7 = block;
  if ( (new_count | item_size | cur_count) < 0 )
  {
    v10 = 6;
  }
  else if ( item_size && new_count )
  {
    v10 = 10;
    if ( (__int64)(0x7FFFFFFF / (__int128)item_size) >= new_count )
    {
      if ( cur_count )
      {
        v11 = memory->realloc(memory, item_size * cur_count, item_size * new_count, block);
        if ( v11 )
          v7 = v11;
        v10 = (v11 == 0) << 6;
      }
      else
      {
        v13 = item_size * new_count;
        if ( v13 <= 0 )
        {
          v7 = 0;
          v10 = 6;
          if ( !v13 )
            v10 = 0;
        }
        else
        {
          v14 = (void *)((__int64 (__fastcall *)(FT_Memory, signed __int64, __int64))memory->alloc)(memory, v13, 10);
          v7 = 0;
          if ( v14 )
          {
            v15 = v14;
            memset(v14, 0, v13);
            v10 = 0;
            v7 = v15;
          }
          else
          {
            v10 = 64;
          }
        }
      }
    }
  }
  else
  {
    if ( block )
      memory->free(memory, block);
    v10 = 0;
    v7 = 0;
  }
  *p_error = v10;
  return v7;
}


// Address: 0x27dc160 | Name: ft_mem_dup
FT_Pointer __fastcall ft_mem_dup(FT_Memory memory, const void *address, FT_ULong size, FT_Error *p_error)
{
  void *v6; // rbx
  FT_Error v7; // ebp

  if ( (__int64)size > 0 )
  {
    v6 = memory->alloc(memory, size);
    v7 = (v6 == 0) << 6;
    if ( !address )
      goto LABEL_5;
    goto LABEL_3;
  }
  v6 = 0;
  v7 = 6;
  if ( !size )
    v7 = 0;
  if ( address )
  {
LABEL_3:
    if ( !v7 )
      memcpy(v6, address, size);
  }
LABEL_5:
  *p_error = v7;
  return v6;
}


// Address: 0x27dc1d0 | Name: ft_mem_strdup
FT_Pointer __fastcall ft_mem_strdup(FT_Memory memory, const char *str, FT_Error *p_error)
{
  FT_Error v4; // eax
  size_t v5; // rax
  size_t v6; // rbx
  void *v7; // r12

  v4 = 0;
  if ( !str )
    goto LABEL_5;
  v5 = strlen(str);
  v6 = v5 + 1;
  if ( (__int64)(v5 + 1) <= 0 )
  {
    v4 = 6;
    v7 = 0;
    if ( v6 )
      goto LABEL_8;
LABEL_7:
    memcpy(v7, str, v6);
    v4 = 0;
    goto LABEL_8;
  }
  v7 = memory->alloc(memory, v5 + 1);
  if ( v7 )
    goto LABEL_7;
  v4 = 64;
LABEL_5:
  v7 = 0;
LABEL_8:
  *p_error = v4;
  return v7;
}


// Address: 0x27dc250 | Name: ft_mem_strcpyn
FT_Int __fastcall ft_mem_strcpyn(char *dst, const char *src, FT_ULong size)
{
  char v3; // al
  bool v4; // cf

  if ( size >= 2 )
  {
    do
    {
      v3 = *src;
      if ( !*src )
        break;
      ++src;
      *dst++ = v3;
      v4 = size-- == 1;
    }
    while ( !v4 && size != 1 );
  }
  *dst = 0;
  return *src != 0;
}


// Address: 0x27dc290 | Name: FT_List_Insert
void __fastcall FT_List_Insert(FT_List list, FT_ListNode node)
{
  FT_ListNode head; // rax
  FT_ListNode *p_tail; // rcx

  if ( list && node )
  {
    head = list->head;
    node->next = list->head;
    node->prev = 0;
    p_tail = &list->tail;
    if ( head )
      p_tail = &head->prev;
    *p_tail = node;
    list->head = node;
  }
}


// Address: 0x27dc2c0 | Name: FT_List_Iterate
FT_Error __fastcall FT_List_Iterate(FT_List list, FT_List_Iterator iterator, void *user)
{
  FT_Error result; // eax
  FT_ListNode head; // rbx
  FT_ListNodeRec_ *v6; // r12

  result = 6;
  if ( list && iterator )
  {
    head = list->head;
    if ( list->head )
    {
      do
      {
        v6 = head;
        head = head->next;
        result = iterator(v6, user);
      }
      while ( !result && head );
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x27dc320 | Name: FT_List_Finalize
void __fastcall FT_List_Finalize(FT_List list, FT_List_Destructor destroy, FT_Memory memory, void *user)
{
  FT_ListNode head; // rbx
  FT_ListNodeRec_ *next; // rbp

  if ( list && memory )
  {
    head = list->head;
    if ( list->head )
    {
      do
      {
        next = head->next;
        if ( destroy )
          destroy(memory, head->data, user);
        memory->free(memory, head);
        head = next;
      }
      while ( next );
    }
    *list = 0;
  }
}


