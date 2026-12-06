// Address: 0x2723140 | Name: Curl_addrinfo_callback
CURLcode __fastcall Curl_addrinfo_callback(connectdata *conn, int status, Curl_addrinfo *ai)
{
  CURLcode v3; // r14d
  Curl_dns_entry *v4; // r12
  Curl_addrinfo *v6; // rbp
  Curl_easy *data; // r13
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8
  Curl_share *v10; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  Curl_addrinfo *ai_next; // rbx

  conn->async.status = status;
  if ( status )
  {
    v3 = CURLE_OK;
LABEL_3:
    v4 = 0;
    goto LABEL_4;
  }
  v6 = ai;
  v3 = CURLE_OUT_OF_MEMORY;
  if ( !ai )
    goto LABEL_3;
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
  v4 = Curl_cache_addr(data, v6, conn->async.hostname, conn->async.port);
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
  if ( v4 )
  {
    v3 = CURLE_OK;
  }
  else
  {
    v4 = 0;
    do
    {
      Curl_cfree(v6->ai_addr);
      Curl_cfree(v6->ai_canonname);
      ai_next = v6->ai_next;
      Curl_cfree(v6);
      v6 = ai_next;
    }
    while ( ai_next );
  }
LABEL_4:
  conn->async.dns = v4;
  *((_BYTE *)&conn->async + 40) |= 1u;
  return v3;
}


// Address: 0x2723250 | Name: Curl_getaddrinfo
// Alternative name is 'j_Curl_resolver_getaddrinfo'
// attributes: thunk
Curl_addrinfo *__fastcall Curl_getaddrinfo(connectdata *conn, const char *hostname, int port, int *waitp)
{
  return Curl_resolver_getaddrinfo(conn, hostname, port, waitp);
}


