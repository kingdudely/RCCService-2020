// Address: 0x27133f0 | Name: Curl_ssl_check_cxn
int __fastcall Curl_ssl_check_cxn(connectdata *conn)
{
  return Curl_ssl->check_cxn(conn);
}


// Address: 0x27136d0 | Name: Curl_ssl_data_pending
bool __fastcall Curl_ssl_data_pending(const connectdata *conn, int connindex)
{
  return Curl_ssl->data_pending(conn, connindex);
}


// Address: 0x271cef0 | Name: Curl_ssl_cleanup
void __cdecl Curl_ssl_cleanup()
{
  if ( byte_2B131A0 == 1 )
  {
    Curl_ssl->cleanup();
    byte_2B131A0 = 0;
  }
}


// Address: 0x271e610 | Name: Curl_ssl_set_engine
CURLcode __fastcall Curl_ssl_set_engine(Curl_easy *data, const char *engine)
{
  return Curl_ssl->set_engine(data, engine);
}


// Address: 0x27229c0 | Name: Curl_ssl_free_certinfo
void __fastcall Curl_ssl_free_certinfo(Curl_easy *data)
{
  int num_of_certs; // eax
  __int64 i; // r15
  curl_slist **certinfo; // rcx
  curl_slist *v4; // rbx
  curl_slist *next; // r12
  curl_slist **v6; // rcx

  num_of_certs = data->info.certs.num_of_certs;
  if ( num_of_certs )
  {
    if ( num_of_certs > 0 )
    {
      for ( i = 0; i < num_of_certs; ++i )
      {
        certinfo = data->info.certs.certinfo;
        v4 = certinfo[i];
        if ( v4 )
        {
          do
          {
            next = v4->next;
            Curl_cfree(v4->data);
            v4->data = 0;
            Curl_cfree(v4);
            v4 = next;
          }
          while ( next );
          num_of_certs = data->info.certs.num_of_certs;
          v6 = &data->info.certs.certinfo[i];
        }
        else
        {
          v6 = &certinfo[i];
        }
        *v6 = 0;
      }
    }
    Curl_cfree(data->info.certs.certinfo);
    data->info.certs.certinfo = 0;
    data->info.certs.num_of_certs = 0;
  }
}


// Address: 0x2742b00 | Name: Curl_ssl_kill_session
void __fastcall Curl_ssl_kill_session(curl_ssl_session *session)
{
  if ( session->sessionid )
  {
    ((void (*)(void))Curl_ssl->session_free)();
    session->sessionid = 0;
    session->age = 0;
    Curl_cfree(session->ssl_config.CApath);
    session->ssl_config.CApath = 0;
    Curl_cfree(session->ssl_config.CAfile);
    session->ssl_config.CAfile = 0;
    Curl_cfree(session->ssl_config.clientcert);
    session->ssl_config.clientcert = 0;
    Curl_cfree(session->ssl_config.random_file);
    session->ssl_config.random_file = 0;
    Curl_cfree(session->ssl_config.egdsocket);
    session->ssl_config.egdsocket = 0;
    Curl_cfree(session->ssl_config.cipher_list);
    session->ssl_config.cipher_list = 0;
    Curl_cfree(session->ssl_config.cipher_list13);
    session->ssl_config.cipher_list13 = 0;
    Curl_cfree(session->name);
    session->name = 0;
    Curl_cfree(session->conn_to_host);
    session->conn_to_host = 0;
  }
}


// Address: 0x27463d0 | Name: Curl_ssl_initsessions
CURLcode __fastcall Curl_ssl_initsessions(Curl_easy *data, size_t amount)
{
  CURLcode v2; // ebp
  curl_ssl_session *v3; // rax

  v2 = CURLE_OK;
  if ( !data->state.session )
  {
    v3 = (curl_ssl_session *)Curl_ccalloc(amount, 0x88u);
    if ( v3 )
    {
      data->set.general_ssl.max_ssl_sessions = amount;
      data->state.session = v3;
      data->state.sessionage = 1;
    }
    else
    {
      return CURLE_OUT_OF_MEMORY;
    }
  }
  return v2;
}


// Address: 0x2746c80 | Name: Curl_ssl_close_all
void __fastcall Curl_ssl_close_all(Curl_easy *data)
{
  curl_ssl_session *session; // rdi
  Curl_share *share; // rax
  size_t v4; // r15
  __int64 v5; // rbx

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
          v4 = 1;
          v5 = 1;
          do
          {
            Curl_ssl_kill_session(&data->state.session[v5]);
            ++v4;
            ++v5;
          }
          while ( v4 < data->set.general_ssl.max_ssl_sessions );
        }
        session = data->state.session;
      }
      Curl_cfree(session);
      data->state.session = 0;
    }
  }
  Curl_ssl->close_all(data);
}


// Address: 0x2746e80 | Name: Curl_ssl_backend
int __cdecl Curl_ssl_backend()
{
  multissl_init(0);
  return Curl_ssl->info.id;
}


// Address: 0x274de60 | Name: Curl_ssl_version
size_t __fastcall Curl_ssl_version(char *buffer, size_t size)
{
  return Curl_ssl->version(buffer, size);
}


// Address: 0x274e8b0 | Name: Curl_none_false_start
bool __cdecl Curl_none_false_start()
{
  return 0;
}


// Address: 0x274e9a0 | Name: Curl_ssl_config_matches
bool __fastcall Curl_ssl_config_matches(ssl_primary_config *data, ssl_primary_config *needle)
{
  bool result; // al
  char *CApath; // r10
  char *v4; // r9
  char v5; // r8
  char *v6; // r10
  char v7; // dl
  char v8; // al
  char v9; // al
  char *CAfile; // r10
  char *v11; // r9
  char v12; // r8
  char *v13; // r10
  char v14; // dl
  char v15; // al
  char v16; // al
  char *clientcert; // r10
  char *v18; // r9
  char v19; // r8
  char *v20; // r10
  char v21; // dl
  char v22; // al
  char v23; // al
  char *random_file; // r10
  char *v25; // r9
  char v26; // r8
  char *v27; // r10
  char v28; // dl
  char v29; // al
  char v30; // al
  char *egdsocket; // r10
  char *v32; // r9
  char v33; // r8
  char *v34; // r10
  char v35; // dl
  char v36; // al
  char v37; // al
  char *cipher_list; // r10
  char *v39; // r9
  char v40; // r8
  char *v41; // r10
  char v42; // dl
  char v43; // al
  char v44; // al
  __int128 v45; // rdi
  char v46; // r8
  char v47; // cl
  char v48; // dl
  char v49; // cl

  if ( data->version != needle->version
    || data->version_max != needle->version_max
    || ((*((_BYTE *)data + 72) ^ *((_BYTE *)needle + 72)) & 7) != 0 )
  {
    return 0;
  }
  CApath = data->CApath;
  v4 = needle->CApath;
  if ( CApath && v4 )
  {
    v5 = *CApath;
    if ( *CApath )
    {
      v6 = CApath + 1;
      while ( 1 )
      {
        v7 = *v4;
        if ( !*v4 )
          break;
        if ( (unsigned __int8)(v5 - 97) < 0x1Au )
          v8 = v5 - 32;
        else
          v8 = v5;
        if ( (unsigned __int8)(v7 - 97) < 0x1Au )
          v7 -= 32;
        if ( v8 != v7 )
          break;
        ++v4;
        v5 = *v6++;
        if ( !v5 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      v5 = 0;
    }
    if ( (unsigned __int8)(v5 - 97) < 0x1Au )
      v5 -= 32;
    v9 = *v4;
    if ( (unsigned __int8)(*v4 - 97) < 0x1Au )
      v9 -= 32;
    if ( v5 != v9 )
      return 0;
  }
  else if ( (unsigned __int64)v4 | (unsigned __int64)CApath )
  {
    return 0;
  }
  CAfile = data->CAfile;
  v11 = needle->CAfile;
  if ( CAfile && v11 )
  {
    v12 = *CAfile;
    if ( *CAfile )
    {
      v13 = CAfile + 1;
      while ( 1 )
      {
        v14 = *v11;
        if ( !*v11 )
          break;
        if ( (unsigned __int8)(v12 - 97) < 0x1Au )
          v15 = v12 - 32;
        else
          v15 = v12;
        if ( (unsigned __int8)(v14 - 97) < 0x1Au )
          v14 -= 32;
        if ( v15 != v14 )
          break;
        ++v11;
        v12 = *v13++;
        if ( !v12 )
          goto LABEL_37;
      }
    }
    else
    {
LABEL_37:
      v12 = 0;
    }
    if ( (unsigned __int8)(v12 - 97) < 0x1Au )
      v12 -= 32;
    v16 = *v11;
    if ( (unsigned __int8)(*v11 - 97) < 0x1Au )
      v16 -= 32;
    if ( v12 != v16 )
      return 0;
  }
  else if ( (unsigned __int64)v11 | (unsigned __int64)CAfile )
  {
    return 0;
  }
  clientcert = data->clientcert;
  v18 = needle->clientcert;
  if ( clientcert && v18 )
  {
    v19 = *clientcert;
    if ( *clientcert )
    {
      v20 = clientcert + 1;
      while ( 1 )
      {
        v21 = *v18;
        if ( !*v18 )
          break;
        if ( (unsigned __int8)(v19 - 97) < 0x1Au )
          v22 = v19 - 32;
        else
          v22 = v19;
        if ( (unsigned __int8)(v21 - 97) < 0x1Au )
          v21 -= 32;
        if ( v22 != v21 )
          break;
        ++v18;
        v19 = *v20++;
        if ( !v19 )
          goto LABEL_57;
      }
    }
    else
    {
LABEL_57:
      v19 = 0;
    }
    if ( (unsigned __int8)(v19 - 97) < 0x1Au )
      v19 -= 32;
    v23 = *v18;
    if ( (unsigned __int8)(*v18 - 97) < 0x1Au )
      v23 -= 32;
    if ( v19 != v23 )
      return 0;
  }
  else if ( (unsigned __int64)v18 | (unsigned __int64)clientcert )
  {
    return 0;
  }
  random_file = data->random_file;
  v25 = needle->random_file;
  if ( random_file && v25 )
  {
    v26 = *random_file;
    if ( *random_file )
    {
      v27 = random_file + 1;
      while ( 1 )
      {
        v28 = *v25;
        if ( !*v25 )
          break;
        if ( (unsigned __int8)(v26 - 97) < 0x1Au )
          v29 = v26 - 32;
        else
          v29 = v26;
        if ( (unsigned __int8)(v28 - 97) < 0x1Au )
          v28 -= 32;
        if ( v29 != v28 )
          break;
        ++v25;
        v26 = *v27++;
        if ( !v26 )
          goto LABEL_77;
      }
    }
    else
    {
LABEL_77:
      v26 = 0;
    }
    if ( (unsigned __int8)(v26 - 97) < 0x1Au )
      v26 -= 32;
    v30 = *v25;
    if ( (unsigned __int8)(*v25 - 97) < 0x1Au )
      v30 -= 32;
    if ( v26 != v30 )
      return 0;
  }
  else if ( (unsigned __int64)v25 | (unsigned __int64)random_file )
  {
    return 0;
  }
  egdsocket = data->egdsocket;
  v32 = needle->egdsocket;
  if ( egdsocket && v32 )
  {
    v33 = *egdsocket;
    if ( *egdsocket )
    {
      v34 = egdsocket + 1;
      while ( 1 )
      {
        v35 = *v32;
        if ( !*v32 )
          break;
        if ( (unsigned __int8)(v33 - 97) < 0x1Au )
          v36 = v33 - 32;
        else
          v36 = v33;
        if ( (unsigned __int8)(v35 - 97) < 0x1Au )
          v35 -= 32;
        if ( v36 != v35 )
          break;
        ++v32;
        v33 = *v34++;
        if ( !v33 )
          goto LABEL_97;
      }
    }
    else
    {
LABEL_97:
      v33 = 0;
    }
    if ( (unsigned __int8)(v33 - 97) < 0x1Au )
      v33 -= 32;
    v37 = *v32;
    if ( (unsigned __int8)(*v32 - 97) < 0x1Au )
      v37 -= 32;
    if ( v33 != v37 )
      return 0;
  }
  else if ( (unsigned __int64)v32 | (unsigned __int64)egdsocket )
  {
    return 0;
  }
  cipher_list = data->cipher_list;
  v39 = needle->cipher_list;
  if ( cipher_list && v39 )
  {
    v40 = *cipher_list;
    if ( *cipher_list )
    {
      v41 = cipher_list + 1;
      while ( 1 )
      {
        v42 = *v39;
        if ( !*v39 )
          break;
        if ( (unsigned __int8)(v40 - 97) < 0x1Au )
          v43 = v40 - 32;
        else
          v43 = v40;
        if ( (unsigned __int8)(v42 - 97) < 0x1Au )
          v42 -= 32;
        if ( v43 != v42 )
          break;
        ++v39;
        v40 = *v41++;
        if ( !v40 )
          goto LABEL_117;
      }
    }
    else
    {
LABEL_117:
      v40 = 0;
    }
    if ( (unsigned __int8)(v40 - 97) < 0x1Au )
      v40 -= 32;
    v44 = *v39;
    if ( (unsigned __int8)(*v39 - 97) < 0x1Au )
      v44 -= 32;
    if ( v40 != v44 )
      return 0;
  }
  else if ( (unsigned __int64)v39 | (unsigned __int64)cipher_list )
  {
    return 0;
  }
  *(_QWORD *)&v45 = data->cipher_list13;
  *((_QWORD *)&v45 + 1) = needle->cipher_list13;
  if ( !(_QWORD)v45 || !*((_QWORD *)&v45 + 1) )
  {
    result = 1;
    if ( v45 == 0 )
      return result;
    return 0;
  }
  v46 = *(_BYTE *)v45;
  if ( *(_BYTE *)v45 )
  {
    *(_QWORD *)&v45 = v45 + 1;
    while ( 1 )
    {
      v47 = **((_BYTE **)&v45 + 1);
      if ( !**((_BYTE **)&v45 + 1) )
        break;
      if ( (unsigned __int8)(v46 - 97) < 0x1Au )
        v48 = v46 - 32;
      else
        v48 = v46;
      if ( (unsigned __int8)(v47 - 97) < 0x1Au )
        v47 -= 32;
      if ( v48 != v47 )
        break;
      ++*((_QWORD *)&v45 + 1);
      v46 = *(_BYTE *)v45;
      *(_QWORD *)&v45 = v45 + 1;
      if ( !v46 )
        goto LABEL_137;
    }
  }
  else
  {
LABEL_137:
    v46 = 0;
  }
  if ( (unsigned __int8)(v46 - 97) < 0x1Au )
    v46 -= 32;
  v49 = **((_BYTE **)&v45 + 1);
  if ( (unsigned __int8)(**((_BYTE **)&v45 + 1) - 97) < 0x1Au )
    v49 -= 32;
  result = 1;
  if ( v46 != v49 )
    return 0;
  return result;
}


// Address: 0x274edb0 | Name: Curl_clone_primary_ssl_config
bool __fastcall Curl_clone_primary_ssl_config(ssl_primary_config *source, ssl_primary_config *dest)
{
  char v3; // cl
  char v4; // cl
  char v5; // cl
  char *CApath; // rdi
  char *v7; // rax
  char *CAfile; // rdi
  char *v9; // rax
  char *clientcert; // rdi
  char *v11; // rax
  char *random_file; // rdi
  char *v13; // rax
  char *egdsocket; // rdi
  char *v15; // rax
  char *cipher_list; // rdi
  char *v17; // rax
  char *cipher_list13; // rdi
  char *v19; // rax

  *(_OWORD *)&dest->version = *(_OWORD *)&source->version;
  v3 = *((_BYTE *)source + 72) & 1 | *((_BYTE *)dest + 72) & 0xFE;
  *((_BYTE *)dest + 72) = v3;
  v4 = *((_BYTE *)source + 72) & 2 | v3 & 0xFD;
  *((_BYTE *)dest + 72) = v4;
  v5 = *((_BYTE *)source + 72) & 4 | v4 & 0xFB;
  *((_BYTE *)dest + 72) = v5;
  *((_BYTE *)dest + 72) = *((_BYTE *)source + 72) & 8 | v5 & 0xF7;
  CApath = source->CApath;
  if ( CApath )
  {
    v7 = Curl_cstrdup(CApath);
    dest->CApath = v7;
    if ( !v7 )
      return 0;
  }
  else
  {
    dest->CApath = 0;
  }
  CAfile = source->CAfile;
  if ( CAfile )
  {
    v9 = Curl_cstrdup(CAfile);
    dest->CAfile = v9;
    if ( !v9 )
      return 0;
  }
  else
  {
    dest->CAfile = 0;
  }
  clientcert = source->clientcert;
  if ( clientcert )
  {
    v11 = Curl_cstrdup(clientcert);
    dest->clientcert = v11;
    if ( !v11 )
      return 0;
  }
  else
  {
    dest->clientcert = 0;
  }
  random_file = source->random_file;
  if ( random_file )
  {
    v13 = Curl_cstrdup(random_file);
    dest->random_file = v13;
    if ( !v13 )
      return 0;
  }
  else
  {
    dest->random_file = 0;
  }
  egdsocket = source->egdsocket;
  if ( egdsocket )
  {
    v15 = Curl_cstrdup(egdsocket);
    dest->egdsocket = v15;
    if ( !v15 )
      return 0;
  }
  else
  {
    dest->egdsocket = 0;
  }
  cipher_list = source->cipher_list;
  if ( cipher_list )
  {
    v17 = Curl_cstrdup(cipher_list);
    dest->cipher_list = v17;
    if ( !v17 )
      return 0;
  }
  else
  {
    dest->cipher_list = 0;
  }
  cipher_list13 = source->cipher_list13;
  if ( cipher_list13 )
  {
    v19 = Curl_cstrdup(cipher_list13);
    dest->cipher_list13 = v19;
    if ( !v19 )
      return 0;
  }
  else
  {
    dest->cipher_list13 = 0;
  }
  return 1;
}


// Address: 0x274ef00 | Name: Curl_free_primary_ssl_config
void __fastcall Curl_free_primary_ssl_config(ssl_primary_config *sslc)
{
  Curl_cfree(sslc->CApath);
  sslc->CApath = 0;
  Curl_cfree(sslc->CAfile);
  sslc->CAfile = 0;
  Curl_cfree(sslc->clientcert);
  sslc->clientcert = 0;
  Curl_cfree(sslc->random_file);
  sslc->random_file = 0;
  Curl_cfree(sslc->egdsocket);
  sslc->egdsocket = 0;
  Curl_cfree(sslc->cipher_list);
  sslc->cipher_list = 0;
  Curl_cfree(sslc->cipher_list13);
  sslc->cipher_list13 = 0;
}


// Address: 0x274ef90 | Name: multissl_init
int __fastcall multissl_init(const Curl_ssl *backend)
{
  int v1; // r15d
  const Curl_ssl *v2; // r14
  char *v3; // rax
  char *v4; // rax
  char *v5; // rdi
  char v6; // r10
  __int64 v7; // r12
  const Curl_ssl *v8; // rax
  const Curl_ssl **v9; // r11
  const char *name; // rsi
  char *v11; // rdx
  char v12; // bp
  char v13; // al
  char v14; // cl
  char v15; // al

  v1 = 1;
  if ( Curl_ssl == &Curl_ssl_multi )
  {
    if ( backend )
    {
      Curl_ssl = backend;
      return 0;
    }
    v2 = available_backends[0];
    if ( !available_backends[0] )
      return v1;
    v3 = getenv("CURL_SSL_BACKEND");
    v1 = 0;
    if ( v3 && *v3 )
    {
      v4 = Curl_cstrdup(v3);
      if ( v4 )
      {
        v5 = v4;
        v2 = available_backends[0];
        if ( available_backends[0] )
        {
          v6 = *v4;
          v7 = 0;
          v8 = available_backends[0];
          v9 = available_backends;
          while ( 1 )
          {
            name = v8->info.name;
            if ( v6 )
            {
              v11 = v5 + 1;
              v12 = v6;
              while ( 1 )
              {
                v13 = *name;
                if ( !*name )
                  break;
                if ( (unsigned __int8)(v12 - 97) < 0x1Au )
                  v14 = v12 - 32;
                else
                  v14 = v12;
                if ( (unsigned __int8)(v13 - 97) < 0x1Au )
                  v13 -= 32;
                if ( v14 != v13 )
                  break;
                ++name;
                v12 = *v11++;
                if ( !v12 )
                  goto LABEL_21;
              }
            }
            else
            {
LABEL_21:
              v12 = 0;
            }
            if ( (unsigned __int8)(v12 - 97) < 0x1Au )
              v12 -= 32;
            v15 = *name;
            if ( (unsigned __int8)(*name - 97) < 0x1Au )
              v15 -= 32;
            if ( v12 == v15 )
              break;
            v9 = &available_backends[++v7];
            v8 = *v9;
            if ( !*v9 )
              goto LABEL_31;
          }
          Curl_ssl = *v9;
          Curl_cfree(v5);
          return 0;
        }
LABEL_31:
        Curl_ssl = v2;
        Curl_cfree(v5);
        return v1;
      }
      v2 = available_backends[0];
    }
    v5 = 0;
    goto LABEL_31;
  }
  return v1;
}


// Address: 0x274f110 | Name: Curl_ssl_init
int __cdecl Curl_ssl_init()
{
  if ( byte_2B131A0 )
    return 1;
  byte_2B131A0 = 1;
  return Curl_ssl->init();
}


// Address: 0x274f130 | Name: Curl_ssl_connect
CURLcode __fastcall Curl_ssl_connect(connectdata *conn, int sockindex)
{
  const Curl_ssl *v3; // rcx
  CURLcode result; // eax
  ssl_connect_data *v5; // rax
  ssl_backend_data *backend; // r15
  Curl_easy *data; // rdi
  unsigned __int64 version; // rax
  __int64 v9; // rax
  Curl_easy *v10; // rbx
  __time_t tv_sec; // rax
  __syscall_slong_t v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  struct timespec tp; // [rsp+8h] [rbp-40h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-30h] BYREF

  if ( conn->bits.proxy_ssl_connected[sockindex]
    && conn->ssl[sockindex].state == ssl_connection_complete
    && (*((_BYTE *)&conn->proxy_ssl[sockindex] + 16) & 1) == 0 )
  {
    v3 = Curl_ssl;
    result = CURLE_NOT_BUILT_IN;
    if ( (Curl_ssl->supports & 0x10) == 0 )
      return result;
    v5 = &conn->ssl[sockindex];
    backend = conn->proxy_ssl[sockindex].backend;
    *((_QWORD *)&v5[2] + 2) = *((_QWORD *)&conn->ssl[sockindex] + 2);
    *(_OWORD *)&v5[2].state = *(_OWORD *)&v5->state;
    *(_OWORD *)&v5->state = 0;
    *((_QWORD *)v5 + 2) = 0;
    memset(backend, 0, v3->sizeof_ssl_backend_data);
    conn->ssl[sockindex].backend = backend;
  }
  data = conn->data;
  version = conn->data->set.ssl.primary.version;
  if ( version >= 8 )
  {
    Curl_failf(data, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
    return CURLE_SSL_CONNECT_ERROR;
  }
  if ( (data->set.ssl.primary.version_max | 0x10000) != 0x10000
    && data->set.ssl.primary.version_max >> 16 < (__int64)version )
  {
    Curl_failf(data, "CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
    return CURLE_SSL_CONNECT_ERROR;
  }
  v9 = sockindex;
  *((_BYTE *)&conn->ssl[v9] + 16) |= 1u;
  conn->ssl[v9].state = ssl_connection_negotiating;
  result = Curl_ssl->connect_blocking(conn, sockindex);
  if ( result == CURLE_OK )
  {
    v10 = conn->data;
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      LODWORD(v12) = tv.tv_usec;
    }
    else
    {
      tv_sec = tp.tv_sec;
      v12 = tp.tv_nsec / 1000;
    }
    v13 = tv_sec - v10->progress.t_startsingle.tv_sec;
    if ( v13 <= 0x8637BD05AF5LL )
    {
      if ( v13 < (__int64)0xFFFFF79C842FA50BLL
        || (v14 = 1000000 * v13 + (int)v12 - v10->progress.t_startsingle.tv_usec, v14 < 2) )
      {
        v14 = 1;
      }
    }
    else
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v10->progress.t_appconnect += v14;
    return CURLE_OK;
  }
  return result;
}


// Address: 0x274f300 | Name: Curl_ssl_connect_nonblocking
CURLcode __fastcall Curl_ssl_connect_nonblocking(connectdata *conn, int sockindex, bool *done)
{
  const Curl_ssl *v5; // rax
  CURLcode v6; // r15d
  ssl_connect_data *v7; // rcx
  ssl_backend_data *backend; // r15
  Curl_easy *data; // rdi
  unsigned __int64 version; // rax
  Curl_easy *v11; // rbx
  __time_t tv_sec; // rax
  __syscall_slong_t v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  struct timespec v17; // [rsp+0h] [rbp-48h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-38h] BYREF

  if ( conn->bits.proxy_ssl_connected[sockindex]
    && conn->ssl[sockindex].state == ssl_connection_complete
    && (*((_BYTE *)&conn->proxy_ssl[sockindex] + 16) & 1) == 0 )
  {
    v5 = Curl_ssl;
    v6 = CURLE_NOT_BUILT_IN;
    if ( (Curl_ssl->supports & 0x10) == 0 )
      return v6;
    v7 = &conn->ssl[sockindex];
    backend = conn->proxy_ssl[sockindex].backend;
    *((_QWORD *)&v7[2] + 2) = *((_QWORD *)&conn->ssl[sockindex] + 2);
    *(_OWORD *)&v7[2].state = *(_OWORD *)&v7->state;
    *(_OWORD *)&v7->state = 0;
    *((_QWORD *)v7 + 2) = 0;
    memset(backend, 0, v5->sizeof_ssl_backend_data);
    conn->ssl[sockindex].backend = backend;
  }
  data = conn->data;
  version = conn->data->set.ssl.primary.version;
  if ( version >= 8 )
  {
    Curl_failf(data, "Unrecognized parameter value passed via CURLOPT_SSLVERSION");
    return CURLE_SSL_CONNECT_ERROR;
  }
  if ( (data->set.ssl.primary.version_max | 0x10000) != 0x10000
    && data->set.ssl.primary.version_max >> 16 < (__int64)version )
  {
    Curl_failf(data, "CURL_SSLVERSION_MAX incompatible with CURL_SSLVERSION");
    return CURLE_SSL_CONNECT_ERROR;
  }
  *((_BYTE *)&conn->ssl[sockindex] + 16) |= 1u;
  v6 = Curl_ssl->connect_nonblocking(conn, sockindex, done);
  if ( v6 == CURLE_OK )
  {
    v6 = CURLE_OK;
    if ( *done )
    {
      v11 = conn->data;
      if ( clock_gettime(1, &v17) )
      {
        gettimeofday(&tv, 0);
        tv_sec = tv.tv_sec;
        LODWORD(v13) = tv.tv_usec;
      }
      else
      {
        tv_sec = v17.tv_sec;
        v13 = v17.tv_nsec / 1000;
      }
      v14 = tv_sec - v11->progress.t_startsingle.tv_sec;
      if ( v14 <= 0x8637BD05AF5LL )
      {
        if ( v14 < (__int64)0xFFFFF79C842FA50BLL
          || (v15 = 1000000 * v14 + (int)v13 - v11->progress.t_startsingle.tv_usec, v15 < 2) )
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v11->progress.t_appconnect += v15;
    }
  }
  return v6;
}


// Address: 0x274f4f0 | Name: Curl_ssl_sessionid_lock
void __fastcall Curl_ssl_sessionid_lock(connectdata *conn)
{
  Curl_easy *data; // rdi
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // r8

  data = conn->data;
  share = data->share;
  if ( share && (share->specifier & 0x10) != 0 )
  {
    lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
    if ( lockfunc )
      lockfunc(data, 4, 2, share->clientdata);
  }
}


// Address: 0x274f520 | Name: Curl_ssl_sessionid_unlock
void __fastcall Curl_ssl_sessionid_unlock(connectdata *conn)
{
  Curl_easy *data; // rdi
  Curl_share *share; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx

  data = conn->data;
  share = data->share;
  if ( share && (share->specifier & 0x10) != 0 )
  {
    unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))share->unlockfunc;
    if ( unlockfunc )
      unlockfunc(data, 4, share->clientdata);
  }
}


// Address: 0x274f550 | Name: Curl_ssl_getsessionid
bool __fastcall Curl_ssl_getsessionid(connectdata *conn, void **ssl_sessionid, size_t *idsize, int sockindex)
{
  connectdata *v4; // r10
  Curl_easy *data; // rbp
  char **p_name; // rcx
  int remote_port; // esi
  char *name; // r11
  bool result; // al
  Curl_share *share; // rcx
  __int64 *p_sessionage; // rcx
  size_t max_ssl_sessions; // rdx
  curl_ssl_session *session; // r13
  char *v14; // r9
  __int64 v15; // r15
  __int64 v16; // r12
  void *sessionid; // r14
  char *v18; // rsi
  char v19; // r8
  char *v20; // rbp
  char v21; // cl
  char v22; // al
  char v23; // al
  int v24; // r8d
  char *conn_to_host; // rbp
  char *v26; // rdi
  char *v27; // r9
  char *v28; // rsi
  char v29; // r11
  char *v30; // rsi
  char v31; // cl
  char v32; // al
  char v33; // al
  bool v34; // zf
  int conn_to_port; // eax
  const char *scheme; // rbp
  const char *v37; // rsi
  char v38; // r8
  char *v39; // rbp
  char v40; // cl
  char v41; // al
  char v42; // al
  size_t v43; // rbp
  char *v44; // rbx
  bool v45; // al
  __int64 v46; // rax
  ssl_primary_config *p_ssl_config; // [rsp+0h] [rbp-68h]
  int v49; // [rsp+14h] [rbp-54h]
  char *v51; // [rsp+20h] [rbp-48h]
  connectdata *v52; // [rsp+28h] [rbp-40h]
  __int64 *v53; // [rsp+30h] [rbp-38h]

  v4 = conn;
  data = conn->data;
  if ( conn->http_proxy.proxytype != CURLPROXY_HTTPS )
  {
    p_ssl_config = &conn->ssl_config;
    name = conn->host.name;
    remote_port = conn->remote_port;
    *ssl_sessionid = 0;
    goto LABEL_7;
  }
  if ( conn->bits.proxy_ssl_connected[sockindex] )
  {
    p_ssl_config = &conn->ssl_config;
    p_name = &conn->host.name;
    remote_port = conn->remote_port;
  }
  else
  {
    p_ssl_config = &conn->proxy_ssl_config;
    p_name = &conn->http_proxy.host.name;
    remote_port = conn->port;
  }
  name = *p_name;
  *ssl_sessionid = 0;
  if ( conn->proxy_ssl[conn->sock[1] != -1].state == ssl_connection_complete )
  {
LABEL_7:
    result = 1;
    if ( (*((_BYTE *)&data->set.ssl.primary + 72) & 8) == 0 )
      return result;
    goto LABEL_10;
  }
  result = 1;
  if ( (*((_BYTE *)&data->set.proxy_ssl.primary + 72) & 8) == 0 )
    return result;
LABEL_10:
  share = data->share;
  if ( share && (share->specifier & 0x10) != 0 )
    p_sessionage = &share->sessionage;
  else
    p_sessionage = &data->state.sessionage;
  max_ssl_sessions = data->set.general_ssl.max_ssl_sessions;
  result = 1;
  if ( max_ssl_sessions )
  {
    v53 = p_sessionage;
    v49 = remote_port;
    session = data->state.session;
    v14 = name + 1;
    v15 = 0;
    while ( 1 )
    {
      v16 = v15;
      sessionid = session[v15].sessionid;
      if ( !sessionid )
        goto LABEL_76;
      v18 = session[v15].name;
      v19 = *name;
      if ( *name )
      {
        v20 = v14;
        while ( 1 )
        {
          v21 = *v18;
          if ( !*v18 )
            break;
          if ( (unsigned __int8)(v19 - 97) < 0x1Au )
            v22 = v19 - 32;
          else
            v22 = v19;
          if ( (unsigned __int8)(v21 - 97) < 0x1Au )
            v21 -= 32;
          if ( v22 != v21 )
            break;
          ++v18;
          v19 = *v20++;
          if ( !v19 )
            goto LABEL_27;
        }
      }
      else
      {
LABEL_27:
        v19 = 0;
      }
      if ( (unsigned __int8)(v19 - 97) < 0x1Au )
        v19 -= 32;
      v23 = *v18;
      if ( (unsigned __int8)(*v18 - 97) < 0x1Au )
        v23 -= 32;
      if ( v19 != v23 )
        goto LABEL_76;
      v24 = *((_DWORD *)&v4->bits + 1);
      conn_to_host = session[v16].conn_to_host;
      if ( (v24 & 4) != 0 )
      {
        if ( !conn_to_host )
          goto LABEL_76;
        v26 = v14;
        v27 = name;
        v28 = v4->conn_to_host.name;
        v29 = *v28;
        if ( *v28 )
        {
          v30 = v28 + 1;
          while ( 1 )
          {
            v31 = *conn_to_host;
            if ( !*conn_to_host )
              break;
            if ( (unsigned __int8)(v29 - 97) < 0x1Au )
              v32 = v29 - 32;
            else
              v32 = v29;
            if ( (unsigned __int8)(v31 - 97) < 0x1Au )
              v31 -= 32;
            if ( v32 != v31 )
              break;
            ++conn_to_host;
            v29 = *v30++;
            if ( !v29 )
              goto LABEL_47;
          }
        }
        else
        {
LABEL_47:
          v29 = 0;
        }
        if ( (unsigned __int8)(v29 - 97) < 0x1Au )
          v29 -= 32;
        v33 = *conn_to_host;
        if ( (unsigned __int8)(*conn_to_host - 97) < 0x1Au )
          v33 -= 32;
        v34 = v29 == v33;
        name = v27;
        v14 = v26;
        if ( !v34 )
          goto LABEL_76;
      }
      else if ( conn_to_host )
      {
        goto LABEL_76;
      }
      conn_to_port = session[v16].conn_to_port;
      if ( (v24 & 8) != 0 )
      {
        if ( conn_to_port == -1 || v4->conn_to_port != conn_to_port )
          goto LABEL_76;
      }
      else if ( conn_to_port != -1 )
      {
        goto LABEL_76;
      }
      if ( v49 == session[v16].remote_port )
      {
        scheme = v4->handler->scheme;
        v37 = session[v16].scheme;
        v38 = *scheme;
        if ( *scheme )
        {
          v39 = (char *)(scheme + 1);
          while ( 1 )
          {
            v40 = *v37;
            if ( !*v37 )
              break;
            if ( (unsigned __int8)(v38 - 97) < 0x1Au )
              v41 = v38 - 32;
            else
              v41 = v38;
            if ( (unsigned __int8)(v40 - 97) < 0x1Au )
              v40 -= 32;
            if ( v41 != v40 )
              break;
            ++v37;
            v38 = *v39++;
            if ( !v38 )
              goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          v38 = 0;
        }
        if ( (unsigned __int8)(v38 - 97) < 0x1Au )
          v38 -= 32;
        v42 = *v37;
        if ( (unsigned __int8)(*v37 - 97) < 0x1Au )
          v42 -= 32;
        if ( v38 == v42 )
        {
          v52 = v4;
          v51 = name;
          v43 = max_ssl_sessions;
          v44 = v14;
          v45 = Curl_ssl_config_matches(p_ssl_config, &session[v16].ssl_config);
          v14 = v44;
          max_ssl_sessions = v43;
          name = v51;
          v4 = v52;
          if ( v45 )
          {
            v46 = *v53 + 1;
            *v53 = v46;
            session[v16].age = v46;
            *ssl_sessionid = sessionid;
            if ( idsize )
              *idsize = session[v16].idsize;
            return 0;
          }
        }
      }
LABEL_76:
      if ( ++v15 >= max_ssl_sessions )
        return 1;
    }
  }
  return result;
}


// Address: 0x274f940 | Name: Curl_ssl_delsessionid
void __fastcall Curl_ssl_delsessionid(connectdata *conn, void *ssl_sessionid)
{
  size_t max_ssl_sessions; // rax
  curl_ssl_session *session; // rdi
  size_t v4; // rcx

  max_ssl_sessions = conn->data->set.general_ssl.max_ssl_sessions;
  if ( max_ssl_sessions )
  {
    session = conn->data->state.session;
    v4 = 0;
    while ( session->sessionid != ssl_sessionid )
    {
      ++v4;
      ++session;
      if ( v4 >= max_ssl_sessions )
        return;
    }
    Curl_ssl_kill_session(session);
  }
}


// Address: 0x274f980 | Name: Curl_ssl_addsessionid
CURLcode __fastcall Curl_ssl_addsessionid(connectdata *conn, void *ssl_sessionid, size_t idsize, int sockindex)
{
  Curl_easy *data; // r13
  curl_ssl_session *session; // rbx
  __int64 age; // rbp
  ssl_primary_config *p_proxy_ssl_config; // r15
  char **p_name; // rax
  char *v9; // r12
  CURLcode result; // eax
  int v11; // eax
  int conn_to_port; // ecx
  Curl_share *share; // r15
  __int64 *p_sessionage; // r15
  unsigned __int64 max_ssl_sessions; // rax
  __int64 v16; // rdx
  unsigned __int64 i; // rcx
  __int64 v18; // rsi
  bool v19; // cc
  int port; // eax
  bool v21; // cl
  char *v22; // rdi
  char v23; // [rsp+0h] [rbp-58h]
  int v24; // [rsp+4h] [rbp-54h]
  ssl_primary_config *source; // [rsp+8h] [rbp-50h]
  char *v26; // [rsp+10h] [rbp-48h]

  data = conn->data;
  session = conn->data->state.session;
  age = session->age;
  if ( conn->http_proxy.proxytype == CURLPROXY_HTTPS && !conn->bits.proxy_ssl_connected[sockindex] )
  {
    p_proxy_ssl_config = &conn->proxy_ssl_config;
    p_name = &conn->http_proxy.host.name;
    v23 = 1;
  }
  else
  {
    p_proxy_ssl_config = &conn->ssl_config;
    p_name = &conn->host.name;
    v23 = 0;
  }
  v9 = Curl_cstrdup(*p_name);
  result = CURLE_OUT_OF_MEMORY;
  if ( !v9 )
    return result;
  v11 = *((_DWORD *)&conn->bits + 1);
  if ( (v11 & 4) != 0 )
  {
    v26 = Curl_cstrdup(conn->conn_to_host.name);
    if ( !v26 )
    {
      v22 = v9;
      goto LABEL_34;
    }
    v11 = *((_DWORD *)&conn->bits + 1);
  }
  else
  {
    v26 = 0;
  }
  source = p_proxy_ssl_config;
  conn_to_port = -1;
  if ( (v11 & 8) != 0 )
    conn_to_port = conn->conn_to_port;
  share = data->share;
  if ( share && (share->specifier & 0x10) != 0 )
    p_sessionage = &share->sessionage;
  else
    p_sessionage = &data->state.sessionage;
  v24 = conn_to_port;
  max_ssl_sessions = data->set.general_ssl.max_ssl_sessions;
  if ( max_ssl_sessions < 2 )
  {
    i = 1;
    if ( max_ssl_sessions == 1 )
    {
LABEL_25:
      Curl_ssl_kill_session(session);
      goto LABEL_28;
    }
  }
  else
  {
    v16 = (__int64)&data->state.session[1];
    for ( i = 1; i < max_ssl_sessions; ++i )
    {
      if ( !*(_QWORD *)(v16 + 24) )
        break;
      v18 = *(_QWORD *)(v16 + 40);
      v19 = v18 < age;
      if ( v18 <= age )
        age = *(_QWORD *)(v16 + 40);
      if ( v19 )
        session = (curl_ssl_session *)v16;
      v16 += 136;
    }
    if ( i == max_ssl_sessions )
      goto LABEL_25;
  }
  session = &data->state.session[i];
LABEL_28:
  session->sessionid = ssl_sessionid;
  session->idsize = idsize;
  session->age = *p_sessionage;
  Curl_cfree(session->name);
  Curl_cfree(session->conn_to_host);
  session->name = v9;
  session->conn_to_host = v26;
  session->conn_to_port = v24;
  if ( v23 )
    port = conn->port;
  else
    port = conn->remote_port;
  session->remote_port = port;
  session->scheme = conn->handler->scheme;
  v21 = Curl_clone_primary_ssl_config(source, &session->ssl_config);
  result = CURLE_OK;
  if ( !v21 )
  {
    session->sessionid = 0;
    Curl_cfree(v9);
    v22 = v26;
LABEL_34:
    Curl_cfree(v22);
    return CURLE_OUT_OF_MEMORY;
  }
  return result;
}


// Address: 0x274fba0 | Name: Curl_ssl_getsock
int __fastcall Curl_ssl_getsock(connectdata *conn, curl_socket_t *socks, int numsocks)
{
  int result; // eax
  ssl_connect_state connecting_state; // ecx

  result = 0;
  if ( numsocks )
  {
    connecting_state = conn->ssl[0].connecting_state;
    if ( connecting_state == ssl_connect_2_reading )
    {
      *socks = conn->sock[0];
      return 1;
    }
    else if ( connecting_state == ssl_connect_2_writing )
    {
      *socks = conn->sock[0];
      return 0x10000;
    }
  }
  return result;
}


// Address: 0x274fbe0 | Name: Curl_ssl_close
void __fastcall Curl_ssl_close(connectdata *conn, int sockindex)
{
  Curl_ssl->close_one(conn, sockindex);
}


// Address: 0x274fbf0 | Name: Curl_ssl_shutdown
CURLcode __fastcall Curl_ssl_shutdown(connectdata *conn, int sockindex)
{
  int v2; // ecx
  CURLcode result; // eax
  __int64 v4; // rcx

  v2 = ((__int64 (__fastcall *)(connectdata *))Curl_ssl->shut_down)(conn);
  result = CURLE_SSL_SHUTDOWN_FAILED;
  if ( !v2 )
  {
    v4 = sockindex;
    *((_BYTE *)&conn->ssl[v4] + 16) &= ~1u;
    conn->ssl[v4].state = ssl_connection_none;
    conn->recv[sockindex] = Curl_recv_plain;
    conn->send[sockindex] = Curl_send_plain;
    return CURLE_OK;
  }
  return result;
}


// Address: 0x274fc50 | Name: Curl_ssl_set_engine_default
CURLcode __fastcall Curl_ssl_set_engine_default(Curl_easy *data)
{
  return Curl_ssl->set_engine_default(data);
}


// Address: 0x274fc60 | Name: Curl_ssl_engines_list
curl_slist *__fastcall Curl_ssl_engines_list(Curl_easy *data)
{
  return Curl_ssl->engines_list(data);
}


// Address: 0x274fc70 | Name: Curl_ssl_init_certinfo
CURLcode __fastcall Curl_ssl_init_certinfo(Curl_easy *data, int num)
{
  int num_of_certs; // eax
  __int64 i; // r12
  curl_slist **certinfo; // rcx
  curl_slist *v5; // rbp
  curl_slist *next; // rbx
  curl_slist **v7; // rcx
  curl_slist **v8; // rax

  num_of_certs = data->info.certs.num_of_certs;
  if ( num_of_certs )
  {
    if ( num_of_certs > 0 )
    {
      for ( i = 0; i < num_of_certs; ++i )
      {
        certinfo = data->info.certs.certinfo;
        v5 = certinfo[i];
        if ( v5 )
        {
          do
          {
            next = v5->next;
            Curl_cfree(v5->data);
            v5->data = 0;
            Curl_cfree(v5);
            v5 = next;
          }
          while ( next );
          num_of_certs = data->info.certs.num_of_certs;
          v7 = &data->info.certs.certinfo[i];
        }
        else
        {
          v7 = &certinfo[i];
        }
        *v7 = 0;
      }
    }
    Curl_cfree(data->info.certs.certinfo);
    data->info.certs.certinfo = 0;
    data->info.certs.num_of_certs = 0;
  }
  v8 = (curl_slist **)Curl_ccalloc(num, 8u);
  if ( !v8 )
    return CURLE_OUT_OF_MEMORY;
  data->info.certs.num_of_certs = num;
  data->info.certs.certinfo = v8;
  return CURLE_OK;
}


// Address: 0x274fd60 | Name: Curl_ssl_push_certinfo_len
CURLcode __fastcall Curl_ssl_push_certinfo_len(
        Curl_easy *data,
        int certnum,
        const char *label,
        const char *value,
        size_t valuelen)
{
  size_t v7; // r14
  char *v8; // rax
  char *v9; // r13
  __int64 v10; // rbp
  curl_slist *v11; // r14
  curl_slist *v12; // rax
  curl_slist *v13; // rdx
  curl_slist *v14; // rcx
  CURLcode v15; // r15d
  curl_slist *v16; // rbx
  curl_slist *next; // rbp

  v7 = strlen(label);
  v8 = (char *)Curl_cmalloc(v7 + valuelen + 2);
  if ( !v8 )
    return CURLE_OUT_OF_MEMORY;
  v9 = v8;
  curl_msnprintf(v8, v7 + valuelen + 2, "%s:", label);
  memcpy(&v9[v7 + 1], value, valuelen);
  v9[v7 + 1 + valuelen] = 0;
  v10 = certnum;
  v11 = data->info.certs.certinfo[certnum];
  v12 = (curl_slist *)Curl_cmalloc(0x10u);
  if ( v12 )
  {
    v12->next = 0;
    v12->data = v9;
    if ( v11 )
    {
      v13 = v11;
      do
      {
        v14 = v13;
        v13 = v13->next;
      }
      while ( v13 );
      v14->next = v12;
    }
    else
    {
      v11 = v12;
    }
    v15 = CURLE_OK;
  }
  else
  {
    Curl_cfree(v9);
    v16 = data->info.certs.certinfo[certnum];
    v15 = CURLE_OUT_OF_MEMORY;
    if ( v16 )
    {
      v11 = 0;
      do
      {
        next = v16->next;
        Curl_cfree(v16->data);
        v16->data = 0;
        Curl_cfree(v16);
        v16 = next;
      }
      while ( next );
      v10 = certnum;
    }
    else
    {
      v11 = 0;
    }
  }
  data->info.certs.certinfo[v10] = v11;
  return v15;
}


// Address: 0x274fed0 | Name: Curl_ssl_push_certinfo
CURLcode __fastcall Curl_ssl_push_certinfo(Curl_easy *data, int certnum, const char *label, const char *value)
{
  size_t v6; // rax

  v6 = strlen(value);
  return Curl_ssl_push_certinfo_len(data, certnum, label, value, v6);
}


// Address: 0x274ff10 | Name: Curl_ssl_random
CURLcode __fastcall Curl_ssl_random(Curl_easy *data, unsigned __int8 *entropy, size_t length)
{
  return Curl_ssl->random(data, entropy, length);
}


// Address: 0x274ff20 | Name: Curl_pin_peer_pubkey
CURLcode __fastcall Curl_pin_peer_pubkey(
        Curl_easy *data,
        const char *pinnedpubkey,
        const unsigned __int8 *pubkey,
        size_t pubkeylen)
{
  CURLcode v5; // r13d
  FILE *v7; // rax
  FILE *v8; // r14
  unsigned __int8 *v9; // rbp
  char *v10; // rdi
  unsigned __int8 *v12; // rax
  Curl_easy *v13; // r14
  size_t *v14; // r9
  void *v15; // r14
  size_t v16; // rbx
  void *v17; // rax
  void *v18; // r15
  char *v19; // rbx
  char *v20; // r14
  char *v21; // rax
  char *v22; // r15
  const void *v23; // r14
  int v24; // eax
  unsigned __int64 v25; // rbx
  int v26; // eax
  char *v27; // rax
  char *v28; // rax
  signed __int64 v29; // rbp
  char *v30; // rbx
  char *v31; // rax
  const char *v32; // rax
  unsigned __int64 v33; // rbp
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rdx
  char v37; // bl
  char v38; // bl
  char v39; // cl
  char *v40; // rbp
  CURLcode v41; // ebx
  void *s1; // [rsp+0h] [rbp-58h]
  char *s1a; // [rsp+0h] [rbp-58h]
  void *ptr; // [rsp+8h] [rbp-50h]
  char *ptra; // [rsp+8h] [rbp-50h]
  size_t insize; // [rsp+10h] [rbp-48h] BYREF
  char *outptr; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int8 *v48; // [rsp+20h] [rbp-38h] BYREF

  v48 = 0;
  if ( !pinnedpubkey )
    return CURLE_OK;
  v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
  if ( pubkey && pubkeylen )
  {
    if ( !strncmp(pinnedpubkey, "sha256//", 8u) )
    {
      if ( !Curl_ssl->sha256sum )
        return v5;
      v12 = (unsigned __int8 *)Curl_cmalloc(0x20u);
      v5 = CURLE_OUT_OF_MEMORY;
      if ( !v12 )
        return v5;
      v13 = (Curl_easy *)v12;
      v5 = Curl_ssl->sha256sum(pubkey, pubkeylen, v12, 32);
      if ( v5 )
        return v5;
      v5 = (unsigned int)base64_encode(
                           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",
                           v13,
                           (const char *)&inputbuff,
                           (char **)&insize,
                           (size_t *)&outptr,
                           v14);
      Curl_cfree(v13);
      if ( v5 )
        return v5;
      v15 = (void *)insize;
      Curl_infof(data, "\t public key hash: sha256//%s\n", (const char *)insize);
      v16 = strlen(pinnedpubkey) + 1;
      v17 = Curl_cmalloc(v16);
      if ( !v17 )
      {
        Curl_cfree(v15);
        insize = 0;
        return CURLE_OUT_OF_MEMORY;
      }
      v18 = v17;
      s1 = v15;
      memcpy(v17, pinnedpubkey, v16);
      v19 = outptr;
      ptr = v18;
      v20 = (char *)v18;
      while ( 1 )
      {
        v21 = strstr(v20, ";sha256//");
        v22 = v21;
        if ( v21 )
          *v21 = 0;
        v23 = v20 + 8;
        if ( v19 == (char *)strlen((const char *)v23) )
        {
          v24 = memcmp(s1, v23, (size_t)v19);
          if ( !v24 || !v22 )
          {
            v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
            if ( !v24 )
              v5 = CURLE_OK;
LABEL_52:
            Curl_cfree(s1);
            insize = 0;
            Curl_cfree(ptr);
            return v5;
          }
        }
        else if ( !v22 )
        {
          v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
          goto LABEL_52;
        }
        *v22 = 59;
        v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
        v20 = strstr(v22, "sha256//");
        if ( !v20 )
          goto LABEL_52;
      }
    }
    v7 = fopen(pinnedpubkey, "rb");
    if ( !v7 )
      return v5;
    v8 = v7;
    v9 = 0;
    v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
    if ( !fseek(v7, 0, 2) )
    {
      v25 = ftell(v8);
      v9 = 0;
      v26 = fseek(v8, 0, 0);
      if ( v25 >= pubkeylen && v25 <= 0x100000 && !v26 )
      {
        v27 = (char *)Curl_cmalloc(v25 + 1);
        if ( v27 )
        {
          s1a = v27;
          if ( (unsigned int)fread_unlocked(v27, v25, 1u, v8) != 1 )
            goto LABEL_45;
          if ( v25 == pubkeylen )
          {
            v10 = s1a;
            v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
            if ( !memcmp(pubkey, s1a, pubkeylen) )
              v5 = CURLE_OK;
LABEL_34:
            v9 = 0;
            goto LABEL_8;
          }
          v10 = s1a;
          s1a[v25] = 0;
          v28 = strstr(s1a, "-----BEGIN PUBLIC KEY-----");
          if ( !v28 )
          {
            v9 = 0;
            goto LABEL_8;
          }
          v29 = v28 - s1a;
          if ( v28 != s1a && *(v28 - 1) != 10 )
            goto LABEL_34;
          v30 = v28;
          v31 = strstr(v28 + 26, "\n-----END PUBLIC KEY-----");
          if ( !v31 || (ptra = v31, (v32 = (const char *)Curl_cmalloc(v31 - &s1a[v29] - 25)) == 0) )
          {
LABEL_45:
            v9 = 0;
            v10 = s1a;
            goto LABEL_8;
          }
          v33 = v29 + 26;
          if ( v33 < ptra - s1a )
          {
            v34 = ((_BYTE)ptra - 26 - (_BYTE)v30) & 1;
            if ( ptra - 27 == v30 )
            {
              v35 = 0;
              if ( (((_BYTE)ptra - 26 - (_BYTE)v30) & 1) == 0 )
              {
LABEL_66:
                v32[v35] = 0;
                v40 = (char *)v32;
                v41 = Curl_base64_decode(v32, &v48, (size_t *)&outptr);
                Curl_cfree(v40);
                v9 = v48;
                if ( v41 == CURLE_OK && outptr == (char *)pubkeylen )
                {
                  v5 = CURLE_SSL_PINNEDPUBKEYNOTMATCH;
                  if ( !memcmp(pubkey, v48, pubkeylen) )
                    v5 = CURLE_OK;
                }
                v10 = s1a;
                goto LABEL_8;
              }
            }
            else
            {
              v36 = &v30[v34 + 26] - ptra;
              v35 = 0;
              do
              {
                v37 = s1a[v33];
                if ( v37 != 10 && v37 != 13 )
                  v32[v35++] = v37;
                v38 = s1a[v33 + 1];
                if ( v38 != 10 && v38 != 13 )
                  v32[v35++] = v38;
                v33 += 2LL;
                v36 += 2;
              }
              while ( v36 );
              if ( !v34 )
                goto LABEL_66;
            }
            v39 = s1a[v33];
            if ( v39 != 10 && v39 != 13 )
              v32[v35++] = v39;
            goto LABEL_66;
          }
          v35 = 0;
          goto LABEL_66;
        }
        v9 = 0;
      }
    }
    v10 = 0;
LABEL_8:
    Curl_cfree(v10);
    Curl_cfree(v9);
    v48 = 0;
    fclose(v8);
  }
  return v5;
}


// Address: 0x27503c0 | Name: Curl_ssl_cert_status_request
bool __cdecl Curl_ssl_cert_status_request()
{
  return Curl_ssl->cert_status_request();
}


// Address: 0x27503d0 | Name: Curl_ssl_false_start
bool __cdecl Curl_ssl_false_start()
{
  return Curl_ssl->false_start();
}


// Address: 0x27503e0 | Name: Curl_ssl_tls13_ciphersuites
bool __cdecl Curl_ssl_tls13_ciphersuites()
{
  return (unsigned __int8)(Curl_ssl->supports & 0x20) >> 5;
}


// Address: 0x27503f0 | Name: Curl_none_init
int __cdecl Curl_none_init()
{
  return 1;
}


// Address: 0x2750400 | Name: Curl_none_cleanup
void __cdecl Curl_none_cleanup()
{
  ;
}


// Address: 0x2750410 | Name: Curl_none_shutdown
int __fastcall Curl_none_shutdown(connectdata *conn, int sockindex)
{
  return 0;
}


// Address: 0x2750420 | Name: Curl_none_check_cxn
int __fastcall Curl_none_check_cxn(connectdata *conn)
{
  return -1;
}


// Address: 0x2750430 | Name: Curl_none_random
CURLcode __fastcall Curl_none_random(Curl_easy *data, unsigned __int8 *entropy, size_t length)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x2750440 | Name: Curl_none_close_all
void __fastcall Curl_none_close_all(Curl_easy *data)
{
  ;
}


// Address: 0x2750450 | Name: Curl_none_session_free
void __fastcall Curl_none_session_free(void *ptr)
{
  ;
}


// Address: 0x2750460 | Name: Curl_none_data_pending
bool __fastcall Curl_none_data_pending(const connectdata *conn, int connindex)
{
  return 0;
}


// Address: 0x2750470 | Name: Curl_none_cert_status_request
bool __cdecl Curl_none_cert_status_request()
{
  return 0;
}


// Address: 0x2750480 | Name: Curl_none_set_engine
CURLcode __fastcall Curl_none_set_engine(Curl_easy *data, const char *engine)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x2750490 | Name: Curl_none_set_engine_default
CURLcode __fastcall Curl_none_set_engine_default(Curl_easy *data)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x27504a0 | Name: Curl_none_engines_list
curl_slist *__fastcall Curl_none_engines_list(Curl_easy *data)
{
  return 0;
}


// Address: 0x27504b0 | Name: Curl_none_md5sum
CURLcode __fastcall Curl_none_md5sum(unsigned __int8 *input, size_t inputlen, unsigned __int8 *md5sum, size_t md5len)
{
  return CURLE_NOT_BUILT_IN;
}


// Address: 0x27504c0 | Name: curl_global_sslset
CURLsslset __fastcall curl_global_sslset(curl_sslbackend id, const char *name, const curl_ssl_backend ***avail)
{
  __int64 v3; // rax
  const char *v4; // rax
  char v5; // di
  const char *v6; // rsi
  char v7; // cl
  char v8; // bl
  char v9; // dl
  const Curl_ssl *v10; // r9
  __int64 v11; // r10
  const char *v12; // rbp
  char v13; // r11
  char *v14; // rbp
  const char *v15; // r14
  char v16; // cl
  char v17; // dl
  char v18; // cl

  if ( avail )
    *avail = (const curl_ssl_backend **)available_backends;
  if ( Curl_ssl == &Curl_ssl_multi )
  {
    v10 = available_backends[0];
    LODWORD(v3) = 1;
    if ( available_backends[0] )
    {
      v11 = 0;
      while ( v10->info.id != id )
      {
        if ( name )
        {
          v12 = v10->info.name;
          v13 = *v12;
          if ( *v12 )
          {
            v14 = (char *)(v12 + 1);
            v15 = name;
            while ( 1 )
            {
              v16 = *v15;
              if ( !*v15 )
                break;
              if ( (unsigned __int8)(v13 - 97) < 0x1Au )
                v17 = v13 - 32;
              else
                v17 = v13;
              if ( (unsigned __int8)(v16 - 97) < 0x1Au )
                v16 -= 32;
              if ( v17 != v16 )
                break;
              ++v15;
              v13 = *v14++;
              if ( !v13 )
              {
                v13 = 0;
                break;
              }
            }
          }
          else
          {
            v13 = 0;
            v15 = name;
          }
          if ( (unsigned __int8)(v13 - 97) < 0x1Au )
            v13 -= 32;
          v18 = *v15;
          if ( (unsigned __int8)(*v15 - 97) < 0x1Au )
            v18 -= 32;
          if ( v13 == v18 )
            break;
        }
        v10 = available_backends[++v11];
        if ( !v10 )
          return (int)v3;
      }
      multissl_init(v10);
      LODWORD(v3) = 0;
    }
  }
  else
  {
    LODWORD(v3) = 0;
    if ( Curl_ssl->info.id != id )
    {
      if ( name )
      {
        v4 = Curl_ssl->info.name;
        v5 = *name;
        if ( *name )
        {
          v6 = name + 1;
          while ( 1 )
          {
            v7 = *v4;
            if ( !*v4 )
              break;
            if ( (unsigned __int8)(v5 - 97) < 0x1Au )
              v8 = v5 - 32;
            else
              v8 = v5;
            if ( (unsigned __int8)(v7 - 97) < 0x1Au )
              v7 -= 32;
            if ( v8 != v7 )
              break;
            ++v4;
            v5 = *v6++;
            if ( !v5 )
              goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          v5 = 0;
        }
        if ( (unsigned __int8)(v5 - 97) < 0x1Au )
          v5 -= 32;
        v9 = *v4;
        if ( (unsigned __int8)(*v4 - 97) < 0x1Au )
          v9 -= 32;
        return v5 != v9;
      }
      else
      {
        LODWORD(v3) = 1;
      }
    }
  }
  return (int)v3;
}


// Address: 0x2758970 | Name: Curl_multissl_init
int __cdecl Curl_multissl_init()
{
  if ( multissl_init(0) )
    return 1;
  else
    return Curl_ssl->init();
}


// Address: 0x2758990 | Name: Curl_multissl_version
size_t __fastcall Curl_multissl_version(char *buffer, size_t size)
{
  char *v2; // rbx
  const Curl_ssl *v3; // rax
  const Curl_ssl *v4; // rcx
  char *v5; // r12
  char *v6; // rbx
  __int64 v7; // rbp
  size_t v8; // r12

  v2 = buffer;
  v3 = Curl_ssl;
  v4 = available_backends[0];
  if ( Curl_ssl == &Curl_ssl_multi )
    v3 = available_backends[0];
  if ( v3 != qword_2B131C0 )
  {
    qword_2B131C0 = v3;
    v5 = byte_2B131D0;
    if ( available_backends[0] )
    {
      v6 = byte_2B131D0;
      v7 = 0;
      do
      {
        if ( v7 )
        {
          *v6++ = 32;
          v4 = available_backends[v7];
        }
        if ( v3 != v4 )
        {
          *v6++ = 40;
          v3 = available_backends[v7];
        }
        v5 = &v6[(__int64)v3->version(v6, (char *)&qword_2B13298 - v6)];
        v3 = qword_2B131C0;
        if ( qword_2B131C0 != available_backends[v7] )
          *v5++ = 41;
        v4 = available_backends[++v7];
        v6 = v5;
      }
      while ( v4 );
    }
    *v5 = 0;
    v8 = v5 - byte_2B131D0;
    qword_2B13298 = v8;
    v2 = buffer;
    if ( v8 > size )
      goto LABEL_14;
LABEL_16:
    memcpy(v2, byte_2B131D0, size - 1);
    v2[size - 1] = 0;
    return v8;
  }
  v8 = qword_2B13298;
  if ( qword_2B13298 <= size )
    goto LABEL_16;
LABEL_14:
  memcpy(v2, byte_2B131D0, v8 + 1);
  return v8;
}


// Address: 0x2758ad0 | Name: Curl_multissl_connect
CURLcode __fastcall Curl_multissl_connect(connectdata *conn, int sockindex)
{
  if ( multissl_init(0) )
    return CURLE_FAILED_INIT;
  else
    return Curl_ssl->connect_blocking(conn, sockindex);
}


// Address: 0x2758b10 | Name: Curl_multissl_connect_nonblocking
CURLcode __fastcall Curl_multissl_connect_nonblocking(connectdata *conn, int sockindex, bool *done)
{
  if ( multissl_init(0) )
    return CURLE_FAILED_INIT;
  else
    return Curl_ssl->connect_nonblocking(conn, sockindex, done);
}


// Address: 0x2758b50 | Name: Curl_multissl_get_internals
void *__fastcall Curl_multissl_get_internals(ssl_connect_data *connssl, CURLINFO info)
{
  if ( multissl_init(0) )
    return 0;
  else
    return Curl_ssl->get_internals(connssl, info);
}


// Address: 0x2758b90 | Name: Curl_multissl_close
void __fastcall Curl_multissl_close(connectdata *conn, int sockindex)
{
  if ( !multissl_init(0) )
    Curl_ssl->close_one(conn, sockindex);
}


