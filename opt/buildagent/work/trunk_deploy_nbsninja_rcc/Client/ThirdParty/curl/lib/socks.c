// Address: 0x2742bd0 | Name: Curl_blockread_all
int __fastcall Curl_blockread_all(connectdata *conn, curl_socket_t sockfd, char *buf, ssize_t buffersize, ssize_t *n)
{
  timediff_t v8; // rax
  __int64 v9; // r14
  int v10; // ebx
  ssize_t v11; // rax
  int v12; // eax
  ssize_t *v14; // [rsp+0h] [rbp-38h]

  *n = 0;
  v8 = Curl_timeleft(conn->data, 0, 1);
  if ( v8 < 0 )
    return 28;
  v14 = n;
  v9 = 0;
  while ( 1 )
  {
    v10 = -1;
    if ( Curl_socket_check(sockfd, -1, -1, v8) <= 0 )
      break;
    v11 = recv(sockfd, buf, buffersize, 0);
    if ( v11 == -1 )
    {
      v12 = *__errno_location();
      if ( v12 != 4 && v12 != 11 )
        return 56;
    }
    else
    {
      if ( buffersize == v11 )
      {
        *v14 = v9 + buffersize;
        return 0;
      }
      if ( !v11 )
        return v10;
      buf += v11;
      v9 += v11;
      buffersize -= v11;
    }
    v8 = Curl_timeleft(conn->data, 0, 1);
    if ( v8 < 0 )
      return 28;
  }
  return v10;
}


// Address: 0x2742cd0 | Name: Curl_SOCKS4
CURLcode __fastcall Curl_SOCKS4(
        const char *proxy_user,
        const char *hostname,
        int remote_port,
        int sockindex,
        connectdata *conn)
{
  int v9; // r15d
  Curl_easy *data; // r14
  const char *v11; // rdx
  int v12; // eax
  size_t v13; // rax
  CURLcode v14; // ebx
  int v15; // eax
  Curl_addrinfo *addr; // rbx
  int ai_family; // eax
  char *v18; // rsi
  int v19; // edi
  size_t v20; // rbx
  size_t v21; // r12
  size_t v22; // r12
  size_t v23; // rbx
  ssize_t v24; // rax
  size_t v25; // rbx
  ssize_t v26; // rax
  int v27; // ebx
  Curl_easy *v28; // r15
  const char *v29; // rax
  const char *v31; // rdx
  int v32; // eax
  curl_proxytype proxytype; // [rsp+4h] [rbp-1D4h]
  Curl_dns_entry *entry; // [rsp+8h] [rbp-1D0h] BYREF
  char v35[2]; // [rsp+10h] [rbp-1C8h] BYREF
  unsigned __int8 v36; // [rsp+12h] [rbp-1C6h]
  unsigned __int8 v37; // [rsp+13h] [rbp-1C5h]
  int v38; // [rsp+14h] [rbp-1C4h]
  char dest[264]; // [rsp+18h] [rbp-1C0h] BYREF
  char v40[128]; // [rsp+120h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+1A0h] [rbp-38h]

  v41 = __readfsqword(0x28u);
  proxytype = conn->socks_proxy.proxytype;
  v9 = conn->sock[sockindex];
  data = conn->data;
  if ( Curl_timeleft(conn->data, 0, 1) < 0 )
  {
    Curl_failf(data, "Connection time-out");
    return CURLE_OPERATION_TIMEDOUT;
  }
  if ( (*((_BYTE *)&conn->bits + 4) & 0x20) != 0 )
  {
    v11 = (const char *)&uri_string;
    if ( proxytype == CURLPROXY_SOCKS4A )
      v11 = "a";
    Curl_infof(conn->data, "SOCKS4%s: connecting to HTTP proxy %s port %d\n", v11, hostname, remote_port);
  }
  v12 = fcntl(v9, 3, 0);
  fcntl(v9, 4, v12 & 0xFFFFF7FF);
  Curl_infof(data, "SOCKS4 communication to %s:%d\n", hostname, remote_port);
  *(_WORD *)v35 = 260;
  v36 = BYTE1(remote_port);
  v37 = remote_port;
  if ( proxytype == CURLPROXY_SOCKS4A )
    goto LABEL_7;
  v15 = Curl_resolv(conn, hostname, remote_port, &entry);
  if ( v15 == -1 )
    return CURLE_COULDNT_RESOLVE_PROXY;
  if ( v15 == 1 )
    Curl_resolver_wait_resolv(conn, &entry);
  if ( !entry || (addr = entry->addr) == 0 )
  {
LABEL_47:
    Curl_failf(data, "Failed to resolve \"%s\" for SOCKS4 connect.", hostname);
    return CURLE_COULDNT_RESOLVE_HOST;
  }
  ai_family = addr->ai_family;
  if ( ai_family == 10 )
  {
    v18 = &addr->ai_addr->sa_data[6];
    v19 = 10;
  }
  else
  {
    if ( ai_family != 2 )
      goto LABEL_43;
    v18 = &addr->ai_addr->sa_data[2];
    v19 = 2;
  }
  inet_ntop(v19, v18, v40, 0x40u);
  ai_family = addr->ai_family;
LABEL_43:
  if ( ai_family == 2 )
  {
    v38 = *(_DWORD *)&addr->ai_addr->sa_data[2];
    Curl_infof(data, "SOCKS4 connect to IPv4 %s (locally resolved)\n", v40);
  }
  else
  {
    addr = 0;
    Curl_failf(data, "SOCKS4 connection to %s not supported\n", v40);
  }
  Curl_resolv_unlock(data, entry);
  if ( !addr )
    goto LABEL_47;
LABEL_7:
  dest[0] = 0;
  if ( proxy_user )
  {
    v13 = strlen(proxy_user);
    if ( v13 > 0xFD )
    {
      Curl_failf(data, "Too long SOCKS proxy name, can't use!\n");
      return CURLE_COULDNT_CONNECT;
    }
    memcpy(dest, proxy_user, v13 + 1);
  }
  v20 = strlen(dest) + 9;
  if ( proxytype == CURLPROXY_SOCKS4A && (v38 = 0x1000000, v21 = strlen(hostname), (__int64)(v20 + v21 + 1) <= 262) )
  {
    v22 = v21 + 1;
    strcpy(&v35[v20], hostname);
  }
  else
  {
    v22 = 0;
  }
  v23 = v22 + v20;
  v24 = send(conn->sock[conn->sock[1] == v9], v35, v23, 0x4000);
  if ( v24 == -1 )
    goto LABEL_34;
  if ( v24 != v23 )
  {
LABEL_38:
    Curl_failf(data, "Failed to send SOCKS4 connect request.");
    return CURLE_COULDNT_CONNECT;
  }
  if ( proxytype != CURLPROXY_SOCKS4A || v22 )
    goto LABEL_30;
  v25 = strlen(hostname) + 1;
  v26 = send(conn->sock[conn->sock[1] == v9], hostname, v25, 0x4000);
  if ( v26 == -1 )
  {
LABEL_34:
    v27 = *__errno_location();
    if ( v27 != 4 && v27 != 11 && v27 != 115 )
    {
      v28 = conn->data;
      v29 = Curl_strerror(v27, v40, 0x80u);
      Curl_failf(v28, "Send failure: %s", v29);
      conn->data->state.os_errno = v27;
    }
    goto LABEL_38;
  }
  if ( v26 != v25 )
    goto LABEL_38;
LABEL_30:
  if ( Curl_blockread_all(conn, v9, v35, 8, (ssize_t *)&entry) || entry != (Curl_dns_entry *)byte_8 )
  {
    Curl_failf(data, "Failed to receive SOCKS4 connect request ack.");
    return CURLE_COULDNT_CONNECT;
  }
  if ( v35[0] )
  {
    Curl_failf(data, "SOCKS4 reply has wrong version, version should be 4.");
    return CURLE_COULDNT_CONNECT;
  }
  switch ( v35[1] )
  {
    case 'Z':
      v31 = (const char *)&uri_string;
      if ( proxytype == CURLPROXY_SOCKS4A )
        v31 = "a";
      v14 = CURLE_OK;
      Curl_infof(data, "SOCKS4%s request granted.\n", v31);
      v32 = fcntl(v9, 3, 0);
      fcntl(v9, 4, v32 | 0x800u);
      return v14;
    case '[':
      Curl_failf(
        data,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.",
        (unsigned __int8)v38,
        BYTE1(v38),
        BYTE2(v38),
        HIBYTE(v38),
        (v36 << 8) | (unsigned int)v37,
        (unsigned __int8)v35[1]);
      goto LABEL_58;
    case '\\':
      Curl_failf(
        data,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect t"
        "o identd on the client.",
        (unsigned __int8)v38,
        BYTE1(v38),
        BYTE2(v38),
        HIBYTE(v38),
        (v36 << 8) | (unsigned int)v37,
        (unsigned __int8)v35[1]);
      goto LABEL_58;
    case ']':
      Curl_failf(
        data,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd"
        " report different user-ids.",
        (unsigned __int8)v38,
        BYTE1(v38),
        BYTE2(v38),
        HIBYTE(v38),
        (v36 << 8) | (unsigned int)v37,
        (unsigned __int8)v35[1]);
      goto LABEL_58;
    default:
      Curl_failf(
        data,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
        (unsigned __int8)v38,
        BYTE1(v38),
        BYTE2(v38),
        HIBYTE(v38),
        (v36 << 8) | (unsigned int)v37,
        (unsigned __int8)v35[1]);
LABEL_58:
      v14 = CURLE_COULDNT_CONNECT;
      break;
  }
  return v14;
}


// Address: 0x2743260 | Name: Curl_SOCKS5
CURLcode __fastcall Curl_SOCKS5(
        const char *proxy_user,
        const char *proxy_password,
        const char *hostname,
        int remote_port,
        int sockindex,
        connectdata *conn)
{
  Curl_easy *data; // rbp
  curl_proxytype proxytype; // r14d
  size_t v10; // rax
  unsigned __int64 socks5auth; // r13
  bool v12; // zf
  timediff_t v13; // rax
  time_t v14; // r14
  curl_socket_t v15; // ebp
  int v16; // eax
  int v17; // eax
  CURLcode v18; // ebp
  const char *v19; // r13
  char v20; // bl
  Curl_easy *v21; // rdi
  const char *v22; // rsi
  int v24; // eax
  ssize_t v25; // rax
  int v26; // eax
  int v27; // eax
  int v28; // ebp
  Curl_easy *v29; // r14
  const char *v30; // rax
  int v31; // eax
  Curl_easy *v32; // rbx
  char *v33; // rbx
  size_t v34; // r15
  size_t v35; // r14
  size_t v36; // r15
  size_t v37; // r15
  ssize_t v38; // rax
  int v39; // eax
  Curl_addrinfo *addr; // r14
  int ai_family; // eax
  char *v42; // rsi
  int v43; // edi
  size_t v44; // r14
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // r14
  ssize_t v48; // rax
  unsigned __int64 v49; // r14
  int v50; // ebp
  int v51; // ebp
  Curl_easy *v52; // r14
  const char *v53; // rax
  Curl_easy *v54; // r14
  const char *v55; // rax
  sockaddr *v56; // rax
  __int64 v57; // r15
  sockaddr *ai_addr; // rax
  int v59; // ebx
  int v60; // eax
  int v61; // ebx
  Curl_easy *v62; // [rsp+0h] [rbp-368h]
  ssize_t n; // [rsp+8h] [rbp-360h] BYREF
  char *v64; // [rsp+10h] [rbp-358h]
  int port[2]; // [rsp+18h] [rbp-350h]
  int fd[2]; // [rsp+20h] [rbp-348h]
  size_t v67; // [rsp+28h] [rbp-340h]
  __int64 v68; // [rsp+30h] [rbp-338h]
  char *s; // [rsp+38h] [rbp-330h]
  Curl_dns_entry *entry; // [rsp+40h] [rbp-328h] BYREF
  __int64 v71; // [rsp+48h] [rbp-320h]
  char v72[2]; // [rsp+50h] [rbp-318h] BYREF
  char dest; // [rsp+52h] [rbp-316h] BYREF
  char v74; // [rsp+53h] [rbp-315h]
  unsigned __int8 v75; // [rsp+54h] [rbp-314h]
  unsigned __int8 v76; // [rsp+55h] [rbp-313h] BYREF
  unsigned __int8 v77; // [rsp+56h] [rbp-312h]
  unsigned __int8 v78; // [rsp+57h] [rbp-311h]
  unsigned __int8 v79; // [rsp+58h] [rbp-310h]
  unsigned __int8 v80; // [rsp+59h] [rbp-30Fh]
  char v81; // [rsp+5Ah] [rbp-30Eh] BYREF
  unsigned __int8 v82; // [rsp+5Bh] [rbp-30Dh]
  unsigned __int8 sa_family; // [rsp+5Ch] [rbp-30Ch]
  unsigned __int8 sa_family_high; // [rsp+5Dh] [rbp-30Bh]
  unsigned __int8 v85; // [rsp+5Eh] [rbp-30Ah]
  unsigned __int8 v86; // [rsp+5Fh] [rbp-309h]
  unsigned __int8 v87; // [rsp+60h] [rbp-308h]
  unsigned __int8 v88; // [rsp+61h] [rbp-307h]
  unsigned __int8 v89; // [rsp+62h] [rbp-306h]
  unsigned __int8 v90; // [rsp+63h] [rbp-305h]
  unsigned __int8 v91; // [rsp+64h] [rbp-304h]
  unsigned __int8 v92; // [rsp+65h] [rbp-303h]
  char v93[128]; // [rsp+2B0h] [rbp-B8h] BYREF
  unsigned __int64 v94; // [rsp+330h] [rbp-38h]

  port[0] = remote_port;
  s = (char *)proxy_password;
  v94 = __readfsqword(0x28u);
  fd[0] = conn->sock[sockindex];
  data = conn->data;
  proxytype = conn->socks_proxy.proxytype;
  LOBYTE(v68) = proxytype == CURLPROXY_SOCKS5;
  v10 = strlen(hostname);
  socks5auth = data->set.socks5auth;
  v12 = (*((_BYTE *)&conn->bits + 4) & 0x20) == 0;
  v67 = v10;
  if ( !v12 )
  {
    Curl_infof(data, "SOCKS5: connecting to HTTP proxy %s port %d\n", hostname, port[0]);
    v10 = v67;
  }
  v64 = (char *)hostname;
  if ( v10 >= 0x100 && proxytype != CURLPROXY_SOCKS5 )
  {
    Curl_infof(conn->data, "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n", v67);
    LOBYTE(v68) = 1;
  }
  v13 = Curl_timeleft(data, 0, 1);
  if ( v13 < 0 )
  {
    Curl_failf(data, "Connection time-out");
    return CURLE_OPERATION_TIMEDOUT;
  }
  v14 = v13;
  v62 = data;
  v15 = fd[0];
  v16 = fcntl(fd[0], 3, 0);
  fcntl(fd[0], 4, v16 | 0x800u);
  v17 = Curl_socket_check(-1, -1, fd[0], v14);
  if ( !v17 )
  {
    Curl_failf(conn->data, "SOCKS5: connection timeout");
    return CURLE_OPERATION_TIMEDOUT;
  }
  if ( v17 == -1 )
  {
    Curl_failf(conn->data, "SOCKS5: no connection here");
    return CURLE_COULDNT_CONNECT;
  }
  if ( (v17 & 4) != 0 )
  {
    v21 = conn->data;
    v22 = "SOCKS5: error occurred during connection";
LABEL_19:
    Curl_failf(v21, v22);
    return CURLE_COULDNT_CONNECT;
  }
  if ( (socks5auth & 0xFFFFFFFFFFFFFFFALL) != 0 )
    Curl_infof(conn->data, "warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %lu\n", socks5auth);
  v72[0] = 5;
  dest = 0;
  v19 = (const char *)((unsigned __int64)proxy_user & -(__int64)(socks5auth & 1));
  if ( v19 )
  {
    v74 = 2;
    v20 = 2;
  }
  else
  {
    v20 = 1;
  }
  v72[1] = v20;
  v24 = fcntl(fd[0], 3, 0);
  fcntl(fd[0], 4, v24 & 0xFFFFF7FF);
  Curl_infof(v62, "SOCKS5 communication to %s:%d\n", v64, port[0]);
  v25 = send(conn->sock[conn->sock[1] == fd[0]], v72, (unsigned __int8)(v20 + 2), 0x4000);
  if ( v25 == -1 )
  {
    v28 = *__errno_location();
    if ( v28 != 4 && v28 != 11 && v28 != 115 )
    {
      v29 = conn->data;
      v30 = Curl_strerror(v28, v93, 0x80u);
      Curl_failf(v29, "Send failure: %s", v30);
      conn->data->state.os_errno = v28;
    }
    goto LABEL_32;
  }
  if ( v25 != (unsigned __int8)v72[1] + 2LL )
  {
LABEL_32:
    v22 = "Unable to send initial SOCKS5 request.";
LABEL_33:
    v21 = v62;
    goto LABEL_19;
  }
  v26 = fcntl(fd[0], 3, 0);
  fcntl(fd[0], 4, v26 | 0x800u);
  v27 = Curl_socket_check(fd[0], -1, -1, v14);
  if ( !v27 )
  {
    Curl_failf(conn->data, "SOCKS5 read timeout");
    return CURLE_OPERATION_TIMEDOUT;
  }
  if ( v27 == -1 )
  {
    Curl_failf(conn->data, "SOCKS5 nothing to read");
    return CURLE_COULDNT_CONNECT;
  }
  if ( (v27 & 4) != 0 )
  {
    Curl_failf(conn->data, "SOCKS5 read error occurred");
    return CURLE_RECV_ERROR;
  }
  v31 = fcntl(fd[0], 3, 0);
  fcntl(fd[0], 4, v31 & 0xFFFFF7FF);
  if ( Curl_blockread_all(conn, fd[0], v72, 2, &n) || n != 2 )
  {
    v22 = "Unable to receive initial SOCKS5 response.";
    goto LABEL_33;
  }
  v32 = v62;
  if ( v72[0] != 5 )
  {
    v22 = "Received invalid version in initial SOCKS5 response.";
LABEL_46:
    v21 = v32;
    goto LABEL_19;
  }
  switch ( v72[1] )
  {
    case 0xFF:
      if ( v19 && *v19 )
        v22 = "No authentication method was acceptable.";
      else
        v22 = "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/pass"
              "word, since none was supplied to the server on this connection.)";
      goto LABEL_46;
    case 0:
      goto LABEL_65;
    case 1:
      v22 = "SOCKS5 GSSAPI per-message authentication is not supported.";
      goto LABEL_46;
    case 2:
      v33 = s;
      if ( s && v19 )
      {
        v34 = strlen(v19);
        v35 = strlen(v33);
        v72[0] = 1;
        v72[1] = v34;
        if ( v34 )
        {
          memcpy(&dest, v19, v34);
          goto LABEL_56;
        }
      }
      else
      {
        *(_WORD *)v72 = 1;
        v35 = 0;
      }
      v34 = 0;
LABEL_56:
      *(&dest + v34) = v35;
      v36 = v34 + 3;
      if ( v33 && v35 )
        memcpy(&v72[v36], v33, v35);
      v37 = v35 + v36;
      v38 = send(conn->sock[conn->sock[1] == v15], v72, v37, 0x4000);
      if ( v38 == -1 )
      {
        v50 = *__errno_location();
        v32 = v62;
        if ( v50 != 4 && v50 != 11 && v50 != 115 )
        {
          v52 = conn->data;
          v53 = Curl_strerror(v50, v93, 0x80u);
          v32 = v62;
          Curl_failf(v52, "Send failure: %s", v53);
          conn->data->state.os_errno = v50;
          v22 = "Failed to send SOCKS5 sub-negotiation request.";
          goto LABEL_46;
        }
LABEL_87:
        v22 = "Failed to send SOCKS5 sub-negotiation request.";
        goto LABEL_46;
      }
      v32 = v62;
      if ( v37 != v38 )
        goto LABEL_87;
      if ( Curl_blockread_all(conn, v15, v72, 2, &n) || n != 2 )
      {
        v22 = "Unable to receive SOCKS5 sub-negotiation response.";
        goto LABEL_46;
      }
      if ( v72[1] )
      {
        Curl_failf(
          v62,
          "User was rejected by the SOCKS5 server (%d %d).",
          (unsigned __int8)v72[0],
          (unsigned __int8)v72[1]);
        return CURLE_COULDNT_CONNECT;
      }
LABEL_65:
      *(_WORD *)v72 = 261;
      dest = 0;
      if ( !(_BYTE)v68 )
      {
        v74 = 3;
        v44 = v67;
        v75 = v67;
        memcpy(&v76, v64, v67);
        v45 = v44 + 5;
        goto LABEL_75;
      }
      v39 = Curl_resolv(conn, v64, port[0], &entry);
      v18 = CURLE_COULDNT_RESOLVE_HOST;
      if ( v39 == -1 )
        return v18;
      if ( v39 == 1 )
      {
        v18 = Curl_resolver_wait_resolv(conn, &entry);
        if ( v18 )
          return v18;
      }
      if ( !entry || (addr = entry->addr) == 0 )
      {
LABEL_105:
        Curl_failf(v62, "Failed to resolve \"%s\" for SOCKS5 connect.", v64);
        return CURLE_COULDNT_RESOLVE_HOST;
      }
      ai_family = addr->ai_family;
      if ( ai_family == 10 )
      {
        v42 = &addr->ai_addr->sa_data[6];
        v43 = 10;
      }
      else
      {
        if ( ai_family != 2 )
          goto LABEL_98;
        v42 = &addr->ai_addr->sa_data[2];
        v43 = 2;
      }
      inet_ntop(v43, v42, v93, 0x40u);
      ai_family = addr->ai_family;
LABEL_98:
      if ( ai_family == 10 )
      {
        v74 = 4;
        ai_addr = addr->ai_addr;
        v75 = ai_addr->sa_data[6];
        v76 = ai_addr->sa_data[7];
        v77 = ai_addr->sa_data[8];
        v78 = ai_addr->sa_data[9];
        v79 = ai_addr->sa_data[10];
        v80 = ai_addr->sa_data[11];
        v81 = ai_addr->sa_data[12];
        v82 = ai_addr->sa_data[13];
        sa_family = ai_addr[1].sa_family;
        sa_family_high = HIBYTE(ai_addr[1].sa_family);
        v85 = ai_addr[1].sa_data[0];
        v86 = ai_addr[1].sa_data[1];
        v87 = ai_addr[1].sa_data[2];
        v88 = ai_addr[1].sa_data[3];
        v89 = ai_addr[1].sa_data[4];
        v90 = ai_addr[1].sa_data[5];
        Curl_infof(v62, "SOCKS5 connect to IPv6 %s (locally resolved)\n", v93);
        v57 = 20;
      }
      else if ( ai_family == 2 )
      {
        v74 = 1;
        v56 = addr->ai_addr;
        v75 = v56->sa_data[2];
        v76 = v56->sa_data[3];
        v77 = v56->sa_data[4];
        v78 = v56->sa_data[5];
        Curl_infof(v62, "SOCKS5 connect to IPv4 %s (locally resolved)\n", v93);
        v57 = 8;
      }
      else
      {
        addr = 0;
        Curl_failf(v62, "SOCKS5 connection to %s not supported\n", v93);
        v57 = 3;
      }
      Curl_resolv_unlock(v62, entry);
      if ( !addr )
        goto LABEL_105;
      v32 = v62;
      v15 = fd[0];
      v45 = v57;
LABEL_75:
      v46 = port[0];
      v72[v45] = BYTE1(port[0]);
      v72[v45 + 1] = v46;
      v47 = v45 + 2;
      v48 = send(conn->sock[conn->sock[1] == v15], v72, v45 + 2, 0x4000);
      if ( v48 == -1 )
      {
        v51 = *__errno_location();
        if ( v51 != 4 && v51 != 11 && v51 != 115 )
        {
          v54 = conn->data;
          v55 = Curl_strerror(v51, v93, 0x80u);
          v32 = v62;
          Curl_failf(v54, "Send failure: %s", v55);
          conn->data->state.os_errno = v51;
          v22 = "Failed to send SOCKS5 connect request.";
          goto LABEL_46;
        }
        goto LABEL_91;
      }
      if ( v47 != v48 )
      {
LABEL_91:
        v22 = "Failed to send SOCKS5 connect request.";
        goto LABEL_46;
      }
      if ( Curl_blockread_all(conn, v15, v72, 10, &n) || n != 10 )
      {
LABEL_109:
        v22 = "Failed to receive SOCKS5 connect request ack.";
        goto LABEL_33;
      }
      if ( v72[0] != 5 )
      {
        v22 = "SOCKS5 reply has wrong version, version should be 5.";
        goto LABEL_33;
      }
      if ( v74 == 4 )
      {
        v49 = 22;
        goto LABEL_107;
      }
      if ( v74 != 3 )
      {
        v49 = 10;
        goto LABEL_111;
      }
      v49 = v75 + 7LL;
      if ( v49 >= 0xB )
      {
LABEL_107:
        if ( !Curl_blockread_all(conn, fd[0], &v81, v49 - 10, &n) && v49 - 10 == n )
          goto LABEL_111;
        goto LABEL_109;
      }
LABEL_111:
      if ( v72[1] )
      {
        v18 = CURLE_COULDNT_CONNECT;
        switch ( v74 )
        {
          case 4:
            v67 = v79;
            *(_QWORD *)fd = v80;
            *(_QWORD *)port = (unsigned __int8)v81;
            v68 = v82;
            v64 = (char *)sa_family;
            s = (char *)sa_family_high;
            v71 = v85;
            Curl_failf(
              v62,
              "Can't complete SOCKS5 connection to %02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%02x%02x:%d. (%d)",
              v75,
              v76,
              v77,
              v78,
              v79,
              v80,
              (unsigned __int8)v81,
              v82,
              sa_family,
              sa_family_high,
              v85,
              v86,
              v87,
              v88,
              v89,
              v90,
              (v91 << 8) | v92,
              (unsigned __int8)v72[1]);
            break;
          case 3:
            v61 = (unsigned __int8)v72[v49 - 2];
            v72[v49 - 2] = 0;
            Curl_failf(
              v62,
              "Can't complete SOCKS5 connection to %s:%d. (%d)",
              (const char *)&v76,
              (v61 << 8) | (unsigned __int8)v72[v49 - 1],
              (unsigned __int8)v72[1]);
            v72[v49 - 2] = v61;
            break;
          case 1:
            Curl_failf(
              v62,
              "Can't complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
              v75,
              v76,
              v77,
              v78,
              (v79 << 8) | v80,
              (unsigned __int8)v72[1]);
            break;
        }
      }
      else
      {
        v18 = CURLE_OK;
        Curl_infof(v62, "SOCKS5 request granted.\n");
        v59 = fd[0];
        v60 = fcntl(fd[0], 3, 0);
        fcntl(v59, 4, v60 | 0x800u);
      }
      return v18;
    default:
      v22 = "Undocumented SOCKS5 mode attempted to be used by server.";
      goto LABEL_46;
  }
}


