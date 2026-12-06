// Address: 0x270ecd0 | Name: Curl_close
CURLcode __fastcall Curl_close(Curl_easy *data)
{
  Curl_multi *multi; // rdi
  Curl_multi *multi_easy; // rdi
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v7; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx
  curl_ssl_session *session; // rdi
  Curl_share *share; // rax
  size_t v13; // r15
  __int64 v14; // rbx
  int num_of_certs; // eax
  __int64 i; // r15
  curl_slist **certinfo; // rcx
  curl_slist *v18; // rbx
  curl_slist *v19; // r12
  curl_slist **v20; // rcx
  Curl_share *v21; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbx
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  __int64 j; // rbx
  char v25; // al

  if ( !data )
    return CURLE_OK;
  Curl_expire_clear(data);
  multi = data->multi;
  if ( multi )
    curl_multi_remove_handle(multi, data);
  multi_easy = data->multi_easy;
  if ( multi_easy )
  {
    curl_multi_cleanup(multi_easy);
    data->multi_easy = 0;
  }
LABEL_7:
  size = data->state.timeoutlist.size;
  while ( size )
  {
    tail = data->state.timeoutlist.tail;
    if ( tail )
    {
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
      v7 = tail->next;
      if ( prev )
      {
        prev->next = v7;
        v7 = tail->next;
        if ( !v7 )
          goto LABEL_17;
      }
      else
      {
        data->state.timeoutlist.head = v7;
        if ( !v7 )
        {
LABEL_17:
          data->state.timeoutlist.tail = prev;
          goto LABEL_19;
        }
      }
      v7->prev = prev;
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
  data->magic = 0;
  if ( (*((_BYTE *)&data->state + 1197) & 4) != 0 )
    Curl_cfree(data->state.range);
  Curl_cfree(data->req.protop);
  data->req.protop = 0;
  Curl_cfree(data->req.newurl);
  data->req.newurl = 0;
  session = data->state.session;
  if ( session )
  {
    share = data->share;
    if ( !share || (share->specifier & 0x10) == 0 )
    {
      if ( data->set.general_ssl.max_ssl_sessions )
      {
        Curl_ssl_kill_session(session);
        if ( data->set.general_ssl.max_ssl_sessions >= 2 )
        {
          v13 = 1;
          v14 = 1;
          do
          {
            Curl_ssl_kill_session(&data->state.session[v14]);
            ++v13;
            ++v14;
          }
          while ( v13 < data->set.general_ssl.max_ssl_sessions );
        }
        session = data->state.session;
      }
      Curl_cfree(session);
      data->state.session = 0;
    }
  }
  Curl_ssl->close_all(data);
  Curl_cfree(data->state.first_host);
  data->state.first_host = 0;
  Curl_cfree(data->state.scratch);
  data->state.scratch = 0;
  num_of_certs = data->info.certs.num_of_certs;
  if ( num_of_certs )
  {
    if ( num_of_certs > 0 )
    {
      for ( i = 0; i < num_of_certs; ++i )
      {
        certinfo = data->info.certs.certinfo;
        v18 = certinfo[i];
        if ( v18 )
        {
          do
          {
            v19 = v18->next;
            Curl_cfree(v18->data);
            v18->data = 0;
            Curl_cfree(v18);
            v18 = v19;
          }
          while ( v19 );
          num_of_certs = data->info.certs.num_of_certs;
          v20 = &data->info.certs.certinfo[i];
        }
        else
        {
          v20 = &certinfo[i];
        }
        *v20 = 0;
      }
    }
    Curl_cfree(data->info.certs.certinfo);
    data->info.certs.certinfo = 0;
    data->info.certs.num_of_certs = 0;
  }
  Curl_cfree(data->req.newurl);
  data->req.newurl = 0;
  if ( (*((_BYTE *)&data->change + 32) & 2) != 0 )
  {
    Curl_cfree(data->change.referer);
    data->change.referer = 0;
    *((_BYTE *)&data->change + 32) &= ~2u;
  }
  data->change.referer = 0;
  up_free(data);
  Curl_cfree(data->state.buffer);
  data->state.buffer = 0;
  Curl_cfree(data->state.headerbuff);
  data->state.headerbuff = 0;
  Curl_cfree(data->state.ulbuf);
  data->state.ulbuf = 0;
  Curl_flush_cookies(data, 1);
  Curl_cfree(data->info.contenttype);
  data->info.contenttype = 0;
  Curl_cfree(data->info.wouldredirect);
  data->info.wouldredirect = 0;
  Curl_cfree(data->state.resolver);
  v21 = data->share;
  if ( v21 )
  {
    if ( (v21->specifier & 2) != 0
      && (lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v21->lockfunc) != 0 )
    {
      lockfunc(data, 1, 2, v21->clientdata);
      v21 = data->share;
      --v21->dirty;
      if ( !v21 || (v21->specifier & 2) == 0 )
        goto LABEL_52;
    }
    else
    {
      --v21->dirty;
      if ( (v21->specifier & 2) == 0 )
        goto LABEL_52;
    }
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v21->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, 1, v21->clientdata);
  }
LABEL_52:
  Curl_wildcard_dtor(&data->wildcard);
  for ( j = 0; j != 67; ++j )
  {
    Curl_cfree(data->set.str[j]);
    data->set.str[j] = 0;
  }
  v25 = *((_BYTE *)&data->change + 32);
  if ( (v25 & 2) != 0 )
  {
    Curl_cfree(data->change.referer);
    data->change.referer = 0;
    v25 = *((_BYTE *)&data->change + 32) & 0xFD;
    *((_BYTE *)&data->change + 32) = v25;
  }
  data->change.referer = 0;
  if ( (v25 & 1) != 0 )
  {
    Curl_cfree(data->change.url);
    data->change.url = 0;
    *((_BYTE *)&data->change + 32) &= ~1u;
  }
  data->change.url = 0;
  Curl_mime_cleanpart(&data->set.mimepost);
  Curl_cfree(data);
  return CURLE_OK;
}


// Address: 0x27105b0 | Name: Curl_disconnect
CURLcode __fastcall Curl_disconnect(Curl_easy *data, connectdata *conn, bool dead_connection)
{
  Curl_easy *v5; // r14
  Curl_dns_entry *dns_entry; // rsi
  CURLcode (*disconnect)(connectdata *, bool); // rax
  curl_socket_t v8; // esi
  curl_socket_t v9; // esi
  curl_socket_t v10; // esi
  curl_socket_t v11; // esi

  if ( data )
  {
    if ( conn )
    {
      v5 = data;
      if ( !(conn->recv_pipe.size + conn->send_pipe.size) || dead_connection )
      {
        dns_entry = conn->dns_entry;
        if ( dns_entry )
        {
          Curl_resolv_unlock(data, dns_entry);
          conn->dns_entry = 0;
        }
        Curl_hostcache_prune(data);
        conn->data = data;
        disconnect = conn->handler->disconnect;
        if ( disconnect )
        {
          disconnect(conn, dead_connection);
          v5 = conn->data;
        }
        Curl_infof(v5, "Closing connection %ld\n", conn->connection_id);
        destroy_async_data(&conn->async);
        Curl_ssl->close_one(conn, 0);
        Curl_ssl->close_one(conn, 1);
        v8 = conn->sock[1];
        if ( v8 != -1 )
          Curl_closesocket(conn, v8);
        v9 = conn->sock[0];
        if ( v9 != -1 )
          Curl_closesocket(conn, v9);
        v10 = conn->tempsock[0];
        if ( v10 != -1 )
          Curl_closesocket(conn, v10);
        v11 = conn->tempsock[1];
        if ( v11 != -1 )
          Curl_closesocket(conn, v11);
        Curl_conncache_remove_conn(conn->data, conn, 1);
        conn_free(conn);
      }
    }
  }
  return CURLE_OK;
}


// Address: 0x2712240 | Name: Curl_connected_proxy
CURLcode __fastcall Curl_connected_proxy(connectdata *conn, int sockindex)
{
  int v3; // esi
  CURLcode result; // eax
  char *name; // rdx
  __int64 port_low; // rcx

  v3 = *((_DWORD *)&conn->bits + 1);
  result = CURLE_OK;
  if ( (v3 & 0x40) == 0 )
    return result;
  if ( (v3 & 0x20) != 0 )
  {
    name = conn->http_proxy.host.name;
    port_low = LODWORD(conn->http_proxy.port);
    goto LABEL_13;
  }
  if ( (v3 & 4) != 0 )
  {
    name = conn->conn_to_host.name;
    if ( sockindex == 1 )
    {
      port_low = conn->secondary_port;
      goto LABEL_13;
    }
  }
  else
  {
    if ( sockindex == 1 )
    {
      name = conn->secondaryhostname;
      port_low = conn->secondary_port;
      goto LABEL_13;
    }
    name = conn->host.name;
  }
  if ( (v3 & 8) != 0 )
    port_low = (unsigned int)conn->conn_to_port;
  else
    port_low = (unsigned int)conn->remote_port;
LABEL_13:
  *((_DWORD *)&conn->bits + 1) = v3 | 0x40000000;
  switch ( conn->socks_proxy.proxytype )
  {
    case CURLPROXY_SOCKS4:
    case CURLPROXY_SOCKS4A:
      result = Curl_SOCKS4(conn->socks_proxy.user, name, port_low, sockindex, conn);
      break;
    case CURLPROXY_SOCKS5:
    case CURLPROXY_SOCKS5_HOSTNAME:
      result = Curl_SOCKS5(conn->socks_proxy.user, conn->socks_proxy.passwd, name, port_low, sockindex, conn);
      break;
    default:
      Curl_failf(conn->data, "unknown proxytype option given", name, port_low);
      result = CURLE_COULDNT_CONNECT;
      break;
  }
  *((_BYTE *)&conn->bits + 7) &= ~0x40u;
  return result;
}


// Address: 0x27124f0 | Name: Curl_verboseconnect
void __fastcall Curl_verboseconnect(connectdata *conn)
{
  Curl_easy *data; // rdi
  int v3; // ecx
  const char **p_dispname; // rcx

  data = conn->data;
  if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 )
  {
    v3 = *((_DWORD *)&conn->bits + 1);
    if ( (v3 & 0x40) != 0 )
    {
      p_dispname = &conn->socks_proxy.host.dispname;
    }
    else if ( (v3 & 0x20) != 0 )
    {
      p_dispname = &conn->http_proxy.host.dispname;
    }
    else if ( (v3 & 4) != 0 )
    {
      p_dispname = &conn->conn_to_host.dispname;
    }
    else
    {
      p_dispname = &conn->host.dispname;
    }
    Curl_infof(
      data,
      "Connected to %s (%s) port %ld (#%ld)\n",
      *p_dispname,
      conn->ip_addr_str,
      conn->port,
      conn->connection_id);
  }
}


// Address: 0x271cf10 | Name: Curl_open
CURLcode __fastcall Curl_open(Curl_easy **curl)
{
  _DWORD *v1; // rax
  CURLcode v2; // r14d
  _DWORD *v3; // r12
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 i; // rbx
  char v10; // al

  v1 = Curl_ccalloc(1u, 0x16E0u);
  v2 = CURLE_OUT_OF_MEMORY;
  if ( v1 )
  {
    v3 = v1;
    v1[1462] = -1059136595;
    v4 = Curl_ccalloc(1u, 0x10u);
    *((_QWORD *)v3 + 589) = v4;
    if ( v4 )
    {
      v5 = Curl_cmalloc(0x4001u);
      *((_QWORD *)v3 + 546) = v5;
      if ( v5 )
      {
        v6 = Curl_cmalloc(0x100u);
        *((_QWORD *)v3 + 544) = v6;
        if ( v6 )
        {
          *((_QWORD *)v3 + 209) = stdout;
          *((_QWORD *)v3 + 210) = stdin;
          *((_QWORD *)v3 + 205) = stderr;
          *((_QWORD *)v3 + 224) = &fwrite;
          *((_QWORD *)v3 + 227) = &fread;
          *((_QWORD *)v3 + 221) = 0;
          *((_OWORD *)v3 + 120) = 0;
          *((_OWORD *)v3 + 119) = 0;
          *((_QWORD *)v3 + 250) = -1;
          *((_QWORD *)v3 + 222) = -1;
          *((_QWORD *)v3 + 218) = -1;
          v3[652] = 1;
          v3[924] = 1;
          v7 = *((_QWORD *)v3 + 484) & 0xFFFFFFFE3FFF7FFCLL;
          v3[766] = 1;
          *((_QWORD *)v3 + 376) = 60;
          *((_QWORD *)v3 + 374) = 5;
          *((_QWORD *)v3 + 208) = 0;
          v3[750] = 0;
          *((_OWORD *)v3 + 107) = xmmword_3E95F0;
          *((_QWORD *)v3 + 216) = 5;
          *((_QWORD *)v3 + 484) = v7 | 0xC0008000;
          v2 = CURLE_OK;
          memset(v3 + 520, 0, 0x1B8u);
          *((_QWORD *)v3 + 259) = v3;
          v3[552] = 0;
          *(_OWORD *)(v3 + 554) = 0;
          v3[700] = 0;
          *((_QWORD *)v3 + 390) = -1;
          *((_BYTE *)v3 + 2696) |= 0xBu;
          memcpy(v3 + 702, v3 + 656, 0xB8u);
          *((_OWORD *)v3 + 194) = xmmword_3EADC0;
          *(_OWORD *)(v3 + 918) = xmmword_3E9930;
          multissl_init(0);
          *((_OWORD *)v3 + 232) = 0;
          *(_OWORD *)(v3 + 938) = xmmword_3EB4B0;
          v8 = *((_QWORD *)v3 + 484) & 0xFBFF07F7FFFFFFEFLL;
          *((_QWORD *)v3 + 472) = 1000;
          *(_OWORD *)(v3 + 754) = xmmword_3E9250;
          *((_QWORD *)v3 + 247) = 200;
          *((_QWORD *)v3 + 466) = 0;
          *((_QWORD *)v3 + 478) = 60000;
          *((_QWORD *)v3 + 471) = 5;
          *((_QWORD *)v3 + 484) = v8 | 0x400C00800000010LL;
          *((_QWORD *)v3 + 327) = 2;
          *((_QWORD *)v3 + 545) = 256;
          Curl_initinfo((Curl_easy *)v3);
          *((_QWORD *)v3 + 543) = 0;
          *((_BYTE *)v3 + 3980) |= 0x10u;
          *((_QWORD *)v3 + 548) = -1;
          *curl = (Curl_easy *)v3;
          return v2;
        }
      }
      Curl_cfree(*((void **)v3 + 589));
      Curl_cfree(*((void **)v3 + 546));
      Curl_cfree(*((void **)v3 + 544));
      for ( i = 391; i != 458; ++i )
      {
        Curl_cfree(*(void **)&v3[2 * i]);
        *(_QWORD *)&v3[2 * i] = 0;
      }
      v10 = *((_BYTE *)v3 + 3912);
      if ( (v10 & 2) != 0 )
      {
        Curl_cfree(*((void **)v3 + 486));
        *((_QWORD *)v3 + 486) = 0;
        v10 = v3[978] & 0xFD;
        *((_BYTE *)v3 + 3912) = v10;
      }
      *((_QWORD *)v3 + 486) = 0;
      if ( (v10 & 1) != 0 )
      {
        Curl_cfree(*((void **)v3 + 485));
        *((_QWORD *)v3 + 485) = 0;
        *((_BYTE *)v3 + 3912) &= ~1u;
      }
      *((_QWORD *)v3 + 485) = 0;
      Curl_mime_cleanpart((curl_mimepart *)(v3 + 518));
    }
    Curl_cfree(v3);
  }
  return v2;
}


// Address: 0x271e7b0 | Name: Curl_freeset
void __fastcall Curl_freeset(Curl_easy *data)
{
  __int64 i; // rbx
  char v2; // al

  for ( i = 0; i != 67; ++i )
  {
    Curl_cfree(data->set.str[i]);
    data->set.str[i] = 0;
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
}


// Address: 0x271ebe0 | Name: Curl_free_request_state
void __fastcall Curl_free_request_state(Curl_easy *data)
{
  Curl_cfree(data->req.protop);
  data->req.protop = 0;
  Curl_cfree(data->req.newurl);
  data->req.newurl = 0;
}


// Address: 0x271ec20 | Name: Curl_init_userdefined
CURLcode __fastcall Curl_init_userdefined(Curl_easy *data)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax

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
  v1 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFE3FFF7FFCLL;
  data->set.ftp_filemethod = FTPFILE_MULTICWD;
  data->set.dns_cache_timeout = 60;
  data->set.general_ssl.max_ssl_sessions = 5;
  data->set.proxyport = 0;
  data->set.proxytype = CURLPROXY_HTTP;
  *(_OWORD *)&data->set.httpauth = xmmword_3E95F0;
  data->set.socks5auth = 5;
  *((_QWORD *)&data->set + 279) = v1 | 0xC0008000;
  memset(&data->set.mimepost.parent, 0, 0x1B8u);
  data->set.mimepost.easy = data;
  data->set.mimepost.state.state = mimestate::MIMESTATE_BEGIN;
  *(_OWORD *)&data->set.mimepost.state.ptr = 0;
  data->set.ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_NONE;
  data->set.ssh_auth_types = -1;
  *((_BYTE *)&data->set.ssl.primary + 72) |= 0xBu;
  memcpy(&data->set.proxy_ssl, &data->set.ssl, sizeof(data->set.proxy_ssl));
  *(_OWORD *)&data->set.new_file_perms = xmmword_3EADC0;
  *(_OWORD *)&data->set.allowed_protocols = xmmword_3E9930;
  multissl_init(0);
  *(_OWORD *)&data->set.chunk_bgn = 0;
  *(_OWORD *)&data->set.tcp_keepidle = xmmword_3EB4B0;
  v2 = *((_QWORD *)&data->set + 279) & 0xFBFF07F7FFFFFFEFLL;
  data->set.expect_100_timeout = 1000;
  *(_OWORD *)&data->set.buffer_size = xmmword_3E9250;
  data->set.happy_eyeballs_timeout = 200;
  data->set.fnmatch = 0;
  data->set.upkeep_interval_ms = 60000;
  data->set.maxconnects = 5;
  *((_QWORD *)&data->set + 279) = v2 | 0x400C00800000010LL;
  data->set.httpversion = 2;
  return CURLE_OK;
}


// Address: 0x271faf0 | Name: Curl_upkeep
CURLcode __fastcall Curl_upkeep(conncache *conn_cache, void *data)
{
  Curl_conncache_foreach((Curl_easy *)data, conn_cache, data, conn_upkeep);
  return CURLE_OK;
}


// Address: 0x2724c30 | Name: Curl_setup_conn
CURLcode __fastcall Curl_setup_conn(connectdata *conn, bool *protocol_done)
{
  Curl_easy *data; // r15
  __time_t tv_sec; // rax
  __syscall_slong_t v5; // rdx
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rax
  time_t v10; // rax
  __syscall_slong_t v11; // rdx
  __time_t v12; // rax
  __syscall_slong_t v13; // rdx
  CURLcode result; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __time_t v17; // rax
  __syscall_slong_t v18; // rdx
  __int64 v19; // rax
  Curl_easy *v20; // rdi
  int v21; // eax
  const char **p_dispname; // rax
  time_t v23; // rax
  __syscall_slong_t v24; // rdx
  struct timespec v25; // [rsp+0h] [rbp-48h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-38h] BYREF

  data = conn->data;
  if ( clock_gettime(1, &v25) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v5) = tv.tv_usec;
  }
  else
  {
    tv_sec = v25.tv_sec;
    v5 = v25.tv_nsec / 1000;
  }
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  v7 = tv_sec - data->progress.t_startsingle.tv_sec;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 <= 0x8637BD05AF5LL )
  {
    if ( v7 < (__int64)0xFFFFF79C842FA50BLL
      || (v8 = 1000000 * v7 + (int)v5 - data->progress.t_startsingle.tv_usec, v8 < 2) )
    {
      v8 = 1;
    }
  }
  data->progress.t_nslookup += v8;
  if ( (conn->handler->flags & 0x10) != 0 )
  {
    *protocol_done = 1;
  }
  else
  {
    *protocol_done = 0;
    *((_BYTE *)&conn->bits + 6) &= ~0x80u;
    if ( data->set.str[38] )
    {
      Curl_cfree(conn->allocptr.uagent);
      conn->allocptr.uagent = 0;
      v9 = curl_maprintf("User-Agent: %s\r\n", data->set.str[38]);
      conn->allocptr.uagent = v9;
      if ( !v9 )
        return CURLE_OUT_OF_MEMORY;
    }
    data->req.headerbytecount = 0;
    data->state.crlf_conversions = 0;
    if ( clock_gettime(1, &v25) )
    {
      gettimeofday(&tv, 0);
      v10 = tv.tv_sec;
      LODWORD(v11) = tv.tv_usec;
    }
    else
    {
      v10 = v25.tv_sec;
      v11 = v25.tv_nsec / 1000;
    }
    conn->now.tv_sec = v10;
    conn->now.tv_usec = v11;
    if ( conn->sock[0] == -1 )
    {
      conn->bits.tcpconnect[0] = 0;
      result = Curl_connecthost(conn, conn->dns_entry);
      if ( result )
        return result;
    }
    else
    {
      if ( clock_gettime(1, &v25) )
      {
        gettimeofday(&tv, 0);
        v12 = tv.tv_sec;
        LODWORD(v13) = tv.tv_usec;
      }
      else
      {
        v12 = v25.tv_sec;
        v13 = v25.tv_nsec / 1000;
      }
      v15 = v12 - data->progress.t_startsingle.tv_sec;
      v16 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v15 <= 0x8637BD05AF5LL )
      {
        if ( v15 < (__int64)0xFFFFF79C842FA50BLL
          || (v16 = 1000000 * v15 + (int)v13 - data->progress.t_startsingle.tv_usec, v16 < 2) )
        {
          v16 = 1;
        }
      }
      data->progress.t_connect += v16;
      if ( clock_gettime(1, &v25) )
      {
        gettimeofday(&tv, 0);
        v17 = tv.tv_sec;
        LODWORD(v18) = tv.tv_usec;
      }
      else
      {
        v17 = v25.tv_sec;
        v18 = v25.tv_nsec / 1000;
      }
      v19 = v17 - data->progress.t_startsingle.tv_sec;
      if ( v19 <= 0x8637BD05AF5LL )
      {
        if ( v19 < (__int64)0xFFFFF79C842FA50BLL
          || (v6 = 1000000 * v19 + (int)v18 - data->progress.t_startsingle.tv_usec, v6 < 2) )
        {
          v6 = 1;
        }
      }
      data->progress.t_appconnect += v6;
      conn->bits.tcpconnect[0] = 1;
      *protocol_done = 1;
      Curl_updateconninfo(conn, conn->sock[0]);
      v20 = conn->data;
      if ( (*((_BYTE *)&conn->data->set + 2235) & 4) != 0 )
      {
        v21 = *((_DWORD *)&conn->bits + 1);
        if ( (v21 & 0x40) != 0 )
        {
          p_dispname = &conn->socks_proxy.host.dispname;
        }
        else if ( (v21 & 0x20) != 0 )
        {
          p_dispname = &conn->http_proxy.host.dispname;
        }
        else if ( (v21 & 4) != 0 )
        {
          p_dispname = &conn->conn_to_host.dispname;
        }
        else
        {
          p_dispname = &conn->host.dispname;
        }
        Curl_infof(
          v20,
          "Connected to %s (%s) port %ld (#%ld)\n",
          *p_dispname,
          conn->ip_addr_str,
          conn->port,
          conn->connection_id);
      }
    }
    if ( clock_gettime(1, &v25) )
    {
      gettimeofday(&tv, 0);
      v23 = tv.tv_sec;
      LODWORD(v24) = tv.tv_usec;
    }
    else
    {
      v23 = v25.tv_sec;
      v24 = v25.tv_nsec / 1000;
    }
    conn->now.tv_sec = v23;
    conn->now.tv_usec = v24;
  }
  return CURLE_OK;
}


// Address: 0x2733490 | Name: Curl_getoff_all_pipelines
void __fastcall Curl_getoff_all_pipelines(Curl_easy *data, connectdata *conn)
{
  connectbundle *bundle; // rax
  char v5; // al
  bool v6; // bp
  bool v7; // r15
  curl_llist_element *head; // rcx
  curl_llist_element *v9; // rax
  curl_llist_element *v10; // rax
  curl_llist_element *v11; // rcx
  curl_llist_element *v12; // rax
  curl_llist_element *v13; // rcx
  size_t v14; // rdx
  curl_llist_element *v15; // rsi
  curl_llist_element *v16; // rdi
  curl_llist_element **v17; // rax
  size_t v18; // rdx
  curl_llist_element *v19; // rsi
  curl_llist_element *v20; // rdi
  curl_llist_element **v21; // rax
  curl_llist_element *v22; // rsi
  curl_llist_element *v23; // rsi
  curl_llist_dtor v24; // rax
  curl_llist_element *v25; // rax
  curl_llist_element *v26; // rcx
  size_t size; // rdx
  curl_llist_element *prev; // rsi
  curl_llist_element *v29; // rdi
  curl_llist_element **p_next; // rax
  curl_llist_element *next; // rsi
  curl_llist_dtor v32; // rax
  curl_llist_element *v33; // rax
  curl_llist_element *v34; // rcx
  size_t v35; // rdx
  curl_llist_element *v36; // rsi
  curl_llist_element *v37; // rdi
  curl_llist_element **v38; // rax
  curl_llist_element *v39; // rsi
  curl_llist_dtor dtor; // rax
  curl_llist_dtor v41; // rax

  bundle = conn->bundle;
  if ( !bundle )
    return;
  if ( bundle->multiuse == 1 )
  {
    v5 = *((_BYTE *)conn + 1560);
    v6 = 1;
    v7 = 1;
    if ( (v5 & 4) != 0 )
    {
      head = conn->recv_pipe.head;
      v7 = 1;
      if ( head )
        v7 = head->ptr != data;
    }
    if ( (v5 & 8) != 0 )
    {
      v9 = conn->send_pipe.head;
      if ( v9 )
        v6 = v9->ptr != data;
    }
    v10 = conn->recv_pipe.head;
    if ( !v10 )
    {
LABEL_42:
      v25 = conn->send_pipe.head;
      if ( !v25 )
        return;
      v26 = conn->send_pipe.head;
      while ( v26->ptr != data )
      {
        v26 = v26->next;
        if ( !v26 )
          return;
      }
      size = conn->send_pipe.size;
      if ( !size )
        goto LABEL_76;
      if ( v25 == v26 )
      {
        next = v25->next;
        p_next = &v25->next;
        conn->send_pipe.head = next;
        if ( next )
          next->prev = 0;
        else
          conn->send_pipe.tail = 0;
      }
      else
      {
        prev = v26->prev;
        v29 = v26->next;
        p_next = &v26->next;
        if ( prev )
        {
          prev->next = v29;
          v29 = *p_next;
          if ( *p_next )
          {
LABEL_51:
            v29->prev = prev;
            goto LABEL_74;
          }
        }
        else
        {
          conn->send_pipe.head = v29;
          if ( v29 )
            goto LABEL_51;
        }
        conn->send_pipe.tail = prev;
      }
LABEL_74:
      *(_OWORD *)&v26->ptr = 0;
      *p_next = 0;
      conn->send_pipe.size = size - 1;
      dtor = conn->send_pipe.dtor;
      if ( dtor )
        dtor(0, data);
LABEL_76:
      if ( !v6 )
        *((_BYTE *)conn + 1560) &= ~8u;
      return;
    }
    v11 = conn->recv_pipe.head;
    while ( v11->ptr != data )
    {
      v11 = v11->next;
      if ( !v11 )
        goto LABEL_42;
    }
    v14 = conn->recv_pipe.size;
    if ( !v14 )
    {
LABEL_40:
      if ( !v7 )
        *((_BYTE *)conn + 1560) &= ~4u;
      goto LABEL_42;
    }
    if ( v10 == v11 )
    {
      v22 = v10->next;
      v17 = &v10->next;
      conn->recv_pipe.head = v22;
      if ( v22 )
        v22->prev = 0;
      else
        conn->recv_pipe.tail = 0;
    }
    else
    {
      v15 = v11->prev;
      v16 = v11->next;
      v17 = &v11->next;
      if ( v15 )
      {
        v15->next = v16;
        v16 = *v17;
        if ( *v17 )
        {
LABEL_23:
          v16->prev = v15;
          goto LABEL_38;
        }
      }
      else
      {
        conn->recv_pipe.head = v16;
        if ( v16 )
          goto LABEL_23;
      }
      conn->recv_pipe.tail = v15;
    }
LABEL_38:
    *(_OWORD *)&v11->ptr = 0;
    *v17 = 0;
    conn->recv_pipe.size = v14 - 1;
    v24 = conn->recv_pipe.dtor;
    if ( v24 )
      v24(0, data);
    goto LABEL_40;
  }
  v12 = conn->recv_pipe.head;
  if ( v12 )
  {
    v13 = conn->recv_pipe.head;
    while ( v13->ptr != data )
    {
      v13 = v13->next;
      if ( !v13 )
        goto LABEL_59;
    }
    v18 = conn->recv_pipe.size;
    if ( v18 )
    {
      if ( v12 == v13 )
      {
        v23 = v12->next;
        v21 = &v12->next;
        conn->recv_pipe.head = v23;
        if ( v23 )
          v23->prev = 0;
        else
          conn->recv_pipe.tail = 0;
      }
      else
      {
        v19 = v13->prev;
        v20 = v13->next;
        v21 = &v13->next;
        if ( v19 )
        {
          v19->next = v20;
          v20 = *v21;
          if ( *v21 )
          {
LABEL_28:
            v20->prev = v19;
            goto LABEL_57;
          }
        }
        else
        {
          conn->recv_pipe.head = v20;
          if ( v20 )
            goto LABEL_28;
        }
        conn->recv_pipe.tail = v19;
      }
LABEL_57:
      *(_OWORD *)&v13->ptr = 0;
      *v21 = 0;
      conn->recv_pipe.size = v18 - 1;
      v32 = conn->recv_pipe.dtor;
      if ( v32 )
        v32(0, data);
    }
  }
LABEL_59:
  v33 = conn->send_pipe.head;
  if ( v33 )
  {
    v34 = conn->send_pipe.head;
    while ( v34->ptr != data )
    {
      v34 = v34->next;
      if ( !v34 )
        return;
    }
    v35 = conn->send_pipe.size;
    if ( v35 )
    {
      if ( v33 == v34 )
      {
        v39 = v33->next;
        v38 = &v33->next;
        conn->send_pipe.head = v39;
        if ( v39 )
          v39->prev = 0;
        else
          conn->send_pipe.tail = 0;
      }
      else
      {
        v36 = v34->prev;
        v37 = v34->next;
        v38 = &v34->next;
        if ( v36 )
        {
          v36->next = v37;
          v37 = *v38;
          if ( *v38 )
          {
LABEL_68:
            v37->prev = v36;
            goto LABEL_79;
          }
        }
        else
        {
          conn->send_pipe.head = v37;
          if ( v37 )
            goto LABEL_68;
        }
        conn->send_pipe.tail = v36;
      }
LABEL_79:
      *(_OWORD *)&v34->ptr = 0;
      *v38 = 0;
      conn->send_pipe.size = v35 - 1;
      v41 = conn->send_pipe.dtor;
      if ( v41 )
        v41(0, data);
    }
  }
}


// Address: 0x2734d70 | Name: Curl_init_do
CURLcode __fastcall Curl_init_do(Curl_easy *data, connectdata *conn)
{
  __int16 v2; // ax
  Curl_HttpReq v3; // eax
  time_t tv_sec; // rax
  __syscall_slong_t v5; // rdx
  int v6; // eax
  struct timespec tp; // [rsp+8h] [rbp-30h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-20h] BYREF

  if ( conn )
  {
    *((_BYTE *)&conn->bits + 5) &= ~8u;
    v2 = *((_WORD *)&data->state + 598);
    if ( (v2 & 0x80u) != 0 && (conn->handler->flags & 0x1000) == 0 )
    {
      v2 &= ~0x80u;
      *((_WORD *)&data->state + 598) = v2;
    }
  }
  else
  {
    v2 = *((_WORD *)&data->state + 598);
  }
  *((_WORD *)&data->state + 598) = v2 & 0xF6FF;
  v3 = HTTPREQ_HEAD;
  if ( (*((_BYTE *)&data->set + 2235) & 1) != 0 || (v3 = HTTPREQ_GET, data->set.httpreq == HTTPREQ_HEAD) )
    data->set.httpreq = v3;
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
  data->req.start.tv_sec = tv_sec;
  data->req.start.tv_usec = v5;
  data->req.now = data->req.start;
  v6 = *((_DWORD *)&data->req + 348);
  data->req.bytecount = 0;
  data->req.buf = data->state.buffer;
  data->req.hbufp = data->state.headerbuff;
  *((_WORD *)&data->req + 696) = v6 & 0xFFF6 | 1;
  data->state.keeps_speed = 0;
  *(_OWORD *)&data->progress.downloaded = 0;
  return CURLE_OK;
}


// Address: 0x2746af0 | Name: Curl_uc_to_curlcode
CURLcode __fastcall Curl_uc_to_curlcode(CURLUcode uc)
{
  unsigned __int32 v1; // edi

  v1 = uc - 5;
  if ( v1 > 3 )
    return CURLE_URL_MALFORMAT;
  else
    return dword_3E71A0[v1];
}


// Address: 0x2746d20 | Name: up_free
void __fastcall up_free(Curl_easy *data)
{
  CURLU *uh; // r14

  Curl_cfree(data->state.up.scheme);
  data->state.up.scheme = 0;
  Curl_cfree(data->state.up.hostname);
  data->state.up.hostname = 0;
  Curl_cfree(data->state.up.port);
  data->state.up.port = 0;
  Curl_cfree(data->state.up.user);
  data->state.up.user = 0;
  Curl_cfree(data->state.up.password);
  data->state.up.password = 0;
  Curl_cfree(data->state.up.options);
  data->state.up.options = 0;
  Curl_cfree(data->state.up.path);
  data->state.up.path = 0;
  Curl_cfree(data->state.up.query);
  data->state.up.query = 0;
  uh = data->state.uh;
  if ( data->set.uh != uh && uh )
  {
    Curl_cfree(uh->scheme);
    Curl_cfree(uh->user);
    Curl_cfree(uh->password);
    Curl_cfree(uh->options);
    Curl_cfree(uh->host);
    Curl_cfree(uh->port);
    Curl_cfree(uh->path);
    Curl_cfree(uh->query);
    Curl_cfree(uh->fragment);
    Curl_cfree(uh->scratch);
    Curl_cfree(uh);
  }
  data->state.uh = 0;
}


// Address: 0x2746ea0 | Name: conn_free
void __fastcall conn_free(connectdata *conn)
{
  size_t size; // rax
  curl_llist_element *v2; // rcx
  curl_llist_element *v3; // rdx
  curl_llist_element *v4; // rsi
  curl_llist_element *v5; // rdx
  void *v6; // rsi
  curl_llist_dtor v7; // rcx
  size_t v8; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v11; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor dtor; // rcx

  if ( conn )
  {
    Curl_cfree(conn->user);
    conn->user = 0;
    Curl_cfree(conn->passwd);
    conn->passwd = 0;
    Curl_cfree(conn->oauth_bearer);
    conn->oauth_bearer = 0;
    Curl_cfree(conn->options);
    conn->options = 0;
    Curl_cfree(conn->http_proxy.user);
    conn->http_proxy.user = 0;
    Curl_cfree(conn->socks_proxy.user);
    conn->socks_proxy.user = 0;
    Curl_cfree(conn->http_proxy.passwd);
    conn->http_proxy.passwd = 0;
    Curl_cfree(conn->socks_proxy.passwd);
    conn->socks_proxy.passwd = 0;
    Curl_cfree(conn->allocptr.proxyuserpwd);
    conn->allocptr.proxyuserpwd = 0;
    Curl_cfree(conn->allocptr.uagent);
    conn->allocptr.uagent = 0;
    Curl_cfree(conn->allocptr.userpwd);
    conn->allocptr.userpwd = 0;
    Curl_cfree(conn->allocptr.accept_encoding);
    conn->allocptr.accept_encoding = 0;
    Curl_cfree(conn->allocptr.te);
    conn->allocptr.te = 0;
    Curl_cfree(conn->allocptr.rangeline);
    conn->allocptr.rangeline = 0;
    Curl_cfree(conn->allocptr.ref);
    conn->allocptr.ref = 0;
    Curl_cfree(conn->allocptr.host);
    conn->allocptr.host = 0;
    Curl_cfree(conn->allocptr.cookiehost);
    conn->allocptr.cookiehost = 0;
    Curl_cfree(conn->allocptr.rtsp_transport);
    conn->allocptr.rtsp_transport = 0;
    Curl_cfree(conn->trailer);
    conn->trailer = 0;
    Curl_cfree(conn->host.rawalloc);
    conn->host.rawalloc = 0;
    Curl_cfree(conn->conn_to_host.rawalloc);
    conn->conn_to_host.rawalloc = 0;
    Curl_cfree(conn->hostname_resolve);
    conn->hostname_resolve = 0;
    Curl_cfree(conn->secondaryhostname);
    conn->secondaryhostname = 0;
    Curl_cfree(conn->http_proxy.host.rawalloc);
    conn->http_proxy.host.rawalloc = 0;
    Curl_cfree(conn->socks_proxy.host.rawalloc);
    conn->socks_proxy.host.rawalloc = 0;
    Curl_cfree(conn->master_buffer);
    conn->master_buffer = 0;
    Curl_cfree(conn->connect_state);
    conn->connect_state = 0;
    while ( 1 )
    {
      size = conn->send_pipe.size;
      while ( 1 )
      {
        if ( !size )
        {
LABEL_19:
          v8 = conn->recv_pipe.size;
          while ( 1 )
          {
            do
            {
              if ( !v8 )
              {
                Curl_cfree(conn->localdev);
                conn->localdev = 0;
                Curl_cfree(conn->ssl_config.CApath);
                conn->ssl_config.CApath = 0;
                Curl_cfree(conn->ssl_config.CAfile);
                conn->ssl_config.CAfile = 0;
                Curl_cfree(conn->ssl_config.clientcert);
                conn->ssl_config.clientcert = 0;
                Curl_cfree(conn->ssl_config.random_file);
                conn->ssl_config.random_file = 0;
                Curl_cfree(conn->ssl_config.egdsocket);
                conn->ssl_config.egdsocket = 0;
                Curl_cfree(conn->ssl_config.cipher_list);
                conn->ssl_config.cipher_list = 0;
                Curl_cfree(conn->ssl_config.cipher_list13);
                conn->ssl_config.cipher_list13 = 0;
                Curl_cfree(conn->proxy_ssl_config.CApath);
                conn->proxy_ssl_config.CApath = 0;
                Curl_cfree(conn->proxy_ssl_config.CAfile);
                conn->proxy_ssl_config.CAfile = 0;
                Curl_cfree(conn->proxy_ssl_config.clientcert);
                conn->proxy_ssl_config.clientcert = 0;
                Curl_cfree(conn->proxy_ssl_config.random_file);
                conn->proxy_ssl_config.random_file = 0;
                Curl_cfree(conn->proxy_ssl_config.egdsocket);
                conn->proxy_ssl_config.egdsocket = 0;
                Curl_cfree(conn->proxy_ssl_config.cipher_list);
                conn->proxy_ssl_config.cipher_list = 0;
                Curl_cfree(conn->proxy_ssl_config.cipher_list13);
                conn->proxy_ssl_config.cipher_list13 = 0;
                Curl_cfree(conn->unix_domain_socket);
                conn->unix_domain_socket = 0;
                Curl_cfree(conn->ssl_extra);
                conn->ssl_extra = 0;
                Curl_cfree(conn);
                return;
              }
              tail = conn->recv_pipe.tail;
            }
            while ( !tail );
            if ( conn->recv_pipe.head == tail )
            {
              next = tail->next;
              conn->recv_pipe.head = next;
              if ( next )
                next->prev = 0;
              else
                conn->recv_pipe.tail = 0;
              goto LABEL_31;
            }
            prev = tail->prev;
            v11 = tail->next;
            if ( prev )
            {
              prev->next = v11;
              v11 = tail->next;
              if ( !v11 )
                goto LABEL_29;
            }
            else
            {
              conn->recv_pipe.head = v11;
              if ( !v11 )
              {
LABEL_29:
                conn->recv_pipe.tail = prev;
                goto LABEL_31;
              }
            }
            v11->prev = prev;
LABEL_31:
            ptr = tail->ptr;
            *(_OWORD *)&tail->ptr = 0;
            tail->next = 0;
            conn->recv_pipe.size = --v8;
            dtor = conn->recv_pipe.dtor;
            if ( dtor )
            {
              dtor(0, ptr);
              goto LABEL_19;
            }
          }
        }
        v2 = conn->send_pipe.tail;
        if ( v2 )
        {
          if ( conn->send_pipe.head == v2 )
          {
            v5 = v2->next;
            conn->send_pipe.head = v5;
            if ( v5 )
              v5->prev = 0;
            else
              conn->send_pipe.tail = 0;
          }
          else
          {
            v3 = v2->prev;
            v4 = v2->next;
            if ( v3 )
            {
              v3->next = v4;
              v4 = v2->next;
              if ( v4 )
                goto LABEL_10;
            }
            else
            {
              conn->send_pipe.head = v4;
              if ( v4 )
              {
LABEL_10:
                v4->prev = v3;
                goto LABEL_16;
              }
            }
            conn->send_pipe.tail = v3;
          }
LABEL_16:
          v6 = v2->ptr;
          *(_OWORD *)&v2->ptr = 0;
          v2->next = 0;
          conn->send_pipe.size = --size;
          v7 = conn->send_pipe.dtor;
          if ( v7 )
            break;
        }
      }
      v7(0, v6);
    }
  }
}


// Address: 0x2747480 | Name: Curl_removeHandleFromPipeline
int __fastcall Curl_removeHandleFromPipeline(Curl_easy *handle, curl_llist *pipeline)
{
  int v2; // ebx
  curl_llist_element *head; // rcx
  curl_llist_element *v5; // rdx
  size_t size; // rdi
  curl_llist_element *prev; // r8
  curl_llist_element *v8; // r9
  curl_llist_element **p_next; // rcx
  curl_llist_element *next; // r8
  curl_llist_dtor dtor; // rcx

  v2 = 0;
  if ( pipeline )
  {
    head = pipeline->head;
    if ( pipeline->head )
    {
      v5 = pipeline->head;
      while ( v5->ptr != handle )
      {
        v5 = v5->next;
        if ( !v5 )
          return v2;
      }
      size = pipeline->size;
      v2 = 1;
      if ( size )
      {
        if ( head == v5 )
        {
          next = head->next;
          p_next = &head->next;
          pipeline->head = next;
          if ( next )
            next->prev = 0;
          else
            pipeline->tail = 0;
        }
        else
        {
          prev = v5->prev;
          v8 = v5->next;
          p_next = &v5->next;
          if ( prev )
          {
            prev->next = v8;
            v8 = *p_next;
            if ( *p_next )
            {
LABEL_11:
              v8->prev = prev;
              goto LABEL_17;
            }
          }
          else
          {
            pipeline->head = v8;
            if ( v8 )
              goto LABEL_11;
          }
          pipeline->tail = prev;
        }
LABEL_17:
        *(_OWORD *)&v5->ptr = 0;
        *p_next = 0;
        pipeline->size = size - 1;
        dtor = pipeline->dtor;
        if ( dtor )
          dtor(0, handle);
      }
    }
  }
  return v2;
}


// Address: 0x2747550 | Name: Curl_protocol_getsock
int __fastcall Curl_protocol_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  int (*proto_getsock)(connectdata *, curl_socket_t *, int); // rax

  proto_getsock = conn->handler->proto_getsock;
  if ( proto_getsock )
    return proto_getsock(conn, socks, numsocks);
  *socks = conn->sock[0];
  return 65537;
}


// Address: 0x2747570 | Name: Curl_doing_getsock
int __fastcall Curl_doing_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  int (*doing_getsock)(connectdata *, curl_socket_t *, int); // rax

  if ( conn && (doing_getsock = conn->handler->doing_getsock) != 0 )
    return doing_getsock(conn, socks, numsocks);
  else
    return 0;
}


// Address: 0x2747590 | Name: Curl_protocol_connecting
CURLcode __fastcall Curl_protocol_connecting(connectdata *conn, bool *done)
{
  CURLcode (*connecting)(void); // rax

  if ( conn && (connecting = (CURLcode (*)(void))conn->handler->connecting) != 0 )
  {
    *done = 0;
    return connecting();
  }
  else
  {
    *done = 1;
    return CURLE_OK;
  }
}


// Address: 0x27475b0 | Name: Curl_protocol_doing
CURLcode __fastcall Curl_protocol_doing(connectdata *conn, bool *done)
{
  CURLcode (*doing)(void); // rax

  if ( conn && (doing = (CURLcode (*)(void))conn->handler->doing) != 0 )
  {
    *done = 0;
    return doing();
  }
  else
  {
    *done = 1;
    return CURLE_OK;
  }
}


// Address: 0x27475d0 | Name: Curl_protocol_connect
CURLcode __fastcall Curl_protocol_connect(connectdata *conn, bool *protocol_done)
{
  int v2; // ecx
  CURLcode result; // eax
  http_connect_state *connect_state; // rcx
  CURLcode (*connect_it)(connectdata *, bool *); // rcx

  *protocol_done = 0;
  v2 = *((_DWORD *)&conn->bits + 1);
  if ( conn->bits.tcpconnect[0] && (v2 & 0x1000) != 0 )
  {
    result = CURLE_OK;
    if ( !conn->handler->connecting )
      *protocol_done = 1;
    return result;
  }
  result = CURLE_OK;
  if ( (v2 & 0x1000) == 0 )
  {
    result = Curl_proxy_connect(conn, 0);
    if ( result == CURLE_OK )
    {
      if ( conn->http_proxy.proxytype == CURLPROXY_HTTPS && !conn->bits.proxy_ssl_connected[0] )
        return CURLE_OK;
      if ( (*((_DWORD *)&conn->bits + 1) & 0x4020) != 0x4020
        || (connect_state = conn->connect_state) == 0
        || (result = CURLE_OK, connect_state->tunnel_state == TUNNEL_COMPLETE) )
      {
        connect_it = conn->handler->connect_it;
        if ( connect_it )
        {
          result = connect_it(conn, protocol_done);
          if ( result )
            return result;
        }
        else
        {
          *protocol_done = 1;
        }
        *((_BYTE *)&conn->bits + 5) |= 0x10u;
        return CURLE_OK;
      }
    }
  }
  return result;
}


// Address: 0x2747810 | Name: Curl_parse_login_details
CURLcode __fastcall Curl_parse_login_details(
        const char *login,
        const size_t len,
        char **userp,
        char **passwdp,
        char **optionsp)
{
  char *v6; // rax
  char *v7; // r13
  char *v8; // rax
  char *v9; // r12
  char *v10; // r14
  size_t v11; // r14
  const char *v12; // r15
  const char *v13; // rax
  const char *v14; // rax
  size_t v15; // r12
  void *v16; // rcx
  CURLcode v17; // ebp
  size_t v18; // r15
  void *v19; // rbx
  void *v20; // rbx
  void *v21; // rax
  void *v22; // rbp
  void *v23; // rdi
  char *v25; // [rsp+0h] [rbp-68h]
  void *dest; // [rsp+8h] [rbp-60h]
  void **v27; // [rsp+10h] [rbp-58h]

  if ( passwdp )
  {
    v6 = strchr(login, 58);
    v7 = 0;
    if ( v6 < &login[len] )
      v7 = v6;
  }
  else
  {
    v7 = 0;
  }
  v27 = (void **)optionsp;
  if ( optionsp )
  {
    v8 = strchr(login, 59);
    v9 = 0;
    if ( v8 < &login[len] )
      v9 = v8;
  }
  else
  {
    v9 = 0;
  }
  if ( v7 )
  {
    v10 = v7;
    if ( v7 > v9 )
      v10 = v9;
    if ( !v9 )
      v10 = v7;
    v11 = v10 - login;
    v12 = &login[len];
    v13 = &login[len];
    if ( v9 > v7 )
      v13 = v9;
    v14 = &v13[~(unsigned __int64)v7];
    if ( !v9 )
    {
      v25 = 0;
      v15 = 0;
      goto LABEL_25;
    }
  }
  else
  {
    if ( !v9 )
    {
      v25 = 0;
      v14 = 0;
      v11 = len;
      v15 = 0;
      goto LABEL_25;
    }
    v11 = v9 - login;
    v12 = &login[len];
    v14 = 0;
  }
  if ( v7 > v9 )
    v12 = v7;
  v25 = v9;
  v15 = (size_t)&v12[~(unsigned __int64)v9];
LABEL_25:
  v16 = 0;
  if ( userp )
  {
    v17 = CURLE_OK;
    v18 = (size_t)v14;
    if ( v11 )
    {
      v16 = Curl_cmalloc(v11 + 1);
      v17 = CURLE_OUT_OF_MEMORY;
      if ( v16 )
        v17 = CURLE_OK;
    }
  }
  else
  {
    v17 = CURLE_OK;
    v18 = (size_t)v14;
  }
  v19 = 0;
  if ( v18 )
  {
    if ( passwdp )
    {
      if ( v17 == CURLE_OK )
      {
        v20 = v16;
        v21 = Curl_cmalloc(v18 + 1);
        v16 = v20;
        v19 = v21;
        if ( !v21 )
        {
          v23 = v16;
          goto LABEL_49;
        }
      }
    }
  }
  if ( v15 && v27 && v17 == CURLE_OK )
  {
    v22 = v16;
    dest = Curl_cmalloc(v15 + 1);
    if ( !dest )
    {
      Curl_cfree(v19);
      v23 = v22;
LABEL_49:
      Curl_cfree(v23);
      return CURLE_OUT_OF_MEMORY;
    }
  }
  else
  {
    if ( v17 )
      return v17;
    v22 = v16;
    dest = 0;
  }
  if ( v22 )
  {
    memcpy(v22, login, v11);
    *((_BYTE *)v22 + v11) = 0;
    Curl_cfree(*userp);
    *userp = (char *)v22;
  }
  if ( v19 )
  {
    memcpy(v19, v7 + 1, v18);
    *((_BYTE *)v19 + v18) = 0;
    Curl_cfree(*passwdp);
    *passwdp = (char *)v19;
  }
  v17 = CURLE_OK;
  if ( dest )
  {
    memcpy(dest, v25 + 1, v15);
    *((_BYTE *)dest + v15) = 0;
    Curl_cfree(*v27);
    *v27 = dest;
  }
  return v17;
}


// Address: 0x2747a80 | Name: Curl_connect
CURLcode __fastcall Curl_connect(Curl_easy *data, bool *asyncp, bool *protocol_done)
{
  connectdata *v3; // rax
  CURLcode v6; // ebp
  CURLcode result; // eax
  connectdata *v8; // rsi
  connectdata *v9; // [rsp+0h] [rbp-28h] BYREF

  v9 = v3;
  *asyncp = 0;
  Curl_cfree(data->req.protop);
  data->req.protop = 0;
  Curl_cfree(data->req.newurl);
  memset(&data->req, 0, sizeof(data->req));
  data->req.maxdownload = -1;
  v6 = create_conn(data, &v9, asyncp);
  if ( v6 )
    goto LABEL_2;
  v8 = v9;
  if ( v9->recv_pipe.size + v9->send_pipe.size )
  {
    *protocol_done = 1;
    result = CURLE_OK;
LABEL_10:
    if ( data->conn )
      return result;
    goto LABEL_11;
  }
  result = CURLE_OK;
  if ( *asyncp )
    goto LABEL_10;
  v6 = Curl_setup_conn(v9, protocol_done);
LABEL_2:
  result = CURLE_NO_CONNECTION_AVAILABLE;
  if ( v6 != CURLE_NO_CONNECTION_AVAILABLE )
  {
    v8 = v9;
    if ( v6 && v9 )
    {
      Curl_disconnect(data, v9, 1);
      return v6;
    }
    result = v6;
    if ( !data->conn )
LABEL_11:
      data->conn = v8;
  }
  return result;
}


// Address: 0x2747b70 | Name: create_conn
CURLcode __fastcall create_conn(Curl_easy *data, connectdata **in_connect, bool *async)
{
  Curl_multi *multi; // rax
  __int64 max_host_connections; // rbp
  __int64 max_total_connections; // rbx
  char *v8; // rax
  char *v9; // r12
  size_t sizeof_ssl_backend_data; // rbp
  char *v11; // rax
  _DWORD *v12; // rbp
  int v13; // eax
  __time_t tv_sec; // rax
  __syscall_slong_t v15; // rdx
  __time_t v16; // rax
  __syscall_slong_t v17; // rdx
  curl_proxytype proxytype; // ecx
  char *v19; // rax
  char v20; // dl
  unsigned int v21; // eax
  int v22; // edx
  bool v23; // cf
  int v24; // ecx
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  char *v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  char v34; // cl
  char v35; // bl
  char v36; // bl
  char v37; // cl
  char v38; // cl
  Curl_multi *v39; // rax
  void *v40; // rax
  __int64 **v41; // rbx
  const char *v42; // rdi
  char *v43; // rax
  CURLU *uh; // r14
  const char *v45; // rsi
  char *url; // rdx
  unsigned __int64 v47; // rax
  __int64 *v48; // rbp
  __int64 v49; // rcx
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 *v54; // rcx
  __int64 v55; // rdx
  __int64 *v56; // rsi
  __int64 *v57; // rdx
  __int64 v58; // rsi
  void (__fastcall *v59)(_QWORD, __int64); // rcx
  __int64 v60; // rax
  __int64 *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // rsi
  void (__fastcall *v66)(_QWORD, __int64); // rcx
  char *v67; // rdi
  CURLcode v68; // r13d
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  __int64 v71; // rcx
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  unsigned __int64 v74; // rax
  __int64 v75; // rcx
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  char *v78; // rax
  char *v79; // rax
  const char *v80; // rbp
  const Curl_handler *v81; // rax
  unsigned int protocol; // ecx
  const char *user; // rdi
  char *v84; // rax
  CURLcode v85; // ebp
  const char *v86; // rdi
  char *v87; // rax
  const char *password; // rdi
  char *v89; // rax
  CURLcode v90; // ebp
  const char *v91; // rdi
  char *v92; // rax
  const char *options; // rdi
  char *v94; // rax
  CURLcode v95; // ebp
  const char *v96; // rdi
  char *v97; // rax
  const char *host; // rdi
  char *v99; // rax
  char *scheme; // rsi
  char v101; // al
  char v102; // cl
  const char *path; // rdi
  char *v104; // rax
  char *port; // rbp
  char *v106; // rax
  const Curl_handler *v107; // rax
  char *v108; // rsi
  char v109; // al
  char v110; // cl
  const char *query; // rdi
  char *hostname; // rbp
  char *v113; // r13
  __int64 v114; // r14
  const char *v115; // r13
  const void *v116; // r14
  size_t v117; // rax
  char *v118; // rax
  unsigned int v119; // eax
  unsigned int v120; // r14d
  const char *v121; // r13
  size_t v122; // rax
  int *v123; // rax
  char *v124; // rax
  char *v125; // rax
  char *v126; // rax
  unsigned int scope_id; // eax
  const char *v128; // rdi
  char *v129; // rax
  const char *v130; // rdi
  char *v131; // rax
  Curl_easy *v132; // rcx
  const char *v133; // rdi
  char *v134; // rbp
  Curl_easy *v135; // r14
  const char *v136; // rsi
  const char *v137; // rsi
  CURLcode v138; // eax
  const char *v139; // rdi
  void *v140; // r14
  CURLcode v141; // eax
  char *v142; // rcx
  char v143; // al
  char v144; // cl
  char v145; // di
  char v146; // si
  const char *v147; // rbp
  char *v148; // rax
  char *v149; // rax
  size_t v150; // rcx
  size_t v151; // rdi
  char *v152; // r8
  size_t v153; // rbp
  unsigned int v154; // ecx
  size_t v155; // rsi
  unsigned int v156; // ecx
  char v157; // al
  size_t v158; // r8
  char *v159; // r9
  char *v160; // rdi
  size_t v161; // rbp
  char v162; // dl
  __int64 v163; // rcx
  char v164; // al
  unsigned __int8 v165; // r11
  char v166; // cl
  char v167; // r10
  unsigned __int8 v168; // r14
  char v169; // dl
  char v170; // r13
  char *v171; // rdi
  char *v172; // rbp
  char v173; // al
  char *p_tv; // r14
  char *v175; // rbp
  __int32_t v176; // r13d
  const char *v177; // rbp
  char *v178; // rax
  char v179; // dl
  char v180; // di
  char v181; // al
  char tv_sec_high; // cl
  char v183; // si
  __int64 v184; // rax
  char v185; // cl
  char *v186; // rax
  char *v187; // rax
  char *v188; // rax
  char *v189; // r14
  Curl_easy *v190; // rdi
  __int64 v191; // rcx
  __int64 v192; // rdx
  int v193; // eax
  unsigned int v194; // eax
  int v195; // edx
  __int64 use_port; // rax
  char v197; // r13
  char v198; // r14
  char *v199; // rax
  char *v200; // rax
  char *v201; // rax
  int v202; // eax
  const char *v203; // rbp
  const char *v204; // rdi
  char *v205; // rax
  curl_slist *i; // rax
  char *v207; // r13
  const char *v208; // rsi
  const char *v209; // rcx
  char v210; // si
  char *v211; // rdi
  size_t v212; // rdx
  char *v213; // rbp
  char v214; // al
  unsigned __int8 v215; // r9
  char v216; // r8
  char v217; // r14
  unsigned __int8 v218; // r11
  char v219; // r10
  char v220; // cl
  _BOOL4 v221; // ebp
  const char *v222; // r13
  char *v223; // rax
  char *v224; // r14
  const char *v225; // r13
  const char *v226; // rbp
  char v227; // al
  char *v228; // rax
  const char *v229; // rbp
  unsigned __int64 v230; // rax
  const char *v231; // r13
  char *v232; // rax
  char *v233; // r14
  __int64 v234; // rax
  char *v235; // rbp
  Curl_easy *v237; // rdi
  char *v238; // rax
  char v239; // cl
  int v240; // r8d
  Curl_easy *v241; // rdi
  char *v242; // rax
  char v243; // cl
  Curl_easy *v244; // rdi
  char *v245; // rax
  char v246; // cl
  Curl_easy *v247; // rdi
  char *v248; // rax
  char v249; // cl
  char *v250; // rbp
  char *v251; // rsi
  char v252; // di
  char *v253; // rsi
  char v254; // dl
  char v255; // cl
  char v256; // al
  __int64 v257; // rax
  __int64 (__fastcall *v258)(char *); // rcx
  char *v259; // rcx
  char *v260; // rax
  char *v261; // rax
  char *v262; // rax
  char *v263; // rcx
  char *v264; // rsi
  __syscall_slong_t v265; // r14
  unsigned int v266; // eax
  char *v267; // rax
  void *v268; // rdi
  conncache *conn_cache; // rsi
  __int64 v270; // rax
  conncache *v271; // rax
  __int64 v272; // rcx
  char v273; // bp
  int v274; // r14d
  Curl_multi *v275; // rax
  __int64 pipelining; // rax
  Curl_HttpReq httpreq; // ecx
  bool v278; // al
  unsigned int v279; // ecx
  connectbundle *bundle; // rax
  connectbundle *v281; // rbp
  int multiuse; // eax
  Curl_multi *v283; // rcx
  __int64 max_pipeline_length; // rcx
  __int64 v285; // rdx
  const char *v286; // rdx
  const char *v287; // rsi
  const char *v288; // r8
  int v289; // eax
  Curl_multi *v290; // rax
  const char *v291; // rsi
  Curl_multi *v292; // rax
  curl_llist_element *head; // r14
  int *v294; // rax
  __int64 v295; // r13
  unsigned int v296; // ebp
  __int64 *v297; // rax
  __int64 v298; // rax
  int v299; // eax
  __int64 (__fastcall *v300)(char *, __int64); // rax
  char v301; // al
  __int64 *v302; // rcx
  __int64 v303; // rcx
  __int64 v304; // rcx
  __int64 v305; // rdx
  char v306; // cl
  int v307; // esi
  __int64 v308; // rax
  __int64 v309; // rdx
  char v310; // al
  int v311; // esi
  const char *v312; // rdi
  const char *v313; // rsi
  int v314; // edi
  int v315; // ecx
  const char *v316; // rsi
  __int16 v317; // ax
  char *v318; // rdi
  char v319; // si
  char *v320; // rbp
  char v321; // dl
  char v322; // cl
  char v323; // al
  char *v324; // rbp
  char *v325; // rdi
  char v326; // si
  char *v327; // rbp
  char v328; // dl
  char v329; // cl
  char v330; // al
  char *v331; // rbp
  char *v332; // rdi
  char v333; // si
  char *v334; // rbp
  char v335; // dl
  char v336; // cl
  char v337; // al
  Curl_multi *v338; // rax
  __int64 content_length_penalty_size; // rcx
  __int64 chunk_length_penalty_size; // rsi
  char *v341; // rsi
  char *v342; // rbp
  char v343; // r8
  char *v344; // rsi
  char v345; // al
  char v346; // cl
  char v347; // cl
  int v348; // r8d
  char *v349; // rsi
  char *v350; // rbp
  char v351; // r9
  char *v352; // rsi
  char v353; // al
  char v354; // dl
  char v355; // cl
  const char *v356; // rdi
  __int64 v357; // rdx
  __int64 v358; // r8
  bool v359; // di
  __int64 v360; // r9
  bool v361; // bp
  const char *v362; // rax
  int v363; // eax
  Curl_share *v364; // rax
  void (__fastcall *v365)(Curl_easy *, __int64, void *); // rcx
  __int64 v366; // rax
  connectbundle *v367; // rax
  Curl_share *v368; // rax
  void (__fastcall *v369)(Curl_easy *, __int64, void *); // rcx
  connectdata *v370; // rbp
  Curl_share *v371; // rax
  void (__fastcall *v372)(Curl_easy *, __int64, void *); // rcx
  Curl_share *v373; // rax
  void (__fastcall *v374)(Curl_easy *, __int64, __int64, void *); // rbp
  size_t v375; // rbp
  void (__fastcall *v376)(Curl_easy *, __int64, void *); // rcx
  connectdata *oldest; // rax
  Curl_share *share; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  Curl_share *v380; // rax
  void (__fastcall *v381)(Curl_easy *, __int64, void *); // rcx
  Curl_multi *v382; // rax
  __int64 v383; // rcx
  int v384; // eax
  Curl_HttpReq v385; // edx
  __int64 v386; // rcx
  __int64 v387; // rdi
  __int64 v388; // rax
  void (__fastcall *v389)(__int64, __int64, __int64, _QWORD); // rbp
  size_t v390; // rbp
  void (__fastcall *v391)(__int64, __int64, _QWORD); // rcx
  Curl_share *v392; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  size_t num_conn; // rbp
  void (__fastcall *v395)(Curl_easy *, __int64, void *); // rcx
  int v396; // ecx
  unsigned int v397; // eax
  int v398; // ecx
  void **v399; // r13
  __int128 v400; // xmm0
  __int128 v401; // xmm0
  _OWORD *v402; // rax
  __int64 v403; // rax
  __int64 v404; // rax
  __int64 v405; // rdx
  __int64 v406; // rax
  __int64 *v407; // rcx
  __int64 v408; // rdx
  __int64 *v409; // rsi
  __int64 *v410; // rdx
  __int64 v411; // rsi
  void (__fastcall *v412)(_QWORD, __int64); // rcx
  __int64 v413; // rax
  Curl_easy *v414; // rcx
  Curl_easy *prev; // rdx
  Curl_easy *v416; // rsi
  Curl_easy *conn; // rdx
  Curl_easy *next; // rsi
  void (__fastcall *v419)(_QWORD, Curl_easy *); // rcx
  const char *v420; // rcx
  const char **v421; // rax
  curl_off_t set_resume_from; // rsi
  char *v423; // rax
  unsigned int v424; // ecx
  __int16 v425; // cx
  timediff_t v426; // rbp
  int v427; // eax
  const char *v428; // r12
  _QWORD *v429; // rax
  _QWORD *v430; // rbx
  char v431; // r13
  _QWORD *v432; // rax
  _QWORD *v433; // r14
  char *v434; // rax
  char *v435; // rbp
  size_t v436; // rax
  size_t v437; // rdx
  const char **v438; // r14
  const char *v439; // rax
  __int64 v440; // rdx
  int v441; // eax
  const char **v442; // r14
  const char *v443; // rax
  __int64 v444; // rdx
  int v445; // eax
  __int64 v446; // rbx
  size_t v447; // rax
  int v448; // ebp
  __int64 v449; // rbx
  size_t v450; // rax
  __int64 v451; // rbx
  size_t v452; // rax
  __int64 v453; // rbx
  size_t v454; // rax
  void *v455; // rdi
  const char *v456; // rsi
  char *dest; // [rsp+10h] [rbp-308h]
  char *desta; // [rsp+10h] [rbp-308h]
  char *destb; // [rsp+10h] [rbp-308h]
  int destc; // [rsp+10h] [rbp-308h]
  void *destd; // [rsp+10h] [rbp-308h]
  char *deste; // [rsp+10h] [rbp-308h]
  _BYTE *v463; // [rsp+18h] [rbp-300h]
  int v464; // [rsp+20h] [rbp-2F8h]
  Curl_easy *v465; // [rsp+20h] [rbp-2F8h]
  Curl_easy *v466; // [rsp+20h] [rbp-2F8h]
  Curl_easy *v467; // [rsp+20h] [rbp-2F8h]
  _BOOL8 loginp; // [rsp+28h] [rbp-2F0h]
  char loginpa; // [rsp+28h] [rbp-2F0h]
  void **loginpb; // [rsp+28h] [rbp-2F0h]
  char *s; // [rsp+30h] [rbp-2E8h]
  int sa; // [rsp+30h] [rbp-2E8h]
  char passwordp; // [rsp+38h] [rbp-2E0h]
  void **passwordpa; // [rsp+38h] [rbp-2E0h]
  char *ptr; // [rsp+48h] [rbp-2D0h]
  size_t ptra; // [rsp+48h] [rbp-2D0h]
  unsigned int v477; // [rsp+54h] [rbp-2C4h]
  char *v478; // [rsp+58h] [rbp-2C0h]
  size_t v479; // [rsp+58h] [rbp-2C0h]
  int v480; // [rsp+58h] [rbp-2C0h]
  char *v481; // [rsp+60h] [rbp-2B8h]
  ssl_primary_config *v482; // [rsp+60h] [rbp-2B8h]
  size_t v483; // [rsp+68h] [rbp-2B0h]
  unsigned __int64 v484; // [rsp+68h] [rbp-2B0h]
  ssl_primary_config *v485; // [rsp+70h] [rbp-2A8h]
  ssl_primary_config *v486; // [rsp+70h] [rbp-2A8h]
  int v487; // [rsp+7Ch] [rbp-29Ch]
  unsigned __int64 v488; // [rsp+80h] [rbp-298h]
  size_t v489; // [rsp+88h] [rbp-290h]
  void **v490; // [rsp+88h] [rbp-290h]
  size_t v491; // [rsp+90h] [rbp-288h]
  __int64 v492; // [rsp+90h] [rbp-288h]
  size_t v493; // [rsp+98h] [rbp-280h]
  void **v494; // [rsp+98h] [rbp-280h]
  char *v495; // [rsp+A0h] [rbp-278h]
  __int64 v496; // [rsp+A8h] [rbp-270h]
  _DWORD *v497; // [rsp+B0h] [rbp-268h]
  bool *v498; // [rsp+B8h] [rbp-260h]
  unsigned __int64 v499; // [rsp+C0h] [rbp-258h]
  char buffer[7]; // [rsp+D9h] [rbp-23Fh] BYREF
  struct timespec tp; // [rsp+E0h] [rbp-238h] BYREF
  __int128 v503; // [rsp+F0h] [rbp-228h]
  __int128 v504; // [rsp+100h] [rbp-218h]
  __int128 v505; // [rsp+110h] [rbp-208h]
  __int128 v506; // [rsp+120h] [rbp-1F8h]
  __int128 v507; // [rsp+130h] [rbp-1E8h]
  __int128 v508; // [rsp+140h] [rbp-1D8h]
  __int128 v509; // [rsp+150h] [rbp-1C8h]
  __int128 v510; // [rsp+160h] [rbp-1B8h]
  __int128 v511; // [rsp+170h] [rbp-1A8h]
  __int128 v512; // [rsp+180h] [rbp-198h]
  __int128 v513; // [rsp+190h] [rbp-188h]
  __int128 v514; // [rsp+1A0h] [rbp-178h]
  __int128 v515; // [rsp+1B0h] [rbp-168h]
  __int128 v516; // [rsp+1C0h] [rbp-158h]
  __int128 v517; // [rsp+1D0h] [rbp-148h]
  struct timeval tv; // [rsp+1E0h] [rbp-138h] BYREF
  __int128 v519; // [rsp+1F0h] [rbp-128h]
  __int128 v520; // [rsp+200h] [rbp-118h]
  __int128 v521; // [rsp+210h] [rbp-108h]
  __int128 v522; // [rsp+220h] [rbp-F8h]
  __int128 v523; // [rsp+230h] [rbp-E8h]
  __int128 v524; // [rsp+240h] [rbp-D8h]
  __int128 v525; // [rsp+250h] [rbp-C8h]
  __int128 v526; // [rsp+260h] [rbp-B8h]
  __int128 v527; // [rsp+270h] [rbp-A8h]
  __int128 v528; // [rsp+280h] [rbp-98h]
  __int128 v529; // [rsp+290h] [rbp-88h]
  __int128 v530; // [rsp+2A0h] [rbp-78h]
  __int128 v531; // [rsp+2B0h] [rbp-68h]
  __int128 v532; // [rsp+2C0h] [rbp-58h]
  __int128 v533; // [rsp+2D0h] [rbp-48h]
  unsigned __int64 v534; // [rsp+2E0h] [rbp-38h]

  v534 = __readfsqword(0x28u);
  multi = data->multi;
  if ( multi )
  {
    max_host_connections = multi->max_host_connections;
    max_total_connections = multi->max_total_connections;
  }
  else
  {
    max_host_connections = 0;
    max_total_connections = 0;
  }
  *async = 0;
  *in_connect = 0;
  if ( !data->change.url )
    return CURLE_URL_MALFORMAT;
  v8 = (char *)Curl_ccalloc(1u, 0x620u);
  if ( !v8 )
    return CURLE_OUT_OF_MEMORY;
  v9 = v8;
  v489 = max_host_connections;
  sizeof_ssl_backend_data = Curl_ssl->sizeof_ssl_backend_data;
  v11 = (char *)Curl_ccalloc(4u, sizeof_ssl_backend_data);
  if ( !v11 )
    goto LABEL_88;
  *((_QWORD *)v9 + 94) = v11;
  *((_QWORD *)v9 + 83) = v11;
  *((_QWORD *)v9 + 86) = &v11[sizeof_ssl_backend_data];
  *((_QWORD *)v9 + 89) = &v11[2 * sizeof_ssl_backend_data];
  *((_QWORD *)v9 + 92) = &v11[3 * sizeof_ssl_backend_data];
  *((_QWORD *)v9 + 120) = &Curl_handler_dummy;
  *((_QWORD *)v9 + 12) = -1;
  *((_QWORD *)v9 + 50) = -1;
  *((_DWORD *)v9 + 102) = -1;
  v12 = v9 + 924;
  *(_OWORD *)(v9 + 600) = -1;
  v13 = *((_DWORD *)v9 + 231);
  if ( (v13 & 1) == 0 )
    *v12 = v13 | 1;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v15) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v15 = tp.tv_nsec / 1000;
  }
  *((_QWORD *)v9 + 73) = tv_sec;
  *((_DWORD *)v9 + 148) = v15;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    v16 = tv.tv_sec;
    LODWORD(v17) = tv.tv_usec;
  }
  else
  {
    v16 = tp.tv_sec;
    v17 = tp.tv_nsec / 1000;
  }
  *((_QWORD *)v9 + 123) = v16;
  *((_DWORD *)v9 + 248) = v17;
  *((_QWORD *)v9 + 125) = data->set.upkeep_interval_ms;
  *(_QWORD *)v9 = data;
  proxytype = data->set.proxytype;
  *((_DWORD *)v9 + 94) = proxytype;
  *((_DWORD *)v9 + 78) = 4;
  v19 = data->set.str[21];
  if ( !v19 )
  {
    v21 = *v12 & 0xFFFFFFEF;
    *v12 = v21;
    goto LABEL_21;
  }
  v20 = *v19;
  v21 = (16 * (*v19 != 0)) | *v12 & 0xFFFFFFEF;
  *v12 = v21;
  if ( !v20 )
  {
LABEL_21:
    v25 = v21 & 0xFFFFFFDF;
    *v12 = v25;
    v26 = 0;
    goto LABEL_22;
  }
  v22 = 32 * (proxytype == CURLPROXY_HTTPS);
  v23 = (unsigned int)proxytype < CURLPROXY_HTTPS;
  v24 = 32;
  if ( !v23 )
    v24 = v22;
  v25 = v24 | v21 & 0xFFFFFFDF;
  *v12 = v25;
  v26 = (2 * v24) ^ 0x40;
LABEL_22:
  v27 = v26 | v25 & 0xFFFFFFBF;
  *v12 = v27;
  v28 = data->set.str[22];
  v493 = max_total_connections;
  if ( v28 && *v28 )
  {
    v27 |= 0x50u;
    *v12 = v27;
  }
  v29 = ((data->set.str[47] != 0) << 8) | v27 & 0xFFFFFEFF;
  *((_DWORD *)v9 + 231) = v29;
  v30 = (16 * (unsigned __int16)*((_DWORD *)&data->set + 558)) & 0x4000 | v29 & 0xFFFFBFFF;
  *((_DWORD *)v9 + 231) = v30;
  v31 = ((data->set.str[44] != 0) << 7) | v30 & 0xFFFFFF7F;
  *((_DWORD *)v9 + 231) = v31;
  v32 = (*((_DWORD *)&data->set + 558) >> 13) & 0x20000 | v31 & 0xFFFDFFFF;
  *((_DWORD *)v9 + 231) = v32;
  v33 = (*((_DWORD *)&data->set + 558) >> 13) & 0x40000 | v32 & 0xFFFBFFFF;
  *((_DWORD *)v9 + 231) = v33;
  v34 = v9[912];
  v35 = *((_BYTE *)&data->set.ssl.primary + 72) & 4 | v9[832] & 0xFB;
  v9[832] = v35;
  v36 = *((_BYTE *)&data->set.ssl.primary + 72) & 1 | v35 & 0xFE;
  v9[832] = v36;
  v9[832] = *((_BYTE *)&data->set.ssl.primary + 72) & 2 | v36 & 0xFD;
  v37 = *((_BYTE *)&data->set.proxy_ssl.primary + 72) & 4 | v34 & 0xFB;
  v9[912] = v37;
  v38 = *((_BYTE *)&data->set.proxy_ssl.primary + 72) & 1 | v37 & 0xFE;
  v9[912] = v38;
  v9[912] = *((_BYTE *)&data->set.proxy_ssl.primary + 72) & 2 | v38 & 0xFD;
  *((_QWORD *)v9 + 122) = data->set.ipver;
  *((_DWORD *)v9 + 231) = (*((_QWORD *)&data->set + 279) >> 38 << 31) | v33 & 0x7FFFFFFF;
  v39 = data->multi;
  if ( v39 )
  {
    if ( (v39->pipelining & 1) != 0 && !*((_QWORD *)v9 + 145) )
    {
      v40 = Curl_ccalloc(0x4000u, 1u);
      *((_QWORD *)v9 + 145) = v40;
      if ( !v40 )
      {
        v41 = (__int64 **)(v9 + 1096);
        v48 = (__int64 *)(v9 + 1120);
        while ( 1 )
        {
LABEL_58:
          v53 = *v48;
          while ( 1 )
          {
            if ( !v53 )
            {
              while ( 1 )
              {
                v60 = *((_QWORD *)v9 + 144);
                do
                {
                  do
                  {
                    if ( !v60 )
                    {
                      Curl_cfree(*((void **)v9 + 145));
                      Curl_cfree(*((void **)v9 + 189));
                      Curl_cfree(*((void **)v9 + 94));
LABEL_88:
                      v67 = v9;
LABEL_89:
                      Curl_cfree(v67);
                      return CURLE_OUT_OF_MEMORY;
                    }
                    v61 = (__int64 *)*((_QWORD *)v9 + 142);
                  }
                  while ( !v61 );
                  if ( *((__int64 **)v9 + 141) == v61 )
                  {
                    v64 = v61[2];
                    *((_QWORD *)v9 + 141) = v64;
                    if ( v64 )
                      *(_QWORD *)(v64 + 8) = 0;
                    else
                      *((_QWORD *)v9 + 142) = 0;
                  }
                  else
                  {
                    v62 = v61[1];
                    v63 = v61[2];
                    if ( v62 )
                    {
                      *(_QWORD *)(v62 + 16) = v63;
                      v63 = v61[2];
                      if ( v63 )
                        goto LABEL_79;
                    }
                    else
                    {
                      *((_QWORD *)v9 + 141) = v63;
                      if ( v63 )
                      {
LABEL_79:
                        *(_QWORD *)(v63 + 8) = v62;
                        goto LABEL_85;
                      }
                    }
                    *((_QWORD *)v9 + 142) = v62;
                  }
LABEL_85:
                  v65 = *v61;
                  *(_OWORD *)v61 = 0;
                  v61[2] = 0;
                  *((_QWORD *)v9 + 144) = --v60;
                  v66 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v9 + 143);
                }
                while ( !v66 );
                v66(0, v65);
              }
            }
            v54 = (__int64 *)*((_QWORD *)v9 + 138);
            if ( v54 )
            {
              if ( *v41 == v54 )
              {
                v57 = (__int64 *)v54[2];
                *v41 = v57;
                if ( v57 )
                  v57[1] = 0;
                else
                  *((_QWORD *)v9 + 138) = 0;
              }
              else
              {
                v55 = v54[1];
                v56 = (__int64 *)v54[2];
                if ( v55 )
                {
                  *(_QWORD *)(v55 + 16) = v56;
                  v56 = (__int64 *)v54[2];
                  if ( v56 )
                    goto LABEL_64;
                }
                else
                {
                  *v41 = v56;
                  if ( v56 )
                  {
LABEL_64:
                    v56[1] = v55;
                    goto LABEL_70;
                  }
                }
                *((_QWORD *)v9 + 138) = v55;
              }
LABEL_70:
              v58 = *v54;
              *(_OWORD *)v54 = 0;
              v54[2] = 0;
              *((_QWORD *)v9 + 140) = --v53;
              v59 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v9 + 139);
              if ( v59 )
                break;
            }
          }
          v59(0, v58);
        }
      }
    }
  }
  v41 = (__int64 **)(v9 + 1096);
  *((_QWORD *)v9 + 140) = 0;
  *((_QWORD *)v9 + 139) = llist_dtor;
  *(_OWORD *)(v9 + 1096) = 0;
  *((_QWORD *)v9 + 144) = 0;
  *((_QWORD *)v9 + 143) = llist_dtor;
  *(_OWORD *)(v9 + 1128) = 0;
  v42 = data->set.str[8];
  if ( v42 )
  {
    v43 = Curl_cstrdup(v42);
    *((_QWORD *)v9 + 189) = v43;
    if ( !v43 )
    {
      v48 = (__int64 *)(v9 + 1120);
      goto LABEL_58;
    }
  }
  *((_DWORD *)v9 + 381) = data->set.localportrange;
  *((_WORD *)v9 + 760) = data->set.localport;
  *((__m128i *)v9 + 5) = _mm_loadu_si128((const __m128i *)&data->set.fclosesocket);
  *in_connect = (connectdata *)v9;
  up_free(data);
  uh = data->set.uh;
  if ( uh )
  {
    data->state.uh = uh;
  }
  else
  {
    uh = (CURLU *)Curl_ccalloc(0x58u, 1u);
    data->state.uh = uh;
    if ( !uh )
      return CURLE_OUT_OF_MEMORY;
  }
  v45 = data->set.str[7];
  if ( v45 )
  {
    url = data->change.url;
    v47 = (unsigned __int8)*url;
    if ( !*url )
      goto LABEL_129;
    if ( (_BYTE)v47 == 58 )
    {
      if ( url[1] == 47 )
        goto LABEL_133;
    }
    else if ( (v47 & 0x80u) != 0LL )
    {
LABEL_42:
      if ( (unsigned __int8)v47 > 0x2Eu )
        goto LABEL_129;
      v49 = 0x680000000000LL;
      if ( !_bittest64(&v49, v47) )
        goto LABEL_129;
LABEL_44:
      v50 = (unsigned __int8)url[1];
      if ( v50 == 58 )
      {
        if ( url[2] == 47 )
          goto LABEL_133;
      }
      else
      {
        if ( !(_BYTE)v50 )
          goto LABEL_129;
        if ( (v50 & 0x80u) != 0LL )
        {
LABEL_50:
          if ( (unsigned __int8)v50 > 0x2Eu )
            goto LABEL_129;
          v51 = 0x680000000000LL;
          if ( !_bittest64(&v51, v50) )
            goto LABEL_129;
LABEL_52:
          v52 = (unsigned __int8)url[2];
          if ( !url[2] )
            goto LABEL_129;
          if ( (_BYTE)v52 == 58 )
          {
            if ( url[3] == 47 )
              goto LABEL_133;
          }
          else if ( (v52 & 0x80u) != 0LL )
          {
LABEL_93:
            if ( (unsigned __int8)v52 > 0x2Eu )
              goto LABEL_129;
            v69 = 0x680000000000LL;
            if ( !_bittest64(&v69, v52) )
              goto LABEL_129;
LABEL_95:
            v70 = (unsigned __int8)url[3];
            if ( !url[3] )
              goto LABEL_129;
            if ( (_BYTE)v70 == 58 )
            {
              if ( url[4] == 47 )
                goto LABEL_133;
            }
            else if ( (v70 & 0x80u) != 0LL )
            {
LABEL_101:
              if ( (unsigned __int8)v70 > 0x2Eu )
                goto LABEL_129;
              v71 = 0x680000000000LL;
              if ( !_bittest64(&v71, v70) )
                goto LABEL_129;
LABEL_103:
              v72 = (unsigned __int8)url[4];
              if ( !url[4] )
                goto LABEL_129;
              if ( (_BYTE)v72 == 58 )
              {
                if ( url[5] == 47 )
                  goto LABEL_133;
              }
              else if ( (v72 & 0x80u) != 0LL )
              {
LABEL_109:
                if ( (unsigned __int8)v72 > 0x2Eu )
                  goto LABEL_129;
                v73 = 0x680000000000LL;
                if ( !_bittest64(&v73, v72) )
                  goto LABEL_129;
LABEL_111:
                v74 = (unsigned __int8)url[5];
                if ( !url[5] )
                  goto LABEL_129;
                if ( (_BYTE)v74 == 58 )
                {
                  if ( url[6] == 47 )
                    goto LABEL_133;
                }
                else if ( (v74 & 0x80u) != 0LL )
                {
LABEL_117:
                  if ( (unsigned __int8)v74 > 0x2Eu )
                    goto LABEL_129;
                  v75 = 0x680000000000LL;
                  if ( !_bittest64(&v75, v74) )
                    goto LABEL_129;
LABEL_119:
                  v76 = (unsigned __int8)url[6];
                  if ( !url[6] )
                    goto LABEL_129;
                  if ( (_BYTE)v76 == 58 )
                  {
                    if ( url[7] == 47 )
                      goto LABEL_133;
                  }
                  else if ( (v76 & 0x80u) != 0LL )
                  {
                    goto LABEL_125;
                  }
                  if ( (ascii[v76] & 7) != 0 )
                    goto LABEL_127;
LABEL_125:
                  if ( (unsigned __int8)v76 <= 0x2Eu )
                  {
                    v77 = 0x680000000000LL;
                    if ( _bittest64(&v77, v76) )
                    {
LABEL_127:
                      if ( url[7] == 58 && url[8] == 47 )
                        goto LABEL_133;
                    }
                  }
LABEL_129:
                  if ( (*((_BYTE *)&data->change + 32) & 1) != 0 )
                  {
                    Curl_cfree(data->change.url);
                    v45 = data->set.str[7];
                    url = data->change.url;
                  }
                  v78 = curl_maprintf("%s://%s", v45, url);
                  if ( !v78 )
                    return CURLE_OUT_OF_MEMORY;
                  data->change.url = v78;
                  *((_BYTE *)&data->change + 32) |= 1u;
                  goto LABEL_133;
                }
                if ( (ascii[v74] & 7) != 0 )
                  goto LABEL_119;
                goto LABEL_117;
              }
              if ( (ascii[v72] & 7) != 0 )
                goto LABEL_111;
              goto LABEL_109;
            }
            if ( (ascii[v70] & 7) != 0 )
              goto LABEL_103;
            goto LABEL_101;
          }
          if ( (ascii[v52] & 7) != 0 )
            goto LABEL_95;
          goto LABEL_93;
        }
      }
      if ( (ascii[v50] & 7) != 0 )
        goto LABEL_52;
      goto LABEL_50;
    }
    if ( (ascii[v47] & 7) != 0 )
      goto LABEL_44;
    goto LABEL_42;
  }
LABEL_133:
  v498 = async;
  if ( !data->set.uh )
  {
    v68 = CURLE_URL_MALFORMAT;
    switch ( curl_url_set(
               uh,
               CURLUPART_URL,
               data->change.url,
               ((*((_QWORD *)&data->set + 279) >> 50) & 0x20) + ((*((_QWORD *)&data->set + 279) >> 44) & 0x10) + 520) )
    {
      case CURLUE_OK:
        goto LABEL_134;
      case CURLUE_BAD_HANDLE:
      case CURLUE_BAD_PARTPOINTER:
      case CURLUE_MALFORMED_INPUT:
      case CURLUE_BAD_PORT_NUMBER:
      case CURLUE_URLDECODE:
        return v68;
      case CURLUE_UNSUPPORTED_SCHEME:
LABEL_145:
        v68 = CURLE_UNSUPPORTED_PROTOCOL;
        break;
      case CURLUE_OUT_OF_MEMORY:
        return CURLE_OUT_OF_MEMORY;
      case CURLUE_USER_NOT_ALLOWED:
LABEL_572:
        v68 = CURLE_LOGIN_DENIED;
        break;
      default:
        return CURLE_URL_MALFORMAT;
    }
    return v68;
  }
LABEL_134:
  data->state.up.scheme = 0;
  if ( !uh->scheme )
    return CURLE_URL_MALFORMAT;
  v463 = v9 + 924;
  v79 = Curl_cstrdup(uh->scheme);
  data->state.up.scheme = v79;
  if ( !v79 )
    return CURLE_OUT_OF_MEMORY;
  v80 = v79;
  v81 = Curl_builtin_scheme(v79);
  if ( !v81
    || (protocol = v81->protocol, (protocol & data->set.allowed_protocols) == 0)
    || (*((_BYTE *)&data->state + 1196) & 2) != 0 && (protocol & data->set.redir_protocols) == 0 )
  {
    Curl_failf(data, "Protocol \"%s\" not supported or disabled in libcurl", v80);
    return CURLE_UNSUPPORTED_PROTOCOL;
  }
  *((_QWORD *)v9 + 121) = v81;
  *((_QWORD *)v9 + 120) = v81;
  data->state.up.user = 0;
  user = uh->user;
  if ( user )
  {
    v84 = Curl_cstrdup(user);
    data->state.up.user = v84;
    if ( !v84 )
      return CURLE_OUT_OF_MEMORY;
    v85 = Curl_urldecode(0, v84, 0, (char **)&tv, (size_t *)&tp, 1);
    Curl_cfree(data->state.up.user);
    if ( v85 )
    {
      data->state.up.user = 0;
      return CURLE_URL_MALFORMAT;
    }
    v86 = (const char *)tv.tv_sec;
    data->state.up.user = (char *)tv.tv_sec;
    v87 = Curl_cstrdup(v86);
    *((_QWORD *)v9 + 66) = v87;
    if ( !v87 )
      return CURLE_OUT_OF_MEMORY;
    *v463 |= 0x80u;
  }
  data->state.up.password = 0;
  password = uh->password;
  if ( password )
  {
    v89 = Curl_cstrdup(password);
    data->state.up.password = v89;
    if ( !v89 )
      return CURLE_OUT_OF_MEMORY;
    v90 = Curl_urldecode(0, v89, 0, (char **)&tv, (size_t *)&tp, 1);
    Curl_cfree(data->state.up.password);
    if ( v90 )
    {
      data->state.up.password = 0;
      return CURLE_URL_MALFORMAT;
    }
    v91 = (const char *)tv.tv_sec;
    data->state.up.password = (char *)tv.tv_sec;
    v92 = Curl_cstrdup(v91);
    *((_QWORD *)v9 + 67) = v92;
    if ( !v92 )
      return CURLE_OUT_OF_MEMORY;
    *v463 |= 0x80u;
  }
  data->state.up.options = 0;
  options = uh->options;
  if ( options )
  {
    v94 = Curl_cstrdup(options);
    data->state.up.options = v94;
    if ( !v94 )
      return CURLE_OUT_OF_MEMORY;
    v95 = Curl_urldecode(0, v94, 0, (char **)&tv, (size_t *)&tp, 1);
    Curl_cfree(data->state.up.options);
    if ( v95 )
    {
      data->state.up.options = 0;
      return CURLE_URL_MALFORMAT;
    }
    v96 = (const char *)tv.tv_sec;
    data->state.up.options = (char *)tv.tv_sec;
    v97 = Curl_cstrdup(v96);
    *((_QWORD *)v9 + 68) = v97;
    if ( !v97 )
      return CURLE_OUT_OF_MEMORY;
  }
  data->state.up.hostname = 0;
  host = uh->host;
  if ( !host || (v99 = Curl_cstrdup(host), (data->state.up.hostname = v99) == 0) )
  {
    scheme = data->state.up.scheme;
    v101 = *scheme;
    v102 = 102;
    if ( *scheme )
    {
      if ( (unsigned __int8)(v101 - 97) < 0x1Au )
      {
        if ( v101 != 102 )
          goto LABEL_182;
      }
      else if ( v101 != 70 )
      {
        goto LABEL_182;
      }
      v101 = scheme[1];
      v102 = 105;
      if ( v101 )
      {
        if ( (unsigned __int8)(v101 - 97) < 0x1Au )
        {
          if ( v101 != 105 )
            goto LABEL_182;
        }
        else if ( v101 != 73 )
        {
          goto LABEL_182;
        }
        v101 = scheme[2];
        v102 = 108;
        if ( v101 )
        {
          if ( (unsigned __int8)(v101 - 97) < 0x1Au )
          {
            if ( v101 != 108 )
              goto LABEL_182;
          }
          else if ( v101 != 76 )
          {
            goto LABEL_182;
          }
          v101 = scheme[3];
          v102 = 101;
          if ( v101 )
          {
            if ( (unsigned __int8)(v101 - 97) < 0x1Au )
            {
              if ( v101 != 101 )
                goto LABEL_182;
            }
            else if ( v101 != 69 )
            {
              goto LABEL_182;
            }
            v101 = scheme[4];
            v102 = 0;
LABEL_182:
            if ( (unsigned __int8)(v102 - 97) < 0x1Au )
              v102 -= 32;
            if ( (unsigned __int8)(v101 - 97) < 0x1Au )
              v101 -= 32;
            if ( v102 != v101 )
              return CURLE_OUT_OF_MEMORY;
            goto LABEL_187;
          }
        }
      }
    }
    v101 = 0;
    goto LABEL_182;
  }
LABEL_187:
  data->state.up.path = 0;
  path = uh->path;
  if ( !path )
  {
    path = Curl_cstrdup("/");
    uh->path = (char *)path;
    if ( !path )
      return CURLE_OUT_OF_MEMORY;
  }
  v104 = Curl_cstrdup(path);
  data->state.up.path = v104;
  if ( !v104 )
    return CURLE_OUT_OF_MEMORY;
  data->state.up.port = 0;
  port = uh->port;
  if ( port )
  {
LABEL_191:
    v106 = Curl_cstrdup(port);
    data->state.up.port = v106;
    if ( v106 )
    {
      *((_DWORD *)v9 + 102) = (unsigned __int16)strtoul(v106, 0, 10);
      goto LABEL_221;
    }
    goto LABEL_196;
  }
  if ( uh->scheme )
  {
    v107 = Curl_builtin_scheme(uh->scheme);
    if ( v107 )
    {
      port = buffer;
      curl_msnprintf(buffer, 7u, "%ld", v107->defport);
      goto LABEL_191;
    }
  }
LABEL_196:
  v108 = data->state.up.scheme;
  v109 = *v108;
  v110 = 102;
  if ( !*v108 )
    goto LABEL_215;
  if ( (unsigned __int8)(v109 - 97) < 0x1Au )
  {
    if ( v109 != 102 )
      goto LABEL_216;
  }
  else if ( v109 != 70 )
  {
    goto LABEL_216;
  }
  v109 = v108[1];
  v110 = 105;
  if ( !v109 )
    goto LABEL_215;
  if ( (unsigned __int8)(v109 - 97) < 0x1Au )
  {
    if ( v109 != 105 )
      goto LABEL_216;
  }
  else if ( v109 != 73 )
  {
    goto LABEL_216;
  }
  v109 = v108[2];
  v110 = 108;
  if ( !v109 )
    goto LABEL_215;
  if ( (unsigned __int8)(v109 - 97) < 0x1Au )
  {
    if ( v109 != 108 )
      goto LABEL_216;
  }
  else if ( v109 != 76 )
  {
    goto LABEL_216;
  }
  v109 = v108[3];
  v110 = 101;
  if ( !v109 )
  {
LABEL_215:
    v109 = 0;
    goto LABEL_216;
  }
  if ( (unsigned __int8)(v109 - 97) < 0x1Au )
  {
    if ( v109 != 101 )
      goto LABEL_216;
  }
  else if ( v109 != 69 )
  {
    goto LABEL_216;
  }
  v109 = v108[4];
  v110 = 0;
LABEL_216:
  if ( (unsigned __int8)(v110 - 97) < 0x1Au )
    v110 -= 32;
  if ( (unsigned __int8)(v109 - 97) < 0x1Au )
    v109 -= 32;
  if ( v110 != v109 )
    return CURLE_OUT_OF_MEMORY;
LABEL_221:
  data->state.up.query = 0;
  query = uh->query;
  if ( query )
    data->state.up.query = Curl_cstrdup(query);
  hostname = data->state.up.hostname;
  if ( !hostname )
    hostname = (char *)&uri_string;
  if ( *hostname == 91 )
  {
    v113 = strchr(++hostname, 37);
    v9[925] |= 2u;
    if ( !v113 )
      goto LABEL_236;
    v114 = 3;
    dest = v113;
    if ( strncmp("%25", v113, 3u) )
    {
      Curl_infof(data, "Please URL encode %% as %%25, see RFC 6874.\n");
      v114 = 1;
    }
    v115 = &v113[v114];
    v464 = strtoul(v115, (char **)&tp, 10);
    v116 = (const void *)tp.tv_sec;
    if ( *(_BYTE *)tp.tv_sec == 93 )
    {
      v117 = strlen((const char *)tp.tv_sec);
      memmove(dest, v116, v117 + 1);
      *((_DWORD *)v9 + 46) = v464;
      goto LABEL_236;
    }
    strncpy((char *)&tv, v115, 0x12u);
    BYTE1(v519) = 0;
    v118 = strchr((const char *)&tv, 93);
    if ( v118 )
    {
      *v118 = 0;
      v119 = if_nametoindex((const char *)&tv);
      if ( v119 )
      {
        v120 = v119;
        v121 = &v115[strlen((const char *)&tv)];
        v122 = strlen(v121);
        memmove(dest, v121, v122 + 1);
        *((_DWORD *)v9 + 46) = v120;
        goto LABEL_236;
      }
      v123 = __errno_location();
      v124 = strerror(*v123);
      Curl_infof(data, "Invalid network interface: %s; %s\n", (const char *)&tv, v124);
    }
    Curl_infof(data, "Invalid IPv6 address format\n");
LABEL_236:
    v125 = strchr(hostname, 93);
    if ( v125 )
      *v125 = 0;
  }
  v126 = Curl_cstrdup(hostname);
  *((_QWORD *)v9 + 24) = v126;
  if ( !v126 )
    return CURLE_OUT_OF_MEMORY;
  *((_QWORD *)v9 + 26) = v126;
  scope_id = data->set.scope_id;
  if ( scope_id )
    *((_DWORD *)v9 + 46) = scope_id;
  v128 = data->set.str[61];
  if ( v128 )
  {
    v129 = Curl_cstrdup(v128);
    *((_QWORD *)v9 + 69) = v129;
    if ( !v129 )
      return CURLE_OUT_OF_MEMORY;
  }
  v130 = data->set.str[62];
  if ( v130 )
  {
    v131 = Curl_cstrdup(v130);
    *((_QWORD *)v9 + 194) = v131;
    if ( !v131 )
      return CURLE_OUT_OF_MEMORY;
    v9[1560] = ((*((_QWORD *)&data->set + 279) & 0x40000000000000LL) != 0) | v9[1560] & 0xFE;
  }
  v132 = *(Curl_easy **)v9;
  if ( (v9[925] & 1) != 0 )
  {
    v533 = 0;
    v532 = 0;
    v531 = 0;
    v530 = 0;
    v529 = 0;
    v528 = 0;
    v527 = 0;
    v526 = 0;
    v525 = 0;
    v524 = 0;
    v523 = 0;
    v522 = 0;
    v521 = 0;
    v520 = 0;
    v519 = 0;
    tv = 0;
    v517 = 0;
    v516 = 0;
    v515 = 0;
    v514 = 0;
    v513 = 0;
    v512 = 0;
    v511 = 0;
    v510 = 0;
    v509 = 0;
    v508 = 0;
    v507 = 0;
    v506 = 0;
    v505 = 0;
    v504 = 0;
    v503 = 0;
    tp = 0;
    v135 = v132;
    v136 = v132->set.str[47];
    if ( v136 )
    {
      strncpy((char *)&tv, v136, 0x100u);
      HIBYTE(v533) = 0;
    }
    v137 = v135->set.str[48];
    if ( v137 )
    {
      strncpy((char *)&tp, v137, 0x100u);
      HIBYTE(v517) = 0;
    }
    v138 = Curl_urldecode(v135, (const char *)&tv, 0, (char **)v9 + 48, 0, 0);
    if ( v138 )
    {
      v68 = v138;
      v134 = 0;
      goto LABEL_441;
    }
    v134 = 0;
    v141 = Curl_urldecode(v135, (const char *)&tp, 0, (char **)v9 + 49, 0, 0);
    v132 = v135;
    v68 = v141;
    v140 = 0;
    if ( v141 )
      goto LABEL_442;
  }
  v465 = v132;
  v133 = v132->set.str[21];
  if ( !v133 )
  {
    desta = 0;
LABEL_257:
    v139 = v465->set.str[22];
    if ( v139 )
    {
      ptr = Curl_cstrdup(v139);
      if ( !ptr )
      {
        v134 = 0;
        Curl_failf(v465, "memory shortage");
        v68 = CURLE_OUT_OF_MEMORY;
        v140 = desta;
        goto LABEL_442;
      }
    }
    else
    {
      ptr = 0;
    }
    if ( !v465->set.str[49]
      && ((v147 = "no_proxy", (v148 = getenv("no_proxy")) != 0) && *v148 && (v481 = Curl_cstrdup(v148)) != 0
       || (v147 = "NO_PROXY", (v149 = getenv("NO_PROXY")) != 0) && *v149 && (v481 = Curl_cstrdup(v149)) != 0) )
    {
      Curl_infof(*(Curl_easy **)v9, "Uses proxy env variable %s == '%s'\n", v147, v481);
    }
    else
    {
      v481 = 0;
    }
    v142 = v465->set.str[49];
    if ( !v142 )
      v142 = v481;
    if ( !v142 )
      goto LABEL_332;
    v143 = *v142;
    if ( !*v142 )
      goto LABEL_332;
    s = v142;
    v485 = (ssl_primary_config *)*((_QWORD *)v9 + 26);
    v144 = v143 - 32;
    v145 = v143 - 32;
    if ( (unsigned __int8)(v143 - 97) >= 0x1Au )
      v145 = v143;
    v146 = 42;
    if ( v145 == 42 )
    {
      v143 = s[1];
      v144 = v143 - 32;
      v146 = 0;
      if ( (unsigned __int8)(v143 - 97) < 0x1Au )
        goto LABEL_273;
    }
    else if ( (unsigned __int8)(v143 - 97) < 0x1Au )
    {
LABEL_273:
      if ( v146 != v144 )
        goto LABEL_285;
      goto LABEL_277;
    }
    if ( v146 != v143 )
    {
LABEL_285:
      v491 = strlen(s);
      if ( LOBYTE(v485->version) != 91 )
      {
        v479 = strlen((const char *)v485);
LABEL_291:
        v150 = v491;
        if ( v491 )
        {
          v486 = (ssl_primary_config *)((char *)v485 + v479);
          v151 = 0;
          while ( 1 )
          {
            if ( v151 >= v150 )
            {
              v152 = s;
              v153 = v491;
            }
            else
            {
              v152 = s;
              v153 = v491;
              do
              {
                v154 = s[v151];
                if ( v154 > 0x3FuLL )
                  break;
                if ( ((1LL << v154) & 0x100100000001LL) == 0 )
                  break;
                ++v151;
              }
              while ( v151 < v491 );
            }
            if ( v151 == v153 )
              goto LABEL_332;
            v155 = v151;
            if ( v151 < v153 )
            {
              v155 = v151;
              do
              {
                v156 = v152[v155];
                if ( v156 <= 0x3FuLL && ((1LL << v156) & 0x100100000001LL) != 0 )
                  break;
                ++v155;
              }
              while ( v155 < v153 );
            }
            loginp = v152[v151] == 46;
            v483 = v155 - (v151 + loginp);
            if ( v483 <= v479 )
              break;
LABEL_331:
            v151 = v155 + 1;
            v150 = v491;
            if ( v155 + 1 >= v491 )
              goto LABEL_332;
          }
          v157 = s[v151 + loginp];
          if ( v157 )
          {
            v158 = v155 - v151;
            v159 = &s[v151 + 1];
            v160 = (char *)v486 + v151 - v155;
            v161 = v483;
            v162 = v157;
            v163 = loginp;
            while ( 1 )
            {
              passwordp = v162;
              if ( v163 == v158 )
                break;
              v164 = v160[v163];
              if ( !v164 )
                break;
              v165 = v162 - 97;
              v166 = v162 - 32;
              v167 = v162 - 32;
              if ( (unsigned __int8)(v162 - 97) >= 0x1Au )
                v167 = v162;
              v168 = v164 - 97;
              v169 = v164 - 32;
              v170 = v164 - 32;
              if ( (unsigned __int8)(v164 - 97) >= 0x1Au )
                v170 = v164;
              if ( v167 != v170 )
                goto LABEL_323;
              --v161;
              v163 = loginp;
              v162 = v159[loginp];
              --v158;
              ++v160;
              ++v159;
              if ( !v162 )
              {
                v171 = &v160[loginp];
                passwordp = 0;
                if ( v161 )
                  goto LABEL_322;
                goto LABEL_329;
              }
            }
            v171 = &v160[v163];
            if ( !v161 )
              goto LABEL_329;
          }
          else
          {
            passwordp = 0;
            v171 = (char *)v486 - v483;
            if ( !v483 )
            {
LABEL_329:
              if ( v483 == v479 || *((_BYTE *)v486 - v483 - 1) == 46 )
                goto LABEL_277;
              goto LABEL_331;
            }
          }
LABEL_322:
          v164 = *v171;
          v165 = passwordp - 97;
          v166 = passwordp - 32;
          v168 = *v171 - 97;
          v169 = *v171 - 32;
LABEL_323:
          if ( v165 < 0x1Au )
          {
            if ( v168 < 0x1Au )
            {
LABEL_325:
              if ( v166 != v169 )
                goto LABEL_331;
              goto LABEL_329;
            }
          }
          else
          {
            v166 = passwordp;
            if ( v168 < 0x1Au )
              goto LABEL_325;
          }
          if ( v166 != v164 )
            goto LABEL_331;
          goto LABEL_329;
        }
        goto LABEL_332;
      }
      v478 = strchr((const char *)v485, 93);
      if ( v478 )
      {
        v485 = (ssl_primary_config *)((char *)v485 + 1);
        v479 = v478 - (char *)v485;
        goto LABEL_291;
      }
LABEL_332:
      if ( (unsigned __int64)ptr | (unsigned __int64)desta )
        goto LABEL_417;
      v172 = (char *)**((_QWORD **)v9 + 120);
      v173 = *v172;
      p_tv = (char *)&tv;
      if ( *v172 )
      {
        v175 = v172 + 1;
        do
        {
          LOBYTE(v176) = v173;
          if ( (unsigned int)(v173 + 128) <= 0x17F )
            v176 = (*__ctype_tolower_loc())[v173];
          *p_tv++ = v176;
          v173 = *v175++;
        }
        while ( v173 );
      }
      strcpy(p_tv, "_proxy");
      v177 = (const char *)&tv;
      v178 = getenv((const char *)&tv);
      if ( v178 )
      {
        if ( *v178 )
        {
          desta = Curl_cstrdup(v178);
          if ( desta )
            goto LABEL_415;
        }
      }
      v179 = tv.tv_sec;
      v180 = 104;
      if ( LOBYTE(tv.tv_sec) )
      {
        if ( (unsigned __int8)(LOBYTE(tv.tv_sec) - 97) < 0x1Au )
          v181 = LOBYTE(tv.tv_sec) - 32;
        else
          v181 = tv.tv_sec;
        tv_sec_high = tv.tv_sec;
        if ( v181 != 72 )
          goto LABEL_393;
        tv_sec_high = BYTE1(tv.tv_sec);
        v180 = 116;
        if ( BYTE1(tv.tv_sec) )
        {
          if ( (unsigned __int8)(BYTE1(tv.tv_sec) - 97) < 0x1Au )
          {
            if ( BYTE1(tv.tv_sec) != 116 )
              goto LABEL_393;
          }
          else if ( BYTE1(tv.tv_sec) != 84 )
          {
            goto LABEL_393;
          }
          tv_sec_high = BYTE2(tv.tv_sec);
          if ( BYTE2(tv.tv_sec) )
          {
            if ( (unsigned __int8)(BYTE2(tv.tv_sec) - 97) < 0x1Au )
            {
              if ( BYTE2(tv.tv_sec) != 116 )
                goto LABEL_393;
            }
            else if ( BYTE2(tv.tv_sec) != 84 )
            {
              goto LABEL_393;
            }
            tv_sec_high = BYTE3(tv.tv_sec);
            v180 = 112;
            if ( !BYTE3(tv.tv_sec) )
              goto LABEL_376;
            if ( (unsigned __int8)(BYTE3(tv.tv_sec) - 97) < 0x1Au )
            {
              if ( BYTE3(tv.tv_sec) != 112 )
                goto LABEL_393;
            }
            else if ( BYTE3(tv.tv_sec) != 80 )
            {
              goto LABEL_393;
            }
            tv_sec_high = BYTE4(tv.tv_sec);
            v180 = 95;
            if ( !BYTE4(tv.tv_sec) )
              goto LABEL_392;
            if ( (unsigned __int8)(BYTE4(tv.tv_sec) - 97) < 0x1Au )
            {
              if ( BYTE4(tv.tv_sec) != 127 )
                goto LABEL_393;
            }
            else if ( BYTE4(tv.tv_sec) != 95 )
            {
              goto LABEL_393;
            }
            tv_sec_high = BYTE5(tv.tv_sec);
            if ( !BYTE5(tv.tv_sec) )
            {
LABEL_376:
              tv_sec_high = 0;
              v180 = 112;
              goto LABEL_393;
            }
            v183 = BYTE5(tv.tv_sec);
            if ( (unsigned __int8)(BYTE5(tv.tv_sec) - 97) < 0x1Au )
              v183 = BYTE5(tv.tv_sec) - 32;
            v180 = 112;
            if ( v183 != 80 )
              goto LABEL_393;
            tv_sec_high = BYTE6(tv.tv_sec);
            v180 = 114;
            if ( BYTE6(tv.tv_sec) )
            {
              if ( (unsigned __int8)(BYTE6(tv.tv_sec) - 97) < 0x1Au )
              {
                if ( BYTE6(tv.tv_sec) != 114 )
                  goto LABEL_393;
              }
              else if ( BYTE6(tv.tv_sec) != 82 )
              {
                goto LABEL_393;
              }
              tv_sec_high = HIBYTE(tv.tv_sec);
              v180 = 111;
              if ( HIBYTE(tv.tv_sec) )
              {
                if ( (unsigned __int8)(HIBYTE(tv.tv_sec) - 97) < 0x1Au )
                {
                  if ( HIBYTE(tv.tv_sec) != 111 )
                    goto LABEL_393;
                }
                else if ( HIBYTE(tv.tv_sec) != 79 )
                {
                  goto LABEL_393;
                }
                tv_sec_high = tv.tv_usec;
                v180 = 120;
                if ( LOBYTE(tv.tv_usec) )
                {
                  if ( (unsigned __int8)(LOBYTE(tv.tv_usec) - 97) < 0x1Au )
                  {
                    if ( LOBYTE(tv.tv_usec) != 120 )
                      goto LABEL_393;
                  }
                  else if ( LOBYTE(tv.tv_usec) != 88 )
                  {
                    goto LABEL_393;
                  }
                  tv_sec_high = BYTE1(tv.tv_usec);
                  v180 = 121;
                  if ( BYTE1(tv.tv_usec) )
                  {
                    if ( (unsigned __int8)(BYTE1(tv.tv_usec) - 97) < 0x1Au )
                    {
                      if ( BYTE1(tv.tv_usec) != 121 )
                        goto LABEL_393;
                    }
                    else if ( BYTE1(tv.tv_usec) != 89 )
                    {
                      goto LABEL_393;
                    }
                    tv_sec_high = BYTE2(tv.tv_usec);
                    v180 = 0;
LABEL_393:
                    if ( (unsigned __int8)(v180 - 97) < 0x1Au )
                      v180 -= 32;
                    if ( (unsigned __int8)(tv_sec_high - 97) < 0x1Au )
                      tv_sec_high -= 32;
                    if ( v180 == tv_sec_high )
                      goto LABEL_1141;
                    if ( (unsigned __int8)(LOBYTE(tv.tv_sec) - 97) < 0x1Au )
                      v179 = LOBYTE(tv.tv_sec) - 32;
                    LOBYTE(tv.tv_sec) = v179;
                    if ( v179 )
                    {
                      v184 = 1;
                      do
                      {
                        if ( v184 == 128 )
                          break;
                        v185 = *((_BYTE *)&tv.tv_sec + v184);
                        if ( (unsigned __int8)(v185 - 97) < 0x1Au )
                          v185 -= 32;
                        *((_BYTE *)&tv.tv_sec + v184++) = v185;
                      }
                      while ( v185 );
                    }
                    v177 = (const char *)&tv;
                    v186 = getenv((const char *)&tv);
                    if ( !v186 || !*v186 || (desta = Curl_cstrdup(v186)) == 0 )
                    {
LABEL_1141:
                      v177 = "all_proxy";
                      v187 = getenv("all_proxy");
                      if ( !v187 || !*v187 || (desta = Curl_cstrdup(v187)) == 0 )
                      {
                        v177 = "ALL_PROXY";
                        v188 = getenv("ALL_PROXY");
                        if ( !v188 || !*v188 || (desta = Curl_cstrdup(v188)) == 0 )
                        {
                          desta = 0;
LABEL_417:
                          Curl_cfree(v481);
                          if ( desta )
                          {
                            if ( !*((_QWORD *)v9 + 194)
                              && *desta
                              && (*(_BYTE *)(*((_QWORD *)v9 + 120) + 132LL) & 0x10) == 0 )
                            {
                              goto LABEL_421;
                            }
                            Curl_cfree(desta);
                          }
                          desta = 0;
LABEL_421:
                          if ( ptr )
                          {
                            if ( *ptr && (*(_BYTE *)(*((_QWORD *)v9 + 120) + 132LL) & 0x10) == 0 )
                            {
                              loginpa = 1;
                              v189 = desta;
                              v134 = ptr;
                              v190 = v465;
                              if ( !desta )
                              {
LABEL_431:
                                v68 = parse_proxy(v190, (connectdata *)v9, v134, *((curl_proxytype *)v9 + 78));
                                Curl_cfree(v134);
                                v134 = 0;
                                v140 = 0;
                                if ( v68 )
                                  goto LABEL_442;
LABEL_432:
                                v191 = *((_QWORD *)v9 + 42);
                                if ( v191 )
                                {
                                  v192 = *((_QWORD *)v9 + 120);
                                  if ( (*(_BYTE *)(v192 + 128) & 3) != 0 )
                                  {
                                    v193 = *(_DWORD *)v463;
                                  }
                                  else
                                  {
                                    v193 = *(_DWORD *)v463;
                                    if ( (*(_DWORD *)(v192 + 132) & 0x800) == 0 || (v193 & 0x4000) != 0 )
                                    {
                                      v193 |= 0x4000u;
                                      *(_DWORD *)v463 = v193;
                                    }
                                    else
                                    {
                                      *((_QWORD *)v9 + 120) = &Curl_handler_http;
                                    }
                                  }
                                  v266 = v193 | 0x20;
                                }
                                else
                                {
                                  v266 = *(_DWORD *)v463 & 0xFFFFBFDF;
                                }
                                *((_DWORD *)v9 + 231) = v266;
                                if ( *((_QWORD *)v9 + 34) )
                                {
                                  if ( !v191 && !*((_QWORD *)v9 + 40) )
                                  {
                                    v268 = (void *)*((_QWORD *)v9 + 41);
                                    *((_QWORD *)v9 + 40) = *((_QWORD *)v9 + 48);
                                    *((_QWORD *)v9 + 48) = 0;
                                    Curl_cfree(v268);
                                    *((_QWORD *)v9 + 41) = *((_QWORD *)v9 + 49);
                                    *((_QWORD *)v9 + 49) = 0;
                                    v266 = *((_DWORD *)v9 + 231);
                                  }
                                  v194 = v266 | 0x40;
                                }
                                else
                                {
                                  v194 = v266 & 0xFFFFFFBF;
                                }
                                goto LABEL_436;
                              }
LABEL_429:
                              v68 = parse_proxy(v190, (connectdata *)v9, v189, *((curl_proxytype *)v9 + 94));
                              Curl_cfree(v189);
                              if ( v68 )
                                goto LABEL_441;
                              v190 = v465;
                              if ( !loginpa )
                                goto LABEL_432;
                              goto LABEL_431;
                            }
                            Curl_cfree(ptr);
                          }
                          if ( desta )
                          {
                            v134 = 0;
                            loginpa = 0;
                            v190 = v465;
                            v189 = desta;
                            goto LABEL_429;
                          }
LABEL_435:
                          v194 = *(_DWORD *)v463 & 0xFFFFFF9F;
                          v134 = 0;
LABEL_436:
                          v195 = 16;
                          if ( (v194 & 0x20) == 0 )
                            v195 = (v194 >> 2) & 0x10;
                          *(_DWORD *)v463 = v195 | v194 & 0xFFFFFFEF;
                          if ( !v195 )
                            *(_DWORD *)v463 = v194 & 0xFFFFBE8F;
                          v68 = CURLE_OK;
                          goto LABEL_441;
                        }
                      }
                    }
LABEL_415:
                    Curl_infof(*(Curl_easy **)v9, "Uses proxy env variable %s == '%s'\n", v177, desta);
                    goto LABEL_417;
                  }
                }
              }
            }
          }
        }
      }
LABEL_392:
      tv_sec_high = 0;
      goto LABEL_393;
    }
LABEL_277:
    Curl_cfree(desta);
    Curl_cfree(ptr);
    Curl_cfree(v481);
    goto LABEL_435;
  }
  desta = Curl_cstrdup(v133);
  if ( desta )
    goto LABEL_257;
  v134 = 0;
  Curl_failf(v465, "memory shortage");
  v68 = CURLE_OUT_OF_MEMORY;
LABEL_441:
  v140 = 0;
LABEL_442:
  Curl_cfree(v134);
  Curl_cfree(v140);
  if ( v68 )
    return v68;
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 121) + 132LL) & 1) != 0 && (*(_DWORD *)v463 & 0x20) != 0 )
    *(_DWORD *)v463 |= 0x4000u;
  use_port = data->set.use_port;
  if ( use_port )
  {
    if ( (*((_BYTE *)&data->state + 1196) & 0x10) != 0 )
    {
      *((_DWORD *)v9 + 102) = (unsigned __int16)use_port;
      curl_msnprintf((char *)&tv, 0x10u, "%d", (unsigned __int16)use_port);
      if ( curl_url_set(data->state.uh, CURLUPART_PORT, (const char *)&tv, 0) )
        return CURLE_OUT_OF_MEMORY;
    }
  }
  loginpb = (void **)(v9 + 528);
  passwordpa = (void **)(v9 + 536);
  if ( data->set.use_netrc == CURL_NETRC_OPTION::CURL_NETRC_REQUIRED && (char)*v463 < 0 )
  {
    if ( *loginpb )
    {
      Curl_cfree(*loginpb);
      *loginpb = 0;
      v197 = 1;
    }
    else
    {
      v197 = 0;
    }
    if ( *passwordpa )
    {
      Curl_cfree(*passwordpa);
      *passwordpa = 0;
      v198 = 1;
    }
    else
    {
      v198 = 0;
    }
    *v463 &= ~0x80u;
    if ( data->set.str[44] )
      goto LABEL_452;
  }
  else
  {
    v197 = 0;
    v198 = 0;
    if ( data->set.str[44] )
    {
LABEL_452:
      Curl_cfree(*loginpb);
      v199 = Curl_cstrdup(data->set.str[44]);
      *loginpb = v199;
      if ( !v199 )
        return CURLE_OUT_OF_MEMORY;
      *v463 |= 0x80u;
      v197 = 1;
    }
  }
  if ( data->set.str[45] )
  {
    Curl_cfree(*passwordpa);
    v200 = Curl_cstrdup(data->set.str[45]);
    *passwordpa = v200;
    if ( !v200 )
      return CURLE_OUT_OF_MEMORY;
    *v463 |= 0x80u;
    v198 = 1;
  }
  if ( data->set.str[46] )
  {
    Curl_cfree(*((void **)v9 + 68));
    v201 = Curl_cstrdup(data->set.str[46]);
    *((_QWORD *)v9 + 68) = v201;
    if ( !v201 )
      return CURLE_OUT_OF_MEMORY;
  }
  v9[926] &= ~0x10u;
  if ( data->set.use_netrc == CURL_NETRC_OPTION::CURL_NETRC_IGNORED
    || *loginpb && *(_BYTE *)*loginpb && *passwordpa && *(_BYTE *)*passwordpa )
  {
    goto LABEL_466;
  }
  LOBYTE(tv.tv_sec) = 0;
  LOBYTE(tp.tv_sec) = 0;
  v202 = Curl_parsenetrc(
           *((const char **)v9 + 26),
           (char **)loginpb,
           (char **)passwordpa,
           (bool *)&tv,
           (bool *)&tp,
           data->set.str[20]);
  if ( v202 > 0 )
  {
    Curl_infof(data, "Couldn't find host %s in the .netrc file; using defaults\n", *((const char **)v9 + 26));
    goto LABEL_466;
  }
  if ( v202 < 0 )
    return CURLE_OUT_OF_MEMORY;
  *(_DWORD *)v463 |= 0x100080u;
  if ( LOBYTE(tv.tv_sec) )
    v197 = 1;
  if ( !LOBYTE(tp.tv_sec) )
  {
LABEL_466:
    if ( !v197 )
      goto LABEL_467;
LABEL_571:
    v68 = CURLE_URL_MALFORMAT;
    switch ( curl_url_set(data->state.uh, CURLUPART_USER, (const char *)*loginpb, 0) )
    {
      case CURLUE_OK:
        goto LABEL_467;
      case CURLUE_BAD_HANDLE:
      case CURLUE_BAD_PARTPOINTER:
      case CURLUE_MALFORMED_INPUT:
      case CURLUE_BAD_PORT_NUMBER:
      case CURLUE_URLDECODE:
        return v68;
      case CURLUE_UNSUPPORTED_SCHEME:
        goto LABEL_145;
      case CURLUE_OUT_OF_MEMORY:
        return CURLE_OUT_OF_MEMORY;
      case CURLUE_USER_NOT_ALLOWED:
        goto LABEL_572;
      default:
        return CURLE_URL_MALFORMAT;
    }
    return v68;
  }
  v198 = 1;
  if ( v197 )
    goto LABEL_571;
LABEL_467:
  if ( v198 )
  {
    v68 = CURLE_UNSUPPORTED_PROTOCOL;
    switch ( curl_url_set(data->state.uh, CURLUPART_PASSWORD, (const char *)*passwordpa, 0) )
    {
      case CURLUE_OK:
        goto LABEL_468;
      case CURLUE_UNSUPPORTED_SCHEME:
        return v68;
      case CURLUE_OUT_OF_MEMORY:
        return CURLE_OUT_OF_MEMORY;
      case CURLUE_USER_NOT_ALLOWED:
        goto LABEL_572;
      default:
        return CURLE_URL_MALFORMAT;
    }
    return v68;
  }
LABEL_468:
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 120) + 132LL) & 0x20) != 0 && (char)*v463 >= 0 )
  {
    v203 = "ftp@example.com";
    v204 = "anonymous";
  }
  else
  {
    v203 = (const char *)&uri_string;
    v204 = (const char *)&uri_string;
  }
  if ( !*loginpb )
  {
    v205 = Curl_cstrdup(v204);
    *loginpb = v205;
    if ( !v205 )
      return CURLE_OUT_OF_MEMORY;
  }
  if ( !*passwordpa )
  {
    v267 = Curl_cstrdup(v203);
    *passwordpa = v267;
    if ( !v267 && *loginpb )
    {
      *passwordpa = Curl_cstrdup((const char *)&uri_string);
      return CURLE_OUT_OF_MEMORY;
    }
    if ( !v267 )
      return CURLE_OUT_OF_MEMORY;
  }
  for ( i = data->set.connect_to; ; i = (curl_slist *)v466->prev )
  {
    v466 = (Curl_easy *)i;
    if ( !i )
      goto LABEL_581;
    v207 = i->data;
    if ( *i->data != 58 )
    {
      v208 = (const char *)&uri_string;
      if ( (*((_DWORD *)v9 + 231) & 0x200) != 0 )
        v208 = "[";
      v209 = (const char *)&uri_string;
      if ( (*((_DWORD *)v9 + 231) & 0x200) != 0 )
        v209 = "]";
      destb = curl_maprintf("%s%s%s", v208, *((const char **)v9 + 26), v209);
      if ( !destb )
        return CURLE_OUT_OF_MEMORY;
      ptra = strlen(destb);
      v210 = *v207;
      if ( *v207 )
      {
        v211 = v207 + 1;
        v212 = ptra;
        v213 = destb;
        while ( v212 )
        {
          v214 = *v213;
          if ( !*v213 )
            break;
          v215 = v210 - 97;
          v216 = v210 - 32;
          v217 = v210 - 32;
          if ( (unsigned __int8)(v210 - 97) >= 0x1Au )
            v217 = v210;
          v218 = v214 - 97;
          v219 = v214 - 32;
          v220 = v214 - 32;
          if ( (unsigned __int8)(v214 - 97) >= 0x1Au )
            v220 = *v213;
          if ( v217 != v220 )
            goto LABEL_505;
          --v212;
          ++v213;
          v210 = *v211++;
          if ( !v210 )
          {
            v210 = 0;
            if ( v212 )
              goto LABEL_504;
            goto LABEL_501;
          }
        }
      }
      else
      {
        v210 = 0;
        v213 = destb;
        v212 = ptra;
      }
      if ( v212 )
      {
LABEL_504:
        v214 = *v213;
        v215 = v210 - 97;
        v216 = v210 - 32;
        v218 = *v213 - 97;
        v219 = *v213 - 32;
LABEL_505:
        if ( v215 >= 0x1Au )
          v216 = v210;
        if ( v218 >= 0x1Au )
          v219 = v214;
        v221 = v216 == v219;
      }
      else
      {
LABEL_501:
        v221 = 1;
      }
      Curl_cfree(destb);
      destc = -1;
      if ( !v221 )
        break;
      v207 += ptra;
      if ( *v207 != 58 )
        break;
    }
    if ( v207[1] == 58 )
    {
      v222 = v207 + 2;
      if ( !*v222 )
        goto LABEL_536;
    }
    else
    {
      v231 = v207 + 1;
      v232 = strchr(v231, 58);
      destc = -1;
      if ( !v232 )
        break;
      v233 = v232;
      tv.tv_sec = 0;
      v234 = strtol(v231, (char **)&tv, 10);
      if ( (char *)tv.tv_sec != v233 || v234 != *((_DWORD *)v9 + 102) )
        break;
      v222 = v233 + 1;
      if ( !v233[1] )
      {
LABEL_536:
        destc = -1;
        break;
      }
    }
    v223 = Curl_cstrdup(v222);
    if ( !v223 )
      return CURLE_OUT_OF_MEMORY;
    v224 = v223;
    v225 = v223;
    v226 = v223;
    if ( *v223 == 91 )
    {
      v225 = v223 + 1;
      v227 = v223[1];
      v226 = v224 + 1;
      if ( !v227 )
        goto LABEL_524;
      v226 = v224 + 2;
      while ( v227 >= 0 && (ascii[(unsigned __int8)v227] & 0x44) != 0 || v227 == 46 || v227 == 58 )
      {
        v227 = *v226++;
        if ( !v227 )
        {
          --v226;
          goto LABEL_524;
        }
      }
      if ( v227 == 37 )
      {
        if ( strncmp("%25", v226 - 1, 3u) )
          Curl_infof(data, "Please URL encode %% as %%25, see RFC 6874.\n");
        v227 = *v226;
        if ( !*v226 )
        {
LABEL_524:
          Curl_infof(data, "Invalid IPv6 address format\n");
          goto LABEL_525;
        }
        while ( v227 >= 0 && (ascii[(unsigned __int8)v227] & 0x47) != 0
             || (unsigned __int8)(v227 - 45) < 2u
             || v227 == 126
             || v227 == 95 )
        {
          v227 = *++v226;
          if ( !v227 )
            goto LABEL_524;
        }
      }
      else
      {
        --v226;
      }
      if ( v227 != 93 )
        goto LABEL_524;
      *v226++ = 0;
    }
LABEL_525:
    v228 = strchr(v226, 58);
    if ( v228 )
    {
      tv.tv_sec = 0;
      *v228 = 0;
      destc = -1;
      if ( v228[1] )
      {
        v229 = v228 + 1;
        v230 = strtol(v228 + 1, (char **)&tv, 10);
        if ( tv.tv_sec )
        {
          if ( v230 <= 0xFFFF && !*(_BYTE *)tv.tv_sec )
          {
LABEL_530:
            destc = v230;
            if ( !v225 )
              goto LABEL_538;
            goto LABEL_542;
          }
        }
        else if ( v230 < 0x10000 )
        {
          goto LABEL_530;
        }
        Curl_infof(data, "No valid port number in connect to host string (%s)\n", v229);
        v225 = 0;
      }
      if ( !v225 )
      {
LABEL_538:
        v235 = 0;
        goto LABEL_543;
      }
    }
    else
    {
      destc = -1;
      if ( !v225 )
        goto LABEL_538;
    }
LABEL_542:
    v235 = Curl_cstrdup(v225);
    if ( !v235 )
    {
      v67 = v224;
      goto LABEL_89;
    }
LABEL_543:
    Curl_cfree(v224);
    if ( !v235 )
      break;
    if ( !*v235 )
      goto LABEL_548;
    *((_QWORD *)v9 + 30) = v235;
    *((_QWORD *)v9 + 32) = v235;
    v9[924] |= 4u;
    Curl_infof(data, "Connecting to hostname: %s\n", v235);
    if ( destc >= 0 )
      goto LABEL_549;
LABEL_546:
    *v463 &= ~8u;
    if ( v235 )
      goto LABEL_581;
  }
  v235 = 0;
LABEL_548:
  *v463 &= ~4u;
  Curl_cfree(v235);
  v235 = 0;
  if ( destc < 0 )
    goto LABEL_546;
LABEL_549:
  *((_DWORD *)v9 + 103) = destc;
  v9[924] |= 8u;
  Curl_infof(data, "Connecting to port: %d\n", destc);
LABEL_581:
  v467 = (Curl_easy *)(v9 + 1128);
  v237 = *(Curl_easy **)v9;
  v238 = (char *)*((_QWORD *)v9 + 26);
  *((_QWORD *)v9 + 27) = v238;
  while ( 1 )
  {
    v239 = *v238;
    if ( !*v238 )
      break;
    ++v238;
    if ( v239 < 0 )
    {
      Curl_infof(v237, "IDN support not present, can't parse Unicode domains\n");
      break;
    }
  }
  v240 = *(_DWORD *)v463;
  if ( (*(_DWORD *)v463 & 4) != 0 )
  {
    v241 = *(Curl_easy **)v9;
    v242 = (char *)*((_QWORD *)v9 + 32);
    *((_QWORD *)v9 + 33) = v242;
    while ( 1 )
    {
      v243 = *v242;
      if ( !*v242 )
        break;
      ++v242;
      if ( v243 < 0 )
      {
        Curl_infof(v241, "IDN support not present, can't parse Unicode domains\n");
        v240 = *(_DWORD *)v463;
        break;
      }
    }
  }
  if ( (v240 & 0x20) != 0 )
  {
    v244 = *(Curl_easy **)v9;
    v245 = (char *)*((_QWORD *)v9 + 44);
    *((_QWORD *)v9 + 45) = v245;
    while ( 1 )
    {
      v246 = *v245;
      if ( !*v245 )
        break;
      ++v245;
      if ( v246 < 0 )
      {
        Curl_infof(v244, "IDN support not present, can't parse Unicode domains\n");
        v240 = *(_DWORD *)v463;
        break;
      }
    }
  }
  if ( (v240 & 0x40) != 0 )
  {
    v247 = *(Curl_easy **)v9;
    v248 = (char *)*((_QWORD *)v9 + 36);
    *((_QWORD *)v9 + 37) = v248;
    while ( 1 )
    {
      v249 = *v248;
      if ( !*v248 )
        break;
      ++v248;
      if ( v249 < 0 )
      {
        Curl_infof(v247, "IDN support not present, can't parse Unicode domains\n");
        v240 = *(_DWORD *)v463;
        break;
      }
    }
  }
  if ( (v240 & 4) != 0 )
  {
    v250 = (char *)*((_QWORD *)v9 + 26);
    v251 = (char *)*((_QWORD *)v9 + 32);
    v252 = *v251;
    if ( *v251 )
    {
      v253 = v251 + 1;
      while ( 1 )
      {
        v254 = *v250;
        if ( !*v250 )
          break;
        if ( (unsigned __int8)(v252 - 97) < 0x1Au )
          v255 = v252 - 32;
        else
          v255 = v252;
        if ( (unsigned __int8)(v254 - 97) < 0x1Au )
          v254 -= 32;
        if ( v255 != v254 )
          break;
        ++v250;
        v252 = *v253++;
        if ( !v252 )
          goto LABEL_611;
      }
    }
    else
    {
LABEL_611:
      v252 = 0;
    }
    if ( (unsigned __int8)(v252 - 97) < 0x1Au )
      v252 -= 32;
    v256 = *v250;
    if ( (unsigned __int8)(*v250 - 97) < 0x1Au )
      v256 -= 32;
    if ( v252 == v256 )
    {
      v240 &= ~4u;
      *(_DWORD *)v463 = v240;
    }
  }
  if ( (v240 & 8) != 0 && *((_DWORD *)v9 + 103) == *((_DWORD *)v9 + 102) )
  {
    v240 &= ~8u;
    *(_DWORD *)v463 = v240;
  }
  if ( (v240 & 0xC) != 0 && (v240 & 0x20) != 0 )
    *(_DWORD *)v463 = v240 | 0x4000;
  *((_DWORD *)v9 + 47) = 1;
  v257 = *((_QWORD *)v9 + 120);
  v258 = *(__int64 (__fastcall **)(char *))(v257 + 8);
  if ( v258 )
  {
    v68 = (unsigned int)v258(v9);
    if ( v68 )
      return v68;
    v257 = *((_QWORD *)v9 + 120);
  }
  if ( *((__int64 *)v9 + 50) < 0 )
    *((_QWORD *)v9 + 50) = *(_QWORD *)(v257 + 120);
  *((__m128i *)v9 + 39) = _mm_shuffle_epi32((__m128i)(unsigned __int64)Curl_recv_plain, 68);
  *((__m128i *)v9 + 40) = _mm_shuffle_epi32((__m128i)(unsigned __int64)Curl_send_plain, 68);
  *((_DWORD *)v9 + 231) = (*((_QWORD *)&data->set + 279) >> 18) & 0x8000000 | *((_DWORD *)v9 + 231) & 0xF7FFFFFF;
  v259 = data->set.str[27];
  data->set.ssl.primary.CApath = data->set.str[26];
  data->set.proxy_ssl.primary.CApath = v259;
  data->set.ssl.primary.CAfile = data->set.str[28];
  data->set.proxy_ssl.primary.CAfile = data->set.str[29];
  v260 = data->set.str[37];
  data->set.ssl.primary.random_file = v260;
  data->set.proxy_ssl.primary.random_file = v260;
  v261 = data->set.str[36];
  data->set.ssl.primary.egdsocket = v261;
  data->set.proxy_ssl.primary.egdsocket = v261;
  data->set.ssl.primary.cipher_list = data->set.str[32];
  data->set.proxy_ssl.primary.cipher_list = data->set.str[33];
  data->set.ssl.primary.cipher_list13 = data->set.str[34];
  data->set.proxy_ssl.primary.cipher_list13 = data->set.str[35];
  data->set.ssl.CRLfile = data->set.str[39];
  data->set.proxy_ssl.CRLfile = data->set.str[40];
  data->set.ssl.issuercert = data->set.str[41];
  data->set.proxy_ssl.issuercert = data->set.str[42];
  v262 = data->set.str[0];
  v263 = data->set.str[1];
  data->set.ssl.cert = v262;
  data->set.proxy_ssl.cert = v263;
  data->set.ssl.cert_type = data->set.str[2];
  v264 = data->set.str[13];
  data->set.proxy_ssl.cert_type = data->set.str[3];
  data->set.ssl.key = v264;
  data->set.proxy_ssl.key = data->set.str[14];
  data->set.ssl.key_type = data->set.str[17];
  data->set.proxy_ssl.key_type = data->set.str[18];
  data->set.ssl.key_passwd = data->set.str[15];
  data->set.proxy_ssl.key_passwd = data->set.str[16];
  data->set.ssl.primary.clientcert = v262;
  data->set.proxy_ssl.primary.clientcert = v263;
  data->set.ssl.username = data->set.str[57];
  data->set.proxy_ssl.username = data->set.str[58];
  data->set.ssl.password = data->set.str[59];
  data->set.proxy_ssl.password = data->set.str[60];
  v482 = (ssl_primary_config *)(v9 + 760);
  if ( !Curl_clone_primary_ssl_config(&data->set.ssl.primary, (ssl_primary_config *)(v9 + 760))
    || !Curl_clone_primary_ssl_config(&data->set.proxy_ssl.primary, (ssl_primary_config *)(v9 + 840)) )
  {
    return CURLE_OUT_OF_MEMORY;
  }
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    destd = (void *)tv.tv_sec;
    LODWORD(v265) = tv.tv_usec;
  }
  else
  {
    destd = (void *)tp.tv_sec;
    v265 = tp.tv_nsec / 1000;
  }
  conn_cache = data->state.conn_cache;
  v270 = (__int64)destd - conn_cache->last_cleanup.tv_sec;
  if ( v270 > 0x20C49BA5E353F6LL
    || v270 >= (__int64)0xFFDF3B645A1CAC0ALL
    && 1000 * v270 + ((int)v265 - conn_cache->last_cleanup.tv_usec) / 1000 >= 1000 )
  {
    tv.tv_sec = (__time_t)data;
    tv.tv_usec = 0;
    if ( Curl_conncache_foreach(data, conn_cache, &tv, call_extract_if_dead) )
    {
      do
        Curl_disconnect(data, (connectdata *)tv.tv_usec, 1);
      while ( Curl_conncache_foreach(data, data->state.conn_cache, &tv, call_extract_if_dead) );
    }
    v271 = data->state.conn_cache;
    v271->last_cleanup.tv_sec = (time_t)destd;
    v271->last_cleanup.tv_usec = v265;
  }
  v272 = *((_QWORD *)&data->set + 279);
  if ( (v272 & 0x20000000) == 0 )
  {
    if ( (v272 & 0x4000000000LL) == 0 )
      goto LABEL_663;
LABEL_938:
    v273 = 0;
    goto LABEL_939;
  }
  v273 = 0;
  if ( (v272 & 0x4000000000LL) != 0 || (*((_WORD *)&data->state + 598) & 2) == 0 )
    goto LABEL_939;
LABEL_663:
  v274 = 0;
  if ( (*(_BYTE *)(*((_QWORD *)v9 + 120) + 128LL) & 3) != 0 && (*(_DWORD *)v463 & 0x1001) != 0x1001 )
  {
    v275 = data->multi;
    if ( v275 )
    {
      pipelining = v275->pipelining;
      v274 = 0;
      if ( (pipelining & 1) != 0 && data->set.httpversion != 1 )
      {
        httpreq = data->set.httpreq;
        if ( httpreq == HTTPREQ_HEAD || httpreq == HTTPREQ_GET )
          v274 = 1;
      }
      if ( (pipelining & 2) != 0 && data->set.httpversion > 2 )
        v274 += 2;
      if ( (v274 & 1) != 0 )
      {
        v278 = Curl_pipeline_site_blacklisted(data, (connectdata *)v9);
        v279 = v274 & 0xFFFFFFFE;
        if ( !v278 )
          v279 = v274;
        v274 = v279;
      }
    }
  }
  bundle = Curl_conncache_find_bundle((connectdata *)v9, data->state.conn_cache);
  if ( !bundle )
    goto LABEL_930;
  v281 = bundle;
  multiuse = bundle->multiuse;
  sa = 0;
  if ( multiuse == 2 || (v283 = data->multi) == 0 )
    max_pipeline_length = 0;
  else
    max_pipeline_length = v283->max_pipeline_length;
  v488 = max_pipeline_length;
  v285 = 256;
  if ( (*((_DWORD *)v9 + 231) & 4) == 0 )
    v285 = 208;
  v286 = *(const char **)&v9[v285];
  v287 = "serially";
  if ( multiuse == 2 )
    v287 = "can multiplex";
  v288 = "can pipeline";
  if ( multiuse != 1 )
    v288 = v287;
  Curl_infof(data, "Found bundle for host %s: %p [%s]\n", v286, v281, v288);
  if ( v274 )
  {
    v289 = v281->multiuse;
    if ( v281->multiuse <= 0 )
    {
      if ( !v289 && (*((_BYTE *)&data->set + 2238) & 2) != 0 )
      {
        Curl_infof(data, "Server doesn't support multi-use yet, wait\n");
        share = data->share;
        v273 = 1;
        if ( share )
        {
          if ( (share->specifier & 0x20) != 0 )
          {
            unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
            if ( unlockfunc )
              unlockfunc(data, 5, share->clientdata);
          }
        }
        goto LABEL_939;
      }
      v274 = 0;
      Curl_infof(data, "Server doesn't support multi-use (yet)\n");
      v289 = v281->multiuse;
    }
    if ( v289 == 2 )
    {
      v292 = data->multi;
      if ( !v292 || (sa = v274, (v292->pipelining & 2) == 0) )
      {
        v291 = "Could multiplex, but not asked to!\n";
LABEL_701:
        sa = 0;
        Curl_infof(data, v291);
      }
    }
    else if ( v289 == 1 )
    {
      v290 = data->multi;
      if ( !v290 || (sa = v274, (v290->pipelining & 1) == 0) )
      {
        v291 = "Could pipeline, but not asked to!\n";
        goto LABEL_701;
      }
    }
    else
    {
      sa = v274;
    }
  }
  head = v281->conn_list.head;
  if ( !head )
  {
LABEL_930:
    LOBYTE(v480) = 0;
    goto LABEL_931;
  }
  v499 = v488;
  v480 = 0;
  v495 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v294 = (int *)head->ptr;
          head = head->next;
          deste = (char *)v294;
          if ( v294[231] < 0 )
            goto LABEL_842;
          if ( *((_QWORD *)v294 + 144) + *((_QWORD *)v294 + 140) || *(_QWORD *)v294 )
            break;
          v300 = *(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)v294 + 120) + 112LL);
          if ( v300 )
          {
            *(_QWORD *)deste = data;
            v301 = v300(deste, 1);
            *(_QWORD *)deste = 0;
            if ( (v301 & 1) == 0 )
              break;
          }
          else if ( !Curl_socket_check(*((_DWORD *)deste + 150), -1, -1, 0) )
          {
            break;
          }
          Curl_infof(data, "Connection %ld seems to be dead!\n", *((_QWORD *)deste + 12));
          Curl_conncache_remove_conn(data, (connectdata *)deste, 0);
          Curl_disconnect(data, (connectdata *)deste, 1);
          if ( !head )
            goto LABEL_987;
        }
        v295 = *((_QWORD *)deste + 144);
        v492 = *((_QWORD *)deste + 140);
        v484 = v492 + v295;
        if ( sa )
          break;
        if ( v484 )
          goto LABEL_842;
        if ( deste[136] )
        {
          v299 = (int)deste;
          v296 = *((_DWORD *)deste + 231);
          if ( *((_DWORD *)deste + 150) == -1 )
          {
            LOBYTE(v299) = 1;
            if ( (v296 & 1) != 0 )
              v299 = v480;
            v480 = v299;
LABEL_841:
            Curl_infof(data, "Connection #%ld isn't open enough, can't reuse\n", *((_QWORD *)deste + 12));
            goto LABEL_842;
          }
          if ( (v296 & 1) != 0 )
            goto LABEL_841;
          goto LABEL_752;
        }
        Curl_infof(data, "Connection #%ld is still name resolving, can't reuse\n", *((_QWORD *)deste + 12));
        if ( !head )
          goto LABEL_987;
      }
      v296 = *((_DWORD *)deste + 231);
      if ( (v296 & 0x1001) == 0x1001 )
        goto LABEL_842;
      if ( (v296 & 0x4000000) == 0 )
      {
        v297 = (__int64 *)*((_QWORD *)deste + 137);
        if ( v297 )
          v298 = *v297;
        else
          v298 = 0;
        v302 = (__int64 *)*((_QWORD *)deste + 141);
        if ( v302 )
        {
          v303 = *v302;
          if ( !v298 )
            goto LABEL_740;
        }
        else
        {
          v303 = 0;
          if ( !v298 )
          {
LABEL_740:
            if ( v303 )
            {
              if ( (*(_BYTE *)(*((_QWORD *)deste + 120) + 128LL) & 3) == 0 )
                goto LABEL_842;
              v308 = *(_QWORD *)(v303 + 216);
              if ( !v308 )
                goto LABEL_842;
              v309 = *(_QWORD *)(v308 + 232);
              v310 = 0;
              if ( (v309 & 1) != 0 && *(_QWORD *)(v303 + 2616) != 1 )
              {
                v311 = *(_DWORD *)(v303 + 2608);
                if ( v311 == 6 || v311 == 1 )
                  v310 = 1;
              }
              if ( (v309 & 2) != 0 && *(__int64 *)(v303 + 2616) > 2 )
                v310 += 2;
              if ( (v310 & 1) == 0 )
                goto LABEL_842;
            }
            goto LABEL_752;
          }
        }
        if ( (*(_BYTE *)(*((_QWORD *)deste + 120) + 128LL) & 3) == 0 )
          goto LABEL_842;
        v304 = *(_QWORD *)(v298 + 216);
        if ( !v304 )
          goto LABEL_842;
        v305 = *(_QWORD *)(v304 + 232);
        v306 = 0;
        if ( (v305 & 1) != 0 && *(_QWORD *)(v298 + 2616) != 1 )
        {
          v307 = *(_DWORD *)(v298 + 2608);
          if ( v307 == 6 || v307 == 1 )
            v306 = 1;
        }
        if ( (v305 & 2) != 0 && *(__int64 *)(v298 + 2616) > 2 )
          v306 += 2;
        if ( (v306 & 1) == 0 )
          goto LABEL_842;
      }
LABEL_752:
      v312 = (const char *)*((_QWORD *)v9 + 194);
      v313 = (const char *)*((_QWORD *)deste + 194);
      if ( v312 )
      {
        if ( !v313 || strcmp(v312, v313) || (((unsigned __int8)v9[1560] ^ (unsigned __int8)deste[1560]) & 1) != 0 )
          goto LABEL_842;
      }
      else if ( v313 )
      {
        goto LABEL_842;
      }
      v497 = (_DWORD *)*((_QWORD *)v9 + 120);
      v496 = *((_QWORD *)deste + 120);
      v487 = v497[33];
      if ( (((unsigned __int8)v487 ^ *(_BYTE *)(v496 + 132)) & 1) != 0
        && (get_protocol_family(*(_DWORD *)(v496 + 128)) != v497[32] || (deste[1560] & 2) == 0) )
      {
        goto LABEL_842;
      }
      v477 = *(_DWORD *)v463;
      v314 = v296 ^ *(_DWORD *)v463;
      if ( (((unsigned __int8)v296 ^ (unsigned __int8)*(_DWORD *)v463) & 0x20) != 0 )
        goto LABEL_842;
      v315 = (v477 >> 6) & 1;
      if ( v315 != ((v296 >> 6) & 1) )
        goto LABEL_842;
      if ( v315 )
      {
        if ( *((_DWORD *)v9 + 78) != *((_DWORD *)deste + 78) || *((_QWORD *)v9 + 38) != *((_QWORD *)deste + 38) )
          goto LABEL_842;
        v341 = (char *)*((_QWORD *)v9 + 36);
        v342 = (char *)*((_QWORD *)deste + 36);
        if ( v341 && v342 )
        {
          v343 = *v341;
          if ( *v341 )
          {
            v344 = v341 + 1;
            while ( 1 )
            {
              v345 = *v342;
              if ( !*v342 )
                break;
              if ( (unsigned __int8)(v343 - 97) < 0x1Au )
                v346 = v343 - 32;
              else
                v346 = v343;
              if ( (unsigned __int8)(v345 - 97) < 0x1Au )
                v345 -= 32;
              if ( v346 != v345 )
                break;
              ++v342;
              v343 = *v344++;
              if ( !v343 )
                goto LABEL_858;
            }
          }
          else
          {
LABEL_858:
            v343 = 0;
          }
          if ( (unsigned __int8)(v343 - 97) < 0x1Au )
            v343 -= 32;
          v347 = *v342;
          if ( (unsigned __int8)(*v342 - 97) < 0x1Au )
            v347 -= 32;
          if ( (v314 & 0xC) != 0 || v343 != v347 )
            goto LABEL_842;
        }
        else if ( (v314 & 0xC) != 0 || v341 || v342 )
        {
          goto LABEL_842;
        }
      }
      else if ( (v314 & 0xC) != 0 )
      {
        goto LABEL_842;
      }
      if ( (v477 & 0x20) != 0 )
      {
        v348 = *((_DWORD *)v9 + 94);
        if ( v348 != *((_DWORD *)deste + 94) || *((_QWORD *)v9 + 46) != *((_QWORD *)deste + 46) )
          goto LABEL_842;
        v349 = (char *)*((_QWORD *)v9 + 44);
        v350 = (char *)*((_QWORD *)deste + 44);
        if ( v349 && v350 )
        {
          v351 = *v349;
          if ( *v349 )
          {
            v352 = v349 + 1;
            while ( 1 )
            {
              v353 = *v350;
              if ( !*v350 )
                break;
              if ( (unsigned __int8)(v351 - 97) < 0x1Au )
                v354 = v351 - 32;
              else
                v354 = v351;
              if ( (unsigned __int8)(v353 - 97) < 0x1Au )
                v353 -= 32;
              if ( v354 != v353 )
                break;
              ++v350;
              v351 = *v352++;
              if ( !v351 )
                goto LABEL_880;
            }
          }
          else
          {
LABEL_880:
            v351 = 0;
          }
          if ( (unsigned __int8)(v351 - 97) < 0x1Au )
            v351 -= 32;
          v355 = *v350;
          if ( (unsigned __int8)(*v350 - 97) < 0x1Au )
            v355 -= 32;
          if ( (v314 & 0x4000) != 0 || v351 != v355 )
            goto LABEL_842;
        }
        else if ( (v314 & 0x4000) != 0 || v349 || v350 )
        {
          goto LABEL_842;
        }
        if ( v348 == 2 )
        {
          if ( (v487 & 1) != 0 )
          {
            if ( !Curl_ssl_config_matches((ssl_primary_config *)(v9 + 840), (ssl_primary_config *)(deste + 840))
              || *((_DWORD *)deste + 176) != 2 )
            {
              goto LABEL_842;
            }
          }
          else if ( !Curl_ssl_config_matches(v482, (ssl_primary_config *)(deste + 760)) || *((_DWORD *)deste + 164) != 2 )
          {
            goto LABEL_842;
          }
        }
      }
      if ( !sa && *(_QWORD *)deste )
        goto LABEL_842;
      if ( v492 + v295
        && *(_QWORD *)deste
        && *(_QWORD *)(*(_QWORD *)deste + 216LL) != *(_QWORD *)(*(_QWORD *)v9 + 216LL) )
      {
        goto LABEL_842;
      }
      v316 = (const char *)*((_QWORD *)v9 + 189);
      v317 = *((_WORD *)v9 + 760);
      if ( v316 || v317 )
      {
        if ( *((_WORD *)deste + 760) != v317 )
          goto LABEL_842;
        if ( *((_DWORD *)deste + 381) != *((_DWORD *)v9 + 381) )
          goto LABEL_842;
        if ( v316 )
        {
          v356 = (const char *)*((_QWORD *)deste + 189);
          if ( !v356 || strcmp(v356, v316) )
            goto LABEL_842;
        }
      }
      if ( (v487 & 0x80u) == 0
        && (strcmp((const char *)*loginpb, *((const char **)deste + 66))
         || strcmp((const char *)*passwordpa, *((const char **)deste + 67))) )
      {
        goto LABEL_842;
      }
      if ( (v477 & 0x20) != 0 && !(v487 & 1 | v477 & 0x4000) )
        break;
      v318 = *(char **)v496;
      v319 = **(_BYTE **)v497;
      if ( v319 )
      {
        v320 = (char *)(*(_QWORD *)v497 + 1LL);
        while ( 1 )
        {
          v321 = *v318;
          if ( !*v318 )
            break;
          if ( (unsigned __int8)(v319 - 97) < 0x1Au )
            v322 = v319 - 32;
          else
            v322 = v319;
          if ( (unsigned __int8)(v321 - 97) < 0x1Au )
            v321 -= 32;
          if ( v322 != v321 )
            break;
          ++v318;
          v319 = *v320++;
          if ( !v319 )
            goto LABEL_787;
        }
      }
      else
      {
LABEL_787:
        v319 = 0;
      }
      if ( (unsigned __int8)(v319 - 97) < 0x1Au )
        v319 -= 32;
      v323 = *v318;
      if ( (unsigned __int8)(*v318 - 97) < 0x1Au )
        v323 -= 32;
      if ( v319 != v323 && (get_protocol_family(*(_DWORD *)(v496 + 128)) != v497[32] || (deste[1560] & 2) == 0) )
        goto LABEL_842;
      if ( (v477 & 4) != 0 )
      {
        v324 = (char *)*((_QWORD *)v9 + 32);
        v325 = (char *)*((_QWORD *)deste + 32);
        v326 = *v324;
        if ( *v324 )
        {
          v327 = v324 + 1;
          while ( 1 )
          {
            v328 = *v325;
            if ( !*v325 )
              break;
            if ( (unsigned __int8)(v326 - 97) < 0x1Au )
              v329 = v326 - 32;
            else
              v329 = v326;
            if ( (unsigned __int8)(v328 - 97) < 0x1Au )
              v328 -= 32;
            if ( v329 != v328 )
              break;
            ++v325;
            v326 = *v327++;
            if ( !v326 )
              goto LABEL_806;
          }
        }
        else
        {
LABEL_806:
          v326 = 0;
        }
        if ( (unsigned __int8)(v326 - 97) < 0x1Au )
          v326 -= 32;
        v330 = *v325;
        if ( (unsigned __int8)(*v325 - 97) < 0x1Au )
          v330 -= 32;
        if ( v326 != v330 )
          goto LABEL_842;
      }
      if ( (v477 & 8) != 0 && *((_DWORD *)v9 + 103) != *((_DWORD *)deste + 103) )
        goto LABEL_842;
      v331 = (char *)*((_QWORD *)v9 + 26);
      v332 = (char *)*((_QWORD *)deste + 26);
      v333 = *v331;
      if ( *v331 )
      {
        v334 = v331 + 1;
        while ( 1 )
        {
          v335 = *v332;
          if ( !*v332 )
            break;
          if ( (unsigned __int8)(v333 - 97) < 0x1Au )
            v336 = v333 - 32;
          else
            v336 = v333;
          if ( (unsigned __int8)(v335 - 97) < 0x1Au )
            v335 -= 32;
          if ( v336 != v335 )
            break;
          ++v332;
          v333 = *v334++;
          if ( !v333 )
            goto LABEL_824;
        }
      }
      else
      {
LABEL_824:
        v333 = 0;
      }
      if ( (unsigned __int8)(v333 - 97) < 0x1Au )
        v333 -= 32;
      v337 = *v332;
      if ( (unsigned __int8)(*v332 - 97) < 0x1Au )
        v337 -= 32;
      if ( v333 != v337 || *((_DWORD *)v9 + 102) != *((_DWORD *)deste + 102) )
        goto LABEL_842;
      if ( (v487 & 1) == 0 )
        break;
      if ( !Curl_ssl_config_matches(v482, (ssl_primary_config *)(deste + 760)) )
        goto LABEL_842;
      v363 = (int)deste;
      if ( *((_DWORD *)deste + 164) == 2 )
        break;
      LOBYTE(v363) = 1;
      v480 = v363;
      if ( !head )
        goto LABEL_987;
    }
    if ( sa == 0 || v484 == 0 )
      break;
    if ( v488 == 0 || v484 < v488 )
    {
      v338 = data->multi;
      if ( v338 )
      {
        content_length_penalty_size = v338->content_length_penalty_size;
        chunk_length_penalty_size = v338->chunk_length_penalty_size;
      }
      else
      {
        content_length_penalty_size = 0;
        chunk_length_penalty_size = 0;
      }
      v357 = *((_QWORD *)deste + 141);
      if ( v357 )
      {
        v358 = *(_QWORD *)(*(_QWORD *)v357 + 240LL);
        v359 = content_length_penalty_size > 0 && v358 > content_length_penalty_size;
      }
      else
      {
        v358 = -2;
        v359 = 0;
      }
      v360 = *((_QWORD *)deste + 8);
      v361 = v359 || chunk_length_penalty_size > 0 && v360 > chunk_length_penalty_size;
      v362 = "FALSE";
      if ( v361 )
        v362 = "TRUE";
      Curl_infof(
        data,
        "Conn: %ld (%p) Receive pipe weight: (%ld/%ld), penalized: %s\n",
        *((_QWORD *)deste + 12),
        deste,
        v358,
        v360,
        v362);
      if ( v361 )
      {
        Curl_infof(data, "Penalized, skip\n");
        if ( !head )
          goto LABEL_987;
      }
      else
      {
        if ( !v488 )
        {
          Curl_infof(data, "Multiplexed connection found!\n");
          goto LABEL_988;
        }
        if ( v484 >= v499 )
        {
LABEL_842:
          if ( !head )
            goto LABEL_987;
        }
        else
        {
          v499 = v492 + v295;
          v495 = deste;
          if ( !head )
            goto LABEL_987;
        }
      }
    }
    else
    {
      Curl_infof(data, "Pipe is full, skip (%zu)\n", v484);
      if ( !head )
        goto LABEL_987;
    }
  }
  v495 = deste;
LABEL_987:
  deste = v495;
  if ( !v495 )
  {
LABEL_931:
    v364 = data->share;
    if ( v364 )
    {
      if ( (v364->specifier & 0x20) != 0 )
      {
        v365 = (void (__fastcall *)(Curl_easy *, __int64, void *))v364->unlockfunc;
        if ( v365 )
          v365(data, 5, v364->clientdata);
      }
    }
    if ( (v480 & 1) != 0 && (*((_BYTE *)&data->set + 2238) & 2) != 0 )
    {
      Curl_infof(data, "Found pending candidate for reuse and CURLOPT_PIPEWAIT is set\n");
      v273 = 1;
      goto LABEL_939;
    }
    goto LABEL_938;
  }
LABEL_988:
  *(_QWORD *)deste = data;
  v380 = data->share;
  if ( v380 )
  {
    if ( (v380->specifier & 0x20) != 0 )
    {
      v381 = (void (__fastcall *)(Curl_easy *, __int64, void *))v380->unlockfunc;
      if ( v381 )
        v381(data, 5, v380->clientdata);
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)deste + 120) + 128LL) & 3) != 0 && (*((_DWORD *)deste + 231) & 0x1001) != 0x1001 )
  {
    v382 = data->multi;
    if ( v382 )
    {
      v383 = v382->pipelining;
      v384 = 0;
      if ( (v383 & 1) != 0 && data->set.httpversion != 1 )
      {
        v385 = data->set.httpreq;
        if ( v385 == HTTPREQ_HEAD || v385 == HTTPREQ_GET )
          v384 = 1;
      }
      if ( (v383 & 2) == 0 )
      {
        if ( !v384 )
          goto LABEL_1027;
LABEL_1005:
        v386 = *((_QWORD *)deste + 140) + *((_QWORD *)deste + 144);
        if ( !v386 )
          goto LABEL_1027;
        Curl_infof(data, "Found connection %ld, with requests in the pipe (%zu)\n", *((_QWORD *)deste + 12), v386);
        v387 = *(_QWORD *)deste;
        v388 = *(_QWORD *)(*(_QWORD *)deste + 232LL);
        if ( v388 )
        {
          if ( (*(_DWORD *)v388 & 0x20) != 0
            && (v389 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v388 + 8)) != 0 )
          {
            v389(v387, 5, 2, *(_QWORD *)(v388 + 24));
            v387 = *(_QWORD *)deste;
            v388 = *(_QWORD *)(*(_QWORD *)deste + 232LL);
            v390 = *(_QWORD *)(*((_QWORD *)deste + 192) + 8LL);
            if ( !v388 || (*(_DWORD *)v388 & 0x20) == 0 )
              goto LABEL_1017;
LABEL_1013:
            v391 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v388 + 16);
            if ( v391 )
            {
              v391(v387, 5, *(_QWORD *)(v388 + 24));
              if ( v390 >= v489 )
                goto LABEL_1027;
              goto LABEL_1018;
            }
          }
          else
          {
            v390 = *(_QWORD *)(*((_QWORD *)deste + 192) + 8LL);
            if ( (*(_DWORD *)v388 & 0x20) != 0 )
              goto LABEL_1013;
          }
        }
        else
        {
          v390 = *(_QWORD *)(*((_QWORD *)deste + 192) + 8LL);
        }
LABEL_1017:
        if ( v390 >= v489 )
          goto LABEL_1027;
LABEL_1018:
        v392 = data->share;
        if ( v392 )
        {
          if ( (v392->specifier & 0x20) != 0
            && (lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v392->lockfunc) != 0 )
          {
            lockfunc(data, 5, 2, v392->clientdata);
            v392 = data->share;
            num_conn = data->state.conn_cache->num_conn;
            if ( !v392 || (v392->specifier & 0x20) == 0 )
              goto LABEL_1136;
LABEL_1025:
            v395 = (void (__fastcall *)(Curl_easy *, __int64, void *))v392->unlockfunc;
            if ( v395 )
            {
              v395(data, 5, v392->clientdata);
              if ( num_conn >= v493 )
                goto LABEL_1027;
              goto LABEL_1137;
            }
          }
          else
          {
            num_conn = data->state.conn_cache->num_conn;
            if ( (v392->specifier & 0x20) != 0 )
              goto LABEL_1025;
          }
        }
        else
        {
          num_conn = data->state.conn_cache->num_conn;
        }
LABEL_1136:
        if ( num_conn >= v493 )
          goto LABEL_1027;
LABEL_1137:
        v273 = 0;
        Curl_infof(data, "We can reuse, but we want a new connection anyway\n");
        Curl_conncache_return_conn((connectdata *)deste);
LABEL_939:
        if ( (*(_BYTE *)(*((_QWORD *)v9 + 120) + 133LL) & 1) != 0 )
        {
          v366 = *((_QWORD *)&data->set + 279);
          if ( (v366 & 0x800000000000LL) != 0 )
          {
            v9[927] |= 0x20u;
            v366 = *((_QWORD *)&data->set + 279);
          }
          if ( (v366 & 0x400000000000LL) != 0 )
            v9[927] |= 0x10u;
        }
        if ( v273 )
        {
LABEL_945:
          Curl_infof(data, "No connections available.\n");
          conn_free((connectdata *)v9);
          *in_connect = 0;
          return CURLE_NO_CONNECTION_AVAILABLE;
        }
        v367 = Curl_conncache_find_bundle((connectdata *)v9, data->state.conn_cache);
        if ( v489 && v367 && v367->num_connections >= v489 )
        {
          v370 = Curl_conncache_extract_bundle(data, v367);
          v371 = data->share;
          if ( v371 )
          {
            if ( (v371->specifier & 0x20) != 0 )
            {
              v372 = (void (__fastcall *)(Curl_easy *, __int64, void *))v371->unlockfunc;
              if ( v372 )
                v372(data, 5, v371->clientdata);
            }
          }
          if ( !v370 )
          {
            Curl_infof(data, "No more connections allowed to host: %zu\n", v489);
            goto LABEL_945;
          }
          Curl_disconnect(data, v370, 0);
        }
        else
        {
          v368 = data->share;
          if ( v368 )
          {
            if ( (v368->specifier & 0x20) != 0 )
            {
              v369 = (void (__fastcall *)(Curl_easy *, __int64, void *))v368->unlockfunc;
              if ( v369 )
              {
                v369(data, 5, v368->clientdata);
                if ( !v493 )
                  goto LABEL_975;
LABEL_961:
                v373 = data->share;
                if ( v373 )
                {
                  if ( (v373->specifier & 0x20) != 0
                    && (v374 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v373->lockfunc) != 0 )
                  {
                    v374(data, 5, 2, v373->clientdata);
                    v373 = data->share;
                    v375 = data->state.conn_cache->num_conn;
                    if ( !v373 || (v373->specifier & 0x20) == 0 )
                      goto LABEL_972;
LABEL_968:
                    v376 = (void (__fastcall *)(Curl_easy *, __int64, void *))v373->unlockfunc;
                    if ( v376 )
                    {
                      v376(data, 5, v373->clientdata);
                      if ( v375 < v493 )
                        goto LABEL_975;
                      goto LABEL_973;
                    }
                  }
                  else
                  {
                    v375 = data->state.conn_cache->num_conn;
                    if ( (v373->specifier & 0x20) != 0 )
                      goto LABEL_968;
                  }
                }
                else
                {
                  v375 = data->state.conn_cache->num_conn;
                }
LABEL_972:
                if ( v375 < v493 )
                  goto LABEL_975;
LABEL_973:
                oldest = Curl_conncache_extract_oldest(data);
                if ( !oldest )
                {
                  Curl_infof(data, "No connections available in cache\n");
                  goto LABEL_945;
                }
                Curl_disconnect(data, oldest, 0);
LABEL_975:
                v68 = Curl_conncache_add_conn(data->state.conn_cache, (connectdata *)v9);
                if ( v68 == CURLE_OK )
                {
                  deste = v9;
                  Curl_init_do(data, (connectdata *)v9);
                  goto LABEL_1070;
                }
                return v68;
              }
            }
          }
        }
        if ( !v493 )
          goto LABEL_975;
        goto LABEL_961;
      }
      if ( v384 || data->set.httpversion >= 3 )
        goto LABEL_1005;
    }
  }
LABEL_1027:
  Curl_cfree(*((void **)v9 + 42));
  Curl_cfree(*((void **)v9 + 34));
  Curl_cfree(*((void **)v9 + 97));
  *((_QWORD *)v9 + 97) = 0;
  Curl_cfree(*((void **)v9 + 98));
  *((_QWORD *)v9 + 98) = 0;
  Curl_cfree(*((void **)v9 + 99));
  *((_QWORD *)v9 + 99) = 0;
  Curl_cfree(*((void **)v9 + 100));
  *((_QWORD *)v9 + 100) = 0;
  Curl_cfree(*((void **)v9 + 101));
  *((_QWORD *)v9 + 101) = 0;
  Curl_cfree(*((void **)v9 + 102));
  *((_QWORD *)v9 + 102) = 0;
  Curl_cfree(*((void **)v9 + 103));
  *((_QWORD *)v9 + 103) = 0;
  Curl_cfree(*((void **)v9 + 107));
  *((_QWORD *)v9 + 107) = 0;
  Curl_cfree(*((void **)v9 + 108));
  *((_QWORD *)v9 + 108) = 0;
  Curl_cfree(*((void **)v9 + 109));
  *((_QWORD *)v9 + 109) = 0;
  Curl_cfree(*((void **)v9 + 110));
  *((_QWORD *)v9 + 110) = 0;
  Curl_cfree(*((void **)v9 + 111));
  *((_QWORD *)v9 + 111) = 0;
  Curl_cfree(*((void **)v9 + 112));
  *((_QWORD *)v9 + 112) = 0;
  Curl_cfree(*((void **)v9 + 113));
  *((_QWORD *)v9 + 113) = 0;
  *(_QWORD *)deste = *(_QWORD *)v9;
  v396 = *((_DWORD *)v9 + 231);
  v397 = v396 & 0x80 | *((_DWORD *)deste + 231) & 0xFFFFFF7F;
  *((_DWORD *)deste + 231) = v397;
  if ( (v396 & 0x80u) != 0 )
  {
    Curl_cfree(*((void **)deste + 66));
    *((_QWORD *)deste + 66) = 0;
    Curl_cfree(*((void **)deste + 67));
    *((_QWORD *)deste + 67) = 0;
    *((__m128i *)deste + 33) = _mm_loadu_si128((const __m128i *)loginpb);
    *(_OWORD *)loginpb = 0;
    v397 = *((_DWORD *)deste + 231);
  }
  v398 = *(_DWORD *)v463 & 0x100;
  *((_DWORD *)deste + 231) = v398 | v397 & 0xFFFFFEFF;
  if ( v398 )
  {
    Curl_cfree(*((void **)deste + 48));
    *((_QWORD *)deste + 48) = 0;
    Curl_cfree(*((void **)deste + 40));
    *((_QWORD *)deste + 40) = 0;
    Curl_cfree(*((void **)deste + 49));
    *((_QWORD *)deste + 49) = 0;
    Curl_cfree(*((void **)deste + 41));
    *((_QWORD *)deste + 41) = 0;
    v490 = (void **)(v9 + 320);
    *((_QWORD *)deste + 40) = *((_QWORD *)v9 + 40);
    *((__m128i *)deste + 24) = _mm_loadu_si128((const __m128i *)v9 + 24);
    v494 = (void **)(v9 + 384);
    v399 = (void **)(v9 + 328);
    *((_QWORD *)deste + 41) = *((_QWORD *)v9 + 41);
    *((_OWORD *)v9 + 20) = 0;
    *((_OWORD *)v9 + 24) = 0;
  }
  else
  {
    v494 = (void **)(v9 + 384);
    v490 = (void **)(v9 + 320);
    v399 = (void **)(v9 + 328);
  }
  Curl_cfree(*((void **)deste + 24));
  *((_QWORD *)deste + 24) = 0;
  Curl_cfree(*((void **)deste + 30));
  *((_QWORD *)deste + 30) = 0;
  v400 = *((_OWORD *)v9 + 12);
  *((_OWORD *)deste + 13) = *((_OWORD *)v9 + 13);
  *((_OWORD *)deste + 12) = v400;
  v401 = *((_OWORD *)v9 + 15);
  *((_OWORD *)deste + 16) = *((_OWORD *)v9 + 16);
  *((_OWORD *)deste + 15) = v401;
  *((_DWORD *)deste + 103) = *((_DWORD *)v9 + 103);
  *((_DWORD *)deste + 102) = *((_DWORD *)v9 + 102);
  Curl_cfree(*((void **)deste + 28));
  *((_QWORD *)deste + 28) = 0;
  *((_QWORD *)deste + 28) = *((_QWORD *)v9 + 28);
  *((_QWORD *)v9 + 28) = 0;
  v402 = *(_OWORD **)deste;
  *(_OWORD *)((char *)v402 + 5710) = *((_OWORD *)deste + 28);
  v402[356] = *(_OWORD *)(deste + 434);
  v402[355] = *(_OWORD *)(deste + 418);
  v403 = *(_QWORD *)deste;
  *(_OWORD *)(v403 + 5766) = *(_OWORD *)(deste + 502);
  *(_OWORD *)(v403 + 5752) = *(_OWORD *)(deste + 488);
  *(__m128i *)(v403 + 5736) = _mm_loadu_si128((const __m128i *)(deste + 472));
  v404 = *((_QWORD *)deste + 120);
  v405 = *(_QWORD *)deste;
  *(_QWORD *)(v405 + 5792) = *(_QWORD *)v404;
  *(_DWORD *)(v405 + 5800) = *(_DWORD *)(v404 + 128);
  *(_QWORD *)(v405 + 5728) = *((_QWORD *)deste + 58);
  *(_QWORD *)(v405 + 5784) = *((_QWORD *)deste + 65);
  deste[924] |= 2u;
  Curl_cfree(*((void **)v9 + 66));
  *((_QWORD *)v9 + 66) = 0;
  Curl_cfree(*((void **)v9 + 67));
  *((_QWORD *)v9 + 67) = 0;
  Curl_cfree(*((void **)v9 + 68));
  *((_QWORD *)v9 + 68) = 0;
  Curl_cfree(*v494);
  *v494 = 0;
  Curl_cfree(*v490);
  *v490 = 0;
  Curl_cfree(*((void **)v9 + 49));
  *((_QWORD *)v9 + 49) = 0;
  Curl_cfree(*v399);
  *v399 = 0;
  Curl_cfree(*((void **)v9 + 189));
  *((_QWORD *)v9 + 189) = 0;
  v406 = *((_QWORD *)v9 + 140);
  while ( 2 )
  {
    if ( v406 )
    {
      v407 = (__int64 *)*((_QWORD *)v9 + 138);
      if ( !v407 )
        continue;
      if ( *v41 == v407 )
      {
        v410 = (__int64 *)v407[2];
        *v41 = v410;
        if ( v410 )
          v410[1] = 0;
        else
          *((_QWORD *)v9 + 138) = 0;
      }
      else
      {
        v408 = v407[1];
        v409 = (__int64 *)v407[2];
        if ( v408 )
        {
          *(_QWORD *)(v408 + 16) = v409;
          v409 = (__int64 *)v407[2];
          if ( v409 )
            goto LABEL_1039;
LABEL_1043:
          *((_QWORD *)v9 + 138) = v408;
        }
        else
        {
          *v41 = v409;
          if ( !v409 )
            goto LABEL_1043;
LABEL_1039:
          v409[1] = v408;
        }
      }
      v411 = *v407;
      *(_OWORD *)v407 = 0;
      v407[2] = 0;
      *((_QWORD *)v9 + 140) = --v406;
      v412 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v9 + 139);
      if ( v412 )
      {
        v412(0, v411);
        v406 = *((_QWORD *)v9 + 140);
      }
      continue;
    }
    break;
  }
LABEL_1048:
  v413 = *((_QWORD *)v9 + 144);
  while ( 2 )
  {
    if ( v413 )
    {
      v414 = (Curl_easy *)*((_QWORD *)v9 + 142);
      if ( !v414 )
        continue;
      if ( v467->next == v414 )
      {
        conn = (Curl_easy *)v414->conn;
        v467->next = conn;
        if ( conn )
          conn->prev = 0;
        else
          *((_QWORD *)v9 + 142) = 0;
      }
      else
      {
        prev = v414->prev;
        v416 = (Curl_easy *)v414->conn;
        if ( prev )
        {
          prev->conn = (connectdata *)v416;
          v416 = (Curl_easy *)v414->conn;
          if ( v416 )
            goto LABEL_1054;
LABEL_1058:
          *((_QWORD *)v9 + 142) = prev;
        }
        else
        {
          v467->next = v416;
          if ( !v416 )
            goto LABEL_1058;
LABEL_1054:
          v416->prev = prev;
        }
      }
      next = v414->next;
      *(_OWORD *)&v414->next = 0;
      v414->conn = 0;
      *((_QWORD *)v9 + 144) = --v413;
      v419 = (void (__fastcall *)(_QWORD, Curl_easy *))*((_QWORD *)v9 + 143);
      if ( v419 )
      {
        v419(0, next);
        goto LABEL_1048;
      }
      continue;
    }
    break;
  }
  Curl_cfree(*((void **)v9 + 145));
  *((_QWORD *)v9 + 145) = 0;
  Curl_cfree(*((void **)v9 + 194));
  *((_QWORD *)v9 + 194) = 0;
  Curl_cfree(*((void **)v9 + 94));
  Curl_cfree(v9);
  *in_connect = (connectdata *)deste;
  v420 = "proxy";
  if ( (deste[924] & 0x10) == 0 )
    v420 = "host";
  if ( *((_QWORD *)deste + 36) )
  {
    v421 = (const char **)(deste + 296);
  }
  else if ( *((_QWORD *)deste + 44) )
  {
    v421 = (const char **)(deste + 360);
  }
  else
  {
    v421 = (const char **)(deste + 216);
  }
  Curl_infof(data, "Re-using existing connection! (#%ld) with %s %s\n", *((_QWORD *)deste + 12), v420, *v421);
  Curl_init_do(data, (connectdata *)deste);
LABEL_1070:
  set_resume_from = data->set.set_resume_from;
  data->state.resume_from = set_resume_from;
  if ( !set_resume_from && !data->set.str[23] )
  {
    v425 = *((_WORD *)&data->state + 598) & 0xFDFF;
LABEL_1080:
    *((_WORD *)&data->state + 598) = v425;
    *((_QWORD *)deste + 148) = data->set.seek_func;
    *((_QWORD *)deste + 149) = data->set.seek_client;
    v68 = CURLE_OK;
    v426 = Curl_timeleft(data, 0, 1);
    v427 = *((_DWORD *)deste + 231);
    if ( (v427 & 2) != 0 )
    {
      *v498 = 0;
      goto LABEL_1110;
    }
    v428 = (const char *)*((_QWORD *)deste + 194);
    if ( v428 )
    {
      v429 = Curl_ccalloc(1u, 0x18u);
      tv.tv_sec = (__time_t)v429;
      if ( v429 )
      {
        v430 = v429;
        v431 = deste[1560];
        v432 = Curl_ccalloc(1u, 0x30u);
        if ( v432 )
        {
          v433 = v432;
          v434 = (char *)Curl_ccalloc(1u, 0x6Eu);
          v433[4] = v434;
          if ( v434 )
          {
            v435 = v434;
            *(_WORD *)v434 = 1;
            v436 = strlen(v428);
            v437 = v436 + 1;
            if ( v436 + 1 <= 0x6C )
            {
              *(_QWORD *)((char *)v433 + 4) = 0x100000001LL;
              *((_DWORD *)v433 + 4) = (v436 + 3) & 0x7FFFFFFF;
              if ( (v431 & 1) != 0 )
              {
                v455 = v435 + 3;
                v456 = v428;
                v437 = v436;
              }
              else
              {
                v455 = v435 + 2;
                v456 = v428;
              }
              memcpy(v455, v456, v437);
              *v430 = v433;
              ++v430[2];
              v68 = CURLE_OK;
              goto LABEL_1109;
            }
            Curl_cfree(v435);
            Curl_cfree(v433);
            *v430 = 0;
            Curl_failf(data, "Unix socket path too long: '%s'", v428);
            v68 = CURLE_COULDNT_RESOLVE_HOST;
            goto LABEL_1108;
          }
          Curl_cfree(v433);
        }
        *v430 = 0;
        v68 = CURLE_OUT_OF_MEMORY;
LABEL_1108:
        Curl_cfree(v430);
        tv.tv_sec = 0;
        goto LABEL_1109;
      }
      v68 = CURLE_OUT_OF_MEMORY;
LABEL_1109:
      *((_QWORD *)deste + 13) = tv.tv_sec;
LABEL_1110:
      v446 = *((_QWORD *)deste + 26);
      if ( v446 )
      {
        v447 = strlen(*((const char **)deste + 26));
        if ( v447 )
        {
          if ( *(_BYTE *)(v446 + v447 - 1) == 46 )
            *(_BYTE *)(v446 + v447 - 1) = 0;
        }
      }
      v448 = *((_DWORD *)deste + 231);
      if ( (v448 & 0x20) != 0 )
      {
        v449 = *((_QWORD *)deste + 44);
        if ( v449 )
        {
          v450 = strlen(*((const char **)deste + 44));
          if ( v450 )
          {
            if ( *(_BYTE *)(v449 + v450 - 1) == 46 )
            {
              *(_BYTE *)(v449 + v450 - 1) = 0;
              v448 = *((_DWORD *)deste + 231);
            }
          }
        }
      }
      if ( (v448 & 0x40) != 0 )
      {
        v451 = *((_QWORD *)deste + 36);
        if ( v451 )
        {
          v452 = strlen(*((const char **)deste + 36));
          if ( v452 )
          {
            if ( *(_BYTE *)(v451 + v452 - 1) == 46 )
            {
              *(_BYTE *)(v451 + v452 - 1) = 0;
              v448 = *((_DWORD *)deste + 231);
            }
          }
        }
      }
      if ( (v448 & 4) != 0 )
      {
        v453 = *((_QWORD *)deste + 32);
        if ( v453 )
        {
          v454 = strlen(*((const char **)deste + 32));
          if ( v454 )
          {
            if ( *(_BYTE *)(v453 + v454 - 1) == 46 )
              *(_BYTE *)(v453 + v454 - 1) = 0;
          }
        }
      }
      return v68;
    }
    if ( (v427 & 0x10) != 0 )
    {
      v442 = (const char **)(deste + 272);
      if ( (v427 & 0x40) == 0 )
        v442 = (const char **)(deste + 336);
      v443 = Curl_cstrdup(v442[2]);
      *((_QWORD *)deste + 28) = v443;
      if ( v443 )
      {
        v444 = *((_QWORD *)deste + 50);
        tv.tv_sec = 0;
        v68 = CURLE_OPERATION_TIMEDOUT;
        if ( v426 < 0 )
          goto LABEL_1109;
        v445 = Curl_resolv((connectdata *)deste, v443, v444, (Curl_dns_entry **)&tv);
        if ( v445 == -2 )
          goto LABEL_1109;
        if ( v445 != 1 )
        {
          v68 = CURLE_OK;
          if ( !tv.tv_sec )
          {
            Curl_failf(data, "Couldn't resolve proxy '%s'", v442[3]);
            v68 = CURLE_COULDNT_RESOLVE_PROXY;
          }
          goto LABEL_1109;
        }
LABEL_1104:
        *v498 = 1;
        v68 = CURLE_OK;
        goto LABEL_1109;
      }
    }
    else
    {
      v438 = (const char **)(deste + 240);
      if ( (v427 & 4) == 0 )
        v438 = (const char **)(deste + 192);
      *((_QWORD *)deste + 50) = *(int *)&deste[4 * ((*((_DWORD *)deste + 231) & 8u) >> 3) + 408];
      v439 = Curl_cstrdup(v438[2]);
      *((_QWORD *)deste + 28) = v439;
      if ( v439 )
      {
        v440 = *((_QWORD *)deste + 50);
        tv.tv_sec = 0;
        v68 = CURLE_OPERATION_TIMEDOUT;
        if ( v426 < 0 )
          goto LABEL_1109;
        v441 = Curl_resolv((connectdata *)deste, v439, v440, (Curl_dns_entry **)&tv);
        if ( v441 == -2 )
          goto LABEL_1109;
        if ( v441 != 1 )
        {
          v68 = CURLE_OK;
          if ( !tv.tv_sec )
          {
            Curl_failf(data, "Couldn't resolve host '%s'", v438[3]);
            v68 = CURLE_COULDNT_RESOLVE_HOST;
          }
          goto LABEL_1109;
        }
        goto LABEL_1104;
      }
    }
    v68 = CURLE_OUT_OF_MEMORY;
    goto LABEL_1110;
  }
  if ( (*((_BYTE *)&data->state + 1197) & 4) != 0 )
  {
    Curl_cfree(data->state.range);
    set_resume_from = data->state.resume_from;
  }
  if ( set_resume_from )
    v423 = curl_maprintf("%ld-", set_resume_from);
  else
    v423 = Curl_cstrdup(data->set.str[23]);
  v424 = ((v423 != 0) << 10) | *((_DWORD *)&data->state + 299) & 0xFFFFFBFF;
  data->state.range = v423;
  *((_WORD *)&data->state + 598) = v424;
  v68 = CURLE_OUT_OF_MEMORY;
  if ( v423 )
  {
    v425 = v424 | 0x200;
    goto LABEL_1080;
  }
  return v68;
}


// Address: 0x274c8a0 | Name: conn_upkeep
int __fastcall conn_upkeep(connectdata *conn, void *param)
{
  unsigned int (*connection_check)(connectdata *, unsigned int); // rax

  connection_check = conn->handler->connection_check;
  if ( connection_check )
    connection_check(conn, 2u);
  return 0;
}


// Address: 0x2751c70 | Name: llist_dtor
void __fastcall llist_dtor(void *user, void *element)
{
  ;
}


// Address: 0x2751c80 | Name: parse_proxy
CURLcode __fastcall parse_proxy(Curl_easy *data, connectdata *conn, char *proxy, curl_proxytype proxytype)
{
  char *v8; // rax
  char *v9; // rbp
  char v10; // si
  unsigned __int8 v11; // al
  char v12; // dl
  char v13; // bl
  char v14; // di
  char v15; // cl
  char v16; // bl
  char v17; // bl
  char v18; // bl
  char v19; // bl
  char *v20; // rax
  unsigned __int8 v21; // dl
  char v22; // bl
  char v23; // cl
  char v24; // di
  char v25; // al
  char v26; // cl
  char v27; // cl
  char v28; // cl
  char v29; // cl
  char v30; // cl
  char v31; // cl
  char *v32; // rcx
  unsigned __int8 v33; // dl
  char v34; // bl
  char v35; // cl
  char v36; // di
  char v37; // al
  char v38; // cl
  char v39; // cl
  char v40; // cl
  char v41; // cl
  char v42; // cl
  char *v43; // rcx
  unsigned __int8 v44; // dl
  char v45; // bl
  char v46; // cl
  char v47; // di
  char v48; // al
  char v49; // cl
  char v50; // cl
  char v51; // cl
  char v52; // cl
  char v53; // cl
  char v54; // cl
  char *v55; // rcx
  unsigned __int8 v56; // dl
  char v57; // bl
  char v58; // cl
  char v59; // di
  char v60; // al
  char v61; // cl
  char v62; // cl
  char v63; // cl
  char v64; // cl
  char v65; // cl
  char *v66; // rcx
  unsigned __int8 v67; // al
  char v68; // dl
  char v69; // bl
  char v70; // di
  char v71; // cl
  char v72; // bl
  char v73; // bl
  char v74; // bl
  char v75; // bl
  char *v76; // rax
  unsigned __int8 v77; // cl
  char v78; // al
  char v79; // bl
  char v80; // dl
  char v81; // bl
  char v82; // bl
  char v83; // bl
  char v84; // bl
  char *v85; // rax
  CURLcode v86; // r15d
  const char *v87; // r13
  char *v88; // rax
  __int64 v89; // rdx
  unsigned __int64 v90; // rcx
  char *v91; // rbp
  char *v92; // rbx
  size_t v93; // r12
  char *v94; // r14
  size_t v95; // r14
  const char *v96; // rsi
  void *v97; // rax
  void *v98; // r13
  curl_proxytype v99; // r15d
  char *v100; // rdi
  const char *v101; // r13
  char *v102; // r12
  char *v103; // rbx
  unsigned int v104; // eax
  char *v105; // rax
  const char *v106; // rbx
  Curl_easy *proxyport; // rbp
  char v108; // al
  unsigned int v109; // edx
  proxy_info *p_socks_proxy; // rcx
  proxy_info *p_http_proxy; // r14
  const char *v112; // rbx
  size_t v113; // rbx
  size_t v114; // rbp
  char *v115; // r15
  __int64 v116; // r12
  const unsigned __int8 *v117; // r8
  char *v118; // r13
  char v119; // al
  char *v120; // rcx
  char v121; // dl
  char v122; // si
  const unsigned __int8 *v123; // rbx
  size_t v124; // rax
  unsigned __int64 v125; // rbx
  char *v126; // r15
  unsigned __int64 v127; // r12
  char *v128; // rax
  char *v129; // r8
  __int64 v130; // r13
  char *v131; // rbp
  char v132; // al
  char *v133; // rcx
  char v134; // dl
  char v135; // si
  char *v136; // rbx
  connectdata *v137; // rbx
  char *v138; // rax
  char *v139; // rax
  void *v140; // rdi
  char nptr; // [rsp+5h] [rbp-73h] BYREF
  char v143; // [rsp+6h] [rbp-72h]
  char v144; // [rsp+7h] [rbp-71h]
  void *dest; // [rsp+8h] [rbp-70h]
  connectdata *v146; // [rsp+10h] [rbp-68h]
  char *s; // [rsp+18h] [rbp-60h]
  const char *v148; // [rsp+20h] [rbp-58h]
  Curl_easy *v149; // [rsp+28h] [rbp-50h]
  char *endptr; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v151; // [rsp+3Ch] [rbp-3Ch]
  proxy_info *v152; // [rsp+40h] [rbp-38h]

  v8 = strstr(proxy, "://");
  if ( !v8 )
  {
    v9 = proxy;
    if ( proxytype != CURLPROXY_HTTPS )
      goto LABEL_253;
    goto LABEL_251;
  }
  v9 = v8 + 3;
  v10 = *proxy;
  if ( !*proxy )
  {
    v14 = 72;
    v20 = proxy;
LABEL_29:
    v15 = *v20;
    v11 = *v20 - 97;
    v12 = v15 - 32;
    goto LABEL_30;
  }
  v11 = v10 - 97;
  v12 = v10 - 32;
  v13 = v10 - 32;
  if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
    v13 = *proxy;
  v14 = 72;
  v15 = *proxy;
  if ( v13 != 72 )
    goto LABEL_30;
  v15 = proxy[1];
  if ( !v15 )
  {
    v20 = proxy + 1;
LABEL_28:
    v14 = 84;
    goto LABEL_29;
  }
  v11 = v15 - 97;
  v12 = v15 - 32;
  v16 = v15 - 32;
  if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
    v16 = proxy[1];
  v14 = 84;
  if ( v16 != 84 )
    goto LABEL_30;
  v15 = proxy[2];
  if ( !v15 )
  {
    v20 = proxy + 2;
    goto LABEL_28;
  }
  v11 = v15 - 97;
  v12 = v15 - 32;
  v17 = v15 - 32;
  if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
    v17 = proxy[2];
  v14 = 84;
  if ( v17 != 84 )
    goto LABEL_30;
  v15 = proxy[3];
  if ( !v15 )
  {
    v20 = proxy + 3;
    v14 = 80;
    goto LABEL_29;
  }
  v11 = v15 - 97;
  v12 = v15 - 32;
  v18 = v15 - 32;
  if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
    v18 = proxy[3];
  v14 = 80;
  if ( v18 != 80 )
    goto LABEL_30;
  v15 = proxy[4];
  if ( !v15 )
  {
    v20 = proxy + 4;
    v14 = 83;
    goto LABEL_29;
  }
  v11 = v15 - 97;
  v12 = v15 - 32;
  v19 = v15 - 32;
  if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
    v19 = proxy[4];
  v14 = 83;
  if ( v19 == 83 )
    goto LABEL_33;
LABEL_30:
  if ( v11 >= 0x1Au )
    v12 = v15;
  if ( v14 != v12 )
  {
    if ( v10 )
    {
      v21 = v10 - 97;
      v22 = v10 - 32;
      v23 = v10 - 32;
      if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
        v23 = *proxy;
      v24 = 83;
      v25 = *proxy;
      if ( v23 != 83 )
        goto LABEL_71;
      v25 = proxy[1];
      if ( v25 )
      {
        v21 = v25 - 97;
        v22 = v25 - 32;
        v26 = v25 - 32;
        if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
          v26 = proxy[1];
        v24 = 79;
        if ( v26 != 79 )
          goto LABEL_71;
        v25 = proxy[2];
        if ( v25 )
        {
          v21 = v25 - 97;
          v22 = v25 - 32;
          v27 = v25 - 32;
          if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
            v27 = proxy[2];
          v24 = 67;
          if ( v27 != 67 )
            goto LABEL_71;
          v25 = proxy[3];
          if ( v25 )
          {
            v21 = v25 - 97;
            v22 = v25 - 32;
            v28 = v25 - 32;
            if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
              v28 = proxy[3];
            v24 = 75;
            if ( v28 != 75 )
              goto LABEL_71;
            v25 = proxy[4];
            if ( v25 )
            {
              v21 = v25 - 97;
              v22 = v25 - 32;
              v29 = v25 - 32;
              if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
                v29 = proxy[4];
              v24 = 83;
              if ( v29 != 83 )
                goto LABEL_71;
              v25 = proxy[5];
              if ( !v25 )
              {
                v25 = proxy[5];
                v22 = v25 - 32;
                v24 = 53;
                if ( (unsigned __int8)(v25 - 97) < 0x1Au )
                {
LABEL_73:
                  if ( v24 == v22 )
                  {
LABEL_74:
                    proxytype = CURLPROXY_SOCKS5_HOSTNAME;
                    goto LABEL_253;
                  }
                  if ( v10 )
                  {
                    v33 = v10 - 97;
                    v34 = v10 - 32;
                    v35 = v10 - 32;
                    if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                      v35 = *proxy;
                    v36 = 83;
                    v37 = *proxy;
                    if ( v35 != 83 )
                      goto LABEL_106;
                    v37 = proxy[1];
                    if ( v37 )
                    {
                      v33 = v37 - 97;
                      v34 = v37 - 32;
                      v38 = v37 - 32;
                      if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
                        v38 = proxy[1];
                      v36 = 79;
                      if ( v38 != 79 )
                        goto LABEL_106;
                      v37 = proxy[2];
                      if ( v37 )
                      {
                        v33 = v37 - 97;
                        v34 = v37 - 32;
                        v39 = v37 - 32;
                        if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
                          v39 = proxy[2];
                        v36 = 67;
                        if ( v39 != 67 )
                          goto LABEL_106;
                        v37 = proxy[3];
                        if ( v37 )
                        {
                          v33 = v37 - 97;
                          v34 = v37 - 32;
                          v40 = v37 - 32;
                          if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
                            v40 = proxy[3];
                          v36 = 75;
                          if ( v40 != 75 )
                            goto LABEL_106;
                          v37 = proxy[4];
                          if ( v37 )
                          {
                            v33 = v37 - 97;
                            v34 = v37 - 32;
                            v41 = v37 - 32;
                            if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
                              v41 = proxy[4];
                            v36 = 83;
                            if ( v41 == 83 )
                            {
                              v37 = proxy[5];
                              if ( !v37 )
                              {
                                v37 = proxy[5];
                                v34 = v37 - 32;
                                v36 = 53;
                                if ( (unsigned __int8)(v37 - 97) < 0x1Au )
                                {
LABEL_108:
                                  if ( v36 == v34 )
                                  {
LABEL_109:
                                    proxytype = CURLPROXY_SOCKS5;
                                    goto LABEL_253;
                                  }
                                  if ( v10 )
                                  {
                                    v44 = v10 - 97;
                                    v45 = v10 - 32;
                                    v46 = v10 - 32;
                                    if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                      v46 = *proxy;
                                    v47 = 83;
                                    v48 = *proxy;
                                    if ( v46 != 83 )
                                      goto LABEL_147;
                                    v48 = proxy[1];
                                    if ( v48 )
                                    {
                                      v44 = v48 - 97;
                                      v45 = v48 - 32;
                                      v49 = v48 - 32;
                                      if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                        v49 = proxy[1];
                                      v47 = 79;
                                      if ( v49 != 79 )
                                        goto LABEL_147;
                                      v48 = proxy[2];
                                      if ( v48 )
                                      {
                                        v44 = v48 - 97;
                                        v45 = v48 - 32;
                                        v50 = v48 - 32;
                                        if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                          v50 = proxy[2];
                                        v47 = 67;
                                        if ( v50 != 67 )
                                          goto LABEL_147;
                                        v48 = proxy[3];
                                        if ( v48 )
                                        {
                                          v44 = v48 - 97;
                                          v45 = v48 - 32;
                                          v51 = v48 - 32;
                                          if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                            v51 = proxy[3];
                                          v47 = 75;
                                          if ( v51 != 75 )
                                            goto LABEL_147;
                                          v48 = proxy[4];
                                          if ( v48 )
                                          {
                                            v44 = v48 - 97;
                                            v45 = v48 - 32;
                                            v52 = v48 - 32;
                                            if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                              v52 = proxy[4];
                                            v47 = 83;
                                            if ( v52 != 83 )
                                              goto LABEL_147;
                                            v48 = proxy[5];
                                            if ( !v48 )
                                            {
                                              v48 = proxy[5];
                                              v45 = v48 - 32;
                                              v47 = 52;
                                              if ( (unsigned __int8)(v48 - 97) < 0x1Au )
                                              {
LABEL_149:
                                                if ( v47 == v45 )
                                                {
LABEL_150:
                                                  proxytype = CURLPROXY_SOCKS4A;
                                                  goto LABEL_253;
                                                }
                                                if ( v10 )
                                                {
                                                  v56 = v10 - 97;
                                                  v57 = v10 - 32;
                                                  v58 = v10 - 32;
                                                  if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                    v58 = *proxy;
                                                  v59 = 83;
                                                  v60 = *proxy;
                                                  if ( v58 != 83 )
                                                    goto LABEL_184;
                                                  v60 = proxy[1];
                                                  if ( v60 )
                                                  {
                                                    v56 = v60 - 97;
                                                    v57 = v60 - 32;
                                                    v61 = v60 - 32;
                                                    if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                                                      v61 = proxy[1];
                                                    v59 = 79;
                                                    if ( v61 != 79 )
                                                      goto LABEL_184;
                                                    v60 = proxy[2];
                                                    if ( v60 )
                                                    {
                                                      v56 = v60 - 97;
                                                      v57 = v60 - 32;
                                                      v62 = v60 - 32;
                                                      if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                                                        v62 = proxy[2];
                                                      v59 = 67;
                                                      if ( v62 != 67 )
                                                        goto LABEL_184;
                                                      v60 = proxy[3];
                                                      if ( v60 )
                                                      {
                                                        v56 = v60 - 97;
                                                        v57 = v60 - 32;
                                                        v63 = v60 - 32;
                                                        if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                                                          v63 = proxy[3];
                                                        v59 = 75;
                                                        if ( v63 != 75 )
                                                          goto LABEL_184;
                                                        v60 = proxy[4];
                                                        if ( v60 )
                                                        {
                                                          v56 = v60 - 97;
                                                          v57 = v60 - 32;
                                                          v64 = v60 - 32;
                                                          if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                                                            v64 = proxy[4];
                                                          v59 = 83;
                                                          if ( v64 == 83 )
                                                          {
                                                            v60 = proxy[5];
                                                            if ( !v60 )
                                                            {
                                                              v60 = proxy[5];
                                                              v57 = v60 - 32;
                                                              v59 = 52;
                                                              if ( (unsigned __int8)(v60 - 97) < 0x1Au )
                                                              {
LABEL_186:
                                                                if ( v59 == v57 )
                                                                {
LABEL_220:
                                                                  proxytype = CURLPROXY_SOCKS4;
                                                                  goto LABEL_253;
                                                                }
                                                                if ( v10 )
                                                                {
                                                                  v67 = v10 - 97;
                                                                  v68 = v10 - 32;
                                                                  v69 = v10 - 32;
                                                                  if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                    v69 = *proxy;
                                                                  v70 = 83;
                                                                  v71 = *proxy;
                                                                  if ( v69 != 83 )
                                                                    goto LABEL_217;
                                                                  v71 = proxy[1];
                                                                  if ( v71 )
                                                                  {
                                                                    v67 = v71 - 97;
                                                                    v68 = v71 - 32;
                                                                    v72 = v71 - 32;
                                                                    if ( (unsigned __int8)(v71 - 97) >= 0x1Au )
                                                                      v72 = proxy[1];
                                                                    v70 = 79;
                                                                    if ( v72 != 79 )
                                                                      goto LABEL_217;
                                                                    v71 = proxy[2];
                                                                    if ( v71 )
                                                                    {
                                                                      v67 = v71 - 97;
                                                                      v68 = v71 - 32;
                                                                      v73 = v71 - 32;
                                                                      if ( (unsigned __int8)(v71 - 97) >= 0x1Au )
                                                                        v73 = proxy[2];
                                                                      v70 = 67;
                                                                      if ( v73 != 67 )
                                                                        goto LABEL_217;
                                                                      v71 = proxy[3];
                                                                      if ( v71 )
                                                                      {
                                                                        v67 = v71 - 97;
                                                                        v68 = v71 - 32;
                                                                        v74 = v71 - 32;
                                                                        if ( (unsigned __int8)(v71 - 97) >= 0x1Au )
                                                                          v74 = proxy[3];
                                                                        v70 = 75;
                                                                        if ( v74 != 75 )
                                                                          goto LABEL_217;
                                                                        v71 = proxy[4];
                                                                        if ( v71 )
                                                                        {
                                                                          v67 = v71 - 97;
                                                                          v68 = v71 - 32;
                                                                          v75 = v71 - 32;
                                                                          if ( (unsigned __int8)(v71 - 97) >= 0x1Au )
                                                                            v75 = proxy[4];
                                                                          v70 = 83;
                                                                          if ( v75 == 83 )
                                                                            goto LABEL_220;
LABEL_217:
                                                                          if ( v67 >= 0x1Au )
                                                                            v68 = v71;
                                                                          if ( v70 == v68 )
                                                                            goto LABEL_220;
                                                                          if ( v10 )
                                                                          {
                                                                            v77 = v10 - 97;
                                                                            v78 = v10 - 32;
                                                                            v79 = v10 - 32;
                                                                            if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                              v79 = *proxy;
                                                                            v80 = 72;
                                                                            if ( v79 != 72 )
                                                                              goto LABEL_247;
                                                                            v10 = proxy[1];
                                                                            if ( v10 )
                                                                            {
                                                                              v77 = v10 - 97;
                                                                              v78 = v10 - 32;
                                                                              v81 = v10 - 32;
                                                                              if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                                v81 = proxy[1];
                                                                              v80 = 84;
                                                                              if ( v81 != 84 )
                                                                                goto LABEL_247;
                                                                              v10 = proxy[2];
                                                                              if ( v10 )
                                                                              {
                                                                                v77 = v10 - 97;
                                                                                v78 = v10 - 32;
                                                                                v82 = v10 - 32;
                                                                                if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                                  v82 = proxy[2];
                                                                                v80 = 84;
                                                                                if ( v82 != 84 )
                                                                                  goto LABEL_247;
                                                                                v10 = proxy[3];
                                                                                if ( v10 )
                                                                                {
                                                                                  v77 = v10 - 97;
                                                                                  v78 = v10 - 32;
                                                                                  v83 = v10 - 32;
                                                                                  if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                                    v83 = proxy[3];
                                                                                  v80 = 80;
                                                                                  if ( v83 == 80 )
                                                                                  {
                                                                                    v10 = proxy[4];
                                                                                    if ( !v10 )
                                                                                    {
                                                                                      v10 = proxy[4];
                                                                                      v78 = v10 - 32;
                                                                                      v80 = 58;
                                                                                      if ( (unsigned __int8)(v10 - 97) < 0x1Au )
                                                                                      {
LABEL_249:
                                                                                        if ( v80 != v78 )
                                                                                        {
                                                                                          Curl_failf(
                                                                                            data,
                                                                                            "Unsupported proxy scheme for '%s'",
                                                                                            proxy);
                                                                                          return CURLE_COULDNT_CONNECT;
                                                                                        }
LABEL_250:
                                                                                        if ( proxytype != CURLPROXY_HTTPS )
                                                                                          goto LABEL_253;
                                                                                        goto LABEL_251;
                                                                                      }
LABEL_248:
                                                                                      v78 = v10;
                                                                                      goto LABEL_249;
                                                                                    }
                                                                                    v77 = v10 - 97;
                                                                                    v78 = v10 - 32;
                                                                                    v84 = v10 - 32;
                                                                                    if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
                                                                                      v84 = proxy[4];
                                                                                    v80 = 58;
                                                                                    if ( v84 == 58 )
                                                                                      goto LABEL_250;
                                                                                  }
LABEL_247:
                                                                                  if ( v77 < 0x1Au )
                                                                                    goto LABEL_249;
                                                                                  goto LABEL_248;
                                                                                }
                                                                                v85 = proxy + 3;
                                                                                v80 = 80;
LABEL_246:
                                                                                v10 = *v85;
                                                                                v77 = *v85 - 97;
                                                                                v78 = *v85 - 32;
                                                                                goto LABEL_247;
                                                                              }
                                                                              v85 = proxy + 2;
                                                                            }
                                                                            else
                                                                            {
                                                                              v85 = proxy + 1;
                                                                            }
                                                                            v80 = 84;
                                                                            goto LABEL_246;
                                                                          }
                                                                          v80 = 72;
                                                                          v85 = proxy;
                                                                          goto LABEL_246;
                                                                        }
                                                                        v76 = proxy + 4;
                                                                        v70 = 83;
                                                                      }
                                                                      else
                                                                      {
                                                                        v76 = proxy + 3;
                                                                        v70 = 75;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v76 = proxy + 2;
                                                                      v70 = 67;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v76 = proxy + 1;
                                                                    v70 = 79;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v70 = 83;
                                                                  v76 = proxy;
                                                                }
                                                                v71 = *v76;
                                                                v67 = *v76 - 97;
                                                                v68 = v71 - 32;
                                                                goto LABEL_217;
                                                              }
LABEL_185:
                                                              v57 = v60;
                                                              goto LABEL_186;
                                                            }
                                                            v56 = v60 - 97;
                                                            v57 = v60 - 32;
                                                            v65 = v60 - 32;
                                                            if ( (unsigned __int8)(v60 - 97) >= 0x1Au )
                                                              v65 = proxy[5];
                                                            v59 = 52;
                                                            if ( v65 == 52 )
                                                              goto LABEL_220;
                                                          }
LABEL_184:
                                                          if ( v56 < 0x1Au )
                                                            goto LABEL_186;
                                                          goto LABEL_185;
                                                        }
                                                        v66 = proxy + 4;
                                                        v59 = 83;
                                                      }
                                                      else
                                                      {
                                                        v66 = proxy + 3;
                                                        v59 = 75;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v66 = proxy + 2;
                                                      v59 = 67;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v66 = proxy + 1;
                                                    v59 = 79;
                                                  }
                                                }
                                                else
                                                {
                                                  v59 = 83;
                                                  v66 = proxy;
                                                }
                                                v60 = *v66;
                                                v56 = *v66 - 97;
                                                v57 = *v66 - 32;
                                                goto LABEL_184;
                                              }
LABEL_148:
                                              v45 = v48;
                                              goto LABEL_149;
                                            }
                                            v44 = v48 - 97;
                                            v45 = v48 - 32;
                                            v53 = v48 - 32;
                                            if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                              v53 = proxy[5];
                                            v47 = 52;
                                            if ( v53 != 52 )
                                            {
LABEL_147:
                                              if ( v44 < 0x1Au )
                                                goto LABEL_149;
                                              goto LABEL_148;
                                            }
                                            v48 = proxy[6];
                                            if ( v48 )
                                            {
                                              v44 = v48 - 97;
                                              v45 = v48 - 32;
                                              v54 = v48 - 32;
                                              if ( (unsigned __int8)(v48 - 97) >= 0x1Au )
                                                v54 = proxy[6];
                                              v47 = 65;
                                              if ( v54 == 65 )
                                                goto LABEL_150;
                                              goto LABEL_147;
                                            }
                                            v55 = proxy + 6;
                                            v47 = 65;
                                          }
                                          else
                                          {
                                            v55 = proxy + 4;
                                            v47 = 83;
                                          }
                                        }
                                        else
                                        {
                                          v55 = proxy + 3;
                                          v47 = 75;
                                        }
                                      }
                                      else
                                      {
                                        v55 = proxy + 2;
                                        v47 = 67;
                                      }
                                    }
                                    else
                                    {
                                      v55 = proxy + 1;
                                      v47 = 79;
                                    }
                                  }
                                  else
                                  {
                                    v47 = 83;
                                    v55 = proxy;
                                  }
                                  v48 = *v55;
                                  v44 = *v55 - 97;
                                  v45 = *v55 - 32;
                                  goto LABEL_147;
                                }
LABEL_107:
                                v34 = v37;
                                goto LABEL_108;
                              }
                              v33 = v37 - 97;
                              v34 = v37 - 32;
                              v42 = v37 - 32;
                              if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
                                v42 = proxy[5];
                              v36 = 53;
                              if ( v42 == 53 )
                                goto LABEL_109;
                            }
LABEL_106:
                            if ( v33 < 0x1Au )
                              goto LABEL_108;
                            goto LABEL_107;
                          }
                          v43 = proxy + 4;
                          v36 = 83;
                        }
                        else
                        {
                          v43 = proxy + 3;
                          v36 = 75;
                        }
                      }
                      else
                      {
                        v43 = proxy + 2;
                        v36 = 67;
                      }
                    }
                    else
                    {
                      v43 = proxy + 1;
                      v36 = 79;
                    }
                  }
                  else
                  {
                    v36 = 83;
                    v43 = proxy;
                  }
                  v37 = *v43;
                  v33 = *v43 - 97;
                  v34 = *v43 - 32;
                  goto LABEL_106;
                }
LABEL_72:
                v22 = v25;
                goto LABEL_73;
              }
              v21 = v25 - 97;
              v22 = v25 - 32;
              v30 = v25 - 32;
              if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
                v30 = proxy[5];
              v24 = 53;
              if ( v30 != 53 )
              {
LABEL_71:
                if ( v21 < 0x1Au )
                  goto LABEL_73;
                goto LABEL_72;
              }
              v25 = proxy[6];
              if ( v25 )
              {
                v21 = v25 - 97;
                v22 = v25 - 32;
                v31 = v25 - 32;
                if ( (unsigned __int8)(v25 - 97) >= 0x1Au )
                  v31 = proxy[6];
                v24 = 72;
                if ( v31 == 72 )
                  goto LABEL_74;
                goto LABEL_71;
              }
              v32 = proxy + 6;
              v24 = 72;
            }
            else
            {
              v32 = proxy + 4;
              v24 = 83;
            }
          }
          else
          {
            v32 = proxy + 3;
            v24 = 75;
          }
        }
        else
        {
          v32 = proxy + 2;
          v24 = 67;
        }
      }
      else
      {
        v32 = proxy + 1;
        v24 = 79;
      }
    }
    else
    {
      v24 = 83;
      v32 = proxy;
    }
    v25 = *v32;
    v21 = *v32 - 97;
    v22 = *v32 - 32;
    goto LABEL_71;
  }
LABEL_33:
  proxytype = CURLPROXY_HTTPS;
LABEL_251:
  if ( (Curl_ssl->supports & 0x10) == 0 )
  {
    Curl_failf(data, "Unsupported proxy '%s', libcurl is built without the HTTPS-proxy support.", proxy);
    return CURLE_NOT_BUILT_IN;
  }
LABEL_253:
  LODWORD(v148) = proxytype;
  v87 = v9;
  v88 = strchr(v9, 64);
  v86 = CURLE_OK;
  v146 = conn;
  if ( !v88 )
  {
    dest = 0;
    s = 0;
    v99 = (int)v148;
    v100 = v9;
    if ( *v9 != 91 )
    {
LABEL_272:
      v101 = v100;
      v102 = s;
      goto LABEL_284;
    }
LABEL_274:
    v103 = v100 + 1;
    LOBYTE(v104) = v100[1];
    v101 = v100 + 1;
    v102 = s;
    if ( (_BYTE)v104 )
    {
      v103 = v100 + 2;
      while ( 1 )
      {
        if ( (v104 & 0x80u) != 0 || (v90 = (unsigned __int8)v104, (ascii[(unsigned __int8)v104] & 0x44) == 0) )
        {
          if ( (_BYTE)v104 != 46 && (_BYTE)v104 != 58 )
            break;
        }
        LOBYTE(v104) = *v103++;
        if ( !(_BYTE)v104 )
        {
          --v103;
          goto LABEL_282;
        }
      }
      if ( (_BYTE)v104 == 37 )
      {
        v104 = strncmp("%25", v103 - 1, 3u);
        if ( v104 )
          Curl_infof(data, "Please URL encode %% as %%25, see RFC 6874.\n");
        LOBYTE(v104) = *v103;
        if ( !*v103 )
          goto LABEL_282;
        while ( 1 )
        {
          if ( (v104 & 0x80u) != 0 || (v90 = (unsigned __int8)v104, (ascii[(unsigned __int8)v104] & 0x47) == 0) )
          {
            v90 = v104;
            LOBYTE(v90) = v104 - 45;
            if ( (unsigned __int8)(v104 - 45) >= 2u && (_BYTE)v104 != 126 && (_BYTE)v104 != 95 )
              break;
          }
          v104 = (unsigned __int8)*++v103;
          if ( !(_BYTE)v104 )
            goto LABEL_282;
        }
      }
      else
      {
        --v103;
      }
      if ( (_BYTE)v104 == 93 )
      {
        *v103++ = 0;
        goto LABEL_283;
      }
    }
LABEL_282:
    Curl_infof(data, "Invalid IPv6 address format\n", v89, v90);
LABEL_283:
    v100 = v103;
LABEL_284:
    v105 = strchr(v100, 58);
    if ( v105 )
    {
      endptr = 0;
      *v105 = 0;
      v106 = v105 + 1;
      proxyport = (Curl_easy *)strtol(v105 + 1, &endptr, 10);
      if ( endptr && (v108 = *endptr) != 0 && v108 != 47 )
      {
        if ( (unsigned __int64)proxyport > 0xFFFF || v108 != 32 )
        {
LABEL_289:
          Curl_infof(data, "No valid port number in proxy string (%s)\n", v106);
          if ( *v101 )
            goto LABEL_290;
LABEL_347:
          v140 = dest;
          goto LABEL_348;
        }
      }
      else if ( (unsigned __int64)proxyport >= 0x10000 )
      {
        goto LABEL_289;
      }
      v146->port = (__int64)proxyport;
      if ( !*v101 )
        goto LABEL_347;
    }
    else
    {
      if ( *v101 == 47 )
      {
        Curl_cfree(dest);
        Curl_cfree(v102);
        return CURLE_COULDNT_RESOLVE_PROXY;
      }
      v138 = strchr(v101, 47);
      if ( v138 )
        *v138 = 0;
      proxyport = (Curl_easy *)(&inputbuff + 1048);
      if ( v99 == CURLPROXY_HTTPS )
        proxyport = (Curl_easy *)(&inputbuff + 411);
      if ( data->set.proxyport )
        proxyport = (Curl_easy *)data->set.proxyport;
      if ( !*v101 )
        goto LABEL_347;
    }
LABEL_290:
    v109 = v99 & 0xFFFFFFFC;
    p_socks_proxy = &v146->socks_proxy;
    p_http_proxy = &v146->http_proxy;
    if ( (v99 & 0xFFFFFFFC) == 4 )
      p_http_proxy = &v146->socks_proxy;
    p_http_proxy->proxytype = v99;
    v112 = (const char *)dest;
    if ( !dest )
      goto LABEL_337;
    v151 = v99 & 0xFFFFFFFC;
    v152 = p_socks_proxy;
    v149 = proxyport;
    v148 = v101;
    Curl_cfree(p_http_proxy->user);
    p_http_proxy->user = 0;
    v113 = strlen(v112);
    v114 = v113 + 1;
    v115 = (char *)Curl_cmalloc(v113 + 1);
    if ( v115 )
    {
      v116 = 0;
      if ( v113 )
      {
        v117 = ascii;
        v118 = (char *)dest;
        do
        {
          v119 = *v118;
          if ( v113 >= 3 && v119 == 37 )
          {
            v120 = v118 + 1;
            v121 = v118[1];
            v119 = 37;
            if ( v121 < 0 )
              goto LABEL_304;
            if ( (v117[(unsigned __int8)v121] & 0x44) == 0 )
              goto LABEL_304;
            v122 = v118[2];
            if ( v122 < 0 || (v117[(unsigned __int8)v122] & 0x44) == 0 )
              goto LABEL_304;
            v118 += 2;
            nptr = v121;
            v143 = v122;
            v144 = 0;
            v123 = v117;
            v119 = strtoul(&nptr, &endptr, 16);
            v117 = v123;
            v113 = v114 - 3;
          }
          v120 = v118 + 1;
LABEL_304:
          v114 = v113;
          v115[v116++] = v119;
          v118 = v120;
          --v113;
        }
        while ( v113 );
      }
      v115[v116] = 0;
      v102 = s;
    }
    p_http_proxy->user = v115;
    Curl_cfree(dest);
    if ( !p_http_proxy->user )
    {
      Curl_cfree(v102);
      return CURLE_OUT_OF_MEMORY;
    }
    Curl_cfree(p_http_proxy->passwd);
    p_http_proxy->passwd = 0;
    if ( v102 && (v124 = strlen(v102), v124 <= 0xFF) )
    {
      v125 = v124;
      v126 = v102;
      v127 = v124 + 1;
      v128 = (char *)Curl_cmalloc(v124 + 1);
      v101 = v148;
      proxyport = v149;
      if ( v128 )
      {
        v129 = v128;
        v130 = 0;
        if ( v125 )
        {
          v131 = s;
          do
          {
            v132 = *v131;
            if ( v125 >= 3 && v132 == 37 )
            {
              v133 = v131 + 1;
              v134 = v131[1];
              v132 = 37;
              if ( v134 < 0 )
                goto LABEL_320;
              if ( (ascii[(unsigned __int8)v134] & 0x44) == 0 )
                goto LABEL_320;
              v135 = v131[2];
              if ( v135 < 0 || (ascii[(unsigned __int8)v135] & 0x44) == 0 )
                goto LABEL_320;
              v131 += 2;
              nptr = v134;
              v143 = v135;
              v144 = 0;
              v136 = v129;
              v132 = strtoul(&nptr, &endptr, 16);
              v129 = v136;
              v125 = v127 - 3;
            }
            v133 = v131 + 1;
LABEL_320:
            v127 = v125;
            v129[v130++] = v132;
            v131 = v133;
            --v125;
          }
          while ( v125 );
        }
        v129[v130] = 0;
        v137 = v146;
        v126 = s;
        v101 = v148;
        proxyport = v149;
        goto LABEL_335;
      }
      v129 = 0;
    }
    else
    {
      v126 = v102;
      v129 = Curl_cstrdup((const char *)&uri_string);
      v101 = v148;
      proxyport = v149;
    }
    v137 = v146;
LABEL_335:
    p_http_proxy->passwd = v129;
    Curl_cfree(v126);
    if ( !p_http_proxy->passwd )
      return CURLE_OUT_OF_MEMORY;
    *((_BYTE *)&v137->bits + 5) |= 1u;
    v102 = 0;
    p_socks_proxy = v152;
    v109 = v151;
LABEL_337:
    if ( (__int64)proxyport >= 0 )
    {
      p_http_proxy->port = (__int64)proxyport;
      if ( v109 == 4 || v146->port < 0 || !p_socks_proxy->host.rawalloc )
        v146->port = (__int64)proxyport;
    }
    Curl_cfree(p_http_proxy->host.rawalloc);
    p_http_proxy->host.rawalloc = 0;
    v139 = Curl_cstrdup(v101);
    p_http_proxy->host.rawalloc = v139;
    p_http_proxy->host.name = v139;
    if ( v139 )
    {
      v140 = 0;
LABEL_348:
      Curl_cfree(v140);
      Curl_cfree(v102);
      return CURLE_OK;
    }
    return CURLE_OUT_OF_MEMORY;
  }
  v91 = v88;
  v149 = data;
  v92 = strchr(v87, 58);
  if ( v92 >= v91 )
    v92 = 0;
  v93 = (size_t)&v91[~(unsigned __int64)v92];
  if ( !v92 )
    v93 = 0;
  v94 = v92;
  if ( !v92 )
    v94 = v91;
  dest = 0;
  v95 = v94 - v87;
  v96 = v87;
  if ( v95 )
  {
    v97 = Curl_cmalloc(v95 + 1);
    v89 = 0;
    v90 = (unsigned __int64)v97;
    dest = v97;
    v86 = CURLE_OUT_OF_MEMORY;
    if ( v97 )
      v86 = CURLE_OK;
  }
  v98 = 0;
  if ( v93 )
  {
    if ( v86 == CURLE_OK )
    {
      v98 = Curl_cmalloc(v93 + 1);
      if ( !v98 )
      {
        Curl_cfree(dest);
        return CURLE_OUT_OF_MEMORY;
      }
    }
  }
  if ( v86 == CURLE_OK )
  {
    if ( dest )
    {
      memcpy(dest, v96, v95);
      *((_BYTE *)dest + v95) = 0;
      Curl_cfree(0);
    }
    v99 = (int)v148;
    if ( v98 )
    {
      memcpy(v98, v92 + 1, v93);
      *((_BYTE *)v98 + v93) = 0;
      Curl_cfree(0);
    }
    s = (char *)v98;
    v100 = v91 + 1;
    data = v149;
    if ( v91[1] != 91 )
      goto LABEL_272;
    goto LABEL_274;
  }
  return v86;
}


// Address: 0x2752d50 | Name: call_extract_if_dead
int __fastcall call_extract_if_dead(connectdata *conn, void *param)
{
  int v2; // r12d
  Curl_easy *v3; // r15
  unsigned int (*connection_check)(connectdata *, unsigned int); // rax
  char v5; // al

  v2 = 0;
  if ( !(conn->recv_pipe.size + conn->send_pipe.size) && !conn->data )
  {
    v3 = *(Curl_easy **)param;
    connection_check = conn->handler->connection_check;
    if ( !connection_check )
    {
      v2 = 0;
      if ( !Curl_socket_check(conn->sock[0], -1, -1, 0) )
        return v2;
      goto LABEL_5;
    }
    conn->data = v3;
    v5 = connection_check(conn, 1u);
    conn->data = 0;
    if ( (v5 & 1) != 0 )
    {
LABEL_5:
      Curl_infof(v3, "Connection %ld seems to be dead!\n", conn->connection_id);
      Curl_conncache_remove_conn(v3, conn, 0);
      *((_QWORD *)param + 1) = conn;
      return 1;
    }
  }
  return v2;
}


// Address: 0x2752e00 | Name: get_protocol_family
unsigned int __fastcall get_protocol_family(unsigned int protocol)
{
  unsigned int result; // eax

  if ( (int)protocol > 0x3FFF )
  {
    if ( (int)protocol > 0x1FFFFF )
    {
      if ( (int)protocol > 0xFFFFFF )
      {
        if ( (int)protocol > 0x3FFFFFF )
        {
          if ( protocol == 0x4000000 || protocol == 0x8000000 )
            return 0x4000000;
          return 0;
        }
        if ( protocol != 0x1000000 )
        {
          result = protocol;
          if ( protocol == (_DWORD)&loc_2000000 )
            return result;
          return 0;
        }
        return 0x100000;
      }
      if ( protocol == 0x200000 )
        return 0x200000;
      if ( protocol == 0x400000 )
        return 0x400000;
      if ( protocol != (_DWORD)&unk_800000 )
        return 0;
    }
    else
    {
      if ( (int)protocol <= 0x1FFFF )
      {
        if ( protocol == 0x4000 || protocol == 0x8000 )
          return 0x4000;
        if ( protocol != 0x10000 )
          return 0;
        return 0x10000;
      }
      if ( (int)protocol <= 0x7FFFF )
      {
        if ( protocol != 0x20000 )
        {
          result = protocol;
          if ( protocol == 0x40000 )
            return result;
          return 0;
        }
        return 0x10000;
      }
      if ( protocol != 0x80000 )
      {
        if ( protocol != 0x100000 )
          return 0;
        return 0x100000;
      }
    }
    return 0x80000;
  }
  if ( (int)protocol <= 127 )
  {
    result = 1;
    switch ( protocol )
    {
      case 1u:
      case 2u:
        return result;
      case 4u:
      case 8u:
        result = 4;
        break;
      case 0x10u:
      case 0x20u:
      case 0x40u:
        result = protocol;
        break;
      default:
        return 0;
    }
    return result;
  }
  if ( (int)protocol <= 1023 )
  {
    if ( protocol == 128 || protocol == 256 )
      return 128;
    result = protocol;
    if ( protocol == 512 )
      return result;
    return 0;
  }
  if ( (int)protocol > 4095 )
  {
    if ( protocol == 4096 || protocol == 0x2000 )
      return 4096;
    return 0;
  }
  if ( protocol == 1024 )
    return 1024;
  result = protocol;
  if ( protocol != 2048 )
    return 0;
  return result;
}


