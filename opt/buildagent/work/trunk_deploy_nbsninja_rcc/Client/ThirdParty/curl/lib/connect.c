// Address: 0x2710d30 | Name: Curl_conncontrol
void __fastcall Curl_conncontrol(connectdata *conn, int ctrl)
{
  if ( ctrl != 1 )
  {
    if ( ctrl == 2 )
    {
      if ( (conn->handler->flags & 0x200) != 0 )
        return;
      ctrl = 1;
    }
    else
    {
      ctrl = 0;
    }
  }
  if ( ctrl != (*((_DWORD *)&conn->bits + 1) & 1) )
    *((_DWORD *)&conn->bits + 1) = ctrl | *((_DWORD *)&conn->bits + 1) & 0xFFFFFFFE;
}


// Address: 0x2710e20 | Name: Curl_timeleft
timediff_t __fastcall Curl_timeleft(Curl_easy *data, curltime *nowp, bool duringconnect)
{
  Elf64_Rela *timeout; // rbp
  __int64 v5; // rax
  time_t tv_sec; // rax
  __syscall_slong_t v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  struct timespec v12; // [rsp+0h] [rbp-38h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-28h] BYREF

  timeout = (Elf64_Rela *)data->set.timeout;
  v5 = (__int64)timeout > 0;
  if ( duringconnect && data->set.connecttimeout > 0 )
    LODWORD(v5) = v5 + 2;
  if ( (_DWORD)v5 != 1 )
  {
    if ( (_DWORD)v5 == 3 )
    {
      if ( (__int64)timeout > data->set.connecttimeout )
        timeout = (Elf64_Rela *)data->set.connecttimeout;
      if ( nowp )
        goto LABEL_9;
      goto LABEL_13;
    }
    if ( (_DWORD)v5 != 2 )
    {
      if ( !duringconnect )
        return 0;
      timeout = &stru_493E0;
      if ( nowp )
        goto LABEL_9;
      goto LABEL_13;
    }
    timeout = (Elf64_Rela *)data->set.connecttimeout;
  }
  if ( nowp )
  {
LABEL_9:
    tv_sec = nowp->tv_sec;
    LODWORD(v7) = nowp->tv_usec;
    goto LABEL_19;
  }
LABEL_13:
  if ( clock_gettime(1, &v12) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v7) = tv.tv_usec;
  }
  else
  {
    tv_sec = v12.tv_sec;
    v7 = v12.tv_nsec / 1000;
  }
LABEL_19:
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( duringconnect )
  {
    v9 = tv_sec - data->progress.t_startsingle.tv_sec;
    if ( v9 <= 0x20C49BA5E353F6LL )
    {
      if ( v9 >= (__int64)0xFFDF3B645A1CAC0ALL )
      {
        v10 = v7 - data->progress.t_startsingle.tv_usec;
LABEL_28:
        v8 = 1000 * v9 + v10 / 1000;
        return ((unsigned __int64)timeout - v8) | -(__int64)(timeout == (Elf64_Rela *)v8);
      }
LABEL_25:
      v8 = 0x8000000000000001LL;
    }
  }
  else
  {
    v9 = tv_sec - data->progress.t_startop.tv_sec;
    if ( v9 <= 0x20C49BA5E353F6LL )
    {
      if ( v9 >= (__int64)0xFFDF3B645A1CAC0ALL )
      {
        v10 = v7 - data->progress.t_startop.tv_usec;
        goto LABEL_28;
      }
      goto LABEL_25;
    }
  }
  return ((unsigned __int64)timeout - v8) | -(__int64)(timeout == (Elf64_Rela *)v8);
}


// Address: 0x2710f90 | Name: Curl_persistconninfo
void __fastcall Curl_persistconninfo(connectdata *conn)
{
  Curl_easy *data; // rax
  Curl_easy *v2; // rax
  const Curl_handler *handler; // rax
  Curl_easy *v4; // rdx

  data = conn->data;
  *(_OWORD *)&data->info.conn_primary_ip[30] = *(_OWORD *)&conn->primary_ip[30];
  *(_OWORD *)&data->info.conn_primary_ip[16] = *(_OWORD *)&conn->primary_ip[16];
  *(_OWORD *)data->info.conn_primary_ip = *(_OWORD *)conn->primary_ip;
  v2 = conn->data;
  *(_OWORD *)&v2->info.conn_local_ip[30] = *(_OWORD *)&conn->local_ip[30];
  *(_OWORD *)&v2->info.conn_local_ip[16] = *(_OWORD *)&conn->local_ip[16];
  *(_OWORD *)v2->info.conn_local_ip = *(_OWORD *)conn->local_ip;
  handler = conn->handler;
  v4 = conn->data;
  v4->info.conn_scheme = handler->scheme;
  v4->info.conn_protocol = handler->protocol;
  v4->info.conn_primary_port = conn->primary_port;
  v4->info.conn_local_port = conn->local_port;
}


// Address: 0x2711030 | Name: Curl_updateconninfo
void __fastcall Curl_updateconninfo(connectdata *conn, curl_socket_t sockfd)
{
  Curl_easy *data; // r14
  char *primary_ip; // r15
  char *local_ip; // rbp
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  Curl_easy *v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  const Curl_handler *handler; // rax
  Curl_easy *v11; // rdx
  unsigned int v12; // ebx
  const char *v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // ebx
  const char *v19; // rcx
  unsigned int v20; // ebx
  const char *v21; // rcx
  socklen_t len; // [rsp+Ch] [rbp-1ACh] BYREF
  char buf[128]; // [rsp+10h] [rbp-1A8h] BYREF
  struct sockaddr sa; // [rsp+90h] [rbp-128h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-118h]
  __int128 v26; // [rsp+B0h] [rbp-108h]
  __int128 v27; // [rsp+C0h] [rbp-F8h]
  __int128 v28; // [rsp+D0h] [rbp-E8h]
  __int128 v29; // [rsp+E0h] [rbp-D8h]
  __int128 v30; // [rsp+F0h] [rbp-C8h]
  __int128 v31; // [rsp+100h] [rbp-B8h]
  struct sockaddr addr; // [rsp+110h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+190h] [rbp-28h]

  v33 = __readfsqword(0x28u);
  if ( conn->socktype != 2 )
  {
    data = conn->data;
    if ( (*((_DWORD *)&conn->bits + 1) & 0x8000002) != 0 )
    {
      primary_ip = conn->primary_ip;
      local_ip = conn->local_ip;
LABEL_4:
      v5 = *(_OWORD *)primary_ip;
      v6 = *((_OWORD *)primary_ip + 1);
      *(_OWORD *)&data->info.conn_primary_ip[30] = *(_OWORD *)(primary_ip + 30);
      *(_OWORD *)&data->info.conn_primary_ip[16] = v6;
      *(_OWORD *)data->info.conn_primary_ip = v5;
      v7 = conn->data;
      v8 = *(_OWORD *)local_ip;
      v9 = *((_OWORD *)local_ip + 1);
      *(_OWORD *)&v7->info.conn_local_ip[30] = *(_OWORD *)(local_ip + 30);
      *(_OWORD *)&v7->info.conn_local_ip[16] = v9;
      *(_OWORD *)v7->info.conn_local_ip = v8;
      handler = conn->handler;
      v11 = conn->data;
      v11->info.conn_scheme = handler->scheme;
      v11->info.conn_protocol = handler->protocol;
      v11->info.conn_primary_port = conn->primary_port;
      v11->info.conn_local_port = conn->local_port;
      return;
    }
    len = 128;
    if ( getpeername(sockfd, &addr, &len) )
    {
      v12 = *__errno_location();
      v13 = Curl_strerror(v12, buf, 0x80u);
      Curl_failf(data, "getpeername() failed with errno %d: %s", v12, v13);
    }
    else
    {
      len = 128;
      v31 = 0;
      v30 = 0;
      v29 = 0;
      v28 = 0;
      v27 = 0;
      v26 = 0;
      v25 = 0;
      sa = 0;
      if ( getsockname(sockfd, &sa, &len) )
      {
        v14 = *__errno_location();
        v15 = Curl_strerror(v14, buf, 0x80u);
        Curl_failf(data, "getsockname() failed with errno %d: %s", v14, v15);
      }
      else
      {
        primary_ip = conn->primary_ip;
        if ( getaddressinfo(&addr, conn->primary_ip, &conn->primary_port) )
        {
          v16 = *(_OWORD *)primary_ip;
          v17 = *(_OWORD *)&conn->primary_ip[16];
          *(_OWORD *)&conn->ip_addr_str[30] = *(_OWORD *)&conn->primary_ip[30];
          *(_OWORD *)&conn->ip_addr_str[16] = v17;
          *(_OWORD *)conn->ip_addr_str = v16;
          local_ip = conn->local_ip;
          if ( getaddressinfo(&sa, conn->local_ip, &conn->local_port) )
          {
            data = conn->data;
            goto LABEL_4;
          }
          v20 = *__errno_location();
          v21 = Curl_strerror(v20, buf, 0x80u);
          Curl_failf(data, "ssloc inet_ntop() failed with errno %d: %s", v20, v21);
        }
        else
        {
          v18 = *__errno_location();
          v19 = Curl_strerror(v18, buf, 0x80u);
          Curl_failf(data, "ssrem inet_ntop() failed with errno %d: %s", v18, v19);
        }
      }
    }
  }
}


// Address: 0x2711380 | Name: getaddressinfo
bool __fastcall getaddressinfo(sockaddr *sa, char *addr, __int64 *port)
{
  int sa_family; // edi
  char *v7; // rsi

  sa_family = sa->sa_family;
  if ( sa_family == 1 )
  {
    curl_msnprintf(addr, 0x2Eu, "%s", sa->sa_data);
    *port = 0;
    return 1;
  }
  if ( (unsigned __int16)sa_family == 10 )
  {
    v7 = &sa->sa_data[6];
  }
  else
  {
    if ( (unsigned __int16)sa_family != 2 )
      goto LABEL_9;
    v7 = &sa->sa_data[2];
  }
  if ( inet_ntop(sa_family, v7, addr, 0x2Eu) )
  {
    *port = (unsigned __int16)__ROL2__(*(_WORD *)sa->sa_data, 8);
    return 1;
  }
LABEL_9:
  *addr = 0;
  *port = 0;
  *__errno_location() = 97;
  return 0;
}


// Address: 0x2711420 | Name: Curl_is_connected
CURLcode __fastcall Curl_is_connected(connectdata *conn, int sockindex, bool *connected)
{
  Curl_easy *data; // r13
  CURLcode v5; // ebx
  __int64 timeout; // rcx
  Elf64_Rela *connecttimeout; // rax
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // rdx
  curl_socket_t *v13; // rbx
  unsigned __int64 v14; // r15
  int v15; // ebp
  curl_socket_t v16; // edx
  int v17; // eax
  __int64 v18; // rax
  time_t timeoutms_per_addr; // rdx
  int v20; // edi
  int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  curl_socket_t v25; // r12d
  Curl_addrinfo *v26; // rax
  int ai_family; // ecx
  char *v28; // rsi
  int v29; // edi
  __int64 port; // rbp
  const char *v31; // rax
  Curl_addrinfo *v32; // rax
  Curl_addrinfo *v33; // rbp
  curl_socket_t v34; // r12d
  int v35; // ebx
  int v36; // r13d
  Curl_addrinfo *v37; // rax
  __int64 v38; // rax
  CURLcode v39; // eax
  Curl_addrinfo *v40; // rax
  int v41; // ecx
  Curl_addrinfo *ai_next; // rbp
  int v43; // ebx
  CURLcode v44; // ecx
  curl_socket_t v45; // r15d
  int v46; // r12d
  Curl_addrinfo *v47; // rax
  int v48; // ecx
  Curl_addrinfo *v49; // rbp
  int v50; // ebx
  Curl_addrinfo *v51; // rax
  curl_socket_t v52; // esi
  __time_t v53; // rax
  __syscall_slong_t v54; // rdx
  CURLcode v55; // eax
  __int64 v56; // rax
  __int64 v57; // rax
  int v58; // eax
  const char **p_dispname; // rax
  int v60; // eax
  int v61; // edi
  CURLcode v62; // r12d
  char **p_name; // rax
  const char *v64; // r15
  __int64 v65; // rbp
  const char *v66; // rax
  int err; // [rsp+4h] [rbp-144h]
  int erra; // [rsp+4h] [rbp-144h]
  int errb; // [rsp+4h] [rbp-144h]
  unsigned int v71; // [rsp+Ch] [rbp-13Ch]
  curl_socket_t *v72; // [rsp+10h] [rbp-138h]
  int v73; // [rsp+1Ch] [rbp-12Ch]
  __syscall_slong_t v74; // [rsp+20h] [rbp-128h]
  Curl_easy *v75; // [rsp+28h] [rbp-120h]
  __time_t tv_sec; // [rsp+30h] [rbp-118h]
  curl_socket_t *sockp; // [rsp+38h] [rbp-110h]
  __int64 v78; // [rsp+40h] [rbp-108h]
  bool *v79; // [rsp+48h] [rbp-100h]
  __int64 v80; // [rsp+58h] [rbp-F0h]
  struct timeval tv; // [rsp+60h] [rbp-E8h] BYREF
  struct timespec tp; // [rsp+E0h] [rbp-68h] BYREF
  unsigned __int64 v83; // [rsp+110h] [rbp-38h]

  v83 = __readfsqword(0x28u);
  data = conn->data;
  *connected = 0;
  if ( conn->bits.tcpconnect[sockindex] )
  {
    *connected = 1;
    return CURLE_OK;
  }
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v74) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v74 = tp.tv_nsec / 1000;
  }
  timeout = data->set.timeout;
  connecttimeout = (Elf64_Rela *)data->set.connecttimeout;
  v10 = timeout > 0;
  if ( (__int64)connecttimeout > 0 )
    v10 = (timeout > 0) | 2;
  if ( v10 == 1 )
  {
    connecttimeout = (Elf64_Rela *)data->set.timeout;
  }
  else if ( v10 == 3 )
  {
    if ( timeout <= (__int64)connecttimeout )
      connecttimeout = (Elf64_Rela *)data->set.timeout;
  }
  else if ( v10 != 2 )
  {
    connecttimeout = &stru_493E0;
  }
  v11 = 0x8000000000000001LL;
  v12 = tv_sec - data->progress.t_startsingle.tv_sec;
  if ( v12 <= 0x20C49BA5E353F6LL )
  {
    if ( v12 >= (__int64)0xFFDF3B645A1CAC0ALL )
      v11 = 1000 * v12 + ((int)v74 - data->progress.t_startsingle.tv_usec) / 1000;
  }
  else
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
  }
  v80 = ((unsigned __int64)connecttimeout - v11) | -(__int64)(connecttimeout == (Elf64_Rela *)v11);
  if ( v80 < 0 )
  {
    Curl_failf(data, "Connection time-out");
    return CURLE_OPERATION_TIMEDOUT;
  }
  v79 = connected;
  v78 = sockindex;
  v13 = &conn->tempsock[1];
  v14 = 0;
  v73 = 0;
  v15 = 0;
  v72 = &conn->tempsock[1];
  v75 = data;
  do
  {
    v16 = conn->tempsock[v14];
    if ( v16 == -1 )
      goto LABEL_97;
    v71 = v14 ^ 1;
    sockp = &conn->tempsock[v14];
    v17 = Curl_socket_check(-1, -1, v16, 0);
    if ( v17 == 2 )
    {
LABEL_36:
      v21 = *sockp;
      LODWORD(tv.tv_sec) = 0;
      LODWORD(tp.tv_sec) = 4;
      if ( getsockopt(v21, 1, 4, &tv, (socklen_t *)&tp) )
      {
        v15 = *__errno_location();
        LODWORD(tv.tv_sec) = v15;
        if ( v15 == 106 )
          goto LABEL_104;
      }
      else
      {
        v15 = tv.tv_sec;
        if ( LODWORD(tv.tv_sec) == 106 )
        {
LABEL_104:
          conn->sock[v78] = conn->tempsock[v14];
          v51 = conn->tempaddr[(unsigned int)v14];
          conn->ip_addr = v51;
          conn->tempsock[v14] = -1;
          *((_DWORD *)&conn->bits + 1) = ((v51->ai_family == 10) << 10) | *((_DWORD *)&conn->bits + 1) & 0xFFFFFBFF;
          v52 = conn->tempsock[v71];
          if ( v52 != -1 )
          {
            Curl_closesocket(conn, v52);
            conn->tempsock[v71] = -1;
          }
          v5 = Curl_connected_proxy(conn, sockindex);
          if ( v5 == CURLE_OK )
          {
            conn->bits.tcpconnect[v78] = 1;
            *v79 = 1;
            if ( !sockindex )
            {
              if ( clock_gettime(1, &tp) )
              {
                gettimeofday(&tv, 0);
                v53 = tv.tv_sec;
                LODWORD(v54) = tv.tv_usec;
              }
              else
              {
                v53 = tp.tv_sec;
                v54 = tp.tv_nsec / 1000;
              }
              v56 = v53 - data->progress.t_startsingle.tv_sec;
              if ( v56 <= 0x8637BD05AF5LL )
              {
                if ( v56 < (__int64)0xFFFFF79C842FA50BLL
                  || (v57 = 1000000 * v56 + (int)v54 - data->progress.t_startsingle.tv_usec, v57 < 2) )
                {
                  v57 = 1;
                }
              }
              else
              {
                v57 = 0x7FFFFFFFFFFFFFFFLL;
              }
              data->progress.t_connect += v57;
            }
            Curl_updateconninfo(conn, conn->sock[v78]);
            v5 = CURLE_OK;
            if ( (*((_BYTE *)&conn->data->set + 2235) & 4) != 0 )
            {
              v58 = *((_DWORD *)&conn->bits + 1);
              if ( (v58 & 0x40) != 0 )
              {
                p_dispname = &conn->socks_proxy.host.dispname;
              }
              else if ( (v58 & 0x20) != 0 )
              {
                p_dispname = &conn->http_proxy.host.dispname;
              }
              else if ( (v58 & 4) != 0 )
              {
                p_dispname = &conn->conn_to_host.dispname;
              }
              else
              {
                p_dispname = &conn->host.dispname;
              }
              v5 = CURLE_OK;
              Curl_infof(
                conn->data,
                "Connected to %s (%s) port %ld (#%ld)\n",
                *p_dispname,
                conn->ip_addr_str,
                conn->port,
                conn->connection_id);
            }
          }
          return v5;
        }
      }
      if ( !v15 )
        goto LABEL_104;
      Curl_infof(data, "Connection failed\n");
      goto LABEL_57;
    }
    if ( !v17 )
    {
      v18 = tv_sec - conn->connecttime.tv_sec;
      if ( v18 <= 0x20C49BA5E353F6LL )
      {
        v22 = 0x8000000000000001LL;
        if ( v18 >= (__int64)0xFFDF3B645A1CAC0ALL )
          v22 = 1000 * v18 + ((int)v74 - conn->connecttime.tv_usec) / 1000;
        timeoutms_per_addr = conn->timeoutms_per_addr;
        v15 = 0;
        if ( v22 < timeoutms_per_addr )
        {
LABEL_46:
          if ( v14 || conn->tempaddr[1] )
            goto LABEL_56;
          v23 = tv_sec - conn->connecttime.tv_sec;
          if ( v23 <= 0x20C49BA5E353F6LL )
          {
            v24 = 0x8000000000000001LL;
            if ( v23 >= (__int64)0xFFDF3B645A1CAC0ALL )
              v24 = 1000 * v23 + ((int)v74 - conn->connecttime.tv_usec) / 1000;
            if ( v24 < data->set.happy_eyeballs_timeout )
            {
LABEL_56:
              if ( !v15 )
                goto LABEL_78;
              goto LABEL_57;
            }
          }
          err = v15;
          v25 = *v13;
          *v13 = -1;
          if ( !sockindex && (v40 = conn->tempaddr[0]) != 0 && (v41 = 0, (ai_next = v40->ai_next) != 0) )
          {
            LOBYTE(v41) = v40->ai_family == 2;
            v43 = 8 * v41 + 2;
LABEL_83:
            while ( ai_next->ai_family != v43 )
            {
              ai_next = ai_next->ai_next;
              if ( !ai_next )
                goto LABEL_53;
            }
            while ( singleipconnect(conn, ai_next, v72) == CURLE_COULDNT_CONNECT )
            {
              ai_next = ai_next->ai_next;
              if ( !ai_next )
                goto LABEL_53;
              if ( conn->tempaddr[0] )
                goto LABEL_83;
            }
            conn->tempaddr[1] = ai_next;
            if ( v25 == -1 )
              goto LABEL_55;
          }
          else
          {
LABEL_53:
            if ( v25 == -1 )
            {
LABEL_55:
              v13 = v72;
              v15 = err;
              goto LABEL_56;
            }
          }
          Curl_closesocket(conn, v25);
          goto LABEL_55;
        }
      }
      else
      {
        timeoutms_per_addr = conn->timeoutms_per_addr;
      }
      Curl_infof(data, "After %ldms connect time, move on!\n", timeoutms_per_addr);
      v15 = 110;
      goto LABEL_46;
    }
    if ( (*((_BYTE *)&conn->bits + 7) & 8) != 0 )
      goto LABEL_36;
    if ( (v17 & 4) == 0 )
      goto LABEL_56;
    v20 = *sockp;
    LODWORD(tv.tv_sec) = 0;
    LODWORD(tp.tv_sec) = 4;
    if ( getsockopt(v20, 1, 4, &tv, (socklen_t *)&tp) )
    {
      v15 = *__errno_location();
      LODWORD(tv.tv_sec) = v15;
      if ( !v15 )
        goto LABEL_78;
    }
    else
    {
      v15 = tv.tv_sec;
      if ( !LODWORD(tv.tv_sec) )
      {
LABEL_78:
        v15 = 0;
        goto LABEL_97;
      }
    }
LABEL_57:
    data->state.os_errno = v15;
    *__errno_location() = v15;
    v26 = conn->tempaddr[v14];
    if ( !v26 )
      goto LABEL_97;
    ai_family = v26->ai_family;
    erra = v15;
    if ( ai_family == 10 )
    {
      v28 = &v26->ai_addr->sa_data[6];
      v29 = 10;
    }
    else
    {
      if ( ai_family != 2 )
        goto LABEL_63;
      v28 = &v26->ai_addr->sa_data[2];
      v29 = 2;
    }
    inet_ntop(v29, v28, (char *)&tp, 0x2Eu);
LABEL_63:
    port = conn->port;
    v31 = Curl_strerror(erra, (char *)&tv, 0x80u);
    Curl_infof(data, "connect to %s port %ld failed: %s\n", (const char *)&tp, port, v31);
    v32 = conn->tempaddr[v14];
    v33 = v32->ai_next;
    conn->timeoutms_per_addr = (unsigned __int64)v80 >> (v33 != 0);
    v34 = conn->tempsock[v14];
    conn->tempsock[v14] = -1;
    v35 = 7;
    if ( !sockindex )
    {
      if ( v32 )
      {
        v36 = v32->ai_family;
        if ( !v33 )
          goto LABEL_90;
        goto LABEL_69;
      }
      v37 = conn->tempaddr[0];
      if ( v37 )
      {
        v36 = 8 * (v37->ai_family == 2) + 2;
        v33 = v37->ai_next;
        if ( !v33 )
        {
LABEL_90:
          data = v75;
          goto LABEL_91;
        }
LABEL_69:
        v38 = v71;
        while ( 1 )
        {
          if ( conn->tempaddr[v38] )
          {
            while ( v33->ai_family != v36 )
            {
              v33 = v33->ai_next;
              if ( !v33 )
                goto LABEL_90;
            }
          }
          v39 = singleipconnect(conn, v33, sockp);
          if ( v39 != CURLE_COULDNT_CONNECT )
            break;
          v33 = v33->ai_next;
          v38 = v71;
          if ( !v33 )
            goto LABEL_90;
        }
        conn->tempaddr[v14] = v33;
        v35 = v39;
        goto LABEL_90;
      }
    }
LABEL_91:
    v15 = erra;
    if ( v34 != -1 )
      Curl_closesocket(conn, v34);
    if ( v35 != 7 || conn->tempsock[v71] == -1 )
      v73 = v35;
    v13 = v72;
LABEL_97:
    ++v14;
  }
  while ( v14 < 2 );
  v44 = v73;
  if ( v73 )
  {
    if ( conn->tempaddr[1] )
      goto LABEL_138;
    v45 = *v13;
    *v13 = -1;
    v46 = 7;
    if ( !sockindex )
    {
      v47 = conn->tempaddr[0];
      if ( v47 )
      {
        errb = v15;
        v48 = 0;
        v49 = v47->ai_next;
        if ( v49 )
        {
          LOBYTE(v48) = v47->ai_family == 2;
          v50 = 8 * v48 + 2;
LABEL_111:
          while ( v49->ai_family != v50 )
          {
            v49 = v49->ai_next;
            if ( !v49 )
              goto LABEL_134;
          }
          while ( 1 )
          {
            v55 = singleipconnect(conn, v49, v72);
            if ( v55 != CURLE_COULDNT_CONNECT )
              break;
            v49 = v49->ai_next;
            if ( !v49 )
              goto LABEL_134;
            if ( conn->tempaddr[0] )
              goto LABEL_111;
          }
          conn->tempaddr[1] = v49;
          v46 = v55;
        }
LABEL_134:
        v15 = errb;
      }
    }
    if ( v45 != -1 )
      Curl_closesocket(conn, v45);
    v44 = v46;
    if ( v46 )
    {
LABEL_138:
      v60 = *((_DWORD *)&conn->bits + 1);
      v61 = v15;
      v62 = v44;
      if ( (v60 & 0x40) != 0 )
      {
        p_name = &conn->socks_proxy.host.name;
      }
      else if ( (v60 & 0x20) != 0 )
      {
        p_name = &conn->http_proxy.host.name;
      }
      else if ( (v60 & 4) != 0 )
      {
        p_name = &conn->conn_to_host.name;
      }
      else
      {
        p_name = &conn->host.name;
      }
      v64 = *p_name;
      v65 = conn->port;
      v66 = Curl_strerror(v61, (char *)&tv, 0x80u);
      Curl_failf(data, "Failed to connect to %s port %ld: %s", v64, v65, v66);
      return v62;
    }
  }
  return CURLE_OK;
}


// Address: 0x2712180 | Name: Curl_closesocket
int __fastcall Curl_closesocket(connectdata *conn, curl_socket_t sock)
{
  int result; // eax
  Curl_easy *data; // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *multi; // rax
  Curl_easy *v6; // rcx
  Curl_multi *v7; // rdx
  Curl_multi *v8; // rcx

  if ( !conn )
    goto LABEL_7;
  if ( !conn->fclosesocket )
  {
LABEL_6:
    Curl_multi_closed(conn->data, sock);
LABEL_7:
    close(sock);
    return 0;
  }
  if ( conn->sock[1] == sock && conn->sock_accepted[1] )
  {
    conn->sock_accepted[1] = 0;
    goto LABEL_6;
  }
  Curl_multi_closed(conn->data, sock);
  data = conn->data;
  if ( conn->data )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy )
    {
      multi_easy->in_callback = 1;
    }
    else
    {
      multi = data->multi;
      if ( multi )
        multi->in_callback = 1;
    }
  }
  result = conn->fclosesocket(conn->closesocket_client, sock);
  v6 = conn->data;
  if ( conn->data )
  {
    v7 = v6->multi_easy;
    if ( v7 )
    {
      v7->in_callback = 0;
    }
    else
    {
      v8 = v6->multi;
      if ( v8 )
        v8->in_callback = 0;
    }
  }
  return result;
}


// Address: 0x27125a0 | Name: Curl_connecthost
CURLcode __fastcall Curl_connecthost(connectdata *conn, const Curl_dns_entry *remotehost)
{
  Curl_easy *data; // r14
  __time_t tv_sec; // rcx
  __suseconds_t tv_usec; // rdx
  __int64 timeout; // rsi
  Elf64_Rela *connecttimeout; // rax
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  time_t v12; // rcx
  Curl_addrinfo *addr; // rsi
  int v14; // eax
  Curl_addrinfo *v15; // rdx
  CURLcode v16; // eax
  CURLcode v18; // ecx
  struct timespec tp; // [rsp+8h] [rbp-40h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-30h] BYREF

  data = conn->data;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    tv_usec = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    tv_usec = tp.tv_nsec / 1000;
  }
  timeout = data->set.timeout;
  connecttimeout = (Elf64_Rela *)data->set.connecttimeout;
  v8 = timeout > 0;
  if ( (__int64)connecttimeout > 0 )
    v8 = (timeout > 0) | 2;
  if ( v8 == 1 )
  {
    connecttimeout = (Elf64_Rela *)data->set.timeout;
  }
  else if ( v8 == 3 )
  {
    if ( timeout <= (__int64)connecttimeout )
      connecttimeout = (Elf64_Rela *)data->set.timeout;
  }
  else if ( v8 != 2 )
  {
    connecttimeout = &stru_493E0;
  }
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  v10 = tv_sec - data->progress.t_startsingle.tv_sec;
  if ( v10 <= 0x20C49BA5E353F6LL )
  {
    if ( v10 >= (__int64)0xFFDF3B645A1CAC0ALL )
    {
      v11 = 274877907LL * ((int)tv_usec - data->progress.t_startsingle.tv_usec);
      tv_usec = ((unsigned __int64)v11 >> 63) + (unsigned int)(v11 >> 38);
      v9 = 1000 * v10 + (int)tv_usec;
    }
    else
    {
      v9 = 0x8000000000000001LL;
    }
  }
  v12 = ((unsigned __int64)connecttimeout - v9) | -(__int64)(connecttimeout == (Elf64_Rela *)v9);
  if ( v12 < 0 )
  {
    Curl_failf(data, "Connection time-out", tv_usec);
    return CURLE_OPERATION_TIMEDOUT;
  }
  else
  {
    addr = remotehost->addr;
    v14 = 0;
    if ( remotehost->addr )
    {
      v15 = remotehost->addr;
      do
      {
        v15 = v15->ai_next;
        ++v14;
      }
      while ( v15 );
    }
    conn->num_addr = v14;
    conn->tempaddr[0] = addr;
    conn->tempaddr[1] = 0;
    *(_QWORD *)conn->tempsock = -1;
    if ( addr->ai_next )
      v12 /= 2LL;
    conn->timeoutms_per_addr = v12;
    if ( addr )
    {
      do
      {
        v16 = singleipconnect(conn, addr, conn->tempsock);
        if ( v16 == CURLE_OK )
          break;
        addr = conn->tempaddr[0]->ai_next;
        conn->tempaddr[0] = addr;
      }
      while ( addr );
      if ( conn->tempsock[0] == -1 )
      {
        v18 = CURLE_COULDNT_CONNECT;
        if ( v16 )
          return v16;
        return v18;
      }
      else
      {
        ++data->info.numconnects;
        Curl_expire(conn->data, data->set.happy_eyeballs_timeout, EXPIRE_HAPPY_EYEBALLS);
        return CURLE_OK;
      }
    }
    else
    {
      return CURLE_COULDNT_CONNECT;
    }
  }
}


// Address: 0x27127d0 | Name: singleipconnect
CURLcode __fastcall singleipconnect(connectdata *conn, const Curl_addrinfo *ai, curl_socket_t *sockp)
{
  unsigned int v3; // ebx
  curl_socket_t *v4; // r13
  Curl_easy *data; // r14
  CURLcode v7; // ebp
  unsigned __int64 v8; // rax
  Curl_easy *v9; // rbp
  int v10; // ebx
  const char *v11; // rax
  int *v12; // rax
  const char *v13; // rax
  __int64 (__fastcall *fsockopt)(_QWORD, _QWORD, _QWORD); // rcx
  Curl_multi *multi_easy; // rax
  curl_socket_t v16; // ebp
  int v17; // eax
  Curl_multi *multi; // rcx
  int family; // ecx
  curl_socket_t v20; // ebp
  Curl_easy *v21; // rax
  unsigned __int16 localport; // bx
  int localportrange; // r15d
  const char *v24; // rdi
  size_t v25; // rax
  char *v26; // rbp
  socklen_t v27; // ebp
  int v28; // eax
  unsigned int v29; // edx
  if2ip_result_t v30; // eax
  CURLcode v31; // r13d
  int v32; // eax
  char *v33; // rbp
  __int64 v34; // rax
  Curl_addrinfo *v35; // rax
  int ai_family; // ecx
  char *v37; // rsi
  int v38; // edi
  Curl_easy *v39; // rdi
  Curl_easy *v40; // rbp
  char *v41; // rax
  const char *v42; // r13
  int v43; // ebx
  Curl_easy *v44; // r15
  const char *v45; // rax
  int v46; // eax
  struct sockaddr v47; // rax
  int v48; // ebx
  Curl_easy *v49; // rbp
  const char *v50; // rax
  curl_socket_t v51; // ebx
  int v53; // ebp
  const char *v54; // rax
  int af_0; // [rsp+8h] [rbp-340h]
  int sock; // [rsp+Ch] [rbp-33Ch]
  curl_socket_t fd; // [rsp+10h] [rbp-338h] BYREF
  unsigned int v58; // [rsp+14h] [rbp-334h]
  Curl_easy *v59; // [rsp+18h] [rbp-330h]
  char *hostname; // [rsp+20h] [rbp-328h]
  __int64 ip_version; // [rsp+28h] [rbp-320h]
  Curl_dns_entry *entry; // [rsp+30h] [rbp-318h] BYREF
  int v63; // [rsp+38h] [rbp-310h] BYREF
  socklen_t len; // [rsp+3Ch] [rbp-30Ch] BYREF
  curl_socket_t *v65; // [rsp+40h] [rbp-308h]
  __int64 port; // [rsp+48h] [rbp-300h] BYREF
  char v67[48]; // [rsp+50h] [rbp-2F8h] BYREF
  Curl_sockaddr_ex addr; // [rsp+80h] [rbp-2C8h] BYREF
  char buf[128]; // [rsp+110h] [rbp-238h] BYREF
  struct sockaddr optval; // [rsp+190h] [rbp-1B8h] BYREF
  __int128 v71; // [rsp+1A0h] [rbp-1A8h]
  __int128 v72; // [rsp+1B0h] [rbp-198h]
  __int128 v73; // [rsp+1C0h] [rbp-188h]
  __int128 v74; // [rsp+1D0h] [rbp-178h]
  __int128 v75; // [rsp+1E0h] [rbp-168h]
  __int128 v76; // [rsp+1F0h] [rbp-158h]
  __int128 v77; // [rsp+200h] [rbp-148h]
  __int128 v78; // [rsp+210h] [rbp-138h]
  __int128 v79; // [rsp+220h] [rbp-128h]
  __int128 v80; // [rsp+230h] [rbp-118h]
  __int128 v81; // [rsp+240h] [rbp-108h]
  __int128 v82; // [rsp+250h] [rbp-F8h]
  __int128 v83; // [rsp+260h] [rbp-E8h]
  __int128 v84; // [rsp+270h] [rbp-D8h]
  __int128 v85; // [rsp+280h] [rbp-C8h]
  struct sockaddr v86; // [rsp+290h] [rbp-B8h] BYREF
  __int128 v87; // [rsp+2A0h] [rbp-A8h]
  __int128 v88; // [rsp+2B0h] [rbp-98h]
  __int128 v89; // [rsp+2C0h] [rbp-88h]
  __int128 v90; // [rsp+2D0h] [rbp-78h]
  __int128 v91; // [rsp+2E0h] [rbp-68h]
  __int128 v92; // [rsp+2F0h] [rbp-58h]
  __int128 v93; // [rsp+300h] [rbp-48h]
  unsigned __int64 v94; // [rsp+310h] [rbp-38h]

  v4 = sockp;
  v94 = __readfsqword(0x28u);
  data = conn->data;
  v63 = 1;
  *sockp = -1;
  v7 = CURLE_OK;
  if ( Curl_socket(conn, ai, &addr, &fd) )
    return v7;
  if ( !getaddressinfo(&addr._sa_ex_u.addr, v67, &port) )
  {
    v10 = *__errno_location();
    v11 = Curl_strerror(v10, (char *)&optval, 0x80u);
    v7 = CURLE_OK;
    Curl_failf(data, "sa_addr inet_ntop() failed with errno %d: %s", v10, v11);
    Curl_closesocket(conn, fd);
    return v7;
  }
  Curl_infof(data, "  Trying %s...\n", v67);
  if ( (addr.family | 8) == 0xA && addr.socktype == 1 )
  {
    v8 = *((_QWORD *)&data->set + 279);
    if ( (v8 & 0x800000000LL) != 0 )
    {
      v9 = conn->data;
      *(_DWORD *)&optval.sa_family = 1;
      if ( setsockopt(fd, 6, 1, &optval, 4u) < 0 )
      {
        v12 = __errno_location();
        v13 = Curl_strerror(*v12, buf, 0x80u);
        Curl_infof(v9, "Could not set TCP_NODELAY: %s\n", v13);
      }
      else
      {
        Curl_infof(v9, "TCP_NODELAY set\n");
      }
      v8 = *((_QWORD *)&data->set + 279);
    }
    if ( (v8 & 0x100000000000LL) != 0 )
    {
      v3 = fd;
      *(_DWORD *)&optval.sa_family = (v8 >> 44) & 1;
      if ( setsockopt(fd, 1, 9, &optval, 4u) < 0 )
      {
        Curl_infof(data, "Failed to set SO_KEEPALIVE on fd %d\n", v3);
      }
      else
      {
        *(_DWORD *)&optval.sa_family = data->set.tcp_keepidle & 0x7FFFFFFF;
        if ( setsockopt(v3, 6, 4, &optval, 4u) < 0 )
          Curl_infof(data, "Failed to set TCP_KEEPIDLE on fd %d\n", v3);
        *(_DWORD *)&optval.sa_family = data->set.tcp_keepintvl & 0x7FFFFFFF;
        if ( setsockopt(v3, 6, 5, &optval, 4u) < 0 )
          Curl_infof(data, "Failed to set TCP_KEEPINTVL on fd %d\n", v3);
      }
    }
  }
  fsockopt = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))data->set.fsockopt;
  if ( !fsockopt )
    goto LABEL_28;
  multi_easy = data->multi_easy;
  if ( multi_easy || (multi_easy = data->multi) != 0 )
    multi_easy->in_callback = 1;
  v16 = fd;
  v17 = fsockopt(data->set.sockopt_client, (unsigned int)fd, 0);
  multi = data->multi_easy;
  if ( multi || (multi = data->multi) != 0 )
    multi->in_callback = 0;
  if ( v17 )
  {
    LOBYTE(v3) = 1;
    if ( v17 != 2 )
    {
      Curl_closesocket(conn, v16);
      return CURLE_ABORTED_BY_CALLBACK;
    }
  }
  else
  {
LABEL_28:
    v3 = 0;
  }
  family = addr.family;
  if ( (addr.family | 8) != 0xA )
  {
    v20 = fd;
    goto LABEL_89;
  }
  v58 = v3;
  v20 = fd;
  v21 = conn->data;
  entry = 0;
  localport = v21->set.localport;
  localportrange = v21->set.localportrange;
  v59 = v21;
  v24 = v21->set.str[8];
  if ( localport || v24 )
  {
    v93 = 0;
    v92 = 0;
    v91 = 0;
    v90 = 0;
    v89 = 0;
    v88 = 0;
    v87 = 0;
    v86 = 0;
    v65 = v4;
    sock = fd;
    if ( !v24 || (af_0 = addr.family, v25 = strlen(v24), family = af_0, v25 > 0xFE) )
    {
      if ( family != 2 )
      {
        v27 = 0;
        if ( family == 10 )
        {
          v86.sa_family = 10;
          *(_WORD *)v86.sa_data = __ROL2__(localport, 8);
          v27 = 28;
        }
        goto LABEL_78;
      }
      goto LABEL_77;
    }
    v85 = 0;
    v84 = 0;
    v83 = 0;
    v82 = 0;
    v81 = 0;
    v80 = 0;
    v79 = 0;
    v78 = 0;
    v77 = 0;
    v76 = 0;
    v75 = 0;
    v74 = 0;
    v73 = 0;
    v72 = 0;
    v71 = 0;
    optval = 0;
    v26 = (char *)v24;
    if ( !strncmp("if!", v24, 3u) )
    {
      v26 = (char *)(v24 + 3);
      LODWORD(ip_version) = 1;
    }
    else
    {
      if ( !strncmp("host!", v24, 5u) )
      {
        v33 = (char *)(v24 + 5);
        v32 = af_0;
        goto LABEL_51;
      }
      LODWORD(ip_version) = 0;
    }
    v28 = strlen(v26);
    if ( setsockopt(sock, 1, 25, v26, v28 + 1) )
    {
      hostname = v26;
      v30 = Curl_if2ip(af_0, 1u, v29, v26, (char *)&optval, 256);
      if ( v30 == IF2IP_FOUND )
      {
        Curl_infof(v59, "Local Interface %s is ip %s using address family %i\n", hostname, (const char *)&optval, af_0);
        goto LABEL_72;
      }
      v31 = v30;
      if ( v30 != IF2IP_AF_NOT_SUPPORTED )
      {
        if ( v30 )
        {
          v32 = af_0;
          v33 = hostname;
          if ( (_BYTE)ip_version )
            goto LABEL_66;
        }
        else
        {
          v32 = af_0;
          v33 = hostname;
          if ( (_BYTE)ip_version )
          {
            Curl_failf(v59, "Couldn't bind to interface '%s'", hostname);
LABEL_67:
            v31 = CURLE_INTERFACE_FAILED;
            goto LABEL_68;
          }
        }
LABEL_51:
        ip_version = conn->ip_version;
        if ( v32 == 2 )
        {
          v34 = 1;
        }
        else
        {
          if ( v32 != 10 )
          {
LABEL_59:
            hostname = v33;
            if ( Curl_resolv(conn, v33, 0, &entry) == 1 )
              Curl_resolver_wait_resolv(conn, &entry);
            conn->ip_version = ip_version;
            if ( entry )
            {
              v35 = entry->addr;
              ai_family = entry->addr->ai_family;
              if ( ai_family == 10 )
              {
                v37 = &v35->ai_addr->sa_data[6];
                v38 = 10;
              }
              else
              {
                if ( ai_family != 2 )
                {
LABEL_71:
                  v40 = v59;
                  Curl_infof(
                    v59,
                    "Name '%s' family %i resolved to '%s' family %i\n",
                    hostname,
                    af_0,
                    (const char *)&optval,
                    entry->addr->ai_family);
                  Curl_resolv_unlock(v40, entry);
LABEL_72:
                  v27 = 0;
                  if ( af_0 != 2 )
                  {
                    if ( af_0 == 10 )
                    {
                      v41 = strchr((const char *)&optval, 37);
                      if ( v41 )
                      {
                        v42 = v41 + 1;
                        *v41 = 0;
                      }
                      else
                      {
                        v42 = 0;
                      }
                      v27 = 28;
                      if ( inet_pton(10, (const char *)&optval, &v86.sa_data[6]) > 0 )
                      {
                        v86.sa_family = 10;
                        *(_WORD *)v86.sa_data = __ROL2__(localport, 8);
                        if ( v42 )
                          DWORD2(v87) = strtol(v42, 0, 10);
                      }
                    }
                    goto LABEL_78;
                  }
                  if ( inet_pton(2, (const char *)&optval, &v86.sa_data[2]) <= 0 )
                  {
LABEL_78:
                    if ( bind(sock, &v86, v27) < 0 )
                    {
                      while ( localportrange >= 2 )
                      {
                        --localportrange;
                        Curl_infof(v59, "Bind to local port %hu failed, trying next\n", localport++);
                        *(_WORD *)v86.sa_data = __ROL2__(localport, 8);
                        if ( bind(sock, &v86, v27) >= 0 )
                          goto LABEL_81;
                      }
                      v48 = *__errno_location();
                      v49 = v59;
                      v59->state.os_errno = v48;
                      v50 = Curl_strerror(v48, (char *)&optval, 0x80u);
                      Curl_failf(v49, "bind failed with errno %d: %s", v48, v50);
                      Curl_closesocket(conn, sock);
                      return CURLE_INTERFACE_FAILED;
                    }
LABEL_81:
                    len = 128;
                    v77 = 0;
                    v76 = 0;
                    v75 = 0;
                    v74 = 0;
                    v73 = 0;
                    v72 = 0;
                    v71 = 0;
                    optval = 0;
                    v20 = sock;
                    if ( getsockname(sock, &optval, &len) < 0 )
                    {
                      v43 = *__errno_location();
                      v44 = v59;
                      v59->state.os_errno = v43;
                      v45 = Curl_strerror(v43, buf, 0x80u);
                      Curl_failf(v44, "getsockname() failed with errno %d: %s", v43, v45);
                      v31 = CURLE_INTERFACE_FAILED;
                    }
                    else
                    {
                      v31 = CURLE_OK;
                      Curl_infof(v59, "Local port: %hu\n", localport);
                      *((_BYTE *)&conn->bits + 7) |= 1u;
                    }
                    goto LABEL_84;
                  }
LABEL_77:
                  v86.sa_family = 2;
                  *(_WORD *)v86.sa_data = __ROL2__(localport, 8);
                  v27 = 16;
                  goto LABEL_78;
                }
                v37 = &v35->ai_addr->sa_data[2];
                v38 = 2;
              }
              inet_ntop(v38, v37, (char *)&optval, 0x100u);
              goto LABEL_71;
            }
            v33 = hostname;
LABEL_66:
            v39 = v59;
            *((_BYTE *)&v59->state + 1196) &= ~8u;
            Curl_failf(v39, "Couldn't bind to '%s'", v33);
            goto LABEL_67;
          }
          v34 = 2;
        }
        conn->ip_version = v34;
        goto LABEL_59;
      }
    }
    else
    {
      v31 = CURLE_OK;
    }
LABEL_68:
    v20 = sock;
LABEL_84:
    LOBYTE(v3) = v58;
    if ( v31 )
    {
      Curl_closesocket(conn, v20);
      v7 = CURLE_COULDNT_CONNECT;
      if ( v31 != CURLE_UNSUPPORTED_PROTOCOL )
        return v31;
      return v7;
    }
    v4 = v65;
    goto LABEL_89;
  }
  LOBYTE(v3) = v58;
LABEL_89:
  v46 = fcntl(v20, 3, 0);
  fcntl(v20, 4, v46 | 0x800u);
  if ( clock_gettime(1, (struct timespec *)&v86) )
  {
    gettimeofday((struct timeval *)&optval, 0);
    v47 = optval;
  }
  else
  {
    *(_QWORD *)&v47.sa_family = *(_QWORD *)&v86.sa_family;
    *(_QWORD *)&v47.sa_data[6] = *(_QWORD *)&v86.sa_data[6] / 1000LL;
  }
  conn->connecttime.tv_sec = *(_QWORD *)&v47.sa_family;
  conn->connecttime.tv_usec = *(_DWORD *)&v47.sa_data[6];
  if ( conn->num_addr >= 2 )
    Curl_expire(data, conn->timeoutms_per_addr, EXPIRE_DNS_PER_NAME);
  if ( (_BYTE)v3 || conn->socktype != 1 )
  {
    *v4 = v20;
  }
  else
  {
    if ( (*((_BYTE *)&conn->bits + 7) & 8) != 0 )
    {
      if ( setsockopt(v20, 6, 30, &v63, 4u) < 0 )
        Curl_infof(data, "Failed to enable TCP Fast Open on fd %d\n", v20);
      else
        Curl_infof(data, "TCP_FASTOPEN_CONNECT set\n");
    }
    v51 = v20;
    if ( connect(v20, &addr._sa_ex_u.addr, addr.addrlen) == -1 )
    {
      v53 = *__errno_location();
      if ( v53 != 11 && v53 != 115 )
      {
        v54 = Curl_strerror(v53, (char *)&optval, 0x80u);
        Curl_infof(data, "Immediate connect fail for %s: %s\n", v67, v54);
        data->state.os_errno = v53;
        Curl_closesocket(conn, v51);
        return CURLE_COULDNT_CONNECT;
      }
    }
    *v4 = v51;
  }
  return CURLE_OK;
}


// Address: 0x27132f0 | Name: Curl_getconnectinfo
curl_socket_t __fastcall Curl_getconnectinfo(Curl_easy *data, connectdata **connp)
{
  connectdata *lastconnect; // r15
  curl_socket_t result; // eax
  Curl_multi *multi_easy; // rsi
  connectdata *v6; // [rsp+0h] [rbp-28h] BYREF
  char v7; // [rsp+8h] [rbp-20h]

  lastconnect = data->state.lastconnect;
  result = -1;
  if ( lastconnect )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy || (multi_easy = data->multi) != 0 )
    {
      v6 = data->state.lastconnect;
      v7 = 0;
      Curl_conncache_foreach(data, &multi_easy->conn_cache, &v6, conn_is_conn);
      if ( v7 )
      {
        if ( connp )
        {
          *connp = lastconnect;
          lastconnect->data = data;
        }
        return lastconnect->sock[0];
      }
      else
      {
        data->state.lastconnect = 0;
        return -1;
      }
    }
  }
  return result;
}


// Address: 0x2713380 | Name: conn_is_conn
int __fastcall conn_is_conn(connectdata *conn, void *param)
{
  int result; // eax

  result = 0;
  if ( *(connectdata **)param == conn )
  {
    *((_BYTE *)param + 8) = 1;
    return 1;
  }
  return result;
}


// Address: 0x27133a0 | Name: Curl_connalive
bool __fastcall Curl_connalive(connectdata *conn)
{
  __int64 v1; // rax
  int v2; // edi
  char buf; // [rsp+1h] [rbp-1h] BYREF

  buf = HIBYTE(v1);
  if ( (*((_BYTE *)conn->ssl + 16) & 1) != 0 )
  {
    return Curl_ssl->check_cxn(conn) != 0;
  }
  else
  {
    v2 = conn->sock[0];
    if ( v2 != -1 )
      return recv(v2, &buf, 1u, 2) != 0;
    return 0;
  }
}


// Address: 0x2713530 | Name: Curl_socket
CURLcode __fastcall Curl_socket(
        connectdata *conn,
        const Curl_addrinfo *ai,
        Curl_sockaddr_ex *addr,
        curl_socket_t *sockfd)
{
  Curl_easy *data; // r15
  Curl_sockaddr_ex *v5; // rbx
  int ai_family; // r12d
  int socktype; // ebp
  int ai_protocol; // r13d
  curl_socklen_t ai_addrlen; // eax
  size_t v10; // rdx
  __int64 (__fastcall *fopensocket)(_QWORD, _QWORD, _QWORD); // rax
  Curl_multi *multi_easy; // rcx
  curl_socket_t v13; // eax
  Curl_multi *v14; // rcx
  curl_socket_t v15; // eax
  Curl_multi *multi; // rcx
  unsigned int scope_id; // ecx
  CURLcode result; // eax
  char v20; // [rsp+10h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+A0h] [rbp-38h]

  v21 = __readfsqword(0x28u);
  data = conn->data;
  v5 = (Curl_sockaddr_ex *)&v20;
  if ( addr )
    v5 = addr;
  ai_family = ai->ai_family;
  v5->family = ai_family;
  socktype = conn->socktype;
  v5->socktype = socktype;
  ai_protocol = 17;
  if ( socktype != 2 )
    ai_protocol = ai->ai_protocol;
  v5->protocol = ai_protocol;
  ai_addrlen = ai->ai_addrlen;
  v10 = 128;
  if ( ai_addrlen < 0x80 )
    v10 = ai_addrlen;
  v5->addrlen = v10;
  memcpy(&v5->_sa_ex_u, ai->ai_addr, v10);
  fopensocket = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))data->set.fopensocket;
  if ( fopensocket )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy || (multi_easy = data->multi) != 0 )
      multi_easy->in_callback = 1;
    v13 = fopensocket(data->set.opensocket_client, 0, v5);
    *sockfd = v13;
    v14 = data->multi_easy;
    if ( v14 )
    {
      v14->in_callback = 0;
      if ( v13 == -1 )
        return CURLE_COULDNT_CONNECT;
    }
    else
    {
      multi = data->multi;
      if ( multi )
        multi->in_callback = 0;
      if ( v13 == -1 )
        return CURLE_COULDNT_CONNECT;
    }
  }
  else
  {
    v15 = socket(ai_family, socktype, ai_protocol);
    *sockfd = v15;
    if ( v15 == -1 )
      return CURLE_COULDNT_CONNECT;
  }
  scope_id = conn->scope_id;
  result = CURLE_OK;
  if ( scope_id )
  {
    if ( v5->family == 10 )
      v5->_sa_ex_u.buff.buffer.sa_in6.sin6_scope_id = scope_id;
  }
  return result;
}


// Address: 0x2713680 | Name: Curl_conn_data_pending
bool __fastcall Curl_conn_data_pending(connectdata *conn, int sockindex)
{
  char v2; // cl
  bool result; // al
  int v4; // eax

  v2 = ((__int64 (__fastcall *)(connectdata *))Curl_ssl->data_pending)(conn);
  result = 1;
  if ( !v2 )
  {
    v4 = Curl_socket_check(conn->sock[sockindex], -1, -1, 0);
    return (v4 > 0) & v4 & 1;
  }
  return result;
}


