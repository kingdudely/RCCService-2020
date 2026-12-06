// Address: 0x270e840 | Name: Curl_conncache_init
int __fastcall Curl_conncache_init(conncache *connc, int size)
{
  CURL *closure_handle; // rax
  int v4; // r14d
  curl_llist *v5; // rax
  _BOOL4 v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  curl_llist *table; // rbp
  curl_llist *v11; // rbp
  curl_llist *v12; // rax
  __int64 v13; // rdx

  closure_handle = curl_easy_init();
  connc->closure_handle = closure_handle;
  v4 = 1;
  if ( closure_handle )
  {
    if ( size )
    {
      connc->hash.hash_func = Curl_hash_str;
      connc->hash.comp_func = Curl_str_key_compare;
      connc->hash.dtor = free_bundle_hash_entry;
      connc->hash.size = 0;
      connc->hash.slots = size;
      v5 = (curl_llist *)Curl_cmalloc(32LL * size);
      connc->hash.table = v5;
      if ( v5 )
      {
        if ( size <= 0 )
          goto LABEL_14;
        v5->size = 0;
        v5->dtor = hash_element_dtor;
        *(_OWORD *)&v5->head = 0;
        if ( size == 1 )
          goto LABEL_14;
        v6 = (size & 1) == 0;
        if ( size == 2 )
        {
          v7 = 1;
        }
        else
        {
          v8 = (unsigned int)size - (unsigned __int64)((size & 1) == 0);
          v7 = 1;
          v9 = 0;
          do
          {
            table = connc->hash.table;
            table[v9 + 1].size = 0;
            table[v9 + 1].dtor = hash_element_dtor;
            *(_OWORD *)&table[v9 + 1].head = 0;
            v11 = connc->hash.table;
            v11[v9 + 2].size = 0;
            v11[v9 + 2].dtor = hash_element_dtor;
            *(_OWORD *)&v11[v9 + 2].head = 0;
            v7 += 2;
            v9 += 2;
          }
          while ( v8 != v7 );
          if ( !v6 )
            goto LABEL_14;
        }
        v12 = connc->hash.table;
        v13 = v7;
        v12[v13].size = 0;
        v12[v13].dtor = hash_element_dtor;
        *(_OWORD *)&v12[v13].head = 0;
LABEL_14:
        connc->closure_handle->state.conn_cache = connc;
        return 0;
      }
      connc->hash.slots = 0;
      closure_handle = connc->closure_handle;
    }
    Curl_close(closure_handle);
    connc->closure_handle = 0;
  }
  return v4;
}


// Address: 0x270ec10 | Name: free_bundle_hash_entry
void __fastcall free_bundle_hash_entry(void *freethis)
{
  __int64 v1; // rax
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rsi
  void (__fastcall *v7)(_QWORD, __int64); // rcx

  if ( freethis )
  {
LABEL_4:
    v1 = *((_QWORD *)freethis + 5);
    while ( 1 )
    {
      do
      {
        if ( !v1 )
        {
          Curl_cfree(freethis);
          return;
        }
        v2 = (__int64 *)*((_QWORD *)freethis + 3);
      }
      while ( !v2 );
      if ( *((__int64 **)freethis + 2) == v2 )
      {
        v5 = v2[2];
        *((_QWORD *)freethis + 2) = v5;
        if ( v5 )
          *(_QWORD *)(v5 + 8) = 0;
        else
          *((_QWORD *)freethis + 3) = 0;
        goto LABEL_16;
      }
      v3 = v2[1];
      v4 = v2[2];
      if ( v3 )
      {
        *(_QWORD *)(v3 + 16) = v4;
        v4 = v2[2];
        if ( !v4 )
          goto LABEL_14;
      }
      else
      {
        *((_QWORD *)freethis + 2) = v4;
        if ( !v4 )
        {
LABEL_14:
          *((_QWORD *)freethis + 3) = v3;
          goto LABEL_16;
        }
      }
      *(_QWORD *)(v4 + 8) = v3;
LABEL_16:
      v6 = *v2;
      *(_OWORD *)v2 = 0;
      v2[2] = 0;
      *((_QWORD *)freethis + 5) = --v1;
      v7 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)freethis + 4);
      if ( v7 )
      {
        v7(0, v6);
        goto LABEL_4;
      }
    }
  }
}


// Address: 0x270f1c0 | Name: Curl_conncache_destroy
void __fastcall Curl_conncache_destroy(conncache *connc)
{
  if ( connc )
    Curl_hash_destroy(&connc->hash);
}


// Address: 0x270f310 | Name: Curl_conncache_unlock
void __fastcall Curl_conncache_unlock(Curl_easy *data)
{
  Curl_share *share; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  share = data->share;
  if ( share && (share->specifier & 0x20) != 0 )
  {
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, 5, share->clientdata);
  }
}


// Address: 0x270f370 | Name: Curl_conncache_size
size_t __fastcall Curl_conncache_size(Curl_easy *data)
{
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  size_t num_conn; // r14
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  share = data->share;
  if ( !share )
    return data->state.conn_cache->num_conn;
  if ( (share->specifier & 0x20) != 0
    && (lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc) != 0 )
  {
    lockfunc(data, 5, 2, share->clientdata);
    share = data->share;
    num_conn = data->state.conn_cache->num_conn;
    if ( !share || (share->specifier & 0x20) == 0 )
      return num_conn;
  }
  else
  {
    num_conn = data->state.conn_cache->num_conn;
    if ( (share->specifier & 0x20) == 0 )
      return num_conn;
  }
  unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
  if ( unlockfunc )
    unlockfunc(data, 5, share->clientdata);
  return num_conn;
}


// Address: 0x270f450 | Name: Curl_conncache_bundle_size
size_t __fastcall Curl_conncache_bundle_size(connectdata *conn)
{
  Curl_easy *data; // rdi
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  size_t num_connections; // rbx
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  data = conn->data;
  share = data->share;
  if ( !share )
    return conn->bundle->num_connections;
  if ( (share->specifier & 0x20) != 0
    && (lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc) != 0 )
  {
    lockfunc(data, 5, 2, share->clientdata);
    data = conn->data;
    share = conn->data->share;
    num_connections = conn->bundle->num_connections;
    if ( !share || (share->specifier & 0x20) == 0 )
      return num_connections;
  }
  else
  {
    num_connections = conn->bundle->num_connections;
    if ( (share->specifier & 0x20) == 0 )
      return num_connections;
  }
  unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
  if ( unlockfunc )
    unlockfunc(data, 5, share->clientdata);
  return num_connections;
}


// Address: 0x270f4e0 | Name: Curl_conncache_find_bundle
connectbundle *__fastcall Curl_conncache_find_bundle(connectdata *conn, conncache *connc)
{
  Curl_easy *data; // rdi
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  int v6; // eax
  char **p_name; // rax
  connectbundle *v8; // r14
  __int64 port; // rcx
  size_t v10; // r13
  curl_llist *table; // rbx
  curl_llist_element *head; // rbx
  void *ptr; // rbp
  char v15[128]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  data = conn->data;
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 0x20) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(data, 5, 2, share->clientdata);
    }
  }
  if ( !connc )
    return 0;
  v6 = *((_DWORD *)&conn->bits + 1);
  if ( (v6 & 0x40) != 0 )
  {
    p_name = &conn->socks_proxy.host.name;
  }
  else if ( (v6 & 0x20) != 0 )
  {
    p_name = &conn->http_proxy.host.name;
  }
  else if ( (v6 & 4) != 0 )
  {
    p_name = &conn->conn_to_host.name;
  }
  else
  {
    p_name = &conn->host.name;
  }
  port = conn->port;
  v8 = 0;
  curl_msnprintf(v15, 0x80u, "%ld%s", port, *p_name);
  v10 = strlen(v15);
  table = connc->hash.table;
  head = table[(__int64)connc->hash.hash_func(v15, v10, connc->hash.slots)].head;
  if ( head )
  {
    v8 = 0;
    while ( 1 )
    {
      ptr = head->ptr;
      if ( (__int64)connc->hash.comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), v15, v10) )
        break;
      head = head->next;
      if ( !head )
        return v8;
    }
    return (connectbundle *)*((_QWORD *)ptr + 3);
  }
  return v8;
}


// Address: 0x270f6b0 | Name: Curl_conncache_add_conn
CURLcode __fastcall Curl_conncache_add_conn(conncache *connc, connectdata *conn)
{
  Curl_easy *data; // r14
  connectbundle *bundle; // rbx
  curl_llist *v6; // rcx
  curl_llist *p_tail; // rdx
  curl_llist_element *v8; // rbp
  curl_llist_element *p_bundle_node; // r8
  size_t v10; // rax
  curl_llist_element **p_next; // rdi
  curl_llist_element **p_head; // rsi
  curl_llist_element **p_prev; // rcx
  connectbundle *v14; // rax
  int v15; // eax
  char **p_name; // rax
  __m128i v17; // xmm0
  CURLcode v18; // ebx
  curl_hash *p_hash; // rbp
  size_t v20; // rax
  size_t size; // rax
  curl_llist *p_conn_list; // rbp
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v25; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rcx
  Curl_share *share; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  char v32[128]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  data = conn->data;
  bundle = Curl_conncache_find_bundle(conn, conn->data->state.conn_cache);
  if ( !bundle )
  {
    v14 = (connectbundle *)Curl_cmalloc(0x30u);
    if ( v14 )
    {
      bundle = v14;
      v14->num_connections = 0;
      v14->multiuse = 0;
      v14->conn_list.size = 0;
      v14->conn_list.dtor = conn_llist_dtor;
      *(_OWORD *)&v14->conn_list.head = 0;
      v15 = *((_DWORD *)&conn->bits + 1);
      if ( (v15 & 0x40) != 0 )
      {
        p_name = &conn->socks_proxy.host.name;
      }
      else if ( (v15 & 0x20) != 0 )
      {
        p_name = &conn->http_proxy.host.name;
      }
      else if ( (v15 & 4) != 0 )
      {
        p_name = &conn->conn_to_host.name;
      }
      else
      {
        p_name = &conn->host.name;
      }
      curl_msnprintf(v32, 0x80u, "%ld%s", conn->port, *p_name);
      p_hash = &data->state.conn_cache->hash;
      v20 = strlen(v32);
      if ( Curl_hash_add(p_hash, v32, v20, bundle) )
        goto LABEL_2;
      size = bundle->conn_list.size;
      if ( size )
      {
        p_conn_list = &bundle->conn_list;
        while ( 1 )
        {
          tail = bundle->conn_list.tail;
          if ( tail )
            break;
LABEL_35:
          if ( !size )
            goto LABEL_36;
        }
        if ( p_conn_list->head == tail )
        {
          next = tail->next;
          p_conn_list->head = next;
          if ( next )
            next->prev = 0;
          else
            bundle->conn_list.tail = 0;
        }
        else
        {
          prev = tail->prev;
          v25 = tail->next;
          if ( prev )
          {
            prev->next = v25;
            v25 = tail->next;
            if ( v25 )
            {
LABEL_27:
              v25->prev = prev;
              goto LABEL_33;
            }
          }
          else
          {
            p_conn_list->head = v25;
            if ( v25 )
              goto LABEL_27;
          }
          bundle->conn_list.tail = prev;
        }
LABEL_33:
        ptr = tail->ptr;
        *(_OWORD *)&tail->ptr = 0;
        tail->next = 0;
        bundle->conn_list.size = --size;
        dtor = (void (__fastcall *)(_QWORD, _QWORD))bundle->conn_list.dtor;
        if ( dtor )
        {
          dtor(0, ptr);
          size = bundle->conn_list.size;
        }
        goto LABEL_35;
      }
LABEL_36:
      Curl_cfree(bundle);
    }
    v18 = CURLE_OUT_OF_MEMORY;
    goto LABEL_38;
  }
LABEL_2:
  v6 = &bundle->conn_list;
  p_tail = (curl_llist *)&bundle->conn_list.tail;
  v8 = bundle->conn_list.tail;
  p_bundle_node = &conn->bundle_node;
  conn->bundle_node.ptr = conn;
  v10 = bundle->conn_list.size;
  if ( v10 )
  {
    p_next = &v8->next;
    p_head = &bundle->conn_list.head;
    if ( v8 )
      p_head = &v8->next;
    conn->bundle_node.next = *p_head;
    conn->bundle_node.prev = v8;
    if ( v8 )
    {
      p_prev = &(*p_next)->prev;
      if ( !*p_next )
        p_prev = &bundle->conn_list.tail;
      *p_prev = p_bundle_node;
      p_tail = (curl_llist *)&v8->next;
    }
    else
    {
      v6->head->prev = p_bundle_node;
      p_tail = &bundle->conn_list;
    }
  }
  else
  {
    v6->head = p_bundle_node;
    *(_OWORD *)&conn->bundle_node.prev = 0;
  }
  p_tail->head = p_bundle_node;
  bundle->conn_list.size = v10 + 1;
  conn->bundle = bundle;
  ++bundle->num_connections;
  v17 = _mm_loadu_si128((const __m128i *)&connc->num_conn);
  conn->connection_id = _mm_shuffle_epi32(v17, 78).m128i_u64[0];
  *(__m128i *)&connc->num_conn = _mm_sub_epi64(v17, (__m128i)-1LL);
  v18 = CURLE_OK;
LABEL_38:
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 0x20) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 5, share->clientdata);
    }
  }
  return v18;
}


// Address: 0x270f9a0 | Name: Curl_conncache_remove_conn
void __fastcall Curl_conncache_remove_conn(Curl_easy *data, connectdata *conn, bool lock)
{
  connectbundle *bundle; // r13
  conncache *conn_cache; // r15
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  curl_llist_element *head; // rax
  curl_llist_element *v11; // rcx
  __int64 slots; // rax
  __int64 v13; // rdx
  curl_llist *table; // rcx
  curl_llist_element *v15; // rdi
  size_t size; // rdx
  curl_llist_element *prev; // rsi
  curl_llist_element *v18; // rdi
  curl_llist_element **p_next; // rax
  _QWORD *ptr; // rsi
  int v21; // edx
  curl_llist_element *v22; // r9
  __int64 v23; // rbp
  int v24; // edi
  curl_llist *v25; // rcx
  curl_llist_element *v26; // rsi
  curl_llist_element *next; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rax
  Curl_share *v29; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  bundle = conn->bundle;
  if ( !bundle )
    return;
  conn_cache = data->state.conn_cache;
  if ( lock )
  {
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 0x20) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
          lockfunc(data, 5, 2, share->clientdata);
      }
    }
  }
  head = bundle->conn_list.head;
  if ( head )
  {
    v11 = bundle->conn_list.head;
    while ( v11->ptr != conn )
    {
      v11 = v11->next;
      if ( !v11 )
        goto LABEL_11;
    }
    size = bundle->conn_list.size;
    if ( !size )
      goto LABEL_48;
    if ( head == v11 )
    {
      next = head->next;
      p_next = &head->next;
      bundle->conn_list.head = next;
      if ( next )
        next->prev = 0;
      else
        bundle->conn_list.tail = 0;
    }
    else
    {
      prev = v11->prev;
      v18 = v11->next;
      p_next = &v11->next;
      if ( prev )
      {
        prev->next = v18;
        v18 = *p_next;
        if ( *p_next )
        {
LABEL_22:
          v18->prev = prev;
          goto LABEL_46;
        }
      }
      else
      {
        bundle->conn_list.head = v18;
        if ( v18 )
          goto LABEL_22;
      }
      bundle->conn_list.tail = prev;
    }
LABEL_46:
    *(_OWORD *)&v11->ptr = 0;
    *p_next = 0;
    bundle->conn_list.size = size - 1;
    dtor = (void (__fastcall *)(_QWORD, _QWORD))bundle->conn_list.dtor;
    if ( dtor )
      dtor(0, conn);
LABEL_48:
    --bundle->num_connections;
    conn->bundle = 0;
    if ( bundle->num_connections )
      goto LABEL_49;
    goto LABEL_12;
  }
LABEL_11:
  if ( bundle->num_connections )
    goto LABEL_49;
LABEL_12:
  if ( !conn_cache )
  {
    conn->bundle = 0;
    goto LABEL_51;
  }
  slots = conn_cache->hash.slots;
  if ( slots <= 0 )
  {
    conn->bundle = 0;
    goto LABEL_50;
  }
  v13 = 0;
  table = conn_cache->hash.table;
  do
  {
    v15 = table->head;
    if ( table->head )
    {
      ptr = v15->ptr;
      if ( !v15->ptr )
        break;
      v21 = v13 + 1;
      while ( 1 )
      {
        if ( (connectbundle *)ptr[3] == bundle )
        {
          Curl_hash_delete(&conn_cache->hash, ptr + 5, ptr[4]);
          goto LABEL_49;
        }
        if ( v15 )
        {
          v22 = v15->next;
          v15 = v22;
          if ( v22 )
            goto LABEL_37;
          if ( v21 >= (int)slots )
          {
LABEL_36:
            v15 = 0;
LABEL_37:
            v26 = v22;
            if ( !v22 )
              goto LABEL_49;
            goto LABEL_38;
          }
        }
        else
        {
          v22 = 0;
          if ( v21 >= (int)slots )
            goto LABEL_36;
        }
        v23 = v21;
        v24 = v21 + 1;
        v25 = &conn_cache->hash.table[v21];
        while ( 1 )
        {
          v26 = v25->head;
          if ( v25->head )
            break;
          ++v23;
          ++v24;
          ++v25;
          if ( v23 >= slots )
            goto LABEL_36;
        }
        v21 = v24;
        v15 = v25->head;
LABEL_38:
        ptr = v26->ptr;
        if ( !ptr )
          goto LABEL_49;
      }
    }
    ++v13;
    ++table;
  }
  while ( v13 < slots );
LABEL_49:
  conn->bundle = 0;
  if ( conn_cache )
LABEL_50:
    --conn_cache->num_conn;
LABEL_51:
  conn->data = 0;
  if ( lock )
  {
    v29 = data->share;
    if ( v29 )
    {
      if ( (v29->specifier & 0x20) != 0 )
      {
        unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v29->unlockfunc;
        if ( unlockfunc )
          unlockfunc(data, 5, v29->clientdata);
      }
    }
  }
}


// Address: 0x270fc40 | Name: Curl_conncache_foreach
bool __fastcall Curl_conncache_foreach(
        Curl_easy *data,
        conncache *connc,
        void *param,
        int (*func)(connectdata *, void *))
{
  Curl_easy *v7; // r14
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  __int64 slots; // rax
  curl_llist *table; // rcx
  __int64 v12; // rbx
  curl_llist_element *head; // rbp
  _QWORD *ptr; // rax
  int v15; // ebx
  __int64 v16; // r8
  curl_llist_element *next; // rax
  curl_llist_element *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbp
  int v21; // esi
  curl_llist *v22; // rdi
  _QWORD *v23; // rax
  __int64 v24; // r14
  connectdata *v25; // rdi
  Curl_share *v26; // rax
  void (__fastcall *v27)(Curl_easy *, __int64, void *); // rcx
  bool v28; // bl
  Curl_share *v30; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  _QWORD *v32; // [rsp+8h] [rbp-40h]

  if ( connc )
  {
    v7 = data;
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 0x20) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
          lockfunc(data, 5, 2, share->clientdata);
      }
    }
    slots = connc->hash.slots;
    if ( slots <= 0 )
      goto LABEL_28;
    table = connc->hash.table;
    v12 = 0;
    while ( 1 )
    {
      head = table->head;
      if ( table->head )
        break;
      ++v12;
      ++table;
      if ( v12 >= slots )
        goto LABEL_28;
    }
    ptr = head->ptr;
    if ( !head->ptr )
      goto LABEL_28;
    v15 = v12 + 1;
    while ( 2 )
    {
      v16 = ptr[3];
      if ( head && (next = head->next, (head = next) != 0) )
      {
        v18 = next;
      }
      else
      {
        v19 = connc->hash.slots;
        if ( v15 >= (int)v19 )
        {
LABEL_20:
          head = 0;
          v23 = 0;
          goto LABEL_23;
        }
        v20 = v15;
        v21 = v15 + 1;
        v22 = &connc->hash.table[v15];
        while ( 1 )
        {
          v18 = v22->head;
          if ( v22->head )
            break;
          ++v20;
          ++v21;
          ++v22;
          if ( v20 >= v19 )
            goto LABEL_20;
        }
        head = v22->head;
        v15 = v21;
      }
      v23 = v18->ptr;
LABEL_23:
      v32 = v23;
      v24 = *(_QWORD *)(v16 + 16);
      while ( v24 )
      {
        v25 = *(connectdata **)v24;
        v24 = *(_QWORD *)(v24 + 16);
        if ( func(v25, param) == 1 )
        {
          v30 = data->share;
          v28 = 1;
          if ( v30 )
          {
            if ( (v30->specifier & 0x20) != 0 )
            {
              unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v30->unlockfunc;
              if ( unlockfunc )
                unlockfunc(data, 5, v30->clientdata);
            }
          }
          return v28;
        }
      }
      ptr = v32;
      v7 = data;
      if ( v32 )
        continue;
      break;
    }
LABEL_28:
    v26 = v7->share;
    if ( v26 )
    {
      if ( (v26->specifier & 0x20) != 0 )
      {
        v27 = (void (__fastcall *)(Curl_easy *, __int64, void *))v26->unlockfunc;
        if ( v27 )
          v27(v7, 5, v26->clientdata);
      }
    }
  }
  return 0;
}


// Address: 0x270fea0 | Name: Curl_conncache_return_conn
bool __fastcall Curl_conncache_return_conn(connectdata *conn)
{
  Curl_easy *data; // r12
  Curl_multi *multi; // rax
  __int64 maxconnects; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  size_t num_conn; // r15
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  connectdata *v8; // rbx
  connectdata *oldest; // rax
  connectdata *v10; // r15

  data = conn->data;
  multi = conn->data->multi;
  maxconnects = multi->maxconnects;
  if ( maxconnects < 0 )
    maxconnects = 4LL * multi->num_easy;
  conn->data = 0;
  if ( !maxconnects )
    goto LABEL_17;
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 0x20) != 0
      && (lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc) != 0 )
    {
      lockfunc(data, 5, 2, share->clientdata);
      share = data->share;
      num_conn = data->state.conn_cache->num_conn;
      if ( !share || (share->specifier & 0x20) == 0 )
        goto LABEL_13;
    }
    else
    {
      num_conn = data->state.conn_cache->num_conn;
      if ( (share->specifier & 0x20) == 0 )
        goto LABEL_13;
    }
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, 5, share->clientdata);
LABEL_13:
    if ( num_conn > maxconnects )
      goto LABEL_14;
LABEL_17:
    v8 = 0;
    return v8 != conn;
  }
  if ( data->state.conn_cache->num_conn <= maxconnects )
    goto LABEL_17;
LABEL_14:
  v8 = 0;
  Curl_infof(data, "Connection cache is full, closing the oldest one.\n");
  oldest = Curl_conncache_extract_oldest(data);
  if ( oldest )
  {
    v10 = oldest;
    Curl_disconnect(data, oldest, 0);
    v8 = v10;
  }
  return v8 != conn;
}


// Address: 0x27101f0 | Name: Curl_conncache_extract_oldest
connectdata *__fastcall Curl_conncache_extract_oldest(Curl_easy *data)
{
  Curl_easy *v1; // rbx
  conncache *conn_cache; // rbp
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  __int64 slots; // rsi
  curl_llist *table; // rdx
  __int64 v7; // rcx
  curl_llist_element *head; // rdi
  _QWORD *ptr; // rdx
  int v10; // ecx
  __int64 v11; // r8
  _QWORD *v12; // r14
  _QWORD *v13; // r9
  connectdata **i; // rbp
  curl_llist_element *next; // rdx
  __int64 v16; // rsi
  connectdata *v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rax
  connectdata *v20; // rdx
  __int64 v21; // rbx
  int v22; // edi
  curl_llist *v23; // rbp
  curl_llist_element *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 *v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rdx
  void (__fastcall *v33)(_QWORD, connectdata *, __int64, _QWORD *, __int64); // rax
  Curl_share *v34; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  connectdata *v37; // [rsp+8h] [rbp-80h]
  Curl_easy *v38; // [rsp+10h] [rbp-78h]
  conncache *v39; // [rsp+18h] [rbp-70h]
  __int64 v40; // [rsp+20h] [rbp-68h]
  __syscall_slong_t v41; // [rsp+28h] [rbp-60h]
  __time_t tv_sec; // [rsp+30h] [rbp-58h]
  struct timespec tp; // [rsp+38h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+48h] [rbp-40h] BYREF

  v1 = data;
  conn_cache = data->state.conn_cache;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v41) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v41 = tp.tv_nsec / 1000;
  }
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 0x20) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(data, 5, 2, share->clientdata);
    }
  }
  slots = conn_cache->hash.slots;
  if ( slots <= 0 )
    goto LABEL_48;
  table = conn_cache->hash.table;
  v37 = 0;
  v7 = 0;
  while ( 1 )
  {
    head = table->head;
    if ( table->head )
      break;
    ++v7;
    ++table;
    if ( v7 >= slots )
      goto LABEL_65;
  }
  ptr = head->ptr;
  if ( !head->ptr )
  {
LABEL_48:
    v37 = 0;
    goto LABEL_65;
  }
  v39 = conn_cache;
  v38 = v1;
  v10 = v7 + 1;
  v11 = -1;
  v37 = 0;
  v12 = 0;
  v40 = conn_cache->hash.slots;
  do
  {
    v13 = (_QWORD *)ptr[3];
    for ( i = (connectdata **)v13[2]; i; i = (connectdata **)i[2] )
    {
      v17 = *i;
      if ( !((*i)->recv_pipe.size + (*i)->send_pipe.size) && !v17->data )
      {
        v18 = tv_sec - v17->now.tv_sec;
        v19 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v18 <= 0x20C49BA5E353F6LL )
        {
          if ( v18 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v19 = 1000 * v18 + ((int)v41 - v17->now.tv_usec) / 1000;
          else
            v19 = 0x8000000000000001LL;
        }
        if ( v19 > v11 )
          v12 = v13;
        v20 = v37;
        if ( v19 > v11 )
          v20 = *i;
        v37 = v20;
        if ( v19 >= v11 )
          v11 = v19;
      }
    }
    if ( head )
    {
      next = head->next;
      head = next;
      v16 = v40;
      if ( next )
        goto LABEL_40;
      if ( v10 < (int)v40 )
        goto LABEL_36;
    }
    else
    {
      next = 0;
      v16 = v40;
      if ( v10 < (int)v40 )
      {
LABEL_36:
        v21 = v10;
        v22 = v10 + 1;
        v23 = &v39->hash.table[v10];
        while ( 1 )
        {
          v24 = v23->head;
          if ( v23->head )
            break;
          ++v21;
          ++v22;
          ++v23;
          if ( v21 >= v16 )
            goto LABEL_39;
        }
        v10 = v22;
        head = v23->head;
        goto LABEL_41;
      }
    }
LABEL_39:
    head = 0;
LABEL_40:
    v24 = next;
    if ( !next )
      break;
LABEL_41:
    ptr = v24->ptr;
  }
  while ( v24->ptr );
  if ( v37 )
  {
    v25 = (_QWORD *)v12[2];
    if ( v25 )
    {
      v26 = (_QWORD *)v12[2];
      while ( (connectdata *)*v26 != v37 )
      {
        v26 = (_QWORD *)v26[2];
        if ( !v26 )
          goto LABEL_64;
      }
      v27 = v12[5];
      if ( v27 )
      {
        if ( v25 == v26 )
        {
          v31 = v25[2];
          v30 = v25 + 2;
          v12[2] = v31;
          if ( v31 )
            *(_QWORD *)(v31 + 8) = 0;
          else
            v12[3] = 0;
          goto LABEL_61;
        }
        v28 = v26[1];
        v29 = v26[2];
        v30 = v26 + 2;
        if ( v28 )
        {
          *(_QWORD *)(v28 + 16) = v29;
          v29 = *v30;
          if ( !*v30 )
          {
LABEL_59:
            v12[3] = v28;
            goto LABEL_61;
          }
        }
        else
        {
          v12[2] = v29;
          if ( !v29 )
            goto LABEL_59;
        }
        *(_QWORD *)(v29 + 8) = v28;
LABEL_61:
        *(_OWORD *)v26 = 0;
        *v30 = 0;
        v32 = v27 - 1;
        v12[5] = v32;
        v33 = (void (__fastcall *)(_QWORD, connectdata *, __int64, _QWORD *, __int64))v12[4];
        if ( v33 )
          v33(0, v37, v32, v26, v11);
      }
      --v12[1];
      v37->bundle = 0;
    }
LABEL_64:
    --v39->num_conn;
    v1 = v38;
    v37->data = v38;
  }
  else
  {
    v37 = 0;
    v1 = v38;
  }
LABEL_65:
  v34 = v1->share;
  if ( v34 )
  {
    if ( (v34->specifier & 0x20) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v34->unlockfunc;
      if ( unlockfunc )
        unlockfunc(v1, 5, v34->clientdata);
    }
  }
  return v37;
}


// Address: 0x27106e0 | Name: Curl_conncache_extract_bundle
connectdata *__fastcall Curl_conncache_extract_bundle(Curl_easy *data, connectbundle *bundle)
{
  __time_t tv_sec; // r12
  __syscall_slong_t v5; // rdx
  curl_llist_element *head; // r8
  __int64 v7; // rsi
  connectdata *v8; // r13
  curl_llist_element *v9; // rax
  _QWORD *ptr; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  curl_llist_element *v13; // rax
  size_t size; // rcx
  curl_llist_element *next; // rdx
  curl_llist_element *v16; // rsi
  curl_llist_element **p_next; // r8
  size_t v18; // rcx
  curl_llist_dtor dtor; // rax
  struct timespec tp; // [rsp+8h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-40h] BYREF

  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v5) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v5 = tp.tv_nsec / 1000;
  }
  head = bundle->conn_list.head;
  if ( !head )
    return 0;
  v7 = -1;
  v8 = 0;
  v9 = bundle->conn_list.head;
  do
  {
    ptr = v9->ptr;
    if ( !(*((_QWORD *)v9->ptr + 144) + *((_QWORD *)v9->ptr + 140)) && !*ptr )
    {
      v11 = tv_sec - ptr[71];
      v12 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v11 <= 0x20C49BA5E353F6LL )
      {
        if ( v11 >= (__int64)0xFFDF3B645A1CAC0ALL )
          v12 = 1000 * v11 + ((int)v5 - *((_DWORD *)ptr + 144)) / 1000;
        else
          v12 = 0x8000000000000001LL;
      }
      if ( v12 > v7 )
        v8 = (connectdata *)v9->ptr;
      if ( v12 >= v7 )
        v7 = v12;
    }
    v9 = v9->next;
  }
  while ( v9 );
  if ( !v8 )
    return 0;
  v13 = bundle->conn_list.head;
  while ( v13->ptr != v8 )
  {
    v13 = v13->next;
    if ( !v13 )
      goto LABEL_36;
  }
  size = bundle->conn_list.size;
  if ( size )
  {
    if ( head == v13 )
    {
      next = head->next;
      p_next = &head->next;
      bundle->conn_list.head = next;
      if ( next )
        next->prev = 0;
      else
        bundle->conn_list.tail = 0;
    }
    else
    {
      next = v13->prev;
      v16 = v13->next;
      p_next = &v13->next;
      if ( next )
      {
        next->next = v16;
        v16 = *p_next;
        if ( *p_next )
        {
LABEL_27:
          v16->prev = next;
          goto LABEL_33;
        }
      }
      else
      {
        bundle->conn_list.head = v16;
        if ( v16 )
          goto LABEL_27;
      }
      bundle->conn_list.tail = next;
    }
LABEL_33:
    *(_OWORD *)&v13->ptr = 0;
    *p_next = 0;
    v18 = size - 1;
    bundle->conn_list.size = v18;
    dtor = bundle->conn_list.dtor;
    if ( dtor )
      ((void (__fastcall *)(_QWORD, connectdata *, curl_llist_element *, size_t, curl_llist_element **, unsigned __int64))dtor)(
        0,
        v8,
        next,
        v18,
        p_next,
        0xFFDF3B645A1CAC0ALL);
  }
  --bundle->num_connections;
  v8->bundle = 0;
LABEL_36:
  --data->state.conn_cache->num_conn;
  v8->data = data;
  return v8;
}


// Address: 0x27108f0 | Name: Curl_conncache_close_all_connections
void __fastcall Curl_conncache_close_all_connections(conncache *connc)
{
  __int64 slots; // rax
  curl_llist *table; // r8
  __int64 v4; // rdx
  curl_llist *v5; // rcx
  curl_llist_element *head; // rsi
  _QWORD *ptr; // rcx
  int v8; // edx
  __int64 *v9; // rcx
  curl_llist_element *next; // rbx
  __int64 v11; // rcx
  int v12; // ebp
  curl_llist *v13; // rsi
  curl_llist_element *v14; // rdi
  __int64 v15; // r12
  Curl_easy **p_closure_handle; // r13
  Curl_easy *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  curl_llist *v21; // rcx
  __int64 v22; // rdx
  curl_llist_element *v23; // rsi
  _QWORD *v24; // rcx
  int v25; // edx
  __int64 *v26; // rcx
  curl_llist_element *v27; // rbx
  __int64 v28; // rcx
  int v29; // ebp
  curl_llist *v30; // rsi
  curl_llist_element *v31; // rdi
  Curl_easy *v32; // rbx
  __int64 v33; // rax
  curl_hash *hostcache; // r14
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  Curl_share *v37; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  struct sigaction v39; // [rsp+0h] [rbp-168h] BYREF
  bool v40; // [rsp+98h] [rbp-D0h]
  struct sigaction dest; // [rsp+A0h] [rbp-C8h] BYREF

  slots = connc->hash.slots;
  if ( slots <= 0 )
    goto LABEL_53;
  table = connc->hash.table;
  v4 = 0;
  v5 = connc->hash.table;
  while ( 1 )
  {
    head = v5->head;
    if ( v5->head )
      break;
    ++v4;
    ++v5;
    if ( v4 >= slots )
      goto LABEL_53;
  }
  ptr = head->ptr;
  if ( !head->ptr )
    goto LABEL_53;
  v8 = v4 + 1;
  while ( 1 )
  {
    v9 = *(__int64 **)(ptr[3] + 16LL);
    if ( v9 )
      break;
    if ( head )
    {
      next = head->next;
      head = next;
      if ( next )
        goto LABEL_18;
      if ( v8 >= (int)slots )
      {
LABEL_17:
        head = 0;
LABEL_18:
        v14 = next;
        if ( !next )
          goto LABEL_53;
        goto LABEL_19;
      }
    }
    else
    {
      next = 0;
      if ( v8 >= (int)slots )
        goto LABEL_17;
    }
    v11 = v8;
    v12 = v8 + 1;
    v13 = &table[v8];
    while ( 1 )
    {
      v14 = v13->head;
      if ( v13->head )
        break;
      ++v11;
      ++v12;
      ++v13;
      if ( v11 >= slots )
        goto LABEL_17;
    }
    head = v13->head;
    v8 = v12;
LABEL_19:
    ptr = v14->ptr;
    if ( !v14->ptr )
      goto LABEL_53;
  }
  v15 = *v9;
  if ( !*v9 )
  {
LABEL_53:
    p_closure_handle = &connc->closure_handle;
    goto LABEL_54;
  }
  p_closure_handle = &connc->closure_handle;
LABEL_24:
  v17 = *p_closure_handle;
  *(_QWORD *)v15 = *p_closure_handle;
  v18 = *((_QWORD *)&v17->set + 279);
  v40 = (v18 & 0x200000000LL) != 0;
  if ( (v18 & 0x200000000LL) == 0 )
  {
    memset(&v39, 0, sizeof(v39));
    sigaction(13, 0, &v39);
    memcpy(&dest, &v39, sizeof(dest));
    dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
    sigaction(13, &dest, 0);
  }
  v19 = *(_DWORD *)(v15 + 924);
  if ( (v19 & 1) == 0 )
    *(_DWORD *)(v15 + 924) = v19 | 1;
  Curl_disconnect(*p_closure_handle, (connectdata *)v15, 0);
  if ( !v40 )
    sigaction(13, &v39, 0);
  v20 = connc->hash.slots;
  if ( v20 > 0 )
  {
    v21 = connc->hash.table;
    v22 = 0;
    while ( 1 )
    {
      v23 = v21->head;
      if ( v21->head )
        break;
      ++v22;
      ++v21;
      if ( v22 >= v20 )
        goto LABEL_54;
    }
    v24 = v23->ptr;
    if ( !v23->ptr )
      goto LABEL_54;
    v25 = v22 + 1;
    do
    {
      v26 = *(__int64 **)(v24[3] + 16LL);
      if ( v26 )
      {
        v15 = *v26;
        if ( !*v26 )
          break;
        goto LABEL_24;
      }
      if ( v23 )
      {
        v27 = v23->next;
        v23 = v27;
        if ( v27 )
          goto LABEL_47;
        if ( v25 >= (int)v20 )
        {
LABEL_46:
          v23 = 0;
LABEL_47:
          v31 = v27;
          if ( !v27 )
            break;
          goto LABEL_48;
        }
      }
      else
      {
        v27 = 0;
        if ( v25 >= (int)v20 )
          goto LABEL_46;
      }
      v28 = v25;
      v29 = v25 + 1;
      v30 = &connc->hash.table[v25];
      while ( 1 )
      {
        v31 = v30->head;
        if ( v30->head )
          break;
        ++v28;
        ++v29;
        ++v30;
        if ( v28 >= v20 )
          goto LABEL_46;
      }
      v23 = v30->head;
      v25 = v29;
LABEL_48:
      v24 = v31->ptr;
    }
    while ( v31->ptr );
  }
LABEL_54:
  v32 = *p_closure_handle;
  if ( *p_closure_handle )
  {
    v33 = *((_QWORD *)&v32->set + 279);
    v40 = (v33 & 0x200000000LL) != 0;
    if ( (v33 & 0x200000000LL) != 0 )
    {
      hostcache = v32->dns.hostcache;
LABEL_58:
      share = v32->share;
      if ( share )
      {
        if ( (share->specifier & 8) != 0 )
        {
          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
          if ( lockfunc )
            lockfunc(v32, 3, 2, share->clientdata);
        }
      }
      Curl_hash_clean_with_criterium(hostcache, 0, 0);
      v37 = v32->share;
      if ( v37 )
      {
        if ( (v37->specifier & 8) != 0 )
        {
          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v37->unlockfunc;
          if ( unlockfunc )
            unlockfunc(v32, 3, v37->clientdata);
        }
      }
    }
    else
    {
      memset(&v39, 0, sizeof(v39));
      sigaction(13, 0, &v39);
      memcpy(&dest, &v39, sizeof(dest));
      dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &dest, 0);
      v32 = *p_closure_handle;
      hostcache = (*p_closure_handle)->dns.hostcache;
      if ( *p_closure_handle )
        goto LABEL_58;
      Curl_hash_clean_with_criterium((*p_closure_handle)->dns.hostcache, 0, 0);
    }
    Curl_close(*p_closure_handle);
    if ( !v40 )
      sigaction(13, &v39, 0);
  }
}


// Address: 0x2750890 | Name: conn_llist_dtor
void __fastcall conn_llist_dtor(void *user, void *element)
{
  *((_QWORD *)element + 192) = 0;
}


