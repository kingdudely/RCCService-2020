// Address: 0x270ea70 | Name: Curl_hash_init
int __fastcall Curl_hash_init(
        curl_hash *h,
        int slots,
        hash_function hfunc,
        comp_function comparator,
        curl_hash_dtor dtor)
{
  int v5; // r14d
  curl_llist *v7; // rax
  _BOOL4 v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  curl_llist *v12; // rbp
  curl_llist *v13; // rbp
  curl_llist *table; // rax
  __int64 v15; // rdx

  v5 = 1;
  if ( slots && hfunc && comparator && dtor )
  {
    h->hash_func = hfunc;
    h->comp_func = comparator;
    h->dtor = dtor;
    h->size = 0;
    h->slots = slots;
    v7 = (curl_llist *)Curl_cmalloc(32LL * slots);
    h->table = v7;
    if ( v7 )
    {
      v5 = 0;
      if ( slots > 0 )
      {
        v7->size = 0;
        v7->dtor = hash_element_dtor;
        *(_OWORD *)&v7->head = 0;
        if ( slots != 1 )
        {
          v8 = (slots & 1) == 0;
          if ( slots == 2 )
          {
            v9 = 1;
LABEL_14:
            table = h->table;
            v15 = v9;
            table[v15].size = 0;
            table[v15].dtor = hash_element_dtor;
            *(_OWORD *)&table[v15].head = 0;
            return v5;
          }
          v10 = (unsigned int)slots - (unsigned __int64)((slots & 1) == 0);
          v9 = 1;
          v11 = 0;
          do
          {
            v12 = h->table;
            v12[v11 + 1].size = 0;
            v12[v11 + 1].dtor = hash_element_dtor;
            *(_OWORD *)&v12[v11 + 1].head = 0;
            v13 = h->table;
            v13[v11 + 2].size = 0;
            v13[v11 + 2].dtor = hash_element_dtor;
            *(_OWORD *)&v13[v11 + 2].head = 0;
            v9 += 2;
            v11 += 2;
          }
          while ( v10 != v9 );
          if ( v8 )
            goto LABEL_14;
        }
      }
    }
    else
    {
      h->slots = 0;
    }
  }
  return v5;
}


// Address: 0x270eba0 | Name: Curl_hash_str
size_t __fastcall Curl_hash_str(void *key, size_t key_length, size_t slots_num)
{
  char *v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax

  if ( (__int64)key_length <= 0 )
  {
    v5 = 5381;
  }
  else
  {
    v4 = (char *)key + key_length;
    v5 = 5381;
    do
    {
      v6 = 33 * v5;
      v7 = *(char *)key;
      key = (char *)key + 1;
      v5 = v6 ^ v7;
    }
    while ( key < v4 );
  }
  return v5 % slots_num;
}


// Address: 0x270ebe0 | Name: Curl_str_key_compare
size_t __fastcall Curl_str_key_compare(void *k1_0, size_t key1_len, void *k2_0, size_t key2_len)
{
  return key1_len == key2_len && !memcmp(k1_0, k2_0, key1_len);
}


// Address: 0x270f1d0 | Name: Curl_hash_destroy
void __fastcall Curl_hash_destroy(curl_hash *h)
{
  int slots; // ecx
  __int64 v2; // r15
  curl_llist *table; // rdx
  __int64 v4; // rsi
  curl_llist *v5; // r12
  size_t size; // rax
  size_t *p_size; // rbx
  curl_llist_element *v8; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v10; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  void (__fastcall *v13)(curl_hash *, void *); // rcx

  slots = h->slots;
  if ( slots > 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      table = h->table;
      v4 = v2;
      v5 = &h->table[v2];
      if ( v5 )
      {
        size = table[v4].size;
        if ( size )
          break;
      }
LABEL_20:
      if ( ++v2 >= slots )
        goto LABEL_21;
    }
    p_size = &table[v4].size;
    while ( 1 )
    {
      v8 = (curl_llist_element *)*(p_size - 2);
      if ( v8 )
        break;
LABEL_18:
      if ( !size )
      {
        slots = h->slots;
        goto LABEL_20;
      }
    }
    if ( v5->head == v8 )
    {
      next = v8->next;
      v5->head = next;
      if ( next )
        next->prev = 0;
      else
        *(p_size - 2) = 0;
    }
    else
    {
      prev = v8->prev;
      v10 = v8->next;
      if ( prev )
      {
        prev->next = v10;
        v10 = v8->next;
        if ( v10 )
        {
LABEL_10:
          v10->prev = prev;
          goto LABEL_16;
        }
      }
      else
      {
        v5->head = v10;
        if ( v10 )
          goto LABEL_10;
      }
      *(p_size - 2) = (size_t)prev;
    }
LABEL_16:
    ptr = v8->ptr;
    *(_OWORD *)&v8->ptr = 0;
    v8->next = 0;
    *p_size = --size;
    v13 = (void (__fastcall *)(curl_hash *, void *))*(p_size - 1);
    if ( v13 )
    {
      v13(h, ptr);
      size = *p_size;
    }
    goto LABEL_18;
  }
LABEL_21:
  Curl_cfree(h->table);
  h->table = 0;
  h->size = 0;
  h->slots = 0;
}


// Address: 0x270f630 | Name: Curl_hash_pick
void *__fastcall Curl_hash_pick(curl_hash *h, void *key, size_t key_len)
{
  curl_llist *table; // rbx
  curl_llist_element *head; // rbx
  void *v6; // r12
  void *ptr; // rbp

  if ( !h )
    return 0;
  table = h->table;
  head = table[(__int64)h->hash_func(key, key_len, h->slots)].head;
  v6 = 0;
  if ( head )
  {
    while ( 1 )
    {
      ptr = head->ptr;
      if ( (__int64)h->comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), key, key_len) )
        break;
      head = head->next;
      if ( !head )
        return v6;
    }
    return (void *)*((_QWORD *)ptr + 3);
  }
  return v6;
}


// Address: 0x270fe00 | Name: Curl_hash_start_iterate
void __fastcall Curl_hash_start_iterate(curl_hash *hash, curl_hash_iterator *iter)
{
  iter->hash = hash;
  iter->slot_index = 0;
  iter->current_element = 0;
}


// Address: 0x270fe20 | Name: Curl_hash_next_element
curl_hash_element *__fastcall Curl_hash_next_element(curl_hash_iterator *iter)
{
  curl_hash *hash; // r8
  curl_llist_element *current_element; // rax
  curl_llist_element *next; // r9
  __int64 slot_index; // rax
  __int64 slots; // r10
  int v6; // esi
  curl_llist_element **p_head; // rcx
  curl_llist_element *v8; // rdx

  hash = iter->hash;
  current_element = iter->current_element;
  if ( current_element )
  {
    next = current_element->next;
    iter->current_element = next;
    if ( next )
      goto LABEL_9;
  }
  else
  {
    next = 0;
  }
  slot_index = iter->slot_index;
  slots = hash->slots;
  if ( (int)slot_index >= (int)slots )
  {
LABEL_9:
    if ( next )
      return (curl_hash_element *)next->ptr;
    iter->current_element = 0;
    return 0;
  }
  v6 = slot_index + 1;
  p_head = &hash->table[slot_index].head;
  while ( 1 )
  {
    v8 = *p_head;
    if ( *p_head )
      break;
    ++slot_index;
    ++v6;
    p_head += 4;
    if ( slot_index >= slots )
      goto LABEL_9;
  }
  iter->current_element = v8;
  iter->slot_index = v6;
  return (curl_hash_element *)v8->ptr;
}


// Address: 0x2722aa0 | Name: hash_element_dtor
void __fastcall hash_element_dtor(void *user, void *element)
{
  if ( *((_QWORD *)element + 3) )
  {
    (*((void (**)(void))user + 3))();
    *((_QWORD *)element + 3) = 0;
  }
  *((_QWORD *)element + 4) = 0;
  Curl_cfree(element);
}


// Address: 0x2722ad0 | Name: Curl_hash_add
void *__fastcall Curl_hash_add(curl_hash *h, void *key, size_t key_len, void *p)
{
  curl_llist *table; // r14
  __int64 v8; // r13
  curl_llist_element *head; // rbp
  size_t size; // rax
  curl_llist_element *prev; // rdx
  curl_llist_element *v12; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  void (__fastcall *dtor)(curl_hash *, void *); // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rbp
  void *result; // rax
  curl_llist_element *tail; // rsi
  size_t v20; // rcx
  curl_llist *p_next; // rdx
  curl_llist *v22; // rdi
  curl_llist_element **p_prev; // rsi
  curl_llist *v24; // [rsp+8h] [rbp-40h]

  table = h->table;
  v8 = h->hash_func(key, key_len, h->slots);
  v24 = &table[v8];
  head = table[v8].head;
  if ( head )
  {
    while ( !(__int64)h->comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), key, key_len) )
    {
      head = head->next;
      if ( !head )
        goto LABEL_18;
    }
    size = table[v8].size;
    if ( !size )
      goto LABEL_17;
    if ( v24->head == head )
    {
      next = head->next;
      v24->head = next;
      if ( next )
        next->prev = 0;
      else
        table[v8].tail = 0;
    }
    else
    {
      prev = head->prev;
      v12 = head->next;
      if ( prev )
      {
        prev->next = v12;
        v12 = head->next;
        if ( v12 )
        {
LABEL_9:
          v12->prev = prev;
          goto LABEL_15;
        }
      }
      else
      {
        v24->head = v12;
        if ( v12 )
          goto LABEL_9;
      }
      table[v8].tail = prev;
    }
LABEL_15:
    ptr = head->ptr;
    *(_OWORD *)&head->ptr = 0;
    head->next = 0;
    table[v8].size = size - 1;
    dtor = (void (__fastcall *)(curl_hash *, void *))table[v8].dtor;
    if ( dtor )
      dtor(h, ptr);
LABEL_17:
    --h->size;
  }
LABEL_18:
  v16 = Curl_cmalloc(key_len + 48);
  if ( !v16 )
    return 0;
  v17 = v16;
  memcpy(v16 + 5, key, key_len);
  v17[4] = key_len;
  result = p;
  v17[3] = p;
  tail = table[v8].tail;
  *v17 = v17;
  v20 = table[v8].size;
  if ( v20 )
  {
    p_next = (curl_llist *)&tail->next;
    v22 = &table[v8];
    if ( tail )
      v22 = (curl_llist *)&tail->next;
    v17[2] = v22->head;
    v17[1] = tail;
    if ( tail )
    {
      p_prev = &p_next->head->prev;
      if ( !p_next->head )
        p_prev = &table[v8].tail;
      *p_prev = (curl_llist_element *)v17;
    }
    else
    {
      v24->head->prev = (curl_llist_element *)v17;
      p_next = &table[v8];
    }
  }
  else
  {
    v24->head = (curl_llist_element *)v17;
    *(_OWORD *)(v17 + 1) = 0;
    p_next = (curl_llist *)&table[v8].tail;
  }
  p_next->head = (curl_llist_element *)v17;
  table[v8].size = v20 + 1;
  ++h->size;
  return result;
}


// Address: 0x2722db0 | Name: Curl_hash_delete
int __fastcall Curl_hash_delete(curl_hash *h, void *key, size_t key_len)
{
  curl_llist *table; // rbp
  size_t v5; // rax
  curl_llist *v6; // rcx
  __int64 v7; // r14
  curl_llist_element *head; // r13
  int v9; // ebp
  size_t size; // rax
  curl_llist_element *prev; // rdx
  curl_llist_element *v12; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  void (__fastcall *dtor)(curl_hash *, void *); // rax
  curl_llist *v17; // [rsp+8h] [rbp-40h]
  curl_llist *v18; // [rsp+10h] [rbp-38h]

  table = h->table;
  v5 = h->hash_func(key, key_len, h->slots);
  v6 = table;
  v7 = v5;
  head = table[v5].head;
  v9 = 1;
  if ( head )
  {
    v18 = v6;
    v17 = &v6[v7];
    while ( !(__int64)h->comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), key, key_len) )
    {
      head = head->next;
      if ( !head )
        return v9;
    }
    size = v18[v7].size;
    if ( !size )
      goto LABEL_18;
    if ( v17->head == head )
    {
      next = head->next;
      v17->head = next;
      if ( next )
        next->prev = 0;
      else
        v18[v7].tail = 0;
    }
    else
    {
      prev = head->prev;
      v12 = head->next;
      if ( prev )
      {
        prev->next = v12;
        v12 = head->next;
        if ( v12 )
        {
LABEL_10:
          v12->prev = prev;
          goto LABEL_16;
        }
      }
      else
      {
        v17->head = v12;
        if ( v12 )
          goto LABEL_10;
      }
      v18[v7].tail = prev;
    }
LABEL_16:
    ptr = head->ptr;
    *(_OWORD *)&head->ptr = 0;
    head->next = 0;
    v18[v7].size = size - 1;
    dtor = (void (__fastcall *)(curl_hash *, void *))v18[v7].dtor;
    if ( dtor )
      dtor(h, ptr);
LABEL_18:
    --h->size;
    return 0;
  }
  return v9;
}


// Address: 0x2722fd0 | Name: Curl_hash_clean
void __fastcall Curl_hash_clean(curl_hash *h)
{
  Curl_hash_clean_with_criterium(h, 0, 0);
}


// Address: 0x2722fe0 | Name: Curl_hash_clean_with_criterium
void __fastcall Curl_hash_clean_with_criterium(curl_hash *h, void *user, int (*comp)(void *, void *))
{
  int slots; // eax
  __int64 i; // rsi
  curl_llist *table; // rcx
  __int64 v7; // rdx
  curl_llist_element *head; // r12
  curl_llist *v9; // r13
  size_t *p_size; // rbp
  curl_llist_element *next; // r14
  size_t v12; // rax
  curl_llist_element *prev; // rcx
  curl_llist_element *v14; // rdx
  curl_llist_element *v15; // rcx
  void *ptr; // rsi
  void (__fastcall *v17)(curl_hash *, void *); // rax
  __int64 v18; // [rsp+8h] [rbp-40h]

  if ( !h )
    return;
  slots = h->slots;
  if ( slots <= 0 )
    return;
  for ( i = 0; i < slots; ++i )
  {
    table = h->table;
    v7 = i;
    head = h->table[i].head;
    if ( !head )
      continue;
    v18 = i;
    v9 = &table[v7];
    p_size = &table[v7].size;
    do
    {
      next = head->next;
      if ( !comp || comp(user, *((void **)head->ptr + 3)) )
      {
        v12 = *p_size;
        if ( !*p_size )
        {
LABEL_20:
          --h->size;
          goto LABEL_21;
        }
        if ( v9->head == head )
        {
          v15 = head->next;
          v9->head = v15;
          if ( v15 )
            v15->prev = 0;
          else
            *(p_size - 2) = 0;
          goto LABEL_18;
        }
        prev = head->prev;
        v14 = head->next;
        if ( prev )
        {
          prev->next = v14;
          v14 = head->next;
          if ( v14 )
          {
LABEL_12:
            v14->prev = prev;
            goto LABEL_18;
          }
        }
        else
        {
          v9->head = v14;
          if ( v14 )
            goto LABEL_12;
        }
        *(p_size - 2) = (size_t)prev;
LABEL_18:
        ptr = head->ptr;
        *(_OWORD *)&head->ptr = 0;
        head->next = 0;
        *p_size = v12 - 1;
        v17 = (void (__fastcall *)(curl_hash *, void *))*(p_size - 1);
        if ( v17 )
          v17(h, ptr);
        goto LABEL_20;
      }
LABEL_21:
      head = next;
    }
    while ( next );
    slots = h->slots;
    i = v18;
  }
}


