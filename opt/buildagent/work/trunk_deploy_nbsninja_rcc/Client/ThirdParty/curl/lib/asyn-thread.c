// Address: 0x270ceb0 | Name: Curl_resolver_global_init
int __cdecl Curl_resolver_global_init()
{
  return 0;
}


// Address: 0x270cec0 | Name: Curl_resolver_global_cleanup
void __cdecl Curl_resolver_global_cleanup()
{
  ;
}


// Address: 0x270ced0 | Name: Curl_resolver_init
CURLcode __fastcall Curl_resolver_init(Curl_easy *easy, void **resolver)
{
  void *v2; // rax
  bool v3; // zf
  CURLcode result; // eax

  v2 = Curl_ccalloc(1u, 0x10u);
  *resolver = v2;
  v3 = v2 == 0;
  result = CURLE_OUT_OF_MEMORY;
  if ( !v3 )
    return CURLE_OK;
  return result;
}


// Address: 0x270cf00 | Name: Curl_resolver_cleanup
// Alternative name is 'free'
// attributes: thunk
void __fastcall Curl_resolver_cleanup(void *resolver)
{
  Curl_cfree(resolver);
}


// Address: 0x270cf10 | Name: Curl_resolver_duphandle
CURLcode __fastcall Curl_resolver_duphandle(Curl_easy *easy, void **to, void *from)
{
  void *v3; // rax
  bool v4; // zf
  CURLcode result; // eax

  v3 = Curl_ccalloc(1u, 0x10u);
  *to = v3;
  v4 = v3 == 0;
  result = CURLE_OUT_OF_MEMORY;
  if ( !v4 )
    return CURLE_OK;
  return result;
}


// Address: 0x270cf40 | Name: Curl_resolver_cancel
void __fastcall Curl_resolver_cancel(connectdata *conn)
{
  destroy_async_data(&conn->async);
}


// Address: 0x270cf50 | Name: destroy_async_data
void __fastcall destroy_async_data(Curl_async *async)
{
  char *os_specific; // rbx
  int v3; // ebp
  pthread_t *v4; // r12
  char *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rbp
  void *v8; // rdi

  os_specific = (char *)async->os_specific;
  if ( os_specific )
  {
    pthread_mutex_lock(*((pthread_mutex_t **)os_specific + 3));
    v3 = *((_DWORD *)os_specific + 8);
    *((_DWORD *)os_specific + 8) = 1;
    pthread_mutex_unlock(*((pthread_mutex_t **)os_specific + 3));
    v4 = *(pthread_t **)os_specific;
    if ( v3 )
    {
      v5 = os_specific + 24;
      if ( v4 )
      {
        pthread_join(*v4, 0);
        Curl_cfree(*(void **)os_specific);
        *(_QWORD *)os_specific = 0;
      }
      if ( *(_QWORD *)v5 )
      {
        pthread_mutex_destroy(*(pthread_mutex_t **)v5);
        Curl_cfree(*(void **)v5);
      }
      Curl_cfree(*((void **)os_specific + 5));
      v6 = *((_QWORD *)os_specific + 7);
      if ( v6 )
      {
        do
        {
          Curl_cfree(*(void **)(v6 + 32));
          Curl_cfree(*(void **)(v6 + 24));
          v7 = *(_QWORD *)(v6 + 40);
          Curl_cfree((void *)v6);
          v6 = v7;
        }
        while ( v7 );
      }
      *((_OWORD *)v5 + 5) = 0;
      *((_OWORD *)v5 + 4) = 0;
      *((_OWORD *)v5 + 3) = 0;
      *((_OWORD *)v5 + 2) = 0;
      *((_OWORD *)v5 + 1) = 0;
      *(_OWORD *)v5 = 0;
      v8 = async->os_specific;
      goto LABEL_12;
    }
    if ( v4 )
    {
      pthread_detach(*v4);
      v8 = v4;
LABEL_12:
      Curl_cfree(v8);
    }
  }
  async->os_specific = 0;
  Curl_cfree(async->hostname);
  async->hostname = 0;
}


// Address: 0x270d070 | Name: Curl_resolver_kill
void __fastcall Curl_resolver_kill(connectdata *conn)
{
  pthread_t **os_specific; // r14

  os_specific = (pthread_t **)conn->async.os_specific;
  if ( os_specific && *os_specific )
  {
    pthread_join(**os_specific, 0);
    Curl_cfree(*os_specific);
    *os_specific = 0;
    *((_BYTE *)&conn->async + 40) |= 1u;
    destroy_async_data(&conn->async);
  }
  else
  {
    destroy_async_data(&conn->async);
  }
}


// Address: 0x270d0d0 | Name: Curl_resolver_wait_resolv
CURLcode __fastcall Curl_resolver_wait_resolv(connectdata *conn, Curl_dns_entry **entry)
{
  pthread_t **os_specific; // rbp
  CURLcode v3; // r14d
  int v4; // r12d
  void *v5; // rbp
  int v6; // r14d
  const char *v7; // rdx
  int v8; // eax

  os_specific = (pthread_t **)conn->async.os_specific;
  v3 = CURLE_OK;
  v4 = pthread_join(**os_specific, 0);
  Curl_cfree(*os_specific);
  *os_specific = 0;
  if ( entry && !v4 )
  {
    v5 = conn->async.os_specific;
    v3 = Curl_addrinfo_callback(conn, *((_DWORD *)v5 + 13), *((Curl_addrinfo **)v5 + 7));
    *((_QWORD *)v5 + 7) = 0;
  }
  *((_BYTE *)&conn->async + 40) |= 1u;
  if ( entry )
    *entry = conn->async.dns;
  if ( !conn->async.dns )
  {
    v6 = 0;
    v7 = "proxy";
    if ( (*((_DWORD *)&conn->bits + 1) & 0x20) == 0 )
      v7 = "host";
    LOBYTE(v6) = (*((_DWORD *)&conn->bits + 1) & 0x20) == 0;
    v3 = v6 + 5;
    Curl_failf(conn->data, "Could not resolve %s: %s", v7, conn->async.hostname);
  }
  destroy_async_data(&conn->async);
  if ( !conn->async.dns )
  {
    v8 = *((_DWORD *)&conn->bits + 1);
    if ( (v8 & 1) == 0 )
      *((_DWORD *)&conn->bits + 1) = v8 | 1;
  }
  return v3;
}


// Address: 0x270d1d0 | Name: Curl_resolver_is_resolved
CURLcode __fastcall Curl_resolver_is_resolved(connectdata *conn, Curl_dns_entry **entry)
{
  Curl_easy *data; // r12
  char *os_specific; // r14
  int v5; // ebp
  void *v6; // rbp
  CURLcode v7; // ebx
  __time_t tv_sec; // rax
  __syscall_slong_t v9; // rdx
  int v10; // ebx
  const char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // cc
  int v17; // esi
  _QWORD *v18; // rdx
  __int64 v19; // rdi
  unsigned int v20; // esi
  unsigned int v21; // ecx
  struct timespec v23; // [rsp+0h] [rbp-48h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-38h] BYREF

  data = conn->data;
  os_specific = (char *)conn->async.os_specific;
  *entry = 0;
  if ( !os_specific )
    return CURLE_COULDNT_RESOLVE_HOST;
  pthread_mutex_lock(*((pthread_mutex_t **)os_specific + 3));
  v5 = *((_DWORD *)os_specific + 8);
  pthread_mutex_unlock(*((pthread_mutex_t **)os_specific + 3));
  if ( !v5 )
  {
    if ( clock_gettime(1, &v23) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      LODWORD(v9) = tv.tv_usec;
    }
    else
    {
      tv_sec = v23.tv_sec;
      v9 = v23.tv_nsec / 1000;
    }
    v12 = tv_sec - data->progress.t_startsingle.tv_sec;
    if ( v12 <= 0x20C49BA5E353F6LL )
    {
      if ( v12 < (__int64)0xFFDF3B645A1CAC0ALL
        || (v14 = 1000 * v12,
            v15 = ((int)v9 - data->progress.t_startsingle.tv_usec) / 1000,
            v16 = (v14 + v15 < 0) ^ __OFADD__(v14, v15) | (v14 + v15 == 0),
            v13 = v14 + v15,
            v16) )
      {
        v13 = 0;
      }
    }
    else
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v17 = *((_DWORD *)os_specific + 2);
    if ( v17 )
    {
      v18 = os_specific + 16;
      v19 = *((_QWORD *)os_specific + 2);
      v20 = v17 << (v13 >= v19);
      v21 = 250;
      if ( v20 > 0xFA || (v21 = v20, v13 >= v19) )
        *((_DWORD *)os_specific + 2) = v21;
    }
    else
    {
      *((_DWORD *)os_specific + 2) = 1;
      v21 = 1;
      v18 = os_specific + 16;
    }
    *v18 = v21 + v13;
    Curl_expire(conn->data, v21, EXPIRE_ASYNC_NAME);
    return CURLE_OK;
  }
  v6 = conn->async.os_specific;
  Curl_addrinfo_callback(conn, *((_DWORD *)v6 + 13), *((Curl_addrinfo **)v6 + 7));
  *((_QWORD *)v6 + 7) = 0;
  if ( conn->async.dns )
  {
    destroy_async_data(&conn->async);
    *entry = conn->async.dns;
    return CURLE_OK;
  }
  v10 = 0;
  v11 = "proxy";
  if ( (*((_DWORD *)&conn->bits + 1) & 0x20) == 0 )
    v11 = "host";
  LOBYTE(v10) = (*((_DWORD *)&conn->bits + 1) & 0x20) == 0;
  v7 = v10 + 5;
  Curl_failf(conn->data, "Could not resolve %s: %s", v11, conn->async.hostname);
  destroy_async_data(&conn->async);
  return v7;
}


// Address: 0x270d950 | Name: Curl_resolver_getsock
int __fastcall Curl_resolver_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  Curl_easy *data; // r14
  _DWORD *resolver; // rbx
  __time_t tv_sec; // rax
  __syscall_slong_t v6; // rdx
  __int64 v7; // rax
  time_t v8; // rsi
  __int64 v9; // rax
  struct timespec tp; // [rsp+8h] [rbp-30h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-20h] BYREF

  data = conn->data;
  resolver = conn->data->state.resolver;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v6) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v6 = tp.tv_nsec / 1000;
  }
  v7 = tv_sec - *(_QWORD *)resolver;
  if ( v7 <= 0x20C49BA5E353F6LL )
  {
    if ( v7 >= (__int64)0xFFDF3B645A1CAC0ALL && (v9 = 1000 * v7 + ((int)v6 - resolver[2]) / 1000, v9 >= 3) )
    {
      if ( v9 > 50 )
      {
        v8 = 200;
        if ( v9 < 251 )
          v8 = 50;
      }
      else
      {
        v8 = (unsigned __int8)v9 / 3u;
      }
    }
    else
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = 200;
  }
  Curl_expire(data, v8, EXPIRE_ASYNC_NAME);
  return 0;
}


// Address: 0x270da50 | Name: Curl_resolver_getaddrinfo
Curl_addrinfo *__fastcall Curl_resolver_getaddrinfo(connectdata *conn, const char *hostname, int port, int *waitp)
{
  Curl_easy *data; // rbp
  _DWORD *resolver; // r13
  hostent *v9; // rax
  hostent *v10; // rbp
  char *v11; // rax
  char *v12; // rbx
  Curl_addrinfo *v13; // r15
  char *v14; // rdi
  hostent *v15; // rax
  int v16; // r15d
  char *v17; // rax
  char *v18; // r14
  __int64 ip_version; // rax
  int v20; // r14d
  int v21; // ebp
  int v22; // eax
  int v23; // eax
  __time_t tv_sec; // rax
  __syscall_slong_t v25; // rdx
  _QWORD *v26; // rax
  int v27; // ebp
  char *v28; // r14
  void **v29; // r13
  __int128 v30; // xmm0
  pthread_mutex_t *v31; // rdi
  char *v32; // rax
  Curl_async *p_async; // r12
  char *v34; // rax
  pthread_t *v35; // r13
  unsigned int (__fastcall **v36)(void *); // rax
  unsigned int (__fastcall **v37)(void *); // rbx
  __int64 v38; // rbx
  __int64 v39; // rbp
  Curl_easy *v40; // rbx
  int v42; // [rsp+Ch] [rbp-ACh]
  Curl_easy *v43; // [rsp+10h] [rbp-A8h]
  int socktype; // [rsp+18h] [rbp-A0h]
  int v45; // [rsp+1Ch] [rbp-9Ch]
  struct timespec tp; // [rsp+20h] [rbp-98h] BYREF
  struct timeval tv; // [rsp+30h] [rbp-88h] BYREF
  char buffer[12]; // [rsp+44h] [rbp-74h] BYREF
  __int128 buf; // [rsp+50h] [rbp-68h] BYREF
  __int128 v50; // [rsp+60h] [rbp-58h]
  int v51; // [rsp+70h] [rbp-48h]
  unsigned __int64 v52; // [rsp+80h] [rbp-38h]

  v52 = __readfsqword(0x28u);
  data = conn->data;
  resolver = conn->data->state.resolver;
  *waitp = 0;
  if ( inet_pton(2, hostname, &buf) <= 0 )
  {
    if ( inet_pton(10, hostname, &buf) > 0 )
    {
      v15 = (hostent *)Curl_cmalloc(0x40u);
      if ( v15 )
      {
        v10 = v15;
        v16 = port;
        v17 = Curl_cstrdup(hostname);
        if ( v17 )
        {
          v18 = v17;
          *(_OWORD *)&v10[1].h_name = buf;
          v10->h_name = v17;
          v10->h_aliases = 0;
          *(_QWORD *)&v10->h_addrtype = 0x100000000ALL;
          v10->h_addr_list = (char **)&v10[1].h_addrtype;
          *(_QWORD *)&v10[1].h_addrtype = v10 + 1;
          v10[1].h_addr_list = 0;
          v13 = Curl_he2ai(v10, v16);
          v14 = v18;
          goto LABEL_9;
        }
LABEL_11:
        Curl_cfree(v10);
        return 0;
      }
      return 0;
    }
    v42 = port;
    v43 = data;
    ip_version = conn->ip_version;
    v20 = 0;
    if ( ip_version == 2 )
      v20 = 10;
    v21 = 2;
    if ( ip_version != 1 )
    {
      v22 = dword_2870B38;
      if ( dword_2870B38 == -1 )
      {
        v21 = 2;
        v23 = socket(10, 2, 0);
        if ( v23 == -1 )
        {
          dword_2870B38 = 0;
          goto LABEL_20;
        }
        dword_2870B38 = 1;
        close(v23);
        v22 = dword_2870B38;
      }
      v21 = 2;
      if ( v22 > 0 )
        v21 = v20;
    }
LABEL_20:
    v50 = 0;
    buf = 0;
    v51 = 0;
    socktype = conn->socktype;
    curl_msnprintf(buffer, 0xCu, "%d", v42);
    v45 = v21;
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      LODWORD(v25) = tv.tv_usec;
    }
    else
    {
      tv_sec = tp.tv_sec;
      v25 = tp.tv_nsec / 1000;
    }
    *(_QWORD *)resolver = tv_sec;
    resolver[2] = v25;
    v26 = Curl_ccalloc(1u, 0x78u);
    conn->async.os_specific = v26;
    v27 = 12;
    if ( v26 )
    {
      v28 = (char *)v26;
      conn->async.port = v42;
      *((_BYTE *)&conn->async + 40) &= ~1u;
      conn->async.status = 0;
      conn->async.dns = 0;
      *v26 = 0;
      v29 = (void **)(v26 + 3);
      *(_OWORD *)(v26 + 5) = 0;
      *(_OWORD *)(v26 + 3) = 0;
      v26[7] = 0;
      v26[14] = v26;
      *((_DWORD *)v26 + 12) = v42;
      *((_DWORD *)v26 + 8) = 1;
      *((_DWORD *)v26 + 16) = 0;
      *((_DWORD *)v26 + 17) = v45;
      *((_DWORD *)v26 + 18) = socktype;
      *((_DWORD *)v26 + 27) = v51;
      v30 = buf;
      *(_OWORD *)((char *)v26 + 92) = v50;
      *(_OWORD *)((char *)v26 + 76) = v30;
      v31 = (pthread_mutex_t *)Curl_cmalloc(0x28u);
      *((_QWORD *)v28 + 3) = v31;
      if ( v31 )
      {
        pthread_mutex_init(v31, 0);
        *((_DWORD *)v28 + 13) = 0;
        v32 = Curl_cstrdup(hostname);
        *((_QWORD *)v28 + 5) = v32;
        if ( v32 )
        {
          p_async = &conn->async;
          Curl_cfree(p_async->hostname);
          v34 = Curl_cstrdup(hostname);
          p_async->hostname = v34;
          if ( v34 )
          {
            *((_DWORD *)v28 + 8) = 0;
            v35 = (pthread_t *)Curl_cmalloc(8u);
            v36 = (unsigned int (__fastcall **)(void *))Curl_cmalloc(0x10u);
            v37 = v36;
            if ( v35 )
            {
              if ( v36 )
              {
                *v36 = getaddrinfo_thread;
                v36[1] = (unsigned int (__fastcall *)(void *))(v28 + 24);
                if ( !pthread_create(v35, 0, curl_thread_create_thunk, v36) )
                {
                  *(_QWORD *)v28 = v35;
                  *waitp = 1;
                  return 0;
                }
              }
            }
            Curl_cfree(v35);
            Curl_cfree(v37);
            *(_QWORD *)v28 = 0;
            *((_DWORD *)v28 + 8) = 1;
            v27 = *__errno_location();
          }
          else
          {
            v27 = 12;
          }
          destroy_async_data(p_async);
          goto LABEL_39;
        }
        v31 = (pthread_mutex_t *)*v29;
      }
      if ( v31 )
      {
        pthread_mutex_destroy(v31);
        Curl_cfree(*v29);
      }
      Curl_cfree(*((void **)v28 + 5));
      v38 = *((_QWORD *)v28 + 7);
      if ( v38 )
      {
        do
        {
          Curl_cfree(*(void **)(v38 + 32));
          Curl_cfree(*(void **)(v38 + 24));
          v39 = *(_QWORD *)(v38 + 40);
          Curl_cfree((void *)v38);
          v38 = v39;
        }
        while ( v39 );
      }
      *(_OWORD *)(v28 + 104) = 0;
      *(_OWORD *)(v28 + 88) = 0;
      *(_OWORD *)(v28 + 72) = 0;
      *(_OWORD *)(v28 + 56) = 0;
      *(_OWORD *)(v28 + 40) = 0;
      *(_OWORD *)v29 = 0;
      conn->async.os_specific = 0;
      Curl_cfree(v28);
      v40 = v43;
      v27 = 12;
      goto LABEL_40;
    }
LABEL_39:
    v40 = v43;
LABEL_40:
    *__errno_location() = v27;
    v13 = 0;
    Curl_failf(v40, "getaddrinfo() thread failed to start\n");
    return v13;
  }
  v9 = (hostent *)Curl_cmalloc(0x40u);
  if ( !v9 )
    return 0;
  v10 = v9;
  v11 = Curl_cstrdup(hostname);
  if ( !v11 )
    goto LABEL_11;
  v12 = v11;
  LODWORD(v10[1].h_name) = buf;
  v10->h_name = v11;
  v10->h_aliases = 0;
  *(_QWORD *)&v10->h_addrtype = 0x400000002LL;
  v10->h_addr_list = (char **)&v10[1].h_addrtype;
  *(_QWORD *)&v10[1].h_addrtype = v10 + 1;
  v10[1].h_addr_list = 0;
  v13 = Curl_he2ai(v10, port);
  v14 = v12;
LABEL_9:
  Curl_cfree(v14);
  Curl_cfree(v10);
  return v13;
}


// Address: 0x270e330 | Name: Curl_set_dns_servers
CURLcode __fastcall Curl_set_dns_servers(Curl_easy *data, char *servers)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x270e340 | Name: Curl_set_dns_interface
CURLcode __fastcall Curl_set_dns_interface(Curl_easy *data, const char *interf)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x270e350 | Name: Curl_set_dns_local_ip4
CURLcode __fastcall Curl_set_dns_local_ip4(Curl_easy *data, const char *local_ip4)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x270e360 | Name: Curl_set_dns_local_ip6
CURLcode __fastcall Curl_set_dns_local_ip6(Curl_easy *data, const char *local_ip6)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x2750740 | Name: getaddrinfo_thread
unsigned int __fastcall getaddrinfo_thread(void *arg)
{
  void *v1; // r14
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // r12
  char buffer[12]; // [rsp+4h] [rbp-34h] BYREF
  unsigned __int64 v9; // [rsp+10h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  v1 = (void *)*((_QWORD *)arg + 11);
  curl_msnprintf(buffer, 0xCu, "%d", *((_DWORD *)arg + 6));
  v2 = Curl_getaddrinfo_ex(
         *((const char **)arg + 2),
         buffer,
         (const addrinfo *)((char *)arg + 40),
         (Curl_addrinfo **)arg + 4);
  if ( v2 )
  {
    v3 = v2;
    v4 = *__errno_location();
    if ( v4 )
      v3 = v4;
    *((_DWORD *)arg + 7) = v3;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)arg);
  if ( *((_DWORD *)arg + 2) )
  {
    pthread_mutex_unlock(*(pthread_mutex_t **)arg);
    if ( *(_QWORD *)arg )
    {
      pthread_mutex_destroy(*(pthread_mutex_t **)arg);
      Curl_cfree(*(void **)arg);
    }
    Curl_cfree(*((void **)arg + 2));
    v5 = *((_QWORD *)arg + 4);
    if ( v5 )
    {
      do
      {
        Curl_cfree(*(void **)(v5 + 32));
        Curl_cfree(*(void **)(v5 + 24));
        v6 = *(_QWORD *)(v5 + 40);
        Curl_cfree((void *)v5);
        v5 = v6;
      }
      while ( v6 );
    }
    *((_OWORD *)arg + 5) = 0;
    *((_OWORD *)arg + 4) = 0;
    *((_OWORD *)arg + 3) = 0;
    *((_OWORD *)arg + 2) = 0;
    *((_OWORD *)arg + 1) = 0;
    *(_OWORD *)arg = 0;
    Curl_cfree(v1);
  }
  else
  {
    *((_DWORD *)arg + 2) = 1;
    pthread_mutex_unlock(*(pthread_mutex_t **)arg);
  }
  return 0;
}


