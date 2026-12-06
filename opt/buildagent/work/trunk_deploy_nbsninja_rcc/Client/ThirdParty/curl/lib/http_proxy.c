// Address: 0x2728f90 | Name: Curl_proxy_connect
CURLcode __fastcall Curl_proxy_connect(connectdata *conn, int sockindex)
{
  CURLcode result; // eax
  Curl_easy *data; // rbp
  void *protop; // r14
  int v5; // eax
  char *name; // rdx
  int secondary_port; // ecx
  _QWORD v8[73]; // [rsp+0h] [rbp-248h] BYREF

  v8[67] = __readfsqword(0x28u);
  if ( conn->http_proxy.proxytype == CURLPROXY_HTTPS && !conn->bits.proxy_ssl_connected[sockindex] )
  {
    result = Curl_ssl_connect_nonblocking(conn, sockindex, (bool *)&conn->bits + sockindex);
    if ( result )
    {
      *((_BYTE *)&conn->bits + 4) |= 1u;
      return result;
    }
    if ( !conn->bits.proxy_ssl_connected[sockindex] )
      return CURLE_OK;
  }
  result = CURLE_OK;
  if ( (*((_DWORD *)&conn->bits + 1) & 0x4020) != 0x4020 )
    return result;
  data = conn->data;
  protop = conn->data->req.protop;
  memset(v8, 0, 0x218u);
  data->req.protop = v8;
  v5 = *((_DWORD *)&conn->bits + 1);
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    *((_DWORD *)&conn->bits + 1) = v5;
  }
  if ( (v5 & 4) != 0 )
  {
    name = conn->conn_to_host.name;
    if ( sockindex == 1 )
    {
      secondary_port = conn->secondary_port;
      goto LABEL_17;
    }
LABEL_14:
    if ( (v5 & 8) != 0 )
      secondary_port = conn->conn_to_port;
    else
      secondary_port = conn->remote_port;
    goto LABEL_17;
  }
  if ( sockindex != 1 )
  {
    name = conn->host.name;
    goto LABEL_14;
  }
  name = conn->secondaryhostname;
  secondary_port = conn->secondary_port;
LABEL_17:
  result = Curl_proxyCONNECT(conn, sockindex, name, secondary_port);
  conn->data->req.protop = protop;
  if ( result )
    return result;
  Curl_cfree(conn->allocptr.proxyuserpwd);
  conn->allocptr.proxyuserpwd = 0;
  return CURLE_OK;
}


// Address: 0x27290f0 | Name: Curl_connect_ongoing
bool __fastcall Curl_connect_ongoing(connectdata *conn)
{
  http_connect_state *connect_state; // rax

  connect_state = conn->connect_state;
  return connect_state && connect_state->tunnel_state != TUNNEL_COMPLETE;
}


// Address: 0x272f880 | Name: Curl_proxyCONNECT
CURLcode __fastcall Curl_proxyCONNECT(connectdata *conn, int sockindex, const char *hostname, int remote_port)
{
  http_connect_state *connect_state; // r14
  http_connect_state *v8; // rax
  http_connect_state *v9; // rbx
  http_connect_state *v10; // rax
  CURLcode v11; // ebp
  Curl_easy *v12; // r12
  char *v13; // rbx
  Curl_send_buffer *v14; // rax
  void **p_buffer; // r12
  const char *v16; // rsi
  char *v17; // rax
  const char *v18; // rdx
  char *v19; // rbx
  const char *v20; // rbp
  char *v21; // rbx
  char v22; // al
  const char *v23; // rcx
  const char *v24; // rsi
  char *v25; // rax
  char *v26; // r13
  char *v27; // rax
  char *v28; // rbp
  const char *v29; // rbx
  char *v30; // rax
  char *uagent; // r10
  const char *v32; // r8
  char *proxyuserpwd; // r9
  CURLcode v34; // ebx
  int v35; // eax
  int v36; // r13d
  char *ptr; // rbp
  Curl_easy *v38; // rax
  Curl_multi *multi; // rcx
  _BOOL8 v40; // rsi
  size_t v41; // rcx
  char v42; // r12
  char *master_buffer; // rdx
  signed __int64 v44; // rax
  __int64 v45; // rbx
  int v46; // ebp
  __int64 v47; // rax
  size_t v48; // rbp
  char *v49; // rax
  char *line_start; // rbx
  void (__fastcall *fdebug)(Curl_easy *, __int64, char *, size_t, void *); // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *v53; // rax
  bool v54; // zf
  size_t read_pos; // rax
  size_t v56; // rbx
  CURLcode v57; // eax
  __int64 perline; // rax
  char *v59; // rcx
  curl_off_t cl; // rdx
  char *v61; // r12
  char v62; // di
  __int64 v63; // rcx
  __int64 v64; // rbp
  char v65; // bl
  unsigned __int8 v66; // r8
  char v67; // si
  char v68; // al
  unsigned __int8 v69; // r10
  char v70; // r9
  char v71; // dl
  char *v72; // rcx
  int v73; // ebp
  char v74; // di
  __int64 v75; // rcx
  __int64 v76; // rbp
  char v77; // bl
  unsigned __int8 v78; // r8
  char v79; // si
  char v80; // al
  unsigned __int8 v81; // r10
  char v82; // r9
  char v83; // dl
  char *v84; // rcx
  char *v85; // rax
  char *v86; // rbx
  char v87; // di
  char *v88; // rcx
  __int64 v89; // rbp
  char v90; // bl
  unsigned __int8 v91; // r8
  char v92; // si
  char v93; // dl
  unsigned __int8 v94; // r10
  char v95; // r9
  char v96; // al
  __int64 v97; // rdx
  const char *v98; // rbp
  int *v99; // rbx
  char v100; // al
  char *v101; // rax
  char *v102; // rsi
  char v103; // di
  char *v104; // rcx
  __int64 v105; // rbp
  char v106; // bl
  unsigned __int8 v107; // r8
  char v108; // si
  char v109; // dl
  unsigned __int8 v110; // r10
  char v111; // r9
  char v112; // al
  __int64 v113; // rax
  __int64 v114; // rdx
  int v115; // eax
  bool v116; // al
  char *newurl; // rax
  http_connect_state *v118; // rax
  __int64 v119; // rbx
  char *v120; // rdi
  __int64 v121; // rbx
  Curl_send_buffer *inp; // [rsp+8h] [rbp-90h] BYREF
  Curl_easy *data; // [rsp+10h] [rbp-88h]
  int socketindex; // [rsp+1Ch] [rbp-7Ch]
  int *p_httpcode; // [rsp+20h] [rbp-78h]
  curl_socket_t v127; // [rsp+2Ch] [rbp-6Ch]
  __int64 v128; // [rsp+30h] [rbp-68h]
  char *s; // [rsp+38h] [rbp-60h]
  ssize_t wrotep; // [rsp+40h] [rbp-58h] BYREF
  int v131; // [rsp+48h] [rbp-50h]
  int v132; // [rsp+4Ch] [rbp-4Ch] BYREF
  const char *v133; // [rsp+50h] [rbp-48h]
  curl_off_t *bytes_written; // [rsp+58h] [rbp-40h]
  int *p_perline; // [rsp+60h] [rbp-38h]

  socketindex = sockindex;
  connect_state = conn->connect_state;
  if ( connect_state )
  {
    s = (char *)hostname;
  }
  else
  {
    v8 = (http_connect_state *)Curl_ccalloc(1u, 0x4028u);
    if ( !v8 )
      return CURLE_OUT_OF_MEMORY;
    v9 = v8;
    s = (char *)hostname;
    Curl_infof(conn->data, "allocate connect buffer!\n");
    conn->connect_state = v9;
    v9->tunnel_state = TUNNEL_INIT;
    v9->keepon = 1;
    v9->line_start = (char *)v9;
    v9->ptr = (char *)v9;
    v9->cl = 0;
    *((_BYTE *)v9 + 16420) &= ~2u;
    connect_state = conn->connect_state;
  }
  v132 = 0;
  if ( !connect_state || connect_state->tunnel_state == TUNNEL_COMPLETE )
    goto LABEL_7;
  v12 = conn->data;
  v128 = socketindex;
  v127 = conn->sock[socketindex];
  *((_BYTE *)&conn->bits + 6) &= ~0x80u;
  p_perline = &connect_state->perline;
  p_httpcode = &v12->req.httpcode;
  bytes_written = &v12->info.request_size;
  data = v12;
  v131 = remote_port;
  while ( 2 )
  {
    if ( connect_state->tunnel_state )
      goto LABEL_45;
    v13 = s;
    Curl_infof(v12, "Establish HTTP proxy tunnel to %s:%d\n", s, remote_port);
    Curl_cfree(v12->req.newurl);
    v12->req.newurl = 0;
    v14 = (Curl_send_buffer *)Curl_ccalloc(1u, 0x18u);
    inp = v14;
    v11 = CURLE_OUT_OF_MEMORY;
    if ( !v14 )
      goto LABEL_242;
    p_buffer = (void **)&v14->buffer;
    v16 = v13;
    v17 = curl_maprintf("%s:%d", v13, remote_port);
    if ( !v17 )
      goto LABEL_240;
    v19 = v17;
    v11 = Curl_http_output_auth(conn, v16, v18, 1);
    Curl_cfree(v19);
    if ( v11 )
    {
      Curl_cfree(*p_buffer);
    }
    else
    {
      v20 = "1.1";
      if ( conn->http_proxy.proxytype == CURLPROXY_HTTP_1_0 )
        v20 = "1.0";
      v21 = s;
      if ( conn->host.name == s )
        v22 = (unsigned __int8)(*((_BYTE *)&conn->bits + 5) & 2) >> 1;
      else
        v22 = strchr(s, 58) != 0;
      v23 = (const char *)&uri_string;
      v24 = (const char *)&uri_string;
      if ( v22 )
      {
        v24 = "[";
        v23 = "]";
      }
      v25 = curl_maprintf("%s%s%s:%d", v24, v21, v23, remote_port);
      if ( !v25 )
        goto LABEL_240;
      v26 = v25;
      v27 = Curl_checkProxyheaders(conn, "Host");
      v133 = v20;
      if ( v27 )
      {
        v28 = 0;
      }
      else
      {
        v28 = curl_maprintf("Host: %s\r\n", v26);
        if ( !v28 )
        {
          Curl_cfree(v26);
LABEL_240:
          Curl_cfree(*p_buffer);
          Curl_cfree(p_buffer);
          inp = 0;
LABEL_241:
          v11 = CURLE_OUT_OF_MEMORY;
LABEL_242:
          conn->connect_state->tunnel_state = TUNNEL_COMPLETE;
          Curl_infof(conn->data, "CONNECT phase completed!\n");
          return v11;
        }
      }
      v29 = (const char *)&uri_string;
      if ( !Curl_checkProxyheaders(conn, "Proxy-Connection") )
        v29 = "Proxy-Connection: Keep-Alive\r\n";
      v30 = Curl_checkProxyheaders(conn, "User-Agent");
      uagent = (char *)&uri_string;
      if ( !v30 )
      {
        uagent = (char *)&uri_string;
        if ( data->set.str[38] )
          uagent = conn->allocptr.uagent;
      }
      v32 = (const char *)&uri_string;
      if ( v28 )
        v32 = v28;
      proxyuserpwd = conn->allocptr.proxyuserpwd;
      if ( !proxyuserpwd )
        proxyuserpwd = (char *)&uri_string;
      v34 = Curl_add_bufferf(&inp, "CONNECT %s HTTP/%s\r\n%s%s%s%s", v26, v133, v32, proxyuserpwd, uagent, v29);
      if ( v28 )
        Curl_cfree(v28);
      Curl_cfree(v26);
      if ( v34
        || (v34 = Curl_add_custom_headers(conn, 1, inp)) != CURLE_OK
        || (v34 = Curl_add_bufferf(&inp, "\r\n")) != CURLE_OK )
      {
        inp = 0;
      }
      else
      {
        v11 = CURLE_OK;
        v34 = Curl_add_buffer_send(&inp, conn, bytes_written, 0, socketindex);
        inp = 0;
        p_buffer = 0;
        if ( v34 == CURLE_OK )
          goto LABEL_43;
      }
      Curl_failf(data, "Failed sending CONNECT to proxy");
      v11 = v34;
      p_buffer = 0;
    }
LABEL_43:
    Curl_cfree(p_buffer);
    inp = 0;
    if ( v11 )
      goto LABEL_242;
    connect_state->tunnel_state = TUNNEL_CONNECT;
    connect_state->perline = 0;
    v12 = data;
LABEL_45:
    if ( Curl_timeleft(v12, 0, 1) <= 0 )
    {
      Curl_failf(v12, "Proxy CONNECT aborted due to timeout");
      v11 = CURLE_OPERATION_TIMEDOUT;
      goto LABEL_242;
    }
    if ( !Curl_ssl->data_pending(conn, socketindex) )
    {
      v35 = Curl_socket_check(conn->sock[v128], -1, -1, 0);
      if ( v35 <= 0 || (v35 & 1) == 0 )
        goto LABEL_7;
    }
    v36 = 0;
    while ( 1 )
    {
LABEL_51:
      if ( !connect_state->keepon )
        goto LABEL_207;
      ptr = connect_state->ptr;
      if ( ptr >= (char *)p_perline )
      {
        Curl_failf(v12, "CONNECT response too large!");
        v11 = CURLE_RECV_ERROR;
        goto LABEL_242;
      }
      LODWORD(inp) = 56;
      v38 = conn->data;
      multi = conn->data->multi;
      if ( !multi || (multi->pipelining & 1) == 0 )
      {
        v40 = conn->sock[1] == v127;
        wrotep = 0;
LABEL_56:
        v41 = v38->set.buffer_size != 0;
        v42 = 0;
        master_buffer = ptr;
        goto LABEL_57;
      }
      v40 = conn->sock[1] == v127;
      v54 = conn->bundle->multiuse == 1;
      wrotep = 0;
      if ( !v54 )
        goto LABEL_56;
      master_buffer = conn->master_buffer;
      read_pos = conn->read_pos;
      v56 = 0;
      if ( conn->buf_len != read_pos )
      {
        LOBYTE(v56) = 1;
        memcpy(ptr, &master_buffer[read_pos], v56);
        conn->read_pos += v56;
        *((_BYTE *)&conn->bits + 6) &= ~0x40u;
        v45 = 1;
LABEL_61:
        wrotep = v45;
        v46 = 0;
        goto LABEL_64;
      }
      v42 = 1;
      v41 = 1;
LABEL_57:
      v44 = conn->recv[v40](conn, v40, master_buffer, v41, (CURLcode *)&inp);
      if ( v44 >= 0 )
      {
        v45 = v44;
        if ( v42 )
        {
          memcpy(ptr, conn->master_buffer, v44);
          conn->buf_len = v45;
          conn->read_pos = v45;
        }
        v12 = data;
        goto LABEL_61;
      }
      v46 = (int)inp;
      if ( (_DWORD)inp == 81 )
        goto LABEL_7;
      v45 = 0;
      v12 = data;
LABEL_64:
      if ( Curl_pgrsUpdate(conn) )
        goto LABEL_222;
      if ( v46 )
        goto LABEL_206;
      if ( v45 <= 0 )
        break;
      if ( connect_state->keepon < 2 )
      {
        v48 = connect_state->perline + 1LL;
        connect_state->perline = v48;
        v49 = connect_state->ptr;
        if ( *v49 != 10 )
        {
          connect_state->ptr = v49 + 1;
          continue;
        }
        if ( (*((_BYTE *)&v12->set + 2235) & 4) != 0 )
        {
          line_start = connect_state->line_start;
          fdebug = (void (__fastcall *)(Curl_easy *, __int64, char *, size_t, void *))v12->set.fdebug;
          if ( fdebug )
          {
            multi_easy = v12->multi_easy;
            if ( multi_easy || (multi_easy = v12->multi) != 0 )
              multi_easy->in_callback = 1;
            fdebug(v12, 1, line_start, v48, v12->set.debugdata);
            v53 = v12->multi_easy;
            if ( v53 || (v53 = v12->multi) != 0 )
              v53->in_callback = 0;
          }
          else
          {
            fwrite(&byte_5F4AB0[3], 2u, 1u, v12->set.err);
            fwrite(line_start, v48, 1u, v12->set.err);
          }
        }
        if ( (*((_QWORD *)&v12->set + 279) & 0x4000000000000LL) == 0 )
        {
          v57 = Curl_client_write(
                  conn,
                  3 - ((*((_QWORD *)&v12->set + 279) & 0x200000LL) == 0),
                  connect_state->line_start,
                  connect_state->perline);
          if ( v57 )
            goto LABEL_225;
        }
        perline = connect_state->perline;
        v12->info.header_size += perline;
        v12->req.headerbytecount += perline;
        v59 = connect_state->line_start;
        if ( *v59 == 13 || *v59 == 10 )
        {
          connect_state->ptr = (char *)connect_state;
          if ( *p_httpcode != 407 || (*((_BYTE *)&v12->state + 1196) & 0x20) != 0 )
            goto LABEL_147;
          connect_state->keepon = 2;
          cl = connect_state->cl;
          if ( cl )
          {
            Curl_infof(v12, "Ignore %ld bytes of response-body\n", cl);
            if ( connect_state->cl )
              continue;
            goto LABEL_149;
          }
          if ( (*((_BYTE *)connect_state + 16420) & 1) != 0 )
          {
            Curl_infof(v12, "Ignore chunked response-body\n");
            *((_BYTE *)&v12->req + 1392) |= 8u;
            v101 = connect_state->line_start;
            v102 = v101 + 1;
            if ( v101[1] == 10 )
            {
              connect_state->line_start = v102;
              v102 = v101 + 2;
            }
            if ( Curl_httpchunk_read(conn, v102, 1, &wrotep) == CHUNKE_STOP )
            {
              Curl_infof(v12, "chunk reading DONE\n");
              connect_state->keepon = 0;
              connect_state->tunnel_state = TUNNEL_COMPLETE;
              if ( connect_state->cl )
                continue;
LABEL_149:
              connect_state->tunnel_state = TUNNEL_COMPLETE;
              continue;
            }
          }
          else
          {
LABEL_147:
            connect_state->keepon = 0;
          }
          if ( connect_state->cl )
            continue;
          goto LABEL_149;
        }
        v59[perline] = 0;
        v61 = connect_state->line_start;
        v62 = 87;
        v63 = 0;
        v64 = 17;
        while ( 1 )
        {
          v65 = v61[v63];
          if ( !v65 )
            break;
          v66 = v62 - 97;
          v67 = v62 - 32;
          v68 = v62 - 32;
          if ( (unsigned __int8)(v62 - 97) >= 0x1Au )
            v68 = v62;
          v69 = v65 - 97;
          v70 = v65 - 32;
          v71 = v65 - 32;
          if ( (unsigned __int8)(v65 - 97) >= 0x1Au )
            v71 = v61[v63];
          if ( v68 != v71 )
            goto LABEL_108;
          --v64;
          v62 = aWwwAuthenticat_0[++v63];
          if ( !v62 )
          {
            v72 = &v61[v63];
            v62 = 0;
            if ( v64 )
              goto LABEL_107;
LABEL_114:
            v73 = 401;
            if ( *p_httpcode != 401 )
              goto LABEL_115;
LABEL_134:
            v85 = Curl_copy_header_value(connect_state->line_start);
            if ( !v85 )
              goto LABEL_241;
            v86 = v85;
            Curl_http_input_auth(conn, v73 == 407, v85);
            Curl_cfree(v86);
            v12 = data;
LABEL_187:
            connect_state->perline = 0;
            connect_state->ptr = (char *)connect_state;
            connect_state->line_start = (char *)connect_state;
            goto LABEL_51;
          }
        }
        v72 = &v61[v63];
        if ( !v64 )
          goto LABEL_114;
LABEL_107:
        v65 = *v72;
        v66 = v62 - 97;
        v67 = v62 - 32;
        v69 = *v72 - 97;
        v70 = *v72 - 32;
LABEL_108:
        if ( v66 < 0x1Au )
        {
          if ( v69 < 0x1Au )
          {
LABEL_110:
            if ( v67 == v70 )
              goto LABEL_114;
            goto LABEL_115;
          }
        }
        else
        {
          v67 = v62;
          if ( v69 < 0x1Au )
            goto LABEL_110;
        }
        if ( v67 == v65 )
          goto LABEL_114;
LABEL_115:
        v74 = 80;
        v75 = 0;
        v76 = 19;
        while ( 1 )
        {
          v77 = v61[v75];
          if ( !v77 )
            break;
          v78 = v74 - 97;
          v79 = v74 - 32;
          v80 = v74 - 32;
          if ( (unsigned __int8)(v74 - 97) >= 0x1Au )
            v80 = v74;
          v81 = v77 - 97;
          v82 = v77 - 32;
          v83 = v77 - 32;
          if ( (unsigned __int8)(v77 - 97) >= 0x1Au )
            v83 = v61[v75];
          if ( v80 != v83 )
            goto LABEL_127;
          --v76;
          v74 = aProxyAuthentic[++v75];
          if ( !v74 )
          {
            v84 = &v61[v75];
            v74 = 0;
            if ( !v76 )
              goto LABEL_133;
            goto LABEL_126;
          }
        }
        v84 = &v61[v75];
        if ( !v76 )
          goto LABEL_133;
LABEL_126:
        v77 = *v84;
        v78 = v74 - 97;
        v79 = v74 - 32;
        v81 = *v84 - 97;
        v82 = *v84 - 32;
LABEL_127:
        if ( v78 < 0x1Au )
        {
          if ( v81 < 0x1Au )
          {
LABEL_129:
            if ( v79 != v82 )
              goto LABEL_136;
LABEL_133:
            v73 = 407;
            if ( *p_httpcode == 407 )
              goto LABEL_134;
LABEL_136:
            v87 = 67;
            v88 = 0;
            v89 = 15;
            do
            {
              v90 = v88[(_QWORD)v61];
              if ( !v90 )
              {
                v88 = &v88[(_QWORD)v61];
                if ( !v89 )
                  goto LABEL_155;
                goto LABEL_151;
              }
              v91 = v87 - 97;
              v92 = v87 - 32;
              v93 = v87 - 32;
              if ( (unsigned __int8)(v87 - 97) >= 0x1Au )
                v93 = v87;
              v94 = v90 - 97;
              v95 = v90 - 32;
              v96 = v90 - 32;
              if ( (unsigned __int8)(v90 - 97) >= 0x1Au )
                v96 = v88[(_QWORD)v61];
              if ( v93 != v96 )
                goto LABEL_152;
              --v89;
              v87 = aContentLength_0[(_QWORD)v88++ + 1];
            }
            while ( v87 );
            v88 = &v88[(_QWORD)v61];
            v87 = 0;
            if ( !v89 )
            {
LABEL_155:
              v97 = (unsigned int)*p_httpcode;
              if ( (unsigned int)(v97 - 200) > 0x63 )
              {
                v98 = v61 + 15;
                v99 = __errno_location();
                *v99 = 0;
                connect_state->cl = 0;
                v100 = v61[15];
                if ( v100 )
                {
                  v12 = data;
                  while ( v100 >= 0 )
                  {
                    if ( (ascii[(unsigned __int8)v100] & 8) == 0 )
                    {
                      if ( v100 == 45 )
                        goto LABEL_187;
                      break;
                    }
                    v100 = *++v98;
                    if ( !v100 )
                      break;
                  }
                }
                else
                {
                  v12 = data;
                }
                v113 = strtol(v98, (char **)&inp, 10);
                if ( *v99 != 34 && v98 != (const char *)inp )
                  connect_state->cl = v113;
              }
              else
              {
                v12 = data;
                Curl_infof(data, "Ignoring Content-Length in CONNECT %03d response\n", v97, v88);
              }
              goto LABEL_187;
            }
LABEL_151:
            v90 = *v88;
            v91 = v87 - 97;
            v92 = v87 - 32;
            v94 = *v88 - 97;
            v95 = *v88 - 32;
LABEL_152:
            if ( v91 < 0x1Au )
            {
              if ( v94 < 0x1Au )
              {
LABEL_154:
                if ( v92 == v95 )
                  goto LABEL_155;
                goto LABEL_159;
              }
            }
            else
            {
              v92 = v87;
              if ( v94 < 0x1Au )
                goto LABEL_154;
            }
            if ( v92 == v90 )
              goto LABEL_155;
LABEL_159:
            if ( Curl_compareheader(connect_state->line_start, "Connection:", "close") )
            {
LABEL_160:
              *((_BYTE *)connect_state + 16420) |= 2u;
              v12 = data;
              goto LABEL_187;
            }
            v103 = 84;
            v104 = 0;
            v105 = 18;
            do
            {
              v106 = v104[(_QWORD)v61];
              if ( !v106 )
              {
                v104 = &v104[(_QWORD)v61];
                if ( !v105 )
                  goto LABEL_193;
                goto LABEL_189;
              }
              v107 = v103 - 97;
              v108 = v103 - 32;
              v109 = v103 - 32;
              if ( (unsigned __int8)(v103 - 97) >= 0x1Au )
                v109 = v103;
              v110 = v106 - 97;
              v111 = v106 - 32;
              v112 = v106 - 32;
              if ( (unsigned __int8)(v106 - 97) >= 0x1Au )
                v112 = v104[(_QWORD)v61];
              if ( v109 != v112 )
                goto LABEL_190;
              --v105;
              v103 = aTransferEncodi_1[(_QWORD)v104++ + 1];
            }
            while ( v103 );
            v104 = &v104[(_QWORD)v61];
            v103 = 0;
            if ( !v105 )
            {
LABEL_193:
              v114 = (unsigned int)*p_httpcode;
              if ( (unsigned int)(v114 - 200) > 0x63 )
              {
                v116 = Curl_compareheader(v61, "Transfer-Encoding:", "chunked");
                v12 = data;
                if ( v116 )
                {
                  Curl_infof(data, "CONNECT responded chunked\n");
                  *((_BYTE *)connect_state + 16420) |= 1u;
                  *(_QWORD *)&conn->chunk.hexindex = 0;
                  conn->chunk.dataleft = 0;
                }
              }
              else
              {
                v12 = data;
                Curl_infof(data, "Ignoring Transfer-Encoding in CONNECT %03d response\n", v114, v104);
              }
              goto LABEL_187;
            }
LABEL_189:
            v106 = *v104;
            v107 = v103 - 97;
            v108 = v103 - 32;
            v110 = *v104 - 97;
            v111 = *v104 - 32;
LABEL_190:
            if ( v107 < 0x1Au )
            {
              if ( v110 < 0x1Au )
              {
LABEL_192:
                if ( v108 == v111 )
                  goto LABEL_193;
LABEL_197:
                if ( Curl_compareheader(v61, "Proxy-Connection:", "close") )
                  goto LABEL_160;
                v115 = __isoc99_sscanf(v61, "HTTP/1.%d %d", &v132, p_httpcode);
                v12 = data;
                if ( v115 == 2 )
                  data->info.httpproxycode = data->req.httpcode;
                goto LABEL_187;
              }
            }
            else
            {
              v108 = v103;
              if ( v110 < 0x1Au )
                goto LABEL_192;
            }
            if ( v108 == v106 )
              goto LABEL_193;
            goto LABEL_197;
          }
        }
        else
        {
          v79 = v74;
          if ( v81 < 0x1Au )
            goto LABEL_129;
        }
        if ( v79 != v77 )
          goto LABEL_136;
        goto LABEL_133;
      }
      connect_state->ptr = (char *)connect_state;
      v47 = connect_state->cl;
      if ( v47 )
      {
        connect_state->cl = v47 - 1;
        if ( v47 <= 1 )
        {
          connect_state->keepon = 0;
          connect_state->tunnel_state = TUNNEL_COMPLETE;
          goto LABEL_207;
        }
      }
      else
      {
        inp = 0;
        if ( Curl_httpchunk_read(conn, connect_state->connect_buffer, 1, (ssize_t *)&inp) == CHUNKE_STOP )
        {
          Curl_infof(v12, "chunk reading DONE\n");
          connect_state->keepon = 0;
          connect_state->tunnel_state = TUNNEL_COMPLETE;
        }
      }
    }
    if ( v12->set.proxyauth && v12->state.authproxy.avail )
    {
      *((_BYTE *)&conn->bits + 6) |= 0x80u;
      v36 = 0;
      Curl_infof(v12, "Proxy CONNECT connection closed\n");
    }
    else
    {
      Curl_failf(v12, "Proxy CONNECT aborted");
      v36 = 1;
    }
LABEL_206:
    connect_state->keepon = 0;
LABEL_207:
    if ( Curl_pgrsUpdate(conn) )
    {
LABEL_222:
      v11 = CURLE_ABORTED_BY_CALLBACK;
      goto LABEL_242;
    }
    v11 = CURLE_RECV_ERROR;
    if ( v36 )
      goto LABEL_242;
    remote_port = v131;
    if ( (unsigned int)(v12->info.httpproxycode - 200) < 0x64 )
      goto LABEL_213;
    v57 = Curl_http_auth_act(conn);
    if ( v57 )
    {
LABEL_225:
      v11 = v57;
      goto LABEL_242;
    }
    if ( (*((_BYTE *)&conn->bits + 4) & 1) != 0 )
      *((_BYTE *)connect_state + 16420) |= 2u;
LABEL_213:
    newurl = v12->req.newurl;
    if ( (*((_BYTE *)connect_state + 16420) & 2) == 0 )
    {
      if ( !newurl )
        goto LABEL_228;
      if ( connect_state->tunnel_state == TUNNEL_COMPLETE )
      {
        v118 = conn->connect_state;
        v118->tunnel_state = TUNNEL_INIT;
        v118->keepon = 1;
        v118->line_start = (char *)v118;
        v118->ptr = (char *)v118;
        v118->cl = 0;
        *((_BYTE *)v118 + 16420) &= ~2u;
        newurl = v12->req.newurl;
      }
      if ( !newurl )
        goto LABEL_228;
      continue;
    }
    break;
  }
  if ( newurl )
  {
    v119 = v128;
    Curl_closesocket(conn, conn->sock[v128]);
    conn->sock[v119] = -1;
  }
LABEL_228:
  if ( (unsigned int)(v12->info.httpproxycode - 200) < 0x64 )
  {
    connect_state->tunnel_state = TUNNEL_COMPLETE;
    Curl_cfree(conn->allocptr.proxyuserpwd);
    conn->allocptr.proxyuserpwd = 0;
    *((_BYTE *)&v12->state.authproxy + 24) |= 1u;
    Curl_infof(v12, "Proxy replied %d to CONNECT request\n", v12->info.httpproxycode);
    *((_BYTE *)&v12->req + 1392) &= ~8u;
    *((_BYTE *)&conn->bits + 6) &= ~1u;
  }
  else
  {
    v120 = v12->req.newurl;
    if ( (*((_BYTE *)connect_state + 16420) & 2) != 0 && v120 )
    {
      *((_BYTE *)&conn->bits + 6) |= 0x80u;
      Curl_infof(v12, "Connect me again please\n");
      conn->connect_state->tunnel_state = TUNNEL_COMPLETE;
      Curl_infof(conn->data, "CONNECT phase completed!\n");
    }
    else
    {
      Curl_cfree(v120);
      v12->req.newurl = 0;
      if ( (conn->handler->flags & 0x200) == 0 && (*((_DWORD *)&conn->bits + 1) & 1) != 1 )
        *((_DWORD *)&conn->bits + 1) = *((_DWORD *)&conn->bits + 1) & 0xFFFFFFFE | 1;
      v121 = v128;
      Curl_closesocket(conn, conn->sock[v128]);
      conn->sock[v121] = -1;
    }
    connect_state->tunnel_state = TUNNEL_INIT;
    if ( *((char *)&conn->bits + 6) >= 0 )
    {
      Curl_failf(v12, "Received HTTP code %d from proxy after CONNECT", v12->req.httpcode);
      goto LABEL_242;
    }
  }
LABEL_7:
  v10 = conn->connect_state;
  v11 = CURLE_OK;
  if ( !v10 || v10->tunnel_state == TUNNEL_COMPLETE )
    goto LABEL_242;
  return v11;
}


// Address: 0x2730a60 | Name: Curl_connect_complete
bool __fastcall Curl_connect_complete(connectdata *conn)
{
  http_connect_state *connect_state; // rax

  connect_state = conn->connect_state;
  return !connect_state || connect_state->tunnel_state == TUNNEL_COMPLETE;
}


// Address: 0x2730a80 | Name: Curl_connect_free
void __fastcall Curl_connect_free(Curl_easy *data)
{
  connectdata *conn; // rbx
  http_connect_state *connect_state; // rdi

  conn = data->conn;
  connect_state = conn->connect_state;
  if ( connect_state )
  {
    Curl_cfree(connect_state);
    conn->connect_state = 0;
  }
}


