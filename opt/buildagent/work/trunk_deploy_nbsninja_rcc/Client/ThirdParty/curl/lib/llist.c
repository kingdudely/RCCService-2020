// Address: 0x2722a80 | Name: Curl_llist_init
void __fastcall Curl_llist_init(curl_llist *l, curl_llist_dtor dtor)
{
  l->size = 0;
  l->dtor = dtor;
  *(_OWORD *)&l->head = 0;
}


// Address: 0x2722cb0 | Name: Curl_llist_remove
void __fastcall Curl_llist_remove(curl_llist *list, curl_llist_element *e, void *user)
{
  size_t size; // rcx
  curl_llist_element *prev; // r8
  curl_llist_element *v5; // rax
  curl_llist_element *next; // rax
  void *ptr; // rax
  curl_llist_dtor dtor; // rcx

  if ( e )
  {
    size = list->size;
    if ( size )
    {
      if ( list->head == e )
      {
        next = e->next;
        list->head = next;
        if ( next )
          next->prev = 0;
        else
          list->tail = 0;
        goto LABEL_12;
      }
      prev = e->prev;
      v5 = e->next;
      if ( prev )
      {
        prev->next = v5;
        v5 = e->next;
        if ( v5 )
        {
LABEL_6:
          v5->prev = prev;
          goto LABEL_12;
        }
      }
      else
      {
        list->head = v5;
        if ( v5 )
          goto LABEL_6;
      }
      list->tail = prev;
LABEL_12:
      ptr = e->ptr;
      *(_OWORD *)&e->ptr = 0;
      e->next = 0;
      list->size = size - 1;
      dtor = list->dtor;
      if ( dtor )
        dtor(user, ptr);
    }
  }
}


// Address: 0x2722d40 | Name: Curl_llist_insert_next
void __fastcall Curl_llist_insert_next(curl_llist *list, curl_llist_element *e, const void *p, curl_llist_element *ne)
{
  size_t size; // rax
  curl_llist *p_next; // r8
  curl_llist *v6; // rdx
  curl_llist_element **p_prev; // rdx

  ne->ptr = (void *)p;
  size = list->size;
  if ( size )
  {
    p_next = (curl_llist *)&e->next;
    v6 = list;
    if ( e )
      v6 = (curl_llist *)&e->next;
    ne->next = v6->head;
    ne->prev = e;
    if ( e )
    {
      p_prev = &p_next->head->prev;
      if ( !p_next->head )
        p_prev = &list->tail;
      *p_prev = ne;
    }
    else
    {
      list->head->prev = ne;
      p_next = list;
    }
  }
  else
  {
    list->head = ne;
    p_next = (curl_llist *)&list->tail;
    *(_OWORD *)&ne->prev = 0;
  }
  p_next->head = ne;
  list->size = size + 1;
}


// Address: 0x2722f00 | Name: Curl_llist_destroy
void __fastcall Curl_llist_destroy(curl_llist *list, void *user)
{
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v6; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx

  if ( list )
  {
    size = list->size;
    if ( size )
    {
      while ( 1 )
      {
        tail = list->tail;
        if ( tail )
          break;
LABEL_15:
        if ( !size )
          return;
      }
      if ( list->head == tail )
      {
        next = tail->next;
        list->head = next;
        if ( next )
          next->prev = 0;
        else
          list->tail = 0;
        goto LABEL_13;
      }
      prev = tail->prev;
      v6 = tail->next;
      if ( prev )
      {
        prev->next = v6;
        v6 = tail->next;
        if ( v6 )
        {
LABEL_7:
          v6->prev = prev;
          goto LABEL_13;
        }
      }
      else
      {
        list->head = v6;
        if ( v6 )
          goto LABEL_7;
      }
      list->tail = prev;
LABEL_13:
      ptr = tail->ptr;
      *(_OWORD *)&tail->ptr = 0;
      tail->next = 0;
      list->size = --size;
      dtor = list->dtor;
      if ( dtor )
      {
        dtor(user, ptr);
        size = list->size;
      }
      goto LABEL_15;
    }
  }
}


// Address: 0x2730c70 | Name: Curl_llist_count
size_t __fastcall Curl_llist_count(curl_llist *list)
{
  return list->size;
}


// Address: 0x2730c80 | Name: Curl_llist_move
void __fastcall Curl_llist_move(curl_llist *list, curl_llist_element *e, curl_llist *to_list, curl_llist_element *to_e)
{
  size_t size; // rax
  curl_llist_element *next; // r8
  curl_llist_element *prev; // r9
  curl_llist_element *v7; // r8
  size_t v8; // rax
  curl_llist_element *v9; // rdi
  curl_llist_element **p_next; // rcx
  bool v11; // zf
  curl_llist_element **p_prev; // rdi

  if ( e )
  {
    size = list->size;
    if ( size )
    {
      next = e->next;
      if ( list->head == e )
      {
        list->head = next;
        if ( next )
          next->prev = 0;
        else
          list->tail = 0;
      }
      else
      {
        prev = e->prev;
        prev->next = next;
        v7 = e->next;
        if ( v7 )
          v7->prev = prev;
        else
          list->tail = prev;
      }
      list->size = size - 1;
      v8 = to_list->size;
      if ( v8 )
      {
        e->next = to_e->next;
        e->prev = to_e;
        v9 = to_e->next;
        p_next = &to_e->next;
        v11 = v9 == 0;
        p_prev = &v9->prev;
        if ( v11 )
          p_prev = &to_list->tail;
        *p_prev = e;
      }
      else
      {
        to_list->head = e;
        p_next = &to_list->tail;
        *(_OWORD *)&e->prev = 0;
      }
      *p_next = e;
      to_list->size = v8 + 1;
    }
  }
}


// Address: 0x2746420 | Name: Curl_wildcard_init
CURLcode __fastcall Curl_wildcard_init(WildcardData *wc)
{
  wc->filelist.size = 0;
  wc->filelist.dtor = fileinfo_dtor;
  *(_OWORD *)&wc->filelist.head = 0;
  wc->state = CURLWC_INIT;
  return CURLE_OK;
}


