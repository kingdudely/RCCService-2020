// Address: 0x2710d80 | Name: Curl_hostcache_clean
void __fastcall Curl_hostcache_clean(Curl_easy *data, curl_hash *hash)
{
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_share *v4; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  if ( data )
  {
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 8) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
          lockfunc(data, 3, 2, share->clientdata);
      }
    }
    Curl_hash_clean_with_criterium(hash, 0, 0);
    v4 = data->share;
    if ( v4 && (v4->specifier & 8) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v4->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 3, v4->clientdata);
    }
  }
  else
  {
    Curl_hash_clean_with_criterium(hash, 0, 0);
  }
}


// Address: 0x2712560 | Name: Curl_printable_address
const char *__fastcall Curl_printable_address(const Curl_addrinfo *ai, char *buf, size_t bufsize)
{
  socklen_t v3; // eax
  int ai_family; // edx
  char *v6; // rsi
  int v7; // edi

  v3 = bufsize;
  ai_family = ai->ai_family;
  if ( ai_family == 10 )
  {
    v6 = &ai->ai_addr->sa_data[6];
    v7 = 10;
    return inet_ntop(v7, v6, buf, v3);
  }
  if ( ai_family == 2 )
  {
    v6 = &ai->ai_addr->sa_data[2];
    v7 = 2;
    return inet_ntop(v7, v6, buf, v3);
  }
  return 0;
}


// Address: 0x27127b0 | Name: Curl_num_addresses
int __fastcall Curl_num_addresses(const Curl_addrinfo *addr)
{
  int result; // eax

  for ( result = 0; addr; ++result )
    addr = addr->ai_next;
  return result;
}


// Address: 0x271c590 | Name: Curl_cache_addr
Curl_dns_entry *__fastcall Curl_cache_addr(Curl_easy *data, Curl_addrinfo *addr, const char *hostname, int port)
{
  int v4; // ebp
  Curl_addrinfo *v6; // rbx
  Curl_easy *v7; // r13
  char v8; // r14
  int v9; // r12d
  Curl_addrinfo *v10; // rax
  Curl_dns_entry *v11; // rbp
  __int64 v12; // r13
  Curl_addrinfo **v13; // rax
  Curl_addrinfo **v14; // rbx
  __int64 v15; // rcx
  Curl_addrinfo *v16; // rax
  Curl_addrinfo *ai_next; // rax
  Curl_addrinfo *v18; // rax
  Curl_addrinfo *v19; // rax
  Curl_addrinfo *v20; // rax
  Curl_addrinfo *v21; // rax
  Curl_addrinfo *v22; // rax
  Curl_addrinfo *v23; // rax
  Curl_addrinfo **v24; // rcx
  __int64 v25; // rsi
  size_t v26; // rbp
  unsigned __int8 *v27; // rax
  unsigned __int8 *v28; // r13
  __int64 v29; // rsi
  __int64 v30; // rdx
  Curl_addrinfo *v31; // rax
  __int64 v32; // rdx
  Curl_addrinfo *v33; // rax
  __int64 v34; // rdx
  Curl_addrinfo *v35; // rax
  bool v36; // cc
  __int64 v37; // rax
  Curl_addrinfo **v38; // rdi
  __int64 v39; // rax
  Curl_addrinfo **v40; // rax
  __int64 v41; // rsi
  char *v42; // rax
  char *v43; // r12
  Curl_easy *v44; // r14
  size_t v45; // rax
  __int64 v46; // r13
  __int64 v47; // rbx
  Curl_addrinfo **v48; // r14
  __int32_t v49; // ebp
  char *v50; // rdi
  Curl_easy *v51; // rbx
  int v52; // ecx
  size_t v53; // rbp
  time_t *v54; // r12
  Curl_dns_entry *v55; // rax
  int v58; // [rsp+Ch] [rbp-17Ch]
  Curl_addrinfo *v59; // [rsp+10h] [rbp-178h]
  Curl_addrinfo *v60; // [rsp+10h] [rbp-178h]
  Curl_addrinfo **p; // [rsp+18h] [rbp-170h]
  Curl_easy *v62; // [rsp+20h] [rbp-168h]
  unsigned int v63; // [rsp+2Ch] [rbp-15Ch]
  unsigned __int64 v64; // [rsp+38h] [rbp-150h]
  char buffer[272]; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int64 v66; // [rsp+150h] [rbp-38h]

  v4 = port;
  v6 = addr;
  v7 = data;
  v66 = __readfsqword(0x28u);
  if ( !addr )
    goto LABEL_31;
  if ( (*((_QWORD *)&data->set + 279) & 0x8000000000000LL) == 0 )
    goto LABEL_31;
  v8 = 7;
  v9 = 0;
  v10 = addr;
  do
  {
    v10 = v10->ai_next;
    ++v8;
    --v9;
  }
  while ( v10 );
  if ( v9 == -1 )
    goto LABEL_31;
  v59 = addr;
  v11 = 0;
  Curl_infof(data, "Shuffling %i addresses", -v9);
  v12 = (unsigned int)-v9;
  v13 = (Curl_addrinfo **)Curl_cmalloc(8 * v12);
  if ( v13 )
  {
    v14 = v13;
    *v13 = addr;
    v64 = v12 - 2;
    if ( (unsigned __int64)(v12 - 2) >= 7 )
    {
      v15 = 1;
      v16 = addr;
      do
      {
        ai_next = v16->ai_next;
        v14[v15] = ai_next;
        v18 = ai_next->ai_next;
        v14[v15 + 1] = v18;
        v19 = v18->ai_next;
        v14[v15 + 2] = v19;
        v20 = v19->ai_next;
        v14[v15 + 3] = v20;
        v21 = v20->ai_next;
        v14[v15 + 4] = v21;
        v22 = v21->ai_next;
        v14[v15 + 5] = v22;
        v23 = v22->ai_next;
        v14[v15 + 6] = v23;
        v16 = v23->ai_next;
        v14[v15 + 7] = v16;
        v15 += 8;
      }
      while ( v12 - (v8 & 7) != v15 );
    }
    else
    {
      v15 = 1;
      v16 = addr;
    }
    v63 = ~v9;
    if ( (~(_BYTE)v9 & 7) != 0 )
    {
      v24 = &v14[v15];
      v25 = 0;
      do
      {
        v16 = v16->ai_next;
        v24[v25++] = v16;
      }
      while ( (v8 & 7) != v25 );
    }
    v26 = 4 * v12;
    v27 = (unsigned __int8 *)Curl_cmalloc(4 * v12);
    if ( !v27 )
    {
      v38 = v14;
      goto LABEL_46;
    }
    v28 = v27;
    if ( Curl_rand(data, v27, v26) )
      goto LABEL_30;
    v29 = v63;
    if ( (v9 & 1) == 0 )
    {
      v30 = *(_DWORD *)&v28[4 * v63] % (unsigned int)-v9;
      v31 = v14[v30];
      v14[(unsigned int)v30] = v14[v63];
      v14[v63] = v31;
      v29 = v63 - 1LL;
    }
    if ( v9 != -2 )
    {
      do
      {
        v32 = *(_DWORD *)&v28[4 * v29] % (unsigned int)(v29 + 1);
        v33 = v14[v32];
        v14[(unsigned int)v32] = v14[v29];
        v14[v29] = v33;
        v34 = *(_DWORD *)&v28[4 * v29 - 4] % (unsigned int)v29;
        v35 = v14[v34];
        v14[(unsigned int)v34] = v14[v29 - 1];
        v14[v29 - 1] = v35;
        v36 = v29 <= 2;
        v29 -= 2;
      }
      while ( !v36 );
    }
    if ( v64 >= 3 )
    {
      v39 = 0;
      do
      {
        v14[v39]->ai_next = v14[v39 + 1];
        v14[v39 + 1]->ai_next = v14[v39 + 2];
        v14[v39 + 2]->ai_next = v14[v39 + 3];
        v14[v39 + 3]->ai_next = v14[v39 + 4];
        v39 += 4;
      }
      while ( (unsigned int)-v9 - 1LL - (v8 & 3) != v39 );
      v37 = v39 + 1;
      if ( (v63 & 3) == 0 )
        goto LABEL_29;
    }
    else
    {
      v37 = 1;
      if ( (v63 & 3) == 0 )
      {
LABEL_29:
        v14[v63]->ai_next = 0;
        v59 = *v14;
LABEL_30:
        Curl_cfree(v28);
        Curl_cfree(v14);
        v7 = data;
        v4 = port;
        v6 = v59;
LABEL_31:
        v42 = (char *)Curl_ccalloc(1u, 0x18u);
        if ( !v42 )
          return 0;
        v43 = v42;
        v44 = v7;
        v60 = v6;
        p = (Curl_addrinfo **)v42;
        v45 = strlen(hostname);
        v46 = 255;
        if ( v45 < 0xFF )
          v46 = v45;
        if ( v46 )
        {
          v58 = v4;
          v62 = v44;
          v47 = 0;
          v48 = p;
          do
          {
            v49 = (unsigned __int8)hostname[v47];
            if ( (unsigned int)(v49 + 128) <= 0x17F )
              v49 = (*__ctype_tolower_loc())[v49];
            buffer[v47++] = v49;
          }
          while ( v46 != v47 );
          v50 = &buffer[v46];
          v51 = v62;
          v52 = v58;
        }
        else
        {
          v50 = buffer;
          v51 = v44;
          v48 = p;
          v52 = v4;
        }
        curl_msnprintf(v50, 7u, ":%u", v52);
        v53 = strlen(buffer);
        v48[2] = (Curl_addrinfo *)(&dword_0 + 1);
        *v48 = v60;
        v54 = (time_t *)(v43 + 8);
        time(v54);
        if ( !v48[1] )
          *v54 = 1;
        v55 = (Curl_dns_entry *)Curl_hash_add(v51->dns.hostcache, buffer, v53 + 1, v48);
        if ( v55 )
        {
          v11 = v55;
          ++v55->inuse;
          return v11;
        }
        v38 = v48;
LABEL_46:
        Curl_cfree(v38);
        return 0;
      }
    }
    v40 = &v14[v37];
    v41 = 0;
    do
    {
      v40[v41 - 1]->ai_next = v40[v41];
      ++v41;
    }
    while ( (v8 & 3) != v41 );
    goto LABEL_29;
  }
  return v11;
}


// Address: 0x271cec0 | Name: Curl_global_host_cache_dtor
void __cdecl Curl_global_host_cache_dtor()
{
  if ( byte_2B13044 == 1 )
  {
    Curl_hash_destroy(&hostname_cache);
    byte_2B13044 = 0;
  }
}


// Address: 0x2723880 | Name: Curl_global_host_cache_init
curl_hash *__cdecl Curl_global_host_cache_init()
{
  curl_hash *v0; // rbx
  curl_llist *v1; // rax
  curl_llist *table; // rax

  v0 = &hostname_cache;
  if ( !byte_2B13044 )
  {
    hostname_cache.hash_func = Curl_hash_str;
    hostname_cache.comp_func = Curl_str_key_compare;
    hostname_cache.dtor = freednsentry;
    hostname_cache.size = 0;
    hostname_cache.slots = 7;
    v1 = (curl_llist *)Curl_cmalloc(0xE0u);
    hostname_cache.table = v1;
    if ( v1 )
    {
      v1->size = 0;
      v1->dtor = hash_element_dtor;
      *(_OWORD *)&v1->head = 0;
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
    }
    else
    {
      hostname_cache.slots = 0;
      return 0;
    }
  }
  return v0;
}


// Address: 0x27239b0 | Name: freednsentry
void __fastcall freednsentry(void *freethis)
{
  __int64 v2; // rbx
  __int64 v3; // r15

  if ( (*((_QWORD *)freethis + 2))-- == 1 )
  {
    v2 = *(_QWORD *)freethis;
    if ( *(_QWORD *)freethis )
    {
      do
      {
        Curl_cfree(*(void **)(v2 + 32));
        Curl_cfree(*(void **)(v2 + 24));
        v3 = *(_QWORD *)(v2 + 40);
        Curl_cfree((void *)v2);
        v2 = v3;
      }
      while ( v3 );
    }
    Curl_cfree(freethis);
  }
}


// Address: 0x2723a10 | Name: Curl_hostcache_prune
void __fastcall Curl_hostcache_prune(Curl_easy *data)
{
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  curl_hash *hostcache; // r15
  int slots; // eax
  __int64 dns_cache_timeout; // r12
  time_t v6; // rbx
  __int64 i; // rsi
  curl_llist *table; // rcx
  __int64 v9; // rdx
  curl_llist_element *head; // rbp
  curl_llist *v11; // r14
  size_t *p_size; // r13
  curl_llist_element *v13; // rax
  _QWORD *ptr; // rsi
  __int64 v15; // rcx
  size_t v16; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *next; // rdi
  void (__fastcall *v19)(curl_hash *); // rax
  Curl_share *v20; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  __int64 v23; // [rsp+8h] [rbp-40h]
  time_t timer; // [rsp+10h] [rbp-38h] BYREF

  if ( data->set.dns_cache_timeout == -1 || !data->dns.hostcache )
    return;
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 8) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(data, 3, 2, share->clientdata);
    }
  }
  time(&timer);
  hostcache = data->dns.hostcache;
  if ( !hostcache )
    goto LABEL_30;
  slots = hostcache->slots;
  if ( slots <= 0 )
    goto LABEL_30;
  dns_cache_timeout = data->set.dns_cache_timeout;
  v6 = timer;
  for ( i = 0; i < slots; ++i )
  {
    table = hostcache->table;
    v9 = i;
    head = hostcache->table[i].head;
    if ( !head )
      continue;
    v23 = i;
    v11 = &table[v9];
    p_size = &table[v9].size;
    do
    {
      v13 = head;
      ptr = head->ptr;
      head = head->next;
      v15 = *(_QWORD *)(ptr[3] + 8LL);
      if ( v15 && v6 - v15 >= dns_cache_timeout )
      {
        v16 = *p_size;
        if ( !*p_size )
        {
LABEL_26:
          --hostcache->size;
          continue;
        }
        if ( v11->head == v13 )
        {
          v11->head = head;
          if ( head )
            head->prev = 0;
          else
            *(p_size - 2) = 0;
        }
        else
        {
          prev = v13->prev;
          if ( prev )
          {
            prev->next = head;
            next = v13->next;
            if ( next )
            {
LABEL_18:
              next->prev = prev;
              goto LABEL_24;
            }
          }
          else
          {
            v11->head = head;
            next = head;
            if ( head )
              goto LABEL_18;
          }
          *(p_size - 2) = (size_t)prev;
        }
LABEL_24:
        *(_OWORD *)&v13->ptr = 0;
        v13->next = 0;
        *p_size = v16 - 1;
        v19 = (void (__fastcall *)(curl_hash *))*(p_size - 1);
        if ( v19 )
          v19(hostcache);
        goto LABEL_26;
      }
    }
    while ( head );
    slots = hostcache->slots;
    i = v23;
  }
LABEL_30:
  v20 = data->share;
  if ( v20 && (v20->specifier & 8) != 0 )
  {
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v20->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, 3, v20->clientdata);
  }
}


// Address: 0x2723bf0 | Name: Curl_fetch_addr
Curl_dns_entry *__fastcall Curl_fetch_addr(connectdata *conn, const char *hostname, int port)
{
  Curl_easy *data; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_dns_entry *addr; // rax
  Curl_dns_entry *v8; // rbp
  Curl_share *v9; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  data = conn->data;
  share = conn->data->share;
  if ( share )
  {
    if ( (share->specifier & 8) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(conn->data, 3, 2, share->clientdata);
    }
  }
  addr = fetch_addr(conn, hostname, port);
  v8 = addr;
  if ( addr )
    ++addr->inuse;
  v9 = data->share;
  if ( v9 )
  {
    if ( (v9->specifier & 8) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v9->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 3, v9->clientdata);
    }
  }
  return v8;
}


// Address: 0x2723c90 | Name: fetch_addr
Curl_dns_entry *__fastcall fetch_addr(connectdata *conn, const char *hostname, int port)
{
  Curl_easy *data; // r14
  size_t v4; // rax
  __int64 v5; // r12
  __int64 i; // rbx
  __int32_t v7; // ebp
  char *p_buffer; // rdi
  size_t v9; // rax
  curl_hash *hostcache; // r15
  size_t v11; // rbp
  curl_llist *table; // rbx
  curl_llist_element *head; // r12
  void *ptr; // r14
  time_t timestamp; // rcx
  Curl_dns_entry *v16; // r13
  size_t v17; // rax
  curl_hash *v18; // r14
  size_t v19; // r12
  curl_llist *v20; // rbx
  curl_llist_element *v21; // rbp
  void *v22; // rbx
  size_t v23; // rbp
  Curl_dns_entry *v24; // rbx
  size_t v26; // [rsp+8h] [rbp-170h]
  size_t v27; // [rsp+8h] [rbp-170h]
  Curl_easy *v29; // [rsp+18h] [rbp-160h]
  Curl_easy *v30; // [rsp+18h] [rbp-160h]
  time_t timer; // [rsp+28h] [rbp-150h] BYREF
  char buffer; // [rsp+30h] [rbp-148h] BYREF
  char v33[271]; // [rsp+31h] [rbp-147h] BYREF
  unsigned __int64 v34; // [rsp+140h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  data = conn->data;
  v4 = strlen(hostname);
  v5 = 255;
  if ( v4 < 0xFF )
    v5 = v4;
  if ( v5 )
  {
    for ( i = 0; i != v5; ++i )
    {
      v7 = (unsigned __int8)hostname[i];
      if ( (unsigned int)(v7 + 128) <= 0x17F )
        v7 = (*__ctype_tolower_loc())[v7];
      v33[i - 1] = v7;
    }
    p_buffer = &v33[v5 - 1];
  }
  else
  {
    p_buffer = &buffer;
  }
  curl_msnprintf(p_buffer, 7u, ":%u", port);
  v9 = strlen(&buffer);
  hostcache = data->dns.hostcache;
  if ( !hostcache )
    goto LABEL_16;
  v26 = v9;
  v11 = v9 + 1;
  table = hostcache->table;
  head = table[(__int64)hostcache->hash_func(&buffer, v9 + 1, hostcache->slots)].head;
  if ( !head )
    goto LABEL_16;
  v29 = data;
  while ( 1 )
  {
    ptr = head->ptr;
    if ( (__int64)hostcache->comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), &buffer, v11) )
      break;
    head = head->next;
    if ( !head )
    {
      data = v29;
      goto LABEL_16;
    }
  }
  v16 = (Curl_dns_entry *)*((_QWORD *)ptr + 3);
  data = v29;
  v23 = v26;
  if ( v16 )
  {
    v24 = v16;
  }
  else
  {
LABEL_16:
    if ( (*((_BYTE *)&data->change + 32) & 4) == 0 )
      return 0;
    buffer = *((_BYTE *)*__ctype_tolower_loc() + 168);
    v16 = 0;
    curl_msnprintf(v33, 7u, ":%u", port);
    v17 = strlen(&buffer);
    v30 = data;
    v18 = data->dns.hostcache;
    if ( !v18 )
      return v16;
    v27 = v17;
    v19 = v17 + 1;
    v20 = v18->table;
    v21 = v20[(__int64)v18->hash_func(&buffer, v17 + 1, v18->slots)].head;
    if ( !v21 )
      return 0;
    v16 = 0;
    while ( 1 )
    {
      v22 = v21->ptr;
      if ( (__int64)v18->comp_func((char *)v21->ptr + 40, *((_QWORD *)v21->ptr + 4), &buffer, v19) )
        break;
      v21 = v21->next;
      if ( !v21 )
        return v16;
    }
    v24 = (Curl_dns_entry *)*((_QWORD *)v22 + 3);
    v16 = v24;
    data = v30;
    v23 = v27;
    if ( !v24 )
      return 0;
  }
  if ( data->set.dns_cache_timeout != -1 )
  {
    time(&timer);
    timestamp = v24->timestamp;
    if ( timestamp )
    {
      if ( timer - timestamp >= data->set.dns_cache_timeout )
      {
        v16 = 0;
        Curl_infof(data, "Hostname in DNS cache was stale, zapped\n");
        Curl_hash_delete(data->dns.hostcache, &buffer, v23 + 1);
      }
    }
  }
  return v16;
}


// Address: 0x2723f80 | Name: Curl_resolv
int __fastcall Curl_resolv(connectdata *conn, const char *hostname, int port, Curl_dns_entry **entry)
{
  Curl_dns_entry **v4; // r15
  Curl_easy *data; // rbp
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbx
  Curl_dns_entry *addr; // rbx
  Curl_share *v10; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  int result; // eax
  int v13; // eax
  __int64 (__fastcall *resolver_start)(_QWORD, _QWORD, _QWORD); // rax
  Curl_multi *multi_easy; // rcx
  int v16; // eax
  Curl_multi *multi; // rcx
  Curl_addrinfo *v18; // rax
  Curl_addrinfo *v19; // r15
  Curl_share *v20; // rax
  void (__fastcall *v21)(Curl_easy *, __int64, __int64, void *); // rbx
  Curl_share *v22; // rax
  void (__fastcall *v23)(Curl_easy *, __int64, void *); // rcx
  Curl_addrinfo *ai_next; // rbp
  int v25; // [rsp+0h] [rbp-48h]
  int waitp; // [rsp+4h] [rbp-44h] BYREF
  Curl_dns_entry *dnsp; // [rsp+8h] [rbp-40h] BYREF
  Curl_dns_entry **v28; // [rsp+10h] [rbp-38h]

  v4 = entry;
  dnsp = 0;
  data = conn->data;
  *entry = 0;
  share = data->share;
  if ( share )
  {
    if ( (share->specifier & 8) != 0 )
    {
      lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
      if ( lockfunc )
        lockfunc(data, 3, 2, share->clientdata);
    }
  }
  addr = fetch_addr(conn, hostname, port);
  dnsp = addr;
  if ( addr )
  {
    v25 = 0;
    Curl_infof(data, "Hostname %s was found in DNS cache\n", hostname);
    ++addr->inuse;
  }
  else
  {
    v25 = -1;
  }
  v10 = data->share;
  if ( v10 )
  {
    if ( (v10->specifier & 8) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v10->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 3, v10->clientdata);
    }
  }
  if ( addr )
    goto LABEL_13;
  waitp = 0;
  if ( conn->ip_version != 2 )
    goto LABEL_21;
  if ( dword_2870B38 != -1 )
  {
    if ( dword_2870B38 <= 0 )
      return -1;
    goto LABEL_21;
  }
  v13 = socket(10, 2, 0);
  if ( v13 == -1 )
  {
    dword_2870B38 = 0;
    return -1;
  }
  dword_2870B38 = 1;
  close(v13);
  if ( dword_2870B38 > 0 )
  {
LABEL_21:
    resolver_start = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))data->set.resolver_start;
    if ( resolver_start )
    {
      multi_easy = data->multi_easy;
      if ( multi_easy || (multi_easy = data->multi) != 0 )
        multi_easy->in_callback = 1;
      v16 = resolver_start(data->state.resolver, 0, data->set.resolver_start_client);
      multi = data->multi_easy;
      if ( multi || (multi = data->multi) != 0 )
        multi->in_callback = 0;
      if ( v16 )
        return -1;
    }
    v28 = v4;
    if ( (*((_BYTE *)&data->set + 2239) & 1) != 0 )
    {
      Curl_doh(conn, hostname, port, &waitp);
    }
    else
    {
      v18 = Curl_resolver_getaddrinfo(conn, hostname, port, &waitp);
      if ( v18 )
      {
        v19 = v18;
        v20 = data->share;
        if ( v20 )
        {
          if ( (v20->specifier & 8) != 0 )
          {
            v21 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v20->lockfunc;
            if ( v21 )
              v21(data, 3, 2, v20->clientdata);
          }
        }
        addr = Curl_cache_addr(data, v19, hostname, port);
        dnsp = addr;
        v22 = data->share;
        if ( v22 )
        {
          if ( (v22->specifier & 8) != 0 )
          {
            v23 = (void (__fastcall *)(Curl_easy *, __int64, void *))v22->unlockfunc;
            if ( v23 )
              v23(data, 3, v22->clientdata);
          }
        }
        if ( addr )
        {
          result = 0;
          v4 = v28;
          goto LABEL_14;
        }
        do
        {
          Curl_cfree(v19->ai_addr);
          Curl_cfree(v19->ai_canonname);
          ai_next = v19->ai_next;
          Curl_cfree(v19);
          v19 = ai_next;
        }
        while ( ai_next );
        goto LABEL_47;
      }
    }
    if ( waitp )
    {
      v4 = v28;
      if ( (*((_QWORD *)&conn->data->set + 279) & 0x100000000000000LL) != 0 )
      {
        if ( Curl_doh_is_resolved(conn, &dnsp) == CURLE_OK )
          goto LABEL_49;
      }
      else if ( Curl_resolver_is_resolved(conn, &dnsp) == CURLE_OK )
      {
LABEL_49:
        addr = dnsp;
        result = dnsp == 0;
        goto LABEL_14;
      }
      return -1;
    }
LABEL_47:
    v4 = v28;
LABEL_13:
    result = v25;
LABEL_14:
    *v4 = addr;
    return result;
  }
  return -1;
}


// Address: 0x2724290 | Name: Curl_resolv_check
CURLcode __fastcall Curl_resolv_check(connectdata *conn, Curl_dns_entry **dns)
{
  if ( (*((_BYTE *)&conn->data->set + 2239) & 1) != 0 )
    return Curl_doh_is_resolved(conn, dns);
  else
    return Curl_resolver_is_resolved(conn, dns);
}


// Address: 0x27242b0 | Name: Curl_resolv_timeout
int __fastcall Curl_resolv_timeout(
        connectdata *conn,
        const char *hostname,
        int port,
        Curl_dns_entry **entry,
        time_t timeoutms)
{
  *entry = 0;
  if ( timeoutms < 0 )
    return -2;
  else
    return Curl_resolv(conn, hostname, port, entry);
}


// Address: 0x27242d0 | Name: Curl_resolv_unlock
void __fastcall Curl_resolv_unlock(Curl_easy *data, Curl_dns_entry *dns)
{
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbx
  bool v4; // zf
  Curl_addrinfo *addr; // rbx
  Curl_addrinfo *ai_next; // r12
  Curl_share *v7; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  Curl_addrinfo *v9; // rbx
  Curl_addrinfo *v10; // r15

  if ( data )
  {
    share = data->share;
    if ( share )
    {
      if ( (share->specifier & 8) != 0 )
      {
        lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
        if ( lockfunc )
          lockfunc(data, 3, 2, share->clientdata);
      }
    }
    v4 = dns->inuse-- == 1;
    if ( v4 )
    {
      addr = dns->addr;
      if ( dns->addr )
      {
        do
        {
          Curl_cfree(addr->ai_addr);
          Curl_cfree(addr->ai_canonname);
          ai_next = addr->ai_next;
          Curl_cfree(addr);
          addr = ai_next;
        }
        while ( ai_next );
      }
      Curl_cfree(dns);
    }
    v7 = data->share;
    if ( v7 && (v7->specifier & 8) != 0 )
    {
      unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v7->unlockfunc;
      if ( unlockfunc )
        unlockfunc(data, 3, v7->clientdata);
    }
  }
  else
  {
    v4 = dns->inuse-- == 1;
    if ( v4 )
    {
      v9 = dns->addr;
      if ( dns->addr )
      {
        do
        {
          Curl_cfree(v9->ai_addr);
          Curl_cfree(v9->ai_canonname);
          v10 = v9->ai_next;
          Curl_cfree(v9);
          v9 = v10;
        }
        while ( v10 );
      }
      Curl_cfree(dns);
    }
  }
}


// Address: 0x27243f0 | Name: Curl_mk_dnscache
int __fastcall Curl_mk_dnscache(curl_hash *hash)
{
  curl_llist *v1; // rax
  curl_llist *table; // rax
  curl_llist *v3; // rax
  curl_llist *v4; // rax
  curl_llist *v5; // rax
  curl_llist *v6; // rax
  curl_llist *v7; // rax

  hash->hash_func = Curl_hash_str;
  hash->comp_func = Curl_str_key_compare;
  hash->dtor = freednsentry;
  hash->size = 0;
  hash->slots = 7;
  v1 = (curl_llist *)Curl_cmalloc(0xE0u);
  hash->table = v1;
  if ( v1 )
  {
    v1->size = 0;
    v1->dtor = hash_element_dtor;
    *(_OWORD *)&v1->head = 0;
    table = hash->table;
    table[1].size = 0;
    table[1].dtor = hash_element_dtor;
    *(_OWORD *)&table[1].head = 0;
    v3 = hash->table;
    v3[2].size = 0;
    v3[2].dtor = hash_element_dtor;
    *(_OWORD *)&v3[2].head = 0;
    v4 = hash->table;
    v4[3].size = 0;
    v4[3].dtor = hash_element_dtor;
    *(_OWORD *)&v4[3].head = 0;
    v5 = hash->table;
    v5[4].size = 0;
    v5[4].dtor = hash_element_dtor;
    *(_OWORD *)&v5[4].head = 0;
    v6 = hash->table;
    v6[5].size = 0;
    v6[5].dtor = hash_element_dtor;
    *(_OWORD *)&v6[5].head = 0;
    v7 = hash->table;
    v7[6].size = 0;
    v7[6].dtor = hash_element_dtor;
    *(_OWORD *)&v7[6].head = 0;
    return 0;
  }
  else
  {
    hash->slots = 0;
    return 1;
  }
}


// Address: 0x2724500 | Name: Curl_loadhostpairs
CURLcode __fastcall Curl_loadhostpairs(Curl_easy *data)
{
  Curl_easy *v1; // r12
  curl_slist *resolve; // r15
  void **v3; // rbp
  void **v4; // rbx
  Curl_easy *v5; // rbx
  void **v6; // rbx
  Curl_dns_entry *v7; // rax
  Curl_dns_entry *v8; // rbp
  Curl_share *v9; // rax
  void (__fastcall *v10)(Curl_easy *, __int64, void *); // rcx
  char *v11; // rbx
  Curl_easy *v12; // r13
  int v13; // r14d
  size_t v14; // r12
  char *v15; // rdi
  __int64 i; // rbp
  __int32_t v17; // ebx
  size_t v18; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_share *v21; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  char *v23; // rax
  char *v24; // rbp
  const char *v25; // rbp
  unsigned __int64 v26; // rax
  char *v27; // r12
  Curl_addrinfo *v28; // r13
  char *v29; // r14
  const char *v30; // rbp
  size_t v31; // rbx
  Curl_addrinfo *v32; // rax
  int v33; // r12d
  size_t v34; // r14
  char *v35; // rdi
  __int64 j; // rbx
  __int32_t v37; // ebp
  size_t v38; // r12
  Curl_share *v39; // rax
  void (__fastcall *v40)(Curl_easy *, __int64, __int64, void *); // rbp
  curl_hash *hostcache; // r14
  size_t v42; // r12
  curl_llist *table; // rbx
  curl_llist_element *head; // rbp
  _QWORD *v45; // rbx
  void **v47; // rbp
  int v48; // [rsp+Ch] [rbp-2ACh] BYREF
  Curl_easy *v49; // [rsp+10h] [rbp-2A8h]
  void *ptr; // [rsp+18h] [rbp-2A0h]
  char *endptr; // [rsp+20h] [rbp-298h] BYREF
  const char *v52; // [rsp+28h] [rbp-290h]
  char dest[64]; // [rsp+30h] [rbp-288h] BYREF
  char key[272]; // [rsp+70h] [rbp-248h] BYREF
  char s[256]; // [rsp+180h] [rbp-138h] BYREF
  unsigned __int64 v56; // [rsp+280h] [rbp-38h]

  v1 = data;
  v56 = __readfsqword(0x28u);
  v48 = 0;
  *((_BYTE *)&data->change + 32) &= ~4u;
  resolve = data->change.resolve;
  if ( !resolve )
    goto LABEL_80;
  v49 = data;
  do
  {
    v11 = resolve->data;
    if ( !resolve->data )
      goto LABEL_79;
    if ( *v11 == 45 )
    {
      if ( (unsigned int)__isoc99_sscanf(v11 + 1, "%255[^:]:%d", s, &v48) == 2 )
      {
        v12 = v1;
        v13 = v48;
        v14 = strlen(s);
        if ( v14 >= 0xFF )
          v14 = 255;
        v15 = key;
        if ( v14 )
        {
          for ( i = 0; i != v14; ++i )
          {
            v17 = (unsigned __int8)s[i];
            if ( (unsigned int)(v17 + 128) <= 0x17F )
              v17 = (*__ctype_tolower_loc())[v17];
            key[i] = v17;
          }
          v15 = &key[v14];
        }
        curl_msnprintf(v15, 7u, ":%u", v13);
        v18 = strlen(key);
        v1 = v12;
        share = v12->share;
        if ( share )
        {
          if ( (share->specifier & 8) != 0 )
          {
            lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
            if ( lockfunc )
              lockfunc(v12, 3, 2, share->clientdata);
          }
        }
        Curl_hash_delete(v12->dns.hostcache, key, v18 + 1);
        v21 = v12->share;
        if ( v21 && (v21->specifier & 8) != 0 )
        {
          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v21->unlockfunc;
          if ( unlockfunc )
            unlockfunc(v12, 3, v21->clientdata);
        }
      }
      else
      {
        Curl_infof(v1, "Couldn't parse CURLOPT_RESOLVE removal entry '%s'!\n", resolve->data);
      }
      goto LABEL_79;
    }
    v23 = strchr(resolve->data, 58);
    if ( !v23
      || (v24 = v23, v23 - v11 > 255)
      || (memcpy(s, v11, v23 - v11),
          s[v24 - resolve->data] = 0,
          v25 = v24 + 1,
          v26 = strtoul(v25, &endptr, 10),
          v26 > 0xFFFF)
      || (v27 = endptr, endptr == v25)
      || *endptr != 58
      || (v48 = v26, !*endptr) )
    {
LABEL_77:
      v1 = v49;
      Curl_infof(v49, "Couldn't parse CURLOPT_RESOLVE entry '%s'!\n", resolve->data);
      goto LABEL_79;
    }
    v52 = endptr + 1;
    ptr = 0;
    v28 = 0;
    do
    {
      v29 = v27;
      v30 = v27 + 1;
      v27 = strchr(v27 + 1, 44);
      if ( !v27 )
        v27 = (char *)&v30[strlen(v30)];
      endptr = v27;
      if ( *v30 == 91 )
      {
        if ( v27 == v30 || *(v27 - 1) != 93 )
          goto LABEL_4;
        v30 = v29 + 2;
        v31 = v27 - 1 - (v29 + 2);
        if ( v27 - 1 == v29 + 2 )
        {
LABEL_51:
          v32 = v28;
          goto LABEL_58;
        }
      }
      else
      {
        v31 = v27 - v30;
        if ( v27 == v30 )
          goto LABEL_51;
      }
      if ( v31 > 0x3F )
        goto LABEL_4;
      memcpy(dest, v30, v31);
      dest[v31] = 0;
      v32 = Curl_str2addr(dest, v48);
      if ( !v32 )
      {
        Curl_infof(v49, "Resolve address '%s' found illegal!\n", dest);
LABEL_4:
        v1 = v49;
        Curl_infof(v49, "Couldn't parse CURLOPT_RESOLVE entry '%s'!\n", resolve->data);
        v3 = (void **)ptr;
        if ( ptr )
        {
          do
          {
            Curl_cfree(v3[4]);
            Curl_cfree(v3[3]);
            v4 = (void **)v3[5];
            Curl_cfree(v3);
            v3 = v4;
          }
          while ( v4 );
        }
        goto LABEL_79;
      }
      if ( v28 )
        v28->ai_next = v32;
      else
        ptr = v32;
LABEL_58:
      v28 = v32;
    }
    while ( *v27 );
    if ( !ptr )
      goto LABEL_77;
    v33 = v48;
    v34 = strlen(s);
    if ( v34 >= 0xFF )
      v34 = 255;
    v35 = key;
    if ( v34 )
    {
      for ( j = 0; j != v34; ++j )
      {
        v37 = (unsigned __int8)s[j];
        if ( (unsigned int)(v37 + 128) <= 0x17F )
          v37 = (*__ctype_tolower_loc())[v37];
        key[j] = v37;
      }
      v35 = &key[v34];
    }
    curl_msnprintf(v35, 7u, ":%u", v33);
    v38 = strlen(key);
    v39 = v49->share;
    if ( v39 )
    {
      if ( (v39->specifier & 8) != 0 )
      {
        v40 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v39->lockfunc;
        if ( v40 )
          v40(v49, 3, 2, v39->clientdata);
      }
    }
    hostcache = v49->dns.hostcache;
    if ( hostcache )
    {
      v42 = v38 + 1;
      table = hostcache->table;
      head = table[(__int64)hostcache->hash_func(key, v42, hostcache->slots)].head;
      if ( head )
      {
        while ( 1 )
        {
          v45 = head->ptr;
          if ( (__int64)hostcache->comp_func((char *)head->ptr + 40, *((_QWORD *)head->ptr + 4), key, v42) )
            break;
          head = head->next;
          if ( !head )
            goto LABEL_9;
        }
        if ( v45[3] )
        {
          v5 = v49;
          Curl_infof(v49, "RESOLVE %s:%d is - old addresses discarded!\n", s, v48);
          Curl_hash_delete(v5->dns.hostcache, key, v42);
        }
      }
    }
LABEL_9:
    v1 = v49;
    v6 = (void **)ptr;
    v7 = Curl_cache_addr(v49, (Curl_addrinfo *)ptr, s, v48);
    v8 = v7;
    if ( v7 )
    {
      v7->timestamp = 0;
      --v7->inuse;
    }
    v9 = v1->share;
    if ( v9 )
    {
      if ( (v9->specifier & 8) != 0 )
      {
        v10 = (void (__fastcall *)(Curl_easy *, __int64, void *))v9->unlockfunc;
        if ( v10 )
          v10(v1, 3, v9->clientdata);
      }
    }
    if ( !v8 )
    {
      do
      {
        Curl_cfree(v6[4]);
        Curl_cfree(v6[3]);
        v47 = (void **)v6[5];
        Curl_cfree(v6);
        v6 = v47;
      }
      while ( v47 );
      return CURLE_OUT_OF_MEMORY;
    }
    Curl_infof(v1, "Added %s:%d:%s to DNS cache\n", s, v48, v52);
    if ( s[0] == 42 && !s[1] )
    {
      Curl_infof(v1, "RESOLVE %s:%d is wildcard, enabling wildcard checks\n", s, v48);
      *((_BYTE *)&v1->change + 32) |= 4u;
    }
LABEL_79:
    resolve = resolve->next;
  }
  while ( resolve );
LABEL_80:
  v1->change.resolve = 0;
  return CURLE_OK;
}


// Address: 0x2724bc0 | Name: Curl_resolv_getsock
int __fastcall Curl_resolv_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  if ( (*((_BYTE *)&conn->data->set + 2239) & 1) == 0 )
    Curl_resolver_getsock(conn, socks, numsocks);
  return 0;
}


// Address: 0x2724be0 | Name: Curl_once_resolved
CURLcode __fastcall Curl_once_resolved(connectdata *conn, bool *protocol_done)
{
  Curl_dns_entry *dns; // rax
  CURLcode v3; // ebp

  dns = conn->async.dns;
  if ( dns )
  {
    conn->dns_entry = dns;
    conn->async.dns = 0;
  }
  v3 = Curl_setup_conn(conn, protocol_done);
  if ( v3 )
    Curl_disconnect(conn->data, conn, 1);
  return v3;
}


