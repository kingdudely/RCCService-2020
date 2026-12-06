// Address: 0x270d490 | Name: Curl_expire
void __fastcall Curl_expire(Curl_easy *data, time_t milli, expire_id id)
{
  Curl_multi *multi; // r14
  __time_t tv_sec; // rsi
  __syscall_slong_t v8; // rcx
  int v9; // edx
  int v10; // r12d
  time_t v11; // r15
  curl_llist *p_timeoutlist; // rbx
  curl_llist_element *head; // rax
  curl_llist_element *v14; // rcx
  size_t size; // rdx
  curl_llist_element *prev; // r8
  curl_llist_element *v17; // rdi
  curl_llist_element **p_next; // rax
  curl_llist_element *next; // rdi
  curl_llist_dtor dtor; // rax
  __int64 v21; // rdx
  time_node *v22; // r11
  size_t v23; // rax
  curl_llist_element *v24; // r9
  _DWORD *ptr; // rsi
  __int64 v26; // rdi
  curl_llist_element *v27; // rbp
  _QWORD *v28; // rcx
  curl_llist *v29; // rsi
  curl_llist_element **p_tail; // rdx
  time_t v31; // rdx
  int tv_usec; // eax
  Curl_tree *p_timenode; // rbp
  Curl_tree **p_timetree; // r14
  Curl_tree *v35; // rax
  time_t v36; // rcx
  Curl_tree **p_samep; // r13
  signed __int64 v38; // rcx
  Curl_tree *timetree; // rdi
  int v40; // eax
  curl_llist_element *v41; // rbx
  curl_llist_element *v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rsi
  struct timespec tp; // [rsp+8h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-40h] BYREF
  curltime v47; // 0:rdi.12

  multi = data->multi;
  if ( !multi )
    return;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v8) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v8 = tp.tv_nsec / 1000;
  }
  v9 = 1000 * ((int)milli % 1000) + v8;
  v10 = v9 - 1000000;
  if ( v9 <= 999999 )
    v10 = 1000 * ((int)milli % 1000) + v8;
  v11 = tv_sec + milli / 1000 + (v9 > 999999);
  p_timeoutlist = &data->state.timeoutlist;
  head = data->state.timeoutlist.head;
  if ( head )
  {
    v14 = data->state.timeoutlist.head;
    while ( *((_DWORD *)v14->ptr + 10) != id )
    {
      v14 = v14->next;
      if ( !v14 )
        goto LABEL_24;
    }
    size = data->state.timeoutlist.size;
    if ( size )
    {
      if ( head == v14 )
      {
        next = head->next;
        p_next = &head->next;
        p_timeoutlist->head = next;
        if ( next )
          next->prev = 0;
        else
          data->state.timeoutlist.tail = 0;
      }
      else
      {
        prev = v14->prev;
        v17 = v14->next;
        p_next = &v14->next;
        if ( prev )
        {
          prev->next = v17;
          v17 = *p_next;
          if ( *p_next )
          {
LABEL_16:
            v17->prev = prev;
            goto LABEL_22;
          }
        }
        else
        {
          p_timeoutlist->head = v17;
          if ( v17 )
            goto LABEL_16;
        }
        data->state.timeoutlist.tail = prev;
      }
LABEL_22:
      *(_OWORD *)&v14->ptr = 0;
      *p_next = 0;
      data->state.timeoutlist.size = size - 1;
      dtor = data->state.timeoutlist.dtor;
      if ( dtor )
        ((void (__fastcall *)(_QWORD))dtor)(0);
    }
  }
LABEL_24:
  v21 = (unsigned int)id;
  v22 = &data->state.expires[v21];
  data->state.expires[v21].time.tv_sec = v11;
  data->state.expires[v21].time.tv_usec = v10;
  data->state.expires[v21].eid = id;
  v23 = data->state.timeoutlist.size;
  if ( v23 )
  {
    v24 = p_timeoutlist->head;
    if ( p_timeoutlist->head && (ptr = v24->ptr, v26 = *((_QWORD *)v24->ptr + 3) - v11, v26 <= 0x20C49BA5E353F6LL) )
    {
      v27 = 0;
      v41 = p_timeoutlist->head;
      do
      {
        v42 = v41;
        if ( v26 >= (__int64)0xFFDF3B645A1CAC0ALL )
        {
          v43 = 274877907LL * (ptr[8] - v10);
          v44 = (int)(((unsigned __int64)v43 >> 63) + (v43 >> 38));
          if ( !((1000 * v26 + v44 < 0) ^ __OFADD__(1000 * v26, v44) | (1000 * v26 + v44 == 0)) )
            break;
        }
        v41 = v41->next;
        if ( !v41 )
        {
          v27 = v42;
          break;
        }
        ptr = v41->ptr;
        v26 = *((_QWORD *)v41->ptr + 3) - v11;
        v27 = v42;
      }
      while ( v26 <= 0x20C49BA5E353F6LL );
    }
    else
    {
      v27 = 0;
    }
    v28 = &v27->next;
    v29 = &data->state.timeoutlist;
    if ( v27 )
      v29 = (curl_llist *)&v27->next;
    v22->list.ptr = v22;
    data->state.expires[v21].list.next = v29->head;
    data->state.expires[v21].list.prev = v27;
    if ( v27 )
    {
      p_tail = (curl_llist_element **)(*v28 + 8LL);
      if ( !*v28 )
        p_tail = &data->state.timeoutlist.tail;
      *p_tail = &v22->list;
      *v28 = v22;
    }
    else
    {
      v24->prev = &v22->list;
      data->state.timeoutlist.head = &v22->list;
    }
  }
  else
  {
    v22->list.ptr = v22;
    data->state.timeoutlist.head = &v22->list;
    *(_OWORD *)&data->state.expires[v21].list.prev = 0;
    data->state.timeoutlist.tail = &v22->list;
  }
  data->state.timeoutlist.size = v23 + 1;
  v31 = data->state.expiretime.tv_sec;
  tv_usec = data->state.expiretime.tv_usec;
  if ( !v31 && !tv_usec )
  {
    p_timenode = &data->state.timenode;
    p_timetree = &multi->timetree;
    goto LABEL_39;
  }
  v38 = v11 - v31;
  if ( v11 - v31 <= 0x20C49BA5E353F6LL
    && (v38 < (__int64)0xFFDF3B645A1CAC0ALL
     || (1000 * v38 + (v10 - tv_usec) / 1000 < 0) ^ __OFADD__(1000 * v38, (v10 - tv_usec) / 1000)
      | (1000 * v38 + (v10 - tv_usec) / 1000 == 0)) )
  {
    timetree = multi->timetree;
    p_timetree = &multi->timetree;
    p_timenode = &data->state.timenode;
    v40 = Curl_splayremovebyaddr(timetree, &data->state.timenode, p_timetree);
    if ( v40 )
      Curl_infof(data, "Internal error removing splay node = %d\n", v40);
LABEL_39:
    data->state.expiretime.tv_sec = v11;
    data->state.expiretime.tv_usec = v10;
    data->state.timenode.payload = data;
    if ( *p_timetree )
    {
      v47.tv_sec = v11;
      v47.tv_usec = v10;
      v35 = Curl_splay(v47, *p_timetree);
      v36 = v35->key.tv_sec;
      if ( v36 == v11 )
      {
        if ( v35->key.tv_usec == v10 )
        {
          data->state.timenode.key = stru_3E7F30;
          data->state.timenode.samen = v35;
          data->state.timenode.samep = v35->samep;
          p_samep = &v35->samep;
          v35->samep->samen = p_timenode;
LABEL_62:
          *p_samep = p_timenode;
          *p_timetree = v35;
          return;
        }
        goto LABEL_49;
      }
      if ( v35 )
      {
LABEL_49:
        if ( v36 <= v11 && (v36 < v11 || v35->key.tv_usec <= v10) )
        {
          data->state.timenode.larger = v35->larger;
          data->state.timenode.smaller = v35;
          v35->larger = 0;
        }
        else
        {
          p_timenode->smaller = v35->smaller;
          data->state.timenode.larger = v35;
          v35->smaller = 0;
        }
        goto LABEL_61;
      }
    }
    *(_OWORD *)&p_timenode->smaller = 0;
LABEL_61:
    data->state.timenode.key.tv_sec = v11;
    data->state.timenode.key.tv_usec = v10;
    data->state.timenode.samen = p_timenode;
    p_samep = &data->state.timenode.samep;
    v35 = p_timenode;
    goto LABEL_62;
  }
}


// Address: 0x2713400 | Name: Curl_multi_closed
void __fastcall Curl_multi_closed(Curl_easy *data, curl_socket_t s)
{
  Curl_multi *multi; // rbx
  curl_llist *table; // rbp
  curl_llist_element *head; // rbp
  _QWORD *ptr; // r14
  __int64 v6; // rdx
  void (__fastcall *socket_cb)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  curl_socket_t v8; // [rsp+8h] [rbp-40h] BYREF
  curl_socket_t key; // [rsp+Ch] [rbp-3Ch] BYREF
  curl_hash *h; // [rsp+10h] [rbp-38h]

  if ( data )
  {
    multi = data->multi;
    if ( multi )
    {
      v8 = s;
      if ( s != -1 )
      {
        table = multi->sockhash.table;
        head = table[(__int64)multi->sockhash.hash_func(&v8, 4, multi->sockhash.slots)].head;
        if ( head )
        {
          h = &multi->sockhash;
          while ( 1 )
          {
            ptr = head->ptr;
            if ( (__int64)multi->sockhash.comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), &v8, 4) )
              break;
            head = head->next;
            if ( !head )
              return;
          }
          v6 = ptr[3];
          if ( v6 )
          {
            socket_cb = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))multi->socket_cb;
            if ( socket_cb )
              socket_cb(data, (unsigned int)s, 4, multi->socket_userp, *(_QWORD *)(v6 + 40));
            key = s;
            Curl_hash_delete(h, &key, 4u);
          }
        }
      }
    }
  }
}


// Address: 0x2713500 | Name: Curl_set_in_callback
void __fastcall Curl_set_in_callback(Curl_easy *data, bool value)
{
  Curl_multi *multi_easy; // rax

  if ( data )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy || (multi_easy = data->multi) != 0 )
      multi_easy->in_callback = value;
  }
}


// Address: 0x271bb40 | Name: curl_multi_remove_handle
CURLMcode __fastcall curl_multi_remove_handle(Curl_multi *multi, Curl_easy *data)
{
  CURLMcode result; // eax
  CURLMstate mstate; // r15d
  connectdata *conn; // rax
  bool v7; // bp
  connectdata *v8; // rsi
  size_t v9; // rax
  curl_llist_element *v10; // rdi
  curl_llist_element *v11; // rbp
  curl_llist_element **v12; // rdx
  curl_llist_element *v13; // rdi
  curl_llist_dtor v14; // rax
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *v17; // rdx
  curl_llist_element *v18; // rsi
  curl_llist_element *v19; // rdx
  void *ptr; // rsi
  curl_llist_dtor v21; // rcx
  connectdata *v22; // rax
  curl_llist_element *head; // rax
  curl_llist_element *v24; // rcx
  size_t v25; // rdx
  curl_llist_element *prev; // rdi
  curl_llist_element *v27; // rbp
  curl_llist_element **p_next; // rax
  curl_llist_element *next; // rdi
  curl_llist_dtor dtor; // rax
  Curl_easy *v31; // rcx
  Curl_easy *v32; // rax
  bool v33; // zf
  Curl_easy **p_prev; // rcx

  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_BAD_EASY_HANDLE;
      if ( data )
      {
        if ( data->magic == -1059136595 )
        {
          if ( !data->multi )
            return CURLM_OK;
          result = CURLM_RECURSIVE_API_CALL;
          if ( !multi->in_callback )
          {
            mstate = data->mstate;
            conn = data->conn;
            if ( conn )
            {
              v7 = conn->data == data;
              if ( (unsigned int)mstate > CURLM_STATE_DONE )
                goto LABEL_16;
            }
            else
            {
              v7 = 0;
              if ( (unsigned int)mstate > CURLM_STATE_DONE )
                goto LABEL_16;
            }
            --multi->num_alive;
            if ( (unsigned int)(mstate - 10) <= 6 )
            {
              if ( conn )
              {
                conn->data = data;
                v7 = 1;
                if ( (conn->handler->flags & 0x200) == 0 && (*((_DWORD *)&conn->bits + 1) & 1) != 1 )
                  *((_DWORD *)&conn->bits + 1) = *((_DWORD *)&conn->bits + 1) & 0xFFFFFFFE | 1;
              }
            }
LABEL_16:
            Curl_expire_clear(data);
            v8 = data->conn;
            if ( v8 )
            {
              if ( v7 )
                multi_done(data, data->result, (unsigned int)mstate < CURLM_STATE_COMPLETED);
              else
                Curl_getoff_all_pipelines(data, v8);
            }
            if ( !data->connect_queue.ptr || (v9 = multi->pending.size) == 0 )
            {
LABEL_34:
              if ( data->dns.hostcachetype == HCACHE_MULTI )
              {
                data->dns.hostcache = 0;
                data->dns.hostcachetype = HCACHE_NONE;
              }
              Curl_wildcard_dtor(&data->wildcard);
LABEL_38:
              size = data->state.timeoutlist.size;
              while ( 1 )
              {
                do
                {
                  if ( !size )
                  {
                    data->state.conn_cache = 0;
                    data->mstate = CURLM_STATE_COMPLETED;
                    singlesocket(multi, data);
                    v22 = data->conn;
                    if ( v22 )
                    {
                      v22->data = 0;
                      data->conn = 0;
                    }
                    data->multi = 0;
                    head = multi->msglist.head;
                    if ( head )
                    {
                      v24 = multi->msglist.head;
                      while ( *((Curl_easy **)v24->ptr + 4) != data )
                      {
                        v24 = v24->next;
                        if ( !v24 )
                          goto LABEL_72;
                      }
                      v25 = multi->msglist.size;
                      if ( v25 )
                      {
                        if ( head == v24 )
                        {
                          next = head->next;
                          p_next = &head->next;
                          multi->msglist.head = next;
                          if ( next )
                            next->prev = 0;
                          else
                            multi->msglist.tail = 0;
                          goto LABEL_70;
                        }
                        prev = v24->prev;
                        v27 = v24->next;
                        p_next = &v24->next;
                        if ( prev )
                        {
                          prev->next = v27;
                          v27 = *p_next;
                          if ( !*p_next )
                          {
LABEL_68:
                            multi->msglist.tail = prev;
                            goto LABEL_70;
                          }
                        }
                        else
                        {
                          multi->msglist.head = v27;
                          if ( !v27 )
                            goto LABEL_68;
                        }
                        v27->prev = prev;
LABEL_70:
                        *(_OWORD *)&v24->ptr = 0;
                        *p_next = 0;
                        multi->msglist.size = v25 - 1;
                        dtor = multi->msglist.dtor;
                        if ( dtor )
                          ((void (__fastcall *)(_QWORD))dtor)(0);
                      }
                    }
LABEL_72:
                    v31 = data->next;
                    v32 = data->prev;
                    if ( v32 )
                    {
                      v32->next = v31;
                      v31 = data->next;
                    }
                    else
                    {
                      multi->easyp = v31;
                    }
                    v33 = v31 == 0;
                    p_prev = &v31->prev;
                    if ( v33 )
                      p_prev = &multi->easylp;
                    *p_prev = v32;
                    --multi->num_easy;
                    update_timer(multi);
                    return CURLM_OK;
                  }
                  tail = data->state.timeoutlist.tail;
                }
                while ( !tail );
                if ( data->state.timeoutlist.head == tail )
                {
                  v19 = tail->next;
                  data->state.timeoutlist.head = v19;
                  if ( v19 )
                    v19->prev = 0;
                  else
                    data->state.timeoutlist.tail = 0;
                  goto LABEL_50;
                }
                v17 = tail->prev;
                v18 = tail->next;
                if ( v17 )
                {
                  v17->next = v18;
                  v18 = tail->next;
                  if ( !v18 )
                    goto LABEL_48;
                }
                else
                {
                  data->state.timeoutlist.head = v18;
                  if ( !v18 )
                  {
LABEL_48:
                    data->state.timeoutlist.tail = v17;
                    goto LABEL_50;
                  }
                }
                v18->prev = v17;
LABEL_50:
                ptr = tail->ptr;
                *(_OWORD *)&tail->ptr = 0;
                tail->next = 0;
                data->state.timeoutlist.size = --size;
                v21 = data->state.timeoutlist.dtor;
                if ( v21 )
                {
                  v21(0, ptr);
                  goto LABEL_38;
                }
              }
            }
            if ( multi->pending.head == &data->connect_queue )
            {
              v12 = &data->connect_queue.next;
              v13 = data->connect_queue.next;
              multi->pending.head = v13;
              if ( v13 )
                v13->prev = 0;
              else
                multi->pending.tail = 0;
LABEL_32:
              *(_OWORD *)&data->connect_queue.ptr = 0;
              *v12 = 0;
              multi->pending.size = v9 - 1;
              v14 = multi->pending.dtor;
              if ( v14 )
                ((void (__fastcall *)(_QWORD))v14)(0);
              goto LABEL_34;
            }
            v10 = data->connect_queue.prev;
            v11 = data->connect_queue.next;
            v12 = &data->connect_queue.next;
            if ( v10 )
            {
              v10->next = v11;
              v11 = *v12;
              if ( !*v12 )
                goto LABEL_30;
            }
            else
            {
              multi->pending.head = v11;
              if ( !v11 )
              {
LABEL_30:
                multi->pending.tail = v10;
                goto LABEL_32;
              }
            }
            v11->prev = v10;
            goto LABEL_32;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x271f610 | Name: Curl_updatesocket
void __fastcall Curl_updatesocket(Curl_easy *data)
{
  singlesocket(data->multi, data);
}


// Address: 0x271f750 | Name: Curl_is_in_callback
bool __fastcall Curl_is_in_callback(Curl_easy *easy)
{
  Curl_multi *multi; // rcx
  bool result; // al
  Curl_multi *multi_easy; // rax

  multi = easy->multi;
  if ( !multi || (result = 1, !multi->in_callback) )
  {
    multi_easy = easy->multi_easy;
    return multi_easy && multi_easy->in_callback;
  }
  return result;
}


// Address: 0x272c530 | Name: Curl_expire_done
void __fastcall Curl_expire_done(Curl_easy *data, expire_id id)
{
  curl_llist_element *head; // rcx
  curl_llist_element *v3; // rdx
  size_t size; // rax
  curl_llist_element *prev; // r8
  curl_llist_element *v6; // r9
  curl_llist_element **p_next; // rcx
  curl_llist_element *next; // r8
  curl_llist_dtor dtor; // rax

  head = data->state.timeoutlist.head;
  if ( head )
  {
    v3 = data->state.timeoutlist.head;
    while ( *((_DWORD *)v3->ptr + 10) != id )
    {
      v3 = v3->next;
      if ( !v3 )
        return;
    }
    size = data->state.timeoutlist.size;
    if ( size )
    {
      if ( head == v3 )
      {
        next = head->next;
        p_next = &head->next;
        data->state.timeoutlist.head = next;
        if ( next )
          next->prev = 0;
        else
          data->state.timeoutlist.tail = 0;
        goto LABEL_16;
      }
      prev = v3->prev;
      v6 = v3->next;
      p_next = &v3->next;
      if ( prev )
      {
        prev->next = v6;
        v6 = *p_next;
        if ( *p_next )
        {
LABEL_10:
          v6->prev = prev;
          goto LABEL_16;
        }
      }
      else
      {
        data->state.timeoutlist.head = v6;
        if ( v6 )
          goto LABEL_10;
      }
      data->state.timeoutlist.tail = prev;
LABEL_16:
      *(_OWORD *)&v3->ptr = 0;
      *p_next = 0;
      data->state.timeoutlist.size = size - 1;
      dtor = data->state.timeoutlist.dtor;
      if ( dtor )
        ((void (__fastcall *)(_QWORD))dtor)(0);
    }
  }
}


// Address: 0x27325e0 | Name: Curl_multi_handle
Curl_multi *__fastcall Curl_multi_handle(int hashsize, int chashsize)
{
  Curl_multi *v4; // rax
  Curl_multi *v5; // rbx
  curl_llist *v6; // rax
  curl_llist *table; // rax
  curl_llist *v8; // rax
  curl_llist *v9; // rax
  curl_llist *v10; // rax
  curl_llist *v11; // rax
  curl_llist *v12; // rax
  curl_hash *p_sockhash; // r12
  curl_llist *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  curl_llist *v17; // rdi
  curl_llist *v18; // rdi
  curl_llist *v19; // rax
  __int64 v20; // rcx
  size_t size; // rax
  curl_llist_element *v22; // rcx
  curl_llist_element *v23; // rdx
  curl_llist_element *v24; // rsi
  curl_llist_element *v25; // rdx
  void *v26; // rsi
  void (__fastcall *v27)(_QWORD, _QWORD); // rcx
  size_t v28; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v31; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rcx

  v4 = (Curl_multi *)Curl_ccalloc(1u, 0x1E8u);
  if ( !v4 )
    return 0;
  v5 = v4;
  v4->type = 764702;
  v4->hostcache.hash_func = Curl_hash_str;
  v4->hostcache.comp_func = Curl_str_key_compare;
  v4->hostcache.dtor = freednsentry;
  v4->hostcache.size = 0;
  v4->hostcache.slots = 7;
  v6 = (curl_llist *)Curl_cmalloc(0xE0u);
  v5->hostcache.table = v6;
  if ( !v6 )
  {
    v5->hostcache.slots = 0;
    p_sockhash = &v5->sockhash;
    goto LABEL_16;
  }
  v6->size = 0;
  v6->dtor = hash_element_dtor;
  *(_OWORD *)&v6->head = 0;
  table = v5->hostcache.table;
  table[1].size = 0;
  table[1].dtor = hash_element_dtor;
  *(_OWORD *)&table[1].head = 0;
  v8 = v5->hostcache.table;
  v8[2].size = 0;
  v8[2].dtor = hash_element_dtor;
  *(_OWORD *)&v8[2].head = 0;
  v9 = v5->hostcache.table;
  v9[3].size = 0;
  v9[3].dtor = hash_element_dtor;
  *(_OWORD *)&v9[3].head = 0;
  v10 = v5->hostcache.table;
  v10[4].size = 0;
  v10[4].dtor = hash_element_dtor;
  *(_OWORD *)&v10[4].head = 0;
  v11 = v5->hostcache.table;
  v11[5].size = 0;
  v11[5].dtor = hash_element_dtor;
  *(_OWORD *)&v11[5].head = 0;
  v12 = v5->hostcache.table;
  v12[6].size = 0;
  v12[6].dtor = hash_element_dtor;
  *(_OWORD *)&v12[6].head = 0;
  p_sockhash = &v5->sockhash;
  if ( !hashsize )
  {
LABEL_16:
    Curl_hash_destroy(p_sockhash);
    Curl_hash_destroy(&v5->hostcache);
    Curl_hash_destroy(&v5->conn_cache.hash);
    while ( 1 )
    {
      size = v5->msglist.size;
      while ( 1 )
      {
        if ( !size )
        {
LABEL_33:
          v28 = v5->pending.size;
          while ( 1 )
          {
            do
            {
              if ( !v28 )
              {
                Curl_cfree(v5);
                return 0;
              }
              tail = v5->pending.tail;
            }
            while ( !tail );
            if ( v5->pending.head == tail )
            {
              next = tail->next;
              v5->pending.head = next;
              if ( next )
                next->prev = 0;
              else
                v5->pending.tail = 0;
              goto LABEL_45;
            }
            prev = tail->prev;
            v31 = tail->next;
            if ( prev )
            {
              prev->next = v31;
              v31 = tail->next;
              if ( !v31 )
                goto LABEL_43;
            }
            else
            {
              v5->pending.head = v31;
              if ( !v31 )
              {
LABEL_43:
                v5->pending.tail = prev;
                goto LABEL_45;
              }
            }
            v31->prev = prev;
LABEL_45:
            ptr = tail->ptr;
            *(_OWORD *)&tail->ptr = 0;
            tail->next = 0;
            v5->pending.size = --v28;
            dtor = (void (__fastcall *)(_QWORD, _QWORD))v5->pending.dtor;
            if ( dtor )
            {
              dtor(0, ptr);
              goto LABEL_33;
            }
          }
        }
        v22 = v5->msglist.tail;
        if ( v22 )
        {
          if ( v5->msglist.head == v22 )
          {
            v25 = v22->next;
            v5->msglist.head = v25;
            if ( v25 )
              v25->prev = 0;
            else
              v5->msglist.tail = 0;
          }
          else
          {
            v23 = v22->prev;
            v24 = v22->next;
            if ( v23 )
            {
              v23->next = v24;
              v24 = v22->next;
              if ( v24 )
                goto LABEL_24;
            }
            else
            {
              v5->msglist.head = v24;
              if ( v24 )
              {
LABEL_24:
                v24->prev = v23;
                goto LABEL_30;
              }
            }
            v5->msglist.tail = v23;
          }
LABEL_30:
          v26 = v22->ptr;
          *(_OWORD *)&v22->ptr = 0;
          v22->next = 0;
          v5->msglist.size = --size;
          v27 = (void (__fastcall *)(_QWORD, _QWORD))v5->msglist.dtor;
          if ( v27 )
            break;
        }
      }
      v27(0, v26);
    }
  }
  v5->sockhash.hash_func = hash_fd;
  v5->sockhash.comp_func = fd_key_compare;
  v5->sockhash.dtor = sh_freeentry;
  v5->sockhash.size = 0;
  v5->sockhash.slots = hashsize;
  v14 = (curl_llist *)Curl_cmalloc(32LL * hashsize);
  v5->sockhash.table = v14;
  if ( !v14 )
  {
    v5->sockhash.slots = 0;
    goto LABEL_16;
  }
  if ( hashsize <= 0 )
    goto LABEL_15;
  v14->size = 0;
  v14->dtor = hash_element_dtor;
  *(_OWORD *)&v14->head = 0;
  if ( hashsize == 1 )
    goto LABEL_15;
  if ( hashsize == 2 )
  {
    v15 = 1;
  }
  else
  {
    v15 = 1;
    v16 = 0;
    do
    {
      v17 = p_sockhash->table;
      v17[v16 + 1].size = 0;
      v17[v16 + 1].dtor = hash_element_dtor;
      *(_OWORD *)&v17[v16 + 1].head = 0;
      v18 = p_sockhash->table;
      v18[v16 + 2].size = 0;
      v18[v16 + 2].dtor = hash_element_dtor;
      *(_OWORD *)&v18[v16 + 2].head = 0;
      v15 += 2;
      v16 += 2;
    }
    while ( (unsigned int)hashsize - (unsigned __int64)((hashsize & 1) == 0) != v15 );
    if ( (hashsize & 1) != 0 )
      goto LABEL_15;
  }
  v19 = p_sockhash->table;
  v20 = v15;
  v19[v20].size = 0;
  v19[v20].dtor = hash_element_dtor;
  *(_OWORD *)&v19[v20].head = 0;
LABEL_15:
  if ( Curl_conncache_init(&v5->conn_cache, chashsize) )
    goto LABEL_16;
  v5->msglist.size = 0;
  v5->msglist.dtor = multi_freeamsg;
  *(_OWORD *)&v5->msglist.head = 0;
  v5->pending.size = 0;
  v5->pending.dtor = multi_freeamsg;
  *(_OWORD *)&v5->pending.head = 0;
  v5->max_pipeline_length = 5;
  v5->pipelining = 2;
  v5->maxconnects = -1;
  return v5;
}


// Address: 0x2732a50 | Name: multi_freeamsg
void __fastcall multi_freeamsg(void *a, void *b)
{
  ;
}


// Address: 0x2732a60 | Name: curl_multi_init
CURLM *__cdecl curl_multi_init()
{
  return Curl_multi_handle(911, 97);
}


// Address: 0x2732a70 | Name: curl_multi_add_handle
CURLMcode __fastcall curl_multi_add_handle(Curl_multi *multi, Curl_easy *data)
{
  CURLMcode v2; // ebx
  char *errorbuffer; // rax
  curl_llist *v4; // rax
  curl_llist *table; // rax
  Curl_share *share; // rax
  conncache *p_conn_cache; // rax
  Curl_easy *easylp; // rax
  Curl_easy *closure_handle; // rcx

  v2 = CURLM_BAD_HANDLE;
  if ( !multi )
    return v2;
  if ( multi->type != 764702 )
    return v2;
  v2 = CURLM_BAD_EASY_HANDLE;
  if ( !data )
    return v2;
  if ( data->magic != -1059136595 )
    return v2;
  v2 = CURLM_ADDED_ALREADY;
  if ( data->multi )
    return v2;
  v2 = CURLM_RECURSIVE_API_CALL;
  if ( multi->in_callback )
    return v2;
  *(_OWORD *)&data->state.timeoutlist.dtor = 0;
  *(_OWORD *)&data->state.timeoutlist.head = 0;
  errorbuffer = data->set.errorbuffer;
  if ( errorbuffer )
    *errorbuffer = 0;
  if ( data->mstate )
    data->mstate = CURLM_STATE_INIT;
  if ( (*((_BYTE *)&data->set + 2236) & 4) == 0 || data->dns.hostcachetype == HCACHE_GLOBAL )
  {
    if ( !data->dns.hostcache || data->dns.hostcachetype == HCACHE_NONE )
    {
      data->dns.hostcache = &multi->hostcache;
      data->dns.hostcachetype = HCACHE_MULTI;
    }
    goto LABEL_20;
  }
  if ( byte_2B13044 )
    goto LABEL_19;
  hostname_cache.hash_func = Curl_hash_str;
  hostname_cache.comp_func = Curl_str_key_compare;
  hostname_cache.dtor = freednsentry;
  hostname_cache.size = 0;
  hostname_cache.slots = 7;
  v4 = (curl_llist *)Curl_cmalloc(0xE0u);
  hostname_cache.table = v4;
  if ( v4 )
  {
    v4->size = 0;
    v4->dtor = hash_element_dtor;
    *(_OWORD *)&v4->head = 0;
    table = hostname_cache.table;
    hostname_cache.table[1].size = 0;
    table[1].dtor = hash_element_dtor;
    *(_OWORD *)&table[1].head = 0;
    table[2].size = 0;
    table[2].dtor = hash_element_dtor;
    *(_OWORD *)&table[2].head = 0;
    table[3].size = 0;
    table[3].dtor = hash_element_dtor;
    *(_OWORD *)&table[3].head = 0;
    table[4].size = 0;
    table[4].dtor = hash_element_dtor;
    *(_OWORD *)&table[4].head = 0;
    table[5].size = 0;
    table[5].dtor = hash_element_dtor;
    *(_OWORD *)&table[5].head = 0;
    table[6].size = 0;
    table[6].dtor = hash_element_dtor;
    *(_OWORD *)&table[6].head = 0;
    byte_2B13044 = 1;
LABEL_19:
    data->dns.hostcache = &hostname_cache;
    data->dns.hostcachetype = HCACHE_GLOBAL;
    goto LABEL_20;
  }
  hostname_cache.slots = 0;
LABEL_20:
  share = data->share;
  if ( share && (share->specifier & 0x20) != 0 )
    p_conn_cache = &share->conn_cache;
  else
    p_conn_cache = &multi->conn_cache;
  data->state.conn_cache = p_conn_cache;
  data->next = 0;
  if ( multi->easyp )
  {
    easylp = multi->easylp;
    easylp->next = data;
    data->prev = easylp;
  }
  else
  {
    data->prev = 0;
    multi->easyp = data;
  }
  multi->easylp = data;
  data->multi = multi;
  v2 = CURLM_OK;
  Curl_expire(data, 0, EXPIRE_RUN_NOW);
  ++multi->num_easy;
  ++multi->num_alive;
  multi->timer_lastcall = 0;
  closure_handle = data->state.conn_cache->closure_handle;
  closure_handle->set.timeout = data->set.timeout;
  closure_handle->set.server_response_timeout = data->set.server_response_timeout;
  *((_QWORD *)&closure_handle->set + 279) = *((_QWORD *)&data->set + 279) & 0x200000000LL
                                          | *((_QWORD *)&closure_handle->set + 279) & 0xFFFFFFFDFFFFFFFFLL;
  *((_QWORD *)&data->state.conn_cache->closure_handle->set + 279) = *((_QWORD *)&data->set + 279) & 0x4000000LL
                                                                  | *((_QWORD *)&data->state.conn_cache->closure_handle->set
                                                                    + 279)
                                                                  & 0xFFFFFFFFFBFFFFFFLL;
  update_timer(multi);
  return v2;
}


// Address: 0x2732da0 | Name: update_timer
int __fastcall update_timer(Curl_multi *multi)
{
  Curl_tree *timer_cb; // rax
  __time_t tv_sec; // r12
  __syscall_slong_t v4; // r14
  __int64 v5; // r15
  time_t v6; // rcx
  int tv_usec; // edx
  __int64 v8; // rsi
  __int64 v9; // rsi
  int v10; // edx
  struct timespec tp; // [rsp+8h] [rbp-40h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-30h] BYREF
  curltime v14; // 0:rdi.12

  timer_cb = (Curl_tree *)multi->timer_cb;
  if ( !timer_cb )
    return (int)timer_cb;
  if ( !multi->timetree )
  {
    if ( multi->timer_lastcall.tv_sec || multi->timer_lastcall.tv_usec )
    {
      multi->timer_lastcall = 0;
      LODWORD(timer_cb) = ((int (__fastcall *)(Curl_multi *, __int64, void *))timer_cb)(multi, -1, multi->timer_userp);
    }
    return (int)timer_cb;
  }
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v4) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v4 = tp.tv_nsec / 1000;
  }
  v5 = 0;
  v14.tv_sec = 0;
  v14.tv_usec = 0;
  timer_cb = Curl_splay(v14, multi->timetree);
  multi->timetree = timer_cb;
  v6 = timer_cb->key.tv_sec;
  if ( v6 < tv_sec )
    goto LABEL_20;
  tv_usec = timer_cb->key.tv_usec;
  v8 = v6 - tv_sec;
  if ( v6 > tv_sec || tv_usec > (int)v4 )
  {
    if ( v8 > 0x20C49BA5E353F6LL )
    {
      v5 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v6 != multi->timer_lastcall.tv_sec )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v8 < (__int64)0xFFDF3B645A1CAC0ALL
      || (v9 = 1000 * v8, v10 = (tv_usec - (int)v4) / 1000, v5 = v9 + v10, (v5 < 0) ^ __OFADD__(v9, v10) | (v5 == 0)) )
    {
      v5 = 1;
    }
LABEL_20:
    if ( v6 != multi->timer_lastcall.tv_sec )
    {
LABEL_22:
      multi->timer_lastcall = timer_cb->key;
      LODWORD(timer_cb) = multi->timer_cb(multi, v5, multi->timer_userp);
      return (int)timer_cb;
    }
    goto LABEL_21;
  }
  v5 = 0;
  if ( v6 != multi->timer_lastcall.tv_sec )
    goto LABEL_22;
LABEL_21:
  if ( timer_cb->key.tv_usec != multi->timer_lastcall.tv_usec )
    goto LABEL_22;
  return (int)timer_cb;
}


// Address: 0x2732f50 | Name: Curl_expire_clear
void __fastcall Curl_expire_clear(Curl_easy *data)
{
  Curl_multi *multi; // rdx
  int v2; // eax
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v6; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx

  multi = data->multi;
  if ( multi && (data->state.expiretime.tv_sec || data->state.expiretime.tv_usec) )
  {
    v2 = Curl_splayremovebyaddr(multi->timetree, &data->state.timenode, &multi->timetree);
    if ( v2 )
      Curl_infof(data, "Internal error clearing splay node = %d\n", v2);
LABEL_7:
    size = data->state.timeoutlist.size;
    while ( 1 )
    {
      do
      {
        if ( !size )
        {
          data->state.expiretime.tv_sec = 0;
          data->state.expiretime.tv_usec = 0;
          return;
        }
        tail = data->state.timeoutlist.tail;
      }
      while ( !tail );
      if ( data->state.timeoutlist.head == tail )
      {
        next = tail->next;
        data->state.timeoutlist.head = next;
        if ( next )
          next->prev = 0;
        else
          data->state.timeoutlist.tail = 0;
        goto LABEL_19;
      }
      prev = tail->prev;
      v6 = tail->next;
      if ( prev )
      {
        prev->next = v6;
        v6 = tail->next;
        if ( !v6 )
          goto LABEL_17;
      }
      else
      {
        data->state.timeoutlist.head = v6;
        if ( !v6 )
        {
LABEL_17:
          data->state.timeoutlist.tail = prev;
          goto LABEL_19;
        }
      }
      v6->prev = prev;
LABEL_19:
      ptr = tail->ptr;
      *(_OWORD *)&tail->ptr = 0;
      tail->next = 0;
      data->state.timeoutlist.size = --size;
      dtor = data->state.timeoutlist.dtor;
      if ( dtor )
      {
        dtor(0, ptr);
        goto LABEL_7;
      }
    }
  }
}


// Address: 0x2733090 | Name: multi_done
CURLcode __fastcall multi_done(Curl_easy *data, CURLcode status, bool premature)
{
  CURLcode result; // eax
  CURLcode v5; // ebp
  connectdata *conn; // r14
  pthread_t **os_specific; // rbx
  Curl_async *p_async; // rdi
  __int64 v10; // rcx
  __int64 (__fastcall *done)(_QWORD, _QWORD, _QWORD); // rcx
  CURLcode v12; // r13d
  bool v13; // bl
  Curl_easy *v14; // r15
  int v15; // r13d
  bool v16; // zf
  Curl_multi *multi; // rax
  curl_llist_element *head; // rcx
  Curl_easy *ptr; // rbp
  void *in_set; // rdx
  size_t size; // rdx
  curl_llist_element *next; // rsi
  curl_llist_element **p_prev; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rax
  Curl_dns_entry *dns_entry; // rsi
  tempbuf *tempwrite; // rbx
  unsigned __int64 v27; // rbp
  int v28; // eax
  const char **p_dispname; // rax
  char v30[256]; // [rsp+0h] [rbp-138h] BYREF
  unsigned __int64 v31; // [rsp+100h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  result = CURLE_OK;
  if ( (*((_BYTE *)&data->state + 1197) & 8) == 0 )
  {
    v5 = status;
    conn = data->conn;
    os_specific = (pthread_t **)conn->async.os_specific;
    if ( os_specific && *os_specific )
    {
      pthread_join(**os_specific, 0);
      Curl_cfree(*os_specific);
      *os_specific = 0;
      *((_BYTE *)&conn->async + 40) |= 1u;
      p_async = &conn->async;
    }
    else
    {
      p_async = &conn->async;
    }
    destroy_async_data(p_async);
    Curl_getoff_all_pipelines(data, conn);
    Curl_cfree(data->req.newurl);
    data->req.newurl = 0;
    Curl_cfree(data->req.location);
    data->req.location = 0;
    if ( (unsigned int)status <= CURLE_ABORTED_BY_CALLBACK )
    {
      v10 = 0x40004800000LL;
      if ( _bittest64(&v10, (unsigned int)status) )
        premature = 1;
    }
    done = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))conn->handler->done;
    if ( done )
      v5 = (unsigned int)done(conn, (unsigned int)status, premature);
    v12 = CURLE_ABORTED_BY_CALLBACK;
    if ( v5 != CURLE_ABORTED_BY_CALLBACK )
    {
      v13 = premature;
      v14 = conn->data;
      conn->data->progress.lastshow = 0;
      v15 = Curl_pgrsUpdate(conn);
      if ( !v15 )
      {
        if ( (v14->progress.flags & 0x10) == 0 && (*((_BYTE *)&v14->progress + 388) & 1) == 0 )
          curl_mfprintf(v14->set.err, "\n");
        v14->progress.speeder_c = 0;
      }
      v16 = v15 == 0;
      v12 = CURLE_ABORTED_BY_CALLBACK;
      if ( v16 )
        v12 = v5;
      if ( v5 )
        v12 = v5;
      premature = v13;
    }
    multi = data->multi;
    head = multi->pending.head;
    if ( head )
    {
      ptr = (Curl_easy *)head->ptr;
      if ( *((_DWORD *)head->ptr + 24) != 2 )
      {
        ptr->mstate = CURLM_STATE_CONNECT;
        in_set = ptr->set.in_set;
        ptr->state.fread_func = ptr->set.fread_func_set;
        ptr->state.in = in_set;
      }
      size = multi->pending.size;
      if ( size )
      {
        next = head->next;
        multi->pending.head = next;
        v16 = next == 0;
        p_prev = &next->prev;
        if ( v16 )
          p_prev = &multi->pending.tail;
        *p_prev = 0;
        *(_OWORD *)&head->ptr = 0;
        head->next = 0;
        multi->pending.size = size - 1;
        dtor = (void (__fastcall *)(_QWORD, _QWORD))multi->pending.dtor;
        if ( dtor )
          dtor(0, ptr);
      }
      Curl_expire(ptr, 0, EXPIRE_RUN_NOW);
    }
    if ( conn->send_pipe.size || conn->recv_pipe.size )
    {
      data->conn = 0;
      return CURLE_OK;
    }
    else
    {
      *((_BYTE *)&data->state + 1197) |= 8u;
      dns_entry = conn->dns_entry;
      if ( dns_entry )
      {
        Curl_resolv_unlock(data, dns_entry);
        conn->dns_entry = 0;
      }
      Curl_hostcache_prune(data);
      Curl_cfree(data->state.ulbuf);
      data->state.ulbuf = 0;
      if ( data->state.tempcount )
      {
        tempwrite = data->state.tempwrite;
        v27 = 0;
        do
        {
          Curl_cfree(tempwrite->buf);
          ++v27;
          ++tempwrite;
        }
        while ( v27 < data->state.tempcount );
      }
      data->state.tempcount = 0;
      if ( (*((_BYTE *)&data->set + 2235) & 0x10) != 0
        || (v28 = *((_DWORD *)&conn->bits + 1), (v28 & 1) != 0)
        || premature && (conn->handler->flags & 0x200) == 0 )
      {
        Curl_disconnect(data, conn, premature);
      }
      else
      {
        if ( (v28 & 0x40) != 0 )
        {
          p_dispname = &conn->socks_proxy.host.dispname;
        }
        else if ( (v28 & 0x20) != 0 )
        {
          p_dispname = &conn->http_proxy.host.dispname;
        }
        else if ( (v28 & 4) != 0 )
        {
          p_dispname = &conn->conn_to_host.dispname;
        }
        else
        {
          p_dispname = &conn->host.dispname;
        }
        curl_msnprintf(v30, 0x100u, "Connection #%ld to host %s left intact", conn->connection_id, *p_dispname);
        if ( Curl_conncache_return_conn(conn) )
        {
          data->state.lastconnect = conn;
          Curl_infof(data, "%s\n", v30);
        }
        else
        {
          data->state.lastconnect = 0;
        }
      }
      data->conn = 0;
      Curl_cfree(data->req.protop);
      data->req.protop = 0;
      Curl_cfree(data->req.newurl);
      data->req.newurl = 0;
      return v12;
    }
  }
  return result;
}


// Address: 0x27339a0 | Name: singlesocket
CURLMcode __fastcall singlesocket(Curl_multi *multi, Curl_easy *data)
{
  int v2; // edx
  Curl_easy *v3; // rbp
  int v4; // r8d
  __int64 v5; // r13
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rsi
  Curl_multi *v9; // r12
  curl_llist *v10; // rbx
  curl_llist_element *v11; // rbx
  _QWORD *v12; // rbp
  char *v13; // r12
  int v14; // ecx
  __int64 numsocks; // rax
  Curl_multi *v16; // r14
  curl_llist *v17; // rbx
  curl_llist_element *v18; // rbx
  _QWORD *v19; // rbp
  char *v20; // rax
  curl_llist_element *v21; // r14
  curl_llist_element **v22; // rcx
  curl_llist_element *v23; // rbx
  __int64 v24; // rax
  curl_llist_element **p_next; // rdx
  curl_llist_element **v26; // rdi
  curl_llist_element **v27; // rdi
  int v28; // eax
  unsigned int v29; // ebx
  void (__fastcall *v30)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v31; // r12d
  bool v32; // cc
  __int64 v33; // r14
  __int64 v34; // r15
  __int64 v35; // rax
  int v36; // edx
  int v37; // ecx
  __int64 v38; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v40; // rsi
  void (__fastcall *socket_cb)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rbp
  curl_llist_element *next; // rdx
  curl_llist_element *v43; // rdx
  void *v44; // rsi
  void (__fastcall *v45)(_QWORD, void *); // rax
  unsigned int v46; // r13d
  __int64 v47; // rax
  curl_llist *table; // rbx
  curl_llist_element *head; // rbp
  _QWORD *ptr; // rbx
  size_t v51; // r14
  curl_socket_t v53; // [rsp+4h] [rbp-A4h] BYREF
  int v54; // [rsp+8h] [rbp-A0h]
  unsigned int v55; // [rsp+Ch] [rbp-9Ch]
  Curl_easy *v56; // [rsp+10h] [rbp-98h]
  __int64 v57; // [rsp+18h] [rbp-90h]
  Curl_multi *v58; // [rsp+20h] [rbp-88h]
  curl_llist_element *p_sh_queue; // [rsp+28h] [rbp-80h]
  int key; // [rsp+34h] [rbp-74h] BYREF
  curl_hash *h; // [rsp+38h] [rbp-70h]
  curl_socket_t src[4]; // [rsp+40h] [rbp-68h] BYREF
  int v63; // [rsp+50h] [rbp-58h]
  curl_llist_element **p_prev; // [rsp+58h] [rbp-50h]
  _DWORD v65[18]; // [rsp+60h] [rbp-48h] BYREF

  v3 = data;
  *(_OWORD *)src = -1;
  v63 = -1;
  v4 = multi_getsock(data, src, v2);
  v58 = multi;
  h = &multi->sockhash;
  p_prev = &data->sh_queue.prev;
  LODWORD(v5) = 0;
  v56 = data;
  v54 = v4;
  p_sh_queue = &data->sh_queue;
  while ( 1 )
  {
    v6 = 1 << v5;
    if ( (v4 & ((1 << (v5 + 16)) | (1 << v5))) == 0 )
    {
      v31 = v5;
LABEL_58:
      if ( v3->numsocks <= 0 )
      {
        v33 = v31;
LABEL_93:
        v51 = 4 * v33;
        memcpy(v3->sockets, src, v51);
        memcpy(v3->actions, v65, v51);
        v3->numsocks = v31;
        return CURLM_OK;
      }
      v33 = v31;
      v34 = 0;
      while ( 1 )
      {
        v46 = v3->sockets[v34];
        if ( v31 > 0 )
        {
          v47 = 0;
          while ( v46 != src[v47] )
          {
            if ( ++v47 >= v31 )
              goto LABEL_85;
          }
          goto LABEL_90;
        }
LABEL_85:
        v53 = v3->sockets[v34];
        if ( v46 == -1 )
          goto LABEL_89;
        table = v58->sockhash.table;
        head = table[(__int64)v58->sockhash.hash_func(&v53, 4, v58->sockhash.slots)].head;
        if ( !head )
          goto LABEL_89;
        while ( 1 )
        {
          ptr = head->ptr;
          if ( (__int64)v58->sockhash.comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), &v53, 4) )
            break;
          head = head->next;
          if ( !head )
            goto LABEL_89;
        }
        v35 = ptr[3];
        v3 = v56;
        if ( !v35 )
          goto LABEL_90;
        v36 = v56->actions[v34];
        v37 = *(_DWORD *)(v35 + 48) - 1;
        *(_DWORD *)(v35 + 48) = v37;
        if ( (v36 & 2) != 0 )
        {
          --*(_DWORD *)(v35 + 56);
          if ( (v36 & 1) == 0 )
          {
LABEL_63:
            if ( !v37 )
              goto LABEL_71;
            goto LABEL_64;
          }
        }
        else if ( (v36 & 1) == 0 )
        {
          goto LABEL_63;
        }
        --*(_DWORD *)(v35 + 52);
        if ( !v37 )
        {
LABEL_71:
          socket_cb = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v58->socket_cb;
          if ( socket_cb )
            socket_cb(v56, v46, 4, v58->socket_userp, *(_QWORD *)(v35 + 40));
          v53 = v46;
          Curl_hash_delete(h, &v53, 4u);
LABEL_89:
          v3 = v56;
          goto LABEL_90;
        }
LABEL_64:
        v38 = *(_QWORD *)(v35 + 24);
        if ( v38 )
        {
          if ( *(curl_llist_element **)v35 == p_sh_queue )
          {
            next = v3->sh_queue.next;
            *(_QWORD *)v35 = next;
            if ( next )
              next->prev = 0;
            else
              *(_QWORD *)(v35 + 8) = 0;
          }
          else
          {
            prev = v3->sh_queue.prev;
            v40 = v3->sh_queue.next;
            if ( prev )
            {
              prev->next = v40;
              v40 = v3->sh_queue.next;
              if ( v40 )
                goto LABEL_68;
LABEL_77:
              *(_QWORD *)(v35 + 8) = prev;
            }
            else
            {
              *(_QWORD *)v35 = v40;
              if ( !v40 )
                goto LABEL_77;
LABEL_68:
              v40->prev = prev;
            }
          }
          v43 = p_sh_queue;
          v44 = p_sh_queue->ptr;
          *(_OWORD *)&p_sh_queue->ptr = 0;
          v43->next = 0;
          *(_QWORD *)(v35 + 24) = v38 - 1;
          v45 = *(void (__fastcall **)(_QWORD, void *))(v35 + 16);
          if ( v45 )
            v45(0, v44);
        }
LABEL_90:
        if ( ++v34 >= v3->numsocks )
          goto LABEL_93;
      }
    }
    v7 = (int)v5;
    v8 = (unsigned int)src[(int)v5];
    v53 = v8;
    v55 = v8;
    if ( (_DWORD)v8 == -1 )
    {
      v13 = 0;
    }
    else
    {
      v57 = (int)v5;
      v9 = v58;
      v10 = v58->sockhash.table;
      v11 = v10[(__int64)v58->sockhash.hash_func(&v53, 4, v58->sockhash.slots)].head;
      if ( v11 )
      {
        while ( 1 )
        {
          v12 = v11->ptr;
          if ( (__int64)v9->sockhash.comp_func((char *)v11->ptr + 40, *((_QWORD *)v11->ptr + 4), &v53, 4) )
            break;
          v11 = v11->next;
          if ( !v11 )
            goto LABEL_7;
        }
        v13 = (char *)v12[3];
      }
      else
      {
LABEL_7:
        v13 = 0;
      }
      v3 = v56;
      v4 = v54;
      v8 = v55;
      v7 = v57;
    }
    v14 = ((v4 & v6) != 0) + 2;
    if ( (v4 & (1 << (v5 + 16))) == 0 )
      v14 = (v4 & v6) != 0;
    v65[v7] = v14;
    if ( !v13 )
      break;
    numsocks = v3->numsocks;
    v5 = 0;
    if ( numsocks > 0 )
    {
      while ( (_DWORD)v8 != v3->sockets[v5] )
      {
        if ( ++v5 >= numsocks )
          goto LABEL_25;
      }
      v28 = v3->actions[v5];
      if ( v28 == v14 )
        goto LABEL_46;
      if ( (v28 & 1) != 0 )
      {
        --*((_DWORD *)v13 + 13);
        if ( (v28 & 2) == 0 )
        {
LABEL_40:
          if ( (v4 & v6) == 0 )
            goto LABEL_42;
          goto LABEL_41;
        }
      }
      else if ( (v28 & 2) == 0 )
      {
        goto LABEL_40;
      }
      --*((_DWORD *)v13 + 14);
      if ( (v4 & v6) == 0 )
      {
LABEL_42:
        if ( (v14 & 2) != 0 )
          ++*((_DWORD *)v13 + 14);
        goto LABEL_46;
      }
LABEL_41:
      ++*((_DWORD *)v13 + 13);
      goto LABEL_42;
    }
LABEL_25:
    ++*((_DWORD *)v13 + 12);
    if ( (v4 & v6) != 0 )
      ++*((_DWORD *)v13 + 13);
    v21 = p_sh_queue;
    if ( (v14 & 2) != 0 )
      ++*((_DWORD *)v13 + 14);
    v22 = (curl_llist_element **)(v13 + 8);
    v23 = (curl_llist_element *)*((_QWORD *)v13 + 1);
    v3->sh_queue.ptr = v3;
    v24 = *((_QWORD *)v13 + 3);
    if ( v24 )
    {
      p_next = &v23->next;
      v26 = (curl_llist_element **)v13;
      if ( v23 )
        v26 = &v23->next;
      v3->sh_queue.next = *v26;
      v3->sh_queue.prev = v23;
      if ( v23 )
      {
        v27 = &(*p_next)->prev;
        if ( !*p_next )
          v27 = (curl_llist_element **)(v13 + 8);
        *v27 = v21;
        v22 = &v23->next;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v13 + 8LL) = v21;
        v22 = (curl_llist_element **)v13;
      }
    }
    else
    {
      *(_QWORD *)v13 = v21;
      *(_OWORD *)p_prev = 0;
    }
    *v22 = v21;
    *((_QWORD *)v13 + 3) = v24 + 1;
LABEL_46:
    v29 = (*((_DWORD *)v13 + 13) != 0) + 2 * (*((_DWORD *)v13 + 14) != 0);
    if ( *((_DWORD *)v13 + 8) != v29 )
    {
      v30 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v58->socket_cb;
      if ( v30 )
      {
        v30(v3, v8, v29, v58->socket_userp, *((_QWORD *)v13 + 5));
        v4 = v54;
      }
      *((_DWORD *)v13 + 8) = v29;
    }
    v31 = v5 + 1;
    v32 = (int)v5 < 4;
    LODWORD(v5) = v5 + 1;
    if ( !v32 )
      goto LABEL_58;
  }
  LODWORD(v57) = v14;
  key = v8;
  v53 = v8;
  v16 = v58;
  if ( (_DWORD)v8 != -1 )
  {
    v17 = v58->sockhash.table;
    v18 = v17[(__int64)v58->sockhash.hash_func(&v53, 4, v58->sockhash.slots)].head;
    if ( v18 )
    {
      while ( 1 )
      {
        v19 = v18->ptr;
        if ( (__int64)v16->sockhash.comp_func((char *)v18->ptr + 40, *((_QWORD *)v18->ptr + 4), &v53, 4) )
          break;
        v18 = v18->next;
        if ( !v18 )
          goto LABEL_22;
      }
      v13 = (char *)v19[3];
      if ( v13 )
      {
LABEL_24:
        v3 = v56;
        v4 = v54;
        v8 = v55;
        LOBYTE(v14) = v57;
        goto LABEL_25;
      }
    }
  }
LABEL_22:
  v20 = (char *)Curl_ccalloc(1u, 0x40u);
  if ( !v20 )
    return CURLM_OUT_OF_MEMORY;
  v13 = v20;
  *((_OWORD *)v20 + 1) = 0;
  *(_OWORD *)v20 = 0;
  if ( Curl_hash_add(h, &key, 4u, v20) )
    goto LABEL_24;
  Curl_cfree(v13);
  return CURLM_OUT_OF_MEMORY;
}


// Address: 0x2733fc0 | Name: Curl_pipeline_wanted
bool __fastcall Curl_pipeline_wanted(const Curl_multi *multi, int bits)
{
  return multi && (bits & multi->pipelining) != 0;
}


// Address: 0x2733fe0 | Name: Curl_attach_connnection
void __fastcall Curl_attach_connnection(Curl_easy *data, connectdata *conn)
{
  data->conn = conn;
}


// Address: 0x2733ff0 | Name: curl_multi_fdset
CURLMcode __fastcall curl_multi_fdset(
        Curl_multi *multi,
        fd_set *read_fd_set,
        fd_set *write_fd_set,
        fd_set *exc_fd_set,
        int *max_fd)
{
  CURLMcode result; // eax
  Curl_easy *easyp; // rax
  int v7; // r13d
  int v8; // ebp
  unsigned __int64 v9; // r14
  curl_socket_t v10; // eax
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // ecx
  curl_socket_t v18[8]; // [rsp+0h] [rbp-68h] BYREF
  int *v19; // [rsp+20h] [rbp-48h]
  Curl_easy **p_next; // [rsp+28h] [rbp-40h]
  fd_set *v21; // [rsp+30h] [rbp-38h]

  v21 = write_fd_set;
  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_RECURSIVE_API_CALL;
      if ( !multi->in_callback )
      {
        v19 = max_fd;
        easyp = multi->easyp;
        if ( easyp )
        {
          v7 = -1;
          do
          {
            p_next = &easyp->next;
            v8 = multi_getsock(easyp, v18, (int)write_fd_set);
            v9 = 0;
            do
            {
              v10 = -1;
              if ( _bittest(&v8, v9) )
              {
                v11 = (unsigned int)v18[v9];
                if ( v11 <= 0x3FF )
                {
                  v12 = 1LL << v11;
                  v13 = __fdelt_chk((int)v11);
                  read_fd_set->__fds_bits[v13] |= v12;
                  v10 = v18[v9];
                }
              }
              LODWORD(write_fd_set) = 0x10000 << v9;
              if ( (v8 & (0x10000 << v9)) != 0 )
              {
                v14 = (unsigned int)v18[v9];
                if ( v14 <= 0x3FF )
                {
                  v15 = 1LL << v14;
                  v16 = __fdelt_chk((int)v14);
                  v21->__fds_bits[v16] |= v15;
                  v10 = v18[v9];
                }
              }
              v17 = v7;
              if ( v10 >= v7 )
                v17 = v10;
              if ( v10 != -1 )
                v7 = v17;
              ++v9;
            }
            while ( v9 <= 4 && v10 != -1 );
            easyp = *p_next;
          }
          while ( *p_next );
        }
        else
        {
          v7 = -1;
        }
        *v19 = v7;
        return CURLM_OK;
      }
    }
  }
  return result;
}


// Address: 0x2734130 | Name: multi_getsock
int __fastcall multi_getsock(Curl_easy *data, curl_socket_t *socks, int numsocks)
{
  connectdata *conn; // rdi
  int v5; // ebx
  unsigned __int32 v6; // ecx
  int (__fastcall *proto_getsock)(connectdata *, curl_socket_t *, __int64); // rax
  Curl_easy *v8; // rcx
  int keepon; // eax
  curl_socket_t writesockfd; // eax
  char v11; // cl
  curl_socket_t v12; // eax
  int v13; // eax
  curl_socket_t v15; // ecx
  ssl_connect_state connecting_state; // eax

  conn = data->conn;
  v5 = 0;
  if ( conn )
  {
    v6 = data->mstate - 3;
    if ( v6 <= 0xD )
      conn->data = data;
    switch ( v6 )
    {
      case 0u:
        if ( (*((_BYTE *)&conn->data->set + 2239) & 1) == 0 )
          Curl_resolver_getsock(conn, socks, numsocks);
        return v5;
      case 1u:
        if ( conn->http_proxy.proxytype == CURLPROXY_HTTPS && !conn->bits.proxy_ssl_connected[0] )
        {
          connecting_state = conn->ssl[0].connecting_state;
          if ( connecting_state == ssl_connect_2_reading )
          {
            *socks = conn->sock[0];
            return 1;
          }
          else if ( connecting_state == ssl_connect_2_writing )
          {
            *socks = conn->sock[0];
            return 0x10000;
          }
        }
        else
        {
          v12 = conn->tempsock[0];
          if ( v12 == -1 )
          {
            v13 = 0;
            v5 = 0;
          }
          else
          {
            *socks = v12;
            v5 = 0x10000;
            v13 = 1;
          }
          v15 = conn->tempsock[1];
          if ( v15 != -1 )
          {
            socks[v13] = v15;
            return v5 | (1 << (v13 | 0x10));
          }
        }
        return v5;
      case 2u:
        *socks = conn->sock[0];
        v5 = 1;
        if ( !conn->connect_state )
          return 0x10000;
        return v5;
      case 3u:
      case 4u:
        proto_getsock = (int (__fastcall *)(connectdata *, curl_socket_t *, __int64))conn->handler->proto_getsock;
        if ( proto_getsock )
          return proto_getsock(conn, socks, 5);
        *socks = conn->sock[0];
        return 65537;
      case 6u:
      case 7u:
        proto_getsock = (int (__fastcall *)(connectdata *, curl_socket_t *, __int64))conn->handler->doing_getsock;
        if ( !proto_getsock )
          return v5;
        return proto_getsock(conn, socks, 5);
      case 8u:
        proto_getsock = (int (__fastcall *)(connectdata *, curl_socket_t *, __int64))conn->handler->domore_getsock;
        if ( !proto_getsock )
          return v5;
        return proto_getsock(conn, socks, 5);
      case 9u:
      case 0xAu:
      case 0xBu:
        proto_getsock = (int (__fastcall *)(connectdata *, curl_socket_t *, __int64))conn->handler->perform_getsock;
        if ( proto_getsock )
          return proto_getsock(conn, socks, 5);
        v8 = conn->data;
        keepon = conn->data->req.keepon;
        v5 = 0;
        if ( (keepon & 0x15) == 1 )
        {
          *socks = conn->sockfd;
          keepon = v8->req.keepon;
          v5 = 1;
        }
        if ( (keepon & 0x2A) == 2 )
        {
          writesockfd = conn->writesockfd;
          if ( !v5 || (v11 = 16, conn->sockfd != writesockfd) )
          {
            socks[v5] = writesockfd;
            v11 = v5 + 16;
          }
          v5 |= 1 << v11;
        }
        break;
      default:
        return v5;
    }
  }
  return v5;
}


// Address: 0x27342e0 | Name: Curl_multi_wait
// local variable allocation has failed, the output may be wrong!
CURLMcode __fastcall Curl_multi_wait(
        Curl_multi *multi,
        curl_waitfd *extra_fds,
        unsigned int extra_nfds,
        int timeout_ms,
        int *ret,
        bool *gotsocket)
{
  CURLMcode result; // eax
  Curl_easy *easyp; // rbx
  unsigned int v11; // r14d
  int v12; // eax
  curl_socket_t v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // ecx
  __syscall_slong_t v18; // rbp
  __int64 v19; // rbx
  Curl_tree *v20; // rax
  time_t v21; // rcx
  int tv_usec; // eax
  bool v23; // cc
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ebp
  unsigned int v28; // r15d
  struct timeval *v29; // rax
  struct timeval *p_tv; // rbx
  Curl_easy *v31; // rbp
  int v32; // eax
  curl_socket_t v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rdx
  bool *v39; // r12
  __int64 v40; // rsi
  __int16 v41; // di
  int v42; // eax
  int v43; // ebp
  char v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rsi
  unsigned int v48; // edi
  short *p_revents; // rsi
  int v50; // edx
  __int64 v51; // rdi
  curl_socket_t v52; // [rsp+0h] [rbp-D8h] BYREF
  int v53; // [rsp+4h] [rbp-D4h]
  int v54; // [rsp+8h] [rbp-D0h]
  int v55; // [rsp+Ch] [rbp-CCh]
  int v56; // [rsp+10h] [rbp-C8h]
  __time_t tv_sec; // [rsp+18h] [rbp-C0h]
  __int64 v58; // [rsp+20h] [rbp-B8h]
  int v59; // [rsp+2Ch] [rbp-ACh]
  bool *v60; // [rsp+30h] [rbp-A8h]
  int *v61; // [rsp+38h] [rbp-A0h]
  struct timespec tp; // [rsp+40h] [rbp-98h] BYREF
  struct timeval tv; // [rsp+50h] [rbp-88h] BYREF
  curltime v64; // 0:rdi.12

  if ( gotsocket )
    *gotsocket = 0;
  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_RECURSIVE_API_CALL;
      if ( !multi->in_callback )
      {
        v61 = ret;
        easyp = multi->easyp;
        v58 = *(_QWORD *)&extra_nfds;
        v60 = gotsocket;
        if ( easyp )
        {
          v11 = 0;
          do
          {
            v12 = multi_getsock(easyp, &v52, extra_nfds);
            extra_nfds = v11 + 1;
            if ( (v12 & 1) == 0 )
              extra_nfds = v11;
            v11 = extra_nfds + 1;
            if ( (v12 & 0x10000) == 0 )
              v11 = extra_nfds;
            v13 = -1;
            if ( (v12 & 0x10001) != 0 )
              v13 = v52;
            if ( v13 != -1 )
            {
              extra_nfds = v11 + 1;
              if ( (v12 & 2) == 0 )
                extra_nfds = v11;
              v11 = extra_nfds + 1;
              if ( (v12 & 0x20000) == 0 )
                v11 = extra_nfds;
              v14 = -1;
              if ( (v12 & 0x20002) != 0 )
                v14 = v53;
              if ( v14 != -1 )
              {
                extra_nfds = v11 + 1;
                if ( (v12 & 4) == 0 )
                  extra_nfds = v11;
                v11 = extra_nfds + 1;
                if ( (v12 & 0x40000) == 0 )
                  v11 = extra_nfds;
                v15 = -1;
                if ( (v12 & 0x40004) != 0 )
                  v15 = v54;
                if ( v15 != -1 )
                {
                  extra_nfds = v11 + 1;
                  if ( (v12 & 8) == 0 )
                    extra_nfds = v11;
                  v11 = extra_nfds + 1;
                  if ( (v12 & 0x80000) == 0 )
                    v11 = extra_nfds;
                  v16 = -1;
                  if ( (v12 & 0x80008) != 0 )
                    v16 = v55;
                  if ( v16 != -1 )
                  {
                    v17 = v11 + 1;
                    if ( (v12 & 0x10) == 0 )
                      v17 = v11;
                    v11 = v17 + 1;
                    if ( (v12 & 0x100000) == 0 )
                      v11 = v17;
                  }
                }
              }
            }
            easyp = easyp->next;
          }
          while ( easyp );
          if ( multi->timetree )
            goto LABEL_43;
        }
        else
        {
          v11 = 0;
          if ( multi->timetree )
          {
LABEL_43:
            if ( clock_gettime(1, &tp) )
            {
              gettimeofday(&tv, 0);
              tv_sec = tv.tv_sec;
              LODWORD(v18) = tv.tv_usec;
            }
            else
            {
              tv_sec = tp.tv_sec;
              v18 = tp.tv_nsec / 1000;
            }
            v19 = 0;
            v64.tv_sec = 0;
            v64.tv_usec = 0;
            v20 = Curl_splay(v64, multi->timetree);
            multi->timetree = v20;
            v21 = v20->key.tv_sec;
            extra_nfds = tv_sec;
            if ( v21 >= tv_sec )
            {
              tv_usec = v20->key.tv_usec;
              v23 = v21 <= tv_sec;
              v24 = v21 - tv_sec;
              if ( v23 && tv_usec <= (int)v18 )
              {
                v19 = 0;
              }
              else
              {
                extra_nfds = -1511828490;
                if ( v24 <= 0x20C49BA5E353F6LL )
                {
                  extra_nfds = 1511828490;
                  if ( v24 < (__int64)0xFFDF3B645A1CAC0ALL
                    || (v25 = 1000 * v24,
                        v26 = 274877907LL * (tv_usec - (int)v18),
                        *(_QWORD *)&extra_nfds = (unsigned __int64)v26 >> 63,
                        LODWORD(v26) = ((unsigned __int64)v26 >> 63) + (v26 >> 38),
                        v19 = v25 + (int)v26,
                        (v19 < 0) ^ __OFADD__(v25, (int)v26) | (v19 == 0)) )
                  {
                    v19 = 1;
                  }
                }
                else
                {
                  v19 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
            }
LABEL_57:
            v27 = timeout_ms;
            if ( v19 < timeout_ms )
              v27 = v19;
            if ( v19 < 0 )
              v27 = timeout_ms;
            v28 = 0;
            if ( v11 + (unsigned int)v58 < 0xB )
            {
              p_tv = &tv;
              LODWORD(tv_sec) = 0;
            }
            else
            {
              v29 = (struct timeval *)Curl_cmalloc(8LL * (v11 + (unsigned int)v58));
              if ( !v29 )
                return CURLM_OUT_OF_MEMORY;
              p_tv = v29;
              LOBYTE(v29) = 1;
              LODWORD(tv_sec) = (_DWORD)v29;
            }
            v59 = v27;
            if ( v11 )
            {
              v31 = multi->easyp;
              if ( v31 )
              {
                v28 = 0;
                do
                {
                  v32 = multi_getsock(v31, &v52, extra_nfds);
                  v33 = -1;
                  if ( (v32 & 1) != 0 )
                  {
                    extra_nfds = v28;
                    *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v52;
                    *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 1;
                    v33 = v52;
                    if ( (v32 & 0x10000) == 0 )
                    {
LABEL_70:
                      if ( v33 == -1 )
                        goto LABEL_95;
                      goto LABEL_74;
                    }
                  }
                  else if ( (v32 & 0x10000) == 0 )
                  {
                    goto LABEL_70;
                  }
                  extra_nfds = v28;
                  *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v52;
                  *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 4;
                  if ( v52 == -1 )
                    goto LABEL_95;
LABEL_74:
                  v34 = -1;
                  if ( (v32 & 2) != 0 )
                  {
                    extra_nfds = v28;
                    *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v53;
                    *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 1;
                    v34 = v53;
                    if ( (v32 & 0x20000) == 0 )
                    {
LABEL_76:
                      if ( v34 == -1 )
                        goto LABEL_95;
                      goto LABEL_80;
                    }
                  }
                  else if ( (v32 & 0x20000) == 0 )
                  {
                    goto LABEL_76;
                  }
                  extra_nfds = v28;
                  *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v53;
                  *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 4;
                  if ( v53 == -1 )
                    goto LABEL_95;
LABEL_80:
                  v35 = -1;
                  if ( (v32 & 4) != 0 )
                  {
                    extra_nfds = v28;
                    *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v54;
                    *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 1;
                    v35 = v54;
                    if ( (v32 & 0x40000) == 0 )
                    {
LABEL_82:
                      if ( v35 == -1 )
                        goto LABEL_95;
                      goto LABEL_86;
                    }
                  }
                  else if ( (v32 & 0x40000) == 0 )
                  {
                    goto LABEL_82;
                  }
                  extra_nfds = v28;
                  *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v54;
                  *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 4;
                  if ( v54 == -1 )
                    goto LABEL_95;
LABEL_86:
                  v36 = -1;
                  if ( (v32 & 8) != 0 )
                  {
                    extra_nfds = v28;
                    *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v55;
                    *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 1;
                    v36 = v55;
                    if ( (v32 & 0x80000) == 0 )
                    {
LABEL_88:
                      if ( v36 != -1 )
                        goto LABEL_89;
                      goto LABEL_95;
                    }
                  }
                  else if ( (v32 & 0x80000) == 0 )
                  {
                    goto LABEL_88;
                  }
                  extra_nfds = v28;
                  *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v55;
                  *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 4;
                  if ( v55 != -1 )
                  {
LABEL_89:
                    if ( (v32 & 0x10) != 0 )
                    {
                      extra_nfds = v28;
                      *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v56;
                      *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 1;
                    }
                    if ( (v32 & 0x100000) != 0 )
                    {
                      *((_DWORD *)&p_tv->tv_sec + 2 * v28) = v56;
                      *((_WORD *)&p_tv->tv_sec + 4 * v28++ + 2) = 4;
                    }
                  }
LABEL_95:
                  v31 = v31->next;
                }
                while ( v31 );
              }
            }
            if ( (_DWORD)v58 )
            {
              v37 = (unsigned int)v58;
              v38 = 0;
              v39 = v60;
              do
              {
                v40 = v28 + (unsigned int)v38;
                *((_DWORD *)&p_tv->tv_sec + 2 * v40) = extra_fds[v38].fd;
                *((_WORD *)&p_tv->tv_sec + 4 * v40 + 2) = 0;
                v41 = extra_fds[v38].events & 1;
                *((_WORD *)&p_tv->tv_sec + 4 * v40 + 2) = v41;
                if ( (extra_fds[v38].events & 6) != 0 )
                  *((_WORD *)&p_tv->tv_sec + 4 * v40 + 2) = extra_fds[v38].events & 4 | extra_fds[v38].events & 2 | v41;
                ++v38;
              }
              while ( v37 != v38 );
              v28 += v58;
              if ( v28 )
              {
LABEL_102:
                v42 = Curl_poll((pollfd *)p_tv, v28, v59);
                v43 = 0;
                if ( v42 <= 0 )
                {
                  if ( !(_BYTE)tv_sec )
                    goto LABEL_111;
                  goto LABEL_110;
                }
                v43 = v42;
                v44 = tv_sec;
                if ( (_DWORD)v58 )
                {
                  v45 = v58 & 3;
                  if ( (unsigned __int64)(unsigned int)v58 - 1 >= 3 )
                  {
                    v47 = (unsigned int)v58 - v45;
                    v46 = 0;
                    v48 = v11;
                    do
                    {
                      extra_fds[v46].revents = *((_WORD *)&p_tv->tv_sec + 4 * v48 + 3) & 7;
                      extra_fds[v46 + 1].revents = *((_WORD *)&p_tv->tv_usec + 4 * v48 + 3) & 7;
                      extra_fds[v46 + 2].revents = *((_WORD *)&p_tv[1].tv_sec + 4 * v48 + 3) & 7;
                      extra_fds[v46 + 3].revents = *((_WORD *)&p_tv[1].tv_usec + 4 * v48 + 3) & 7;
                      v46 += 4;
                      v48 += 4;
                    }
                    while ( v47 != v46 );
                    if ( !v45 )
                    {
LABEL_124:
                      v43 = v42;
                      if ( !v44 )
                        goto LABEL_111;
                      goto LABEL_110;
                    }
                  }
                  else
                  {
                    v46 = 0;
                    if ( (v58 & 3) == 0 )
                      goto LABEL_124;
                  }
                  p_revents = &extra_fds[v46].revents;
                  v50 = v11 + v46;
                  v51 = 0;
                  do
                  {
                    p_revents[4 * v51] = *((_WORD *)&p_tv->tv_sec + 4 * (unsigned int)(v50 + v51) + 3) & 7;
                    ++v51;
                  }
                  while ( v45 != v51 );
                  goto LABEL_124;
                }
LABEL_109:
                if ( !v44 )
                {
LABEL_111:
                  if ( v61 )
                    *v61 = v43;
                  result = CURLM_OK;
                  if ( v39 )
                  {
                    if ( v11 != 0 || extra_fds != 0 )
                      *v39 = 1;
                  }
                  return result;
                }
LABEL_110:
                Curl_cfree(p_tv);
                goto LABEL_111;
              }
            }
            else
            {
              v39 = v60;
              if ( v28 )
                goto LABEL_102;
            }
            v43 = 0;
            v44 = tv_sec;
            goto LABEL_109;
          }
        }
        v19 = -1;
        goto LABEL_57;
      }
    }
  }
  return result;
}


// Address: 0x2734c30 | Name: curl_multi_wait
CURLMcode __fastcall curl_multi_wait(
        Curl_multi *multi,
        curl_waitfd *extra_fds,
        unsigned int extra_nfds,
        int timeout_ms,
        int *ret)
{
  return Curl_multi_wait(multi, extra_fds, extra_nfds, timeout_ms, ret, 0);
}


// Address: 0x2734c40 | Name: Curl_multi_add_perform
CURLMcode __fastcall Curl_multi_add_perform(Curl_multi *multi, Curl_easy *data, connectdata *conn)
{
  CURLMcode result; // eax
  Curl_HttpReq v5; // eax
  time_t tv_sec; // rax
  __syscall_slong_t v7; // rdx
  int v8; // eax
  struct timespec v9; // [rsp+0h] [rbp-38h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-28h] BYREF

  result = CURLM_RECURSIVE_API_CALL;
  if ( !multi->in_callback )
  {
    result = curl_multi_add_handle(multi, data);
    if ( result == CURLM_OK )
    {
      *((_BYTE *)&data->state + 1197) &= 0xF6u;
      v5 = HTTPREQ_HEAD;
      if ( (*((_BYTE *)&data->set + 2235) & 1) != 0 || (v5 = HTTPREQ_GET, data->set.httpreq == HTTPREQ_HEAD) )
        data->set.httpreq = v5;
      if ( clock_gettime(1, &v9) )
      {
        gettimeofday(&tv, 0);
        tv_sec = tv.tv_sec;
        LODWORD(v7) = tv.tv_usec;
      }
      else
      {
        tv_sec = v9.tv_sec;
        v7 = v9.tv_nsec / 1000;
      }
      data->req.start.tv_sec = tv_sec;
      data->req.start.tv_usec = v7;
      data->req.now = data->req.start;
      v8 = *((_DWORD *)&data->req + 348);
      data->req.bytecount = 0;
      data->req.buf = data->state.buffer;
      data->req.hbufp = data->state.headerbuff;
      *((_WORD *)&data->req + 696) = v8 & 0xFFF6 | 1;
      data->state.keeps_speed = 0;
      *(_OWORD *)&data->progress.downloaded = 0;
      if ( data->mstate != CURLM_STATE_PERFORM )
        data->mstate = CURLM_STATE_PERFORM;
      data->conn = conn;
      LOBYTE(data->req.keepon) |= 1u;
      return CURLM_OK;
    }
  }
  return result;
}


// Address: 0x2734eb0 | Name: curl_multi_perform
CURLMcode __fastcall curl_multi_perform(Curl_multi *multi, int *running_handles)
{
  Curl_multi *v2; // r15
  __sighandler_t sa_handler; // r12
  CURLMcode i; // r13d
  Curl_easy *easyp; // rbp
  __int64 v6; // rax
  CURLMcode v7; // r14d
  Curl_tree *timetree; // rdx
  Curl_tree *v9; // rax
  char *payload; // r14
  _QWORD *v11; // r15
  __int64 v12; // rbp
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rsi
  void (__fastcall *v19)(_QWORD, __int64); // rax
  Curl_tree *v20; // rdx
  Curl_tree *v21; // r15
  time_t v22; // rbp
  int v23; // ebx
  time_t tv_sec; // rax
  Curl_tree **p_samep; // r14
  signed __int64 v29; // [rsp+10h] [rbp-178h]
  struct sigaction tv; // [rsp+20h] [rbp-168h] BYREF
  bool v31; // [rsp+B8h] [rbp-D0h]
  struct sigaction tp; // [rsp+C0h] [rbp-C8h] BYREF
  curltime v33; // 0:rdi.12
  curltime v34; // 0:rsi.8,8:edx.4

  v2 = multi;
  if ( clock_gettime(1, (struct timespec *)&tp) )
  {
    gettimeofday((struct timeval *)&tv, 0);
    sa_handler = tv.sa_handler;
    LODWORD(v29) = tv.sa_mask.__val[0];
  }
  else
  {
    sa_handler = tp.sa_handler;
    v29 = (signed __int64)tp.sa_mask.__val[0] / 1000;
  }
  i = CURLM_BAD_HANDLE;
  if ( !multi )
    return i;
  if ( multi->type != 764702 )
    return i;
  i = CURLM_RECURSIVE_API_CALL;
  if ( multi->in_callback )
    return i;
  easyp = multi->easyp;
  for ( i = CURLM_OK; easyp; easyp = easyp->next )
  {
    v6 = *((_QWORD *)&easyp->set + 279);
    v31 = (v6 & 0x200000000LL) != 0;
    if ( (v6 & 0x200000000LL) == 0 )
    {
      memset(&tv, 0, sizeof(tv));
      sigaction(13, 0, &tv);
      memcpy(&tp, &tv, sizeof(tp));
      tp.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &tp, 0);
    }
    v34.tv_sec = (time_t)sa_handler;
    v34.tv_usec = v29;
    v7 = multi_runsingle(multi, v34, easyp);
    if ( !v31 )
      sigaction(13, &tv, 0);
    if ( v7 )
      i = v7;
  }
  timetree = multi->timetree;
  if ( !timetree )
    goto LABEL_57;
  do
  {
    while ( 1 )
    {
      v33.tv_sec = 0;
      v33.tv_usec = 0;
      v9 = Curl_splay(v33, timetree);
      if ( v9->key.tv_sec > (__int64)sa_handler || v9->key.tv_sec >= (__int64)sa_handler && v9->key.tv_usec > (int)v29 )
        goto LABEL_58;
      timetree = v9->samen;
      if ( timetree == v9 )
      {
        timetree = v9->larger;
      }
      else
      {
        timetree->key = v9->key;
        *(_OWORD *)&timetree->smaller = *(_OWORD *)&v9->smaller;
        timetree->samep = v9->samep;
        v9->samep->samen = timetree;
      }
      v2->timetree = timetree;
      payload = (char *)v9->payload;
      v11 = (_QWORD *)*((_QWORD *)payload + 600);
      if ( v11 )
        break;
LABEL_46:
      *((_QWORD *)payload + 591) = 0;
      *((_DWORD *)payload + 1184) = 0;
      v2 = multi;
      if ( !timetree )
        goto LABEL_57;
    }
    do
    {
      v12 = *v11;
      v13 = *(_QWORD *)(*v11 + 24LL) - (_QWORD)sa_handler;
      if ( v13 > 0x20C49BA5E353F6LL )
        break;
      v14 = v11;
      v11 = (_QWORD *)v11[2];
      if ( v13 >= (__int64)0xFFDF3B645A1CAC0ALL )
      {
        v15 = (*(_DWORD *)(v12 + 32) - (int)v29) / 1000;
        if ( !((1000 * v13 + v15 < 0) ^ __OFADD__(1000 * v13, v15) | (1000 * v13 + v15 == 0)) )
          break;
      }
      v16 = *((_QWORD *)payload + 603);
      if ( v16 )
      {
        if ( *((_QWORD **)payload + 600) == v14 )
        {
          *((_QWORD *)payload + 600) = v11;
          if ( v11 )
            v11[1] = 0;
          else
            *((_QWORD *)payload + 601) = 0;
        }
        else
        {
          v17 = v14[1];
          if ( v17 )
          {
            *(_QWORD *)(v17 + 16) = v11;
            v18 = (_QWORD *)v14[2];
            if ( v18 )
              goto LABEL_31;
LABEL_35:
            *((_QWORD *)payload + 601) = v17;
          }
          else
          {
            *((_QWORD *)payload + 600) = v11;
            v18 = v11;
            if ( !v11 )
              goto LABEL_35;
LABEL_31:
            v18[1] = v17;
          }
        }
        *(_OWORD *)v14 = 0;
        v14[2] = 0;
        *((_QWORD *)payload + 603) = v16 - 1;
        v19 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)payload + 602);
        if ( v19 )
          v19(0, v12);
      }
    }
    while ( v11 );
    if ( !*((_QWORD *)payload + 600) )
    {
      timetree = multi->timetree;
      goto LABEL_46;
    }
    *(_OWORD *)(payload + 4728) = *(_OWORD *)(v12 + 24);
    v20 = multi->timetree;
    v21 = (Curl_tree *)(payload + 4744);
    v22 = *((_QWORD *)payload + 591);
    v23 = *((_DWORD *)payload + 1184);
    if ( !v20 )
      goto LABEL_53;
    timetree = Curl_splay(*(curltime *)(payload + 4728), v20);
    tv_sec = timetree->key.tv_sec;
    if ( tv_sec != v22 )
    {
      if ( timetree )
        goto LABEL_49;
LABEL_53:
      *(_OWORD *)&v21->smaller = 0;
      goto LABEL_55;
    }
    if ( timetree->key.tv_usec == v23 )
    {
      *(curltime *)(payload + 4776) = stru_3E7F30;
      *((_QWORD *)payload + 595) = timetree;
      *((_QWORD *)payload + 596) = timetree->samep;
      p_samep = &timetree->samep;
      timetree->samep->samen = v21;
      goto LABEL_56;
    }
LABEL_49:
    if ( tv_sec <= v22 && (tv_sec < v22 || timetree->key.tv_usec <= v23) )
    {
      *((_QWORD *)payload + 594) = timetree->larger;
      *((_QWORD *)payload + 593) = timetree;
      timetree->larger = 0;
    }
    else
    {
      *((_QWORD *)payload + 593) = timetree->smaller;
      *((_QWORD *)payload + 594) = timetree;
      timetree->smaller = 0;
    }
LABEL_55:
    *((_QWORD *)payload + 597) = v22;
    *((_DWORD *)payload + 1196) = v23;
    *((_QWORD *)payload + 595) = v21;
    p_samep = (Curl_tree **)(payload + 4768);
    timetree = v21;
LABEL_56:
    *p_samep = v21;
    v2 = multi;
    multi->timetree = timetree;
  }
  while ( timetree );
LABEL_57:
  v9 = 0;
LABEL_58:
  v2->timetree = v9;
  *running_handles = v2->num_alive;
  if ( i <= CURLM_OK )
    update_timer(v2);
  return i;
}


// Address: 0x27353d0 | Name: multi_runsingle
__int64 __fastcall multi_runsingle(Curl_multi *multi, curltime now, Curl_easy *data)
{
  __int64 result; // rax
  Curl_multi *v5; // rbx
  __int64 v6; // rbp
  CURLMstate *p_mstate; // r11
  CURLcode v8; // r13d
  int v9; // r14d
  void *v10; // rax
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  Curl_easy **v12; // rax
  bool v13; // r12
  char *v14; // rbp
  CURLcode v15; // r12d
  CURLcode v16; // eax
  followtype v17; // ebp
  void *newurl; // r13
  void *v19; // rax
  connectdata *v20; // r13
  bool v21; // zf
  curl_llist_element *head; // rax
  Curl_easy *v23; // rbp
  void *in_set; // rcx
  size_t size; // rcx
  curl_llist_element *next; // rdx
  curl_llist_element **v27; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rax
  unsigned int v29; // eax
  Elf64_Rela *timeout; // rcx
  int v31; // edx
  char v32; // si
  int v33; // edi
  __int64 v34; // rdx
  int v35; // esi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  curl_off_t v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  CURLcode v43; // eax
  __int64 v44; // r13
  time_t v45; // rax
  __syscall_slong_t v46; // rdx
  int v47; // eax
  const char **p_name; // rax
  CURLcode v49; // eax
  connectdata *v50; // rax
  http_connect_state *v51; // rcx
  int v52; // ecx
  CURLcode v53; // ecx
  connectdata *v54; // rax
  CURLcode (*connecting)(connectdata *, bool *); // rax
  CURLcode v56; // eax
  bool v57; // cl
  unsigned int v58; // ecx
  char v59; // al
  Curl_easy **v60; // rcx
  connectdata *v61; // rbp
  http_connect_state *v62; // rdi
  CURLcode (*do_it)(connectdata *, bool *); // rax
  CURLcode v64; // ecx
  Curl_easy *v65; // rbp
  __time_t v66; // rax
  __syscall_slong_t v67; // rdx
  CURLcode (*doing)(connectdata *, bool *); // rcx
  unsigned __int64 v69; // rax
  __int64 (__fastcall *do_more)(connectdata *, int *); // rcx
  bool v71; // dl
  connectdata *v72; // rcx
  curl_llist_element *v73; // rax
  Curl_easy *v74; // rbp
  void *v75; // rcx
  size_t v76; // rcx
  curl_llist_element *v77; // rdx
  curl_llist_element **v78; // rsi
  void (__fastcall *v79)(_QWORD, _QWORD); // rax
  char v80; // al
  Curl_easy **v81; // rcx
  curl_off_t max_send_speed; // r9
  curl_off_t v83; // rax
  __int64 v84; // rsi
  curl_llist_element *v85; // rax
  curl_llist_element *v86; // rcx
  curl_off_t bytecount; // rcx
  connectdata *v88; // rax
  CURLcode v89; // esi
  bool v90; // dl
  Curl_easy *v91; // rdi
  __int64 v92; // rcx
  unsigned __int64 v93; // rsi
  Curl_easy *v94; // rdi
  CURLcode v95; // esi
  void *v96; // rax
  int v97; // eax
  void *v98; // rax
  time_t v99; // rax
  __syscall_slong_t v100; // rdx
  curl_llist *v101; // rbp
  time_t v102; // rsi
  time_t connecttimeout; // rsi
  CURLcode v104; // eax
  curl_llist_element *tail; // rdx
  size_t v106; // rax
  curl_llist_element **p_next; // rcx
  curl_llist_element **p_head; // rsi
  curl_llist_element **v109; // rdx
  curl_llist_element *v110; // rsi
  curl_off_t current_speed; // rax
  __int64 low_speed_time; // rcx
  __int64 low_speed_limit; // rdx
  time_t v114; // rsi
  signed __int64 v115; // rax
  __int64 v116; // rax
  Curl_message *v117; // rbx
  curl_llist *v118; // r12
  connectdata *conn; // rax
  curl_llist *p_send_pipe; // r9
  curl_llist_element *v121; // r8
  curl_llist_element *v122; // rdx
  curl_llist *v123; // rdi
  size_t v124; // rsi
  curl_llist_element **v125; // rbp
  curl_llist_element **v126; // rcx
  curl_llist_element **v127; // rcx
  curl_llist_element *v128; // rdx
  curl_llist_element *v129; // rcx
  const char *v130; // r14
  int port; // ebp
  Curl_easy *v132; // r12
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_dns_entry *addr; // rax
  __time_t v136; // rbp
  Curl_share *v137; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  CURLcode v139; // r12d
  connectdata *v140; // rdi
  CURLcode v141; // eax
  int v142; // eax
  Curl_easy *v143; // rbp
  __time_t v144; // rax
  __syscall_slong_t v145; // rdx
  size_t v146; // rdx
  curl_llist_element *v147; // rsi
  curl_llist_element *v148; // rdi
  curl_llist_element **v149; // rax
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rax
  http_connect_state *v153; // rax
  unsigned int v154; // eax
  int v155; // eax
  connectdata *v156; // rbp
  Curl_dns_entry *dns; // rax
  CURLcode v158; // eax
  unsigned int v159; // eax
  int v160; // ecx
  curl_llist_element *v161; // rcx
  connectdata *v162; // rdi
  bool v163; // cc
  curl_off_t max_recv_speed; // rbp
  curl_off_t v165; // rax
  time_t v166; // r10
  __int64 v167; // rcx
  __int64 v168; // rax
  unsigned __int64 v169; // rcx
  __int64 v170; // rax
  signed __int64 v171; // rdx
  __int64 v172; // rax
  __int64 v173; // rax
  CURLcode v174; // ebp
  int keepon; // eax
  bool v176; // r14
  CURLcode v177; // eax
  CURLcode v178; // esi
  connectdata *v179; // rax
  unsigned int flags; // ecx
  CURLcode v181; // eax
  CURLcode v182; // ecx
  http_connect_state *v183; // rax
  curl_llist_element *v184; // rdx
  Curl_easy **v185; // rcx
  http_connect_state *connect_state; // rax
  CURLcode v187; // ebp
  CURLcode v188; // eax
  void *v189; // r13
  connectdata *v190; // rax
  curl_llist_element *v191; // rcx
  curl_llist_element *v192; // rdx
  size_t v193; // rsi
  curl_llist_element *prev; // rdi
  curl_llist_element *v195; // rbp
  curl_llist_element **v196; // rcx
  curl_llist_element *v197; // rsi
  __int64 v198; // rax
  __int64 v199; // rcx
  __int64 v200; // rax
  __int64 v201; // rcx
  CURLMstate v202; // eax
  void (__fastcall *v203)(_QWORD, _QWORD); // rax
  curl_llist_element *v204; // rax
  Curl_easy *v205; // rbp
  void *v206; // rcx
  size_t v207; // rcx
  curl_llist_element *v208; // rdx
  curl_llist_element **v209; // rsi
  Curl_multi *v210; // rdi
  void (__fastcall *v211)(_QWORD, _QWORD); // rax
  curl_llist_element *v212; // rdi
  curl_off_t v213; // r9
  curl_off_t v214; // rax
  __int64 v215; // rsi
  unsigned __int64 v216; // rsi
  __int64 v217; // rax
  __int64 v218; // rdx
  __int64 v219; // rax
  curl_off_t v220; // rbp
  curl_off_t v221; // rax
  time_t v222; // r10
  __int64 v223; // rcx
  __int64 v224; // rax
  unsigned __int64 v225; // rcx
  __int64 v226; // rax
  signed __int64 v227; // rdx
  __int64 v228; // rax
  __int64 v229; // rax
  curl_llist_element *v230; // rax
  Curl_easy *v231; // rbp
  void *v232; // rcx
  size_t v233; // rcx
  curl_llist_element *v234; // rdx
  curl_llist_element **v235; // rsi
  void (__fastcall *v236)(_QWORD, _QWORD); // rax
  connectdata **v237; // rcx
  connectdata *v238; // rax
  curl_llist_element *v239; // rcx
  curl_llist_element *v240; // rdx
  int v241; // eax
  connectdata *v242; // rax
  unsigned int v243; // ecx
  size_t v244; // rsi
  curl_llist_element *v245; // rdi
  curl_llist_element *v246; // rbp
  curl_llist_element **v247; // rcx
  int v248; // eax
  curl_llist_element *v249; // rdi
  void (__fastcall *v250)(_QWORD, _QWORD); // rax
  connectdata *v251; // rax
  curl_llist_element *v252; // rcx
  curl_llist_element *v253; // rdx
  size_t v254; // rsi
  curl_llist_element *v255; // rdi
  curl_llist_element *v256; // rbp
  curl_llist_element **v257; // rcx
  curl_llist_element *v258; // rdi
  void (__fastcall *v259)(_QWORD, _QWORD); // rax
  multidone_func fmultidone; // rcx
  Curl_multi *v261; // rax
  curl_llist_element *v262; // rdx
  size_t v263; // rax
  curl_llist_element **v264; // rcx
  curl_llist_element **v265; // rsi
  curl_llist_element **v266; // rdx
  CURLcode status; // [rsp+0h] [rbp-E8h]
  bool protocol_done; // [rsp+7h] [rbp-E1h] BYREF
  CURLMstate *v269; // [rsp+8h] [rbp-E0h]
  char v270; // [rsp+17h] [rbp-D1h] BYREF
  int tv_usec; // [rsp+18h] [rbp-D0h]
  bool v272; // [rsp+1Fh] [rbp-C9h] BYREF
  connectdata **p_conn; // [rsp+20h] [rbp-C8h]
  time_t tv_sec; // [rsp+28h] [rbp-C0h]
  bool asyncp; // [rsp+36h] [rbp-B2h] BYREF
  bool v276; // [rsp+37h] [rbp-B1h] BYREF
  struct timeval ptr; // [rsp+38h] [rbp-B0h] BYREF
  Curl_multi *v278; // [rsp+48h] [rbp-A0h]
  int v279; // [rsp+54h] [rbp-94h] BYREF
  struct timespec tp; // [rsp+58h] [rbp-90h] BYREF
  curl_llist_element **v281; // [rsp+68h] [rbp-80h]
  curl_llist_element *p_connect_queue; // [rsp+70h] [rbp-78h]
  curl_llist_element *p_pipeline_queue; // [rsp+78h] [rbp-70h]
  curl_llist *p_msglist; // [rsp+80h] [rbp-68h]
  Curl_message *p_msg; // [rsp+88h] [rbp-60h]
  curl_llist *p_pending; // [rsp+90h] [rbp-58h]
  curl_llist_element **p_tail; // [rsp+98h] [rbp-50h]
  curl_llist_element **v288; // [rsp+A0h] [rbp-48h]
  curl_llist_element **v289; // [rsp+A8h] [rbp-40h]
  curl_llist_element **p_prev; // [rsp+B0h] [rbp-38h]

  tv_usec = now.tv_usec;
  tv_sec = now.tv_sec;
  protocol_done = 0;
  v270 = 0;
  v272 = 0;
  result = 2;
  if ( !data || data->magic != -1059136595 )
    return result;
  v5 = multi;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  p_conn = &data->conn;
  p_mstate = &data->mstate;
  p_msg = &data->msg;
  p_tail = &multi->msglist.tail;
  p_msglist = &multi->msglist;
  v281 = &multi->pending.tail;
  p_pending = &multi->pending;
  p_prev = &data->msg.list.prev;
  p_pipeline_queue = &data->pipeline_queue;
  p_connect_queue = &data->connect_queue;
  v289 = &data->pipeline_queue.prev;
  v288 = &data->connect_queue.prev;
  v8 = CURLE_OK;
  v269 = &data->mstate;
  v278 = multi;
  do
  {
    status = v8;
    v20 = *p_conn;
    if ( !*p_conn && (unsigned int)(*p_mstate - 3) <= 0xC )
    {
      Curl_failf(data, "In state %d with no conn, bail out!\n", *p_mstate);
      return 4;
    }
    v21 = !v5->recheckstate;
    v5->recheckstate = 0;
    if ( !v21 )
    {
      head = v5->pending.head;
      if ( head )
      {
        v23 = (Curl_easy *)head->ptr;
        if ( *((_DWORD *)head->ptr + 24) != 2 )
        {
          v23->mstate = CURLM_STATE_CONNECT;
          in_set = v23->set.in_set;
          v23->state.fread_func = v23->set.fread_func_set;
          v23->state.in = in_set;
        }
        size = v5->pending.size;
        if ( size )
        {
          next = head->next;
          v27 = &next->prev;
          if ( !next )
            v27 = v281;
          v5->pending.head = next;
          *v27 = 0;
          *(_OWORD *)&head->ptr = 0;
          head->next = 0;
          v5->pending.size = size - 1;
          dtor = (void (__fastcall *)(_QWORD, _QWORD))v5->pending.dtor;
          if ( dtor )
            dtor(0, v23);
        }
        Curl_expire(v23, 0, EXPIRE_RUN_NOW);
        v20 = *p_conn;
        v6 = 0x7FFFFFFFFFFFFFFFLL;
        p_mstate = v269;
      }
    }
    v29 = *p_mstate;
    if ( !v20 )
      goto LABEL_85;
    if ( v29 - 3 >= 0xE )
    {
      if ( v29 - 2 > 0xE )
        goto LABEL_85;
      timeout = (Elf64_Rela *)data->set.timeout;
      v31 = (__int64)timeout > 0;
    }
    else
    {
      v20->data = data;
      timeout = (Elf64_Rela *)data->set.timeout;
      v31 = (__int64)timeout > 0;
      if ( v29 > 8 )
      {
        v32 = 0;
        if ( v31 == 1 )
          goto LABEL_50;
        goto LABEL_57;
      }
    }
    v33 = v31 + 2;
    if ( data->set.connecttimeout <= 0 )
      v33 = v31;
    v32 = 1;
    v31 = v33;
    if ( v33 == 1 )
    {
LABEL_50:
      if ( !v32 )
        goto LABEL_64;
      goto LABEL_69;
    }
LABEL_57:
    if ( v31 == 3 )
    {
      if ( (__int64)timeout > data->set.connecttimeout )
        timeout = (Elf64_Rela *)data->set.connecttimeout;
      if ( !v32 )
      {
LABEL_64:
        v34 = tv_sec - data->progress.t_startop.tv_sec;
        if ( v34 > 0x20C49BA5E353F6LL )
          goto LABEL_72;
        if ( v34 < (__int64)0xFFDF3B645A1CAC0ALL )
          goto LABEL_71;
        v35 = tv_usec - data->progress.t_startop.tv_usec;
        goto LABEL_84;
      }
    }
    else if ( v31 == 2 )
    {
      timeout = (Elf64_Rela *)data->set.connecttimeout;
      if ( !v32 )
        goto LABEL_64;
    }
    else
    {
      if ( !v32 )
        goto LABEL_85;
      timeout = &stru_493E0;
    }
LABEL_69:
    v34 = tv_sec - data->progress.t_startsingle.tv_sec;
    if ( v34 > 0x20C49BA5E353F6LL )
      goto LABEL_72;
    if ( v34 < (__int64)0xFFDF3B645A1CAC0ALL )
    {
LABEL_71:
      if ( (__int64)timeout <= v6 + 2 )
        goto LABEL_72;
      goto LABEL_85;
    }
    v35 = tv_usec - data->progress.t_startsingle.tv_usec;
LABEL_84:
    if ( (__int64)timeout <= 1000 * v34 + v35 / 1000 )
    {
LABEL_72:
      if ( v29 == 4 )
      {
        v38 = tv_sec - data->progress.t_startsingle.tv_sec;
        v39 = v6;
        if ( v38 <= 0x20C49BA5E353F6LL )
        {
          if ( v38 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v39 = 1000 * v38 + (tv_usec - data->progress.t_startsingle.tv_usec) / 1000;
          else
            v39 = v6 + 2;
        }
        Curl_failf(data, "Connection timed out after %ld milliseconds", v39);
      }
      else if ( v29 == 3 )
      {
        v36 = tv_sec - data->progress.t_startsingle.tv_sec;
        v37 = v6;
        if ( v36 <= 0x20C49BA5E353F6LL )
        {
          if ( v36 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v37 = 1000 * v36 + (tv_usec - data->progress.t_startsingle.tv_usec) / 1000;
          else
            v37 = v6 + 2;
        }
        Curl_failf(data, "Resolving timed out after %ld milliseconds", v37);
      }
      else
      {
        v40 = data->req.size;
        v41 = tv_sec - data->progress.t_startsingle.tv_sec;
        v42 = v6;
        if ( v41 <= 0x20C49BA5E353F6LL )
        {
          if ( v41 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v42 = 1000 * v41 + (tv_usec - data->progress.t_startsingle.tv_usec) / 1000;
          else
            v42 = v6 + 2;
        }
        bytecount = data->req.bytecount;
        if ( v40 == -1 )
          Curl_failf(data, "Operation timed out after %ld milliseconds with %ld bytes received", v42, bytecount);
        else
          Curl_failf(
            data,
            "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
            v42,
            bytecount,
            v40);
      }
      v9 = 0;
      v13 = 0;
      if ( *v269 >= (unsigned int)CURLM_STATE_DOING )
      {
        v88 = *p_conn;
        v13 = 1;
        if ( ((*p_conn)->handler->flags & 0x200) == 0 && (*((_DWORD *)&v88->bits + 1) & 1) != 1 )
          *((_DWORD *)&v88->bits + 1) = *((_DWORD *)&v88->bits + 1) & 0xFFFFFFFE | 1;
      }
      status = CURLE_OPERATION_TIMEDOUT;
      v89 = CURLE_OPERATION_TIMEDOUT;
      v90 = 1;
      v91 = data;
LABEL_185:
      multi_done(v91, v89, v90);
      p_mstate = v269;
      goto LABEL_532;
    }
LABEL_85:
    v9 = 0;
    v13 = 0;
    switch ( v29 )
    {
      case 0u:
        v43 = Curl_pretransfer(data);
        if ( v43 )
        {
          status = v43;
          goto LABEL_367;
        }
        if ( *v269 != CURLM_STATE_CONNECT )
        {
          data->mstate = CURLM_STATE_CONNECT;
          v98 = data->set.in_set;
          data->state.fread_func = data->set.fread_func_set;
          data->state.in = v98;
        }
        if ( clock_gettime(1, &tp) )
        {
          gettimeofday(&ptr, 0);
          v99 = ptr.tv_sec;
          LODWORD(v100) = ptr.tv_usec;
        }
        else
        {
          v99 = tp.tv_sec;
          v100 = tp.tv_nsec / 1000;
        }
        p_mstate = v269;
        data->progress.t_startop.tv_sec = v99;
        data->progress.t_startop.tv_usec = v100;
        goto LABEL_315;
      case 1u:
      case 0x11u:
        break;
      case 2u:
        v44 = v6;
        if ( clock_gettime(1, &tp) )
        {
          gettimeofday(&ptr, 0);
          v45 = ptr.tv_sec;
          LODWORD(v46) = ptr.tv_usec;
        }
        else
        {
          v45 = tp.tv_sec;
          v46 = tp.tv_nsec / 1000;
        }
        v101 = p_pending;
        data->progress.t_startsingle.tv_sec = v45;
        data->progress.t_startsingle.tv_usec = v46;
        *((_BYTE *)&data->progress + 388) &= ~2u;
        v102 = data->set.timeout;
        if ( v102 )
          Curl_expire(data, v102, EXPIRE_TIMEOUT);
        connecttimeout = data->set.connecttimeout;
        if ( connecttimeout )
          Curl_expire(data, connecttimeout, EXPIRE_CONNECTTIMEOUT);
        v104 = Curl_connect(data, &asyncp, &protocol_done);
        if ( v104 )
        {
          status = v104;
          if ( v104 != CURLE_NO_CONNECTION_AVAILABLE )
          {
            v13 = 0;
            v9 = 0;
            p_mstate = v269;
            v6 = v44;
            break;
          }
          p_mstate = v269;
          if ( *v269 != CURLM_STATE_CONNECT_PEND )
            *v269 = CURLM_STATE_CONNECT_PEND;
          tail = v5->pending.tail;
          data->connect_queue.ptr = data;
          v106 = v5->pending.size;
          if ( v106 )
          {
            p_next = &tail->next;
            p_head = &v101->head;
            if ( tail )
              p_head = &tail->next;
            data->connect_queue.next = *p_head;
            data->connect_queue.prev = tail;
            if ( tail )
            {
              v109 = &(*p_next)->prev;
              if ( !*p_next )
                v109 = v281;
              v110 = p_connect_queue;
              *v109 = p_connect_queue;
            }
            else
            {
              v184 = p_connect_queue;
              v101->head->prev = p_connect_queue;
              p_next = &v101->head;
              v110 = v184;
            }
          }
          else
          {
            v161 = p_connect_queue;
            v101->head = p_connect_queue;
            v110 = v161;
            *(_OWORD *)v288 = 0;
            p_next = v281;
          }
          v6 = v44;
          *p_next = v110;
          v5->pending.size = v106 + 1;
          goto LABEL_530;
        }
        conn = data->conn;
        p_send_pipe = &conn->send_pipe;
        v121 = conn->send_pipe.head;
        v122 = conn->send_pipe.tail;
        v123 = (curl_llist *)&conn->send_pipe.tail;
        data->pipeline_queue.ptr = data;
        v124 = conn->send_pipe.size;
        if ( v124 )
        {
          v125 = &v122->next;
          v126 = &conn->send_pipe.head;
          if ( v122 )
            v126 = &v122->next;
          data->pipeline_queue.next = *v126;
          data->pipeline_queue.prev = v122;
          if ( v122 )
          {
            v127 = &(*v125)->prev;
            if ( !*v125 )
              v127 = &conn->send_pipe.tail;
            v128 = p_pipeline_queue;
            *v127 = p_pipeline_queue;
            v123 = (curl_llist *)v125;
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            v129 = v128;
          }
          else
          {
            v129 = p_pipeline_queue;
            v121->prev = p_pipeline_queue;
            v123 = &conn->send_pipe;
            v6 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v6 = v44;
          v129 = p_pipeline_queue;
          p_send_pipe->head = p_pipeline_queue;
          *(_OWORD *)v289 = 0;
        }
        p_mstate = v269;
        v123->head = v129;
        conn->send_pipe.size = v124 + 1;
        if ( conn->bundle->multiuse == 1 )
        {
          v185 = (Curl_easy **)p_send_pipe->head;
          if ( v121 != p_send_pipe->head )
          {
            *((_BYTE *)conn + 1560) &= ~8u;
            Curl_expire(*v185, 0, EXPIRE_RUN_NOW);
            p_mstate = v269;
          }
        }
        if ( asyncp )
        {
          v9 = 0;
          if ( *p_mstate != CURLM_STATE_WAITRESOLVE )
            *p_mstate = CURLM_STATE_WAITRESOLVE;
          goto LABEL_549;
        }
        if ( protocol_done )
          goto LABEL_111;
        connect_state = (*p_conn)->connect_state;
        if ( !connect_state || connect_state->tunnel_state == TUNNEL_COMPLETE )
        {
          v9 = -1;
          if ( *p_mstate != CURLM_STATE_WAITCONNECT )
            *p_mstate = CURLM_STATE_WAITCONNECT;
          goto LABEL_549;
        }
        v9 = -1;
        if ( *p_mstate == CURLM_STATE_WAITPROXYCONNECT )
          goto LABEL_549;
        goto LABEL_267;
      case 3u:
        ptr.tv_sec = 0;
        v47 = *((_DWORD *)&v20->bits + 1);
        if ( (v47 & 0x20) != 0 )
        {
          p_name = (const char **)&v20->http_proxy.host.name;
        }
        else if ( (v47 & 4) != 0 )
        {
          p_name = (const char **)&v20->conn_to_host.name;
        }
        else
        {
          p_name = (const char **)&v20->host.name;
        }
        v130 = *p_name;
        port = v20->port;
        v132 = v20->data;
        share = v20->data->share;
        if ( share )
        {
          if ( (share->specifier & 8) != 0 )
          {
            lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
            if ( lockfunc )
              lockfunc(v20->data, 3, 2, share->clientdata);
          }
        }
        addr = fetch_addr(v20, v130, port);
        v136 = (__time_t)addr;
        if ( addr )
          ++addr->inuse;
        v137 = v132->share;
        if ( v137 )
        {
          if ( (v137->specifier & 8) != 0 )
          {
            unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v137->unlockfunc;
            if ( unlockfunc )
              unlockfunc(v132, 3, v137->clientdata);
          }
        }
        ptr.tv_sec = v136;
        if ( v136 )
        {
          v20->async.dns = (Curl_dns_entry *)v136;
          *((_BYTE *)&v20->async + 40) |= 1u;
          v139 = CURLE_OK;
          Curl_infof(data, "Hostname '%s' was found in DNS cache\n", v130);
        }
        else
        {
          v140 = *p_conn;
          if ( (*((_BYTE *)&(*p_conn)->data->set + 2239) & 1) != 0 )
            v141 = Curl_doh_is_resolved(v140, (Curl_dns_entry **)&ptr);
          else
            v141 = Curl_resolver_is_resolved(v140, (Curl_dns_entry **)&ptr);
          v139 = v141;
        }
        singlesocket(v5, data);
        v9 = 0;
        if ( !ptr.tv_sec )
          goto LABEL_306;
        v156 = *p_conn;
        dns = (*p_conn)->async.dns;
        if ( dns )
        {
          v156->dns_entry = dns;
          v156->async.dns = 0;
        }
        v158 = Curl_setup_conn(v156, &protocol_done);
        if ( v158 )
        {
          v139 = v158;
          Curl_disconnect(v156->data, v156, 1);
          *p_conn = 0;
LABEL_306:
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_307;
        }
        if ( protocol_done )
        {
          v159 = v5->pipelining & 1 ^ 9;
          v9 = -1;
          v139 = CURLE_OK;
          p_mstate = v269;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          if ( *v269 != v159 )
          {
            *v269 = v159;
            v160 = 131588;
            if ( _bittest(&v160, v159) )
            {
              qword_29C9450[v159](data);
LABEL_307:
              p_mstate = v269;
            }
          }
        }
        else
        {
          v183 = (*p_conn)->connect_state;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          p_mstate = v269;
          if ( v183 && v183->tunnel_state != TUNNEL_COMPLETE )
          {
            v9 = -1;
            v139 = CURLE_OK;
            if ( *v269 != CURLM_STATE_WAITPROXYCONNECT )
              *v269 = CURLM_STATE_WAITPROXYCONNECT;
          }
          else
          {
            v9 = -1;
            v139 = CURLE_OK;
            if ( *v269 != CURLM_STATE_WAITCONNECT )
              *v269 = CURLM_STATE_WAITCONNECT;
          }
        }
        status = v139;
        v13 = v139 != CURLE_OK;
        break;
      case 4u:
        v49 = Curl_is_connected(v20, 0, &v276);
        if ( v49 || !v276 )
        {
          v9 = 0;
          if ( v49 )
          {
            v71 = 1;
            goto LABEL_196;
          }
          v13 = 0;
          status = CURLE_OK;
          p_mstate = v269;
          break;
        }
        v50 = *p_conn;
        if ( (*p_conn)->http_proxy.proxytype == CURLPROXY_HTTPS && !v50->bits.proxy_ssl_connected[0]
          || (v51 = v50->connect_state) != 0 && v51->tunnel_state != TUNNEL_COMPLETE )
        {
          v9 = 0;
          p_mstate = v269;
          if ( *v269 != CURLM_STATE_WAITPROXYCONNECT )
LABEL_267:
            *p_mstate = CURLM_STATE_WAITPROXYCONNECT;
          goto LABEL_549;
        }
        v52 = ((*((_BYTE *)&v50->bits + 5) & 0x40) == 0) + 5;
        p_mstate = v269;
LABEL_425:
        v154 = *p_mstate;
        if ( *p_mstate != v52 )
        {
          *p_mstate = v52;
          goto LABEL_429;
        }
        goto LABEL_426;
      case 5u:
        v53 = Curl_http_connect(v20, &protocol_done);
        v54 = *p_conn;
        if ( *((char *)&(*p_conn)->bits + 6) < 0 )
        {
          multi_done(data, CURLE_OK, 0);
          v9 = -1;
          if ( data->mstate != CURLM_STATE_CONNECT )
          {
            data->mstate = CURLM_STATE_CONNECT;
            v96 = data->set.in_set;
            data->state.fread_func = data->set.fread_func_set;
            data->state.in = v96;
          }
          goto LABEL_199;
        }
        if ( v53 )
        {
          status = v53;
          goto LABEL_203;
        }
        if ( v54->http_proxy.proxytype == CURLPROXY_HTTPS && !v54->bits.proxy_ssl_connected[0] )
          goto LABEL_374;
        v153 = v54->connect_state;
        p_mstate = v269;
        if ( v153 )
        {
          v13 = 0;
          status = CURLE_OK;
          v9 = 0;
          if ( v153->tunnel_state != TUNNEL_COMPLETE )
            break;
        }
        v9 = -1;
        if ( *v269 != CURLM_STATE_SENDPROTOCONNECT )
          *v269 = CURLM_STATE_SENDPROTOCONNECT;
        goto LABEL_549;
      case 6u:
        v8 = Curl_protocol_connect(v20, &protocol_done);
        if ( !protocol_done && v8 == CURLE_OK )
        {
          v9 = 0;
          p_mstate = v269;
          if ( *v269 != CURLM_STATE_PROTOCONNECT )
          {
            *v269 = CURLM_STATE_PROTOCONNECT;
            v9 = 0;
          }
          goto LABEL_290;
        }
        if ( v8 )
        {
          v71 = 1;
          v94 = data;
          status = v8;
          v95 = v8;
          goto LABEL_202;
        }
        v58 = v5->pipelining & 1 ^ 9;
        p_mstate = v269;
        goto LABEL_295;
      case 7u:
        if ( v20 && (connecting = v20->handler->connecting) != 0 )
        {
          protocol_done = 0;
          v56 = connecting(v20, &protocol_done);
          p_mstate = v269;
          v57 = protocol_done;
          if ( v56 )
            goto LABEL_187;
        }
        else
        {
          protocol_done = 1;
          v56 = CURLE_OK;
          v57 = 1;
        }
        if ( !v57 )
        {
LABEL_187:
          v9 = 0;
          if ( v56 == CURLE_OK )
            goto LABEL_316;
          status = v56;
          multi_done(data, v56, 1);
          p_mstate = v269;
          v13 = 1;
          break;
        }
LABEL_111:
        v58 = v5->pipelining & 1 ^ 9;
LABEL_295:
        v154 = *p_mstate;
        if ( *p_mstate == v58 )
        {
LABEL_426:
          v9 = -1;
          v13 = 0;
          v8 = CURLE_OK;
          if ( v154 <= 0x10 )
            goto LABEL_533;
          goto LABEL_595;
        }
        *p_mstate = v58;
        v9 = -1;
        v155 = 131588;
        if ( !_bittest(&v155, v58) )
          goto LABEL_549;
        v69 = v58;
LABEL_298:
        qword_29C9450[v69](data);
        p_mstate = v269;
LABEL_315:
        v9 = -1;
LABEL_316:
        v13 = 0;
        status = CURLE_OK;
        break;
      case 8u:
        if ( (*((_BYTE *)&v20->bits + 7) & 4) != 0 )
          goto LABEL_117;
        v59 = *((_BYTE *)v20 + 1560);
        v13 = 0;
        if ( (v59 & 8) != 0 )
          goto LABEL_531;
        v60 = (Curl_easy **)v20->send_pipe.head;
        if ( !v60 )
          goto LABEL_292;
        v13 = 0;
        if ( *v60 != data )
          goto LABEL_531;
        *((_BYTE *)v20 + 1560) = v59 | 8;
        if ( *p_mstate == CURLM_STATE_DO )
          goto LABEL_159;
LABEL_117:
        *p_mstate = CURLM_STATE_DO;
        v61 = *p_conn;
        v62 = (*p_conn)->connect_state;
        if ( v62 )
        {
          Curl_cfree(v62);
          p_mstate = v269;
          v61->connect_state = 0;
          v9 = -1;
          v13 = 0;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          break;
        }
        v9 = -1;
        v13 = 0;
        v6 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_269;
      case 9u:
        if ( (*((_BYTE *)&data->set + 2236) & 0x40) != 0 )
        {
          v97 = *((_DWORD *)&v20->bits + 1);
          if ( (v97 & 1) == 0
            || (*((_DWORD *)&v20->bits + 1) = v97 & 0xFFFFFFFE, v9 = -1, *p_mstate != CURLM_STATE_DONE) )
          {
            *p_mstate = CURLM_STATE_DONE;
LABEL_429:
            v9 = -1;
          }
          goto LABEL_549;
        }
        do_it = v20->handler->do_it;
        if ( !do_it )
          goto LABEL_442;
        v64 = do_it(v20, (bool *)&v270);
        if ( v64 == CURLE_SEND_ERROR )
        {
          v162 = *p_conn;
          if ( (*((_BYTE *)&(*p_conn)->bits + 4) & 2) != 0 )
          {
            ptr.tv_sec = 0;
            v187 = Curl_retry_request(v162, (char **)&ptr);
            v13 = v187 != CURLE_OK;
            if ( v187 == CURLE_OK )
              v187 = CURLE_SEND_ERROR;
            v9 = 0;
            v188 = multi_done(data, v187, 0);
            v189 = (void *)ptr.tv_sec;
            if ( ptr.tv_sec )
            {
              if ( v188 != CURLE_SEND_ERROR && v188
                || (v188 = Curl_follow(data, (char *)ptr.tv_sec, FOLLOW_RETRY)) != CURLE_OK )
              {
                status = v188;
              }
              else
              {
                v9 = -1;
                status = CURLE_OK;
                if ( *v269 != CURLM_STATE_CONNECT )
                {
                  data->mstate = CURLM_STATE_CONNECT;
                  v10 = data->set.in_set;
                  data->state.fread_func = data->set.fread_func_set;
                  data->state.in = v10;
                }
              }
            }
            else
            {
              status = v187;
              v13 = 1;
            }
            Curl_cfree(v189);
            goto LABEL_517;
          }
          p_mstate = v269;
          goto LABEL_322;
        }
        p_mstate = v269;
        if ( v64 )
        {
          v162 = *p_conn;
LABEL_322:
          v13 = 1;
          status = v64;
          if ( !v162 )
            break;
          v9 = 0;
          v90 = 0;
          v91 = data;
          v89 = v64;
          goto LABEL_185;
        }
        if ( v270 )
        {
          *((_WORD *)&v20->data->req + 696) &= ~0x20u;
          v65 = v20->data;
          if ( clock_gettime(1, &tp) )
          {
            gettimeofday(&ptr, 0);
            v66 = ptr.tv_sec;
            LODWORD(v67) = ptr.tv_usec;
          }
          else
          {
            v66 = tp.tv_sec;
            v67 = tp.tv_nsec / 1000;
          }
          p_mstate = v269;
          v200 = v66 - v65->progress.t_startsingle.tv_sec;
          v201 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v200 <= 0x8637BD05AF5LL )
          {
            if ( v200 < (__int64)0xFFFFF79C842FA50BLL
              || (v201 = 1000000 * v200 + (int)v67 - v65->progress.t_startsingle.tv_usec, v201 < 2) )
            {
              v201 = 1;
            }
          }
          v65->progress.t_pretransfer += v201;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_442:
          if ( v270 )
          {
            v202 = *p_mstate;
            if ( (*((_BYTE *)&(*p_conn)->bits + 5) & 8) != 0 )
            {
              v9 = 0;
              if ( v202 != CURLM_STATE_DO_MORE )
                *p_mstate = CURLM_STATE_DO_MORE;
            }
            else
            {
              v9 = -1;
              if ( v202 != CURLM_STATE_DO_DONE )
                *p_mstate = CURLM_STATE_DO_DONE;
            }
            goto LABEL_549;
          }
        }
        if ( *((char *)&data->state + 1196) < 0 && (data->wildcard.state | 2) == 7 )
        {
          multi_done(data, CURLE_OK, 0);
          v9 = -1;
          if ( data->mstate == CURLM_STATE_DONE )
          {
LABEL_199:
            p_mstate = v269;
          }
          else
          {
            p_mstate = v269;
            *v269 = CURLM_STATE_DONE;
          }
        }
        else
        {
          v9 = 0;
          if ( *p_mstate != CURLM_STATE_DOING )
            *p_mstate = CURLM_STATE_DOING;
        }
        goto LABEL_549;
      case 0xAu:
        if ( v20 && (doing = v20->handler->doing) != 0 )
        {
          v270 = 0;
          v49 = doing(v20, (bool *)&v270);
          if ( v49 )
          {
LABEL_134:
            v9 = 0;
            v71 = 0;
LABEL_196:
            v94 = data;
            status = v49;
            v95 = v49;
LABEL_202:
            multi_done(v94, v95, v71);
LABEL_203:
            v13 = 1;
            p_mstate = v269;
            break;
          }
          if ( !v270 )
          {
LABEL_374:
            v13 = 0;
            status = CURLE_OK;
            goto LABEL_368;
          }
          v69 = (unsigned int)((*((_BYTE *)&(*p_conn)->bits + 5) & 8) == 0) + 11;
          p_mstate = v269;
          if ( *v269 == (_DWORD)v69 )
            goto LABEL_315;
        }
        else
        {
          v270 = 1;
          v69 = (unsigned int)((*((_BYTE *)&v20->bits + 5) & 8) == 0) + 11;
        }
        *p_mstate = v69;
        v9 = -1;
        v92 = 131588;
        if ( !_bittest64(&v92, v69) )
          goto LABEL_549;
        v69 = (unsigned int)v69;
        goto LABEL_298;
      case 0xBu:
        v279 = 0;
        do_more = (__int64 (__fastcall *)(connectdata *, int *))v20->handler->do_more;
        if ( !do_more )
          goto LABEL_530;
        v49 = (unsigned int)do_more(v20, &v279);
        if ( v49 )
          goto LABEL_134;
        v142 = v279;
        if ( v279 == 1 )
        {
          *((_WORD *)&v20->data->req + 696) &= ~0x20u;
          v143 = v20->data;
          if ( clock_gettime(1, &tp) )
          {
            gettimeofday(&ptr, 0);
            v144 = ptr.tv_sec;
            LODWORD(v145) = ptr.tv_usec;
          }
          else
          {
            v144 = tp.tv_sec;
            v145 = tp.tv_nsec / 1000;
          }
          v198 = v144 - v143->progress.t_startsingle.tv_sec;
          v199 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v198 <= 0x8637BD05AF5LL )
          {
            if ( v198 < (__int64)0xFFFFF79C842FA50BLL
              || (v199 = 1000000 * v198 + (int)v145 - v143->progress.t_startsingle.tv_usec, v199 < 2) )
            {
              v199 = 1;
            }
          }
          v143->progress.t_pretransfer += v199;
          v142 = v279;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
        }
        p_mstate = v269;
        if ( !v142 )
          goto LABEL_530;
        v52 = 2 * (v142 == 1) + 10;
        goto LABEL_425;
      case 0xCu:
        Curl_move_handle_from_send_to_recv_pipe(data, v20);
        v72 = data->conn;
        if ( (*((_BYTE *)&v72->bits + 7) & 4) != 0 || v72->send_pipe.size )
        {
          v73 = v5->pending.head;
          p_mstate = v269;
          v8 = status;
          if ( v73 )
          {
            v74 = (Curl_easy *)v73->ptr;
            if ( *((_DWORD *)v73->ptr + 24) != 2 )
            {
              v74->mstate = CURLM_STATE_CONNECT;
              v75 = v74->set.in_set;
              v74->state.fread_func = v74->set.fread_func_set;
              v74->state.in = v75;
            }
            v76 = v5->pending.size;
            if ( v76 )
            {
              v77 = v73->next;
              v78 = &v77->prev;
              if ( !v77 )
                v78 = v281;
              v5->pending.head = v77;
              *v78 = 0;
              *(_OWORD *)&v73->ptr = 0;
              v73->next = 0;
              v5->pending.size = v76 - 1;
              v79 = (void (__fastcall *)(_QWORD, _QWORD))v5->pending.dtor;
              if ( v79 )
                v79(0, v74);
            }
            Curl_expire(v74, 0, EXPIRE_RUN_NOW);
            v72 = *p_conn;
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            p_mstate = v269;
          }
          if ( v72->sockfd != -1 )
            goto LABEL_288;
        }
        else
        {
          p_mstate = v269;
          v8 = status;
          if ( v72->sockfd != -1 )
            goto LABEL_288;
        }
        if ( v72->writesockfd == -1 )
        {
          if ( *((char *)&data->state + 1196) < 0 && (v72->handler->flags & 0x1000) == 0 )
            data->wildcard.state = CURLWC_DONE;
          v9 = -1;
          if ( *p_mstate != CURLM_STATE_DONE )
            *p_mstate = CURLM_STATE_DONE;
          goto LABEL_290;
        }
LABEL_288:
        v9 = -1;
        if ( *p_mstate != CURLM_STATE_WAITPERFORM )
          *p_mstate = CURLM_STATE_WAITPERFORM;
LABEL_290:
        v13 = 0;
        if ( v8 == CURLE_OK )
          goto LABEL_549;
        goto LABEL_534;
      case 0xDu:
        if ( (*((_BYTE *)&v20->bits + 7) & 4) != 0 )
          goto LABEL_158;
        v80 = *((_BYTE *)v20 + 1560);
        v13 = 0;
        if ( (v80 & 4) != 0 )
          goto LABEL_531;
        v81 = (Curl_easy **)v20->recv_pipe.head;
        if ( !v81 )
        {
LABEL_292:
          v13 = 0;
          goto LABEL_531;
        }
        v13 = 0;
        if ( *v81 != data )
          goto LABEL_531;
        *((_BYTE *)v20 + 1560) = v80 | 4;
        if ( *p_mstate != CURLM_STATE_PERFORM )
LABEL_158:
          *p_mstate = CURLM_STATE_PERFORM;
LABEL_159:
        v9 = -1;
        v13 = 0;
LABEL_269:
        v8 = status;
        if ( status == CURLE_OK )
          goto LABEL_549;
        goto LABEL_534;
      case 0xEu:
        ptr.tv_sec = 0;
        LOBYTE(tp.tv_sec) = 0;
        max_send_speed = data->set.max_send_speed;
        if ( max_send_speed > 0 && (v83 = data->progress.uploaded - data->progress.ul_limit_size) != 0 )
        {
          if ( v83 >= 0x20C49BA5E353F7LL )
          {
            v150 = v83 / (unsigned __int64)max_send_speed;
            v84 = 1000 * v150;
            if ( v150 >= 0x20C49BA5E353F7LL )
              v84 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v84 = 1000 * v83 / max_send_speed;
          }
          v151 = tv_sec - data->progress.ul_limit_start.tv_sec;
          v152 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v151 <= 0x20C49BA5E353F6LL )
          {
            if ( v151 >= (__int64)0xFFDF3B645A1CAC0ALL )
              v152 = 1000 * v151 + (tv_usec - data->progress.ul_limit_start.tv_usec) / 1000;
            else
              v152 = 0x8000000000000001LL;
          }
          v163 = v84 <= v152;
          v93 = v84 - v152;
          if ( v163 )
            v93 = 0;
        }
        else
        {
          v93 = 0;
        }
        max_recv_speed = data->set.max_recv_speed;
        if ( max_recv_speed > 0 && (v165 = data->progress.downloaded - data->progress.dl_limit_size) != 0 )
        {
          v166 = data->progress.dl_limit_start.tv_sec;
          if ( v165 >= 0x20C49BA5E353F7LL )
          {
            v170 = v165 / (unsigned __int64)max_recv_speed;
            v167 = 1000 * v170;
            v163 = v170 < 0x20C49BA5E353F7LL;
            v168 = 0x7FFFFFFFFFFFFFFFLL;
            if ( !v163 )
              v167 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v167 = 1000 * v165 / max_recv_speed;
            v168 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v171 = tv_sec - v166;
          if ( tv_sec - v166 <= 0x20C49BA5E353F6LL )
          {
            if ( v171 >= (__int64)0xFFDF3B645A1CAC0ALL )
              v168 = 1000 * v171 + (tv_usec - data->progress.dl_limit_start.tv_usec) / 1000;
            else
              v168 = 0x8000000000000001LL;
          }
          v163 = v167 <= v168;
          v169 = v167 - v168;
          if ( v163 )
            v169 = 0;
        }
        else
        {
          v169 = 0;
        }
        if ( v93 | v169 )
        {
          if ( max_recv_speed > 0 )
          {
            v172 = tv_sec - data->progress.dl_limit_start.tv_sec;
            if ( v172 > 0x20C49BA5E353F6LL
              || v172 >= (__int64)0xFFDF3B645A1CAC0ALL
              && 1000 * v172 + (tv_usec - data->progress.dl_limit_start.tv_usec) / 1000 >= 3000 )
            {
              data->progress.dl_limit_start.tv_sec = tv_sec;
              data->progress.dl_limit_start.tv_usec = tv_usec;
              data->progress.dl_limit_size = data->progress.downloaded;
            }
          }
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          if ( max_send_speed > 0 )
          {
            v173 = tv_sec - data->progress.ul_limit_start.tv_sec;
            if ( v173 > 0x20C49BA5E353F6LL
              || v173 >= (__int64)0xFFDF3B645A1CAC0ALL
              && 1000 * v173 + (tv_usec - data->progress.ul_limit_start.tv_usec) / 1000 >= 3000 )
            {
              data->progress.ul_limit_start.tv_sec = tv_sec;
              data->progress.ul_limit_start.tv_usec = tv_usec;
              data->progress.ul_limit_size = data->progress.uploaded;
            }
          }
          *p_mstate = CURLM_STATE_TOOFAST;
          if ( v93 < v169 )
            v93 = v169;
          Curl_expire(data, v93, EXPIRE_TOOFAST);
LABEL_367:
          v13 = 0;
          goto LABEL_368;
        }
        v174 = Curl_readwrite(v20, data, &v272, (bool *)&tp);
        keepon = data->req.keepon;
        if ( (keepon & 1) == 0 )
        {
          *((_BYTE *)data->conn + 1560) &= ~4u;
          keepon = data->req.keepon;
        }
        if ( (keepon & 2) == 0 )
          *((_BYTE *)*p_conn + 1560) &= ~8u;
        v176 = v272;
        if ( v174 == CURLE_RECV_ERROR || v272 )
        {
          v181 = Curl_retry_request(*p_conn, (char **)&ptr);
          v182 = v174;
          if ( v174 == CURLE_OK )
            v182 = v181;
          newurl = (void *)ptr.tv_sec;
          if ( v181 )
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            p_mstate = v269;
          }
          else
          {
            v182 = v174;
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            p_mstate = v269;
            if ( ptr.tv_sec )
            {
              v272 = 1;
              LOBYTE(status) = 1;
              goto LABEL_405;
            }
          }
          v177 = v182;
          if ( v182 )
          {
LABEL_361:
            v178 = v177;
            if ( v177 != CURLE_HTTP2_STREAM )
            {
              v179 = *p_conn;
              flags = (*p_conn)->handler->flags;
              if ( (flags & 2) == 0 && (flags & 0x200) == 0 && (*((_DWORD *)&v179->bits + 1) & 1) != 1 )
                *((_DWORD *)&v179->bits + 1) = *((_DWORD *)&v179->bits + 1) & 0xFFFFFFFE | 1;
            }
            status = v178;
            multi_done(data, v178, 1);
            goto LABEL_367;
          }
        }
        else
        {
          newurl = 0;
          v177 = v174;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          p_mstate = v269;
          if ( v177 )
            goto LABEL_361;
        }
        status = CURLE_OK;
        if ( !v176 )
        {
          v9 = (char)-LOBYTE(tp.tv_sec);
          v13 = 0;
          break;
        }
LABEL_405:
        v190 = *p_conn;
        v191 = (*p_conn)->recv_pipe.head;
        if ( !v191 )
          goto LABEL_13;
        v192 = (*p_conn)->recv_pipe.head;
        while ( v192->ptr != data )
        {
          v192 = v192->next;
          if ( !v192 )
            goto LABEL_13;
        }
        v193 = v190->recv_pipe.size;
        if ( !v193 )
          goto LABEL_13;
        if ( v191 != v192 )
        {
          prev = v192->prev;
          v195 = v192->next;
          v196 = &v192->next;
          if ( prev )
          {
            prev->next = v195;
            v195 = *v196;
            if ( *v196 )
            {
LABEL_414:
              v195->prev = prev;
              goto LABEL_10;
            }
          }
          else
          {
            v190->recv_pipe.head = v195;
            if ( v195 )
              goto LABEL_414;
          }
          v190->recv_pipe.tail = prev;
LABEL_10:
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_11;
        }
        v212 = v191->next;
        v196 = &v191->next;
        v190->recv_pipe.head = v212;
        if ( v212 )
          v212->prev = 0;
        else
          v190->recv_pipe.tail = 0;
LABEL_11:
        *(_OWORD *)&v192->ptr = 0;
        *v196 = 0;
        v190->recv_pipe.size = v193 - 1;
        v11 = (void (__fastcall *)(_QWORD, _QWORD))v190->recv_pipe.dtor;
        if ( v11 )
        {
          v11(0, data);
          p_mstate = v269;
        }
LABEL_13:
        v12 = (Curl_easy **)(*p_conn)->recv_pipe.head;
        if ( v12 )
        {
          Curl_expire(*v12, 0, EXPIRE_RUN_NOW);
          p_mstate = v269;
        }
        if ( (_BYTE)status || data->req.newurl )
        {
          v17 = FOLLOW_RETRY;
          if ( !(_BYTE)status )
          {
            Curl_cfree(newurl);
            newurl = data->req.newurl;
            ptr.tv_sec = (__time_t)newurl;
            data->req.newurl = 0;
            v17 = FOLLOW_REDIR;
          }
          v9 = 0;
          status = multi_done(data, CURLE_OK, 0);
          if ( status )
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            status = Curl_follow(data, (char *)newurl, v17);
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            if ( status == CURLE_OK )
            {
              v9 = -1;
              status = CURLE_OK;
              if ( *v269 != CURLM_STATE_CONNECT )
              {
                data->mstate = CURLM_STATE_CONNECT;
                v19 = data->set.in_set;
                data->state.fread_func = data->set.fread_func_set;
                data->state.in = v19;
              }
            }
          }
          Curl_cfree(newurl);
          v13 = 0;
          p_mstate = v269;
        }
        else
        {
          v13 = 0;
          if ( data->req.location )
          {
            Curl_cfree(newurl);
            ptr.tv_sec = (__time_t)data->req.location;
            v14 = (char *)ptr.tv_sec;
            data->req.location = 0;
            v15 = Curl_follow(data, v14, FOLLOW_FAKE);
            Curl_cfree(v14);
            v9 = 0;
            if ( v15 )
            {
              v16 = multi_done(data, v15, 1);
              v13 = 1;
              status = v16;
              v6 = 0x7FFFFFFFFFFFFFFFLL;
              p_mstate = v269;
              if ( v16 )
                break;
            }
            else
            {
              v13 = 0;
              v6 = 0x7FFFFFFFFFFFFFFFLL;
              p_mstate = v269;
            }
          }
          v9 = -1;
          if ( *p_mstate != CURLM_STATE_DONE )
            *p_mstate = CURLM_STATE_DONE;
          status = CURLE_OK;
        }
        break;
      case 0xFu:
        if ( Curl_pgrsUpdate(v20) )
        {
          v13 = 0;
          status = CURLE_ABORTED_BY_CALLBACK;
LABEL_368:
          v9 = 0;
          p_mstate = v269;
          break;
        }
        current_speed = data->progress.current_speed;
        p_mstate = v269;
        if ( current_speed < 0 )
          goto LABEL_484;
        low_speed_time = data->set.low_speed_time;
        if ( !low_speed_time )
          goto LABEL_484;
        low_speed_limit = data->set.low_speed_limit;
        if ( current_speed >= low_speed_limit )
        {
          data->state.keeps_speed.tv_sec = 0;
          if ( !low_speed_limit )
            goto LABEL_486;
LABEL_485:
          Curl_expire(data, 1000, EXPIRE_SPEEDCHECK);
          p_mstate = v269;
          goto LABEL_486;
        }
        v114 = data->state.keeps_speed.tv_sec;
        if ( v114 )
        {
          v115 = tv_sec - v114;
          if ( tv_sec - v114 > 0x20C49BA5E353F6LL
            || (v115 >= (__int64)0xFFDF3B645A1CAC0ALL
              ? (v116 = 1000 * v115 + (tv_usec - data->state.keeps_speed.tv_usec) / 1000)
              : (v116 = v6 + 2),
                v116 >= 1000 * low_speed_time) )
          {
            v13 = 0;
            Curl_failf(
              data,
              "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
              low_speed_limit,
              low_speed_time);
            p_mstate = v269;
            status = CURLE_OPERATION_TIMEDOUT;
            goto LABEL_531;
          }
        }
        else
        {
          data->state.keeps_speed.tv_sec = tv_sec;
          data->state.keeps_speed.tv_usec = tv_usec;
        }
LABEL_484:
        if ( data->set.low_speed_limit )
          goto LABEL_485;
LABEL_486:
        v213 = data->set.max_send_speed;
        if ( v213 > 0 && (v214 = data->progress.uploaded - data->progress.ul_limit_size) != 0 )
        {
          if ( v214 >= 0x20C49BA5E353F7LL )
          {
            v217 = v214 / (unsigned __int64)v213;
            v215 = 1000 * v217;
            if ( v217 >= 0x20C49BA5E353F7LL )
              v215 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v215 = 1000 * v214 / v213;
          }
          v218 = tv_sec - data->progress.ul_limit_start.tv_sec;
          v219 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v218 <= 0x20C49BA5E353F6LL )
          {
            if ( v218 >= (__int64)0xFFDF3B645A1CAC0ALL )
              v219 = 1000 * v218 + (tv_usec - data->progress.ul_limit_start.tv_usec) / 1000;
            else
              v219 = 0x8000000000000001LL;
          }
          v163 = v215 <= v219;
          v216 = v215 - v219;
          if ( v163 )
            v216 = 0;
        }
        else
        {
          v216 = 0;
        }
        v220 = data->set.max_recv_speed;
        if ( v220 > 0 && (v221 = data->progress.downloaded - data->progress.dl_limit_size) != 0 )
        {
          v222 = data->progress.dl_limit_start.tv_sec;
          if ( v221 >= 0x20C49BA5E353F7LL )
          {
            v226 = v221 / (unsigned __int64)v220;
            v223 = 1000 * v226;
            v163 = v226 < 0x20C49BA5E353F7LL;
            v224 = 0x7FFFFFFFFFFFFFFFLL;
            if ( !v163 )
              v223 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v223 = 1000 * v221 / v220;
            v224 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v227 = tv_sec - v222;
          if ( tv_sec - v222 <= 0x20C49BA5E353F6LL )
          {
            if ( v227 >= (__int64)0xFFDF3B645A1CAC0ALL )
              v224 = 1000 * v227 + (tv_usec - data->progress.dl_limit_start.tv_usec) / 1000;
            else
              v224 = 0x8000000000000001LL;
          }
          v163 = v223 <= v224;
          v225 = v223 - v224;
          if ( v163 )
            v225 = 0;
        }
        else
        {
          v225 = 0;
        }
        if ( v216 | v225 )
        {
          if ( v216 < v225 )
            v216 = v225;
          Curl_expire(data, v216, EXPIRE_TOOFAST);
          v13 = 0;
          status = CURLE_OK;
          v9 = 0;
LABEL_517:
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          p_mstate = v269;
        }
        else
        {
          if ( *p_mstate != CURLM_STATE_PERFORM )
            *p_mstate = CURLM_STATE_PERFORM;
          if ( v220 > 0 )
          {
            v228 = tv_sec - data->progress.dl_limit_start.tv_sec;
            if ( v228 > 0x20C49BA5E353F6LL
              || v228 >= (__int64)0xFFDF3B645A1CAC0ALL
              && 1000 * v228 + (tv_usec - data->progress.dl_limit_start.tv_usec) / 1000 >= 3000 )
            {
              data->progress.dl_limit_start.tv_sec = tv_sec;
              data->progress.dl_limit_start.tv_usec = tv_usec;
              data->progress.dl_limit_size = data->progress.downloaded;
            }
          }
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v213 <= 0 )
            goto LABEL_530;
          v229 = tv_sec - data->progress.ul_limit_start.tv_sec;
          if ( v229 > 0x20C49BA5E353F6LL
            || (v13 = 0, status = CURLE_OK, v9 = 0, v229 >= (__int64)0xFFDF3B645A1CAC0ALL)
            && (v13 = 0,
                status = CURLE_OK,
                v9 = 0,
                1000 * v229 + (tv_usec - data->progress.ul_limit_start.tv_usec) / 1000 >= 3000) )
          {
            data->progress.ul_limit_start.tv_sec = tv_sec;
            data->progress.ul_limit_start.tv_usec = tv_usec;
            data->progress.ul_limit_size = data->progress.uploaded;
LABEL_530:
            v13 = 0;
            status = CURLE_OK;
LABEL_531:
            v9 = 0;
            break;
          }
        }
        break;
      case 0x10u:
        if ( !v20 )
        {
          v8 = status;
          v117 = p_msg;
          v118 = p_msglist;
          if ( *((char *)&data->state + 1196) >= 0 )
            goto LABEL_475;
          goto LABEL_235;
        }
        v85 = v20->recv_pipe.head;
        if ( !v85 )
          goto LABEL_459;
        v86 = v20->recv_pipe.head;
        while ( v86->ptr != data )
        {
          v86 = v86->next;
          if ( !v86 )
            goto LABEL_459;
        }
        v146 = v20->recv_pipe.size;
        if ( !v146 )
          goto LABEL_459;
        if ( v85 == v86 )
        {
          v197 = v85->next;
          v149 = &v85->next;
          v20->recv_pipe.head = v197;
          if ( v197 )
            v197->prev = 0;
          else
            v20->recv_pipe.tail = 0;
        }
        else
        {
          v147 = v86->prev;
          v148 = v86->next;
          v149 = &v86->next;
          if ( v147 )
          {
            v147->next = v148;
            v148 = *v149;
            if ( *v149 )
              goto LABEL_275;
          }
          else
          {
            v20->recv_pipe.head = v148;
            if ( v148 )
            {
LABEL_275:
              v148->prev = v147;
              goto LABEL_457;
            }
          }
          v20->recv_pipe.tail = v147;
        }
LABEL_457:
        *(_OWORD *)&v86->ptr = 0;
        *v149 = 0;
        v20->recv_pipe.size = v146 - 1;
        v203 = (void (__fastcall *)(_QWORD, _QWORD))v20->recv_pipe.dtor;
        if ( v203 )
          v203(0, data);
LABEL_459:
        v117 = p_msg;
        v118 = p_msglist;
        if ( (*((_BYTE *)&(*p_conn)->bits + 7) & 4) != 0 || (*p_conn)->send_pipe.size )
        {
          v204 = v278->pending.head;
          if ( v204 )
          {
            v205 = (Curl_easy *)v204->ptr;
            if ( *((_DWORD *)v204->ptr + 24) != 2 )
            {
              v205->mstate = CURLM_STATE_CONNECT;
              v206 = v205->set.in_set;
              v205->state.fread_func = v205->set.fread_func_set;
              v205->state.in = v206;
            }
            v207 = v278->pending.size;
            if ( v207 )
            {
              v208 = v204->next;
              v209 = &v208->prev;
              if ( !v208 )
                v209 = v281;
              v210 = v278;
              v278->pending.head = v208;
              *v209 = 0;
              *(_OWORD *)&v204->ptr = 0;
              v204->next = 0;
              v210->pending.size = v207 - 1;
              v211 = (void (__fastcall *)(_QWORD, _QWORD))v210->pending.dtor;
              if ( v211 )
                v211(0, v205);
            }
            Curl_expire(v205, 0, EXPIRE_RUN_NOW);
          }
        }
        v8 = multi_done(data, status, 0);
        if ( status )
          v8 = status;
        if ( data->conn )
          *p_conn = 0;
        p_mstate = v269;
        if ( *((char *)&data->state + 1196) >= 0 )
        {
LABEL_475:
          v9 = -1;
          if ( *p_mstate == CURLM_STATE_COMPLETED )
          {
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            goto LABEL_596;
          }
          data->mstate = CURLM_STATE_COMPLETED;
          --data->multi->num_alive;
          data->conn = 0;
          Curl_expire_clear(data);
          p_mstate = v269;
          v9 = -1;
          v13 = 0;
          status = v8;
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          v5 = v278;
          break;
        }
LABEL_235:
        if ( data->wildcard.state == CURLWC_DONE )
          goto LABEL_475;
        v9 = -1;
        if ( *p_mstate )
          *p_mstate = CURLM_STATE_INIT;
        v13 = 0;
        v6 = 0x7FFFFFFFFFFFFFFFLL;
        v5 = v278;
        if ( v8 )
          goto LABEL_534;
        goto LABEL_549;
      case 0x12u:
        data->result = status;
        return 0;
      default:
        return 4;
    }
LABEL_532:
    v154 = *p_mstate;
    v8 = status;
    if ( *p_mstate > (unsigned int)CURLM_STATE_DONE )
      goto LABEL_595;
LABEL_533:
    if ( v8 )
    {
LABEL_534:
      v230 = v5->pending.head;
      if ( v230 )
      {
        v231 = (Curl_easy *)v230->ptr;
        if ( *((_DWORD *)v230->ptr + 24) != 2 )
        {
          v231->mstate = CURLM_STATE_CONNECT;
          v232 = v231->set.in_set;
          v231->state.fread_func = v231->set.fread_func_set;
          v231->state.in = v232;
        }
        v233 = v5->pending.size;
        if ( v233 )
        {
          v234 = v230->next;
          v235 = &v234->prev;
          if ( !v234 )
            v235 = v281;
          v5->pending.head = v234;
          *v235 = 0;
          *(_OWORD *)&v230->ptr = 0;
          v230->next = 0;
          v5->pending.size = v233 - 1;
          v236 = (void (__fastcall *)(_QWORD, _QWORD))v5->pending.dtor;
          if ( v236 )
            v236(0, v231);
        }
        Curl_expire(v231, 0, EXPIRE_RUN_NOW);
        v6 = 0x7FFFFFFFFFFFFFFFLL;
        p_mstate = v269;
      }
      if ( !*p_conn )
      {
LABEL_591:
        v9 = -1;
        if ( *p_mstate != CURLM_STATE_COMPLETED )
        {
          data->mstate = CURLM_STATE_COMPLETED;
          --data->multi->num_alive;
          data->conn = 0;
          Curl_expire_clear(data);
          goto LABEL_593;
        }
        goto LABEL_594;
      }
      *((_BYTE *)*p_conn + 1560) &= ~8u;
      v237 = p_conn;
      *((_BYTE *)*p_conn + 1560) &= ~4u;
      v238 = *v237;
      v239 = (*v237)->send_pipe.head;
      if ( !v239 )
        goto LABEL_572;
      v240 = v239;
      while ( v240->ptr != data )
      {
        v240 = v240->next;
        if ( !v240 )
          goto LABEL_572;
      }
      v244 = v238->send_pipe.size;
      if ( !v244 )
      {
LABEL_572:
        v251 = *p_conn;
        v252 = (*p_conn)->recv_pipe.head;
        if ( !v252 )
          goto LABEL_589;
        v253 = (*p_conn)->recv_pipe.head;
        while ( v253->ptr != data )
        {
          v253 = v253->next;
          if ( !v253 )
            goto LABEL_589;
        }
        v254 = v251->recv_pipe.size;
        if ( !v254 )
          goto LABEL_589;
        if ( v252 == v253 )
        {
          v258 = v252->next;
          v257 = &v252->next;
          v251->recv_pipe.head = v258;
          if ( v258 )
            v258->prev = 0;
          else
            v251->recv_pipe.tail = 0;
LABEL_587:
          *(_OWORD *)&v253->ptr = 0;
          *v257 = 0;
          v251->recv_pipe.size = v254 - 1;
          v259 = (void (__fastcall *)(_QWORD, _QWORD))v251->recv_pipe.dtor;
          if ( v259 )
          {
            v259(0, data);
            p_mstate = v269;
          }
LABEL_589:
          if ( v13 )
          {
            Curl_disconnect(data, data->conn, v8 == CURLE_OPERATION_TIMEDOUT);
            p_mstate = v269;
            data->conn = 0;
          }
          goto LABEL_591;
        }
        v255 = v253->prev;
        v256 = v253->next;
        v257 = &v253->next;
        if ( v255 )
        {
          v255->next = v256;
          v256 = *v257;
          if ( *v257 )
          {
LABEL_581:
            v256->prev = v255;
LABEL_586:
            v6 = 0x7FFFFFFFFFFFFFFFLL;
            goto LABEL_587;
          }
        }
        else
        {
          v251->recv_pipe.head = v256;
          if ( v256 )
            goto LABEL_581;
        }
        v251->recv_pipe.tail = v255;
        goto LABEL_586;
      }
      if ( v239 == v240 )
      {
        v249 = v239->next;
        v247 = &v239->next;
        v238->send_pipe.head = v249;
        if ( v249 )
          v249->prev = 0;
        else
          v238->send_pipe.tail = 0;
LABEL_570:
        *(_OWORD *)&v240->ptr = 0;
        *v247 = 0;
        v238->send_pipe.size = v244 - 1;
        v250 = (void (__fastcall *)(_QWORD, _QWORD))v238->send_pipe.dtor;
        if ( v250 )
        {
          v250(0, data);
          p_mstate = v269;
        }
        goto LABEL_572;
      }
      v245 = v240->prev;
      v246 = v240->next;
      v247 = &v240->next;
      if ( v245 )
      {
        v245->next = v246;
        v246 = *v247;
        if ( *v247 )
        {
LABEL_560:
          v246->prev = v245;
LABEL_569:
          v6 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_570;
        }
      }
      else
      {
        v238->send_pipe.head = v246;
        if ( v246 )
          goto LABEL_560;
      }
      v238->send_pipe.tail = v245;
      goto LABEL_569;
    }
LABEL_549:
    v8 = CURLE_OK;
    if ( *p_conn )
    {
      v241 = Curl_pgrsUpdate(*p_conn);
      p_mstate = v269;
      if ( v241 )
      {
        v242 = *p_conn;
        if ( ((*p_conn)->handler->flags & 0x200) == 0 && (*((_DWORD *)&v242->bits + 1) & 1) != 1 )
          *((_DWORD *)&v242->bits + 1) = *((_DWORD *)&v242->bits + 1) & 0xFFFFFFFE | 1;
        v154 = *p_mstate;
        v243 = ((*(unsigned int *)p_mstate | 0x1100000000uLL) - 16) >> 32;
        if ( *p_mstate == v243 )
        {
          v9 = -1;
          v8 = CURLE_ABORTED_BY_CALLBACK;
          goto LABEL_595;
        }
        *p_mstate = v243;
        if ( v154 >= 0x10 )
          --data->multi->num_alive;
        v9 = -1;
        v8 = CURLE_ABORTED_BY_CALLBACK;
        v248 = 131588;
        if ( _bittest(&v248, v243) )
        {
          qword_29C9450[v243](data);
LABEL_593:
          p_mstate = v269;
        }
      }
    }
LABEL_594:
    v154 = *p_mstate;
LABEL_595:
    v117 = p_msg;
    v118 = p_msglist;
    if ( v154 == 17 )
    {
LABEL_596:
      fmultidone = data->set.fmultidone;
      if ( fmultidone )
      {
        fmultidone(data, v8);
        p_mstate = v269;
        if ( data->mstate == CURLM_STATE_MSGSENT )
          goto LABEL_610;
      }
      else
      {
        data->msg.extmsg.msg = CURLMSG_DONE;
        data->msg.extmsg.easy_handle = data;
        data->msg.extmsg.data.result = v8;
        v261 = v278;
        v262 = v278->msglist.tail;
        data->msg.list.ptr = v117;
        v263 = v261->msglist.size;
        if ( v263 )
        {
          v264 = &v262->next;
          v265 = &v118->head;
          if ( v262 )
            v265 = &v262->next;
          data->msg.list.next = *v265;
          data->msg.list.prev = v262;
          if ( v262 )
          {
            v266 = &(*v264)->prev;
            if ( !*v264 )
              v266 = p_tail;
            *v266 = &v117->list;
          }
          else
          {
            v118->head->prev = &v117->list;
            v264 = &v118->head;
          }
        }
        else
        {
          v118->head = &v117->list;
          *(_OWORD *)p_prev = 0;
          v264 = p_tail;
        }
        *v264 = &v117->list;
        v278->msglist.size = v263 + 1;
        v9 = 0;
      }
      *p_mstate = CURLM_STATE_MSGSENT;
    }
LABEL_610:
    v5 = v278;
  }
  while ( v9 == -1 || v278->recheckstate );
  data->result = v8;
  return 0;
}


// Address: 0x2737ef0 | Name: curl_multi_cleanup
CURLMcode __fastcall curl_multi_cleanup(Curl_multi *multi)
{
  CURLMcode result; // eax
  Curl_easy *easyp; // rbx
  Curl_easy *next; // r12
  curl_hash *hostcache; // r15
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_share *v7; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  size_t size; // rax
  curl_llist_element *v10; // rcx
  curl_llist_element *v11; // rdx
  curl_llist_element *v12; // rsi
  curl_llist_element *v13; // rdx
  void *v14; // rsi
  curl_llist_dtor v15; // rcx
  size_t v16; // rax
  curl_llist_element *v17; // rcx
  curl_llist_element *v18; // rdx
  curl_llist_element *v19; // rsi
  curl_llist_element *v20; // rdx
  void *v21; // rsi
  curl_llist_dtor v22; // rcx
  size_t v23; // rax
  curl_llist_element *v24; // rcx
  curl_llist_element *v25; // rdx
  curl_llist_element *v26; // rsi
  curl_llist_element *v27; // rdx
  void *v28; // rsi
  curl_llist_dtor v29; // rcx
  size_t v30; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v33; // rsi
  curl_llist_element *v34; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx

  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_RECURSIVE_API_CALL;
      if ( !multi->in_callback )
      {
        multi->type = 0;
        easyp = multi->easyp;
        if ( easyp )
        {
          do
          {
            next = easyp->next;
            if ( (*((_BYTE *)&easyp->state + 1197) & 8) == 0 && easyp->conn )
              multi_done(easyp, CURLE_OK, 1);
            if ( easyp->dns.hostcachetype == HCACHE_MULTI )
            {
              hostcache = easyp->dns.hostcache;
              share = easyp->share;
              if ( share )
              {
                if ( (share->specifier & 8) != 0 )
                {
                  lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
                  if ( lockfunc )
                    lockfunc(easyp, 3, 2, share->clientdata);
                }
              }
              Curl_hash_clean_with_criterium(hostcache, 0, 0);
              v7 = easyp->share;
              if ( v7 )
              {
                if ( (v7->specifier & 8) != 0 )
                {
                  unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v7->unlockfunc;
                  if ( unlockfunc )
                    unlockfunc(easyp, 3, v7->clientdata);
                }
              }
              easyp->dns.hostcache = 0;
              easyp->dns.hostcachetype = HCACHE_NONE;
            }
            easyp->state.conn_cache = 0;
            easyp->multi = 0;
            easyp = next;
          }
          while ( next );
        }
        Curl_conncache_close_all_connections(&multi->conn_cache);
        Curl_hash_destroy(&multi->sockhash);
        Curl_hash_destroy(&multi->conn_cache.hash);
        while ( 1 )
        {
          size = multi->msglist.size;
          while ( 1 )
          {
            if ( !size )
            {
              while ( 1 )
              {
                v16 = multi->pending.size;
                while ( 1 )
                {
                  if ( !v16 )
                  {
                    Curl_hash_destroy(&multi->hostcache);
                    while ( 1 )
                    {
                      v23 = multi->pipelining_site_bl.size;
                      while ( 1 )
                      {
                        if ( !v23 )
                        {
LABEL_67:
                          v30 = multi->pipelining_server_bl.size;
                          while ( 1 )
                          {
                            do
                            {
                              if ( !v30 )
                              {
                                Curl_cfree(multi);
                                return CURLM_OK;
                              }
                              tail = multi->pipelining_server_bl.tail;
                            }
                            while ( !tail );
                            if ( multi->pipelining_server_bl.head == tail )
                            {
                              v34 = tail->next;
                              multi->pipelining_server_bl.head = v34;
                              if ( v34 )
                                v34->prev = 0;
                              else
                                multi->pipelining_server_bl.tail = 0;
                              goto LABEL_79;
                            }
                            prev = tail->prev;
                            v33 = tail->next;
                            if ( prev )
                            {
                              prev->next = v33;
                              v33 = tail->next;
                              if ( !v33 )
                                goto LABEL_77;
                            }
                            else
                            {
                              multi->pipelining_server_bl.head = v33;
                              if ( !v33 )
                              {
LABEL_77:
                                multi->pipelining_server_bl.tail = prev;
                                goto LABEL_79;
                              }
                            }
                            v33->prev = prev;
LABEL_79:
                            ptr = tail->ptr;
                            *(_OWORD *)&tail->ptr = 0;
                            tail->next = 0;
                            multi->pipelining_server_bl.size = --v30;
                            dtor = multi->pipelining_server_bl.dtor;
                            if ( dtor )
                            {
                              dtor(0, ptr);
                              goto LABEL_67;
                            }
                          }
                        }
                        v24 = multi->pipelining_site_bl.tail;
                        if ( v24 )
                        {
                          if ( multi->pipelining_site_bl.head == v24 )
                          {
                            v27 = v24->next;
                            multi->pipelining_site_bl.head = v27;
                            if ( v27 )
                              v27->prev = 0;
                            else
                              multi->pipelining_site_bl.tail = 0;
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
                                goto LABEL_58;
                            }
                            else
                            {
                              multi->pipelining_site_bl.head = v26;
                              if ( v26 )
                              {
LABEL_58:
                                v26->prev = v25;
                                goto LABEL_64;
                              }
                            }
                            multi->pipelining_site_bl.tail = v25;
                          }
LABEL_64:
                          v28 = v24->ptr;
                          *(_OWORD *)&v24->ptr = 0;
                          v24->next = 0;
                          multi->pipelining_site_bl.size = --v23;
                          v29 = multi->pipelining_site_bl.dtor;
                          if ( v29 )
                            break;
                        }
                      }
                      v29(0, v28);
                    }
                  }
                  v17 = multi->pending.tail;
                  if ( v17 )
                  {
                    if ( multi->pending.head == v17 )
                    {
                      v20 = v17->next;
                      multi->pending.head = v20;
                      if ( v20 )
                        v20->prev = 0;
                      else
                        multi->pending.tail = 0;
                    }
                    else
                    {
                      v18 = v17->prev;
                      v19 = v17->next;
                      if ( v18 )
                      {
                        v18->next = v19;
                        v19 = v17->next;
                        if ( v19 )
                          goto LABEL_42;
                      }
                      else
                      {
                        multi->pending.head = v19;
                        if ( v19 )
                        {
LABEL_42:
                          v19->prev = v18;
                          goto LABEL_48;
                        }
                      }
                      multi->pending.tail = v18;
                    }
LABEL_48:
                    v21 = v17->ptr;
                    *(_OWORD *)&v17->ptr = 0;
                    v17->next = 0;
                    multi->pending.size = --v16;
                    v22 = multi->pending.dtor;
                    if ( v22 )
                      break;
                  }
                }
                v22(0, v21);
              }
            }
            v10 = multi->msglist.tail;
            if ( v10 )
            {
              if ( multi->msglist.head == v10 )
              {
                v13 = v10->next;
                multi->msglist.head = v13;
                if ( v13 )
                  v13->prev = 0;
                else
                  multi->msglist.tail = 0;
              }
              else
              {
                v11 = v10->prev;
                v12 = v10->next;
                if ( v11 )
                {
                  v11->next = v12;
                  v12 = v10->next;
                  if ( v12 )
                    goto LABEL_27;
                }
                else
                {
                  multi->msglist.head = v12;
                  if ( v12 )
                  {
LABEL_27:
                    v12->prev = v11;
                    goto LABEL_33;
                  }
                }
                multi->msglist.tail = v11;
              }
LABEL_33:
              v14 = v10->ptr;
              *(_OWORD *)&v10->ptr = 0;
              v10->next = 0;
              multi->msglist.size = --size;
              v15 = multi->msglist.dtor;
              if ( v15 )
                break;
            }
          }
          v15(0, v14);
        }
      }
    }
  }
  return result;
}


// Address: 0x2738870 | Name: curl_multi_info_read
CURLMsg *__fastcall curl_multi_info_read(Curl_multi *multi, int *msgs_in_queue)
{
  size_t size; // rax
  curl_llist_element *head; // rcx
  CURLMsg *ptr; // r14
  curl_llist_element *next; // rdx
  bool v8; // zf
  curl_llist_element **p_prev; // rdx
  curl_llist_dtor dtor; // rcx

  *msgs_in_queue = 0;
  if ( !multi )
    return 0;
  if ( multi->type != 764702 )
    return 0;
  if ( multi->in_callback )
    return 0;
  size = multi->msglist.size;
  if ( !size )
    return 0;
  head = multi->msglist.head;
  ptr = (CURLMsg *)head->ptr;
  if ( head )
  {
    next = head->next;
    multi->msglist.head = next;
    v8 = next == 0;
    p_prev = &next->prev;
    if ( v8 )
      p_prev = &multi->msglist.tail;
    *p_prev = 0;
    --size;
    *(_OWORD *)&head->ptr = 0;
    head->next = 0;
    multi->msglist.size = size;
    dtor = multi->msglist.dtor;
    if ( dtor )
    {
      dtor(0, ptr);
      size = multi->msglist.size;
    }
  }
  *msgs_in_queue = size & 0x7FFFFFFF;
  return ptr + 1;
}


// Address: 0x2738910 | Name: curl_multi_setopt
CURLMcode curl_multi_setopt(Curl_multi *multi, CURLMoption option, ...)
{
  va_list va; // kr00_24
  CURLMcode result; // eax
  __int64 v4; // [rsp+30h] [rbp-A8h]

  va_start(va, option);
  v4 = va_arg(va, _QWORD);
  va_end(va);
  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_RECURSIVE_API_CALL;
      if ( !multi->in_callback )
      {
        result = CURLM_UNKNOWN_OPTION;
        if ( option <= 10001 )
        {
          switch ( option )
          {
            case CURLMOPT_PIPELINING:
              multi->pipelining = v4 & 2;
              return CURLM_OK;
            case CURLMOPT_MAXCONNECTS:
              multi->maxconnects = v4;
              return CURLM_OK;
            case CURLMOPT_MAX_HOST_CONNECTIONS:
              multi->max_host_connections = v4;
              return CURLM_OK;
            case CURLMOPT_MAX_PIPELINE_LENGTH:
              multi->max_pipeline_length = v4;
              return CURLM_OK;
            case CURLMOPT_MAX_TOTAL_CONNECTIONS:
              multi->max_total_connections = v4;
              return CURLM_OK;
            default:
              return result;
          }
        }
        else if ( option > 20000 )
        {
          if ( option <= 20013 )
          {
            if ( option == CURLMOPT_SOCKETFUNCTION )
            {
              multi->socket_cb = (curl_socket_callback)v4;
            }
            else
            {
              if ( option != CURLMOPT_TIMERFUNCTION )
                return result;
              multi->timer_cb = (curl_multi_timer_callback)v4;
            }
          }
          else
          {
            switch ( option )
            {
              case CURLMOPT_PUSHFUNCTION:
                multi->push_cb = (curl_push_callback)v4;
                break;
              case CURLMOPT_CONTENT_LENGTH_PENALTY_SIZE:
                multi->content_length_penalty_size = v4;
                break;
              case CURLMOPT_CHUNK_LENGTH_PENALTY_SIZE:
                multi->chunk_length_penalty_size = v4;
                break;
              default:
                return result;
            }
          }
          return CURLM_OK;
        }
        else
        {
          switch ( option )
          {
            case CURLMOPT_SOCKETDATA:
              multi->socket_userp = (void *)v4;
              return CURLM_OK;
            case CURLMOPT_TIMERDATA:
              multi->timer_userp = (void *)v4;
              return CURLM_OK;
            case CURLMOPT_PIPELINING_SITE_BL:
              result = Curl_pipeline_set_site_blacklist((char **)v4, &multi->pipelining_site_bl);
              break;
            case CURLMOPT_PIPELINING_SERVER_BL:
              result = Curl_pipeline_set_server_blacklist((char **)v4, &multi->pipelining_server_bl);
              break;
            case CURLMOPT_PUSHDATA:
              multi->push_userp = (void *)v4;
              return CURLM_OK;
            default:
              return result;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x2738e00 | Name: curl_multi_socket
CURLMcode __fastcall curl_multi_socket(Curl_multi *multi, curl_socket_t s, int *running_handles)
{
  CURLMcode v3; // ebp

  v3 = CURLM_RECURSIVE_API_CALL;
  if ( !multi->in_callback )
  {
    v3 = multi_socket(multi, 0, s, 0, running_handles);
    if ( v3 <= CURLM_OK )
      update_timer(multi);
  }
  return v3;
}


// Address: 0x2738e40 | Name: multi_socket
CURLMcode __fastcall multi_socket(
        Curl_multi *multi,
        bool checkall,
        curl_socket_t s,
        int ev_bitmask,
        int *running_handles)
{
  Curl_multi *v7; // r12
  time_t sa_handler; // r15
  CURLMcode v9; // eax
  CURLMcode i; // ebp
  Curl_easy *easyp; // rbx
  curl_llist *table; // rbx
  curl_llist_element *head; // rbp
  _QWORD *ptr; // rbx
  _QWORD **v15; // rax
  _QWORD *v16; // rbp
  int v17; // ebx
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // r14d
  __int64 v25; // rax
  __int64 v26; // rax
  Curl_tree *timetree; // rdx
  Curl_tree *v28; // rax
  Curl_tree *samen; // rcx
  CURLMcode v30; // ebx
  Curl_easy *payload; // r14
  curl_llist_element *v32; // rbp
  char *v33; // r13
  __int64 v34; // rcx
  curl_llist_element *v35; // rax
  __int64 v36; // rdx
  size_t size; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *next; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rax
  Curl_tree *v41; // rdx
  Curl_tree *p_timenode; // r12
  time_t tv_sec; // rbp
  int tv_usec; // r13d
  Curl_tree *v45; // rax
  time_t v46; // rcx
  Curl_tree **p_samep; // rcx
  signed __int64 v49; // [rsp+0h] [rbp-198h]
  struct sigaction tv; // [rsp+20h] [rbp-178h] BYREF
  bool v53; // [rsp+B8h] [rbp-E0h]
  struct timespec v54; // [rsp+C0h] [rbp-D8h] BYREF
  struct sigaction tp; // [rsp+D0h] [rbp-C8h] BYREF
  curltime v56; // 0:rdi.12
  curltime v57; // 0:rsi.8,8:edx.4
  curltime v58; // 0:rsi.8,8:edx.4

  v7 = multi;
  if ( clock_gettime(1, (struct timespec *)&tp) )
  {
    gettimeofday((struct timeval *)&tv, 0);
    sa_handler = (time_t)tv.sa_handler;
    LODWORD(v49) = tv.sa_mask.__val[0];
    if ( checkall )
      goto LABEL_3;
  }
  else
  {
    sa_handler = (time_t)tp.sa_handler;
    v49 = (signed __int64)tp.sa_mask.__val[0] / 1000;
    if ( checkall )
    {
LABEL_3:
      v9 = curl_multi_perform(multi, running_handles);
      i = CURLM_BAD_HANDLE;
      if ( v9 != CURLM_BAD_HANDLE )
      {
        if ( v9 )
          return v9;
        easyp = multi->easyp;
        for ( i = CURLM_OK; easyp; easyp = easyp->next )
        {
          i = singlesocket(multi, easyp);
          if ( i )
            break;
        }
      }
      return i;
    }
  }
  if ( s == -1 )
  {
    multi->timer_lastcall = 0;
    i = CURLM_OK;
    goto LABEL_52;
  }
  LODWORD(tv.sa_handler) = s;
  table = multi->sockhash.table;
  head = table[(__int64)multi->sockhash.hash_func(&tv, 4, multi->sockhash.slots)].head;
  if ( !head )
    goto LABEL_41;
  while ( 1 )
  {
    ptr = head->ptr;
    if ( (__int64)multi->sockhash.comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), &tv, 4) )
      break;
    head = head->next;
    if ( !head )
      goto LABEL_41;
  }
  v15 = (_QWORD **)ptr[3];
  if ( !v15 )
  {
LABEL_41:
    i = CURLM_OK;
    v7 = multi;
    goto LABEL_52;
  }
  v16 = *v15;
  if ( *v15 )
  {
    v7 = multi;
    v17 = ev_bitmask;
    do
    {
      v18 = *v16;
      if ( *(_DWORD *)(*v16 + 5848LL) != -1059136595 )
        return CURLM_INTERNAL_ERROR;
      v19 = *(_QWORD *)(v18 + 16);
      if ( v19 )
      {
        if ( (v17 & 2) != 0 && (v20 = *(__int64 **)(v19 + 1096)) != 0 )
        {
          v18 = *v20;
        }
        else if ( (v17 & 1) != 0 )
        {
          v21 = *(__int64 **)(v19 + 1128);
          if ( v21 )
            v18 = *v21;
        }
      }
      v22 = *(_QWORD *)(v18 + 16);
      if ( v22 && (*(_BYTE *)(*(_QWORD *)(v22 + 960) + 132LL) & 8) == 0 )
        *(_DWORD *)(v22 + 1504) = v17;
      v23 = *(_QWORD *)(v18 + 3872);
      v53 = (v23 & 0x200000000LL) != 0;
      if ( (v23 & 0x200000000LL) == 0 )
      {
        memset(&tv, 0, sizeof(tv));
        sigaction(13, 0, &tv);
        memcpy(&tp, &tv, sizeof(tp));
        tp.sa_handler = (__sighandler_t)(&dword_0 + 1);
        sigaction(13, &tp, 0);
      }
      v57.tv_sec = sa_handler;
      v57.tv_usec = v49;
      v24 = multi_runsingle(multi, v57, (Curl_easy *)v18);
      if ( !v53 )
        sigaction(13, &tv, 0);
      v25 = *(_QWORD *)(v18 + 16);
      if ( v25 && (*(_BYTE *)(*(_QWORD *)(v25 + 960) + 132LL) & 8) == 0 )
        *(_DWORD *)(v25 + 1504) = 0;
      if ( v24 <= 0 )
      {
        v9 = singlesocket(multi, (Curl_easy *)v18);
        v24 = 0;
        if ( v9 )
          return v9;
      }
      v16 = (_QWORD *)v16[2];
    }
    while ( v16 );
  }
  else
  {
    v24 = 0;
    v7 = multi;
  }
  if ( clock_gettime(1, &v54) )
  {
    gettimeofday((struct timeval *)&tp, 0);
    sa_handler = (time_t)tp.sa_handler;
    LODWORD(v49) = tp.sa_mask.__val[0];
  }
  else
  {
    sa_handler = v54.tv_sec;
    v49 = v54.tv_nsec / 1000;
  }
  i = v24;
LABEL_52:
  timetree = v7->timetree;
  if ( timetree )
  {
    v56.tv_sec = 0;
    v56.tv_usec = 0;
    v28 = Curl_splay(v56, timetree);
    if ( v28->key.tv_sec > sa_handler || v28->key.tv_sec >= sa_handler && v28->key.tv_usec > (int)v49 )
      goto LABEL_91;
    samen = v28->samen;
    v30 = i;
    if ( samen == v28 )
    {
      samen = v28->larger;
    }
    else
    {
      samen->key = v28->key;
      *(_OWORD *)&samen->smaller = *(_OWORD *)&v28->smaller;
      samen->samep = v28->samep;
      v28->samep->samen = samen;
    }
    v7->timetree = samen;
    payload = (Curl_easy *)v28->payload;
    v32 = payload->state.timeoutlist.head;
    if ( !v32 )
    {
LABEL_50:
      payload->state.expiretime.tv_sec = 0;
      payload->state.expiretime.tv_usec = 0;
      goto LABEL_51;
    }
    while ( 1 )
    {
      v33 = (char *)v32->ptr;
      v34 = *((_QWORD *)v32->ptr + 3) - sa_handler;
      if ( v34 > 0x20C49BA5E353F6LL
        || (v35 = v32, v32 = v32->next, v34 >= (__int64)0xFFDF3B645A1CAC0ALL)
        && (v36 = (*((_DWORD *)v33 + 8) - (int)v49) / 1000,
            !((1000 * v34 + v36 < 0) ^ __OFADD__(1000 * v34, v36) | (1000 * v34 + v36 == 0))) )
      {
LABEL_76:
        if ( !payload->state.timeoutlist.head )
          goto LABEL_50;
        payload->state.expiretime = *(curltime *)(v33 + 24);
        v41 = v7->timetree;
        p_timenode = &payload->state.timenode;
        tv_sec = payload->state.expiretime.tv_sec;
        tv_usec = payload->state.expiretime.tv_usec;
        if ( !v41 )
          goto LABEL_86;
        v45 = Curl_splay(payload->state.expiretime, v41);
        v46 = v45->key.tv_sec;
        if ( v46 != tv_sec )
        {
          if ( v45 )
            goto LABEL_82;
LABEL_86:
          *(_OWORD *)&p_timenode->smaller = 0;
          goto LABEL_88;
        }
        if ( v45->key.tv_usec == tv_usec )
        {
          payload->state.timenode.key = stru_3E7F30;
          payload->state.timenode.samen = v45;
          p_samep = &v45->samep;
          payload->state.timenode.samep = v45->samep;
          v45->samep->samen = p_timenode;
          goto LABEL_89;
        }
LABEL_82:
        if ( v46 <= tv_sec && (v46 < tv_sec || v45->key.tv_usec <= tv_usec) )
        {
          payload->state.timenode.larger = v45->larger;
          payload->state.timenode.smaller = v45;
          v45->larger = 0;
        }
        else
        {
          payload->state.timenode.smaller = v45->smaller;
          payload->state.timenode.larger = v45;
          v45->smaller = 0;
        }
LABEL_88:
        payload->state.timenode.key.tv_sec = tv_sec;
        payload->state.timenode.key.tv_usec = tv_usec;
        payload->state.timenode.samen = p_timenode;
        p_samep = &payload->state.timenode.samep;
        v45 = &payload->state.timenode;
LABEL_89:
        *p_samep = p_timenode;
        v7 = multi;
        multi->timetree = v45;
LABEL_51:
        i = v30;
        if ( payload )
        {
          v26 = *((_QWORD *)&payload->set + 279);
          v53 = (v26 & 0x200000000LL) != 0;
          if ( (v26 & 0x200000000LL) == 0 )
          {
            memset(&tv, 0, sizeof(tv));
            sigaction(13, 0, &tv);
            memcpy(&tp, &tv, sizeof(tp));
            tp.sa_handler = (__sighandler_t)(&dword_0 + 1);
            sigaction(13, &tp, 0);
          }
          v58.tv_sec = sa_handler;
          v58.tv_usec = v49;
          i = (unsigned int)multi_runsingle(v7, v58, payload);
          if ( v53 )
          {
            if ( i > CURLM_OK )
              goto LABEL_52;
          }
          else
          {
            sigaction(13, &tv, 0);
            if ( i > CURLM_OK )
              goto LABEL_52;
          }
          v9 = singlesocket(v7, payload);
          i = CURLM_OK;
          if ( v9 )
            return v9;
        }
        goto LABEL_52;
      }
      size = payload->state.timeoutlist.size;
      if ( size )
        break;
LABEL_75:
      if ( !v32 )
        goto LABEL_76;
    }
    if ( payload->state.timeoutlist.head == v35 )
    {
      payload->state.timeoutlist.head = v32;
      if ( v32 )
        v32->prev = 0;
      else
        payload->state.timeoutlist.tail = 0;
    }
    else
    {
      prev = v35->prev;
      if ( prev )
      {
        prev->next = v32;
        next = v35->next;
        if ( next )
        {
LABEL_67:
          next->prev = prev;
          goto LABEL_73;
        }
      }
      else
      {
        payload->state.timeoutlist.head = v32;
        next = v32;
        if ( v32 )
          goto LABEL_67;
      }
      payload->state.timeoutlist.tail = prev;
    }
LABEL_73:
    *(_OWORD *)&v35->ptr = 0;
    v35->next = 0;
    payload->state.timeoutlist.size = size - 1;
    dtor = (void (__fastcall *)(_QWORD, _QWORD))payload->state.timeoutlist.dtor;
    if ( dtor )
      dtor(0, v33);
    goto LABEL_75;
  }
  v28 = 0;
LABEL_91:
  v7->timetree = v28;
  *running_handles = v7->num_alive;
  return i;
}


// Address: 0x2739690 | Name: curl_multi_socket_action
CURLMcode __fastcall curl_multi_socket_action(Curl_multi *multi, curl_socket_t s, int ev_bitmask, int *running_handles)
{
  CURLMcode v4; // ebp

  v4 = CURLM_RECURSIVE_API_CALL;
  if ( !multi->in_callback )
  {
    v4 = multi_socket(multi, 0, s, ev_bitmask, running_handles);
    if ( v4 <= CURLM_OK )
      update_timer(multi);
  }
  return v4;
}


// Address: 0x27396d0 | Name: curl_multi_socket_all
CURLMcode __fastcall curl_multi_socket_all(Curl_multi *multi, int *running_handles)
{
  CURLMcode v2; // ebp

  v2 = CURLM_RECURSIVE_API_CALL;
  if ( !multi->in_callback )
  {
    v2 = multi_socket(multi, 1, -1, 0, running_handles);
    if ( v2 <= CURLM_OK )
      update_timer(multi);
  }
  return v2;
}


// Address: 0x2739720 | Name: curl_multi_timeout
CURLMcode __fastcall curl_multi_timeout(Curl_multi *multi, __int64 *timeout_ms)
{
  CURLMcode result; // eax
  __time_t tv_sec; // r12
  __syscall_slong_t v6; // r15
  __int64 v7; // r13
  Curl_tree *v8; // rax
  time_t v9; // rcx
  int tv_usec; // eax
  bool v11; // cc
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  struct timespec v15; // [rsp+0h] [rbp-48h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-38h] BYREF
  curltime v17; // 0:rdi.12

  result = CURLM_BAD_HANDLE;
  if ( multi )
  {
    if ( multi->type == 764702 )
    {
      result = CURLM_RECURSIVE_API_CALL;
      if ( !multi->in_callback )
      {
        if ( multi->timetree )
        {
          if ( clock_gettime(1, &v15) )
          {
            gettimeofday(&tv, 0);
            tv_sec = tv.tv_sec;
            LODWORD(v6) = tv.tv_usec;
          }
          else
          {
            tv_sec = v15.tv_sec;
            v6 = v15.tv_nsec / 1000;
          }
          v7 = 0;
          v17.tv_sec = 0;
          v17.tv_usec = 0;
          v8 = Curl_splay(v17, multi->timetree);
          multi->timetree = v8;
          v9 = v8->key.tv_sec;
          if ( v9 >= tv_sec )
          {
            tv_usec = v8->key.tv_usec;
            v11 = v9 <= tv_sec;
            v12 = v9 - tv_sec;
            if ( v11 && tv_usec <= (int)v6 )
            {
              v7 = 0;
            }
            else if ( v12 <= 0x20C49BA5E353F6LL )
            {
              if ( v12 < (__int64)0xFFDF3B645A1CAC0ALL
                || (v13 = 1000 * v12,
                    v14 = (tv_usec - (int)v6) / 1000,
                    v7 = v13 + v14,
                    (v7 < 0) ^ __OFADD__(v13, v14) | (v7 == 0)) )
              {
                v7 = 1;
              }
            }
            else
            {
              v7 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
        }
        else
        {
          v7 = -1;
        }
        *timeout_ms = v7;
        return CURLM_OK;
      }
    }
  }
  return result;
}


// Address: 0x2739a00 | Name: curl_multi_assign
CURLMcode __fastcall curl_multi_assign(Curl_multi *multi, curl_socket_t s, void *hashp)
{
  CURLMcode result; // eax
  curl_llist *table; // rbx
  curl_llist_element *head; // rbx
  _QWORD *ptr; // r13
  __int64 v8; // rax
  _DWORD v9[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  result = CURLM_RECURSIVE_API_CALL;
  if ( !multi->in_callback )
  {
    v9[0] = s;
    if ( s == -1 )
      return CURLM_BAD_SOCKET;
    table = multi->sockhash.table;
    head = table[(__int64)multi->sockhash.hash_func(v9, 4, multi->sockhash.slots)].head;
    if ( !head )
      return CURLM_BAD_SOCKET;
    while ( 1 )
    {
      ptr = head->ptr;
      if ( (__int64)multi->sockhash.comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), v9, 4) )
        break;
      head = head->next;
      if ( !head )
        return CURLM_BAD_SOCKET;
    }
    v8 = ptr[3];
    if ( v8 )
    {
      *(_QWORD *)(v8 + 40) = hashp;
      return CURLM_OK;
    }
    else
    {
      return CURLM_BAD_SOCKET;
    }
  }
  return result;
}


// Address: 0x2739ab0 | Name: Curl_multi_max_host_connections
size_t __fastcall Curl_multi_max_host_connections(Curl_multi *multi)
{
  if ( multi )
    return multi->max_host_connections;
  else
    return 0;
}


// Address: 0x2739ac0 | Name: Curl_multi_max_total_connections
size_t __fastcall Curl_multi_max_total_connections(Curl_multi *multi)
{
  if ( multi )
    return multi->max_total_connections;
  else
    return 0;
}


// Address: 0x2739ad0 | Name: Curl_multi_content_length_penalty_size
curl_off_t __fastcall Curl_multi_content_length_penalty_size(Curl_multi *multi)
{
  if ( multi )
    return multi->content_length_penalty_size;
  else
    return 0;
}


// Address: 0x2739ae0 | Name: Curl_multi_chunk_length_penalty_size
curl_off_t __fastcall Curl_multi_chunk_length_penalty_size(Curl_multi *multi)
{
  if ( multi )
    return multi->chunk_length_penalty_size;
  else
    return 0;
}


// Address: 0x2739af0 | Name: Curl_multi_pipelining_site_bl
curl_llist *__fastcall Curl_multi_pipelining_site_bl(Curl_multi *multi)
{
  return &multi->pipelining_site_bl;
}


// Address: 0x2739b00 | Name: Curl_multi_pipelining_server_bl
curl_llist *__fastcall Curl_multi_pipelining_server_bl(Curl_multi *multi)
{
  return &multi->pipelining_server_bl;
}


// Address: 0x2751c30 | Name: hash_fd
size_t __fastcall hash_fd(void *key, size_t key_length, size_t slots_num)
{
  return *(int *)key % slots_num;
}


// Address: 0x2751c40 | Name: fd_key_compare
size_t __fastcall fd_key_compare(void *k1_0, size_t k1_len, void *k2_0, size_t k2_len)
{
  return *(_DWORD *)k1_0 == *(_DWORD *)k2_0;
}


// Address: 0x2751c50 | Name: sh_freeentry
// Alternative name is 'free_1'
// attributes: thunk
void __fastcall sh_freeentry(void *freethis)
{
  Curl_cfree(freethis);
}


// Address: 0x2751c60 | Name: Curl_init_completed
void __fastcall Curl_init_completed(Curl_easy *data)
{
  data->conn = 0;
  Curl_expire_clear(data);
}


