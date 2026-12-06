// Address: 0x270e990 | Name: curl_easy_init
CURL *__cdecl curl_easy_init()
{
  Curl_easy *v0; // rax
  int v1; // eax
  Curl_easy *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v0;
  if ( !initialized )
  {
    initialized = 1;
    Curl_cmalloc = (curl_malloc_callback)&malloc;
    Curl_cfree = (curl_free_callback)&free;
    Curl_crealloc = (curl_realloc_callback)&realloc;
    Curl_cstrdup = (curl_strdup_callback)&strdup;
    Curl_ccalloc = (curl_calloc_callback)&calloc;
    if ( !byte_2B131A0 )
    {
      byte_2B131A0 = 1;
      if ( !Curl_ssl->init() )
        return 0;
    }
    if ( dword_2870B38 == -1 )
    {
      v1 = socket(10, 2, 0);
      if ( v1 == -1 )
      {
        dword_2870B38 = 0;
      }
      else
      {
        dword_2870B38 = 1;
        close(v1);
      }
    }
    Curl_version_init();
  }
  if ( Curl_open(&v3) )
    return 0;
  else
    return v3;
}


// Address: 0x271b270 | Name: curl_easy_cleanup
void __fastcall curl_easy_cleanup(Curl_easy *data)
{
  __int64 v1; // rax
  struct sigaction v2; // [rsp+0h] [rbp-158h] BYREF
  bool v3; // [rsp+98h] [rbp-C0h]
  struct sigaction dest; // [rsp+A8h] [rbp-B0h] BYREF

  if ( data )
  {
    v1 = *((_QWORD *)&data->set + 279);
    v3 = (v1 & 0x200000000LL) != 0;
    if ( (v1 & 0x200000000LL) == 0 )
    {
      memset(&v2, 0, sizeof(v2));
      sigaction(13, 0, &v2);
      memcpy(&dest, &v2, sizeof(dest));
      dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &dest, 0);
    }
    Curl_close(data);
    if ( !v3 )
      sigaction(13, &v2, 0);
  }
}


// Address: 0x271cc70 | Name: curl_global_init
CURLcode __fastcall curl_global_init(__int64 flags)
{
  unsigned int v1; // eax
  CURLcode v2; // ebx
  int v4; // eax

  v1 = initialized++;
  v2 = CURLE_OK;
  if ( !v1 )
  {
    Curl_cmalloc = (curl_malloc_callback)&malloc;
    Curl_cfree = (curl_free_callback)&free;
    Curl_crealloc = (curl_realloc_callback)&realloc;
    Curl_cstrdup = (curl_strdup_callback)&strdup;
    Curl_ccalloc = (curl_calloc_callback)&calloc;
    if ( !byte_2B131A0 )
    {
      byte_2B131A0 = 1;
      if ( !((unsigned int (__fastcall *)(__int64))Curl_ssl->init)(flags) )
        return CURLE_FAILED_INIT;
    }
    if ( dword_2870B38 == -1 )
    {
      v4 = socket(10, 2, 0);
      if ( v4 == -1 )
      {
        dword_2870B38 = 0;
        if ( (flags & 4) == 0 )
          goto LABEL_7;
      }
      else
      {
        dword_2870B38 = 1;
        close(v4);
        if ( (flags & 4) == 0 )
          goto LABEL_7;
      }
    }
    else if ( (flags & 4) == 0 )
    {
LABEL_7:
      Curl_version_init();
      return v2;
    }
    Curl_ack_eintr = 1;
    goto LABEL_7;
  }
  return v2;
}


// Address: 0x271cd70 | Name: curl_global_init_mem
CURLcode __fastcall curl_global_init_mem(
        __int64 flags,
        curl_malloc_callback m,
        curl_free_callback f,
        curl_realloc_callback r,
        curl_strdup_callback s,
        curl_calloc_callback c)
{
  CURLcode v6; // ebp
  int v8; // eax

  v6 = CURLE_FAILED_INIT;
  if ( m && f && r && s && c )
  {
    if ( initialized )
    {
      ++initialized;
      return CURLE_OK;
    }
    Curl_cmalloc = m;
    Curl_cfree = f;
    Curl_cstrdup = s;
    Curl_crealloc = r;
    Curl_ccalloc = c;
    initialized = 1;
    if ( byte_2B131A0 || (byte_2B131A0 = 1, ((unsigned int (__fastcall *)(__int64))Curl_ssl->init)(flags)) )
    {
      if ( dword_2870B38 == -1 )
      {
        v8 = socket(10, 2, 0);
        if ( v8 == -1 )
        {
          dword_2870B38 = 0;
          if ( (flags & 4) == 0 )
            goto LABEL_13;
        }
        else
        {
          dword_2870B38 = 1;
          close(v8);
          if ( (flags & 4) == 0 )
            goto LABEL_13;
        }
      }
      else if ( (flags & 4) == 0 )
      {
LABEL_13:
        Curl_version_init();
        return CURLE_OK;
      }
      Curl_ack_eintr = 1;
      goto LABEL_13;
    }
  }
  return v6;
}


// Address: 0x271ce70 | Name: curl_global_cleanup
void __cdecl curl_global_cleanup()
{
  unsigned int v0; // eax

  v0 = initialized;
  if ( initialized )
  {
    --initialized;
    if ( v0 == 1 )
    {
      if ( byte_2B13044 == 1 )
      {
        Curl_hash_destroy(&hostname_cache);
        byte_2B13044 = 0;
      }
      if ( byte_2B131A0 == 1 )
      {
        Curl_ssl->cleanup();
        byte_2B131A0 = 0;
      }
    }
  }
}


// Address: 0x271d330 | Name: curl_easy_perform
CURLcode __fastcall curl_easy_perform(Curl_easy *data)
{
  char *errorbuffer; // rax
  CURLcode v3; // ebx
  Curl_multi *multi_easy; // r14
  Curl_multi *v5; // rax
  CURLMcode v6; // eax
  CURLMcode v7; // ebx
  bool v8; // zf
  __int64 v9; // rax
  char v10; // bl
  CURLMcode v11; // ebp
  size_t size; // rax
  curl_llist_element *head; // rcx
  CURLcode *ptr; // rbx
  curl_llist_element *next; // rdx
  curl_llist_element **p_prev; // rsi
  void (__fastcall *dtor)(_QWORD, _QWORD); // rax
  int sa_handler; // edi
  bool gotsocket; // [rsp+Fh] [rbp-179h] BYREF
  CURLcode v21; // [rsp+10h] [rbp-178h]
  int running_handles; // [rsp+14h] [rbp-174h] BYREF
  curl_llist_element **p_tail; // [rsp+18h] [rbp-170h]
  struct sigaction oact; // [rsp+20h] [rbp-168h] BYREF
  bool v25; // [rsp+B8h] [rbp-D0h]
  struct sigaction dest; // [rsp+C0h] [rbp-C8h] BYREF

  if ( !data )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  errorbuffer = data->set.errorbuffer;
  if ( errorbuffer )
    *errorbuffer = 0;
  if ( data->multi )
  {
    Curl_failf(data, "easy handle already used in multi handle");
    return CURLE_FAILED_INIT;
  }
  multi_easy = data->multi_easy;
  if ( !multi_easy )
  {
    v5 = Curl_multi_handle(1, 3);
    if ( !v5 )
      return CURLE_OUT_OF_MEMORY;
    multi_easy = v5;
    data->multi_easy = v5;
  }
  v3 = CURLE_RECURSIVE_API_CALL;
  if ( !multi_easy->in_callback )
  {
    curl_multi_setopt(multi_easy, CURLMOPT_MAXCONNECTS, data->set.maxconnects);
    v6 = curl_multi_add_handle(multi_easy, data);
    if ( v6 )
    {
      v7 = v6;
      curl_multi_cleanup(multi_easy);
      v8 = v7 == CURLM_OUT_OF_MEMORY;
      v3 = CURLE_FAILED_INIT;
      if ( v8 )
        return CURLE_OUT_OF_MEMORY;
      return v3;
    }
    v9 = *((_QWORD *)&data->set + 279);
    v25 = (v9 & 0x200000000LL) != 0;
    if ( (v9 & 0x200000000LL) == 0 )
    {
      memset(&oact, 0, sizeof(oact));
      sigaction(13, 0, &oact);
      memcpy(&dest, &oact, sizeof(dest));
      dest.sa_handler = (__sighandler_t)(&dword_0 + 1);
      sigaction(13, &dest, 0);
    }
    data->multi = multi_easy;
    p_tail = &multi_easy->msglist.tail;
    v10 = 0;
    v21 = CURLE_OK;
    while ( 1 )
    {
      running_handles = 0;
      gotsocket = 0;
      v11 = Curl_multi_wait(multi_easy, 0, 0, 1000, 0, &gotsocket);
      if ( v11 )
        goto LABEL_37;
      if ( !gotsocket )
      {
        curl_multi_timeout(multi_easy, (__int64 *)&dest);
        sa_handler = (int)dest.sa_handler;
        if ( dest.sa_handler )
        {
          if ( (__int64)dest.sa_handler >= 1001 )
          {
            dest.sa_handler = (__sighandler_t)(&inputbuff + 968);
            sa_handler = 1000;
          }
          Curl_wait_ms(sa_handler);
        }
      }
      v11 = curl_multi_perform(multi_easy, &running_handles);
      if ( v11 | running_handles
        || multi_easy->type != 764702
        || multi_easy->in_callback
        || (size = multi_easy->msglist.size) == 0 )
      {
LABEL_37:
        if ( v11 )
          goto LABEL_39;
      }
      else
      {
        head = multi_easy->msglist.head;
        ptr = (CURLcode *)head->ptr;
        if ( head )
        {
          next = head->next;
          p_prev = &next->prev;
          if ( !next )
            p_prev = p_tail;
          multi_easy->msglist.head = next;
          *p_prev = 0;
          *(_OWORD *)&head->ptr = 0;
          head->next = 0;
          multi_easy->msglist.size = size - 1;
          dtor = (void (__fastcall *)(_QWORD, _QWORD))multi_easy->msglist.dtor;
          if ( dtor )
            dtor(0, ptr);
        }
        v21 = *((_DWORD *)ptr + 10);
        v10 = 1;
        if ( v11 )
        {
LABEL_39:
          v3 = 16 * (v11 != CURLM_OUT_OF_MEMORY) + 27;
          if ( v11 == CURLM_OK )
            v3 = v21;
          curl_multi_remove_handle(multi_easy, data);
          if ( !v25 )
            sigaction(13, &oact, 0);
          return v3;
        }
      }
      if ( (v10 & 1) != 0 )
        goto LABEL_39;
    }
  }
  return v3;
}


// Address: 0x271d670 | Name: curl_easy_getinfo
CURLcode curl_easy_getinfo(Curl_easy *data, CURLINFO info, ...)
{
  return Curl_getinfo(data, info);
}


// Address: 0x271e020 | Name: curl_easy_duphandle
CURL *__fastcall curl_easy_duphandle(Curl_easy *data)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r13
  __int64 buffer_size; // rdi
  void *v5; // rax
  void *v6; // rax
  unsigned __int64 v7; // rbp
  const char *v8; // rbx
  char *v9; // rax
  curl_off_t postfieldsize; // r12
  char *v11; // rbx
  void *v12; // rax
  void *v13; // rbp
  CURLcode v14; // eax
  CookieInfo *cookies; // rax
  CookieInfo *v16; // rax
  curl_slist *cookielist; // rbx
  char **v18; // r15
  char *v19; // rax
  char *v20; // r12
  char **v21; // rax
  char **v22; // rdx
  char **v23; // rcx
  char *url; // rdi
  char *v25; // rax
  char *referer; // rdi
  char *v27; // rax
  void *v28; // rax
  char **v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbp
  __int64 i; // rbx
  char v33; // al

  v2 = Curl_ccalloc(1u, 0x16E0u);
  if ( !v2 )
    return 0;
  v3 = v2;
  buffer_size = data->set.buffer_size;
  v2[377] = buffer_size;
  v5 = Curl_cmalloc(buffer_size + 1);
  v3[546] = v5;
  if ( !v5 )
    goto LABEL_43;
  v6 = Curl_cmalloc(0x100u);
  v3[544] = v6;
  if ( !v6 )
    goto LABEL_43;
  v3[545] = 256;
  memcpy(v3 + 205, &data->set, 0x8C0u);
  v7 = 0;
  memset(v3 + 260, 0, 0x1B8u);
  v3[259] = v3;
  *((_DWORD *)v3 + 552) = 0;
  *(_OWORD *)(v3 + 277) = 0;
  memset(v3 + 391, 0, 0x218u);
  do
  {
    v8 = data->set.str[v7];
    Curl_cfree((void *)v3[v7 + 391]);
    v3[v7 + 391] = 0;
    if ( v8 )
    {
      v9 = Curl_cstrdup(v8);
      if ( !v9 )
        goto LABEL_43;
      v3[v7 + 391] = v9;
    }
    ++v7;
  }
  while ( v7 < 0x41 );
  postfieldsize = data->set.postfieldsize;
  if ( postfieldsize )
  {
    v11 = data->set.str[66];
    if ( v11 )
    {
      v12 = Curl_cmalloc(data->set.postfieldsize);
      if ( !v12 )
      {
        v3[457] = 0;
        goto LABEL_43;
      }
      v13 = v12;
      memcpy(v12, v11, postfieldsize);
      v3[457] = v13;
      v3[220] = v13;
    }
  }
  v14 = Curl_mime_duppart((curl_mimepart *)(v3 + 259), &data->set.mimepost);
  if ( data->set.resolve )
    v3[488] = v3[322];
  if ( v14 )
    goto LABEL_43;
  v3[540] = 0;
  v3[543] = 0;
  *((_DWORD *)v3 + 995) = data->progress.flags;
  *((_BYTE *)v3 + 4316) = *((_BYTE *)&data->progress + 388) & 1 | *((_BYTE *)v3 + 4316) & 0xFE;
  cookies = data->cookies;
  if ( cookies )
  {
    v16 = Curl_cookie_init(
            data,
            cookies->filename,
            (CookieInfo *)v3[490],
            (*((_QWORD *)&data->set + 279) & 0x20uLL) >> 5);
    v3[490] = v16;
    if ( !v16 )
      goto LABEL_43;
  }
  cookielist = data->change.cookielist;
  if ( cookielist )
  {
    v18 = 0;
    while ( 1 )
    {
      v19 = Curl_cstrdup(cookielist->data);
      if ( !v19 )
        break;
      v20 = v19;
      v21 = (char **)Curl_cmalloc(0x10u);
      if ( !v21 )
      {
        Curl_cfree(v20);
        break;
      }
      v21[1] = 0;
      *v21 = v20;
      if ( v18 )
      {
        v22 = v18;
        do
        {
          v23 = v22;
          v22 = (char **)v22[1];
        }
        while ( v22 );
        v23[1] = (char *)v21;
        v21 = v18;
      }
      cookielist = cookielist->next;
      v18 = v21;
      if ( !cookielist )
      {
        v3[487] = v21;
        goto LABEL_28;
      }
    }
    if ( v18 )
    {
      do
      {
        v29 = (char **)v18[1];
        Curl_cfree(*v18);
        *v18 = 0;
        Curl_cfree(v18);
        v18 = v29;
      }
      while ( v29 );
    }
    v3[487] = 0;
    goto LABEL_43;
  }
LABEL_28:
  url = data->change.url;
  if ( url )
  {
    v25 = Curl_cstrdup(url);
    v3[485] = v25;
    if ( !v25 )
      goto LABEL_43;
    *((_BYTE *)v3 + 3912) |= 1u;
  }
  referer = data->change.referer;
  if ( !referer )
    goto LABEL_34;
  v27 = Curl_cstrdup(referer);
  v3[486] = v27;
  if ( !v27 )
  {
LABEL_43:
    v30 = v3[487];
    if ( v30 )
    {
      do
      {
        v31 = *(_QWORD *)(v30 + 8);
        Curl_cfree(*(void **)v30);
        *(_QWORD *)v30 = 0;
        Curl_cfree((void *)v30);
        v30 = v31;
      }
      while ( v31 );
    }
    v3[487] = 0;
    Curl_cfree((void *)v3[546]);
    v3[546] = 0;
    Curl_cfree((void *)v3[544]);
    v3[544] = 0;
    Curl_cfree((void *)v3[485]);
    v3[485] = 0;
    Curl_cfree((void *)v3[486]);
    v3[486] = 0;
    for ( i = 391; i != 458; ++i )
    {
      Curl_cfree((void *)v3[i]);
      v3[i] = 0;
    }
    v33 = *((_BYTE *)v3 + 3912);
    if ( (v33 & 2) != 0 )
    {
      Curl_cfree((void *)v3[486]);
      v3[486] = 0;
      v33 = v3[489] & 0xFD;
      *((_BYTE *)v3 + 3912) = v33;
    }
    v3[486] = 0;
    if ( (v33 & 1) != 0 )
    {
      Curl_cfree((void *)v3[485]);
      v3[485] = 0;
      *((_BYTE *)v3 + 3912) &= ~1u;
    }
    v3[485] = 0;
    Curl_mime_cleanpart((curl_mimepart *)(v3 + 259));
    Curl_cfree(v3);
    return 0;
  }
  *((_BYTE *)v3 + 3912) |= 2u;
LABEL_34:
  if ( v3[434] && ((unsigned int (__fastcall *)(_QWORD *))Curl_ssl->set_engine)(v3) )
    goto LABEL_43;
  v28 = Curl_ccalloc(1u, 0x10u);
  v3[589] = v28;
  if ( !v28 )
    goto LABEL_43;
  Curl_initinfo((Curl_easy *)v3);
  *((_DWORD *)v3 + 1462) = -1059136595;
  return (CURL *)v3;
}


// Address: 0x271e870 | Name: curl_easy_reset
void __fastcall curl_easy_reset(Curl_easy *data)
{
  __int64 i; // rbx
  char v2; // al
  unsigned __int64 v3; // rax

  Curl_cfree(data->req.protop);
  data->req.protop = 0;
  Curl_cfree(data->req.newurl);
  data->req.newurl = 0;
  for ( i = 391; i != 458; ++i )
  {
    Curl_cfree(*((void **)&data->next + i));
    *((_QWORD *)&data->next + i) = 0;
  }
  v2 = *((_BYTE *)&data->change + 32);
  if ( (v2 & 2) != 0 )
  {
    Curl_cfree(data->change.referer);
    data->change.referer = 0;
    v2 = *((_BYTE *)&data->change + 32) & 0xFD;
    *((_BYTE *)&data->change + 32) = v2;
  }
  data->change.referer = 0;
  if ( (v2 & 1) != 0 )
  {
    Curl_cfree(data->change.url);
    data->change.url = 0;
    *((_BYTE *)&data->change + 32) &= ~1u;
  }
  data->change.url = 0;
  Curl_mime_cleanpart(&data->set.mimepost);
  memset(&data->set.debugdata, 0, 0x8B0u);
  data->set.out = stdout;
  data->set.in_set = stdin;
  data->set.err = stderr;
  data->set.fwrite_func = (curl_write_callback)&fwrite;
  data->set.fread_func_set = (curl_read_callback)&fread;
  data->set.seek_func = 0;
  *(_OWORD *)&data->set.convtonetwork = 0;
  *(_OWORD *)&data->set.seek_client = 0;
  data->set.filesize = -1;
  data->set.postfieldsize = -1;
  data->set.maxredirs = -1;
  data->set.httpreq = HTTPREQ_GET;
  data->set.rtspreq = RTSPREQ_OPTIONS;
  data->set.ftp_filemethod = FTPFILE_MULTICWD;
  data->set.dns_cache_timeout = 60;
  data->set.general_ssl.max_ssl_sessions = 5;
  data->set.proxyport = 0;
  data->set.proxytype = CURLPROXY_HTTP;
  *(_OWORD *)&data->set.httpauth = xmmword_3E95F0;
  data->set.socks5auth = 5;
  *((_QWORD *)&data->set + 279) = 3221258240LL;
  memset(&data->set.mimepost.parent, 0, 0x1B8u);
  data->set.mimepost.easy = data;
  data->set.mimepost.state.state = mimestate::MIMESTATE_BEGIN;
  *(_OWORD *)&data->set.mimepost.state.ptr = 0;
  data->set.ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_NONE;
  data->set.ssh_auth_types = -1;
  *((_BYTE *)&data->set.ssl.primary + 72) = 11;
  memcpy(&data->set.proxy_ssl, &data->set.ssl, sizeof(data->set.proxy_ssl));
  *(_OWORD *)&data->set.new_file_perms = xmmword_3EADC0;
  *(_OWORD *)&data->set.allowed_protocols = xmmword_3E9930;
  multissl_init(0);
  *(_OWORD *)&data->set.chunk_bgn = 0;
  *(_OWORD *)&data->set.tcp_keepidle = xmmword_3EB4B0;
  v3 = *((_QWORD *)&data->set + 279) & 0xFBFF07F7FFFFFFEFLL;
  data->set.expect_100_timeout = 1000;
  *(_OWORD *)&data->set.buffer_size = xmmword_3E9250;
  data->set.happy_eyeballs_timeout = 200;
  data->set.fnmatch = 0;
  data->set.upkeep_interval_ms = 60000;
  data->set.maxconnects = 5;
  *((_QWORD *)&data->set + 279) = v3 | 0x400C00800000010LL;
  data->set.httpversion = 2;
  memset(&data->progress, 0, sizeof(data->progress));
  Curl_initinfo(data);
  LOBYTE(data->progress.flags) |= 0x10u;
  data->state.current_speed = -1;
  *(_OWORD *)&data->state.authproxy.avail = 0;
  *(_OWORD *)&data->state.authproxy.want = 0;
  *(_OWORD *)&data->state.authhost.avail = 0;
  *(_OWORD *)&data->state.authhost.want = 0;
}


// Address: 0x271ee50 | Name: curl_easy_pause
CURLcode __fastcall curl_easy_pause(Curl_easy *data, int action)
{
  int v3; // edx
  __int64 tempcount; // rbp
  connectdata *conn; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  tempbuf *tempwrite; // rdx
  unsigned __int64 v9; // rdi
  tempbuf *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  CURLcode v13; // r12d
  _OWORD *v14; // r13
  char *v15; // rbx
  Curl_easy *v17; // [rsp+8h] [rbp-80h]
  _OWORD v18[7]; // [rsp+10h] [rbp-78h] BYREF

  v3 = 16 * (action & 1) + 8 * (action & 4);
  data->req.keepon = v3 | data->req.keepon & 0xFFFFFFCF;
  if ( (action & 1) != 0 || (tempcount = data->state.tempcount) == 0 )
  {
LABEL_21:
    if ( v3 != 48 )
      Curl_expire(data, 0, EXPIRE_RUN_NOW);
    singlesocket(data->multi, data);
    return CURLE_OK;
  }
  conn = data->conn;
  v6 = tempcount & 3;
  if ( (unsigned __int64)(tempcount - 1) < 3 )
  {
    v7 = 0;
    if ( (tempcount & 3) == 0 )
      goto LABEL_11;
    goto LABEL_9;
  }
  tempwrite = data->state.tempwrite;
  v9 = 0;
  v7 = 0;
  do
  {
    *(_QWORD *)&v18[v9 / 0x10 + 1] = *(_QWORD *)&tempwrite[v9 / 0x18].type;
    v18[v9 / 0x10] = *(_OWORD *)&tempwrite[v9 / 0x18].buf;
    tempwrite[v9 / 0x18].buf = 0;
    *((_QWORD *)&v18[v9 / 0x10 + 2] + 1) = *(_QWORD *)&tempwrite[v9 / 0x18 + 1].type;
    *(_OWORD *)((char *)&v18[v9 / 0x10 + 1] + 8) = *(_OWORD *)&tempwrite[v9 / 0x18 + 1].buf;
    tempwrite[v9 / 0x18 + 1].buf = 0;
    *(_QWORD *)&v18[v9 / 0x10 + 4] = *(_QWORD *)&tempwrite[v9 / 0x18 + 2].type;
    v18[v9 / 0x10 + 3] = *(_OWORD *)&tempwrite[v9 / 0x18 + 2].buf;
    tempwrite[v9 / 0x18 + 2].buf = 0;
    *((_QWORD *)&v18[v9 / 0x10 + 5] + 1) = *(_QWORD *)&tempwrite[v9 / 0x18 + 3].type;
    *(_OWORD *)((char *)&v18[v9 / 0x10 + 4] + 8) = *(_OWORD *)&tempwrite[v9 / 0x18 + 3].buf;
    tempwrite[v9 / 0x18 + 3].buf = 0;
    v7 += 4;
    v9 += 96LL;
  }
  while ( tempcount - v6 != v7 );
  if ( (tempcount & 3) != 0 )
  {
LABEL_9:
    v10 = data->state.tempwrite;
    v11 = v7;
    v12 = -v6;
    do
    {
      *(_QWORD *)((char *)&v18[1] + v11 * 24) = *(_QWORD *)&v10[v11].type;
      *(_OWORD *)((char *)v18 + v11 * 24) = *(_OWORD *)&v10[v11].buf;
      v10[v11++].buf = 0;
      ++v12;
    }
    while ( v12 );
  }
LABEL_11:
  data->state.tempcount = 0;
  v13 = CURLE_OK;
  if ( conn->data == data )
  {
    v17 = 0;
  }
  else
  {
    v17 = conn->data;
    conn->data = data;
  }
  v14 = v18;
  do
  {
    v15 = *(char **)v14;
    if ( v13 == CURLE_OK )
      v13 = Curl_client_write(conn, *((_DWORD *)v14 + 4), *(char **)v14, *((_QWORD *)v14 + 1));
    Curl_cfree(v15);
    v14 = (_OWORD *)((char *)v14 + 24);
    --tempcount;
  }
  while ( tempcount );
  if ( v17 )
    conn->data = v17;
  v3 = 16 * (action & 1) + 8 * (action & 4);
  if ( v13 == CURLE_OK )
    goto LABEL_21;
  return v13;
}


// Address: 0x271f630 | Name: curl_easy_recv
CURLcode __fastcall curl_easy_recv(Curl_easy *data, void *buffer, size_t buflen, size_t *n)
{
  Curl_multi *multi; // rcx
  CURLcode result; // eax
  Curl_multi *multi_easy; // rsi
  connectdata *lastconnect; // r13
  curl_socket_t v11; // esi
  connectdata *v12; // [rsp+0h] [rbp-38h] BYREF
  char v13; // [rsp+8h] [rbp-30h]

  multi = data->multi;
  if ( !multi || (result = CURLE_RECURSIVE_API_CALL, !multi->in_callback) )
  {
    multi_easy = data->multi_easy;
    if ( !multi_easy || (result = CURLE_RECURSIVE_API_CALL, !multi_easy->in_callback) )
    {
      if ( (*((_BYTE *)&data->set + 2236) & 0x40) == 0 )
      {
        Curl_failf(data, "CONNECT_ONLY is required!");
        return CURLE_UNSUPPORTED_PROTOCOL;
      }
      lastconnect = data->state.lastconnect;
      if ( lastconnect )
      {
        if ( !multi_easy )
        {
          if ( !multi )
            goto LABEL_16;
          multi_easy = data->multi;
        }
        v12 = data->state.lastconnect;
        v13 = 0;
        Curl_conncache_foreach(data, &multi_easy->conn_cache, &v12, conn_is_conn);
        if ( v13 )
        {
          lastconnect->data = data;
          v11 = lastconnect->sock[0];
          if ( v11 != -1 )
          {
            *n = 0;
            result = Curl_read(lastconnect, v11, (char *)buffer, buflen, (ssize_t *)&v12);
            if ( result == CURLE_OK )
            {
              *n = (size_t)v12;
              return CURLE_OK;
            }
            return result;
          }
        }
        else
        {
          data->state.lastconnect = 0;
        }
      }
LABEL_16:
      Curl_failf(data, "Failed to get recent socket");
      return CURLE_UNSUPPORTED_PROTOCOL;
    }
  }
  return result;
}


// Address: 0x271f8e0 | Name: curl_easy_send
CURLcode __fastcall curl_easy_send(Curl_easy *data, const void *buffer, size_t buflen, size_t *n)
{
  Curl_multi *multi; // rcx
  CURLcode result; // eax
  Curl_multi *multi_easy; // rsi
  connectdata *lastconnect; // r13
  curl_socket_t v11; // eax
  __int64 v12; // rax
  size_t v13; // rcx
  CURLcode v14; // edx
  connectdata *v15; // [rsp+0h] [rbp-38h] BYREF
  char v16; // [rsp+8h] [rbp-30h]

  multi = data->multi;
  if ( multi )
  {
    result = CURLE_RECURSIVE_API_CALL;
    if ( multi->in_callback )
      return result;
  }
  multi_easy = data->multi_easy;
  if ( multi_easy )
  {
    result = CURLE_RECURSIVE_API_CALL;
    if ( multi_easy->in_callback )
      return result;
  }
  if ( (*((_BYTE *)&data->set + 2236) & 0x40) == 0 )
  {
    Curl_failf(data, "CONNECT_ONLY is required!");
    return CURLE_UNSUPPORTED_PROTOCOL;
  }
  lastconnect = data->state.lastconnect;
  if ( !lastconnect )
    goto LABEL_17;
  if ( !multi_easy )
  {
    if ( !multi )
      goto LABEL_17;
    multi_easy = data->multi;
  }
  v15 = data->state.lastconnect;
  v16 = 0;
  Curl_conncache_foreach(data, &multi_easy->conn_cache, &v15, conn_is_conn);
  if ( !v16 )
  {
    data->state.lastconnect = 0;
    goto LABEL_17;
  }
  lastconnect->data = data;
  v11 = lastconnect->sock[0];
  if ( v11 == -1 )
  {
LABEL_17:
    Curl_failf(data, "Failed to get recent socket");
    return CURLE_UNSUPPORTED_PROTOCOL;
  }
  *n = 0;
  LODWORD(v15) = 0;
  v12 = lastconnect->send[lastconnect->sock[1] == v11](
          lastconnect,
          lastconnect->sock[1] == v11,
          buffer,
          buflen,
          (CURLcode *)&v15);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = CURLE_OK;
    if ( !v12 )
      return CURLE_AGAIN;
    goto LABEL_25;
  }
  result = CURLE_SEND_ERROR;
  v14 = CURLE_SEND_ERROR;
  if ( (_DWORD)v15 )
  {
    if ( (_DWORD)v15 == 81 )
      return CURLE_AGAIN;
    v14 = (int)v15;
  }
  if ( v13 != -1 )
  {
LABEL_25:
    *n = v13;
    return v14;
  }
  return result;
}


// Address: 0x271fab0 | Name: curl_easy_upkeep
CURLcode __fastcall curl_easy_upkeep(Curl_easy *data)
{
  CURLcode v1; // ebx
  Curl_multi *multi_easy; // rsi

  v1 = CURLE_BAD_FUNCTION_ARGUMENT;
  if ( data )
  {
    if ( data->magic == -1059136595 )
    {
      multi_easy = data->multi_easy;
      v1 = CURLE_OK;
      if ( multi_easy )
        Curl_conncache_foreach(data, &multi_easy->conn_cache, data, conn_upkeep);
    }
  }
  return v1;
}


