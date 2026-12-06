// Address: 0x27197c0 | Name: Curl_sasl_cleanup
void __fastcall Curl_sasl_cleanup(connectdata *conn, unsigned int authused)
{
  ;
}


// Address: 0x27197d0 | Name: Curl_sasl_decode_mech
unsigned int __fastcall Curl_sasl_decode_mech(const char *ptr, size_t maxlen, size_t *len)
{
  const char *name; // rsi
  __int64 v6; // rbx
  size_t v7; // r13
  __int64 v8; // rax

  name = "LOGIN";
  v6 = 1;
  while ( 1 )
  {
    v7 = mechtable[v6 - 1].len;
    if ( v7 <= maxlen && !memcmp(ptr, name, mechtable[v6 - 1].len) )
    {
      if ( len )
        *len = v7;
      if ( v7 == maxlen )
        break;
      v8 = (unsigned __int8)ptr[v7];
      if ( ((v8 & 0x80u) != 0LL || (unsigned __int64)(v8 - 65) >= 0x1A && (unsigned __int64)(v8 - 48) >= 0xA)
        && (_BYTE)v8 != 95
        && (_BYTE)v8 != 45 )
      {
        break;
      }
    }
    name = mechtable[v6++].name;
    if ( v6 == 10 )
      return 0;
  }
  return mechtable[v6 - 1].bit;
}


// Address: 0x2719880 | Name: Curl_sasl_parse_url_auth_option
CURLcode __fastcall Curl_sasl_parse_url_auth_option(SASL *sasl, const char *value, size_t len)
{
  CURLcode result; // eax
  const char *name; // rsi
  __int64 v7; // rbp
  size_t v8; // rbx
  __int64 v9; // rax

  result = CURLE_URL_MALFORMAT;
  if ( !len )
    return result;
  if ( sasl->resetprefs )
  {
    sasl->resetprefs = 0;
    sasl->prefmech = 0;
  }
  if ( !strncmp(value, "*", len) )
  {
    sasl->prefmech = -33;
    return CURLE_OK;
  }
  name = "LOGIN";
  v7 = 1;
  while ( 1 )
  {
    v8 = mechtable[v7 - 1].len;
    if ( v8 > len || memcmp(value, name, mechtable[v7 - 1].len) )
      goto LABEL_8;
    if ( v8 == len )
      break;
    v9 = (unsigned __int8)value[v8];
    if ( ((v9 & 0x80u) != 0LL || (unsigned __int64)(v9 - 65) >= 0x1A && (unsigned __int64)(v9 - 48) >= 0xA)
      && (_BYTE)v9 != 95
      && (_BYTE)v9 != 45 )
    {
      goto LABEL_21;
    }
LABEL_8:
    name = mechtable[v7++].name;
    if ( v7 == 10 )
      return CURLE_URL_MALFORMAT;
  }
  v8 = len;
LABEL_21:
  result = CURLE_URL_MALFORMAT;
  if ( v8 == len )
  {
    sasl->prefmech |= mechtable[v7 - 1].bit;
    return CURLE_OK;
  }
  return result;
}


// Address: 0x2719980 | Name: Curl_sasl_init
void __fastcall Curl_sasl_init(SASL *sasl, const SASLproto *params)
{
  sasl->params = params;
  *(_OWORD *)&sasl->state = xmmword_3E7C60;
  *(_WORD *)&sasl->resetprefs = 1;
  sasl->force_ir = 0;
}


// Address: 0x27199a0 | Name: Curl_sasl_can_authenticate
bool __fastcall Curl_sasl_can_authenticate(SASL *sasl, connectdata *conn)
{
  _BOOL4 v2; // eax

  if ( *((char *)&conn->bits + 4) < 0 )
    LOBYTE(v2) = 1;
  else
    return (sasl->prefmech & sasl->authmechs & 0x20) >> 5;
  return v2;
}


// Address: 0x27199c0 | Name: Curl_sasl_start
CURLcode __fastcall Curl_sasl_start(SASL *sasl, connectdata *conn, bool force_ir, saslprogress *progress)
{
  Curl_easy *data; // rsi
  __int64 v8; // rcx
  char *name; // rax
  __int64 remote_port; // rcx
  Curl_easy *v11; // rdi
  char *v12; // r12
  CURLcode v13; // ebp
  char *oauth_bearer; // r8
  const char *v16; // r13
  int v17; // eax
  char *v18; // rbp
  const char *v19; // rax
  size_t *v20; // r9
  int v21; // ecx
  char *user; // rbp
  const char *v23; // rax
  size_t *v24; // r9
  char *v25; // rdi
  char *passwd; // rbp
  size_t v27; // r13
  size_t v28; // rax
  Curl_easy *v29; // rax
  Curl_easy *v30; // r12
  void *v31; // rbp
  size_t *v32; // r9
  char *v33; // rcx
  char *v34; // rax
  Curl_easy *v35; // r13
  const char *v36; // rax
  size_t *v37; // r9
  char *v38; // rax
  char *v39; // rax
  size_t maxirlen; // rbp
  size_t v41; // rax
  CURLcode v42; // eax
  saslstate v43; // eax
  size_t outlen; // [rsp+10h] [rbp-68h] BYREF
  char *outptr; // [rsp+18h] [rbp-60h] BYREF
  void *v46; // [rsp+20h] [rbp-58h]
  void *src; // [rsp+28h] [rbp-50h]
  __int64 v48; // [rsp+30h] [rbp-48h]
  char *inputbuff; // [rsp+38h] [rbp-40h]
  size_t n; // [rsp+40h] [rbp-38h]

  data = conn->data;
  outptr = 0;
  outlen = 0;
  if ( conn->http_proxy.proxytype != CURLPROXY_HTTPS )
  {
    name = conn->host.name;
LABEL_7:
    remote_port = conn->remote_port;
    goto LABEL_8;
  }
  v8 = 352;
  if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
    v8 = 208;
  name = *(char **)((char *)&conn->data + v8);
  if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
    goto LABEL_7;
  remote_port = conn->port;
LABEL_8:
  sasl->force_ir = force_ir;
  sasl->authused = 0;
  v11 = (Curl_easy *)(sasl->authmechs & sasl->prefmech);
  *progress = SASL_IDLE;
  if ( ((unsigned __int8)v11 & 0x20) != 0 && !*conn->passwd )
  {
    sasl->authused = 32;
    if ( !force_ir && (*((_BYTE *)&data->set + 2237) & 4) == 0 )
    {
      v21 = 4;
      v17 = 16;
      v16 = "EXTERNAL";
      goto LABEL_58;
    }
    user = conn->user;
    v23 = (const char *)strlen(user);
    if ( !v23 )
    {
      v38 = Curl_cstrdup("=");
      outptr = v38;
      if ( v38 )
      {
        v12 = v38;
        outlen = 1;
        v16 = "EXTERNAL";
        LODWORD(v46) = 16;
        v21 = 4;
        goto LABEL_59;
      }
LABEL_54:
      outlen = 0;
      v13 = CURLE_OUT_OF_MEMORY;
      goto LABEL_55;
    }
    v13 = (unsigned int)base64_encode(
                          "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                          (Curl_easy *)user,
                          v23,
                          &outptr,
                          &outlen,
                          v24);
    v16 = "EXTERNAL";
    v17 = 16;
    v21 = 4;
    if ( v13 == CURLE_OK )
      goto LABEL_58;
LABEL_45:
    v12 = outptr;
    goto LABEL_13;
  }
  if ( *((char *)&conn->bits + 4) >= 0 )
  {
LABEL_11:
    v12 = 0;
LABEL_12:
    v13 = CURLE_OK;
    goto LABEL_13;
  }
  if ( ((unsigned __int16)v11 & 0x100) != 0 )
  {
    oauth_bearer = conn->oauth_bearer;
    if ( oauth_bearer )
    {
      sasl->authused = 256;
      if ( !force_ir && (*((_BYTE *)&data->set + 2237) & 4) == 0 )
      {
        v21 = 13;
        v17 = 14;
        v16 = "OAUTHBEARER";
        goto LABEL_58;
      }
      v13 = Curl_auth_create_oauth_bearer_message(v11, conn->user, name, remote_port, oauth_bearer, &outptr, &outlen);
      v16 = "OAUTHBEARER";
      v17 = 14;
LABEL_44:
      v21 = 13;
      if ( v13 )
        goto LABEL_45;
LABEL_58:
      v12 = outptr;
      LODWORD(v46) = v17;
      if ( !outptr )
      {
        LODWORD(src) = v21;
        goto LABEL_63;
      }
LABEL_59:
      LODWORD(src) = v21;
      maxirlen = sasl->params->maxirlen;
      if ( !maxirlen )
        goto LABEL_64;
      v41 = strlen(v16);
      if ( outlen + v41 <= maxirlen )
        goto LABEL_64;
      Curl_cfree(v12);
      outptr = 0;
LABEL_63:
      v12 = 0;
LABEL_64:
      v42 = sasl->params->sendauth(conn, v16, v12);
      if ( v42 )
      {
        v13 = v42;
        goto LABEL_13;
      }
      *progress = SASL_INPROGRESS;
      v43 = (int)v46;
      if ( !v12 )
        v43 = (int)src;
      sasl->state = v43;
      goto LABEL_12;
    }
  }
  if ( (char)v11 < 0 )
  {
    v33 = conn->oauth_bearer;
    if ( v33 )
    {
      sasl->authused = 128;
      if ( !force_ir && (*((_BYTE *)&data->set + 2237) & 4) == 0 )
      {
        v21 = 13;
        v17 = 16;
        v16 = "XOAUTH2";
        goto LABEL_58;
      }
      v12 = 0;
      v34 = curl_maprintf(aUserS, conn->user, v33);
      if ( !v34 )
      {
        v13 = CURLE_OUT_OF_MEMORY;
        goto LABEL_13;
      }
      v35 = (Curl_easy *)v34;
      v36 = (const char *)strlen(v34);
      v13 = (unsigned int)base64_encode(
                            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                            v35,
                            v36,
                            &outptr,
                            &outlen,
                            v37);
      Curl_cfree(v35);
      v16 = "XOAUTH2";
      v17 = 16;
      goto LABEL_44;
    }
  }
  if ( ((unsigned __int8)v11 & 2) == 0 )
  {
    if ( ((unsigned __int8)v11 & 1) == 0 )
      goto LABEL_11;
    sasl->authused = 1;
    if ( !force_ir && (*((_BYTE *)&data->set + 2237) & 4) == 0 )
    {
      v21 = 2;
      v17 = 3;
      v16 = "LOGIN";
      goto LABEL_58;
    }
    v18 = conn->user;
    v19 = (const char *)strlen(v18);
    if ( v19 )
    {
      v13 = (unsigned int)base64_encode(
                            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                            (Curl_easy *)v18,
                            v19,
                            &outptr,
                            &outlen,
                            v20);
      v16 = "LOGIN";
      v17 = 3;
      v21 = 2;
      if ( v13 == CURLE_OK )
        goto LABEL_58;
      goto LABEL_45;
    }
    v39 = Curl_cstrdup("=");
    outptr = v39;
    if ( v39 )
    {
      v12 = v39;
      outlen = 1;
      v16 = "LOGIN";
      LODWORD(v46) = 3;
      v21 = 2;
      goto LABEL_59;
    }
    goto LABEL_54;
  }
  sasl->authused = 2;
  if ( !force_ir && (*((_BYTE *)&data->set + 2237) & 4) == 0 )
  {
    v21 = 1;
    v17 = 16;
    v16 = "PLAIN";
    goto LABEL_58;
  }
  v25 = conn->user;
  passwd = conn->passwd;
  outlen = 0;
  outptr = 0;
  src = v25;
  v27 = strlen(v25);
  v46 = passwd;
  v28 = strlen(passwd);
  v12 = 0;
  v13 = CURLE_OUT_OF_MEMORY;
  if ( !(v27 >> 62) && v28 <= 0x7FFFFFFFFFFFFFFDLL )
  {
    n = v28;
    inputbuff = (char *)(v28 + 2 * v27 + 2);
    v29 = (Curl_easy *)Curl_cmalloc((size_t)inputbuff);
    if ( !v29 )
    {
LABEL_55:
      v12 = 0;
      goto LABEL_13;
    }
    v30 = v29;
    v31 = src;
    memcpy(v29, src, v27);
    *((_BYTE *)&v30->next + v27) = 0;
    v48 = 2 * v27;
    memcpy((char *)&v30->next + v27 + 1, v31, v27);
    *((_BYTE *)&v30->next + (v48 | 1)) = 0;
    memcpy((char *)&v30->next + 2 * v27 + 2, v46, n);
    v13 = (unsigned int)base64_encode(
                          "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                          v30,
                          inputbuff,
                          &outptr,
                          &outlen,
                          v32);
    Curl_cfree(v30);
    v16 = "PLAIN";
    v17 = 16;
    v21 = 1;
    if ( v13 == CURLE_OK )
      goto LABEL_58;
    goto LABEL_45;
  }
LABEL_13:
  Curl_cfree(v12);
  return v13;
}


// Address: 0x271a200 | Name: Curl_sasl_continue
CURLcode __fastcall Curl_sasl_continue(SASL *sasl, connectdata *conn, int code, saslprogress *progress)
{
  Curl_easy *data; // rdi
  __int64 v8; // rcx
  char *name; // rax
  __int64 port; // rcx
  saslstate state; // esi
  CURLcode oauth_bearer_message; // ebp
  saslstate v13; // r12d
  char *user; // rdi
  char *passwd; // r12
  size_t v16; // r13
  size_t v17; // rax
  char *v18; // rax
  char *v19; // r12
  void *v20; // rbp
  size_t *v21; // r9
  Curl_easy *v22; // rsi
  const char *v23; // rdx
  char *v24; // rbp
  const char *v25; // rax
  size_t *v26; // r9
  char *v27; // rbp
  const char *v28; // rax
  size_t *v29; // r9
  char *v30; // rsi
  char *v31; // rax
  const char *v32; // rsi
  char *v33; // rax
  char *v34; // rax
  char *outptr; // [rsp+10h] [rbp-68h] BYREF
  size_t insize[2]; // [rsp+18h] [rbp-60h] BYREF
  const char *v38; // [rsp+28h] [rbp-50h]
  size_t n; // [rsp+30h] [rbp-48h]
  void *v40; // [rsp+38h] [rbp-40h]
  void *src; // [rsp+40h] [rbp-38h]

  data = conn->data;
  insize[0] = 0;
  if ( conn->http_proxy.proxytype == CURLPROXY_HTTPS )
  {
    v8 = 352;
    if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
      v8 = 208;
    name = *(char **)((char *)&conn->data + v8);
    if ( conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
    {
      port = conn->port;
      goto LABEL_8;
    }
  }
  else
  {
    name = conn->host.name;
  }
  port = conn->remote_port;
LABEL_8:
  outptr = 0;
  *progress = SASL_INPROGRESS;
  state = sasl->state;
  if ( state != SASL_FINAL )
  {
    if ( state == SASL_CANCEL )
    {
      sasl->authmechs ^= sasl->authused;
      oauth_bearer_message = Curl_sasl_start(sasl, conn, sasl->force_ir, progress);
      v13 = sasl->state;
      if ( oauth_bearer_message == CURLE_OK )
        goto LABEL_47;
      goto LABEL_17;
    }
    if ( state == SASL_OAUTH2_RESP )
    {
      if ( sasl->params->finalcode == code )
      {
        *progress = SASL_DONE;
        sasl->state = SASL_STOP;
        return CURLE_OK;
      }
      if ( sasl->params->contcode == code )
      {
        insize[0] = (size_t)Curl_cstrdup("AQ==");
        oauth_bearer_message = CURLE_OUT_OF_MEMORY;
        if ( insize[0] )
          oauth_bearer_message = CURLE_OK;
        goto LABEL_46;
      }
    }
    else if ( sasl->params->contcode == code )
    {
      switch ( state )
      {
        case SASL_STOP:
          *progress = SASL_DONE;
          return CURLE_OK;
        case SASL_PLAIN:
          user = conn->user;
          passwd = conn->passwd;
          outptr = 0;
          insize[0] = 0;
          src = user;
          v16 = strlen(user);
          v17 = strlen(passwd);
          oauth_bearer_message = CURLE_OUT_OF_MEMORY;
          if ( v16 >> 62 )
            goto LABEL_54;
          if ( v17 > 0x7FFFFFFFFFFFFFFDLL )
            goto LABEL_54;
          v40 = passwd;
          n = v17;
          v38 = (const char *)(v17 + 2 * v16 + 2);
          v18 = (char *)Curl_cmalloc((size_t)v38);
          if ( !v18 )
            goto LABEL_54;
          v19 = v18;
          v20 = src;
          memcpy(v18, src, v16);
          v19[v16] = 0;
          insize[1] = 2 * v16;
          memcpy(&v19[v16 + 1], v20, v16);
          v19[(2 * v16) | 1] = 0;
          memcpy(&v19[2 * v16 + 2], v40, n);
          v22 = (Curl_easy *)v19;
          v23 = v38;
          goto LABEL_45;
        case SASL_LOGIN:
          v24 = conn->user;
          v25 = (const char *)strlen(v24);
          if ( v25 )
          {
            oauth_bearer_message = (unsigned int)base64_encode(
                                                   "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                                                   (Curl_easy *)v24,
                                                   v25,
                                                   (char **)insize,
                                                   (size_t *)&outptr,
                                                   v26);
            v13 = SASL_LOGIN_PASSWD;
            if ( oauth_bearer_message )
              goto LABEL_17;
            goto LABEL_47;
          }
          v34 = Curl_cstrdup("=");
          insize[0] = (size_t)v34;
          if ( !v34 )
            goto LABEL_52;
          v32 = v34;
          outptr = (_BYTE *)(&dword_0 + 1);
          v13 = SASL_LOGIN_PASSWD;
          goto LABEL_48;
        case SASL_LOGIN_PASSWD:
          v27 = conn->passwd;
          goto LABEL_36;
        case SASL_EXTERNAL:
          v27 = conn->user;
LABEL_36:
          v28 = (const char *)strlen(v27);
          if ( v28 )
          {
            oauth_bearer_message = (unsigned int)base64_encode(
                                                   "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                                                   (Curl_easy *)v27,
                                                   v28,
                                                   (char **)insize,
                                                   (size_t *)&outptr,
                                                   v29);
            break;
          }
          v31 = Curl_cstrdup("=");
          insize[0] = (size_t)v31;
          if ( v31 )
          {
            v32 = v31;
            outptr = (_BYTE *)(&dword_0 + 1);
            v13 = SASL_FINAL;
            goto LABEL_48;
          }
LABEL_52:
          outptr = 0;
          goto LABEL_53;
        case SASL_OAUTH2:
          v30 = conn->user;
          if ( sasl->authused == 256 )
          {
            oauth_bearer_message = (unsigned int)Curl_auth_create_oauth_bearer_message(
                                                   data,
                                                   v30,
                                                   name,
                                                   port,
                                                   conn->oauth_bearer,
                                                   (char **)insize,
                                                   (size_t *)&outptr);
            v13 = SASL_OAUTH2_RESP;
            if ( oauth_bearer_message )
              goto LABEL_17;
            goto LABEL_47;
          }
          v33 = curl_maprintf(aUserS, v30, conn->oauth_bearer, port);
          if ( !v33 )
          {
LABEL_53:
            oauth_bearer_message = CURLE_OUT_OF_MEMORY;
            goto LABEL_54;
          }
          v19 = v33;
          v22 = (Curl_easy *)v33;
          v23 = (const char *)strlen(v33);
LABEL_45:
          oauth_bearer_message = (unsigned int)base64_encode(
                                                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                                                 v22,
                                                 v23,
                                                 (char **)insize,
                                                 (size_t *)&outptr,
                                                 v21);
          Curl_cfree(v19);
          break;
        default:
          Curl_failf(data, "Unsupported SASL authentication mechanism", code);
          oauth_bearer_message = CURLE_UNSUPPORTED_PROTOCOL;
          goto LABEL_54;
      }
LABEL_46:
      v13 = SASL_FINAL;
      if ( oauth_bearer_message == CURLE_OK )
      {
LABEL_47:
        v32 = (const char *)insize[0];
        if ( insize[0] )
LABEL_48:
          oauth_bearer_message = sasl->params->sendcont(conn, v32);
        else
          oauth_bearer_message = CURLE_OK;
LABEL_55:
        Curl_cfree((void *)insize[0]);
        sasl->state = v13;
        return oauth_bearer_message;
      }
LABEL_17:
      if ( oauth_bearer_message == CURLE_BAD_CONTENT_ENCODING )
      {
        oauth_bearer_message = sasl->params->sendcont(conn, "*");
        v13 = SASL_CANCEL;
      }
      else
      {
LABEL_54:
        *progress = SASL_DONE;
        v13 = SASL_STOP;
      }
      goto LABEL_55;
    }
    *progress = SASL_DONE;
    sasl->state = SASL_STOP;
    return CURLE_LOGIN_DENIED;
  }
  oauth_bearer_message = CURLE_LOGIN_DENIED;
  if ( sasl->params->finalcode == code )
    oauth_bearer_message = CURLE_OK;
  *progress = SASL_DONE;
  sasl->state = SASL_STOP;
  return oauth_bearer_message;
}


