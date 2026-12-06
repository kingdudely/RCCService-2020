// Address: 0x27288a0 | Name: Curl_get_upload_buffer
CURLcode __fastcall Curl_get_upload_buffer(Curl_easy *data)
{
  char *v1; // rax

  if ( data->state.ulbuf )
    return CURLE_OK;
  v1 = (char *)Curl_cmalloc(data->set.upload_buffer_size);
  data->state.ulbuf = v1;
  if ( v1 )
    return CURLE_OK;
  else
    return CURLE_OUT_OF_MEMORY;
}


// Address: 0x2729dd0 | Name: Curl_checkheaders
char *__fastcall Curl_checkheaders(const connectdata *conn, const char *thisheader)
{
  size_t v3; // rax
  curl_slist *i; // r9
  char *data; // r8
  char v6; // r13
  char *v7; // rdx
  size_t v8; // rsi
  const char *v9; // rdi
  char v10; // cl
  unsigned __int8 v11; // r11
  char v12; // r10
  char v13; // r12
  unsigned __int8 v14; // r14
  char v15; // bp
  char v16; // bl

  v3 = strlen(thisheader);
  for ( i = conn->data->set.headers; i; i = i->next )
  {
    data = i->data;
    v6 = *i->data;
    if ( v6 )
    {
      v7 = data + 1;
      v8 = v3;
      v9 = thisheader;
      while ( v8 )
      {
        v10 = *v9;
        if ( !*v9 )
          break;
        v11 = v6 - 97;
        v12 = v6 - 32;
        v13 = v6 - 32;
        if ( (unsigned __int8)(v6 - 97) >= 0x1Au )
          v13 = v6;
        v14 = v10 - 97;
        v15 = v10 - 32;
        v16 = v10 - 32;
        if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
          v16 = *v9;
        if ( v13 != v16 )
          goto LABEL_19;
        --v8;
        ++v9;
        v6 = *v7++;
        if ( !v6 )
        {
          v6 = 0;
          break;
        }
      }
      if ( !v8 )
        goto LABEL_25;
    }
    else
    {
      v6 = 0;
      v9 = thisheader;
      if ( !v3 )
        goto LABEL_25;
    }
    v10 = *v9;
    v11 = v6 - 97;
    v12 = v6 - 32;
    v14 = *v9 - 97;
    v15 = *v9 - 32;
LABEL_19:
    if ( v11 >= 0x1Au )
    {
      v12 = v6;
      if ( v14 < 0x1Au )
      {
LABEL_21:
        if ( v12 != v15 )
          continue;
        goto LABEL_25;
      }
    }
    else if ( v14 < 0x1Au )
    {
      goto LABEL_21;
    }
    if ( v12 != v10 )
      continue;
LABEL_25:
    if ( (data[v3] & 0xFE) == 0x3A )
      return data;
  }
  return 0;
}


// Address: 0x272b850 | Name: Curl_setup_transfer
void __fastcall Curl_setup_transfer(
        Curl_easy *data,
        int sockindex,
        curl_off_t size,
        bool getheader,
        int writesockindex)
{
  connectdata *conn; // r10
  int v7; // edi
  int v8; // edi
  int v10; // edi
  unsigned int v11; // ecx
  time_t tv_sec; // rax
  __syscall_slong_t v13; // rdx
  int v14; // r9d
  struct timespec v15; // [rsp+0h] [rbp-28h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-18h] BYREF

  conn = data->conn;
  if ( (*((_BYTE *)&conn->bits + 7) & 4) != 0 || conn->httpversion == 20 )
  {
    v7 = sockindex;
    if ( sockindex == -1 && (v7 = writesockindex, writesockindex == -1) )
      v8 = -1;
    else
      v8 = conn->sock[v7];
    conn->sockfd = v8;
  }
  else
  {
    v8 = -1;
    v14 = -1;
    if ( sockindex != -1 )
      v14 = conn->sock[sockindex];
    conn->sockfd = v14;
    if ( writesockindex != -1 )
      v8 = conn->sock[writesockindex];
  }
  conn->writesockfd = v8;
  v10 = getheader << 7;
  v11 = v10 | *((_DWORD *)&data->req + 348) & 0xFFFFFF7F;
  *((_WORD *)&data->req + 696) = v10 | *((_WORD *)&data->req + 696) & 0xFF7F;
  data->req.size = size;
  if ( !getheader )
  {
    LOWORD(v11) = v11 & 0xFFFE;
    *((_WORD *)&data->req + 696) = v11;
    if ( size > 0 )
    {
      data->progress.size_dl = size;
      LOBYTE(data->progress.flags) |= 0x40u;
    }
  }
  if ( (v11 & 0x80u) != 0 || (*((_BYTE *)&data->set + 2235) & 1) == 0 )
  {
    if ( sockindex != -1 )
      LOBYTE(data->req.keepon) |= 1u;
    if ( writesockindex != -1 )
    {
      if ( (*((_BYTE *)&data->state + 1197) & 1) != 0 )
      {
        if ( (conn->handler->protocol & 3) != 0 && *((_DWORD *)data->req.protop + 130) == 2 )
        {
          data->req.exp100 = expect100::EXP100_AWAITING_CONTINUE;
          if ( clock_gettime(1, &v15) )
          {
            gettimeofday(&tv, 0);
            tv_sec = tv.tv_sec;
            LODWORD(v13) = tv.tv_usec;
          }
          else
          {
            tv_sec = v15.tv_sec;
            v13 = v15.tv_nsec / 1000;
          }
          data->req.start100.tv_sec = tv_sec;
          data->req.start100.tv_usec = v13;
          Curl_expire(data, data->set.expect_100_timeout, EXPIRE_100_TIMEOUT);
          return;
        }
        data->req.exp100 = expect100::EXP100_SENDING_REQUEST;
      }
      LOBYTE(data->req.keepon) |= 2u;
    }
  }
}


// Address: 0x2744110 | Name: Curl_fillreadbuffer
CURLcode __fastcall Curl_fillreadbuffer(connectdata *conn, size_t bytes, size_t *nreadp)
{
  size_t v4; // r12
  Curl_easy *data; // r14
  Curl_send_buffer *v6; // rax
  Curl_multi *multi_easy; // rax
  int v8; // eax
  Curl_multi *multi; // rcx
  CURLcode v10; // r15d
  size_t *v11; // rbx
  void **p_buffer; // rbp
  curl_slist *v13; // rbx
  curl_slist *v14; // rbp
  curl_slist *v15; // rbp
  curl_slist *next; // rbx
  trailers_state trailers_state; // eax
  size_t (__fastcall *fread_func)(char *, size_t, size_t, void *); // rbp
  void *in; // rcx
  size_t *v20; // rbx
  Curl_multi *v21; // rax
  size_t v22; // r15
  Curl_multi *v23; // rax
  const char *v24; // rbp
  int v25; // r12d
  char v26; // cl
  __int64 v27; // r13
  char *v28; // rdi
  bool v29; // zf
  int v30; // eax
  Curl_send_buffer *trailers_buf; // rbp
  char v32; // r12
  char v33; // bp
  curl_slist *v35; // [rsp+0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+8h] [rbp-50h]
  char buffer[8]; // [rsp+10h] [rbp-48h] BYREF
  __int16 v38; // [rsp+18h] [rbp-40h]
  char v39; // [rsp+1Ah] [rbp-3Eh]
  unsigned __int64 v40; // [rsp+20h] [rbp-38h]

  v4 = bytes;
  v40 = __readfsqword(0x28u);
  data = conn->data;
  v35 = 0;
  if ( data->state.trailers_state != TRAILERS_INITIALIZED )
    goto LABEL_20;
  Curl_infof(data, "Moving trailers state machine from initialized to sending.\n");
  data->state.trailers_state = TRAILERS_SENDING;
  v6 = (Curl_send_buffer *)Curl_ccalloc(1u, 0x18u);
  data->state.trailers_buf = v6;
  if ( !v6 )
  {
    Curl_failf(data, "Unable to allocate trailing headers buffer !");
    return CURLE_OUT_OF_MEMORY;
  }
  data->state.trailers_bytes_sent = 0;
  multi_easy = data->multi_easy;
  if ( multi_easy || (multi_easy = data->multi) != 0 )
    multi_easy->in_callback = 1;
  v8 = data->set.trailer_callback(&v35, data->set.trailer_data);
  multi = data->multi_easy;
  if ( multi || (multi = data->multi) != 0 )
    multi->in_callback = 0;
  if ( !v8 )
  {
    v11 = nreadp;
    v10 = Curl_http_compile_trailers(v35, data->state.trailers_buf, data);
    if ( v10 )
      goto LABEL_13;
    Curl_infof(data, "Successfully compiled trailers.\r\n");
    v15 = v35;
    nreadp = v11;
    if ( v35 )
    {
      do
      {
        next = v15->next;
        Curl_cfree(v15->data);
        v15->data = 0;
        Curl_cfree(v15);
        v15 = next;
      }
      while ( next );
    }
LABEL_20:
    trailers_state = data->state.trailers_state;
    if ( (*((_WORD *)&data->req + 696) & 0x40) == 0 || trailers_state )
    {
      if ( trailers_state == TRAILERS_SENDING )
      {
        fread_func = Curl_trailers_read;
        in = data;
LABEL_26:
        v20 = nreadp;
        v21 = data->multi_easy;
        if ( v21 || (v21 = data->multi) != 0 )
          v21->in_callback = 1;
        v22 = fread_func(data->req.upload_fromhere, 1u, v4, in);
        v23 = data->multi_easy;
        if ( v23 || (v23 = data->multi) != 0 )
          v23->in_callback = 0;
        if ( v22 == 268435457 )
        {
          if ( (conn->handler->flags & 0x10) != 0 )
          {
            Curl_failf(data, "Read callback asked for PAUSE when not supported!");
            return CURLE_READ_ERROR;
          }
          LOBYTE(data->req.keepon) |= 0x20u;
          if ( (*((_BYTE *)&data->req + 1392) & 0x40) != 0 )
            data->req.upload_fromhere -= 10;
          *v20 = 0;
          return CURLE_OK;
        }
        if ( v22 == 0x10000000 )
        {
          Curl_failf(data, "operation aborted by callback");
          *v20 = 0;
          return CURLE_ABORTED_BY_CALLBACK;
        }
        if ( v22 > v4 )
        {
          *v20 = 0;
          Curl_failf(data, "read function returned funny value");
          return CURLE_READ_ERROR;
        }
        if ( (*((_WORD *)&data->req + 696) & 0x140) != 0x40 )
          goto LABEL_62;
        v39 = 0;
        v38 = 0;
        *(_QWORD *)buffer = 0;
        v36 = *((_QWORD *)&data->set + 279);
        v24 = "\n";
        if ( (v36 & 0x840) == 0 )
          v24 = "\r\n";
        v25 = 0;
        if ( data->state.trailers_state == TRAILERS_SENDING )
        {
          v26 = 0;
        }
        else
        {
          v25 = curl_msnprintf(buffer, 0xBu, "%zx%s", v22, v24);
          v27 = v25;
          v28 = &data->req.upload_fromhere[-v25];
          data->req.upload_fromhere = v28;
          memcpy(v28, buffer, v25);
          v29 = v22 == 0;
          v22 += v25;
          if ( v29 && data->set.trailer_callback && data->state.trailers_state == TRAILERS_NONE )
          {
            data->state.trailers_state = TRAILERS_INITIALIZED;
            goto LABEL_62;
          }
          memcpy(&data->req.upload_fromhere[v22], v24, ((v36 & 0x840) == 0) + 1LL);
          v30 = data->state.trailers_state;
          v26 = 1;
          if ( v30 != 2 )
          {
LABEL_56:
            if ( v22 == v27 && v30 != 1 )
            {
              *((_BYTE *)&data->req + 1392) |= 4u;
              v33 = v26;
              Curl_infof(data, "Signaling end of chunked upload via terminating chunk.\n");
              if ( !v33 )
                goto LABEL_62;
              goto LABEL_61;
            }
            if ( v26 )
LABEL_61:
              v22 += ((v36 & 0x840) == 0) + 1LL;
LABEL_62:
            *v20 = v22;
            return CURLE_OK;
          }
        }
        trailers_buf = data->state.trailers_buf;
        if ( trailers_buf->size_used == data->state.trailers_bytes_sent )
        {
          v32 = v26;
          if ( trailers_buf )
            Curl_cfree(trailers_buf->buffer);
          Curl_cfree(trailers_buf);
          data->state.trailers_buf = 0;
          data->state.trailers_state = TRAILERS_DONE;
          *(_OWORD *)&data->set.trailer_data = 0;
          *((_BYTE *)&data->req + 1392) |= 4u;
          Curl_infof(data, "Signaling end of chunked upload after trailers.\n");
          if ( !v32 )
            goto LABEL_62;
          goto LABEL_61;
        }
        v27 = v25;
        v30 = 2;
        goto LABEL_56;
      }
    }
    else
    {
      v4 = bytes - 12;
      data->req.upload_fromhere += 10;
    }
    fread_func = data->state.fread_func;
    in = data->state.in;
    goto LABEL_26;
  }
  Curl_failf(data, "operation aborted by trailing headers callback");
  *nreadp = 0;
  v10 = CURLE_ABORTED_BY_CALLBACK;
LABEL_13:
  p_buffer = (void **)&data->state.trailers_buf->buffer;
  if ( p_buffer )
    Curl_cfree(*p_buffer);
  Curl_cfree(p_buffer);
  data->state.trailers_buf = 0;
  v13 = v35;
  if ( v35 )
  {
    do
    {
      v14 = v13->next;
      Curl_cfree(v13->data);
      v13->data = 0;
      Curl_cfree(v13);
      v13 = v14;
    }
    while ( v14 );
  }
  return v10;
}


// Address: 0x2744630 | Name: Curl_trailers_read
size_t __fastcall Curl_trailers_read(char *buffer, size_t size, size_t nitems, void *raw)
{
  __int64 v6; // rsi
  _QWORD *v7; // rax
  size_t v8; // rbx

  v6 = *((_QWORD *)raw + 687);
  v7 = (_QWORD *)*((_QWORD *)raw + 688);
  v8 = nitems * size;
  if ( v8 >= v7[2] - v6 )
    v8 = v7[2] - v6;
  if ( v8 )
  {
    memcpy(buffer, (const void *)(*v7 + v6), v8);
    *((_QWORD *)raw + 687) += v8;
  }
  return v8;
}


// Address: 0x2744680 | Name: Curl_readrewind
CURLcode __fastcall Curl_readrewind(connectdata *conn)
{
  Curl_easy *data; // rbx
  curl_mimepart *p_mimepost; // rbp
  CURLcode v3; // r14d
  unsigned int state; // eax
  unsigned int v5; // r15d
  __int128 v6; // xmm0
  unsigned int (__fastcall *seekfunc)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *seek_func)(_QWORD, _QWORD, _QWORD); // rax
  Curl_multi *multi_easy; // rcx
  int v10; // ecx
  Curl_multi *multi; // rax
  __int64 (__fastcall *ioctl_func)(Curl_easy *, __int64, void *); // rax
  Curl_multi *v13; // rcx
  int v14; // ebp
  Curl_multi *v15; // rax

  data = conn->data;
  *((_BYTE *)&conn->bits + 6) &= ~1u;
  LOBYTE(data->req.keepon) &= ~2u;
  p_mimepost = &data->set.mimepost;
  if ( (conn->handler->protocol & 3) != 0 && *(_QWORD *)data->req.protop )
    p_mimepost = *(curl_mimepart **)data->req.protop;
  v3 = CURLE_OK;
  if ( !data->set.postfields )
  {
    if ( (unsigned int)(data->set.httpreq - 3) > 1 )
    {
      seek_func = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))data->set.seek_func;
      if ( seek_func )
      {
        multi_easy = data->multi_easy;
        if ( multi_easy || (multi_easy = data->multi) != 0 )
          multi_easy->in_callback = 1;
        v10 = seek_func(data->set.seek_client, 0, 0);
        multi = data->multi_easy;
        if ( multi || (multi = data->multi) != 0 )
          multi->in_callback = 0;
        if ( v10 )
        {
          Curl_failf(data, "seek callback returned error %d", v10);
          return CURLE_SEND_FAIL_REWIND;
        }
        return CURLE_OK;
      }
      else
      {
        ioctl_func = (__int64 (__fastcall *)(Curl_easy *, __int64, void *))data->set.ioctl_func;
        if ( ioctl_func )
        {
          v13 = data->multi_easy;
          if ( v13 || (v13 = data->multi) != 0 )
            v13->in_callback = 1;
          v14 = ioctl_func(data, 1, data->set.ioctl_client);
          v15 = data->multi_easy;
          if ( v15 || (v15 = data->multi) != 0 )
            v15->in_callback = 0;
          v3 = CURLE_OK;
          Curl_infof(data, "the ioctl callback returned %d\n", v14);
          if ( v14 )
          {
            Curl_failf(data, "ioctl callback returned error %d", v14);
            return CURLE_SEND_FAIL_REWIND;
          }
        }
        else if ( (size_t (**)(void *, size_t, size_t, FILE *))data->state.fread_func != &fread
               || (v3 = CURLE_OK, fseek((FILE *)data->state.in, 0, 0) == -1) )
        {
          Curl_failf(data, "necessary data rewind wasn't possible");
          return CURLE_SEND_FAIL_REWIND;
        }
      }
    }
    else
    {
      state = p_mimepost->state.state;
      v5 = (2 * (unsigned __int8)p_mimepost->flags) & 4;
      v6 = 0;
      *(_OWORD *)&p_mimepost->encstate.pos = 0;
      p_mimepost->encstate.bufend = 0;
      if ( state > v5 )
      {
        seekfunc = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))p_mimepost->seekfunc;
        if ( !seekfunc || (v6 = 0, seekfunc(p_mimepost->arg, 0, 0)) )
        {
          Curl_failf(data, "Cannot rewind mime/post data");
          return CURLE_SEND_FAIL_REWIND;
        }
      }
      p_mimepost->state.state = v5;
      *(_OWORD *)&p_mimepost->state.ptr = v6;
    }
  }
  return v3;
}


// Address: 0x27448b0 | Name: Curl_meets_timecondition
bool __fastcall Curl_meets_timecondition(Curl_easy *data, time_t timeofdoc)
{
  bool v2; // bp
  time_t timevalue; // rax
  const char *v4; // rsi

  v2 = 1;
  if ( timeofdoc )
  {
    timevalue = data->set.timevalue;
    if ( timevalue )
    {
      if ( data->set.timecondition == CURL_TIMECOND_IFUNMODSINCE )
      {
        if ( timevalue <= timeofdoc )
        {
          v4 = "The requested document is not old enough\n";
LABEL_8:
          v2 = 0;
          Curl_infof(data, v4);
          *((_BYTE *)&data->info + 224) |= 1u;
        }
      }
      else if ( timevalue >= timeofdoc )
      {
        v4 = "The requested document is not new enough\n";
        goto LABEL_8;
      }
    }
  }
  return v2;
}


// Address: 0x2744910 | Name: Curl_readwrite
CURLcode __fastcall Curl_readwrite(connectdata *conn, Curl_easy *data, bool *done, bool *comeback)
{
  __int64 v4; // r8
  int cselect_bits; // eax
  int keepon; // esi
  __int64 writesockfd; // rdx
  curl_socket_t sockfd; // edi
  int v13; // eax
  CURLcode result; // eax
  int *p_keepon; // r12
  int v16; // eax
  int v17; // r14d
  int v18; // r12d
  CURLcode v19; // r13d
  signed __int64 buffer_size; // rcx
  curl_off_t size; // rax
  curl_off_t v22; // rax
  __time_t tv_sec; // rax
  __syscall_slong_t v24; // rdx
  __int64 v25; // rax
  time_t v26; // rax
  __syscall_slong_t v27; // rdx
  CURLcode (*readwrite)(Curl_easy *, connectdata *, ssize_t *, bool *); // rbp
  bool v29; // zf
  __int16 v30; // ax
  unsigned __int8 v31; // si
  curl_off_t resume_from; // rax
  __int16 v33; // cx
  curl_TimeCond timecondition; // eax
  curl_debug_callback fdebug; // rax
  char *headerbuff; // rdx
  size_t hbuflen; // rcx
  Curl_multi *multi_easy; // rsi
  Curl_multi *v39; // rax
  int v40; // ebp
  ssize_t v41; // r14
  CURLcode (*v42)(Curl_easy *, connectdata *, ssize_t *, bool *); // rax
  Curl_multi *multi; // rax
  char *path; // rcx
  Curl_multi *v45; // rax
  curl_debug_callback v46; // rax
  char *str; // rdx
  ssize_t v48; // rcx
  Curl_multi *v49; // rsi
  Curl_multi *v50; // rax
  Curl_multi *v51; // rax
  CHUNKcode v52; // eax
  curl_off_t maxdownload; // r9
  curl_off_t bytecount; // rbp
  ssize_t v55; // r10
  Curl_multi *v56; // rax
  size_t dataleft; // rbp
  Curl_multi *v58; // rax
  time_t timeofdoc; // rcx
  time_t timevalue; // rdx
  curl_off_t v61; // rbp
  __int16 v62; // cx
  SingleRequest::$E4C28B22DC4D5CEAE742B86B03E3B761 badheader; // eax
  signed __int64 v64; // rcx
  contenc_writer_s *writer_stack; // rsi
  CURLcode v66; // eax
  CURLcode (*v67)(Curl_easy *, connectdata *, ssize_t *, bool *); // rax
  unsigned int v68; // ebp
  __time_t v69; // rax
  __syscall_slong_t v70; // rdx
  char v71; // cl
  __int64 v72; // rax
  __int64 v73; // rax
  char *v74; // rcx
  char *buf; // rdx
  char *v76; // rdx
  ssize_t v77; // rsi
  ssize_t upload_present; // rcx
  char **p_upload_fromhere; // r14
  curl_socket_t v80; // eax
  char *v81; // rdx
  __int64 v82; // rbp
  curl_debug_callback v83; // rax
  char *upload_fromhere; // rdx
  Curl_multi *v85; // rcx
  Curl_multi *v86; // rax
  char *ulbuf; // rax
  _DWORD *protop; // rax
  time_t v89; // rax
  __syscall_slong_t v90; // rdx
  curl_off_t v91; // rcx
  ssize_t v92; // rax
  char *v93; // rax
  bool v94; // bp
  ssize_t v95; // r12
  int v96; // eax
  time_t v97; // rax
  __syscall_slong_t v98; // rdx
  __int64 v99; // rax
  curl_llist_element *head; // rax
  curl_llist_element *v101; // rcx
  size_t v102; // rdx
  curl_llist_element *prev; // rdi
  curl_llist_element *v104; // rbp
  curl_llist_element **p_next; // rax
  curl_llist_element *next; // rdi
  char *scratch; // rax
  __int64 i; // rsi
  char v109; // dl
  curl_off_t infilesize; // rax
  const char *v111; // rdx
  curl_llist_dtor dtor; // rax
  __int64 low_speed_limit; // rdx
  curl_off_t current_speed; // rax
  __int64 low_speed_time; // rcx
  time_t v116; // rsi
  int tv_usec; // eax
  time_t v118; // rdi
  __int64 v119; // rsi
  __int64 v120; // rax
  __int64 v121; // rax
  int v122; // eax
  __int64 timeout; // rdx
  int v124; // esi
  time_t v125; // rcx
  __int64 v126; // rdx
  curl_off_t v127; // r8
  time_t v128; // rbp
  curl_off_t v129; // rax
  curl_off_t v130; // rcx
  int v131; // eax
  int v132; // eax
  char v133; // [rsp+Bh] [rbp-8Dh] BYREF
  int v134; // [rsp+Ch] [rbp-8Ch]
  ssize_t n; // [rsp+10h] [rbp-88h] BYREF
  int *v136; // [rsp+18h] [rbp-80h]
  int v137; // [rsp+20h] [rbp-78h]
  CURLcode v138; // [rsp+24h] [rbp-74h]
  struct timeval tv; // [rsp+28h] [rbp-70h] BYREF
  bool *v140; // [rsp+38h] [rbp-60h]
  struct timespec tp; // [rsp+40h] [rbp-58h] BYREF
  ssize_t v142; // [rsp+50h] [rbp-48h]
  int v143; // [rsp+5Ch] [rbp-3Ch]
  bool *v144; // [rsp+60h] [rbp-38h]

  cselect_bits = conn->cselect_bits;
  conn->cselect_bits = 0;
  keepon = data->req.keepon;
  writesockfd = 0xFFFFFFFFLL;
  sockfd = -1;
  if ( (keepon & 0x15) == 1 )
    sockfd = conn->sockfd;
  if ( (keepon & 0x2A) == 2 )
    writesockfd = (unsigned int)conn->writesockfd;
  v13 = (conn->data->state.drain != 0) | cselect_bits;
  if ( v13 )
  {
    if ( v13 == 4 )
    {
LABEL_7:
      Curl_failf(data, "select/poll returned error", writesockfd);
      return CURLE_SEND_ERROR;
    }
  }
  else
  {
    v13 = Curl_socket_check(sockfd, -1, writesockfd, 0);
    if ( v13 == 4 )
      goto LABEL_7;
  }
  v144 = comeback;
  v143 = v13;
  p_keepon = &data->req.keepon;
  v16 = data->req.keepon;
  v17 = 0;
  v136 = &data->req.keepon;
  if ( (v16 & 1) == 0 || (v143 & 1) == 0 && (*((_BYTE *)&conn->bits + 6) & 0x40) == 0 )
    goto LABEL_181;
  v133 = 0;
  v140 = done;
  *done = 0;
  *v144 = 0;
  v18 = 100;
  v17 = 0;
  v142 = 0;
  v19 = CURLE_OK;
  while ( 1 )
  {
    buffer_size = data->set.buffer_size;
    size = data->req.size;
    if ( size != -1 && (*((_BYTE *)&data->req + 1392) & 1) == 0 )
    {
      v22 = size - data->req.bytecount;
      if ( v22 <= buffer_size )
        buffer_size = v22;
    }
    if ( !buffer_size )
    {
      n = 0;
      if ( data->req.bytecount )
        goto LABEL_37;
LABEL_20:
      if ( !data->req.writebytecount )
      {
        if ( clock_gettime(1, &tp) )
        {
          gettimeofday(&tv, 0);
          tv_sec = tv.tv_sec;
          LODWORD(v24) = tv.tv_usec;
        }
        else
        {
          tv_sec = tp.tv_sec;
          v24 = tp.tv_nsec / 1000;
        }
        LODWORD(buffer_size) = *((unsigned __int8 *)&data->progress + 388);
        if ( (buffer_size & 2) == 0 )
        {
          *((_BYTE *)&data->progress + 388) = buffer_size | 2;
          v25 = tv_sec - data->progress.t_startsingle.tv_sec;
          buffer_size = 0x7FFFFFFFFFFFFFFFLL;
          if ( v25 <= 0x8637BD05AF5LL )
          {
            if ( v25 < (__int64)0xFFFFF79C842FA50BLL
              || (buffer_size = 1000000 * v25 + (int)v24 - data->progress.t_startsingle.tv_usec, buffer_size < 2) )
            {
              buffer_size = 1;
            }
          }
          data->progress.t_starttransfer += buffer_size;
        }
        if ( data->req.exp100 )
        {
          if ( clock_gettime(1, &tp) )
          {
            gettimeofday(&tv, 0);
            v26 = tv.tv_sec;
            LODWORD(v27) = tv.tv_usec;
          }
          else
          {
            v26 = tp.tv_sec;
            buffer_size = (unsigned __int64)((unsigned __int128)(tp.tv_nsec * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 63;
            v27 = tp.tv_nsec / 1000;
          }
          data->req.start100.tv_sec = v26;
          data->req.start100.tv_usec = v27;
        }
      }
      goto LABEL_37;
    }
    v19 = Curl_read(conn, conn->sockfd, data->req.buf, buffer_size, &n);
    if ( v19 )
    {
      v137 = v17;
      result = v19;
      if ( v19 != CURLE_AGAIN )
        return result;
      goto LABEL_173;
    }
    if ( !data->req.bytecount )
      goto LABEL_20;
LABEL_37:
    if ( n )
      LODWORD(buffer_size) = 0;
    else
      LOBYTE(buffer_size) = data->req.bodywrites == 0;
    v17 |= 1u;
    if ( n <= 0 && !(_BYTE)buffer_size )
    {
      v137 = v17;
      *(_BYTE *)v136 &= ~1u;
      goto LABEL_173;
    }
    v134 = buffer_size;
    data->req.buf[n] = 0;
    data->req.str = data->req.buf;
    readwrite = conn->handler->readwrite;
    if ( readwrite )
    {
      result = readwrite(data, conn, &n, (bool *)&v133);
      if ( result )
        return result;
      v19 = CURLE_OK;
      if ( v133 )
        goto LABEL_172;
    }
    if ( (*((_BYTE *)&data->req + 1392) & 1) != 0 )
    {
      LOBYTE(tv.tv_sec) = 0;
      result = Curl_http_readwrite_headers(data, conn, &n, (bool *)&tv);
      v40 = 1;
      if ( result )
        goto LABEL_171;
      v42 = conn->handler->readwrite;
      if ( v42 && data->req.maxdownload <= 0 && n > 0 )
      {
        result = v42(data, conn, &n, (bool *)&v133);
        v19 = result;
        if ( result )
          goto LABEL_162;
        if ( v133 )
        {
          v40 = 2;
          goto LABEL_92;
        }
      }
      if ( LOBYTE(tv.tv_sec) )
      {
        v40 = 2;
        if ( n > 0 )
        {
          multi = conn->data->multi;
          if ( multi )
          {
            path = data->state.up.path;
            if ( (multi->pipelining & 1) != 0 )
            {
              Curl_infof(data, "Rewinding stream by : %zd bytes on url %s (zero-length body)\n", n, path);
              conn->read_pos -= n;
              *((_BYTE *)&conn->bits + 6) |= 0x40u;
              goto LABEL_92;
            }
          }
          else
          {
            path = data->state.up.path;
          }
          Curl_infof(data, "Excess found in a non pipelined read: excess = %zd url = %s (zero-length body)\n", n, path);
        }
LABEL_92:
        result = v138;
LABEL_171:
        if ( v40 == 2 )
        {
LABEL_172:
          v137 = v17;
          goto LABEL_173;
        }
        done = v140;
        p_keepon = v136;
        if ( result )
          return result;
        goto LABEL_179;
      }
      v19 = CURLE_OK;
    }
    v29 = data->req.str == 0;
    v137 = v17;
    if ( !v29 )
      break;
    v41 = v142;
LABEL_75:
    v31 = v134;
    if ( v41 )
      goto LABEL_157;
LABEL_159:
    v68 = *v136;
    if ( v31 )
    {
      v68 &= ~1u;
      *v136 = v68;
    }
    result = v138;
    v40 = (v68 >> 3) & 2;
    v142 = v41;
    v17 = v137;
LABEL_162:
    if ( v40 )
      goto LABEL_171;
    v138 = result;
    if ( (conn->handler->protocol & 0x30) == 0 && !Curl_ssl->data_pending(conn, 0) )
      goto LABEL_172;
    if ( --v18 == -1 )
      goto LABEL_174;
  }
  v30 = *((_WORD *)&data->req + 696);
  v31 = v134;
  if ( (v30 & 1) != 0 || ((n <= 0) & (unsigned __int8)~(_BYTE)v134) != 0 )
  {
    v41 = v142;
    if ( v142 )
      goto LABEL_157;
    goto LABEL_159;
  }
  if ( (*((_BYTE *)&data->set + 2235) & 1) != 0 )
  {
    if ( (conn->handler->flags & 0x200) == 0 && (*((_DWORD *)&conn->bits + 1) & 1) != 1 )
      *((_DWORD *)&conn->bits + 1) = *((_DWORD *)&conn->bits + 1) & 0xFFFFFFFE | 1;
    *v140 = 1;
    return CURLE_WEIRD_SERVER_REPLY;
  }
  if ( !((unsigned __int8)v134 | (data->req.bodywrites != 0)) && (conn->handler->protocol & 0x40003) != 0 )
  {
    if ( data->req.newurl )
    {
      if ( (*((_BYTE *)&conn->bits + 4) & 1) != 0 )
        goto LABEL_348;
      *((_WORD *)&data->req + 696) = v30 | 8;
      Curl_infof(data, "Ignoring the response-body\n");
      v31 = v134;
    }
    resume_from = data->state.resume_from;
    if ( resume_from )
    {
      v33 = *((_WORD *)&data->req + 696);
      if ( (v33 & 2) == 0 && (v33 & 8) == 0 && data->set.httpreq == HTTPREQ_GET )
      {
        if ( data->req.size != resume_from )
        {
          Curl_failf(data, "HTTP server doesn't seem to support byte ranges. Cannot resume.");
          return CURLE_RANGE_ERROR;
        }
        Curl_infof(data, "The entire document is already downloaded");
        v131 = *((_DWORD *)&conn->bits + 1);
        if ( (v131 & 1) == 0 )
          *((_DWORD *)&conn->bits + 1) = v131 | 1;
LABEL_348:
        p_keepon = v136;
        *(_BYTE *)v136 &= ~1u;
        done = v140;
        *v140 = 1;
        goto LABEL_179;
      }
    }
    timecondition = data->set.timecondition;
    if ( timecondition )
    {
      if ( !data->state.range )
      {
        timeofdoc = data->req.timeofdoc;
        if ( timeofdoc )
        {
          timevalue = data->set.timevalue;
          if ( timevalue )
          {
            if ( timecondition == CURL_TIMECOND_IFUNMODSINCE )
            {
              if ( timevalue <= timeofdoc )
              {
                Curl_infof(data, "The requested document is not old enough\n");
LABEL_358:
                *((_BYTE *)&data->info + 224) |= 1u;
                done = v140;
                *v140 = 1;
                data->info.httpcode = 304;
                Curl_infof(data, "Simulate a HTTP 304 response!\n");
                v132 = *((_DWORD *)&conn->bits + 1);
                if ( (v132 & 1) == 0 )
                  *((_DWORD *)&conn->bits + 1) = v132 | 1;
                p_keepon = v136;
                goto LABEL_179;
              }
            }
            else if ( timevalue >= timeofdoc )
            {
              Curl_infof(data, "The requested document is not new enough\n");
              goto LABEL_358;
            }
          }
        }
      }
    }
  }
  ++data->req.bodywrites;
  if ( (*((_BYTE *)&data->set + 2235) & 4) == 0 )
  {
LABEL_105:
    if ( (*((_BYTE *)&data->req + 1392) & 0x20) == 0 )
      goto LABEL_108;
    goto LABEL_106;
  }
  if ( data->req.badheader == HEADER_NORMAL )
    goto LABEL_96;
  fdebug = data->set.fdebug;
  if ( !fdebug )
  {
LABEL_95:
    if ( data->req.badheader != HEADER_PARTHEADER )
      goto LABEL_105;
    goto LABEL_96;
  }
  headerbuff = data->state.headerbuff;
  hbuflen = data->req.hbuflen;
  multi_easy = data->multi_easy;
  if ( multi_easy || (multi_easy = data->multi) != 0 )
    multi_easy->in_callback = 1;
  fdebug(data, CURLINFO_DATA_IN, headerbuff, hbuflen, data->set.debugdata);
  v39 = data->multi_easy;
  if ( !v39 )
  {
    v45 = data->multi;
    v31 = v134;
    if ( v45 )
      v45->in_callback = 0;
    goto LABEL_95;
  }
  v39->in_callback = 0;
  v31 = v134;
  if ( data->req.badheader != HEADER_PARTHEADER )
    goto LABEL_105;
LABEL_96:
  v46 = data->set.fdebug;
  if ( !v46 )
    goto LABEL_105;
  str = data->req.str;
  v48 = n;
  v49 = data->multi_easy;
  if ( v49 || (v49 = data->multi) != 0 )
    v49->in_callback = 1;
  v46(data, CURLINFO_DATA_IN, str, v48, data->set.debugdata);
  v50 = data->multi_easy;
  if ( !v50 )
  {
    v51 = data->multi;
    v31 = v134;
    if ( v51 )
      v51->in_callback = 0;
    goto LABEL_105;
  }
  v50->in_callback = 0;
  v31 = v134;
  if ( (*((_BYTE *)&data->req + 1392) & 0x20) == 0 )
    goto LABEL_108;
LABEL_106:
  v52 = Curl_httpchunk_read(conn, data->req.str, n, &n);
  if ( v52 > CHUNKE_OK )
  {
    switch ( v52 )
    {
      case CHUNKE_TOO_LONG_HEX:
        v111 = "Too long hexadecimal number";
        goto LABEL_355;
      case CHUNKE_ILLEGAL_HEX:
        v111 = "Illegal or missing hexadecimal sequence";
        goto LABEL_355;
      case CHUNKE_BAD_CHUNK:
        v111 = "Malformed encoding found";
        goto LABEL_355;
      case CHUNKE_WRITE_ERROR:
        Curl_failf(data, "Failed writing data");
        return CURLE_WRITE_ERROR;
      case CHUNKE_BAD_ENCODING:
        v111 = "Bad content-encoding found";
        goto LABEL_355;
      case CHUNKE_OUT_OF_MEMORY:
        v111 = "Out of memory";
        goto LABEL_355;
      default:
        v111 = "OK";
LABEL_355:
        Curl_failf(data, "%s in chunked-encoding", v111);
        result = CURLE_RECV_ERROR;
        break;
    }
    return result;
  }
  v31 = v134;
  if ( v52 == CHUNKE_STOP
    && (*(_BYTE *)v136 &= ~1u, (dataleft = conn->chunk.dataleft) != 0)
    && (Curl_infof(conn->data, "Leftovers after chunking: %zu bytes\n", conn->chunk.dataleft),
        v31 = v134,
        (v58 = conn->data->multi) != 0)
    && (v58->pipelining & 1) != 0 )
  {
    Curl_infof(conn->data, "Rewinding %zu bytes\n", dataleft);
    v31 = v134;
    conn->read_pos -= dataleft;
    *((_BYTE *)&conn->bits + 6) |= 0x40u;
    if ( data->req.badheader != HEADER_PARTHEADER )
      goto LABEL_111;
  }
  else
  {
LABEL_108:
    if ( data->req.badheader != HEADER_PARTHEADER )
      goto LABEL_111;
  }
  if ( (*((_BYTE *)&data->req + 1392) & 8) == 0 )
    data->req.bytecount += data->req.hbuflen;
LABEL_111:
  maxdownload = data->req.maxdownload;
  if ( maxdownload == -1 )
  {
    v55 = n;
    bytecount = data->req.bytecount;
    maxdownload = -1;
    goto LABEL_119;
  }
  bytecount = data->req.bytecount;
  v55 = n;
  v41 = n + bytecount - maxdownload;
  if ( n + bytecount < maxdownload )
  {
LABEL_119:
    v41 = v142;
    goto LABEL_135;
  }
  if ( n + bytecount != maxdownload && (*((_BYTE *)&data->req + 1392) & 8) == 0 )
  {
    v56 = conn->data->multi;
    if ( v56 && (v56->pipelining & 1) != 0 )
    {
      Curl_infof(
        data,
        "Rewinding stream by : %zu bytes on url %s (size = %ld, maxdownload = %ld, bytecount = %ld, nread = %zd)\n",
        n + bytecount - maxdownload,
        data->state.up.path,
        data->req.size,
        maxdownload,
        bytecount,
        n);
      conn->read_pos -= v41;
      *((_BYTE *)&conn->bits + 6) |= 0x40u;
    }
    else
    {
      Curl_infof(
        data,
        "Excess found in a non pipelined read: excess = %zu, size = %ld, maxdownload = %ld, bytecount = %ld\n",
        n + bytecount - maxdownload,
        data->req.size,
        data->req.maxdownload,
        data->req.bytecount);
    }
    v31 = v134;
  }
  maxdownload = data->req.maxdownload;
  bytecount = data->req.bytecount;
  v55 = maxdownload - bytecount;
  if ( maxdownload - bytecount < 0 )
    v55 = 0;
  n = v55;
  LOBYTE(data->req.keepon) &= ~1u;
LABEL_135:
  v61 = v55 + bytecount;
  data->req.bytecount = v61;
  data->progress.downloaded = v61;
  v62 = *((_WORD *)&data->req + 696);
  if ( (v62 & 0x20) != 0 )
    goto LABEL_156;
  badheader = data->req.badheader;
  if ( !v55 && !(v31 | (badheader != HEADER_NORMAL)) )
    goto LABEL_156;
  if ( (v62 & 8) == 0 && badheader )
  {
    v64 = data->req.hbuflen;
    if ( v64 > maxdownload )
      v64 = maxdownload;
    if ( maxdownload == -1 )
      v64 = data->req.hbuflen;
    result = Curl_client_write(conn, 1, data->state.headerbuff, v64);
    if ( result )
      return result;
    badheader = data->req.badheader;
    v19 = CURLE_OK;
  }
  if ( (unsigned int)badheader > HEADER_PARTHEADER )
    goto LABEL_155;
  if ( (*((_BYTE *)&conn->data->set + 2237) & 1) == 0 )
  {
    writer_stack = data->req.writer_stack;
    if ( writer_stack )
    {
      if ( (*((_BYTE *)&data->req + 1392) & 8) != 0 )
        goto LABEL_155;
      if ( n )
      {
        v66 = ((unsigned int (__fastcall *)(connectdata *, contenc_writer_s *, char *, ssize_t, __int64, curl_off_t))writer_stack->handler->unencode_write)(
                conn,
                writer_stack,
                data->req.str,
                n,
                v4,
                maxdownload);
        goto LABEL_154;
      }
      data->req.badheader = HEADER_NORMAL;
      v19 = CURLE_OK;
      goto LABEL_75;
    }
  }
  if ( (*((_BYTE *)&data->req + 1392) & 8) != 0 )
    goto LABEL_155;
  v66 = Curl_client_write(conn, 1, data->req.str, n);
LABEL_154:
  v19 = v66;
LABEL_155:
  result = v19;
  data->req.badheader = HEADER_NORMAL;
  v19 = CURLE_OK;
  v31 = v134;
  if ( result )
    return result;
LABEL_156:
  if ( !v41 )
    goto LABEL_159;
LABEL_157:
  v67 = conn->handler->readwrite;
  if ( !v67 || (*((_BYTE *)&conn->bits + 6) & 0x40) != 0 )
    goto LABEL_159;
  v74 = &data->req.str[n];
  buf = data->req.buf;
  data->req.str = v74;
  v76 = &buf[data->set.buffer_size];
  v77 = v76 - v74;
  if ( &v74[v41] <= v76 )
    v77 = v41;
  n = v77;
  result = v67(data, conn, &n, (bool *)&v133);
  if ( result )
    return result;
  if ( v133 )
    *(_BYTE *)v136 |= 1u;
LABEL_173:
  v17 = v137;
  if ( v18 <= 0 )
  {
LABEL_174:
    conn->cselect_bits = 1;
    *v144 = 1;
  }
  p_keepon = v136;
  if ( (*v136 & 3) == 2 )
  {
    done = v140;
    if ( (*((_BYTE *)&conn->bits + 4) & 1) != 0 )
    {
      Curl_infof(data, "we are done reading and this is set to close, stop send\n");
      LOBYTE(data->req.keepon) &= ~2u;
    }
  }
  else
  {
    done = v140;
  }
LABEL_179:
  result = CURLE_OK;
  if ( *done )
    return result;
  v16 = *p_keepon;
LABEL_181:
  if ( ((unsigned __int8)v16 & (unsigned __int8)v143 & 2) == 0 )
  {
LABEL_251:
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      v97 = tv.tv_sec;
      LODWORD(v98) = tv.tv_usec;
    }
    else
    {
      v97 = tp.tv_sec;
      v98 = tp.tv_nsec / 1000;
    }
    data->req.now.tv_sec = v97;
    data->req.now.tv_usec = v98;
    if ( !v17 && data->req.exp100 == expect100::EXP100_AWAITING_CONTINUE )
    {
      v99 = v97 - data->req.start100.tv_sec;
      if ( v99 > 0x20C49BA5E353F6LL )
        goto LABEL_257;
      if ( v99 >= (__int64)0xFFDF3B645A1CAC0ALL )
      {
        if ( 1000 * v99 + ((int)v98 - data->req.start100.tv_usec) / 1000 < data->set.expect_100_timeout )
          goto LABEL_300;
LABEL_257:
        data->req.exp100 = expect100::EXP100_SEND_DATA;
        LOBYTE(data->req.keepon) |= 2u;
        head = data->state.timeoutlist.head;
        if ( !head )
          goto LABEL_299;
        v101 = data->state.timeoutlist.head;
        while ( *((_DWORD *)v101->ptr + 10) )
        {
          v101 = v101->next;
          if ( !v101 )
            goto LABEL_299;
        }
        v102 = data->state.timeoutlist.size;
        if ( !v102 )
          goto LABEL_299;
        if ( head == v101 )
        {
          next = head->next;
          p_next = &head->next;
          data->state.timeoutlist.head = next;
          if ( next )
            next->prev = 0;
          else
            data->state.timeoutlist.tail = 0;
        }
        else
        {
          prev = v101->prev;
          v104 = v101->next;
          p_next = &v101->next;
          if ( prev )
          {
            prev->next = v104;
            v104 = *p_next;
            if ( *p_next )
            {
LABEL_271:
              v104->prev = prev;
              goto LABEL_297;
            }
          }
          else
          {
            data->state.timeoutlist.head = v104;
            if ( v104 )
              goto LABEL_271;
          }
          data->state.timeoutlist.tail = prev;
        }
LABEL_297:
        *(_OWORD *)&v101->ptr = 0;
        *p_next = 0;
        data->state.timeoutlist.size = v102 - 1;
        dtor = data->state.timeoutlist.dtor;
        if ( dtor )
          ((void (__fastcall *)(_QWORD))dtor)(0);
LABEL_299:
        Curl_infof(data, "Done waiting for 100-continue\n");
        goto LABEL_300;
      }
      if ( data->set.expect_100_timeout <= (signed __int64)0x8000000000000001LL )
        goto LABEL_257;
    }
LABEL_300:
    if ( Curl_pgrsUpdate(conn) )
      return CURLE_ABORTED_BY_CALLBACK;
    current_speed = data->progress.current_speed;
    if ( current_speed < 0 )
      goto LABEL_315;
    low_speed_time = data->set.low_speed_time;
    if ( !low_speed_time )
      goto LABEL_315;
    low_speed_limit = data->set.low_speed_limit;
    if ( current_speed >= low_speed_limit )
    {
      data->state.keeps_speed.tv_sec = 0;
      if ( !data->set.low_speed_limit )
        goto LABEL_317;
    }
    else
    {
      v116 = data->req.now.tv_sec;
      tv_usec = data->req.now.tv_usec;
      v118 = data->state.keeps_speed.tv_sec;
      if ( v118 )
      {
        v119 = v116 - v118;
        if ( v119 > 0x20C49BA5E353F6LL
          || (v119 >= (__int64)0xFFDF3B645A1CAC0ALL
            ? (v121 = 274877907LL * (tv_usec - data->state.keeps_speed.tv_usec),
               v120 = 1000 * v119 + (int)(((unsigned __int64)v121 >> 63) + (v121 >> 38)))
            : (v120 = 0x8000000000000001LL),
              v120 >= 1000 * low_speed_time) )
        {
          Curl_failf(data, "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds");
          return CURLE_OPERATION_TIMEDOUT;
        }
LABEL_315:
        if ( !data->set.low_speed_limit )
          goto LABEL_317;
        goto LABEL_316;
      }
      data->state.keeps_speed.tv_sec = v116;
      data->state.keeps_speed.tv_usec = tv_usec;
      if ( !data->set.low_speed_limit )
      {
LABEL_317:
        v122 = *p_keepon;
        if ( *p_keepon )
        {
          timeout = data->set.timeout;
          if ( timeout > 0 )
          {
            v124 = data->req.now.tv_usec;
            v125 = data->req.now.tv_sec - data->progress.t_startop.tv_sec;
            if ( v125 > 0x20C49BA5E353F6LL
              || v125 >= (__int64)0xFFDF3B645A1CAC0ALL
              && timeout <= 1000 * v125 + (v124 - data->progress.t_startop.tv_usec) / 1000 )
            {
              v126 = 0x7FFFFFFFFFFFFFFFLL;
              v127 = data->req.size;
              v128 = data->req.now.tv_sec - data->progress.t_startsingle.tv_sec;
              if ( v128 <= 0x20C49BA5E353F6LL )
              {
                if ( v128 >= (__int64)0xFFDF3B645A1CAC0ALL )
                  v126 = 1000 * v128 + (v124 - data->progress.t_startsingle.tv_usec) / 1000;
                else
                  v126 = 0x8000000000000001LL;
              }
              if ( v127 == -1 )
                Curl_failf(data, "Operation timed out after %ld milliseconds with %ld bytes received");
              else
                Curl_failf(
                  data,
                  "Operation timed out after %ld milliseconds with %ld out of %ld bytes received",
                  v126,
                  data->req.bytecount,
                  v127);
              return CURLE_OPERATION_TIMEDOUT;
            }
          }
        }
        else
        {
          if ( (*((_BYTE *)&data->set + 2235) & 1) == 0 )
          {
            v129 = data->req.size;
            if ( v129 != -1 )
            {
              v130 = data->req.bytecount;
              low_speed_limit = v129 - v130;
              if ( v129 != v130 && v130 != data->state.crlf_conversions + v129 && !data->req.newurl )
              {
                Curl_failf(data, "transfer closed with %ld bytes remaining to read", low_speed_limit);
                return CURLE_PARTIAL_FILE;
              }
            }
            if ( (*((_BYTE *)&data->req + 1392) & 0x20) != 0 && conn->chunk.state != CHUNK_STOP )
            {
              Curl_failf(data, "transfer closed with outstanding read data remaining", low_speed_limit);
              return CURLE_PARTIAL_FILE;
            }
          }
          v29 = Curl_pgrsUpdate(conn) == 0;
          result = CURLE_ABORTED_BY_CALLBACK;
          if ( !v29 )
            return result;
          v122 = *p_keepon;
        }
        *done = (v122 & 0x33) == 0;
        return CURLE_OK;
      }
    }
LABEL_316:
    Curl_expire(data, 1000, EXPIRE_SPEEDCHECK);
    goto LABEL_317;
  }
  if ( !data->req.bytecount && !data->req.writebytecount )
  {
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      v69 = tv.tv_sec;
      LODWORD(v70) = tv.tv_usec;
    }
    else
    {
      v69 = tp.tv_sec;
      v70 = tp.tv_nsec / 1000;
    }
    v71 = *((_BYTE *)&data->progress + 388);
    if ( (v71 & 2) == 0 )
    {
      *((_BYTE *)&data->progress + 388) = v71 | 2;
      v72 = v69 - data->progress.t_startsingle.tv_sec;
      if ( v72 <= 0x8637BD05AF5LL )
      {
        if ( v72 < (__int64)0xFFFFF79C842FA50BLL
          || (v73 = 1000000 * v72 + (int)v70 - data->progress.t_startsingle.tv_usec, v73 < 2) )
        {
          v73 = 1;
        }
      }
      else
      {
        v73 = 0x7FFFFFFFFFFFFFFFLL;
      }
      data->progress.t_starttransfer += v73;
    }
  }
  upload_present = data->req.upload_present;
  if ( upload_present )
  {
    p_upload_fromhere = &data->req.upload_fromhere;
    goto LABEL_205;
  }
  ulbuf = data->state.ulbuf;
  if ( !ulbuf )
  {
    ulbuf = (char *)Curl_cmalloc(data->set.upload_buffer_size);
    data->state.ulbuf = ulbuf;
    if ( !ulbuf )
      return CURLE_OUT_OF_MEMORY;
  }
  data->req.upload_fromhere = ulbuf;
  if ( (*((_BYTE *)&data->req + 1392) & 4) != 0 )
    goto LABEL_245;
  protop = data->req.protop;
  if ( data->req.exp100 == expect100::EXP100_SENDING_REQUEST && protop[130] == 2 )
  {
    data->req.exp100 = expect100::EXP100_AWAITING_CONTINUE;
    LOBYTE(data->req.keepon) &= ~2u;
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      v89 = tv.tv_sec;
      LODWORD(v90) = tv.tv_usec;
    }
    else
    {
      v89 = tp.tv_sec;
      v90 = tp.tv_nsec / 1000;
    }
    p_keepon = v136;
    data->req.start100.tv_sec = v89;
    data->req.start100.tv_usec = v90;
    v17 &= ~2u;
    Curl_expire(data, data->set.expect_100_timeout, EXPIRE_100_TIMEOUT);
    goto LABEL_251;
  }
  v94 = (conn->handler->protocol & 0x40003) != 0 && protop[130] == 1;
  result = Curl_fillreadbuffer(conn, data->set.upload_buffer_size, (size_t *)&n);
  if ( result )
    return result;
  p_upload_fromhere = &data->req.upload_fromhere;
  v95 = n;
  if ( !n )
  {
LABEL_245:
    p_keepon = v136;
    v96 = *v136;
    v17 = 1;
    if ( (*v136 & 0x20) != 0 )
      goto LABEL_251;
LABEL_246:
    *p_keepon = v96 & 0xFFFFFFFD;
    v17 = 1;
    if ( (*((_BYTE *)&conn->bits + 6) & 1) == 0 )
      goto LABEL_251;
LABEL_247:
    result = Curl_readrewind(conn);
    if ( result == CURLE_OK )
      goto LABEL_251;
    return result;
  }
  if ( n <= 0 )
  {
    p_keepon = v136;
    v96 = *v136;
    goto LABEL_246;
  }
  data->req.upload_present = n;
  if ( !v94 && (*((_WORD *)&data->set + 1116) & 0x840) != 0 )
  {
    scratch = data->state.scratch;
    if ( scratch
      || (scratch = (char *)Curl_cmalloc(2 * data->set.upload_buffer_size), (data->state.scratch = scratch) != 0) )
    {
      upload_present = 0;
      for ( i = 1; ; ++i )
      {
        v109 = (*p_upload_fromhere)[i - 1];
        if ( v109 == 10 )
        {
          scratch[upload_present] = 13;
          data->state.scratch[++upload_present] = 10;
          if ( (*((_BYTE *)&data->set + 2232) & 0x40) == 0 )
          {
            infilesize = data->state.infilesize;
            if ( infilesize != -1 )
              data->state.infilesize = infilesize + 1;
          }
        }
        else
        {
          scratch[upload_present] = v109;
        }
        ++upload_present;
        if ( v95 == i )
          break;
        scratch = data->state.scratch;
      }
      if ( upload_present == v95 )
      {
        upload_present = data->req.upload_present;
      }
      else
      {
        data->req.upload_fromhere = data->state.scratch;
        data->req.upload_present = upload_present;
      }
      goto LABEL_244;
    }
    Curl_failf(data, "Failed to alloc scratch buffer!");
    return CURLE_OUT_OF_MEMORY;
  }
  upload_present = v95;
LABEL_244:
  p_keepon = v136;
LABEL_205:
  v80 = conn->writesockfd;
  v81 = *p_upload_fromhere;
  LODWORD(tv.tv_sec) = 0;
  v82 = conn->send[conn->sock[1] == v80](conn, conn->sock[1] == v80, v81, upload_present, (CURLcode *)&tv);
  if ( v82 >= 0 )
  {
    if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 )
    {
LABEL_207:
      v83 = data->set.fdebug;
      if ( v83 )
      {
        upload_fromhere = data->req.upload_fromhere;
        v85 = data->multi_easy;
        if ( v85 || (v85 = data->multi) != 0 )
          v85->in_callback = 1;
        v83(data, CURLINFO_DATA_OUT, upload_fromhere, v82, data->set.debugdata);
        v86 = data->multi_easy;
        if ( v86 || (v86 = data->multi) != 0 )
          v86->in_callback = 0;
      }
    }
LABEL_224:
    v91 = v82 + data->req.writebytecount;
    data->req.writebytecount = v91;
    data->progress.uploaded = v91;
    if ( (*((_WORD *)&data->req + 696) & 0x140) != 0x40 && v91 == data->state.infilesize )
    {
      *((_WORD *)&data->req + 696) |= 4u;
      Curl_infof(data, "We are completely uploaded and fine\n");
    }
    v92 = data->req.upload_present - v82;
    if ( v92 )
    {
      data->req.upload_present = v92;
      data->req.upload_fromhere += v82;
      v17 = 1;
      goto LABEL_251;
    }
    v93 = data->state.ulbuf;
    if ( v93 || (v93 = (char *)Curl_cmalloc(data->set.upload_buffer_size), (data->state.ulbuf = v93) != 0) )
    {
      *p_upload_fromhere = v93;
      data->req.upload_present = 0;
      v17 = 1;
      if ( (*((_BYTE *)&data->req + 1392) & 4) == 0 )
        goto LABEL_251;
      *(_BYTE *)p_keepon &= ~2u;
      if ( (*((_BYTE *)&conn->bits + 6) & 1) == 0 )
        goto LABEL_251;
      goto LABEL_247;
    }
    return CURLE_OUT_OF_MEMORY;
  }
  result = tv.tv_sec;
  if ( !LODWORD(tv.tv_sec) )
    return CURLE_SEND_ERROR;
  if ( LODWORD(tv.tv_sec) == 81 )
  {
    v82 = 0;
    if ( (*((_BYTE *)&data->set + 2235) & 4) != 0 )
      goto LABEL_207;
    goto LABEL_224;
  }
  return result;
}


// Address: 0x27460c0 | Name: Curl_single_getsock
int __fastcall Curl_single_getsock(const connectdata *conn, curl_socket_t *sock, int numsocks)
{
  int (*perform_getsock)(const connectdata *, curl_socket_t *, int); // rax
  int result; // eax
  Curl_easy *data; // r8
  int keepon; // edx
  curl_socket_t writesockfd; // ecx
  char v8; // dl

  perform_getsock = conn->handler->perform_getsock;
  if ( perform_getsock )
    return perform_getsock(conn, sock, numsocks);
  result = 0;
  if ( numsocks >= 2 )
  {
    data = conn->data;
    keepon = conn->data->req.keepon;
    result = 0;
    if ( (keepon & 0x15) == 1 )
    {
      *sock = conn->sockfd;
      keepon = data->req.keepon;
      result = 1;
    }
    if ( (keepon & 0x2A) == 2 )
    {
      writesockfd = conn->writesockfd;
      if ( !result || (v8 = 16, conn->sockfd != writesockfd) )
      {
        sock[result] = writesockfd;
        v8 = result + 16;
      }
      return result | (1 << v8);
    }
  }
  return result;
}


// Address: 0x2746130 | Name: Curl_init_CONNECT
void __fastcall Curl_init_CONNECT(Curl_easy *data)
{
  void *in_set; // rax

  in_set = data->set.in_set;
  data->state.fread_func = data->set.fread_func_set;
  data->state.in = in_set;
}


// Address: 0x2746150 | Name: Curl_pretransfer
CURLcode __fastcall Curl_pretransfer(Curl_easy *data)
{
  char *url; // rdi
  CURLU *uh; // rdi
  CURLcode result; // eax
  size_t max_ssl_sessions; // r14
  curl_ssl_session *v6; // rax
  int v7; // ecx
  unsigned __int64 proxyauth; // rcx
  Curl_HttpReq httpreq; // eax
  curl_off_t filesize; // rax
  unsigned __int64 want; // rcx
  const char *postfields; // rdi
  curl_off_t postfieldsize; // rax

  url = data->change.url;
  if ( !url && !data->set.uh )
    goto LABEL_9;
  if ( (*((_BYTE *)&data->change + 32) & 1) != 0 )
  {
    Curl_cfree(url);
    data->change.url = 0;
    *((_BYTE *)&data->change + 32) &= ~1u;
  }
  else if ( url )
  {
    goto LABEL_10;
  }
  uh = data->set.uh;
  if ( uh && curl_url_get(uh, CURLUPART_URL, &data->set.str[25], 0) )
  {
LABEL_9:
    Curl_failf(data, "No URL set!");
    return CURLE_URL_MALFORMAT;
  }
LABEL_10:
  max_ssl_sessions = data->set.general_ssl.max_ssl_sessions;
  data->change.url = data->set.str[25];
  if ( !data->state.session )
  {
    v6 = (curl_ssl_session *)Curl_ccalloc(max_ssl_sessions, 0x88u);
    if ( !v6 )
      return CURLE_OUT_OF_MEMORY;
    data->set.general_ssl.max_ssl_sessions = max_ssl_sessions;
    data->state.session = v6;
    data->state.sessionage = 1;
  }
  v7 = (*((_QWORD *)&data->set + 279) >> 36) & 0x80 | *((_DWORD *)&data->state + 299) & 0xFFFFFF55;
  data->set.followlocation = 0;
  data->state.httpversion = 0;
  *((_WORD *)&data->state + 598) = v7;
  proxyauth = data->set.proxyauth;
  data->state.authhost.want = data->set.httpauth;
  data->state.authproxy.want = proxyauth;
  Curl_cfree(data->info.wouldredirect);
  data->info.wouldredirect = 0;
  httpreq = data->set.httpreq;
  if ( httpreq == HTTPREQ_GET || httpreq == HTTPREQ_HEAD )
  {
    data->state.infilesize = 0;
  }
  else
  {
    if ( httpreq == HTTPREQ_PUT )
    {
      filesize = data->set.filesize;
      goto LABEL_28;
    }
    postfields = (const char *)data->set.postfields;
    postfieldsize = data->set.postfieldsize;
    data->state.infilesize = postfieldsize;
    if ( postfieldsize == -1 && postfields )
    {
      filesize = strlen(postfields);
LABEL_28:
      data->state.infilesize = filesize;
      if ( !data->change.cookielist )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  if ( data->change.cookielist )
LABEL_19:
    Curl_cookie_loadfiles(data);
LABEL_20:
  if ( !data->change.resolve || (result = Curl_loadhostpairs(data)) == CURLE_OK )
  {
    *((_BYTE *)&data->state + 1196) |= 0x10u;
    Curl_initinfo(data);
    *(_OWORD *)&data->progress.size_dl = 0;
    LOBYTE(data->progress.flags) &= 0x9Fu;
    Curl_pgrsStartNow(data);
    want = data->state.authproxy.want;
    data->state.authhost.picked &= data->state.authhost.want;
    data->state.authproxy.picked &= want;
    result = CURLE_OK;
    if ( *((char *)&data->state + 1196) < 0 && data->wildcard.state == CURLWC_CLEAR )
    {
      data->wildcard.filelist.size = 0;
      data->wildcard.filelist.dtor = fileinfo_dtor;
      *(_OWORD *)&data->wildcard.filelist.head = 0;
      data->wildcard.state = CURLWC_INIT;
    }
  }
  return result;
}


// Address: 0x2746450 | Name: Curl_posttransfer
CURLcode __fastcall Curl_posttransfer(Curl_easy *data)
{
  return CURLE_OK;
}


// Address: 0x2746460 | Name: Curl_follow
CURLcode __fastcall Curl_follow(Curl_easy *data, char *newurl, followtype type)
{
  __int64 followlocation; // rax
  __int64 maxredirs; // rcx
  char v5; // r15
  followtype v6; // ebp
  char *v7; // rax
  unsigned __int64 v8; // rax
  char v9; // r12
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  CURLUcode v23; // eax
  char *v24; // rax
  CURLcode result; // eax
  CURLUcode v26; // ecx
  unsigned int v27; // ecx
  char v28; // al
  char *v29; // rdx
  int httpcode; // eax
  const char *v31; // rdx
  __time_t tv_sec; // rax
  __syscall_slong_t v33; // rdx
  time_t v34; // rcx
  __int64 v35; // rax
  char *part; // [rsp+8h] [rbp-50h] BYREF
  struct timespec tp; // [rsp+10h] [rbp-48h] BYREF
  struct timeval tv; // [rsp+20h] [rbp-38h] BYREF

  part = newurl;
  if ( type == FOLLOW_REDIR )
  {
    followlocation = data->set.followlocation;
    maxredirs = data->set.maxredirs;
    if ( maxredirs != -1 && followlocation >= maxredirs )
    {
      v5 = 1;
      v6 = FOLLOW_FAKE;
      goto LABEL_12;
    }
    *((_BYTE *)&data->state + 1196) |= 2u;
    data->set.followlocation = followlocation + 1;
    v6 = FOLLOW_REDIR;
    if ( *((char *)&data->set + 2234) < 0 )
    {
      if ( (*((_BYTE *)&data->change + 32) & 2) != 0 )
      {
        Curl_cfree(data->change.referer);
        data->change.referer = 0;
        *((_BYTE *)&data->change + 32) &= ~2u;
      }
      v7 = Curl_cstrdup(data->change.url);
      data->change.referer = v7;
      if ( !v7 )
        return CURLE_OUT_OF_MEMORY;
      *((_BYTE *)&data->change + 32) |= 2u;
    }
  }
  else
  {
    v6 = type;
  }
  v5 = 0;
LABEL_12:
  v8 = (unsigned __int8)*newurl;
  if ( !*newurl )
    goto LABEL_70;
  if ( (_BYTE)v8 == 58 )
  {
    v9 = 1;
    if ( newurl[1] == 47 )
      goto LABEL_71;
LABEL_17:
    if ( (ascii[v8] & 7) != 0 )
      goto LABEL_20;
    goto LABEL_18;
  }
  if ( (v8 & 0x80u) == 0LL )
    goto LABEL_17;
LABEL_18:
  v9 = 0;
  if ( (unsigned __int8)v8 > 0x2Eu )
    goto LABEL_71;
  v10 = 0x680000000000LL;
  if ( !_bittest64(&v10, v8) )
    goto LABEL_71;
LABEL_20:
  v11 = (unsigned __int8)newurl[1];
  if ( v11 == 58 )
  {
    v9 = 1;
    if ( newurl[2] == 47 )
      goto LABEL_71;
LABEL_25:
    if ( (ascii[v11] & 7) != 0 )
      goto LABEL_28;
    goto LABEL_26;
  }
  if ( !(_BYTE)v11 )
  {
LABEL_70:
    v9 = 0;
    goto LABEL_71;
  }
  if ( (v11 & 0x80u) == 0LL )
    goto LABEL_25;
LABEL_26:
  v9 = 0;
  if ( (unsigned __int8)v11 > 0x2Eu )
    goto LABEL_71;
  v12 = 0x680000000000LL;
  if ( !_bittest64(&v12, v11) )
    goto LABEL_71;
LABEL_28:
  v13 = (unsigned __int8)newurl[2];
  if ( !newurl[2] )
    goto LABEL_70;
  if ( (_BYTE)v13 == 58 )
  {
    v9 = 1;
    if ( newurl[3] == 47 )
      goto LABEL_71;
LABEL_33:
    if ( (ascii[v13] & 7) != 0 )
      goto LABEL_36;
    goto LABEL_34;
  }
  if ( (v13 & 0x80u) == 0LL )
    goto LABEL_33;
LABEL_34:
  v9 = 0;
  if ( (unsigned __int8)v13 > 0x2Eu )
    goto LABEL_71;
  v14 = 0x680000000000LL;
  if ( !_bittest64(&v14, v13) )
    goto LABEL_71;
LABEL_36:
  v15 = (unsigned __int8)newurl[3];
  if ( !newurl[3] )
    goto LABEL_70;
  if ( (_BYTE)v15 == 58 )
  {
    v9 = 1;
    if ( newurl[4] == 47 )
      goto LABEL_71;
LABEL_41:
    if ( (ascii[v15] & 7) != 0 )
      goto LABEL_44;
    goto LABEL_42;
  }
  if ( (v15 & 0x80u) == 0LL )
    goto LABEL_41;
LABEL_42:
  v9 = 0;
  if ( (unsigned __int8)v15 > 0x2Eu )
    goto LABEL_71;
  v16 = 0x680000000000LL;
  if ( !_bittest64(&v16, v15) )
    goto LABEL_71;
LABEL_44:
  v17 = (unsigned __int8)newurl[4];
  if ( !newurl[4] )
    goto LABEL_70;
  if ( (_BYTE)v17 == 58 )
  {
    v9 = 1;
    if ( newurl[5] == 47 )
      goto LABEL_71;
LABEL_49:
    if ( (ascii[v17] & 7) != 0 )
      goto LABEL_52;
    goto LABEL_50;
  }
  if ( (v17 & 0x80u) == 0LL )
    goto LABEL_49;
LABEL_50:
  v9 = 0;
  if ( (unsigned __int8)v17 > 0x2Eu )
    goto LABEL_71;
  v18 = 0x680000000000LL;
  if ( !_bittest64(&v18, v17) )
    goto LABEL_71;
LABEL_52:
  v19 = (unsigned __int8)newurl[5];
  if ( !newurl[5] )
    goto LABEL_70;
  if ( (_BYTE)v19 == 58 )
  {
    v9 = 1;
    if ( newurl[6] == 47 )
      goto LABEL_71;
LABEL_57:
    if ( (ascii[v19] & 7) != 0 )
      goto LABEL_60;
    goto LABEL_58;
  }
  if ( (v19 & 0x80u) == 0LL )
    goto LABEL_57;
LABEL_58:
  v9 = 0;
  if ( (unsigned __int8)v19 > 0x2Eu )
    goto LABEL_71;
  v20 = 0x680000000000LL;
  if ( !_bittest64(&v20, v19) )
    goto LABEL_71;
LABEL_60:
  v21 = (unsigned __int8)newurl[6];
  if ( !newurl[6] )
    goto LABEL_70;
  if ( (_BYTE)v21 == 58 )
  {
    v9 = 1;
    if ( newurl[7] == 47 )
      goto LABEL_71;
  }
  else if ( (v21 & 0x80u) != 0LL )
  {
LABEL_66:
    v9 = 0;
    if ( (unsigned __int8)v21 > 0x2Eu )
      goto LABEL_71;
    v22 = 0x680000000000LL;
    if ( !_bittest64(&v22, v21) )
      goto LABEL_71;
    goto LABEL_68;
  }
  if ( (ascii[v21] & 7) == 0 )
    goto LABEL_66;
LABEL_68:
  if ( newurl[7] != 58 )
    goto LABEL_70;
  v9 = 1;
  if ( newurl[8] != 47 )
    goto LABEL_70;
LABEL_71:
  v23 = curl_url_set(data->state.uh, CURLUPART_URL, newurl, 8 * (v6 == FOLLOW_FAKE));
  if ( v23 == CURLUE_OK )
  {
    v26 = curl_url_get(data->state.uh, CURLUPART_URL, &part, 0);
    result = CURLE_URL_MALFORMAT;
    switch ( v26 )
    {
      case CURLUE_OK:
        if ( v6 == FOLLOW_FAKE )
        {
          v24 = part;
          goto LABEL_74;
        }
        if ( v9 )
          *((_BYTE *)&data->state + 1196) &= ~0x10u;
        v28 = *((_BYTE *)&data->change + 32);
        if ( (v28 & 1) != 0 )
        {
          Curl_cfree(data->change.url);
          data->change.url = 0;
          v28 = *((_BYTE *)&data->change + 32);
        }
        v29 = part;
        data->change.url = part;
        *((_BYTE *)&data->change + 32) = v28 | 1;
        Curl_infof(data, "Issue another request to this URL: '%s'\n", v29);
        httpcode = data->info.httpcode;
        if ( httpcode == 303 )
        {
          if ( data->set.httpreq != HTTPREQ_GET && (data->set.keep_post & 4) == 0 )
          {
            data->set.httpreq = HTTPREQ_GET;
            v31 = "HEAD";
            if ( (*((_QWORD *)&data->set + 279) & 0x1000000) == 0 )
              v31 = "GET";
            Curl_infof(data, "Disables POST, goes with %s\n", v31);
          }
          goto LABEL_102;
        }
        if ( httpcode == 302 )
        {
          if ( (unsigned int)(data->set.httpreq - 2) > 2 || (data->set.keep_post & 2) != 0 )
          {
LABEL_102:
            if ( clock_gettime(1, &tp) )
            {
              gettimeofday(&tv, 0);
              tv_sec = tv.tv_sec;
              LODWORD(v33) = tv.tv_usec;
            }
            else
            {
              tv_sec = tp.tv_sec;
              v33 = tp.tv_nsec / 1000;
            }
            v34 = 0x7FFFFFFFFFFFFFFFLL;
            v35 = tv_sec - data->progress.start.tv_sec;
            if ( v35 <= 0x8637BD05AF5LL )
            {
              if ( v35 >= (__int64)0xFFFFF79C842FA50BLL )
                v34 = 1000000 * v35 + (int)v33 - data->progress.start.tv_usec;
              else
                v34 = 0x8000000000000001LL;
            }
            data->progress.t_redirect = v34;
            *(_OWORD *)&data->progress.size_dl = 0;
            LOBYTE(data->progress.flags) &= 0x9Fu;
            return CURLE_OK;
          }
        }
        else if ( httpcode != 301 || (unsigned int)(data->set.httpreq - 2) > 2 || (data->set.keep_post & 1) != 0 )
        {
          goto LABEL_102;
        }
        Curl_infof(data, "Switch from POST to GET\n");
        data->set.httpreq = HTTPREQ_GET;
        goto LABEL_102;
      case CURLUE_UNSUPPORTED_SCHEME:
        return CURLE_UNSUPPORTED_PROTOCOL;
      case CURLUE_OUT_OF_MEMORY:
        return CURLE_OUT_OF_MEMORY;
      case CURLUE_USER_NOT_ALLOWED:
        return CURLE_LOGIN_DENIED;
      default:
        return result;
    }
  }
  if ( v6 == FOLLOW_FAKE )
  {
    v24 = Curl_cstrdup(newurl);
    part = v24;
    if ( v24 )
    {
LABEL_74:
      data->info.wouldredirect = v24;
      result = CURLE_OK;
      if ( v5 )
      {
        Curl_failf(data, "Maximum (%ld) redirects followed", data->set.maxredirs);
        return CURLE_TOO_MANY_REDIRECTS;
      }
      return result;
    }
    return CURLE_OUT_OF_MEMORY;
  }
  v27 = v23 - 5;
  result = CURLE_URL_MALFORMAT;
  if ( v27 < 4 )
    return dword_3E71A0[v27];
  return result;
}


// Address: 0x2746b10 | Name: Curl_retry_request
CURLcode __fastcall Curl_retry_request(connectdata *conn, char **url)
{
  Curl_easy *data; // rbx
  __int64 v3; // rdx
  curl_off_t bytecount; // rax
  CURLcode v5; // r15d
  curl_off_t v6; // rcx
  char *v7; // rax
  int v8; // eax
  CURLcode v9; // eax
  CURLcode v10; // ebx

  data = conn->data;
  *url = 0;
  v3 = *((_QWORD *)&data->set + 279);
  if ( (v3 & 0x2000000) != 0 && (conn->handler->protocol & 0x40003) == 0 )
    return CURLE_OK;
  bytecount = data->req.bytecount;
  v5 = CURLE_OK;
  v6 = -data->req.headerbytecount;
  if ( bytecount == v6 )
  {
    if ( (*((_BYTE *)&conn->bits + 4) & 2) == 0
      || (v3 & 0x1000000) != 0 && (conn->handler->protocol & 3) == 0
      || data->set.rtspreq == RTSPREQ_RECEIVE )
    {
      if ( (*((_BYTE *)&data->state + 1196) & 4) == 0 || bytecount != v6 )
        return v5;
      Curl_infof(conn->data, "REFUSED_STREAM, retrying a fresh connect\n");
      *((_BYTE *)&data->state + 1196) &= ~4u;
    }
    Curl_infof(conn->data, "Connection died, retrying a fresh connect\n");
    v7 = Curl_cstrdup(conn->data->change.url);
    *url = v7;
    if ( v7 )
    {
      v8 = *((_DWORD *)&conn->bits + 1);
      if ( (v8 & 1) == 0 )
      {
        v8 |= 1u;
        *((_DWORD *)&conn->bits + 1) = v8;
      }
      *((_DWORD *)&conn->bits + 1) = v8 | 0x2000;
      v5 = CURLE_OK;
      if ( (conn->handler->protocol & 3) != 0 )
      {
        if ( data->req.writebytecount )
        {
          v9 = Curl_readrewind(conn);
          if ( v9 )
          {
            v10 = v9;
            Curl_cfree(*url);
            *url = 0;
            return v10;
          }
        }
      }
    }
    else
    {
      return CURLE_OUT_OF_MEMORY;
    }
  }
  return v5;
}


