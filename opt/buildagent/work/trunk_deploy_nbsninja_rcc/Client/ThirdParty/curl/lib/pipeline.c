// Address: 0x2728a90 | Name: Curl_pipeline_leave_write
void __fastcall Curl_pipeline_leave_write(connectdata *conn)
{
  *((_BYTE *)conn + 1560) &= ~8u;
}


// Address: 0x272f0e0 | Name: Curl_pipeline_site_blacklisted
bool __fastcall Curl_pipeline_site_blacklisted(Curl_easy *handle, connectdata *conn)
{
  Curl_multi *multi; // rax
  curl_llist_element *head; // r9
  char *ptr; // r8
  char v5; // r10
  char *v6; // r14
  char *name; // r11
  char v8; // cl
  char v9; // bl
  char v10; // al
  int v11; // ecx

  multi = handle->multi;
  if ( !multi )
    return 0;
  head = multi->pipelining_site_bl.head;
  if ( !head )
    return 0;
  while ( 1 )
  {
    ptr = (char *)head->ptr;
    v5 = *((_BYTE *)head->ptr + 26);
    if ( v5 )
    {
      v6 = ptr + 27;
      name = conn->host.name;
      while ( 1 )
      {
        v8 = *name;
        if ( !*name )
          break;
        v9 = v5;
        if ( (unsigned __int8)(v5 - 97) < 0x1Au )
          v9 = v5 - 32;
        if ( (unsigned __int8)(v8 - 97) < 0x1Au )
          v8 -= 32;
        if ( v9 != v8 )
          break;
        ++name;
        v5 = *v6++;
        if ( !v5 )
        {
          v5 = 0;
          break;
        }
      }
    }
    else
    {
      v5 = 0;
      name = conn->host.name;
    }
    if ( (unsigned __int8)(v5 - 97) < 0x1Au )
      v5 -= 32;
    v10 = *name;
    if ( (unsigned __int8)(*name - 97) < 0x1Au )
      v10 -= 32;
    if ( v5 == v10 )
    {
      v11 = *((unsigned __int16 *)ptr + 12);
      if ( conn->remote_port == v11 )
        break;
    }
    head = head->next;
    if ( !head )
      return 0;
  }
  Curl_infof(handle, "Site %s:%d is pipeline blacklisted\n", conn->host.name, v11);
  return 1;
}


// Address: 0x272f1e0 | Name: Curl_pipeline_server_blacklisted
bool __fastcall Curl_pipeline_server_blacklisted(Curl_easy *handle, char *server_name)
{
  bool result; // al
  Curl_multi *multi; // rcx
  curl_llist_element *head; // r12
  size_t v7; // rax
  char ptr; // r10
  char *v9; // rsi
  char *v10; // rdi
  char v11; // bl
  unsigned __int8 v12; // r9
  char v13; // r8
  char v14; // r11
  unsigned __int8 v15; // dl
  char v16; // bp
  char v17; // cl

  result = 0;
  if ( server_name )
  {
    multi = handle->multi;
    if ( multi )
    {
      head = multi->pipelining_server_bl.head;
      if ( !head )
        return 0;
      while ( 1 )
      {
        v7 = strlen((const char *)&head[1]);
        ptr = (char)head[1].ptr;
        if ( ptr )
        {
          v9 = (char *)&head[1].ptr + 1;
          v10 = server_name;
          while ( v7 )
          {
            v11 = *v10;
            if ( !*v10 )
              break;
            v12 = ptr - 97;
            v13 = ptr - 32;
            v14 = ptr - 32;
            if ( (unsigned __int8)(ptr - 97) >= 0x1Au )
              v14 = ptr;
            v15 = v11 - 97;
            v16 = v11 - 32;
            v17 = v11 - 32;
            if ( (unsigned __int8)(v11 - 97) >= 0x1Au )
              v17 = *v10;
            if ( v14 != v17 )
              goto LABEL_19;
            --v7;
            ++v10;
            ptr = *v9++;
            if ( !ptr )
            {
              ptr = 0;
              if ( v7 )
                goto LABEL_18;
              goto LABEL_27;
            }
          }
        }
        else
        {
          ptr = 0;
          v10 = server_name;
        }
        if ( !v7 )
        {
LABEL_27:
          Curl_infof(handle, "Server %s is blacklisted\n", server_name);
          return 1;
        }
LABEL_18:
        v11 = *v10;
        v12 = ptr - 97;
        v13 = ptr - 32;
        v15 = *v10 - 97;
        v16 = *v10 - 32;
LABEL_19:
        if ( v12 < 0x1Au )
        {
          if ( v15 < 0x1Au )
          {
LABEL_21:
            if ( v13 == v16 )
              goto LABEL_27;
            goto LABEL_25;
          }
        }
        else
        {
          v13 = ptr;
          if ( v15 < 0x1Au )
            goto LABEL_21;
        }
        if ( v13 == v11 )
          goto LABEL_27;
LABEL_25:
        head = head->next;
        if ( !head )
          return 0;
      }
    }
  }
  return result;
}


// Address: 0x2738350 | Name: Curl_pipeline_set_site_blacklist
CURLMcode __fastcall Curl_pipeline_set_site_blacklist(char **sites, curl_llist *list)
{
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v7; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx
  CURLMcode v11; // ebp
  char *v12; // rdi
  curl_llist_element **p_tail; // r12
  char **i; // r14
  void *(__fastcall *v15)(size_t); // rbx
  size_t v16; // rax
  char *v17; // rax
  char *v18; // rbp
  const char *v19; // rbx
  char *v20; // rax
  __int16 v21; // ax
  curl_llist_element *v22; // rdx
  size_t v23; // rax
  curl_llist *p_next; // rcx
  curl_llist *v25; // rsi
  curl_llist_element **p_prev; // rdx
  size_t v27; // rax
  curl_llist_element *v28; // rcx
  curl_llist_element *v29; // rdx
  curl_llist_element *v30; // rsi
  curl_llist_element *v31; // rdx
  void *v32; // rsi
  curl_llist_dtor v33; // rcx

  size = list->size;
  while ( size )
  {
    tail = list->tail;
    if ( tail )
    {
      if ( list->head == tail )
      {
        next = tail->next;
        list->head = next;
        if ( next )
          next->prev = 0;
        else
          list->tail = 0;
      }
      else
      {
        prev = tail->prev;
        v7 = tail->next;
        if ( prev )
        {
          prev->next = v7;
          v7 = tail->next;
          if ( !v7 )
            goto LABEL_12;
        }
        else
        {
          list->head = v7;
          if ( !v7 )
          {
LABEL_12:
            list->tail = prev;
            goto LABEL_14;
          }
        }
        v7->prev = prev;
      }
LABEL_14:
      ptr = tail->ptr;
      *(_OWORD *)&tail->ptr = 0;
      tail->next = 0;
      list->size = --size;
      dtor = list->dtor;
      if ( dtor )
      {
        dtor(0, ptr);
        size = list->size;
      }
    }
  }
  v11 = CURLM_OK;
  if ( sites )
  {
    list->size = 0;
    list->dtor = site_blacklist_llist_dtor;
    *(_OWORD *)&list->head = 0;
    v12 = *sites;
    if ( *sites )
    {
      p_tail = &list->tail;
      for ( i = sites + 1; ; ++i )
      {
        v15 = Curl_cmalloc;
        v16 = strlen(v12);
        v17 = (char *)v15(v16 + 32);
        if ( !v17 )
          break;
        v18 = v17;
        v19 = v17 + 26;
        strcpy(v17 + 26, *(i - 1));
        v20 = strchr(v19, 58);
        if ( v20 )
        {
          *v20 = 0;
          v21 = strtol(v20 + 1, 0, 10);
        }
        else
        {
          v21 = 80;
        }
        *((_WORD *)v18 + 12) = v21;
        v22 = list->tail;
        *(_QWORD *)v18 = v18;
        v23 = list->size;
        if ( v23 )
        {
          p_next = (curl_llist *)&v22->next;
          v25 = list;
          if ( v22 )
            v25 = (curl_llist *)&v22->next;
          *((_QWORD *)v18 + 2) = v25->head;
          *((_QWORD *)v18 + 1) = v22;
          if ( v22 )
          {
            p_prev = &p_next->head->prev;
            if ( !p_next->head )
              p_prev = &list->tail;
            *p_prev = (curl_llist_element *)v18;
          }
          else
          {
            list->head->prev = (curl_llist_element *)v18;
            p_next = list;
          }
        }
        else
        {
          list->head = (curl_llist_element *)v18;
          *(_OWORD *)(v18 + 8) = 0;
          p_next = (curl_llist *)&list->tail;
        }
        p_next->head = (curl_llist_element *)v18;
        list->size = v23 + 1;
        v12 = *i;
        if ( !v12 )
          return CURLM_OK;
      }
      v27 = list->size;
      v11 = CURLM_OUT_OF_MEMORY;
      do
      {
LABEL_36:
        if ( !v27 )
          return v11;
        v28 = *p_tail;
      }
      while ( !*p_tail );
      if ( list->head == v28 )
      {
        v31 = v28->next;
        list->head = v31;
        if ( v31 )
          v31->prev = 0;
        else
          *p_tail = 0;
      }
      else
      {
        v29 = v28->prev;
        v30 = v28->next;
        if ( v29 )
        {
          v29->next = v30;
          v30 = v28->next;
          if ( v30 )
            goto LABEL_41;
LABEL_45:
          *p_tail = v29;
        }
        else
        {
          list->head = v30;
          if ( !v30 )
            goto LABEL_45;
LABEL_41:
          v30->prev = v29;
        }
      }
      v32 = v28->ptr;
      *(_OWORD *)&v28->ptr = 0;
      v28->next = 0;
      list->size = --v27;
      v33 = list->dtor;
      if ( v33 )
      {
        v33(0, v32);
        v27 = list->size;
      }
      goto LABEL_36;
    }
  }
  return v11;
}


// Address: 0x2738600 | Name: Curl_pipeline_set_server_blacklist
CURLMcode __fastcall Curl_pipeline_set_server_blacklist(char **servers, curl_llist *list)
{
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v7; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx
  CURLMcode v11; // r14d
  char *v12; // rdi
  curl_llist_element **p_tail; // r12
  char **i; // r15
  size_t v15; // rax
  void *v16; // rax
  curl_llist_element *v17; // rbp
  curl_llist_element *v18; // rdx
  size_t v19; // rax
  curl_llist *p_next; // rcx
  curl_llist *v21; // rsi
  curl_llist_element **p_prev; // rdx
  size_t v23; // rax
  curl_llist_element *v24; // rcx
  curl_llist_element *v25; // rdx
  curl_llist_element *v26; // rsi
  curl_llist_element *v27; // rdx
  void *v28; // rsi
  curl_llist_dtor v29; // rcx

  size = list->size;
  while ( size )
  {
    tail = list->tail;
    if ( tail )
    {
      if ( list->head == tail )
      {
        next = tail->next;
        list->head = next;
        if ( next )
          next->prev = 0;
        else
          list->tail = 0;
      }
      else
      {
        prev = tail->prev;
        v7 = tail->next;
        if ( prev )
        {
          prev->next = v7;
          v7 = tail->next;
          if ( !v7 )
            goto LABEL_12;
        }
        else
        {
          list->head = v7;
          if ( !v7 )
          {
LABEL_12:
            list->tail = prev;
            goto LABEL_14;
          }
        }
        v7->prev = prev;
      }
LABEL_14:
      ptr = tail->ptr;
      *(_OWORD *)&tail->ptr = 0;
      tail->next = 0;
      list->size = --size;
      dtor = list->dtor;
      if ( dtor )
      {
        dtor(0, ptr);
        size = list->size;
      }
    }
  }
  v11 = CURLM_OK;
  if ( servers )
  {
    list->size = 0;
    list->dtor = server_blacklist_llist_dtor;
    *(_OWORD *)&list->head = 0;
    v12 = *servers;
    if ( *servers )
    {
      p_tail = &list->tail;
      for ( i = servers + 1; ; ++i )
      {
        v15 = strlen(v12);
        v16 = Curl_cmalloc(v15 + 32);
        if ( !v16 )
          break;
        v17 = (curl_llist_element *)v16;
        strcpy((char *)v16 + 24, *(i - 1));
        v18 = list->tail;
        v17->ptr = v17;
        v19 = list->size;
        if ( v19 )
        {
          p_next = (curl_llist *)&v18->next;
          v21 = list;
          if ( v18 )
            v21 = (curl_llist *)&v18->next;
          v17->next = v21->head;
          v17->prev = v18;
          if ( v18 )
          {
            p_prev = &p_next->head->prev;
            if ( !p_next->head )
              p_prev = &list->tail;
            *p_prev = v17;
          }
          else
          {
            list->head->prev = v17;
            p_next = list;
          }
        }
        else
        {
          list->head = v17;
          *(_OWORD *)&v17->prev = 0;
          p_next = (curl_llist *)&list->tail;
        }
        p_next->head = v17;
        list->size = v19 + 1;
        v12 = *i;
        if ( !v12 )
          return v11;
      }
      v23 = list->size;
      v11 = CURLM_OUT_OF_MEMORY;
      do
      {
LABEL_33:
        if ( !v23 )
          return v11;
        v24 = *p_tail;
      }
      while ( !*p_tail );
      if ( list->head == v24 )
      {
        v27 = v24->next;
        list->head = v27;
        if ( v27 )
          v27->prev = 0;
        else
          *p_tail = 0;
      }
      else
      {
        v25 = v24->prev;
        v26 = v24->next;
        if ( v25 )
        {
          v25->next = v26;
          v26 = v24->next;
          if ( v26 )
            goto LABEL_38;
LABEL_42:
          *p_tail = v25;
        }
        else
        {
          list->head = v26;
          if ( !v26 )
            goto LABEL_42;
LABEL_38:
          v26->prev = v25;
        }
      }
      v28 = v24->ptr;
      *(_OWORD *)&v24->ptr = 0;
      v24->next = 0;
      list->size = --v23;
      v29 = list->dtor;
      if ( v29 )
      {
        v29(0, v28);
        v23 = list->size;
      }
      goto LABEL_33;
    }
  }
  return v11;
}


// Address: 0x273a890 | Name: Curl_pipeline_penalized
bool __fastcall Curl_pipeline_penalized(Curl_easy *data, connectdata *conn)
{
  Curl_multi *multi; // rax
  __int64 content_length_penalty_size; // rdx
  curl_off_t chunk_length_penalty_size; // rbx
  bool v6; // bl
  curl_llist_element *head; // rsi
  __int64 v8; // r8
  bool v9; // si
  curl_off_t datasize; // r9
  const char *v11; // rsi

  if ( !data )
    return 0;
  multi = data->multi;
  if ( multi )
  {
    content_length_penalty_size = multi->content_length_penalty_size;
    chunk_length_penalty_size = multi->chunk_length_penalty_size;
  }
  else
  {
    content_length_penalty_size = 0;
    chunk_length_penalty_size = 0;
  }
  head = conn->recv_pipe.head;
  if ( head )
  {
    v8 = *((_QWORD *)head->ptr + 30);
    v9 = content_length_penalty_size > 0 && v8 > content_length_penalty_size;
  }
  else
  {
    v8 = -2;
    v9 = 0;
  }
  datasize = conn->chunk.datasize;
  v6 = v9 || chunk_length_penalty_size > 0 && datasize > chunk_length_penalty_size;
  v11 = "FALSE";
  if ( v6 )
    v11 = "TRUE";
  Curl_infof(
    data,
    "Conn: %ld (%p) Receive pipe weight: (%ld/%ld), penalized: %s\n",
    conn->connection_id,
    conn,
    v8,
    datasize,
    v11);
  return v6;
}


// Address: 0x273a940 | Name: Curl_add_handle_to_pipeline
CURLcode __fastcall Curl_add_handle_to_pipeline(Curl_easy *handle, connectdata *conn)
{
  curl_llist *p_send_pipe; // r9
  curl_llist_element *head; // r8
  curl_llist_element *tail; // rcx
  curl_llist *p_tail; // rax
  curl_llist_element *p_pipeline_queue; // r10
  size_t size; // rdx
  curl_llist *p_next; // r11
  curl_llist *v9; // rbx
  curl_llist_element **p_prev; // rcx
  Curl_easy **v11; // rax

  p_send_pipe = &conn->send_pipe;
  head = conn->send_pipe.head;
  tail = conn->send_pipe.tail;
  p_tail = (curl_llist *)&conn->send_pipe.tail;
  p_pipeline_queue = &handle->pipeline_queue;
  handle->pipeline_queue.ptr = handle;
  size = conn->send_pipe.size;
  if ( size )
  {
    p_next = (curl_llist *)&tail->next;
    v9 = &conn->send_pipe;
    if ( tail )
      v9 = (curl_llist *)&tail->next;
    handle->pipeline_queue.next = v9->head;
    handle->pipeline_queue.prev = tail;
    if ( tail )
    {
      p_prev = &p_next->head->prev;
      if ( !p_next->head )
        p_prev = &conn->send_pipe.tail;
      *p_prev = p_pipeline_queue;
      p_tail = p_next;
    }
    else
    {
      head->prev = p_pipeline_queue;
      p_tail = &conn->send_pipe;
    }
  }
  else
  {
    p_send_pipe->head = p_pipeline_queue;
    *(_OWORD *)&handle->pipeline_queue.prev = 0;
  }
  p_tail->head = p_pipeline_queue;
  conn->send_pipe.size = size + 1;
  if ( conn->bundle->multiuse == 1 )
  {
    v11 = (Curl_easy **)p_send_pipe->head;
    if ( head != p_send_pipe->head )
    {
      *((_BYTE *)conn + 1560) &= ~8u;
      Curl_expire(*v11, 0, EXPIRE_RUN_NOW);
    }
  }
  return CURLE_OK;
}


// Address: 0x273aa00 | Name: Curl_move_handle_from_send_to_recv_pipe
void __fastcall Curl_move_handle_from_send_to_recv_pipe(Curl_easy *handle, connectdata *conn)
{
  Curl_easy **head; // rcx
  curl_llist_element *v3; // rax
  size_t size; // rdi
  curl_llist_element *tail; // r8
  curl_llist_element *next; // rdx
  curl_llist_element *prev; // r9
  curl_llist_element *v8; // rdx
  size_t v9; // rcx
  curl_llist_element *v10; // rdi
  bool v11; // zf
  curl_llist_element **p_prev; // rdi

  head = (Curl_easy **)conn->send_pipe.head;
  if ( head )
  {
    v3 = conn->send_pipe.head;
    while ( v3->ptr != handle )
    {
      v3 = v3->next;
      if ( !v3 )
        return;
    }
    size = conn->send_pipe.size;
    if ( size )
    {
      tail = conn->recv_pipe.tail;
      next = v3->next;
      if ( head == (Curl_easy **)v3 )
      {
        conn->send_pipe.head = next;
        if ( next )
        {
          next->prev = 0;
        }
        else
        {
          conn->send_pipe.tail = 0;
          next = 0;
        }
      }
      else
      {
        prev = v3->prev;
        prev->next = next;
        v8 = v3->next;
        if ( v8 )
          v8->prev = prev;
        else
          conn->send_pipe.tail = prev;
        next = (curl_llist_element *)head;
      }
      conn->send_pipe.size = size - 1;
      v9 = conn->recv_pipe.size;
      if ( v9 )
      {
        v3->next = tail->next;
        v3->prev = tail;
        v10 = tail->next;
        v11 = v10 == 0;
        p_prev = &v10->prev;
        if ( v11 )
          p_prev = &conn->recv_pipe.tail;
        *p_prev = v3;
        tail->next = v3;
      }
      else
      {
        conn->recv_pipe.head = v3;
        *(_OWORD *)&v3->prev = 0;
        conn->recv_pipe.tail = v3;
        next = conn->send_pipe.head;
      }
      conn->recv_pipe.size = v9 + 1;
      head = (Curl_easy **)next;
    }
    if ( head )
    {
      *((_BYTE *)conn + 1560) &= ~8u;
      Curl_expire(*head, 0, EXPIRE_RUN_NOW);
    }
  }
}


// Address: 0x273ab30 | Name: site_blacklist_llist_dtor
void __fastcall site_blacklist_llist_dtor(void *user, void *element)
{
  Curl_cfree(element);
}


// Address: 0x273ab40 | Name: server_blacklist_llist_dtor
void __fastcall server_blacklist_llist_dtor(void *user, void *element)
{
  Curl_cfree(element);
}


// Address: 0x273ab50 | Name: Curl_recvpipe_head
bool __fastcall Curl_recvpipe_head(Curl_easy *data, connectdata *conn)
{
  curl_llist_element *head; // rax

  head = conn->recv_pipe.head;
  return head && head->ptr == data;
}


// Address: 0x273ab70 | Name: Curl_sendpipe_head
bool __fastcall Curl_sendpipe_head(Curl_easy *data, connectdata *conn)
{
  curl_llist_element *head; // rax

  head = conn->send_pipe.head;
  return head && head->ptr == data;
}


// Address: 0x273ab90 | Name: Curl_pipeline_checkget_write
bool __fastcall Curl_pipeline_checkget_write(Curl_easy *data, connectdata *conn)
{
  bool result; // al
  char v3; // cl
  curl_llist_element *head; // rdx

  result = 1;
  if ( (*((_BYTE *)&conn->bits + 7) & 4) == 0 )
  {
    v3 = *((_BYTE *)conn + 1560);
    if ( (v3 & 8) != 0 )
    {
      return 0;
    }
    else
    {
      head = conn->send_pipe.head;
      if ( head )
      {
        if ( head->ptr == data )
          *((_BYTE *)conn + 1560) = v3 | 8;
        else
          return 0;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x273abd0 | Name: Curl_pipeline_checkget_read
bool __fastcall Curl_pipeline_checkget_read(Curl_easy *data, connectdata *conn)
{
  bool result; // al
  char v3; // cl
  curl_llist_element *head; // rdx

  result = 1;
  if ( (*((_BYTE *)&conn->bits + 7) & 4) == 0 )
  {
    v3 = *((_BYTE *)conn + 1560);
    if ( (v3 & 4) != 0 )
    {
      return 0;
    }
    else
    {
      head = conn->recv_pipe.head;
      if ( head )
      {
        if ( head->ptr == data )
          *((_BYTE *)conn + 1560) = v3 | 4;
        else
          return 0;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x273ac10 | Name: Curl_pipeline_leave_read
void __fastcall Curl_pipeline_leave_read(connectdata *conn)
{
  *((_BYTE *)conn + 1560) &= ~4u;
}


