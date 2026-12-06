// Address: 0x270e100 | Name: Curl_failf
void Curl_failf(Curl_easy *data, const char *fmt, ...)
{
  size_t v3; // r14
  char *errorbuffer; // rdi
  size_t v5; // r14
  curl_debug_callback fdebug; // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *multi; // rax
  char *v9; // [rsp+8h] [rbp-210h] BYREF
  __m128i v10; // [rsp+10h] [rbp-208h]
  va_list ap_save; // [rsp+20h] [rbp-1F8h] BYREF
  char s[272]; // [rsp+F0h] [rbp-128h] BYREF
  unsigned __int64 v13; // [rsp+200h] [rbp-18h]

  v13 = __readfsqword(0x28u);
  if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 || data->set.errorbuffer )
  {
    va_start(ap_save, fmt);
    v9 = s;
    v10 = _mm_slli_si128((__m128i)0x100uLL, 8);
    if ( dprintf_formatf(&v9, addbyter, fmt, ap_save) != -1 && v10.m128i_i64[1] )
    {
      if ( v10.m128i_i64[1] == v10.m128i_i64[0] )
        *(v9 - 1) = 0;
      else
        *v9 = 0;
    }
    v3 = strlen(s);
    errorbuffer = data->set.errorbuffer;
    if ( errorbuffer && (*((_BYTE *)&data->state + 1196) & 8) == 0 )
    {
      strcpy(errorbuffer, s);
      *((_BYTE *)&data->state + 1196) |= 8u;
    }
    if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 )
    {
      *(_WORD *)&s[v3] = 10;
      v5 = v3 + 1;
      fdebug = data->set.fdebug;
      if ( fdebug )
      {
        multi_easy = data->multi_easy;
        if ( multi_easy || (multi_easy = data->multi) != 0 )
          multi_easy->in_callback = 1;
        fdebug(data, CURLINFO_TEXT, s, v5, data->set.debugdata);
        multi = data->multi_easy;
        if ( multi || (multi = data->multi) != 0 )
          multi->in_callback = 0;
      }
      else
      {
        fwrite(byte_5F4AB0, 2u, 1u, data->set.err);
        fwrite(s, v5, 1u, data->set.err);
      }
    }
  }
}


// Address: 0x270ffc0 | Name: Curl_infof
void Curl_infof(Curl_easy *data, const char *fmt, ...)
{
  unsigned int v2; // eax
  size_t v3; // r14
  curl_debug_callback fdebug; // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *multi; // rax
  char *v7; // [rsp+8h] [rbp-910h] BYREF
  __m128i v8; // [rsp+10h] [rbp-908h]
  va_list ap_save; // [rsp+20h] [rbp-8F8h] BYREF
  char s[2044]; // [rsp+F0h] [rbp-828h] BYREF
  char v11; // [rsp+8ECh] [rbp-2Ch] BYREF
  char buffer[19]; // [rsp+8EDh] [rbp-2Bh] BYREF
  unsigned __int64 v13; // [rsp+900h] [rbp-18h]

  v13 = __readfsqword(0x28u);
  if ( data && (*((_BYTE *)&data->set + 2235) & 4) != 0 )
  {
    va_start(ap_save, fmt);
    v7 = s;
    v8 = _mm_slli_si128((__m128i)0x801uLL, 8);
    v2 = dprintf_formatf(&v7, addbyter, fmt, ap_save);
    if ( v2 == -1 )
      goto LABEL_7;
    if ( v8.m128i_i64[1] )
      v7[-(v8.m128i_i64[1] == v8.m128i_i64[0])] = 0;
    if ( v2 >= 0x801 )
    {
LABEL_7:
      if ( fmt[strlen(fmt) - 1] == 10 )
        curl_msnprintf(&v11, 5u, "...\n");
      else
        curl_msnprintf(buffer, 4u, "...");
    }
    v3 = strlen(s);
    fdebug = data->set.fdebug;
    if ( fdebug )
    {
      multi_easy = data->multi_easy;
      if ( multi_easy || (multi_easy = data->multi) != 0 )
        multi_easy->in_callback = 1;
      fdebug(data, CURLINFO_TEXT, s, v3, data->set.debugdata);
      multi = data->multi_easy;
      if ( multi || (multi = data->multi) != 0 )
        multi->in_callback = 0;
    }
    else
    {
      fwrite(byte_5F4AB0, 2u, 1u, data->set.err);
      fwrite(s, v3, 1u, data->set.err);
    }
  }
}


// Address: 0x27136e0 | Name: Curl_recv_has_postponed_data
bool __fastcall Curl_recv_has_postponed_data(connectdata *conn, int sockindex)
{
  return 0;
}


// Address: 0x271f070 | Name: Curl_client_write
CURLcode __fastcall Curl_client_write(connectdata *conn, int type, char *ptr, size_t len)
{
  size_t v4; // r12
  char *v5; // r14
  Curl_easy *data; // rbx
  char v9; // al
  char *v10; // rax
  char *v11; // rdi
  unsigned __int64 v12; // rsi
  char *i; // rdx
  char v14; // cl
  Curl_easy *v15; // r13
  __int64 (__fastcall *fwrite_func)(char *, __int64, __int64, void *); // r12
  CURLcode v17; // ebp
  unsigned int tempcount; // eax
  size_t *p_len; // rbp
  __int64 v20; // rbx
  __int64 (__fastcall *fwrite_header)(_QWORD, _QWORD, _QWORD, _QWORD); // rbx
  size_t v22; // rbp
  __int64 v23; // r15
  __int64 v24; // rax
  Curl_multi *multi_easy; // rax
  char *v26; // r14
  __int64 v27; // rax
  Curl_multi *multi; // rcx
  unsigned int v29; // eax
  __int64 v30; // rbx
  char *v31; // rax
  char *v32; // rbp
  __int64 v33; // rax
  char *v34; // rbx
  size_t v35; // r15
  char *v36; // rax
  char *v37; // r14
  char *v38; // rdi
  char *v39; // rsi
  unsigned int v40; // eax
  size_t *v41; // r12
  __int64 v42; // rbx
  char *v43; // rax
  char *v44; // r15
  __int64 v45; // rax
  char *v46; // rax
  char *v47; // rbp
  __int64 v48; // rax
  size_t v49; // r15
  char *v50; // rax
  char *v51; // rbx
  char *v52; // rax
  int v54; // [rsp+Ch] [rbp-4Ch]
  char *src; // [rsp+10h] [rbp-48h]
  size_t size; // [rsp+18h] [rbp-40h]
  connectdata *v57; // [rsp+20h] [rbp-38h]

  v4 = len;
  v5 = ptr;
  data = conn->data;
  if ( len )
  {
    if ( (type & 1) == 0 )
      goto LABEL_29;
  }
  else
  {
    v4 = strlen(ptr);
    if ( (type & 1) == 0 )
      goto LABEL_29;
  }
  if ( (conn->handler->protocol & 0xC) != 0 && conn->proto.ftpc.transfertype == 65 && v5 && v4 )
  {
    v9 = *((_BYTE *)&data->state + 1004);
    if ( (v9 & 1) != 0 )
    {
      if ( *v5 == 10 )
      {
        memmove(v5, v5 + 1, --v4);
        ++data->state.crlf_conversions;
        v9 = *((_BYTE *)&data->state + 1004);
      }
      *((_BYTE *)&data->state + 1004) = v9 & 0xFE;
    }
    v10 = (char *)memchr(v5, 13, v4);
    if ( v10 )
    {
      v11 = &v5[v4];
      v12 = (unsigned __int64)&v5[v4 - 1];
      for ( i = v10; (unsigned __int64)i < v12; ++i )
      {
        if ( *(_WORD *)i == 2573 )
        {
          v14 = *++i;
          *v10 = v14;
          ++data->state.crlf_conversions;
        }
        else if ( *i == 13 )
        {
          *v10 = 10;
        }
        else
        {
          *v10 = *i;
        }
        ++v10;
      }
      if ( i < v11 )
      {
        if ( *i == 13 )
        {
          *v10 = 10;
          *((_BYTE *)&data->state + 1004) |= 1u;
        }
        else
        {
          *v10 = *i;
        }
        ++v10;
      }
      if ( v10 < v11 )
        *v10 = 0;
      v4 = v10 - v5;
    }
  }
LABEL_29:
  if ( !v4 )
    return CURLE_OK;
  v15 = conn->data;
  if ( (conn->data->req.keepon & 0x10) != 0 )
  {
    tempcount = v15->state.tempcount;
    if ( tempcount )
    {
      p_len = &v15->state.tempwrite[0].len;
      v20 = 0;
      while ( v15->state.tempwrite[(unsigned int)v20].type != type )
      {
        p_len += 3;
        if ( (unsigned int)++v20 >= tempcount )
          goto LABEL_67;
      }
      v34 = v5;
      v35 = v4 + *p_len;
      v36 = (char *)Curl_crealloc((void *)*(p_len - 1), v35);
      if ( v36 )
      {
        v37 = v36;
        v38 = &v36[*p_len];
        v39 = v34;
        goto LABEL_72;
      }
    }
    else
    {
      v20 = 0;
LABEL_67:
      v31 = (char *)Curl_cmalloc(v4);
      if ( v31 )
      {
        v32 = v31;
        memcpy(v31, v5, v4);
        v33 = v20;
        v15->state.tempwrite[v33].buf = v32;
        v15->state.tempwrite[v33].len = v4;
        v15->state.tempwrite[v33].type = type;
        goto LABEL_69;
      }
    }
    return CURLE_OUT_OF_MEMORY;
  }
  size = v4;
  if ( (type & 1) != 0 )
  {
    fwrite_func = (__int64 (__fastcall *)(char *, __int64, __int64, void *))v15->set.fwrite_func;
    if ( (type & 2) == 0 )
      goto LABEL_44;
  }
  else
  {
    fwrite_func = 0;
    if ( (type & 2) == 0 )
      goto LABEL_44;
  }
  fwrite_header = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v15->set.fwrite_header;
  if ( !fwrite_header )
  {
    if ( v15->set.writeheader )
    {
      fwrite_header = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v15->set.fwrite_func;
      goto LABEL_45;
    }
LABEL_44:
    fwrite_header = 0;
  }
LABEL_45:
  v57 = conn;
  v54 = type;
  v22 = size;
  src = v5;
  do
  {
    v23 = 0x4000;
    if ( v22 < 0x4000 )
      v23 = v22;
    if ( fwrite_func )
    {
      v24 = fwrite_func(v5, 1, v23, v15->set.out);
      if ( v24 != 268435457 )
      {
        if ( v24 == v23 )
          goto LABEL_51;
        Curl_failf(v15, "Failed writing body (%zu != %zu)", v24, v23);
        return CURLE_WRITE_ERROR;
      }
      if ( (v57->handler->flags & 0x10) != 0 )
      {
        Curl_failf(v15, "Write callback asked for PAUSE when not supported!");
        return CURLE_WRITE_ERROR;
      }
      v40 = v15->state.tempcount;
      if ( v40 )
      {
        v41 = &v15->state.tempwrite[0].len;
        v42 = 0;
        while ( v15->state.tempwrite[(unsigned int)v42].type != v54 )
        {
          v41 += 3;
          if ( (unsigned int)++v42 >= v40 )
            goto LABEL_87;
        }
        v49 = v22 + *v41;
        v50 = (char *)Curl_crealloc((void *)*(v41 - 1), v49);
        if ( v50 )
        {
          v51 = v50;
          memcpy(&v50[*v41], v5, v22);
          *(v41 - 1) = (size_t)v51;
          *v41 = v49;
          goto LABEL_73;
        }
        return CURLE_OUT_OF_MEMORY;
      }
      v42 = 0;
LABEL_87:
      v43 = (char *)Curl_cmalloc(v22);
      if ( v43 )
      {
        v44 = v43;
        memcpy(v43, v5, v22);
        v45 = v42;
        v15->state.tempwrite[v45].buf = v44;
        v15->state.tempwrite[v45].len = v22;
        v15->state.tempwrite[v45].type = v54;
        goto LABEL_69;
      }
      return CURLE_OUT_OF_MEMORY;
    }
LABEL_51:
    v5 += v23;
    v22 -= v23;
  }
  while ( v22 );
  v17 = CURLE_OK;
  if ( !fwrite_header )
    return v17;
  if ( !v15 )
  {
    v26 = src;
    v4 = size;
    v27 = fwrite_header(src, 1, size, 0);
    if ( v27 == 268435457 )
      goto LABEL_61;
    goto LABEL_83;
  }
  multi_easy = v15->multi_easy;
  v26 = src;
  v4 = size;
  if ( multi_easy || (multi_easy = v15->multi) != 0 )
    multi_easy->in_callback = 1;
  v27 = fwrite_header(src, 1, size, v15->set.writeheader);
  multi = v15->multi_easy;
  if ( multi || (multi = v15->multi) != 0 )
    multi->in_callback = 0;
  if ( v27 != 268435457 )
  {
LABEL_83:
    if ( v27 == v4 )
      return v17;
    Curl_failf(v15, "Failed writing header");
    return CURLE_WRITE_ERROR;
  }
LABEL_61:
  v29 = v15->state.tempcount;
  if ( !v29 )
  {
    v30 = 0;
LABEL_90:
    v46 = (char *)Curl_cmalloc(v4);
    if ( !v46 )
      return CURLE_OUT_OF_MEMORY;
    v47 = v46;
    memcpy(v46, v26, v4);
    v48 = v30;
    v15->state.tempwrite[v48].buf = v47;
    v15->state.tempwrite[v48].len = v4;
    v15->state.tempwrite[v48].type = 2;
LABEL_69:
    ++v15->state.tempcount;
    goto LABEL_73;
  }
  p_len = &v15->state.tempwrite[0].len;
  v30 = 0;
  while ( v15->state.tempwrite[(unsigned int)v30].type != 2 )
  {
    p_len += 3;
    if ( (unsigned int)++v30 >= v29 )
      goto LABEL_90;
  }
  v35 = v4 + *p_len;
  v52 = (char *)Curl_crealloc((void *)*(p_len - 1), v35);
  if ( !v52 )
    return CURLE_OUT_OF_MEMORY;
  v37 = v52;
  v38 = &v52[*p_len];
  v39 = src;
LABEL_72:
  memcpy(v38, v39, v4);
  *(p_len - 1) = (size_t)v37;
  *p_len = v35;
LABEL_73:
  LOBYTE(v15->req.keepon) |= 0x10u;
  return CURLE_OK;
}


// Address: 0x271f790 | Name: Curl_read
CURLcode __fastcall Curl_read(connectdata *conn, curl_socket_t sockfd, char *buf, size_t sizerequested, ssize_t *n)
{
  Curl_easy *data; // rdx
  Curl_multi *multi; // rsi
  _BOOL8 v10; // rsi
  size_t buffer_size; // rax
  char v12; // bp
  char *master_buffer; // rdx
  signed __int64 v14; // rax
  size_t v15; // rbx
  bool v17; // zf
  size_t read_pos; // rax
  size_t v19; // r12
  CURLcode v20[13]; // [rsp+0h] [rbp-34h] BYREF

  v20[0] = CURLE_RECV_ERROR;
  data = conn->data;
  multi = conn->data->multi;
  if ( !multi || (multi->pipelining & 1) == 0 )
  {
    v10 = conn->sock[1] == sockfd;
    *n = 0;
LABEL_4:
    buffer_size = data->set.buffer_size;
    if ( buffer_size > sizerequested )
      buffer_size = sizerequested;
    v12 = 0;
    master_buffer = buf;
    goto LABEL_7;
  }
  v10 = conn->sock[1] == sockfd;
  v17 = conn->bundle->multiuse == 1;
  *n = 0;
  if ( !v17 )
    goto LABEL_4;
  read_pos = conn->read_pos;
  v19 = conn->buf_len - read_pos;
  if ( v19 >= sizerequested )
    v19 = sizerequested;
  if ( v19 )
  {
    memcpy(buf, &conn->master_buffer[read_pos], v19);
    conn->read_pos += v19;
    *((_BYTE *)&conn->bits + 6) &= ~0x40u;
    *n = v19;
    return CURLE_OK;
  }
  buffer_size = 0x4000;
  if ( sizerequested < 0x4000 )
    buffer_size = sizerequested;
  master_buffer = conn->master_buffer;
  v12 = 1;
LABEL_7:
  v14 = conn->recv[v10](conn, v10, master_buffer, buffer_size, v20);
  if ( v14 >= 0 )
  {
    v15 = v14;
    if ( v12 )
    {
      memcpy(buf, conn->master_buffer, v14);
      conn->buf_len = v15;
      conn->read_pos = v15;
    }
    *n += v15;
    return CURLE_OK;
  }
  return v20[0];
}


// Address: 0x271fa50 | Name: Curl_write
CURLcode __fastcall Curl_write(connectdata *conn, curl_socket_t sockfd, const void *mem, size_t len, ssize_t *written)
{
  ssize_t v6; // rcx
  CURLcode result; // eax
  CURLcode v8[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v8[0] = CURLE_OK;
  v6 = conn->send[conn->sock[1] == sockfd](conn, conn->sock[1] == sockfd, mem, len, v8);
  *written = v6;
  result = CURLE_OK;
  if ( v6 < 0 )
  {
    if ( v8[0] )
    {
      if ( v8[0] == CURLE_AGAIN )
        *written = 0;
      else
        return v8[0];
    }
    else
    {
      return CURLE_SEND_ERROR;
    }
  }
  return result;
}


// Address: 0x27288e0 | Name: Curl_debug
int __fastcall Curl_debug(Curl_easy *data, curl_infotype type, char *ptr, size_t size)
{
  curl_debug_callback fdebug; // rax
  Curl_multi *multi_easy; // rcx
  int v8; // ebp
  Curl_multi *multi; // rax

  fdebug = data->set.fdebug;
  if ( fdebug )
  {
    multi_easy = data->multi_easy;
    if ( multi_easy || (multi_easy = data->multi) != 0 )
      multi_easy->in_callback = 1;
    v8 = fdebug(data, type, ptr, size, data->set.debugdata);
    multi = data->multi_easy;
    if ( multi || (multi = data->multi) != 0 )
      multi->in_callback = 0;
  }
  else
  {
    v8 = 0;
    if ( (unsigned int)type <= CURLINFO_HEADER_OUT )
    {
      fwrite(&byte_5F4AB0[3 * type], 2u, 1u, data->set.err);
      fwrite(ptr, size, 1u, data->set.err);
    }
  }
  return v8;
}


// Address: 0x273b530 | Name: Curl_sendf
CURLcode Curl_sendf(curl_socket_t sockfd, connectdata *conn, const char *fmt, ...)
{
  Curl_easy *data; // r14
  char *v5; // r15
  CURLcode v6; // ebp
  size_t v7; // rbx
  __int64 v8; // r13
  curl_socket_t v9; // eax
  void (__fastcall *fdebug)(Curl_easy *, __int64, char *, __int64, void *); // rax
  Curl_multi *multi_easy; // rcx
  Curl_multi *multi; // rax
  void *ptr[5]; // [rsp+0h] [rbp-138h] BYREF
  void *v15; // [rsp+28h] [rbp-110h]
  va_list ap_save; // [rsp+30h] [rbp-108h] BYREF

  va_start(ap_save, fmt);
  data = conn->data;
  memset(ptr, 0, 28);
  if ( dprintf_formatf(ptr, alloc_addbyter, fmt, ap_save) == -1 || LODWORD(ptr[3]) )
  {
    if ( ptr[2] )
      Curl_cfree(ptr[0]);
    return CURLE_OUT_OF_MEMORY;
  }
  if ( ptr[2] )
  {
    *((_BYTE *)ptr[0] + (unsigned __int64)ptr[1]) = 0;
    v5 = (char *)ptr[0];
    if ( !ptr[0] )
      return CURLE_OUT_OF_MEMORY;
  }
  else
  {
    v5 = Curl_cstrdup((const char *)&uri_string);
    if ( !v5 )
      return CURLE_OUT_OF_MEMORY;
  }
  v7 = strlen(v5);
  v15 = v5;
  while ( 1 )
  {
    LODWORD(ptr[0]) = 0;
    v8 = conn->send[conn->sock[1] == sockfd](conn, conn->sock[1] == sockfd, v5, v7, (CURLcode *)ptr);
    if ( v8 >= 0 )
    {
      if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
        goto LABEL_24;
      goto LABEL_17;
    }
    v9 = sockfd;
    v6 = (CURLcode)ptr[0];
    if ( LODWORD(ptr[0]) != 81 )
      break;
    v8 = 0;
    sockfd = v9;
    if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
      goto LABEL_24;
LABEL_17:
    fdebug = (void (__fastcall *)(Curl_easy *, __int64, char *, __int64, void *))data->set.fdebug;
    if ( fdebug )
    {
      multi_easy = data->multi_easy;
      if ( multi_easy || (multi_easy = data->multi) != 0 )
        multi_easy->in_callback = 1;
      fdebug(data, 4, v5, v8, data->set.debugdata);
      multi = data->multi_easy;
      if ( multi || (multi = data->multi) != 0 )
        multi->in_callback = 0;
    }
LABEL_24:
    v7 -= v8;
    if ( !v7 )
    {
      v6 = CURLE_OK;
      goto LABEL_26;
    }
    v5 += v8;
  }
  if ( !LODWORD(ptr[0]) )
    v6 = CURLE_SEND_ERROR;
LABEL_26:
  Curl_cfree(v15);
  return v6;
}


// Address: 0x273b760 | Name: Curl_send_plain
ssize_t __fastcall Curl_send_plain(connectdata *conn, int num, const void *mem, size_t len, CURLcode *code)
{
  ssize_t result; // rax
  int v7; // ebp
  Curl_easy *data; // r15
  const char *v9; // rax
  char v10[128]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  result = send(conn->sock[num], mem, len, 0x4000);
  *code = CURLE_OK;
  if ( result == -1 )
  {
    v7 = *__errno_location();
    if ( v7 == 4 || v7 == 115 || v7 == 11 )
    {
      *code = CURLE_AGAIN;
      return 0;
    }
    else
    {
      data = conn->data;
      v9 = Curl_strerror(v7, v10, 0x80u);
      Curl_failf(data, "Send failure: %s", v9);
      conn->data->state.os_errno = v7;
      *code = CURLE_SEND_ERROR;
      return -1;
    }
  }
  return result;
}


// Address: 0x273b840 | Name: Curl_write_plain
CURLcode __fastcall Curl_write_plain(
        connectdata *conn,
        curl_socket_t sockfd,
        const void *mem,
        size_t len,
        ssize_t *written)
{
  ssize_t v6; // rax
  ssize_t v7; // rcx
  CURLcode result; // eax
  int v9; // ebp
  Curl_easy *data; // r15
  const char *v11; // rax
  char v12[128]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  v6 = send(conn->sock[conn->sock[1] == sockfd], mem, len, 0x4000);
  if ( v6 == -1 )
  {
    v9 = *__errno_location();
    result = CURLE_AGAIN;
    v7 = 0;
    if ( v9 != 4 && v9 != 11 && v9 != 115 )
    {
      data = conn->data;
      v11 = Curl_strerror(v9, v12, 0x80u);
      Curl_failf(data, "Send failure: %s", v11);
      conn->data->state.os_errno = v9;
      v7 = -1;
      result = CURLE_SEND_ERROR;
    }
  }
  else
  {
    v7 = v6;
    result = CURLE_OK;
  }
  *written = v7;
  return result;
}


// Address: 0x273b920 | Name: Curl_recv_plain
ssize_t __fastcall Curl_recv_plain(connectdata *conn, int num, char *buf, size_t len, CURLcode *code)
{
  ssize_t v6; // rbx
  int v7; // ebp
  Curl_easy *data; // r12
  const char *v9; // rax
  char v11[136]; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  v6 = recv(conn->sock[num], buf, len, 0);
  *code = CURLE_OK;
  if ( v6 == -1 )
  {
    v7 = *__errno_location();
    if ( v7 == 11 || v7 == 4 )
    {
      *code = CURLE_AGAIN;
    }
    else
    {
      data = conn->data;
      v9 = Curl_strerror(v7, v11, 0x80u);
      Curl_failf(data, "Recv failure: %s", v9);
      conn->data->state.os_errno = v7;
      *code = CURLE_RECV_ERROR;
    }
  }
  return v6;
}


// Address: 0x273b9f0 | Name: Curl_read_plain
CURLcode __fastcall Curl_read_plain(curl_socket_t sockfd, char *buf, size_t bytesfromsocket, ssize_t *n)
{
  CURLcode v5; // ebx
  ssize_t v6; // rax
  int v7; // eax

  v5 = CURLE_OK;
  v6 = recv(sockfd, buf, bytesfromsocket, 0);
  if ( v6 == -1 )
  {
    v7 = *__errno_location();
    v5 = CURLE_RECV_ERROR;
    if ( v7 == 4 )
      v5 = CURLE_AGAIN;
    if ( v7 == 11 )
      return CURLE_AGAIN;
  }
  else
  {
    *n = v6;
  }
  return v5;
}


