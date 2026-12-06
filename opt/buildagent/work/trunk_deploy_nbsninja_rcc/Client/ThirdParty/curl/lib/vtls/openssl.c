// Address: 0x274df40 | Name: Curl_ossl_init
int __cdecl Curl_ossl_init()
{
  int v0; // eax
  char *v2; // rax
  const char *v3; // rax
  char *v4; // rbx
  FILE *v5; // rax

  OPENSSL_load_builtin_modules();
  ENGINE_load_builtin_engines();
  CONF_modules_load_file(0, 0, 48);
  if ( !keylog_file_fp && (v2 = getenv("SSLKEYLOGFILE")) != 0 && *v2 && (v3 = Curl_cstrdup(v2)) != 0 )
  {
    v4 = (char *)v3;
    v5 = fopen(v3, "a");
    keylog_file_fp = v5;
    if ( v5 && setvbuf(v5, 0, 1, 0x1000u) )
    {
      fclose(keylog_file_fp);
      keylog_file_fp = 0;
    }
    Curl_cfree(v4);
    if ( dword_2870BE0 >= 0 )
      goto LABEL_4;
  }
  else if ( dword_2870BE0 >= 0 )
  {
    goto LABEL_4;
  }
  dword_2870BE0 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
  if ( dword_2870BE0 < 0 )
    return 0;
LABEL_4:
  v0 = dword_2870BE4;
  if ( dword_2870BE4 < 0 )
  {
    v0 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
    dword_2870BE4 = v0;
  }
  return v0 >= 0;
}


// Address: 0x274e050 | Name: Curl_ossl_cleanup
void __cdecl Curl_ossl_cleanup()
{
  if ( keylog_file_fp )
  {
    fclose(keylog_file_fp);
    keylog_file_fp = 0;
  }
}


// Address: 0x274e080 | Name: Curl_ossl_version
size_t __fastcall Curl_ossl_version(char *buffer, size_t size)
{
  unsigned __int64 v2; // rax
  char v3; // cl
  unsigned int v4; // edx
  char v6; // [rsp+Dh] [rbp-1Bh] BYREF
  __int16 v7; // [rsp+Eh] [rbp-1Ah]

  v7 = 0;
  v2 = OpenSSL_version_num();
  if ( v2 >= (unsigned __int64)&unk_906000 )
  {
    if ( (v2 & 0xFF0) != 0 )
    {
      v4 = (unsigned __int8)(v2 >> 4);
      if ( v4 < 0x1B )
      {
        v3 = (v2 >> 4) + 96;
      }
      else
      {
        LOBYTE(v7) = v4
                   - 1
                   - 26
                   * (((((unsigned __int64)(1321528399LL * (int)(v4 - 1)) >> 32) & 0x80000000) != 0LL) + (v4 - 1) / 0x1A)
                   + 98;
        v3 = 122;
      }
    }
    else
    {
      v3 = 0;
    }
  }
  else
  {
    LODWORD(v2) = 269488143;
    v3 = 0;
  }
  v6 = v3;
  return curl_msnprintf(
           buffer,
           size,
           "%s/%lx.%lx.%lx%s",
           "OpenSSL",
           (unsigned int)v2 >> 28,
           (unsigned __int8)((unsigned int)v2 >> 20),
           (unsigned __int8)((unsigned int)v2 >> 12),
           &v6);
}


// Address: 0x274e150 | Name: Curl_ossl_check_cxn
int __fastcall Curl_ossl_check_cxn(connectdata *conn)
{
  __int64 v1; // rax
  ssize_t v2; // rax
  ssize_t v3; // rcx
  int result; // eax
  int v5; // ecx
  int v6; // esi
  char buf; // [rsp+1h] [rbp-1h] BYREF

  buf = HIBYTE(v1);
  v2 = recv(conn->sock[0], &buf, 1u, 2);
  if ( v2 == -1 )
  {
    v5 = *__errno_location();
    result = 1;
    if ( (unsigned int)(v5 - 100) > 0xF )
      goto LABEL_10;
    v6 = 1437;
    if ( _bittest(&v6, v5 - 100) )
      return 0;
    if ( v5 != 115 )
    {
LABEL_10:
      if ( v5 != 11 )
        return -1;
    }
  }
  else
  {
    v3 = v2;
    result = 0;
    if ( v3 )
    {
      if ( v3 == 1 )
        return 1;
      return -1;
    }
  }
  return result;
}


// Address: 0x274e1c0 | Name: Curl_ossl_shutdown
int __fastcall Curl_ossl_shutdown(connectdata *conn, int sockindex)
{
  __int64 v2; // r14
  Curl_easy *data; // r15
  ssl_backend_data **p_backend; // r13
  int v5; // eax
  const char *v6; // r12
  __int64 v7; // rsi
  unsigned int error; // eax
  int *v9; // rax
  int v10; // ebp
  unsigned int v11; // ebx
  __int64 v12; // rax
  Curl_easy *v13; // r14
  int *v14; // rax
  int shutdown; // eax
  _QWORD v17[39]; // [rsp+0h] [rbp-138h] BYREF

  v17[32] = __readfsqword(0x28u);
  v2 = sockindex;
  data = conn->data;
  p_backend = &conn->ssl[sockindex].backend;
  if ( conn->data->set.ftp_ccc == CURLFTPSSL_CCC_ACTIVE )
    SSL_shutdown((*p_backend)->handle, sockindex);
  if ( (*p_backend)->handle )
  {
    v5 = Curl_socket_check(conn->sock[sockindex], -1, -1, 10000);
    if ( v5 <= 0 )
    {
LABEL_8:
      if ( v5 )
      {
        v9 = __errno_location();
        Curl_failf(data, "select/poll on SSL socket, errno: %d", *v9);
        v10 = -1;
        if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
        {
LABEL_33:
          SSL_free((*p_backend)->handle);
          (*p_backend)->handle = 0;
          return v10;
        }
      }
      else
      {
        v10 = 0;
        Curl_failf(data, "SSL shutdown timeout");
        if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
          goto LABEL_33;
      }
    }
    else
    {
      v6 = (const char *)v17;
      while ( 1 )
      {
        ERR_clear_error();
        v7 = (unsigned int)SSL_read((*p_backend)->handle, v17, 256);
        error = SSL_get_error((*p_backend)->handle, v7);
        if ( error != 2 )
          break;
        Curl_infof(data, "SSL_ERROR_WANT_READ\n");
        v5 = Curl_socket_check(conn->sock[v2], -1, -1, 10000);
        if ( v5 <= 0 )
          goto LABEL_8;
      }
      v11 = error;
      if ( !error || error == 6 )
      {
        v10 = 0;
        if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
          goto LABEL_33;
      }
      else if ( error == 3 )
      {
        v10 = 0;
        Curl_infof(data, "SSL_ERROR_WANT_WRITE\n");
        if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
          goto LABEL_33;
      }
      else
      {
        v12 = ERR_get_error();
        v13 = conn->data;
        if ( v12 )
        {
          ERR_error_string_n(v12, v17, 256);
        }
        else if ( v11 > 0xA )
        {
          v6 = "SSL_ERROR unknown";
        }
        else
        {
          v6 = off_29C99C0[v11];
        }
        v14 = __errno_location();
        v10 = 0;
        Curl_failf(v13, "OpenSSL SSL_read on shutdown: %s, errno %d", v6, *v14);
        if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
          goto LABEL_33;
      }
    }
    shutdown = SSL_get_shutdown((*p_backend)->handle);
    switch ( shutdown )
    {
      case 3:
        Curl_infof(data, "SSL_get_shutdown() returned SSL_SENT_SHUTDOWN|SSL_RECEIVED__SHUTDOWN\n");
        break;
      case 2:
        Curl_infof(data, "SSL_get_shutdown() returned SSL_RECEIVED_SHUTDOWN\n");
        break;
      case 1:
        Curl_infof(data, "SSL_get_shutdown() returned SSL_SENT_SHUTDOWN\n");
        break;
    }
    goto LABEL_33;
  }
  return 0;
}


// Address: 0x274e430 | Name: Curl_ossl_data_pending
bool __fastcall Curl_ossl_data_pending(const connectdata *conn, int connindex)
{
  SSL *handle; // rdi
  int v4; // ecx
  bool result; // al
  SSL *v6; // rdi
  int v7; // ecx

  handle = conn->ssl[connindex].backend->handle;
  if ( !handle || (v4 = SSL_pending(handle), result = 1, !v4) )
  {
    v6 = conn->proxy_ssl[connindex].backend->handle;
    if ( !v6 )
      return 0;
    v7 = SSL_pending(v6);
    result = 1;
    if ( !v7 )
      return 0;
  }
  return result;
}


// Address: 0x274e490 | Name: Curl_ossl_random
CURLcode __fastcall Curl_ossl_random(Curl_easy *data, unsigned __int8 *entropy, size_t length)
{
  int v3; // ebx
  CURLcode v4; // ecx
  CURLcode result; // eax

  v3 = length;
  if ( data )
  {
    v4 = Curl_ossl_seed(data);
    result = CURLE_FAILED_INIT;
    if ( v4 )
      return result;
    return 2 * ((unsigned int)RAND_bytes(entropy, v3 & 0x7FFFFFFF) != 1);
  }
  if ( (unsigned int)RAND_status(0) )
    return 2 * ((unsigned int)RAND_bytes(entropy, v3 & 0x7FFFFFFF) != 1);
  return CURLE_FAILED_INIT;
}


// Address: 0x274e4f0 | Name: Curl_ossl_cert_status_request
bool __cdecl Curl_ossl_cert_status_request()
{
  return 1;
}


// Address: 0x274e500 | Name: Curl_ossl_connect
CURLcode __fastcall Curl_ossl_connect(connectdata *conn, int sockindex)
{
  bool done; // [rsp+1h] [rbp-1h] BYREF

  done = 0;
  return ossl_connect_common(conn, sockindex, 0, &done);
}


// Address: 0x274e520 | Name: Curl_ossl_connect_nonblocking
CURLcode __fastcall Curl_ossl_connect_nonblocking(connectdata *conn, int sockindex, bool *done)
{
  return ossl_connect_common(conn, sockindex, 1, done);
}


// Address: 0x274e530 | Name: Curl_ossl_get_internals
void *__fastcall Curl_ossl_get_internals(ssl_connect_data *connssl, CURLINFO info)
{
  return (void *)*((_QWORD *)&connssl->backend->ctx + (info != CURLINFO_TLS_SESSION));
}


// Address: 0x274e550 | Name: Curl_ossl_close
void __fastcall Curl_ossl_close(connectdata *conn, int sockindex)
{
  ssl_backend_data **p_backend; // r15
  ssl_backend_data *v4; // rax
  SSL *handle; // rdi
  ssl_backend_data **v6; // r15
  ssl_backend_data *v7; // rax
  SSL *v8; // rdi

  p_backend = &conn->ssl[sockindex].backend;
  v4 = *p_backend;
  handle = (*p_backend)->handle;
  if ( handle )
  {
    SSL_shutdown(handle, sockindex);
    SSL_set_connect_state((*p_backend)->handle);
    SSL_free((*p_backend)->handle);
    v4 = *p_backend;
    (*p_backend)->handle = 0;
  }
  if ( v4->ctx )
  {
    SSL_CTX_free(v4->ctx);
    (*p_backend)->ctx = 0;
  }
  v6 = &conn->proxy_ssl[sockindex].backend;
  v7 = *v6;
  v8 = (*v6)->handle;
  if ( v8 )
  {
    SSL_shutdown(v8, sockindex);
    SSL_set_connect_state((*v6)->handle);
    SSL_free((*v6)->handle);
    v7 = *v6;
    (*v6)->handle = 0;
  }
  if ( v7->ctx )
  {
    SSL_CTX_free(v7->ctx);
    (*v6)->ctx = 0;
  }
}


// Address: 0x274e620 | Name: Curl_ossl_close_all
void __fastcall Curl_ossl_close_all(Curl_easy *data)
{
  if ( data->state.engine )
  {
    ENGINE_finish();
    ENGINE_free(data->state.engine);
    data->state.engine = 0;
  }
}


// Address: 0x274e650 | Name: Curl_ossl_session_free
// Alternative name is 'j_.SSL_SESSION_free'
// attributes: thunk
void __fastcall Curl_ossl_session_free(void *ptr)
{
  SSL_SESSION_free(ptr);
}


// Address: 0x274e660 | Name: Curl_ossl_set_engine
CURLcode __fastcall Curl_ossl_set_engine(Curl_easy *data, const char *engine)
{
  __int64 v2; // rax
  void *v3; // rbx
  __int64 error; // rax
  char v6[264]; // [rsp+0h] [rbp-128h] BYREF
  unsigned __int64 v7; // [rsp+108h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  v2 = ENGINE_by_id(engine);
  if ( v2 )
  {
    v3 = (void *)v2;
    if ( data->state.engine )
    {
      ENGINE_finish();
      ENGINE_free(data->state.engine);
      data->state.engine = 0;
    }
    if ( (unsigned int)ENGINE_init(v3) )
    {
      data->state.engine = v3;
      return CURLE_OK;
    }
    else
    {
      ENGINE_free(v3);
      error = ERR_get_error();
      ERR_error_string_n(error, v6, 256);
      Curl_failf(data, "Failed to initialise SSL Engine '%s':\n%s", engine, v6);
      return CURLE_SSL_ENGINE_INITFAILED;
    }
  }
  else
  {
    Curl_failf(data, "SSL Engine '%s' not found", engine);
    return CURLE_SSL_ENGINE_NOTFOUND;
  }
}


// Address: 0x274e750 | Name: Curl_ossl_set_engine_default
CURLcode __fastcall Curl_ossl_set_engine_default(Curl_easy *data)
{
  void *engine; // rdi
  int v3; // ebp
  const char *id; // rcx
  CURLcode v5; // ebp

  engine = data->state.engine;
  if ( !engine )
    return CURLE_OK;
  v3 = ENGINE_set_default(engine, 0xFFFF);
  id = (const char *)ENGINE_get_id(data->state.engine);
  if ( v3 <= 0 )
  {
    Curl_failf(data, "set default crypto engine '%s' failed", id);
    return CURLE_SSL_ENGINE_SETFAILED;
  }
  else
  {
    v5 = CURLE_OK;
    Curl_infof(data, "set default crypto engine '%s'\n", id);
  }
  return v5;
}


// Address: 0x274e7c0 | Name: Curl_ossl_engines_list
curl_slist *__fastcall Curl_ossl_engines_list(Curl_easy *data)
{
  __int64 first; // rax
  __int64 next; // r15
  curl_slist *v3; // rbx
  const char *id; // rax
  char *v5; // rax
  char *v6; // r12
  curl_slist *v7; // rax
  curl_slist *v8; // r14
  curl_slist *v9; // rcx
  curl_slist *v10; // rax
  curl_slist *v11; // r15

  first = ENGINE_get_first(data);
  if ( !first )
    return 0;
  next = first;
  v3 = 0;
  while ( 1 )
  {
    id = (const char *)ENGINE_get_id(next);
    v5 = Curl_cstrdup(id);
    if ( !v5 )
      break;
    v6 = v5;
    v7 = (curl_slist *)Curl_cmalloc(0x10u);
    if ( !v7 )
    {
      Curl_cfree(v6);
      break;
    }
    v8 = v7;
    v7->next = 0;
    v7->data = v6;
    if ( v3 )
    {
      v9 = v3;
      do
      {
        v10 = v9;
        v9 = v9->next;
      }
      while ( v9 );
      v10->next = v8;
      v8 = v3;
    }
    next = ENGINE_get_next(next);
    v3 = v8;
    if ( !next )
      return v8;
  }
  v8 = 0;
  if ( v3 )
  {
    do
    {
      v11 = v3->next;
      Curl_cfree(v3->data);
      v3->data = 0;
      Curl_cfree(v3);
      v3 = v11;
    }
    while ( v11 );
  }
  return v8;
}


// Address: 0x274e8c0 | Name: Curl_ossl_md5sum
CURLcode __fastcall Curl_ossl_md5sum(unsigned __int8 *tmp, size_t tmplen, unsigned __int8 *md5sum, size_t unused)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  _DWORD v8[9]; // [rsp+0h] [rbp-24h] BYREF

  v8[0] = 0;
  v5 = EVP_MD_CTX_new(tmp, tmplen, md5sum, unused);
  v6 = EVP_md5();
  EVP_DigestInit_ex(v5, v6, 0);
  EVP_DigestUpdate(v5, tmp, tmplen);
  EVP_DigestFinal_ex(v5, md5sum, v8);
  EVP_MD_CTX_free(v5);
  return CURLE_OK;
}


// Address: 0x274e930 | Name: Curl_ossl_sha256sum
CURLcode __fastcall Curl_ossl_sha256sum(
        const unsigned __int8 *tmp,
        size_t tmplen,
        unsigned __int8 *sha256sum,
        size_t unused)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  _DWORD v8[9]; // [rsp+0h] [rbp-24h] BYREF

  v8[0] = 0;
  v5 = EVP_MD_CTX_new(tmp, tmplen, sha256sum, unused);
  v6 = EVP_sha256(tmp);
  EVP_DigestInit_ex(v5, v6, 0);
  EVP_DigestUpdate(v5, tmp, tmplen);
  EVP_DigestFinal_ex(v5, sha256sum, v8);
  EVP_MD_CTX_free(v5);
  return CURLE_OK;
}


// Address: 0x2752fa0 | Name: Curl_ossl_seed
CURLcode __fastcall Curl_ossl_seed(Curl_easy *data)
{
  CURLcode v1; // ebx
  char *v4; // rdi
  int *v5; // r14
  __int64 v6; // r12
  __int64 i; // r15
  __int64 *p_tp; // rbx
  __int64 v9; // rbx
  __syscall_slong_t v10; // rdx
  __int64 v11; // rbp
  __int64 *p_tv; // rbx
  int v13; // r13d
  __int64 v14; // rbp
  __int64 v15; // rbx
  __syscall_slong_t v16; // rdx
  Curl_easy *v17; // rbp
  __time_t tv_sec; // [rsp+8h] [rbp-170h]
  __int64 v19; // [rsp+8h] [rbp-170h]
  struct timespec tp; // [rsp+10h] [rbp-168h] BYREF
  struct timeval tv; // [rsp+20h] [rbp-158h] BYREF
  __suseconds_t tv_usec; // [rsp+30h] [rbp-148h]
  Curl_easy *v23; // [rsp+38h] [rbp-140h]
  _BYTE v24[8]; // [rsp+40h] [rbp-138h] BYREF
  char v25; // [rsp+48h] [rbp-130h] BYREF
  unsigned __int64 v26; // [rsp+140h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  v1 = CURLE_OK;
  if ( !byte_2B131B8 )
  {
    if ( (unsigned int)RAND_status(data) )
    {
      byte_2B131B8 = 1;
    }
    else
    {
      v4 = data->set.str[37];
      if ( !v4 || (RAND_load_file(v4, 1024), !(unsigned int)RAND_status(v4)) )
      {
        v23 = data;
        do
        {
          v5 = (int *)&v25;
          v6 = 4;
          for ( i = 768; i != 1792; i += 256 )
          {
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
            Curl_wait_ms(1);
            p_tp = (__int64 *)&tp;
            if ( clock_gettime(1, &tp) )
            {
              p_tp = (__int64 *)&tv;
              gettimeofday(&tv, 0);
            }
            v9 = *p_tp;
            if ( clock_gettime(1, &tp) )
            {
              gettimeofday(&tv, 0);
              LODWORD(v10) = tv.tv_usec;
            }
            else
            {
              v10 = tp.tv_nsec / 1000;
            }
            v19 = (v6 - 3) * tv_sec;
            v11 = i * (v9 + (int)v10);
            p_tv = (__int64 *)&tp;
            if ( clock_gettime(1, &tp) )
            {
              p_tv = (__int64 *)&tv;
              gettimeofday(&tv, 0);
            }
            v13 = tv_usec * (v6 - 2);
            v14 = v19 ^ v11;
            v15 = *p_tv;
            if ( clock_gettime(1, &tp) )
            {
              gettimeofday(&tv, 0);
              LODWORD(v16) = tv.tv_usec;
            }
            else
            {
              v16 = tp.tv_nsec / 1000;
            }
            *((_QWORD *)v5 - 1) = v14;
            *v5 = v13 ^ ((((_DWORD)v15 + (_DWORD)v16) * (_DWORD)v6++) << 16);
            v5 += 4;
          }
          RAND_add(v24, 64, 32.0);
        }
        while ( !(unsigned int)RAND_status(v24) );
        v24[0] = 0;
        RAND_file_name(v24, 256);
        v17 = v23;
        if ( !v24[0] || (RAND_load_file(v24, 1024), v1 = CURLE_OK, !(unsigned int)RAND_status(v24)) )
        {
          Curl_infof(v17, "libcurl is now using a weak random seed!\n");
          v1 = CURLE_SSL_CONNECT_ERROR;
          if ( (unsigned int)RAND_status(v17) )
            return CURLE_OK;
        }
      }
    }
  }
  return v1;
}


// Address: 0x27532a0 | Name: ossl_connect_common
CURLcode __fastcall ossl_connect_common(connectdata *conn, int sockindex, bool nonblocking, bool *done)
{
  __int64 v4; // r15
  CURLcode v5; // r14d
  Curl_easy *data; // r14
  int v8; // eax
  connectdata *v9; // r13
  __int64 v10; // rsi
  timediff_t v11; // rax
  ssl_connect_state v12; // ecx
  curl_socket_t v13; // edx
  curl_socket_t v14; // edi
  int v15; // eax
  Curl_easy *v16; // rbp
  __int64 *v17; // rbx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  SSL *v21; // rdi
  const char *v22; // rbx
  ssl_backend_data **v23; // rcx
  int v24; // eax
  SSL *v25; // rdi
  __int64 v26; // rsi
  unsigned int v27; // eax
  unsigned int v28; // r13d
  __int64 current_cipher; // rax
  const char *v30; // rax
  Curl_easy *v31; // rbx
  ssl_connection_state state; // eax
  char *name; // rdi
  _BYTE *v34; // rcx
  __int64 v35; // r12
  char v36; // al
  unsigned __int64 v37; // r15
  char *cert_type; // rdx
  int *v39; // rax
  __int64 v40; // r15
  __int64 verify_result; // rax
  const char *v42; // rax
  __int64 v43; // rdx
  bool v44; // zf
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  char *v50; // rax
  unsigned __int8 *v51; // rax
  __int64 *p_certverifyresult; // rbp
  char **p_CRLfile; // rcx
  unsigned int v54; // r12d
  char *v55; // r13
  Curl_easy *v56; // rdi
  __int64 v57; // rdx
  unsigned __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rbp
  SSL_CTX *ctx; // rdi
  __int64 v62; // rax
  __int64 v63; // r14
  const char *v64; // r13
  __int64 v65; // rcx
  connectdata *v66; // rdx
  __int64 v67; // rcx
  __int64 version; // rax
  __int64 *p_version_max; // rcx
  curl_proxytype v70; // eax
  curl_socket_t v71; // ecx
  char v72; // dl
  connectdata *v73; // rdx
  __int64 v74; // rcx
  char *v75; // rcx
  __int64 port; // r8
  const char *v77; // rdx
  __int64 v78; // rax
  _BYTE *v79; // rcx
  __int64 v80; // rsi
  Elf64_Rela *v81; // rbp
  ssl_backend_data **v82; // rcx
  __int64 v83; // r14
  Curl_easy *v84; // rcx
  char *v85; // rax
  Curl_easy *v86; // rbx
  __int64 v87; // rax
  Curl_easy *v88; // r15
  int v89; // ebx
  int num_of_certs; // eax
  __int64 i; // r14
  curl_slist **certinfo; // rcx
  curl_slist *v93; // rbx
  curl_slist *next; // rbp
  curl_slist **v95; // rcx
  curl_slist **v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // r13
  unsigned int v100; // ebx
  __int64 v101; // r12
  __int64 subject_name; // rax
  size_t v103; // rax
  __int64 issuer_name; // rax
  size_t v105; // rax
  __int64 v106; // rax
  size_t v107; // rax
  int *serialNumber; // rbx
  __int64 v109; // rbp
  size_t v110; // rax
  int v111; // r14d
  __int64 v112; // rax
  __int64 v113; // rbx
  size_t v114; // rax
  __int64 v115; // rbp
  unsigned int v116; // r12d
  __int64 v117; // rbx
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // r14
  Curl_easy *v121; // r13
  __int64 object; // rax
  __int64 v123; // rax
  char *v124; // rax
  unsigned __int64 v125; // rdx
  char *v126; // r15
  unsigned __int64 v127; // rbx
  unsigned __int64 v128; // rdi
  __int64 v129; // rsi
  _BOOL8 v130; // rbx
  const char *v131; // rcx
  unsigned __int64 v132; // rbx
  __int64 v133; // r8
  size_t v134; // rax
  int v135; // eax
  __int64 v136; // rbx
  __int64 v137; // rax
  size_t v138; // rax
  int v139; // r14d
  __int64 v140; // rax
  size_t v141; // rax
  __int64 v142; // rax
  __int64 v143; // rbx
  int v144; // eax
  __int64 v145; // rax
  size_t v146; // rax
  char *v147; // rbx
  size_t v148; // rax
  _QWORD *v149; // rbx
  __int64 v150; // rbx
  char *v151; // rbx
  size_t v152; // rax
  _QWORD *v153; // rbx
  size_t v154; // rax
  const char *v155; // rbx
  size_t v156; // rax
  const char *v157; // rcx
  __int64 v158; // rbx
  char *v159; // rbx
  size_t v160; // rax
  _QWORD *v161; // rbx
  size_t v162; // rax
  const char *v163; // rbx
  size_t v164; // rax
  size_t v165; // rax
  int *v166; // rax
  __int64 v167; // rbx
  size_t v168; // rax
  int v169; // ebx
  size_t v170; // rax
  __int64 peer_certificate; // rax
  const char *v172; // rdx
  __int64 v173; // rbp
  __int64 v174; // rax
  __int64 v175; // rax
  __int64 v176; // rbx
  int v177; // r14d
  size_t v178; // rbp
  char *v179; // rdx
  __int64 v180; // rax
  Curl_easy *v181; // rbx
  int v182; // eax
  __int64 v183; // rax
  int v184; // eax
  curl_proxytype v185; // ecx
  curl_socket_t v186; // eax
  curl_socket_t *server_cert; // r14
  __int64 v188; // rcx
  void **p_dispname; // rax
  Curl_easy *v190; // r14
  int v191; // r12d
  size_t v192; // rax
  _BOOL8 v193; // rcx
  char v194; // r15
  __int64 ext_d2i; // rax
  __int64 v196; // rbp
  int v197; // eax
  curl_socket_t v198; // ebx
  __int64 v199; // r14
  unsigned int v200; // r13d
  __int64 v201; // rcx
  __int64 v202; // r15
  int v203; // eax
  const void *v204; // rbp
  __int64 v205; // rbx
  int v206; // eax
  int v207; // eax
  unsigned __int64 v208; // rdx
  SSL_CTX *v209; // rdi
  bool v210; // zf
  __int64 v211; // rcx
  char *key; // rsi
  __int64 v213; // rcx
  char **p_key_passwd; // rax
  char *v215; // r12
  int v216; // ebx
  char v217; // bp
  unsigned __int8 v218; // di
  char v219; // cl
  char v220; // si
  char v221; // al
  char v222; // cl
  __int64 v223; // rax
  __int64 v224; // rbx
  int index_by_NID; // eax
  int v226; // ebp
  __int64 entry; // rax
  __int64 v228; // rax
  __int64 v229; // rbp
  int v230; // eax
  int v231; // ebx
  char *v232; // rax
  char *v233; // r14
  const void *v234; // rsi
  Curl_easy *v235; // rbx
  const char *v236; // rbp
  char *v237; // rcx
  char v238; // cl
  const boost::function0<void>_0 *v239; // rbp
  char v240; // r12
  unsigned __int8 v241; // bl
  __int64 v242; // rbp
  __int64 v243; // rax
  __int64 v244; // rax
  __int64 v245; // rbx
  int v246; // r14d
  size_t v247; // rbp
  int v248; // ebp
  char v249; // bl
  __int64 v250; // rdi
  __int64 v251; // rax
  __int64 v252; // rbx
  char **p_issuercert; // rax
  __int64 v254; // rax
  __int64 bio_X509; // rax
  __int64 v256; // rbp
  const char **v257; // rax
  Curl_easy *v258; // rdi
  const char **v259; // rax
  const char **v260; // rax
  const char **v261; // rax
  __int64 v262; // rbx
  const char *v263; // rax
  const char *v264; // rax
  curl_proxytype v265; // eax
  curl_socket_t v266; // ecx
  Curl_easy *v267; // rdx
  Curl_easy *v268; // r13
  __int64 v269; // rax
  __int64 v270; // rax
  __int64 v271; // rbp
  int v272; // eax
  int v273; // ebx
  const char *v274; // rax
  const char *v275; // rsi
  ssl_backend_data **v276; // rcx
  const char **v277; // rax
  const char *v278; // rbx
  __int64 v279; // r15
  X509 *v280; // rbp
  __int64 v281; // rax
  int v282; // eax
  int v283; // r13d
  unsigned __int8 *v284; // rax
  unsigned __int8 *v285; // r12
  __int64 X509_PUBKEY; // rax
  ssl_backend_data **v287; // rbx
  __int64 v288; // rax
  __int64 v289; // r12
  __int64 v290; // r15
  __int64 v291; // rax
  unsigned int v292; // r15d
  __int64 v293; // rax
  int v294; // r14d
  const char *v295; // rax
  char v296; // cl
  char v297; // si
  char v298; // al
  char v299; // cl
  char *v300; // rcx
  char v301; // cl
  __int64 v302; // rdi
  char v303; // cl
  char v304; // si
  char v305; // al
  char v306; // cl
  char *v307; // rcx
  char v308; // cl
  const char *v309; // rax
  char v310; // al
  char v311; // cl
  char v312; // al
  char v313; // dl
  char *v314; // rax
  __int64 v315; // rbp
  unsigned int v316; // edi
  unsigned __int64 v317; // rsi
  int v318; // eax
  __int64 v319; // rcx
  __int64 v320; // rax
  __int64 v321; // rax
  __int64 v322; // rax
  __int64 v323; // rbx
  __int64 v324; // r14
  char *v325; // rsi
  int *v326; // rdi
  int v327; // eax
  char *v328; // rax
  unsigned __int8 v329; // r8
  char v330; // dl
  char v331; // si
  char v332; // dl
  Curl_easy *v333; // rbp
  void *engine; // rdi
  __int64 error; // rax
  __int64 v336; // rax
  char v337; // si
  char v338; // dl
  char v339; // al
  unsigned __int8 v340; // cl
  char v341; // al
  char v342; // al
  char v343; // al
  char v344; // r8
  char v345; // r9
  char v346; // di
  char v347; // al
  char v348; // r8
  char v349; // al
  char v350; // cl
  char *v351; // rax
  const char *v352; // rsi
  __int64 v353; // rax
  __int64 v354; // rbp
  __int64 v355; // rbx
  __int64 v356; // rax
  __int64 v357; // rax
  char *v358; // rdx
  char v359; // dl
  char v360; // dl
  char v361; // si
  char v362; // dl
  char *v363; // rdx
  char v364; // dl
  __int64 v365; // rdx
  Curl_easy *v366; // r12
  char v367; // dl
  char v368; // dl
  char *v369; // rdx
  char v370; // dl
  Curl_easy *v371; // rdi
  char v372; // dl
  char v373; // dl
  char v374; // dl
  int v375; // edx
  const char *v376; // rcx
  __int64 method; // rax
  __int64 v378; // r14
  __int64 v379; // rax
  __int64 opener; // rax
  __int64 v381; // rax
  __int64 closer; // rax
  __int64 private_key; // rbp
  __int64 v384; // rax
  __int64 v385; // r14
  char *certificate; // rax
  __int64 pubkey; // rbp
  __int64 privatekey; // rax
  __int64 v389; // rbp
  __int64 v390; // rbp
  char v391; // bl
  curl_proxytype v392; // eax
  char **p_cipher_list; // rcx
  const char *v394; // rbp
  char **p_cipher_list13; // rax
  ssl_backend_data **v396; // rcx
  const char *v397; // rbp
  const char **p_username; // rax
  const char *v399; // rbp
  char **p_password; // rax
  const char *v401; // rdx
  const char *v402; // rcx
  const char *v403; // rbx
  ssl_backend_data **v404; // rcx
  __int64 cert_store; // rbp
  __int64 v406; // rax
  __int64 v407; // rax
  __int64 v408; // rax
  ssl_backend_data **v409; // rbp
  __int64 (__fastcall *fsslctx)(Curl_easy *, SSL_CTX *, void *); // rax
  Curl_easy *v411; // rbx
  CURLcode v412; // eax
  ssl_backend_data *v413; // rax
  SSL *handle; // rdi
  __int64 v415; // rax
  ssl_backend_data **v416; // rbp
  const char *v417; // rdx
  const char *v418; // rcx
  char *v419; // rbx
  void *v420; // rbp
  int v421; // ebx
  unsigned int v422; // r14d
  unsigned int v423; // ebp
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  bool v426; // al
  __int64 v427; // rsi
  Curl_share *v428; // rax
  void (__fastcall *v429)(Curl_easy *, __int64, void *); // rcx
  SSL *v430; // rdi
  __int64 v431; // rsi
  __int64 v432; // rax
  __int64 v433; // rax
  __int64 v434; // rbp
  Curl_easy *v435; // rdi
  Curl_share *v436; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  __int64 v438; // rax
  char v439; // si
  char v440; // dl
  char v441; // al
  char v442; // al
  char v443; // al
  unsigned __int8 v444; // cl
  char v445; // al
  char v446; // r8
  char v447; // bl
  char v448; // di
  char v449; // al
  char v450; // r8
  char v451; // al
  char v452; // cl
  char *v453; // rax
  ssl_backend_data **p_backend; // [rsp+0h] [rbp-AD8h]
  char v457; // [rsp+14h] [rbp-AC4h]
  char *v458; // [rsp+18h] [rbp-AC0h]
  char *cert; // [rsp+18h] [rbp-AC0h]
  char v460; // [rsp+18h] [rbp-AC0h]
  Curl_easy *v461; // [rsp+20h] [rbp-AB8h]
  Curl_easy *peer_cert_chain; // [rsp+20h] [rbp-AB8h]
  Curl_easy *v463; // [rsp+20h] [rbp-AB8h]
  Curl_easy *v464; // [rsp+28h] [rbp-AB0h]
  char *CApath; // [rsp+30h] [rbp-AA8h]
  Curl_easy *v466; // [rsp+30h] [rbp-AA8h]
  char *value; // [rsp+38h] [rbp-AA0h] BYREF
  curl_proxytype *p_proxytype; // [rsp+40h] [rbp-A98h]
  __int64 v469; // [rsp+48h] [rbp-A90h]
  int certnum[2]; // [rsp+50h] [rbp-A88h]
  int *v471; // [rsp+58h] [rbp-A80h] BYREF
  char *key_type; // [rsp+60h] [rbp-A78h]
  Curl_easy *v473; // [rsp+68h] [rbp-A70h]
  Curl_easy *v474; // [rsp+70h] [rbp-A68h]
  unsigned __int64 v475; // [rsp+78h] [rbp-A60h]
  __int64 v476; // [rsp+80h] [rbp-A58h]
  ssl_connect_state *p_connecting_state; // [rsp+88h] [rbp-A50h]
  char *match_pattern[2]; // [rsp+90h] [rbp-A48h] BYREF
  _QWORD *v479; // [rsp+A0h] [rbp-A38h] BYREF
  int v480; // [rsp+ACh] [rbp-A2Ch]
  size_t n; // [rsp+B0h] [rbp-A28h]
  __int64 v482; // [rsp+B8h] [rbp-A20h]
  curl_socket_t readfd0[2]; // [rsp+C0h] [rbp-A18h]
  void *buf; // [rsp+C8h] [rbp-A10h]
  const char *v485; // [rsp+D0h] [rbp-A08h] BYREF
  unsigned int v486; // [rsp+DCh] [rbp-9FCh]
  _QWORD *v487; // [rsp+E0h] [rbp-9F8h] BYREF
  char *v488; // [rsp+E8h] [rbp-9F0h]
  char *cp; // [rsp+F0h] [rbp-9E8h]
  curl_socket_t *v490; // [rsp+F8h] [rbp-9E0h]
  void *s2; // [rsp+100h] [rbp-9D8h]
  bool *v492; // [rsp+108h] [rbp-9D0h]
  char *v493; // [rsp+110h] [rbp-9C8h]
  const char *v494; // [rsp+118h] [rbp-9C0h]
  char label[128]; // [rsp+120h] [rbp-9B8h] BYREF
  char buffer[32]; // [rsp+1A0h] [rbp-938h] BYREF
  __int128 v497; // [rsp+1C0h] [rbp-918h]
  __int128 v498; // [rsp+1D0h] [rbp-908h]
  __int128 v499; // [rsp+1E0h] [rbp-8F8h]
  __int128 v500; // [rsp+1F0h] [rbp-8E8h]
  __int128 v501; // [rsp+200h] [rbp-8D8h]
  __int128 v502; // [rsp+210h] [rbp-8C8h]
  __int128 v503; // [rsp+220h] [rbp-8B8h]
  __int128 v504; // [rsp+230h] [rbp-8A8h]
  __int128 v505; // [rsp+240h] [rbp-898h]
  __int128 v506; // [rsp+250h] [rbp-888h]
  __int128 v507; // [rsp+260h] [rbp-878h]
  __int128 v508; // [rsp+270h] [rbp-868h]
  __int128 v509; // [rsp+280h] [rbp-858h]
  __int128 v510; // [rsp+290h] [rbp-848h]
  char s[8]; // [rsp+2A0h] [rbp-838h] BYREF
  _BYTE v512[1536]; // [rsp+4A0h] [rbp-638h] BYREF
  unsigned __int64 v513; // [rsp+AA0h] [rbp-38h]

  certnum[0] = nonblocking;
  v513 = __readfsqword(0x28u);
  v4 = 3LL * sockindex;
  if ( conn->ssl[sockindex].state == ssl_connection_complete )
  {
    *done = 1;
    return CURLE_OK;
  }
  v492 = done;
  data = conn->data;
  readfd0[0] = conn->sock[sockindex];
  p_connecting_state = &conn->ssl[sockindex].connecting_state;
  v8 = *p_connecting_state;
  v473 = data;
  if ( !v8 )
  {
    if ( Curl_timeleft(data, 0, 1) < 0 )
      goto LABEL_63;
    v476 = sockindex;
    v31 = conn->data;
    v490 = &conn->sock[sockindex];
    LODWORD(s2) = *v490;
    v44 = conn->http_proxy.proxytype == CURLPROXY_HTTPS;
    v482 = 3LL * sockindex;
    if ( v44 )
    {
      state = conn->proxy_ssl[conn->sock[1] != -1].state;
      if ( state == ssl_connection_complete )
        name = conn->host.name;
      else
        name = conn->http_proxy.host.name;
      v43 = 840;
      v44 = state == ssl_connection_complete;
      if ( state == ssl_connection_complete )
        v43 = 760;
      v37 = *(unsigned __int64 *)((char *)&conn->data + v43);
      v45 = 2984;
      if ( state == ssl_connection_complete )
        v45 = 2800;
      LODWORD(v474) = *(_DWORD *)((char *)&v31->next + v45);
      v46 = 2928;
      if ( state == ssl_connection_complete )
        v46 = 2744;
      v47 = 2936;
      if ( state == ssl_connection_complete )
        v47 = 2752;
      cert = *(char **)((char *)&v31->next + v46);
      cert_type = *(char **)((char *)&v31->next + v47);
      v48 = 864;
      if ( state == ssl_connection_complete )
        v48 = 784;
      n = *(size_t *)((char *)&conn->data + v48);
      v49 = 856;
      if ( state == ssl_connection_complete )
        v49 = 776;
      v50 = *(char **)((char *)&conn->data + v49);
      cp = name;
      CApath = v50;
      if ( !v44 )
      {
        v475 = (unsigned __int64)cert_type;
        buf = match_pattern;
        p_certverifyresult = &v31->set.proxy_ssl.certverifyresult;
        v51 = (unsigned __int8 *)&conn->proxy_ssl_config + 72;
        p_CRLfile = &v31->set.proxy_ssl.CRLfile;
LABEL_80:
        v54 = *v51;
        v55 = *p_CRLfile;
        v56 = v31;
        v5 = Curl_ossl_seed(v31);
        if ( v5 )
          return v5;
        v494 = v55;
        v461 = v31;
        v486 = v54;
        *p_certverifyresult = 1;
        if ( v37 > 7 )
        {
          Curl_failf(v31, "Unrecognized parameter passed via CURLOPT_SSLVERSION");
          return CURLE_SSL_CONNECT_ERROR;
        }
        v58 = v37;
        v59 = 243;
        if ( !_bittest64(&v59, v37) )
        {
          if ( v37 == 2 )
            Curl_failf(v461, "OpenSSL was built without SSLv2 support");
          else
            Curl_failf(v461, "OpenSSL was built without SSLv3 support");
          return CURLE_NOT_BUILT_IN;
        }
        v60 = TLS_client_method(v56, conn, v57);
        v4 = v482;
        p_backend = &conn->ssl[0].backend + v482;
        ctx = (*p_backend)->ctx;
        if ( ctx )
          SSL_CTX_free(ctx);
        v62 = SSL_CTX_new(v60);
        (*p_backend)->ctx = (SSL_CTX *)v62;
        if ( !v62 )
        {
          v78 = ERR_peek_error();
          ERR_error_string_n(v78, s, 256);
          Curl_failf(v461, "SSL: couldn't create a context: %s", s);
          return CURLE_OUT_OF_MEMORY;
        }
        p_proxytype = &conn->http_proxy.proxytype;
        SSL_CTX_ctrl(v62, 33, 16, 0);
        if ( v461->set.fdebug && (*((_BYTE *)&v461->set + 2235) & 4) != 0 )
        {
          SSL_CTX_set_msg_callback((*p_backend)->ctx, ssl_tls_trace);
          SSL_CTX_ctrl((*p_backend)->ctx, 16, 0, conn);
        }
        v63 = 2147633236LL;
        if ( *p_proxytype == CURLPROXY_HTTPS && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
        {
          v64 = cert;
          if ( (*((_BYTE *)&v461->set.proxy_ssl + 180) & 4) != 0 )
          {
LABEL_93:
            v65 = 243;
            if ( !_bittest64(&v65, v58) )
            {
              v82 = p_backend;
              if ( v58 == 2 )
                v83 = v63 | 0x3E000000;
              else
                v83 = v63 | 0x3C000000;
              v80 = v83;
              v190 = v461;
              goto LABEL_281;
            }
            if ( *p_proxytype == CURLPROXY_HTTPS )
            {
              v66 = conn;
              v67 = 840;
              if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
                v67 = 760;
              version = *(__int64 *)((char *)&conn->data + v67);
              if ( conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
              {
                p_version_max = &conn->proxy_ssl_config.version_max;
                goto LABEL_123;
              }
            }
            else
            {
              v66 = conn;
              version = conn->ssl_config.version;
            }
            p_version_max = &v66->ssl_config.version_max;
LABEL_123:
            v80 = v63 | 0x2000000;
            v81 = (Elf64_Rela *)*p_version_max;
            if ( version == 5 )
            {
              v82 = p_backend;
            }
            else
            {
              v82 = p_backend;
              if ( version != 6 )
              {
                if ( version != 7 )
                {
LABEL_245:
                  if ( v81 == &stru_60000 )
                  {
                    v190 = v461;
                  }
                  else
                  {
                    v190 = v461;
                    if ( v81 != (Elf64_Rela *)&stru_4FFF8.r_info )
                    {
                      if ( v81 != (Elf64_Rela *)&stru_3FFF0.r_addend )
                        goto LABEL_281;
                      v80 |= 0x10000000uLL;
                    }
                    v80 |= 0x8000000uLL;
                  }
                  v80 |= 0x20000000uLL;
LABEL_281:
                  SSL_CTX_set_options((*v82)->ctx, v80);
                  v207 = *((_DWORD *)&conn->bits + 1);
                  if ( (v207 & 0x10000000) != 0 )
                  {
                    SSL_CTX_set_next_proto_select_cb((*p_backend)->ctx, select_next_proto_cb, conn);
                    v207 = *((_DWORD *)&conn->bits + 1);
                  }
                  if ( (v207 & 0x20000000) != 0 )
                  {
                    label[0] = 8;
                    *(_QWORD *)&label[1] = 0x312E312F70747468LL;
                    Curl_infof(v190, "ALPN, offering %s\n", "http/1.1");
                    SSL_CTX_set_alpn_protos((*p_backend)->ctx, label, 9);
                  }
                  v208 = v475;
                  if ( !(v475 | (unsigned __int64)v64) )
                    goto LABEL_780;
                  v209 = (*p_backend)->ctx;
                  if ( *p_proxytype == CURLPROXY_HTTPS )
                  {
                    v210 = conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete;
                    v211 = 2944;
                    if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
                      v211 = 2760;
                    key = *(char **)((char *)&v190->next + v211);
                    v213 = 2952;
                    if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
                      v213 = 2768;
                    key_type = *(char **)((char *)&v190->next + v213);
                    if ( !v210 )
                    {
                      p_key_passwd = &v190->set.proxy_ssl.key_passwd;
LABEL_295:
                      v469 = (__int64)v209;
                      v488 = key;
                      v215 = *p_key_passwd;
                      v464 = conn->data;
                      v216 = 1;
                      if ( !v475 )
                        goto LABEL_543;
                      v217 = *(_BYTE *)v475;
                      if ( !*(_BYTE *)v475 )
                        goto LABEL_543;
                      v218 = v217 - 97;
                      v219 = *(_BYTE *)v475;
                      if ( (unsigned __int8)(v217 - 97) < 0x1Au )
                        v219 = v217 - 32;
                      v220 = 80;
                      v221 = *(_BYTE *)v475;
                      if ( v219 != 80 )
                        goto LABEL_454;
                      v221 = *(_BYTE *)(v475 + 1);
                      if ( v221 )
                      {
                        if ( (unsigned __int8)(v221 - 97) < 0x1Au )
                          v222 = v221 - 32;
                        else
                          v222 = *(_BYTE *)(v475 + 1);
                        v220 = 69;
                        if ( v222 != 69 )
                          goto LABEL_454;
                        v221 = *(_BYTE *)(v475 + 2);
                        if ( v221 )
                        {
                          if ( (unsigned __int8)(v221 - 97) < 0x1Au )
                            v238 = v221 - 32;
                          else
                            v238 = *(_BYTE *)(v475 + 2);
                          v220 = 77;
                          if ( v238 == 77 )
                          {
                            v221 = *(_BYTE *)(v475 + 3);
                            if ( v221 )
                            {
                              v220 = 0;
                              goto LABEL_454;
                            }
                            v237 = "";
                            goto LABEL_453;
                          }
LABEL_454:
                          if ( (unsigned __int8)(v221 - 97) < 0x1Au )
                            v221 -= 32;
                          if ( (unsigned __int8)(v220 - 97) < 0x1Au )
                            v220 -= 32;
                          if ( v221 == v220 )
                            goto LABEL_543;
                          v296 = *(_BYTE *)v475;
                          if ( v218 < 0x1Au )
                            v296 = v217 - 32;
                          v297 = 68;
                          v298 = *(_BYTE *)v475;
                          if ( v296 != 68 )
                            goto LABEL_489;
                          v298 = *(_BYTE *)(v475 + 1);
                          if ( v298 )
                          {
                            if ( (unsigned __int8)(v298 - 97) < 0x1Au )
                              v299 = v298 - 32;
                            else
                              v299 = *(_BYTE *)(v475 + 1);
                            v297 = 69;
                            if ( v299 != 69 )
                              goto LABEL_489;
                            v298 = *(_BYTE *)(v475 + 2);
                            if ( v298 )
                            {
                              if ( (unsigned __int8)(v298 - 97) < 0x1Au )
                                v301 = v298 - 32;
                              else
                                v301 = *(_BYTE *)(v475 + 2);
                              v297 = 82;
                              if ( v301 == 82 )
                              {
                                v298 = *(_BYTE *)(v475 + 3);
                                if ( v298 )
                                {
                                  v297 = 0;
                                  goto LABEL_489;
                                }
                                v300 = "";
                                goto LABEL_488;
                              }
LABEL_489:
                              if ( (unsigned __int8)(v298 - 97) < 0x1Au )
                                v298 -= 32;
                              if ( (unsigned __int8)(v297 - 97) < 0x1Au )
                                v297 -= 32;
                              v216 = 2;
                              if ( v298 != v297 )
                              {
                                v303 = *(_BYTE *)v475;
                                if ( v218 < 0x1Au )
                                  v303 = v217 - 32;
                                v304 = 69;
                                v305 = *(_BYTE *)v475;
                                if ( v303 != 69 )
                                  goto LABEL_514;
                                v305 = *(_BYTE *)(v475 + 1);
                                if ( v305 )
                                {
                                  if ( (unsigned __int8)(v305 - 97) < 0x1Au )
                                    v306 = v305 - 32;
                                  else
                                    v306 = *(_BYTE *)(v475 + 1);
                                  v304 = 78;
                                  if ( v306 != 78 )
                                    goto LABEL_514;
                                  v305 = *(_BYTE *)(v475 + 2);
                                  if ( v305 )
                                  {
                                    if ( (unsigned __int8)(v305 - 97) < 0x1Au )
                                      v308 = v305 - 32;
                                    else
                                      v308 = *(_BYTE *)(v475 + 2);
                                    v304 = 71;
                                    v190 = v461;
                                    v64 = cert;
                                    v208 = v475;
                                    if ( v308 == 71 )
                                    {
                                      v305 = *(_BYTE *)(v475 + 3);
                                      if ( v305 )
                                      {
                                        v304 = 0;
                                        v190 = v461;
                                        v64 = cert;
                                        v208 = v475;
                                        goto LABEL_514;
                                      }
                                      v307 = "";
                                      v190 = v461;
                                      v64 = cert;
                                      v208 = v475;
                                      goto LABEL_513;
                                    }
LABEL_514:
                                    if ( (unsigned __int8)(v305 - 97) < 0x1Au )
                                      v305 -= 32;
                                    if ( (unsigned __int8)(v304 - 97) < 0x1Au )
                                      v304 -= 32;
                                    v216 = 42;
                                    if ( v305 == v304 )
                                    {
LABEL_544:
                                      v315 = v469;
                                      if ( v215 )
                                      {
                                        SSL_CTX_set_default_passwd_cb_userdata(v469, v215);
                                        SSL_CTX_set_default_passwd_cb(v469, passwd_callback);
                                      }
                                      if ( v216 <= 41 )
                                      {
                                        if ( v216 == 1 )
                                        {
                                          v480 = 1;
                                          v316 = v469;
                                          v317 = (unsigned __int64)v64;
                                          v327 = SSL_CTX_use_certificate_chain_file(v469, v64);
                                          v319 = 0;
                                          if ( v327 != 1 )
                                          {
                                            error = ERR_get_error(v469, v64);
                                            ERR_error_string_n(error, buffer, 256);
                                            Curl_failf(
                                              v464,
                                              "could not load PEM client certificate, OpenSSL error %s, (no key found, wr"
                                              "ong pass phrase, or wrong file format?)");
                                            return CURLE_SSL_CERTPROBLEM;
                                          }
                                        }
                                        else
                                        {
                                          if ( v216 != 2 )
                                          {
                                            Curl_failf(v464, "not supported file type '%s' for certificate");
                                            return CURLE_SSL_CERTPROBLEM;
                                          }
                                          v480 = 2;
                                          v316 = v469;
                                          v317 = (unsigned __int64)v64;
                                          v318 = SSL_CTX_use_certificate_file(v469, v64, 2);
                                          v319 = 0;
                                          if ( v318 != 1 )
                                          {
                                            v320 = ERR_get_error(v469, v64);
                                            ERR_error_string_n(v320, buffer, 256);
                                            Curl_failf(
                                              v464,
                                              "could not load ASN1 client certificate, OpenSSL error %s, (no key found, w"
                                              "rong pass phrase, or wrong file format?)");
                                            return CURLE_SSL_CERTPROBLEM;
                                          }
                                        }
                                        goto LABEL_562;
                                      }
                                      if ( v216 != 42 )
                                      {
                                        v480 = 43;
                                        v471 = 0;
                                        v321 = BIO_s_file();
                                        v322 = BIO_new(v321);
                                        if ( !v322 )
                                        {
                                          v336 = ((__int64 (*)(void))ERR_get_error)();
                                          ERR_error_string_n(v336, buffer, 256);
                                          Curl_failf(v464, "BIO_new return NULL, OpenSSL error %s");
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        v323 = v322;
                                        if ( (int)BIO_ctrl(v322, 108, 3, cert) <= 0 )
                                        {
                                          Curl_failf(v464, "could not open PKCS12 file '%s'", cert);
                                          BIO_free(v323);
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        v324 = d2i_PKCS12_bio(v323, 0);
                                        BIO_free(v323);
                                        if ( !v324 )
                                        {
                                          Curl_failf(v464, "error reading PKCS12 file '%s'");
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        PKCS12_PBE_add();
                                        if ( !(unsigned int)PKCS12_parse(v324, v215, label, &value, &v471) )
                                        {
                                          v356 = ((__int64 (*)(void))ERR_get_error)();
                                          ERR_error_string_n(v356, buffer, 256);
                                          Curl_failf(
                                            v464,
                                            "could not parse PKCS12 file, check password, OpenSSL error %s",
                                            buffer);
                                          PKCS12_free(v324);
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        PKCS12_free(v324);
                                        v325 = value;
                                        if ( (unsigned int)SSL_CTX_use_certificate(v315) == 1 )
                                        {
                                          if ( (unsigned int)SSL_CTX_use_PrivateKey(v315, *(_QWORD *)label) == 1 )
                                          {
                                            if ( (unsigned int)SSL_CTX_check_private_key(v469) )
                                            {
                                              v326 = v471;
                                              if ( !v471 )
                                              {
LABEL_642:
                                                EVP_PKEY_free(*(_QWORD *)label);
                                                X509_free(value);
                                                v317 = (unsigned __int64)&X509_free;
                                                v316 = (unsigned int)v471;
                                                OPENSSL_sk_pop_free(v471, &X509_free);
                                                v319 = 1;
                                                v64 = cert;
LABEL_577:
                                                v315 = v469;
LABEL_562:
                                                if ( !v488 )
                                                  goto LABEL_750;
                                                LODWORD(v328) = (_DWORD)key_type;
                                                if ( !key_type || (LOBYTE(v328) = *key_type) == 0 )
                                                {
                                                  v64 = v488;
LABEL_754:
                                                  v366 = v464;
                                                  if ( (_DWORD)v319 )
                                                    goto LABEL_770;
                                                  v365 = 1;
                                                  goto LABEL_756;
                                                }
                                                v329 = (_BYTE)v328 - 97;
                                                v330 = *key_type;
                                                if ( (unsigned __int8)((_BYTE)v328 - 97) < 0x1Au )
                                                  v330 = (_BYTE)v328 - 32;
                                                LOBYTE(v316) = 80;
                                                v331 = *key_type;
                                                if ( v330 == 80 )
                                                {
                                                  v331 = key_type[1];
                                                  if ( !v331 )
                                                  {
                                                    v358 = "EM";
LABEL_654:
                                                    LOBYTE(v316) = *v358;
                                                    v331 = 0;
                                                    goto LABEL_655;
                                                  }
                                                  v332 = (unsigned __int8)(v331 - 97) < 0x1Au ? v331 - 32 : key_type[1];
                                                  LOBYTE(v316) = 69;
                                                  v315 = v469;
                                                  if ( v332 == 69 )
                                                  {
                                                    v331 = key_type[2];
                                                    if ( !v331 )
                                                    {
                                                      v358 = "M";
LABEL_653:
                                                      v315 = v469;
                                                      goto LABEL_654;
                                                    }
                                                    if ( (unsigned __int8)(v331 - 97) < 0x1Au )
                                                      v359 = v331 - 32;
                                                    else
                                                      v359 = key_type[2];
                                                    LOBYTE(v316) = 77;
                                                    v315 = v469;
                                                    if ( v359 == 77 )
                                                    {
                                                      v331 = key_type[3];
                                                      if ( v331 )
                                                      {
                                                        v316 = 0;
                                                        v315 = v469;
                                                        goto LABEL_655;
                                                      }
                                                      v358 = "";
                                                      goto LABEL_653;
                                                    }
                                                  }
                                                }
LABEL_655:
                                                if ( (unsigned __int8)(v331 - 97) < 0x1Au )
                                                  v331 -= 32;
                                                if ( (unsigned __int8)(v316 - 97) < 0x1Au )
                                                  LOBYTE(v316) = v316 - 32;
                                                if ( v331 == (_BYTE)v316 )
                                                {
                                                  v64 = v488;
                                                  goto LABEL_754;
                                                }
                                                v360 = *key_type;
                                                if ( v329 < 0x1Au )
                                                  v360 = (_BYTE)v328 - 32;
                                                LOBYTE(v316) = 68;
                                                v361 = *key_type;
                                                if ( v360 == 68 )
                                                {
                                                  v361 = key_type[1];
                                                  if ( !v361 )
                                                  {
                                                    v363 = "ER";
                                                    goto LABEL_681;
                                                  }
                                                  if ( (unsigned __int8)(v361 - 97) < 0x1Au )
                                                    v362 = v361 - 32;
                                                  else
                                                    v362 = key_type[1];
                                                  LOBYTE(v316) = 69;
                                                  v315 = v469;
                                                  if ( v362 == 69 )
                                                  {
                                                    v361 = key_type[2];
                                                    if ( !v361 )
                                                    {
                                                      v363 = "R";
                                                      goto LABEL_681;
                                                    }
                                                    v364 = (unsigned __int8)(v361 - 97) < 0x1Au
                                                         ? v361 - 32
                                                         : key_type[2];
                                                    LOBYTE(v316) = 82;
                                                    v315 = v469;
                                                    if ( v364 == 82 )
                                                    {
                                                      v361 = key_type[3];
                                                      if ( v361 )
                                                      {
                                                        v316 = 0;
LABEL_682:
                                                        v315 = v469;
                                                        goto LABEL_683;
                                                      }
                                                      v363 = "";
LABEL_681:
                                                      LOBYTE(v316) = *v363;
                                                      v361 = 0;
                                                      goto LABEL_682;
                                                    }
                                                  }
                                                }
LABEL_683:
                                                if ( (unsigned __int8)(v361 - 97) < 0x1Au )
                                                  v361 -= 32;
                                                if ( (unsigned __int8)(v316 - 97) < 0x1Au )
                                                  LOBYTE(v316) = v316 - 32;
                                                v365 = 2;
                                                if ( v361 == (_BYTE)v316 )
                                                {
                                                  v64 = v488;
                                                  v366 = v464;
                                                  goto LABEL_756;
                                                }
                                                v367 = *key_type;
                                                if ( v329 < 0x1Au )
                                                  v367 = (_BYTE)v328 - 32;
                                                LOBYTE(v316) = 69;
                                                v317 = (unsigned int)v328;
                                                if ( v367 != 69 )
                                                  goto LABEL_717;
                                                LOBYTE(v317) = key_type[1];
                                                if ( (_BYTE)v317 )
                                                {
                                                  if ( (unsigned __int8)(v317 - 97) < 0x1Au )
                                                    v368 = v317 - 32;
                                                  else
                                                    v368 = key_type[1];
                                                  LOBYTE(v316) = 78;
                                                  if ( v368 != 78 )
                                                    goto LABEL_717;
                                                  LOBYTE(v317) = key_type[2];
                                                  if ( (_BYTE)v317 )
                                                  {
                                                    if ( (unsigned __int8)(v317 - 97) < 0x1Au )
                                                      v370 = v317 - 32;
                                                    else
                                                      v370 = key_type[2];
                                                    LOBYTE(v316) = 71;
                                                    if ( v370 == 71 )
                                                    {
                                                      LOBYTE(v317) = key_type[3];
                                                      if ( (_BYTE)v317 )
                                                      {
                                                        v316 = 0;
                                                        goto LABEL_717;
                                                      }
                                                      v369 = "";
                                                      goto LABEL_716;
                                                    }
LABEL_717:
                                                    if ( (unsigned __int8)(v317 - 97) < 0x1Au )
                                                      LOBYTE(v317) = v317 - 32;
                                                    v365 = v316;
                                                    LOBYTE(v365) = v316 - 97;
                                                    if ( (unsigned __int8)(v316 - 97) < 0x1Au )
                                                      LOBYTE(v316) = v316 - 32;
                                                    if ( (_BYTE)v317 == (_BYTE)v316 )
                                                    {
                                                      v64 = v488;
                                                      goto LABEL_765;
                                                    }
                                                    v372 = *key_type;
                                                    if ( v329 < 0x1Au )
                                                      v372 = (_BYTE)v328 - 32;
                                                    LOBYTE(v317) = 80;
                                                    if ( v372 != 80 )
                                                      goto LABEL_743;
                                                    LOBYTE(v328) = key_type[1];
                                                    if ( (_BYTE)v328 )
                                                    {
                                                      if ( (unsigned __int8)((_BYTE)v328 - 97) < 0x1Au )
                                                        v373 = (_BYTE)v328 - 32;
                                                      else
                                                        v373 = key_type[1];
                                                      LOBYTE(v317) = 49;
                                                      if ( v373 != 49 )
                                                        goto LABEL_743;
                                                      LOBYTE(v328) = key_type[2];
                                                      if ( (_BYTE)v328 )
                                                      {
                                                        if ( (unsigned __int8)((_BYTE)v328 - 97) < 0x1Au )
                                                          v374 = (_BYTE)v328 - 32;
                                                        else
                                                          v374 = key_type[2];
                                                        LOBYTE(v317) = 50;
                                                        if ( v374 != 50 )
                                                          goto LABEL_743;
                                                        LOBYTE(v328) = key_type[3];
                                                        if ( (_BYTE)v328 )
                                                        {
                                                          v317 = 0;
LABEL_743:
                                                          if ( (unsigned __int8)((_BYTE)v328 - 97) < 0x1Au )
                                                            LOBYTE(v328) = (_BYTE)v328 - 32;
                                                          if ( (unsigned __int8)(v317 - 97) < 0x1Au )
                                                            LOBYTE(v317) = v317 - 32;
                                                          v375 = -1;
                                                          if ( (_BYTE)v328 == (_BYTE)v317 )
                                                            v375 = 43;
                                                          v480 = v375;
                                                          v64 = v488;
                                                          v315 = v469;
LABEL_750:
                                                          v365 = (unsigned int)v480;
                                                          if ( v480 > 41 )
                                                          {
                                                            if ( v480 == 42 )
                                                            {
LABEL_765:
                                                              v493 = v215;
                                                              v333 = v464;
                                                              if ( v464->state.engine )
                                                              {
LABEL_766:
                                                                method = UI_create_method(
                                                                           "curl user interface",
                                                                           v317,
                                                                           v365,
                                                                           v319);
                                                                if ( method )
                                                                {
                                                                  v378 = method;
                                                                  v379 = UI_OpenSSL();
                                                                  opener = UI_method_get_opener(v379);
                                                                  UI_method_set_opener(v378, opener);
                                                                  v381 = UI_OpenSSL();
                                                                  closer = UI_method_get_closer(v381);
                                                                  UI_method_set_closer(v378, closer);
                                                                  UI_method_set_reader(v378, ssl_ui_reader);
                                                                  UI_method_set_writer(v378, ssl_ui_writer);
                                                                  private_key = ENGINE_load_private_key(
                                                                                  v333->state.engine,
                                                                                  v64,
                                                                                  v378,
                                                                                  v493);
                                                                  UI_destroy_method(v378);
                                                                  if ( !private_key )
                                                                  {
                                                                    Curl_failf(
                                                                      v464,
                                                                      "failed to load private key from crypto engine");
                                                                    return CURLE_SSL_CERTPROBLEM;
                                                                  }
                                                                  if ( (unsigned int)SSL_CTX_use_PrivateKey(
                                                                                       v469,
                                                                                       private_key) != 1 )
                                                                  {
                                                                    Curl_failf(v464, "unable to set private key");
                                                                    EVP_PKEY_free(private_key);
                                                                    return CURLE_SSL_CERTPROBLEM;
                                                                  }
                                                                  EVP_PKEY_free(private_key);
                                                                  v366 = v464;
                                                                  v315 = v469;
                                                                  goto LABEL_770;
                                                                }
                                                                v352 = "unable do create OpenSSL user-interface method";
LABEL_714:
                                                                v371 = v333;
LABEL_887:
                                                                Curl_failf(v371, v352);
                                                                return CURLE_SSL_CERTPROBLEM;
                                                              }
                                                              if ( !v64 )
                                                              {
LABEL_948:
                                                                v352 = "crypto engine not set, can't load private key";
                                                                goto LABEL_714;
                                                              }
                                                              v439 = *v64;
                                                              if ( !*v64 )
                                                              {
                                                                v453 = "pkcs11:";
                                                                v439 = 0;
                                                                goto LABEL_929;
                                                              }
                                                              v440 = v439 - 32;
                                                              v441 = v439 - 32;
                                                              if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                v441 = *v64;
                                                              if ( v441 != 80 )
                                                              {
                                                                v447 = 112;
                                                                v448 = 15;
                                                                v449 = 80;
                                                                if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                  goto LABEL_942;
                                                                goto LABEL_943;
                                                              }
                                                              v439 = v64[1];
                                                              if ( v439 )
                                                              {
                                                                v440 = v439 - 32;
                                                                v442 = v439 - 32;
                                                                if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                  v442 = v64[1];
                                                                if ( v442 != 75 )
                                                                {
                                                                  v447 = 107;
                                                                  v448 = 10;
                                                                  v449 = 75;
                                                                  if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                    goto LABEL_942;
                                                                  goto LABEL_943;
                                                                }
                                                                v439 = v64[2];
                                                                if ( !v439 )
                                                                {
                                                                  v453 = "cs11:";
                                                                  goto LABEL_958;
                                                                }
                                                                v440 = v439 - 32;
                                                                v443 = v439 - 32;
                                                                if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                  v443 = v64[2];
                                                                if ( v443 != 67 )
                                                                {
                                                                  v447 = 99;
                                                                  v448 = 2;
                                                                  v449 = 67;
                                                                  if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                    goto LABEL_942;
                                                                  goto LABEL_943;
                                                                }
                                                                v439 = v64[3];
                                                                if ( !v439 )
                                                                {
                                                                  v453 = "s11:";
                                                                  goto LABEL_958;
                                                                }
                                                                v444 = v439 - 97;
                                                                v440 = v439 - 32;
                                                                v445 = v439 - 32;
                                                                if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                  v445 = v64[3];
                                                                if ( v445 == 83 )
                                                                {
                                                                  v439 = v64[4];
                                                                  if ( !v439 )
                                                                  {
                                                                    v453 = "11:";
                                                                    goto LABEL_958;
                                                                  }
                                                                  v444 = v439 - 97;
                                                                  v440 = v439 - 32;
                                                                  v446 = v439 - 32;
                                                                  if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                    v446 = v64[4];
                                                                  v447 = 49;
                                                                  v448 = -48;
                                                                  v449 = 17;
                                                                  if ( v446 == 49 )
                                                                  {
                                                                    v439 = v64[5];
                                                                    if ( !v439 )
                                                                    {
                                                                      v453 = "1:";
                                                                      goto LABEL_958;
                                                                    }
                                                                    v444 = v439 - 97;
                                                                    v440 = v439 - 32;
                                                                    v450 = v439 - 32;
                                                                    if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                      v450 = v64[5];
                                                                    if ( v450 == 49 )
                                                                    {
                                                                      v439 = v64[6];
                                                                      if ( v439 )
                                                                      {
                                                                        v440 = v439 - 32;
                                                                        v451 = v439 - 32;
                                                                        if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                          v451 = v64[6];
                                                                        if ( v451 == 58 )
                                                                        {
                                                                          v439 = v64[7];
                                                                          v452 = 1;
                                                                          v453 = "";
                                                                          goto LABEL_959;
                                                                        }
                                                                        v447 = 58;
                                                                        v448 = -39;
                                                                        v449 = 26;
                                                                        if ( (unsigned __int8)(v439 - 97) >= 0x1Au )
                                                                          goto LABEL_942;
LABEL_943:
                                                                        if ( (unsigned __int8)v448 >= 0x1Au )
                                                                          v449 = v447;
                                                                        v333 = v464;
                                                                        if ( v440 != v449 )
                                                                          goto LABEL_948;
                                                                        goto LABEL_946;
                                                                      }
                                                                      v453 = ":";
LABEL_958:
                                                                      v452 = 0;
                                                                      v439 = 0;
LABEL_959:
                                                                      v333 = v464;
                                                                      if ( v452 )
                                                                      {
LABEL_946:
                                                                        v317 = (unsigned __int64)"pkcs11";
                                                                        if ( Curl_ossl_set_engine(v333, "pkcs11") )
                                                                          return CURLE_SSL_CERTPROBLEM;
                                                                        if ( v333->state.engine )
                                                                          goto LABEL_766;
                                                                        goto LABEL_948;
                                                                      }
LABEL_929:
                                                                      v447 = *v453;
                                                                      v440 = v439 - 32;
                                                                      v448 = *v453 - 97;
                                                                      v449 = *v453 - 32;
                                                                      if ( (unsigned __int8)(v439 - 97) < 0x1Au )
                                                                        goto LABEL_943;
LABEL_942:
                                                                      v440 = v439;
                                                                      goto LABEL_943;
                                                                    }
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v447 = 115;
                                                                  v448 = 18;
                                                                  v449 = 83;
                                                                }
                                                                if ( v444 < 0x1Au )
                                                                  goto LABEL_943;
                                                                goto LABEL_942;
                                                              }
                                                              v453 = "kcs11:";
                                                              goto LABEL_958;
                                                            }
                                                            v366 = v464;
                                                            if ( v480 == 43 )
                                                            {
                                                              if ( (_DWORD)v319 )
                                                                goto LABEL_770;
                                                              v352 = "file type P12 for private key not supported";
LABEL_886:
                                                              v371 = v366;
                                                              goto LABEL_887;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            if ( v480 == 1 )
                                                              goto LABEL_754;
                                                            v366 = v464;
                                                            if ( v480 == 2 )
                                                            {
LABEL_756:
                                                              if ( (unsigned int)SSL_CTX_use_PrivateKey_file(
                                                                                   v315,
                                                                                   v64,
                                                                                   v365,
                                                                                   v319) != 1 )
                                                              {
                                                                v376 = "PEM";
                                                                if ( key_type )
                                                                  v376 = key_type;
                                                                Curl_failf(
                                                                  v366,
                                                                  "unable to set private key file: '%s' type %s",
                                                                  v64,
                                                                  v376);
                                                                return CURLE_SSL_CERTPROBLEM;
                                                              }
LABEL_770:
                                                              v384 = SSL_new(v315);
                                                              if ( v384 )
                                                              {
                                                                v385 = v384;
                                                                certificate = (char *)SSL_get_certificate(v384);
                                                                value = certificate;
                                                                if ( certificate )
                                                                {
                                                                  pubkey = X509_get_pubkey(certificate);
                                                                  privatekey = SSL_get_privatekey(v385);
                                                                  EVP_PKEY_copy_parameters(pubkey, privatekey);
                                                                  EVP_PKEY_free(pubkey);
                                                                }
                                                                v389 = SSL_get_privatekey(v385);
                                                                if ( (unsigned int)EVP_PKEY_id(v389) == 6 )
                                                                {
                                                                  v390 = EVP_PKEY_get1_RSA(v389);
                                                                  v391 = RSA_flags(v390);
                                                                  RSA_free(v390);
                                                                  SSL_free(v385);
                                                                  if ( (v391 & 1) != 0 )
                                                                    goto LABEL_779;
                                                                }
                                                                else
                                                                {
                                                                  SSL_free(v385);
                                                                }
                                                                if ( (unsigned int)SSL_CTX_check_private_key(v469) )
                                                                {
LABEL_779:
                                                                  v190 = v461;
                                                                  goto LABEL_780;
                                                                }
                                                                v352 = "Private key does not match the certificate public key";
                                                              }
                                                              else
                                                              {
                                                                v352 = "unable to create an SSL structure";
                                                              }
                                                              goto LABEL_886;
                                                            }
                                                          }
                                                          v352 = "not supported file type for private key";
                                                          goto LABEL_886;
                                                        }
                                                        v328 = "";
                                                      }
                                                      else
                                                      {
                                                        v328 = "2";
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v328 = "12";
                                                    }
                                                    LOBYTE(v317) = *v328;
                                                    LOBYTE(v328) = 0;
                                                    goto LABEL_743;
                                                  }
                                                  v369 = "G";
                                                }
                                                else
                                                {
                                                  v369 = "NG";
                                                }
LABEL_716:
                                                LOBYTE(v316) = *v369;
                                                v317 = 0;
                                                goto LABEL_717;
                                              }
                                              while ( 1 )
                                              {
                                                if ( !(unsigned int)OPENSSL_sk_num(v326) )
                                                  goto LABEL_642;
                                                v354 = OPENSSL_sk_pop(v471);
                                                v355 = v469;
                                                if ( !(unsigned int)SSL_CTX_add_client_CA(v469, v354) )
                                                {
                                                  X509_free(v354);
                                                  Curl_failf(v464, "cannot add certificate to client CA list");
                                                  goto LABEL_645;
                                                }
                                                if ( !SSL_CTX_ctrl(v355, 14, 0, v354) )
                                                  break;
                                                v326 = v471;
                                              }
                                              X509_free(v354);
                                              Curl_failf(v464, "cannot add certificate to certificate chain");
                                            }
                                            else
                                            {
                                              Curl_failf(
                                                v464,
                                                "private key from PKCS12 file '%s' does not match certificate in same file",
                                                cert);
                                            }
                                          }
                                          else
                                          {
                                            Curl_failf(v464, "unable to use private key from PKCS12 file '%s'", cert);
                                          }
                                        }
                                        else
                                        {
                                          v357 = ERR_get_error(v315, v325);
                                          ERR_error_string_n(v357, buffer, 256);
                                          Curl_failf(
                                            v464,
                                            "could not load PKCS12 client certificate, OpenSSL error %s",
                                            buffer);
                                        }
LABEL_645:
                                        EVP_PKEY_free(*(_QWORD *)label);
                                        X509_free(value);
                                        OPENSSL_sk_pop_free(v471, &X509_free);
                                        return CURLE_SSL_CERTPROBLEM;
                                      }
                                      v333 = v464;
                                      engine = v464->state.engine;
                                      if ( engine )
                                      {
LABEL_572:
                                        v480 = v216;
                                        *(_OWORD *)label = (unsigned __int64)v64;
                                        if ( !(unsigned int)ENGINE_ctrl(engine, 13, 0, "LOAD_CERT_CTRL", 0) )
                                        {
                                          v352 = "ssl engine does not support loading certificates";
                                          goto LABEL_714;
                                        }
                                        if ( !(unsigned int)ENGINE_ctrl_cmd(
                                                              v333->state.engine,
                                                              "LOAD_CERT_CTRL",
                                                              0,
                                                              label,
                                                              0,
                                                              1) )
                                        {
                                          v353 = ((__int64 (*)(void))ERR_get_error)();
                                          ERR_error_string_n(v353, buffer, 256);
                                          Curl_failf(
                                            v333,
                                            "ssl engine cannot load client cert with id '%s' [%s]",
                                            v64,
                                            buffer);
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        v317 = *(_QWORD *)&label[8];
                                        if ( !*(_QWORD *)&label[8] )
                                        {
                                          v352 = "ssl engine didn't initialized the certificate properly.";
                                          goto LABEL_714;
                                        }
                                        if ( (unsigned int)SSL_CTX_use_certificate(v469) != 1 )
                                        {
                                          Curl_failf(v333, "unable to set client certificate");
                                          X509_free(*(_QWORD *)&label[8]);
                                          return CURLE_SSL_CERTPROBLEM;
                                        }
                                        v316 = *(_DWORD *)&label[8];
                                        X509_free(*(_QWORD *)&label[8]);
                                        v319 = 0;
                                        goto LABEL_577;
                                      }
                                      if ( !v64 )
                                      {
LABEL_713:
                                        v352 = "crypto engine not set, can't load certificate";
                                        goto LABEL_714;
                                      }
                                      v337 = *v64;
                                      if ( !*v64 )
                                      {
                                        v351 = "pkcs11:";
                                        v337 = 0;
                                        goto LABEL_625;
                                      }
                                      v338 = v337 - 32;
                                      v339 = v337 - 32;
                                      if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                        v339 = *v64;
                                      if ( v339 != 80 )
                                      {
                                        v345 = 112;
                                        v346 = 15;
                                        v347 = 80;
                                        if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                          goto LABEL_709;
LABEL_626:
                                        if ( (unsigned __int8)v346 >= 0x1Au )
                                          goto LABEL_627;
                                        goto LABEL_710;
                                      }
                                      v337 = v64[1];
                                      if ( v337 )
                                      {
                                        v340 = v337 - 97;
                                        v338 = v337 - 32;
                                        v341 = v337 - 32;
                                        if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                          v341 = v64[1];
                                        if ( v341 == 75 )
                                        {
                                          v337 = cert[2];
                                          if ( !v337 )
                                          {
                                            v351 = "cs11:";
                                            goto LABEL_952;
                                          }
                                          v340 = v337 - 97;
                                          v338 = v337 - 32;
                                          v342 = v337 - 32;
                                          if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                            v342 = cert[2];
                                          if ( v342 == 67 )
                                          {
                                            v337 = cert[3];
                                            if ( !v337 )
                                            {
                                              v351 = "s11:";
                                              goto LABEL_952;
                                            }
                                            v340 = v337 - 97;
                                            v338 = v337 - 32;
                                            v343 = v337 - 32;
                                            if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                              v343 = cert[3];
                                            if ( v343 == 83 )
                                            {
                                              v337 = cert[4];
                                              if ( !v337 )
                                              {
                                                v351 = "11:";
                                                goto LABEL_952;
                                              }
                                              v340 = v337 - 97;
                                              v338 = v337 - 32;
                                              v344 = v337 - 32;
                                              if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                                v344 = cert[4];
                                              v345 = 49;
                                              v346 = -48;
                                              v347 = 17;
                                              if ( v344 == 49 )
                                              {
                                                v337 = cert[5];
                                                if ( v337 )
                                                {
                                                  v340 = v337 - 97;
                                                  v338 = v337 - 32;
                                                  v348 = v337 - 32;
                                                  if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                                    v348 = cert[5];
                                                  v64 = cert;
                                                  v333 = v464;
                                                  v216 = 42;
                                                  if ( v348 != 49 )
                                                  {
LABEL_708:
                                                    if ( v340 >= 0x1Au )
                                                      goto LABEL_709;
                                                    goto LABEL_626;
                                                  }
                                                  v337 = cert[6];
                                                  if ( v337 )
                                                  {
                                                    v340 = v337 - 97;
                                                    v338 = v337 - 32;
                                                    v349 = v337 - 32;
                                                    if ( (unsigned __int8)(v337 - 97) >= 0x1Au )
                                                      v349 = cert[6];
                                                    if ( v349 == 58 )
                                                    {
                                                      v337 = cert[7];
                                                      v350 = 1;
                                                      v351 = "";
                                                      goto LABEL_953;
                                                    }
                                                    v345 = 58;
                                                    v346 = -39;
                                                    v347 = 26;
                                                    goto LABEL_707;
                                                  }
                                                  v351 = ":";
                                                }
                                                else
                                                {
                                                  v351 = "1:";
                                                }
LABEL_952:
                                                v350 = 0;
                                                v337 = 0;
LABEL_953:
                                                v64 = cert;
                                                v333 = v464;
                                                v216 = 42;
                                                if ( v350 )
                                                {
LABEL_711:
                                                  if ( Curl_ossl_set_engine(v333, "pkcs11") )
                                                    return CURLE_SSL_CERTPROBLEM;
                                                  engine = v333->state.engine;
                                                  if ( engine )
                                                    goto LABEL_572;
                                                  goto LABEL_713;
                                                }
LABEL_625:
                                                v345 = *v351;
                                                v338 = v337 - 32;
                                                v346 = *v351 - 97;
                                                v347 = *v351 - 32;
                                                if ( (unsigned __int8)(v337 - 97) < 0x1Au )
                                                  goto LABEL_626;
LABEL_709:
                                                v338 = v337;
                                                if ( (unsigned __int8)v346 >= 0x1Au )
                                                {
LABEL_627:
                                                  if ( v338 != v345 )
                                                    goto LABEL_713;
                                                  goto LABEL_711;
                                                }
LABEL_710:
                                                if ( v338 != v347 )
                                                  goto LABEL_713;
                                                goto LABEL_711;
                                              }
                                            }
                                            else
                                            {
                                              v345 = 115;
                                              v346 = 18;
                                              v347 = 83;
                                            }
                                          }
                                          else
                                          {
                                            v345 = 99;
                                            v346 = 2;
                                            v347 = 67;
                                          }
                                        }
                                        else
                                        {
                                          v345 = 107;
                                          v346 = 10;
                                          v347 = 75;
                                        }
LABEL_707:
                                        v64 = cert;
                                        v333 = v464;
                                        v216 = 42;
                                        goto LABEL_708;
                                      }
                                      v351 = "kcs11:";
                                      goto LABEL_952;
                                    }
                                    v310 = *(_BYTE *)v475;
                                    if ( v218 < 0x1Au )
                                      v310 = v217 - 32;
                                    v311 = 80;
                                    if ( v310 != 80 )
                                      goto LABEL_537;
                                    v217 = *(_BYTE *)(v208 + 1);
                                    if ( v217 )
                                    {
                                      v312 = *(_BYTE *)(v208 + 1);
                                      if ( (unsigned __int8)(v217 - 97) < 0x1Au )
                                        v312 = v217 - 32;
                                      v311 = 49;
                                      if ( v312 != 49 )
                                        goto LABEL_537;
                                      v217 = *(_BYTE *)(v208 + 2);
                                      if ( v217 )
                                      {
                                        v313 = *(_BYTE *)(v208 + 2);
                                        if ( (unsigned __int8)(v217 - 97) < 0x1Au )
                                          v313 = v217 - 32;
                                        v311 = 50;
                                        v190 = v461;
                                        v64 = cert;
                                        if ( v313 != 50 )
                                          goto LABEL_537;
                                        v217 = *(_BYTE *)(v475 + 3);
                                        if ( v217 )
                                        {
                                          v311 = 0;
                                          v190 = v461;
                                          v64 = cert;
LABEL_537:
                                          if ( (unsigned __int8)(v217 - 97) < 0x1Au )
                                            v217 -= 32;
                                          if ( (unsigned __int8)(v311 - 97) < 0x1Au )
                                            v311 -= 32;
                                          v216 = -1;
                                          if ( v217 == v311 )
                                            v216 = 43;
                                          goto LABEL_543;
                                        }
                                        v314 = "";
                                      }
                                      else
                                      {
                                        v314 = "2";
                                      }
                                      v190 = v461;
                                      v64 = cert;
                                    }
                                    else
                                    {
                                      v314 = "12";
                                    }
                                    v311 = *v314;
                                    v217 = 0;
                                    goto LABEL_537;
                                  }
                                  v307 = "G";
                                }
                                else
                                {
                                  v307 = "NG";
                                }
LABEL_513:
                                v304 = *v307;
                                v305 = 0;
                                goto LABEL_514;
                              }
LABEL_543:
                              if ( v64 )
                                goto LABEL_544;
LABEL_780:
                              v392 = *p_proxytype;
                              if ( *p_proxytype == CURLPROXY_HTTPS
                                && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                              {
                                p_cipher_list = &conn->proxy_ssl_config.cipher_list;
                              }
                              else
                              {
                                p_cipher_list = &conn->ssl_config.cipher_list;
                              }
                              v394 = *p_cipher_list;
                              if ( *p_cipher_list )
                              {
                                if ( !(unsigned int)SSL_CTX_set_cipher_list((*p_backend)->ctx, *p_cipher_list) )
                                {
                                  Curl_failf(v190, "failed setting cipher list: %s", v394);
                                  return CURLE_SSL_CIPHER;
                                }
                                Curl_infof(v190, "Cipher selection: %s\n", v394);
                                v392 = *p_proxytype;
                              }
                              if ( v392 == CURLPROXY_HTTPS
                                && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                              {
                                p_cipher_list13 = &conn->proxy_ssl_config.cipher_list13;
                              }
                              else
                              {
                                p_cipher_list13 = &conn->ssl_config.cipher_list13;
                              }
                              v396 = p_backend;
                              v397 = *p_cipher_list13;
                              if ( !*p_cipher_list13 )
                              {
LABEL_795:
                                SSL_CTX_set_post_handshake_auth((*v396)->ctx, 1);
                                if ( (_DWORD)v474 != 1 )
                                  goto LABEL_817;
                                if ( *p_proxytype == CURLPROXY_HTTPS
                                  && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                                {
                                  p_username = (const char **)&v190->set.proxy_ssl.username;
                                }
                                else
                                {
                                  p_username = (const char **)&v190->set.ssl.username;
                                }
                                v399 = *p_username;
                                Curl_infof(v190, "Using TLS-SRP username: %s\n", *p_username);
                                if ( (unsigned int)SSL_CTX_set_srp_username((*p_backend)->ctx, v399) )
                                {
                                  if ( *p_proxytype == CURLPROXY_HTTPS
                                    && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                                  {
                                    v190 = v461;
                                    p_password = &v461->set.proxy_ssl.password;
                                  }
                                  else
                                  {
                                    v190 = v461;
                                    p_password = &v461->set.ssl.password;
                                  }
                                  if ( (unsigned int)SSL_CTX_set_srp_password((*p_backend)->ctx, *p_password) )
                                  {
                                    if ( *p_proxytype == CURLPROXY_HTTPS
                                      && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                                    {
                                      if ( conn->proxy_ssl_config.cipher_list )
                                        goto LABEL_817;
                                    }
                                    else if ( conn->ssl_config.cipher_list )
                                    {
                                      goto LABEL_817;
                                    }
                                    Curl_infof(v190, "Setting cipher list SRP\n");
                                    if ( !(unsigned int)SSL_CTX_set_cipher_list((*p_backend)->ctx, "SRP") )
                                    {
                                      Curl_failf(v190, "failed setting SRP cipher list");
                                      return CURLE_SSL_CIPHER;
                                    }
LABEL_817:
                                    v486 &= 1u;
                                    if ( (unsigned __int64)CApath | n )
                                    {
                                      if ( (unsigned int)SSL_CTX_load_verify_locations((*p_backend)->ctx) )
                                      {
                                        Curl_infof(v190, "successfully set certificate verify locations:\n");
                                      }
                                      else
                                      {
                                        if ( (_BYTE)v486 )
                                        {
                                          v417 = (const char *)n;
                                          v418 = "none";
                                          if ( !n )
                                            v417 = "none";
                                          if ( CApath )
                                            v418 = CApath;
                                          Curl_failf(
                                            v190,
                                            "error setting certificate verify locations:\n  CAfile: %s\n  CApath: %s",
                                            v417,
                                            v418);
                                          return CURLE_SSL_CACERT_BADFILE;
                                        }
                                        Curl_infof(
                                          v190,
                                          "error setting certificate verify locations, continuing anyway:\n");
                                      }
                                      v401 = (const char *)n;
                                      v402 = "none";
                                      if ( !n )
                                        v401 = "none";
                                      if ( CApath )
                                        v402 = CApath;
                                      Curl_infof(v190, "  CAfile: %s\n  CApath: %s\n", v401, v402);
                                    }
                                    v403 = v494;
                                    v404 = p_backend;
                                    if ( v494 )
                                    {
                                      cert_store = SSL_CTX_get_cert_store((*p_backend)->ctx);
                                      v406 = X509_LOOKUP_file();
                                      v407 = X509_STORE_add_lookup(cert_store, v406);
                                      if ( !v407 || !(unsigned int)X509_load_crl_file(v407, v403, 1) )
                                      {
                                        Curl_failf(v190, "error loading CRL file: %s", v403);
                                        return CURLE_SSL_CRL_BADFILE;
                                      }
                                      Curl_infof(v190, "successfully load CRL file:\n");
                                      v408 = SSL_CTX_get_cert_store((*p_backend)->ctx);
                                      X509_STORE_set_flags(v408, 12);
                                      Curl_infof(v190, "  CRLfile: %s\n", v403);
                                      v404 = p_backend;
                                    }
                                    v409 = v404;
                                    SSL_CTX_set_verify((*v404)->ctx, v486, 0);
                                    if ( keylog_file_fp )
                                      SSL_CTX_set_keylog_callback((*v409)->ctx, ossl_keylog_callback);
                                    SSL_CTX_ctrl((*v409)->ctx, 44, 769, 0);
                                    SSL_CTX_sess_set_new_cb((*v409)->ctx, ossl_new_session_cb);
                                    fsslctx = (__int64 (__fastcall *)(Curl_easy *, SSL_CTX *, void *))v190->set.ssl.fsslctx;
                                    if ( fsslctx )
                                    {
                                      v411 = v190;
                                      v412 = (unsigned int)fsslctx(v190, (*v409)->ctx, v190->set.ssl.fsslctxp);
                                      if ( v412 )
                                      {
                                        v5 = v412;
                                        Curl_failf(v411, "error signaled by ssl ctx callback");
                                        return v5;
                                      }
                                    }
                                    v413 = *v409;
                                    handle = (*v409)->handle;
                                    if ( handle )
                                    {
                                      SSL_free(handle);
                                      v413 = *v409;
                                    }
                                    v415 = SSL_new(v413->ctx);
                                    (*v409)->handle = (SSL *)v415;
                                    data = v473;
                                    if ( !v415 )
                                    {
                                      Curl_failf(v461, "SSL: couldn't create a context (handle)!");
                                      return CURLE_OUT_OF_MEMORY;
                                    }
                                    if ( *p_proxytype == CURLPROXY_HTTPS
                                      && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                                    {
                                      if ( (*((_BYTE *)&conn->proxy_ssl_config + 72) & 4) == 0 )
                                        goto LABEL_841;
                                    }
                                    else if ( (*((_BYTE *)&conn->ssl_config + 72) & 4) == 0 )
                                    {
LABEL_841:
                                      v416 = p_backend;
LABEL_852:
                                      SSL_set_connect_state(v415);
                                      (*v416)->server_cert = 0;
                                      v419 = cp;
                                      v420 = buf;
                                      if ( !inet_pton(2, cp, buf)
                                        && !inet_pton(10, v419, v420)
                                        && !SSL_ctrl((*p_backend)->handle, 55, 0, v419) )
                                      {
                                        Curl_infof(
                                          v461,
                                          "WARNING: failed to configure server name indication (SNI) TLS extension\n");
                                      }
                                      if ( *p_proxytype == CURLPROXY_HTTPS
                                        && conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
                                      {
                                        v421 = sockindex;
                                        if ( (*((_BYTE *)&v461->set.proxy_ssl.primary + 72) & 8) == 0 )
                                          goto LABEL_878;
                                      }
                                      else
                                      {
                                        v421 = sockindex;
                                        if ( (*((_BYTE *)&v461->set.ssl.primary + 72) & 8) == 0 )
                                          goto LABEL_878;
                                      }
                                      *(_QWORD *)buffer = 0;
                                      v422 = dword_2870BE0;
                                      if ( dword_2870BE0 < 0 )
                                      {
                                        v422 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
                                        dword_2870BE0 = v422;
                                      }
                                      v423 = dword_2870BE4;
                                      if ( dword_2870BE4 < 0 )
                                      {
                                        v423 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
                                        dword_2870BE4 = v423;
                                      }
                                      if ( ((v422 | v423) & 0x80000000) == 0 )
                                      {
                                        SSL_set_ex_data((*p_backend)->handle, v422, conn);
                                        v421 = sockindex;
                                        SSL_set_ex_data((*p_backend)->handle, v423, v490);
                                      }
                                      share = conn->data->share;
                                      if ( share )
                                      {
                                        if ( (share->specifier & 0x10) != 0 )
                                        {
                                          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
                                          if ( lockfunc )
                                            lockfunc(conn->data, 4, 2, share->clientdata);
                                        }
                                      }
                                      v426 = Curl_ssl_getsessionid(conn, (void **)buffer, 0, v421);
                                      data = v473;
                                      if ( !v426 )
                                      {
                                        v427 = *(_QWORD *)buffer;
                                        if ( !(unsigned int)SSL_set_session((*p_backend)->handle, *(_QWORD *)buffer) )
                                        {
                                          v435 = conn->data;
                                          v436 = conn->data->share;
                                          if ( v436 )
                                          {
                                            if ( (v436->specifier & 0x10) != 0 )
                                            {
                                              unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v436->unlockfunc;
                                              if ( unlockfunc )
                                              {
                                                v427 = 4;
                                                unlockfunc(v435, 4, v436->clientdata);
                                              }
                                            }
                                          }
                                          v438 = ERR_get_error(v435, v427);
                                          ERR_error_string_n(v438, s, 256);
                                          Curl_failf(v461, "SSL: SSL_set_session failed: %s", s);
                                          return CURLE_SSL_CONNECT_ERROR;
                                        }
                                        Curl_infof(v461, "SSL re-using session ID\n");
                                      }
                                      v428 = conn->data->share;
                                      if ( v428 )
                                      {
                                        if ( (v428->specifier & 0x10) != 0 )
                                        {
                                          v429 = (void (__fastcall *)(Curl_easy *, __int64, void *))v428->unlockfunc;
                                          if ( v429 )
                                            v429(conn->data, 4, v428->clientdata);
                                        }
                                      }
LABEL_878:
                                      v9 = conn;
                                      if ( (*((_BYTE *)conn->proxy_ssl + 8 * v4 + 16) & 1) != 0 )
                                      {
                                        v433 = BIO_f_ssl();
                                        v434 = BIO_new(v433);
                                        BIO_ctrl(
                                          v434,
                                          109,
                                          0,
                                          *(_QWORD *)(*((_QWORD *)&conn->proxy_ssl[0].backend + v4) + 8LL));
                                        SSL_set_bio((*p_backend)->handle, v434, v434);
                                      }
                                      else
                                      {
                                        v430 = (*p_backend)->handle;
                                        v431 = (unsigned int)s2;
                                        if ( !(unsigned int)SSL_set_fd(v430, (unsigned int)s2) )
                                        {
                                          v432 = ERR_get_error(v430, v431);
                                          ERR_error_string_n(v432, s, 256);
                                          Curl_failf(v461, "SSL: SSL_set_fd failed: %s", s);
                                          return CURLE_SSL_CONNECT_ERROR;
                                        }
                                      }
                                      v458 = (char *)&conn->bits + 4;
                                      *p_connecting_state = ssl_connect_2;
                                      v8 = 1;
                                      goto LABEL_7;
                                    }
                                    SSL_ctrl(v415, 65, 1, 0);
                                    v416 = p_backend;
                                    v415 = (__int64)(*p_backend)->handle;
                                    goto LABEL_852;
                                  }
                                  Curl_failf(v190, "failed setting SRP password");
                                }
                                else
                                {
                                  Curl_failf(v190, "Unable to set SRP user name");
                                }
                                return CURLE_BAD_FUNCTION_ARGUMENT;
                              }
                              if ( (unsigned int)SSL_CTX_set_ciphersuites((*p_backend)->ctx, v397) )
                              {
                                Curl_infof(v190, "TLS 1.3 cipher selection: %s\n", v397);
                                v396 = p_backend;
                                goto LABEL_795;
                              }
                              Curl_failf(v190, "failed setting TLS 1.3 cipher suite: %s", v397);
                              return CURLE_SSL_CIPHER;
                            }
                            v300 = "R";
                          }
                          else
                          {
                            v300 = "ER";
                          }
LABEL_488:
                          v297 = *v300;
                          v298 = 0;
                          goto LABEL_489;
                        }
                        v237 = "M";
                      }
                      else
                      {
                        v237 = "EM";
                      }
LABEL_453:
                      v220 = *v237;
                      v221 = 0;
                      goto LABEL_454;
                    }
                  }
                  else
                  {
                    key = v190->set.ssl.key;
                    key_type = v190->set.ssl.key_type;
                  }
                  p_key_passwd = &v190->set.ssl.key_passwd;
                  goto LABEL_295;
                }
                SSL_CTX_ctrl((*p_backend)->ctx, 124, 772, 0);
                v82 = p_backend;
                v80 = v63 | 0xA000000;
              }
              v80 |= 0x10000000uLL;
            }
            v80 |= 0x4000000uLL;
            goto LABEL_245;
          }
        }
        else
        {
          v64 = cert;
          if ( (*((_BYTE *)&v461->set.ssl + 180) & 4) != 0 )
            goto LABEL_93;
        }
        v63 = 2147631188LL;
        goto LABEL_93;
      }
    }
    else
    {
      cp = conn->host.name;
      v37 = conn->ssl_config.version;
      CApath = conn->ssl_config.CApath;
      LODWORD(v474) = v31->set.ssl.authtype;
      cert = v31->set.ssl.cert;
      cert_type = v31->set.ssl.cert_type;
      n = (size_t)conn->ssl_config.CAfile;
    }
    v475 = (unsigned __int64)cert_type;
    buf = match_pattern;
    v51 = (unsigned __int8 *)&conn->ssl_config + 72;
    p_certverifyresult = &v31->set.ssl.certverifyresult;
    p_CRLfile = &v31->set.ssl.CRLfile;
    goto LABEL_80;
  }
  v476 = sockindex;
  p_proxytype = &conn->http_proxy.proxytype;
  p_backend = &conn->ssl[sockindex].backend;
  v458 = (char *)&conn->bits + 4;
  v9 = conn;
LABEL_7:
  v475 = (unsigned __int64)v9->ssl + 8 * v4;
  while ( (unsigned int)(v8 - 1) < 3 )
  {
    v10 = 0;
    v11 = Curl_timeleft(data, 0, 1);
    if ( v11 < 0 )
      goto LABEL_63;
    v12 = *p_connecting_state;
    if ( (*p_connecting_state & 0xFFFFFFFE) == 2 )
    {
      v13 = -1;
      if ( v12 == ssl_connect_2_writing )
        v13 = readfd0[0];
      v14 = -1;
      if ( v12 == ssl_connect_2_reading )
        v14 = readfd0[0];
      if ( LOBYTE(certnum[0]) )
        v11 = 0;
      v10 = 0xFFFFFFFFLL;
      v15 = Curl_socket_check(v14, -1, v13, v11);
      if ( v15 < 0 )
      {
        v39 = __errno_location();
        Curl_failf(data, "select/poll on SSL socket, errno: %d", *v39);
        return CURLE_SSL_CONNECT_ERROR;
      }
      if ( !v15 )
      {
        if ( LOBYTE(certnum[0]) )
        {
          *v492 = 0;
          return CURLE_OK;
        }
LABEL_63:
        Curl_failf(data, "SSL connection timeout");
        return CURLE_OPERATION_TIMEDOUT;
      }
    }
    v16 = v9->data;
    if ( v9->http_proxy.proxytype == CURLPROXY_HTTPS
      && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
    {
      v17 = &v16->set.proxy_ssl.certverifyresult;
    }
    else
    {
      v17 = &v16->set.ssl.certverifyresult;
    }
    ERR_clear_error();
    v19 = SSL_connect((*p_backend)->handle, v10, v18);
    if ( v19 == 1 )
    {
      *p_connecting_state = ssl_connect_3;
      v21 = (*p_backend)->handle;
      v22 = (const char *)&uri_string;
      v23 = p_backend;
      data = v473;
      if ( v21 )
      {
        v24 = SSL_version(v21, v10, v20, p_backend);
        v22 = "TLSv1.3";
        v23 = p_backend;
        switch ( v24 )
        {
          case 768:
            v22 = "SSLv3";
            break;
          case 769:
            v22 = "TLSv1.0";
            break;
          case 770:
            v22 = "TLSv1.1";
            break;
          case 771:
            v22 = "TLSv1.2";
            break;
          case 772:
            break;
          default:
            if ( v24 == 2 )
              v22 = "SSLv2";
            else
              v22 = "unknown";
            v23 = p_backend;
            break;
        }
      }
      current_cipher = SSL_get_current_cipher((*v23)->handle);
      v30 = (const char *)SSL_CIPHER_get_name(current_cipher);
      Curl_infof(v16, "SSL connection using %s / %s\n", v22, v30);
      if ( (v458[3] & 0x20) != 0 )
      {
        SSL_get0_alpn_selected((*p_backend)->handle, s, buffer);
        if ( *(_DWORD *)buffer )
        {
          Curl_infof(v16, "ALPN, server accepted to use %.*s\n", *(int *)buffer, *(const char **)s);
          if ( *(_DWORD *)buffer == 8 && **(_QWORD **)s == 0x312E312F70747468LL )
            v9->negnpn = 2;
        }
        else
        {
          Curl_infof(v16, "ALPN, server did not agree to a protocol\n");
        }
      }
    }
    else
    {
      v25 = (*p_backend)->handle;
      v26 = v19;
      v27 = SSL_get_error(v25, v19);
      if ( v27 == 9 )
      {
        *p_connecting_state = ssl_connect_2;
        v9 = conn;
        data = v473;
      }
      else
      {
        v28 = v27;
        data = v473;
        if ( v27 == 3 )
        {
          *p_connecting_state = ssl_connect_2_writing;
          v9 = conn;
        }
        else
        {
          if ( v27 != 2 )
          {
            v510 = 0;
            v509 = 0;
            v508 = 0;
            v507 = 0;
            v506 = 0;
            v505 = 0;
            v504 = 0;
            v503 = 0;
            v502 = 0;
            v501 = 0;
            v500 = 0;
            v499 = 0;
            v498 = 0;
            v497 = 0;
            memset(buffer, 0, sizeof(buffer));
            *p_connecting_state = ssl_connect_2;
            v40 = ERR_get_error(v25, v26);
            if ( (v40 & 0xFF000FFF) == 0x14000086 )
            {
              verify_result = SSL_get_verify_result((*p_backend)->handle);
              if ( verify_result )
              {
                *v17 = verify_result;
                v42 = (const char *)X509_verify_cert_error_string(verify_result);
                curl_msnprintf(buffer, 0x100u, "SSL certificate problem: %s", v42);
              }
              else
              {
                qmemcpy(buffer, "SSL certificate verification fai", sizeof(buffer));
                LODWORD(v497) = (_DWORD)&unk_64656C;
              }
              v5 = CURLE_PEER_FAILED_VERIFICATION;
              goto LABEL_117;
            }
            ERR_error_string_n(v40, buffer, 256);
            v5 = CURLE_SSL_CONNECT_ERROR;
            if ( v40 )
            {
LABEL_117:
              Curl_failf(v16, "%s", buffer);
              return v5;
            }
            if ( *p_proxytype == CURLPROXY_HTTPS )
            {
              v73 = conn;
              v74 = 352;
              if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
                v74 = 208;
              v75 = *(char **)((char *)&conn->data + v74);
              if ( conn->proxy_ssl[conn->sock[1] != -1].state != ssl_connection_complete )
              {
                port = conn->port;
                if ( v28 > 0xA )
                  goto LABEL_110;
LABEL_241:
                v77 = off_29C99C0[v28];
                goto LABEL_242;
              }
            }
            else
            {
              v73 = conn;
              v75 = conn->host.name;
            }
            port = v73->remote_port;
            if ( v28 <= 0xA )
              goto LABEL_241;
LABEL_110:
            v77 = "SSL_ERROR unknown";
LABEL_242:
            Curl_failf(v16, "OpenSSL SSL_connect: %s in connection to %s:%ld ", v77, v75, port);
            return CURLE_SSL_CONNECT_ERROR;
          }
          *p_connecting_state = ssl_connect_2_reading;
          v9 = conn;
        }
      }
    }
    v8 = *p_connecting_state;
    if ( (unsigned int)(*p_connecting_state - 1) <= 2 && LOBYTE(certnum[0]) )
      return CURLE_OK;
  }
  if ( v8 == 4 )
  {
    v70 = *p_proxytype;
    v35 = v476;
    if ( *p_proxytype == CURLPROXY_HTTPS
      && (v71 = v9->sock[1], v9->proxy_ssl[v71 != -1].state != ssl_connection_complete) )
    {
      v72 = 1;
      if ( (*((_BYTE *)&v9->proxy_ssl_config + 72) & 1) != 0 )
        goto LABEL_136;
    }
    else
    {
      v72 = 1;
      if ( (*((_BYTE *)&v9->ssl_config + 72) & 1) != 0 )
        goto LABEL_136;
      if ( v70 != CURLPROXY_HTTPS )
        goto LABEL_120;
      v71 = v9->sock[1];
    }
    if ( v9->proxy_ssl[v71 != -1].state != ssl_connection_complete )
    {
      v79 = (char *)&v9->proxy_ssl_config + 72;
      goto LABEL_135;
    }
LABEL_120:
    v79 = (char *)&v9->ssl_config + 72;
LABEL_135:
    v72 = (unsigned __int8)(*v79 & 2) >> 1;
LABEL_136:
    v457 = v72;
    v84 = v9->data;
    v510 = 0;
    v509 = 0;
    v508 = 0;
    v507 = 0;
    v506 = 0;
    v505 = 0;
    v504 = 0;
    v503 = 0;
    v502 = 0;
    v501 = 0;
    v500 = 0;
    v499 = 0;
    v498 = 0;
    v497 = 0;
    memset(buffer, 0, sizeof(buffer));
    if ( v70 == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
      v85 = (char *)&v84->set.proxy_ssl.certverifyresult;
    else
      v85 = (char *)&v84->set.ssl.certverifyresult;
    cp = v85;
    v86 = v84;
    v87 = BIO_s_mem();
    v474 = (Curl_easy *)BIO_new(v87);
    v466 = v86;
    if ( (*((_BYTE *)&v86->set.ssl + 180) & 1) != 0 )
    {
      v88 = v9->data;
      peer_cert_chain = (Curl_easy *)SSL_get_peer_cert_chain((*p_backend)->handle);
      if ( peer_cert_chain )
      {
        v89 = OPENSSL_sk_num(peer_cert_chain);
        num_of_certs = v88->info.certs.num_of_certs;
        LODWORD(n) = v89;
        if ( num_of_certs )
        {
          if ( num_of_certs > 0 )
          {
            for ( i = 0; i < num_of_certs; ++i )
            {
              certinfo = v88->info.certs.certinfo;
              v93 = certinfo[i];
              if ( v93 )
              {
                do
                {
                  next = v93->next;
                  Curl_cfree(v93->data);
                  v93->data = 0;
                  Curl_cfree(v93);
                  v93 = next;
                }
                while ( next );
                num_of_certs = v88->info.certs.num_of_certs;
                v95 = &v88->info.certs.certinfo[i];
              }
              else
              {
                v95 = &certinfo[i];
              }
              *v95 = 0;
            }
          }
          Curl_cfree(v88->info.certs.certinfo);
          v88->info.certs.certinfo = 0;
          v88->info.certs.num_of_certs = 0;
          v89 = n;
        }
        v96 = (curl_slist **)Curl_ccalloc(v89, 8u);
        if ( v96 )
        {
          v88->info.certs.num_of_certs = v89;
          v88->info.certs.certinfo = v96;
          v97 = BIO_s_mem();
          v98 = BIO_new(v97);
          v99 = v98;
          if ( v89 > 0 )
          {
            v100 = 0;
            v476 = v35;
            *(_QWORD *)readfd0 = v98;
            while ( 1 )
            {
              v101 = OPENSSL_sk_value(peer_cert_chain, v100);
              v471 = 0;
              subject_name = X509_get_subject_name(v101);
              X509_NAME_print_ex(v99, subject_name, 0, &unk_82031F);
              v103 = BIO_ctrl(v99, 3, 0, &value);
              Curl_ssl_push_certinfo_len(v88, v100, "Subject", value, v103);
              BIO_ctrl(v99, 1, 0, 0);
              issuer_name = X509_get_issuer_name(v101);
              X509_NAME_print_ex(v99, issuer_name, 0, &unk_82031F);
              v105 = BIO_ctrl(v99, 3, 0, &value);
              Curl_ssl_push_certinfo_len(v88, v100, "Issuer", value, v105);
              BIO_ctrl(v99, 1, 0, 0);
              v106 = X509_get_version(v101);
              BIO_printf(v99, "%lx", v106);
              v107 = BIO_ctrl(v99, 3, 0, &value);
              certnum[0] = v100;
              Curl_ssl_push_certinfo_len(v88, v100, "Version", value, v107);
              BIO_ctrl(v99, 1, 0, 0);
              v482 = v101;
              serialNumber = (int *)X509_get_serialNumber(v101);
              if ( serialNumber[1] == 258 )
                BIO_puts(v99, "-");
              if ( *serialNumber > 0 )
              {
                v109 = 0;
                do
                  BIO_printf(v99, "%02x", *(unsigned __int8 *)(*((_QWORD *)serialNumber + 1) + v109++));
                while ( v109 < *serialNumber );
              }
              v110 = BIO_ctrl(v99, 3, 0, &value);
              v111 = certnum[0];
              Curl_ssl_push_certinfo_len(v88, certnum[0], "Serial Number", value, v110);
              BIO_ctrl(v99, 1, 0, 0);
              v479 = 0;
              v112 = ASN1_STRING_new();
              if ( v112 )
              {
                v113 = v112;
                X509_get0_signature(&v471, &v479, v482);
                X509_signature_print(v99, v479, v113);
                ASN1_STRING_free(v113);
                if ( v479 )
                {
                  i2a_ASN1_OBJECT(v99, *v479);
                  v114 = BIO_ctrl(v99, 3, 0, &value);
                  Curl_ssl_push_certinfo_len(v88, v111, "Public Key Algorithm", value, v114);
                  BIO_ctrl(v99, 1, 0, 0);
                }
              }
              v115 = X509_get0_extensions(v482);
              if ( (int)OPENSSL_sk_num(v115) > 0 && (int)OPENSSL_sk_num(v115) > 0 )
              {
                v116 = 0;
                v473 = (Curl_easy *)v115;
                do
                {
                  v117 = OPENSSL_sk_value(v115, v116);
                  v118 = BIO_s_mem();
                  v119 = BIO_new(v118);
                  if ( !v119 )
                    break;
                  v120 = v119;
                  v121 = v88;
                  object = X509_EXTENSION_get_object(v117);
                  i2t_ASN1_OBJECT(label, 128, object);
                  if ( !(unsigned int)X509V3_EXT_print(v120, v117, 0, 0) )
                  {
                    v123 = X509_EXTENSION_get_data(v117);
                    ASN1_STRING_print(v120, v123);
                  }
                  BIO_ctrl(v120, 115, 0, match_pattern);
                  v124 = match_pattern[0];
                  v125 = *(_QWORD *)match_pattern[0];
                  if ( *(_QWORD *)match_pattern[0] )
                  {
                    v126 = s;
                    v127 = 0;
                    do
                    {
                      v128 = v127;
                      v129 = *((_QWORD *)v124 + 1);
                      v130 = *(_BYTE *)(v129 + v127) == 10;
                      v131 = (const char *)&uri_string;
                      if ( *(_BYTE *)(v129 + v128) == 10 )
                        v131 = ", ";
                      v132 = v128 + v130;
                      if ( v132 < v125 )
                      {
                        while ( 1 )
                        {
                          v133 = (unsigned int)*(char *)(v129 + v132);
                          if ( (_DWORD)v133 != 32 )
                            break;
                          if ( ++v132 >= v125 )
                            goto LABEL_177;
                        }
                        v126 += curl_msnprintf(v126, v512 - v126, "%s%c", v131, v133);
                        v124 = match_pattern[0];
                      }
LABEL_177:
                      v127 = v132 + 1;
                      v125 = *(_QWORD *)v124;
                    }
                    while ( v127 < *(_QWORD *)v124 );
                  }
                  v134 = strlen(s);
                  v88 = v121;
                  Curl_ssl_push_certinfo_len(v121, certnum[0], label, s, v134);
                  BIO_free(v120);
                  ++v116;
                  v115 = (__int64)v473;
                  v135 = OPENSSL_sk_num(v473);
                  v99 = *(_QWORD *)readfd0;
                }
                while ( (int)v116 < v135 );
              }
              v136 = v482;
              v137 = X509_get0_notBefore(v482);
              ASN1_TIME_print(v99, v137);
              v138 = BIO_ctrl(v99, 3, 0, &value);
              v139 = certnum[0];
              Curl_ssl_push_certinfo_len(v88, certnum[0], "Start date", value, v138);
              BIO_ctrl(v99, 1, 0, 0);
              v140 = X509_get0_notAfter(v136);
              ASN1_TIME_print(v99, v140);
              v141 = BIO_ctrl(v99, 3, 0, &value);
              Curl_ssl_push_certinfo_len(v88, v139, "Expire date", value, v141);
              BIO_ctrl(v99, 1, 0, 0);
              v142 = X509_get_pubkey(v136);
              if ( v142 )
                break;
              Curl_infof(v88, "   Unable to load public key\n");
              v35 = v476;
LABEL_206:
              v166 = v471;
              if ( v471 )
              {
                if ( *v471 > 0 )
                {
                  v167 = 0;
                  do
                  {
                    BIO_printf(v99, "%02x:", *(unsigned __int8 *)(*((_QWORD *)v166 + 1) + v167++));
                    v166 = v471;
                  }
                  while ( v167 < *v471 );
                }
                v168 = BIO_ctrl(v99, 3, 0, &value);
                v169 = certnum[0];
                Curl_ssl_push_certinfo_len(v88, certnum[0], "Signature", value, v168);
                BIO_ctrl(v99, 1, 0, 0);
                v139 = v169;
              }
              PEM_write_bio_X509(v99, v482);
              v170 = BIO_ctrl(v99, 3, 0, &value);
              Curl_ssl_push_certinfo_len(v88, v139, "Cert", value, v170);
              BIO_ctrl(v99, 1, 0, 0);
              v100 = v139 + 1;
              if ( v139 + 1 == (_DWORD)n )
                goto LABEL_212;
            }
            v143 = v142;
            v144 = EVP_PKEY_id(v142);
            v35 = v476;
            switch ( v144 )
            {
              case 116:
                v473 = (Curl_easy *)v143;
                v150 = EVP_PKEY_get0_DSA(v143);
                DSA_get0_pqg(v150, match_pattern, &v479, &v485);
                DSA_get0_key(v150, &v487, 0);
                v151 = match_pattern[0];
                curl_msnprintf(s, 0x20u, "%s(%s)", "dsa", "p");
                if ( v151 )
                  BN_print(v99, v151);
                v152 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v152);
                BIO_ctrl(v99, 1, 0, 0);
                v153 = v479;
                curl_msnprintf(s, 0x20u, "%s(%s)", "dsa", "q");
                if ( v153 )
                  BN_print(v99, v153);
                v154 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v154);
                BIO_ctrl(v99, 1, 0, 0);
                v155 = v485;
                curl_msnprintf(s, 0x20u, "%s(%s)", "dsa", "g");
                if ( v155 )
                  BN_print(v99, v155);
                v156 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v156);
                BIO_ctrl(v99, 1, 0, 0);
                v149 = v487;
                v157 = "dsa";
                break;
              case 28:
                v473 = (Curl_easy *)v143;
                v158 = EVP_PKEY_get0_DH(v143);
                DH_get0_pqg(v158, match_pattern, &v479, &v485);
                DH_get0_key(v158, &v487, 0);
                v159 = match_pattern[0];
                curl_msnprintf(s, 0x20u, "%s(%s)", "dh", "p");
                if ( v159 )
                  BN_print(v99, v159);
                v160 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v160);
                BIO_ctrl(v99, 1, 0, 0);
                v161 = v479;
                curl_msnprintf(s, 0x20u, "%s(%s)", "dh", "q");
                if ( v161 )
                  BN_print(v99, v161);
                v162 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v162);
                BIO_ctrl(v99, 1, 0, 0);
                v163 = v485;
                curl_msnprintf(s, 0x20u, "%s(%s)", "dh", "g");
                if ( v163 )
                  BN_print(v99, v163);
                v164 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v164);
                BIO_ctrl(v99, 1, 0, 0);
                v149 = v487;
                v157 = "dh";
                break;
              case 6:
                v473 = (Curl_easy *)v143;
                v145 = EVP_PKEY_get0_RSA(v143);
                RSA_get0_key(v145, match_pattern, &v479, 0);
                BN_print(v99, match_pattern[0]);
                v146 = BIO_ctrl(v99, 3, 0, &value);
                Curl_ssl_push_certinfo_len(v88, v139, "RSA Public Key", value, v146);
                BIO_ctrl(v99, 1, 0, 0);
                v147 = match_pattern[0];
                curl_msnprintf(s, 0x20u, "%s(%s)", "rsa", "n");
                if ( v147 )
                  BN_print(v99, v147);
                v148 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v148);
                BIO_ctrl(v99, 1, 0, 0);
                v149 = v479;
                curl_msnprintf(s, 0x20u, "%s(%s)", "rsa", "e");
LABEL_202:
                if ( v149 )
                  BN_print(v99, v149);
                v165 = BIO_ctrl(v99, 3, 0, label);
                Curl_ssl_push_certinfo_len(v88, v139, s, *(const char **)label, v165);
                BIO_ctrl(v99, 1, 0, 0);
                v143 = (__int64)v473;
                goto LABEL_205;
              default:
LABEL_205:
                EVP_PKEY_free(v143);
                goto LABEL_206;
            }
            curl_msnprintf(s, 0x20u, "%s(%s)", v157, "pub_key");
            goto LABEL_202;
          }
LABEL_212:
          BIO_free(v99);
          v9 = conn;
        }
      }
    }
    peer_certificate = SSL_get_peer_certificate((*p_backend)->handle);
    (*p_backend)->server_cert = (X509 *)peer_certificate;
    if ( !peer_certificate )
    {
      BIO_free(v474);
      v5 = CURLE_OK;
      if ( v457 )
      {
        Curl_failf(v466, "SSL: couldn't get peer certificate!");
        return CURLE_PEER_FAILED_VERIFICATION;
      }
      goto LABEL_433;
    }
    if ( *p_proxytype == CURLPROXY_HTTPS )
    {
      v172 = "Proxy";
      if ( v9->proxy_ssl[v9->sock[1] != -1].state == ssl_connection_complete )
        v172 = "Server";
    }
    else
    {
      v172 = "Server";
    }
    Curl_infof(v466, "%s certificate:\n", v172);
    v173 = X509_get_subject_name((*p_backend)->server_cert);
    v174 = BIO_s_mem();
    v175 = BIO_new(v174);
    if ( v175 )
    {
      v176 = v175;
      v177 = X509_NAME_print_ex(v175, v173, 0, &stru_30000);
      BIO_ctrl(v176, 115, 0, label);
      v178 = 2047;
      if ( **(_QWORD **)label < 0x7FFu )
        v178 = **(_QWORD **)label;
      memcpy(s, *(const void **)(*(_QWORD *)label + 8LL), v178);
      s[v178] = 0;
      BIO_free(v176);
      v179 = "[NONE]";
      if ( v177 )
        v179 = s;
    }
    else
    {
      v179 = "[NONE]";
    }
    Curl_infof(v466, " subject: %s\n", v179);
    v180 = X509_get0_notBefore((*p_backend)->server_cert);
    v181 = v474;
    ASN1_TIME_print(v474, v180);
    v182 = BIO_ctrl(v181, 3, 0, &v485);
    Curl_infof(v466, " start date: %.*s\n", v182, v485);
    BIO_ctrl(v181, 1, 0, 0);
    v183 = X509_get0_notAfter((*p_backend)->server_cert);
    ASN1_TIME_print(v181, v183);
    v184 = BIO_ctrl(v181, 3, 0, &v485);
    Curl_infof(v466, " expire date: %.*s\n", v184, v485);
    BIO_ctrl(v181, 1, 0, 0);
    BIO_free(v181);
    v185 = *p_proxytype;
    if ( *p_proxytype == CURLPROXY_HTTPS
      && (v186 = v9->sock[1], v9->proxy_ssl[v186 != -1].state != ssl_connection_complete) )
    {
      if ( (*((_BYTE *)&v9->proxy_ssl_config + 72) & 2) == 0 )
        goto LABEL_341;
      server_cert = (curl_socket_t *)(*p_backend)->server_cert;
      v474 = v9->data;
    }
    else
    {
      if ( (*((_BYTE *)&v9->ssl_config + 72) & 2) == 0 )
        goto LABEL_341;
      server_cert = (curl_socket_t *)(*p_backend)->server_cert;
      v474 = v9->data;
      if ( v185 != CURLPROXY_HTTPS )
      {
        v463 = (Curl_easy *)v9->host.name;
        goto LABEL_253;
      }
      v186 = v9->sock[1];
    }
    v188 = 352;
    if ( v9->proxy_ssl[v186 != -1].state == ssl_connection_complete )
      v188 = 208;
    v463 = *(Curl_easy **)((char *)&v9->data + v188);
    if ( v9->proxy_ssl[v186 != -1].state != ssl_connection_complete )
    {
      p_dispname = (void **)&v9->http_proxy.host.dispname;
LABEL_254:
      buf = *p_dispname;
      v44 = (v458[1] & 2) == 0;
      v476 = v35;
      if ( v44 || !inet_pton(10, (const char *)v463, label) )
      {
        v193 = inet_pton(2, (const char *)v463, label) != 0;
        v191 = 5 * v193 + 2;
        v192 = 4 * v193;
      }
      else
      {
        v191 = 7;
        v192 = 16;
      }
      n = v192;
      v194 = 0;
      ext_d2i = X509_get_ext_d2i(server_cert, 85, 0, 0);
      if ( ext_d2i )
      {
        v196 = ext_d2i;
        s2 = label;
        v490 = server_cert;
        v197 = OPENSSL_sk_num(ext_d2i);
        if ( v197 > 0 )
        {
          v198 = v197;
          LOBYTE(v473) = v191 & 7;
          v460 = 0;
          v482 = 0;
          LODWORD(v199) = 0;
          v200 = 0;
          readfd0[0] = v197;
          while ( 1 )
          {
            v202 = OPENSSL_sk_value(v196, v200);
            v203 = *(_DWORD *)v202;
            if ( *(_DWORD *)v202 == 2 )
            {
              v460 = 1;
              if ( v191 != 2 )
                goto LABEL_276;
            }
            else
            {
              if ( v203 == 7 )
              {
                LOBYTE(v201) = 1;
                v482 = v201;
              }
              if ( v203 != v191 )
                goto LABEL_276;
            }
            certnum[0] = v199;
            v199 = v196;
            v204 = (const void *)ASN1_STRING_get0_data(*(_QWORD *)(v202 + 8));
            v205 = (int)ASN1_STRING_length(*(_QWORD *)(v202 + 8));
            if ( (_BYTE)v473 == 7 )
            {
              if ( n == v205 )
              {
                v206 = memcmp(v204, s2, n);
                v196 = v199;
                LODWORD(v199) = certnum[0];
                v198 = readfd0[0];
                if ( !v206 )
                {
                  Curl_infof(v474, " subjectAltName: host \"%s\" matched cert's IP address!\n", (const char *)buf);
                  LOBYTE(v199) = 1;
                }
                goto LABEL_276;
              }
            }
            else if ( (_BYTE)v473 == 2
                   && strlen((const char *)v204) == v205
                   && Curl_cert_hostcheck((const char *)v204, (const char *)v463) )
            {
              Curl_infof(
                v474,
                " subjectAltName: host \"%s\" matched cert's \"%s\"\n",
                (const char *)buf,
                (const char *)v204);
              v240 = 1;
              v9 = conn;
              v194 = v460;
              v241 = v482;
              v196 = v199;
              LOBYTE(v199) = certnum[0];
              goto LABEL_304;
            }
            v196 = v199;
            LODWORD(v199) = certnum[0];
            v198 = readfd0[0];
LABEL_276:
            if ( (int)++v200 >= v198 )
            {
              v240 = 0;
              v9 = conn;
              v194 = v460;
              v241 = v482;
              goto LABEL_304;
            }
          }
        }
        LOBYTE(v199) = 0;
        v241 = 0;
        v194 = 0;
        v240 = 0;
LABEL_304:
        GENERAL_NAMES_free(v196);
        v44 = ((unsigned __int8)v240 | v199 & 1) == 0;
        server_cert = v490;
        if ( !v44 )
        {
          v35 = v476;
          goto LABEL_341;
        }
      }
      else
      {
        v241 = 0;
      }
      v35 = v476;
      if ( ((v241 | (unsigned __int8)v194) & 1) != 0 )
      {
        v235 = v474;
        v236 = (const char *)buf;
        Curl_infof(v474, " subjectAltName does not match %s\n", (const char *)buf);
        Curl_failf(v235, "SSL: no alternative certificate subject name matches target host name '%s'", v236);
        v5 = CURLE_PEER_FAILED_VERIFICATION;
LABEL_411:
        X509_free((*p_backend)->server_cert);
        (*p_backend)->server_cert = 0;
        return v5;
      }
      match_pattern[0] = (char *)&uri_string;
      v223 = X509_get_subject_name(server_cert);
      v5 = CURLE_OK;
      if ( v223 )
      {
        v224 = v223;
        index_by_NID = -1;
        do
        {
          v226 = index_by_NID;
          index_by_NID = X509_NAME_get_index_by_NID(v224, 13, (unsigned int)index_by_NID);
        }
        while ( index_by_NID >= 0 );
        if ( v226 >= 0 )
        {
          entry = X509_NAME_get_entry(v224, (unsigned int)v226);
          v228 = X509_NAME_ENTRY_get_data(entry);
          if ( v228 )
          {
            v229 = v228;
            if ( (unsigned int)ASN1_STRING_type(v228) == 12 )
            {
              v230 = ASN1_STRING_length(v229);
              v231 = v230;
              if ( v230 >= 0 )
              {
                v232 = (char *)CRYPTO_malloc(
                                 v230 + 1,
                                 "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/curl/lib/../lib/vtls/openssl.c",
                                 1641);
                match_pattern[0] = v232;
                if ( !v232 )
                  goto LABEL_335;
                v233 = v232;
                v234 = (const void *)ASN1_STRING_get0_data(v229);
                memcpy(v233, v234, v231);
                match_pattern[0][v231] = 0;
              }
            }
            else
            {
              v231 = ASN1_STRING_to_UTF8(match_pattern, v229);
            }
            v239 = (const boost::function0<void>_0 *)match_pattern[0];
            if ( !match_pattern[0] )
              goto LABEL_335;
            v5 = CURLE_OK;
            if ( (strlen(match_pattern[0]) & 0x7FFFFFFF) == v231 )
            {
              if ( v239 != &uri_string )
                goto LABEL_327;
            }
            else
            {
              Curl_failf(v474, "SSL: illegal cert name field");
              v5 = CURLE_PEER_FAILED_VERIFICATION;
              v239 = (const boost::function0<void>_0 *)match_pattern[0];
              if ( (const boost::function0<void>_0 *)match_pattern[0] != &uri_string )
              {
LABEL_327:
                if ( v5 )
                  goto LABEL_338;
                goto LABEL_332;
              }
            }
          }
        }
      }
      match_pattern[0] = 0;
      v239 = 0;
      if ( v5 )
        goto LABEL_338;
LABEL_332:
      if ( v239 )
      {
        if ( Curl_cert_hostcheck((const char *)v239, (const char *)v463) )
        {
          v5 = CURLE_OK;
          Curl_infof(v474, " common name: %s (matched)\n", match_pattern[0]);
          goto LABEL_338;
        }
        Curl_failf(
          v474,
          "SSL: certificate subject name '%s' does not match target host name '%s'",
          match_pattern[0],
          (const char *)buf);
LABEL_337:
        v5 = CURLE_PEER_FAILED_VERIFICATION;
LABEL_338:
        if ( match_pattern[0] )
          CRYPTO_free(
            match_pattern[0],
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/curl/lib/../lib/vtls/openssl.c",
            1690);
        if ( v5 )
          goto LABEL_411;
LABEL_341:
        v242 = X509_get_issuer_name((*p_backend)->server_cert);
        v243 = BIO_s_mem();
        v244 = BIO_new(v243);
        if ( !v244 )
          goto LABEL_349;
        v245 = v244;
        v246 = X509_NAME_print_ex(v244, v242, 0, &stru_30000);
        BIO_ctrl(v245, 115, 0, label);
        v247 = 2047;
        if ( **(_QWORD **)label < 0x7FFu )
          v247 = **(_QWORD **)label;
        memcpy(s, *(const void **)(*(_QWORD *)label + 8LL), v247);
        s[v247] = 0;
        BIO_free(v245);
        if ( !v246 )
        {
LABEL_349:
          v248 = 60;
          v249 = v457;
          if ( v457 )
            Curl_failf(v466, "SSL: couldn't get X509-issuer name!");
LABEL_395:
          v265 = *p_proxytype;
          if ( *p_proxytype == CURLPROXY_HTTPS
            && (v266 = v9->sock[1], v9->proxy_ssl[v266 != -1].state != ssl_connection_complete) )
          {
            if ( (*((_BYTE *)&v9->proxy_ssl_config + 72) & 4) == 0 )
            {
              v5 = CURLE_OK;
              if ( v249 )
                v5 = v248;
              v267 = v466;
              goto LABEL_417;
            }
          }
          else if ( (*((_BYTE *)&v9->ssl_config + 72) & 4) == 0 )
          {
LABEL_413:
            v5 = CURLE_OK;
            if ( v249 )
              v5 = v248;
            v267 = v466;
            if ( v265 != CURLPROXY_HTTPS )
              goto LABEL_418;
            v266 = v9->sock[1];
LABEL_417:
            if ( v9->proxy_ssl[v266 != -1].state != ssl_connection_complete )
            {
              v277 = (const char **)&v267->set.str[31];
              v276 = p_backend;
              goto LABEL_420;
            }
LABEL_418:
            v276 = p_backend;
            v277 = (const char **)&v267->set.str[30];
LABEL_420:
            v278 = *v277;
            v485 = *v277;
            if ( v5 || !v278 )
              goto LABEL_432;
            v279 = v35;
            v280 = (*v276)->server_cert;
            *(_QWORD *)label = 0;
            if ( v280
              && (v281 = X509_get_X509_PUBKEY(v280), v282 = i2d_X509_PUBKEY(v281, 0), v282 > 0)
              && (v283 = v282,
                  *(_QWORD *)certnum = v282,
                  v284 = (unsigned __int8 *)Curl_cmalloc(v282),
                  (*(_QWORD *)label = v284) != 0) )
            {
              v285 = v284;
              X509_PUBKEY = X509_get_X509_PUBKEY(v280);
              v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
              if ( v283 == (unsigned int)i2d_X509_PUBKEY(X509_PUBKEY, label) && *(_QWORD *)label )
              {
                v9 = conn;
                if ( *(_QWORD *)label - (_QWORD)v285 == *(_QWORD *)certnum )
                  v5 = Curl_pin_peer_pubkey(v466, v278, v285, *(size_t *)certnum);
              }
              else
              {
                v9 = conn;
              }
              Curl_cfree(v285);
              if ( v5 == CURLE_OK )
              {
                v5 = CURLE_OK;
                goto LABEL_431;
              }
            }
            else
            {
              v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
              v9 = conn;
            }
            Curl_failf(v466, "SSL: public key does not match pinned public key!");
LABEL_431:
            v35 = v279;
            v276 = p_backend;
LABEL_432:
            v287 = v276;
            X509_free((*v276)->server_cert);
            (*v287)->server_cert = 0;
            *p_connecting_state = ssl_connect_done;
LABEL_433:
            if ( v5 )
              return v5;
            *p_connecting_state = ssl_connect_done;
            v34 = v492;
            goto LABEL_435;
          }
          v268 = v9->data;
          v269 = SSL_ctrl((*p_backend)->handle, 70, 0, label);
          if ( *(_QWORD *)label )
          {
            match_pattern[0] = *(char **)label;
            v270 = d2i_OCSP_RESPONSE(0, match_pattern, v269);
            if ( v270 )
            {
              v271 = v270;
              v272 = OCSP_response_status(v270);
              if ( v272 )
              {
                v273 = v272;
                v274 = (const char *)OCSP_response_status_str(v272);
                Curl_failf(v268, "Invalid OCSP response status: %s (%d)", v274, v273);
                v5 = CURLE_SSL_INVALIDCERTSTATUS;
                v249 = v457;
LABEL_410:
                OCSP_RESPONSE_free(v271);
                v9 = conn;
                if ( v5 )
                  goto LABEL_411;
                v265 = *p_proxytype;
                v248 = 0;
                goto LABEL_413;
              }
              v476 = v35;
              v288 = OCSP_response_get1_basic(v271);
              if ( !v288 )
              {
                Curl_failf(v268, "Invalid OCSP response");
                v5 = CURLE_SSL_INVALIDCERTSTATUS;
                v35 = v476;
                v249 = v457;
                goto LABEL_410;
              }
              v289 = v288;
              v290 = SSL_get_peer_cert_chain((*p_backend)->handle);
              v291 = SSL_CTX_get_cert_store((*p_backend)->ctx);
              v5 = CURLE_OK;
              if ( (int)OCSP_basic_verify(v289, v290, v291, 0) <= 0 )
              {
                Curl_failf(v268, "OCSP response verification failed");
              }
              else
              {
                v249 = v457;
                if ( (int)OCSP_resp_count(v289) <= 0 )
                {
LABEL_486:
                  OCSP_BASICRESP_free(v289);
                  v35 = v476;
                  goto LABEL_410;
                }
                v292 = 0;
                while ( 1 )
                {
                  v293 = OCSP_resp_get0(v289, v292);
                  if ( v293 )
                  {
                    v294 = OCSP_single_get0_status(v293, &v487, &value, &v471, &v479);
                    if ( !(unsigned int)OCSP_check_validity(v471, v479, 300, -1) )
                    {
                      Curl_failf(v268, "OCSP response has expired");
                      goto LABEL_485;
                    }
                    v295 = (const char *)OCSP_cert_status_str(v294);
                    Curl_infof(v268, "SSL certificate status: %s (%d)\n", v295, v294);
                    if ( v294 == 2 )
                      goto LABEL_485;
                    v249 = v457;
                    if ( v294 == 1 )
                      break;
                  }
                  if ( (int)++v292 >= (int)OCSP_resp_count(v289) )
                  {
                    v5 = CURLE_OK;
                    goto LABEL_486;
                  }
                }
                v309 = (const char *)OCSP_crl_reason_str((int)v487);
                Curl_failf(v268, "SSL certificate revocation reason: %s (%d)", v309, (_DWORD)v487);
              }
LABEL_485:
              v5 = CURLE_SSL_INVALIDCERTSTATUS;
              v249 = v457;
              goto LABEL_486;
            }
            v275 = "Invalid OCSP response";
          }
          else
          {
            v275 = "No OCSP response received";
          }
          v271 = 0;
          Curl_failf(v268, v275);
          v5 = CURLE_SSL_INVALIDCERTSTATUS;
          goto LABEL_410;
        }
        Curl_infof(v466, " issuer: %s\n", s);
        if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
        {
          if ( !v466->set.proxy_ssl.issuercert )
            goto LABEL_385;
        }
        else if ( !v466->set.ssl.issuercert )
        {
          goto LABEL_385;
        }
        v250 = BIO_s_file();
        v251 = BIO_new(v250);
        if ( !v251 )
        {
          v254 = ERR_get_error(v250, " issuer: %s\n");
          ERR_error_string_n(v254, buffer, 256);
          Curl_failf(v466, "BIO_new return NULL, OpenSSL error %s", buffer);
          X509_free((*p_backend)->server_cert);
          (*p_backend)->server_cert = 0;
          return CURLE_OUT_OF_MEMORY;
        }
        v252 = v251;
        if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
          p_issuercert = &v466->set.proxy_ssl.issuercert;
        else
          p_issuercert = &v466->set.ssl.issuercert;
        if ( (int)BIO_ctrl(v252, 108, 3, *p_issuercert) <= 0 )
        {
          if ( v457 )
          {
            if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
            {
              v258 = v466;
              v259 = (const char **)&v466->set.proxy_ssl.issuercert;
            }
            else
            {
              v258 = v466;
              v259 = (const char **)&v466->set.ssl.issuercert;
            }
            Curl_failf(v258, "SSL: Unable to open issuer cert (%s)", *v259);
          }
          BIO_free(v252);
        }
        else
        {
          bio_X509 = PEM_read_bio_X509(v252, 0, 0, 0);
          if ( bio_X509 )
          {
            v256 = bio_X509;
            if ( !(unsigned int)X509_check_issued(bio_X509, (*p_backend)->server_cert) )
            {
              if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
                v261 = (const char **)&v466->set.proxy_ssl.issuercert;
              else
                v261 = (const char **)&v466->set.ssl.issuercert;
              Curl_infof(v466, " SSL certificate issuer check ok (%s)\n", *v261);
              BIO_free(v252);
              X509_free(v256);
LABEL_385:
              v262 = SSL_get_verify_result((*p_backend)->handle);
              *(_QWORD *)cp = v262;
              if ( !v262 )
              {
                v248 = 0;
                Curl_infof(v466, " SSL certificate verify ok.\n");
                goto LABEL_394;
              }
              if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
              {
                if ( (*((_BYTE *)&v9->proxy_ssl_config + 72) & 1) == 0 )
                  goto LABEL_389;
              }
              else if ( (*((_BYTE *)&v9->ssl_config + 72) & 1) == 0 )
              {
LABEL_389:
                v263 = (const char *)X509_verify_cert_error_string(v262);
                v248 = 0;
                Curl_infof(v466, " SSL certificate verify result: %s (%ld), continuing anyway.\n", v263, v262);
LABEL_394:
                v249 = v457;
                goto LABEL_395;
              }
              v248 = 60;
              if ( v457 )
              {
                v264 = (const char *)X509_verify_cert_error_string(v262);
                Curl_failf(v466, "SSL certificate verify result: %s (%ld)", v264, v262);
              }
              goto LABEL_394;
            }
            if ( v457 )
            {
              if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
                v257 = (const char **)&v466->set.proxy_ssl.issuercert;
              else
                v257 = (const char **)&v466->set.ssl.issuercert;
              Curl_failf(v466, "SSL: Certificate issuer check failed (%s)", *v257);
            }
            BIO_free(v252);
            v302 = v256;
          }
          else
          {
            if ( v457 )
            {
              if ( *p_proxytype == CURLPROXY_HTTPS && v9->proxy_ssl[v9->sock[1] != -1].state != ssl_connection_complete )
                v260 = (const char **)&v466->set.proxy_ssl.issuercert;
              else
                v260 = (const char **)&v466->set.ssl.issuercert;
              Curl_failf(v466, "SSL: Unable to read issuer cert (%s)", *v260);
            }
            BIO_free(v252);
            v302 = 0;
          }
          X509_free(v302);
        }
        X509_free((*p_backend)->server_cert);
        (*p_backend)->server_cert = 0;
        return CURLE_SSL_ISSUER_ERROR;
      }
LABEL_335:
      Curl_failf(v474, "SSL: unable to obtain common name from peer certificate");
      goto LABEL_337;
    }
LABEL_253:
    p_dispname = (void **)&v9->host.dispname;
    goto LABEL_254;
  }
  v34 = v492;
  v35 = v476;
  if ( v8 != 5 )
  {
    v36 = 0;
    goto LABEL_436;
  }
LABEL_435:
  *(_DWORD *)v475 = 2;
  v9->recv[v35] = ossl_recv;
  v9->send[v35] = ossl_send;
  v36 = 1;
LABEL_436:
  *v34 = v36;
  *p_connecting_state = ssl_connect_1;
  return CURLE_OK;
}


// Address: 0x2757d00 | Name: ossl_recv
ssize_t __fastcall ossl_recv(connectdata *conn, int num, char *buf, size_t buffersize, CURLcode *curlcode)
{
  __int64 v9; // rdx
  int v10; // eax
  ssize_t v11; // r13
  int v12; // ebp
  SSL *handle; // rdi
  __int64 v14; // rsi
  unsigned int error; // r12d
  __int64 v16; // rax
  Curl_easy *data; // rbx
  const char *v18; // rbp
  int *v20; // rax
  _QWORD v21[39]; // [rsp+0h] [rbp-138h] BYREF

  v21[32] = __readfsqword(0x28u);
  ERR_clear_error();
  v9 = 0x7FFFFFFF;
  if ( buffersize < 0x7FFFFFFF )
    v9 = (unsigned int)buffersize;
  v10 = SSL_read(conn->ssl[num].backend->handle, buf, v9);
  v11 = v10;
  if ( v10 <= 0 )
  {
    v12 = v10;
    handle = conn->ssl[num].backend->handle;
    v14 = (unsigned int)v10;
    error = SSL_get_error(handle, (unsigned int)v10);
    if ( error - 2 < 2 )
    {
      *curlcode = CURLE_AGAIN;
      return -1;
    }
    if ( error )
    {
      if ( error != 6 )
      {
        v16 = ERR_get_error(handle, v14);
        if ( v12 < 0 || v16 )
        {
          data = conn->data;
          if ( v16 )
          {
            v18 = (const char *)v21;
            ERR_error_string_n(v16, v21, 256);
          }
          else if ( error > 0xA )
          {
            v18 = "SSL_ERROR unknown";
          }
          else
          {
            v18 = off_29C99C0[error];
          }
          v20 = __errno_location();
          Curl_failf(data, "OpenSSL SSL_read: %s, errno %d", v18, *v20);
          *curlcode = CURLE_RECV_ERROR;
          return -1;
        }
      }
    }
  }
  return v11;
}


// Address: 0x2757e40 | Name: ossl_send
ssize_t __fastcall ossl_send(connectdata *conn, int sockindex, const void *mem, size_t len, CURLcode *curlcode)
{
  __int64 v9; // r13
  __int64 v10; // rdx
  ssize_t result; // rax
  SSL *handle; // rdi
  __int64 v13; // rsi
  unsigned int error; // eax
  Curl_easy *v15; // rbx
  int *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  char v19; // cl
  Curl_easy *v20; // r15
  const char *v21; // rbx
  Curl_easy *data; // rbx
  int *v23; // rax
  unsigned int v24; // edx
  char v25; // [rsp+Dh] [rbp-13Bh] BYREF
  __int16 v26; // [rsp+Eh] [rbp-13Ah]
  char buffer[264]; // [rsp+10h] [rbp-138h] BYREF
  unsigned __int64 v28; // [rsp+118h] [rbp-30h]

  v28 = __readfsqword(0x28u);
  v9 = sockindex;
  ERR_clear_error();
  v10 = 0x7FFFFFFF;
  if ( len < 0x7FFFFFFF )
    v10 = (unsigned int)len;
  LODWORD(result) = SSL_write(conn->ssl[sockindex].backend->handle, mem, v10);
  if ( (int)result <= 0 )
  {
    handle = conn->ssl[sockindex].backend->handle;
    v13 = (unsigned int)result;
    error = SSL_get_error(handle, (unsigned int)result);
    if ( error - 2 < 2 )
    {
      *curlcode = CURLE_AGAIN;
    }
    else
    {
      if ( error == 1 )
      {
        v17 = ERR_get_error(handle, v13);
        if ( (v17 & 0xFF000FFF) == 0x14000080
          && conn->ssl[v9].state == ssl_connection_complete
          && conn->proxy_ssl[v9].state == ssl_connection_complete )
        {
          v26 = 0;
          v18 = OpenSSL_version_num();
          if ( v18 >= (unsigned __int64)&unk_906000 )
          {
            if ( (v18 & 0xFF0) != 0 )
            {
              v24 = (unsigned __int8)(v18 >> 4);
              if ( v24 < 0x1B )
              {
                v19 = (v18 >> 4) + 96;
              }
              else
              {
                LOBYTE(v26) = v24
                            - 1
                            - 26
                            * (((((unsigned __int64)(1321528399LL * (int)(v24 - 1)) >> 32) & 0x80000000) != 0LL)
                             + (v24 - 1) / 0x1A)
                            + 98;
                v19 = 122;
              }
            }
            else
            {
              v19 = 0;
            }
          }
          else
          {
            LODWORD(v18) = 269488143;
            v19 = 0;
          }
          v25 = v19;
          curl_msnprintf(
            buffer,
            0x78u,
            "%s/%lx.%lx.%lx%s",
            "OpenSSL",
            (unsigned int)v18 >> 28,
            (unsigned __int8)((unsigned int)v18 >> 20),
            (unsigned __int8)((unsigned int)v18 >> 12),
            &v25);
          Curl_failf(conn->data, "Error: %s does not support double SSL tunneling.", buffer);
        }
        else
        {
          data = conn->data;
          ERR_error_string_n(v17, buffer, 256);
          Curl_failf(data, "SSL_write() error: %s", buffer);
        }
      }
      else if ( error == 5 )
      {
        v15 = conn->data;
        v16 = __errno_location();
        Curl_failf(v15, "SSL_write() returned SYSCALL, errno = %d", *v16);
      }
      else
      {
        v20 = conn->data;
        if ( error > 0xA )
          v21 = "SSL_ERROR unknown";
        else
          v21 = off_29C9A20[error];
        v23 = __errno_location();
        Curl_failf(v20, "OpenSSL SSL_write: %s, errno %d", v21, *v23);
      }
      *curlcode = CURLE_SEND_ERROR;
    }
    return -1;
  }
  else
  {
    *curlcode = CURLE_OK;
    return (int)result;
  }
}


// Address: 0x27580b0 | Name: ssl_tls_trace
void __fastcall ssl_tls_trace(
        unsigned int direction,
        int ssl_ver,
        __int64 content_type,
        _BYTE *buf,
        size_t len,
        SSL *ssl,
        __int64 *userp)
{
  __int64 v8; // rbx
  int v10; // ebp
  char *v11; // rcx
  unsigned int v12; // r12d
  const char *v13; // r9
  const char *v14; // rsi
  unsigned int v15; // ebp
  const char *v16; // r10
  char *v17; // r12
  __int64 v18; // rax
  const char *v19; // r8
  int v20; // eax
  size_t v21; // rbp
  void (__fastcall *v22)(__int64, _QWORD, char *, size_t, _QWORD); // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // esi
  void (__fastcall *v26)(__int64, __int64, _BYTE *, size_t, _QWORD, SSL *); // rax
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  char ptr[1024]; // [rsp+10h] [rbp-458h] BYREF
  char buffer[32]; // [rsp+410h] [rbp-58h] BYREF
  unsigned __int64 v32; // [rsp+430h] [rbp-38h]

  v32 = __readfsqword(0x28u);
  if ( userp )
  {
    v8 = *userp;
    if ( *userp )
    {
      if ( *(_QWORD *)(v8 + 1840) && direction <= 1 )
      {
        v10 = content_type;
        switch ( ssl_ver )
        {
          case 768:
            v11 = "SSLv3";
            if ( ssl_ver )
              goto LABEL_20;
            break;
          case 769:
            v11 = "TLSv1.0";
            if ( ssl_ver )
              goto LABEL_20;
            break;
          case 770:
            v11 = "TLSv1.1";
            if ( ssl_ver )
              goto LABEL_20;
            break;
          case 771:
            v11 = "TLSv1.2";
            if ( ssl_ver )
              goto LABEL_20;
            break;
          case 772:
            v11 = "TLSv1.3";
            if ( ssl_ver )
              goto LABEL_20;
            break;
          default:
            if ( ssl_ver )
            {
              if ( ssl_ver == 2 )
              {
                v11 = "SSLv2";
              }
              else
              {
                curl_msnprintf(buffer, 0x20u, "(%x)", ssl_ver);
                v11 = buffer;
              }
LABEL_20:
              if ( v10 != 257 )
              {
                v12 = ssl_ver & 0xFFFFFF00;
                v13 = (const char *)&uri_string;
                if ( (ssl_ver & 0xFFFFFF00) == 0x300 && v10 )
                {
                  v14 = "TLS alert";
                  v13 = "TLS change cipher";
                  switch ( v10 )
                  {
                    case 20:
                      goto LABEL_31;
                    case 21:
                      goto LABEL_37;
                    case 22:
                      v13 = "TLS handshake";
                      goto LABEL_32;
                    case 23:
                      v13 = "TLS app data";
                      goto LABEL_32;
                    default:
                      if ( v10 == 256 )
                      {
                        v13 = "TLS header";
                        goto LABEL_32;
                      }
                      v13 = "TLS Unknown";
                      break;
                  }
                }
                if ( v10 == 21 )
                {
                  v14 = v13;
LABEL_37:
                  v15 = ((char)*buf << 8) + (char)buf[1];
                  v17 = v11;
                  v18 = SSL_alert_desc_string_long(v15, v14, content_type, v11, len, v13);
                  v11 = v17;
                  v16 = (const char *)v18;
                  v13 = v14;
                }
                else if ( v10 == 20 )
                {
LABEL_31:
                  v15 = (char)*buf;
                  v16 = "Change cipher spec";
                }
                else
                {
LABEL_32:
                  v15 = (char)*buf;
                  if ( v12 == 768 )
                  {
                    v16 = "Hello request";
                    switch ( *buf )
                    {
                      case 0:
                        break;
                      case 1:
                        v16 = "Client hello";
                        break;
                      case 2:
                        v16 = "Server hello";
                        break;
                      case 4:
                        v16 = "Newsession Ticket";
                        break;
                      case 5:
                        v16 = "End of early data";
                        break;
                      case 8:
                        v16 = "Encrypted Extensions";
                        break;
                      case 0xB:
                        v16 = "Certificate";
                        break;
                      case 0xC:
                        v16 = "Server key exchange";
                        break;
                      case 0xD:
                        v16 = "Request CERT";
                        break;
                      case 0xE:
                        v16 = "Server finished";
                        break;
                      case 0xF:
                        v16 = "CERT verify";
                        break;
                      case 0x10:
                        v16 = "Client key exchange";
                        break;
                      case 0x14:
                        v16 = "Finished";
                        break;
                      case 0x16:
                        v16 = "Certificate Status";
                        break;
                      case 0x18:
                        v16 = "Key update";
                        break;
                      case 0x43:
                        v16 = "Next protocol";
                        break;
                      default:
                        goto LABEL_35;
                    }
                  }
                  else
                  {
LABEL_35:
                    v16 = "Unknown";
                  }
                }
                v19 = "OUT";
                if ( !direction )
                  v19 = "IN";
                v20 = curl_msnprintf(ptr, 0x400u, "%s (%s), %s, %s (%d):\n", v11, v19, v13, v16, v15);
                if ( (unsigned int)v20 <= 0x3FF )
                {
                  v21 = v20;
                  v22 = *(void (__fastcall **)(__int64, _QWORD, char *, size_t, _QWORD))(v8 + 1840);
                  if ( v22 )
                  {
                    v23 = *(_QWORD *)(v8 + 224);
                    if ( v23 || (v23 = *(_QWORD *)(v8 + 216)) != 0 )
                      *(_BYTE *)(v23 + 480) = 1;
                    v22(v8, 0, ptr, v21, *(_QWORD *)(v8 + 1648));
                    v24 = *(_QWORD *)(v8 + 224);
                    if ( v24 || (v24 = *(_QWORD *)(v8 + 216)) != 0 )
                      *(_BYTE *)(v24 + 480) = 0;
                  }
                  else
                  {
                    fwrite(byte_5F4AB0, 2u, 1u, *(FILE **)(v8 + 1640));
                    fwrite(ptr, v21, 1u, *(FILE **)(v8 + 1640));
                  }
                }
              }
            }
            break;
        }
        v25 = 0;
        v26 = *(void (__fastcall **)(__int64, __int64, _BYTE *, size_t, _QWORD, SSL *))(v8 + 1840);
        if ( v26 )
        {
          LOBYTE(v25) = direction == 1;
          v27 = (unsigned int)(v25 + 5);
          v28 = *(_QWORD *)(v8 + 224);
          if ( v28 || (v28 = *(_QWORD *)(v8 + 216)) != 0 )
            *(_BYTE *)(v28 + 480) = 1;
          v26(v8, v27, buf, len, *(_QWORD *)(v8 + 1648), ssl);
          v29 = *(_QWORD *)(v8 + 224);
          if ( v29 || (v29 = *(_QWORD *)(v8 + 216)) != 0 )
            *(_BYTE *)(v29 + 480) = 0;
        }
      }
    }
  }
}


// Address: 0x27584f0 | Name: select_next_proto_cb
int __fastcall select_next_proto_cb(
        SSL *ssl,
        unsigned __int8 **out,
        unsigned __int8 *outlen,
        const unsigned __int8 *in,
        unsigned int inlen,
        void *arg)
{
  unsigned __int8 *v7; // r14
  __int64 v9; // rsi
  int v10; // edi

  v7 = outlen;
  if ( inlen < 8 )
  {
LABEL_5:
    Curl_infof(*(Curl_easy **)arg, "NPN, no overlap, use HTTP1.1\n", outlen, in);
    *out = "http/1.1";
    *v7 = 8;
  }
  else
  {
    LODWORD(outlen) = 0;
    while ( 1 )
    {
      v9 = (unsigned int)((_DWORD)outlen + 1);
      if ( *(_QWORD *)&in[v9] == 0x312E312F70747468LL )
        break;
      v10 = in[(unsigned int)outlen];
      outlen = (unsigned __int8 *)(unsigned int)(v9 + v10);
      if ( (int)v9 + v10 + 8 > inlen )
        goto LABEL_5;
    }
    *out = (unsigned __int8 *)&in[v9];
    *v7 = in[(unsigned int)outlen];
    Curl_infof(*(Curl_easy **)arg, "NPN, negotiated HTTP1.1\n");
  }
  *((_DWORD *)arg + 386) = 2;
  return 0;
}


// Address: 0x2758580 | Name: ossl_keylog_callback
void __fastcall ossl_keylog_callback(const SSL *ssl, const char *line)
{
  FILE *v2; // r14
  size_t v3; // rax
  size_t v4; // r12
  _QWORD *v5; // r15
  _QWORD *v6; // rax
  _QWORD v7[39]; // [rsp+0h] [rbp-138h] BYREF

  v7[33] = __readfsqword(0x28u);
  if ( line )
  {
    v2 = keylog_file_fp;
    if ( keylog_file_fp )
    {
      if ( *line )
      {
        v3 = strlen(line);
        v4 = v3;
        v5 = v7;
        if ( v3 >= 0xFF )
        {
          v6 = Curl_cmalloc(v3 + 2);
          if ( !v6 )
            return;
          v5 = v6;
          v2 = keylog_file_fp;
        }
        memcpy(v5, line, v4);
        *(_WORD *)((char *)v5 + v4) = 10;
        fputs((const char *)v5, v2);
        if ( v5 != v7 )
          Curl_cfree(v5);
      }
    }
  }
}


// Address: 0x2758650 | Name: ossl_new_session_cb
int __fastcall ossl_new_session_cb(SSL *ssl, SSL_SESSION *ssl_sessionid)
{
  void *v2; // rax
  unsigned int v3; // ebp
  unsigned int v4; // ebx
  int v5; // r13d
  connectdata *v6; // rax
  connectdata *v7; // rbp
  Curl_easy *data; // r15
  __int64 v9; // r12
  unsigned __int64 v10; // r12
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbx
  void *v13; // rbx
  size_t max_ssl_sessions; // rax
  curl_ssl_session *session; // rdi
  size_t v16; // rcx
  Curl_share *v17; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  void *v20; // [rsp+0h] [rbp-38h] BYREF

  v20 = v2;
  v3 = dword_2870BE0;
  if ( dword_2870BE0 < 0 )
  {
    v3 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
    dword_2870BE0 = v3;
  }
  v4 = dword_2870BE4;
  if ( dword_2870BE4 < 0 )
  {
    v4 = CRYPTO_get_ex_new_index(0, 0, 0, 0, 0, 0);
    dword_2870BE4 = v4;
  }
  v5 = 0;
  if ( ((v3 | v4) & 0x80000000) == 0 )
  {
    v6 = (connectdata *)SSL_get_ex_data(ssl, v3);
    if ( v6 )
    {
      v7 = v6;
      data = v6->data;
      v9 = SSL_get_ex_data(ssl, v4);
      if ( v7->http_proxy.proxytype == CURLPROXY_HTTPS
        && v7->proxy_ssl[v7->sock[1] != -1].state != ssl_connection_complete )
      {
        if ( (*((_BYTE *)&data->set.proxy_ssl.primary + 72) & 8) == 0 )
          return v5;
      }
      else if ( (*((_BYTE *)&data->set.ssl.primary + 72) & 8) == 0 )
      {
        return v5;
      }
      v10 = (unsigned __int64)(v9 - (_QWORD)v7->sock) >> 2;
      v20 = 0;
      share = v7->data->share;
      if ( share )
      {
        if ( (share->specifier & 0x10) != 0 )
        {
          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
          if ( lockfunc )
            lockfunc(v7->data, 4, 2, share->clientdata);
        }
      }
      v5 = 0;
      if ( !Curl_ssl_getsessionid(v7, &v20, 0, v10) )
      {
        v13 = v20;
        if ( v20 == ssl_sessionid )
          goto LABEL_26;
        Curl_infof(data, "old SSL session ID is stale, removing\n");
        max_ssl_sessions = v7->data->set.general_ssl.max_ssl_sessions;
        if ( max_ssl_sessions )
        {
          session = v7->data->state.session;
          v16 = 0;
          while ( session->sessionid != v13 )
          {
            ++v16;
            ++session;
            if ( v16 >= max_ssl_sessions )
              goto LABEL_17;
          }
          Curl_ssl_kill_session(session);
        }
      }
LABEL_17:
      v5 = 0;
      if ( Curl_ssl_addsessionid(v7, ssl_sessionid, 0, v10) )
        Curl_failf(data, "failed to store ssl session");
      else
        v5 = 1;
LABEL_26:
      v17 = v7->data->share;
      if ( v17 )
      {
        if ( (v17->specifier & 0x10) != 0 )
        {
          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v17->unlockfunc;
          if ( unlockfunc )
            unlockfunc(v7->data, 4, v17->clientdata);
        }
      }
    }
  }
  return v5;
}


// Address: 0x2758850 | Name: passwd_callback
int __fastcall passwd_callback(char *buf, int num, int encrypting, void *global_passwd)
{
  int v4; // ebp
  int v6; // ebx

  v4 = 0;
  if ( !encrypting )
  {
    v6 = strlen((const char *)global_passwd) & 0x7FFFFFFF;
    if ( v6 < num )
    {
      memcpy(buf, global_passwd, (unsigned int)(v6 + 1));
      return v6;
    }
  }
  return v4;
}


// Address: 0x27588a0 | Name: ssl_ui_reader
int __fastcall ssl_ui_reader(UI *ui, UI_STRING *uis)
{
  __int64 v2; // rax
  __int64 v3; // r15
  __int64 v4; // rax
  int (__fastcall *reader)(UI *, UI_STRING *); // rax

  if ( (unsigned int)UI_get_string_type(uis) - 1 <= 1
    && (v2 = UI_get0_user_data(ui)) != 0
    && (v3 = v2, (UI_get_input_flags(uis) & 2) != 0) )
  {
    UI_set_result(ui, uis, v3);
    return 1;
  }
  else
  {
    v4 = UI_OpenSSL();
    reader = (int (__fastcall *)(UI *, UI_STRING *))UI_method_get_reader(v4);
    return reader(ui, uis);
  }
}


// Address: 0x2758910 | Name: ssl_ui_writer
int __fastcall ssl_ui_writer(UI *ui, UI_STRING *uis)
{
  UI_STRING *v3; // rdi
  __int64 v4; // rax
  int (__fastcall *writer)(UI *, UI_STRING *); // rax

  v3 = uis;
  if ( (unsigned int)UI_get_string_type(uis) - 1 <= 1 )
  {
    v3 = ui;
    if ( UI_get0_user_data(ui) )
    {
      v3 = uis;
      if ( (UI_get_input_flags(uis) & 2) != 0 )
        return 1;
    }
  }
  v4 = UI_OpenSSL(v3);
  writer = (int (__fastcall *)(UI *, UI_STRING *))UI_method_get_writer(v4);
  return writer(ui, uis);
}


