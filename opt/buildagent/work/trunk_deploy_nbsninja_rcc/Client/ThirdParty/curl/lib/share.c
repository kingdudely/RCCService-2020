// Address: 0x270f340 | Name: Curl_share_unlock
CURLSHcode __fastcall Curl_share_unlock(Curl_easy *data, curl_lock_data type)
{
  Curl_share *share; // rax
  unsigned int specifier; // ecx
  CURLSHcode v4; // ebx
  void (__fastcall *unlockfunc)(Curl_easy *, curl_lock_data, void *); // rcx

  share = data->share;
  if ( !share )
    return CURLSHE_INVALID;
  specifier = share->specifier;
  v4 = CURLSHE_OK;
  if ( _bittest((const int *)&specifier, type) )
  {
    unlockfunc = share->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, type, share->clientdata);
  }
  return v4;
}


// Address: 0x270f410 | Name: Curl_share_lock
CURLSHcode __fastcall Curl_share_lock(Curl_easy *data, curl_lock_data type, curl_lock_access accesstype)
{
  Curl_share *share; // rax
  unsigned int specifier; // ecx
  CURLSHcode v5; // ebx
  void (__fastcall *lockfunc)(Curl_easy *, curl_lock_data, curl_lock_access, void *); // r8

  share = data->share;
  if ( !share )
    return CURLSHE_INVALID;
  specifier = share->specifier;
  v5 = CURLSHE_OK;
  if ( _bittest((const int *)&specifier, type) )
  {
    lockfunc = share->lockfunc;
    if ( lockfunc )
      lockfunc(data, type, accesstype, share->clientdata);
  }
  return v5;
}


// Address: 0x2742330 | Name: curl_share_init
CURLSH *__cdecl curl_share_init()
{
  CURLSH *v0; // rax
  CURLSH *v1; // rbx
  curl_llist *v2; // rax
  curl_llist *table; // rax
  curl_llist *v4; // rax
  curl_llist *v5; // rax
  curl_llist *v6; // rax
  curl_llist *v7; // rax
  curl_llist *v8; // rax

  v0 = (CURLSH *)Curl_ccalloc(1u, 0xC8u);
  v1 = v0;
  if ( v0 )
  {
    LOBYTE(v0->specifier) |= 2u;
    v0->hostcache.hash_func = Curl_hash_str;
    v0->hostcache.comp_func = Curl_str_key_compare;
    v0->hostcache.dtor = freednsentry;
    v0->hostcache.size = 0;
    v0->hostcache.slots = 7;
    v2 = (curl_llist *)Curl_cmalloc(0xE0u);
    v1->hostcache.table = v2;
    if ( v2 )
    {
      v2->size = 0;
      v2->dtor = hash_element_dtor;
      *(_OWORD *)&v2->head = 0;
      table = v1->hostcache.table;
      table[1].size = 0;
      table[1].dtor = hash_element_dtor;
      *(_OWORD *)&table[1].head = 0;
      v4 = v1->hostcache.table;
      v4[2].size = 0;
      v4[2].dtor = hash_element_dtor;
      *(_OWORD *)&v4[2].head = 0;
      v5 = v1->hostcache.table;
      v5[3].size = 0;
      v5[3].dtor = hash_element_dtor;
      *(_OWORD *)&v5[3].head = 0;
      v6 = v1->hostcache.table;
      v6[4].size = 0;
      v6[4].dtor = hash_element_dtor;
      *(_OWORD *)&v6[4].head = 0;
      v7 = v1->hostcache.table;
      v7[5].size = 0;
      v7[5].dtor = hash_element_dtor;
      *(_OWORD *)&v7[5].head = 0;
      v8 = v1->hostcache.table;
      v8[6].size = 0;
      v8[6].dtor = hash_element_dtor;
      *(_OWORD *)&v8[6].head = 0;
    }
    else
    {
      v1->hostcache.slots = 0;
      Curl_cfree(v1);
      return 0;
    }
  }
  return v1;
}


// Address: 0x2742470 | Name: curl_share_setopt
CURLSHcode curl_share_setopt(Curl_share *share, CURLSHoption option, ...)
{
  va_list va; // kr20_24
  CURLSHcode v3; // ebp
  CookieInfo *v4; // rax
  CookieInfo *v5; // r14
  char *v6; // rax
  CookieInfo *cookies; // r14
  __int64 j; // r15
  Cookie *v9; // rbp
  Cookie *v10; // rbx
  curl_ssl_session *v12; // rax
  int v13; // ebp
  bool v14; // zf
  CURL *v15; // rax
  curl_llist *v16; // rax
  conncache *p_conn_cache; // rcx
  __int64 i; // rax
  curl_llist *table; // rsi
  curl_llist *v20; // rsi
  __int64 v21; // r15
  Cookie *v22; // rbp
  Cookie *next; // rbx
  void (*v24)(CURL *, curl_lock_data, curl_lock_access, void *); // [rsp+30h] [rbp-C8h]

  va_start(va, option);
  v24 = va_arg(va, void (*)(CURL *, curl_lock_data, curl_lock_access, void *));
  va_end(va);
  v3 = CURLSHE_IN_USE;
  if ( !share->dirty )
  {
    v3 = CURLSHE_BAD_OPTION;
    switch ( option )
    {
      case CURLSHOPT_SHARE:
        share->specifier |= 1 << (char)v24;
        v3 = CURLSHE_OK;
        switch ( (int)v24 )
        {
          case 2:
            if ( share->cookies )
              return v3;
            v4 = (CookieInfo *)Curl_ccalloc(1u, 0x820u);
            if ( !v4 )
              goto LABEL_35;
            v5 = v4;
            v6 = Curl_cstrdup("none");
            v5->filename = v6;
            if ( v6 )
            {
              v5->newsession = 1;
              v5->running = 1;
            }
            else
            {
              v21 = 0;
              Curl_cfree(0);
              Curl_cfree(v5->filename);
              do
              {
                v22 = v5->cookies[v21];
                if ( v22 )
                {
                  do
                  {
                    next = v22->next;
                    Curl_cfree(v22->expirestr);
                    Curl_cfree(v22->domain);
                    Curl_cfree(v22->path);
                    Curl_cfree(v22->spath);
                    Curl_cfree(v22->name);
                    Curl_cfree(v22->value);
                    Curl_cfree(v22->maxage);
                    Curl_cfree(v22->version);
                    Curl_cfree(v22);
                    v22 = next;
                  }
                  while ( next );
                }
                ++v21;
              }
              while ( v21 != 256 );
              Curl_cfree(v5);
LABEL_35:
              v5 = 0;
            }
            share->cookies = v5;
            v13 = 0;
            v14 = v5 == 0;
            goto LABEL_37;
          case 4:
            if ( !share->sslsession )
            {
              share->max_ssl_sessions = 8;
              v12 = (curl_ssl_session *)Curl_ccalloc(8u, 0x88u);
              share->sslsession = v12;
              share->sessionage = 0;
              v13 = 0;
              v14 = v12 == 0;
LABEL_37:
              LOBYTE(v13) = v14;
              return 4 * v13;
            }
            return v3;
          case 5:
            v15 = curl_easy_init();
            share->conn_cache.closure_handle = v15;
            v3 = CURLSHE_NOMEM;
            if ( !v15 )
              return v3;
            share->conn_cache.hash.hash_func = Curl_hash_str;
            share->conn_cache.hash.comp_func = Curl_str_key_compare;
            share->conn_cache.hash.dtor = free_bundle_hash_entry;
            share->conn_cache.hash.size = 0;
            share->conn_cache.hash.slots = 103;
            v16 = (curl_llist *)Curl_cmalloc(0xCE0u);
            share->conn_cache.hash.table = v16;
            if ( !v16 )
            {
              share->conn_cache.hash.slots = 0;
              Curl_close(share->conn_cache.closure_handle);
              share->conn_cache.closure_handle = 0;
              return v3;
            }
            p_conn_cache = &share->conn_cache;
            v16->size = 0;
            v16->dtor = hash_element_dtor;
            *(_OWORD *)&v16->head = 0;
            for ( i = 0; i != 102; i += 2 )
            {
              table = p_conn_cache->hash.table;
              table[i + 1].size = 0;
              table[i + 1].dtor = hash_element_dtor;
              *(_OWORD *)&table[i + 1].head = 0;
              v20 = p_conn_cache->hash.table;
              v20[i + 2].size = 0;
              v20[i + 2].dtor = hash_element_dtor;
              *(_OWORD *)&v20[i + 2].head = 0;
            }
            share->conn_cache.closure_handle->state.conn_cache = p_conn_cache;
            break;
          case 6:
            return CURLSHE_NOT_BUILT_IN;
          default:
            return CURLSHE_BAD_OPTION;
        }
        goto LABEL_18;
      case CURLSHOPT_UNSHARE:
        share->specifier &= __ROL4__(-2, (char)v24);
        v3 = CURLSHE_OK;
        switch ( (int)v24 )
        {
          case 2:
            cookies = share->cookies;
            if ( cookies )
            {
              Curl_cfree(cookies->filename);
              for ( j = 0; j != 256; ++j )
              {
                v9 = cookies->cookies[j];
                if ( v9 )
                {
                  do
                  {
                    v10 = v9->next;
                    Curl_cfree(v9->expirestr);
                    Curl_cfree(v9->domain);
                    Curl_cfree(v9->path);
                    Curl_cfree(v9->spath);
                    Curl_cfree(v9->name);
                    Curl_cfree(v9->value);
                    Curl_cfree(v9->maxage);
                    Curl_cfree(v9->version);
                    Curl_cfree(v9);
                    v9 = v10;
                  }
                  while ( v10 );
                }
              }
              Curl_cfree(cookies);
              share->cookies = 0;
              goto LABEL_18;
            }
            break;
          case 4:
            Curl_cfree(share->sslsession);
            share->sslsession = 0;
            break;
          default:
            v3 = CURLSHE_BAD_OPTION;
            break;
        }
        return v3;
      case CURLSHOPT_LOCKFUNC:
        share->lockfunc = v24;
        goto LABEL_18;
      case CURLSHOPT_UNLOCKFUNC:
        share->unlockfunc = (curl_unlock_function)v24;
        goto LABEL_18;
      case CURLSHOPT_USERDATA:
        share->clientdata = v24;
LABEL_18:
        v3 = CURLSHE_OK;
        break;
      default:
        return v3;
    }
  }
  return v3;
}


// Address: 0x27429e0 | Name: curl_share_cleanup
CURLSHcode __fastcall curl_share_cleanup(Curl_share *share)
{
  curl_lock_function lockfunc; // rax
  curl_unlock_function unlockfunc; // rax
  CURLSHcode v4; // ebp
  curl_ssl_session *sslsession; // rdi
  size_t v6; // rbp
  __int64 v7; // rbx
  curl_unlock_function v8; // rax

  if ( !share )
    return CURLSHE_INVALID;
  lockfunc = share->lockfunc;
  if ( lockfunc )
    lockfunc(0, CURL_LOCK_DATA_SHARE, CURL_LOCK_ACCESS_SINGLE, share->clientdata);
  if ( share->dirty )
  {
    unlockfunc = share->unlockfunc;
    v4 = CURLSHE_IN_USE;
    if ( unlockfunc )
      unlockfunc(0, CURL_LOCK_DATA_SHARE, share->clientdata);
  }
  else
  {
    Curl_conncache_close_all_connections(&share->conn_cache);
    Curl_hash_destroy(&share->conn_cache.hash);
    Curl_hash_destroy(&share->hostcache);
    Curl_cookie_cleanup(share->cookies);
    sslsession = share->sslsession;
    if ( sslsession )
    {
      if ( share->max_ssl_sessions )
      {
        Curl_ssl_kill_session(sslsession);
        if ( share->max_ssl_sessions >= 2 )
        {
          v6 = 1;
          v7 = 1;
          do
          {
            Curl_ssl_kill_session(&share->sslsession[v7]);
            ++v6;
            ++v7;
          }
          while ( v6 < share->max_ssl_sessions );
        }
        sslsession = share->sslsession;
      }
      Curl_cfree(sslsession);
    }
    v8 = share->unlockfunc;
    if ( v8 )
      v8(0, CURL_LOCK_DATA_SHARE, share->clientdata);
    Curl_cfree(share);
    return CURLSHE_OK;
  }
  return v4;
}


